// Address: 0x1284df0 | Name: _ZN3RBX11httpIequalsEPKcS1_m
bool __fastcall RBX::httpIequals(const char *p1, const char *p2, size_t sz)
{
  bool result; // al
  __int64 v4; // r11
  int v5; // r10d
  int v6; // ecx

  result = 1;
  if ( sz )
  {
    v4 = 0;
    while ( 1 )
    {
      v5 = p1[v4] | 0x20;
      if ( (unsigned __int8)(p1[v4] - 65) >= 0x1Au )
        v5 = p1[v4];
      v6 = p2[v4] | 0x20;
      if ( (unsigned __int8)(p2[v4] - 65) >= 0x1Au )
        v6 = p2[v4];
      if ( v5 != v6 )
        break;
      if ( sz == ++v4 )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1284e50 | Name: _ZN3RBX11httpIequalsEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES5_
char __fastcall RBX::httpIequals(boost::string_view s1, boost::string_view s2)
{
  char result; // al
  __int64 v3; // r11
  int v4; // r10d
  int v5; // ecx

  if ( s1.len_ != s2.len_ )
    return 0;
  result = 1;
  if ( s1.len_ )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = s1.ptr_[v3] | 0x20;
      if ( (unsigned __int8)(s1.ptr_[v3] - 65) >= 0x1Au )
        v4 = s1.ptr_[v3];
      v5 = s2.ptr_[v3] | 0x20;
      if ( (unsigned __int8)(s2.ptr_[v3] - 65) >= 0x1Au )
        v5 = s2.ptr_[v3];
      if ( v4 != v5 )
        break;
      if ( s1.len_ == ++v3 )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1284eb0 | Name: _ZN3RBX13getHttpHeaderEN5boost17basic_string_viewIcNSt3__111char_traitsIcEEEES5_
const char *__fastcall RBX::getHttpHeader(boost::string_view headers, boost::string_view header)
{
  const char *result; // rax
  const char *v3; // r10
  const char *ptr; // r8
  const char *v5; // rbx
  __int64 v6; // rbx
  int v7; // r14d
  int v8; // ebp
  size_t v9; // r9
  bool v10; // cf
  _QWORD v11[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( !headers.len_ )
    return 0;
  result = 0;
  if ( headers.len_ > header.len_ && header.len_ )
  {
    result = 0;
    while ( (__int64)headers.len_ >= 2 )
    {
      v3 = &headers.ptr_[headers.len_ - 1];
      if ( v3 == headers.ptr_ )
        break;
      ptr = headers.ptr_;
      while ( 1 )
      {
        while ( 1 )
        {
          v5 = ptr + 1;
          if ( *ptr == 13 )
            break;
          ++ptr;
          if ( v5 == v3 )
            return 0;
        }
        if ( *v5 == 10 )
          break;
        if ( ++ptr == v3 )
          return 0;
      }
      if ( ptr == &headers.ptr_[headers.len_] || ptr - headers.ptr_ == -1 )
        break;
      if ( headers.ptr_[header.len_] == 58 )
      {
        v6 = 0;
        while ( 1 )
        {
          v7 = headers.ptr_[v6] | 0x20;
          if ( (unsigned __int8)(headers.ptr_[v6] - 65) >= 0x1Au )
            v7 = headers.ptr_[v6];
          v8 = header.ptr_[v6] | 0x20;
          if ( (unsigned __int8)(header.ptr_[v6] - 65) >= 0x1Au )
            v8 = header.ptr_[v6];
          if ( v7 != v8 )
            break;
          if ( header.len_ == ++v6 )
          {
            for ( result = &headers.ptr_[header.len_ + 1]; *result == 32 || *result == 9; ++result )
              ;
            return result;
          }
        }
      }
      v9 = ptr - headers.ptr_ + 2;
      v10 = headers.len_ < v9;
      headers.len_ -= v9;
      if ( v10 )
      {
        std::logic_error::logic_error((std::logic_error *)v11, "string_view::substr");
        v11[0] = (char *)&`vtable for'std::out_of_range + 16;
        boost::exception_detail::throw_exception_<std::out_of_range>(
          (const std::out_of_range *)v11,
          "basic_string_view<charT, traits> boost::basic_string_view<char, std::__1::char_traits<char> >::substr(boost::b"
          "asic_string_view::size_type, boost::basic_string_view::size_type) const [charT = char, traits = std::__1::char_traits<char>]",
          "/opt/buildagent/work/Contrib2/boost_1_56_0/include/boost/utility/string_view.hpp",
          192);
      }
      headers.ptr_ = ptr + 2;
      if ( headers.len_ <= header.len_ )
        return result;
    }
    return 0;
  }
  return result;
}


// Address: 0x1285040 | Name: _ZN3RBX21httpClientMaxRequestsEv
int __cdecl RBX::httpClientMaxRequests()
{
  return 2 * dword_285B088;
}


// Address: 0x1285050 | Name: _ZN3RBX33debugHttpClientMaxRequestsPerHostEv
int __cdecl RBX::debugHttpClientMaxRequestsPerHost()
{
  return dword_285B088;
}


// Address: 0x1285060 | Name: _ZN3RBX26debugHttpClientMaxRequestsEv
int __cdecl RBX::debugHttpClientMaxRequests()
{
  return 2 * dword_285B088;
}


// Address: 0x1285070 | Name: _ZN3RBX10HttpClientC2Ev
void __fastcall RBX::HttpClient::HttpClient(RBX::HttpClient *this)
{
  RBX::HttpCache::HttpRedirectCache *v1; // r12

  boost::mutex::mutex((boost::mutex *)this);
  RBX::createRbxCurl();
  *((_QWORD *)this + 7) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *((_QWORD *)this + 8) = (char *)this + 72;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 13) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 14) = (char *)this + 120;
  *((_OWORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 244) = 0;
  *(_OWORD *)((char *)this + 228) = 0;
  *(_OWORD *)((char *)this + 212) = 0;
  *(_OWORD *)((char *)this + 196) = 0;
  *(_OWORD *)((char *)this + 180) = 0;
  *(_OWORD *)((char *)this + 164) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 145) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *((_QWORD *)this + 34) = (char *)this + 280;
  *((_OWORD *)this + 19) = 0;
  *((_QWORD *)this + 37) = (char *)this + 304;
  *(_OWORD *)((char *)this + 328) = 0;
  *((_QWORD *)this + 40) = (char *)this + 328;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  boost::mutex::mutex((boost::mutex *)((char *)this + 376));
  *((_OWORD *)this + 26) = 0;
  *((_QWORD *)this + 54) = 0;
  v1 = (RBX::HttpCache::HttpRedirectCache *)operator new(0x58u);
  RBX::HttpCache::HttpRedirectCache::HttpRedirectCache(v1);
  *((_QWORD *)this + 55) = v1;
  *((_QWORD *)this + 56) = 0;
  boost::make_shared<RBX::HttpCache::HttpCacheAsyncWriter>();
  *((_DWORD *)this + 118) = 0;
  boost::mutex::mutex((boost::mutex *)this + 12);
  *(_OWORD *)((char *)this + 552) = 0;
  *(_OWORD *)((char *)this + 536) = 0;
  *(_OWORD *)((char *)this + 520) = 0;
  *((_QWORD *)this + 71) = (char *)this + 568;
  *((_QWORD *)this + 72) = (char *)this + 568;
  *(_OWORD *)((char *)this + 584) = 0;
  *((_DWORD *)this + 150) = 0;
  *((_BYTE *)this + 618) = 0;
  *((_WORD *)this + 308) = 0;
  *((_QWORD *)this + 76) = 0;
  boost::condition_variable::condition_variable((boost::condition_variable *)((char *)this + 624));
  boost::thread::thread((boost::thread *)((char *)this + 712));
  *((_QWORD *)this + 91) = 0;
  *((_BYTE *)this + 736) = 0;
  *((_OWORD *)this + 51) = 0;
  *(_OWORD *)((char *)this + 792) = 0;
  *(_OWORD *)((char *)this + 776) = 0;
  *(_OWORD *)((char *)this + 760) = 0;
  *(_OWORD *)((char *)this + 744) = 0;
  *((_QWORD *)this + 101) = (char *)this + 816;
  *((_OWORD *)this + 53) = 0;
  *((_OWORD *)this + 52) = 0;
  *((_QWORD *)this + 108) = 0;
  boost::thread::thread((boost::thread *)((char *)this + 872));
}


// Address: 0x1285550 | Name: _ZN3RBX10HttpClientD2Ev
void __fastcall RBX::HttpClient::~HttpClient(RBX::HttpClient *this)
{
  boost::thread *v2; // r15
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  RBX::HttpClient *v9; // rbx
  __int64 v10; // rdx
  RBX::HttpClient *v11; // r15
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rdi
  RBX::HttpCache::HttpRedirectCache *v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rbx
  volatile signed __int32 *v17; // r15
  void *v18; // rdi
  RBX::WsClient *v19; // rbx
  volatile signed __int32 *v20; // rbx

  v2 = (boost::thread *)((char *)this + 872);
  if ( boost::thread::joinable((const boost::thread *)((char *)this + 872)) )
    boost::thread::join(v2);
  boost::thread::detach(v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 110);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 107);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 105);
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  std::__tree<RBX::HttpClient::RequestTimedCallback>::destroy(
    (std::__tree<RBX::HttpClient::RequestTimedCallback> *)((char *)this + 808),
    *((std::__tree<RBX::HttpClient::RequestTimedCallback>::__node_pointer *)this + 102));
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 100);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  std::queue<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>>::~queue((std::queue<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>> *)((char *)this + 744));
  boost::thread::detach((boost::thread *)((char *)this + 712));
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 90);
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 624)) == 4 )
    ;
  while ( pthread_cond_destroy((pthread_cond_t *)((char *)this + 664)) == 4 )
    ;
  if ( *((_QWORD *)this + 73) )
  {
    v8 = *((_QWORD *)this + 71);
    v9 = (RBX::HttpClient *)*((_QWORD *)this + 72);
    v10 = *(_QWORD *)v9;
    *(_QWORD *)(v10 + 8) = *(_QWORD *)(v8 + 8);
    **(_QWORD **)(v8 + 8) = v10;
    *((_QWORD *)this + 73) = 0;
    if ( v9 != (RBX::HttpClient *)((char *)this + 568) )
    {
      do
      {
        v11 = (RBX::HttpClient *)*((_QWORD *)v9 + 1);
        RBX::Analytics::InfluxDb::Points::~Points((RBX::HttpClient *)((char *)v9 + 16));
        operator delete(v9);
        v9 = v11;
      }
      while ( v11 != (RBX::HttpClient *)((char *)this + 568) );
    }
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)this + 12) == 4 )
    ;
  v12 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  v13 = *((_QWORD *)this + 56);
  *((_QWORD *)this + 56) = 0;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  v14 = (RBX::HttpCache::HttpRedirectCache *)*((_QWORD *)this + 55);
  *((_QWORD *)this + 55) = 0;
  if ( v14 )
  {
    RBX::HttpCache::HttpRedirectCache::~HttpRedirectCache(v14);
    operator delete(v14);
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 54);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 53);
  while ( pthread_mutex_destroy((pthread_mutex_t *)((char *)this + 376)) == 4 )
    ;
  std::__tree<RBX::HttpRequestPrio>::destroy(
    (std::__tree<RBX::HttpRequestPrio> *)((char *)this + 320),
    *((std::__tree<RBX::HttpRequestPrio>::__node_pointer *)this + 41));
  std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>>>::destroy(
    (std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *)((char *)this + 296),
    *((std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > >::__node_pointer *)this
    + 38));
  std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272),
    *((std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > >::__node_pointer *)this
    + 35));
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  std::__tree<RBX::HttpRequestPrio>::destroy(
    (std::__tree<RBX::HttpRequestPrio> *)((char *)this + 112),
    *((std::__tree<RBX::HttpRequestPrio>::__node_pointer *)this + 15));
  v15 = *((_QWORD *)this + 11);
  if ( v15 )
  {
    v16 = *((_QWORD *)this + 12);
    if ( v16 == v15 )
    {
      v18 = (void *)*((_QWORD *)this + 11);
    }
    else
    {
      do
      {
        v17 = *(volatile signed __int32 **)(v16 - 8);
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
        v16 -= 16;
      }
      while ( v15 != v16 );
      v18 = (void *)*((_QWORD *)this + 11);
    }
    *((_QWORD *)this + 12) = v15;
    operator delete(v18);
  }
  std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>>>::destroy(
    (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > > *)((char *)this + 64),
    *((std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > >::__node_pointer *)this
    + 9));
  v19 = (RBX::WsClient *)*((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0;
  if ( v19 )
  {
    RBX::WsClient::~WsClient(v19);
    operator delete(v19);
  }
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  while ( pthread_mutex_destroy((pthread_mutex_t *)this) == 4 )
    ;
}


// Address: 0x1285d90 | Name: _ZN3RBX10HttpClient4initERKN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::HttpClient::init(RBX::HttpClient *this, const boost::mutex::scoped_lock *lock)
{
  RBX::HttpClient::startWorkerThread(this, lock);
  if ( !(_BYTE)byte_2A13500 && __cxa_guard_acquire(&byte_2A13500) )
  {
    __cxa_atexit(
      (void (*)(void *))RBX::HttpClient::init(boost::unique_lock<boost::mutex> const&)::HttpClientDestroy::~HttpClientDestroy,
      &stru_2A134FC,
      &dso_handle);
    __cxa_guard_release(&byte_2A13500);
  }
  *((_BYTE *)this + 618) = 1;
}


// Address: 0x1285df0 | Name: _ZN3RBX10HttpClient17startWorkerThreadERKN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::HttpClient::startWorkerThread(RBX::HttpClient *this, const boost::mutex::scoped_lock *lock)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::thread v3[2]; // [rsp+0h] [rbp-28h] BYREF

  *((_BYTE *)this + 736) = 0;
  if ( !boost::thread::joinable((const boost::thread *)((char *)this + 712)) )
  {
    boost::thread::thread<void (RBX::HttpClient::*)(void),RBX::HttpClient*>(
      v3,
      RBX::HttpClient::workerThreadFunction,
      0,
      this);
    boost::thread::operator=((boost::thread *)((char *)this + 712), v3);
    boost::thread::detach(v3);
    pi = v3[0].thread_info.pn.pi_;
    if ( v3[0].thread_info.pn.pi_ )
    {
      if ( !_InterlockedSub(&v3[0].thread_info.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
}


// Address: 0x1285ea0 | Name: _ZZN3RBX10HttpClient4initERKN5boost11unique_lockINS1_5mutexEEEEN17HttpClientDestroyD2Ev
void __fastcall RBX::HttpClient::init(boost::unique_lock<boost::mutex> const&)::HttpClientDestroy::~HttpClientDestroy(
        HttpClientDestroy *this)
{
  RBX::HttpClient::destroy(qword_2A13508);
}


// Address: 0x1285ec0 | Name: _ZN3RBX10HttpClient7destroyEv
void __fastcall RBX::HttpClient::destroy(RBX::HttpClient *this)
{
  volatile signed __int32 *v2; // r14
  char *v3; // rbp
  __m128i si128; // xmm0
  std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer end; // rax
  unsigned __int64 v6; // xmm0_8
  std::__tree_node<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,void *> *v7; // rsi
  __int64 v8; // r13
  void **v9; // r12
  __int64 v10; // rbp
  volatile signed __int32 *v11; // rbx
  void *v12; // rdi
  _QWORD *v13; // rbx
  char *v14; // rbp
  __m128i v15; // xmm0
  std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer v16; // rax
  unsigned __int64 v17; // xmm0_8
  std::__tree_node<RBX::HttpRequestPrio,void *> *v18; // rsi
  char *v19; // rbp
  __m128i v20; // xmm0
  std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer v21; // rax
  unsigned __int64 v22; // xmm0_8
  std::__tree_node<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,void *> *v23; // rsi
  char *v24; // rbp
  __m128i v25; // xmm0
  std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer v26; // rax
  unsigned __int64 v27; // xmm0_8
  std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *v28; // rsi
  char *v29; // rbp
  __m128i v30; // xmm0
  std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer v31; // rax
  unsigned __int64 v32; // xmm0_8
  std::__tree_node<RBX::HttpRequestPrio,void *> *v33; // rsi
  std::true_type v34; // dl
  std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer begin; // rbx
  std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer v36; // r12
  std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> **v37; // rcx
  std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *v38; // rdx
  unsigned __int64 v39; // rax
  std::__deque_base<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>>::size_type v40; // rax
  char *v41; // rbp
  __m128i v42; // xmm0
  std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer v43; // rax
  unsigned __int64 v44; // xmm0_8
  std::__tree_node<RBX::HttpClient::RequestTimedCallback,void *> *v45; // rsi
  volatile signed __int32 *v46; // r14
  volatile signed __int32 *v47; // r14
  boost::thread *v48; // r15
  FLog::Channel v49; // bl
  double v50; // xmm0_8
  std::deque<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>> v51; // [rsp+0h] [rbp-78h] BYREF
  boost::unique_lock<boost::mutex> v52; // [rsp+30h] [rbp-48h] BYREF
  double v53; // [rsp+40h] [rbp-38h]

  v53 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( byte_2A13280 )
    FLog::FastLogFormatted(byte_2A13280, "HttpClient destroy begin");
  RBX::HttpClient::reportCacheStats(this);
  RBX::HttpStatistics::reportImpl((RBX::HttpStatistics *)((char *)this + 480), 1);
  if ( !*((_BYTE *)this + 616) )
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 54);
  v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)this;
  LOBYTE(v51.__map_.__begin_) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v51);
  *((_BYTE *)this + 616) = 1;
  if ( LOBYTE(v51.__map_.__begin_) )
    boost::mutex::unlock((boost::mutex *)v51.__map_.__first_);
  RBX::HttpClient::abortBgRequests(this);
  if ( !RBX::HttpClient::wait(this, dword_285B0B8) )
    RBX::HttpClient::abort(this);
  RBX::HttpClient::stopWorkerThread(this);
  RBX::HttpCache::HttpRedirectCache::reset(0);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 105);
  *((_OWORD *)this + 52) = 0;
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  if ( stru_2A133B8.value )
    rbx::signals::signal_base::disconnectAll((rbx::signals::signal_base *)this + 53);
  v52.m = (boost::mutex *)this;
  v52.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v52);
  *(_OWORD *)&v51.__map_.__begin_ = 0;
  v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
  v3 = (char *)this + 72;
  std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>>>::destroy(
    (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > > *)((char *)this + 64),
    *((std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > >::__node_pointer *)this
    + 9));
  si128 = _mm_load_si128((const __m128i *)&v51);
  *((__m128i *)this + 4) = si128;
  end = v51.__map_.__end_;
  *((_QWORD *)this + 10) = v51.__map_.__end_;
  v6 = _mm_shuffle_epi32(si128, 78).m128i_u64[0];
  v7 = (std::__tree_node<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,void *> *)v6;
  if ( end )
  {
    *(_QWORD *)(v6 + 16) = v3;
    v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
    *(_OWORD *)&v51.__map_.__begin_ = 0;
    v7 = 0;
  }
  else
  {
    *((_QWORD *)this + 8) = v3;
  }
  std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>>>::destroy(
    (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > > *)&v51,
    v7);
  v8 = *((_QWORD *)this + 11);
  if ( v8 )
  {
    v9 = (void **)((char *)this + 88);
    v10 = *((_QWORD *)this + 12);
    if ( v10 == v8 )
    {
      v12 = (void *)*((_QWORD *)this + 11);
    }
    else
    {
      do
      {
        v11 = *(volatile signed __int32 **)(v10 - 8);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v10 -= 16;
      }
      while ( v8 != v10 );
      v12 = *v9;
    }
    v13 = (_QWORD *)((char *)this + 96);
    *((_QWORD *)this + 12) = v8;
    operator delete(v12);
    *(_OWORD *)v9 = 0;
    *((_QWORD *)this + 13) = 0;
  }
  else
  {
    v13 = (_QWORD *)((char *)this + 96);
  }
  *((_QWORD *)this + 11) = 0;
  *v13 = 0;
  *((_QWORD *)this + 13) = 0;
  *(_OWORD *)&v51.__map_.__begin_ = 0;
  v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
  v14 = (char *)this + 120;
  std::__tree<RBX::HttpRequestPrio>::destroy(
    (std::__tree<RBX::HttpRequestPrio> *)((char *)this + 112),
    *((std::__tree<RBX::HttpRequestPrio>::__node_pointer *)this + 15));
  v15 = _mm_load_si128((const __m128i *)&v51);
  *((__m128i *)this + 7) = v15;
  v16 = v51.__map_.__end_;
  *((_QWORD *)this + 16) = v51.__map_.__end_;
  v17 = _mm_shuffle_epi32(v15, 78).m128i_u64[0];
  v18 = (std::__tree_node<RBX::HttpRequestPrio,void *> *)v17;
  if ( v16 )
  {
    *(_QWORD *)(v17 + 16) = v14;
    v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
    *(_OWORD *)&v51.__map_.__begin_ = 0;
    v18 = 0;
  }
  else
  {
    *((_QWORD *)this + 14) = v14;
  }
  std::__tree<RBX::HttpRequestPrio>::destroy((std::__tree<RBX::HttpRequestPrio> *)&v51, v18);
  *(_OWORD *)&v51.__map_.__begin_ = 0;
  v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
  v19 = (char *)this + 304;
  std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>>>::destroy(
    (std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *)((char *)this + 296),
    *((std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > >::__node_pointer *)this
    + 38));
  v20 = _mm_load_si128((const __m128i *)&v51);
  *(__m128i *)((char *)this + 296) = v20;
  v21 = v51.__map_.__end_;
  *((_QWORD *)this + 39) = v51.__map_.__end_;
  v22 = _mm_shuffle_epi32(v20, 78).m128i_u64[0];
  v23 = (std::__tree_node<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,void *> *)v22;
  if ( v21 )
  {
    *(_QWORD *)(v22 + 16) = v19;
    v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
    *(_OWORD *)&v51.__map_.__begin_ = 0;
    v23 = 0;
  }
  else
  {
    *((_QWORD *)this + 37) = v19;
  }
  std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>>>::destroy(
    (std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *)&v51,
    v23);
  *((_OWORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 244) = 0;
  *(_OWORD *)((char *)this + 228) = 0;
  *(_OWORD *)((char *)this + 212) = 0;
  *(_OWORD *)((char *)this + 196) = 0;
  *(_OWORD *)((char *)this + 180) = 0;
  *(_OWORD *)((char *)this + 164) = 0;
  *(_OWORD *)&v51.__map_.__begin_ = 0;
  v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
  v24 = (char *)this + 280;
  std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272),
    *((std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > >::__node_pointer *)this
    + 35));
  v25 = _mm_load_si128((const __m128i *)&v51);
  *((__m128i *)this + 17) = v25;
  v26 = v51.__map_.__end_;
  *((_QWORD *)this + 36) = v51.__map_.__end_;
  v27 = _mm_shuffle_epi32(v25, 78).m128i_u64[0];
  v28 = (std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *)v27;
  if ( v26 )
  {
    *(_QWORD *)(v27 + 16) = v24;
    v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
    *(_OWORD *)&v51.__map_.__begin_ = 0;
    v28 = 0;
  }
  else
  {
    *((_QWORD *)this + 34) = v24;
  }
  std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::destroy(
    (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)&v51,
    v28);
  *(_OWORD *)&v51.__map_.__begin_ = 0;
  v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
  v29 = (char *)this + 328;
  std::__tree<RBX::HttpRequestPrio>::destroy(
    (std::__tree<RBX::HttpRequestPrio> *)((char *)this + 320),
    *((std::__tree<RBX::HttpRequestPrio>::__node_pointer *)this + 41));
  v30 = _mm_load_si128((const __m128i *)&v51);
  *((__m128i *)this + 20) = v30;
  v31 = v51.__map_.__end_;
  *((_QWORD *)this + 42) = v51.__map_.__end_;
  v32 = _mm_shuffle_epi32(v30, 78).m128i_u64[0];
  v33 = (std::__tree_node<RBX::HttpRequestPrio,void *> *)v32;
  if ( v31 )
  {
    *(_QWORD *)(v32 + 16) = v29;
    v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
    *(_OWORD *)&v51.__map_.__begin_ = 0;
    v33 = 0;
  }
  else
  {
    *((_QWORD *)this + 40) = v29;
  }
  std::__tree<RBX::HttpRequestPrio>::destroy((std::__tree<RBX::HttpRequestPrio> *)&v51, v33);
  memset(&v51, 0, sizeof(v51));
  std::deque<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>>::__move_assign(
    (std::deque<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>> *)((char *)this + 744),
    &v51,
    v34);
  begin = v51.__map_.__begin_;
  v36 = v51.__map_.__end_;
  if ( v51.__map_.__end_ != v51.__map_.__begin_ )
  {
    v37 = &v51.__map_.__begin_[v51.__start_ >> 8];
    v38 = &(*v37)[LOBYTE(v51.__start_)];
    while ( &v51.__map_.__begin_[(v51.__size_.__value_ + v51.__start_) >> 8][(unsigned __int8)(LOBYTE(v51.__size_.__value_)
                                                                                             + LOBYTE(v51.__start_))] != v38 )
    {
      if ( (char *)++v38 - (char *)*v37 == 4096 )
      {
        v38 = v37[1];
        ++v37;
      }
    }
  }
  v51.__size_.__value_ = 0;
  v39 = v51.__map_.__end_ - v51.__map_.__begin_;
  if ( v39 >= 3 )
  {
    do
    {
      operator delete(*begin);
      v36 = v51.__map_.__end_;
      begin = v51.__map_.__begin_ + 1;
      v51.__map_.__begin_ = begin;
      v39 = v51.__map_.__end_ - begin;
    }
    while ( v39 > 2 );
  }
  if ( v39 == 1 )
  {
    v40 = 128;
    goto LABEL_52;
  }
  if ( v39 == 2 )
  {
    v40 = 256;
LABEL_52:
    v51.__start_ = v40;
  }
  if ( begin != v36 )
  {
    do
      operator delete(*begin++);
    while ( v36 != begin );
    if ( v51.__map_.__end_ != v51.__map_.__begin_ )
      v51.__map_.__end_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)((char *)v51.__map_.__end_ + (~((char *)(v51.__map_.__end_ - 1) - (char *)v51.__map_.__begin_) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( v51.__map_.__first_ )
    operator delete(v51.__map_.__first_);
  *(_OWORD *)&v51.__map_.__begin_ = 0;
  v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
  v41 = (char *)this + 816;
  std::__tree<RBX::HttpClient::RequestTimedCallback>::destroy(
    (std::__tree<RBX::HttpClient::RequestTimedCallback> *)((char *)this + 808),
    *((std::__tree<RBX::HttpClient::RequestTimedCallback>::__node_pointer *)this + 102));
  v42 = _mm_load_si128((const __m128i *)&v51);
  *(__m128i *)((char *)this + 808) = v42;
  v43 = v51.__map_.__end_;
  *((_QWORD *)this + 103) = v51.__map_.__end_;
  v44 = _mm_shuffle_epi32(v42, 78).m128i_u64[0];
  v45 = (std::__tree_node<RBX::HttpClient::RequestTimedCallback,void *> *)v44;
  if ( v43 )
  {
    *(_QWORD *)(v44 + 16) = v41;
    v51.__map_.__first_ = (std::__split_buffer<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *,std::allocator<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *> *> >::pointer)&v51.__map_.__begin_;
    *(_OWORD *)&v51.__map_.__begin_ = 0;
    v45 = 0;
  }
  else
  {
    *((_QWORD *)this + 101) = v41;
  }
  std::__tree<RBX::HttpClient::RequestTimedCallback>::destroy(
    (std::__tree<RBX::HttpClient::RequestTimedCallback> *)&v51,
    v45);
  v46 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  *(_OWORD *)((char *)this + 456) = 0;
  if ( v46 )
  {
    if ( !_InterlockedSub(v46 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 16LL))(v46);
      if ( !_InterlockedSub(v46 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 24LL))(v46);
    }
  }
  if ( stru_2A133D0.value )
  {
    v47 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    *(_OWORD *)((char *)this + 40) = 0;
  }
  else
  {
    v47 = 0;
  }
  *((_BYTE *)this + 617) = 1;
  if ( v52.is_locked )
    boost::mutex::unlock(v52.m);
  v48 = (boost::thread *)((char *)this + 872);
  if ( boost::thread::joinable(v48) )
    boost::thread::join(v48);
  v49 = byte_2A13280;
  if ( byte_2A13280 )
  {
    v50 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    FLog::FastLogFormatted(v49, "HttpClient destroy end (time:%.2fms)", (v50 - v53) * 1000.0);
  }
  if ( v47 )
  {
    if ( !_InterlockedSub(v47 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
      if ( !_InterlockedSub(v47 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    }
  }
}


// Address: 0x1286600 | Name: _ZN3RBX10HttpClient22reportAccumulatedStatsEb
void __fastcall RBX::HttpClient::reportAccumulatedStats(RBX::HttpClient *this, bool urgent)
{
  RBX::HttpClient::reportCacheStats(this);
  RBX::HttpStatistics::reportImpl((RBX::HttpStatistics *)((char *)this + 480), 1);
}


// Address: 0x1286620 | Name: _ZN3RBX10HttpClient7disableEv
void __fastcall RBX::HttpClient::disable(RBX::HttpClient *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 616) )
    rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 54);
  v1.m = (boost::mutex *)this;
  v1.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v1);
  *((_BYTE *)this + 616) = 1;
  if ( v1.is_locked )
    boost::mutex::unlock(v1.m);
}


// Address: 0x1286680 | Name: _ZN3RBX10HttpClient15abortBgRequestsEv
void __fastcall RBX::HttpClient::abortBgRequests(RBX::HttpClient *this)
{
  volatile signed __int32 *v2; // r14
  __m128i si128; // xmm0
  char *v4; // rcx
  __m128i v5; // xmm1
  unsigned __int64 v6; // rdx
  unsigned __int64 value; // rsi
  _QWORD *v8; // rdi
  unsigned __int64 v9; // xmm0_8
  std::__tree<RBX::HttpClient::RequestTimedCallback> *v10; // rax
  RBX::HttpClient *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  RBX::HttpClient *v14; // rcx
  RBX::HttpClient *v15; // rax
  __int64 v16; // rbx
  bool v17; // zf
  char *v18; // rbx
  char *v19; // r14
  char *v20; // r14
  char *v21; // rbx
  volatile signed __int32 *v22; // r15
  void *v23; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  void *v25; // [rsp+10h] [rbp-68h]
  std::__tree<RBX::HttpClient::RequestTimedCallback> v26; // [rsp+20h] [rbp-58h] BYREF
  boost::unique_lock<boost::mutex> v27; // [rsp+40h] [rbp-38h] BYREF

  *(_OWORD *)ptr = 0;
  v25 = 0;
  *(_OWORD *)&v26.__pair1_.__value_.__left_ = 0;
  v26.__begin_node_ = &v26.__pair1_.__value_;
  v27.m = (boost::mutex *)this;
  v27.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v27);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 107);
  *((_OWORD *)this + 53) = 0;
  si128 = _mm_load_si128((const __m128i *)&v26);
  v4 = (char *)this + 816;
  v5 = _mm_loadu_si128((const __m128i *)((char *)this + 808));
  *(__m128i *)((char *)this + 808) = si128;
  *(__m128i *)&v26.__begin_node_ = v5;
  v6 = *((_QWORD *)this + 103);
  value = v26.__pair3_.__value_;
  *((_QWORD *)this + 103) = v26.__pair3_.__value_;
  v26.__pair3_.__value_ = v6;
  v8 = (_QWORD *)(_mm_shuffle_epi32(si128, 78).m128i_u64[0] + 16);
  v9 = _mm_shuffle_epi32(v5, 78).m128i_u64[0];
  if ( !value )
    v8 = (_QWORD *)((char *)this + 808);
  *v8 = v4;
  v10 = &v26;
  if ( v6 )
    v10 = (std::__tree<RBX::HttpClient::RequestTimedCallback> *)(v9 + 16);
  v10->__begin_node_ = &v26.__pair1_.__value_;
  v11 = (RBX::HttpClient *)*((_QWORD *)this + 8);
  if ( v11 != (RBX::HttpClient *)((char *)this + 72) )
  {
    do
    {
      if ( *(_BYTE *)(*((_QWORD *)v11 + 4) + 326LL) )
      {
        v12 = ptr[1];
        if ( ptr[1] == v25 )
        {
          std::vector<boost::shared_ptr<RBX::HttpResponseImpl>>::__push_back_slow_path<boost::shared_ptr<RBX::HttpResponseImpl> const&>(
            (std::vector<boost::shared_ptr<RBX::HttpResponseImpl>> *)ptr,
            (const boost::shared_ptr<RBX::HttpResponseImpl> *)((char *)v11 + 40));
        }
        else
        {
          *(_QWORD *)ptr[1] = *((_QWORD *)v11 + 5);
          v13 = *((_QWORD *)v11 + 6);
          v12[1] = v13;
          if ( v13 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v13 + 8), 1u);
            v12 = ptr[1];
          }
          ptr[1] = v12 + 2;
        }
      }
      v14 = (RBX::HttpClient *)*((_QWORD *)v11 + 1);
      if ( v14 )
      {
        do
        {
          v15 = v14;
          v14 = *(RBX::HttpClient **)v14;
        }
        while ( v14 );
      }
      else
      {
        v15 = (RBX::HttpClient *)*((_QWORD *)v11 + 2);
        if ( *(RBX::HttpClient **)v15 != v11 )
        {
          v16 = (__int64)v11 + 16;
          do
          {
            v15 = *(RBX::HttpClient **)(*(_QWORD *)v16 + 16LL);
            v17 = *(_QWORD *)v15 == *(_QWORD *)v16;
            v16 = *(_QWORD *)v16 + 16LL;
          }
          while ( !v17 );
        }
      }
      v11 = v15;
    }
    while ( v15 != (RBX::HttpClient *)((char *)this + 72) );
  }
  if ( v27.is_locked )
    boost::mutex::unlock(v27.m);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v18 = (char *)ptr[0];
  v19 = (char *)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      RBX::HttpClient::abort(this, *(RBX::HttpRequest **)(*(_QWORD *)v18 + 168LL));
      v18 += 16;
    }
    while ( v19 != v18 );
  }
  std::__tree<RBX::HttpClient::RequestTimedCallback>::destroy(
    &v26,
    (std::__tree<RBX::HttpClient::RequestTimedCallback>::__node_pointer)v26.__pair1_.__value_.__left_);
  v20 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v21 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v23 = ptr[0];
    }
    else
    {
      do
      {
        v22 = (volatile signed __int32 *)*((_QWORD *)v21 - 1);
        if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
        v21 -= 16;
      }
      while ( v20 != v21 );
      v23 = ptr[0];
    }
    ptr[1] = v20;
    operator delete(v23);
  }
}


// Address: 0x1286a10 | Name: _ZN3RBX10HttpClient4waitEi
bool __fastcall RBX::HttpClient::wait(RBX::HttpClient *this, int timeoutMs)
{
  char v2; // r12
  __int64 v3; // rax
  __int64 v4; // r13
  volatile signed __int32 *v5; // rbp
  int v6; // r15d
  int v7; // r14d
  boost::chrono::system_clock::time_point v8; // rax
  boost::chrono::system_clock::time_point v10; // [rsp+10h] [rbp-48h]
  boost::unique_lock<boost::mutex> v11; // [rsp+18h] [rbp-40h] BYREF

  if ( timeoutMs < 0 )
    v10.d_.rep_ = 0;
  else
    v10.d_.rep_ = boost::chrono::system_clock::now().d_.rep_ + 1000000LL * timeoutMs;
  do
  {
    v11.m = (boost::mutex *)this;
    v11.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v11);
    if ( !*((_QWORD *)this + 10) )
    {
      v2 = 1;
      v6 = 1;
      v4 = 0;
      v5 = 0;
      if ( !v11.is_locked )
        goto LABEL_11;
LABEL_10:
      boost::mutex::unlock(v11.m);
      goto LABEL_11;
    }
    v3 = *((_QWORD *)this + 8);
    v4 = *(_QWORD *)(v3 + 40);
    v5 = *(volatile signed __int32 **)(v3 + 48);
    v6 = 0;
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    if ( v11.is_locked )
      goto LABEL_10;
LABEL_11:
    v7 = 1;
    if ( !v6 )
    {
      if ( timeoutMs < 0 )
      {
        v7 = 0;
        RBX::HttpRequest::wait(*(RBX::HttpRequest **)(v4 + 168), -1);
      }
      else
      {
        v8.d_.rep_ = v10.d_.rep_ - boost::chrono::system_clock::now().d_.rep_;
        if ( v8.d_.rep_ < -999999
          || (v7 = 0, !RBX::HttpRequest::wait(*(RBX::HttpRequest **)(v4 + 168), SLODWORD(v8.d_.rep_) / 1000000)) )
        {
          v2 = 0;
          v7 = 1;
          if ( !v5 )
            continue;
          goto LABEL_19;
        }
      }
    }
    if ( !v5 )
      continue;
LABEL_19:
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  while ( !v7 );
  return v2 & 1;
}


// Address: 0x1286bd0 | Name: _ZN3RBX10HttpClient5abortEv
void __fastcall RBX::HttpClient::abort(RBX::HttpClient *this)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rcx
  __int64 v3; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  bool v7; // zf
  char *v8; // rbx
  char *v9; // r14
  char *v10; // r15
  volatile signed __int32 *v11; // r14
  void *v12; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-48h] BYREF
  void *v14; // [rsp+10h] [rbp-38h]
  boost::unique_lock<boost::mutex> v15; // [rsp+18h] [rbp-30h] BYREF

  *(_OWORD *)ptr = 0;
  v14 = 0;
  v15.m = (boost::mutex *)this;
  v15.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v15);
  v1 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v1 != (_QWORD *)((char *)this + 72) )
  {
LABEL_7:
    std::vector<boost::shared_ptr<RBX::HttpResponseImpl>>::__push_back_slow_path<boost::shared_ptr<RBX::HttpResponseImpl> const&>(
      (std::vector<boost::shared_ptr<RBX::HttpResponseImpl>> *)ptr,
      (const boost::shared_ptr<RBX::HttpResponseImpl> *)(v1 + 5));
    while ( 1 )
    {
      v4 = (_QWORD *)v1[1];
      if ( v4 )
      {
        do
        {
          v5 = v4;
          v4 = (_QWORD *)*v4;
        }
        while ( v4 );
      }
      else
      {
        v5 = (_QWORD *)v1[2];
        if ( (_QWORD *)*v5 != v1 )
        {
          v6 = (__int64)(v1 + 2);
          do
          {
            v5 = *(_QWORD **)(*(_QWORD *)v6 + 16LL);
            v7 = *v5 == *(_QWORD *)v6;
            v6 = *(_QWORD *)v6 + 16LL;
          }
          while ( !v7 );
        }
      }
      if ( v5 == (_QWORD *)((char *)this + 72) )
        break;
      v2 = ptr[1];
      v1 = v5;
      if ( ptr[1] == v14 )
        goto LABEL_7;
      *(_QWORD *)ptr[1] = v5[5];
      v3 = v5[6];
      v2[1] = v3;
      if ( v3 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
        v2 = ptr[1];
      }
      ptr[1] = v2 + 2;
    }
  }
  if ( v15.is_locked )
    boost::mutex::unlock(v15.m);
  v8 = (char *)ptr[0];
  v9 = (char *)ptr[1];
  if ( ptr[0] != ptr[1] )
  {
    do
    {
      RBX::HttpClient::abort(this, *(RBX::HttpRequest **)(*(_QWORD *)v8 + 168LL));
      v8 += 16;
    }
    while ( v9 != v8 );
    v8 = (char *)ptr[0];
  }
  if ( v8 )
  {
    v10 = (char *)ptr[1];
    if ( ptr[1] == v8 )
    {
      v12 = v8;
    }
    else
    {
      do
      {
        v11 = (volatile signed __int32 *)*((_QWORD *)v10 - 1);
        if ( v11 && !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
        v10 -= 16;
      }
      while ( v8 != v10 );
      v12 = ptr[0];
    }
    ptr[1] = v8;
    operator delete(v12);
  }
}


// Address: 0x1286e20 | Name: _ZN3RBX10HttpClient16stopWorkerThreadEv
void __fastcall RBX::HttpClient::stopWorkerThread(RBX::HttpClient *this)
{
  boost::unique_lock<boost::mutex> v1; // [rsp+0h] [rbp-28h] BYREF

  if ( boost::thread::joinable((const boost::thread *)((char *)this + 712)) )
  {
    v1.m = (boost::mutex *)this;
    v1.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v1);
    *((_BYTE *)this + 736) = 1;
    if ( v1.is_locked )
      boost::mutex::unlock(v1.m);
    pthread_mutex_lock((pthread_mutex_t *)((char *)this + 624));
    pthread_cond_broadcast((pthread_cond_t *)((char *)this + 664));
    pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 624));
    boost::thread::join((boost::thread *)((char *)this + 712));
  }
}


// Address: 0x1286eb0 | Name: _ZN3RBX28debugHttpClientRequestsCountEv
int __cdecl RBX::debugHttpClientRequestsCount()
{
  return *((_DWORD *)qword_2A13508 + 20);
}


// Address: 0x1286ec0 | Name: _ZN3RBX10HttpClient22debug_getRequestsCountEv
int __cdecl RBX::HttpClient::debug_getRequestsCount()
{
  return *((_DWORD *)qword_2A13508 + 20);
}


// Address: 0x1286ed0 | Name: _ZN3RBX10HttpClient20defaultRedirectCacheEv
RBX::HttpCache::HttpRedirectCache *__cdecl RBX::HttpClient::defaultRedirectCache()
{
  return (RBX::HttpCache::HttpRedirectCache *)*((_QWORD *)qword_2A13508 + 55);
}


// Address: 0x1286ee0 | Name: _ZN3RBX10HttpClient13defaultClientEv
RBX::HttpClient *__cdecl RBX::HttpClient::defaultClient()
{
  return qword_2A13508;
}


// Address: 0x1286ef0 | Name: _ZN3RBX10HttpClient21defaultCacheDirectoryEv
const boost::filesystem::path *__cdecl RBX::HttpClient::defaultCacheDirectory()
{
  return RBX::HttpClient::getCacheDirectory(qword_2A13508);
}


// Address: 0x1286f00 | Name: _ZN3RBX10HttpClient17getCacheDirectoryEv
const boost::filesystem::path *__fastcall RBX::HttpClient::getCacheDirectory(RBX::HttpClient *this)
{
  const boost::filesystem::path *v1; // r14
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rax
  int v4; // edx
  void *v5; // rcx
  size_t v6; // r8
  const void *v7; // r9
  boost::unique_lock<boost::mutex> v9; // [rsp+0h] [rbp-38h] BYREF
  _BYTE v10[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  if ( *((_BYTE *)this + 160) )
    return (RBX::HttpClient *)((char *)this + 136);
  v9.m = (boost::mutex *)this;
  v9.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v9);
  v2 = *((unsigned __int8 *)this + 136);
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)this + 18);
  else
    v3 = v2 >> 1;
  v1 = (RBX::HttpClient *)((char *)this + 136);
  if ( v3 )
  {
    if ( !v9.is_locked )
      return v1;
    goto LABEL_12;
  }
  RBX::FileSystem::getCacheDirectory((RBX::FileSystem *)v10, 1, "http");
  std::string::operator=((soap *)((char *)this + 136), (int)v10, v4, v5, v6, v7);
  if ( (v10[0] & 1) != 0 )
    operator delete(ptr);
  *((_BYTE *)this + 160) = 1;
  if ( v9.is_locked )
LABEL_12:
    boost::mutex::unlock(v9.m);
  return v1;
}


// Address: 0x1287000 | Name: _ZN3RBX10HttpClient23defaultHttpResultSignalEv
rbx::signal<void (const RBX::HttpResult &)> *__cdecl RBX::HttpClient::defaultHttpResultSignal()
{
  return (rbx::signal<void (const RBX::HttpResult &)> *)((char *)qword_2A13508 + 424);
}


// Address: 0x1287010 | Name: _ZN3RBX10HttpClient24defaultHttpDisableSignalEv
rbx::signal<void ()> *__cdecl RBX::HttpClient::defaultHttpDisableSignal()
{
  return (rbx::signal<void ()> *)((char *)qword_2A13508 + 432);
}


// Address: 0x1287020 | Name: _ZN3RBX10HttpClient19defaultClientInitedEv
bool __cdecl RBX::HttpClient::defaultClientInited()
{
  return *((_BYTE *)qword_2A13508 + 618);
}


// Address: 0x1287030 | Name: _ZN3RBX10HttpClient21defaultClientDisabledEv
bool __cdecl RBX::HttpClient::defaultClientDisabled()
{
  return *((_BYTE *)qword_2A13508 + 616);
}


// Address: 0x1287040 | Name: _ZN3RBX10HttpClient22defaultClientDestroyedEv
bool __cdecl RBX::HttpClient::defaultClientDestroyed()
{
  return *((_BYTE *)qword_2A13508 + 617);
}


// Address: 0x1287050 | Name: _ZN3RBX10HttpClient21defaultHttpStatisticsEv
RBX::HttpStatistics *__cdecl RBX::HttpClient::defaultHttpStatistics()
{
  return (RBX::HttpStatistics *)((char *)qword_2A13508 + 480);
}


// Address: 0x1287060 | Name: _ZN3RBX10HttpClient16reportCacheStatsEv
bool __fastcall RBX::HttpClient::reportCacheStats(RBX::HttpClient *this)
{
  int v1; // ebx
  int v2; // r15d
  int v3; // r14d
  boost::unique_lock<boost::mutex> v5; // [rsp+8h] [rbp-30h] BYREF

  v5.m = (boost::mutex *)((char *)this + 376);
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  v1 = *((_DWORD *)this + 91);
  if ( v1 )
  {
    v2 = *((_DWORD *)this + 92);
    v3 = *((_DWORD *)this + 93);
    *((_DWORD *)this + 91) = 0;
    *((_QWORD *)this + 46) = 0;
    if ( v5.is_locked )
      boost::mutex::unlock(v5.m);
    RBX::HttpAnalytics::trackCacheStats(v1, v2, v3);
    return 1;
  }
  else
  {
    if ( v5.is_locked )
      boost::mutex::unlock(v5.m);
    return 0;
  }
}


// Address: 0x1287110 | Name: _ZN3RBX14HttpStatistics6reportEv
void __fastcall RBX::HttpStatistics::report(RBX::HttpStatistics *this)
{
  RBX::HttpStatistics::reportImpl(this, 1);
}


// Address: 0x1287120 | Name: _ZN3RBX10HttpClient6logReqERKNS_11HttpRequestE
void __fastcall RBX::HttpClient::logReq(const RBX::HttpRequest *req)
{
  FLog::Channel v1; // r13
  const char *v2; // r12
  char v3; // al
  unsigned __int64 v4; // rcx
  int v5; // eax
  const char *v6; // r14
  const std::string *Url; // rax
  const char *v8; // rbp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  const char *v11; // r14
  const std::string *v12; // rax
  const char *v13; // rbp
  int v14; // [rsp+0h] [rbp-34h]
  int v15; // [rsp+0h] [rbp-34h]

  v1 = byte_2A13280;
  if ( !byte_2A13280 )
    return;
  v2 = " HttpClient::destroyed:1";
  if ( !*((_BYTE *)qword_2A13508 + 617) )
    v2 = (const char *)&uri_string;
  v3 = *((_BYTE *)req + 224) & 1;
  if ( v3 )
    v4 = *((_QWORD *)req + 29);
  else
    v4 = (unsigned __int64)*((unsigned __int8 *)req + 224) >> 1;
  if ( v4 != 3 )
    goto LABEL_11;
  v5 = std::string::compare((char *)req + 224, 0, -1, "GET", 3);
  v1 = byte_2A13280;
  if ( v5 )
  {
    if ( !byte_2A13280 )
      return;
    v3 = *((_BYTE *)req + 224) & 1;
LABEL_11:
    v14 = *((_DWORD *)req + 43);
    if ( v3 )
      v6 = (const char *)*((_QWORD *)req + 30);
    else
      v6 = (char *)req + 225;
    Url = RBX::HttpRequest::getUrl(req);
    if ( (*(_BYTE *)Url & 1) != 0 )
      v8 = (const char *)*((_QWORD *)Url + 2);
    else
      v8 = (char *)Url + 1;
    v9 = *((unsigned __int8 *)req + 272);
    if ( (v9 & 1) != 0 )
      v10 = *((_QWORD *)req + 35);
    else
      v10 = v9 >> 1;
    FLog::FastLogFormatted(
      v1,
      "HttpRequest(#%u %p) %s url:\"%s\" postSize:%zu cachePolicy:%d%s",
      v14,
      req,
      v6,
      v8,
      v10,
      *((_DWORD *)req + 74),
      v2);
    return;
  }
  if ( byte_2A13280 )
  {
    v15 = *((_DWORD *)req + 43);
    if ( (*((_BYTE *)req + 224) & 1) != 0 )
      v11 = (const char *)*((_QWORD *)req + 30);
    else
      v11 = (char *)req + 225;
    v12 = RBX::HttpRequest::getUrl(req);
    if ( (*(_BYTE *)v12 & 1) != 0 )
      v13 = (const char *)*((_QWORD *)v12 + 2);
    else
      v13 = (char *)v12 + 1;
    FLog::FastLogFormatted(
      v1,
      "HttpRequest(#%u %p) %s url:\"%s\" cachePolicy:%d%s",
      v15,
      req,
      v11,
      v13,
      *((_DWORD *)req + 74),
      v2);
  }
}


// Address: 0x12872d0 | Name: _ZN3RBX10HttpClient6logResERKNS_12HttpResponseEdm
void __fastcall RBX::HttpClient::logRes(
        const RBX::HttpResponse *res,
        double a2,
        double callbackTime,
        size_t responseBodySize)
{
  __int64 v4; // r14
  const std::vector<std::string> *v5; // rax
  const std::string *Url; // r10
  const char *v7; // r11
  double v8; // xmm2_8
  double v9; // xmm0_8
  __m128d v10; // xmm4
  double v11; // xmm1_8
  int v12; // r8d
  int v13; // edx
  double v14; // xmm2_8
  const char *v15; // rbx
  const char *v16; // r10
  const char *v17; // r9
  const char *v18; // rbx
  const char *v19; // r10

  v4 = *((_QWORD *)res + 21);
  v5 = RBX::HttpResponse::visitedUrls(res);
  if ( *(_QWORD *)v5 == *((_QWORD *)v5 + 1) )
    Url = RBX::HttpRequest::getUrl((const RBX::HttpRequest *)v4);
  else
    Url = *(const std::string **)RBX::HttpResponse::visitedUrls(res);
  if ( byte_2A13280 )
  {
    v7 = " HttpClient::destroyed:1";
    if ( !*((_BYTE *)qword_2A13508 + 617) )
      v7 = (const char *)&uri_string;
    v8 = *(double *)(v4 + 88);
    if ( v8 == 0.0 )
      v8 = *(double *)(v4 + 104);
    v9 = (v8 - *(double *)(v4 + 72)) * 1000.0;
    v10.m128d_f64[0] = *(double *)(v4 + 80);
    *(_QWORD *)&v11 = *(_OWORD *)&_mm_cmpneq_sd((__m128d)0LL, v10)
                    & COERCE_UNSIGNED_INT64((v8 - v10.m128d_f64[0]) * 1000.0);
    v12 = *((_DWORD *)res + 32);
    v13 = *(_DWORD *)(v4 + 172);
    v14 = a2 * 1000.0;
    if ( v12 )
    {
      if ( (*((_BYTE *)res + 136) & 1) != 0 )
      {
        v15 = (const char *)*((_QWORD *)res + 19);
        if ( (*(_BYTE *)Url & 1) != 0 )
        {
LABEL_12:
          v16 = (const char *)*((_QWORD *)Url + 2);
LABEL_18:
          FLog::FastLogFormatted(
            byte_2A13280,
            "HttpResponse(#%u %p) time:%.01fms (net:%.01fms callback:%.01fms) error:%u message:%s%s url:\"%s\"",
            v13,
            (const void *)v4,
            v9,
            v11,
            v14,
            v12,
            v15,
            v7,
            v16);
          return;
        }
      }
      else
      {
        v15 = (char *)res + 137;
        if ( (*(_BYTE *)Url & 1) != 0 )
          goto LABEL_12;
      }
      v16 = (char *)Url + 1;
      goto LABEL_18;
    }
    if ( (*((_BYTE *)res + 32) & 1) != 0 )
      v17 = (const char *)*((_QWORD *)res + 6);
    else
      v17 = (char *)res + 33;
    v18 = " cached:1";
    if ( !*((_BYTE *)res + 160) )
      v18 = (const char *)&uri_string;
    if ( (*(_BYTE *)Url & 1) != 0 )
      v19 = (const char *)*((_QWORD *)Url + 2);
    else
      v19 = (char *)Url + 1;
    FLog::FastLogFormatted(
      byte_2A13280,
      "HttpResponse(#%u %p) time:%.01fms (net:%.01fms callback:%.01fms) status:%d %s bodySize:%zu%s%s url:\"%s\"",
      v13,
      (const void *)v4,
      v9,
      v11,
      v14,
      *((_DWORD *)res + 6),
      v17,
      responseBodySize,
      v18,
      v7,
      v19);
  }
}


// Address: 0x1287460 | Name: _ZN3RBX10HttpClient4sendERNS_11HttpRequestEONSt3__18functionIFvNS_13HttpErrorCodeERNS_12HttpResponseEEEE
void __fastcall RBX::HttpClient::send(RBX::HttpClient *this, RBX::HttpRequest *req, RBX::HttpCallback *cb)
{
  RBX::HttpRequest *v4; // r12
  unsigned __int64 v6; // rax
  char *v7; // rdi
  const std::string *Url; // rax
  __int64 i; // rbp
  const char *v10; // rbx
  size_t v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rcx
  const char *v14; // r13
  __int64 v15; // rbp
  RBX::HttpRequest *v16; // r15
  __int64 v17; // rdi
  RBX::HttpCallback *v18; // rbx
  RBX::HttpCallback *f; // rax
  int v20; // eax
  int v21; // eax
  RBX::HttpRequest **v22; // rbp
  RBX::HttpRequest **v23; // rbx
  bool v24; // cf
  RBX::HttpRequest *v25; // rax
  RBX::HttpRequest *v26; // r13
  __int64 v27; // rax
  __int128 v28; // xmm0
  volatile signed __int32 *v29; // r15
  volatile signed __int32 *v30; // rbx
  boost::unique_lock<boost::mutex> v31; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  int v33; // [rsp+1Ch] [rbp-4Ch]
  __int128 v34; // [rsp+20h] [rbp-48h]
  RBX::HttpCallback *v35; // [rsp+30h] [rbp-38h]

  v4 = req;
  boost::make_shared<RBX::HttpResponseImpl,RBX::HttpRequest &>(req);
  if ( *((_BYTE *)req + 322) )
    goto LABEL_7;
  v6 = *((unsigned __int8 *)req + 224);
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)req + 29) != 3 )
      goto LABEL_7;
  }
  else if ( v6 >> 1 != 3 )
  {
    goto LABEL_7;
  }
  v7 = (char *)req + 224;
  req = 0;
  if ( !(unsigned int)std::string::compare(v7, 0, -1, "GET", 3) )
  {
    if ( *((_DWORD *)v4 + 74) == 3 )
      *((_DWORD *)v4 + 74) = 2;
    goto LABEL_8;
  }
LABEL_7:
  *((_DWORD *)v4 + 74) = 0;
LABEL_8:
  Url = RBX::HttpRequest::getUrl(v4);
  if ( !RBX::Http::isExternalUrl(Url) && (!*((_BYTE *)v4 + 321) || !stru_2A1BC60.value) )
  {
    RBX::addRbxHeader(v4, (const std::string *)&xmmword_2A1BD20, (const std::string *)&xmmword_2A1BF58);
    RBX::addRbxHeader(v4, (const std::string *)&byte_2A1BD38, (const std::string *)&xmmword_2A1BF70);
    RBX::addRbxHeader(v4, (const std::string *)&xmmword_2A1BD50, (const std::string *)&xmmword_2A1BF88);
    RBX::addRbxHeader(v4, (const std::string *)&xmmword_2A1BDB8, (const std::string *)&byte_2A1BFA0);
    RBX::addRbxHeader(v4, (const std::string *)&xmmword_2A1BD68, (const std::string *)&xmmword_2A1BFB8);
    RBX::format((RBX *)&v31, "%d", dword_2A1C000);
    RBX::addRbxHeader(v4, (const std::string *)&xmmword_2A1BDD0, (const std::string *)&v31);
    if ( ((__int64)v31.m & 1) != 0 )
      operator delete(ptr);
    RBX::addRbxHeader(v4, (const std::string *)&xmmword_2A1BDE8, (const std::string *)&xmmword_2A1BF40);
    req = (RBX::HttpRequest *)&xmmword_2A1BD80;
    RBX::addRbxHeader(v4, (const std::string *)&xmmword_2A1BD80, (const std::string *)&xmmword_2A1BFD0);
  }
  v35 = cb;
  for ( i = 0; i != 14; ++i )
  {
    v10 = off_28A5660[i];
    v11 = strlen(v10);
    v12 = *((unsigned __int8 *)v4 + 224);
    if ( (v12 & 1) != 0 )
    {
      v13 = *((_QWORD *)v4 + 29);
      if ( v11 != v13 )
        continue;
    }
    else
    {
      v13 = v12 >> 1;
      if ( v11 != v13 )
        continue;
    }
    req = 0;
    if ( !(unsigned int)std::string::compare((char *)v4 + 224, 0, -1, v10, v11) )
    {
      v33 = 0;
      goto LABEL_27;
    }
  }
  LOBYTE(v13) = 1;
  v33 = v13;
  if ( byte_2A13280 )
  {
    if ( (*((_BYTE *)v4 + 224) & 1) != 0 )
      v14 = (const char *)*((_QWORD *)v4 + 30);
    else
      v14 = (char *)v4 + 225;
    req = (RBX::HttpRequest *)"Unknown http method: \"%s\"";
    FLog::FastLogFormatted(byte_2A13280, "Unknown http method: \"%s\"", v14);
  }
LABEL_27:
  v15 = v34;
  v16 = (RBX::HttpRequest *)(v34 + 272);
  v17 = *(_QWORD *)(v34 + 304);
  v18 = v35;
  if ( (_QWORD)v34 + 272LL == v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
  }
  else if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 40LL))(v17);
  }
  *(_QWORD *)(v15 + 304) = 0;
  f = (RBX::HttpCallback *)v18->__f_;
  if ( f )
  {
    if ( v18 == f )
    {
      *(_QWORD *)(v15 + 304) = v16;
      req = v16;
      (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *, RBX::HttpRequest *))v18->__f_->_vptr$__base
       + 3))(
        v18->__f_,
        v16);
    }
    else
    {
      *(_QWORD *)(v15 + 304) = f;
      v18->__f_ = 0;
    }
  }
  else
  {
    *(_QWORD *)(v15 + 304) = 0;
  }
  *((_BYTE *)v4 + 323) = *((_DWORD *)v4 + 74) != 0;
  v31.m = (boost::mutex *)this;
  v31.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v31);
  v20 = *((_DWORD *)this + 216);
  if ( !v20 || v20 == 3 && *((_DWORD *)this + 90) - *((_DWORD *)this + 217) > dword_285B0F8 )
  {
    req = (RBX::HttpRequest *)&v31;
    RBX::HttpClient::cacheCleanupSchedule(this, &v31);
  }
  v21 = *((_DWORD *)this + 90);
  *((_DWORD *)this + 90) = v21 + 1;
  *((_DWORD *)v4 + 43) = v21;
  v22 = (RBX::HttpRequest **)*((_QWORD *)this + 9);
  if ( v22 )
  {
    v23 = (RBX::HttpRequest **)((char *)this + 72);
    v24 = v22[4] < v4;
    if ( v22[4] <= v4 )
      goto LABEL_46;
    while ( 1 )
    {
      v25 = *v22;
      v23 = v22;
      if ( !*v22 )
        break;
      while ( 1 )
      {
        v22 = (RBX::HttpRequest **)v25;
        v24 = *((_QWORD *)v25 + 4) < (unsigned __int64)v4;
        if ( *((_QWORD *)v25 + 4) > (unsigned __int64)v4 )
          break;
LABEL_46:
        if ( v24 )
        {
          v23 = v22 + 1;
          v25 = v22[1];
          if ( v25 )
            continue;
        }
        goto LABEL_51;
      }
    }
  }
  else
  {
    v22 = (RBX::HttpRequest **)((char *)this + 72);
  }
  v23 = v22;
LABEL_51:
  v26 = *v23;
  if ( !*v23 )
  {
    v26 = (RBX::HttpRequest *)operator new(0x38u);
    *((_QWORD *)v26 + 4) = v4;
    *(_OWORD *)((char *)v26 + 40) = 0;
    *(_OWORD *)v26 = 0;
    *((_QWORD *)v26 + 2) = v22;
    *v23 = v26;
    v27 = **((_QWORD **)this + 8);
    if ( v27 )
    {
      *((_QWORD *)this + 8) = v27;
      req = *v23;
    }
    else
    {
      req = v26;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 9),
      (std::__tree_node_base<void *> *)req);
    ++*((_QWORD *)this + 10);
  }
  v28 = v34;
  v34 = 0;
  v29 = (volatile signed __int32 *)*((_QWORD *)v26 + 6);
  *(_OWORD *)((char *)v26 + 40) = v28;
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  if ( ((*((_BYTE *)this + 616) == 0) & (unsigned __int8)~(_BYTE)v33) != 0 )
  {
    if ( *((_BYTE *)v4 + 326) )
    {
      ++*((_DWORD *)this + 88);
      if ( !*((_BYTE *)this + 618) )
        goto LABEL_71;
    }
    else
    {
      req = (RBX::HttpRequest *)&v31;
      RBX::HttpClient::setRequestState(this, &v31, v4, RBX::HttpRequestState::HttpRequestState_Queued);
      if ( *((_BYTE *)this + 616) )
      {
        req = (RBX::HttpRequest *)&v31;
        RBX::HttpClient::abort(this, &v31, v4);
      }
      if ( !*((_BYTE *)this + 618) )
      {
LABEL_71:
        RBX::HttpClient::startWorkerThread(this, (const boost::mutex::scoped_lock *)req);
        if ( !(_BYTE)byte_2A13500 && __cxa_guard_acquire(&byte_2A13500) )
        {
          __cxa_atexit(
            (void (*)(void *))RBX::HttpClient::init(boost::unique_lock<boost::mutex> const&)::HttpClientDestroy::~HttpClientDestroy,
            &stru_2A134FC,
            &dso_handle);
          __cxa_guard_release(&byte_2A13500);
        }
        *((_BYTE *)this + 618) = 1;
        if ( !v31.is_locked )
          goto LABEL_74;
LABEL_73:
        boost::mutex::unlock(v31.m);
LABEL_74:
        RBX::HttpClient::logReq(v4);
        pthread_mutex_lock((pthread_mutex_t *)((char *)this + 624));
        pthread_cond_broadcast((pthread_cond_t *)((char *)this + 664));
        pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 624));
        goto LABEL_75;
      }
    }
    if ( !v31.is_locked )
      goto LABEL_74;
    goto LABEL_73;
  }
  *((_BYTE *)v4 + 326) = 0;
  RBX::HttpClient::abort(this, &v31, v4);
  if ( v31.is_locked )
    boost::mutex::unlock(v31.m);
LABEL_75:
  v30 = (volatile signed __int32 *)*((_QWORD *)&v34 + 1);
  if ( *((_QWORD *)&v34 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v34 + 1) + 8LL), 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
    if ( !_InterlockedSub(v30 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
  }
}


// Address: 0x1287ad0 | Name: _ZN3RBXL12addRbxHeaderERNS_11HttpRequestERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_
void __fastcall RBX::addRbxHeader(RBX::HttpRequest *req, const std::string *header, const std::string *value)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdx
  char *v7; // r15
  char *v8; // rsi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  char *v14; // r12

  v5 = *(unsigned __int8 *)value;
  if ( (v5 & 1) != 0 )
  {
    if ( !*((_QWORD *)value + 1) )
      return;
  }
  else if ( !(v5 >> 1) )
  {
    return;
  }
  v6 = *(unsigned __int8 *)header;
  v7 = (char *)header + 1;
  if ( (v6 & 1) != 0 )
  {
    v8 = (char *)*((_QWORD *)header + 2);
    v9 = *((_QWORD *)header + 1);
  }
  else
  {
    v9 = v6 >> 1;
    v8 = (char *)header + 1;
  }
  if ( !(unsigned __int64)RBX::HttpRequest::getHeader(req, (boost::string_view)__PAIR128__(v9, (unsigned __int64)v8)).ptr_ )
  {
    v10 = *(unsigned __int8 *)header;
    if ( (v10 & 1) != 0 )
    {
      v7 = (char *)*((_QWORD *)header + 2);
      v11 = *((_QWORD *)header + 1);
    }
    else
    {
      v11 = v10 >> 1;
    }
    v12 = *(unsigned __int8 *)value;
    if ( (v12 & 1) != 0 )
    {
      v13 = *((_QWORD *)value + 1);
      v14 = (char *)*((_QWORD *)value + 2);
    }
    else
    {
      v14 = (char *)value + 1;
      v13 = v12 >> 1;
    }
    RBX::HttpRequest::setHeader(
      req,
      (boost::string_view)__PAIR128__(v11, (unsigned __int64)v7),
      (boost::string_view)__PAIR128__(v13, (unsigned __int64)v14));
  }
}


// Address: 0x1287b80 | Name: _ZN3RBX15HttpClientCache19maybePresentInCacheERNS_11HttpRequestE
bool __fastcall RBX::HttpClientCache::maybePresentInCache(RBX::HttpRequest *req)
{
  return 1;
}


// Address: 0x1287b90 | Name: _ZN3RBX10HttpClient20cacheCleanupScheduleERKN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::HttpClient::cacheCleanupSchedule(RBX::HttpClient *this, const boost::mutex::scoped_lock *lock)
{
  int v2; // eax
  boost::shared_ptr<RBX::HttpRequest> v3; // rax
  __int128 v4; // xmm0
  volatile signed __int32 *v5; // rbx
  RBX::HttpRequest *v6; // rdx
  std::function<void (RBX::HttpClient &,RBX::HttpRequest &)> callback; // [rsp+0h] [rbp-68h] BYREF
  std::function<void (RBX::HttpClient &,RBX::HttpRequest &)> *v8; // [rsp+30h] [rbp-38h]
  unsigned __int64 v9; // [rsp+48h] [rbp-20h]

  v9 = __readfsqword(0x28u);
  v2 = *((_DWORD *)this + 216);
  if ( v2 == 3 || !v2 )
  {
    *((_DWORD *)this + 216) = 1;
    v3 = RBX::HttpRequest::create();
    v4 = *(_OWORD *)callback.__buf_.__lx;
    *(_OWORD *)callback.__buf_.__lx = 0;
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 107);
    *((_OWORD *)this + 53) = v4;
    if ( v5 )
    {
      if ( !_InterlockedSub(v5 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const boost::mutex::scoped_lock *, boost::detail::sp_counted_base *))(*(_QWORD *)v5 + 16LL))(
          v5,
          lock,
          v3.pn.pi_);
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
    }
    if ( *(_QWORD *)&callback.__buf_.__lx[8] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD, const boost::mutex::scoped_lock *, boost::detail::sp_counted_base *))(**(_QWORD **)&callback.__buf_.__lx[8] + 16LL))(
          *(_QWORD *)&callback.__buf_.__lx[8],
          lock,
          v3.pn.pi_);
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&callback.__buf_.__lx[8] + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&callback.__buf_.__lx[8] + 24LL))(*(_QWORD *)&callback.__buf_.__lx[8]);
      }
    }
    v6 = (RBX::HttpRequest *)*((_QWORD *)this + 106);
    *(_QWORD *)&callback.__buf_.__lx[16] = &off_28A5968;
    v8 = (std::function<void (RBX::HttpClient &,RBX::HttpRequest &)> *)&callback.__buf_.__lx[16];
    RBX::HttpClient::scheduleCallback(this, lock, v6, (int)&stru_1D4C0, callback);
    if ( &callback.__buf_.__lx[16] == (unsigned __int8 *)v8 )
    {
      (*(void (__fastcall **)(std::function<void (RBX::HttpClient &,RBX::HttpRequest &)> *))(*(_QWORD *)v8->__buf_.__lx
                                                                                           + 32LL))(v8);
    }
    else if ( v8 )
    {
      (*(void (**)(void))(*(_QWORD *)v8->__buf_.__lx + 40LL))();
    }
  }
}


// Address: 0x1287cf0 | Name: _ZN3RBX10HttpClient5abortERN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestE
void __fastcall RBX::HttpClient::abort(RBX::HttpClient *this, boost::mutex::scoped_lock *lock, RBX::HttpRequest *req)
{
  double v3; // xmm1_8
  _QWORD *v4; // rax
  _QWORD *v7; // rsi
  boost::shared_ptr<RBX::HttpResponseImpl>::element_type *v8; // r12
  boost::detail::sp_counted_base *v9; // rax
  _QWORD *v10; // rax
  boost::detail::sp_counted_base *pi; // rcx
  __int64 v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::HttpResponseImpl> __x; // [rsp+8h] [rbp-30h] BYREF

  v4 = (_QWORD *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v7 = (_QWORD *)((char *)this + 72);
    do
    {
      if ( v4[4] >= (unsigned __int64)req )
        v7 = v4;
      v4 = (_QWORD *)v4[v4[4] < (unsigned __int64)req];
    }
    while ( v4 );
    if ( v7 != (_QWORD *)((char *)this + 72) && v7[4] <= (unsigned __int64)req )
    {
      v8 = (boost::shared_ptr<RBX::HttpResponseImpl>::element_type *)v7[5];
      __x.px = v8;
      v9 = (boost::detail::sp_counted_base *)v7[6];
      __x.pn.pi_ = v9;
      if ( v9 )
        _InterlockedAdd(&v9->use_count_, 1u);
      std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>>>::erase(
        (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > > *)((char *)this + 64),
        (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > >::const_iterator)v7);
      RBX::HttpClient::setRequestState(this, lock, req, RBX::HttpRequestState::HttpRequestState_Handling);
      v10 = (_QWORD *)*((_QWORD *)this + 12);
      if ( v10 == *((_QWORD **)this + 13) )
      {
        std::vector<boost::shared_ptr<RBX::HttpResponseImpl>>::__push_back_slow_path<boost::shared_ptr<RBX::HttpResponseImpl> const&>(
          (RBX::HttpClient *)((char *)this + 88),
          &__x);
      }
      else
      {
        *v10 = v8;
        pi = __x.pn.pi_;
        v10[1] = __x.pn.pi_;
        if ( pi )
        {
          _InterlockedAdd(&pi->use_count_, 1u);
          v10 = (_QWORD *)*((_QWORD *)this + 12);
        }
        *((_QWORD *)this + 12) = v10 + 2;
      }
      *((_DWORD *)__x.px + 32) = 9;
      boost::unique_lock<boost::mutex>::unlock(lock);
      RBX::HttpResponse::callback((RBX::HttpResponse *)__x.px);
      boost::unique_lock<boost::mutex>::lock(lock);
      pthread_mutex_lock((pthread_mutex_t *)((char *)this + 624));
      pthread_cond_broadcast((pthread_cond_t *)((char *)this + 664));
      pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 624));
      RBX::HttpClient::setRequestState(this, lock, req, RBX::HttpRequestState::HttpRequestState_Done);
      RBX::HttpClient::logRes((const RBX::HttpResponse *)__x.px, *((double *)req + 20), v3, *((int *)__x.px + 53));
      v12 = *((_QWORD *)req + 44);
      if ( v12 )
      {
        pthread_mutex_lock((pthread_mutex_t *)v12);
        pthread_cond_broadcast((pthread_cond_t *)(v12 + 40));
        pthread_mutex_unlock((pthread_mutex_t *)v12);
      }
      v13 = __x.pn.pi_;
      if ( __x.pn.pi_ && !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
  }
}


// Address: 0x1287ee0 | Name: _ZN3RBX10HttpClient8queueReqERN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestE
void __fastcall RBX::HttpClient::queueReq(
        RBX::HttpClient *this,
        boost::mutex::scoped_lock *lock,
        RBX::HttpRequest *req)
{
  RBX::HttpClient::setRequestState(this, lock, req, RBX::HttpRequestState::HttpRequestState_Queued);
  if ( *((_BYTE *)this + 616) )
    RBX::HttpClient::abort(this, lock, req);
}


// Address: 0x1287f20 | Name: _ZN3RBX10HttpClient6sendBgERNS_11HttpRequestEONSt3__18functionIFvNS_13HttpErrorCodeERNS_12HttpResponseEEEE
void __fastcall RBX::HttpClient::sendBg(RBX::HttpClient *this, RBX::HttpRequest *req, RBX::HttpCallback *cb)
{
  *((_BYTE *)req + 326) = 1;
  RBX::HttpClient::send(this, req, cb);
}


// Address: 0x1287f30 | Name: _ZN3RBX10HttpClient15setRequestStateERKN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestENS_16HttpRequestStateE
void __fastcall RBX::HttpClient::setRequestState(
        RBX::HttpClient *this,
        const boost::mutex::scoped_lock *lock,
        RBX::HttpRequest *req,
        RBX::HttpRequestState newState)
{
  int v4; // eax
  std::__tree<RBX::HttpRequestPrio> *v8; // rbp
  const std::string *v9; // r12
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer v10; // rax
  std::__tree_iterator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__tree_node<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,void *> *,long>::__iter_pointer v11; // r12
  std::__tree_iterator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__tree_node<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,void *> *,long>::__iter_pointer v12; // r12
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer v13; // rax
  std::__tree_node_base<void *> *v14; // rbp
  std::__tree_node_base<void *> *right; // rcx
  std::__tree_node_base<void *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v18; // rcx
  bool v19; // zf
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer v20; // rax
  std::__tree_node_base<void *> *v21; // rbp
  _QWORD *p_left; // rcx
  _QWORD *v23; // rax
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer v24; // rax
  std::__tree_node_base<void *>::__parent_pointer *v25; // rcx
  std::__tree_node_base<void *>::__parent_pointer v26; // rcx
  std::__tree_node_base<void *> *v27; // rbp
  std::__tree_node_base<void *> *left; // rcx
  std::__tree_node_base<void *> *v29; // rax
  std::__tree_node_base<void *>::__parent_pointer *v30; // rcx
  std::__tree_node_base<void *>::__parent_pointer v31; // rcx
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer v32; // rax
  __int64 v33; // rcx
  int v34; // r13d
  int v35; // edx
  int v36; // eax
  int v37; // r14d
  int v38; // r12d
  int v39; // edx
  __int64 v40; // rcx
  int v41; // eax
  int v42; // edx
  int v43; // eax
  int v44; // ecx
  int v45; // edi
  int v46; // ecx
  RBX::HttpClient *v47; // rbp
  std::tuple<> v48; // [rsp+0h] [rbp-68h] BYREF
  RBX::HttpRequestPrio __args; // [rsp+8h] [rbp-60h] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  int v51; // [rsp+20h] [rbp-48h]
  std::tuple<> v52[8]; // [rsp+28h] [rbp-40h] BYREF
  double sec; // [rsp+30h] [rbp-38h]

  v4 = *((_DWORD *)req + 12);
  if ( v4 != newState )
  {
    switch ( newState )
    {
      case RBX::HttpRequestState::HttpRequestState_Transferred:
        __args.prio = *((float *)req + 42);
        __args.seq = *((_DWORD *)req + 43);
        __args.req = req;
        *((_QWORD *)req + 7) = std::__tree<RBX::HttpRequestPrio>::__emplace_unique_key_args<RBX::HttpRequestPrio,RBX::HttpRequestPrio>(
                                 (std::__tree<RBX::HttpRequestPrio> *)((char *)this + 320),
                                 &__args,
                                 &__args).first.__ptr_;
        *((_BYTE *)req + 64) = 1;
        *(_QWORD *)&__args.prio = (char *)req + 200;
        v10 = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272),
                (RBX::HttpRequest *)((char *)req + 200),
                &stru_4BF6A0,
                (std::tuple<const std::string &> *)&__args,
                v52).first.__ptr_;
        --HIDWORD(v10[7].__left_);
        --*((_DWORD *)this + 87);
        --*((_DWORD *)this + *((unsigned int *)req + 90) + 41);
        goto LABEL_83;
      case RBX::HttpRequestState::HttpRequestState_Progress:
        if ( *((_BYTE *)req + 323) )
        {
          v11 = (std::__tree_iterator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__tree_node<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,void *> *,long>::__iter_pointer)((char *)this + 112);
        }
        else
        {
          std::string::basic_string(&__args, (char *)req + 200);
          v51 = *((_DWORD *)req + 90);
          *(_QWORD *)&v52[0].gap0 = &__args;
          v11 = std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>>>::__emplace_unique_key_args<RBX::HttpClient::ReqKey,std::piecewise_construct_t const&,std::tuple<RBX::HttpClient::ReqKey&&>,std::tuple<>>(
                  (std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *)((char *)this + 296),
                  (const RBX::HttpClient::ReqKey *)&__args,
                  &stru_4BF6A0,
                  (std::tuple<RBX::HttpClient::ReqKey &&> *)v52,
                  &v48).first.__ptr_
              + 8;
          if ( (LOBYTE(__args.prio) & 1) != 0 )
            operator delete(ptr);
        }
        *((_BYTE *)req + 323) = 0;
        v14 = (std::__tree_node_base<void *> *)*((_QWORD *)req + 7);
        right = v14->__right_;
        if ( right )
        {
          do
          {
            parent = right;
            right = right->__left_;
          }
          while ( right );
        }
        else
        {
          parent = (std::__tree_node_base<void *> *)v14->__parent_;
          if ( parent->__left_ != v14 )
          {
            p_parent = &v14->__parent_;
            do
            {
              v18 = *p_parent;
              parent = v18[2].__left_;
              v19 = parent->__left_ == v18;
              p_parent = &v18[2].__left_;
            }
            while ( !v19 );
          }
        }
        if ( v11->__left_ == v14 )
          v11->__left_ = parent;
        --v11[2].__left_;
        std::__tree_remove<std::__tree_node_base<void *> *>(v11[1].__left_, v14);
        operator delete(v14);
        *((_QWORD *)req + 7) = 0;
        *((_BYTE *)req + 64) = 0;
        *(_QWORD *)&__args.prio = (char *)req + 200;
        v20 = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272),
                (RBX::HttpRequest *)((char *)req + 200),
                &stru_4BF6A0,
                (std::tuple<const std::string &> *)&__args,
                v52).first.__ptr_;
        ++*((_DWORD *)this + 87);
        ++HIDWORD(v20[7].__left_);
        ++*((_DWORD *)this + *((unsigned int *)req + 90) + 41);
        --*((_DWORD *)this + 86);
        --LODWORD(v20[7].__left_);
        if ( *((float *)req + 42) == 0.0 )
          --*((_DWORD *)this + 89);
        goto LABEL_83;
      case RBX::HttpRequestState::HttpRequestState_Queued:
        if ( *((_BYTE *)req + 326) )
        {
          --*((_DWORD *)this + 88);
          *((_BYTE *)req + 326) = 0;
        }
        if ( *((_BYTE *)req + 323) )
        {
          v8 = (std::__tree<RBX::HttpRequestPrio> *)((char *)this + 112);
          v9 = (RBX::HttpRequest *)((char *)req + 200);
        }
        else
        {
          v9 = (RBX::HttpRequest *)((char *)req + 200);
          std::string::basic_string(&__args, (char *)req + 200);
          v51 = *((_DWORD *)req + 90);
          *(_QWORD *)&v52[0].gap0 = &__args;
          v8 = (std::__tree<RBX::HttpRequestPrio> *)&std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>>>::__emplace_unique_key_args<RBX::HttpClient::ReqKey,std::piecewise_construct_t const&,std::tuple<RBX::HttpClient::ReqKey&&>,std::tuple<>>(
                                                       (std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *)((char *)this + 296),
                                                       (const RBX::HttpClient::ReqKey *)&__args,
                                                       &stru_4BF6A0,
                                                       (std::tuple<RBX::HttpClient::ReqKey &&> *)v52,
                                                       &v48).first.__ptr_[8];
          if ( (LOBYTE(__args.prio) & 1) != 0 )
            operator delete(ptr);
        }
        __args.prio = *((float *)req + 42);
        __args.seq = *((_DWORD *)req + 43);
        __args.req = req;
        *((_QWORD *)req + 7) = std::__tree<RBX::HttpRequestPrio>::__emplace_unique_key_args<RBX::HttpRequestPrio,RBX::HttpRequestPrio>(
                                 v8,
                                 &__args,
                                 &__args).first.__ptr_;
        *((_BYTE *)req + 64) = 1;
        *(_QWORD *)&__args.prio = v9;
        v13 = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272),
                v9,
                &stru_4BF6A0,
                (std::tuple<const std::string &> *)&__args,
                v52).first.__ptr_;
        ++*((_DWORD *)this + 86);
        ++LODWORD(v13[7].__left_);
        if ( *((float *)req + 42) == 0.0 )
          ++*((_DWORD *)this + 89);
        goto LABEL_83;
    }
    if ( (newState | 1) != 5 )
    {
LABEL_83:
      RBX::HttpRequest::setState(req, newState);
      return;
    }
    if ( !v4 )
    {
      RBX::HttpClient::setRequestState(this, lock, req, RBX::HttpRequestState::HttpRequestState_Queued);
      v4 = *((_DWORD *)req + 12);
    }
    if ( v4 == 3 )
    {
      v21 = (std::__tree_node_base<void *> *)*((_QWORD *)req + 7);
      p_left = &v21->__right_->__left_;
      if ( p_left )
      {
        do
        {
          v23 = p_left;
          p_left = (_QWORD *)*p_left;
        }
        while ( p_left );
      }
      else
      {
        v23 = &v21->__parent_->__left_;
        if ( (std::__tree_node_base<void *> *)*v23 != v21 )
        {
          v25 = &v21->__parent_;
          do
          {
            v26 = *v25;
            v23 = &v26[2].__left_->__left_;
            v19 = *v23 == (_QWORD)v26;
            v25 = &v26[2].__left_;
          }
          while ( !v19 );
        }
      }
      if ( *((std::__tree_node_base<void *> **)this + 40) == v21 )
        *((_QWORD *)this + 40) = v23;
      --*((_QWORD *)this + 42);
      std::__tree_remove<std::__tree_node_base<void *> *>(*((std::__tree_node_base<void *> **)this + 41), v21);
      operator delete(v21);
      *((_QWORD *)req + 7) = 0;
      *((_BYTE *)req + 64) = 0;
      if ( newState != RBX::HttpRequestState::HttpRequestState_Done )
        goto LABEL_83;
    }
    else if ( v4 == 2 )
    {
      *(_QWORD *)&__args.prio = (char *)req + 200;
      v24 = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272),
              (RBX::HttpRequest *)((char *)req + 200),
              &stru_4BF6A0,
              (std::tuple<const std::string &> *)&__args,
              v52).first.__ptr_;
      --HIDWORD(v24[7].__left_);
      --*((_DWORD *)this + 87);
      --*((_DWORD *)this + *((unsigned int *)req + 90) + 41);
      if ( newState != RBX::HttpRequestState::HttpRequestState_Done )
        goto LABEL_83;
    }
    else
    {
      if ( v4 == 1 )
      {
        if ( *((_BYTE *)req + 323) )
        {
          v12 = (std::__tree_iterator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__tree_node<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,void *> *,long>::__iter_pointer)((char *)this + 112);
        }
        else
        {
          std::string::basic_string(&__args, (char *)req + 200);
          v51 = *((_DWORD *)req + 90);
          *(_QWORD *)&v52[0].gap0 = &__args;
          v12 = std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>>>::__emplace_unique_key_args<RBX::HttpClient::ReqKey,std::piecewise_construct_t const&,std::tuple<RBX::HttpClient::ReqKey&&>,std::tuple<>>(
                  (std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *)((char *)this + 296),
                  (const RBX::HttpClient::ReqKey *)&__args,
                  &stru_4BF6A0,
                  (std::tuple<RBX::HttpClient::ReqKey &&> *)v52,
                  &v48).first.__ptr_
              + 8;
          if ( (LOBYTE(__args.prio) & 1) != 0 )
            operator delete(ptr);
        }
        *((_BYTE *)req + 323) = 0;
        v27 = (std::__tree_node_base<void *> *)*((_QWORD *)req + 7);
        left = v27->__right_;
        if ( left )
        {
          do
          {
            v29 = left;
            left = left->__left_;
          }
          while ( left );
        }
        else
        {
          v29 = (std::__tree_node_base<void *> *)v27->__parent_;
          if ( v29->__left_ != v27 )
          {
            v30 = &v27->__parent_;
            do
            {
              v31 = *v30;
              v29 = v31[2].__left_;
              v19 = v29->__left_ == v31;
              v30 = &v31[2].__left_;
            }
            while ( !v19 );
          }
        }
        if ( v12->__left_ == v27 )
          v12->__left_ = v29;
        --v12[2].__left_;
        std::__tree_remove<std::__tree_node_base<void *> *>(v12[1].__left_, v27);
        operator delete(v27);
        *((_QWORD *)req + 7) = 0;
        *((_BYTE *)req + 64) = 0;
        *(_QWORD *)&__args.prio = (char *)req + 200;
        v32 = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272),
                (RBX::HttpRequest *)((char *)req + 200),
                &stru_4BF6A0,
                (std::tuple<const std::string &> *)&__args,
                v52).first.__ptr_;
        --*((_DWORD *)this + 86);
        --LODWORD(v32[7].__left_);
        if ( *((float *)req + 42) == 0.0 )
          --*((_DWORD *)this + 89);
      }
      if ( newState != RBX::HttpRequestState::HttpRequestState_Done )
        goto LABEL_83;
    }
    if ( !byte_2B180D8 || !stru_2A134E8.value )
    {
      sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      *(_QWORD *)&__args.prio = (char *)this + 376;
      LOBYTE(__args.req) = 0;
      boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&__args);
      v39 = *((_DWORD *)this + 91);
      if ( !v39 )
        *((double *)this + 52) = sec;
      v40 = *((_QWORD *)req + 42);
      v41 = *(_DWORD *)(v40 + 204);
      *((_DWORD *)this + 91) = v41 + v39 + 1;
      v42 = *((_DWORD *)req + 74);
      if ( v42 )
      {
        v43 = v41 + 1;
        v44 = *(_DWORD *)(v40 + 208);
        v45 = 1;
        if ( v44 < 2 )
          v45 = v44;
        if ( v42 == 2 )
          v43 = 1;
        else
          v45 = v44;
        *((_DWORD *)this + 92) += v43;
        *((_DWORD *)this + 93) += v45;
      }
      if ( !LOBYTE(__args.req) )
        goto LABEL_83;
      goto LABEL_82;
    }
    v33 = *((_QWORD *)req + 42);
    v34 = *(_DWORD *)(v33 + 204) + 1;
    v35 = *((_DWORD *)req + 74);
    v36 = v34;
    if ( v35 )
    {
      v46 = *(_DWORD *)(v33 + 208);
      v37 = 1;
      v38 = 1;
      if ( v46 < 2 )
        v38 = v46;
      if ( v35 == 2 )
      {
LABEL_81:
        v47 = qword_2A13508;
        *(_QWORD *)&__args.prio = (char *)qword_2A13508 + 480;
        LOBYTE(__args.req) = 0;
        boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&__args);
        *((_DWORD *)v47 + 148) += v34;
        *((_DWORD *)v47 + 149) += v37;
        *((_DWORD *)v47 + 150) += v38;
        if ( LOBYTE(__args.req) )
        {
LABEL_82:
          boost::mutex::unlock(*(boost::mutex **)&__args.prio);
          goto LABEL_83;
        }
        goto LABEL_83;
      }
    }
    else
    {
      v36 = 0;
      v46 = 0;
    }
    v37 = v36;
    v38 = v46;
    goto LABEL_81;
  }
}


// Address: 0x1288670 | Name: _ZN3RBX10HttpClient5abortERNS_11HttpRequestE
void __fastcall RBX::HttpClient::abort(RBX::HttpClient *this, RBX::HttpRequest *req)
{
  boost::unique_lock<boost::mutex> v2[2]; // [rsp+0h] [rbp-28h] BYREF

  v2[0].m = (boost::mutex *)this;
  v2[0].is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(v2);
  RBX::HttpClient::abort(this, v2, req);
  if ( v2[0].is_locked )
    boost::mutex::unlock(v2[0].m);
}


// Address: 0x12886f0 | Name: _ZN3RBX10HttpClient20debug_isWorkerThreadEv
bool __cdecl RBX::HttpClient::debug_isWorkerThread()
{
  RBX::HttpClient *v0; // rbx

  v0 = qword_2A13508;
  return *((_QWORD *)v0 + 91) == pthread_self();
}


// Address: 0x1288710 | Name: _ZN3RBX10HttpClient21debug_isHandlerThreadEv
bool __cdecl RBX::HttpClient::debug_isHandlerThread()
{
  __int64 v0; // r14
  pthread_t v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r14
  __int64 v4; // rax
  bool v5; // bl
  boost::unique_lock<boost::mutex> v7; // [rsp+8h] [rbp-20h] BYREF

  v0 = *((_QWORD *)qword_2A13508 + 99);
  if ( !v0 )
    return 0;
  v1 = pthread_self();
  v7.m = (boost::mutex *)v0;
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  v2 = *(_QWORD *)(v0 + 288);
  v3 = v0 + 288;
  if ( !v2 )
    goto LABEL_9;
  v4 = v3;
  do
  {
    if ( *(_QWORD *)(v2 + 32) >= v1 )
      v4 = v2;
    v2 = *(_QWORD *)(v2 + 8LL * (*(_QWORD *)(v2 + 32) < v1));
  }
  while ( v2 );
  if ( v4 == v3 || v1 < *(_QWORD *)(v4 + 32) )
LABEL_9:
    v4 = v3;
  v5 = v4 != v3;
  if ( v7.is_locked )
    boost::mutex::unlock(v7.m);
  return v5;
}


// Address: 0x12887c0 | Name: _ZN3RBX10HttpClient20workerThreadFunctionEv
void __fastcall RBX::HttpClient::workerThreadFunction(RBX::HttpClient *this)
{
  bool v1; // bl
  bool v2; // bp
  bool v3; // al
  __int64 v4; // rax
  RBX::HttpRequest *v5; // rbx
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // rbx
  __int64 v7; // rbp
  __int64 v8; // rbp
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v9; // rbx
  boost::unique_lock<boost::mutex> lock; // [rsp+8h] [rbp-50h] BYREF
  timespec timeout; // [rsp+18h] [rbp-40h] BYREF

  RBX::setThreadName("HttpClient");
  *((_QWORD *)this + 91) = pthread_self();
  lock.m = (boost::mutex *)this;
  lock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&lock);
  if ( !*((_BYTE *)this + 736) )
  {
    while ( 1 )
    {
      RBX::HttpClient::workerThreadProcessTimedCallbacks(this, &lock);
      RBX::HttpClient::workerThreadProcessAborts(this, &lock);
      RBX::HttpClient::workerThreadProcessCacheChecks(this, &lock);
      RBX::WebSocket::available();
      v1 = RBX::HttpClient::workerThreadProcessResponses(this, &lock);
      v2 = RBX::HttpClient::workerThreadProcessRequests(this, &lock);
      if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 52) <= (double)dword_285B208 )
      {
        v3 = 0;
        if ( v2 || v1 )
          goto LABEL_12;
LABEL_4:
        if ( v3 || *((_QWORD *)this + 11) != *((_QWORD *)this + 12) || *((_QWORD *)this + 16) )
          goto LABEL_12;
        v4 = *((int *)this + 88);
        if ( v4 > 0 && *((_QWORD *)this + 10) == v4 )
        {
          v5 = *(RBX::HttpRequest **)(*((_QWORD *)this + 8) + 32LL);
          RBX::HttpClient::setRequestState(this, &lock, v5, RBX::HttpRequestState::HttpRequestState_Queued);
          if ( *((_BYTE *)this + 616) )
            RBX::HttpClient::abort(this, &lock, v5);
          goto LABEL_12;
        }
        if ( *((_BYTE *)this + 736) )
          break;
        if ( *((_QWORD *)this + 10) )
        {
          rep = boost::chrono::system_clock::now().d_.rep_;
          boost::chrono::steady_clock::now();
          timeout.tv_sec = (rep + 1000000) / 1000000000;
          timeout.tv_nsec = rep - 1000000000 * timeout.tv_sec + 1000000;
          boost::condition_variable::do_wait_until((boost::condition_variable *)((char *)this + 624), &lock, &timeout);
          boost::chrono::steady_clock::now();
          if ( *((_BYTE *)this + 736) )
            break;
        }
        else
        {
          RBX::WebSocket::available();
          if ( !*((_QWORD *)this + 103) )
          {
            boost::condition_variable::wait((boost::condition_variable *)((char *)this + 624), &lock);
            goto LABEL_12;
          }
          v7 = *(_QWORD *)(*((_QWORD *)this + 101) + 32LL);
          v8 = v7 - RBX::Time::epochTimeMs();
          v9 = boost::chrono::system_clock::now().d_.rep_;
          boost::chrono::steady_clock::now();
          timeout.tv_sec = (v9 + 1000000 * v8) / 1000000000;
          timeout.tv_nsec = (v9 + 1000000 * v8) % 1000000000;
          boost::condition_variable::do_wait_until((boost::condition_variable *)((char *)this + 624), &lock, &timeout);
          boost::chrono::steady_clock::now();
          if ( *((_BYTE *)this + 736) )
            break;
        }
      }
      else
      {
        v3 = RBX::HttpClient::reportCacheStats(this);
        if ( !v2 && !v1 )
          goto LABEL_4;
LABEL_12:
        if ( *((_BYTE *)this + 736) )
          break;
      }
    }
  }
  RBX::HttpClient::workerThreadProcessAborts(this, &lock);
  *((_QWORD *)this + 91) = 0;
  if ( lock.is_locked )
    boost::mutex::unlock(lock.m);
}


// Address: 0x1288ab0 | Name: _ZN3RBX10HttpClient33workerThreadProcessTimedCallbacksERN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::HttpClient::workerThreadProcessTimedCallbacks(
        RBX::HttpClient *this,
        boost::mutex::scoped_lock *lock)
{
  __int64 v3; // rax
  __int64 v4; // r12
  __int64 v5; // rax
  __int64 v6; // rdi
  std::__tree_node_base<void *> *v7; // rbx
  _QWORD *p_left; // rcx
  _QWORD *v9; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v11; // rcx
  bool v12; // zf
  std::__tree_node_base<void *> *parent; // rdi
  _QWORD *exception; // rax
  _BYTE v15[32]; // [rsp+0h] [rbp-68h] BYREF
  _BYTE *v16; // [rsp+20h] [rbp-48h]
  unsigned __int64 v17; // [rsp+38h] [rbp-30h]

  v17 = __readfsqword(0x28u);
  if ( *((_QWORD *)this + 103) )
  {
    v3 = RBX::Time::epochTimeMs();
    if ( *((_QWORD *)this + 103) )
    {
      v4 = v3;
      while ( 1 )
      {
        v5 = *((_QWORD *)this + 101);
        if ( *(_QWORD *)(v5 + 32) > v4 )
          break;
        v6 = *(_QWORD *)(v5 + 80);
        if ( v6 )
        {
          if ( v5 + 48 == v6 )
          {
            v16 = v15;
            (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v15);
          }
          else
          {
            v16 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          }
        }
        else
        {
          v16 = 0;
        }
        v7 = (std::__tree_node_base<void *> *)*((_QWORD *)this + 101);
        p_left = &v7->__right_->__left_;
        if ( p_left )
        {
          do
          {
            v9 = p_left;
            p_left = (_QWORD *)*p_left;
          }
          while ( p_left );
        }
        else
        {
          v9 = &v7->__parent_->__left_;
          if ( (std::__tree_node_base<void *> *)*v9 != v7 )
          {
            p_parent = &v7->__parent_;
            do
            {
              v11 = *p_parent;
              v9 = &v11[2].__left_->__left_;
              v12 = *v9 == (_QWORD)v11;
              p_parent = &v11[2].__left_;
            }
            while ( !v12 );
          }
        }
        *((_QWORD *)this + 101) = v9;
        --*((_QWORD *)this + 103);
        std::__tree_remove<std::__tree_node_base<void *> *>(*((std::__tree_node_base<void *> **)this + 102), v7);
        parent = (std::__tree_node_base<void *> *)v7[2].__parent_;
        if ( &v7[1].__parent_ == (std::__tree_node_base<void *>::__parent_pointer *)parent )
        {
          ((void (__fastcall *)(std::__tree_node_base<void *> *))parent->__left_[1].__left_)(parent);
        }
        else if ( parent )
        {
          ((void (__fastcall *)(std::__tree_node_base<void *> *))parent->__left_[1].__right_)(parent);
        }
        operator delete(v7);
        boost::unique_lock<boost::mutex>::unlock(lock);
        if ( !v16 )
        {
          exception = __cxa_allocate_exception(8u);
          *exception = off_28852C8;
          __cxa_throw(
            exception,
            (struct type_info *)&`typeinfo for'std::bad_function_call,
            (void (*)(void *))&std::exception::~exception);
        }
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 48LL))(v16);
        boost::unique_lock<boost::mutex>::lock(lock);
        if ( v15 == v16 )
        {
          (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 32LL))(v16);
          if ( !*((_QWORD *)this + 103) )
            return;
        }
        else
        {
          if ( v16 )
            (*(void (**)(void))(*(_QWORD *)v16 + 40LL))();
          if ( !*((_QWORD *)this + 103) )
            return;
        }
      }
    }
  }
}


// Address: 0x1288cd0 | Name: _ZN3RBX10HttpClient25workerThreadProcessAbortsERN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::HttpClient::workerThreadProcessAborts(RBX::HttpClient *this, boost::mutex::scoped_lock *lock)
{
  char *v2; // r15
  char *v3; // r12
  char *v4; // rbx
  volatile signed __int32 *v5; // rbx

  v2 = (char *)*((_QWORD *)this + 11);
  v3 = (char *)*((_QWORD *)this + 12);
  if ( v2 != v3 )
  {
    *((_QWORD *)this + 11) = 0;
    *((_OWORD *)this + 6) = 0;
    boost::unique_lock<boost::mutex>::unlock(lock);
    v4 = v2;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v4 + 168LL) + 32LL))(*(_QWORD *)(*(_QWORD *)v4 + 168LL));
      v4 += 16;
    }
    while ( v3 != v4 );
    if ( v2 )
    {
      do
      {
        v5 = (volatile signed __int32 *)*((_QWORD *)v3 - 1);
        if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      operator delete(v2);
    }
    boost::unique_lock<boost::mutex>::lock(lock);
  }
}


// Address: 0x1288e10 | Name: _ZN3RBX10HttpClient30workerThreadProcessCacheChecksERN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::HttpClient::workerThreadProcessCacheChecks(RBX::HttpClient *this, boost::mutex::scoped_lock *lock)
{
  boost::mutex::scoped_lock *v2; // r15
  RBX::HttpClient *v3; // rbx
  __int64 v4; // r13
  RBX::HttpResponseImpl *v5; // rcx
  const std::string *v6; // r14
  unsigned int v7; // eax
  int v8; // edx
  unsigned __int64 v9; // rax
  bool canFollowRedirect; // al
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  char *v13; // rsi
  size_t v14; // rdx
  unsigned __int64 v15; // rdi
  _BYTE *v16; // rsi
  __int64 v17; // rcx
  std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *v18; // rbx
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer ptr; // rbp
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer v20; // rax
  RBX::HttpResponseImpl *v21; // rsi
  RBX::HttpResponseImpl *v22; // rdx
  std::__tree_iterator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__tree_node<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,void *> *,long>::__iter_pointer v23; // rax
  std::__tree_iterator<RBX::HttpRequestPrio,std::__tree_node<RBX::HttpRequestPrio,void *> *,long>::__iter_pointer v24; // r12
  std::__tree_node_base<void *> *v25; // r14
  _QWORD *p_left; // rcx
  _QWORD *v27; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *>::__parent_pointer v29; // rcx
  bool v30; // zf
  volatile signed __int32 *v31; // rbp
  std::tuple<> __args; // [rsp+8h] [rbp-A0h] BYREF
  RBX::HttpResponseImpl *res; // [rsp+10h] [rbp-98h]
  volatile signed __int32 *v34; // [rsp+18h] [rbp-90h]
  std::tuple<const std::string &> v35; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v36[8]; // [rsp+28h] [rbp-80h] BYREF
  size_t n; // [rsp+30h] [rbp-78h]
  void *s1; // [rsp+38h] [rbp-70h]
  int v39; // [rsp+40h] [rbp-68h]
  RBX::HttpClient *v40; // [rsp+48h] [rbp-60h]
  std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *v41; // [rsp+50h] [rbp-58h]
  _BYTE *v42; // [rsp+58h] [rbp-50h]
  boost::unique_lock<boost::mutex> *v43; // [rsp+60h] [rbp-48h]
  std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *v44; // [rsp+68h] [rbp-40h]
  __int64 v45; // [rsp+70h] [rbp-38h]

  if ( *((_QWORD *)this + 16) )
  {
    v2 = lock;
    v3 = this;
    v41 = (std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *)((char *)this + 296);
    v40 = this;
    v44 = (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272);
    v43 = lock;
    do
    {
      RBX::HttpResponseImpl::shared_from_this(*(RBX::HttpResponseImpl **)(*(_QWORD *)(*((_QWORD *)v3 + 14) + 40LL)
                                                                        + 336LL));
      v4 = *((_QWORD *)res + 21);
      boost::unique_lock<boost::mutex>::unlock(v2);
      RBX::HttpClientCache::readCache((RBX::HttpRequest *)v4, res);
      v5 = res;
      if ( *((_BYTE *)res + 160) )
      {
        v6 = (const std::string *)(v4 + 200);
        v42 = (_BYTE *)(v4 + 201);
        v45 = v4;
        while ( 1 )
        {
          v7 = *((_DWORD *)v5 + 6) - 301;
          if ( v7 > 7 )
            goto LABEL_35;
          v8 = 199;
          if ( !_bittest(&v8, v7) )
            goto LABEL_35;
          v9 = *((unsigned __int8 *)v5 + 176);
          if ( (v9 & 1) != 0 )
          {
            if ( !*((_QWORD *)v5 + 23) )
              goto LABEL_35;
          }
          else if ( !(v9 >> 1) )
          {
            goto LABEL_35;
          }
          canFollowRedirect = RBX::HttpRequest::canFollowRedirect((const RBX::HttpRequest *)v4, *((_DWORD *)v5 + 51));
          v5 = res;
          if ( !canFollowRedirect )
            goto LABEL_35;
          ++*((_DWORD *)res + 51);
          std::string::basic_string(v36, v6);
          v11 = *((unsigned __int8 *)res + 176);
          if ( (v11 & 1) != 0 )
          {
            v12 = *((_QWORD *)res + 23);
            v13 = (char *)*((_QWORD *)res + 24);
          }
          else
          {
            v13 = (char *)res + 177;
            v12 = v11 >> 1;
          }
          RBX::HttpRequest::setUrl((RBX::HttpRequest *)v4, (boost::string_view)__PAIR128__(v12, (unsigned __int64)v13));
          v14 = (unsigned __int64)v36[0] >> 1;
          if ( (v36[0] & 1) != 0 )
            v14 = n;
          v15 = *(unsigned __int8 *)(v4 + 200);
          if ( (v15 & 1) != 0 )
          {
            if ( v14 != *(_QWORD *)(v4 + 208) )
              goto LABEL_31;
          }
          else if ( v14 != v15 >> 1 )
          {
            goto LABEL_31;
          }
          v16 = v42;
          if ( (v15 & 1) != 0 )
            v16 = *(_BYTE **)(v4 + 216);
          if ( (v36[0] & 1) != 0 )
            break;
          if ( v14 )
          {
            v17 = 0;
            while ( v36[v17 + 1] == v16[v17] )
            {
              if ( (unsigned __int64)v36[0] >> 1 == ++v17 )
                goto LABEL_32;
            }
LABEL_31:
            boost::unique_lock<boost::mutex>::lock(v2);
            v35.__base_.__value_ = v6;
            v18 = v44;
            ptr = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                    v44,
                    v6,
                    &stru_4BF6A0,
                    &v35,
                    &__args).first.__ptr_;
            v35.__base_.__value_ = (const std::string *)v36;
            v20 = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                    v18,
                    (const std::string *)v36,
                    &stru_4BF6A0,
                    &v35,
                    &__args).first.__ptr_;
            v2 = v43;
            v4 = v45;
            --LODWORD(v20[7].__left_);
            ++LODWORD(ptr[7].__left_);
            boost::unique_lock<boost::mutex>::unlock(v2);
          }
LABEL_32:
          v21 = res;
          *((_BYTE *)res + 160) = 0;
          RBX::HttpClientCache::readCache((RBX::HttpRequest *)v4, v21);
          if ( (v36[0] & 1) != 0 )
            operator delete(s1);
          v5 = res;
          if ( !*((_BYTE *)res + 160) )
            goto LABEL_35;
        }
        if ( !v14 || !memcmp(s1, v16, v14) )
          goto LABEL_32;
        goto LABEL_31;
      }
LABEL_35:
      v3 = v40;
      if ( !*((_BYTE *)v5 + 160) )
      {
        *((_DWORD *)v5 + 6) = -1;
        if ( (*((_BYTE *)v5 + 80) & 1) != 0 )
        {
          **((_BYTE **)v5 + 12) = 0;
          *((_QWORD *)v5 + 11) = 0;
          v5 = res;
          if ( (*((_BYTE *)res + 176) & 1) == 0 )
          {
LABEL_40:
            *((_WORD *)v5 + 88) = 0;
            goto LABEL_41;
          }
        }
        else
        {
          *((_WORD *)v5 + 40) = 0;
          if ( (*((_BYTE *)v5 + 176) & 1) == 0 )
            goto LABEL_40;
        }
        **((_BYTE **)v5 + 24) = 0;
        *((_QWORD *)v5 + 23) = 0;
      }
LABEL_41:
      boost::unique_lock<boost::mutex>::lock(v2);
      if ( *(_DWORD *)(v4 + 48) == 1 )
      {
        if ( *((_BYTE *)res + 160) )
        {
          RBX::HttpClient::setRequestState(
            v3,
            v2,
            (RBX::HttpRequest *)v4,
            RBX::HttpRequestState::HttpRequestState_Progress);
          v22 = res;
          *((_DWORD *)res + 32) = 0;
          RBX::HttpClient::handleResult(v3, v2, v22);
        }
        else
        {
          *(_BYTE *)(v4 + 323) = 0;
          std::string::basic_string(v36, v4 + 200);
          v39 = *(_DWORD *)(v4 + 360);
          v35.__base_.__value_ = (const std::string *)v36;
          v23 = std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>>>::__emplace_unique_key_args<RBX::HttpClient::ReqKey,std::piecewise_construct_t const&,std::tuple<RBX::HttpClient::ReqKey&&>,std::tuple<>>(
                  v41,
                  (const RBX::HttpClient::ReqKey *)v36,
                  &stru_4BF6A0,
                  (std::tuple<RBX::HttpClient::ReqKey &&> *)&v35,
                  &__args).first.__ptr_;
          v24 = std::__tree<RBX::HttpRequestPrio>::__emplace_unique_key_args<RBX::HttpRequestPrio,RBX::HttpRequestPrio const&>(
                  (std::__tree<RBX::HttpRequestPrio> *)&v23[8],
                  (const RBX::HttpRequestPrio *)(*(_QWORD *)(v4 + 56) + 32LL),
                  (const RBX::HttpRequestPrio *)(*(_QWORD *)(v4 + 56) + 32LL)).first.__ptr_;
          if ( (v36[0] & 1) != 0 )
            operator delete(s1);
          v25 = *(std::__tree_node_base<void *> **)(v4 + 56);
          p_left = &v25->__right_->__left_;
          if ( p_left )
          {
            do
            {
              v27 = p_left;
              p_left = (_QWORD *)*p_left;
            }
            while ( p_left );
          }
          else
          {
            v27 = &v25->__parent_->__left_;
            if ( (std::__tree_node_base<void *> *)*v27 != v25 )
            {
              p_parent = &v25->__parent_;
              do
              {
                v29 = *p_parent;
                v27 = &v29[2].__left_->__left_;
                v30 = *v27 == (_QWORD)v29;
                p_parent = &v29[2].__left_;
              }
              while ( !v30 );
            }
          }
          v3 = v40;
          if ( *((std::__tree_node_base<void *> **)v40 + 14) == v25 )
            *((_QWORD *)v40 + 14) = v27;
          --*((_QWORD *)v3 + 16);
          std::__tree_remove<std::__tree_node_base<void *> *>(*((std::__tree_node_base<void *> **)v3 + 15), v25);
          operator delete(v25);
          *(_QWORD *)(v4 + 56) = v24;
        }
      }
      v31 = v34;
      if ( v34 && !_InterlockedSub(v34 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
        if ( !_InterlockedSub(v31 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
      }
    }
    while ( *((_QWORD *)v3 + 16) );
  }
}


// Address: 0x1289370 | Name: _ZN3RBX10HttpClient27workerThreadProcessWsClientERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::HttpClient::workerThreadProcessWsClient(RBX::HttpClient *this, boost::mutex::scoped_lock *lock)
{
  RBX::WebSocket::available();
  return 0;
}


// Address: 0x1289380 | Name: _ZN3RBX10HttpClient28workerThreadProcessResponsesERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::HttpClient::workerThreadProcessResponses(RBX::HttpClient *this, boost::mutex::scoped_lock *lock)
{
  _QWORD *v3; // r13
  __int64 v4; // rcx
  void **v5; // rax
  unsigned __int64 v6; // rdx
  char *v7; // rsi
  __int64 v8; // rdi
  int v9; // r14d
  unsigned __int64 v10; // rbp
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // r12
  volatile signed __int32 *v14; // r15
  __int64 v16; // [rsp+8h] [rbp-40h]

  RBX::HttpRequest::performAsync(lock, this);
  v16 = *((_QWORD *)this + 98);
  if ( v16 )
  {
    v3 = (_QWORD *)((char *)this + 72);
    v4 = *((_QWORD *)this + 98);
    do
    {
      v5 = (void **)*((_QWORD *)this + 94);
      v6 = *((_QWORD *)this + 97);
      v7 = (char *)v5[v6 >> 8];
      v8 = 16LL * (unsigned __int8)v6;
      v9 = *(_DWORD *)&v7[v8];
      v10 = *(_QWORD *)&v7[v8 + 8];
      *((_QWORD *)this + 98) = v4 - 1;
      *((_QWORD *)this + 97) = ++v6;
      if ( v6 >= 0x200 )
      {
        operator delete(*v5);
        *((_QWORD *)this + 94) += 8LL;
        *((_QWORD *)this + 97) -= 256LL;
      }
      v11 = (_QWORD *)*v3;
      if ( *v3 )
      {
        v12 = (_QWORD *)((char *)this + 72);
        do
        {
          if ( v11[4] >= v10 )
            v12 = v11;
          v11 = (_QWORD *)v11[v11[4] < v10];
        }
        while ( v11 );
        if ( v12 != v3 && v10 >= v12[4] )
        {
          v13 = v12[5];
          v14 = (volatile signed __int32 *)v12[6];
          if ( v14 )
            _InterlockedAdd(v14 + 2, 1u);
          *(_DWORD *)(v13 + 128) = v9;
          boost::unique_lock<boost::mutex>::unlock(lock);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 168) + 24LL))(*(_QWORD *)(v13 + 168));
          boost::unique_lock<boost::mutex>::lock(lock);
          if ( *(_DWORD *)(*(_QWORD *)(v13 + 168) + 48LL) != 5 )
            RBX::HttpClient::handleResult(this, lock, (RBX::HttpResponseImpl *)v13);
          if ( v14 )
          {
            if ( !_InterlockedSub(v14 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
              if ( !_InterlockedSub(v14 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
            }
          }
        }
      }
      v4 = *((_QWORD *)this + 98);
    }
    while ( v4 );
  }
  return v16 != 0;
}


// Address: 0x12895c0 | Name: _ZN3RBX10HttpClient27workerThreadProcessRequestsERN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::HttpClient::workerThreadProcessRequests(RBX::HttpClient *this, boost::mutex::scoped_lock *lock)
{
  char *v2; // r13
  char *v3; // rbx
  _QWORD *v4; // r14
  _QWORD *v5; // rbp
  float v6; // xmm0_4
  int v7; // r12d
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer ptr; // rax
  unsigned __int64 v9; // rdx
  int v10; // eax
  float v11; // xmm0_4
  float v12; // xmm1_4
  char *v13; // rcx
  char *v14; // rax
  __int64 v15; // rbx
  bool v16; // zf
  __int64 v17; // rcx
  volatile signed __int32 *v18; // r14
  boost::mutex::scoped_lock *v19; // rbx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  RBX::HttpRequest *v22; // r12
  signed __int32 v23; // et0
  __int64 v24; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-60h] BYREF
  RBX::HttpClient *client; // [rsp+10h] [rbp-58h]
  std::tuple<const std::string &> v28; // [rsp+18h] [rbp-50h] BYREF
  float v29; // [rsp+24h] [rbp-44h]
  __int64 v30; // [rsp+28h] [rbp-40h]
  boost::mutex::scoped_lock *v31; // [rsp+30h] [rbp-38h]

  v31 = lock;
  v2 = (char *)this + 304;
  client = this;
  v30 = 0;
  while ( *((_DWORD *)client + 87) < 2 * dword_285B088 || *((int *)client + 89) > 0 )
  {
    v3 = (char *)*((_QWORD *)client + 37);
    if ( v3 == v2 )
      break;
    v4 = 0;
    do
    {
      if ( *((_QWORD *)v3 + 10) )
      {
        v5 = v3 + 64;
        v6 = *(float *)(*((_QWORD *)v3 + 8) + 32LL);
        if ( v6 == 0.0
          || (v7 = dword_285B088, dword_285B088 <= 0)
          || (v28.__base_.__value_ = (const std::string *)(v3 + 32),
              v29 = v6,
              ptr = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
                      (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272),
                      (const std::string *)(v3 + 32),
                      &stru_4BF6A0,
                      &v28,
                      &__args).first.__ptr_,
              v6 = v29,
              SHIDWORD(ptr[7].__left_) < v7) )
        {
          v9 = *((int *)v3 + 14);
          if ( v9 >= 0x1B )
          {
            if ( byte_2A13280 )
              FLog::FastLogFormatted(byte_2A13280, "Unknown request type: %d", v9);
          }
          else if ( v6 != 0.0 )
          {
            v10 = *off_28A59E0[v9];
            if ( v10 > 0 && *((_DWORD *)client + (unsigned int)v9 + 41) >= v10 )
              goto LABEL_22;
          }
          if ( !v4
            || (v11 = *(float *)(*v5 + 32LL), v12 = *(float *)(*v4 + 32LL), v12 > v11)
            || v11 == v12 && *(_DWORD *)(*v5 + 36LL) < *(_DWORD *)(*v4 + 36LL) )
          {
            v4 = v3 + 64;
          }
        }
      }
LABEL_22:
      v13 = (char *)*((_QWORD *)v3 + 1);
      if ( v13 )
      {
        do
        {
          v14 = v13;
          v13 = *(char **)v13;
        }
        while ( v13 );
      }
      else
      {
        v14 = (char *)*((_QWORD *)v3 + 2);
        if ( *(char **)v14 != v3 )
        {
          v15 = (__int64)(v3 + 16);
          do
          {
            v14 = *(char **)(*(_QWORD *)v15 + 16LL);
            v16 = *(_QWORD *)v14 == *(_QWORD *)v15;
            v15 = *(_QWORD *)v15 + 16LL;
          }
          while ( !v16 );
        }
      }
      v3 = v14;
    }
    while ( v14 != v2 );
    if ( !v4 )
      return (_BYTE)v30 != 0;
    v17 = *(_QWORD *)(*v4 + 40LL);
    v18 = *(volatile signed __int32 **)(v17 + 16);
    v19 = v31;
    if ( !v18 )
    {
LABEL_38:
      v28.__base_.__value_ = (const std::string *)off_2875D28;
      boost::throw_exception<boost::bad_weak_ptr>((const boost::bad_weak_ptr *)&v28);
    }
    v20 = *((_DWORD *)v18 + 2);
    do
    {
      if ( !v20 )
        goto LABEL_38;
      v21 = v20;
      v20 = _InterlockedCompareExchange(v18 + 2, v20 + 1, v20);
    }
    while ( v21 != v20 );
    v22 = *(RBX::HttpRequest **)(v17 + 8);
    RBX::HttpClient::setRequestState(client, v19, v22, RBX::HttpRequestState::HttpRequestState_Progress);
    boost::unique_lock<boost::mutex>::unlock(v19);
    RBX::HttpRequest::reqStart(v22, client);
    boost::unique_lock<boost::mutex>::lock(v19);
    v23 = _InterlockedSub(v18 + 2, 1u);
    LOBYTE(v24) = 1;
    v30 = v24;
    if ( !v23 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  return (_BYTE)v30 != 0;
}


// Address: 0x12898a0 | Name: _ZN3RBX10HttpClient28workerThreadReportCacheStatsERKN5boost11unique_lockINS1_5mutexEEE
bool __fastcall RBX::HttpClient::workerThreadReportCacheStats(
        RBX::HttpClient *this,
        const boost::mutex::scoped_lock *lock)
{
  return RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 52) > (double)dword_285B208
      && RBX::HttpClient::reportCacheStats(this);
}


// Address: 0x12898d0 | Name: _ZN3RBX10HttpClient12handleResultERN5boost11unique_lockINS1_5mutexEEERNS_16HttpResponseImplE
void __fastcall RBX::HttpClient::handleResult(
        RBX::HttpClient *this,
        boost::mutex::scoped_lock *lock,
        RBX::HttpResponseImpl *res)
{
  const RBX::HttpRequest *v4; // r15
  unsigned int v5; // eax
  int v6; // ecx
  unsigned __int64 v7; // rax
  boost::string_view Header; // rax
  boost::string_view VisitedUrl; // rax
  std::function<void ()>_0 v10; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  v4 = (const RBX::HttpRequest *)*((_QWORD *)res + 21);
  if ( !(*(unsigned __int8 (__fastcall **)(const RBX::HttpRequest *))(*(_QWORD *)v4 + 48LL))(v4) )
  {
    v5 = *((_DWORD *)res + 6) - 301;
    if ( v5 <= 7 )
    {
      v6 = 199;
      if ( _bittest(&v6, v5) )
      {
        v7 = *((unsigned __int8 *)res + 176);
        if ( (v7 & 1) != 0 )
        {
          if ( *((_QWORD *)res + 23) )
            goto LABEL_13;
        }
        else if ( v7 >> 1 )
        {
          goto LABEL_13;
        }
        Header = RBX::HttpResponse::getHeader(res, (boost::string_view)__PAIR128__(8, "Location"));
        if ( Header.len_ )
        {
          std::string::assign((char *)res + 176, Header.ptr_, Header.len_);
          if ( !RBX::HttpRequest::getMaxRedirects(v4) || *((_DWORD *)v4 + 74) || *((_QWORD *)this + 104) )
            ++*((_DWORD *)res + 51);
        }
      }
    }
  }
LABEL_13:
  if ( *((_DWORD *)res + 32)
    || !RBX::HttpClient::handleResultCsrf(this, lock, res) && !RBX::HttpClient::handleResultRedirect(this, lock, res) )
  {
    RBX::HttpClient::setRequestState(this, lock, v4, RBX::HttpRequestState::HttpRequestState_Transferred);
    if ( *((int *)res + 51) > 0 && !*((_DWORD *)v4 + 74) )
    {
      VisitedUrl = RBX::HttpResponse::lastVisitedUrl(res);
      lock = (boost::mutex::scoped_lock *)VisitedUrl.ptr_;
      RBX::HttpRequest::setUrl(v4, VisitedUrl);
    }
    *(_QWORD *)v10.__buf_.__lx = &off_28A56E0;
    v10.__f_ = (std::function<void ()>::__base *)&v10;
    RBX::HttpClient::addHandlerJob(this, lock, &v10, 0);
    if ( &v10 == (std::function<void ()>_0 *)v10.__f_ )
    {
      (*((void (__fastcall **)(std::function<void ()>::__base *))v10.__f_->_vptr$__base + 4))(v10.__f_);
    }
    else if ( v10.__f_ )
    {
      (*((void (**)(void))v10.__f_->_vptr$__base + 5))();
    }
  }
}


// Address: 0x1289a90 | Name: _ZN3RBX15HttpClientCache9readCacheERNS_11HttpRequestERNS_16HttpResponseImplE
void __fastcall RBX::HttpClientCache::readCache(RBX::HttpRequest *req, RBX::HttpResponseImpl *res)
{
  unsigned __int64 v4; // rdx
  char *v5; // rsi
  boost::string_view Header; // rax
  const char *v7; // rbx
  size_t len; // r13
  const char *v9; // r15
  size_t v10; // rbp
  const char *v11; // rdx
  const char *v12; // rbp
  unsigned __int64 v13; // rbp
  __int64 v14; // rdx
  __int64 v15; // rsi
  size_t v16; // rdi
  __int128 v17; // xmm1
  __int128 v18; // xmm1
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int64 v21; // rsi
  __int128 v22; // xmm1
  const char *v23; // rdi
  char *v24; // rax
  unsigned __int64 v25; // rbp
  __int64 v26; // rdx
  __int64 v27; // rsi
  const char *v28; // rdx
  char *v29; // rbp
  const char *v30; // rbx
  const char *v31; // rsi
  unsigned __int64 v32; // rdx
  int *v33; // rsi
  boost::string_view v34; // rax
  size_t v35; // r13
  const char *v36; // rbx
  size_t v37; // rbp
  const char *v38; // rdx
  const char *v39; // rcx
  const char *v40; // rdi
  int v41; // edx
  void *v42; // rcx
  size_t v43; // r8
  const void *v44; // r9
  unsigned __int64 v45; // rax
  const std::string *v46; // rax
  __int64 v47; // rdi
  _WORD *v48; // rbx
  const std::string *v49; // rax
  __int64 v50; // rdi
  int *v51; // rbx
  _WORD *v52; // r13
  _WORD *v53; // r15
  int v54; // eax
  unsigned int v55; // ecx
  int v56; // edx
  unsigned int v57; // eax
  int v58; // ecx
  const std::string *v59; // rax
  __int64 v60; // rdi
  _DWORD *v61; // r15
  _WORD *v62; // r13
  unsigned int v63; // eax
  int v64; // ecx
  const std::string *v65; // rax
  __int64 v66; // rdi
  unsigned __int64 v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rsi
  size_t v70; // rdi
  __int128 v71; // xmm1
  __int128 v72; // xmm1
  __int128 v73; // xmm1
  __int128 v74; // xmm1
  __int64 v75; // rsi
  __int64 v76; // rdx
  __int128 v77; // xmm1
  size_t v78; // rdi
  __int128 v79; // xmm1
  __int128 v80; // xmm1
  __int128 v81; // xmm1
  __int128 v82; // xmm1
  __int64 v83; // rsi
  __int128 v84; // xmm1
  char v85; // bl
  unsigned int v86; // eax
  int v87; // ecx
  const std::string *v88; // rax
  __int64 v89; // rdi
  unsigned int v90; // eax
  int v91; // ecx
  const std::string *v92; // rax
  __int64 v93; // rdi
  struct _Unwind_Exception *v94; // rbx
  __int128 v95; // [rsp+0h] [rbp-E8h] BYREF
  void *ptr; // [rsp+10h] [rbp-D8h]
  __int128 v97; // [rsp+20h] [rbp-C8h] BYREF
  void *v98; // [rsp+30h] [rbp-B8h]
  __int64 v99; // [rsp+38h] [rbp-B0h]
  __int128 v100; // [rsp+50h] [rbp-98h] BYREF
  void *v101; // [rsp+60h] [rbp-88h]
  std::string *url; // [rsp+68h] [rbp-80h]
  _BYTE v103[16]; // [rsp+70h] [rbp-78h] BYREF
  void *v104; // [rsp+80h] [rbp-68h]
  char v105; // [rsp+88h] [rbp-60h]
  void *v106; // [rsp+98h] [rbp-50h]
  char v107; // [rsp+A0h] [rbp-48h]
  void *v108; // [rsp+B0h] [rbp-38h]

  if ( *((_DWORD *)req + 74) )
  {
    if ( (xmmword_2A1BE00 & 1) != 0 )
    {
      v4 = *((_QWORD *)&xmmword_2A1BE00 + 1);
      v5 = (char *)qword_2A1BE10;
    }
    else
    {
      v5 = (char *)&xmmword_2A1BE00 + 1;
      v4 = (unsigned __int64)xmmword_2A1BE00 >> 1;
    }
    Header = RBX::HttpRequest::getHeader(req, (boost::string_view)__PAIR128__(v4, (unsigned __int64)v5));
    v100 = 0;
    v101 = 0;
    if ( Header.len_ >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&v100);
      goto LABEL_167;
    }
    v7 = Header.ptr_;
    len = Header.len_;
    v9 = &Header.ptr_[Header.len_];
    if ( Header.len_ >= 0x17 )
    {
      v10 = (Header.len_ + 16) & 0xFFFFFFFFFFFFFFF0LL;
      Header.ptr_ = (const char *)operator new(v10);
      v101 = (void *)Header.ptr_;
      *(_QWORD *)&v100 = v10 | 1;
      *((_QWORD *)&v100 + 1) = len;
    }
    else
    {
      LOBYTE(v100) = 2 * LOBYTE(Header.len_);
      Header.ptr_ = (char *)&v100 + 1;
      if ( !Header.len_ )
      {
LABEL_26:
        *Header.ptr_ = 0;
        url = RBX::HttpRequest::getUrl(req);
        v97 = 0;
        v98 = 0;
        if ( len < 0x17 )
        {
          LOBYTE(v97) = 2 * len;
          v24 = (char *)&v97 + 1;
          if ( !len )
            goto LABEL_39;
          goto LABEL_35;
        }
        v24 = (char *)operator new((len + 16) & 0xFFFFFFFFFFFFFFF0LL);
        v98 = v24;
        *(_QWORD *)&v97 = (len + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
        *((_QWORD *)&v97 + 1) = len;
        if ( len < 0x20 || v24 < v9 && v7 < &v24[len] )
        {
LABEL_35:
          v28 = v7;
          v29 = v24;
          goto LABEL_36;
        }
        v25 = len & 0xFFFFFFFFFFFFFFE0LL;
        v26 = ((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
        if ( (len & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
        {
          v70 = v26 - ((((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
          v27 = 0;
          do
          {
            v71 = *(_OWORD *)&v7[v27 + 16];
            *(_OWORD *)&v24[v27] = *(_OWORD *)&v7[v27];
            *(_OWORD *)&v24[v27 + 16] = v71;
            v72 = *(_OWORD *)&v7[v27 + 48];
            *(_OWORD *)&v24[v27 + 32] = *(_OWORD *)&v7[v27 + 32];
            *(_OWORD *)&v24[v27 + 48] = v72;
            v73 = *(_OWORD *)&v7[v27 + 80];
            *(_OWORD *)&v24[v27 + 64] = *(_OWORD *)&v7[v27 + 64];
            *(_OWORD *)&v24[v27 + 80] = v73;
            v74 = *(_OWORD *)&v7[v27 + 112];
            *(_OWORD *)&v24[v27 + 96] = *(_OWORD *)&v7[v27 + 96];
            *(_OWORD *)&v24[v27 + 112] = v74;
            v27 += 128;
            v70 += 4LL;
          }
          while ( v70 );
          if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
            goto LABEL_103;
        }
        else
        {
          v27 = 0;
          if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          {
LABEL_103:
            if ( len == v25 )
            {
LABEL_38:
              v24 += len;
LABEL_39:
              *v24 = 0;
              if ( !stru_2A1BCD8.value )
              {
                v95 = 0;
                ptr = 0;
                goto LABEL_56;
              }
              if ( (byte_2A1BCF0 & 1) != 0 )
              {
                v33 = (int *)*((_QWORD *)&xmmword_2A1BCF8 + 1);
                v32 = xmmword_2A1BCF8;
              }
              else
              {
                v33 = &dword_2A1BCF1;
                v32 = (unsigned __int64)byte_2A1BCF0 >> 1;
              }
              v34 = RBX::HttpRequest::getHeader(req, (boost::string_view)__PAIR128__(v32, (unsigned __int64)v33));
              v35 = v34.len_;
              v95 = 0;
              ptr = 0;
              if ( v34.len_ < 0xFFFFFFFFFFFFFFF0LL )
              {
                v36 = v34.ptr_;
                if ( v34.len_ < 0x17 )
                {
                  LOBYTE(v95) = 2 * LOBYTE(v34.len_);
                  v34.ptr_ = (char *)&v95 + 1;
                  if ( !v34.len_ )
                  {
LABEL_55:
                    *v34.ptr_ = 0;
LABEL_56:
                    RBX::HttpTarget::HttpTarget(
                      (RBX::HttpTarget *)v103,
                      url,
                      (const std::string *)&v97,
                      (const std::string *)&v95);
                    if ( (v95 & 1) != 0 )
                    {
                      operator delete(ptr);
                      if ( (v97 & 1) == 0 )
                      {
LABEL_58:
                        if ( stru_2A13298.value )
                          goto LABEL_59;
                        goto LABEL_69;
                      }
                    }
                    else if ( (v97 & 1) == 0 )
                    {
                      goto LABEL_58;
                    }
                    operator delete(v98);
                    if ( stru_2A13298.value )
                    {
LABEL_59:
                      v97 = 0;
                      v98 = 0;
                      if ( !RBX::HttpCache::HttpRedirectCache::get2(
                              (const RBX::HttpTarget *)v103,
                              (RBX::HttpCache::HttpRedirectCache::CacheEntry *)&v97) )
                      {
                        if ( *((_DWORD *)req + 74) == 4 )
                          goto LABEL_125;
                        v51 = (int *)((char *)res + 24);
                        v52 = (_WORD *)((char *)res + 80);
                        v53 = (_WORD *)((char *)res + 176);
                        if ( RBX::HttpCache::openFromCache(
                               (const RBX::HttpTarget *)v103,
                               (int *)res + 6,
                               (RBX::HttpResponseImpl *)((char *)res + 80),
                               (RBX::HttpResponseImpl *)((char *)res + 176),
                               (RBX::HttpResponseImpl *)((char *)res + 56)) )
                        {
                          v54 = *v51;
                          v55 = *v51 - 301;
                          if ( v55 <= 7 )
                          {
                            v56 = 199;
                            if ( _bittest(&v56, v55) )
                            {
                              RBX::HttpCache::HttpRedirectCache::set2(
                                (const RBX::HttpTarget *)v103,
                                (RBX::HttpResponseImpl *)((char *)res + 176),
                                0);
                              v54 = *v51;
                            }
                          }
                          v57 = v54 - 301;
                          if ( v57 > 7 || (v58 = 199, !_bittest(&v58, v57)) || *((_DWORD *)req + 74) == 1 )
                          {
                            v59 = RBX::HttpRequest::getUrl(req);
                            v60 = *((_QWORD *)res + 28);
                            if ( v60 == *((_QWORD *)res + 29) )
                            {
                              std::vector<std::string>::__push_back_slow_path<std::string const&>(
                                (RBX::HttpResponseImpl *)((char *)res + 216),
                                v59);
                            }
                            else
                            {
                              std::string::basic_string(v60, v59);
                              *((_QWORD *)res + 28) += 24LL;
                            }
                            v86 = *v51 - 301;
                            if ( v86 > 7 || (v87 = 199, !_bittest(&v87, v86)) )
                            {
                              if ( (*(_BYTE *)v53 & 1) != 0 )
                              {
                                **((_BYTE **)res + 24) = 0;
                                *((_QWORD *)res + 23) = 0;
                              }
                              else
                              {
                                *v53 = 0;
                              }
                              goto LABEL_135;
                            }
                            v88 = RBX::HttpRequest::getUrl(req);
                            v89 = *((_QWORD *)res + 31);
                            if ( v89 != *((_QWORD *)res + 32) )
                            {
                              std::string::basic_string(v89, v88);
                              *((_QWORD *)res + 31) += 24LL;
                              goto LABEL_135;
                            }
                            v85 = 1;
                            std::vector<std::string>::__push_back_slow_path<std::string const&>(
                              (RBX::HttpResponseImpl *)((char *)res + 240),
                              v88);
LABEL_139:
                            if ( (v97 & 1) == 0 )
                              goto LABEL_141;
                            goto LABEL_140;
                          }
                          *v51 = -1;
                          if ( (*(_BYTE *)v52 & 1) != 0 )
                          {
                            **((_BYTE **)res + 12) = 0;
                            *((_QWORD *)res + 11) = 0;
                            if ( (*(_BYTE *)v53 & 1) != 0 )
                              goto LABEL_138;
                          }
                          else
                          {
                            *v52 = 0;
                            if ( (*(_BYTE *)v53 & 1) != 0 )
                              goto LABEL_138;
                          }
                          *v53 = 0;
                        }
                        else
                        {
                          v95 = 0;
                          ptr = 0;
                          RBX::HttpCache::HttpRedirectCache::set2(
                            (const RBX::HttpTarget *)v103,
                            (const std::string *)&v95,
                            0);
                          if ( (v95 & 1) != 0 )
                            operator delete(ptr);
                        }
LABEL_125:
                        v85 = 0;
                        if ( (v97 & 1) == 0 )
                          goto LABEL_141;
                        goto LABEL_140;
                      }
                      std::string::operator=((soap *)((char *)res + 176), (int)&v97, v41, v42, v43, v44);
                      v45 = *((unsigned __int8 *)res + 176);
                      if ( (v45 & 1) != 0 )
                      {
                        if ( *((_QWORD *)res + 23) )
                        {
LABEL_62:
                          if ( v99 || *((_DWORD *)req + 74) != 4 )
                          {
                            v46 = RBX::HttpRequest::getUrl(req);
                            v47 = *((_QWORD *)res + 28);
                            if ( v47 == *((_QWORD *)res + 29) )
                            {
                              std::vector<std::string>::__push_back_slow_path<std::string const&>(
                                (RBX::HttpResponseImpl *)((char *)res + 216),
                                v46);
                            }
                            else
                            {
                              std::string::basic_string(v47, v46);
                              *((_QWORD *)res + 28) += 24LL;
                            }
                            *((_DWORD *)res + 6) = 302;
LABEL_135:
                            v85 = 1;
                            if ( (v97 & 1) == 0 )
                            {
LABEL_141:
                              *((_BYTE *)res + 160) = v85;
                              if ( v85 )
                                ++*((_DWORD *)res + 52);
                              if ( (v107 & 1) == 0 )
                              {
LABEL_144:
                                if ( (v105 & 1) == 0 )
                                {
LABEL_145:
                                  if ( (v103[0] & 1) == 0 )
                                  {
LABEL_146:
                                    if ( (v100 & 1) == 0 )
                                      return;
                                    goto LABEL_147;
                                  }
LABEL_112:
                                  operator delete(v104);
                                  if ( (v100 & 1) == 0 )
                                    return;
LABEL_147:
                                  operator delete(v101);
                                  return;
                                }
LABEL_111:
                                operator delete(v106);
                                if ( (v103[0] & 1) == 0 )
                                  goto LABEL_146;
                                goto LABEL_112;
                              }
LABEL_110:
                              operator delete(v108);
                              if ( (v105 & 1) == 0 )
                                goto LABEL_145;
                              goto LABEL_111;
                            }
LABEL_140:
                            operator delete(v98);
                            goto LABEL_141;
                          }
                        }
                      }
                      else if ( v45 >> 1 )
                      {
                        goto LABEL_62;
                      }
                      *((_DWORD *)res + 6) = -1;
                      if ( (*((_BYTE *)res + 80) & 1) == 0 )
                      {
                        *((_WORD *)res + 40) = 0;
                        if ( (v45 & 1) != 0 )
                          goto LABEL_138;
                        goto LABEL_97;
                      }
                      **((_BYTE **)res + 12) = 0;
                      *((_QWORD *)res + 11) = 0;
                      if ( (*((_BYTE *)res + 176) & 1) == 0 )
                      {
LABEL_97:
                        *((_WORD *)res + 88) = 0;
                        goto LABEL_125;
                      }
LABEL_138:
                      **((_BYTE **)res + 24) = 0;
                      *((_QWORD *)res + 23) = 0;
                      v85 = 0;
                      goto LABEL_139;
                    }
LABEL_69:
                    v48 = (_WORD *)((char *)res + 176);
                    if ( RBX::HttpCache::HttpRedirectCache::get(
                           (const RBX::HttpTarget *)v103,
                           (RBX::HttpResponseImpl *)((char *)res + 176)) )
                    {
                      v49 = RBX::HttpRequest::getUrl(req);
                      v50 = *((_QWORD *)res + 28);
                      if ( v50 == *((_QWORD *)res + 29) )
                      {
                        std::vector<std::string>::__push_back_slow_path<std::string const&>(
                          (RBX::HttpResponseImpl *)((char *)res + 216),
                          v49);
                      }
                      else
                      {
                        std::string::basic_string(v50, v49);
                        *((_QWORD *)res + 28) += 24LL;
                      }
                      *((_DWORD *)res + 6) = 302;
                      goto LABEL_109;
                    }
                    if ( *((_DWORD *)req + 74) != 4 )
                    {
                      v61 = (_DWORD *)((char *)res + 24);
                      v62 = (_WORD *)((char *)res + 80);
                      if ( RBX::HttpCache::openFromCache(
                             (const RBX::HttpTarget *)v103,
                             (int *)res + 6,
                             (RBX::HttpResponseImpl *)((char *)res + 80),
                             (RBX::HttpResponseImpl *)((char *)res + 176),
                             (RBX::HttpResponseImpl *)((char *)res + 56)) )
                      {
                        v63 = *v61 - 301;
                        if ( v63 > 7 || (v64 = 199, !_bittest(&v64, v63)) || *((_DWORD *)req + 74) == 1 )
                        {
                          v65 = RBX::HttpRequest::getUrl(req);
                          v66 = *((_QWORD *)res + 28);
                          if ( v66 == *((_QWORD *)res + 29) )
                          {
                            std::vector<std::string>::__push_back_slow_path<std::string const&>(
                              (RBX::HttpResponseImpl *)((char *)res + 216),
                              v65);
                          }
                          else
                          {
                            std::string::basic_string(v66, v65);
                            *((_QWORD *)res + 28) += 24LL;
                          }
                          v90 = *v61 - 301;
                          if ( v90 <= 7 && (v91 = 199, _bittest(&v91, v90)) )
                          {
                            v92 = RBX::HttpRequest::getUrl(req);
                            v93 = *((_QWORD *)res + 31);
                            if ( v93 == *((_QWORD *)res + 32) )
                            {
                              std::vector<std::string>::__push_back_slow_path<std::string const&>(
                                (RBX::HttpResponseImpl *)((char *)res + 240),
                                v92);
                            }
                            else
                            {
                              std::string::basic_string(v93, v92);
                              *((_QWORD *)res + 31) += 24LL;
                            }
                          }
                          else if ( (*(_BYTE *)v48 & 1) != 0 )
                          {
                            **((_BYTE **)res + 24) = 0;
                            *((_QWORD *)res + 23) = 0;
                          }
                          else
                          {
                            *v48 = 0;
                          }
LABEL_109:
                          *((_BYTE *)res + 160) = 1;
                          ++*((_DWORD *)res + 52);
                          if ( (v107 & 1) == 0 )
                            goto LABEL_144;
                          goto LABEL_110;
                        }
                        *v61 = -1;
                        if ( (*(_BYTE *)v62 & 1) != 0 )
                        {
                          **((_BYTE **)res + 12) = 0;
                          *((_QWORD *)res + 11) = 0;
                          if ( (*(_BYTE *)v48 & 1) == 0 )
                            goto LABEL_129;
                        }
                        else
                        {
                          *v62 = 0;
                          if ( (*(_BYTE *)v48 & 1) == 0 )
                          {
LABEL_129:
                            *v48 = 0;
                            goto LABEL_157;
                          }
                        }
                        **((_BYTE **)res + 24) = 0;
                        *((_QWORD *)res + 23) = 0;
                      }
                    }
LABEL_157:
                    *((_BYTE *)res + 160) = 0;
                    if ( (v107 & 1) == 0 )
                      goto LABEL_144;
                    goto LABEL_110;
                  }
                  goto LABEL_51;
                }
                v37 = (v34.len_ + 16) & 0xFFFFFFFFFFFFFFF0LL;
                v34.ptr_ = (const char *)operator new(v37);
                ptr = (void *)v34.ptr_;
                *(_QWORD *)&v95 = v37 | 1;
                *((_QWORD *)&v95 + 1) = v35;
                if ( v35 < 0x20 || v34.ptr_ < &v36[v35] && v36 < &v34.ptr_[v35] )
                {
LABEL_51:
                  v38 = v36;
                  v39 = v34.ptr_;
                  goto LABEL_52;
                }
                v67 = v35 & 0xFFFFFFFFFFFFFFE0LL;
                v68 = ((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
                if ( (v35 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
                {
                  v78 = v68 - ((((v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                  v69 = 0;
                  do
                  {
                    v79 = *(_OWORD *)&v36[v69 + 16];
                    *(_OWORD *)&v34.ptr_[v69] = *(_OWORD *)&v36[v69];
                    *(_OWORD *)&v34.ptr_[v69 + 16] = v79;
                    v80 = *(_OWORD *)&v36[v69 + 48];
                    *(_OWORD *)&v34.ptr_[v69 + 32] = *(_OWORD *)&v36[v69 + 32];
                    *(_OWORD *)&v34.ptr_[v69 + 48] = v80;
                    v81 = *(_OWORD *)&v36[v69 + 80];
                    *(_OWORD *)&v34.ptr_[v69 + 64] = *(_OWORD *)&v36[v69 + 64];
                    *(_OWORD *)&v34.ptr_[v69 + 80] = v81;
                    v82 = *(_OWORD *)&v36[v69 + 112];
                    *(_OWORD *)&v34.ptr_[v69 + 96] = *(_OWORD *)&v36[v69 + 96];
                    *(_OWORD *)&v34.ptr_[v69 + 112] = v82;
                    v69 += 128;
                    v78 += 4LL;
                  }
                  while ( v78 );
                  if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                    goto LABEL_119;
                }
                else
                {
                  v69 = 0;
                  if ( (((unsigned __int8)(((v35 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  {
LABEL_119:
                    if ( v35 == v67 )
                    {
LABEL_54:
                      v34.ptr_ += v35;
                      goto LABEL_55;
                    }
                    v38 = &v36[v67];
                    v39 = &v34.ptr_[v67];
LABEL_52:
                    v40 = 0;
                    do
                    {
                      v40[(_QWORD)v39] = v40[(_QWORD)v38];
                      ++v40;
                    }
                    while ( &v36[v35 - (_QWORD)v38] != v40 );
                    goto LABEL_54;
                  }
                }
                v83 = v69 + 16;
                v34.len_ = -v68;
                do
                {
                  v84 = *(_OWORD *)&v36[v83];
                  *(_OWORD *)&v34.ptr_[v83 - 16] = *(_OWORD *)&v36[v83 - 16];
                  *(_OWORD *)&v34.ptr_[v83] = v84;
                  v83 += 32;
                  ++v34.len_;
                }
                while ( v34.len_ );
                goto LABEL_119;
              }
LABEL_167:
              v94 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&v95);
              if ( (v95 & 1) != 0 )
              {
                operator delete(ptr);
                if ( (v97 & 1) == 0 )
                {
LABEL_169:
                  if ( (v107 & 1) == 0 )
                    goto LABEL_170;
                  goto LABEL_175;
                }
              }
              else if ( (v97 & 1) == 0 )
              {
                goto LABEL_169;
              }
              operator delete(v98);
              if ( (v107 & 1) == 0 )
              {
LABEL_170:
                if ( (v105 & 1) == 0 )
                  goto LABEL_171;
                goto LABEL_176;
              }
LABEL_175:
              operator delete(v108);
              if ( (v105 & 1) == 0 )
              {
LABEL_171:
                if ( (v103[0] & 1) == 0 )
                {
LABEL_178:
                  if ( (v100 & 1) != 0 )
                    operator delete(v101);
                  _Unwind_Resume(v94);
                }
LABEL_177:
                operator delete(v104);
                goto LABEL_178;
              }
LABEL_176:
              operator delete(v106);
              if ( (v103[0] & 1) == 0 )
                goto LABEL_178;
              goto LABEL_177;
            }
            v28 = &v7[v25];
            v29 = &v24[v25];
LABEL_36:
            v30 = &v7[len - (_QWORD)v28];
            v31 = 0;
            do
            {
              v31[(_QWORD)v29] = v31[(_QWORD)v28];
              ++v31;
            }
            while ( v30 != v31 );
            goto LABEL_38;
          }
        }
        v75 = v27 + 16;
        v76 = -v26;
        do
        {
          v77 = *(_OWORD *)&v7[v75];
          *(_OWORD *)&v24[v75 - 16] = *(_OWORD *)&v7[v75 - 16];
          *(_OWORD *)&v24[v75] = v77;
          v75 += 32;
          ++v76;
        }
        while ( v76 );
        goto LABEL_103;
      }
    }
    v11 = v7;
    v12 = Header.ptr_;
    if ( len < 0x20 )
      goto LABEL_23;
    if ( Header.ptr_ < v9 )
    {
      v11 = v7;
      v12 = Header.ptr_;
      if ( v7 < &Header.ptr_[len] )
        goto LABEL_23;
    }
    v13 = len & 0xFFFFFFFFFFFFFFE0LL;
    v14 = ((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (len & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v16 = v14 - ((((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v15 = 0;
      do
      {
        v17 = *(_OWORD *)&v7[v15 + 16];
        *(_OWORD *)&Header.ptr_[v15] = *(_OWORD *)&v7[v15];
        *(_OWORD *)&Header.ptr_[v15 + 16] = v17;
        v18 = *(_OWORD *)&v7[v15 + 48];
        *(_OWORD *)&Header.ptr_[v15 + 32] = *(_OWORD *)&v7[v15 + 32];
        *(_OWORD *)&Header.ptr_[v15 + 48] = v18;
        v19 = *(_OWORD *)&v7[v15 + 80];
        *(_OWORD *)&Header.ptr_[v15 + 64] = *(_OWORD *)&v7[v15 + 64];
        *(_OWORD *)&Header.ptr_[v15 + 80] = v19;
        v20 = *(_OWORD *)&v7[v15 + 112];
        *(_OWORD *)&Header.ptr_[v15 + 96] = *(_OWORD *)&v7[v15 + 96];
        *(_OWORD *)&Header.ptr_[v15 + 112] = v20;
        v15 += 128;
        v16 += 4LL;
      }
      while ( v16 );
      if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_21;
    }
    else
    {
      v15 = 0;
      if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_21:
        if ( len == v13 )
        {
LABEL_25:
          Header.ptr_ += len;
          goto LABEL_26;
        }
        v11 = &v7[v13];
        v12 = &Header.ptr_[v13];
LABEL_23:
        v23 = 0;
        do
        {
          v23[(_QWORD)v12] = v23[(_QWORD)v11];
          ++v23;
        }
        while ( &v7[len - (_QWORD)v11] != v23 );
        goto LABEL_25;
      }
    }
    v21 = v15 + 16;
    Header.len_ = -v14;
    do
    {
      v22 = *(_OWORD *)&v7[v21];
      *(_OWORD *)&Header.ptr_[v21 - 16] = *(_OWORD *)&v7[v21 - 16];
      *(_OWORD *)&Header.ptr_[v21] = v22;
      v21 += 32;
      ++Header.len_;
    }
    while ( Header.len_ );
    goto LABEL_21;
  }
}


// Address: 0x128a780 | Name: _ZN3RBX10HttpClient16handleResultCsrfERN5boost11unique_lockINS1_5mutexEEERNS_16HttpResponseImplE
bool __fastcall RBX::HttpClient::handleResultCsrf(
        RBX::HttpClient *this,
        boost::mutex::scoped_lock *lock,
        RBX::HttpResponseImpl *res)
{
  __int64 v5; // r12
  unsigned __int64 v6; // rax
  char v7; // cl
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rsi
  const std::string *Url; // rax
  boost::string_view Header; // rax
  const char *v14; // r13
  size_t len; // r14
  boost::string_view v16; // rax
  const char *v17; // rbp
  size_t v18; // r14
  RBX::HttpClient *v20; // r14
  size_t v21; // rbx
  size_t v22; // r13
  const char *v23; // rdi
  const char *v24; // rcx
  const char *v25; // rbp
  const char *v26; // rsi
  size_t v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rsi
  size_t v30; // rdi
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int64 v35; // rsi
  __int64 v36; // rbx
  __int128 v37; // xmm1
  struct _Unwind_Exception *v38; // rbx
  __int128 v39; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::HttpClient *client; // [rsp+20h] [rbp-38h]

  if ( *((_DWORD *)res + 6) != 403 )
    return 0;
  v5 = *((_QWORD *)res + 21);
  v6 = (unsigned __int64)*(unsigned __int8 *)(v5 + 224) >> 1;
  v7 = *(_BYTE *)(v5 + 224) & 1;
  v8 = *(_QWORD *)(v5 + 232);
  v9 = v8;
  if ( !v7 )
    v9 = (unsigned __int64)*(unsigned __int8 *)(v5 + 224) >> 1;
  if ( v9 == 3 )
  {
    if ( !(unsigned int)std::string::compare(v5 + 224, 0, -1, "GET", 3) )
      return 0;
    v8 = *(_QWORD *)(v5 + 232);
    v7 = *(_BYTE *)(v5 + 224) & 1;
    v6 = (unsigned __int64)*(unsigned __int8 *)(v5 + 224) >> 1;
  }
  v10 = v8;
  if ( !v7 )
    v10 = v6;
  if ( v10 == 4 )
  {
    if ( !(unsigned int)std::string::compare(v5 + 224, 0, -1, "HEAD", 4) )
      return 0;
    v8 = *(_QWORD *)(v5 + 232);
    v7 = *(_BYTE *)(v5 + 224) & 1;
    v6 = (unsigned __int64)*(unsigned __int8 *)(v5 + 224) >> 1;
  }
  v11 = v8;
  if ( !v7 )
    v11 = v6;
  if ( v11 == 7 )
  {
    if ( (unsigned int)std::string::compare(v5 + 224, 0, -1, "OPTIONS", 7) )
    {
      v8 = *(_QWORD *)(v5 + 232);
      v7 = *(_BYTE *)(v5 + 224) & 1;
      v6 = (unsigned __int64)*(unsigned __int8 *)(v5 + 224) >> 1;
      goto LABEL_17;
    }
    return 0;
  }
LABEL_17:
  if ( v7 )
    v6 = v8;
  if ( v6 == 5 && !(unsigned int)std::string::compare(v5 + 224, 0, -1, "TRACE", 5) )
    return 0;
  Url = RBX::HttpRequest::getUrl((const RBX::HttpRequest *)v5);
  if ( RBX::Http::isExternalUrl(Url) )
    return 0;
  client = this;
  Header = RBX::HttpRequest::getHeader((const RBX::HttpRequest *)v5, (boost::string_view)__PAIR128__(12, &stru_421A11));
  v14 = Header.ptr_;
  len = Header.len_;
  v16 = RBX::HttpResponse::getHeader(res, (boost::string_view)__PAIR128__(12, &stru_421A11));
  if ( !v16.ptr_ )
    return 0;
  v17 = v16.ptr_;
  if ( v16.len_ == len )
  {
    if ( !v16.len_ )
      return 0;
    v18 = v16.len_;
    LODWORD(v16.ptr_) = memcmp(v16.ptr_, v14, v16.len_);
    v16.len_ = v18;
    if ( !LODWORD(v16.ptr_) )
      return 0;
  }
  LODWORD(v16.ptr_) = *((_DWORD *)res + 50);
  if ( SLODWORD(v16.ptr_) > 2 )
    return 0;
  *((_DWORD *)res + 50) = LODWORD(v16.ptr_) + 1;
  v39 = 0;
  ptr = 0;
  if ( v16.len_ >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v38 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&v39);
    if ( (v39 & 1) != 0 )
      operator delete(ptr);
    _Unwind_Resume(v38);
  }
  v20 = client;
  if ( v16.len_ >= 0x17 )
  {
    v21 = (v16.len_ + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v22 = v16.len_;
    v16.ptr_ = (const char *)operator new(v21);
    v16.len_ = v22;
    ptr = (void *)v16.ptr_;
    *(_QWORD *)&v39 = v21 | 1;
    *((_QWORD *)&v39 + 1) = v22;
  }
  else
  {
    LOBYTE(v39) = 2 * LOBYTE(v16.len_);
    v16.ptr_ = (char *)&v39 + 1;
    if ( !v16.len_ )
      goto LABEL_40;
  }
  if ( v16.len_ < 0x20 || v16.ptr_ < &v17[v16.len_] && v17 < &v16.ptr_[v16.len_] )
  {
    v23 = v17;
    v24 = v16.ptr_;
    goto LABEL_37;
  }
  v27 = v16.len_ & 0xFFFFFFFFFFFFFFE0LL;
  v28 = ((unsigned __int8)(((v16.len_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
  if ( (v16.len_ & 0xFFFFFFFFFFFFFFE0LL) - 32 < 0x60 )
  {
    v29 = 0;
    if ( (((unsigned __int8)(((v16.len_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      goto LABEL_51;
    goto LABEL_49;
  }
  v30 = v28 - ((((v16.len_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
  v29 = 0;
  do
  {
    v31 = *(_OWORD *)&v17[v29 + 16];
    *(_OWORD *)&v16.ptr_[v29] = *(_OWORD *)&v17[v29];
    *(_OWORD *)&v16.ptr_[v29 + 16] = v31;
    v32 = *(_OWORD *)&v17[v29 + 48];
    *(_OWORD *)&v16.ptr_[v29 + 32] = *(_OWORD *)&v17[v29 + 32];
    *(_OWORD *)&v16.ptr_[v29 + 48] = v32;
    v33 = *(_OWORD *)&v17[v29 + 80];
    *(_OWORD *)&v16.ptr_[v29 + 64] = *(_OWORD *)&v17[v29 + 64];
    *(_OWORD *)&v16.ptr_[v29 + 80] = v33;
    v34 = *(_OWORD *)&v17[v29 + 112];
    *(_OWORD *)&v16.ptr_[v29 + 96] = *(_OWORD *)&v17[v29 + 96];
    *(_OWORD *)&v16.ptr_[v29 + 112] = v34;
    v29 += 128;
    v30 += 4LL;
  }
  while ( v30 );
  if ( (((unsigned __int8)(((v16.len_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) != 0 )
  {
LABEL_49:
    v35 = v29 + 16;
    v36 = -v28;
    do
    {
      v37 = *(_OWORD *)&v17[v35];
      *(_OWORD *)&v16.ptr_[v35 - 16] = *(_OWORD *)&v17[v35 - 16];
      *(_OWORD *)&v16.ptr_[v35] = v37;
      v35 += 32;
      ++v36;
    }
    while ( v36 );
  }
LABEL_51:
  if ( v16.len_ != v27 )
  {
    v23 = &v17[v27];
    v24 = &v16.ptr_[v27];
LABEL_37:
    v25 = &v17[v16.len_ - (_QWORD)v23];
    v26 = 0;
    do
    {
      v26[(_QWORD)v24] = v26[(_QWORD)v23];
      ++v26;
    }
    while ( v25 != v26 );
  }
  v16.ptr_ += v16.len_;
LABEL_40:
  *v16.ptr_ = 0;
  RBX::Http::setLastCsrfToken((const std::string *)&v39);
  if ( (v39 & 1) != 0 )
    operator delete(ptr);
  RBX::HttpRequest::removeHeader((RBX::HttpRequest *)v5, (boost::string_view)__PAIR128__(12, &stru_421A11));
  boost::unique_lock<boost::mutex>::unlock(lock);
  RBX::HttpRequest::reqStart((RBX::HttpRequest *)v5, v20);
  boost::unique_lock<boost::mutex>::lock(lock);
  return 1;
}


// Address: 0x128ab90 | Name: _ZN3RBX10HttpClient20handleResultRedirectERN5boost11unique_lockINS1_5mutexEEERNS_16HttpResponseImplE
bool __fastcall RBX::HttpClient::handleResultRedirect(
        RBX::HttpClient *this,
        boost::mutex::scoped_lock *lock,
        RBX::HttpResponseImpl *res)
{
  RBX::HttpResponseImpl *v3; // r12
  const std::string *v4; // rbp
  bool result; // al
  unsigned int v6; // ecx
  int v7; // edx
  unsigned __int64 v8; // rax
  __int64 v9; // rbx
  const std::string *v10; // rax
  __int64 v11; // r14
  unsigned __int64 v12; // rdx
  const char *v13; // rsi
  unsigned __int64 v14; // rdx
  size_t v15; // rdx
  unsigned __int64 v16; // rsi
  const void *v17; // rsi
  __int64 v18; // rcx
  std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *v19; // r14
  __int64 v20; // rbp
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer v21; // r12
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__tree_node<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,void *> *,long>::__iter_pointer v22; // rax
  RBX::Time v23; // xmm0_8
  double sec; // xmm2_8
  double v25; // xmm0_8
  __m128d v26; // rt1
  double v27; // xmm1_8
  const char *v28; // r8
  double v29; // xmm0_8
  const char *v30; // r14
  int v31; // ebx
  const RBX::HttpRequest *v32; // r14
  boost::unique_lock<boost::mutex> *v33; // rbx
  const std::string *Url; // rax
  std::tuple<> v35; // [rsp+0h] [rbp-A8h] BYREF
  unsigned __int8 v36; // [rsp+8h] [rbp-A0h] BYREF
  _BYTE v37[7]; // [rsp+9h] [rbp-9Fh] BYREF
  size_t n; // [rsp+10h] [rbp-98h]
  void *s1; // [rsp+18h] [rbp-90h]
  boost::unique_lock<boost::mutex> *v40; // [rsp+20h] [rbp-88h]
  std::tuple<const std::string &> __args; // [rsp+28h] [rbp-80h] BYREF
  boost::string_view newUrl; // [rsp+30h] [rbp-78h]
  const std::string *v43; // [rsp+40h] [rbp-68h]
  RBX::HttpResponseImpl *v44; // [rsp+48h] [rbp-60h]
  std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *v45; // [rsp+50h] [rbp-58h]
  __int64 v46; // [rsp+58h] [rbp-50h]
  _BYTE v47[16]; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+70h] [rbp-38h]

  v3 = res;
  v40 = lock;
  v4 = (RBX::HttpResponseImpl *)((char *)res + 176);
  newUrl.ptr_ = (char *)res + 177;
  newUrl.len_ = (size_t)this;
  v45 = (std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts> > > *)((char *)this + 272);
  v44 = res;
  v43 = (RBX::HttpResponseImpl *)((char *)res + 176);
  while ( 1 )
  {
    result = 0;
    v6 = *((_DWORD *)v3 + 6) - 301;
    if ( v6 > 7 )
      return result;
    v7 = 199;
    if ( !_bittest(&v7, v6) )
      return result;
    v8 = *((unsigned __int8 *)v3 + 176);
    if ( (v8 & 1) != 0 )
    {
      if ( !*((_QWORD *)v3 + 23) )
        goto LABEL_59;
    }
    else if ( !(v8 >> 1) )
    {
      goto LABEL_59;
    }
    v9 = *((_QWORD *)v3 + 21);
    if ( stru_2A1BC60.value && *(_BYTE *)(v9 + 321) && !RBX::Http::isExternalUrl(v4) )
    {
LABEL_59:
      *((_DWORD *)v3 + 32) = 7;
      return 0;
    }
    if ( !RBX::HttpRequest::canFollowRedirect((const RBX::HttpRequest *)v9, *((_DWORD *)v3 + 51)) )
    {
      v32 = (const RBX::HttpRequest *)v9;
      v33 = v40;
      boost::unique_lock<boost::mutex>::unlock(v40);
      Url = RBX::HttpRequest::getUrl(v32);
      RBX::HttpClientCache::updateCache(v32, v3, Url);
      boost::unique_lock<boost::mutex>::lock(v33);
      if ( *((int *)v3 + 51) > 0 || RBX::HttpRequest::getMaxRedirects(v32) )
        *((_DWORD *)v3 + 32) = 6;
      return 0;
    }
    ++*((_DWORD *)v3 + 51);
    v10 = RBX::HttpRequest::getUrl((const RBX::HttpRequest *)v9);
    std::string::basic_string(v47, v10);
    v11 = v9 + 200;
    std::string::basic_string(&v36, v9 + 200);
    v12 = *((unsigned __int8 *)v3 + 176);
    if ( (v12 & 1) != 0 )
    {
      v13 = (const char *)*((_QWORD *)v3 + 24);
      v14 = *((_QWORD *)v3 + 23);
    }
    else
    {
      v14 = v12 >> 1;
      v13 = newUrl.ptr_;
    }
    RBX::HttpRequest::setUrl((RBX::HttpRequest *)v9, (boost::string_view)__PAIR128__(v14, (unsigned __int64)v13));
    v15 = (unsigned __int64)v36 >> 1;
    if ( (v36 & 1) != 0 )
      v15 = n;
    v16 = *(unsigned __int8 *)(v9 + 200);
    if ( (v16 & 1) != 0 )
    {
      if ( v15 != *(_QWORD *)(v9 + 208) )
        goto LABEL_32;
    }
    else if ( v15 != v16 >> 1 )
    {
      goto LABEL_32;
    }
    if ( (v16 & 1) != 0 )
      v17 = *(const void **)(v9 + 216);
    else
      v17 = (const void *)(v9 + 201);
    if ( (v36 & 1) != 0 )
    {
      if ( v15 && memcmp(s1, v17, v15) )
        goto LABEL_32;
    }
    else if ( v15 )
    {
      v18 = 0;
      while ( v37[v18] == *((_BYTE *)v17 + v18) )
      {
        if ( (unsigned __int64)v36 >> 1 == ++v18 )
          goto LABEL_33;
      }
LABEL_32:
      v46 = v9;
      __args.__base_.__value_ = (const std::string *)(v9 + 200);
      v19 = v45;
      v20 = v9 + 200;
      v21 = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              v45,
              (const std::string *)(v9 + 200),
              &stru_4BF6A0,
              &__args,
              &v35).first.__ptr_;
      __args.__base_.__value_ = (const std::string *)&v36;
      v22 = std::__tree<std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpClient::ReqCounts>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpClient::ReqCounts>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
              v19,
              (const std::string *)&v36,
              &stru_4BF6A0,
              &__args,
              &v35).first.__ptr_;
      --HIDWORD(v22[7].__left_);
      ++HIDWORD(v21[7].__left_);
      v3 = v44;
      v9 = v46;
      v11 = v20;
      v4 = v43;
    }
LABEL_33:
    if ( stru_2A132B0.value )
    {
      v23.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      if ( byte_2A13280 )
      {
        sec = v23.sec;
        v25 = v23.sec - *(double *)(v9 + 72);
        v26.m128d_f64[0] = 0.0;
        *(_QWORD *)&v27 = *(_OWORD *)&_mm_cmpneq_sd((__m128d)*(unsigned __int64 *)(v9 + 80), v26)
                        & COERCE_UNSIGNED_INT64((sec - *(double *)(v9 + 80)) * 1000.0);
        v28 = v37;
        if ( (v36 & 1) != 0 )
          v28 = (const char *)s1;
        v29 = v25 * 1000.0;
        if ( (*(_BYTE *)(v9 + 200) & 1) != 0 )
          v30 = *(const char **)(v9 + 216);
        else
          v30 = (const char *)(v11 + 1);
        FLog::FastLogFormatted(
          byte_2A13280,
          "HttpResponse(#%u %p) time:%.01fms (net:%.01fms) redirected from url:\"%s\" to url: \"%s\"",
          *(_DWORD *)(v9 + 172),
          (const void *)v9,
          v29,
          v27,
          v28,
          v30);
      }
    }
    boost::unique_lock<boost::mutex>::unlock(v40);
    RBX::HttpClientCache::updateCache((RBX::HttpRequest *)v9, v3, (const std::string *)v47);
    *((_BYTE *)v3 + 160) = 0;
    if ( !*(_DWORD *)(v9 + 296) || (RBX::HttpClientCache::readCache((RBX::HttpRequest *)v9, v3), !*((_BYTE *)v3 + 160)) )
    {
      *((_DWORD *)v3 + 6) = -1;
      if ( (*((_BYTE *)v3 + 80) & 1) != 0 )
      {
        **((_BYTE **)v3 + 12) = 0;
        *((_QWORD *)v3 + 11) = 0;
        if ( (*(_BYTE *)v4 & 1) == 0 )
          goto LABEL_47;
LABEL_45:
        **((_BYTE **)v3 + 24) = 0;
        *((_QWORD *)v3 + 23) = 0;
      }
      else
      {
        *((_WORD *)v3 + 40) = 0;
        if ( (*(_BYTE *)v4 & 1) != 0 )
          goto LABEL_45;
LABEL_47:
        *(_WORD *)v4 = 0;
      }
      RBX::HttpRequest::reqStart((RBX::HttpRequest *)v9, (RBX::HttpClient *)newUrl.len_);
    }
    boost::unique_lock<boost::mutex>::lock(v40);
    if ( !*((_BYTE *)v3 + 160) )
    {
      v31 = 2;
      if ( (v36 & 1) == 0 )
        goto LABEL_52;
LABEL_51:
      operator delete(s1);
      goto LABEL_52;
    }
    v31 = 2 * (*(_DWORD *)(v9 + 48) == 5);
    if ( (v36 & 1) != 0 )
      goto LABEL_51;
LABEL_52:
    if ( (v47[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( v31 )
        return 1;
    }
    else if ( v31 )
    {
      return 1;
    }
  }
}


// Address: 0x128b090 | Name: _ZN3RBX10HttpClient13addHandlerJobERKN5boost11unique_lockINS1_5mutexEEEONSt3__18functionIFvvEEEb
void __fastcall RBX::HttpClient::addHandlerJob(
        RBX::HttpClient *this,
        const boost::mutex::scoped_lock *lock,
        std::function<void ()>_0 *job,
        bool lowPrio)
{
  RBX::HttpClientHandler *v7; // rdi
  boost::detail::sp_if_not_array<RBX::HttpClientHandler>::type v8; // rax
  volatile signed __int32 *v9; // rbp
  __int128 v10; // [rsp+0h] [rbp-38h]

  v7 = (RBX::HttpClientHandler *)*((_QWORD *)this + 99);
  if ( !v7 )
  {
    v8 = boost::make_shared<RBX::HttpClientHandler,int &>(&dword_285B098);
    v9 = (volatile signed __int32 *)*((_QWORD *)this + 100);
    *(_OWORD *)((char *)this + 792) = v10;
    if ( v9 )
    {
      if ( !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, int *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
          v9,
          &dword_285B098,
          v8.pn.pi_);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
    }
    v7 = (RBX::HttpClientHandler *)*((_QWORD *)this + 99);
  }
  RBX::HttpClientHandler::add(v7, job, lowPrio);
}


// Address: 0x128b160 | Name: _ZN3RBX15HttpClientCache11updateCacheERNS_11HttpRequestERNS_16HttpResponseImplERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::HttpClientCache::updateCache(
        RBX::HttpRequest *req,
        RBX::HttpResponseImpl *res,
        const std::string *url)
{
  unsigned __int64 v6; // rdx
  char *v7; // rsi
  boost::string_view Header; // rax
  const char *v9; // rbp
  size_t len; // r12
  size_t v11; // rbx
  const char *v12; // rdx
  const char *v13; // rcx
  const char *v14; // rbp
  const char *v15; // rsi
  unsigned __int64 v16; // rdx
  int *v17; // rsi
  boost::string_view v18; // rax
  size_t v19; // r14
  const char *v20; // rbp
  size_t v21; // r12
  const char *v22; // rdx
  const char *v23; // rcx
  const char *v24; // rdi
  int v25; // eax
  int v26; // edx
  const char *v27; // rbx
  uint32_t v28; // ebp
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rsi
  uint32_t v32; // edx
  const char *v33; // r14
  const char *v34; // rcx
  unsigned __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rsi
  size_t v38; // rdi
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int64 v43; // rsi
  __int128 v44; // xmm1
  size_t v45; // rdi
  __int128 v46; // xmm1
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm1
  __int64 v50; // rsi
  __int128 v51; // xmm1
  const std::string *v52; // rcx
  const std::string *v53; // r13
  const char *v54; // rsi
  struct _Unwind_Exception *v55; // rbx
  char sarg[16]; // [rsp+0h] [rbp-128h] BYREF
  void *ptr; // [rsp+10h] [rbp-118h]
  char validationUrl[16]; // [rsp+20h] [rbp-108h] BYREF
  void *v59; // [rsp+30h] [rbp-F8h]
  char v60; // [rsp+38h] [rbp-F0h]
  void *v61; // [rsp+48h] [rbp-E0h]
  char v62; // [rsp+50h] [rbp-D8h]
  void *v63; // [rsp+60h] [rbp-C8h]
  std::string *v64; // [rsp+68h] [rbp-C0h]
  __int128 v65; // [rsp+70h] [rbp-B8h] BYREF
  void *v66; // [rsp+80h] [rbp-A8h]
  __int128 v67; // [rsp+90h] [rbp-98h] BYREF
  void *v68; // [rsp+A0h] [rbp-88h]
  const std::string *v69; // [rsp+A8h] [rbp-80h]
  _BYTE v70[16]; // [rsp+B0h] [rbp-78h] BYREF
  void *v71; // [rsp+C0h] [rbp-68h]
  char v72[16]; // [rsp+C8h] [rbp-60h] BYREF
  void *v73; // [rsp+D8h] [rbp-50h]
  char v74[16]; // [rsp+E0h] [rbp-48h] BYREF
  void *v75; // [rsp+F0h] [rbp-38h]

  if ( !*((_BYTE *)res + 160) && *((_DWORD *)req + 74) )
  {
    v64 = RBX::HttpRequest::getUrl(req);
    if ( (xmmword_2A1BE00 & 1) != 0 )
    {
      v6 = *((_QWORD *)&xmmword_2A1BE00 + 1);
      v7 = (char *)qword_2A1BE10;
    }
    else
    {
      v7 = (char *)&xmmword_2A1BE00 + 1;
      v6 = (unsigned __int64)xmmword_2A1BE00 >> 1;
    }
    Header = RBX::HttpRequest::getHeader(req, (boost::string_view)__PAIR128__(v6, (unsigned __int64)v7));
    *(_OWORD *)validationUrl = 0;
    v59 = 0;
    if ( Header.len_ >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(validationUrl);
      goto LABEL_108;
    }
    v9 = Header.ptr_;
    len = Header.len_;
    if ( Header.len_ < 0x17 )
    {
      validationUrl[0] = 2 * LOBYTE(Header.len_);
      Header.ptr_ = &validationUrl[1];
      if ( !Header.len_ )
        goto LABEL_18;
      goto LABEL_14;
    }
    v11 = (Header.len_ + 16) & 0xFFFFFFFFFFFFFFF0LL;
    Header.ptr_ = (const char *)operator new(v11);
    v59 = (void *)Header.ptr_;
    *(_QWORD *)validationUrl = v11 | 1;
    *(_QWORD *)&validationUrl[8] = len;
    if ( len < 0x20 || Header.ptr_ < &v9[len] && v9 < &Header.ptr_[len] )
    {
LABEL_14:
      v12 = v9;
      v13 = Header.ptr_;
      goto LABEL_15;
    }
    v29 = len & 0xFFFFFFFFFFFFFFE0LL;
    v30 = ((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (len & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v38 = v30 - ((((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v31 = 0;
      do
      {
        v39 = *(_OWORD *)&v9[v31 + 16];
        *(_OWORD *)&Header.ptr_[v31] = *(_OWORD *)&v9[v31];
        *(_OWORD *)&Header.ptr_[v31 + 16] = v39;
        v40 = *(_OWORD *)&v9[v31 + 48];
        *(_OWORD *)&Header.ptr_[v31 + 32] = *(_OWORD *)&v9[v31 + 32];
        *(_OWORD *)&Header.ptr_[v31 + 48] = v40;
        v41 = *(_OWORD *)&v9[v31 + 80];
        *(_OWORD *)&Header.ptr_[v31 + 64] = *(_OWORD *)&v9[v31 + 64];
        *(_OWORD *)&Header.ptr_[v31 + 80] = v41;
        v42 = *(_OWORD *)&v9[v31 + 112];
        *(_OWORD *)&Header.ptr_[v31 + 96] = *(_OWORD *)&v9[v31 + 96];
        *(_OWORD *)&Header.ptr_[v31 + 112] = v42;
        v31 += 128;
        v38 += 4LL;
      }
      while ( v38 );
      if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_70;
    }
    else
    {
      v31 = 0;
      if ( (((unsigned __int8)(((len & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_70:
        if ( len == v29 )
        {
LABEL_17:
          Header.ptr_ += len;
LABEL_18:
          *Header.ptr_ = 0;
          if ( !stru_2A1BCD8.value )
          {
            *(_OWORD *)sarg = 0;
            ptr = 0;
            goto LABEL_35;
          }
          v69 = url;
          if ( (byte_2A1BCF0 & 1) != 0 )
          {
            v17 = (int *)*((_QWORD *)&xmmword_2A1BCF8 + 1);
            v16 = xmmword_2A1BCF8;
          }
          else
          {
            v17 = &dword_2A1BCF1;
            v16 = (unsigned __int64)byte_2A1BCF0 >> 1;
          }
          v18 = RBX::HttpRequest::getHeader(req, (boost::string_view)__PAIR128__(v16, (unsigned __int64)v17));
          v19 = v18.len_;
          *(_OWORD *)sarg = 0;
          ptr = 0;
          if ( v18.len_ < 0xFFFFFFFFFFFFFFF0LL )
          {
            v20 = v18.ptr_;
            if ( v18.len_ < 0x17 )
            {
              sarg[0] = 2 * LOBYTE(v18.len_);
              v18.ptr_ = &sarg[1];
              if ( !v18.len_ )
              {
LABEL_34:
                *v18.ptr_ = 0;
                url = v69;
LABEL_35:
                RBX::HttpTarget::HttpTarget(
                  (RBX::HttpTarget *)v70,
                  v64,
                  (const std::string *)validationUrl,
                  (const std::string *)sarg);
                if ( (sarg[0] & 1) != 0 )
                  operator delete(ptr);
                if ( (validationUrl[0] & 1) != 0 )
                  operator delete(v59);
                RBX::HttpTarget::HttpTarget(
                  (RBX::HttpTarget *)validationUrl,
                  url,
                  (const std::string *)v72,
                  (const std::string *)v74);
                *(_OWORD *)sarg = 0;
                ptr = 0;
                v25 = *((_DWORD *)res + 6);
                if ( (unsigned int)(v25 - 301) <= 7 && (v26 = 199, _bittest(&v26, v25 - 301)) )
                {
                  if ( RBX::HttpCache::HttpRedirectCache::set(
                         (const RBX::HttpTarget *)validationUrl,
                         (RBX::HttpResponseImpl *)((char *)res + 176)) )
                  {
                    if ( (*((_BYTE *)res + 176) & 1) != 0 )
                      v27 = (const char *)*((_QWORD *)res + 24);
                    else
                      v27 = (char *)res + 177;
                    v32 = *((_DWORD *)res + 6);
                    v67 = 0;
                    v68 = 0;
                    v65 = 0;
                    v66 = 0;
                    RBX::HttpCache::updateCache(
                      (const RBX::HttpTarget *)validationUrl,
                      v27,
                      v32,
                      (const std::string *)&v67,
                      (const std::string *)&v65);
                    if ( (v65 & 1) != 0 )
                      operator delete(v66);
                    if ( (v67 & 1) != 0 )
                    {
                      operator delete(v68);
                      if ( (*(_BYTE *)url & 1) == 0 )
                        goto LABEL_55;
                      goto LABEL_85;
                    }
                  }
                }
                else
                {
                  if ( v25 != 200 )
                  {
                    if ( v25 > 0 && stru_2A13298.value )
                      RBX::HttpCache::HttpRedirectCache::remove((const RBX::HttpTarget *)v70);
                    if ( *((_DWORD *)req + 74) == 4 )
                      RBX::HttpCache::removeCache((const RBX::HttpTarget *)validationUrl);
LABEL_92:
                    if ( (sarg[0] & 1) != 0 )
                    {
                      operator delete(ptr);
                      if ( (v62 & 1) == 0 )
                      {
LABEL_94:
                        if ( (v60 & 1) == 0 )
                          goto LABEL_95;
                        goto LABEL_102;
                      }
                    }
                    else if ( (v62 & 1) == 0 )
                    {
                      goto LABEL_94;
                    }
                    operator delete(v63);
                    if ( (v60 & 1) == 0 )
                    {
LABEL_95:
                      if ( (validationUrl[0] & 1) == 0 )
                        goto LABEL_96;
                      goto LABEL_103;
                    }
LABEL_102:
                    operator delete(v61);
                    if ( (validationUrl[0] & 1) == 0 )
                    {
LABEL_96:
                      if ( (v74[0] & 1) == 0 )
                        goto LABEL_97;
                      goto LABEL_104;
                    }
LABEL_103:
                    operator delete(v59);
                    if ( (v74[0] & 1) == 0 )
                    {
LABEL_97:
                      if ( (v72[0] & 1) == 0 )
                        goto LABEL_98;
                      goto LABEL_105;
                    }
LABEL_104:
                    operator delete(v75);
                    if ( (v72[0] & 1) == 0 )
                    {
LABEL_98:
                      if ( (v70[0] & 1) == 0 )
                        return;
LABEL_106:
                      operator delete(v71);
                      return;
                    }
LABEL_105:
                    operator delete(v73);
                    if ( (v70[0] & 1) == 0 )
                      return;
                    goto LABEL_106;
                  }
                  if ( stru_2A13298.value )
                  {
                    RBX::HttpCache::HttpRedirectCache::remove((const RBX::HttpTarget *)v70);
                    v28 = *((_DWORD *)res + 6);
                  }
                  else
                  {
                    v28 = 200;
                  }
                  v52 = (RBX::HttpResponseImpl *)((char *)res + 56);
                  v53 = (RBX::HttpResponseImpl *)((char *)res + 80);
                  if ( (validationUrl[0] & 1) != 0 )
                    v54 = (const char *)v59;
                  else
                    v54 = &validationUrl[1];
                  RBX::HttpCache::updateCache((const RBX::HttpTarget *)validationUrl, v54, v28, v52, v53);
                }
                if ( (*(_BYTE *)url & 1) == 0 )
                {
LABEL_55:
                  v33 = (char *)url + 1;
                  if ( (sarg[0] & 1) != 0 )
                  {
LABEL_56:
                    v34 = (const char *)ptr;
                    goto LABEL_87;
                  }
LABEL_86:
                  v34 = &sarg[1];
LABEL_87:
                  if ( *v34 )
                  {
                    if ( byte_2A13278 )
                      FLog::FastLogFormatted(byte_2A13278, "Failed CacheResult::updateCache(%p, %s, %s)", req, v34, v33);
                  }
                  else if ( byte_2A13278 )
                  {
                    FLog::FastLogFormatted(byte_2A13278, "Succeeded CacheResult::updateCache(%p, %s)", req, v33);
                  }
                  goto LABEL_92;
                }
LABEL_85:
                v33 = (const char *)*((_QWORD *)url + 2);
                if ( (sarg[0] & 1) != 0 )
                  goto LABEL_56;
                goto LABEL_86;
              }
              goto LABEL_30;
            }
            v21 = (v18.len_ + 16) & 0xFFFFFFFFFFFFFFF0LL;
            v18.ptr_ = (const char *)operator new(v21);
            ptr = (void *)v18.ptr_;
            *(_QWORD *)sarg = v21 | 1;
            *(_QWORD *)&sarg[8] = v19;
            if ( v19 < 0x20 || v18.ptr_ < &v20[v19] && v20 < &v18.ptr_[v19] )
            {
LABEL_30:
              v22 = v20;
              v23 = v18.ptr_;
              goto LABEL_31;
            }
            v35 = v19 & 0xFFFFFFFFFFFFFFE0LL;
            v36 = ((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
            if ( (v19 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
            {
              v45 = v36 - ((((v19 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
              v37 = 0;
              do
              {
                v46 = *(_OWORD *)&v20[v37 + 16];
                *(_OWORD *)&v18.ptr_[v37] = *(_OWORD *)&v20[v37];
                *(_OWORD *)&v18.ptr_[v37 + 16] = v46;
                v47 = *(_OWORD *)&v20[v37 + 48];
                *(_OWORD *)&v18.ptr_[v37 + 32] = *(_OWORD *)&v20[v37 + 32];
                *(_OWORD *)&v18.ptr_[v37 + 48] = v47;
                v48 = *(_OWORD *)&v20[v37 + 80];
                *(_OWORD *)&v18.ptr_[v37 + 64] = *(_OWORD *)&v20[v37 + 64];
                *(_OWORD *)&v18.ptr_[v37 + 80] = v48;
                v49 = *(_OWORD *)&v20[v37 + 112];
                *(_OWORD *)&v18.ptr_[v37 + 96] = *(_OWORD *)&v20[v37 + 96];
                *(_OWORD *)&v18.ptr_[v37 + 112] = v49;
                v37 += 128;
                v45 += 4LL;
              }
              while ( v45 );
              if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                goto LABEL_77;
            }
            else
            {
              v37 = 0;
              if ( (((unsigned __int8)(((v19 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
              {
LABEL_77:
                if ( v19 == v35 )
                {
LABEL_33:
                  v18.ptr_ += v19;
                  goto LABEL_34;
                }
                v22 = &v20[v35];
                v23 = &v18.ptr_[v35];
LABEL_31:
                v24 = 0;
                do
                {
                  v24[(_QWORD)v23] = v24[(_QWORD)v22];
                  ++v24;
                }
                while ( &v20[v19 - (_QWORD)v22] != v24 );
                goto LABEL_33;
              }
            }
            v50 = v37 + 16;
            v18.len_ = -v36;
            do
            {
              v51 = *(_OWORD *)&v20[v50];
              *(_OWORD *)&v18.ptr_[v50 - 16] = *(_OWORD *)&v20[v50 - 16];
              *(_OWORD *)&v18.ptr_[v50] = v51;
              v50 += 32;
              ++v18.len_;
            }
            while ( v18.len_ );
            goto LABEL_77;
          }
LABEL_108:
          v55 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(sarg);
          if ( (validationUrl[0] & 1) != 0 )
            operator delete(v59);
          _Unwind_Resume(v55);
        }
        v12 = &v9[v29];
        v13 = &Header.ptr_[v29];
LABEL_15:
        v14 = &v9[len - (_QWORD)v12];
        v15 = 0;
        do
        {
          v15[(_QWORD)v13] = v15[(_QWORD)v12];
          ++v15;
        }
        while ( v14 != v15 );
        goto LABEL_17;
      }
    }
    v43 = v31 + 16;
    Header.len_ = -v30;
    do
    {
      v44 = *(_OWORD *)&v9[v43];
      *(_OWORD *)&Header.ptr_[v43 - 16] = *(_OWORD *)&v9[v43 - 16];
      *(_OWORD *)&Header.ptr_[v43] = v44;
      v43 += 32;
      ++Header.len_;
    }
    while ( Header.len_ );
    goto LABEL_70;
  }
}


// Address: 0x128ba90 | Name: _ZN3RBX10HttpClient22handleCompletedRequestEv
void __fastcall RBX::HttpClient::handleCompletedRequest(RBX::HttpClient *this)
{
  double v1; // xmm1_8
  unsigned __int64 v2; // r13
  RBX::HttpResponse *v3; // r14
  void **v4; // rbx
  void **v5; // r15
  _QWORD *v6; // rax
  _QWORD *v7; // rsi
  unsigned int v8; // eax
  int v9; // ecx
  __int64 v10; // rbp
  volatile signed __int32 *len; // r14
  char *v12; // rsi
  unsigned __int64 v13; // rdx
  boost::string_view Header; // rax
  const char *v15; // r14
  size_t v16; // rbp
  const char *v17; // rbp
  const char *v18; // r8
  const char *v19; // rdi
  unsigned __int64 v20; // rdx
  int *v21; // rsi
  boost::string_view v22; // rax
  size_t v23; // r14
  const char *v24; // rbp
  size_t v25; // r13
  const char *v26; // rdx
  const char *v27; // r8
  const char *v28; // rdi
  void **v29; // rbp
  unsigned __int64 v30; // rdx
  unsigned __int8 *v31; // r13
  unsigned __int8 *v32; // rsi
  unsigned __int64 v33; // rdx
  char *v34; // rsi
  unsigned __int64 v35; // rdx
  char *v36; // rcx
  RBX::HttpResponse *v37; // r8
  unsigned __int64 v38; // r8
  int *v39; // rsi
  unsigned __int64 v40; // rdx
  const char *v41; // rcx
  RBX::HttpRequest *v42; // rsi
  volatile signed __int32 *v43; // rbp
  void **v44; // rbp
  unsigned __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rsi
  unsigned __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rsi
  size_t v51; // rdi
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int64 v56; // rsi
  __int64 v57; // rcx
  __int128 v58; // xmm1
  const std::string *Url; // rax
  size_t v60; // rdi
  __int128 v61; // xmm1
  __int128 v62; // xmm1
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int64 v65; // rsi
  __int128 v66; // xmm1
  struct _Unwind_Exception *v67; // r14
  void **v68; // rbp
  volatile signed __int32 *v69; // rbx
  RBX::HttpResponse *res[2]; // [rsp+0h] [rbp-C8h] BYREF
  void *ptr; // [rsp+10h] [rbp-B8h]
  __int128 v72; // [rsp+20h] [rbp-A8h] BYREF
  boost::string_view headerValue; // [rsp+30h] [rbp-98h]
  RBX::HttpRequest *v74; // [rsp+40h] [rbp-88h]
  volatile signed __int32 *v75; // [rsp+48h] [rbp-80h]
  RBX::HttpClient *v76; // [rsp+50h] [rbp-78h]
  size_t v77; // [rsp+58h] [rbp-70h]
  RBX::HttpCallback lock; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v79; // [rsp+90h] [rbp-38h]

  v79 = __readfsqword(0x28u);
  *(_QWORD *)lock.__buf_.__lx = this;
  lock.__buf_.__lx[8] = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&lock);
  if ( *((_QWORD *)this + 42) )
  {
    v2 = *(_QWORD *)(*((_QWORD *)this + 40) + 40LL);
    RBX::HttpResponseImpl::shared_from_this(*(RBX::HttpResponseImpl **)(v2 + 336));
    v3 = res[0];
    headerValue.len_ = (size_t)res[1];
    RBX::HttpClient::setRequestState(
      this,
      (const boost::mutex::scoped_lock *)&lock,
      (RBX::HttpRequest *)v2,
      RBX::HttpRequestState::HttpRequestState_Handling);
    v4 = (void **)*((_QWORD *)res[0] + 30);
    v5 = (void **)*((_QWORD *)res[0] + 31);
    *((_QWORD *)res[0] + 30) = 0;
    *(_OWORD *)((char *)v3 + 248) = 0;
    v6 = (_QWORD *)*((_QWORD *)this + 9);
    if ( v6 )
    {
      v7 = (_QWORD *)((char *)this + 72);
      do
      {
        if ( v6[4] >= v2 )
          v7 = v6;
        v6 = (_QWORD *)v6[v6[4] < v2];
      }
      while ( v6 );
      if ( v7 != (_QWORD *)((char *)this + 72) && v2 >= v7[4] )
        std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl>>>>::erase(
          (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > > *)((char *)this + 64),
          (std::__tree<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::__map_value_compare<RBX::HttpRequest *,std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> >,std::less<RBX::HttpRequest *>,true>,std::allocator<std::__value_type<RBX::HttpRequest *,boost::shared_ptr<RBX::HttpResponseImpl> > > >::const_iterator)v7);
    }
    v76 = this;
    if ( lock.__buf_.__lx[8] )
      boost::mutex::unlock(*(boost::mutex **)lock.__buf_.__lx);
    if ( !*((_DWORD *)v3 + 32) )
    {
      v8 = *((_DWORD *)v3 + 6) - 301;
      if ( v8 > 7 || (v9 = 199, !_bittest(&v9, v8)) )
      {
        Url = RBX::HttpRequest::getUrl((const RBX::HttpRequest *)v2);
        RBX::HttpClientCache::updateCache((RBX::HttpRequest *)v2, v3, Url);
      }
    }
    RBX::HttpResponse::callback(v3);
    *(_QWORD *)lock.__buf_.__lx = v76;
    lock.__buf_.__lx[8] = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&lock);
    RBX::HttpClient::setRequestState(
      v76,
      (const boost::mutex::scoped_lock *)&lock,
      (RBX::HttpRequest *)v2,
      RBX::HttpRequestState::HttpRequestState_Done);
    if ( lock.__buf_.__lx[8] )
      boost::mutex::unlock(*(boost::mutex **)lock.__buf_.__lx);
    RBX::HttpClient::logRes(v3, *(double *)(v2 + 160), v1, *((int *)v3 + 53));
    v10 = *(_QWORD *)(v2 + 352);
    if ( v10 )
    {
      pthread_mutex_lock(*(pthread_mutex_t **)(v2 + 352));
      pthread_cond_broadcast((pthread_cond_t *)(v10 + 40));
      pthread_mutex_unlock((pthread_mutex_t *)v10);
    }
    len = (volatile signed __int32 *)headerValue.len_;
    if ( v4 != v5 )
    {
      if ( (xmmword_2A1BE00 & 1) != 0 )
      {
        v12 = (char *)qword_2A1BE10;
        v13 = *((_QWORD *)&xmmword_2A1BE00 + 1);
      }
      else
      {
        v12 = (char *)&xmmword_2A1BE00 + 1;
        v13 = (unsigned __int64)xmmword_2A1BE00 >> 1;
      }
      Header = RBX::HttpRequest::getHeader(
                 (const RBX::HttpRequest *)v2,
                 (boost::string_view)__PAIR128__(v13, (unsigned __int64)v12));
      *(_OWORD *)res = 0;
      ptr = 0;
      if ( Header.len_ >= 0xFFFFFFFFFFFFFFF0LL )
      {
        std::__basic_string_common<true>::__throw_length_error(res);
        goto LABEL_120;
      }
      v15 = Header.ptr_;
      if ( Header.len_ < 0x17 )
      {
        LOBYTE(res[0]) = 2 * LOBYTE(Header.len_);
        Header.ptr_ = (char *)res + 1;
        if ( !Header.len_ )
          goto LABEL_36;
        goto LABEL_32;
      }
      v16 = (Header.len_ + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v77 = Header.len_;
      Header.ptr_ = (const char *)operator new(v16);
      ptr = (void *)Header.ptr_;
      res[0] = (RBX::HttpResponse *)(v16 | 1);
      res[1] = (RBX::HttpResponse *)v77;
      Header.len_ = v77;
      if ( v77 < 0x20 || Header.ptr_ < &v15[v77] && v15 < &Header.ptr_[v77] )
      {
LABEL_32:
        v17 = v15;
        v18 = Header.ptr_;
        goto LABEL_33;
      }
      v45 = v77 & 0xFFFFFFFFFFFFFFE0LL;
      v46 = ((unsigned __int8)(((v77 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
      if ( (v77 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
      {
        v51 = v46 - ((((v77 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
        v47 = 0;
        do
        {
          v52 = *(_OWORD *)&v15[v47 + 16];
          *(_OWORD *)&Header.ptr_[v47] = *(_OWORD *)&v15[v47];
          *(_OWORD *)&Header.ptr_[v47 + 16] = v52;
          v53 = *(_OWORD *)&v15[v47 + 48];
          *(_OWORD *)&Header.ptr_[v47 + 32] = *(_OWORD *)&v15[v47 + 32];
          *(_OWORD *)&Header.ptr_[v47 + 48] = v53;
          v54 = *(_OWORD *)&v15[v47 + 80];
          *(_OWORD *)&Header.ptr_[v47 + 64] = *(_OWORD *)&v15[v47 + 64];
          *(_OWORD *)&Header.ptr_[v47 + 80] = v54;
          v55 = *(_OWORD *)&v15[v47 + 112];
          *(_OWORD *)&Header.ptr_[v47 + 96] = *(_OWORD *)&v15[v47 + 96];
          *(_OWORD *)&Header.ptr_[v47 + 112] = v55;
          v47 += 128;
          v51 += 4LL;
        }
        while ( v51 );
        if ( (((unsigned __int8)(((Header.len_ & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
          goto LABEL_109;
      }
      else
      {
        v47 = 0;
        if ( (((unsigned __int8)(((v77 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        {
LABEL_109:
          if ( Header.len_ == v45 )
          {
LABEL_35:
            Header.ptr_ += Header.len_;
LABEL_36:
            *Header.ptr_ = 0;
            if ( !stru_2A1BCD8.value )
            {
              v72 = 0;
              headerValue.ptr_ = 0;
LABEL_53:
              v29 = v4;
              while ( 1 )
              {
                RBX::HttpRequest::create();
                v30 = *(unsigned __int8 *)v29;
                v31 = (unsigned __int8 *)v29 + 1;
                if ( (v30 & 1) != 0 )
                {
                  v32 = (unsigned __int8 *)v29[2];
                  v33 = (unsigned __int64)v29[1];
                }
                else
                {
                  v33 = v30 >> 1;
                  v32 = (unsigned __int8 *)v29 + 1;
                }
                RBX::HttpRequest::setUrl(v74, (boost::string_view)__PAIR128__(v33, (unsigned __int64)v32));
                if ( (xmmword_2A1BE00 & 1) != 0 )
                {
                  v34 = (char *)qword_2A1BE10;
                  v35 = *((_QWORD *)&xmmword_2A1BE00 + 1);
                }
                else
                {
                  v35 = (unsigned __int64)xmmword_2A1BE00 >> 1;
                  v34 = (char *)&xmmword_2A1BE00 + 1;
                }
                if ( ((__int64)res[0] & 1) != 0 )
                {
                  v36 = (char *)ptr;
                  v37 = res[1];
                }
                else
                {
                  v37 = (RBX::HttpResponse *)((unsigned __int64)LOBYTE(res[0]) >> 1);
                  v36 = (char *)res + 1;
                }
                RBX::HttpRequest::setHeader(
                  v74,
                  (boost::string_view)__PAIR128__(v35, (unsigned __int64)v34),
                  (boost::string_view)__PAIR128__((unsigned __int64)v37, (unsigned __int64)v36));
                if ( stru_2A1BCD8.value )
                {
                  if ( (v72 & 1) != 0 )
                  {
                    v38 = *((_QWORD *)&v72 + 1);
                    if ( *((_QWORD *)&v72 + 1) )
                      goto LABEL_68;
                  }
                  else
                  {
                    v38 = (unsigned __int64)(unsigned __int8)v72 >> 1;
                    if ( v38 )
                    {
LABEL_68:
                      if ( (byte_2A1BCF0 & 1) != 0 )
                      {
                        v39 = (int *)*((_QWORD *)&xmmword_2A1BCF8 + 1);
                        v40 = xmmword_2A1BCF8;
                      }
                      else
                      {
                        v39 = &dword_2A1BCF1;
                        v40 = (unsigned __int64)byte_2A1BCF0 >> 1;
                      }
                      v41 = (char *)&v72 + 1;
                      if ( (v72 & 1) != 0 )
                        v41 = headerValue.ptr_;
                      RBX::HttpRequest::setHeader(
                        v74,
                        (boost::string_view)__PAIR128__(v40, (unsigned __int64)v39),
                        (boost::string_view)__PAIR128__(v38, (unsigned __int64)v41));
                    }
                  }
                }
                RBX::HttpRequest::setCachePolicy(v74, RBX::HttpCachePolicy::HttpCache_InternalRedirectRefresh);
                v42 = v74;
                *((_DWORD *)v74 + 91) = 0;
                *(_QWORD *)lock.__buf_.__lx = &off_28A5768;
                lock.__f_ = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)&lock;
                *((_BYTE *)v42 + 326) = 1;
                RBX::HttpClient::send(v76, v42, &lock);
                if ( &lock == (RBX::HttpCallback *)lock.__f_ )
                {
                  (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))lock.__f_->_vptr$__base
                   + 4))(lock.__f_);
                }
                else if ( lock.__f_ )
                {
                  (*((void (**)(void))lock.__f_->_vptr$__base + 5))();
                }
                v43 = v75;
                if ( v75 )
                {
                  if ( !_InterlockedSub(v75 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
                    if ( !_InterlockedSub(v43 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
                  }
                }
                v29 = (void **)(v31 + 23);
                if ( v31 + 23 == (unsigned __int8 *)v5 )
                {
                  if ( (v72 & 1) != 0 )
                    operator delete((void *)headerValue.ptr_);
                  len = (volatile signed __int32 *)headerValue.len_;
                  if ( ((__int64)res[0] & 1) != 0 )
                    operator delete(ptr);
                  goto LABEL_87;
                }
              }
            }
            if ( (byte_2A1BCF0 & 1) != 0 )
            {
              v21 = (int *)*((_QWORD *)&xmmword_2A1BCF8 + 1);
              v20 = xmmword_2A1BCF8;
            }
            else
            {
              v21 = &dword_2A1BCF1;
              v20 = (unsigned __int64)byte_2A1BCF0 >> 1;
            }
            v22 = RBX::HttpRequest::getHeader(
                    (const RBX::HttpRequest *)v2,
                    (boost::string_view)__PAIR128__(v20, (unsigned __int64)v21));
            v23 = v22.len_;
            v72 = 0;
            headerValue.ptr_ = 0;
            if ( v22.len_ < 0xFFFFFFFFFFFFFFF0LL )
            {
              v24 = v22.ptr_;
              if ( v22.len_ < 0x17 )
              {
                LOBYTE(v72) = 2 * LOBYTE(v22.len_);
                v22.ptr_ = (char *)&v72 + 1;
                if ( !v22.len_ )
                {
LABEL_52:
                  *v22.ptr_ = 0;
                  goto LABEL_53;
                }
                goto LABEL_48;
              }
              v25 = (v22.len_ + 16) & 0xFFFFFFFFFFFFFFF0LL;
              v22.ptr_ = (const char *)operator new(v25);
              headerValue.ptr_ = v22.ptr_;
              *(_QWORD *)&v72 = v25 | 1;
              *((_QWORD *)&v72 + 1) = v23;
              if ( v23 < 0x20 || v22.ptr_ < &v24[v23] && v24 < &v22.ptr_[v23] )
              {
LABEL_48:
                v26 = v24;
                v27 = v22.ptr_;
                goto LABEL_49;
              }
              v48 = v23 & 0xFFFFFFFFFFFFFFE0LL;
              v49 = ((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
              if ( (v23 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
              {
                v60 = v49 - ((((v23 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
                v50 = 0;
                do
                {
                  v61 = *(_OWORD *)&v24[v50 + 16];
                  *(_OWORD *)&v22.ptr_[v50] = *(_OWORD *)&v24[v50];
                  *(_OWORD *)&v22.ptr_[v50 + 16] = v61;
                  v62 = *(_OWORD *)&v24[v50 + 48];
                  *(_OWORD *)&v22.ptr_[v50 + 32] = *(_OWORD *)&v24[v50 + 32];
                  *(_OWORD *)&v22.ptr_[v50 + 48] = v62;
                  v63 = *(_OWORD *)&v24[v50 + 80];
                  *(_OWORD *)&v22.ptr_[v50 + 64] = *(_OWORD *)&v24[v50 + 64];
                  *(_OWORD *)&v22.ptr_[v50 + 80] = v63;
                  v64 = *(_OWORD *)&v24[v50 + 112];
                  *(_OWORD *)&v22.ptr_[v50 + 96] = *(_OWORD *)&v24[v50 + 96];
                  *(_OWORD *)&v22.ptr_[v50 + 112] = v64;
                  v50 += 128;
                  v60 += 4LL;
                }
                while ( v60 );
                if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                  goto LABEL_117;
              }
              else
              {
                v50 = 0;
                if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
                {
LABEL_117:
                  if ( v23 == v48 )
                  {
LABEL_51:
                    v22.ptr_ += v23;
                    goto LABEL_52;
                  }
                  v26 = &v24[v48];
                  v27 = &v22.ptr_[v48];
LABEL_49:
                  v28 = 0;
                  do
                  {
                    v28[(_QWORD)v27] = v28[(_QWORD)v26];
                    ++v28;
                  }
                  while ( &v24[v23 - (_QWORD)v26] != v28 );
                  goto LABEL_51;
                }
              }
              v65 = v50 + 16;
              v22.len_ = -v49;
              do
              {
                v66 = *(_OWORD *)&v24[v65];
                *(_OWORD *)&v22.ptr_[v65 - 16] = *(_OWORD *)&v24[v65 - 16];
                *(_OWORD *)&v22.ptr_[v65] = v66;
                v65 += 32;
                ++v22.len_;
              }
              while ( v22.len_ );
              goto LABEL_117;
            }
LABEL_120:
            v67 = (struct _Unwind_Exception *)std::__basic_string_common<true>::__throw_length_error(&v72);
            if ( ((__int64)res[0] & 1) != 0 )
              operator delete(ptr);
            if ( v4 )
            {
              if ( v5 != v4 )
              {
                do
                {
                  v68 = v5 - 3;
                  if ( (*(_BYTE *)(v5 - 3) & 1) != 0 )
                    operator delete(*(v5 - 1));
                  v5 -= 3;
                }
                while ( v4 != v68 );
              }
              operator delete(v4);
            }
            v69 = (volatile signed __int32 *)headerValue.len_;
            if ( headerValue.len_ )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(headerValue.len_ + 8), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
                if ( !_InterlockedSub(v69 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
              }
            }
            _Unwind_Resume(v67);
          }
          v17 = &v15[v45];
          v18 = &Header.ptr_[v45];
LABEL_33:
          v19 = 0;
          do
          {
            v19[(_QWORD)v18] = v19[(_QWORD)v17];
            ++v19;
          }
          while ( &v15[Header.len_ - (_QWORD)v17] != v19 );
          goto LABEL_35;
        }
      }
      v56 = v47 + 16;
      v57 = -v46;
      do
      {
        v58 = *(_OWORD *)&v15[v56];
        *(_OWORD *)&Header.ptr_[v56 - 16] = *(_OWORD *)&v15[v56 - 16];
        *(_OWORD *)&Header.ptr_[v56] = v58;
        v56 += 32;
        ++v57;
      }
      while ( v57 );
      goto LABEL_109;
    }
LABEL_87:
    if ( v4 )
    {
      if ( v4 != v5 )
      {
        do
        {
          v44 = v5 - 3;
          if ( (*(_BYTE *)(v5 - 3) & 1) != 0 )
            operator delete(*(v5 - 1));
          v5 -= 3;
        }
        while ( v4 != v44 );
      }
      operator delete(v4);
    }
    if ( len && !_InterlockedSub(len + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)len + 16LL))(len);
      if ( !_InterlockedSub(len + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)len + 24LL))(len);
    }
  }
  else if ( lock.__buf_.__lx[8] )
  {
    boost::mutex::unlock(*(boost::mutex **)lock.__buf_.__lx);
  }
}


// Address: 0x128c4c0 | Name: _ZN3RBX10HttpClient22handleCacheAsyncWriterEv
void __fastcall RBX::HttpClient::handleCacheAsyncWriter(RBX::HttpClient *this)
{
  const boost::mutex::scoped_lock *v1; // rsi
  RBX::HttpCache::HttpCacheAsyncWriter *v2; // rbx
  volatile signed __int32 *v3; // r14
  boost::unique_lock<boost::mutex> v4; // [rsp+0h] [rbp-68h] BYREF
  std::function<void ()>_0 v5; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v6; // [rsp+40h] [rbp-28h]

  v6 = __readfsqword(0x28u);
  *(_QWORD *)v5.__buf_.__lx = this;
  v5.__buf_.__lx[8] = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v5);
  v2 = (RBX::HttpCache::HttpCacheAsyncWriter *)*((_QWORD *)this + 57);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 58);
  if ( v3 )
    _InterlockedAdd(v3 + 2, 1u);
  if ( v5.__buf_.__lx[8] )
    boost::mutex::unlock(*(boost::mutex **)v5.__buf_.__lx);
  if ( v2 )
  {
    if ( stru_2A13468.value )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 118, 1u)
        || !RBX::HttpCache::HttpCacheAsyncWriter::processItem(v2) )
      {
        goto LABEL_21;
      }
      v4.m = (boost::mutex *)this;
      v4.is_locked = 0;
      boost::unique_lock<boost::mutex>::lock(&v4);
      *(_QWORD *)v5.__buf_.__lx = &off_28A57E8;
      v5.__f_ = (std::function<void ()>::__base *)&v5;
      RBX::HttpClient::addHandlerJob(this, v1, &v5, 1);
      if ( &v5 == (std::function<void ()>_0 *)v5.__f_ )
      {
        (*((void (__fastcall **)(std::function<void ()>::__base *))v5.__f_->_vptr$__base + 4))(v5.__f_);
        if ( !v4.is_locked )
          goto LABEL_21;
      }
      else
      {
        if ( v5.__f_ )
          (*((void (**)(void))v5.__f_->_vptr$__base + 5))();
        if ( !v4.is_locked )
        {
LABEL_21:
          _InterlockedSub((volatile signed __int32 *)this + 118, 1u);
          if ( !v3 )
            return;
          goto LABEL_16;
        }
      }
      boost::mutex::unlock(v4.m);
      goto LABEL_21;
    }
    RBX::HttpCache::HttpCacheAsyncWriter::processItem(v2);
  }
  if ( !v3 )
    return;
LABEL_16:
  if ( !_InterlockedSub(v3 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
    if ( !_InterlockedSub(v3 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
  }
}


// Address: 0x128c6c0 | Name: _ZN3RBX10HttpClient11onXhrResultENS_13HttpErrorCodeEPNS_11HttpRequestE
void __fastcall RBX::HttpClient::onXhrResult(RBX::HttpClient *this, RBX::HttpErrorCode err, RBX::HttpRequest *req)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  boost::unique_lock<boost::mutex> v10; // [rsp+0h] [rbp-28h] BYREF

  v10.m = (boost::mutex *)this;
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  v5 = *((_QWORD *)this + 94);
  v6 = *((_QWORD *)this + 95);
  v7 = 32 * (v6 - v5) - 1;
  if ( v6 == v5 )
    v7 = *((_QWORD *)this + 95) - v5;
  v8 = *((_QWORD *)this + 97) + *((_QWORD *)this + 98);
  if ( v7 == v8 )
  {
    std::deque<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>>::__add_back_capacity((std::deque<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>> *)((char *)this + 744));
    v5 = *((_QWORD *)this + 94);
    v6 = *((_QWORD *)this + 95);
    v8 = *((_QWORD *)this + 98) + *((_QWORD *)this + 97);
  }
  if ( v6 == v5 )
    v9 = 0;
  else
    v9 = *(_QWORD *)(v5 + 8 * (v8 >> 8)) + 16LL * (unsigned __int8)v8;
  *(_DWORD *)v9 = err;
  *(_QWORD *)(v9 + 8) = req;
  ++*((_QWORD *)this + 98);
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
  pthread_mutex_lock((pthread_mutex_t *)((char *)this + 624));
  pthread_cond_broadcast((pthread_cond_t *)((char *)this + 664));
  pthread_mutex_unlock((pthread_mutex_t *)((char *)this + 624));
}


// Address: 0x128c7e0 | Name: _ZN3RBX10HttpClient11onXhrResultERKN5boost11unique_lockINS1_5mutexEEENS_13HttpErrorCodeEPNS_11HttpRequestE
void __fastcall RBX::HttpClient::onXhrResult(
        RBX::HttpClient *this,
        const boost::mutex::scoped_lock *lock,
        RBX::HttpErrorCode err,
        RBX::HttpRequest *req)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx

  v6 = *((_QWORD *)this + 94);
  v7 = *((_QWORD *)this + 95);
  v8 = 32 * (v7 - v6) - 1;
  if ( v7 == v6 )
    v8 = *((_QWORD *)this + 95) - v6;
  v9 = *((_QWORD *)this + 97) + *((_QWORD *)this + 98);
  if ( v8 == v9 )
  {
    std::deque<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>>::__add_back_capacity((std::deque<std::pair<RBX::HttpErrorCode,RBX::HttpRequest *>> *)((char *)this + 744));
    v6 = *((_QWORD *)this + 94);
    v7 = *((_QWORD *)this + 95);
    v9 = *((_QWORD *)this + 98) + *((_QWORD *)this + 97);
  }
  if ( v7 == v6 )
    v10 = 0;
  else
    v10 = *(_QWORD *)(v6 + 8 * (v9 >> 8)) + 16LL * (unsigned __int8)v9;
  *(_DWORD *)v10 = err;
  *(_QWORD *)(v10 + 8) = req;
  ++*((_QWORD *)this + 98);
}


// Address: 0x128c880 | Name: _ZN3RBX14HttpStatistics10cacheStatsEiii
void __fastcall RBX::HttpStatistics::cacheStats(
        int requests,
        int requestsEligibleForCache,
        int requestsAnsweredFromCache)
{
  RBX::HttpClient *v4; // rbp
  boost::unique_lock<boost::mutex> v5; // [rsp+8h] [rbp-30h] BYREF

  v4 = qword_2A13508;
  v5.m = (boost::mutex *)((char *)qword_2A13508 + 480);
  v5.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v5);
  *((_DWORD *)v4 + 148) += requests;
  *((_DWORD *)v4 + 149) += requestsEligibleForCache;
  *((_DWORD *)v4 + 150) += requestsAnsweredFromCache;
  if ( v5.is_locked )
    boost::mutex::unlock(v5.m);
}


// Address: 0x128c8f0 | Name: _ZN3RBX10HttpClient21updateRequestPriorityERNS_11HttpRequestE
void __fastcall RBX::HttpClient::updateRequestPriority(RBX::HttpClient *this, RBX::HttpRequest *req)
{
  int v2; // eax
  std::__tree<RBX::HttpRequestPrio> *v3; // r15
  std::__tree_iterator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__tree_node<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,void *> *,long>::__iter_pointer v4; // r15
  std::__tree_node_base<void *> *v5; // rbx
  _QWORD *p_left; // rcx
  std::__tree_end_node<std::__tree_node_base<void *> *> *parent; // rax
  std::__tree_node_base<void *>::__parent_pointer *p_parent; // rcx
  std::__tree_node_base<void *> *v9; // rcx
  bool v10; // zf
  std::__tree_iterator<RBX::HttpRequestPrio,std::__tree_node<RBX::HttpRequestPrio,void *> *,long>::__iter_pointer v11; // rax
  std::tuple<> __args; // [rsp+8h] [rbp-60h] BYREF
  boost::unique_lock<boost::mutex> v13; // [rsp+10h] [rbp-58h] BYREF
  RBX::HttpRequestPrio __k; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  int v16; // [rsp+38h] [rbp-30h]
  std::tuple<RBX::HttpClient::ReqKey &&> v17; // [rsp+40h] [rbp-28h] BYREF

  v13.m = (boost::mutex *)this;
  v13.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v13);
  v2 = *((_DWORD *)req + 12);
  if ( v2 == 3 )
  {
    v3 = (std::__tree<RBX::HttpRequestPrio> *)((char *)this + 320);
  }
  else
  {
    if ( v2 != 1 )
      goto LABEL_22;
    if ( *((_BYTE *)req + 323) )
    {
      v3 = (std::__tree<RBX::HttpRequestPrio> *)((char *)this + 112);
    }
    else
    {
      std::string::basic_string(&__k, (char *)req + 200);
      v16 = *((_DWORD *)req + 90);
      v17.__base_.__value_ = (RBX::HttpClient::ReqKey *)&__k;
      v4 = std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio>>>>::__emplace_unique_key_args<RBX::HttpClient::ReqKey,std::piecewise_construct_t const&,std::tuple<RBX::HttpClient::ReqKey&&>,std::tuple<>>(
             (std::__tree<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::__map_value_compare<RBX::HttpClient::ReqKey,std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> >,std::less<RBX::HttpClient::ReqKey>,true>,std::allocator<std::__value_type<RBX::HttpClient::ReqKey,std::set<RBX::HttpRequestPrio> > > > *)((char *)this + 296),
             (const RBX::HttpClient::ReqKey *)&__k,
             &stru_4BF6A0,
             &v17,
             &__args).first.__ptr_;
      if ( (LOBYTE(__k.prio) & 1) != 0 )
        operator delete(ptr);
      v3 = (std::__tree<RBX::HttpRequestPrio> *)&v4[8];
      if ( *((_DWORD *)req + 12) != 1 )
        goto LABEL_11;
    }
    if ( *(float *)(*((_QWORD *)req + 7) + 32LL) == 0.0 )
      --*((_DWORD *)this + 89);
  }
LABEL_11:
  v5 = (std::__tree_node_base<void *> *)*((_QWORD *)req + 7);
  p_left = &v5->__right_->__left_;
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
    parent = v5->__parent_;
    if ( parent->__left_ != v5 )
    {
      p_parent = &v5->__parent_;
      do
      {
        v9 = (std::__tree_node_base<void *> *)*p_parent;
        parent = v9->__parent_;
        v10 = parent->__left_ == v9;
        p_parent = &v9->__parent_;
      }
      while ( !v10 );
    }
  }
  if ( v3->__begin_node_ == v5 )
    v3->__begin_node_ = parent;
  --v3->__pair3_.__value_;
  std::__tree_remove<std::__tree_node_base<void *> *>(v3->__pair1_.__value_.__left_, v5);
  operator delete(v5);
  __k.prio = *((float *)req + 42);
  __k.seq = *((_DWORD *)req + 43);
  __k.req = req;
  v11 = std::__tree<RBX::HttpRequestPrio>::__emplace_unique_key_args<RBX::HttpRequestPrio,RBX::HttpRequestPrio>(
          v3,
          &__k,
          &__k).first.__ptr_;
  *((_QWORD *)req + 7) = v11;
  if ( *((_DWORD *)req + 12) == 1 && *(float *)&v11[4].__left_ == 0.0 )
    ++*((_DWORD *)this + 89);
LABEL_22:
  if ( v13.is_locked )
    boost::mutex::unlock(v13.m);
}


// Address: 0x128caf0 | Name: _ZN3RBX10HttpClient11waitRequestERNS_11HttpRequestEi
bool __fastcall RBX::HttpClient::waitRequest(RBX::HttpClient *this, RBX::HttpRequest *req, int timeoutMs)
{
  int v4; // eax
  char v5; // bp
  boost::condition_variable *v7; // r14
  __int64 v8; // rbp
  boost::chrono::steady_clock::time_point v9; // rbp
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // rbx
  boost::chrono::steady_clock::time_point v11; // rax
  boost::unique_lock<boost::mutex> m; // [rsp+8h] [rbp-50h] BYREF
  timespec timeout; // [rsp+18h] [rbp-40h] BYREF

  m.m = (boost::mutex *)this;
  m.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&m);
  v4 = *((_DWORD *)req + 12);
  if ( v4 == 5 )
  {
LABEL_2:
    v5 = 1;
    goto LABEL_3;
  }
  v5 = 0;
  if ( timeoutMs && v4 )
  {
    v7 = (boost::condition_variable *)*((_QWORD *)req + 44);
    if ( !v7 )
    {
      v7 = (boost::condition_variable *)operator new(0x58u);
      boost::condition_variable::condition_variable(v7);
      v8 = *((_QWORD *)req + 44);
      *((_QWORD *)req + 44) = v7;
      if ( v8 )
      {
        while ( pthread_mutex_destroy((pthread_mutex_t *)v8) == 4 )
          ;
        while ( pthread_cond_destroy((pthread_cond_t *)(v8 + 40)) == 4 )
          ;
        operator delete((void *)v8);
        v7 = (boost::condition_variable *)*((_QWORD *)req + 44);
      }
    }
    if ( timeoutMs <= 0 )
    {
      while ( *((_DWORD *)req + 12) != 5 )
        boost::condition_variable::wait(v7, &m);
    }
    else
    {
      v9.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_ + 1000000LL * timeoutMs;
      while ( *((_DWORD *)req + 12) != 5 )
      {
        rep = boost::chrono::system_clock::now().d_.rep_;
        v11.d_.rep_ = boost::chrono::steady_clock::now().d_.rep_;
        timeout.tv_sec = (rep + v9.d_.rep_ - v11.d_.rep_) / 1000000000;
        timeout.tv_nsec = (rep + v9.d_.rep_ - v11.d_.rep_) % 1000000000;
        boost::condition_variable::do_wait_until(v7, &m, &timeout);
        if ( boost::chrono::steady_clock::now().d_.rep_ >= v9.d_.rep_ )
        {
          v5 = *((_DWORD *)req + 12) == 5;
          if ( m.is_locked )
            goto LABEL_4;
          return v5;
        }
      }
    }
    goto LABEL_2;
  }
LABEL_3:
  if ( m.is_locked )
LABEL_4:
    boost::mutex::unlock(m.m);
  return v5;
}


// Address: 0x128cd00 | Name: _ZN3RBX10HttpClient14httpThreadPoolEv
RBX::ThreadPool *__fastcall RBX::HttpClient::httpThreadPool(RBX::HttpClient *this)
{
  RBX::ThreadPool *result; // rax
  RBX::ThreadPool *v3; // r14
  __int64 v4; // rdi
  boost::unique_lock<boost::mutex> v5; // [rsp+8h] [rbp-20h] BYREF

  result = (RBX::ThreadPool *)*((_QWORD *)this + 56);
  if ( !result )
  {
    v5.m = (boost::mutex *)this;
    v5.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v5);
    v3 = (RBX::ThreadPool *)operator new(0x48u);
    RBX::ThreadPool::ThreadPool(v3, "HttpThreadPool", 1, RBX::BaseThreadPool::ShutdownPolicy::NoAction, 0);
    v4 = *((_QWORD *)this + 56);
    *((_QWORD *)this + 56) = v3;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    if ( v5.is_locked )
      boost::mutex::unlock(v5.m);
    return (RBX::ThreadPool *)*((_QWORD *)this + 56);
  }
  return result;
}


// Address: 0x128cdd0 | Name: _ZN3RBX10HttpClient16scheduleCallbackERKN5boost11unique_lockINS1_5mutexEEERNS_11HttpRequestEiNSt3__18functionIFvRS0_S8_EEE
void __fastcall RBX::HttpClient::scheduleCallback(
        RBX::HttpClient *this,
        const boost::mutex::scoped_lock *lock,
        RBX::HttpRequest *req,
        int ms,
        __int64 a5)
{
  __int64 v7; // rbp
  volatile signed __int32 *v8; // r15
  __int64 v9; // rdi
  _BYTE *v10; // rax
  std::function<void ()>::__base *v11; // rbp
  _BYTE *v12; // rdi
  __int64 v13; // rdi
  RBX::HttpClient::RequestTimedCallback *p_args; // rsi
  std::pair<std::__tree_iterator<RBX::HttpClient::RequestTimedCallback,std::__tree_node<RBX::HttpClient::RequestTimedCallback,void *> *,long>,bool> v15; // rax
  __int128 v16; // [rsp+0h] [rbp-128h]
  _BYTE v17[32]; // [rsp+10h] [rbp-118h] BYREF
  _BYTE *v18; // [rsp+30h] [rbp-F8h]
  RBX::HttpClient::RequestTimedCallback __args; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v20; // [rsp+80h] [rbp-A8h]
  _BYTE v21[32]; // [rsp+90h] [rbp-98h] BYREF
  _BYTE *v22; // [rsp+B0h] [rbp-78h]
  std::function<void ()>_0 v23; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v24; // [rsp+F0h] [rbp-38h]

  v24 = __readfsqword(0x28u);
  v7 = *((_QWORD *)req + 1);
  v8 = (volatile signed __int32 *)*((_QWORD *)req + 2);
  if ( v8 )
    _InterlockedAdd(v8 + 3, 1u);
  __args.callback.__f_ = 0;
  __args.cid.time = ms + RBX::Time::epochTimeMs();
  *(_QWORD *)&v16 = v7;
  *((_QWORD *)&v16 + 1) = v8;
  if ( v8 )
    _InterlockedAdd(v8 + 3, 1u);
  v9 = *(_QWORD *)(a5 + 32);
  if ( v9 )
  {
    if ( a5 == v9 )
    {
      v18 = v17;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, v17);
      v10 = v18;
    }
    else
    {
      v10 = (_BYTE *)(*(__int64 (__fastcall **)(__int64, const boost::mutex::scoped_lock *))(*(_QWORD *)v9 + 16LL))(
                       v9,
                       lock);
      v18 = v10;
    }
  }
  else
  {
    v18 = 0;
    v10 = 0;
  }
  v20 = v16;
  if ( v10 )
  {
    if ( v17 == v10 )
    {
      v22 = v21;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, v21);
    }
    else
    {
      v22 = v10;
      v18 = 0;
    }
  }
  else
  {
    v22 = 0;
  }
  v23.__f_ = 0;
  v11 = (std::function<void ()>::__base *)operator new(0x50u);
  v11->_vptr$__base = (int (**)(void))&off_28A5868;
  *(_OWORD *)&v11[2]._vptr$__base = v20;
  v20 = 0;
  v12 = v22;
  if ( v22 )
  {
    if ( v21 == v22 )
    {
      v11[8]._vptr$__base = (int (**)(void))&v11[4];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v12 + 24LL))(v12);
    }
    else
    {
      v11[8]._vptr$__base = (int (**)(void))v22;
      v22 = 0;
    }
  }
  else
  {
    v11[8]._vptr$__base = 0;
  }
  v23.__f_ = v11;
  std::function<void ()(void)>::swap(&v23, &__args.callback);
  if ( &v23 == (std::function<void ()>_0 *)v23.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v23.__f_->_vptr$__base + 4))(v23.__f_);
  }
  else if ( v23.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v23.__f_->_vptr$__base + 5))(v23.__f_);
  }
  if ( v21 == v22 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 32LL))(v22);
  }
  else if ( v22 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v22 + 40LL))(v22);
  }
  v13 = *((_QWORD *)&v20 + 1);
  if ( *((_QWORD *)&v20 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v20 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
  if ( v17 == v18 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v18 + 32LL))(v18);
  }
  else if ( v18 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v18 + 40LL))(v18);
  }
  __args.cid.seq = _InterlockedExchangeAdd(&dword_2A13510, 1u);
  p_args = &__args;
  v15 = std::__tree<RBX::HttpClient::RequestTimedCallback>::__emplace_unique_key_args<RBX::HttpClient::RequestTimedCallback,RBX::HttpClient::RequestTimedCallback>(
          (std::__tree<RBX::HttpClient::RequestTimedCallback> *)((char *)this + 808),
          &__args,
          &__args);
  if ( !*((_BYTE *)this + 618) )
  {
    RBX::HttpClient::startWorkerThread(this, (const boost::mutex::scoped_lock *)&__args);
    if ( !(_BYTE)byte_2A13500 && __cxa_guard_acquire(&byte_2A13500) )
    {
      p_args = (RBX::HttpClient::RequestTimedCallback *)&stru_2A134FC;
      __cxa_atexit(
        (void (*)(void *))RBX::HttpClient::init(boost::unique_lock<boost::mutex> const&)::HttpClientDestroy::~HttpClientDestroy,
        &stru_2A134FC,
        &dso_handle);
      __cxa_guard_release(&byte_2A13500);
    }
    *((_BYTE *)this + 618) = 1;
  }
  if ( &__args.callback == (std::function<void ()>_0 *)__args.callback.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *, RBX::HttpClient::RequestTimedCallback *, _QWORD))__args.callback.__f_->_vptr$__base
     + 4))(
      __args.callback.__f_,
      p_args,
      *(_QWORD *)&v15.second);
    if ( !v8 )
      return;
    goto LABEL_42;
  }
  if ( __args.callback.__f_ )
    (*((void (__fastcall **)(std::function<void ()>::__base *, RBX::HttpClient::RequestTimedCallback *, _QWORD))__args.callback.__f_->_vptr$__base
     + 5))(
      __args.callback.__f_,
      p_args,
      *(_QWORD *)&v15.second);
  if ( v8 )
  {
LABEL_42:
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::HttpClient::RequestTimedCallback *, _QWORD))(*(_QWORD *)v8 + 24LL))(
        v8,
        p_args,
        *(_QWORD *)&v15.second);
  }
}


// Address: 0x128d210 | Name: _ZN3RBX13HttpAnalytics15trackCacheStatsEiii
void __fastcall RBX::HttpAnalytics::trackCacheStats(int totalRequests, int cacheableRequests, int cachedRequests)
{
  double v3; // xmm1_8
  const char *v5; // rbx
  const char *v6; // rdx
  const char *v7; // rdx
  const char *v8; // rdx
  double v9; // xmm1_8
  _BYTE v10[16]; // [rsp+8h] [rbp-50h] BYREF
  void *ptr; // [rsp+18h] [rbp-40h]
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  void *v13; // [rsp+30h] [rbp-28h]

  v12 = 0;
  v13 = 0;
  LOBYTE(v12) = 6;
  v5 = (char *)&v12 + 1;
  *(_DWORD *)((char *)&v12 + 1) = 6513490;
  if ( totalRequests > 0 )
  {
    RBX::format((RBX *)v10, "HttpCache_%s_TotalRequests", (const char *)&v12 + 1);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v10, totalRequests, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    v6 = (char *)&v12 + 1;
    if ( (v12 & 1) != 0 )
      v6 = (const char *)v13;
    RBX::format((RBX *)v10, "HttpCache_%s_OverallHitRate", v6);
    *(float *)&v3 = (float)totalRequests;
    RBX::Analytics::EphemeralCounter::reportStats(
      (const std::string *)v10,
      (float)((float)cachedRequests / (float)totalRequests),
      v3,
      0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
  }
  if ( cacheableRequests > 0 )
  {
    v7 = (char *)&v12 + 1;
    if ( (v12 & 1) != 0 )
      v7 = (const char *)v13;
    RBX::format((RBX *)v10, "HttpCache_%s_CacheableRequests", v7);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v10, cacheableRequests, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
    v8 = (char *)&v12 + 1;
    if ( (v12 & 1) != 0 )
      v8 = (const char *)v13;
    RBX::format((RBX *)v10, "HttpCache_%s_CacheableHitRate", v8);
    HIDWORD(v9) = 0;
    *(float *)&v9 = (float)cacheableRequests;
    RBX::Analytics::EphemeralCounter::reportStats(
      (const std::string *)v10,
      (float)((float)cachedRequests / (float)cacheableRequests),
      v9,
      0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
  }
  if ( cachedRequests > 0 )
  {
    if ( (v12 & 1) != 0 )
      v5 = (const char *)v13;
    RBX::format((RBX *)v10, "HttpCache_%s_CachedRequests", v5);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v10, cachedRequests, 0);
    if ( (v10[0] & 1) != 0 )
      operator delete(ptr);
  }
  if ( (v12 & 1) != 0 )
    operator delete(v13);
}


// Address: 0x128d440 | Name: _ZN3RBX10HttpClient14getUrlRewriterEv
_QWORD *__fastcall RBX::HttpClient::getUrlRewriter(_QWORD *a1, boost::mutex *this)
{
  __int64 v2; // rax
  boost::unique_lock<boost::mutex> v4; // [rsp+8h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 104) )
  {
    v4.m = this;
    v4.is_locked = 0;
    boost::unique_lock<boost::mutex>::lock(&v4);
    *a1 = *((_QWORD *)this + 104);
    v2 = *((_QWORD *)this + 105);
    a1[1] = v2;
    if ( v2 )
      _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
    if ( v4.is_locked )
      boost::mutex::unlock(v4.m);
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x128d4c0 | Name: _ZN3RBX10HttpClient19getCacheAsyncWriterEv
boost::shared_ptr<RBX::HttpCache::HttpCacheAsyncWriter> __cdecl RBX::HttpClient::getCacheAsyncWriter()
{
  __int64 v0; // rdi
  RBX::HttpClient *v1; // rbx
  boost::shared_ptr<RBX::HttpCache::HttpCacheAsyncWriter> result; // rax
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF

  v1 = qword_2A13508;
  v3.m = (boost::mutex *)qword_2A13508;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  *(_QWORD *)v0 = *((_QWORD *)v1 + 57);
  result.px = (boost::shared_ptr<RBX::HttpCache::HttpCacheAsyncWriter>::element_type *)*((_QWORD *)v1 + 58);
  *(_QWORD *)(v0 + 8) = result.px;
  if ( result.px )
    _InterlockedAdd(&result.px->mx.m.__data.__owner, 1u);
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  result.px = (boost::shared_ptr<RBX::HttpCache::HttpCacheAsyncWriter>::element_type *)v0;
  return result;
}


// Address: 0x128d530 | Name: _ZN3RBX10HttpClient22updateCacheAsyncWriterERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_9HttpCache10CacheEntryEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::HttpClient::updateCacheAsyncWriter(
        const boost::mutex::scoped_lock *filename,
        boost::shared_ptr<RBX::HttpCache::CacheEntry> ce)
{
  RBX::HttpClient *v2; // r12
  RBX::HttpCache::HttpCacheAsyncWriter *v3; // rbx
  volatile signed __int32 *v4; // r14
  __int64 v5; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v6; // rax
  boost::shared_ptr<RBX::HttpCache::CacheEntry> *p_cea; // rdx
  const boost::mutex::scoped_lock *v8; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  boost::unique_lock<boost::mutex> v10; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::HttpCache::CacheEntry> cea; // [rsp+10h] [rbp-78h] BYREF
  std::function<void ()>_0 job; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-30h]

  v13 = __readfsqword(0x28u);
  v2 = qword_2A13508;
  v10.m = (boost::mutex *)qword_2A13508;
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  v3 = (RBX::HttpCache::HttpCacheAsyncWriter *)*((_QWORD *)v2 + 57);
  if ( !v3 || *((_BYTE *)v2 + 616) )
    goto LABEL_3;
  v4 = (volatile signed __int32 *)*((_QWORD *)v2 + 58);
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  boost::unique_lock<boost::mutex>::unlock(&v10);
  if ( *(_QWORD *)&ce.px->cacheHeader.magic )
  {
    cea.px = *(boost::shared_ptr<RBX::HttpCache::CacheEntry>::element_type **)&ce.px->cacheHeader.magic;
    v6 = *(boost::detail::sp_counted_base **)&ce.px->cacheHeader.urlBytes;
    cea.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    p_cea = &cea;
    v8 = filename;
    RBX::HttpCache::HttpCacheAsyncWriter::writeCache(
      v3,
      (const std::string *)filename,
      *(boost::shared_ptr<RBX::HttpCache::CacheEntry> *)(&v5 - 1));
    pi = cea.pn.pi_;
    if ( cea.pn.pi_ )
    {
      if ( !_InterlockedSub(&cea.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    v8 = filename;
    RBX::HttpCache::HttpCacheAsyncWriter::removeCache(v3, (const std::string *)filename);
  }
  boost::unique_lock<boost::mutex>::lock(&v10);
  *(_QWORD *)job.__buf_.__lx = &off_28A58E8;
  job.__f_ = (std::function<void ()>::__base *)&job;
  RBX::HttpClient::addHandlerJob(v2, v8, &job, 1);
  if ( &job == (std::function<void ()>_0 *)job.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))job.__f_->_vptr$__base + 4))(job.__f_);
    if ( !v4 )
      goto LABEL_3;
    goto LABEL_20;
  }
  if ( job.__f_ )
    (*((void (**)(void))job.__f_->_vptr$__base + 5))();
  if ( v4 )
  {
LABEL_20:
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
LABEL_3:
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
}


// Address: 0x128d7a0 | Name: _ZN3RBX10HttpClient12cacheCleanupEv
void __fastcall RBX::HttpClient::cacheCleanup(RBX::HttpClient *this)
{
  double v1; // xmm0_8
  RBX::HttpCache::CacheCleanOptions v2; // [rsp+0h] [rbp-38h] BYREF
  double v3; // [rsp+20h] [rbp-18h]

  RBX::setThreadName("HttpClientCacheCleanup");
  v2.numFilesRequiredBeforeCleaning = (size_t)this;
  LOBYTE(v2.numFilesToKeep) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v2);
  *((_DWORD *)this + 216) = 2;
  if ( LOBYTE(v2.numFilesToKeep) )
    boost::mutex::unlock((boost::mutex *)v2.numFilesRequiredBeforeCleaning);
  v3 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v2.numFilesRequiredBeforeCleaning = dword_285B0C8;
  v2.numFilesToKeep = dword_285B0D8;
  v2.numGigaBytesAvailableTrigger = dword_285B0E8;
  v2.flagCleanUpBasedOnMemory = byte_2B180D8 != 0 && stru_2A132D8.value;
  RBX::HttpCache::cleanCache(&v2);
  v2.numFilesRequiredBeforeCleaning = (size_t)this;
  LOBYTE(v2.numFilesToKeep) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&v2);
  *((_DWORD *)this + 216) = 3;
  *((_DWORD *)this + 217) = *((_DWORD *)this + 90);
  if ( LOBYTE(v2.numFilesToKeep) )
    boost::mutex::unlock((boost::mutex *)v2.numFilesRequiredBeforeCleaning);
  v1 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  if ( byte_2A13280 )
    FLog::FastLogFormatted(byte_2A13280, "Http cache cleanup time: %.1fms", (v1 - v3) * 1000.0);
}


// Address: 0x128d900 | Name: _ZN3RBX15HttpClientCache20logCacheResultStatusERNS_11HttpRequestEPKcS4_S4_RKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::HttpClientCache::logCacheResultStatus(
        RBX::HttpRequest *req,
        const char *assetUrl,
        const char *cdnUrl,
        const char *openFailureReason,
        const std::string *kHeaders)
{
  if ( *openFailureReason )
  {
    if ( byte_2A13278 )
      FLog::FastLogFormatted(
        byte_2A13278,
        "Failed CacheResult::updateCache(%p, %s, %s)",
        req,
        openFailureReason,
        cdnUrl);
  }
  else if ( byte_2A13278 )
  {
    FLog::FastLogFormatted(byte_2A13278, "Succeeded CacheResult::updateCache(%p, %s)", req, cdnUrl);
  }
}


// Address: 0x128d940 | Name: _ZN3RBX15HttpClientCache19removeInMemoryCacheERKNS_10HttpTargetE
// attributes: thunk
void __fastcall RBX::HttpClientCache::removeInMemoryCache(const RBX::HttpTarget *target)
{
  RBX::HttpCache::HttpRedirectCache::remove(target);
}


// Address: 0x128d950 | Name: _ZN3RBX15HttpClientCache15removeDiskCacheERKNS_10HttpTargetE
// attributes: thunk
void __fastcall RBX::HttpClientCache::removeDiskCache(const RBX::HttpTarget *target)
{
  RBX::HttpCache::removeCache(target);
}


// Address: 0x128d960 | Name: _ZN3RBX15HttpClientCache11removeCacheERKNS_10HttpTargetE
void __fastcall RBX::HttpClientCache::removeCache(const RBX::HttpTarget *target)
{
  RBX::HttpCache::HttpRedirectCache::remove(target);
  RBX::HttpCache::removeCache(target);
}


// Address: 0x128d980 | Name: _ZN3RBX32HttpClient_defaultClientDisabledEv
bool __cdecl RBX::HttpClient_defaultClientDisabled()
{
  return *((_BYTE *)qword_2A13508 + 616);
}


// Address: 0x128d990 | Name: _ZN3RBX33HttpClient_reportAccumulatedStatsEv
void __cdecl RBX::HttpClient_reportAccumulatedStats()
{
  RBX::HttpClient *v0; // rbx

  v0 = qword_2A13508;
  RBX::HttpClient::reportCacheStats(qword_2A13508);
  RBX::HttpStatistics::reportImpl((RBX::HttpStatistics *)((char *)v0 + 480), 1);
}


// Address: 0x128d9c0 | Name: _ZN3RBX31HttpClient_defaultRedirectCacheEv
RBX::HttpCache::HttpRedirectCache *__cdecl RBX::HttpClient_defaultRedirectCache()
{
  return (RBX::HttpCache::HttpRedirectCache *)*((_QWORD *)qword_2A13508 + 55);
}


// Address: 0x128d9d0 | Name: _ZN3RBX30HttpClient_getCacheAsyncWriterEv
boost::shared_ptr<RBX::HttpCache::HttpCacheAsyncWriter> __cdecl RBX::HttpClient_getCacheAsyncWriter()
{
  __int64 v0; // rdi
  RBX::HttpClient *v1; // rbx
  boost::shared_ptr<RBX::HttpCache::HttpCacheAsyncWriter> result; // rax
  boost::unique_lock<boost::mutex> v3; // [rsp+8h] [rbp-20h] BYREF

  v1 = qword_2A13508;
  v3.m = (boost::mutex *)qword_2A13508;
  v3.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v3);
  *(_QWORD *)v0 = *((_QWORD *)v1 + 57);
  result.px = (boost::shared_ptr<RBX::HttpCache::HttpCacheAsyncWriter>::element_type *)*((_QWORD *)v1 + 58);
  *(_QWORD *)(v0 + 8) = result.px;
  if ( result.px )
    _InterlockedAdd(&result.px->mx.m.__data.__owner, 1u);
  if ( v3.is_locked )
    boost::mutex::unlock(v3.m);
  result.px = (boost::shared_ptr<RBX::HttpCache::HttpCacheAsyncWriter>::element_type *)v0;
  return result;
}


// Address: 0x128da40 | Name: _ZN3RBX33HttpClient_updateCacheAsyncWriterERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEN5boost10shared_ptrINS_9HttpCache10CacheEntryEEE
void __fastcall RBX::HttpClient_updateCacheAsyncWriter(
        const boost::mutex::scoped_lock *filename,
        boost::shared_ptr<RBX::HttpCache::CacheEntry> ce)
{
  boost::detail::sp_counted_base *v2; // rbx
  boost::shared_ptr<RBX::HttpCache::CacheEntry> cea; // [rsp+8h] [rbp-20h] BYREF

  cea.px = *(boost::shared_ptr<RBX::HttpCache::CacheEntry>::element_type **)&ce.px->cacheHeader.magic;
  v2 = *(boost::detail::sp_counted_base **)&ce.px->cacheHeader.urlBytes;
  cea.pn.pi_ = v2;
  if ( v2 )
    _InterlockedAdd(&v2->use_count_, 1u);
  RBX::HttpClient::updateCacheAsyncWriter(
    filename,
    (boost::shared_ptr<RBX::HttpCache::CacheEntry>)__PAIR128__((unsigned __int64)ce.pn.pi_, &cea));
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0x128dae0 | Name: _ZN3RBX32HttpClient_defaultCacheDirectoryEv
const boost::filesystem::path *__cdecl RBX::HttpClient_defaultCacheDirectory()
{
  return RBX::HttpClient::getCacheDirectory(qword_2A13508);
}


// Address: 0x128daf0 | Name: _ZN3RBX14HttpStatisticsC2Ev
void __fastcall RBX::HttpStatistics::HttpStatistics(RBX::HttpStatistics *this)
{
  boost::mutex::mutex(&this->mx);
  *(_OWORD *)&this->numMarketPlaceSuccesses = 0;
  *(_OWORD *)&this->numSuccesses = 0;
  *(_OWORD *)&this->successDelays = 0;
  this->pendingPoints.__end_.__prev_ = &this->pendingPoints.__end_;
  this->pendingPoints.__end_.__next_ = &this->pendingPoints.__end_;
  this->lastReportTime = 0.0;
  *(_OWORD *)&this->pendingPoints.__size_alloc_.__value_ = 0;
  this->cacheStatistics.requestsAnsweredFromCache = 0;
}


// Address: 0x128db30 | Name: _ZN3RBX14HttpStatisticsD2Ev
void __fastcall RBX::HttpStatistics::~HttpStatistics(RBX::HttpStatistics *this)
{
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer prev; // rax
  RBX::HttpStatistics *next; // rbx
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *> *align; // rdx
  RBX::HttpStatistics *v4; // r12

  if ( this->pendingPoints.__size_alloc_.__value_ )
  {
    prev = this->pendingPoints.__end_.__prev_;
    next = (RBX::HttpStatistics *)this->pendingPoints.__end_.__next_;
    align = (std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *> *)next->mx.m.__align;
    align->__next_ = prev->__next_;
    prev->__next_->__prev_ = align;
    this->pendingPoints.__size_alloc_.__value_ = 0;
    if ( next != (RBX::HttpStatistics *)&this->pendingPoints )
    {
      do
      {
        v4 = (RBX::HttpStatistics *)*(&next->mx.m.__align + 1);
        RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)(&next->mx.m.__align + 2));
        operator delete(next);
        next = v4;
      }
      while ( v4 != (RBX::HttpStatistics *)&this->pendingPoints );
    }
  }
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
}


// Address: 0x128dbb0 | Name: _ZN3RBX14HttpStatistics10addSuccessEdPKcm
void __fastcall RBX::HttpStatistics::addSuccess(RBX::HttpStatistics *this, double delay, const char *url, size_t bytes)
{
  char v5; // bp
  unsigned int *p_numMarketPlaceSuccesses; // rbx
  boost::unique_lock<boost::mutex> v7; // [rsp+10h] [rbp-98h] BYREF
  void *v8; // [rsp+20h] [rbp-88h]
  char v9; // [rsp+28h] [rbp-80h]
  void *v10; // [rsp+38h] [rbp-70h]
  char v11; // [rsp+40h] [rbp-68h]
  void *v12; // [rsp+50h] [rbp-58h]
  char v13; // [rsp+58h] [rbp-50h]
  void *v14; // [rsp+68h] [rbp-40h]
  char v15; // [rsp+70h] [rbp-38h]
  void *ptr; // [rsp+80h] [rbp-28h]

  RBX::Url::fromString((RBX::Url *)&v7, url);
  if ( RBX::Url::pathEquals((const RBX::Url *)&v7, "persistence") )
  {
    v5 = 0;
    if ( (v15 & 1) == 0 )
      goto LABEL_4;
    goto LABEL_3;
  }
  v5 = 2 - RBX::Url::pathEquals((const RBX::Url *)&v7, "marketplace");
  if ( (v15 & 1) != 0 )
LABEL_3:
    operator delete(ptr);
LABEL_4:
  if ( (v13 & 1) != 0 )
  {
    operator delete(v14);
    if ( (v11 & 1) == 0 )
    {
LABEL_6:
      if ( (v9 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_16;
    }
  }
  else if ( (v11 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v12);
  if ( (v9 & 1) == 0 )
  {
LABEL_7:
    if ( ((__int64)v7.m & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
LABEL_16:
  operator delete(v10);
  if ( ((__int64)v7.m & 1) != 0 )
LABEL_8:
    operator delete(v8);
LABEL_9:
  v7.m = &this->mx;
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  ++this->numSuccesses;
  this->successDelays = delay + this->successDelays;
  this->successBytes += bytes;
  if ( v5 == 1 )
  {
    p_numMarketPlaceSuccesses = &this->numMarketPlaceSuccesses;
  }
  else
  {
    if ( v5 )
      goto LABEL_20;
    p_numMarketPlaceSuccesses = &this->numDataStoreSuccesses;
  }
  ++*p_numMarketPlaceSuccesses;
LABEL_20:
  if ( v7.is_locked )
    boost::mutex::unlock(v7.m);
}


// Address: 0x128dda0 | Name: _ZN3RBX14HttpStatistics10addFailureEdPKcS2_
void __fastcall RBX::HttpStatistics::addFailure(
        RBX::HttpStatistics *this,
        double delay,
        const char *url,
        const char *reason)
{
  char v5; // bp
  unsigned int *p_numMarketPlaceFailures; // rbx
  boost::unique_lock<boost::mutex> v7; // [rsp+10h] [rbp-98h] BYREF
  void *v8; // [rsp+20h] [rbp-88h]
  char v9; // [rsp+28h] [rbp-80h]
  void *v10; // [rsp+38h] [rbp-70h]
  char v11; // [rsp+40h] [rbp-68h]
  void *v12; // [rsp+50h] [rbp-58h]
  char v13; // [rsp+58h] [rbp-50h]
  void *v14; // [rsp+68h] [rbp-40h]
  char v15; // [rsp+70h] [rbp-38h]
  void *ptr; // [rsp+80h] [rbp-28h]

  RBX::Url::fromString((RBX::Url *)&v7, url);
  if ( RBX::Url::pathEquals((const RBX::Url *)&v7, "persistence") )
  {
    v5 = 0;
    if ( (v15 & 1) == 0 )
      goto LABEL_4;
    goto LABEL_3;
  }
  v5 = 2 - RBX::Url::pathEquals((const RBX::Url *)&v7, "marketplace");
  if ( (v15 & 1) != 0 )
LABEL_3:
    operator delete(ptr);
LABEL_4:
  if ( (v13 & 1) != 0 )
  {
    operator delete(v14);
    if ( (v11 & 1) == 0 )
    {
LABEL_6:
      if ( (v9 & 1) == 0 )
        goto LABEL_7;
      goto LABEL_16;
    }
  }
  else if ( (v11 & 1) == 0 )
  {
    goto LABEL_6;
  }
  operator delete(v12);
  if ( (v9 & 1) == 0 )
  {
LABEL_7:
    if ( ((__int64)v7.m & 1) == 0 )
      goto LABEL_9;
    goto LABEL_8;
  }
LABEL_16:
  operator delete(v10);
  if ( ((__int64)v7.m & 1) != 0 )
LABEL_8:
    operator delete(v8);
LABEL_9:
  v7.m = &this->mx;
  v7.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v7);
  ++this->numFailures;
  this->failureDelays = this->failureDelays + delay;
  if ( v5 == 1 )
  {
    p_numMarketPlaceFailures = &this->numMarketPlaceFailures;
  }
  else
  {
    if ( v5 )
      goto LABEL_20;
    p_numMarketPlaceFailures = &this->numDataStoreFailures;
  }
  ++*p_numMarketPlaceFailures;
LABEL_20:
  if ( dword_285B2E0 == -1 )
  {
    dword_285B2E0 = RBX::globalRand() % 0x2710;
    if ( dword_285B2E0 >= dword_285B220 )
      goto LABEL_25;
    goto LABEL_24;
  }
  if ( dword_285B2E0 < dword_285B220 )
LABEL_24:
    RBX::Analytics::Event::trackEventWithoutThrottling("Game", "HTTPFailure", reason, (int)delay, 0, 1);
LABEL_25:
  if ( v7.is_locked )
    boost::mutex::unlock(v7.m);
}


// Address: 0x128e000 | Name: _ZN3RBX14HttpStatistics14addPendingStatEdRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEmS9_PKcbiS9_S9_
void __fastcall RBX::HttpStatistics::addPendingStat(
        RBX::HttpStatistics *this,
        double delay,
        const std::string *url,
        size_t bytes,
        const std::string *body,
        char *reason,
        bool isSuccess,
        double a8,
        int httpStatusCode,
        const std::string *resolvedIp,
        const std::string *lastVisitedUrl)
{
  unsigned __int64 v14; // rdx
  char *v15; // rbp
  __int64 v16; // rdx
  char *v17; // r13
  const void *v18; // r12
  size_t v19; // rdx
  char *v20; // rax
  char *v21; // r12
  const std::string *v22; // rbp
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer prev; // rbx
  RBX::Analytics::InfluxDb::Points *v24; // rbx
  const char *v25; // rsi
  int v26; // ebp
  const char *v27; // rcx
  const char *v28; // rdx
  const char *v29; // rdx
  const char *v30; // rdx
  unsigned __int64 v31; // rax
  char v32; // bp
  boost::unique_lock<boost::mutex> v33; // [rsp+8h] [rbp-100h] BYREF
  char v34; // [rsp+18h] [rbp-F0h] BYREF
  char v35; // [rsp+19h] [rbp-EFh] BYREF
  void *v36; // [rsp+28h] [rbp-E0h]
  char __x; // [rsp+30h] [rbp-D8h] BYREF
  char v38; // [rsp+31h] [rbp-D7h] BYREF
  void *ptr; // [rsp+40h] [rbp-C8h]
  char v40; // [rsp+48h] [rbp-C0h]
  void *v41; // [rsp+58h] [rbp-B0h]
  char v42; // [rsp+60h] [rbp-A8h]
  void *v43; // [rsp+70h] [rbp-98h]
  char v44; // [rsp+78h] [rbp-90h]
  void *v45; // [rsp+88h] [rbp-80h]
  char v46; // [rsp+90h] [rbp-78h]
  void *v47; // [rsp+A0h] [rbp-68h]
  const std::string *v48; // [rsp+A8h] [rbp-60h]
  char *v49; // [rsp+B0h] [rbp-58h]
  unsigned int value[2]; // [rsp+B8h] [rbp-50h]
  const char *v51; // [rsp+C0h] [rbp-48h]
  double v52; // [rsp+C8h] [rbp-40h]
  const std::string *v53; // [rsp+D0h] [rbp-38h]

  v48 = body;
  v52 = delay;
  v33.m = &this->mx;
  v33.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v33);
  v14 = *(unsigned __int8 *)url;
  v49 = reason;
  *(_QWORD *)value = bytes;
  v53 = url;
  v51 = (char *)url + 1;
  if ( (v14 & 1) != 0 )
  {
    v15 = (char *)*((_QWORD *)url + 2);
    v16 = *((_QWORD *)url + 1);
    if ( v16 < 22 )
      goto LABEL_14;
  }
  else
  {
    v16 = v14 >> 1;
    v15 = (char *)url + 1;
    if ( v16 < 22 )
      goto LABEL_14;
  }
  v17 = &v15[v16];
  v18 = v15;
  do
  {
    v19 = v16 - 21;
    if ( !v19 )
      break;
    v20 = (char *)memchr(v18, 47, v19);
    if ( !v20 )
      break;
    v21 = v20;
    if ( !memcmp(v20, "/moderation/filtertext", 0x16u) )
    {
      if ( v21 != v17 && v21 - v15 != -1 && (int)(RBX::globalRand() % 0x2710) > dword_2A133E8 )
        goto LABEL_57;
      break;
    }
    v18 = v21 + 1;
    v16 = v17 - (_BYTE *)v18;
  }
  while ( v17 - (_BYTE *)v18 >= 22 );
LABEL_14:
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&__x, -1);
  std::list<RBX::Analytics::InfluxDb::Points>::push_back(&this->pendingPoints, &__x);
  v22 = v53;
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&__x);
  prev = this->pendingPoints.__end_.__prev_;
  std::string::basic_string(&v34, v22);
  RBX::LogService::filterSensitiveKeys((std::string *)&v34);
  v24 = (RBX::Analytics::InfluxDb::Points *)&prev[1];
  RBX::Analytics::InfluxDb::Points::addPoint(v24, "DelayMillis", a8);
  RBX::Analytics::InfluxDb::Points::addPoint(v24, "IsSuccess", isSuccess);
  v25 = v51;
  if ( (*(_BYTE *)v22 & 1) != 0 )
    v25 = (const char *)*((_QWORD *)v22 + 2);
  RBX::Url::fromString((RBX::Url *)&__x, v25);
  v26 = 0;
  if ( !RBX::Url::pathEquals((const RBX::Url *)&__x, "persistence") )
    v26 = 2 - RBX::Url::pathEquals((const RBX::Url *)&__x, "marketplace");
  if ( (v46 & 1) != 0 )
  {
    operator delete(v47);
    if ( (v44 & 1) == 0 )
    {
LABEL_20:
      if ( (v42 & 1) == 0 )
        goto LABEL_21;
      goto LABEL_32;
    }
  }
  else if ( (v44 & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v45);
  if ( (v42 & 1) == 0 )
  {
LABEL_21:
    if ( (v40 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_33;
  }
LABEL_32:
  operator delete(v43);
  if ( (v40 & 1) == 0 )
  {
LABEL_22:
    if ( (__x & 1) == 0 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_33:
  operator delete(v41);
  if ( (__x & 1) != 0 )
LABEL_23:
    operator delete(ptr);
LABEL_24:
  v27 = "Unknown";
  if ( v26 == 1 )
    v27 = "MarketPlace";
  v28 = "DataStore";
  if ( v26 )
    v28 = v27;
  RBX::Analytics::InfluxDb::Points::addPoint(v24, "ServiceType", v28);
  RBX::Analytics::InfluxDb::Points::addPoint(v24, "Bytes", value[0]);
  RBX::Analytics::InfluxDb::Points::addPoint(v24, "FailureReason", v49);
  if ( (v34 & 1) != 0 )
    v29 = (const char *)v36;
  else
    v29 = &v35;
  RBX::Analytics::InfluxDb::Points::addPoint(v24, "URL", v29);
  RBX::Analytics::InfluxDb::Points::addPoint(v24, "HttpStatusCode", httpStatusCode);
  if ( byte_2B180D8 )
  {
    if ( stru_2A134B8.value )
    {
      RBX::Analytics::InfluxDb::Points::addPoint(v24, "ResolvedIp", resolvedIp);
      if ( !byte_2B180D8 || !stru_2A134D0.value )
        goto LABEL_43;
    }
    else if ( !stru_2A134D0.value )
    {
      goto LABEL_43;
    }
    RBX::Analytics::InfluxDb::Points::addPoint(v24, "LastVisitedUrl", lastVisitedUrl);
  }
LABEL_43:
  if ( !isSuccess )
  {
    v30 = (const char *)&uri_string;
    if ( dword_285B238 > 0 )
    {
      v31 = *(unsigned __int8 *)v48;
      if ( (v31 & 1) != 0 )
      {
        if ( !*((_QWORD *)v48 + 1) )
          goto LABEL_47;
      }
      else if ( !(v31 >> 1) )
      {
        goto LABEL_47;
      }
      std::string::basic_string(&__x, v48, 0, dword_285B238, v48);
      v32 = 1;
      if ( (__x & 1) != 0 )
        v30 = (const char *)ptr;
      else
        v30 = &v38;
LABEL_52:
      RBX::Analytics::InfluxDb::Points::addPoint(v24, "Body", v30);
      if ( v32 && (__x & 1) != 0 )
        operator delete(ptr);
      goto LABEL_55;
    }
LABEL_47:
    v32 = 0;
    goto LABEL_52;
  }
LABEL_55:
  if ( (v34 & 1) != 0 )
    operator delete(v36);
LABEL_57:
  if ( v33.is_locked )
    boost::mutex::unlock(v33.m);
}


// Address: 0x128e550 | Name: _ZN3RBX14HttpStatistics13addCacheStatsEiii
void __fastcall RBX::HttpStatistics::addCacheStats(
        RBX::HttpStatistics *this,
        int requests,
        int requestsEligibleForCache,
        int requestsAnsweredFromCache)
{
  boost::unique_lock<boost::mutex> v6; // [rsp+8h] [rbp-30h] BYREF

  v6.m = &this->mx;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  this->cacheStatistics.requests += requests;
  this->cacheStatistics.requestsEligibleForCache += requestsEligibleForCache;
  this->cacheStatistics.requestsAnsweredFromCache += requestsAnsweredFromCache;
  if ( v6.is_locked )
    boost::mutex::unlock(v6.m);
}


// Address: 0x128e5b0 | Name: _ZN3RBX14HttpStatistics10reportImplEv
void __fastcall RBX::HttpStatistics::reportImpl(RBX::HttpStatistics *this)
{
  bool v2; // bl
  __m128i v3; // xmm1
  int requests; // edi
  std::list<RBX::Analytics::InfluxDb::Points> *p_pendingPoints; // r13
  RBX::HttpStatistics *next; // rdi
  bool v7; // r12
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer v8; // rbx
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer prev; // rax
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer p_end; // rbx
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer v11; // rdx
  std::list<RBX::Analytics::InfluxDb::Points> *v12; // rbp
  __int128 v13; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  _BYTE v15[16]; // [rsp+20h] [rbp-58h] BYREF
  void *v16; // [rsp+30h] [rbp-48h]
  boost::unique_lock<boost::mutex> v17; // [rsp+38h] [rbp-40h] BYREF

  v17.m = &this->mx;
  v17.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v17);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v15);
  v2 = byte_2B180D8 != 0 && stru_2A133F8.value;
  if ( this->numSuccesses )
  {
    std::operator+<char>(&v13, "HTTPDelaySuccess-", v15);
    RBX::Analytics::EphemeralCounter::reportStats(
      (const std::string *)&v13,
      this->successDelays / (double)(int)this->numSuccesses,
      (double)(int)this->numSuccesses,
      (const std::string *)v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::operator+<char>(&v13, "HTTPSuccess-", v15);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v13, this->numSuccesses, v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::operator+<char>(&v13, "HTTPSuccessDataStore-", v15);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v13, this->numDataStoreSuccesses, v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::operator+<char>(&v13, "HTTPSuccessMarketPlace-", v15);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v13, this->numMarketPlaceSuccesses, v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::operator+<char>(&v13, "HTTPAccumulatedBytes-", v15);
    v3 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)this->successBytes, (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    RBX::Analytics::EphemeralCounter::reportStats(
      (const std::string *)&v13,
      *(double *)_mm_shuffle_epi32(v3, 78).m128i_i64 + *(double *)v3.m128i_i64,
      *(double *)v3.m128i_i64,
      (const std::string *)v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
  }
  if ( this->numFailures )
  {
    std::operator+<char>(&v13, "HTTPDelayFailure-", v15);
    RBX::Analytics::EphemeralCounter::reportStats(
      (const std::string *)&v13,
      this->failureDelays / (double)(int)this->numFailures,
      (double)(int)this->numFailures,
      (const std::string *)v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::operator+<char>(&v13, "HTTPFailure-", v15);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v13, this->numFailures, v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::operator+<char>(&v13, "HTTPFailureDataStore-", v15);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v13, this->numDataStoreFailures, v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
    std::operator+<char>(&v13, "HTTPFailureMarketPlace-", v15);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v13, this->numMarketPlaceFailures, v2);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
  }
  if ( byte_2B180D8 )
  {
    if ( stru_2A134E8.value )
    {
      requests = this->cacheStatistics.requests;
      if ( requests )
        RBX::HttpAnalytics::trackCacheStats(
          requests,
          this->cacheStatistics.requestsEligibleForCache,
          this->cacheStatistics.requestsAnsweredFromCache);
    }
  }
  *(_OWORD *)&this->numMarketPlaceSuccesses = 0;
  *(_OWORD *)&this->numSuccesses = 0;
  *(_OWORD *)&this->successDelays = 0;
  *(_QWORD *)&this->cacheStatistics.requests = 0;
  this->cacheStatistics.requestsAnsweredFromCache = 0;
  p_pendingPoints = &this->pendingPoints;
  next = (RBX::HttpStatistics *)this->pendingPoints.__end_.__next_;
  if ( &this->pendingPoints != (std::list<RBX::Analytics::InfluxDb::Points> *)next )
  {
    v7 = v2;
    v8 = this->pendingPoints.__end_.__next_;
    do
    {
      v13 = 0;
      ptr = 0;
      LOBYTE(v13) = 8;
      *(_DWORD *)((char *)&v13 + 1) = 1886680168;
      BYTE5(v13) = 0;
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)(&next->mx.m.__align + 2),
        (const std::string *)&v13,
        dword_2A133E8,
        v7);
      if ( (v13 & 1) != 0 )
        operator delete(ptr);
      v8 = v8->__next_;
      next = (RBX::HttpStatistics *)v8;
    }
    while ( p_pendingPoints != (std::list<RBX::Analytics::InfluxDb::Points> *)v8 );
  }
  if ( this->pendingPoints.__size_alloc_.__value_ )
  {
    prev = this->pendingPoints.__end_.__prev_;
    p_end = this->pendingPoints.__end_.__next_;
    v11 = p_end->__prev_;
    v11->__next_ = prev->__next_;
    prev->__next_->__prev_ = v11;
    this->pendingPoints.__size_alloc_.__value_ = 0;
    if ( p_end != (std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer)p_pendingPoints )
    {
      do
      {
        v12 = (std::list<RBX::Analytics::InfluxDb::Points> *)p_end->__next_;
        RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&p_end[1]);
        operator delete(p_end);
        p_end = &v12->__end_;
      }
      while ( v12 != p_pendingPoints );
    }
  }
  if ( (v15[0] & 1) != 0 )
    operator delete(v16);
  if ( v17.is_locked )
    boost::mutex::unlock(v17.m);
}


// Address: 0x128eb40 | Name: _ZN3RBX14HttpStatistics11reportMaybeEv
void __fastcall RBX::HttpStatistics::reportMaybe(RBX::HttpStatistics *this)
{
  RBX::HttpStatistics::reportImpl(this, 0);
}


// Address: 0x128eb50 | Name: _ZN3RBX14HttpStatistics10reportImplEb
void __fastcall RBX::HttpStatistics::reportImpl(RBX::HttpStatistics *this, bool reportUnconditional)
{
  char v2; // r15
  double v3; // xmm2_8
  __int128 v4; // xmm1
  __int128 v5; // xmm1
  unsigned int numMarketPlaceSuccesses; // eax
  unsigned int numMarketPlaceFailures; // eax
  size_t successBytes; // rax
  std::list<RBX::Analytics::InfluxDb::Points> *p_pendingPoints; // rax
  unsigned __int64 value; // rcx
  unsigned __int64 v11; // rdx
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer *p_next; // rdx
  double lastReportTime; // xmm0_8
  char v14; // r15
  double *p_lastReportTime; // rax
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer *v16; // rax
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer prev; // rax
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer next; // rbx
  std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer v19; // rdx
  RBX::HttpStatistics *v20; // rbp
  std::__list_imp<RBX::Analytics::InfluxDb::Points>::__node_base end; // [rsp+0h] [rbp-D8h]
  RBX::HttpStatistics::CacheStatistics cacheStatistics; // [rsp+0h] [rbp-D8h]
  double v23; // [rsp+10h] [rbp-C8h]
  boost::unique_lock<boost::mutex> v24; // [rsp+18h] [rbp-C0h] BYREF
  RBX::HttpStatistics v25; // [rsp+28h] [rbp-B0h] BYREF

  boost::mutex::mutex(&v25.mx);
  memset(&v25.successDelays, 0, 48);
  v25.pendingPoints.__end_.__prev_ = &v25.pendingPoints.__end_;
  v25.pendingPoints.__end_.__next_ = &v25.pendingPoints.__end_;
  v25.lastReportTime = 0.0;
  memset(&v25.pendingPoints.__size_alloc_, 0, 20);
  v23 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  v24.m = &this->mx;
  v24.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v24);
  if ( reportUnconditional )
  {
    v2 = 0;
    v3 = v23;
    goto LABEL_3;
  }
  lastReportTime = this->lastReportTime;
  v3 = v23;
  if ( lastReportTime == 0.0 )
  {
    v14 = 0;
    p_lastReportTime = &this->lastReportTime;
    goto LABEL_12;
  }
  v2 = 1;
  if ( v23 > lastReportTime + (double)dword_285B250 )
  {
LABEL_3:
    v4 = *(_OWORD *)&this->successDelays;
    *(_OWORD *)&this->successDelays = *(_OWORD *)&v25.successDelays;
    *(_OWORD *)&v25.successDelays = v4;
    v5 = *(_OWORD *)&this->numSuccesses;
    *(_OWORD *)&this->numSuccesses = *(_OWORD *)&v25.numSuccesses;
    *(_OWORD *)&v25.numSuccesses = v5;
    numMarketPlaceSuccesses = this->numMarketPlaceSuccesses;
    this->numMarketPlaceSuccesses = v25.numMarketPlaceSuccesses;
    v25.numMarketPlaceSuccesses = numMarketPlaceSuccesses;
    numMarketPlaceFailures = this->numMarketPlaceFailures;
    this->numMarketPlaceFailures = v25.numMarketPlaceFailures;
    v25.numMarketPlaceFailures = numMarketPlaceFailures;
    successBytes = this->successBytes;
    this->successBytes = v25.successBytes;
    v25.successBytes = successBytes;
    p_pendingPoints = &this->pendingPoints;
    value = this->pendingPoints.__size_alloc_.__value_;
    v11 = v25.pendingPoints.__size_alloc_.__value_;
    this->pendingPoints.__size_alloc_.__value_ = v25.pendingPoints.__size_alloc_.__value_;
    v25.pendingPoints.__size_alloc_.__value_ = value;
    end = this->pendingPoints.__end_;
    this->pendingPoints.__end_ = v25.pendingPoints.__end_;
    v25.pendingPoints.__end_ = end;
    if ( v11 )
    {
      this->pendingPoints.__end_.__next_->__prev_ = &p_pendingPoints->__end_;
      p_next = &this->pendingPoints.__end_.__prev_->__next_;
    }
    else
    {
      this->pendingPoints.__end_.__prev_ = &p_pendingPoints->__end_;
      p_next = &this->pendingPoints.__end_.__next_;
    }
    *p_next = &p_pendingPoints->__end_;
    if ( value )
    {
      v25.pendingPoints.__end_.__next_->__prev_ = &v25.pendingPoints.__end_;
      v16 = &v25.pendingPoints.__end_.__prev_->__next_;
    }
    else
    {
      v16 = &v25.pendingPoints.__end_.__next_;
      v25.pendingPoints.__end_.__prev_ = &v25.pendingPoints.__end_;
    }
    v14 = reportUnconditional | v2;
    *v16 = &v25.pendingPoints.__end_;
    p_lastReportTime = &this->lastReportTime;
    v25.lastReportTime = this->lastReportTime;
    cacheStatistics = this->cacheStatistics;
    this->cacheStatistics = v25.cacheStatistics;
    v25.cacheStatistics = cacheStatistics;
LABEL_12:
    *p_lastReportTime = v3;
    if ( !v24.is_locked )
      goto LABEL_14;
    goto LABEL_13;
  }
  v14 = 0;
  if ( v24.is_locked )
LABEL_13:
    boost::mutex::unlock(v24.m);
LABEL_14:
  if ( v14 )
    RBX::HttpStatistics::reportImpl(&v25);
  if ( v25.pendingPoints.__size_alloc_.__value_ )
  {
    prev = v25.pendingPoints.__end_.__prev_;
    next = v25.pendingPoints.__end_.__next_;
    v19 = v25.pendingPoints.__end_.__next_->__prev_;
    v19->__next_ = v25.pendingPoints.__end_.__prev_->__next_;
    prev->__next_->__prev_ = v19;
    v25.pendingPoints.__size_alloc_.__value_ = 0;
    if ( next != (std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer)&v25.pendingPoints )
    {
      do
      {
        v20 = (RBX::HttpStatistics *)next->__next_;
        RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&next[1]);
        operator delete(next);
        next = (std::__list_node_base<RBX::Analytics::InfluxDb::Points,void *>::__link_pointer)v20;
      }
      while ( v20 != (RBX::HttpStatistics *)&v25.pendingPoints );
    }
  }
  while ( pthread_mutex_destroy(&v25.mx.m) == 4 )
    ;
}


// Address: 0x128eed0 | Name: _ZN3RBX14HttpStatistics7successEdRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEmS9_S9_
void __fastcall RBX::HttpStatistics::success(
        double delay,
        const std::string *url,
        size_t bytes,
        const std::string *resolvedIp,
        const std::string *lastVisitedUrl,
        double a6)
{
  RBX::HttpStatistics *v9; // rbx
  const char *v10; // rsi
  __int128 v11; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  double v13; // [rsp+18h] [rbp-30h]

  v9 = (RBX::HttpStatistics *)((char *)qword_2A13508 + 480);
  if ( (*(_BYTE *)url & 1) != 0 )
    v10 = (const char *)*((_QWORD *)url + 2);
  else
    v10 = (char *)url + 1;
  v13 = delay;
  RBX::HttpStatistics::addSuccess((RBX::HttpStatistics *)((char *)qword_2A13508 + 480), delay, v10, bytes);
  v11 = 0;
  ptr = 0;
  RBX::HttpStatistics::addPendingStat(
    v9,
    delay,
    url,
    bytes,
    (const std::string *)&v11,
    "No error",
    1,
    a6,
    200,
    resolvedIp,
    lastVisitedUrl);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  RBX::HttpStatistics::reportImpl(v9, 0);
}


// Address: 0x128efa0 | Name: _ZN3RBX14HttpStatistics7failureEdRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEmS9_PKciS9_S9_
void __fastcall RBX::HttpStatistics::failure(
        double delay,
        const std::string *url,
        size_t bytes,
        const std::string *body,
        char *reason,
        int httpStatusCode,
        const std::string *resolvedIp,
        double a8,
        const std::string *lastVisitedUrl)
{
  RBX::HttpStatistics *v12; // rbx
  const char *v13; // rsi

  v12 = (RBX::HttpStatistics *)((char *)qword_2A13508 + 480);
  if ( (*(_BYTE *)url & 1) != 0 )
    v13 = (const char *)*((_QWORD *)url + 2);
  else
    v13 = (char *)url + 1;
  RBX::HttpStatistics::addFailure((RBX::HttpStatistics *)((char *)qword_2A13508 + 480), delay, v13, reason);
  RBX::HttpStatistics::addPendingStat(
    v12,
    delay,
    url,
    bytes,
    body,
    reason,
    0,
    a8,
    httpStatusCode,
    resolvedIp,
    lastVisitedUrl);
  RBX::HttpStatistics::reportImpl(v12, 0);
}


// Address: 0x128f040 | Name: _ZN3RBX14HttpStatistics9exceptionEdRKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEmS9_PKcS9_S9_
void __fastcall RBX::HttpStatistics::exception(
        double delay,
        const std::string *url,
        size_t bytes,
        const std::string *body,
        char *reason,
        const std::string *resolvedIp,
        const std::string *lastVisitedUrl,
        double a8)
{
  RBX::HttpStatistics *v12; // rbx
  const char *v13; // rsi

  v12 = (RBX::HttpStatistics *)((char *)qword_2A13508 + 480);
  if ( (*(_BYTE *)url & 1) != 0 )
    v13 = (const char *)*((_QWORD *)url + 2);
  else
    v13 = (char *)url + 1;
  RBX::HttpStatistics::addFailure((RBX::HttpStatistics *)((char *)qword_2A13508 + 480), delay, v13, reason);
  RBX::HttpStatistics::addPendingStat(
    v12,
    delay,
    url,
    bytes,
    body,
    reason,
    0,
    a8,
    httpStatusCode,
    resolvedIp,
    lastVisitedUrl);
  RBX::HttpStatistics::reportImpl(v12, 0);
}


// Address: 0x128f0e0 | Name: _ZN3RBX14HttpStatistics15getSuccessBytesEv
size_t __cdecl RBX::HttpStatistics::getSuccessBytes()
{
  return *((_QWORD *)qword_2A13508 + 70);
}


// Address: 0x128f0f0 | Name: _ZN3RBX13HttpAnalytics12trackSlowDnsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEd
void __fastcall RBX::HttpAnalytics::trackSlowDns(const std::string *url, double a2, double nameLookup)
{
  int v3; // ecx
  const char *v4; // rsi
  const std::string *BaseHost; // rax
  const char *v6; // rax
  double v7; // xmm0_8
  _BYTE v8[16]; // [rsp+8h] [rbp-80h] BYREF
  void *ptr; // [rsp+18h] [rbp-70h]
  char v10; // [rsp+20h] [rbp-68h]
  void *v11; // [rsp+30h] [rbp-58h]
  char v12; // [rsp+38h] [rbp-50h]
  void *v13; // [rsp+48h] [rbp-40h]
  char v14; // [rsp+50h] [rbp-38h]
  void *v15; // [rsp+60h] [rbp-28h]
  char v16; // [rsp+68h] [rbp-20h]
  void *v17; // [rsp+78h] [rbp-10h]

  v3 = thresholdMs;
  if ( dword_285B280 <= thresholdMs )
    v3 = dword_285B280;
  if ( dword_285B290 <= v3 )
    v3 = dword_285B290;
  if ( (double)v3 > a2 )
    return;
  if ( (*(_BYTE *)url & 1) != 0 )
    v4 = (const char *)*((_QWORD *)url + 2);
  else
    v4 = (char *)url + 1;
  RBX::Url::fromString((RBX::Url *)v8, v4);
  BaseHost = GetBaseHost();
  if ( (*(_BYTE *)BaseHost & 1) != 0 )
    v6 = (const char *)*((_QWORD *)BaseHost + 2);
  else
    v6 = (char *)BaseHost + 1;
  if ( RBX::Url::isSubdomainOf((const RBX::Url *)v8, v6) )
  {
    RBX::HttpAnalytics::reportIfSlowDns(url, thresholdMs, "Platform", a2 * 1000.0);
  }
  else
  {
    v7 = a2 * 1000.0;
    if ( RBX::Http::isRobloxCdnDomain((const RBX::Url *)v8) )
      RBX::HttpAnalytics::reportIfSlowDns(url, dword_285B280, "Cdn", v7);
    else
      RBX::HttpAnalytics::reportIfSlowDns(url, dword_285B290, "External", v7);
  }
  if ( (v16 & 1) != 0 )
  {
    operator delete(v17);
    if ( (v14 & 1) == 0 )
    {
LABEL_16:
      if ( (v12 & 1) == 0 )
        goto LABEL_17;
LABEL_25:
      operator delete(v13);
      if ( (v10 & 1) == 0 )
      {
LABEL_18:
        if ( (v8[0] & 1) == 0 )
          return;
        goto LABEL_19;
      }
      goto LABEL_26;
    }
  }
  else if ( (v14 & 1) == 0 )
  {
    goto LABEL_16;
  }
  operator delete(v15);
  if ( (v12 & 1) != 0 )
    goto LABEL_25;
LABEL_17:
  if ( (v10 & 1) == 0 )
    goto LABEL_18;
LABEL_26:
  operator delete(v11);
  if ( (v8[0] & 1) != 0 )
LABEL_19:
    operator delete(ptr);
}


// Address: 0x128f2e0 | Name: _ZN3RBX13HttpAnalyticsL15reportIfSlowDnsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEiPKcd
void __fastcall RBX::HttpAnalytics::reportIfSlowDns(
        const std::string *url,
        int thresholdMs,
        const char *type,
        double nameLookupMs)
{
  char v5; // [rsp+0h] [rbp-98h] BYREF
  char v6[11]; // [rsp+1h] [rbp-97h] BYREF
  int v7; // [rsp+Ch] [rbp-8Ch]
  void *v8; // [rsp+10h] [rbp-88h]
  _BYTE v9[16]; // [rsp+18h] [rbp-80h] BYREF
  void *ptr; // [rsp+28h] [rbp-70h]
  double v11; // [rsp+68h] [rbp-30h]

  if ( nameLookupMs > (double)thresholdMs )
  {
    v11 = nameLookupMs;
    v7 = 0;
    v8 = 0;
    v5 = 20;
    strcpy(v6, "RccSlowDns");
    RBX::format((RBX *)v9, "%s_%s_Datacenter_%d", v6, type, unk_2869228);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v9, 1, 0);
    if ( (v9[0] & 1) != 0 )
      operator delete(ptr);
    RBX::format((RBX *)v9, "%s_%s", v6, type);
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)v9, 1, 0);
    if ( (v9[0] & 1) != 0 )
      operator delete(ptr);
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v9, -1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v9, "Url", url);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v9, "Type", type);
    RBX::Analytics::InfluxDb::Points::addPoint(
      (RBX::Analytics::InfluxDb::Points *)v9,
      "NameLookupMs",
      (double)thresholdMs);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v9, "Threshold", thresholdMs);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v9, "RccDatacenter", unk_2869228);
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v9,
      (const std::string *)&v5,
      dword_2A13418,
      0);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v9);
    if ( (v5 & 1) != 0 )
      operator delete(v8);
  }
}


// Address: 0x128f4e0 | Name: _ZN3RBX14httpThreadPoolEv
RBX::ThreadPool *__cdecl RBX::httpThreadPool()
{
  return RBX::HttpClient::httpThreadPool(qword_2A13508);
}


// Address: 0x128f550 | Name: _ZNSt3__110__function6__funcIZN3RBX10HttpClient12handleResultERN5boost11unique_lockINS4_5mutexEEERNS2_16HttpResponseImplEE3$_0NS_9allocatorISB_EEFvvEEclEv
void __fastcall std::__function::__func<RBX::HttpClient::handleResult(boost::unique_lock<boost::mutex> &,RBX::HttpResponseImpl &)::$_0,std::allocator<RBX::HttpClient::handleResult(boost::unique_lock<boost::mutex> &,RBX::HttpResponseImpl &)::$_0>,void ()(void)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_HttpClient_cpp:1131:25),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_HttpClient_cpp:1131:25)>,void ()> *this)
{
  RBX::HttpClient::handleCompletedRequest(qword_2A13508);
}


// Address: 0x128f690 | Name: _ZNSt3__110__function6__funcIZN3RBX10HttpClient22handleCacheAsyncWriterEvE3$_2NS_9allocatorIS4_EEFvvEEclEv
void __fastcall std::__function::__func<RBX::HttpClient::handleCacheAsyncWriter(void)::$_2,std::allocator<RBX::HttpClient::handleCacheAsyncWriter(void)::$_2>,void ()(void)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_HttpClient_cpp:1312:41),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_HttpClient_cpp:1312:41)>,void ()> *this)
{
  RBX::HttpClient::handleCacheAsyncWriter(qword_2A13508);
}


// Address: 0x128fad0 | Name: _ZNSt3__110__function6__funcIZN3RBX10HttpClient22updateCacheAsyncWriterERKNS_12basic_stringIcNS_11char_traitsIcEENS_9allocatorIcEEEEN5boost10shared_ptrINS2_9HttpCache10CacheEntryEEEE3$_6NS7_ISH_EEFvvEEclEv
void __fastcall std::__function::__func<RBX::HttpClient::updateCacheAsyncWriter(std::string const&,boost::shared_ptr<RBX::HttpCache::CacheEntry>)::$_6,std::allocator<RBX::HttpClient::updateCacheAsyncWriter(std::string const&,boost::shared_ptr<RBX::HttpCache::CacheEntry>)::$_6>,void ()(void)>::operator()(
        std::__function::__func<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_HttpClient_cpp:1665:36),std::allocator<(lambda at _opt_buildagent_work_trunk_deploy_nbsninja_rcc_Client_App_util_HttpClient_cpp:1665:36)>,void ()> *this)
{
  RBX::HttpClient::handleCacheAsyncWriter(qword_2A13508);
}


// Address: 0x1290330 | Name: _ZN3RBX17HttpClientHandler3addEONSt3__18functionIFvvEEEb
void __fastcall RBX::HttpClientHandler::add(RBX::HttpClientHandler *this, RBX::HttpClientHandler::job *j, bool lowPrio)
{
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer begin; // rsi
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer end; // rax
  char *v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r15
  double v11; // xmm0_8
  double **v12; // rax
  char *v13; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v15; // rdx
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer v16; // rsi
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer v17; // rax
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  std::__compressed_pair<unsigned long> *p_size; // rbp
  std::function<void ()>::__base *f; // rdi
  boost::unique_lock<boost::mutex> v22; // [rsp+0h] [rbp-38h] BYREF
  double v23; // [rsp+10h] [rbp-28h]

  if ( this->exiting.__a_ )
    return;
  v22.m = &this->mx;
  v22.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v22);
  if ( lowPrio )
  {
    begin = this->workLowPrio.c.__map_.__begin_;
    end = this->workLowPrio.c.__map_.__end_;
    v8 = (char *)(85 * (end - begin) - 1);
    if ( end == begin )
      v8 = (char *)((char *)this->workLowPrio.c.__map_.__end_ - (char *)begin);
    v9 = this->workLowPrio.c.__start_ + this->workLowPrio.c.__size_.__value_;
    if ( v8 == (char *)v9 )
    {
      std::deque<std::function<void ()(void)>>::__add_back_capacity(&this->workLowPrio.c);
      begin = this->workLowPrio.c.__map_.__begin_;
      end = this->workLowPrio.c.__map_.__end_;
      v9 = this->workLowPrio.c.__size_.__value_ + this->workLowPrio.c.__start_;
    }
    if ( end == begin )
      v10 = 0;
    else
      v10 = (unsigned __int64)&begin[v9 / 0x55][v9 % 0x55];
    p_size = &this->workLowPrio.c.__size_;
    f = j->__f_;
    if ( f )
    {
      if ( j != (RBX::HttpClientHandler::job *)f )
        goto LABEL_28;
LABEL_30:
      *(_QWORD *)(v10 + 32) = v10;
      (*((void (__fastcall **)(std::function<void ()>::__base *, unsigned __int64))j->__f_->_vptr$__base + 3))(
        j->__f_,
        v10);
      goto LABEL_31;
    }
LABEL_29:
    *(_QWORD *)(v10 + 32) = 0;
    goto LABEL_31;
  }
  if ( !this->fixedThreadCount )
  {
    v11 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    v12 = this->workTime.c.__map_.__begin_;
    v13 = (char *)((((char *)this->workTime.c.__map_.__end_ - (char *)v12) << 6) - 1);
    if ( this->workTime.c.__map_.__end_ == v12 )
      v13 = (char *)((char *)this->workTime.c.__map_.__end_ - (char *)v12);
    value = this->workTime.c.__size_.__value_;
    v15 = value + this->workTime.c.__start_;
    if ( v13 == (char *)v15 )
    {
      v23 = v11;
      std::deque<double>::__add_back_capacity(&this->workTime.c);
      v11 = v23;
      v12 = this->workTime.c.__map_.__begin_;
      value = this->workTime.c.__size_.__value_;
      v15 = value + this->workTime.c.__start_;
    }
    v12[v15 >> 9][v15 & 0x1FF] = v11;
    this->workTime.c.__size_.__value_ = value + 1;
  }
  v16 = this->work.c.__map_.__begin_;
  v17 = this->work.c.__map_.__end_;
  v18 = (char *)(85 * (v17 - v16) - 1);
  if ( v17 == v16 )
    v18 = (char *)((char *)this->work.c.__map_.__end_ - (char *)v16);
  v19 = this->work.c.__start_ + this->work.c.__size_.__value_;
  if ( v18 == (char *)v19 )
  {
    std::deque<std::function<void ()(void)>>::__add_back_capacity(&this->work.c);
    v16 = this->work.c.__map_.__begin_;
    v17 = this->work.c.__map_.__end_;
    v19 = this->work.c.__size_.__value_ + this->work.c.__start_;
  }
  if ( v17 == v16 )
    v10 = 0;
  else
    v10 = (unsigned __int64)&v16[v19 / 0x55][v19 % 0x55];
  p_size = &this->work.c.__size_;
  f = j->__f_;
  if ( !f )
    goto LABEL_29;
  if ( j == (RBX::HttpClientHandler::job *)f )
    goto LABEL_30;
LABEL_28:
  *(_QWORD *)(v10 + 32) = (*((__int64 (__fastcall **)(std::function<void ()>::__base *))f->_vptr$__base + 2))(f);
LABEL_31:
  ++p_size->__value_;
  RBX::HttpClientHandler::busyCheck(this);
  if ( v22.is_locked )
    boost::mutex::unlock(v22.m);
  pthread_mutex_lock(&this->cv.internal_mutex);
  pthread_cond_broadcast(&this->cv.cond);
  pthread_mutex_unlock(&this->cv.internal_mutex);
}


// Address: 0x1290950 | Name: _ZN3RBX17HttpClientHandler9busyCheckEv
void __fastcall RBX::HttpClientHandler::busyCheck(RBX::HttpClientHandler *this)
{
  int a; // eax

  if ( !this->fixedThreadCount )
  {
    a = this->clientThreadCount.__a_;
    if ( !a
      || a <= 7
      && this->busyTimeStart != 0.0
      && RBX::Time::now<(RBX::Time::SampleMethod)2>() - this->busyTimeStart > 0.05
      && this->workTime.c.__size_.__value_
      && RBX::Time::now<(RBX::Time::SampleMethod)2>()
       - this->workTime.c.__map_.__begin_[this->workTime.c.__start_ >> 9][this->workTime.c.__start_ & 0x1FF] > 0.05 )
    {
      RBX::HttpClientHandler::startWorker(this);
    }
  }
}


// Address: 0x1293820 | Name: _ZN3RBX17HttpClientHandler11startWorkerEv
void __fastcall RBX::HttpClientHandler::startWorker(RBX::HttpClientHandler *this)
{
  boost::detail::thread_data_base *v1; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<boost::detail::thread_data_base> ppx; // [rsp+8h] [rbp-30h] BYREF

  _InterlockedAdd(&this->clientThreadCount.__a_, 1u);
  this->busyTimeStart = 0.0;
  v1 = (boost::detail::thread_data_base *)operator new(0x1B8u);
  boost::detail::thread_data_base::thread_data_base(v1);
  *(_QWORD *)v1 = &off_28A5AC8;
  *((_OWORD *)v1 + 26) = (unsigned __int64)RBX::HttpClientHandler::worker;
  *((_QWORD *)v1 + 54) = this;
  ppx.px = v1;
  ppx.pn.pi_ = 0;
  boost::detail::sp_pointer_construct<boost::detail::thread_data_base,boost::detail::thread_data<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::HttpClientHandler>,boost::_bi::list1<boost::_bi::value<RBX::HttpClientHandler*>>>>>(
    &ppx,
    v1,
    &ppx.pn);
  boost::thread::start_thread((boost::thread *)&ppx);
  boost::thread::detach((boost::thread *)&ppx);
  boost::thread::detach((boost::thread *)&ppx);
  pi = ppx.pn.pi_;
  if ( ppx.pn.pi_ && !_InterlockedSub(&ppx.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1293a20 | Name: _ZN3RBX17HttpClientHandler6workerEv
void __fastcall RBX::HttpClientHandler::worker(RBX::HttpClientHandler *this)
{
  pthread_t v1; // r14
  pthread_t v2; // [rsp+0h] [rbp-68h] BYREF
  boost::thread::id tid; // [rsp+8h] [rbp-60h] BYREF
  RBX::HttpClientHandler::job v4; // [rsp+10h] [rbp-58h] BYREF
  unsigned __int64 v5; // [rsp+48h] [rbp-20h]

  v5 = __readfsqword(0x28u);
  RBX::setThreadName("HttpClientHandler");
  v1 = pthread_self();
  tid.thread_data = v1;
  RBX::HttpClientHandler::addHandlerThreadId(this, (boost::thread::id)&tid);
  while ( 1 )
  {
    RBX::HttpClientHandler::getJob(&v4, this);
    if ( !v4.__f_ )
      break;
    (*((void (__fastcall **)(std::function<void ()>::__base *))v4.__f_->_vptr$__base + 6))(v4.__f_);
    if ( &v4 == (RBX::HttpClientHandler::job *)v4.__f_ )
    {
      (*((void (__fastcall **)(std::function<void ()>::__base *))v4.__f_->_vptr$__base + 4))(v4.__f_);
    }
    else if ( v4.__f_ )
    {
      (*((void (**)(void))v4.__f_->_vptr$__base + 5))();
    }
  }
  v2 = v1;
  RBX::HttpClientHandler::removeHandlerThreadId(this, (boost::thread::id)&v2);
  pthread_mutex_lock(&this->cv.internal_mutex);
  pthread_cond_broadcast(&this->cv.cond);
  pthread_mutex_unlock(&this->cv.internal_mutex);
}


// Address: 0x1293b40 | Name: _ZN3RBX17HttpClientHandler18addHandlerThreadIdEN5boost6thread2idE
void __fastcall RBX::HttpClientHandler::addHandlerThreadId(RBX::HttpClientHandler *this, boost::thread::id tid)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *left; // rbx
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r12
  unsigned __int64 v4; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v5; // rcx
  _QWORD *p_left; // rcx
  std::__tree_node_base<void *> *v7; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v8; // rcx
  boost::unique_lock<boost::mutex> v9; // [rsp+8h] [rbp-30h] BYREF

  v9.m = &this->mx;
  v9.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v9);
  left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)this->handlerThreads.__tree_.__pair1_.__value_.__left_;
  if ( left )
  {
    p_pair1 = &this->handlerThreads.__tree_.__pair1_;
    v4 = *(_QWORD *)tid.thread_data;
    while ( 1 )
    {
      v5 = left[4].__value_.__left_;
      if ( v4 >= (unsigned __int64)v5 )
      {
        if ( (unsigned __int64)v5 >= v4 || (p_pair1 = left + 1, (p_left = &left[1].__value_.__left_->__left_) == 0) )
        {
          if ( p_pair1->__value_.__left_ )
            goto LABEL_10;
LABEL_14:
          v7 = (std::__tree_node_base<void *> *)operator new(0x28u);
          v7[1].__left_ = *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)tid.thread_data;
          *(_OWORD *)&v7->__left_ = 0;
          v7->__parent_ = &left->__value_;
          p_pair1->__value_.__left_ = v7;
          v8 = this->handlerThreads.__tree_.__begin_node_->__left_;
          if ( v8 )
          {
            this->handlerThreads.__tree_.__begin_node_ = v8;
            v7 = p_pair1->__value_.__left_;
          }
          std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
            this->handlerThreads.__tree_.__pair1_.__value_.__left_,
            v7);
          ++this->handlerThreads.__tree_.__pair3_.__value_;
          if ( v9.is_locked )
            goto LABEL_17;
          return;
        }
      }
      else
      {
        p_left = &left->__value_.__left_->__left_;
        p_pair1 = left;
        if ( !left->__value_.__left_ )
          goto LABEL_13;
      }
      left = (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)p_left;
    }
  }
  left = &this->handlerThreads.__tree_.__pair1_;
LABEL_13:
  p_pair1 = left;
  if ( !left->__value_.__left_ )
    goto LABEL_14;
LABEL_10:
  if ( v9.is_locked )
LABEL_17:
    boost::mutex::unlock(v9.m);
}


// Address: 0x1293c70 | Name: _ZN3RBX17HttpClientHandler6getJobEv
RBX::HttpClientHandler::job *__fastcall RBX::HttpClientHandler::getJob(
        RBX::HttpClientHandler::job *__return_ptr retstr,
        RBX::HttpClientHandler *this)
{
  std::atomic<bool> *p_exiting; // r13
  std::function<void ()>::__base **p_f; // r12
  std::function<void ()> *v5; // rax
  std::__deque_base<std::function<void ()>>::size_type v6; // rcx
  std::function<void ()> *v7; // rdi
  std::__compressed_pair<unsigned long> *p_size; // rbp
  unsigned int freeThreadCount; // eax
  std::function<void ()> *v10; // rax
  std::__deque_base<std::function<void ()>>::size_type v11; // rcx
  std::function<void ()> *f; // rdi
  bool v13; // zf
  __m128i v14; // xmm0
  void **begin; // rax
  std::function<void ()> *v16; // rdx
  std::function<void ()> *v17; // rdi
  __m128i v18; // xmm0
  std::function<void ()> *v19; // rdx
  std::function<void ()> *v20; // rdi
  std::__deque_base<std::function<void ()>>::size_type v21; // rax
  double busyTimeStart; // xmm0_8
  boost::unique_lock<boost::mutex> v24; // [rsp+0h] [rbp-78h] BYREF
  std::function<void ()>_0 v25; // [rsp+10h] [rbp-68h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-38h]

  v26 = __readfsqword(0x28u);
  v24.m = &this->mx;
  v24.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v24);
  if ( this->work.c.__size_.__value_ )
  {
    p_exiting = &this->exiting;
LABEL_3:
    p_f = &retstr->__f_;
    retstr->__f_ = 0;
  }
  else
  {
    p_size = &this->workLowPrio.c.__size_;
    p_exiting = &this->exiting;
    while ( 1 )
    {
      if ( p_size->__value_ )
      {
        p_f = &retstr->__f_;
        retstr->__f_ = 0;
        goto LABEL_20;
      }
      if ( p_exiting->__a_ )
        break;
      freeThreadCount = this->freeThreadCount;
      this->freeThreadCount = freeThreadCount + 1;
      if ( !freeThreadCount )
        this->busyTimeStart = 0.0;
      RBX::HttpClientHandler::wait(this, &v24);
      --this->freeThreadCount;
      if ( this->work.c.__size_.__value_ )
        goto LABEL_3;
    }
    p_f = &retstr->__f_;
    v13 = this->work.c.__size_.__value_ == 0;
    retstr->__f_ = 0;
    if ( v13 )
      goto LABEL_9;
  }
  if ( p_exiting->__a_ )
  {
    p_size = &this->workLowPrio.c.__size_;
LABEL_9:
    if ( p_size->__value_ )
    {
LABEL_20:
      if ( !this->exiting.__a_ )
      {
        v10 = this->workLowPrio.c.__map_.__begin_[this->workLowPrio.c.__start_ / 0x55];
        v11 = this->workLowPrio.c.__start_ % 0x55;
        f = (std::function<void ()> *)v10[v11].__f_;
        if ( f )
        {
          if ( &v10[v11] == f )
          {
            v25.__f_ = (std::function<void ()>::__base *)&v25;
            (*(void (__fastcall **)(std::function<void ()> *))(*(_QWORD *)f->__buf_.__lx + 24LL))(f);
          }
          else
          {
            v25.__f_ = (std::function<void ()>::__base *)(*(__int64 (__fastcall **)(std::function<void ()> *))(*(_QWORD *)f->__buf_.__lx + 16LL))(f);
          }
        }
        else
        {
          v25.__f_ = 0;
        }
        std::function<void ()(void)>::swap(&v25, retstr);
        if ( &v25 == (std::function<void ()>_0 *)v25.__f_ )
        {
          (*((void (__fastcall **)(std::function<void ()>::__base *))v25.__f_->_vptr$__base + 4))(v25.__f_);
        }
        else if ( v25.__f_ )
        {
          (*((void (**)(void))v25.__f_->_vptr$__base + 5))();
        }
        v19 = &this->workLowPrio.c.__map_.__begin_[this->workLowPrio.c.__start_ / 0x55][this->workLowPrio.c.__start_
                                                                                      % 0x55];
        v20 = (std::function<void ()> *)v19->__f_;
        if ( v19 == v20 )
        {
          (*(void (__fastcall **)(std::function<void ()> *))(*(_QWORD *)v20->__buf_.__lx + 32LL))(v20);
        }
        else if ( v20 )
        {
          (*(void (__fastcall **)(std::function<void ()> *))(*(_QWORD *)v20->__buf_.__lx + 40LL))(v20);
        }
        --this->workLowPrio.c.__size_.__value_;
        v21 = this->workLowPrio.c.__start_ + 1;
        this->workLowPrio.c.__start_ = v21;
        if ( v21 >= 0xAA )
        {
          operator delete(*(void **)this->workLowPrio.c.__map_.__begin_);
          ++this->workLowPrio.c.__map_.__begin_;
          this->workLowPrio.c.__start_ -= 85LL;
        }
      }
    }
LABEL_54:
    if ( !*p_f )
      goto LABEL_61;
    goto LABEL_55;
  }
  v5 = this->work.c.__map_.__begin_[this->work.c.__start_ / 0x55];
  v6 = this->work.c.__start_ % 0x55;
  v7 = (std::function<void ()> *)v5[v6].__f_;
  if ( v7 )
  {
    if ( &v5[v6] == v7 )
    {
      v25.__f_ = (std::function<void ()>::__base *)&v25;
      (*(void (__fastcall **)(std::function<void ()> *))(*(_QWORD *)v7->__buf_.__lx + 24LL))(v7);
    }
    else
    {
      v25.__f_ = (std::function<void ()>::__base *)(*(__int64 (__fastcall **)(std::function<void ()> *))(*(_QWORD *)v7->__buf_.__lx + 16LL))(v7);
    }
  }
  else
  {
    v25.__f_ = 0;
  }
  std::function<void ()(void)>::swap(&v25, retstr);
  if ( &v25 == (std::function<void ()>_0 *)v25.__f_ )
  {
    (*((void (__fastcall **)(std::function<void ()>::__base *))v25.__f_->_vptr$__base + 4))(v25.__f_);
    if ( this->fixedThreadCount )
      goto LABEL_35;
    goto LABEL_33;
  }
  if ( v25.__f_ )
    (*((void (**)(void))v25.__f_->_vptr$__base + 5))();
  if ( !this->fixedThreadCount )
  {
LABEL_33:
    v14 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->workTime.c.__start_), (__m128i)xmmword_3E67C0);
    begin = (void **)this->workTime.c.__map_.__begin_;
    *(__m128i *)&this->workTime.c.__start_ = v14;
    if ( v14.m128i_i64[0] >= 0x400uLL )
    {
      operator delete(*begin);
      ++this->workTime.c.__map_.__begin_;
      this->workTime.c.__start_ -= 512LL;
    }
  }
LABEL_35:
  v16 = &this->work.c.__map_.__begin_[this->work.c.__start_ / 0x55][this->work.c.__start_ % 0x55];
  v17 = (std::function<void ()> *)v16->__f_;
  if ( v16 == v17 )
  {
    (*(void (__fastcall **)(std::function<void ()> *))(*(_QWORD *)v17->__buf_.__lx + 32LL))(v17);
  }
  else if ( v17 )
  {
    (*(void (__fastcall **)(std::function<void ()> *))(*(_QWORD *)v17->__buf_.__lx + 40LL))(v17);
  }
  v18 = _mm_add_epi64(_mm_loadu_si128((const __m128i *)&this->work.c.__start_), (__m128i)xmmword_3E67C0);
  *(__m128i *)&this->work.c.__start_ = v18;
  if ( v18.m128i_i64[0] < 0xAAuLL )
    goto LABEL_54;
  operator delete(*(void **)this->work.c.__map_.__begin_);
  ++this->work.c.__map_.__begin_;
  this->work.c.__start_ -= 85LL;
  if ( !*p_f )
  {
LABEL_61:
    _InterlockedSub(&this->clientThreadCount.__a_, 1u);
    if ( !v24.is_locked )
      return retstr;
    goto LABEL_64;
  }
LABEL_55:
  ++this->jobsProcessed;
  busyTimeStart = this->busyTimeStart;
  if ( busyTimeStart == 0.0 && !this->freeThreadCount )
  {
    this->busyTimeStart = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    if ( !v24.is_locked )
      return retstr;
LABEL_64:
    boost::mutex::unlock(v24.m);
    return retstr;
  }
  if ( busyTimeStart != 0.0 )
    RBX::HttpClientHandler::busyCheck(this);
  if ( v24.is_locked )
    goto LABEL_64;
  return retstr;
}


// Address: 0x1294160 | Name: _ZN3RBX17HttpClientHandler21removeHandlerThreadIdEN5boost6thread2idE
void __fastcall RBX::HttpClientHandler::removeHandlerThreadId(RBX::HttpClientHandler *this, boost::thread::id tid)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = &this->mx;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  std::__tree<boost::thread::id>::__erase_unique<boost::thread::id>(
    &this->handlerThreads.__tree_,
    (const boost::thread::id *)tid.thread_data);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x12941e0 | Name: _ZN3RBX17HttpClientHandler4waitERN5boost11unique_lockINS1_5mutexEEE
void __fastcall RBX::HttpClientHandler::wait(RBX::HttpClientHandler *this, boost::mutex::scoped_lock *lock)
{
  int a; // eax
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep rep; // r12
  boost::chrono::duration<long,boost::ratio<1,1000000000> >::rep v4; // r13
  unsigned int jobsProcessed; // [rsp+4h] [rbp-44h]
  timespec timeout; // [rsp+8h] [rbp-40h] BYREF

  a = this->clientThreadCount.__a_;
  if ( this->fixedThreadCount || a < 3 || this->freeThreadCount != a )
  {
    boost::condition_variable::wait(&this->cv, lock);
  }
  else
  {
    jobsProcessed = this->jobsProcessed;
    rep = boost::chrono::system_clock::now().d_.rep_;
    v4 = boost::chrono::steady_clock::now().d_.rep_;
    timeout.tv_sec = (rep + 5000000000LL) / 1000000000;
    timeout.tv_nsec = -1000000000 * timeout.tv_sec + rep + 0x12A05F1FFLL + 1;
    boost::condition_variable::do_wait_until(&this->cv, lock, &timeout);
    if ( boost::chrono::steady_clock::now().d_.rep_ - v4 > 0x12A05F1FFLL && jobsProcessed == this->jobsProcessed )
      RBX::HttpClientHandler::stopWorkers(this);
  }
}


// Address: 0x12942e0 | Name: _ZN3RBX17HttpClientHandler11stopWorkersEv
void __fastcall RBX::HttpClientHandler::stopWorkers(RBX::HttpClientHandler *this)
{
  int a; // ebp
  int v2; // ebp
  double **begin; // rax
  char *v4; // rsi
  unsigned __int64 value; // rcx
  unsigned __int64 v6; // rdx
  double v7; // [rsp+8h] [rbp-70h]
  std::deque<std::function<void ()>>::value_type __v; // [rsp+10h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-30h]

  v9 = __readfsqword(0x28u);
  if ( !this->work.c.__size_.__value_ && !this->workLowPrio.c.__size_.__value_ && !this->exiting.__a_ )
  {
    v7 = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    a = this->clientThreadCount.__a_;
    if ( a >= 3 )
    {
      v2 = a - 1;
      do
      {
        if ( !this->fixedThreadCount )
        {
          begin = this->workTime.c.__map_.__begin_;
          v4 = (char *)((((char *)this->workTime.c.__map_.__end_ - (char *)begin) << 6) - 1);
          if ( this->workTime.c.__map_.__end_ == begin )
            v4 = (char *)((char *)this->workTime.c.__map_.__end_ - (char *)begin);
          value = this->workTime.c.__size_.__value_;
          v6 = value + this->workTime.c.__start_;
          if ( v4 == (char *)v6 )
          {
            std::deque<double>::__add_back_capacity(&this->workTime.c);
            begin = this->workTime.c.__map_.__begin_;
            value = this->workTime.c.__size_.__value_;
            v6 = value + this->workTime.c.__start_;
          }
          begin[v6 >> 9][v6 & 0x1FF] = v7;
          this->workTime.c.__size_.__value_ = value + 1;
        }
        __v.__f_ = 0;
        std::deque<std::function<void ()(void)>>::push_back(&this->work.c, &__v);
        if ( &__v == (std::deque<std::function<void ()>>::value_type *)__v.__f_ )
        {
          (*((void (__fastcall **)(std::function<void ()>::__base *))__v.__f_->_vptr$__base + 4))(__v.__f_);
        }
        else if ( __v.__f_ )
        {
          (*((void (**)(void))__v.__f_->_vptr$__base + 5))();
        }
        --v2;
      }
      while ( v2 > 1 );
    }
    pthread_mutex_lock(&this->cv.internal_mutex);
    pthread_cond_broadcast(&this->cv.cond);
    pthread_mutex_unlock(&this->cv.internal_mutex);
  }
}


// Address: 0x12973a0 | Name: _ZN3RBX17HttpClientHandlerC2Ej
void __fastcall RBX::HttpClientHandler::HttpClientHandler(RBX::HttpClientHandler *this, unsigned int fixedThreadCount_)
{
  unsigned int v2; // r13d

  boost::mutex::mutex(&this->mx);
  boost::condition_variable::condition_variable(&this->cv);
  this->clientThreadCount.__a_ = 0;
  *(_OWORD *)&this->handlerThreads.__tree_.__pair1_.__value_.__left_ = 0;
  *(_OWORD *)&this->workTime.c.__start_ = 0;
  *(_OWORD *)&this->workTime.c.__map_.__end_ = 0;
  *(_OWORD *)&this->workTime.c.__map_.__first_ = 0;
  *(_OWORD *)&this->workLowPrio.c.__start_ = 0;
  *(_OWORD *)&this->workLowPrio.c.__map_.__end_ = 0;
  *(_OWORD *)&this->workLowPrio.c.__map_.__first_ = 0;
  *(_OWORD *)&this->work.c.__start_ = 0;
  *(_OWORD *)&this->work.c.__map_.__end_ = 0;
  *(_OWORD *)&this->work.c.__map_.__first_ = 0;
  this->exiting.__a_ = 0;
  this->handlerThreads.__tree_.__begin_node_ = &this->handlerThreads.__tree_.__pair1_.__value_;
  *(_QWORD *)&this->jobsProcessed = 0;
  this->fixedThreadCount = fixedThreadCount_;
  this->busyTimeStart = 0.0;
  if ( fixedThreadCount_ < 9 )
  {
    if ( !fixedThreadCount_ )
      return;
  }
  else
  {
    this->fixedThreadCount = 8;
  }
  v2 = 0;
  do
  {
    RBX::HttpClientHandler::startWorker(this);
    ++v2;
  }
  while ( v2 < this->fixedThreadCount );
}


// Address: 0x1297690 | Name: _ZN3RBX17HttpClientHandlerD2Ev
void __fastcall RBX::HttpClientHandler::~HttpClientHandler(RBX::HttpClientHandler *this)
{
  std::queue<std::function<void ()>> *p_workLowPrio; // r14
  void **begin; // rbx
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer end; // r12
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer v4; // rcx
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer v5; // rax
  std::queue<std::function<void ()>> *p_work; // r14
  void **v7; // rbx
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer v8; // r12
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer v9; // rcx
  std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer v10; // rax

  RBX::HttpClientHandler::close(this);
  std::__tree<boost::thread::id>::destroy(
    &this->handlerThreads.__tree_,
    (std::__tree<boost::thread::id>::__node_pointer)this->handlerThreads.__tree_.__pair1_.__value_.__left_);
  std::queue<double>::~queue(&this->workTime);
  p_workLowPrio = &this->workLowPrio;
  std::__deque_base<std::function<void ()(void)>>::clear(&this->workLowPrio.c);
  begin = (void **)this->workLowPrio.c.__map_.__begin_;
  end = this->workLowPrio.c.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer)begin );
    v4 = this->workLowPrio.c.__map_.__begin_;
    v5 = this->workLowPrio.c.__map_.__end_;
    if ( v5 != v4 )
      this->workLowPrio.c.__map_.__end_ = (std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer)((char *)v5 + (~((char *)(v5 - 1) - (char *)v4) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_workLowPrio->c.__map_.__first_ )
    operator delete(p_workLowPrio->c.__map_.__first_);
  p_work = &this->work;
  std::__deque_base<std::function<void ()(void)>>::clear(&this->work.c);
  v7 = (void **)this->work.c.__map_.__begin_;
  v8 = this->work.c.__map_.__end_;
  if ( v7 != (void **)v8 )
  {
    do
      operator delete(*v7++);
    while ( v8 != (std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer)v7 );
    v9 = this->work.c.__map_.__begin_;
    v10 = this->work.c.__map_.__end_;
    if ( v10 != v9 )
      this->work.c.__map_.__end_ = (std::__split_buffer<std::function<void ()> *,std::allocator<std::function<void ()> *> >::pointer)((char *)v10 + (~((char *)(v10 - 1) - (char *)v9) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_work->c.__map_.__first_ )
    operator delete(p_work->c.__map_.__first_);
  while ( pthread_mutex_destroy(&this->cv.internal_mutex) == 4 )
    ;
  while ( pthread_cond_destroy(&this->cv.cond) == 4 )
    ;
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
}


// Address: 0x1297850 | Name: _ZN3RBX17HttpClientHandler5closeEv
void __fastcall RBX::HttpClientHandler::close(RBX::HttpClientHandler *this)
{
  boost::unique_lock<boost::mutex> v1[2]; // [rsp+0h] [rbp-28h] BYREF

  this->exiting.__a_ = 1;
  pthread_mutex_lock(&this->cv.internal_mutex);
  pthread_cond_broadcast(&this->cv.cond);
  pthread_mutex_unlock(&this->cv.internal_mutex);
  v1[0].m = &this->mx;
  v1[0].is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(v1);
  while ( this->clientThreadCount.__a_ > 0 )
    boost::condition_variable::wait(&this->cv, v1);
  if ( v1[0].is_locked )
    boost::mutex::unlock(v1[0].m);
}


// Address: 0x1297c50 | Name: _GLOBAL__I_000110
void __cdecl `global constructor keyed to'000110()
{
  RBX::HttpClient *v0; // rbx

  v0 = (RBX::HttpClient *)operator new(0x378u);
  RBX::HttpClient::HttpClient(v0);
  qword_2A13508 = v0;
}


// Address: 0x1297c90 | Name: _GLOBAL__sub_I_HttpClient.cpp
void __cdecl GLOBAL__sub_I_HttpClient_cpp()
{
  qword_2A13260 = (__int64)boost::system::generic_category();
  qword_2A13268 = (__int64)boost::system::generic_category();
  qword_2A13270 = (__int64)boost::system::system_category();
  dword_2A1327C = FLog::RegisterLogGroup("HttpTrace", &byte_2A13278, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13284 = FLog::RegisterLogGroup("HttpTraceLight", &byte_2A13280, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13288 = RBX::Memory::registerCategory("http/curl", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2A1328C = FLog::RegisterInt("HttpCurlMaxCachedHandlesPerHost", &dword_285B088, FastVarType::FASTVARTYPE_STATIC);
  dword_2A13290 = FLog::RegisterInt("HttpClientHandlerFixed", &dword_285B098, FastVarType::FASTVARTYPE_STATIC);
  stru_2A13298.value = 0;
  stru_2A13298.name = "HttpCacheMissingRedirects";
  dword_2A132A8 = FLog::RegisterFlag("HttpCacheMissingRedirects", &stru_2A13298, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A132B0.value = 0;
  stru_2A132B0.name = "HttpLogRedirects";
  dword_2A132C0 = FLog::RegisterFlag("HttpLogRedirects", &stru_2A132B0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A132C4 = FLog::RegisterInt("HttpClientDestroyMs", &dword_285B0B8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A132C8 = FLog::RegisterInt("HttpCacheCleanMinFilesRequired", &dword_285B0C8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A132CC = FLog::RegisterInt("HttpCacheCleanMaxFilesToKeep", &dword_285B0D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A132D0 = FLog::RegisterInt("HttpCacheCleanIfGBLessThan", &dword_285B0E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A132D4 = FLog::RegisterInt("HttpCacheRetryCount", &dword_285B0F8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A132D8.value = 0;
  stru_2A132D8.name = "HttpCacheCleanBasedOnMemory";
  dword_2A132E8 = FLog::RegisterFlag("HttpCacheCleanBasedOnMemory", &stru_2A132D8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A132F0 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestDefault",
                    &dword_2A132EC,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A132F8 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestDataStore",
                    &dword_2A132F4,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13300 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestMarketplaceService",
                    &dword_2A132FC,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13304 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestHttpService",
                    &dword_285B128,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1330C = FLog::RegisterInt(
                    "HttpParallelLimit_RequestContentProvider",
                    &dword_2A13308,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13314 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestGamePassService",
                    &dword_2A13310,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1331C = FLog::RegisterInt(
                    "HttpParallelLimit_RequestInsertService",
                    &dword_2A13318,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13324 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestPlayers",
                    &dword_2A13320,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1332C = FLog::RegisterInt(
                    "HttpParallelLimit_RequestAssetService",
                    &dword_2A13328,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13334 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestAdService",
                    &dword_2A13330,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1333C = FLog::RegisterInt(
                    "HttpParallelLimit_RequestGroupService",
                    &dword_2A13338,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13344 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestPointsService",
                    &dword_2A13340,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1334C = FLog::RegisterInt(
                    "HttpParallelLimit_RequestTeleportService",
                    &dword_2A13348,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13354 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestBadgeService",
                    &dword_2A13350,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1335C = FLog::RegisterInt(
                    "HttpParallelLimit_RequestSoundService",
                    &dword_2A13358,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13364 = FLog::RegisterInt("HttpParallelLimit_RequestChat", &dword_2A13360, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1336C = FLog::RegisterInt("HttpParallelLimit_RequestAvatar", &dword_2A13368, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13374 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestScriptContext",
                    &dword_2A13370,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1337C = FLog::RegisterInt(
                    "HttpParallelLimit_RequestFriendService",
                    &dword_2A13378,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13384 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestPresence",
                    &dword_2A13380,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1338C = FLog::RegisterInt("HttpParallelLimit_RequestGames", &dword_2A13388, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13394 = FLog::RegisterInt("HttpParallelLimit_RequestChatV2", &dword_2A13390, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1339C = FLog::RegisterInt(
                    "HttpParallelLimit_RequestAnalytics",
                    &dword_2A13398,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A133A0 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestSocialService",
                    &dword_285B1D0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A133A8 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestLocalization",
                    &dword_2A133A4,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A133AC = FLog::RegisterInt(
                    "HttpParallelLimit_RequestAnalyticsService",
                    &dword_285B1E8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A133B4 = FLog::RegisterInt(
                    "HttpParallelLimit_RequestWebSocket",
                    &dword_2A133B0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A133B8.value = 0;
  stru_2A133B8.name = "HttpClientDisconnectResultSignals";
  dword_2A133C8 = FLog::RegisterFlag(
                    "HttpClientDisconnectResultSignals",
                    &stru_2A133B8,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A133CC = FLog::RegisterInt(
                    "HttpCacheStatsReportingIntervalSeconds",
                    &dword_285B208,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A133D0.value = 0;
  stru_2A133D0.name = "HttpCleanupRbxCurl";
  dword_2A133E0 = FLog::RegisterFlag("HttpCleanupRbxCurl", &stru_2A133D0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A133E4 = FLog::RegisterInt(
                    "HttpGAFailureReportHundredthsPercent",
                    &dword_285B220,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A133EC = FLog::RegisterInt("HttpInfluxHundredthsPercentage", &dword_2A133E8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A133F0 = FLog::RegisterInt("SendHttpBodyOnFailureMaxBytes", &dword_285B238, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A133F8.value = 0;
  stru_2A133F8.name = "DebugHttpSyncCallsForStatsReporting";
  dword_2A13408 = FLog::RegisterFlag(
                    "DebugHttpSyncCallsForStatsReporting",
                    &stru_2A133F8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1340C = FLog::RegisterInt("HttpSendStatsEveryXSeconds", &dword_285B250, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13414 = FLog::RegisterInt(
                    "HttpInfluxClientExceptionStatusCode",
                    &httpStatusCode,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A1341C = FLog::RegisterInt(
                    "SlowDnsInfluxHundrethsPercentage",
                    &dword_2A13418,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13420 = FLog::RegisterInt("SlowDnsPlatformRequestThresholdMs", &thresholdMs, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13424 = FLog::RegisterInt("SlowDnsCdnRequestThresholdMs", &dword_285B280, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A13428 = FLog::RegisterInt(
                    "SlowDnsExternalRequestThresholdMs",
                    &dword_285B290,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A13430.value = 0;
  stru_2A13430.name = "EnableHttpProxy";
  dword_2A13440 = FLog::RegisterFlag("EnableHttpProxy", &stru_2A13430, FastVarType::FASTVARTYPE_DYNAMIC);
  xmmword_2A13448 = 0;
  qword_2A13458 = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A13448, &dso_handle);
  dword_2A13460 = FLog::RegisterString(
                    "DebugPlayerHttpProxyUrl",
                    (std::string *)&xmmword_2A13448,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A13468.value = 0;
  stru_2A13468.name = "HttpCacheAsyncWriterOne";
  dword_2A13478 = FLog::RegisterFlag("HttpCacheAsyncWriterOne", &stru_2A13468, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A13480.value = 0;
  stru_2A13480.name = "AddAssetCopyrightLog";
  dword_2A13490 = FLog::RegisterFlag("AddAssetCopyrightLog", &stru_2A13480, FastVarType::FASTVARTYPE_DYNAMIC);
  qword_2A134A8 = 0;
  xmmword_2A13498 = 42;
  *(_QWORD *)((char *)&xmmword_2A13498 + 14) = 0x6465746365746F72LL;
  *(_OWORD *)((char *)&xmmword_2A13498 + 1) = xmmword_4028A3;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A13498, &dso_handle);
  dword_2A134B0 = FLog::RegisterString(
                    "CopyrightKey",
                    (std::string *)&xmmword_2A13498,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A134B8.value = 0;
  stru_2A134B8.name = "CurlReportResolvedIp";
  dword_2A134C8 = FLog::RegisterFlag("CurlReportResolvedIp", &stru_2A134B8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A134D0.value = 0;
  stru_2A134D0.name = "InfluxReportLastVisitedUrl";
  dword_2A134E0 = FLog::RegisterFlag("InfluxReportLastVisitedUrl", &stru_2A134D0, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A134E8.value = 0;
  stru_2A134E8.name = "HttpMoveCacheStatistics";
  dword_2A134F8 = FLog::RegisterFlag("HttpMoveCacheStatistics", &stru_2A134E8, FastVarType::FASTVARTYPE_DYNAMIC);
}


