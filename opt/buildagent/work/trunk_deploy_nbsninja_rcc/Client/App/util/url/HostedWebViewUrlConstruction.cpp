// Address: 0x1af5e80 | Name: _ZN28HostedWebViewUrlConstruction18constructUploadUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructUploadUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  void *v4[3]; // [rsp+0h] [rbp-178h] BYREF
  __int128 v5; // [rsp+20h] [rbp-158h] BYREF
  void *ptr; // [rsp+30h] [rbp-148h]
  __int128 v7; // [rsp+40h] [rbp-138h]
  void *v8; // [rsp+50h] [rbp-128h]
  __int128 v9; // [rsp+60h] [rbp-118h]
  void *v10; // [rsp+70h] [rbp-108h]
  _BYTE v11[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v12; // [rsp+90h] [rbp-E8h]
  char v13; // [rsp+98h] [rbp-E0h]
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

  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v11, v2);
  BYTE1(v4[2]) = 120;
  WORD1(v4[2]) = 0;
  HIDWORD(v4[2]) = 0;
  strcpy((char *)v4, "\"/Game/Upload.as");
  v9 = 0;
  v10 = 0;
  v7 = 0;
  v8 = 0;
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
      goto LABEL_22;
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
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_8:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v22);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v8);
  if ( (v9 & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v10);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v19 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v4[2]);
  if ( (v19 & 1) == 0 )
  {
LABEL_13:
    if ( (v17 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_14:
    if ( (v15 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_15:
    if ( (v13 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_16:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_17;
LABEL_32:
    operator delete(v12);
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_18;
  }
LABEL_31:
  operator delete(v14);
  if ( (v11[0] & 1) != 0 )
    goto LABEL_32;
LABEL_17:
  if ( (v5 & 1) != 0 )
LABEL_18:
    operator delete(ptr);
  return this;
}


// Address: 0x1af63b0 | Name: _ZN28HostedWebViewUrlConstruction36DEPRECATED_constructSearchToolboxUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall HostedWebViewUrlConstruction::DEPRECATED_constructSearchToolboxUrl(RBX::Url *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  const char *v3; // rdx
  void *v5[3]; // [rsp+0h] [rbp-188h] BYREF
  __int128 v6; // [rsp+20h] [rbp-168h] BYREF
  void *ptr; // [rsp+30h] [rbp-158h]
  char v8; // [rsp+38h] [rbp-150h] BYREF
  char v9; // [rsp+39h] [rbp-14Fh] BYREF
  void *v10; // [rsp+48h] [rbp-140h]
  __int128 v11; // [rsp+50h] [rbp-138h]
  void *v12; // [rsp+60h] [rbp-128h]
  _BYTE v13[16]; // [rsp+70h] [rbp-118h] BYREF
  void *v14; // [rsp+80h] [rbp-108h]
  _BYTE v15[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v16; // [rsp+98h] [rbp-F0h]
  char v17; // [rsp+A0h] [rbp-E8h]
  void *v18; // [rsp+B0h] [rbp-D8h]
  char v19; // [rsp+B8h] [rbp-D0h]
  void *v20; // [rsp+C8h] [rbp-C0h]
  char v21; // [rsp+D0h] [rbp-B8h]
  void *v22; // [rsp+E0h] [rbp-A8h]
  char v23; // [rsp+E8h] [rbp-A0h]
  void *v24; // [rsp+F8h] [rbp-90h]
  _BYTE v25[16]; // [rsp+100h] [rbp-88h] BYREF
  void *v26; // [rsp+110h] [rbp-78h]
  char v27; // [rsp+118h] [rbp-70h]
  void *v28; // [rsp+128h] [rbp-60h]
  char v29; // [rsp+130h] [rbp-58h]
  void *v30; // [rsp+140h] [rbp-48h]
  char v31; // [rsp+148h] [rbp-40h]
  void *v32; // [rsp+158h] [rbp-30h]
  char v33; // [rsp+160h] [rbp-28h]
  void *v34; // [rsp+170h] [rbp-18h]

  v6 = 0;
  ptr = 0;
  strcpy((char *)&v6, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v15, v2);
  strcpy((char *)&v5[2] + 1, "ox");
  HIDWORD(v5[2]) = 0;
  strcpy((char *)v5, "$/ide/clienttool");
  RBX::Url::urlEncode((RBX::Url *)&v8);
  if ( (v8 & 1) != 0 )
    v3 = (const char *)v10;
  else
    v3 = &v9;
  RBX::format((RBX *)v13, "searchset=%s", v3);
  v11 = 0;
  v12 = 0;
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
    if ( (v11 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v26);
  if ( (v11 & 1) == 0 )
  {
LABEL_13:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v12);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v8 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v14);
  if ( (v8 & 1) == 0 )
  {
LABEL_15:
    if ( ((__int64)v5[0] & 1) == 0 )
      goto LABEL_16;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v10);
  if ( ((__int64)v5[0] & 1) == 0 )
  {
LABEL_16:
    if ( (v23 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v5[2]);
  if ( (v23 & 1) == 0 )
  {
LABEL_17:
    if ( (v21 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_34;
  }
LABEL_33:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_18:
    if ( (v19 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_35;
  }
LABEL_34:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_19:
    if ( (v17 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_36;
  }
LABEL_35:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_20:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_21;
LABEL_37:
    operator delete(v16);
    if ( (v6 & 1) == 0 )
      return this;
    goto LABEL_22;
  }
LABEL_36:
  operator delete(v18);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_37;
LABEL_21:
  if ( (v6 & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return this;
}


// Address: 0x1af6970 | Name: _ZN28HostedWebViewUrlConstruction34DEPRECATED_constructViewToolboxUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::DEPRECATED_constructViewToolboxUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  char *v4; // [rsp+30h] [rbp-148h]
  _BYTE v5[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v6; // [rsp+90h] [rbp-E8h]
  char v7; // [rsp+98h] [rbp-E0h]
  void *v8; // [rsp+A8h] [rbp-D0h]
  char v9; // [rsp+B0h] [rbp-C8h]
  void *v10; // [rsp+C0h] [rbp-B8h]
  char v11; // [rsp+C8h] [rbp-B0h]
  void *v12; // [rsp+D8h] [rbp-A0h]
  char v13; // [rsp+E0h] [rbp-98h]
  void *v14; // [rsp+F0h] [rbp-88h]
  _BYTE v15[16]; // [rsp+F8h] [rbp-80h] BYREF
  void *v16; // [rsp+108h] [rbp-70h]
  char v17; // [rsp+110h] [rbp-68h]
  void *v18; // [rsp+120h] [rbp-58h]
  char v19; // [rsp+128h] [rbp-50h]
  void *v20; // [rsp+138h] [rbp-40h]
  char v21; // [rsp+140h] [rbp-38h]
  void *v22; // [rsp+150h] [rbp-28h]
  char v23; // [rsp+158h] [rbp-20h]
  void *v24; // [rsp+168h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v5, v2);
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/IDE/ClientToolbox.aspx");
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
      goto LABEL_17;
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
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_20;
LABEL_19:
    operator delete(v16);
    goto LABEL_20;
  }
LABEL_18:
  operator delete(v18);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_19;
LABEL_20:
  operator delete(v4);
  if ( (v13 & 1) == 0 )
  {
    if ( (v11 & 1) != 0 )
      goto LABEL_22;
LABEL_11:
    if ( (v9 & 1) != 0 )
      goto LABEL_23;
LABEL_12:
    if ( (v7 & 1) != 0 )
      goto LABEL_24;
    goto LABEL_13;
  }
  operator delete(v14);
  if ( (v11 & 1) == 0 )
    goto LABEL_11;
LABEL_22:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
    goto LABEL_12;
LABEL_23:
  operator delete(v10);
  if ( (v7 & 1) != 0 )
  {
LABEL_24:
    operator delete(v8);
    if ( (v5[0] & 1) != 0 )
      goto LABEL_25;
    return this;
  }
LABEL_13:
  if ( (v5[0] & 1) != 0 )
LABEL_25:
    operator delete(v6);
  return this;
}


// Address: 0x1af6ed0 | Name: _ZN28HostedWebViewUrlConstruction21constructPublishAsUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructPublishAsUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  _BYTE v4[16]; // [rsp+70h] [rbp-F8h] BYREF
  void *v5; // [rsp+80h] [rbp-E8h]
  char v6; // [rsp+88h] [rbp-E0h]
  void *v7; // [rsp+98h] [rbp-D0h]
  char v8; // [rsp+A0h] [rbp-C8h]
  void *v9; // [rsp+B0h] [rbp-B8h]
  char v10; // [rsp+B8h] [rbp-B0h]
  void *v11; // [rsp+C8h] [rbp-A0h]
  char v12; // [rsp+D0h] [rbp-98h]
  void *v13; // [rsp+E0h] [rbp-88h]
  _BYTE v14[16]; // [rsp+E8h] [rbp-80h] BYREF
  void *v15; // [rsp+F8h] [rbp-70h]
  char v16; // [rsp+100h] [rbp-68h]
  void *v17; // [rsp+110h] [rbp-58h]
  char v18; // [rsp+118h] [rbp-50h]
  void *v19; // [rsp+128h] [rbp-40h]
  char v20; // [rsp+130h] [rbp-38h]
  void *v21; // [rsp+140h] [rbp-28h]
  char v22; // [rsp+148h] [rbp-20h]
  void *v23; // [rsp+158h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v4, v2);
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
      goto LABEL_17;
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
LABEL_18:
    operator delete(v17);
    if ( (v14[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_19;
  }
LABEL_17:
  operator delete(v19);
  if ( (v16 & 1) != 0 )
    goto LABEL_18;
LABEL_8:
  if ( (v14[0] & 1) == 0 )
    goto LABEL_9;
LABEL_19:
  operator delete(v15);
LABEL_9:
  if ( (v12 & 1) != 0 )
  {
    operator delete(v13);
    if ( (v10 & 1) == 0 )
    {
LABEL_11:
      if ( (v8 & 1) == 0 )
        goto LABEL_12;
      goto LABEL_22;
    }
  }
  else if ( (v10 & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_12:
    if ( (v6 & 1) == 0 )
      goto LABEL_13;
LABEL_23:
    operator delete(v7);
    if ( (v4[0] & 1) == 0 )
      return this;
LABEL_24:
    operator delete(v5);
    return this;
  }
LABEL_22:
  operator delete(v9);
  if ( (v6 & 1) != 0 )
    goto LABEL_23;
LABEL_13:
  if ( (v4[0] & 1) != 0 )
    goto LABEL_24;
  return this;
}


// Address: 0x1af73f0 | Name: _ZN28HostedWebViewUrlConstruction32DEPRECATED_constructUploadIdeUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::DEPRECATED_constructUploadIdeUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  void *v4[3]; // [rsp+0h] [rbp-178h] BYREF
  __int128 v5; // [rsp+20h] [rbp-158h] BYREF
  void *ptr; // [rsp+30h] [rbp-148h]
  __int128 v7; // [rsp+40h] [rbp-138h]
  void *v8; // [rsp+50h] [rbp-128h]
  __int128 v9; // [rsp+60h] [rbp-118h]
  void *v10; // [rsp+70h] [rbp-108h]
  _BYTE v11[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v12; // [rsp+90h] [rbp-E8h]
  char v13; // [rsp+98h] [rbp-E0h]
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

  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v11, v2);
  BYTE1(v4[2]) = 0;
  WORD1(v4[2]) = 0;
  HIDWORD(v4[2]) = 0;
  strcpy((char *)v4, " /IDE/Upload.asp");
  v9 = 0;
  v10 = 0;
  v7 = 0;
  v8 = 0;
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
      goto LABEL_22;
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
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_8:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v22);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v8);
  if ( (v9 & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v10);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v19 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v4[2]);
  if ( (v19 & 1) == 0 )
  {
LABEL_13:
    if ( (v17 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_14:
    if ( (v15 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_15:
    if ( (v13 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_16:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_17;
LABEL_32:
    operator delete(v12);
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_18;
  }
LABEL_31:
  operator delete(v14);
  if ( (v11[0] & 1) != 0 )
    goto LABEL_32;
LABEL_17:
  if ( (v5 & 1) != 0 )
LABEL_18:
    operator delete(ptr);
  return this;
}


// Address: 0x1af7910 | Name: _ZN28HostedWebViewUrlConstruction25constructPublishGameAsUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructPublishGameAsUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  void *v4[3]; // [rsp+0h] [rbp-178h] BYREF
  __int128 v5; // [rsp+20h] [rbp-158h] BYREF
  void *ptr; // [rsp+30h] [rbp-148h]
  __int128 v7; // [rsp+40h] [rbp-138h]
  void *v8; // [rsp+50h] [rbp-128h]
  __int128 v9; // [rsp+60h] [rbp-118h]
  void *v10; // [rsp+70h] [rbp-108h]
  _BYTE v11[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v12; // [rsp+90h] [rbp-E8h]
  char v13; // [rsp+98h] [rbp-E0h]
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

  v5 = 0;
  ptr = 0;
  strcpy((char *)&v5, "\nhttps");
  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v11, v2);
  strcpy((char *)&v4[2] + 1, "as");
  HIDWORD(v4[2]) = 0;
  strcpy((char *)v4, "$/IDE/publishgam");
  v9 = 0;
  v10 = 0;
  v7 = 0;
  v8 = 0;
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
      goto LABEL_22;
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
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_8:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v7 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v22);
  if ( (v7 & 1) == 0 )
  {
LABEL_10:
    if ( (v9 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v8);
  if ( (v9 & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v10);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v19 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v4[2]);
  if ( (v19 & 1) == 0 )
  {
LABEL_13:
    if ( (v17 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_14:
    if ( (v15 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_15:
    if ( (v13 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_16:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_17;
LABEL_32:
    operator delete(v12);
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_18;
  }
LABEL_31:
  operator delete(v14);
  if ( (v11[0] & 1) != 0 )
    goto LABEL_32;
LABEL_17:
  if ( (v5 & 1) != 0 )
LABEL_18:
    operator delete(ptr);
  return this;
}


// Address: 0x1af7e40 | Name: _ZN28HostedWebViewUrlConstruction27constructImportAnimationUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructImportAnimationUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  char *v4; // [rsp+30h] [rbp-148h]
  _BYTE v5[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v6; // [rsp+90h] [rbp-E8h]
  char v7; // [rsp+98h] [rbp-E0h]
  void *v8; // [rsp+A8h] [rbp-D0h]
  char v9; // [rsp+B0h] [rbp-C8h]
  void *v10; // [rsp+C0h] [rbp-B8h]
  char v11; // [rsp+C8h] [rbp-B0h]
  void *v12; // [rsp+D8h] [rbp-A0h]
  char v13; // [rsp+E0h] [rbp-98h]
  void *v14; // [rsp+F0h] [rbp-88h]
  _BYTE v15[16]; // [rsp+F8h] [rbp-80h] BYREF
  void *v16; // [rsp+108h] [rbp-70h]
  char v17; // [rsp+110h] [rbp-68h]
  void *v18; // [rsp+120h] [rbp-58h]
  char v19; // [rsp+128h] [rbp-50h]
  void *v20; // [rsp+138h] [rbp-40h]
  char v21; // [rsp+140h] [rbp-38h]
  void *v22; // [rsp+150h] [rbp-28h]
  char v23; // [rsp+158h] [rbp-20h]
  void *v24; // [rsp+168h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v5, v2);
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/studio/animations/import");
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
      goto LABEL_17;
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
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_20;
LABEL_19:
    operator delete(v16);
    goto LABEL_20;
  }
LABEL_18:
  operator delete(v18);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_19;
LABEL_20:
  operator delete(v4);
  if ( (v13 & 1) == 0 )
  {
    if ( (v11 & 1) != 0 )
      goto LABEL_22;
LABEL_11:
    if ( (v9 & 1) != 0 )
      goto LABEL_23;
LABEL_12:
    if ( (v7 & 1) != 0 )
      goto LABEL_24;
    goto LABEL_13;
  }
  operator delete(v14);
  if ( (v11 & 1) == 0 )
    goto LABEL_11;
LABEL_22:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
    goto LABEL_12;
LABEL_23:
  operator delete(v10);
  if ( (v7 & 1) != 0 )
  {
LABEL_24:
    operator delete(v8);
    if ( (v5[0] & 1) != 0 )
      goto LABEL_25;
    return this;
  }
LABEL_13:
  if ( (v5[0] & 1) != 0 )
LABEL_25:
    operator delete(v6);
  return this;
}


// Address: 0x1af83a0 | Name: _ZN28HostedWebViewUrlConstruction39constructImportAnimationWithUniverseUrlEl
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructImportAnimationWithUniverseUrl(
        HostedWebViewUrlConstruction *this,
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
  strcpy(v6, "/studio/animations/import");
  RBX::format((RBX *)v12, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v4 = (const char *)v9;
  else
    v4 = &v8;
  RBX::format((RBX *)v14, "universeId=%s", v4);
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


// Address: 0x1af8a00 | Name: _ZN28HostedWebViewUrlConstruction25constructManagePluginsUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructManagePluginsUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  void *v4[3]; // [rsp+18h] [rbp-150h] BYREF
  __int128 v5; // [rsp+30h] [rbp-138h]
  void *v6; // [rsp+40h] [rbp-128h]
  __int128 v7; // [rsp+50h] [rbp-118h]
  void *v8; // [rsp+60h] [rbp-108h]
  _BYTE v9[16]; // [rsp+70h] [rbp-F8h] BYREF
  void *v10; // [rsp+80h] [rbp-E8h]
  char v11; // [rsp+88h] [rbp-E0h]
  void *v12; // [rsp+98h] [rbp-D0h]
  char v13; // [rsp+A0h] [rbp-C8h]
  void *v14; // [rsp+B0h] [rbp-B8h]
  char v15; // [rsp+B8h] [rbp-B0h]
  void *v16; // [rsp+C8h] [rbp-A0h]
  char v17; // [rsp+D0h] [rbp-98h]
  void *v18; // [rsp+E0h] [rbp-88h]
  _BYTE v19[16]; // [rsp+E8h] [rbp-80h] BYREF
  void *v20; // [rsp+F8h] [rbp-70h]
  char v21; // [rsp+100h] [rbp-68h]
  void *v22; // [rsp+110h] [rbp-58h]
  char v23; // [rsp+118h] [rbp-50h]
  void *v24; // [rsp+128h] [rbp-40h]
  char v25; // [rsp+130h] [rbp-38h]
  void *v26; // [rsp+140h] [rbp-28h]
  char v27; // [rsp+148h] [rbp-20h]
  void *v28; // [rsp+158h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v9, v2);
  strcpy((char *)v4, ",/studio/plugins/manage");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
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
      goto LABEL_20;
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
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_8:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v22);
  if ( (v19[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v5 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v20);
  if ( (v5 & 1) == 0 )
  {
LABEL_10:
    if ( (v7 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v4[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v8);
  if ( ((__int64)v4[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v17 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v4[2]);
  if ( (v17 & 1) == 0 )
  {
LABEL_13:
    if ( (v15 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_14:
    if ( (v13 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_15:
    if ( (v11 & 1) == 0 )
      goto LABEL_16;
LABEL_29:
    operator delete(v12);
    if ( (v9[0] & 1) == 0 )
      return this;
LABEL_30:
    operator delete(v10);
    return this;
  }
LABEL_28:
  operator delete(v14);
  if ( (v11 & 1) != 0 )
    goto LABEL_29;
LABEL_16:
  if ( (v9[0] & 1) != 0 )
    goto LABEL_30;
  return this;
}


// Address: 0x1af8f20 | Name: _ZN28HostedWebViewUrlConstruction28constructPublishAnimationUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructPublishAnimationUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  char *v4; // [rsp+30h] [rbp-148h]
  _BYTE v5[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v6; // [rsp+90h] [rbp-E8h]
  char v7; // [rsp+98h] [rbp-E0h]
  void *v8; // [rsp+A8h] [rbp-D0h]
  char v9; // [rsp+B0h] [rbp-C8h]
  void *v10; // [rsp+C0h] [rbp-B8h]
  char v11; // [rsp+C8h] [rbp-B0h]
  void *v12; // [rsp+D8h] [rbp-A0h]
  char v13; // [rsp+E0h] [rbp-98h]
  void *v14; // [rsp+F0h] [rbp-88h]
  _BYTE v15[16]; // [rsp+F8h] [rbp-80h] BYREF
  void *v16; // [rsp+108h] [rbp-70h]
  char v17; // [rsp+110h] [rbp-68h]
  void *v18; // [rsp+120h] [rbp-58h]
  char v19; // [rsp+128h] [rbp-50h]
  void *v20; // [rsp+138h] [rbp-40h]
  char v21; // [rsp+140h] [rbp-38h]
  void *v22; // [rsp+150h] [rbp-28h]
  char v23; // [rsp+158h] [rbp-20h]
  void *v24; // [rsp+168h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v5, v2);
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/studio/animations/publish");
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
      goto LABEL_17;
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
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_20;
LABEL_19:
    operator delete(v16);
    goto LABEL_20;
  }
LABEL_18:
  operator delete(v18);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_19;
LABEL_20:
  operator delete(v4);
  if ( (v13 & 1) == 0 )
  {
    if ( (v11 & 1) != 0 )
      goto LABEL_22;
LABEL_11:
    if ( (v9 & 1) != 0 )
      goto LABEL_23;
LABEL_12:
    if ( (v7 & 1) != 0 )
      goto LABEL_24;
    goto LABEL_13;
  }
  operator delete(v14);
  if ( (v11 & 1) == 0 )
    goto LABEL_11;
LABEL_22:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
    goto LABEL_12;
LABEL_23:
  operator delete(v10);
  if ( (v7 & 1) != 0 )
  {
LABEL_24:
    operator delete(v8);
    if ( (v5[0] & 1) != 0 )
      goto LABEL_25;
    return this;
  }
LABEL_13:
  if ( (v5[0] & 1) != 0 )
LABEL_25:
    operator delete(v6);
  return this;
}


// Address: 0x1af9480 | Name: _ZN28HostedWebViewUrlConstruction40constructPublishAnimationWithUniverseUrlEl
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructPublishAnimationWithUniverseUrl(
        HostedWebViewUrlConstruction *this,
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
  strcpy(v6, "/studio/animations/publish");
  RBX::format((RBX *)v12, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v4 = (const char *)v9;
  else
    v4 = &v8;
  RBX::format((RBX *)v14, "universeId=%s", v4);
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


// Address: 0x1af9ae0 | Name: _ZN28HostedWebViewUrlConstruction16constructSaveUrlENSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall HostedWebViewUrlConstruction::constructSaveUrl(RBX::Url *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  const char *v3; // rdx
  char v5; // [rsp+38h] [rbp-150h] BYREF
  char v6; // [rsp+39h] [rbp-14Fh] BYREF
  void *v7; // [rsp+48h] [rbp-140h]
  __int128 v8; // [rsp+50h] [rbp-138h]
  void *v9; // [rsp+60h] [rbp-128h]
  _BYTE v10[16]; // [rsp+70h] [rbp-118h] BYREF
  void *v11; // [rsp+80h] [rbp-108h]
  _BYTE v12[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v13; // [rsp+98h] [rbp-F0h]
  char v14; // [rsp+A0h] [rbp-E8h]
  void *v15; // [rsp+B0h] [rbp-D8h]
  char v16; // [rsp+B8h] [rbp-D0h]
  void *v17; // [rsp+C8h] [rbp-C0h]
  char v18; // [rsp+D0h] [rbp-B8h]
  void *v19; // [rsp+E0h] [rbp-A8h]
  char v20; // [rsp+E8h] [rbp-A0h]
  void *v21; // [rsp+F8h] [rbp-90h]
  _BYTE v22[16]; // [rsp+100h] [rbp-88h] BYREF
  void *v23; // [rsp+110h] [rbp-78h]
  char v24; // [rsp+118h] [rbp-70h]
  void *v25; // [rsp+128h] [rbp-60h]
  char v26; // [rsp+130h] [rbp-58h]
  void *v27; // [rsp+140h] [rbp-48h]
  char v28; // [rsp+148h] [rbp-40h]
  void *v29; // [rsp+158h] [rbp-30h]
  char v30; // [rsp+160h] [rbp-28h]
  void *v31; // [rsp+170h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v12, v2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v3 = (const char *)v7;
  else
    v3 = &v6;
  RBX::format((RBX *)v10, "type=%s", v3);
  v8 = 0;
  v9 = 0;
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
      goto LABEL_23;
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
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v27);
  if ( (v24 & 1) == 0 )
  {
LABEL_11:
    if ( (v22[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v25);
  if ( (v22[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v8 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v23);
  if ( (v8 & 1) == 0 )
  {
LABEL_13:
    if ( (v10[0] & 1) == 0 )
      goto LABEL_14;
LABEL_27:
    operator delete(v11);
    if ( (v5 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_26:
  operator delete(v9);
  if ( (v10[0] & 1) != 0 )
    goto LABEL_27;
LABEL_14:
  if ( (v5 & 1) == 0 )
    goto LABEL_15;
LABEL_28:
  operator delete(v7);
LABEL_15:
  if ( (v20 & 1) != 0 )
  {
    operator delete(v21);
    if ( (v18 & 1) == 0 )
    {
LABEL_17:
      if ( (v16 & 1) == 0 )
        goto LABEL_18;
      goto LABEL_31;
    }
  }
  else if ( (v18 & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(v19);
  if ( (v16 & 1) == 0 )
  {
LABEL_18:
    if ( (v14 & 1) == 0 )
      goto LABEL_19;
LABEL_32:
    operator delete(v15);
    if ( (v12[0] & 1) == 0 )
      return this;
LABEL_33:
    operator delete(v13);
    return this;
  }
LABEL_31:
  operator delete(v17);
  if ( (v14 & 1) != 0 )
    goto LABEL_32;
LABEL_19:
  if ( (v12[0] & 1) != 0 )
    goto LABEL_33;
  return this;
}


// Address: 0x1afa0b0 | Name: _ZN28HostedWebViewUrlConstruction25constructPublishPluginUrlEv
HostedWebViewUrlConstruction *__fastcall HostedWebViewUrlConstruction::constructPublishPluginUrl(
        HostedWebViewUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  char *v4; // [rsp+30h] [rbp-148h]
  _BYTE v5[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v6; // [rsp+90h] [rbp-E8h]
  char v7; // [rsp+98h] [rbp-E0h]
  void *v8; // [rsp+A8h] [rbp-D0h]
  char v9; // [rsp+B0h] [rbp-C8h]
  void *v10; // [rsp+C0h] [rbp-B8h]
  char v11; // [rsp+C8h] [rbp-B0h]
  void *v12; // [rsp+D8h] [rbp-A0h]
  char v13; // [rsp+E0h] [rbp-98h]
  void *v14; // [rsp+F0h] [rbp-88h]
  _BYTE v15[16]; // [rsp+F8h] [rbp-80h] BYREF
  void *v16; // [rsp+108h] [rbp-70h]
  char v17; // [rsp+110h] [rbp-68h]
  void *v18; // [rsp+120h] [rbp-58h]
  char v19; // [rsp+128h] [rbp-50h]
  void *v20; // [rsp+138h] [rbp-40h]
  char v21; // [rsp+140h] [rbp-38h]
  void *v22; // [rsp+150h] [rbp-28h]
  char v23; // [rsp+158h] [rbp-20h]
  void *v24; // [rsp+168h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v5, v2);
  v4 = (char *)operator new(0x20u);
  strcpy(v4, "/studio/plugins/publish");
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
      goto LABEL_17;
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
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_20;
LABEL_19:
    operator delete(v16);
    goto LABEL_20;
  }
LABEL_18:
  operator delete(v18);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_19;
LABEL_20:
  operator delete(v4);
  if ( (v13 & 1) == 0 )
  {
    if ( (v11 & 1) != 0 )
      goto LABEL_22;
LABEL_11:
    if ( (v9 & 1) != 0 )
      goto LABEL_23;
LABEL_12:
    if ( (v7 & 1) != 0 )
      goto LABEL_24;
    goto LABEL_13;
  }
  operator delete(v14);
  if ( (v11 & 1) == 0 )
    goto LABEL_11;
LABEL_22:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
    goto LABEL_12;
LABEL_23:
  operator delete(v10);
  if ( (v7 & 1) != 0 )
  {
LABEL_24:
    operator delete(v8);
    if ( (v5[0] & 1) != 0 )
      goto LABEL_25;
    return this;
  }
LABEL_13:
  if ( (v5[0] & 1) != 0 )
LABEL_25:
    operator delete(v6);
  return this;
}


// Address: 0x1afa610 | Name: _ZN28HostedWebViewUrlConstruction18constructPluginUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall HostedWebViewUrlConstruction::constructPluginUrl(RBX::Url *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  const char *v3; // rcx
  char v5; // [rsp+18h] [rbp-170h] BYREF
  char v6; // [rsp+19h] [rbp-16Fh] BYREF
  void *v7; // [rsp+28h] [rbp-160h]
  __int128 v8; // [rsp+30h] [rbp-158h]
  void *v9; // [rsp+40h] [rbp-148h]
  __int128 v10; // [rsp+50h] [rbp-138h]
  void *v11; // [rsp+60h] [rbp-128h]
  _BYTE v12[16]; // [rsp+70h] [rbp-118h] BYREF
  void *v13; // [rsp+80h] [rbp-108h]
  _BYTE v14[16]; // [rsp+88h] [rbp-100h] BYREF
  void *v15; // [rsp+98h] [rbp-F0h]
  char v16; // [rsp+A0h] [rbp-E8h]
  void *v17; // [rsp+B0h] [rbp-D8h]
  char v18; // [rsp+B8h] [rbp-D0h]
  void *v19; // [rsp+C8h] [rbp-C0h]
  char v20; // [rsp+D0h] [rbp-B8h]
  void *v21; // [rsp+E0h] [rbp-A8h]
  char v22; // [rsp+E8h] [rbp-A0h]
  void *v23; // [rsp+F8h] [rbp-90h]
  _BYTE v24[16]; // [rsp+100h] [rbp-88h] BYREF
  void *v25; // [rsp+110h] [rbp-78h]
  char v26; // [rsp+118h] [rbp-70h]
  void *v27; // [rsp+128h] [rbp-60h]
  char v28; // [rsp+130h] [rbp-58h]
  void *v29; // [rsp+140h] [rbp-48h]
  char v30; // [rsp+148h] [rbp-40h]
  void *v31; // [rsp+158h] [rbp-30h]
  char v32; // [rsp+160h] [rbp-28h]
  void *v33; // [rsp+170h] [rbp-18h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v14, v2);
  RBX::Url::urlEncode((RBX::Url *)&v5);
  if ( (v5 & 1) != 0 )
    v3 = (const char *)v7;
  else
    v3 = &v6;
  RBX::format((RBX *)v12, "%s/%s/%s", "/library", v3, "unnamed");
  v10 = 0;
  v11 = 0;
  v8 = 0;
  v9 = 0;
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
    if ( (v8 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v25);
  if ( (v8 & 1) == 0 )
  {
LABEL_13:
    if ( (v10 & 1) == 0 )
      goto LABEL_14;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v9);
  if ( (v10 & 1) == 0 )
  {
LABEL_14:
    if ( (v12[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v11);
  if ( (v12[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v5 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v13);
  if ( (v5 & 1) == 0 )
  {
LABEL_16:
    if ( (v22 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v7);
  if ( (v22 & 1) == 0 )
  {
LABEL_17:
    if ( (v20 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_18:
    if ( (v18 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_19:
    if ( (v16 & 1) == 0 )
      goto LABEL_20;
LABEL_34:
    operator delete(v17);
    if ( (v14[0] & 1) == 0 )
      return this;
LABEL_35:
    operator delete(v15);
    return this;
  }
LABEL_33:
  operator delete(v19);
  if ( (v16 & 1) != 0 )
    goto LABEL_34;
LABEL_20:
  if ( (v14[0] & 1) != 0 )
    goto LABEL_35;
  return this;
}


// Address: 0x1afabc0 | Name: _GLOBAL__sub_I_HostedWebViewUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_HostedWebViewUrlConstruction_cpp()
{
  qword_2A7EFB0 = (__int64)boost::system::generic_category();
  qword_2A7EFB8 = (__int64)boost::system::generic_category();
  qword_2A7EFC0 = (__int64)boost::system::system_category();
  stru_2A7EFC8.value = 0;
  stru_2A7EFC8.name = "PublishPlaceToRobloxLuaPlugin";
  dword_2A7EFD8 = FLog::RegisterFlag("PublishPlaceToRobloxLuaPlugin", &stru_2A7EFC8, FastVarType::FASTVARTYPE_STATIC);
}


