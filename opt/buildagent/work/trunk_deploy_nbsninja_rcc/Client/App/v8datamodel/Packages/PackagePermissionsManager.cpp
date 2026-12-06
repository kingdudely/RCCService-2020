// Address: 0x1b3fc50 | Name: _ZN3RBX25PackagePermissionsManager42removePackagePermissionsDataRequestFromMapEl
void __fastcall RBX::PackagePermissionsManager::removePackagePermissionsDataRequestFromMap(
        RBX::PackagePermissionsManager *this,
        int64_t packageAssetId)
{
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rdi
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-28h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > >::key_type k[3]; // [rsp+10h] [rbp-18h] BYREF

  k[0] = packageAssetId;
  mutex.m = &this->packagePermissionsDataRequestsMutex;
  mutex.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
  bucket_count = this->packagePermissionsDataRequestsMap.table_.bucket_count_;
  if ( !this->packagePermissionsDataRequestsMap.table_.size_ )
    goto LABEL_10;
  next = this->packagePermissionsDataRequestsMap.table_.buckets_[packageAssetId % bucket_count].next_;
  if ( !next )
    goto LABEL_10;
  p_next = &next->next_->next_;
  if ( !next->next_ )
    goto LABEL_10;
  while ( p_next[1] != packageAssetId )
  {
    if ( p_next[1] % bucket_count != packageAssetId % bucket_count )
      goto LABEL_10;
LABEL_5:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      goto LABEL_10;
  }
  if ( p_next[2] != packageAssetId )
    goto LABEL_5;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_future<void>>>,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long>>>::erase_key(
    &this->packagePermissionsDataRequestsMap.table_,
    k);
LABEL_10:
  if ( mutex.is_locked )
    pthread_mutex_unlock(&mutex.m->m);
}


// Address: 0x1b3fd30 | Name: _ZN3RBX25PackagePermissionsManager18getPermissionsDataEl
RBX::PackagePermissionData *__fastcall RBX::PackagePermissionsManager::getPermissionsData(
        RBX::PackagePermissionData *__return_ptr retstr,
        RBX::PackagePermissionsManager *this,
        RBX::PackagePermissionsManager::PackageAssetId packageAssetId)
{
  size_t v5; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rbx
  size_t bucket_count; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rsi
  boost::shared_ptr<boost::detail::shared_state<void> >::element_type *px; // r12
  volatile signed __int32 *pi; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > >::value_type *v14; // rax
  boost::unique_lock<boost::recursive_mutex> v15; // [rsp+8h] [rbp-40h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > >::key_type k[6]; // [rsp+18h] [rbp-30h] BYREF

  k[0] = packageAssetId;
  if ( !stru_2A81750.value )
  {
    v15.m = &this->packagePermissionsDataRequestsMutex;
    v15.is_locked = 0;
    boost::unique_lock<boost::recursive_mutex>::lock(&v15);
    bucket_count = this->packagePermissionsDataRequestsMap.table_.bucket_count_;
    if ( this->packagePermissionsDataRequestsMap.table_.size_
      && (next = this->packagePermissionsDataRequestsMap.table_.buckets_[k[0] % bucket_count].next_) != 0
      && (p_next = &next->next_->next_) != 0 )
    {
      px = 0;
      do
      {
        if ( p_next[1] == k[0] )
        {
          if ( k[0] == p_next[2] )
          {
            v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_future<void>>>,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long>>>::operator[](
                    &this->packagePermissionsDataRequestsMap.table_,
                    k);
            px = v14->second.future_.px;
            pi = (volatile signed __int32 *)v14->second.future_.pn.pi_;
            if ( pi )
              _InterlockedAdd(pi + 2, 1u);
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_future<void>>>,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long>>>::erase_key(
              &this->packagePermissionsDataRequestsMap.table_,
              k);
            goto LABEL_25;
          }
        }
        else if ( p_next[1] % bucket_count != k[0] % bucket_count )
        {
          break;
        }
        p_next = (_QWORD *)*p_next;
      }
      while ( p_next );
      pi = 0;
      if ( v15.is_locked )
        goto LABEL_26;
    }
    else
    {
      px = 0;
      pi = 0;
LABEL_25:
      if ( v15.is_locked )
LABEL_26:
        pthread_mutex_unlock(&v15.m->m);
    }
    if ( px )
      (*((void (__fastcall **)(boost::shared_ptr<boost::detail::shared_state<void> >::element_type *))px->_vptr$shared_state_base
       + 6))(px);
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
  v15.m = &this->permissionsDataMutex;
  v15.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v15);
  v5 = this->permissionsDataMap.table_.bucket_count_;
  if ( !this->permissionsDataMap.table_.size_
    || (v6 = this->permissionsDataMap.table_.buckets_[k[0] % v5].next_) == 0
    || (v7 = v6->next_) == 0 )
  {
LABEL_10:
    *(__m128i *)&retstr->highestPermission = _mm_slli_si128((__m128i)0xFFFFFFFFFFFFFFFFLL, 8);
    retstr->updateTime = 0;
    if ( v15.is_locked )
      goto LABEL_11;
    return retstr;
  }
  while ( 1 )
  {
    if ( v7[1].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)k[0] )
    {
      if ( (size_t)v7[1].next_ % v5 != k[0] % v5 )
        goto LABEL_10;
      goto LABEL_9;
    }
    if ( (boost::unordered::detail::ptr_bucket::link_pointer)k[0] == v7[2].next_ )
      break;
LABEL_9:
    v7 = v7->next_;
    if ( !v7 )
      goto LABEL_10;
  }
  retstr->updateTime = (time_t)v7[5].next_;
  *(__m128i *)&retstr->highestPermission = _mm_loadu_si128((const __m128i *)&v7[3]);
  if ( !v15.is_locked )
    return retstr;
LABEL_11:
  pthread_mutex_unlock(&v15.m->m);
  return retstr;
}


// Address: 0x1b3ffe0 | Name: _ZN3RBX25PackagePermissionsManagerC2EN5boost8weak_ptrINS_9DataModelEEE
void __fastcall RBX::PackagePermissionsManager::PackagePermissionsManager(
        RBX::PackagePermissionsManager *this,
        boost::weak_ptr<RBX::DataModel> weakDataModel)
{
  boost::weak_ptr<RBX::DataModel>::element_type *px; // r15
  const boost::unordered::detail::false_type *v3; // rax
  __int64 v4; // rcx
  const boost::unordered::detail::false_type *v5; // rdx
  __int64 v6; // rsi
  size_t *v7; // rcx
  boost::detail::sp_counted_base *v8; // rax
  const boost::unordered::detail::false_type *v9; // rcx
  __int64 v10; // rax
  const boost::unordered::detail::false_type *v11; // rdx
  __int64 v12; // rsi
  size_t *v13; // rax

  px = weakDataModel.px;
  this->boost::enable_shared_from_this<RBX::PackagePermissionsManager> = 0;
  boost::recursive_mutex::recursive_mutex(&this->permissionsDataMutex);
  this->permissionsDataMap.table_.current_ = 0;
  v3 = &stru_495510;
  v4 = 38;
  do
  {
    v5 = v3;
    v6 = v4 + ~(v4 / 2);
    if ( *(_QWORD *)&v3[8 * (v4 / 2)].gap0 >= 0xBu )
      v6 = v4 / 2;
    v3 += 8 * (v4 / 2) + 8;
    if ( *(_QWORD *)&v5[8 * (v4 / 2)].gap0 >= 0xBu )
      v3 = v5;
    v4 = v6;
  }
  while ( v6 );
  v7 = (size_t *)&v3[-8];
  if ( v3 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v7 = (size_t *)v3;
  this->permissionsDataMap.table_.bucket_count_ = *v7;
  this->permissionsDataMap.table_.size_ = 0;
  this->permissionsDataMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->permissionsDataMap.table_.max_load_ = 0;
  this->weakDataModel.px = *(boost::weak_ptr<RBX::DataModel>::element_type **)px;
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
  this->weakDataModel.pn.pi_ = v8;
  if ( v8 )
    _InterlockedAdd(&v8->weak_count_, 1u);
  RBX::ServiceRequestManager::ServiceRequestManager(&this->requestManager);
  boost::recursive_mutex::recursive_mutex(&this->packagePermissionsDataRequestsMutex);
  this->packagePermissionsDataRequestsMap.table_.current_ = 0;
  v9 = &stru_495510;
  v10 = 38;
  do
  {
    v11 = v9;
    v12 = v10 + ~(v10 / 2);
    if ( *(_QWORD *)&v9[8 * (v10 / 2)].gap0 >= 0xBu )
      v12 = v10 / 2;
    v9 += 8 * (v10 / 2) + 8;
    if ( *(_QWORD *)&v11[8 * (v10 / 2)].gap0 >= 0xBu )
      v9 = v11;
    v10 = v12;
  }
  while ( v12 );
  v13 = (size_t *)&v9[-8];
  if ( v9 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v13 = (size_t *)v9;
  this->packagePermissionsDataRequestsMap.table_.bucket_count_ = *v13;
  this->packagePermissionsDataRequestsMap.table_.size_ = 0;
  this->packagePermissionsDataRequestsMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->packagePermissionsDataRequestsMap.table_.max_load_ = 0;
}


// Address: 0x1b40220 | Name: _ZN3RBX25PackagePermissionsManager20packageHasPermissionEllNS_21PackagePermissionTypeE
bool __fastcall RBX::PackagePermissionsManager::packageHasPermission(
        RBX::PackagePermissionsManager *this,
        RBX::PackagePermissionsManager::PackageAssetId packageAssetId,
        RBX::PackagePermissionsManager::PackageVersionId packageVersionId,
        RBX::PackagePermissionType permissionType)
{
  RBX::PackagePermissionType v5; // r14d
  __int64 v6; // r12
  RBX::PackagePermissionType v8; // eax
  std::function<void (long)> callback; // [rsp+0h] [rbp-B8h] BYREF
  std::function<void (long)> *v10; // [rsp+40h] [rbp-78h]
  char v11; // [rsp+50h] [rbp-68h] BYREF
  char *v12; // [rsp+70h] [rbp-48h]
  unsigned __int64 v13; // [rsp+80h] [rbp-38h]

  v13 = __readfsqword(0x28u);
  *(_QWORD *)callback.__buf_.__lx = packageVersionId;
  if ( stru_2A81750.value )
  {
    v12 = 0;
    RBX::PackagePermissionsManager::retrievePackagePermissionsData(this, packageAssetId, callback);
    if ( &v11 == v12 )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v12 + 32LL))(v12);
    }
    else if ( v12 )
    {
      (*(void (**)(void))(*(_QWORD *)v12 + 40LL))();
    }
    RBX::PackagePermissionsManager::getPermissionsData(
      (RBX::PackagePermissionData *)&callback.__buf_.__lx[8],
      this,
      packageAssetId);
    v5 = *(_DWORD *)&callback.__buf_.__lx[8];
    v6 = *(_QWORD *)&callback.__buf_.__lx[16];
    if ( *(_DWORD *)&callback.__buf_.__lx[8] != 5 )
      goto LABEL_12;
    return 1;
  }
  RBX::PackagePermissionsManager::getPermissionsData(
    (RBX::PackagePermissionData *)&callback.__buf_.__lx[8],
    this,
    packageAssetId);
  v5 = *(_DWORD *)&callback.__buf_.__lx[8];
  v6 = *(_QWORD *)&callback.__buf_.__lx[16];
  v10 = 0;
  RBX::PackagePermissionsManager::retrievePackagePermissionsData(this, packageAssetId, callback);
  if ( &callback.__f_ != (std::function<void (long)>::__base **)v10 )
  {
    if ( v10 )
      (*(void (**)(void))(*(_QWORD *)v10->__buf_.__lx + 40LL))();
    if ( v5 != RBX::PackagePermissionType::Own )
      goto LABEL_12;
    return 1;
  }
  (*(void (__fastcall **)(std::function<void (long)> *))(*(_QWORD *)v10->__buf_.__lx + 32LL))(v10);
  if ( v5 == RBX::PackagePermissionType::Own )
    return 1;
LABEL_12:
  v8 = RBX::PackagePermissionType::Revoked;
  if ( permissionType != RBX::PackagePermissionType::UseView )
    v8 = permissionType;
  return v5 >= v8 && v6 >= *(_QWORD *)callback.__buf_.__lx;
}


// Address: 0x1b403c0 | Name: _ZN3RBX25PackagePermissionsManager30retrievePackagePermissionsDataElNSt3__18functionIFvlEEE
void __fastcall RBX::PackagePermissionsManager::retrievePackagePermissionsData(
        RBX::PackagePermissionsManager *this,
        unsigned __int64 packageAssetId,
        __int64 a3)
{
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rbx
  size_t v8; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rax
  _QWORD *p_next; // rdi
  volatile signed __int32 *v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > >::emplace_return v12; // rax
  volatile signed __int32 *v13; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v15; // rbx
  boost::weak_ptr<RBX::PackagePermissionsManager>::element_type *px; // r13
  boost::detail::sp_counted_base *v17; // rbx
  boost::promise<void> *v18; // r12
  volatile signed __int32 *v19; // r14
  _QWORD *v20; // rax
  boost::weak_ptr<RBX::PackagePermissionsManager>::element_type *v21; // r12
  boost::promise<void> *v22; // r13
  volatile signed __int32 *v23; // rbp
  _QWORD *v24; // rax
  signed __int32 v25; // et0
  __int64 v26; // r12
  void (__fastcall *v27)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v28)(_QWORD *, _QWORD *, __int64); // rax
  bool v29; // al
  RBX::PackagePermissionsManager *v30; // rbp
  __int64 v31; // rdi
  volatile signed __int32 *v32; // rbx
  time_t v33; // rax
  _BYTE mutex[64]; // [rsp+0h] [rbp-118h] BYREF
  boost::promise<void> *v35; // [rsp+40h] [rbp-D8h]
  volatile signed __int32 *v36; // [rsp+48h] [rbp-D0h]
  unsigned __int64 v37; // [rsp+50h] [rbp-C8h]
  _QWORD v38[3]; // [rsp+58h] [rbp-C0h] BYREF
  unsigned __int64 v39; // [rsp+70h] [rbp-A8h]
  _QWORD v40[3]; // [rsp+78h] [rbp-A0h] BYREF
  unsigned __int64 v41; // [rsp+90h] [rbp-88h]
  boost::shared_future<void> other; // [rsp+98h] [rbp-80h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-70h]
  _BYTE v44[32]; // [rsp+B0h] [rbp-68h] BYREF
  _BYTE *v45; // [rsp+D0h] [rbp-48h]
  unsigned __int64 v46; // [rsp+E0h] [rbp-38h]

  v43 = a3;
  v46 = __readfsqword(0x28u);
  *(_QWORD *)&mutex[40] = &this->permissionsDataMutex;
  mutex[48] = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&mutex[40]);
  bucket_count = this->permissionsDataMap.table_.bucket_count_;
  if ( !this->permissionsDataMap.table_.size_ )
    goto LABEL_10;
  next = this->permissionsDataMap.table_.buckets_[packageAssetId % bucket_count].next_;
  if ( !next )
    goto LABEL_10;
  v7 = next->next_;
  if ( !next->next_ )
    goto LABEL_10;
  while ( v7[1].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)packageAssetId )
  {
    if ( (size_t)v7[1].next_ % bucket_count != packageAssetId % bucket_count )
      goto LABEL_10;
LABEL_5:
    v7 = v7->next_;
    if ( !v7 )
      goto LABEL_10;
  }
  if ( v7[2].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)packageAssetId )
    goto LABEL_5;
  if ( LODWORD(v7[3].next_) == 5 || (v33 = time(0), (double)dword_28659B0 > difftime(v33, (time_t)v7[5].next_)) )
  {
    if ( mutex[48] )
      pthread_mutex_unlock(*(pthread_mutex_t **)&mutex[40]);
    return;
  }
LABEL_10:
  if ( mutex[48] )
    pthread_mutex_unlock(*(pthread_mutex_t **)&mutex[40]);
  boost::make_shared<boost::promise<void>>();
  *(_QWORD *)mutex = &this->packagePermissionsDataRequestsMutex;
  mutex[8] = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)mutex);
  v8 = this->packagePermissionsDataRequestsMap.table_.bucket_count_;
  if ( !this->packagePermissionsDataRequestsMap.table_.size_
    || (v9 = this->packagePermissionsDataRequestsMap.table_.buckets_[packageAssetId % v8].next_) == 0
    || (p_next = &v9->next_->next_) == 0 )
  {
LABEL_21:
    boost::promise<void>::get_future(
      (boost::shared_ptr<boost::detail::shared_state<void> >::element_type **)&mutex[16],
      v35);
    v41 = packageAssetId;
    other = *(boost::shared_future<void> *)&mutex[16];
    if ( *(_QWORD *)&mutex[24] )
    {
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&mutex[24] + 8LL), 1u);
      v11 = *(volatile signed __int32 **)&mutex[24];
      *(_OWORD *)&mutex[16] = 0;
      if ( v11 )
      {
        if ( !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
    }
    else
    {
      *(_OWORD *)&mutex[16] = 0;
    }
    *(_QWORD *)&mutex[40] = v41;
    boost::shared_future<void>::shared_future((boost::shared_future<void> *)&mutex[48], &other);
    v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::shared_future<void>>>,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,boost::shared_future<void>>>(
            &this->packagePermissionsDataRequestsMap.table_,
            (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::shared_future<void> > >,long,boost::shared_future<void>,boost::hash<long>,std::equal_to<long> > >::key_type *)&mutex[40],
            (std::pair<const long,boost::shared_future<void> > *)&mutex[40]);
    v13 = *(volatile signed __int32 **)&mutex[56];
    if ( *(_QWORD *)&mutex[56] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&mutex[56] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v13 + 16LL))(
          v13,
          &mutex[40],
          *(_QWORD *)&v12.second);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    pi = other.future_.pn.pi_;
    if ( other.future_.pn.pi_ )
    {
      if ( !_InterlockedSub(&other.future_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, _BYTE *, _QWORD))pi->_vptr$sp_counted_base + 2))(
          pi,
          &mutex[40],
          *(_QWORD *)&v12.second);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v15 = *(volatile signed __int32 **)&mutex[24];
    if ( *(_QWORD *)&mutex[24] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&mutex[24] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, _BYTE *, _QWORD))(*(_QWORD *)v15 + 16LL))(
          v15,
          &mutex[40],
          *(_QWORD *)&v12.second);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    if ( mutex[8] )
      pthread_mutex_unlock(*(pthread_mutex_t **)mutex);
    px = this->weak_this_.px;
    v17 = this->weak_this_.pn.pi_;
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    v18 = v35;
    v19 = v36;
    if ( v36 )
      _InterlockedAdd(v36 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    if ( v19 )
      _InterlockedAdd(v19 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    v37 = 0;
    if ( v19 )
      _InterlockedAdd(v19 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    if ( v19 )
      _InterlockedAdd(v19 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    if ( v19 )
      _InterlockedAdd(v19 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    if ( v19 )
      _InterlockedAdd(v19 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    v20 = operator new(0x28u);
    *v20 = v18;
    v20[1] = v19;
    if ( v19 )
      _InterlockedAdd(v19 + 2, 1u);
    v20[2] = packageAssetId;
    v20[3] = px;
    v20[4] = v17;
    if ( v17 )
    {
      _InterlockedAdd(&v17->weak_count_, 1u);
      v38[0] = v20;
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      if ( v19 )
      {
LABEL_73:
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
    }
    else
    {
      v38[0] = v20;
      if ( v19 )
        goto LABEL_73;
    }
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v37 = (unsigned __int64)off_29555E0;
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    *(_QWORD *)&mutex[32] = this;
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    v21 = px;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v22 = v35;
    v23 = v36;
    if ( v36 )
      _InterlockedAdd(v36 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    v39 = 0;
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    v24 = operator new(0x28u);
    *v24 = v22;
    v24[1] = v23;
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    v24[2] = packageAssetId;
    v24[3] = v21;
    v24[4] = v17;
    if ( v17 )
    {
      _InterlockedAdd(&v17->weak_count_, 1u);
      v40[0] = v24;
      v25 = _InterlockedSub(&v17->weak_count_, 1u);
      v26 = *(_QWORD *)&mutex[32];
      if ( !v25 )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      if ( v23 )
      {
LABEL_135:
        if ( !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
      }
    }
    else
    {
      v40[0] = v24;
      v26 = *(_QWORD *)&mutex[32];
      if ( v23 )
        goto LABEL_135;
    }
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    v39 = (unsigned __int64)off_2955600;
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    RBX::ServiceRequestManager::makeRequest(
      (RBX::ServiceRequestManager *)(v26 + 120),
      packageAssetId,
      *(boost::function<void ()>_0 *)mutex,
      *(boost::function<void ()>_0 *)&mutex[32]);
    if ( v39 )
    {
      if ( (v39 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v39 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(v40, v40, 2);
      }
      v39 = 0;
    }
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
        if ( !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
      }
    }
    if ( v37 )
    {
      if ( (v37 & 1) == 0 )
      {
        v28 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
        if ( v28 )
          v28(v38, v38, 2);
      }
      v37 = 0;
    }
    if ( v17 && !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v29 = RBX::ServiceRequestManager::trySetRequestInFlight((RBX::ServiceRequestManager *)(v26 + 120), packageAssetId);
    v30 = *(RBX::PackagePermissionsManager **)&mutex[32];
    if ( v29 )
    {
      v31 = *(_QWORD *)(v43 + 32);
      if ( v31 )
      {
        if ( v43 == v31 )
        {
          v45 = v44;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 24LL))(v31);
        }
        else
        {
          v45 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
      }
      else
      {
        v45 = 0;
      }
      RBX::PackagePermissionsManager::requestPermissionsData(v30, packageAssetId, *(std::function<void (long)> *)mutex);
      if ( v44 != v45 )
      {
        if ( v45 )
          (*(void (**)(void))(*(_QWORD *)v45 + 40LL))();
        goto LABEL_200;
      }
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v45 + 32LL))(v45);
      if ( !v17 )
        goto LABEL_203;
    }
    else
    {
LABEL_200:
      if ( !v17 )
        goto LABEL_203;
    }
    if ( !_InterlockedSub(&v17->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    goto LABEL_203;
  }
  while ( 2 )
  {
    if ( p_next[1] != packageAssetId )
    {
      if ( p_next[1] % v8 != packageAssetId % v8 )
        goto LABEL_21;
      goto LABEL_16;
    }
    if ( p_next[2] != packageAssetId )
    {
LABEL_16:
      p_next = (_QWORD *)*p_next;
      if ( !p_next )
        goto LABEL_21;
      continue;
    }
    break;
  }
  if ( mutex[8] )
    pthread_mutex_unlock(*(pthread_mutex_t **)mutex);
LABEL_203:
  v32 = v36;
  if ( v36 && !_InterlockedSub(v36 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
    if ( !_InterlockedSub(v32 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
  }
}


// Address: 0x1b41360 | Name: _ZN3RBX25PackagePermissionsManager22requestPermissionsDataElNSt3__18functionIFvlEEE
void __fastcall RBX::PackagePermissionsManager::requestPermissionsData(
        RBX::PackagePermissionsManager *this,
        RBX::PackagePermissionsManager::PackageAssetId packageAssetId,
        __int64 a3)
{
  _BYTE *v5; // rsi
  unsigned __int64 v6; // rdx
  boost::weak_ptr<RBX::PackagePermissionsManager>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // r12
  __int64 v9; // rdi
  std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *v10; // rbx
  _BYTE *v11; // rdi
  __int64 v12; // rdi
  RBX::HttpRequest *v13; // [rsp+8h] [rbp-E0h]
  volatile signed __int32 *v14; // [rsp+10h] [rbp-D8h]
  unsigned __int8 v15; // [rsp+18h] [rbp-D0h] BYREF
  _BYTE newUrl[23]; // [rsp+19h] [rbp-CFh] BYREF
  __int128 v17; // [rsp+30h] [rbp-B8h]
  RBX::PackagePermissionsManager::PackageAssetId v18; // [rsp+40h] [rbp-A8h]
  _BYTE v19[32]; // [rsp+50h] [rbp-98h] BYREF
  _BYTE *v20; // [rsp+70h] [rbp-78h]
  RBX::HttpCallback cb; // [rsp+80h] [rbp-68h] BYREF
  unsigned __int64 v22; // [rsp+B8h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  ApiPackageUrlConstruction::constructPackageHighestPermissionUrl((ApiPackageUrlConstruction *)&v15, packageAssetId);
  RBX::HttpRequest::create();
  if ( (v15 & 1) != 0 )
  {
    v5 = *(_BYTE **)&newUrl[15];
    v6 = *(_QWORD *)&newUrl[7];
  }
  else
  {
    v6 = (unsigned __int64)v15 >> 1;
    v5 = newUrl;
  }
  RBX::HttpRequest::setUrl(v13, (boost::string_view)__PAIR128__(v6, (unsigned __int64)v5));
  *((_DWORD *)v13 + 90) = 0;
  RBX::HttpRequest::setMethodGet(v13);
  px = this->weak_this_.px;
  pi = this->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  *(_QWORD *)&v17 = px;
  *((_QWORD *)&v17 + 1) = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  v18 = packageAssetId;
  v9 = *(_QWORD *)(a3 + 32);
  if ( v9 )
  {
    if ( a3 == v9 )
    {
      v20 = v19;
      (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v9 + 24LL))(v9, v19);
    }
    else
    {
      v20 = (_BYTE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    v20 = 0;
  }
  cb.__f_ = 0;
  v10 = (std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *)operator new(0x60u);
  v10->_vptr$__base = (int (**)(void))&off_2955630;
  *(_OWORD *)&v10[2]._vptr$__base = v17;
  v17 = 0;
  v10[4]._vptr$__base = (int (**)(void))v18;
  v11 = v20;
  if ( v20 )
  {
    if ( v19 == v20 )
    {
      v10[10]._vptr$__base = (int (**)(void))&v10[6];
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    else
    {
      v10[10]._vptr$__base = (int (**)(void))v20;
      v20 = 0;
    }
  }
  else
  {
    v10[10]._vptr$__base = 0;
  }
  cb.__f_ = v10;
  RBX::HttpRequest::send(v13, &cb);
  if ( &cb == (RBX::HttpCallback *)cb.__f_ )
  {
    (*((void (__fastcall **)(std::function<void (RBX::HttpErrorCode,RBX::HttpResponse &)>::__base *))cb.__f_->_vptr$__base
     + 4))(cb.__f_);
  }
  else if ( cb.__f_ )
  {
    (*((void (**)(void))cb.__f_->_vptr$__base + 5))();
  }
  if ( v19 == v20 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v20 + 32LL))(v20);
  }
  else if ( v20 )
  {
    (*(void (**)(void))(*(_QWORD *)v20 + 40LL))();
  }
  v12 = *((_QWORD *)&v17 + 1);
  if ( *((_QWORD *)&v17 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v17 + 1) + 12LL), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v14 + 16LL))();
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v14 + 24LL))();
    }
  }
  if ( (v15 & 1) != 0 )
    operator delete(*(void **)&newUrl[15]);
}


// Address: 0x1b416d0 | Name: _ZN3RBX25PackagePermissionsManager31getLatestPermittedVersionNumberEll
int64_t __fastcall RBX::PackagePermissionsManager::getLatestPermittedVersionNumber(
        RBX::PackagePermissionsManager *this,
        RBX::PackagePermissionsManager::PackageAssetId packageAssetId,
        int64_t latestVersion)
{
  RBX::PackagePermissionType highestPermission; // r13d
  int64_t upToVersion; // rbp
  RBX::PackagePermissionData v7; // [rsp+8h] [rbp-B0h] BYREF
  _BYTE v8[32]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE *v9; // [rsp+40h] [rbp-78h]
  _BYTE v10[32]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE *v11; // [rsp+70h] [rbp-48h]
  unsigned __int64 v12; // [rsp+80h] [rbp-38h]

  v12 = __readfsqword(0x28u);
  if ( stru_2A81750.value )
  {
    v11 = 0;
    RBX::PackagePermissionsManager::retrievePackagePermissionsData(this, packageAssetId, (__int64)v10);
    if ( v10 == v11 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v11 + 32LL))(v11);
    }
    else if ( v11 )
    {
      (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
    }
    RBX::PackagePermissionsManager::getPermissionsData(&v7, this, packageAssetId);
    highestPermission = v7.highestPermission;
    upToVersion = v7.upToVersion;
    if ( v7.highestPermission == RBX::PackagePermissionType::NoAccess )
      return 0;
  }
  else
  {
    RBX::PackagePermissionsManager::getPermissionsData(&v7, this, packageAssetId);
    highestPermission = v7.highestPermission;
    upToVersion = v7.upToVersion;
    v9 = 0;
    RBX::PackagePermissionsManager::retrievePackagePermissionsData(this, packageAssetId, (__int64)v8);
    if ( v8 == v9 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 32LL))(v9);
      if ( highestPermission == RBX::PackagePermissionType::NoAccess )
        return 0;
    }
    else
    {
      if ( v9 )
        (*(void (**)(void))(*(_QWORD *)v9 + 40LL))();
      if ( highestPermission == RBX::PackagePermissionType::NoAccess )
        return 0;
    }
  }
  if ( highestPermission == RBX::PackagePermissionType::None && stru_2A81750.value )
    return 0;
  if ( (unsigned int)(highestPermission - 2) >= 3 )
  {
    if ( highestPermission == RBX::PackagePermissionType::Own )
      return latestVersion;
    return 0;
  }
  if ( upToVersion <= latestVersion )
    return upToVersion;
  return latestVersion;
}


// Address: 0x1b41870 | Name: _ZN3RBX25PackagePermissionsManager35retrievePackageLinksPermissionsDataENSt3__16vectorIN5boost10shared_ptrINS_11PackageLinkEEENS1_9allocatorIS6_EEEE
unsigned __int64 __fastcall RBX::PackagePermissionsManager::retrievePackageLinksPermissionsData(
        RBX::PackagePermissionsManager *a1,
        __int64 **a2)
{
  __int64 *v2; // r13
  __int64 *v3; // r14
  __int64 v4; // rsi
  volatile signed __int32 *v5; // rbx
  char *v6; // rdi
  unsigned __int64 v7; // rbp
  char v10; // [rsp+10h] [rbp-98h] BYREF
  char v11; // [rsp+11h] [rbp-97h] BYREF
  char *nptr; // [rsp+20h] [rbp-88h]
  _BYTE v13[16]; // [rsp+28h] [rbp-80h] BYREF
  void *ptr; // [rsp+38h] [rbp-70h]
  _BYTE v15[32]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE *v16; // [rsp+60h] [rbp-48h]
  unsigned __int64 v17; // [rsp+70h] [rbp-38h]

  v17 = __readfsqword(0x28u);
  v2 = *a2;
  v3 = a2[1];
  if ( *a2 != v3 )
  {
    while ( 1 )
    {
      v4 = *v2;
      v5 = (volatile signed __int32 *)v2[1];
      if ( v5 )
        _InterlockedAdd(v5 + 2, 1u);
      RBX::PackageLink::getPackageId((RBX::PackageLink *)v13, v4);
      RBX::ContentId::getAssetId((RBX::ContentId *)&v10, (__int64)v13);
      v6 = &v11;
      if ( (v10 & 1) != 0 )
        v6 = nptr;
      v7 = strtoll(v6, 0, 10);
      if ( (v10 & 1) != 0 )
        operator delete(nptr);
      if ( (v13[0] & 1) != 0 )
        operator delete(ptr);
      v16 = 0;
      RBX::PackagePermissionsManager::retrievePackagePermissionsData(a1, v7, (__int64)v15);
      if ( v15 != v16 )
        break;
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v16 + 32LL))(v16);
      if ( v5 )
        goto LABEL_14;
LABEL_18:
      v2 += 2;
      if ( v2 == v3 )
        return __readfsqword(0x28u);
    }
    if ( v16 )
      (*(void (**)(void))(*(_QWORD *)v16 + 40LL))();
    if ( !v5 )
      goto LABEL_18;
LABEL_14:
    if ( !_InterlockedSub(v5 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
    goto LABEL_18;
  }
  return __readfsqword(0x28u);
}


// Address: 0x1b41a40 | Name: _ZN3RBX25PackagePermissionsManager36onPackagePermissionsRetrievalFailureEl
void __fastcall RBX::PackagePermissionsManager::onPackagePermissionsRetrievalFailure(
        RBX::PackagePermissionsManager *this,
        RBX::PackagePermissionsManager::PackageAssetId packageAssetId)
{
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::PackagePermissionData> >,long,RBX::PackagePermissionData,boost::hash<long>,std::equal_to<long> > >::value_type *v2; // rax
  boost::unique_lock<boost::recursive_mutex> v3; // [rsp+8h] [rbp-20h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::PackagePermissionData> >,long,RBX::PackagePermissionData,boost::hash<long>,std::equal_to<long> > >::key_type k[2]; // [rsp+18h] [rbp-10h] BYREF

  k[0] = packageAssetId;
  RBX::StandardOut::printf(
    MESSAGE_ERROR,
    "Package Permissions data retrieval failed for Asset number: %lld",
    packageAssetId);
  v3.m = &this->permissionsDataMutex;
  v3.is_locked = 0;
  boost::unique_lock<boost::recursive_mutex>::lock(&v3);
  v2 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::PackagePermissionData>>,long,RBX::PackagePermissionData,boost::hash<long>,std::equal_to<long>>>::operator[](
         &this->permissionsDataMap.table_,
         k);
  *(_QWORD *)&v2->second.highestPermission = 0;
  *(_OWORD *)&v2->second.upToVersion = 0xFFFFFFFFFFFFFFFFLL;
  if ( v3.is_locked )
    pthread_mutex_unlock(&v3.m->m);
}


// Address: 0x1b41ae0 | Name: _ZN3RBX25PackagePermissionsManager33requestPackagePermissionsCallbackENS_13HttpErrorCodeERNS_12HttpResponseEN5boost8weak_ptrINS_9DataModelEEElNSt3__18functionIFvlEEE
void __fastcall RBX::PackagePermissionsManager::requestPackagePermissionsCallback(
        RBX::PackagePermissionsManager *this,
        RBX::HttpErrorCode err,
        RBX::HttpResponse *res,
        boost::weak_ptr<RBX::DataModel> weakDataModel,
        RBX::PackagePermissionsManager::PackageAssetId packageAssetId)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **px; // r15
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  int v12; // r14d
  unsigned __int64 v13; // rcx
  char v14; // si
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  char *v20; // r14
  const char *v21; // rcx
  boost::shared_ptr<RBX::TaskScheduler::Job> v22; // rdi
  unsigned __int64 v23; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v25; // rbx
  volatile signed __int32 *v26; // rbx
  int v27; // r12d
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  int v30; // r15d
  void (__fastcall *v31)(_QWORD *, _QWORD *, __int64); // rax
  time_t v32; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::PackagePermissionData> >,long,RBX::PackagePermissionData,boost::hash<long>,std::equal_to<long> > >::value_type *v33; // rax
  _BYTE *v34; // rdi
  RBX::json::rjsValue *value; // rbx
  _BYTE *v36; // rdi
  _BYTE *v37; // rax
  _BYTE *v38; // rdi
  void **v39; // rax
  _QWORD *v40; // rbx
  void **v41; // rdi
  void (__fastcall *v42)(_QWORD *, _QWORD *, __int64); // rax
  RBX::Task v43; // [rsp+0h] [rbp-228h] BYREF
  unsigned __int64 v44; // [rsp+28h] [rbp-200h]
  _QWORD v45[3]; // [rsp+30h] [rbp-1F8h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+48h] [rbp-1E0h] BYREF
  _QWORD v47[3]; // [rsp+50h] [rbp-1D8h] BYREF
  RBX::PackagePermissionsManager::PackageAssetId v48; // [rsp+68h] [rbp-1C0h]
  RBX::json::rjsValue *obj_ptr; // [rsp+70h] [rbp-1B8h]
  _BYTE v50[32]; // [rsp+80h] [rbp-1A8h] BYREF
  _BYTE *v51; // [rsp+A0h] [rbp-188h]
  RBX::json::rjsValue *v52; // [rsp+B0h] [rbp-178h]
  _BYTE v53[32]; // [rsp+C0h] [rbp-168h] BYREF
  _BYTE *v54; // [rsp+E0h] [rbp-148h]
  RBX::json::Value v55; // [rsp+F0h] [rbp-138h] BYREF
  _BYTE v56[32]; // [rsp+100h] [rbp-128h] BYREF
  _BYTE *v57; // [rsp+120h] [rbp-108h]
  RBX::json::Value v58; // [rsp+130h] [rbp-F8h] BYREF
  _BYTE v59[32]; // [rsp+140h] [rbp-E8h] BYREF
  _BYTE *v60; // [rsp+160h] [rbp-C8h]
  RBX::json::Value v61; // [rsp+170h] [rbp-B8h] BYREF
  void *v62[4]; // [rsp+180h] [rbp-A8h] BYREF
  void **v63; // [rsp+1A0h] [rbp-88h]
  RBX::json::Value v64; // [rsp+1B0h] [rbp-78h] BYREF
  void *ptr[4]; // [rsp+1C0h] [rbp-68h] BYREF
  void **v66; // [rsp+1E0h] [rbp-48h]
  unsigned __int64 v67; // [rsp+1F0h] [rbp-38h]

  pi = weakDataModel.pn.pi_;
  px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)weakDataModel.px;
  v67 = __readfsqword(0x28u);
  v43.functor.obj_ptr = weakDataModel.pn.pi_;
  v10 = *((unsigned __int8 *)res + 80);
  if ( (v10 & 1) == 0 )
  {
    if ( v10 >> 1 )
      goto LABEL_3;
LABEL_36:
    v19 = *((unsigned __int8 *)res + 136);
    if ( (v19 & 1) != 0 )
    {
      if ( *((_QWORD *)res + 18) )
      {
LABEL_38:
        v20 = (char *)res + 137;
        v21 = (char *)res + 137;
        if ( (v19 & 1) != 0 )
          v21 = (const char *)*((_QWORD *)res + 19);
        RBX::StandardOut::printf(
          MESSAGE_ERROR,
          "Could not fetch Package %lld Permissions Data: %s",
          weakDataModel.pn.pi_,
          v21);
        if ( byte_2870CB0 )
        {
          if ( (*((_BYTE *)res + 136) & 1) != 0 )
            v20 = (char *)*((_QWORD *)res + 19);
          FLog::FastLog(
            byte_2870CB0,
            "PackagePermissionsManager::requestPackagePermissionsCallback PackageId %lld: %s",
            pi,
            v20,
            0);
        }
LABEL_51:
        ptr[0] = operator new(0x20u);
        v64 = (RBX::json::Value)xmmword_3E5070;
        strcpy((char *)ptr[0], "PackageErrorCode-CatchAll");
        RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v64, 1, 0);
        if ( ((__int64)v64.value & 1) != 0 )
          operator delete(ptr[0]);
        RBX::ServiceRequestManager::handleRequests(&this->requestManager, (int64_t)v43.functor.obj_ptr, 0);
        return;
      }
    }
    else if ( v19 >> 1 )
    {
      goto LABEL_38;
    }
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Could not fetch Package %lld Permissions Data: Unknown error",
      weakDataModel.pn.pi_);
    if ( byte_2870CB0 )
      FLog::FastLog(
        byte_2870CB0,
        "PackagePermissionsManager::requestPackagePermissionsCallback PackageId %lld: Unknown error",
        pi);
    goto LABEL_51;
  }
  if ( !*((_QWORD *)res + 11) )
    goto LABEL_36;
LABEL_3:
  RBX::json::parse((RBX::json::Document *)(&v43.functor.data + 8), (RBX::HttpResponse *)((char *)res + 80));
  if ( RBX::json::Document::hasError((const RBX::json::Document *)(&v43.functor.data + 8))
    || !RBX::json::Value::isObject((const RBX::json::Value *)(&v43.functor.data + 8)) )
  {
    RBX::ServiceRequestManager::handleRequests(&this->requestManager, (int64_t)v43.functor.obj_ptr, 0);
    v64 = 0;
    ptr[0] = 0;
    ptr[0] = operator new(0x20u);
    v64 = (RBX::json::Value)xmmword_3E5070;
    strcpy((char *)ptr[0], "PackageErrorCode-CatchAll");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v64, 1, 0);
    if ( ((__int64)v64.value & 1) != 0 )
      operator delete(ptr[0]);
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Could not fetch Package %lld Permissions Data: Parse JSON Error.",
      v43.functor.obj_ptr);
    if ( byte_2870CB0 )
      FLog::FastLog(
        byte_2870CB0,
        "PackagePermissionsManager::requestPackagePermissionsCallback PackageId %lld: JSON data could not be parsed",
        v43.functor.obj_ptr);
    goto LABEL_156;
  }
  v64 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "hasPermission");
  if ( RBX::json::Value::valid(&v64)
    && (v61 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "hasPermission"),
        RBX::json::Value::is<bool>(&v61)) )
  {
    v64 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "hasPermission");
    v11 = -1;
    v12 = 1;
    if ( !RBX::json::Value::get<bool>(&v64, 0) )
      goto LABEL_56;
    v64 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "action");
    if ( RBX::json::Value::valid(&v64) )
    {
      v61 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "action");
      if ( RBX::json::Value::is<std::string>(&v61) )
      {
        v58 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "upToVersion");
        if ( RBX::json::Value::valid(&v58) )
        {
          v55 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "upToVersion");
          if ( RBX::json::Value::is<long>(&v55) )
          {
            v58 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "action");
            v64 = 0;
            ptr[0] = 0;
            RBX::json::Value::get(&v61);
            if ( ((__int64)v64.value & 1) != 0 )
              operator delete(ptr[0]);
            v13 = (unsigned __int64)LOBYTE(v61.value) >> 1;
            v14 = (__int64)v61.value & 1;
            v15 = *(_QWORD *)&v61.isDead;
            v16 = *(_QWORD *)&v61.isDead;
            if ( ((__int64)v61.value & 1) == 0 )
              v16 = (unsigned __int64)LOBYTE(v61.value) >> 1;
            if ( v16 == 3 )
            {
              if ( !(unsigned int)std::string::compare(&v61, 0, -1, "Own", 3) )
              {
                v12 = 5;
                goto LABEL_161;
              }
              v15 = *(_QWORD *)&v61.isDead;
              v14 = (__int64)v61.value & 1;
              v13 = (unsigned __int64)LOBYTE(v61.value) >> 1;
            }
            v17 = v15;
            if ( !v14 )
              v17 = v13;
            if ( v17 == 4 )
            {
              if ( !(unsigned int)std::string::compare(&v61, 0, -1, "Edit", 4) )
              {
                v12 = 4;
                goto LABEL_161;
              }
              v15 = *(_QWORD *)&v61.isDead;
              v14 = (__int64)v61.value & 1;
              v13 = (unsigned __int64)LOBYTE(v61.value) >> 1;
            }
            v18 = v15;
            if ( !v14 )
              v18 = v13;
            if ( v18 != 7 )
              goto LABEL_29;
            if ( (unsigned int)std::string::compare(&v61, 0, -1, "UseView", 7) )
            {
              v15 = *(_QWORD *)&v61.isDead;
              v14 = (__int64)v61.value & 1;
              v13 = (unsigned __int64)LOBYTE(v61.value) >> 1;
LABEL_29:
              if ( v14 )
                v13 = v15;
              if ( v13 == 7 && !(unsigned int)std::string::compare(&v61, 0, -1, "Revoked", 7) )
              {
                v12 = 2;
              }
              else
              {
                v12 = 0;
                RBX::StandardOut::printf(MESSAGE_ERROR, (const char *)&stru_44C75B.occupant.pn, v43.functor.obj_ptr);
                if ( byte_2870CB0 )
                  FLog::FastLog(
                    byte_2870CB0,
                    "PackagePermissionsManager::requestPackagePermissionsCallback PackageId %lld: Unknown permission type.",
                    v43.functor.obj_ptr);
              }
              goto LABEL_161;
            }
            v12 = 3;
LABEL_161:
            v64 = RBX::json::Value::operator[]((const RBX::json::Value *)(&v43.functor.data + 8), "upToVersion");
            v11 = RBX::json::Value::get<long>(&v64, 0);
            if ( v11 <= 0 )
            {
              RBX::StandardOut::printf(
                MESSAGE_ERROR,
                "Could not fetch Package %lld Permissions Data: Version Error",
                v43.functor.obj_ptr);
              if ( byte_2870CB0 )
                FLog::FastLog(
                  byte_2870CB0,
                  "PackagePermissionsManager::requestPackagePermissionsCallback PackageId %lld: Version less than 1.",
                  v43.functor.obj_ptr);
            }
            if ( ((__int64)v61.value & 1) != 0 )
              operator delete(v62[0]);
            goto LABEL_56;
          }
        }
      }
    }
    v12 = 0;
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Could not fetch Package %lld Permissions Data: Parse Action or Version Error",
      v43.functor.obj_ptr);
    if ( byte_2870CB0 )
      FLog::FastLog(
        byte_2870CB0,
        "PackagePermissionsManager::requestPackagePermissionsCallback PackageId %lld: Cannot parse action or version.",
        v43.functor.obj_ptr);
  }
  else
  {
    v12 = 0;
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Could not fetch Package %lld Permissions Data: Parse Permission Error",
      v43.functor.obj_ptr);
    v11 = -1;
    if ( byte_2870CB0 )
      FLog::FastLog(
        byte_2870CB0,
        "PackagePermissionsManager::requestPackagePermissionsCallback PackageId %lld: Cannot parse hasPermission.",
        v43.functor.obj_ptr);
  }
LABEL_56:
  v48 = packageAssetId;
  v64.value = (RBX::json::rjsValue *)&this->permissionsDataMutex;
  v64.isDead = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&v64);
  if ( !stru_2A81750.value )
    goto LABEL_86;
  v22.px = (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)this->permissionsDataMap.table_.bucket_count_;
  v23 = (unsigned __int64)v43.functor.obj_ptr % (unsigned __int64)v22.px;
  if ( !this->permissionsDataMap.table_.size_ )
    goto LABEL_86;
  v22.pn.pi_ = (boost::detail::sp_counted_base *)((unsigned __int64)v43.functor.obj_ptr % (unsigned __int64)v22.px);
  next = this->permissionsDataMap.table_.buckets_[v23].next_;
  if ( !next )
    goto LABEL_86;
  v25 = next->next_;
  if ( !next->next_ )
    goto LABEL_86;
  while ( v25[1].next_ != v43.functor.obj_ptr )
  {
    v23 = (unsigned __int64)v25[1].next_ % (unsigned __int64)v22.px;
    if ( (boost::detail::sp_counted_base *)v23 != v22.pn.pi_ )
      goto LABEL_86;
LABEL_61:
    v25 = v25->next_;
    if ( !v25 )
      goto LABEL_86;
  }
  if ( v43.functor.obj_ptr != v25[2].next_ )
    goto LABEL_61;
  if ( SLODWORD(v25[3].next_) > 4 || v11 <= (__int64)v25[4].next_ )
  {
LABEL_86:
    v27 = 0;
    v32 = time(0);
    v22.pn.pi_ = (boost::detail::sp_counted_base *)&v43.functor;
    v33 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::PackagePermissionData>>,long,RBX::PackagePermissionData,boost::hash<long>,std::equal_to<long>>>::operator[](
            &this->permissionsDataMap.table_,
            (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::PackagePermissionData> >,long,RBX::PackagePermissionData,boost::hash<long>,std::equal_to<long> > >::key_type *)&v43.functor);
    v33->second.highestPermission = v12;
    v33->second.upToVersion = v11;
    v33->second.updateTime = v32;
    goto LABEL_87;
  }
  v26 = (volatile signed __int32 *)px[1];
  v27 = 1;
  if ( v26 )
  {
    v28 = *((_DWORD *)v26 + 2);
    while ( v28 )
    {
      v23 = (unsigned int)(v28 + 1);
      v29 = v28;
      v28 = _InterlockedCompareExchange(v26 + 2, v23, v28);
      if ( v29 == v28 )
      {
        v22.px = *px;
        v30 = 1;
        if ( v22.px )
        {
          if ( *((_BYTE *)v22.px + 849) )
          {
            v47[0] = v43.functor.obj_ptr;
            *(_QWORD *)taskType = (char *)off_29556A8 + 1;
            v22.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
            RBX::DataModel::submitTask(v22, 1u);
            v30 = 0;
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v31 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v31 )
                {
                  v22.pn.pi_ = (boost::detail::sp_counted_base *)v47;
                  v31(v47, v47, 2);
                }
              }
              *(_QWORD *)taskType = 0;
            }
          }
        }
        if ( !_InterlockedSub(v26 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v26 + 16LL))(
            v26,
            v22.pn.pi_);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
        v27 = 1;
        if ( v30 )
          break;
        goto LABEL_86;
      }
    }
  }
LABEL_87:
  if ( v64.isDead )
    pthread_mutex_unlock((pthread_mutex_t *)v64.value);
  if ( v27 )
    goto LABEL_156;
  if ( !stru_2A81750.value )
    goto LABEL_155;
  obj_ptr = (RBX::json::rjsValue *)v43.functor.obj_ptr;
  v22.px = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)(v48 + 32);
  if ( v22.px )
  {
    if ( (boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *)v48 == v22.px )
    {
      v51 = v50;
      (*(void (__fastcall **)(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *, _BYTE *, unsigned __int64, RBX::PackagePermissionsManager::PackageAssetId))(*(_QWORD *)v22.px + 24LL))(
        v22.px,
        v50,
        v23,
        v48);
      v34 = v51;
    }
    else
    {
      v34 = (_BYTE *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *, boost::detail::sp_counted_base *, unsigned __int64, RBX::PackagePermissionsManager::PackageAssetId))(*(_QWORD *)v22.px + 16LL))(
                       v22.px,
                       v22.pn.pi_,
                       v23,
                       v48);
      v51 = v34;
    }
  }
  else
  {
    v51 = 0;
    v34 = 0;
  }
  value = obj_ptr;
  v52 = obj_ptr;
  if ( v34 )
  {
    if ( v50 == v34 )
    {
      v54 = v53;
      (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v34 + 24LL))(v34, v53);
      value = v52;
      v36 = v54;
    }
    else
    {
      v36 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v34 + 16LL))(v34);
      v54 = v36;
    }
  }
  else
  {
    v54 = 0;
    v36 = 0;
  }
  v44 = 0;
  v55.value = value;
  if ( !v36 )
  {
    v57 = 0;
    v58.value = value;
LABEL_109:
    v60 = 0;
    v38 = 0;
    goto LABEL_110;
  }
  if ( v53 == v36 )
  {
    v57 = v56;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v36 + 24LL))(v36, v56);
    value = v55.value;
    v37 = v57;
  }
  else
  {
    v37 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v36 + 16LL))(v36);
    v57 = v37;
  }
  v58.value = value;
  if ( !v37 )
    goto LABEL_109;
  if ( v56 == v37 )
  {
    v60 = v59;
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v37 + 24LL))(v37);
    value = v58.value;
    v38 = v60;
  }
  else
  {
    v38 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v37 + 16LL))(v37);
    v60 = v38;
  }
LABEL_110:
  v61.value = value;
  if ( v38 )
  {
    if ( v59 == v38 )
    {
      v63 = v62;
      (*(void (__fastcall **)(_BYTE *, void **))(*(_QWORD *)v38 + 24LL))(v38, v62);
      value = v61.value;
      v39 = v63;
    }
    else
    {
      v39 = (void **)(*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v38 + 16LL))(v38);
      v63 = v39;
    }
    v64.value = value;
    if ( v39 )
    {
      if ( v62 == v39 )
      {
        v66 = ptr;
        (*((void (__fastcall **)(void **))*v39 + 3))(v39);
      }
      else
      {
        v66 = (void **)(*((__int64 (__fastcall **)(void **))*v39 + 2))(v39);
      }
    }
    else
    {
      v66 = 0;
    }
  }
  else
  {
    v63 = 0;
    v64.value = value;
    v66 = 0;
  }
  v40 = operator new(0x40u);
  *v40 = v64.value;
  v41 = v66;
  if ( v66 )
  {
    if ( ptr == v66 )
    {
      v40[6] = v40 + 2;
      (*((void (__fastcall **)(void **))*v41 + 3))(v41);
    }
    else
    {
      v40[6] = (*((__int64 (**)(void))*v66 + 2))();
    }
  }
  else
  {
    v40[6] = 0;
  }
  v45[0] = v40;
  if ( ptr == v66 )
  {
    (*((void (__fastcall **)(void **))*v66 + 4))(v66);
  }
  else if ( v66 )
  {
    (*((void (**)(void))*v66 + 5))();
  }
  if ( v62 == v63 )
  {
    (*((void (__fastcall **)(void **))*v63 + 4))(v63);
  }
  else if ( v63 )
  {
    (*((void (**)(void))*v63 + 5))();
  }
  if ( v59 == v60 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v60 + 32LL))(v60);
  }
  else if ( v60 )
  {
    (*(void (**)(void))(*(_QWORD *)v60 + 40LL))();
  }
  v44 = (unsigned __int64)off_29556C8;
  if ( v56 == v57 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v57 + 32LL))(v57);
  }
  else if ( v57 )
  {
    (*(void (**)(void))(*(_QWORD *)v57 + 40LL))();
  }
  if ( v53 == v54 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v54 + 32LL))(v54);
  }
  else if ( v54 )
  {
    (*(void (**)(void))(*(_QWORD *)v54 + 40LL))();
  }
  RBX::TaskScheduler::submitTask(v43);
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v42 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v42 )
        v42(v45, v45, 2);
    }
    v44 = 0;
  }
  if ( v50 == v51 )
  {
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v51 + 32LL))(v51);
  }
  else if ( v51 )
  {
    (*(void (**)(void))(*(_QWORD *)v51 + 40LL))();
  }
LABEL_155:
  RBX::ServiceRequestManager::handleRequests(&this->requestManager, (int64_t)v43.functor.obj_ptr, 1);
LABEL_156:
  RBX::json::Document::~Document((RBX::json::Document *)(&v43.functor.data + 8));
}


// Address: 0x1b43ab0 | Name: _GLOBAL__sub_I_PackagePermissionsManager.cpp
void __cdecl GLOBAL__sub_I_PackagePermissionsManager_cpp()
{
  qword_2A817E8 = (__int64)boost::system::generic_category();
  qword_2A817F0 = (__int64)boost::system::generic_category();
  qword_2A817F8 = (__int64)boost::system::system_category();
  dword_2A81800 = FLog::RegisterInt(
                    (const char *)&stru_44C75B.primitiveWorldChanging.head.px + 6,
                    &dword_28659B0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
}


