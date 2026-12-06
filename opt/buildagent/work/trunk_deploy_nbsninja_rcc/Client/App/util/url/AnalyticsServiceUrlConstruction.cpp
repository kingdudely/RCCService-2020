// Address: 0x1433c90 | Name: _ZN31AnalyticsServiceUrlConstruction33constructPlayFabGetEntityTokenUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall AnalyticsServiceUrlConstruction::constructPlayFabGetEntityTokenUrl(RBX::Url *this, __int64 a2)
{
  const char *v3; // rsi
  __int64 v4; // rcx
  _BYTE v6[16]; // [rsp+60h] [rbp-98h] BYREF
  void *v7; // [rsp+70h] [rbp-88h]
  _BYTE v8[16]; // [rsp+78h] [rbp-80h] BYREF
  void *v9; // [rsp+88h] [rbp-70h]
  char v10; // [rsp+90h] [rbp-68h]
  void *v11; // [rsp+A0h] [rbp-58h]
  char v12; // [rsp+A8h] [rbp-50h]
  void *v13; // [rsp+B8h] [rbp-40h]
  char v14; // [rsp+C0h] [rbp-38h]
  void *v15; // [rsp+D0h] [rbp-28h]
  char v16; // [rsp+D8h] [rbp-20h]
  void *v17; // [rsp+E8h] [rbp-10h]

  if ( (*(_BYTE *)qword_2A1FDB8 & 1) != 0 )
  {
    v3 = *(const char **)(qword_2A1FDB8 + 16);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      goto LABEL_3;
  }
  else
  {
    v3 = (const char *)(qword_2A1FDB8 + 1);
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
LABEL_3:
      v4 = a2 + 1;
      goto LABEL_6;
    }
  }
  v4 = *(_QWORD *)(a2 + 16);
LABEL_6:
  RBX::format((RBX *)v6, v3, v4);
  RBX::Url::fromComponents((RBX::Url *)v8);
  RBX::Url::asString(this);
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( (v14 & 1) == 0 )
    {
LABEL_8:
      if ( (v12 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_16;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_9:
    if ( (v10 & 1) == 0 )
      goto LABEL_10;
LABEL_17:
    operator delete(v11);
    if ( (v8[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_18;
  }
LABEL_16:
  operator delete(v13);
  if ( (v10 & 1) != 0 )
    goto LABEL_17;
LABEL_10:
  if ( (v8[0] & 1) == 0 )
    goto LABEL_11;
LABEL_18:
  operator delete(v9);
LABEL_11:
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  return this;
}


// Address: 0x1433fe0 | Name: _ZN31AnalyticsServiceUrlConstruction30constructPlayFabPlayerLoginUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall AnalyticsServiceUrlConstruction::constructPlayFabPlayerLoginUrl(RBX::Url *this, __int64 a2)
{
  const char *v3; // rsi
  __int64 v4; // rcx
  _BYTE v6[16]; // [rsp+60h] [rbp-98h] BYREF
  void *v7; // [rsp+70h] [rbp-88h]
  _BYTE v8[16]; // [rsp+78h] [rbp-80h] BYREF
  void *v9; // [rsp+88h] [rbp-70h]
  char v10; // [rsp+90h] [rbp-68h]
  void *v11; // [rsp+A0h] [rbp-58h]
  char v12; // [rsp+A8h] [rbp-50h]
  void *v13; // [rsp+B8h] [rbp-40h]
  char v14; // [rsp+C0h] [rbp-38h]
  void *v15; // [rsp+D0h] [rbp-28h]
  char v16; // [rsp+D8h] [rbp-20h]
  void *v17; // [rsp+E8h] [rbp-10h]

  if ( (*(_BYTE *)qword_2A1FDB8 & 1) != 0 )
  {
    v3 = *(const char **)(qword_2A1FDB8 + 16);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      goto LABEL_3;
  }
  else
  {
    v3 = (const char *)(qword_2A1FDB8 + 1);
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
LABEL_3:
      v4 = a2 + 1;
      goto LABEL_6;
    }
  }
  v4 = *(_QWORD *)(a2 + 16);
LABEL_6:
  RBX::format((RBX *)v6, v3, v4);
  RBX::Url::fromComponents((RBX::Url *)v8);
  RBX::Url::asString(this);
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( (v14 & 1) == 0 )
    {
LABEL_8:
      if ( (v12 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_16;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_9:
    if ( (v10 & 1) == 0 )
      goto LABEL_10;
LABEL_17:
    operator delete(v11);
    if ( (v8[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_18;
  }
LABEL_16:
  operator delete(v13);
  if ( (v10 & 1) != 0 )
    goto LABEL_17;
LABEL_10:
  if ( (v8[0] & 1) == 0 )
    goto LABEL_11;
LABEL_18:
  operator delete(v9);
LABEL_11:
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  return this;
}


// Address: 0x1434330 | Name: _ZN31AnalyticsServiceUrlConstruction28constructPlayFabFireEvnetUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall AnalyticsServiceUrlConstruction::constructPlayFabFireEvnetUrl(RBX::Url *this, __int64 a2)
{
  const char *v3; // rsi
  __int64 v4; // rcx
  _BYTE v6[16]; // [rsp+60h] [rbp-98h] BYREF
  void *v7; // [rsp+70h] [rbp-88h]
  _BYTE v8[16]; // [rsp+78h] [rbp-80h] BYREF
  void *v9; // [rsp+88h] [rbp-70h]
  char v10; // [rsp+90h] [rbp-68h]
  void *v11; // [rsp+A0h] [rbp-58h]
  char v12; // [rsp+A8h] [rbp-50h]
  void *v13; // [rsp+B8h] [rbp-40h]
  char v14; // [rsp+C0h] [rbp-38h]
  void *v15; // [rsp+D0h] [rbp-28h]
  char v16; // [rsp+D8h] [rbp-20h]
  void *v17; // [rsp+E8h] [rbp-10h]

  if ( (*(_BYTE *)qword_2A1FDB8 & 1) != 0 )
  {
    v3 = *(const char **)(qword_2A1FDB8 + 16);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      goto LABEL_3;
  }
  else
  {
    v3 = (const char *)(qword_2A1FDB8 + 1);
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
LABEL_3:
      v4 = a2 + 1;
      goto LABEL_6;
    }
  }
  v4 = *(_QWORD *)(a2 + 16);
LABEL_6:
  RBX::format((RBX *)v6, v3, v4);
  RBX::Url::fromComponents((RBX::Url *)v8);
  RBX::Url::asString(this);
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( (v14 & 1) == 0 )
    {
LABEL_8:
      if ( (v12 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_16;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_9:
    if ( (v10 & 1) == 0 )
      goto LABEL_10;
LABEL_17:
    operator delete(v11);
    if ( (v8[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_18;
  }
LABEL_16:
  operator delete(v13);
  if ( (v10 & 1) != 0 )
    goto LABEL_17;
LABEL_10:
  if ( (v8[0] & 1) == 0 )
    goto LABEL_11;
LABEL_18:
  operator delete(v9);
LABEL_11:
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  return this;
}


// Address: 0x1434680 | Name: _ZN31AnalyticsServiceUrlConstruction35constructPlayFabGetBulkIngestionUrlERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall AnalyticsServiceUrlConstruction::constructPlayFabGetBulkIngestionUrl(RBX::Url *this, __int64 a2)
{
  const char *v3; // rsi
  __int64 v4; // rcx
  _BYTE v6[16]; // [rsp+60h] [rbp-98h] BYREF
  void *v7; // [rsp+70h] [rbp-88h]
  _BYTE v8[16]; // [rsp+78h] [rbp-80h] BYREF
  void *v9; // [rsp+88h] [rbp-70h]
  char v10; // [rsp+90h] [rbp-68h]
  void *v11; // [rsp+A0h] [rbp-58h]
  char v12; // [rsp+A8h] [rbp-50h]
  void *v13; // [rsp+B8h] [rbp-40h]
  char v14; // [rsp+C0h] [rbp-38h]
  void *v15; // [rsp+D0h] [rbp-28h]
  char v16; // [rsp+D8h] [rbp-20h]
  void *v17; // [rsp+E8h] [rbp-10h]

  if ( (*(_BYTE *)qword_2A1FDB8 & 1) != 0 )
  {
    v3 = *(const char **)(qword_2A1FDB8 + 16);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      goto LABEL_3;
  }
  else
  {
    v3 = (const char *)(qword_2A1FDB8 + 1);
    if ( (*(_BYTE *)a2 & 1) == 0 )
    {
LABEL_3:
      v4 = a2 + 1;
      goto LABEL_6;
    }
  }
  v4 = *(_QWORD *)(a2 + 16);
LABEL_6:
  RBX::format((RBX *)v6, v3, v4);
  RBX::Url::fromComponents((RBX::Url *)v8);
  RBX::Url::asString(this);
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( (v14 & 1) == 0 )
    {
LABEL_8:
      if ( (v12 & 1) == 0 )
        goto LABEL_9;
      goto LABEL_16;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_9:
    if ( (v10 & 1) == 0 )
      goto LABEL_10;
LABEL_17:
    operator delete(v11);
    if ( (v8[0] & 1) == 0 )
      goto LABEL_11;
    goto LABEL_18;
  }
LABEL_16:
  operator delete(v13);
  if ( (v10 & 1) != 0 )
    goto LABEL_17;
LABEL_10:
  if ( (v8[0] & 1) == 0 )
    goto LABEL_11;
LABEL_18:
  operator delete(v9);
LABEL_11:
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  return this;
}


// Address: 0x14349d0 | Name: _ZN31AnalyticsServiceUrlConstruction37constructPlayFabGetRootEntityTokenUrlEv
AnalyticsServiceUrlConstruction *__fastcall AnalyticsServiceUrlConstruction::constructPlayFabGetRootEntityTokenUrl(
        AnalyticsServiceUrlConstruction *this)
{
  _BYTE v2[16]; // [rsp+58h] [rbp-80h] BYREF
  void *v3; // [rsp+68h] [rbp-70h]
  char v4; // [rsp+70h] [rbp-68h]
  void *v5; // [rsp+80h] [rbp-58h]
  char v6; // [rsp+88h] [rbp-50h]
  void *v7; // [rsp+98h] [rbp-40h]
  char v8; // [rsp+A0h] [rbp-38h]
  void *v9; // [rsp+B0h] [rbp-28h]
  char v10; // [rsp+B8h] [rbp-20h]
  void *v11; // [rsp+C8h] [rbp-10h]

  RBX::Url::fromComponents((RBX::Url *)v2);
  RBX::Url::asString(this);
  if ( (v10 & 1) != 0 )
  {
    operator delete(v11);
    if ( (v8 & 1) == 0 )
    {
LABEL_3:
      if ( (v6 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_9;
    }
  }
  else if ( (v8 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v9);
  if ( (v6 & 1) == 0 )
  {
LABEL_4:
    if ( (v4 & 1) == 0 )
      goto LABEL_5;
LABEL_10:
    operator delete(v5);
    if ( (v2[0] & 1) == 0 )
      return this;
LABEL_11:
    operator delete(v3);
    return this;
  }
LABEL_9:
  operator delete(v7);
  if ( (v4 & 1) != 0 )
    goto LABEL_10;
LABEL_5:
  if ( (v2[0] & 1) != 0 )
    goto LABEL_11;
  return this;
}


// Address: 0x1434c60 | Name: _ZN31AnalyticsServiceUrlConstruction35constructPlayFabGetRootTitleInfoUrlEv
AnalyticsServiceUrlConstruction *__fastcall AnalyticsServiceUrlConstruction::constructPlayFabGetRootTitleInfoUrl(
        AnalyticsServiceUrlConstruction *this)
{
  _BYTE v2[16]; // [rsp+58h] [rbp-80h] BYREF
  void *v3; // [rsp+68h] [rbp-70h]
  char v4; // [rsp+70h] [rbp-68h]
  void *v5; // [rsp+80h] [rbp-58h]
  char v6; // [rsp+88h] [rbp-50h]
  void *v7; // [rsp+98h] [rbp-40h]
  char v8; // [rsp+A0h] [rbp-38h]
  void *v9; // [rsp+B0h] [rbp-28h]
  char v10; // [rsp+B8h] [rbp-20h]
  void *v11; // [rsp+C8h] [rbp-10h]

  RBX::Url::fromComponents((RBX::Url *)v2);
  RBX::Url::asString(this);
  if ( (v10 & 1) != 0 )
  {
    operator delete(v11);
    if ( (v8 & 1) == 0 )
    {
LABEL_3:
      if ( (v6 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_9;
    }
  }
  else if ( (v8 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v9);
  if ( (v6 & 1) == 0 )
  {
LABEL_4:
    if ( (v4 & 1) == 0 )
      goto LABEL_5;
LABEL_10:
    operator delete(v5);
    if ( (v2[0] & 1) == 0 )
      return this;
LABEL_11:
    operator delete(v3);
    return this;
  }
LABEL_9:
  operator delete(v7);
  if ( (v4 & 1) != 0 )
    goto LABEL_10;
LABEL_5:
  if ( (v2[0] & 1) != 0 )
    goto LABEL_11;
  return this;
}


// Address: 0x1434ef0 | Name: _GLOBAL__sub_I_AnalyticsServiceUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_AnalyticsServiceUrlConstruction_cpp()
{
  qword_2A1FDA0 = (__int64)boost::system::generic_category();
  qword_2A1FDA8 = (__int64)boost::system::generic_category();
  qword_2A1FDB0 = (__int64)boost::system::system_category();
  strcpy(&byte_2A1FDC0, ",%s.rblx.playfabapi.com");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A1FDC0, &dso_handle);
  qword_2A1FDB8 = (__int64)&byte_2A1FDC0;
  xmmword_2A1FDE0 = 0;
  qword_2A1FDF0 = 0;
  qword_2A1FDF0 = (__int64)operator new(0x20u);
  xmmword_2A1FDE0 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)qword_2A1FDF0, "root.rblx.playfabapi.com");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FDE0, &dso_handle);
  qword_2A1FDD8 = (__int64)&xmmword_2A1FDE0;
  xmmword_2A1FE00 = 0;
  qword_2A1FE10 = 0;
  qword_2A1FE10 = (__int64)operator new(0x20u);
  xmmword_2A1FE00 = *(_OWORD *)&stru_3E8880.vtable;
  strcpy((char *)qword_2A1FE10, "/Authentication/GetEntityToken");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FE00, &dso_handle);
  qword_2A1FDF8 = (__int64)&xmmword_2A1FE00;
  xmmword_2A1FE20 = 0;
  qword_2A1FE30 = 0;
  qword_2A1FE30 = (__int64)operator new(0x20u);
  xmmword_2A1FE20 = xmmword_3E71E0;
  strcpy((char *)qword_2A1FE30, "/Server/LoginWithServerCustomId");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FE20, &dso_handle);
  qword_2A1FE18 = (__int64)&xmmword_2A1FE20;
  BYTE1(qword_2A1FE50) = 116;
  WORD1(qword_2A1FE50) = 115;
  HIDWORD(qword_2A1FE50) = 0;
  strcpy((char *)&xmmword_2A1FE40, "$/Event/WriteEve");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FE40, &dso_handle);
  qword_2A1FE38 = (__int64)&xmmword_2A1FE40;
  xmmword_2A1FE60 = 0;
  qword_2A1FE70 = 0;
  qword_2A1FE70 = (__int64)operator new(0x30u);
  xmmword_2A1FE60 = xmmword_3E71C0;
  strcpy((char *)qword_2A1FE70, "/BulkIngestion/GetBulkIngestionInfo");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FE60, &dso_handle);
  qword_2A1FE58 = (__int64)&xmmword_2A1FE60;
  BYTE1(qword_2A1FE90) = 110;
  WORD1(qword_2A1FE90) = 28518;
  HIDWORD(qword_2A1FE90) = 0;
  strcpy((char *)&xmmword_2A1FE80, "&/Title/GetTitle");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1FE80, &dso_handle);
  qword_2A1FE78 = (__int64)&xmmword_2A1FE80;
}


