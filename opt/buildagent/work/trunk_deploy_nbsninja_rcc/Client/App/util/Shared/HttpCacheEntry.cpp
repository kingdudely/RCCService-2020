// Address: 0x1372060 | Name: _ZN3RBX9HttpCache20HttpCacheAsyncWriterC2Ev
void __fastcall RBX::HttpCache::HttpCacheAsyncWriter::HttpCacheAsyncWriter(RBX::HttpCache::HttpCacheAsyncWriter *this)
{
  boost::mutex::mutex(&this->mx);
  *(_OWORD *)&this->cache.__tree_.__pair1_.__value_.__left_ = 0;
  this->cache.__tree_.__begin_node_ = &this->cache.__tree_.__pair1_.__value_;
  this->totalPendingSize = 0;
}


// Address: 0x1372090 | Name: _ZN3RBX9HttpCache20HttpCacheAsyncWriterD2Ev
void __fastcall RBX::HttpCache::HttpCacheAsyncWriter::~HttpCacheAsyncWriter(RBX::HttpCache::HttpCacheAsyncWriter *this)
{
  RBX::HttpCache::HttpCacheAsyncWriter::reset(this);
  std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::destroy(
    &this->cache.__tree_,
    (std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > >::__node_pointer)this->cache.__tree_.__pair1_.__value_.__left_);
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
}


// Address: 0x13720f0 | Name: _ZN3RBX9HttpCache20HttpCacheAsyncWriter5resetEv
void __fastcall RBX::HttpCache::HttpCacheAsyncWriter::reset(RBX::HttpCache::HttpCacheAsyncWriter *this)
{
  std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *p_pair1; // r9
  __m128i v3; // xmm0
  __m128i si128; // xmm1
  unsigned __int64 value; // rdx
  unsigned __int64 v6; // rdi
  std::__tree_node<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,void *> *left; // rsi
  unsigned __int64 v8; // xmm0_8
  std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > > *p_nd; // rcx
  std::map<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> *p_cache; // rdi
  std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > > __nd; // [rsp+0h] [rbp-38h] BYREF
  boost::unique_lock<boost::mutex> v12; // [rsp+18h] [rbp-20h] BYREF

  *(_OWORD *)&__nd.__pair1_.__value_.__left_ = 0;
  __nd.__begin_node_ = &__nd.__pair1_.__value_;
  v12.m = &this->mx;
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  p_pair1 = &this->cache.__tree_.__pair1_;
  v3 = _mm_loadu_si128((const __m128i *)&this->cache);
  si128 = _mm_load_si128((const __m128i *)&__nd);
  *(__m128i *)&__nd.__begin_node_ = v3;
  *(__m128i *)&this->cache.__tree_.__begin_node_ = si128;
  value = __nd.__pair3_.__value_;
  __nd.__pair3_.__value_ = this->cache.__tree_.__pair3_.__value_;
  v6 = __nd.__pair3_.__value_;
  this->cache.__tree_.__pair3_.__value_ = value;
  left = (std::__tree_node<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,void *> *)_mm_shuffle_epi32(v3, 78).m128i_u64[0];
  v8 = _mm_shuffle_epi32(si128, 78).m128i_u64[0];
  p_nd = &__nd;
  if ( v6 )
    p_nd = (std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > > *)((char *)left + 16);
  p_nd->__begin_node_ = &__nd.__pair1_.__value_;
  p_cache = (std::map<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> *)(v8 + 16);
  if ( !value )
    p_cache = &this->cache;
  p_cache->__tree_.__begin_node_ = &p_pair1->__value_;
  this->totalPendingSize = 0;
  if ( v12.is_locked )
  {
    boost::mutex::unlock(v12.m);
    left = (std::__tree_node<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,void *> *)__nd.__pair1_.__value_.__left_;
  }
  std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::destroy(
    &__nd,
    left);
}


// Address: 0x13721d0 | Name: _ZN3RBX9HttpCache20HttpCacheAsyncWriter11processItemEv
bool __fastcall RBX::HttpCache::HttpCacheAsyncWriter::processItem(RBX::HttpCache::HttpCacheAsyncWriter *this)
{
  bool v1; // bl
  boost::unique_lock<boost::mutex> lock; // [rsp+8h] [rbp-20h] BYREF

  lock.m = &this->mx;
  lock.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&lock);
  v1 = RBX::HttpCache::HttpCacheAsyncWriter::processItem(this, &lock);
  if ( lock.is_locked )
    boost::mutex::unlock(lock.m);
  return v1;
}


// Address: 0x1372250 | Name: _ZN3RBX9HttpCache20HttpCacheAsyncWriter11processItemERN5boost11unique_lockINS2_5mutexEEE
bool __fastcall RBX::HttpCache::HttpCacheAsyncWriter::processItem(
        RBX::HttpCache::HttpCacheAsyncWriter *this,
        boost::mutex::scoped_lock *lock)
{
  std::map<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> *p_cache; // r15
  std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > >::__iter_pointer begin_node; // rax
  const RBX::HttpCache::Header *left; // r12
  volatile signed __int32 *v5; // r14
  char v6; // bp
  size_t responseHeadersSize; // rcx
  char *v9; // rax
  size_t responseBodySize; // rcx
  std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > >::iterator v11; // rax
  int v12; // [rsp+Ch] [rbp-6Ch]
  _BYTE v13[16]; // [rsp+10h] [rbp-68h] BYREF
  void *ptr; // [rsp+20h] [rbp-58h]
  RBX::HttpCache::Data responseBody; // [rsp+28h] [rbp-50h] BYREF
  RBX::HttpCache::Data responseHeaders; // [rsp+38h] [rbp-40h] BYREF

  if ( !this->cache.__tree_.__pair3_.__value_ )
    return 0;
  p_cache = &this->cache;
  std::string::basic_string(v13, &this->cache.__tree_.__begin_node_[4]);
  begin_node = this->cache.__tree_.__begin_node_;
  left = (const RBX::HttpCache::Header *)begin_node[7].__left_;
  v5 = (volatile signed __int32 *)begin_node[8].__left_;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  v12 = (int)begin_node[9].__left_;
  v6 = BYTE4(begin_node[9].__left_);
  boost::unique_lock<boost::mutex>::unlock(lock);
  if ( !RBX::HttpClient_defaultClientDisabled() )
  {
    if ( v6 )
    {
      RBX::HttpCache::removeCacheImpl((const std::string *)v13);
    }
    else
    {
      responseHeadersSize = left->responseHeadersSize;
      responseHeaders.underlying = &left[1];
      responseHeaders.bytes = responseHeadersSize;
      v9 = (char *)&left[1] + responseHeadersSize;
      responseBodySize = left->responseBodySize;
      responseBody.underlying = v9;
      responseBody.bytes = responseBodySize;
      RBX::HttpCache::writeToFileImpl((const std::string *)v13, left, &responseHeaders, &responseBody);
    }
  }
  boost::unique_lock<boost::mutex>::lock(lock);
  v11.__ptr_ = std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::find<std::string>(
                 &p_cache->__tree_,
                 (const std::string *)v13).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v11.__ptr_ != &this->cache.__tree_.__pair1_
    && LODWORD(v11.__ptr_[9].__left_) == v12
    && (const RBX::HttpCache::Header *)v11.__ptr_[7].__left_ == left )
  {
    if ( left )
      this->totalPendingSize -= left->responseHeadersSize + left->responseBodySize;
    std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::erase(
      &p_cache->__tree_,
      (std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > >::const_iterator)v11.__ptr_);
  }
  if ( v5 )
  {
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( (v13[0] & 1) != 0 )
    operator delete(ptr);
  return 1;
}


// Address: 0x1372410 | Name: _ZN3RBX9HttpCacheL15removeCacheImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::HttpCache::removeCacheImpl(const std::string *filename)
{
  const boost::filesystem::path *v1; // rax
  boost::filesystem::path *v2; // rax
  _BYTE v3[16]; // [rsp+0h] [rbp-78h] BYREF
  void *v4; // [rsp+10h] [rbp-68h]
  _BYTE v5[16]; // [rsp+18h] [rbp-60h] BYREF
  void *v6; // [rsp+28h] [rbp-50h]
  _BYTE v7[16]; // [rsp+30h] [rbp-48h] BYREF
  void *ptr; // [rsp+40h] [rbp-38h]
  _BYTE v9[16]; // [rsp+48h] [rbp-30h] BYREF
  void *v10; // [rsp+58h] [rbp-20h]
  boost::system::error_code ec; // [rsp+60h] [rbp-18h] BYREF

  ec.m_val = 0;
  ec.m_cat = boost::system::system_category();
  v1 = RBX::HttpClient_defaultCacheDirectory();
  std::string::basic_string(v7, v1);
  std::string::basic_string(v5, filename);
  std::string::basic_string(v9, v7);
  v2 = boost::filesystem::path::operator/=((boost::filesystem::path *)v9, (const boost::filesystem::path *)v5);
  std::string::basic_string(v3, v2);
  if ( (v9[0] & 1) != 0 )
  {
    operator delete(v10);
    if ( (v5[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v7[0] & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( (v5[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v6);
  if ( (v7[0] & 1) != 0 )
LABEL_4:
    operator delete(ptr);
LABEL_5:
  RBX::FileSystem::removeAllowImmediateReopen((const boost::filesystem::path *)v3, &ec);
  if ( (v3[0] & 1) != 0 )
    operator delete(v4);
}


// Address: 0x1372550 | Name: _ZN3RBX9HttpCacheL15writeToFileImplERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS0_6HeaderERKNS0_4DataESF_
bool __fastcall RBX::HttpCache::writeToFileImpl(
        const std::string *filename,
        const RBX::HttpCache::Header *header,
        const RBX::HttpCache::Data *responseHeaders,
        const RBX::HttpCache::Data *responseBody)
{
  const boost::filesystem::path *v6; // rax
  boost::filesystem::path *v7; // rax
  const boost::filesystem::path *v8; // rax
  boost::filesystem::path *v9; // rax
  FILE *v10; // rbx
  uint32_t version; // eax
  bool v12; // bp
  bool v13; // bl
  size_t v14; // r13
  const void *underlying; // rdi
  size_t bytes; // r15
  const void *v17; // rdi
  size_t v18; // r14
  bool v19; // bl
  boost::system::error_code ec; // [rsp+8h] [rbp-C0h] BYREF
  void *v22; // [rsp+18h] [rbp-B0h]
  __int128 v23; // [rsp+20h] [rbp-A8h] BYREF
  void *ptr; // [rsp+30h] [rbp-98h]
  _BYTE v25[16]; // [rsp+38h] [rbp-90h] BYREF
  void *v26; // [rsp+48h] [rbp-80h]
  _BYTE v27[16]; // [rsp+50h] [rbp-78h] BYREF
  void *v28; // [rsp+60h] [rbp-68h]
  _BYTE v29[16]; // [rsp+68h] [rbp-60h] BYREF
  void *v30; // [rsp+78h] [rbp-50h]
  _BYTE v31[16]; // [rsp+80h] [rbp-48h] BYREF
  void *v32; // [rsp+90h] [rbp-38h]

  v6 = RBX::HttpClient_defaultCacheDirectory();
  std::string::basic_string(&v23, v6);
  std::string::basic_string(v25, filename);
  std::string::basic_string(&ec, &v23);
  v7 = boost::filesystem::path::operator/=((boost::filesystem::path *)&ec, (const boost::filesystem::path *)v25);
  std::string::basic_string(v27, v7);
  if ( (ec.m_val & 1) != 0 )
  {
    operator delete(v22);
    if ( (v25[0] & 1) == 0 )
    {
LABEL_3:
      if ( (v23 & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( (v25[0] & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(v26);
  if ( (v23 & 1) != 0 )
LABEL_4:
    operator delete(ptr);
LABEL_5:
  v23 = 0;
  ptr = 0;
  RBX::Guid::generateRBXGUID((std::string *)&v23);
  v8 = RBX::HttpClient_defaultCacheDirectory();
  std::string::basic_string(v31, v8);
  std::string::basic_string(v29, &v23);
  std::string::basic_string(&ec, v31);
  v9 = boost::filesystem::path::operator/=((boost::filesystem::path *)&ec, (const boost::filesystem::path *)v29);
  std::string::basic_string(v25, v9);
  if ( (ec.m_val & 1) != 0 )
  {
    operator delete(v22);
    if ( (v29[0] & 1) == 0 )
    {
LABEL_7:
      if ( (v31[0] & 1) == 0 )
        goto LABEL_9;
      goto LABEL_8;
    }
  }
  else if ( (v29[0] & 1) == 0 )
  {
    goto LABEL_7;
  }
  operator delete(v30);
  if ( (v31[0] & 1) != 0 )
LABEL_8:
    operator delete(v32);
LABEL_9:
  v10 = RBX::FileSystem::openFileWrite((const boost::filesystem::path *)v25);
  if ( v10 )
  {
    version = header->version;
    v12 = 1;
    if ( version == 2 )
    {
      if ( fwrite(header, 1u, 0xCu, v10) != 12 )
        goto LABEL_27;
      v14 = header->urlBytes + 1;
      if ( fwrite(header->url, 1u, v14, v10) != v14 || fwrite(&header->responseCode, 1u, 0x18u, v10) != 24 )
        goto LABEL_27;
    }
    else if ( version != 1 || fwrite(header, 1u, 0x424u, v10) != 1060 )
    {
      goto LABEL_27;
    }
    underlying = responseHeaders->underlying;
    bytes = responseHeaders->bytes;
    if ( bytes == fwrite(underlying, 1u, bytes, v10) )
    {
      v17 = responseBody->underlying;
      v18 = responseBody->bytes;
      v12 = v18 != fwrite(v17, 1u, v18, v10);
    }
LABEL_27:
    fclose(v10);
    ec.m_val = 0;
    ec.m_cat = boost::system::system_category();
    if ( v12 )
    {
      v19 = 0;
    }
    else
    {
      RBX::FileSystem::removeAllowImmediateReopen((const boost::filesystem::path *)v27, &ec);
      boost::filesystem::detail::rename((const boost::filesystem::path *)v25, (const boost::filesystem::path *)v27, &ec);
      v19 = ec.m_val == 0;
    }
    boost::filesystem::detail::remove((const boost::filesystem::path *)v25, &ec);
    v13 = v19;
    if ( (v25[0] & 1) != 0 )
      goto LABEL_31;
    goto LABEL_32;
  }
  v13 = 0;
  if ( (v25[0] & 1) != 0 )
LABEL_31:
    operator delete(v26);
LABEL_32:
  if ( (v23 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v27[0] & 1) == 0 )
      return v13;
    goto LABEL_34;
  }
  if ( (v27[0] & 1) != 0 )
LABEL_34:
    operator delete(v28);
  return v13;
}


// Address: 0x13729d0 | Name: _ZNK3RBX9HttpCache10CacheEntry17getResponseHeaderEv
RBX::HttpCache::Data __fastcall RBX::HttpCache::CacheEntry::getResponseHeader(const RBX::HttpCache::CacheEntry *this)
{
  RBX::HttpCache::Data result; // rax

  result.bytes = this->cacheHeader.responseHeadersSize;
  result.underlying = this->data;
  return result;
}


// Address: 0x13729e0 | Name: _ZNK3RBX9HttpCache10CacheEntry15getResponseBodyEv
RBX::HttpCache::Data __fastcall RBX::HttpCache::CacheEntry::getResponseBody(const RBX::HttpCache::CacheEntry *this)
{
  RBX::HttpCache::Data result; // rax

  result.bytes = this->cacheHeader.responseBodySize;
  result.underlying = &this->data[this->cacheHeader.responseHeadersSize];
  return result;
}


// Address: 0x1372a00 | Name: _ZN3RBX9HttpCache20HttpCacheAsyncWriter11removeCacheERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::HttpCache::HttpCacheAsyncWriter::removeCache(
        RBX::HttpCache::HttpCacheAsyncWriter *this,
        const std::string *name)
{
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__tree_node<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,void *> *,long>::__iter_pointer ptr; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // rcx
  volatile signed __int32 *v4; // rbx
  std::tuple<> __args; // [rsp+8h] [rbp-30h] BYREF
  boost::unique_lock<boost::mutex> v6; // [rsp+10h] [rbp-28h] BYREF
  std::tuple<const std::string &> v7; // [rsp+20h] [rbp-18h] BYREF

  v6.m = &this->mx;
  v6.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v6);
  v7.__base_.__value_ = name;
  ptr = std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
          &this->cache.__tree_,
          name,
          &stru_4C8C2C,
          &v7,
          &__args).first.__ptr_;
  left = ptr[7].__left_;
  if ( left )
  {
    this->totalPendingSize -= LODWORD(left[32].__parent_) + *(_DWORD *)&left[32].__is_black_;
    v4 = (volatile signed __int32 *)ptr[8].__left_;
    *(_OWORD *)&ptr[7].__left_ = 0;
  }
  else
  {
    v4 = 0;
  }
  BYTE4(ptr[9].__left_) = 1;
  ++LODWORD(ptr[9].__left_);
  if ( v6.is_locked )
    boost::mutex::unlock(v6.m);
  if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1372af0 | Name: _ZN3RBX9HttpCache20HttpCacheAsyncWriter10writeCacheERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEN5boost10shared_ptrINS0_10CacheEntryEEE
void __fastcall RBX::HttpCache::HttpCacheAsyncWriter::writeCache(
        RBX::HttpCache::HttpCacheAsyncWriter *this,
        const RBX::HttpCache::Header *name,
        boost::shared_ptr<RBX::HttpCache::CacheEntry> ce)
{
  boost::shared_ptr<RBX::HttpCache::CacheEntry>::element_type *px; // r15
  const std::string *v4; // r12
  std::__tree_iterator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__tree_node<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,void *> *,long>::__iter_pointer ptr; // rbp
  std::pair<std::__tree_iterator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__tree_node<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,void *> *,long>,bool> v6; // rax
  const RBX::HttpCache::Header *v7; // rcx
  __int64 v8; // rax
  volatile signed __int32 *v9; // r14
  int v10; // eax
  std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > >::iterator v11; // rax
  __int64 v12; // rcx
  char *v13; // rax
  size_t responseBodySize; // rcx
  volatile signed __int32 *left; // [rsp+8h] [rbp-60h]
  std::tuple<> __args; // [rsp+10h] [rbp-58h] BYREF
  boost::unique_lock<boost::mutex> v17; // [rsp+18h] [rbp-50h] BYREF
  RBX::HttpCache::Data v18[4]; // [rsp+28h] [rbp-40h] BYREF

  px = ce.px;
  v4 = (const std::string *)name;
  v17.m = &this->mx;
  v17.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v17);
  v18[0].underlying = name;
  v6 = std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::__emplace_unique_key_args<std::string,std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
         &this->cache.__tree_,
         (const std::string *)name,
         &stru_4C8C2C,
         (std::tuple<const std::string &> *)v18,
         &__args);
  ptr = v6.first.__ptr_;
  v6.first.__ptr_ = v6.first.__ptr_[7].__left_;
  if ( v6.first.__ptr_ )
  {
    this->totalPendingSize -= LODWORD(v6.first.__ptr_[130].__left_) + LODWORD(v6.first.__ptr_[131].__left_);
    left = (volatile signed __int32 *)ptr[8].__left_;
    *(_OWORD *)&ptr[7].__left_ = 0;
  }
  else
  {
    left = 0;
  }
  v7 = *(const RBX::HttpCache::Header **)&px->cacheHeader.magic;
  v8 = *(_QWORD *)&px->cacheHeader.urlBytes;
  if ( v8 )
    _InterlockedAdd((volatile signed __int32 *)(v8 + 8), 1u);
  ptr[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v7;
  v9 = (volatile signed __int32 *)ptr[8].__left_;
  ptr[8].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v8;
  if ( v9 )
  {
    if ( !_InterlockedSub(v9 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::HttpCache::Header *, _QWORD))(*(_QWORD *)v9 + 16LL))(
        v9,
        name,
        *(_QWORD *)&v6.second);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  BYTE4(ptr[9].__left_) = 0;
  ++LODWORD(ptr[9].__left_);
  v10 = *(_DWORD *)&ptr[7].__left_[32].__is_black_ + this->totalPendingSize + LODWORD(ptr[7].__left_[32].__parent_);
  if ( dword_285BE40 <= v10 )
  {
    v11.__ptr_ = std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::find<std::string>(
                   &this->cache.__tree_,
                   (const std::string *)name).__ptr_;
    if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v11.__ptr_ != &this->cache.__tree_.__pair1_ )
      std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::erase(
        &this->cache.__tree_,
        (std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > >::const_iterator)v11.__ptr_);
    if ( byte_2A13280 )
      FLog::FastLogFormatted(byte_2A13280, "async writeCache skipped (accumulated %d bytes)", this->totalPendingSize);
    if ( v17.is_locked )
      boost::mutex::unlock(v17.m);
    name = *(const RBX::HttpCache::Header **)&px->cacheHeader.magic;
    v12 = *(unsigned int *)(*(_QWORD *)&px->cacheHeader.magic + 1040LL);
    v17.m = (boost::mutex *)(*(_QWORD *)&px->cacheHeader.magic + 1060LL);
    *(_QWORD *)&v17.is_locked = v12;
    v13 = (char *)&name[1] + v12;
    responseBodySize = name->responseBodySize;
    v18[0].underlying = v13;
    v18[0].bytes = responseBodySize;
    RBX::HttpCache::writeToFileImpl(v4, name, (const RBX::HttpCache::Data *)&v17, v18);
  }
  else
  {
    this->totalPendingSize = v10;
    if ( v17.is_locked )
      boost::mutex::unlock(v17.m);
  }
  if ( left && !_InterlockedSub(left + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, const RBX::HttpCache::Header *, _QWORD))(*(_QWORD *)left + 16LL))(
      left,
      name,
      *(_QWORD *)&v6.second);
    if ( !_InterlockedSub(left + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)left + 24LL))(left);
  }
}


// Address: 0x1372d80 | Name: _ZN3RBX9HttpCache20HttpCacheAsyncWriter9readCacheERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERN5boost10shared_ptrINS0_10CacheEntryEEE
bool __fastcall RBX::HttpCache::HttpCacheAsyncWriter::readCache(
        RBX::HttpCache::HttpCacheAsyncWriter *this,
        const std::string *name,
        boost::shared_ptr<RBX::HttpCache::CacheEntry> *ce)
{
  std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string >,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec> > >::iterator v4; // rax
  boost::shared_ptr<RBX::HttpCache::CacheEntry>::element_type *left; // rcx
  boost::detail::sp_counted_base *v6; // rax
  boost::detail::sp_counted_base *pi; // rbx
  bool v8; // bp
  boost::unique_lock<boost::mutex> v10; // [rsp+0h] [rbp-28h] BYREF

  v10.m = &this->mx;
  v10.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v10);
  v4.__ptr_ = std::__tree<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::__map_value_compare<std::string,std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>,std::less<std::string>,true>,std::allocator<std::__value_type<std::string,RBX::HttpCache::HttpCacheAsyncWriterRec>>>::find<std::string>(
                &this->cache.__tree_,
                name).__ptr_;
  if ( (std::__compressed_pair<std::__tree_end_node<std::__tree_node_base<void *> *>> *)v4.__ptr_ == &this->cache.__tree_.__pair1_ )
  {
    v8 = 0;
  }
  else
  {
    left = (boost::shared_ptr<RBX::HttpCache::CacheEntry>::element_type *)v4.__ptr_[7].__left_;
    v6 = (boost::detail::sp_counted_base *)v4.__ptr_[8].__left_;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    ce->px = left;
    pi = ce->pn.pi_;
    ce->pn.pi_ = v6;
    v8 = 1;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  if ( v10.is_locked )
    boost::mutex::unlock(v10.m);
  return v8;
}


// Address: 0x1372e50 | Name: _ZN3RBX9HttpCache10cleanCacheERKNS0_17CacheCleanOptionsE
void __fastcall RBX::HttpCache::cleanCache(const RBX::HttpCache::CacheCleanOptions *options)
{
  char v1; // bl
  const boost::filesystem::path *v2; // rax
  const boost::filesystem::path *v3; // rax
  unsigned __int64 v4; // rbp
  size_t numFilesToKeep; // rax
  unsigned __int64 v6; // rbp
  __int64 v7; // r15
  unsigned __int64 i; // r14
  boost::mutex *v9; // r13
  const char *v10; // rdx
  const boost::filesystem::path *v11; // rax
  const boost::filesystem::path *v12; // rax
  boost::mutex *v13; // rbx
  boost::mutex *v14; // rax
  signed __int64 v15; // rbp
  const char *v16; // rdx
  boost::mutex *v17; // rbx
  boost::mutex *v18; // rax
  boost::mutex *v19; // rbp
  boost::mutex *v20; // rdi
  boost::mutex *v21[2]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v22; // [rsp+10h] [rbp-88h]
  boost::system::error_code __comp; // [rsp+18h] [rbp-80h] BYREF
  void *ptr; // [rsp+28h] [rbp-70h]
  boost::filesystem::space_info v25; // [rsp+30h] [rbp-68h] BYREF
  boost::unique_lock<boost::mutex> v26; // [rsp+48h] [rbp-50h] BYREF
  boost::system::error_code ec; // [rsp+58h] [rbp-40h] BYREF

  v21[0] = &stru_2A1C158;
  LOBYTE(v21[1]) = 0;
  boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v21);
  if ( !byte_2A1C180 )
  {
    byte_2A1C180 = 1;
    v1 = 1;
    if ( !LOBYTE(v21[1]) )
      goto LABEL_6;
    goto LABEL_5;
  }
  v1 = 0;
  if ( LOBYTE(v21[1]) )
LABEL_5:
    boost::mutex::unlock(v21[0]);
LABEL_6:
  if ( v1 )
  {
    if ( !RBX::HttpClient_defaultClientDisabled() )
    {
      *(_OWORD *)v21 = 0;
      v22 = 0;
      if ( stru_2A1C118.value )
      {
        v2 = RBX::HttpClient_defaultCacheDirectory();
        std::string::basic_string(&v25, v2);
        RBX::FileSystem::listDirectory((const boost::filesystem::path *)&v25, v21);
        if ( (v25.capacity & 1) != 0 )
          operator delete((void *)v25.available);
        ec.m_val = 0;
        ec.m_cat = boost::system::system_category();
        v3 = RBX::HttpClient_defaultCacheDirectory();
        std::string::basic_string(&__comp, v3);
        boost::filesystem::detail::space(&v25, (const boost::filesystem::path *)&__comp, &ec);
        if ( (__comp.m_val & 1) != 0 )
          operator delete(ptr);
        if ( ((char *)v21[1] - (char *)v21[0]) >> 5 >= options->numFilesRequiredBeforeCleaning
          || options->flagCleanUpBasedOnMemory && v25.available >> 30 <= options->numGigaBytesAvailableTrigger )
        {
          std::__sort<RBX::HttpCache::SortDirEntByModTime &,RBX::FileSystem::DirectoryEntry *>(
            (RBX::FileSystem::DirectoryEntry *)v21[0],
            (RBX::FileSystem::DirectoryEntry *)v21[1],
            (RBX::HttpCache::SortDirEntByModTime *)&__comp);
          v4 = ((char *)v21[1] - (char *)v21[0]) >> 5;
          numFilesToKeep = options->numFilesToKeep;
          if ( numFilesToKeep >= v4 )
            numFilesToKeep = ((char *)v21[1] - (char *)v21[0]) >> 5;
          v6 = v4 - numFilesToKeep;
          if ( v6 )
          {
            v7 = 0;
            for ( i = 0; i < v6; ++i )
            {
              if ( RBX::HttpClient_defaultClientDisabled() )
                break;
              v9 = v21[0];
              __comp.m_val = 0;
              __comp.m_cat = boost::system::system_category();
              if ( (unsigned int)boost::filesystem::detail::status(
                                   (const boost::filesystem::path *)((char *)v9 + v7),
                                   &__comp).m_value >= boost::filesystem::file_type::regular_file
                && boost::filesystem::detail::status((const boost::filesystem::path *)((char *)v9 + v7), &__comp).m_value != boost::filesystem::file_type::directory_file
                && !__comp.m_val )
              {
                if ( byte_2A13278 )
                {
                  if ( (v9->m.__size[v7] & 1) != 0 )
                    v10 = *(const char **)&v9->m.__size[v7 + 16];
                  else
                    v10 = &v9->m.__size[v7 + 1];
                  FLog::FastLogS(byte_2A13278, "Unlinking %s", v10);
                }
                v26.m = &stru_2A1C158;
                v26.is_locked = 0;
                boost::unique_lock<boost::mutex>::lock(&v26);
                RBX::FileSystem::removeAllowImmediateReopen((const boost::filesystem::path *)((char *)v9 + v7), &__comp);
                if ( v26.is_locked )
                  boost::mutex::unlock(v26.m);
              }
              v7 += 32;
            }
          }
        }
      }
      else
      {
        *(_QWORD *)&ec.m_val = &stru_2A1C158;
        LOBYTE(ec.m_cat) = 0;
        boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)&ec);
        v11 = RBX::HttpClient_defaultCacheDirectory();
        std::string::basic_string(&v25, v11);
        RBX::FileSystem::listDirectory((const boost::filesystem::path *)&v25, v21);
        if ( (v25.capacity & 1) != 0 )
          operator delete((void *)v25.available);
        LODWORD(v26.m) = 0;
        *(_QWORD *)&v26.is_locked = boost::system::system_category();
        v12 = RBX::HttpClient_defaultCacheDirectory();
        std::string::basic_string(&__comp, v12);
        boost::filesystem::detail::space(
          &v25,
          (const boost::filesystem::path *)&__comp,
          (boost::system::error_code *)&v26);
        if ( (__comp.m_val & 1) != 0 )
          operator delete(ptr);
        if ( ((char *)v21[1] - (char *)v21[0]) >> 5 >= options->numFilesRequiredBeforeCleaning
          || options->flagCleanUpBasedOnMemory && v25.available >> 30 <= options->numGigaBytesAvailableTrigger )
        {
          std::__sort<RBX::HttpCache::SortDirEntByModTime &,RBX::FileSystem::DirectoryEntry *>(
            (RBX::FileSystem::DirectoryEntry *)v21[0],
            (RBX::FileSystem::DirectoryEntry *)v21[1],
            (RBX::HttpCache::SortDirEntByModTime *)&__comp);
          v13 = v21[0];
          v14 = v21[1];
          if ( v21[1] != v21[0] )
          {
            v15 = options->numFilesToKeep;
            do
            {
              if ( ((char *)v14 - (char *)v13) >> 5 <= v15 || RBX::HttpClient_defaultClientDisabled() )
                break;
              if ( boost::filesystem::detail::status((const boost::filesystem::path *)v13, 0).m_value != boost::filesystem::file_type::directory_file )
              {
                if ( byte_2A13278 )
                {
                  if ( (v13->m.__size[0] & 1) != 0 )
                    v16 = (const char *)*(&v13->m.__align + 2);
                  else
                    v16 = &v13->m.__size[1];
                  FLog::FastLogS(byte_2A13278, "Unlinking %s", v16);
                }
                __comp.m_val = 0;
                __comp.m_cat = boost::system::system_category();
                RBX::FileSystem::removeAllowImmediateReopen((const boost::filesystem::path *)v13, &__comp);
              }
              v13 = (boost::mutex *)((char *)v13 + 32);
              v14 = v21[1];
            }
            while ( v13 != v21[1] );
          }
        }
        if ( LOBYTE(ec.m_cat) )
          boost::mutex::unlock(*(boost::mutex **)&ec.m_val);
      }
      v17 = v21[0];
      if ( v21[0] )
      {
        v18 = v21[1];
        if ( v21[1] == v21[0] )
        {
          v20 = v21[0];
        }
        else
        {
          do
          {
            v19 = (boost::mutex *)((char *)v18 - 32);
            if ( (v18[-1].m.__size[8] & 1) != 0 )
              operator delete(v18[-1].m.__data.__list.__prev);
            v18 = v19;
          }
          while ( v17 != v19 );
          v20 = v21[0];
        }
        v21[1] = v17;
        operator delete(v20);
      }
    }
    v21[0] = &stru_2A1C158;
    LOBYTE(v21[1]) = 0;
    boost::unique_lock<boost::mutex>::lock((boost::unique_lock<boost::mutex> *)v21);
    byte_2A1C180 = 0;
    if ( LOBYTE(v21[1]) )
      boost::mutex::unlock(v21[0]);
  }
}


// Address: 0x1373440 | Name: _ZN3RBX9HttpCache13openFromCacheERKNS_10HttpTargetERiPNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEERSB_SC_
bool __fastcall RBX::HttpCache::openFromCache(
        const RBX::HttpTarget *target,
        int *responseCode,
        std::string *responseBody,
        std::string *redirectUrl,
        std::string *responseHeaders)
{
  bool v8; // r13
  volatile signed __int32 *v9; // rbx
  __int128 v11; // [rsp+0h] [rbp-A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-98h]
  __int128 v13; // [rsp+20h] [rbp-88h] BYREF
  void *v14; // [rsp+30h] [rbp-78h]
  __int128 v15; // [rsp+40h] [rbp-68h]
  void *v16; // [rsp+50h] [rbp-58h]
  _DWORD *v17; // [rsp+58h] [rbp-50h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp-48h]
  char v19; // [rsp+68h] [rbp-40h]
  void *v20; // [rsp+78h] [rbp-30h]

  v8 = 0;
  RBX::HttpCache::CacheResult::open((RBX::HttpCache::CacheResult *)&v17, target, 0, responseBody == 0);
  if ( v17 )
  {
    if ( (unsigned int)dword_2A1C150 > v17[264] && dword_2A1C148 > (int)(RBX::globalRand() % 0x2710) )
    {
      v8 = 0;
      if ( (v19 & 1) == 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    v13 = 0;
    v14 = 0;
    v11 = 0;
    ptr = 0;
    if ( responseBody )
      std::string::assign(&v13, (char *)v17 + (unsigned int)v17[260] + 1060, (unsigned int)v17[262]);
    if ( responseHeaders )
      std::string::assign(&v11, v17 + 265, (unsigned int)v17[260]);
    std::string::assign(redirectUrl, v17 + 3, (unsigned int)v17[2]);
    if ( responseBody )
    {
      v16 = (void *)*((_QWORD *)responseBody + 2);
      v15 = *(_OWORD *)responseBody;
      *((_QWORD *)responseBody + 2) = v14;
      *(_OWORD *)responseBody = v13;
      v14 = v16;
      v13 = v15;
    }
    if ( responseHeaders )
    {
      v16 = (void *)*((_QWORD *)responseHeaders + 2);
      v15 = *(_OWORD *)responseHeaders;
      *((_QWORD *)responseHeaders + 2) = ptr;
      *(_OWORD *)responseHeaders = v11;
      ptr = v16;
      v11 = v15;
    }
    *responseCode = v17[259];
    if ( (v11 & 1) != 0 )
      operator delete(ptr);
    if ( (v13 & 1) != 0 )
      operator delete(v14);
    v8 = 1;
  }
  if ( (v19 & 1) != 0 )
LABEL_20:
    operator delete(v20);
LABEL_21:
  v9 = v18;
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  return v8;
}


// Address: 0x1373740 | Name: _ZN3RBX9HttpCache11CacheResult4openERKNS_10HttpTargetEPKcb
RBX::HttpCache::CacheResult *__fastcall RBX::HttpCache::CacheResult::open(
        RBX::HttpCache::CacheResult *this,
        const RBX::HttpTarget *a2,
        const char *a3,
        bool a4)
{
  void *v7; // rdi
  unsigned __int64 p_dest; // rsi
  boost::shared_ptr<RBX::HttpCache::CacheEntry> v9; // rax
  _DWORD *v10; // r13
  volatile signed __int32 *v11; // r15
  size_t v12; // rax
  unsigned __int64 v13; // rbx
  char *v14; // rbp
  void *v15; // r15
  size_t v16; // r14
  unsigned __int64 v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r14
  void *v20; // r15
  size_t v21; // rbp
  int v23; // eax
  volatile signed __int32 *v24; // [rsp+8h] [rbp-1070h]
  RBX::Crypto::Hash v25[2]; // [rsp+10h] [rbp-1068h] BYREF
  void *v26; // [rsp+20h] [rbp-1058h]
  _DWORD *v27; // [rsp+30h] [rbp-1048h]
  volatile signed __int32 *v28; // [rsp+38h] [rbp-1040h]
  boost::unique_lock<boost::mutex> dest; // [rsp+40h] [rbp-1038h] BYREF
  void *ptr; // [rsp+50h] [rbp-1028h]
  unsigned __int64 v31; // [rsp+1040h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  if ( RBX::HttpClient_defaultClientDisabled() )
  {
    *(_QWORD *)&dest.is_locked = 0;
    ptr = 0;
    LOBYTE(dest.m) = 16;
    *(boost::mutex **)((char *)&dest.m + 1) = (boost::mutex *)0x64656C6261736964LL;
    *(_OWORD *)this = 0;
    std::string::basic_string((char *)this + 16, &dest);
    if ( ((__int64)dest.m & 1) != 0 )
    {
      v7 = ptr;
LABEL_44:
      operator delete(v7);
      return this;
    }
    return this;
  }
  RBX::HttpCache::cacheFileName(v25, a2);
  dest.m = &stru_2A1C158;
  dest.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&dest);
  p_dest = (unsigned __int64)v25;
  v9 = RBX::HttpCache::CacheEntry::readFromFile((const std::string *)v25, a4);
  v10 = v27;
  v11 = v28;
  if ( dest.is_locked )
    boost::mutex::unlock(dest.m);
  if ( !v10 )
  {
    *(_QWORD *)&dest.is_locked = 0;
    ptr = 0;
    LOBYTE(dest.m) = 14;
    *(boost::mutex **)((char *)&dest.m + 1) = (boost::mutex *)0x656C6966206F6ELL;
    *(_OWORD *)this = 0;
    p_dest = (unsigned __int64)&dest;
    std::string::basic_string((char *)this + 16, &dest);
    goto LABEL_39;
  }
  if ( a4 )
    goto LABEL_8;
  if ( a3 )
  {
    v12 = strlen(a3);
    if ( v12 != v10[2] || (p_dest = (unsigned __int64)a3, memcmp(v10 + 3, a3, v12)) )
    {
      dest = 0;
      ptr = 0;
      ptr = operator new(0x30u);
      dest = (boost::unique_lock<boost::mutex>)xmmword_3EB1A0;
      strcpy((char *)ptr, "CacheEntry::open: url match failed");
      *(_OWORD *)this = 0;
      p_dest = (unsigned __int64)&dest;
      std::string::basic_string((char *)this + 16, &dest);
      goto LABEL_39;
    }
  }
  v13 = (unsigned int)v10[260];
  v24 = v11;
  if ( !v10[260] )
  {
    if ( !v10[261] )
      goto LABEL_30;
LABEL_27:
    dest = 0;
    ptr = 0;
    ptr = operator new(0x30u);
    dest = *(boost::unique_lock<boost::mutex> *)xmmword_3E71D0;
    strcpy((char *)ptr, "CacheEntry::open: header hash failed");
    *(_OWORD *)this = 0;
    p_dest = (unsigned __int64)&dest;
    std::string::basic_string((char *)this + 16, &dest);
    goto LABEL_39;
  }
  v14 = (char *)(v10 + 265);
  if ( (((_BYTE)v10 + 36) & 3) != 0 )
  {
    v15 = XXH32_init((unsigned int)&unk_C4E564);
    do
    {
      v16 = 4096;
      if ( v13 < 0x1000 )
        v16 = v13;
      memcpy(&dest, v14, v16);
      p_dest = (unsigned __int64)&dest;
      XXH32_feed(v15, &dest, v16);
      v13 -= v16;
      v14 += v16;
    }
    while ( v13 );
    LODWORD(v9.px) = XXH32_result(v15);
  }
  else
  {
    p_dest = (unsigned int)v13;
    LODWORD(v9.px) = XXH32(v10 + 265, v13, (unsigned int)&unk_C4E564);
  }
  v11 = v24;
  if ( LODWORD(v9.px) != v10[261] )
    goto LABEL_27;
LABEL_30:
  v17 = (unsigned int)v10[262];
  if ( !v10[262] )
  {
    if ( !v10[263] )
      goto LABEL_48;
LABEL_38:
    dest = 0;
    ptr = 0;
    ptr = operator new(0x30u);
    dest = (boost::unique_lock<boost::mutex>)xmmword_3EB1A0;
    strcpy((char *)ptr, "CacheEntry::open: body hash failed");
    *(_OWORD *)this = 0;
    p_dest = (unsigned __int64)&dest;
    std::string::basic_string((char *)this + 16, &dest);
    goto LABEL_39;
  }
  v18 = (unsigned int)v10[260];
  v19 = (__int64)v10 + v18 + 1060;
  if ( (v19 & 3) != 0 )
  {
    v20 = XXH32_init((unsigned int)&unk_C4E564);
    do
    {
      v21 = 4096;
      if ( v17 < 0x1000 )
        v21 = v17;
      memcpy(&dest, (const void *)v19, v21);
      p_dest = (unsigned __int64)&dest;
      XXH32_feed(v20, &dest, v21);
      v17 -= v21;
      v19 += v21;
    }
    while ( v17 );
    LODWORD(v9.px) = XXH32_result(v20);
  }
  else
  {
    p_dest = (unsigned int)v17;
    LODWORD(v9.px) = XXH32((char *)v10 + v18 + 1060, v17, (unsigned int)&unk_C4E564);
  }
  v11 = v24;
  if ( LODWORD(v9.px) != v10[263] )
    goto LABEL_38;
LABEL_48:
  v23 = v10[259];
  if ( (unsigned int)(v23 - 301) > 7
    || (v9.pn.pi_ = (boost::detail::sp_counted_base *)(&inputbuff + 167), !_bittest((const int *)&v9.pn, v23 - 301)) )
  {
    if ( v23 != 200 )
    {
      dest = 0;
      ptr = 0;
      ptr = operator new(0x50u);
      dest = (boost::unique_lock<boost::mutex>)xmmword_3EA090;
      strcpy((char *)ptr, "CacheEntry::open: Non 200/301/302/303/307/308 Responses are not opened");
      *(_OWORD *)this = 0;
      p_dest = (unsigned __int64)&dest;
      std::string::basic_string((char *)this + 16, &dest);
LABEL_39:
      if ( ((__int64)dest.m & 1) != 0 )
        operator delete(ptr);
      if ( v11 )
        goto LABEL_11;
      goto LABEL_42;
    }
  }
LABEL_8:
  *(_QWORD *)this = v10;
  *((_QWORD *)this + 1) = v11;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  *((_OWORD *)this + 1) = 0;
  *((_QWORD *)this + 4) = 0;
  if ( v11 )
  {
LABEL_11:
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        p_dest,
        v9.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
LABEL_42:
  if ( ((__int64)v25[0].state & 1) != 0 )
  {
    v7 = v26;
    goto LABEL_44;
  }
  return this;
}


// Address: 0x13740b0 | Name: _ZN3RBX9HttpCache11updateCacheERKNS_10HttpTargetEPKcjRKNSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEESE_
// attributes: thunk
void __fastcall RBX::HttpCache::updateCache(
        const RBX::HttpTarget *target,
        const char *validationUrl,
        const uint32_t responseCode,
        const std::string *headers,
        const std::string *body)
{
  RBX::HttpCache::CacheResult::update(target, validationUrl, responseCode, headers, body);
}


// Address: 0x13740c0 | Name: _ZN3RBX9HttpCache11CacheResult6updateERKNS_10HttpTargetEPKcjRKNSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEESF_
bool __fastcall RBX::HttpCache::CacheResult::update(
        const RBX::HttpTarget *target,
        const char *cdnUrl,
        const uint32_t responseCode,
        const std::string *headers,
        const std::string *body)
{
  int v9; // ecx
  const char *v10; // rdi
  bool v11; // bl
  unsigned int v13; // eax
  uint32_t v14; // ecx
  char v15; // al
  unsigned __int64 v16; // rbp
  char *v17; // r13
  char *v18; // rbx
  uint32_t v19; // eax
  void *v20; // r13
  size_t v21; // r14
  char v22; // al
  unsigned __int64 v23; // rbp
  char *v24; // r14
  uint32_t v25; // eax
  void *v26; // r13
  size_t v27; // rbx
  char v28; // al
  size_t v29; // rcx
  size_t v30; // rcx
  bool v31; // zf
  const void *v32; // rax
  char *v33; // [rsp+8h] [rbp-14C0h]
  uint32_t v34; // [rsp+18h] [rbp-14B0h]
  uint32_t n; // [rsp+1Ch] [rbp-14ACh]
  boost::unique_lock<boost::mutex> n_4; // [rsp+20h] [rbp-14A8h] BYREF
  char *v37; // [rsp+30h] [rbp-1498h]
  void *src; // [rsp+38h] [rbp-1490h]
  RBX::HttpTarget *data; // [rsp+40h] [rbp-1488h]
  RBX::HttpCache::Data responseBody; // [rsp+48h] [rbp-1480h] BYREF
  RBX::HttpCache::Data responseHeaders; // [rsp+58h] [rbp-1470h] BYREF
  RBX::HttpCache::Header header; // [rsp+68h] [rbp-1460h] BYREF
  RBX::Crypto::Hash dest[519]; // [rsp+490h] [rbp-1038h] BYREF

  dest[512].state = (RBX::Crypto::HashState *)__readfsqword(0x28u);
  if ( RBX::HttpClient_defaultClientDisabled() )
    return 0;
  if ( responseCode - 301 <= 7 )
  {
    v9 = 199;
    if ( _bittest(&v9, responseCode - 301) )
    {
      if ( cdnUrl )
      {
        v10 = (*(_BYTE *)target & 1) != 0 ? (const char *)*((_QWORD *)target + 2) : (char *)target + 1;
        if ( strcmp(v10, cdnUrl) )
          goto LABEL_12;
      }
      return 0;
    }
  }
  if ( responseCode != 200 )
    return 0;
LABEL_12:
  data = target;
  src = (void *)cdnUrl;
  v13 = strlen(cdnUrl);
  v14 = 1023;
  if ( v13 < 0x3FF )
    v14 = v13;
  v34 = dword_2A1C150;
  *(_QWORD *)&header.magic = 0x248584252LL;
  n = v14;
  header.urlBytes = v14;
  memset(header.url, 0, sizeof(header.url));
  header.responseCode = responseCode;
  v15 = *(_BYTE *)headers;
  v16 = (unsigned __int64)*(unsigned __int8 *)headers >> 1;
  if ( (*(_BYTE *)headers & 1) != 0 )
    v16 = *((_QWORD *)headers + 1);
  v17 = (char *)headers + 1;
  header.responseHeadersSize = v16;
  v18 = (char *)*((_QWORD *)headers + 2);
  if ( (v15 & 1) == 0 )
    v18 = (char *)headers + 1;
  v19 = 0;
  if ( v16 )
  {
    if ( ((unsigned __int8)v18 & 3) != 0 )
    {
      v20 = XXH32_init((unsigned int)&unk_C4E564);
      do
      {
        v21 = 4096;
        if ( v16 < 0x1000 )
          v21 = v16;
        memcpy(dest, v18, v21);
        v18 += v21;
        XXH32_feed(v20, dest, v21);
        v16 -= v21;
      }
      while ( v16 );
      v19 = XXH32_result(v20);
      v17 = (char *)headers + 1;
    }
    else
    {
      v19 = XXH32(v18, v16, (unsigned int)&unk_C4E564);
    }
  }
  header.responseHeadersHash = v19;
  v22 = *(_BYTE *)body;
  v23 = (unsigned __int64)*(unsigned __int8 *)body >> 1;
  if ( (*(_BYTE *)body & 1) != 0 )
    v23 = *((_QWORD *)body + 1);
  header.responseBodySize = v23;
  v24 = (char *)*((_QWORD *)body + 2);
  v37 = (char *)body + 1;
  if ( (v22 & 1) == 0 )
    v24 = (char *)body + 1;
  v25 = 0;
  if ( v23 )
  {
    if ( ((unsigned __int8)v24 & 3) != 0 )
    {
      v33 = v17;
      v26 = XXH32_init((unsigned int)&unk_C4E564);
      do
      {
        v27 = 4096;
        if ( v23 < 0x1000 )
          v27 = v23;
        memcpy(dest, v24, v27);
        v24 += v27;
        XXH32_feed(v26, dest, v27);
        v23 -= v27;
      }
      while ( v23 );
      v25 = XXH32_result(v26);
      v17 = v33;
    }
    else
    {
      v25 = XXH32(v24, v23, (unsigned int)&unk_C4E564);
    }
  }
  header.responseBodyHash = v25;
  header.cacheCheckVersion = v34;
  memcpy(header.url, src, n);
  header.url[n] = 0;
  RBX::HttpCache::cacheFileName(dest, data);
  n_4.m = &stru_2A1C158;
  n_4.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&n_4);
  v28 = *(_BYTE *)headers;
  v29 = (unsigned __int64)*(unsigned __int8 *)headers >> 1;
  if ( (*(_BYTE *)headers & 1) != 0 )
    v17 = (char *)*((_QWORD *)headers + 2);
  responseHeaders.underlying = v17;
  if ( (v28 & 1) != 0 )
    v29 = *((_QWORD *)headers + 1);
  responseHeaders.bytes = v29;
  v30 = (unsigned __int64)*(unsigned __int8 *)body >> 1;
  v31 = (*(_BYTE *)body & 1) == 0;
  v32 = v37;
  if ( (*(_BYTE *)body & 1) != 0 )
    v32 = (const void *)*((_QWORD *)body + 2);
  responseBody.underlying = v32;
  if ( !v31 )
    v30 = *((_QWORD *)body + 1);
  responseBody.bytes = v30;
  v11 = RBX::HttpCache::CacheEntry::writeToFile((const std::string *)dest, &header, &responseHeaders, &responseBody);
  if ( n_4.is_locked )
    boost::mutex::unlock(n_4.m);
  if ( ((__int64)dest[0].state & 1) != 0 )
    operator delete(dest[2].state);
  return v11;
}


// Address: 0x1374480 | Name: _ZN3RBX9HttpCache11removeCacheERKNS_10HttpTargetE
void __fastcall RBX::HttpCache::removeCache(const RBX::HttpTarget *target)
{
  unsigned __int64 v1; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::mutex::scoped_lock v3; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  boost::shared_ptr<RBX::HttpCache::CacheEntry> ce; // [rsp+20h] [rbp-28h] BYREF

  if ( !RBX::HttpClient_defaultClientDisabled() )
  {
    RBX::HttpCache::cacheFileName((RBX::Crypto::Hash *)&v3, target);
    if ( stru_2A1C130.value )
    {
      ce = 0;
      RBX::HttpClient_updateCacheAsyncWriter(&v3, (boost::shared_ptr<RBX::HttpCache::CacheEntry>)__PAIR128__(v1, &ce));
      pi = ce.pn.pi_;
      if ( ce.pn.pi_ )
      {
        if ( !_InterlockedSub(&ce.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    else
    {
      RBX::HttpCache::removeCacheImpl((const std::string *)&v3);
    }
    if ( ((__int64)v3.m & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1374580 | Name: _ZN3RBX9HttpCacheL13cacheFileNameERKNS_10HttpTargetE
RBX::Crypto::Hash *__fastcall RBX::HttpCache::cacheFileName(RBX::Crypto::Hash *this, const RBX::HttpTarget *data)
{
  const char *v2; // rbx
  const char *v3; // rcx
  RBX::Crypto::HashMd5 v5; // [rsp+8h] [rbp-20h] BYREF

  RBX::Crypto::HashMd5::HashMd5(&v5);
  RBX::Crypto::Hash::update(&v5, data);
  RBX::Crypto::Hash::update(&v5, (const RBX::HttpTarget *)((char *)data + 24));
  if ( stru_2A1BCD8.value )
    RBX::Crypto::Hash::update(&v5, (const RBX::HttpTarget *)((char *)data + 48));
  RBX::Crypto::Hash::resultHex(this);
  if ( byte_2A13278 )
  {
    if ( (*(_BYTE *)data & 1) != 0 )
    {
      v2 = (const char *)*((_QWORD *)data + 2);
      if ( ((__int64)this->state & 1) == 0 )
      {
LABEL_6:
        v3 = (char *)&this->state + 1;
LABEL_9:
        FLog::FastLogFormatted(byte_2A13278, "cacheFileName(%s): %s", v2, v3);
        goto LABEL_10;
      }
    }
    else
    {
      v2 = (char *)data + 1;
      if ( ((__int64)this->state & 1) == 0 )
        goto LABEL_6;
    }
    v3 = (const char *)*((_QWORD *)this + 2);
    goto LABEL_9;
  }
LABEL_10:
  RBX::Crypto::Hash::~Hash(&v5);
  return this;
}


// Address: 0x1374660 | Name: _ZN3RBX9HttpCache15invalidateCacheERKNS_10HttpTargetE
void __fastcall RBX::HttpCache::invalidateCache(const RBX::HttpTarget *target)
{
  RBX::HttpCache::removeCache(target);
  RBX::HttpCache::HttpRedirectCache::remove(target);
}


// Address: 0x1374670 | Name: _ZN3RBX9HttpCache17HttpRedirectCache6removeERKNS_10HttpTargetE
void __fastcall RBX::HttpCache::HttpRedirectCache::remove(const RBX::HttpTarget *target)
{
  RBX::HttpCache::HttpRedirectCache *v1; // rbx
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-30h] BYREF
  _BYTE k[16]; // [rsp+18h] [rbp-20h] BYREF
  void *ptr; // [rsp+28h] [rbp-10h]

  RBX::HttpCache::HttpRedirectCache::createCacheKey((RBX::HttpCache::HttpRedirectCache *)k, target);
  v1 = RBX::HttpClient_defaultRedirectCache();
  v2.m = &v1->mx;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
    &v1->cache.table_,
    k);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1374720 | Name: _ZN3RBX9HttpCache17HttpRedirectCache5resetEb
void __fastcall RBX::HttpCache::HttpRedirectCache::reset(bool reserveMap)
{
  RBX::HttpCache::HttpRedirectCache *v1; // rbx
  size_t bucket_count; // rax
  size_t size; // rax
  __int128 v4; // xmm0
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t v6; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > > v8; // [rsp+0h] [rbp-68h] BYREF
  boost::unique_lock<boost::mutex> v9; // [rsp+30h] [rbp-38h] BYREF

  v1 = RBX::HttpClient_defaultRedirectCache();
  v8.current_ = 0;
  *(_OWORD *)&v8.bucket_count_ = 0x10u;
  v8.mlf_ = 1.0;
  *(_OWORD *)&v8.max_load_ = 0;
  if ( reserveMap )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::rehash(
      &v8,
      0x200u);
  v9.m = &v1->mx;
  v9.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v9);
  bucket_count = v8.bucket_count_;
  v8.bucket_count_ = v1->cache.table_.bucket_count_;
  v1->cache.table_.bucket_count_ = bucket_count;
  size = v8.size_;
  v8.size_ = v1->cache.table_.size_;
  v1->cache.table_.size_ = size;
  v4 = *(_OWORD *)&v8.max_load_;
  *(_OWORD *)&v8.max_load_ = *(_OWORD *)&v1->cache.table_.max_load_;
  *(float *)&size = v8.mlf_;
  v8.mlf_ = v1->cache.table_.mlf_;
  LODWORD(v1->cache.table_.mlf_) = size;
  *(_OWORD *)&v1->cache.table_.max_load_ = v4;
  if ( v9.is_locked )
    boost::mutex::unlock(v9.m);
  buckets = v8.buckets_;
  if ( v8.buckets_ )
  {
    if ( v8.size_ )
    {
      v6 = v8.bucket_count_;
      next = v8.buckets_[v8.bucket_count_].next_;
      do
      {
        buckets[v6] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v8.size_;
        next = buckets[v6].next_;
      }
      while ( next );
      buckets = v8.buckets_;
    }
    operator delete(buckets);
  }
}


// Address: 0x13748f0 | Name: _ZN3RBX9HttpCache17HttpRedirectCache9singletonEv
RBX::HttpCache::HttpRedirectCache *__cdecl RBX::HttpCache::HttpRedirectCache::singleton()
{
  return RBX::HttpClient_defaultRedirectCache();
}


// Address: 0x1374900 | Name: _ZN3RBX9HttpCache17HttpRedirectCache3getERKNS_10HttpTargetERNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
bool __fastcall RBX::HttpCache::HttpRedirectCache::get(const RBX::HttpTarget *target, std::string *to)
{
  bool v2; // bl
  RBX::HttpCache::HttpRedirectCache *v3; // r15
  char *v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  int v10; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v11; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // r9
  __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  boost::unique_lock<boost::mutex> v19; // [rsp+8h] [rbp-40h] BYREF
  unsigned __int8 v20; // [rsp+18h] [rbp-30h] BYREF
  char v21; // [rsp+19h] [rbp-2Fh] BYREF
  unsigned __int64 v22; // [rsp+20h] [rbp-28h]
  void *ptr; // [rsp+28h] [rbp-20h]

  if ( RBX::HttpClient_defaultClientDisabled() )
    return 0;
  RBX::HttpCache::HttpRedirectCache::createCacheKey((RBX::HttpCache::HttpRedirectCache *)&v20, target);
  v3 = RBX::HttpClient_defaultRedirectCache();
  v19.m = &v3->mx;
  v19.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v19);
  if ( (v20 & 1) != 0 )
  {
    v4 = (char *)ptr;
    v5 = v22;
    if ( v22 )
      goto LABEL_5;
LABEL_9:
    v7 = 0;
    goto LABEL_14;
  }
  v5 = (unsigned __int64)v20 >> 1;
  v4 = &v21;
  if ( !v5 )
    goto LABEL_9;
LABEL_5:
  v6 = v5 & 1;
  if ( v5 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_14;
LABEL_13:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
    goto LABEL_14;
  }
  v8 = v6 - v5;
  v7 = 0;
  do
  {
    v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
    v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
    v4 += 2;
    v8 += 2LL;
  }
  while ( v8 );
  if ( v6 )
    goto LABEL_13;
LABEL_14:
  v12.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &v3->cache.table_,
                2147483649u
              * ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                  ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v20,
                (const std::equal_to<std::string > *)&v3->cache.table_.funcs_[(unsigned __int8)v3->cache.table_.current_]).node_;
  if ( v12.node_ )
  {
    if ( !dword_285BE28
      || (v15 = RBX::Time::epochTimeMs(),
          v11.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> > >::node_pointer)(*((_QWORD *)&v12.node_->value_base_.data_.data_.align_ + 6) + dword_285BE28),
          v15 <= (__int64)v11.node_) )
    {
      std::string::operator=((soap *)to, LODWORD(v12.node_) + 40, v10, v11.node_, (size_t)v13.node_, v14.node_);
      v16 = *(unsigned __int8 *)to;
      if ( (v16 & 1) != 0 )
        v17 = *((_QWORD *)to + 1);
      else
        v17 = v16 >> 1;
      v2 = v17 != 0;
      if ( !v19.is_locked )
        goto LABEL_25;
      goto LABEL_24;
    }
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
      &v3->cache.table_,
      v12.node_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)v12.node_->next_);
  }
  v2 = 0;
  if ( v19.is_locked )
LABEL_24:
    boost::mutex::unlock(v19.m);
LABEL_25:
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
  return v2;
}


// Address: 0x1374b50 | Name: _ZN3RBX9HttpCache17HttpRedirectCache14createCacheKeyERKNS_10HttpTargetE
RBX::HttpCache::HttpRedirectCache *__fastcall RBX::HttpCache::HttpRedirectCache::createCacheKey(
        RBX::HttpCache::HttpRedirectCache *this,
        const RBX::HttpTarget *a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  __int64 v7; // rsi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  char *v11; // rsi
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  char *v14; // rsi
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  char *v17; // r15
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  char *v21; // rbx
  unsigned __int64 v22; // rdx
  char *v23; // r15
  unsigned __int64 v24; // rdx

  *(_OWORD *)&this->cache.table_.current_ = 0;
  this->cache.table_.size_ = 0;
  v3 = *(unsigned __int8 *)a2;
  if ( (v3 & 1) != 0 )
    v4 = *((_QWORD *)a2 + 1);
  else
    v4 = v3 >> 1;
  v5 = *((unsigned __int8 *)a2 + 24);
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)a2 + 4);
  else
    v6 = v5 >> 1;
  v7 = v4 + v6 + 1;
  if ( stru_2A1BCD8.value )
  {
    v8 = *((unsigned __int8 *)a2 + 48);
    if ( (v8 & 1) != 0 )
      v9 = *((_QWORD *)a2 + 7);
    else
      v9 = v8 >> 1;
    std::string::reserve(this, v9 + v7 + 1);
    v13 = *(unsigned __int8 *)a2;
    if ( (v13 & 1) != 0 )
    {
      v14 = (char *)*((_QWORD *)a2 + 2);
      v15 = *((_QWORD *)a2 + 1);
    }
    else
    {
      v14 = (char *)a2 + 1;
      v15 = v13 >> 1;
    }
    std::string::append(this, v14, v15);
    std::string::push_back(this, 0);
    v16 = *((unsigned __int8 *)a2 + 24);
    if ( (v16 & 1) != 0 )
    {
      v17 = (char *)*((_QWORD *)a2 + 5);
      v18 = *((_QWORD *)a2 + 4);
    }
    else
    {
      v17 = (char *)a2 + 25;
      v18 = v16 >> 1;
    }
    std::string::append(this, v17, v18);
    std::string::push_back(this, 0);
    v19 = *((unsigned __int8 *)a2 + 48);
    if ( (v19 & 1) != 0 )
    {
      v20 = *((_QWORD *)a2 + 7);
      v21 = (char *)*((_QWORD *)a2 + 8);
    }
    else
    {
      v21 = (char *)a2 + 49;
      v20 = v19 >> 1;
    }
    std::string::append(this, v21, v20);
  }
  else
  {
    std::string::reserve(this, v7);
    v10 = *(unsigned __int8 *)a2;
    if ( (v10 & 1) != 0 )
    {
      v11 = (char *)*((_QWORD *)a2 + 2);
      v12 = *((_QWORD *)a2 + 1);
    }
    else
    {
      v11 = (char *)a2 + 1;
      v12 = v10 >> 1;
    }
    std::string::append(this, v11, v12);
    std::string::push_back(this, 0);
    v22 = *((unsigned __int8 *)a2 + 24);
    if ( (v22 & 1) != 0 )
    {
      v23 = (char *)*((_QWORD *)a2 + 5);
      v24 = *((_QWORD *)a2 + 4);
    }
    else
    {
      v23 = (char *)a2 + 25;
      v24 = v22 >> 1;
    }
    std::string::append(this, v23, v24);
  }
  return this;
}


// Address: 0x1374cd0 | Name: _ZN3RBX9HttpCache17HttpRedirectCache3setERKNS_10HttpTargetERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
bool __fastcall RBX::HttpCache::HttpRedirectCache::set(const RBX::HttpTarget *target, const std::string *to)
{
  bool v3; // r15
  RBX::HttpCache::HttpRedirectCache *v4; // rbx
  unsigned __int8 *v5; // rbx
  size_t v6; // r8
  const void *v7; // r9
  const void **v8; // rbp
  unsigned __int64 v9; // rcx
  void *v10; // rax
  size_t v11; // rdx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  soap *v14; // rbx
  char *v15; // rsi
  boost::unique_lock<boost::mutex> v17; // [rsp+0h] [rbp-48h] BYREF
  _BYTE k[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( RBX::HttpClient_defaultClientDisabled() )
    return 0;
  RBX::HttpCache::HttpRedirectCache::createCacheKey((RBX::HttpCache::HttpRedirectCache *)k, target);
  v4 = RBX::HttpClient_defaultRedirectCache();
  v17.m = &v4->mx;
  v17.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v17);
  v5 = (unsigned __int8 *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            &v4->cache.table_,
                            k);
  v8 = (const void **)v5;
  v9 = v5[24];
  v10 = (void *)(v9 >> 1);
  v11 = v9 >> 1;
  if ( (v9 & 1) != 0 )
    v11 = *((_QWORD *)v5 + 4);
  v12 = *(unsigned __int8 *)to;
  if ( (v12 & 1) != 0 )
    v13 = *((_QWORD *)to + 1);
  else
    v13 = v12 >> 1;
  v14 = (soap *)(v5 + 24);
  if ( v11 != v13 )
    goto LABEL_20;
  if ( (v12 & 1) != 0 )
    v15 = (char *)*((_QWORD *)to + 2);
  else
    v15 = (char *)to + 1;
  if ( (v9 & 1) == 0 )
  {
    if ( v11 )
    {
      v9 = 0;
      do
      {
        LODWORD(v11) = *((unsigned __int8 *)v8 + v9 + 25);
        if ( (_BYTE)v11 != v15[v9] )
          goto LABEL_20;
      }
      while ( v10 != (void *)++v9 );
    }
LABEL_21:
    v3 = 0;
    goto LABEL_22;
  }
  if ( !v11 || !memcmp(v8[5], v15, v11) )
    goto LABEL_21;
LABEL_20:
  v3 = 1;
  std::string::operator=(v14, (int)to, v11, (void *)v9, v6, v7);
LABEL_22:
  *((_BYTE *)v8 + 56) = 0;
  if ( dword_285BE28 || stru_2A13298.value )
  {
    v8[6] = (const void *)RBX::Time::epochTimeMs();
    if ( !v17.is_locked )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( v17.is_locked )
LABEL_27:
    boost::mutex::unlock(v17.m);
LABEL_28:
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  return v3;
}


// Address: 0x1374e70 | Name: _ZN3RBX9HttpCache17HttpRedirectCache4get2ERKNS_10HttpTargetERNS1_10CacheEntryE
bool __fastcall RBX::HttpCache::HttpRedirectCache::get2(
        const RBX::HttpTarget *target,
        RBX::HttpCache::HttpRedirectCache::CacheEntry *cacheEntry)
{
  bool v2; // bl
  RBX::HttpCache::HttpRedirectCache *v3; // r15
  char *v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rax
  int v11; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v12; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // r8
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v14; // r9
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> > >::node_pointer node; // rbx
  __int64 v16; // rax
  boost::unique_lock<boost::mutex> v18; // [rsp+8h] [rbp-40h] BYREF
  unsigned __int8 v19; // [rsp+18h] [rbp-30h] BYREF
  char v20; // [rsp+19h] [rbp-2Fh] BYREF
  unsigned __int64 v21; // [rsp+20h] [rbp-28h]
  void *ptr; // [rsp+28h] [rbp-20h]

  if ( RBX::HttpClient_defaultClientDisabled() )
    return 0;
  RBX::HttpCache::HttpRedirectCache::createCacheKey((RBX::HttpCache::HttpRedirectCache *)&v19, target);
  v3 = RBX::HttpClient_defaultRedirectCache();
  v18.m = &v3->mx;
  v18.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v18);
  if ( (v19 & 1) == 0 )
  {
    v5 = (unsigned __int64)v19 >> 1;
    v4 = &v20;
    if ( v5 )
      goto LABEL_5;
LABEL_9:
    v7 = 0;
    goto LABEL_14;
  }
  v4 = (char *)ptr;
  v5 = v21;
  if ( !v21 )
    goto LABEL_9;
LABEL_5:
  v6 = v5 & 1;
  if ( v5 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_14;
  }
  else
  {
    v8 = v6 - v5;
    v7 = 0;
    do
    {
      v9 = v7 ^ (*v4 + (v7 >> 2) + (v7 << 6) + 2654435769u);
      v7 = v9 ^ (v4[1] + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v4 += 2;
      v8 += 2LL;
    }
    while ( v8 );
    if ( !v6 )
      goto LABEL_14;
  }
  v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
LABEL_14:
  v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                &v3->cache.table_,
                2147483649u
              * ((21
                * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                 ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
               ^ ((21
                 * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
                  ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
                (const std::string *)&v19,
                (const std::equal_to<std::string > *)&v3->cache.table_.funcs_[(unsigned __int8)v3->cache.table_.current_]).node_;
  node = v10.node_;
  if ( v10.node_ )
  {
    if ( dword_285BE28
      && *((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 6)
      && (v16 = RBX::Time::epochTimeMs(),
          v12.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> > >::node_pointer)(*((_QWORD *)&node->value_base_.data_.data_.align_ + 6) + dword_285BE28),
          v16 > (__int64)v12.node_) )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::erase_nodes(
        &v3->cache.table_,
        node,
        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry> >,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string > > >::node_pointer)node->next_);
      node = 0;
    }
    else
    {
      std::string::operator=((soap *)cacheEntry, (_DWORD)node + 40, v11, v12.node_, (size_t)v13.node_, v14.node_);
      *((_BYTE *)cacheEntry + 32) = node->value_base_.data_.data_.buf[56];
      *((_QWORD *)cacheEntry + 3) = *((_QWORD *)&node->value_base_.data_.data_.align_ + 6);
    }
  }
  v2 = node != 0;
  if ( v18.is_locked )
    boost::mutex::unlock(v18.m);
  if ( (v19 & 1) != 0 )
    operator delete(ptr);
  return v2;
}


// Address: 0x13750c0 | Name: _ZN3RBX9HttpCache17HttpRedirectCache4set2ERKNS_10HttpTargetERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEl
bool __fastcall RBX::HttpCache::HttpRedirectCache::set2(
        const RBX::HttpTarget *target,
        const std::string *to,
        int64_t time)
{
  bool v5; // bp
  RBX::HttpCache::HttpRedirectCache *v6; // rbx
  const void *v7; // r9
  unsigned __int8 *v8; // r13
  unsigned __int8 *v9; // r12
  unsigned __int64 v10; // rcx
  void *v11; // rax
  size_t v12; // rdx
  soap *v13; // r13
  unsigned __int64 v14; // rbx
  char v15; // r14
  size_t v16; // r8
  unsigned __int64 v17; // rsi
  char *v18; // rsi
  const void *v19; // rdi
  int v20; // eax
  boost::unique_lock<boost::mutex> v22; // [rsp+0h] [rbp-68h] BYREF
  size_t v23; // [rsp+10h] [rbp-58h]
  int64_t v24; // [rsp+18h] [rbp-50h]
  _BYTE k[16]; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]

  if ( RBX::HttpClient_defaultClientDisabled() )
    return 0;
  RBX::HttpCache::HttpRedirectCache::createCacheKey((RBX::HttpCache::HttpRedirectCache *)k, target);
  v6 = RBX::HttpClient_defaultRedirectCache();
  v22.m = &v6->mx;
  v22.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v22);
  v8 = (unsigned __int8 *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                            &v6->cache.table_,
                            k);
  v9 = v8;
  v10 = v8[24];
  v11 = (void *)(v10 >> 1);
  v12 = v10 >> 1;
  if ( (v10 & 1) != 0 )
    v12 = *((_QWORD *)v8 + 4);
  v13 = (soap *)(v8 + 24);
  v14 = (unsigned __int64)*(unsigned __int8 *)to >> 1;
  v15 = *(_BYTE *)to & 1;
  v16 = *((_QWORD *)to + 1);
  v17 = v16;
  if ( !v15 )
    v17 = (unsigned __int64)*(unsigned __int8 *)to >> 1;
  v24 = time;
  if ( v12 != v17 )
    goto LABEL_20;
  if ( v15 )
    v18 = (char *)*((_QWORD *)to + 2);
  else
    v18 = (char *)to + 1;
  if ( (v10 & 1) == 0 )
  {
    if ( v12 )
    {
      v10 = 0;
      do
      {
        LODWORD(v12) = v9[v10 + 25];
        if ( (_BYTE)v12 != v18[v10] )
          goto LABEL_20;
      }
      while ( v11 != (void *)++v10 );
    }
LABEL_21:
    v5 = 0;
    goto LABEL_22;
  }
  v19 = (const void *)*((_QWORD *)v9 + 5);
  if ( !v12 )
    goto LABEL_21;
  v23 = v16;
  v20 = memcmp(v19, v18, v12);
  v16 = v23;
  if ( !v20 )
    goto LABEL_21;
LABEL_20:
  std::string::operator=(v13, (int)to, v12, (void *)v10, v16, v7);
  v16 = *((_QWORD *)to + 1);
  v15 = *(_BYTE *)to & 1;
  v14 = (unsigned __int64)*(unsigned __int8 *)to >> 1;
  v5 = 1;
LABEL_22:
  if ( v15 )
    v14 = v16;
  v9[56] = v14 == 0;
  *((_QWORD *)v9 + 6) = v24;
  if ( v22.is_locked )
    boost::mutex::unlock(v22.m);
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  return v5;
}


// Address: 0x1375280 | Name: _ZN3RBX9HttpCache17HttpRedirectCacheC2Ev
void __fastcall RBX::HttpCache::HttpRedirectCache::HttpRedirectCache(RBX::HttpCache::HttpRedirectCache *this)
{
  this->cache.table_.current_ = 0;
  *(_OWORD *)&this->cache.table_.bucket_count_ = 0x10u;
  this->cache.table_.mlf_ = 1.0;
  *(_OWORD *)&this->cache.table_.max_load_ = 0;
  boost::mutex::mutex(&this->mx);
}


// Address: 0x13752e0 | Name: _ZN3RBX9HttpCache17HttpRedirectCacheD2Ev
void __fastcall RBX::HttpCache::HttpRedirectCache::~HttpRedirectCache(RBX::HttpCache::HttpRedirectCache *this)
{
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::HttpCache::HttpRedirectCache::CacheEntry>>,std::string,RBX::HttpCache::HttpRedirectCache::CacheEntry,boost::hash<std::string>,std::equal_to<std::string>>>::delete_buckets(&this->cache.table_);
}


// Address: 0x1375320 | Name: _ZN3RBX9HttpCache10CacheEntry12readFromFileERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEb
boost::shared_ptr<RBX::HttpCache::CacheEntry> *__fastcall RBX::HttpCache::CacheEntry::readFromFile(
        boost::shared_ptr<RBX::HttpCache::CacheEntry> *a1,
        const std::string *filename,
        bool skipBody)
{
  bool Cache; // bl
  int v5; // r12d
  volatile signed __int32 *pi; // rbx
  const boost::filesystem::path *v7; // rax
  boost::filesystem::path *v8; // rax
  FILE *NonExclusive; // rax
  FILE *v10; // rbp
  __int64 v11; // r15
  __int64 v12; // r12
  size_t v13; // r12
  size_t v14; // rbx
  boost::shared_ptr<RBX::HttpCache::CacheEntry>::element_type *v15; // rax
  boost::shared_ptr<RBX::HttpCache::CacheEntry>::element_type *v16; // r14
  time_t v17; // rax
  boost::detail::sp_counted_base *v18; // rax
  boost::system::error_code v20; // [rsp+0h] [rbp-4A8h] BYREF
  void *ptr; // [rsp+10h] [rbp-498h]
  _BYTE v22[16]; // [rsp+18h] [rbp-490h] BYREF
  void *v23; // [rsp+28h] [rbp-480h]
  _BYTE v24[16]; // [rsp+30h] [rbp-478h] BYREF
  void *v25; // [rsp+40h] [rbp-468h]
  RBX::HttpCache::HttpCacheAsyncWriter *src; // [rsp+48h] [rbp-460h] BYREF
  _QWORD v27[128]; // [rsp+50h] [rbp-458h] BYREF
  char v28[4]; // [rsp+454h] [rbp-54h] BYREF
  int v29; // [rsp+458h] [rbp-50h]
  int v30; // [rsp+460h] [rbp-48h]
  unsigned __int64 v31; // [rsp+470h] [rbp-38h]

  v31 = __readfsqword(0x28u);
  if ( stru_2A1C130.value )
  {
    *a1 = 0;
    RBX::HttpClient_getCacheAsyncWriter();
    if ( src )
    {
      Cache = RBX::HttpCache::HttpCacheAsyncWriter::readCache(src, filename, a1);
      v5 = Cache;
    }
    else
    {
      Cache = 1;
      v5 = 1;
    }
    if ( v27[0] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v27[0] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27[0] + 16LL))(v27[0]);
        if ( !_InterlockedSub((volatile signed __int32 *)(v27[0] + 12LL), 1u) )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27[0] + 24LL))(v27[0]);
      }
    }
    if ( !Cache )
    {
      pi = (volatile signed __int32 *)a1->pn.pi_;
      if ( pi )
      {
        if ( !_InterlockedSub(pi + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
          if ( !_InterlockedSub(pi + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        }
      }
    }
    if ( v5 )
      return a1;
  }
  v7 = RBX::HttpClient_defaultCacheDirectory();
  std::string::basic_string(&v20, v7);
  std::string::basic_string(v24, filename);
  std::string::basic_string(&src, &v20);
  v8 = boost::filesystem::path::operator/=((boost::filesystem::path *)&src, (const boost::filesystem::path *)v24);
  std::string::basic_string(v22, v8);
  if ( ((unsigned __int8)src & 1) != 0 )
  {
    operator delete((void *)v27[1]);
    if ( (v24[0] & 1) == 0 )
    {
LABEL_17:
      if ( (v20.m_val & 1) == 0 )
        goto LABEL_19;
      goto LABEL_18;
    }
  }
  else if ( (v24[0] & 1) == 0 )
  {
    goto LABEL_17;
  }
  operator delete(v25);
  if ( (v20.m_val & 1) != 0 )
LABEL_18:
    operator delete(ptr);
LABEL_19:
  NonExclusive = RBX::FileSystem::openFileReadNonExclusive((const boost::filesystem::path *)v22);
  v10 = NonExclusive;
  if ( !NonExclusive )
    goto LABEL_45;
  if ( !fseek(NonExclusive, 0, 2) )
  {
    v11 = ftell(v10);
    if ( !fseek(v10, 0, 0)
      && fread(&src, 1u, 0xCu, v10) == 12
      && (_DWORD)src == 1213743698
      && (unsigned int)(LODWORD(v27[0]) - 1) <= 0x3FE )
    {
      if ( HIDWORD(src) == 2 )
      {
        v13 = (unsigned int)(LODWORD(v27[0]) + 1);
        if ( fread((char *)v27 + 4, 1u, v13, v10) == v13 && fread(v28, 1u, 0x18u, v10) == 24 )
        {
          v12 = v13 + 36;
          goto LABEL_35;
        }
      }
      else if ( HIDWORD(src) == 1 && fread((char *)v27 + 4, 1u, 0x418u, v10) == 1048 )
      {
        v12 = 1060;
LABEL_35:
        v14 = (unsigned int)(v29 + v30);
        if ( v14 + v12 == v11 )
        {
          if ( skipBody )
          {
            v29 = 0;
            v30 = 0;
            v14 = 0;
          }
          v15 = (boost::shared_ptr<RBX::HttpCache::CacheEntry>::element_type *)operator new[](
                                                                                 v14 + 1060,
                                                                                 (const std::nothrow_t *)&std::nothrow);
          if ( v15 )
          {
            v16 = v15;
            if ( !v14 || v14 == fread(v15->data, 1u, v14, v10) )
            {
              memcpy(v16, &src, 0x424u);
              fclose(v10);
              v20.m_val = 0;
              v20.m_cat = boost::system::system_category();
              v17 = time(0);
              boost::filesystem::detail::last_write_time((const boost::filesystem::path *)v22, v17, &v20);
              a1->px = v16;
              a1->pn.pi_ = 0;
              v18 = (boost::detail::sp_counted_base *)operator new(0x20u);
              *(_QWORD *)&v18->use_count_ = 0x100000001LL;
              v18->_vptr$sp_counted_base = (int (**)(void))&off_28AF408;
              v18[1]._vptr$sp_counted_base = (int (**)(void))v16;
              *(_QWORD *)&v18[1].use_count_ = RBX::HttpCache::ceDeleter;
              a1->pn.pi_ = v18;
              if ( (v22[0] & 1) == 0 )
                return a1;
              goto LABEL_46;
            }
            operator delete[](v16);
          }
        }
      }
    }
  }
  fclose(v10);
LABEL_45:
  *a1 = 0;
  if ( (v22[0] & 1) != 0 )
LABEL_46:
    operator delete(v23);
  return a1;
}


// Address: 0x1375830 | Name: _ZN3RBX9HttpCache10CacheEntry11writeToFileERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKNS0_6HeaderERKNS0_4DataESG_
bool __fastcall RBX::HttpCache::CacheEntry::writeToFile(
        const std::string *filename,
        const RBX::HttpCache::Header *header,
        const RBX::HttpCache::Data *responseHeaders,
        const RBX::HttpCache::Data *responseBody)
{
  bool v6; // bl
  size_t bytes; // r14
  size_t v9; // rbp
  char *v10; // rax
  char *v11; // r12
  volatile signed __int32 *v12; // rax
  unsigned __int64 v13; // rdx
  volatile signed __int32 *v14; // rbp
  char *v15; // [rsp+0h] [rbp-48h] BYREF
  volatile signed __int32 *v16; // [rsp+8h] [rbp-40h]
  std::string *v17; // [rsp+10h] [rbp-38h]

  if ( RBX::HttpClient_defaultClientDisabled() )
    return 0;
  if ( stru_2A1C130.value )
  {
    v17 = filename;
    bytes = responseHeaders->bytes;
    v9 = responseBody->bytes;
    v10 = (char *)operator new[](bytes + v9 + 1060, (const std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      v11 = v10;
      memcpy(v10 + 1060, responseHeaders->underlying, bytes);
      memcpy(&v11[bytes + 1060], responseBody->underlying, v9);
      memcpy(v11, header, 0x424u);
      v15 = v11;
      v12 = (volatile signed __int32 *)operator new(0x20u);
      *((_QWORD *)v12 + 1) = 0x100000001LL;
      *(_QWORD *)v12 = &off_28AF408;
      *((_QWORD *)v12 + 2) = v11;
      *((_QWORD *)v12 + 3) = RBX::HttpCache::ceDeleter;
      v16 = v12;
      RBX::HttpClient_updateCacheAsyncWriter(
        (const boost::mutex::scoped_lock *)v17,
        (boost::shared_ptr<RBX::HttpCache::CacheEntry>)__PAIR128__(v13, &v15));
      v14 = v16;
      v6 = 1;
      if ( v16 && !_InterlockedSub(v16 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
      return v6;
    }
    return 0;
  }
  return RBX::HttpCache::writeToFileImpl(filename, header, responseHeaders, responseBody);
}


// Address: 0x1375a00 | Name: _ZN3RBX9HttpCacheL9ceDeleterEPNS0_10CacheEntryE
void __fastcall RBX::HttpCache::ceDeleter(RBX::HttpCache::CacheEntry *e)
{
  if ( e )
    operator delete[](e);
}


// Address: 0x1375a10 | Name: _ZN3RBX9HttpCache10CacheEntryC2ERKNS0_6HeaderERKNS0_4DataES7_
void __fastcall RBX::HttpCache::CacheEntry::CacheEntry(
        RBX::HttpCache::CacheEntry *this,
        const RBX::HttpCache::Header *cacheHeader,
        const RBX::HttpCache::Data *responseHeaders,
        const RBX::HttpCache::Data *responseBody)
{
  memcpy(this, cacheHeader, 0x424u);
  memcpy(this->data, responseHeaders->underlying, responseHeaders->bytes);
  memcpy(&this->data[responseHeaders->bytes], responseBody->underlying, responseBody->bytes);
}


// Address: 0x1375a60 | Name: _ZN3RBX16HttpPlatformImpl11sanitizeUrlERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::HttpPlatformImpl::sanitizeUrl(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v3; // rax
  unsigned __int8 *v4; // r12
  unsigned __int64 v5; // rax
  unsigned __int8 *v6; // rcx
  unsigned __int64 i; // rbx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rsi
  unsigned __int8 *v11; // rax
  unsigned __int8 v12; // al

  v3 = *a2;
  v4 = a2 + 1;
  if ( (v3 & 1) != 0 )
  {
    v5 = *((_QWORD *)a2 + 1);
    v6 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
  }
  else
  {
    v5 = v3 >> 1;
    v6 = a2 + 1;
  }
  for ( i = 0; i < v5; ++i )
  {
    if ( v6[i] != 32 )
      break;
  }
  v8 = v5 + 10 - i;
  do
  {
    v9 = v5;
    v10 = v8;
    if ( v5 <= i )
      break;
    --v5;
    --v8;
  }
  while ( v6[v9 - 1] == 32 );
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  std::string::reserve(a1, v10);
  for ( ; i < v9; ++i )
  {
    v11 = v4;
    if ( (*a2 & 1) != 0 )
      v11 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
    v12 = v11[i];
    if ( v12 == 32 )
      std::string::append(a1, "%20");
    else
      std::string::push_back(a1, (unsigned int)(char)v12);
  }
  return a1;
}


// Address: 0x1377d20 | Name: _GLOBAL__sub_I_HttpCacheEntry.cpp
void __cdecl GLOBAL__sub_I_HttpCacheEntry_cpp()
{
  qword_2A1C100 = (__int64)boost::system::generic_category();
  qword_2A1C108 = (__int64)boost::system::generic_category();
  qword_2A1C110 = (__int64)boost::system::system_category();
  stru_2A1C118.value = 0;
  stru_2A1C118.name = "CleanCacheMoveMutex";
  dword_2A1C128 = FLog::RegisterFlag("CleanCacheMoveMutex", &stru_2A1C118, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C12C = FLog::RegisterInt("HttpCacheRedirectsTimeoutMs", &dword_285BE28, FastVarType::FASTVARTYPE_STATIC);
  stru_2A1C130.value = 0;
  stru_2A1C130.name = "HttpCacheAsync";
  dword_2A1C140 = FLog::RegisterFlag("HttpCacheAsync", &stru_2A1C130, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C144 = FLog::RegisterInt(
                    "HttpCacheAsyncWriterMaxPendingSize",
                    &dword_285BE40,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C14C = FLog::RegisterInt(
                    "HttpCacheRefreshHundredthsPercent",
                    &dword_2A1C148,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A1C154 = FLog::RegisterInt("HttpCacheCheckVersion", &dword_2A1C150, FastVarType::FASTVARTYPE_DYNAMIC);
  boost::mutex::mutex(&stru_2A1C158);
  __cxa_atexit((void (*)(void *))boost::mutex::~mutex, &stru_2A1C158, &dso_handle);
}


