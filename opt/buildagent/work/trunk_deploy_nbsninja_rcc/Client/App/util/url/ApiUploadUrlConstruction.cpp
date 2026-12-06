// Address: 0x146b240 | Name: _ZN24ApiUploadUrlConstruction26constructUploadNewAssetUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
RBX::Url *__fastcall ApiUploadUrlConstruction::constructUploadNewAssetUrl(RBX::Url *this, __int64 a2)
{
  const char *v2; // r13
  char v3; // bp
  const char *v4; // rbx
  const char *v5; // r8
  void *v7[3]; // [rsp+0h] [rbp-188h] BYREF
  __int128 v8; // [rsp+20h] [rbp-168h] BYREF
  void *ptr; // [rsp+30h] [rbp-158h]
  char v10; // [rsp+38h] [rbp-150h] BYREF
  char v11; // [rsp+39h] [rbp-14Fh] BYREF
  void *v12; // [rsp+48h] [rbp-140h]
  char v13; // [rsp+50h] [rbp-138h] BYREF
  char v14; // [rsp+51h] [rbp-137h] BYREF
  void *v15; // [rsp+60h] [rbp-128h]
  char v16; // [rsp+68h] [rbp-120h] BYREF
  char v17; // [rsp+69h] [rbp-11Fh] BYREF
  void *v18; // [rsp+78h] [rbp-110h]
  __int128 v19; // [rsp+80h] [rbp-108h]
  void *v20; // [rsp+90h] [rbp-F8h]
  _BYTE v21[16]; // [rsp+98h] [rbp-F0h] BYREF
  void *v22; // [rsp+A8h] [rbp-E0h]
  _BYTE v23[16]; // [rsp+B0h] [rbp-D8h] BYREF
  void *v24; // [rsp+C0h] [rbp-C8h]
  char v25; // [rsp+C8h] [rbp-C0h]
  void *v26; // [rsp+D8h] [rbp-B0h]
  _BYTE v27[16]; // [rsp+E0h] [rbp-A8h] BYREF
  void *v28; // [rsp+F0h] [rbp-98h]
  char v29; // [rsp+F8h] [rbp-90h]
  void *v30; // [rsp+108h] [rbp-80h]
  char v31; // [rsp+110h] [rbp-78h]
  void *v32; // [rsp+120h] [rbp-68h]
  char v33; // [rsp+128h] [rbp-60h]
  void *v34; // [rsp+138h] [rbp-50h]
  char v35; // [rsp+140h] [rbp-48h]
  void *v36; // [rsp+150h] [rbp-38h]

  v8 = 0;
  ptr = 0;
  strcpy((char *)&v8, "\nhttps");
  getRobloxWwwHost();
  strcpy((char *)&v7[2] + 1, "shx");
  BYTE5(v7[2]) = 0;
  HIWORD(v7[2]) = 0;
  strcpy((char *)v7, "&/Data/NewAsset.");
  RBX::format((RBX *)v21, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v16);
  if ( (v16 & 1) != 0 )
    v2 = (const char *)v18;
  else
    v2 = &v17;
  RBX::Url::urlEncode((RBX::Url *)&v13);
  v3 = v13;
  v4 = (const char *)v15;
  RBX::Url::urlEncode((RBX::Url *)&v10);
  if ( (v3 & 1) == 0 )
    v4 = &v14;
  if ( (v10 & 1) != 0 )
    v5 = (const char *)v12;
  else
    v5 = &v11;
  RBX::format((RBX *)v23, "type=%s&Name=%s&Description=%s", v2, v4, v5);
  v19 = 0;
  v20 = 0;
  RBX::Url::fromComponents((RBX::Url *)v27);
  RBX::Url::asString(this);
  if ( (v35 & 1) != 0 )
  {
    operator delete(v36);
    if ( (v33 & 1) == 0 )
    {
LABEL_11:
      if ( (v31 & 1) == 0 )
        goto LABEL_12;
      goto LABEL_27;
    }
  }
  else if ( (v33 & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_12:
    if ( (v29 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_13:
    if ( (v27[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v30);
  if ( (v27[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v19 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v28);
  if ( (v19 & 1) == 0 )
  {
LABEL_15:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v20);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v10 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v24);
  if ( (v10 & 1) == 0 )
  {
LABEL_17:
    if ( (v13 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v12);
  if ( (v13 & 1) == 0 )
  {
LABEL_18:
    if ( (v16 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v15);
  if ( (v16 & 1) == 0 )
  {
LABEL_19:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v18);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_20:
    if ( ((__int64)v7[0] & 1) == 0 )
      goto LABEL_21;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v22);
  if ( ((__int64)v7[0] & 1) == 0 )
  {
LABEL_21:
    if ( (v25 & 1) == 0 )
      goto LABEL_22;
LABEL_37:
    operator delete(v26);
    if ( (v8 & 1) == 0 )
      return this;
    goto LABEL_23;
  }
LABEL_36:
  operator delete(v7[2]);
  if ( (v25 & 1) != 0 )
    goto LABEL_37;
LABEL_22:
  if ( (v8 & 1) != 0 )
LABEL_23:
    operator delete(ptr);
  return this;
}


// Address: 0x146b850 | Name: _ZN24ApiUploadUrlConstruction23constructUploadPlaceUrlEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructUploadPlaceUrl(
        ApiUploadUrlConstruction *this,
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

  getRobloxWwwHost();
  v4 = (char *)operator new(0x30u);
  strcpy(v4, "/ide/publish/UploadExistingAsset");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "assetId=%s&isAppCreation=true", v2);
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


// Address: 0x146bd50 | Name: _ZN24ApiUploadUrlConstruction31constructUploadNewSolidModelUrlEv
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructUploadNewSolidModelUrl(
        ApiUploadUrlConstruction *this)
{
  char *v2; // [rsp+30h] [rbp-E8h]
  char *v3; // [rsp+50h] [rbp-C8h]
  char v4; // [rsp+80h] [rbp-98h]
  void *v5; // [rsp+90h] [rbp-88h]
  _BYTE v6[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v7; // [rsp+A8h] [rbp-70h]
  char v8; // [rsp+B0h] [rbp-68h]
  void *v9; // [rsp+C0h] [rbp-58h]
  char v10; // [rsp+C8h] [rbp-50h]
  void *v11; // [rsp+D8h] [rbp-40h]
  char v12; // [rsp+E0h] [rbp-38h]
  void *v13; // [rsp+F0h] [rbp-28h]
  char v14; // [rsp+F8h] [rbp-20h]
  void *v15; // [rsp+108h] [rbp-10h]

  getRobloxWwwHost();
  v3 = (char *)operator new(0x20u);
  strcpy(v3, "/ide/publish/uploadnewasset");
  v2 = (char *)operator new(0x70u);
  strcpy(
    v2,
    "assetTypeName=SolidModel&name=SolidModel&description=SolidModel&isPublic=True&genreTypeId=1&allowComments=False");
  RBX::Url::fromComponents((RBX::Url *)v6);
  RBX::Url::asString(this);
  if ( (v14 & 1) != 0 )
  {
    operator delete(v15);
    if ( (v12 & 1) == 0 )
    {
LABEL_3:
      if ( (v10 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (v12 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v13);
  if ( (v10 & 1) == 0 )
  {
LABEL_4:
    if ( (v8 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
LABEL_10:
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_5:
    if ( (v6[0] & 1) == 0 )
      goto LABEL_13;
LABEL_12:
    operator delete(v7);
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v9);
  if ( (v6[0] & 1) != 0 )
    goto LABEL_12;
LABEL_13:
  operator delete(v2);
  operator delete(v3);
  if ( (v4 & 1) != 0 )
    operator delete(v5);
  return this;
}


// Address: 0x146c1c0 | Name: _ZN24ApiUploadUrlConstruction24constructPublishPlaceUrlEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructPublishPlaceUrl(
        ApiUploadUrlConstruction *this,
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
  getRobloxDataHost();
  BYTE1(v4[2]) = 120;
  WORD1(v4[2]) = 0;
  HIDWORD(v4[2]) = 0;
  strcpy((char *)v4, "\"/Data/Upload.as");
  RBX::format((RBX *)v12, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v2 = (const char *)v9;
  else
    v2 = &v8;
  RBX::format((RBX *)v14, "assetid=%s", v2);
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


// Address: 0x146c6a0 | Name: _ZN24ApiUploadUrlConstruction22constructTeamCreateUrlEv
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructTeamCreateUrl(ApiUploadUrlConstruction *this)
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

  getRobloxDataHost();
  v2 = (char *)operator new(0x30u);
  strcpy(v2, "/ide/publish/UploadFromCloudEdit");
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


// Address: 0x146ca90 | Name: _ZN24ApiUploadUrlConstruction25constructUploadNewMeshUrlEb
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructUploadNewMeshUrl(
        ApiUploadUrlConstruction *this,
        int a2)
{
  const char *v2; // r15
  size_t v3; // r12
  char *v5; // [rsp+30h] [rbp-F8h]
  void *ptr; // [rsp+48h] [rbp-E0h]
  char v7; // [rsp+70h] [rbp-B8h]
  void *v8; // [rsp+80h] [rbp-A8h]
  _BYTE v9[16]; // [rsp+88h] [rbp-A0h] BYREF
  void *v10; // [rsp+98h] [rbp-90h]
  char v11; // [rsp+A0h] [rbp-88h]
  void *v12; // [rsp+B0h] [rbp-78h]
  char v13; // [rsp+B8h] [rbp-70h]
  void *v14; // [rsp+C8h] [rbp-60h]
  char v15; // [rsp+D0h] [rbp-58h]
  void *v16; // [rsp+E0h] [rbp-48h]
  char v17; // [rsp+E8h] [rbp-40h]
  void *v18; // [rsp+F8h] [rbp-30h]

  v2 = "name=RenderMesh&description=RenderMesh&genreTypeId=1&allowComments=False";
  if ( a2 )
    v2 = (char *)&stru_427077.attachmentConfigChangedConnection1.con.weak_slot.p_ + 2;
  v3 = 72;
  if ( a2 )
    v3 = 86;
  ptr = operator new(((_BYTE)v3 + 16) & 0x70);
  memcpy(ptr, v2, v3);
  *((_BYTE *)ptr + v3) = 0;
  getRobloxDataHost();
  v5 = (char *)operator new(0x20u);
  strcpy(v5, "/ide/publish/UploadNewMesh");
  RBX::Url::fromComponents((RBX::Url *)v9);
  RBX::Url::asString(this);
  if ( (v17 & 1) != 0 )
  {
    operator delete(v18);
    if ( (v15 & 1) == 0 )
    {
LABEL_7:
      if ( (v13 & 1) == 0 )
        goto LABEL_8;
      goto LABEL_14;
    }
  }
  else if ( (v15 & 1) == 0 )
  {
    goto LABEL_7;
  }
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_8:
    if ( (v11 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(v14);
  if ( (v11 & 1) == 0 )
  {
LABEL_9:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_17;
LABEL_16:
    operator delete(v10);
    goto LABEL_17;
  }
LABEL_15:
  operator delete(v12);
  if ( (v9[0] & 1) != 0 )
    goto LABEL_16;
LABEL_17:
  operator delete(v5);
  if ( (v7 & 1) != 0 )
    operator delete(v8);
  operator delete(ptr);
  return this;
}


// Address: 0x146ced0 | Name: _ZN24ApiUploadUrlConstruction30constructUploadNewGroupMeshUrlEbl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructUploadNewGroupMeshUrl(
        ApiUploadUrlConstruction *this,
        int a2,
        __int64 a3)
{
  const char *v4; // r13
  size_t v5; // rbx
  void *v6; // r15
  char *v7; // rdx
  char *v9; // [rsp+30h] [rbp-128h]
  char v10; // [rsp+38h] [rbp-120h] BYREF
  char v11; // [rsp+39h] [rbp-11Fh] BYREF
  void *v12; // [rsp+48h] [rbp-110h]
  __int128 v13; // [rsp+50h] [rbp-108h]
  void *v14; // [rsp+60h] [rbp-F8h]
  _BYTE v15[16]; // [rsp+70h] [rbp-E8h] BYREF
  void *v16; // [rsp+80h] [rbp-D8h]
  _BYTE v17[16]; // [rsp+88h] [rbp-D0h] BYREF
  void *v18; // [rsp+98h] [rbp-C0h]
  char v19; // [rsp+A0h] [rbp-B8h]
  void *v20; // [rsp+B0h] [rbp-A8h]
  _BYTE v21[16]; // [rsp+B8h] [rbp-A0h] BYREF
  void *v22; // [rsp+C8h] [rbp-90h]
  char v23; // [rsp+D0h] [rbp-88h]
  void *v24; // [rsp+E0h] [rbp-78h]
  char v25; // [rsp+E8h] [rbp-70h]
  void *v26; // [rsp+F8h] [rbp-60h]
  char v27; // [rsp+100h] [rbp-58h]
  void *v28; // [rsp+110h] [rbp-48h]
  char v29; // [rsp+118h] [rbp-40h]
  void *v30; // [rsp+128h] [rbp-30h]

  v4 = "name=RenderMesh&description=RenderMesh&genreTypeId=1&allowComments=False&groupId=%s";
  if ( a2 )
    v4 = "name=RenderMesh&description=RenderMesh&isPublic=True&genreTypeId=1&allowComments=False&groupId=%s";
  v5 = 83;
  if ( a2 )
    v5 = 97;
  v6 = operator new(((_DWORD)v5 + 16) & 0xFFFFFFF0);
  memcpy(v6, v4, v5);
  *((_BYTE *)v6 + v5) = 0;
  getRobloxDataHost();
  v9 = (char *)operator new(0x20u);
  strcpy(v9, "/ide/publish/UploadNewMesh");
  RBX::format((RBX *)v15, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v10);
  if ( (v10 & 1) != 0 )
    v7 = (char *)v12;
  else
    v7 = &v11;
  RBX::format((RBX *)v17, (const char *)v6, v7);
  v13 = 0;
  v14 = 0;
  RBX::Url::fromComponents((RBX::Url *)v21);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_10:
      if ( (v25 & 1) == 0 )
        goto LABEL_11;
      goto LABEL_21;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_10;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_11:
    if ( (v23 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_12:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v13 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v22);
  if ( (v13 & 1) == 0 )
  {
LABEL_14:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v10 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v18);
  if ( (v10 & 1) == 0 )
  {
LABEL_16:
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
  operator delete(v9);
  if ( (v19 & 1) != 0 )
    operator delete(v20);
  operator delete(v6);
  return this;
}


// Address: 0x146d430 | Name: _ZN24ApiUploadUrlConstruction26constructUploadNewImageUrlEv
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructUploadNewImageUrl(
        ApiUploadUrlConstruction *this)
{
  char *v2; // [rsp+30h] [rbp-E8h]
  char *v3; // [rsp+50h] [rbp-C8h]
  char v4; // [rsp+80h] [rbp-98h]
  void *v5; // [rsp+90h] [rbp-88h]
  _BYTE v6[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v7; // [rsp+A8h] [rbp-70h]
  char v8; // [rsp+B0h] [rbp-68h]
  void *v9; // [rsp+C0h] [rbp-58h]
  char v10; // [rsp+C8h] [rbp-50h]
  void *v11; // [rsp+D8h] [rbp-40h]
  char v12; // [rsp+E0h] [rbp-38h]
  void *v13; // [rsp+F0h] [rbp-28h]
  char v14; // [rsp+F8h] [rbp-20h]
  void *v15; // [rsp+108h] [rbp-10h]

  getRobloxDataHost();
  v3 = (char *)operator new(0x20u);
  strcpy(v3, "/ide/publish/UploadNewImage");
  v2 = (char *)operator new(0x40u);
  strcpy(v2, "name=Image&description=Image&genreTypeId=1&allowComments=False");
  RBX::Url::fromComponents((RBX::Url *)v6);
  RBX::Url::asString(this);
  if ( (v14 & 1) != 0 )
  {
    operator delete(v15);
    if ( (v12 & 1) == 0 )
    {
LABEL_3:
      if ( (v10 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (v12 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v13);
  if ( (v10 & 1) == 0 )
  {
LABEL_4:
    if ( (v8 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_11;
  }
LABEL_10:
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_5:
    if ( (v6[0] & 1) == 0 )
      goto LABEL_13;
LABEL_12:
    operator delete(v7);
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v9);
  if ( (v6[0] & 1) != 0 )
    goto LABEL_12;
LABEL_13:
  operator delete(v2);
  operator delete(v3);
  if ( (v4 & 1) != 0 )
    operator delete(v5);
  return this;
}


// Address: 0x146d880 | Name: _ZN24ApiUploadUrlConstruction31constructUploadNewGroupImageUrlEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructUploadNewGroupImageUrl(
        ApiUploadUrlConstruction *this,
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

  getRobloxDataHost();
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/ide/publish/UploadNewImage");
  RBX::format((RBX *)v10, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v12, "name=Image&description=Image&genreTypeId=1&allowComments=False&groupId=%s", v2);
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


// Address: 0x146dd80 | Name: _ZN24ApiUploadUrlConstruction29constructUploadNewMeshPartUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUploadUrlConstruction::constructUploadNewMeshPartUrl(RBX::Url *this)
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

  getRobloxDataHost();
  v3 = (char *)operator new(0x20u);
  strcpy(v3, "/ide/publish/UploadNewMeshPart");
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v1 = (const char *)v6;
  else
    v1 = &v5;
  RBX::format((RBX *)v9, "name=%s&description=MeshPart&genreTypeId=1&allowComments=False", v1);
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


// Address: 0x146e210 | Name: _ZN24ApiUploadUrlConstruction34constructUploadNewGroupMeshPartUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEl
RBX::Url *__fastcall ApiUploadUrlConstruction::constructUploadNewGroupMeshPartUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3)
{
  char *v4; // rbx
  char *v5; // rcx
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

  getRobloxDataHost();
  v7 = (char *)operator new(0x20u);
  strcpy(v7, "/ide/publish/UploadNewMeshPart");
  RBX::Url::urlEncode((RBX::Url *)&v11);
  if ( (v11 & 1) != 0 )
    v4 = (char *)v13;
  else
    v4 = &v12;
  RBX::format((RBX *)v16, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v8);
  if ( (v8 & 1) != 0 )
    v5 = (char *)v10;
  else
    v5 = &v9;
  RBX::format((RBX *)v18, (const char *)&stru_407F28.partAncestorChangedConnection0.con.weak_slot.p_ + 4, v4, v5);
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


// Address: 0x146e7b0 | Name: _ZN24ApiUploadUrlConstruction23constructUploadBadgeUrlEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructUploadBadgeUrl(
        ApiUploadUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  char v4; // [rsp+38h] [rbp-100h] BYREF
  char v5; // [rsp+39h] [rbp-FFh] BYREF
  void *v6; // [rsp+48h] [rbp-F0h]
  __int128 v7; // [rsp+50h] [rbp-E8h]
  void *v8; // [rsp+60h] [rbp-D8h]
  _BYTE v9[16]; // [rsp+68h] [rbp-D0h] BYREF
  void *v10; // [rsp+78h] [rbp-C0h]
  _BYTE v11[16]; // [rsp+80h] [rbp-B8h] BYREF
  void *v12; // [rsp+90h] [rbp-A8h]
  char v13; // [rsp+98h] [rbp-A0h]
  void *v14; // [rsp+A8h] [rbp-90h]
  _BYTE v15[16]; // [rsp+B0h] [rbp-88h] BYREF
  void *v16; // [rsp+C0h] [rbp-78h]
  char v17; // [rsp+C8h] [rbp-70h]
  void *v18; // [rsp+D8h] [rbp-60h]
  char v19; // [rsp+E0h] [rbp-58h]
  void *v20; // [rsp+F0h] [rbp-48h]
  char v21; // [rsp+F8h] [rbp-40h]
  void *v22; // [rsp+108h] [rbp-30h]
  char v23; // [rsp+110h] [rbp-28h]
  void *v24; // [rsp+120h] [rbp-18h]

  getRobloxWwwHost();
  RBX::format((RBX *)v9, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v11, "AssetTypeId=21&TargetPlaceId=%s", v2);
  v7 = 0;
  v8 = 0;
  RBX::Url::fromComponents((RBX::Url *)v15);
  RBX::Url::asString(this);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v21 & 1) == 0 )
    {
LABEL_6:
      if ( (v19 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_18;
    }
  }
  else if ( (v21 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_7:
    if ( (v17 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v18);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v16);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v8);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v4 & 1) == 0 )
      goto LABEL_12;
LABEL_23:
    operator delete(v6);
    if ( (v9[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v12);
  if ( (v4 & 1) != 0 )
    goto LABEL_23;
LABEL_12:
  if ( (v9[0] & 1) == 0 )
    goto LABEL_13;
LABEL_24:
  operator delete(v10);
LABEL_13:
  if ( (v13 & 1) != 0 )
    operator delete(v14);
  return this;
}


// Address: 0x146eca0 | Name: _ZN24ApiUploadUrlConstruction32constructUploadBadgeWithGroupUrlEll
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructUploadBadgeWithGroupUrl(
        ApiUploadUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
  char v7; // [rsp+40h] [rbp-138h] BYREF
  char v8; // [rsp+41h] [rbp-137h] BYREF
  void *v9; // [rsp+50h] [rbp-128h]
  char v10; // [rsp+58h] [rbp-120h] BYREF
  char v11; // [rsp+59h] [rbp-11Fh] BYREF
  void *v12; // [rsp+68h] [rbp-110h]
  __int128 v13; // [rsp+70h] [rbp-108h]
  void *v14; // [rsp+80h] [rbp-F8h]
  _BYTE v15[16]; // [rsp+88h] [rbp-F0h] BYREF
  void *v16; // [rsp+98h] [rbp-E0h]
  _BYTE v17[16]; // [rsp+A0h] [rbp-D8h] BYREF
  void *v18; // [rsp+B0h] [rbp-C8h]
  _BYTE v19[16]; // [rsp+B8h] [rbp-C0h] BYREF
  void *v20; // [rsp+C8h] [rbp-B0h]
  char v21; // [rsp+D0h] [rbp-A8h]
  void *v22; // [rsp+E0h] [rbp-98h]
  _BYTE v23[16]; // [rsp+E8h] [rbp-90h] BYREF
  void *v24; // [rsp+F8h] [rbp-80h]
  char v25; // [rsp+100h] [rbp-78h]
  void *v26; // [rsp+110h] [rbp-68h]
  char v27; // [rsp+118h] [rbp-60h]
  void *v28; // [rsp+128h] [rbp-50h]
  char v29; // [rsp+130h] [rbp-48h]
  void *v30; // [rsp+140h] [rbp-38h]
  char v31; // [rsp+148h] [rbp-30h]
  void *v32; // [rsp+158h] [rbp-20h]

  getRobloxWwwHost();
  RBX::format((RBX *)v17, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v10);
  if ( (v10 & 1) != 0 )
    v4 = (const char *)v12;
  else
    v4 = &v11;
  RBX::format((RBX *)v15, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v5 = (const char *)v9;
  else
    v5 = &v8;
  RBX::format((RBX *)v19, "AssetTypeId=21&TargetPlaceId=%s&groupId=%s", v4, v5);
  v13 = 0;
  v14 = 0;
  RBX::Url::fromComponents((RBX::Url *)v23);
  RBX::Url::asString(this);
  if ( (v31 & 1) != 0 )
  {
    operator delete(v32);
    if ( (v29 & 1) == 0 )
    {
LABEL_9:
      if ( (v27 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_23;
    }
  }
  else if ( (v29 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_10:
    if ( (v25 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_11:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v26);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v13 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v24);
  if ( (v13 & 1) == 0 )
  {
LABEL_13:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v14);
  if ( (v19[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v7 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v20);
  if ( (v7 & 1) == 0 )
  {
LABEL_15:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v9);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v10 & 1) == 0 )
      goto LABEL_17;
LABEL_30:
    operator delete(v12);
    if ( (v17[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_31;
  }
LABEL_29:
  operator delete(v16);
  if ( (v10 & 1) != 0 )
    goto LABEL_30;
LABEL_17:
  if ( (v17[0] & 1) == 0 )
    goto LABEL_18;
LABEL_31:
  operator delete(v18);
LABEL_18:
  if ( (v21 & 1) != 0 )
    operator delete(v22);
  return this;
}


// Address: 0x146f2b0 | Name: _ZN24ApiUploadUrlConstruction23constructCreateImageUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiUploadUrlConstruction::constructCreateImageUrl(RBX::Url *this)
{
  const char *v1; // rdx
  void *v3[3]; // [rsp+0h] [rbp-128h] BYREF
  __int128 v4; // [rsp+20h] [rbp-108h] BYREF
  void *ptr; // [rsp+30h] [rbp-F8h]
  char v6; // [rsp+38h] [rbp-F0h] BYREF
  char v7; // [rsp+39h] [rbp-EFh] BYREF
  void *v8; // [rsp+48h] [rbp-E0h]
  __int128 v9; // [rsp+50h] [rbp-D8h]
  void *v10; // [rsp+60h] [rbp-C8h]
  _BYTE v11[16]; // [rsp+70h] [rbp-B8h] BYREF
  void *v12; // [rsp+80h] [rbp-A8h]
  char v13; // [rsp+88h] [rbp-A0h]
  void *v14; // [rsp+98h] [rbp-90h]
  _BYTE v15[16]; // [rsp+A0h] [rbp-88h] BYREF
  void *v16; // [rsp+B0h] [rbp-78h]
  char v17; // [rsp+B8h] [rbp-70h]
  void *v18; // [rsp+C8h] [rbp-60h]
  char v19; // [rsp+D0h] [rbp-58h]
  void *v20; // [rsp+E0h] [rbp-48h]
  char v21; // [rsp+E8h] [rbp-40h]
  void *v22; // [rsp+F8h] [rbp-30h]
  char v23; // [rsp+100h] [rbp-28h]
  void *v24; // [rsp+110h] [rbp-18h]

  v4 = 0;
  ptr = 0;
  strcpy((char *)&v4, "\nhttps");
  getRobloxDataHost();
  BYTE1(v3[2]) = 110;
  WORD1(v3[2]) = 0;
  HIDWORD(v3[2]) = 0;
  strcpy((char *)v3, "\"/data/upload/js");
  RBX::Url::urlEncode((RBX::Url *)&v6);
  if ( (v6 & 1) != 0 )
    v1 = (const char *)v8;
  else
    v1 = &v7;
  RBX::format((RBX *)v11, "assetTypeId=13&name=%s&description=madeinstudio", v1);
  v9 = 0;
  v10 = 0;
  RBX::Url::fromComponents((RBX::Url *)v15);
  RBX::Url::asString(this);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v21 & 1) == 0 )
    {
LABEL_6:
      if ( (v19 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_19;
    }
  }
  else if ( (v21 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_7:
    if ( (v17 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v18);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v16);
  if ( (v9 & 1) == 0 )
  {
LABEL_10:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v10);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_11:
    if ( (v6 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v12);
  if ( (v6 & 1) == 0 )
  {
LABEL_12:
    if ( ((__int64)v3[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v8);
  if ( ((__int64)v3[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v13 & 1) == 0 )
      goto LABEL_14;
LABEL_26:
    operator delete(v14);
    if ( (v4 & 1) == 0 )
      return this;
    goto LABEL_15;
  }
LABEL_25:
  operator delete(v3[2]);
  if ( (v13 & 1) != 0 )
    goto LABEL_26;
LABEL_14:
  if ( (v4 & 1) != 0 )
LABEL_15:
    operator delete(ptr);
  return this;
}


// Address: 0x146f710 | Name: _ZN24ApiUploadUrlConstruction32constructCreateImageWithGroupUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEl
RBX::Url *__fastcall ApiUploadUrlConstruction::constructCreateImageWithGroupUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const char *v4; // rbx
  const char *v5; // rcx
  void *v7[3]; // [rsp+0h] [rbp-168h] BYREF
  __int128 v8; // [rsp+20h] [rbp-148h] BYREF
  void *ptr; // [rsp+30h] [rbp-138h]
  char v10; // [rsp+40h] [rbp-128h] BYREF
  char v11; // [rsp+41h] [rbp-127h] BYREF
  void *v12; // [rsp+50h] [rbp-118h]
  char v13; // [rsp+58h] [rbp-110h] BYREF
  char v14; // [rsp+59h] [rbp-10Fh] BYREF
  void *v15; // [rsp+68h] [rbp-100h]
  __int128 v16; // [rsp+70h] [rbp-F8h]
  void *v17; // [rsp+80h] [rbp-E8h]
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

  v8 = 0;
  ptr = 0;
  strcpy((char *)&v8, "\nhttps");
  getRobloxDataHost();
  BYTE1(v7[2]) = 110;
  WORD1(v7[2]) = 0;
  HIDWORD(v7[2]) = 0;
  strcpy((char *)v7, "\"/data/upload/js");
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
  RBX::format((RBX *)v20, "assetTypeId=13&name=%s&description=madeinstudio&groupId=%s", v4, v5);
  v16 = 0;
  v17 = 0;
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
      goto LABEL_24;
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
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_11:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v27);
  if ( (v24[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v16 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v25);
  if ( (v16 & 1) == 0 )
  {
LABEL_13:
    if ( (v20[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v17);
  if ( (v20[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v10 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v21);
  if ( (v10 & 1) == 0 )
  {
LABEL_15:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v12);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v13 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v19);
  if ( (v13 & 1) == 0 )
  {
LABEL_17:
    if ( ((__int64)v7[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v15);
  if ( ((__int64)v7[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v22 & 1) == 0 )
      goto LABEL_19;
LABEL_33:
    operator delete(v23);
    if ( (v8 & 1) == 0 )
      return this;
    goto LABEL_20;
  }
LABEL_32:
  operator delete(v7[2]);
  if ( (v22 & 1) != 0 )
    goto LABEL_33;
LABEL_19:
  if ( (v8 & 1) != 0 )
LABEL_20:
    operator delete(ptr);
  return this;
}


// Address: 0x146fc80 | Name: _ZN24ApiUploadUrlConstruction25constructPublishScriptUrlEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructPublishScriptUrl(
        ApiUploadUrlConstruction *this,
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
  getRobloxDataHost();
  BYTE1(v4[2]) = 120;
  WORD1(v4[2]) = 0;
  HIDWORD(v4[2]) = 0;
  strcpy((char *)v4, "\"/Data/Upload.as");
  RBX::format((RBX *)v12, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v2 = (const char *)v9;
  else
    v2 = &v8;
  RBX::format((RBX *)v14, "type=Lua&name=Script&description=Script&ispublic=false&json=1&assetId=%s", v2);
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


// Address: 0x1470160 | Name: _ZN24ApiUploadUrlConstruction34constructPublishScriptWithGroupUrlEll
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructPublishScriptWithGroupUrl(
        ApiUploadUrlConstruction *this,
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
  getRobloxDataHost();
  BYTE1(v7[2]) = 120;
  WORD1(v7[2]) = 0;
  HIDWORD(v7[2]) = 0;
  strcpy((char *)v7, "\"/Data/Upload.as");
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
  RBX::format((RBX *)v22, "type=Lua&name=Script&description=Script&ispublic=false&json=1&assetId=%s&groupId=%s", v4, v5);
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


// Address: 0x1470760 | Name: _ZN24ApiUploadUrlConstruction38constructGameAutoScraperUrl_deprecatedEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructGameAutoScraperUrl_deprecated(
        ApiUploadUrlConstruction *this,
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


// Address: 0x1470c90 | Name: _ZN24ApiUploadUrlConstruction27constructGameAutoScraperUrlEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructGameAutoScraperUrl(
        ApiUploadUrlConstruction *this,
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

  getRobloxLocalizationTablesHost();
  v6 = (char *)operator new(0x30u);
  strcpy(v6, "/v1/auto-localization-table/games/");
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


// Address: 0x14711c0 | Name: _ZN24ApiUploadUrlConstruction37constructGameAutoLocalizationTableUrlEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructGameAutoLocalizationTableUrl(
        ApiUploadUrlConstruction *this,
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

  getRobloxGameI18nHost();
  RBX::format((RBX *)v3, "%s%lld/autolocalizationtable", (const char *)&xmmword_4ED390, a2);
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


// Address: 0x1471580 | Name: _ZN24ApiUploadUrlConstruction43constructGameAutoLocalizationTableUrlNoAuthEl
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructGameAutoLocalizationTableUrlNoAuth(
        ApiUploadUrlConstruction *this,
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


// Address: 0x1471ab0 | Name: _ZN24ApiUploadUrlConstruction30constructPlaceDirectPublishUrlEl16PlacePublishType
ApiUploadUrlConstruction *__fastcall ApiUploadUrlConstruction::constructPlaceDirectPublishUrl(
        ApiUploadUrlConstruction *this,
        __int64 a2,
        PlacePublishType a3)
{
  const char *v4; // rdx
  char *v5; // rsi
  unsigned __int64 v6; // rdx
  const std::string *BaseURL; // rax
  const char *v8; // rax
  __int128 v10; // [rsp+0h] [rbp-1A8h] BYREF
  void *v11; // [rsp+10h] [rbp-198h]
  void *v12[3]; // [rsp+20h] [rbp-188h] BYREF
  __int128 v13; // [rsp+40h] [rbp-168h] BYREF
  void *v14; // [rsp+50h] [rbp-158h]
  __int128 v15; // [rsp+60h] [rbp-148h]
  void *v16; // [rsp+70h] [rbp-138h]
  _BYTE v17[16]; // [rsp+78h] [rbp-130h] BYREF
  void *v18; // [rsp+88h] [rbp-120h]
  unsigned __int8 v19; // [rsp+90h] [rbp-118h] BYREF
  char v20; // [rsp+91h] [rbp-117h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp-110h]
  void *ptr; // [rsp+A0h] [rbp-108h]
  char v23; // [rsp+A8h] [rbp-100h]
  void *v24; // [rsp+B8h] [rbp-F0h]
  char v25; // [rsp+C0h] [rbp-E8h]
  void *v26; // [rsp+D0h] [rbp-D8h]
  char v27; // [rsp+D8h] [rbp-D0h]
  void *v28; // [rsp+E8h] [rbp-C0h]
  char v29; // [rsp+F0h] [rbp-B8h]
  void *v30; // [rsp+100h] [rbp-A8h]
  _BYTE v31[16]; // [rsp+108h] [rbp-A0h] BYREF
  void *v32; // [rsp+118h] [rbp-90h]
  _BYTE v33[16]; // [rsp+120h] [rbp-88h] BYREF
  void *v34; // [rsp+130h] [rbp-78h]
  _BYTE v35[16]; // [rsp+138h] [rbp-70h] BYREF
  void *v36; // [rsp+148h] [rbp-60h]
  char v37; // [rsp+150h] [rbp-58h]
  void *v38; // [rsp+160h] [rbp-48h]
  char v39; // [rsp+168h] [rbp-40h]
  void *v40; // [rsp+178h] [rbp-30h]
  char v41; // [rsp+180h] [rbp-28h]
  void *v42; // [rsp+190h] [rbp-18h]

  RBX::format((RBX *)v17, "assetid=%lld&type=Place", a2);
  v10 = 0;
  v11 = 0;
  if ( a3 == PlacePublishType::Save )
    std::string::assign(&v10, "true");
  else
    std::string::assign(&v10, "false");
  if ( (v10 & 1) != 0 )
    v4 = (const char *)v11;
  else
    v4 = (char *)&v10 + 1;
  RBX::format((RBX *)&v19, "&issavedversiononly=%s", v4);
  if ( (v19 & 1) != 0 )
  {
    v5 = (char *)ptr;
    v6 = v21;
  }
  else
  {
    v6 = (unsigned __int64)v19 >> 1;
    v5 = &v20;
  }
  std::string::append(v17, v5, v6);
  if ( (v19 & 1) != 0 )
    operator delete(ptr);
  v13 = 0;
  v14 = 0;
  strcpy((char *)&v13, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v8 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v8 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v33, v8);
  ReplaceTopSubdomain(v31, v35, "data");
  BYTE1(v12[2]) = 120;
  WORD1(v12[2]) = 0;
  HIDWORD(v12[2]) = 0;
  strcpy((char *)v12, "\"/Data/Upload.as");
  v15 = 0;
  v16 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v19);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_17:
      if ( (v25 & 1) == 0 )
        goto LABEL_18;
      goto LABEL_35;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_18:
    if ( (v23 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_19:
    if ( (v19 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_37;
  }
LABEL_36:
  operator delete(v24);
  if ( (v19 & 1) == 0 )
  {
LABEL_20:
    if ( (v15 & 1) == 0 )
      goto LABEL_21;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(ptr);
  if ( (v15 & 1) == 0 )
  {
LABEL_21:
    if ( ((__int64)v12[0] & 1) == 0 )
      goto LABEL_22;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v16);
  if ( ((__int64)v12[0] & 1) == 0 )
  {
LABEL_22:
    if ( (v31[0] & 1) == 0 )
      goto LABEL_23;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v12[2]);
  if ( (v31[0] & 1) == 0 )
  {
LABEL_23:
    if ( (v41 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v32);
  if ( (v41 & 1) == 0 )
  {
LABEL_24:
    if ( (v39 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v42);
  if ( (v39 & 1) == 0 )
  {
LABEL_25:
    if ( (v37 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v40);
  if ( (v37 & 1) == 0 )
  {
LABEL_26:
    if ( (v35[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v38);
  if ( (v35[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v33[0] & 1) == 0 )
      goto LABEL_28;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v36);
  if ( (v33[0] & 1) == 0 )
  {
LABEL_28:
    if ( (v13 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v34);
  if ( (v13 & 1) == 0 )
  {
LABEL_29:
    if ( (v10 & 1) == 0 )
      goto LABEL_30;
LABEL_47:
    operator delete(v11);
    if ( (v17[0] & 1) == 0 )
      return this;
    goto LABEL_31;
  }
LABEL_46:
  operator delete(v14);
  if ( (v10 & 1) != 0 )
    goto LABEL_47;
LABEL_30:
  if ( (v17[0] & 1) != 0 )
LABEL_31:
    operator delete(v18);
  return this;
}


// Address: 0x1472160 | Name: _GLOBAL__sub_I_ApiUploadUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiUploadUrlConstruction_cpp()
{
  qword_2A21BF0 = (__int64)boost::system::generic_category();
  qword_2A21BF8 = (__int64)boost::system::generic_category();
  qword_2A21C00 = (__int64)boost::system::system_category();
}


