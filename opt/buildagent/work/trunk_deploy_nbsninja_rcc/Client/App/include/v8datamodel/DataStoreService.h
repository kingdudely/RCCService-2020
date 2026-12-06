// Address: 0x15dbb00 | Name: _ZNK3RBX16DataStoreService24getEnabledAutomaticRetryEv
bool __fastcall RBX::DataStoreService::getEnabledAutomaticRetry(const RBX::DataStoreService *this)
{
  return this->enabledAutomaticRetry;
}


// Address: 0x15dbb10 | Name: _ZN3RBX16DataStoreService23setEnableAutomaticRetryEb
void __fastcall RBX::DataStoreService::setEnableAutomaticRetry(RBX::DataStoreService *this, bool enable)
{
  this->enabledAutomaticRetry = enable;
}


// Address: 0x15dbc70 | Name: _ZNK3RBX16DataStoreService21isUrlEncodingDisabledEv
bool __fastcall RBX::DataStoreService::isUrlEncodingDisabled(const RBX::DataStoreService *this)
{
  return this->disableUrlEncoding;
}


// Address: 0x15dc640 | Name: _ZN3RBX16DataStoreService11HttpRequestC2ERKS1_
void __fastcall RBX::DataStoreService::HttpRequest::HttpRequest(
        RBX::DataStoreService::HttpRequest *this,
        const RBX::DataStoreService::HttpRequest *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  std::string::basic_string(this, a2);
  std::string::basic_string((char *)this + 24, (char *)a2 + 24);
  std::string::basic_string((char *)this + 48, (char *)a2 + 48);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 18);
  *((_QWORD *)this + 10) = 0;
  v2 = *((_QWORD *)a2 + 10);
  if ( v2 )
  {
    *((_QWORD *)this + 10) = v2;
    if ( (v2 & 1) != 0 )
    {
      *((_QWORD *)this + 13) = *((_QWORD *)a2 + 13);
      *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)a2 + 88);
    }
    else
    {
      (*(void (__fastcall **)(char *, char *, _QWORD))(v2 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)a2 + 88,
        (char *)this + 88,
        0);
    }
  }
  *((_QWORD *)this + 14) = *((_QWORD *)a2 + 14);
  v3 = *((_QWORD *)a2 + 15);
  *((_QWORD *)this + 15) = v3;
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
}


// Address: 0x15dc800 | Name: _ZN3RBX16DataStoreService11HttpRequestD2Ev
void __fastcall RBX::DataStoreService::HttpRequest::~HttpRequest(RBX::DataStoreService::HttpRequest *this)
{
  volatile signed __int32 *v1; // rbx
  __int64 v2; // rax
  void (__fastcall *v3)(char *, char *, __int64); // rax

  v1 = (volatile signed __int32 *)*((_QWORD *)this + 15);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  v2 = *((_QWORD *)this + 10);
  if ( v2 )
  {
    if ( (v2 & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(char *, char *, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3((char *)this + 88, (char *)this + 88, 2);
    }
    *((_QWORD *)this + 10) = 0;
  }
  if ( (*((_BYTE *)this + 48) & 1) != 0 )
  {
    operator delete(*((void **)this + 8));
    if ( (*((_BYTE *)this + 24) & 1) == 0 )
    {
LABEL_12:
      if ( (*(_BYTE *)this & 1) == 0 )
        return;
LABEL_16:
      operator delete(*((void **)this + 2));
      return;
    }
  }
  else if ( (*((_BYTE *)this + 24) & 1) == 0 )
  {
    goto LABEL_12;
  }
  operator delete(*((void **)this + 5));
  if ( (*(_BYTE *)this & 1) != 0 )
    goto LABEL_16;
}


// Address: 0x160b640 | Name: _ZN3RBX16DataStoreService11HttpRequestC2Ev
void __fastcall RBX::DataStoreService::HttpRequest::HttpRequest(RBX::DataStoreService::HttpRequest *this)
{
  boost::posix_time::ptime v1; // rax

  *((_QWORD *)this + 10) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 136) = xmmword_3E85B0;
  v1.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::localtime).time_.time_count_.value_;
  *((boost::posix_time::ptime *)this + 17) = v1;
  *((boost::posix_time::ptime *)this + 18) = v1;
}


