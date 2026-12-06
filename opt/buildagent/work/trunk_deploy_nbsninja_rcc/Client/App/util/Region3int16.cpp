// Address: 0x1309a50 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_12Region3int16EEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Region3int16>()
{
  if ( !(_BYTE)byte_2A15398 && __cxa_guard_acquire(&byte_2A15398) )
  {
    RBX::Reflection::Type::Type(
      &stru_2A15360,
      "Region3int16",
      RBX::Reflection::ReflectionType::ReflectionType_Region3Int16,
      0,
      0,
      0);
    stru_2A15360._vptr$Descriptor = (int (**)(void))&off_28A7A58;
    __cxa_atexit((void (*)(void *))RBX::Reflection::Descriptor::~Descriptor, &stru_2A15360, &dso_handle);
    __cxa_guard_release(&byte_2A15398);
  }
  return &stru_2A15360;
}


// Address: 0x1309b10 | Name: _GLOBAL__sub_I_Region3int16.cpp
void __cdecl GLOBAL__sub_I_Region3int16_cpp()
{
  qword_2A15348 = (__int64)boost::system::generic_category();
  qword_2A15350 = (__int64)boost::system::generic_category();
  qword_2A15358 = (__int64)boost::system::system_category();
}


