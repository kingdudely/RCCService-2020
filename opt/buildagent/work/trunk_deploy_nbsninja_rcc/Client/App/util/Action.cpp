// Address: 0x1cd5ce0 | Name: _ZN3RBX10Reflection8EnumDescINS_6Action10ActionTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::Action::ActionType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::Action::ActionType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ActionType");
  *(_QWORD *)this = &off_298EB18;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_298EB50, 5);
}


// Address: 0x1cd5d30 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_6Action10ActionTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Action::ActionType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton();
}


// Address: 0x1cd5d40 | Name: j__ZN3RBX10Reflection8EnumDescINS_6Action10ActionTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_6Action10ActionTypeEE9singletonEv();
}


// Address: 0x1cd5fe0 | Name: _GLOBAL__sub_I_Action.cpp
void __cdecl GLOBAL__sub_I_Action_cpp()
{
  qword_2AA4030 = (__int64)boost::system::generic_category();
  qword_2AA4038 = (__int64)boost::system::generic_category();
  qword_2AA4040 = (__int64)boost::system::system_category();
  dword_2AA4048 = 0;
  RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton();
  dword_2AA404C = 0;
  RBX::Reflection::EnumDesc<RBX::Action::ActionType>::singleton();
}


