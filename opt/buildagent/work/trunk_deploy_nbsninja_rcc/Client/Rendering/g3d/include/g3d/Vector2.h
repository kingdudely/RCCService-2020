// Address: 0x10cee40 | Name: _ZN3RBX12GuiDrawImage9computeUVERN3G3D7Vector2ES3_RKS2_S5_S5_
void __fastcall RBX::GuiDrawImage::computeUV(
        RBX::GuiDrawImage *this,
        RBX::Vector2 *uvtl,
        RBX::Vector2 *uvbr,
        const RBX::Vector2 *imageRectOffset,
        const RBX::Vector2 *imageRectSize,
        const RBX::Vector2 *imageSize)
{
  float y; // xmm2_4
  float v7; // xmm1_4
  float v8; // xmm0_4

  if ( imageRectOffset->x == 0.0 && imageRectOffset->y == 0.0 && imageRectSize->x == 0.0 && imageRectSize->y == 0.0
    || (y = imageSize->y, imageSize->x == 0.0) && y == 0.0 )
  {
    *uvtl = 0;
    *uvbr = (RBX::Vector2)0x3F8000003F800000LL;
  }
  else
  {
    v7 = imageRectOffset->y / y;
    uvtl->x = fminf(1.0, fmaxf(0.0, imageRectOffset->x / imageSize->x));
    uvtl->y = fminf(1.0, fmaxf(0.0, v7));
    v8 = fminf(1.0, fmaxf(0.0, (float)(imageRectOffset->y + imageRectSize->y) / imageSize->y));
    uvbr->x = fminf(1.0, fmaxf(0.0, (float)(imageRectOffset->x + imageRectSize->x) / imageSize->x));
    uvbr->y = v8;
  }
}


// Address: 0x10cef30 | Name: _ZN3RBX12GuiDrawImage14computeUVTiledERN3G3D7Vector2ES3_RKS2_RKNS_5UDim2E
void __fastcall RBX::GuiDrawImage::computeUVTiled(
        RBX::GuiDrawImage *this,
        RBX::Vector2 *uvtl,
        RBX::Vector2 *uvbr,
        const RBX::Vector2 *imageSize,
        const RBX::UDim2 *tileSize)
{
  float v5; // xmm1_4
  float y; // xmm2_4
  float v7; // xmm4_4

  *uvtl = 0;
  v5 = (float)tileSize->x.offset + (float)(tileSize->x.scale * imageSize->x);
  if ( v5 <= 0.0 || (y = imageSize->y, v7 = (float)tileSize->y.offset + (float)(tileSize->y.scale * y), v7 <= 0.0) )
  {
    *uvbr = (RBX::Vector2)0x3F8000003F800000LL;
  }
  else
  {
    uvbr->x = imageSize->x / v5;
    uvbr->y = y / v7;
  }
}


// Address: 0x14a7660 | Name: _ZNK3RBX6Camera15getViewportPropEv
RBX::Vector2 __fastcall RBX::Camera::getViewportProp(const RBX::Camera *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1

  v1.m128_f32[0] = (float)*((__int16 *)this + 260);
  v2.m128_f32[0] = (float)*((__int16 *)this + 261);
  v1.m128_u64[0] = _mm_unpacklo_ps(v1, v2).m128_u64[0];
  return *(RBX::Vector2 *)v1.m128_f32;
}


// Address: 0x1555840 | Name: _ZN3RBX21CustomParticleEmitter14setSpreadAngleERKN3G3D7Vector2E
void __fastcall RBX::CustomParticleEmitter::setSpreadAngle(RBX::CustomParticleEmitter *this, const RBX::Vector2 *v)
{
  __m128i v2; // xmm1
  float y; // ecx
  float *v4; // rax

  if ( *((float *)this + 72) != v->x )
  {
    y = v->y;
    v4 = (float *)((char *)this + 292);
LABEL_6:
    *((_DWORD *)this + 72) = LODWORD(v->x);
    *v4 = y;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A2BC68);
    return;
  }
  v2 = _mm_cvtsi32_si128(LODWORD(v->y));
  if ( *((float *)this + 73) != *(float *)v2.m128i_i32 )
  {
    v4 = (float *)((char *)this + 292);
    y = COERCE_FLOAT(_mm_cvtsi128_si32(v2));
    goto LABEL_6;
  }
}


// Address: 0x15d2540 | Name: _ZN3RBX4Rect13pointInBorderERKN3G3D7Vector2Ef
__int64 __fastcall RBX::Rect::pointInBorder(RBX::Rect *this, const G3D::Vector2 *point, float a3, float borderRatio)
{
  float v4; // xmm2_4
  __int64 result; // rax
  float y; // xmm1_4
  float v7; // xmm0_4
  float v8; // xmm2_4

  v4 = this->high.x * a3;
  result = 2;
  if ( v4 <= point->x )
  {
    result = 3;
    if ( point->x <= (float)(this->high.x - v4) )
    {
      y = this->high.y;
      v7 = a3 * y;
      v8 = point->y;
      result = 0;
      if ( v7 <= v8 )
        return 4 * (unsigned int)(v8 <= (float)(y - v7)) + 1;
    }
  }
  return result;
}


// Address: 0x15d25e0 | Name: _ZNK3RBX4Rect13positionPointENS0_8LocationES1_
RBX::Vector2 __fastcall RBX::Rect::positionPoint(
        const RBX::Rect *this,
        RBX::Rect::Location xLocation,
        RBX::Rect::Location yLocation)
{
  __m128 low; // xmm1
  __m128 high; // xmm2
  __m128 v5; // xmm0

  low = (__m128)(unsigned __int64)this->low;
  high = (__m128)(unsigned __int64)this->high;
  v5 = _mm_mul_ps(_mm_add_ps(low, high), *(__m128 *)&stru_3EB1B0.x);
  if ( xLocation != RIGHT )
  {
    if ( xLocation == LEFT )
      v5 = _mm_shuffle_ps(_mm_shuffle_ps(v5, low, 1), low, 226);
    if ( yLocation != BOTTOM )
      goto LABEL_5;
LABEL_8:
    v5.m128_u64[0] = _mm_shuffle_ps(_mm_shuffle_ps(high, v5, 1), v5, 226).m128_u64[0];
    return *(RBX::Vector2 *)v5.m128_f32;
  }
  v5 = _mm_shuffle_ps(_mm_shuffle_ps(v5, high, 1), high, 226);
  if ( yLocation == BOTTOM )
    goto LABEL_8;
LABEL_5:
  if ( yLocation == TOP )
    v5.m128_u64[0] = _mm_shuffle_ps(_mm_shuffle_ps(low, v5, 1), v5, 226).m128_u64[0];
  return *(RBX::Vector2 *)v5.m128_f32;
}


// Address: 0x15d26a0 | Name: _ZNK3RBX4Rect13positionChildERKS0_NS0_8LocationES3_
RBX::Rect __fastcall RBX::Rect::positionChild(
        const RBX::Rect *this,
        const RBX::Rect *child,
        RBX::Rect::Location xLocation,
        RBX::Rect::Location yLocation)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm2
  __m128 v6; // xmm0
  __m128 v7; // xmm3
  RBX::Rect result; // 0:xmm0_8.8,8:xmm1_8.8

  x_low = (__m128)LODWORD(child->high.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - child->low.x;
  y_low = (__m128)LODWORD(child->high.y);
  y_low.m128_f32[0] = y_low.m128_f32[0] - child->low.y;
  if ( xLocation == CENTER )
  {
    v6 = (__m128)LODWORD(this->high.x);
    v6.m128_f32[0] = (float)(v6.m128_f32[0] - x_low.m128_f32[0]) * 0.5;
    if ( yLocation == CENTER )
      goto LABEL_12;
  }
  else
  {
    if ( xLocation != RIGHT )
    {
      v6 = 0;
      if ( xLocation == LEFT )
        v6 = (__m128)LODWORD(this->low.x);
      if ( yLocation != CENTER )
        goto LABEL_6;
LABEL_12:
      v7 = (__m128)LODWORD(this->high.y);
      v7.m128_f32[0] = (float)(v7.m128_f32[0] - y_low.m128_f32[0]) * 0.5;
      goto LABEL_14;
    }
    v6 = (__m128)LODWORD(this->high.x);
    v6.m128_f32[0] = v6.m128_f32[0] - x_low.m128_f32[0];
    if ( yLocation == CENTER )
      goto LABEL_12;
  }
LABEL_6:
  if ( yLocation == BOTTOM )
  {
    v7 = (__m128)LODWORD(this->high.y);
    v7.m128_f32[0] = v7.m128_f32[0] - y_low.m128_f32[0];
  }
  else
  {
    v7 = 0;
    if ( yLocation == TOP )
      v7 = (__m128)LODWORD(this->low.y);
  }
LABEL_14:
  x_low.m128_f32[0] = x_low.m128_f32[0] + v6.m128_f32[0];
  y_low.m128_f32[0] = y_low.m128_f32[0] + v7.m128_f32[0];
  x_low.m128_u64[0] = _mm_unpacklo_ps(x_low, y_low).m128_u64[0];
  result.low = (RBX::Vector2)_mm_unpacklo_ps(v6, v7).m128_u64[0];
  result.high = *(RBX::Vector2 *)x_low.m128_f32;
  return result;
}


// Address: 0x171ac00 | Name: _ZN3RBX17GameBasicSettings18setStartScreenSizeEN3G3D7Vector2E
void __fastcall RBX::GameBasicSettings::setStartScreenSize(RBX::GameBasicSettings *this, __m128 value)
{
  if ( *((float *)this + 67) != value.m128_f32[0]
    || *((float *)this + 68) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 67) = value.m128_i32[0];
    *((_DWORD *)this + 68) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_startScreenSize);
  }
}


// Address: 0x171ac50 | Name: _ZN3RBX17GameBasicSettings17setStartScreenPosEN3G3D7Vector2E
void __fastcall RBX::GameBasicSettings::setStartScreenPos(RBX::GameBasicSettings *this, __m128 value)
{
  if ( *((float *)this + 65) != value.m128_f32[0]
    || *((float *)this + 66) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 65) = value.m128_i32[0];
    *((_DWORD *)this + 66) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &prop_startScreenPos);
  }
}


// Address: 0x171af90 | Name: _ZN3RBX17GameBasicSettings22setMouseSensitivityFpcEN3G3D7Vector2E
void __fastcall RBX::GameBasicSettings::setMouseSensitivityFpc(RBX::GameBasicSettings *this, __m128 value)
{
  float v2; // xmm1_4

  if ( value.m128_f32[0] != *((float *)this + 72)
    || _mm_shuffle_ps(value, value, 229).m128_f32[0] != *((float *)this + 73) )
  {
    *((_DWORD *)this + 72) = value.m128_i32[0];
    LODWORD(v2) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    *((float *)this + 73) = v2;
    if ( stru_2A8C028.value )
    {
      if ( *((_BYTE *)this + 243) )
        RBX::GameBasicSettings::setMouseSensitivity(this, value.m128_f32[0], v2);
    }
  }
}


// Address: 0x171aff0 | Name: _ZN3RBX17GameBasicSettings22setMouseSensitivityPanEN3G3D7Vector2E
void __fastcall RBX::GameBasicSettings::setMouseSensitivityPan(RBX::GameBasicSettings *this, __m128 value)
{
  *((_DWORD *)this + 74) = value.m128_i32[0];
  *((_DWORD *)this + 75) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
}


// Address: 0x1750c70 | Name: _ZN3RBX9GuiBase2d14setClippedRectERKN3G3D6Rect2DE
void __fastcall RBX::GuiBase2d::setClippedRect(RBX::GuiBase2d *this, const RBX::Rect2D *value)
{
  float y; // ecx
  float *p_y; // rax
  __m128i v4; // xmm2

  if ( this->cachedClipRect.min.x != value->min.x )
  {
    y = value->min.y;
    p_y = &this->cachedClipRect.min.y;
LABEL_6:
    this->cachedClipRect.min.x = value->min.x;
    *p_y = y;
    this->cachedClipRect.max = value->max;
    return;
  }
  p_y = &this->cachedClipRect.min.y;
  v4 = _mm_cvtsi32_si128(LODWORD(value->min.y));
  y = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( this->cachedClipRect.min.y != *(float *)v4.m128i_i32
    || this->cachedClipRect.max.x != value->max.x
    || this->cachedClipRect.max.y != value->max.y )
  {
    goto LABEL_6;
  }
}


// Address: 0x178a1c0 | Name: _ZN3RBX17GuiLayerCollector11setViewportERKN3G3D6Rect2DE
void __fastcall RBX::GuiLayerCollector::setViewport(RBX::GuiLayerCollector *this, const RBX::Rect2D *value)
{
  float v2; // xmm3_4
  float v3; // xmm0_4
  float x; // xmm2_4
  __m128i v5; // xmm1
  int v6; // eax
  float v7; // xmm4_4
  float v8; // xmm5_4
  float y; // xmm3_4
  float v10; // xmm6_4

  v2 = *((float *)this + 126);
  v3 = *((float *)this + 127);
  x = value->min.x;
  v5 = _mm_cvtsi32_si128(LODWORD(value->min.y));
  v6 = _mm_cvtsi128_si32(v5);
  if ( v2 != value->min.x
    || v3 != *(float *)v5.m128i_i32
    || *((float *)this + 128) != value->max.x
    || *((float *)this + 129) != value->max.y )
  {
    v7 = *((float *)this + 129);
    v8 = *((float *)this + 128) - v2;
    y = value->max.y;
    v10 = value->max.x - x;
    *((float *)this + 126) = x;
    *((_DWORD *)this + 127) = v6;
    *((G3D::Vector2 *)this + 64) = value->max;
    if ( v8 == v10 && (float)(v7 - v3) == (float)(y - *(float *)v5.m128i_i32) )
      RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
    else
      RBX::GuiBase2d::layoutSizingChanged((RBX::GuiBase2d *)this);
  }
}


// Address: 0x179fc50 | Name: _ZN3RBX9GuiObject15handleDragBeginEN3G3D7Vector2E
void __fastcall RBX::GuiObject::handleDragBegin(RBX::GuiObject *this, __m128 mousePosition)
{
  LODWORD(this->lastMousePosition.x) = mousePosition.m128_i32[0];
  LODWORD(this->lastMousePosition.y) = _mm_shuffle_ps(mousePosition, mousePosition, 77).m128_u32[0];
}


// Address: 0x17c3860 | Name: _ZN3RBX10GuiService11setViewportERKN3G3D6Rect2DE
void __fastcall RBX::GuiService::setViewport(RBX::GuiService *this, const RBX::Rect2D *value)
{
  *(RBX::Rect2D *)((char *)this + 380) = *value;
}


// Address: 0x1804b80 | Name: _ZN3RBX20ImageHandleAdornment7setSizeEN3G3D7Vector2E
void __fastcall RBX::ImageHandleAdornment::setSize(RBX::ImageHandleAdornment *this, __m128 value)
{
  if ( value.m128_f32[0] != *((float *)this + 85)
    || _mm_shuffle_ps(value, value, 229).m128_f32[0] != *((float *)this + 86) )
  {
    *((_DWORD *)this + 85) = value.m128_i32[0];
    *((_DWORD *)this + 86) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4AD38);
  }
}


// Address: 0x19be470 | Name: _ZN3RBX12BillboardGui13setSizeOffsetERKN3G3D7Vector2E
void __fastcall RBX::BillboardGui::setSizeOffset(RBX::BillboardGui *this, const RBX::Vector2 *value)
{
  float y; // ecx
  float *v3; // rax
  __m128i v4; // xmm1

  if ( *((float *)this + 212) == value->x )
  {
    v4 = _mm_cvtsi32_si128(LODWORD(value->y));
    if ( *((float *)this + 213) == *(float *)v4.m128i_i32 )
      return;
    v3 = (float *)((char *)this + 852);
    y = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  }
  else
  {
    y = value->y;
    v3 = (float *)((char *)this + 852);
  }
  *((_DWORD *)this + 212) = LODWORD(value->x);
  *v3 = y;
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A68418);
}


// Address: 0x19c4480 | Name: _ZN3RBX12GuiTextMixinINS_9TextLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE12setInnerRectERKN3G3D6Rect2DE
void __fastcall RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setInnerRect(
        RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *this,
        const RBX::Rect2D *value)
{
  float y; // ecx
  float *v3; // rax
  __m128i v4; // xmm2

  if ( *((float *)this + 462) != value->min.x )
  {
    y = value->min.y;
    v3 = (float *)((char *)this + 1852);
LABEL_6:
    *((_DWORD *)this + 462) = LODWORD(value->min.x);
    *v3 = y;
    *((G3D::Vector2 *)this + 232) = value->max;
    RBX::TextLayout::setRect(
      (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel> > *)((char *)this + 1496),
      *value);
    return;
  }
  v3 = (float *)((char *)this + 1852);
  v4 = _mm_cvtsi32_si128(LODWORD(value->min.y));
  y = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *((float *)this + 463) != *(float *)v4.m128i_i32
    || *((float *)this + 464) != value->max.x
    || *((float *)this + 465) != value->max.y )
  {
    goto LABEL_6;
  }
}


// Address: 0x19c68a0 | Name: _ZN3RBX12GuiTextMixinINS_13GuiTextButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE12setInnerRectERKN3G3D6Rect2DE
void __fastcall RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setInnerRect(
        RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *this,
        const RBX::Rect2D *value)
{
  float y; // ecx
  float *v3; // rax
  __m128i v4; // xmm2

  if ( *((float *)this + 612) != value->min.x )
  {
    y = value->min.y;
    v3 = (float *)((char *)this + 2452);
LABEL_6:
    *((_DWORD *)this + 612) = LODWORD(value->min.x);
    *v3 = y;
    *((G3D::Vector2 *)this + 307) = value->max;
    RBX::TextLayout::setRect(
      (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton> > *)((char *)this + 2096),
      *value);
    return;
  }
  v3 = (float *)((char *)this + 2452);
  v4 = _mm_cvtsi32_si128(LODWORD(value->min.y));
  y = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *((float *)this + 613) != *(float *)v4.m128i_i32
    || *((float *)this + 614) != value->max.x
    || *((float *)this + 615) != value->max.y )
  {
    goto LABEL_6;
  }
}


// Address: 0x19c8cc0 | Name: _ZN3RBX12GuiTextMixinINS_7TextBoxENS_18DescribedCreatableIS1_NS_9GuiObjectEEEE12setInnerRectERKN3G3D6Rect2DE
void __fastcall RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject>>::setInnerRect(
        RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *this,
        const RBX::Rect2D *value)
{
  float y; // ecx
  float *v3; // rax
  __m128i v4; // xmm2

  if ( *((float *)this + 462) != value->min.x )
  {
    y = value->min.y;
    v3 = (float *)((char *)this + 1852);
LABEL_6:
    *((_DWORD *)this + 462) = LODWORD(value->min.x);
    *v3 = y;
    *((G3D::Vector2 *)this + 232) = value->max;
    RBX::TextLayout::setRect(
      (RBX::GuiTextMixin<RBX::TextBox,RBX::DescribedCreatable<RBX::TextBox,RBX::GuiObject> > *)((char *)this + 1496),
      *value);
    return;
  }
  v3 = (float *)((char *)this + 1852);
  v4 = _mm_cvtsi32_si128(LODWORD(value->min.y));
  y = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *((float *)this + 463) != *(float *)v4.m128i_i32
    || *((float *)this + 464) != value->max.x
    || *((float *)this + 465) != value->max.y )
  {
    goto LABEL_6;
  }
}


// Address: 0x1a9c050 | Name: _ZNK3RBX14ScrollingFrame22getCanvasScrollingSizeEv
RBX::Vector2 __fastcall RBX::ScrollingFrame::getCanvasScrollingSize(const RBX::ScrollingFrame *this)
{
  return (RBX::Vector2)_mm_sub_ps(
                         (__m128)*(unsigned __int64 *)((char *)this + 2228),
                         (__m128)*(unsigned __int64 *)((char *)this + 2220)).m128_u64[0];
}


// Address: 0x1a9c070 | Name: _ZNK3RBX14ScrollingFrame21getFrameScrollingSizeEv
RBX::Vector2 __fastcall RBX::ScrollingFrame::getFrameScrollingSize(const RBX::ScrollingFrame *this)
{
  return (RBX::Vector2)_mm_sub_ps(
                         (__m128)*(unsigned __int64 *)((char *)this + 2260),
                         (__m128)*(unsigned __int64 *)((char *)this + 2252)).m128_u64[0];
}


// Address: 0x1aa3ce0 | Name: _ZN3RBX15TouchScrollable13selectionLostEv
void __fastcall RBX::TouchScrollable::selectionLost(RBX::TouchScrollable *this)
{
  this->lastGamepadScrollDelta = 0;
}


// Address: 0x1aa5910 | Name: _ZN3RBX15TouchScrollable16handleInputBeginERKN3G3D7Vector2E
void __fastcall RBX::TouchScrollable::handleInputBegin(RBX::TouchScrollable *this, const RBX::Vector2 *inputPosition)
{
  this->lastInputPosition = *inputPosition;
  *(_WORD *)&this->scrollDragging = 1;
}


// Address: 0x1cfd2d0 | Name: _ZN3RBX17UIGridStyleLayout33DEPRECATED_setAbsoluteContentSizeEN3G3D7Vector2E
void __fastcall RBX::UIGridStyleLayout::DEPRECATED_setAbsoluteContentSize(RBX::UIGridStyleLayout *this, __m128 value)
{
  if ( value.m128_f32[0] != *((float *)this + 62)
    || _mm_shuffle_ps(value, value, 229).m128_f32[0] != *((float *)this + 63) )
  {
    *((_DWORD *)this + 62) = value.m128_i32[0];
    *((_DWORD *)this + 63) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2AA8870);
  }
}


// Address: 0x1d04670 | Name: _ZN3RBX16UISizeConstraint18getConstrainedSizeERKN3G3D7Vector2E
RBX::Vector2 __fastcall RBX::UISizeConstraint::getConstrainedSize(
        RBX::UISizeConstraint *this,
        const RBX::Vector2 *absSize)
{
  return (RBX::Vector2)_mm_min_ps(
                         (__m128)(unsigned __int64)this->maxSize,
                         _mm_max_ps((__m128)(unsigned __int64)this->minSize, (__m128)*(_QWORD *)absSize)).m128_u64[0];
}


// Address: 0x1ea58a0 | Name: _ZN3RBX10TextLayout17setRenderPositionEN3G3D7Vector2E
void __fastcall RBX::TextLayout::setRenderPosition(RBX::TextLayout *this, __m128 value)
{
  if ( *((float *)this + 18) != value.m128_f32[0]
    || *((float *)this + 19) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 18) = value.m128_i32[0];
    *((_DWORD *)this + 19) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
  }
}


// Address: 0x1ea5a50 | Name: _ZN3RBX10TextLayout17setAvailableSpaceEN3G3D7Vector2E
void __fastcall RBX::TextLayout::setAvailableSpace(RBX::TextLayout *this, __m128 value)
{
  float v2; // eax
  float v3; // xmm0_4

  if ( *((float *)this + 20) != value.m128_f32[0]
    || *((float *)this + 21) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 20) = value.m128_i32[0];
    v2 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)_mm_shuffle_ps(value, value, 77)));
    *((float *)this + 21) = v2;
    v3 = value.m128_f32[0] / v2;
    if ( !*((_BYTE *)this + 57)
      || !*((_BYTE *)this + 56)
      || !*((_BYTE *)this + 132)
      || fabs(v3 - *((float *)this + 74)) > 0.050000001 )
    {
      *((_BYTE *)this + 290) = 1;
      *((float *)this + 74) = v3;
    }
  }
}


// Address: 0x1ea5c80 | Name: _ZN3RBX10TextLayout11setClipRectERKN3G3D6Rect2DE
void __fastcall RBX::TextLayout::setClipRect(RBX::TextLayout *this, const RBX::Rect2D *value)
{
  float y; // ecx
  float *v3; // rax
  __m128i v4; // xmm2

  if ( *((float *)this + 27) != value->min.x )
  {
    y = value->min.y;
    v3 = (float *)((char *)this + 112);
LABEL_6:
    *((_DWORD *)this + 27) = LODWORD(value->min.x);
    *v3 = y;
    *(G3D::Vector2 *)((char *)this + 116) = value->max;
    return;
  }
  v3 = (float *)((char *)this + 112);
  v4 = _mm_cvtsi32_si128(LODWORD(value->min.y));
  y = COERCE_FLOAT(_mm_cvtsi128_si32(v4));
  if ( *((float *)this + 28) != *(float *)v4.m128i_i32
    || *((float *)this + 29) != value->max.x
    || *((float *)this + 30) != value->max.y )
  {
    goto LABEL_6;
  }
}


// Address: 0x1f119e0 | Name: _ZN3RBX10LayoutNode19setRelativePositionEN3G3D7Vector2E
void __fastcall RBX::LayoutNode::setRelativePosition(RBX::LayoutNode *this, __m128 value)
{
  if ( *((float *)this + 28) != value.m128_f32[0]
    || *((float *)this + 29) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 28) = value.m128_i32[0];
    *((_DWORD *)this + 29) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::LayoutNode::setViewportDirty(this, 1);
  }
}


// Address: 0x1f11a20 | Name: _ZN3RBX10LayoutNode22setRelativeAnchorPointEN3G3D7Vector2E
void __fastcall RBX::LayoutNode::setRelativeAnchorPoint(RBX::LayoutNode *this, __m128 value)
{
  if ( *((float *)this + 30) != value.m128_f32[0]
    || *((float *)this + 31) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 30) = value.m128_i32[0];
    *((_DWORD *)this + 31) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::LayoutNode::setViewportDirty(this, 1);
  }
}


// Address: 0x1f11a90 | Name: _ZN3RBX10LayoutNode19setAbsolutePositionEN3G3D7Vector2E
void __fastcall RBX::LayoutNode::setAbsolutePosition(RBX::LayoutNode *this, __m128 value)
{
  if ( *((float *)this + 32) != value.m128_f32[0]
    || *((float *)this + 33) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 32) = value.m128_i32[0];
    *((_DWORD *)this + 33) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
  }
}


// Address: 0x1f11ad0 | Name: _ZN3RBX10LayoutNode15setAbsoluteSizeEN3G3D7Vector2E
void __fastcall RBX::LayoutNode::setAbsoluteSize(RBX::LayoutNode *this, __m128 value)
{
  if ( *((float *)this + 38) != value.m128_f32[0]
    || *((float *)this + 39) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 38) = value.m128_i32[0];
    *((_DWORD *)this + 39) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
  }
}


// Address: 0x1f11b10 | Name: _ZN3RBX10LayoutNode14setContentSizeEN3G3D7Vector2E
void __fastcall RBX::LayoutNode::setContentSize(RBX::LayoutNode *this, __m128 value)
{
  if ( *((float *)this + 40) != value.m128_f32[0]
    || *((float *)this + 41) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 40) = value.m128_i32[0];
    *((_DWORD *)this + 41) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
  }
}


// Address: 0x1f11ba0 | Name: _ZN3RBX10LayoutNode11getClipRectERN3G3D6Rect2DE
bool __fastcall RBX::LayoutNode::getClipRect(RBX::LayoutNode *this, RBX::Rect2D *out)
{
  float v2; // xmm0_4
  __m128i v3; // xmm1
  float v4; // eax

  v2 = *((float *)this + 17);
  if ( v2 == *(float *)&xmmword_2AB7400 )
  {
    v3 = _mm_cvtsi32_si128(*((_DWORD *)this + 18));
    v4 = COERCE_FLOAT(_mm_cvtsi128_si32(v3));
    if ( *(float *)v3.m128i_i32 == *((float *)&xmmword_2AB7400 + 1)
      && *((float *)this + 19) == *((float *)&xmmword_2AB7400 + 2)
      && *((float *)this + 20) == *((float *)&xmmword_2AB7400 + 3) )
    {
      return 0;
    }
  }
  else
  {
    v4 = *((float *)this + 18);
  }
  out->min.x = v2;
  out->min.y = v4;
  out->max = *(G3D::Vector2 *)((char *)this + 76);
  return 1;
}


// Address: 0x1fa37b0 | Name: _ZNK3RBX9RayVector6sampleERKN3G3D7Vector2E
float __fastcall RBX::RayVector::sample(const RBX::RayVector *this, const RBX::Vector2 *p)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm0
  float v5; // xmm0_4

  v2 = (__m128)_mm_loadl_epi64((const __m128i *)this + 1);
  v3 = (__m128)*((unsigned __int64 *)this + 1);
  v4 = _mm_mul_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)this, v3), (__m128)_mm_shuffle_epi32((__m128i)v2, 225));
  v5 = v4.m128_f32[0] - _mm_shuffle_ps(v4, v4, 229).m128_f32[0];
  if ( v5 != 0.0 )
    v2.m128_f32[0] = (float)((float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] * (float)(p->x - v3.m128_f32[0]))
                           + (float)((float)(_mm_shuffle_ps(v3, v3, 229).m128_f32[0] - p->y) * v2.m128_f32[0]))
                   / v5;
  return 1.0 - v2.m128_f32[0];
}


// Address: 0x2113040 | Name: _ZN3G3D13LineSegment2D13fromTwoPointsERKNS_7Vector2ES3_
G3D::LineSegment2D *__fastcall G3D::LineSegment2D::fromTwoPoints(
        G3D::LineSegment2D *__return_ptr retstr,
        const G3D::Vector2 *p0,
        const G3D::Vector2 *p1)
{
  float x; // eax
  float y; // ecx
  float v5; // xmm1_4
  float v6; // xmm0_4

  x = p0->x;
  retstr->m_origin.x = p0->x;
  y = p0->y;
  retstr->m_origin.y = y;
  v5 = p1->x - x;
  v6 = p1->y - y;
  retstr->m_direction.x = v5;
  retstr->m_direction.y = v6;
  retstr->m_length = fsqrt((float)(v6 * v6) + (float)(v5 * v5));
  return retstr;
}


