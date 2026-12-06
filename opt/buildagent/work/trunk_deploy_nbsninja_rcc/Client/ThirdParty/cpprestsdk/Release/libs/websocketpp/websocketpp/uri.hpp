// Address: 0x25fbae0 | Name: _ZN11websocketpp3uriC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall websocketpp::uri::uri(websocketpp::uri *this, const std::string *uri_string)
{
  const std::string *v2; // rbx
  char *v3; // rbp
  _BYTE *v4; // r15
  char *v5; // rsi
  char *v6; // rax
  char *v8; // rbx
  char *v9; // rbp
  std::__wrap_iter<const char *> v10; // rsi
  unsigned __int64 v11; // rcx
  char *v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  char *v15; // rdx
  char *v16; // rcx
  unsigned __int64 v17; // rax
  _BYTE *v18; // rax
  _BYTE *i; // r15
  unsigned __int64 v20; // rax
  char *v21; // rcx
  unsigned __int64 v22; // rax
  char v23; // al
  char *v24; // r12
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  char *v27; // rdx
  unsigned __int64 v28; // rax
  char v29; // al
  unsigned __int64 v30; // rax
  char *v31; // rcx
  unsigned __int64 v32; // rax
  char *v33; // r12
  unsigned __int64 v34; // rax
  char *v35; // rcx
  unsigned __int64 v36; // rax
  char *v37; // [rsp+8h] [rbp-60h]
  __int128 v38; // [rsp+10h] [rbp-58h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h]
  std::error_code ec; // [rsp+28h] [rbp-40h] BYREF

  v2 = uri_string;
  *((_BYTE *)this + 75) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 8) = 0;
  v3 = (char *)uri_string + 1;
  if ( (*(_BYTE *)uri_string & 1) != 0 )
    v3 = (char *)*((_QWORD *)uri_string + 2);
  v4 = v3 + 6;
  if ( *v3 == 119 )
  {
    if ( v3[1] == 115 && v3[2] == 115 && v3[3] == 58 && v3[4] == 47 && v3[5] == 47 )
    {
      v37 = (char *)uri_string + 1;
      *((_BYTE *)this + 74) = 1;
      std::string::assign(this, "wss");
      v5 = v3 + 6;
      goto LABEL_24;
    }
    if ( v3[1] != 115 || v3[2] != 58 || v3[3] != 47 || v3[4] != 47 )
      return;
    v37 = (char *)uri_string + 1;
    *((_BYTE *)this + 74) = 0;
    std::string::assign(this, "ws");
    v9 = v3 + 5;
  }
  else
  {
    if ( *v3 != 104 )
      return;
    v6 = v3 + 7;
    if ( v3[1] == 116 && v3[2] == 116 && v3[3] == 112 && v3[4] == 58 && v3[5] == 47 && *v4 == 47 )
    {
      v37 = (char *)uri_string + 1;
      *((_BYTE *)this + 74) = 0;
      v8 = v6;
      std::string::assign(this, "http");
      v5 = v8;
      v2 = uri_string;
      goto LABEL_24;
    }
    if ( v3[1] != 116 || v3[2] != 116 || v3[3] != 112 || v3[4] != 115 || v3[5] != 58 || *v4 != 47 || *v6 != 47 )
      return;
    v37 = (char *)uri_string + 1;
    *((_BYTE *)this + 74) = 1;
    std::string::assign(this, "https");
    v9 = v3 + 8;
  }
  v5 = v9;
LABEL_24:
  if ( *v5 != 91 )
  {
    v14 = *(unsigned __int8 *)v2;
    v15 = (char *)this + 24;
    if ( (v14 & 1) != 0 )
    {
      v16 = (char *)*((_QWORD *)v2 + 2);
      v17 = *((_QWORD *)v2 + 1);
    }
    else
    {
      v17 = v14 >> 1;
      v16 = v37;
    }
    while ( 1 )
    {
      if ( v5 == &v16[v17] )
        goto LABEL_59;
      v23 = *v5;
      if ( *v5 == 47 )
        break;
      if ( v23 == 58 )
      {
        v29 = 1;
LABEL_70:
        ++v5;
        v38 = 0;
        ptr = 0;
        if ( !v29 )
          goto LABEL_60;
        goto LABEL_73;
      }
      v24 = v15;
      std::string::push_back(v15, (unsigned int)v23);
      ++v5;
      v25 = *(unsigned __int8 *)v2;
      if ( (v25 & 1) != 0 )
      {
        v16 = (char *)*((_QWORD *)v2 + 2);
        v17 = *((_QWORD *)v2 + 1);
      }
      else
      {
        v17 = v25 >> 1;
        v16 = v37;
      }
      v15 = v24;
    }
    v29 = 0;
    goto LABEL_70;
  }
  v10.__i = v5 + 1;
  v11 = *(unsigned __int8 *)v2;
  if ( (v11 & 1) != 0 )
  {
    v12 = (char *)*((_QWORD *)v2 + 2);
    v13 = *((_QWORD *)v2 + 1);
  }
  else
  {
    v13 = v11 >> 1;
    v12 = v37;
  }
  v18 = &v12[v13];
  i = v10.__i;
  if ( v10.__i != v18 )
  {
    i = v10.__i;
    while ( *i != 93 )
    {
      if ( v18 == ++i )
        return;
    }
  }
  if ( i != v18 )
  {
    std::string::__append_forward_unsafe<std::__wrap_iter<char const*>>(
      (websocketpp::uri *)((char *)this + 24),
      v10,
      (std::__wrap_iter<const char *>)i);
    v5 = i + 1;
    v20 = *(unsigned __int8 *)v2;
    if ( (v20 & 1) != 0 )
    {
      v21 = (char *)*((_QWORD *)v2 + 2);
      v22 = *((_QWORD *)v2 + 1);
    }
    else
    {
      v22 = v20 >> 1;
      v21 = v37;
    }
    v15 = (char *)this + 24;
    if ( v5 != &v21[v22] )
    {
      if ( *v5 == 58 )
      {
        v38 = 0;
        ptr = 0;
        v5 = i + 2;
LABEL_73:
        v30 = *(unsigned __int8 *)v2;
        if ( (v30 & 1) != 0 )
        {
          v31 = (char *)*((_QWORD *)v2 + 2);
          v32 = *((_QWORD *)v2 + 1);
        }
        else
        {
          v32 = v30 >> 1;
          v31 = v37;
        }
        if ( &v31[v32] != v5 )
        {
          while ( *v5 != 47 )
          {
            v33 = v15;
            std::string::push_back(&v38, (unsigned int)*v5++);
            v34 = *(unsigned __int8 *)v2;
            if ( (v34 & 1) != 0 )
            {
              v35 = (char *)*((_QWORD *)v2 + 2);
              v36 = *((_QWORD *)v2 + 1);
            }
            else
            {
              v36 = v34 >> 1;
              v35 = v37;
            }
            v15 = v33;
            if ( v5 == &v35[v36] )
              goto LABEL_60;
          }
          ++v5;
        }
        goto LABEL_60;
      }
      if ( *v5 != 47 )
        return;
      v5 = i + 2;
    }
LABEL_59:
    v38 = 0;
    ptr = 0;
LABEL_60:
    ec.__val_ = 0;
    ec.__cat_ = (const std::error_category *)std::system_category();
    *((_WORD *)this + 36) = websocketpp::uri::get_port_from_string(this, (const std::string *)&v38, &ec);
    if ( !ec.__val_ )
    {
      std::string::assign((char *)this + 48, "/");
      v26 = *(unsigned __int8 *)v2;
      if ( (v26 & 1) != 0 )
      {
        v27 = (char *)*((_QWORD *)v2 + 2);
        v28 = *((_QWORD *)v2 + 1);
      }
      else
      {
        v27 = v37;
        v28 = v26 >> 1;
      }
      std::string::__append_forward_unsafe<std::__wrap_iter<char const*>>(
        (websocketpp::uri *)((char *)this + 48),
        (std::__wrap_iter<const char *>)v5,
        (std::__wrap_iter<const char *>)&v27[v28]);
      *((_BYTE *)this + 75) = 1;
    }
    if ( (v38 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x25fbf90 | Name: _ZNK11websocketpp3uri20get_port_from_stringERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS1_10error_codeE
uint16_t __fastcall websocketpp::uri::get_port_from_string(
        const websocketpp::uri *this,
        const std::string *port,
        std::error_code *ec)
{
  const std::error_category *v4; // rax
  char v5; // al
  const char *v6; // rbx
  unsigned int v7; // eax
  uint16_t v8; // bx

  v4 = (const std::error_category *)std::system_category();
  ec->__val_ = 0;
  ec->__cat_ = v4;
  v5 = *(_BYTE *)port & 1;
  if ( v5 )
  {
    if ( *((_QWORD *)port + 1) )
      goto LABEL_3;
  }
  else if ( (unsigned __int64)*(unsigned __int8 *)port >> 1 )
  {
LABEL_3:
    if ( v5 )
    {
LABEL_4:
      v6 = (const char *)*((_QWORD *)port + 2);
LABEL_9:
      v7 = strtol(v6, 0, 10);
      v8 = v7;
      if ( v7 >= 0x10000 || !v7 )
      {
        if ( !(_BYTE)byte_2B128A0 && __cxa_guard_acquire(&byte_2B128A0) )
        {
          qword_2B12898 = (__int64)off_29C2948;
          __cxa_atexit((void (*)(void *))&std::error_category::~error_category, &qword_2B12898, &dso_handle);
          __cxa_guard_release(&byte_2B128A0);
        }
        ec->__val_ = 24;
        ec->__cat_ = (const std::error_category *)&qword_2B12898;
      }
      return v8;
    }
LABEL_8:
    v6 = (char *)port + 1;
    goto LABEL_9;
  }
  if ( (unsigned int)std::string::compare(port, 0, -1, &uri_string, 0) )
  {
    if ( (*(_BYTE *)port & 1) != 0 )
      goto LABEL_4;
    goto LABEL_8;
  }
  v8 = 443;
  if ( !*((_BYTE *)this + 74) )
    return 80;
  return v8;
}


// Address: 0x261ca30 | Name: _ZNK11websocketpp3uri12get_port_strEv
websocketpp::uri *__fastcall websocketpp::uri::get_port_str(websocketpp::uri *this, __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-148h] BYREF
  int *v4; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v5[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v6; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v8; // [rsp+78h] [rbp-D0h]
  _QWORD v9[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v10; // [rsp+110h] [rbp-38h]

  v9[0] = &off_2875320;
  v3 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v9, v5);
  v9[17] = 0;
  v10 = -1;
  *(_QWORD *)&v3 = &off_28751B0;
  v9[0] = off_2875200;
  v4 = &off_28751D8;
  std::streambuf::basic_streambuf(v5);
  v5[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v6 = 0;
  v8 = 24;
  std::ostream::operator<<(&v4, *(unsigned __int16 *)(a2 + 72));
  std::stringbuf::str((__int64)this, (__int64)v5);
  *(_QWORD *)&v3 = &off_28751B0;
  v9[0] = off_2875200;
  v4 = &off_28751D8;
  v5[0] = &off_28753A8;
  if ( (v6 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v3, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x261cda0 | Name: _ZNK11websocketpp3uri13get_authorityEv
websocketpp::uri *__fastcall websocketpp::uri::get_authority(websocketpp::uri *this, __int64 a2)
{
  unsigned __int64 v3; // rdx
  const char *v4; // rsi
  size_t v5; // rdx
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  __int128 v9; // [rsp+0h] [rbp-148h] BYREF
  int *v10; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v11[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v12; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v14; // [rsp+78h] [rbp-D0h]
  _QWORD v15[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v16; // [rsp+110h] [rbp-38h]

  v15[0] = &off_2875320;
  v9 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v15, v11);
  v15[17] = 0;
  v16 = -1;
  *(_QWORD *)&v9 = &off_28751B0;
  v15[0] = off_2875200;
  v10 = &off_28751D8;
  std::streambuf::basic_streambuf(v11);
  v11[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v12 = 0;
  v14 = 24;
  v3 = *(unsigned __int8 *)(a2 + 24);
  if ( (v3 & 1) != 0 )
  {
    v4 = *(const char **)(a2 + 40);
    v5 = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v4 = (const char *)(a2 + 25);
    v5 = v3 >> 1;
  }
  v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v10, v4, v5);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, ":", 1u);
  std::ostream::operator<<(v7, *(unsigned __int16 *)(a2 + 72));
  std::stringbuf::str((__int64)this, (__int64)v11);
  *(_QWORD *)&v9 = &off_28751B0;
  v15[0] = off_2875200;
  v10 = &off_28751D8;
  v11[0] = &off_28753A8;
  if ( (v12 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v9, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x263efc0 | Name: _ZN11websocketpp3uriC2ENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKS7_S9_
bool __fastcall websocketpp::uri::uri(__int64 a1, unsigned __int8 *a2, __int64 a3, unsigned __int8 *a4)
{
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  _OWORD *v9; // r13
  unsigned __int64 v10; // rax
  char v11; // cl
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  __int16 v14; // cx
  int v15; // eax
  unsigned __int64 v16; // rax
  char v17; // cl
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  bool result; // al

  std::string::basic_string(a1, a2);
  std::string::basic_string(a1 + 24, a3);
  v7 = *a4;
  if ( (v7 & 1) != 0 )
    v8 = *((_QWORD *)a4 + 1);
  else
    v8 = v7 >> 1;
  v9 = (_OWORD *)(a1 + 48);
  if ( !v8 && !(unsigned int)std::string::compare(a4, 0, -1, &uri_string, 0) )
  {
    *v9 = 0;
    *(_QWORD *)(a1 + 64) = 0;
    *(_WORD *)v9 = 12034;
    *(_BYTE *)(a1 + 50) = 0;
  }
  else
  {
    std::string::basic_string(a1 + 48, a4);
  }
  v10 = (unsigned __int64)*a2 >> 1;
  v11 = *a2 & 1;
  v12 = *((_QWORD *)a2 + 1);
  v13 = v12;
  if ( !v11 )
    v13 = (unsigned __int64)*a2 >> 1;
  if ( v13 == 3 )
  {
    if ( !(unsigned int)std::string::compare(a2, 0, -1, "wss", 3) )
    {
      v14 = 443;
      goto LABEL_19;
    }
    v12 = *((_QWORD *)a2 + 1);
    v11 = *a2 & 1;
    v10 = (unsigned __int64)*a2 >> 1;
  }
  if ( v11 )
    v10 = v12;
  v14 = 80;
  if ( v10 == 5 )
  {
    v15 = std::string::compare(a2, 0, -1, "https", 5);
    v14 = 80;
    if ( !v15 )
      v14 = 443;
  }
LABEL_19:
  *(_WORD *)(a1 + 72) = v14;
  v16 = (unsigned __int64)*a2 >> 1;
  v17 = *a2 & 1;
  v18 = *((_QWORD *)a2 + 1);
  v19 = v18;
  if ( !v17 )
    v19 = (unsigned __int64)*a2 >> 1;
  if ( v19 == 3 )
  {
    if ( !(unsigned int)std::string::compare(a2, 0, -1, "wss", 3) )
    {
      result = 1;
      goto LABEL_30;
    }
    v18 = *((_QWORD *)a2 + 1);
    v17 = *a2 & 1;
    v16 = (unsigned __int64)*a2 >> 1;
  }
  if ( v17 )
    v16 = v18;
  result = v16 == 5 && (unsigned int)std::string::compare(a2, 0, -1, "https", 5) == 0;
LABEL_30:
  *(_BYTE *)(a1 + 74) = result;
  *(_BYTE *)(a1 + 75) = 1;
  return result;
}


// Address: 0x263f200 | Name: _ZN11websocketpp3uriC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_S9_
void __fastcall websocketpp::uri::uri(
        websocketpp::uri *this,
        const std::string *scheme,
        const std::string *host,
        const std::string *port,
        const std::string *resource)
{
  unsigned __int64 v9; // rax
  const std::string *v10; // rbx
  unsigned __int64 v11; // rax
  _OWORD *v12; // r12
  unsigned __int64 v13; // rax
  char v14; // cl
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  bool v17; // al
  std::error_code ec; // [rsp+8h] [rbp-40h] BYREF

  std::string::basic_string(this, scheme);
  std::string::basic_string((char *)this + 24, host);
  v9 = *(unsigned __int8 *)resource;
  v10 = port;
  if ( (v9 & 1) != 0 )
    v11 = *((_QWORD *)resource + 1);
  else
    v11 = v9 >> 1;
  v12 = (_OWORD *)((char *)this + 48);
  if ( !v11 && !(unsigned int)std::string::compare(resource, 0, -1, &uri_string, 0) )
  {
    *v12 = 0;
    *((_QWORD *)this + 8) = 0;
    *(_WORD *)v12 = 12034;
    *((_BYTE *)this + 50) = 0;
  }
  else
  {
    std::string::basic_string((char *)this + 48, resource);
  }
  v13 = (unsigned __int64)*(unsigned __int8 *)scheme >> 1;
  v14 = *(_BYTE *)scheme & 1;
  v15 = *((_QWORD *)scheme + 1);
  v16 = v15;
  if ( !v14 )
    v16 = (unsigned __int64)*(unsigned __int8 *)scheme >> 1;
  if ( v16 == 3 )
  {
    if ( !(unsigned int)std::string::compare(scheme, 0, -1, "wss", 3) )
    {
      v17 = 1;
      goto LABEL_18;
    }
    v15 = *((_QWORD *)scheme + 1);
    v14 = *(_BYTE *)scheme & 1;
    v13 = (unsigned __int64)*(unsigned __int8 *)scheme >> 1;
  }
  if ( v14 )
    v13 = v15;
  v17 = v13 == 5 && (unsigned int)std::string::compare(scheme, 0, -1, "https", 5) == 0;
LABEL_18:
  *((_BYTE *)this + 74) = v17;
  ec.__val_ = 0;
  ec.__cat_ = (const std::error_category *)std::system_category();
  *((_WORD *)this + 36) = websocketpp::uri::get_port_from_string(this, v10, &ec);
  *((_BYTE *)this + 75) = ec.__val_ == 0;
}


// Address: 0x2643aa0 | Name: _ZNK11websocketpp3uri3strEv
websocketpp::uri *__fastcall websocketpp::uri::str(websocketpp::uri *this, unsigned __int8 *a2)
{
  unsigned __int64 v3; // rdx
  const char *v4; // rsi
  size_t v5; // rdx
  std::ostream *v6; // rax
  std::ostream *v7; // rax
  unsigned __int64 v8; // rdx
  const char *v9; // rsi
  size_t v10; // rdx
  int v11; // edx
  std::ostream *v12; // rax
  unsigned __int64 v13; // rdx
  size_t v14; // rdx
  const char *v15; // rbx
  __int128 v17; // [rsp+0h] [rbp-148h] BYREF
  int *v18; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v19[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v20; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v22; // [rsp+78h] [rbp-D0h]
  _QWORD v23[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v24; // [rsp+110h] [rbp-38h]

  v23[0] = &off_2875320;
  v17 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v23, v19);
  v23[17] = 0;
  v24 = -1;
  *(_QWORD *)&v17 = &off_28751B0;
  v23[0] = off_2875200;
  v18 = &off_28751D8;
  std::streambuf::basic_streambuf(v19);
  v19[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v20 = 0;
  v22 = 24;
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    v4 = (const char *)*((_QWORD *)a2 + 2);
    v5 = *((_QWORD *)a2 + 1);
  }
  else
  {
    v4 = (const char *)(a2 + 1);
    v5 = v3 >> 1;
  }
  v6 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v18, v4, v5);
  v7 = std::__put_character_sequence<char,std::char_traits<char>>(v6, "://", 3u);
  v8 = a2[24];
  if ( (v8 & 1) != 0 )
  {
    v9 = (const char *)*((_QWORD *)a2 + 5);
    v10 = *((_QWORD *)a2 + 4);
  }
  else
  {
    v9 = (const char *)(a2 + 25);
    v10 = v8 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>(v7, v9, v10);
  v11 = 443;
  if ( !a2[74] )
    v11 = 80;
  if ( v11 != *((unsigned __int16 *)a2 + 36) )
  {
    v12 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v18, ":", 1u);
    std::ostream::operator<<(v12, *((unsigned __int16 *)a2 + 36));
  }
  v13 = a2[48];
  if ( (v13 & 1) != 0 )
  {
    v14 = *((_QWORD *)a2 + 7);
    v15 = (const char *)*((_QWORD *)a2 + 8);
  }
  else
  {
    v15 = (const char *)(a2 + 49);
    v14 = v13 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v18, v15, v14);
  std::stringbuf::str((__int64)this, (__int64)v19);
  *(_QWORD *)&v17 = &off_28751B0;
  v23[0] = off_2875200;
  v18 = &off_28751D8;
  v19[0] = &off_28753A8;
  if ( (v20 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v17, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x2644190 | Name: _ZN11websocketpp3uriC2EbRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall websocketpp::uri::uri(
        websocketpp::uri *this,
        bool secure,
        const std::string *host,
        const std::string *resource)
{
  _BOOL4 v6; // r12d
  const char *v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  _OWORD *v10; // rbp
  __int16 v11; // cx

  v6 = secure;
  v7 = "ws";
  if ( v6 )
    v7 = "wss";
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_BYTE *)this = 2 * (v6 + 2);
  memcpy((char *)this + 1, v7, v6 + 2LL);
  *((_BYTE *)this + v6 + 3) = 0;
  std::string::basic_string((char *)this + 24, host);
  v8 = *(unsigned __int8 *)resource;
  if ( (v8 & 1) != 0 )
    v9 = *((_QWORD *)resource + 1);
  else
    v9 = v8 >> 1;
  v10 = (_OWORD *)((char *)this + 48);
  if ( !v9 && !(unsigned int)std::string::compare(resource, 0, -1, &uri_string, 0) )
  {
    *v10 = 0;
    *((_QWORD *)this + 8) = 0;
    *(_WORD *)v10 = 12034;
    *((_BYTE *)this + 50) = 0;
  }
  else
  {
    std::string::basic_string((char *)this + 48, resource);
  }
  v11 = 80;
  if ( v6 )
    v11 = 443;
  *((_WORD *)this + 36) = v11;
  *((_BYTE *)this + 74) = v6;
  *((_BYTE *)this + 75) = 1;
}


// Address: 0x26442d0 | Name: _ZN11websocketpp3uriC2EbRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_S9_
void __fastcall websocketpp::uri::uri(
        websocketpp::uri *this,
        bool secure,
        const std::string *host,
        const std::string *port,
        const std::string *resource)
{
  _BOOL4 v8; // r12d
  const char *v9; // rsi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  _OWORD *v12; // r13
  std::error_code ec; // [rsp+8h] [rbp-40h] BYREF

  v8 = secure;
  v9 = "ws";
  if ( v8 )
    v9 = "wss";
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *(_BYTE *)this = 2 * (v8 + 2);
  memcpy((char *)this + 1, v9, v8 + 2LL);
  *((_BYTE *)this + v8 + 3) = 0;
  std::string::basic_string((char *)this + 24, host);
  v10 = *(unsigned __int8 *)resource;
  if ( (v10 & 1) != 0 )
    v11 = *((_QWORD *)resource + 1);
  else
    v11 = v10 >> 1;
  v12 = (_OWORD *)((char *)this + 48);
  if ( !v11 && !(unsigned int)std::string::compare(resource, 0, -1, &uri_string, 0) )
  {
    *v12 = 0;
    *((_QWORD *)this + 8) = 0;
    *(_WORD *)v12 = 12034;
    *((_BYTE *)this + 50) = 0;
  }
  else
  {
    std::string::basic_string((char *)this + 48, resource);
  }
  *((_BYTE *)this + 74) = v8;
  ec.__val_ = 0;
  ec.__cat_ = (const std::error_category *)std::system_category();
  *((_WORD *)this + 36) = websocketpp::uri::get_port_from_string(this, port, &ec);
  *((_BYTE *)this + 75) = ec.__val_ == 0;
}


// Address: 0x2648000 | Name: _ZNK11websocketpp3uri13get_host_portEv
websocketpp::uri *__fastcall websocketpp::uri::get_host_port(websocketpp::uri *this, __int64 a2)
{
  int v3; // edx
  unsigned __int64 v4; // rdx
  const char *v5; // rsi
  size_t v6; // rdx
  std::ostream *v7; // rax
  std::ostream *v8; // rax
  __int128 v10; // [rsp+0h] [rbp-148h] BYREF
  int *v11; // [rsp+10h] [rbp-138h] BYREF
  _QWORD v12[8]; // [rsp+18h] [rbp-130h] BYREF
  __int128 v13; // [rsp+58h] [rbp-F0h]
  void *ptr[2]; // [rsp+68h] [rbp-E0h]
  int v15; // [rsp+78h] [rbp-D0h]
  _QWORD v16[18]; // [rsp+80h] [rbp-C8h] BYREF
  int v17; // [rsp+110h] [rbp-38h]

  v3 = 443;
  if ( !*(_BYTE *)(a2 + 74) )
    v3 = 80;
  if ( v3 == *(unsigned __int16 *)(a2 + 72) )
  {
    std::string::basic_string(this, a2 + 24);
  }
  else
  {
    v16[0] = &off_2875320;
    v10 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v16, v12);
    v16[17] = 0;
    v17 = -1;
    *(_QWORD *)&v10 = &off_28751B0;
    v16[0] = off_2875200;
    v11 = &off_28751D8;
    std::streambuf::basic_streambuf(v12);
    v12[0] = &off_28753A8;
    *(_OWORD *)ptr = 0;
    v13 = 0;
    v15 = 24;
    v4 = *(unsigned __int8 *)(a2 + 24);
    if ( (v4 & 1) != 0 )
    {
      v5 = *(const char **)(a2 + 40);
      v6 = *(_QWORD *)(a2 + 32);
    }
    else
    {
      v5 = (const char *)(a2 + 25);
      v6 = v4 >> 1;
    }
    v7 = std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v11, v5, v6);
    v8 = std::__put_character_sequence<char,std::char_traits<char>>(v7, ":", 1u);
    std::ostream::operator<<(v8, *(unsigned __int16 *)(a2 + 72));
    std::stringbuf::str((__int64)this, (__int64)v12);
    *(_QWORD *)&v10 = &off_28751B0;
    v16[0] = off_2875200;
    v11 = &off_28751D8;
    v12[0] = &off_28753A8;
    if ( (v13 & 1) != 0 )
      operator delete(ptr[0]);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&v10, off_2875218);
    std::ios::~ios();
  }
  return this;
}


