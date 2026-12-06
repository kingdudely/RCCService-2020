// Address: 0x1f27fa0 | Name: _Z28GetCountersMultiIncrementUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
RBX::Url *__fastcall GetCountersMultiIncrementUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const char *v4; // rbx
  void *v6[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v7; // [rsp+20h] [rbp-F8h]
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v9; // [rsp+40h] [rbp-D8h]
  void *v10; // [rsp+50h] [rbp-C8h]
  _BYTE v11[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v12; // [rsp+70h] [rbp-A8h]
  _BYTE v13[16]; // [rsp+78h] [rbp-A0h] BYREF
  void *v14; // [rsp+88h] [rbp-90h]
  _BYTE v15[16]; // [rsp+90h] [rbp-88h] BYREF
  void *v16; // [rsp+A0h] [rbp-78h]
  char v17; // [rsp+A8h] [rbp-70h]
  void *v18; // [rsp+B8h] [rbp-60h]
  char v19; // [rsp+C0h] [rbp-58h]
  void *v20; // [rsp+D0h] [rbp-48h]
  char v21; // [rsp+D8h] [rbp-40h]
  void *v22; // [rsp+E8h] [rbp-30h]
  char v23; // [rsp+F0h] [rbp-28h]
  void *v24; // [rsp+100h] [rbp-18h]

  v7 = 0;
  ptr = 0;
  LOBYTE(v7) = 8;
  *(_DWORD *)((char *)&v7 + 1) = 1886680168;
  BYTE5(v7) = 0;
  ReplaceTopSubdomain(v13, a2, "ephemeralcounters.api");
  HIBYTE(v6[2]) = 0;
  strcpy((char *)v6, "*/v1.0/MultiIncrement/");
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v4 = *(const char **)(a3 + 16);
  else
    v4 = (const char *)(a3 + 1);
  RBX::format((RBX *)v11, "apiKey=%s", v4);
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
      goto LABEL_16;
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
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v18);
  if ( (v15[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v16);
  if ( (v9 & 1) == 0 )
  {
LABEL_10:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v10);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v6[0] & 1) == 0 )
      goto LABEL_12;
LABEL_21:
    operator delete(v6[2]);
    if ( (v13[0] & 1) == 0 )
      return this;
LABEL_22:
    operator delete(v14);
    return this;
  }
LABEL_20:
  operator delete(v12);
  if ( ((__int64)v6[0] & 1) != 0 )
    goto LABEL_21;
LABEL_12:
  if ( (v13[0] & 1) != 0 )
    goto LABEL_22;
  return this;
}


// Address: 0x1f28390 | Name: _Z19ReplaceTopSubdomainRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPKc
unsigned __int8 *__fastcall ReplaceTopSubdomain(unsigned __int8 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbx
  unsigned __int8 *v5; // r12
  __int64 v6; // rbx
  char *v7; // r13
  __int64 v8; // rdx
  unsigned __int8 *v9; // rax
  size_t v10; // rdx
  char *v11; // rax
  char *v12; // rax
  unsigned __int8 *v13; // rax
  size_t v14; // rbx
  char *v15; // rax
  char *v16; // rax

  std::string::basic_string(a1, a2);
  v4 = *a1;
  if ( (v4 & 1) != 0 )
  {
    v5 = (unsigned __int8 *)*((_QWORD *)a1 + 2);
    v6 = *((_QWORD *)a1 + 1);
  }
  else
  {
    v5 = a1 + 1;
    v6 = v4 >> 1;
  }
  v7 = (char *)&v5[v6];
  if ( v6 >= 4 )
  {
    v8 = v6;
    v9 = v5;
    do
    {
      v10 = v8 - 3;
      if ( !v10 )
        break;
      v11 = (char *)memchr(v9, 119, v10);
      if ( !v11 )
        break;
      if ( *(_DWORD *)v11 == 779581303 )
      {
        if ( v11 != v7 )
        {
          v12 = (char *)(v11 - (char *)v5);
          if ( v12 != (char *)-1LL )
          {
            std::string::replace(a1, v12, 3, a3);
            return a1;
          }
        }
        break;
      }
      v9 = (unsigned __int8 *)(v11 + 1);
      v8 = v7 - (char *)v9;
    }
    while ( v7 - (char *)v9 >= 4 );
  }
  if ( v6 >= 2 )
  {
    v13 = v5;
    do
    {
      v14 = v6 - 1;
      if ( !v14 )
        break;
      v15 = (char *)memchr(v13, 109, v14);
      if ( !v15 )
        break;
      if ( *(_WORD *)v15 == 11885 )
      {
        if ( v15 != v7 )
        {
          v16 = (char *)(v15 - (char *)v5);
          if ( v16 != (char *)-1LL )
            std::string::replace(a1, v16, 1, a3);
        }
        return a1;
      }
      v13 = (unsigned __int8 *)(v15 + 1);
      v6 = v7 - (char *)v13;
    }
    while ( v7 - (char *)v13 >= 2 );
  }
  return a1;
}


// Address: 0x1f284b0 | Name: _Z33GetCountersMultiIncrementHttpsUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
RBX::Url *__fastcall GetCountersMultiIncrementHttpsUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const char *v4; // rbx
  void *v6[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v7; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v9; // [rsp+40h] [rbp-D8h]
  void *v10; // [rsp+50h] [rbp-C8h]
  _BYTE v11[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v12; // [rsp+70h] [rbp-A8h]
  unsigned __int8 v13[16]; // [rsp+78h] [rbp-A0h] BYREF
  void *v14; // [rsp+88h] [rbp-90h]
  _BYTE v15[16]; // [rsp+90h] [rbp-88h] BYREF
  void *v16; // [rsp+A0h] [rbp-78h]
  char v17; // [rsp+A8h] [rbp-70h]
  void *v18; // [rsp+B8h] [rbp-60h]
  char v19; // [rsp+C0h] [rbp-58h]
  void *v20; // [rsp+D0h] [rbp-48h]
  char v21; // [rsp+D8h] [rbp-40h]
  void *v22; // [rsp+E8h] [rbp-30h]
  char v23; // [rsp+F0h] [rbp-28h]
  void *v24; // [rsp+100h] [rbp-18h]

  v7 = 0;
  ptr = 0;
  strcpy((char *)&v7, "\nhttps");
  ReplaceTopSubdomain(v13, a2, (__int64)"ephemeralcounters.api");
  HIBYTE(v6[2]) = 0;
  strcpy((char *)v6, "*/v1.0/MultiIncrement/");
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v4 = *(const char **)(a3 + 16);
  else
    v4 = (const char *)(a3 + 1);
  RBX::format((RBX *)v11, "apiKey=%s", v4);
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
    if ( (v9 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_21;
  }
LABEL_20:
  operator delete(v16);
  if ( (v9 & 1) == 0 )
  {
LABEL_10:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(v10);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_11:
    if ( ((__int64)v6[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_23;
  }
LABEL_22:
  operator delete(v12);
  if ( ((__int64)v6[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_13;
LABEL_24:
    operator delete(v14);
    if ( (v7 & 1) == 0 )
      return this;
    goto LABEL_14;
  }
LABEL_23:
  operator delete(v6[2]);
  if ( (v13[0] & 1) != 0 )
    goto LABEL_24;
LABEL_13:
  if ( (v7 & 1) != 0 )
LABEL_14:
    operator delete(ptr);
  return this;
}


// Address: 0x1f288a0 | Name: _Z25GetClientVersionUploadUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
RBX::Url *__fastcall GetClientVersionUploadUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const char *v4; // rbx
  char *v6; // [rsp+30h] [rbp-E8h]
  _BYTE v7[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v8; // [rsp+70h] [rbp-A8h]
  unsigned __int8 v9[16]; // [rsp+78h] [rbp-A0h] BYREF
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

  ReplaceTopSubdomain(v9, a2, (__int64)"versioncompatibility.api");
  v6 = (char *)operator new(0x20u);
  strcpy(v6, "/GetCurrentClientVersionUpload/");
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v4 = *(const char **)(a3 + 16);
  else
    v4 = (const char *)(a3 + 1);
  RBX::format((RBX *)v7, "apiKey=%s", v4);
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_6:
      if ( (v15 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_14;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_7:
    if ( (v13 & 1) == 0 )
      goto LABEL_8;
LABEL_15:
    operator delete(v14);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_16;
  }
LABEL_14:
  operator delete(v16);
  if ( (v13 & 1) != 0 )
    goto LABEL_15;
LABEL_8:
  if ( (v11[0] & 1) == 0 )
    goto LABEL_9;
LABEL_16:
  operator delete(v12);
LABEL_9:
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  operator delete(v6);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  return this;
}


// Address: 0x1f28cb0 | Name: _Z30GetClientVersionUploadHttpsUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEES7_
RBX::Url *__fastcall GetClientVersionUploadHttpsUrl(RBX::Url *this, __int64 a2, __int64 a3)
{
  const char *v4; // rbx
  char *v6; // [rsp+30h] [rbp-E8h]
  _BYTE v7[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v8; // [rsp+70h] [rbp-A8h]
  unsigned __int8 v9[16]; // [rsp+78h] [rbp-A0h] BYREF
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

  ReplaceTopSubdomain(v9, a2, (__int64)"versioncompatibility.api");
  v6 = (char *)operator new(0x20u);
  strcpy(v6, "/GetCurrentClientVersionUpload/");
  if ( (*(_BYTE *)a3 & 1) != 0 )
    v4 = *(const char **)(a3 + 16);
  else
    v4 = (const char *)(a3 + 1);
  RBX::format((RBX *)v7, "apiKey=%s", v4);
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_6:
      if ( (v15 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_14;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_7:
    if ( (v13 & 1) == 0 )
      goto LABEL_8;
LABEL_15:
    operator delete(v14);
    if ( (v11[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_16;
  }
LABEL_14:
  operator delete(v16);
  if ( (v13 & 1) != 0 )
    goto LABEL_15;
LABEL_8:
  if ( (v11[0] & 1) == 0 )
    goto LABEL_9;
LABEL_16:
  operator delete(v12);
LABEL_9:
  if ( (v7[0] & 1) != 0 )
    operator delete(v8);
  operator delete(v6);
  if ( (v9[0] & 1) != 0 )
    operator delete(v10);
  return this;
}


// Address: 0x1f290c0 | Name: _Z19GetSettingsFetchUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPKc
RBX::Url *__fastcall GetSettingsFetchUrl(RBX::Url *this, __int64 a2, const char *a3)
{
  size_t v4; // rax
  size_t v5; // r13
  char *v6; // r12
  size_t v7; // rbx
  const char *v8; // rdx
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  __int128 dest; // [rsp+0h] [rbp-158h] BYREF
  void *v13; // [rsp+10h] [rbp-148h]
  __int128 v14; // [rsp+20h] [rbp-138h] BYREF
  void *ptr; // [rsp+30h] [rbp-128h]
  __int128 v16; // [rsp+40h] [rbp-118h]
  void *v17; // [rsp+50h] [rbp-108h]
  char v18; // [rsp+58h] [rbp-100h] BYREF
  char v19; // [rsp+59h] [rbp-FFh] BYREF
  void *v20; // [rsp+68h] [rbp-F0h]
  __int128 v21; // [rsp+70h] [rbp-E8h]
  void *v22; // [rsp+80h] [rbp-D8h]
  _BYTE v23[16]; // [rsp+88h] [rbp-D0h] BYREF
  void *v24; // [rsp+98h] [rbp-C0h]
  unsigned __int8 v25[16]; // [rsp+A0h] [rbp-B8h] BYREF
  void *v26; // [rsp+B0h] [rbp-A8h]
  _BYTE v27[16]; // [rsp+B8h] [rbp-A0h] BYREF
  void *v28; // [rsp+C8h] [rbp-90h]
  char v29; // [rsp+D0h] [rbp-88h]
  void *v30; // [rsp+E0h] [rbp-78h]
  char v31; // [rsp+E8h] [rbp-70h]
  void *v32; // [rsp+F8h] [rbp-60h]
  char v33; // [rsp+100h] [rbp-58h]
  void *v34; // [rsp+110h] [rbp-48h]
  char v35; // [rsp+118h] [rbp-40h]
  void *v36; // [rsp+128h] [rbp-30h]

  v14 = 0;
  ptr = 0;
  strcpy((char *)&v14, "\nhttps");
  ReplaceTopSubdomain(v25, a2, (__int64)"clientsettingscdn");
  v17 = operator new(0x20u);
  v16 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)v17, "/v1/settings/application");
  dest = 0;
  v13 = 0;
  v4 = strlen(a3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v11 = v10;
    if ( (v16 & 1) != 0 )
    {
      operator delete(v17);
      if ( (v25[0] & 1) == 0 )
      {
LABEL_38:
        if ( (v14 & 1) == 0 )
          goto LABEL_39;
        goto LABEL_42;
      }
    }
    else if ( (v25[0] & 1) == 0 )
    {
      goto LABEL_38;
    }
    operator delete(v26);
    if ( (v14 & 1) == 0 )
LABEL_39:
      _Unwind_Resume(v11);
LABEL_42:
    operator delete(ptr);
    _Unwind_Resume(v11);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    v13 = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_6:
    memcpy(v6, a3, v5);
  v6[v5] = 0;
  RBX::Url::urlEncode((RBX::Url *)&v18);
  if ( (v18 & 1) != 0 )
    v8 = (const char *)v20;
  else
    v8 = &v19;
  RBX::format((RBX *)v23, "applicationName=%s", v8);
  v21 = 0;
  v22 = 0;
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
      goto LABEL_26;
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
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_14:
    if ( (v27[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v30);
  if ( (v27[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v21 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v28);
  if ( (v21 & 1) == 0 )
  {
LABEL_16:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v22);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v18 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v24);
  if ( (v18 & 1) == 0 )
  {
LABEL_18:
    if ( (dest & 1) == 0 )
      goto LABEL_19;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v20);
  if ( (dest & 1) == 0 )
  {
LABEL_19:
    if ( (v16 & 1) == 0 )
      goto LABEL_20;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v13);
  if ( (v16 & 1) == 0 )
  {
LABEL_20:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_21;
LABEL_34:
    operator delete(v26);
    if ( (v14 & 1) == 0 )
      return this;
    goto LABEL_22;
  }
LABEL_33:
  operator delete(v17);
  if ( (v25[0] & 1) != 0 )
    goto LABEL_34;
LABEL_21:
  if ( (v14 & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return this;
}


// Address: 0x1f29660 | Name: _Z24GetClientVersionFetchUrlRKNSt3__112basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEPKc
RBX::Url *__fastcall GetClientVersionFetchUrl(RBX::Url *this, __int64 a2, const char *a3)
{
  size_t v4; // rax
  size_t v5; // r13
  char *v6; // r12
  size_t v7; // rbx
  const char *v8; // rdx
  struct _Unwind_Exception *v10; // rax
  struct _Unwind_Exception *v11; // rbx
  __int128 dest; // [rsp+0h] [rbp-158h] BYREF
  void *v13; // [rsp+10h] [rbp-148h]
  __int128 v14; // [rsp+20h] [rbp-138h] BYREF
  void *ptr; // [rsp+30h] [rbp-128h]
  char v16; // [rsp+38h] [rbp-120h] BYREF
  char v17; // [rsp+39h] [rbp-11Fh] BYREF
  void *v18; // [rsp+48h] [rbp-110h]
  __int128 v19; // [rsp+50h] [rbp-108h]
  void *v20; // [rsp+60h] [rbp-F8h]
  __int128 v21; // [rsp+70h] [rbp-E8h]
  void *v22; // [rsp+80h] [rbp-D8h]
  _BYTE v23[16]; // [rsp+88h] [rbp-D0h] BYREF
  void *v24; // [rsp+98h] [rbp-C0h]
  unsigned __int8 v25[16]; // [rsp+A0h] [rbp-B8h] BYREF
  void *v26; // [rsp+B0h] [rbp-A8h]
  _BYTE v27[16]; // [rsp+B8h] [rbp-A0h] BYREF
  void *v28; // [rsp+C8h] [rbp-90h]
  char v29; // [rsp+D0h] [rbp-88h]
  void *v30; // [rsp+E0h] [rbp-78h]
  char v31; // [rsp+E8h] [rbp-70h]
  void *v32; // [rsp+F8h] [rbp-60h]
  char v33; // [rsp+100h] [rbp-58h]
  void *v34; // [rsp+110h] [rbp-48h]
  char v35; // [rsp+118h] [rbp-40h]
  void *v36; // [rsp+128h] [rbp-30h]

  v14 = 0;
  ptr = 0;
  strcpy((char *)&v14, "\nhttps");
  ReplaceTopSubdomain(v25, a2, (__int64)"clientsettingscdn");
  dest = 0;
  v13 = 0;
  v4 = strlen(a3);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v11 = v10;
    if ( (v25[0] & 1) != 0 )
    {
      operator delete(v26);
      if ( (v14 & 1) == 0 )
LABEL_38:
        _Unwind_Resume(v11);
    }
    else if ( (v14 & 1) == 0 )
    {
      goto LABEL_38;
    }
    operator delete(ptr);
    _Unwind_Resume(v11);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    v13 = v6;
    *(_QWORD *)&dest = v7 | 1;
    *((_QWORD *)&dest + 1) = v5;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v4;
  v6 = (char *)&dest + 1;
  if ( v4 )
LABEL_6:
    memcpy(v6, a3, v5);
  v6[v5] = 0;
  RBX::Url::urlEncode((RBX::Url *)&v16);
  if ( (v16 & 1) != 0 )
    v8 = (const char *)v18;
  else
    v8 = &v17;
  RBX::format((RBX *)v23, "/v1/client-version/%s", v8);
  v21 = 0;
  v22 = 0;
  v19 = 0;
  v20 = 0;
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
      goto LABEL_26;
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
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v32);
  if ( (v29 & 1) == 0 )
  {
LABEL_14:
    if ( (v27[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v30);
  if ( (v27[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v19 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v28);
  if ( (v19 & 1) == 0 )
  {
LABEL_16:
    if ( (v21 & 1) == 0 )
      goto LABEL_17;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v20);
  if ( (v21 & 1) == 0 )
  {
LABEL_17:
    if ( (v23[0] & 1) == 0 )
      goto LABEL_18;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v22);
  if ( (v23[0] & 1) == 0 )
  {
LABEL_18:
    if ( (v16 & 1) == 0 )
      goto LABEL_19;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v24);
  if ( (v16 & 1) == 0 )
  {
LABEL_19:
    if ( (dest & 1) == 0 )
      goto LABEL_20;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v18);
  if ( (dest & 1) == 0 )
  {
LABEL_20:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_21;
LABEL_34:
    operator delete(v26);
    if ( (v14 & 1) == 0 )
      return this;
    goto LABEL_22;
  }
LABEL_33:
  operator delete(v13);
  if ( (v25[0] & 1) != 0 )
    goto LABEL_34;
LABEL_21:
  if ( (v14 & 1) != 0 )
LABEL_22:
    operator delete(ptr);
  return this;
}


// Address: 0x1f29bb0 | Name: _GLOBAL__sub_I_UrlHelper.cpp
void __cdecl GLOBAL__sub_I_UrlHelper_cpp()
{
  qword_2AB7960 = (__int64)boost::system::generic_category();
  qword_2AB7968 = (__int64)boost::system::generic_category();
  qword_2AB7970 = (__int64)boost::system::system_category();
}


