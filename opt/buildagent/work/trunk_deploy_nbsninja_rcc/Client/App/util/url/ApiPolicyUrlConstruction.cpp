// Address: 0x1c9d580 | Name: _ZN24ApiPolicyUrlConstruction30constructGetPlayerPolicyUrlRCCElRNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES7_
RBX::Url *__fastcall ApiPolicyUrlConstruction::constructGetPlayerPolicyUrlRCC(RBX::Url *this, __int64 a2)
{
  char v2; // bp
  const char *v3; // rbx
  const char *v4; // r8
  char *v6; // [rsp+30h] [rbp-128h]
  char v7; // [rsp+40h] [rbp-118h] BYREF
  char v8; // [rsp+41h] [rbp-117h] BYREF
  void *v9; // [rsp+50h] [rbp-108h]
  char v10; // [rsp+58h] [rbp-100h] BYREF
  char v11; // [rsp+59h] [rbp-FFh] BYREF
  void *v12; // [rsp+68h] [rbp-F0h]
  __int128 v13; // [rsp+70h] [rbp-E8h]
  void *v14; // [rsp+80h] [rbp-D8h]
  _BYTE v15[16]; // [rsp+88h] [rbp-D0h] BYREF
  void *v16; // [rsp+98h] [rbp-C0h]
  char v17; // [rsp+A0h] [rbp-B8h]
  void *v18; // [rsp+B0h] [rbp-A8h]
  _BYTE v19[16]; // [rsp+B8h] [rbp-A0h] BYREF
  void *v20; // [rsp+C8h] [rbp-90h]
  char v21; // [rsp+D0h] [rbp-88h]
  void *v22; // [rsp+E0h] [rbp-78h]
  char v23; // [rsp+E8h] [rbp-70h]
  void *v24; // [rsp+F8h] [rbp-60h]
  char v25; // [rsp+100h] [rbp-58h]
  void *v26; // [rsp+110h] [rbp-48h]
  char v27; // [rsp+118h] [rbp-40h]
  void *v28; // [rsp+128h] [rbp-30h]

  getRobloxGameI18nHost();
  v6 = (char *)operator new(0x20u);
  strcpy(v6, "/v1/player-policies-rcc");
  RBX::Url::urlEncode((RBX::Url *)&v10);
  v2 = v10;
  v3 = (const char *)v12;
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v2 & 1) == 0 )
    v3 = &v11;
  if ( (v7 & 1) != 0 )
    v4 = (const char *)v9;
  else
    v4 = &v8;
  RBX::format((RBX *)v15, "userId=%lld&ipAddress=%s&userAgent=%s", a2, v3, v4);
  v13 = 0;
  v14 = 0;
  RBX::Url::fromComponents((RBX::Url *)v19);
  RBX::Url::asString(this);
  if ( (v27 & 1) != 0 )
  {
    operator delete(v28);
    if ( (v25 & 1) == 0 )
    {
LABEL_8:
      if ( (v23 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_19;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_9:
    if ( (v21 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_10:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v22);
  if ( (v19[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v13 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v20);
  if ( (v13 & 1) == 0 )
  {
LABEL_12:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v14);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v7 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v16);
  if ( (v7 & 1) == 0 )
  {
LABEL_14:
    if ( (v10 & 1) == 0 )
      goto LABEL_26;
LABEL_25:
    operator delete(v12);
    goto LABEL_26;
  }
LABEL_24:
  operator delete(v9);
  if ( (v10 & 1) != 0 )
    goto LABEL_25;
LABEL_26:
  operator delete(v6);
  if ( (v17 & 1) != 0 )
    operator delete(v18);
  return this;
}


// Address: 0x1c9dab0 | Name: _ZN24ApiPolicyUrlConstruction33constructGetPlayerPolicyUrlClientEv
ApiPolicyUrlConstruction *__fastcall ApiPolicyUrlConstruction::constructGetPlayerPolicyUrlClient(
        ApiPolicyUrlConstruction *this)
{
  char *v2; // [rsp+30h] [rbp-E8h]
  char v3; // [rsp+80h] [rbp-98h]
  void *v4; // [rsp+90h] [rbp-88h]
  _BYTE v5[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v6; // [rsp+A8h] [rbp-70h]
  char v7; // [rsp+B0h] [rbp-68h]
  void *v8; // [rsp+C0h] [rbp-58h]
  char v9; // [rsp+C8h] [rbp-50h]
  void *v10; // [rsp+D8h] [rbp-40h]
  char v11; // [rsp+E0h] [rbp-38h]
  void *v12; // [rsp+F0h] [rbp-28h]
  char v13; // [rsp+F8h] [rbp-20h]
  void *v14; // [rsp+108h] [rbp-10h]

  getRobloxGameI18nHost();
  v2 = (char *)operator new(0x20u);
  strcpy(v2, "/v1/player-policies-client");
  RBX::Url::fromComponents((RBX::Url *)v5);
  RBX::Url::asString(this);
  if ( (v13 & 1) != 0 )
  {
    operator delete(v14);
    if ( (v11 & 1) == 0 )
    {
LABEL_3:
      if ( (v9 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (v11 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v12);
  if ( (v9 & 1) == 0 )
  {
LABEL_4:
    if ( (v7 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
LABEL_10:
  operator delete(v10);
  if ( (v7 & 1) == 0 )
  {
LABEL_5:
    if ( (v5[0] & 1) == 0 )
      goto LABEL_13;
LABEL_12:
    operator delete(v6);
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v8);
  if ( (v5[0] & 1) != 0 )
    goto LABEL_12;
LABEL_13:
  operator delete(v2);
  if ( (v3 & 1) != 0 )
    operator delete(v4);
  return this;
}


// Address: 0x1c9dea0 | Name: _GLOBAL__sub_I_ApiPolicyUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiPolicyUrlConstruction_cpp()
{
  qword_2A9DAC8 = (__int64)boost::system::generic_category();
  qword_2A9DAD0 = (__int64)boost::system::generic_category();
  qword_2A9DAD8 = (__int64)boost::system::system_category();
}


