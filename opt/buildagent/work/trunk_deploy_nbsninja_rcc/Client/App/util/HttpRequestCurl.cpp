// Address: 0x12a0210 | Name: _ZN3RBX13createRbxCurlEv
boost::shared_ptr<RBX::RbxCurl> __cdecl RBX::createRbxCurl()
{
  boost::shared_ptr<RBX::RbxCurl>::element_type *v0; // rdi
  RBX::RbxCurl *v1; // rbx
  boost::shared_ptr<RBX::RbxCurl> result; // rax

  v1 = (RBX::RbxCurl *)operator new(0x110u);
  RBX::RbxCurl::RbxCurl(v1);
  v0->mx[0].m.__align = (__int64)v1;
  boost::detail::shared_count::shared_count<RBX::RbxCurl *,RBX::RbxCurl::createRbxCurl(void)::{lambda(RBX::RbxCurl *)#1}>(
    &v0->mx[0].m.__align + 1,
    v1);
  result.px = v0;
  return result;
}


// Address: 0x12a0260 | Name: _ZN3RBX10HttpClient22defaultCurlShareHandleEv
CURLSH *__cdecl RBX::HttpClient::defaultCurlShareHandle()
{
  return *(CURLSH **)(*((_QWORD *)RBX::HttpClient::defaultClient() + 5) + 200LL);
}


// Address: 0x12a0280 | Name: _ZN3RBX15HttpRequestCurl19getCookiesForDomainERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERS7_
void __fastcall RBX::HttpRequestCurl::getCookiesForDomain(const std::string *domain, std::string *cookies)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  curl_slist *v4; // rdi
  volatile signed __int32 *v5; // rbx
  _QWORD v6[2]; // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v7; // [rsp+18h] [rbp-20h]

  RBX::newCurl();
  if ( (*(_BYTE *)cookies & 1) != 0 )
  {
    **((_BYTE **)cookies + 2) = 0;
    *((_QWORD *)cookies + 1) = 0;
  }
  else
  {
    *(_WORD *)cookies = 0;
  }
  if ( curl_easy_getinfo((Curl_easy *)v6[1], CURLINFO_COOKIELIST, v6) == CURLE_OK )
  {
    v2 = v6[0];
    if ( v6[0] )
    {
      while ( 1 )
      {
        v3 = *(unsigned __int8 *)cookies;
        if ( (v3 & 1) != 0 )
          break;
        if ( v3 >> 1 )
          goto LABEL_10;
LABEL_11:
        std::string::append(cookies, *(const char **)v2);
        v2 = *(_QWORD *)(v2 + 8);
        if ( !v2 )
        {
          v4 = (curl_slist *)v6[0];
          goto LABEL_14;
        }
      }
      if ( !*((_QWORD *)cookies + 1) )
        goto LABEL_11;
LABEL_10:
      std::string::append(cookies, "; ");
      goto LABEL_11;
    }
    v4 = 0;
LABEL_14:
    curl_slist_free_all(v4);
  }
  v5 = v7;
  if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    if ( !_InterlockedSub(v5 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  }
}


// Address: 0x12a03b0 | Name: _ZN3RBXL7newCurlEv
boost::shared_ptr<Curl_easy> __cdecl RBX::newCurl()
{
  boost::shared_ptr<Curl_easy>::element_type *v0; // rdi
  __int64 v1; // r15
  CURL *v2; // rbp
  Curl_easy *v3; // rax
  boost::shared_ptr<Curl_easy> result; // rax
  CURLcode v5; // ebp
  FLog::Channel v6; // bl
  const char *v7; // rax
  const char *v8; // rax

  v1 = *(_QWORD *)(*((_QWORD *)RBX::HttpClient::defaultClient() + 5) + 200LL);
  v2 = curl_easy_init();
  v0->next = v2;
  v0->prev = 0;
  v3 = (Curl_easy *)operator new(0x20u);
  v3->prev = (Curl_easy *)0x100000001LL;
  v3->next = (Curl_easy *)&off_28A62C8;
  v3->conn = (connectdata *)v2;
  v0->prev = v3;
  if ( !v2 )
    RBX::throw_runtime_error("Error initializing CURL handle.");
  v5 = curl_easy_setopt(v2, CURLOPT_SHARE, v1);
  if ( v5 )
  {
    v6 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v7 = curl_easy_strerror(v5);
      FLog::FastLogFormatted(v6, "HttpRequestCurl curl error:%d op:%s msg:%s", v5, "CURLOPT_SHARE", v7);
    }
    v8 = curl_easy_strerror(v5);
    RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", v5, "CURLOPT_SHARE", v8);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLOPT_SHARE");
  result.px = v0;
  return result;
}


// Address: 0x12a0520 | Name: _ZN3RBX15HttpRequestCurl19setCookiesForDomainERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_b
void __fastcall RBX::HttpRequestCurl::setCookiesForDomain(
        const std::string *domain,
        const std::string *cookies,
        bool removeAllCookies)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rax
  const char *v6; // rdx
  CURLcode v7; // ebx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int8 *v10; // r12
  unsigned __int8 *v11; // rbp
  Curl_easy *v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  const char *v15; // rcx
  int v16; // eax
  const char *v17; // rdx
  const char *v18; // r8
  const char *v19; // r9
  const char *v20; // rdx
  _BYTE *v21; // rdx
  CURLcode v22; // r15d
  void **v23; // rbp
  unsigned __int8 *v24; // rbx
  void *v25; // rdi
  volatile signed __int32 *v26; // rbx
  FLog::Channel v27; // bl
  const char *v28; // rax
  const char *v29; // rax
  FLog::Channel v30; // r14
  const char *v31; // rax
  const char *v32; // rax
  void *v33; // [rsp+0h] [rbp-88h] BYREF
  unsigned __int8 *v34; // [rsp+8h] [rbp-80h]
  char v35; // [rsp+18h] [rbp-70h] BYREF
  _BYTE v36[15]; // [rsp+19h] [rbp-6Fh] BYREF
  void *v37; // [rsp+28h] [rbp-60h]
  char v38; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v39[15]; // [rsp+31h] [rbp-57h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  Curl_easy *data; // [rsp+48h] [rbp-40h]
  volatile signed __int32 *v42; // [rsp+50h] [rbp-38h]

  v4 = *(unsigned __int8 *)domain;
  if ( (v4 & 1) != 0 )
  {
    if ( !*((_QWORD *)domain + 1) )
    {
LABEL_7:
      if ( !removeAllCookies )
        return;
      goto LABEL_8;
    }
  }
  else if ( !(v4 >> 1) )
  {
    goto LABEL_7;
  }
  v5 = *(unsigned __int8 *)cookies;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)cookies + 1) )
      goto LABEL_7;
  }
  else if ( !(v5 >> 1) )
  {
    goto LABEL_7;
  }
LABEL_8:
  RBX::trimCookieDomain((__int64)&v35, (unsigned __int8 *)domain);
  if ( byte_2A13278 )
  {
    if ( (v35 & 1) != 0 )
      v6 = (const char *)v37;
    else
      v6 = v36;
    FLog::FastLogS(byte_2A13278, "Setting cookies for domain: %s", v6);
  }
  RBX::newCurl();
  if ( !removeAllCookies )
    goto LABEL_27;
  v7 = curl_easy_setopt(data, CURLOPT_COOKIELIST, "ALL");
  if ( v7 )
  {
    v30 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v31 = curl_easy_strerror(v7);
      FLog::FastLogFormatted(v30, "HttpRequestCurl curl error:%d op:%s msg:%s", v7, "CURLOPT_COOKIELIST", v31);
    }
    v32 = curl_easy_strerror(v7);
    RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", v7, "CURLOPT_COOKIELIST", v32);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLOPT_COOKIELIST");
  v8 = *(unsigned __int8 *)domain;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)domain + 1) )
      goto LABEL_66;
  }
  else if ( !(v8 >> 1) )
  {
    goto LABEL_66;
  }
  v9 = *(unsigned __int8 *)cookies;
  if ( (v9 & 1) == 0 )
  {
    if ( !(v9 >> 1) )
      goto LABEL_66;
    goto LABEL_27;
  }
  if ( *((_QWORD *)cookies + 1) )
  {
LABEL_27:
    RBX::httpParseCookies((std::vector<std::pair<std::string,std::string >> *)&v33, (__int64)cookies);
    v10 = (unsigned __int8 *)v33;
    v11 = v34;
    if ( v33 == v34 )
    {
LABEL_56:
      if ( v10 )
      {
        v23 = (void **)v34;
        if ( v34 == v10 )
        {
          v25 = v10;
        }
        else
        {
          do
          {
            if ( (*(_BYTE *)(v23 - 3) & 1) != 0 )
              operator delete(*(v23 - 1));
            v24 = (unsigned __int8 *)(v23 - 6);
            if ( (*(_BYTE *)(v23 - 6) & 1) != 0 )
              operator delete(*(v23 - 4));
            v23 -= 6;
          }
          while ( v10 != v24 );
          v25 = v33;
        }
        v34 = v10;
        operator delete(v25);
      }
      goto LABEL_66;
    }
    v12 = data;
    while ( 1 )
    {
      v13 = *v10;
      if ( (v13 & 1) != 0 )
        v14 = *((_QWORD *)v10 + 1);
      else
        v14 = v13 >> 1;
      v15 = "FALSE";
      if ( v14 == 14 )
      {
        v16 = std::string::compare(v10, 0, -1, ".ROBLOSECURITY", 14);
        v15 = "FALSE";
        if ( !v16 )
          v15 = "TRUE";
        LOBYTE(v13) = *v10;
      }
      v17 = v36;
      if ( (v35 & 1) != 0 )
        v17 = (const char *)v37;
      if ( (v13 & 1) != 0 )
      {
        v18 = (const char *)*((_QWORD *)v10 + 2);
        if ( (v10[24] & 1) == 0 )
        {
LABEL_42:
          v19 = (const char *)(v10 + 25);
          goto LABEL_43;
        }
      }
      else
      {
        v18 = (const char *)(v10 + 1);
        if ( (v10[24] & 1) == 0 )
          goto LABEL_42;
      }
      v19 = (const char *)*((_QWORD *)v10 + 5);
LABEL_43:
      RBX::format((RBX *)&v38, "#HttpOnly_%s\tTRUE\t/\t%s\t0\t%s\t%s", v17, v15, v18, v19);
      if ( byte_2A13278 )
      {
        v20 = v39;
        if ( (v38 & 1) != 0 )
          v20 = (const char *)ptr;
        FLog::FastLogFormatted(byte_2A13278, "Setting domain cookie with: %s", v20);
      }
      v21 = v39;
      if ( (v38 & 1) != 0 )
        v21 = ptr;
      v22 = curl_easy_setopt(v12, CURLOPT_COOKIELIST, v21);
      if ( v22 )
      {
        v27 = byte_2A34BBC;
        if ( byte_2A34BBC )
        {
          v28 = curl_easy_strerror(v22);
          FLog::FastLogFormatted(v27, "HttpRequestCurl curl error:%d op:%s msg:%s", v22, "CURLOPT_COOKIELIST", v28);
        }
        v29 = curl_easy_strerror(v22);
        RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", v22, "CURLOPT_COOKIELIST", v29);
      }
      if ( byte_2A13278 )
        FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLOPT_COOKIELIST");
      if ( (v38 & 1) != 0 )
        operator delete(ptr);
      v10 += 48;
      if ( v11 == v10 )
      {
        v10 = (unsigned __int8 *)v33;
        goto LABEL_56;
      }
    }
  }
LABEL_66:
  v26 = v42;
  if ( v42 )
  {
    if ( !_InterlockedSub(v42 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
      if ( !_InterlockedSub(v26 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
    }
  }
  if ( (v35 & 1) != 0 )
    operator delete(v37);
}


// Address: 0x12a0a10 | Name: _ZN3RBX15HttpRequestCurl13debugCallbackEP9Curl_easyiPcm
void __fastcall RBX::HttpRequestCurl::debugCallback(
        RBX::HttpRequestCurl *this,
        CURL *curl,
        int inftype,
        char *dataNonTerminated,
        size_t dataBytes)
{
  size_t v5; // rbx
  int v8; // eax

  v5 = dataBytes;
  std::string::append((char *)this + 384, dataNonTerminated, dataBytes);
  if ( !v5 )
    goto LABEL_7;
  if ( dataNonTerminated[v5 - 1] != 10 )
    goto LABEL_8;
  v8 = v5 - 1;
  if ( v5 == 1 )
  {
LABEL_7:
    LODWORD(v5) = 0;
  }
  else
  {
    if ( dataNonTerminated[v5 - 2] == 13 )
      v8 = v5 - 2;
    LODWORD(v5) = v8;
  }
LABEL_8:
  if ( byte_2A13278 )
    FLog::FastLogFormatted(
      byte_2A13278,
      "Curl debug callback: %s(%p): %.*s",
      off_28A6210[inftype],
      this,
      v5,
      dataNonTerminated);
}


// Address: 0x12a0ab0 | Name: _ZN3RBX15HttpRequestCurl13setupDebuggerEv
void __fastcall RBX::HttpRequestCurl::setupDebugger(RBX::HttpRequestCurl *this)
{
  CURLcode v1; // eax
  CURLcode v2; // eax
  CURLcode v3; // eax

  if ( byte_2A13278 || dword_2A13598 )
  {
    v1 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_DEBUGFUNCTION, RBX::debugCallback_);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_DEBUGFUNCTION", (unsigned int)v1, 1);
    v2 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_DEBUGDATA, this);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_DEBUGDATA", (unsigned int)v2, 1);
    if ( byte_2A13278 )
    {
      v3 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_VERBOSE, 1);
      RBX::RbxCurl::logError<CURLcode>(this, (char *)&stru_421A11.len_ + 5, (unsigned int)v3, 1);
    }
  }
}


// Address: 0x12a0b70 | Name: _ZN3RBXL14debugCallback_EP9Curl_easy13curl_infotypePcmPv
void __fastcall RBX::debugCallback_(
        CURL *curl,
        curl_infotype infotype,
        char *dataNonTerminated,
        size_t dataBytes,
        void *userdata)
{
  size_t v6; // rbx
  int v8; // eax

  v6 = dataBytes;
  std::string::append((char *)userdata + 384, dataNonTerminated, dataBytes);
  if ( !v6 )
    goto LABEL_7;
  if ( dataNonTerminated[v6 - 1] != 10 )
    goto LABEL_8;
  v8 = v6 - 1;
  if ( v6 == 1 )
  {
LABEL_7:
    LODWORD(v6) = 0;
  }
  else
  {
    if ( dataNonTerminated[v6 - 2] == 13 )
      v8 = v6 - 2;
    LODWORD(v6) = v8;
  }
LABEL_8:
  if ( byte_2A13278 )
    FLog::FastLogFormatted(
      byte_2A13278,
      "Curl debug callback: %s(%p): %.*s",
      off_28A6210[infotype],
      userdata,
      v6,
      dataNonTerminated);
}


// Address: 0x12a0c10 | Name: _ZN3RBX15HttpRequestCurl13addHeaderCurlEPKc
void __fastcall RBX::HttpRequestCurl::addHeaderCurl(RBX::HttpRequestCurl *this, const char *header)
{
  curl_slist *v2; // rax

  if ( byte_2A13278 )
    FLog::FastLogS(byte_2A13278, "Adding CURL header: %s", header);
  v2 = curl_slist_append(*((curl_slist **)this + 47), header);
  *((_QWORD *)this + 47) = v2;
  if ( !v2 )
    RBX::throw_runtime_error("Error adding header %s", header);
}


// Address: 0x12a0c70 | Name: _ZN3RBX15HttpRequestCurl13addHeaderCurlEPKcS2_
void __fastcall RBX::HttpRequestCurl::addHeaderCurl(
        RBX::HttpRequestCurl *this,
        const char *headerName,
        const char *headerValue)
{
  char *v3; // rbx
  size_t v5; // rax
  size_t v6; // rbx
  char *v7; // r13
  size_t v8; // rbp
  curl_slist *v9; // rax
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  char *sarg; // [rsp+10h] [rbp-38h]

  dest = 0;
  sarg = 0;
  v5 = strlen(headerName);
  if ( v5 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_17;
  }
  v6 = v5;
  if ( v5 >= 0x17 )
  {
    v8 = (v5 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v7 = (char *)operator new(v8);
    sarg = v7;
    *(_QWORD *)&dest = v8 | 1;
    *((_QWORD *)&dest + 1) = v6;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v5;
  v7 = (char *)&dest + 1;
  if ( v5 )
LABEL_6:
    memcpy(v7, headerName, v6);
  v7[v6] = 0;
  std::string::append(&dest, ": ");
  std::string::append(&dest, headerValue);
  if ( (dest & 1) != 0 )
    v3 = sarg;
  else
    v3 = (char *)&dest + 1;
  if ( byte_2A13278 )
    FLog::FastLogS(byte_2A13278, "Adding CURL header: %s", v3);
  v9 = curl_slist_append(*((curl_slist **)this + 47), v3);
  *((_QWORD *)this + 47) = v9;
  if ( !v9 )
LABEL_17:
    RBX::throw_runtime_error("Error adding header %s", v3);
  if ( (dest & 1) != 0 )
    operator delete(sarg);
}


// Address: 0x12a0dc0 | Name: _ZN3RBX15HttpRequestCurl15writeHeaderDataEPcm
size_t __fastcall RBX::HttpRequestCurl::writeHeaderData(RBX::HttpRequestCurl *this, char *data, const size_t size)
{
  size_t v3; // rbx
  char *v4; // r15
  int v6; // r8d
  int v7; // eax
  __int64 v8; // rcx
  CURLcode v9; // eax
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  CURLcode v15; // eax
  char *v16; // rbp
  _QWORD *v17; // r13
  size_t v18; // rax
  size_t v19; // r12
  char *v20; // rbp
  size_t v21; // r13
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // rdi
  size_t v26; // rdi
  size_t v28; // rdi
  int v29; // edx
  int v30; // ebx
  struct _Unwind_Exception *v31; // rax
  struct _Unwind_Exception *v32; // r15
  __int128 dest; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  char *s; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v36; // [rsp+28h] [rbp-40h]
  void *src; // [rsp+30h] [rbp-38h]

  if ( *((_BYTE *)this + 409) )
    return 0;
  v3 = size;
  v4 = data;
  if ( byte_2A13278 )
  {
    v6 = size - 2;
    if ( size <= 2 )
      v6 = size;
    FLog::FastLogFormatted(byte_2A13278, "writeHeaderData(%p, size:%zu): %.*s", this, size, v6, data);
  }
  v7 = strncmp(data, "HTTP/", 5u);
  if ( v3 == 2 )
  {
    v8 = *(unsigned __int16 *)data;
    LOBYTE(v8) = (_DWORD)v8 == 2573;
    if ( v7 )
      goto LABEL_9;
LABEL_14:
    v13 = *((_QWORD *)this + 42);
    v14 = *(unsigned __int8 *)(v13 + 56);
    if ( (v14 & 1) != 0 )
    {
      if ( !*(_QWORD *)(v13 + 64) )
      {
LABEL_37:
        std::string::reserve(v13 + 56, 128);
        v23 = *((_QWORD *)this + 42);
        if ( (*(_BYTE *)(v23 + 56) & 1) != 0 )
        {
          **(_BYTE **)(v23 + 72) = 0;
          *(_QWORD *)(v23 + 64) = 0;
        }
        else
        {
          *(_WORD *)(v23 + 56) = 0;
        }
        v24 = v3;
        if ( (__int64)v3 <= 0 )
        {
LABEL_49:
          if ( v24 >= 2 )
          {
LABEL_50:
            if ( *(_WORD *)&data[v24 - 2] == 2573 )
              v24 -= 2LL;
          }
        }
        else
        {
          v25 = 0;
          while ( data[v25] != 32 )
          {
            if ( v3 == ++v25 )
            {
LABEL_44:
              v24 = v3;
              if ( v3 >= 2 )
                goto LABEL_50;
              goto LABEL_52;
            }
          }
          v24 = v3;
          if ( v3 == v25 )
            goto LABEL_49;
          v24 = v3;
          if ( v25 == -1 )
            goto LABEL_49;
          v26 = v25 + 1;
          v24 = v3;
          if ( v26 > v3 )
            goto LABEL_49;
          v24 = v3;
          if ( v26 == v3 )
            goto LABEL_49;
          v24 = v3;
          if ( (__int64)(v3 - v26) <= 0 )
            goto LABEL_49;
          while ( data[v26] != 32 )
          {
            if ( v3 == ++v26 )
              goto LABEL_44;
          }
          v24 = v3;
          if ( v3 == v26 )
            goto LABEL_49;
          v24 = v3;
          if ( v26 == -1 )
            goto LABEL_49;
          v28 = v26 + 1;
          if ( v28 > v3 )
            v28 = v3;
          data += v28;
          v24 = v3 - v28;
          if ( v3 - v28 >= 2 )
            goto LABEL_50;
        }
LABEL_52:
        std::string::assign(*((_QWORD *)this + 42) + 32LL, data, v24);
        goto LABEL_53;
      }
    }
    else if ( !(v14 >> 1) )
    {
      goto LABEL_37;
    }
    s = 0;
    v15 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_EFFECTIVE_URL, &s, v8);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLINFO_EFFECTIVE_URL", (unsigned int)v15, 1);
    v16 = s;
    if ( !s )
    {
LABEL_36:
      v13 = *((_QWORD *)this + 42);
      goto LABEL_37;
    }
    v17 = (_QWORD *)*((_QWORD *)this + 42);
    dest = 0;
    ptr = 0;
    v18 = strlen(s);
    if ( v18 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      v30 = v29;
      v32 = v31;
      if ( (dest & 1) != 0 )
        operator delete(ptr);
      if ( v30 != 1 )
        _Unwind_Resume(v32);
      __cxa_begin_catch(v32);
      *((_BYTE *)this + 409) = 1;
      __cxa_end_catch();
      return 0;
    }
    v19 = v18;
    src = v16;
    if ( v18 >= 0x17 )
    {
      v36 = v17;
      v21 = (v18 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v20 = (char *)operator new(v21);
      ptr = v20;
      *(_QWORD *)&dest = v21 | 1;
      *((_QWORD *)&dest + 1) = v19;
      v17 = v36;
    }
    else
    {
      LOBYTE(dest) = 2 * v18;
      v20 = (char *)&dest + 1;
      if ( !v18 )
      {
LABEL_32:
        v20[v19] = 0;
        v22 = v17[28];
        if ( v22 >= v17[29] )
        {
          std::vector<std::string>::__push_back_slow_path<std::string>(
            (std::vector<std::string> *)(v17 + 27),
            (std::string *)&dest);
          if ( (dest & 1) != 0 )
            operator delete(ptr);
        }
        else
        {
          *(_QWORD *)(v22 + 16) = ptr;
          *(_OWORD *)v22 = dest;
          dest = 0;
          ptr = 0;
          v17[28] += 24LL;
        }
        goto LABEL_36;
      }
    }
    memcpy(v20, src, v19);
    goto LABEL_32;
  }
  v8 = 0;
  if ( !v7 )
    goto LABEL_14;
LABEL_9:
  if ( (_BYTE)v8 )
  {
    v9 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_RESPONSE_CODE, &dest);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLINFO_RESPONSE_CODE", (unsigned int)v9, 1);
    v10 = *((_QWORD *)this + 42);
    *(_DWORD *)(v10 + 24) = dest;
    v11 = *(unsigned __int8 *)(v10 + 56);
    if ( (v11 & 1) != 0 )
    {
      v12 = *(_QWORD *)(v10 + 64);
      if ( v12 < 4 )
        goto LABEL_53;
    }
    else
    {
      v12 = v11 >> 1;
      if ( v11 >> 1 < 4 )
        goto LABEL_53;
    }
    if ( (v11 & 1) != 0 )
    {
      if ( *(_DWORD *)(*(_QWORD *)(v10 + 72) + v12 - 4) == 168626701 )
        goto LABEL_29;
    }
    else if ( *(_DWORD *)(v10 + 57 + v12 - 4) == 168626701 )
    {
LABEL_29:
      std::string::resize(v10 + 56, v12 - 2, 0);
    }
  }
  else
  {
    std::string::append(*((_QWORD *)this + 42) + 56LL, data, v3);
  }
LABEL_53:
  if ( !byte_2B180D8 || !stru_2A13430.value )
    v4[v3 - 2] = 0;
  return v3;
}


// Address: 0x12a1250 | Name: _ZN3RBX15HttpRequestCurl13writeBodyDataEPcm
size_t __fastcall RBX::HttpRequestCurl::writeBodyData(RBX::HttpRequestCurl *this, char *data, const size_t size)
{
  size_t v3; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // rax
  double v8[4]; // [rsp+8h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 409) )
  {
    v3 = size;
    v5 = *((_QWORD *)this + 42);
    v6 = *(unsigned __int8 *)(v5 + 80);
    if ( (v6 & 1) != 0 )
    {
      if ( !*(_QWORD *)(v5 + 88) )
        goto LABEL_7;
    }
    else if ( !(v6 >> 1) )
    {
LABEL_7:
      if ( curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_CONTENT_LENGTH_DOWNLOAD, v8) == CURLE_OK
        && v8[0] > 0.0
        && v8[0] < 10000000.0 )
      {
        std::string::reserve(*((_QWORD *)this + 42) + 80LL, (unsigned int)(int)v8[0]);
      }
      v5 = *((_QWORD *)this + 42);
    }
    std::string::append(v5 + 80, data, v3);
    return v3;
  }
  return 0;
}


// Address: 0x12a1330 | Name: _ZN3RBX15HttpRequestCurl15fixSecureCookieEP9Curl_easy
bool __fastcall RBX::HttpRequestCurl::fixSecureCookie(RBX::HttpRequestCurl *this, CURL *curl)
{
  CURL *v2; // rbx
  void *v3; // rbp
  bool v4; // bl
  curl_slist *v5; // r15
  curl_slist *v6; // r12
  const char *v7; // r14
  char *v8; // rax
  char *v9; // rbx
  char *v10; // rax
  char *v11; // r13
  size_t v12; // rax
  char v13; // al
  char *v14; // r14
  char *v15; // rdx
  CURLcode v16; // eax
  __int128 v18; // [rsp+0h] [rbp-68h] BYREF
  char *sarg; // [rsp+10h] [rbp-58h]
  Curl_easy *data; // [rsp+20h] [rbp-48h]
  void *caller; // [rsp+28h] [rbp-40h]
  curl_slist *list; // [rsp+30h] [rbp-38h] BYREF

  v2 = curl;
  v3 = this;
  v18 = 0;
  sarg = 0;
  if ( curl_easy_getinfo(curl, CURLINFO_COOKIELIST, &list) )
    return 0;
  v5 = list;
  if ( list )
  {
    data = curl;
    caller = this;
    v6 = list;
    while ( 1 )
    {
      v7 = v6->data;
      v8 = strchr(v6->data, 9);
      if ( v8 )
      {
        v9 = v8;
        if ( !strncmp(v8, "\tTRUE\t/\tFALSE\t", 0xEu) )
        {
          v10 = strchr(v9 + 14, 9);
          if ( v10 )
          {
            v11 = v10;
            if ( !strncmp(v10 + 1, ".ROBLOSECURITY", 0xEu) && v11[15] == 9 )
              break;
          }
        }
      }
      v6 = v6->next;
      if ( !v6 )
        goto LABEL_13;
    }
    v12 = strlen(v7);
    std::string::reserve(&v18, v12);
    std::string::__append_forward_unsafe<char *>((std::string *)&v18, v6->data, v9);
    std::string::append(&v18, "\tTRUE\t/\tTRUE\t0");
    std::string::append(&v18, v11);
    v5 = list;
LABEL_13:
    v3 = caller;
    v2 = data;
  }
  else
  {
    v5 = 0;
  }
  curl_slist_free_all(v5);
  v13 = v18 & 1;
  if ( (v18 & 1) != 0 )
  {
    if ( *((_QWORD *)&v18 + 1) )
      goto LABEL_17;
LABEL_27:
    v4 = 0;
    if ( (v18 & 1) == 0 )
      return v4;
    goto LABEL_24;
  }
  if ( !((unsigned __int64)(unsigned __int8)v18 >> 1) )
    goto LABEL_27;
LABEL_17:
  v14 = (char *)&v18 + 1;
  if ( byte_2A13278 )
  {
    v15 = (char *)&v18 + 1;
    if ( v13 )
      v15 = sarg;
    FLog::FastLogS(byte_2A13278, "Setting domain cookie with: %s", v15);
    v13 = v18 & 1;
  }
  if ( v13 )
    v14 = sarg;
  v16 = curl_easy_setopt(v2, CURLOPT_COOKIELIST, v14);
  RBX::RbxCurl::logError<CURLcode>(v3, "CURLOPT_COOKIELIST", (unsigned int)v16, 1);
  v4 = 1;
  if ( (v18 & 1) != 0 )
LABEL_24:
    operator delete(sarg);
  return v4;
}


// Address: 0x12a1550 | Name: _ZN3RBX15HttpRequestCurl16processCurlStatsEv
void __fastcall RBX::HttpRequestCurl::processCurlStats(RBX::HttpRequestCurl *this)
{
  CURLcode v1; // eax
  CURLcode v2; // eax
  CURLcode v3; // eax
  CURLcode v4; // eax
  CURLcode v5; // eax
  CURLcode v6; // eax
  __int64 v7; // rax
  __m128i v8; // xmm0
  __m128i v9; // xmm2
  __m128d v10; // xmm0
  __m128d v11; // xmm2
  double v12; // [rsp+8h] [rbp-40h] BYREF
  __int64 v13; // [rsp+10h] [rbp-38h] BYREF
  __m128i v14; // [rsp+18h] [rbp-30h] BYREF
  __m128i v15[2]; // [rsp+28h] [rbp-20h] BYREF

  v1 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_TOTAL_TIME, &v12);
  RBX::RbxCurl::logError<CURLcode>(this, "curl_easy_getinfo", (unsigned int)v1, 1);
  v2 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_NAMELOOKUP_TIME, &v15[0].m128i_u64[1]);
  RBX::RbxCurl::logError<CURLcode>(this, "curl_easy_getinfo", (unsigned int)v2, 1);
  v3 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_CONNECT_TIME, v15);
  RBX::RbxCurl::logError<CURLcode>(this, "curl_easy_getinfo", (unsigned int)v3, 1);
  v4 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_APPCONNECT_TIME, &v14.m128i_u64[1]);
  RBX::RbxCurl::logError<CURLcode>(this, "curl_easy_getinfo", (unsigned int)v4, 1);
  v5 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_PRETRANSFER_TIME, &v14);
  RBX::RbxCurl::logError<CURLcode>(this, "curl_easy_getinfo", (unsigned int)v5, 1);
  v6 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_STARTTRANSFER_TIME, &v13);
  RBX::RbxCurl::logError<CURLcode>(this, "curl_easy_getinfo", (unsigned int)v6, 1);
  v7 = v15[0].m128i_i64[1];
  *((_QWORD *)this + 14) = v15[0].m128i_i64[1];
  v8 = _mm_loadl_epi64(v15);
  v9 = _mm_loadl_epi64((const __m128i *)&v14.m128i_u64[1]);
  *(__m128d *)((char *)this + 120) = _mm_sub_pd(
                                       (__m128d)_mm_unpacklo_epi64(v8, v9),
                                       (__m128d)_mm_unpacklo_epi64((__m128i)(unsigned __int64)v7, v8));
  v10 = (__m128d)_mm_loadl_epi64(&v14);
  v11 = (__m128d)_mm_unpacklo_epi64(v9, (__m128i)v10);
  v10.m128d_f64[1] = v12;
  *(__m128d *)((char *)this + 136) = _mm_sub_pd(v10, v11);
  *((_QWORD *)this + 19) = v13;
}


// Address: 0x12a16c0 | Name: _ZN3RBX15HttpRequestCurlC2Ev
void __fastcall RBX::HttpRequestCurl::HttpRequestCurl(RBX::HttpRequestCurl *this)
{
  RBX::HttpRequest::HttpRequest(this);
  *(_QWORD *)this = off_28A6258;
  *(_OWORD *)((char *)this + 394) = 0;
  *((_OWORD *)this + 24) = 0;
  *((_OWORD *)this + 23) = 0;
  if ( byte_2A13278 )
    FLog::FastLogFormatted(
      byte_2A13278,
      "HttpRequestCurl(%p, %d, %d)",
      this,
      *((unsigned __int8 *)this + 320),
      *((_DWORD *)this + 74));
}


// Address: 0x12a1750 | Name: _ZN3RBX15HttpRequestCurlD2Ev
void __fastcall RBX::HttpRequestCurl::~HttpRequestCurl(RBX::HttpRequestCurl *this)
{
  *(_QWORD *)this = off_28A6258;
  if ( byte_2A13278 )
    FLog::FastLog(byte_2A13278, "~HttpRequestCurl(%p)", this);
  RBX::HttpRequestCurl::releaseCurlHandle(this);
  if ( (*((_BYTE *)this + 384) & 1) != 0 )
    operator delete(*((void **)this + 50));
  RBX::HttpRequest::~HttpRequest(this);
}


// Address: 0x12a17d0 | Name: _ZN3RBX15HttpRequestCurl17releaseCurlHandleEv
void __fastcall RBX::HttpRequestCurl::releaseCurlHandle(RBX::HttpRequestCurl *this)
{
  double v1; // xmm1_8
  curl_slist *v3; // rdi

  if ( RBX::HttpClient::defaultClientInited() && !RBX::HttpClient::defaultClientDestroyed() )
  {
    if ( *((_QWORD *)this + 46) )
    {
      RBX::HttpRequestCurl::processCurlStats(this);
      RBX::HttpAnalytics::trackSlowDns((RBX::HttpRequestCurl *)((char *)this + 176), *((double *)this + 14), v1);
      curl_easy_cleanup(*((Curl_easy **)this + 46));
      *((_QWORD *)this + 46) = 0;
    }
    v3 = (curl_slist *)*((_QWORD *)this + 47);
    if ( v3 )
    {
      curl_slist_free_all(v3);
      *((_QWORD *)this + 47) = 0;
    }
  }
}


// Address: 0x12a1840 | Name: _ZN3RBX15HttpRequestCurlD0Ev
void __fastcall RBX::HttpRequestCurl::~HttpRequestCurl(RBX::HttpRequestCurl *this)
{
  RBX::HttpRequestCurl::~HttpRequestCurl(this);
  operator delete(this);
}


// Address: 0x12a1860 | Name: _ZN3RBX15HttpRequestCurl11isAvailableEv
bool __cdecl RBX::HttpRequestCurl::isAvailable()
{
  return 1;
}


// Address: 0x12a1870 | Name: _ZN3RBX15HttpRequestCurl17setHttpRequestPtrEPS0_
void __fastcall RBX::HttpRequestCurl::setHttpRequestPtr(RBX::HttpRequestCurl *this, RBX::HttpRequestCurl *req)
{
  CURLcode v2; // eax

  v2 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_PRIVATE, req);
  RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_PRIVATE", (unsigned int)v2, 1);
}


// Address: 0x12a18b0 | Name: _ZN3RBX15HttpRequestCurl12reqStartImplERNS_10HttpClientE
void __fastcall RBX::HttpRequestCurl::reqStartImpl(RBX::HttpRequestCurl *this, RBX::HttpClient *client)
{
  _BOOL4 v2; // ebx
  RBX::RbxCurl *v5; // rax
  volatile signed __int32 *v6; // rbp
  CURL *v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rbx
  __int64 v10; // rbp
  const char *v11; // rsi
  const char *v12; // rdx
  __int64 v13; // rax
  CURL **v14; // r15
  Curl_easy *v15; // rdi
  CURLcode v16; // eax
  CURLcode v17; // eax
  CURLcode v18; // eax
  CURLcode v19; // eax
  CURLcode v20; // eax
  char *v21; // rdx
  unsigned __int64 v22; // rcx
  CURLcode v23; // eax
  Curl_easy *v24; // rdi
  char *v25; // rdx
  CURLcode v26; // eax
  CURLcode v27; // eax
  CURLcode v28; // eax
  CURLcode v29; // eax
  CURLcode v30; // eax
  CURLcode v31; // eax
  CURLcode v32; // eax
  CURLcode v33; // eax
  CURLcode v34; // eax
  char v35; // bp
  CURLcode v36; // eax
  CURLcode v37; // eax
  CURLcode v38; // eax
  char value; // al
  CURLcode v40; // eax
  char *v41; // rdx
  CURLcode v42; // eax
  CURLcode v43; // eax
  CURLcode v44; // eax
  CURLcode v45; // eax
  CURLcode v46; // eax
  Curl_easy *v47; // rdi
  char *v48; // rdx
  CURLcode v49; // eax
  CURLcode v50; // eax
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rdx
  CURLcode v53; // eax
  Curl_easy *v54; // rbp
  unsigned __int64 v55; // rax
  unsigned __int64 v56; // rax
  bool v57; // al
  CURLcode v58; // eax
  unsigned __int64 v59; // rax
  char *v60; // r13
  CURLcode v61; // eax
  int MaxRedirects; // ebp
  bool v63; // zf
  unsigned __int8 v64; // cl
  bool v65; // bl
  CURLcode v66; // eax
  CURLcode v67; // eax
  CURLcode v68; // eax
  __int64 v69; // r12
  const std::string *v70; // rax
  const std::string *Url; // rbp
  char *v72; // rbp
  CURLcode v73; // eax
  CURLcode v74; // eax
  CURLcode v75; // eax
  CURLcode v76; // eax
  CURLcode v77; // eax
  volatile signed __int32 *v78; // rbx
  __int128 v79; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  _BOOL4 v81; // [rsp+24h] [rbp-54h]
  unsigned __int16 port[4]; // [rsp+28h] [rbp-50h] BYREF
  volatile signed __int32 *v83; // [rsp+30h] [rbp-48h]
  volatile signed __int32 *v84; // [rsp+38h] [rbp-40h]
  RBX::RbxCurl *v85; // [rsp+40h] [rbp-38h]

  if ( RBX::WebSocket::available() )
    LOBYTE(v2) = *((_QWORD *)this + 43) != 0;
  else
    v2 = 0;
  v5 = (RBX::RbxCurl *)*((_QWORD *)client + 5);
  v6 = (volatile signed __int32 *)*((_QWORD *)client + 6);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  if ( v5 )
  {
    v85 = v5;
    v84 = v6;
    RBX::HttpRequestCurl::releaseCurlHandle(this);
    v7 = curl_easy_init();
    *((_QWORD *)this + 46) = v7;
    if ( !v7 )
      RBX::throw_runtime_error("Error initializing CURL handle.");
    if ( byte_2A13278 )
      FLog::FastLog(byte_2A13278, "HttpRequestCurl(%p) init using curl easy handle %p", this, v7, 0);
    v81 = v2;
    v8 = *((_QWORD *)this + 3);
    v9 = *((_QWORD *)this + 4);
    if ( v8 != v9 )
    {
      v10 = v8 + 25;
      do
      {
        if ( (*(_BYTE *)(v10 - 25) & 1) != 0 )
          v11 = *(const char **)(v10 - 9);
        else
          v11 = (const char *)(v10 - 24);
        v12 = (const char *)v10;
        if ( (*(_BYTE *)(v10 - 1) & 1) != 0 )
          v12 = *(const char **)(v10 + 15);
        RBX::HttpRequestCurl::addHeaderCurl(this, v11, v12);
        v13 = v10 - 25;
        v10 += 48;
      }
      while ( v13 + 48 != v9 );
    }
    v14 = (CURL **)((char *)this + 368);
    if ( !v81 )
      RBX::RbxCurl::setShareHandle(v85, *v14);
    RBX::HttpRequestCurl::setupDebugger(this);
    v15 = *v14;
    if ( byte_2B180D8 && stru_2A135D8.value )
    {
      v16 = curl_easy_setopt(v15, CURLOPT_SSLVERSION, 6);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_SSLVERSION", (unsigned int)v16, 1);
    }
    else
    {
      v17 = curl_easy_setopt(v15, CURLOPT_SSLVERSION, 1);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_SSLVERSION", (unsigned int)v17, 1);
    }
    v18 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_CONNECTTIMEOUT_MS, *((_QWORD *)this + 38));
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_CONNECTTIMEOUT_MS", (unsigned int)v18, 1);
    v19 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_TIMEOUT_MS, *((_QWORD *)this + 39));
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_TIMEOUT_MS", (unsigned int)v19, 1);
    if ( *((_BYTE *)this + 330) )
    {
      v20 = curl_easy_setopt(*v14, CURLOPT_OPENSOCKETFUNCTION, RBX::opensocket_callback);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_OPENSOCKETFUNCTION", (unsigned int)v20, 1);
    }
    if ( (xmmword_2A135A0 & 1) != 0 )
    {
      if ( *(&xmmword_2A135A0 + 1) )
      {
LABEL_28:
        if ( (xmmword_2A135A0 & 1) != 0 )
          v21 = (char *)qword_2A135B0;
        else
          v21 = (char *)&xmmword_2A135A0 + 1;
        v23 = curl_easy_setopt(*v14, CURLOPT_PROXY, v21);
        RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_PROXY", (unsigned int)v23, 1);
        goto LABEL_45;
      }
    }
    else if ( (unsigned __int64)xmmword_2A135A0 >> 1 )
    {
      goto LABEL_28;
    }
    v79 = 0;
    ptr = 0;
    RBX::Http::getProxy((std::string *)&v79, port);
    if ( (v79 & 1) != 0 )
      v22 = *((_QWORD *)&v79 + 1);
    else
      v22 = (unsigned __int64)(unsigned __int8)v79 >> 1;
    v24 = *v14;
    if ( v22 )
    {
      if ( (v79 & 1) != 0 )
        v25 = (char *)ptr;
      else
        v25 = (char *)&v79 + 1;
      v27 = curl_easy_setopt(v24, CURLOPT_PROXY, v25);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_PROXY", (unsigned int)v27, 1);
      if ( port[0] )
      {
        v28 = curl_easy_setopt(*v14, CURLOPT_PROXYPORT);
        RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_PROXYPORT", (unsigned int)v28, 1);
      }
    }
    else
    {
      v26 = curl_easy_setopt(v24, CURLOPT_NOPROXY, "*");
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_NOPROXY", (unsigned int)v26, 1);
    }
    if ( (v79 & 1) != 0 )
      operator delete(ptr);
LABEL_45:
    v29 = curl_easy_setopt(*v14, CURLOPT_ACCEPT_ENCODING, &uri_string);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_ACCEPT_ENCODING", (unsigned int)v29, 1);
    v30 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_HEADERDATA, this);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_HEADERDATA", (unsigned int)v30, 1);
    v31 = curl_easy_setopt(*v14, CURLOPT_HEADERFUNCTION, RBX::writeHeaderData_);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_HEADERFUNCTION", (unsigned int)v31, 1);
    v32 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_WRITEDATA, this);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_WRITEDATA", (unsigned int)v32, 1);
    v33 = curl_easy_setopt(*v14, CURLOPT_WRITEFUNCTION, RBX::writeBodyData_);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_WRITEFUNCTION", (unsigned int)v33, 1);
    v34 = curl_easy_setopt(*v14, CURLOPT_AUTOREFERER, 1);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_AUTOREFERER", (unsigned int)v34, 1);
    v35 = 1;
    if ( byte_2B180D8
      && (!stru_2A135C0.value
       || (v36 = curl_easy_setopt(*v14, CURLOPT_TCP_KEEPALIVE, 1),
           RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_TCP_KEEPALIVE", (unsigned int)v36, 1),
           v37 = curl_easy_setopt(*v14, CURLOPT_TCP_KEEPIDLE, 60),
           RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_TCP_KEEPIDLE", (unsigned int)v37, 1),
           v38 = curl_easy_setopt(*v14, CURLOPT_TCP_KEEPINTVL, 60),
           RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_TCP_KEEPINTVL", (unsigned int)v38, 1),
           byte_2B180D8)) )
    {
      value = stru_2A13620.value;
      v35 = 0;
    }
    else
    {
      value = 0;
    }
    if ( (!stru_2A4E5A0.value || v35 || !*((_BYTE *)this + 328))
      && ((*((_BYTE *)this + 320) != 0) & (unsigned __int8)~value) != 0 )
    {
      v42 = curl_easy_setopt(*v14, CURLOPT_SSL_VERIFYPEER, 0);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_SSL_VERIFYPEER", (unsigned int)v42, 1);
      goto LABEL_63;
    }
    v40 = curl_easy_setopt(*v14, CURLOPT_SSL_VERIFYPEER, 1);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_SSL_VERIFYPEER", (unsigned int)v40, 1);
    if ( (xmmword_2A1C008 & 1) != 0 )
    {
      if ( !*((_QWORD *)&xmmword_2A1C008 + 1) )
        goto LABEL_63;
    }
    else if ( !((unsigned __int64)(unsigned __int8)xmmword_2A1C008 >> 1) )
    {
      goto LABEL_63;
    }
    if ( (xmmword_2A1C008 & 1) != 0 )
      v41 = (char *)qword_2A1C018;
    else
      v41 = (char *)&xmmword_2A1C008 + 1;
    v43 = curl_easy_setopt(*v14, CURLOPT_CAINFO, v41);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_CAINFO", (unsigned int)v43, 1);
LABEL_63:
    v44 = curl_easy_setopt(*v14, CURLOPT_NOSIGNAL, 1);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_NOSIGNAL", (unsigned int)v44, 1);
    v45 = curl_easy_setopt(*v14, CURLOPT_COOKIESESSION, 1);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_COOKIESESSION", (unsigned int)v45, 1);
    if ( *((_QWORD *)this + 47) )
    {
      v46 = curl_easy_setopt(*v14, CURLOPT_HTTPHEADER);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_HTTPHEADER", (unsigned int)v46, 1);
    }
    v47 = (Curl_easy *)*((_QWORD *)this + 46);
    if ( *((_BYTE *)this + 322) )
    {
      if ( (*((_BYTE *)this + 272) & 1) != 0 )
        v48 = (char *)*((_QWORD *)this + 36);
      else
        v48 = (char *)this + 273;
      v50 = curl_easy_setopt(v47, CURLOPT_POSTFIELDS, v48);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_POSTFIELDS", (unsigned int)v50, 1);
      v51 = *((unsigned __int8 *)this + 272);
      if ( (v51 & 1) != 0 )
        v52 = *((_QWORD *)this + 35);
      else
        v52 = v51 >> 1;
      v53 = curl_easy_setopt(*v14, CURLOPT_POSTFIELDSIZE_LARGE, v52);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_POSTFIELDSIZE_LARGE", (unsigned int)v53, 1);
    }
    else
    {
      v49 = curl_easy_setopt(v47, CURLOPT_HTTPGET, 1);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_HTTPGET", (unsigned int)v49, 1);
    }
    v54 = (Curl_easy *)*((_QWORD *)this + 46);
    v55 = *((unsigned __int8 *)this + 224);
    if ( (v55 & 1) != 0 )
      v56 = *((_QWORD *)this + 29);
    else
      v56 = v55 >> 1;
    v57 = v56 == 4 && (unsigned int)std::string::compare((char *)this + 224, 0, -1, "HEAD", 4) == 0;
    v58 = curl_easy_setopt(v54, CURLOPT_NOBODY, v57);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_NOBODY", (unsigned int)v58, 1);
    v59 = *((unsigned __int8 *)this + 224);
    if ( (v59 & 1) != 0 )
    {
      if ( *((_QWORD *)this + 29) )
      {
LABEL_82:
        if ( (v59 & 1) != 0 )
          v60 = (char *)*((_QWORD *)this + 30);
        else
          v60 = (char *)this + 225;
        goto LABEL_87;
      }
    }
    else if ( v59 >> 1 )
    {
      goto LABEL_82;
    }
    v60 = 0;
LABEL_87:
    v61 = curl_easy_setopt(*v14, CURLOPT_CUSTOMREQUEST, v60);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_CUSTOMREQUEST", (unsigned int)v61, 1);
    MaxRedirects = RBX::HttpRequest::getMaxRedirects(this);
    RBX::HttpClient::getUrlRewriter(port, (boost::mutex *)client);
    v63 = *(_QWORD *)port == 0;
    *((_BYTE *)this + 408) = *(_QWORD *)port != 0;
    v64 = v63 && *((_DWORD *)this + 74) == 0 && MaxRedirects != 0;
    v65 = v81;
    if ( *((_BYTE *)this + 321) )
      v64 &= !stru_2A1BC60.value;
    v66 = curl_easy_setopt(*v14, CURLOPT_FOLLOWLOCATION, v64);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_FOLLOWLOCATION", (unsigned int)v66, 1);
    v67 = curl_easy_setopt(*v14, CURLOPT_POSTREDIR, 7);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_POSTREDIR", (unsigned int)v67, 1);
    v68 = curl_easy_setopt(*v14, CURLOPT_MAXREDIRS, MaxRedirects);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_MAXREDIRS", (unsigned int)v68, 1);
    RBX::HttpRequestCurl::fixSecureCookie(this, *((CURL **)this + 46));
    v79 = 0;
    ptr = 0;
    if ( !RBX::HttpRequest::mockingAllowed(this)
      || (v69 = *(_QWORD *)port) == 0
      || (v70 = RBX::HttpRequest::getUrl(this),
          Url = (const std::string *)&v79,
          !(*(unsigned __int8 (__fastcall **)(__int64, const std::string *, __int128 *))(*(_QWORD *)v69 + 16LL))(
             v69,
             v70,
             &v79)) )
    {
      Url = RBX::HttpRequest::getUrl(this);
    }
    if ( (*(_BYTE *)Url & 1) != 0 )
      v72 = (char *)*((_QWORD *)Url + 2);
    else
      v72 = (char *)Url + 1;
    v73 = curl_easy_setopt(*v14, CURLOPT_URL, v72);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_URL", (unsigned int)v73, 1);
    v74 = curl_easy_setopt(*((Curl_easy **)this + 46), CURLOPT_PRIVATE, this);
    RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_PRIVATE", (unsigned int)v74, 1);
    if ( v65 )
    {
      v75 = curl_easy_setopt(*v14, CURLOPT_CONNECT_ONLY, 1);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_CONNECT_ONLY", (unsigned int)v75, 1);
      v76 = curl_easy_setopt(*v14, CURLOPT_MAXCONNECTS, 1);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_MAXCONNECTS", (unsigned int)v76, 1);
      v77 = curl_easy_setopt(*v14, CURLOPT_FRESH_CONNECT, 1);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_FRESH_CONNECT", (unsigned int)v77, 1);
    }
    RBX::RbxCurl::multiAddHandle(v85, *v14, v65);
    if ( (v79 & 1) != 0 )
      operator delete(ptr);
    v78 = v83;
    v6 = v84;
    if ( v83 )
    {
      if ( !_InterlockedSub(v83 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 16LL))(v78);
        if ( !_InterlockedSub(v78 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v78 + 24LL))(v78);
      }
    }
  }
  if ( v6 && !_InterlockedSub(v6 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x12a2400 | Name: _ZN3RBXL19opensocket_callbackEPv12curlsocktypeP13curl_sockaddr
curl_socket_t __fastcall RBX::opensocket_callback(void *clientp, curlsocktype purpose, curl_sockaddr *address)
{
  __int64 i; // rcx
  sockaddr *p_addr; // r8
  _DWORD *v6; // rax
  unsigned __int32 v7; // esi
  char v8; // dl
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  char v11; // r10
  unsigned __int64 v12; // rax
  __int64 v13; // rbp
  unsigned __int8 v14; // bp
  _DWORD *v15; // rax
  unsigned __int32 v16; // esi
  char *v17; // r8
  char *v18; // rdi
  __int64 v19; // rsi

  if ( address->family == 10 )
  {
    p_addr = &address->addr;
    for ( i = xmmword_2A13670; i != *((_QWORD *)&xmmword_2A13670 + 1); i += 19 )
    {
      v9 = *(unsigned __int8 *)(i + 17);
      if ( v9 < 3 )
      {
LABEL_13:
        if ( ((unsigned __int8)(*(_BYTE *)(i + v9 - 1) ^ address->addr.sa_data[v9 + 5]) & *(_BYTE *)(i + 18)) == 0 )
        {
          v11 = 1;
          goto LABEL_33;
        }
      }
      else
      {
        clientp = 0;
        while ( *((_BYTE *)clientp + i) == *((_BYTE *)clientp + (_QWORD)address + 24) )
        {
          clientp = (char *)clientp + 1;
          if ( (__int64)clientp >= (__int64)(v9 - 2) )
            goto LABEL_13;
        }
      }
    }
    v10 = xmmword_2A13688;
    v11 = 1;
    if ( (_QWORD)xmmword_2A13688 == *((_QWORD *)&xmmword_2A13688 + 1) )
      goto LABEL_22;
    while ( 1 )
    {
      v12 = *(unsigned __int8 *)(v10 + 17);
      if ( v12 < 3 )
      {
LABEL_20:
        LOBYTE(i) = *(_BYTE *)(v10 + v12 - 1) ^ address->addr.sa_data[v12 + 5];
        if ( ((unsigned __int8)i & *(_BYTE *)(v10 + 18)) == 0 )
        {
          v15 = (_DWORD *)xmmword_2A13658;
          if ( (_QWORD)xmmword_2A13658 != *((_QWORD *)&xmmword_2A13658 + 1) )
          {
            v16 = _byteswap_ulong(address[1].socktype);
            while ( 1 )
            {
              i = v16 ^ *v15;
              v11 = 1;
              if ( ((unsigned int)i & v15[1]) == 0 )
                break;
              v15 += 3;
              v8 = 0;
              v14 = 0;
              if ( *((_DWORD **)&xmmword_2A13658 + 1) == v15 )
                goto LABEL_35;
            }
LABEL_33:
            v8 = 0;
LABEL_34:
            v14 = 1;
            goto LABEL_35;
          }
LABEL_22:
          v8 = 0;
          v14 = 0;
          goto LABEL_35;
        }
      }
      else
      {
        clientp = (void *)(v12 - 2);
        v13 = 0;
        while ( 1 )
        {
          i = *(unsigned __int8 *)(v10 + v13);
          if ( (_BYTE)i != address->addr.sa_data[v13 + 6] )
            break;
          if ( ++v13 >= (__int64)clientp )
            goto LABEL_20;
        }
      }
      v10 += 19;
      if ( v10 == *((_QWORD *)&xmmword_2A13688 + 1) )
        goto LABEL_22;
    }
  }
  if ( address->family == 2 )
  {
    clientp = &address->addr;
    i = *((_QWORD *)&xmmword_2A13658 + 1);
    v6 = (_DWORD *)xmmword_2A13658;
    if ( (_QWORD)xmmword_2A13658 != *((_QWORD *)&xmmword_2A13658 + 1) )
    {
      v7 = _byteswap_ulong(*(_DWORD *)&address->addr.sa_data[2]);
      while ( 1 )
      {
        v8 = 1;
        if ( ((v7 ^ *v6) & v6[1]) == 0 )
          break;
        v6 += 3;
        if ( *((_DWORD **)&xmmword_2A13658 + 1) == v6 )
          goto LABEL_25;
      }
      v11 = 0;
      goto LABEL_34;
    }
    v8 = 1;
LABEL_25:
    v11 = 0;
    v14 = 0;
  }
  else
  {
    v14 = 1;
    v11 = 0;
    v8 = 0;
  }
LABEL_35:
  if ( qword_2A136A0 )
  {
    if ( (unsigned __int8)v11 | (unsigned __int8)v8 )
    {
      v17 = &p_addr->sa_data[6];
      v18 = (char *)clientp + 4;
      if ( v11 )
        v18 = v17;
      v19 = 4;
      if ( v11 )
        v19 = 16;
      if ( !(unsigned __int8)qword_2A136A0(v18, v19, v14, 16, v17) )
        return socket(address->family, address->socktype, address->protocol);
      return -1;
    }
    qword_2A136A0(0, 0, 0, i, p_addr);
  }
  if ( !v14 )
    return socket(address->family, address->socktype, address->protocol);
  return -1;
}


// Address: 0x12a25e0 | Name: _ZN3RBXL16writeHeaderData_EPcmmPv
size_t __fastcall RBX::writeHeaderData_(char *data, size_t size, size_t nitems, void *userdata)
{
  return RBX::HttpRequestCurl::writeHeaderData((RBX::HttpRequestCurl *)userdata, data, size * nitems);
}


// Address: 0x12a2600 | Name: _ZN3RBXL14writeBodyData_EPcmmPv
size_t __fastcall RBX::writeBodyData_(char *data, size_t size, size_t nmemb, void *userdata)
{
  return RBX::HttpRequestCurl::writeBodyData((RBX::HttpRequestCurl *)userdata, data, size * nmemb);
}


// Address: 0x12a2620 | Name: _ZN3RBX15HttpRequestCurl9reqFinishEv
void __fastcall RBX::HttpRequestCurl::reqFinish(RBX::HttpRequestCurl *this)
{
  int MaxRedirects; // eax
  char v3; // cl
  __int64 *v4; // rbp
  __int64 v5; // rax
  CURLcode v6; // eax
  unsigned int v7; // ecx
  int v8; // edx
  CURLcode v9; // eax
  _WORD *v10; // rdi
  char *v11; // r14
  size_t v12; // rax
  size_t v13; // r15
  char *v14; // r12
  size_t v15; // r13
  __int64 v16; // rax
  __int64 v17; // r14
  void *v18; // rax
  __int128 dest; // [rsp+0h] [rbp-58h] BYREF
  char *v20; // [rsp+10h] [rbp-48h]
  __int64 v21; // [rsp+18h] [rbp-40h] BYREF
  char *s; // [rsp+20h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 46) )
  {
    MaxRedirects = RBX::HttpRequest::getMaxRedirects(this);
    v3 = 0;
    if ( MaxRedirects && !*((_DWORD *)this + 74) )
      v3 = *((_BYTE *)this + 408) ^ 1;
    if ( *((_BYTE *)this + 321) && stru_2A1BC60.value )
      v3 = 0;
    if ( v3 )
    {
      v6 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_REDIRECT_COUNT, &dest);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLINFO_REDIRECT_COUNT", (unsigned int)v6, 1);
      v4 = (__int64 *)((char *)this + 336);
      v5 = *((_QWORD *)this + 42);
      *(_DWORD *)(v5 + 204) = dest;
    }
    else
    {
      v4 = (__int64 *)((char *)this + 336);
      v5 = *((_QWORD *)this + 42);
    }
    v21 = 0;
    v7 = *(_DWORD *)(v5 + 24) - 301;
    if ( v7 <= 7 && (v8 = 199, _bittest(&v8, v7)) )
    {
      v9 = curl_easy_getinfo(*((Curl_easy **)this + 46), CURLINFO_REDIRECT_URL, &v21);
      RBX::RbxCurl::logError<CURLcode>(this, "CURLINFO_REDIRECT_URL", (unsigned int)v9, 1);
      v5 = *((_QWORD *)this + 42);
      v10 = (_WORD *)(v5 + 176);
      if ( v21 )
      {
        std::string::assign(v10, v21);
        goto LABEL_19;
      }
    }
    else
    {
      v10 = (_WORD *)(v5 + 176);
    }
    if ( (*(_BYTE *)v10 & 1) != 0 )
    {
      **(_BYTE **)(v5 + 192) = 0;
      *(_QWORD *)(v5 + 184) = 0;
    }
    else
    {
      *v10 = 0;
    }
LABEL_19:
    if ( !byte_2B180D8
      || !stru_2A134B8.value
      || curl_easy_getinfo(*((Curl_easy **)this + 46), (CURLINFO)&stru_100020, &s)
      || (v11 = s) == 0 )
    {
LABEL_33:
      RBX::HttpRequestCurl::releaseCurlHandle(this);
      return;
    }
    dest = 0;
    v20 = 0;
    v12 = strlen(s);
    if ( v12 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      sub_D9C950(v18);
    }
    v13 = v12;
    if ( v12 >= 0x17 )
    {
      v15 = (v12 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v14 = (char *)operator new(v15);
      v20 = v14;
      *(_QWORD *)&dest = v15 | 1;
      *((_QWORD *)&dest + 1) = v13;
    }
    else
    {
      LOBYTE(dest) = 2 * v12;
      v14 = (char *)&dest + 1;
      if ( !v12 )
        goto LABEL_29;
    }
    memcpy(v14, v11, v13);
LABEL_29:
    v14[v13] = 0;
    v16 = *v4;
    v17 = *v4 + 104;
    if ( (*(_BYTE *)v17 & 1) != 0 )
    {
      **(_BYTE **)(v16 + 120) = 0;
      *(_QWORD *)(v16 + 112) = 0;
    }
    else
    {
      *(_WORD *)v17 = 0;
    }
    std::string::reserve(v17, 0);
    *(_QWORD *)(v17 + 16) = v20;
    *(_OWORD *)v17 = dest;
    goto LABEL_33;
  }
}


// Address: 0x12a28a0 | Name: _ZN3RBX15HttpRequestCurl8reqAbortEv
void __fastcall RBX::HttpRequestCurl::reqAbort(RBX::HttpRequestCurl *this)
{
  RBX::HttpClient *v1; // rax
  RBX::RbxCurl *v2; // r15
  volatile signed __int32 *v3; // r14
  CURL *v4; // r12
  bool v5; // al

  if ( *((_QWORD *)this + 46) )
  {
    v1 = RBX::HttpClient::defaultClient();
    v2 = (RBX::RbxCurl *)*((_QWORD *)v1 + 5);
    v3 = (volatile signed __int32 *)*((_QWORD *)v1 + 6);
    if ( v3 )
      _InterlockedAdd(v3 + 2, 1u);
    if ( v2 )
    {
      v4 = (CURL *)*((_QWORD *)this + 46);
      v5 = RBX::WebSocket::available() && *((_QWORD *)this + 43) != 0;
      RBX::RbxCurl::multiRemoveHandle(v2, v4, v5);
    }
    if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
    RBX::HttpRequestCurl::releaseCurlHandle(this);
  }
}


// Address: 0x12a2990 | Name: _ZNK3RBX15HttpRequestCurl18debug_isHandleNullEv
bool __fastcall RBX::HttpRequestCurl::debug_isHandleNull(const RBX::HttpRequestCurl *this)
{
  return *((_QWORD *)this + 46) == 0;
}


// Address: 0x12a29a0 | Name: _ZNK3RBX15HttpRequestCurl20updateErrMessageImplENS_13HttpErrorCodeERNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::HttpRequestCurl::updateErrMessageImpl(
        const RBX::HttpRequestCurl *this,
        RBX::HttpErrorCode err,
        std::string *errMessage)
{
  const char *v4; // rax
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  __int64 v6; // [rsp+10h] [rbp-18h]

  v4 = curl_easy_strerror((CURLcode)err);
  RBX::format((RBX *)&v5, "HttpError: curl:%u, %s", err, v4);
  if ( (*(_BYTE *)errMessage & 1) != 0 )
  {
    **((_BYTE **)errMessage + 2) = 0;
    *((_QWORD *)errMessage + 1) = 0;
  }
  else
  {
    *(_WORD *)errMessage = 0;
  }
  std::string::reserve(errMessage, 0);
  *((_QWORD *)errMessage + 2) = v6;
  *(_OWORD *)errMessage = v5;
}


// Address: 0x12a2a10 | Name: _ZN3RBX15HttpRequestCurl12performAsyncERN5boost11unique_lockINS1_5mutexEEERNS_10HttpClientE
void __fastcall RBX::HttpRequestCurl::performAsync(boost::mutex::scoped_lock *httpClientLock, RBX::HttpClient *client)
{
  RBX::RbxCurl::performAsync(*((RBX::RbxCurl **)client + 5), httpClientLock, client);
}


// Address: 0x12a2a30 | Name: _ZN3RBX12RbxCurl_initEv
CURLSH *__cdecl RBX::RbxCurl_init()
{
  return *(CURLSH **)(*((_QWORD *)RBX::HttpClient::defaultClient() + 5) + 200LL);
}


// Address: 0x12a2a50 | Name: _ZN3RBX10IpV4SubnetC2EPKhh
void __fastcall RBX::IpV4Subnet::IpV4Subnet(RBX::IpV4Subnet *this, const uint8_t *inAddr, uint8_t bits)
{
  this->kMask = -1 << (32 - bits);
  this->bits = bits;
  this->addr = _byteswap_ulong(*(_DWORD *)inAddr);
}


// Address: 0x12a2a70 | Name: _ZNK3RBX10IpV4Subnet8containsEj
bool __fastcall RBX::IpV4Subnet::contains(const RBX::IpV4Subnet *this, const uint32_t inAddr)
{
  return ((this->addr ^ inAddr) & this->kMask) == 0;
}


// Address: 0x12a2a80 | Name: _ZN3RBX10IpV6SubnetC2EPKhh
void __fastcall RBX::IpV6Subnet::IpV6Subnet(RBX::IpV6Subnet *this, const uint8_t *inAddr, uint8_t bits)
{
  this->bits = bits;
  this->kBytesToCompare = (unsigned int)(bits + 7) >> 3;
  this->kLastMask = -1 << (-bits & 7);
  *(_OWORD *)this->addr = *(_OWORD *)inAddr;
}


// Address: 0x12a2ab0 | Name: _ZNK3RBX10IpV6Subnet8containsEPKh
bool __fastcall RBX::IpV6Subnet::contains(const RBX::IpV6Subnet *this, const uint8_t *inAddr)
{
  unsigned __int64 kBytesToCompare; // r8
  __int64 v3; // rdx

  kBytesToCompare = this->kBytesToCompare;
  if ( kBytesToCompare < 3 )
    return ((unsigned __int8)(this->addr[kBytesToCompare - 1] ^ inAddr[kBytesToCompare - 1]) & this->kLastMask) == 0;
  v3 = 0;
  while ( this->addr[v3] == inAddr[v3] )
  {
    if ( ++v3 >= (__int64)(kBytesToCompare - 2) )
      return ((unsigned __int8)(this->addr[kBytesToCompare - 1] ^ inAddr[kBytesToCompare - 1]) & this->kLastMask) == 0;
  }
  return 0;
}


// Address: 0x12a2b50 | Name: _ZN3RBXL17getHttpRequestPtrEP9Curl_easy
RBX::HttpRequestCurl *__fastcall RBX::getHttpRequestPtr(CURL *curl)
{
  RBX::HttpRequestCurl *v1; // rax
  CURLcode v2; // eax
  CURLcode v4; // ebx
  FLog::Channel v5; // bp
  const char *v6; // rax
  const char *CurlStrerror; // rax
  RBX::HttpRequestCurl *v8; // [rsp+0h] [rbp-18h] BYREF

  v8 = v1;
  v2 = curl_easy_getinfo(curl, CURLINFO_PRIVATE, &v8);
  if ( v2 )
  {
    v4 = v2;
    v5 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v6 = curl_easy_strerror(v2);
      FLog::FastLogFormatted(v5, "HttpRequestCurl curl error:%d op:%s msg:%s", v4, "CURLINFO_PRIVATE", v6);
    }
    CurlStrerror = RBX::RbxCurl::getCurlStrerror(v4);
    RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", v4, "CURLINFO_PRIVATE", CurlStrerror);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLINFO_PRIVATE");
  return v8;
}


// Address: 0x12a2bf0 | Name: _ZN3RBX7RbxCurl8logErrorI8CURLcodeEEbPvPKcT_b
__int64 __fastcall RBX::RbxCurl::logError<CURLcode>(const void *a1, const char *a2, CURLcode a3, char a4)
{
  unsigned int v4; // ebx
  FLog::Channel v7; // bl
  const char *v8; // rax
  const char *CurlStrerror; // rax

  if ( a3 )
  {
    v7 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v8 = curl_easy_strerror(a3);
      FLog::FastLogFormatted(v7, "HttpRequestCurl(%p) curl error:%d op:%s msg:%s", a1, a3, a2, v8);
    }
    LOBYTE(v4) = 1;
    if ( a4 )
    {
      CurlStrerror = RBX::RbxCurl::getCurlStrerror(a3);
      RBX::throw_runtime_error("HttpRequestCurl(%p) curl error:%d op:%s msg:%s", a1, a3, a2, CurlStrerror);
    }
  }
  else
  {
    v4 = 0;
    if ( byte_2A13278 )
      FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl(%p) curl op:%s", a1, a2);
  }
  return v4;
}


// Address: 0x12a2ca0 | Name: _ZN3RBX7RbxCurl14setShareHandleEP9Curl_easy
void __fastcall RBX::RbxCurl::setShareHandle(RBX::RbxCurl *this, CURL *curl)
{
  CURLcode v2; // eax
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF

  v3.m = &this->curlm_mx_;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  v2 = curl_easy_setopt(curl, CURLOPT_SHARE, this->curlsh_);
  RBX::RbxCurl::logError<CURLcode>(this, "CURLOPT_SHARE", v2, 1);
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
}


// Address: 0x12a2d40 | Name: _ZN3RBX7RbxCurl14multiAddHandleEP9Curl_easyb
void __fastcall RBX::RbxCurl::multiAddHandle(RBX::RbxCurl *this, CURL *curl, bool isWs)
{
  CURLM *v4; // r15
  CURLMcode v5; // eax
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  bool v8; // cf
  _QWORD *p_left; // rax
  int v10; // eax
  CURLM **p_curlm; // rbx
  CURLMcode v12; // ebp
  CURLMcode v13; // eax
  std::__tree_node_base<void *> *v14; // r13
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v15; // rax
  std::__tree_node_base<void *> *v16; // rsi
  FLog::Channel v17; // bl
  const char *v18; // rax
  const char *v19; // rax
  boost::unique_lock<boost::mutex> v20; // [rsp+8h] [rbp-40h] BYREF

  v20.m = &this->curlm_mx_;
  v20.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v20);
  if ( (isWs & RBX::WebSocket::available()) == 0 )
  {
    v10 = dword_285B3B8;
    if ( dword_285B3B8 < 0 )
    {
      v10 = 4 * RBX::httpClientMaxRequests();
      if ( v10 == this->multiConnectionCacheSize )
        goto LABEL_13;
    }
    else if ( dword_285B3B8 == this->multiConnectionCacheSize )
    {
LABEL_13:
      p_curlm = &this->curlm_;
      goto LABEL_18;
    }
    this->multiConnectionCacheSize = v10;
    v12 = curl_multi_setopt(this->curlm_, CURLMOPT_MAXCONNECTS, v10);
    if ( v12 )
    {
      v17 = byte_2A34BBC;
      if ( byte_2A34BBC )
      {
        v18 = curl_multi_strerror(v12);
        FLog::FastLogFormatted(v17, "HttpRequestCurl curl error:%d op:%s msg:%s", v12, "CURLMOPT_MAXCONNECTS", v18);
      }
      v19 = curl_multi_strerror(v12);
      RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", v12, "CURLMOPT_MAXCONNECTS", v19);
    }
    p_curlm = &this->curlm_;
    if ( byte_2A13278 )
      FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLMOPT_MAXCONNECTS");
LABEL_18:
    v13 = curl_multi_add_handle(*p_curlm, curl);
    RBX::RbxCurl::logError<CURLMcode>(this, "multi_add", (unsigned int)v13, 1);
    if ( !v20.is_locked )
      return;
    goto LABEL_28;
  }
  v4 = curl_multi_init();
  v5 = curl_multi_add_handle(v4, curl);
  RBX::RbxCurl::logError<CURLMcode>(this, "multi_add", (unsigned int)v5, 1);
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->curlmActive.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->curlmActive.__tree_.__pair1_;
    v8 = left[4].__value_.__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl;
    if ( left[4].__value_.__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl )
      goto LABEL_8;
    while ( 1 )
    {
      p_left = &left->__value_.__left_->__left_;
      p_pair1 = left;
      if ( !left->__value_.__left_ )
        break;
      while ( 1 )
      {
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
        v8 = p_left[4] < (unsigned __int64)curl;
        if ( p_left[4] > (unsigned __int64)curl )
          break;
LABEL_8:
        if ( v8 )
        {
          p_pair1 = left + 1;
          p_left = &left[1].__value_.__left_->__left_;
          if ( p_left )
            continue;
        }
        goto LABEL_22;
      }
    }
  }
  else
  {
    left = &this->curlmActive.__tree_.__pair1_;
  }
  p_pair1 = left;
LABEL_22:
  v14 = p_pair1->__value_.__left_;
  if ( !p_pair1->__value_.__left_ )
  {
    v14 = (std::__tree_node_base<void *> *)operator new(0x30u);
    v14[1].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl;
    v14[1].__right_ = 0;
    *(_OWORD *)&v14->__left_ = 0;
    v14->__parent_ = &left->__value_;
    p_pair1->__value_.__left_ = v14;
    v15 = this->curlmActive.__tree_.__begin_node_->__left_;
    if ( v15 )
    {
      this->curlmActive.__tree_.__begin_node_ = v15;
      v16 = p_pair1->__value_.__left_;
    }
    else
    {
      v16 = v14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->curlmActive.__tree_.__pair1_.__value_.__left_,
      v16);
    ++this->curlmActive.__tree_.__pair3_.__value_;
  }
  v14[1].__right_ = (std::__tree_node_base<void *>::pointer)v4;
  if ( v20.is_locked )
LABEL_28:
    boost::mutex::unlock(v20.m);
}


// Address: 0x12a2fd0 | Name: _ZN3RBX7RbxCurl17multiRemoveHandleEP9Curl_easyb
void __fastcall RBX::RbxCurl::multiRemoveHandle(RBX::RbxCurl *this, CURL *curl, bool isWs)
{
  std::__tree_node_base<void *> *left; // rdi
  std::__tree_node_base<void *> *p_pair1; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v7; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rcx
  _QWORD *v9; // rcx
  Curl_multi *right; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *> *v11; // rax
  CURLMcode v12; // ebx
  FLog::Channel v13; // bp
  const char *v14; // rax
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v18; // rcx
  bool v19; // zf
  std::__tree_node_base<void *>::__parent_pointer *v20; // rcx
  std::__tree_node_base<void *> *v21; // rcx
  CURLMcode v22; // ebx
  FLog::Channel v23; // bp
  const char *v24; // rax
  CURLMcode v25; // ebx
  FLog::Channel v26; // bp
  const char *v27; // rax
  boost::unique_lock<boost::mutex> v28; // [rsp+0h] [rbp-38h] BYREF

  v28.m = &this->curlm_mx_;
  v28.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v28);
  if ( (isWs & RBX::WebSocket::available()) != 0 )
  {
    left = this->curlmActive.__tree_.__pair1_.__value_.__left_;
    if ( left )
    {
      p_pair1 = (std::__tree_node_base<void *> *)&this->curlmActive.__tree_.__pair1_;
      v7 = this->curlmActive.__tree_.__pair1_.__value_.__left_;
      do
      {
        if ( v7[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl )
          p_pair1 = v7;
        v7 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v7->__left_
                                                                             + (v7[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl));
      }
      while ( v7 );
      if ( p_pair1 != (std::__tree_node_base<void *> *)&this->curlmActive.__tree_.__pair1_
        && p_pair1[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl )
      {
        p_left = &p_pair1->__right_->__left_;
        right = (Curl_multi *)p_pair1[1].__right_;
        if ( p_left )
        {
          do
          {
            parent = (std::__tree_end_node<std::__tree_node_base<void *> *> *)p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          parent = p_pair1->__parent_;
          if ( parent->__left_ != p_pair1 )
          {
            p_parent = &p_pair1->__parent_;
            do
            {
              v18 = (std::__tree_node_base<void *> *)*p_parent;
              parent = v18->__parent_;
              v19 = parent->__left_ == v18;
              p_parent = &v18->__parent_;
            }
            while ( !v19 );
          }
        }
        if ( this->curlmActive.__tree_.__begin_node_ == p_pair1 )
          this->curlmActive.__tree_.__begin_node_ = parent;
        --this->curlmActive.__tree_.__pair3_.__value_;
        goto LABEL_39;
      }
    }
    left = this->curlmWsConnected.__tree_.__pair1_.__value_.__left_;
    if ( left )
    {
      p_pair1 = (std::__tree_node_base<void *> *)&this->curlmWsConnected.__tree_.__pair1_;
      v8 = this->curlmWsConnected.__tree_.__pair1_.__value_.__left_;
      do
      {
        if ( v8[1].__left_ >= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl )
          p_pair1 = v8;
        v8 = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)*((_QWORD *)&v8->__left_
                                                                             + (v8[1].__left_ < (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl));
      }
      while ( v8 );
      if ( p_pair1 != (std::__tree_node_base<void *> *)&this->curlmWsConnected.__tree_.__pair1_
        && p_pair1[1].__left_ <= (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)curl )
      {
        v9 = &p_pair1->__right_->__left_;
        right = (Curl_multi *)p_pair1[1].__right_;
        if ( v9 )
        {
          do
          {
            v11 = (std::__tree_end_node<std::__tree_node_base<void *> *> *)v9;
            v9 = (_QWORD *)*v9;
          }
          while ( v9 );
        }
        else
        {
          v11 = p_pair1->__parent_;
          if ( v11->__left_ != p_pair1 )
          {
            v20 = &p_pair1->__parent_;
            do
            {
              v21 = (std::__tree_node_base<void *> *)*v20;
              v11 = v21->__parent_;
              v19 = v11->__left_ == v21;
              v20 = &v21->__parent_;
            }
            while ( !v19 );
          }
        }
        if ( this->curlmWsConnected.__tree_.__begin_node_ == p_pair1 )
          this->curlmWsConnected.__tree_.__begin_node_ = v11;
        --this->curlmWsConnected.__tree_.__pair3_.__value_;
LABEL_39:
        std::__tree_remove<std::__tree_node_base<void *> *>(left, p_pair1);
        operator delete(p_pair1);
        if ( right )
        {
          v22 = curl_multi_remove_handle(right, curl);
          if ( v22 )
          {
            v23 = byte_2A34BBC;
            if ( byte_2A34BBC )
            {
              v24 = curl_multi_strerror(v22);
              FLog::FastLogFormatted(
                v23,
                "HttpRequestCurl(%p) curl error:%d op:%s msg:%s",
                this,
                v22,
                "multi_remove",
                v24);
            }
          }
          else if ( byte_2A13278 )
          {
            FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl(%p) curl op:%s", this, "multi_remove");
          }
          v25 = curl_multi_cleanup(right);
          if ( v25 )
          {
            v26 = byte_2A34BBC;
            if ( byte_2A34BBC )
            {
              v27 = curl_multi_strerror(v25);
              FLog::FastLogFormatted(v26, "HttpRequestCurl curl error:%d op:%s msg:%s", v25, "curl_multi_cleanup", v27);
            }
          }
          else if ( byte_2A13278 )
          {
            FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "curl_multi_cleanup");
          }
        }
      }
    }
  }
  else
  {
    v12 = curl_multi_remove_handle(this->curlm_, curl);
    if ( v12 )
    {
      v13 = byte_2A34BBC;
      if ( byte_2A34BBC )
      {
        v14 = curl_multi_strerror(v12);
        FLog::FastLogFormatted(v13, "HttpRequestCurl(%p) curl error:%d op:%s msg:%s", this, v12, "multi_remove", v14);
      }
    }
    else if ( byte_2A13278 )
    {
      FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl(%p) curl op:%s", this, "multi_remove");
    }
  }
  if ( v28.is_locked )
    boost::mutex::unlock(v28.m);
}


// Address: 0x12a3340 | Name: _ZN3RBX7RbxCurl12performAsyncERN5boost11unique_lockINS1_5mutexEEERNS_10HttpClientE
void __fastcall RBX::RbxCurl::performAsync(
        RBX::RbxCurl *this,
        boost::mutex::scoped_lock *httpClientLock,
        RBX::HttpClient *client)
{
  bool v3; // al
  std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__iter_pointer begin_node; // r14
  Curl_multi *v5; // rbp
  CURLMcode v6; // ebx
  FLog::Channel v7; // r15
  const char *v8; // rax
  int v9; // ebx
  CURLMsg *v10; // rax
  CURL *v11; // rdx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v12; // r15
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v13; // rbx
  unsigned __int64 v14; // rcx
  _QWORD *p_left; // rcx
  CURL *v16; // r12
  CURLMcode v17; // eax
  CURLMcode v18; // ebx
  FLog::Channel v19; // r15
  const char *v20; // rax
  CURL *v21; // r12
  std::__tree_node_base<void *> *v22; // rax
  RBX::RbxCurl *v23; // rbx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v24; // rcx
  RBX::HttpRequestCurl *v25; // rax
  RBX::HttpRequest *v26; // rbx
  RBX::HttpErrorCode v27; // esi
  _QWORD *v28; // rax
  _QWORD *v29; // rbx
  _QWORD *v30; // rcx
  RBX::RbxCurl *v31; // r12
  __int64 v32; // r14
  bool v33; // zf
  _QWORD *v34; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v35; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v36; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *v37; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *> *v38; // rax
  CURLMcode v39; // ebx
  FLog::Channel v40; // r14
  const char *v41; // rax
  CURLMsg *v42; // rax
  CURLcode result; // r14d
  CURL *easy_handle; // rbp
  CURLMcode v45; // ebx
  FLog::Channel v46; // r15
  const char *v47; // rax
  RBX::HttpRequestCurl *HttpRequestPtr; // rax
  RBX::HttpRequest *v49; // rbx
  RBX::HttpErrorCode v50; // esi
  int v51; // [rsp+0h] [rbp-88h] BYREF
  int running_handles; // [rsp+4h] [rbp-84h] BYREF
  int v53; // [rsp+8h] [rbp-80h]
  CURLcode c; // [rsp+Ch] [rbp-7Ch]
  boost::unique_lock<boost::mutex> v55; // [rsp+10h] [rbp-78h] BYREF
  RBX::RbxCurl *v56; // [rsp+20h] [rbp-68h]
  CURLMsg **v57; // [rsp+28h] [rbp-60h]
  RBX::HttpClient *v58; // [rsp+30h] [rbp-58h]
  boost::unique_lock<boost::mutex> *v59; // [rsp+38h] [rbp-50h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *v60; // [rsp+40h] [rbp-48h]
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // [rsp+48h] [rbp-40h]
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // [rsp+50h] [rbp-38h]

  v58 = client;
  boost::unique_lock<boost::mutex>::unlock(httpClientLock);
  v55.m = &this->curlm_mx_;
  v55.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v55);
  v3 = RBX::WebSocket::available();
  v59 = httpClientLock;
  if ( !v3 )
  {
    running_handles = 0;
    v51 = 0;
    v39 = curl_multi_perform(this->curlm_, &running_handles);
    if ( v39 )
    {
      v40 = byte_2A34BBC;
      if ( byte_2A34BBC )
      {
        v41 = curl_multi_strerror(v39);
        FLog::FastLogFormatted(v40, "HttpRequestCurl curl error:%d op:%s msg:%s", v39, "perform", v41);
      }
    }
    while ( 1 )
    {
      v42 = curl_multi_info_read(this->curlm_, &v51);
      if ( !v42 )
        break;
      if ( v42->msg == CURLMSG_DONE )
      {
        result = v42->data.result;
        easy_handle = v42->easy_handle;
        v45 = curl_multi_remove_handle(this->curlm_, easy_handle);
        if ( v45 )
        {
          v46 = byte_2A34BBC;
          if ( byte_2A34BBC )
          {
            v47 = curl_multi_strerror(v45);
            FLog::FastLogFormatted(v46, "HttpRequestCurl curl error:%d op:%s msg:%s", v45, "remove_handle", v47);
          }
        }
        else if ( byte_2A13278 )
        {
          FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "remove_handle");
        }
        HttpRequestPtr = RBX::getHttpRequestPtr(easy_handle);
        v49 = HttpRequestPtr;
        if ( result != CURLE_WRITE_ERROR
          || (v50 = RBX::HttpErrorCode::HttpError_OutOfMemory, !*((_BYTE *)HttpRequestPtr + 409)) )
        {
          v50 = RBX::RbxCurl::fromCurlCode(result);
        }
        RBX::HttpClient::onXhrResult(v58, v50, v49);
      }
    }
    goto LABEL_74;
  }
  begin_node = this->curlmActive.__tree_.__begin_node_;
  p_pair1 = &this->curlmActive.__tree_.__pair1_;
  if ( begin_node == (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__iter_pointer)&this->curlmActive.__tree_.__pair1_ )
    goto LABEL_74;
  v60 = &this->curlmWsConnected.__tree_.__pair1_;
  v56 = this;
  do
  {
    left = begin_node[4].__left_;
    v5 = (Curl_multi *)begin_node[5].__left_;
    running_handles = 0;
    v6 = curl_multi_perform(v5, &running_handles);
    if ( v6 )
    {
      v7 = byte_2A34BBC;
      if ( byte_2A34BBC )
      {
        v8 = curl_multi_strerror(v6);
        FLog::FastLogFormatted(v7, "HttpRequestCurl curl error:%d op:%s msg:%s", v6, "perform", v8);
      }
    }
    v57 = (CURLMsg **)&begin_node[4];
    v51 = 0;
    v9 = 0;
    while ( 1 )
    {
      v10 = curl_multi_info_read(v5, &v51);
      if ( !v10 )
        break;
      if ( v10->msg != CURLMSG_DONE )
        continue;
      c = v10->data.result;
      v11 = v10->easy_handle;
      v53 = v9;
      if ( !left )
      {
        v16 = v11;
        v17 = curl_multi_remove_handle(v5, v11);
        v11 = v16;
        v18 = v17;
        if ( v17 )
        {
          v19 = byte_2A34BBC;
          if ( byte_2A34BBC )
          {
            v20 = curl_multi_strerror(v17);
            FLog::FastLogFormatted(v19, "HttpRequestCurl curl error:%d op:%s msg:%s", v18, "remove_handle", v20);
            v11 = v16;
          }
        }
        else if ( byte_2A13278 )
        {
          FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "remove_handle");
          v11 = v16;
        }
        goto LABEL_31;
      }
      if ( (v9 & 1) != 0 )
        goto LABEL_31;
      v12 = v60;
      v13 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v60->__value_.__left_;
      if ( !v60->__value_.__left_ )
      {
        v13 = v60;
        goto LABEL_27;
      }
      v10 = *v57;
      while ( 1 )
      {
        v14 = (unsigned __int64)v13[4].__value_.__left_;
        if ( (unsigned __int64)v10 < v14 )
          break;
        if ( v14 >= (unsigned __int64)v10 )
          goto LABEL_27;
        v12 = v13 + 1;
        p_left = &v13[1].__value_.__left_->__left_;
        if ( !p_left )
          goto LABEL_27;
LABEL_14:
        v13 = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
      }
      p_left = &v13->__value_.__left_->__left_;
      v12 = v13;
      if ( v13->__value_.__left_ )
        goto LABEL_14;
      v12 = v13;
LABEL_27:
      LOBYTE(v10) = 1;
      v53 = (int)v10;
      if ( !v12->__value_.__left_ )
      {
        v21 = v11;
        v22 = (std::__tree_node_base<void *> *)operator new(0x30u);
        *(_OWORD *)&v22[1].__left_ = *(_OWORD *)v57;
        *(_OWORD *)&v22->__left_ = 0;
        v22->__parent_ = &v13->__value_;
        v12->__value_.__left_ = v22;
        v23 = v56;
        v24 = v56->curlmWsConnected.__tree_.__begin_node_->__left_;
        if ( v24 )
        {
          v56->curlmWsConnected.__tree_.__begin_node_ = v24;
          v22 = v12->__value_.__left_;
        }
        std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
          v23->curlmWsConnected.__tree_.__pair1_.__value_.__left_,
          v22);
        ++v23->curlmWsConnected.__tree_.__pair3_.__value_;
        v11 = v21;
      }
LABEL_31:
      v25 = RBX::getHttpRequestPtr(v11);
      v26 = v25;
      if ( c != CURLE_WRITE_ERROR || (v27 = RBX::HttpErrorCode::HttpError_OutOfMemory, !*((_BYTE *)v25 + 409)) )
        v27 = RBX::RbxCurl::fromCurlCode(c);
      RBX::HttpClient::onXhrResult(v58, v27, v26);
      v9 = v53;
    }
    v28 = &begin_node[1].__left_->__left_;
    if ( (v9 & 1) == 0 )
    {
      if ( v28 )
      {
        do
        {
          v29 = v28;
          v28 = (_QWORD *)*v28;
        }
        while ( v28 );
      }
      else
      {
        v29 = &begin_node[2].__left_->__left_;
        if ( (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__iter_pointer)*v29 != begin_node )
        {
          v32 = (__int64)&begin_node[2];
          do
          {
            v29 = *(_QWORD **)(*(_QWORD *)v32 + 16LL);
            v33 = *v29 == *(_QWORD *)v32;
            v32 = *(_QWORD *)v32 + 16LL;
          }
          while ( !v33 );
        }
      }
      goto LABEL_58;
    }
    v30 = &begin_node[1].__left_->__left_;
    v31 = v56;
    if ( v28 )
    {
      do
      {
        v29 = v30;
        v30 = (_QWORD *)*v30;
      }
      while ( v30 );
LABEL_49:
      if ( v28 )
      {
        do
        {
          v34 = v28;
          v28 = (_QWORD *)*v28;
        }
        while ( v28 );
      }
      else
      {
        v34 = &begin_node[2].__left_->__left_;
        if ( (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__iter_pointer)*v34 != begin_node )
        {
          v37 = begin_node + 2;
          do
          {
            v38 = v37->__left_;
            v34 = &v38[2].__left_->__left_;
            v33 = *v34 == (_QWORD)v38;
            v37 = v38 + 2;
          }
          while ( !v33 );
        }
      }
    }
    else
    {
      v29 = &begin_node[2].__left_->__left_;
      v34 = v29;
      if ( (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__iter_pointer)*v29 != begin_node )
      {
        v35 = begin_node + 2;
        do
        {
          v36 = v35->__left_;
          v29 = &v36[2].__left_->__left_;
          v33 = *v29 == (_QWORD)v36;
          v35 = v36 + 2;
        }
        while ( !v33 );
        goto LABEL_49;
      }
    }
    if ( v56->curlmActive.__tree_.__begin_node_ == begin_node )
      v56->curlmActive.__tree_.__begin_node_ = (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__iter_pointer)v34;
    --v31->curlmActive.__tree_.__pair3_.__value_;
    std::__tree_remove<std::__tree_node_base<void *> *>(
      v31->curlmActive.__tree_.__pair1_.__value_.__left_,
      (std::__tree_node_base<void *> *)begin_node);
    operator delete(begin_node);
LABEL_58:
    begin_node = (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__iter_pointer)v29;
  }
  while ( v29 != (_QWORD *)p_pair1 );
LABEL_74:
  boost::unique_lock<boost::mutex>::lock(v59);
  if ( v55.is_locked )
    boost::mutex::unlock(v55.m);
}


// Address: 0x12a3920 | Name: _ZN3RBX7RbxCurlC2Ev
void __fastcall RBX::RbxCurl::RbxCurl(RBX::RbxCurl *this)
{
  boost::mutex::mutex(this->mx);
  boost::mutex::mutex(&this->mx[1]);
  boost::mutex::mutex(&this->mx[2]);
  boost::mutex::mutex(&this->mx[3]);
  boost::mutex::mutex(&this->curlm_mx_);
  *(_OWORD *)&this->curlmActive.__tree_.__pair1_.__value_.__left_ = 0;
  this->curlmActive.__tree_.__begin_node_ = &this->curlmActive.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->curlmWsConnected.__tree_.__pair1_.__value_.__left_ = 0;
  this->curlmWsConnected.__tree_.__begin_node_ = &this->curlmWsConnected.__tree_.__pair1_.__value_;
  this->multiConnectionCacheSize = 0;
  RBX::RbxCurl::initOpenSsl(this);
  RBX::RbxCurl::initCurl(this);
}


// Address: 0x12a3aa0 | Name: _ZN3RBX7RbxCurl11initOpenSslEv
void __fastcall RBX::RbxCurl::initOpenSsl(RBX::RbxCurl *this)
{
  char *v1; // r15
  boost::unique_lock<boost::mutex> v2; // [rsp+0h] [rbp-28h] BYREF

  v2.m = &this->curlm_mx_;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  if ( !qword_2A13650 )
  {
    v1 = (char *)operator new[](0x30u);
    *(_QWORD *)v1 = 1;
    boost::mutex::mutex((boost::mutex *)(v1 + 8));
    qword_2A13650 = (__int64)(v1 + 8);
    OPENSSL_atexit(RBX::RbxCurl::opensslAtexit);
  }
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x12a3b60 | Name: _ZN3RBX7RbxCurl8initCurlEv
void __fastcall RBX::RbxCurl::initCurl(RBX::RbxCurl *this)
{
  CURLSH *v1; // rax
  CURLSHcode v2; // eax
  CURLSHcode v3; // eax
  CURLSHcode v4; // eax
  CURLSHcode v5; // eax
  CURLM *v6; // r14
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // rbp
  std::__tree_node_base<void *> *v9; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v10; // rax
  std::__tree_node_base<void *> *v11; // rsi
  CURLSHcode v12; // ebp
  FLog::Channel v13; // bl
  const char *v14; // rax
  const char *v15; // rcx
  CURLSHcode v16; // ebp
  FLog::Channel v17; // bl
  const char *v18; // rax
  const char *CurlStrerror; // rcx
  CURLSHcode v20; // ebp
  FLog::Channel v21; // bl
  const char *v22; // rax
  const char *v23; // rcx
  CURLSHcode v24; // ebp
  FLog::Channel v25; // bl
  const char *v26; // rax
  const char *v27; // rcx

  curl_global_init_mem(
    7,
    RBX::RbxCurl::curlMalloc,
    RBX::RbxCurl::curlFree,
    RBX::RbxCurl::curlRealloc,
    RBX::RbxCurl::curlStrdup,
    RBX::RbxCurl::curlCalloc);
  v1 = curl_share_init();
  this->curlsh_ = v1;
  v2 = curl_share_setopt(v1, CURLSHOPT_USERDATA, this);
  if ( v2 )
  {
    v16 = v2;
    v17 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v18 = curl_share_strerror(v2);
      FLog::FastLogFormatted(v17, "HttpRequestCurl curl error:%d op:%s msg:%s", v16, "CURLSHOPT_USERDATA", v18);
    }
    CurlStrerror = RBX::RbxCurl::getCurlStrerror(v16);
    RBX::throw_runtime_error(
      "HttpRequestCurl curl error:%d op:%s msg:%s",
      (unsigned int)v16,
      "CURLSHOPT_USERDATA",
      CurlStrerror);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_USERDATA");
  v3 = curl_share_setopt(this->curlsh_, CURLSHOPT_LOCKFUNC, RBX::RbxCurl::curlshLock);
  if ( v3 )
  {
    v20 = v3;
    v21 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v22 = curl_share_strerror(v3);
      FLog::FastLogFormatted(v21, "HttpRequestCurl curl error:%d op:%s msg:%s", v20, "CURLSHOPT_LOCKFUNC", v22);
    }
    v23 = RBX::RbxCurl::getCurlStrerror(v20);
    RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", (unsigned int)v20, "CURLSHOPT_LOCKFUNC", v23);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_LOCKFUNC");
  v4 = curl_share_setopt(this->curlsh_, CURLSHOPT_UNLOCKFUNC, RBX::RbxCurl::curlshUnlock);
  if ( v4 )
  {
    v24 = v4;
    v25 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v26 = curl_share_strerror(v4);
      FLog::FastLogFormatted(v25, "HttpRequestCurl curl error:%d op:%s msg:%s", v24, "CURLSHOPT_UNLOCKFUNC", v26);
    }
    v27 = RBX::RbxCurl::getCurlStrerror(v24);
    RBX::throw_runtime_error(
      "HttpRequestCurl curl error:%d op:%s msg:%s",
      (unsigned int)v24,
      "CURLSHOPT_UNLOCKFUNC",
      v27);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_UNLOCKFUNC");
  v5 = curl_share_setopt(this->curlsh_, CURLSHOPT_SHARE, 2);
  if ( v5 )
    goto LABEL_36;
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_SHARE");
  v5 = curl_share_setopt(this->curlsh_, CURLSHOPT_SHARE, 3);
  if ( v5 )
    goto LABEL_36;
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_SHARE");
  v5 = curl_share_setopt(this->curlsh_, CURLSHOPT_SHARE, 4);
  if ( v5 )
    goto LABEL_36;
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_SHARE");
  v5 = curl_share_setopt(this->curlsh_, CURLSHOPT_SHARE, 5);
  if ( v5 )
  {
LABEL_36:
    v12 = v5;
    v13 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v14 = curl_share_strerror(v5);
      FLog::FastLogFormatted(v13, "HttpRequestCurl curl error:%d op:%s msg:%s", v12, "CURLSHOPT_SHARE", v14);
    }
    v15 = RBX::RbxCurl::getCurlStrerror(v12);
    RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", (unsigned int)v12, "CURLSHOPT_SHARE", v15);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_SHARE");
  v6 = curl_multi_init();
  this->curlm_ = v6;
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->curlmActive.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    if ( left[4].__value_.__left_ )
    {
      while ( 1 )
      {
        p_pair1 = left;
        left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)left->__value_.__left_;
        if ( !left )
          break;
        if ( !left[4].__value_.__left_ )
          goto LABEL_30;
      }
      left = p_pair1;
    }
    else
    {
      p_pair1 = &this->curlmActive.__tree_.__pair1_;
    }
  }
  else
  {
    left = &this->curlmActive.__tree_.__pair1_;
    p_pair1 = &this->curlmActive.__tree_.__pair1_;
  }
LABEL_30:
  v9 = p_pair1->__value_.__left_;
  if ( !p_pair1->__value_.__left_ )
  {
    v9 = (std::__tree_node_base<void *> *)operator new(0x30u);
    *(_OWORD *)&v9->__left_ = 0;
    *(_OWORD *)&v9[1].__left_ = 0;
    v9->__parent_ = &left->__value_;
    p_pair1->__value_.__left_ = v9;
    v10 = this->curlmActive.__tree_.__begin_node_->__left_;
    if ( v10 )
    {
      this->curlmActive.__tree_.__begin_node_ = v10;
      v11 = p_pair1->__value_.__left_;
    }
    else
    {
      v11 = v9;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      this->curlmActive.__tree_.__pair1_.__value_.__left_,
      v11);
    ++this->curlmActive.__tree_.__pair3_.__value_;
  }
  v9[1].__right_ = (std::__tree_node_base<void *>::pointer)v6;
}


// Address: 0x12a3f70 | Name: _ZN3RBX7RbxCurl13opensslAtexitEv
void __cdecl RBX::RbxCurl::opensslAtexit()
{
  ;
}


// Address: 0x12a3f80 | Name: _ZN3RBX7RbxCurl10curlMallocEm
void *__fastcall RBX::RbxCurl::curlMalloc(size_t size)
{
  unsigned int v1; // ebp
  void *v2; // rbx

  v1 = RBX::Memory::setCurrentCategory(dword_2A13288);
  v2 = RBX::Memory::allocate(size);
  RBX::Memory::setCurrentCategory(v1);
  return v2;
}


// Address: 0x12a3fe0 | Name: _ZN3RBX7RbxCurl8curlFreeEPv
// attributes: thunk
void __fastcall RBX::RbxCurl::curlFree(void *ptr)
{
  RBX::Memory::deallocate(ptr);
}


// Address: 0x12a3ff0 | Name: _ZN3RBX7RbxCurl11curlReallocEPvm
void *__fastcall RBX::RbxCurl::curlRealloc(void *ptr, size_t size)
{
  unsigned int v2; // r14d
  void *v3; // rbx

  v2 = RBX::Memory::setCurrentCategory(dword_2A13288);
  v3 = RBX::Memory::reallocate(ptr, size);
  RBX::Memory::setCurrentCategory(v2);
  return v3;
}


// Address: 0x12a4050 | Name: _ZN3RBX7RbxCurl10curlStrdupEPKc
char *__fastcall RBX::RbxCurl::curlStrdup(const char *s)
{
  size_t v1; // rbx
  unsigned int v2; // ebp
  void *v3; // r15

  v1 = strlen(s) + 1;
  v2 = RBX::Memory::setCurrentCategory(dword_2A13288);
  v3 = RBX::Memory::allocate(v1);
  RBX::Memory::setCurrentCategory(v2);
  if ( v3 )
    memcpy(v3, s, v1);
  return (char *)v3;
}


// Address: 0x12a40d0 | Name: _ZN3RBX7RbxCurl10curlCallocEmm
void *__fastcall RBX::RbxCurl::curlCalloc(size_t count, size_t size)
{
  unsigned int v2; // ebp
  void *v3; // r14

  if ( !size || (count > 0x4000 || size >= 0x4001) && 0xFFFFFFFFFFFFFFFFLL / size < count )
    return 0;
  v2 = RBX::Memory::setCurrentCategory(dword_2A13288);
  v3 = RBX::Memory::allocate(count * size);
  RBX::Memory::setCurrentCategory(v2);
  if ( !v3 )
    return 0;
  memset(v3, 0, count * size);
  return v3;
}


// Address: 0x12a4170 | Name: _ZN3RBX7RbxCurl10curlshLockEP9Curl_easy14curl_lock_data16curl_lock_accessPv
void __fastcall RBX::RbxCurl::curlshLock(CURL *handle, curl_lock_data data, curl_lock_access access, void *userdata)
{
  if ( (unsigned int)(data - 2) <= 3 && handle && userdata )
  {
    if ( byte_2A13278 )
      FLog::FastLog(
        byte_2A13278,
        "Locking mutex for data(%d) on CURL handle %p",
        (const void *)(unsigned int)data,
        handle,
        0);
    boost::mutex::lock((boost::mutex *)userdata + data - 2);
  }
}


// Address: 0x12a41d0 | Name: _ZN3RBX7RbxCurl12curlshUnlockEP9Curl_easy14curl_lock_dataPv
void __fastcall RBX::RbxCurl::curlshUnlock(CURL *handle, curl_lock_data data, void *userdata)
{
  if ( (unsigned int)(data - 2) <= 3 && handle && userdata )
  {
    if ( byte_2A13278 )
      FLog::FastLog(
        byte_2A13278,
        "Unlocking mutex for data(%d) on CURL handle %p",
        (const void *)(unsigned int)data,
        handle,
        0);
    boost::mutex::unlock((boost::mutex *)userdata + data - 2);
  }
}


// Address: 0x12a4230 | Name: _ZN3RBX7RbxCurl15getCurlStrerrorE10CURLSHcode
// attributes: thunk
const char *__fastcall RBX::RbxCurl::getCurlStrerror(CURLSHcode code)
{
  return curl_share_strerror(code);
}


// Address: 0x12a4360 | Name: _ZN3RBX7RbxCurlD2Ev
void __fastcall RBX::RbxCurl::~RbxCurl(RBX::RbxCurl *this)
{
  CURLMcode v1; // ebp
  FLog::Channel v2; // r15
  const char *v3; // rax
  CURLSHcode v4; // ebp
  CURLSHcode v5; // ebp
  CURLSHcode v6; // ebp
  CURLSHcode v7; // ebp
  FLog::Channel v8; // r15
  const char *v9; // rax
  __int64 v10; // r12
  __int64 v11; // rax
  pthread_mutex_t *v12; // rbp
  FLog::Channel v13; // r15
  const char *v14; // rax
  const char *v15; // rax
  FLog::Channel v16; // r15
  const char *v17; // rax
  const char *v18; // rax
  FLog::Channel v19; // r15
  const char *v20; // rax
  const char *v21; // rax

  std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *>>>::destroy(
    &this->curlmActive.__tree_,
    (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__node_pointer)this->curlmActive.__tree_.__pair1_.__value_.__left_);
  this->curlmActive.__tree_.__begin_node_ = &this->curlmActive.__tree_.__pair1_.__value_;
  *(_OWORD *)&this->curlmActive.__tree_.__pair1_.__value_.__left_ = 0;
  v1 = curl_multi_cleanup(this->curlm_);
  if ( v1 )
  {
    v2 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v3 = curl_multi_strerror(v1);
      FLog::FastLogFormatted(v2, "HttpRequestCurl curl error:%d op:%s msg:%s", v1, "curl_multi_cleanup", v3);
    }
  }
  else if ( byte_2A13278 )
  {
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "curl_multi_cleanup");
  }
  v4 = curl_share_setopt(this->curlsh_, CURLSHOPT_LOCKFUNC, 0);
  if ( v4 )
  {
    v13 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v14 = curl_share_strerror(v4);
      FLog::FastLogFormatted(v13, "HttpRequestCurl curl error:%d op:%s msg:%s", v4, "CURLSHOPT_LOCKFUNC", v14);
    }
    v15 = curl_share_strerror(v4);
    RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", v4, "CURLSHOPT_LOCKFUNC", v15);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_LOCKFUNC");
  v5 = curl_share_setopt(this->curlsh_, CURLSHOPT_UNLOCKFUNC, 0);
  if ( v5 )
  {
    v16 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v17 = curl_share_strerror(v5);
      FLog::FastLogFormatted(v16, "HttpRequestCurl curl error:%d op:%s msg:%s", v5, "CURLSHOPT_UNLOCKFUNC", v17);
    }
    v18 = curl_share_strerror(v5);
    RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", v5, "CURLSHOPT_UNLOCKFUNC", v18);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_UNLOCKFUNC");
  v6 = curl_share_setopt(this->curlsh_, CURLSHOPT_USERDATA, 0);
  if ( v6 )
  {
    v19 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v20 = curl_share_strerror(v6);
      FLog::FastLogFormatted(v19, "HttpRequestCurl curl error:%d op:%s msg:%s", v6, "CURLSHOPT_USERDATA", v20);
    }
    v21 = curl_share_strerror(v6);
    RBX::throw_runtime_error("HttpRequestCurl curl error:%d op:%s msg:%s", v6, "CURLSHOPT_USERDATA", v21);
  }
  if ( byte_2A13278 )
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "CURLSHOPT_USERDATA");
  v7 = curl_share_cleanup(this->curlsh_);
  if ( v7 )
  {
    v8 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v9 = curl_share_strerror(v7);
      FLog::FastLogFormatted(v8, "HttpRequestCurl curl error:%d op:%s msg:%s", v7, "curl_share_cleanup", v9);
    }
  }
  else if ( byte_2A13278 )
  {
    FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl curl op:%s", "curl_share_cleanup");
  }
  curl_global_cleanup();
  v10 = qword_2A13650;
  if ( qword_2A13650 )
  {
    v11 = *(_QWORD *)(qword_2A13650 - 8);
    if ( v11 )
    {
      v12 = (pthread_mutex_t *)(qword_2A13650 + 40 * v11);
      do
      {
        --v12;
        while ( pthread_mutex_destroy(v12) == 4 )
          ;
      }
      while ( v12 != (pthread_mutex_t *)v10 );
    }
    operator delete[]((void *)(v10 - 8));
    qword_2A13650 = 0;
  }
  std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *>>>::destroy(
    &this->curlmWsConnected.__tree_,
    (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__node_pointer)this->curlmWsConnected.__tree_.__pair1_.__value_.__left_);
  std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *>>>::destroy(
    &this->curlmActive.__tree_,
    (std::__tree<std::__value_type<Curl_easy *,Curl_multi *>,std::__map_value_compare<Curl_easy *,std::__value_type<Curl_easy *,Curl_multi *>,std::less<Curl_easy *>,true>,std::allocator<std::__value_type<Curl_easy *,Curl_multi *> > >::__node_pointer)this->curlmActive.__tree_.__pair1_.__value_.__left_);
  while ( pthread_mutex_destroy(&this->curlm_mx_.m) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->mx[3].m) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->mx[2].m) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->mx[1].m) == 4 )
    ;
  while ( pthread_mutex_destroy((pthread_mutex_t *)this) == 4 )
    ;
}


// Address: 0x12a47e0 | Name: _ZN3RBX7RbxCurl15getCurlStrerrorE9CURLMcode
// attributes: thunk
const char *__fastcall RBX::RbxCurl::getCurlStrerror(CURLMcode code)
{
  return curl_multi_strerror(code);
}


// Address: 0x12a47f0 | Name: _ZN3RBX7RbxCurl8logErrorI9CURLMcodeEEbPvPKcT_b
__int64 __fastcall RBX::RbxCurl::logError<CURLMcode>(const void *a1, const char *a2, CURLMcode a3, char a4)
{
  unsigned int v4; // ebx
  FLog::Channel v7; // bl
  const char *v8; // rax
  const char *CurlStrerror; // rax

  if ( a3 )
  {
    v7 = byte_2A34BBC;
    if ( byte_2A34BBC )
    {
      v8 = curl_multi_strerror(a3);
      FLog::FastLogFormatted(v7, "HttpRequestCurl(%p) curl error:%d op:%s msg:%s", a1, a3, a2, v8);
    }
    LOBYTE(v4) = 1;
    if ( a4 )
    {
      CurlStrerror = RBX::RbxCurl::getCurlStrerror(a3);
      RBX::throw_runtime_error("HttpRequestCurl(%p) curl error:%d op:%s msg:%s", a1, a3, a2, CurlStrerror);
    }
  }
  else
  {
    v4 = 0;
    if ( byte_2A13278 )
      FLog::FastLogFormatted(byte_2A13278, "HttpRequestCurl(%p) curl op:%s", a1, a2);
  }
  return v4;
}


// Address: 0x12a48a0 | Name: _ZN3RBX7RbxCurl12fromCurlCodeE8CURLcode
RBX::HttpErrorCode __fastcall RBX::RbxCurl::fromCurlCode(CURLcode c)
{
  RBX::HttpErrorCode result; // eax

  switch ( c )
  {
    case CURLE_UNSUPPORTED_PROTOCOL:
    case CURLE_URL_MALFORMAT:
      result = RBX::HttpErrorCode::HttpError_InvalidUrl;
      break;
    case CURLE_COULDNT_RESOLVE_HOST:
      result = RBX::HttpErrorCode::HttpError_DnsResolve;
      break;
    case CURLE_COULDNT_CONNECT:
      result = RBX::HttpErrorCode::HttpError_ConnectFail;
      break;
    case CURLE_OUT_OF_MEMORY:
      result = RBX::HttpErrorCode::HttpError_OutOfMemory;
      break;
    case CURLE_OPERATION_TIMEDOUT:
      result = RBX::HttpErrorCode::HttpError_Timedout;
      break;
    case CURLE_SSL_CONNECT_ERROR:
      result = RBX::HttpErrorCode::HttpError_SslConnectFail;
      break;
    case CURLE_TOO_MANY_REDIRECTS:
      result = RBX::HttpErrorCode::HttpError_TooManyRedirects;
      break;
    case CURLE_SEND_ERROR:
    case CURLE_RECV_ERROR:
      c = CURLE_WEIRD_SERVER_REPLY;
      goto LABEL_4;
    default:
LABEL_4:
      result = c;
      break;
  }
  return result;
}


// Address: 0x12a4900 | Name: _ZN3RBX7RbxCurl15getCurlStrerrorE8CURLcode
// attributes: thunk
const char *__fastcall RBX::RbxCurl::getCurlStrerror(CURLcode code)
{
  return curl_easy_strerror(code);
}


// Address: 0x12a4910 | Name: _GLOBAL__sub_I_HttpRequestCurl.cpp
void __cdecl GLOBAL__sub_I_HttpRequestCurl_cpp()
{
  char *v0; // rax
  char *v1; // rax
  char *v2; // rax

  qword_2A13580 = (__int64)boost::system::generic_category();
  qword_2A13588 = (__int64)boost::system::generic_category();
  qword_2A13590 = (__int64)boost::system::system_category();
  dword_2A1359C = FLog::RegisterInt("HttpCurlDeepErrorReportingCount", &dword_2A13598, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A135A0 = 0;
  qword_2A135B0 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A135A0, &dso_handle);
  dword_2A135B8 = FLog::RegisterString(
                    "HttpCurlProxyHostAndPort",
                    (std::string *)&xmmword_2A135A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A135BC = FLog::RegisterInt("HttpCurlConnectionCacheSize", &dword_285B3B8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A135C0.value = 0;
  stru_2A135C0.name = "HttpTcpKeepalive";
  dword_2A135D0 = FLog::RegisterFlag("HttpTcpKeepalive", &stru_2A135C0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A135D4 = FLog::RegisterInt("HttpConnMaxAge", &dword_285B3D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A135D8.value = 0;
  stru_2A135D8.name = "UseTLSv1_2_a";
  dword_2A135E8 = FLog::RegisterFlag("UseTLSv1_2_a", &stru_2A135D8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A135F0.value = 0;
  stru_2A135F0.name = "DebugCurlOption12";
  dword_2A13600 = FLog::RegisterFlag("DebugCurlOption12", &stru_2A135F0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A13608.value = 0;
  stru_2A13608.name = "DebugCurlOption22";
  dword_2A13618 = FLog::RegisterFlag("DebugCurlOption22", &stru_2A13608, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A13620.value = 0;
  stru_2A13620.name = "DebugCurlOption32";
  dword_2A13630 = FLog::RegisterFlag("DebugCurlOption32", &stru_2A13620, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A13638.value = 0;
  stru_2A13638.name = "DebugCurlOption42";
  dword_2A13648 = FLog::RegisterFlag("DebugCurlOption42", &stru_2A13638, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A13658 = 0;
  qword_2A13668 = 0;
  v0 = (char *)operator new(0x3Cu);
  *(_QWORD *)&xmmword_2A13658 = v0;
  qword_2A13668 = (__int64)(v0 + 60);
  *(_QWORD *)v0 = 0xFF0000007F000000LL;
  v0[8] = 8;
  *(_QWORD *)(v0 + 12) = 0xFF0000000A000000LL;
  v0[20] = 8;
  *((_QWORD *)v0 + 3) = 0xFFF00000AC100000LL;
  v0[32] = 12;
  *(_QWORD *)(v0 + 36) = 0xFFFF0000C0A80000LL;
  v0[44] = 16;
  *((_QWORD *)v0 + 6) = 0xFFFF0000A9FE0000LL;
  v0[56] = 16;
  *((_QWORD *)&xmmword_2A13658 + 1) = v0 + 60;
  __cxa_atexit((void (*)(void *))std::__vector_base<RBX::IpV4Subnet>::~__vector_base, &xmmword_2A13658, &dso_handle);
  xmmword_2A13670 = 0;
  qword_2A13680 = 0;
  v1 = (char *)operator new(0x39u);
  *(_QWORD *)&xmmword_2A13670 = v1;
  qword_2A13680 = (__int64)(v1 + 57);
  *(_OWORD *)v1 = xmmword_3E95C0;
  *((_WORD *)v1 + 8) = 4224;
  v1[18] = -1;
  *(_OWORD *)(v1 + 19) = xmmword_3E49E0;
  *(_WORD *)(v1 + 35) = 263;
  v1[37] = -2;
  *(_OWORD *)(v1 + 38) = xmmword_3E4D60;
  *((_WORD *)v1 + 27) = 522;
  v1[56] = -64;
  *((_QWORD *)&xmmword_2A13670 + 1) = v1 + 57;
  __cxa_atexit((void (*)(void *))std::__vector_base<RBX::IpV6Subnet>::~__vector_base, &xmmword_2A13670, &dso_handle);
  xmmword_2A13688 = 0;
  qword_2A13698 = 0;
  v2 = (char *)operator new(0x4Cu);
  *(_QWORD *)&xmmword_2A13688 = v2;
  qword_2A13698 = (__int64)(v2 + 76);
  *(_OWORD *)v2 = xmmword_3EADF0;
  *((_WORD *)v2 + 8) = 3168;
  v2[18] = -1;
  *(_OWORD *)(v2 + 19) = xmmword_3E8590;
  *(_WORD *)(v2 + 35) = 3168;
  v2[37] = -1;
  *(_OWORD *)(v2 + 38) = xmmword_3EAB80;
  *((_WORD *)v2 + 27) = 3168;
  v2[56] = -1;
  *(_OWORD *)(v2 + 57) = 0;
  *(_WORD *)(v2 + 73) = 3168;
  v2[75] = -1;
  *((_QWORD *)&xmmword_2A13688 + 1) = v2 + 76;
  __cxa_atexit((void (*)(void *))std::__vector_base<RBX::IpV6Subnet>::~__vector_base, &xmmword_2A13688, &dso_handle);
}


