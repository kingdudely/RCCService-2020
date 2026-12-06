// Address: 0x1cbb7c0 | Name: _ZN22SignalRUrlConstruction28constructGetNotificationsUrlEv
SignalRUrlConstruction *__fastcall SignalRUrlConstruction::constructGetNotificationsUrl(SignalRUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  _BYTE v4[16]; // [rsp+68h] [rbp-110h] BYREF
  void *v5; // [rsp+78h] [rbp-100h]
  _BYTE v6[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v7; // [rsp+90h] [rbp-E8h]
  _BYTE v8[16]; // [rsp+98h] [rbp-E0h] BYREF
  void *v9; // [rsp+A8h] [rbp-D0h]
  char v10; // [rsp+B0h] [rbp-C8h]
  void *v11; // [rsp+C0h] [rbp-B8h]
  char v12; // [rsp+C8h] [rbp-B0h]
  void *v13; // [rsp+D8h] [rbp-A0h]
  char v14; // [rsp+E0h] [rbp-98h]
  void *v15; // [rsp+F0h] [rbp-88h]
  _BYTE v16[16]; // [rsp+F8h] [rbp-80h] BYREF
  void *v17; // [rsp+108h] [rbp-70h]
  char v18; // [rsp+110h] [rbp-68h]
  void *v19; // [rsp+120h] [rbp-58h]
  char v20; // [rsp+128h] [rbp-50h]
  void *v21; // [rsp+138h] [rbp-40h]
  char v22; // [rsp+140h] [rbp-38h]
  void *v23; // [rsp+150h] [rbp-28h]
  char v24; // [rsp+158h] [rbp-20h]
  void *v25; // [rsp+168h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v6, v2);
  ReplaceTopSubdomain(v4, v8, "realtime");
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
LABEL_19:
    operator delete(v19);
    if ( (v16[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_18:
  operator delete(v21);
  if ( (v18 & 1) != 0 )
    goto LABEL_19;
LABEL_8:
  if ( (v16[0] & 1) == 0 )
    goto LABEL_9;
LABEL_20:
  operator delete(v17);
LABEL_9:
  if ( (v4[0] & 1) != 0 )
  {
    operator delete(v5);
    if ( (v14 & 1) == 0 )
    {
LABEL_11:
      if ( (v12 & 1) == 0 )
        goto LABEL_12;
      goto LABEL_23;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_11;
  }
  operator delete(v15);
  if ( (v12 & 1) == 0 )
  {
LABEL_12:
    if ( (v10 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v13);
  if ( (v10 & 1) == 0 )
  {
LABEL_13:
    if ( (v8[0] & 1) == 0 )
      goto LABEL_14;
LABEL_25:
    operator delete(v9);
    if ( (v6[0] & 1) == 0 )
      return this;
LABEL_26:
    operator delete(v7);
    return this;
  }
LABEL_24:
  operator delete(v11);
  if ( (v8[0] & 1) != 0 )
    goto LABEL_25;
LABEL_14:
  if ( (v6[0] & 1) != 0 )
    goto LABEL_26;
  return this;
}


// Address: 0x1cbbd60 | Name: _ZN22SignalRUrlConstruction32constructMessageRouterServiceUrlEv
SignalRUrlConstruction *__fastcall SignalRUrlConstruction::constructMessageRouterServiceUrl(
        SignalRUrlConstruction *this)
{
  const std::string *BaseHost; // rax
  _BYTE v3[16]; // [rsp+80h] [rbp-98h] BYREF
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

  BaseHost = GetBaseHost();
  std::operator+<char>(v3, "messagerouter.api", BaseHost);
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
      goto LABEL_11;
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
LABEL_12:
    operator delete(v8);
    if ( (v5[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v10);
  if ( (v7 & 1) != 0 )
    goto LABEL_12;
LABEL_5:
  if ( (v5[0] & 1) == 0 )
    goto LABEL_6;
LABEL_13:
  operator delete(v6);
LABEL_6:
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  return this;
}


// Address: 0x1cbc140 | Name: _ZN22SignalRUrlConstruction40constructMessageRouterServiceQueryStringEl
SignalRUrlConstruction *__fastcall SignalRUrlConstruction::constructMessageRouterServiceQueryString(
        SignalRUrlConstruction *this,
        __int64 a2)
{
  RBX::format(this, "universeId=%lld", a2);
  return this;
}


// Address: 0x1cbc160 | Name: _GLOBAL__sub_I_SignalRUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_SignalRUrlConstruction_cpp()
{
  qword_2A9FD08 = (__int64)boost::system::generic_category();
  qword_2A9FD10 = (__int64)boost::system::generic_category();
  qword_2A9FD18 = (__int64)boost::system::system_category();
}


