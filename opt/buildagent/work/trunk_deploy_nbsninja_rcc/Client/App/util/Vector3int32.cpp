// Address: 0x135cd00 | Name: _ZN3RBXlsERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEERKNS_12Vector3int32E
std::ostream *__fastcall RBX::operator<<(std::ostream *os, const RBX::Vector3int32 *v)
{
  const char *p_str; // rsi
  size_t v3; // rdx
  std::ostream *v4; // rbx
  unsigned __int8 v6; // [rsp+8h] [rbp-20h] BYREF
  char __str; // [rsp+9h] [rbp-1Fh] BYREF
  size_t v8; // [rsp+10h] [rbp-18h]
  void *ptr; // [rsp+18h] [rbp-10h]

  RBX::format((RBX *)&v6, "(%d, %d, %d)", v->x, v->y, v->z);
  if ( (v6 & 1) != 0 )
  {
    p_str = (const char *)ptr;
    v3 = v8;
  }
  else
  {
    v3 = (unsigned __int64)v6 >> 1;
    p_str = &__str;
  }
  v4 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)os, p_str, v3);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
  return v4;
}


// Address: 0x135cd90 | Name: _ZN3RBX10hash_valueERKNS_12Vector3int32E
size_t __fastcall RBX::hash_value(const RBX::Vector3int32 *v)
{
  return (73856093 * v->x) ^ (19349663 * v->y) ^ (unsigned int)(83492791 * v->z);
}


// Address: 0x135cdb0 | Name: _GLOBAL__sub_I_Vector3int32.cpp
void __cdecl GLOBAL__sub_I_Vector3int32_cpp()
{
  qword_2A1BA78 = (__int64)boost::system::generic_category();
  qword_2A1BA80 = (__int64)boost::system::generic_category();
  qword_2A1BA88 = (__int64)boost::system::system_category();
}


