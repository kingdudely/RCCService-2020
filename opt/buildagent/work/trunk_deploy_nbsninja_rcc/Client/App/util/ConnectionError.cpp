// Address: 0x17ea870 | Name: _ZN3RBX10Reflection8EnumDescINS_15ConnectionErrorEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::ConnectionError>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::ConnectionError> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ConnectionError");
  *(_QWORD *)this = &off_28E66A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28E83F0, 51);
}


// Address: 0x17ea8c0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_15ConnectionErrorEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::ConnectionError>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::ConnectionError>::singleton();
}


// Address: 0x17ea8d0 | Name: j__ZN3RBX10Reflection8EnumDescINS_15ConnectionErrorEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::ConnectionError>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_15ConnectionErrorEE9singletonEv();
}


// Address: 0x17ea990 | Name: _GLOBAL__sub_I_ConnectionError.cpp
void __cdecl GLOBAL__sub_I_ConnectionError_cpp()
{
  qword_2A47400 = (__int64)boost::system::generic_category();
  qword_2A47408 = (__int64)boost::system::generic_category();
  qword_2A47410 = (__int64)boost::system::system_category();
  dword_2A47418 = 0;
  RBX::Reflection::EnumDesc<RBX::ConnectionError>::singleton();
  dword_2A4741C = 0;
  RBX::Reflection::EnumDesc<RBX::ConnectionError>::singleton();
}


