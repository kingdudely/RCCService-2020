// Address: 0x184a290 | Name: _ZN3RBX15StringConverterINS_11InputObjectEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::InputObject>::convertToValue(
        const std::string *text,
        RBX::InputObject *value)
{
  return 0;
}


// Address: 0x184a2a0 | Name: _ZN3RBX29createNavigationKeycodeLookupEv
boost::unordered::unordered_set<RBX::KeyCode,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<RBX::KeyCode> > *__cdecl RBX::createNavigationKeycodeLookup(
        boost::unordered::unordered_set<RBX::KeyCode,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<RBX::KeyCode> > *__return_ptr retstr)
{
  boost::unordered::unordered_set<RBX::KeyCode,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<RBX::KeyCode>>::unordered_set<RBX::KeyCode const*>(
    retstr,
    dword_519CF0,
    &dword_519D24);
  return retstr;
}


// Address: 0x184a2c0 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "UserInputType");
  *(_QWORD *)this = &off_28C8088;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28F6C70, 21);
}


// Address: 0x184a310 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "UserInputState");
  *(_QWORD *)this = &off_28C8388;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28F6DC0, 5);
}


// Address: 0x184a360 | Name: _ZN3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ModifierKey");
  *(_QWORD *)this = &off_28F6FB8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28F6E10, 4);
}


// Address: 0x184a3b0 | Name: _ZN3RBX10Reflection7Variant7convertINS_11InputObject13UserInputTypeEEERT_v
RBX::InputObject::UserInputType *__fastcall RBX::Reflection::Variant::convert<RBX::InputObject::UserInputType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::InputObject::UserInputType>(this);
}


// Address: 0x184a3c0 | Name: _ZN3RBX10Reflection7Variant7convertINS_11InputObject14UserInputStateEEERT_v
RBX::InputObject::UserInputState *__fastcall RBX::Reflection::Variant::convert<RBX::InputObject::UserInputState>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::InputObject::UserInputState>(this);
}


// Address: 0x184a3d0 | Name: _ZN3RBX10Reflection7Variant7convertINS_11InputObject11ModifierKeyEEERT_v
RBX::InputObject::ModifierKey *__fastcall RBX::Reflection::Variant::convert<RBX::InputObject::ModifierKey>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::InputObject::ModifierKey>(this);
}


// Address: 0x184a3e0 | Name: _ZN3RBX10Reflection4Type12getSingletonIN5boost10shared_ptrINS_11InputObjectEEEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::InputObject>>()
{
  if ( !(_BYTE)byte_2A50FA0 && __cxa_guard_acquire(&byte_2A50FA0) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A50F68,
      "InputObject",
      RBX::Reflection::ReflectionType::ReflectionType_InputObject,
      0,
      0,
      0);
    stru_2A50F68._vptr$Descriptor = (int (**)(void))&off_28F7378;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A50F68, &dso_handle);
    __cxa_guard_release(&byte_2A50FA0);
  }
  return &stru_2A50F68;
}


// Address: 0x184a480 | Name: _ZN3RBX15StringConverterINS_11InputObject13UserInputTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::InputObject::UserInputType>::convertToValue(
        const std::string *text,
        RBX::InputObject::UserInputType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x184a4c0 | Name: _ZN3RBX15StringConverterINS_11InputObject11ModifierKeyEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::InputObject::ModifierKey>::convertToValue(
        const std::string *text,
        RBX::InputObject::ModifierKey *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x184a500 | Name: _ZN3RBX15StringConverterINS_11InputObject14UserInputStateEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::InputObject::UserInputState>::convertToValue(
        const std::string *text,
        RBX::InputObject::UserInputState *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x184a540 | Name: _ZN3RBX11InputObject12setInputTypeENS0_13UserInputTypeE
void __fastcall RBX::InputObject::setInputType(RBX::InputObject *this, RBX::InputObject::UserInputType newInputType)
{
  if ( *((_DWORD *)this + 32) != newInputType )
  {
    *((_DWORD *)this + 32) = newInputType;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A50FA8);
  }
}


// Address: 0x184a560 | Name: _ZNK3RBX11InputObject11getPositionEv
G3D::Vector3 __fastcall RBX::InputObject::getPosition(const RBX::InputObject *this)
{
  __m128 v1; // xmm0
  unsigned int v2; // eax
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1.m128_u64[0] = *(_OWORD *)&RBX::InputObject::getGuiInset(this);
  v2 = *((_DWORD *)this + 32);
  if ( v2 < 5 || v2 == 7 || v2 - 5 <= 1 )
  {
    *(_QWORD *)&result.x = _mm_add_ps(
                             (__m128)*(unsigned __int64 *)((char *)this + 164),
                             _mm_sub_ps((__m128)*(unsigned __int64 *)((char *)this + 140), v1)).m128_u64[0];
    result.z = *((float *)this + 37) + *((float *)this + 43);
  }
  else
  {
    *(_QWORD *)&result.x = *(_QWORD *)((char *)this + 140);
    result.z = *((float *)this + 37);
  }
  return result;
}


// Address: 0x184a660 | Name: _ZN3RBX11InputObject10setKeyCodeENS_7KeyCodeE
void __fastcall RBX::InputObject::setKeyCode(RBX::InputObject *this, RBX::KeyCode newKeyCode)
{
  if ( *((_DWORD *)this + 56) != newKeyCode )
  {
    *((_DWORD *)this + 56) = newKeyCode;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A51128);
  }
}


// Address: 0x184a680 | Name: _ZNK3RBX11InputObject17isModifierKeyDownENS0_11ModifierKeyE
bool __fastcall RBX::InputObject::isModifierKeyDown(
        const RBX::InputObject *this,
        RBX::InputObject::ModifierKey modifierKey)
{
  int v2; // ebp
  bool IsUsingNewKeyboardEvents; // al
  __int64 v4; // rcx

  if ( (unsigned int)modifierKey > RBX::InputObject::ModifierKey::MODIFIER_KEY_META )
    return 0;
  v2 = dword_3EAE80[modifierKey];
  IsUsingNewKeyboardEvents = RBX::KeyboardService::IsUsingNewKeyboardEvents();
  v4 = 236;
  if ( IsUsingNewKeyboardEvents )
    v4 = 192;
  return (v2 & *(_DWORD *)((_BYTE *)this + v4)) != 0;
}


// Address: 0x184a6c0 | Name: _ZN3RBX11InputObjectC2Ev
void __fastcall RBX::InputObject::InputObject(RBX::InputObject *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  __int64 v2; // [rsp+1h] [rbp-37h]
  _BYTE v3[7]; // [rsp+9h] [rbp-2Fh]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28F7628;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28F6E60;
  *((_QWORD *)this + 16) = 0x1600000016LL;
  *((_DWORD *)this + 34) = 4;
  *(_OWORD *)((char *)this + 172) = 0;
  *(_OWORD *)((char *)this + 156) = 0;
  *(_OWORD *)((char *)this + 140) = 0;
  *(_QWORD *)((char *)this + 188) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 201) = 0;
  *((_WORD *)this + 116) = 256;
  *((_DWORD *)this + 59) = 0;
  *((_BYTE *)this + 240) = 0;
  std::string::basic_string((char *)this + 248, &xmmword_2A50F20);
  *((_QWORD *)this + 34) = 0;
  *(_DWORD *)&v3[3] = 0;
  ptr = 0;
  v1 = 22;
  v2 = 0x6A624F7475706E49LL;
  *(_DWORD *)v3 = (_DWORD)&unk_746365;
  (*(void (__fastcall **)(RBX::InputObject *, char *))(*(_QWORD *)this + 112LL))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x184a860 | Name: _ZN3RBX11InputObjectC2ERKS0_
void __fastcall RBX::InputObject::InputObject(RBX::InputObject *this, const RBX::InputObject *source)
{
  int v3; // edx
  void *v4; // rcx
  size_t v5; // r8
  const void *v6; // r9
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rdi

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28F7628;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28F6E60;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  *(_OWORD *)((char *)this + 172) = 0;
  *(_OWORD *)((char *)this + 156) = 0;
  *(_OWORD *)((char *)this + 140) = 0;
  *((_DWORD *)this + 47) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *((_DWORD *)this + 32) = *((_DWORD *)source + 32);
  *((_DWORD *)this + 34) = *((_DWORD *)source + 34);
  *((_DWORD *)this + 37) = *((_DWORD *)source + 37);
  *(_QWORD *)((char *)this + 140) = *(_QWORD *)((char *)source + 140);
  *((_DWORD *)this + 40) = *((_DWORD *)source + 40);
  *((_QWORD *)this + 19) = *((_QWORD *)source + 19);
  *((_DWORD *)this + 56) = *((_DWORD *)source + 56);
  *((_DWORD *)this + 59) = *((_DWORD *)source + 59);
  *((_BYTE *)this + 240) = *((_BYTE *)source + 240);
  *((_DWORD *)this + 48) = *((_DWORD *)source + 48);
  *((_DWORD *)this + 57) = *((_DWORD *)source + 57);
  *((_BYTE *)this + 232) = *((_BYTE *)source + 232);
  *((_BYTE *)this + 233) = *((_BYTE *)source + 233);
  std::string::operator=((soap *)((char *)this + 200), (_DWORD)source + 200, v3, v4, v5, v6);
  std::string::operator=((soap *)((char *)this + 248), (_DWORD)source + 248, v7, v8, v9, v10);
  *((_QWORD *)this + 22) = *((_QWORD *)source + 22);
  v11 = (volatile signed __int32 *)*((_QWORD *)source + 23);
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v11 != v12 )
  {
    if ( v11 )
    {
      _InterlockedAdd(v11 + 3, 1u);
      v12 = (volatile signed __int32 *)*((_QWORD *)this + 23);
    }
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
    *((_QWORD *)this + 23) = v11;
  }
}


// Address: 0x184aa70 | Name: _ZN3RBX11InputObjectC2ENS0_13UserInputTypeENS0_14UserInputStateEN3G3D7Vector3ES4_PNS_9DataModelE
void __fastcall RBX::InputObject::InputObject(
        RBX::InputObject *this,
        RBX::InputObject::UserInputType inputType,
        RBX::InputObject::UserInputState inputState,
        RBX::DataModel *dm,
        __m128 a5,
        float a6,
        __m128 newPosition,
        float a8,
        G3D::Vector3 newDelta)
{
  RBX::Workspace *px; // rsi
  char v12; // [rsp+10h] [rbp-68h] BYREF
  __int64 v13; // [rsp+11h] [rbp-67h]
  _BYTE v14[7]; // [rsp+19h] [rbp-5Fh]
  void *ptr; // [rsp+20h] [rbp-58h]
  __m128 v16; // [rsp+30h] [rbp-48h]
  __m128 v17; // [rsp+40h] [rbp-38h]

  v17 = newPosition;
  v16 = a5;
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28F7628;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28F6E60;
  *((_DWORD *)this + 32) = inputType;
  *((_DWORD *)this + 33) = inputType;
  *((_DWORD *)this + 34) = inputState;
  _mm_storel_ps((double *)((char *)this + 140), v16);
  *((float *)this + 37) = a6;
  _mm_storel_ps((double *)this + 19, v17);
  *((float *)this + 40) = a8;
  *(_QWORD *)((char *)this + 164) = 0;
  *((_DWORD *)this + 43) = 0;
  if ( dm )
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((RBX::DataModel *)((char *)dm + 136))->px;
  else
    px = 0;
  RBX::weak_from<RBX::Workspace>(px);
  *((_DWORD *)this + 48) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 201) = 0;
  *((_WORD *)this + 116) = 256;
  *((_DWORD *)this + 59) = 0;
  *((_BYTE *)this + 240) = 0;
  std::string::basic_string((char *)this + 248, &xmmword_2A50F20);
  *((_QWORD *)this + 34) = 0;
  *(_DWORD *)&v14[3] = 0;
  ptr = 0;
  v12 = 22;
  v13 = 0x6A624F7475706E49LL;
  *(_DWORD *)v14 = (_DWORD)&unk_746365;
  (*(void (__fastcall **)(RBX::InputObject *, char *))(*(_QWORD *)this + 112LL))(this, &v12);
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x184ac90 | Name: _ZN3RBX11InputObjectC2ENS0_13UserInputTypeENS0_14UserInputStateEN3G3D7Vector3ENS_7KeyCodeEPNS_9DataModelE
void __fastcall RBX::InputObject::InputObject(
        RBX::InputObject *this,
        RBX::InputObject::UserInputType inputType,
        RBX::InputObject::UserInputState inputState,
        RBX::KeyCode newKeyCode,
        RBX::DataModel *dm,
        __m128 a6,
        double a7,
        __m128 newPosition)
{
  RBX::Workspace *px; // rsi
  char v12; // [rsp+10h] [rbp-58h] BYREF
  __int64 v13; // [rsp+11h] [rbp-57h]
  _BYTE v14[7]; // [rsp+19h] [rbp-4Fh]
  void *ptr; // [rsp+20h] [rbp-48h]
  __m128 v16; // [rsp+30h] [rbp-38h]

  v16 = a6;
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28F7628;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28F6E60;
  *((_DWORD *)this + 32) = inputType;
  *((_DWORD *)this + 33) = inputType;
  *((_DWORD *)this + 34) = inputState;
  _mm_storel_ps((double *)((char *)this + 140), v16);
  *((_DWORD *)this + 37) = LODWORD(a7);
  *(_OWORD *)((char *)this + 152) = 0;
  *((_QWORD *)this + 21) = 0;
  if ( dm )
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((RBX::DataModel *)((char *)dm + 136))->px;
  else
    px = 0;
  RBX::weak_from<RBX::Workspace>(px);
  *((_DWORD *)this + 48) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_BYTE *)this + 201) = 0;
  *((_DWORD *)this + 56) = newKeyCode;
  *((_DWORD *)this + 57) = 0;
  *((_WORD *)this + 116) = 256;
  *((_DWORD *)this + 59) = 0;
  *((_BYTE *)this + 240) = 0;
  std::string::basic_string((char *)this + 248, &xmmword_2A50F20);
  *((_QWORD *)this + 34) = 0;
  *(_DWORD *)&v14[3] = 0;
  ptr = 0;
  v12 = 22;
  v13 = 0x6A624F7475706E49LL;
  *(_DWORD *)v14 = (_DWORD)&unk_746365;
  (*(void (__fastcall **)(RBX::InputObject *, char *, double, double, double))(*(_QWORD *)this + 112LL))(
    this,
    &v12,
    0.0,
    a7,
    *(double *)newPosition.m128_u64);
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x184aea0 | Name: _ZN3RBX11InputObjectC2ENS0_13UserInputTypeENS0_14UserInputStateEPNS_9DataModelE
void __fastcall RBX::InputObject::InputObject(
        RBX::InputObject *this,
        RBX::InputObject::UserInputType inputType,
        RBX::InputObject::UserInputState inputState,
        RBX::DataModel *dm)
{
  RBX::Workspace *px; // rsi
  char v7; // [rsp+0h] [rbp-48h] BYREF
  __int64 v8; // [rsp+1h] [rbp-47h]
  _BYTE v9[7]; // [rsp+9h] [rbp-3Fh]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28F7628;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28F6E60;
  *((_DWORD *)this + 32) = inputType;
  *((_DWORD *)this + 33) = inputType;
  *((_DWORD *)this + 34) = inputState;
  *(_OWORD *)((char *)this + 156) = 0;
  *(_OWORD *)((char *)this + 140) = 0;
  *((_DWORD *)this + 43) = 0;
  if ( dm )
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((RBX::DataModel *)((char *)dm + 136))->px;
  else
    px = 0;
  RBX::weak_from<RBX::Workspace>(px);
  *((_DWORD *)this + 48) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *((_BYTE *)this + 201) = 0;
  *((_WORD *)this + 116) = 256;
  *((_DWORD *)this + 59) = 0;
  *((_BYTE *)this + 240) = 0;
  std::string::basic_string((char *)this + 248, &xmmword_2A50F20);
  *((_QWORD *)this + 34) = 0;
  *(_DWORD *)&v9[3] = 0;
  ptr = 0;
  v7 = 22;
  v8 = 0x6A624F7475706E49LL;
  *(_DWORD *)v9 = (_DWORD)&unk_746365;
  (*(void (__fastcall **)(RBX::InputObject *, char *))(*(_QWORD *)this + 112LL))(this, &v7);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x184b070 | Name: _ZN3RBX11InputObjectC2ENS0_13UserInputTypeENS0_14UserInputStateENS_7KeyCodeENS_7ModCodeEcPNS_9DataModelE
void __fastcall RBX::InputObject::InputObject(
        RBX::InputObject *this,
        RBX::InputObject::UserInputType inputType,
        RBX::InputObject::UserInputState inputState,
        RBX::KeyCode k,
        RBX::ModCode m,
        char key,
        RBX::DataModel *dm)
{
  RBX::Workspace *px; // rsi
  char v12; // [rsp+0h] [rbp-48h] BYREF
  __int64 v13; // [rsp+1h] [rbp-47h]
  _BYTE v14[7]; // [rsp+9h] [rbp-3Fh]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28F7628;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_28F6E60;
  *((_DWORD *)this + 32) = inputType;
  *((_DWORD *)this + 33) = inputType;
  *((_DWORD *)this + 34) = inputState;
  *(_OWORD *)((char *)this + 156) = 0;
  *(_OWORD *)((char *)this + 140) = 0;
  *((_DWORD *)this + 43) = 0;
  if ( dm )
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((RBX::DataModel *)((char *)dm + 136))->px;
  else
    px = 0;
  RBX::weak_from<RBX::Workspace>(px);
  *((_DWORD *)this + 48) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_BYTE *)this + 201) = 0;
  *((_DWORD *)this + 56) = k;
  *((_DWORD *)this + 57) = 0;
  *((_WORD *)this + 116) = 256;
  *((_DWORD *)this + 59) = m;
  *((_BYTE *)this + 240) = key;
  std::string::basic_string((char *)this + 248, &xmmword_2A50F20);
  *((_QWORD *)this + 34) = 0;
  *(_DWORD *)&v14[3] = 0;
  ptr = 0;
  v12 = 22;
  v13 = 0x6A624F7475706E49LL;
  *(_DWORD *)v14 = (_DWORD)&unk_746365;
  (*(void (__fastcall **)(RBX::InputObject *, char *))(*(_QWORD *)this + 112LL))(this, &v12);
  if ( (v12 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x184b260 | Name: _ZN3RBX11InputObjectC2ENS0_13UserInputTypeENS0_14UserInputStateENS_7KeyCodeEjjNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbPNS_9DataModelE
void __fastcall RBX::InputObject::InputObject(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        void *a8,
        __int64 a9)
{
  RBX::Workspace *px; // rsi
  _BYTE *v14; // rbp
  char v15; // [rsp+0h] [rbp-48h] BYREF
  __int64 v16; // [rsp+1h] [rbp-47h]
  _BYTE v17[7]; // [rsp+9h] [rbp-3Fh]
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance((RBX::Instance *)a1);
  *(_QWORD *)a1 = &off_28F7628;
  *(_QWORD *)(a1 + 24) = Class_getDescriptorPtr((RBX::InputObject *)a1);
  *(_QWORD *)a1 = &off_28F6E60;
  *(_DWORD *)(a1 + 128) = a2;
  *(_DWORD *)(a1 + 132) = a2;
  *(_DWORD *)(a1 + 136) = a3;
  *(_OWORD *)(a1 + 156) = 0;
  *(_OWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 172) = 0;
  if ( a9 )
    px = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)(a9 + 136))->px;
  else
    px = 0;
  RBX::weak_from<RBX::Workspace>(px);
  *(_DWORD *)(a1 + 192) = a5;
  std::string::basic_string(a1 + 200, a7);
  *(_DWORD *)(a1 + 224) = a4;
  *(_DWORD *)(a1 + 228) = a6;
  *(_BYTE *)(a1 + 232) = (_BYTE)a8;
  *(_BYTE *)(a1 + 233) = 1;
  *(_DWORD *)(a1 + 236) = 0;
  if ( (*(_BYTE *)a7 & 1) != 0 )
    v14 = *(_BYTE **)(a7 + 16);
  else
    v14 = (_BYTE *)(a7 + 1);
  *(_BYTE *)(a1 + 240) = *v14;
  std::string::basic_string(a1 + 248, &xmmword_2A50F20);
  *(_QWORD *)(a1 + 272) = 0;
  *(_DWORD *)&v17[3] = 0;
  ptr = 0;
  v15 = 22;
  v16 = 0x6A624F7475706E49LL;
  *(_DWORD *)v17 = (_DWORD)&unk_746365;
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 112LL))(a1, &v15);
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x184b460 | Name: _ZN3RBX11InputObjectD2Ev
void __fastcall RBX::InputObject::~InputObject(RBX::InputObject *this)
{
  volatile signed __int32 *v2; // rdi

  *(_QWORD *)this = &off_28F6E60;
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 34);
  if ( (*((_BYTE *)this + 248) & 1) != 0 )
    operator delete(*((void **)this + 33));
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x184b4d0 | Name: _ZN3RBX11InputObjectD0Ev
void __fastcall RBX::InputObject::~InputObject(RBX::InputObject *this)
{
  RBX::InputObject::~InputObject(this);
  operator delete(this);
}


// Address: 0x184b4f0 | Name: _ZN3RBX11InputObject13setInputStateENS0_14UserInputStateEb
void __fastcall RBX::InputObject::setInputState(
        RBX::InputObject *this,
        RBX::InputObject::UserInputState newInputState,
        bool raiseChanged)
{
  if ( *((_DWORD *)this + 34) != newInputState )
  {
    *((_DWORD *)this + 34) = newInputState;
    if ( raiseChanged )
    {
      RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A51010);
      rbx::signal<void ()(RBX::InputObject::UserInputState)>::operator()(
        (rbx::signal<void (RBX::InputObject::UserInputState)> *)this + 34,
        *((RBX::InputObject::UserInputState *)this + 34));
    }
  }
}


// Address: 0x184b530 | Name: _ZN3RBX11InputObject14setRepeatedKeyEb
void __fastcall RBX::InputObject::setRepeatedKey(RBX::InputObject *this, bool isRepeatedKey)
{
  *((_BYTE *)this + 232) = isRepeatedKey;
}


// Address: 0x184b540 | Name: _ZN3RBX11InputObject27setFireLastInputTypeChangedEb
void __fastcall RBX::InputObject::setFireLastInputTypeChanged(RBX::InputObject *this, bool fireChanged)
{
  *((_BYTE *)this + 233) = fireChanged;
}


// Address: 0x184b550 | Name: _ZN3RBX11InputObject11setScanCodeEj
void __fastcall RBX::InputObject::setScanCode(RBX::InputObject *this, RBX::SDL_Scancode newScanCode)
{
  if ( *((_DWORD *)this + 57) != newScanCode )
    *((_DWORD *)this + 57) = newScanCode;
}


// Address: 0x184b560 | Name: _ZN3RBX11InputObject12setInputTextENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::InputObject::setInputText(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        const void *a6)
{
  unsigned __int8 v7; // al
  void *v8; // rcx
  size_t v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rsi
  _BYTE *v12; // rsi
  __int64 v13; // rax

  v7 = *(_BYTE *)(a1 + 200);
  v8 = (void *)((unsigned __int64)v7 >> 1);
  v9 = (size_t)v8;
  if ( (v7 & 1) != 0 )
    v9 = *(_QWORD *)(a1 + 208);
  v10 = *a2;
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)a2 + 1);
  else
    v11 = v10 >> 1;
  if ( v9 != v11 )
    goto LABEL_18;
  if ( (v10 & 1) != 0 )
    v12 = (_BYTE *)*((_QWORD *)a2 + 2);
  else
    v12 = a2 + 1;
  a5 = a1 + 201;
  if ( (v7 & 1) == 0 )
  {
    if ( !v9 )
      return;
    v13 = 0;
    while ( 1 )
    {
      LODWORD(v9) = *(unsigned __int8 *)(a1 + v13 + 201);
      if ( (_BYTE)v9 != v12[v13] )
        break;
      if ( v8 == (void *)++v13 )
        return;
    }
    goto LABEL_18;
  }
  if ( v9 && memcmp(*(const void **)(a1 + 216), v12, v9) )
LABEL_18:
    std::string::operator=((soap *)(a1 + 200), (int)a2, v9, v8, a5, a6);
}


// Address: 0x184b610 | Name: _ZN3RBX11InputObject11setModCodesEj
void __fastcall RBX::InputObject::setModCodes(RBX::InputObject *this, unsigned int newModCodes)
{
  if ( *((_DWORD *)this + 48) != newModCodes )
    *((_DWORD *)this + 48) = newModCodes;
  if ( !RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    *((_DWORD *)this + 59) = *((_DWORD *)this + 48);
}


// Address: 0x184b640 | Name: _ZNK3RBX11InputObject11getGuiInsetEv
RBX::Vector4 __fastcall RBX::InputObject::getGuiInset(const RBX::InputObject *this)
{
  volatile signed __int32 *v1; // r14
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  const RBX::ServiceProvider *v5; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v8; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  *(_QWORD *)&result.z = 0;
  if ( v1 )
  {
    v3 = *((_DWORD *)v1 + 2);
    do
    {
      if ( !v3 )
        goto LABEL_14;
      v4 = v3;
      v3 = _InterlockedCompareExchange(v1 + 2, v3 + 1, v3);
    }
    while ( v4 != v3 );
    v5 = (const RBX::ServiceProvider *)*((_QWORD *)this + 22);
    *(_QWORD *)&result.x = 0;
    if ( !v5 )
      goto LABEL_16;
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v5 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v5 = i;
    v8 = *((_QWORD *)v5 + 3);
    *(_QWORD *)&result.x = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v8 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
LABEL_16:
      *(_QWORD *)&result.z = 0;
      if ( _InterlockedSub(v1 + 2, 1u) )
        return result;
      goto LABEL_17;
    }
    px = RBX::ServiceProvider::refByClass<RBX::GuiService>(v5)->px;
    *(_QWORD *)&result.z = 0;
    *(_QWORD *)&result.x = 0;
    if ( px )
    {
      *(_QWORD *)&result.x = *(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)((char *)&px[3].weak_this_.px
                                                                                               + 4);
      *(_QWORD *)&result.z = *(boost::detail::sp_counted_base **)((char *)&px[3].weak_this_.pn.pi_ + 4);
    }
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
LABEL_17:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double, double))(*(_QWORD *)v1 + 24LL))(
          v1,
          *(double *)&result.x,
          *(double *)&result.z);
    }
  }
  else
  {
LABEL_14:
    *(_QWORD *)&result.x = 0;
  }
  return result;
}


// Address: 0x184b790 | Name: _ZNK3RBX11InputObject13getWindowSizeEv
G3D::Vector2int16 __fastcall RBX::InputObject::getWindowSize(const RBX::InputObject *this)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  __int64 v4; // rdi
  unsigned int v5; // r14d
  __int64 v6; // rax
  int v7; // ebp
  int v8; // r15d

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v1 )
  {
    v2 = *((_DWORD *)v1 + 2);
    do
    {
      if ( !v2 )
        goto LABEL_14;
      v3 = v2;
      v2 = _InterlockedCompareExchange(v1 + 2, v2 + 1, v2);
    }
    while ( v3 != v2 );
    v4 = *((_QWORD *)this + 22);
    v5 = 0;
    if ( v4 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 392LL))(v4);
      LOWORD(v7) = 0;
      v8 = 0;
      if ( v6 )
      {
        v7 = *(_DWORD *)(v6 + 520);
        v5 = v7 & 0xFFFF0000;
        v8 = 1;
      }
      if ( _InterlockedSub(v1 + 2, 1u) )
      {
LABEL_13:
        if ( v8 )
          return (G3D::Vector2int16)(v5 | (unsigned __int16)v7);
        goto LABEL_14;
      }
    }
    else
    {
      LOWORD(v7) = 0;
      v8 = 0;
      if ( _InterlockedSub(v1 + 2, 1u) )
        goto LABEL_13;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
    if ( !_InterlockedSub(v1 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    goto LABEL_13;
  }
LABEL_14:
  v5 = 0;
  LOWORD(v7) = 0;
  return (G3D::Vector2int16)(v5 | (unsigned __int16)v7);
}


// Address: 0x184b880 | Name: _ZNK3RBX11InputObject14getRawPositionEv
G3D::Vector3 __fastcall RBX::InputObject::getRawPosition(const RBX::InputObject *this)
{
  G3D::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = *(_QWORD *)((char *)this + 140);
  result.z = *((float *)this + 37);
  return result;
}


// Address: 0x184b8a0 | Name: _ZNK3RBX11InputObject13get2DPositionEv
G3D::Vector2 __fastcall RBX::InputObject::get2DPosition(const RBX::InputObject *this)
{
  return (G3D::Vector2)_mm_add_ps(
                         (__m128)*(unsigned __int64 *)((char *)this + 164),
                         (__m128)*(unsigned __int64 *)((char *)this + 140)).m128_u64[0];
}


// Address: 0x184b8c0 | Name: _ZNK3RBX11InputObject11getModCodesEv
unsigned int __fastcall RBX::InputObject::getModCodes(const RBX::InputObject *this)
{
  bool IsUsingNewKeyboardEvents; // al
  __int64 v2; // rcx

  IsUsingNewKeyboardEvents = RBX::KeyboardService::IsUsingNewKeyboardEvents();
  v2 = 236;
  if ( IsUsingNewKeyboardEvents )
    v2 = 192;
  return *(_DWORD *)((char *)this + v2);
}


// Address: 0x184b8e0 | Name: _ZN3RBX11InputObject13isPublicEventEv
bool __fastcall RBX::InputObject::isPublicEvent(RBX::InputObject *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 32);
  return (unsigned int)(v1 - 5) >= 2 && *((_DWORD *)this + 33) == v1 && v1 != 21;
}


// Address: 0x184b930 | Name: _ZNK3RBX11InputObject10isAltEventEv
bool __fastcall RBX::InputObject::isAltEvent(const RBX::InputObject *this)
{
  bool IsUsingNewKeyboardEvents; // al
  __int64 v2; // rcx

  IsUsingNewKeyboardEvents = RBX::KeyboardService::IsUsingNewKeyboardEvents();
  v2 = 236;
  if ( IsUsingNewKeyboardEvents )
    v2 = 192;
  return (*((_BYTE *)this + v2 + 1) & 3) != 0;
}


// Address: 0x184b960 | Name: _ZNK3RBX11InputObject11isCtrlEventEv
bool __fastcall RBX::InputObject::isCtrlEvent(const RBX::InputObject *this)
{
  bool IsUsingNewKeyboardEvents; // al
  __int64 v2; // rcx

  IsUsingNewKeyboardEvents = RBX::KeyboardService::IsUsingNewKeyboardEvents();
  v2 = 236;
  if ( IsUsingNewKeyboardEvents )
    v2 = 192;
  return (*((_BYTE *)this + v2) & 0xC0) != 0;
}


// Address: 0x184b990 | Name: _ZNK3RBX11InputObject19isCarriageReturnKeyEv
bool __fastcall RBX::InputObject::isCarriageReturnKey(const RBX::InputObject *this)
{
  return *((_DWORD *)this + 56) == 13 || *((_DWORD *)this + 56) == 271;
}


// Address: 0x184b9b0 | Name: _ZNK3RBX11InputObject11isDeleteKeyEv
bool __fastcall RBX::InputObject::isDeleteKey(const RBX::InputObject *this)
{
  return *((_DWORD *)this + 56) == 127;
}


// Address: 0x184b9c0 | Name: _ZNK3RBX11InputObject14isBackspaceKeyEv
bool __fastcall RBX::InputObject::isBackspaceKey(const RBX::InputObject *this)
{
  return *((_DWORD *)this + 56) == 8;
}


// Address: 0x184b9d0 | Name: _ZNK3RBX11InputObject10isClearKeyEv
bool __fastcall RBX::InputObject::isClearKey(const RBX::InputObject *this)
{
  return *((_DWORD *)this + 56) == 12;
}


// Address: 0x184b9e0 | Name: _ZNK3RBX11InputObject11isEscapeKeyEv
bool __fastcall RBX::InputObject::isEscapeKey(const RBX::InputObject *this)
{
  return *((_DWORD *)this + 56) == 27;
}


// Address: 0x184b9f0 | Name: _ZNK3RBX11InputObject14isLeftArrowKeyEv
bool __fastcall RBX::InputObject::isLeftArrowKey(const RBX::InputObject *this)
{
  if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    return *((_DWORD *)this + 57) == 80;
  else
    return *((_DWORD *)this + 56) == 276;
}


// Address: 0x184ba20 | Name: _ZNK3RBX11InputObject15isRightArrowKeyEv
bool __fastcall RBX::InputObject::isRightArrowKey(const RBX::InputObject *this)
{
  if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    return *((_DWORD *)this + 57) == 79;
  else
    return *((_DWORD *)this + 56) == 275;
}


// Address: 0x184ba50 | Name: _ZNK3RBX11InputObject12isUpArrowKeyEv
bool __fastcall RBX::InputObject::isUpArrowKey(const RBX::InputObject *this)
{
  if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    return *((_DWORD *)this + 57) == 82;
  else
    return *((_DWORD *)this + 56) == 273;
}


// Address: 0x184ba80 | Name: _ZNK3RBX11InputObject14isDownArrowKeyEv
bool __fastcall RBX::InputObject::isDownArrowKey(const RBX::InputObject *this)
{
  if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    return *((_DWORD *)this + 57) == 81;
  else
    return *((_DWORD *)this + 56) == 274;
}


// Address: 0x184bab0 | Name: _ZNK3RBX11InputObject9isHomeKeyEv
bool __fastcall RBX::InputObject::isHomeKey(const RBX::InputObject *this)
{
  if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    return *((_DWORD *)this + 57) == 74;
  else
    return *((_DWORD *)this + 56) == 278;
}


// Address: 0x184bae0 | Name: _ZNK3RBX11InputObject8isEndKeyEv
bool __fastcall RBX::InputObject::isEndKey(const RBX::InputObject *this)
{
  if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
    return *((_DWORD *)this + 57) == 77;
  else
    return *((_DWORD *)this + 56) == 279;
}


// Address: 0x184bb10 | Name: _ZNK3RBX11InputObject26isKeyPressedWithShiftEventEv
bool __fastcall RBX::InputObject::isKeyPressedWithShiftEvent(const RBX::InputObject *this)
{
  bool IsUsingNewKeyboardEvents; // al
  int v2; // ecx
  int v3; // ecx
  bool result; // al
  int v5; // ecx
  int v6; // ecx

  IsUsingNewKeyboardEvents = RBX::KeyboardService::IsUsingNewKeyboardEvents();
  v2 = *((_DWORD *)this + 32);
  if ( IsUsingNewKeyboardEvents )
  {
    if ( v2 != 8 )
      return 0;
    v3 = *((_DWORD *)this + 34);
    result = 0;
    if ( v3 != 2 && v3 != 4 )
    {
      v5 = *((_DWORD *)this + 48);
      goto LABEL_10;
    }
  }
  else
  {
    if ( v2 != 8 )
      return 0;
    v6 = *((_DWORD *)this + 34);
    result = 0;
    if ( v6 != 2 && v6 != 4 )
    {
      v5 = *((_DWORD *)this + 59);
LABEL_10:
      result = 1;
      if ( (v5 & 1) == 0 )
        return (unsigned __int8)(v5 & 2) >> 1;
    }
  }
  return result;
}


// Address: 0x184bb80 | Name: _ZNK3RBX11InputObject25isKeyPressedWithCtrlEventEv
bool __fastcall RBX::InputObject::isKeyPressedWithCtrlEvent(const RBX::InputObject *this)
{
  bool IsUsingNewKeyboardEvents; // al
  int v2; // ecx
  int v3; // ecx
  bool result; // al
  int v5; // ecx
  int v6; // ecx

  IsUsingNewKeyboardEvents = RBX::KeyboardService::IsUsingNewKeyboardEvents();
  v2 = *((_DWORD *)this + 32);
  if ( IsUsingNewKeyboardEvents )
  {
    if ( v2 != 8 )
      return 0;
    v3 = *((_DWORD *)this + 34);
    result = 0;
    if ( v3 != 2 && v3 != 4 )
    {
      v5 = *((_DWORD *)this + 48);
      goto LABEL_10;
    }
  }
  else
  {
    if ( v2 != 8 )
      return 0;
    v6 = *((_DWORD *)this + 34);
    result = 0;
    if ( v6 != 2 && v6 != 4 )
    {
      v5 = *((_DWORD *)this + 59);
LABEL_10:
      result = 1;
      if ( (v5 & 0x40) == 0 )
        return (unsigned __int8)v5 >> 7;
    }
  }
  return result;
}


// Address: 0x184bbf0 | Name: _ZNK3RBX11InputObject15isNavigationKeyEv
bool __fastcall RBX::InputObject::isNavigationKey(const RBX::InputObject *this)
{
  bool result; // al
  unsigned int v2; // eax
  unsigned __int64 v3; // rdx
  size_t v4; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rbx

  if ( RBX::KeyboardService::IsUsingNewKeyboardEvents() )
  {
    result = 1;
    switch ( *((_DWORD *)this + 57) )
    {
      case 4:
      case 7:
      case 0x16:
      case 0x1A:
      case 0x4F:
      case 0x50:
      case 0x51:
      case 0x52:
        return result;
      default:
        result = 0;
        break;
    }
  }
  else
  {
    if ( stru_2A50F38.table_.size_ )
    {
      v2 = *((_DWORD *)this + 56);
      v3 = 2147483649u
         * ((21
           * ((265
             * ((~(unsigned __int64)v2 + ((unsigned __int64)v2 << 21))
              ^ ((~(unsigned __int64)v2 + ((unsigned __int64)v2 << 21)) >> 24)))
            ^ ((265
              * ((~(unsigned __int64)v2 + ((unsigned __int64)v2 << 21))
               ^ ((~(unsigned __int64)v2 + ((unsigned __int64)v2 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265
              * ((~(unsigned __int64)v2 + ((unsigned __int64)v2 << 21))
               ^ ((~(unsigned __int64)v2 + ((unsigned __int64)v2 << 21)) >> 24)))
             ^ ((265
               * ((~(unsigned __int64)v2 + ((unsigned __int64)v2 << 21))
                ^ ((~(unsigned __int64)v2 + ((unsigned __int64)v2 << 21)) >> 24))) >> 14))) >> 28));
      v4 = (stru_2A50F38.table_.bucket_count_ - 1) & v3;
      next = stru_2A50F38.table_.buckets_[v4].next_;
      if ( next )
      {
        while ( 1 )
        {
          next = next->next_;
          if ( !next )
            break;
          v6 = next[1].next_;
          if ( v6 == (boost::unordered::detail::ptr_bucket::link_pointer)v3 )
          {
            if ( v2 == LODWORD(next[2].next_) )
              return next != 0;
          }
          else if ( ((stru_2A50F38.table_.bucket_count_ - 1) & (unsigned __int64)v6) != v4 )
          {
            break;
          }
        }
      }
    }
    next = 0;
    return next != 0;
  }
  return result;
}


// Address: 0x184bce0 | Name: _ZNK3RBX11InputObject14isGamepadEventEv
bool __fastcall RBX::InputObject::isGamepadEvent(const RBX::InputObject *this)
{
  return RBX::GamepadService::getGamepadIntForEnum(*((RBX::InputObject::UserInputType *)this + 32)) != -1;
}


// Address: 0x184bd00 | Name: _Z22Class_getDescriptorPtrPN3RBX11InputObjectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::InputObject *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A51210;
  if ( !qword_2A51210 )
  {
    if ( !(_BYTE)byte_2A51558 )
    {
      if ( __cxa_guard_acquire(&byte_2A51558) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A51218,
          v2,
          "InputObject",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A51550._vptr$ICreator = (int (**)(void))&off_28F7348;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A51220, &stru_2A51550);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::InputObject,true>::~ClassRegistrar,
          &unk_2A51218,
          &dso_handle);
        __cxa_guard_release(&byte_2A51558);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A51218;
    qword_2A51210 = (RBX::Reflection::ClassDescriptor *)&unk_2A51218;
  }
  return result;
}


// Address: 0x184be50 | Name: _Z16Class_getNamePtrPN3RBX11InputObjectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::InputObject *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A51560;
  if ( !qword_2A51560 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A51560 = result;
  }
  return result;
}


// Address: 0x184be80 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11InputObject13UserInputTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton();
}


// Address: 0x184be90 | Name: j__ZN3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11InputObject13UserInputTypeEE9singletonEv();
}


// Address: 0x184bea0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11InputObject14UserInputStateEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::InputObject::UserInputState>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton();
}


// Address: 0x184beb0 | Name: j__ZN3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11InputObject14UserInputStateEE9singletonEv();
}


// Address: 0x184bec0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_11InputObject11ModifierKeyEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::InputObject::ModifierKey>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton();
}


// Address: 0x184bed0 | Name: j__ZN3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_11InputObject11ModifierKeyEE9singletonEv();
}


// Address: 0x184f1f0 | Name: _GLOBAL__sub_I_InputObject.cpp
void __cdecl GLOBAL__sub_I_InputObject_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  __int64 v6; // [rsp+28h] [rbp-50h]
  __int64 v7; // [rsp+38h] [rbp-40h]
  RBX::Reflection::Descriptor::Attributes v8; // 0:r8.1,8:r9.8

  qword_2A50F08 = (__int64)boost::system::generic_category();
  qword_2A50F10 = (__int64)boost::system::generic_category();
  qword_2A50F18 = (__int64)boost::system::system_category();
  xmmword_2A50F20 = 0;
  qword_2A50F30 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A50F20, &dso_handle);
  boost::unordered::unordered_set<RBX::KeyCode,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<RBX::KeyCode>>::unordered_set<RBX::KeyCode const*>(
    &stru_2A50F38,
    dword_519CF0,
    &dword_519D24);
  __cxa_atexit(
    (void (*)(void *))boost::unordered::unordered_set<RBX::KeyCode,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<RBX::KeyCode>>::~unordered_set,
    &stru_2A50F38,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 19;
  *(_QWORD *)&flags.flags = v6;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::InputObject::setInputType;
  RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::InputObject::UserInputType>::EnumPropDescriptor<RBX::InputObject::UserInputType (RBX::InputObject::*)(void)const,void (RBX::InputObject::*)(RBX::InputObject::UserInputType)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::InputObject::UserInputType> *)&stru_2A50FA8,
    "UserInputType",
    &stru_458781.gap0,
    RBX::InputObject::getUserInputType,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::InputObject::UserInputType>::~EnumPropDescriptor,
    &stru_2A50FA8,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 19;
  *(_QWORD *)&flagsa.flags = v6;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::InputObject::setInputStateLua;
  RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::InputObject::UserInputState>::EnumPropDescriptor<RBX::InputObject::UserInputState (RBX::InputObject::*)(void)const,void (RBX::InputObject::*)(RBX::InputObject::UserInputState)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::InputObject::UserInputState> *)&stru_2A51010,
    "UserInputState",
    "State",
    RBX::InputObject::getUserInputState,
    0,
    RBX::Security::Permissions::None,
    flagsa,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::InputObject::UserInputState>::~EnumPropDescriptor,
    &stru_2A51010,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 19;
  *(_QWORD *)&flagsb.flags = v6;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::InputObject::setPosition;
  RBX::Reflection::PropDescriptor<RBX::InputObject,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::InputObject::*)(void)const,void (RBX::InputObject::*)(G3D::Vector3)>(
    (RBX::Reflection::PropDescriptor<RBX::InputObject,G3D::Vector3> *)&stru_2A51078,
    (const char *)&stru_42B8FD,
    &stru_458781.gap0,
    RBX::InputObject::getPosition,
    0,
    RBX::Security::Permissions::None,
    flagsb,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A51078,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 19;
  *(_QWORD *)&flagsc.flags = v6;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::InputObject::setDelta;
  RBX::Reflection::PropDescriptor<RBX::InputObject,G3D::Vector3>::PropDescriptor<G3D::Vector3 (RBX::InputObject::*)(void)const,void (RBX::InputObject::*)(G3D::Vector3)>(
    (RBX::Reflection::PropDescriptor<RBX::InputObject,G3D::Vector3> *)&stru_2A510D0,
    "Delta",
    &stru_458781.gap0,
    RBX::InputObject::getDelta,
    0,
    RBX::Security::Permissions::None,
    flagsc,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A510D0,
    &dso_handle);
  LOBYTE(v6) = 0;
  LODWORD(v7) = 19;
  *(_QWORD *)&flagsd.flags = v6;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::InputObject::setKeyCode;
  RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::KeyCode>::EnumPropDescriptor<RBX::KeyCode (RBX::InputObject::*)(void)const,void (RBX::InputObject::*)(RBX::KeyCode)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::KeyCode> *)&stru_2A51128,
    "KeyCode",
    &stru_458781.gap0,
    RBX::InputObject::getKeyCode,
    0,
    RBX::Security::Permissions::None,
    flagsd,
    0,
    v7);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::KeyCode>::~EnumPropDescriptor,
    &stru_2A51128,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::InputObject *)RBX::Reflection::EnumPropDescriptor<RBX::InputObject,RBX::KeyCode>::~EnumPropDescriptor);
  v8.isDeprecated = 0;
  v8.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A51190,
    DescriptorPtr,
    "IsModifierKeyDown",
    RBX::Security::Permissions::None,
    v8);
  qword_2A51190[0] = &off_28F72D8;
  qword_2A511F8 = (__int64)RBX::InputObject::isModifierKeyDown;
  xmmword_2A51200 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::InputObject,bool ()(RBX::InputObject::ModifierKey)const,1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::InputObject,bool (RBX::InputObject::ModifierKey) const,1> *)qword_2A51190,
    "modifierKey");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::InputObject,bool ()(RBX::InputObject::ModifierKey)const,1>::~BoundFuncDesc,
    qword_2A51190,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A5156C = 0;
  RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton();
  dword_2A51570 = 0;
  RBX::Reflection::EnumDesc<RBX::InputObject::UserInputType>::singleton();
  dword_2A51574 = 0;
  RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton();
  dword_2A51578 = 0;
  RBX::Reflection::EnumDesc<RBX::InputObject::UserInputState>::singleton();
  dword_2A5157C = 0;
  RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton();
  dword_2A51580 = 0;
  RBX::Reflection::EnumDesc<RBX::InputObject::ModifierKey>::singleton();
}


