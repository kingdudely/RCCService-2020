// Address: 0x11dd3b0 | Name: _ZN3RBX11LuaSettingsC2Ev
void __fastcall RBX::LuaSettings::LuaSettings(RBX::LuaSettings *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::GlobalAdvancedSettingsItem(this, "LuaSettings");
  this->_vptr$EventSource = (int (**)(void))&off_28A1220;
  *(_QWORD *)&this->gcPause = 0xC8000000C8LL;
  *(_OWORD *)&this->defaultWaitTime = xmmword_3E5480;
  *(_QWORD *)&this->gcLimit = 2;
  this->areScriptStartsReported = 0;
  this->waitingThreadsBudget = 0.1;
  v1 = 0;
  ptr = 0;
  LOBYTE(v1) = 6;
  *(_DWORD *)((char *)&v1 + 1) = (_DWORD)&unk_61754C;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11dd490 | Name: _ZN3RBX11LuaSettings7setNameERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::LuaSettings::setName(RBX::LuaSettings *this, const std::string *newName)
{
  __int128 v2; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = 0;
  ptr = 0;
  LOBYTE(v2) = 6;
  *(_DWORD *)((char *)&v2 + 1) = (_DWORD)&unk_61754C;
  RBX::Instance::setName(this, (const std::string *)&v2);
  if ( (v2 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x11dd4f0 | Name: _Z22Class_getDescriptorPtrPN3RBX11LuaSettingsE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::LuaSettings *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A10570;
  if ( !qword_2A10570 )
  {
    if ( !(_BYTE)byte_2A108B0 )
    {
      if ( __cxa_guard_acquire(&byte_2A108B0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A10578,
          v2,
          "LuaSettings",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A10578, &dso_handle);
        __cxa_guard_release(&byte_2A108B0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A10578;
    qword_2A10570 = (RBX::Reflection::ClassDescriptor *)&unk_2A10578;
  }
  return result;
}


// Address: 0x11dd5e0 | Name: _Z16Class_getNamePtrPN3RBX11LuaSettingsE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LuaSettings *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A108B8;
  if ( !qword_2A108B8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A108B8 = result;
  }
  return result;
}


// Address: 0x11de0b0 | Name: _GLOBAL__sub_I_LuaSettings.cpp
void __cdecl GLOBAL__sub_I_LuaSettings_cpp()
{
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-58h]
  unsigned __int64 v7; // [rsp+18h] [rbp-40h]
  __int64 v8; // [rsp+28h] [rbp-30h]

  qword_2A102F0 = (__int64)boost::system::generic_category();
  qword_2A102F8 = (__int64)boost::system::generic_category();
  qword_2A10300 = (__int64)boost::system::system_category();
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flags.flags = v8;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
    &prop_1,
    "GcPause",
    "Garbage Collection",
    (int *)&inputbuff.encodingTable[5].bitLength + 1,
    RBX::Security::Permissions::None,
    flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_1,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsa.flags = v8;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
    &prop_2,
    "GcStepMul",
    "Garbage Collection",
    (int *)&inputbuff.encodingTable[6],
    RBX::Security::Permissions::None,
    flagsa);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_2,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsb.flags = v8;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
  RBX::Reflection::BoundProp<double,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
    &prop_3,
    "DefaultWaitTime",
    "Settings",
    (double *)&inputbuff.encodingTable[6].bitLength,
    RBX::Security::Permissions::None,
    flagsb);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<double>::~TypedPropertyDescriptor,
    &prop_3,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsc.flags = v8;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
    &prop_4,
    "GcLimit",
    "Garbage Collection",
    (int *)&inputbuff.encodingTable[7].bitLength,
    RBX::Security::Permissions::None,
    flagsc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_4,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsd.flags = v8;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
    &prop_5,
    "GcFrequency",
    "Garbage Collection",
    (int *)&inputbuff.encodingTable[7].bitLength + 1,
    RBX::Security::Permissions::None,
    flagsd);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &prop_5,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagse.flags = v8;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
  RBX::Reflection::BoundProp<bool,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
    &prop_areScriptStartsReported,
    "AreScriptStartsReported",
    "Diagnostics",
    (bool *)&inputbuff.encodingTable[8],
    RBX::Security::Permissions::None,
    flagse);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &prop_areScriptStartsReported,
    &dso_handle);
  LOBYTE(v7) = 0;
  LODWORD(v8) = 31;
  *(_QWORD *)&flagsf.flags = v8;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
  RBX::Reflection::BoundProp<float,(RBX::Reflection::Mutability)1>::BoundProp<RBX::LuaSettings>(
    &prop_AreWaitingThreadsBudgeted,
    "WaitingThreadsBudget",
    "Settings",
    (float *)&inputbuff.encodingTable[8].encoding + 1,
    RBX::Security::Permissions::None,
    flagsf);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &prop_AreWaitingThreadsBudgeted,
    &dso_handle);
  RBX::GlobalAdvancedSettings::itemInitFunctions[1] = RBX::GlobalAdvancedSettingsItem<RBX::LuaSettings>::singleton;
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


