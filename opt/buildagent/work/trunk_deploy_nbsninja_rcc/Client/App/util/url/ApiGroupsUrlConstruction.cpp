// Address: 0x174ddb0 | Name: _ZN24ApiGroupsUrlConstruction28constructGroupItemRequestUrlEl
ApiGroupsUrlConstruction *__fastcall ApiGroupsUrlConstruction::constructGroupItemRequestUrl(
        ApiGroupsUrlConstruction *this,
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
  RBX::format((RBX *)v13, "/groups/%s", v2);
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


// Address: 0x174e270 | Name: _ZN24ApiGroupsUrlConstruction36constructGroupItemRequestUrlPathOnlyEl
ApiGroupsUrlConstruction *__fastcall ApiGroupsUrlConstruction::constructGroupItemRequestUrlPathOnly(
        ApiGroupsUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  __int64 v3; // rax
  char v5; // [rsp+8h] [rbp-160h] BYREF
  char v6; // [rsp+9h] [rbp-15Fh] BYREF
  void *v7; // [rsp+18h] [rbp-150h]
  __int128 v8; // [rsp+20h] [rbp-148h]
  void *v9; // [rsp+30h] [rbp-138h]
  __int128 v10; // [rsp+40h] [rbp-128h]
  void *v11; // [rsp+50h] [rbp-118h]
  __int128 v12; // [rsp+60h] [rbp-108h]
  void *v13; // [rsp+70h] [rbp-F8h]
  __int128 v14; // [rsp+80h] [rbp-E8h]
  void *ptr; // [rsp+90h] [rbp-D8h]
  _BYTE v16[16]; // [rsp+A0h] [rbp-C8h] BYREF
  void *v17; // [rsp+B0h] [rbp-B8h]
  _BYTE v18[16]; // [rsp+B8h] [rbp-B0h] BYREF
  void *v19; // [rsp+C8h] [rbp-A0h]
  _BYTE v20[16]; // [rsp+D0h] [rbp-98h] BYREF
  void *v21; // [rsp+E0h] [rbp-88h]
  _BYTE v22[16]; // [rsp+E8h] [rbp-80h] BYREF
  void *v23; // [rsp+F8h] [rbp-70h]
  char v24; // [rsp+100h] [rbp-68h]
  void *v25; // [rsp+110h] [rbp-58h]
  char v26; // [rsp+118h] [rbp-50h]
  void *v27; // [rsp+128h] [rbp-40h]
  char v28; // [rsp+130h] [rbp-38h]
  void *v29; // [rsp+140h] [rbp-28h]
  char v30; // [rsp+148h] [rbp-20h]
  void *v31; // [rsp+158h] [rbp-10h]

  v14 = 0;
  ptr = 0;
  v12 = 0;
  v13 = 0;
  RBX::format((RBX *)v16, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v18, "/groups/%s", v2);
  v10 = 0;
  v11 = 0;
  v8 = 0;
  v9 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  RBX::Url::asString((RBX::Url *)v20);
  v3 = std::string::erase(v20, 0, 1);
  std::string::basic_string(this, v3);
  if ( (v20[0] & 1) != 0 )
  {
    operator delete(v21);
    if ( (v30 & 1) == 0 )
    {
LABEL_6:
      if ( (v28 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_21;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_7:
    if ( (v26 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_8:
    if ( (v24 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_9:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_10;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v25);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_10:
    if ( (v8 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v23);
  if ( (v8 & 1) == 0 )
  {
LABEL_11:
    if ( (v10 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v9);
  if ( (v10 & 1) == 0 )
  {
LABEL_12:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v11);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v5 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v19);
  if ( (v5 & 1) == 0 )
  {
LABEL_14:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v7);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v12 & 1) == 0 )
      goto LABEL_16;
LABEL_30:
    operator delete(v13);
    if ( (v14 & 1) == 0 )
      return this;
    goto LABEL_17;
  }
LABEL_29:
  operator delete(v17);
  if ( (v12 & 1) != 0 )
    goto LABEL_30;
LABEL_16:
  if ( (v14 & 1) != 0 )
LABEL_17:
    operator delete(ptr);
  return this;
}


// Address: 0x174e7c0 | Name: _ZN24ApiGroupsUrlConstruction33constructGetUserGroupsUrlPathOnlyEl
ApiGroupsUrlConstruction *__fastcall ApiGroupsUrlConstruction::constructGetUserGroupsUrlPathOnly(
        ApiGroupsUrlConstruction *this,
        __int64 a2)
{
  const char *v2; // rdx
  __int64 v3; // rax
  char v5; // [rsp+8h] [rbp-160h] BYREF
  char v6; // [rsp+9h] [rbp-15Fh] BYREF
  void *v7; // [rsp+18h] [rbp-150h]
  __int128 v8; // [rsp+20h] [rbp-148h]
  void *v9; // [rsp+30h] [rbp-138h]
  __int128 v10; // [rsp+40h] [rbp-128h]
  void *v11; // [rsp+50h] [rbp-118h]
  __int128 v12; // [rsp+60h] [rbp-108h]
  void *v13; // [rsp+70h] [rbp-F8h]
  __int128 v14; // [rsp+80h] [rbp-E8h]
  void *ptr; // [rsp+90h] [rbp-D8h]
  _BYTE v16[16]; // [rsp+A0h] [rbp-C8h] BYREF
  void *v17; // [rsp+B0h] [rbp-B8h]
  _BYTE v18[16]; // [rsp+B8h] [rbp-B0h] BYREF
  void *v19; // [rsp+C8h] [rbp-A0h]
  _BYTE v20[16]; // [rsp+D0h] [rbp-98h] BYREF
  void *v21; // [rsp+E0h] [rbp-88h]
  _BYTE v22[16]; // [rsp+E8h] [rbp-80h] BYREF
  void *v23; // [rsp+F8h] [rbp-70h]
  char v24; // [rsp+100h] [rbp-68h]
  void *v25; // [rsp+110h] [rbp-58h]
  char v26; // [rsp+118h] [rbp-50h]
  void *v27; // [rsp+128h] [rbp-40h]
  char v28; // [rsp+130h] [rbp-38h]
  void *v29; // [rsp+140h] [rbp-28h]
  char v30; // [rsp+148h] [rbp-20h]
  void *v31; // [rsp+158h] [rbp-10h]

  v14 = 0;
  ptr = 0;
  v12 = 0;
  v13 = 0;
  RBX::format((RBX *)v16, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v2 = (const char *)v7;
  else
    v2 = &v6;
  RBX::format((RBX *)v18, "/users/%s/groups", v2);
  v10 = 0;
  v11 = 0;
  v8 = 0;
  v9 = 0;
  RBX::Url::fromComponents((RBX::Url *)v22);
  RBX::Url::asString((RBX::Url *)v20);
  v3 = std::string::erase(v20, 0, 1);
  std::string::basic_string(this, v3);
  if ( (v20[0] & 1) != 0 )
  {
    operator delete(v21);
    if ( (v30 & 1) == 0 )
    {
LABEL_6:
      if ( (v28 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_21;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_7:
    if ( (v26 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_8:
    if ( (v24 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_9:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_10;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v25);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_10:
    if ( (v8 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v23);
  if ( (v8 & 1) == 0 )
  {
LABEL_11:
    if ( (v10 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v9);
  if ( (v10 & 1) == 0 )
  {
LABEL_12:
    if ( (v18[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v11);
  if ( (v18[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v5 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v19);
  if ( (v5 & 1) == 0 )
  {
LABEL_14:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v7);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v12 & 1) == 0 )
      goto LABEL_16;
LABEL_30:
    operator delete(v13);
    if ( (v14 & 1) == 0 )
      return this;
    goto LABEL_17;
  }
LABEL_29:
  operator delete(v17);
  if ( (v12 & 1) != 0 )
    goto LABEL_30;
LABEL_16:
  if ( (v14 & 1) != 0 )
LABEL_17:
    operator delete(ptr);
  return this;
}


// Address: 0x174ed10 | Name: _ZN24ApiGroupsUrlConstruction26constructGetGroupAlliesUrlEl
ApiGroupsUrlConstruction *__fastcall ApiGroupsUrlConstruction::constructGetGroupAlliesUrl(
        ApiGroupsUrlConstruction *this,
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
  RBX::format((RBX *)v13, "/groups/%s/allies", v2);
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


// Address: 0x174f1d0 | Name: _ZN24ApiGroupsUrlConstruction27constructGetGroupEnemiesUrlEl
ApiGroupsUrlConstruction *__fastcall ApiGroupsUrlConstruction::constructGetGroupEnemiesUrl(
        ApiGroupsUrlConstruction *this,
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
  RBX::format((RBX *)v13, "/groups/%s/enemies", v2);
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


// Address: 0x174f690 | Name: _ZN24ApiGroupsUrlConstruction26constructGetUserGroupRolesEl
ApiGroupsUrlConstruction *__fastcall ApiGroupsUrlConstruction::constructGetUserGroupRoles(
        ApiGroupsUrlConstruction *this,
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
  char v14; // [rsp+38h] [rbp-110h] BYREF
  char v15; // [rsp+39h] [rbp-10Fh] BYREF
  char *s; // [rsp+48h] [rbp-100h]
  __int128 v17; // [rsp+50h] [rbp-F8h]
  void *v18; // [rsp+60h] [rbp-E8h]
  __int128 v19; // [rsp+70h] [rbp-D8h]
  void *v20; // [rsp+80h] [rbp-C8h]
  char v21; // [rsp+90h] [rbp-B8h]
  void *v22; // [rsp+A0h] [rbp-A8h]
  _BYTE v23[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v24; // [rsp+B8h] [rbp-90h]
  char v25; // [rsp+C0h] [rbp-88h]
  void *v26; // [rsp+D0h] [rbp-78h]
  char v27; // [rsp+D8h] [rbp-70h]
  void *v28; // [rsp+E8h] [rbp-60h]
  char v29; // [rsp+F0h] [rbp-58h]
  void *v30; // [rsp+100h] [rbp-48h]
  char v31; // [rsp+108h] [rbp-40h]
  void *v32; // [rsp+118h] [rbp-30h]

  v12 = 0;
  ptr = 0;
  strcpy((char *)&v12, "\nhttps");
  getRobloxGroupsHost();
  RBX::format((RBX *)&v14, "/v1/users/%lld/groups/roles", a2);
  if ( (v14 & 1) != 0 )
    v2 = s;
  else
    v2 = &v15;
  dest = 0;
  v11 = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( (v14 & 1) != 0 )
    {
      operator delete(s);
      if ( (v21 & 1) == 0 )
      {
LABEL_36:
        if ( (v12 & 1) == 0 )
          goto LABEL_37;
        goto LABEL_40;
      }
    }
    else if ( (v21 & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v22);
    if ( (v12 & 1) == 0 )
LABEL_37:
      _Unwind_Resume(v9);
LABEL_40:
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
  v19 = 0;
  v20 = 0;
  v17 = 0;
  v18 = 0;
  RBX::Url::fromComponents((RBX::Url *)v23);
  RBX::Url::asString(this);
  if ( (v31 & 1) != 0 )
  {
    operator delete(v32);
    if ( (v29 & 1) == 0 )
    {
LABEL_12:
      if ( (v27 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_25;
    }
  }
  else if ( (v29 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_13:
    if ( (v25 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_14:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v26);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v17 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v24);
  if ( (v17 & 1) == 0 )
  {
LABEL_16:
    if ( (v19 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v18);
  if ( (v19 & 1) == 0 )
  {
LABEL_17:
    if ( (dest & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v20);
  if ( (dest & 1) == 0 )
  {
LABEL_18:
    if ( (v14 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v11);
  if ( (v14 & 1) == 0 )
  {
LABEL_19:
    if ( (v21 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v22);
    if ( (v12 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_31:
  operator delete(s);
  if ( (v21 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v12 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x174fb60 | Name: _ZN24ApiGroupsUrlConstruction28constructGetUserGroupRolesV2El
ApiGroupsUrlConstruction *__fastcall ApiGroupsUrlConstruction::constructGetUserGroupRolesV2(
        ApiGroupsUrlConstruction *this,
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
  char v14; // [rsp+38h] [rbp-110h] BYREF
  char v15; // [rsp+39h] [rbp-10Fh] BYREF
  char *s; // [rsp+48h] [rbp-100h]
  __int128 v17; // [rsp+50h] [rbp-F8h]
  void *v18; // [rsp+60h] [rbp-E8h]
  __int128 v19; // [rsp+70h] [rbp-D8h]
  void *v20; // [rsp+80h] [rbp-C8h]
  char v21; // [rsp+90h] [rbp-B8h]
  void *v22; // [rsp+A0h] [rbp-A8h]
  _BYTE v23[16]; // [rsp+A8h] [rbp-A0h] BYREF
  void *v24; // [rsp+B8h] [rbp-90h]
  char v25; // [rsp+C0h] [rbp-88h]
  void *v26; // [rsp+D0h] [rbp-78h]
  char v27; // [rsp+D8h] [rbp-70h]
  void *v28; // [rsp+E8h] [rbp-60h]
  char v29; // [rsp+F0h] [rbp-58h]
  void *v30; // [rsp+100h] [rbp-48h]
  char v31; // [rsp+108h] [rbp-40h]
  void *v32; // [rsp+118h] [rbp-30h]

  v12 = 0;
  ptr = 0;
  strcpy((char *)&v12, "\nhttps");
  getRobloxGroupsHost();
  RBX::format((RBX *)&v14, "/v2/users/%lld/groups/roles", a2);
  if ( (v14 & 1) != 0 )
    v2 = s;
  else
    v2 = &v15;
  dest = 0;
  v11 = 0;
  v3 = strlen(v2);
  if ( v3 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v9 = v8;
    if ( (v14 & 1) != 0 )
    {
      operator delete(s);
      if ( (v21 & 1) == 0 )
      {
LABEL_36:
        if ( (v12 & 1) == 0 )
          goto LABEL_37;
        goto LABEL_40;
      }
    }
    else if ( (v21 & 1) == 0 )
    {
      goto LABEL_36;
    }
    operator delete(v22);
    if ( (v12 & 1) == 0 )
LABEL_37:
      _Unwind_Resume(v9);
LABEL_40:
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
  v19 = 0;
  v20 = 0;
  v17 = 0;
  v18 = 0;
  RBX::Url::fromComponents((RBX::Url *)v23);
  RBX::Url::asString(this);
  if ( (v31 & 1) != 0 )
  {
    operator delete(v32);
    if ( (v29 & 1) == 0 )
    {
LABEL_12:
      if ( (v27 & 1) == 0 )
        goto LABEL_13;
      goto LABEL_25;
    }
  }
  else if ( (v29 & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_13:
    if ( (v25 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_14:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v26);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v17 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v24);
  if ( (v17 & 1) == 0 )
  {
LABEL_16:
    if ( (v19 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v18);
  if ( (v19 & 1) == 0 )
  {
LABEL_17:
    if ( (dest & 1) == 0 )
      goto LABEL_18;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v20);
  if ( (dest & 1) == 0 )
  {
LABEL_18:
    if ( (v14 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v11);
  if ( (v14 & 1) == 0 )
  {
LABEL_19:
    if ( (v21 & 1) == 0 )
      goto LABEL_20;
LABEL_32:
    operator delete(v22);
    if ( (v12 & 1) == 0 )
      return this;
    goto LABEL_21;
  }
LABEL_31:
  operator delete(s);
  if ( (v21 & 1) != 0 )
    goto LABEL_32;
LABEL_20:
  if ( (v12 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
  return this;
}


// Address: 0x1750030 | Name: _GLOBAL__sub_I_ApiGroupsUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiGroupsUrlConstruction_cpp()
{
  qword_2A3FFB0 = (__int64)boost::system::generic_category();
  qword_2A3FFB8 = (__int64)boost::system::generic_category();
  qword_2A3FFC0 = (__int64)boost::system::system_category();
}


