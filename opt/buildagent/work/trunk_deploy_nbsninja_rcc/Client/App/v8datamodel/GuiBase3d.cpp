// Address: 0x17560b0 | Name: _ZN3RBX9GuiBase3d13setBrickColorENS_10BrickColorE
void __fastcall RBX::GuiBase3d::setBrickColor(RBX::GuiBase3d *this, RBX::BrickColor value, __m128 a3)
{
  RBX::BrickColor v3; // [rsp+0h] [rbp-18h] BYREF
  G3D::Color3 v4; // 0:kr00_12.12

  v3.number = value.number;
  v4 = RBX::BrickColor::color3(&v3);
  a3.m128_i32[0] = LODWORD(v4.r);
  a3.m128_i32[1] = LODWORD(v4.g);
  if ( this->color.r != v4.r || this->color.g != _mm_shuffle_ps(a3, a3, 229).m128_f32[0] || this->color.b != v4.b )
  {
    this->color.r = v4.r;
    LODWORD(this->color.g) = _mm_shuffle_ps(a3, a3, 77).m128_u32[0];
    this->color.b = v4.b;
    RBX::Instance::raisePropertyChanged(this, &stru_2A409A0);
  }
}


// Address: 0x1756130 | Name: _ZN3RBX9GuiBase3d15setTransparencyEf
void __fastcall RBX::GuiBase3d::setTransparency(RBX::GuiBase3d *this, float a2, float value)
{
  if ( this->transparency != a2 )
  {
    this->transparency = a2;
    RBX::Instance::raisePropertyChanged(this, &stru_2A40A50);
  }
}


// Address: 0x1756160 | Name: _ZN3RBX9GuiBase3d10setVisibleEb
void __fastcall RBX::GuiBase3d::setVisible(RBX::GuiBase3d *this, bool value)
{
  if ( this->visible != value )
  {
    this->visible = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A40AA8);
    RBX::IAdornable::shouldRenderSetDirty(&this->RBX::IAdornable);
  }
}


// Address: 0x17561a0 | Name: _ZN3RBX9GuiBase3dC2EPKc
void __fastcall RBX::GuiBase3d::GuiBase3d(RBX::GuiBase3d *this, const char *name)
{
  __int64 v2; // rax
  __m128 v3; // xmm0
  RBX::BrickColor v4; // [rsp+0h] [rbp-18h] BYREF
  int v5; // [rsp+4h] [rbp-14h]
  G3D::Color3 v6; // 0:kr00_12.12

  v5 = HIDWORD(v2);
  RBX::GuiBase::GuiBase(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28DEF98;
  this->_vptr$Selectable = (int (**)(void))&off_28DF108;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28DE958;
  this->_vptr$Selectable = (int (**)(void))&off_28DEAD0;
  v4.number = RBX::BrickColor::Number::brick_23;
  v6 = RBX::BrickColor::color3(&v4);
  v3.m128_i32[0] = LODWORD(v6.r);
  v3.m128_i32[1] = LODWORD(v6.g);
  _mm_storel_ps((double *)&this->color.r, v3);
  this->color.b = v6.b;
  this->transparency = 0.0;
  this->visible = 1;
}


// Address: 0x1756240 | Name: _Z22Class_getDescriptorPtrPN3RBX9GuiBase3dE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::GuiBase3d *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A40B00;
  if ( !qword_2A40B00 )
  {
    if ( !(_BYTE)byte_2A40E40 )
    {
      if ( __cxa_guard_acquire(&byte_2A40E40) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A40B08,
          DescriptorPtr,
          "GuiBase3d",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A40B08, &dso_handle);
        __cxa_guard_release(&byte_2A40E40);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A40B08;
    qword_2A40B00 = (RBX::Reflection::ClassDescriptor *)&unk_2A40B08;
  }
  return result;
}


// Address: 0x1756330 | Name: _Z16Class_getNamePtrPN3RBX9GuiBase3dE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GuiBase3d *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A40E48;
  if ( !qword_2A40E48 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A40E48 = result;
  }
  return result;
}


// Address: 0x17568a0 | Name: _GLOBAL__sub_I_GuiBase3d.cpp
void __cdecl GLOBAL__sub_I_GuiBase3d_cpp()
{
  RBX::GuiBase3d *v0; // rdi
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
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-98h]
  RBX::Reflection::PropertyDescriptor::Attributes v17; // [rsp+30h] [rbp-68h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v18; // [rsp+50h] [rbp-48h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v19; // [rsp+70h] [rbp-28h] BYREF

  qword_2A40988 = (__int64)boost::system::generic_category();
  qword_2A40990 = (__int64)boost::system::generic_category();
  qword_2A40998 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28DEBD8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::GuiBase3d::getColor;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::GuiBase3d::setColor;
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Color3>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v17.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A409A0,
    DescriptorPtr,
    v3,
    "Color3",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A409A0._vptr$Descriptor = (int (**)(void))&off_2897E88;
  qword_2A409F0 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A409A0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A409A0._vptr$Descriptor + 3))(&stru_2A409A0) )
    *((_BYTE *)&stru_2A409A0.security + 4) &= 0xF3u;
  stru_2A409A0._vptr$Descriptor = (int (**)(void))&off_28DEB20;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Color3>::~TypedPropertyDescriptor,
    &stru_2A409A0,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v19,
    &stru_2A409A0,
    RBX::Reflection::PropertyDescriptor::Functionality::LEGACY_SCRIPTING);
  v18 = v19;
  v4 = Class_getDescriptorPtr((RBX::GuiBase3d *)&v19);
  v5 = (char *)operator new(0x28u);
  *(_QWORD *)v5 = &off_28DECF8;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::GuiBase3d::getBrickColor;
  *(_OWORD *)(v5 + 24) = (unsigned __int64)RBX::GuiBase3d::setBrickColor;
  *(_QWORD *)&v17.flags = *(_QWORD *)&v18.flags;
  v17.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v18);
  v6 = RBX::Reflection::Type::getSingleton<RBX::BrickColor>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v17.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A409F8,
    v4,
    v6,
    "Color",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A409F8._vptr$Descriptor = (int (**)(void))&off_28B0308;
  qword_2A40A48 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A409F8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A409F8._vptr$Descriptor + 3))(&stru_2A409F8) )
    *((_BYTE *)&stru_2A409F8.security + 4) &= 0xF3u;
  stru_2A409F8._vptr$Descriptor = (int (**)(void))&off_28DEC38;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor,
    &stru_2A409F8,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::GuiBase3d *)RBX::Reflection::TypedPropertyDescriptor<RBX::BrickColor>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_28DEE18;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::GuiBase3d::getTransparency;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::GuiBase3d::setTransparency;
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v9 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v17.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A40A50,
    v7,
    v9,
    "Transparency",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Security::Permissions::None,
    attributesb,
    RBX::Security::Permissions::None,
    0);
  stru_2A40A50._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A40AA0 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A40A50.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A40A50._vptr$Descriptor + 3))(&stru_2A40A50) )
    *((_BYTE *)&stru_2A40A50.security + 4) &= 0xF3u;
  stru_2A40A50._vptr$Descriptor = (int (**)(void))&off_28DED58;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A40A50,
    &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::GuiBase3d *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_28DEF38;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::GuiBase3d::getVisible;
  *(_OWORD *)(v11 + 24) = (unsigned __int64)RBX::GuiBase3d::setVisible;
  v17.isDeprecated = 0;
  v17.preferred = 0;
  v17.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v17.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v17);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A40AA8,
    v10,
    v12,
    "Visible",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A40AA8._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A40AF8 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A40AA8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A40AA8._vptr$Descriptor + 3))(&stru_2A40AA8) )
    *((_BYTE *)&stru_2A40AA8.security + 4) &= 0xF3u;
  stru_2A40AA8._vptr$Descriptor = (int (**)(void))&off_28DEE78;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A40AA8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


