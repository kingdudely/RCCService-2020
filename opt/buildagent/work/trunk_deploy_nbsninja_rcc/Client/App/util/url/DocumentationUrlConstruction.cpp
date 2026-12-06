// Address: 0x18420a0 | Name: _ZN28DocumentationUrlConstruction7forPageERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall DocumentationUrlConstruction::forPage(RBX::Url *this, __int64 a2)
{
  const char *v2; // rsi
  char v4; // [rsp+0h] [rbp-98h] BYREF
  char v5; // [rsp+1h] [rbp-97h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  _BYTE v7[16]; // [rsp+18h] [rbp-80h] BYREF
  void *v8; // [rsp+28h] [rbp-70h]
  char v9; // [rsp+30h] [rbp-68h]
  void *v10; // [rsp+40h] [rbp-58h]
  char v11; // [rsp+48h] [rbp-50h]
  void *v12; // [rsp+58h] [rbp-40h]
  char v13; // [rsp+60h] [rbp-38h]
  void *v14; // [rsp+70h] [rbp-28h]
  char v15; // [rsp+78h] [rbp-20h]
  void *v16; // [rsp+88h] [rbp-10h]

  std::operator+<char>(&v4, "https://developer.roblox.com/", a2);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)ptr;
  else
    v2 = &v5;
  RBX::Url::fromString((RBX::Url *)v7, v2);
  RBX::Url::asString(this);
  if ( (v15 & 1) != 0 )
  {
    operator delete(v16);
    if ( (v13 & 1) == 0 )
    {
LABEL_6:
      if ( (v11 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_14;
    }
  }
  else if ( (v13 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v14);
  if ( (v11 & 1) == 0 )
  {
LABEL_7:
    if ( (v9 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
  {
LABEL_8:
    if ( (v7[0] & 1) == 0 )
      goto LABEL_9;
LABEL_16:
    operator delete(v8);
    if ( (v4 & 1) == 0 )
      return this;
    goto LABEL_10;
  }
LABEL_15:
  operator delete(v10);
  if ( (v7[0] & 1) != 0 )
    goto LABEL_16;
LABEL_9:
  if ( (v4 & 1) != 0 )
LABEL_10:
    operator delete(ptr);
  return this;
}


// Address: 0x1842230 | Name: _GLOBAL__sub_I_DocumentationUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_DocumentationUrlConstruction_cpp()
{
  qword_2A4F9B8 = (__int64)boost::system::generic_category();
  qword_2A4F9C0 = (__int64)boost::system::generic_category();
  qword_2A4F9C8 = (__int64)boost::system::system_category();
}


