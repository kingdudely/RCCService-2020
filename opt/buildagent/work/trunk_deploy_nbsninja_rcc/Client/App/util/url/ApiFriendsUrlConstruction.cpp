// Address: 0x13c2ff0 | Name: _ZN25ApiFriendsUrlConstruction22constructGetFriendsUrlEl
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructGetFriendsUrl(
        ApiFriendsUrlConstruction *this,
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
  RBX::format((RBX *)v13, "/users/%s/friends", v2);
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


// Address: 0x13c34b0 | Name: _ZN25ApiFriendsUrlConstruction22constructGetFriendsUrlEll
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructGetFriendsUrl(
        ApiFriendsUrlConstruction *this,
        __int64 a2,
        __int64 a3)
{
  const char *v4; // rdx
  const char *v5; // rdx
  char v7; // [rsp+20h] [rbp-158h] BYREF
  char v8; // [rsp+21h] [rbp-157h] BYREF
  void *v9; // [rsp+30h] [rbp-148h]
  char v10; // [rsp+38h] [rbp-140h] BYREF
  char v11; // [rsp+39h] [rbp-13Fh] BYREF
  void *v12; // [rsp+48h] [rbp-130h]
  __int128 v13; // [rsp+50h] [rbp-128h]
  void *v14; // [rsp+60h] [rbp-118h]
  _BYTE v15[16]; // [rsp+70h] [rbp-108h] BYREF
  void *v16; // [rsp+80h] [rbp-F8h]
  _BYTE v17[16]; // [rsp+88h] [rbp-F0h] BYREF
  void *v18; // [rsp+98h] [rbp-E0h]
  _BYTE v19[16]; // [rsp+A0h] [rbp-D8h] BYREF
  void *v20; // [rsp+B0h] [rbp-C8h]
  _BYTE v21[16]; // [rsp+B8h] [rbp-C0h] BYREF
  void *v22; // [rsp+C8h] [rbp-B0h]
  char v23; // [rsp+D0h] [rbp-A8h]
  void *v24; // [rsp+E0h] [rbp-98h]
  _BYTE v25[16]; // [rsp+E8h] [rbp-90h] BYREF
  void *v26; // [rsp+F8h] [rbp-80h]
  char v27; // [rsp+100h] [rbp-78h]
  void *v28; // [rsp+110h] [rbp-68h]
  char v29; // [rsp+118h] [rbp-60h]
  void *v30; // [rsp+128h] [rbp-50h]
  char v31; // [rsp+130h] [rbp-48h]
  void *v32; // [rsp+140h] [rbp-38h]
  char v33; // [rsp+148h] [rbp-30h]
  void *v34; // [rsp+158h] [rbp-20h]

  getRobloxApiHost();
  RBX::format((RBX *)v19, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v10);
  if ( (v10 & 1) != 0 )
    v4 = (const char *)v12;
  else
    v4 = &v11;
  RBX::format((RBX *)v21, "/users/%s/friends", v4);
  RBX::format((RBX *)v15, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v7);
  if ( (v7 & 1) != 0 )
    v5 = (const char *)v9;
  else
    v5 = &v8;
  RBX::format((RBX *)v17, "page=%s", v5);
  v13 = 0;
  v14 = 0;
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
      goto LABEL_23;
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
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_11:
    if ( (v25[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v28);
  if ( (v25[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v13 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v26);
  if ( (v13 & 1) == 0 )
  {
LABEL_13:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v7 & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v18);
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
    if ( (v21[0] & 1) == 0 )
      goto LABEL_17;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v16);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_17:
    if ( (v10 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v22);
  if ( (v10 & 1) == 0 )
  {
LABEL_18:
    if ( (v19[0] & 1) == 0 )
      goto LABEL_19;
LABEL_32:
    operator delete(v20);
    if ( (v23 & 1) == 0 )
      return this;
LABEL_33:
    operator delete(v24);
    return this;
  }
LABEL_31:
  operator delete(v12);
  if ( (v19[0] & 1) != 0 )
    goto LABEL_32;
LABEL_19:
  if ( (v23 & 1) != 0 )
    goto LABEL_33;
  return this;
}


// Address: 0x13c3aa0 | Name: _ZN25ApiFriendsUrlConstruction24constructGetFriendsUrlV2El
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructGetFriendsUrlV2(
        ApiFriendsUrlConstruction *this,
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

  getRobloxFriendsHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/v1/users/%s/friends", v2);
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


// Address: 0x13c3f60 | Name: _ZN25ApiFriendsUrlConstruction32constructAcceptFriendRequestPathEv
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructAcceptFriendRequestPath(
        ApiFriendsUrlConstruction *this)
{
  char *v1; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v1 = (char *)operator new(0x20u);
  *((_QWORD *)this + 2) = v1;
  *(_OWORD *)this = *(_OWORD *)&errorFunction.vtable;
  strcpy(v1, "user/accept-friend-request");
  return this;
}


// Address: 0x13c3fb0 | Name: _ZN25ApiFriendsUrlConstruction34constructAcceptFriendRequestPathV2El
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructAcceptFriendRequestPathV2(
        ApiFriendsUrlConstruction *this,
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

  getRobloxFriendsHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/v1/users/%s/accept-friend-request", v2);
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


// Address: 0x13c4470 | Name: _ZN25ApiFriendsUrlConstruction33constructDeclineFriendRequestPathEv
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructDeclineFriendRequestPath(
        ApiFriendsUrlConstruction *this)
{
  char *v1; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v1 = (char *)operator new(0x20u);
  *((_QWORD *)this + 2) = v1;
  *(_OWORD *)this = xmmword_3E5420;
  strcpy(v1, "user/decline-friend-request");
  return this;
}


// Address: 0x13c44c0 | Name: _ZN25ApiFriendsUrlConstruction35constructDeclineFriendRequestPathV2El
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructDeclineFriendRequestPathV2(
        ApiFriendsUrlConstruction *this,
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

  getRobloxFriendsHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/v1/users/%s/decline-friend-request", v2);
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


// Address: 0x13c4980 | Name: _ZN25ApiFriendsUrlConstruction26constructFriendRequestPathEv
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructFriendRequestPath(
        ApiFriendsUrlConstruction *this)
{
  char *v1; // rax

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v1 = (char *)operator new(0x20u);
  *((_QWORD *)this + 2) = v1;
  *(_OWORD *)this = xmmword_3E8C30;
  strcpy(v1, "user/request-friendship");
  return this;
}


// Address: 0x13c49d0 | Name: _ZN25ApiFriendsUrlConstruction28constructFriendRequestPathV2El
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructFriendRequestPathV2(
        ApiFriendsUrlConstruction *this,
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

  getRobloxFriendsHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/v1/users/%s/request-friendship", v2);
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


// Address: 0x13c4ed0 | Name: _ZN25ApiFriendsUrlConstruction23constructUnfriendPathV2El
ApiFriendsUrlConstruction *__fastcall ApiFriendsUrlConstruction::constructUnfriendPathV2(
        ApiFriendsUrlConstruction *this,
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

  getRobloxFriendsHost();
  RBX::format((RBX *)v11, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v4);
  if ( (v4 & 1) != 0 )
    v2 = (const char *)v6;
  else
    v2 = &v5;
  RBX::format((RBX *)v13, "/v1/users/%s/unfriend", v2);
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


// Address: 0x13c5390 | Name: _ZN25ApiFriendsUrlConstruction33constructGetFriendshipStatusesUrlElN5boost9unordered13unordered_setIlNS0_4hashIlEENSt3__18equal_toIlEENS5_9allocatorIlEEEE
RBX::Url *__fastcall ApiFriendsUrlConstruction::constructGetFriendshipStatusesUrl(
        RBX::Url *this,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *i; // r14
  std::ostream *v5; // rax
  const char *v6; // rdx
  char v8; // [rsp+18h] [rbp-240h] BYREF
  char v9; // [rsp+19h] [rbp-23Fh] BYREF
  void *v10; // [rsp+28h] [rbp-230h]
  __int128 v11; // [rsp+30h] [rbp-228h]
  void *v12; // [rsp+40h] [rbp-218h]
  _BYTE v13[16]; // [rsp+48h] [rbp-210h] BYREF
  void *v14; // [rsp+58h] [rbp-200h]
  _BYTE v15[16]; // [rsp+60h] [rbp-1F8h] BYREF
  void *v16; // [rsp+70h] [rbp-1E8h]
  _BYTE v17[16]; // [rsp+78h] [rbp-1E0h] BYREF
  void *v18; // [rsp+88h] [rbp-1D0h]
  char v19; // [rsp+90h] [rbp-1C8h]
  void *v20; // [rsp+A0h] [rbp-1B8h]
  _BYTE v21[16]; // [rsp+A8h] [rbp-1B0h] BYREF
  void *v22; // [rsp+B8h] [rbp-1A0h]
  char v23; // [rsp+C0h] [rbp-198h]
  void *v24; // [rsp+D0h] [rbp-188h]
  char v25; // [rsp+D8h] [rbp-180h]
  void *v26; // [rsp+E8h] [rbp-170h]
  char v27; // [rsp+F0h] [rbp-168h]
  void *v28; // [rsp+100h] [rbp-158h]
  char v29; // [rsp+108h] [rbp-150h]
  void *v30; // [rsp+118h] [rbp-140h]
  __int64 (__fastcall **v31)(); // [rsp+120h] [rbp-138h] BYREF
  _QWORD v32[8]; // [rsp+128h] [rbp-130h] BYREF
  __int128 v33; // [rsp+168h] [rbp-F0h]
  void *v34[2]; // [rsp+178h] [rbp-E0h]
  int v35; // [rsp+188h] [rbp-D0h]
  _QWORD v36[18]; // [rsp+190h] [rbp-C8h] BYREF
  int v37; // [rsp+220h] [rbp-38h]

  v36[0] = &off_2876B60;
  std::ios_base::init((std::ios_base *)v36, v32);
  v36[17] = 0;
  v37 = -1;
  v31 = &off_2876AC8;
  v36[0] = off_2876AF0;
  std::streambuf::basic_streambuf(v32);
  v32[0] = &off_28753A8;
  *(_OWORD *)v34 = 0;
  v33 = 0;
  v35 = 16;
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v31, "userIds=", 8u);
  if ( a3[2] )
  {
    for ( i = *(_QWORD **)(a3[5] + 8LL * a3[1]); i; i = (_QWORD *)*i )
    {
      v5 = (std::ostream *)std::ostream::operator<<(&v31, i[2]);
      std::__put_character_sequence<char,std::char_traits<char>>(v5, ",", 1u);
    }
  }
  getRobloxFriendsHost();
  RBX::format((RBX *)v15, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v8);
  if ( (v8 & 1) != 0 )
    v6 = (const char *)v10;
  else
    v6 = &v9;
  RBX::format((RBX *)v17, "v1/users/%s/friends/statuses", v6);
  std::stringbuf::str((__int64)v13, (__int64)v32);
  v11 = 0;
  v12 = 0;
  RBX::Url::fromComponents((RBX::Url *)v21);
  RBX::Url::asString(this);
  if ( (v29 & 1) != 0 )
  {
    operator delete(v30);
    if ( (v27 & 1) == 0 )
    {
LABEL_9:
      if ( (v25 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_23;
    }
  }
  else if ( (v27 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_10:
    if ( (v23 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_24;
  }
LABEL_23:
  operator delete(v26);
  if ( (v23 & 1) == 0 )
  {
LABEL_11:
    if ( (v21[0] & 1) == 0 )
      goto LABEL_12;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v24);
  if ( (v21[0] & 1) == 0 )
  {
LABEL_12:
    if ( (v11 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_26;
  }
LABEL_25:
  operator delete(v22);
  if ( (v11 & 1) == 0 )
  {
LABEL_13:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_14;
    goto LABEL_27;
  }
LABEL_26:
  operator delete(v12);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_14:
    if ( (v17[0] & 1) == 0 )
      goto LABEL_15;
    goto LABEL_28;
  }
LABEL_27:
  operator delete(v14);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_15:
    if ( (v8 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_29;
  }
LABEL_28:
  operator delete(v18);
  if ( (v8 & 1) == 0 )
  {
LABEL_16:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_17;
LABEL_30:
    operator delete(v16);
    if ( (v19 & 1) == 0 )
      goto LABEL_18;
    goto LABEL_31;
  }
LABEL_29:
  operator delete(v10);
  if ( (v15[0] & 1) != 0 )
    goto LABEL_30;
LABEL_17:
  if ( (v19 & 1) == 0 )
    goto LABEL_18;
LABEL_31:
  operator delete(v20);
LABEL_18:
  v31 = &off_2876AC8;
  v36[0] = off_2876AF0;
  v32[0] = &off_28753A8;
  if ( (v33 & 1) != 0 )
    operator delete(v34[0]);
  std::streambuf::~streambuf(v32);
  std::ostream::~ostream(&v31, data);
  std::ios::~ios(v36);
  return this;
}


// Address: 0x13c5a50 | Name: _GLOBAL__sub_I_ApiFriendsUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiFriendsUrlConstruction_cpp()
{
  qword_2A1C348 = (__int64)boost::system::generic_category();
  qword_2A1C350 = (__int64)boost::system::generic_category();
  qword_2A1C358 = (__int64)boost::system::system_category();
}


