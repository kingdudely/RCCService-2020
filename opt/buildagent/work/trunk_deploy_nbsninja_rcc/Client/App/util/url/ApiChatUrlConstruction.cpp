// Address: 0x1acac00 | Name: _ZN22ApiChatUrlConstruction11chatBaseUrlEv
ApiChatUrlConstruction *__fastcall ApiChatUrlConstruction::chatBaseUrl(ApiChatUrlConstruction *this)
{
  const std::string *BaseURL; // rax
  const char *v2; // rax
  _BYTE v4[16]; // [rsp+8h] [rbp-80h] BYREF
  void *ptr; // [rsp+18h] [rbp-70h]
  _BYTE v6[16]; // [rsp+20h] [rbp-68h] BYREF
  void *v7; // [rsp+30h] [rbp-58h]
  char v8; // [rsp+38h] [rbp-50h]
  void *v9; // [rsp+48h] [rbp-40h]
  char v10; // [rsp+50h] [rbp-38h]
  void *v11; // [rsp+60h] [rbp-28h]
  char v12; // [rsp+68h] [rbp-20h]
  void *v13; // [rsp+78h] [rbp-10h]

  BaseURL = GetBaseURL();
  if ( (*(_BYTE *)BaseURL & 1) != 0 )
    v2 = (const char *)*((_QWORD *)BaseURL + 2);
  else
    v2 = (char *)BaseURL + 1;
  RBX::Url::fromString((RBX::Url *)v4, v2);
  ReplaceTopSubdomain(this, v6, "chat");
  if ( (v12 & 1) != 0 )
  {
    operator delete(v13);
    if ( (v10 & 1) == 0 )
    {
LABEL_6:
      if ( (v8 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_13;
    }
  }
  else if ( (v10 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_7:
    if ( (v6[0] & 1) == 0 )
      goto LABEL_8;
LABEL_14:
    operator delete(v7);
    if ( (v4[0] & 1) == 0 )
      return this;
    goto LABEL_9;
  }
LABEL_13:
  operator delete(v9);
  if ( (v6[0] & 1) != 0 )
    goto LABEL_14;
LABEL_8:
  if ( (v4[0] & 1) != 0 )
LABEL_9:
    operator delete(ptr);
  return this;
}


// Address: 0x1acad50 | Name: _ZN22ApiChatUrlConstruction24constructChatSettingsUrlEv
ApiChatUrlConstruction *__fastcall ApiChatUrlConstruction::constructChatSettingsUrl(ApiChatUrlConstruction *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  _BYTE v9[16]; // [rsp+80h] [rbp-98h] BYREF
  void *v10; // [rsp+90h] [rbp-88h]
  _BYTE v11[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v12; // [rsp+A8h] [rbp-70h]
  char v13; // [rsp+B0h] [rbp-68h]
  void *v14; // [rsp+C0h] [rbp-58h]
  char v15; // [rsp+C8h] [rbp-50h]
  void *v16; // [rsp+D8h] [rbp-40h]
  char v17; // [rsp+E0h] [rbp-38h]
  void *v18; // [rsp+F0h] [rbp-28h]
  char v19; // [rsp+F8h] [rbp-20h]
  void *v20; // [rsp+108h] [rbp-10h]

  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nhttps");
  ApiChatUrlConstruction::chatBaseUrl((ApiChatUrlConstruction *)v9);
  BYTE1(v2[2]) = 115;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, "\"/v2/chat-settin");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_3:
      if ( (v15 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_15;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_4:
    if ( (v13 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_5:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v14);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v5 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_7:
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_8:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_10;
LABEL_21:
    operator delete(v10);
    if ( (v3 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_20:
  operator delete(v2[2]);
  if ( (v9[0] & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v3 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x1acb110 | Name: _ZN22ApiChatUrlConstruction25constructFetchMessagesUrlEllRKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
RBX::Url *__fastcall ApiChatUrlConstruction::constructFetchMessagesUrl(
        RBX::Url *this,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  const char *v6; // r15
  const char *v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int8 *v11; // r12
  void *v13[4]; // [rsp+0h] [rbp-128h] BYREF
  __int128 v14; // [rsp+20h] [rbp-108h] BYREF
  void *ptr; // [rsp+30h] [rbp-F8h]
  char v16; // [rsp+40h] [rbp-E8h] BYREF
  char v17; // [rsp+41h] [rbp-E7h] BYREF
  void *v18; // [rsp+50h] [rbp-D8h]
  _BYTE v19[16]; // [rsp+58h] [rbp-D0h] BYREF
  void *v20; // [rsp+68h] [rbp-C0h]
  __int128 v21; // [rsp+70h] [rbp-B8h]
  void *v22; // [rsp+80h] [rbp-A8h]
  char v23; // [rsp+88h] [rbp-A0h] BYREF
  char v24; // [rsp+89h] [rbp-9Fh] BYREF
  void *v25; // [rsp+98h] [rbp-90h]
  char v26; // [rsp+A0h] [rbp-88h]
  void *v27; // [rsp+B0h] [rbp-78h]
  char v28; // [rsp+B8h] [rbp-70h]
  void *v29; // [rsp+C8h] [rbp-60h]
  char v30; // [rsp+D0h] [rbp-58h]
  void *v31; // [rsp+E0h] [rbp-48h]
  char v32; // [rsp+E8h] [rbp-40h]
  void *v33; // [rsp+F8h] [rbp-30h]

  RBX::format((RBX *)&v14, "%lld", a2);
  RBX::Url::urlEncode((RBX::Url *)&v23);
  if ( (v23 & 1) != 0 )
    v6 = (const char *)v25;
  else
    v6 = &v24;
  RBX::format((RBX *)v13, "%lld", a3);
  RBX::Url::urlEncode((RBX::Url *)&v16);
  if ( (v16 & 1) != 0 )
    v7 = (const char *)v18;
  else
    v7 = &v17;
  RBX::format((RBX *)v19, "conversationId=%s&pageSize=%s", v6, v7);
  if ( (v16 & 1) != 0 )
  {
    operator delete(v18);
    if ( ((__int64)v13[0] & 1) == 0 )
    {
LABEL_9:
      if ( (v23 & 1) == 0 )
        goto LABEL_10;
      goto LABEL_17;
    }
  }
  else if ( ((__int64)v13[0] & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v13[2]);
  if ( (v23 & 1) == 0 )
  {
LABEL_10:
    if ( (v14 & 1) == 0 )
      goto LABEL_12;
    goto LABEL_11;
  }
LABEL_17:
  operator delete(v25);
  if ( (v14 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
LABEL_12:
  v8 = *a4;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)a4 + 1) )
      goto LABEL_24;
  }
  else if ( !(v8 >> 1) )
  {
    goto LABEL_24;
  }
  std::string::append(v19, "&exclusiveStartMessageId=");
  v9 = *a4;
  if ( (v9 & 1) != 0 )
  {
    v10 = *((_QWORD *)a4 + 1);
    v11 = (unsigned __int8 *)*((_QWORD *)a4 + 2);
  }
  else
  {
    v11 = a4 + 1;
    v10 = v9 >> 1;
  }
  std::string::append(v19, v11, v10);
LABEL_24:
  v14 = 0;
  ptr = 0;
  strcpy((char *)&v14, "\nhttps");
  ApiChatUrlConstruction::chatBaseUrl((ApiChatUrlConstruction *)&v16);
  BYTE1(v13[2]) = 0;
  WORD1(v13[2]) = 0;
  HIDWORD(v13[2]) = 0;
  strcpy((char *)v13, " /v2/get-message");
  v21 = 0;
  v22 = 0;
  RBX::Url::fromComponents((RBX::Url *)&v23);
  RBX::Url::asString(this);
  if ( (v32 & 1) != 0 )
  {
    operator delete(v33);
    if ( (v30 & 1) == 0 )
    {
LABEL_26:
      if ( (v28 & 1) == 0 )
        goto LABEL_27;
      goto LABEL_38;
    }
  }
  else if ( (v30 & 1) == 0 )
  {
    goto LABEL_26;
  }
  operator delete(v31);
  if ( (v28 & 1) == 0 )
  {
LABEL_27:
    if ( (v26 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(v29);
  if ( (v26 & 1) == 0 )
  {
LABEL_28:
    if ( (v23 & 1) == 0 )
      goto LABEL_29;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v27);
  if ( (v23 & 1) == 0 )
  {
LABEL_29:
    if ( (v21 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_41;
  }
LABEL_40:
  operator delete(v25);
  if ( (v21 & 1) == 0 )
  {
LABEL_30:
    if ( ((__int64)v13[0] & 1) == 0 )
      goto LABEL_31;
    goto LABEL_42;
  }
LABEL_41:
  operator delete(v22);
  if ( ((__int64)v13[0] & 1) == 0 )
  {
LABEL_31:
    if ( (v16 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_43;
  }
LABEL_42:
  operator delete(v13[2]);
  if ( (v16 & 1) == 0 )
  {
LABEL_32:
    if ( (v14 & 1) == 0 )
      goto LABEL_33;
LABEL_44:
    operator delete(ptr);
    if ( (v19[0] & 1) == 0 )
      return this;
    goto LABEL_34;
  }
LABEL_43:
  operator delete(v18);
  if ( (v14 & 1) != 0 )
    goto LABEL_44;
LABEL_33:
  if ( (v19[0] & 1) != 0 )
LABEL_34:
    operator delete(v20);
  return this;
}


// Address: 0x1acb6a0 | Name: _ZN22ApiChatUrlConstruction29constructAddToConversationUrlEv
ApiChatUrlConstruction *__fastcall ApiChatUrlConstruction::constructAddToConversationUrl(ApiChatUrlConstruction *this)
{
  char *v2; // [rsp+30h] [rbp-E8h]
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

  ApiChatUrlConstruction::chatBaseUrl((ApiChatUrlConstruction *)v3);
  v2 = (char *)operator new(0x20u);
  strcpy(v2, "/v2/add-to-conversation");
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
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  return this;
}


// Address: 0x1acbaa0 | Name: _ZN22ApiChatUrlConstruction26constructMarkChatAsReadUrlEv
ApiChatUrlConstruction *__fastcall ApiChatUrlConstruction::constructMarkChatAsReadUrl(ApiChatUrlConstruction *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  _BYTE v9[16]; // [rsp+80h] [rbp-98h] BYREF
  void *v10; // [rsp+90h] [rbp-88h]
  _BYTE v11[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v12; // [rsp+A8h] [rbp-70h]
  char v13; // [rsp+B0h] [rbp-68h]
  void *v14; // [rsp+C0h] [rbp-58h]
  char v15; // [rsp+C8h] [rbp-50h]
  void *v16; // [rsp+D8h] [rbp-40h]
  char v17; // [rsp+E0h] [rbp-38h]
  void *v18; // [rsp+F0h] [rbp-28h]
  char v19; // [rsp+F8h] [rbp-20h]
  void *v20; // [rsp+108h] [rbp-10h]

  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nhttps");
  ApiChatUrlConstruction::chatBaseUrl((ApiChatUrlConstruction *)v9);
  BYTE1(v2[2]) = 0;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, " /v2/mark-as-rea");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_3:
      if ( (v15 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_15;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_4:
    if ( (v13 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_5:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v14);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v5 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_7:
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_8:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_10;
LABEL_21:
    operator delete(v10);
    if ( (v3 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_20:
  operator delete(v2[2]);
  if ( (v9[0] & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v3 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x1acbe60 | Name: _ZN22ApiChatUrlConstruction23constructSendMessageUrlEv
ApiChatUrlConstruction *__fastcall ApiChatUrlConstruction::constructSendMessageUrl(ApiChatUrlConstruction *this)
{
  void *v2[3]; // [rsp+0h] [rbp-118h] BYREF
  __int128 v3; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int128 v5; // [rsp+40h] [rbp-D8h]
  void *v6; // [rsp+50h] [rbp-C8h]
  __int128 v7; // [rsp+60h] [rbp-B8h]
  void *v8; // [rsp+70h] [rbp-A8h]
  _BYTE v9[16]; // [rsp+80h] [rbp-98h] BYREF
  void *v10; // [rsp+90h] [rbp-88h]
  _BYTE v11[16]; // [rsp+98h] [rbp-80h] BYREF
  void *v12; // [rsp+A8h] [rbp-70h]
  char v13; // [rsp+B0h] [rbp-68h]
  void *v14; // [rsp+C0h] [rbp-58h]
  char v15; // [rsp+C8h] [rbp-50h]
  void *v16; // [rsp+D8h] [rbp-40h]
  char v17; // [rsp+E0h] [rbp-38h]
  void *v18; // [rsp+F0h] [rbp-28h]
  char v19; // [rsp+F8h] [rbp-20h]
  void *v20; // [rsp+108h] [rbp-10h]

  v3 = 0;
  ptr = 0;
  strcpy((char *)&v3, "\nhttps");
  ApiChatUrlConstruction::chatBaseUrl((ApiChatUrlConstruction *)v9);
  BYTE1(v2[2]) = 0;
  WORD1(v2[2]) = 0;
  HIDWORD(v2[2]) = 0;
  strcpy((char *)v2, " /v2/send-messag");
  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  RBX::Url::fromComponents((RBX::Url *)v11);
  RBX::Url::asString(this);
  if ( (v19 & 1) != 0 )
  {
    operator delete(v20);
    if ( (v17 & 1) == 0 )
    {
LABEL_3:
      if ( (v15 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_15;
    }
  }
  else if ( (v17 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_4:
    if ( (v13 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v16);
  if ( (v13 & 1) == 0 )
  {
LABEL_5:
    if ( (v11[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v14);
  if ( (v11[0] & 1) == 0 )
  {
LABEL_6:
    if ( (v5 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v12);
  if ( (v5 & 1) == 0 )
  {
LABEL_7:
    if ( (v7 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v6);
  if ( (v7 & 1) == 0 )
  {
LABEL_8:
    if ( ((__int64)v2[0] & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v8);
  if ( ((__int64)v2[0] & 1) == 0 )
  {
LABEL_9:
    if ( (v9[0] & 1) == 0 )
      goto LABEL_10;
LABEL_21:
    operator delete(v10);
    if ( (v3 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_20:
  operator delete(v2[2]);
  if ( (v9[0] & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v3 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x1acc220 | Name: _ZN22ApiChatUrlConstruction38constructStartCloudEditConversationUrlEv
ApiChatUrlConstruction *__fastcall ApiChatUrlConstruction::constructStartCloudEditConversationUrl(
        ApiChatUrlConstruction *this)
{
  char *v2; // [rsp+30h] [rbp-E8h]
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

  ApiChatUrlConstruction::chatBaseUrl((ApiChatUrlConstruction *)v3);
  v2 = (char *)operator new(0x30u);
  strcpy(v2, "/v2/start-cloud-edit-conversation");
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
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  return this;
}


// Address: 0x1acc620 | Name: _ZN22ApiChatUrlConstruction37constructStartOneToOneConversationUrlEv
ApiChatUrlConstruction *__fastcall ApiChatUrlConstruction::constructStartOneToOneConversationUrl(
        ApiChatUrlConstruction *this)
{
  char *v2; // [rsp+30h] [rbp-E8h]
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

  ApiChatUrlConstruction::chatBaseUrl((ApiChatUrlConstruction *)v3);
  v2 = (char *)operator new(0x30u);
  strcpy(v2, "/v2/start-one-to-one-conversation");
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
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
  return this;
}


// Address: 0x1acca20 | Name: _ZN22ApiChatUrlConstruction28constructGetConversationsUrlEii
ApiChatUrlConstruction *__fastcall ApiChatUrlConstruction::constructGetConversationsUrl(
        ApiChatUrlConstruction *this,
        int a2,
        int a3)
{
  char *v5; // [rsp+30h] [rbp-E8h]
  _BYTE v6[16]; // [rsp+58h] [rbp-C0h] BYREF
  void *v7; // [rsp+68h] [rbp-B0h]
  _BYTE v8[16]; // [rsp+70h] [rbp-A8h] BYREF
  void *v9; // [rsp+80h] [rbp-98h]
  _BYTE v10[16]; // [rsp+88h] [rbp-90h] BYREF
  void *v11; // [rsp+98h] [rbp-80h]
  char v12; // [rsp+A0h] [rbp-78h]
  void *v13; // [rsp+B0h] [rbp-68h]
  char v14; // [rsp+B8h] [rbp-60h]
  void *v15; // [rsp+C8h] [rbp-50h]
  char v16; // [rsp+D0h] [rbp-48h]
  void *v17; // [rsp+E0h] [rbp-38h]
  char v18; // [rsp+E8h] [rbp-30h]
  void *v19; // [rsp+F8h] [rbp-20h]

  ApiChatUrlConstruction::chatBaseUrl((ApiChatUrlConstruction *)v8);
  v5 = (char *)operator new(0x20u);
  strcpy(v5, "/v2/get-user-conversations");
  RBX::format((RBX *)v6, "pageNumber=%d&pageSize=%d", a2, a3);
  RBX::Url::fromComponents((RBX::Url *)v10);
  RBX::Url::asString(this);
  if ( (v18 & 1) != 0 )
  {
    operator delete(v19);
    if ( (v16 & 1) == 0 )
    {
LABEL_3:
      if ( (v14 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_11;
    }
  }
  else if ( (v16 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v17);
  if ( (v14 & 1) == 0 )
  {
LABEL_4:
    if ( (v12 & 1) == 0 )
      goto LABEL_5;
LABEL_12:
    operator delete(v13);
    if ( (v10[0] & 1) == 0 )
      goto LABEL_6;
    goto LABEL_13;
  }
LABEL_11:
  operator delete(v15);
  if ( (v12 & 1) != 0 )
    goto LABEL_12;
LABEL_5:
  if ( (v10[0] & 1) == 0 )
    goto LABEL_6;
LABEL_13:
  operator delete(v11);
LABEL_6:
  if ( (v6[0] & 1) != 0 )
    operator delete(v7);
  operator delete(v5);
  if ( (v8[0] & 1) != 0 )
    operator delete(v9);
  return this;
}


// Address: 0x1acce20 | Name: _GLOBAL__sub_I_ApiChatUrlConstruction.cpp
void __cdecl GLOBAL__sub_I_ApiChatUrlConstruction_cpp()
{
  qword_2A79648 = (__int64)boost::system::generic_category();
  qword_2A79650 = (__int64)boost::system::generic_category();
  qword_2A79658 = (__int64)boost::system::system_category();
}


