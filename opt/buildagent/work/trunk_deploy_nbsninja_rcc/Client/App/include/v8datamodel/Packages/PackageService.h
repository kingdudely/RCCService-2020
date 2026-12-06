// Address: 0x1035a80 | Name: _ZN3RBX14PackageServiceC2Ev
void __fastcall RBX::PackageService::PackageService(RBX::PackageService *this)
{
  const boost::unordered::detail::false_type *v1; // rax
  __int64 v2; // rcx
  const boost::unordered::detail::false_type *v3; // rdx
  __int64 v4; // rsi
  size_t *v5; // rcx
  const boost::unordered::detail::false_type *v6; // rcx
  __int64 v7; // rax
  const boost::unordered::detail::false_type *v8; // rdx
  __int64 v9; // rsi
  size_t *v10; // rax
  const boost::unordered::detail::false_type *v11; // rcx
  __int64 v12; // rax
  const boost::unordered::detail::false_type *v13; // rdx
  __int64 v14; // rsi
  const boost::unordered::detail::false_type *v15; // rax
  size_t *v16; // rdx
  __int64 v17; // rcx
  const boost::unordered::detail::false_type *v18; // rdx
  __int64 v19; // rsi
  const boost::unordered::detail::false_type *v20; // rcx
  size_t *v21; // rdx
  __int64 v22; // rax
  const boost::unordered::detail::false_type *v23; // rdx
  __int64 v24; // rsi
  size_t *v25; // rax

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_288CFD8;
  this->descriptor = Class_getDescriptorPtr(0);
  this->_vptr$EventSource = (int (**)(void))off_288CE58;
  this->autoUpdateFailureSignal.head.px = 0;
  RBX::ServiceRequestManager::ServiceRequestManager(&this->versionDataRequestManager);
  RBX::ServiceRequestManager::ServiceRequestManager(&this->packageAssetDataRequestManager);
  this->packagePermissionsManager = 0;
  this->pRccModificationManager.__ptr_.__value_ = 0;
  boost::mutex::mutex(&this->updateCheckQueueMutex);
  this->updateCheckQueue.table_.current_ = 0;
  *(_OWORD *)&this->updateCheckQueue.table_.bucket_count_ = 0x10u;
  this->updateCheckQueue.table_.mlf_ = 1.0;
  *(_OWORD *)&this->updateCheckQueue.table_.max_load_ = 0;
  this->packageAssetData.table_.current_ = 0;
  v1 = &stru_495510;
  v2 = 38;
  do
  {
    v3 = v1;
    v4 = v2 + ~(v2 / 2);
    if ( *(_QWORD *)&v1[8 * (v2 / 2)].gap0 >= 0xBu )
      v4 = v2 / 2;
    v1 += 8 * (v2 / 2) + 8;
    if ( *(_QWORD *)&v3[8 * (v2 / 2)].gap0 >= 0xBu )
      v1 = v3;
    v2 = v4;
  }
  while ( v4 );
  v5 = (size_t *)&v1[-8];
  if ( v1 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v5 = (size_t *)v1;
  this->packageAssetData.table_.bucket_count_ = *v5;
  this->packageAssetData.table_.size_ = 0;
  this->packageAssetData.table_.mlf_ = 1.0;
  *(_OWORD *)&this->packageAssetData.table_.max_load_ = 0;
  boost::recursive_mutex::recursive_mutex(&this->versionDataMutex);
  boost::recursive_mutex::recursive_mutex(&this->packageAssetDataMutex);
  this->versionData.table_.current_ = 0;
  v6 = &stru_495510;
  v7 = 38;
  do
  {
    v8 = v6;
    v9 = v7 + ~(v7 / 2);
    if ( *(_QWORD *)&v6[8 * (v7 / 2)].gap0 >= 0xBu )
      v9 = v7 / 2;
    v6 += 8 * (v7 / 2) + 8;
    if ( *(_QWORD *)&v8[8 * (v7 / 2)].gap0 >= 0xBu )
      v6 = v8;
    v7 = v9;
  }
  while ( v9 );
  v10 = (size_t *)&v6[-8];
  if ( v6 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v10 = (size_t *)v6;
  this->versionData.table_.bucket_count_ = *v10;
  this->versionData.table_.size_ = 0;
  this->versionData.table_.mlf_ = 1.0;
  *(_OWORD *)&this->versionData.table_.max_load_ = 0;
  boost::mutex::mutex(&this->autoUpdateVectorMutex);
  this->packageHashData.table_.current_ = 0;
  v11 = &stru_495510;
  v12 = 38;
  do
  {
    v13 = v11;
    v14 = v12 + ~(v12 / 2);
    if ( *(_QWORD *)&v11[8 * (v12 / 2)].gap0 >= 0xBu )
      v14 = v12 / 2;
    v11 += 8 * (v12 / 2) + 8;
    if ( *(_QWORD *)&v13[8 * (v12 / 2)].gap0 >= 0xBu )
      v11 = v13;
    v12 = v14;
  }
  while ( v14 );
  v15 = &stru_495510;
  v16 = (size_t *)&v11[-8];
  if ( v11 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0"
                                                            "_5list1INS0_5valueIPS5_EEEEEE" )
    v16 = (size_t *)v11;
  this->packageHashData.table_.bucket_count_ = *v16;
  this->packageHashData.table_.size_ = 0;
  this->packageHashData.table_.mlf_ = 1.0;
  *(_OWORD *)&this->packageHashData.table_.max_load_ = 0;
  this->packageHashDataRequestQueue.table_.current_ = 0;
  v17 = 38;
  do
  {
    v18 = v15;
    v19 = v17 + ~(v17 / 2);
    if ( *(_QWORD *)&v15[8 * (v17 / 2)].gap0 >= 0xBu )
      v19 = v17 / 2;
    v15 += 8 * (v17 / 2) + 8;
    if ( *(_QWORD *)&v18[8 * (v17 / 2)].gap0 >= 0xBu )
      v15 = v18;
    v17 = v19;
  }
  while ( v19 );
  v20 = &stru_495510;
  v21 = (size_t *)&v15[-8];
  if ( v15 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0"
                                                            "_5list1INS0_5valueIPS5_EEEEEE" )
    v21 = (size_t *)v15;
  this->packageHashDataRequestQueue.table_.bucket_count_ = *v21;
  this->packageHashDataRequestQueue.table_.size_ = 0;
  this->packageHashDataRequestQueue.table_.mlf_ = 1.0;
  *(_OWORD *)&this->packageHashDataRequestQueue.table_.max_load_ = 0;
  this->blockingPackageAssetDataFutures.table_.current_ = 0;
  v22 = 38;
  do
  {
    v23 = v20;
    v24 = v22 + ~(v22 / 2);
    if ( *(_QWORD *)&v20[8 * (v22 / 2)].gap0 >= 0xBu )
      v24 = v22 / 2;
    v20 += 8 * (v22 / 2) + 8;
    if ( *(_QWORD *)&v23[8 * (v22 / 2)].gap0 >= 0xBu )
      v20 = v23;
    v22 = v24;
  }
  while ( v24 );
  v25 = (size_t *)&v20[-8];
  if ( v20 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0"
                                                            "_5list1INS0_5valueIPS5_EEEEEE" )
    v25 = (size_t *)v20;
  this->blockingPackageAssetDataFutures.table_.bucket_count_ = *v25;
  this->blockingPackageAssetDataFutures.table_.size_ = 0;
  this->blockingPackageAssetDataFutures.table_.mlf_ = 1.0;
  *(_OWORD *)&this->blockingPackageAssetDataFutures.table_.max_load_ = 0;
  *(_OWORD *)&this->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_ = 0;
  this->versionDataIsUpdating.__tree_.__begin_node_ = &this->versionDataIsUpdating.__tree_.__pair1_.__value_;
}


// Address: 0x1036360 | Name: _ZN3RBX14PackageServiceD2Ev
void __fastcall RBX::PackageService::~PackageService(RBX::PackageService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,std::vector<long> > >,long,std::vector<long>,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket *next; // rbx
  boost::unordered::detail::ptr_bucket *v5; // rdi
  RBX::RCCPackageModificationManager *value; // rbx
  boost::detail::sp_counted_base *pi; // rbx

  this->_vptr$EventSource = (int (**)(void))off_288CE58;
  std::__tree<long>::destroy(
    &this->versionDataIsUpdating.__tree_,
    (std::__tree<long>::__node_pointer)this->versionDataIsUpdating.__tree_.__pair1_.__value_.__left_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_future<void>>>,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long>>>::~table(&this->blockingPackageAssetDataFutures.table_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>>>>,long,boost::unordered::unordered_map<long,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,boost::unordered::unordered_set<boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>,std::allocator<boost::shared_ptr<RBX::PackageLink>>>>>>,boost::hash<long>,std::equal_to<long>>>::~table(&this->packageHashDataRequestQueue.table_);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,long,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,long>>>>>,long,boost::unordered::unordered_map<long,long,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,long>>>,boost::hash<long>,std::equal_to<long>>>::~table(&this->packageHashData.table_);
  while ( pthread_mutex_destroy(&this->autoUpdateVectorMutex.m) == 4 )
    ;
  buckets = this->versionData.table_.buckets_;
  if ( buckets )
  {
    if ( this->versionData.table_.size_ )
    {
      bucket_count = this->versionData.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        v5 = next[3].next_;
        if ( v5 )
        {
          next[4].next_ = v5;
          operator delete(v5);
        }
        operator delete(next);
        --this->versionData.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->versionData.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->versionData.table_.max_load_ = 0;
  }
  pthread_mutex_destroy(&this->packageAssetDataMutex.m);
  pthread_mutex_destroy(&this->versionDataMutex.m);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_ptr<RBX::PackageService::PackageAssetData>>>,long,boost::shared_ptr<RBX::PackageService::PackageAssetData>,boost::hash<long>,std::equal_to<long>>>::~table(&this->packageAssetData.table_);
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<boost::shared_ptr<RBX::PackageLink>>,boost::shared_ptr<RBX::PackageLink>,boost::hash<boost::shared_ptr<RBX::PackageLink>>,std::equal_to<boost::shared_ptr<RBX::PackageLink>>>>::~table(&this->updateCheckQueue.table_);
  while ( pthread_mutex_destroy(&this->updateCheckQueueMutex.m) == 4 )
    ;
  value = this->pRccModificationManager.__ptr_.__value_;
  this->pRccModificationManager.__ptr_.__value_ = 0;
  if ( value )
  {
    RBX::RCCPackageModificationManager::~RCCPackageModificationManager(value);
    operator delete(value);
  }
  pi = this->packagePermissionsManager.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::ServiceRequestManager::~ServiceRequestManager(&this->packageAssetDataRequestManager);
  RBX::ServiceRequestManager::~ServiceRequestManager(&this->versionDataRequestManager);
  rbx::signals::signal_base::~signal_base(&this->autoUpdateFailureSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1036520 | Name: _ZN3RBX14PackageServiceD0Ev
void __fastcall RBX::PackageService::~PackageService(RBX::PackageService *this)
{
  RBX::PackageService::~PackageService(this);
  operator delete(this);
}


