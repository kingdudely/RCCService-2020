// Address: 0x1069130 | Name: _ZN3RBX5PagesD2Ev
void __fastcall RBX::Pages::~Pages(RBX::Pages *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$EventSource = (int (**)(void))&off_2890588;
  pi = this->currentPage.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x10691b0 | Name: _ZN3RBX5PagesD0Ev
void __fastcall __noreturn RBX::Pages::~Pages(RBX::Pages *this)
{
  BUG();
}


// Address: 0x12eac30 | Name: _ZN3RBX13StandardPagesD2Ev
void __fastcall RBX::StandardPages::~StandardPages(RBX::StandardPages *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // r14

  *(_QWORD *)this = &off_28A64A0;
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
    operator delete(*((void **)this + 26));
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
    operator delete(*((void **)this + 23));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  *(_QWORD *)this = &off_2890588;
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x12eace0 | Name: _ZN3RBX13StandardPagesD0Ev
void __fastcall RBX::StandardPages::~StandardPages(RBX::StandardPages *this)
{
  RBX::StandardPages::~StandardPages(this);
  operator delete(this);
}


// Address: 0x12ead30 | Name: _ZN3RBX11FriendPagesD2Ev
void __fastcall RBX::FriendPages::~FriendPages(RBX::FriendPages *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // r12
  void *v5; // rdi
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rbx

  *(_QWORD *)this = &off_28A65E8;
  v2 = *((_QWORD *)this + 29);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 30);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 29);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 29);
    }
    *((_QWORD *)this + 30) = v2;
    operator delete(v5);
  }
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 28);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( (*((_BYTE *)this + 192) & 1) != 0 )
    operator delete(*((void **)this + 26));
  if ( (*((_BYTE *)this + 168) & 1) != 0 )
    operator delete(*((void **)this + 23));
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 20);
  if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
  *(_QWORD *)this = &off_2890588;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x12eae90 | Name: _ZN3RBX11FriendPagesD0Ev
void __fastcall RBX::FriendPages::~FriendPages(RBX::FriendPages *this)
{
  RBX::FriendPages::~FriendPages(this);
  operator delete(this);
}


// Address: 0x12f1a50 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService23CachedLuaWebServiceInfoEED2Ev
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::~AsyncHttpCache(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *this)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::ContentCacheDEPRECATED *p_contentCacheDEPRECATED; // rdi

  this->_vptr$AsyncHttpQueue = (int (**)(void))&off_28A70E8;
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(&this->contentCacheNEW);
  p_contentCacheDEPRECATED = &this->contentCacheDEPRECATED;
  p_contentCacheDEPRECATED->_vptr$LRUCache = (int (**)(void))&off_28A7198;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(p_contentCacheDEPRECATED);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->contentCacheDEPRECATED.index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::clear(&this->contentCacheDEPRECATED.list);
  while ( pthread_mutex_destroy(&this->contentCacheMutex.m) == 4 )
    ;
  RBX::AsyncHttpQueue::~AsyncHttpQueue(this);
}


// Address: 0x12f1b00 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService23CachedLuaWebServiceInfoEED0Ev
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::~AsyncHttpCache(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo> *this)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedLuaWebServiceInfo>::ContentCacheDEPRECATED *p_contentCacheDEPRECATED; // rdi

  this->_vptr$AsyncHttpQueue = (int (**)(void))&off_28A70E8;
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(&this->contentCacheNEW);
  p_contentCacheDEPRECATED = &this->contentCacheDEPRECATED;
  p_contentCacheDEPRECATED->_vptr$LRUCache = (int (**)(void))&off_28A7198;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(p_contentCacheDEPRECATED);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->contentCacheDEPRECATED.index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedLuaWebServiceInfo>>>::clear(&this->contentCacheDEPRECATED.list);
  while ( pthread_mutex_destroy(&this->contentCacheMutex.m) == 4 )
    ;
  RBX::AsyncHttpQueue::~AsyncHttpQueue(this);
  operator delete(this);
}


// Address: 0x12f2da0 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService26CachedRawLuaWebServiceInfoEED2Ev
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>::~AsyncHttpCache(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *this)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>::ContentCacheDEPRECATED *p_contentCacheDEPRECATED; // rdi

  this->_vptr$AsyncHttpQueue = (int (**)(void))&off_28A72B8;
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(&this->contentCacheNEW);
  p_contentCacheDEPRECATED = &this->contentCacheDEPRECATED;
  p_contentCacheDEPRECATED->_vptr$LRUCache = (int (**)(void))&off_28A7368;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(p_contentCacheDEPRECATED);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->contentCacheDEPRECATED.index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::clear(&this->contentCacheDEPRECATED.list);
  while ( pthread_mutex_destroy(&this->contentCacheMutex.m) == 4 )
    ;
  RBX::AsyncHttpQueue::~AsyncHttpQueue(this);
}


// Address: 0x12f2e50 | Name: _ZN3RBX14AsyncHttpCacheINS_13LuaWebService26CachedRawLuaWebServiceInfoEED0Ev
void __fastcall RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>::~AsyncHttpCache(
        RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo> *this)
{
  RBX::AsyncHttpCache<RBX::LuaWebService::CachedRawLuaWebServiceInfo>::ContentCacheDEPRECATED *p_contentCacheDEPRECATED; // rdi

  this->_vptr$AsyncHttpQueue = (int (**)(void))&off_28A72B8;
  RBX::LRUCache<RBX::HttpTarget,RBX::LuaWebService::CachedRawLuaWebServiceInfo,RBX::HttpTargetHasher>::~LRUCache(&this->contentCacheNEW);
  p_contentCacheDEPRECATED = &this->contentCacheDEPRECATED;
  p_contentCacheDEPRECATED->_vptr$LRUCache = (int (**)(void))&off_28A7368;
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::LuaWebService::CachedRawLuaWebServiceInfo,boost::hash<std::pair<std::string,std::string>>>::clear(p_contentCacheDEPRECATED);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::pair<std::string,std::string> const,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>>>,std::pair<std::string,std::string>,std::__list_iterator<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>,void *>,boost::hash<std::pair<std::string,std::string>>,std::equal_to<std::pair<std::string,std::string>>>>::~table(&this->contentCacheDEPRECATED.index.table_);
  std::__list_imp<std::pair<std::pair<std::string,std::string>,std::pair<unsigned long,RBX::LuaWebService::CachedRawLuaWebServiceInfo>>>::clear(&this->contentCacheDEPRECATED.list);
  while ( pthread_mutex_destroy(&this->contentCacheMutex.m) == 4 )
    ;
  RBX::AsyncHttpQueue::~AsyncHttpQueue(this);
  operator delete(this);
}


