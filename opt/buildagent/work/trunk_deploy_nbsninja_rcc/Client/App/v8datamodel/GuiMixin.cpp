// Address: 0x17ea9e0 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE20setDefaultPropertiesEv
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setDefaultProperties(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  *((_DWORD *)this + 362) = 0;
  *((G3D::Color3 *)this + 121) = *G3D::Color3::white();
  *(_OWORD *)((char *)this + 1480) = 0;
  *((_DWORD *)this + 374) = 0;
  *(_OWORD *)((char *)this + 1500) = xmmword_3E4DD0;
  *((_DWORD *)this + 379) = 1065353216;
}


// Address: 0x17eaa60 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE8setImageENS_9TextureIdE
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImage(
        RBX::Instance *this,
        const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=((const RBX::ContentId *)((char *)this + 1344), a2) )
  {
    std::string::operator=((soap *)((char *)this + 1344), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged(this, &stru_2A501A8);
  }
}


// Address: 0x17eaac0 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE18setImageRectOffsetEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageRectOffset(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        __m128 value)
{
  if ( *((float *)this + 366) != value.m128_f32[0]
    || *((float *)this + 367) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 366) = value.m128_i32[0];
    *((_DWORD *)this + 367) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A50200);
    (*(void (__fastcall **)(RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 640LL))(this);
  }
}


// Address: 0x17eab40 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE16setImageRectSizeEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageRectSize(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        __m128 value)
{
  if ( *((float *)this + 368) != value.m128_f32[0]
    || *((float *)this + 369) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 368) = value.m128_i32[0];
    *((_DWORD *)this + 369) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A50258);
    (*(void (__fastcall **)(RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 640LL))(this);
  }
}


// Address: 0x17eabc0 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE20setImageTransparencyEf
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageTransparency(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        float a2,
        float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( *((float *)this + 362) != v3 )
  {
    *((float *)this + 362) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A502B0);
  }
}


// Address: 0x17eaca0 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE14setSliceCenterEN3G3D6Rect2DE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setSliceCenter(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::Rect2D value)
{
  if ( *((float *)this + 370) != value.min.x
    || *((float *)this + 371) != _mm_shuffle_ps((__m128)value, (__m128)value, 229).m128_f32[0]
    || *((float *)this + 372) != value.max.x
    || *((float *)this + 373) != _mm_shuffle_ps(*(__m128 *)&value.max.x, *(__m128 *)&value.max.x, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 370) = LODWORD(value.min.x);
    *((_DWORD *)this + 371) = _mm_shuffle_ps((__m128)value, (__m128)value, 77).m128_u32[0];
    *((_DWORD *)this + 372) = LODWORD(value.max.x);
    *((_DWORD *)this + 373) = _mm_shuffle_ps(*(__m128 *)&value.max.x, *(__m128 *)&value.max.x, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A50360);
    (*(void (__fastcall **)(RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *))(*(_QWORD *)this + 640LL))(this);
  }
}


// Address: 0x17ead50 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13setSliceScaleEf
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setSliceScale(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        float a2,
        float value)
{
  if ( *((float *)this + 379) != a2 )
  {
    *((float *)this + 379) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A503B8);
  }
}


// Address: 0x17ead90 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE13setImageScaleENS_9GuiObject10ImageScaleE
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageScale(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::GuiObject::ImageScale value)
{
  if ( *((_DWORD *)this + 374) != value )
  {
    *((_DWORD *)this + 374) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A50468);
  }
}


// Address: 0x17eadc0 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11setTileSizeENS_5UDim2E
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setTileSize(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::UDim2 value)
{
  if ( *((float *)this + 375) != value.x.scale
    || *((_DWORD *)this + 376) != value.x.offset
    || *((float *)this + 377) != value.y.scale
    || *((_DWORD *)this + 378) != value.y.offset )
  {
    if ( (value.x.scale > 0.0 || value.x.offset > 0) && (value.y.scale > 0.0 || value.y.offset > 0) )
    {
      *(RBX::UDim2 *)((char *)this + 1500) = value;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A50410);
    }
    else
    {
      RBX::StandardOut::printf(
        (RBX::MessageType)((char *)&dword_0 + 2),
        "TileSize must have non-zero width and height.",
        *(_QWORD *)&value.y,
        (unsigned int)value.y.offset);
    }
  }
}


// Address: 0x17eae60 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE15renderStretchedERNS_12GuiDrawImageEPNS_5AdornEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderStretched(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        __m128 imageSize)
{
  __m128i v5; // xmm0
  float v6; // eax
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v10; // r12
  RBX::Rect2D Rect2D; // kr00_16
  RBX::Rect v12; // xmm0
  RBX::Rect2D v13; // kr10_16
  RBX::Vector2 v14; // [rsp+0h] [rbp-68h] BYREF
  RBX::Vector2 uvtl; // [rsp+8h] [rbp-60h] BYREF
  RBX::Color4 color; // [rsp+10h] [rbp-58h] BYREF
  RBX::Rect rect; // [rsp+20h] [rbp-48h] BYREF
  RBX::Vector2 imageSizea; // [rsp+30h] [rbp-38h] BYREF
  RBX::Rect clipRect; // [rsp+38h] [rbp-30h] BYREF

  _mm_storel_ps((double *)&imageSizea, imageSize);
  uvtl = 0;
  v14 = 0;
  RBX::GuiDrawImage::computeUV(
    guiDrawImage,
    &uvtl,
    &v14,
    (const RBX::Vector2 *)this + 183,
    (const RBX::Vector2 *)this + 184,
    &imageSizea);
  v5 = _mm_loadl_epi64((const __m128i *)((char *)this + 1452));
  v6 = *((float *)this + 365);
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = 1.0 - *((float *)this + 362);
  LODWORD(color.r) = _mm_cvtsi128_si32(v5);
  v8 = (__m128)_mm_shuffle_epi32(v5, 77);
  LODWORD(color.g) = _mm_cvtsi128_si32((__m128i)v8);
  color.b = v6;
  LODWORD(color.a) = v7.m128_i32[0];
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  if ( AncestorClipping && (v8 = (__m128)*((unsigned int *)this + 56), v7 = 0, v8.m128_f32[0] == 0.0) )
  {
    v10 = AncestorClipping;
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v7.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v8.m128_f32 = Rect2D.min;
    v12 = (RBX::Rect)_mm_movelh_ps(v8, v7);
    rect = v12;
    *(double *)&v12.low = (*((double (__fastcall **)(RBX::GuiBase2d *))v10->_vptr$EventSource + 50))(v10);
    clipRect = (RBX::Rect)_mm_movelh_ps((__m128)v12, v7);
    RBX::GuiDrawImage::render2d(guiDrawImage, adorn, 1, &rect, &uvtl, &v14, &color, &clipRect, 0, 0);
  }
  else
  {
    v13 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v7.m128_f32 = v13.max;
    *(G3D::Vector2 *)v8.m128_f32 = v13.min;
    rect = (RBX::Rect)_mm_unpacklo_epi64((__m128i)v8, (__m128i)v7);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      &v14,
      &color,
      (const RBX::Rotation2D *)((char *)this + 224),
      0,
      0);
  }
}


// Address: 0x17eafb0 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE12renderSlicedERNS_12GuiDrawImageEPNS_5AdornERKNS_9TextureIdE
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderSliced(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        const RBX::TextureId *activeTexture)
{
  __m128i v6; // xmm0
  float v7; // eax
  float v8; // xmm1_4
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  RBX::GuiBase2d *AncestorClipping; // rax
  unsigned int sliceScale; // [rsp+1Ch] [rbp-6Ch]
  RBX::Color4 color; // [rsp+20h] [rbp-68h] BYREF
  __m128 v18; // [rsp+30h] [rbp-58h]
  __m128 v19; // [rsp+48h] [rbp-40h] BYREF

  v6 = _mm_loadl_epi64((const __m128i *)((char *)this + 1452));
  v7 = *((float *)this + 365);
  v8 = 1.0 - *((float *)this + 362);
  LODWORD(color.r) = _mm_cvtsi128_si32(v6);
  LODWORD(color.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v6, 77));
  color.b = v7;
  color.a = v8;
  v9 = (__m128)*((unsigned __int64 *)this + 183);
  v10 = _mm_add_ps((__m128)*((unsigned __int64 *)this + 184), v9);
  v11 = _mm_min_ps(v10, v9);
  v12 = _mm_max_ps(v10, v9);
  v19 = _mm_movelh_ps(v11, v12);
  v13 = _mm_sub_ps(v12, v11);
  v14 = _mm_cmplt_ps((__m128)0LL, v13);
  v18 = _mm_shuffle_ps(v14, v14, 212);
  sliceScale = *((_DWORD *)this + 379);
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  if ( (v18.m128_i8[0] & 1) != 0 && (v18.m128_i8[8] & 1) != 0 )
    RBX::GuiObject::render2dScale9Impl2(
      (RBX::GuiObject *)this,
      adorn,
      activeTexture,
      guiDrawImage,
      (RBX::Rect2D *)((char *)this + 1480),
      (__m128i)sliceScale,
      AncestorClipping,
      v13,
      &color,
      0,
      (RBX::Rect2D *)&v19);
  else
    RBX::GuiObject::render2dScale9Impl2(
      (RBX::GuiObject *)this,
      adorn,
      activeTexture,
      guiDrawImage,
      (RBX::Rect2D *)((char *)this + 1480),
      (__m128i)sliceScale,
      AncestorClipping,
      v13,
      &color,
      0,
      0);
}


// Address: 0x17eb0d0 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11renderTiledERNS_12GuiDrawImageEPNS_5AdornEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderTiled(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        __m128 imageSize)
{
  bool v5; // bp
  __m128i v6; // xmm0
  float v7; // eax
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v11; // r12
  RBX::Rect2D Rect2D; // kr00_16
  RBX::Rect v13; // xmm0
  RBX::Rect2D v14; // kr10_16
  float TotalGroupScale; // xmm0_4
  __int64 v16; // rdx
  RBX::Vector2 v17; // [rsp+0h] [rbp-78h] BYREF
  RBX::Vector2 uvtl; // [rsp+8h] [rbp-70h] BYREF
  RBX::Color4 color; // [rsp+10h] [rbp-68h] BYREF
  RBX::Rect rect; // [rsp+20h] [rbp-58h] BYREF
  RBX::Vector2 imageSizea; // [rsp+30h] [rbp-48h] BYREF
  RBX::Rect clipRect; // [rsp+38h] [rbp-40h] BYREF

  _mm_storel_ps((double *)&imageSizea, imageSize);
  uvtl = 0;
  v17 = 0;
  if ( (*((float *)this + 375) > 0.0 || *((int *)this + 376) > 0)
    && (*((float *)this + 377) > 0.0 || *((int *)this + 378) > 0)
    && *((float *)this + 366) == 0.0
    && *((float *)this + 367) == 0.0
    && *((float *)this + 368) == 0.0
    && *((float *)this + 369) == 0.0
    && (imageSize.m128_f32[0] != 0.0 || _mm_shuffle_ps(imageSize, imageSize, 229).m128_f32[0] != 0.0)
    && (*((float *)this + 54) != 0.0 || *((float *)this + 55) != 0.0) )
  {
    TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
    *(_QWORD *)&color.r = RBX::UDim2::operator*((const RBX::UDim2 *)((char *)this + 1500), TotalGroupScale, 0.0);
    *(_QWORD *)&color.b = v16;
    RBX::GuiDrawImage::computeUVTiled(
      guiDrawImage,
      &uvtl,
      &v17,
      (const RBX::Vector2 *)this + 27,
      (const RBX::UDim2 *)&color);
    v5 = 1;
  }
  else
  {
    RBX::GuiDrawImage::computeUV(
      guiDrawImage,
      &uvtl,
      &v17,
      (const RBX::Vector2 *)this + 183,
      (const RBX::Vector2 *)this + 184,
      &imageSizea);
    v5 = 0;
  }
  v6 = _mm_loadl_epi64((const __m128i *)((char *)this + 1452));
  v7 = *((float *)this + 365);
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 - *((float *)this + 362);
  LODWORD(color.r) = _mm_cvtsi128_si32(v6);
  v9 = (__m128)_mm_shuffle_epi32(v6, 77);
  LODWORD(color.g) = _mm_cvtsi128_si32((__m128i)v9);
  color.b = v7;
  LODWORD(color.a) = v8.m128_i32[0];
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  if ( AncestorClipping && (v9 = (__m128)*((unsigned int *)this + 56), v8 = 0, v9.m128_f32[0] == 0.0) )
  {
    v11 = AncestorClipping;
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v8.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v9.m128_f32 = Rect2D.min;
    v13 = (RBX::Rect)_mm_movelh_ps(v9, v8);
    rect = v13;
    *(double *)&v13.low = (*((double (__fastcall **)(RBX::GuiBase2d *))v11->_vptr$EventSource + 50))(v11);
    clipRect = (RBX::Rect)_mm_movelh_ps((__m128)v13, v8);
    RBX::GuiDrawImage::render2d(guiDrawImage, adorn, 1, &rect, &uvtl, &v17, &color, &clipRect, 0, v5);
  }
  else
  {
    v14 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v8.m128_f32 = v14.max;
    *(G3D::Vector2 *)v9.m128_f32 = v14.min;
    rect = (RBX::Rect)_mm_unpacklo_epi64((__m128i)v9, (__m128i)v8);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      &v17,
      &color,
      (const RBX::Rotation2D *)((char *)this + 224),
      0,
      v5);
  }
}


// Address: 0x17eb330 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE9renderFitERNS_12GuiDrawImageEPNS_5AdornEbN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderFit(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        int fill,
        __m128 imageSize)
{
  __m128i v7; // xmm0
  float v8; // eax
  float v9; // xmm1_4
  RBX::GuiBase2d *AncestorClipping; // r12
  __m128 v11; // xmm2
  float v12; // xmm2_4
  float v13; // xmm1_4
  __m128 v14; // xmm0
  float v15; // xmm3_4
  __m128 v16; // xmm4
  __m128 v17; // xmm3
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  __m128 v23; // xmm0
  __m128 v24; // xmm8
  __m128 v25; // xmm9
  __m128 v26; // xmm1
  float v27; // xmm7_4
  __m128 v28; // xmm0
  unsigned __int64 v29; // [rsp+0h] [rbp-A8h] BYREF
  RBX::Vector2 uvtl; // [rsp+8h] [rbp-A0h] BYREF
  float v31; // [rsp+10h] [rbp-98h]
  float v32; // [rsp+14h] [rbp-94h]
  float v33; // [rsp+18h] [rbp-90h]
  float v34; // [rsp+1Ch] [rbp-8Ch]
  RBX::Color4 color; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector2 imageSizea; // [rsp+30h] [rbp-78h] BYREF
  RBX::Rect rect; // [rsp+38h] [rbp-70h] BYREF
  G3D::Vector2 v38; // [rsp+48h] [rbp-60h] BYREF
  __m128 v39; // [rsp+50h] [rbp-58h]
  __m128 v40; // [rsp+60h] [rbp-48h]
  RBX::Rect clipRect; // [rsp+70h] [rbp-38h] BYREF

  _mm_storel_ps((double *)&imageSizea, imageSize);
  uvtl = 0;
  v29 = 0;
  RBX::GuiDrawImage::computeUV(
    guiDrawImage,
    &uvtl,
    (RBX::Vector2 *)&v29,
    (const RBX::Vector2 *)this + 183,
    (const RBX::Vector2 *)this + 184,
    &imageSizea);
  v7 = _mm_loadl_epi64((const __m128i *)((char *)this + 1452));
  v8 = *((float *)this + 365);
  v9 = 1.0 - *((float *)this + 362);
  LODWORD(color.r) = _mm_cvtsi128_si32(v7);
  LODWORD(color.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 77));
  color.b = v8;
  color.a = v9;
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  v11 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&imageSizea,
          _mm_sub_ps((__m128)v29, (__m128)*(unsigned __int64 *)&uvtl));
  v12 = v11.m128_f32[0] / _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  v13 = *((float *)this + 54);
  v14 = (__m128)*((unsigned int *)this + 55);
  v16 = (__m128)LODWORD(v13);
  v15 = *((float *)this + 55) * v12;
  v16.m128_f32[0] = (float)(v13 / v12) * v12;
  if ( fill )
    v16.m128_f32[0] = fmaxf(v16.m128_f32[0], v15);
  else
    v16.m128_f32[0] = fminf(v16.m128_f32[0], v15);
  v31 = v16.m128_f32[0];
  v17 = v16;
  v17.m128_f32[0] = v16.m128_f32[0] / v12;
  v32 = v16.m128_f32[0] / v12;
  v33 = fmaxf(v16.m128_f32[0] - v13, 0.0);
  v34 = fmaxf((float)(v16.m128_f32[0] / v12) - v14.m128_f32[0], 0.0);
  v18 = v16;
  v18.m128_f32[0] = fminf(v16.m128_f32[0], v13);
  v19 = v17;
  v19.m128_f32[0] = fminf(v17.m128_f32[0], v14.m128_f32[0]);
  _mm_storel_ps((double *)&v38, _mm_unpacklo_ps(v18, v19));
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v19.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v14.m128_f32 = Rect2D.min;
  v39 = _mm_mul_ps(_mm_add_ps(v19, v14), *(__m128 *)&stru_3EB1B0.x);
  v21 = (__m128)0x40000000u;
  *(G3D::Vector2 *)v21.m128_f32 = G3D::Vector2::operator/(&v38, v39.m128_f32[0]);
  v40 = _mm_sub_ps(v39, v21);
  v22 = (__m128)0x40000000u;
  *(G3D::Vector2 *)v22.m128_f32 = G3D::Vector2::operator/(&v38, v40.m128_f32[0]);
  v23 = _mm_add_ps(v22, v39);
  v24 = _mm_min_ps(v40, v23);
  v25 = _mm_max_ps(v40, v23);
  v26 = (__m128)LODWORD(v33);
  v26.m128_f32[0] = (float)((float)(v33 / v31) * (float)(*(float *)&v29 - uvtl.x)) * 0.5;
  v27 = (float)((float)(v34 / v32) * (float)(*((float *)&v29 + 1) - uvtl.y)) * 0.5;
  uvtl.x = uvtl.x + v26.m128_f32[0];
  uvtl.y = uvtl.y + v27;
  *(float *)&v29 = *(float *)&v29 - v26.m128_f32[0];
  *((float *)&v29 + 1) = *((float *)&v29 + 1) - v27;
  if ( AncestorClipping && (v28 = (__m128)*((unsigned int *)this + 56), v28.m128_f32[0] == 0.0) )
  {
    rect = (RBX::Rect)_mm_movelh_ps(v24, v25);
    *(double *)v28.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    clipRect = (RBX::Rect)_mm_movelh_ps(v28, v26);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      (const RBX::Vector2 *)&v29,
      &color,
      &clipRect,
      0,
      0);
  }
  else
  {
    rect = (RBX::Rect)_mm_movelh_ps(v24, v25);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      (const RBX::Vector2 *)&v29,
      &color,
      (const RBX::Rotation2D *)((char *)this + 224),
      0,
      0);
  }
}


// Address: 0x17eb600 | Name: _ZN3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE11renderImageERNS_12GuiDrawImageEPNS_5AdornERKNS_9TextureIdEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderImage(
        RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        const RBX::TextureId *activeTexture,
        __m128 imageSize)
{
  int v6; // ecx

  switch ( *((_DWORD *)this + 374) )
  {
    case 0:
      RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderStretched(
        this,
        guiDrawImage,
        adorn,
        imageSize);
      break;
    case 1:
      RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderSliced(
        this,
        guiDrawImage,
        adorn,
        activeTexture);
      break;
    case 2:
      RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderTiled(
        this,
        guiDrawImage,
        adorn,
        imageSize);
      break;
    case 3:
      v6 = 0;
      goto LABEL_7;
    case 4:
      v6 = 1;
LABEL_7:
      RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderFit(
        this,
        guiDrawImage,
        adorn,
        v6,
        imageSize);
      break;
    default:
      break;
  }
  (*(void (__fastcall **)(RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *, RBX::Adorn *, RBX::Adorn *, const RBX::TextureId *, double))(*(_QWORD *)this + 560LL))(
    this,
    adorn,
    adorn,
    activeTexture,
    *(double *)imageSize.m128_u64);
}


// Address: 0x17eb6b0 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE20getOverrideInstancesEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::OverrideInstanceMap *__fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getOverrideInstances(
        RBX::Instance::OverrideInstanceMap *__return_ptr retstr,
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  RBX::Instance *v3; // rax
  const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *v6; // [rsp+0h] [rbp-28h] BYREF

  v6 = (const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *)v3;
  RBX::GuiObject::getOverrideInstances(retstr, (const RBX::GuiObject *)this, p);
  if ( (p == &stru_2A50200 || p == &stru_2A50258) && *((_DWORD *)this + 374) == 2 )
  {
    v6 = this;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
      &retstr->table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::Instance::PropertyOverrideStatus> >,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type *)&v6)->second = RBX::Instance::PropertyOverrideStatus::Replaces;
  }
  return retstr;
}


// Address: 0x17eb770 | Name: _ZNK3RBX13GuiImageMixinINS_10ImageLabelENS_18DescribedCreatableIS1_NS_8GuiLabelEEEE8isLoadedEv
bool __fastcall RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::isLoaded(
        const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *this)
{
  return RBX::GuiDrawImage::hasLoadedTextureProxyBaseRef((const RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *)((char *)this + 1368));
}


// Address: 0x17eb780 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE20setDefaultPropertiesEv
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setDefaultProperties(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  *((_DWORD *)this + 512) = 0;
  *((G3D::Color3 *)this + 171) = *G3D::Color3::white();
  *((_OWORD *)this + 130) = 0;
  *((_DWORD *)this + 524) = 0;
  *(_OWORD *)((char *)this + 2100) = xmmword_3E4DD0;
  *((_DWORD *)this + 529) = 1065353216;
}


// Address: 0x17eb800 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE8setImageENS_9TextureIdE
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImage(
        RBX::Instance *this,
        const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=((const RBX::ContentId *)((char *)this + 1944), a2) )
  {
    std::string::operator=((soap *)((char *)this + 1944), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged(this, &stru_2A4FA00);
  }
}


// Address: 0x17eb860 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE18setImageRectOffsetEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageRectOffset(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        __m128 value)
{
  if ( *((float *)this + 516) != value.m128_f32[0]
    || *((float *)this + 517) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 516) = value.m128_i32[0];
    *((_DWORD *)this + 517) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4FA58);
    (*(void (__fastcall **)(RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *))(*(_QWORD *)this + 640LL))(this);
  }
}


// Address: 0x17eb8e0 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE16setImageRectSizeEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageRectSize(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        __m128 value)
{
  if ( *((float *)this + 518) != value.m128_f32[0]
    || *((float *)this + 519) != _mm_shuffle_ps(value, value, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 518) = value.m128_i32[0];
    *((_DWORD *)this + 519) = _mm_shuffle_ps(value, value, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4FAB0);
    (*(void (__fastcall **)(RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *))(*(_QWORD *)this + 640LL))(this);
  }
}


// Address: 0x17eb960 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE20setImageTransparencyEf
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageTransparency(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        float a2,
        float value)
{
  float v3; // xmm0_4

  v3 = fminf(1.0, fmaxf(0.0, a2));
  if ( *((float *)this + 512) != v3 )
  {
    *((float *)this + 512) = v3;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4FB08);
  }
}


// Address: 0x17eba40 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE14setSliceCenterEN3G3D6Rect2DE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setSliceCenter(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::Rect2D value)
{
  if ( *((float *)this + 520) != value.min.x
    || *((float *)this + 521) != _mm_shuffle_ps((__m128)value, (__m128)value, 229).m128_f32[0]
    || *((float *)this + 522) != value.max.x
    || *((float *)this + 523) != _mm_shuffle_ps(*(__m128 *)&value.max.x, *(__m128 *)&value.max.x, 229).m128_f32[0] )
  {
    *((_DWORD *)this + 520) = LODWORD(value.min.x);
    *((_DWORD *)this + 521) = _mm_shuffle_ps((__m128)value, (__m128)value, 77).m128_u32[0];
    *((_DWORD *)this + 522) = LODWORD(value.max.x);
    *((_DWORD *)this + 523) = _mm_shuffle_ps(*(__m128 *)&value.max.x, *(__m128 *)&value.max.x, 77).m128_u32[0];
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4FBB8);
    (*(void (__fastcall **)(RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *))(*(_QWORD *)this + 640LL))(this);
  }
}


// Address: 0x17ebaf0 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13setSliceScaleEf
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setSliceScale(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        float a2,
        float value)
{
  if ( *((float *)this + 529) != a2 )
  {
    *((float *)this + 529) = a2;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4FC10);
  }
}


// Address: 0x17ebb30 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE13setImageScaleENS_9GuiObject10ImageScaleE
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageScale(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::GuiObject::ImageScale value)
{
  if ( *((_DWORD *)this + 524) != value )
  {
    *((_DWORD *)this + 524) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4FCC0);
  }
}


// Address: 0x17ebb60 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11setTileSizeENS_5UDim2E
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setTileSize(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::UDim2 value)
{
  if ( *((float *)this + 525) != value.x.scale
    || *((_DWORD *)this + 526) != value.x.offset
    || *((float *)this + 527) != value.y.scale
    || *((_DWORD *)this + 528) != value.y.offset )
  {
    if ( (value.x.scale > 0.0 || value.x.offset > 0) && (value.y.scale > 0.0 || value.y.offset > 0) )
    {
      *(RBX::UDim2 *)((char *)this + 2100) = value;
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A4FC68);
    }
    else
    {
      RBX::StandardOut::printf(
        (RBX::MessageType)((char *)&dword_0 + 2),
        "TileSize must have non-zero width and height.",
        *(_QWORD *)&value.y,
        (unsigned int)value.y.offset);
    }
  }
}


// Address: 0x17ebc00 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE15renderStretchedERNS_12GuiDrawImageEPNS_5AdornEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderStretched(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        __m128 imageSize)
{
  __m128i v5; // xmm0
  float v6; // eax
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v10; // r12
  RBX::Rect2D Rect2D; // kr00_16
  RBX::Rect v12; // xmm0
  RBX::Rect2D v13; // kr10_16
  RBX::Vector2 v14; // [rsp+0h] [rbp-68h] BYREF
  RBX::Vector2 uvtl; // [rsp+8h] [rbp-60h] BYREF
  RBX::Color4 color; // [rsp+10h] [rbp-58h] BYREF
  RBX::Rect rect; // [rsp+20h] [rbp-48h] BYREF
  RBX::Vector2 imageSizea; // [rsp+30h] [rbp-38h] BYREF
  RBX::Rect clipRect; // [rsp+38h] [rbp-30h] BYREF

  _mm_storel_ps((double *)&imageSizea, imageSize);
  uvtl = 0;
  v14 = 0;
  RBX::GuiDrawImage::computeUV(
    guiDrawImage,
    &uvtl,
    &v14,
    (const RBX::Vector2 *)this + 258,
    (const RBX::Vector2 *)this + 259,
    &imageSizea);
  v5 = _mm_loadl_epi64((const __m128i *)((char *)this + 2052));
  v6 = *((float *)this + 515);
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = 1.0 - *((float *)this + 512);
  LODWORD(color.r) = _mm_cvtsi128_si32(v5);
  v8 = (__m128)_mm_shuffle_epi32(v5, 77);
  LODWORD(color.g) = _mm_cvtsi128_si32((__m128i)v8);
  color.b = v6;
  LODWORD(color.a) = v7.m128_i32[0];
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  if ( AncestorClipping && (v8 = (__m128)*((unsigned int *)this + 56), v7 = 0, v8.m128_f32[0] == 0.0) )
  {
    v10 = AncestorClipping;
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v7.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v8.m128_f32 = Rect2D.min;
    v12 = (RBX::Rect)_mm_movelh_ps(v8, v7);
    rect = v12;
    *(double *)&v12.low = (*((double (__fastcall **)(RBX::GuiBase2d *))v10->_vptr$EventSource + 50))(v10);
    clipRect = (RBX::Rect)_mm_movelh_ps((__m128)v12, v7);
    RBX::GuiDrawImage::render2d(guiDrawImage, adorn, 1, &rect, &uvtl, &v14, &color, &clipRect, 0, 0);
  }
  else
  {
    v13 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v7.m128_f32 = v13.max;
    *(G3D::Vector2 *)v8.m128_f32 = v13.min;
    rect = (RBX::Rect)_mm_unpacklo_epi64((__m128i)v8, (__m128i)v7);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      &v14,
      &color,
      (const RBX::Rotation2D *)((char *)this + 224),
      0,
      0);
  }
}


// Address: 0x17ebd50 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE12renderSlicedERNS_12GuiDrawImageEPNS_5AdornERKNS_9TextureIdE
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderSliced(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        const RBX::TextureId *activeTexture)
{
  __m128i v6; // xmm0
  float v7; // eax
  float v8; // xmm1_4
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  RBX::GuiBase2d *AncestorClipping; // rax
  unsigned int sliceScale; // [rsp+1Ch] [rbp-6Ch]
  RBX::Color4 color; // [rsp+20h] [rbp-68h] BYREF
  __m128 v18; // [rsp+30h] [rbp-58h]
  __m128 v19; // [rsp+48h] [rbp-40h] BYREF

  v6 = _mm_loadl_epi64((const __m128i *)((char *)this + 2052));
  v7 = *((float *)this + 515);
  v8 = 1.0 - *((float *)this + 512);
  LODWORD(color.r) = _mm_cvtsi128_si32(v6);
  LODWORD(color.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v6, 77));
  color.b = v7;
  color.a = v8;
  v9 = (__m128)*((unsigned __int64 *)this + 258);
  v10 = _mm_add_ps((__m128)*((unsigned __int64 *)this + 259), v9);
  v11 = _mm_min_ps(v10, v9);
  v12 = _mm_max_ps(v10, v9);
  v19 = _mm_movelh_ps(v11, v12);
  v13 = _mm_sub_ps(v12, v11);
  v14 = _mm_cmplt_ps((__m128)0LL, v13);
  v18 = _mm_shuffle_ps(v14, v14, 212);
  sliceScale = *((_DWORD *)this + 529);
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  if ( (v18.m128_i8[0] & 1) != 0 && (v18.m128_i8[8] & 1) != 0 )
    RBX::GuiObject::render2dScale9Impl2(
      (RBX::GuiObject *)this,
      adorn,
      activeTexture,
      guiDrawImage,
      (RBX::Rect2D *)this + 130,
      (__m128i)sliceScale,
      AncestorClipping,
      v13,
      &color,
      0,
      (RBX::Rect2D *)&v19);
  else
    RBX::GuiObject::render2dScale9Impl2(
      (RBX::GuiObject *)this,
      adorn,
      activeTexture,
      guiDrawImage,
      (RBX::Rect2D *)this + 130,
      (__m128i)sliceScale,
      AncestorClipping,
      v13,
      &color,
      0,
      0);
}


// Address: 0x17ebe70 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11renderTiledERNS_12GuiDrawImageEPNS_5AdornEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderTiled(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        __m128 imageSize)
{
  bool v5; // bp
  __m128i v6; // xmm0
  float v7; // eax
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  RBX::GuiBase2d *AncestorClipping; // rax
  RBX::GuiBase2d *v11; // r12
  RBX::Rect2D Rect2D; // kr00_16
  RBX::Rect v13; // xmm0
  RBX::Rect2D v14; // kr10_16
  float TotalGroupScale; // xmm0_4
  __int64 v16; // rdx
  RBX::Vector2 v17; // [rsp+0h] [rbp-78h] BYREF
  RBX::Vector2 uvtl; // [rsp+8h] [rbp-70h] BYREF
  RBX::Color4 color; // [rsp+10h] [rbp-68h] BYREF
  RBX::Rect rect; // [rsp+20h] [rbp-58h] BYREF
  RBX::Vector2 imageSizea; // [rsp+30h] [rbp-48h] BYREF
  RBX::Rect clipRect; // [rsp+38h] [rbp-40h] BYREF

  _mm_storel_ps((double *)&imageSizea, imageSize);
  uvtl = 0;
  v17 = 0;
  if ( (*((float *)this + 525) > 0.0 || *((int *)this + 526) > 0)
    && (*((float *)this + 527) > 0.0 || *((int *)this + 528) > 0)
    && *((float *)this + 516) == 0.0
    && *((float *)this + 517) == 0.0
    && *((float *)this + 518) == 0.0
    && *((float *)this + 519) == 0.0
    && (imageSize.m128_f32[0] != 0.0 || _mm_shuffle_ps(imageSize, imageSize, 229).m128_f32[0] != 0.0)
    && (*((float *)this + 54) != 0.0 || *((float *)this + 55) != 0.0) )
  {
    TotalGroupScale = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
    *(_QWORD *)&color.r = RBX::UDim2::operator*((const RBX::UDim2 *)((char *)this + 2100), TotalGroupScale, 0.0);
    *(_QWORD *)&color.b = v16;
    RBX::GuiDrawImage::computeUVTiled(
      guiDrawImage,
      &uvtl,
      &v17,
      (const RBX::Vector2 *)this + 27,
      (const RBX::UDim2 *)&color);
    v5 = 1;
  }
  else
  {
    RBX::GuiDrawImage::computeUV(
      guiDrawImage,
      &uvtl,
      &v17,
      (const RBX::Vector2 *)this + 258,
      (const RBX::Vector2 *)this + 259,
      &imageSizea);
    v5 = 0;
  }
  v6 = _mm_loadl_epi64((const __m128i *)((char *)this + 2052));
  v7 = *((float *)this + 515);
  v8 = (__m128)0x3F800000u;
  v8.m128_f32[0] = 1.0 - *((float *)this + 512);
  LODWORD(color.r) = _mm_cvtsi128_si32(v6);
  v9 = (__m128)_mm_shuffle_epi32(v6, 77);
  LODWORD(color.g) = _mm_cvtsi128_si32((__m128i)v9);
  color.b = v7;
  LODWORD(color.a) = v8.m128_i32[0];
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  if ( AncestorClipping && (v9 = (__m128)*((unsigned int *)this + 56), v8 = 0, v9.m128_f32[0] == 0.0) )
  {
    v11 = AncestorClipping;
    Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v8.m128_f32 = Rect2D.max;
    *(G3D::Vector2 *)v9.m128_f32 = Rect2D.min;
    v13 = (RBX::Rect)_mm_movelh_ps(v9, v8);
    rect = v13;
    *(double *)&v13.low = (*((double (__fastcall **)(RBX::GuiBase2d *))v11->_vptr$EventSource + 50))(v11);
    clipRect = (RBX::Rect)_mm_movelh_ps((__m128)v13, v8);
    RBX::GuiDrawImage::render2d(guiDrawImage, adorn, 1, &rect, &uvtl, &v17, &color, &clipRect, 0, v5);
  }
  else
  {
    v14 = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
    *(G3D::Vector2 *)v8.m128_f32 = v14.max;
    *(G3D::Vector2 *)v9.m128_f32 = v14.min;
    rect = (RBX::Rect)_mm_unpacklo_epi64((__m128i)v9, (__m128i)v8);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      &v17,
      &color,
      (const RBX::Rotation2D *)((char *)this + 224),
      0,
      v5);
  }
}


// Address: 0x17ec0d0 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE9renderFitERNS_12GuiDrawImageEPNS_5AdornEbN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderFit(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        int fill,
        __m128 imageSize)
{
  __m128i v7; // xmm0
  float v8; // eax
  float v9; // xmm1_4
  RBX::GuiBase2d *AncestorClipping; // r12
  __m128 v11; // xmm2
  float v12; // xmm2_4
  float v13; // xmm1_4
  __m128 v14; // xmm0
  float v15; // xmm3_4
  __m128 v16; // xmm4
  __m128 v17; // xmm3
  __m128 v18; // xmm2
  __m128 v19; // xmm1
  RBX::Rect2D Rect2D; // kr00_16
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  __m128 v23; // xmm0
  __m128 v24; // xmm8
  __m128 v25; // xmm9
  __m128 v26; // xmm1
  float v27; // xmm7_4
  __m128 v28; // xmm0
  unsigned __int64 v29; // [rsp+0h] [rbp-A8h] BYREF
  RBX::Vector2 uvtl; // [rsp+8h] [rbp-A0h] BYREF
  float v31; // [rsp+10h] [rbp-98h]
  float v32; // [rsp+14h] [rbp-94h]
  float v33; // [rsp+18h] [rbp-90h]
  float v34; // [rsp+1Ch] [rbp-8Ch]
  RBX::Color4 color; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector2 imageSizea; // [rsp+30h] [rbp-78h] BYREF
  RBX::Rect rect; // [rsp+38h] [rbp-70h] BYREF
  G3D::Vector2 v38; // [rsp+48h] [rbp-60h] BYREF
  __m128 v39; // [rsp+50h] [rbp-58h]
  __m128 v40; // [rsp+60h] [rbp-48h]
  RBX::Rect clipRect; // [rsp+70h] [rbp-38h] BYREF

  _mm_storel_ps((double *)&imageSizea, imageSize);
  uvtl = 0;
  v29 = 0;
  RBX::GuiDrawImage::computeUV(
    guiDrawImage,
    &uvtl,
    (RBX::Vector2 *)&v29,
    (const RBX::Vector2 *)this + 258,
    (const RBX::Vector2 *)this + 259,
    &imageSizea);
  v7 = _mm_loadl_epi64((const __m128i *)((char *)this + 2052));
  v8 = *((float *)this + 515);
  v9 = 1.0 - *((float *)this + 512);
  LODWORD(color.r) = _mm_cvtsi128_si32(v7);
  LODWORD(color.g) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v7, 77));
  color.b = v8;
  color.a = v9;
  AncestorClipping = RBX::GuiBase2d::firstAncestorClipping((RBX::GuiBase2d *)this);
  v11 = _mm_mul_ps(
          (__m128)*(unsigned __int64 *)&imageSizea,
          _mm_sub_ps((__m128)v29, (__m128)*(unsigned __int64 *)&uvtl));
  v12 = v11.m128_f32[0] / _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  v13 = *((float *)this + 54);
  v14 = (__m128)*((unsigned int *)this + 55);
  v16 = (__m128)LODWORD(v13);
  v15 = *((float *)this + 55) * v12;
  v16.m128_f32[0] = (float)(v13 / v12) * v12;
  if ( fill )
    v16.m128_f32[0] = fmaxf(v16.m128_f32[0], v15);
  else
    v16.m128_f32[0] = fminf(v16.m128_f32[0], v15);
  v31 = v16.m128_f32[0];
  v17 = v16;
  v17.m128_f32[0] = v16.m128_f32[0] / v12;
  v32 = v16.m128_f32[0] / v12;
  v33 = fmaxf(v16.m128_f32[0] - v13, 0.0);
  v34 = fmaxf((float)(v16.m128_f32[0] / v12) - v14.m128_f32[0], 0.0);
  v18 = v16;
  v18.m128_f32[0] = fminf(v16.m128_f32[0], v13);
  v19 = v17;
  v19.m128_f32[0] = fminf(v17.m128_f32[0], v14.m128_f32[0]);
  _mm_storel_ps((double *)&v38, _mm_unpacklo_ps(v18, v19));
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v19.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)v14.m128_f32 = Rect2D.min;
  v39 = _mm_mul_ps(_mm_add_ps(v19, v14), *(__m128 *)&stru_3EB1B0.x);
  v21 = (__m128)0x40000000u;
  *(G3D::Vector2 *)v21.m128_f32 = G3D::Vector2::operator/(&v38, v39.m128_f32[0]);
  v40 = _mm_sub_ps(v39, v21);
  v22 = (__m128)0x40000000u;
  *(G3D::Vector2 *)v22.m128_f32 = G3D::Vector2::operator/(&v38, v40.m128_f32[0]);
  v23 = _mm_add_ps(v22, v39);
  v24 = _mm_min_ps(v40, v23);
  v25 = _mm_max_ps(v40, v23);
  v26 = (__m128)LODWORD(v33);
  v26.m128_f32[0] = (float)((float)(v33 / v31) * (float)(*(float *)&v29 - uvtl.x)) * 0.5;
  v27 = (float)((float)(v34 / v32) * (float)(*((float *)&v29 + 1) - uvtl.y)) * 0.5;
  uvtl.x = uvtl.x + v26.m128_f32[0];
  uvtl.y = uvtl.y + v27;
  *(float *)&v29 = *(float *)&v29 - v26.m128_f32[0];
  *((float *)&v29 + 1) = *((float *)&v29 + 1) - v27;
  if ( AncestorClipping && (v28 = (__m128)*((unsigned int *)this + 56), v28.m128_f32[0] == 0.0) )
  {
    rect = (RBX::Rect)_mm_movelh_ps(v24, v25);
    *(double *)v28.m128_u64 = (*((double (__fastcall **)(RBX::GuiBase2d *))AncestorClipping->_vptr$EventSource + 50))(AncestorClipping);
    clipRect = (RBX::Rect)_mm_movelh_ps(v28, v26);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      (const RBX::Vector2 *)&v29,
      &color,
      &clipRect,
      0,
      0);
  }
  else
  {
    rect = (RBX::Rect)_mm_movelh_ps(v24, v25);
    RBX::GuiDrawImage::render2d(
      guiDrawImage,
      adorn,
      1,
      &rect,
      &uvtl,
      (const RBX::Vector2 *)&v29,
      &color,
      (const RBX::Rotation2D *)((char *)this + 224),
      0,
      0);
  }
}


// Address: 0x17ec3a0 | Name: _ZN3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE11renderImageERNS_12GuiDrawImageEPNS_5AdornERKNS_9TextureIdEN3G3D7Vector2E
void __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderImage(
        RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        RBX::GuiDrawImage *guiDrawImage,
        RBX::Adorn *adorn,
        const RBX::TextureId *activeTexture,
        __m128 imageSize)
{
  int v6; // ecx

  switch ( *((_DWORD *)this + 524) )
  {
    case 0:
      RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderStretched(
        this,
        guiDrawImage,
        adorn,
        imageSize);
      break;
    case 1:
      RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderSliced(
        this,
        guiDrawImage,
        adorn,
        activeTexture);
      break;
    case 2:
      RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderTiled(
        this,
        guiDrawImage,
        adorn,
        imageSize);
      break;
    case 3:
      v6 = 0;
      goto LABEL_7;
    case 4:
      v6 = 1;
LABEL_7:
      RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderFit(
        this,
        guiDrawImage,
        adorn,
        v6,
        imageSize);
      break;
    default:
      break;
  }
  (*(void (__fastcall **)(RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *, RBX::Adorn *, RBX::Adorn *, const RBX::TextureId *, double))(*(_QWORD *)this + 560LL))(
    this,
    adorn,
    adorn,
    activeTexture,
    *(double *)imageSize.m128_u64);
}


// Address: 0x17ec450 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE20getOverrideInstancesEPKNS_10Reflection18PropertyDescriptorE
RBX::Instance::OverrideInstanceMap *__fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getOverrideInstances(
        RBX::Instance::OverrideInstanceMap *__return_ptr retstr,
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  RBX::Instance *v3; // rax
  const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *v6; // [rsp+0h] [rbp-28h] BYREF

  v6 = (const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *)v3;
  RBX::GuiObject::getOverrideInstances(retstr, (const RBX::GuiObject *)this, p);
  if ( (p == &stru_2A4FA58 || p == &stru_2A4FAB0) && *((_DWORD *)this + 524) == 2 )
  {
    v6 = this;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance * const,RBX::Instance::PropertyOverrideStatus>>,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *>>>::operator[](
      &retstr->table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Instance *const,RBX::Instance::PropertyOverrideStatus> >,RBX::Instance *,RBX::Instance::PropertyOverrideStatus,boost::hash<RBX::Instance *>,std::equal_to<RBX::Instance *> > >::key_type *)&v6)->second = RBX::Instance::PropertyOverrideStatus::Replaces;
  }
  return retstr;
}


// Address: 0x17ec510 | Name: _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE8isLoadedEv
bool __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::isLoaded(
        const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *this)
{
  return RBX::GuiDrawImage::hasLoadedTextureProxyBaseRef((const RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton> > *)((char *)this + 1968));
}


// Address: 0x17ec600 | Name: _GLOBAL__sub_I_GuiMixin.cpp
void __cdecl GLOBAL__sub_I_GuiMixin_cpp()
{
  qword_2A47420 = (__int64)boost::system::generic_category();
  qword_2A47428 = (__int64)boost::system::generic_category();
  qword_2A47430 = (__int64)boost::system::system_category();
}


