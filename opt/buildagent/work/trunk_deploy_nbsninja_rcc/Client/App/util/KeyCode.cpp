// Address: 0x15ce810 | Name: _ZN3RBX10Reflection8EnumDescINS_7KeyCodeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::KeyCode>::EnumDesc(RBX::Reflection::EnumDesc<RBX::KeyCode> *this)
{
  unsigned int i; // ebx
  char *v2; // rdx
  char v3; // [rsp+8h] [rbp-40h] BYREF
  char v4; // [rsp+9h] [rbp-3Fh] BYREF
  char *name; // [rsp+18h] [rbp-30h]

  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "KeyCode");
  *(_QWORD *)this = &off_28C80E8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C8940, 140);
  for ( i = 160; i < 0x100; ++i )
  {
    RBX::format((RBX *)&v3, "World%d", i - 160);
    v2 = &v4;
    if ( (v3 & 1) != 0 )
      v2 = name;
    RBX::Reflection::EnumDescriptor::_addPair(this, i, v2);
    if ( (v3 & 1) != 0 )
      operator delete(name);
  }
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28C9200, 18);
}


// Address: 0x15ce900 | Name: _ZN3RBX10Reflection7Variant7convertINS_7KeyCodeEEERT_v
RBX::KeyCode *__fastcall RBX::Reflection::Variant::convert<RBX::KeyCode>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::KeyCode>(this);
}


// Address: 0x15ce910 | Name: _ZN3RBX15StringConverterINS_7KeyCodeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::KeyCode>::convertToValue(const std::string *text, RBX::KeyCode *value)
{
  const char *v2; // rbx

  if ( (_BYTE)byte_2A30518 || !__cxa_guard_acquire(&byte_2A30518) )
  {
    if ( (*(_BYTE *)text & 1) == 0 )
    {
LABEL_6:
      v2 = (char *)text + 1;
      return RBX::Reflection::EnumDescriptor::_convertToValue(
               (const RBX::Reflection::EnumDescriptor *)&unk_2A30460,
               v2,
               (int *)value);
    }
  }
  else
  {
    RBX::Reflection::EnumDesc<RBX::KeyCode>::EnumDesc((RBX::Reflection::EnumDesc<RBX::KeyCode> *)&unk_2A30460);
    __cxa_atexit((void (*)(void *))RBX::Reflection::EnumDesc<RBX::KeyCode>::~EnumDesc, &unk_2A30460, &dso_handle);
    __cxa_guard_release(&byte_2A30518);
    if ( (*(_BYTE *)text & 1) == 0 )
      goto LABEL_6;
  }
  v2 = (const char *)*((_QWORD *)text + 2);
  return RBX::Reflection::EnumDescriptor::_convertToValue(
           (const RBX::Reflection::EnumDescriptor *)&unk_2A30460,
           v2,
           (int *)value);
}


// Address: 0x15ceb40 | Name: _GLOBAL__sub_I_KeyCode.cpp
void __cdecl GLOBAL__sub_I_KeyCode_cpp()
{
  qword_2A308C0 = (__int64)boost::system::generic_category();
  qword_2A308C8 = (__int64)boost::system::generic_category();
  qword_2A308D0 = (__int64)boost::system::system_category();
}


