// Address: 0x1845300 | Name: _ZN3RBX10ImageLabelC2Ev
void __fastcall RBX::ImageLabel::ImageLabel(RBX::ImageLabel *this)
{
  RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::GuiImageMixin<char const*>(
    this,
    "ImageLabel");
  *(_QWORD *)this = &off_28F5070;
  *((_QWORD *)this + 16) = &off_28F5310;
}


// Address: 0x1845330 | Name: _ZN3RBX10ImageLabel8render2dEPNS_5AdornE
void __fastcall RBX::ImageLabel::render2d(RBX::ImageLabel *this, RBX::Adorn *adorn)
{
  __m128i v2; // xmm1
  __m128 v3; // xmm0
  RBX::Color4 RenderBackgroundColor4; // kr00_16
  char v5; // al
  __m128i v6; // xmm1
  __m128i v7; // xmm0
  bool v8; // cl
  RBX::Color4 _backgroundColor; // [rsp+8h] [rbp-30h] BYREF

  v3 = (__m128)_mm_cvtsi32_si128(0x3F800000u);
  if ( v3.m128_f32[0] > *((float *)this + 335) )
  {
    RenderBackgroundColor4 = RBX::GuiObject::getRenderBackgroundColor4((const RBX::GuiObject *)this);
    v2.m128i_i64[0] = *(_QWORD *)&RenderBackgroundColor4.b;
    v3.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.r;
    _backgroundColor = (RBX::Color4)_mm_unpacklo_epi64((__m128i)v3, v2);
    RBX::GuiObject::render2dImpl((RBX::GuiObject *)this, adorn, &_backgroundColor);
    v3 = (__m128)_mm_cvtsi32_si128(0x3F800000u);
  }
  if ( v3.m128_f32[0] > *((float *)this + 362) )
  {
    *(_QWORD *)&_backgroundColor.r = 0;
    v5 = 1;
    if ( !*((_DWORD *)this + 374) )
    {
      v6 = _mm_loadl_epi64((const __m128i *)((char *)this + 1464));
      v3 = 0;
      if ( *(float *)v6.m128i_i32 == 0.0 && *(float *)_mm_shuffle_epi32(v6, 229).m128i_i32 == 0.0 )
      {
        v7 = _mm_loadl_epi64((const __m128i *)this + 92);
        v8 = *(float *)v7.m128i_i32 != 0.0;
        v3 = (__m128)_mm_shuffle_epi32(v7, 229);
        v5 = v8 || v3.m128_f32[0] != 0.0;
      }
    }
    if ( (unsigned __int8)RBX::GuiDrawImage::setImage(
                            (rbx::signals::connection *)this + 171,
                            adorn,
                            (RBX::ImageLabel *)((char *)this + 1344),
                            (RBX::Vector2 *)&_backgroundColor,
                            (RBX::Instance *)this,
                            "Image",
                            v3,
                            v5) )
      RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderImage(
        this,
        (RBX::ImageLabel *)((char *)this + 1368),
        adorn,
        (RBX::ImageLabel *)((char *)this + 1344),
        (__m128)_mm_loadl_epi64((const __m128i *)&_backgroundColor));
  }
}


// Address: 0x1845440 | Name: _ZThn128_N3RBX10ImageLabel8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::ImageLabel::render2d(RBX::ImageLabel *this, RBX::Adorn *adorn)
{
  __m128i v2; // xmm1
  __m128 v3; // xmm0
  char *v4; // rbx
  RBX::Color4 RenderBackgroundColor4; // kr00_16
  char v6; // al
  __m128i v7; // xmm1
  __m128i v8; // xmm0
  bool v9; // cl
  RBX::Color4 _backgroundColor; // [rsp+8h] [rbp-30h] BYREF

  v3 = (__m128)_mm_cvtsi32_si128(0x3F800000u);
  v4 = (char *)this - 128;
  if ( v3.m128_f32[0] > *((float *)this + 303) )
  {
    RenderBackgroundColor4 = RBX::GuiObject::getRenderBackgroundColor4((const RBX::GuiObject *)((char *)this - 128));
    v2.m128i_i64[0] = *(_QWORD *)&RenderBackgroundColor4.b;
    v3.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.r;
    _backgroundColor = (RBX::Color4)_mm_unpacklo_epi64((__m128i)v3, v2);
    RBX::GuiObject::render2dImpl((RBX::GuiObject *)v4, adorn, &_backgroundColor);
    v3 = (__m128)_mm_cvtsi32_si128(0x3F800000u);
  }
  if ( v3.m128_f32[0] > *((float *)v4 + 362) )
  {
    *(_QWORD *)&_backgroundColor.r = 0;
    v6 = 1;
    if ( !*((_DWORD *)v4 + 374) )
    {
      v7 = _mm_loadl_epi64((const __m128i *)(v4 + 1464));
      v3 = 0;
      if ( *(float *)v7.m128i_i32 == 0.0 && *(float *)_mm_shuffle_epi32(v7, 229).m128i_i32 == 0.0 )
      {
        v8 = _mm_loadl_epi64((const __m128i *)v4 + 92);
        v9 = *(float *)v8.m128i_i32 != 0.0;
        v3 = (__m128)_mm_shuffle_epi32(v8, 229);
        v6 = v9 || v3.m128_f32[0] != 0.0;
      }
    }
    if ( (unsigned __int8)RBX::GuiDrawImage::setImage(
                            (rbx::signals::connection *)v4 + 171,
                            adorn,
                            (const RBX::TextureId *)(v4 + 1344),
                            (RBX::Vector2 *)&_backgroundColor,
                            (RBX::Instance *)v4,
                            "Image",
                            v3,
                            v6) )
      RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::renderImage(
        (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel> > *)v4,
        (RBX::GuiDrawImage *)(v4 + 1368),
        adorn,
        (const RBX::TextureId *)(v4 + 1344),
        (__m128)_mm_loadl_epi64((const __m128i *)&_backgroundColor));
  }
}


// Address: 0x1845550 | Name: _Z22Class_getDescriptorPtrPN3RBX10ImageLabelE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ImageLabel *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A50528;
  if ( !qword_2A50528 )
  {
    if ( !(_BYTE)byte_2A50870 )
    {
      if ( __cxa_guard_acquire(&byte_2A50870) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A50530,
          DescriptorPtr,
          "ImageLabel",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        stru_2A50868._vptr$ICreator = (int (**)(void))&off_28F5458;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A50538, &stru_2A50868);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ImageLabel,true>::~ClassRegistrar,
          &unk_2A50530,
          &dso_handle);
        __cxa_guard_release(&byte_2A50870);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A50530;
    qword_2A50528 = (RBX::Reflection::ClassDescriptor *)&unk_2A50530;
  }
  return result;
}


// Address: 0x18456b0 | Name: _Z16Class_getNamePtrPN3RBX10ImageLabelE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ImageLabel *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A50878;
  if ( !qword_2A50878 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A50878 = result;
  }
  return result;
}


// Address: 0x1846dc0 | Name: _GLOBAL__sub_I_ImageLabel.cpp
void __cdecl GLOBAL__sub_I_ImageLabel_cpp()
{
  RBX::ImageLabel *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // r14
  char *v14; // rbx
  const RBX::Reflection::Type *v15; // rax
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
  RBX::Reflection::PropertyDescriptor::Attributes v26; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A50190 = (__int64)boost::system::generic_category();
  qword_2A50198 = (__int64)boost::system::generic_category();
  qword_2A501A0 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28F5548;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImage;
  *(__m128i *)(v2 + 24) = _mm_loadl_epi64((const __m128i *)off_29D1F88);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v26.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A501A8,
    DescriptorPtr,
    v3,
    "Image",
    "Image",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A501A8._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A501F8 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A501A8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A501A8._vptr$Descriptor + 3))(&stru_2A501A8) )
    *((_BYTE *)&stru_2A501A8.security + 4) &= 0xF3u;
  stru_2A501A8._vptr$Descriptor = (int (**)(void))&off_28F5488;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A501A8,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageRectOffset;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v26.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageRectOffset;
  RBX::Reflection::PropDescriptor<RBX::ImageLabel,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(G3D::Vector2)>(
    &stru_2A50200,
    "ImageRectOffset",
    "Image",
    RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageRectOffset,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A50200,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageRectSize;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v26.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageRectSize;
  RBX::Reflection::PropDescriptor<RBX::ImageLabel,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(G3D::Vector2)>(
    &stru_2A50258,
    "ImageRectSize",
    "Image",
    RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageRectSize,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A50258,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageTransparency;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v26.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageTransparency;
  RBX::Reflection::PropDescriptor<RBX::ImageLabel,float>::PropDescriptor<float (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(float)>(
    &stru_2A502B0,
    &stru_43200C.__base_.__value_.value.data[66],
    "Image",
    RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A502B0,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::ImageLabel *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28F58A8;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageColor3;
  *(__m128i *)(v5 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D1FA8);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v26.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A50308,
    v4,
    v6,
    "ImageColor3",
    "Image",
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A50308._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A50358 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A50308.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A50308._vptr$Descriptor + 3))(&stru_2A50308) )
    *((_BYTE *)&stru_2A50308.security + 4) &= 0xF3u;
  stru_2A50308._vptr$Descriptor = (int (**)(void))&off_28F57E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A50308,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::ImageLabel *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28F59C8;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getSliceCenter;
  *(__m128i *)(v8 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D1FB0);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v26.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A50360,
    v7,
    v9,
    "SliceCenter",
    "Image",
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A50360._vptr$Descriptor = (int (**)(void))&off_28F4298;
  qword_2A503B0 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A50360.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A50360._vptr$Descriptor + 3))(&stru_2A50360) )
    *((_BYTE *)&stru_2A50360.security + 4) &= 0xF3u;
  stru_2A50360._vptr$Descriptor = (int (**)(void))&off_28F5908;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::~TypedPropertyDescriptor,
    &stru_2A50360,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setSliceScale;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v26.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setSliceScale;
  RBX::Reflection::PropDescriptor<RBX::ImageLabel,float>::PropDescriptor<float (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(float)>(
    &stru_2A503B8,
    "SliceScale",
    "Image",
    RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getSliceScale,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A503B8,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::ImageLabel *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28F5AE8;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getTileSize;
  *(__m128i *)(v11 + 24) = _mm_loadl_epi64((const __m128i *)off_29D1FC0);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v26.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A50410,
    v10,
    v12,
    "TileSize",
    "Image",
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  stru_2A50410._vptr$Descriptor = (int (**)(void))&off_28E1008;
  qword_2A50460 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A50410.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A50410._vptr$Descriptor + 3))(&stru_2A50410) )
    *((_BYTE *)&stru_2A50410.security + 4) &= 0xF3u;
  stru_2A50410._vptr$Descriptor = (int (**)(void))&off_28F5A28;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2A50410,
    &dso_handle);
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageScale;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v26.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::setImageScale;
  RBX::Reflection::EnumPropDescriptor<RBX::ImageLabel,RBX::GuiObject::ImageScale>::EnumPropDescriptor<RBX::GuiObject::ImageScale (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::*)(RBX::GuiObject::ImageScale)>(
    &stru_2A50468,
    "ScaleType",
    "Image",
    RBX::GuiImageMixin<RBX::ImageLabel,RBX::DescribedCreatable<RBX::ImageLabel,RBX::GuiLabel>>::getImageScale,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v26.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::ImageLabel,RBX::GuiObject::ImageScale>::~EnumPropDescriptor,
    &stru_2A50468,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::ImageLabel *)RBX::Reflection::EnumPropDescriptor<RBX::ImageLabel,RBX::GuiObject::ImageScale>::~EnumPropDescriptor);
  v14 = (char *)operator new(0x18u);
  *(_QWORD *)v14 = &off_28F5C68;
  *(_OWORD *)(v14 + 8) = 0x289u;
  v26.isDeprecated = 0;
  v26.preferred = 0;
  v26.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v15 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v26.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v26);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A504D0,
    v13,
    v15,
    "IsLoaded",
    "Image",
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None,
    0);
  stru_2A504D0._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A50520 = (__int64)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&stru_2A504D0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A504D0._vptr$Descriptor + 3))(&stru_2A504D0) )
    *((_BYTE *)&stru_2A504D0.security + 4) &= 0xF3u;
  stru_2A504D0._vptr$Descriptor = (int (**)(void))&off_28F5BA8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A504D0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


