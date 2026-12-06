// Address: 0x13c5a80 | Name: _ZN25AssetFetchUrlConstruction20constructGetAssetUrlEl
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructGetAssetUrl(
        AssetFetchUrlConstruction *this,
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
  char v12; // [rsp+20h] [rbp-128h]
  char v13[11]; // [rsp+21h] [rbp-127h] BYREF
  int v14; // [rsp+2Ch] [rbp-11Ch]
  void *v15; // [rsp+30h] [rbp-118h]
  __int128 v16; // [rsp+40h] [rbp-108h] BYREF
  void *ptr; // [rsp+50h] [rbp-F8h]
  char v18; // [rsp+58h] [rbp-F0h] BYREF
  char v19; // [rsp+59h] [rbp-EFh] BYREF
  char *s; // [rsp+68h] [rbp-E0h]
  __int128 v21; // [rsp+70h] [rbp-D8h]
  void *v22; // [rsp+80h] [rbp-C8h]
  char v23; // [rsp+90h] [rbp-B8h]
  void *v24; // [rsp+A0h] [rbp-A8h]
  _BYTE v25[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v26; // [rsp+B8h] [rbp-90h]
  char v27; // [rsp+C0h] [rbp-88h]
  void *v28; // [rsp+D0h] [rbp-78h]
  char v29; // [rsp+D8h] [rbp-70h]
  void *v30; // [rsp+E8h] [rbp-60h]
  char v31; // [rsp+F0h] [rbp-58h]
  void *v32; // [rsp+100h] [rbp-48h]
  char v33; // [rsp+108h] [rbp-40h]
  void *v34; // [rsp+118h] [rbp-30h]

  v16 = 0;
  ptr = 0;
  strcpy((char *)&v16, "\nhttps");
  getRobloxAssetdeliveryHost();
  v14 = 0;
  v15 = 0;
  v12 = 20;
  strcpy(v13, "/v1/asset/");
  RBX::format((RBX *)&v18, "id=%lld", a2);
  if ( (v18 & 1) != 0 )
    v2 = s;
  else
    v2 = &v19;
  dest = 0;
  v11 = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( (v18 & 1) != 0 )
    {
      operator delete(s);
      if ( (v12 & 1) == 0 )
      {
LABEL_36:
        if ( (v23 & 1) == 0 )
          goto LABEL_37;
        goto LABEL_41;
      }
    }
    else if ( (v12 & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v15);
    if ( (v23 & 1) == 0 )
    {
LABEL_37:
      if ( (v16 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_42;
    }
LABEL_41:
    operator delete(v24);
    if ( (v16 & 1) == 0 )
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
  v21 = 0;
  v22 = 0;
  RBX::Url::fromComponents((RBX::Url *)v25);
  RBX::Url::asString(this);
  if ( (v33 & 1) != 0 )
  {
    operator delete(v34);
    if ( (v31 & 1) == 0 )
    {
LABEL_12:
      if ( (v29 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_25;
    }
  }
  else if ( (v31 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_13:
    if ( (v27 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_14:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v28);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v21 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v26);
  if ( (v21 & 1) == 0 )
  {
LABEL_16:
    if ( (dest & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v22);
  if ( (dest & 1) == 0 )
  {
LABEL_17:
    if ( (v18 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v11);
  if ( (v18 & 1) == 0 )
  {
LABEL_18:
    if ( (v12 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(s);
  if ( (v12 & 1) == 0 )
  {
LABEL_19:
    if ( (v23 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v24);
    if ( (v16 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_31:
  operator delete(v15);
  if ( (v23 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v16 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x13c5f70 | Name: _ZN25AssetFetchUrlConstruction21constructGetAssetsUrlERKNSt3__16vectorIlNS0_9allocatorIlEEEE
RBX::Url *__fastcall AssetFetchUrlConstruction::constructGetAssetsUrl(RBX::Url *this, __int64 a2)
{
  _QWORD *v2; // rax
  unsigned __int64 v3; // rbx
  const char *v4; // rdx
  __int128 v6; // [rsp+0h] [rbp-148h] BYREF
  void *ptr; // [rsp+10h] [rbp-138h]
  __int128 v8; // [rsp+20h] [rbp-128h] BYREF
  void *v9; // [rsp+30h] [rbp-118h]
  __int128 v10; // [rsp+40h] [rbp-108h] BYREF
  void *v11; // [rsp+50h] [rbp-F8h]
  __int128 v12; // [rsp+60h] [rbp-E8h]
  void *v13; // [rsp+70h] [rbp-D8h]
  _BYTE v14[16]; // [rsp+78h] [rbp-D0h] BYREF
  void *v15; // [rsp+88h] [rbp-C0h]
  char v16; // [rsp+90h] [rbp-B8h]
  void *v17; // [rsp+A0h] [rbp-A8h]
  __int128 v18; // [rsp+A8h] [rbp-A0h] BYREF
  void *v19; // [rsp+B8h] [rbp-90h]
  char v20; // [rsp+C0h] [rbp-88h]
  void *v21; // [rsp+D0h] [rbp-78h]
  char v22; // [rsp+D8h] [rbp-70h]
  void *v23; // [rsp+E8h] [rbp-60h]
  char v24; // [rsp+F0h] [rbp-58h]
  void *v25; // [rsp+100h] [rbp-48h]
  char v26; // [rsp+108h] [rbp-40h]
  void *v27; // [rsp+118h] [rbp-30h]

  v6 = 0;
  ptr = 0;
  if ( *(_QWORD *)a2 != *(_QWORD *)(a2 + 8) )
  {
    RBX::format((RBX *)&v18, "%lld", **(_QWORD **)a2);
    if ( (v6 & 1) != 0 )
    {
      *(_BYTE *)ptr = 0;
      *((_QWORD *)&v6 + 1) = 0;
    }
    else
    {
      LOWORD(v6) = 0;
    }
    std::string::reserve(&v6, 0);
    ptr = v19;
    v6 = v18;
    v2 = *(_QWORD **)a2;
    if ( (unsigned __int64)((__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3) >= 2 )
    {
      v3 = 1;
      do
      {
        RBX::append_format((std::string *)&v6, ",%lld", v2[v3++]);
        v2 = *(_QWORD **)a2;
      }
      while ( v3 < (__int64)(*(_QWORD *)(a2 + 8) - *(_QWORD *)a2) >> 3 );
    }
  }
  v10 = 0;
  v11 = 0;
  strcpy((char *)&v10, "\nhttps");
  getRobloxDevelopHost();
  HIDWORD(v8) = 0;
  v9 = 0;
  LOBYTE(v8) = 22;
  strcpy((char *)&v8 + 1, "/v1/assets/");
  if ( (v6 & 1) != 0 )
    v4 = (const char *)ptr;
  else
    v4 = (char *)&v6 + 1;
  RBX::format((RBX *)v14, "assetIds=%s", v4);
  v12 = 0;
  v13 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v18);
  RBX::Url::asString(this);
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( (v24 & 1) == 0 )
    {
LABEL_13:
      if ( (v22 & 1) == 0 )
        goto LABEL_14;
      goto LABEL_26;
    }
  }
  else if ( (v24 & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_14:
    if ( (v20 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_15:
    if ( (v18 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_16:
    if ( (v12 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v19);
  if ( (v12 & 1) == 0 )
  {
LABEL_17:
    if ( (v14[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v13);
  if ( (v14[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v8 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v15);
  if ( (v8 & 1) == 0 )
  {
LABEL_19:
    if ( (v16 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v9);
  if ( (v16 & 1) == 0 )
  {
LABEL_20:
    if ( (v10 & 1) == 0 )
      goto LABEL_21;
LABEL_33:
    operator delete(v11);
    if ( (v6 & 1) == 0 )
      return this;
    goto LABEL_22;
  }
LABEL_32:
  operator delete(v17);
  if ( (v10 & 1) != 0 )
    goto LABEL_33;
LABEL_21:
  if ( (v6 & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return this;
}


// Address: 0x13c64b0 | Name: _ZN25AssetFetchUrlConstruction29constructGetVersionedAssetUrlEll
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructGetVersionedAssetUrl(
        AssetFetchUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // r15
  size_t v5; // rax
  size_t v6; // r13
  char *v7; // r12
  size_t v8; // rbx
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  __int128 dest; // [rsp+0h] [rbp-148h] BYREF
  void *v13; // [rsp+10h] [rbp-138h]
  char v14; // [rsp+20h] [rbp-128h]
  char v15[11]; // [rsp+21h] [rbp-127h] BYREF
  int v16; // [rsp+2Ch] [rbp-11Ch]
  void *v17; // [rsp+30h] [rbp-118h]
  __int128 v18; // [rsp+40h] [rbp-108h] BYREF
  void *ptr; // [rsp+50h] [rbp-F8h]
  char v20; // [rsp+58h] [rbp-F0h] BYREF
  char v21; // [rsp+59h] [rbp-EFh] BYREF
  char *s; // [rsp+68h] [rbp-E0h]
  __int128 v23; // [rsp+70h] [rbp-D8h]
  void *v24; // [rsp+80h] [rbp-C8h]
  char v25; // [rsp+90h] [rbp-B8h]
  void *v26; // [rsp+A0h] [rbp-A8h]
  _BYTE v27[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v28; // [rsp+B8h] [rbp-90h]
  char v29; // [rsp+C0h] [rbp-88h]
  void *v30; // [rsp+D0h] [rbp-78h]
  char v31; // [rsp+D8h] [rbp-70h]
  void *v32; // [rsp+E8h] [rbp-60h]
  char v33; // [rsp+F0h] [rbp-58h]
  void *v34; // [rsp+100h] [rbp-48h]
  char v35; // [rsp+108h] [rbp-40h]
  void *v36; // [rsp+118h] [rbp-30h]

  v18 = 0;
  ptr = 0;
  strcpy((char *)&v18, "\nhttps");
  getRobloxAssetdeliveryHost();
  v16 = 0;
  v17 = 0;
  v14 = 20;
  strcpy(v15, "/v1/asset/");
  RBX::format((RBX *)&v20, "id=%lld&assetVersionId=%lld", a2, a3);
  if ( (v20 & 1) != 0 )
    v4 = s;
  else
    v4 = &v21;
  dest = 0;
  v13 = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v11 = v10;
    if ( (v20 & 1) != 0 )
    {
      operator delete(s);
      if ( (v14 & 1) == 0 )
      {
LABEL_36:
        if ( (v25 & 1) == 0 )
          goto LABEL_37;
        goto LABEL_41;
      }
    }
    else if ( (v14 & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v17);
    if ( (v25 & 1) == 0 )
    {
LABEL_37:
      if ( (v18 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_42;
    }
LABEL_41:
    operator delete(v26);
    if ( (v18 & 1) == 0 )
LABEL_38:
      _Unwind_Resume(v11);
LABEL_42:
    operator delete(ptr);
    _Unwind_Resume(v11);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    v13 = v7;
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
  v23 = 0;
  v24 = 0;
  RBX::Url::fromComponents((RBX::Url *)v27);
  RBX::Url::asString(this);
  if ( (v35 & 1) != 0 )
  {
    operator delete(v36);
    if ( (v33 & 1) == 0 )
    {
LABEL_12:
      if ( (v31 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_25;
    }
  }
  else if ( (v33 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_13:
    if ( (v29 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_14:
    if ( (v27[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v30);
  if ( (v27[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v23 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v28);
  if ( (v23 & 1) == 0 )
  {
LABEL_16:
    if ( (dest & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v24);
  if ( (dest & 1) == 0 )
  {
LABEL_17:
    if ( (v20 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v13);
  if ( (v20 & 1) == 0 )
  {
LABEL_18:
    if ( (v14 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(s);
  if ( (v14 & 1) == 0 )
  {
LABEL_19:
    if ( (v25 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v26);
    if ( (v18 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_31:
  operator delete(v17);
  if ( (v25 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v18 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x13c69a0 | Name: _ZN25AssetFetchUrlConstruction27constructGetAssetVersionUrlEl
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructGetAssetVersionUrl(
        AssetFetchUrlConstruction *this,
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
  char v12; // [rsp+20h] [rbp-128h]
  char v13[11]; // [rsp+21h] [rbp-127h] BYREF
  int v14; // [rsp+2Ch] [rbp-11Ch]
  void *v15; // [rsp+30h] [rbp-118h]
  __int128 v16; // [rsp+40h] [rbp-108h] BYREF
  void *ptr; // [rsp+50h] [rbp-F8h]
  char v18; // [rsp+58h] [rbp-F0h] BYREF
  char v19; // [rsp+59h] [rbp-EFh] BYREF
  char *s; // [rsp+68h] [rbp-E0h]
  __int128 v21; // [rsp+70h] [rbp-D8h]
  void *v22; // [rsp+80h] [rbp-C8h]
  char v23; // [rsp+90h] [rbp-B8h]
  void *v24; // [rsp+A0h] [rbp-A8h]
  _BYTE v25[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v26; // [rsp+B8h] [rbp-90h]
  char v27; // [rsp+C0h] [rbp-88h]
  void *v28; // [rsp+D0h] [rbp-78h]
  char v29; // [rsp+D8h] [rbp-70h]
  void *v30; // [rsp+E8h] [rbp-60h]
  char v31; // [rsp+F0h] [rbp-58h]
  void *v32; // [rsp+100h] [rbp-48h]
  char v33; // [rsp+108h] [rbp-40h]
  void *v34; // [rsp+118h] [rbp-30h]

  v16 = 0;
  ptr = 0;
  strcpy((char *)&v16, "\nhttps");
  getRobloxAssetdeliveryHost();
  v14 = 0;
  v15 = 0;
  v12 = 20;
  strcpy(v13, "/v1/asset/");
  RBX::format((RBX *)&v18, "assetversionid=%lld", a2);
  if ( (v18 & 1) != 0 )
    v2 = s;
  else
    v2 = &v19;
  dest = 0;
  v11 = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( (v18 & 1) != 0 )
    {
      operator delete(s);
      if ( (v12 & 1) == 0 )
      {
LABEL_36:
        if ( (v23 & 1) == 0 )
          goto LABEL_37;
        goto LABEL_41;
      }
    }
    else if ( (v12 & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v15);
    if ( (v23 & 1) == 0 )
    {
LABEL_37:
      if ( (v16 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_42;
    }
LABEL_41:
    operator delete(v24);
    if ( (v16 & 1) == 0 )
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
  v21 = 0;
  v22 = 0;
  RBX::Url::fromComponents((RBX::Url *)v25);
  RBX::Url::asString(this);
  if ( (v33 & 1) != 0 )
  {
    operator delete(v34);
    if ( (v31 & 1) == 0 )
    {
LABEL_12:
      if ( (v29 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_25;
    }
  }
  else if ( (v31 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_13:
    if ( (v27 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_14:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v28);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v21 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v26);
  if ( (v21 & 1) == 0 )
  {
LABEL_16:
    if ( (dest & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v22);
  if ( (dest & 1) == 0 )
  {
LABEL_17:
    if ( (v18 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v11);
  if ( (v18 & 1) == 0 )
  {
LABEL_18:
    if ( (v12 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(s);
  if ( (v12 & 1) == 0 )
  {
LABEL_19:
    if ( (v23 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v24);
    if ( (v16 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_31:
  operator delete(v15);
  if ( (v23 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v16 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x13c6e90 | Name: _ZN25AssetFetchUrlConstruction27constructGetModuleScriptUrlEll
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructGetModuleScriptUrl(
        AssetFetchUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // r15
  size_t v5; // rax
  size_t v6; // r13
  char *v7; // r12
  size_t v8; // rbx
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  __int128 dest; // [rsp+0h] [rbp-148h] BYREF
  void *v13; // [rsp+10h] [rbp-138h]
  char v14; // [rsp+20h] [rbp-128h]
  char v15[11]; // [rsp+21h] [rbp-127h] BYREF
  int v16; // [rsp+2Ch] [rbp-11Ch]
  void *v17; // [rsp+30h] [rbp-118h]
  __int128 v18; // [rsp+40h] [rbp-108h] BYREF
  void *ptr; // [rsp+50h] [rbp-F8h]
  char v20; // [rsp+58h] [rbp-F0h] BYREF
  char v21; // [rsp+59h] [rbp-EFh] BYREF
  char *s; // [rsp+68h] [rbp-E0h]
  __int128 v23; // [rsp+70h] [rbp-D8h]
  void *v24; // [rsp+80h] [rbp-C8h]
  char v25; // [rsp+90h] [rbp-B8h]
  void *v26; // [rsp+A0h] [rbp-A8h]
  _BYTE v27[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v28; // [rsp+B8h] [rbp-90h]
  char v29; // [rsp+C0h] [rbp-88h]
  void *v30; // [rsp+D0h] [rbp-78h]
  char v31; // [rsp+D8h] [rbp-70h]
  void *v32; // [rsp+E8h] [rbp-60h]
  char v33; // [rsp+F0h] [rbp-58h]
  void *v34; // [rsp+100h] [rbp-48h]
  char v35; // [rsp+108h] [rbp-40h]
  void *v36; // [rsp+118h] [rbp-30h]

  v18 = 0;
  ptr = 0;
  strcpy((char *)&v18, "\nhttps");
  getRobloxAssetdeliveryHost();
  v16 = 0;
  v17 = 0;
  v14 = 20;
  strcpy(v15, "/v1/asset/");
  RBX::format((RBX *)&v20, "id=%lld&modulePlaceId=%lld", a2, a3);
  if ( (v20 & 1) != 0 )
    v4 = s;
  else
    v4 = &v21;
  dest = 0;
  v13 = 0;
  v5 = strlen(v4);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v11 = v10;
    if ( (v20 & 1) != 0 )
    {
      operator delete(s);
      if ( (v14 & 1) == 0 )
      {
LABEL_36:
        if ( (v25 & 1) == 0 )
          goto LABEL_37;
        goto LABEL_41;
      }
    }
    else if ( (v14 & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v17);
    if ( (v25 & 1) == 0 )
    {
LABEL_37:
      if ( (v18 & 1) == 0 )
        goto LABEL_38;
      goto LABEL_42;
    }
LABEL_41:
    operator delete(v26);
    if ( (v18 & 1) == 0 )
LABEL_38:
      _Unwind_Resume(v11);
LABEL_42:
    operator delete(ptr);
    _Unwind_Resume(v11);
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    v13 = v7;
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
  v23 = 0;
  v24 = 0;
  RBX::Url::fromComponents((RBX::Url *)v27);
  RBX::Url::asString(this);
  if ( (v35 & 1) != 0 )
  {
    operator delete(v36);
    if ( (v33 & 1) == 0 )
    {
LABEL_12:
      if ( (v31 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_25;
    }
  }
  else if ( (v33 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_13:
    if ( (v29 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_14:
    if ( (v27[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v30);
  if ( (v27[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v23 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v28);
  if ( (v23 & 1) == 0 )
  {
LABEL_16:
    if ( (dest & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v24);
  if ( (dest & 1) == 0 )
  {
LABEL_17:
    if ( (v20 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v13);
  if ( (v20 & 1) == 0 )
  {
LABEL_18:
    if ( (v14 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(s);
  if ( (v14 & 1) == 0 )
  {
LABEL_19:
    if ( (v25 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v26);
    if ( (v18 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_31:
  operator delete(v17);
  if ( (v25 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v18 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x13c7380 | Name: _ZN25AssetFetchUrlConstruction31constructGetAssetVersionIdsPathEll
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructGetAssetVersionIdsPath(
        AssetFetchUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v5; // rsi
  _BYTE v7[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v8; // [rsp+70h] [rbp-A8h]
  _BYTE v9[16]; // [rsp+78h] [rbp-A0h] BYREF
  void *v10; // [rsp+88h] [rbp-90h]
  _BYTE v11[16]; // [rsp+90h] [rbp-88h] BYREF
  void *v12; // [rsp+A0h] [rbp-78h]
  char v13; // [rsp+A8h] [rbp-70h]
  void *v14; // [rsp+B8h] [rbp-60h]
  char v15; // [rsp+C0h] [rbp-58h]
  void *v16; // [rsp+D0h] [rbp-48h]
  char v17; // [rsp+D8h] [rbp-40h]
  void *v18; // [rsp+E8h] [rbp-30h]
  char v19; // [rsp+F0h] [rbp-28h]
  void *v20; // [rsp+100h] [rbp-18h]

  v5 = "/v2/assets/%lld/versions";
  if ( !stru_2A1C378.value )
    v5 = "/assets/%lld/versions";
  RBX::format((RBX *)v9, v5, a2);
  RBX::format((RBX *)v7, "placeId=%lld", a3);
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_5:
      if ( (v15 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_13;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_6:
    if ( (v13 & 1) == 0 )
      goto LABEL_7;
LABEL_14:
    operator delete(v14);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_8;
    goto LABEL_15;
  }
LABEL_13:
  operator delete(v16);
  if ( (v13 & 1) != 0 )
    goto LABEL_14;
LABEL_7:
  if ( (v11[0] & 1) == 0 )
    goto LABEL_8;
LABEL_15:
  operator delete(v12);
LABEL_8:
  if ( (v7[0] & 1) != 0 )
  {
    operator delete(v8);
    if ( (v9[0] & 1) == 0 )
      return this;
LABEL_17:
    operator delete(v10);
    return this;
  }
  if ( (v9[0] & 1) != 0 )
    goto LABEL_17;
  return this;
}


// Address: 0x13c7740 | Name: _ZN25AssetFetchUrlConstruction46DEPRECATED_constructGetAssetVersionIdsPathFullElll
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::DEPRECATED_constructGetAssetVersionIdsPathFull(
        AssetFetchUrlConstruction *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _BYTE v7[16]; // [rsp+38h] [rbp-E0h] BYREF
  void *v8; // [rsp+48h] [rbp-D0h]
  _BYTE v9[16]; // [rsp+50h] [rbp-C8h] BYREF
  void *v10; // [rsp+60h] [rbp-B8h]
  char v11; // [rsp+68h] [rbp-B0h]
  void *v12; // [rsp+78h] [rbp-A0h]
  _BYTE v13[16]; // [rsp+80h] [rbp-98h] BYREF
  void *v14; // [rsp+90h] [rbp-88h]
  char v15; // [rsp+98h] [rbp-80h]
  void *v16; // [rsp+A8h] [rbp-70h]
  char v17; // [rsp+B0h] [rbp-68h]
  void *v18; // [rsp+C0h] [rbp-58h]
  char v19; // [rsp+C8h] [rbp-50h]
  void *v20; // [rsp+D8h] [rbp-40h]
  char v21; // [rsp+E0h] [rbp-38h]
  void *v22; // [rsp+F0h] [rbp-28h]

  getRobloxApiHost();
  RBX::format((RBX *)v9, "/assets/%lld/versions", a2);
  RBX::format((RBX *)v7, "placeId=%lld&page=%lld", a3, a4);
  RBX::Url::fromComponents((RBX::Url *)v13);
  RBX::Url::asString(this);
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    if ( (v19 & 1) == 0 )
    {
LABEL_3:
      if ( (v17 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_12;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_4:
    if ( (v15 & 1) == 0 )
      goto LABEL_5;
LABEL_13:
    operator delete(v16);
    if ( (v13[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_14;
  }
LABEL_12:
  operator delete(v18);
  if ( (v15 & 1) != 0 )
    goto LABEL_13;
LABEL_5:
  if ( (v13[0] & 1) == 0 )
    goto LABEL_6;
LABEL_14:
  operator delete(v14);
LABEL_6:
  if ( (v7[0] & 1) == 0 )
  {
    if ( (v9[0] & 1) == 0 )
      goto LABEL_8;
LABEL_16:
    operator delete(v10);
    if ( (v11 & 1) == 0 )
      return this;
LABEL_17:
    operator delete(v12);
    return this;
  }
  operator delete(v8);
  if ( (v9[0] & 1) != 0 )
    goto LABEL_16;
LABEL_8:
  if ( (v11 & 1) != 0 )
    goto LABEL_17;
  return this;
}


// Address: 0x13c7b10 | Name: _ZN25AssetFetchUrlConstruction35constructGetAssetVersionIdsPathFullEllNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall AssetFetchUrlConstruction::constructGetAssetVersionIdsPathFull(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  const char *v6; // rbx
  _BYTE v8[16]; // [rsp+38h] [rbp-E0h] BYREF
  void *v9; // [rsp+48h] [rbp-D0h]
  _BYTE v10[16]; // [rsp+50h] [rbp-C8h] BYREF
  void *v11; // [rsp+60h] [rbp-B8h]
  char v12; // [rsp+68h] [rbp-B0h]
  void *v13; // [rsp+78h] [rbp-A0h]
  _BYTE v14[16]; // [rsp+80h] [rbp-98h] BYREF
  void *v15; // [rsp+90h] [rbp-88h]
  char v16; // [rsp+98h] [rbp-80h]
  void *v17; // [rsp+A8h] [rbp-70h]
  char v18; // [rsp+B0h] [rbp-68h]
  void *v19; // [rsp+C0h] [rbp-58h]
  char v20; // [rsp+C8h] [rbp-50h]
  void *v21; // [rsp+D8h] [rbp-40h]
  char v22; // [rsp+E0h] [rbp-38h]
  void *v23; // [rsp+F0h] [rbp-28h]

  getRobloxApiHost();
  RBX::format((RBX *)v10, "/v2/assets/%lld/versions", a2);
  if ( (*(_BYTE *)a4 & 1) != 0 )
    v6 = *(const char **)(a4 + 16);
  else
    v6 = (const char *)(a4 + 1);
  RBX::format((RBX *)v8, "placeId=%lld&cursor=%s", a3, v6);
  RBX::Url::fromComponents((RBX::Url *)v14);
  RBX::Url::asString(this);
  if ( (v22 & 1) != 0 )
  {
    operator delete(v23);
    if ( (v20 & 1) == 0 )
    {
LABEL_6:
      if ( (v18 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_15;
    }
  }
  else if ( (v20 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_7:
    if ( (v16 & 1) == 0 )
      goto LABEL_8;
LABEL_16:
    operator delete(v17);
    if ( (v14[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_17;
  }
LABEL_15:
  operator delete(v19);
  if ( (v16 & 1) != 0 )
    goto LABEL_16;
LABEL_8:
  if ( (v14[0] & 1) == 0 )
    goto LABEL_9;
LABEL_17:
  operator delete(v15);
LABEL_9:
  if ( (v8[0] & 1) == 0 )
  {
    if ( (v10[0] & 1) == 0 )
      goto LABEL_11;
LABEL_19:
    operator delete(v11);
    if ( (v12 & 1) == 0 )
      return this;
LABEL_20:
    operator delete(v13);
    return this;
  }
  operator delete(v9);
  if ( (v10[0] & 1) != 0 )
    goto LABEL_19;
LABEL_11:
  if ( (v12 & 1) != 0 )
    goto LABEL_20;
  return this;
}


// Address: 0x13c7ef0 | Name: _ZN25AssetFetchUrlConstruction35constructInsertServiceFetchAssetUrlEll
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructInsertServiceFetchAssetUrl(
        AssetFetchUrlConstruction *this,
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

  getRobloxAssetdeliveryHost();
  RBX::format((RBX *)v5, "id=%lld&serverplaceid=%lld&scriptinsert=1&clientinsert=0", a2, a3);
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
      goto LABEL_13;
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
LABEL_14:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
LABEL_13:
  operator delete(v14);
  if ( (v11 & 1) != 0 )
    goto LABEL_14;
LABEL_5:
  if ( (v9[0] & 1) == 0 )
    goto LABEL_6;
LABEL_15:
  operator delete(v10);
LABEL_6:
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
  if ( (v7 & 1) != 0 )
    operator delete(v8);
  return this;
}


// Address: 0x13c82d0 | Name: _ZN25AssetFetchUrlConstruction42constructInsertServiceFetchAssetVersionUrlEll
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructInsertServiceFetchAssetVersionUrl(
        AssetFetchUrlConstruction *this,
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

  getRobloxAssetdeliveryHost();
  RBX::format((RBX *)v5, "assetversionid=%lld&serverplaceid=%lld&scriptinsert=1&clientinsert=0", a2, a3);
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
      goto LABEL_13;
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
LABEL_14:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
LABEL_13:
  operator delete(v14);
  if ( (v11 & 1) != 0 )
    goto LABEL_14;
LABEL_5:
  if ( (v9[0] & 1) == 0 )
    goto LABEL_6;
LABEL_15:
  operator delete(v10);
LABEL_6:
  if ( (v5[0] & 1) != 0 )
    operator delete(v6);
  if ( (v7 & 1) != 0 )
    operator delete(v8);
  return this;
}


// Address: 0x13c86b0 | Name: _ZN25AssetFetchUrlConstruction29constructFetchAssetVersionUrlEl
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructFetchAssetVersionUrl(
        AssetFetchUrlConstruction *this,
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

  getRobloxAssetdeliveryHost();
  RBX::format((RBX *)v3, "assetversionid=%lld&scriptinsert=1&clientinsert=0", a2);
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
      goto LABEL_13;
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
LABEL_14:
    operator delete(v10);
    if ( (v7[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_15;
  }
LABEL_13:
  operator delete(v12);
  if ( (v9 & 1) != 0 )
    goto LABEL_14;
LABEL_5:
  if ( (v7[0] & 1) == 0 )
    goto LABEL_6;
LABEL_15:
  operator delete(v8);
LABEL_6:
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  if ( (v5 & 1) != 0 )
    operator delete(v6);
  return this;
}


// Address: 0x13c8a80 | Name: _ZN25AssetFetchUrlConstruction39constructFetchAssetPublishedVersionsUrlEl
AssetFetchUrlConstruction *__fastcall AssetFetchUrlConstruction::constructFetchAssetPublishedVersionsUrl(
        AssetFetchUrlConstruction *this,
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

  getRobloxDevelopHost();
  RBX::format((RBX *)v3, "/v1/assets/%lld/published-versions", a2);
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


// Address: 0x13c8e30 | Name: _GLOBAL__sub_I_AssetFetchUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_AssetFetchUrlConstruction_cpp()
{
  qword_2A1C360 = (__int64)boost::system::generic_category();
  qword_2A1C368 = (__int64)boost::system::generic_category();
  qword_2A1C370 = (__int64)boost::system::system_category();
  stru_2A1C378.value = 0;
  stru_2A1C378.name = "UseAPIAssetsVersionsV2";
  dword_2A1C388 = FLog::RegisterFlag("UseAPIAssetsVersionsV2", &stru_2A1C378, FastVarType::FASTVARTYPE_DYNAMIC);
}


