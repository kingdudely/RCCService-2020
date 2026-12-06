// Address: 0x1e09660 | Name: _ZN3RBX10Reflection8EnumDescINS_16LegacyController9InputTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *this)
{
  const RBX::Reflection::EnumDescriptor::Item *v1; // r14

  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "InputType");
  *(_QWORD *)this = &off_29522A8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_299EAD0, 3);
  v1 = RBX::Reflection::EnumDescriptor::_convertToItem(this, 0);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 1, "LeftTread", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 2, "RightTread", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 3, "Steer", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 4, "Throttle", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 6, "UpDown", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 7, "Action1", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 8, "Action2", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 9, "Action3", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 10, "Action4", v1);
  RBX::Reflection::EnumDescriptor::_addLegacy(this, 11, "Action5", v1);
  RBX::Reflection::EnumDescriptor::_addLegacyName(this, "Throtle", v1);
}


// Address: 0x1e097c0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_16LegacyController9InputTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::LegacyController::InputType>()
{
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  return &stru_2A7FF78;
}


// Address: 0x1e09830 | Name: _Z41_EnumRegistrar_LegacyController_InputTypev
void __cdecl _EnumRegistrar_LegacyController_InputType()
{
  if ( !(_BYTE)byte_2A80030 )
  {
    if ( __cxa_guard_acquire(&byte_2A80030) )
    {
      RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
        &stru_2A7FF78,
        &dso_handle);
      __cxa_guard_release(&byte_2A80030);
    }
  }
}


// Address: 0x1e099d0 | Name: _GLOBAL__sub_I_Controller.cpp
void __cdecl GLOBAL__sub_I_Controller_cpp()
{
  qword_2AAF788 = (__int64)boost::system::generic_category();
  qword_2AAF790 = (__int64)boost::system::generic_category();
  qword_2AAF798 = (__int64)boost::system::system_category();
  dword_2AAF7A0 = 0;
  if ( !(_BYTE)byte_2A80030 && __cxa_guard_acquire(&byte_2A80030) )
  {
    RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
      &stru_2A7FF78,
      &dso_handle);
    __cxa_guard_release(&byte_2A80030);
  }
  dword_2AAF7A4 = 0;
  if ( !(_BYTE)byte_2A80030 )
  {
    if ( __cxa_guard_acquire(&byte_2A80030) )
    {
      RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LegacyController::InputType> *)&stru_2A7FF78);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LegacyController::InputType>::~EnumDesc,
        &stru_2A7FF78,
        &dso_handle);
      __cxa_guard_release(&byte_2A80030);
    }
  }
}


