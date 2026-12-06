// Address: 0x1a98ae0 | Name: _ZN3RBX14ScrollingFrame19setScrollingEnabledEb
void __fastcall RBX::ScrollingFrame::setScrollingEnabled(RBX::ScrollingFrame *this, bool value)
{
  if ( value != *((_BYTE *)this + 2128) )
  {
    *((_BYTE *)this + 2128) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74B00);
  }
}


// Address: 0x1a98b00 | Name: _ZN3RBX14ScrollingFrame13setCanvasSizeENS_5UDim2E
void __fastcall RBX::ScrollingFrame::setCanvasSize(RBX::ScrollingFrame *this, RBX::UDim2 value)
{
  if ( *((float *)this + 538) != value.x.scale
    || *((_DWORD *)this + 539) != value.x.offset
    || *((float *)this + 540) != value.y.scale
    || *((_DWORD *)this + 541) != value.y.offset )
  {
    *(RBX::UDim2 *)((char *)this + 2152) = value;
    RBX::GuiBase2d::layoutSizingChanged((RBX::GuiBase2d *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74B58);
  }
}


// Address: 0x1a98b80 | Name: _ZN3RBX14ScrollingFrame20luaSetCanvasPositionEN3G3D7Vector2E
void __fastcall RBX::ScrollingFrame::luaSetCanvasPosition(RBX::ScrollingFrame *this, __m128 a2, RBX::Vector2 value)
{
  bool isNanInf; // al
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  float v6; // xmm1_4
  float v7; // xmm1_4
  float v8; // [rsp+0h] [rbp-28h]
  __m128 v9; // [rsp+10h] [rbp-18h]

  RBX::LayoutNode::layout(
    *((RBX::LayoutNode **)this + 48),
    "CanvasPosition",
    RBX::LayoutNode::RelayoutMode::FullRelayout);
  if ( a2.m128_f32[0] != *((float *)this + 542) || _mm_shuffle_ps(a2, a2, 229).m128_f32[0] != *((float *)this + 543) )
  {
    RBX::TouchScrollable::resetLastScrollInteractionTime((RBX::TouchScrollable *)((char *)this + 1368));
    isNanInf = RBX::Math::isNanInf(a2.m128_f32[0], value.x);
    v4 = a2;
    if ( isNanInf )
      v4.m128_f32[0] = *((float *)this + 542);
    v8 = v4.m128_f32[0];
    v5 = _mm_shuffle_ps(v4, v4, 229);
    v9.m128_i32[0] = v5.m128_i32[0];
    if ( RBX::Math::isNanInf(v5.m128_f32[0], v4.m128_f32[0]) )
    {
      v9 = (__m128)*((unsigned int *)this + 543);
      v5 = _mm_shuffle_ps(_mm_shuffle_ps(v9, v4, 0), v4, 226);
      v8 = v5.m128_f32[0];
    }
    *(double *)v5.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
    v6 = fmaxf(v5.m128_f32[0], 0.0);
    v5.m128_f32[0] = fminf(
                       fmaxf(_mm_shuffle_ps(v5, v5, 229).m128_f32[0], 0.0) + *((float *)this + 350),
                       fmaxf(0.0 - *((float *)this + 350), v9.m128_f32[0]));
    v7 = fminf(v6 + *((float *)this + 349), fmaxf(0.0 - *((float *)this + 349), v8));
    if ( v7 != *((float *)this + 542) || v5.m128_f32[0] != *((float *)this + 543) )
    {
      *((float *)this + 542) = v7;
      *((_DWORD *)this + 543) = v5.m128_i32[0];
      RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74BB0);
    }
  }
}


// Address: 0x1a98cd0 | Name: _ZNK3RBX14ScrollingFrame21getAbsoluteWindowSizeEv
RBX::Vector2 __fastcall RBX::ScrollingFrame::getAbsoluteWindowSize(const RBX::ScrollingFrame *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1

  RBX::LayoutNode::layout(
    *((RBX::LayoutNode **)this + 48),
    "AbsoluteWindowSize",
    RBX::LayoutNode::RelayoutMode::FullRelayout);
  *(double *)v1.m128_u64 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 728LL))(this);
  v1.m128_u64[0] = _mm_sub_ps(v2, v1).m128_u64[0];
  return *(RBX::Vector2 *)v1.m128_f32;
}


// Address: 0x1a98d00 | Name: _ZN3RBX14ScrollingFrame21setScrollBarThicknessEi
void __fastcall RBX::ScrollingFrame::setScrollBarThickness(RBX::ScrollingFrame *this, int value)
{
  int v2; // ebp

  v2 = 0;
  if ( value >= 0 )
  {
    v2 = value;
    if ( value == *((_DWORD *)this + 533) )
      return;
LABEL_5:
    *((_DWORD *)this + 533) = v2;
    RBX::GuiBase2d::layoutSizingChanged((RBX::GuiBase2d *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74C60);
    return;
  }
  RBX::StandardOut::printf(
    MESSAGE_WARNING,
    "ScrollingFrame.ScrollBarThickness set to negative value, clamping value to 0.");
  if ( *((_DWORD *)this + 533) )
    goto LABEL_5;
}


// Address: 0x1a98dd0 | Name: _ZN3RBX14ScrollingFrame29setScrollBarImageTransparencyEf
void __fastcall RBX::ScrollingFrame::setScrollBarImageTransparency(RBX::ScrollingFrame *this, float a2, float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( v3 != *((float *)this + 537) )
  {
    *((float *)this + 537) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74D10);
  }
}


// Address: 0x1a98e10 | Name: _ZN3RBX14ScrollingFrame28setVerticalScrollBarPositionENS0_25VerticalScrollBarPositionE
void __fastcall RBX::ScrollingFrame::setVerticalScrollBarPosition(
        RBX::ScrollingFrame *this,
        RBX::ScrollingFrame::VerticalScrollBarPosition value)
{
  if ( *((_DWORD *)this + 544) != value )
  {
    *((_DWORD *)this + 544) = value;
    RBX::GuiBase2d::layoutSizingChanged((RBX::GuiBase2d *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74D68);
  }
}


// Address: 0x1a98e40 | Name: _ZN3RBX14ScrollingFrame25setVerticalScrollBarInsetENS0_14ScrollBarInsetE
void __fastcall RBX::ScrollingFrame::setVerticalScrollBarInset(
        RBX::ScrollingFrame *this,
        RBX::ScrollingFrame::ScrollBarInset value)
{
  if ( *((_DWORD *)this + 545) != value )
  {
    *((_DWORD *)this + 545) = value;
    RBX::GuiBase2d::layoutSizingChanged((RBX::GuiBase2d *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74DD0);
  }
}


// Address: 0x1a98e70 | Name: _ZN3RBX14ScrollingFrame26setHorizontalScollBarInsetENS0_14ScrollBarInsetE
void __fastcall RBX::ScrollingFrame::setHorizontalScollBarInset(
        RBX::ScrollingFrame *this,
        RBX::ScrollingFrame::ScrollBarInset value)
{
  if ( *((_DWORD *)this + 546) != value )
  {
    *((_DWORD *)this + 546) = value;
    RBX::GuiBase2d::layoutSizingChanged((RBX::GuiBase2d *)this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74E38);
  }
}


// Address: 0x1a98ea0 | Name: _ZN3RBX14ScrollingFrame11setTopImageENS_9TextureIdE
void __fastcall RBX::ScrollingFrame::setTopImage(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 2056)) )
  {
    std::string::operator=((soap *)(a1 + 2056), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A74EA0);
  }
}


// Address: 0x1a98ef0 | Name: _ZN3RBX14ScrollingFrame11setMidImageENS_9TextureIdE
void __fastcall RBX::ScrollingFrame::setMidImage(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 2080)) )
  {
    std::string::operator=((soap *)(a1 + 2080), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A74EF8);
  }
}


// Address: 0x1a98f40 | Name: _ZN3RBX14ScrollingFrame14setBottomImageENS_9TextureIdE
void __fastcall RBX::ScrollingFrame::setBottomImage(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 2104)) )
  {
    std::string::operator=((soap *)(a1 + 2104), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A74F50);
  }
}


// Address: 0x1a98f90 | Name: _ZN3RBX14ScrollingFrame21setScrollingDirectionENS_15TouchScrollable18ScrollingDirectionE
void __fastcall RBX::ScrollingFrame::setScrollingDirection(
        RBX::ScrollingFrame *this,
        const RBX::TouchScrollable::ScrollingDirection value)
{
  if ( *((_DWORD *)this + 344) != value )
  {
    *((_DWORD *)this + 344) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74FA8);
  }
}


// Address: 0x1a98fb0 | Name: _ZN3RBX14ScrollingFrame18setElasticBehaviorENS_15TouchScrollable15ElasticBehaviorE
void __fastcall RBX::ScrollingFrame::setElasticBehavior(
        RBX::ScrollingFrame *this,
        const RBX::TouchScrollable::ElasticBehavior value)
{
  if ( *((_DWORD *)this + 346) != value )
  {
    *((_DWORD *)this + 346) = value;
    if ( value == RBX::TouchScrollable::ElasticBehavior::Never )
      *(_QWORD *)((char *)this + 1388) = 0;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A75010);
  }
}


// Address: 0x1a98fe0 | Name: _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ScrollingDirection");
  *(_QWORD *)this = &off_2939D28;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2939D60, 3);
}


// Address: 0x1a99030 | Name: _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ElasticBehavior");
  *(_QWORD *)this = &off_293A2A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2939D90, 3);
}


// Address: 0x1a99080 | Name: _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "VerticalScrollBarPosition");
  *(_QWORD *)this = &off_293A2E8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2939DC0, 2);
}


// Address: 0x1a990d0 | Name: _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(
    this,
    (const char *)&stru_3EF239.registeredTouchCameraMovementModes.__tree_.__begin_node_ + 6);
  *(_QWORD *)this = &off_293A328;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2939DE0, 3);
}


// Address: 0x1a99120 | Name: _ZN3RBX14ScrollingFrameC2Ev
void __fastcall RBX::ScrollingFrame::ScrollingFrame(RBX::ScrollingFrame *this)
{
  RBX::GuiObject::GuiObject((RBX::GuiObject *)this, "ScrollingFrame", 0);
  *(_QWORD *)this = &off_293B2D8;
  *((_QWORD *)this + 16) = &off_293B568;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *((_DWORD *)this + 338) = 3;
  *((_QWORD *)this + 170) = 0;
  *(_QWORD *)this = off_2939E20;
  *((_QWORD *)this + 16) = &off_293A140;
  *((_QWORD *)this + 168) = &off_293A190;
  *((_QWORD *)this + 171) = &off_293A1B8;
  RBX::TouchScrollable::TouchScrollable((RBX::TouchScrollable *)((char *)this + 1368), (RBX::Instance *)this);
  *(_QWORD *)this = off_2939E20;
  *((_QWORD *)this + 16) = &off_293A140;
  *((_QWORD *)this + 168) = &off_293A190;
  *((_QWORD *)this + 171) = &off_293A1B8;
  memset((char *)this + 1576, 0, 0x1E0u);
  RBX::ContentId::ContentId(
    (RBX::ScrollingFrame *)((char *)this + 2056),
    "rbxasset://textures/ui/Scroll/scroll-top.png");
  RBX::ContentId::ContentId(
    (RBX::ScrollingFrame *)((char *)this + 2080),
    "rbxasset://textures/ui/Scroll/scroll-middle.png");
  RBX::ContentId::ContentId(
    (RBX::ScrollingFrame *)((char *)this + 2104),
    "rbxasset://textures/ui/Scroll/scroll-bottom.png");
  *((_BYTE *)this + 2128) = 1;
  *((_DWORD *)this + 533) = 12;
  *((G3D::Color3 *)this + 178) = *G3D::Color3::white();
  *((_DWORD *)this + 537) = 0;
  RBX::UDim2::UDim2((RBX::UDim2 *)((char *)this + 2152), 0.0, 0, 2.0, 0);
  *(_OWORD *)((char *)this + 2296) = 0;
  *(_OWORD *)((char *)this + 2277) = 0;
  *(_OWORD *)((char *)this + 2264) = 0;
  *(_OWORD *)((char *)this + 2248) = 0;
  *(_OWORD *)((char *)this + 2232) = 0;
  *(_OWORD *)((char *)this + 2216) = 0;
  *(_OWORD *)((char *)this + 2200) = 0;
  *(_OWORD *)((char *)this + 2184) = 0;
  *(_OWORD *)((char *)this + 2168) = 0;
  *((_OWORD *)this + 148) = 0;
  *((_OWORD *)this + 147) = 0;
  *((_OWORD *)this + 146) = 0;
  *((_OWORD *)this + 145) = 0;
  *((_BYTE *)this + 1338) = 1;
  *((_BYTE *)this + 1249) = 1;
}


// Address: 0x1a99530 | Name: _ZNK3RBX14ScrollingFrame17getScrollPositionEv
RBX::Vector2 __fastcall RBX::ScrollingFrame::getScrollPosition(const RBX::ScrollingFrame *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 271);
}


// Address: 0x1a99540 | Name: _ZThn1368_NK3RBX14ScrollingFrame17getScrollPositionEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::getScrollPosition(const RBX::ScrollingFrame *this)
{
  ;
}


// Address: 0x1a99550 | Name: _ZN3RBX14ScrollingFrame17setScrollPositionERKN3G3D7Vector2E
void __fastcall RBX::ScrollingFrame::setScrollPosition(RBX::ScrollingFrame *this, const RBX::Vector2 *value)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  float v5; // xmm1_4
  float v6; // xmm1_4
  __m128 v7; // [rsp+0h] [rbp-28h]
  __m128 v8; // [rsp+0h] [rbp-28h]
  __m128 v9; // [rsp+10h] [rbp-18h]

  v2 = (__m128)*value;
  if ( v2.m128_f32[0] != *((float *)this + 542) || _mm_shuffle_ps(v2, v2, 229).m128_f32[0] != *((float *)this + 543) )
  {
    v7 = (__m128)*value;
    RBX::TouchScrollable::resetLastScrollInteractionTime((RBX::TouchScrollable *)((char *)this + 1368));
    if ( RBX::Math::isNanInf(v7.m128_f32[0], v2.m128_f32[0]) )
    {
      v2 = v7;
      v2.m128_f32[0] = *((float *)this + 542);
      v3 = v2;
    }
    else
    {
      v3 = v7;
    }
    v8 = v3;
    v4 = _mm_shuffle_ps(v3, v3, 229);
    v9.m128_i32[0] = v4.m128_i32[0];
    if ( RBX::Math::isNanInf(v4.m128_f32[0], v2.m128_f32[0]) )
    {
      v9 = (__m128)*((unsigned int *)this + 543);
      v4 = _mm_shuffle_ps(_mm_shuffle_ps(v9, v8, 0), v8, 226);
      v8.m128_i32[0] = v4.m128_i32[0];
    }
    *(double *)v4.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
    v5 = fmaxf(v4.m128_f32[0], 0.0);
    v4.m128_f32[0] = fminf(
                       fmaxf(_mm_shuffle_ps(v4, v4, 229).m128_f32[0], 0.0) + *((float *)this + 350),
                       fmaxf(0.0 - *((float *)this + 350), v9.m128_f32[0]));
    v6 = fminf(v5 + *((float *)this + 349), fmaxf(0.0 - *((float *)this + 349), v8.m128_f32[0]));
    if ( v6 != *((float *)this + 542) || v4.m128_f32[0] != *((float *)this + 543) )
    {
      *((float *)this + 542) = v6;
      *((_DWORD *)this + 543) = v4.m128_i32[0];
      RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74BB0);
    }
  }
}


// Address: 0x1a99690 | Name: _ZN3RBX14ScrollingFrame17setCanvasPositionEN3G3D7Vector2Eb
void __fastcall RBX::ScrollingFrame::setCanvasPosition(
        RBX::ScrollingFrame *this,
        __m128 value,
        __int64 printWarnings,
        float a4)
{
  bool isNanInf; // al
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  float v7; // xmm1_4
  float v8; // xmm1_4
  float v9; // [rsp+0h] [rbp-28h]
  __m128 v10; // [rsp+10h] [rbp-18h]

  if ( value.m128_f32[0] != *((float *)this + 542)
    || (a4 = _mm_shuffle_ps(value, value, 229).m128_f32[0], a4 != *((float *)this + 543)) )
  {
    RBX::TouchScrollable::resetLastScrollInteractionTime((RBX::TouchScrollable *)((char *)this + 1368));
    isNanInf = RBX::Math::isNanInf(value.m128_f32[0], a4);
    v5 = value;
    if ( isNanInf )
      v5.m128_f32[0] = *((float *)this + 542);
    v9 = v5.m128_f32[0];
    v6 = _mm_shuffle_ps(v5, v5, 229);
    v10.m128_i32[0] = v6.m128_i32[0];
    if ( RBX::Math::isNanInf(v6.m128_f32[0], v5.m128_f32[0]) )
    {
      v10 = (__m128)*((unsigned int *)this + 543);
      v6 = _mm_shuffle_ps(_mm_shuffle_ps(v10, v5, 0), v5, 226);
      v9 = v6.m128_f32[0];
    }
    *(double *)v6.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *, __int64))(*(_QWORD *)this + 720LL))(
                               this,
                               printWarnings);
    v7 = fmaxf(v6.m128_f32[0], 0.0);
    v6.m128_f32[0] = fminf(
                       fmaxf(_mm_shuffle_ps(v6, v6, 229).m128_f32[0], 0.0) + *((float *)this + 350),
                       fmaxf(0.0 - *((float *)this + 350), v10.m128_f32[0]));
    v8 = fminf(v7 + *((float *)this + 349), fmaxf(0.0 - *((float *)this + 349), v9));
    if ( v8 != *((float *)this + 542) || v6.m128_f32[0] != *((float *)this + 543) )
    {
      *((float *)this + 542) = v8;
      *((_DWORD *)this + 543) = v6.m128_i32[0];
      RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74BB0);
    }
  }
}


// Address: 0x1a997c0 | Name: _ZThn1368_N3RBX14ScrollingFrame17setScrollPositionERKN3G3D7Vector2E
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::setScrollPosition(
        RBX::ScrollingFrame *this,
        const RBX::Vector2 *value)
{
  __m128 v2; // xmm1
  float *v3; // rbx
  __m128 v4; // xmm0
  __m128 v5; // xmm0
  float v6; // xmm1_4
  float v7; // xmm1_4
  __m128 v8; // [rsp+0h] [rbp-28h]
  __m128 v9; // [rsp+0h] [rbp-28h]
  __m128 v10; // [rsp+10h] [rbp-18h]

  v2 = (__m128)*value;
  v3 = (float *)((char *)this - 1368);
  if ( v2.m128_f32[0] != *((float *)this + 200) || _mm_shuffle_ps(v2, v2, 229).m128_f32[0] != v3[543] )
  {
    v8 = (__m128)*value;
    RBX::TouchScrollable::resetLastScrollInteractionTime((RBX::TouchScrollable *)this);
    if ( RBX::Math::isNanInf(v8.m128_f32[0], v2.m128_f32[0]) )
    {
      v2 = v8;
      v2.m128_f32[0] = v3[542];
      v4 = v2;
    }
    else
    {
      v4 = v8;
    }
    v9 = v4;
    v5 = _mm_shuffle_ps(v4, v4, 229);
    v10.m128_i32[0] = v5.m128_i32[0];
    if ( RBX::Math::isNanInf(v5.m128_f32[0], v2.m128_f32[0]) )
    {
      v10 = (__m128)*((unsigned int *)v3 + 543);
      v5 = _mm_shuffle_ps(_mm_shuffle_ps(v10, v9, 0), v9, 226);
      v9.m128_i32[0] = v5.m128_i32[0];
    }
    *(double *)v5.m128_u64 = (*(double (__fastcall **)(float *))(*(_QWORD *)v3 + 720LL))(v3);
    v6 = fmaxf(v5.m128_f32[0], 0.0);
    v5.m128_f32[0] = fminf(
                       fmaxf(_mm_shuffle_ps(v5, v5, 229).m128_f32[0], 0.0) + v3[350],
                       fmaxf(0.0 - v3[350], v10.m128_f32[0]));
    v7 = fminf(v6 + v3[349], fmaxf(0.0 - v3[349], v9.m128_f32[0]));
    if ( v7 != v3[542] || v5.m128_f32[0] != v3[543] )
    {
      v3[542] = v7;
      v3[543] = v5.m128_f32[0];
      RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)v3);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)v3, &stru_2A74BB0);
    }
  }
}


// Address: 0x1a99900 | Name: _ZN3RBX14ScrollingFrame13getScrollRectEv
RBX::Rect2D __fastcall RBX::ScrollingFrame::getScrollRect(RBX::ScrollingFrame *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v4; // [rsp+0h] [rbp-28h]
  __m128 v5; // [rsp+10h] [rbp-18h]
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  *(double *)v1.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 384LL))(this);
  v4 = v1;
  v5 = v2;
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v1.m128_f32 = Rect2D.min;
  v1.m128_u64[0] = _mm_min_ps(v4, v1).m128_u64[0];
  v2.m128_u64[0] = _mm_max_ps(v5, v2).m128_u64[0];
  result.min = *(G3D::Vector2 *)v1.m128_f32;
  result.max = *(G3D::Vector2 *)v2.m128_f32;
  return result;
}


// Address: 0x1a99940 | Name: _ZThn1368_N3RBX14ScrollingFrame13getScrollRectEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::getScrollRect(RBX::ScrollingFrame *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 384LL))((char *)this - 1368);
  RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this - 3);
}


// Address: 0x1a99990 | Name: _ZN3RBX14ScrollingFrame17afterLayoutUpdateERNSt3__16vectorINS_17LayoutChangeEventENS1_9allocatorIS3_EEEE
void __fastcall RBX::ScrollingFrame::afterLayoutUpdate(
        RBX::ScrollingFrame *this,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  RBX::ScrollingFrame::updateCanvas(this, eventQueue);
  RBX::ScrollingFrame::updateBarRects(this, eventQueue);
}


// Address: 0x1a999c0 | Name: _ZN3RBX14ScrollingFrame12updateCanvasERNSt3__16vectorINS_17LayoutChangeEventENS1_9allocatorIS3_EEEE
void __fastcall RBX::ScrollingFrame::updateCanvas(
        RBX::ScrollingFrame *this,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v5; // xmm1
  __int64 v6; // rbx
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  float TotalGroupScale; // xmm0_4
  int v10; // ebp
  int v11; // eax
  unsigned __int64 v12; // r12
  boost::detail::sp_counted_base *v13; // rbx
  float v14; // xmm0_4
  unsigned __int64 v15; // rax
  __m128 v16; // xmm0
  __m128 v17; // xmm0
  int v18; // eax
  __m128 v19; // xmm1
  __m128 v20; // xmm2
  int v21; // eax
  __m128 v22; // xmm3
  float v23; // xmm3_4
  float v24; // xmm5_4
  float v25; // xmm2_4
  float v26; // xmm4_4
  float v27; // xmm0_4
  float v28; // xmm2_4
  __m128 v29; // xmm1
  volatile signed __int32 *v30; // rbx
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  __int64 v33; // rax
  boost::detail::sp_counted_base *v34; // rdx
  RBX::UDim v35; // rcx
  RBX::UDim v36; // rax
  __m128 v37; // xmm0
  float v38; // xmm4_4
  float v39; // xmm5_4
  float v40; // xmm1_4
  __m128 v41; // xmm1
  __m128 v42; // xmm2
  __m128 v43; // xmm0
  __m128 v44; // xmm0
  __m128 x_low; // xmm0
  __m128 v46; // xmm1
  RBX::Rect2D v47; // kr10_16
  __m128 v48; // xmm1
  __m128 v49; // xmm2
  float v50; // xmm0_4
  float v51; // xmm1_4
  __m128 v52; // xmm3
  boost::weak_ptr<RBX::ScrollingFrame> v53; // rax
  volatile signed __int32 *y; // rbx
  signed __int32 v55; // eax
  boost::weak_ptr<RBX::Instance>::element_type *x; // r15
  signed __int32 v57; // ett
  boost::detail::sp_counted_base *v58; // rbx
  boost::weak_ptr<RBX::Instance>::element_type **v59; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  RBX::UDim v61; // rdi
  __m128 v62; // [rsp+0h] [rbp-B8h]
  __m128 v63; // [rsp+0h] [rbp-B8h]
  __m128 v64; // [rsp+0h] [rbp-B8h]
  RBX::UDim2 v65; // [rsp+10h] [rbp-A8h] BYREF
  RBX::LayoutChangeEvent v66; // [rsp+20h] [rbp-98h] BYREF
  __m128 v67; // [rsp+40h] [rbp-78h]
  __m128 v68; // [rsp+50h] [rbp-68h]
  __m128 v69; // [rsp+60h] [rbp-58h]
  G3D::Vector2 rhs[2]; // [rsp+70h] [rbp-48h]
  __m128 v71; // [rsp+80h] [rbp-38h]

  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.min;
  v68 = v2;
  v5 = _mm_sub_ps(v3, v2);
  v6 = *((_QWORD *)this + 11);
  v62 = v5;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 24);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      v5 = _mm_sub_ps(
             _mm_sub_ps(
               (__m128)*(unsigned __int64 *)(*(_QWORD *)(v6 + 384) + 152LL),
               (__m128)*(unsigned __int64 *)(*(_QWORD *)(v6 + 384) + 136LL)),
             (__m128)*(unsigned __int64 *)(*(_QWORD *)(v6 + 384) + 144LL));
  }
  *(__m128 *)&rhs[0].x = v5;
  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v10 = *((_DWORD *)this + 533);
  if ( TotalGroupScale != 1.0 )
  {
    v5 = 0;
    v5.m128_f32[0] = (float)v10;
    v11 = (int)ceilf(TotalGroupScale * (float)v10);
    v10 = 1;
    if ( v11 > 0 )
      v10 = v11;
  }
  v12 = *((_QWORD *)this + 269);
  v13 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 270);
  v14 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v15 = HIDWORD(v12);
  if ( v14 != 1.0 )
  {
    LODWORD(v15) = (int)(float)((float)SHIDWORD(v12) * v14);
    v5 = 0;
    v5.m128_f32[0] = (float)SHIDWORD(v13) * v14;
    v13 = (boost::detail::sp_counted_base *)(((unsigned __int64)(unsigned int)(int)v5.m128_f32[0] << 32)
                                           | (unsigned int)v13);
  }
  v69 = _mm_shuffle_ps(v62, v62, 229);
  v16 = 0;
  v16.m128_f32[0] = (float)v10;
  v67 = v16;
  HIDWORD(v66.instance.px) = v15;
  LODWORD(v66.instance.px) = v12;
  v66.instance.pn.pi_ = v13;
  v17 = RBX::UDim2::operator*((const RBX::UDim2 *)&v66, *(__m128 *)&rhs[0].x, v5);
  v18 = *((_DWORD *)this + 545);
  if ( v18 == 2 )
    goto LABEL_12;
  v19 = 0;
  if ( v18 != 1 )
  {
LABEL_13:
    v20 = 0;
    goto LABEL_14;
  }
  v20 = 0;
  if ( v17.m128_f32[0] > (float)(*((float *)this + 54) - v67.m128_f32[0]) )
  {
LABEL_12:
    v19 = 0;
    v19.m128_f32[0] = v67.m128_f32[0];
    v20 = v19;
    if ( *((_DWORD *)this + 544) != 1 )
      goto LABEL_13;
  }
LABEL_14:
  v21 = *((_DWORD *)this + 546);
  if ( v21 == 2
    || v21 == 1 && _mm_shuffle_ps(v17, v17, 229).m128_f32[0] > (float)(*((float *)this + 55) - v67.m128_f32[0]) )
  {
    v22 = _mm_shuffle_ps(v19, v19, 229);
    v22.m128_f32[0] = v22.m128_f32[0] + v67.m128_f32[0];
    v19 = _mm_shuffle_ps(_mm_shuffle_ps(v22, v19, 0), v19, 226);
  }
  v23 = v68.m128_f32[0] + v20.m128_f32[0];
  v24 = _mm_shuffle_ps(v68, v68, 229).m128_f32[0] + _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  v25 = v62.m128_f32[0] - v19.m128_f32[0];
  v26 = v69.m128_f32[0] - _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
  v29 = v17;
  v29.m128_f32[0] = fmaxf(v17.m128_f32[0], v25) + v23;
  v27 = fmaxf(_mm_shuffle_ps(v17, v17, 229).m128_f32[0], v26) + v24;
  v28 = fminf(v29.m128_f32[0], v23);
  v29.m128_f32[0] = fmaxf(v29.m128_f32[0], v23);
  *((float *)this + 555) = v28;
  *((float *)this + 556) = fminf(v27, v24);
  *((_DWORD *)this + 557) = v29.m128_i32[0];
  *((float *)this + 558) = fmaxf(v27, v24);
  v30 = (volatile signed __int32 *)*((_QWORD *)this + 45);
  if ( v30 )
  {
    v31 = *((_DWORD *)v30 + 2);
    while ( v31 )
    {
      v32 = v31;
      v31 = _InterlockedCompareExchange(v30 + 2, v31 + 1, v31);
      if ( v32 == v31 )
      {
        v33 = *((_QWORD *)this + 44);
        if ( !v33 )
          goto LABEL_28;
        v34 = *(boost::detail::sp_counted_base **)(v33 + 148);
        v66.instance.px = *(boost::weak_ptr<RBX::Instance>::element_type **)(v33 + 132);
        v66.instance.pn.pi_ = v34;
        v35 = *(RBX::UDim *)(v33 + 140);
        v36 = *(RBX::UDim *)(v33 + 156);
        v65.x = v35;
        v65.y = v36;
        v68 = (__m128)*(unsigned __int64 *)((char *)this + 2220);
        v63 = RBX::UDim2::operator*((const RBX::UDim2 *)&v66, (__m128)*((unsigned __int64 *)this + 27), v29);
        v69 = (__m128)*(unsigned __int64 *)((char *)this + 2228);
        v37 = RBX::UDim2::operator*(&v65, (__m128)*((unsigned __int64 *)this + 27), v29);
        v38 = _mm_shuffle_ps(v63, v63, 229).m128_f32[0] + _mm_shuffle_ps(v68, v68, 229).m128_f32[0];
        v39 = _mm_shuffle_ps(v69, v69, 229).m128_f32[0] - _mm_shuffle_ps(v37, v37, 229).m128_f32[0];
        v40 = fmaxf(v68.m128_f32[0] + v63.m128_f32[0], v69.m128_f32[0] - v37.m128_f32[0]);
        *((float *)this + 559) = fminf(v68.m128_f32[0] + v63.m128_f32[0], v69.m128_f32[0] - v37.m128_f32[0]);
        *((float *)this + 560) = fminf(v38, v39);
        *((float *)this + 561) = v40;
        *((float *)this + 562) = fmaxf(v38, v39);
        goto LABEL_24;
      }
    }
  }
  v30 = 0;
LABEL_28:
  *(_OWORD *)((char *)this + 2236) = *(_OWORD *)((char *)this + 2220);
  if ( v30 )
  {
LABEL_24:
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v41 = 0;
  v42 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 704LL))(this) )
  {
    v42 = 0;
    v43 = 0;
    v43.m128_f32[0] = v67.m128_f32[0];
    if ( *((_DWORD *)this + 544) == 1 )
    {
      v41 = 0;
      v42 = v43;
    }
    else
    {
      v41 = v43;
    }
  }
  v68 = v41;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 712LL))(this) )
  {
    v44 = _mm_shuffle_ps(v68, v68, 229);
    v44.m128_f32[0] = v44.m128_f32[0] + v67.m128_f32[0];
    v68 = _mm_shuffle_ps(_mm_shuffle_ps(v44, v68, 0), v68, 226);
  }
  v67 = (__m128)*(unsigned __int64 *)((char *)this + 2252);
  v69.m128_i32[0] = *((_DWORD *)this + 565);
  rhs[0].x = *((float *)this + 566);
  x_low = (__m128)LODWORD(rhs[0].x);
  x_low.m128_u64[0] = *(_OWORD *)&RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this).min;
  v46 = _mm_add_ps(v42, x_low);
  v64 = v46;
  v47 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v46.m128_f32 = v47.max;
  *(G3D::Vector2 *)x_low.m128_f32 = v47.min;
  v48 = _mm_add_ps(_mm_sub_ps(_mm_sub_ps(v46, x_low), v68), v64);
  v49 = _mm_min_ps(v48, v64);
  v50 = fmaxf(v48.m128_f32[0], v64.m128_f32[0]);
  v51 = fmaxf(_mm_shuffle_ps(v48, v48, 229).m128_f32[0], _mm_shuffle_ps(v64, v64, 229).m128_f32[0]);
  *((_DWORD *)this + 563) = v49.m128_i32[0];
  v52 = _mm_cmpneq_ps(v67, v49);
  *((_DWORD *)this + 564) = _mm_shuffle_ps(v49, v49, 229).m128_u32[0];
  *((float *)this + 565) = v50;
  *((float *)this + 566) = v51;
  v71 = _mm_shuffle_ps(v52, v52, 212);
  if ( (v71.m128_i8[0] & 1) != 0 || (v71.m128_i8[8] & 1) != 0 || v69.m128_f32[0] != v50 || rhs[0].x != v51 )
  {
    v53 = RBX::weak_from<RBX::ScrollingFrame>(this);
    y = (volatile signed __int32 *)v65.y;
    if ( v65.y )
    {
      v55 = *(_DWORD *)(*(_QWORD *)&v65.y + 8LL);
      x = 0;
      while ( v55 )
      {
        v57 = v55;
        v55 = _InterlockedCompareExchange(y + 2, v55 + 1, v55);
        if ( v57 == v55 )
        {
          x = (boost::weak_ptr<RBX::Instance>::element_type *)v65.x;
          if ( !_InterlockedSub(y + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::ScrollingFrame *, boost::detail::sp_counted_base *))(*(_QWORD *)y + 16LL))(
              y,
              this,
              v53.pn.pi_);
            if ( !_InterlockedSub(y + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)y + 24LL))(y);
          }
          break;
        }
      }
      v58 = (boost::detail::sp_counted_base *)v65.y;
    }
    else
    {
      v58 = 0;
      x = 0;
    }
    v65 = 0;
    v66.instance.px = x;
    v66.instance.pn.pi_ = v58;
    if ( v58 )
      _InterlockedAdd(&v58->weak_count_, 1u);
    v66.descriptor = &stru_2A74C08;
    v59 = (boost::weak_ptr<RBX::Instance>::element_type **)*((_QWORD *)eventQueue + 1);
    if ( (unsigned __int64)v59 >= *((_QWORD *)eventQueue + 2) )
    {
      std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(eventQueue, &v66);
      pi = v66.instance.pn.pi_;
      if ( v66.instance.pn.pi_ && !_InterlockedSub(&v66.instance.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      if ( !v58 )
        goto LABEL_59;
    }
    else
    {
      *v59 = x;
      v59[1] = (boost::weak_ptr<RBX::Instance>::element_type *)v66.instance.pn.pi_;
      v66.instance = 0;
      v59[2] = (boost::weak_ptr<RBX::Instance>::element_type *)&stru_2A74C08;
      *((_QWORD *)eventQueue + 1) += 24LL;
      if ( !v58 )
      {
LABEL_59:
        v61 = v65.y;
        if ( v65.y )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v65.y + 12LL), 1u) )
            (*(void (__fastcall **)(RBX::UDim))(**(_QWORD **)&v61 + 24LL))(v61);
        }
        return;
      }
    }
    if ( !_InterlockedSub(&v58->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v58->_vptr$sp_counted_base + 3))(v58);
    goto LABEL_59;
  }
}


// Address: 0x1a9a0b0 | Name: _ZN3RBX14ScrollingFrame14updateBarRectsERNSt3__16vectorINS_17LayoutChangeEventENS1_9allocatorIS3_EEEE
void __fastcall RBX::ScrollingFrame::updateBarRects(
        RBX::ScrollingFrame *this,
        std::vector<RBX::LayoutChangeEvent> *eventQueue)
{
  float TotalGroupScale; // xmm0_4
  int v3; // eax
  int v4; // ecx
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  bool v9; // r12
  bool v10; // r15
  float v11; // xmm0_4
  int v12; // ebp
  int v13; // eax
  float v14; // xmm0_4
  float v15; // xmm1_4
  int v16; // ebp
  char v17; // al
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  __m128 v21; // xmm1
  float v22; // xmm4_4
  __m128 v23; // xmm3
  __m128 v24; // xmm2
  float v25; // xmm4_4
  float v26; // xmm5_4
  __m128 v27; // xmm2
  float v28; // xmm3_4
  float v29; // xmm6_4
  __int32 v30; // xmm3_4
  float v31; // xmm0_4
  float v32; // xmm4_4
  __m128 v33; // xmm5
  float v34; // xmm2_4
  __m128 v35; // xmm1
  __m128 v36; // xmm0
  float v37; // xmm6_4
  __m128 v38; // xmm2
  __m128 v39; // xmm4
  __m128 v40; // xmm0
  float v41; // xmm1_4
  float v42; // xmm3_4
  __m128 v43; // xmm1
  __m128 v44; // xmm0
  __m128 v45; // xmm1
  float v46; // xmm2_4
  __m128 v47; // xmm2
  __m128 v48; // xmm0
  float v49; // [rsp+0h] [rbp-88h]
  float v50; // [rsp+4h] [rbp-84h]
  float v51; // [rsp+8h] [rbp-80h]
  float v52; // [rsp+Ch] [rbp-7Ch]
  __m128 v53; // [rsp+10h] [rbp-78h]
  __m128 v54; // [rsp+20h] [rbp-68h]
  __m128 v55; // [rsp+30h] [rbp-58h]
  __m128 v56; // [rsp+40h] [rbp-48h]

  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v3 = *((_DWORD *)this + 533);
  if ( TotalGroupScale != 1.0 )
  {
    v4 = (int)ceilf(TotalGroupScale * (float)v3);
    v3 = 1;
    if ( v4 > 0 )
      v3 = v4;
  }
  v5 = 0;
  v5.m128_f32[0] = (float)v3;
  v53 = v5;
  v6 = (__m128)*((unsigned int *)this + 557);
  v7 = (__m128)*((unsigned int *)this + 558);
  v51 = v6.m128_f32[0] - *((float *)this + 555);
  v50 = v7.m128_f32[0] - *((float *)this + 556);
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v7.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v6.m128_f32 = Rect2D.min;
  v9 = v50 > (float)(*((float *)this + 55) - v53.m128_f32[0])
    && (*((_DWORD *)this + 344) == 2 || *((_DWORD *)this + 344) == 4);
  v55 = v7;
  v56 = v6;
  v10 = v51 > (float)(*((float *)this + 54) - v53.m128_f32[0])
     && (*((_DWORD *)this + 344) == 1 || *((_DWORD *)this + 344) == 4);
  v11 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v12 = *((_DWORD *)this + 533);
  if ( v11 != 1.0 )
  {
    v13 = (int)ceilf(v11 * (float)v12);
    v12 = 1;
    if ( v13 > 0 )
      v12 = v13;
  }
  v14 = v53.m128_f32[0];
  if ( !v10 || !v9 )
    v14 = 0.0;
  v52 = v14;
  v15 = (float)(*((float *)this + 558) - *((float *)this + 556)) - *((float *)this + 55);
  v16 = 2 * v12;
  *((float *)this + 567) = (float)(*((float *)this + 557) - *((float *)this + 555)) - *((float *)this + 54);
  *((float *)this + 568) = v15;
  if ( (*(unsigned __int8 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 696LL))(this) )
  {
    *((float *)this + 567) = *((float *)this + 567) + 0.0;
    *((float *)this + 568) = *((float *)this + 568) + v53.m128_f32[0];
  }
  v17 = (*(__int64 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 688LL))(this);
  v18 = *((float *)this + 567);
  if ( v17 )
  {
    v18 = v18 + v53.m128_f32[0];
    *((float *)this + 567) = v18;
    v19 = *((float *)this + 568) + 0.0;
    *((float *)this + 568) = v19;
  }
  else
  {
    v19 = *((float *)this + 568);
  }
  v54 = _mm_shuffle_ps(v55, v55, 229);
  v49 = (float)v16 + 1.0;
  *((float *)this + 567) = fmaxf(v18, 0.0);
  *((float *)this + 568) = fmaxf(v19, 0.0);
  RBX::ScrollingFrame::layoutSetCanvasPosition(this, *(const RBX::Vector2 *)((char *)this + 2168), eventQueue);
  if ( v9 )
  {
    v20 = _mm_shuffle_ps(v56, v56, 229).m128_f32[0];
    v21 = v54;
    v21.m128_f32[0] = fmaxf((float)(v54.m128_f32[0] - v20) - v52, v49);
    v22 = (float)(v21.m128_f32[0] / v50) * v21.m128_f32[0];
    v23.m128_i32[0] = *((_DWORD *)this + 543);
    v24 = (__m128)*((unsigned int *)this + 568);
    if ( v23.m128_f32[0] <= v24.m128_f32[0] )
    {
      if ( v23.m128_f32[0] < 0.0 )
        v22 = v22 * (float)(1.0 - fminf(v23.m128_f32[0] / (float)(-0.2 * v21.m128_f32[0]), 1.0));
    }
    else
    {
      v22 = v22 * (float)(1.0 - fminf((float)(v23.m128_f32[0] - v24.m128_f32[0]) / (float)(0.2 * v21.m128_f32[0]), 1.0));
    }
    v25 = fminf(v21.m128_f32[0], fmaxf(v49, v22));
    v26 = v56.m128_f32[0];
    if ( *((_DWORD *)this + 544) != 1 )
      v26 = v55.m128_f32[0] - v53.m128_f32[0];
    v27 = _mm_cmplt_ss(v24, v23);
    v28 = (float)(v23.m128_f32[0] / v50) * v21.m128_f32[0];
    v21.m128_f32[0] = v21.m128_f32[0] - v25;
    v29 = fmaxf(0.0, v28);
    v30 = v27.m128_i32[0] & v21.m128_i32[0];
    v21.m128_f32[0] = fminf(v21.m128_f32[0], v29);
    v31 = v20 + COERCE_FLOAT(_mm_andnot_ps(v27, v21).m128_u32[0] | v30);
    v32 = v25 + v31;
    *((float *)this + 547) = fminf(v26 + v53.m128_f32[0], v26);
    *((float *)this + 548) = fminf(v32, v31);
    *((float *)this + 549) = fmaxf(v26 + v53.m128_f32[0], v26);
    *((float *)this + 550) = fmaxf(v32, v31);
  }
  if ( v10 )
  {
    v33 = v55;
    v33.m128_f32[0] = fmaxf((float)(v55.m128_f32[0] - v56.m128_f32[0]) - v52, v49);
    v34 = (float)(v33.m128_f32[0] / v51) * v33.m128_f32[0];
    v35.m128_i32[0] = *((_DWORD *)this + 542);
    v36 = (__m128)*((unsigned int *)this + 567);
    if ( v35.m128_f32[0] <= v36.m128_f32[0] )
    {
      if ( v35.m128_f32[0] < 0.0 )
        v34 = v34 * (float)(1.0 - fminf(v35.m128_f32[0] / (float)(-0.2 * v33.m128_f32[0]), 1.0));
    }
    else
    {
      v34 = v34 * (float)(1.0 - fminf((float)(v35.m128_f32[0] - v36.m128_f32[0]) / (float)(0.2 * v33.m128_f32[0]), 1.0));
    }
    v39 = v54;
    v37 = fmaxf(v49, v34);
    v38 = v33;
    v38.m128_f32[0] = fminf(v33.m128_f32[0], v37);
    v39.m128_f32[0] = v54.m128_f32[0] - v53.m128_f32[0];
    v40 = _mm_cmplt_ss(v36, v35);
    v41 = (float)(v35.m128_f32[0] / v51) * v33.m128_f32[0];
    v33.m128_f32[0] = v33.m128_f32[0] - v38.m128_f32[0];
    v42 = fmaxf(0.0, v41);
    v43 = _mm_and_ps(v40, v33);
    v33.m128_f32[0] = fminf(v33.m128_f32[0], v42);
    v44 = _mm_or_ps(_mm_andnot_ps(v40, v33), v43);
    v44.m128_f32[0] = v44.m128_f32[0] + v56.m128_f32[0];
    if ( *((_DWORD *)this + 544) == 1 )
      v44.m128_f32[0] = v44.m128_f32[0] + v53.m128_f32[0];
    v45 = _mm_add_ps(_mm_unpacklo_ps(v44, v53), _mm_unpacklo_ps(v38, v39));
    v46 = _mm_shuffle_ps(v45, v45, 229).m128_f32[0];
    v47 = (__m128)_mm_srai_epi32(
                    _mm_slli_epi32(
                      _mm_insert_epi16(
                        _mm_insert_epi16(
                          _mm_insert_epi16(
                            _mm_cvtsi32_si128(v44.m128_f32[0] > v45.m128_f32[0]),
                            v39.m128_f32[0] > v46,
                            2),
                          v45.m128_f32[0] > v44.m128_f32[0],
                          4),
                        v46 > v39.m128_f32[0],
                        6),
                      0x1Fu),
                    0x1Fu);
    v48 = _mm_unpacklo_ps(v44, v39);
    *(__m128 *)((char *)this + 2204) = _mm_or_ps(
                                         _mm_andnot_ps(v47, _mm_movelh_ps(v48, v48)),
                                         _mm_and_ps(_mm_movelh_ps(v45, v45), v47));
  }
}


// Address: 0x1a9a5d0 | Name: _ZNK3RBX14ScrollingFrame27getScaledScrollBarThicknessEv
int __fastcall RBX::ScrollingFrame::getScaledScrollBarThickness(const RBX::ScrollingFrame *this)
{
  float TotalGroupScale; // xmm0_4
  int result; // eax
  int v3; // ecx

  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  result = *((_DWORD *)this + 533);
  if ( TotalGroupScale != 1.0 )
  {
    v3 = (int)ceilf(TotalGroupScale * (float)result);
    result = 1;
    if ( v3 > 0 )
      return v3;
  }
  return result;
}


// Address: 0x1a9a610 | Name: _ZNK3RBX14ScrollingFrame19getScaledCanvasSizeEv
RBX::UDim2 __fastcall RBX::ScrollingFrame::getScaledCanvasSize(const RBX::ScrollingFrame *this)
{
  unsigned __int64 v1; // r14
  unsigned __int64 v2; // rbx
  float TotalGroupScale; // xmm0_4
  unsigned __int64 v4; // rcx
  RBX::UDim2 result; // 0:rax.16

  v1 = *((_QWORD *)this + 269);
  v2 = *((_QWORD *)this + 270);
  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v4 = HIDWORD(v1);
  if ( TotalGroupScale != 1.0 )
  {
    v4 = (unsigned int)(int)(float)((float)SHIDWORD(v1) * TotalGroupScale);
    v2 = ((unsigned __int64)(unsigned int)(int)(float)((float)SHIDWORD(v2) * TotalGroupScale) << 32) | (unsigned int)v2;
  }
  result.x = (RBX::UDim)((v4 << 32) | (unsigned int)v1);
  result.y = (RBX::UDim)v2;
  return result;
}


// Address: 0x1a9a680 | Name: _ZNK3RBX14ScrollingFrame19getMinScrollBarSizeEv
float __fastcall RBX::ScrollingFrame::getMinScrollBarSize(const RBX::ScrollingFrame *this)
{
  float TotalGroupScale; // xmm0_4
  int v2; // eax
  int v3; // ecx

  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v2 = *((_DWORD *)this + 533);
  if ( TotalGroupScale != 1.0 )
  {
    v3 = (int)ceilf(TotalGroupScale * (float)v2);
    v2 = 1;
    if ( v3 > 0 )
      v2 = v3;
  }
  return (float)(2 * v2) + 1.0;
}


// Address: 0x1a9a6d0 | Name: _ZN3RBX14ScrollingFrame23layoutSetCanvasPositionEN3G3D7Vector2ERNSt3__16vectorINS_17LayoutChangeEventENS3_9allocatorIS5_EEEE
void __fastcall RBX::ScrollingFrame::layoutSetCanvasPosition(
        RBX::ScrollingFrame *this,
        __m128 value,
        std::vector<RBX::LayoutChangeEvent> *eventQueue,
        float a4)
{
  bool isNanInf; // al
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  float v7; // xmm1_4
  float v8; // xmm1_4
  boost::weak_ptr<RBX::ScrollingFrame> v9; // rax
  signed __int32 v10; // eax
  boost::weak_ptr<RBX::Instance>::element_type *v11; // r15
  signed __int32 v12; // ett
  boost::detail::sp_counted_base *v13; // rbx
  boost::weak_ptr<RBX::Instance>::element_type **v14; // rcx
  boost::detail::sp_counted_base *pi; // rdi
  float v16; // [rsp+0h] [rbp-68h]
  boost::weak_ptr<RBX::Instance>::element_type *v17; // [rsp+10h] [rbp-58h]
  volatile signed __int32 *v18; // [rsp+18h] [rbp-50h]
  RBX::LayoutChangeEvent __x; // [rsp+20h] [rbp-48h] BYREF
  __m128 v20; // [rsp+40h] [rbp-28h]

  if ( value.m128_f32[0] != *((float *)this + 542)
    || (a4 = _mm_shuffle_ps(value, value, 229).m128_f32[0], a4 != *((float *)this + 543)) )
  {
    RBX::TouchScrollable::resetLastScrollInteractionTime((RBX::TouchScrollable *)((char *)this + 1368));
    isNanInf = RBX::Math::isNanInf(value.m128_f32[0], a4);
    v5 = value;
    if ( isNanInf )
      v5.m128_f32[0] = *((float *)this + 542);
    v16 = v5.m128_f32[0];
    v6 = _mm_shuffle_ps(v5, v5, 229);
    v20 = v6;
    if ( RBX::Math::isNanInf(v6.m128_f32[0], v5.m128_f32[0]) )
    {
      v20 = (__m128)*((unsigned int *)this + 543);
      v6 = _mm_shuffle_ps(_mm_shuffle_ps(v20, v5, 0), v5, 226);
      v16 = v6.m128_f32[0];
    }
    *(double *)v6.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
    v7 = fmaxf(v6.m128_f32[0], 0.0);
    v6.m128_f32[0] = fminf(
                       fmaxf(_mm_shuffle_ps(v6, v6, 229).m128_f32[0], 0.0) + *((float *)this + 350),
                       fmaxf(0.0 - *((float *)this + 350), v20.m128_f32[0]));
    v8 = fminf(v7 + *((float *)this + 349), fmaxf(0.0 - *((float *)this + 349), v16));
    if ( v8 != *((float *)this + 542) || v6.m128_f32[0] != *((float *)this + 543) )
    {
      *((float *)this + 542) = v8;
      *((_DWORD *)this + 543) = v6.m128_i32[0];
      v9 = RBX::weak_from<RBX::ScrollingFrame>(this);
      if ( v18 )
      {
        v10 = *((_DWORD *)v18 + 2);
        v11 = 0;
        while ( v10 )
        {
          v12 = v10;
          v10 = _InterlockedCompareExchange(v18 + 2, v10 + 1, v10);
          if ( v12 == v10 )
          {
            v11 = v17;
            if ( !_InterlockedSub(v18 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::ScrollingFrame *, boost::detail::sp_counted_base *))(*(_QWORD *)v18 + 16LL))(
                v18,
                this,
                v9.pn.pi_);
              if ( !_InterlockedSub(v18 + 3, 1u) )
                (*(void (__fastcall **)())(*(_QWORD *)v18 + 24LL))();
            }
            break;
          }
        }
        v13 = (boost::detail::sp_counted_base *)v18;
      }
      else
      {
        v13 = 0;
        v11 = 0;
      }
      __x.instance.px = v11;
      __x.instance.pn.pi_ = v13;
      if ( v13 )
        _InterlockedAdd(&v13->weak_count_, 1u);
      __x.descriptor = &stru_2A74BB0;
      v14 = (boost::weak_ptr<RBX::Instance>::element_type **)*((_QWORD *)eventQueue + 1);
      if ( (unsigned __int64)v14 < *((_QWORD *)eventQueue + 2) )
      {
        *v14 = v11;
        v14[1] = (boost::weak_ptr<RBX::Instance>::element_type *)__x.instance.pn.pi_;
        __x.instance = 0;
        v14[2] = (boost::weak_ptr<RBX::Instance>::element_type *)&stru_2A74BB0;
        *((_QWORD *)eventQueue + 1) += 24LL;
        if ( !v13 )
          return;
        goto LABEL_27;
      }
      std::vector<RBX::LayoutChangeEvent>::__push_back_slow_path<RBX::LayoutChangeEvent>(eventQueue, &__x);
      pi = __x.instance.pn.pi_;
      if ( __x.instance.pn.pi_ && !_InterlockedSub(&__x.instance.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      if ( v13 )
      {
LABEL_27:
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
  }
}


// Address: 0x1a9a990 | Name: _ZNK3RBX14ScrollingFrame33scaleScrollBarSizeElasticBoundingEffff
float __fastcall RBX::ScrollingFrame::scaleScrollBarSizeElasticBounding(
        const RBX::ScrollingFrame *this,
        float result,
        float size,
        float scrollPosition,
        float windowSize,
        float canvasSize)
{
  float v6; // xmm2_4

  if ( size <= windowSize )
  {
    if ( size >= 0.0 )
      return result;
    v6 = scrollPosition * -0.2;
  }
  else
  {
    size = size - windowSize;
    v6 = scrollPosition * 0.2;
  }
  return result * (float)(1.0 - fminf(size / v6, 1.0));
}


// Address: 0x1a9a9d0 | Name: _ZN3RBX14ScrollingFrame17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::ScrollingFrame::onServiceProvider(
        RBX::ScrollingFrame *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  volatile signed __int32 *v5; // rdi
  RBX::TouchScrollable *v6; // r14
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  rbx::signals::slot_base *p; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v9; // rsi
  rbx::signals::slot_base *v10; // rdi
  rbx::signals::slot_base *v11; // rdi
  rbx::signals::connection *v12; // r12
  rbx::signals::slot_base *v13; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ScrollingFrame,const boost::shared_ptr<RBX::Instance> &>,boost::_bi::list2<boost::_bi::value<RBX::ScrollingFrame *>,boost::arg<1> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( oldProvider )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 294);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 295);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 296);
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 297);
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 293);
    *((_OWORD *)this + 146) = 0;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::GuiObject::onServiceProvider((RBX::GuiObject *)this, oldProvider, newProvider);
  RBX::IStepped::onServiceProviderIStepped((RBX::IStepped *)this + 56, oldProvider, newProvider);
  if ( newProvider )
  {
    v6 = (RBX::TouchScrollable *)((char *)this + 1368);
    RBX::TouchScrollable::newServiceProvider((RBX::TouchScrollable *)((char *)this + 1368));
    px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(newProvider)->px;
    if ( px )
    {
      function.f_ = (boost::_mfi::mf1<void,RBX::ScrollingFrame,const boost::shared_ptr<RBX::Instance> &>)(unsigned __int64)RBX::ScrollingFrame::globalInputEnded;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ScrollingFrame,boost::shared_ptr<RBX::Instance> const&>,boost::_bi::list2<boost::_bi::value<RBX::ScrollingFrame*>,boost::arg<1>>>>(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>,bool)> *)&px[2].guid,
        &function);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 294, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 294);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 294, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    v9 = RBX::ServiceProvider::refByClass<RBX::GuiService>(newProvider)->px;
    if ( v9 )
    {
      function.f_ = (boost::_mfi::mf1<void,RBX::ScrollingFrame,const boost::shared_ptr<RBX::Instance> &>)(unsigned __int64)RBX::ScrollingFrame::selectedGuiObjectChanged;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ScrollingFrame,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::ScrollingFrame*>,boost::arg<1>>>>(
        &v9->propertyChangedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::ScrollingFrame,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::ScrollingFrame *>,boost::arg<1> > > *)&function);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 295, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 295);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 295, &other);
      }
      v10 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v10);
    }
    function.f_ = (boost::_mfi::mf1<void,RBX::ScrollingFrame,const boost::shared_ptr<RBX::Instance> &>)_mm_loadl_epi64((const __m128i *)off_29D2530);
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::TouchScrollable>,boost::_bi::list1<boost::_bi::value<RBX::ScrollingFrame *>>>>(
      (rbx::signal<void ()> *)this + 75,
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::TouchScrollable>,boost::_bi::list1<boost::_bi::value<RBX::ScrollingFrame *> > > *)&function);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 296, &other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 296);
      rbx::signals::connection::operator=((rbx::signals::connection *)this + 296, &other);
    }
    v11 = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(v11);
    function.f_ = (boost::_mfi::mf1<void,RBX::ScrollingFrame,const boost::shared_ptr<RBX::Instance> &>)_mm_loadl_epi64((const __m128i *)&off_29D2538);
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::TouchScrollable>,boost::_bi::list1<boost::_bi::value<RBX::ScrollingFrame *>>>>(
      (rbx::signal<void ()> *)this + 76,
      (const boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::TouchScrollable>,boost::_bi::list1<boost::_bi::value<RBX::ScrollingFrame *> > > *)&function);
    v12 = (rbx::signals::connection *)((char *)this + 2376);
    if ( rbx::signals::connection::operator!=(v12, &other) )
    {
      rbx::signals::connection::disconnect(v12);
      rbx::signals::connection::operator=(v12, &other);
    }
    v13 = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v13);
    }
    RBX::TouchScrollable::findScrollableParent(v6);
  }
}


// Address: 0x1a9acb0 | Name: _ZN3RBX14ScrollingFrame16globalInputEndedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::ScrollingFrame::globalInputEnded(
        RBX::ScrollingFrame *this,
        const boost::shared_ptr<RBX::Instance> *event)
{
  RBX::ScrollingFrame *v2; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v6; // r14
  RBX::ScrollingFrame *i; // rax
  __int64 v8; // r14
  RBX::Reflection::ClassDescriptor *v9; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v10; // rbx
  volatile signed __int32 *v11; // rdi

  v2 = this;
  RBX::TouchScrollable::globalInputEnded((RBX::TouchScrollable *)((char *)this + 1368), event);
  px = event->px;
  if ( event->px )
  {
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && *((boost::shared_ptr<RBX::Instance>::element_type **)this + 287) == px )
    {
      v6 = (volatile signed __int32 *)*((_QWORD *)this + 288);
      *(_OWORD *)((char *)this + 2296) = 0;
      if ( v6 )
      {
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
      *((_BYTE *)this + 1380) = 0;
      for ( i = (RBX::ScrollingFrame *)*((_QWORD *)this + 11); i; i = (RBX::ScrollingFrame *)*((_QWORD *)i + 11) )
        v2 = i;
      v8 = *((_QWORD *)v2 + 3);
      v9 = Class_getDescriptorPtr(0);
      if ( v2 )
      {
        if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)v9 + 363) <= *((unsigned __int16 *)v9
                                                                                                + 364) )
        {
          v10 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v2)->px;
          if ( v10 )
          {
            v10[1].parent = 0;
            v11 = (volatile signed __int32 *)v10[1].onDemandPtr.px;
            if ( v11 )
            {
              if ( !_InterlockedSub(v11 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
              v10[1].onDemandPtr.px = 0;
            }
          }
        }
      }
    }
  }
}


// Address: 0x1a9adf0 | Name: _ZN3RBX14ScrollingFrame24selectedGuiObjectChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ScrollingFrame::selectedGuiObjectChanged(
        RBX::ScrollingFrame *this,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  RBX::ScrollingFrame *v5; // rax
  RBX::ScrollingFrame *v6; // rbx
  __int64 v7; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  RBX::GuiObject *SelectedGuiObjectLua; // rax
  RBX::GuiObject *parent; // rcx
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm6
  __m128 v16; // xmm7
  float v17; // xmm2_4
  float v18; // xmm4_4
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  float x; // xmm5_4
  float v22; // xmm6_4
  float v23; // xmm2_4
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __m128 v26; // xmm0
  __m128 v27; // xmm0
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  float v30; // xmm1_4
  float v31; // xmm1_4
  __m128 v32; // [rsp+0h] [rbp-68h]
  __m128 v33; // [rsp+0h] [rbp-68h]
  __m128 v34; // [rsp+0h] [rbp-68h]
  __m128 v35; // [rsp+10h] [rbp-58h]
  __m128 v36; // [rsp+10h] [rbp-58h]
  __m128 v37; // [rsp+10h] [rbp-58h]
  __m128 v38; // [rsp+30h] [rbp-38h]

  if ( !this )
    return;
  v5 = (RBX::ScrollingFrame *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    do
    {
      v6 = v5;
      v5 = (RBX::ScrollingFrame *)*((_QWORD *)v5 + 11);
    }
    while ( v5 );
  }
  else
  {
    v6 = this;
  }
  v7 = *((_QWORD *)v6 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return;
  px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v6)->px;
  if ( !px || !*((_BYTE *)this + 2128) )
    return;
  if ( desc == &stru_2A45618 )
  {
    SelectedGuiObjectLua = RBX::GuiService::getSelectedGuiObjectLua((const RBX::GuiService *)px);
    if ( !SelectedGuiObjectLua )
      return;
  }
  else
  {
    if ( desc != &stru_2A45678 )
      return;
    SelectedGuiObjectLua = RBX::GuiService::getSelectedCoreGuiObjectLua((const RBX::GuiService *)px);
    if ( !SelectedGuiObjectLua )
      return;
  }
  parent = SelectedGuiObjectLua;
  while ( 1 )
  {
    parent = (RBX::GuiObject *)parent->parent;
    if ( parent == (RBX::GuiObject *)this )
      break;
    if ( !parent )
      return;
  }
  Rect2D = RBX::GuiBase2d::getRect2D(SelectedGuiObjectLua);
  *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.min;
  v14 = _mm_shuffle_ps(v2, v2, 229);
  v32 = v14;
  v13 = _mm_shuffle_ps(v3, v3, 229);
  *(double *)v14.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 728LL))(this);
  v15 = v13;
  v16 = v32;
  v17 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
  v18 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
  v19 = v13;
  v19.m128_f32[0] = v13.m128_f32[0] - v32.m128_f32[0];
  if ( (float)(v18 - v17) < (float)(v13.m128_f32[0] - v32.m128_f32[0]) )
  {
    if ( v32.m128_f32[0] < v18 )
    {
      v20 = 0;
      x = Rect2D.max.x;
      v22 = Rect2D.min.x;
      if ( v17 >= v13.m128_f32[0] )
        v20 = _mm_shuffle_ps(
                _mm_shuffle_ps(_mm_xor_ps(v19, *(__m128 *)&stru_3E4970.x), (__m128)0LL, 64),
                (__m128)0LL,
                226);
      goto LABEL_26;
    }
    v20 = _mm_shuffle_ps(_mm_shuffle_ps(v19, (__m128)0LL, 0), (__m128)0LL, 226);
LABEL_25:
    x = Rect2D.max.x;
    v22 = Rect2D.min.x;
    goto LABEL_26;
  }
  if ( v13.m128_f32[0] > v18 )
  {
    v15.m128_f32[0] = v13.m128_f32[0] - v18;
    v20 = _mm_shuffle_ps(_mm_shuffle_ps(v15, (__m128)0LL, 0), (__m128)0LL, 226);
    goto LABEL_25;
  }
  v20 = 0;
  x = Rect2D.max.x;
  v22 = Rect2D.min.x;
  if ( v17 > v32.m128_f32[0] )
  {
    v16.m128_f32[0] = v32.m128_f32[0] - v17;
    v20 = _mm_shuffle_ps(_mm_shuffle_ps(v16, (__m128)0LL, 0), (__m128)0LL, 226);
  }
LABEL_26:
  v23 = x - v22;
  if ( (float)(v13.m128_f32[0] - v14.m128_f32[0]) >= (float)(x - v22) )
  {
    if ( x <= v13.m128_f32[0] )
    {
      if ( v14.m128_f32[0] > v22 )
        v20.m128_f32[0] = v22 - v14.m128_f32[0];
    }
    else
    {
      v20.m128_f32[0] = x - v13.m128_f32[0];
    }
    goto LABEL_37;
  }
  if ( v22 < v13.m128_f32[0] )
  {
    if ( v14.m128_f32[0] < x )
      goto LABEL_37;
    v23 = -v23;
  }
  v20.m128_f32[0] = v23;
LABEL_37:
  v24 = 0;
  if ( v20.m128_f32[0] != 0.0 || (v13 = _mm_shuffle_ps(v20, v20, 229), v13.m128_f32[0] != 0.0) )
  {
    v33 = v20;
    *(double *)v24.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 384LL))(this);
    v25 = _mm_sub_ps(v13, v24);
    v26 = (__m128)*((unsigned int *)this + 542);
    v35 = v26;
    *(double *)v26.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 384LL))(this);
    v38 = v26;
    v27 = (__m128)*((unsigned int *)this + 543);
    v36 = _mm_unpacklo_ps(v35, v27);
    *(double *)v27.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 384LL))(this);
    v28 = _mm_add_ps(
            _mm_mul_ps(
              _mm_sub_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v36, v25, 1), v25, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v27, v38, 1), v38, 226)),
              _mm_div_ps(v33, v25)),
            v36);
    if ( v28.m128_f32[0] != *((float *)this + 542)
      || _mm_shuffle_ps(v28, v28, 229).m128_f32[0] != *((float *)this + 543) )
    {
      RBX::TouchScrollable::resetLastScrollInteractionTime((RBX::TouchScrollable *)((char *)this + 1368));
      if ( RBX::Math::isNanInf(v28.m128_f32[0], v28.m128_f32[0]) )
        v28.m128_f32[0] = *((float *)this + 542);
      v34 = v28;
      v29 = _mm_shuffle_ps(v34, v34, 229);
      v37.m128_i32[0] = v29.m128_i32[0];
      if ( RBX::Math::isNanInf(v29.m128_f32[0], v28.m128_f32[0]) )
      {
        v37 = (__m128)*((unsigned int *)this + 543);
        v29 = _mm_shuffle_ps(_mm_shuffle_ps(v37, v28, 0), v28, 226);
        v34.m128_i32[0] = v29.m128_i32[0];
      }
      *(double *)v29.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
      v30 = fmaxf(v29.m128_f32[0], 0.0);
      v29.m128_f32[0] = fminf(
                          fmaxf(_mm_shuffle_ps(v29, v29, 229).m128_f32[0], 0.0) + *((float *)this + 350),
                          fmaxf(0.0 - *((float *)this + 350), v37.m128_f32[0]));
      v31 = fminf(v30 + *((float *)this + 349), fmaxf(0.0 - *((float *)this + 349), v34.m128_f32[0]));
      if ( v31 != *((float *)this + 542) || v29.m128_f32[0] != *((float *)this + 543) )
      {
        *((float *)this + 542) = v31;
        *((_DWORD *)this + 543) = v29.m128_i32[0];
        RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74BB0);
      }
    }
  }
}


// Address: 0x1a9b1e0 | Name: _ZN3RBX14ScrollingFrame17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ScrollingFrame::onPropertyChanged(
        RBX::ScrollingFrame *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  RBX::GuiObject::onPropertyChanged((RBX::GuiObject *)this, descriptor);
  if ( descriptor == &stru_2A41DB0 )
    RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
}


// Address: 0x1a9b210 | Name: _ZNK3RBX14ScrollingFrame20getOverrideInstancesEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::OverrideInstanceMap *__fastcall RBX::ScrollingFrame::getOverrideInstances(
        RBX::Instance::OverrideInstanceMap *__return_ptr retstr,
        const RBX::ScrollingFrame *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  RBX::GuiObject::getOverrideInstances(retstr, (const RBX::GuiObject *)this, p);
  return retstr;
}


// Address: 0x1a9b220 | Name: _ZN3RBX14ScrollingFrame14onChildChangedEPNS_8InstanceERKNS_10Reflection18PropertyDescriptorE
// attributes: thunk
void __fastcall RBX::ScrollingFrame::onChildChanged(
        RBX::ScrollingFrame *this,
        RBX::Instance *child,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  RBX::Instance::onChildChanged((RBX::Instance *)this, child, desc);
}


// Address: 0x1a9b230 | Name: _ZNK3RBX14ScrollingFrame24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
bool __fastcall RBX::ScrollingFrame::isPropertyHiddenInStudio(
        const RBX::ScrollingFrame *this,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  return 0;
}


// Address: 0x1a9b240 | Name: _ZNK3RBX14ScrollingFrame16getVisibleRect2DEv
RBX::Rect2D __fastcall RBX::ScrollingFrame::getVisibleRect2D(const RBX::ScrollingFrame *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = *(G3D::Vector2 *)((char *)this + 2252);
  result.max = *(G3D::Vector2 *)((char *)this + 2260);
  return result;
}


// Address: 0x1a9b260 | Name: _ZThn1368_NK3RBX14ScrollingFrame16getVisibleRect2DEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::getVisibleRect2D(const RBX::ScrollingFrame *this)
{
  ;
}


// Address: 0x1a9b280 | Name: _ZNK3RBX14ScrollingFrame13getMaxSizeLuaEv
RBX::Vector2 __fastcall RBX::ScrollingFrame::getMaxSizeLua(const RBX::ScrollingFrame *this)
{
  return (*(RBX::Vector2 (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
}


// Address: 0x1a9b290 | Name: _ZNK3RBX14ScrollingFrame10getMaxSizeEv
RBX::Vector2 __fastcall RBX::ScrollingFrame::getMaxSize(const RBX::ScrollingFrame *this)
{
  return *(RBX::Vector2 *)((char *)this + 2268);
}


// Address: 0x1a9b2a0 | Name: _ZThn1368_NK3RBX14ScrollingFrame10getMaxSizeEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::getMaxSize(const RBX::ScrollingFrame *this)
{
  ;
}


// Address: 0x1a9b2b0 | Name: _ZN3RBX14ScrollingFrame21updateElasticBoundingEv
void __fastcall RBX::ScrollingFrame::updateElasticBounding(RBX::ScrollingFrame *this)
{
  __m128 v1; // xmm1
  __m128 v2; // xmm0
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v4; // xmm1
  float v5; // xmm0_4
  char v6; // al
  __m128 v7; // xmm0
  __m128 v8; // xmm3
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm0_4
  float v12; // xmm3_4
  float v13; // [rsp+20h] [rbp-18h]

  v1 = (__m128)*((unsigned int *)this + 347);
  v2 = 0;
  if ( v1.m128_f32[0] != 0.0 || (v1 = (__m128)*((unsigned int *)this + 348), v1.m128_f32[0] != 0.0) )
  {
    if ( *((_DWORD *)this + 346) != 2 )
    {
      Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
      *(G3D::Vector2 *)v1.m128_f32 = Rect2D.max;
      *(G3D::Vector2 *)v2.m128_f32 = Rect2D.min;
      v13 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0] - _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
      v4 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 696LL))(this)
        && (float)(Rect2D.max.x - Rect2D.min.x) > 0.0 )
      {
        v5 = (1.0 - 1.0
                  / (fabs(*((float *)this + 347)) * 0.550000011920929 / (float)(Rect2D.max.x - Rect2D.min.x) + 1.0))
           * (float)(Rect2D.max.x - Rect2D.min.x);
        v4 = 0;
        v4.m128_f32[0] = v5;
      }
      v6 = (*(__int64 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 688LL))(this);
      if ( v13 > 0.0 && v6 )
      {
        v7 = 0;
        v7.m128_f32[0] = (1.0 - 1.0 / (fabs(*((float *)this + 348)) * 0.550000011920929 / v13 + 1.0)) * v13;
        v8 = _mm_shuffle_ps(_mm_shuffle_ps(v7, v4, 0), v4, 226);
      }
      else
      {
        v8 = v4;
      }
      v9 = *((float *)this + 349);
      v10 = *((float *)this + 350);
      v11 = fmaxf(v8.m128_f32[0], v9);
      v12 = fmaxf(_mm_shuffle_ps(v8, v8, 229).m128_f32[0], v10);
      if ( v11 != v9 || v12 != v10 )
      {
        *((float *)this + 349) = v11;
        *((float *)this + 350) = v12;
        RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
      }
    }
  }
}


// Address: 0x1a9b450 | Name: _ZThn1368_N3RBX14ScrollingFrame21updateElasticBoundingEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::updateElasticBounding(RBX::ScrollingFrame *this)
{
  __m128 v1; // xmm1
  float *v2; // rbx
  __m128 v3; // xmm0
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v5; // xmm1
  float v6; // xmm0_4
  char v7; // al
  __m128 v8; // xmm0
  __m128 v9; // xmm3
  float v10; // xmm2_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // [rsp+20h] [rbp-18h]

  v1 = (__m128)*((unsigned int *)this + 5);
  v2 = (float *)((char *)this - 1368);
  v3 = 0;
  if ( v1.m128_f32[0] != 0.0 || (v1 = (__m128)*((unsigned int *)v2 + 348), v1.m128_f32[0] != 0.0) )
  {
    if ( *((_DWORD *)v2 + 346) != 2 )
    {
      Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this - 3);
      *(G3D::Vector2 *)v1.m128_f32 = Rect2D.max;
      *(G3D::Vector2 *)v3.m128_f32 = Rect2D.min;
      v14 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0] - _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
      v5 = 0;
      if ( (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)v2 + 696LL))(v2)
        && (float)(Rect2D.max.x - Rect2D.min.x) > 0.0 )
      {
        v6 = (1.0 - 1.0 / (fabs(v2[347]) * 0.550000011920929 / (float)(Rect2D.max.x - Rect2D.min.x) + 1.0))
           * (float)(Rect2D.max.x - Rect2D.min.x);
        v5 = 0;
        v5.m128_f32[0] = v6;
      }
      v7 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)v2 + 688LL))(v2);
      if ( v14 > 0.0 && v7 )
      {
        v8 = 0;
        v8.m128_f32[0] = (1.0 - 1.0 / (fabs(v2[348]) * 0.550000011920929 / v14 + 1.0)) * v14;
        v9 = _mm_shuffle_ps(_mm_shuffle_ps(v8, v5, 0), v5, 226);
      }
      else
      {
        v9 = v5;
      }
      v10 = v2[349];
      v11 = v2[350];
      v12 = fmaxf(v9.m128_f32[0], v10);
      v13 = fmaxf(_mm_shuffle_ps(v9, v9, 229).m128_f32[0], v11);
      if ( v12 != v10 || v13 != v11 )
      {
        v2[349] = v12;
        v2[350] = v13;
        RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)v2);
      }
    }
  }
}


// Address: 0x1a9b600 | Name: _ZNK3RBX14ScrollingFrame30calculateCanvasPositionClampedEN3G3D7Vector2E
__m128 __fastcall RBX::ScrollingFrame::calculateCanvasPositionClamped(
        const RBX::ScrollingFrame *this,
        __m128 desiredValue,
        float a3)
{
  bool isNanInf; // al
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v7; // [rsp+0h] [rbp-28h]
  __m128 v8; // [rsp+10h] [rbp-18h]

  isNanInf = RBX::Math::isNanInf(desiredValue.m128_f32[0], a3);
  v4 = desiredValue;
  if ( isNanInf )
    v4.m128_f32[0] = *((float *)this + 542);
  v7 = v4;
  v5 = _mm_shuffle_ps(v4, v4, 229);
  v8 = v5;
  if ( RBX::Math::isNanInf(v5.m128_f32[0], v4.m128_f32[0]) )
  {
    v8 = (__m128)*((unsigned int *)this + 543);
    v5 = _mm_shuffle_ps(_mm_shuffle_ps(v8, v4, 0), v4, 226);
    v7 = v5;
  }
  *(double *)v5.m128_u64 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
  return _mm_min_ps(
           _mm_add_ps(_mm_max_ps(v5, (__m128)0LL), (__m128)*(unsigned __int64 *)((char *)this + 1396)),
           _mm_max_ps(
             _mm_sub_ps((__m128)0LL, (__m128)*(unsigned __int64 *)((char *)this + 1396)),
             _mm_shuffle_ps(_mm_shuffle_ps(v8, v7, 0), v7, 226)));
}


// Address: 0x1a9b6a0 | Name: _ZNK3RBX14ScrollingFrame18getCanvasRectLocalEv
RBX::Rect2D __fastcall RBX::ScrollingFrame::getCanvasRectLocal(const RBX::ScrollingFrame *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = *(G3D::Vector2 *)((char *)this + 2220);
  result.max = *(G3D::Vector2 *)((char *)this + 2228);
  return result;
}


// Address: 0x1a9b6c0 | Name: _ZThn1368_NK3RBX14ScrollingFrame18getCanvasRectLocalEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::getCanvasRectLocal(const RBX::ScrollingFrame *this)
{
  ;
}


// Address: 0x1a9b6e0 | Name: _ZNK3RBX14ScrollingFrame13getCanvasRectEv
RBX::Rect2D __fastcall RBX::ScrollingFrame::getCanvasRect(const RBX::ScrollingFrame *this)
{
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  result.min = *(G3D::Vector2 *)((char *)this + 2236);
  result.max = *(G3D::Vector2 *)((char *)this + 2244);
  return result;
}


// Address: 0x1a9b700 | Name: _ZNK3RBX14ScrollingFrame14calculateInsetERKN3G3D7Vector2ES4_
RBX::Rect2D __fastcall RBX::ScrollingFrame::calculateInset(
        const RBX::ScrollingFrame *this,
        const RBX::Vector2 *absoluteSize,
        const RBX::Vector2 *parentSize)
{
  __m128 v3; // xmm1
  __m128 v6; // xmm0
  int v7; // ecx
  int v8; // edi
  int v9; // edx
  unsigned int x_low; // esi
  float y; // eax
  float v12; // xmm3_4
  __m128i v13; // xmm1
  float v14; // xmm1_4
  __m128i v15; // xmm3
  __m128i v16; // xmm2
  __m128i v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  G3D::Vector2 v21; // xmm2_8
  RBX::UDim2 v24; // [rsp+0h] [rbp-38h] BYREF
  __m128 v25; // [rsp+10h] [rbp-28h]
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v24 = *(RBX::UDim2 *)((char *)this + 2152);
  v6 = RBX::UDim2::operator*(&v24, (__m128)*(_QWORD *)parentSize, v3);
  v7 = *((_DWORD *)this + 533);
  v8 = *((_DWORD *)this + 545);
  v9 = *((_DWORD *)this + 546);
  x_low = LODWORD(absoluteSize->x);
  y = absoluteSize->y;
  if ( v8 == 2 )
  {
    v12 = (float)v7;
LABEL_5:
    v13 = _mm_cvtsi32_si128(x_low);
    *(float *)v13.m128i_i32 = *(float *)v13.m128i_i32 - v12;
    x_low = _mm_cvtsi128_si32(v13);
    goto LABEL_6;
  }
  if ( v8 == 1 )
  {
    v12 = (float)v7;
    if ( _mm_shuffle_ps(v6, v6, 229).m128_f32[0] > (float)(y - (float)v7) )
      goto LABEL_5;
  }
LABEL_6:
  if ( v9 == 2 )
  {
    v14 = (float)v7;
    v15 = _mm_cvtsi32_si128(x_low);
LABEL_10:
    v16 = _mm_cvtsi32_si128(LODWORD(y));
    *(float *)v16.m128i_i32 = *(float *)v16.m128i_i32 - v14;
    y = COERCE_FLOAT(_mm_cvtsi128_si32(v16));
    goto LABEL_11;
  }
  v15 = _mm_cvtsi32_si128(x_low);
  if ( v9 == 1 )
  {
    v14 = (float)v7;
    if ( v6.m128_f32[0] > (float)(*(float *)v15.m128i_i32 - (float)v7) )
      goto LABEL_10;
  }
LABEL_11:
  v17 = _mm_cvtsi32_si128(LODWORD(y));
  v18 = _mm_max_ps(v6, (__m128)_mm_unpacklo_epi32(v15, v17));
  v25 = v18;
  v24.x = (RBX::UDim)*((_QWORD *)this + 271);
  RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v18.m128_f32 = G3D::Vector2::operator/((const G3D::Vector2 *)&v24, *(float *)v17.m128i_i32);
  v19 = _mm_sub_ps(v25, v18);
  v20 = _mm_xor_ps(v18, *(__m128 *)&stru_3E4970.x);
  v21 = (G3D::Vector2)_mm_min_ps(v19, v20).m128_u64[0];
  result.max = (G3D::Vector2)_mm_max_ps(v19, v20).m128_u64[0];
  result.min = v21;
  return result;
}


// Address: 0x1a9b800 | Name: _ZNK3RBX14ScrollingFrame18calculateClipInsetERKN3G3D7Vector2E
RBX::Rect2D __fastcall RBX::ScrollingFrame::calculateClipInset(
        const RBX::ScrollingFrame *this,
        const RBX::Vector2 *absoluteSize)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm0
  float v4; // xmm2_4
  float v5; // xmm4_4
  __m128 v6; // xmm3
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __m128 v10; // xmm4
  float v11; // xmm5_4
  __m128 v12; // xmm6
  __m128 v13; // xmm0
  __m128 v14; // xmm7
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  float v17; // xmm1_4
  __m128 v18; // xmm3
  __m128 v19; // xmm4
  float v20; // xmm1_4
  __m128 v21; // xmm6
  __m128 v22; // xmm7
  float v23; // [rsp+Ch] [rbp-2Ch]
  RBX::UDim2 v24; // [rsp+10h] [rbp-28h] BYREF
  RBX::Rect2D result; // 0:xmm0_8.8,8:xmm1_8.8

  v2.m128_f32[0] = (float)*((int *)this + 326) + (float)*((int *)this + 533);
  v23 = v2.m128_f32[0];
  v24 = *(RBX::UDim2 *)((char *)this + 2152);
  v3 = RBX::UDim2::operator*(&v24, (__m128)*(_QWORD *)absoluteSize, v2);
  v4 = v3.m128_f32[0];
  v5 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  v6 = (__m128)_mm_loadl_epi64((const __m128i *)absoluteSize);
  v7 = _mm_add_ps(v6, (__m128)0LL);
  v8 = _mm_min_ps(v7, (__m128)0LL);
  v9 = _mm_max_ps(v7, (__m128)0LL);
  if ( v5 > *(float *)_mm_shuffle_epi32((__m128i)v6, 229).m128i_i32 )
  {
    v10 = _mm_shuffle_ps(v8, v8, 229);
    LODWORD(v11) = _mm_shuffle_ps(v9, v9, 229).m128_u32[0];
    if ( !*((_DWORD *)this + 544) )
    {
      v20 = v9.m128_f32[0] - v23;
      v21 = v8;
      v21.m128_f32[0] = fminf(v8.m128_f32[0], v20);
      v22 = v10;
      v22.m128_f32[0] = fminf(v10.m128_f32[0], v11);
      v8.m128_f32[0] = fmaxf(v8.m128_f32[0], v20);
      v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v11);
      v9 = _mm_unpacklo_ps(v8, v10);
      v8 = _mm_unpacklo_ps(v21, v22);
      if ( v4 > v6.m128_f32[0] )
        goto LABEL_5;
      goto LABEL_8;
    }
    v12 = (__m128)LODWORD(v23);
    v12.m128_f32[0] = v23 + v8.m128_f32[0];
    v10.m128_f32[0] = v10.m128_f32[0] + 0.0;
    v13 = v12;
    v13.m128_f32[0] = fminf(v12.m128_f32[0], v9.m128_f32[0]);
    v14 = v10;
    v14.m128_f32[0] = fminf(v10.m128_f32[0], v11);
    v8 = _mm_unpacklo_ps(v13, v14);
    v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v9.m128_f32[0]);
    v10.m128_f32[0] = fmaxf(v10.m128_f32[0], v11);
    v9 = _mm_unpacklo_ps(v12, v10);
  }
  if ( v4 > v6.m128_f32[0] )
  {
LABEL_5:
    v15 = v8;
    v15.m128_f32[0] = fminf(v8.m128_f32[0], v9.m128_f32[0]);
    v16 = v8;
    v8.m128_f32[0] = fmaxf(v8.m128_f32[0], v9.m128_f32[0]);
    v17 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0] - v23;
    v18 = _mm_shuffle_ps(v16, v16, 229);
    v19 = v18;
    v19.m128_f32[0] = fminf(v18.m128_f32[0], v17);
    v18.m128_f32[0] = fmaxf(v18.m128_f32[0], v17);
    v9.m128_u64[0] = _mm_unpacklo_ps(v8, v18).m128_u64[0];
    v8.m128_u64[0] = _mm_unpacklo_ps(v15, v19).m128_u64[0];
  }
LABEL_8:
  result.min = *(G3D::Vector2 *)v8.m128_f32;
  result.max = *(G3D::Vector2 *)v9.m128_f32;
  return result;
}


// Address: 0x1a9b990 | Name: _ZN3RBX14ScrollingFrame19setParentScrollableEN5boost8weak_ptrINS_15TouchScrollableEEE
void __fastcall RBX::ScrollingFrame::setParentScrollable(
        RBX::ScrollingFrame *this,
        boost::weak_ptr<RBX::TouchScrollable> value)
{
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // rdi

  *((_QWORD *)this + 292) = value.px->_vptr$TouchScrollable;
  v3 = *(volatile signed __int32 **)&value.px->scrollingDirection;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 293);
  if ( v3 != v4 )
  {
    if ( v3 )
    {
      _InterlockedAdd(v3 + 3, 1u);
      v4 = (volatile signed __int32 *)*((_QWORD *)this + 293);
    }
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::TouchScrollable>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 24LL))(
          v4,
          value.px,
          value.pn.pi_);
    }
    *((_QWORD *)this + 293) = v3;
  }
}


// Address: 0x1a9b9f0 | Name: _ZThn1368_N3RBX14ScrollingFrame19setParentScrollableEN5boost8weak_ptrINS_15TouchScrollableEEE
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::setParentScrollable(
        RBX::ScrollingFrame *this,
        boost::weak_ptr<RBX::TouchScrollable> value)
{
  volatile signed __int32 *v3; // r14
  volatile signed __int32 *v4; // rdi

  *((_QWORD *)this + 121) = value.px->_vptr$TouchScrollable;
  v3 = *(volatile signed __int32 **)&value.px->scrollingDirection;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 122);
  if ( v3 != v4 )
  {
    if ( v3 )
    {
      _InterlockedAdd(v3 + 3, 1u);
      v4 = (volatile signed __int32 *)*((_QWORD *)this + 122);
    }
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, boost::weak_ptr<RBX::TouchScrollable>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 24LL))(
          v4,
          value.px,
          value.pn.pi_);
    }
    *((_QWORD *)this + 122) = v3;
  }
}


// Address: 0x1a9ba50 | Name: _ZN3RBX14ScrollingFrame15stepMouseScrollERKNS_7SteppedE
void __fastcall RBX::ScrollingFrame::stepMouseScroll(RBX::ScrollingFrame *this, const RBX::Stepped *event)
{
  __m128 v2; // xmm2
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  __m128 v7; // xmm0
  __m128 v8; // xmm0
  float v9; // xmm1_4
  float v10; // xmm1_4
  __m128 v11; // [rsp+0h] [rbp-38h]
  __m128 v12; // [rsp+10h] [rbp-28h]
  __m128 v13; // [rsp+20h] [rbp-18h]

  v2 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)this + 2276));
  v3 = (__m128)_mm_shuffle_epi32((__m128i)v2, 229);
  if ( v2.m128_f32[0] != 0.0 || v3.m128_f32[0] != 0.0 )
  {
    *((float *)this + 569) = v2.m128_f32[0] * 0.0;
    *((float *)this + 570) = v3.m128_f32[0] * 0.0;
    RBX::LayoutNode::layout(
      *((RBX::LayoutNode **)this + 48),
      "AbsoluteWindowSize",
      RBX::LayoutNode::RelayoutMode::FullRelayout);
    *(double *)v3.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 728LL))(this);
    v4 = _mm_mul_ps(_mm_mul_ps(_mm_sub_ps((__m128)0LL, v3), (__m128)xmmword_3E8550), v2);
    v5 = (__m128)*((unsigned __int64 *)this + 271);
    v6 = _mm_add_ps(v4, v5);
    v7 = _mm_cmpeq_ps(v5, v6);
    v13 = _mm_shuffle_ps(v7, v7, 212);
    if ( (v13.m128_i8[0] & 1) == 0 || (v13.m128_i8[8] & 1) == 0 )
    {
      RBX::TouchScrollable::resetLastScrollInteractionTime((RBX::TouchScrollable *)((char *)this + 1368));
      if ( RBX::Math::isNanInf(v6.m128_f32[0], v6.m128_f32[0]) )
        v6.m128_f32[0] = *((float *)this + 542);
      v11 = v6;
      v8 = _mm_shuffle_ps(v11, v11, 229);
      v12.m128_i32[0] = v8.m128_i32[0];
      if ( RBX::Math::isNanInf(v8.m128_f32[0], v6.m128_f32[0]) )
      {
        v12 = (__m128)*((unsigned int *)this + 543);
        v8 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v6, 0), v6, 226);
        v11.m128_i32[0] = v8.m128_i32[0];
      }
      *(double *)v8.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
      v9 = fmaxf(v8.m128_f32[0], 0.0);
      v8.m128_f32[0] = fminf(
                         fmaxf(_mm_shuffle_ps(v8, v8, 229).m128_f32[0], 0.0) + *((float *)this + 350),
                         fmaxf(0.0 - *((float *)this + 350), v12.m128_f32[0]));
      v10 = fminf(v9 + *((float *)this + 349), fmaxf(0.0 - *((float *)this + 349), v11.m128_f32[0]));
      if ( v10 != *((float *)this + 542) || v8.m128_f32[0] != *((float *)this + 543) )
      {
        *((float *)this + 542) = v10;
        *((_DWORD *)this + 543) = v8.m128_i32[0];
        RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
        RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74BB0);
      }
    }
  }
}


// Address: 0x1a9bc00 | Name: _ZN3RBX14ScrollingFrame25stepElasticVelocitySpringERKNS_7SteppedERfS4_
bool __fastcall RBX::ScrollingFrame::stepElasticVelocitySpring(
        RBX::ScrollingFrame *this,
        const RBX::Stepped *event,
        float *lastElasticBounding,
        float *elasticBoundingDecreaseVelocity)
{
  __m128 v4; // xmm0
  bool result; // al
  float gameStep; // xmm0_4
  float v9; // xmm0_4
  int v10; // ebx
  float v11; // xmm0_4
  __m128 v12; // xmm1
  char v13; // al
  __m128 v14; // xmm4
  float v15; // xmm3_4
  float v16; // xmm0_4
  __m128 v17; // [rsp+0h] [rbp-48h]
  float v18; // [rsp+0h] [rbp-48h]
  __m128 v19; // [rsp+10h] [rbp-38h]

  v4 = (__m128)*(unsigned int *)lastElasticBounding;
  if ( v4.m128_f32[0] == 0.0 )
    return 0;
  if ( *((_DWORD *)this + 346) == 2 )
    return 0;
  *(double *)v4.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 640LL))(this);
  v17 = v4;
  *(double *)v4.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 640LL))(this);
  v19 = v4;
  *(double *)v4.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
  if ( v17.m128_f32[0] == fminf(v4.m128_f32[0], fmaxf(0.0, v19.m128_f32[0]))
    && _mm_shuffle_ps(v17, v17, 229).m128_f32[0] == fminf(
                                                      _mm_shuffle_ps(v4, v4, 229).m128_f32[0],
                                                      fmaxf(0.0, _mm_shuffle_ps(v19, v19, 229).m128_f32[0])) )
  {
    return 0;
  }
  gameStep = event->gameStep;
  v18 = gameStep;
  v9 = gameStep / 0.017000001;
  v10 = (int)v9;
  v11 = floorf(v9) * 0.017000001;
  v12.m128_f32[0] = *elasticBoundingDecreaseVelocity;
  v13 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)0x3F800000u, v12)) & 1;
  if ( v10 > 0 )
  {
    v14.m128_i32[0] = 1065353216;
    do
    {
      if ( (v13 & 1) != 0 )
      {
        v12.m128_f32[0] = fmaxf(
                            1.0,
                            (float)((float)((float)(v12.m128_f32[0] * -30.0) + (float)(*lastElasticBounding * 250.0))
                                  * 0.017000001)
                          + v12.m128_f32[0]);
        *elasticBoundingDecreaseVelocity = v12.m128_f32[0];
      }
      *lastElasticBounding = (float)(v12.m128_f32[0] * -0.017000001) + *lastElasticBounding;
      v12.m128_f32[0] = *elasticBoundingDecreaseVelocity;
      v13 = _mm_cvtsi128_si32((__m128i)_mm_cmpneq_ss((__m128)*(unsigned int *)elasticBoundingDecreaseVelocity, v14)) & 1;
      --v10;
    }
    while ( v10 );
  }
  v15 = v18 - v11;
  if ( v13 )
  {
    v12.m128_f32[0] = fmaxf(
                        1.0,
                        (float)((float)((float)(-30.0 * v12.m128_f32[0]) + (float)(*lastElasticBounding * 250.0)) * v15)
                      + v12.m128_f32[0]);
    *elasticBoundingDecreaseVelocity = v12.m128_f32[0];
  }
  v16 = *lastElasticBounding - (float)(v15 * v12.m128_f32[0]);
  *lastElasticBounding = v16;
  result = 1;
  if ( v16 <= 0.0 )
  {
    *lastElasticBounding = 0.0;
    *elasticBoundingDecreaseVelocity = 0.0;
  }
  return result;
}


// Address: 0x1a9bdf0 | Name: _ZN3RBX14ScrollingFrame17stepElasticBoundsERKNS_7SteppedE
void __fastcall RBX::ScrollingFrame::stepElasticBounds(RBX::ScrollingFrame *this, const RBX::Stepped *event)
{
  __m128 v2; // xmm0
  char *v3; // rax
  float v4; // xmm2_4
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  float v8; // xmm6_4
  float v9; // xmm0_4
  __m128 v10; // [rsp+0h] [rbp-38h]
  __m128 v11; // [rsp+0h] [rbp-38h]
  __m128 v12; // [rsp+0h] [rbp-38h]
  __m128 v13; // [rsp+10h] [rbp-28h]

  if ( *((_DWORD *)this + 346) != 2 )
  {
    if ( *((_QWORD *)this + 176) )
    {
      *((_DWORD *)this + 571) = 0;
      v3 = (char *)this + 2288;
    }
    else
    {
      RBX::ScrollingFrame::stepElasticVelocitySpring(this, event, (float *)this + 349, (float *)this + 571);
      RBX::ScrollingFrame::stepElasticVelocitySpring(this, event, (float *)this + 350, (float *)this + 572);
      *((_DWORD *)this + 347) = 0;
      v3 = (char *)this + 1392;
    }
    *(_DWORD *)v3 = 0;
    (*(void (__fastcall **)(RBX::ScrollingFrame *, const RBX::Stepped *))(*(_QWORD *)this + 656LL))(this, event);
    *(double *)v2.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 640LL))(this);
    v10 = v2;
    *(double *)v2.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
    if ( v10.m128_f32[0] == fminf(v2.m128_f32[0], fmaxf(0.0, v10.m128_f32[0])) )
      *((_DWORD *)this + 347) = 0;
    v4 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
    v5.m128_f32[0] = fmaxf(0.0, v4);
    if ( v4 == fminf(_mm_shuffle_ps(v2, v2, 229).m128_f32[0], v5.m128_f32[0]) )
      *((_DWORD *)this + 348) = 0;
    v11 = (__m128)*((unsigned __int64 *)this + 271);
    if ( RBX::Math::isNanInf(COERCE_FLOAT(*((_QWORD *)this + 271)), v5.m128_f32[0]) )
    {
      v5 = v11;
      v5.m128_f32[0] = *((float *)this + 542);
      v6 = v5;
    }
    else
    {
      v6 = v11;
    }
    v12 = v6;
    v7 = _mm_shuffle_ps(v6, v6, 229);
    v13.m128_i32[0] = v7.m128_i32[0];
    if ( RBX::Math::isNanInf(v7.m128_f32[0], v5.m128_f32[0]) )
    {
      v13 = (__m128)*((unsigned int *)this + 543);
      v7 = _mm_shuffle_ps(_mm_shuffle_ps(v13, v12, 0), v12, 226);
      v12.m128_i32[0] = v7.m128_i32[0];
    }
    *(double *)v7.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
    v8 = fmaxf(v7.m128_f32[0], 0.0);
    v9 = fminf(
           fmaxf(_mm_shuffle_ps(v7, v7, 229).m128_f32[0], 0.0) + *((float *)this + 350),
           fmaxf(0.0 - *((float *)this + 350), v13.m128_f32[0]));
    *((float *)this + 542) = fminf(v8 + *((float *)this + 349), fmaxf(0.0 - *((float *)this + 349), v12.m128_f32[0]));
    *((float *)this + 543) = v9;
    RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
  }
}


// Address: 0x1a9bfc0 | Name: _ZN3RBX14ScrollingFrame9onSteppedERKNS_7SteppedE
void __fastcall RBX::ScrollingFrame::onStepped(RBX::ScrollingFrame *this, const RBX::Stepped *event)
{
  RBX::TouchScrollable::stepScrollInertia((RBX::TouchScrollable *)((char *)this + 1368), event);
  RBX::ScrollingFrame::stepMouseScroll(this, event);
  RBX::TouchScrollable::stepGamepadScroll((RBX::TouchScrollable *)((char *)this + 1368), event);
  RBX::ScrollingFrame::stepElasticBounds(this, event);
}


// Address: 0x1a9c000 | Name: _ZThn1344_N3RBX14ScrollingFrame9onSteppedERKNS_7SteppedE
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::onStepped(
        RBX::ScrollingFrame *this,
        const RBX::Stepped *event)
{
  RBX::TouchScrollable::stepScrollInertia((RBX::TouchScrollable *)((char *)this + 24), event);
  RBX::ScrollingFrame::stepMouseScroll((RBX::ScrollingFrame *)((char *)this - 1344), event);
  RBX::TouchScrollable::stepGamepadScroll((RBX::TouchScrollable *)((char *)this + 24), event);
  RBX::ScrollingFrame::stepElasticBounds((RBX::ScrollingFrame *)((char *)this - 1344), event);
}


// Address: 0x1a9c090 | Name: _ZN3RBX14ScrollingFrame16scrollByPositionERKN3G3D7Vector2Eb
bool __fastcall RBX::ScrollingFrame::scrollByPosition(
        RBX::ScrollingFrame *this,
        const RBX::Vector2 *inputDelta,
        bool printWarnings)
{
  char v3; // bp
  char v4; // al
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  __m128 v13; // xmm0
  float v14; // xmm1_4
  float v15; // xmm1_4
  float v16; // xmm1_4
  float v17; // xmm3_4
  float v19; // xmm0_4
  __m128 v20; // [rsp+0h] [rbp-48h]
  __m128 v21; // [rsp+10h] [rbp-38h]

  if ( !*((_BYTE *)this + 2128) )
    return 0;
  v3 = (*(__int64 (__fastcall **)(RBX::ScrollingFrame *, const RBX::Vector2 *, bool))(*(_QWORD *)this + 688LL))(
         this,
         inputDelta,
         printWarnings);
  v4 = (*(__int64 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 696LL))(this);
  if ( !v3 && !v4 )
    return 0;
  v5 = (__m128)*((unsigned int *)this + 558);
  v5.m128_f32[0] = v5.m128_f32[0] - *((float *)this + 556);
  v6 = 0;
  v7 = 0;
  if ( v4 )
  {
    v7 = (__m128)*((unsigned int *)this + 557);
    v7.m128_f32[0] = (float)(v7.m128_f32[0] - *((float *)this + 555))
                   / (float)(*((float *)this + 565) - *((float *)this + 563));
  }
  if ( v3 )
  {
    v5.m128_f32[0] = v5.m128_f32[0] / (float)(*((float *)this + 566) - *((float *)this + 564));
    v6 = v5;
  }
  v8 = _mm_mul_ps((__m128)*(_QWORD *)inputDelta, _mm_unpacklo_ps(v7, v6));
  v9 = _mm_sub_ps((__m128)*((unsigned __int64 *)this + 271), v8);
  v10 = _mm_cmpeq_ps((__m128)*((unsigned __int64 *)this + 271), v9);
  v11 = _mm_shuffle_ps(v10, v10, 212);
  if ( (v11.m128_i8[0] & 1) == 0 || (v11.m128_i8[8] & 1) == 0 )
  {
    RBX::TouchScrollable::resetLastScrollInteractionTime((RBX::TouchScrollable *)((char *)this + 1368));
    if ( RBX::Math::isNanInf(v9.m128_f32[0], v8.m128_f32[0]) )
    {
      v8 = v9;
      v8.m128_f32[0] = *((float *)this + 542);
      v12 = v8;
    }
    else
    {
      v12 = v9;
    }
    v20 = v12;
    v13 = _mm_shuffle_ps(v12, v12, 229);
    v21.m128_i32[0] = v13.m128_i32[0];
    if ( RBX::Math::isNanInf(v13.m128_f32[0], v8.m128_f32[0]) )
    {
      v21 = (__m128)*((unsigned int *)this + 543);
      v13 = _mm_shuffle_ps(_mm_shuffle_ps(v21, v20, 0), v20, 226);
      v20.m128_i32[0] = v13.m128_i32[0];
    }
    *(double *)v13.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
    v14 = fmaxf(v13.m128_f32[0], 0.0);
    v11 = _mm_shuffle_ps(v13, v13, 229);
    v11.m128_f32[0] = fminf(
                        fmaxf(v11.m128_f32[0], 0.0) + *((float *)this + 350),
                        fmaxf(0.0 - *((float *)this + 350), v21.m128_f32[0]));
    v15 = fminf(v14 + *((float *)this + 349), fmaxf(0.0 - *((float *)this + 349), v20.m128_f32[0]));
    if ( v15 != *((float *)this + 542) || v11.m128_f32[0] != *((float *)this + 543) )
    {
      *((float *)this + 542) = v15;
      *((_DWORD *)this + 543) = v11.m128_i32[0];
      RBX::GuiBase2d::layoutPositioningChanged((RBX::GuiBase2d *)this);
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A74BB0);
    }
  }
  *(double *)v11.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
  v16 = (float)(v11.m128_f32[0] + -1.0) + 0.0;
  v17 = *((float *)this + 542);
  if ( v17 < fminf(v16, 0.0) )
    return 0;
  v19 = (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + -1.0) + 0.0;
  return (fmaxf(v19, 0.0) >= *((float *)this + 543))
       & (*((float *)this + 543) >= fminf(v19, 0.0))
       & (fmaxf(v16, 0.0) >= v17);
}


// Address: 0x1a9c2e0 | Name: _ZThn1368_N3RBX14ScrollingFrame16scrollByPositionERKN3G3D7Vector2Eb
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::scrollByPosition(
        RBX::ScrollingFrame *this,
        const RBX::Vector2 *inputDelta,
        bool printWarnings)
{
  RBX::ScrollingFrame::scrollByPosition((RBX::ScrollingFrame *)((char *)this - 1368), inputDelta, printWarnings);
}


// Address: 0x1a9c2f0 | Name: _ZNK3RBX14ScrollingFrame25canStrictlyScrollVerticalEv
bool __fastcall RBX::ScrollingFrame::canStrictlyScrollVertical(const RBX::ScrollingFrame *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v4; // xmm1
  __m128 v6; // [rsp+0h] [rbp-28h]
  __m128 v7; // [rsp+10h] [rbp-18h]

  *(double *)v1.m128_u64 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 384LL))(this);
  v7 = v1;
  v6 = v2;
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v1.m128_f32 = Rect2D.min;
  v4 = _mm_sub_ps(
         _mm_shuffle_ps(_mm_shuffle_ps(v2, v6, 17), v6, 226),
         _mm_shuffle_ps(_mm_shuffle_ps(v1, v7, 17), v7, 226));
  return v4.m128_f32[0] > (float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + 0.000099999997);
}


// Address: 0x1a9c350 | Name: _ZThn1368_NK3RBX14ScrollingFrame25canStrictlyScrollVerticalEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::canStrictlyScrollVertical(const RBX::ScrollingFrame *this)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 384LL))((char *)this - 1368);
  RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this - 3);
}


// Address: 0x1a9c3c0 | Name: _ZNK3RBX14ScrollingFrame27canStrictlyScrollHorizontalEv
bool __fastcall RBX::ScrollingFrame::canStrictlyScrollHorizontal(const RBX::ScrollingFrame *this)
{
  float v1; // xmm1_4
  RBX::Rect2D Rect2D; // kr00_16
  float v4; // [rsp+0h] [rbp-18h]

  v4 = v1 - (*(float (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 384LL))(this);
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  return v4 > (float)((float)(Rect2D.max.x - Rect2D.min.x) + 0.000099999997);
}


// Address: 0x1a9c400 | Name: _ZThn1368_NK3RBX14ScrollingFrame27canStrictlyScrollHorizontalEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::canStrictlyScrollHorizontal(const RBX::ScrollingFrame *this)
{
  (*(float (__fastcall **)(char *))(*((_QWORD *)this - 171) + 384LL))((char *)this - 1368);
  RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this - 3);
}


// Address: 0x1a9c450 | Name: _ZNK3RBX14ScrollingFrame17canScrollVerticalEv
bool __fastcall RBX::ScrollingFrame::canScrollVertical(const RBX::ScrollingFrame *this)
{
  int v1; // eax
  char v2; // cl
  bool result; // al
  unsigned int v4; // eax

  v1 = *((_DWORD *)this + 344);
  if ( v1 != 4 && v1 != 2 )
    return 0;
  v2 = (*(__int64 (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 704LL))(this);
  result = 1;
  if ( !v2 )
  {
    v4 = *((_DWORD *)this + 346);
    if ( v4 > 2 )
      return 0;
    else
      return v4 & 1;
  }
  return result;
}


// Address: 0x1a9c490 | Name: _ZThn1368_NK3RBX14ScrollingFrame17canScrollVerticalEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::canScrollVertical(const RBX::ScrollingFrame *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 2);
  if ( v1 == 4 || v1 == 2 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 704LL))((char *)this - 1368);
}


// Address: 0x1a9c4e0 | Name: _ZNK3RBX14ScrollingFrame19canScrollHorizontalEv
bool __fastcall RBX::ScrollingFrame::canScrollHorizontal(const RBX::ScrollingFrame *this)
{
  int v1; // eax
  char v2; // cl
  bool result; // al
  unsigned int v4; // eax

  v1 = *((_DWORD *)this + 344);
  if ( v1 != 4 && v1 != 1 )
    return 0;
  v2 = (*(__int64 (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 712LL))(this);
  result = 1;
  if ( !v2 )
  {
    v4 = *((_DWORD *)this + 346);
    if ( v4 > 2 )
      return 0;
    else
      return v4 & 1;
  }
  return result;
}


// Address: 0x1a9c520 | Name: _ZThn1368_NK3RBX14ScrollingFrame19canScrollHorizontalEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::canScrollHorizontal(const RBX::ScrollingFrame *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 2);
  if ( v1 == 4 || v1 == 1 )
    (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 712LL))((char *)this - 1368);
}


// Address: 0x1a9c570 | Name: _ZNK3RBX14ScrollingFrame8hasMouseEv
bool __fastcall RBX::ScrollingFrame::hasMouse(const RBX::ScrollingFrame *this)
{
  const RBX::ScrollingFrame *v1; // rbx
  const RBX::ScrollingFrame *i; // rax
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( !this )
    return 0;
  v1 = this;
  for ( i = (const RBX::ScrollingFrame *)*((_QWORD *)this + 11); i; i = (const RBX::ScrollingFrame *)*((_QWORD *)i + 11) )
    v1 = i;
  v3 = *((_QWORD *)v1 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v1)->px) != 0
      && RBX::UserInputService::getMouseEnabled((const RBX::UserInputService *)px);
}


// Address: 0x1a9c5f0 | Name: _ZN3RBX14ScrollingFrame26processInputFromDescendantERKN5boost10shared_ptrINS_11InputObjectEEE
bool __fastcall RBX::ScrollingFrame::processInputFromDescendant(
        RBX::ScrollingFrame *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  bool v2; // bl
  __int64 v3; // rdi
  _DWORD v5[6]; // [rsp+0h] [rbp-28h] BYREF
  __int64 v6; // [rsp+18h] [rbp-10h]

  (*(void (__fastcall **)(_DWORD *, RBX::ScrollingFrame *, const boost::shared_ptr<RBX::InputObject> *))(*(_QWORD *)this + 304LL))(
    v5,
    this,
    event);
  v2 = v5[0] == 1 && *((_BYTE *)this + 1448) != 0;
  v3 = v6;
  if ( v6 && !_InterlockedSub((volatile signed __int32 *)(v6 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  return v2;
}


// Address: 0x1a9c650 | Name: _ZN3RBX14ScrollingFrame21doProcessGamepadEventERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::ScrollingFrame::doProcessGamepadEvent(
        RBX::ScrollingFrame *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        bool inputOver)
{
  return RBX::TouchScrollable::doProcessGamepadScrollEvent(
           (RBX::TouchScrollable *)((char *)this + 1368),
           event,
           inputOver);
}


// Address: 0x1a9c660 | Name: _ZN3RBX14ScrollingFrame23doProcessMouseEventBaseERKN5boost10shared_ptrINS_11InputObjectEEEb
bool __fastcall RBX::ScrollingFrame::doProcessMouseEventBase(
        RBX::ScrollingFrame *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  bool v5; // bp
  const RBX::InputObject **v6; // r15
  const RBX::InputObject *px; // rdi
  int v9; // eax
  bool v10; // bl
  int v11; // ecx
  bool v12; // r12
  bool v13; // r14
  char v14; // al
  bool v15; // r14
  RBX::InputObject *v16; // rsi
  char v17; // r14
  RBX::ScrollingFrame *v18; // rax
  const RBX::InputObject **v19; // rbx
  RBX::ScrollingFrame *v20; // rbp
  __int64 v21; // r15
  boost::shared_ptr<RBX::Instance>::element_type *v22; // r12
  RBX::Reflection::ClassDescriptor *v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rcx
  bool isKeyDown; // al
  RBX::ScrollingFrame *v27; // rbp
  __int64 v28; // rbx
  RBX::Reflection::ClassDescriptor *v29; // rax
  RBX::InputObject *v30; // rsi
  int v31; // ebx
  float v32; // xmm0_4
  char v33; // bp
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  RBX::ScrollingFrame *v37; // rax
  RBX::ScrollingFrame *v38; // rbx
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  RBX::ScrollingFrame *v41; // rax
  RBX::ScrollingFrame *v42; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v44; // rax
  boost::weak_ptr<RBX::ScrollingFrame> v45; // rax
  unsigned __int64 v46; // rbx
  signed __int32 v47; // eax
  unsigned __int64 v48; // rsi
  signed __int32 v49; // ett
  volatile signed __int32 *v50; // rbx
  RBX::Reflection::ClassDescriptor *v51; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v52; // rax
  boost::weak_ptr<RBX::ScrollingFrame> v53; // rax
  unsigned __int64 v54; // rbx
  signed __int32 v55; // eax
  unsigned __int64 v56; // rsi
  signed __int32 v57; // ett
  volatile signed __int32 *v58; // rbx
  volatile signed __int32 *v59; // rdi
  volatile signed __int32 *v60; // rdi
  __m128 v61; // [rsp+0h] [rbp-88h] BYREF
  int v62; // [rsp+1Ch] [rbp-6Ch]
  __m128 v63; // [rsp+20h] [rbp-68h]
  unsigned __int64 v64; // [rsp+30h] [rbp-58h]
  RBX::TouchScrollable *v65; // [rsp+38h] [rbp-50h]
  __m128 v66; // [rsp+40h] [rbp-48h]

  v5 = inputOver;
  v6 = (const RBX::InputObject **)event;
  px = (const RBX::InputObject *)event->px;
  v9 = *((_DWORD *)event->px + 32);
  if ( v9 == 3 )
  {
    v3 = (__m128)*((unsigned int *)px + 37);
    v4 = 0;
    inputOver = v3.m128_f32[0] > 0.0;
    v10 = v3.m128_f32[0] < 0.0;
  }
  else
  {
    *(_DWORD *)&inputOver = 0;
    v10 = 0;
  }
  v11 = *((_DWORD *)px + 34);
  v66.m128_i32[0] = inputOver;
  if ( v11 )
  {
    if ( v11 == 2 )
    {
      LOBYTE(v9) = v9 == 0;
      v62 = v9;
    }
    else
    {
      v62 = 0;
    }
    v12 = 0;
  }
  else
  {
    v12 = v9 == 0;
    v62 = 0;
  }
  v13 = *((_DWORD *)this + 313) == 2;
  v14 = *((_BYTE *)this + 1380);
  if ( v12 )
    *((_BYTE *)this + 2292) = 1;
  if ( (_BYTE)v62 )
    *((_BYTE *)this + 2292) = 0;
  v65 = (RBX::TouchScrollable *)((char *)this + 1368);
  if ( !v12 )
  {
    v17 = (v14 != 0) & v62 & v13;
    if ( !v5 )
      goto LABEL_67;
    goto LABEL_27;
  }
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition(px);
  if ( v3.m128_f32[0] >= *((float *)this + 547) )
  {
    v4 = _mm_shuffle_ps(v3, v3, 229);
    if ( v4.m128_f32[0] >= *((float *)this + 548) && *((float *)this + 549) >= v3.m128_f32[0] )
    {
      v3 = (__m128)*((unsigned int *)this + 550);
      if ( v3.m128_f32[0] >= v4.m128_f32[0] )
      {
        v15 = v10;
        if ( !*((_QWORD *)this + 287) )
        {
          v30 = (RBX::InputObject *)event->px;
          if ( !*((_DWORD *)*v6 + 34) )
          {
            RBX::shared_from<RBX::InputObject>(&v61, v30);
            v3 = v61;
            v4 = 0;
            v61 = 0;
            v35 = (volatile signed __int32 *)*((_QWORD *)this + 288);
            *(__m128 *)((char *)this + 2296) = v3;
            if ( v35 )
            {
              if ( !_InterlockedSub(v35 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
                if ( !_InterlockedSub(v35 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
              }
            }
            v36 = (volatile signed __int32 *)v61.m128_u64[1];
            if ( v61.m128_u64[1] )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(v61.m128_u64[1] + 8), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
                if ( !_InterlockedSub(v36 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
              }
            }
            v37 = (RBX::ScrollingFrame *)*((_QWORD *)this + 11);
            if ( v37 )
            {
              do
              {
                v38 = v37;
                v37 = (RBX::ScrollingFrame *)*((_QWORD *)v37 + 11);
              }
              while ( v37 );
            }
            else
            {
              v38 = this;
            }
            v63.m128_u64[0] = *((_QWORD *)v38 + 3);
            DescriptorPtr = Class_getDescriptorPtr(0);
            if ( v38 )
            {
              if ( *(unsigned __int16 *)(v63.m128_u64[0] + 726)
                 - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
              {
                v44 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v38)->px;
                if ( v44 )
                {
                  v63.m128_u64[0] = (unsigned __int64)v44;
                  v45 = RBX::weak_from<RBX::ScrollingFrame>(this);
                  v46 = v61.m128_u64[1];
                  if ( v61.m128_u64[1] )
                  {
                    v47 = *(_DWORD *)(v61.m128_u64[1] + 8);
                    v48 = 0;
                    while ( v47 )
                    {
                      v49 = v47;
                      v47 = _InterlockedCompareExchange((volatile signed __int32 *)(v46 + 8), v47 + 1, v47);
                      if ( v49 == v47 )
                      {
                        v48 = v61.m128_u64[0];
                        if ( !_InterlockedSub((volatile signed __int32 *)(v46 + 8), 1u) )
                        {
                          v45.px = *(boost::weak_ptr<RBX::ScrollingFrame>::element_type **)v46;
                          v64 = v48;
                          (*((void (__fastcall **)(unsigned __int64, unsigned __int64, boost::detail::sp_counted_base *))v45.px
                           + 2))(
                            v46,
                            v48,
                            v45.pn.pi_);
                          v48 = v64;
                          if ( !_InterlockedSub((volatile signed __int32 *)(v46 + 12), 1u) )
                          {
                            (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)v46 + 24LL))(
                              v46,
                              v48);
                            v48 = v64;
                          }
                        }
                        break;
                      }
                    }
                    v50 = (volatile signed __int32 *)v61.m128_u64[1];
                  }
                  else
                  {
                    v50 = 0;
                    v48 = 0;
                  }
                  v45.px = (boost::weak_ptr<RBX::ScrollingFrame>::element_type *)v63.m128_u64[0];
                  v59 = *(volatile signed __int32 **)(v63.m128_u64[0] + 224);
                  *(_QWORD *)(v63.m128_u64[0] + 216) = v48;
                  if ( v50 != v59 )
                  {
                    if ( v50 )
                    {
                      _InterlockedAdd(v50 + 3, 1u);
                      v59 = (volatile signed __int32 *)*((_QWORD *)v45.px + 28);
                    }
                    if ( v59 && !_InterlockedSub(v59 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v59 + 24LL))(
                        v59,
                        v48,
                        v45.pn.pi_);
                      v45.px = (boost::weak_ptr<RBX::ScrollingFrame>::element_type *)v63.m128_u64[0];
                    }
                    *((_QWORD *)v45.px + 28) = v50;
                  }
                  if ( v50 && !_InterlockedSub(v50 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v50 + 24LL))(
                      v50,
                      v48,
                      v45.pn.pi_);
                }
              }
            }
          }
        }
        *((_DWORD *)this + 578) = 2;
        *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition(*v6);
        v3 = _mm_shuffle_ps(v3, v3, 229);
        v61.m128_i32[0] = 0;
        v61.m128_i32[1] = v3.m128_i32[0];
        goto LABEL_65;
      }
    }
  }
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
  if ( v3.m128_f32[0] >= *((float *)this + 551) )
  {
    v4 = _mm_shuffle_ps(v3, v3, 229);
    if ( v4.m128_f32[0] >= *((float *)this + 552) && *((float *)this + 553) >= v3.m128_f32[0] )
    {
      v3 = (__m128)*((unsigned int *)this + 554);
      if ( v3.m128_f32[0] >= v4.m128_f32[0] )
      {
        v15 = v10;
        if ( !*((_QWORD *)this + 287) )
        {
          v16 = (RBX::InputObject *)event->px;
          if ( !*((_DWORD *)*v6 + 34) )
          {
            RBX::shared_from<RBX::InputObject>(&v61, v16);
            v3 = v61;
            v4 = 0;
            v61 = 0;
            v39 = (volatile signed __int32 *)*((_QWORD *)this + 288);
            *(__m128 *)((char *)this + 2296) = v3;
            if ( v39 )
            {
              if ( !_InterlockedSub(v39 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
                if ( !_InterlockedSub(v39 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
              }
            }
            v40 = (volatile signed __int32 *)v61.m128_u64[1];
            if ( v61.m128_u64[1] )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(v61.m128_u64[1] + 8), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
                if ( !_InterlockedSub(v40 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
              }
            }
            v41 = (RBX::ScrollingFrame *)*((_QWORD *)this + 11);
            if ( v41 )
            {
              do
              {
                v42 = v41;
                v41 = (RBX::ScrollingFrame *)*((_QWORD *)v41 + 11);
              }
              while ( v41 );
            }
            else
            {
              v42 = this;
            }
            v63.m128_u64[0] = *((_QWORD *)v42 + 3);
            v51 = Class_getDescriptorPtr(0);
            if ( v42 )
            {
              if ( *(unsigned __int16 *)(v63.m128_u64[0] + 726) - (unsigned int)*((unsigned __int16 *)v51 + 363) <= *((unsigned __int16 *)v51 + 364) )
              {
                v52 = RBX::ServiceProvider::refByClass<RBX::MouseService>(v42)->px;
                if ( v52 )
                {
                  v63.m128_u64[0] = (unsigned __int64)v52;
                  v53 = RBX::weak_from<RBX::ScrollingFrame>(this);
                  v54 = v61.m128_u64[1];
                  if ( v61.m128_u64[1] )
                  {
                    v55 = *(_DWORD *)(v61.m128_u64[1] + 8);
                    v56 = 0;
                    while ( v55 )
                    {
                      v57 = v55;
                      v55 = _InterlockedCompareExchange((volatile signed __int32 *)(v54 + 8), v55 + 1, v55);
                      if ( v57 == v55 )
                      {
                        v56 = v61.m128_u64[0];
                        if ( !_InterlockedSub((volatile signed __int32 *)(v54 + 8), 1u) )
                        {
                          v53.px = *(boost::weak_ptr<RBX::ScrollingFrame>::element_type **)v54;
                          v64 = v56;
                          (*((void (__fastcall **)(unsigned __int64, unsigned __int64, boost::detail::sp_counted_base *))v53.px
                           + 2))(
                            v54,
                            v56,
                            v53.pn.pi_);
                          v56 = v64;
                          if ( !_InterlockedSub((volatile signed __int32 *)(v54 + 12), 1u) )
                          {
                            (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)v54 + 24LL))(
                              v54,
                              v56);
                            v56 = v64;
                          }
                        }
                        break;
                      }
                    }
                    v58 = (volatile signed __int32 *)v61.m128_u64[1];
                  }
                  else
                  {
                    v58 = 0;
                    v56 = 0;
                  }
                  v53.px = (boost::weak_ptr<RBX::ScrollingFrame>::element_type *)v63.m128_u64[0];
                  v60 = *(volatile signed __int32 **)(v63.m128_u64[0] + 224);
                  *(_QWORD *)(v63.m128_u64[0] + 216) = v56;
                  if ( v58 != v60 )
                  {
                    if ( v58 )
                    {
                      _InterlockedAdd(v58 + 3, 1u);
                      v60 = (volatile signed __int32 *)*((_QWORD *)v53.px + 28);
                    }
                    if ( v60 && !_InterlockedSub(v60 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v60 + 24LL))(
                        v60,
                        v56,
                        v53.pn.pi_);
                      v53.px = (boost::weak_ptr<RBX::ScrollingFrame>::element_type *)v63.m128_u64[0];
                    }
                    *((_QWORD *)v53.px + 28) = v58;
                  }
                  if ( v58 && !_InterlockedSub(v58 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v58 + 24LL))(
                      v58,
                      v56,
                      v53.pn.pi_);
                }
              }
            }
          }
        }
        *((_DWORD *)this + 578) = 1;
        v61.m128_u64[0] = (unsigned int)*(_QWORD *)&RBX::InputObject::get2DPosition(*v6);
LABEL_65:
        RBX::TouchScrollable::handleInputBegin(v65, (const RBX::Vector2 *)&v61);
        v10 = v15;
      }
    }
  }
  v14 = *((_BYTE *)this + 1380);
  v17 = v14 != 0;
  if ( !v5 )
    goto LABEL_67;
LABEL_27:
  if ( (_BYTE)v62 )
    v17 |= v14 != 0;
  if ( v12 )
  {
    if ( (*(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition(*v6), v3.m128_f32[0] >= *((float *)this + 547))
      && (v4 = _mm_shuffle_ps(v3, v3, 229), v4.m128_f32[0] >= *((float *)this + 548))
      && *((float *)this + 549) >= v3.m128_f32[0]
      && (v3 = (__m128)*((unsigned int *)this + 550), v3.m128_f32[0] >= v4.m128_f32[0])
      || (*(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition(*v6), v3.m128_f32[0] >= *((float *)this + 551))
      && (v4 = _mm_shuffle_ps(v3, v3, 229), v4.m128_f32[0] >= *((float *)this + 552))
      && *((float *)this + 553) >= v3.m128_f32[0]
      && (v3 = (__m128)*((unsigned int *)this + 554), v3.m128_f32[0] >= v4.m128_f32[0]) )
    {
      v17 = 1;
    }
  }
  if ( (v10 | v66.m128_i8[0]) == 1 )
  {
    v18 = (RBX::ScrollingFrame *)*((_QWORD *)this + 11);
    v19 = v6;
    if ( v18 )
    {
      do
      {
        v20 = v18;
        v18 = (RBX::ScrollingFrame *)*((_QWORD *)v18 + 11);
      }
      while ( v18 );
    }
    else
    {
      v20 = this;
    }
    v21 = *((_QWORD *)v20 + 3);
    v22 = 0;
    v23 = Class_getDescriptorPtr(0);
    if ( v20 )
    {
      v24 = *(unsigned __int16 *)(v21 + 726) - *((unsigned __int16 *)v23 + 363);
      v6 = v19;
      if ( v24 <= *((unsigned __int16 *)v23 + 364) )
        v22 = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v20)->px;
    }
    else
    {
      v6 = v19;
    }
    if ( RBX::UserInputService::isKeyDown((RBX::UserInputService *)v22, RBX::KeyCode::SDLK_LSHIFT) )
    {
      v25 = *(_QWORD *)this;
    }
    else
    {
      isKeyDown = RBX::UserInputService::isKeyDown((RBX::UserInputService *)v22, RBX::KeyCode::SDLK_RSHIFT);
      v25 = *(_QWORD *)this;
      if ( !isKeyDown )
      {
        if ( (*(unsigned __int8 (__fastcall **)(RBX::ScrollingFrame *))(v25 + 688))(this) )
        {
          v4.m128_i32[0] = LODWORD(RBX::InputObject::getPosition(*v6).z);
          *((float *)this + 570) = *((float *)this + 570) - v4.m128_f32[0];
        }
LABEL_55:
        v3 = (__m128)*(unsigned __int64 *)((char *)this + 2276);
        if ( !(*(unsigned __int8 (__fastcall **)(RBX::ScrollingFrame *, double))(*(_QWORD *)this + 768LL))(
                this,
                *(double *)v3.m128_u64) )
        {
          v27 = this;
          while ( 1 )
          {
            v27 = (RBX::ScrollingFrame *)*((_QWORD *)v27 + 11);
            if ( !v27 )
              break;
            v28 = *((_QWORD *)v27 + 3);
            v29 = Class_getDescriptorPtr(this);
            if ( *(unsigned __int16 *)(v28 + 726) - (unsigned int)*((unsigned __int16 *)v29 + 363) <= *((unsigned __int16 *)v29 + 364) )
              goto LABEL_67;
          }
        }
        v17 = 1;
        if ( !*((_BYTE *)this + 2292) )
          goto LABEL_79;
        goto LABEL_68;
      }
    }
    if ( (*(unsigned __int8 (__fastcall **)(RBX::ScrollingFrame *))(v25 + 696))(this) )
    {
      v4.m128_i32[0] = LODWORD(RBX::InputObject::getPosition(*v6).z);
      *((float *)this + 569) = *((float *)this + 569) - v4.m128_f32[0];
    }
    goto LABEL_55;
  }
LABEL_67:
  if ( !*((_BYTE *)this + 2292) )
    goto LABEL_79;
LABEL_68:
  if ( *((_DWORD *)*v6 + 32) != 4 )
    goto LABEL_79;
  *(double *)v3.m128_u64 = (*(double (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 672LL))(this);
  v66 = v3;
  v63 = v4;
  v31 = *((_DWORD *)this + 578);
  *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition(*v6);
  if ( v31 == 1 )
  {
    if ( v3.m128_f32[0] < v66.m128_f32[0] || v63.m128_f32[0] < v3.m128_f32[0] )
      goto LABEL_79;
    v61.m128_u64[0] = v3.m128_u32[0];
  }
  else
  {
    v32 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
    if ( v32 < _mm_shuffle_ps(v66, v66, 229).m128_f32[0] || _mm_shuffle_ps(v63, v63, 229).m128_f32[0] < v32 )
      goto LABEL_79;
    v61.m128_i32[0] = 0;
    v61.m128_f32[1] = v32;
  }
  v33 = 1;
  if ( !(*(unsigned __int8 (__fastcall **)(RBX::ScrollingFrame *, double))(*(_QWORD *)this + 768LL))(
          this,
          *(double *)v61.m128_u64) )
    v33 = v17;
  RBX::TouchScrollable::handleInputDrag(
    v65,
    (const RBX::Vector2 *)&v61,
    (const boost::shared_ptr<RBX::InputObject> *)v6);
  v17 = v33;
LABEL_79:
  if ( (_BYTE)v62 )
    *((_BYTE *)this + 1380) = 0;
  return v17;
}


// Address: 0x1a9cf20 | Name: _ZThn1368_N3RBX14ScrollingFrame23doProcessMouseEventBaseERKN5boost10shared_ptrINS_11InputObjectEEEb
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::doProcessMouseEventBase(
        RBX::ScrollingFrame *this,
        const boost::shared_ptr<RBX::InputObject> *event,
        const bool inputOver)
{
  RBX::ScrollingFrame::doProcessMouseEventBase((RBX::ScrollingFrame *)((char *)this - 1368), event, inputOver);
}


// Address: 0x1a9cf30 | Name: _ZNK3RBX14ScrollingFrame20canScrollInDirectionEN3G3D7Vector2E
bool __fastcall RBX::ScrollingFrame::canScrollInDirection(const RBX::ScrollingFrame *this, __m128 direction)
{
  __m128 v3; // xmm3
  __m128 v5; // [rsp+0h] [rbp-48h]
  __m128 v6; // [rsp+10h] [rbp-38h]
  __m128 v7; // [rsp+20h] [rbp-28h]
  __m128 v8; // [rsp+30h] [rbp-18h]

  v7 = direction;
  *(double *)direction.m128_u64 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
  v6 = direction;
  *(double *)direction.m128_u64 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 640LL))(this);
  v8 = direction;
  *(double *)direction.m128_u64 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 640LL))(this);
  v3 = _mm_cmpneq_ps(
         _mm_min_ps(
           _mm_add_ps(_mm_max_ps(v6, (__m128)0LL), (__m128)*(unsigned __int64 *)((char *)this + 1396)),
           _mm_max_ps(
             _mm_sub_ps((__m128)0LL, (__m128)*(unsigned __int64 *)((char *)this + 1396)),
             _mm_add_ps(direction, v7))),
         v8);
  v5 = _mm_shuffle_ps(v3, v3, 212);
  return (v5.m128_i8[8] | v5.m128_i8[0]) & 1;
}


// Address: 0x1a9cfb0 | Name: _ZThn1368_NK3RBX14ScrollingFrame20canScrollInDirectionEN3G3D7Vector2E
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::canScrollInDirection(
        const RBX::ScrollingFrame *this,
        RBX::Vector2 direction)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 720LL))((char *)this - 1368);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 640LL))((char *)this - 1368);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 640LL))((char *)this - 1368);
}


// Address: 0x1a9d040 | Name: _ZNK3RBX14ScrollingFrame32getElasticTouchDeltaFromBoundingEv
RBX::Vector2 __fastcall RBX::ScrollingFrame::getElasticTouchDeltaFromBounding(const RBX::ScrollingFrame *this)
{
  __m128 v1; // xmm0
  __m128 v2; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  RBX::Rect2D v7; // kr10_16
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  double v10; // xmm0_8
  __m128 v12; // [rsp+0h] [rbp-28h]
  __m128 v13; // [rsp+0h] [rbp-28h]
  float v14; // [rsp+10h] [rbp-18h]
  RBX::Vector2 result; // 0:xmm0_8.8

  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v2.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v1.m128_f32 = Rect2D.min;
  v5 = _mm_sub_ps(v2, v1);
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)this + 1396), v5);
  v12 = v6;
  v7 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v5.m128_f32 = v7.max;
  *(G3D::Vector2 *)v6.m128_f32 = v7.min;
  v8 = _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)this + 1396), _mm_sub_ps(v5, v6));
  v13 = _mm_mul_ps(_mm_div_ps(v12, v8), (__m128)xmmword_3E5130);
  *(double *)v8.m128_u64 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 640LL))(this);
  v9 = _mm_shuffle_ps(v8, v8, 229);
  v14 = v9.m128_f32[0];
  *(double *)v9.m128_u64 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this);
  if ( v14 > _mm_shuffle_ps(v9, v9, 229).m128_f32[0] )
    v13.m128_u64[0] = _mm_shuffle_ps(
                        _mm_shuffle_ps(_mm_xor_ps(_mm_shuffle_ps(v13, v13, 229), *(__m128 *)&stru_3E4970.x), v13, 0),
                        v13,
                        226).m128_u64[0];
  v10 = (*(double (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 640LL))(this);
  if ( *(float *)&v10 <= (*(float (__fastcall **)(const RBX::ScrollingFrame *))(*(_QWORD *)this + 720LL))(this) )
    return (RBX::Vector2)v13.m128_u64[0];
  LODWORD(result.y) = v13.m128_i32[1];
  result.x = -v13.m128_f32[0];
  return result;
}


// Address: 0x1a9d120 | Name: _ZThn1368_NK3RBX14ScrollingFrame32getElasticTouchDeltaFromBoundingEv
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::getElasticTouchDeltaFromBounding(
        const RBX::ScrollingFrame *this)
{
  RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this - 3);
  RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this - 3);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 640LL))((char *)this - 1368);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 720LL))((char *)this - 1368);
  (*(void (__fastcall **)(char *))(*((_QWORD *)this - 171) + 640LL))((char *)this - 1368);
  (*(float (__fastcall **)(char *))(*((_QWORD *)this - 171) + 720LL))((char *)this - 1368);
}


// Address: 0x1a9d220 | Name: _ZN3RBX14ScrollingFrame7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::ScrollingFrame::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::ScrollingFrame *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v9; // rbx
  RBX::Rect2D v10; // kr10_16
  __m128 v11; // xmm7
  __m128 v12; // xmm2
  float v13; // xmm3_4
  float v14; // xmm8_4
  float v15; // xmm5_4
  float v16; // xmm4_4
  float v17; // xmm8_4
  __m128 v18; // xmm1
  float x; // xmm0_4
  bool v20; // bp
  float v21; // xmm0_4
  RBX::ScrollingFrame *v22; // rax
  RBX::ScrollingFrame *v23; // rbx
  __int64 v24; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  G3D::Vector2int16 v28; // [rsp+Ch] [rbp-8Ch] BYREF
  __m128 v29; // [rsp+10h] [rbp-88h]
  __m128 v30; // [rsp+20h] [rbp-78h]
  G3D::Vector2 v; // [rsp+38h] [rbp-60h] BYREF
  __m128 v32; // [rsp+40h] [rbp-58h]
  __m128 v33; // [rsp+50h] [rbp-48h]

  if ( *((_BYTE *)this + 2128) )
  {
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v4.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v3.m128_f32 = Rect2D.min;
    v30 = v3;
    v29 = v4;
    AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
    if ( AncestorClipping )
    {
      v9 = AncestorClipping;
      v10 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
      *(G3D::Vector2 *)v4.m128_f32 = v10.max;
      *(G3D::Vector2 *)v3.m128_f32 = v10.min;
      v33 = v3;
      v32 = v4;
      (*((void (__fastcall **)(RBX::GuiBase2d *))v9->_vptr$EventSource + 50))(v9);
      v11 = v3;
      v30 = 0;
      if ( v10.max.x <= v10.min.x
        || (v12 = _mm_shuffle_ps(v33, v33, 229), v13 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0], v13 <= v12.m128_f32[0])
        || v32.m128_f32[0] <= v10.min.x )
      {
        v3 = 0;
        v29 = 0;
      }
      else
      {
        v14 = _mm_shuffle_ps(v32, v32, 229).m128_f32[0];
        v15 = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
        v29 = 0;
        if ( v14 > v15 )
        {
          v11.m128_f32[0] = fmaxf(v33.m128_f32[0], v10.min.x);
          v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v15);
          v16 = fminf(v32.m128_f32[0], v10.max.x);
          v17 = fminf(v14, v13);
          v18 = v11;
          v18.m128_f32[0] = fminf(v11.m128_f32[0], v16);
          v3 = v12;
          v3.m128_f32[0] = fminf(v12.m128_f32[0], v17);
          v30 = _mm_unpacklo_ps(v18, v3);
          v11.m128_f32[0] = fmaxf(v11.m128_f32[0], v16);
          v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v17);
          v29 = _mm_unpacklo_ps(v11, v12);
        }
      }
    }
    *(G3D::Vector2 *)v3.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)event->px);
    _mm_storel_ps((double *)&v, v3);
    G3D::Vector2int16::Vector2int16(&v28, &v);
    x = (float)v28.x;
    v20 = 0;
    if ( x >= v30.m128_f32[0] && v29.m128_f32[0] >= x )
    {
      v21 = (float)(*(int *)&v28 >> 16);
      v20 = v21 >= _mm_shuffle_ps(v30, v30, 229).m128_f32[0] && _mm_shuffle_ps(v29, v29, 229).m128_f32[0] >= v21;
    }
    if ( *((_DWORD *)event->px + 32) == 7 )
    {
      if ( !RBX::TouchScrollable::doProcessTouchEvent((RBX::TouchScrollable *)((char *)this + 1368), event, v20) )
        goto LABEL_32;
    }
    else if ( RBX::InputObject::isGamepadEvent((const RBX::InputObject *)event->px) )
    {
      if ( !RBX::TouchScrollable::doProcessGamepadScrollEvent((RBX::TouchScrollable *)((char *)this + 1368), event, v20) )
      {
LABEL_32:
        RBX::GuiObject::process(retstr, (RBX::GuiObject *)this, event);
        return retstr;
      }
    }
    else
    {
      v22 = (RBX::ScrollingFrame *)*((_QWORD *)this + 11);
      if ( v22 )
      {
        do
        {
          v23 = v22;
          v22 = (RBX::ScrollingFrame *)*((_QWORD *)v22 + 11);
        }
        while ( v22 );
      }
      else
      {
        v23 = this;
      }
      v24 = *((_QWORD *)v23 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( !v23 )
        goto LABEL_32;
      if ( *(unsigned __int16 *)(v24 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
        goto LABEL_32;
      px = RBX::ServiceProvider::refByClass<RBX::UserInputService>(v23)->px;
      if ( !px
        || !RBX::UserInputService::getMouseEnabled((const RBX::UserInputService *)px)
        || *((_DWORD *)event->px + 32) > 4u
        || !RBX::TouchScrollable::doProcessMouseEvent((RBX::TouchScrollable *)((char *)this + 1368), event, v20) )
      {
        goto LABEL_32;
      }
    }
    *(_QWORD *)&retstr->response = 1;
  }
  else
  {
    *(_QWORD *)&retstr->response = 0;
  }
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x1a9d4a0 | Name: _ZN3RBX14ScrollingFrame20renderScrollbarLinesEPNS_5AdornEbb
void __fastcall RBX::ScrollingFrame::renderScrollbarLines(
        RBX::ScrollingFrame *this,
        RBX::Adorn *adorn,
        const bool scrollVertical,
        const bool scrollHorizontal)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  double v6; // xmm2_8
  RBX::Rect2D Rect2D; // kr00_16
  RBX::GuiBase2d *AncestorClipping; // rax
  __m128i si128; // xmm3
  __m128 v12; // xmm1
  __m128i v13; // xmm2
  __m128 v14; // xmm3
  float v15; // xmm4_4
  __m128i v16; // xmm5
  float v17; // xmm1_4
  float v18; // xmm4_4
  __m128 v19; // xmm2
  __m128 v20; // xmm5
  __m128 v21; // xmm2
  __m128 v22; // xmm0
  int v23; // r12d
  float v24; // r13d
  float v25; // r14d
  float v26; // xmm0_4
  int v27; // eax
  int v28; // ecx
  float v29; // xmm0_4
  int v30; // eax
  int v31; // ecx
  float v32; // xmm1_4
  __m128i v33; // xmm2
  float v34; // xmm0_4
  __m128 v35; // xmm5
  __m128 v36; // xmm0
  float v37; // xmm1_4
  __m128 v38; // xmm2
  __m128 v39; // xmm3
  __m128 v40; // xmm4
  RBX::Rect2D v41; // xmm3
  __m128 v42; // xmm3
  __m128 v43; // xmm4
  float v44; // xmm0_4
  int v45; // eax
  int v46; // ecx
  __m128i v47; // xmm1
  float v48; // xmm0_4
  __m128 v49; // xmm5
  float v50; // xmm0_4
  __m128 v51; // xmm1
  __m128 v52; // xmm3
  __m128 v53; // xmm4
  float TotalGroupScale; // [rsp+4h] [rbp-E4h]
  float v55; // [rsp+4h] [rbp-E4h]
  RBX::Color4 color; // [rsp+8h] [rbp-E0h] BYREF
  float v57; // [rsp+1Ch] [rbp-CCh]
  __m128 v58; // [rsp+20h] [rbp-C8h] BYREF
  RBX::Adorn *v59; // [rsp+38h] [rbp-B0h]
  __m128i v60; // [rsp+40h] [rbp-A8h]
  __m128i v61; // [rsp+50h] [rbp-98h] BYREF
  RBX::Rect2D rect; // [rsp+60h] [rbp-88h] BYREF
  __m128i v63; // [rsp+70h] [rbp-78h]
  __m128 v64; // [rsp+80h] [rbp-68h]
  RBX::Rotation2D rotation; // [rsp+90h] [rbp-58h] BYREF

  v59 = adorn;
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v5.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v4.m128_f32 = Rect2D.min;
  v60 = (__m128i)v4;
  v61 = (__m128i)v5;
  v63 = (__m128i)_mm_shuffle_ps(v4, v4, 229);
  v58 = _mm_shuffle_ps(v5, v5, 229);
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  si128 = _mm_load_si128((const __m128i *)&v58);
  v12 = (__m128)v63;
  if ( AncestorClipping )
  {
    v4.m128_f32[0] = (*((float (__fastcall **)(RBX::GuiBase2d *, double, double, double, double))AncestorClipping->_vptr$EventSource
                      + 50))(
                       AncestorClipping,
                       *(double *)&Rect2D.min,
                       *(double *)v63.m128i_i64,
                       v6,
                       *(double *)si128.m128i_i64);
    v13 = 0;
    if ( *(float *)v61.m128i_i32 <= v4.m128_f32[0]
      || (v14 = _mm_shuffle_ps(v4, v4, 229), v58.m128_f32[0] <= v14.m128_f32[0])
      || v12.m128_f32[0] <= *(float *)v60.m128i_i32 )
    {
      v16 = 0;
    }
    else
    {
      v15 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0];
      v16 = 0;
      if ( v15 > *(float *)v63.m128i_i32 )
      {
        v4.m128_f32[0] = fmaxf(v4.m128_f32[0], *(float *)v60.m128i_i32);
        v14.m128_f32[0] = fmaxf(v14.m128_f32[0], *(float *)v63.m128i_i32);
        v17 = fminf(v12.m128_f32[0], *(float *)v61.m128i_i32);
        v18 = fminf(v15, v58.m128_f32[0]);
        v19 = v4;
        v19.m128_f32[0] = fminf(v4.m128_f32[0], v17);
        v20 = v14;
        v20.m128_f32[0] = fminf(v14.m128_f32[0], v18);
        v21 = _mm_unpacklo_ps(v19, v20);
        v13 = (__m128i)_mm_shuffle_ps(v21, v21, 212);
        v4.m128_f32[0] = fmaxf(v4.m128_f32[0], v17);
        v14.m128_f32[0] = fmaxf(v14.m128_f32[0], v18);
        v22 = _mm_unpacklo_ps(v4, v14);
        v16 = (__m128i)_mm_shuffle_ps(v22, v22, 212);
      }
    }
    v57 = *(float *)v13.m128i_i32;
    v23 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 78));
    v24 = COERCE_FLOAT(_mm_cvtsi128_si32(v16));
    v25 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_shuffle_epi32(v16, 78)));
  }
  else
  {
    v57 = COERCE_FLOAT(_mm_cvtsi128_si32(v60));
    v23 = _mm_cvtsi128_si32(v63);
    v24 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_load_si128(&v61)));
    v25 = COERCE_FLOAT(_mm_cvtsi128_si32(si128));
  }
  rotation = *(RBX::Rotation2D *)((char *)this + 224);
  v64.m128_f32[0] = (float)*((int *)this + 326);
  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v26 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v27 = *((_DWORD *)this + 533);
  if ( v26 != 1.0 )
  {
    v28 = (int)ceilf(v26 * (float)v27);
    v27 = 1;
    if ( v28 > 0 )
      v27 = v28;
  }
  if ( *((_DWORD *)this + 544) == 1 )
  {
    v29 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
    v30 = *((_DWORD *)this + 533);
    if ( v29 != 1.0 )
    {
      v31 = (int)ceilf(v29 * (float)v30);
      v30 = 1;
      if ( v31 > 0 )
        v30 = v31;
    }
    v32 = TotalGroupScale;
    v33 = 0;
    *(float *)v33.m128i_i32 = (float)v30 + *(float *)v60.m128i_i32;
  }
  else
  {
    v33 = v61;
    *(float *)v33.m128i_i32 = *(float *)v61.m128i_i32 - (float)v27;
    v32 = TotalGroupScale;
  }
  v55 = v32 * v64.m128_f32[0];
  if ( scrollVertical )
  {
    v64 = (__m128)v33;
    v34 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
    v35 = v64;
    if ( v24 > v64.m128_f32[0] && (*((_DWORD *)this + 533) > 0 || v34 != 1.0) )
    {
      v36 = (__m128)_mm_cvtsi32_si128(LODWORD(v25));
      v36.m128_f32[0] = fminf(v36.m128_f32[0], v58.m128_f32[0]);
      v37 = (float)(fmaxf(*(float *)&v23, *(float *)v63.m128i_i32) + v55) - v55;
      if ( *((_DWORD *)this + 544) == 1 )
      {
        v38 = (__m128)LODWORD(v55);
        v38.m128_f32[0] = v55 + v64.m128_f32[0];
        v39 = v38;
        v39.m128_f32[0] = fminf(v55 + v64.m128_f32[0], v64.m128_f32[0]);
        v40 = v36;
        v40.m128_f32[0] = fminf(v36.m128_f32[0], v37);
        v38.m128_f32[0] = fmaxf(v55 + v64.m128_f32[0], v64.m128_f32[0]);
        v36.m128_f32[0] = fmaxf(v36.m128_f32[0], v37);
        v41 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v39, v40), _mm_unpacklo_ps(v38, v36));
      }
      else
      {
        v42 = v64;
        v42.m128_f32[0] = fminf(v64.m128_f32[0], v64.m128_f32[0] - v55);
        v43 = v36;
        v43.m128_f32[0] = fminf(v36.m128_f32[0], v37);
        v35.m128_f32[0] = fmaxf(v64.m128_f32[0], v64.m128_f32[0] - v55);
        v36.m128_f32[0] = fmaxf(v36.m128_f32[0], v37);
        v41 = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v42, v43), _mm_unpacklo_ps(v35, v36));
      }
      rect = v41;
      color.r = *((float *)this + 331);
      color.g = *((float *)this + 332);
      color.b = *((float *)this + 333);
      color.a = 1.0;
      RBX::Adorn::rect2d(v59, &rect, &color, &rotation);
    }
  }
  v44 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v45 = *((_DWORD *)this + 533);
  if ( v44 != 1.0 )
  {
    v46 = (int)ceilf(v44 * (float)v45);
    v45 = 1;
    if ( v46 > 0 )
      v45 = v46;
  }
  v47 = (__m128i)v58;
  if ( scrollHorizontal )
  {
    *(float *)v47.m128i_i32 = v58.m128_f32[0] - (float)v45;
    v58 = (__m128)v47;
    v48 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
    v49 = v58;
    if ( v25 > v58.m128_f32[0] && (*((_DWORD *)this + 533) > 0 || v48 != 1.0) )
    {
      v50 = fmaxf(v57, *(float *)v60.m128i_i32);
      v51 = (__m128)_mm_cvtsi32_si128(LODWORD(v24));
      v51.m128_f32[0] = fminf(v51.m128_f32[0], *(float *)v61.m128i_i32) + v55;
      v52 = v51;
      v52.m128_f32[0] = fminf(v51.m128_f32[0], v50);
      v53 = v58;
      v53.m128_f32[0] = fminf(v58.m128_f32[0], v58.m128_f32[0] - v55);
      v51.m128_f32[0] = fmaxf(v51.m128_f32[0], v50);
      v49.m128_f32[0] = fmaxf(v58.m128_f32[0], v58.m128_f32[0] - v55);
      rect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v52, v53), _mm_unpacklo_ps(v51, v49));
      color.r = *((float *)this + 331);
      color.g = *((float *)this + 332);
      color.b = *((float *)this + 333);
      color.a = 1.0;
      RBX::Adorn::rect2d(v59, &rect, &color, &rotation);
    }
  }
}


// Address: 0x1a9d910 | Name: _ZN3RBX14ScrollingFrame22renderScrollbarSectionEPNS_5AdornERNS_12GuiDrawImageERKNS_9TextureIdEPKcRKN3G3D6Rect2DERKNS_10Rotation2DEf
void __fastcall RBX::ScrollingFrame::renderScrollbarSection(
        RBX::ScrollingFrame *this,
        RBX::Adorn *adorn,
        RBX::GuiDrawImage *drawImage,
        const RBX::TextureId *image,
        char *propertyName,
        const RBX::Rect2D *imageRect,
        __m128 transparency,
        __m128 a8,
        const RBX::Rotation2D *rotation)
{
  const RBX::Rotation2D *v11; // rbx
  __m128 v12; // xmm0
  RBX::GuiBase2d *AncestorClipping; // rax
  __m128 x_low; // xmm9
  __m128 v15; // xmm3
  __m128 v16; // xmm5
  float v17; // xmm6_4
  float v18; // xmm2_4
  float y; // xmm8_4
  __m128 v20; // xmm4
  __m128 v21; // xmm4
  float v22; // xmm7_4
  float v23; // xmm2_4
  __m128 v24; // xmm3
  __m128 v25; // xmm6
  __m128 y_low; // xmm8
  __m128 v27; // xmm10
  __m128 v28; // xmm7
  __m128 min; // xmm2
  __m128 max; // xmm3
  float v31; // xmm0_4
  __m128 center; // xmm4
  __m128 v33; // xmm2
  __m128 v34; // xmm6
  __m128 v35; // xmm1
  __m128 v36; // xmm5
  __m128 v37; // xmm2
  __m128 v38; // xmm7
  __m128 v39; // xmm2
  __m128 v40; // xmm3
  __m128 v41; // xmm6
  __m128 v42; // xmm3
  __m128 v43; // xmm1
  __m128 v44; // xmm3
  __m128 v45; // xmm1
  __m128 v46; // xmm5
  __m128 v47; // xmm3
  __m128 cos_low; // xmm4
  __m128 v49; // xmm7
  __m128 v50; // xmm0
  float v51; // xmm2_4
  __m128 v52; // xmm6
  __m128 v53; // xmm0
  __m128 v54; // xmm4
  __m128 v55; // xmm7
  __m128 v56; // xmm5
  __m128 v57; // xmm5
  __m128 v58; // xmm1
  __m128 v59; // xmm1
  __m128 v60; // xmm5
  __m128 v61; // xmm0
  __m128 v62; // xmm5
  __m128 v63; // xmm7
  float v64; // xmm4_4
  float v65; // xmm5_4
  float v66; // xmm6_4
  float v67; // xmm2_4
  float v68; // xmm2_4
  float v69; // xmm5_4
  __m128 v70; // xmm3
  __m128 v71; // xmm1
  float v72; // xmm5_4
  float v73; // xmm9_4
  float v74; // xmm1_4
  float v75; // xmm0_4
  float v76; // xmm2_4
  float v77; // xmm5_4
  float v78; // xmm7_4
  float v79; // xmm5_4
  RBX::Vector2 texbr; // [rsp+10h] [rbp-60h] BYREF
  RBX::Vector2 texul; // [rsp+18h] [rbp-58h] BYREF
  float v82; // [rsp+24h] [rbp-4Ch]
  RBX::Color4 color; // [rsp+28h] [rbp-48h] BYREF
  RBX::Rect rect; // [rsp+38h] [rbp-38h] BYREF

  v82 = transparency.m128_f32[0];
  if ( (unsigned __int8)RBX::GuiDrawImage::setImage(
                          (rbx::signals::connection *)drawImage,
                          adorn,
                          image,
                          0,
                          (RBX::Instance *)this,
                          propertyName,
                          transparency,
                          1) )
  {
    v11 = rotation;
    texul = 0;
    texbr = (RBX::Vector2)0x3F8000003F800000LL;
    color.r = *((float *)this + 534);
    color.g = *((float *)this + 535);
    color.b = *((float *)this + 536);
    v12 = (__m128)LODWORD(v82);
    color.a = v82;
    AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
    if ( !AncestorClipping )
    {
      min = (__m128)(unsigned __int64)imageRect->min;
      max = (__m128)(unsigned __int64)imageRect->max;
      v31 = *((float *)this + 56);
      if ( rotation->angle.value != 0.0 && v31 != 0.0 )
      {
        center = (__m128)(unsigned __int64)rotation->center;
        v33 = _mm_sub_ps(min, center);
        v34 = _mm_shuffle_ps((__m128)LODWORD(rotation->angle.cos), (__m128)LODWORD(rotation->angle.cos), 224);
        v35 = _mm_mul_ps(v33, v34);
        v36 = _mm_shuffle_ps((__m128)LODWORD(rotation->angle.sin), (__m128)LODWORD(rotation->angle.sin), 224);
        v37 = _mm_mul_ps(_mm_shuffle_ps(v33, v33, 225), v36);
        v38 = _mm_sub_ps(v35, v37);
        v39 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v37, v35), v38, 1), v38, 226), center);
        v40 = _mm_sub_ps(max, center);
        v41 = _mm_mul_ps(v34, v40);
        v42 = _mm_mul_ps(_mm_shuffle_ps(v40, v40, 225), v36);
        v43 = _mm_sub_ps(v41, v42);
        v44 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v42, v41), v43, 1), v43, 226), center);
        v45 = v39;
        min = _mm_min_ps(v39, v44);
        max = _mm_max_ps(v45, v44);
      }
      rect = (RBX::Rect)_mm_movelh_ps(min, max);
      if ( v31 != 0.0 )
        v11 = (const RBX::Rotation2D *)((char *)this + 224);
      goto LABEL_36;
    }
    v12.m128_f32[0] = (*((float (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    x_low = (__m128)LODWORD(imageRect->max.x);
    v15 = 0;
    if ( x_low.m128_f32[0] <= v12.m128_f32[0]
      || (v16 = _mm_shuffle_ps(v12, v12, 229), v17 = imageRect->max.y, v17 <= v16.m128_f32[0])
      || a8.m128_f32[0] <= imageRect->min.x )
    {
      v20 = 0;
    }
    else
    {
      v18 = _mm_shuffle_ps(a8, a8, 229).m128_f32[0];
      y = imageRect->min.y;
      v20 = 0;
      if ( v18 > y )
      {
        v21 = v12;
        v21.m128_f32[0] = fmaxf(v12.m128_f32[0], imageRect->min.x);
        v16.m128_f32[0] = fmaxf(v16.m128_f32[0], y);
        v22 = fminf(a8.m128_f32[0], x_low.m128_f32[0]);
        v23 = fminf(v18, v17);
        v24 = v21;
        v24.m128_f32[0] = fminf(v21.m128_f32[0], v22);
        v25 = v16;
        v25.m128_f32[0] = fminf(v16.m128_f32[0], v23);
        v15 = _mm_unpacklo_ps(v24, v25);
        v21.m128_f32[0] = fmaxf(v21.m128_f32[0], v22);
        v16.m128_f32[0] = fmaxf(v16.m128_f32[0], v23);
        v20 = _mm_unpacklo_ps(v21, v16);
      }
    }
    if ( rotation->angle.value != 0.0 || rotation->center.x != 0.0 || rotation->center.y != 0.0 )
    {
      y_low = (__m128)LODWORD(imageRect->max.y);
      v27 = (__m128)(unsigned __int64)imageRect->min;
      if ( rotation->angle.value == -0.0 )
      {
        v28 = v12;
      }
      else
      {
        v46 = _mm_xor_ps(
                (__m128)LODWORD(rotation->angle.sin),
                _mm_shuffle_ps((__m128)0x80000000, (__m128)0x80000000, 0));
        v47 = _mm_mul_ps(_mm_add_ps(_mm_unpacklo_ps(x_low, y_low), v27), *(__m128 *)&stru_3EB1B0.x);
        cos_low = (__m128)LODWORD(rotation->angle.cos);
        v49 = v12;
        v49.m128_f32[0] = v12.m128_f32[0] - v47.m128_f32[0];
        v50 = _mm_shuffle_ps(v12, v12, 229);
        v51 = _mm_shuffle_ps(v47, v47, 229).m128_f32[0];
        v50.m128_f32[0] = v50.m128_f32[0] - v51;
        v52 = _mm_unpacklo_ps(v46, cos_low);
        v53 = _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), v52);
        v54 = _mm_unpacklo_ps(cos_low, v46);
        v55 = _mm_mul_ps(_mm_shuffle_ps(v49, v49, 224), v54);
        v56 = _mm_sub_ps(v55, v53);
        v28 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v55, v53), v56, 1), v56, 226), v47);
        v57 = a8;
        v57.m128_f32[0] = a8.m128_f32[0] - v47.m128_f32[0];
        v58 = _mm_shuffle_ps(a8, a8, 229);
        v58.m128_f32[0] = v58.m128_f32[0] - v51;
        v59 = _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), v52);
        v60 = _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v54);
        v61 = _mm_sub_ps(v60, v59);
        v62 = _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v60, v59), v61, 1), v61, 226), v47);
        v12 = v28;
        a8 = v62;
      }
      v63 = _mm_shuffle_ps(v28, v28, 229);
      LODWORD(v64) = _mm_shuffle_ps(a8, a8, 229).m128_u32[0];
      v65 = fmaxf(v63.m128_f32[0], v64);
      v66 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
      v15 = 0;
      if ( v65 <= v66
        || (v67 = fmaxf(v12.m128_f32[0], a8.m128_f32[0]), v67 <= v27.m128_f32[0])
        || (v12.m128_f32[0] = fminf(v12.m128_f32[0], a8.m128_f32[0]), x_low.m128_f32[0] <= v12.m128_f32[0]) )
      {
        v20 = 0;
      }
      else
      {
        v63.m128_f32[0] = fminf(v63.m128_f32[0], v64);
        v20 = 0;
        if ( y_low.m128_f32[0] > v63.m128_f32[0] )
        {
          v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v27.m128_f32[0]);
          v63.m128_f32[0] = fmaxf(v63.m128_f32[0], v66);
          v68 = fminf(v67, x_low.m128_f32[0]);
          v69 = fminf(v65, y_low.m128_f32[0]);
          v70 = v12;
          v70.m128_f32[0] = fminf(v12.m128_f32[0], v68);
          v71 = v63;
          v71.m128_f32[0] = fminf(v63.m128_f32[0], v69);
          v15 = _mm_unpacklo_ps(v70, v71);
          v12.m128_f32[0] = fmaxf(v12.m128_f32[0], v68);
          v63.m128_f32[0] = fmaxf(v63.m128_f32[0], v69);
          v20 = _mm_unpacklo_ps(v12, v63);
        }
      }
    }
    if ( (float)(v20.m128_f32[0] - v15.m128_f32[0]) != 0.0 )
    {
      v72 = v20.m128_f32[0] - x_low.m128_f32[0];
      v73 = x_low.m128_f32[0] - imageRect->min.x;
      texul.x = (float)((float)(v15.m128_f32[0] - imageRect->min.x) / v73) + 0.0;
      texbr.x = (float)(v72 / v73) + 1.0;
    }
    v74 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
    v75 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
    if ( (float)(v74 - v75) != 0.0 )
    {
      v76 = imageRect->min.y;
      v77 = imageRect->max.y;
      v78 = v74 - v77;
      v79 = v77 - v76;
      texul.y = (float)((float)(v75 - v76) / v79) + 0.0;
      texbr.y = (float)(v78 / v79) + 1.0;
    }
    if ( v74 != 0.0 || v15.m128_f32[0] != 0.0 || v75 != 0.0 || v20.m128_f32[0] != 0.0 )
    {
      rect = (RBX::Rect)_mm_movelh_ps(v15, v20);
LABEL_36:
      RBX::GuiDrawImage::render2d(drawImage, adorn, 1, &rect, &texul, &texbr, &color, v11, 0, 0);
    }
  }
}


// Address: 0x1a9dd80 | Name: _ZN3RBX14ScrollingFrame25renderHorizontalScrollBarEPNS_5AdornEf
void __fastcall RBX::ScrollingFrame::renderHorizontalScrollBar(
        RBX::ScrollingFrame *this,
        RBX::Adorn *adorn,
        float a3,
        float transparency,
        double a5,
        __m128 a6)
{
  float TotalGroupScale; // xmm0_4
  int v7; // eax
  int v8; // ecx
  __m128 v9; // xmm1
  __m128 v10; // xmm3
  __m128 v11; // xmm1
  __m128 v12; // xmm3
  RBX::Rect2D v13; // xmm0
  __m128 v14; // xmm0
  float v15; // xmm0_4
  int v16; // eax
  int v17; // ecx
  __m128 v18; // xmm1
  float v19; // xmm0_4
  int v20; // eax
  int v21; // ecx
  __m128 v22; // xmm0
  __m128 v23; // xmm1
  __m128 y_low; // xmm5
  __m128 v25; // xmm0
  __m128 v26; // xmm4
  __m128 v27; // xmm0
  float v28; // eax
  float y; // xmm4_4
  __m128 x_low; // xmm0
  __m128 v31; // xmm2
  __m128 v32; // xmm3
  float v33; // xmm0_4
  int v34; // eax
  int v35; // ecx
  __m128 v36; // xmm0
  float v37; // xmm0_4
  int v38; // eax
  int v39; // ecx
  __m128 v40; // xmm2
  __m128 v41; // xmm2
  __m128 v42; // xmm1
  __m128 v43; // xmm2
  RBX::Rect2D v44; // xmm0
  RBX::Vector2 v46; // [rsp+10h] [rbp-F8h] BYREF
  RBX::Rotation2D vectorToClamp; // [rsp+18h] [rbp-F0h] BYREF
  __m128 v48; // [rsp+30h] [rbp-D8h]
  RBX::Vector2 v49; // [rsp+48h] [rbp-C0h] BYREF
  __m128 v50; // [rsp+50h] [rbp-B8h]
  __m128 v51; // [rsp+60h] [rbp-A8h]
  __m128 v52; // [rsp+70h] [rbp-98h]
  RBX::Vector2 max; // [rsp+88h] [rbp-80h] BYREF
  RBX::Rect2D v54; // [rsp+90h] [rbp-78h] BYREF
  RBX::Vector2 v55[2]; // [rsp+A0h] [rbp-68h] BYREF
  RBX::Rect2D imageRect; // [rsp+B0h] [rbp-58h] BYREF
  __m128 v57; // [rsp+C0h] [rbp-48h]

  v48 = (__m128)*(unsigned __int64 *)((char *)this + 2204);
  v50 = (__m128)*(unsigned __int64 *)((char *)this + 2212);
  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v7 = *((_DWORD *)this + 533);
  if ( TotalGroupScale != 1.0 )
  {
    v8 = (int)ceilf(TotalGroupScale * (float)v7);
    v7 = 1;
    if ( v8 > 0 )
      v7 = v8;
  }
  a6.m128_f32[0] = (float)v7;
  v9 = _mm_shuffle_ps(v50, v50, 229);
  v9.m128_f32[0] = v9.m128_f32[0] - _mm_shuffle_ps(v48, v48, 229).m128_f32[0];
  v52 = v9;
  v10 = _mm_add_ps(_mm_unpacklo_ps(a6, v9), v48);
  v11 = _mm_min_ps(v10, v48);
  v12 = _mm_max_ps(v10, v48);
  v13 = (RBX::Rect2D)_mm_movelh_ps(v11, v12);
  imageRect = v13;
  if ( stru_2A74AE8.value )
  {
    _mm_storel_ps((double *)&vectorToClamp.angle.value, v11);
    v13.min = RBX::GuiBase2d::RoundToScreenScale((const RBX::Vector2 *)&vectorToClamp);
    v51 = (__m128)v13;
    v55[0] = imageRect.max;
    v13.min = RBX::GuiBase2d::RoundToScreenScale(v55);
    v11 = _mm_min_ps(v51, (__m128)v13);
    v12 = _mm_max_ps(v51, (__m128)v13);
    imageRect = (RBX::Rect2D)_mm_movelh_ps(v11, v12);
  }
  *(_QWORD *)&vectorToClamp.angle.value = 0xBF800000C2B40000LL;
  vectorToClamp.angle.cos = -0.000000043711388;
  _mm_storel_ps((double *)&vectorToClamp.center, _mm_mul_ps(_mm_add_ps(v12, v11), *(__m128 *)&stru_3EB1B0.x));
  RBX::ScrollingFrame::renderScrollbarSection(
    this,
    adorn,
    (RBX::ScrollingFrame *)((char *)this + 1816),
    (RBX::ScrollingFrame *)((char *)this + 2056),
    "TopImage",
    &imageRect,
    (__m128)LODWORD(a3),
    v11,
    &vectorToClamp);
  v14 = v50;
  v14.m128_f32[0] = v50.m128_f32[0] - v48.m128_f32[0];
  v51 = v14;
  v15 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v16 = *((_DWORD *)this + 533);
  if ( v15 != 1.0 )
  {
    v17 = (int)ceilf(v15 * (float)v16);
    v16 = 1;
    if ( v17 > 0 )
      v16 = v17;
  }
  v18 = v51;
  v18.m128_f32[0] = fmaxf(v51.m128_f32[0] - (float)(2 * v16), 1.0);
  LODWORD(v46.x) = v52.m128_i32[0];
  v57 = v18;
  LODWORD(v46.y) = v18.m128_i32[0];
  v50 = _mm_mul_ps(_mm_add_ps(v50, v48), *(__m128 *)&stru_3EB1B0.x);
  v19 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v20 = *((_DWORD *)this + 533);
  if ( v19 != 1.0 )
  {
    v21 = (int)ceilf(v19 * (float)v20);
    v20 = 1;
    if ( v21 > 0 )
      v20 = v21;
  }
  v22 = 0;
  v22.m128_f32[0] = (float)(v20 / 2);
  v23 = (__m128)0x3F000000u;
  y_low = v57;
  v23.m128_f32[0] = 0.5 * v57.m128_f32[0];
  v25 = _mm_unpacklo_ps(v22, v23);
  v26 = _mm_sub_ps(v50, v25);
  _mm_storel_ps((double *)&v49, v26);
  if ( stru_2A74AE8.value )
  {
    *(RBX::Vector2 *)v25.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&v46);
    LODWORD(v46.x) = v25.m128_i32[0];
    v27 = _mm_shuffle_ps(v25, v25, 77);
    LODWORD(v46.y) = v27.m128_i32[0];
    *(RBX::Vector2 *)v27.m128_f32 = RBX::GuiBase2d::RoundToScreenScale(&v49);
    v28 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v27));
    v49.x = v28;
    LODWORD(v49.y) = _mm_cvtsi128_si32((__m128i)_mm_shuffle_ps(v27, v27, 77));
    y = v49.y;
    x_low = (__m128)LODWORD(v46.x);
    y_low = (__m128)LODWORD(v46.y);
  }
  else
  {
    v28 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)v26));
    LODWORD(y) = _mm_shuffle_ps(v26, v26, 229).m128_u32[0];
    x_low = v52;
  }
  x_low.m128_f32[0] = x_low.m128_f32[0] + v28;
  y_low.m128_f32[0] = y_low.m128_f32[0] + y;
  v31 = x_low;
  v31.m128_f32[0] = fminf(x_low.m128_f32[0], v28);
  v32 = y_low;
  v32.m128_f32[0] = fminf(y_low.m128_f32[0], y);
  x_low.m128_f32[0] = fmaxf(x_low.m128_f32[0], v28);
  y_low.m128_f32[0] = fmaxf(y_low.m128_f32[0], y);
  *(__m128 *)&v55[0].x = _mm_movelh_ps(_mm_unpacklo_ps(v31, v32), _mm_unpacklo_ps(x_low, y_low));
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + v31.m128_f32[0]) * 0.5;
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] + v32.m128_f32[0]) * 0.5;
  *(_QWORD *)&vectorToClamp.angle.value = 0xBF800000C2B40000LL;
  vectorToClamp.angle.cos = -0.000000043711388;
  _mm_storel_ps((double *)&vectorToClamp.center, _mm_unpacklo_ps(x_low, y_low));
  RBX::ScrollingFrame::renderScrollbarSection(
    this,
    adorn,
    (RBX::ScrollingFrame *)((char *)this + 1896),
    (RBX::ScrollingFrame *)((char *)this + 2080),
    "MidImage",
    (const RBX::Rect2D *)v55,
    (__m128)LODWORD(a3),
    (__m128)0x3F000000u,
    &vectorToClamp);
  v33 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v34 = *((_DWORD *)this + 533);
  if ( v33 != 1.0 )
  {
    v35 = (int)ceilf(v33 * (float)v34);
    v34 = 1;
    if ( v35 > 0 )
      v34 = v35;
  }
  v36 = 0;
  v36.m128_f32[0] = v51.m128_f32[0] - (float)v34;
  v48 = _mm_add_ps(v48, v36);
  v37 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v38 = *((_DWORD *)this + 533);
  if ( v37 != 1.0 )
  {
    v39 = (int)ceilf(v37 * (float)v38);
    v38 = 1;
    if ( v39 > 0 )
      v38 = v39;
  }
  v40 = 0;
  v40.m128_f32[0] = (float)v38;
  v41 = _mm_add_ps(_mm_unpacklo_ps(v40, v52), v48);
  v42 = _mm_min_ps(v41, v48);
  v43 = _mm_max_ps(v41, v48);
  v44 = (RBX::Rect2D)_mm_movelh_ps(v42, v43);
  v54 = v44;
  if ( stru_2A74AE8.value )
  {
    _mm_storel_ps((double *)&vectorToClamp.angle.value, v42);
    v44.min = RBX::GuiBase2d::RoundToScreenScale((const RBX::Vector2 *)&vectorToClamp);
    v48 = (__m128)v44;
    max = v54.max;
    v44.min = RBX::GuiBase2d::RoundToScreenScale(&max);
    v42 = _mm_min_ps(v48, (__m128)v44);
    v43 = _mm_max_ps(v48, (__m128)v44);
    v54 = (RBX::Rect2D)_mm_movelh_ps(v42, v43);
  }
  *(_QWORD *)&vectorToClamp.angle.value = 0xBF800000C2B40000LL;
  vectorToClamp.angle.cos = -0.000000043711388;
  _mm_storel_ps((double *)&vectorToClamp.center, _mm_mul_ps(_mm_add_ps(v43, v42), *(__m128 *)&stru_3EB1B0.x));
  RBX::ScrollingFrame::renderScrollbarSection(
    this,
    adorn,
    (RBX::ScrollingFrame *)((char *)this + 1976),
    (RBX::ScrollingFrame *)((char *)this + 2104),
    "BottomImage",
    &v54,
    (__m128)LODWORD(a3),
    v42,
    &vectorToClamp);
}


// Address: 0x1a9e240 | Name: _ZN3RBX14ScrollingFrame23renderVerticalScrollBarEPNS_5AdornEf
void __fastcall RBX::ScrollingFrame::renderVerticalScrollBar(
        RBX::ScrollingFrame *this,
        RBX::Adorn *adorn,
        float a3,
        float transparency)
{
  float TotalGroupScale; // xmm0_4
  int v5; // eax
  int v6; // ecx
  __m128 v7; // xmm0
  float v8; // xmm0_4
  int v9; // eax
  int v10; // ecx
  __m128 v11; // xmm0
  __m128 v12; // xmm3
  __m128 v13; // xmm5
  __m128 v14; // xmm1
  __m128 v15; // xmm2
  __m128 y_low; // xmm1
  float v17; // xmm0_4
  int v18; // eax
  int v19; // ecx
  __m128 v20; // xmm0
  __m128 v21; // xmm0
  float v22; // xmm0_4
  int v23; // eax
  int v24; // ecx
  __m128 v25; // xmm1
  __m128 v26; // xmm2
  __m128 v27; // xmm1
  float v28; // xmm0_4
  int v29; // eax
  int v30; // ecx
  __m128 v31; // xmm0
  float v32; // xmm0_4
  int v33; // eax
  int v34; // ecx
  __m128 v35; // xmm0
  __m128 v36; // xmm2
  __m128 v38; // [rsp+10h] [rbp-B8h]
  __m128 v39; // [rsp+10h] [rbp-B8h]
  __m128 v40; // [rsp+10h] [rbp-B8h]
  __m128 v41; // [rsp+10h] [rbp-B8h]
  __m128 v42; // [rsp+10h] [rbp-B8h]
  __m128 v43; // [rsp+20h] [rbp-A8h]
  __m128 v44; // [rsp+20h] [rbp-A8h]
  __m128 v45; // [rsp+20h] [rbp-A8h]
  __m128 v46; // [rsp+20h] [rbp-A8h]
  RBX::Rotation2D rotation; // [rsp+30h] [rbp-98h] BYREF
  RBX::Rect2D v48; // [rsp+50h] [rbp-78h] BYREF
  RBX::Rect2D imageRect; // [rsp+60h] [rbp-68h] BYREF
  __m128 v50; // [rsp+70h] [rbp-58h]
  __m128 min; // [rsp+80h] [rbp-48h]
  __m128 v52; // [rsp+90h] [rbp-38h]
  RBX::Rect2D v53; // [rsp+A0h] [rbp-28h] BYREF

  v38 = (__m128)*(unsigned __int64 *)((char *)this + 2188);
  v43 = (__m128)*(unsigned __int64 *)((char *)this + 2196);
  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v5 = *((_DWORD *)this + 533);
  if ( TotalGroupScale != 1.0 )
  {
    v6 = (int)ceilf(TotalGroupScale * (float)v5);
    v5 = 1;
    if ( v6 > 0 )
      v5 = v6;
  }
  v7 = 0;
  v7.m128_f32[0] = (float)v5;
  v50 = v7;
  v8 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v9 = *((_DWORD *)this + 533);
  if ( v8 != 1.0 )
  {
    v10 = (int)ceilf(v8 * (float)v9);
    v9 = 1;
    if ( v10 > 0 )
      v9 = v10;
  }
  v11 = 0;
  v12 = _mm_shuffle_ps(v38, v38, 229);
  v13 = v50;
  v13.m128_f32[0] = v50.m128_f32[0] + v38.m128_f32[0];
  v11.m128_f32[0] = (float)v9 + v12.m128_f32[0];
  v14 = v13;
  v14.m128_f32[0] = fminf(v50.m128_f32[0] + v38.m128_f32[0], v38.m128_f32[0]);
  v15 = v11;
  v15.m128_f32[0] = fminf(v11.m128_f32[0], v12.m128_f32[0]);
  v13.m128_f32[0] = fmaxf(v50.m128_f32[0] + v38.m128_f32[0], v38.m128_f32[0]);
  v50 = v12;
  v11.m128_f32[0] = fmaxf(v11.m128_f32[0], v12.m128_f32[0]);
  imageRect = (RBX::Rect2D)_mm_movelh_ps(_mm_unpacklo_ps(v14, v15), _mm_unpacklo_ps(v13, v11));
  *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
  rotation.center.y = 0.0;
  RBX::ScrollingFrame::renderScrollbarSection(
    this,
    adorn,
    (RBX::ScrollingFrame *)((char *)this + 1576),
    (RBX::ScrollingFrame *)((char *)this + 2056),
    "TopImage",
    &imageRect,
    (__m128)LODWORD(a3),
    (__m128)imageRect,
    &rotation);
  y_low = (__m128)LODWORD(imageRect.max.y);
  y_low.m128_f32[0] = imageRect.max.y - imageRect.min.y;
  min = (__m128)(unsigned __int64)imageRect.min;
  v39 = _mm_shuffle_ps(_mm_shuffle_ps(y_low, (__m128)0LL, 0), (__m128)0LL, 226);
  v17 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v18 = *((_DWORD *)this + 533);
  if ( v17 != 1.0 )
  {
    v19 = (int)ceilf(v17 * (float)v18);
    v18 = 1;
    if ( v19 > 0 )
      v18 = v19;
  }
  v20 = 0;
  v20.m128_f32[0] = (float)v18;
  v52 = v20;
  v40 = _mm_add_ps(v39, min);
  v21 = _mm_shuffle_ps(v43, v43, 229);
  v21.m128_f32[0] = v21.m128_f32[0] - v50.m128_f32[0];
  v44 = v21;
  v22 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v23 = *((_DWORD *)this + 533);
  if ( v22 != 1.0 )
  {
    v24 = (int)ceilf(v22 * (float)v23);
    v23 = 1;
    if ( v24 > 0 )
      v23 = v24;
  }
  v25 = v44;
  v25.m128_f32[0] = fmaxf(v44.m128_f32[0] - (float)(2 * v23), 1.0);
  v26 = _mm_add_ps(_mm_unpacklo_ps(v52, v25), v40);
  v48 = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v26, v40), _mm_max_ps(v26, v40));
  *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
  rotation.center.y = 0.0;
  RBX::ScrollingFrame::renderScrollbarSection(
    this,
    adorn,
    (RBX::ScrollingFrame *)((char *)this + 1656),
    (RBX::ScrollingFrame *)((char *)this + 2080),
    "MidImage",
    &v48,
    (__m128)LODWORD(a3),
    v40,
    &rotation);
  v27 = (__m128)LODWORD(v48.max.y);
  v27.m128_f32[0] = v48.max.y - v48.min.y;
  v41 = (__m128)(unsigned __int64)v48.min;
  v45 = _mm_shuffle_ps(_mm_shuffle_ps(v27, (__m128)0LL, 0), (__m128)0LL, 226);
  v28 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v29 = *((_DWORD *)this + 533);
  if ( v28 != 1.0 )
  {
    v30 = (int)ceilf(v28 * (float)v29);
    v29 = 1;
    if ( v30 > 0 )
      v29 = v30;
  }
  v46 = _mm_add_ps(v45, v41);
  v31 = 0;
  v31.m128_f32[0] = (float)v29;
  v42 = v31;
  v32 = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v33 = *((_DWORD *)this + 533);
  if ( v32 != 1.0 )
  {
    v34 = (int)ceilf(v32 * (float)v33);
    v33 = 1;
    if ( v34 > 0 )
      v33 = v34;
  }
  v35 = 0;
  v35.m128_f32[0] = (float)v33;
  v36 = _mm_add_ps(_mm_unpacklo_ps(v42, v35), v46);
  v53 = (RBX::Rect2D)_mm_movelh_ps(_mm_min_ps(v36, v46), _mm_max_ps(v36, v46));
  *(_OWORD *)&rotation.angle.value = xmmword_3E4990;
  rotation.center.y = 0.0;
  RBX::ScrollingFrame::renderScrollbarSection(
    this,
    adorn,
    (RBX::ScrollingFrame *)((char *)this + 1736),
    (RBX::ScrollingFrame *)((char *)this + 2104),
    "BottomImage",
    &v53,
    (__m128)LODWORD(a3),
    v46,
    &rotation);
}


// Address: 0x1a9e600 | Name: _ZN3RBX14ScrollingFrame8render2dEPNS_5AdornE
void __fastcall RBX::ScrollingFrame::render2d(RBX::ScrollingFrame *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm3
  float TotalGroupScale; // xmm0_4
  int v4; // eax
  int v5; // ecx
  float v6; // xmm1_4
  char v7; // r15
  char v8; // al
  char v9; // r12
  RBX::DataModel *v10; // r15
  RBX::ScrollingFrame *v11; // rax
  RBX::ScrollingFrame *v12; // rbp
  __int64 v13; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::UserInputService **v15; // rax
  float GameTime; // xmm0_4
  float v17; // xmm0_4
  float v18; // [rsp+Ch] [rbp-2Ch]
  float v19; // [rsp+Ch] [rbp-2Ch]

  RBX::GuiObject::render2d((RBX::GuiObject *)this, adorn);
  v18 = fmaxf(*((float *)this + 55), *((float *)this + 54));
  TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  v4 = *((_DWORD *)this + 533);
  if ( TotalGroupScale != 1.0 )
  {
    v5 = (int)ceilf(TotalGroupScale * (float)v4);
    v4 = 1;
    if ( v5 > 0 )
      v4 = v5;
  }
  v6 = fminf(1.0, fmaxf(0.0, 1.0 - (float)((float)((float)((float)v4 / v18) * 5.0) + -1.5)));
  v19 = (float)(1.0 - *((float *)this + 537)) * v6;
  if ( !*((_QWORD *)this + 176) )
  {
    v10 = RBX::DataModel::get((RBX::Instance *)this);
    v11 = (RBX::ScrollingFrame *)*((_QWORD *)this + 11);
    if ( v11 )
    {
      do
      {
        v12 = v11;
        v11 = (RBX::ScrollingFrame *)*((_QWORD *)v11 + 11);
      }
      while ( v11 );
    }
    else
    {
      v12 = this;
    }
    v13 = *((_QWORD *)v12 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v12 )
    {
      if ( *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v15 = (RBX::UserInputService **)RBX::ServiceProvider::refByClass<RBX::UserInputService>(v12);
        if ( v10 )
        {
          if ( *v15 && RBX::UserInputService::getLastInputType(*v15) == RBX::InputObject::UserInputType::TYPE_TOUCH )
          {
            GameTime = RBX::DataModel::getGameTime(v10);
            v17 = GameTime - *((float *)this + 356);
            if ( v17 >= 1.5 )
              return;
            if ( v17 >= 1.0 )
            {
              v6 = 1.0 - (float)((float)(v17 + -1.0) + (float)(v17 + -1.0));
              v19 = v19 * v6;
            }
          }
        }
      }
    }
  }
  v7 = (*(__int64 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 704LL))(this);
  v8 = (*(__int64 (__fastcall **)(RBX::ScrollingFrame *))(*(_QWORD *)this + 712LL))(this);
  if ( v19 <= 0.0 )
    return;
  v9 = v8;
  RBX::ScrollingFrame::renderScrollbarLines(this, adorn, v7, v8);
  if ( v7 && (RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this) != 1.0 || *((int *)this + 533) > 0) )
  {
    RBX::ScrollingFrame::renderVerticalScrollBar(this, adorn, v19, v6);
    if ( !v9 )
      return;
  }
  else if ( !v9 )
  {
    return;
  }
  if ( RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this) != 1.0 || *((int *)this + 533) > 0 )
    RBX::ScrollingFrame::renderHorizontalScrollBar(this, adorn, v19, v6, COERCE_DOUBLE(1065353216), v2);
}


// Address: 0x1a9e880 | Name: _ZThn128_N3RBX14ScrollingFrame8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ScrollingFrame::render2d(RBX::ScrollingFrame *this, RBX::Adorn *adorn)
{
  RBX::ScrollingFrame::render2d((RBX::ScrollingFrame *)((char *)this - 128), adorn);
}


// Address: 0x1a9e890 | Name: _Z22Class_getDescriptorPtrPN3RBX14ScrollingFrameE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ScrollingFrame *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A751E0;
  if ( !qword_2A751E0 )
  {
    if ( !(_BYTE)byte_2A75528 )
    {
      if ( __cxa_guard_acquire(&byte_2A75528) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A751E8,
          DescriptorPtr,
          "ScrollingFrame",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A75520._vptr$ICreator = (int (**)(void))&off_293A788;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A751F0, &stru_2A75520);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ScrollingFrame,true>::~ClassRegistrar,
          &unk_2A751E8,
          &dso_handle);
        __cxa_guard_release(&byte_2A75528);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A751E8;
    qword_2A751E0 = (RBX::Reflection::ClassDescriptor *)&unk_2A751E8;
  }
  return result;
}


// Address: 0x1a9e9f0 | Name: _Z16Class_getNamePtrPN3RBX14ScrollingFrameE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ScrollingFrame *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A75530;
  if ( !qword_2A75530 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A75530 = result;
  }
  return result;
}


// Address: 0x1a9ea20 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14ScrollingFrame25VerticalScrollBarPositionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ScrollingFrame::VerticalScrollBarPosition>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton();
}


// Address: 0x1a9ea30 | Name: j__ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame25VerticalScrollBarPositionEE9singletonEv();
}


// Address: 0x1a9ea40 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14ScrollingFrame14ScrollBarInsetEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ScrollingFrame::ScrollBarInset>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton();
}


// Address: 0x1a9ea50 | Name: j__ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_14ScrollingFrame14ScrollBarInsetEE9singletonEv();
}


// Address: 0x1a9ea60 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_15TouchScrollable18ScrollingDirectionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TouchScrollable::ScrollingDirection>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton();
}


// Address: 0x1a9ea70 | Name: j__ZN3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable18ScrollingDirectionEE9singletonEv();
}


// Address: 0x1a9ea80 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_15TouchScrollable15ElasticBehaviorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::TouchScrollable::ElasticBehavior>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton();
}


// Address: 0x1a9ea90 | Name: j__ZN3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_15TouchScrollable15ElasticBehaviorEE9singletonEv();
}


// Address: 0x1aa2b90 | Name: _GLOBAL__sub_I_ScrollingFrame.cpp
void __cdecl GLOBAL__sub_I_ScrollingFrame_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // r14
  char *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  RBX::Reflection::ClassDescriptor *v15; // r14
  char *v16; // rbx
  const RBX::Reflection::Type *v17; // rax
  RBX::Reflection::ClassDescriptor *v18; // r14
  char *v19; // rbx
  const RBX::Reflection::Type *v20; // rax
  RBX::Reflection::ClassDescriptor *v21; // rax
  __int128 v22; // xmm0
  RBX::Reflection::ClassDescriptor *v23; // rax
  RBX::Reflection::ClassDescriptor *v24; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v40; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v43; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v44; // 0:r8.1,8:r9.8

  qword_2A74AA0 = (__int64)boost::system::generic_category();
  qword_2A74AA8 = (__int64)boost::system::generic_category();
  qword_2A74AB0 = (__int64)boost::system::system_category();
  stru_2A74AB8.value = 0;
  stru_2A74AB8.name = "FixScrollingFrameClipRect";
  dword_2A74AC8 = FLog::RegisterFlag("FixScrollingFrameClipRect", &stru_2A74AB8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A74AD0.value = 0;
  stru_2A74AD0.name = "FixVRScrollingFrames";
  dword_2A74AE0 = FLog::RegisterFlag("FixVRScrollingFrames", &stru_2A74AD0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A74AE8.value = 0;
  stru_2A74AE8.name = "FixHorizontalScrollBarGaps2";
  dword_2A74AF8 = FLog::RegisterFlag("FixHorizontalScrollBarGaps2", &stru_2A74AE8, FastVarType::FASTVARTYPE_STATIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::ScrollingFrame *)"FixHorizontalScrollBarGaps2");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_293A8D8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::ScrollingFrame::getScrollingEnabled;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::ScrollingFrame::setScrollingEnabled;
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v40.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v40);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A74B00,
    DescriptorPtr,
    v2,
    "ScrollingEnabled",
    "Scrolling",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A74B00._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A74B50 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A74B00.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A74B00._vptr$Descriptor + 3))(&stru_2A74B00) )
    *((_BYTE *)&stru_2A74B00.security + 4) &= 0xF3u;
  stru_2A74B00._vptr$Descriptor = (int (**)(void))&off_293A818;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A74B00,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_293A9F8;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::ScrollingFrame::getCanvasSize;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::ScrollingFrame::setCanvasSize;
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v40.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v40);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A74B58,
    v3,
    v5,
    "CanvasSize",
    "Scrolling",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A74B58._vptr$Descriptor = (int (**)(void))&off_28E1008;
  qword_2A74BA8 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A74B58.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A74B58._vptr$Descriptor + 3))(&stru_2A74B58) )
    *((_BYTE *)&stru_2A74B58.security + 4) &= 0xF3u;
  stru_2A74B58._vptr$Descriptor = (int (**)(void))&off_293A938;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2A74B58,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_293AB18;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::ScrollingFrame::getCanvasPosition;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::ScrollingFrame::luaSetCanvasPosition;
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v40.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v40);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A74BB0,
    v6,
    v8,
    "CanvasPosition",
    "Scrolling",
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A74BB0._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A74C00 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A74BB0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A74BB0._vptr$Descriptor + 3))(&stru_2A74BB0) )
    *((_BYTE *)&stru_2A74BB0.security + 4) &= 0xF3u;
  stru_2A74BB0._vptr$Descriptor = (int (**)(void))&off_293AA58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A74BB0,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x18u);
  *(_QWORD *)v10 = &off_293AB78;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::ScrollingFrame::getAbsoluteWindowSize;
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v40.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v40);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A74C08,
    v9,
    v11,
    "AbsoluteWindowSize",
    "Scrolling",
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A74C08._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A74C58 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A74C08.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A74C08._vptr$Descriptor + 3))(&stru_2A74C08) )
    *((_BYTE *)&stru_2A74C08.security + 4) &= 0xF3u;
  stru_2A74C08._vptr$Descriptor = (int (**)(void))&off_293AA58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A74C08,
    &dso_handle);
  v12 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v13 = (char *)operator new(0x28u);
  *(_QWORD *)v13 = &off_293AC98;
  *(_OWORD *)(v13 + 8) = (unsigned __int64)RBX::ScrollingFrame::getScrollBarThickness;
  *(_OWORD *)(v13 + 24) = (unsigned __int64)RBX::ScrollingFrame::setScrollBarThickness;
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v14 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v40.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v40);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A74C60,
    v12,
    v14,
    (const char *)&stru_447C47.__base_.__value_ + 3,
    "Scrolling",
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A74C60._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A74CB0 = (__int64)v13;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v13 + 24LL))(v13) )
    *((_BYTE *)&stru_2A74C60.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A74C60._vptr$Descriptor + 3))(&stru_2A74C60) )
    *((_BYTE *)&stru_2A74C60.security + 4) &= 0xF3u;
  stru_2A74C60._vptr$Descriptor = (int (**)(void))&off_293ABD8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A74C60,
    &dso_handle);
  v15 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor);
  v16 = (char *)operator new(0x28u);
  *(_QWORD *)v16 = &off_293ADB8;
  *(_OWORD *)(v16 + 8) = (unsigned __int64)RBX::ScrollingFrame::getScrollBarImageColor;
  *(_OWORD *)(v16 + 24) = (unsigned __int64)RBX::ScrollingFrame::setScrollBarImageColor;
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v17 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v40.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v40);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A74CB8,
    v15,
    v17,
    "ScrollBarImageColor3",
    "Scrolling",
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A74CB8._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A74D08 = (__int64)v16;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v16 + 24LL))(v16) )
    *((_BYTE *)&stru_2A74CB8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A74CB8._vptr$Descriptor + 3))(&stru_2A74CB8) )
    *((_BYTE *)&stru_2A74CB8.security + 4) &= 0xF3u;
  stru_2A74CB8._vptr$Descriptor = (int (**)(void))&off_293ACF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A74CB8,
    &dso_handle);
  v18 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v19 = (char *)operator new(0x28u);
  *(_QWORD *)v19 = &off_293AED8;
  *(_OWORD *)(v19 + 8) = (unsigned __int64)RBX::ScrollingFrame::getScrollBarImageTransparency;
  *(_OWORD *)(v19 + 24) = (unsigned __int64)RBX::ScrollingFrame::setScrollBarImageTransparency;
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v20 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v40.flags;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v40);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A74D10,
    v18,
    v20,
    "ScrollBarImageTransparency",
    "Scrolling",
    RBX::Security::Permissions::None,
    attributesf,
    RBX::Security::Permissions::None,
    0);
  stru_2A74D10._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A74D60 = (__int64)v19;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v19 + 24LL))(v19) )
    *((_BYTE *)&stru_2A74D10.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A74D10._vptr$Descriptor + 3))(&stru_2A74D10) )
    *((_BYTE *)&stru_2A74D10.security + 4) &= 0xF3u;
  stru_2A74D10._vptr$Descriptor = (int (**)(void))&off_293AE18;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A74D10,
    &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setVerticalScrollBarPosition;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v40.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setVerticalScrollBarPosition;
  RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::VerticalScrollBarPosition>::EnumPropDescriptor<RBX::ScrollingFrame::VerticalScrollBarPosition (RBX::ScrollingFrame::*)(void)const,void (RBX::ScrollingFrame::*)(RBX::ScrollingFrame::VerticalScrollBarPosition)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::VerticalScrollBarPosition> *)&stru_2A74D68,
    "VerticalScrollBarPosition",
    "Scrolling",
    RBX::ScrollingFrame::getVerticalScrollBarPosition,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v40.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::VerticalScrollBarPosition>::~EnumPropDescriptor,
    &stru_2A74D68,
    &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setVerticalScrollBarInset;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v40.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setVerticalScrollBarInset;
  RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::ScrollBarInset>::EnumPropDescriptor<RBX::ScrollingFrame::ScrollBarInset (RBX::ScrollingFrame::*)(void)const,void (RBX::ScrollingFrame::*)(RBX::ScrollingFrame::ScrollBarInset)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::ScrollBarInset> *)&stru_2A74DD0,
    "VerticalScrollBarInset",
    "Scrolling",
    RBX::ScrollingFrame::getVerticalScrollBarInset,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v40.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::ScrollBarInset>::~EnumPropDescriptor,
    &stru_2A74DD0,
    &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setHorizontalScollBarInset;
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v40.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setHorizontalScollBarInset;
  RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::ScrollBarInset>::EnumPropDescriptor<RBX::ScrollingFrame::ScrollBarInset (RBX::ScrollingFrame::*)(void)const,void (RBX::ScrollingFrame::*)(RBX::ScrollingFrame::ScrollBarInset)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::ScrollBarInset> *)&stru_2A74E38,
    "HorizontalScrollBarInset",
    "Scrolling",
    RBX::ScrollingFrame::getHorizontalScrollBarInset,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    0,
    *(__int64 *)&v40.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::ScrollingFrame::ScrollBarInset>::~EnumPropDescriptor,
    &stru_2A74E38,
    &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setTopImage;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v40.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setTopImage;
  RBX::Reflection::PropDescriptor<RBX::ScrollingFrame,RBX::TextureId>::PropDescriptor<RBX::TextureId (RBX::ScrollingFrame::*)(void)const,void (RBX::ScrollingFrame::*)(RBX::TextureId)>(
    (RBX::Reflection::PropDescriptor<RBX::ScrollingFrame,RBX::TextureId> *)&stru_2A74EA0,
    "TopImage",
    "Scrolling",
    (RBX::TextureId (*)(const RBX::ScrollingFrame *))RBX::ScrollingFrame::getTopImage,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v40.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A74EA0,
    &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setMidImage;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v40.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setMidImage;
  RBX::Reflection::PropDescriptor<RBX::ScrollingFrame,RBX::TextureId>::PropDescriptor<RBX::TextureId (RBX::ScrollingFrame::*)(void)const,void (RBX::ScrollingFrame::*)(RBX::TextureId)>(
    (RBX::Reflection::PropDescriptor<RBX::ScrollingFrame,RBX::TextureId> *)&stru_2A74EF8,
    "MidImage",
    "Scrolling",
    (RBX::TextureId (*)(const RBX::ScrollingFrame *))RBX::ScrollingFrame::getMidImage,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v40.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A74EF8,
    &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setBottomImage;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v40.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setBottomImage;
  RBX::Reflection::PropDescriptor<RBX::ScrollingFrame,RBX::TextureId>::PropDescriptor<RBX::TextureId (RBX::ScrollingFrame::*)(void)const,void (RBX::ScrollingFrame::*)(RBX::TextureId)>(
    (RBX::Reflection::PropDescriptor<RBX::ScrollingFrame,RBX::TextureId> *)&stru_2A74F50,
    "BottomImage",
    "Scrolling",
    (RBX::TextureId (*)(const RBX::ScrollingFrame *))RBX::ScrollingFrame::getBottomImage,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v40.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A74F50,
    &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setScrollingDirection;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v40.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setScrollingDirection;
  RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::TouchScrollable::ScrollingDirection>::EnumPropDescriptor<RBX::TouchScrollable::ScrollingDirection (RBX::TouchScrollable::*)(void)const,void (RBX::ScrollingFrame::*)(RBX::TouchScrollable::ScrollingDirection)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::TouchScrollable::ScrollingDirection> *)&stru_2A74FA8,
    "ScrollingDirection",
    "Scrolling",
    RBX::TouchScrollable::getScrollingDirection,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v40.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::TouchScrollable::ScrollingDirection>::~EnumPropDescriptor,
    &stru_2A74FA8,
    &dso_handle);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  v40.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setElasticBehavior;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v40.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ScrollingFrame::setElasticBehavior;
  RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::TouchScrollable::ElasticBehavior>::EnumPropDescriptor<RBX::TouchScrollable::ElasticBehavior (RBX::TouchScrollable::*)(void)const,void (RBX::ScrollingFrame::*)(RBX::TouchScrollable::ElasticBehavior)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::TouchScrollable::ElasticBehavior> *)&stru_2A75010,
    "ElasticBehavior",
    "Scrolling",
    RBX::TouchScrollable::getElasticBehavior,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v40.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::TouchScrollable::ElasticBehavior>::~EnumPropDescriptor,
    &stru_2A75010,
    &dso_handle);
  v21 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::EnumPropDescriptor<RBX::ScrollingFrame,RBX::TouchScrollable::ElasticBehavior>::~EnumPropDescriptor);
  v42.isDeprecated = 0;
  v42.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A75078,
    v21,
    "ScrollToTop",
    RBX::Security::Permissions::RobloxScript,
    v42);
  qword_2A75078[0] = &off_293B218;
  *((_QWORD *)&v22 + 1) = 1368;
  *(double *)&v22 = COERCE_DOUBLE(RBX::TouchScrollable::scrollToTop);
  xmmword_2A750E0 = v22;
  qword_2A750B8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A75078, &dso_handle);
  v23 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v43.isDeprecated = 0;
  v43.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A750F0,
    v23,
    "ClearInertialScrolling",
    RBX::Security::Permissions::RobloxScript,
    v43);
  qword_2A750F0[0] = &off_293B218;
  *((_QWORD *)&v22 + 1) = 1368;
  *(double *)&v22 = COERCE_DOUBLE(RBX::TouchScrollable::clearInertialScrolling);
  xmmword_2A75158 = v22;
  qword_2A75130 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A750F0, &dso_handle);
  v24 = Class_getDescriptorPtr((RBX::ScrollingFrame *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v44.isDeprecated = 0;
  v44.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A75168,
    v24,
    "GetSampledInertialVelocity",
    RBX::Security::Permissions::RobloxScript,
    v44);
  qword_2A75168[0] = &off_293B288;
  *((_QWORD *)&v22 + 1) = 1368;
  *(double *)&v22 = COERCE_DOUBLE(RBX::TouchScrollable::getSampledInertialVelocity);
  xmmword_2A751D0 = v22;
  qword_2A751A8 = (__int64)RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A75168, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A7553C = 0;
  RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton();
  dword_2A75540 = 0;
  RBX::Reflection::EnumDesc<RBX::ScrollingFrame::VerticalScrollBarPosition>::singleton();
  dword_2A75544 = 0;
  RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton();
  dword_2A75548 = 0;
  RBX::Reflection::EnumDesc<RBX::ScrollingFrame::ScrollBarInset>::singleton();
  dword_2A7554C = 0;
  RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton();
  dword_2A75550 = 0;
  RBX::Reflection::EnumDesc<RBX::TouchScrollable::ScrollingDirection>::singleton();
  dword_2A75554 = 0;
  RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton();
  dword_2A75558 = 0;
  RBX::Reflection::EnumDesc<RBX::TouchScrollable::ElasticBehavior>::singleton();
}


