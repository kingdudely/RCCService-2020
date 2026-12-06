// Address: 0x1afc1e0 | Name: _ZN3RBX7SurfaceC2EPNS_12PartInstanceENS_8NormalIdE
void __fastcall RBX::Surface::Surface(RBX::Surface *this, RBX::PartInstance *partInstance, RBX::NormalId surfId)
{
  this->partInstance = partInstance;
  this->surfId = surfId;
}


// Address: 0x1afc1f0 | Name: _ZN3RBX7SurfaceC2Ev
void __fastcall RBX::Surface::Surface(RBX::Surface *this)
{
  this->partInstance = 0;
  this->surfId = RBX::NormalId::NORM_X;
}


// Address: 0x1afc200 | Name: _ZN3RBX7SurfaceC2ERKS0_
void __fastcall RBX::Surface::Surface(RBX::Surface *this, const RBX::Surface *lhs)
{
  *this = *lhs;
}


// Address: 0x1afc210 | Name: _ZNK3RBX7Surface14getSurfaceTypeEv
RBX::SurfaceType __fastcall RBX::Surface::getSurfaceType(const RBX::Surface *this)
{
  return RBX::PartInstance::getSurfaceType(this->partInstance, this->surfId);
}


// Address: 0x1afc220 | Name: _ZN3RBX7Surface14setSurfaceTypeENS_11SurfaceTypeE
void __fastcall RBX::Surface::setSurfaceType(RBX::Surface *this, RBX::SurfaceType type)
{
  RBX::PartInstance::setSurfaceType(this->partInstance, this->surfId, type);
}


// Address: 0x1afc240 | Name: _ZNK3RBX7Surface8getInputEv
RBX::LegacyController::InputType __fastcall RBX::Surface::getInput(const RBX::Surface *this)
{
  return RBX::PartInstance::getInput(this->partInstance, this->surfId);
}


// Address: 0x1afc250 | Name: _ZN3RBX7Surface15setSurfaceInputENS_16LegacyController9InputTypeE
void __fastcall RBX::Surface::setSurfaceInput(RBX::Surface *this, RBX::LegacyController::InputType value)
{
  RBX::PartInstance::setSurfaceInput(this->partInstance, this->surfId, value);
}


// Address: 0x1afc270 | Name: _ZNK3RBX7Surface9getParamAEv
float __fastcall RBX::Surface::getParamA(const RBX::Surface *this)
{
  return RBX::PartInstance::getParamA(this->partInstance, this->surfId);
}


// Address: 0x1afc280 | Name: _ZNK3RBX7Surface9getParamBEv
float __fastcall RBX::Surface::getParamB(const RBX::Surface *this)
{
  return RBX::PartInstance::getParamB(this->partInstance, this->surfId);
}


// Address: 0x1afc290 | Name: _ZN3RBX7Surface9setParamAEf
void __fastcall RBX::Surface::setParamA(RBX::Surface *this, float a2, float value)
{
  RBX::PartInstance::setParamA(this->partInstance, this->surfId, a2, value);
}


// Address: 0x1afc2a0 | Name: _ZN3RBX7Surface9setParamBEf
void __fastcall RBX::Surface::setParamB(RBX::Surface *this, float a2, float value)
{
  RBX::PartInstance::setParamB(this->partInstance, this->surfId, a2, value);
}


// Address: 0x1afc2b0 | Name: _ZN3RBX7Surface17toggleSurfaceTypeEv
void __fastcall RBX::Surface::toggleSurfaceType(RBX::Surface *this)
{
  RBX::SurfaceType SurfaceType; // eax
  RBX::PartInstance *partInstance; // rdi
  RBX::NormalId surfId; // esi

  SurfaceType = RBX::PartInstance::getSurfaceType(this->partInstance, this->surfId);
  partInstance = this->partInstance;
  surfId = this->surfId;
  if ( SurfaceType )
    RBX::PartInstance::setSurfaceType(partInstance, surfId, NO_SURFACE);
  else
    RBX::PartInstance::setSurfaceType(partInstance, surfId, GLUE);
}


// Address: 0x1afc2e0 | Name: _ZN3RBX7Surface4flatEv
void __fastcall RBX::Surface::flat(RBX::Surface *this)
{
  float v1; // xmm1_4

  RBX::PartInstance::setSurfaceType(this->partInstance, this->surfId, NO_SURFACE);
  if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
  {
    inputType = NO_INPUT;
    qword_2A5F9CC = 0x3F000000BF000000LL;
    __cxa_guard_release(&byte_2A5F9D8);
  }
  RBX::PartInstance::setSurfaceInput(this->partInstance, this->surfId, inputType);
  if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
  {
    inputType = NO_INPUT;
    qword_2A5F9CC = 0x3F000000BF000000LL;
    __cxa_guard_release(&byte_2A5F9D8);
  }
  RBX::PartInstance::setParamA(this->partInstance, this->surfId, *(float *)&qword_2A5F9CC, v1);
  if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
  {
    inputType = NO_INPUT;
    qword_2A5F9CC = 0x3F000000BF000000LL;
    __cxa_guard_release(&byte_2A5F9D8);
  }
  RBX::PartInstance::setParamB(this->partInstance, this->surfId, *((float *)&qword_2A5F9CC + 1), v1);
}


// Address: 0x1afc410 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7SurfaceEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Surface>()
{
  if ( !(_BYTE)byte_2A7F568 && __cxa_guard_acquire(&byte_2A7F568) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A7F530,
      "Surface",
      "Complex",
      RBX::Reflection::ReflectionType::ReflectionType_Surface,
      0,
      0,
      0);
    stru_2A7F530._vptr$Descriptor = (int (**)(void))&off_29521F8;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A7F530, &dso_handle);
    __cxa_guard_release(&byte_2A7F568);
  }
  return &stru_2A7F530;
}


// Address: 0x1afc4c0 | Name: _ZN3RBX10Reflection7Variant7convertINS_11SurfaceTypeEEERT_v
enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *__fastcall RBX::Reflection::Variant::convert<RBX::SurfaceType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::SurfaceType>(this);
}


// Address: 0x1afc4d0 | Name: _ZN3RBX10Reflection7Variant7convertINS_16LegacyController9InputTypeEEERT_v
enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *__fastcall RBX::Reflection::Variant::convert<RBX::LegacyController::InputType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::LegacyController::InputType>(this);
}


// Address: 0x1afc4e0 | Name: _ZN3RBX10Reflection8EnumDescINS_11SurfaceTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::SurfaceType> *this)
{
  const RBX::Reflection::EnumDescriptor::Item *v1; // rax

  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "SurfaceType");
  *(_QWORD *)this = &off_2951598;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29515D0, 10);
  RBX::Reflection::EnumDescriptor::_addLegacyPairs(this, &stru_2951670, 2);
  v1 = RBX::Reflection::EnumDescriptor::_convertToItem(this, 0);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 9, "Unjoinable", v1);
}


// Address: 0x1afc570 | Name: _ZN3RBX15StringConverterINS_11SurfaceTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::SurfaceType>::convertToValue(
        const std::string *text,
        RBX::SurfaceType *value)
{
  return 0;
}


// Address: 0x1afc580 | Name: _ZN3RBX15StringConverterINS_16LegacyController9InputTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::LegacyController::InputType>::convertToValue(
        const std::string *text,
        RBX::LegacyController::InputType *value)
{
  return 0;
}


// Address: 0x1afc590 | Name: _ZN3RBX7Surface26registerSurfaceDescriptorsEv
void __cdecl RBX::Surface::registerSurfaceDescriptors()
{
  ;
}


// Address: 0x1afc8f0 | Name: _ZN3RBX7Surface20getSurfaceTypeStaticENS_8NormalIdE
const RBX::Reflection::PropertyDescriptor *__fastcall RBX::Surface::getSurfaceTypeStatic(RBX::NormalId face)
{
  if ( (unsigned int)face > RBX::NormalId::NORM_Z_NEG )
    return &stru_2A7F570;
  else
    return *(&off_2951690 + (int)face);
}


// Address: 0x1afc910 | Name: _ZN3RBX7Surface21getSurfaceInputStaticENS_8NormalIdE
const RBX::Reflection::PropertyDescriptor *__fastcall RBX::Surface::getSurfaceInputStatic(RBX::NormalId face)
{
  if ( (unsigned int)face > RBX::NormalId::NORM_Z_NEG )
    return &stru_2A7F5D8;
  else
    return *(&off_29516C0 + (int)face);
}


// Address: 0x1afc930 | Name: _ZN3RBX7Surface15getParamAStaticENS_8NormalIdE
const RBX::Reflection::PropertyDescriptor *__fastcall RBX::Surface::getParamAStatic(RBX::NormalId face)
{
  if ( (unsigned int)face > RBX::NormalId::NORM_Z_NEG )
    return &stru_2A7F640;
  else
    return *(&off_29516F0 + (int)face);
}


// Address: 0x1afc950 | Name: _ZN3RBX7Surface15getParamBStaticENS_8NormalIdE
const RBX::Reflection::PropertyDescriptor *__fastcall RBX::Surface::getParamBStatic(RBX::NormalId face)
{
  if ( (unsigned int)face > RBX::NormalId::NORM_Z_NEG )
    return &stru_2A7F698;
  else
    return *(&off_2951720 + (int)face);
}


// Address: 0x1afcab0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEEC2IMNS_12PartInstanceEKFS2_S1_EMS5_FvS1_S2_EEEPKcSB_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,
        WELD = 0x2,
        STUDS = 0x3,
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        } (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FEB8,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FEB8;
  this->_vptr$Descriptor = (int (**)(void))&off_2951778;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952238;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8;
}


// Address: 0x1afccb0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951778;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afcce0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEEC2IMNS_12PartInstanceEKFS3_S1_EMS6_FvS1_S3_EEEPKcSC_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,
        SIN_INPUT = 0xD,
        } (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FF78,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FF78;
  this->_vptr$Descriptor = (int (**)(void))&off_2951858;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952308;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78;
}


// Address: 0x1afcee0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951858;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afcf10 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE1EfEC2IMNS_12PartInstanceEKFfS1_EMS4_FvS1_fEEEPKcSA_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityENS_8Security11PermissionsE
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)1,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
        RBX::SurfacePropDescriptor<RBX::NORM_Y,float> *this,
        const char *name,
        const char *category,
        float (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, float),
        RBX::Reflection::PropertyDescriptor::Functionality flags,
        __int128 security,
        RBX::Security::Permissions scriptWriteAccess)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  char *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  unsigned __int64 v16; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+48h] [rbp-50h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  v12 = (char *)operator new(0x28u);
  *(_QWORD *)v12 = &off_2952438;
  *((_QWORD *)v12 + 1) = get;
  *((_QWORD *)v12 + 2) = set;
  *(_OWORD *)(v12 + 24) = security;
  LOBYTE(v16) = 0;
  LODWORD(v17) = flags;
  v13 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v13,
    name,
    category,
    scriptWriteAccess,
    attributes,
    scriptWriteAccess,
    0);
  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v12;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12) )
    *((_BYTE *)&this->security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::SurfacePropDescriptor<RBX::NORM_Y,float> *))this->_vptr$Descriptor + 3))(this) )
    *((_BYTE *)&this->security + 4) &= 0xF3u;
  this->_vptr$Descriptor = (int (**)(void))&off_2952378;
}


// Address: 0x1afd060 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEEC2IMNS_12PartInstanceEKFS2_S1_EMS5_FvS1_S2_EEEPKcSB_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,
        WELD = 0x2,
        STUDS = 0x3,
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        } (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FEB8,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FEB8;
  this->_vptr$Descriptor = (int (**)(void))&off_2951938;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952498;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8;
}


// Address: 0x1afd260 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951938;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afd290 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEEC2IMNS_12PartInstanceEKFS3_S1_EMS6_FvS1_S3_EEEPKcSC_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,
        SIN_INPUT = 0xD,
        } (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FF78,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FF78;
  this->_vptr$Descriptor = (int (**)(void))&off_2951A18;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_29524F8;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78;
}


// Address: 0x1afd490 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951A18;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afd4c0 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE4EfEC2IMNS_12PartInstanceEKFfS1_EMS4_FvS1_fEEEPKcSA_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityENS_8Security11PermissionsE
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)4,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
        RBX::SurfacePropDescriptor<RBX::NORM_Y_NEG,float> *this,
        const char *name,
        const char *category,
        float (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, float),
        RBX::Reflection::PropertyDescriptor::Functionality flags,
        __int128 security,
        RBX::Security::Permissions scriptWriteAccess)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  char *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  unsigned __int64 v16; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+48h] [rbp-50h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  v12 = (char *)operator new(0x28u);
  *(_QWORD *)v12 = &off_2952618;
  *((_QWORD *)v12 + 1) = get;
  *((_QWORD *)v12 + 2) = set;
  *(_OWORD *)(v12 + 24) = security;
  LOBYTE(v16) = 0;
  LODWORD(v17) = flags;
  v13 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v13,
    name,
    category,
    scriptWriteAccess,
    attributes,
    scriptWriteAccess,
    0);
  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v12;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12) )
    *((_BYTE *)&this->security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::SurfacePropDescriptor<RBX::NORM_Y_NEG,float> *))this->_vptr$Descriptor
        + 3))(this) )
    *((_BYTE *)&this->security + 4) &= 0xF3u;
  this->_vptr$Descriptor = (int (**)(void))&off_2952558;
}


// Address: 0x1afd610 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEEC2IMNS_12PartInstanceEKFS2_S1_EMS5_FvS1_S2_EEEPKcSB_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,
        WELD = 0x2,
        STUDS = 0x3,
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        } (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FEB8,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FEB8;
  this->_vptr$Descriptor = (int (**)(void))&off_2951AF8;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952678;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8;
}


// Address: 0x1afd810 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951AF8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afd840 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEEC2IMNS_12PartInstanceEKFS3_S1_EMS6_FvS1_S3_EEEPKcSC_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,
        SIN_INPUT = 0xD,
        } (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FF78,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FF78;
  this->_vptr$Descriptor = (int (**)(void))&off_2951BD8;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_29526D8;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78;
}


// Address: 0x1afda40 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951BD8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afda70 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE3EfEC2IMNS_12PartInstanceEKFfS1_EMS4_FvS1_fEEEPKcSA_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityENS_8Security11PermissionsE
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)3,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
        RBX::SurfacePropDescriptor<RBX::NORM_X_NEG,float> *this,
        const char *name,
        const char *category,
        float (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, float),
        RBX::Reflection::PropertyDescriptor::Functionality flags,
        __int128 security,
        RBX::Security::Permissions scriptWriteAccess)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  char *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  unsigned __int64 v16; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+48h] [rbp-50h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  v12 = (char *)operator new(0x28u);
  *(_QWORD *)v12 = &off_29527F8;
  *((_QWORD *)v12 + 1) = get;
  *((_QWORD *)v12 + 2) = set;
  *(_OWORD *)(v12 + 24) = security;
  LOBYTE(v16) = 0;
  LODWORD(v17) = flags;
  v13 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v13,
    name,
    category,
    scriptWriteAccess,
    attributes,
    scriptWriteAccess,
    0);
  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v12;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12) )
    *((_BYTE *)&this->security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::SurfacePropDescriptor<RBX::NORM_X_NEG,float> *))this->_vptr$Descriptor
        + 3))(this) )
    *((_BYTE *)&this->security + 4) &= 0xF3u;
  this->_vptr$Descriptor = (int (**)(void))&off_2952738;
}


// Address: 0x1afdbc0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEEC2IMNS_12PartInstanceEKFS2_S1_EMS5_FvS1_S2_EEEPKcSB_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,
        WELD = 0x2,
        STUDS = 0x3,
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        } (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FEB8,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FEB8;
  this->_vptr$Descriptor = (int (**)(void))&off_2951CB8;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952858;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8;
}


// Address: 0x1afddc0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951CB8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afddf0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEEC2IMNS_12PartInstanceEKFS3_S1_EMS6_FvS1_S3_EEEPKcSC_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,
        SIN_INPUT = 0xD,
        } (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FF78,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FF78;
  this->_vptr$Descriptor = (int (**)(void))&off_2951D98;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_29528B8;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78;
}


// Address: 0x1afdff0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951D98;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afe020 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE0EfEC2IMNS_12PartInstanceEKFfS1_EMS4_FvS1_fEEEPKcSA_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityENS_8Security11PermissionsE
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)0,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
        RBX::SurfacePropDescriptor<RBX::NORM_X,float> *this,
        const char *name,
        const char *category,
        float (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, float),
        RBX::Reflection::PropertyDescriptor::Functionality flags,
        __int128 security,
        RBX::Security::Permissions scriptWriteAccess)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  char *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  unsigned __int64 v16; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+48h] [rbp-50h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  v12 = (char *)operator new(0x28u);
  *(_QWORD *)v12 = &off_29529D8;
  *((_QWORD *)v12 + 1) = get;
  *((_QWORD *)v12 + 2) = set;
  *(_OWORD *)(v12 + 24) = security;
  LOBYTE(v16) = 0;
  LODWORD(v17) = flags;
  v13 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v13,
    name,
    category,
    scriptWriteAccess,
    attributes,
    scriptWriteAccess,
    0);
  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v12;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12) )
    *((_BYTE *)&this->security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::SurfacePropDescriptor<RBX::NORM_X,float> *))this->_vptr$Descriptor + 3))(this) )
    *((_BYTE *)&this->security + 4) &= 0xF3u;
  this->_vptr$Descriptor = (int (**)(void))&off_2952918;
}


// Address: 0x1afe170 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEEC2IMNS_12PartInstanceEKFS2_S1_EMS5_FvS1_S2_EEEPKcSB_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,
        WELD = 0x2,
        STUDS = 0x3,
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        } (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FEB8,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FEB8;
  this->_vptr$Descriptor = (int (**)(void))&off_2951E78;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952A38;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8;
}


// Address: 0x1afe370 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951E78;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afe3a0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEEC2IMNS_12PartInstanceEKFS3_S1_EMS6_FvS1_S3_EEEPKcSC_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,
        SIN_INPUT = 0xD,
        } (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FF78,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FF78;
  this->_vptr$Descriptor = (int (**)(void))&off_2951F58;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952A98;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78;
}


// Address: 0x1afe5a0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951F58;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afe5d0 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE5EfEC2IMNS_12PartInstanceEKFfS1_EMS4_FvS1_fEEEPKcSA_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityENS_8Security11PermissionsE
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)5,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
        RBX::SurfacePropDescriptor<RBX::NORM_Z_NEG,float> *this,
        const char *name,
        const char *category,
        float (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, float),
        RBX::Reflection::PropertyDescriptor::Functionality flags,
        __int128 security,
        RBX::Security::Permissions scriptWriteAccess)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  char *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  unsigned __int64 v16; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+48h] [rbp-50h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  v12 = (char *)operator new(0x28u);
  *(_QWORD *)v12 = &off_2952BB8;
  *((_QWORD *)v12 + 1) = get;
  *((_QWORD *)v12 + 2) = set;
  *(_OWORD *)(v12 + 24) = security;
  LOBYTE(v16) = 0;
  LODWORD(v17) = flags;
  v13 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v13,
    name,
    category,
    scriptWriteAccess,
    attributes,
    scriptWriteAccess,
    0);
  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v12;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12) )
    *((_BYTE *)&this->security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::SurfacePropDescriptor<RBX::NORM_Z_NEG,float> *))this->_vptr$Descriptor
        + 3))(this) )
    *((_BYTE *)&this->security + 4) &= 0xF3u;
  this->_vptr$Descriptor = (int (**)(void))&off_2952AF8;
}


// Address: 0x1afe720 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEEC2IMNS_12PartInstanceEKFS2_S1_EMS5_FvS1_S2_EEEPKcSB_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,
        WELD = 0x2,
        STUDS = 0x3,
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        } (*get)(const RBX::PartInstance *, RBX::NormalId), void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FEB8,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FEB8;
  this->_vptr$Descriptor = (int (**)(void))&off_2952038;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952C18;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A7FF70 && __cxa_guard_acquire(&byte_2A7FF70) )
  {
    RBX::Reflection::EnumDesc<RBX::SurfaceType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::SurfaceType>::~EnumDesc, &stru_2A7FEB8, &dso_handle);
    __cxa_guard_release(&byte_2A7FF70);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::SurfaceType> *)&stru_2A7FEB8;
}


// Address: 0x1afe920 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2952038;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afe950 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEEC2IMNS_12PartInstanceEKFS3_S1_EMS6_FvS1_S3_EEEPKcSC_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        const char *name,
        const char *category,
        enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,
        SIN_INPUT = 0xD,
        } (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}), RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        RBX::Reflection::PropertyDescriptor::Functionality flags, __int128 a7)
        __int128 a7)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v11; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  int v13; // [rsp+29h] [rbp-6Fh]
  __int16 v14; // [rsp+2Dh] [rbp-6Bh]
  char v15; // [rsp+2Fh] [rbp-69h]
  unsigned __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+40h] [rbp-58h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  LOBYTE(v16) = 0;
  *(_DWORD *)((char *)&v16 + 1) = v13;
  *(_WORD *)((char *)&v16 + 5) = v14;
  HIBYTE(v16) = v15;
  LODWORD(v17) = flags;
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    &stru_2A7FF78,
    name,
    category,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    1);
  this->enumDescriptor = (const RBX::Reflection::EnumDescriptor *)&stru_2A7FF78;
  this->_vptr$Descriptor = (int (**)(void))&off_2952118;
  v11 = (char *)operator new(0x28u);
  *(_QWORD *)v11 = &off_2952C78;
  *((_QWORD *)v11 + 1) = get;
  *((_QWORD *)v11 + 2) = set;
  *(_OWORD *)(v11 + 24) = a7;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *)v11;
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  this->enumDesc = (const RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78;
}


// Address: 0x1afeb50 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEED2Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2952118;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
}


// Address: 0x1afeb80 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE2EfEC2IMNS_12PartInstanceEKFfS1_EMS4_FvS1_fEEEPKcSA_T_T0_NS_10Reflection18PropertyDescriptor13FunctionalityENS_8Security11PermissionsE
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)2,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
        RBX::SurfacePropDescriptor<RBX::NORM_Z,float> *this,
        const char *name,
        const char *category,
        float (*get)(const RBX::PartInstance *, RBX::NormalId),
        void (*set)(RBX::PartInstance *, RBX::NormalId, float),
        RBX::Reflection::PropertyDescriptor::Functionality flags,
        __int128 security,
        RBX::Security::Permissions scriptWriteAccess)
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r13
  char *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-98h]
  unsigned __int64 v16; // [rsp+38h] [rbp-60h]
  __int64 v17; // [rsp+48h] [rbp-50h]

  DescriptorPtr = Class_getDescriptorPtr(0);
  v12 = (char *)operator new(0x28u);
  *(_QWORD *)v12 = &off_2952D98;
  *((_QWORD *)v12 + 1) = get;
  *((_QWORD *)v12 + 2) = set;
  *(_OWORD *)(v12 + 24) = security;
  LOBYTE(v16) = 0;
  LODWORD(v17) = flags;
  v13 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = v17;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v16;
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    this,
    DescriptorPtr,
    v13,
    name,
    category,
    scriptWriteAccess,
    attributes,
    scriptWriteAccess,
    0);
  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  this->getset.__ptr_.__value_ = (RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *)v12;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v12 + 24LL))(v12) )
    *((_BYTE *)&this->security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::SurfacePropDescriptor<RBX::NORM_Z,float> *))this->_vptr$Descriptor + 3))(this) )
    *((_BYTE *)&this->security + 4) &= 0xF3u;
  this->_vptr$Descriptor = (int (**)(void))&off_2952CD8;
}


// Address: 0x1afee80 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951778;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1afeee0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES7_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1afef10 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::SurfaceType>();
  if ( !(_BYTE)byte_2A7FE90 && __cxa_guard_acquire(&byte_2A7FE90) )
  {
    xmmword_2A7FE78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func);
    qword_2A7FE88 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func;
    __cxa_guard_release(&byte_2A7FE90);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE78 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE78;
  }
}


// Address: 0x1afefd0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::SurfaceType>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1aff000 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS5_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1aff040 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this)
{
  return 1;
}


// Address: 0x1aff050 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1aff080 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1aff0e0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1aff110 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1aff220 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1aff270 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1aff290 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_11SurfaceTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS4_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1aff3d0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951858;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1aff430 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES8_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1aff460 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>();
  if ( !(_BYTE)byte_2A7FEB0 && __cxa_guard_acquire(&byte_2A7FEB0) )
  {
    xmmword_2A7FE98 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func);
    qword_2A7FEA8 = (__int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func;
    __cxa_guard_release(&byte_2A7FEB0);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE98 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE98;
  }
}


// Address: 0x1aff520 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::LegacyController::InputType>(value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1aff550 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS6_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1aff590 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this)
{
  return 1;
}


// Address: 0x1aff5a0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1aff5d0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1aff630 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1aff660 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1aff770 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1aff7c0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1aff7e0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE1ENS_16LegacyController9InputTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS5_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1aff920 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951938;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1aff980 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES7_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1aff9b0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::SurfaceType>();
  if ( !(_BYTE)byte_2A7FE90 && __cxa_guard_acquire(&byte_2A7FE90) )
  {
    xmmword_2A7FE78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func);
    qword_2A7FE88 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func;
    __cxa_guard_release(&byte_2A7FE90);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE78 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE78;
  }
}


// Address: 0x1affa70 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::SurfaceType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1affaa0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS5_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1affae0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this)
{
  return 1;
}


// Address: 0x1affaf0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1affb20 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1affb80 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1affbb0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1affcc0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1affd10 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1affd30 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_11SurfaceTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS4_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1affd60 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951A18;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1affdc0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES8_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1affdf0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>();
  if ( !(_BYTE)byte_2A7FEB0 && __cxa_guard_acquire(&byte_2A7FEB0) )
  {
    xmmword_2A7FE98 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func);
    qword_2A7FEA8 = (__int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func;
    __cxa_guard_release(&byte_2A7FEB0);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE98 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE98;
  }
}


// Address: 0x1affeb0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::LegacyController::InputType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1affee0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS6_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1afff20 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this)
{
  return 1;
}


// Address: 0x1afff30 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1afff60 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1afffc0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1affff0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b00100 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b00150 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b00170 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE4ENS_16LegacyController9InputTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS5_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Y_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b001a0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951AF8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b00200 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES7_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1b00230 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::SurfaceType>();
  if ( !(_BYTE)byte_2A7FE90 && __cxa_guard_acquire(&byte_2A7FE90) )
  {
    xmmword_2A7FE78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func);
    qword_2A7FE88 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func;
    __cxa_guard_release(&byte_2A7FE90);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE78 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE78;
  }
}


// Address: 0x1b002f0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::SurfaceType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1b00320 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS5_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1b00360 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this)
{
  return 1;
}


// Address: 0x1b00370 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1b003a0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b00400 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1b00430 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b00540 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b00590 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b005b0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_11SurfaceTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS4_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b005e0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951BD8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b00640 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES8_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1b00670 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>();
  if ( !(_BYTE)byte_2A7FEB0 && __cxa_guard_acquire(&byte_2A7FEB0) )
  {
    xmmword_2A7FE98 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func);
    qword_2A7FEA8 = (__int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func;
    __cxa_guard_release(&byte_2A7FEB0);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE98 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE98;
  }
}


// Address: 0x1b00730 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::LegacyController::InputType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1b00760 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS6_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1b007a0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this)
{
  return 1;
}


// Address: 0x1b007b0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1b007e0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b00840 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1b00870 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b00980 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b009d0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b009f0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE3ENS_16LegacyController9InputTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS5_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b00a20 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951CB8;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b00a80 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES7_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1b00ab0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::SurfaceType>();
  if ( !(_BYTE)byte_2A7FE90 && __cxa_guard_acquire(&byte_2A7FE90) )
  {
    xmmword_2A7FE78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func);
    qword_2A7FE88 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func;
    __cxa_guard_release(&byte_2A7FE90);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE78 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE78;
  }
}


// Address: 0x1b00b70 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::SurfaceType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1b00ba0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS5_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1b00be0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this)
{
  return 1;
}


// Address: 0x1b00bf0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1b00c20 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b00c80 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1b00cb0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b00dc0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b00e10 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b00e30 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_11SurfaceTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS4_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b00e60 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951D98;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b00ec0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES8_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1b00ef0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>();
  if ( !(_BYTE)byte_2A7FEB0 && __cxa_guard_acquire(&byte_2A7FEB0) )
  {
    xmmword_2A7FE98 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func);
    qword_2A7FEA8 = (__int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func;
    __cxa_guard_release(&byte_2A7FEB0);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE98 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE98;
  }
}


// Address: 0x1b00fb0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::LegacyController::InputType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1b00fe0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS6_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1b01020 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this)
{
  return 1;
}


// Address: 0x1b01030 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1b01060 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b010c0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1b010f0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b01200 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b01250 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b01270 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE0ENS_16LegacyController9InputTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS5_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_X,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b012a0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951E78;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b01300 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES7_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1b01330 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::SurfaceType>();
  if ( !(_BYTE)byte_2A7FE90 && __cxa_guard_acquire(&byte_2A7FE90) )
  {
    xmmword_2A7FE78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func);
    qword_2A7FE88 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func;
    __cxa_guard_release(&byte_2A7FE90);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE78 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE78;
  }
}


// Address: 0x1b013f0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::SurfaceType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1b01420 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS5_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1b01460 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this)
{
  return 1;
}


// Address: 0x1b01470 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1b014a0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b01500 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1b01530 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b01640 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b01690 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b016b0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_11SurfaceTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS4_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b016e0 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2951F58;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b01740 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES8_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1b01770 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>();
  if ( !(_BYTE)byte_2A7FEB0 && __cxa_guard_acquire(&byte_2A7FEB0) )
  {
    xmmword_2A7FE98 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func);
    qword_2A7FEA8 = (__int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func;
    __cxa_guard_release(&byte_2A7FEB0);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE98 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE98;
  }
}


// Address: 0x1b01830 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::LegacyController::InputType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1b01860 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS6_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1b018a0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this)
{
  return 1;
}


// Address: 0x1b018b0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1b018e0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b01940 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1b01970 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b01a80 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b01ad0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b01af0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE5ENS_16LegacyController9InputTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS5_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z_NEG,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b01b20 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2952038;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b01b80 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES7_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1b01bb0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::SurfaceType>();
  if ( !(_BYTE)byte_2A7FE90 && __cxa_guard_acquire(&byte_2A7FE90) )
  {
    xmmword_2A7FE78 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::SurfaceType>::moveConstruct_func);
    qword_2A7FE88 = (__int64)rbx::implementation::typed_holder<RBX::SurfaceType>::destruct_func;
    __cxa_guard_release(&byte_2A7FE90);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE78 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE78;
  }
}


// Address: 0x1b01c70 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS4_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::SurfaceType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1b01ca0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS5_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1b01ce0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this)
{
  return 1;
}


// Address: 0x1b01cf0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1b01d20 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b01d80 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1b01db0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b01ec0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b01f10 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b01f30 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_11SurfaceTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS4_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::SurfaceType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::SurfaceType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b01f60 | Name: _ZN3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEED0Ev
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor(
        RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2952118;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *))value->_vptr$GetSet
     + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b01fc0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE11equalValuesEPKNS_10Reflection13DescribedBaseES8_
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::equalValues(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  int v4; // ebp

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         a);
  return v4 == (*((unsigned int (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
                + 4))(
                 this->getset.__ptr_.__value_,
                 b);
}


// Address: 0x1b01ff0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE10getVariantEPKNS_10Reflection13DescribedBaseERNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::getVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        RBX::Reflection::Variant *value)
{
  int v4; // r14d
  const rbx::implementation::type_holder *holder; // rax

  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  value->_type = RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>();
  if ( !(_BYTE)byte_2A7FEB0 && __cxa_guard_acquire(&byte_2A7FEB0) )
  {
    xmmword_2A7FE98 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::moveConstruct_func);
    qword_2A7FEA8 = (__int64)rbx::implementation::typed_holder<RBX::LegacyController::InputType>::destruct_func;
    __cxa_guard_release(&byte_2A7FEB0);
  }
  holder = value->value.holder;
  if ( holder == (const rbx::implementation::type_holder *)&xmmword_2A7FE98 )
  {
    *(_DWORD *)value->value.data = v4;
  }
  else
  {
    if ( holder )
    {
      holder->destruct(value->value.data);
      value->value.holder = 0;
    }
    *(_DWORD *)value->value.data = v4;
    value->value.holder = (const rbx::implementation::type_holder *)&xmmword_2A7FE98;
  }
}


// Address: 0x1b020b0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE10setVariantEPNS_10Reflection13DescribedBaseERKNS5_7VariantE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::setVariant(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::Variant *value)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *v4; // rbx
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v4 = this->getset.__ptr_.__value_;
  v5[0] = RBX::Reflection::Variant::get<RBX::LegacyController::InputType>((__int64)value);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))v4->_vptr$GetSet
   + 5))(
    v4,
    instance,
    v5);
}


// Address: 0x1b020e0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE9copyValueEPKNS_10Reflection13DescribedBaseEPS6_
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::copyValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *source,
        RBX::Reflection::DescribedBase *destination)
{
  __int64 v3; // rax
  _DWORD v5[5]; // [rsp+0h] [rbp-14h] BYREF

  v5[0] = HIDWORD(v3);
  v5[0] = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
           + 4))(
            this->getset.__ptr_.__value_,
            source);
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, _DWORD *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    destination,
    v5);
}


// Address: 0x1b02120 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE14hasStringValueEv
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::hasStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this)
{
  return 1;
}


// Address: 0x1b02130 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE14getStringValueEPKNS_10Reflection13DescribedBaseE
RBX::Reflection::EnumDescriptor *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::getStringValue(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // eax

  v3 = *(_QWORD **)(a2 + 96);
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 88) + 32LL))(*(_QWORD *)(a2 + 88), a3);
  RBX::Reflection::EnumDescriptor::_convertToString(this, v3, v4);
  return this;
}


// Address: 0x1b02160 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE14setStringValueEPNS_10Reflection13DescribedBaseERKNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::setStringValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const std::string *text)
{
  __int64 v3; // rax
  const RBX::Reflection::EnumDescriptor *enumDesc; // rdi
  const char *v6; // rdx
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  enumDesc = this->enumDesc;
  if ( (*(_BYTE *)text & 1) != 0 )
    v6 = (const char *)*((_QWORD *)text + 2);
  else
    v6 = (char *)text + 1;
  if ( !RBX::Reflection::EnumDescriptor::_convertToValue(enumDesc, v6, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b021c0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE10writeValueEPKNS_10Reflection13DescribedBaseEP10XmlElement
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::writeValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance,
        XmlElement *element)
{
  XmlNameValuePair *v4; // r14
  int v5; // ebp

  v4 = &element->XmlNameValuePair;
  v5 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  XmlNameValuePair::clearValue(v4);
  element->intValue = v5;
  *(_DWORD *)element->gap8 = 5;
}


// Address: 0x1b021f0 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE9readValueEPNS_10Reflection13DescribedBaseEPK10XmlElementRNS_16IReferenceBinderE
void __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::readValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const XmlElement *element,
        RBX::IReferenceBinder *binder)
{
  XmlNameValuePair *v6; // rbx
  int v7; // ebp
  const char *v8; // rsi
  int v9; // [rsp+Ch] [rbp-3Ch] BYREF
  char text[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( !XmlElement::isXsiNil(element) )
  {
    v6 = &element->XmlNameValuePair;
    if ( !XmlNameValuePair::isValueType<std::string>(v6) )
      goto LABEL_16;
    *(_OWORD *)text = 0;
    ptr = 0;
    v7 = 0;
    if ( XmlNameValuePair::getValue(v6, (std::string *)text) )
    {
      v8 = (text[0] & 1) != 0 ? (const char *)ptr : &text[1];
      if ( RBX::Reflection::EnumDescriptor::_convertToValue(this->enumDesc, v8, &v9) )
      {
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
        v7 = 1;
      }
    }
    if ( (text[0] & 1) != 0 )
      operator delete(ptr);
    if ( !v7 )
    {
LABEL_16:
      if ( XmlNameValuePair::getValue(v6, (int *)text) )
      {
        v9 = *(_DWORD *)text;
        (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
         + 5))(
          this->getset.__ptr_.__value_,
          instance,
          &v9);
      }
    }
  }
}


// Address: 0x1b02300 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE11setIntValueEPNS_10Reflection13DescribedBaseEi
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::setIntValue(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        int intValue)
{
  __int64 v3; // rax
  int value[5]; // [rsp+0h] [rbp-14h] BYREF

  value[0] = HIDWORD(v3);
  if ( !RBX::Reflection::EnumDescriptor::mapIntValue(this->enumDesc, intValue, value) )
    return 0;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))this->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    this->getset.__ptr_.__value_,
    instance,
    value);
  return 1;
}


// Address: 0x1b02350 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE11getEnumItemEPKNS_10Reflection13DescribedBaseE
const RBX::Reflection::EnumDescriptor::Item *__fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::getEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  const RBX::Reflection::EnumDescriptor *enumDesc; // rbx
  int v3; // eax

  enumDesc = this->enumDesc;
  v3 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, const RBX::Reflection::DescribedBase *))this->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         this->getset.__ptr_.__value_,
         instance);
  return RBX::Reflection::EnumDescriptor::_convertToItem(enumDesc, v3);
}


// Address: 0x1b02370 | Name: _ZNK3RBX25SurfaceEnumPropDescriptorILNS_8NormalIdE2ENS_16LegacyController9InputTypeEE11setEnumItemEPNS_10Reflection13DescribedBaseERKNS5_14EnumDescriptor4ItemE
bool __fastcall RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::setEnumItem(
        const RBX::SurfaceEnumPropDescriptor<RBX::NORM_Z,RBX::LegacyController::InputType> *this,
        RBX::Reflection::DescribedBase *instance,
        const RBX::Reflection::EnumDescriptor::Item *item)
{
  __int64 v3; // rax
  RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *value; // rdi
  int v6; // [rsp+0h] [rbp-4h] BYREF

  v6 = HIDWORD(v3);
  if ( item->owner != this->enumDescriptor )
    return 0;
  value = this->getset.__ptr_.__value_;
  v6 = item->value;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<RBX::LegacyController::InputType>::GetSet *, RBX::Reflection::DescribedBase *, int *))value->_vptr$GetSet
   + 5))(
    value,
    instance,
    &v6);
  return 1;
}


// Address: 0x1b023c0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EED0Ev
// Alternative name is 'j__ZdlPv_1251'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Y,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  operator delete(this);
}


// Address: 0x1b023d0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b023e0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b023f0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 1);
}


// Address: 0x1b02420 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8setValueEPNS_10Reflection13DescribedBaseERKS2_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Y,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NUM_SURF_TYPES = 0xB,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_Y, *value);
}


// Address: 0x1b02450 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11equalValuesEPKNS_10Reflection13DescribedBaseESC_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Y,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} v6; // ebp
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_Y);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_Y);
}


// Address: 0x1b02670 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EED0Ev
// Alternative name is 'j__ZdlPv_1252'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Y,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  operator delete(this);
}


// Address: 0x1b02680 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b02690 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b026a0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 1);
}


// Address: 0x1b026d0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8setValueEPNS_10Reflection13DescribedBaseERKS3_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Y,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *value)
        SIN_INPUT = 0xD,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_Y, *value);
}


// Address: 0x1b02700 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11equalValuesEPKNS_10Reflection13DescribedBaseESD_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Y,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} v6; // ebp
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_Y);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_Y);
}


// Address: 0x1b02760 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE1EfED0Ev
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)1,float>::~SurfacePropDescriptor(
        RBX::SurfacePropDescriptor<RBX::NORM_Y,float> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b027a0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE1EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEED0Ev
// Alternative name is 'j__ZdlPv_1253'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Y,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  operator delete(this);
}


// Address: 0x1b027b0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b027c0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b027d0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8getValueEPKNS_10Reflection13DescribedBaseE
float __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::getValue(
        const RBX::SurfaceGetSet<RBX::NORM_Y,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v3; // rax

  get = this->get;
  v3 = (const RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v3->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  return get(v3, RBX::NormalId::NORM_Y);
}


// Address: 0x1b02800 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8setValueEPNS_10Reflection13DescribedBaseERKf
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Y,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        RBX::Reflection::DescribedBase *instance,
        const float *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, float); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, float))((char *)v4->_vptr$EventSource
                                                                + (unsigned __int64)set
                                                                - 1);
  set(v4, RBX::NormalId::NORM_Y, *value);
}


// Address: 0x1b02830 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE1EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11equalValuesEPKNS_10Reflection13DescribedBaseESB_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)1,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Y,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  float (*v6)(const RBX::PartInstance *, RBX::NormalId); // rax
  const RBX::PartInstance *v7; // r14
  __m128 v8; // xmm0
  float v10; // [rsp+0h] [rbp-14h]

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  v10 = get(v5, RBX::NormalId::NORM_Y);
  v6 = this->get;
  v7 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v6 & 1) != 0 )
    v6 = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v7->_vptr$EventSource + (unsigned __int64)v6
                                                                                               - 1);
  v8.m128_f32[0] = v6(v7, RBX::NormalId::NORM_Y);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(v10), v8)) & 1;
}


// Address: 0x1b028a0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EED0Ev
// Alternative name is 'j__ZdlPv_1254'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  operator delete(this);
}


// Address: 0x1b028b0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b028c0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b028d0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 4);
}


// Address: 0x1b02900 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8setValueEPNS_10Reflection13DescribedBaseERKS2_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NUM_SURF_TYPES = 0xB,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_Y_NEG, *value);
}


// Address: 0x1b02930 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11equalValuesEPKNS_10Reflection13DescribedBaseESC_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} v6; // ebp
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_Y_NEG);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_Y_NEG);
}


// Address: 0x1b02990 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EED0Ev
// Alternative name is 'j__ZdlPv_1255'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  operator delete(this);
}


// Address: 0x1b029a0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b029b0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b029c0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 4);
}


// Address: 0x1b029f0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8setValueEPNS_10Reflection13DescribedBaseERKS3_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *value)
        SIN_INPUT = 0xD,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_Y_NEG, *value);
}


// Address: 0x1b02a20 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11equalValuesEPKNS_10Reflection13DescribedBaseESD_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} v6; // ebp
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_Y_NEG);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_Y_NEG);
}


// Address: 0x1b02a80 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE4EfED0Ev
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)4,float>::~SurfacePropDescriptor(
        RBX::SurfacePropDescriptor<RBX::NORM_Y_NEG,float> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b02ac0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE4EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEED0Ev
// Alternative name is 'j__ZdlPv_1256'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Y_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  operator delete(this);
}


// Address: 0x1b02ad0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b02ae0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b02af0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8getValueEPKNS_10Reflection13DescribedBaseE
float __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::getValue(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v3; // rax

  get = this->get;
  v3 = (const RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v3->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  return get(v3, RBX::NormalId::NORM_Y_NEG);
}


// Address: 0x1b02b20 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8setValueEPNS_10Reflection13DescribedBaseERKf
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        RBX::Reflection::DescribedBase *instance,
        const float *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, float); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, float))((char *)v4->_vptr$EventSource
                                                                + (unsigned __int64)set
                                                                - 1);
  set(v4, RBX::NormalId::NORM_Y_NEG, *value);
}


// Address: 0x1b02b50 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE4EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11equalValuesEPKNS_10Reflection13DescribedBaseESB_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)4,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Y_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  float (*v6)(const RBX::PartInstance *, RBX::NormalId); // rax
  const RBX::PartInstance *v7; // r14
  __m128 v8; // xmm0
  float v10; // [rsp+0h] [rbp-14h]

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  v10 = get(v5, RBX::NormalId::NORM_Y_NEG);
  v6 = this->get;
  v7 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v6 & 1) != 0 )
    v6 = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v7->_vptr$EventSource + (unsigned __int64)v6
                                                                                               - 1);
  v8.m128_f32[0] = v6(v7, RBX::NormalId::NORM_Y_NEG);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(v10), v8)) & 1;
}


// Address: 0x1b02bd0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EED0Ev
// Alternative name is 'j__ZdlPv_1257'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  operator delete(this);
}


// Address: 0x1b02be0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b02bf0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b02c00 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 3);
}


// Address: 0x1b02c30 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8setValueEPNS_10Reflection13DescribedBaseERKS2_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NUM_SURF_TYPES = 0xB,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_X_NEG, *value);
}


// Address: 0x1b02c60 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11equalValuesEPKNS_10Reflection13DescribedBaseESC_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} v6; // ebp
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_X_NEG);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_X_NEG);
}


// Address: 0x1b02cc0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EED0Ev
// Alternative name is 'j__ZdlPv_1258'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  operator delete(this);
}


// Address: 0x1b02cd0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b02ce0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b02cf0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 3);
}


// Address: 0x1b02d20 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8setValueEPNS_10Reflection13DescribedBaseERKS3_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *value)
        SIN_INPUT = 0xD,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_X_NEG, *value);
}


// Address: 0x1b02d50 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11equalValuesEPKNS_10Reflection13DescribedBaseESD_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} v6; // ebp
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_X_NEG);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_X_NEG);
}


// Address: 0x1b02db0 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE3EfED0Ev
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)3,float>::~SurfacePropDescriptor(
        RBX::SurfacePropDescriptor<RBX::NORM_X_NEG,float> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b02df0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE3EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEED0Ev
// Alternative name is 'j__ZdlPv_1259'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_X_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  operator delete(this);
}


// Address: 0x1b02e00 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b02e10 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b02e20 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8getValueEPKNS_10Reflection13DescribedBaseE
float __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::getValue(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v3; // rax

  get = this->get;
  v3 = (const RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v3->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  return get(v3, RBX::NormalId::NORM_X_NEG);
}


// Address: 0x1b02e50 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8setValueEPNS_10Reflection13DescribedBaseERKf
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        RBX::Reflection::DescribedBase *instance,
        const float *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, float); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, float))((char *)v4->_vptr$EventSource
                                                                + (unsigned __int64)set
                                                                - 1);
  set(v4, RBX::NormalId::NORM_X_NEG, *value);
}


// Address: 0x1b02e80 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE3EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11equalValuesEPKNS_10Reflection13DescribedBaseESB_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)3,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_X_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  float (*v6)(const RBX::PartInstance *, RBX::NormalId); // rax
  const RBX::PartInstance *v7; // r14
  __m128 v8; // xmm0
  float v10; // [rsp+0h] [rbp-14h]

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  v10 = get(v5, RBX::NormalId::NORM_X_NEG);
  v6 = this->get;
  v7 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v6 & 1) != 0 )
    v6 = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v7->_vptr$EventSource + (unsigned __int64)v6
                                                                                               - 1);
  v8.m128_f32[0] = v6(v7, RBX::NormalId::NORM_X_NEG);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(v10), v8)) & 1;
}


// Address: 0x1b02ef0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EED0Ev
// Alternative name is 'j__ZdlPv_1260'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_X,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  operator delete(this);
}


// Address: 0x1b02f00 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b02f10 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b02f20 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, _QWORD))v2)(v3, 0);
}


// Address: 0x1b02f40 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8setValueEPNS_10Reflection13DescribedBaseERKS2_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_X,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NUM_SURF_TYPES = 0xB,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_X, *value);
}


// Address: 0x1b02f70 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11equalValuesEPKNS_10Reflection13DescribedBaseESC_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_X,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} v6; // ebp
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_X);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_X);
}


// Address: 0x1b02fd0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EED0Ev
// Alternative name is 'j__ZdlPv_1261'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_X,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  operator delete(this);
}


// Address: 0x1b02fe0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b02ff0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b03000 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, _QWORD))v2)(v3, 0);
}


// Address: 0x1b03020 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8setValueEPNS_10Reflection13DescribedBaseERKS3_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_X,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *value)
        SIN_INPUT = 0xD,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_X, *value);
}


// Address: 0x1b03050 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11equalValuesEPKNS_10Reflection13DescribedBaseESD_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_X,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} v6; // ebp
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_X);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_X);
}


// Address: 0x1b030b0 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE0EfED0Ev
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)0,float>::~SurfacePropDescriptor(
        RBX::SurfacePropDescriptor<RBX::NORM_X,float> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b030f0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE0EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEED0Ev
// Alternative name is 'j__ZdlPv_1262'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_X,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  operator delete(this);
}


// Address: 0x1b03100 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b03110 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_X,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b03120 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8getValueEPKNS_10Reflection13DescribedBaseE
float __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::getValue(
        const RBX::SurfaceGetSet<RBX::NORM_X,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v3; // rax

  get = this->get;
  v3 = (const RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v3->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  return get(v3, RBX::NormalId::NORM_X);
}


// Address: 0x1b03140 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8setValueEPNS_10Reflection13DescribedBaseERKf
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_X,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        RBX::Reflection::DescribedBase *instance,
        const float *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, float); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, float))((char *)v4->_vptr$EventSource
                                                                + (unsigned __int64)set
                                                                - 1);
  set(v4, RBX::NormalId::NORM_X, *value);
}


// Address: 0x1b03170 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE0EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11equalValuesEPKNS_10Reflection13DescribedBaseESB_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)0,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_X,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  float (*v6)(const RBX::PartInstance *, RBX::NormalId); // rax
  const RBX::PartInstance *v7; // r14
  __m128 v8; // xmm0
  float v10; // [rsp+0h] [rbp-14h]

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  v10 = get(v5, RBX::NormalId::NORM_X);
  v6 = this->get;
  v7 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v6 & 1) != 0 )
    v6 = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v7->_vptr$EventSource + (unsigned __int64)v6
                                                                                               - 1);
  v8.m128_f32[0] = v6(v7, RBX::NormalId::NORM_X);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(v10), v8)) & 1;
}


// Address: 0x1b031e0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EED0Ev
// Alternative name is 'j__ZdlPv_1263'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  operator delete(this);
}


// Address: 0x1b031f0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b03200 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b03210 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 5);
}


// Address: 0x1b03240 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8setValueEPNS_10Reflection13DescribedBaseERKS2_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NUM_SURF_TYPES = 0xB,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_Z_NEG, *value);
}


// Address: 0x1b03270 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11equalValuesEPKNS_10Reflection13DescribedBaseESC_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} v6; // ebp
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_Z_NEG);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_Z_NEG);
}


// Address: 0x1b032d0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EED0Ev
// Alternative name is 'j__ZdlPv_1264'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  operator delete(this);
}


// Address: 0x1b032e0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b032f0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b03300 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 5);
}


// Address: 0x1b03330 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8setValueEPNS_10Reflection13DescribedBaseERKS3_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *value)
        SIN_INPUT = 0xD,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_Z_NEG, *value);
}


// Address: 0x1b03360 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11equalValuesEPKNS_10Reflection13DescribedBaseESD_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} v6; // ebp
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_Z_NEG);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_Z_NEG);
}


// Address: 0x1b033c0 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE5EfED0Ev
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)5,float>::~SurfacePropDescriptor(
        RBX::SurfacePropDescriptor<RBX::NORM_Z_NEG,float> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b03400 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE5EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEED0Ev
// Alternative name is 'j__ZdlPv_1265'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Z_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  operator delete(this);
}


// Address: 0x1b03410 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b03420 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b03430 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8getValueEPKNS_10Reflection13DescribedBaseE
float __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::getValue(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v3; // rax

  get = this->get;
  v3 = (const RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v3->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  return get(v3, RBX::NormalId::NORM_Z_NEG);
}


// Address: 0x1b03460 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8setValueEPNS_10Reflection13DescribedBaseERKf
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        RBX::Reflection::DescribedBase *instance,
        const float *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, float); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, float))((char *)v4->_vptr$EventSource
                                                                + (unsigned __int64)set
                                                                - 1);
  set(v4, RBX::NormalId::NORM_Z_NEG, *value);
}


// Address: 0x1b03490 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE5EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11equalValuesEPKNS_10Reflection13DescribedBaseESB_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)5,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Z_NEG,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  float (*v6)(const RBX::PartInstance *, RBX::NormalId); // rax
  const RBX::PartInstance *v7; // r14
  __m128 v8; // xmm0
  float v10; // [rsp+0h] [rbp-14h]

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  v10 = get(v5, RBX::NormalId::NORM_Z_NEG);
  v6 = this->get;
  v7 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v6 & 1) != 0 )
    v6 = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v7->_vptr$EventSource + (unsigned __int64)v6
                                                                                               - 1);
  v8.m128_f32[0] = v6(v7, RBX::NormalId::NORM_Z_NEG);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(v10), v8)) & 1;
}


// Address: 0x1b03500 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EED0Ev
// Alternative name is 'j__ZdlPv_1266'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Z,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  operator delete(this);
}


// Address: 0x1b03510 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b03520 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this)
{
  return 0;
}


// Address: 0x1b03530 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 2);
}


// Address: 0x1b03560 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE8setValueEPNS_10Reflection13DescribedBaseERKS2_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Z,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_SURFACE = 0x0,
        GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} *value)
        NUM_SURF_TYPES = 0xB,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_Z, *value);
}


// Address: 0x1b03590 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_11SurfaceTypeEMNS_12PartInstanceEKFS2_S1_EMS3_FvS1_S2_EE11equalValuesEPKNS_10Reflection13DescribedBaseESC_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Z,RBX::SurfaceType,RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} v6; // ebp
  enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_Z);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_SURFACE = 0x0,GLUE = 0x1,WELD = 0x2,STUDS = 0x3,INLET = 0x4,UNIVERSAL = 0x5,ROTATE = 0x6,ROTATE_V = 0x7,ROTATE_P = 0x8,NO_SURFACE_NO_OUTLINES = 0xA,NUM_SURF_TYPES = 0xB,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_Z);
}


// Address: 0x1b035f0 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EED0Ev
// Alternative name is 'j__ZdlPv_1267'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Z,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  operator delete(this);
}


// Address: 0x1b03600 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b03610 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this)
{
  return 0;
}


// Address: 0x1b03620 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8getValueEPKNS_10Reflection13DescribedBaseE
__int64 __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::getValue(
        __int64 a1,
        __int64 a2)
{
  char *v2; // rcx
  _QWORD *v3; // rax

  v2 = *(char **)(a1 + 8);
  v3 = (_QWORD *)(*(_QWORD *)(a1 + 16) + a2);
  if ( ((unsigned __int8)v2 & 1) != 0 )
    v2 = *(char **)&v2[*v3 - 1];
  return ((__int64 (__fastcall *)(_QWORD *, __int64))v2)(v3, 2);
}


// Address: 0x1b03650 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE8setValueEPNS_10Reflection13DescribedBaseERKS3_
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Z,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        RBX::Reflection::DescribedBase *instance,
        const const enum : __int32 {NO_INPUT = 0x0,
        CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} *value)
        SIN_INPUT = 0xD,} *value)
        } *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,}))((char *)v4->_vptr$EventSource + (unsigned __int64)set - 1);
  set(v4, RBX::NormalId::NORM_Z, *value);
}


// Address: 0x1b03680 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2ENS_16LegacyController9InputTypeEMNS_12PartInstanceEKFS3_S1_EMS4_FvS1_S3_EE11equalValuesEPKNS_10Reflection13DescribedBaseESD_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Z,RBX::LegacyController::InputType,RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} v6; // ebp
  enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (*v7)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v8; // r14

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource + (unsigned __int64)get - 1);
  v6 = get(v5, RBX::NormalId::NORM_Z);
  v7 = this->get;
  v8 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v7 & 1) != 0 )
    v7 = *(enum : __int32 {NO_INPUT = 0x0,CONSTANT_INPUT = 0xC,SIN_INPUT = 0xD,} (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v8->_vptr$EventSource + (unsigned __int64)v7 - 1);
  return v6 == v7(v8, RBX::NormalId::NORM_Z);
}


// Address: 0x1b036e0 | Name: _ZN3RBX21SurfacePropDescriptorILNS_8NormalIdE2EfED0Ev
void __fastcall RBX::SurfacePropDescriptor<(RBX::NormalId)2,float>::~SurfacePropDescriptor(
        RBX::SurfacePropDescriptor<RBX::NORM_Z,float> *this)
{
  RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *value; // rdi

  this->_vptr$Descriptor = (int (**)(void))&off_2882B48;
  value = this->getset.__ptr_.__value_;
  this->getset.__ptr_.__value_ = 0;
  if ( value )
    (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<float>::GetSet *))value->_vptr$GetSet + 1))(value);
  RBX::Reflection::PropertyDescriptor::~PropertyDescriptor(this);
  operator delete(this);
}


// Address: 0x1b03720 | Name: _ZN3RBX13SurfaceGetSetILNS_8NormalIdE2EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEED0Ev
// Alternative name is 'j__ZdlPv_1268'
// attributes: thunk
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::~SurfaceGetSet(
        RBX::SurfaceGetSet<RBX::NORM_Z,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  operator delete(this);
}


// Address: 0x1b03730 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE10isReadOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isReadOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b03740 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11isWriteOnlyEv
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::isWriteOnly(
        const RBX::SurfaceGetSet<RBX::NORM_Z,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this)
{
  return 0;
}


// Address: 0x1b03750 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8getValueEPKNS_10Reflection13DescribedBaseE
float __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::getValue(
        const RBX::SurfaceGetSet<RBX::NORM_Z,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *instance)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v3; // rax

  get = this->get;
  v3 = (const RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v3->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  return get(v3, RBX::NormalId::NORM_Z);
}


// Address: 0x1b03780 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE8setValueEPNS_10Reflection13DescribedBaseERKf
void __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::setValue(
        const RBX::SurfaceGetSet<RBX::NORM_Z,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        RBX::Reflection::DescribedBase *instance,
        const float *value)
{
  void (*set)(RBX::PartInstance *, RBX::NormalId, float); // rcx
  RBX::PartInstance *v4; // rax

  set = this->set;
  v4 = (RBX::PartInstance *)((char *)instance + *(_QWORD *)this->gap20);
  if ( ((unsigned __int8)set & 1) != 0 )
    set = *(void (**)(RBX::PartInstance *, RBX::NormalId, float))((char *)v4->_vptr$EventSource
                                                                + (unsigned __int64)set
                                                                - 1);
  set(v4, RBX::NormalId::NORM_Z, *value);
}


// Address: 0x1b037b0 | Name: _ZNK3RBX13SurfaceGetSetILNS_8NormalIdE2EfMNS_12PartInstanceEKFfS1_EMS2_FvS1_fEE11equalValuesEPKNS_10Reflection13DescribedBaseESB_
bool __fastcall RBX::SurfaceGetSet<(RBX::NormalId)2,float,float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>::equalValues(
        const RBX::SurfaceGetSet<RBX::NORM_Z,float,float (RBX::PartInstance::*)(RBX::NormalId) const,void (RBX::PartInstance::*)(RBX::NormalId,float)> *this,
        const RBX::Reflection::DescribedBase *a,
        const RBX::Reflection::DescribedBase *b)
{
  float (*get)(const RBX::PartInstance *, RBX::NormalId); // rcx
  const RBX::PartInstance *v5; // rax
  float (*v6)(const RBX::PartInstance *, RBX::NormalId); // rax
  const RBX::PartInstance *v7; // r14
  __m128 v8; // xmm0
  float v10; // [rsp+0h] [rbp-14h]

  get = this->get;
  v5 = (const RBX::PartInstance *)((char *)a + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)get & 1) != 0 )
    get = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v5->_vptr$EventSource
                                                                + (unsigned __int64)get
                                                                - 1);
  v10 = get(v5, RBX::NormalId::NORM_Z);
  v6 = this->get;
  v7 = (const RBX::PartInstance *)((char *)b + *(_QWORD *)this->gap10);
  if ( ((unsigned __int8)v6 & 1) != 0 )
    v6 = *(float (**)(const RBX::PartInstance *, RBX::NormalId))((char *)v7->_vptr$EventSource + (unsigned __int64)v6
                                                                                               - 1);
  v8.m128_f32[0] = v6(v7, RBX::NormalId::NORM_Z);
  return _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss((__m128)LODWORD(v10), v8)) & 1;
}


// Address: 0x1b03820 | Name: _GLOBAL__sub_I_Surface.cpp
void __cdecl GLOBAL__sub_I_Surface_cpp()
{
  qword_2A7F518 = (__int64)boost::system::generic_category();
  qword_2A7F520 = (__int64)boost::system::generic_category();
  qword_2A7F528 = (__int64)boost::system::system_category();
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
    &stru_2A7F570,
    "TopSurface",
    "Surface",
    RBX::PartInstance::getSurfaceType,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceType);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::SurfaceType>::~SurfaceEnumPropDescriptor,
    &stru_2A7F570,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
    &stru_2A7F5D8,
    "TopSurfaceInput",
    "Surface Inputs",
    RBX::PartInstance::getInput,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceInput);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)1,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor,
    &stru_2A7F5D8,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)1,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7F640,
    "TopParamA",
    "Surface Inputs",
    RBX::PartInstance::getParamA,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamA,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7F640,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)1,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7F698,
    "TopParamB",
    "Surface Inputs",
    RBX::PartInstance::getParamB,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamB,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7F698,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
    &stru_2A7F6F0,
    "BottomSurface",
    "Surface",
    RBX::PartInstance::getSurfaceType,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceType);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::SurfaceType>::~SurfaceEnumPropDescriptor,
    &stru_2A7F6F0,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
    &stru_2A7F758,
    "BottomSurfaceInput",
    "Surface Inputs",
    RBX::PartInstance::getInput,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceInput);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)4,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor,
    &stru_2A7F758,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)4,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7F7C0,
    "BottomParamA",
    "Surface Inputs",
    RBX::PartInstance::getParamA,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamA,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7F7C0,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)4,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7F818,
    "BottomParamB",
    "Surface Inputs",
    RBX::PartInstance::getParamB,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamB,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7F818,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
    &stru_2A7F870,
    "LeftSurface",
    "Surface",
    RBX::PartInstance::getSurfaceType,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceType);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::SurfaceType>::~SurfaceEnumPropDescriptor,
    &stru_2A7F870,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
    &stru_2A7F8D8,
    "LeftSurfaceInput",
    "Surface Inputs",
    RBX::PartInstance::getInput,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceInput);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)3,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor,
    &stru_2A7F8D8,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)3,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7F940,
    "LeftParamA",
    "Surface Inputs",
    RBX::PartInstance::getParamA,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamA,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7F940,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)3,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7F998,
    "LeftParamB",
    "Surface Inputs",
    RBX::PartInstance::getParamB,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamB,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7F998,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
    &stru_2A7F9F0,
    (const char *)&stru_4743F8.children.object.px + 1,
    "Surface",
    RBX::PartInstance::getSurfaceType,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceType);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::SurfaceType>::~SurfaceEnumPropDescriptor,
    &stru_2A7F9F0,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
    &stru_2A7FA58,
    "RightSurfaceInput",
    "Surface Inputs",
    RBX::PartInstance::getInput,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceInput);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)0,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor,
    &stru_2A7FA58,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)0,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7FAC0,
    "RightParamA",
    "Surface Inputs",
    RBX::PartInstance::getParamA,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamA,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7FAC0,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)0,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7FB18,
    "RightParamB",
    "Surface Inputs",
    RBX::PartInstance::getParamB,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamB,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7FB18,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
    &stru_2A7FB70,
    "FrontSurface",
    "Surface",
    RBX::PartInstance::getSurfaceType,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceType);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::SurfaceType>::~SurfaceEnumPropDescriptor,
    &stru_2A7FB70,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
    &stru_2A7FBD8,
    "FrontSurfaceInput",
    "Surface Inputs",
    RBX::PartInstance::getInput,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceInput);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)5,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor,
    &stru_2A7FBD8,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)5,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7FC40,
    "FrontParamA",
    "Surface Inputs",
    RBX::PartInstance::getParamA,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamA,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7FC40,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)5,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7FC98,
    "FrontParamB",
    "Surface Inputs",
    RBX::PartInstance::getParamB,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamB,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7FC98,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::SurfaceEnumPropDescriptor<RBX::SurfaceType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::SurfaceType)>(
    &stru_2A7FCF0,
    "BackSurface",
    "Surface",
    RBX::PartInstance::getSurfaceType,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceType);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::SurfaceType>::~SurfaceEnumPropDescriptor,
    &stru_2A7FCF0,
    &dso_handle);
  RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::SurfaceEnumPropDescriptor<RBX::LegacyController::InputType (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,RBX::LegacyController::InputType)>(
    &stru_2A7FD58,
    "BackSurfaceInput",
    "Surface Inputs",
    RBX::PartInstance::getInput,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setSurfaceInput);
  __cxa_atexit(
    (void (*)(void *))RBX::SurfaceEnumPropDescriptor<(RBX::NormalId)2,RBX::LegacyController::InputType>::~SurfaceEnumPropDescriptor,
    &stru_2A7FD58,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)2,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7FDC0,
    "BackParamA",
    "Surface Inputs",
    RBX::PartInstance::getParamA,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamA,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7FDC0,
    &dso_handle);
  RBX::SurfacePropDescriptor<(RBX::NormalId)2,float>::SurfacePropDescriptor<float (RBX::PartInstance::*)(RBX::NormalId)const,void (RBX::PartInstance::*)(RBX::NormalId,float)>(
    &stru_2A7FE18,
    "BackParamB",
    "Surface Inputs",
    RBX::PartInstance::getParamB,
    0,
    RBX::Reflection::PropertyDescriptor::Functionality::STANDARD,
    (unsigned __int64)RBX::PartInstance::setParamB,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A7FE18,
    &dso_handle);
  dword_2A7FE70 = 0;
  RBX::Reflection::Type::getSingleton<RBX::Surface>();
}


