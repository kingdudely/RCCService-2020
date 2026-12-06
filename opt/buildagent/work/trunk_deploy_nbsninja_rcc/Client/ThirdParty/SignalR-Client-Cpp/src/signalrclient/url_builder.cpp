// Address: 0x25a0590 | Name: _ZN7signalr11url_builder18get_transport_nameENS_14transport_typeE
signalr::url_builder *__fastcall signalr::url_builder::get_transport_name(
        signalr::url_builder *this,
        signalr::transport_type a2)
{
  bool v2; // zf
  __int64 v3; // rdx
  const char *v4; // rsi
  __int64 v5; // r14
  size_t v6; // rdx

  v2 = a2 == signalr::transport_type::websockets;
  v3 = a2 == signalr::transport_type::websockets;
  v4 = "longPolling";
  if ( v2 )
    v4 = "webSockets";
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  v5 = -v3;
  v6 = v3 ^ 0xB;
  *(_BYTE *)this = 2 * v6;
  memcpy((char *)this + 1, v4, v6);
  *((_BYTE *)this + v5 + 12) = 0;
  return this;
}


// Address: 0x25a05f0 | Name: _ZN7signalr11url_builder16append_transportERN3web11uri_builderENS_14transport_typeE
void __fastcall signalr::url_builder::append_transport(web::uri_builder *builder, signalr::transport_type transport)
{
  __int64 v2; // rdx
  bool v3; // zf
  const char *v4; // rsi
  __int64 v5; // rbx
  size_t v6; // rdx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  char v9; // [rsp+20h] [rbp-28h] BYREF
  char v10[8]; // [rsp+21h] [rbp-27h] BYREF
  char v11[3]; // [rsp+29h] [rbp-1Fh] BYREF
  int v12; // [rsp+2Ch] [rbp-1Ch]
  void *v13; // [rsp+30h] [rbp-18h]

  if ( transport >= signalr::transport_type::long_polling )
  {
    strcpy(v11, "t");
    v11[2] = 0;
    v12 = 0;
    v13 = 0;
    v9 = 18;
    strcpy(v10, "transpo");
    v2 = 0;
    v3 = transport == signalr::transport_type::websockets;
    v4 = "longPolling";
    if ( v3 )
      v4 = "webSockets";
    LOBYTE(v2) = v3;
    dest = 0;
    ptr = 0;
    v5 = -v2;
    v6 = v2 ^ 0xB;
    LOBYTE(dest) = 2 * v6;
    memcpy((char *)&dest + 1, v4, v6);
    *((_BYTE *)&dest + v5 + 12) = 0;
    web::uri_builder::append_query<std::string>(builder, (const utility::string_t *)&v9, (const std::string *)&dest, 1);
    if ( (dest & 1) != 0 )
      operator delete(ptr);
    if ( (v9 & 1) != 0 )
      operator delete(v13);
  }
}


// Address: 0x25a06f0 | Name: _ZN7signalr11url_builder23append_connection_tokenERN3web11uri_builderERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall signalr::url_builder::append_connection_token(
        web::uri_builder *builder,
        const utility::string_t *connection_token)
{
  unsigned __int64 v2; // rcx
  char v3; // [rsp+0h] [rbp-28h] BYREF
  _BYTE v4[23]; // [rsp+1h] [rbp-27h] BYREF

  v2 = *(unsigned __int8 *)connection_token;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)connection_token + 1) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  v4[16] = 0;
  *(_WORD *)&v4[17] = 0;
  *(_DWORD *)&v4[19] = 0;
  v3 = 30;
  strcpy(v4, "connectionToken");
  web::uri_builder::append_query<std::string>(builder, (const utility::string_t *)&v3, connection_token, 1);
  if ( (v3 & 1) != 0 )
    operator delete(*(void **)&v4[15]);
}


// Address: 0x25a0790 | Name: _ZN7signalr11url_builder22append_connection_dataERN3web11uri_builderERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall signalr::url_builder::append_connection_data(
        web::uri_builder *builder,
        const utility::string_t *connection_data)
{
  unsigned __int64 v2; // rcx
  char v3; // [rsp+8h] [rbp-20h] BYREF
  char v4[15]; // [rsp+9h] [rbp-1Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  v2 = *(unsigned __int8 *)connection_data;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)connection_data + 1) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  ptr = 0;
  v3 = 28;
  strcpy(v4, "connectionData");
  web::uri_builder::append_query<std::string>(builder, (const utility::string_t *)&v3, connection_data, 1);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x25a0830 | Name: _ZN7signalr11url_builder17append_message_idERN3web11uri_builderERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall signalr::url_builder::append_message_id(web::uri_builder *builder, const utility::string_t *message_id)
{
  unsigned __int64 v2; // rcx
  char v3; // [rsp+0h] [rbp-28h] BYREF
  char v4[8]; // [rsp+1h] [rbp-27h] BYREF
  char v5[3]; // [rsp+9h] [rbp-1Fh] BYREF
  int v6; // [rsp+Ch] [rbp-1Ch]
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(unsigned __int8 *)message_id;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)message_id + 1) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  strcpy(v5, "d");
  v5[2] = 0;
  v6 = 0;
  ptr = 0;
  v3 = 18;
  strcpy(v4, "message");
  web::uri_builder::append_query<std::string>(builder, (const utility::string_t *)&v3, message_id, 1);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x25a08c0 | Name: _ZN7signalr11url_builder19append_groups_tokenERN3web11uri_builderERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall signalr::url_builder::append_groups_token(
        web::uri_builder *builder,
        const utility::string_t *groups_token)
{
  unsigned __int64 v2; // rcx
  char v3; // [rsp+0h] [rbp-28h] BYREF
  __int64 v4; // [rsp+1h] [rbp-27h]
  _BYTE v5[7]; // [rsp+9h] [rbp-1Fh]
  void *ptr; // [rsp+10h] [rbp-18h]

  v2 = *(unsigned __int8 *)groups_token;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)groups_token + 1) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  *(_DWORD *)&v5[3] = 0;
  ptr = 0;
  v3 = 22;
  v4 = 0x6F547370756F7267LL;
  *(_DWORD *)v5 = (_DWORD)&unk_6E656B;
  web::uri_builder::append_query<std::string>(builder, (const utility::string_t *)&v3, groups_token, 1);
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x25a0950 | Name: _ZN7signalr11url_builder24convert_to_websocket_urlERN3web11uri_builderENS_14transport_typeE
web::uri_builder *__fastcall signalr::url_builder::convert_to_websocket_url(
        web::uri_builder *builder,
        signalr::transport_type transport)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  unsigned __int64 v6; // rax
  __int128 v8; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( transport != signalr::transport_type::websockets )
    return builder;
  v6 = *(unsigned __int8 *)builder;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)builder + 1) != 5 )
      goto LABEL_7;
  }
  else if ( v6 >> 1 != 5 )
  {
LABEL_7:
    v8 = 0;
    ptr = 0;
    LOBYTE(v8) = 4;
    *(_WORD *)((char *)&v8 + 1) = 29559;
    BYTE3(v8) = 0;
    std::string::operator=((soap *)builder, (int)&v8, v2, v3, v4, v5);
    goto LABEL_8;
  }
  if ( (unsigned int)std::string::compare(builder, 0, -1, "https", 5) )
    goto LABEL_7;
  v8 = 0;
  ptr = 0;
  LOBYTE(v8) = 6;
  *(_DWORD *)((char *)&v8 + 1) = (_DWORD)&unk_737377;
  std::string::operator=((soap *)builder, (int)&v8, v2, v3, v4, v5);
LABEL_8:
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  return builder;
}


// Address: 0x25a0a30 | Name: _ZN7signalr11url_builder9build_uriERKN3web3uriERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS_14transport_typeESD_SD_SD_SD_SD_
web::details::uri_components *__fastcall signalr::url_builder::build_uri(
        web::details::uri_components *this,
        __int64 a2,
        const utility::string_t *a3,
        signalr::transport_type a4,
        const std::string *a5,
        const std::string *a6,
        utility::string_t *query,
        std::string *value,
        std::string *a9)
{
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  web::uri_builder *appended; // rax
  char v19; // [rsp+0h] [rbp-E8h] BYREF
  _BYTE v20[23]; // [rsp+1h] [rbp-E7h] BYREF
  _BYTE v21[16]; // [rsp+20h] [rbp-C8h] BYREF
  void *v22; // [rsp+30h] [rbp-B8h]
  char v23; // [rsp+38h] [rbp-B0h]
  void *v24; // [rsp+48h] [rbp-A0h]
  char v25; // [rsp+50h] [rbp-98h]
  void *v26; // [rsp+60h] [rbp-88h]
  char v27; // [rsp+68h] [rbp-80h]
  void *v28; // [rsp+78h] [rbp-70h]
  char v29; // [rsp+80h] [rbp-68h]
  void *v30; // [rsp+90h] [rbp-58h]
  char v31; // [rsp+98h] [rbp-50h]
  void *v32; // [rsp+A8h] [rbp-40h]

  web::details::uri_components::uri_components(
    (web::details::uri_components *)v21,
    (const web::details::uri_components *)(a2 + 24));
  web::uri_builder::append_path((web::uri_builder *)v21, a3, 0);
  signalr::url_builder::append_transport((web::uri_builder *)v21, a4);
  *(_QWORD *)&v20[15] = 0;
  v19 = 28;
  strcpy(v20, "clientProtocol");
  web::uri_builder::append_query<char [4]>(
    (web::uri_builder *)v21,
    (const utility::string_t *)&v19,
    (const char (*)[4])"1.4",
    1);
  if ( (v19 & 1) != 0 )
    operator delete(*(void **)&v20[15]);
  v13 = *(unsigned __int8 *)a5;
  if ( (v13 & 1) != 0 )
  {
    if ( !*((_QWORD *)a5 + 1) )
      goto LABEL_9;
  }
  else if ( !(v13 >> 1) )
  {
    goto LABEL_9;
  }
  v20[16] = 0;
  *(_WORD *)&v20[17] = 0;
  *(_DWORD *)&v20[19] = 0;
  v19 = 30;
  strcpy(v20, "connectionToken");
  web::uri_builder::append_query<std::string>((web::uri_builder *)v21, (const utility::string_t *)&v19, a5, 1);
  if ( (v19 & 1) != 0 )
    operator delete(*(void **)&v20[15]);
LABEL_9:
  v14 = *(unsigned __int8 *)a6;
  if ( (v14 & 1) != 0 )
  {
    if ( !*((_QWORD *)a6 + 1) )
      goto LABEL_15;
  }
  else if ( !(v14 >> 1) )
  {
    goto LABEL_15;
  }
  *(_QWORD *)&v20[15] = 0;
  v19 = 28;
  strcpy(v20, "connectionData");
  web::uri_builder::append_query<std::string>((web::uri_builder *)v21, (const utility::string_t *)&v19, a6, 1);
  if ( (v19 & 1) != 0 )
    operator delete(*(void **)&v20[15]);
LABEL_15:
  v15 = *(unsigned __int8 *)value;
  if ( (v15 & 1) != 0 )
  {
    if ( !*((_QWORD *)value + 1) )
      goto LABEL_21;
  }
  else if ( !(v15 >> 1) )
  {
    goto LABEL_21;
  }
  strcpy(&v20[8], "d");
  v20[10] = 0;
  *(_DWORD *)&v20[11] = 0;
  *(_QWORD *)&v20[15] = 0;
  v19 = 18;
  strcpy(v20, "message");
  web::uri_builder::append_query<std::string>((web::uri_builder *)v21, (const utility::string_t *)&v19, value, 1);
  if ( (v19 & 1) != 0 )
    operator delete(*(void **)&v20[15]);
LABEL_21:
  v16 = *(unsigned __int8 *)a9;
  if ( (v16 & 1) != 0 )
  {
    if ( !*((_QWORD *)a9 + 1) )
      goto LABEL_27;
  }
  else if ( !(v16 >> 1) )
  {
    goto LABEL_27;
  }
  *(_DWORD *)&v20[11] = 0;
  *(_QWORD *)&v20[15] = 0;
  v19 = 22;
  *(_QWORD *)v20 = 0x6F547370756F7267LL;
  *(_DWORD *)&v20[8] = (_DWORD)&unk_6E656B;
  web::uri_builder::append_query<std::string>((web::uri_builder *)v21, (const utility::string_t *)&v19, a9, 1);
  if ( (v19 & 1) != 0 )
    operator delete(*(void **)&v20[15]);
LABEL_27:
  appended = web::uri_builder::append_query((web::uri_builder *)v21, query, 0);
  web::details::uri_components::uri_components(this, appended);
  if ( (v31 & 1) != 0 )
  {
    operator delete(v32);
    if ( (v29 & 1) == 0 )
    {
LABEL_29:
      if ( (v27 & 1) == 0 )
        goto LABEL_30;
      goto LABEL_37;
    }
  }
  else if ( (v29 & 1) == 0 )
  {
    goto LABEL_29;
  }
  operator delete(v30);
  if ( (v27 & 1) == 0 )
  {
LABEL_30:
    if ( (v25 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_38;
  }
LABEL_37:
  operator delete(v28);
  if ( (v25 & 1) == 0 )
  {
LABEL_31:
    if ( (v23 & 1) == 0 )
      goto LABEL_32;
LABEL_39:
    operator delete(v24);
    if ( (v21[0] & 1) == 0 )
      return this;
    goto LABEL_33;
  }
LABEL_38:
  operator delete(v26);
  if ( (v23 & 1) != 0 )
    goto LABEL_39;
LABEL_32:
  if ( (v21[0] & 1) != 0 )
LABEL_33:
    operator delete(v22);
  return this;
}


// Address: 0x25a0e60 | Name: _ZN7signalr11url_builder15build_negotiateERKN3web3uriERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESD_
web::uri_builder *__fastcall signalr::url_builder::build_negotiate(
        web::uri_builder *this,
        __int64 a2,
        const std::string *a3,
        utility::string_t *a4)
{
  char v5; // [rsp+0h] [rbp-128h] BYREF
  char v6[8]; // [rsp+1h] [rbp-127h] BYREF
  char v7[3]; // [rsp+9h] [rbp-11Fh] BYREF
  int v8; // [rsp+Ch] [rbp-11Ch]
  void *ptr; // [rsp+10h] [rbp-118h]
  __int128 v10; // [rsp+20h] [rbp-108h] BYREF
  void *v11; // [rsp+30h] [rbp-F8h]
  __int128 v12; // [rsp+40h] [rbp-E8h] BYREF
  void *v13; // [rsp+50h] [rbp-D8h]
  __int128 v14; // [rsp+60h] [rbp-C8h] BYREF
  void *v15; // [rsp+70h] [rbp-B8h]
  _BYTE v16[16]; // [rsp+80h] [rbp-A8h] BYREF
  void *v17; // [rsp+90h] [rbp-98h]
  char v18; // [rsp+98h] [rbp-90h]
  void *v19; // [rsp+A8h] [rbp-80h]
  char v20; // [rsp+B0h] [rbp-78h]
  void *v21; // [rsp+C0h] [rbp-68h]
  char v22; // [rsp+C8h] [rbp-60h]
  void *v23; // [rsp+D8h] [rbp-50h]
  char v24; // [rsp+E0h] [rbp-48h]
  void *v25; // [rsp+F0h] [rbp-38h]
  char v26; // [rsp+F8h] [rbp-30h]
  void *v27; // [rsp+108h] [rbp-20h]

  strcpy(v7, "e");
  v7[2] = 0;
  v8 = 0;
  ptr = 0;
  v5 = 18;
  strcpy(v6, "negotia");
  v14 = 0;
  v15 = 0;
  v12 = 0;
  v13 = 0;
  v10 = 0;
  v11 = 0;
  signalr::url_builder::build_uri(
    (web::details::uri_components *)v16,
    a2,
    (const utility::string_t *)&v5,
    (signalr::transport_type)-1,
    (const std::string *)&v14,
    a3,
    a4,
    (std::string *)&v12,
    (std::string *)&v10);
  web::uri_builder::to_uri(this);
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( (v24 & 1) == 0 )
    {
LABEL_3:
      if ( (v22 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_15;
    }
  }
  else if ( (v24 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v25);
  if ( (v22 & 1) == 0 )
  {
LABEL_4:
    if ( (v20 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_5:
    if ( (v18 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_6:
    if ( (v16[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v19);
  if ( (v16[0] & 1) == 0 )
  {
LABEL_7:
    if ( (v10 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v17);
  if ( (v10 & 1) == 0 )
  {
LABEL_8:
    if ( (v12 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_20;
  }
LABEL_19:
  operator delete(v11);
  if ( (v12 & 1) == 0 )
  {
LABEL_9:
    if ( (v14 & 1) == 0 )
      goto LABEL_10;
LABEL_21:
    operator delete(v15);
    if ( (v5 & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_20:
  operator delete(v13);
  if ( (v14 & 1) != 0 )
    goto LABEL_21;
LABEL_10:
  if ( (v5 & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return this;
}


// Address: 0x25a1210 | Name: _ZN7signalr11url_builder13build_connectERKN3web3uriENS_14transport_typeERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_SE_
web::uri_builder *__fastcall signalr::url_builder::build_connect(
        web::uri_builder *this,
        __int64 a2,
        signalr::transport_type a3,
        const std::string *a4,
        const std::string *a5,
        utility::string_t *a6)
{
  __int128 v8; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+10h] [rbp-108h]
  __int128 v10; // [rsp+20h] [rbp-F8h] BYREF
  void *v11; // [rsp+30h] [rbp-E8h]
  __int128 v12; // [rsp+40h] [rbp-D8h] BYREF
  void *v13; // [rsp+50h] [rbp-C8h]
  _BYTE v14[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v15; // [rsp+70h] [rbp-A8h]
  char v16; // [rsp+78h] [rbp-A0h]
  void *v17; // [rsp+88h] [rbp-90h]
  char v18; // [rsp+90h] [rbp-88h]
  void *v19; // [rsp+A0h] [rbp-78h]
  char v20; // [rsp+A8h] [rbp-70h]
  void *v21; // [rsp+B8h] [rbp-60h]
  char v22; // [rsp+C0h] [rbp-58h]
  void *v23; // [rsp+D0h] [rbp-48h]
  char v24; // [rsp+D8h] [rbp-40h]
  void *v25; // [rsp+E8h] [rbp-30h]

  *((_QWORD *)&v8 + 1) = 0;
  ptr = 0;
  LOBYTE(v8) = 14;
  strcpy((char *)&v8 + 1, "connect");
  v12 = 0;
  v13 = 0;
  v10 = 0;
  v11 = 0;
  signalr::url_builder::build_uri(
    (web::details::uri_components *)v14,
    a2,
    (const utility::string_t *)&v8,
    a3,
    a4,
    a5,
    a6,
    (std::string *)&v12,
    (std::string *)&v10);
  if ( (v10 & 1) != 0 )
  {
    operator delete(v11);
    if ( (v12 & 1) == 0 )
    {
LABEL_3:
      if ( (v8 & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( (v12 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v13);
  if ( (v8 & 1) != 0 )
LABEL_4:
    operator delete(ptr);
LABEL_5:
  signalr::url_builder::convert_to_websocket_url((web::uri_builder *)v14, a3);
  web::uri_builder::to_uri(this);
  if ( (v24 & 1) != 0 )
  {
    operator delete(v25);
    if ( (v22 & 1) == 0 )
    {
LABEL_7:
      if ( (v20 & 1) == 0 )
        goto LABEL_8;
      goto LABEL_18;
    }
  }
  else if ( (v22 & 1) == 0 )
  {
    goto LABEL_7;
  }
  operator delete(v23);
  if ( (v20 & 1) == 0 )
  {
LABEL_8:
    if ( (v18 & 1) == 0 )
      goto LABEL_9;
    goto LABEL_19;
  }
LABEL_18:
  operator delete(v21);
  if ( (v18 & 1) == 0 )
  {
LABEL_9:
    if ( (v16 & 1) == 0 )
      goto LABEL_10;
LABEL_20:
    operator delete(v17);
    if ( (v14[0] & 1) == 0 )
      return this;
    goto LABEL_11;
  }
LABEL_19:
  operator delete(v19);
  if ( (v16 & 1) != 0 )
    goto LABEL_20;
LABEL_10:
  if ( (v14[0] & 1) != 0 )
LABEL_11:
    operator delete(v15);
  return this;
}


// Address: 0x25a1500 | Name: _ZN7signalr11url_builder15build_reconnectERKN3web3uriENS_14transport_typeERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_SE_SE_SE_
web::uri_builder *__fastcall signalr::url_builder::build_reconnect(
        web::uri_builder *this,
        __int64 a2,
        signalr::transport_type a3,
        const std::string *a4,
        const std::string *a5,
        std::string *a6,
        std::string *a7,
        utility::string_t *a8)
{
  char v10; // [rsp+0h] [rbp-D8h] BYREF
  char v11[8]; // [rsp+1h] [rbp-D7h] BYREF
  char v12[3]; // [rsp+9h] [rbp-CFh] BYREF
  int v13; // [rsp+Ch] [rbp-CCh]
  void *ptr; // [rsp+10h] [rbp-C8h]
  _BYTE v15[16]; // [rsp+20h] [rbp-B8h] BYREF
  void *v16; // [rsp+30h] [rbp-A8h]
  char v17; // [rsp+38h] [rbp-A0h]
  void *v18; // [rsp+48h] [rbp-90h]
  char v19; // [rsp+50h] [rbp-88h]
  void *v20; // [rsp+60h] [rbp-78h]
  char v21; // [rsp+68h] [rbp-70h]
  void *v22; // [rsp+78h] [rbp-60h]
  char v23; // [rsp+80h] [rbp-58h]
  void *v24; // [rsp+90h] [rbp-48h]
  char v25; // [rsp+98h] [rbp-40h]
  void *v26; // [rsp+A8h] [rbp-30h]

  strcpy(v12, "t");
  v12[2] = 0;
  v13 = 0;
  ptr = 0;
  v10 = 18;
  strcpy(v11, "reconne");
  signalr::url_builder::build_uri(
    (web::details::uri_components *)v15,
    a2,
    (const utility::string_t *)&v10,
    a3,
    a4,
    a5,
    a8,
    a6,
    a7);
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  signalr::url_builder::convert_to_websocket_url((web::uri_builder *)v15, a3);
  web::uri_builder::to_uri(this);
  if ( (v25 & 1) != 0 )
  {
    operator delete(v26);
    if ( (v23 & 1) == 0 )
    {
LABEL_5:
      if ( (v21 & 1) == 0 )
        goto LABEL_6;
      goto LABEL_13;
    }
  }
  else if ( (v23 & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(v24);
  if ( (v21 & 1) == 0 )
  {
LABEL_6:
    if ( (v19 & 1) == 0 )
      goto LABEL_7;
    goto LABEL_14;
  }
LABEL_13:
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_7:
    if ( (v17 & 1) == 0 )
      goto LABEL_8;
LABEL_15:
    operator delete(v18);
    if ( (v15[0] & 1) == 0 )
      return this;
    goto LABEL_9;
  }
LABEL_14:
  operator delete(v20);
  if ( (v17 & 1) != 0 )
    goto LABEL_15;
LABEL_8:
  if ( (v15[0] & 1) != 0 )
LABEL_9:
    operator delete(v16);
  return this;
}


// Address: 0x25a1710 | Name: _ZN7signalr11url_builder11build_startERKN3web3uriENS_14transport_typeERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_SE_
web::uri_builder *__fastcall signalr::url_builder::build_start(
        web::uri_builder *this,
        __int64 a2,
        signalr::transport_type a3,
        const std::string *a4,
        const std::string *a5,
        utility::string_t *a6)
{
  __int128 v7; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  __int128 v9; // [rsp+20h] [rbp-E8h] BYREF
  void *v10; // [rsp+30h] [rbp-D8h]
  __int128 v11; // [rsp+40h] [rbp-C8h] BYREF
  void *v12; // [rsp+50h] [rbp-B8h]
  _BYTE v13[16]; // [rsp+58h] [rbp-B0h] BYREF
  void *v14; // [rsp+68h] [rbp-A0h]
  char v15; // [rsp+70h] [rbp-98h]
  void *v16; // [rsp+80h] [rbp-88h]
  char v17; // [rsp+88h] [rbp-80h]
  void *v18; // [rsp+98h] [rbp-70h]
  char v19; // [rsp+A0h] [rbp-68h]
  void *v20; // [rsp+B0h] [rbp-58h]
  char v21; // [rsp+B8h] [rbp-50h]
  void *v22; // [rsp+C8h] [rbp-40h]
  char v23; // [rsp+D0h] [rbp-38h]
  void *v24; // [rsp+E0h] [rbp-28h]

  v7 = 0;
  ptr = 0;
  strcpy((char *)&v7, "\nstart");
  v11 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  signalr::url_builder::build_uri(
    (web::details::uri_components *)v13,
    a2,
    (const utility::string_t *)&v7,
    a3,
    a4,
    a5,
    a6,
    (std::string *)&v11,
    (std::string *)&v9);
  web::uri_builder::to_uri(this);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v21 & 1) == 0 )
    {
LABEL_3:
      if ( (v19 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_14;
    }
  }
  else if ( (v21 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_4:
    if ( (v17 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_5:
    if ( (v15 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_6:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v16);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_7:
    if ( (v9 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v14);
  if ( (v9 & 1) == 0 )
  {
LABEL_8:
    if ( (v11 & 1) == 0 )
      goto LABEL_9;
LABEL_19:
    operator delete(v12);
    if ( (v7 & 1) == 0 )
      return this;
    goto LABEL_10;
  }
LABEL_18:
  operator delete(v10);
  if ( (v11 & 1) != 0 )
    goto LABEL_19;
LABEL_9:
  if ( (v7 & 1) != 0 )
LABEL_10:
    operator delete(ptr);
  return this;
}


// Address: 0x25a1a30 | Name: _ZN7signalr11url_builder11build_abortERKN3web3uriENS_14transport_typeERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_SE_
web::uri_builder *__fastcall signalr::url_builder::build_abort(
        web::uri_builder *this,
        __int64 a2,
        signalr::transport_type a3,
        const std::string *a4,
        const std::string *a5,
        utility::string_t *a6)
{
  __int128 v7; // [rsp+0h] [rbp-108h] BYREF
  void *ptr; // [rsp+10h] [rbp-F8h]
  __int128 v9; // [rsp+20h] [rbp-E8h] BYREF
  void *v10; // [rsp+30h] [rbp-D8h]
  __int128 v11; // [rsp+40h] [rbp-C8h] BYREF
  void *v12; // [rsp+50h] [rbp-B8h]
  _BYTE v13[16]; // [rsp+58h] [rbp-B0h] BYREF
  void *v14; // [rsp+68h] [rbp-A0h]
  char v15; // [rsp+70h] [rbp-98h]
  void *v16; // [rsp+80h] [rbp-88h]
  char v17; // [rsp+88h] [rbp-80h]
  void *v18; // [rsp+98h] [rbp-70h]
  char v19; // [rsp+A0h] [rbp-68h]
  void *v20; // [rsp+B0h] [rbp-58h]
  char v21; // [rsp+B8h] [rbp-50h]
  void *v22; // [rsp+C8h] [rbp-40h]
  char v23; // [rsp+D0h] [rbp-38h]
  void *v24; // [rsp+E0h] [rbp-28h]

  v7 = 0;
  ptr = 0;
  strcpy((char *)&v7, "\nabort");
  v11 = 0;
  v12 = 0;
  v9 = 0;
  v10 = 0;
  signalr::url_builder::build_uri(
    (web::details::uri_components *)v13,
    a2,
    (const utility::string_t *)&v7,
    a3,
    a4,
    a5,
    a6,
    (std::string *)&v11,
    (std::string *)&v9);
  web::uri_builder::to_uri(this);
  if ( (v23 & 1) != 0 )
  {
    operator delete(v24);
    if ( (v21 & 1) == 0 )
    {
LABEL_3:
      if ( (v19 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_14;
    }
  }
  else if ( (v21 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v22);
  if ( (v19 & 1) == 0 )
  {
LABEL_4:
    if ( (v17 & 1) == 0 )
      goto LABEL_5;
    goto LABEL_15;
  }
LABEL_14:
  operator delete(v20);
  if ( (v17 & 1) == 0 )
  {
LABEL_5:
    if ( (v15 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_16;
  }
LABEL_15:
  operator delete(v18);
  if ( (v15 & 1) == 0 )
  {
LABEL_6:
    if ( (v13[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_17;
  }
LABEL_16:
  operator delete(v16);
  if ( (v13[0] & 1) == 0 )
  {
LABEL_7:
    if ( (v9 & 1) == 0 )
      goto LABEL_8;
    goto LABEL_18;
  }
LABEL_17:
  operator delete(v14);
  if ( (v9 & 1) == 0 )
  {
LABEL_8:
    if ( (v11 & 1) == 0 )
      goto LABEL_9;
LABEL_19:
    operator delete(v12);
    if ( (v7 & 1) == 0 )
      return this;
    goto LABEL_10;
  }
LABEL_18:
  operator delete(v10);
  if ( (v11 & 1) != 0 )
    goto LABEL_19;
LABEL_9:
  if ( (v7 & 1) != 0 )
LABEL_10:
    operator delete(ptr);
  return this;
}


// Address: 0x25a2750 | Name: _GLOBAL__sub_I_url_builder.cpp
void __cdecl GLOBAL__sub_I_url_builder_cpp()
{
  qword_2B11630 = (__int64)boost::system::generic_category();
  qword_2B11638 = (__int64)boost::system::generic_category();
  qword_2B11640 = (__int64)boost::system::system_category();
  qword_2B11648 = (__int64)boost::system::system_category();
  if ( !(_BYTE)byte_2B114D0 && __cxa_guard_acquire(&byte_2B114D0) )
    __cxa_guard_release(&byte_2B114D0);
  if ( !(_BYTE)byte_2B114D8 && __cxa_guard_acquire(&byte_2B114D8) )
    __cxa_guard_release(&byte_2B114D8);
  if ( !(_BYTE)byte_2B114E0 && __cxa_guard_acquire(&byte_2B114E0) )
    __cxa_guard_release(&byte_2B114E0);
  if ( !(_BYTE)byte_2B114E8 && __cxa_guard_acquire(&byte_2B114E8) )
    __cxa_guard_release(&byte_2B114E8);
  if ( !(_BYTE)byte_2B114F0 )
  {
    if ( __cxa_guard_acquire(&byte_2B114F0) )
      __cxa_guard_release(&byte_2B114F0);
  }
}


