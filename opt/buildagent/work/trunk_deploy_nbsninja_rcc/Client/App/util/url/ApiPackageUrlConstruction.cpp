// Address: 0x1b15e90 | Name: _ZN25ApiPackageUrlConstruction37constructPackageVersionsByUniverseUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiPackageUrlConstruction::constructPackageVersionsByUniverseUrl(
        RBX::Url *this,
        __int64 a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v3; // rax
  const char *v4; // r8
  const std::string *BaseURL; // rax
  const char *v6; // rax
  __int128 v8; // [rsp+0h] [rbp-198h] BYREF
  void *v9; // [rsp+10h] [rbp-188h]
  __int128 v10; // [rsp+20h] [rbp-178h] BYREF
  void *v11; // [rsp+30h] [rbp-168h]
  __int128 v12; // [rsp+40h] [rbp-158h]
  void *v13; // [rsp+50h] [rbp-148h]
  __int128 v14; // [rsp+60h] [rbp-138h] BYREF
  void *v15; // [rsp+70h] [rbp-128h]
  char v16; // [rsp+78h] [rbp-120h]
  void *v17; // [rsp+88h] [rbp-110h]
  char v18; // [rsp+90h] [rbp-108h]
  void *v19; // [rsp+A0h] [rbp-F8h]
  char v20; // [rsp+A8h] [rbp-F0h]
  void *v21; // [rsp+B8h] [rbp-E0h]
  char v22; // [rsp+C0h] [rbp-D8h]
  void *v23; // [rsp+D0h] [rbp-C8h]
  _BYTE v24[16]; // [rsp+E0h] [rbp-B8h] BYREF
  void *v25; // [rsp+F0h] [rbp-A8h]
  char v26; // [rsp+F8h] [rbp-A0h] BYREF
  char v27; // [rsp+F9h] [rbp-9Fh] BYREF
  void *ptr; // [rsp+108h] [rbp-90h]
  _BYTE v29[16]; // [rsp+110h] [rbp-88h] BYREF
  void *v30; // [rsp+120h] [rbp-78h]
  char v31; // [rsp+128h] [rbp-70h]
  void *v32; // [rsp+138h] [rbp-60h]
  char v33; // [rsp+140h] [rbp-58h]
  void *v34; // [rsp+150h] [rbp-48h]
  char v35; // [rsp+158h] [rbp-40h]
  void *v36; // [rsp+168h] [rbp-30h]
  _BYTE v37[16]; // [rsp+170h] [rbp-28h] BYREF
  void *v38; // [rsp+180h] [rbp-18h]

  v8 = 0;
  v9 = 0;
  v3 = *a3;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)a3 + 1) )
      goto LABEL_3;
LABEL_6:
    RBX::format((RBX *)&v14, "sortOrder=%s&limit=%s", "Asc", "50");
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
    v9 = v15;
    v8 = v14;
    goto LABEL_16;
  }
  if ( !(v3 >> 1) )
    goto LABEL_6;
LABEL_3:
  RBX::Url::urlEncode((RBX::Url *)&v26);
  if ( (v26 & 1) != 0 )
    v4 = (const char *)ptr;
  else
    v4 = &v27;
  RBX::format((RBX *)&v14, "sortOrder=%s&limit=%s&cursor=%s", "Asc", "50", v4);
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
  v9 = v15;
  v8 = v14;
  v14 = 0;
  v15 = 0;
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
LABEL_16:
  v10 = 0;
  v11 = 0;
  strcpy((char *)&v10, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v6 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v6 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)&v26, v6);
  ReplaceTopSubdomain(v37, v29, "develop");
  RBX::format((RBX *)v24, "/v1/universes/%lld/symbolic-links", a2);
  v12 = 0;
  v13 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v14);
  RBX::Url::asString(this);
  if ( (v22 & 1) != 0 )
  {
    operator delete(v23);
    if ( (v20 & 1) == 0 )
    {
LABEL_21:
      if ( (v18 & 1) == 0 )
        goto LABEL_22;
      goto LABEL_38;
    }
  }
  else if ( (v20 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_22:
    if ( (v16 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v19);
  if ( (v16 & 1) == 0 )
  {
LABEL_23:
    if ( (v14 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_24:
    if ( (v12 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_25:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_26;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v13);
  if ( (v24[0] & 1) == 0 )
  {
LABEL_26:
    if ( (v37[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v25);
  if ( (v37[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v35 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v38);
  if ( (v35 & 1) == 0 )
  {
LABEL_28:
    if ( (v33 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_29:
    if ( (v31 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_30:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_31;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_31:
    if ( (v26 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v30);
  if ( (v26 & 1) == 0 )
  {
LABEL_32:
    if ( (v10 & 1) == 0 )
      goto LABEL_33;
LABEL_49:
    operator delete(v11);
    if ( (v8 & 1) == 0 )
      return this;
    goto LABEL_34;
  }
LABEL_48:
  operator delete(ptr);
  if ( (v10 & 1) != 0 )
    goto LABEL_49;
LABEL_33:
  if ( (v8 & 1) != 0 )
LABEL_34:
    operator delete(v9);
  return this;
}


// Address: 0x1b16590 | Name: _ZN25ApiPackageUrlConstruction32constructSymbolicLinksByPlaceUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiPackageUrlConstruction::constructSymbolicLinksByPlaceUrl(
        RBX::Url *this,
        __int64 a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v3; // rax
  const char *v4; // r8
  const std::string *BaseURL; // rax
  const char *v6; // rax
  __int128 v8; // [rsp+0h] [rbp-198h] BYREF
  void *v9; // [rsp+10h] [rbp-188h]
  __int128 v10; // [rsp+20h] [rbp-178h] BYREF
  void *v11; // [rsp+30h] [rbp-168h]
  __int128 v12; // [rsp+40h] [rbp-158h]
  void *v13; // [rsp+50h] [rbp-148h]
  __int128 v14; // [rsp+60h] [rbp-138h] BYREF
  void *v15; // [rsp+70h] [rbp-128h]
  char v16; // [rsp+78h] [rbp-120h]
  void *v17; // [rsp+88h] [rbp-110h]
  char v18; // [rsp+90h] [rbp-108h]
  void *v19; // [rsp+A0h] [rbp-F8h]
  char v20; // [rsp+A8h] [rbp-F0h]
  void *v21; // [rsp+B8h] [rbp-E0h]
  char v22; // [rsp+C0h] [rbp-D8h]
  void *v23; // [rsp+D0h] [rbp-C8h]
  _BYTE v24[16]; // [rsp+E0h] [rbp-B8h] BYREF
  void *v25; // [rsp+F0h] [rbp-A8h]
  char v26; // [rsp+F8h] [rbp-A0h] BYREF
  char v27; // [rsp+F9h] [rbp-9Fh] BYREF
  void *ptr; // [rsp+108h] [rbp-90h]
  _BYTE v29[16]; // [rsp+110h] [rbp-88h] BYREF
  void *v30; // [rsp+120h] [rbp-78h]
  char v31; // [rsp+128h] [rbp-70h]
  void *v32; // [rsp+138h] [rbp-60h]
  char v33; // [rsp+140h] [rbp-58h]
  void *v34; // [rsp+150h] [rbp-48h]
  char v35; // [rsp+158h] [rbp-40h]
  void *v36; // [rsp+168h] [rbp-30h]
  _BYTE v37[16]; // [rsp+170h] [rbp-28h] BYREF
  void *v38; // [rsp+180h] [rbp-18h]

  v8 = 0;
  v9 = 0;
  v3 = *a3;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)a3 + 1) )
      goto LABEL_3;
LABEL_6:
    RBX::format((RBX *)&v14, "sortOrder=%s&limit=%s", "Asc", "50");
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
    v9 = v15;
    v8 = v14;
    goto LABEL_16;
  }
  if ( !(v3 >> 1) )
    goto LABEL_6;
LABEL_3:
  RBX::Url::urlEncode((RBX::Url *)&v26);
  if ( (v26 & 1) != 0 )
    v4 = (const char *)ptr;
  else
    v4 = &v27;
  RBX::format((RBX *)&v14, "sortOrder=%s&limit=%s&cursor=%s", "Asc", "50", v4);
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
  v9 = v15;
  v8 = v14;
  v14 = 0;
  v15 = 0;
  if ( (v26 & 1) != 0 )
    operator delete(ptr);
LABEL_16:
  v10 = 0;
  v11 = 0;
  strcpy((char *)&v10, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v6 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v6 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)&v26, v6);
  ReplaceTopSubdomain(v37, v29, "develop");
  RBX::format((RBX *)v24, "/v1/places/%lld/symbolic-links", a2);
  v12 = 0;
  v13 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v14);
  RBX::Url::asString(this);
  if ( (v22 & 1) != 0 )
  {
    operator delete(v23);
    if ( (v20 & 1) == 0 )
    {
LABEL_21:
      if ( (v18 & 1) == 0 )
        goto LABEL_22;
      goto LABEL_38;
    }
  }
  else if ( (v20 & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_22:
    if ( (v16 & 1) == 0 )
      goto LABEL_23;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v19);
  if ( (v16 & 1) == 0 )
  {
LABEL_23:
    if ( (v14 & 1) == 0 )
      goto LABEL_24;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_24:
    if ( (v12 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_25:
    if ( (v24[0] & 1) == 0 )
      goto LABEL_26;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v13);
  if ( (v24[0] & 1) == 0 )
  {
LABEL_26:
    if ( (v37[0] & 1) == 0 )
      goto LABEL_27;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v25);
  if ( (v37[0] & 1) == 0 )
  {
LABEL_27:
    if ( (v35 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v38);
  if ( (v35 & 1) == 0 )
  {
LABEL_28:
    if ( (v33 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_29:
    if ( (v31 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_30:
    if ( (v29[0] & 1) == 0 )
      goto LABEL_31;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v32);
  if ( (v29[0] & 1) == 0 )
  {
LABEL_31:
    if ( (v26 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v30);
  if ( (v26 & 1) == 0 )
  {
LABEL_32:
    if ( (v10 & 1) == 0 )
      goto LABEL_33;
LABEL_49:
    operator delete(v11);
    if ( (v8 & 1) == 0 )
      return this;
    goto LABEL_34;
  }
LABEL_48:
  operator delete(ptr);
  if ( (v10 & 1) != 0 )
    goto LABEL_49;
LABEL_33:
  if ( (v8 & 1) != 0 )
LABEL_34:
    operator delete(v9);
  return this;
}


// Address: 0x1b16c90 | Name: _ZN25ApiPackageUrlConstruction37constructDeleteSymbolicLinkByPlaceUrlElRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiPackageUrlConstruction::constructDeleteSymbolicLinkByPlaceUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3)
{
  const char *v3; // rdx
  const std::string *BaseURL; // rax
  const char *v5; // rax
  _BYTE v7[16]; // [rsp+40h] [rbp-148h] BYREF
  void *v8; // [rsp+50h] [rbp-138h]
  _BYTE v9[16]; // [rsp+58h] [rbp-130h] BYREF
  void *v10; // [rsp+68h] [rbp-120h]
  _BYTE v11[16]; // [rsp+70h] [rbp-118h] BYREF
  void *ptr; // [rsp+80h] [rbp-108h]
  _BYTE v13[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v14; // [rsp+98h] [rbp-F0h]
  _BYTE v15[16]; // [rsp+A0h] [rbp-E8h] BYREF
  void *v16; // [rsp+B0h] [rbp-D8h]
  char v17; // [rsp+B8h] [rbp-D0h]
  void *v18; // [rsp+C8h] [rbp-C0h]
  char v19; // [rsp+D0h] [rbp-B8h]
  void *v20; // [rsp+E0h] [rbp-A8h]
  char v21; // [rsp+E8h] [rbp-A0h]
  void *v22; // [rsp+F8h] [rbp-90h]
  _BYTE v23[16]; // [rsp+100h] [rbp-88h] BYREF
  void *v24; // [rsp+110h] [rbp-78h]
  char v25; // [rsp+118h] [rbp-70h]
  void *v26; // [rsp+128h] [rbp-60h]
  char v27; // [rsp+130h] [rbp-58h]
  void *v28; // [rsp+140h] [rbp-48h]
  char v29; // [rsp+148h] [rbp-40h]
  void *v30; // [rsp+158h] [rbp-30h]
  char v31; // [rsp+160h] [rbp-28h]
  void *v32; // [rsp+170h] [rbp-18h]

  if ( (*(_BYTE *)a3 & 1) != 0 )
    v3 = *(const char **)(a3 + 16);
  else
    v3 = (const char *)(a3 + 1);
  RBX::format((RBX *)v11, "ids=%s", v3);
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v5 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v5 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v13, v5);
  ReplaceTopSubdomain(v9, v15, "develop");
  RBX::format((RBX *)v7, "/v1/places/%lld/symbolic-links", a2);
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
      goto LABEL_24;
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
LABEL_25:
    operator delete(v26);
    if ( (v23[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_26;
  }
LABEL_24:
  operator delete(v28);
  if ( (v25 & 1) != 0 )
    goto LABEL_25;
LABEL_11:
  if ( (v23[0] & 1) == 0 )
    goto LABEL_12;
LABEL_26:
  operator delete(v24);
LABEL_12:
  if ( (v7[0] & 1) != 0 )
  {
    operator delete(v8);
    if ( (v9[0] & 1) == 0 )
    {
LABEL_14:
      if ( (v21 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_29;
    }
  }
  else if ( (v9[0] & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v10);
  if ( (v21 & 1) == 0 )
  {
LABEL_15:
    if ( (v19 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_16:
    if ( (v17 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_17:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_18;
LABEL_32:
    operator delete(v16);
    if ( (v13[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_33;
  }
LABEL_31:
  operator delete(v18);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_32;
LABEL_18:
  if ( (v13[0] & 1) == 0 )
    goto LABEL_19;
LABEL_33:
  operator delete(v14);
LABEL_19:
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1b17240 | Name: _ZN25ApiPackageUrlConstruction25getVersionInfoByPackageIdERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_
RBX::Url *__fastcall ApiPackageUrlConstruction::getVersionInfoByPackageId(
        RBX::Url *this,
        __int64 a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v3; // rax
  char v4; // bp
  const char *v5; // r15
  const char *v6; // r9
  const char *v7; // rdx
  const std::string *BaseURL; // rax
  const char *v9; // rax
  __int128 v11; // [rsp+0h] [rbp-1A8h] BYREF
  void *v12; // [rsp+10h] [rbp-198h]
  __int128 v13; // [rsp+20h] [rbp-188h] BYREF
  void *ptr; // [rsp+30h] [rbp-178h]
  void *v15[3]; // [rsp+40h] [rbp-168h] BYREF
  char v16; // [rsp+58h] [rbp-150h] BYREF
  _BYTE v17[15]; // [rsp+59h] [rbp-14Fh] BYREF
  void *v18; // [rsp+68h] [rbp-140h]
  _BYTE v19[16]; // [rsp+70h] [rbp-138h] BYREF
  void *v20; // [rsp+80h] [rbp-128h]
  char v21; // [rsp+88h] [rbp-120h]
  void *v22; // [rsp+98h] [rbp-110h]
  char v23; // [rsp+A0h] [rbp-108h]
  void *v24; // [rsp+B0h] [rbp-F8h]
  char v25; // [rsp+B8h] [rbp-F0h]
  void *v26; // [rsp+C8h] [rbp-E0h]
  __int128 v27; // [rsp+D0h] [rbp-D8h]
  void *v28; // [rsp+E0h] [rbp-C8h]
  __int128 v29; // [rsp+F0h] [rbp-B8h] BYREF
  void *v30; // [rsp+100h] [rbp-A8h]
  char v31; // [rsp+108h] [rbp-A0h]
  void *v32; // [rsp+118h] [rbp-90h]
  char v33; // [rsp+120h] [rbp-88h]
  void *v34; // [rsp+130h] [rbp-78h]
  char v35; // [rsp+138h] [rbp-70h]
  void *v36; // [rsp+148h] [rbp-60h]
  char v37; // [rsp+150h] [rbp-58h]
  void *v38; // [rsp+160h] [rbp-48h]
  _BYTE v39[16]; // [rsp+170h] [rbp-38h] BYREF
  void *v40; // [rsp+180h] [rbp-28h]

  v11 = 0;
  v12 = 0;
  v3 = *a3;
  if ( (v3 & 1) != 0 )
  {
    if ( *((_QWORD *)a3 + 1) )
      goto LABEL_3;
  }
  else if ( v3 >> 1 )
  {
LABEL_3:
    RBX::Url::urlEncode((RBX::Url *)&v16);
    v4 = v16;
    v5 = (const char *)v18;
    RBX::Url::urlEncode((RBX::Url *)&v13);
    if ( (v4 & 1) == 0 )
      v5 = v17;
    if ( (v13 & 1) != 0 )
      v6 = (const char *)ptr;
    else
      v6 = (char *)&v13 + 1;
    RBX::format((RBX *)&v29, "packageId=%s&promotedOnly=true&sortOrder=%s&limit=%s&cursor=%s", v5, "Desc", "10", v6);
    if ( (v11 & 1) != 0 )
    {
      *(_BYTE *)v12 = 0;
      *((_QWORD *)&v11 + 1) = 0;
    }
    else
    {
      LOWORD(v11) = 0;
    }
    std::string::reserve(&v11, 0);
    v12 = v30;
    v11 = v29;
    v29 = 0;
    v30 = 0;
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    if ( (v16 & 1) != 0 )
      goto LABEL_17;
    goto LABEL_18;
  }
  RBX::Url::urlEncode((RBX::Url *)&v16);
  if ( (v16 & 1) != 0 )
    v7 = (const char *)v18;
  else
    v7 = v17;
  RBX::format((RBX *)&v29, "packageId=%s&promotedOnly=true&sortOrder=%s&limit=%s", v7, "Desc", "10");
  if ( (v11 & 1) != 0 )
  {
    *(_BYTE *)v12 = 0;
    *((_QWORD *)&v11 + 1) = 0;
  }
  else
  {
    LOWORD(v11) = 0;
  }
  std::string::reserve(&v11, 0);
  v12 = v30;
  v11 = v29;
  v29 = 0;
  v30 = 0;
  if ( (v16 & 1) != 0 )
LABEL_17:
    operator delete(v18);
LABEL_18:
  v13 = 0;
  ptr = 0;
  strcpy((char *)&v13, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v9 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v9 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)&v16, v9);
  ReplaceTopSubdomain(v39, v19, "develop");
  BYTE1(v15[2]) = 0;
  WORD1(v15[2]) = 0;
  HIDWORD(v15[2]) = 0;
  strcpy((char *)v15, " /v1/package/inf");
  v27 = 0;
  v28 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v29);
  RBX::Url::asString(this);
  if ( (v37 & 1) != 0 )
  {
    operator delete(v38);
    if ( (v35 & 1) == 0 )
    {
LABEL_23:
      if ( (v33 & 1) == 0 )
        goto LABEL_24;
      goto LABEL_40;
    }
  }
  else if ( (v35 & 1) == 0 )
  {
    goto LABEL_23;
  }
  operator delete(v36);
  if ( (v33 & 1) == 0 )
  {
LABEL_24:
    if ( (v31 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v34);
  if ( (v31 & 1) == 0 )
  {
LABEL_25:
    if ( (v29 & 1) == 0 )
      goto LABEL_26;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_26:
    if ( (v27 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_27:
    if ( ((__int64)v15[0] & 1) == 0 )
      goto LABEL_28;
    goto LABEL_44;
  }
LABEL_43:
  operator delete(v28);
  if ( ((__int64)v15[0] & 1) == 0 )
  {
LABEL_28:
    if ( (v39[0] & 1) == 0 )
      goto LABEL_29;
    goto LABEL_45;
  }
LABEL_44:
  operator delete(v15[2]);
  if ( (v39[0] & 1) == 0 )
  {
LABEL_29:
    if ( (v25 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_46;
  }
LABEL_45:
  operator delete(v40);
  if ( (v25 & 1) == 0 )
  {
LABEL_30:
    if ( (v23 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_47;
  }
LABEL_46:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_31:
    if ( (v21 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_48;
  }
LABEL_47:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_32:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_33;
    goto LABEL_49;
  }
LABEL_48:
  operator delete(v22);
  if ( (v19[0] & 1) == 0 )
  {
LABEL_33:
    if ( (v16 & 1) == 0 )
      goto LABEL_34;
    goto LABEL_50;
  }
LABEL_49:
  operator delete(v20);
  if ( (v16 & 1) == 0 )
  {
LABEL_34:
    if ( (v13 & 1) == 0 )
      goto LABEL_35;
LABEL_51:
    operator delete(ptr);
    if ( (v11 & 1) == 0 )
      return this;
    goto LABEL_36;
  }
LABEL_50:
  operator delete(v18);
  if ( (v13 & 1) != 0 )
    goto LABEL_51;
LABEL_35:
  if ( (v11 & 1) != 0 )
LABEL_36:
    operator delete(v12);
  return this;
}


// Address: 0x1b179e0 | Name: _ZN25ApiPackageUrlConstruction30constructSetPackageMetadataUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEl
RBX::Url *__fastcall ApiPackageUrlConstruction::constructSetPackageMetadataUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const std::string *BaseURL; // rax
  const char *v5; // rax
  const char *v6; // rbx
  _BYTE v8[16]; // [rsp+60h] [rbp-138h] BYREF
  void *v9; // [rsp+70h] [rbp-128h]
  _BYTE v10[16]; // [rsp+78h] [rbp-120h] BYREF
  void *v11; // [rsp+88h] [rbp-110h]
  _BYTE v12[16]; // [rsp+90h] [rbp-108h] BYREF
  void *v13; // [rsp+A0h] [rbp-F8h]
  _BYTE v14[16]; // [rsp+A8h] [rbp-F0h] BYREF
  void *v15; // [rsp+B8h] [rbp-E0h]
  char v16; // [rsp+C0h] [rbp-D8h]
  void *v17; // [rsp+D0h] [rbp-C8h]
  char v18; // [rsp+D8h] [rbp-C0h]
  void *v19; // [rsp+E8h] [rbp-B0h]
  char v20; // [rsp+F0h] [rbp-A8h]
  void *v21; // [rsp+100h] [rbp-98h]
  _BYTE v22[16]; // [rsp+108h] [rbp-90h] BYREF
  void *v23; // [rsp+118h] [rbp-80h]
  char v24; // [rsp+120h] [rbp-78h]
  void *v25; // [rsp+130h] [rbp-68h]
  char v26; // [rsp+138h] [rbp-60h]
  void *v27; // [rsp+148h] [rbp-50h]
  char v28; // [rsp+150h] [rbp-48h]
  void *v29; // [rsp+160h] [rbp-38h]
  char v30; // [rsp+168h] [rbp-30h]
  void *v31; // [rsp+178h] [rbp-20h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v5 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v5 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v12, v5);
  ReplaceTopSubdomain(v10, v14, "develop");
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v6 = *(const char **)(a2 + 16);
  else
    v6 = (const char *)(a2 + 1);
  RBX::format((RBX *)v8, "/v1/packages/assets/%s/versions/%lld", v6, a3);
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
      goto LABEL_22;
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
LABEL_23:
    operator delete(v25);
    if ( (v22[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_24;
  }
LABEL_22:
  operator delete(v27);
  if ( (v24 & 1) != 0 )
    goto LABEL_23;
LABEL_11:
  if ( (v22[0] & 1) == 0 )
    goto LABEL_12;
LABEL_24:
  operator delete(v23);
LABEL_12:
  if ( (v8[0] & 1) != 0 )
  {
    operator delete(v9);
    if ( (v10[0] & 1) == 0 )
    {
LABEL_14:
      if ( (v20 & 1) == 0 )
        goto LABEL_15;
      goto LABEL_27;
    }
  }
  else if ( (v10[0] & 1) == 0 )
  {
    goto LABEL_14;
  }
  operator delete(v11);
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
    if ( (v16 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v19);
  if ( (v16 & 1) == 0 )
  {
LABEL_17:
    if ( (v14[0] & 1) == 0 )
      goto LABEL_18;
LABEL_30:
    operator delete(v15);
    if ( (v12[0] & 1) == 0 )
      return this;
LABEL_31:
    operator delete(v13);
    return this;
  }
LABEL_29:
  operator delete(v17);
  if ( (v14[0] & 1) != 0 )
    goto LABEL_30;
LABEL_18:
  if ( (v12[0] & 1) != 0 )
    goto LABEL_31;
  return this;
}


// Address: 0x1b17f90 | Name: _ZN25ApiPackageUrlConstruction30constructGetPackageMetadataUrlEv
ApiPackageUrlConstruction *__fastcall ApiPackageUrlConstruction::constructGetPackageMetadataUrl(
        ApiPackageUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  _BYTE v4[16]; // [rsp+60h] [rbp-128h] BYREF
  void *v5; // [rsp+70h] [rbp-118h]
  _BYTE v6[16]; // [rsp+78h] [rbp-110h] BYREF
  void *v7; // [rsp+88h] [rbp-100h]
  _BYTE v8[16]; // [rsp+90h] [rbp-F8h] BYREF
  void *v9; // [rsp+A0h] [rbp-E8h]
  _BYTE v10[16]; // [rsp+A8h] [rbp-E0h] BYREF
  void *v11; // [rsp+B8h] [rbp-D0h]
  char v12; // [rsp+C0h] [rbp-C8h]
  void *v13; // [rsp+D0h] [rbp-B8h]
  char v14; // [rsp+D8h] [rbp-B0h]
  void *v15; // [rsp+E8h] [rbp-A0h]
  char v16; // [rsp+F0h] [rbp-98h]
  void *v17; // [rsp+100h] [rbp-88h]
  _BYTE v18[16]; // [rsp+108h] [rbp-80h] BYREF
  void *v19; // [rsp+118h] [rbp-70h]
  char v20; // [rsp+120h] [rbp-68h]
  void *v21; // [rsp+130h] [rbp-58h]
  char v22; // [rsp+138h] [rbp-50h]
  void *v23; // [rsp+148h] [rbp-40h]
  char v24; // [rsp+150h] [rbp-38h]
  void *v25; // [rsp+160h] [rbp-28h]
  char v26; // [rsp+168h] [rbp-20h]
  void *v27; // [rsp+178h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v8, v2);
  ReplaceTopSubdomain(v6, v10, "develop");
  RBX::format((RBX *)v4, "/v1/packages/assets/versions/metadata/get");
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
      goto LABEL_19;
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
LABEL_20:
    operator delete(v21);
    if ( (v18[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_21;
  }
LABEL_19:
  operator delete(v23);
  if ( (v20 & 1) != 0 )
    goto LABEL_20;
LABEL_8:
  if ( (v18[0] & 1) == 0 )
    goto LABEL_9;
LABEL_21:
  operator delete(v19);
LABEL_9:
  if ( (v4[0] & 1) != 0 )
  {
    operator delete(v5);
    if ( (v6[0] & 1) == 0 )
    {
LABEL_11:
      if ( (v16 & 1) == 0 )
        goto LABEL_12;
      goto LABEL_24;
    }
  }
  else if ( (v6[0] & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v7);
  if ( (v16 & 1) == 0 )
  {
LABEL_12:
    if ( (v14 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_13:
    if ( (v12 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_14:
    if ( (v10[0] & 1) == 0 )
      goto LABEL_15;
LABEL_27:
    operator delete(v11);
    if ( (v8[0] & 1) == 0 )
      return this;
LABEL_28:
    operator delete(v9);
    return this;
  }
LABEL_26:
  operator delete(v13);
  if ( (v10[0] & 1) != 0 )
    goto LABEL_27;
LABEL_15:
  if ( (v8[0] & 1) != 0 )
    goto LABEL_28;
  return this;
}


// Address: 0x1b18520 | Name: _ZN25ApiPackageUrlConstruction29constructNewPackagePublishUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiPackageUrlConstruction::constructNewPackagePublishUrl(RBX::Url *this, __int64 a2)
{
  const char *v2; // rcx
  const std::string *BaseURL; // rax
  const char *v4; // rax
  void *v6[3]; // [rsp+0h] [rbp-188h] BYREF
  __int128 v7; // [rsp+20h] [rbp-168h] BYREF
  void *v8; // [rsp+30h] [rbp-158h]
  __int128 v9; // [rsp+40h] [rbp-148h]
  void *v10; // [rsp+50h] [rbp-138h]
  _BYTE v11[16]; // [rsp+60h] [rbp-128h] BYREF
  void *v12; // [rsp+70h] [rbp-118h]
  _BYTE v13[16]; // [rsp+78h] [rbp-110h] BYREF
  void *ptr; // [rsp+88h] [rbp-100h]
  _BYTE v15[16]; // [rsp+90h] [rbp-F8h] BYREF
  void *v16; // [rsp+A0h] [rbp-E8h]
  _BYTE v17[16]; // [rsp+A8h] [rbp-E0h] BYREF
  void *v18; // [rsp+B8h] [rbp-D0h]
  char v19; // [rsp+C0h] [rbp-C8h]
  void *v20; // [rsp+D0h] [rbp-B8h]
  char v21; // [rsp+D8h] [rbp-B0h]
  void *v22; // [rsp+E8h] [rbp-A0h]
  char v23; // [rsp+F0h] [rbp-98h]
  void *v24; // [rsp+100h] [rbp-88h]
  _BYTE v25[16]; // [rsp+108h] [rbp-80h] BYREF
  void *v26; // [rsp+118h] [rbp-70h]
  char v27; // [rsp+120h] [rbp-68h]
  void *v28; // [rsp+130h] [rbp-58h]
  char v29; // [rsp+138h] [rbp-50h]
  void *v30; // [rsp+148h] [rbp-40h]
  char v31; // [rsp+150h] [rbp-38h]
  void *v32; // [rsp+160h] [rbp-28h]
  char v33; // [rsp+168h] [rbp-20h]
  void *v34; // [rsp+178h] [rbp-10h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  RBX::format((RBX *)v13, "action=CreatePackage&name=%s", v2);
  v7 = 0;
  v8 = 0;
  strcpy((char *)&v7, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v4 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v4 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v15, v4);
  ReplaceTopSubdomain(v11, v17, "www");
  HIBYTE(v6[2]) = 0;
  strcpy((char *)v6, "*/ide/publish/newmodel");
  v9 = 0;
  v10 = 0;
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
      goto LABEL_26;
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
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_11:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v28);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v26);
  if ( (v9 & 1) == 0 )
  {
LABEL_13:
    if ( ((__int64)v6[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v10);
  if ( ((__int64)v6[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v6[2]);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v23 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v12);
  if ( (v23 & 1) == 0 )
  {
LABEL_16:
    if ( (v21 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_17:
    if ( (v19 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_18:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v20);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v18);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v7 & 1) == 0 )
      goto LABEL_21;
LABEL_37:
    operator delete(v8);
    if ( (v13[0] & 1) == 0 )
      return this;
    goto LABEL_22;
  }
LABEL_36:
  operator delete(v16);
  if ( (v7 & 1) != 0 )
    goto LABEL_37;
LABEL_21:
  if ( (v13[0] & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return this;
}


// Address: 0x1b18ae0 | Name: _ZN25ApiPackageUrlConstruction26constructPackagePublishUrlEv
ApiPackageUrlConstruction *__fastcall ApiPackageUrlConstruction::constructPackagePublishUrl(
        ApiPackageUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  void *v4[3]; // [rsp+0h] [rbp-188h] BYREF
  __int128 v5; // [rsp+20h] [rbp-168h] BYREF
  void *ptr; // [rsp+30h] [rbp-158h]
  __int128 v7; // [rsp+40h] [rbp-148h]
  void *v8; // [rsp+50h] [rbp-138h]
  __int128 v9; // [rsp+60h] [rbp-128h]
  void *v10; // [rsp+70h] [rbp-118h]
  _BYTE v11[16]; // [rsp+78h] [rbp-110h] BYREF
  void *v12; // [rsp+88h] [rbp-100h]
  _BYTE v13[16]; // [rsp+90h] [rbp-F8h] BYREF
  void *v14; // [rsp+A0h] [rbp-E8h]
  _BYTE v15[16]; // [rsp+A8h] [rbp-E0h] BYREF
  void *v16; // [rsp+B8h] [rbp-D0h]
  char v17; // [rsp+C0h] [rbp-C8h]
  void *v18; // [rsp+D0h] [rbp-B8h]
  char v19; // [rsp+D8h] [rbp-B0h]
  void *v20; // [rsp+E8h] [rbp-A0h]
  char v21; // [rsp+F0h] [rbp-98h]
  void *v22; // [rsp+100h] [rbp-88h]
  _BYTE v23[16]; // [rsp+108h] [rbp-80h] BYREF
  void *v24; // [rsp+118h] [rbp-70h]
  char v25; // [rsp+120h] [rbp-68h]
  void *v26; // [rsp+130h] [rbp-58h]
  char v27; // [rsp+138h] [rbp-50h]
  void *v28; // [rsp+148h] [rbp-40h]
  char v29; // [rsp+150h] [rbp-38h]
  void *v30; // [rsp+160h] [rbp-28h]
  char v31; // [rsp+168h] [rbp-20h]
  void *v32; // [rsp+178h] [rbp-10h]

  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v13, v2);
  ReplaceTopSubdomain(v11, v15, "www");
  HIBYTE(v4[2]) = 0;
  strcpy((char *)v4, "*/ide/publish/newmodel");
  v9 = 0;
  v10 = 0;
  v7 = 0;
  v8 = 0;
  RBX::Url::fromComponents((RBX::Url *)v23);
  RBX::Url::asString(this);
  if ( (v31 & 1) != 0 )
  {
    operator delete(v32);
    if ( (v29 & 1) == 0 )
    {
LABEL_6:
      if ( (v27 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_23;
    }
  }
  else if ( (v29 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_7:
    if ( (v25 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_8:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v26);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v24);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v8);
  if ( (v9 & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v10);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v4[2]);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_13:
    if ( (v21 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v12);
  if ( (v21 & 1) == 0 )
  {
LABEL_14:
    if ( (v19 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_15:
    if ( (v17 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_16:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v18);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_18;
LABEL_34:
    operator delete(v14);
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_19;
  }
LABEL_33:
  operator delete(v16);
  if ( (v13[0] & 1) != 0 )
    goto LABEL_34;
LABEL_18:
  if ( (v5 & 1) != 0 )
LABEL_19:
    operator delete(ptr);
  return this;
}


// Address: 0x1b19080 | Name: _ZN25ApiPackageUrlConstruction32constructPackageDirectPublishUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiPackageUrlConstruction::constructPackageDirectPublishUrl(RBX::Url *this, __int64 a2)
{
  __int64 v2; // rcx
  const std::string *BaseURL; // rax
  const char *v4; // rax
  void *v6[3]; // [rsp+0h] [rbp-188h] BYREF
  __int128 v7; // [rsp+20h] [rbp-168h] BYREF
  void *v8; // [rsp+30h] [rbp-158h]
  __int128 v9; // [rsp+40h] [rbp-148h]
  void *v10; // [rsp+50h] [rbp-138h]
  _BYTE v11[16]; // [rsp+60h] [rbp-128h] BYREF
  void *v12; // [rsp+70h] [rbp-118h]
  _BYTE v13[16]; // [rsp+78h] [rbp-110h] BYREF
  void *ptr; // [rsp+88h] [rbp-100h]
  _BYTE v15[16]; // [rsp+90h] [rbp-F8h] BYREF
  void *v16; // [rsp+A0h] [rbp-E8h]
  _BYTE v17[16]; // [rsp+A8h] [rbp-E0h] BYREF
  void *v18; // [rsp+B8h] [rbp-D0h]
  char v19; // [rsp+C0h] [rbp-C8h]
  void *v20; // [rsp+D0h] [rbp-B8h]
  char v21; // [rsp+D8h] [rbp-B0h]
  void *v22; // [rsp+E8h] [rbp-A0h]
  char v23; // [rsp+F0h] [rbp-98h]
  void *v24; // [rsp+100h] [rbp-88h]
  _BYTE v25[16]; // [rsp+108h] [rbp-80h] BYREF
  void *v26; // [rsp+118h] [rbp-70h]
  char v27; // [rsp+120h] [rbp-68h]
  void *v28; // [rsp+130h] [rbp-58h]
  char v29; // [rsp+138h] [rbp-50h]
  void *v30; // [rsp+148h] [rbp-40h]
  char v31; // [rsp+150h] [rbp-38h]
  void *v32; // [rsp+160h] [rbp-28h]
  char v33; // [rsp+168h] [rbp-20h]
  void *v34; // [rsp+178h] [rbp-10h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(_QWORD *)(a2 + 16);
  else
    v2 = a2 + 1;
  RBX::format((RBX *)v13, (const char *)&stru_4743F8.children.object.pn.pi_ + 6, v2);
  v7 = 0;
  v8 = 0;
  strcpy((char *)&v7, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v4 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v4 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v15, v4);
  ReplaceTopSubdomain(v11, v17, "data");
  BYTE1(v6[2]) = 120;
  WORD1(v6[2]) = 0;
  HIDWORD(v6[2]) = 0;
  strcpy((char *)v6, "\"/Data/Upload.as");
  v9 = 0;
  v10 = 0;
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
      goto LABEL_26;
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
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_11:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v28);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v9 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v26);
  if ( (v9 & 1) == 0 )
  {
LABEL_13:
    if ( ((__int64)v6[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v10);
  if ( ((__int64)v6[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v6[2]);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v23 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v12);
  if ( (v23 & 1) == 0 )
  {
LABEL_16:
    if ( (v21 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_17:
    if ( (v19 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_18:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v20);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_19:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v18);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_20:
    if ( (v7 & 1) == 0 )
      goto LABEL_21;
LABEL_37:
    operator delete(v8);
    if ( (v13[0] & 1) == 0 )
      return this;
    goto LABEL_22;
  }
LABEL_36:
  operator delete(v16);
  if ( (v7 & 1) != 0 )
    goto LABEL_37;
LABEL_21:
  if ( (v13[0] & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return this;
}


// Address: 0x1b19630 | Name: _ZN25ApiPackageUrlConstruction26constructPackageWebPageUrlEl
ApiPackageUrlConstruction *__fastcall ApiPackageUrlConstruction::constructPackageWebPageUrl(
        ApiPackageUrlConstruction *this,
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
  ReplaceTopSubdomain(v7, v11, "www");
  RBX::format((RBX *)v5, "/library/%lld/%s", a2, "assetname");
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


// Address: 0x1b19bd0 | Name: _ZN25ApiPackageUrlConstruction36constructPackageHighestPermissionUrlEl
ApiPackageUrlConstruction *__fastcall ApiPackageUrlConstruction::constructPackageHighestPermissionUrl(
        ApiPackageUrlConstruction *this,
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
  ReplaceTopSubdomain(v7, v11, "develop");
  RBX::format((RBX *)v5, "/v1/packages/assets/%lld/highest-permission", a2);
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


// Address: 0x1b1a170 | Name: _GLOBAL__sub_I_ApiPackageUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiPackageUrlConstruction_cpp()
{
  qword_2A81358 = (__int64)boost::system::generic_category();
  qword_2A81360 = (__int64)boost::system::generic_category();
  qword_2A81368 = (__int64)boost::system::system_category();
}


