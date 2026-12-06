// Address: 0x13638f0 | Name: _ZN3RBX4Http16httpResultSignalEv
rbx::signal<void (const RBX::HttpResult &)> *__cdecl RBX::Http::httpResultSignal()
{
  return RBX::HttpClient::defaultHttpResultSignal();
}


// Address: 0x1363900 | Name: _ZN3RBX4Http35getCurrentRobloxSecurityCookieValueEv
RBX::Http *__fastcall RBX::Http::getCurrentRobloxSecurityCookieValue(RBX::Http *this)
{
  unsigned __int64 v1; // rdx
  char *v2; // r12
  __int64 v3; // rdx
  char *v4; // r13
  const void *v5; // rbx
  size_t v6; // rdx
  char *v7; // rax
  char *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rax
  char v13; // [rsp+0h] [rbp-58h] BYREF
  char s2[15]; // [rsp+1h] [rbp-57h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  __int128 v16; // [rsp+18h] [rbp-40h] BYREF
  __int64 v17; // [rsp+28h] [rbp-30h]

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  getRobloxWwwHost();
  RBX::httpGetCookiesForDomain((const std::string *)&v13, this);
  if ( (v13 & 1) != 0 )
    operator delete(ptr);
  ptr = 0;
  v13 = 28;
  strcpy(s2, ".ROBLOSECURITY");
  v1 = *(unsigned __int8 *)this;
  if ( (v1 & 1) != 0 )
  {
    v2 = (char *)*((_QWORD *)this + 2);
    v3 = *((_QWORD *)this + 1);
    if ( v3 < 14 )
      return this;
  }
  else
  {
    v2 = (char *)this + 1;
    v3 = v1 >> 1;
    if ( v3 < 14 )
      return this;
  }
  v4 = &v2[v3];
  v5 = v2;
  do
  {
    v6 = v3 - 13;
    if ( !v6 )
      break;
    v7 = (char *)memchr(v5, 46, v6);
    if ( !v7 )
      break;
    v8 = v7;
    if ( !memcmp(v7, s2, 0xEu) )
    {
      if ( v8 != v4 )
      {
        v9 = v8 - v2;
        if ( v9 != -1 )
        {
          v10 = v9 + 15;
          v11 = std::string::find(this, 59, v10);
          if ( v11 == -1 )
          {
            std::string::basic_string(&v16, this, v10, -1, this);
            if ( (*(_BYTE *)this & 1) != 0 )
            {
              **((_BYTE **)this + 2) = 0;
              *((_QWORD *)this + 1) = 0;
            }
            else
            {
              *(_WORD *)this = 0;
            }
          }
          else
          {
            std::string::basic_string(&v16, this, v10, v11 - v10, this);
            if ( (*(_BYTE *)this & 1) != 0 )
            {
              **((_BYTE **)this + 2) = 0;
              *((_QWORD *)this + 1) = 0;
            }
            else
            {
              *(_WORD *)this = 0;
            }
          }
          std::string::reserve(this, 0);
          *((_QWORD *)this + 2) = v17;
          *(_OWORD *)this = v16;
        }
      }
      return this;
    }
    v5 = v8 + 1;
    v3 = v4 - (_BYTE *)v5;
  }
  while ( v4 - (_BYTE *)v5 >= 14 );
  return this;
}


// Address: 0x1363b30 | Name: j__ZN3RBX23httpGetCookiesForDomainERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERS6_
// attributes: thunk
void __fastcall RBX::httpGetCookiesForDomain(const std::string *domain, std::string *cookies)
{
  _ZN3RBX23httpGetCookiesForDomainERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEERS6_(
    domain,
    cookies);
}


// Address: 0x1363b40 | Name: _ZN3RBX4Http21getCurrentCookieValueERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::Http::getCurrentCookieValue(std::string *cookies, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rdx
  char *v3; // rax
  unsigned __int64 v4; // r12
  signed __int64 v5; // r12
  unsigned __int8 *v6; // r15
  signed __int64 v7; // rdx
  signed __int64 v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // rax
  void *v11; // rbx
  char *v12; // r13
  int v13; // ebp
  size_t v14; // rdx
  char *v15; // rax
  char *v16; // rbx
  __int128 v18; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  void *s; // [rsp+20h] [rbp-38h]

  *(_OWORD *)cookies = 0;
  *((_QWORD *)cookies + 2) = 0;
  getRobloxWwwHost();
  RBX::httpGetCookiesForDomain((const std::string *)&v18, cookies);
  if ( (v18 & 1) != 0 )
    operator delete(ptr);
  v2 = *(unsigned __int8 *)cookies;
  if ( (v2 & 1) != 0 )
    v3 = (char *)*((_QWORD *)cookies + 2);
  else
    v3 = (char *)cookies + 1;
  v4 = *a2;
  if ( (v4 & 1) == 0 )
  {
    v6 = a2 + 1;
    v5 = v4 >> 1;
    if ( v5 )
      goto LABEL_8;
LABEL_12:
    v8 = 0;
LABEL_13:
    v9 = v5 + v8 + 1;
    v10 = std::string::find(cookies, 59, v9);
    if ( v10 == -1 )
    {
      std::string::basic_string(&v18, cookies, v9, -1, cookies);
      if ( (*(_BYTE *)cookies & 1) != 0 )
      {
        **((_BYTE **)cookies + 2) = 0;
        *((_QWORD *)cookies + 1) = 0;
      }
      else
      {
        *(_WORD *)cookies = 0;
      }
    }
    else
    {
      std::string::basic_string(&v18, cookies, v9, v10 - v9, cookies);
      if ( (*(_BYTE *)cookies & 1) != 0 )
      {
        **((_BYTE **)cookies + 2) = 0;
        *((_QWORD *)cookies + 1) = 0;
      }
      else
      {
        *(_WORD *)cookies = 0;
      }
    }
    std::string::reserve(cookies, 0);
    *((_QWORD *)cookies + 2) = ptr;
    *(_OWORD *)cookies = v18;
    return cookies;
  }
  v5 = *((_QWORD *)a2 + 1);
  v6 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  if ( !v5 )
    goto LABEL_12;
LABEL_8:
  s = v3;
  if ( (v2 & 1) != 0 )
  {
    v7 = *((_QWORD *)cookies + 1);
    if ( v7 < v5 )
      return cookies;
  }
  else
  {
    v7 = v2 >> 1;
    if ( v7 < v5 )
      return cookies;
  }
  v11 = s;
  v12 = (char *)s + v7;
  v13 = *v6;
  do
  {
    v14 = v7 - v5 + 1;
    if ( !v14 )
      break;
    v15 = (char *)memchr(v11, v13, v14);
    if ( !v15 )
      break;
    v16 = v15;
    if ( !memcmp(v15, v6, v5) )
    {
      if ( v16 != v12 )
      {
        v8 = v16 - (_BYTE *)s;
        if ( v8 != -1 )
          goto LABEL_13;
      }
      return cookies;
    }
    v11 = v16 + 1;
    v7 = v12 - (_BYTE *)v11;
  }
  while ( v12 - (_BYTE *)v11 >= v5 );
  return cookies;
}


// Address: 0x1363d90 | Name: _ZN3RBX17http_status_errorC2Ei
void __fastcall RBX::http_status_error::http_status_error(RBX::http_status_error *this, int statusCode)
{
  void *v2[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( statusCode )
  {
    RBX::format((RBX *)v2, "HTTP %d", statusCode);
  }
  else
  {
    strcpy((char *)&v2[2] + 1, "or");
    HIDWORD(v2[2]) = 0;
    strcpy((char *)v2, "$HTTP unknown er");
  }
  std::runtime_error::runtime_error(this, v2);
  if ( ((__int64)v2[0] & 1) != 0 )
    operator delete(v2[2]);
  *(_QWORD *)this = off_2878910;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_DWORD *)this + 10) = statusCode;
}


// Address: 0x1363e40 | Name: _ZN3RBX17http_status_errorC2EiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::http_status_error::http_status_error(
        RBX::http_status_error *this,
        int statusCode,
        const std::string *message)
{
  unsigned __int64 v3; // rax
  const char *v4; // rcx
  void *v5[5]; // [rsp+0h] [rbp-28h] BYREF

  v3 = *(unsigned __int8 *)message;
  if ( (v3 & 1) == 0 )
  {
    if ( v3 >> 1 )
      goto LABEL_3;
LABEL_7:
    if ( statusCode )
    {
      RBX::format((RBX *)v5, "HTTP %d", statusCode);
    }
    else
    {
      strcpy((char *)&v5[2] + 1, "or");
      HIDWORD(v5[2]) = 0;
      strcpy((char *)v5, "$HTTP unknown er");
    }
    goto LABEL_12;
  }
  if ( !*((_QWORD *)message + 1) )
    goto LABEL_7;
LABEL_3:
  if ( (v3 & 1) != 0 )
  {
    v4 = (const char *)*((_QWORD *)message + 2);
    if ( statusCode )
    {
LABEL_5:
      RBX::format((RBX *)v5, "HTTP %d (%s)", statusCode, v4);
      goto LABEL_12;
    }
  }
  else
  {
    v4 = (char *)message + 1;
    if ( statusCode )
      goto LABEL_5;
  }
  RBX::format((RBX *)v5, "HTTP unknown error (%s)", v4);
LABEL_12:
  std::runtime_error::runtime_error(this, v5);
  if ( ((__int64)v5[0] & 1) != 0 )
    operator delete(v5[2]);
  *(_QWORD *)this = off_2878910;
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_DWORD *)this + 10) = statusCode;
}


// Address: 0x1363f50 | Name: _ZN3RBX17http_status_errorC2EiRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_
void __fastcall RBX::http_status_error::http_status_error(
        RBX::http_status_error *this,
        int statusCode,
        const std::string *message,
        const std::string *body)
{
  unsigned __int64 v5; // rax
  const char *v6; // rcx
  void *v7[7]; // [rsp+0h] [rbp-38h] BYREF

  v5 = *(unsigned __int8 *)message;
  if ( (v5 & 1) == 0 )
  {
    if ( v5 >> 1 )
      goto LABEL_3;
LABEL_7:
    if ( statusCode )
    {
      RBX::format((RBX *)v7, "HTTP %d", statusCode);
    }
    else
    {
      strcpy((char *)&v7[2] + 1, "or");
      HIDWORD(v7[2]) = 0;
      strcpy((char *)v7, "$HTTP unknown er");
    }
    goto LABEL_12;
  }
  if ( !*((_QWORD *)message + 1) )
    goto LABEL_7;
LABEL_3:
  if ( (v5 & 1) != 0 )
  {
    v6 = (const char *)*((_QWORD *)message + 2);
    if ( statusCode )
    {
LABEL_5:
      RBX::format((RBX *)v7, "HTTP %d (%s)", statusCode, v6);
      goto LABEL_12;
    }
  }
  else
  {
    v6 = (char *)message + 1;
    if ( statusCode )
      goto LABEL_5;
  }
  RBX::format((RBX *)v7, "HTTP unknown error (%s)", v6);
LABEL_12:
  std::runtime_error::runtime_error(this, v7);
  if ( ((__int64)v7[0] & 1) != 0 )
    operator delete(v7[2]);
  *(_QWORD *)this = off_2878910;
  std::string::basic_string((char *)this + 16, body);
  *((_DWORD *)this + 10) = statusCode;
}


// Address: 0x1364080 | Name: _ZN3RBX4HttpC2ENS_15HttpRequestTypeE
void __fastcall RBX::Http::Http(RBX::Http *this, RBX::HttpRequestType requestType)
{
  RBX::Http::Http(this, (const char *)&uri_string, requestType);
}


// Address: 0x1364090 | Name: _ZN3RBX4HttpC2EPKcNS_15HttpRequestTypeE
void __fastcall RBX::Http::Http(RBX::Http *this, const char *url, RBX::HttpRequestType requestType)
{
  _BYTE *v3; // r14
  size_t v4; // rax
  size_t v5; // r12
  char *v6; // r13
  size_t v7; // rbp
  struct _Unwind_Exception *v8; // rax
  struct _Unwind_Exception *v9; // r12

  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = dword_285BD08;
  *((_DWORD *)this + 2) = dword_285BCF8;
  *((_DWORD *)this + 3) = requestType;
  *((_WORD *)this + 8) = 0;
  *((_BYTE *)this + 18) = 0;
  v3 = (char *)this + 24;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  v4 = strlen(url);
  if ( v4 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(v3);
    v9 = v8;
    if ( (*((_BYTE *)this + 104) & 1) != 0 )
      operator delete(*((void **)this + 15));
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)url);
    if ( (*v3 & 1) != 0 )
      operator delete(*((void **)this + 5));
    _Unwind_Resume(v9);
  }
  v5 = v4;
  if ( v4 >= 0x17 )
  {
    v7 = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v6 = (char *)operator new(v7);
    *((_QWORD *)this + 5) = v6;
    *((_QWORD *)this + 3) = v7 | 1;
    *((_QWORD *)this + 4) = v5;
  }
  else
  {
    *v3 = 2 * v4;
    v6 = (char *)this + 25;
    if ( !v4 )
      goto LABEL_7;
  }
  memcpy(v6, url, v5);
LABEL_7:
  v6[v5] = 0;
  *((_BYTE *)this + 48) = 1;
  *((_BYTE *)this + 56) = 0;
  *((_OWORD *)this + 4) = 0x10u;
  *((_DWORD *)this + 20) = 1065353216;
  *(_OWORD *)((char *)this + 113) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  RBX::ensureCaCertPemPathInitialized();
}


// Address: 0x13641f0 | Name: _ZN3RBXL30ensureCaCertPemPathInitializedEv
void __cdecl RBX::ensureCaCertPemPathInitialized()
{
  size_t v0; // r8
  const void *v1; // r9
  boost::filesystem::path *v2; // rax
  boost::filesystem::path *v3; // rax
  boost::filesystem::file_status v4; // r8
  boost::filesystem::file_status v5; // r9
  boost::filesystem::path *v6; // rax
  int v7; // edx
  void *v8; // rcx
  size_t v9; // r8
  const void *v10; // r9
  __int128 v11; // [rsp+8h] [rbp-C0h] BYREF
  void *ptr; // [rsp+18h] [rbp-B0h]
  __int128 v13; // [rsp+20h] [rbp-A8h] BYREF
  void *v14; // [rsp+30h] [rbp-98h]
  _BYTE v15[16]; // [rsp+40h] [rbp-88h] BYREF
  void *v16; // [rsp+50h] [rbp-78h]
  _BYTE v17[16]; // [rsp+58h] [rbp-70h] BYREF
  void *v18; // [rsp+68h] [rbp-60h]
  char v19; // [rsp+70h] [rbp-58h] BYREF
  char v20[11]; // [rsp+71h] [rbp-57h] BYREF
  int v21; // [rsp+7Ch] [rbp-4Ch]
  void *v22; // [rsp+80h] [rbp-48h]
  boost::unique_lock<boost::mutex> v23; // [rsp+90h] [rbp-38h] BYREF
  _BYTE v24[16]; // [rsp+A0h] [rbp-28h] BYREF
  void *v25; // [rsp+B0h] [rbp-18h]

  v23.m = &stru_2A1C020;
  v23.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v23);
  if ( (xmmword_2A1C008 & 1) != 0 )
  {
    if ( *((_QWORD *)&xmmword_2A1C008 + 1) )
      goto LABEL_30;
  }
  else if ( (unsigned __int64)(unsigned __int8)xmmword_2A1C008 >> 1 )
  {
    goto LABEL_30;
  }
  RBX::FileSystem::getUserDirectory((soap *)v15, 0, 3, 0, v0, v1);
  v13 = 0;
  v14 = 0;
  LOBYTE(v13) = 6;
  *(_DWORD *)((char *)&v13 + 1) = (_DWORD)&unk_6C7373;
  std::string::basic_string(&v11, v15);
  v2 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v11, (const boost::filesystem::path *)&v13);
  std::string::basic_string(v17, v2);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  v21 = 0;
  v22 = 0;
  v19 = 20;
  strcpy(v20, "cacert.pem");
  std::string::basic_string(&v11, v17);
  v3 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v11, (const boost::filesystem::path *)&v19);
  std::string::basic_string(v24, v3);
  if ( (v11 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v19 & 1) == 0 )
    {
LABEL_9:
      if ( (v17[0] & 1) == 0 )
        goto LABEL_10;
      goto LABEL_24;
    }
  }
  else if ( (v19 & 1) == 0 )
  {
    goto LABEL_9;
  }
  operator delete(v22);
  if ( (v17[0] & 1) == 0 )
  {
LABEL_10:
    if ( (v13 & 1) == 0 )
      goto LABEL_11;
    goto LABEL_25;
  }
LABEL_24:
  operator delete(v18);
  if ( (v13 & 1) == 0 )
  {
LABEL_11:
    if ( (v15[0] & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
LABEL_25:
  operator delete(v14);
  if ( (v15[0] & 1) != 0 )
LABEL_12:
    operator delete(v16);
LABEL_13:
  if ( (unsigned int)boost::filesystem::detail::status((const boost::filesystem::path *)v24, 0).m_value > boost::filesystem::file_type::file_not_found )
    goto LABEL_20;
  RBX::FileSystem::getUserDirectory((soap *)v15, 0, 3, 0, *(_QWORD *)&v4, *(const void **)&v5);
  HIDWORD(v13) = 0;
  v14 = 0;
  LOBYTE(v13) = 20;
  *(_QWORD *)((char *)&v13 + 1) = 0x702E747265636163LL;
  *(_WORD *)((char *)&v13 + 9) = 28005;
  BYTE11(v13) = 0;
  std::string::basic_string(&v11, v15);
  v6 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v11, (const boost::filesystem::path *)&v13);
  std::string::basic_string(v17, v6);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  std::string::operator=((soap *)v24, (int)v17, v7, v8, v9, v10);
  if ( (v17[0] & 1) != 0 )
  {
    operator delete(v18);
    if ( (v13 & 1) == 0 )
    {
LABEL_18:
      if ( (v15[0] & 1) == 0 )
        goto LABEL_20;
      goto LABEL_19;
    }
  }
  else if ( (v13 & 1) == 0 )
  {
    goto LABEL_18;
  }
  operator delete(v14);
  if ( (v15[0] & 1) != 0 )
LABEL_19:
    operator delete(v16);
LABEL_20:
  RBX::utf8_encode(&v11, v24);
  if ( (xmmword_2A1C008 & 1) != 0 )
  {
    *(_BYTE *)qword_2A1C018 = 0;
    *((_QWORD *)&xmmword_2A1C008 + 1) = 0;
  }
  else
  {
    LOWORD(xmmword_2A1C008) = 0;
  }
  std::string::reserve(&xmmword_2A1C008, 0);
  qword_2A1C018 = (__int64)ptr;
  xmmword_2A1C008 = v11;
  if ( (v24[0] & 1) != 0 )
    operator delete(v25);
LABEL_30:
  if ( v23.is_locked )
    boost::mutex::unlock(v23.m);
}


// Address: 0x1364740 | Name: _ZN3RBX4Http4initENS_23HttpCookieSharingPolicyE
void __fastcall RBX::Http::init(RBX::HttpCookieSharingPolicy sharingPolicy)
{
  if ( !byte_2A1C048 )
  {
    if ( byte_2A34BBC )
      FLog::FastLog(byte_2A34BBC, "Http initialization", 0);
    dword_2A1C004 = sharingPolicy;
    RBX::HttpPlatformImpl::init(sharingPolicy);
    RBX::ensureCaCertPemPathInitialized();
    byte_2A1C048 = 1;
  }
}


// Address: 0x1364790 | Name: j__ZN3RBX23httpSetCookiesForDomainERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_b
// attributes: thunk
void __fastcall RBX::httpSetCookiesForDomain(
        const std::string *domain,
        const std::string *cookies,
        bool removeAllCookies)
{
  _ZN3RBX23httpSetCookiesForDomainERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEES8_b(
    domain,
    cookies,
    removeAllCookies);
}


// Address: 0x13647a0 | Name: _ZN3RBX4Http12getUserAgentEv
const std::string *__cdecl RBX::Http::getUserAgent()
{
  return (const std::string *)&xmmword_2A1BFE8;
}


// Address: 0x13647b0 | Name: _ZN3RBX4Http12setUserAgentERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Http::setUserAgent(const std::string *userAgent)
{
  int v1; // edx
  void *v2; // rcx
  size_t v3; // r8
  const void *v4; // r9

  std::string::operator=((soap *)&xmmword_2A1BFE8, (int)userAgent, v1, v2, v3, v4);
}


// Address: 0x13647d0 | Name: _ZN3RBX4Http8postSyncERNSt3__113basic_istreamIcNS1_11char_traitsIcEEEERKNS1_12basic_stringIcS4_NS1_9allocatorIcEEEEbRSA_bb
void __fastcall RBX::Http::postSync(
        RBX::Http *this,
        std::istream *bodyData,
        const std::string *contentType,
        bool compressBodyData,
        std::string *response,
        bool externalRequest,
        bool trustedRequest)
{
  __int128 v7; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v7 = 0;
  ptr = 0;
  LOBYTE(v7) = 8;
  *(_DWORD *)((char *)&v7 + 1) = 1414745936;
  BYTE5(v7) = 0;
  RBX::Http::requestSync(
    this,
    (const std::string *)&v7,
    bodyData,
    contentType,
    compressBodyData,
    response,
    externalRequest,
    trustedRequest);
  if ( (v7 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1364850 | Name: _ZN3RBX4Http11requestSyncERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPNS1_13basic_istreamIcS4_EES9_bRS7_bb
void __fastcall RBX::Http::requestSync(
        RBX::Http *this,
        const std::string *method,
        int (**bodyData)(void),
        boost::detail::sp_counted_base *contentType,
        bool compressBodyData,
        std::string *response,
        bool externalRequest,
        bool trustedRequest)
{
  boost::detail::sp_counted_base *v11; // r13
  _QWORD *v12; // rax
  boost::shared_ptr<std::istream > v13; // rdx
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  std::runtime_error *exception; // rbp
  std::runtime_error *v16; // r14
  std::runtime_error *v17; // rbx
  boost::function<void (std::string *,std::exception *)> v18; // [rsp-10h] [rbp-128h] BYREF
  std::runtime_error *v19; // [rsp+10h] [rbp-108h] BYREF
  boost::unique_lock<boost::mutex> m; // [rsp+18h] [rbp-100h] BYREF
  bool v21[8]; // [rsp+28h] [rbp-F0h] BYREF
  _QWORD v22[3]; // [rsp+30h] [rbp-E8h] BYREF
  std::string *v23; // [rsp+48h] [rbp-D0h]
  boost::detail::sp_counted_base *v24; // [rsp+50h] [rbp-C8h]
  boost::shared_ptr<std::istream > v25; // [rsp+58h] [rbp-C0h] BYREF
  boost::condition_variable v26; // [rsp+68h] [rbp-B0h] BYREF
  boost::mutex v27; // [rsp+C0h] [rbp-58h] BYREF

  v24 = contentType;
  v23 = method;
  boost::mutex::mutex(&v27);
  boost::condition_variable::condition_variable(&v26);
  v18.functor.bound_memfunc_ptr.gap8[7] = 0;
  v11 = (boost::detail::sp_counted_base *)operator new(0x20u);
  *(_QWORD *)&v11->use_count_ = 0x100000001LL;
  v11->_vptr$sp_counted_base = (int (**)(void))&off_28AF030;
  v11[1]._vptr$sp_counted_base = bodyData;
  LOBYTE(v19) = 0;
  v18.functor.bound_memfunc_ptr.obj_ptr = 0;
  v25.px = bodyData;
  v25.pn.pi_ = v11;
  _InterlockedAdd(&v11->use_count_, 1u);
  v12 = operator new(0x30u);
  *v12 = response;
  v12[1] = &v19;
  v12[2] = &v18.functor.bound_memfunc_ptr.obj_ptr;
  v12[3] = &v27;
  v12[4] = &v18.functor.data + 15;
  v12[5] = &v26;
  v22[0] = v12;
  *(_QWORD *)v21 = &off_28AF078;
  v13.px = &v25;
  v13.pn.pi_ = v24;
  v18.functor.obj_ptr = (void *)trustedRequest;
  v18.vtable = (boost::detail::function::vtable_base *)externalRequest;
  RBX::Http::request(this, v23, v13, (const std::string *)compressBodyData, (bool)v21, v18, (bool)v19, (bool)m.m);
  if ( *(_QWORD *)v21 )
  {
    if ( !v21[0] )
    {
      v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(v22, v22, 2);
    }
    *(_QWORD *)v21 = 0;
  }
  if ( !_InterlockedSub(&v11->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
    if ( !_InterlockedSub(&v11->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  }
  m.m = &v27;
  m.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&m);
  while ( !v18.functor.bound_memfunc_ptr.gap8[7] )
    boost::condition_variable::wait(&v26, &m);
  if ( m.is_locked )
    boost::mutex::unlock(m.m);
  if ( v19 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x30u);
    v16 = v19;
    std::runtime_error::runtime_error(exception, v19);
    *(_QWORD *)exception = off_2878910;
    std::string::basic_string((char *)exception + 16, (char *)v16 + 16);
    *((_DWORD *)exception + 10) = *((_DWORD *)v16 + 10);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'RBX::http_status_error,
      (void (*)(void *))RBX::http_status_error::~http_status_error);
  }
  if ( v18.functor.bound_memfunc_ptr.obj_ptr )
  {
    v17 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v17, (const std::runtime_error *)v18.functor.bound_memfunc_ptr.obj_ptr);
    __cxa_throw(
      v17,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !_InterlockedSub(&v11->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
    if ( !_InterlockedSub(&v11->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
  }
  while ( pthread_mutex_destroy(&v26.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&v26.cond) == 4 )
    ;
  while ( pthread_mutex_destroy(&v27.m) == 4 )
    ;
}


// Address: 0x1364d00 | Name: _ZN3RBX4Http7requestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_13basic_istreamIcS4_EEEES9_bNSA_8functionIFvPS7_PSt9exceptionEEEbb
void __fastcall RBX::Http::request(
        RBX::Http *this,
        const std::string *method,
        boost::shared_ptr<std::istream > bodyData,
        const std::string *contentType,
        __int64 *compressBodyData,
        boost::function<void (std::string *,std::exception *)> handler)
{
  char v7; // r15
  boost::detail::sp_counted_base *pi; // r12
  __int64 *px; // rbp
  RBX::ThreadPool *v10; // r14
  volatile signed __int32 *v11; // rax
  __int64 v12; // rax
  void *v13; // rbx
  void (__fastcall *v14)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  void (__fastcall *v17)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v18; // rbx
  volatile signed __int32 *v19; // rbx
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  void (__fastcall *v23)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  volatile signed __int32 *v25; // rbx
  void (__fastcall *v26)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  volatile signed __int32 *v28; // rbx
  void (__fastcall *v29)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  __int64 v33; // [rsp+8h] [rbp-360h]
  volatile signed __int32 *v34; // [rsp+10h] [rbp-358h]
  __int64 v35; // [rsp+18h] [rbp-350h] BYREF
  volatile signed __int32 *v36; // [rsp+20h] [rbp-348h]
  char v37[16]; // [rsp+28h] [rbp-340h] BYREF
  void *v38; // [rsp+38h] [rbp-330h]
  __int64 v39; // [rsp+40h] [rbp-328h]
  volatile signed __int32 *v40; // [rsp+48h] [rbp-320h]
  char v41[16]; // [rsp+50h] [rbp-318h] BYREF
  void *v42; // [rsp+60h] [rbp-308h]
  char v43; // [rsp+68h] [rbp-300h]
  __int64 v44; // [rsp+70h] [rbp-2F8h]
  __int128 v45; // [rsp+78h] [rbp-2F0h] BYREF
  __int64 v46; // [rsp+88h] [rbp-2E0h]
  char vtable; // [rsp+90h] [rbp-2D8h]
  char data; // [rsp+91h] [rbp-2D7h]
  RBX::ThreadPoolCallback task; // [rsp+98h] [rbp-2D0h] BYREF
  char v50[8]; // [rsp+B8h] [rbp-2B0h] BYREF
  volatile signed __int32 *v51; // [rsp+C0h] [rbp-2A8h]
  char v52; // [rsp+C8h] [rbp-2A0h]
  void *v53; // [rsp+D8h] [rbp-290h]
  volatile signed __int32 *v54; // [rsp+E8h] [rbp-280h]
  char v55; // [rsp+F0h] [rbp-278h]
  void *v56; // [rsp+100h] [rbp-268h]
  __int64 v57; // [rsp+110h] [rbp-258h]
  _BYTE v58[32]; // [rsp+118h] [rbp-250h] BYREF
  char v59[8]; // [rsp+138h] [rbp-230h] BYREF
  volatile signed __int32 *v60; // [rsp+140h] [rbp-228h]
  char v61; // [rsp+148h] [rbp-220h]
  void *v62; // [rsp+158h] [rbp-210h]
  volatile signed __int32 *v63; // [rsp+168h] [rbp-200h]
  char v64; // [rsp+170h] [rbp-1F8h]
  void *v65; // [rsp+180h] [rbp-1E8h]
  __int64 v66; // [rsp+190h] [rbp-1D8h]
  _BYTE v67[32]; // [rsp+198h] [rbp-1D0h] BYREF
  char v68[8]; // [rsp+1B8h] [rbp-1B0h] BYREF
  volatile signed __int32 *v69; // [rsp+1C0h] [rbp-1A8h]
  char v70; // [rsp+1C8h] [rbp-1A0h]
  void *v71; // [rsp+1D8h] [rbp-190h]
  volatile signed __int32 *v72; // [rsp+1E8h] [rbp-180h]
  char v73; // [rsp+1F0h] [rbp-178h]
  void *v74; // [rsp+200h] [rbp-168h]
  __int64 v75; // [rsp+210h] [rbp-158h]
  _BYTE v76[32]; // [rsp+218h] [rbp-150h] BYREF
  char v77[8]; // [rsp+238h] [rbp-130h] BYREF
  volatile signed __int32 *v78; // [rsp+240h] [rbp-128h]
  char v79; // [rsp+248h] [rbp-120h]
  void *v80; // [rsp+258h] [rbp-110h]
  volatile signed __int32 *v81; // [rsp+268h] [rbp-100h]
  char v82; // [rsp+270h] [rbp-F8h]
  void *v83; // [rsp+280h] [rbp-E8h]
  __int64 v84; // [rsp+290h] [rbp-D8h]
  _BYTE v85[32]; // [rsp+298h] [rbp-D0h] BYREF
  char v86[8]; // [rsp+2B8h] [rbp-B0h] BYREF
  volatile signed __int32 *v87; // [rsp+2C0h] [rbp-A8h]
  char v88; // [rsp+2C8h] [rbp-A0h]
  void *v89; // [rsp+2D8h] [rbp-90h]
  volatile signed __int32 *v90; // [rsp+2E8h] [rbp-80h]
  char v91; // [rsp+2F0h] [rbp-78h]
  void *ptr; // [rsp+300h] [rbp-68h]
  __int64 v93; // [rsp+310h] [rbp-58h]
  _BYTE v94[80]; // [rsp+318h] [rbp-50h] BYREF

  v7 = (char)contentType;
  pi = bodyData.pn.pi_;
  px = (__int64 *)bodyData.px;
  boost::make_shared<RBX::Http,RBX::Http&>(this);
  v10 = RBX::httpThreadPool();
  v35 = v33;
  v36 = v34;
  if ( v34 )
    _InterlockedAdd(v34 + 2, 1u);
  std::string::basic_string(v37, method);
  v39 = *px;
  v11 = (volatile signed __int32 *)px[1];
  v40 = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  std::string::basic_string(v41, pi);
  v43 = v7;
  v44 = 0;
  v12 = *compressBodyData;
  if ( *compressBodyData )
  {
    v44 = *compressBodyData;
    if ( (v12 & 1) != 0 )
    {
      v46 = compressBodyData[3];
      v45 = *(_OWORD *)(compressBodyData + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(
        compressBodyData + 1,
        &v45,
        0);
    }
  }
  vtable = (char)handler.vtable;
  data = handler.functor.data;
  RBX::Http::request(std::string const&,boost::shared_ptr<std::istream>,std::string const&,bool,boost::function<void ()(std::string*,std::exception *)>,bool,bool)::$_2::$_2(
    v50,
    &v35);
  task.vtable = 0;
  RBX::Http::request(std::string const&,boost::shared_ptr<std::istream>,std::string const&,bool,boost::function<void ()(std::string*,std::exception *)>,bool,bool)::$_2::$_2(
    v59,
    v50);
  RBX::Http::request(std::string const&,boost::shared_ptr<std::istream>,std::string const&,bool,boost::function<void ()(std::string*,std::exception *)>,bool,bool)::$_2::$_2(
    v68,
    v59);
  RBX::Http::request(std::string const&,boost::shared_ptr<std::istream>,std::string const&,bool,boost::function<void ()(std::string*,std::exception *)>,bool,bool)::$_2::$_2(
    v77,
    v68);
  RBX::Http::request(std::string const&,boost::shared_ptr<std::istream>,std::string const&,bool,boost::function<void ()(std::string*,std::exception *)>,bool,bool)::$_2::$_2(
    v86,
    v77);
  v13 = operator new(0x80u);
  RBX::Http::request(std::string const&,boost::shared_ptr<std::istream>,std::string const&,bool,boost::function<void ()(std::string*,std::exception *)>,bool,bool)::$_2::$_2(
    v13,
    v86);
  task.functor.obj_ptr = v13;
  if ( v93 )
  {
    if ( (v93 & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(v94, v94, 2);
    }
    v93 = 0;
  }
  if ( (v91 & 1) != 0 )
    operator delete(ptr);
  v15 = v90;
  if ( v90 )
  {
    if ( !_InterlockedSub(v90 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( (v88 & 1) != 0 )
    operator delete(v89);
  v16 = v87;
  if ( v87 )
  {
    if ( !_InterlockedSub(v87 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  if ( v84 )
  {
    if ( (v84 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(v85, v85, 2);
    }
    v84 = 0;
  }
  if ( (v82 & 1) != 0 )
    operator delete(v83);
  v18 = v81;
  if ( v81 )
  {
    if ( !_InterlockedSub(v81 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  if ( (v79 & 1) != 0 )
    operator delete(v80);
  v19 = v78;
  if ( v78 )
  {
    if ( !_InterlockedSub(v78 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(v76, v76, 2);
    }
    v75 = 0;
  }
  if ( (v73 & 1) != 0 )
    operator delete(v74);
  v21 = v72;
  if ( v72 )
  {
    if ( !_InterlockedSub(v72 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  if ( (v70 & 1) != 0 )
    operator delete(v71);
  v22 = v69;
  if ( v69 )
  {
    if ( !_InterlockedSub(v69 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  task.vtable = (boost::detail::function::vtable_base *)off_28AF098;
  if ( v66 )
  {
    if ( (v66 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v66 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(v67, v67, 2);
    }
    v66 = 0;
  }
  if ( (v64 & 1) != 0 )
    operator delete(v65);
  v24 = v63;
  if ( v63 )
  {
    if ( !_InterlockedSub(v63 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( (v61 & 1) != 0 )
    operator delete(v62);
  v25 = v60;
  if ( v60 )
  {
    if ( !_InterlockedSub(v60 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( !_InterlockedSub(v25 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
    }
  }
  if ( v57 )
  {
    if ( (v57 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v57 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(v58, v58, 2);
    }
    v57 = 0;
  }
  if ( (v55 & 1) != 0 )
    operator delete(v56);
  v27 = v54;
  if ( v54 )
  {
    if ( !_InterlockedSub(v54 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  if ( (v52 & 1) != 0 )
    operator delete(v53);
  v28 = v51;
  if ( v51 )
  {
    if ( !_InterlockedSub(v51 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
      if ( !_InterlockedSub(v28 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
    }
  }
  RBX::ThreadPool::schedule(v10, &task);
  if ( task.vtable )
  {
    if ( ((__int64)task.vtable & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&task.functor, &task.functor, 2);
    }
    task.vtable = 0;
  }
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v41[0] & 1) != 0 )
    operator delete(v42);
  v31 = v40;
  if ( v40 )
  {
    if ( !_InterlockedSub(v40 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  if ( (v37[0] & 1) != 0 )
    operator delete(v38);
  v32 = v36;
  if ( v36 )
  {
    if ( !_InterlockedSub(v36 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  if ( v34 && !_InterlockedSub(v34 + 2, 1u) )
  {
    (*(void (__fastcall **)())(*(_QWORD *)v34 + 16LL))();
    if ( !_InterlockedSub(v34 + 3, 1u) )
      (*(void (__fastcall **)())(*(_QWORD *)v34 + 24LL))();
  }
}


// Address: 0x1365aa0 | Name: _ZN3RBX4Http3getEN5boost8functionIFvPNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEEPSt9exceptionEEEb
void __fastcall RBX::Http::get(
        RBX::Http *this,
        __int64 *externalRequest,
        unsigned __int8 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rcx
  boost::shared_ptr<std::istream > v8; // rdx
  void (__fastcall *v9)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (std::string *,std::exception *)> v10; // [rsp-10h] [rbp-98h] BYREF
  void *v11; // [rsp+10h] [rbp-78h]
  bool compressBodyData[8]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+28h] [rbp-60h] BYREF
  __int64 v14; // [rsp+38h] [rbp-50h]
  __int128 bodyData; // [rsp+40h] [rbp-48h] BYREF
  void *ptr; // [rsp+50h] [rbp-38h]
  boost::shared_ptr<std::istream > v17; // [rsp+60h] [rbp-28h] BYREF

  *(_OWORD *)(&v10.functor.data + 8) = 0;
  v11 = 0;
  v10.functor.type.const_qualified = 6;
  *(_DWORD *)(&v10.functor.data + 9) = 5522759;
  v17 = 0;
  bodyData = 0;
  ptr = 0;
  *(_QWORD *)compressBodyData = 0;
  v7 = *externalRequest;
  if ( *externalRequest )
  {
    *(_QWORD *)compressBodyData = *externalRequest;
    if ( (v7 & 1) != 0 )
    {
      v14 = externalRequest[3];
      v13 = *(_OWORD *)(externalRequest + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, unsigned __int64, __int64, __int64, _QWORD, void *, void *))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        externalRequest + 1,
        &v13,
        0,
        v7 & 0xFFFFFFFFFFFFFFFELL,
        a5,
        a6,
        *((_QWORD *)&v10.functor.data + 1),
        v10.functor.bound_memfunc_ptr.obj_ptr,
        v11);
    }
  }
  v8.px = &v17;
  v8.pn.pi_ = (boost::detail::sp_counted_base *)&bodyData;
  v10.functor.obj_ptr = 0;
  v10.vtable = (boost::detail::function::vtable_base *)a3;
  RBX::Http::request(this, (const std::string *)(&v10.functor.data + 8), v8, 0, (__int64 *)compressBodyData, v10);
  if ( *(_QWORD *)compressBodyData )
  {
    if ( !compressBodyData[0] )
    {
      v9 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)compressBodyData & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v13, &v13, 2);
    }
    *(_QWORD *)compressBodyData = 0;
  }
  if ( (bodyData & 1) != 0 )
    operator delete(ptr);
  if ( v10.functor.type.const_qualified )
    operator delete(v11);
}


// Address: 0x1365c30 | Name: _ZN3RBX4Http4postERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_bN5boost8functionIFvPS7_PSt9exceptionEEEb
void __fastcall RBX::Http::post(
        RBX::Http *this,
        const std::string *bodyData,
        const std::string *contentType,
        bool compressBodyData,
        __int64 externalRequest,
        bool a6)
{
  boost::detail::function::vtable_base *v10; // rax
  volatile signed __int32 *v11; // r15
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v13; // rbx
  boost::function<void (std::string *,std::exception *)> v14; // [rsp+0h] [rbp-78h] BYREF
  __m128i v15; // [rsp+20h] [rbp-58h] BYREF
  boost::shared_ptr<std::istream > v16; // [rsp+30h] [rbp-48h] BYREF

  boost::make_shared<std::istringstream,std::string const&>(&v15, bodyData);
  v16 = (boost::shared_ptr<std::istream >)_mm_load_si128(&v15);
  v15 = 0;
  v14.vtable = 0;
  v10 = *(boost::detail::function::vtable_base **)externalRequest;
  v11 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v16, 78).m128i_u64[0];
  if ( *(_QWORD *)externalRequest )
  {
    v14.vtable = *(boost::detail::function::vtable_base **)externalRequest;
    if ( ((unsigned __int8)v10 & 1) != 0 )
    {
      v14.functor.bound_memfunc_ptr.obj_ptr = *(void **)(externalRequest + 24);
      *(__m128i *)&v14.functor.obj_ptr = _mm_loadu_si128((const __m128i *)(externalRequest + 8));
    }
    else
    {
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v10
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        externalRequest + 8,
        &v14.functor,
        0);
    }
  }
  RBX::Http::post(
    this,
    (boost::shared_ptr<std::istream >)__PAIR128__((unsigned __int64)contentType, &v16),
    (const std::string *)compressBodyData,
    (bool)&v14,
    v14,
    a6);
  if ( v14.vtable )
  {
    if ( ((__int64)v14.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v14.functor, &v14.functor, 2);
    }
    v14.vtable = 0;
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v13 = (volatile signed __int32 *)v15.m128i_i64[1];
  if ( v15.m128i_i64[1] && !_InterlockedSub((volatile signed __int32 *)(v15.m128i_i64[1] + 8), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x1365e30 | Name: _ZN3RBX4Http4postEN5boost10shared_ptrINSt3__113basic_istreamIcNS3_11char_traitsIcEEEEEERKNS3_12basic_stringIcS6_NS3_9allocatorIcEEEEbNS1_8functionIFvPSC_PSt9exceptionEEEb
void __fastcall RBX::Http::post(
        RBX::Http *this,
        boost::shared_ptr<std::istream > bodyData,
        const std::string *contentType,
        __int64 *compressBodyData,
        __int64 externalRequest)
{
  unsigned __int8 v5; // r12
  unsigned __int8 v6; // bp
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v8; // rbx
  __int64 v9; // rax
  boost::shared_ptr<std::istream > v10; // rdx
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (std::string *,std::exception *)> v12; // [rsp-10h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  bool v14[8]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v15; // [rsp+28h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h]
  boost::shared_ptr<std::istream > bodyDataa; // [rsp+40h] [rbp-38h] BYREF

  v5 = externalRequest;
  v6 = (unsigned __int8)contentType;
  pi = bodyData.pn.pi_;
  *(_OWORD *)(&v12.functor.data + 8) = 0;
  ptr = 0;
  v12.functor.type.const_qualified = 8;
  strcpy(&v12.functor.bound_memfunc_ptr.gap8[1], "POST");
  bodyDataa.px = *(boost::shared_ptr<std::istream >::element_type **)bodyData.px;
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)bodyData.px + 1);
  bodyDataa.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  *(_QWORD *)v14 = 0;
  v9 = *compressBodyData;
  if ( *compressBodyData )
  {
    *(_QWORD *)v14 = *compressBodyData;
    if ( (v9 & 1) != 0 )
    {
      v16 = compressBodyData[3];
      v15 = *(_OWORD *)(compressBodyData + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, const std::string *, __int64 *, __int64, _QWORD, void *, void *))(v9 & 0xFFFFFFFFFFFFFFFELL))(
        compressBodyData + 1,
        &v15,
        0,
        contentType,
        compressBodyData + 1,
        externalRequest,
        *((_QWORD *)&v12.functor.data + 1),
        v12.functor.bound_memfunc_ptr.obj_ptr,
        ptr);
    }
  }
  v10.px = &bodyDataa;
  v10.pn.pi_ = pi;
  v12.functor.obj_ptr = 0;
  v12.vtable = (boost::detail::function::vtable_base *)v5;
  RBX::Http::request(
    this,
    (const std::string *)(&v12.functor.data + 8),
    v10,
    (const std::string *)v6,
    (__int64 *)v14,
    v12);
  if ( *(_QWORD *)v14 )
  {
    if ( !v14[0] )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(*(_QWORD *)v14 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v15, &v15, 2);
    }
    *(_QWORD *)v14 = 0;
  }
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  if ( v12.functor.type.const_qualified )
    operator delete(ptr);
}


// Address: 0x1366000 | Name: _ZN3RBX4Http7requestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPS8_S9_bN5boost8functionIFvPS7_PSt9exceptionEEEb
void __fastcall RBX::Http::request(
        RBX::Http *this,
        const std::string *method,
        const std::string *bodyData,
        boost::detail::sp_counted_base *contentType,
        bool compressBodyData,
        __int64 *externalRequest,
        boost::function<void (std::string *,std::exception *)> handler)
{
  __int32 v7; // eax
  const std::string *v10; // rbp
  _QWORD *v12; // rbx
  __int32 px; // eax
  boost::detail::sp_counted_base *pi; // r14
  __int64 v15; // rax
  bool v16; // bl
  boost::shared_ptr<std::istream > v17; // rdx
  void (__fastcall *v18)(__m128i *, __m128i *, __int64); // rax
  boost::detail::sp_counted_base *v19; // rbx
  boost::function<void (std::string *,std::exception *)> v20; // [rsp-10h] [rbp-B8h]
  char v21; // [rsp+Ch] [rbp-9Ch]
  volatile signed __int32 *externalRequesta; // [rsp+10h] [rbp-98h]
  bool v23; // [rsp+1Ch] [rbp-8Ch]
  boost::shared_ptr<std::istream > v24; // [rsp+20h] [rbp-88h] BYREF
  RBX::Http *v25; // [rsp+38h] [rbp-70h]
  bool v26[8]; // [rsp+40h] [rbp-68h] BYREF
  __m128i v27; // [rsp+48h] [rbp-60h] BYREF
  __int64 v28; // [rsp+58h] [rbp-50h]
  const std::string *v29; // [rsp+60h] [rbp-48h]
  boost::shared_ptr<std::istream > v30; // [rsp+68h] [rbp-40h] BYREF

  v10 = method;
  v24 = 0;
  if ( bodyData )
  {
    v25 = this;
    v23 = compressBodyData;
    v12 = operator new(0x110u);
    v12[15] = &off_2878EF0;
    *(_OWORD *)v12 = (unsigned __int64)&off_2878EC8;
    std::ios_base::init((std::ios_base *)(v12 + 15), v12 + 2);
    v29 = method;
    v12[32] = 0;
    *((_DWORD *)v12 + 66) = -1;
    *v12 = &off_2878E58;
    v12[15] = off_2878E80;
    std::streambuf::basic_streambuf(v12 + 2);
    v12[2] = &off_28753A8;
    *((_OWORD *)v12 + 6) = 0;
    *((_OWORD *)v12 + 5) = 0;
    *((_DWORD *)v12 + 28) = 8;
    std::stringbuf::str((std::stringbuf *)(v12 + 2), bodyData);
    boost::shared_ptr<std::istream>::reset<std::istringstream>(&v24, (std::istringstream *)v12);
    v10 = v29;
    px = (__int32)v24.px;
    pi = v24.pn.pi_;
    v30 = v24;
    if ( v24.pn.pi_ )
    {
      _InterlockedAdd(&v24.pn.pi_->use_count_, 1u);
      *((_DWORD *)&v20.functor.data + 5) = 0;
      externalRequesta = (volatile signed __int32 *)pi;
    }
    else
    {
      LOBYTE(px) = 1;
      *((_DWORD *)&v20.functor.data + 5) = px;
      externalRequesta = 0;
    }
    compressBodyData = v23;
    this = v25;
  }
  else
  {
    v30 = 0;
    LOBYTE(v7) = 1;
    *((_DWORD *)&v20.functor.data + 5) = v7;
    externalRequesta = 0;
  }
  *(_QWORD *)v26 = 0;
  v15 = *externalRequest;
  if ( *externalRequest )
  {
    *(_QWORD *)v26 = *externalRequest;
    if ( (v15 & 1) != 0 )
    {
      v28 = externalRequest[3];
      v27 = _mm_loadu_si128((const __m128i *)(externalRequest + 1));
    }
    else
    {
      v16 = compressBodyData;
      (*(void (__fastcall **)(__int64 *, __m128i *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(externalRequest + 1, &v27, 0);
      compressBodyData = v16;
    }
  }
  v17.px = &v30;
  v17.pn.pi_ = contentType;
  *(_OWORD *)&v20.vtable = LOBYTE(handler.vtable);
  RBX::Http::request(this, v10, v17, (const std::string *)compressBodyData, (__int64 *)v26, v20);
  if ( *(_QWORD *)v26 )
  {
    if ( !v26[0] )
    {
      v18 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(*(_QWORD *)v26 & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v27, &v27, 2);
    }
    *(_QWORD *)v26 = 0;
  }
  if ( !v21 && !_InterlockedSub(externalRequesta + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)externalRequesta + 16LL))(externalRequesta);
    if ( !_InterlockedSub(externalRequesta + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)externalRequesta + 24LL))(externalRequesta);
  }
  v19 = v24.pn.pi_;
  if ( v24.pn.pi_ && !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
    if ( !_InterlockedSub(&v19->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
  }
}


// Address: 0x1366390 | Name: _ZN3RBX4Http7getSyncERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEbb
void __fastcall RBX::Http::getSync(RBX::Http *this, std::string *response, bool externalRequest, bool trustedRequest)
{
  __int128 v4; // [rsp+0h] [rbp-48h] BYREF
  void *v5; // [rsp+10h] [rbp-38h]
  boost::detail::sp_counted_base v6; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v5 = 0;
  LOBYTE(v4) = 6;
  *(_DWORD *)((char *)&v4 + 1) = 5522759;
  v6 = 0;
  ptr = 0;
  RBX::Http::requestSync(this, (const std::string *)&v4, 0, &v6, 0, response, externalRequest, trustedRequest);
  if ( ((__int64)v6._vptr$sp_counted_base & 1) != 0 )
    operator delete(ptr);
  if ( (v4 & 1) != 0 )
    operator delete(v5);
}


// Address: 0x1366450 | Name: _ZN3RBX4Http8isCachedEb
bool __fastcall RBX::Http::isCached(RBX::Http *this, bool allowExternal)
{
  char *v3; // rax
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rdi
  char *v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,std::string > > >::node_pointer node; // r15
  int *v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  const char *v19; // r15
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // rax
  const char *v23; // rdx
  const char *v24; // rsi
  int CachedResponseCode; // eax
  int v26; // ebx
  char *v28; // [rsp+0h] [rbp-88h] BYREF
  __int128 v29; // [rsp+8h] [rbp-80h]
  void *ptr; // [rsp+18h] [rbp-70h]
  int v31; // [rsp+20h] [rbp-68h]
  __int64 v32; // [rsp+28h] [rbp-60h]
  __int64 v33; // [rsp+30h] [rbp-58h]
  __int64 v34; // [rsp+38h] [rbp-50h]
  char v35; // [rsp+40h] [rbp-48h]
  bool v36; // [rsp+41h] [rbp-47h]
  __int16 v37; // [rsp+42h] [rbp-46h]
  __int128 v38; // [rsp+48h] [rbp-40h]

  v3 = (char *)this + 24;
  v4 = *(_DWORD *)this;
  v5 = *((int *)this + 1);
  v6 = *((int *)this + 2);
  v28 = v3;
  v29 = 0;
  ptr = 0;
  v31 = v4;
  v32 = v5;
  v33 = v6;
  v34 = 0;
  v35 = 0;
  v36 = allowExternal;
  v37 = 256;
  v38 = 0;
  if ( (xmmword_2A1BE00 & 1) != 0 )
  {
    v7 = (char *)qword_2A1BE10;
    v8 = *(&xmmword_2A1BE00 + 1);
  }
  else
  {
    v8 = (unsigned __int64)xmmword_2A1BE00 >> 1;
    v7 = (char *)&xmmword_2A1BE00 + 1;
  }
  if ( !v8 )
  {
    v10 = 0;
    goto LABEL_13;
  }
  v9 = v8 & 1;
  if ( v8 == 1 )
  {
    v10 = 0;
    if ( !v9 )
      goto LABEL_13;
LABEL_12:
    v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
    goto LABEL_13;
  }
  v11 = v9 - v8;
  v10 = 0;
  do
  {
    v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
    v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
    v7 += 2;
    v11 += 2LL;
  }
  while ( v11 );
  if ( v9 )
    goto LABEL_12;
LABEL_13:
  v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                2147483649u
              * ((21
                * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                 ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                  ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&xmmword_2A1BE00,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_;
  node = v13.node_;
  if ( !stru_2A1BCD8.value )
  {
    if ( v13.node_ )
    {
      if ( (v13.node_->value_base_.data_.data_.buf[24] & 1) != 0 )
        v19 = (const char *)*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 5);
      else
        v19 = &v13.node_->value_base_.data_.data_.buf[25];
    }
    else
    {
      v19 = (const char *)&uri_string;
    }
    CachedResponseCode = RBX::HttpPlatformImpl::getCachedResponseCode(
                           (RBX::HttpPlatformImpl::HttpReqOptions *)&v28,
                           v19,
                           (const char *)&uri_string);
    goto LABEL_41;
  }
  if ( (byte_2A1BCF0 & 1) != 0 )
  {
    v15 = (int *)*((_QWORD *)&xmmword_2A1BCF8 + 1);
    v16 = xmmword_2A1BCF8;
    if ( (_QWORD)xmmword_2A1BCF8 )
      goto LABEL_16;
LABEL_23:
    v18 = 0;
    goto LABEL_28;
  }
  v16 = (unsigned __int64)byte_2A1BCF0 >> 1;
  v15 = &dword_2A1BCF1;
  if ( !v16 )
    goto LABEL_23;
LABEL_16:
  v17 = v16 & 1;
  if ( v16 == 1 )
  {
    v18 = 0;
    if ( !v17 )
      goto LABEL_28;
LABEL_27:
    v18 ^= (v18 << 6) + 2654435769u + (v18 >> 2) + *(char *)v15;
    goto LABEL_28;
  }
  v20 = v17 - v16;
  v18 = 0;
  do
  {
    v21 = v18 ^ (*(char *)v15 + (v18 >> 2) + (v18 << 6) + 2654435769u);
    v18 = v21 ^ (*((char *)v15 + 1) + (v21 >> 2) + (v21 << 6) + 2654435769u);
    v15 = (int *)((char *)v15 + 2);
    v20 += 2LL;
  }
  while ( v20 );
  if ( v17 )
    goto LABEL_27;
LABEL_28:
  v22.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                2147483649u
              * ((21
                * ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24)))
                 ^ ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24)))
                  ^ ((265 * ((~v18 + (v18 << 21)) ^ ((~v18 + (v18 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&byte_2A1BCF0,
                (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_;
  v23 = (const char *)&uri_string;
  v24 = (const char *)&uri_string;
  if ( !node )
    goto LABEL_31;
  if ( (node->value_base_.data_.data_.buf[24] & 1) == 0 )
  {
    v24 = &node->value_base_.data_.data_.buf[25];
LABEL_31:
    if ( v22.node_ )
      goto LABEL_32;
    goto LABEL_37;
  }
  v24 = (const char *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 5);
  if ( v22.node_ )
  {
LABEL_32:
    if ( (v22.node_->value_base_.data_.data_.buf[24] & 1) != 0 )
      v23 = (const char *)*((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 5);
    else
      v23 = &v22.node_->value_base_.data_.data_.buf[25];
  }
LABEL_37:
  CachedResponseCode = RBX::HttpPlatformImpl::getCachedResponseCode(
                         (RBX::HttpPlatformImpl::HttpReqOptions *)&v28,
                         v24,
                         v23);
LABEL_41:
  v26 = CachedResponseCode;
  if ( (v29 & 1) != 0 )
    operator delete(ptr);
  return v26 == 200;
}


// Address: 0x13667e0 | Name: _ZN3RBX4Http8isScriptEPKc
bool __fastcall RBX::Http::isScript(const char *url)
{
  return !strncmp(url, "javascript:", 0xBu) || strncmp(url, "jscript:", 8u) == 0;
}


// Address: 0x1366820 | Name: _ZN3RBX4Http11isMoneySiteEPKc
bool __fastcall RBX::Http::isMoneySite(const char *url)
{
  char isSubdomainOf; // bl
  _BYTE v3[16]; // [rsp+8h] [rbp-80h] BYREF
  void *ptr; // [rsp+18h] [rbp-70h]
  char v5; // [rsp+20h] [rbp-68h]
  void *v6; // [rsp+30h] [rbp-58h]
  char v7; // [rsp+38h] [rbp-50h]
  void *v8; // [rsp+48h] [rbp-40h]
  char v9; // [rsp+50h] [rbp-38h]
  void *v10; // [rsp+60h] [rbp-28h]
  char v11; // [rsp+68h] [rbp-20h]
  void *v12; // [rsp+78h] [rbp-10h]

  RBX::Url::fromString((RBX::Url *)v3, url);
  if ( !RBX::Url::hasHttpScheme((const RBX::Url *)v3) )
  {
    isSubdomainOf = 0;
LABEL_6:
    if ( (v11 & 1) != 0 )
      goto LABEL_13;
LABEL_7:
    if ( (v9 & 1) != 0 )
      goto LABEL_14;
LABEL_8:
    if ( (v7 & 1) != 0 )
      goto LABEL_15;
LABEL_9:
    if ( (v5 & 1) != 0 )
      goto LABEL_16;
    goto LABEL_10;
  }
  isSubdomainOf = 1;
  if ( RBX::Url::isSubdomainOf((const RBX::Url *)v3, "paypal.com") )
    goto LABEL_6;
  isSubdomainOf = RBX::Url::isSubdomainOf((const RBX::Url *)v3, "rixty.com");
  if ( (v11 & 1) == 0 )
    goto LABEL_7;
LABEL_13:
  operator delete(v12);
  if ( (v9 & 1) == 0 )
    goto LABEL_8;
LABEL_14:
  operator delete(v10);
  if ( (v7 & 1) == 0 )
    goto LABEL_9;
LABEL_15:
  operator delete(v8);
  if ( (v5 & 1) != 0 )
  {
LABEL_16:
    operator delete(v6);
    if ( (v3[0] & 1) == 0 )
      return isSubdomainOf;
    goto LABEL_11;
  }
LABEL_10:
  if ( (v3[0] & 1) != 0 )
LABEL_11:
    operator delete(ptr);
  return isSubdomainOf;
}


// Address: 0x1366980 | Name: _ZN3RBX4Http17addTestRobloxSiteEPKc
void __fastcall RBX::Http::addTestRobloxSite(const char *a1)
{
  ;
}


// Address: 0x1366990 | Name: _ZN3RBX4Http20removeTestRobloxSiteEPKc
void __fastcall RBX::Http::removeTestRobloxSite(const char *a1)
{
  ;
}


// Address: 0x13669a0 | Name: _ZN3RBX4Http21isRobloxChineseDomainERKNS_3UrlE
bool __fastcall RBX::Http::isRobloxChineseDomain(const RBX::Url *url)
{
  return RBX::Url::isSubdomainOf(url, "roblox.qq.com")
      || RBX::Url::isSubdomainOf(url, "roblox-cn.com")
      || RBX::Url::isSubdomainOf(url, "roblox.cn");
}


// Address: 0x13669e0 | Name: _ZN3RBX4Http14isRobloxDomainERKNS_3UrlE
bool __fastcall RBX::Http::isRobloxDomain(const RBX::Url *url)
{
  char v1; // bl
  bool value; // bp
  bool isSubdomainOf; // al
  const char *v4; // rsi

  v1 = byte_2B180D8;
  value = stru_2A1BC78.value;
  isSubdomainOf = RBX::Url::isSubdomainOf(url, "roblox.com");
  if ( !v1 || value )
  {
    if ( !isSubdomainOf
      && !RBX::Url::isSubdomainOf(url, "robloxlabs.com")
      && !RBX::Url::isSubdomainOf(url, "roblox.qq.com")
      && !RBX::Url::isSubdomainOf(url, "roblox-cn.com") )
    {
      v4 = "roblox.cn";
      return RBX::Url::isSubdomainOf(url, v4);
    }
  }
  else if ( !isSubdomainOf )
  {
    v4 = "robloxlabs.com";
    return RBX::Url::isSubdomainOf(url, v4);
  }
  return 1;
}


// Address: 0x1366a70 | Name: _ZN3RBX4Http17isRobloxCdnDomainERKNS_3UrlE
bool __fastcall RBX::Http::isRobloxCdnDomain(const RBX::Url *url)
{
  bool value; // bl
  bool v2; // r14
  bool isSubdomainOf; // al

  value = stru_2A1BC78.value;
  v2 = stru_2A1BC78.value;
  isSubdomainOf = RBX::Url::isSubdomainOf(url, "rbxcdn.com");
  if ( !value || isSubdomainOf )
    return v2 || isSubdomainOf;
  else
    return RBX::Url::isSubdomainOf(url, "rbxcdn.qq.com");
}


// Address: 0x1366ac0 | Name: _ZN3RBX4Http20isStrictlyRobloxSiteERKNS_3UrlEb
bool __fastcall RBX::Http::isStrictlyRobloxSite(
        const RBX::Url *url,
        bool allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel)
{
  char v2; // bl
  bool value; // r15
  char v4; // bp
  bool v5; // bl
  bool v6; // bp
  bool isSubdomainOf; // al
  const char *v8; // rsi

  v2 = 0;
  if ( stru_2A11AA8.value )
  {
    value = 0;
    if ( allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel )
    {
      value = stru_2A11AC0.value;
      v2 = 1;
    }
  }
  else
  {
    value = 0;
  }
  v4 = 1;
  if ( RBX::Http::isRobloxDomain(url) )
    return v4;
  if ( v2 )
  {
    v5 = stru_2A1BC78.value;
    v6 = stru_2A1BC78.value;
    isSubdomainOf = RBX::Url::isSubdomainOf(url, "rbxcdn.com");
    v4 = isSubdomainOf || v6;
    if ( v5 && !isSubdomainOf )
      v4 = RBX::Url::isSubdomainOf(url, "rbxcdn.qq.com");
    if ( v4 || !value )
      return v4;
  }
  else if ( !value )
  {
    return 0;
  }
  if ( (xmmword_2A1BF28 & 1) != 0 )
    v8 = (const char *)qword_2A1BF38;
  else
    v8 = (char *)&xmmword_2A1BF28 + 1;
  return RBX::Url::isSubdomainOf(url, v8);
}


// Address: 0x1366b90 | Name: _ZN3RBX4Http20isStrictlyRobloxSiteEPKcb
bool __fastcall RBX::Http::isStrictlyRobloxSite(
        const char *url,
        bool allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel)
{
  bool isStrictlyRobloxSite; // bl
  _BYTE v4[16]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  char v6; // [rsp+18h] [rbp-70h]
  void *v7; // [rsp+28h] [rbp-60h]
  char v8; // [rsp+30h] [rbp-58h]
  void *v9; // [rsp+40h] [rbp-48h]
  char v10; // [rsp+48h] [rbp-40h]
  void *v11; // [rsp+58h] [rbp-30h]
  char v12; // [rsp+60h] [rbp-28h]
  void *v13; // [rsp+70h] [rbp-18h]

  RBX::Url::fromString((RBX::Url *)v4, url);
  isStrictlyRobloxSite = RBX::Http::isStrictlyRobloxSite(
                           (const RBX::Url *)v4,
                           allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel);
  if ( (v12 & 1) != 0 )
  {
    operator delete(v13);
    if ( (v10 & 1) == 0 )
    {
LABEL_3:
      if ( (v8 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (v10 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_4:
    if ( (v6 & 1) == 0 )
      goto LABEL_5;
LABEL_11:
    operator delete(v7);
    if ( (v4[0] & 1) == 0 )
      return isStrictlyRobloxSite;
    goto LABEL_6;
  }
LABEL_10:
  operator delete(v9);
  if ( (v6 & 1) != 0 )
    goto LABEL_11;
LABEL_5:
  if ( (v4[0] & 1) != 0 )
LABEL_6:
    operator delete(ptr);
  return isStrictlyRobloxSite;
}


// Address: 0x1366cc0 | Name: _ZN3RBX4Http12isRobloxSiteERKNS_3UrlEb
bool __fastcall RBX::Http::isRobloxSite(const RBX::Url *url, bool allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel)
{
  bool v2; // bp
  unsigned __int64 v3; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  char v8; // cl
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax

  if ( !RBX::Url::hasHttpScheme(url) )
    return 0;
  v2 = 1;
  if ( RBX::Http::isStrictlyRobloxSite(url, allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel) )
    return v2;
  v3 = *((unsigned __int8 *)url + 24);
  v4 = (v3 & 1) != 0 ? *((_QWORD *)url + 4) : v3 >> 1;
  if ( v4 == 18
    && !(unsigned int)std::string::compare((char *)url + 24, 0, -1, "login.facebook.com", 18)
    && RBX::Url::pathEqualsCaseInsensitive(url, "/login.php") )
  {
    return v2;
  }
  v5 = *((unsigned __int8 *)url + 24);
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)url + 4) != 16 )
      goto LABEL_15;
  }
  else if ( v5 >> 1 != 16 )
  {
    goto LABEL_15;
  }
  if ( !(unsigned int)std::string::compare((char *)url + 24, 0, -1, "ssl.facebook.com", 16)
    && RBX::Url::pathEqualsCaseInsensitive(url, "/connect/uiserver.php") )
  {
    return v2;
  }
LABEL_15:
  v6 = *((unsigned __int8 *)url + 24);
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)url + 4) != 16 )
      goto LABEL_20;
  }
  else if ( v6 >> 1 != 16 )
  {
    goto LABEL_20;
  }
  if ( !(unsigned int)std::string::compare((char *)url + 24, 0, -1, "www.facebook.com", 16)
    && (RBX::Url::pathEqualsCaseInsensitive(url, "/connect/uiserver.php")
     || RBX::Url::pathEqualsCaseInsensitive(url, "/logout.php")) )
  {
    return v2;
  }
LABEL_20:
  v7 = (unsigned __int64)*((unsigned __int8 *)url + 24) >> 1;
  v8 = *((_BYTE *)url + 24) & 1;
  v9 = *((_QWORD *)url + 4);
  v10 = v9;
  if ( !v8 )
    v10 = (unsigned __int64)*((unsigned __int8 *)url + 24) >> 1;
  if ( v10 == 25 )
  {
    if ( !(unsigned int)std::string::compare((char *)url + 24, 0, -1, "uploads.gdata.youtube.com", 25) )
      return v2;
    v9 = *((_QWORD *)url + 4);
    v8 = *((_BYTE *)url + 24) & 1;
    v7 = (unsigned __int64)*((unsigned __int8 *)url + 24) >> 1;
  }
  if ( v8 )
    v7 = v9;
  if ( v7 == 15
    && !(unsigned int)std::string::compare((char *)url + 24, 0, -1, "www.youtube.com", 15)
    && (RBX::Url::pathEqualsCaseInsensitive(url, "/auth_sub_request")
     || RBX::Url::pathEqualsCaseInsensitive(url, "/signin")
     || RBX::Url::pathEqualsCaseInsensitive(url, "/issue_auth_sub_token")) )
  {
    return v2;
  }
  v11 = *((unsigned __int8 *)url + 24);
  if ( (v11 & 1) != 0 )
  {
    if ( *((_QWORD *)url + 4) != 14 )
      goto LABEL_35;
  }
  else if ( v11 >> 1 != 14 )
  {
    goto LABEL_35;
  }
  if ( !(unsigned int)std::string::compare((char *)url + 24, 0, -1, "www.google.com", 14)
    && RBX::Url::pathEqualsCaseInsensitive(url, "/accounts/serviceloginauth") )
  {
    return v2;
  }
LABEL_35:
  v12 = *((unsigned __int8 *)url + 24);
  if ( (v12 & 1) != 0 )
  {
    if ( *((_QWORD *)url + 4) != 19 )
      return 0;
  }
  else if ( v12 >> 1 != 19 )
  {
    return 0;
  }
  if ( (unsigned int)std::string::compare((char *)url + 24, 0, -1, "accounts.google.com", 19) )
    return 0;
  return RBX::Url::pathEqualsCaseInsensitive(url, "/serviceloginauth");
}


// Address: 0x1366fb0 | Name: _ZN3RBX4Http12isRobloxSiteEPKcb
bool __fastcall RBX::Http::isRobloxSite(const char *url, bool allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel)
{
  bool isRobloxSite; // bl
  _BYTE v4[16]; // [rsp+0h] [rbp-88h] BYREF
  void *ptr; // [rsp+10h] [rbp-78h]
  char v6; // [rsp+18h] [rbp-70h]
  void *v7; // [rsp+28h] [rbp-60h]
  char v8; // [rsp+30h] [rbp-58h]
  void *v9; // [rsp+40h] [rbp-48h]
  char v10; // [rsp+48h] [rbp-40h]
  void *v11; // [rsp+58h] [rbp-30h]
  char v12; // [rsp+60h] [rbp-28h]
  void *v13; // [rsp+70h] [rbp-18h]

  RBX::Url::fromString((RBX::Url *)v4, url);
  isRobloxSite = RBX::Http::isRobloxSite((const RBX::Url *)v4, allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel);
  if ( (v12 & 1) != 0 )
  {
    operator delete(v13);
    if ( (v10 & 1) == 0 )
    {
LABEL_3:
      if ( (v8 & 1) == 0 )
        goto LABEL_4;
      goto LABEL_10;
    }
  }
  else if ( (v10 & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v11);
  if ( (v8 & 1) == 0 )
  {
LABEL_4:
    if ( (v6 & 1) == 0 )
      goto LABEL_5;
LABEL_11:
    operator delete(v7);
    if ( (v4[0] & 1) == 0 )
      return isRobloxSite;
    goto LABEL_6;
  }
LABEL_10:
  operator delete(v9);
  if ( (v6 & 1) != 0 )
    goto LABEL_11;
LABEL_5:
  if ( (v4[0] & 1) != 0 )
LABEL_6:
    operator delete(ptr);
  return isRobloxSite;
}


// Address: 0x13670e0 | Name: _ZN3RBX4Http17trustCheckBrowserEPKc
bool __fastcall RBX::Http::trustCheckBrowser(const char *url)
{
  return RBX::Http::trustCheck(url, 0, 0) || RBX::Http::isMoneySite(url);
}


// Address: 0x1367100 | Name: _ZN3RBX4Http10trustCheckEPKcbb
bool __fastcall RBX::Http::trustCheck(
        const char *url,
        bool externalRequest,
        bool allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel)
{
  char v4; // r14
  _BYTE v6[16]; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+10h] [rbp-88h]
  char v8; // [rsp+18h] [rbp-80h]
  void *v9; // [rsp+28h] [rbp-70h]
  char v10; // [rsp+30h] [rbp-68h]
  void *v11; // [rsp+40h] [rbp-58h]
  char v12; // [rsp+48h] [rbp-50h]
  void *v13; // [rsp+58h] [rbp-40h]
  char v14; // [rsp+60h] [rbp-38h]
  void *v15; // [rsp+70h] [rbp-28h]

  RBX::Url::fromString((RBX::Url *)v6, url);
  if ( !externalRequest )
  {
    v4 = 1;
    if ( !strcmp(url, "about:blank")
      || RBX::Http::isRobloxSite((const RBX::Url *)v6, allowRbxCdnUrlsBecauseRobloxControlsEntireDataModel)
      || !strncmp(url, "javascript:", 0xBu)
      || !strncmp(url, "jscript:", 8u) )
    {
LABEL_10:
      if ( (v14 & 1) != 0 )
        goto LABEL_17;
LABEL_11:
      if ( (v12 & 1) != 0 )
        goto LABEL_18;
LABEL_12:
      if ( (v10 & 1) != 0 )
        goto LABEL_19;
LABEL_13:
      if ( (v8 & 1) != 0 )
        goto LABEL_20;
      goto LABEL_14;
    }
LABEL_9:
    v4 = 0;
    goto LABEL_10;
  }
  if ( !RBX::Url::hasHttpScheme((const RBX::Url *)v6) )
    goto LABEL_9;
  v4 = !RBX::Http::isRobloxDomain((const RBX::Url *)v6);
  if ( (v14 & 1) == 0 )
    goto LABEL_11;
LABEL_17:
  operator delete(v15);
  if ( (v12 & 1) == 0 )
    goto LABEL_12;
LABEL_18:
  operator delete(v13);
  if ( (v10 & 1) == 0 )
    goto LABEL_13;
LABEL_19:
  operator delete(v11);
  if ( (v8 & 1) != 0 )
  {
LABEL_20:
    operator delete(v9);
    if ( (v6[0] & 1) == 0 )
      return v4;
    goto LABEL_15;
  }
LABEL_14:
  if ( (v6[0] & 1) != 0 )
LABEL_15:
    operator delete(ptr);
  return v4;
}


// Address: 0x13672b0 | Name: _ZN3RBX4Http13isExternalUrlEPKc
bool __fastcall RBX::Http::isExternalUrl(const char *url)
{
  bool v1; // bl
  _BYTE v3[16]; // [rsp+8h] [rbp-80h] BYREF
  void *v4; // [rsp+18h] [rbp-70h]
  char v5; // [rsp+20h] [rbp-68h]
  void *v6; // [rsp+30h] [rbp-58h]
  char v7; // [rsp+38h] [rbp-50h]
  void *v8; // [rsp+48h] [rbp-40h]
  char v9; // [rsp+50h] [rbp-38h]
  void *v10; // [rsp+60h] [rbp-28h]
  char v11; // [rsp+68h] [rbp-20h]
  void *ptr; // [rsp+78h] [rbp-10h]

  RBX::Url::fromString((RBX::Url *)v3, url);
  if ( !RBX::Url::hasHttpScheme((const RBX::Url *)v3) )
  {
    v1 = 0;
    if ( (v11 & 1) == 0 )
      goto LABEL_6;
    goto LABEL_5;
  }
  v1 = !RBX::Http::isRobloxDomain((const RBX::Url *)v3);
  if ( (v11 & 1) != 0 )
LABEL_5:
    operator delete(ptr);
LABEL_6:
  if ( (v9 & 1) != 0 )
  {
    operator delete(v10);
    if ( (v7 & 1) == 0 )
    {
LABEL_8:
      if ( (v5 & 1) == 0 )
        goto LABEL_9;
LABEL_14:
      operator delete(v6);
      if ( (v3[0] & 1) == 0 )
        return v1;
      goto LABEL_10;
    }
  }
  else if ( (v7 & 1) == 0 )
  {
    goto LABEL_8;
  }
  operator delete(v8);
  if ( (v5 & 1) != 0 )
    goto LABEL_14;
LABEL_9:
  if ( (v3[0] & 1) != 0 )
LABEL_10:
    operator delete(v4);
  return v1;
}


// Address: 0x13673f0 | Name: _ZN3RBX4Http13isExternalUrlERKNS_3UrlE
bool __fastcall RBX::Http::isExternalUrl(const RBX::Url *url)
{
  return RBX::Url::hasHttpScheme(url) && !RBX::Http::isRobloxDomain(url);
}


// Address: 0x1367430 | Name: _ZN3RBX4Http8setProxyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEt
// attributes: thunk
void __fastcall RBX::Http::setProxy(const std::string *host, unsigned __int16 port)
{
  RBX::HttpPlatformImpl::setProxy(host, port);
}


// Address: 0x1367440 | Name: _ZN3RBX4Http8getProxyERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERt
// attributes: thunk
void __fastcall RBX::Http::getProxy(std::string *host, unsigned __int16 *port)
{
  RBX::HttpPlatformImpl::getProxy(host, port);
}


// Address: 0x1367450 | Name: _ZN3RBX4Http22applyAdditionalHeadersERKN5boost9unordered13unordered_mapINSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_NS1_4hashISA_EENS4_8equal_toISA_EENS8_INS4_4pairIKSA_SA_EEEEEE
void __fastcall RBX::Http::applyAdditionalHeaders(RBX::Http *this, const RBX::HttpAdditionalHeaders_0 *outHeaders)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  char *v3; // rax
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9

  if ( outHeaders->table_.size_ )
  {
    for ( i = outHeaders->table_.buckets_[outHeaders->table_.bucket_count_].next_; i; i = i->next_ )
    {
      v3 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                     (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                     &i[2]);
      std::string::operator=((soap *)(v3 + 24), (_DWORD)i + 40, v4, v5, v6, v7);
    }
  }
}


// Address: 0x13674b0 | Name: j__ZN3RBX14HttpStatistics15getSuccessBytesEv
// attributes: thunk
size_t __cdecl RBX::HttpStatistics::getSuccessBytes()
{
  return _ZN3RBX14HttpStatistics15getSuccessBytesEv();
}


// Address: 0x13674c0 | Name: _ZN3RBX4Http12requestAsyncERKN5boost10shared_ptrIS0_EERKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS2_INS6_13basic_istreamIcS9_EEEESE_bNS1_8functionIFvPSC_PSt9exceptionEEEbb
void __fastcall RBX::Http::requestAsync(
        RBX::Http *this,
        const boost::shared_ptr<RBX::Http> *thisReq,
        const std::string *method,
        boost::shared_ptr<std::istream > bodyData,
        const std::string *contentType,
        __int64 compressData,
        boost::function<void (std::string *,std::exception *)> handler)
{
  std::istream **px; // rbp
  unsigned int v9; // r14d
  _QWORD *v10; // rbx
  _BYTE *v11; // rbx
  const char *v12; // rdi
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rbx
  const char *v15; // rbx
  unsigned __int64 v16; // rax
  char *v17; // rax
  unsigned __int64 v18; // rcx
  boost::detail::function::vtable_base *v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rbx
  char *v24; // rax
  int v25; // edx
  void *v26; // rcx
  size_t v27; // r8
  const void *v28; // r9
  __int64 *v29; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rsi
  unsigned __int64 v34; // rbp
  char *v35; // rax
  int v36; // edx
  void *v37; // rcx
  size_t v38; // r8
  const void *v39; // r9
  char *v40; // rax
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rbp
  char *v46; // rax
  int v47; // edx
  void *v48; // rcx
  size_t v49; // r8
  const void *v50; // r9
  char *v51; // rax
  unsigned __int64 v52; // rcx
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // rcx
  unsigned __int64 v55; // rsi
  unsigned __int64 v56; // rbp
  char *v57; // rax
  int v58; // edx
  void *v59; // rcx
  size_t v60; // r8
  const void *v61; // r9
  unsigned __int64 v62; // rax
  char *v63; // rax
  unsigned __int64 v64; // rcx
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rcx
  unsigned __int64 v67; // rsi
  unsigned __int64 v68; // rbp
  char *v69; // rax
  int v70; // edx
  void *v71; // rcx
  size_t v72; // r8
  const void *v73; // r9
  char *v74; // rax
  unsigned __int64 v75; // rcx
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rcx
  unsigned __int64 v78; // rsi
  unsigned __int64 v79; // rbp
  char *v80; // rax
  char *v81; // rbx
  char *v82; // rax
  unsigned __int64 v83; // rcx
  unsigned __int64 v84; // rdx
  unsigned __int64 v85; // rcx
  unsigned __int64 v86; // rsi
  unsigned __int64 v87; // rbp
  char *v88; // rax
  int v89; // edx
  void *v90; // rcx
  size_t v91; // r8
  const void *v92; // r9
  char *v93; // rax
  unsigned __int64 v94; // rcx
  unsigned __int64 v95; // rdx
  unsigned __int64 v96; // rcx
  unsigned __int64 v97; // rsi
  unsigned __int64 v98; // rbp
  char *v99; // rax
  int v100; // edx
  void *v101; // rcx
  size_t v102; // r8
  const void *v103; // r9
  unsigned __int64 v104; // rdx
  char *v105; // rsi
  unsigned __int64 v106; // rdx
  std::istream **v107; // r12
  const boost::shared_ptr<RBX::Http> *v108; // r15
  RBX::HttpRequest *v109; // rdi
  int v110; // ecx
  unsigned __int64 v111; // rax
  unsigned __int64 v112; // rdx
  char *v113; // rsi
  __int64 **i; // rbx
  unsigned __int64 v115; // rdx
  unsigned __int64 v116; // rsi
  unsigned __int64 v117; // rdx
  unsigned __int64 v118; // r8
  unsigned __int64 v119; // rcx
  unsigned __int64 v120; // r8
  unsigned __int64 v121; // rax
  unsigned __int64 v122; // r8
  int (**v123)(void); // rcx
  char v124; // al
  bool v125; // bl
  RBX::HttpRequest *v126; // r14
  volatile signed __int32 *v127; // rax
  boost::detail::function::vtable_base *v128; // rax
  char *v129; // rbp
  volatile signed __int32 *v130; // rax
  void (__fastcall *v131)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  unsigned int category; // [rsp+4h] [rbp-F4h]
  RBX::HttpRequest *v133; // [rsp+8h] [rbp-F0h] BYREF
  volatile signed __int32 *v134; // [rsp+10h] [rbp-E8h]
  _QWORD *v135; // [rsp+18h] [rbp-E0h]
  std::istream **v136; // [rsp+20h] [rbp-D8h]
  const boost::shared_ptr<RBX::Http> *v137; // [rsp+28h] [rbp-D0h]
  int v138; // [rsp+34h] [rbp-C4h]
  boost::shared_ptr<RBX::Http>::element_type *v139; // [rsp+38h] [rbp-C0h]
  volatile signed __int32 *v140; // [rsp+40h] [rbp-B8h]
  boost::function2<void,std::string *,std::exception *> f; // [rsp+48h] [rbp-B0h] BYREF
  __int128 v142; // [rsp+68h] [rbp-90h]
  double v143; // [rsp+78h] [rbp-80h]
  boost::detail::sp_counted_base *pi; // [rsp+80h] [rbp-78h]
  const std::string *v145; // [rsp+88h] [rbp-70h]
  RBX::HttpCallback cb; // [rsp+90h] [rbp-68h] BYREF
  unsigned __int64 v147; // [rsp+C0h] [rbp-38h]

  v138 = (int)contentType;
  pi = bodyData.pn.pi_;
  px = (std::istream **)bodyData.px;
  v145 = method;
  v147 = __readfsqword(0x28u);
  v9 = RBX::Memory::setCurrentCategory(dword_2A1BC48);
  v143 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( !handler.functor.data )
  {
    v11 = (char *)this + 24;
    if ( (*((_BYTE *)this + 24) & 1) != 0 )
      v12 = (const char *)*((_QWORD *)this + 5);
    else
      v12 = (char *)this + 25;
    if ( RBX::Http::trustCheck(v12, (bool)handler.vtable, *((_BYTE *)this + 128)) )
    {
      if ( !LOBYTE(handler.vtable) )
      {
        v136 = px;
        v137 = thisReq;
        category = v9;
        v10 = (_QWORD *)((char *)this + 56);
        goto LABEL_15;
      }
      if ( !*px
        || (std::istream::seekg(*px, 0, 2),
            std::istream::tellg(*px),
            v14 = v13,
            std::istream::seekg(*px, 0, 0),
            v14 < 1000LL * dword_285BBF8) )
      {
        v136 = px;
        v137 = thisReq;
        category = v9;
        v10 = (_QWORD *)((char *)this + 56);
        goto LABEL_157;
      }
      RBX::runtime_error(
        (RBX *)&v133,
        "Post data too large. Limit: %d KB. Post size: %d KB",
        dword_285BBF8,
        v14 / 0x3E8);
      v19 = *(boost::detail::function::vtable_base **)compressData;
      if ( !*(_QWORD *)compressData )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&cb, "call to empty boost::function");
        *(_QWORD *)cb.__buf_.__lx = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&cb);
      }
    }
    else
    {
      if ( (*v11 & 1) != 0 )
        v15 = (const char *)*((_QWORD *)this + 5);
      else
        v15 = (char *)this + 25;
      RBX::runtime_error((RBX *)&v133, "%s: %s", v15, "Trust check failed");
      v19 = *(boost::detail::function::vtable_base **)compressData;
      if ( !*(_QWORD *)compressData )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&cb, "call to empty boost::function");
        *(_QWORD *)cb.__buf_.__lx = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&cb);
      }
    }
    (*(void (__fastcall **)(__int64, _QWORD, RBX::HttpRequest **))(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      compressData + 8,
      0,
      &v133);
    std::runtime_error::~runtime_error((std::runtime_error *)&v133);
    goto LABEL_232;
  }
  v136 = px;
  v137 = thisReq;
  category = v9;
  v10 = (_QWORD *)((char *)this + 56);
  if ( LOBYTE(handler.vtable) )
    goto LABEL_157;
LABEL_15:
  if ( (xmmword_2A1BF58 & 1) != 0 )
    v16 = *((_QWORD *)&xmmword_2A1BF58 + 1);
  else
    v16 = (unsigned __int64)(unsigned __int8)xmmword_2A1BF58 >> 1;
  v135 = v10;
  if ( !v16 )
    goto LABEL_36;
  if ( (xmmword_2A1BD20 & 1) != 0 )
  {
    v17 = (char *)qword_2A1BD30;
    v18 = *((_QWORD *)&xmmword_2A1BD20 + 1);
  }
  else
  {
    v18 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD20 >> 1;
    v17 = (char *)&xmmword_2A1BD20 + 1;
  }
  if ( !v18 )
  {
    v21 = 0;
    goto LABEL_34;
  }
  v20 = v18 & 1;
  if ( v18 == 1 )
  {
    v21 = 0;
    if ( !v20 )
      goto LABEL_34;
LABEL_33:
    v21 ^= (v21 << 6) + 2654435769u + (v21 >> 2) + *v17;
    goto LABEL_34;
  }
  v22 = v20 - v18;
  v21 = 0;
  do
  {
    v23 = v21 ^ (*v17 + (v21 >> 2) + (v21 << 6) + 2654435769u);
    v21 = v23 ^ (v17[1] + (v23 >> 2) + (v23 << 6) + 2654435769u);
    v17 += 2;
    v22 += 2LL;
  }
  while ( v22 );
  v10 = v135;
  if ( v20 )
    goto LABEL_33;
LABEL_34:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
          2147483649u
        * ((21
          * ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24)))
           ^ ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24)))
            ^ ((265 * ((~v21 + (v21 << 21)) ^ ((~v21 + (v21 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&xmmword_2A1BD20,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_ )
  {
    v24 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                    &xmmword_2A1BD20);
    std::string::operator=((soap *)(v24 + 24), (int)&xmmword_2A1BF58, v25, v26, v27, v28);
  }
LABEL_36:
  if ( (xmmword_2A1BF70 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2A1BF70 + 1) )
      goto LABEL_54;
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2A1BF70 >> 1) )
  {
    goto LABEL_54;
  }
  if ( (byte_2A1BD38 & 1) != 0 )
  {
    v29 = (__int64 *)qword_2A1BD48;
    v30 = *(__int64 *)((char *)&qword_2A1BD39 + 7);
  }
  else
  {
    v30 = (unsigned __int64)(unsigned __int8)byte_2A1BD38 >> 1;
    v29 = &qword_2A1BD39;
  }
  if ( !v30 )
  {
    v32 = 0;
    goto LABEL_52;
  }
  v31 = v30 & 1;
  if ( v30 == 1 )
  {
    v32 = 0;
    if ( !v31 )
      goto LABEL_52;
LABEL_51:
    v32 ^= (v32 << 6) + 2654435769u + (v32 >> 2) + *(char *)v29;
    goto LABEL_52;
  }
  v33 = v31 - v30;
  v32 = 0;
  do
  {
    v34 = v32 ^ (*(char *)v29 + (v32 >> 2) + (v32 << 6) + 2654435769u);
    v32 = v34 ^ (*((char *)v29 + 1) + (v34 >> 2) + (v34 << 6) + 2654435769u);
    v29 = (__int64 *)((char *)v29 + 2);
    v33 += 2LL;
  }
  while ( v33 );
  v10 = v135;
  if ( v31 )
    goto LABEL_51;
LABEL_52:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
          2147483649u
        * ((21
          * ((265 * ((~v32 + (v32 << 21)) ^ ((~v32 + (v32 << 21)) >> 24)))
           ^ ((265 * ((~v32 + (v32 << 21)) ^ ((~v32 + (v32 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v32 + (v32 << 21)) ^ ((~v32 + (v32 << 21)) >> 24)))
            ^ ((265 * ((~v32 + (v32 << 21)) ^ ((~v32 + (v32 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&byte_2A1BD38,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_ )
  {
    v35 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                    &byte_2A1BD38);
    std::string::operator=((soap *)(v35 + 24), (int)&xmmword_2A1BF70, v36, v37, v38, v39);
  }
LABEL_54:
  if ( (xmmword_2A1BF88 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2A1BF88 + 1) )
      goto LABEL_72;
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2A1BF88 >> 1) )
  {
    goto LABEL_72;
  }
  if ( (xmmword_2A1BD50 & 1) != 0 )
  {
    v40 = (char *)qword_2A1BD60;
    v41 = *((_QWORD *)&xmmword_2A1BD50 + 1);
  }
  else
  {
    v41 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD50 >> 1;
    v40 = (char *)&xmmword_2A1BD50 + 1;
  }
  if ( !v41 )
  {
    v43 = 0;
    goto LABEL_70;
  }
  v42 = v41 & 1;
  if ( v41 == 1 )
  {
    v43 = 0;
    if ( !v42 )
      goto LABEL_70;
LABEL_69:
    v43 ^= (v43 << 6) + 2654435769u + (v43 >> 2) + *v40;
    goto LABEL_70;
  }
  v44 = v42 - v41;
  v43 = 0;
  do
  {
    v45 = v43 ^ (*v40 + (v43 >> 2) + (v43 << 6) + 2654435769u);
    v43 = v45 ^ (v40[1] + (v45 >> 2) + (v45 << 6) + 2654435769u);
    v40 += 2;
    v44 += 2LL;
  }
  while ( v44 );
  v10 = v135;
  if ( v42 )
    goto LABEL_69;
LABEL_70:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
          2147483649u
        * ((21
          * ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24)))
           ^ ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24)))
            ^ ((265 * ((~v43 + (v43 << 21)) ^ ((~v43 + (v43 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&xmmword_2A1BD50,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_ )
  {
    v46 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                    &xmmword_2A1BD50);
    std::string::operator=((soap *)(v46 + 24), (int)&xmmword_2A1BF88, v47, v48, v49, v50);
  }
LABEL_72:
  if ( (byte_2A1BFA0 & 1) != 0 )
  {
    if ( !(_QWORD)xmmword_2A1BFA8 )
      goto LABEL_90;
  }
  else if ( !((unsigned __int64)(unsigned __int8)byte_2A1BFA0 >> 1) )
  {
    goto LABEL_90;
  }
  if ( (xmmword_2A1BDB8 & 1) != 0 )
  {
    v51 = (char *)qword_2A1BDC8;
    v52 = *(&xmmword_2A1BDB8 + 1);
  }
  else
  {
    v52 = (unsigned __int64)xmmword_2A1BDB8 >> 1;
    v51 = (char *)&xmmword_2A1BDB8 + 1;
  }
  if ( !v52 )
  {
    v54 = 0;
    goto LABEL_88;
  }
  v53 = v52 & 1;
  if ( v52 == 1 )
  {
    v54 = 0;
    if ( !v53 )
      goto LABEL_88;
LABEL_87:
    v54 ^= (v54 << 6) + 2654435769u + (v54 >> 2) + *v51;
    goto LABEL_88;
  }
  v55 = v53 - v52;
  v54 = 0;
  do
  {
    v56 = v54 ^ (*v51 + (v54 >> 2) + (v54 << 6) + 2654435769u);
    v54 = v56 ^ (v51[1] + (v56 >> 2) + (v56 << 6) + 2654435769u);
    v51 += 2;
    v55 += 2LL;
  }
  while ( v55 );
  v10 = v135;
  if ( v53 )
    goto LABEL_87;
LABEL_88:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
          2147483649u
        * ((21
          * ((265 * ((~v54 + (v54 << 21)) ^ ((~v54 + (v54 << 21)) >> 24)))
           ^ ((265 * ((~v54 + (v54 << 21)) ^ ((~v54 + (v54 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v54 + (v54 << 21)) ^ ((~v54 + (v54 << 21)) >> 24)))
            ^ ((265 * ((~v54 + (v54 << 21)) ^ ((~v54 + (v54 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&xmmword_2A1BDB8,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_ )
  {
    v57 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                    &xmmword_2A1BDB8);
    std::string::operator=((soap *)(v57 + 24), (int)&byte_2A1BFA0, v58, v59, v60, v61);
  }
LABEL_90:
  if ( (xmmword_2A1BFB8 & 1) != 0 )
    v62 = *((_QWORD *)&xmmword_2A1BFB8 + 1);
  else
    v62 = (unsigned __int64)(unsigned __int8)xmmword_2A1BFB8 >> 1;
  if ( !v62 )
    goto LABEL_107;
  if ( (xmmword_2A1BD68 & 1) != 0 )
  {
    v63 = (char *)qword_2A1BD78;
    v64 = *((_QWORD *)&xmmword_2A1BD68 + 1);
    if ( *((_QWORD *)&xmmword_2A1BD68 + 1) )
      goto LABEL_96;
LABEL_100:
    v66 = 0;
    goto LABEL_105;
  }
  v64 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD68 >> 1;
  v63 = (char *)&xmmword_2A1BD68 + 1;
  if ( !v64 )
    goto LABEL_100;
LABEL_96:
  v65 = v64 & 1;
  if ( v64 == 1 )
  {
    v66 = 0;
    if ( !v65 )
      goto LABEL_105;
LABEL_104:
    v66 ^= (v66 << 6) + 2654435769u + (v66 >> 2) + *v63;
    goto LABEL_105;
  }
  v67 = v65 - v64;
  v66 = 0;
  do
  {
    v68 = v66 ^ (*v63 + (v66 >> 2) + (v66 << 6) + 2654435769u);
    v66 = v68 ^ (v63[1] + (v68 >> 2) + (v68 << 6) + 2654435769u);
    v63 += 2;
    v67 += 2LL;
  }
  while ( v67 );
  v10 = v135;
  if ( v65 )
    goto LABEL_104;
LABEL_105:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
          2147483649u
        * ((21
          * ((265 * ((~v66 + (v66 << 21)) ^ ((~v66 + (v66 << 21)) >> 24)))
           ^ ((265 * ((~v66 + (v66 << 21)) ^ ((~v66 + (v66 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v66 + (v66 << 21)) ^ ((~v66 + (v66 << 21)) >> 24)))
            ^ ((265 * ((~v66 + (v66 << 21)) ^ ((~v66 + (v66 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&xmmword_2A1BD68,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_ )
  {
    v69 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                    &xmmword_2A1BD68);
    std::string::operator=((soap *)(v69 + 24), (int)&xmmword_2A1BFB8, v70, v71, v72, v73);
  }
LABEL_107:
  if ( (xmmword_2A1BDD0 & 1) != 0 )
  {
    v74 = (char *)qword_2A1BDE0;
    v75 = *((_QWORD *)&xmmword_2A1BDD0 + 1);
    if ( *((_QWORD *)&xmmword_2A1BDD0 + 1) )
      goto LABEL_109;
LABEL_113:
    v77 = 0;
    goto LABEL_118;
  }
  v75 = (unsigned __int64)(unsigned __int8)xmmword_2A1BDD0 >> 1;
  v74 = (char *)&xmmword_2A1BDD0 + 1;
  if ( !v75 )
    goto LABEL_113;
LABEL_109:
  v76 = v75 & 1;
  if ( v75 == 1 )
  {
    v77 = 0;
    if ( !v76 )
      goto LABEL_118;
LABEL_117:
    v77 ^= (v77 << 6) + 2654435769u + (v77 >> 2) + *v74;
    goto LABEL_118;
  }
  v78 = v76 - v75;
  v77 = 0;
  do
  {
    v79 = v77 ^ (*v74 + (v77 >> 2) + (v77 << 6) + 2654435769u);
    v77 = v79 ^ (v74[1] + (v79 >> 2) + (v79 << 6) + 2654435769u);
    v74 += 2;
    v78 += 2LL;
  }
  while ( v78 );
  v10 = v135;
  if ( v76 )
    goto LABEL_117;
LABEL_118:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
          2147483649u
        * ((21
          * ((265 * ((~v77 + (v77 << 21)) ^ ((~v77 + (v77 << 21)) >> 24)))
           ^ ((265 * ((~v77 + (v77 << 21)) ^ ((~v77 + (v77 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v77 + (v77 << 21)) ^ ((~v77 + (v77 << 21)) >> 24)))
            ^ ((265 * ((~v77 + (v77 << 21)) ^ ((~v77 + (v77 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&xmmword_2A1BDD0,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_ )
  {
    RBX::format((RBX *)&cb, "%d", dword_2A1C000);
    v80 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                    &xmmword_2A1BDD0);
    v81 = v80 + 24;
    if ( (v80[24] & 1) != 0 )
    {
      **((_BYTE **)v80 + 5) = 0;
      *((_QWORD *)v80 + 4) = 0;
    }
    else
    {
      *(_WORD *)v81 = 0;
    }
    std::string::reserve(v80 + 24, 0);
    *((_QWORD *)v81 + 2) = *(_QWORD *)&cb.__buf_.__lx[16];
    *(_OWORD *)v81 = *(_OWORD *)cb.__buf_.__lx;
    v10 = v135;
  }
  if ( (xmmword_2A1BF40 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2A1BF40 + 1) )
      goto LABEL_140;
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2A1BF40 >> 1) )
  {
    goto LABEL_140;
  }
  if ( (xmmword_2A1BDE8 & 1) != 0 )
  {
    v82 = (char *)qword_2A1BDF8;
    v83 = *((_QWORD *)&xmmword_2A1BDE8 + 1);
    if ( *((_QWORD *)&xmmword_2A1BDE8 + 1) )
      goto LABEL_129;
LABEL_133:
    v85 = 0;
    goto LABEL_138;
  }
  v83 = (unsigned __int64)(unsigned __int8)xmmword_2A1BDE8 >> 1;
  v82 = (char *)&xmmword_2A1BDE8 + 1;
  if ( !v83 )
    goto LABEL_133;
LABEL_129:
  v84 = v83 & 1;
  if ( v83 == 1 )
  {
    v85 = 0;
    if ( !v84 )
      goto LABEL_138;
LABEL_137:
    v85 ^= (v85 << 6) + 2654435769u + (v85 >> 2) + *v82;
    goto LABEL_138;
  }
  v86 = v84 - v83;
  v85 = 0;
  do
  {
    v87 = v85 ^ (*v82 + (v85 >> 2) + (v85 << 6) + 2654435769u);
    v85 = v87 ^ (v82[1] + (v87 >> 2) + (v87 << 6) + 2654435769u);
    v82 += 2;
    v86 += 2LL;
  }
  while ( v86 );
  v10 = v135;
  if ( v84 )
    goto LABEL_137;
LABEL_138:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
          2147483649u
        * ((21
          * ((265 * ((~v85 + (v85 << 21)) ^ ((~v85 + (v85 << 21)) >> 24)))
           ^ ((265 * ((~v85 + (v85 << 21)) ^ ((~v85 + (v85 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v85 + (v85 << 21)) ^ ((~v85 + (v85 << 21)) >> 24)))
            ^ ((265 * ((~v85 + (v85 << 21)) ^ ((~v85 + (v85 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&xmmword_2A1BDE8,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_ )
  {
    v88 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                    &xmmword_2A1BDE8);
    std::string::operator=((soap *)(v88 + 24), (int)&xmmword_2A1BF40, v89, v90, v91, v92);
  }
LABEL_140:
  if ( (xmmword_2A1BFD0 & 1) != 0 )
  {
    if ( !*((_QWORD *)&xmmword_2A1BFD0 + 1) )
      goto LABEL_157;
  }
  else if ( !((unsigned __int64)(unsigned __int8)xmmword_2A1BFD0 >> 1) )
  {
    goto LABEL_157;
  }
  if ( (xmmword_2A1BD80 & 1) != 0 )
  {
    v93 = (char *)qword_2A1BD90;
    v94 = *((_QWORD *)&xmmword_2A1BD80 + 1);
    if ( *((_QWORD *)&xmmword_2A1BD80 + 1) )
      goto LABEL_146;
LABEL_150:
    v96 = 0;
    goto LABEL_155;
  }
  v94 = (unsigned __int64)(unsigned __int8)xmmword_2A1BD80 >> 1;
  v93 = (char *)&xmmword_2A1BD80 + 1;
  if ( !v94 )
    goto LABEL_150;
LABEL_146:
  v95 = v94 & 1;
  if ( v94 == 1 )
  {
    v96 = 0;
    if ( !v95 )
      goto LABEL_155;
LABEL_154:
    v96 ^= (v96 << 6) + 2654435769u + (v96 >> 2) + *v93;
    goto LABEL_155;
  }
  v97 = v95 - v94;
  v96 = 0;
  do
  {
    v98 = v96 ^ (*v93 + (v96 >> 2) + (v96 << 6) + 2654435769u);
    v96 = v98 ^ (v93[1] + (v98 >> 2) + (v98 << 6) + 2654435769u);
    v93 += 2;
    v97 += 2LL;
  }
  while ( v97 );
  v10 = v135;
  if ( v95 )
    goto LABEL_154;
LABEL_155:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
          2147483649u
        * ((21
          * ((265 * ((~v96 + (v96 << 21)) ^ ((~v96 + (v96 << 21)) >> 24)))
           ^ ((265 * ((~v96 + (v96 << 21)) ^ ((~v96 + (v96 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v96 + (v96 << 21)) ^ ((~v96 + (v96 << 21)) >> 24)))
            ^ ((265 * ((~v96 + (v96 << 21)) ^ ((~v96 + (v96 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&xmmword_2A1BD80,
          (const std::equal_to<std::string > *)this + *((unsigned __int8 *)this + 56) + 57).node_ )
  {
    v99 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
                    &xmmword_2A1BD80);
    std::string::operator=((soap *)(v99 + 24), (int)&xmmword_2A1BFD0, v100, v101, v102, v103);
  }
LABEL_157:
  RBX::HttpRequest::create();
  v104 = *((unsigned __int8 *)this + 24);
  if ( (v104 & 1) != 0 )
  {
    v105 = (char *)*((_QWORD *)this + 5);
    v106 = *((_QWORD *)this + 4);
  }
  else
  {
    v105 = (char *)this + 25;
    v106 = v104 >> 1;
  }
  v107 = v136;
  RBX::HttpRequest::setUrl(v133, (boost::string_view)__PAIR128__(v106, (unsigned __int64)v105));
  v108 = v137;
  v109 = v133;
  v110 = 0;
  if ( *((int *)this + 3) < 27 )
    v110 = *((_DWORD *)this + 3);
  *((_DWORD *)v133 + 90) = v110;
  if ( byte_2B180D8 && stru_2A1BCA8.value )
    RBX::HttpRequest::setTimeout(v109, *((_DWORD *)this + 2));
  v111 = *(unsigned __int8 *)v145;
  if ( (v111 & 1) != 0 )
  {
    v112 = *((_QWORD *)v145 + 1);
    if ( v112 )
    {
LABEL_167:
      if ( (v111 & 1) != 0 )
        v113 = (char *)*((_QWORD *)v145 + 2);
      else
        v113 = (char *)v145 + 1;
      RBX::HttpRequest::setMethod(v133, (boost::string_view)__PAIR128__(v112, (unsigned __int64)v113));
      goto LABEL_172;
    }
  }
  else
  {
    v112 = v111 >> 1;
    if ( v111 >> 1 )
      goto LABEL_167;
  }
  if ( *v107 )
    RBX::HttpRequest::setMethod(v133, (boost::string_view)__PAIR128__(4, "POST"));
LABEL_172:
  if ( *(_DWORD *)this )
    RBX::HttpRequest::setCachePolicy(v133, RBX::HttpCachePolicy::HttpCache_Default);
  if ( v10[2] )
  {
    for ( i = *(__int64 ***)(v10[5] + 8LL * v10[1]); i; i = (__int64 **)*i )
    {
      v115 = *((unsigned __int8 *)i + 16);
      if ( (v115 & 1) != 0 )
      {
        v116 = (unsigned __int64)i[4];
        v117 = (unsigned __int64)i[3];
      }
      else
      {
        v116 = (unsigned __int64)i + 17;
        v117 = v115 >> 1;
      }
      v118 = *((unsigned __int8 *)i + 40);
      if ( (v118 & 1) != 0 )
      {
        v119 = (unsigned __int64)i[7];
        v120 = (unsigned __int64)i[6];
      }
      else
      {
        v119 = (unsigned __int64)i + 41;
        v120 = v118 >> 1;
      }
      RBX::HttpRequest::setHeader(
        v133,
        (boost::string_view)__PAIR128__(v117, v116),
        (boost::string_view)__PAIR128__(v120, v119));
    }
  }
  v121 = LOBYTE(pi->_vptr$sp_counted_base);
  if ( (v121 & 1) != 0 )
  {
    v122 = *(_QWORD *)&pi->use_count_;
    if ( !v122 )
      goto LABEL_193;
LABEL_187:
    if ( (v121 & 1) != 0 )
      v123 = pi[1]._vptr$sp_counted_base;
    else
      v123 = (int (**)(void))((char *)&pi->_vptr$sp_counted_base + 1);
    RBX::HttpRequest::setHeader(
      v133,
      (boost::string_view)__PAIR128__(12, "Content-Type"),
      (boost::string_view)__PAIR128__(v122, (unsigned __int64)v123));
    goto LABEL_193;
  }
  v122 = v121 >> 1;
  if ( v121 >> 1 )
    goto LABEL_187;
LABEL_193:
  if ( *v107 )
    RBX::HttpRequest::setBodyData(v133, *v107, v138);
  v124 = byte_2B180D8;
  if ( byte_2B180D8 && stru_2A4E5A0.value )
  {
    if ( *((_BYTE *)this + 16) )
      *((_BYTE *)v133 + 328) = 1;
    if ( *((_BYTE *)this + 17) )
      *((_BYTE *)v133 + 329) = 1;
  }
  if ( *((_BYTE *)this + 18) )
    *((_BYTE *)v133 + 330) = 1;
  v125 = *v107 != 0;
  if ( v124 && stru_2A1BC60.value && LOBYTE(handler.vtable) )
    *((_BYTE *)v133 + 321) = 1;
  v126 = v133;
  v139 = v108->px;
  v127 = (volatile signed __int32 *)v108->pn.pi_;
  v140 = v127;
  if ( v127 )
    _InterlockedAdd(v127 + 2, 1u);
  f.vtable = 0;
  v128 = *(boost::detail::function::vtable_base **)compressData;
  if ( *(_QWORD *)compressData )
  {
    f.vtable = *(boost::detail::function::vtable_base **)compressData;
    if ( ((unsigned __int8)v128 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)(compressData + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v128
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        compressData + 8,
        &f.functor,
        0);
  }
  LOBYTE(v142) = v125;
  *((double *)&v142 + 1) = v143;
  cb.__f_ = 0;
  v129 = (char *)operator new(0x48u);
  *(_QWORD *)v129 = &off_28AF0C8;
  *((_QWORD *)v129 + 1) = v139;
  v130 = v140;
  *((_QWORD *)v129 + 2) = v140;
  if ( v130 )
    _InterlockedAdd(v130 + 2, 1u);
  *((_QWORD *)v129 + 3) = 0;
  boost::function2<void,std::string *,std::exception *>::move_assign(
    (boost::function2<void,std::string *,std::exception *> *)(v129 + 24),
    &f);
  *(_OWORD *)(v129 + 56) = v142;
  cb.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)v129;
  RBX::HttpRequest::send(v126, &cb);
  v9 = category;
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v131 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v131 )
        v131(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v140 )
  {
    if ( !_InterlockedSub(v140 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v140 + 16LL))(v140);
      if ( !_InterlockedSub(v140 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v140 + 24LL))(v140);
    }
  }
  if ( v134 )
  {
    if ( !_InterlockedSub(v134 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v134 + 16LL))(v134);
      if ( !_InterlockedSub(v134 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v134 + 24LL))(v134);
    }
  }
LABEL_232:
  RBX::Memory::setCurrentCategory(v9);
}


// Address: 0x1368960 | Name: _ZN3RBX4Http18requestAsyncResultEiRNS_12HttpResponseEN5boost8functionIFvPNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEPSt9exceptionEEEbd
void __fastcall RBX::Http::requestAsyncResult(
        RBX::Http *this,
        int httpErrorCode,
        RBX::HttpResponse *res,
        _QWORD *isPost,
        double requestStartTime,
        char a6)
{
  rbx::signal<void (const RBX::HttpResult &)> *v9; // rbp
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  rbx::signal<void (const RBX::HttpResult &)> *v14; // r12
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  rbx::signal<void (const RBX::HttpResult &)> *v18; // rbp
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void (**v22)(std::runtime_error *__hidden); // [rsp+0h] [rbp-C8h] BYREF
  int v23; // [rsp+8h] [rbp-C0h]
  double v24; // [rsp+10h] [rbp-B8h]
  _BYTE v25[16]; // [rsp+18h] [rbp-B0h] BYREF
  void *v26; // [rsp+28h] [rbp-A0h]
  _BYTE v27[16]; // [rsp+30h] [rbp-98h] BYREF
  void *ptr; // [rsp+40h] [rbp-88h]
  double v29; // [rsp+48h] [rbp-80h]
  __int128 v30; // [rsp+50h] [rbp-78h] BYREF
  void *v31; // [rsp+60h] [rbp-68h]
  _QWORD v32[2]; // [rsp+70h] [rbp-58h] BYREF
  char v33; // [rsp+80h] [rbp-48h]
  void *v34; // [rsp+90h] [rbp-38h]
  int v35; // [rsp+98h] [rbp-30h]

  v29 = (RBX::Time::now<(RBX::Time::SampleMethod)2>() - requestStartTime) * 1000.0;
  v31 = (void *)*((_QWORD *)res + 12);
  v30 = *((_OWORD *)res + 5);
  *((_OWORD *)res + 5) = 0;
  *((_QWORD *)res + 12) = 0;
  if ( *((_DWORD *)res + 32) )
  {
    std::runtime_error::runtime_error(v32, (char *)res + 136);
    v9 = RBX::HttpClient::defaultHttpResultSignal();
    LOBYTE(v22) = a6;
    HIDWORD(v22) = 404;
    v23 = *((_DWORD *)this + 3);
    v24 = v29;
    std::string::basic_string(v25, (char *)this + 24);
    std::string::basic_string(v27, &v30, 0, dword_285BD38, &v30);
    rbx::signal<void ()(RBX::HttpResult const&)>::operator()(v9, (const RBX::HttpResult *)&v22);
    if ( (v27[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v25[0] & 1) != 0 )
      operator delete(v26);
    if ( !*isPost )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v22, "call to empty boost::function");
      v22 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v22);
    }
    (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD *, __int64, __int64, __int64, void (**)(std::runtime_error *__hidden), int, double))((*isPost & 0xFFFFFFFFFFFFFFFELL) + 8))(
      isPost + 1,
      0,
      v32,
      v10,
      v11,
      v12,
      v22,
      v23,
      COERCE_DOUBLE(*(_QWORD *)&v24));
    std::runtime_error::~runtime_error((std::runtime_error *)v32);
    if ( (v30 & 1) == 0 )
      return;
LABEL_17:
    operator delete(v31);
    return;
  }
  v13 = *((int *)res + 6);
  if ( v13 == 202 || (unsigned int)(v13 - 200) > 0x63 )
  {
    if ( byte_2A13278 )
    {
      FLog::FastLog(byte_2A13278, "HttpError: status:%d", (const void *)*((int *)res + 6));
      LODWORD(v13) = *((_DWORD *)res + 6);
    }
    RBX::http_status_error::http_status_error(
      (RBX::http_status_error *)v32,
      v13,
      (RBX::HttpResponse *)((char *)res + 32),
      (const std::string *)&v30);
    v18 = RBX::HttpClient::defaultHttpResultSignal();
    LOBYTE(v22) = a6;
    HIDWORD(v22) = v35;
    v23 = *((_DWORD *)this + 3);
    v24 = v29;
    std::string::basic_string(v25, (char *)this + 24);
    std::string::basic_string(v27, &v30, 0, dword_285BD38, &v30);
    rbx::signal<void ()(RBX::HttpResult const&)>::operator()(v18, (const RBX::HttpResult *)&v22);
    if ( (v27[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v25[0] & 1) != 0 )
      operator delete(v26);
    if ( !*isPost )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v22, "call to empty boost::function");
      v22 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v22);
    }
    (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD *, __int64, __int64, __int64, void (**)(std::runtime_error *__hidden), int, double))((*isPost & 0xFFFFFFFFFFFFFFFELL) + 8))(
      isPost + 1,
      0,
      v32,
      v19,
      v20,
      v21,
      v22,
      v23,
      COERCE_DOUBLE(*(_QWORD *)&v24));
    v32[0] = off_2878910;
    if ( (v33 & 1) != 0 )
      operator delete(v34);
    std::runtime_error::~runtime_error((std::runtime_error *)v32);
    if ( (v30 & 1) != 0 )
      goto LABEL_17;
  }
  else
  {
    v14 = RBX::HttpClient::defaultHttpResultSignal();
    LOBYTE(v22) = a6;
    HIDWORD(v22) = *((_DWORD *)res + 6);
    v23 = *((_DWORD *)this + 3);
    v24 = v29;
    std::string::basic_string(v25, (char *)this + 24);
    std::string::basic_string(v27, &v30, 0, dword_285BD38, &v30);
    rbx::signal<void ()(RBX::HttpResult const&)>::operator()(v14, (const RBX::HttpResult *)&v22);
    if ( (v27[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v25[0] & 1) != 0 )
      operator delete(v26);
    if ( !*isPost )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v22, "call to empty boost::function");
      v22 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v22);
    }
    (*(void (__fastcall **)(_QWORD *, __int128 *, _QWORD, __int64, __int64, __int64, void (**)(std::runtime_error *__hidden), int, double))((*isPost & 0xFFFFFFFFFFFFFFFELL) + 8))(
      isPost + 1,
      &v30,
      0,
      v15,
      v16,
      v17,
      v22,
      v23,
      COERCE_DOUBLE(*(_QWORD *)&v24));
    if ( (v30 & 1) != 0 )
      goto LABEL_17;
  }
}


// Address: 0x1368e60 | Name: _ZN3RBX4Http20replaceHttpWithHttpsERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::Http::replaceHttpWithHttps(std::string *url)
{
  if ( !std::string::find(url, "http://", 0, 7) )
    std::string::replace(url, 0, 7, "https://");
}


// Address: 0x1369150 | Name: _ZZN3RBX4Http7requestERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS1_13basic_istreamIcS4_EEEES9_bNSA_8functionIFvPS7_PSt9exceptionEEEbbEN3$_2C2ERKSL_
__int64 __fastcall RBX::Http::request(std::string const&,boost::shared_ptr<std::istream>,std::string const&,bool,boost::function<void ()(std::string*,std::exception *)>,bool,bool)::$_2::$_2(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v2;
  if ( v2 )
    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
  std::string::basic_string(a1 + 16, a2 + 16);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  v3 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  std::string::basic_string(a1 + 56, a2 + 56);
  *(_BYTE *)(a1 + 80) = *(_BYTE *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = 0;
  v4 = *(_QWORD *)(a2 + 88);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 88) = v4;
    if ( (v4 & 1) != 0 )
    {
      *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
      *(_OWORD *)(a1 + 96) = *(_OWORD *)(a2 + 96);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v4 & 0xFFFFFFFFFFFFFFFELL))(a2 + 96, a1 + 96, 0);
    }
  }
  result = *(unsigned __int16 *)(a2 + 120);
  *(_WORD *)(a1 + 120) = result;
  return result;
}


// Address: 0x136a180 | Name: _GLOBAL__sub_I_Http.cpp
void __cdecl GLOBAL__sub_I_Http_cpp()
{
  qword_2A1BC30 = (__int64)boost::system::generic_category();
  qword_2A1BC38 = (__int64)boost::system::generic_category();
  qword_2A1BC40 = (__int64)boost::system::system_category();
  dword_2A1BC48 = RBX::Memory::registerCategory("http/data", RBX::Memory::DeveloperTag::DeveloperTag_HttpCache);
  dword_2A1BC4C = FLog::RegisterInt(
                    "HttpResponseDefaultTimeoutMillis",
                    &dword_285BCF8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1BC50 = FLog::RegisterInt("HttpConnectDefaultTimeoutMillis", &dword_285BD08, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1BC54 = FLog::RegisterInt("HttpGAFailureReportPercent", &dword_285BD18, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1BC58 = FLog::RegisterInt(
                    "HttpStudioInfluxHundredthsPercentage",
                    &dword_285BD28,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1BC5C = FLog::RegisterInt("MaxHttpResultResponseSize", &dword_285BD38, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1BC60.value = 0;
  stru_2A1BC60.name = "HttpMarkExternalRequests";
  dword_2A1BC70 = FLog::RegisterFlag("HttpMarkExternalRequests", &stru_2A1BC60, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1BC78.value = 1;
  stru_2A1BC78.name = "EnableExtendedDomains";
  dword_2A1BC88 = FLog::RegisterFlag("EnableExtendedDomains", &stru_2A1BC78, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A1BC90.value = 0;
  stru_2A1BC90.name = "CurlOption53";
  dword_2A1BCA0 = FLog::RegisterFlag("CurlOption53", &stru_2A1BC90, FastVarType::FASTVARTYPE_STATIC);
  stru_2A1BCA8.value = 0;
  stru_2A1BCA8.name = "LegacyHttpRespectResponseTimeout";
  dword_2A1BCB8 = FLog::RegisterFlag("LegacyHttpRespectResponseTimeout", &stru_2A1BCA8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A1BCC0.value = 0;
  stru_2A1BCC0.name = "EnableUniversalAppUserAgentOnMacAndWin32";
  dword_2A1BCD0 = FLog::RegisterFlag(
                    "EnableUniversalAppUserAgentOnMacAndWin32",
                    &stru_2A1BCC0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A1BCD8.value = 0;
  stru_2A1BCD8.name = "MultiBinaryAssets";
  dword_2A1BCE8 = FLog::RegisterFlag("MultiBinaryAssets", &stru_2A1BCD8, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2A1BCF8 = 0;
  byte_2A1BCF0 = 12;
  strcpy((char *)&dword_2A1BCF1, "Accept");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A1BCF0, &dso_handle);
  xmmword_2A1BD08 = 0;
  qword_2A1BD18 = 0;
  LOBYTE(xmmword_2A1BD08) = 24;
  *(_QWORD *)((char *)&xmmword_2A1BD08 + 1) = 0x2D746E65746E6F43LL;
  *(_DWORD *)((char *)&xmmword_2A1BD08 + 9) = 1701869908;
  BYTE13(xmmword_2A1BD08) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BD08, &dso_handle);
  BYTE1(qword_2A1BD30) = 100;
  WORD1(qword_2A1BD30) = 0;
  HIDWORD(qword_2A1BD30) = 0;
  strcpy((char *)&xmmword_2A1BD20, "\"Roblox-Session-");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BD20, &dso_handle);
  qword_2A1BD48 = 0;
  byte_2A1BD38 = 28;
  strcpy((char *)&qword_2A1BD39, "Roblox-Game-Id");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A1BD38, &dso_handle);
  qword_2A1BD60 = 0;
  LOBYTE(xmmword_2A1BD50) = 30;
  *((_QWORD *)&xmmword_2A1BD50 + 1) = 0x64492D6563616C50LL;
  *(_QWORD *)((char *)&xmmword_2A1BD50 + 1) = 0x502D786F6C626F52LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BD50, &dso_handle);
  BYTE1(qword_2A1BD78) = 116;
  WORD1(qword_2A1BD78) = 29301;
  HIDWORD(qword_2A1BD78) = 101;
  strcpy((char *)&xmmword_2A1BD68, "(Roblox-Job-Sign");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BD68, &dso_handle);
  BYTE1(qword_2A1BD90) = 80;
  WORD1(qword_2A1BD90) = 0;
  HIDWORD(qword_2A1BD90) = 0;
  strcpy((char *)&xmmword_2A1BD80, "\"Roblox-Proxied-");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BD80, &dso_handle);
  xmmword_2A1BDA0 = 0;
  qword_2A1BDB0 = 0;
  qword_2A1BDB0 = (__int64)operator new(0x30u);
  xmmword_2A1BDA0 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)qword_2A1BDB0, "Roblox-Proxied-Player-User-Agent");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BDA0, &dso_handle);
  xmmword_2A1BDB8 = 0;
  qword_2A1BDC8 = 0;
  xmmword_2A1BDB8 = 18;
  strcpy((char *)&xmmword_2A1BDB8 + 1, "Requester");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BDB8, &dso_handle);
  xmmword_2A1BDD0 = 0;
  qword_2A1BDE0 = 0;
  LOBYTE(xmmword_2A1BDD0) = 22;
  *(_QWORD *)((char *)&xmmword_2A1BDD0 + 1) = 0x6F43726579616C50LL;
  *(_DWORD *)((char *)&xmmword_2A1BDD0 + 9) = (_DWORD)&unk_746E75;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BDD0, &dso_handle);
  xmmword_2A1BDE8 = 0;
  qword_2A1BDF8 = 0;
  LOBYTE(xmmword_2A1BDE8) = 18;
  *(_QWORD *)((char *)&xmmword_2A1BDE8 + 1) = 0x656B737365636361LL;
  *(_WORD *)((char *)&xmmword_2A1BDE8 + 9) = 121;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BDE8, &dso_handle);
  xmmword_2A1BE00 = 0;
  qword_2A1BE10 = 0;
  xmmword_2A1BE00 = 18;
  strcpy((char *)&xmmword_2A1BE00 + 1, "AssetType");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BE00, &dso_handle);
  BYTE1(qword_2A1BE28) = 0;
  WORD1(qword_2A1BE28) = 0;
  HIDWORD(qword_2A1BE28) = 0;
  strcpy((char *)&xmmword_2A1BE18, " Rbx-Cdn-Provide");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BE18, &dso_handle);
  xmmword_2A1BE30 = 0;
  qword_2A1BE40 = 0;
  qword_2A1BE40 = (__int64)operator new(0x20u);
  xmmword_2A1BE30 = *(_OWORD *)&stru_3EB180.vtable;
  strcpy((char *)qword_2A1BE40, "RBXAuthenticationNegotiation");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BE30, &dso_handle);
  BYTE1(qword_2A1BE58) = 108;
  WORD1(qword_2A1BE58) = 121;
  HIDWORD(qword_2A1BE58) = 0;
  strcpy((char *)&xmmword_2A1BE48, "$issavedversiono");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BE48, &dso_handle);
  xmmword_2A1BE60 = 0;
  qword_2A1BE70 = 0;
  LOBYTE(xmmword_2A1BE60) = 26;
  *(_QWORD *)((char *)&xmmword_2A1BE60 + 6) = 0x382D6674753D7465LL;
  *(_QWORD *)((char *)&xmmword_2A1BE60 + 1) = 0x3D74657372616863LL;
  BYTE14(xmmword_2A1BE60) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BE60, &dso_handle);
  xmmword_2A1BE78 = 0;
  qword_2A1BE88 = 0;
  LOBYTE(xmmword_2A1BE78) = 6;
  *(_DWORD *)((char *)&xmmword_2A1BE78 + 1) = 2764586;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BE78, &dso_handle);
  xmmword_2A1BE90 = 0;
  qword_2A1BEA0 = 0;
  qword_2A1BEA0 = (__int64)operator new(0x30u);
  xmmword_2A1BE90 = xmmword_3E8C20;
  strcpy((char *)qword_2A1BEA0, "application/x-www-form-urlencoded");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BE90, &dso_handle);
  BYTE1(qword_2A1BEB8) = 0;
  WORD1(qword_2A1BEB8) = 0;
  HIDWORD(qword_2A1BEB8) = 0;
  strcpy((char *)&xmmword_2A1BEA8, " application/jso");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BEA8, &dso_handle);
  qword_2A1BED0 = 0;
  LOBYTE(xmmword_2A1BEC0) = 30;
  *((_QWORD *)&xmmword_2A1BEC0 + 1) = 0x6C6D782F6E6F6974LL;
  *(_QWORD *)((char *)&xmmword_2A1BEC0 + 1) = 0x746163696C707061LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BEC0, &dso_handle);
  xmmword_2A1BED8 = 0;
  qword_2A1BEE8 = 0;
  LOBYTE(xmmword_2A1BED8) = 20;
  *(_QWORD *)((char *)&xmmword_2A1BED8 + 1) = 0x616C702F74786574LL;
  *(_WORD *)((char *)&xmmword_2A1BED8 + 9) = 28265;
  BYTE11(xmmword_2A1BED8) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BED8, &dso_handle);
  xmmword_2A1BEF0 = 0;
  qword_2A1BF00 = 0;
  LOBYTE(xmmword_2A1BEF0) = 16;
  *(_QWORD *)((char *)&xmmword_2A1BEF0 + 1) = 0x6C6D782F74786574LL;
  BYTE9(xmmword_2A1BEF0) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BEF0, &dso_handle);
  xmmword_2A1BF10 = 0;
  qword_2A1BF20 = 0;
  qword_2A1BF20 = (__int64)operator new(0x20u);
  xmmword_2A1BF10 = xmmword_3E8C30;
  strcpy((char *)qword_2A1BF20, "text/xml; charset=utf-8");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BF10, &dso_handle);
  qword_2A1BF38 = 0;
  LOBYTE(xmmword_2A1BF28) = 30;
  *((_QWORD *)&xmmword_2A1BF28 + 1) = 0x6D6F632E65627574LL;
  *(_QWORD *)((char *)&xmmword_2A1BF28 + 1) = 0x74756F792E676D69LL;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BF28, &dso_handle);
  xmmword_2A1BF40 = 0;
  qword_2A1BF50 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BF40, &dso_handle);
  xmmword_2A1BF58 = 0;
  qword_2A1BF68 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BF58, &dso_handle);
  xmmword_2A1BF70 = 0;
  qword_2A1BF80 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BF70, &dso_handle);
  xmmword_2A1BF88 = 0;
  qword_2A1BF98 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BF88, &dso_handle);
  xmmword_2A1BFA8 = 0;
  byte_2A1BFA0 = 12;
  strcpy((char *)&dword_2A1BFA1, "Client");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A1BFA0, &dso_handle);
  xmmword_2A1BFB8 = 0;
  qword_2A1BFC8 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BFB8, &dso_handle);
  xmmword_2A1BFD0 = 0;
  qword_2A1BFE0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BFD0, &dso_handle);
  xmmword_2A1BFE8 = 0;
  qword_2A1BFF8 = 0;
  LOBYTE(xmmword_2A1BFE8) = 24;
  *(_QWORD *)((char *)&xmmword_2A1BFE8 + 1) = 0x4C2F786F6C626F52LL;
  *(_DWORD *)((char *)&xmmword_2A1BFE8 + 9) = 2020961897;
  BYTE13(xmmword_2A1BFE8) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1BFE8, &dso_handle);
  xmmword_2A1C008 = 0;
  qword_2A1C018 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A1C008, &dso_handle);
  boost::mutex::mutex(&stru_2A1C020);
  __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &stru_2A1C020, &dso_handle);
}


