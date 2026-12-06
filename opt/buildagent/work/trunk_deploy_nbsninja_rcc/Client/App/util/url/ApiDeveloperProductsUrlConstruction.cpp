// Address: 0x13c09c0 | Name: _ZN35ApiDeveloperProductsUrlConstruction34constructFetchDeveloperProductsUrlEl
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructFetchDeveloperProductsUrl(
        ApiDeveloperProductsUrlConstruction *this,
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
  strcpy(v4, "/developerproducts/list");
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


// Address: 0x13c0ed0 | Name: _ZN35ApiDeveloperProductsUrlConstruction45constructFetchDeveloperProductsForUniverseUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiDeveloperProductsUrlConstruction::constructFetchDeveloperProductsForUniverseUrl(
        RBX::Url *this,
        __int64 a2)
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
  strcpy(v6, "/developerproducts/list");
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


// Address: 0x13c1480 | Name: _ZN35ApiDeveloperProductsUrlConstruction29constructFetchTransactionsUrlEll
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructFetchTransactionsUrl(
        ApiDeveloperProductsUrlConstruction *this,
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

  getRobloxApiHost();
  v7 = (char *)operator new(0x30u);
  strcpy(v7, "/gametransactions/getpendingtransactions/");
  RBX::format((RBX *)v18, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v11);
  if ( (v11 & 1) != 0 )
    v4 = (const char *)v13;
  else
    v4 = &v12;
  RBX::format((RBX *)v16, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v8);
  if ( (v8 & 1) != 0 )
    v5 = (const char *)v10;
  else
    v5 = &v9;
  RBX::format((RBX *)v20, "PlaceId=%s&PlayerId=%s", v4, v5);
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


// Address: 0x13c1ab0 | Name: _ZN35ApiDeveloperProductsUrlConstruction26constructFetchAssetInfoUrlEl
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructFetchAssetInfoUrl(
        ApiDeveloperProductsUrlConstruction *this,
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
  strcpy(v4, "marketplace/productinfo");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "assetid=%s", v2);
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


// Address: 0x13c1fc0 | Name: _ZN35ApiDeveloperProductsUrlConstruction28constructFetchAssetInfoQueryEl
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructFetchAssetInfoQuery(
        ApiDeveloperProductsUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rcx
  char v4; // [rsp+8h] [rbp-40h] BYREF
  char v5; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+30h] [rbp-18h]

  RBX::format((RBX *)v7, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)ptr;
  else
    v2 = &v5;
  RBX::format(this, "%s?assetId=%s", (const char *)&xmmword_4E70B0, v2);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  return this;
}


// Address: 0x13c20a0 | Name: _ZN35ApiDeveloperProductsUrlConstruction33constructFetchDevProductInfoQueryEl
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructFetchDevProductInfoQuery(
        ApiDeveloperProductsUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rcx
  char v4; // [rsp+8h] [rbp-40h] BYREF
  char v5; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+30h] [rbp-18h]

  RBX::format((RBX *)v7, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)ptr;
  else
    v2 = &v5;
  RBX::format(this, "%s?productId=%s", "marketplace/productDetails", v2);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  return this;
}


// Address: 0x13c2180 | Name: _ZN35ApiDeveloperProductsUrlConstruction31constructFetchGamePassInfoQueryEl
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructFetchGamePassInfoQuery(
        ApiDeveloperProductsUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rcx
  char v4; // [rsp+8h] [rbp-40h] BYREF
  char v5; // [rsp+9h] [rbp-3Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  _BYTE v7[16]; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+30h] [rbp-18h]

  RBX::format((RBX *)v7, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)ptr;
  else
    v2 = &v5;
  RBX::format(this, "%s?gamePassId=%s", "marketplace/game-pass-product-info", v2);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  return this;
}


// Address: 0x13c2260 | Name: _ZN35ApiDeveloperProductsUrlConstruction35constructFetchSubscriptionInfoQueryEl
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructFetchSubscriptionInfoQuery(
        ApiDeveloperProductsUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  const char *v3; // rcx
  char *v5; // [rsp+30h] [rbp-F8h]
  char v6; // [rsp+38h] [rbp-F0h] BYREF
  char v7; // [rsp+39h] [rbp-EFh] BYREF
  void *v8; // [rsp+48h] [rbp-E0h]
  __int128 v9; // [rsp+50h] [rbp-D8h]
  void *v10; // [rsp+60h] [rbp-C8h]
  __int128 v11; // [rsp+70h] [rbp-B8h]
  void *v12; // [rsp+80h] [rbp-A8h]
  char v13; // [rsp+88h] [rbp-A0h]
  void *v14; // [rsp+98h] [rbp-90h]
  char v15; // [rsp+A0h] [rbp-88h] BYREF
  char v16; // [rsp+A1h] [rbp-87h] BYREF
  void *v17; // [rsp+B0h] [rbp-78h]
  char v18; // [rsp+B8h] [rbp-70h]
  void *v19; // [rsp+C8h] [rbp-60h]
  char v20; // [rsp+D0h] [rbp-58h]
  void *v21; // [rsp+E0h] [rbp-48h]
  char v22; // [rsp+E8h] [rbp-40h]
  void *v23; // [rsp+F8h] [rbp-30h]
  char v24; // [rsp+100h] [rbp-28h]
  void *v25; // [rsp+110h] [rbp-18h]

  getRobloxApisHost();
  v5 = (char *)operator new(0x30u);
  strcpy(v5, "/developer-subscriptions/v1/universes/plans/");
  v11 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v15);
  RBX::Url::asString((RBX::Url *)&v6);
  if ( (v24 & 1) != 0 )
  {
    operator delete(v25);
    if ( (v22 & 1) == 0 )
    {
LABEL_3:
      if ( (v20 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_14;
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_4:
    if ( (v18 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_5:
    if ( (v15 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v19);
  if ( (v15 & 1) == 0 )
  {
LABEL_6:
    if ( (v9 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v17);
  if ( (v9 & 1) == 0 )
  {
LABEL_7:
    if ( (v11 & 1) == 0 )
      goto LABEL_19;
LABEL_18:
    operator delete(v12);
    goto LABEL_19;
  }
LABEL_17:
  operator delete(v10);
  if ( (v11 & 1) != 0 )
    goto LABEL_18;
LABEL_19:
  operator delete(v5);
  if ( (v13 & 1) != 0 )
    operator delete(v14);
  RBX::format((RBX *)&v15, "%lld", a2);
  if ( (v6 & 1) != 0 )
  {
    v2 = (const char *)v8;
    if ( (v15 & 1) == 0 )
    {
LABEL_11:
      v3 = &v16;
      goto LABEL_23;
    }
  }
  else
  {
    v2 = &v7;
    if ( (v15 & 1) == 0 )
      goto LABEL_11;
  }
  v3 = (const char *)v17;
LABEL_23:
  RBX::format(this, "%s%s", v2, v3);
  if ( (v15 & 1) != 0 )
    operator delete(v17);
  if ( (v6 & 1) != 0 )
    operator delete(v8);
  return this;
}


// Address: 0x13c2730 | Name: _ZN35ApiDeveloperProductsUrlConstruction28constructAddDeveloperProductEl
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructAddDeveloperProduct(
        ApiDeveloperProductsUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  void *v4[3]; // [rsp+20h] [rbp-118h] BYREF
  char v5; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v6[7]; // [rsp+39h] [rbp-FFh] BYREF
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
  strcpy((char *)v4, ",/developerproducts/add");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = v6;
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
      goto LABEL_18;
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
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_8:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v19);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v8 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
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
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v7);
  if ( (v10[0] & 1) == 0 )
  {
LABEL_13:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_14;
LABEL_25:
    operator delete(v4[2]);
    if ( (v14 & 1) == 0 )
      return this;
LABEL_26:
    operator delete(v15);
    return this;
  }
LABEL_24:
  operator delete(v11);
  if ( ((__int64)v4[0] & 1) != 0 )
    goto LABEL_25;
LABEL_14:
  if ( (v14 & 1) != 0 )
    goto LABEL_26;
  return this;
}


// Address: 0x13c2c00 | Name: _ZN35ApiDeveloperProductsUrlConstruction31constructUpdateDeveloperProductEll
ApiDeveloperProductsUrlConstruction *__fastcall ApiDeveloperProductsUrlConstruction::constructUpdateDeveloperProduct(
        ApiDeveloperProductsUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  _BYTE v5[16]; // [rsp+58h] [rbp-C0h] BYREF
  void *v6; // [rsp+68h] [rbp-B0h]
  char v7; // [rsp+70h] [rbp-A8h]
  void *v8; // [rsp+80h] [rbp-98h]
  _BYTE v9[16]; // [rsp+88h] [rbp-90h] BYREF
  void *v10; // [rsp+98h] [rbp-80h]
  char v11; // [rsp+A0h] [rbp-78h]
  void *v12; // [rsp+B0h] [rbp-68h]
  char v13; // [rsp+B8h] [rbp-60h]
  void *v14; // [rsp+C8h] [rbp-50h]
  char v15; // [rsp+D0h] [rbp-48h]
  void *v16; // [rsp+E0h] [rbp-38h]
  char v17; // [rsp+E8h] [rbp-30h]
  void *v18; // [rsp+F8h] [rbp-20h]

  getRobloxDevelopHost();
  RBX::format((RBX *)v5, "/v1/universes/%lld/developerproducts/%lld/update", a2, a3);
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
      goto LABEL_11;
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
LABEL_12:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v14);
  if ( (v11 & 1) != 0 )
    goto LABEL_12;
LABEL_5:
  if ( (v9[0] & 1) == 0 )
    goto LABEL_6;
LABEL_13:
  operator delete(v10);
LABEL_6:
  if ( (v5[0] & 1) != 0 )
  {
    operator delete(v6);
    if ( (v7 & 1) == 0 )
      return this;
LABEL_15:
    operator delete(v8);
    return this;
  }
  if ( (v7 & 1) != 0 )
    goto LABEL_15;
  return this;
}


// Address: 0x13c2fc0 | Name: _GLOBAL__sub_I_ApiDeveloperProductsUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiDeveloperProductsUrlConstruction_cpp()
{
  qword_2A1C330 = (__int64)boost::system::generic_category();
  qword_2A1C338 = (__int64)boost::system::generic_category();
  qword_2A1C340 = (__int64)boost::system::system_category();
}


