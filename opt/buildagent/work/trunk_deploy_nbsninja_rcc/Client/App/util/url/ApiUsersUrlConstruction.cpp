// Address: 0x1462c80 | Name: _ZN23ApiUsersUrlConstruction25constructGetPlayerByIdUrlEl
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructGetPlayerByIdUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  char v4; // [rsp+18h] [rbp-120h] BYREF
  char v5; // [rsp+19h] [rbp-11Fh] BYREF
  void *v6; // [rsp+28h] [rbp-110h]
  __int128 v7; // [rsp+30h] [rbp-108h]
  void *v8; // [rsp+40h] [rbp-F8h]
  __int128 v9; // [rsp+50h] [rbp-E8h]
  void *v10; // [rsp+60h] [rbp-D8h]
  _BYTE v11[16]; // [rsp+68h] [rbp-D0h] BYREF
  void *v12; // [rsp+78h] [rbp-C0h]
  _BYTE v13[16]; // [rsp+80h] [rbp-B8h] BYREF
  void *v14; // [rsp+90h] [rbp-A8h]
  char v15; // [rsp+98h] [rbp-A0h]
  void *v16; // [rsp+A8h] [rbp-90h]
  _BYTE v17[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v18; // [rsp+C0h] [rbp-78h]
  char v19; // [rsp+C8h] [rbp-70h]
  void *v20; // [rsp+D8h] [rbp-60h]
  char v21; // [rsp+E0h] [rbp-58h]
  void *v22; // [rsp+F0h] [rbp-48h]
  char v23; // [rsp+F8h] [rbp-40h]
  void *v24; // [rsp+108h] [rbp-30h]
  char v25; // [rsp+110h] [rbp-28h]
  void *v26; // [rsp+120h] [rbp-18h]

  getRobloxApiHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/Users/%s", v2);
  v9 = 0;
  v10 = 0;
  v7 = 0;
  v8 = 0;
  RBX::Url::fromComponents((RBX::Url *)v17);
  RBX::Url::asString(this);
  if ( (v25 & 1) != 0 )
  {
    operator delete(v26);
    if ( (v23 & 1) == 0 )
    {
LABEL_6:
      if ( (v21 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_18;
    }
  }
  else if ( (v23 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_7:
    if ( (v19 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_8:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v20);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v18);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v8);
  if ( (v9 & 1) == 0 )
  {
LABEL_11:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v10);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v4 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v14);
  if ( (v4 & 1) == 0 )
  {
LABEL_13:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_14;
LABEL_25:
    operator delete(v12);
    if ( (v15 & 1) == 0 )
      return this;
LABEL_26:
    operator delete(v16);
    return this;
  }
LABEL_24:
  operator delete(v6);
  if ( (v11[0] & 1) != 0 )
    goto LABEL_25;
LABEL_14:
  if ( (v15 & 1) != 0 )
    goto LABEL_26;
  return this;
}


// Address: 0x1463140 | Name: _ZN23ApiUsersUrlConstruction33constructGetPlayerByIdUrlPathOnlyEl
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructGetPlayerByIdUrlPathOnly(
        ApiUsersUrlConstruction *this,
        __int64 a2)
{
  RBX::format(this, "users/%lld", a2);
  return this;
}


// Address: 0x1463160 | Name: _ZN23ApiUsersUrlConstruction31constructGetPlayerByUsernameUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUsersUrlConstruction::constructGetPlayerByUsernameUrl(RBX::Url *this)
{
  const char *v1; // rdx
  void *v3[3]; // [rsp+20h] [rbp-108h] BYREF
  char v4; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v5[7]; // [rsp+39h] [rbp-EFh] BYREF
  void *v6; // [rsp+48h] [rbp-E0h]
  __int128 v7; // [rsp+50h] [rbp-D8h]
  void *v8; // [rsp+60h] [rbp-C8h]
  _BYTE v9[16]; // [rsp+70h] [rbp-B8h] BYREF
  void *v10; // [rsp+80h] [rbp-A8h]
  char v11; // [rsp+88h] [rbp-A0h]
  void *v12; // [rsp+98h] [rbp-90h]
  _BYTE v13[16]; // [rsp+A0h] [rbp-88h] BYREF
  void *v14; // [rsp+B0h] [rbp-78h]
  char v15; // [rsp+B8h] [rbp-70h]
  void *v16; // [rsp+C8h] [rbp-60h]
  char v17; // [rsp+D0h] [rbp-58h]
  void *v18; // [rsp+E0h] [rbp-48h]
  char v19; // [rsp+E8h] [rbp-40h]
  void *v20; // [rsp+F8h] [rbp-30h]
  char v21; // [rsp+100h] [rbp-28h]
  void *v22; // [rsp+110h] [rbp-18h]

  getRobloxApiHost();
  strcpy((char *)v3, ",/users/get-by-username");
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v1 = (const char *)v6;
  else
    v1 = v5;
  RBX::format((RBX *)v9, "username=%s", v1);
  v7 = 0;
  v8 = 0;
  RBX::Url::fromComponents((RBX::Url *)v13);
  RBX::Url::asString(this);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v19 & 1) == 0 )
    {
LABEL_6:
      if ( (v17 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_17;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_7:
    if ( (v15 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_8:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v16);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v14);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v8);
  if ( (v9[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v4 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v10);
  if ( (v4 & 1) == 0 )
  {
LABEL_12:
    if ( ((__int64)v3[0] & 1) == 0 )
      goto LABEL_13;
LABEL_23:
    operator delete(v3[2]);
    if ( (v11 & 1) == 0 )
      return this;
LABEL_24:
    operator delete(v12);
    return this;
  }
LABEL_22:
  operator delete(v6);
  if ( ((__int64)v3[0] & 1) != 0 )
    goto LABEL_23;
LABEL_13:
  if ( (v11 & 1) != 0 )
    goto LABEL_24;
  return this;
}


// Address: 0x14635c0 | Name: _ZN23ApiUsersUrlConstruction29constructGetPlayerGameDataUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUsersUrlConstruction::constructGetPlayerGameDataUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const char *v4; // rdx
  const char *v5; // rbx
  char v7; // [rsp+18h] [rbp-120h] BYREF
  char v8; // [rsp+19h] [rbp-11Fh] BYREF
  void *v9; // [rsp+28h] [rbp-110h]
  __int128 v10; // [rsp+30h] [rbp-108h]
  void *v11; // [rsp+40h] [rbp-F8h]
  _BYTE v12[16]; // [rsp+48h] [rbp-F0h] BYREF
  void *v13; // [rsp+58h] [rbp-E0h]
  _BYTE v14[16]; // [rsp+60h] [rbp-D8h] BYREF
  void *v15; // [rsp+70h] [rbp-C8h]
  _BYTE v16[16]; // [rsp+78h] [rbp-C0h] BYREF
  void *v17; // [rsp+88h] [rbp-B0h]
  char v18; // [rsp+90h] [rbp-A8h]
  void *v19; // [rsp+A0h] [rbp-98h]
  _BYTE v20[16]; // [rsp+A8h] [rbp-90h] BYREF
  void *v21; // [rsp+B8h] [rbp-80h]
  char v22; // [rsp+C0h] [rbp-78h]
  void *v23; // [rsp+D0h] [rbp-68h]
  char v24; // [rsp+D8h] [rbp-60h]
  void *v25; // [rsp+E8h] [rbp-50h]
  char v26; // [rsp+F0h] [rbp-48h]
  void *v27; // [rsp+100h] [rbp-38h]
  char v28; // [rsp+108h] [rbp-30h]
  void *v29; // [rsp+118h] [rbp-20h]

  getRobloxApiHost();
  RBX::format((RBX *)v14, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v4 = (const char *)v9;
  else
    v4 = &v8;
  RBX::format((RBX *)v16, "/game/players/%s/", v4);
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v5 = *(const char **)(a3 + 16);
  else
    v5 = (const char *)(a3 + 1);
  RBX::format((RBX *)v12, "apiKey=%s", v5);
  v10 = 0;
  v11 = 0;
  RBX::Url::fromComponents((RBX::Url *)v20);
  RBX::Url::asString(this);
  if ( (v28 & 1) != 0 )
  {
    operator delete(v29);
    if ( (v26 & 1) == 0 )
    {
LABEL_9:
      if ( (v24 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_21;
    }
  }
  else if ( (v26 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_10:
    if ( (v22 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_11:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v23);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v10 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v21);
  if ( (v10 & 1) == 0 )
  {
LABEL_13:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v11);
  if ( (v12[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v13);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v7 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v17);
  if ( (v7 & 1) == 0 )
  {
LABEL_16:
    if ( (v14[0] & 1) == 0 )
      goto LABEL_17;
LABEL_28:
    operator delete(v15);
    if ( (v18 & 1) == 0 )
      return this;
LABEL_29:
    operator delete(v19);
    return this;
  }
LABEL_27:
  operator delete(v9);
  if ( (v14[0] & 1) != 0 )
    goto LABEL_28;
LABEL_17:
  if ( (v18 & 1) != 0 )
    goto LABEL_29;
  return this;
}


// Address: 0x1463aa0 | Name: _ZN23ApiUsersUrlConstruction27constructGetSettingsJsonUrlEv
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructGetSettingsJsonUrl(ApiUsersUrlConstruction *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  char v9; // [rsp+80h] [rbp-98h]
  void *v10; // [rsp+90h] [rbp-88h]
  _BYTE v11[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v12; // [rsp+A8h] [rbp-70h]
  char v13; // [rsp+B0h] [rbp-68h]
  void *v14; // [rsp+C0h] [rbp-58h]
  char v15; // [rsp+C8h] [rbp-50h]
  void *v16; // [rsp+D8h] [rbp-40h]
  char v17; // [rsp+E0h] [rbp-38h]
  void *v18; // [rsp+F0h] [rbp-28h]
  char v19; // [rsp+F8h] [rbp-20h]
  void *v20; // [rsp+108h] [rbp-10h]

  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nhttps");
  getRobloxAssetgameHost();
  BYTE1(v2[2]) = 110;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, "\"/my/settings/js");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_3:
      if ( (v15 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_15;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_4:
    if ( (v13 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_5:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v14);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v5 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_7:
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_8:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9 & 1) == 0 )
      goto LABEL_10;
LABEL_21:
    operator delete(v10);
    if ( (v3 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_20:
  operator delete(v2[2]);
  if ( (v9 & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v3 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x1463e60 | Name: _ZN23ApiUsersUrlConstruction23constructFetchAvatarUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
RBX::Url *__fastcall ApiUsersUrlConstruction::constructFetchAvatarUrl(RBX::Url *this)
{
  char v1; // bp
  char *v2; // rbx
  char *v3; // rcx
  void *v5[3]; // [rsp+0h] [rbp-158h] BYREF
  __int128 v6; // [rsp+20h] [rbp-138h] BYREF
  void *ptr; // [rsp+30h] [rbp-128h]
  char v8; // [rsp+40h] [rbp-118h] BYREF
  char v9; // [rsp+41h] [rbp-117h] BYREF
  void *v10; // [rsp+50h] [rbp-108h]
  char v11; // [rsp+58h] [rbp-100h] BYREF
  char v12; // [rsp+59h] [rbp-FFh] BYREF
  void *v13; // [rsp+68h] [rbp-F0h]
  __int128 v14; // [rsp+70h] [rbp-E8h]
  void *v15; // [rsp+80h] [rbp-D8h]
  _BYTE v16[16]; // [rsp+90h] [rbp-C8h] BYREF
  void *v17; // [rsp+A0h] [rbp-B8h]
  char v18; // [rsp+A8h] [rbp-B0h]
  void *v19; // [rsp+B8h] [rbp-A0h]
  _BYTE v20[16]; // [rsp+C0h] [rbp-98h] BYREF
  void *v21; // [rsp+D0h] [rbp-88h]
  char v22; // [rsp+D8h] [rbp-80h]
  void *v23; // [rsp+E8h] [rbp-70h]
  char v24; // [rsp+F0h] [rbp-68h]
  void *v25; // [rsp+100h] [rbp-58h]
  char v26; // [rsp+108h] [rbp-50h]
  void *v27; // [rsp+118h] [rbp-40h]
  char v28; // [rsp+120h] [rbp-38h]
  void *v29; // [rsp+130h] [rbp-28h]

  v6 = 0;
  ptr = 0;
  strcpy((char *)&v6, "\nhttps");
  getRobloxAvatarHost();
  BYTE1(v5[2]) = 47;
  WORD1(v5[2]) = 0;
  HIDWORD(v5[2]) = 0;
  strcpy((char *)v5, "\"/v1/avatar-fetc");
  RBX::Url::urlEncode((RBX::Url *)&v11);
  v1 = v11;
  v2 = (char *)v13;
  RBX::Url::urlEncode((RBX::Url *)&v8);
  if ( (v1 & 1) == 0 )
    v2 = &v12;
  if ( (v8 & 1) != 0 )
    v3 = (char *)v10;
  else
    v3 = &v9;
  RBX::format((RBX *)v16, (const char *)&stru_427077.partWorldChangedConnection[0].con.weak_slot.p_ + 5, v2, v3);
  v14 = 0;
  v15 = 0;
  RBX::Url::fromComponents((RBX::Url *)v20);
  RBX::Url::asString(this);
  if ( (v28 & 1) != 0 )
  {
    operator delete(v29);
    if ( (v26 & 1) == 0 )
    {
LABEL_8:
      if ( (v24 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_22;
    }
  }
  else if ( (v26 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_9:
    if ( (v22 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_10:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v23);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v14 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v21);
  if ( (v14 & 1) == 0 )
  {
LABEL_12:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v15);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v8 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v17);
  if ( (v8 & 1) == 0 )
  {
LABEL_14:
    if ( (v11 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v10);
  if ( (v11 & 1) == 0 )
  {
LABEL_15:
    if ( ((__int64)v5[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v13);
  if ( ((__int64)v5[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v18 & 1) == 0 )
      goto LABEL_17;
LABEL_30:
    operator delete(v19);
    if ( (v6 & 1) == 0 )
      return this;
    goto LABEL_18;
  }
LABEL_29:
  operator delete(v5[2]);
  if ( (v18 & 1) != 0 )
    goto LABEL_30;
LABEL_17:
  if ( (v6 & 1) != 0 )
LABEL_18:
    operator delete(ptr);
  return this;
}


// Address: 0x1464360 | Name: _ZN23ApiUsersUrlConstruction23constructFetchAvatarUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructFetchAvatarUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // r12
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r13
  size_t v8; // rbp
  char *v9; // r15
  size_t v10; // rax
  void *v11; // rbx
  char *v12; // r12
  size_t v13; // rbp
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  void *v17[2]; // [rsp+0h] [rbp-C8h] BYREF
  void *v18; // [rsp+10h] [rbp-B8h]
  __int128 dest; // [rsp+20h] [rbp-A8h] BYREF
  void *v20; // [rsp+30h] [rbp-98h]
  char v21; // [rsp+38h] [rbp-90h] BYREF
  char v22; // [rsp+39h] [rbp-8Fh] BYREF
  char *v23; // [rsp+48h] [rbp-80h]
  char v24; // [rsp+50h] [rbp-78h] BYREF
  char v25; // [rsp+51h] [rbp-77h] BYREF
  char *s; // [rsp+60h] [rbp-68h]
  _BYTE v27[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v28; // [rsp+78h] [rbp-50h]
  _BYTE v29[16]; // [rsp+80h] [rbp-48h] BYREF
  void *ptr; // [rsp+90h] [rbp-38h]

  RBX::format((RBX *)v29, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v24);
  if ( (v24 & 1) != 0 )
    v4 = s;
  else
    v4 = &v25;
  dest = 0;
  v20 = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_34;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    v20 = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  if ( v5 )
LABEL_9:
    memcpy(v7, v4, v6);
  v7[v6] = 0;
  RBX::format((RBX *)v27, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v21);
  if ( (v21 & 1) != 0 )
    v9 = v23;
  else
    v9 = &v22;
  *(_OWORD *)v17 = 0;
  v18 = 0;
  v10 = strlen(v9);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_34:
    std::__basic_string_common<true>::__throw_length_error(v17);
    v16 = v15;
    if ( (v21 & 1) != 0 )
    {
      operator delete(v23);
      if ( (v27[0] & 1) == 0 )
      {
LABEL_36:
        if ( (dest & 1) == 0 )
          goto LABEL_37;
        goto LABEL_42;
      }
    }
    else if ( (v27[0] & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v28);
    if ( (dest & 1) == 0 )
    {
LABEL_37:
      if ( (v24 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_43;
    }
LABEL_42:
    operator delete(v20);
    if ( (v24 & 1) == 0 )
    {
LABEL_38:
      if ( (v29[0] & 1) == 0 )
        goto LABEL_39;
      goto LABEL_44;
    }
LABEL_43:
    operator delete(s);
    if ( (v29[0] & 1) == 0 )
LABEL_39:
      _Unwind_Resume(v16);
LABEL_44:
    operator delete(ptr);
    _Unwind_Resume(v16);
  }
  v11 = (void *)v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    v18 = v12;
    v17[0] = (void *)(v13 | 1);
    v17[1] = v11;
    goto LABEL_18;
  }
  LOBYTE(v17[0]) = 2 * v10;
  v12 = (char *)v17 + 1;
  if ( v10 )
LABEL_18:
    memcpy(v12, v9, (size_t)v11);
  *((_BYTE *)v11 + (_QWORD)v12) = 0;
  ApiUsersUrlConstruction::constructFetchAvatarUrl(this);
  if ( ((__int64)v17[0] & 1) != 0 )
  {
    operator delete(v18);
    if ( (v21 & 1) == 0 )
    {
LABEL_21:
      if ( (v27[0] & 1) == 0 )
        goto LABEL_22;
      goto LABEL_29;
    }
  }
  else if ( (v21 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v23);
  if ( (v27[0] & 1) == 0 )
  {
LABEL_22:
    if ( (dest & 1) == 0 )
      goto LABEL_23;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v28);
  if ( (dest & 1) == 0 )
  {
LABEL_23:
    if ( (v24 & 1) == 0 )
      goto LABEL_24;
LABEL_31:
    operator delete(s);
    if ( (v29[0] & 1) == 0 )
      return this;
    goto LABEL_25;
  }
LABEL_30:
  operator delete(v20);
  if ( (v24 & 1) != 0 )
    goto LABEL_31;
LABEL_24:
  if ( (v29[0] & 1) != 0 )
LABEL_25:
    operator delete(ptr);
  return this;
}


// Address: 0x14646a0 | Name: _ZN23ApiUsersUrlConstruction34constructEconomyPurchaseProductUrlEl
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructEconomyPurchaseProductUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2)
{
  __m128i *v3; // rax
  const char *p_str; // rsi
  size_t v5; // rdx
  const char *v6; // rsi
  size_t v7; // rdx
  unsigned __int8 v9; // [rsp+8h] [rbp-270h] BYREF
  char __str; // [rsp+9h] [rbp-26Fh] BYREF
  size_t v11; // [rsp+10h] [rbp-268h]
  void *v12; // [rsp+18h] [rbp-260h]
  __int128 v13; // [rsp+20h] [rbp-258h] BYREF
  void *ptr; // [rsp+30h] [rbp-248h]
  __int128 v15; // [rsp+40h] [rbp-238h]
  void *v16; // [rsp+50h] [rbp-228h]
  __int128 v17; // [rsp+60h] [rbp-218h]
  void *v18; // [rsp+70h] [rbp-208h]
  __int128 v19; // [rsp+80h] [rbp-1F8h]
  void *v20; // [rsp+90h] [rbp-1E8h]
  unsigned __int8 v21; // [rsp+A0h] [rbp-1D8h] BYREF
  char v22; // [rsp+A1h] [rbp-1D7h] BYREF
  size_t v23; // [rsp+A8h] [rbp-1D0h]
  void *v24; // [rsp+B0h] [rbp-1C8h]
  char v25; // [rsp+B8h] [rbp-1C0h]
  void *v26; // [rsp+C8h] [rbp-1B0h]
  char v27; // [rsp+D0h] [rbp-1A8h]
  void *v28; // [rsp+E0h] [rbp-198h]
  char v29; // [rsp+E8h] [rbp-190h]
  void *v30; // [rsp+F8h] [rbp-180h]
  char v31; // [rsp+100h] [rbp-178h]
  void *v32; // [rsp+110h] [rbp-168h]
  char v33; // [rsp+118h] [rbp-160h]
  void *v34; // [rsp+128h] [rbp-150h]
  __int128 v35; // [rsp+130h] [rbp-148h] BYREF
  int *v36; // [rsp+140h] [rbp-138h] BYREF
  _QWORD v37[8]; // [rsp+148h] [rbp-130h] BYREF
  __int128 v38; // [rsp+188h] [rbp-F0h]
  void *v39[2]; // [rsp+198h] [rbp-E0h]
  int v40; // [rsp+1A8h] [rbp-D0h]
  _QWORD v41[18]; // [rsp+1B0h] [rbp-C8h] BYREF
  int v42; // [rsp+240h] [rbp-38h]

  v41[0] = &off_2875320;
  v35 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v41, v37);
  v41[17] = 0;
  v42 = -1;
  *(_QWORD *)&v35 = &off_28751B0;
  v41[0] = off_2875200;
  v36 = &off_28751D8;
  std::streambuf::basic_streambuf(v37);
  v37[0] = &off_28753A8;
  *(_OWORD *)v39 = 0;
  v38 = 0;
  v40 = 24;
  v13 = 0;
  ptr = 0;
  strcpy((char *)&v13, "\nhttps");
  getRobloxEconomyHost();
  v3 = (__m128i *)operator new(0x20u);
  v16 = v3;
  v15 = xmmword_3E8C30;
  *v3 = _mm_load_si128((const __m128i *)&xmmword_493CC0);
  strcpy(&v3->m128i_i8[15], "roducts/");
  v19 = 0;
  v20 = 0;
  v17 = 0;
  v18 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v21);
  RBX::Url::asString((RBX::Url *)&v9);
  if ( (v9 & 1) != 0 )
  {
    p_str = (const char *)v12;
    v5 = v11;
  }
  else
  {
    v5 = (unsigned __int64)v9 >> 1;
    p_str = &__str;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v36, p_str, v5);
  if ( (v9 & 1) != 0 )
  {
    operator delete(v12);
    if ( (v31 & 1) == 0 )
    {
LABEL_6:
      if ( (v29 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_20;
    }
  }
  else if ( (v31 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_7:
    if ( (v27 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_8:
    if ( (v25 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_9:
    if ( (v21 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v26);
  if ( (v21 & 1) == 0 )
  {
LABEL_10:
    if ( (v17 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v24);
  if ( (v17 & 1) == 0 )
  {
LABEL_11:
    if ( (v19 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v18);
  if ( (v19 & 1) == 0 )
  {
LABEL_12:
    if ( (v15 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v20);
  if ( (v15 & 1) == 0 )
  {
LABEL_13:
    if ( (v33 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v16);
  if ( (v33 & 1) == 0 )
  {
LABEL_14:
    if ( (v13 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
LABEL_27:
  operator delete(v34);
  if ( (v13 & 1) != 0 )
LABEL_15:
    operator delete(ptr);
LABEL_16:
  RBX::format((RBX *)&v9, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v21);
  if ( (v21 & 1) != 0 )
  {
    v6 = (const char *)v24;
    v7 = v23;
  }
  else
  {
    v7 = (unsigned __int64)v21 >> 1;
    v6 = &v22;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v36, v6, v7);
  if ( (v21 & 1) != 0 )
    operator delete(v24);
  if ( (v9 & 1) != 0 )
    operator delete(v12);
  std::stringbuf::str((__int64)this, (__int64)v37);
  *(_QWORD *)&v35 = &off_28751B0;
  v41[0] = off_2875200;
  v36 = &off_28751D8;
  v37[0] = &off_28753A8;
  if ( (v38 & 1) != 0 )
    operator delete(v39[0]);
  std::streambuf::~streambuf(v37);
  std::iostream::~iostream(&v35, off_2875218);
  std::ios::~ios(v41);
  return this;
}


// Address: 0x1464de0 | Name: _ZN23ApiUsersUrlConstruction28constructPlanSubscriptionUrlEv
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructPlanSubscriptionUrl(
        ApiUsersUrlConstruction *this)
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

  getRobloxApisHost();
  v2 = (char *)operator new(0x30u);
  strcpy(v2, "/developer-subscriptions/v1/subscriptions");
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


// Address: 0x14651e0 | Name: _ZN23ApiUsersUrlConstruction30constructIsPlayerSubscribedUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructIsPlayerSubscribedUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // [rsp+30h] [rbp-D8h]
  char v5; // [rsp+58h] [rbp-B0h]
  void *v6; // [rsp+68h] [rbp-A0h]
  _BYTE v7[16]; // [rsp+70h] [rbp-98h] BYREF
  void *ptr; // [rsp+80h] [rbp-88h]
  _BYTE v9[16]; // [rsp+88h] [rbp-80h] BYREF
  void *v10; // [rsp+98h] [rbp-70h]
  char v11; // [rsp+A0h] [rbp-68h]
  void *v12; // [rsp+B0h] [rbp-58h]
  char v13; // [rsp+B8h] [rbp-50h]
  void *v14; // [rsp+C8h] [rbp-40h]
  char v15; // [rsp+D0h] [rbp-38h]
  void *v16; // [rsp+E0h] [rbp-28h]
  char v17; // [rsp+E8h] [rbp-20h]
  void *v18; // [rsp+F8h] [rbp-10h]

  RBX::format((RBX *)v7, (const char *)&stru_407F28.cframe0.rotation.elt[1][1] + 3, a2, a3);
  getRobloxApisHost();
  v4 = (char *)operator new(0x30u);
  strcpy(v4, "/developer-subscriptions/v1/subscriptions");
  RBX::Url::fromComponents((RBX::Url *)v9);
  RBX::Url::asString(this);
  if ( (v17 & 1) != 0 )
  {
    operator delete(v18);
    if ( (v15 & 1) == 0 )
    {
LABEL_3:
      if ( (v13 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_12;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_4:
    if ( (v11 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_13;
  }
LABEL_12:
  operator delete(v14);
  if ( (v11 & 1) == 0 )
  {
LABEL_5:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_15;
LABEL_14:
    operator delete(v10);
    goto LABEL_15;
  }
LABEL_13:
  operator delete(v12);
  if ( (v9[0] & 1) != 0 )
    goto LABEL_14;
LABEL_15:
  operator delete(v4);
  if ( (v5 & 1) != 0 )
    operator delete(v6);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x14655d0 | Name: _ZN23ApiUsersUrlConstruction23constructFetchOutfitUrlEl
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructFetchOutfitUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rcx
  char v4; // [rsp+18h] [rbp-110h] BYREF
  char v5; // [rsp+19h] [rbp-10Fh] BYREF
  void *v6; // [rsp+28h] [rbp-100h]
  __int128 v7; // [rsp+30h] [rbp-F8h]
  void *v8; // [rsp+40h] [rbp-E8h]
  __int128 v9; // [rsp+50h] [rbp-D8h]
  void *v10; // [rsp+60h] [rbp-C8h]
  _BYTE v11[16]; // [rsp+70h] [rbp-B8h] BYREF
  void *v12; // [rsp+80h] [rbp-A8h]
  char v13; // [rsp+88h] [rbp-A0h]
  void *v14; // [rsp+98h] [rbp-90h]
  _BYTE v15[16]; // [rsp+A0h] [rbp-88h] BYREF
  void *ptr; // [rsp+B0h] [rbp-78h]
  char v17; // [rsp+B8h] [rbp-70h]
  void *v18; // [rsp+C8h] [rbp-60h]
  char v19; // [rsp+D0h] [rbp-58h]
  void *v20; // [rsp+E0h] [rbp-48h]
  char v21; // [rsp+E8h] [rbp-40h]
  void *v22; // [rsp+F8h] [rbp-30h]
  char v23; // [rsp+100h] [rbp-28h]
  void *v24; // [rsp+110h] [rbp-18h]

  RBX::format((RBX *)v15, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  getRobloxAvatarHost();
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v11, "%s%s/details", "/v1/outfits/", v2);
  v9 = 0;
  v10 = 0;
  v7 = 0;
  v8 = 0;
  RBX::Url::fromComponents((RBX::Url *)v15);
  RBX::Url::asString(this);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v21 & 1) == 0 )
    {
LABEL_8:
      if ( (v19 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_20;
    }
  }
  else if ( (v21 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_9:
    if ( (v17 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_10:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v18);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v7 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(ptr);
  if ( (v7 & 1) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v8);
  if ( (v9 & 1) == 0 )
  {
LABEL_13:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_14;
LABEL_25:
    operator delete(v12);
    if ( (v13 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_26;
  }
LABEL_24:
  operator delete(v10);
  if ( (v11[0] & 1) != 0 )
    goto LABEL_25;
LABEL_14:
  if ( (v13 & 1) == 0 )
    goto LABEL_15;
LABEL_26:
  operator delete(v14);
LABEL_15:
  if ( (v4 & 1) != 0 )
    operator delete(v6);
  return this;
}


// Address: 0x1465a50 | Name: _ZN23ApiUsersUrlConstruction26constructFetchCharacterUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructFetchCharacterUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
  char *v7; // [rsp+30h] [rbp-148h]
  char v8; // [rsp+40h] [rbp-138h] BYREF
  char v9; // [rsp+41h] [rbp-137h] BYREF
  void *v10; // [rsp+50h] [rbp-128h]
  char v11; // [rsp+58h] [rbp-120h] BYREF
  char v12; // [rsp+59h] [rbp-11Fh] BYREF
  void *v13; // [rsp+68h] [rbp-110h]
  __int128 v14; // [rsp+70h] [rbp-108h]
  void *v15; // [rsp+80h] [rbp-F8h]
  _BYTE v16[16]; // [rsp+88h] [rbp-F0h] BYREF
  void *v17; // [rsp+98h] [rbp-E0h]
  _BYTE v18[16]; // [rsp+A0h] [rbp-D8h] BYREF
  void *v19; // [rsp+B0h] [rbp-C8h]
  _BYTE v20[16]; // [rsp+B8h] [rbp-C0h] BYREF
  void *v21; // [rsp+C8h] [rbp-B0h]
  char v22; // [rsp+D0h] [rbp-A8h]
  void *v23; // [rsp+E0h] [rbp-98h]
  _BYTE v24[16]; // [rsp+E8h] [rbp-90h] BYREF
  void *v25; // [rsp+F8h] [rbp-80h]
  char v26; // [rsp+100h] [rbp-78h]
  void *v27; // [rsp+110h] [rbp-68h]
  char v28; // [rsp+118h] [rbp-60h]
  void *v29; // [rsp+128h] [rbp-50h]
  char v30; // [rsp+130h] [rbp-48h]
  void *v31; // [rsp+140h] [rbp-38h]
  char v32; // [rsp+148h] [rbp-30h]
  void *v33; // [rsp+158h] [rbp-20h]

  getRobloxAssetgameHost();
  v7 = (char *)operator new(0x20u);
  strcpy(v7, "/Asset/CharacterFetch.ashx");
  RBX::format((RBX *)v18, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v11);
  if ( (v11 & 1) != 0 )
    v4 = (const char *)v13;
  else
    v4 = &v12;
  RBX::format((RBX *)v16, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v8);
  if ( (v8 & 1) != 0 )
    v5 = (const char *)v10;
  else
    v5 = &v9;
  RBX::format((RBX *)v20, "userId=%s&placeId=%s", v4, v5);
  v14 = 0;
  v15 = 0;
  RBX::Url::fromComponents((RBX::Url *)v24);
  RBX::Url::asString(this);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v33);
    if ( (v30 & 1) == 0 )
    {
LABEL_9:
      if ( (v28 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_22;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_10:
    if ( (v26 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_11:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v27);
  if ( (v24[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v14 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v25);
  if ( (v14 & 1) == 0 )
  {
LABEL_13:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v15);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v8 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v21);
  if ( (v8 & 1) == 0 )
  {
LABEL_15:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v10);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v11 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v17);
  if ( (v11 & 1) == 0 )
  {
LABEL_17:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_31;
LABEL_30:
    operator delete(v19);
    goto LABEL_31;
  }
LABEL_29:
  operator delete(v13);
  if ( (v18[0] & 1) != 0 )
    goto LABEL_30;
LABEL_31:
  operator delete(v7);
  if ( (v22 & 1) != 0 )
    operator delete(v23);
  return this;
}


// Address: 0x1466080 | Name: _ZN23ApiUsersUrlConstruction40constructFetchCharacterAppearanceInfoUrlEl
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructFetchCharacterAppearanceInfoUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  _BYTE v5[16]; // [rsp+58h] [rbp-130h] BYREF
  void *v6; // [rsp+68h] [rbp-120h]
  _BYTE v7[16]; // [rsp+70h] [rbp-118h] BYREF
  void *v8; // [rsp+80h] [rbp-108h]
  _BYTE v9[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v10; // [rsp+98h] [rbp-F0h]
  _BYTE v11[16]; // [rsp+A0h] [rbp-E8h] BYREF
  void *v12; // [rsp+B0h] [rbp-D8h]
  char v13; // [rsp+B8h] [rbp-D0h]
  void *v14; // [rsp+C8h] [rbp-C0h]
  char v15; // [rsp+D0h] [rbp-B8h]
  void *v16; // [rsp+E0h] [rbp-A8h]
  char v17; // [rsp+E8h] [rbp-A0h]
  void *v18; // [rsp+F8h] [rbp-90h]
  _BYTE v19[16]; // [rsp+100h] [rbp-88h] BYREF
  void *v20; // [rsp+110h] [rbp-78h]
  char v21; // [rsp+118h] [rbp-70h]
  void *v22; // [rsp+128h] [rbp-60h]
  char v23; // [rsp+130h] [rbp-58h]
  void *v24; // [rsp+140h] [rbp-48h]
  char v25; // [rsp+148h] [rbp-40h]
  void *v26; // [rsp+158h] [rbp-30h]
  char v27; // [rsp+160h] [rbp-28h]
  void *v28; // [rsp+170h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v9, v3);
  ReplaceTopSubdomain(v7, v11, "avatar");
  RBX::format((RBX *)v5, "/v1/users/%lld/avatar", a2);
  RBX::Url::fromComponents((RBX::Url *)v19);
  RBX::Url::asString(this);
  if ( (v27 & 1) != 0 )
  {
    operator delete(v28);
    if ( (v25 & 1) == 0 )
    {
LABEL_6:
      if ( (v23 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_19;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_7:
    if ( (v21 & 1) == 0 )
      goto LABEL_8;
LABEL_20:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_21;
  }
LABEL_19:
  operator delete(v24);
  if ( (v21 & 1) != 0 )
    goto LABEL_20;
LABEL_8:
  if ( (v19[0] & 1) == 0 )
    goto LABEL_9;
LABEL_21:
  operator delete(v20);
LABEL_9:
  if ( (v5[0] & 1) != 0 )
  {
    operator delete(v6);
    if ( (v7[0] & 1) == 0 )
    {
LABEL_11:
      if ( (v17 & 1) == 0 )
        goto LABEL_12;
      goto LABEL_24;
    }
  }
  else if ( (v7[0] & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v8);
  if ( (v17 & 1) == 0 )
  {
LABEL_12:
    if ( (v15 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_13:
    if ( (v13 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_14:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_15;
LABEL_27:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      return this;
LABEL_28:
    operator delete(v10);
    return this;
  }
LABEL_26:
  operator delete(v14);
  if ( (v11[0] & 1) != 0 )
    goto LABEL_27;
LABEL_15:
  if ( (v9[0] & 1) != 0 )
    goto LABEL_28;
  return this;
}


// Address: 0x1466620 | Name: _ZN23ApiUsersUrlConstruction35constructFetchNextInventoryChunkUrlEllRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUsersUrlConstruction::constructFetchNextInventoryChunkUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v6; // rbx
  _BYTE v8[16]; // [rsp+60h] [rbp-C8h] BYREF
  void *v9; // [rsp+70h] [rbp-B8h]
  char v10; // [rsp+78h] [rbp-B0h]
  void *v11; // [rsp+88h] [rbp-A0h]
  _BYTE v12[16]; // [rsp+90h] [rbp-98h] BYREF
  void *v13; // [rsp+A0h] [rbp-88h]
  char v14; // [rsp+A8h] [rbp-80h]
  void *v15; // [rsp+B8h] [rbp-70h]
  char v16; // [rsp+C0h] [rbp-68h]
  void *v17; // [rsp+D0h] [rbp-58h]
  char v18; // [rsp+D8h] [rbp-50h]
  void *v19; // [rsp+E8h] [rbp-40h]
  char v20; // [rsp+F0h] [rbp-38h]
  void *v21; // [rsp+100h] [rbp-28h]

  getRobloxInventoryHost();
  if ( (*(_BYTE *)a4 & 1) != 0 )
    v6 = *(const char **)(a4 + 16);
  else
    v6 = (const char *)(a4 + 1);
  RBX::format((RBX *)v8, "v2/users/%lld/inventory/%lld?limit=50&cursor=%s", a3, a2, v6);
  RBX::Url::fromComponents((RBX::Url *)v12);
  RBX::Url::asString(this);
  if ( (v20 & 1) != 0 )
  {
    operator delete(v21);
    if ( (v18 & 1) == 0 )
    {
LABEL_6:
      if ( (v16 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_14;
    }
  }
  else if ( (v18 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v19);
  if ( (v16 & 1) == 0 )
  {
LABEL_7:
    if ( (v14 & 1) == 0 )
      goto LABEL_8;
LABEL_15:
    operator delete(v15);
    if ( (v12[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_16;
  }
LABEL_14:
  operator delete(v17);
  if ( (v14 & 1) != 0 )
    goto LABEL_15;
LABEL_8:
  if ( (v12[0] & 1) == 0 )
    goto LABEL_9;
LABEL_16:
  operator delete(v13);
LABEL_9:
  if ( (v8[0] & 1) != 0 )
  {
    operator delete(v9);
    if ( (v10 & 1) == 0 )
      return this;
LABEL_18:
    operator delete(v11);
    return this;
  }
  if ( (v10 & 1) != 0 )
    goto LABEL_18;
  return this;
}


// Address: 0x14669f0 | Name: _ZN23ApiUsersUrlConstruction46constructFetchNextInventoryChunkUrl_DeprecatedEllRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUsersUrlConstruction::constructFetchNextInventoryChunkUrl_Deprecated(
        RBX::Url *this,
        __int64 a2,
        __int64 a3)
{
  const std::string *BaseURL; // rax
  const char *v5; // rax
  char *v6; // r13
  char v7; // bp
  char *v8; // rbx
  __int64 v9; // r9
  char *v10; // r8
  __int128 v12; // [rsp+0h] [rbp-208h] BYREF
  void *ptr; // [rsp+10h] [rbp-1F8h]
  __int128 v14; // [rsp+20h] [rbp-1E8h]
  void *v15; // [rsp+30h] [rbp-1D8h]
  char v16; // [rsp+38h] [rbp-1D0h] BYREF
  char v17; // [rsp+39h] [rbp-1CFh] BYREF
  void *v18; // [rsp+48h] [rbp-1C0h]
  char v19; // [rsp+50h] [rbp-1B8h] BYREF
  char v20; // [rsp+51h] [rbp-1B7h] BYREF
  void *v21; // [rsp+60h] [rbp-1A8h]
  char v22; // [rsp+68h] [rbp-1A0h] BYREF
  char v23; // [rsp+69h] [rbp-19Fh] BYREF
  void *v24; // [rsp+78h] [rbp-190h]
  __int128 v25; // [rsp+80h] [rbp-188h]
  void *v26; // [rsp+90h] [rbp-178h]
  _BYTE v27[16]; // [rsp+A0h] [rbp-168h] BYREF
  void *v28; // [rsp+B0h] [rbp-158h]
  _BYTE v29[16]; // [rsp+B8h] [rbp-150h] BYREF
  void *v30; // [rsp+C8h] [rbp-140h]
  _BYTE v31[16]; // [rsp+D0h] [rbp-138h] BYREF
  void *v32; // [rsp+E0h] [rbp-128h]
  _BYTE v33[16]; // [rsp+E8h] [rbp-120h] BYREF
  void *v34; // [rsp+F8h] [rbp-110h]
  char v35; // [rsp+100h] [rbp-108h]
  void *v36; // [rsp+110h] [rbp-F8h]
  char v37; // [rsp+118h] [rbp-F0h]
  void *v38; // [rsp+128h] [rbp-E0h]
  char v39; // [rsp+130h] [rbp-D8h]
  void *v40; // [rsp+140h] [rbp-C8h]
  char v41; // [rsp+148h] [rbp-C0h]
  void *v42; // [rsp+158h] [rbp-B0h]
  _BYTE v43[16]; // [rsp+160h] [rbp-A8h] BYREF
  void *v44; // [rsp+170h] [rbp-98h]
  char v45; // [rsp+178h] [rbp-90h]
  void *v46; // [rsp+188h] [rbp-80h]
  char v47; // [rsp+190h] [rbp-78h]
  void *v48; // [rsp+1A0h] [rbp-68h]
  char v49; // [rsp+1A8h] [rbp-60h]
  void *v50; // [rsp+1B8h] [rbp-50h]
  char v51; // [rsp+1C0h] [rbp-48h]
  void *v52; // [rsp+1D0h] [rbp-38h]

  v12 = 0;
  ptr = 0;
  strcpy((char *)&v12, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v5 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v5 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v33, v5);
  v15 = operator new(0x20u);
  v14 = *(_OWORD *)&errorFunction.vtable;
  strcpy((char *)v15, "/users/inventory/list-json");
  RBX::format((RBX *)v29, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v22);
  if ( (v22 & 1) != 0 )
    v6 = (char *)v24;
  else
    v6 = &v23;
  RBX::format((RBX *)v27, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v19);
  v7 = v19;
  v8 = (char *)v21;
  RBX::Url::urlEncode((RBX::Url *)&v16);
  if ( (v7 & 1) == 0 )
    v8 = &v20;
  if ( (v16 & 1) != 0 )
    v10 = (char *)v18;
  else
    v10 = &v17;
  RBX::format((RBX *)v31, (const char *)&stru_407F28.cframe1.rotation.elt[0][2] + 1, v6, v8, v10, v9, v12);
  v25 = 0;
  v26 = 0;
  RBX::Url::fromComponents((RBX::Url *)v43);
  RBX::Url::asString(this);
  if ( (v51 & 1) != 0 )
  {
    operator delete(v52);
    if ( (v49 & 1) == 0 )
    {
LABEL_14:
      if ( (v47 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_35;
    }
  }
  else if ( (v49 & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v50);
  if ( (v47 & 1) == 0 )
  {
LABEL_15:
    if ( (v45 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v48);
  if ( (v45 & 1) == 0 )
  {
LABEL_16:
    if ( (v43[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v46);
  if ( (v43[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v25 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v44);
  if ( (v25 & 1) == 0 )
  {
LABEL_18:
    if ( (v31[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v26);
  if ( (v31[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v16 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v32);
  if ( (v16 & 1) == 0 )
  {
LABEL_20:
    if ( (v19 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v18);
  if ( (v19 & 1) == 0 )
  {
LABEL_21:
    if ( (v27[0] & 1) == 0 )
      goto LABEL_22;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v21);
  if ( (v27[0] & 1) == 0 )
  {
LABEL_22:
    if ( (v22 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v28);
  if ( (v22 & 1) == 0 )
  {
LABEL_23:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_24;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v24);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_24:
    if ( (v14 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v30);
  if ( (v14 & 1) == 0 )
  {
LABEL_25:
    if ( (v41 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v15);
  if ( (v41 & 1) == 0 )
  {
LABEL_26:
    if ( (v39 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v42);
  if ( (v39 & 1) == 0 )
  {
LABEL_27:
    if ( (v37 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v40);
  if ( (v37 & 1) == 0 )
  {
LABEL_28:
    if ( (v35 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_49;
  }
LABEL_48:
  operator delete(v38);
  if ( (v35 & 1) == 0 )
  {
LABEL_29:
    if ( (v33[0] & 1) == 0 )
      goto LABEL_30;
LABEL_50:
    operator delete(v34);
    if ( (v12 & 1) == 0 )
      return this;
    goto LABEL_31;
  }
LABEL_49:
  operator delete(v36);
  if ( (v33[0] & 1) != 0 )
    goto LABEL_50;
LABEL_30:
  if ( (v12 & 1) != 0 )
LABEL_31:
    operator delete(ptr);
  return this;
}


// Address: 0x1467210 | Name: _ZN23ApiUsersUrlConstruction21constructCanManageUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructCanManageUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
  char v7; // [rsp+20h] [rbp-158h] BYREF
  char v8; // [rsp+21h] [rbp-157h] BYREF
  void *v9; // [rsp+30h] [rbp-148h]
  char v10; // [rsp+38h] [rbp-140h] BYREF
  char v11; // [rsp+39h] [rbp-13Fh] BYREF
  void *v12; // [rsp+48h] [rbp-130h]
  __int128 v13; // [rsp+50h] [rbp-128h]
  void *v14; // [rsp+60h] [rbp-118h]
  __int128 v15; // [rsp+70h] [rbp-108h]
  void *v16; // [rsp+80h] [rbp-F8h]
  _BYTE v17[16]; // [rsp+88h] [rbp-F0h] BYREF
  void *v18; // [rsp+98h] [rbp-E0h]
  _BYTE v19[16]; // [rsp+A0h] [rbp-D8h] BYREF
  void *v20; // [rsp+B0h] [rbp-C8h]
  _BYTE v21[16]; // [rsp+B8h] [rbp-C0h] BYREF
  void *v22; // [rsp+C8h] [rbp-B0h]
  char v23; // [rsp+D0h] [rbp-A8h]
  void *v24; // [rsp+E0h] [rbp-98h]
  _BYTE v25[16]; // [rsp+E8h] [rbp-90h] BYREF
  void *v26; // [rsp+F8h] [rbp-80h]
  char v27; // [rsp+100h] [rbp-78h]
  void *v28; // [rsp+110h] [rbp-68h]
  char v29; // [rsp+118h] [rbp-60h]
  void *v30; // [rsp+128h] [rbp-50h]
  char v31; // [rsp+130h] [rbp-48h]
  void *v32; // [rsp+140h] [rbp-38h]
  char v33; // [rsp+148h] [rbp-30h]
  void *v34; // [rsp+158h] [rbp-20h]

  getRobloxApiHost();
  RBX::format((RBX *)v19, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v10);
  if ( (v10 & 1) != 0 )
    v4 = (const char *)v12;
  else
    v4 = &v11;
  RBX::format((RBX *)v17, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v5 = (const char *)v9;
  else
    v5 = &v8;
  RBX::format((RBX *)v21, "/users/%s/canmanage/%s", v4, v5);
  v15 = 0;
  v16 = 0;
  v13 = 0;
  v14 = 0;
  RBX::Url::fromComponents((RBX::Url *)v25);
  RBX::Url::asString(this);
  if ( (v33 & 1) != 0 )
  {
    operator delete(v34);
    if ( (v31 & 1) == 0 )
    {
LABEL_9:
      if ( (v29 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_23;
    }
  }
  else if ( (v31 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_10:
    if ( (v27 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_11:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v28);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v13 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v26);
  if ( (v13 & 1) == 0 )
  {
LABEL_13:
    if ( (v15 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v14);
  if ( (v15 & 1) == 0 )
  {
LABEL_14:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v16);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v7 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v22);
  if ( (v7 & 1) == 0 )
  {
LABEL_16:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v9);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v10 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v18);
  if ( (v10 & 1) == 0 )
  {
LABEL_18:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_19;
LABEL_32:
    operator delete(v20);
    if ( (v23 & 1) == 0 )
      return this;
LABEL_33:
    operator delete(v24);
    return this;
  }
LABEL_31:
  operator delete(v12);
  if ( (v19[0] & 1) != 0 )
    goto LABEL_32;
LABEL_19:
  if ( (v23 & 1) != 0 )
    goto LABEL_33;
  return this;
}


// Address: 0x14677f0 | Name: _ZN23ApiUsersUrlConstruction27constructPlayerOwnsAssetUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructPlayerOwnsAssetUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // rbx
  char *v5; // rcx
  void *v7[3]; // [rsp+0h] [rbp-178h] BYREF
  __int128 v8; // [rsp+20h] [rbp-158h] BYREF
  void *ptr; // [rsp+30h] [rbp-148h]
  char v10; // [rsp+40h] [rbp-138h] BYREF
  char v11; // [rsp+41h] [rbp-137h] BYREF
  void *v12; // [rsp+50h] [rbp-128h]
  char v13; // [rsp+58h] [rbp-120h] BYREF
  char v14; // [rsp+59h] [rbp-11Fh] BYREF
  void *v15; // [rsp+68h] [rbp-110h]
  __int128 v16; // [rsp+70h] [rbp-108h]
  void *v17; // [rsp+80h] [rbp-F8h]
  _BYTE v18[16]; // [rsp+88h] [rbp-F0h] BYREF
  void *v19; // [rsp+98h] [rbp-E0h]
  _BYTE v20[16]; // [rsp+A0h] [rbp-D8h] BYREF
  void *v21; // [rsp+B0h] [rbp-C8h]
  _BYTE v22[16]; // [rsp+B8h] [rbp-C0h] BYREF
  void *v23; // [rsp+C8h] [rbp-B0h]
  char v24; // [rsp+D0h] [rbp-A8h]
  void *v25; // [rsp+E0h] [rbp-98h]
  _BYTE v26[16]; // [rsp+E8h] [rbp-90h] BYREF
  void *v27; // [rsp+F8h] [rbp-80h]
  char v28; // [rsp+100h] [rbp-78h]
  void *v29; // [rsp+110h] [rbp-68h]
  char v30; // [rsp+118h] [rbp-60h]
  void *v31; // [rsp+128h] [rbp-50h]
  char v32; // [rsp+130h] [rbp-48h]
  void *v33; // [rsp+140h] [rbp-38h]
  char v34; // [rsp+148h] [rbp-30h]
  void *v35; // [rsp+158h] [rbp-20h]

  v8 = 0;
  ptr = 0;
  strcpy((char *)&v8, "\nhttps");
  getRobloxApiHost();
  strcpy((char *)&v7[2] + 1, "set");
  BYTE5(v7[2]) = 0;
  HIWORD(v7[2]) = 0;
  strcpy((char *)v7, "&/ownership/hasa");
  RBX::format((RBX *)v20, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v13);
  if ( (v13 & 1) != 0 )
    v4 = (char *)v15;
  else
    v4 = &v14;
  RBX::format((RBX *)v18, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v10);
  if ( (v10 & 1) != 0 )
    v5 = (char *)v12;
  else
    v5 = &v11;
  RBX::format((RBX *)v22, (const char *)&stru_446962.unequipAccoutrementSignal.connectionSignal.head.px + 4, v4, v5);
  v16 = 0;
  v17 = 0;
  RBX::Url::fromComponents((RBX::Url *)v26);
  RBX::Url::asString(this);
  if ( (v34 & 1) != 0 )
  {
    operator delete(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_9:
      if ( (v30 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_25;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v33);
  if ( (v30 & 1) == 0 )
  {
LABEL_10:
    if ( (v28 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_11:
    if ( (v26[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v29);
  if ( (v26[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v16 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v27);
  if ( (v16 & 1) == 0 )
  {
LABEL_13:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v17);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v10 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v23);
  if ( (v10 & 1) == 0 )
  {
LABEL_15:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v12);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v13 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v19);
  if ( (v13 & 1) == 0 )
  {
LABEL_17:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v15);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_18:
    if ( ((__int64)v7[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v21);
  if ( ((__int64)v7[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v24 & 1) == 0 )
      goto LABEL_20;
LABEL_35:
    operator delete(v25);
    if ( (v8 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_34:
  operator delete(v7[2]);
  if ( (v24 & 1) != 0 )
    goto LABEL_35;
LABEL_20:
  if ( (v8 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x1467df0 | Name: _ZN23ApiUsersUrlConstruction35constructPlayerOwnsAssetUrlPathOnlyEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructPlayerOwnsAssetUrlPathOnly(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // rbx
  char *v5; // rcx
  __int64 v6; // rax
  void *v8[3]; // [rsp+0h] [rbp-198h] BYREF
  char v9; // [rsp+20h] [rbp-178h] BYREF
  char v10; // [rsp+21h] [rbp-177h] BYREF
  void *v11; // [rsp+30h] [rbp-168h]
  char v12; // [rsp+38h] [rbp-160h] BYREF
  char v13; // [rsp+39h] [rbp-15Fh] BYREF
  void *v14; // [rsp+48h] [rbp-150h]
  __int128 v15; // [rsp+50h] [rbp-148h]
  void *v16; // [rsp+60h] [rbp-138h]
  __int128 v17; // [rsp+70h] [rbp-128h]
  void *v18; // [rsp+80h] [rbp-118h]
  __int128 v19; // [rsp+90h] [rbp-108h]
  void *ptr; // [rsp+A0h] [rbp-F8h]
  _BYTE v21[16]; // [rsp+A8h] [rbp-F0h] BYREF
  void *v22; // [rsp+B8h] [rbp-E0h]
  _BYTE v23[16]; // [rsp+C0h] [rbp-D8h] BYREF
  void *v24; // [rsp+D0h] [rbp-C8h]
  _BYTE v25[16]; // [rsp+D8h] [rbp-C0h] BYREF
  void *v26; // [rsp+E8h] [rbp-B0h]
  _BYTE v27[16]; // [rsp+F0h] [rbp-A8h] BYREF
  void *v28; // [rsp+100h] [rbp-98h]
  _BYTE v29[16]; // [rsp+108h] [rbp-90h] BYREF
  void *v30; // [rsp+118h] [rbp-80h]
  char v31; // [rsp+120h] [rbp-78h]
  void *v32; // [rsp+130h] [rbp-68h]
  char v33; // [rsp+138h] [rbp-60h]
  void *v34; // [rsp+148h] [rbp-50h]
  char v35; // [rsp+150h] [rbp-48h]
  void *v36; // [rsp+160h] [rbp-38h]
  char v37; // [rsp+168h] [rbp-30h]
  void *v38; // [rsp+178h] [rbp-20h]

  v19 = 0;
  ptr = 0;
  v17 = 0;
  v18 = 0;
  strcpy((char *)&v8[2] + 1, "set");
  BYTE5(v8[2]) = 0;
  HIWORD(v8[2]) = 0;
  strcpy((char *)v8, "&/ownership/hasa");
  RBX::format((RBX *)v23, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v12);
  if ( (v12 & 1) != 0 )
    v4 = (char *)v14;
  else
    v4 = &v13;
  RBX::format((RBX *)v21, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v9);
  if ( (v9 & 1) != 0 )
    v5 = (char *)v11;
  else
    v5 = &v10;
  RBX::format((RBX *)v25, (const char *)&stru_446962.unequipAccoutrementSignal.connectionSignal.head.px + 4, v4, v5);
  v15 = 0;
  v16 = 0;
  RBX::Url::fromComponents((RBX::Url *)v29);
  RBX::Url::asString((RBX::Url *)v27);
  v6 = std::string::erase(v27, 0, 1);
  std::string::basic_string(this, v6);
  if ( (v27[0] & 1) != 0 )
  {
    operator delete(v28);
    if ( (v37 & 1) == 0 )
    {
LABEL_9:
      if ( (v35 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_26;
    }
  }
  else if ( (v37 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v38);
  if ( (v35 & 1) == 0 )
  {
LABEL_10:
    if ( (v33 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_11:
    if ( (v31 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_12:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v15 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v30);
  if ( (v15 & 1) == 0 )
  {
LABEL_14:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v16);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v9 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v26);
  if ( (v9 & 1) == 0 )
  {
LABEL_16:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v11);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v12 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v22);
  if ( (v12 & 1) == 0 )
  {
LABEL_18:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v14);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_19:
    if ( ((__int64)v8[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v24);
  if ( ((__int64)v8[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v17 & 1) == 0 )
      goto LABEL_21;
LABEL_37:
    operator delete(v18);
    if ( (v19 & 1) == 0 )
      return this;
    goto LABEL_22;
  }
LABEL_36:
  operator delete(v8[2]);
  if ( (v17 & 1) != 0 )
    goto LABEL_37;
LABEL_21:
  if ( (v19 & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return this;
}


// Address: 0x1468470 | Name: _ZN23ApiUsersUrlConstruction25constructPlayerHasPassUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructPlayerHasPassUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v5; // [rsp+30h] [rbp-E8h]
  _BYTE v6[16]; // [rsp+58h] [rbp-C0h] BYREF
  void *v7; // [rsp+68h] [rbp-B0h]
  char v8; // [rsp+70h] [rbp-A8h]
  void *v9; // [rsp+80h] [rbp-98h]
  _BYTE v10[16]; // [rsp+88h] [rbp-90h] BYREF
  void *v11; // [rsp+98h] [rbp-80h]
  char v12; // [rsp+A0h] [rbp-78h]
  void *v13; // [rsp+B0h] [rbp-68h]
  char v14; // [rsp+B8h] [rbp-60h]
  void *v15; // [rsp+C8h] [rbp-50h]
  char v16; // [rsp+D0h] [rbp-48h]
  void *v17; // [rsp+E0h] [rbp-38h]
  char v18; // [rsp+E8h] [rbp-30h]
  void *v19; // [rsp+F8h] [rbp-20h]

  getRobloxAssetgameHost();
  v5 = (char *)operator new(0x30u);
  strcpy(v5, "/Game/GamePass/GamePassHandler.ashx");
  RBX::format((RBX *)v6, "Action=HasPass&UserID=%lld&PassID=%lld", a2, a3);
  RBX::Url::fromComponents((RBX::Url *)v10);
  RBX::Url::asString(this);
  if ( (v18 & 1) != 0 )
  {
    operator delete(v19);
    if ( (v16 & 1) == 0 )
    {
LABEL_3:
      if ( (v14 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v16 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_4:
    if ( (v12 & 1) == 0 )
      goto LABEL_5;
LABEL_12:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v15);
  if ( (v12 & 1) != 0 )
    goto LABEL_12;
LABEL_5:
  if ( (v10[0] & 1) == 0 )
    goto LABEL_6;
LABEL_13:
  operator delete(v11);
LABEL_6:
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  operator delete(v5);
  if ( (v8 & 1) != 0 )
    operator delete(v9);
  return this;
}


// Address: 0x1468880 | Name: _ZN23ApiUsersUrlConstruction28constructUserOwnsGamePassUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructUserOwnsGamePassUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const std::string *BaseURL; // rax
  const char *v5; // rax
  _BYTE v7[16]; // [rsp+60h] [rbp-138h] BYREF
  void *v8; // [rsp+70h] [rbp-128h]
  _BYTE v9[16]; // [rsp+78h] [rbp-120h] BYREF
  void *v10; // [rsp+88h] [rbp-110h]
  _BYTE v11[16]; // [rsp+90h] [rbp-108h] BYREF
  void *v12; // [rsp+A0h] [rbp-F8h]
  _BYTE v13[16]; // [rsp+A8h] [rbp-F0h] BYREF
  void *v14; // [rsp+B8h] [rbp-E0h]
  char v15; // [rsp+C0h] [rbp-D8h]
  void *v16; // [rsp+D0h] [rbp-C8h]
  char v17; // [rsp+D8h] [rbp-C0h]
  void *v18; // [rsp+E8h] [rbp-B0h]
  char v19; // [rsp+F0h] [rbp-A8h]
  void *v20; // [rsp+100h] [rbp-98h]
  _BYTE v21[16]; // [rsp+108h] [rbp-90h] BYREF
  void *v22; // [rsp+118h] [rbp-80h]
  char v23; // [rsp+120h] [rbp-78h]
  void *v24; // [rsp+130h] [rbp-68h]
  char v25; // [rsp+138h] [rbp-60h]
  void *v26; // [rsp+148h] [rbp-50h]
  char v27; // [rsp+150h] [rbp-48h]
  void *v28; // [rsp+160h] [rbp-38h]
  char v29; // [rsp+168h] [rbp-30h]
  void *v30; // [rsp+178h] [rbp-20h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v5 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v5 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v11, v5);
  ReplaceTopSubdomain(v9, v13, "inventory");
  RBX::format((RBX *)v7, "v1/users/%lld/items/gamepass/%lld", a2, a3);
  RBX::Url::fromComponents((RBX::Url *)v21);
  if ( (v7[0] & 1) != 0 )
  {
    operator delete(v8);
    if ( (v9[0] & 1) == 0 )
    {
LABEL_6:
      if ( (v19 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_20;
    }
  }
  else if ( (v9[0] & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v10);
  if ( (v19 & 1) == 0 )
  {
LABEL_7:
    if ( (v17 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_9:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_10;
LABEL_23:
    operator delete(v14);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v16);
  if ( (v13[0] & 1) != 0 )
    goto LABEL_23;
LABEL_10:
  if ( (v11[0] & 1) == 0 )
    goto LABEL_11;
LABEL_24:
  operator delete(v12);
LABEL_11:
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_13:
      if ( (v25 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_27;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_14:
    if ( (v23 & 1) == 0 )
      goto LABEL_15;
LABEL_28:
    operator delete(v24);
    if ( (v21[0] & 1) == 0 )
      return this;
    goto LABEL_16;
  }
LABEL_27:
  operator delete(v26);
  if ( (v23 & 1) != 0 )
    goto LABEL_28;
LABEL_15:
  if ( (v21[0] & 1) != 0 )
LABEL_16:
    operator delete(v22);
  return this;
}


// Address: 0x1468dd0 | Name: _ZN23ApiUsersUrlConstruction33constructLegacyPersistenceLoadUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructLegacyPersistenceLoadUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v5; // [rsp+30h] [rbp-E8h]
  _BYTE v6[16]; // [rsp+58h] [rbp-C0h] BYREF
  void *v7; // [rsp+68h] [rbp-B0h]
  char v8; // [rsp+70h] [rbp-A8h]
  void *v9; // [rsp+80h] [rbp-98h]
  _BYTE v10[16]; // [rsp+88h] [rbp-90h] BYREF
  void *v11; // [rsp+98h] [rbp-80h]
  char v12; // [rsp+A0h] [rbp-78h]
  void *v13; // [rsp+B0h] [rbp-68h]
  char v14; // [rsp+B8h] [rbp-60h]
  void *v15; // [rsp+C8h] [rbp-50h]
  char v16; // [rsp+D0h] [rbp-48h]
  void *v17; // [rsp+E0h] [rbp-38h]
  char v18; // [rsp+E8h] [rbp-30h]
  void *v19; // [rsp+F8h] [rbp-20h]

  getRobloxDataHost();
  v5 = (char *)operator new(0x20u);
  strcpy(v5, "/Persistence/GetBlobUrl.ashx");
  RBX::format((RBX *)v6, "placeid=%lld&userid=%lld", a3, a2);
  RBX::Url::fromComponents((RBX::Url *)v10);
  RBX::Url::asString(this);
  if ( (v18 & 1) != 0 )
  {
    operator delete(v19);
    if ( (v16 & 1) == 0 )
    {
LABEL_3:
      if ( (v14 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v16 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_4:
    if ( (v12 & 1) == 0 )
      goto LABEL_5;
LABEL_12:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v15);
  if ( (v12 & 1) != 0 )
    goto LABEL_12;
LABEL_5:
  if ( (v10[0] & 1) == 0 )
    goto LABEL_6;
LABEL_13:
  operator delete(v11);
LABEL_6:
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  operator delete(v5);
  if ( (v8 & 1) != 0 )
    operator delete(v9);
  return this;
}


// Address: 0x14691d0 | Name: _ZN23ApiUsersUrlConstruction33constructLegacyPersistenceSaveUrlEll
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructLegacyPersistenceSaveUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v5; // [rsp+30h] [rbp-E8h]
  _BYTE v6[16]; // [rsp+58h] [rbp-C0h] BYREF
  void *v7; // [rsp+68h] [rbp-B0h]
  char v8; // [rsp+70h] [rbp-A8h]
  void *v9; // [rsp+80h] [rbp-98h]
  _BYTE v10[16]; // [rsp+88h] [rbp-90h] BYREF
  void *v11; // [rsp+98h] [rbp-80h]
  char v12; // [rsp+A0h] [rbp-78h]
  void *v13; // [rsp+B0h] [rbp-68h]
  char v14; // [rsp+B8h] [rbp-60h]
  void *v15; // [rsp+C8h] [rbp-50h]
  char v16; // [rsp+D0h] [rbp-48h]
  void *v17; // [rsp+E0h] [rbp-38h]
  char v18; // [rsp+E8h] [rbp-30h]
  void *v19; // [rsp+F8h] [rbp-20h]

  getRobloxDataHost();
  v5 = (char *)operator new(0x20u);
  strcpy(v5, "/Persistence/SetBlob.ashx");
  RBX::format((RBX *)v6, "placeid=%lld&userid=%lld", a3, a2);
  RBX::Url::fromComponents((RBX::Url *)v10);
  RBX::Url::asString(this);
  if ( (v18 & 1) != 0 )
  {
    operator delete(v19);
    if ( (v16 & 1) == 0 )
    {
LABEL_3:
      if ( (v14 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v16 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_4:
    if ( (v12 & 1) == 0 )
      goto LABEL_5;
LABEL_12:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v15);
  if ( (v12 & 1) != 0 )
    goto LABEL_12;
LABEL_5:
  if ( (v10[0] & 1) == 0 )
    goto LABEL_6;
LABEL_13:
  operator delete(v11);
LABEL_6:
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  operator delete(v5);
  if ( (v8 & 1) != 0 )
    operator delete(v9);
  return this;
}


// Address: 0x14695d0 | Name: _ZN23ApiUsersUrlConstruction28constructReportGameStatusUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_S8_
RBX::Url *__fastcall ApiUsersUrlConstruction::constructReportGameStatusUrl(RBX::Url *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  const char *v3; // r13
  char v4; // bp
  const char *v5; // rbx
  const char *v6; // r8
  void *v8[3]; // [rsp+0h] [rbp-1D8h] BYREF
  __int128 v9; // [rsp+20h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+30h] [rbp-1A8h]
  char v11; // [rsp+38h] [rbp-1A0h] BYREF
  char v12; // [rsp+39h] [rbp-19Fh] BYREF
  void *v13; // [rsp+48h] [rbp-190h]
  char v14; // [rsp+50h] [rbp-188h] BYREF
  char v15; // [rsp+51h] [rbp-187h] BYREF
  void *v16; // [rsp+60h] [rbp-178h]
  char v17; // [rsp+68h] [rbp-170h] BYREF
  char v18; // [rsp+69h] [rbp-16Fh] BYREF
  void *v19; // [rsp+78h] [rbp-160h]
  __int128 v20; // [rsp+80h] [rbp-158h]
  void *v21; // [rsp+90h] [rbp-148h]
  _BYTE v22[16]; // [rsp+A0h] [rbp-138h] BYREF
  void *v23; // [rsp+B0h] [rbp-128h]
  _BYTE v24[16]; // [rsp+B8h] [rbp-120h] BYREF
  void *v25; // [rsp+C8h] [rbp-110h]
  char v26; // [rsp+D0h] [rbp-108h]
  void *v27; // [rsp+E0h] [rbp-F8h]
  char v28; // [rsp+E8h] [rbp-F0h]
  void *v29; // [rsp+F8h] [rbp-E0h]
  char v30; // [rsp+100h] [rbp-D8h]
  void *v31; // [rsp+110h] [rbp-C8h]
  char v32; // [rsp+118h] [rbp-C0h]
  void *v33; // [rsp+128h] [rbp-B0h]
  _BYTE v34[16]; // [rsp+130h] [rbp-A8h] BYREF
  void *v35; // [rsp+140h] [rbp-98h]
  char v36; // [rsp+148h] [rbp-90h]
  void *v37; // [rsp+158h] [rbp-80h]
  char v38; // [rsp+160h] [rbp-78h]
  void *v39; // [rsp+170h] [rbp-68h]
  char v40; // [rsp+178h] [rbp-60h]
  void *v41; // [rsp+188h] [rbp-50h]
  char v42; // [rsp+190h] [rbp-48h]
  void *v43; // [rsp+1A0h] [rbp-38h]

  v9 = 0;
  ptr = 0;
  strcpy((char *)&v9, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v24, v2);
  strcpy((char *)&v8[2] + 1, "et");
  HIDWORD(v8[2]) = 0;
  strcpy((char *)v8, "$/client-status/");
  RBX::Url::urlEncode((RBX::Url *)&v17);
  if ( (v17 & 1) != 0 )
    v3 = (const char *)v19;
  else
    v3 = &v18;
  RBX::Url::urlEncode((RBX::Url *)&v14);
  v4 = v14;
  v5 = (const char *)v16;
  RBX::Url::urlEncode((RBX::Url *)&v11);
  if ( (v4 & 1) == 0 )
    v5 = &v15;
  if ( (v11 & 1) != 0 )
    v6 = (const char *)v13;
  else
    v6 = &v12;
  RBX::format((RBX *)v22, "%s=%s&status=%s", v3, v5, v6);
  v20 = 0;
  v21 = 0;
  RBX::Url::fromComponents((RBX::Url *)v34);
  RBX::Url::asString(this);
  if ( (v42 & 1) != 0 )
  {
    operator delete(v43);
    if ( (v40 & 1) == 0 )
    {
LABEL_14:
      if ( (v38 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_33;
    }
  }
  else if ( (v40 & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v41);
  if ( (v38 & 1) == 0 )
  {
LABEL_15:
    if ( (v36 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v39);
  if ( (v36 & 1) == 0 )
  {
LABEL_16:
    if ( (v34[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v37);
  if ( (v34[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v20 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v35);
  if ( (v20 & 1) == 0 )
  {
LABEL_18:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v21);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v11 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v23);
  if ( (v11 & 1) == 0 )
  {
LABEL_20:
    if ( (v14 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v13);
  if ( (v14 & 1) == 0 )
  {
LABEL_21:
    if ( (v17 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v16);
  if ( (v17 & 1) == 0 )
  {
LABEL_22:
    if ( ((__int64)v8[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v19);
  if ( ((__int64)v8[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v32 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v8[2]);
  if ( (v32 & 1) == 0 )
  {
LABEL_24:
    if ( (v30 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v33);
  if ( (v30 & 1) == 0 )
  {
LABEL_25:
    if ( (v28 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_26:
    if ( (v26 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_27:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_28;
LABEL_46:
    operator delete(v25);
    if ( (v9 & 1) == 0 )
      return this;
    goto LABEL_29;
  }
LABEL_45:
  operator delete(v27);
  if ( (v24[0] & 1) != 0 )
    goto LABEL_46;
LABEL_28:
  if ( (v9 & 1) != 0 )
LABEL_29:
    operator delete(ptr);
  return this;
}


// Address: 0x1469cc0 | Name: _ZN23ApiUsersUrlConstruction26constructGetCurrentUserUrlEv
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructGetCurrentUserUrl(ApiUsersUrlConstruction *this)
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

  getRobloxAssetgameHost();
  v2 = (char *)operator new(0x20u);
  strcpy(v2, "game/GetCurrentUser.ashx");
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


// Address: 0x146a0c0 | Name: _ZN23ApiUsersUrlConstruction31constructGetPresenceForUsersUrlERKNSt3__16vectorIlNS0_9allocatorIlEEEE
RBX::Url *__fastcall ApiUsersUrlConstruction::constructGetPresenceForUsersUrl(RBX::Url *a1, _QWORD *a2)
{
  __int64 v2; // r15
  __int64 v3; // rbp
  __int64 v4; // rax
  unsigned __int8 v5; // cl
  __int64 v6; // r14
  bool v7; // zf
  __int64 v8; // rcx
  __int64 v9; // rax
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  RBX::Url *v12; // rbx
  __int128 v14; // [rsp+0h] [rbp-148h] BYREF
  void *v15; // [rsp+10h] [rbp-138h]
  char v16; // [rsp+20h] [rbp-128h]
  _BYTE v17[23]; // [rsp+21h] [rbp-127h] BYREF
  __int128 v18; // [rsp+40h] [rbp-108h] BYREF
  void *v19; // [rsp+50h] [rbp-F8h]
  __int128 v20; // [rsp+60h] [rbp-E8h]
  void *v21; // [rsp+70h] [rbp-D8h]
  __int128 v22; // [rsp+80h] [rbp-C8h] BYREF
  void *ptr; // [rsp+90h] [rbp-B8h]
  char v24; // [rsp+98h] [rbp-B0h]
  void *v25; // [rsp+A8h] [rbp-A0h]
  char v26; // [rsp+B0h] [rbp-98h]
  void *v27; // [rsp+C0h] [rbp-88h]
  char v28; // [rsp+C8h] [rbp-80h]
  void *v29; // [rsp+D8h] [rbp-70h]
  char v30; // [rsp+E0h] [rbp-68h]
  void *v31; // [rsp+F0h] [rbp-58h]
  RBX::Url *v32; // [rsp+F8h] [rbp-50h]
  char v33; // [rsp+100h] [rbp-48h]
  void *v34; // [rsp+110h] [rbp-38h]

  v32 = a1;
  v18 = 0;
  v19 = 0;
  v2 = a2[1];
  if ( *a2 != v2 )
  {
    v3 = *a2 + 8LL;
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_QWORD *)(v3 - 8);
      v7 = (v5 & 1) == 0;
      v8 = v5 >> 1;
      if ( !v7 )
        v8 = v4;
      if ( v8 )
        std::string::append(&v18, "&");
      RBX::format((RBX *)&v14, "%lld", v6);
      v9 = std::string::insert(&v14, 0, "userIds=");
      ptr = *(void **)(v9 + 16);
      v22 = *(_OWORD *)v9;
      *(_OWORD *)v9 = 0;
      *(_QWORD *)(v9 + 16) = 0;
      if ( (v22 & 1) != 0 )
      {
        v10 = (char *)ptr;
        v11 = *((_QWORD *)&v22 + 1);
      }
      else
      {
        v11 = (unsigned __int64)(unsigned __int8)v22 >> 1;
        v10 = (char *)&v22 + 1;
      }
      std::string::append(&v18, v10, v11);
      if ( (v22 & 1) != 0 )
      {
        operator delete(ptr);
        if ( (v14 & 1) == 0 )
        {
LABEL_13:
          if ( v2 == v3 )
            break;
          goto LABEL_3;
        }
      }
      else if ( (v14 & 1) == 0 )
      {
        goto LABEL_13;
      }
      operator delete(v15);
      if ( v2 == v3 )
        break;
LABEL_3:
      v5 = v18;
      v4 = *((_QWORD *)&v18 + 1);
      v3 += 8;
    }
  }
  v14 = 0;
  v15 = 0;
  strcpy((char *)&v14, "\nhttps");
  getRobloxWwwHost();
  v17[16] = 0;
  *(_WORD *)&v17[17] = 0;
  *(_DWORD *)&v17[19] = 0;
  v16 = 30;
  strcpy(v17, "/presence/users");
  v20 = 0;
  v21 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v22);
  v12 = v32;
  RBX::Url::asString(v32);
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (v28 & 1) == 0 )
    {
LABEL_19:
      if ( (v26 & 1) == 0 )
        goto LABEL_20;
      goto LABEL_31;
    }
  }
  else if ( (v28 & 1) == 0 )
  {
    goto LABEL_19;
  }
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_20:
    if ( (v24 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_21:
    if ( (v22 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_22:
    if ( (v20 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(ptr);
  if ( (v20 & 1) == 0 )
  {
LABEL_23:
    if ( (v16 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v21);
  if ( (v16 & 1) == 0 )
  {
LABEL_24:
    if ( (v33 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(*(void **)&v17[15]);
  if ( (v33 & 1) == 0 )
  {
LABEL_25:
    if ( (v14 & 1) == 0 )
      goto LABEL_26;
LABEL_37:
    operator delete(v15);
    if ( (v18 & 1) == 0 )
      return v12;
    goto LABEL_27;
  }
LABEL_36:
  operator delete(v34);
  if ( (v14 & 1) != 0 )
    goto LABEL_37;
LABEL_26:
  if ( (v18 & 1) != 0 )
LABEL_27:
    operator delete(v19);
  return v12;
}


// Address: 0x146a5e0 | Name: _ZN23ApiUsersUrlConstruction26constructGetAccountInfoUrlEv
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructGetAccountInfoUrl(ApiUsersUrlConstruction *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  char v9; // [rsp+80h] [rbp-98h]
  void *v10; // [rsp+90h] [rbp-88h]
  _BYTE v11[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v12; // [rsp+A8h] [rbp-70h]
  char v13; // [rsp+B0h] [rbp-68h]
  void *v14; // [rsp+C0h] [rbp-58h]
  char v15; // [rsp+C8h] [rbp-50h]
  void *v16; // [rsp+D8h] [rbp-40h]
  char v17; // [rsp+E0h] [rbp-38h]
  void *v18; // [rsp+F0h] [rbp-28h]
  char v19; // [rsp+F8h] [rbp-20h]
  void *v20; // [rsp+108h] [rbp-10h]

  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nhttps");
  getRobloxApiHost();
  strcpy((char *)&v2[2] + 1, "nfo");
  BYTE5(v2[2]) = 0;
  HIWORD(v2[2]) = 0;
  strcpy((char *)v2, "&/users/account-");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_3:
      if ( (v15 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_15;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_4:
    if ( (v13 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_5:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v14);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v5 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_7:
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_8:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9 & 1) == 0 )
      goto LABEL_10;
LABEL_21:
    operator delete(v10);
    if ( (v3 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_20:
  operator delete(v2[2]);
  if ( (v9 & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v3 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x146a9a0 | Name: _ZN23ApiUsersUrlConstruction24constructGetIsPremiumUrlEl
ApiUsersUrlConstruction *__fastcall ApiUsersUrlConstruction::constructGetIsPremiumUrl(
        ApiUsersUrlConstruction *this,
        __int64 a2)
{
  _BYTE v3[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v4; // [rsp+70h] [rbp-A8h]
  char v5; // [rsp+78h] [rbp-A0h]
  void *v6; // [rsp+88h] [rbp-90h]
  _BYTE v7[16]; // [rsp+90h] [rbp-88h] BYREF
  void *v8; // [rsp+A0h] [rbp-78h]
  char v9; // [rsp+A8h] [rbp-70h]
  void *v10; // [rsp+B8h] [rbp-60h]
  char v11; // [rsp+C0h] [rbp-58h]
  void *v12; // [rsp+D0h] [rbp-48h]
  char v13; // [rsp+D8h] [rbp-40h]
  void *v14; // [rsp+E8h] [rbp-30h]
  char v15; // [rsp+F0h] [rbp-28h]
  void *v16; // [rsp+100h] [rbp-18h]

  getRobloxPremiumFeaturesHost();
  RBX::format((RBX *)v3, "/v1/users/%lld/validate-membership-rcc", a2);
  RBX::Url::fromComponents((RBX::Url *)v7);
  RBX::Url::asString(this);
  if ( (v15 & 1) != 0 )
  {
    operator delete(v16);
    if ( (v13 & 1) == 0 )
    {
LABEL_3:
      if ( (v11 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v13 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v14);
  if ( (v11 & 1) == 0 )
  {
LABEL_4:
    if ( (v9 & 1) == 0 )
      goto LABEL_5;
LABEL_12:
    operator delete(v10);
    if ( (v7[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v12);
  if ( (v9 & 1) != 0 )
    goto LABEL_12;
LABEL_5:
  if ( (v7[0] & 1) == 0 )
    goto LABEL_6;
LABEL_13:
  operator delete(v8);
LABEL_6:
  if ( (v3[0] & 1) != 0 )
  {
    operator delete(v4);
    if ( (v5 & 1) == 0 )
      return this;
LABEL_15:
    operator delete(v6);
    return this;
  }
  if ( (v5 & 1) != 0 )
    goto LABEL_15;
  return this;
}


// Address: 0x146ad50 | Name: _ZN23ApiUsersUrlConstruction26constructGetUserFriendsUrlEiRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEiiil
RBX::Url *__fastcall ApiUsersUrlConstruction::constructGetUserFriendsUrl(
        RBX::Url *this,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  const char *v10; // rcx
  char *v12; // [rsp+30h] [rbp-118h]
  char v13; // [rsp+38h] [rbp-110h] BYREF
  char v14; // [rsp+39h] [rbp-10Fh] BYREF
  void *v15; // [rsp+48h] [rbp-100h]
  __int128 v16; // [rsp+50h] [rbp-F8h]
  void *v17; // [rsp+60h] [rbp-E8h]
  _BYTE v18[16]; // [rsp+70h] [rbp-D8h] BYREF
  void *v19; // [rsp+80h] [rbp-C8h]
  char v20; // [rsp+88h] [rbp-C0h]
  void *v21; // [rsp+98h] [rbp-B0h]
  _BYTE v22[16]; // [rsp+A0h] [rbp-A8h] BYREF
  void *v23; // [rsp+B0h] [rbp-98h]
  char v24; // [rsp+B8h] [rbp-90h]
  void *v25; // [rsp+C8h] [rbp-80h]
  char v26; // [rsp+D0h] [rbp-78h]
  void *v27; // [rsp+E0h] [rbp-68h]
  char v28; // [rsp+E8h] [rbp-60h]
  void *v29; // [rsp+F8h] [rbp-50h]
  char v30; // [rsp+100h] [rbp-48h]
  void *v31; // [rsp+110h] [rbp-38h]

  getRobloxWwwHost();
  v12 = (char *)operator new(0x20u);
  strcpy(v12, "/users/friends/list-json");
  RBX::Url::urlEncode((RBX::Url *)&v13);
  if ( (v13 & 1) != 0 )
    v10 = (const char *)v15;
  else
    v10 = &v14;
  RBX::format(
    (RBX *)v18,
    "currentPage=%d&friendsType=%s&imgHeight=%d&imgWidth=%d&pageSize=%d&userId=%lld",
    a2,
    v10,
    a5,
    a4,
    a6,
    a7);
  v16 = 0;
  v17 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  RBX::Url::asString(this);
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (v28 & 1) == 0 )
    {
LABEL_6:
      if ( (v26 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_16;
    }
  }
  else if ( (v28 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_7:
    if ( (v24 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_8:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v25);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v16 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v23);
  if ( (v16 & 1) == 0 )
  {
LABEL_10:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v17);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v13 & 1) == 0 )
      goto LABEL_22;
LABEL_21:
    operator delete(v15);
    goto LABEL_22;
  }
LABEL_20:
  operator delete(v19);
  if ( (v13 & 1) != 0 )
    goto LABEL_21;
LABEL_22:
  operator delete(v12);
  if ( (v20 & 1) != 0 )
    operator delete(v21);
  return this;
}


// Address: 0x146b210 | Name: _GLOBAL__sub_I_ApiUsersUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiUsersUrlConstruction_cpp()
{
  qword_2A21BD8 = (__int64)boost::system::generic_category();
  qword_2A21BE0 = (__int64)boost::system::generic_category();
  qword_2A21BE8 = (__int64)boost::system::system_category();
}


