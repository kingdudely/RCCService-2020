// Address: 0x1494330 | Name: _ZN24ApiBadgesUrlConstruction20constructHasBadgeUrlEll
ApiBadgesUrlConstruction *__fastcall ApiBadgesUrlConstruction::constructHasBadgeUrl(
        ApiBadgesUrlConstruction *this,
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
  strcpy(v7, "/Game/Badge/HasBadge.ashx");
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
  RBX::format((RBX *)v20, "UserID=%s&BadgeID=%s", v4, v5);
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


// Address: 0x1494960 | Name: _ZN24ApiBadgesUrlConstruction23constructHasBadgeUrlNewEll
ApiBadgesUrlConstruction *__fastcall ApiBadgesUrlConstruction::constructHasBadgeUrlNew(
        ApiBadgesUrlConstruction *this,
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
  RBX::format((RBX *)v7, (const char *)&stru_469183.createPlaceThrottle.eventsPerMinute + 3, a2, a3);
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


// Address: 0x1494eb0 | Name: _ZN24ApiBadgesUrlConstruction34constructBadgeAwardedDatesUrlApiV1ElNSt3__16vectorIlNS0_9allocatorIlEEEE
RBX::Url *__fastcall ApiBadgesUrlConstruction::constructBadgeAwardedDatesUrlApiV1(
        RBX::Url *a1,
        __int64 a2,
        _QWORD **a3)
{
  _QWORD *v4; // r14
  __int64 v5; // rax
  _QWORD *i; // r14
  char *v7; // rsi
  unsigned __int64 v8; // rdx
  const std::string *BaseURL; // rax
  const char *v10; // rax
  RBX::Url *v11; // rbx
  __int128 v13; // [rsp+20h] [rbp-198h] BYREF
  void *v14; // [rsp+30h] [rbp-188h]
  unsigned __int8 v15; // [rsp+38h] [rbp-180h] BYREF
  char v16; // [rsp+39h] [rbp-17Fh] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-178h]
  void *ptr; // [rsp+48h] [rbp-170h]
  char v19; // [rsp+50h] [rbp-168h]
  void *v20; // [rsp+60h] [rbp-158h]
  char v21; // [rsp+68h] [rbp-150h]
  void *v22; // [rsp+78h] [rbp-140h]
  char v23; // [rsp+80h] [rbp-138h]
  void *v24; // [rsp+90h] [rbp-128h]
  char v25; // [rsp+98h] [rbp-120h]
  void *v26; // [rsp+A8h] [rbp-110h]
  __int128 v27; // [rsp+B0h] [rbp-108h]
  void *v28; // [rsp+C0h] [rbp-F8h]
  RBX::Url *v29; // [rsp+D0h] [rbp-E8h]
  __int64 v30; // [rsp+D8h] [rbp-E0h]
  _BYTE v31[16]; // [rsp+E0h] [rbp-D8h] BYREF
  void *v32; // [rsp+F0h] [rbp-C8h]
  _BYTE v33[16]; // [rsp+F8h] [rbp-C0h] BYREF
  void *v34; // [rsp+108h] [rbp-B0h]
  _BYTE v35[16]; // [rsp+110h] [rbp-A8h] BYREF
  void *v36; // [rsp+120h] [rbp-98h]
  _BYTE v37[16]; // [rsp+128h] [rbp-90h] BYREF
  void *v38; // [rsp+138h] [rbp-80h]
  char v39; // [rsp+140h] [rbp-78h]
  void *v40; // [rsp+150h] [rbp-68h]
  char v41; // [rsp+158h] [rbp-60h]
  void *v42; // [rsp+168h] [rbp-50h]
  char v43; // [rsp+170h] [rbp-48h]
  void *v44; // [rsp+180h] [rbp-38h]

  v30 = a2;
  v4 = *a3;
  RBX::format((RBX *)&v15, "%lld", **a3);
  v5 = std::string::insert(&v15, 0, "badgeIds=");
  v29 = a1;
  v14 = *(void **)(v5 + 16);
  v13 = *(_OWORD *)v5;
  *(_OWORD *)v5 = 0;
  *(_QWORD *)(v5 + 16) = 0;
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
  for ( i = v4 + 1; i != a3[1]; ++i )
  {
    RBX::format((RBX *)&v15, ",%lld", *i);
    if ( (v15 & 1) != 0 )
    {
      v7 = (char *)ptr;
      v8 = v17;
    }
    else
    {
      v8 = (unsigned __int64)v15 >> 1;
      v7 = &v16;
    }
    std::string::append(&v13, v7, v8);
    if ( (v15 & 1) != 0 )
      operator delete(ptr);
  }
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v10 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v10 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v35, v10);
  ReplaceTopSubdomain(v33, v37, "badges");
  RBX::format((RBX *)v31, "v1/users/%lld/badges/awarded-dates", v30);
  v27 = 0;
  v28 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v15);
  v11 = v29;
  if ( (v27 & 1) != 0 )
  {
    operator delete(v28);
    if ( (v31[0] & 1) == 0 )
    {
LABEL_15:
      if ( (v33[0] & 1) == 0 )
        goto LABEL_16;
      goto LABEL_31;
    }
  }
  else if ( (v31[0] & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v32);
  if ( (v33[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v43 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v34);
  if ( (v43 & 1) == 0 )
  {
LABEL_17:
    if ( (v41 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v44);
  if ( (v41 & 1) == 0 )
  {
LABEL_18:
    if ( (v39 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v42);
  if ( (v39 & 1) == 0 )
  {
LABEL_19:
    if ( (v37[0] & 1) == 0 )
      goto LABEL_20;
LABEL_35:
    operator delete(v38);
    if ( (v35[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_36;
  }
LABEL_34:
  operator delete(v40);
  if ( (v37[0] & 1) != 0 )
    goto LABEL_35;
LABEL_20:
  if ( (v35[0] & 1) == 0 )
    goto LABEL_21;
LABEL_36:
  operator delete(v36);
LABEL_21:
  RBX::Url::asString(v11);
  if ( (v25 & 1) != 0 )
  {
    operator delete(v26);
    if ( (v23 & 1) == 0 )
    {
LABEL_23:
      if ( (v21 & 1) == 0 )
        goto LABEL_24;
      goto LABEL_39;
    }
  }
  else if ( (v23 & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_24:
    if ( (v19 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_25:
    if ( (v15 & 1) == 0 )
      goto LABEL_26;
LABEL_41:
    operator delete(ptr);
    if ( (v13 & 1) == 0 )
      return v11;
    goto LABEL_27;
  }
LABEL_40:
  operator delete(v20);
  if ( (v15 & 1) != 0 )
    goto LABEL_41;
LABEL_26:
  if ( (v13 & 1) != 0 )
LABEL_27:
    operator delete(v14);
  return v11;
}


// Address: 0x1495520 | Name: _ZN24ApiBadgesUrlConstruction22constructAwardBadgeUrlElll
ApiBadgesUrlConstruction *__fastcall ApiBadgesUrlConstruction::constructAwardBadgeUrl(
        ApiBadgesUrlConstruction *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v7; // r12
  void *v8; // rdi
  const char *v9; // rbx
  const char *v10; // r8
  void *v12[4]; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-188h] BYREF
  void *v14; // [rsp+50h] [rbp-178h]
  __int128 v15; // [rsp+60h] [rbp-168h] BYREF
  void *v16; // [rsp+70h] [rbp-158h]
  char v17; // [rsp+80h] [rbp-148h]
  void *v18; // [rsp+90h] [rbp-138h]
  _BYTE v19[16]; // [rsp+98h] [rbp-130h] BYREF
  void *v20; // [rsp+A8h] [rbp-120h]
  char v21; // [rsp+B0h] [rbp-118h]
  void *v22; // [rsp+C0h] [rbp-108h]
  char v23; // [rsp+C8h] [rbp-100h]
  void *v24; // [rsp+D8h] [rbp-F0h]
  char v25; // [rsp+E0h] [rbp-E8h]
  void *v26; // [rsp+F0h] [rbp-D8h]
  char v27; // [rsp+F8h] [rbp-D0h]
  void *ptr; // [rsp+108h] [rbp-C0h]
  char v29; // [rsp+110h] [rbp-B8h] BYREF
  char v30; // [rsp+111h] [rbp-B7h] BYREF
  void *v31; // [rsp+120h] [rbp-A8h]
  char v32; // [rsp+128h] [rbp-A0h] BYREF
  char v33; // [rsp+129h] [rbp-9Fh] BYREF
  void *v34; // [rsp+138h] [rbp-90h]
  __int128 v35; // [rsp+140h] [rbp-88h]
  void *v36; // [rsp+150h] [rbp-78h]
  _BYTE v37[16]; // [rsp+158h] [rbp-70h] BYREF
  void *v38; // [rsp+168h] [rbp-60h]
  _BYTE v39[16]; // [rsp+170h] [rbp-58h] BYREF
  void *v40; // [rsp+180h] [rbp-48h]
  _BYTE v41[16]; // [rsp+188h] [rbp-40h] BYREF
  void *v42; // [rsp+198h] [rbp-30h]

  if ( stru_2A22660.value )
  {
    getRobloxBadgesHost();
    RBX::format((RBX *)v12, "/v1/users/%lld/badges/%lld/award-badge", a2, a3);
    v15 = 0;
    v16 = 0;
    v13 = 0;
    v14 = 0;
    RBX::Url::fromComponents((RBX::Url *)v19);
    RBX::Url::asString(this);
    if ( (v27 & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v25 & 1) == 0 )
      {
LABEL_4:
        if ( (v23 & 1) == 0 )
          goto LABEL_5;
        goto LABEL_14;
      }
    }
    else if ( (v25 & 1) == 0 )
    {
      goto LABEL_4;
    }
    operator delete(v26);
    if ( (v23 & 1) == 0 )
    {
LABEL_5:
      if ( (v21 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_15;
    }
LABEL_14:
    operator delete(v24);
    if ( (v21 & 1) == 0 )
    {
LABEL_6:
      if ( (v19[0] & 1) == 0 )
        goto LABEL_7;
      goto LABEL_16;
    }
LABEL_15:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
    {
LABEL_7:
      if ( (v13 & 1) == 0 )
        goto LABEL_8;
      goto LABEL_17;
    }
LABEL_16:
    operator delete(v20);
    if ( (v13 & 1) == 0 )
    {
LABEL_8:
      if ( (v15 & 1) == 0 )
      {
LABEL_39:
        if ( ((__int64)v12[0] & 1) == 0 )
          goto LABEL_40;
LABEL_56:
        operator delete(v12[2]);
        if ( (v17 & 1) == 0 )
          return this;
LABEL_57:
        operator delete(v18);
        return this;
      }
      goto LABEL_18;
    }
LABEL_17:
    operator delete(v14);
    if ( (v15 & 1) == 0 )
      goto LABEL_39;
LABEL_18:
    v8 = v16;
    goto LABEL_55;
  }
  getRobloxApiHost();
  strcpy((char *)&v12[2] + 1, "dge");
  BYTE5(v12[2]) = 0;
  HIWORD(v12[2]) = 0;
  strcpy((char *)v12, "&/assets/award-b");
  RBX::format((RBX *)v41, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v13);
  if ( (v13 & 1) != 0 )
    v7 = (const char *)v14;
  else
    v7 = (char *)&v13 + 1;
  RBX::format((RBX *)v39, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v32);
  if ( (v32 & 1) != 0 )
    v9 = (const char *)v34;
  else
    v9 = &v33;
  RBX::format((RBX *)v37, "%lld", a4);
  RBX::Url::urlEncode((RBX::Url *)&v29);
  if ( (v29 & 1) != 0 )
    v10 = (const char *)v31;
  else
    v10 = &v30;
  RBX::format((RBX *)&v15, "userId=%s&badgeId=%s&placeId=%s", v7, v9, v10);
  v35 = 0;
  v36 = 0;
  RBX::Url::fromComponents((RBX::Url *)v19);
  RBX::Url::asString(this);
  if ( (v27 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v25 & 1) == 0 )
    {
LABEL_28:
      if ( (v23 & 1) == 0 )
        goto LABEL_29;
      goto LABEL_44;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_28;
  }
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_29:
    if ( (v21 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_30:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_31;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v22);
  if ( (v19[0] & 1) == 0 )
  {
LABEL_31:
    if ( (v35 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v20);
  if ( (v35 & 1) == 0 )
  {
LABEL_32:
    if ( (v15 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v36);
  if ( (v15 & 1) == 0 )
  {
LABEL_33:
    if ( (v29 & 1) == 0 )
      goto LABEL_34;
    goto LABEL_49;
  }
LABEL_48:
  operator delete(v16);
  if ( (v29 & 1) == 0 )
  {
LABEL_34:
    if ( (v37[0] & 1) == 0 )
      goto LABEL_35;
    goto LABEL_50;
  }
LABEL_49:
  operator delete(v31);
  if ( (v37[0] & 1) == 0 )
  {
LABEL_35:
    if ( (v32 & 1) == 0 )
      goto LABEL_36;
    goto LABEL_51;
  }
LABEL_50:
  operator delete(v38);
  if ( (v32 & 1) == 0 )
  {
LABEL_36:
    if ( (v39[0] & 1) == 0 )
      goto LABEL_37;
    goto LABEL_52;
  }
LABEL_51:
  operator delete(v34);
  if ( (v39[0] & 1) == 0 )
  {
LABEL_37:
    if ( (v13 & 1) == 0 )
      goto LABEL_38;
LABEL_53:
    operator delete(v14);
    if ( (v41[0] & 1) == 0 )
      goto LABEL_39;
    goto LABEL_54;
  }
LABEL_52:
  operator delete(v40);
  if ( (v13 & 1) != 0 )
    goto LABEL_53;
LABEL_38:
  if ( (v41[0] & 1) == 0 )
    goto LABEL_39;
LABEL_54:
  v8 = v42;
LABEL_55:
  operator delete(v8);
  if ( ((__int64)v12[0] & 1) != 0 )
    goto LABEL_56;
LABEL_40:
  if ( (v17 & 1) != 0 )
    goto LABEL_57;
  return this;
}


// Address: 0x1495f10 | Name: _ZN24ApiBadgesUrlConstruction34constructBadgeConfigurationPageUrlEl
ApiBadgesUrlConstruction *__fastcall ApiBadgesUrlConstruction::constructBadgeConfigurationPageUrl(
        ApiBadgesUrlConstruction *this,
        __int64 a2)
{
  char *v2; // r15
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  __int128 dest; // [rsp+0h] [rbp-148h] BYREF
  void *v11; // [rsp+10h] [rbp-138h]
  void *v12[3]; // [rsp+20h] [rbp-128h] BYREF
  __int128 v13; // [rsp+40h] [rbp-108h] BYREF
  void *ptr; // [rsp+50h] [rbp-F8h]
  char v15; // [rsp+58h] [rbp-F0h] BYREF
  char v16; // [rsp+59h] [rbp-EFh] BYREF
  char *s; // [rsp+68h] [rbp-E0h]
  __int128 v18; // [rsp+70h] [rbp-D8h]
  void *v19; // [rsp+80h] [rbp-C8h]
  char v20; // [rsp+90h] [rbp-B8h]
  void *v21; // [rsp+A0h] [rbp-A8h]
  _BYTE v22[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v23; // [rsp+B8h] [rbp-90h]
  char v24; // [rsp+C0h] [rbp-88h]
  void *v25; // [rsp+D0h] [rbp-78h]
  char v26; // [rsp+D8h] [rbp-70h]
  void *v27; // [rsp+E8h] [rbp-60h]
  char v28; // [rsp+F0h] [rbp-58h]
  void *v29; // [rsp+100h] [rbp-48h]
  char v30; // [rsp+108h] [rbp-40h]
  void *v31; // [rsp+118h] [rbp-30h]

  v13 = 0;
  ptr = 0;
  strcpy((char *)&v13, "\nhttps");
  getRobloxWwwHost();
  BYTE1(v12[2]) = 101;
  WORD1(v12[2]) = 0;
  HIDWORD(v12[2]) = 0;
  strcpy((char *)v12, "\"/badges/configu");
  RBX::format((RBX *)&v15, "id=%lld", a2);
  if ( (v15 & 1) != 0 )
    v2 = s;
  else
    v2 = &v16;
  dest = 0;
  v11 = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( (v15 & 1) != 0 )
    {
      operator delete(s);
      if ( ((__int64)v12[0] & 1) == 0 )
      {
LABEL_36:
        if ( (v20 & 1) == 0 )
          goto LABEL_37;
        goto LABEL_41;
      }
    }
    else if ( ((__int64)v12[0] & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v12[2]);
    if ( (v20 & 1) == 0 )
    {
LABEL_37:
      if ( (v13 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_42;
    }
LABEL_41:
    operator delete(v21);
    if ( (v13 & 1) == 0 )
LABEL_38:
      _Unwind_Resume(v9);
LABEL_42:
    operator delete(ptr);
    _Unwind_Resume(v9);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    v11 = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_9:
    memcpy(v5, v2, v4);
  v5[v4] = 0;
  v18 = 0;
  v19 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  RBX::Url::asString(this);
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (v28 & 1) == 0 )
    {
LABEL_12:
      if ( (v26 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_25;
    }
  }
  else if ( (v28 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_13:
    if ( (v24 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_14:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v25);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v18 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v23);
  if ( (v18 & 1) == 0 )
  {
LABEL_16:
    if ( (dest & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v19);
  if ( (dest & 1) == 0 )
  {
LABEL_17:
    if ( (v15 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v11);
  if ( (v15 & 1) == 0 )
  {
LABEL_18:
    if ( ((__int64)v12[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(s);
  if ( ((__int64)v12[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v20 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v21);
    if ( (v13 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_31:
  operator delete(v12[2]);
  if ( (v20 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v13 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x1496400 | Name: _ZN24ApiBadgesUrlConstruction32constructListBadgesByUniverseUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiBadgesUrlConstruction::constructListBadgesByUniverseUrl(
        RBX::Url *this,
        __int64 a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v3; // rax
  const char *v4; // rdx
  __int128 v6; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+10h] [rbp-108h]
  __int128 v8; // [rsp+20h] [rbp-F8h] BYREF
  void *v9; // [rsp+30h] [rbp-E8h]
  __int128 v10; // [rsp+40h] [rbp-D8h]
  void *v11; // [rsp+50h] [rbp-C8h]
  _BYTE v12[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v13; // [rsp+70h] [rbp-A8h]
  char v14[16]; // [rsp+78h] [rbp-A0h] BYREF
  void *v15; // [rsp+88h] [rbp-90h]
  __int128 v16; // [rsp+90h] [rbp-88h] BYREF
  void *v17; // [rsp+A0h] [rbp-78h]
  char v18; // [rsp+A8h] [rbp-70h]
  void *v19; // [rsp+B8h] [rbp-60h]
  char v20; // [rsp+C0h] [rbp-58h]
  void *v21; // [rsp+D0h] [rbp-48h]
  char v22; // [rsp+D8h] [rbp-40h]
  void *v23; // [rsp+E8h] [rbp-30h]
  char v24; // [rsp+F0h] [rbp-28h]
  void *v25; // [rsp+100h] [rbp-18h]

  v8 = 0;
  v9 = 0;
  v3 = *a3;
  if ( (v3 & 1) == 0 )
  {
    if ( v3 >> 1 )
      goto LABEL_3;
LABEL_6:
    std::string::assign(&v8, "sortOrder=Desc&limit=10");
    goto LABEL_13;
  }
  if ( !*((_QWORD *)a3 + 1) )
    goto LABEL_6;
LABEL_3:
  RBX::Url::urlEncode((RBX::Url *)&v6);
  if ( (v6 & 1) != 0 )
    v4 = (const char *)ptr;
  else
    v4 = (char *)&v6 + 1;
  RBX::format((RBX *)&v16, "sortOrder=Desc&limit=10&cursor=%s", v4);
  if ( (v8 & 1) != 0 )
  {
    *(_BYTE *)v9 = 0;
    *((_QWORD *)&v8 + 1) = 0;
  }
  else
  {
    LOWORD(v8) = 0;
  }
  std::string::reserve(&v8, 0);
  v9 = v17;
  v8 = v16;
  v16 = 0;
  v17 = 0;
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
LABEL_13:
  v6 = 0;
  ptr = 0;
  strcpy((char *)&v6, "\nhttps");
  getRobloxServiceHost(v14);
  RBX::format((RBX *)v12, "/v1/universes/%lld/badges", a2);
  v10 = 0;
  v11 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v16);
  RBX::Url::asString(this);
  if ( (v24 & 1) != 0 )
  {
    operator delete(v25);
    if ( (v22 & 1) == 0 )
    {
LABEL_15:
      if ( (v20 & 1) == 0 )
        goto LABEL_16;
      goto LABEL_27;
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_16:
    if ( (v18 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_17:
    if ( (v16 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v19);
  if ( (v16 & 1) == 0 )
  {
LABEL_18:
    if ( (v10 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v17);
  if ( (v10 & 1) == 0 )
  {
LABEL_19:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v11);
  if ( (v12[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v14[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v13);
  if ( (v14[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v6 & 1) == 0 )
      goto LABEL_22;
LABEL_33:
    operator delete(ptr);
    if ( (v8 & 1) == 0 )
      return this;
    goto LABEL_23;
  }
LABEL_32:
  operator delete(v15);
  if ( (v6 & 1) != 0 )
    goto LABEL_33;
LABEL_22:
  if ( (v8 & 1) != 0 )
LABEL_23:
    operator delete(v9);
  return this;
}


// Address: 0x14968b0 | Name: _ZN24ApiBadgesUrlConstruction21constructBadgeInfoUrlEl
ApiBadgesUrlConstruction *__fastcall ApiBadgesUrlConstruction::constructBadgeInfoUrl(
        ApiBadgesUrlConstruction *this,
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
  ReplaceTopSubdomain(v7, v11, "badges");
  RBX::format((RBX *)v5, "v1/badges/%lld", a2);
  RBX::Url::fromComponents((RBX::Url *)v19);
  if ( (v5[0] & 1) != 0 )
  {
    operator delete(v6);
    if ( (v7[0] & 1) == 0 )
    {
LABEL_6:
      if ( (v17 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_20;
    }
  }
  else if ( (v7[0] & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v8);
  if ( (v17 & 1) == 0 )
  {
LABEL_7:
    if ( (v15 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_8:
    if ( (v13 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_9:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_10;
LABEL_23:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v14);
  if ( (v11[0] & 1) != 0 )
    goto LABEL_23;
LABEL_10:
  if ( (v9[0] & 1) == 0 )
    goto LABEL_11;
LABEL_24:
  operator delete(v10);
LABEL_11:
  RBX::Url::asString(this);
  if ( (v27 & 1) != 0 )
  {
    operator delete(v28);
    if ( (v25 & 1) == 0 )
    {
LABEL_13:
      if ( (v23 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_27;
    }
  }
  else if ( (v25 & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_14:
    if ( (v21 & 1) == 0 )
      goto LABEL_15;
LABEL_28:
    operator delete(v22);
    if ( (v19[0] & 1) == 0 )
      return this;
    goto LABEL_16;
  }
LABEL_27:
  operator delete(v24);
  if ( (v21 & 1) != 0 )
    goto LABEL_28;
LABEL_15:
  if ( (v19[0] & 1) != 0 )
LABEL_16:
    operator delete(v20);
  return this;
}


// Address: 0x1496e00 | Name: _ZN24ApiBadgesUrlConstruction22constructBadgeImageUrlEl
ApiBadgesUrlConstruction *__fastcall ApiBadgesUrlConstruction::constructBadgeImageUrl(
        ApiBadgesUrlConstruction *this,
        __int64 a2)
{
  char *v2; // r15
  size_t v3; // rax
  size_t v4; // r13
  char *v5; // r12
  size_t v6; // rbx
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // rbx
  __int128 dest; // [rsp+0h] [rbp-148h] BYREF
  void *v11; // [rsp+10h] [rbp-138h]
  __int128 v12; // [rsp+20h] [rbp-128h] BYREF
  void *ptr; // [rsp+30h] [rbp-118h]
  void *v14[3]; // [rsp+40h] [rbp-108h] BYREF
  char v15; // [rsp+58h] [rbp-F0h] BYREF
  _BYTE v16[7]; // [rsp+59h] [rbp-EFh] BYREF
  char *s; // [rsp+68h] [rbp-E0h]
  __int128 v18; // [rsp+70h] [rbp-D8h]
  void *v19; // [rsp+80h] [rbp-C8h]
  char v20; // [rsp+90h] [rbp-B8h]
  void *v21; // [rsp+A0h] [rbp-A8h]
  _BYTE v22[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v23; // [rsp+B8h] [rbp-90h]
  char v24; // [rsp+C0h] [rbp-88h]
  void *v25; // [rsp+D0h] [rbp-78h]
  char v26; // [rsp+D8h] [rbp-70h]
  void *v27; // [rsp+E8h] [rbp-60h]
  char v28; // [rsp+F0h] [rbp-58h]
  void *v29; // [rsp+100h] [rbp-48h]
  char v30; // [rsp+108h] [rbp-40h]
  void *v31; // [rsp+118h] [rbp-30h]

  v12 = 0;
  ptr = 0;
  strcpy((char *)&v12, "\nhttps");
  getRobloxWwwHost();
  strcpy((char *)v14, ",/asset-thumbnail/image");
  RBX::format((RBX *)&v15, "width=150&height=150&format=png&assetId=%lld", a2);
  if ( (v15 & 1) != 0 )
    v2 = s;
  else
    v2 = v16;
  dest = 0;
  v11 = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( (v15 & 1) != 0 )
    {
      operator delete(s);
      if ( ((__int64)v14[0] & 1) == 0 )
      {
LABEL_36:
        if ( (v20 & 1) == 0 )
          goto LABEL_37;
        goto LABEL_41;
      }
    }
    else if ( ((__int64)v14[0] & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v14[2]);
    if ( (v20 & 1) == 0 )
    {
LABEL_37:
      if ( (v12 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_42;
    }
LABEL_41:
    operator delete(v21);
    if ( (v12 & 1) == 0 )
LABEL_38:
      _Unwind_Resume(v9);
LABEL_42:
    operator delete(ptr);
    _Unwind_Resume(v9);
  }
  v4 = v3;
  if ( v3 >= 0x17 )
  {
    v6 = (v3 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v5 = (char *)operator new(v6);
    v11 = v5;
    *(_QWORD *)&dest = v6 | 1;
    *((_QWORD *)&dest + 1) = v4;
    goto LABEL_9;
  }
  LOBYTE(dest) = 2 * v3;
  v5 = (char *)&dest + 1;
  if ( v3 )
LABEL_9:
    memcpy(v5, v2, v4);
  v5[v4] = 0;
  v18 = 0;
  v19 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  RBX::Url::asString(this);
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (v28 & 1) == 0 )
    {
LABEL_12:
      if ( (v26 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_25;
    }
  }
  else if ( (v28 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_13:
    if ( (v24 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_14:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v25);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v18 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v23);
  if ( (v18 & 1) == 0 )
  {
LABEL_16:
    if ( (dest & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v19);
  if ( (dest & 1) == 0 )
  {
LABEL_17:
    if ( (v15 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v11);
  if ( (v15 & 1) == 0 )
  {
LABEL_18:
    if ( ((__int64)v14[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(s);
  if ( ((__int64)v14[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v20 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v21);
    if ( (v12 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_31:
  operator delete(v14[2]);
  if ( (v20 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v12 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x14972e0 | Name: _GLOBAL__sub_I_ApiBadgesUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiBadgesUrlConstruction_cpp()
{
  qword_2A22648 = (__int64)boost::system::generic_category();
  qword_2A22650 = (__int64)boost::system::generic_category();
  qword_2A22658 = (__int64)boost::system::system_category();
  stru_2A22660.value = 0;
  stru_2A22660.name = "NewAwardBadgeEndpoint2";
  dword_2A22670 = FLog::RegisterFlag("NewAwardBadgeEndpoint2", &stru_2A22660, FastVarType::FASTVARTYPE_STATIC);
}


