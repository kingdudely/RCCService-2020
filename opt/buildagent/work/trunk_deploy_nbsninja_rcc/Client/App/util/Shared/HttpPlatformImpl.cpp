// Address: 0x1b49f10 | Name: _ZN3RBX16HttpPlatformImpl4initENS_23HttpCookieSharingPolicyE
void __fastcall RBX::HttpPlatformImpl::init(RBX::HttpCookieSharingPolicy cookieSharingPolicy)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-18h] BYREF

  if ( !(_BYTE)byte_2A81898 )
  {
    if ( __cxa_guard_acquire(&byte_2A81898) )
    {
      boost::mutex::mutex(&stru_2A81870);
      __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &stru_2A81870, &dso_handle);
      __cxa_guard_release(&byte_2A81898);
    }
  }
  v1.m = &stru_2A81870;
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  RBX::HttpCache::HttpRedirectCache::reset(1);
  if ( byte_2A81850 )
  {
    if ( !v1.is_locked )
      return;
  }
  else
  {
    dword_2A81854 = cookieSharingPolicy;
    RBX::RbxCurl_init();
    byte_2A81850 = 1;
    if ( !v1.is_locked )
      return;
  }
  boost::mutex::unlock(v1.m);
}


// Address: 0x1b4a010 | Name: _ZN3RBX16HttpPlatformImpl8setProxyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEt
void __fastcall RBX::HttpPlatformImpl::setProxy(const std::string *host, unsigned __int16 port)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)&xmmword_2A81858, (int)host, v2, v3, v4, v5);
  word_2A818A0 = port;
}


// Address: 0x1b4a030 | Name: _ZN3RBX16HttpPlatformImpl8getProxyERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERt
void __fastcall RBX::HttpPlatformImpl::getProxy(std::string *host, unsigned __int16 *port)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9

  std::string::operator=((soap *)host, (int)&xmmword_2A81858, v2, v3, v4, v5);
  *port = word_2A818A0;
}


// Address: 0x1b4a050 | Name: _ZN3RBX16HttpPlatformImpl21getCachedResponseCodeERNS0_14HttpReqOptionsEPKcS4_
int __fastcall RBX::HttpPlatformImpl::getCachedResponseCode(
        RBX::HttpPlatformImpl::HttpReqOptions *options,
        const char *expectedType,
        const char *accept)
{
  int v3; // ebp
  const char *v5; // rbx
  size_t v6; // rax
  size_t v7; // r15
  char *v8; // r12
  size_t v9; // rbp
  size_t v10; // rax
  size_t v11; // rbx
  char *v12; // r15
  size_t v13; // rbp
  int v14; // eax
  int v15; // r13d
  int v16; // ecx
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // rbx
  __int128 dest; // [rsp+0h] [rbp-D8h] BYREF
  void *v21; // [rsp+10h] [rbp-C8h]
  int v22[4]; // [rsp+20h] [rbp-B8h] BYREF
  void *v23; // [rsp+30h] [rbp-A8h]
  __int128 v24; // [rsp+40h] [rbp-98h] BYREF
  void *ptr; // [rsp+50h] [rbp-88h]
  __int128 v26; // [rsp+60h] [rbp-78h] BYREF
  void *v27; // [rsp+70h] [rbp-68h]
  char v28; // [rsp+78h] [rbp-60h]
  void *v29; // [rsp+88h] [rbp-50h]
  char v30; // [rsp+90h] [rbp-48h]
  void *v31; // [rsp+A0h] [rbp-38h]

  v3 = -1;
  if ( !*((_DWORD *)options + 8) || *((_QWORD *)options + 7) )
    return v3;
  v5 = expectedType;
  RBX::HttpPlatformImpl::sanitizeUrl((__int64)&v24, *(unsigned __int8 **)options);
  if ( !expectedType )
    v5 = (const char *)&uri_string;
  dest = 0;
  v21 = 0;
  v6 = strlen(v5);
  if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_48;
  }
  v7 = v6;
  if ( v6 >= 0x17 )
  {
    v9 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v8 = (char *)operator new(v9);
    v21 = v8;
    *(_QWORD *)&dest = v9 | 1;
    *((_QWORD *)&dest + 1) = v7;
    goto LABEL_10;
  }
  LOBYTE(dest) = 2 * v6;
  v8 = (char *)&dest + 1;
  if ( v6 )
LABEL_10:
    memcpy(v8, v5, v7);
  if ( !stru_2A1BCD8.value )
    accept = (const char *)&uri_string;
  v8[v7] = 0;
  *(_OWORD *)v22 = 0;
  v23 = 0;
  v10 = strlen(accept);
  if ( v10 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_48:
    std::__basic_string_common<true>::__throw_length_error(v22);
    v19 = v18;
    if ( (dest & 1) != 0 )
    {
      operator delete(v21);
      if ( (v24 & 1) == 0 )
        goto LABEL_53;
    }
    else if ( (v24 & 1) == 0 )
    {
LABEL_53:
      _Unwind_Resume(v19);
    }
    operator delete(ptr);
    goto LABEL_53;
  }
  v11 = v10;
  if ( v10 >= 0x17 )
  {
    v13 = (v10 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v12 = (char *)operator new(v13);
    v23 = v12;
    *(_QWORD *)v22 = v13 | 1;
    *(_QWORD *)&v22[2] = v11;
    goto LABEL_18;
  }
  LOBYTE(v22[0]) = 2 * v10;
  v12 = (char *)v22 + 1;
  if ( v10 )
LABEL_18:
    memcpy(v12, accept, v11);
  v12[v11] = 0;
  RBX::HttpTarget::HttpTarget(
    (RBX::HttpTarget *)&v26,
    (const std::string *)&v24,
    (const std::string *)&dest,
    (const std::string *)v22);
  if ( (v22[0] & 1) != 0 )
  {
    operator delete(v23);
    if ( (dest & 1) == 0 )
    {
LABEL_21:
      if ( (v24 & 1) == 0 )
        goto LABEL_23;
      goto LABEL_22;
    }
  }
  else if ( (dest & 1) == 0 )
  {
    goto LABEL_21;
  }
  operator delete(v21);
  if ( (v24 & 1) != 0 )
LABEL_22:
    operator delete(ptr);
LABEL_23:
  v22[0] = -1;
  if ( dword_285B300 >= -1 )
  {
    v14 = 0;
    while ( 1 )
    {
      v15 = v14;
      dest = 0;
      v21 = 0;
      if ( !RBX::HttpCache::HttpRedirectCache::get((const RBX::HttpTarget *)&v26, (std::string *)&dest) )
      {
        if ( !RBX::HttpCache::openFromCache((const RBX::HttpTarget *)&v26, v22, 0, (std::string *)&dest, 0) )
          break;
        if ( (unsigned int)(v22[0] - 301) > 7 )
          break;
        v16 = 199;
        if ( !_bittest(&v16, v22[0] - 301) )
          break;
      }
      ptr = v27;
      v24 = v26;
      v26 = dest;
      v27 = v21;
      dest = v24;
      v21 = ptr;
      if ( (v24 & 1) != 0 )
        operator delete(v21);
      v14 = v15 + 1;
      if ( dword_285B300 != -1 && v15 >= dword_285B300 )
        goto LABEL_39;
    }
    if ( (dest & 1) != 0 )
      operator delete(v21);
  }
LABEL_39:
  v3 = v22[0];
  if ( (v30 & 1) == 0 )
  {
    if ( (v28 & 1) == 0 )
      goto LABEL_41;
LABEL_45:
    operator delete(v29);
    if ( (v26 & 1) == 0 )
      return v3;
    goto LABEL_42;
  }
  operator delete(v31);
  if ( (v28 & 1) != 0 )
    goto LABEL_45;
LABEL_41:
  if ( (v26 & 1) != 0 )
LABEL_42:
    operator delete(v27);
  return v3;
}


// Address: 0x1b4a450 | Name: _GLOBAL__sub_I_HttpPlatformImpl.cpp
void __cdecl GLOBAL__sub_I_HttpPlatformImpl_cpp()
{
  qword_2A81838 = (__int64)boost::system::generic_category();
  qword_2A81840 = (__int64)boost::system::generic_category();
  qword_2A81848 = (__int64)boost::system::system_category();
  xmmword_2A81858 = 0;
  qword_2A81868 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A81858, &dso_handle);
}


