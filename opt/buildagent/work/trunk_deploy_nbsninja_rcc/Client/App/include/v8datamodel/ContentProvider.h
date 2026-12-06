// Address: 0x1259c80 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEED2Ev
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::~AsyncHttpCache(RBX::AsyncHttpCache<RBX::CachedContent> *this)
{
  this->_vptr$AsyncHttpQueue = (int (**)(void))&off_28A42D0;
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::~LRUCache(&this->contentCacheNEW);
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(&this->contentCacheDEPRECATED);
  while ( pthread_mutex_destroy(&this->contentCacheMutex.m) == 4 )
    ;
  RBX::AsyncHttpQueue::~AsyncHttpQueue(this);
}


// Address: 0x1259cd0 | Name: _ZN3RBX14AsyncHttpCacheINS_13CachedContentEED0Ev
void __fastcall RBX::AsyncHttpCache<RBX::CachedContent>::~AsyncHttpCache(RBX::AsyncHttpCache<RBX::CachedContent> *this)
{
  this->_vptr$AsyncHttpQueue = (int (**)(void))&off_28A42D0;
  RBX::LRUCache<RBX::HttpTarget,RBX::CachedContent,RBX::HttpTargetHasher>::~LRUCache(&this->contentCacheNEW);
  RBX::LRUCache<std::pair<std::string,std::string>,RBX::CachedContent,boost::hash<std::pair<std::string,std::string>>>::~LRUCache(&this->contentCacheDEPRECATED);
  while ( pthread_mutex_destroy(&this->contentCacheMutex.m) == 4 )
    ;
  RBX::AsyncHttpQueue::~AsyncHttpQueue(this);
  operator delete(this);
}


