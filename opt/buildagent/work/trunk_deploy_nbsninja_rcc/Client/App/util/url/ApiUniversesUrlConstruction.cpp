// Address: 0x14757a0 | Name: _ZN27ApiUniversesUrlConstruction28constructGetPlaceSettingsUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetPlaceSettingsUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxWwwHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "places/%s/settings", v2);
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


// Address: 0x1475c60 | Name: _ZN27ApiUniversesUrlConstruction31constructGetCloudEditEnabledUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetCloudEditEnabledUrl(
        ApiUniversesUrlConstruction *this,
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
  RBX::format((RBX *)v13, "/universes/%s/cloudeditenabled", v2);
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


// Address: 0x1476120 | Name: _ZN27ApiUniversesUrlConstruction32constructGetUniverseByPlaceIdUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetUniverseByPlaceIdUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxApiHost();
  v4 = (char *)operator new(0x30u);
  strcpy(v4, "/universes/get-universe-containing-place");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "placeId=%s", v2);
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


// Address: 0x1476630 | Name: _ZN27ApiUniversesUrlConstruction28constuctGetUniversePlacesUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constuctGetUniversePlacesUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxApiHost();
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/universes/get-universe-places");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "placeid=%s", v2);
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


// Address: 0x1476b30 | Name: _ZN27ApiUniversesUrlConstruction41constructGetUniversePlacesWithUniverseUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUniversesUrlConstruction::constructGetUniversePlacesWithUniverseUrl(RBX::Url *this, __int64 a2)
{
  char v2; // bp
  const char *v3; // rbx
  const char *v4; // rcx
  char *v6; // [rsp+30h] [rbp-138h]
  char v7; // [rsp+40h] [rbp-128h] BYREF
  char v8; // [rsp+41h] [rbp-127h] BYREF
  void *v9; // [rsp+50h] [rbp-118h]
  char v10; // [rsp+58h] [rbp-110h] BYREF
  char v11; // [rsp+59h] [rbp-10Fh] BYREF
  void *v12; // [rsp+68h] [rbp-100h]
  __int128 v13; // [rsp+70h] [rbp-F8h]
  void *v14; // [rsp+80h] [rbp-E8h]
  _BYTE v15[16]; // [rsp+88h] [rbp-E0h] BYREF
  void *v16; // [rsp+98h] [rbp-D0h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-C8h] BYREF
  void *v18; // [rsp+B0h] [rbp-B8h]
  char v19; // [rsp+B8h] [rbp-B0h]
  void *v20; // [rsp+C8h] [rbp-A0h]
  _BYTE v21[16]; // [rsp+D0h] [rbp-98h] BYREF
  void *v22; // [rsp+E0h] [rbp-88h]
  char v23; // [rsp+E8h] [rbp-80h]
  void *v24; // [rsp+F8h] [rbp-70h]
  char v25; // [rsp+100h] [rbp-68h]
  void *v26; // [rsp+110h] [rbp-58h]
  char v27; // [rsp+118h] [rbp-50h]
  void *v28; // [rsp+128h] [rbp-40h]
  char v29; // [rsp+130h] [rbp-38h]
  void *v30; // [rsp+140h] [rbp-28h]

  getRobloxApiHost();
  v6 = (char *)operator new(0x20u);
  strcpy(v6, "/universes/get-universe-places");
  RBX::format((RBX *)v15, "%lld", a2);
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
  RBX::format((RBX *)v17, "universeId=%s&page=%s", v3, v4);
  v13 = 0;
  v14 = 0;
  RBX::Url::fromComponents((RBX::Url *)v21);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_8:
      if ( (v25 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_20;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_9:
    if ( (v23 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_10:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v13 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v22);
  if ( (v13 & 1) == 0 )
  {
LABEL_12:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v7 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v18);
  if ( (v7 & 1) == 0 )
  {
LABEL_14:
    if ( (v10 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v9);
  if ( (v10 & 1) == 0 )
  {
LABEL_15:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_28;
LABEL_27:
    operator delete(v16);
    goto LABEL_28;
  }
LABEL_26:
  operator delete(v12);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_27;
LABEL_28:
  operator delete(v6);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  return this;
}


// Address: 0x14770e0 | Name: _ZN27ApiUniversesUrlConstruction23constructCreateAliasUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructCreateAliasUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rdx
  char v6; // [rsp+18h] [rbp-1A0h] BYREF
  char v7; // [rsp+19h] [rbp-19Fh] BYREF
  void *v8; // [rsp+28h] [rbp-190h]
  __int128 v9; // [rsp+30h] [rbp-188h]
  void *v10; // [rsp+40h] [rbp-178h]
  __int128 v11; // [rsp+50h] [rbp-168h]
  void *v12; // [rsp+60h] [rbp-158h]
  _BYTE v13[16]; // [rsp+70h] [rbp-148h] BYREF
  void *v14; // [rsp+80h] [rbp-138h]
  _BYTE v15[16]; // [rsp+88h] [rbp-130h] BYREF
  void *v16; // [rsp+98h] [rbp-120h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-118h] BYREF
  void *v18; // [rsp+B0h] [rbp-108h]
  _BYTE v19[16]; // [rsp+B8h] [rbp-100h] BYREF
  void *v20; // [rsp+C8h] [rbp-F0h]
  _BYTE v21[16]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v22; // [rsp+E0h] [rbp-D8h]
  char v23; // [rsp+E8h] [rbp-D0h]
  void *v24; // [rsp+F8h] [rbp-C0h]
  char v25; // [rsp+100h] [rbp-B8h]
  void *v26; // [rsp+110h] [rbp-A8h]
  char v27; // [rsp+118h] [rbp-A0h]
  void *v28; // [rsp+128h] [rbp-90h]
  _BYTE v29[16]; // [rsp+130h] [rbp-88h] BYREF
  void *v30; // [rsp+140h] [rbp-78h]
  char v31; // [rsp+148h] [rbp-70h]
  void *v32; // [rsp+158h] [rbp-60h]
  char v33; // [rsp+160h] [rbp-58h]
  void *v34; // [rsp+170h] [rbp-48h]
  char v35; // [rsp+178h] [rbp-40h]
  void *v36; // [rsp+188h] [rbp-30h]
  char v37; // [rsp+190h] [rbp-28h]
  void *v38; // [rsp+1A0h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v19, v3);
  ReplaceTopSubdomain(v17, v21, "develop");
  RBX::format((RBX *)v13, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v6);
  if ( (v6 & 1) != 0 )
    v4 = (const char *)v8;
  else
    v4 = &v7;
  RBX::format((RBX *)v15, "/v1/universes/%s/aliases", v4);
  v11 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  RBX::Url::fromComponents((RBX::Url *)v29);
  RBX::Url::asString(this);
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_9:
      if ( (v33 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_26;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_10:
    if ( (v31 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_11:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v30);
  if ( (v9 & 1) == 0 )
  {
LABEL_13:
    if ( (v11 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v10);
  if ( (v11 & 1) == 0 )
  {
LABEL_14:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v12);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v6 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v16);
  if ( (v6 & 1) == 0 )
  {
LABEL_16:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v8);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v27 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v18);
  if ( (v27 & 1) == 0 )
  {
LABEL_19:
    if ( (v25 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_20:
    if ( (v23 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_21:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_22;
LABEL_38:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
      return this;
LABEL_39:
    operator delete(v20);
    return this;
  }
LABEL_37:
  operator delete(v24);
  if ( (v21[0] & 1) != 0 )
    goto LABEL_38;
LABEL_22:
  if ( (v19[0] & 1) != 0 )
    goto LABEL_39;
  return this;
}


// Address: 0x1477780 | Name: _ZN27ApiUniversesUrlConstruction31constructCreateUniverseAliasUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructCreateUniverseAliasUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxApiHost();
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/universes/create-alias-v2");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "universeId=%s", v2);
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


// Address: 0x1477c80 | Name: _ZN27ApiUniversesUrlConstruction26constructCreateNewPlaceUrlElNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEl
RBX::Url *__fastcall ApiUniversesUrlConstruction::constructCreateNewPlaceUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v5; // r15
  const char *v6; // rbx
  const char *v7; // r8
  void *v9[4]; // [rsp+0h] [rbp-128h] BYREF
  __int128 v10; // [rsp+20h] [rbp-108h] BYREF
  void *ptr; // [rsp+30h] [rbp-F8h]
  char v12; // [rsp+38h] [rbp-F0h] BYREF
  char v13; // [rsp+39h] [rbp-EFh] BYREF
  void *v14; // [rsp+48h] [rbp-E0h]
  __int128 v15; // [rsp+50h] [rbp-D8h] BYREF
  void *v16; // [rsp+60h] [rbp-C8h]
  char v17; // [rsp+70h] [rbp-B8h] BYREF
  char v18; // [rsp+71h] [rbp-B7h] BYREF
  void *v19; // [rsp+80h] [rbp-A8h]
  char v20; // [rsp+88h] [rbp-A0h]
  void *v21; // [rsp+98h] [rbp-90h]
  char v22; // [rsp+A0h] [rbp-88h]
  void *v23; // [rsp+B0h] [rbp-78h]
  char v24; // [rsp+B8h] [rbp-70h]
  void *v25; // [rsp+C8h] [rbp-60h]
  char v26; // [rsp+D0h] [rbp-58h]
  void *v27; // [rsp+E0h] [rbp-48h]
  _BYTE v28[16]; // [rsp+E8h] [rbp-40h] BYREF
  void *v29; // [rsp+F8h] [rbp-30h]

  RBX::format((RBX *)&v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v17);
  if ( (v17 & 1) != 0 )
    v5 = (const char *)v19;
  else
    v5 = &v18;
  RBX::Url::urlEncode((RBX::Url *)&v12);
  if ( (v12 & 1) != 0 )
    v6 = (const char *)v14;
  else
    v6 = &v13;
  RBX::format((RBX *)&v15, "%lld", a4);
  RBX::Url::urlEncode((RBX::Url *)v9);
  if ( ((__int64)v9[0] & 1) != 0 )
    v7 = (const char *)v9[2];
  else
    v7 = (char *)v9 + 1;
  RBX::format((RBX *)v28, "currentPlaceId=%s&placeName=%s&templatePlaceId=%s", v5, v6, v7);
  if ( ((__int64)v9[0] & 1) != 0 )
  {
    operator delete(v9[2]);
    if ( (v15 & 1) == 0 )
    {
LABEL_12:
      if ( (v12 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_30;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v16);
  if ( (v12 & 1) == 0 )
  {
LABEL_13:
    if ( (v17 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v14);
  if ( (v17 & 1) == 0 )
  {
LABEL_14:
    if ( (v10 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
LABEL_31:
  operator delete(v19);
  if ( (v10 & 1) != 0 )
LABEL_15:
    operator delete(ptr);
LABEL_16:
  v10 = 0;
  ptr = 0;
  strcpy((char *)&v10, "\nhttps");
  getRobloxApiHost();
  strcpy((char *)&v9[2] + 1, "lace");
  HIWORD(v9[2]) = 0;
  strcpy((char *)v9, "(/universes/new-");
  v15 = 0;
  v16 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v17);
  RBX::Url::asString(this);
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( (v24 & 1) == 0 )
    {
LABEL_18:
      if ( (v22 & 1) == 0 )
        goto LABEL_19;
      goto LABEL_35;
    }
  }
  else if ( (v24 & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_19:
    if ( (v20 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_20:
    if ( (v17 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v21);
  if ( (v17 & 1) == 0 )
  {
LABEL_21:
    if ( (v15 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v19);
  if ( (v15 & 1) == 0 )
  {
LABEL_22:
    if ( ((__int64)v9[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v16);
  if ( ((__int64)v9[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v12 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v9[2]);
  if ( (v12 & 1) == 0 )
  {
LABEL_24:
    if ( (v10 & 1) == 0 )
      goto LABEL_25;
LABEL_41:
    operator delete(ptr);
    if ( (v28[0] & 1) == 0 )
      return this;
    goto LABEL_26;
  }
LABEL_40:
  operator delete(v14);
  if ( (v10 & 1) != 0 )
    goto LABEL_41;
LABEL_25:
  if ( (v28[0] & 1) != 0 )
LABEL_26:
    operator delete(v29);
  return this;
}


// Address: 0x1478220 | Name: _ZN27ApiUniversesUrlConstruction33constructCreateNewPlaceForUserUrlElNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEll
RBX::Url *__fastcall ApiUniversesUrlConstruction::constructCreateNewPlaceForUserUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  const char *v7; // r15
  const char *v8; // r13
  const char *v9; // rbx
  const char *v10; // r9
  void *v12[4]; // [rsp+0h] [rbp-158h] BYREF
  __int128 v13; // [rsp+20h] [rbp-138h] BYREF
  void *ptr; // [rsp+30h] [rbp-128h]
  char v15; // [rsp+38h] [rbp-120h] BYREF
  char v16; // [rsp+39h] [rbp-11Fh] BYREF
  void *v17; // [rsp+48h] [rbp-110h]
  __int128 v18; // [rsp+50h] [rbp-108h] BYREF
  void *v19; // [rsp+60h] [rbp-F8h]
  char v20; // [rsp+68h] [rbp-F0h] BYREF
  char v21; // [rsp+69h] [rbp-EFh] BYREF
  void *v22; // [rsp+78h] [rbp-E0h]
  char v23; // [rsp+80h] [rbp-D8h] BYREF
  char v24; // [rsp+81h] [rbp-D7h] BYREF
  void *v25; // [rsp+90h] [rbp-C8h]
  char v26; // [rsp+98h] [rbp-C0h]
  void *v27; // [rsp+A8h] [rbp-B0h]
  char v28; // [rsp+B0h] [rbp-A8h]
  void *v29; // [rsp+C0h] [rbp-98h]
  char v30; // [rsp+C8h] [rbp-90h]
  void *v31; // [rsp+D8h] [rbp-80h]
  char v32; // [rsp+E0h] [rbp-78h]
  void *v33; // [rsp+F0h] [rbp-68h]
  _BYTE v34[16]; // [rsp+F8h] [rbp-60h] BYREF
  void *v35; // [rsp+108h] [rbp-50h]
  _BYTE v36[16]; // [rsp+110h] [rbp-48h] BYREF
  void *v37; // [rsp+120h] [rbp-38h]

  RBX::format((RBX *)&v13, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v23);
  if ( (v23 & 1) != 0 )
    v7 = (const char *)v25;
  else
    v7 = &v24;
  RBX::Url::urlEncode((RBX::Url *)&v15);
  if ( (v15 & 1) != 0 )
    v8 = (const char *)v17;
  else
    v8 = &v16;
  RBX::format((RBX *)&v18, "%lld", a4);
  RBX::Url::urlEncode((RBX::Url *)v12);
  if ( ((__int64)v12[0] & 1) != 0 )
    v9 = (const char *)v12[2];
  else
    v9 = (char *)v12 + 1;
  RBX::format((RBX *)v34, "%lld", a5);
  RBX::Url::urlEncode((RBX::Url *)&v20);
  if ( (v20 & 1) != 0 )
    v10 = (const char *)v22;
  else
    v10 = &v21;
  RBX::format((RBX *)v36, "currentPlaceId=%s&placeName=%s&templatePlaceId=%s&playerId=%s", v7, v8, v9, v10);
  if ( (v20 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v34[0] & 1) == 0 )
    {
LABEL_15:
      if ( ((__int64)v12[0] & 1) == 0 )
        goto LABEL_16;
      goto LABEL_35;
    }
  }
  else if ( (v34[0] & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v35);
  if ( ((__int64)v12[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v18 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v12[2]);
  if ( (v18 & 1) == 0 )
  {
LABEL_17:
    if ( (v15 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v19);
  if ( (v15 & 1) == 0 )
  {
LABEL_18:
    if ( (v23 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v17);
  if ( (v23 & 1) == 0 )
  {
LABEL_19:
    if ( (v13 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_20;
  }
LABEL_38:
  operator delete(v25);
  if ( (v13 & 1) != 0 )
LABEL_20:
    operator delete(ptr);
LABEL_21:
  v13 = 0;
  ptr = 0;
  strcpy((char *)&v13, "\nhttps");
  getRobloxApiHost();
  strcpy((char *)&v12[2] + 1, "lace");
  HIWORD(v12[2]) = 0;
  strcpy((char *)v12, "(/universes/new-");
  v18 = 0;
  v19 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v23);
  RBX::Url::asString(this);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v33);
    if ( (v30 & 1) == 0 )
    {
LABEL_23:
      if ( (v28 & 1) == 0 )
        goto LABEL_24;
      goto LABEL_42;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_24:
    if ( (v26 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_25:
    if ( (v23 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v27);
  if ( (v23 & 1) == 0 )
  {
LABEL_26:
    if ( (v18 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v25);
  if ( (v18 & 1) == 0 )
  {
LABEL_27:
    if ( ((__int64)v12[0] & 1) == 0 )
      goto LABEL_28;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v19);
  if ( ((__int64)v12[0] & 1) == 0 )
  {
LABEL_28:
    if ( (v15 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v12[2]);
  if ( (v15 & 1) == 0 )
  {
LABEL_29:
    if ( (v13 & 1) == 0 )
      goto LABEL_30;
LABEL_48:
    operator delete(ptr);
    if ( (v36[0] & 1) == 0 )
      return this;
    goto LABEL_31;
  }
LABEL_47:
  operator delete(v17);
  if ( (v13 & 1) != 0 )
    goto LABEL_48;
LABEL_30:
  if ( (v36[0] & 1) != 0 )
LABEL_31:
    operator delete(v37);
  return this;
}


// Address: 0x1478900 | Name: _ZN27ApiUniversesUrlConstruction25constructMultigetGamesUrlEv
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructMultigetGamesUrl(
        ApiUniversesUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  void *v4[3]; // [rsp+18h] [rbp-160h] BYREF
  __int128 v5; // [rsp+30h] [rbp-148h]
  void *v6; // [rsp+40h] [rbp-138h]
  __int128 v7; // [rsp+50h] [rbp-128h]
  void *v8; // [rsp+60h] [rbp-118h]
  _BYTE v9[16]; // [rsp+68h] [rbp-110h] BYREF
  void *v10; // [rsp+78h] [rbp-100h]
  _BYTE v11[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v12; // [rsp+90h] [rbp-E8h]
  _BYTE v13[16]; // [rsp+98h] [rbp-E0h] BYREF
  void *v14; // [rsp+A8h] [rbp-D0h]
  char v15; // [rsp+B0h] [rbp-C8h]
  void *v16; // [rsp+C0h] [rbp-B8h]
  char v17; // [rsp+C8h] [rbp-B0h]
  void *v18; // [rsp+D8h] [rbp-A0h]
  char v19; // [rsp+E0h] [rbp-98h]
  void *v20; // [rsp+F0h] [rbp-88h]
  _BYTE v21[16]; // [rsp+F8h] [rbp-80h] BYREF
  void *v22; // [rsp+108h] [rbp-70h]
  char v23; // [rsp+110h] [rbp-68h]
  void *v24; // [rsp+120h] [rbp-58h]
  char v25; // [rsp+128h] [rbp-50h]
  void *v26; // [rsp+138h] [rbp-40h]
  char v27; // [rsp+140h] [rbp-38h]
  void *v28; // [rsp+150h] [rbp-28h]
  char v29; // [rsp+158h] [rbp-20h]
  void *v30; // [rsp+168h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v11, v2);
  ReplaceTopSubdomain(v9, v13, "develop");
  strcpy((char *)v4, ",/v1/universes/multiget");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)v21);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_6:
      if ( (v25 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_21;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_7:
    if ( (v23 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_8:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v5 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v22);
  if ( (v5 & 1) == 0 )
  {
LABEL_10:
    if ( (v7 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v8);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v4[2]);
  if ( (v9[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v19 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v10);
  if ( (v19 & 1) == 0 )
  {
LABEL_14:
    if ( (v17 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_15:
    if ( (v15 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_16:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_17;
LABEL_31:
    operator delete(v14);
    if ( (v11[0] & 1) == 0 )
      return this;
LABEL_32:
    operator delete(v12);
    return this;
  }
LABEL_30:
  operator delete(v16);
  if ( (v13[0] & 1) != 0 )
    goto LABEL_31;
LABEL_17:
  if ( (v11[0] & 1) != 0 )
    goto LABEL_32;
  return this;
}


// Address: 0x1478e90 | Name: _ZN27ApiUniversesUrlConstruction34constructGetUniversePermissionsUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetUniversePermissionsUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rdx
  char v6; // [rsp+18h] [rbp-1A0h] BYREF
  char v7; // [rsp+19h] [rbp-19Fh] BYREF
  void *v8; // [rsp+28h] [rbp-190h]
  __int128 v9; // [rsp+30h] [rbp-188h]
  void *v10; // [rsp+40h] [rbp-178h]
  __int128 v11; // [rsp+50h] [rbp-168h]
  void *v12; // [rsp+60h] [rbp-158h]
  _BYTE v13[16]; // [rsp+70h] [rbp-148h] BYREF
  void *v14; // [rsp+80h] [rbp-138h]
  _BYTE v15[16]; // [rsp+88h] [rbp-130h] BYREF
  void *v16; // [rsp+98h] [rbp-120h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-118h] BYREF
  void *v18; // [rsp+B0h] [rbp-108h]
  _BYTE v19[16]; // [rsp+B8h] [rbp-100h] BYREF
  void *v20; // [rsp+C8h] [rbp-F0h]
  _BYTE v21[16]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v22; // [rsp+E0h] [rbp-D8h]
  char v23; // [rsp+E8h] [rbp-D0h]
  void *v24; // [rsp+F8h] [rbp-C0h]
  char v25; // [rsp+100h] [rbp-B8h]
  void *v26; // [rsp+110h] [rbp-A8h]
  char v27; // [rsp+118h] [rbp-A0h]
  void *v28; // [rsp+128h] [rbp-90h]
  _BYTE v29[16]; // [rsp+130h] [rbp-88h] BYREF
  void *v30; // [rsp+140h] [rbp-78h]
  char v31; // [rsp+148h] [rbp-70h]
  void *v32; // [rsp+158h] [rbp-60h]
  char v33; // [rsp+160h] [rbp-58h]
  void *v34; // [rsp+170h] [rbp-48h]
  char v35; // [rsp+178h] [rbp-40h]
  void *v36; // [rsp+188h] [rbp-30h]
  char v37; // [rsp+190h] [rbp-28h]
  void *v38; // [rsp+1A0h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v19, v3);
  ReplaceTopSubdomain(v17, v21, "develop");
  RBX::format((RBX *)v13, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v6);
  if ( (v6 & 1) != 0 )
    v4 = (const char *)v8;
  else
    v4 = &v7;
  RBX::format((RBX *)v15, "/v1/universes/%s/permissions", v4);
  v11 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  RBX::Url::fromComponents((RBX::Url *)v29);
  RBX::Url::asString(this);
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_9:
      if ( (v33 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_26;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_10:
    if ( (v31 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_11:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v30);
  if ( (v9 & 1) == 0 )
  {
LABEL_13:
    if ( (v11 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v10);
  if ( (v11 & 1) == 0 )
  {
LABEL_14:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v12);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v6 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v16);
  if ( (v6 & 1) == 0 )
  {
LABEL_16:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v8);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v27 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v18);
  if ( (v27 & 1) == 0 )
  {
LABEL_19:
    if ( (v25 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_20:
    if ( (v23 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_21:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_22;
LABEL_38:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
      return this;
LABEL_39:
    operator delete(v20);
    return this;
  }
LABEL_37:
  operator delete(v24);
  if ( (v21[0] & 1) != 0 )
    goto LABEL_38;
LABEL_22:
  if ( (v19[0] & 1) != 0 )
    goto LABEL_39;
  return this;
}


// Address: 0x1479530 | Name: _ZN27ApiUniversesUrlConstruction23constructGetUniverseUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetUniverseUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rdx
  char v6; // [rsp+18h] [rbp-1A0h] BYREF
  char v7; // [rsp+19h] [rbp-19Fh] BYREF
  void *v8; // [rsp+28h] [rbp-190h]
  __int128 v9; // [rsp+30h] [rbp-188h]
  void *v10; // [rsp+40h] [rbp-178h]
  __int128 v11; // [rsp+50h] [rbp-168h]
  void *v12; // [rsp+60h] [rbp-158h]
  _BYTE v13[16]; // [rsp+70h] [rbp-148h] BYREF
  void *v14; // [rsp+80h] [rbp-138h]
  _BYTE v15[16]; // [rsp+88h] [rbp-130h] BYREF
  void *v16; // [rsp+98h] [rbp-120h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-118h] BYREF
  void *v18; // [rsp+B0h] [rbp-108h]
  _BYTE v19[16]; // [rsp+B8h] [rbp-100h] BYREF
  void *v20; // [rsp+C8h] [rbp-F0h]
  _BYTE v21[16]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v22; // [rsp+E0h] [rbp-D8h]
  char v23; // [rsp+E8h] [rbp-D0h]
  void *v24; // [rsp+F8h] [rbp-C0h]
  char v25; // [rsp+100h] [rbp-B8h]
  void *v26; // [rsp+110h] [rbp-A8h]
  char v27; // [rsp+118h] [rbp-A0h]
  void *v28; // [rsp+128h] [rbp-90h]
  _BYTE v29[16]; // [rsp+130h] [rbp-88h] BYREF
  void *v30; // [rsp+140h] [rbp-78h]
  char v31; // [rsp+148h] [rbp-70h]
  void *v32; // [rsp+158h] [rbp-60h]
  char v33; // [rsp+160h] [rbp-58h]
  void *v34; // [rsp+170h] [rbp-48h]
  char v35; // [rsp+178h] [rbp-40h]
  void *v36; // [rsp+188h] [rbp-30h]
  char v37; // [rsp+190h] [rbp-28h]
  void *v38; // [rsp+1A0h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v19, v3);
  ReplaceTopSubdomain(v17, v21, "develop");
  RBX::format((RBX *)v13, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v6);
  if ( (v6 & 1) != 0 )
    v4 = (const char *)v8;
  else
    v4 = &v7;
  RBX::format((RBX *)v15, "/v1/universes/%s", v4);
  v11 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  RBX::Url::fromComponents((RBX::Url *)v29);
  RBX::Url::asString(this);
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_9:
      if ( (v33 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_26;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_10:
    if ( (v31 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_11:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v30);
  if ( (v9 & 1) == 0 )
  {
LABEL_13:
    if ( (v11 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v10);
  if ( (v11 & 1) == 0 )
  {
LABEL_14:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v12);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v6 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v16);
  if ( (v6 & 1) == 0 )
  {
LABEL_16:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v8);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v27 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v18);
  if ( (v27 & 1) == 0 )
  {
LABEL_19:
    if ( (v25 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_20:
    if ( (v23 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_21:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_22;
LABEL_38:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
      return this;
LABEL_39:
    operator delete(v20);
    return this;
  }
LABEL_37:
  operator delete(v24);
  if ( (v21[0] & 1) != 0 )
    goto LABEL_38;
LABEL_22:
  if ( (v19[0] & 1) != 0 )
    goto LABEL_39;
  return this;
}


// Address: 0x1479bd0 | Name: _ZN27ApiUniversesUrlConstruction33constructUniverseConfigurationUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructUniverseConfigurationUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const std::string *v4; // rax
  const char *v5; // rax
  const char *v6; // rdx
  const char *v7; // rdx
  char v9; // [rsp+18h] [rbp-1A0h] BYREF
  _BYTE v10[15]; // [rsp+19h] [rbp-19Fh] BYREF
  void *v11; // [rsp+28h] [rbp-190h]
  __int128 v12; // [rsp+30h] [rbp-188h]
  void *v13; // [rsp+40h] [rbp-178h]
  __int128 v14; // [rsp+50h] [rbp-168h]
  void *v15; // [rsp+60h] [rbp-158h]
  _BYTE v16[16]; // [rsp+70h] [rbp-148h] BYREF
  void *v17; // [rsp+80h] [rbp-138h]
  _BYTE v18[16]; // [rsp+88h] [rbp-130h] BYREF
  void *v19; // [rsp+98h] [rbp-120h]
  _BYTE v20[16]; // [rsp+A0h] [rbp-118h] BYREF
  void *v21; // [rsp+B0h] [rbp-108h]
  _BYTE v22[16]; // [rsp+B8h] [rbp-100h] BYREF
  void *v23; // [rsp+C8h] [rbp-F0h]
  _BYTE v24[16]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v25; // [rsp+E0h] [rbp-D8h]
  char v26; // [rsp+E8h] [rbp-D0h]
  void *v27; // [rsp+F8h] [rbp-C0h]
  char v28; // [rsp+100h] [rbp-B8h]
  void *v29; // [rsp+110h] [rbp-A8h]
  char v30; // [rsp+118h] [rbp-A0h]
  void *v31; // [rsp+128h] [rbp-90h]
  _BYTE v32[16]; // [rsp+130h] [rbp-88h] BYREF
  void *v33; // [rsp+140h] [rbp-78h]
  char v34; // [rsp+148h] [rbp-70h]
  void *v35; // [rsp+158h] [rbp-60h]
  char v36; // [rsp+160h] [rbp-58h]
  void *v37; // [rsp+170h] [rbp-48h]
  char v38; // [rsp+178h] [rbp-40h]
  void *v39; // [rsp+188h] [rbp-30h]
  char v40; // [rsp+190h] [rbp-28h]
  void *v41; // [rsp+1A0h] [rbp-18h]

  if ( stru_2A21C38.value )
  {
    BaseURL = GetBaseURL();
    if ( (*(_BYTE *)BaseURL & 1) != 0 )
      v3 = (const char *)*((_QWORD *)BaseURL + 2);
    else
      v3 = (char *)BaseURL + 1;
    RBX::Url::fromString((RBX::Url *)v22, v3);
    ReplaceTopSubdomain(v20, v24, "develop");
    RBX::format((RBX *)v16, "%lld", a2);
    RBX::Url::urlEncode((RBX::Url *)&v9);
    if ( (v9 & 1) != 0 )
      v6 = (const char *)v11;
    else
      v6 = v10;
    RBX::format((RBX *)v18, "/v2/universes/%s/configuration", v6);
    v14 = 0;
    v15 = 0;
    v12 = 0;
    v13 = 0;
    RBX::Url::fromComponents((RBX::Url *)v32);
    RBX::Url::asString(this);
  }
  else
  {
    v4 = GetBaseURL();
    if ( (*(_BYTE *)v4 & 1) != 0 )
      v5 = (const char *)*((_QWORD *)v4 + 2);
    else
      v5 = (char *)v4 + 1;
    RBX::Url::fromString((RBX::Url *)v22, v5);
    ReplaceTopSubdomain(v20, v24, "develop");
    RBX::format((RBX *)v16, "%lld", a2);
    RBX::Url::urlEncode((RBX::Url *)&v9);
    if ( (v9 & 1) != 0 )
      v7 = (const char *)v11;
    else
      v7 = v10;
    RBX::format((RBX *)v18, "/v1/universes/%s/configuration", v7);
    v14 = 0;
    v15 = 0;
    v12 = 0;
    v13 = 0;
    RBX::Url::fromComponents((RBX::Url *)v32);
    RBX::Url::asString(this);
  }
  if ( (v40 & 1) != 0 )
  {
    operator delete(v41);
    if ( (v38 & 1) == 0 )
    {
LABEL_18:
      if ( (v36 & 1) == 0 )
        goto LABEL_19;
      goto LABEL_35;
    }
  }
  else if ( (v38 & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v39);
  if ( (v36 & 1) == 0 )
  {
LABEL_19:
    if ( (v34 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v37);
  if ( (v34 & 1) == 0 )
  {
LABEL_20:
    if ( (v32[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v35);
  if ( (v32[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v12 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v33);
  if ( (v12 & 1) == 0 )
  {
LABEL_22:
    if ( (v14 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v13);
  if ( (v14 & 1) == 0 )
  {
LABEL_23:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_24;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v15);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_24:
    if ( (v9 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v19);
  if ( (v9 & 1) == 0 )
  {
LABEL_25:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_26;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v11);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_26:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v17);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v30 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v21);
  if ( (v30 & 1) == 0 )
  {
LABEL_28:
    if ( (v28 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_29:
    if ( (v26 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_30:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_31;
LABEL_47:
    operator delete(v25);
    if ( (v22[0] & 1) == 0 )
      return this;
LABEL_48:
    operator delete(v23);
    return this;
  }
LABEL_46:
  operator delete(v27);
  if ( (v24[0] & 1) != 0 )
    goto LABEL_47;
LABEL_31:
  if ( (v22[0] & 1) != 0 )
    goto LABEL_48;
  return this;
}


// Address: 0x147a3c0 | Name: _ZN27ApiUniversesUrlConstruction26constructCreateUniverseUrlEv
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructCreateUniverseUrl(
        ApiUniversesUrlConstruction *this)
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
  BYTE1(v2[2]) = 101;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, "\"/universes/crea");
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


// Address: 0x147a780 | Name: _ZN27ApiUniversesUrlConstruction35constructCreateUniverseWithGroupUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructCreateUniverseWithGroupUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  void *v4[3]; // [rsp+0h] [rbp-138h] BYREF
  __int128 v5; // [rsp+20h] [rbp-118h] BYREF
  void *ptr; // [rsp+30h] [rbp-108h]
  char v7; // [rsp+38h] [rbp-100h] BYREF
  char v8; // [rsp+39h] [rbp-FFh] BYREF
  void *v9; // [rsp+48h] [rbp-F0h]
  __int128 v10; // [rsp+50h] [rbp-E8h]
  void *v11; // [rsp+60h] [rbp-D8h]
  _BYTE v12[16]; // [rsp+68h] [rbp-D0h] BYREF
  void *v13; // [rsp+78h] [rbp-C0h]
  _BYTE v14[16]; // [rsp+80h] [rbp-B8h] BYREF
  void *v15; // [rsp+90h] [rbp-A8h]
  char v16; // [rsp+98h] [rbp-A0h]
  void *v17; // [rsp+A8h] [rbp-90h]
  _BYTE v18[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v19; // [rsp+C0h] [rbp-78h]
  char v20; // [rsp+C8h] [rbp-70h]
  void *v21; // [rsp+D8h] [rbp-60h]
  char v22; // [rsp+E0h] [rbp-58h]
  void *v23; // [rsp+F0h] [rbp-48h]
  char v24; // [rsp+F8h] [rbp-40h]
  void *v25; // [rsp+108h] [rbp-30h]
  char v26; // [rsp+110h] [rbp-28h]
  void *v27; // [rsp+120h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nhttps");
  getRobloxApiHost();
  BYTE1(v4[2]) = 101;
  WORD1(v4[2]) = 0;
  HIDWORD(v4[2]) = 0;
  strcpy((char *)v4, "\"/universes/crea");
  RBX::format((RBX *)v12, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v2 = (const char *)v9;
  else
    v2 = &v8;
  RBX::format((RBX *)v14, "groupId=%s", v2);
  v10 = 0;
  v11 = 0;
  RBX::Url::fromComponents((RBX::Url *)v18);
  RBX::Url::asString(this);
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( (v24 & 1) == 0 )
    {
LABEL_6:
      if ( (v22 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_20;
    }
  }
  else if ( (v24 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_7:
    if ( (v20 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_8:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v21);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v10 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v19);
  if ( (v10 & 1) == 0 )
  {
LABEL_10:
    if ( (v14[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v11);
  if ( (v14[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v7 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v15);
  if ( (v7 & 1) == 0 )
  {
LABEL_12:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v9);
  if ( (v12[0] & 1) == 0 )
  {
LABEL_13:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v13);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v16 & 1) == 0 )
      goto LABEL_15;
LABEL_28:
    operator delete(v17);
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_16;
  }
LABEL_27:
  operator delete(v4[2]);
  if ( (v16 & 1) != 0 )
    goto LABEL_28;
LABEL_15:
  if ( (v5 & 1) != 0 )
LABEL_16:
    operator delete(ptr);
  return this;
}


// Address: 0x147ac60 | Name: _ZN27ApiUniversesUrlConstruction24constructSetRootPlaceUrlEll
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructSetRootPlaceUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxWwwHost();
  v7 = (char *)operator new(0x20u);
  strcpy(v7, "/universes/setrootplace");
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
  RBX::format((RBX *)v20, "universeid=%s&placeid=%s", v4, v5);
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


// Address: 0x147b290 | Name: _ZN27ApiUniversesUrlConstruction23constructUnrootPlaceUrlEll
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructUnrootPlaceUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
  void *v7[3]; // [rsp+18h] [rbp-150h] BYREF
  char v8; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v9[7]; // [rsp+31h] [rbp-137h] BYREF
  void *v10; // [rsp+40h] [rbp-128h]
  char v11; // [rsp+48h] [rbp-120h] BYREF
  char v12; // [rsp+49h] [rbp-11Fh] BYREF
  void *v13; // [rsp+58h] [rbp-110h]
  __int128 v14; // [rsp+60h] [rbp-108h]
  void *v15; // [rsp+70h] [rbp-F8h]
  _BYTE v16[16]; // [rsp+78h] [rbp-F0h] BYREF
  void *v17; // [rsp+88h] [rbp-E0h]
  _BYTE v18[16]; // [rsp+90h] [rbp-D8h] BYREF
  void *v19; // [rsp+A0h] [rbp-C8h]
  _BYTE v20[16]; // [rsp+A8h] [rbp-C0h] BYREF
  void *v21; // [rsp+B8h] [rbp-B0h]
  char v22; // [rsp+C0h] [rbp-A8h]
  void *v23; // [rsp+D0h] [rbp-98h]
  _BYTE v24[16]; // [rsp+D8h] [rbp-90h] BYREF
  void *v25; // [rsp+E8h] [rbp-80h]
  char v26; // [rsp+F0h] [rbp-78h]
  void *v27; // [rsp+100h] [rbp-68h]
  char v28; // [rsp+108h] [rbp-60h]
  void *v29; // [rsp+118h] [rbp-50h]
  char v30; // [rsp+120h] [rbp-48h]
  void *v31; // [rsp+130h] [rbp-38h]
  char v32; // [rsp+138h] [rbp-30h]
  void *v33; // [rsp+148h] [rbp-20h]

  getRobloxWwwHost();
  strcpy((char *)v7, ",/universes/unrootplace");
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
    v5 = v9;
  RBX::format((RBX *)v20, "universeid=%s&placeid=%s", v4, v5);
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
      goto LABEL_23;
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
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_11:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v27);
  if ( (v24[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v14 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v25);
  if ( (v14 & 1) == 0 )
  {
LABEL_13:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v15);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v8 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v21);
  if ( (v8 & 1) == 0 )
  {
LABEL_15:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v10);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v11 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v17);
  if ( (v11 & 1) == 0 )
  {
LABEL_17:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v13);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_18:
    if ( ((__int64)v7[0] & 1) == 0 )
      goto LABEL_19;
LABEL_32:
    operator delete(v7[2]);
    if ( (v22 & 1) == 0 )
      return this;
LABEL_33:
    operator delete(v23);
    return this;
  }
LABEL_31:
  operator delete(v19);
  if ( ((__int64)v7[0] & 1) != 0 )
    goto LABEL_32;
LABEL_19:
  if ( (v22 & 1) != 0 )
    goto LABEL_33;
  return this;
}


// Address: 0x147b860 | Name: _ZN27ApiUniversesUrlConstruction38constructConfigureDeveloperProductsUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructConfigureDeveloperProductsUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  void *v4[3]; // [rsp+0h] [rbp-148h] BYREF
  void *v5[3]; // [rsp+20h] [rbp-128h] BYREF
  __int128 v6; // [rsp+40h] [rbp-108h] BYREF
  void *ptr; // [rsp+50h] [rbp-F8h]
  char v8; // [rsp+60h] [rbp-E8h] BYREF
  char v9; // [rsp+61h] [rbp-E7h] BYREF
  void *v10; // [rsp+70h] [rbp-D8h]
  _BYTE v11[16]; // [rsp+78h] [rbp-D0h] BYREF
  void *v12; // [rsp+88h] [rbp-C0h]
  _BYTE v13[16]; // [rsp+90h] [rbp-B8h] BYREF
  void *v14; // [rsp+A0h] [rbp-A8h]
  char v15; // [rsp+A8h] [rbp-A0h]
  void *v16; // [rsp+B8h] [rbp-90h]
  _BYTE v17[16]; // [rsp+C0h] [rbp-88h] BYREF
  void *v18; // [rsp+D0h] [rbp-78h]
  char v19; // [rsp+D8h] [rbp-70h]
  void *v20; // [rsp+E8h] [rbp-60h]
  char v21; // [rsp+F0h] [rbp-58h]
  void *v22; // [rsp+100h] [rbp-48h]
  char v23; // [rsp+108h] [rbp-40h]
  void *v24; // [rsp+118h] [rbp-30h]
  char v25; // [rsp+120h] [rbp-28h]
  void *v26; // [rsp+130h] [rbp-18h]

  v6 = 0;
  ptr = 0;
  strcpy((char *)&v6, "\nhttps");
  getRobloxWwwHost();
  strcpy((char *)&v4[2] + 1, "gure");
  HIWORD(v4[2]) = 0;
  strcpy((char *)v4, "(/universes/conf");
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v8);
  if ( (v8 & 1) != 0 )
    v2 = (const char *)v10;
  else
    v2 = &v9;
  RBX::format((RBX *)v13, "id=%s#/", v2);
  BYTE1(v5[2]) = 115;
  WORD1(v5[2]) = 0;
  HIDWORD(v5[2]) = 0;
  strcpy((char *)v5, "\"developerProduc");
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
      goto LABEL_20;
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
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_8:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v20);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_9:
    if ( ((__int64)v5[0] & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v18);
  if ( ((__int64)v5[0] & 1) == 0 )
  {
LABEL_10:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v5[2]);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v8 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v14);
  if ( (v8 & 1) == 0 )
  {
LABEL_12:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v10);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_13:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v12);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v15 & 1) == 0 )
      goto LABEL_15;
LABEL_28:
    operator delete(v16);
    if ( (v6 & 1) == 0 )
      return this;
    goto LABEL_16;
  }
LABEL_27:
  operator delete(v4[2]);
  if ( (v15 & 1) != 0 )
    goto LABEL_28;
LABEL_15:
  if ( (v6 & 1) != 0 )
LABEL_16:
    operator delete(ptr);
  return this;
}


// Address: 0x147bd60 | Name: _ZN27ApiUniversesUrlConstruction33constructCreatePlaceInUniverseUrlEll
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructCreatePlaceInUniverseUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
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
  getRobloxWwwHost();
  strcpy((char *)&v7[2] + 1, "eV2");
  BYTE5(v7[2]) = 0;
  HIWORD(v7[2]) = 0;
  strcpy((char *)v7, "&ide/places/crea");
  RBX::format((RBX *)v20, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v13);
  if ( (v13 & 1) != 0 )
    v4 = (const char *)v15;
  else
    v4 = &v14;
  RBX::format((RBX *)v18, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v10);
  if ( (v10 & 1) != 0 )
    v5 = (const char *)v12;
  else
    v5 = &v11;
  RBX::format((RBX *)v22, "templatePlaceIdToUse=%s&universeId=%s", v4, v5);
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


// Address: 0x147c360 | Name: _ZN27ApiUniversesUrlConstruction31constructUpdatePlaceSettingsUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructUpdatePlaceSettingsUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxWwwHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/ide/places/%s/updatesettings", v2);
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


// Address: 0x147c820 | Name: _ZN27ApiUniversesUrlConstruction23constructRemovePlaceUrlEll
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructRemovePlaceUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
  void *v7[3]; // [rsp+18h] [rbp-150h] BYREF
  char v8; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v9[7]; // [rsp+31h] [rbp-137h] BYREF
  void *v10; // [rsp+40h] [rbp-128h]
  char v11; // [rsp+48h] [rbp-120h] BYREF
  char v12; // [rsp+49h] [rbp-11Fh] BYREF
  void *v13; // [rsp+58h] [rbp-110h]
  __int128 v14; // [rsp+60h] [rbp-108h]
  void *v15; // [rsp+70h] [rbp-F8h]
  _BYTE v16[16]; // [rsp+78h] [rbp-F0h] BYREF
  void *v17; // [rsp+88h] [rbp-E0h]
  _BYTE v18[16]; // [rsp+90h] [rbp-D8h] BYREF
  void *v19; // [rsp+A0h] [rbp-C8h]
  _BYTE v20[16]; // [rsp+A8h] [rbp-C0h] BYREF
  void *v21; // [rsp+B8h] [rbp-B0h]
  char v22; // [rsp+C0h] [rbp-A8h]
  void *v23; // [rsp+D0h] [rbp-98h]
  _BYTE v24[16]; // [rsp+D8h] [rbp-90h] BYREF
  void *v25; // [rsp+E8h] [rbp-80h]
  char v26; // [rsp+F0h] [rbp-78h]
  void *v27; // [rsp+100h] [rbp-68h]
  char v28; // [rsp+108h] [rbp-60h]
  void *v29; // [rsp+118h] [rbp-50h]
  char v30; // [rsp+120h] [rbp-48h]
  void *v31; // [rsp+130h] [rbp-38h]
  char v32; // [rsp+138h] [rbp-30h]
  void *v33; // [rsp+148h] [rbp-20h]

  getRobloxWwwHost();
  strcpy((char *)v7, ",/universes/removeplace");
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
    v5 = v9;
  RBX::format((RBX *)v20, "universeId=%s&placeId=%s", v4, v5);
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
      goto LABEL_23;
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
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_11:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v27);
  if ( (v24[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v14 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v25);
  if ( (v14 & 1) == 0 )
  {
LABEL_13:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v15);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v8 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v21);
  if ( (v8 & 1) == 0 )
  {
LABEL_15:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v10);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v11 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v17);
  if ( (v11 & 1) == 0 )
  {
LABEL_17:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v13);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_18:
    if ( ((__int64)v7[0] & 1) == 0 )
      goto LABEL_19;
LABEL_32:
    operator delete(v7[2]);
    if ( (v22 & 1) == 0 )
      return this;
LABEL_33:
    operator delete(v23);
    return this;
  }
LABEL_31:
  operator delete(v19);
  if ( ((__int64)v7[0] & 1) != 0 )
    goto LABEL_32;
LABEL_19:
  if ( (v22 & 1) != 0 )
    goto LABEL_33;
  return this;
}


// Address: 0x147cdf0 | Name: _ZN27ApiUniversesUrlConstruction22constructGetAliasesUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUniversesUrlConstruction::constructGetAliasesUrl(RBX::Url *this, __int64 a2)
{
  char v2; // bp
  const char *v3; // rbx
  const char *v4; // rcx
  void *v6[3]; // [rsp+18h] [rbp-140h] BYREF
  char v7; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v8[7]; // [rsp+31h] [rbp-127h] BYREF
  void *v9; // [rsp+40h] [rbp-118h]
  char v10; // [rsp+48h] [rbp-110h] BYREF
  char v11; // [rsp+49h] [rbp-10Fh] BYREF
  void *v12; // [rsp+58h] [rbp-100h]
  __int128 v13; // [rsp+60h] [rbp-F8h]
  void *v14; // [rsp+70h] [rbp-E8h]
  _BYTE v15[16]; // [rsp+78h] [rbp-E0h] BYREF
  void *v16; // [rsp+88h] [rbp-D0h]
  _BYTE v17[16]; // [rsp+90h] [rbp-C8h] BYREF
  void *v18; // [rsp+A0h] [rbp-B8h]
  char v19; // [rsp+A8h] [rbp-B0h]
  void *v20; // [rsp+B8h] [rbp-A0h]
  _BYTE v21[16]; // [rsp+C0h] [rbp-98h] BYREF
  void *v22; // [rsp+D0h] [rbp-88h]
  char v23; // [rsp+D8h] [rbp-80h]
  void *v24; // [rsp+E8h] [rbp-70h]
  char v25; // [rsp+F0h] [rbp-68h]
  void *v26; // [rsp+100h] [rbp-58h]
  char v27; // [rsp+108h] [rbp-50h]
  void *v28; // [rsp+118h] [rbp-40h]
  char v29; // [rsp+120h] [rbp-38h]
  void *v30; // [rsp+130h] [rbp-28h]

  getRobloxApiHost();
  strcpy((char *)v6, ",/universes/get-aliases");
  RBX::format((RBX *)v15, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v10);
  v2 = v10;
  v3 = (const char *)v12;
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v2 & 1) == 0 )
    v3 = &v11;
  if ( (v7 & 1) != 0 )
    v4 = (const char *)v9;
  else
    v4 = v8;
  RBX::format((RBX *)v17, "universeId=%s&page=%s", v3, v4);
  v13 = 0;
  v14 = 0;
  RBX::Url::fromComponents((RBX::Url *)v21);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_8:
      if ( (v25 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_21;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_9:
    if ( (v23 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_10:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v13 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v22);
  if ( (v13 & 1) == 0 )
  {
LABEL_12:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v7 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v18);
  if ( (v7 & 1) == 0 )
  {
LABEL_14:
    if ( (v10 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v9);
  if ( (v10 & 1) == 0 )
  {
LABEL_15:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v12);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_16:
    if ( ((__int64)v6[0] & 1) == 0 )
      goto LABEL_17;
LABEL_29:
    operator delete(v6[2]);
    if ( (v19 & 1) == 0 )
      return this;
LABEL_30:
    operator delete(v20);
    return this;
  }
LABEL_28:
  operator delete(v16);
  if ( ((__int64)v6[0] & 1) != 0 )
    goto LABEL_29;
LABEL_17:
  if ( (v19 & 1) != 0 )
    goto LABEL_30;
  return this;
}


// Address: 0x147d350 | Name: _ZN27ApiUniversesUrlConstruction23constructUpdateAliasUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUniversesUrlConstruction::constructUpdateAliasUrl(RBX::Url *this, __int64 a2)
{
  char v2; // bp
  const char *v3; // rbx
  const char *v4; // rcx
  char *v6; // [rsp+30h] [rbp-138h]
  char v7; // [rsp+40h] [rbp-128h] BYREF
  char v8; // [rsp+41h] [rbp-127h] BYREF
  void *v9; // [rsp+50h] [rbp-118h]
  char v10; // [rsp+58h] [rbp-110h] BYREF
  char v11; // [rsp+59h] [rbp-10Fh] BYREF
  void *v12; // [rsp+68h] [rbp-100h]
  __int128 v13; // [rsp+70h] [rbp-F8h]
  void *v14; // [rsp+80h] [rbp-E8h]
  _BYTE v15[16]; // [rsp+88h] [rbp-E0h] BYREF
  void *v16; // [rsp+98h] [rbp-D0h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-C8h] BYREF
  void *v18; // [rsp+B0h] [rbp-B8h]
  char v19; // [rsp+B8h] [rbp-B0h]
  void *v20; // [rsp+C8h] [rbp-A0h]
  _BYTE v21[16]; // [rsp+D0h] [rbp-98h] BYREF
  void *v22; // [rsp+E0h] [rbp-88h]
  char v23; // [rsp+E8h] [rbp-80h]
  void *v24; // [rsp+F8h] [rbp-70h]
  char v25; // [rsp+100h] [rbp-68h]
  void *v26; // [rsp+110h] [rbp-58h]
  char v27; // [rsp+118h] [rbp-50h]
  void *v28; // [rsp+128h] [rbp-40h]
  char v29; // [rsp+130h] [rbp-38h]
  void *v30; // [rsp+140h] [rbp-28h]

  getRobloxApiHost();
  v6 = (char *)operator new(0x20u);
  strcpy(v6, "/universes/update-alias-v2");
  RBX::format((RBX *)v15, "%lld", a2);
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
  RBX::format((RBX *)v17, "universeId=%s&oldName=%s", v3, v4);
  v13 = 0;
  v14 = 0;
  RBX::Url::fromComponents((RBX::Url *)v21);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_8:
      if ( (v25 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_20;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_9:
    if ( (v23 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_10:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v13 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v22);
  if ( (v13 & 1) == 0 )
  {
LABEL_12:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v7 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v18);
  if ( (v7 & 1) == 0 )
  {
LABEL_14:
    if ( (v10 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v9);
  if ( (v10 & 1) == 0 )
  {
LABEL_15:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_28;
LABEL_27:
    operator delete(v16);
    goto LABEL_28;
  }
LABEL_26:
  operator delete(v12);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_27;
LABEL_28:
  operator delete(v6);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  return this;
}


// Address: 0x147d900 | Name: _ZN27ApiUniversesUrlConstruction23constructDeleteAliasUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUniversesUrlConstruction::constructDeleteAliasUrl(RBX::Url *this, __int64 a2)
{
  char v2; // bp
  const char *v3; // rbx
  const char *v4; // rcx
  char *v6; // [rsp+30h] [rbp-138h]
  char v7; // [rsp+40h] [rbp-128h] BYREF
  char v8; // [rsp+41h] [rbp-127h] BYREF
  void *v9; // [rsp+50h] [rbp-118h]
  char v10; // [rsp+58h] [rbp-110h] BYREF
  char v11; // [rsp+59h] [rbp-10Fh] BYREF
  void *v12; // [rsp+68h] [rbp-100h]
  __int128 v13; // [rsp+70h] [rbp-F8h]
  void *v14; // [rsp+80h] [rbp-E8h]
  _BYTE v15[16]; // [rsp+88h] [rbp-E0h] BYREF
  void *v16; // [rsp+98h] [rbp-D0h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-C8h] BYREF
  void *v18; // [rsp+B0h] [rbp-B8h]
  char v19; // [rsp+B8h] [rbp-B0h]
  void *v20; // [rsp+C8h] [rbp-A0h]
  _BYTE v21[16]; // [rsp+D0h] [rbp-98h] BYREF
  void *v22; // [rsp+E0h] [rbp-88h]
  char v23; // [rsp+E8h] [rbp-80h]
  void *v24; // [rsp+F8h] [rbp-70h]
  char v25; // [rsp+100h] [rbp-68h]
  void *v26; // [rsp+110h] [rbp-58h]
  char v27; // [rsp+118h] [rbp-50h]
  void *v28; // [rsp+128h] [rbp-40h]
  char v29; // [rsp+130h] [rbp-38h]
  void *v30; // [rsp+140h] [rbp-28h]

  getRobloxApiHost();
  v6 = (char *)operator new(0x20u);
  strcpy(v6, "/universes/delete-alias");
  RBX::format((RBX *)v15, "%lld", a2);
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
  RBX::format((RBX *)v17, "universeId=%s&name=%s", v3, v4);
  v13 = 0;
  v14 = 0;
  RBX::Url::fromComponents((RBX::Url *)v21);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_8:
      if ( (v25 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_20;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_9:
    if ( (v23 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_10:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v13 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v22);
  if ( (v13 & 1) == 0 )
  {
LABEL_12:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v7 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v18);
  if ( (v7 & 1) == 0 )
  {
LABEL_14:
    if ( (v10 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v9);
  if ( (v10 & 1) == 0 )
  {
LABEL_15:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_28;
LABEL_27:
    operator delete(v16);
    goto LABEL_28;
  }
LABEL_26:
  operator delete(v12);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_27;
LABEL_28:
  operator delete(v6);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  return this;
}


// Address: 0x147deb0 | Name: _ZN27ApiUniversesUrlConstruction23constructUpdatePlaceUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUniversesUrlConstruction::constructUpdatePlaceUrl(RBX::Url *this, __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rbx
  _BYTE v6[16]; // [rsp+58h] [rbp-130h] BYREF
  void *v7; // [rsp+68h] [rbp-120h]
  _BYTE v8[16]; // [rsp+70h] [rbp-118h] BYREF
  void *v9; // [rsp+80h] [rbp-108h]
  _BYTE v10[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v11; // [rsp+98h] [rbp-F0h]
  _BYTE v12[16]; // [rsp+A0h] [rbp-E8h] BYREF
  void *v13; // [rsp+B0h] [rbp-D8h]
  char v14; // [rsp+B8h] [rbp-D0h]
  void *v15; // [rsp+C8h] [rbp-C0h]
  char v16; // [rsp+D0h] [rbp-B8h]
  void *v17; // [rsp+E0h] [rbp-A8h]
  char v18; // [rsp+E8h] [rbp-A0h]
  void *v19; // [rsp+F8h] [rbp-90h]
  _BYTE v20[16]; // [rsp+100h] [rbp-88h] BYREF
  void *v21; // [rsp+110h] [rbp-78h]
  char v22; // [rsp+118h] [rbp-70h]
  void *v23; // [rsp+128h] [rbp-60h]
  char v24; // [rsp+130h] [rbp-58h]
  void *v25; // [rsp+140h] [rbp-48h]
  char v26; // [rsp+148h] [rbp-40h]
  void *v27; // [rsp+158h] [rbp-30h]
  char v28; // [rsp+160h] [rbp-28h]
  void *v29; // [rsp+170h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v10, v3);
  ReplaceTopSubdomain(v8, v12, "develop");
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = *(const char **)(a2 + 16);
  else
    v4 = (const char *)(a2 + 1);
  RBX::format((RBX *)v6, "/v1/places/%s", v4);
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
      goto LABEL_22;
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
LABEL_23:
    operator delete(v23);
    if ( (v20[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v25);
  if ( (v22 & 1) != 0 )
    goto LABEL_23;
LABEL_11:
  if ( (v20[0] & 1) == 0 )
    goto LABEL_12;
LABEL_24:
  operator delete(v21);
LABEL_12:
  if ( (v6[0] & 1) != 0 )
  {
    operator delete(v7);
    if ( (v8[0] & 1) == 0 )
    {
LABEL_14:
      if ( (v18 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_27;
    }
  }
  else if ( (v8[0] & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v9);
  if ( (v18 & 1) == 0 )
  {
LABEL_15:
    if ( (v16 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v19);
  if ( (v16 & 1) == 0 )
  {
LABEL_16:
    if ( (v14 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_17:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_18;
LABEL_30:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      return this;
LABEL_31:
    operator delete(v11);
    return this;
  }
LABEL_29:
  operator delete(v15);
  if ( (v12[0] & 1) != 0 )
    goto LABEL_30;
LABEL_18:
  if ( (v10[0] & 1) != 0 )
    goto LABEL_31;
  return this;
}


// Address: 0x147e460 | Name: _ZN27ApiUniversesUrlConstruction30constructGetDefaultSettingsUrlEll
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetDefaultSettingsUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxWwwHost();
  v7 = (char *)operator new(0x20u);
  strcpy(v7, "/ide/places/defaultsettings");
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
  RBX::format((RBX *)v20, "universeId=%s&templateId=%s", v4, v5);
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


// Address: 0x147ea90 | Name: _ZN27ApiUniversesUrlConstruction29constructConfigureUniverseUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructConfigureUniverseUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  void *v4[3]; // [rsp+0h] [rbp-138h] BYREF
  __int128 v5; // [rsp+20h] [rbp-118h] BYREF
  void *ptr; // [rsp+30h] [rbp-108h]
  char v7; // [rsp+38h] [rbp-100h] BYREF
  char v8; // [rsp+39h] [rbp-FFh] BYREF
  void *v9; // [rsp+48h] [rbp-F0h]
  __int128 v10; // [rsp+50h] [rbp-E8h]
  void *v11; // [rsp+60h] [rbp-D8h]
  _BYTE v12[16]; // [rsp+68h] [rbp-D0h] BYREF
  void *v13; // [rsp+78h] [rbp-C0h]
  _BYTE v14[16]; // [rsp+80h] [rbp-B8h] BYREF
  void *v15; // [rsp+90h] [rbp-A8h]
  char v16; // [rsp+98h] [rbp-A0h]
  void *v17; // [rsp+A8h] [rbp-90h]
  _BYTE v18[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v19; // [rsp+C0h] [rbp-78h]
  char v20; // [rsp+C8h] [rbp-70h]
  void *v21; // [rsp+D8h] [rbp-60h]
  char v22; // [rsp+E0h] [rbp-58h]
  void *v23; // [rsp+F0h] [rbp-48h]
  char v24; // [rsp+F8h] [rbp-40h]
  void *v25; // [rsp+108h] [rbp-30h]
  char v26; // [rsp+110h] [rbp-28h]
  void *v27; // [rsp+120h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nhttps");
  getRobloxWwwHost();
  strcpy((char *)&v4[2] + 1, "gure");
  HIWORD(v4[2]) = 0;
  strcpy((char *)v4, "(/universes/conf");
  RBX::format((RBX *)v12, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v2 = (const char *)v9;
  else
    v2 = &v8;
  RBX::format((RBX *)v14, "id=%s", v2);
  v10 = 0;
  v11 = 0;
  RBX::Url::fromComponents((RBX::Url *)v18);
  RBX::Url::asString(this);
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( (v24 & 1) == 0 )
    {
LABEL_6:
      if ( (v22 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_20;
    }
  }
  else if ( (v24 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_7:
    if ( (v20 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_8:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v21);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v10 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v19);
  if ( (v10 & 1) == 0 )
  {
LABEL_10:
    if ( (v14[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v11);
  if ( (v14[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v7 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v15);
  if ( (v7 & 1) == 0 )
  {
LABEL_12:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v9);
  if ( (v12[0] & 1) == 0 )
  {
LABEL_13:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v13);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v16 & 1) == 0 )
      goto LABEL_15;
LABEL_28:
    operator delete(v17);
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_16;
  }
LABEL_27:
  operator delete(v4[2]);
  if ( (v16 & 1) != 0 )
    goto LABEL_28;
LABEL_15:
  if ( (v5 & 1) != 0 )
LABEL_16:
    operator delete(ptr);
  return this;
}


// Address: 0x147ef70 | Name: _ZN27ApiUniversesUrlConstruction35constructConfigureUniversePlacesUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructConfigureUniversePlacesUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  void *v4[3]; // [rsp+0h] [rbp-138h] BYREF
  __int128 v5; // [rsp+20h] [rbp-118h] BYREF
  void *ptr; // [rsp+30h] [rbp-108h]
  char v7; // [rsp+38h] [rbp-100h]
  char v8[7]; // [rsp+39h] [rbp-FFh] BYREF
  void *v9[2]; // [rsp+40h] [rbp-F8h]
  char v10; // [rsp+50h] [rbp-E8h] BYREF
  char v11; // [rsp+51h] [rbp-E7h] BYREF
  void *v12; // [rsp+60h] [rbp-D8h]
  _BYTE v13[16]; // [rsp+68h] [rbp-D0h] BYREF
  void *v14; // [rsp+78h] [rbp-C0h]
  _BYTE v15[16]; // [rsp+80h] [rbp-B8h] BYREF
  void *v16; // [rsp+90h] [rbp-A8h]
  char v17; // [rsp+98h] [rbp-A0h]
  void *v18; // [rsp+A8h] [rbp-90h]
  _BYTE v19[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v20; // [rsp+C0h] [rbp-78h]
  char v21; // [rsp+C8h] [rbp-70h]
  void *v22; // [rsp+D8h] [rbp-60h]
  char v23; // [rsp+E0h] [rbp-58h]
  void *v24; // [rsp+F0h] [rbp-48h]
  char v25; // [rsp+F8h] [rbp-40h]
  void *v26; // [rsp+108h] [rbp-30h]
  char v27; // [rsp+110h] [rbp-28h]
  void *v28; // [rsp+120h] [rbp-18h]

  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nhttps");
  getRobloxWwwHost();
  strcpy((char *)&v4[2] + 1, "gure");
  HIWORD(v4[2]) = 0;
  strcpy((char *)v4, "(/universes/conf");
  RBX::format((RBX *)v13, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v10);
  if ( (v10 & 1) != 0 )
    v2 = (const char *)v12;
  else
    v2 = &v11;
  RBX::format((RBX *)v15, "id=%s#/", v2);
  *(_OWORD *)v9 = 0;
  v7 = 12;
  strcpy(v8, "places");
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
  if ( (v15[0] & 1) != 0 )
  {
    operator delete(v16);
    if ( (v10 & 1) == 0 )
    {
LABEL_11:
      if ( (v13[0] & 1) == 0 )
        goto LABEL_12;
      goto LABEL_24;
    }
  }
  else if ( (v10 & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v12);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_12:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v14);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v17 & 1) == 0 )
      goto LABEL_14;
LABEL_26:
    operator delete(v18);
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_15;
  }
LABEL_25:
  operator delete(v4[2]);
  if ( (v17 & 1) != 0 )
    goto LABEL_26;
LABEL_14:
  if ( (v5 & 1) != 0 )
LABEL_15:
    operator delete(ptr);
  return this;
}


// Address: 0x147f460 | Name: _ZN27ApiUniversesUrlConstruction24constructGetPlacePageUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetPlacePageUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxWwwHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/games/%s/", v2);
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


// Address: 0x147f920 | Name: _ZN27ApiUniversesUrlConstruction26constructConfigurePlaceUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructConfigurePlaceUrl(
        ApiUniversesUrlConstruction *this,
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

  getRobloxWwwHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/places/%s/update", v2);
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


// Address: 0x147fde0 | Name: _ZN27ApiUniversesUrlConstruction28constructActivateUniverseUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructActivateUniverseUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rdx
  char v6; // [rsp+18h] [rbp-1A0h] BYREF
  char v7; // [rsp+19h] [rbp-19Fh] BYREF
  void *v8; // [rsp+28h] [rbp-190h]
  __int128 v9; // [rsp+30h] [rbp-188h]
  void *v10; // [rsp+40h] [rbp-178h]
  __int128 v11; // [rsp+50h] [rbp-168h]
  void *v12; // [rsp+60h] [rbp-158h]
  _BYTE v13[16]; // [rsp+70h] [rbp-148h] BYREF
  void *v14; // [rsp+80h] [rbp-138h]
  _BYTE v15[16]; // [rsp+88h] [rbp-130h] BYREF
  void *v16; // [rsp+98h] [rbp-120h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-118h] BYREF
  void *v18; // [rsp+B0h] [rbp-108h]
  _BYTE v19[16]; // [rsp+B8h] [rbp-100h] BYREF
  void *v20; // [rsp+C8h] [rbp-F0h]
  _BYTE v21[16]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v22; // [rsp+E0h] [rbp-D8h]
  char v23; // [rsp+E8h] [rbp-D0h]
  void *v24; // [rsp+F8h] [rbp-C0h]
  char v25; // [rsp+100h] [rbp-B8h]
  void *v26; // [rsp+110h] [rbp-A8h]
  char v27; // [rsp+118h] [rbp-A0h]
  void *v28; // [rsp+128h] [rbp-90h]
  _BYTE v29[16]; // [rsp+130h] [rbp-88h] BYREF
  void *v30; // [rsp+140h] [rbp-78h]
  char v31; // [rsp+148h] [rbp-70h]
  void *v32; // [rsp+158h] [rbp-60h]
  char v33; // [rsp+160h] [rbp-58h]
  void *v34; // [rsp+170h] [rbp-48h]
  char v35; // [rsp+178h] [rbp-40h]
  void *v36; // [rsp+188h] [rbp-30h]
  char v37; // [rsp+190h] [rbp-28h]
  void *v38; // [rsp+1A0h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v19, v3);
  ReplaceTopSubdomain(v17, v21, "develop");
  RBX::format((RBX *)v13, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v6);
  if ( (v6 & 1) != 0 )
    v4 = (const char *)v8;
  else
    v4 = &v7;
  RBX::format((RBX *)v15, "/v1/universes/%s/activate", v4);
  v11 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  RBX::Url::fromComponents((RBX::Url *)v29);
  RBX::Url::asString(this);
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_9:
      if ( (v33 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_26;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_10:
    if ( (v31 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_11:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v30);
  if ( (v9 & 1) == 0 )
  {
LABEL_13:
    if ( (v11 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v10);
  if ( (v11 & 1) == 0 )
  {
LABEL_14:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v12);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v6 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v16);
  if ( (v6 & 1) == 0 )
  {
LABEL_16:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v8);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v27 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v18);
  if ( (v27 & 1) == 0 )
  {
LABEL_19:
    if ( (v25 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_20:
    if ( (v23 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_21:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_22;
LABEL_38:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
      return this;
LABEL_39:
    operator delete(v20);
    return this;
  }
LABEL_37:
  operator delete(v24);
  if ( (v21[0] & 1) != 0 )
    goto LABEL_38;
LABEL_22:
  if ( (v19[0] & 1) != 0 )
    goto LABEL_39;
  return this;
}


// Address: 0x1480480 | Name: _ZN27ApiUniversesUrlConstruction30constructDeactivateUniverseUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructDeactivateUniverseUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rdx
  char v6; // [rsp+18h] [rbp-1A0h] BYREF
  char v7; // [rsp+19h] [rbp-19Fh] BYREF
  void *v8; // [rsp+28h] [rbp-190h]
  __int128 v9; // [rsp+30h] [rbp-188h]
  void *v10; // [rsp+40h] [rbp-178h]
  __int128 v11; // [rsp+50h] [rbp-168h]
  void *v12; // [rsp+60h] [rbp-158h]
  _BYTE v13[16]; // [rsp+70h] [rbp-148h] BYREF
  void *v14; // [rsp+80h] [rbp-138h]
  _BYTE v15[16]; // [rsp+88h] [rbp-130h] BYREF
  void *v16; // [rsp+98h] [rbp-120h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-118h] BYREF
  void *v18; // [rsp+B0h] [rbp-108h]
  _BYTE v19[16]; // [rsp+B8h] [rbp-100h] BYREF
  void *v20; // [rsp+C8h] [rbp-F0h]
  _BYTE v21[16]; // [rsp+D0h] [rbp-E8h] BYREF
  void *v22; // [rsp+E0h] [rbp-D8h]
  char v23; // [rsp+E8h] [rbp-D0h]
  void *v24; // [rsp+F8h] [rbp-C0h]
  char v25; // [rsp+100h] [rbp-B8h]
  void *v26; // [rsp+110h] [rbp-A8h]
  char v27; // [rsp+118h] [rbp-A0h]
  void *v28; // [rsp+128h] [rbp-90h]
  _BYTE v29[16]; // [rsp+130h] [rbp-88h] BYREF
  void *v30; // [rsp+140h] [rbp-78h]
  char v31; // [rsp+148h] [rbp-70h]
  void *v32; // [rsp+158h] [rbp-60h]
  char v33; // [rsp+160h] [rbp-58h]
  void *v34; // [rsp+170h] [rbp-48h]
  char v35; // [rsp+178h] [rbp-40h]
  void *v36; // [rsp+188h] [rbp-30h]
  char v37; // [rsp+190h] [rbp-28h]
  void *v38; // [rsp+1A0h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v19, v3);
  ReplaceTopSubdomain(v17, v21, "develop");
  RBX::format((RBX *)v13, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v6);
  if ( (v6 & 1) != 0 )
    v4 = (const char *)v8;
  else
    v4 = &v7;
  RBX::format((RBX *)v15, "/v1/universes/%s/deactivate", v4);
  v11 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  RBX::Url::fromComponents((RBX::Url *)v29);
  RBX::Url::asString(this);
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_9:
      if ( (v33 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_26;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_10:
    if ( (v31 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_11:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v30);
  if ( (v9 & 1) == 0 )
  {
LABEL_13:
    if ( (v11 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v10);
  if ( (v11 & 1) == 0 )
  {
LABEL_14:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v12);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v6 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v16);
  if ( (v6 & 1) == 0 )
  {
LABEL_16:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v8);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v27 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v18);
  if ( (v27 & 1) == 0 )
  {
LABEL_19:
    if ( (v25 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_20:
    if ( (v23 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_21:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_22;
LABEL_38:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
      return this;
LABEL_39:
    operator delete(v20);
    return this;
  }
LABEL_37:
  operator delete(v24);
  if ( (v21[0] & 1) != 0 )
    goto LABEL_38;
LABEL_22:
  if ( (v19[0] & 1) != 0 )
    goto LABEL_39;
  return this;
}


// Address: 0x1480b20 | Name: _ZN27ApiUniversesUrlConstruction33constructGetUniverseVipServersUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetUniverseVipServersUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  _BYTE v3[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v4; // [rsp+70h] [rbp-A8h]
  char v5[16]; // [rsp+78h] [rbp-A0h] BYREF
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

  getRobloxServiceHost(v5);
  RBX::format((RBX *)v3, "/v1/universes/%lld/configuration/vip-servers", a2);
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
    if ( (v5[0] & 1) == 0 )
      return this;
LABEL_15:
    operator delete(v6);
    return this;
  }
  if ( (v5[0] & 1) != 0 )
    goto LABEL_15;
  return this;
}


// Address: 0x1480ee0 | Name: _ZN27ApiUniversesUrlConstruction37constructGetUniverseTeamCreateMembersEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetUniverseTeamCreateMembers(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  _BYTE v3[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v4; // [rsp+70h] [rbp-A8h]
  char v5[16]; // [rsp+78h] [rbp-A0h] BYREF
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

  getRobloxServiceHost(v5);
  RBX::format((RBX *)v3, "/v1/universes/%lld/teamcreate/memberships", a2);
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
    if ( (v5[0] & 1) == 0 )
      return this;
LABEL_15:
    operator delete(v6);
    return this;
  }
  if ( (v5[0] & 1) != 0 )
    goto LABEL_15;
  return this;
}


// Address: 0x14812a0 | Name: _ZN27ApiUniversesUrlConstruction30constructSearchSortUniverseUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEilS8_S8_S8_
RBX::Url *__fastcall ApiUniversesUrlConstruction::constructSearchSortUniverseUrl(
        RBX::Url *this,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned __int8 *a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7)
{
  const char *v10; // r12
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  const char *v13; // r9
  const char *v14; // rbp
  const char *v15; // rbx
  char v16; // r14
  unsigned __int64 v17; // rax
  const char *v18; // r13
  unsigned __int64 v19; // rax
  const char *v20; // rdx
  const char *v21; // rdx
  const char *v22; // r8
  const char *v23; // r9
  void *v26[3]; // [rsp+10h] [rbp-1A8h] BYREF
  __int128 v27; // [rsp+30h] [rbp-188h] BYREF
  void *v28; // [rsp+40h] [rbp-178h]
  __int128 v29; // [rsp+50h] [rbp-168h] BYREF
  void *v30; // [rsp+60h] [rbp-158h]
  __int128 v31; // [rsp+70h] [rbp-148h] BYREF
  void *v32; // [rsp+80h] [rbp-138h]
  char v33; // [rsp+90h] [rbp-128h] BYREF
  char v34; // [rsp+91h] [rbp-127h] BYREF
  void *ptr; // [rsp+A0h] [rbp-118h]
  char v36; // [rsp+A8h] [rbp-110h] BYREF
  char v37; // [rsp+A9h] [rbp-10Fh] BYREF
  void *v38; // [rsp+B8h] [rbp-100h]
  __int128 v39; // [rsp+C0h] [rbp-F8h]
  void *v40; // [rsp+D0h] [rbp-E8h]
  _BYTE v41[16]; // [rsp+E0h] [rbp-D8h] BYREF
  void *v42; // [rsp+F0h] [rbp-C8h]
  char v43[16]; // [rsp+F8h] [rbp-C0h] BYREF
  void *v44; // [rsp+108h] [rbp-B0h]
  char v45; // [rsp+110h] [rbp-A8h] BYREF
  char v46; // [rsp+111h] [rbp-A7h] BYREF
  void *v47; // [rsp+120h] [rbp-98h]
  char v48; // [rsp+128h] [rbp-90h]
  void *v49; // [rsp+138h] [rbp-80h]
  char v50; // [rsp+140h] [rbp-78h]
  void *v51; // [rsp+150h] [rbp-68h]
  char v52; // [rsp+158h] [rbp-60h]
  void *v53; // [rsp+168h] [rbp-50h]
  char v54; // [rsp+170h] [rbp-48h]
  void *v55; // [rsp+180h] [rbp-38h]

  RBX::Url::urlEncode((RBX::Url *)&v45);
  if ( (v45 & 1) != 0 )
    v10 = (const char *)v47;
  else
    v10 = &v46;
  v11 = *a5;
  if ( (v11 & 1) != 0 )
    v12 = *((_QWORD *)a5 + 1);
  else
    v12 = v11 >> 1;
  v13 = (const char *)&uri_string;
  v14 = " ";
  if ( !v12 )
    v14 = (const char *)&uri_string;
  if ( (*(_BYTE *)a2 & 1) != 0 )
  {
    v15 = *(const char **)(a2 + 16);
    if ( a4 <= 0 )
    {
LABEL_11:
      v16 = 0;
      goto LABEL_16;
    }
  }
  else
  {
    v15 = (const char *)(a2 + 1);
    if ( a4 <= 0 )
      goto LABEL_11;
  }
  RBX::format((RBX *)&v33, " groups:%lld", a4);
  v16 = 1;
  if ( (v33 & 1) != 0 )
    v13 = (const char *)ptr;
  else
    v13 = &v34;
LABEL_16:
  RBX::format((RBX *)&v36, "%s%screator:%s%s", v10, v14, v15, v13);
  if ( v16 && (v33 & 1) != 0 )
    operator delete(ptr);
  if ( (v45 & 1) != 0 )
    operator delete(v47);
  v17 = *a6;
  if ( (v17 & 1) == 0 )
  {
    if ( v17 >> 1 )
      goto LABEL_23;
LABEL_26:
    v31 = 0;
    v32 = 0;
    goto LABEL_29;
  }
  if ( !*((_QWORD *)a6 + 1) )
    goto LABEL_26;
LABEL_23:
  if ( (v17 & 1) != 0 )
    v18 = (const char *)*((_QWORD *)a6 + 2);
  else
    v18 = (const char *)(a6 + 1);
  RBX::format((RBX *)&v31, "&sort=%s", v18);
LABEL_29:
  v19 = *a7;
  if ( (v19 & 1) == 0 )
  {
    if ( v19 >> 1 )
      goto LABEL_31;
LABEL_34:
    v29 = 0;
    v30 = 0;
    goto LABEL_37;
  }
  if ( !*((_QWORD *)a7 + 1) )
    goto LABEL_34;
LABEL_31:
  if ( (v19 & 1) != 0 )
    v20 = (const char *)*((_QWORD *)a7 + 2);
  else
    v20 = (const char *)(a7 + 1);
  RBX::format((RBX *)&v29, "&cursor=%s", v20);
LABEL_37:
  v27 = 0;
  v28 = 0;
  strcpy((char *)&v27, "\nhttps");
  getRobloxServiceHost(v43);
  strcpy((char *)&v26[2] + 1, "rses");
  HIWORD(v26[2]) = 0;
  strcpy((char *)v26, "(/v1/search/univ");
  if ( (v36 & 1) != 0 )
  {
    v21 = (const char *)v38;
    if ( (v31 & 1) == 0 )
      goto LABEL_39;
LABEL_42:
    v22 = (const char *)v32;
    if ( (v29 & 1) == 0 )
      goto LABEL_40;
    goto LABEL_43;
  }
  v21 = &v37;
  if ( (v31 & 1) != 0 )
    goto LABEL_42;
LABEL_39:
  v22 = (char *)&v31 + 1;
  if ( (v29 & 1) == 0 )
  {
LABEL_40:
    v23 = (char *)&v29 + 1;
    goto LABEL_44;
  }
LABEL_43:
  v23 = (const char *)v30;
LABEL_44:
  RBX::format((RBX *)v41, "q=%s&limit=%d%s%s", v21, a3, v22, v23);
  v39 = 0;
  v40 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v45);
  RBX::Url::asString(this);
  if ( (v54 & 1) != 0 )
  {
    operator delete(v55);
    if ( (v52 & 1) == 0 )
    {
LABEL_46:
      if ( (v50 & 1) == 0 )
        goto LABEL_47;
      goto LABEL_61;
    }
  }
  else if ( (v52 & 1) == 0 )
  {
    goto LABEL_46;
  }
  operator delete(v53);
  if ( (v50 & 1) == 0 )
  {
LABEL_47:
    if ( (v48 & 1) == 0 )
      goto LABEL_48;
    goto LABEL_62;
  }
LABEL_61:
  operator delete(v51);
  if ( (v48 & 1) == 0 )
  {
LABEL_48:
    if ( (v45 & 1) == 0 )
      goto LABEL_49;
    goto LABEL_63;
  }
LABEL_62:
  operator delete(v49);
  if ( (v45 & 1) == 0 )
  {
LABEL_49:
    if ( (v39 & 1) == 0 )
      goto LABEL_50;
    goto LABEL_64;
  }
LABEL_63:
  operator delete(v47);
  if ( (v39 & 1) == 0 )
  {
LABEL_50:
    if ( (v41[0] & 1) == 0 )
      goto LABEL_51;
    goto LABEL_65;
  }
LABEL_64:
  operator delete(v40);
  if ( (v41[0] & 1) == 0 )
  {
LABEL_51:
    if ( ((__int64)v26[0] & 1) == 0 )
      goto LABEL_52;
    goto LABEL_66;
  }
LABEL_65:
  operator delete(v42);
  if ( ((__int64)v26[0] & 1) == 0 )
  {
LABEL_52:
    if ( (v43[0] & 1) == 0 )
      goto LABEL_53;
    goto LABEL_67;
  }
LABEL_66:
  operator delete(v26[2]);
  if ( (v43[0] & 1) == 0 )
  {
LABEL_53:
    if ( (v27 & 1) == 0 )
      goto LABEL_54;
    goto LABEL_68;
  }
LABEL_67:
  operator delete(v44);
  if ( (v27 & 1) == 0 )
  {
LABEL_54:
    if ( (v29 & 1) == 0 )
      goto LABEL_55;
    goto LABEL_69;
  }
LABEL_68:
  operator delete(v28);
  if ( (v29 & 1) == 0 )
  {
LABEL_55:
    if ( (v31 & 1) == 0 )
      goto LABEL_56;
LABEL_70:
    operator delete(v32);
    if ( (v36 & 1) == 0 )
      return this;
    goto LABEL_57;
  }
LABEL_69:
  operator delete(v30);
  if ( (v31 & 1) != 0 )
    goto LABEL_70;
LABEL_56:
  if ( (v36 & 1) != 0 )
LABEL_57:
    operator delete(v38);
  return this;
}


// Address: 0x1481a30 | Name: _ZN27ApiUniversesUrlConstruction34constructGetUniverseL18nSettingUrlEl
ApiUniversesUrlConstruction *__fastcall ApiUniversesUrlConstruction::constructGetUniverseL18nSettingUrl(
        ApiUniversesUrlConstruction *this,
        __int64 a2)
{
  char *v2; // rsi
  unsigned __int64 v3; // rdx
  __int64 v4; // rax
  char *v6; // [rsp+30h] [rbp-118h]
  unsigned __int8 v7; // [rsp+38h] [rbp-110h] BYREF
  char v8; // [rsp+39h] [rbp-10Fh] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-108h]
  void *v10; // [rsp+48h] [rbp-100h]
  __int128 v11; // [rsp+50h] [rbp-F8h]
  void *v12; // [rsp+60h] [rbp-E8h]
  __int128 v13; // [rsp+70h] [rbp-D8h]
  void *v14; // [rsp+80h] [rbp-C8h]
  char v15; // [rsp+90h] [rbp-B8h]
  void *v16; // [rsp+A0h] [rbp-A8h]
  _BYTE v17[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v18; // [rsp+B8h] [rbp-90h]
  _BYTE v19[16]; // [rsp+C0h] [rbp-88h] BYREF
  void *v20; // [rsp+D0h] [rbp-78h]
  char v21; // [rsp+D8h] [rbp-70h]
  void *v22; // [rsp+E8h] [rbp-60h]
  char v23; // [rsp+F0h] [rbp-58h]
  void *v24; // [rsp+100h] [rbp-48h]
  char v25; // [rsp+108h] [rbp-40h]
  void *v26; // [rsp+118h] [rbp-30h]
  char v27; // [rsp+120h] [rbp-28h]
  void *v28; // [rsp+130h] [rbp-18h]

  getRobloxGameI18nHost();
  v6 = (char *)operator new(0x20u);
  strcpy(v6, "/v1/autolocalization/games/");
  v13 = 0;
  v14 = 0;
  v11 = 0;
  v12 = 0;
  RBX::Url::fromComponents((RBX::Url *)v19);
  RBX::Url::asString((RBX::Url *)v17);
  RBX::format((RBX *)&v7, "%lld", a2);
  if ( (v7 & 1) != 0 )
  {
    v2 = (char *)v10;
    v3 = v9;
  }
  else
  {
    v3 = (unsigned __int64)v7 >> 1;
    v2 = &v8;
  }
  v4 = std::string::append(v17, v2, v3);
  *((_QWORD *)this + 2) = *(_QWORD *)(v4 + 16);
  *(_OWORD *)this = *(_OWORD *)v4;
  *(_OWORD *)v4 = 0;
  *(_QWORD *)(v4 + 16) = 0;
  if ( (v7 & 1) != 0 )
  {
    operator delete(v10);
    if ( (v17[0] & 1) == 0 )
    {
LABEL_6:
      if ( (v27 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_17;
    }
  }
  else if ( (v17[0] & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v18);
  if ( (v27 & 1) == 0 )
  {
LABEL_7:
    if ( (v25 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_8:
    if ( (v23 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_19;
  }
LABEL_18:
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
    if ( (v11 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v20);
  if ( (v11 & 1) == 0 )
  {
LABEL_12:
    if ( (v13 & 1) == 0 )
      goto LABEL_24;
LABEL_23:
    operator delete(v14);
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v12);
  if ( (v13 & 1) != 0 )
    goto LABEL_23;
LABEL_24:
  operator delete(v6);
  if ( (v15 & 1) != 0 )
    operator delete(v16);
  return this;
}


// Address: 0x1481f60 | Name: _GLOBAL__sub_I_ApiUniversesUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiUniversesUrlConstruction_cpp()
{
  qword_2A21C20 = (__int64)boost::system::generic_category();
  qword_2A21C28 = (__int64)boost::system::generic_category();
  qword_2A21C30 = (__int64)boost::system::system_category();
  stru_2A21C38.value = 0;
  stru_2A21C38.name = "StudioSaveToCloudV2";
  dword_2A21C48 = FLog::RegisterFlag("StudioSaveToCloudV2", &stru_2A21C38, FastVarType::FASTVARTYPE_STATIC);
}


