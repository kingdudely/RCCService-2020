// Address: 0x1c156f0 | Name: _ZN3RBX10Reflection8EnumDescINS_12PlatformEnumEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlatformEnum>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlatformEnum> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "Platform");
  *(_QWORD *)this = &off_2965438;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2966950, 20);
}


// Address: 0x1c15740 | Name: _ZN3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "DeviceType");
  *(_QWORD *)this = &off_29654E8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_2966A90, 4);
}


// Address: 0x1c15790 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12PlatformEnumEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PlatformEnum>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlatformEnum>::singleton();
}


// Address: 0x1c157a0 | Name: j__ZN3RBX10Reflection8EnumDescINS_12PlatformEnumEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::PlatformEnum>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_12PlatformEnumEE9singletonEv();
}


// Address: 0x1c157b0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_14DeviceTypeEnumEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::DeviceTypeEnum>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::singleton();
}


// Address: 0x1c157c0 | Name: j__ZN3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_14DeviceTypeEnumEE9singletonEv();
}


// Address: 0x1c15930 | Name: _GLOBAL__sub_I_PlatformEnum.cpp
void __cdecl GLOBAL__sub_I_PlatformEnum_cpp()
{
  qword_2A8E1A0 = (__int64)boost::system::generic_category();
  qword_2A8E1A8 = (__int64)boost::system::generic_category();
  qword_2A8E1B0 = (__int64)boost::system::system_category();
  dword_2A8E1B8 = 0;
  RBX::Reflection::EnumDesc<RBX::PlatformEnum>::singleton();
  dword_2A8E1BC = 0;
  RBX::Reflection::EnumDesc<RBX::PlatformEnum>::singleton();
  dword_2A8E1C0 = 0;
  RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::singleton();
  dword_2A8E1C4 = 0;
  RBX::Reflection::EnumDesc<RBX::DeviceTypeEnum>::singleton();
}


