// Address: 0x1bb11e0 | Name: _ZN3RBX9TextLabelC2Ev
void __fastcall RBX::TextLabel::TextLabel(RBX::TextLabel *this)
{
  __m128 v1; // xmm0
  RBX::BrickColor v2; // [rsp+8h] [rbp-40h] BYREF
  __int128 v3; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]
  RBX::Color3 textColor; // [rsp+30h] [rbp-18h] BYREF
  G3D::Color3 v6; // 0:kr00_12.12

  v1 = 0;
  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nLabel");
  v2.number = RBX::BrickColor::Number::brick_26;
  v6 = RBX::BrickColor::color3(&v2);
  v1.m128_i32[0] = LODWORD(v6.r);
  v1.m128_i32[1] = LODWORD(v6.g);
  _mm_storel_ps((double *)&textColor.r, v1);
  textColor.b = v6.b;
  RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::GuiTextMixin<char const*>(
    this,
    (const std::string *)&v3,
    &textColor,
    "TextLabel");
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  *(_QWORD *)this = &off_295C960;
  *((_QWORD *)this + 16) = &off_295CC18;
  *((_BYTE *)this + 1864) = 1;
}


// Address: 0x1bb12a0 | Name: _ZN3RBX9TextLabel8render2dEPNS_5AdornE
void __fastcall RBX::TextLabel::render2d(RBX::TextLabel *this, RBX::Adorn *adorn)
{
  (*(void (__fastcall **)(RBX::TextLabel *, RBX::Adorn *, _QWORD))(*(_QWORD *)this + 672LL))(this, adorn, 0);
}


// Address: 0x1bb12b0 | Name: _ZThn128_N3RBX9TextLabel8render2dEPNS_5AdornE
void __fastcall `non-virtual thunk to'RBX::TextLabel::render2d(RBX::TextLabel *this, RBX::Adorn *adorn)
{
  (*(void (__fastcall **)(char *, RBX::Adorn *, _QWORD))(*((_QWORD *)this - 16) + 672LL))((char *)this - 128, adorn, 0);
}


// Address: 0x1bb12d0 | Name: _ZN3RBX9TextLabel15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall RBX::TextLabel::render2dContext(RBX::TextLabel *this, RBX::Adorn *adorn, const RBX::Instance *context)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Color4 RenderBackgroundColor4; // kr00_16
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  char v9; // r13
  char v10; // bp
  RBX::TextService::XAlignment v11; // r14d
  RBX::TextService::YAlignment v12; // r15d
  float _fontSize; // [rsp+8h] [rbp-70h]
  RBX::Text::Font _font; // [rsp+Ch] [rbp-6Ch]
  RBX::Color4 renderTextStrokeColor; // [rsp+18h] [rbp-60h] BYREF
  RBX::Color4 renderTextColor; // [rsp+28h] [rbp-50h] BYREF
  RBX::Color4 _backgroundColor; // [rsp+38h] [rbp-40h] BYREF

  RenderBackgroundColor4 = RBX::GuiObject::getRenderBackgroundColor4((const RBX::GuiObject *)this);
  v4.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.b;
  v3.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.r;
  _backgroundColor = (RBX::Color4)_mm_movelh_ps(v3, v4);
  _font = *((_DWORD *)this + 372);
  v6 = 0;
  _fontSize = (float)*((int *)this + 356);
  *(double *)v6.m128_u64 = (*(double (__fastcall **)(RBX::TextLabel *))(*(_QWORD *)this + 664LL))(this);
  renderTextColor = (RBX::Color4)_mm_movelh_ps(v6, v4);
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 364)));
  v8 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 363), v7);
  *(_QWORD *)&renderTextStrokeColor.r = *(_QWORD *)((char *)this + 1444);
  _mm_storel_ps((double *)&renderTextStrokeColor.b, v8);
  v9 = *((_BYTE *)this + 1460);
  v10 = *((_BYTE *)this + 1461);
  v11 = *((_DWORD *)this + 369);
  v12 = *((_DWORD *)this + 370);
  v7.m128_f32[0] = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)this);
  *(RBX::Vector2 *)v7.m128_f32 = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::render2dTextImpl(
                                   this,
                                   adorn,
                                   &_backgroundColor,
                                   (RBX::TextLabel *)((char *)this + 1392),
                                   _font,
                                   _fontSize,
                                   &renderTextColor,
                                   v7,
                                   &renderTextStrokeColor,
                                   v9,
                                   v10,
                                   v11,
                                   v12,
                                   0);
  (*(void (__fastcall **)(RBX::TextLabel *, RBX::Adorn *, double))(*(_QWORD *)this + 560LL))(
    this,
    adorn,
    *(double *)v7.m128_u64);
}


// Address: 0x1bb13f0 | Name: _ZThn128_N3RBX9TextLabel15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall `non-virtual thunk to'RBX::TextLabel::render2dContext(
        RBX::TextLabel *this,
        RBX::Adorn *adorn,
        const RBX::Instance *context)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  RBX::Color4 RenderBackgroundColor4; // kr00_16
  __m128 v6; // xmm0
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  char v9; // r14
  RBX::TextService::XAlignment v10; // r12d
  RBX::TextService::YAlignment v11; // r13d
  float _fontSize; // [rsp+0h] [rbp-78h]
  RBX::Text::Font _font; // [rsp+4h] [rbp-74h]
  char renderTextWrap; // [rsp+8h] [rbp-70h]
  RBX::Color4 renderTextStrokeColor; // [rsp+18h] [rbp-60h] BYREF
  RBX::Color4 renderTextColor; // [rsp+28h] [rbp-50h] BYREF
  RBX::Color4 _backgroundColor; // [rsp+38h] [rbp-40h] BYREF

  RenderBackgroundColor4 = RBX::GuiObject::getRenderBackgroundColor4((const RBX::GuiObject *)((char *)this - 128));
  v4.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.b;
  v3.m128_u64[0] = *(_QWORD *)&RenderBackgroundColor4.r;
  _backgroundColor = (RBX::Color4)_mm_movelh_ps(v3, v4);
  _font = *((_DWORD *)this + 340);
  v6 = 0;
  _fontSize = (float)*((int *)this + 324);
  *(double *)v6.m128_u64 = (*(double (__fastcall **)(char *))(*((_QWORD *)this - 16) + 664LL))((char *)this - 128);
  renderTextColor = (RBX::Color4)_mm_movelh_ps(v6, v4);
  v7 = (__m128)0x3F800000u;
  v7.m128_f32[0] = fminf(1.0, fmaxf(0.0, 1.0 - *((float *)this + 332)));
  v8 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 331), v7);
  *(_QWORD *)&renderTextStrokeColor.r = *(_QWORD *)((char *)this + 1316);
  _mm_storel_ps((double *)&renderTextStrokeColor.b, v8);
  renderTextWrap = *((_BYTE *)this + 1332);
  v9 = *((_BYTE *)this + 1333);
  v10 = *((_DWORD *)this + 337);
  v11 = *((_DWORD *)this + 338);
  v7.m128_f32[0] = RBX::GuiBase2d::getTotalGroupScale((const RBX::GuiBase2d *)((char *)this - 128));
  *(RBX::Vector2 *)v7.m128_f32 = RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::render2dTextImpl(
                                   (RBX::TextLabel *)((char *)this - 128),
                                   adorn,
                                   &_backgroundColor,
                                   (RBX::TextLabel *)((char *)this + 1264),
                                   _font,
                                   _fontSize,
                                   &renderTextColor,
                                   v7,
                                   &renderTextStrokeColor,
                                   renderTextWrap,
                                   v9,
                                   v10,
                                   v11,
                                   0);
  (*(void (__fastcall **)(char *, RBX::Adorn *, double))(*((_QWORD *)this - 16) + 560LL))(
    (char *)this - 128,
    adorn,
    *(double *)v7.m128_u64);
}


// Address: 0x1bb1520 | Name: _Z22Class_getDescriptorPtrPN3RBX9TextLabelE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TextLabel *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A88310;
  if ( !qword_2A88310 )
  {
    if ( !(_BYTE)byte_2A88658 )
    {
      if ( __cxa_guard_acquire(&byte_2A88658) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A88318,
          DescriptorPtr,
          "TextLabel",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A41AFC);
        stru_2A88650._vptr$ICreator = (int (**)(void))&off_295D158;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A88320, &stru_2A88650);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TextLabel,true>::~ClassRegistrar,
          &unk_2A88318,
          &dso_handle);
        __cxa_guard_release(&byte_2A88658);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A88318;
    qword_2A88310 = (RBX::Reflection::ClassDescriptor *)&unk_2A88318;
  }
  return result;
}


// Address: 0x1bb1680 | Name: _Z16Class_getNamePtrPN3RBX9TextLabelE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TextLabel *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A88660;
  if ( !qword_2A88660 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A88660 = result;
  }
  return result;
}


// Address: 0x1bb5580 | Name: _GLOBAL__sub_I_TextLabel.cpp
void __cdecl GLOBAL__sub_I_TextLabel_cpp()
{
  RBX::TextLabel *v0; // rdi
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

  qword_2A87B48 = (__int64)boost::system::generic_category();
  qword_2A87B50 = (__int64)boost::system::generic_category();
  qword_2A87B58 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_295D528;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getLocalizedText;
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD_HIDDEN;
  v3 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v36.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A87B60,
    DescriptorPtr,
    v3,
    "LocalizedText",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A87B60._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A87BB0 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A87B60.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A87B60._vptr$Descriptor + 3))(&stru_2A87B60) )
    *((_BYTE *)&stru_2A87B60.security + 4) &= 0xF3u;
  stru_2A87B60._vptr$Descriptor = (int (**)(void))&off_295D468;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A87B60,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::TextLabel *)RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_295D588;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getText;
  *(__m128i *)(v5 + 24) = _mm_loadl_epi64((const __m128i *)&off_29D2798);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v6 = RBX::Reflection::Type::getSingleton<std::string>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v36.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A87BB8,
    v4,
    v6,
    "Text",
    "Text",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A87BB8._vptr$Descriptor = (int (**)(void))&off_287FD58;
  qword_2A87C08 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A87BB8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A87BB8._vptr$Descriptor + 3))(&stru_2A87BB8) )
    *((_BYTE *)&stru_2A87BB8.security + 4) &= 0xF3u;
  stru_2A87BB8._vptr$Descriptor = (int (**)(void))&off_295D468;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<std::string>::~TypedPropertyDescriptor,
    &stru_2A87BB8,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFontSizeValue;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v36.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFontSizeValue;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(float)>(
    &stru_2A87C10,
    "TextSize",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getFontSizeValue,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A87C10,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v36,
    &stru_2A87C10,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFontSize;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v36.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFontSize;
  RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::FontSize>::EnumPropDescriptor<RBX::TextService::FontSize (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(RBX::TextService::FontSize)>(
    &stru_2A87C68,
    "FontSize",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getFontSize,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    (__int64)v36.preferred,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::FontSize>::~EnumPropDescriptor,
    &stru_2A87C68,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFont;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v36.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setFont;
  RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::Text::Font>::EnumPropDescriptor<RBX::Text::Font (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(RBX::Text::Font)>(
    &stru_2A87CD0,
    "Font",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getFont,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::Text::Font>::~EnumPropDescriptor,
    &stru_2A87CD0,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::TextLabel *)RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::Text::Font>::~EnumPropDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_295D888;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextColor;
  *(__m128i *)(v8 + 24) = _mm_loadl_epi64((const __m128i *)off_29D27B8);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING;
  v9 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v36.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A87D38,
    v7,
    v9,
    "TextColor",
    "Text",
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A87D38._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A87D88 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A87D38.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A87D38._vptr$Descriptor + 3))(&stru_2A87D38) )
    *((_BYTE *)&stru_2A87D38.security + 4) &= 0xF3u;
  stru_2A87D38._vptr$Descriptor = (int (**)(void))&off_295D7C8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A87D38,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextColor3;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v36.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextColor3;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(G3D::Color3)>(
    &stru_2A87D90,
    "TextColor3",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextColor3,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A87D90,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextTransparency;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v36.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextTransparency;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(float)>(
    &stru_2A87DE8,
    "TextTransparency",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A87DE8,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[1] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextWrap;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextWrap;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v36.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextWrap;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(bool)>(
    &stru_2A87E40,
    "TextWrapped",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextWrap,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A87E40,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v36,
    &stru_2A87E40,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags[0] = flags[1];
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v36.isDeprecated;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)flags[1];
  RBX::Reflection::PropDescriptor<RBX::TextLabel,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(bool)>(
    &stru_2A87E98,
    "TextWrap",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextWrap,
    0,
    RBX::Security::Permissions::None,
    attributesi,
    (__int64)v36.preferred,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A87E98,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextScale;
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v36.isDeprecated;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextScale;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(bool)>(
    &stru_2A87EF0,
    "TextScaled",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextScale,
    0,
    RBX::Security::Permissions::None,
    attributesj,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A87EF0,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLineHeight;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v36.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setLineHeight;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(float)>(
    &stru_2A87F48,
    "LineHeight",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getLineHeight,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A87F48,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setXAlignment;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v36.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setXAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::XAlignment>::EnumPropDescriptor<RBX::TextService::XAlignment (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(RBX::TextService::XAlignment)>(
    &stru_2A87FA0,
    "TextXAlignment",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getXAlignment,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::XAlignment>::~EnumPropDescriptor,
    &stru_2A87FA0,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setYAlignment;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v36.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setYAlignment;
  RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::YAlignment>::EnumPropDescriptor<RBX::TextService::YAlignment (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(RBX::TextService::YAlignment)>(
    &stru_2A88008,
    "TextYAlignment",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getYAlignment,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::YAlignment>::~EnumPropDescriptor,
    &stru_2A88008,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextTruncate;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v36.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextTruncate;
  RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::TextTruncate>::EnumPropDescriptor<RBX::TextService::TextTruncate (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(RBX::TextService::TextTruncate)>(
    &stru_2A88070,
    "TextTruncate",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextTruncate,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::TextTruncate>::~EnumPropDescriptor,
    &stru_2A88070,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::TextLabel *)RBX::Reflection::EnumPropDescriptor<RBX::TextLabel,RBX::TextService::TextTruncate>::~EnumPropDescriptor);
  v11 = (char *)operator new(0x18u);
  *(_QWORD *)v11 = &off_295DD08;
  *(__m128i *)(v11 + 8) = _mm_loadl_epi64((const __m128i *)&off_29D2800);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v12 = RBX::Reflection::Type::getSingleton<G3D::Vector2>();
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v36.flags;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A880D8,
    v10,
    v12,
    "TextBounds",
    "Text",
    RBX::Security::Permissions::None,
    attributeso,
    RBX::Security::Permissions::None,
    0);
  stru_2A880D8._vptr$Descriptor = (int (**)(void))&off_28B9A68;
  qword_2A88128 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A880D8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A880D8._vptr$Descriptor + 3))(&stru_2A880D8) )
    *((_BYTE *)&stru_2A880D8.security + 4) &= 0xF3u;
  stru_2A880D8._vptr$Descriptor = (int (**)(void))&off_295DC48;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor,
    &stru_2A880D8,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::TextLabel *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector2>::~TypedPropertyDescriptor);
  v14 = (char *)operator new(0x18u);
  *(_QWORD *)v14 = &off_295DD68;
  *(__m128i *)(v14 + 8) = _mm_loadl_epi64((const __m128i *)&off_29D2808);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v15 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v36.flags;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v36);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A88130,
    v13,
    v15,
    "TextFits",
    "Text",
    RBX::Security::Permissions::None,
    attributesp,
    RBX::Security::Permissions::None,
    0);
  stru_2A88130._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A88180 = (__int64)v14;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v14 + 24LL))(v14) )
    *((_BYTE *)&stru_2A88130.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A88130._vptr$Descriptor + 3))(&stru_2A88130) )
    *((_BYTE *)&stru_2A88130.security + 4) &= 0xF3u;
  stru_2A88130._vptr$Descriptor = (int (**)(void))&off_295DA08;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A88130,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextStrokeColor3;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v36.isDeprecated;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextStrokeColor3;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,G3D::Color3>::PropDescriptor<G3D::Color3 (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(G3D::Color3)>(
    &stru_2A88188,
    "TextStrokeColor3",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextStrokeColor3,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A88188,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextStrokeTransparency;
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&v36.isDeprecated;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextStrokeTransparency;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,float>::PropDescriptor<float (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(float)>(
    &stru_2A881E0,
    "TextStrokeTransparency",
    "Text",
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getTextStrokeTransparency,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A881E0,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  v36.flags = RBX::Reflection::PropertyDescriptor::Functionality::ALWAYS_CLONE;
  flags[0] = (unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setConfidential;
  *(_QWORD *)&attributess.flags = *(_QWORD *)&v36.isDeprecated;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setConfidential;
  RBX::Reflection::PropDescriptor<RBX::TextLabel,bool>::PropDescriptor<bool (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(void)const,void (RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::*)(bool)>(
    &stru_2A88238,
    "Confidential",
    &stru_458781.gap0,
    RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::getConfidential,
    0,
    RBX::Security::Permissions::RobloxEngine,
    attributess,
    0,
    *(__int64 *)&v36.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A88238,
    &dso_handle);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::TextLabel,void ()(std::string),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::TextLabel,void (std::string),1> *)&unk_2A88290,
    (RBX::Reflection::BoundFuncDesc<RBX::TextLabel,void (std::string),1>::FunctionPtr)RBX::GuiTextMixin<RBX::TextLabel,RBX::DescribedCreatable<RBX::TextLabel,RBX::GuiLabel>>::setTextFromInput,
    0,
    "SetTextFromInput",
    (RBX::Security::Permissions)"text",
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v36.isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::TextLabel,void ()(std::string),1>::~BoundFuncDesc,
    &unk_2A88290,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


