// Address: 0x2121360 | Name: _ZN3G3D12Vector3int16C2ERKNS_7Vector3E
void __fastcall G3D::Vector3int16::Vector3int16(G3D::Vector3int16 *this, const G3D::Vector3 *v)
{
  this->x = (int)floor(v->x + 0.5);
  this->y = (int)floor(v->y + 0.5);
  this->z = (int)floor(v->z + 0.5);
}


// Address: 0x21213d0 | Name: _ZNK3G3D12Vector3int168toStringEv
G3D::Vector3int16 *__fastcall G3D::Vector3int16::toString(G3D::Vector3int16 *this, __int16 *a2)
{
  RBX::format((RBX *)this, "(%d, %d, %d)", *a2, a2[1], a2[2]);
  return this;
}


// Address: 0x2121400 | Name: _ZN3G3DlsERNSt3__113basic_ostreamIcNS0_11char_traitsIcEEEERKNS_12Vector3int16E
std::ostream *__fastcall G3D::operator<<(std::ostream *os, const G3D::Vector3int16 *v)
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


