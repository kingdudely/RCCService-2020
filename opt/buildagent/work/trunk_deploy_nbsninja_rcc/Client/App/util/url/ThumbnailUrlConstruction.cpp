// Address: 0x1472190 | Name: _ZN24ThumbnailUrlConstruction19getThumbnailBaseUrlEb
ThumbnailUrlConstruction *__fastcall ThumbnailUrlConstruction::getThumbnailBaseUrl(
        ThumbnailUrlConstruction *this,
        char a2)
{
  if ( a2 )
  {
    getRobloxAssetgameHost();
  }
  else
  {
    GetBaseURL();
    getHost((char *)this);
  }
  return this;
}


// Address: 0x14721c0 | Name: _ZN24ThumbnailUrlConstruction24constructGetAssetJsonUrlEblii
ThumbnailUrlConstruction *__fastcall ThumbnailUrlConstruction::constructGetAssetJsonUrl(
        ThumbnailUrlConstruction *this,
        char a2,
        __int64 a3,
        int a4,
        int a5)
{
  const char *v8; // rbp
  const char *v9; // rbx
  const char *v10; // r8
  void *v12[3]; // [rsp+0h] [rbp-1A8h] BYREF
  __int128 v13; // [rsp+20h] [rbp-188h] BYREF
  void *ptr; // [rsp+30h] [rbp-178h]
  char v15; // [rsp+38h] [rbp-170h] BYREF
  char v16; // [rsp+39h] [rbp-16Fh] BYREF
  void *v17; // [rsp+48h] [rbp-160h]
  char v18; // [rsp+50h] [rbp-158h] BYREF
  char v19; // [rsp+51h] [rbp-157h] BYREF
  void *v20; // [rsp+60h] [rbp-148h]
  char v21; // [rsp+68h] [rbp-140h] BYREF
  char v22; // [rsp+69h] [rbp-13Fh] BYREF
  void *v23; // [rsp+78h] [rbp-130h]
  __int128 v24; // [rsp+80h] [rbp-128h]
  void *v25; // [rsp+90h] [rbp-118h]
  char v26[16]; // [rsp+98h] [rbp-110h] BYREF
  void *v27; // [rsp+A8h] [rbp-100h]
  _BYTE v28[16]; // [rsp+B0h] [rbp-F8h] BYREF
  void *v29; // [rsp+C0h] [rbp-E8h]
  _BYTE v30[16]; // [rsp+C8h] [rbp-E0h] BYREF
  void *v31; // [rsp+D8h] [rbp-D0h]
  _BYTE v32[16]; // [rsp+E0h] [rbp-C8h] BYREF
  void *v33; // [rsp+F0h] [rbp-B8h]
  _BYTE v34[16]; // [rsp+F8h] [rbp-B0h] BYREF
  void *v35; // [rsp+108h] [rbp-A0h]
  _BYTE v36[16]; // [rsp+110h] [rbp-98h] BYREF
  void *v37; // [rsp+120h] [rbp-88h]
  char v38; // [rsp+128h] [rbp-80h]
  void *v39; // [rsp+138h] [rbp-70h]
  char v40; // [rsp+140h] [rbp-68h]
  void *v41; // [rsp+150h] [rbp-58h]
  char v42; // [rsp+158h] [rbp-50h]
  void *v43; // [rsp+168h] [rbp-40h]
  char v44; // [rsp+170h] [rbp-38h]
  void *v45; // [rsp+180h] [rbp-28h]

  v13 = 0;
  ptr = 0;
  strcpy((char *)&v13, "\nhttps");
  if ( a2 )
  {
    getRobloxAssetgameHost();
  }
  else
  {
    GetBaseURL();
    getHost(v26);
  }
  HIBYTE(v12[2]) = 0;
  strcpy((char *)v12, "*/asset-thumbnail/json");
  RBX::format((RBX *)v32, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v21);
  if ( (v21 & 1) != 0 )
    v8 = (const char *)v23;
  else
    v8 = &v22;
  RBX::format((RBX *)v30, "%d", a4);
  RBX::Url::urlEncode((RBX::Url *)&v18);
  if ( (v18 & 1) != 0 )
    v9 = (const char *)v20;
  else
    v9 = &v19;
  RBX::format((RBX *)v28, "%d", a5);
  RBX::Url::urlEncode((RBX::Url *)&v15);
  if ( (v15 & 1) != 0 )
    v10 = (const char *)v17;
  else
    v10 = &v16;
  RBX::format((RBX *)v34, "assetId=%s&width=%s&height=%s&format=png", v8, v9, v10);
  v24 = 0;
  v25 = 0;
  RBX::Url::fromComponents((RBX::Url *)v36);
  RBX::Url::asString(this);
  if ( (v44 & 1) != 0 )
  {
    operator delete(v45);
    if ( (v42 & 1) == 0 )
    {
LABEL_15:
      if ( (v40 & 1) == 0 )
        goto LABEL_16;
      goto LABEL_33;
    }
  }
  else if ( (v42 & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v43);
  if ( (v40 & 1) == 0 )
  {
LABEL_16:
    if ( (v38 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v41);
  if ( (v38 & 1) == 0 )
  {
LABEL_17:
    if ( (v36[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v39);
  if ( (v36[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v24 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v37);
  if ( (v24 & 1) == 0 )
  {
LABEL_19:
    if ( (v34[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v25);
  if ( (v34[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v15 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v35);
  if ( (v15 & 1) == 0 )
  {
LABEL_21:
    if ( (v28[0] & 1) == 0 )
      goto LABEL_22;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v17);
  if ( (v28[0] & 1) == 0 )
  {
LABEL_22:
    if ( (v18 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v29);
  if ( (v18 & 1) == 0 )
  {
LABEL_23:
    if ( (v30[0] & 1) == 0 )
      goto LABEL_24;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v20);
  if ( (v30[0] & 1) == 0 )
  {
LABEL_24:
    if ( (v21 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v31);
  if ( (v21 & 1) == 0 )
  {
LABEL_25:
    if ( (v32[0] & 1) == 0 )
      goto LABEL_26;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v23);
  if ( (v32[0] & 1) == 0 )
  {
LABEL_26:
    if ( ((__int64)v12[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v33);
  if ( ((__int64)v12[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v26[0] & 1) == 0 )
      goto LABEL_28;
LABEL_45:
    operator delete(v27);
    if ( (v13 & 1) == 0 )
      return this;
    goto LABEL_29;
  }
LABEL_44:
  operator delete(v12[2]);
  if ( (v26[0] & 1) != 0 )
    goto LABEL_45;
LABEL_28:
  if ( (v13 & 1) != 0 )
LABEL_29:
    operator delete(ptr);
  return this;
}


// Address: 0x14728f0 | Name: _ZN24ThumbnailUrlConstruction25constructGetAssetThumbUrlEbRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEElii
RBX::Url *__fastcall ThumbnailUrlConstruction::constructGetAssetThumbUrl(
        RBX::Url *this,
        char a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  const char *v10; // rbx
  const char *v11; // rbp
  const char *v12; // rbx
  const char *v13; // r8
  char v15; // [rsp+18h] [rbp-190h] BYREF
  char v16; // [rsp+19h] [rbp-18Fh] BYREF
  void *v17; // [rsp+28h] [rbp-180h]
  char v18; // [rsp+30h] [rbp-178h] BYREF
  char v19; // [rsp+31h] [rbp-177h] BYREF
  void *v20; // [rsp+40h] [rbp-168h]
  char v21; // [rsp+48h] [rbp-160h] BYREF
  char v22; // [rsp+49h] [rbp-15Fh] BYREF
  void *v23; // [rsp+58h] [rbp-150h]
  __int128 v24; // [rsp+60h] [rbp-148h]
  void *v25; // [rsp+70h] [rbp-138h]
  char v26[16]; // [rsp+78h] [rbp-130h] BYREF
  void *v27; // [rsp+88h] [rbp-120h]
  _BYTE v28[16]; // [rsp+90h] [rbp-118h] BYREF
  void *v29; // [rsp+A0h] [rbp-108h]
  _BYTE v30[16]; // [rsp+A8h] [rbp-100h] BYREF
  void *v31; // [rsp+B8h] [rbp-F0h]
  _BYTE v32[16]; // [rsp+C0h] [rbp-E8h] BYREF
  void *v33; // [rsp+D0h] [rbp-D8h]
  _BYTE v34[16]; // [rsp+D8h] [rbp-D0h] BYREF
  void *v35; // [rsp+E8h] [rbp-C0h]
  _BYTE v36[16]; // [rsp+F0h] [rbp-B8h] BYREF
  void *v37; // [rsp+100h] [rbp-A8h]
  _BYTE v38[16]; // [rsp+108h] [rbp-A0h] BYREF
  void *v39; // [rsp+118h] [rbp-90h]
  char v40; // [rsp+120h] [rbp-88h]
  void *v41; // [rsp+130h] [rbp-78h]
  char v42; // [rsp+138h] [rbp-70h]
  void *v43; // [rsp+148h] [rbp-60h]
  char v44; // [rsp+150h] [rbp-58h]
  void *v45; // [rsp+160h] [rbp-48h]
  char v46; // [rsp+168h] [rbp-40h]
  void *v47; // [rsp+178h] [rbp-30h]

  if ( a2 )
  {
    getRobloxAssetgameHost();
  }
  else
  {
    GetBaseURL();
    getHost(v26);
  }
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v10 = *(const char **)(a3 + 16);
  else
    v10 = (const char *)(a3 + 1);
  RBX::format((RBX *)v36, "/Thumbs/%s.ashx", v10);
  RBX::format((RBX *)v32, "%lld", a4);
  RBX::Url::urlEncode((RBX::Url *)&v21);
  if ( (v21 & 1) != 0 )
    v11 = (const char *)v23;
  else
    v11 = &v22;
  RBX::format((RBX *)v30, "%d", a5);
  RBX::Url::urlEncode((RBX::Url *)&v18);
  if ( (v18 & 1) != 0 )
    v12 = (const char *)v20;
  else
    v12 = &v19;
  RBX::format((RBX *)v28, "%d", a6);
  RBX::Url::urlEncode((RBX::Url *)&v15);
  if ( (v15 & 1) != 0 )
    v13 = (const char *)v17;
  else
    v13 = &v16;
  RBX::format((RBX *)v34, "assetId=%s&width=%s&height=%s&ignorePlaceMediaItems=true", v11, v12, v13);
  v24 = 0;
  v25 = 0;
  RBX::Url::fromComponents((RBX::Url *)v38);
  RBX::Url::asString(this);
  if ( (v46 & 1) != 0 )
  {
    operator delete(v47);
    if ( (v44 & 1) == 0 )
    {
LABEL_18:
      if ( (v42 & 1) == 0 )
        goto LABEL_19;
      goto LABEL_34;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v45);
  if ( (v42 & 1) == 0 )
  {
LABEL_19:
    if ( (v40 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v43);
  if ( (v40 & 1) == 0 )
  {
LABEL_20:
    if ( (v38[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v41);
  if ( (v38[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v24 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v39);
  if ( (v24 & 1) == 0 )
  {
LABEL_22:
    if ( (v34[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v25);
  if ( (v34[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v15 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v35);
  if ( (v15 & 1) == 0 )
  {
LABEL_24:
    if ( (v28[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v17);
  if ( (v28[0] & 1) == 0 )
  {
LABEL_25:
    if ( (v18 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v29);
  if ( (v18 & 1) == 0 )
  {
LABEL_26:
    if ( (v30[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v20);
  if ( (v30[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v21 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v31);
  if ( (v21 & 1) == 0 )
  {
LABEL_28:
    if ( (v32[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v23);
  if ( (v32[0] & 1) == 0 )
  {
LABEL_29:
    if ( (v36[0] & 1) == 0 )
      goto LABEL_30;
LABEL_45:
    operator delete(v37);
    if ( (v26[0] & 1) == 0 )
      return this;
LABEL_46:
    operator delete(v27);
    return this;
  }
LABEL_44:
  operator delete(v33);
  if ( (v36[0] & 1) != 0 )
    goto LABEL_45;
LABEL_30:
  if ( (v26[0] & 1) != 0 )
    goto LABEL_46;
  return this;
}


// Address: 0x1473010 | Name: _ZN24ThumbnailUrlConstruction28constructGetAssetThumbsUrlV1ENSt3__16vectorIlNS0_9allocatorIlEEEEiiRKNS0_12basic_stringIcNS0_11char_traitsIcEENS2_IcEEEESB_
__int64 __fastcall ThumbnailUrlConstruction::constructGetAssetThumbsUrlV1(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // r12
  __int64 v8; // r13
  const void *v9; // r14
  signed __int64 v10; // rbp
  char *v13; // r15
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-98h] BYREF
  char *v18; // [rsp+10h] [rbp-88h]
  int v19; // [rsp+18h] [rbp-80h]
  int v20; // [rsp+1Ch] [rbp-7Ch]
  char v21; // [rsp+20h] [rbp-78h] BYREF
  char v22[11]; // [rsp+21h] [rbp-77h] BYREF
  int v23; // [rsp+2Ch] [rbp-6Ch]
  void *v24; // [rsp+30h] [rbp-68h]
  char v25; // [rsp+40h] [rbp-58h] BYREF
  char v26[9]; // [rsp+41h] [rbp-57h] BYREF
  __int16 v27; // [rsp+4Ah] [rbp-4Eh]
  int v28; // [rsp+4Ch] [rbp-4Ch]
  void *v29; // [rsp+50h] [rbp-48h]
  __int64 v30; // [rsp+60h] [rbp-38h]

  v6 = a6;
  v7 = a5;
  v20 = a4;
  v19 = a3;
  v8 = a1;
  v23 = 0;
  v24 = 0;
  v21 = 20;
  strcpy(v22, "/v1/assets");
  v26[8] = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v25 = 16;
  strcpy(v26, "assetId");
  *(_OWORD *)ptr = 0;
  v18 = 0;
  v9 = *(const void **)a2;
  v10 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  if ( !v10 )
    goto LABEL_5;
  v30 = a1;
  if ( (unsigned __int64)(v10 >> 3) >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v16 = v15;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
      if ( (v25 & 1) == 0 )
      {
LABEL_14:
        if ( (v21 & 1) == 0 )
          goto LABEL_15;
        goto LABEL_18;
      }
    }
    else if ( (v25 & 1) == 0 )
    {
      goto LABEL_14;
    }
    operator delete(v29);
    if ( (v21 & 1) == 0 )
LABEL_15:
      _Unwind_Resume(v16);
LABEL_18:
    operator delete(v24);
    _Unwind_Resume(v16);
  }
  v13 = (char *)operator new(v10);
  ptr[1] = v13;
  ptr[0] = v13;
  v18 = &v13[8 * (v10 >> 3)];
  v7 = a5;
  v6 = a6;
  v8 = v30;
  if ( v10 > 0 )
  {
    memcpy(v13, v9, v10);
    ptr[1] = &v13[v10];
  }
LABEL_5:
  ThumbnailUrlConstruction::constructGetGenericThumbsUrlV1(
    v8,
    (unsigned int)&v21,
    (unsigned int)&v25,
    (unsigned int)ptr,
    v19,
    v20,
    v7,
    v6);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( (v25 & 1) != 0 )
    operator delete(v29);
  if ( (v21 & 1) != 0 )
    operator delete(v24);
  return v8;
}


// Address: 0x14731d0 | Name: _ZN24ThumbnailUrlConstruction30constructGetGenericThumbsUrlV1ERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_NS0_6vectorIlNS4_IlEEEEiiS8_S8_
RBX::Url *__fastcall ThumbnailUrlConstruction::constructGetGenericThumbsUrlV1(
        RBX::Url *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v11; // rax
  unsigned __int64 v12; // rbp
  const char *v13; // r12
  const char *v14; // rcx
  const char *v15; // rbx
  const char *v16; // rbp
  RBX::Url *v17; // rbx
  __int128 v19; // [rsp+0h] [rbp-148h] BYREF
  void *ptr; // [rsp+10h] [rbp-138h]
  int v21; // [rsp+1Ch] [rbp-12Ch]
  __int128 v22; // [rsp+20h] [rbp-128h] BYREF
  void *v23; // [rsp+30h] [rbp-118h]
  __int128 v24; // [rsp+40h] [rbp-108h]
  void *v25; // [rsp+50h] [rbp-F8h]
  __int64 v26; // [rsp+60h] [rbp-E8h]
  RBX::Url *v27; // [rsp+68h] [rbp-E0h]
  _BYTE v28[16]; // [rsp+70h] [rbp-D8h] BYREF
  void *v29; // [rsp+80h] [rbp-C8h]
  char v30; // [rsp+88h] [rbp-C0h]
  void *v31; // [rsp+98h] [rbp-B0h]
  __int128 v32; // [rsp+A0h] [rbp-A8h] BYREF
  void *v33; // [rsp+B0h] [rbp-98h]
  char v34; // [rsp+B8h] [rbp-90h]
  void *v35; // [rsp+C8h] [rbp-80h]
  char v36; // [rsp+D0h] [rbp-78h]
  void *v37; // [rsp+E0h] [rbp-68h]
  char v38; // [rsp+E8h] [rbp-60h]
  void *v39; // [rsp+F8h] [rbp-50h]
  char v40; // [rsp+100h] [rbp-48h]
  void *v41; // [rsp+110h] [rbp-38h]

  v21 = a6;
  v26 = a2;
  v27 = a1;
  v19 = 0;
  ptr = 0;
  if ( *(_QWORD *)a4 != *(_QWORD *)(a4 + 8) )
  {
    RBX::format((RBX *)&v32, "%lld", **(_QWORD **)a4);
    if ( (v19 & 1) != 0 )
    {
      *(_BYTE *)ptr = 0;
      *((_QWORD *)&v19 + 1) = 0;
    }
    else
    {
      LOWORD(v19) = 0;
    }
    std::string::reserve(&v19, 0);
    ptr = v33;
    v19 = v32;
    v11 = *(_QWORD **)a4;
    if ( (unsigned __int64)((__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 3) >= 2 )
    {
      v12 = 1;
      do
      {
        RBX::append_format((std::string *)&v19, ",%lld", v11[v12++]);
        v11 = *(_QWORD **)a4;
      }
      while ( v12 < (__int64)(*(_QWORD *)(a4 + 8) - *(_QWORD *)a4) >> 3 );
    }
  }
  v22 = 0;
  v23 = 0;
  strcpy((char *)&v22, "\nhttps");
  getRobloxThumbnailsHost();
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v13 = *(const char **)(a3 + 16);
  else
    v13 = (const char *)(a3 + 1);
  if ( (v19 & 1) != 0 )
    v14 = (const char *)ptr;
  else
    v14 = (char *)&v19 + 1;
  if ( (*(_BYTE *)a7 & 1) != 0 )
  {
    v15 = *(const char **)(a7 + 16);
    if ( (*(_BYTE *)a8 & 1) == 0 )
    {
LABEL_16:
      v16 = (const char *)(a8 + 1);
      goto LABEL_19;
    }
  }
  else
  {
    v15 = (const char *)(a7 + 1);
    if ( (*(_BYTE *)a8 & 1) == 0 )
      goto LABEL_16;
  }
  v16 = *(const char **)(a8 + 16);
LABEL_19:
  RBX::format((RBX *)v28, "%s=%s&size=%dx%d&format=%s&returnPolicy=%s", v13, v14, a5, v21, v15, v16);
  v24 = 0;
  v25 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v32);
  v17 = v27;
  RBX::Url::asString(v27);
  if ( (v40 & 1) != 0 )
  {
    operator delete(v41);
    if ( (v38 & 1) == 0 )
    {
LABEL_21:
      if ( (v36 & 1) == 0 )
        goto LABEL_22;
      goto LABEL_33;
    }
  }
  else if ( (v38 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v39);
  if ( (v36 & 1) == 0 )
  {
LABEL_22:
    if ( (v34 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v37);
  if ( (v34 & 1) == 0 )
  {
LABEL_23:
    if ( (v32 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v35);
  if ( (v32 & 1) == 0 )
  {
LABEL_24:
    if ( (v24 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v33);
  if ( (v24 & 1) == 0 )
  {
LABEL_25:
    if ( (v28[0] & 1) == 0 )
      goto LABEL_26;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v25);
  if ( (v28[0] & 1) == 0 )
  {
LABEL_26:
    if ( (v30 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v29);
  if ( (v30 & 1) == 0 )
  {
LABEL_27:
    if ( (v22 & 1) == 0 )
      goto LABEL_28;
LABEL_39:
    operator delete(v23);
    if ( (v19 & 1) == 0 )
      return v17;
    goto LABEL_29;
  }
LABEL_38:
  operator delete(v31);
  if ( (v22 & 1) != 0 )
    goto LABEL_39;
LABEL_28:
  if ( (v19 & 1) != 0 )
LABEL_29:
    operator delete(ptr);
  return v17;
}


// Address: 0x1473710 | Name: _ZN24ThumbnailUrlConstruction31constructGetGameIconThumbsUrlV1ENSt3__16vectorIlNS0_9allocatorIlEEEEiiRKNS0_12basic_stringIcNS0_11char_traitsIcEENS2_IcEEEESB_
RBX::Url *__fastcall ThumbnailUrlConstruction::constructGetGameIconThumbsUrlV1(
        RBX::Url *a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rbx
  __int64 v7; // r12
  RBX::Url *v8; // r13
  const void *v9; // r14
  signed __int64 v10; // rbp
  char *v13; // r15
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-98h] BYREF
  char *v18; // [rsp+10h] [rbp-88h]
  int v19; // [rsp+18h] [rbp-80h]
  int v20; // [rsp+1Ch] [rbp-7Ch]
  char v21; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v22[23]; // [rsp+21h] [rbp-77h] BYREF
  char v23; // [rsp+40h] [rbp-58h] BYREF
  __int64 v24; // [rsp+41h] [rbp-57h]
  _BYTE v25[7]; // [rsp+49h] [rbp-4Fh]
  void *v26; // [rsp+50h] [rbp-48h]
  RBX::Url *v27; // [rsp+60h] [rbp-38h]

  v6 = a6;
  v7 = a5;
  v20 = a4;
  v19 = a3;
  v8 = a1;
  v22[16] = 0;
  *(_WORD *)&v22[17] = 0;
  *(_DWORD *)&v22[19] = 0;
  v21 = 30;
  strcpy(v22, "/v1/games/icons");
  *(_DWORD *)&v25[3] = 0;
  v26 = 0;
  v23 = 22;
  v24 = 0x6573726576696E75LL;
  *(_DWORD *)v25 = (_DWORD)&unk_736449;
  *(_OWORD *)ptr = 0;
  v18 = 0;
  v9 = *(const void **)a2;
  v10 = *(_QWORD *)(a2 + 8) - *(_QWORD *)a2;
  if ( !v10 )
    goto LABEL_5;
  v27 = a1;
  if ( (unsigned __int64)(v10 >> 3) >> 61 )
  {
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v16 = v15;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
      if ( (v23 & 1) == 0 )
      {
LABEL_14:
        if ( (v21 & 1) == 0 )
          goto LABEL_15;
        goto LABEL_18;
      }
    }
    else if ( (v23 & 1) == 0 )
    {
      goto LABEL_14;
    }
    operator delete(v26);
    if ( (v21 & 1) == 0 )
LABEL_15:
      _Unwind_Resume(v16);
LABEL_18:
    operator delete(*(void **)&v22[15]);
    _Unwind_Resume(v16);
  }
  v13 = (char *)operator new(v10);
  ptr[1] = v13;
  ptr[0] = v13;
  v18 = &v13[8 * (v10 >> 3)];
  v7 = a5;
  v6 = a6;
  v8 = v27;
  if ( v10 > 0 )
  {
    memcpy(v13, v9, v10);
    ptr[1] = &v13[v10];
  }
LABEL_5:
  ThumbnailUrlConstruction::constructGetGenericThumbsUrlV1(
    v8,
    (__int64)&v21,
    (__int64)&v23,
    (__int64)ptr,
    v19,
    v20,
    v7,
    v6);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( (v23 & 1) != 0 )
    operator delete(v26);
  if ( (v21 & 1) != 0 )
    operator delete(*(void **)&v22[15]);
  return v8;
}


// Address: 0x14738e0 | Name: _ZN24ThumbnailUrlConstruction23constructGetUserJsonUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEElii
RBX::Url *__fastcall ThumbnailUrlConstruction::constructGetUserJsonUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5)
{
  const std::string *BaseURL; // rax
  const char *v9; // rax
  const char *v10; // rbx
  const char *v11; // rbp
  const char *v12; // rbx
  const char *v13; // r8
  char v15; // [rsp+18h] [rbp-1F0h] BYREF
  char v16; // [rsp+19h] [rbp-1EFh] BYREF
  void *v17; // [rsp+28h] [rbp-1E0h]
  char v18; // [rsp+30h] [rbp-1D8h] BYREF
  char v19; // [rsp+31h] [rbp-1D7h] BYREF
  void *v20; // [rsp+40h] [rbp-1C8h]
  char v21; // [rsp+48h] [rbp-1C0h] BYREF
  char v22; // [rsp+49h] [rbp-1BFh] BYREF
  void *v23; // [rsp+58h] [rbp-1B0h]
  __int128 v24; // [rsp+60h] [rbp-1A8h]
  void *v25; // [rsp+70h] [rbp-198h]
  _BYTE v26[16]; // [rsp+78h] [rbp-190h] BYREF
  void *v27; // [rsp+88h] [rbp-180h]
  _BYTE v28[16]; // [rsp+90h] [rbp-178h] BYREF
  void *v29; // [rsp+A0h] [rbp-168h]
  _BYTE v30[16]; // [rsp+A8h] [rbp-160h] BYREF
  void *v31; // [rsp+B8h] [rbp-150h]
  _BYTE v32[16]; // [rsp+C0h] [rbp-148h] BYREF
  void *v33; // [rsp+D0h] [rbp-138h]
  _BYTE v34[16]; // [rsp+D8h] [rbp-130h] BYREF
  void *v35; // [rsp+E8h] [rbp-120h]
  _BYTE v36[16]; // [rsp+F0h] [rbp-118h] BYREF
  void *v37; // [rsp+100h] [rbp-108h]
  char v38; // [rsp+108h] [rbp-100h]
  void *v39; // [rsp+118h] [rbp-F0h]
  char v40; // [rsp+120h] [rbp-E8h]
  void *v41; // [rsp+130h] [rbp-D8h]
  char v42; // [rsp+138h] [rbp-D0h]
  void *v43; // [rsp+148h] [rbp-C0h]
  char v44; // [rsp+150h] [rbp-B8h]
  void *v45; // [rsp+160h] [rbp-A8h]
  _BYTE v46[16]; // [rsp+168h] [rbp-A0h] BYREF
  void *v47; // [rsp+178h] [rbp-90h]
  char v48; // [rsp+180h] [rbp-88h]
  void *v49; // [rsp+190h] [rbp-78h]
  char v50; // [rsp+198h] [rbp-70h]
  void *v51; // [rsp+1A8h] [rbp-60h]
  char v52; // [rsp+1B0h] [rbp-58h]
  void *v53; // [rsp+1C0h] [rbp-48h]
  char v54; // [rsp+1C8h] [rbp-40h]
  void *v55; // [rsp+1D8h] [rbp-30h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v9 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v9 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v36, v9);
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v10 = *(const char **)(a2 + 16);
  else
    v10 = (const char *)(a2 + 1);
  RBX::format((RBX *)v34, "/%s/json", v10);
  RBX::format((RBX *)v30, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v21);
  if ( (v21 & 1) != 0 )
    v11 = (const char *)v23;
  else
    v11 = &v22;
  RBX::format((RBX *)v28, "%d", a4);
  RBX::Url::urlEncode((RBX::Url *)&v18);
  if ( (v18 & 1) != 0 )
    v12 = (const char *)v20;
  else
    v12 = &v19;
  RBX::format((RBX *)v26, "%d", a5);
  RBX::Url::urlEncode((RBX::Url *)&v15);
  if ( (v15 & 1) != 0 )
    v13 = (const char *)v17;
  else
    v13 = &v16;
  RBX::format((RBX *)v32, "userId=%s&width=%s&height=%s&format=png", v11, v12, v13);
  v24 = 0;
  v25 = 0;
  RBX::Url::fromComponents((RBX::Url *)v46);
  RBX::Url::asString(this);
  if ( (v54 & 1) != 0 )
  {
    operator delete(v55);
    if ( (v52 & 1) == 0 )
    {
LABEL_18:
      if ( (v50 & 1) == 0 )
        goto LABEL_19;
      goto LABEL_38;
    }
  }
  else if ( (v52 & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v53);
  if ( (v50 & 1) == 0 )
  {
LABEL_19:
    if ( (v48 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v51);
  if ( (v48 & 1) == 0 )
  {
LABEL_20:
    if ( (v46[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v49);
  if ( (v46[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v24 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v47);
  if ( (v24 & 1) == 0 )
  {
LABEL_22:
    if ( (v32[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v25);
  if ( (v32[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v15 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v33);
  if ( (v15 & 1) == 0 )
  {
LABEL_24:
    if ( (v26[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v17);
  if ( (v26[0] & 1) == 0 )
  {
LABEL_25:
    if ( (v18 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v27);
  if ( (v18 & 1) == 0 )
  {
LABEL_26:
    if ( (v28[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v20);
  if ( (v28[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v21 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v29);
  if ( (v21 & 1) == 0 )
  {
LABEL_28:
    if ( (v30[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v23);
  if ( (v30[0] & 1) == 0 )
  {
LABEL_29:
    if ( (v34[0] & 1) == 0 )
      goto LABEL_30;
    goto LABEL_49;
  }
LABEL_48:
  operator delete(v31);
  if ( (v34[0] & 1) == 0 )
  {
LABEL_30:
    if ( (v44 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_50;
  }
LABEL_49:
  operator delete(v35);
  if ( (v44 & 1) == 0 )
  {
LABEL_31:
    if ( (v42 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_51;
  }
LABEL_50:
  operator delete(v45);
  if ( (v42 & 1) == 0 )
  {
LABEL_32:
    if ( (v40 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_52;
  }
LABEL_51:
  operator delete(v43);
  if ( (v40 & 1) == 0 )
  {
LABEL_33:
    if ( (v38 & 1) == 0 )
      goto LABEL_34;
LABEL_53:
    operator delete(v39);
    if ( (v36[0] & 1) == 0 )
      return this;
LABEL_54:
    operator delete(v37);
    return this;
  }
LABEL_52:
  operator delete(v41);
  if ( (v38 & 1) != 0 )
    goto LABEL_53;
LABEL_34:
  if ( (v36[0] & 1) != 0 )
    goto LABEL_54;
  return this;
}


// Address: 0x1474150 | Name: _ZN24ThumbnailUrlConstruction24constructGetUserImageUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEElii
RBX::Url *__fastcall ThumbnailUrlConstruction::constructGetUserImageUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5)
{
  const std::string *BaseURL; // rax
  const char *v9; // rax
  const char *v10; // rbx
  const char *v11; // rbp
  const char *v12; // rbx
  const char *v13; // r8
  char v15; // [rsp+18h] [rbp-1F0h] BYREF
  char v16; // [rsp+19h] [rbp-1EFh] BYREF
  void *v17; // [rsp+28h] [rbp-1E0h]
  char v18; // [rsp+30h] [rbp-1D8h] BYREF
  char v19; // [rsp+31h] [rbp-1D7h] BYREF
  void *v20; // [rsp+40h] [rbp-1C8h]
  char v21; // [rsp+48h] [rbp-1C0h] BYREF
  char v22; // [rsp+49h] [rbp-1BFh] BYREF
  void *v23; // [rsp+58h] [rbp-1B0h]
  __int128 v24; // [rsp+60h] [rbp-1A8h]
  void *v25; // [rsp+70h] [rbp-198h]
  _BYTE v26[16]; // [rsp+78h] [rbp-190h] BYREF
  void *v27; // [rsp+88h] [rbp-180h]
  _BYTE v28[16]; // [rsp+90h] [rbp-178h] BYREF
  void *v29; // [rsp+A0h] [rbp-168h]
  _BYTE v30[16]; // [rsp+A8h] [rbp-160h] BYREF
  void *v31; // [rsp+B8h] [rbp-150h]
  _BYTE v32[16]; // [rsp+C0h] [rbp-148h] BYREF
  void *v33; // [rsp+D0h] [rbp-138h]
  _BYTE v34[16]; // [rsp+D8h] [rbp-130h] BYREF
  void *v35; // [rsp+E8h] [rbp-120h]
  _BYTE v36[16]; // [rsp+F0h] [rbp-118h] BYREF
  void *v37; // [rsp+100h] [rbp-108h]
  char v38; // [rsp+108h] [rbp-100h]
  void *v39; // [rsp+118h] [rbp-F0h]
  char v40; // [rsp+120h] [rbp-E8h]
  void *v41; // [rsp+130h] [rbp-D8h]
  char v42; // [rsp+138h] [rbp-D0h]
  void *v43; // [rsp+148h] [rbp-C0h]
  char v44; // [rsp+150h] [rbp-B8h]
  void *v45; // [rsp+160h] [rbp-A8h]
  _BYTE v46[16]; // [rsp+168h] [rbp-A0h] BYREF
  void *v47; // [rsp+178h] [rbp-90h]
  char v48; // [rsp+180h] [rbp-88h]
  void *v49; // [rsp+190h] [rbp-78h]
  char v50; // [rsp+198h] [rbp-70h]
  void *v51; // [rsp+1A8h] [rbp-60h]
  char v52; // [rsp+1B0h] [rbp-58h]
  void *v53; // [rsp+1C0h] [rbp-48h]
  char v54; // [rsp+1C8h] [rbp-40h]
  void *v55; // [rsp+1D8h] [rbp-30h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v9 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v9 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v36, v9);
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v10 = *(const char **)(a2 + 16);
  else
    v10 = (const char *)(a2 + 1);
  RBX::format((RBX *)v34, "/%s/image", v10);
  RBX::format((RBX *)v30, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v21);
  if ( (v21 & 1) != 0 )
    v11 = (const char *)v23;
  else
    v11 = &v22;
  RBX::format((RBX *)v28, "%d", a4);
  RBX::Url::urlEncode((RBX::Url *)&v18);
  if ( (v18 & 1) != 0 )
    v12 = (const char *)v20;
  else
    v12 = &v19;
  RBX::format((RBX *)v26, "%d", a5);
  RBX::Url::urlEncode((RBX::Url *)&v15);
  if ( (v15 & 1) != 0 )
    v13 = (const char *)v17;
  else
    v13 = &v16;
  RBX::format((RBX *)v32, "userId=%s&width=%s&height=%s&format=png", v11, v12, v13);
  v24 = 0;
  v25 = 0;
  RBX::Url::fromComponents((RBX::Url *)v46);
  RBX::Url::asString(this);
  if ( (v54 & 1) != 0 )
  {
    operator delete(v55);
    if ( (v52 & 1) == 0 )
    {
LABEL_18:
      if ( (v50 & 1) == 0 )
        goto LABEL_19;
      goto LABEL_38;
    }
  }
  else if ( (v52 & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v53);
  if ( (v50 & 1) == 0 )
  {
LABEL_19:
    if ( (v48 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v51);
  if ( (v48 & 1) == 0 )
  {
LABEL_20:
    if ( (v46[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v49);
  if ( (v46[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v24 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v47);
  if ( (v24 & 1) == 0 )
  {
LABEL_22:
    if ( (v32[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v25);
  if ( (v32[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v15 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v33);
  if ( (v15 & 1) == 0 )
  {
LABEL_24:
    if ( (v26[0] & 1) == 0 )
      goto LABEL_25;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v17);
  if ( (v26[0] & 1) == 0 )
  {
LABEL_25:
    if ( (v18 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v27);
  if ( (v18 & 1) == 0 )
  {
LABEL_26:
    if ( (v28[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v20);
  if ( (v28[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v21 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v29);
  if ( (v21 & 1) == 0 )
  {
LABEL_28:
    if ( (v30[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v23);
  if ( (v30[0] & 1) == 0 )
  {
LABEL_29:
    if ( (v34[0] & 1) == 0 )
      goto LABEL_30;
    goto LABEL_49;
  }
LABEL_48:
  operator delete(v31);
  if ( (v34[0] & 1) == 0 )
  {
LABEL_30:
    if ( (v44 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_50;
  }
LABEL_49:
  operator delete(v35);
  if ( (v44 & 1) == 0 )
  {
LABEL_31:
    if ( (v42 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_51;
  }
LABEL_50:
  operator delete(v45);
  if ( (v42 & 1) == 0 )
  {
LABEL_32:
    if ( (v40 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_52;
  }
LABEL_51:
  operator delete(v43);
  if ( (v40 & 1) == 0 )
  {
LABEL_33:
    if ( (v38 & 1) == 0 )
      goto LABEL_34;
LABEL_53:
    operator delete(v39);
    if ( (v36[0] & 1) == 0 )
      return this;
LABEL_54:
    operator delete(v37);
    return this;
  }
LABEL_52:
  operator delete(v41);
  if ( (v38 & 1) != 0 )
    goto LABEL_53;
LABEL_34:
  if ( (v36[0] & 1) != 0 )
    goto LABEL_54;
  return this;
}


// Address: 0x14749c0 | Name: _ZN24ThumbnailUrlConstruction29constructGetAvatarHeadshotUrlEl
ThumbnailUrlConstruction *__fastcall ThumbnailUrlConstruction::constructGetAvatarHeadshotUrl(
        ThumbnailUrlConstruction *this,
        __int64 a2)
{
  const std::string *BaseURL; // rax
  const char *v3; // rax
  const char *v4; // rdx
  char *v6; // [rsp+30h] [rbp-168h]
  char v7; // [rsp+38h] [rbp-160h] BYREF
  char v8; // [rsp+39h] [rbp-15Fh] BYREF
  void *v9; // [rsp+48h] [rbp-150h]
  __int128 v10; // [rsp+50h] [rbp-148h]
  void *v11; // [rsp+60h] [rbp-138h]
  _BYTE v12[16]; // [rsp+68h] [rbp-130h] BYREF
  void *v13; // [rsp+78h] [rbp-120h]
  _BYTE v14[16]; // [rsp+80h] [rbp-118h] BYREF
  void *v15; // [rsp+90h] [rbp-108h]
  _BYTE v16[16]; // [rsp+98h] [rbp-100h] BYREF
  void *v17; // [rsp+A8h] [rbp-F0h]
  char v18; // [rsp+B0h] [rbp-E8h]
  void *v19; // [rsp+C0h] [rbp-D8h]
  char v20; // [rsp+C8h] [rbp-D0h]
  void *v21; // [rsp+D8h] [rbp-C0h]
  char v22; // [rsp+E0h] [rbp-B8h]
  void *v23; // [rsp+F0h] [rbp-A8h]
  char v24; // [rsp+F8h] [rbp-A0h]
  void *v25; // [rsp+108h] [rbp-90h]
  _BYTE v26[16]; // [rsp+110h] [rbp-88h] BYREF
  void *v27; // [rsp+120h] [rbp-78h]
  char v28; // [rsp+128h] [rbp-70h]
  void *v29; // [rsp+138h] [rbp-60h]
  char v30; // [rsp+140h] [rbp-58h]
  void *v31; // [rsp+150h] [rbp-48h]
  char v32; // [rsp+158h] [rbp-40h]
  void *v33; // [rsp+168h] [rbp-30h]
  char v34; // [rsp+170h] [rbp-28h]
  void *v35; // [rsp+180h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v3 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v3 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v16, v3);
  v6 = (char *)operator new(0x20u);
  strcpy(v6, "/thumbnail/avatar-headshot");
  RBX::format((RBX *)v12, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v4 = (const char *)v9;
  else
    v4 = &v8;
  RBX::format((RBX *)v14, "userid=%s", v4);
  v10 = 0;
  v11 = 0;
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
      goto LABEL_24;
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
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_11:
    if ( (v26[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v29);
  if ( (v26[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v10 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v27);
  if ( (v10 & 1) == 0 )
  {
LABEL_13:
    if ( (v14[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v11);
  if ( (v14[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v7 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v15);
  if ( (v7 & 1) == 0 )
  {
LABEL_15:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_31;
LABEL_30:
    operator delete(v13);
    goto LABEL_31;
  }
LABEL_29:
  operator delete(v9);
  if ( (v12[0] & 1) != 0 )
    goto LABEL_30;
LABEL_31:
  operator delete(v6);
  if ( (v24 & 1) == 0 )
  {
    if ( (v22 & 1) != 0 )
      goto LABEL_33;
LABEL_18:
    if ( (v20 & 1) != 0 )
      goto LABEL_34;
LABEL_19:
    if ( (v18 & 1) != 0 )
      goto LABEL_35;
    goto LABEL_20;
  }
  operator delete(v25);
  if ( (v22 & 1) == 0 )
    goto LABEL_18;
LABEL_33:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
    goto LABEL_19;
LABEL_34:
  operator delete(v21);
  if ( (v18 & 1) != 0 )
  {
LABEL_35:
    operator delete(v19);
    if ( (v16[0] & 1) != 0 )
      goto LABEL_36;
    return this;
  }
LABEL_20:
  if ( (v16[0] & 1) != 0 )
LABEL_36:
    operator delete(v17);
  return this;
}


// Address: 0x1475020 | Name: _ZN24ThumbnailUrlConstruction33constructFetchAvatarThumbnailPathERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
__int64 __fastcall ThumbnailUrlConstruction::constructFetchAvatarThumbnailPath(__int64 a1)
{
  __int64 v1; // rax
  char *v3; // [rsp+10h] [rbp-108h]
  _BYTE v4[16]; // [rsp+78h] [rbp-A0h] BYREF
  void *v5; // [rsp+88h] [rbp-90h]
  _BYTE v6[16]; // [rsp+90h] [rbp-88h] BYREF
  void *v7; // [rsp+A0h] [rbp-78h]
  char v8; // [rsp+A8h] [rbp-70h]
  void *v9; // [rsp+B8h] [rbp-60h]
  char v10; // [rsp+C0h] [rbp-58h]
  void *v11; // [rsp+D0h] [rbp-48h]
  char v12; // [rsp+D8h] [rbp-40h]
  void *v13; // [rsp+E8h] [rbp-30h]
  char v14; // [rsp+F0h] [rbp-28h]
  void *v15; // [rsp+100h] [rbp-18h]

  v3 = (char *)operator new(0x20u);
  strcpy(v3, "/v1.0/avatar-fetch-thumbnail/");
  RBX::Url::fromComponents((RBX::Url *)v6);
  RBX::Url::asString((RBX::Url *)v4);
  v1 = std::string::erase(v4, 0, 1);
  std::string::basic_string(a1, v1);
  if ( (v4[0] & 1) != 0 )
  {
    operator delete(v5);
    if ( (v14 & 1) == 0 )
    {
LABEL_3:
      if ( (v12 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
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
    goto LABEL_11;
  }
LABEL_10:
  operator delete(v13);
  if ( (v10 & 1) == 0 )
  {
LABEL_5:
    if ( (v8 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_12;
  }
LABEL_11:
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_6:
    if ( (v6[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_13;
  }
LABEL_12:
  operator delete(v9);
  if ( (v6[0] & 1) == 0 )
    goto LABEL_14;
LABEL_13:
  operator delete(v7);
LABEL_14:
  operator delete(v3);
  return a1;
}


// Address: 0x1475410 | Name: _ZN24ThumbnailUrlConstruction37constructFetchAvatarThumbnailFullPathERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ThumbnailUrlConstruction::constructFetchAvatarThumbnailFullPath(RBX::Url *this)
{
  char *v2; // [rsp+30h] [rbp-C8h]
  char v3; // [rsp+58h] [rbp-A0h]
  void *v4; // [rsp+68h] [rbp-90h]
  _BYTE v5[16]; // [rsp+70h] [rbp-88h] BYREF
  void *v6; // [rsp+80h] [rbp-78h]
  char v7; // [rsp+88h] [rbp-70h]
  void *v8; // [rsp+98h] [rbp-60h]
  char v9; // [rsp+A0h] [rbp-58h]
  void *v10; // [rsp+B0h] [rbp-48h]
  char v11; // [rsp+B8h] [rbp-40h]
  void *v12; // [rsp+C8h] [rbp-30h]
  char v13; // [rsp+D0h] [rbp-28h]
  void *v14; // [rsp+E0h] [rbp-18h]

  getRobloxApiHost();
  v2 = (char *)operator new(0x20u);
  strcpy(v2, "/v1.0/avatar-fetch-thumbnail/");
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


// Address: 0x1475770 | Name: _GLOBAL__sub_I_ThumbnailUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ThumbnailUrlConstruction_cpp()
{
  qword_2A21C08 = (__int64)boost::system::generic_category();
  qword_2A21C10 = (__int64)boost::system::generic_category();
  qword_2A21C18 = (__int64)boost::system::system_category();
}


