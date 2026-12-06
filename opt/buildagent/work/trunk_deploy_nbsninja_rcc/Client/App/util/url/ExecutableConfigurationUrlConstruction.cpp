// Address: 0x13c8e90 | Name: _ZN38ExecutableConfigurationUrlConstruction24constructJoinTeamTestUrlEl
ExecutableConfigurationUrlConstruction *__fastcall ExecutableConfigurationUrlConstruction::constructJoinTeamTestUrl(
        ExecutableConfigurationUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rdx
  void *v6[3]; // [rsp+0h] [rbp-198h] BYREF
  __int128 v7; // [rsp+20h] [rbp-178h] BYREF
  void *ptr; // [rsp+30h] [rbp-168h]
  char v9; // [rsp+38h] [rbp-160h] BYREF
  char v10; // [rsp+39h] [rbp-15Fh] BYREF
  void *v11; // [rsp+48h] [rbp-150h]
  __int128 v12; // [rsp+50h] [rbp-148h]
  void *v13; // [rsp+60h] [rbp-138h]
  _BYTE v14[16]; // [rsp+68h] [rbp-130h] BYREF
  void *v15; // [rsp+78h] [rbp-120h]
  _BYTE v16[16]; // [rsp+80h] [rbp-118h] BYREF
  void *v17; // [rsp+90h] [rbp-108h]
  _BYTE v18[16]; // [rsp+98h] [rbp-100h] BYREF
  void *v19; // [rsp+A8h] [rbp-F0h]
  char v20; // [rsp+B0h] [rbp-E8h]
  void *v21; // [rsp+C0h] [rbp-D8h]
  char v22; // [rsp+C8h] [rbp-D0h]
  void *v23; // [rsp+D8h] [rbp-C0h]
  char v24; // [rsp+E0h] [rbp-B8h]
  void *v25; // [rsp+F0h] [rbp-A8h]
  char v26; // [rsp+F8h] [rbp-A0h]
  void *v27; // [rsp+108h] [rbp-90h]
  _BYTE v28[16]; // [rsp+110h] [rbp-88h] BYREF
  void *v29; // [rsp+120h] [rbp-78h]
  char v30; // [rsp+128h] [rbp-70h]
  void *v31; // [rsp+138h] [rbp-60h]
  char v32; // [rsp+140h] [rbp-58h]
  void *v33; // [rsp+150h] [rbp-48h]
  char v34; // [rsp+158h] [rbp-40h]
  void *v35; // [rsp+168h] [rbp-30h]
  char v36; // [rsp+170h] [rbp-28h]
  void *v37; // [rsp+180h] [rbp-18h]

  v7 = 0;
  ptr = 0;
  strcpy((char *)&v7, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v18, v3);
  strcpy((char *)&v6[2] + 1, "st");
  HIDWORD(v6[2]) = 0;
  strcpy((char *)v6, "$/game/jointeamt");
  RBX::format((RBX *)v14, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v9);
  if ( (v9 & 1) != 0 )
    v4 = (const char *)v11;
  else
    v4 = &v10;
  RBX::format((RBX *)v16, "placeid=%s", v4);
  v12 = 0;
  v13 = 0;
  RBX::Url::fromComponents((RBX::Url *)v28);
  RBX::Url::asString(this);
  if ( (v36 & 1) != 0 )
  {
    operator delete(v37);
    if ( (v34 & 1) == 0 )
    {
LABEL_9:
      if ( (v32 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_27;
    }
  }
  else if ( (v34 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v35);
  if ( (v32 & 1) == 0 )
  {
LABEL_10:
    if ( (v30 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v33);
  if ( (v30 & 1) == 0 )
  {
LABEL_11:
    if ( (v28[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v31);
  if ( (v28[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v12 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v29);
  if ( (v12 & 1) == 0 )
  {
LABEL_13:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v13);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v9 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v17);
  if ( (v9 & 1) == 0 )
  {
LABEL_15:
    if ( (v14[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v11);
  if ( (v14[0] & 1) == 0 )
  {
LABEL_16:
    if ( ((__int64)v6[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v15);
  if ( ((__int64)v6[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v26 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v6[2]);
  if ( (v26 & 1) == 0 )
  {
LABEL_18:
    if ( (v24 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_19:
    if ( (v22 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_20:
    if ( (v20 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_21:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_22;
LABEL_39:
    operator delete(v19);
    if ( (v7 & 1) == 0 )
      return this;
    goto LABEL_23;
  }
LABEL_38:
  operator delete(v21);
  if ( (v18[0] & 1) != 0 )
    goto LABEL_39;
LABEL_22:
  if ( (v7 & 1) != 0 )
LABEL_23:
    operator delete(ptr);
  return this;
}


// Address: 0x13c94d0 | Name: _ZN38ExecutableConfigurationUrlConstruction34constructCloudEditPlaceLauncherUrlEl
ExecutableConfigurationUrlConstruction *__fastcall ExecutableConfigurationUrlConstruction::constructCloudEditPlaceLauncherUrl(
        ExecutableConfigurationUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  char *v4; // [rsp+30h] [rbp-108h]
  char v5; // [rsp+38h] [rbp-100h] BYREF
  char v6; // [rsp+39h] [rbp-FFh] BYREF
  void *v7; // [rsp+48h] [rbp-F0h]
  __int128 v8; // [rsp+50h] [rbp-E8h]
  void *v9; // [rsp+60h] [rbp-D8h]
  _BYTE v10[16]; // [rsp+68h] [rbp-D0h] BYREF
  void *v11; // [rsp+78h] [rbp-C0h]
  _BYTE v12[16]; // [rsp+80h] [rbp-B8h] BYREF
  void *v13; // [rsp+90h] [rbp-A8h]
  char v14; // [rsp+98h] [rbp-A0h]
  void *v15; // [rsp+A8h] [rbp-90h]
  _BYTE v16[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v17; // [rsp+C0h] [rbp-78h]
  char v18; // [rsp+C8h] [rbp-70h]
  void *v19; // [rsp+D8h] [rbp-60h]
  char v20; // [rsp+E0h] [rbp-58h]
  void *v21; // [rsp+F0h] [rbp-48h]
  char v22; // [rsp+F8h] [rbp-40h]
  void *v23; // [rsp+108h] [rbp-30h]
  char v24; // [rsp+110h] [rbp-28h]
  void *v25; // [rsp+120h] [rbp-18h]

  getRobloxAssetgameHost();
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/game/PlaceLauncher.ashx");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "request=CloudEdit&placeId=%s", v2);
  v8 = 0;
  v9 = 0;
  RBX::Url::fromComponents((RBX::Url *)v16);
  RBX::Url::asString(this);
  if ( (v24 & 1) != 0 )
  {
    operator delete(v25);
    if ( (v22 & 1) == 0 )
    {
LABEL_6:
      if ( (v20 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_17;
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_7:
    if ( (v18 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_8:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v19);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v8 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v17);
  if ( (v8 & 1) == 0 )
  {
LABEL_10:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v9);
  if ( (v12[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v5 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v13);
  if ( (v5 & 1) == 0 )
  {
LABEL_12:
    if ( (v10[0] & 1) == 0 )
      goto LABEL_24;
LABEL_23:
    operator delete(v11);
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v7);
  if ( (v10[0] & 1) != 0 )
    goto LABEL_23;
LABEL_24:
  operator delete(v4);
  if ( (v14 & 1) != 0 )
    operator delete(v15);
  return this;
}


// Address: 0x13c99e0 | Name: _ZN38ExecutableConfigurationUrlConstruction27constructTeleportGameJobUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_S8_
RBX::Url *__fastcall ExecutableConfigurationUrlConstruction::constructTeleportGameJobUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5)
{
  unsigned __int64 v7; // rax
  const char *v8; // r8
  const char *v9; // rdx
  const char *v10; // rbx
  const char *v11; // r15
  const char *v12; // r9
  __int128 v14; // [rsp+20h] [rbp-148h] BYREF
  void *ptr; // [rsp+30h] [rbp-138h]
  __int128 v16; // [rsp+40h] [rbp-128h]
  void *v17; // [rsp+50h] [rbp-118h]
  char v18; // [rsp+58h] [rbp-110h] BYREF
  char v19; // [rsp+59h] [rbp-10Fh] BYREF
  void *v20; // [rsp+68h] [rbp-100h]
  __int128 v21; // [rsp+70h] [rbp-F8h]
  void *v22; // [rsp+80h] [rbp-E8h]
  _BYTE v23[16]; // [rsp+88h] [rbp-E0h] BYREF
  void *v24; // [rsp+98h] [rbp-D0h]
  _BYTE v25[16]; // [rsp+A0h] [rbp-C8h] BYREF
  void *v26; // [rsp+B0h] [rbp-B8h]
  char v27; // [rsp+B8h] [rbp-B0h]
  void *v28; // [rsp+C8h] [rbp-A0h]
  _BYTE v29[16]; // [rsp+D0h] [rbp-98h] BYREF
  void *v30; // [rsp+E0h] [rbp-88h]
  char v31; // [rsp+E8h] [rbp-80h]
  void *v32; // [rsp+F8h] [rbp-70h]
  char v33; // [rsp+100h] [rbp-68h]
  void *v34; // [rsp+110h] [rbp-58h]
  char v35; // [rsp+118h] [rbp-50h]
  void *v36; // [rsp+128h] [rbp-40h]
  char v37; // [rsp+130h] [rbp-38h]
  void *v38; // [rsp+140h] [rbp-28h]

  v7 = *a5;
  if ( (v7 & 1) == 0 )
  {
    if ( v7 >> 1 )
      goto LABEL_3;
LABEL_6:
    v14 = 0;
    ptr = 0;
    goto LABEL_9;
  }
  if ( !*((_QWORD *)a5 + 1) )
    goto LABEL_6;
LABEL_3:
  if ( (v7 & 1) != 0 )
    v8 = (const char *)*((_QWORD *)a5 + 2);
  else
    v8 = (const char *)(a5 + 1);
  RBX::format((RBX *)&v14, "&browserTrackerId=%s", v8);
LABEL_9:
  getRobloxAssetgameHost();
  v16 = 0;
  v17 = 0;
  v17 = operator new(0x20u);
  v16 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)v17, "/game/PlaceLauncher.ashx");
  RBX::format((RBX *)v23, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v18);
  if ( (v18 & 1) != 0 )
  {
    v9 = (const char *)v20;
    if ( (*(_BYTE *)a3 & 1) == 0 )
      goto LABEL_11;
  }
  else
  {
    v9 = &v19;
    if ( (*(_BYTE *)a3 & 1) == 0 )
    {
LABEL_11:
      v10 = (const char *)(a3 + 1);
      if ( (*(_BYTE *)a4 & 1) == 0 )
        goto LABEL_12;
LABEL_16:
      v11 = *(const char **)(a4 + 16);
      if ( (v14 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_17;
    }
  }
  v10 = *(const char **)(a3 + 16);
  if ( (*(_BYTE *)a4 & 1) != 0 )
    goto LABEL_16;
LABEL_12:
  v11 = (const char *)(a4 + 1);
  if ( (v14 & 1) == 0 )
  {
LABEL_13:
    v12 = (char *)&v14 + 1;
    goto LABEL_18;
  }
LABEL_17:
  v12 = (const char *)ptr;
LABEL_18:
  RBX::format(
    (RBX *)v25,
    "request=RequestGameJob&placeId=%s&gameId=%s&isPartyLeader=false&gender=&isTeleport=true%s%s",
    v9,
    v10,
    v11,
    v12);
  v21 = 0;
  v22 = 0;
  RBX::Url::fromComponents((RBX::Url *)v29);
  RBX::Url::asString(this);
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_20:
      if ( (v33 & 1) == 0 )
        goto LABEL_21;
      goto LABEL_34;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_21:
    if ( (v31 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_22:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v21 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v30);
  if ( (v21 & 1) == 0 )
  {
LABEL_24:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v22);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_25:
    if ( (v18 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v26);
  if ( (v18 & 1) == 0 )
  {
LABEL_26:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v20);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v16 & 1) == 0 )
      goto LABEL_28;
LABEL_41:
    operator delete(v17);
    if ( (v27 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_42;
  }
LABEL_40:
  operator delete(v24);
  if ( (v16 & 1) != 0 )
    goto LABEL_41;
LABEL_28:
  if ( (v27 & 1) == 0 )
    goto LABEL_29;
LABEL_42:
  operator delete(v28);
LABEL_29:
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x13c9ff0 | Name: _ZN38ExecutableConfigurationUrlConstruction24constructTeleportGameUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
RBX::Url *__fastcall ExecutableConfigurationUrlConstruction::constructTeleportGameUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  unsigned __int64 v5; // rax
  const char *v6; // rcx
  const char *v7; // rdx
  const char *v8; // rbx
  const char *v9; // r8
  __int128 v11; // [rsp+20h] [rbp-148h] BYREF
  void *ptr; // [rsp+30h] [rbp-138h]
  __int128 v13; // [rsp+40h] [rbp-128h]
  void *v14; // [rsp+50h] [rbp-118h]
  char v15; // [rsp+58h] [rbp-110h] BYREF
  char v16; // [rsp+59h] [rbp-10Fh] BYREF
  void *v17; // [rsp+68h] [rbp-100h]
  __int128 v18; // [rsp+70h] [rbp-F8h]
  void *v19; // [rsp+80h] [rbp-E8h]
  _BYTE v20[16]; // [rsp+90h] [rbp-D8h] BYREF
  void *v21; // [rsp+A0h] [rbp-C8h]
  _BYTE v22[16]; // [rsp+A8h] [rbp-C0h] BYREF
  void *v23; // [rsp+B8h] [rbp-B0h]
  char v24; // [rsp+C0h] [rbp-A8h]
  void *v25; // [rsp+D0h] [rbp-98h]
  _BYTE v26[16]; // [rsp+D8h] [rbp-90h] BYREF
  void *v27; // [rsp+E8h] [rbp-80h]
  char v28; // [rsp+F0h] [rbp-78h]
  void *v29; // [rsp+100h] [rbp-68h]
  char v30; // [rsp+108h] [rbp-60h]
  void *v31; // [rsp+118h] [rbp-50h]
  char v32; // [rsp+120h] [rbp-48h]
  void *v33; // [rsp+130h] [rbp-38h]
  char v34; // [rsp+138h] [rbp-30h]
  void *v35; // [rsp+148h] [rbp-20h]

  v5 = *a4;
  if ( (v5 & 1) == 0 )
  {
    if ( v5 >> 1 )
      goto LABEL_3;
LABEL_6:
    v11 = 0;
    ptr = 0;
    goto LABEL_9;
  }
  if ( !*((_QWORD *)a4 + 1) )
    goto LABEL_6;
LABEL_3:
  if ( (v5 & 1) != 0 )
    v6 = (const char *)*((_QWORD *)a4 + 2);
  else
    v6 = (const char *)(a4 + 1);
  RBX::format((RBX *)&v11, "&browserTrackerId=%s", v6);
LABEL_9:
  getRobloxAssetgameHost();
  v13 = 0;
  v14 = 0;
  v14 = operator new(0x20u);
  v13 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)v14, "/game/PlaceLauncher.ashx");
  RBX::format((RBX *)v20, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v15);
  if ( (v15 & 1) != 0 )
  {
    v7 = (const char *)v17;
    if ( (*(_BYTE *)a3 & 1) == 0 )
      goto LABEL_11;
LABEL_14:
    v8 = *(const char **)(a3 + 16);
    if ( (v11 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_15;
  }
  v7 = &v16;
  if ( (*(_BYTE *)a3 & 1) != 0 )
    goto LABEL_14;
LABEL_11:
  v8 = (const char *)(a3 + 1);
  if ( (v11 & 1) == 0 )
  {
LABEL_12:
    v9 = (char *)&v11 + 1;
    goto LABEL_16;
  }
LABEL_15:
  v9 = (const char *)ptr;
LABEL_16:
  RBX::format((RBX *)v22, "request=RequestGame&placeId=%s&isPartyLeader=false&gender=&isTeleport=true%s%s", v7, v8, v9);
  v18 = 0;
  v19 = 0;
  RBX::Url::fromComponents((RBX::Url *)v26);
  RBX::Url::asString(this);
  if ( (v34 & 1) != 0 )
  {
    operator delete(v35);
    if ( (v32 & 1) == 0 )
    {
LABEL_18:
      if ( (v30 & 1) == 0 )
        goto LABEL_19;
      goto LABEL_32;
    }
  }
  else if ( (v32 & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v33);
  if ( (v30 & 1) == 0 )
  {
LABEL_19:
    if ( (v28 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_20:
    if ( (v26[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v29);
  if ( (v26[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v18 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v27);
  if ( (v18 & 1) == 0 )
  {
LABEL_22:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v19);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v15 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v23);
  if ( (v15 & 1) == 0 )
  {
LABEL_24:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v17);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_25:
    if ( (v13 & 1) == 0 )
      goto LABEL_26;
LABEL_39:
    operator delete(v14);
    if ( (v24 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_40;
  }
LABEL_38:
  operator delete(v21);
  if ( (v13 & 1) != 0 )
    goto LABEL_39;
LABEL_26:
  if ( (v24 & 1) == 0 )
    goto LABEL_27;
LABEL_40:
  operator delete(v25);
LABEL_27:
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x13ca5e0 | Name: _ZN38ExecutableConfigurationUrlConstruction31constructTeleportPrivateGameUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_S8_
RBX::Url *__fastcall ExecutableConfigurationUrlConstruction::constructTeleportPrivateGameUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 *a5)
{
  unsigned __int64 v7; // rax
  const char *v8; // r8
  const char *v9; // rdx
  const char *v10; // rbx
  const char *v11; // r15
  const char *v12; // r9
  __int128 v14; // [rsp+20h] [rbp-148h] BYREF
  void *ptr; // [rsp+30h] [rbp-138h]
  __int128 v16; // [rsp+40h] [rbp-128h]
  void *v17; // [rsp+50h] [rbp-118h]
  char v18; // [rsp+58h] [rbp-110h] BYREF
  char v19; // [rsp+59h] [rbp-10Fh] BYREF
  void *v20; // [rsp+68h] [rbp-100h]
  __int128 v21; // [rsp+70h] [rbp-F8h]
  void *v22; // [rsp+80h] [rbp-E8h]
  _BYTE v23[16]; // [rsp+88h] [rbp-E0h] BYREF
  void *v24; // [rsp+98h] [rbp-D0h]
  _BYTE v25[16]; // [rsp+A0h] [rbp-C8h] BYREF
  void *v26; // [rsp+B0h] [rbp-B8h]
  char v27; // [rsp+B8h] [rbp-B0h]
  void *v28; // [rsp+C8h] [rbp-A0h]
  _BYTE v29[16]; // [rsp+D0h] [rbp-98h] BYREF
  void *v30; // [rsp+E0h] [rbp-88h]
  char v31; // [rsp+E8h] [rbp-80h]
  void *v32; // [rsp+F8h] [rbp-70h]
  char v33; // [rsp+100h] [rbp-68h]
  void *v34; // [rsp+110h] [rbp-58h]
  char v35; // [rsp+118h] [rbp-50h]
  void *v36; // [rsp+128h] [rbp-40h]
  char v37; // [rsp+130h] [rbp-38h]
  void *v38; // [rsp+140h] [rbp-28h]

  v7 = *a5;
  if ( (v7 & 1) == 0 )
  {
    if ( v7 >> 1 )
      goto LABEL_3;
LABEL_6:
    v14 = 0;
    ptr = 0;
    goto LABEL_9;
  }
  if ( !*((_QWORD *)a5 + 1) )
    goto LABEL_6;
LABEL_3:
  if ( (v7 & 1) != 0 )
    v8 = (const char *)*((_QWORD *)a5 + 2);
  else
    v8 = (const char *)(a5 + 1);
  RBX::format((RBX *)&v14, "&browserTrackerId=%s", v8);
LABEL_9:
  getRobloxAssetgameHost();
  v16 = 0;
  v17 = 0;
  v17 = operator new(0x20u);
  v16 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)v17, "/game/PlaceLauncher.ashx");
  RBX::format((RBX *)v23, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v18);
  if ( (v18 & 1) != 0 )
  {
    v9 = (const char *)v20;
    if ( (*(_BYTE *)a3 & 1) == 0 )
      goto LABEL_11;
  }
  else
  {
    v9 = &v19;
    if ( (*(_BYTE *)a3 & 1) == 0 )
    {
LABEL_11:
      v10 = (const char *)(a3 + 1);
      if ( (*(_BYTE *)a4 & 1) == 0 )
        goto LABEL_12;
LABEL_16:
      v11 = *(const char **)(a4 + 16);
      if ( (v14 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_17;
    }
  }
  v10 = *(const char **)(a3 + 16);
  if ( (*(_BYTE *)a4 & 1) != 0 )
    goto LABEL_16;
LABEL_12:
  v11 = (const char *)(a4 + 1);
  if ( (v14 & 1) == 0 )
  {
LABEL_13:
    v12 = (char *)&v14 + 1;
    goto LABEL_18;
  }
LABEL_17:
  v12 = (const char *)ptr;
LABEL_18:
  RBX::format(
    (RBX *)v25,
    "request=RequestPrivateGame&placeId=%s&accessCode=%s&linkCode=&privateGameMode=ReservedServer%s%s",
    v9,
    v10,
    v11,
    v12);
  v21 = 0;
  v22 = 0;
  RBX::Url::fromComponents((RBX::Url *)v29);
  RBX::Url::asString(this);
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_20:
      if ( (v33 & 1) == 0 )
        goto LABEL_21;
      goto LABEL_34;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_21:
    if ( (v31 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_22:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v21 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v30);
  if ( (v21 & 1) == 0 )
  {
LABEL_24:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v22);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_25:
    if ( (v18 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v26);
  if ( (v18 & 1) == 0 )
  {
LABEL_26:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v20);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v16 & 1) == 0 )
      goto LABEL_28;
LABEL_41:
    operator delete(v17);
    if ( (v27 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_42;
  }
LABEL_40:
  operator delete(v24);
  if ( (v16 & 1) != 0 )
    goto LABEL_41;
LABEL_28:
  if ( (v27 & 1) == 0 )
    goto LABEL_29;
LABEL_42:
  operator delete(v28);
LABEL_29:
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x13cabf0 | Name: _ZN38ExecutableConfigurationUrlConstruction31constructClientSettingsFetchUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ExecutableConfigurationUrlConstruction::constructClientSettingsFetchUrl(RBX::Url *this)
{
  const char *v1; // rdx
  char *v3; // [rsp+30h] [rbp-F8h]
  char v4; // [rsp+38h] [rbp-F0h] BYREF
  char v5; // [rsp+39h] [rbp-EFh] BYREF
  void *v6; // [rsp+48h] [rbp-E0h]
  __int128 v7; // [rsp+50h] [rbp-D8h]
  void *v8; // [rsp+60h] [rbp-C8h]
  _BYTE v9[16]; // [rsp+70h] [rbp-B8h] BYREF
  void *v10; // [rsp+80h] [rbp-A8h]
  char v11[16]; // [rsp+88h] [rbp-A0h] BYREF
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

  getRobloxServiceHost(v11);
  v3 = (char *)operator new(0x20u);
  strcpy(v3, "/v1/settings/application");
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v1 = (const char *)v6;
  else
    v1 = &v5;
  RBX::format((RBX *)v9, "applicationName=%s", v1);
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
      goto LABEL_16;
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
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_8:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v16);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v14);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( (v9[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v4 & 1) == 0 )
      goto LABEL_22;
LABEL_21:
    operator delete(v6);
    goto LABEL_22;
  }
LABEL_20:
  operator delete(v10);
  if ( (v4 & 1) != 0 )
    goto LABEL_21;
LABEL_22:
  operator delete(v3);
  if ( (v11[0] & 1) != 0 )
    operator delete(v12);
  return this;
}


// Address: 0x13cb080 | Name: _ZN38ExecutableConfigurationUrlConstruction36constructClientSettingsNoCdnFetchUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ExecutableConfigurationUrlConstruction::constructClientSettingsNoCdnFetchUrl(RBX::Url *this)
{
  const char *v1; // rdx
  char *v3; // [rsp+30h] [rbp-F8h]
  char v4; // [rsp+38h] [rbp-F0h] BYREF
  char v5; // [rsp+39h] [rbp-EFh] BYREF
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

  getClientSettingsHost();
  v3 = (char *)operator new(0x20u);
  strcpy(v3, "/v1/settings/application");
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v1 = (const char *)v6;
  else
    v1 = &v5;
  RBX::format((RBX *)v9, "applicationName=%s", v1);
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
      goto LABEL_16;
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
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_8:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v16);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v14);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( (v9[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v4 & 1) == 0 )
      goto LABEL_22;
LABEL_21:
    operator delete(v6);
    goto LABEL_22;
  }
LABEL_20:
  operator delete(v10);
  if ( (v4 & 1) != 0 )
    goto LABEL_21;
LABEL_22:
  operator delete(v3);
  if ( (v11 & 1) != 0 )
    operator delete(v12);
  return this;
}


// Address: 0x13cb510 | Name: _ZN38ExecutableConfigurationUrlConstruction44constructLocalDevelopmentRCCSettingsFetchUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ExecutableConfigurationUrlConstruction::constructLocalDevelopmentRCCSettingsFetchUrl(
        RBX::Url *this)
{
  const char *v1; // rdx
  char *v3; // [rsp+30h] [rbp-F8h]
  char v4; // [rsp+38h] [rbp-F0h] BYREF
  char v5; // [rsp+39h] [rbp-EFh] BYREF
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

  getClientSettingsHost();
  v3 = (char *)operator new(0x30u);
  strcpy(v3, "/v1/settings/secured-settings-internal");
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v1 = (const char *)v6;
  else
    v1 = &v5;
  RBX::format((RBX *)v9, "applicationName=%s", v1);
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
      goto LABEL_16;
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
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_8:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v16);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v14);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( (v9[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v4 & 1) == 0 )
      goto LABEL_22;
LABEL_21:
    operator delete(v6);
    goto LABEL_22;
  }
LABEL_20:
  operator delete(v10);
  if ( (v4 & 1) != 0 )
    goto LABEL_21;
LABEL_22:
  operator delete(v3);
  if ( (v11 & 1) != 0 )
    operator delete(v12);
  return this;
}


// Address: 0x13cb9b0 | Name: _GLOBAL__sub_I_ExecutableConfigurationUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ExecutableConfigurationUrlConstruction_cpp()
{
  qword_2A1C390 = (__int64)boost::system::generic_category();
  qword_2A1C398 = (__int64)boost::system::generic_category();
  qword_2A1C3A0 = (__int64)boost::system::system_category();
}


