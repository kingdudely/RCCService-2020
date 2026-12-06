// Address: 0x1babf10 | Name: _ZN3RBX13GuiTextButtonC2Ev
void __fastcall RBX::GuiTextButton::GuiTextButton(RBX::GuiTextButton *this)
{
  __m128 v1; // xmm0
  RBX::BrickColor v2; // [rsp+0h] [rbp-38h] BYREF
  char v3; // [rsp+8h] [rbp-30h] BYREF
  char v4[7]; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-28h]
  RBX::Color3 textColor; // [rsp+20h] [rbp-18h] BYREF
  G3D::Color3 v7; // 0:kr00_12.12

  v1 = 0;
  *(_OWORD *)ptr = 0;
  v3 = 12;
  strcpy(v4, "Button");
  v2.number = RBX::BrickColor::Number::brick_26;
  v7 = RBX::BrickColor::color3(&v2);
  v1.m128_i32[0] = LODWORD(v7.r);
  v1.m128_i32[1] = LODWORD(v7.g);
  _mm_storel_ps((double *)&textColor.r, v1);
  textColor.b = v7.b;
  RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::GuiTextMixin<char const*>(
    this,
    (const std::string *)&v3,
    &textColor,
    "TextButton");
  if ( (v3 & 1) != 0 )
    operator delete(ptr[1]);
  *(_QWORD *)this = &off_295B490;
  *((_QWORD *)this + 16) = &off_295B748;
  *((_BYTE *)this + 2464) = 1;
}


// Address: 0x1babfc0 | Name: _ZN3RBX13GuiTextButton8render2dEPNS_5AdornE
void __fastcall RBX::GuiTextButton::render2d(RBX::GuiTextButton *this, RBX::Adorn *adorn)
{
  (*(void (__fastcall **)(RBX::GuiTextButton *, RBX::Adorn *, _QWORD))(*(_QWORD *)this + 672LL))(this, adorn, 0);
}


// Address: 0x1babfd0 | Name: _ZThn128_N3RBX13GuiTextButton8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::GuiTextButton::render2d(RBX::GuiTextButton *this, RBX::Adorn *adorn)
{
  (*(void (__fastcall **)(char *, RBX::Adorn *, _QWORD))(*((_QWORD *)this - 16) + 672LL))((char *)this - 128, adorn, 0);
}


// Address: 0x1babff0 | Name: _ZN3RBX13GuiTextButton15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall RBX::GuiTextButton::render2dContext(
        RBX::GuiTextButton *this,
        RBX::Adorn *adorn,
        const RBX::Instance *context)
{
  __m128 v3; // xmm1
  RBX::Color4 v4; // xmm0
  RBX::Color4 RenderBackgroundColor4; // kr00_16
  const std::vector<G3D::Rect2D> *InlineRects; // rax
  RBX::Rect2D Rect2D; // kr10_16
  RBX::Rect2D v8; // xmm0
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  char v12; // r13
  char v13; // bp
  RBX::TextService::XAlignment v14; // r14d
  RBX::TextService::YAlignment v15; // r15d
  unsigned int renderFontSize; // [rsp+8h] [rbp-80h]
  RBX::Text::Font _font; // [rsp+Ch] [rbp-7Ch]
  RBX::Rect2D rect; // [rsp+10h] [rbp-78h] BYREF
  std::string *textName; // [rsp+20h] [rbp-68h]
  RBX::Color4 backgroundColor; // [rsp+28h] [rbp-60h] BYREF
  RBX::Color4 renderTextStrokeColor; // [rsp+38h] [rbp-50h] BYREF

  v4 = 0;
  rect = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(RBX::GuiTextButton *, RBX::Adorn *, const RBX::Instance *))(*(_QWORD *)this + 496LL))(
          this,
          adorn,
          context) )
  {
    RBX::GuiButton::render2dButtonImpl((RBX::GuiButton *)this, adorn, &rect);
    if ( *((_BYTE *)this + 2061) )
      goto LABEL_3;
LABEL_5:
    v8 = (RBX::Rect2D)*((_OWORD *)this + 153);
    goto LABEL_6;
  }
  RenderBackgroundColor4 = RBX::GuiObject::getRenderBackgroundColor4((const RBX::GuiObject *)this);
  v3.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.b;
  *(_QWORD *)&v4.r = *(_QWORD *)&RenderBackgroundColor4.r;
  v4 = (RBX::Color4)_mm_movelh_ps((__m128)v4, v3);
  backgroundColor = v4;
  InlineRects = RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getInlineRects(this);
  RBX::GuiObject::render2dRects((RBX::GuiObject *)this, adorn, &backgroundColor, InlineRects);
  if ( !*((_BYTE *)this + 2061) )
    goto LABEL_5;
LABEL_3:
  Rect2D = RBX::GuiBase2d::getRect2D((const RBX::GuiBase2d *)this);
  *(G3D::Vector2 *)v3.m128_f32 = Rect2D.max;
  *(G3D::Vector2 *)&v4.r = Rect2D.min;
  v8 = (RBX::Rect2D)_mm_movelh_ps((__m128)v4, v3);
LABEL_6:
  rect = v8;
  textName = (RBX::GuiTextButton *)((char *)this + 1992);
  _font = *((_DWORD *)this + 522);
  v9 = 0;
  *(float *)&renderFontSize = (float)*((int *)this + 506);
  *(double *)v9.m128_u64 = (*(double (__fastcall **)(RBX::GuiTextButton *))(*(_QWORD *)this + 664LL))(this);
  backgroundColor = (RBX::Color4)_mm_movelh_ps(v9, v3);
  v10 = (__m128)0x3F800000u;
  v10.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 514)));
  v11 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 513), v10);
  *(_QWORD *)&renderTextStrokeColor.r = *(_QWORD *)((char *)this + 2044);
  _mm_storel_ps((double *)&renderTextStrokeColor.b, v11);
  v12 = *((_BYTE *)this + 2060);
  v13 = *((_BYTE *)this + 2061);
  v14 = *((_DWORD *)this + 519);
  v15 = *((_DWORD *)this + 520);
  v11.m128_i32[0] = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  *(RBX::Vector2 *)v10.m128_f32 = RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::render2dTextImpl_base(
                                    (RBX::GuiBase2d *)this,
                                    adorn,
                                    &rect,
                                    textName,
                                    _font,
                                    (__m128)renderFontSize,
                                    &backgroundColor,
                                    v11.m128_f32[0],
                                    &renderTextStrokeColor,
                                    v12,
                                    v13,
                                    v14,
                                    v15,
                                    0);
  (*(void (__fastcall **)(RBX::GuiTextButton *, RBX::Adorn *, double))(*(_QWORD *)this + 560LL))(
    this,
    adorn,
    *(double *)v10.m128_u64);
}


// Address: 0x1bac180 | Name: _ZThn128_N3RBX13GuiTextButton15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall `non-virtual thunk to'RBX::GuiTextButton::render2dContext(
        RBX::GuiTextButton *this,
        RBX::Adorn *adorn,
        const RBX::Instance *context)
{
  RBX::GuiTextButton::render2dContext((RBX::GuiTextButton *)((char *)this - 128), adorn, context);
}


// Address: 0x1bac190 | Name: _Z22Class_getDescriptorPtrPN3RBX13GuiTextButtonE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiTextButton *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A877E8;
  if ( !qword_2A877E8 )
  {
    if ( !(_BYTE)byte_2A87B30 )
    {
      if ( __cxa_guard_acquire(&byte_2A87B30) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A877F0,
          DescriptorPtr,
          "TextButton",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        stru_2A87B28._vptr$ICreator = (int (**)(void))&off_295BC88;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A877F8, &stru_2A87B28);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::GuiTextButton,true>::~ClassRegistrar,
          &unk_2A877F0,
          &dso_handle);
        __cxa_guard_release(&byte_2A87B30);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A877F0;
    qword_2A877E8 = (RBX::Reflection::ClassDescriptor *)&unk_2A877F0;
  }
  return result;
}


// Address: 0x1bac2f0 | Name: _Z16Class_getNamePtrPN3RBX13GuiTextButtonE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiTextButton *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A87B38;
  if ( !qword_2A87B38 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A87B38 = result;
  }
  return result;
}


// Address: 0x1bb0410 | Name: _GLOBAL__sub_I_TextButton.cpp
void __cdecl GLOBAL__sub_I_TextButton_cpp()
{
  RBX::GuiTextButton *v0; // rdi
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
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v36; // [rsp+28h] [rbp-70h] BYREF
  _OWORD flags[5]; // [rsp+40h] [rbp-58h]

  qword_2A87020 = (__int64)boost::system::generic_category();
  qword_2A87028 = (__int64)boost::system::generic_category();
  qword_2A87030 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_295C0B8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getLocalizedText;
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_HIDDEN;
  v3 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v36.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A87038,
    DescriptorPtr,
    v3,
    "LocalizedText",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A87038._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A87088 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A87038.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A87038._vptr$Descriptor + 3))(&stru_2A87038) )
    *((_BYTE *)&stru_2A87038.security + 4) &= 0xF3u;
  stru_2A87038._vptr$Descriptor = (int (**)(void))&off_295BFF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A87038,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::GuiTextButton *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_295C118;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getText;
  *(__m128i *)(v5 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D2700);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v36.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A87090,
    v4,
    v6,
    "Text",
    "Text",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A87090._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A870E0 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A87090.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A87090._vptr$Descriptor + 3))(&stru_2A87090) )
    *((_BYTE *)&stru_2A87090.security + 4) &= 0xF3u;
  stru_2A87090._vptr$Descriptor = (int (**)(void))&off_295BFF8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A87090,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFontSizeValue;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v36.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFontSizeValue;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(float)>(
    &stru_2A870E8,
    "TextSize",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getFontSizeValue,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A870E8,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v36,
    &stru_2A870E8,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFontSize;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v36.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFontSize;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::FontSize>::EnumPropDescriptor<RBX::TextService::FontSize (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(RBX::TextService::FontSize)>(
    &stru_2A87140,
    "FontSize",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getFontSize,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    (__int64)v36.preferred,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::FontSize>::~EnumPropDescriptor,
    &stru_2A87140,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFont;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v36.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setFont;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::Text::Font>::EnumPropDescriptor<RBX::Text::Font (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(RBX::Text::Font)>(
    &stru_2A871A8,
    "Font",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getFont,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::Text::Font>::~EnumPropDescriptor,
    &stru_2A871A8,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::GuiTextButton *)RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::Text::Font>::~EnumPropDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_295C418;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextColor;
  *(__m128i *)(v8 + 24) = _mm_loadl_epi64((const __m128i *)off_29D2720);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING;
  v9 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v36.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A87210,
    v7,
    v9,
    "TextColor",
    "Text",
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A87210._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A87260 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A87210.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A87210._vptr$Descriptor + 3))(&stru_2A87210) )
    *((_BYTE *)&stru_2A87210.security + 4) &= 0xF3u;
  stru_2A87210._vptr$Descriptor = (int (**)(void))&off_295C358;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A87210,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextColor3;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v36.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextColor3;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(G3D::Color3)>(
    &stru_2A87268,
    "TextColor3",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextColor3,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A87268,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextTransparency;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v36.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextTransparency;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(float)>(
    &stru_2A872C0,
    "TextTransparency",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A872C0,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[1] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextWrap;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextWrap;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v36.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextWrap;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(bool)>(
    &stru_2A87318,
    "TextWrapped",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextWrap,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A87318,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v36,
    &stru_2A87318,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags[0] = flags[1];
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v36.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(bool)>(
    &stru_2A87370,
    "TextWrap",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextWrap,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    (__int64)v36.preferred,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A87370,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextScale;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v36.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextScale;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(bool)>(
    &stru_2A873C8,
    "TextScaled",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextScale,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A873C8,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLineHeight;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v36.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setLineHeight;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(float)>(
    &stru_2A87420,
    "LineHeight",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getLineHeight,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A87420,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setXAlignment;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v36.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setXAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::XAlignment>::EnumPropDescriptor<RBX::TextService::XAlignment (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(RBX::TextService::XAlignment)>(
    &stru_2A87478,
    "TextXAlignment",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getXAlignment,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::XAlignment>::~EnumPropDescriptor,
    &stru_2A87478,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setYAlignment;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v36.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setYAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::YAlignment>::EnumPropDescriptor<RBX::TextService::YAlignment (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(RBX::TextService::YAlignment)>(
    &stru_2A874E0,
    "TextYAlignment",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getYAlignment,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::YAlignment>::~EnumPropDescriptor,
    &stru_2A874E0,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextTruncate;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v36.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextTruncate;
  RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::TextTruncate>::EnumPropDescriptor<RBX::TextService::TextTruncate (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(RBX::TextService::TextTruncate)>(
    &stru_2A87548,
    "TextTruncate",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextTruncate,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::TextTruncate>::~EnumPropDescriptor,
    &stru_2A87548,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::GuiTextButton *)RBX::Reflection::EnumPropDescriptor<RBX::GuiTextButton,RBX::TextService::TextTruncate>::~EnumPropDescriptor);
  v11 = (char *)operator new(0x18u);
  *(_QWORD *)v11 = &off_295C898;
  *(__m128i *)(v11 + 8) = _mm_loadl_epi64((const __m128i *)&off_29D2768);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v12 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v36.flags;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A875B0,
    v10,
    v12,
    "TextBounds",
    "Text",
    RBX::Security::Permissions::None,
    attributeso,
    RBX::Security::Permissions::None,
    0);
  stru_2A875B0._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A87600 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A875B0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A875B0._vptr$Descriptor + 3))(&stru_2A875B0) )
    *((_BYTE *)&stru_2A875B0.security + 4) &= 0xF3u;
  stru_2A875B0._vptr$Descriptor = (int (**)(void))&off_295C7D8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A875B0,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::GuiTextButton *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v14 = (char *)operator new(0x18u);
  *(_QWORD *)v14 = &off_295C8F8;
  *(__m128i *)(v14 + 8) = _mm_loadl_epi64((const __m128i *)&off_29D2770);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v15 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v36.flags;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A87608,
    v13,
    v15,
    "TextFits",
    "Text",
    RBX::Security::Permissions::None,
    attributesp,
    RBX::Security::Permissions::None,
    0);
  stru_2A87608._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A87658 = (__int64)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&stru_2A87608.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A87608._vptr$Descriptor + 3))(&stru_2A87608) )
    *((_BYTE *)&stru_2A87608.security + 4) &= 0xF3u;
  stru_2A87608._vptr$Descriptor = (int (**)(void))&off_295C598;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A87608,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextStrokeColor3;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v36.isDeprecated;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextStrokeColor3;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(G3D::Color3)>(
    &stru_2A87660,
    "TextStrokeColor3",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextStrokeColor3,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A87660,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextStrokeTransparency;
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&v36.isDeprecated;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextStrokeTransparency;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(float)>(
    &stru_2A876B8,
    "TextStrokeTransparency",
    "Text",
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getTextStrokeTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A876B8,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::ALWAYS_CLONE;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setConfidential;
  *(_QWORD *)&attributess.flags = *(_QWORD *)&v36.isDeprecated;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setConfidential;
  RBX::Reflection::PropDescriptor<RBX::GuiTextButton,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(void)const,void (RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::*)(bool)>(
    &stru_2A87710,
    "Confidential",
    &stru_458781.gap0,
    RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::getConfidential,
    0,
    RBX::Security::Permissions::RobloxEngine,
    attributess,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A87710,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::GuiTextButton,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::GuiTextButton,void (std::string),1> *)&unk_2A87768,
    (RBX::Reflection::BoundFuncDesc<RBX::GuiTextButton,void (std::string),1>::FunctionPtr)RBX::GuiTextMixin<RBX::GuiTextButton,RBX::DescribedCreatable<RBX::GuiTextButton,RBX::GuiButton>>::setTextFromInput,
    0,
    "SetTextFromInput",
    (RBX::Security::Permissions)"text",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v36.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::GuiTextButton,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A87768,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


