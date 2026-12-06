// Address: 0x183a020 | Name: _ZN3RBX17HttpRbxApiService14HttpApiRequestC2ERKS1_
void __fastcall RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest(
        RBX::HttpRbxApiService::HttpApiRequest *this,
        const RBX::HttpRbxApiService::HttpApiRequest *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  RBX::Http::Http(this, a2);
  *((_BYTE *)this + 136) = *((_BYTE *)a2 + 136);
  std::string::basic_string((char *)this + 144, (char *)a2 + 144);
  std::string::basic_string((char *)this + 168, (char *)a2 + 168);
  std::string::basic_string((char *)this + 192, (char *)a2 + 192);
  *((_BYTE *)this + 216) = *((_BYTE *)a2 + 216);
  std::string::basic_string((char *)this + 224, (char *)a2 + 224);
  *((_QWORD *)this + 31) = *((_QWORD *)a2 + 31);
  *((_QWORD *)this + 32) = 0;
  v2 = *((_QWORD *)a2 + 32);
  if ( v2 )
  {
    *((_QWORD *)this + 32) = v2;
    if ( (v2 & 1) != 0 )
    {
      *((_QWORD *)this + 35) = *((_QWORD *)a2 + 35);
      *(_OWORD *)((char *)this + 264) = *(_OWORD *)((char *)a2 + 264);
    }
    else
    {
      (*(void (__fastcall **)(char *, char *, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)a2 + 264,
        (char *)this + 264,
        0);
    }
  }
  *((_QWORD *)this + 36) = 0;
  v3 = *((_QWORD *)a2 + 36);
  if ( v3 )
  {
    *((_QWORD *)this + 36) = v3;
    if ( (v3 & 1) != 0 )
    {
      *((_QWORD *)this + 39) = *((_QWORD *)a2 + 39);
      *(_OWORD *)((char *)this + 296) = *(_OWORD *)((char *)a2 + 296);
    }
    else
    {
      (*(void (__fastcall **)(char *, char *, _QWORD))(v3 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)a2 + 296,
        (char *)this + 296,
        0);
    }
  }
}


// Address: 0x183a2a0 | Name: _ZN3RBX17HttpRbxApiService14HttpApiRequestD2Ev
void __fastcall RBX::HttpRbxApiService::HttpApiRequest::~HttpApiRequest(RBX::HttpRbxApiService::HttpApiRequest *this)
{
  __int64 v1; // rax
  void (__fastcall *v2)(char *, char *, __int64); // rax
  __int64 v3; // rax
  void (__fastcall *v4)(char *, char *, __int64); // rax

  v1 = *((_QWORD *)this + 36);
  if ( v1 )
  {
    if ( (v1 & 1) == 0 )
    {
      v2 = *(void (__fastcall **)(char *, char *, __int64))(v1 & 0xFFFFFFFFFFFFFFFELL);
      if ( v2 )
        v2((char *)this + 296, (char *)this + 296, 2);
    }
    *((_QWORD *)this + 36) = 0;
  }
  v3 = *((_QWORD *)this + 32);
  if ( v3 )
  {
    if ( (v3 & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(char *, char *, __int64))(v3 & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4((char *)this + 264, (char *)this + 264, 2);
    }
    *((_QWORD *)this + 32) = 0;
  }
  if ( (*((_BYTE *)this + 224) & 1) != 0 )
  {
    operator delete(*((void **)this + 30));
    if ( (*((_BYTE *)this + 192) & 1) == 0 )
    {
LABEL_13:
      if ( (*((_BYTE *)this + 168) & 1) == 0 )
        goto LABEL_14;
      goto LABEL_21;
    }
  }
  else if ( (*((_BYTE *)this + 192) & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(*((void **)this + 26));
  if ( (*((_BYTE *)this + 168) & 1) == 0 )
  {
LABEL_14:
    if ( (*((_BYTE *)this + 144) & 1) == 0 )
      goto LABEL_15;
    goto LABEL_22;
  }
LABEL_21:
  operator delete(*((void **)this + 23));
  if ( (*((_BYTE *)this + 144) & 1) == 0 )
  {
LABEL_15:
    if ( (*((_BYTE *)this + 104) & 1) == 0 )
      goto LABEL_17;
    goto LABEL_16;
  }
LABEL_22:
  operator delete(*((void **)this + 20));
  if ( (*((_BYTE *)this + 104) & 1) != 0 )
LABEL_16:
    operator delete(*((void **)this + 15));
LABEL_17:
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56));
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    operator delete(*((void **)this + 5));
}


// Address: 0x183ad40 | Name: _ZN3RBX17HttpRbxApiService14HttpApiRequestC2Ev
void __fastcall RBX::HttpRbxApiService::HttpApiRequest::HttpApiRequest(RBX::HttpRbxApiService::HttpApiRequest *this)
{
  RBX::Http::Http(this, RBX::HttpRequestType::Http_RequestDefault);
  *((_OWORD *)this + 14) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_DWORD *)this + 63) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_OWORD *)this + 9) = 0;
  *((_QWORD *)this + 26) = 0;
  std::string::assign((char *)this + 168, &uri_string);
  std::string::assign((char *)this + 192, &uri_string);
  std::string::assign((char *)this + 144, &uri_string);
  *((_BYTE *)this + 216) = 1;
  *((_BYTE *)this + 136) = 0;
  std::string::assign((char *)this + 224, &uri_string);
  *((_DWORD *)this + 62) = 0;
  *((_BYTE *)this + 48) = 0;
}


// Address: 0x183b3b0 | Name: _ZN3RBX17HttpRbxApiService26HttpRequestExecutionPolicyD2Ev
void __fastcall RBX::HttpRbxApiService::HttpRequestExecutionPolicy::~HttpRequestExecutionPolicy(
        RBX::HttpRbxApiService::HttpRequestExecutionPolicy *this)
{
  ;
}


// Address: 0x183b3c0 | Name: _ZN3RBX17HttpRbxApiService33DefaultHttpRequestExecutionPolicyD0Ev
// Alternative name is 'j__ZdlPv_909'
// attributes: thunk
void __fastcall RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy::~DefaultHttpRequestExecutionPolicy(
        RBX::HttpRbxApiService::DefaultHttpRequestExecutionPolicy *this)
{
  operator delete(this);
}


// Address: 0x1841460 | Name: _ZN3RBX17HttpRbxApiService14HttpApiRequestaSERKS1_
RBX::HttpRbxApiService::HttpApiRequest *__fastcall RBX::HttpRbxApiService::HttpApiRequest::operator=(
        RBX::HttpRbxApiService::HttpApiRequest *this,
        const RBX::HttpRbxApiService::HttpApiRequest *a2)
{
  int v2; // edx
  void *v3; // rcx
  size_t v4; // r8
  const void *v5; // r9
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  int v10; // edx
  void *v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int v18; // edx
  void *v19; // rcx
  size_t v20; // r8
  const void *v21; // r9
  int v22; // edx
  void *v23; // rcx
  size_t v24; // r8
  const void *v25; // r9

  *((_BYTE *)this + 18) = *((_BYTE *)a2 + 18);
  *((_WORD *)this + 8) = *((_WORD *)a2 + 8);
  *(_OWORD *)this = *(_OWORD *)a2;
  std::string::operator=((soap *)((char *)this + 24), (_DWORD)a2 + 24, v2, v3, v4, v5);
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  if ( a2 != this )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
      (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)this + 56),
      (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)a2 + 56),
      (boost::unordered::detail::false_type)v6);
  std::string::operator=((soap *)((char *)this + 104), (_DWORD)a2 + 104, v6, v7, v8, v9);
  *((_BYTE *)this + 128) = *((_BYTE *)a2 + 128);
  *((_BYTE *)this + 136) = *((_BYTE *)a2 + 136);
  std::string::operator=((soap *)((char *)this + 144), (_DWORD)a2 + 144, v10, v11, v12, v13);
  std::string::operator=((soap *)((char *)this + 168), (_DWORD)a2 + 168, v14, v15, v16, v17);
  std::string::operator=((soap *)((char *)this + 192), (_DWORD)a2 + 192, v18, v19, v20, v21);
  *((_BYTE *)this + 216) = *((_BYTE *)a2 + 216);
  std::string::operator=((soap *)((char *)this + 224), (_DWORD)a2 + 224, v22, v23, v24, v25);
  *((_QWORD *)this + 31) = *((_QWORD *)a2 + 31);
  boost::function<void ()(std::string)>::operator=(
    (boost::function<void (std::string)>_0 *)this + 8,
    (const boost::function<void (std::string)>::self_type *)a2 + 8);
  boost::function<void ()(std::string)>::operator=(
    (boost::function<void (std::string)>_0 *)this + 9,
    (const boost::function<void (std::string)>::self_type *)a2 + 9);
  return this;
}


