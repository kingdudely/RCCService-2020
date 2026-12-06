// Address: 0x185b140 | Name: _ZN22ApiSetsUrlConstruction25constructGetFreeModelsUrlENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEl
RBX::Url *__fastcall ApiSetsUrlConstruction::constructGetFreeModelsUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
  char *v7; // [rsp+30h] [rbp-138h]
  char v8; // [rsp+40h] [rbp-128h] BYREF
  char v9; // [rsp+41h] [rbp-127h] BYREF
  void *v10; // [rsp+50h] [rbp-118h]
  char v11; // [rsp+58h] [rbp-110h] BYREF
  char v12; // [rsp+59h] [rbp-10Fh] BYREF
  void *v13; // [rsp+68h] [rbp-100h]
  __int128 v14; // [rsp+70h] [rbp-F8h]
  void *v15; // [rsp+80h] [rbp-E8h]
  _BYTE v16[16]; // [rsp+90h] [rbp-D8h] BYREF
  void *v17; // [rsp+A0h] [rbp-C8h]
  _BYTE v18[16]; // [rsp+A8h] [rbp-C0h] BYREF
  void *v19; // [rsp+B8h] [rbp-B0h]
  char v20; // [rsp+C0h] [rbp-A8h]
  void *v21; // [rsp+D0h] [rbp-98h]
  _BYTE v22[16]; // [rsp+D8h] [rbp-90h] BYREF
  void *v23; // [rsp+E8h] [rbp-80h]
  char v24; // [rsp+F0h] [rbp-78h]
  void *v25; // [rsp+100h] [rbp-68h]
  char v26; // [rsp+108h] [rbp-60h]
  void *v27; // [rsp+118h] [rbp-50h]
  char v28; // [rsp+120h] [rbp-48h]
  void *v29; // [rsp+130h] [rbp-38h]
  char v30; // [rsp+138h] [rbp-30h]
  void *v31; // [rsp+148h] [rbp-20h]

  getRobloxAssetgameHost();
  v7 = (char *)operator new(0x20u);
  strcpy(v7, "/Game/Tools/InsertAsset.ashx");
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
  RBX::format((RBX *)v18, "type=fm&rs=21&q=%s&pg=%s", v4, v5);
  v14 = 0;
  v15 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  RBX::Url::asString(this);
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (v28 & 1) == 0 )
    {
LABEL_9:
      if ( (v26 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_21;
    }
  }
  else if ( (v28 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_10:
    if ( (v24 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_11:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v25);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v14 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v23);
  if ( (v14 & 1) == 0 )
  {
LABEL_13:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v15);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v8 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v19);
  if ( (v8 & 1) == 0 )
  {
LABEL_15:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v10);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v11 & 1) == 0 )
      goto LABEL_29;
LABEL_28:
    operator delete(v13);
    goto LABEL_29;
  }
LABEL_27:
  operator delete(v17);
  if ( (v11 & 1) != 0 )
    goto LABEL_28;
LABEL_29:
  operator delete(v7);
  if ( (v20 & 1) != 0 )
    operator delete(v21);
  return this;
}


// Address: 0x185b6e0 | Name: _ZN22ApiSetsUrlConstruction25constructGetFreeDecalsUrlENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEl
RBX::Url *__fastcall ApiSetsUrlConstruction::constructGetFreeDecalsUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
  char *v7; // [rsp+30h] [rbp-138h]
  char v8; // [rsp+40h] [rbp-128h] BYREF
  char v9; // [rsp+41h] [rbp-127h] BYREF
  void *v10; // [rsp+50h] [rbp-118h]
  char v11; // [rsp+58h] [rbp-110h] BYREF
  char v12; // [rsp+59h] [rbp-10Fh] BYREF
  void *v13; // [rsp+68h] [rbp-100h]
  __int128 v14; // [rsp+70h] [rbp-F8h]
  void *v15; // [rsp+80h] [rbp-E8h]
  _BYTE v16[16]; // [rsp+90h] [rbp-D8h] BYREF
  void *v17; // [rsp+A0h] [rbp-C8h]
  _BYTE v18[16]; // [rsp+A8h] [rbp-C0h] BYREF
  void *v19; // [rsp+B8h] [rbp-B0h]
  char v20; // [rsp+C0h] [rbp-A8h]
  void *v21; // [rsp+D0h] [rbp-98h]
  _BYTE v22[16]; // [rsp+D8h] [rbp-90h] BYREF
  void *v23; // [rsp+E8h] [rbp-80h]
  char v24; // [rsp+F0h] [rbp-78h]
  void *v25; // [rsp+100h] [rbp-68h]
  char v26; // [rsp+108h] [rbp-60h]
  void *v27; // [rsp+118h] [rbp-50h]
  char v28; // [rsp+120h] [rbp-48h]
  void *v29; // [rsp+130h] [rbp-38h]
  char v30; // [rsp+138h] [rbp-30h]
  void *v31; // [rsp+148h] [rbp-20h]

  getRobloxAssetgameHost();
  v7 = (char *)operator new(0x20u);
  strcpy(v7, "/Game/Tools/InsertAsset.ashx");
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
  RBX::format((RBX *)v18, "type=fd&rs=21&q=%s&pg=%s", v4, v5);
  v14 = 0;
  v15 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  RBX::Url::asString(this);
  if ( (v30 & 1) != 0 )
  {
    operator delete(v31);
    if ( (v28 & 1) == 0 )
    {
LABEL_9:
      if ( (v26 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_21;
    }
  }
  else if ( (v28 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_10:
    if ( (v24 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_11:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v25);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v14 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v23);
  if ( (v14 & 1) == 0 )
  {
LABEL_13:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v15);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v8 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v19);
  if ( (v8 & 1) == 0 )
  {
LABEL_15:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v10);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v11 & 1) == 0 )
      goto LABEL_29;
LABEL_28:
    operator delete(v13);
    goto LABEL_29;
  }
LABEL_27:
  operator delete(v17);
  if ( (v11 & 1) != 0 )
    goto LABEL_28;
LABEL_29:
  operator delete(v7);
  if ( (v20 & 1) != 0 )
    operator delete(v21);
  return this;
}


// Address: 0x185bc80 | Name: _ZN22ApiSetsUrlConstruction23constructGetBaseSetsUrlEv
ApiSetsUrlConstruction *__fastcall ApiSetsUrlConstruction::constructGetBaseSetsUrl(ApiSetsUrlConstruction *this)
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
  v6 = operator new(0x20u);
  v5 = *(_OWORD *)&stru_3EB180.vtable;
  strcpy((char *)v6, "/Game/Tools/InsertAsset.ashx");
  strcpy((char *)&v2[2] + 1, "se");
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, "$nsets=10&type=b");
  v7 = 0;
  v8 = 0;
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
    if ( (v7 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v12);
  if ( (v7 & 1) == 0 )
  {
LABEL_7:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) == 0 )
  {
LABEL_8:
    if ( (v5 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v2[2]);
  if ( (v5 & 1) == 0 )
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
  operator delete(v6);
  if ( (v9 & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v3 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x185c090 | Name: _ZN22ApiSetsUrlConstruction23constructGetUserSetsUrlEl
ApiSetsUrlConstruction *__fastcall ApiSetsUrlConstruction::constructGetUserSetsUrl(
        ApiSetsUrlConstruction *this,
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
  strcpy(v4, "/Game/Tools/InsertAsset.ashx");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "nsets=20&type=user&userid=%s", v2);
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
LABEL_17:
      operator delete(v21);
      JUMPOUT(0x185C2A5);
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v23);
  if ( (v20 & 1) != 0 )
    goto LABEL_17;
LABEL_7:
  if ( (v18 & 1) != 0 )
  {
    operator delete(v19);
    if ( (v16[0] & 1) == 0 )
    {
LABEL_9:
      if ( (v8 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_21;
    }
  }
  else if ( (v16[0] & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v17);
  if ( (v8 & 1) == 0 )
  {
LABEL_10:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v9);
  if ( (v12[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v5 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v13);
  if ( (v5 & 1) == 0 )
  {
LABEL_12:
    if ( (v10[0] & 1) == 0 )
      goto LABEL_25;
LABEL_24:
    operator delete(v11);
    goto LABEL_25;
  }
LABEL_23:
  operator delete(v7);
  if ( (v10[0] & 1) != 0 )
    goto LABEL_24;
LABEL_25:
  operator delete(v4);
  if ( (v14 & 1) != 0 )
    operator delete(v15);
  return this;
}


// Address: 0x185c590 | Name: _ZN22ApiSetsUrlConstruction25constructGetCollectionUrlEl
ApiSetsUrlConstruction *__fastcall ApiSetsUrlConstruction::constructGetCollectionUrl(
        ApiSetsUrlConstruction *this,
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
  strcpy(v4, "/Game/Tools/InsertAsset.ashx");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "sid=%s", v2);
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


// Address: 0x185ca90 | Name: _GLOBAL__sub_I_ApiSetsUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiSetsUrlConstruction_cpp()
{
  qword_2A521C8 = (__int64)boost::system::generic_category();
  qword_2A521D0 = (__int64)boost::system::generic_category();
  qword_2A521D8 = (__int64)boost::system::system_category();
}


