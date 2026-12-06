// Address: 0x18423e0 | Name: _ZN3RBX14GuiImageButton15setPressedImageENS_9TextureIdE
void __fastcall RBX::GuiImageButton::setPressedImage(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 2144)) )
  {
    std::string::operator=((soap *)(a1 + 2144), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A4FD80);
  }
}


// Address: 0x1842430 | Name: _ZN3RBX14GuiImageButton13setHoverImageENS_9TextureIdE
void __fastcall RBX::GuiImageButton::setHoverImage(__int64 a1, const RBX::ContentId *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  if ( RBX::operator!=(a2, (const RBX::ContentId *)(a1 + 2120)) )
  {
    std::string::operator=((soap *)(a1 + 2120), (int)a2, v2, v3, v4, v5);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)a1, &stru_2A4FDD8);
  }
}


// Address: 0x1842480 | Name: _ZN3RBX14GuiImageButtonC2Ev
void __fastcall RBX::GuiImageButton::GuiImageButton(RBX::GuiImageButton *this)
{
  RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::GuiImageMixin<char const*>(
    this,
    "ImageButton");
  *(_QWORD *)this = off_28F3F90;
  *((_QWORD *)this + 16) = &off_28F4230;
  *(_OWORD *)((char *)this + 2312) = 0;
  *(_OWORD *)((char *)this + 2296) = 0;
  *(_OWORD *)((char *)this + 2280) = 0;
  *(_OWORD *)((char *)this + 2264) = 0;
  *(_OWORD *)((char *)this + 2248) = 0;
  *(_OWORD *)((char *)this + 2232) = 0;
  *(_OWORD *)((char *)this + 2216) = 0;
  *(_OWORD *)((char *)this + 2200) = 0;
  *(_OWORD *)((char *)this + 2184) = 0;
  *(_OWORD *)((char *)this + 2168) = 0;
  *(_OWORD *)((char *)this + 2152) = 0;
  *(_OWORD *)((char *)this + 2136) = 0;
  *(_OWORD *)((char *)this + 2120) = 0;
}


// Address: 0x1842510 | Name: _ZN3RBX14GuiImageButton26renderButtonTextureOnStateEPNS_5AdornE
void __fastcall RBX::GuiImageButton::renderButtonTextureOnState(RBX::GuiImageButton *this, RBX::Adorn *adorn)
{
  __m128 v2; // xmm0
  char v3; // bp
  __m128i v4; // xmm1
  __m128i v5; // xmm0
  bool v6; // cl
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  char v9; // r13
  unsigned __int64 v10; // rax
  char v11; // al
  __m128i outSize[3]; // [rsp+10h] [rbp-38h] BYREF

  outSize[0].m128i_i64[0] = 0;
  v3 = 1;
  if ( !*((_DWORD *)this + 524) )
  {
    v4 = _mm_loadl_epi64((const __m128i *)this + 129);
    v2 = 0;
    if ( *(float *)v4.m128i_i32 == 0.0 && *(float *)_mm_shuffle_epi32(v4, 229).m128i_i32 == 0.0 )
    {
      v5 = _mm_loadl_epi64((const __m128i *)((char *)this + 2072));
      v6 = *(float *)v5.m128i_i32 != 0.0;
      v2 = (__m128)_mm_shuffle_epi32(v5, 229);
      v3 = v6 || v2.m128_f32[0] != 0.0;
    }
  }
  v7 = *((unsigned __int8 *)this + 2120);
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)this + 266);
  else
    v8 = v7 >> 1;
  v9 = 1;
  if ( v8
    && (unsigned __int8)RBX::GuiDrawImage::setImage(
                          (rbx::signals::connection *)this + 271,
                          adorn,
                          (RBX::GuiImageButton *)((char *)this + 2120),
                          (RBX::Vector2 *)outSize,
                          (RBX::Instance *)this,
                          "Image",
                          v2,
                          v3)
    && *((_DWORD *)this + 313) == 1 )
  {
    v2 = (__m128)_mm_loadl_epi64(outSize);
    RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderImage(
      this,
      (RBX::GuiImageButton *)((char *)this + 2168),
      adorn,
      (RBX::GuiImageButton *)((char *)this + 2120),
      v2);
    v9 = 0;
  }
  v10 = *((unsigned __int8 *)this + 2144);
  if ( (v10 & 1) != 0 )
  {
    if ( !*((_QWORD *)this + 269) )
      goto LABEL_19;
  }
  else if ( !(v10 >> 1) )
  {
    goto LABEL_19;
  }
  if ( (unsigned __int8)RBX::GuiDrawImage::setImage(
                          (rbx::signals::connection *)this + 281,
                          adorn,
                          (RBX::GuiImageButton *)((char *)this + 2144),
                          (RBX::Vector2 *)outSize,
                          (RBX::Instance *)this,
                          "Image",
                          v2,
                          v3)
    && *((_DWORD *)this + 313) == 2 )
  {
    v2 = (__m128)_mm_loadl_epi64(outSize);
    RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderImage(
      this,
      (RBX::GuiImageButton *)((char *)this + 2248),
      adorn,
      (RBX::GuiImageButton *)((char *)this + 2144),
      v2);
    v9 = 0;
  }
LABEL_19:
  v11 = RBX::GuiDrawImage::setImage(
          (rbx::signals::connection *)this + 246,
          adorn,
          (RBX::GuiImageButton *)((char *)this + 1944),
          (RBX::Vector2 *)outSize,
          (RBX::Instance *)this,
          "Image",
          v2,
          v3);
  if ( v9 )
  {
    if ( v11 )
      RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::renderImage(
        this,
        (RBX::GuiImageButton *)((char *)this + 1968),
        adorn,
        (RBX::GuiImageButton *)((char *)this + 1944),
        (__m128)_mm_loadl_epi64(outSize));
  }
}


// Address: 0x18426e0 | Name: j__ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE
// attributes: thunk
bool __fastcall RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::isPropertyHiddenInStudio(
        const RBX::GuiImageButton *this,
        const RBX::Reflection::PropertyDescriptor *p)
{
  return _ZNK3RBX13GuiImageMixinINS_14GuiImageButtonENS_18DescribedCreatableIS1_NS_9GuiButtonEEEE24isPropertyHiddenInStudioEPKNS_10Reflection18PropertyDescriptorE(
           this,
           p);
}


// Address: 0x18426f0 | Name: _ZN3RBX14GuiImageButton8render2dEPNS_5AdornE
void __fastcall RBX::GuiImageButton::render2d(RBX::GuiImageButton *this, RBX::Adorn *adorn)
{
  RBX::GuiObject::GuiState v2; // ebp
  RBX::Rect2D v3; // [rsp+0h] [rbp-28h] BYREF

  v3 = 0;
  RBX::GuiButton::render2dButtonImpl((RBX::GuiButton *)this, adorn, &v3);
  v2 = *((_DWORD *)this + 313);
  RBX::GuiImageButton::renderButtonTextureOnState(this, adorn);
  RBX::GuiObject::setGuiState((RBX::GuiObject *)this, v2);
}


// Address: 0x1842740 | Name: _ZThn128_N3RBX14GuiImageButton8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::GuiImageButton::render2d(RBX::GuiImageButton *this, RBX::Adorn *adorn)
{
  RBX::GuiObject::GuiState v2; // ebp
  RBX::Rect2D v3; // [rsp+0h] [rbp-38h] BYREF

  v3 = 0;
  RBX::GuiButton::render2dButtonImpl((RBX::GuiButton *)((char *)this - 128), adorn, &v3);
  v2 = *((_DWORD *)this + 281);
  RBX::GuiImageButton::renderButtonTextureOnState((RBX::GuiImageButton *)((char *)this - 128), adorn);
  RBX::GuiObject::setGuiState((RBX::GuiObject *)((char *)this - 128), v2);
}


// Address: 0x1842790 | Name: _Z22Class_getDescriptorPtrPN3RBX14GuiImageButtonE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiImageButton *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4FE30;
  if ( !qword_2A4FE30 )
  {
    if ( !(_BYTE)byte_2A50178 )
    {
      if ( __cxa_guard_acquire(&byte_2A50178) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A4FE38,
          DescriptorPtr,
          "ImageButton",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        stru_2A50170._vptr$ICreator = (int (**)(void))&off_28F4438;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4FE40, &stru_2A50170);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::GuiImageButton,true>::~ClassRegistrar,
          &unk_2A4FE38,
          &dso_handle);
        __cxa_guard_release(&byte_2A50178);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4FE38;
    qword_2A4FE30 = (RBX::Reflection::ClassDescriptor *)&unk_2A4FE38;
  }
  return result;
}


// Address: 0x18428f0 | Name: _Z16Class_getNamePtrPN3RBX14GuiImageButtonE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiImageButton *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A50180;
  if ( !qword_2A50180 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A50180 = result;
  }
  return result;
}


// Address: 0x1844910 | Name: _GLOBAL__sub_I_ImageButton.cpp
void __cdecl GLOBAL__sub_I_ImageButton_cpp()
{
  RBX::GuiImageButton *v0; // rdi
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
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v28; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A4F9E8 = (__int64)boost::system::generic_category();
  qword_2A4F9F0 = (__int64)boost::system::generic_category();
  qword_2A4F9F8 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28F4588;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImage;
  *(__m128i *)(v2 + 24) = _mm_loadl_epi64((const __m128i *)off_29D1F40);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::TextureId>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v28.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v28);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4FA00,
    DescriptorPtr,
    v3,
    "Image",
    "Image",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A4FA00._vptr$Descriptor = (int (**)(void))&off_28BC108;
  qword_2A4FA50 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A4FA00.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4FA00._vptr$Descriptor + 3))(&stru_2A4FA00) )
    *((_BYTE *)&stru_2A4FA00.security + 4) &= 0xF3u;
  stru_2A4FA00._vptr$Descriptor = (int (**)(void))&off_28F44C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A4FA00,
    &dso_handle);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageRectOffset;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v28.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageRectOffset;
  RBX::Reflection::PropDescriptor<RBX::GuiImageButton,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(G3D::Vector2)>(
    &stru_2A4FA58,
    "ImageRectOffset",
    "Image",
    RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageRectOffset,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v28.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A4FA58,
    &dso_handle);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageRectSize;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v28.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageRectSize;
  RBX::Reflection::PropDescriptor<RBX::GuiImageButton,G3D::Vector2>::PropDescriptor<G3D::Vector2 (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(G3D::Vector2)>(
    &stru_2A4FAB0,
    "ImageRectSize",
    "Image",
    RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageRectSize,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v28.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A4FAB0,
    &dso_handle);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageTransparency;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v28.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageTransparency;
  RBX::Reflection::PropDescriptor<RBX::GuiImageButton,float>::PropDescriptor<float (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(float)>(
    &stru_2A4FB08,
    &stru_43200C.__base_.__value_.value.data[66],
    "Image",
    RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v28.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4FB08,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::GuiImageButton *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28F48E8;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageColor3;
  *(__m128i *)(v5 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D1F60);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v28.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v28);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4FB60,
    v4,
    v6,
    "ImageColor3",
    "Image",
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A4FB60._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A4FBB0 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A4FB60.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4FB60._vptr$Descriptor + 3))(&stru_2A4FB60) )
    *((_BYTE *)&stru_2A4FB60.security + 4) &= 0xF3u;
  stru_2A4FB60._vptr$Descriptor = (int (**)(void))&off_28F4828;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A4FB60,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::GuiImageButton *)RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28F4A08;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getSliceCenter;
  *(__m128i *)(v8 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D1F68);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<G3D::Rect2D>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v28.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v28);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4FBB8,
    v7,
    v9,
    "SliceCenter",
    "Image",
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A4FBB8._vptr$Descriptor = (int (**)(void))&off_28F4298;
  qword_2A4FC08 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A4FBB8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4FBB8._vptr$Descriptor + 3))(&stru_2A4FBB8) )
    *((_BYTE *)&stru_2A4FBB8.security + 4) &= 0xF3u;
  stru_2A4FBB8._vptr$Descriptor = (int (**)(void))&off_28F4948;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Rect2D>::~TypedPropertyDescriptor,
    &stru_2A4FBB8,
    &dso_handle);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setSliceScale;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v28.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setSliceScale;
  RBX::Reflection::PropDescriptor<RBX::GuiImageButton,float>::PropDescriptor<float (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(float)>(
    &stru_2A4FC10,
    "SliceScale",
    "Image",
    RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getSliceScale,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v28.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A4FC10,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::GuiImageButton *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28F4B38;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getTileSize;
  *(__m128i *)(v11 + 24) = _mm_loadl_epi64((const __m128i *)off_29D1F78);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<RBX::UDim2>();
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v28.flags;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v28);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4FC68,
    v10,
    v12,
    "TileSize",
    "Image",
    RBX::Security::Permissions::None,
    attributesg,
    RBX::Security::Permissions::None,
    0);
  stru_2A4FC68._vptr$Descriptor = (int (**)(void))&off_28E1008;
  qword_2A4FCB8 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A4FC68.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4FC68._vptr$Descriptor + 3))(&stru_2A4FC68) )
    *((_BYTE *)&stru_2A4FC68.security + 4) &= 0xF3u;
  stru_2A4FC68._vptr$Descriptor = (int (**)(void))&off_28F4A78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::UDim2>::~TypedPropertyDescriptor,
    &stru_2A4FC68,
    &dso_handle);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageScale;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v28.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::setImageScale;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiImageButton,RBX::GuiObject::ImageScale>::EnumPropDescriptor<RBX::GuiObject::ImageScale (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::*)(RBX::GuiObject::ImageScale)>(
    &stru_2A4FCC0,
    "ScaleType",
    "Image",
    RBX::GuiImageMixin<RBX::GuiImageButton,RBX::DescribedCreatable<RBX::GuiImageButton,RBX::GuiButton>>::getImageScale,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v28.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiImageButton,RBX::GuiObject::ImageScale>::~EnumPropDescriptor,
    &stru_2A4FCC0,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::GuiImageButton *)RBX::Reflection::EnumPropDescriptor<RBX::GuiImageButton,RBX::GuiObject::ImageScale>::~EnumPropDescriptor);
  v14 = (char *)operator new(0x18u);
  *(_QWORD *)v14 = &off_28F4CC8;
  *(_OWORD *)(v14 + 8) = 0x289u;
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v15 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v28.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v28);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4FD28,
    v13,
    v15,
    "IsLoaded",
    "Image",
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None,
    0);
  stru_2A4FD28._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A4FD78 = (__int64)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&stru_2A4FD28.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4FD28._vptr$Descriptor + 3))(&stru_2A4FD28) )
    *((_BYTE *)&stru_2A4FD28.security + 4) &= 0xF3u;
  stru_2A4FD28._vptr$Descriptor = (int (**)(void))&off_28F4C08;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A4FD28,
    &dso_handle);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageButton::setPressedImage;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v28.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageButton::setPressedImage;
  RBX::Reflection::PropDescriptor<RBX::GuiImageButton,RBX::TextureId>::PropDescriptor<RBX::TextureId (RBX::GuiImageButton::*)(void)const,void (RBX::GuiImageButton::*)(RBX::TextureId)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiImageButton,RBX::TextureId> *)&stru_2A4FD80,
    "PressedImage",
    "Image",
    (RBX::TextureId (*)(const RBX::GuiImageButton *))RBX::GuiImageButton::getPressedImage,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v28.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A4FD80,
    &dso_handle);
  v28.isDeprecated = 0;
  v28.preferred = 0;
  v28.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageButton::setHoverImage;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v28.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiImageButton::setHoverImage;
  RBX::Reflection::PropDescriptor<RBX::GuiImageButton,RBX::TextureId>::PropDescriptor<RBX::TextureId (RBX::GuiImageButton::*)(void)const,void (RBX::GuiImageButton::*)(RBX::TextureId)>(
    (RBX::Reflection::PropDescriptor<RBX::GuiImageButton,RBX::TextureId> *)&stru_2A4FDD8,
    &stru_43200C.__base_.__value_.value.data[84],
    "Image",
    (RBX::TextureId (*)(const RBX::GuiImageButton *))RBX::GuiImageButton::getHoverImage,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v28.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TextureId>::~TypedPropertyDescriptor,
    &stru_2A4FDD8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


