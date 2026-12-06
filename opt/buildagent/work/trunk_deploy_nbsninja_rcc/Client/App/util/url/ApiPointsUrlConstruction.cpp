// Address: 0x1a689f0 | Name: _ZN24ApiPointsUrlConstruction35constructGetInternalPointBalanceUrlEll
ApiPointsUrlConstruction *__fastcall ApiPointsUrlConstruction::constructGetInternalPointBalanceUrl(
        ApiPointsUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rdx
  const char *v5; // rdx
  _BYTE *v6; // rsi
  unsigned __int64 v7; // rdx
  __int128 v9; // [rsp+0h] [rbp-108h] BYREF
  void *v10; // [rsp+10h] [rbp-F8h]
  _BYTE v11[16]; // [rsp+18h] [rbp-F0h] BYREF
  void *v12; // [rsp+28h] [rbp-E0h]
  __int128 v13; // [rsp+30h] [rbp-D8h]
  void *v14; // [rsp+40h] [rbp-C8h]
  unsigned __int8 v15; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v16[7]; // [rsp+49h] [rbp-BFh] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-B8h]
  void *ptr; // [rsp+58h] [rbp-B0h]
  char v19; // [rsp+60h] [rbp-A8h]
  void *v20; // [rsp+70h] [rbp-98h]
  char v21; // [rsp+78h] [rbp-90h]
  void *v22; // [rsp+88h] [rbp-80h]
  char v23; // [rsp+90h] [rbp-78h]
  void *v24; // [rsp+A0h] [rbp-68h]
  char v25; // [rsp+A8h] [rbp-60h]
  void *v26; // [rsp+B8h] [rbp-50h]
  __int128 v27; // [rsp+C0h] [rbp-48h]
  void *v28; // [rsp+D0h] [rbp-38h]
  _BYTE v29[16]; // [rsp+D8h] [rbp-30h] BYREF
  void *v30; // [rsp+E8h] [rbp-20h]

  RBX::format((RBX *)&v9, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v15);
  if ( (v15 & 1) != 0 )
    v4 = (const char *)ptr;
  else
    v4 = v16;
  RBX::format((RBX *)v29, "userId=%s", v4);
  if ( (v15 & 1) == 0 )
  {
    if ( (v9 & 1) == 0 )
      goto LABEL_6;
LABEL_9:
    operator delete(v10);
    if ( a3 <= 0 )
      goto LABEL_20;
    goto LABEL_10;
  }
  operator delete(ptr);
  if ( (v9 & 1) != 0 )
    goto LABEL_9;
LABEL_6:
  if ( a3 <= 0 )
    goto LABEL_20;
LABEL_10:
  RBX::format((RBX *)v11, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v9);
  if ( (v9 & 1) != 0 )
    v5 = (const char *)v10;
  else
    v5 = (char *)&v9 + 1;
  RBX::format((RBX *)&v15, "&placeId=%s", v5);
  if ( (v15 & 1) != 0 )
  {
    v6 = ptr;
    v7 = v17;
  }
  else
  {
    v7 = (unsigned __int64)v15 >> 1;
    v6 = v16;
  }
  std::string::append(v29, v6, v7);
  if ( (v15 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v9 & 1) == 0 )
    {
LABEL_18:
      if ( (v11[0] & 1) == 0 )
        goto LABEL_20;
      goto LABEL_19;
    }
  }
  else if ( (v9 & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v10);
  if ( (v11[0] & 1) != 0 )
LABEL_19:
    operator delete(v12);
LABEL_20:
  v9 = 0;
  v10 = 0;
  strcpy((char *)&v9, "\nhttps");
  getRobloxApiHost();
  v13 = 0;
  v14 = 0;
  v14 = operator new(0x20u);
  v13 = xmmword_3E5070;
  strcpy((char *)v14, "/points/get-point-balance");
  v27 = 0;
  v28 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v15);
  RBX::Url::asString(this);
  if ( (v25 & 1) != 0 )
  {
    operator delete(v26);
    if ( (v23 & 1) == 0 )
    {
LABEL_22:
      if ( (v21 & 1) == 0 )
        goto LABEL_23;
      goto LABEL_34;
    }
  }
  else if ( (v23 & 1) == 0 )
  {
    goto LABEL_22;
  }
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_23:
    if ( (v19 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_24:
    if ( (v15 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v20);
  if ( (v15 & 1) == 0 )
  {
LABEL_25:
    if ( (v27 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(ptr);
  if ( (v27 & 1) == 0 )
  {
LABEL_26:
    if ( (v13 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v28);
  if ( (v13 & 1) == 0 )
  {
LABEL_27:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_28;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v14);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_28:
    if ( (v9 & 1) == 0 )
      goto LABEL_29;
LABEL_40:
    operator delete(v10);
    if ( (v29[0] & 1) == 0 )
      return this;
    goto LABEL_30;
  }
LABEL_39:
  operator delete(v12);
  if ( (v9 & 1) != 0 )
    goto LABEL_40;
LABEL_29:
  if ( (v29[0] & 1) != 0 )
LABEL_30:
    operator delete(v30);
  return this;
}


// Address: 0x1a68f90 | Name: _ZN24ApiPointsUrlConstruction24constructAwardPointsPathElll
ApiPointsUrlConstruction *__fastcall ApiPointsUrlConstruction::constructAwardPointsPath(
        ApiPointsUrlConstruction *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v6; // r15
  const char *v7; // rbx
  const char *v8; // r9
  __int64 v9; // rax
  char v11; // [rsp+8h] [rbp-D0h] BYREF
  char v12; // [rsp+9h] [rbp-CFh] BYREF
  void *v13; // [rsp+18h] [rbp-C0h]
  char v14; // [rsp+20h] [rbp-B8h] BYREF
  char v15; // [rsp+21h] [rbp-B7h] BYREF
  void *v16; // [rsp+30h] [rbp-A8h]
  char v17; // [rsp+38h] [rbp-A0h] BYREF
  char v18; // [rsp+39h] [rbp-9Fh] BYREF
  void *v19; // [rsp+48h] [rbp-90h]
  _BYTE v20[16]; // [rsp+50h] [rbp-88h] BYREF
  void *v21; // [rsp+60h] [rbp-78h]
  _BYTE v22[16]; // [rsp+68h] [rbp-70h] BYREF
  void *v23; // [rsp+78h] [rbp-60h]
  _BYTE v24[16]; // [rsp+80h] [rbp-58h] BYREF
  void *v25; // [rsp+90h] [rbp-48h]
  _BYTE v26[16]; // [rsp+98h] [rbp-40h] BYREF
  void *ptr; // [rsp+A8h] [rbp-30h]

  RBX::format((RBX *)v26, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v17);
  if ( (v17 & 1) != 0 )
    v6 = (const char *)v19;
  else
    v6 = &v18;
  RBX::format((RBX *)v22, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v14);
  if ( (v14 & 1) != 0 )
    v7 = (const char *)v16;
  else
    v7 = &v15;
  RBX::format((RBX *)v20, "%lld", a4);
  RBX::Url::urlEncode((RBX::Url *)&v11);
  if ( (v11 & 1) != 0 )
    v8 = (const char *)v13;
  else
    v8 = &v12;
  RBX::format((RBX *)v24, "%s?placeId=%s&userId=%s&amount=%s", "/points/award-points", v6, v7, v8);
  v9 = std::string::erase(v24, 0, 1);
  std::string::basic_string(this, v9);
  if ( (v24[0] & 1) != 0 )
  {
    operator delete(v25);
    if ( (v11 & 1) == 0 )
    {
LABEL_12:
      if ( (v20[0] & 1) == 0 )
        goto LABEL_13;
      goto LABEL_21;
    }
  }
  else if ( (v11 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v13);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v14 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v21);
  if ( (v14 & 1) == 0 )
  {
LABEL_14:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v16);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v17 & 1) == 0 )
      goto LABEL_16;
LABEL_24:
    operator delete(v19);
    if ( (v26[0] & 1) == 0 )
      return this;
    goto LABEL_17;
  }
LABEL_23:
  operator delete(v23);
  if ( (v17 & 1) != 0 )
    goto LABEL_24;
LABEL_16:
  if ( (v26[0] & 1) != 0 )
LABEL_17:
    operator delete(ptr);
  return this;
}


// Address: 0x1a69290 | Name: _ZN24ApiPointsUrlConstruction34constructNewGetGamePointBalanceUrlEll
ApiPointsUrlConstruction *__fastcall ApiPointsUrlConstruction::constructNewGetGamePointBalanceUrl(
        ApiPointsUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // [rsp+58h] [rbp-B0h]
  void *v5; // [rsp+68h] [rbp-A0h]
  _BYTE v6[16]; // [rsp+70h] [rbp-98h] BYREF
  void *ptr; // [rsp+80h] [rbp-88h]
  _BYTE v8[16]; // [rsp+88h] [rbp-80h] BYREF
  void *v9; // [rsp+98h] [rbp-70h]
  char v10; // [rsp+A0h] [rbp-68h]
  void *v11; // [rsp+B0h] [rbp-58h]
  char v12; // [rsp+B8h] [rbp-50h]
  void *v13; // [rsp+C8h] [rbp-40h]
  char v14; // [rsp+D0h] [rbp-38h]
  void *v15; // [rsp+E0h] [rbp-28h]
  char v16; // [rsp+E8h] [rbp-20h]
  void *v17; // [rsp+F8h] [rbp-10h]

  RBX::format((RBX *)v6, "/v1/universes/%lld/users/%lld/all-time", a2, a3);
  getRobloxPointsHost();
  RBX::Url::fromComponents((RBX::Url *)v8);
  RBX::Url::asString(this);
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( (v14 & 1) == 0 )
    {
LABEL_3:
      if ( (v12 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_13;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_4:
    if ( (v10 & 1) == 0 )
      goto LABEL_5;
LABEL_14:
    operator delete(v11);
    if ( (v8[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
LABEL_13:
  operator delete(v13);
  if ( (v10 & 1) != 0 )
    goto LABEL_14;
LABEL_5:
  if ( (v8[0] & 1) == 0 )
    goto LABEL_6;
LABEL_15:
  operator delete(v9);
LABEL_6:
  if ( (v4 & 1) != 0 )
    operator delete(v5);
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1a69630 | Name: _ZN24ApiPointsUrlConstruction26constructNewAwardPointsUrlEll
ApiPointsUrlConstruction *__fastcall ApiPointsUrlConstruction::constructNewAwardPointsUrl(
        ApiPointsUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char v4; // [rsp+58h] [rbp-B0h]
  void *v5; // [rsp+68h] [rbp-A0h]
  _BYTE v6[16]; // [rsp+70h] [rbp-98h] BYREF
  void *ptr; // [rsp+80h] [rbp-88h]
  _BYTE v8[16]; // [rsp+88h] [rbp-80h] BYREF
  void *v9; // [rsp+98h] [rbp-70h]
  char v10; // [rsp+A0h] [rbp-68h]
  void *v11; // [rsp+B0h] [rbp-58h]
  char v12; // [rsp+B8h] [rbp-50h]
  void *v13; // [rsp+C8h] [rbp-40h]
  char v14; // [rsp+D0h] [rbp-38h]
  void *v15; // [rsp+E0h] [rbp-28h]
  char v16; // [rsp+E8h] [rbp-20h]
  void *v17; // [rsp+F8h] [rbp-10h]

  RBX::format((RBX *)v6, "/v1/universes/%lld/users/%lld/", a2, a3);
  getRobloxPointsHost();
  RBX::Url::fromComponents((RBX::Url *)v8);
  RBX::Url::asString(this);
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( (v14 & 1) == 0 )
    {
LABEL_3:
      if ( (v12 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_13;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_4:
    if ( (v10 & 1) == 0 )
      goto LABEL_5;
LABEL_14:
    operator delete(v11);
    if ( (v8[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
LABEL_13:
  operator delete(v13);
  if ( (v10 & 1) != 0 )
    goto LABEL_14;
LABEL_5:
  if ( (v8[0] & 1) == 0 )
    goto LABEL_6;
LABEL_15:
  operator delete(v9);
LABEL_6:
  if ( (v4 & 1) != 0 )
    operator delete(v5);
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1a699d0 | Name: _GLOBAL__sub_I_ApiPointsUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiPointsUrlConstruction_cpp()
{
  qword_2A71E30 = (__int64)boost::system::generic_category();
  qword_2A71E38 = (__int64)boost::system::generic_category();
  qword_2A71E40 = (__int64)boost::system::system_category();
}


