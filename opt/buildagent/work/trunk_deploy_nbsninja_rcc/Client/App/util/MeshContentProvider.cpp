// Address: 0x1304d90 | Name: _ZN3RBX19MeshContentProvider20getContentMemoryDataEv
_OWORD *__fastcall RBX::MeshContentProvider::getContentMemoryData(_OWORD *a1, RBX::MeshContentProvider *this)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // r13
  int v3; // ebp
  _QWORD *v4; // r12
  __int64 v5; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,unsigned long> >,std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v10[2]; // [rsp+0h] [rbp-88h]
  boost::unordered::unordered_map<std::string,unsigned long,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,unsigned long> > > v11; // [rsp+10h] [rbp-78h] BYREF
  __m128i v12[4]; // [rsp+40h] [rbp-48h] BYREF

  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::memSizePerEntry(
    &v11,
    this->lruCache.px);
  if ( v11.table_.size_ )
  {
    next = v11.table_.buckets_[v11.table_.bucket_count_].next_;
    if ( next )
    {
      v12[0] = _mm_unpacklo_epi64(
                 (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::construct_func,
                 (__m128i)(unsigned __int64)rbx::implementation::typed_holder<int>::moveConstruct_func);
      do
      {
        v3 = (int)next[5].next_;
        v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
               v10[0],
               &next[2]);
        v4[3] = RBX::Reflection::Type::getSingleton<int>();
        if ( !(_BYTE)byte_29F1EC8 && __cxa_guard_acquire(&byte_29F1EC8) )
        {
          *(__m128i *)&xmmword_29F1EB0 = _mm_load_si128(v12);
          qword_29F1EC0 = (__int64)rbx::implementation::typed_holder<int>::destruct_func;
          __cxa_guard_release(&byte_29F1EC8);
        }
        v5 = v4[4];
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v5 == &xmmword_29F1EB0 )
        {
          *((_DWORD *)v4 + 10) = v3;
        }
        else
        {
          if ( v5 )
          {
            (*(void (__fastcall **)(_QWORD *))(v5 + 16))(v4 + 5);
            v4[4] = 0;
          }
          *((_DWORD *)v4 + 10) = v3;
          v4[4] = &xmmword_29F1EB0;
        }
        next = next->next_;
      }
      while ( next );
    }
  }
  *a1 = *(_OWORD *)v10;
  buckets = v11.table_.buckets_;
  if ( v11.table_.buckets_ )
  {
    if ( v11.table_.size_ )
    {
      bucket_count = v11.table_.bucket_count_;
      v8 = v11.table_.buckets_[v11.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v8->next_;
        if ( ((__int64)v8[2].next_ & 1) != 0 )
          operator delete(v8[4].next_);
        operator delete(v8);
        --v11.table_.size_;
        v8 = buckets[bucket_count].next_;
      }
      while ( v8 );
      buckets = v11.table_.buckets_;
    }
    operator delete(buckets);
  }
  return a1;
}


// Address: 0x1305030 | Name: _ZN3RBX19MeshContentProviderC2Ev
void __fastcall RBX::MeshContentProvider::MeshContentProvider(RBX::MeshContentProvider *this)
{
  void *v1[5]; // [rsp+0h] [rbp-28h] BYREF

  RBX::CacheableContentProvider::CacheableContentProvider(
    this,
    RBX::CacheSizeEnforceMethod::CACHE_ENFORCE_MEMORY_SIZE,
    0x6000000u,
    dword_2AB7F30);
  this->_vptr$EventSource = (int (**)(void))&off_28A7828;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_28A7988;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A75F0;
  this->_vptr$HeartbeatInstance = (int (**)(void))&off_28A7750;
  strcpy((char *)&v1[2] + 1, "der");
  BYTE5(v1[2]) = 0;
  HIWORD(v1[2]) = 0;
  strcpy((char *)v1, "&MeshContentProv");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1305100 | Name: j__ZN3RBX24CacheableContentProviderD2Ev
// attributes: thunk
void __fastcall RBX::CacheableContentProvider::~CacheableContentProvider(RBX::MeshContentProvider *this)
{
  _ZN3RBX24CacheableContentProviderD2Ev(this);
}


// Address: 0x1305110 | Name: _ZThn136_N3RBX19MeshContentProviderD1Ev
void __fastcall `non-virtual thunk to'RBX::MeshContentProvider::~MeshContentProvider(RBX::MeshContentProvider *this)
{
  RBX::CacheableContentProvider::~CacheableContentProvider((RBX::MeshContentProvider *)((char *)this - 136));
}


// Address: 0x1305120 | Name: _ZN3RBX19MeshContentProviderD0Ev
void __fastcall RBX::MeshContentProvider::~MeshContentProvider(RBX::MeshContentProvider *this)
{
  RBX::CacheableContentProvider::~CacheableContentProvider(this);
  operator delete(this);
}


// Address: 0x1305140 | Name: _ZThn136_N3RBX19MeshContentProviderD0Ev
void __fastcall `non-virtual thunk to'RBX::MeshContentProvider::~MeshContentProvider(RBX::MeshContentProvider *this)
{
  RBX::CacheableContentProvider::~CacheableContentProvider((RBX::MeshContentProvider *)((char *)this - 136));
  operator delete((char *)this - 136);
}


// Address: 0x1305160 | Name: _ZN3RBX19MeshContentProvider11ProcessTaskERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrIS8_EE
__int64 __fastcall RBX::MeshContentProvider::ProcessTask(
        RBX::MeshContentProvider *this,
        const std::string *id,
        boost::shared_ptr<const std::string > data)
{
  const std::string **px; // r13
  RBX::CacheableContentProvider::CachedItem *v5; // r12
  RBX::HttpRequestResult v6; // ecx
  boost::detail::sp_counted_base *pi; // rbx
  const std::string *v8; // rsi
  boost::shared_ptr<RBX::FileMeshData> FileMesh; // rax
  boost::shared_ptr<void> v10; // xmm0
  boost::detail::sp_counted_base *v11; // rbx
  volatile signed __int32 *v12; // rbx
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *v13; // rax
  volatile signed __int32 *v14; // rbx
  boost::detail::sp_counted_base *v15; // rbx
  const char *v16; // rdx
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> v18; // [rsp+0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *v19; // [rsp+10h] [rbp-68h] BYREF
  boost::detail::sp_counted_base *v20; // [rsp+18h] [rbp-60h]
  boost::shared_ptr<void> v21; // [rsp+20h] [rbp-58h]
  boost::shared_ptr<void> dataa; // [rsp+30h] [rbp-48h] BYREF

  if ( *(_QWORD *)data.px )
  {
    px = (const std::string **)data.px;
    v5 = (RBX::CacheableContentProvider::CachedItem *)operator new(0x20u);
    dataa = 0;
    RBX::CacheableContentProvider::CachedItem::CachedItem(v5, (boost::shared_ptr<void>)(unsigned __int64)&dataa, v6);
    boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::shared_ptr<RBX::CacheableContentProvider::CachedItem>(
      &v18,
      v5);
    pi = dataa.pn.pi_;
    if ( dataa.pn.pi_ )
    {
      if ( !_InterlockedSub(&dataa.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v8 = *px;
    FileMesh = RBX::ReadFileMesh(*px);
    v10 = v21;
    v21 = 0;
    v11 = v18.px->data.pn.pi_;
    v18.px->data = v10;
    if ( v11 )
    {
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const std::string *, boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base
         + 2))(
          v11,
          v8,
          FileMesh.pn.pi_);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    v12 = (volatile signed __int32 *)v21.pn.pi_;
    if ( v21.pn.pi_ )
    {
      if ( !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const std::string *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
          v12,
          v8,
          FileMesh.pn.pi_);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    v13 = v18.px;
    v18.px->requestResult = RBX::HttpRequestResult::Http_Succeeded;
    v19 = v13;
    v20 = v18.pn.pi_;
    if ( v18.pn.pi_ )
      _InterlockedAdd(&v18.pn.pi_->use_count_, 1u);
    (*((void (__fastcall **)(RBX::MeshContentProvider *, const std::string *, boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type **))this->_vptr$EventSource
     + 41))(
      this,
      id,
      &v19);
    v14 = (volatile signed __int32 *)v20;
    if ( v20 )
    {
      if ( !_InterlockedSub(&v20->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
        if ( !_InterlockedSub(v14 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
      }
    }
    _InterlockedSub(&this->pendingRequests.v, 1u);
    v15 = v18.pn.pi_;
    if ( v18.pn.pi_ )
    {
      if ( !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 2))(v15);
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v15->_vptr$sp_counted_base + 3))(v15);
      }
    }
  }
  else
  {
    if ( (*(_BYTE *)id & 1) != 0 )
      v16 = (const char *)*((_QWORD *)id + 2);
    else
      v16 = (char *)id + 1;
    RBX::StandardOut::printf(MESSAGE_ERROR, "MeshContentProvider failed to process %s because 'could not fetch'", v16);
    RBX::CacheableContentProvider::markContentFailed(this, id);
  }
  return 1;
}


// Address: 0x1305420 | Name: _ZN3RBX19MeshContentProvider13updateContentERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_24CacheableContentProvider10CachedItemEEE
void __fastcall RBX::MeshContentProvider::updateContent(
        RBX::MeshContentProvider *this,
        const std::string *id,
        boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> mesh)
{
  boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>::element_type *px; // r12
  const RBX::FileMeshData *v4; // rbx
  volatile signed __int32 *v5; // r14
  bool hasLODs; // al
  RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> > *v7; // r13
  __int64 v8; // rbp
  uint32_t LOD; // eax

  px = mesh.px;
  v4 = *(const RBX::FileMeshData **)(*(_QWORD *)mesh.px + 8LL);
  if ( v4 )
  {
    v5 = *(volatile signed __int32 **)(*(_QWORD *)mesh.px + 16LL);
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    if ( stru_2AB7F38.value )
    {
      RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
        this->lruCache.px,
        id,
        (const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *)mesh.px,
        *((_QWORD *)v4 + 10)
      + *((_QWORD *)v4 + 1)
      + *((_QWORD *)v4 + 4)
      - *((_QWORD *)v4 + 3)
      - *(_QWORD *)v4
      - *((_QWORD *)v4 + 9));
    }
    else
    {
      hasLODs = RBX::hasLODs(v4);
      v7 = this->lruCache.px;
      if ( hasLODs )
      {
        v8 = *(unsigned int *)(*((_QWORD *)v4 + 9) + 4LL);
        LOD = RBX::nVertsInFirstLOD(v4);
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
          v7,
          id,
          (const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *)px,
          12 * v8 + 40LL * LOD);
      }
      else
      {
        RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
          v7,
          id,
          (const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *)px,
          *((_QWORD *)v4 + 1) + *((_QWORD *)v4 + 4) - *((_QWORD *)v4 + 3) - *(_QWORD *)v4);
      }
    }
    if ( v5 && !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  else
  {
    RBX::ConcurrentControlledLRUCache<std::string,boost::shared_ptr<RBX::CacheableContentProvider::CachedItem>>::insert(
      this->lruCache.px,
      id,
      (const boost::shared_ptr<RBX::CacheableContentProvider::CachedItem> *)mesh.px,
      0);
  }
}


// Address: 0x13055a0 | Name: _Z22Class_getDescriptorPtrPN3RBX19MeshContentProviderE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MeshContentProvider *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A14CC8;
  if ( !qword_2A14CC8 )
  {
    if ( !(_BYTE)byte_2A15008 )
    {
      if ( __cxa_guard_acquire(&byte_2A15008) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 17;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A14CD0,
          DescriptorPtr,
          "MeshContentProvider",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A14CD0, &dso_handle);
        __cxa_guard_release(&byte_2A15008);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A14CD0;
    qword_2A14CC8 = (RBX::Reflection::ClassDescriptor *)&unk_2A14CD0;
  }
  return result;
}


// Address: 0x1305690 | Name: _Z16Class_getNamePtrPN3RBX19MeshContentProviderE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MeshContentProvider *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A15010;
  if ( !qword_2A15010 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A15010 = result;
  }
  return result;
}


// Address: 0x13059e0 | Name: _GLOBAL__sub_I_MeshContentProvider.cpp
void __cdecl GLOBAL__sub_I_MeshContentProvider_cpp()
{
  RBX::MeshContentProvider *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::Descriptor::Attributes v2; // 0:r8.1,8:r9.8

  qword_2A14C38 = (__int64)boost::system::generic_category();
  qword_2A14C40 = (__int64)boost::system::generic_category();
  qword_2A14C48 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2.isDeprecated = 0;
  v2.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A14C50,
    DescriptorPtr,
    (const char *)&stru_435F60.weak_this_.px + 6,
    RBX::Security::Permissions::RobloxScript,
    v2);
  qword_2A14C50[0] = &off_28A77B8;
  xmmword_2A14CB8 = (unsigned __int64)RBX::MeshContentProvider::getContentMemoryData;
  qword_2A14C90 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A14C50, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


