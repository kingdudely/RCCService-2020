// Address: 0x20ee440 | Name: _ZN3RBX11AsyncResult12returnResultENS_17HttpRequestResultE
void __fastcall RBX::AsyncResult::returnResult(RBX::AsyncResult *this, RBX::HttpRequestResult reqResult)
{
  if ( reqResult == RBX::HttpRequestResult::Http_Failed )
  {
    *(_DWORD *)this = 2;
  }
  else if ( reqResult == RBX::HttpRequestResult::Http_Waiting && *(_DWORD *)this == 1 )
  {
    *(_DWORD *)this = 0;
  }
}


// Address: 0x20ee460 | Name: _ZN3RBX11AsyncResult16returnWaitingForEPNS_24CacheableContentProviderERKNS_9ContentIdE
void __fastcall RBX::AsyncResult::returnWaitingFor(
        RBX::AsyncResult *this,
        RBX::CacheableContentProvider *provider,
        const RBX::ContentId *id)
{
  RBX::CacheableContentProvider **v4; // rdi
  RBX::CacheableContentProvider *v5; // [rsp+0h] [rbp-28h] BYREF
  _BYTE v6[16]; // [rsp+8h] [rbp-20h] BYREF
  void *ptr; // [rsp+18h] [rbp-10h]

  if ( *(_DWORD *)this == 1 )
    *(_DWORD *)this = 0;
  v5 = provider;
  RBX::CacheableContentProvider::getFormattedId(
    (RBX::CacheableContentProvider *)v6,
    (const RBX::ContentId **)provider,
    (__int64)id);
  v4 = (RBX::CacheableContentProvider **)*((_QWORD *)this + 2);
  if ( v4 == *((RBX::CacheableContentProvider ***)this + 3) )
  {
    std::vector<RBX::AsyncResult::Dependency>::__push_back_slow_path<RBX::AsyncResult::Dependency const&>(
      (RBX::AsyncResult *)((char *)this + 8),
      (const RBX::AsyncResult::Dependency *)&v5);
    if ( (v6[0] & 1) == 0 )
      return;
    goto LABEL_7;
  }
  *v4 = v5;
  std::string::basic_string(v4 + 1, v6);
  *((_QWORD *)this + 2) += 32LL;
  if ( (v6[0] & 1) != 0 )
LABEL_7:
    operator delete(ptr);
}


// Address: 0x20ee4f0 | Name: _ZN3RBX11AsyncResult21isNewContentAvailableERKNS0_10DependencyE
bool __fastcall RBX::AsyncResult::isNewContentAvailable(const RBX::AsyncResult::Dependency *d)
{
  return RBX::CacheableContentProvider::hasContentOrFailed(
           *(RBX::CacheableContentProvider **)d,
           (const RBX::AsyncResult::Dependency *)((char *)d + 8));
}


// Address: 0x20ee800 | Name: _GLOBAL__sub_I_AsyncResult.cpp
void __cdecl GLOBAL__sub_I_AsyncResult_cpp()
{
  qword_2AD58F0 = (__int64)boost::system::generic_category();
  qword_2AD58F8 = (__int64)boost::system::generic_category();
  qword_2AD5900 = (__int64)boost::system::system_category();
}


