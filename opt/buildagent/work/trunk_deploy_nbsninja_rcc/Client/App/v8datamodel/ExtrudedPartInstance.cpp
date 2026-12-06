// Address: 0x17bbe40 | Name: _ZN3RBX20ExtrudedPartInstance19setVisualTrussStyleENS0_16VisualTrussStyleE
void __fastcall RBX::ExtrudedPartInstance::setVisualTrussStyle(
        RBX::ExtrudedPartInstance *this,
        RBX::ExtrudedPartInstance::VisualTrussStyle _style)
{
  if ( this->visualTrussStyle != _style )
  {
    this->visualTrussStyle = _style;
    RBX::Instance::raisePropertyChanged(this, &stru_2A43CC8);
    RBX::Instance::raisePropertyChanged(this, &stru_2A43D30);
    RBX::IAdornable::shouldRenderSetDirty((RBX::IAdornable *)&this->lastUpdateTime);
  }
}


// Address: 0x17bbe80 | Name: _ZN3RBX20ExtrudedPartInstanceC2Ev
void __fastcall RBX::ExtrudedPartInstance::ExtrudedPartInstance(RBX::ExtrudedPartInstance *this, void **vtt)
{
  int (**v2)(void); // rax
  _QWORD *v3; // rax
  RBX::Primitive *px; // r15
  __int128 v5; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::PartInstance::PartInstance(this, vtt + 2, &initialSize);
  v2 = (int (**)(void))vtt[1];
  this->_vptr$EventSource = v2;
  *(_QWORD *)((char *)*(v2 - 3) + (_QWORD)this) = vtt[11];
  *(_QWORD *)this->gap80 = &off_28E4BE8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_28E4C28;
  *(_QWORD *)&this->displayOrder = vtt[12];
  this->descriptor = Class_getDescriptorPtr(this);
  v3 = *vtt;
  this->_vptr$EventSource = (int (**)(void))*vtt;
  *(int (***)(void))((char *)&this->_vptr$EventSource + *(v3 - 3)) = (int (**)(void))vtt[13];
  *(_QWORD *)this->gap80 = &off_28E3AD0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_28E3B10;
  *(_QWORD *)&this->displayOrder = vtt[14];
  this->visualTrussStyle = RBX::ExtrudedPartInstance::VisualTrussStyle::FULL_ALTERNATING_CROSS_BEAM;
  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nTruss");
  (*((void (__fastcall **)(RBX::ExtrudedPartInstance *, __int128 *))this->_vptr$EventSource + 14))(this, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  px = this->primitive.px;
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_X, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_X_NEG, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y_NEG, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Z, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Z_NEG, UNIVERSAL);
}


// Address: 0x17bc020 | Name: _ZN3RBX20ExtrudedPartInstanceC1Ev
void __fastcall RBX::ExtrudedPartInstance::ExtrudedPartInstance(RBX::ExtrudedPartInstance *this)
{
  RBX::Primitive *px; // r14
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  *(_QWORD *)&this->displayOrder = &off_2893238;
  RBX::PartInstance::PartInstance(this, &off_28E3BD0, &initialSize);
  this->_vptr$EventSource = (int (**)(void))&off_28E3C58;
  *(_QWORD *)this->gap80 = &off_28E4BE8;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_28E4C28;
  *(_QWORD *)&this->displayOrder = &off_28E3F88;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28E37B8;
  *(_QWORD *)this->gap80 = &off_28E3AD0;
  *(_QWORD *)&this->lastUpdateTime.sec = &off_28E3B10;
  *(_QWORD *)&this->displayOrder = &off_28E3B78;
  this->visualTrussStyle = RBX::ExtrudedPartInstance::VisualTrussStyle::FULL_ALTERNATING_CROSS_BEAM;
  v2 = 0;
  ptr = 0;
  strcpy((char *)&v2, "\nTruss");
  RBX::PartInstance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
  px = this->primitive.px;
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_X, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_X_NEG, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Y_NEG, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Z, UNIVERSAL);
  RBX::Primitive::setSurfaceType(px, RBX::NormalId::NORM_Z_NEG, UNIVERSAL);
}


// Address: 0x17bc1e0 | Name: _ZTv0_n32_N3RBX20ExtrudedPartInstanceD1Ev
void __fastcall `virtual thunk to'RBX::ExtrudedPartInstance::~ExtrudedPartInstance(RBX::ExtrudedPartInstance *this)
{
  RBX::PartInstance::~PartInstance(
    (RBX::ExtrudedPartInstance *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4)),
    &off_28E3BD0);
}


// Address: 0x17bc200 | Name: _ZThn200_N3RBX20ExtrudedPartInstanceD1Ev
void __fastcall `non-virtual thunk to'RBX::ExtrudedPartInstance::~ExtrudedPartInstance(RBX::ExtrudedPartInstance *this)
{
  RBX::PartInstance::~PartInstance((RBX::ExtrudedPartInstance *)((char *)this - 200), &off_28E3BD0);
}


// Address: 0x17bc220 | Name: _ZN3RBX20ExtrudedPartInstanceD0Ev
void __fastcall RBX::ExtrudedPartInstance::~ExtrudedPartInstance(RBX::ExtrudedPartInstance *this)
{
  RBX::PartInstance::~PartInstance(this, &off_28E3BD0);
  operator delete(this);
}


// Address: 0x17bc240 | Name: _ZTv0_n32_N3RBX20ExtrudedPartInstanceD0Ev
void __fastcall `virtual thunk to'RBX::ExtrudedPartInstance::~ExtrudedPartInstance(RBX::ExtrudedPartInstance *this)
{
  RBX::PartInstance *v1; // rbx

  v1 = (RBX::ExtrudedPartInstance *)((char *)this + *((_QWORD *)this->_vptr$EventSource - 4));
  RBX::PartInstance::~PartInstance(v1, &off_28E3BD0);
  operator delete(v1);
}


// Address: 0x17bc270 | Name: _ZThn200_N3RBX20ExtrudedPartInstanceD0Ev
void __fastcall `non-virtual thunk to'RBX::ExtrudedPartInstance::~ExtrudedPartInstance(RBX::ExtrudedPartInstance *this)
{
  RBX::PartInstance::~PartInstance((RBX::ExtrudedPartInstance *)((char *)this - 200), &off_28E3BD0);
  operator delete((char *)this - 200);
}


// Address: 0x17bc2a0 | Name: _ZNK3RBX20ExtrudedPartInstance16getMinimumUiSizeEv
const RBX::Vector3 *__fastcall RBX::ExtrudedPartInstance::getMinimumUiSize(const RBX::ExtrudedPartInstance *this)
{
  return &initialSize;
}


// Address: 0x17bc2b0 | Name: _ZN3RBX20ExtrudedPartInstance14setPartSizeXmlERKN3G3D7Vector3E
void __fastcall RBX::ExtrudedPartInstance::setPartSizeXml(RBX::ExtrudedPartInstance *this, const RBX::Vector3 *rbxSize)
{
  __m128 x_low; // xmm6
  __m128 y_low; // xmm0
  __m128 v4; // xmm5
  int v5; // eax
  int v6; // ecx
  __m128 z_low; // xmm4
  float x; // xmm1_4
  __m128 v9; // xmm2
  __m128 v10; // xmm1
  int v11; // eax
  int v12; // ecx
  const RBX::Vector3 *PartSizeXml; // rax
  float v14; // [rsp+Ch] [rbp-3Ch]
  RBX::Vector3 v15; // [rsp+10h] [rbp-38h] BYREF
  __m128 v16; // [rsp+20h] [rbp-28h]
  __m128 v17; // [rsp+30h] [rbp-18h]

  x_low = (__m128)LODWORD(rbxSize->x);
  y_low = (__m128)LODWORD(rbxSize->y);
  v4.m128_i32[0] = 0x40000000;
  v5 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss(x_low, (__m128)0x40000000u)) & 1;
  v6 = v5 + 1;
  if ( y_low.m128_f32[0] != 2.0 )
    v6 = v5;
  z_low = (__m128)LODWORD(rbxSize->z);
  if ( v6 + (_mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss(z_low, v4)) & 1u) < 2 )
    goto LABEL_8;
  if ( x_low.m128_f32[0] < y_low.m128_f32[0] || (x = rbxSize->x, x_low.m128_f32[0] < z_low.m128_f32[0]) )
  {
    v9 = _mm_cmpgt_ss(z_low, y_low);
    v10 = _mm_cmpgt_ss(x_low, y_low);
    LODWORD(x) = v10.m128_i32[0] & z_low.m128_i32[0]
               | _mm_andnot_ps(v10, _mm_or_ps(_mm_andnot_ps(v9, y_low), _mm_and_ps(v9, z_low))).m128_u32[0];
  }
  if ( x <= 64.0 )
  {
    RBX::PartInstance::setPartSizeXml(this, rbxSize);
  }
  else
  {
LABEL_8:
    x_low.m128_f32[0] = fminf(fmaxf(x_low.m128_f32[0], 2.0), 64.0);
    y_low.m128_f32[0] = fminf(fmaxf(y_low.m128_f32[0], 2.0), 64.0);
    z_low.m128_f32[0] = fminf(fmaxf(z_low.m128_f32[0], 2.0), 64.0);
    _mm_storel_ps((double *)&v15.x, _mm_unpacklo_ps(x_low, y_low));
    v11 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss(x_low, v4)) & 1;
    v12 = v11 + 1;
    if ( y_low.m128_f32[0] != 2.0 )
      v12 = v11;
    LODWORD(v15.z) = z_low.m128_i32[0];
    if ( v12 + (_mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss(z_low, v4)) & 1u) > 1 )
    {
      v17 = x_low;
      v16 = z_low;
      v14 = y_low.m128_f32[0];
    }
    else if ( x_low.m128_f32[0] < z_low.m128_f32[0] || x_low.m128_f32[0] < y_low.m128_f32[0] )
    {
      v15.x = 2.0;
      if ( y_low.m128_f32[0] < x_low.m128_f32[0] || y_low.m128_f32[0] < z_low.m128_f32[0] )
      {
        v16 = z_low;
        v15.y = 2.0;
        v14 = 2.0;
        v17 = (__m128)0x40000000u;
      }
      else
      {
        v15.z = 2.0;
        v14 = y_low.m128_f32[0];
        v16 = (__m128)0x40000000u;
        v17 = (__m128)0x40000000u;
      }
    }
    else
    {
      v17 = x_low;
      *(_QWORD *)&v15.y = 0x4000000040000000LL;
      v14 = 2.0;
      v16 = (__m128)0x40000000u;
    }
    PartSizeXml = RBX::PartInstance::getPartSizeXml(this);
    if ( v17.m128_f32[0] == PartSizeXml->x && v14 == PartSizeXml->y && v16.m128_f32[0] == PartSizeXml->z )
      RBX::Instance::raisePropertyChanged(this, &stru_2A5E698);
    else
      RBX::PartInstance::setPartSizeXml(this, &v15);
  }
}


// Address: 0x17bc4b0 | Name: _ZNK3RBX20ExtrudedPartInstance18getResizeIncrementEv
int __fastcall RBX::ExtrudedPartInstance::getResizeIncrement(const RBX::ExtrudedPartInstance *this)
{
  return 2;
}


// Address: 0x17bc4c0 | Name: _ZNK3RBX20ExtrudedPartInstance19getResizeHandleMaskEv
RBX::Faces __fastcall RBX::ExtrudedPartInstance::getResizeHandleMask(const RBX::ExtrudedPartInstance *this)
{
  __int64 v1; // rax
  float *v2; // rax
  float v3; // xmm0_4
  int v4; // esi
  __int64 v6; // [rsp+0h] [rbp-8h] BYREF

  v6 = v1;
  v2 = (float *)*((_QWORD *)this->primitive.px + 18);
  v3 = v2[2];
  if ( v3 == 2.0 && v2[3] == 2.0 && v2[4] == 2.0 )
  {
    v4 = 63;
  }
  else if ( v3 == 2.0 )
  {
    if ( v2[3] == 2.0 )
      v4 = 36;
    else
      v4 = 18;
  }
  else
  {
    v4 = 9;
  }
  RBX::Faces::Faces((RBX::Faces *)&v6, v4);
  return (RBX::Faces)v6;
}


// Address: 0x17bc550 | Name: _Z22Class_getDescriptorPtrPN3RBX20ExtrudedPartInstanceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ExtrudedPartInstance *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A43D98;
  if ( !qword_2A43D98 )
  {
    if ( !(_BYTE)byte_2A440E0 )
    {
      if ( __cxa_guard_acquire(&byte_2A440E0) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A43DA0,
          DescriptorPtr,
          "TrussPart",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A440D8._vptr$ICreator = (int (**)(void))&off_28E4838;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A43DA8, &stru_2A440D8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ExtrudedPartInstance,true>::~ClassRegistrar,
          &unk_2A43DA0,
          &dso_handle);
        __cxa_guard_release(&byte_2A440E0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A43DA0;
    qword_2A43D98 = (RBX::Reflection::ClassDescriptor *)&unk_2A43DA0;
  }
  return result;
}


// Address: 0x17bc6b0 | Name: _Z16Class_getNamePtrPN3RBX20ExtrudedPartInstanceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ExtrudedPartInstance *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A440E8;
  if ( !qword_2A440E8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A440E8 = (RBX::ExtrudedPartInstance *)result;
  }
  return result;
}


// Address: 0x17bc6e0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_20ExtrudedPartInstance16VisualTrussStyleEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ExtrudedPartInstance::VisualTrussStyle>()
{
  if ( !(_BYTE)byte_2A441C8 && __cxa_guard_acquire(&byte_2A441C8) )
  {
    RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *)&unk_2A44110);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumDesc,
      &unk_2A44110,
      &dso_handle);
    __cxa_guard_release(&byte_2A441C8);
  }
  return (const RBX::Reflection::Type *)&unk_2A44110;
}


// Address: 0x17bc750 | Name: _Z52_EnumRegistrar_ExtrudedPartInstance_VisualTrussStylev
void __cdecl _EnumRegistrar_ExtrudedPartInstance_VisualTrussStyle()
{
  if ( !(_BYTE)byte_2A441C8 )
  {
    if ( __cxa_guard_acquire(&byte_2A441C8) )
    {
      RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *)&unk_2A44110);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumDesc,
        &unk_2A44110,
        &dso_handle);
      __cxa_guard_release(&byte_2A441C8);
    }
  }
}


// Address: 0x17bd8a0 | Name: _GLOBAL__sub_I_ExtrudedPartInstance.cpp
void __cdecl GLOBAL__sub_I_ExtrudedPartInstance_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-88h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-88h]
  __int64 v2; // [rsp+28h] [rbp-60h]
  __int64 v3; // [rsp+38h] [rbp-50h]

  qword_2A43CB0 = (__int64)boost::system::generic_category();
  qword_2A43CB8 = (__int64)boost::system::generic_category();
  qword_2A43CC0 = (__int64)boost::system::system_category();
  LOBYTE(v2) = 0;
  LODWORD(v3) = 14;
  *(_QWORD *)&flags.flags = v2;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ExtrudedPartInstance::setVisualTrussStyle;
  RBX::Reflection::EnumPropDescriptor<RBX::ExtrudedPartInstance,RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumPropDescriptor<RBX::ExtrudedPartInstance::VisualTrussStyle (RBX::ExtrudedPartInstance::*)(void)const,void (RBX::ExtrudedPartInstance::*)(RBX::ExtrudedPartInstance::VisualTrussStyle)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::ExtrudedPartInstance,RBX::ExtrudedPartInstance::VisualTrussStyle> *)&stru_2A43CC8,
    (const char *)&stru_487E60,
    off_285FD18,
    RBX::ExtrudedPartInstance::getVisualTrussStyle,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::ExtrudedPartInstance,RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumPropDescriptor,
    &stru_2A43CC8,
    &dso_handle);
  LOBYTE(v2) = 0;
  LODWORD(v3) = 21;
  *(_QWORD *)&flagsa.flags = v2;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::ExtrudedPartInstance::setVisualTrussStyle;
  RBX::Reflection::EnumPropDescriptor<RBX::ExtrudedPartInstance,RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumPropDescriptor<RBX::ExtrudedPartInstance::VisualTrussStyle (RBX::ExtrudedPartInstance::*)(void)const,void (RBX::ExtrudedPartInstance::*)(RBX::ExtrudedPartInstance::VisualTrussStyle)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::ExtrudedPartInstance,RBX::ExtrudedPartInstance::VisualTrussStyle> *)&stru_2A43D30,
    "Style",
    off_285FD18,
    RBX::ExtrudedPartInstance::getVisualTrussStyle,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v3);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::ExtrudedPartInstance,RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumPropDescriptor,
    &stru_2A43D30,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A440F4 = 0;
  if ( !(_BYTE)byte_2A441C8 && __cxa_guard_acquire(&byte_2A441C8) )
  {
    RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *)&unk_2A44110);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumDesc,
      &unk_2A44110,
      &dso_handle);
    __cxa_guard_release(&byte_2A441C8);
  }
  dword_2A440F8 = 0;
  if ( !(_BYTE)byte_2A441C8 )
  {
    if ( __cxa_guard_acquire(&byte_2A441C8) )
    {
      RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle> *)&unk_2A44110);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::ExtrudedPartInstance::VisualTrussStyle>::~EnumDesc,
        &unk_2A44110,
        &dso_handle);
      __cxa_guard_release(&byte_2A441C8);
    }
  }
}


