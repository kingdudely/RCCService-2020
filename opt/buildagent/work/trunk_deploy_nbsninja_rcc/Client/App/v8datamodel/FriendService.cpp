// Address: 0x1630f00 | Name: _ZN3RBX13FriendService18getPlatformFriendsEN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::FriendService::getPlatformFriends(RBX::FriendService *this, __int64 a2, __int64 a3)
{
  boost::detail::function::vtable_base *v4; // rcx
  boost::detail::function::vtable_base *v5; // rax
  void *v6; // r15
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::thread_data_base *v9; // rbx
  boost::detail::sp_counted_base *pi; // r14
  __int64 v11; // rax
  char v12; // bp
  volatile signed __int32 *v13; // rdi
  boost::detail::sp_counted_base *v14; // rbx
  boost::thread v15; // [rsp+8h] [rbp-70h] BYREF
  boost::function<void (std::string)>::self_type v16; // [rsp+18h] [rbp-60h] BYREF
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>::self_type_0 f; // [rsp+38h] [rbp-40h] BYREF

  f.vtable = 0;
  v4 = *(boost::detail::function::vtable_base **)a2;
  if ( *(_QWORD *)a2 )
  {
    f.vtable = *(boost::detail::function::vtable_base **)a2;
    if ( ((unsigned __int8)v4 & 1) != 0 )
      f.functor = *(boost::detail::function::function_buffer *)(a2 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v4
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a2 + 8,
        &f.functor,
        0);
  }
  v16.vtable = 0;
  v5 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v16.vtable = *(boost::detail::function::vtable_base **)a3;
    if ( ((unsigned __int8)v5 & 1) != 0 )
      v16.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
    else
      (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v16.functor,
        0);
  }
  v6 = operator new(0x40u);
  *(_QWORD *)v6 = 0;
  *((_QWORD *)v6 + 4) = 0;
  boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>::operator=(
    (boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 *)v6,
    &f);
  boost::function<void ()(std::string)>::operator=((boost::function<void (std::string)>_0 *)v6 + 1, &v16);
  if ( v16.vtable )
  {
    if ( ((__int64)v16.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v16.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&v16.functor, &v16.functor, 2);
    }
    v16.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  v9 = (boost::detail::thread_data_base *)operator new(0x1B0u);
  boost::detail::thread_data_base::thread_data_base(v9);
  *(_QWORD *)v9 = &off_28D00A8;
  *((_QWORD *)v9 + 52) = this;
  *((_QWORD *)v9 + 53) = v6;
  v15.thread_info.px = v9;
  pi = (boost::detail::sp_counted_base *)operator new(0x18u);
  *(_QWORD *)&pi->use_count_ = 0x100000001LL;
  pi->_vptr$sp_counted_base = (int (**)(void))&off_28D0158;
  pi[1]._vptr$sp_counted_base = (int (**)(void))v9;
  v15.thread_info.pn.pi_ = pi;
  v11 = *((_QWORD *)v9 + 2);
  if ( !v11 )
    goto LABEL_22;
  if ( *(_DWORD *)(v11 + 8) )
    goto LABEL_34;
  pi = v15.thread_info.pn.pi_;
  if ( !v15.thread_info.pn.pi_ )
  {
    v12 = 1;
    pi = 0;
  }
  else
  {
LABEL_22:
    _InterlockedAdd(&pi->use_count_, 1u);
    v12 = 0;
  }
  *((_QWORD *)v9 + 1) = v9;
  v13 = (volatile signed __int32 *)*((_QWORD *)v9 + 2);
  if ( pi != (boost::detail::sp_counted_base *)v13 )
  {
    if ( !v12 )
    {
      _InterlockedAdd(&pi->weak_count_, 1u);
      v13 = (volatile signed __int32 *)*((_QWORD *)v9 + 2);
    }
    if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    *((_QWORD *)v9 + 2) = pi;
  }
  if ( !v12 && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
LABEL_34:
  boost::thread::start_thread(&v15);
  boost::thread::detach(&v15);
  boost::thread::detach(&v15);
  v14 = v15.thread_info.pn.pi_;
  if ( v15.thread_info.pn.pi_ && !_InterlockedSub(&v15.thread_info.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( !_InterlockedSub(&v14->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  }
}


// Address: 0x1631320 | Name: _ZN3RBX13FriendServiceC2Ev
void __fastcall RBX::FriendService::FriendService(RBX::FriendService *this)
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
  char v11; // [rsp+30h] [rbp-58h] BYREF
  char v12[15]; // [rsp+31h] [rbp-57h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)> *p_friendEventReplicatingSignal; // [rsp+50h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28D06B8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28CFEC0;
  *(_OWORD *)((char *)&this->friendStatusConnection.con.weak_slot.p_ + 1) = 0;
  *(_OWORD *)&this->updateFriendsSignal.head.px = 0;
  this->friendStatusReplicatingSignal = 0;
  this->friendEventReplicatingSignal = 0;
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
  this->friendsListCache.table_.bucket_count_ = *v5;
  this->friendsListCache.table_.size_ = 0;
  this->friendsListCache.table_.mlf_ = 1.0;
  *(_OWORD *)&this->friendsListCache.table_.max_load_ = 0;
  p_friendEventReplicatingSignal = &this->friendEventReplicatingSignal;
  std::recursive_mutex::recursive_mutex(&this->friendsListLock);
  this->friendshipStatusCache.table_.current_ = 0;
  *(_OWORD *)&this->friendshipStatusCache.table_.bucket_count_ = 0x10u;
  this->friendshipStatusCache.table_.mlf_ = 1.0;
  *(_OWORD *)&this->friendshipStatusCache.table_.max_load_ = 0;
  this->friendStatusFetchCallbacks.table_.current_ = 0;
  *(_OWORD *)&this->friendStatusFetchCallbacks.table_.bucket_count_ = 0x10u;
  this->friendStatusFetchCallbacks.table_.mlf_ = 1.0;
  *(_OWORD *)&this->friendStatusFetchCallbacks.table_.max_load_ = 0;
  this->players.table_.current_ = 0;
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
  this->players.table_.bucket_count_ = *v10;
  this->players.table_.size_ = 0;
  this->players.table_.mlf_ = 1.0;
  *(_OWORD *)&this->players.table_.max_load_ = 0;
  this->bffFlag.v = 0;
  ptr = 0;
  v11 = 26;
  strcpy(v12, "FriendService");
  v12[14] = 0;
  (*((void (__fastcall **)(RBX::FriendService *, char *))this->_vptr$EventSource + 14))(this, &v11);
  if ( (v11 & 1) != 0 )
    operator delete(ptr);
  this->bffFlag.v = 0;
}


// Address: 0x1631850 | Name: _ZN3RBX13FriendServiceD2Ev
void __fastcall RBX::FriendService::~FriendService(RBX::FriendService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,std::vector<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >> > >,std::pair<long,long>,std::vector<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >>,RBX::FriendService::UserPairHasher,std::equal_to<std::pair<long,long> > > >::bucket_pointer v5; // r15
  size_t v6; // r12
  boost::unordered::detail::ptr_bucket *v7; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::bucket_pointer v8; // r15
  size_t v9; // rbx
  boost::unordered::detail::ptr_bucket *v10; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v11; // rdi
  bucket *v12; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v14; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28CFEC0;
  buckets = this->players.table_.buckets_;
  if ( buckets )
  {
    if ( this->players.table_.size_ )
    {
      bucket_count = this->players.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->players.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->players.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->players.table_.max_load_ = 0;
  }
  v5 = this->friendStatusFetchCallbacks.table_.buckets_;
  if ( v5 )
  {
    if ( this->friendStatusFetchCallbacks.table_.size_ )
    {
      v6 = this->friendStatusFetchCallbacks.table_.bucket_count_;
      v7 = v5[v6].next_;
      do
      {
        v5[v6] = (boost::unordered::detail::ptr_bucket)v7->next_;
        std::__vector_base<std::pair<boost::function<void ()(bool)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >> *)&v7[4]);
        operator delete(v7);
        --this->friendStatusFetchCallbacks.table_.size_;
        v7 = v5[v6].next_;
      }
      while ( v7 );
      v5 = this->friendStatusFetchCallbacks.table_.buckets_;
    }
    operator delete(v5);
    *(_OWORD *)&this->friendStatusFetchCallbacks.table_.max_load_ = 0;
  }
  v8 = this->friendshipStatusCache.table_.buckets_;
  if ( v8 )
  {
    if ( this->friendshipStatusCache.table_.size_ )
    {
      v9 = this->friendshipStatusCache.table_.bucket_count_;
      v10 = v8[v9].next_;
      do
      {
        v8[v9] = (boost::unordered::detail::ptr_bucket)v10->next_;
        operator delete(v10);
        --this->friendshipStatusCache.table_.size_;
        v10 = v8[v9].next_;
      }
      while ( v10 );
      v8 = this->friendshipStatusCache.table_.buckets_;
    }
    operator delete(v8);
    *(_OWORD *)&this->friendshipStatusCache.table_.max_load_ = 0;
  }
  std::recursive_mutex::~recursive_mutex(&this->friendsListLock);
  v11 = this->friendsListCache.table_.buckets_;
  if ( v11 )
  {
    if ( this->friendsListCache.table_.size_ )
    {
      v12 = &v11[this->friendsListCache.table_.bucket_count_];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::delete_node(
          &this->friendsListCache.table_,
          v12);
      while ( v12->next_ );
      v11 = this->friendsListCache.table_.buckets_;
    }
    operator delete(v11);
    *(_OWORD *)&this->friendsListCache.table_.max_load_ = 0;
  }
  rbx::signals::connection::disconnect(&this->friendEventConnection.con);
  p = this->friendEventConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->friendStatusConnection.con);
  v14 = this->friendStatusConnection.con.weak_slot.p_;
  if ( v14 && !_InterlockedSub(&v14->weak.v, 1u) )
    operator delete(v14);
  rbx::signals::signal_base::~signal_base(&this->updateFriendsSignal);
  rbx::signals::signal_base::~signal_base(&this->friendStatusReplicatingSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->friendStatusReplicatingSignal);
  rbx::signals::signal_base::~signal_base(&this->friendEventReplicatingSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->friendEventReplicatingSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1631ab0 | Name: _ZN3RBX13FriendServiceD0Ev
void __fastcall RBX::FriendService::~FriendService(RBX::FriendService *this)
{
  RBX::FriendService::~FriendService(this);
  operator delete(this);
}


// Address: 0x1631ad0 | Name: _ZN3RBX13FriendService21processServiceSuccessEiNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS8_10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISD_EEEEEEEEENS9_IFvS7_EEE
void __fastcall RBX::FriendService::processServiceSuccess(
        __int64 a1,
        signed int a2,
        unsigned __int8 *a3,
        const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *a4,
        _QWORD *a5)
{
  unsigned __int64 v8; // rax
  std::vector<RBX::Reflection::Variant> *px; // rax
  std::vector<RBX::Reflection::Variant> *v10; // rdi
  std::vector<RBX::Reflection::Variant>::const_iterator v11; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  std::vector<RBX::Reflection::Variant> *v14; // [rsp+0h] [rbp-88h]
  boost::detail::sp_counted_base *v15; // [rsp+8h] [rbp-80h]
  __int128 v16; // [rsp+10h] [rbp-78h] BYREF
  void *v17; // [rsp+20h] [rbp-68h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > valueArray; // [rsp+30h] [rbp-58h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > a0; // [rsp+40h] [rbp-48h] BYREF
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF
  void *ptr; // [rsp+60h] [rbp-28h]

  v8 = *a3;
  if ( (v8 & 1) != 0 )
  {
    if ( *((_QWORD *)a3 + 1) )
      goto LABEL_3;
  }
  else if ( v8 >> 1 )
  {
LABEL_3:
    valueArray = 0;
    boost::make_shared<std::vector<RBX::Reflection::Variant>>();
    if ( RBX::WebParser::parseJSONArray((const std::string *)a3, &valueArray) )
    {
      px = (std::vector<RBX::Reflection::Variant> *)valueArray.px;
      v10 = v14;
      if ( v14 != valueArray.px )
      {
        std::vector<RBX::Reflection::Variant>::assign<RBX::Reflection::Variant*>(
          v14,
          *(RBX::Reflection::Variant **)valueArray.px,
          *((RBX::Reflection::Variant **)valueArray.px + 1));
        v10 = v14;
        px = v14;
      }
      v11.__i = (std::__wrap_iter<const RBX::Reflection::Variant *>::iterator_type)*((_QWORD *)px + 1);
      if ( (int)(-1227133513 * (((unsigned __int64)v11.__i - *(_QWORD *)px) >> 4)) > a2 )
      {
        std::vector<RBX::Reflection::Variant>::erase(
          px,
          (std::vector<RBX::Reflection::Variant>::const_iterator)(112LL * a2 + *(_QWORD *)px),
          v11);
        v10 = v14;
      }
      a0.px = v10;
      a0.pn.pi_ = v15;
      if ( v15 )
        _InterlockedAdd(&v15->use_count_, 1u);
      boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
        a4,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__((unsigned __int64)v11.__i, &a0));
      pi = a0.pn.pi_;
      if ( a0.pn.pi_ )
      {
        if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    else
    {
      v17 = operator new(0x20u);
      v16 = *(_OWORD *)&stru_3EB180.vtable;
      strcpy((char *)v17, "FriendService error occurred");
      boost::function1<void,std::string>::operator()(a5, &v16);
      if ( (v16 & 1) != 0 )
        operator delete(v17);
    }
    if ( v15 )
    {
      if ( !_InterlockedSub(&v15->use_count_, 1u) )
      {
        (*((void (__fastcall **)())v15->_vptr$sp_counted_base + 2))();
        if ( !_InterlockedSub(&v15->weak_count_, 1u) )
          (*((void (__fastcall **)())v15->_vptr$sp_counted_base + 3))();
      }
    }
    v13 = valueArray.pn.pi_;
    if ( valueArray.pn.pi_ && !_InterlockedSub(&valueArray.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
    return;
  }
  ptr = operator new(0x20u);
  v20 = xmmword_3E5070;
  strcpy((char *)ptr, "Invalid response received");
  boost::function1<void,std::string>::operator()(a5, &v20);
  if ( (v20 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1631e00 | Name: _ZN3RBX13FriendService19processServiceErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::FriendService::processServiceError(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v4; // rcx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = *(const char **)(a2 + 16);
  else
    v4 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v5, "FriendService: Request Failed because %s", v4);
  boost::function1<void,std::string>::operator()(a3, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1631e80 | Name: _ZN3RBX13FriendService16getFriendsOnlineEiN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::FriendService::getFriendsOnline(
        RBX::FriendService *this,
        int maxFriends,
        __int64 *a3,
        __int64 *rcx0)
{
  RBX::Instance *parent; // rax
  RBX::FriendService *v7; // rbx
  void *v8; // rdi
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v17)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v22)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE a4[104]; // [rsp+0h] [rbp-1A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-140h]
  __int128 v25; // [rsp+70h] [rbp-138h] BYREF
  void *v26; // [rsp+80h] [rbp-128h]
  boost::function<void (std::string)>_0 v27; // [rsp+88h] [rbp-120h] BYREF
  boost::function<void (std::string)>_0 v28; // [rsp+A8h] [rbp-100h] BYREF
  _BYTE v29[16]; // [rsp+C8h] [rbp-E0h] BYREF
  void *ptr; // [rsp+D8h] [rbp-D0h]
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,int,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<int>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> >,boost::_bi::value<boost::function<void (std::string)> > > > v31; // [rsp+E0h] [rbp-C8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::FriendService,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > v32; // [rsp+140h] [rbp-68h] BYREF

  if ( maxFriends < 0 )
  {
    v26 = operator new(0x40u);
    v25 = xmmword_3E71F0;
    strcpy((char *)v26, "GetFriendsOnline maxFriends argument can not be negative");
    boost::function1<void,std::string>::operator()(rcx0, &v25);
    if ( (v25 & 1) == 0 )
      return;
    v8 = v26;
    goto LABEL_65;
  }
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v7 = (RBX::FriendService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v7 = this;
    }
    descriptor = v7->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v7)->px;
      if ( px )
      {
        std::string::basic_string(v29, &xmmword_2A362D8);
        *(_QWORD *)&a4[80] = 0;
        v12 = *a3;
        if ( *a3 )
        {
          *(_QWORD *)&a4[80] = *a3;
          if ( (v12 & 1) != 0 )
          {
            v24 = a3[3];
            *(_OWORD *)&a4[88] = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v12 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &a4[88], 0);
          }
        }
        *(_QWORD *)&a4[48] = 0;
        v13 = *rcx0;
        if ( *rcx0 )
        {
          *(_QWORD *)&a4[48] = *rcx0;
          if ( (v13 & 1) != 0 )
          {
            *(_QWORD *)&a4[72] = rcx0[3];
            *(_OWORD *)&a4[56] = *(_OWORD *)(rcx0 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(rcx0 + 1, &a4[56], 0);
          }
        }
        *(_QWORD *)a4 = &a4[48];
        boost::bind<void,RBX::FriendService,int,std::string,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>,RBX::FriendService*,int,boost::arg<1>,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>(
          &v31,
          (void (*)(RBX::FriendService *, int, std::string, boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>, boost::function<void (std::string)>))RBX::FriendService::processServiceSuccess,
          0,
          (int)this,
          (boost::arg<1>)maxFriends,
          *(boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 *)a4,
          *(boost::function<void (std::string)>_0 *)&a4[32]);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,int,std::string,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>,boost::_bi::list5<boost::_bi::value<RBX::FriendService*>,boost::_bi::value<int>,boost::arg<1>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v28,
          *(boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,int,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<int>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)a4,
          (boost::enable_if_c<true,int>::type)&v31);
        *(_QWORD *)&a4[16] = 0;
        v14 = *rcx0;
        if ( *rcx0 )
        {
          *(_QWORD *)&a4[16] = *rcx0;
          if ( (v14 & 1) != 0 )
          {
            *(_QWORD *)&a4[40] = rcx0[3];
            *(_OWORD *)&a4[24] = *(_OWORD *)(rcx0 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(rcx0 + 1, &a4[24], 0);
          }
        }
        boost::bind<void,RBX::FriendService,std::string,boost::function<void ()(std::string)>,RBX::FriendService*,boost::arg<1>,boost::function<void ()(std::string)>>(
          &v32,
          (void (*)(RBX::FriendService *, std::string, boost::function<void (std::string)>))RBX::FriendService::processServiceError,
          0,
          (boost::arg<1>)this,
          *(boost::function<void (std::string)>_0 *)a4);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::FriendService,std::string,boost::function<void ()(std::string)>>,boost::_bi::list3<boost::_bi::value<RBX::FriendService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v27,
          *(boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::FriendService,std::string,boost::function<void (std::string)> >,boost::_bi::list3<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::_bi::value<boost::function<void (std::string)> > > > *)a4,
          (boost::enable_if_c<true,int>::type)&v32);
        RBX::HttpRbxApiService::getAsync(px, v29, 0, 18, &v28, &v27);
        if ( v27.vtable )
        {
          if ( ((__int64)v27.vtable & 1) == 0 )
          {
            v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v27.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v15 )
              v15(&v27.functor, &v27.functor, 2);
          }
          v27.vtable = 0;
        }
        if ( v32.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v32.l_.a3_.t_.vtable & 1) == 0 )
          {
            v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v32.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v16 )
              v16(&v32.l_.a3_.t_.functor, &v32.l_.a3_.t_.functor, 2);
          }
          v32.l_.a3_.t_.vtable = 0;
        }
        if ( *(_QWORD *)&a4[16] )
        {
          if ( (a4[16] & 1) == 0 )
          {
            v17 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a4[16] & 0xFFFFFFFFFFFFFFFELL);
            if ( v17 )
              v17(&a4[24], &a4[24], 2);
          }
          *(_QWORD *)&a4[16] = 0;
        }
        if ( v28.vtable )
        {
          if ( ((__int64)v28.vtable & 1) == 0 )
          {
            v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v28.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v18 )
              v18(&v28.functor, &v28.functor, 2);
          }
          v28.vtable = 0;
        }
        if ( v31.l_.a5_.t_.vtable )
        {
          if ( ((__int64)v31.l_.a5_.t_.vtable & 1) == 0 )
          {
            v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v31.l_.a5_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v19 )
              v19(&v31.l_.a5_.t_.functor, &v31.l_.a5_.t_.functor, 2);
          }
          v31.l_.a5_.t_.vtable = 0;
        }
        if ( v31.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v31.l_.a4_.t_.vtable & 1) == 0 )
          {
            v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v31.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v20 )
              v20(&v31.l_.a4_.t_.functor, &v31.l_.a4_.t_.functor, 2);
          }
          v31.l_.a4_.t_.vtable = 0;
        }
        if ( *(_QWORD *)&a4[48] )
        {
          if ( (a4[48] & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a4[48] & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&a4[56], &a4[56], 2);
          }
          *(_QWORD *)&a4[48] = 0;
        }
        if ( *(_QWORD *)&a4[80] )
        {
          if ( (a4[80] & 1) == 0 )
          {
            v22 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a4[80] & 0xFFFFFFFFFFFFFFFELL);
            if ( v22 )
              v22(&a4[88], &a4[88], 2);
          }
          *(_QWORD *)&a4[80] = 0;
        }
        if ( (v29[0] & 1) != 0 )
        {
          v8 = ptr;
LABEL_65:
          operator delete(v8);
        }
      }
    }
  }
}


// Address: 0x16325a0 | Name: _ZN3RBX13FriendService17setImplementationEPNS_11IFriendsAPIE
void __fastcall RBX::FriendService::setImplementation(RBX::FriendService *this, RBX::IFriendsAPI *impl)
{
  this->implementation = impl;
}


// Address: 0x16325b0 | Name: _ZN3RBX13FriendService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::FriendService::onServiceProvider(
        RBX::FriendService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::scoped_connection *p_friendStatusConnection; // r15
  rbx::signals::scoped_connection *p_friendEventConnection; // r14
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v8; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,long,RBX::FriendService_FriendStatus>,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > function; // [rsp+10h] [rbp-48h] BYREF

  p_friendStatusConnection = &this->friendStatusConnection;
  if ( rbx::signals::connection::connected(&this->friendStatusConnection.con) )
    rbx::signals::connection::disconnect(&p_friendStatusConnection->con);
  p_friendEventConnection = &this->friendEventConnection;
  if ( rbx::signals::connection::connected(&this->friendEventConnection.con) )
    rbx::signals::connection::disconnect(&this->friendEventConnection.con);
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider && RBX::Players::frontendProcessing(this, 0) )
  {
    function.f_ = (boost::_mfi::mf3<void,RBX::FriendService,long,long,RBX::FriendService_FriendStatus>)(unsigned __int64)RBX::FriendService::friendStatusReplicationHandler;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()(&this->friendStatusReplicatingSignal.connectionSignal);
    rbx::signal<void ()(long,long,RBX::FriendService_FriendStatus)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,long,RBX::FriendService_FriendStatus>,boost::_bi::list4<boost::_bi::value<RBX::FriendService*>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
      &this->friendStatusReplicatingSignal,
      &function);
    if ( rbx::signals::connection::operator!=(&p_friendStatusConnection->con, &other) )
    {
      rbx::signals::connection::disconnect(&p_friendStatusConnection->con);
      rbx::signals::connection::operator=(&p_friendStatusConnection->con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    function.f_ = (boost::_mfi::mf3<void,RBX::FriendService,long,long,RBX::FriendService_FriendStatus>)(unsigned __int64)RBX::FriendService::friendEventReplicationHandler;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()(&this->friendEventReplicatingSignal.connectionSignal);
    rbx::signal<void ()(long,long,RBX::FriendService_FriendEventType)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,long,RBX::FriendService_FriendEventType>,boost::_bi::list4<boost::_bi::value<RBX::FriendService*>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
      &this->friendEventReplicatingSignal,
      (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,long,RBX::FriendService_FriendEventType>,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)&function);
    if ( rbx::signals::connection::operator!=(&p_friendEventConnection->con, &other) )
    {
      rbx::signals::connection::disconnect(&p_friendEventConnection->con);
      rbx::signals::connection::operator=(&p_friendEventConnection->con, &other);
    }
    v8 = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v8);
    }
  }
}


// Address: 0x1632750 | Name: _ZN3RBX13FriendService30friendStatusReplicationHandlerEllNS_26FriendService_FriendStatusE
void __fastcall RBX::FriendService::friendStatusReplicationHandler(
        RBX::FriendService *this,
        int64_t userId,
        int64_t otherUserId,
        RBX::FriendService_FriendStatus status)
{
  RBX::FriendService *v6; // rbx
  RBX::FriendService_FriendStatus v7; // r13d
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Players **v11; // rax
  RBX::Players *v12; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::key_type v13; // [rsp+8h] [rbp-50h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::key_type k; // [rsp+18h] [rbp-40h] BYREF

  v6 = this;
  if ( !RBX::Players::backendProcessing(this, 0) )
  {
    k.first = userId;
    k.second = otherUserId;
    v13.first = otherUserId;
    v13.second = userId;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
      &this->friendshipStatusCache.table_,
      &k)->second = status;
    if ( status == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT )
    {
      v7 = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED;
    }
    else if ( status == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED )
    {
      v7 = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT;
    }
    else
    {
      v7 = status;
    }
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
      &this->friendshipStatusCache.table_,
      &v13)->second = v7;
  }
  if ( this )
  {
    for ( i = this->parent; i; i = i->parent )
      v6 = (RBX::FriendService *)i;
    descriptor = v6->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v11 = (RBX::Players **)RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v6);
      v12 = *v11;
      if ( *v11 )
      {
        RBX::Players::friendStatusChanged(*v11, userId, otherUserId, status);
        if ( status == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT )
        {
          status = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED;
        }
        else if ( status == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED )
        {
          status = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT;
        }
        RBX::Players::friendStatusChanged(v12, otherUserId, userId, status);
      }
    }
  }
}


// Address: 0x1632890 | Name: _ZN3RBX13FriendService29friendEventReplicationHandlerEllNS_29FriendService_FriendEventTypeE
void __fastcall RBX::FriendService::friendEventReplicationHandler(
        RBX::FriendService *this,
        int64_t userId,
        int64_t otherUserId,
        RBX::FriendService_FriendEventType friendEvent)
{
  RBX::FriendService *v6; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi

  if ( this )
  {
    v6 = this;
    for ( i = this->parent; i; i = i->parent )
      v6 = (RBX::FriendService *)i;
    descriptor = v6->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v6)->px;
      if ( px )
        RBX::Players::friendEventFired((RBX::Players *)px, userId, otherUserId, friendEvent);
    }
  }
}


// Address: 0x1632930 | Name: _ZN3RBX13FriendService36postLocalClientApiRequest_DEPRECATEDEPNS_8InstanceENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_N5boost8functionIFvvEEENSB_IFvS9_EEE
void __fastcall RBX::FriendService::postLocalClientApiRequest_DEPRECATED(
        RBX::ServiceProvider **this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5)
{
  RBX::ServiceProvider *v8; // rbx
  RBX::ServiceProvider *i; // rax
  __int64 v10; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  __int64 v28; // rax
  _QWORD *v29; // rbx
  __int64 v30; // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v37)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  RBX *exception; // rbx
  _BYTE v42[16]; // [rsp+0h] [rbp-2E8h] BYREF
  void *v43; // [rsp+10h] [rbp-2D8h]
  __int64 v44; // [rsp+18h] [rbp-2D0h]
  __int128 v45; // [rsp+20h] [rbp-2C8h] BYREF
  __int64 v46; // [rsp+30h] [rbp-2B8h]
  __int64 v47; // [rsp+38h] [rbp-2B0h]
  __int128 v48; // [rsp+40h] [rbp-2A8h] BYREF
  __int64 v49; // [rsp+50h] [rbp-298h]
  _BYTE v50[16]; // [rsp+58h] [rbp-290h] BYREF
  void *v51; // [rsp+68h] [rbp-280h]
  __int64 v52; // [rsp+70h] [rbp-278h]
  __int128 v53; // [rsp+78h] [rbp-270h] BYREF
  __int64 v54; // [rsp+88h] [rbp-260h]
  __int64 v55; // [rsp+90h] [rbp-258h]
  __int128 v56; // [rsp+98h] [rbp-250h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-240h]
  _BYTE v58[16]; // [rsp+B0h] [rbp-238h] BYREF
  void *v59; // [rsp+C0h] [rbp-228h]
  __int64 v60; // [rsp+C8h] [rbp-220h]
  __int128 v61; // [rsp+D0h] [rbp-218h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-208h]
  __int64 v63; // [rsp+E8h] [rbp-200h]
  __int128 v64; // [rsp+F0h] [rbp-1F8h] BYREF
  __int64 v65; // [rsp+100h] [rbp-1E8h]
  _BYTE v66[16]; // [rsp+108h] [rbp-1E0h] BYREF
  void *v67; // [rsp+118h] [rbp-1D0h]
  __int64 v68; // [rsp+120h] [rbp-1C8h]
  __int128 v69; // [rsp+128h] [rbp-1C0h] BYREF
  __int64 v70; // [rsp+138h] [rbp-1B0h]
  __int64 v71; // [rsp+140h] [rbp-1A8h]
  __int128 v72; // [rsp+148h] [rbp-1A0h] BYREF
  __int64 v73; // [rsp+158h] [rbp-190h]
  _BYTE v74[16]; // [rsp+160h] [rbp-188h] BYREF
  void *ptr; // [rsp+170h] [rbp-178h]
  __int64 v76; // [rsp+178h] [rbp-170h]
  __int128 v77; // [rsp+180h] [rbp-168h] BYREF
  __int64 v78; // [rsp+190h] [rbp-158h]
  __int64 v79; // [rsp+198h] [rbp-150h]
  __int128 v80; // [rsp+1A0h] [rbp-148h] BYREF
  __int64 v81; // [rsp+1B0h] [rbp-138h]
  _BYTE v82[16]; // [rsp+1B8h] [rbp-130h] BYREF
  void *v83; // [rsp+1C8h] [rbp-120h]
  __int64 v84; // [rsp+1D0h] [rbp-118h]
  __int128 v85; // [rsp+1D8h] [rbp-110h] BYREF
  __int64 v86; // [rsp+1E8h] [rbp-100h]
  __int64 v87; // [rsp+1F0h] [rbp-F8h]
  __int128 v88; // [rsp+1F8h] [rbp-F0h] BYREF
  __int64 v89; // [rsp+208h] [rbp-E0h]
  _BYTE v90[16]; // [rsp+210h] [rbp-D8h] BYREF
  void *v91; // [rsp+220h] [rbp-C8h]
  __int64 v92; // [rsp+228h] [rbp-C0h]
  __int128 v93; // [rsp+230h] [rbp-B8h] BYREF
  __int64 v94; // [rsp+240h] [rbp-A8h]
  unsigned __int64 v95; // [rsp+248h] [rbp-A0h] BYREF
  _QWORD v96[3]; // [rsp+250h] [rbp-98h] BYREF
  unsigned __int64 v97; // [rsp+268h] [rbp-80h] BYREF
  _QWORD v98[3]; // [rsp+270h] [rbp-78h] BYREF
  char v99[16]; // [rsp+288h] [rbp-60h] BYREF
  void *v100; // [rsp+298h] [rbp-50h]
  _BYTE v101[16]; // [rsp+2A0h] [rbp-48h] BYREF
  void *v102; // [rsp+2B0h] [rbp-38h]

  if ( !this )
    goto LABEL_224;
  v8 = (RBX::ServiceProvider *)this;
  for ( i = *(this + 11); i; i = (RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v8 = i;
  v10 = *((_QWORD *)v8 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(v8)->px) == 0 )
  {
LABEL_224:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "No HttpRbxApiService");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v101, a2);
  std::string::basic_string(v99, a3);
  std::string::basic_string(v82, a2);
  v84 = 0;
  v13 = *a4;
  if ( *a4 )
  {
    v84 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v86 = a4[3];
      v85 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v85, 0);
    }
  }
  v87 = 0;
  v14 = *a5;
  if ( *a5 )
  {
    v87 = *a5;
    if ( (v14 & 1) != 0 )
    {
      v89 = a5[3];
      v88 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v88, 0);
    }
  }
  std::string::basic_string(v42, v82);
  v44 = 0;
  if ( v84 )
  {
    v44 = v84;
    if ( (v84 & 1) != 0 )
    {
      v46 = v86;
      v45 = v85;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(&v85, &v45, 0);
    }
  }
  v47 = 0;
  if ( v87 )
  {
    v47 = v87;
    if ( (v87 & 1) != 0 )
    {
      v49 = v89;
      v48 = v88;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(&v88, &v48, 0);
    }
  }
  v97 = 0;
  std::string::basic_string(v50, v42);
  v52 = 0;
  if ( v44 )
  {
    v52 = v44;
    if ( (v44 & 1) != 0 )
    {
      v54 = v46;
      v53 = v45;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v53, 0);
    }
  }
  v55 = 0;
  if ( v47 )
  {
    v55 = v47;
    if ( (v47 & 1) != 0 )
    {
      v57 = v49;
      v56 = v48;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v47 & 0xFFFFFFFFFFFFFFFELL))(&v48, &v56, 0);
    }
  }
  std::string::basic_string(v58, v50);
  v60 = 0;
  if ( v52 )
  {
    v60 = v52;
    if ( (v52 & 1) != 0 )
    {
      v62 = v54;
      v61 = v53;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v61, 0);
    }
  }
  v63 = 0;
  if ( v55 )
  {
    v63 = v55;
    if ( (v55 & 1) != 0 )
    {
      v65 = v57;
      v64 = v56;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(&v56, &v64, 0);
    }
  }
  std::string::basic_string(v66, v58);
  v68 = 0;
  if ( v60 )
  {
    v68 = v60;
    if ( (v60 & 1) != 0 )
    {
      v70 = v62;
      v69 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v69, 0);
    }
  }
  v71 = 0;
  if ( v63 )
  {
    v71 = v63;
    if ( (v63 & 1) != 0 )
    {
      v73 = v65;
      v72 = v64;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(&v64, &v72, 0);
    }
  }
  std::string::basic_string(v74, v66);
  v76 = 0;
  if ( v68 )
  {
    v76 = v68;
    if ( (v68 & 1) != 0 )
    {
      v78 = v70;
      v77 = v69;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v68 & 0xFFFFFFFFFFFFFFFELL))(&v69, &v77, 0);
    }
  }
  v79 = 0;
  if ( v71 )
  {
    v79 = v71;
    if ( (v71 & 1) != 0 )
    {
      v81 = v73;
      v80 = v72;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v71 & 0xFFFFFFFFFFFFFFFELL))(&v72, &v80, 0);
    }
  }
  v15 = operator new(0x58u);
  std::string::basic_string(v15, v74);
  v15[3] = 0;
  v16 = v76;
  if ( v76 )
  {
    v15[3] = v76;
    if ( (v16 & 1) != 0 )
    {
      v15[6] = v78;
      *((_OWORD *)v15 + 2) = v77;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v77, v15 + 4, 0);
    }
  }
  v15[7] = 0;
  v17 = v79;
  if ( v79 )
  {
    v15[7] = v79;
    if ( (v17 & 1) != 0 )
    {
      v15[10] = v81;
      *((_OWORD *)v15 + 4) = v80;
      v98[0] = v15;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(&v80, v15 + 8, 0);
      v98[0] = v15;
      if ( !v79 )
        goto LABEL_69;
      if ( (v79 & 1) == 0 )
      {
        v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v79 & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(&v80, &v80, 2);
      }
    }
    v79 = 0;
  }
  else
  {
    v98[0] = v15;
  }
LABEL_69:
  if ( v76 )
  {
    if ( (v76 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v77, &v77, 2);
    }
    v76 = 0;
  }
  if ( (v74[0] & 1) != 0 )
    operator delete(ptr);
  if ( v71 )
  {
    if ( (v71 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v72, &v72, 2);
    }
    v71 = 0;
  }
  if ( v68 )
  {
    if ( (v68 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v69, &v69, 2);
    }
    v68 = 0;
  }
  if ( (v66[0] & 1) != 0 )
    operator delete(v67);
  if ( v63 )
  {
    if ( (v63 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v64, &v64, 2);
    }
    v63 = 0;
  }
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( (v58[0] & 1) != 0 )
    operator delete(v59);
  v97 = (unsigned __int64)off_28D01A8;
  if ( v55 )
  {
    if ( (v55 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v56, &v56, 2);
    }
    v55 = 0;
  }
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v53, &v53, 2);
    }
    v52 = 0;
  }
  if ( (v50[0] & 1) != 0 )
    operator delete(v51);
  if ( v47 )
  {
    if ( (v47 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v47 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v48, &v48, 2);
    }
    v47 = 0;
  }
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
  std::string::basic_string(v90, a2);
  v92 = 0;
  v28 = *a5;
  if ( *a5 )
  {
    v92 = *a5;
    if ( (v28 & 1) != 0 )
    {
      v94 = a5[3];
      v93 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v93, 0);
    }
  }
  std::string::basic_string(v42, v90);
  v44 = 0;
  if ( v92 )
  {
    v44 = v92;
    if ( (v92 & 1) != 0 )
    {
      v46 = v94;
      v45 = v93;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v92 & 0xFFFFFFFFFFFFFFFELL))(&v93, &v45, 0);
    }
  }
  v95 = 0;
  std::string::basic_string(v50, v42);
  v52 = 0;
  if ( v44 )
  {
    v52 = v44;
    if ( (v44 & 1) != 0 )
    {
      v54 = v46;
      v53 = v45;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v53, 0);
    }
  }
  std::string::basic_string(v58, v50);
  v60 = 0;
  if ( v52 )
  {
    v60 = v52;
    if ( (v52 & 1) != 0 )
    {
      v62 = v54;
      v61 = v53;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v61, 0);
    }
  }
  std::string::basic_string(v66, v58);
  v68 = 0;
  if ( v60 )
  {
    v68 = v60;
    if ( (v60 & 1) != 0 )
    {
      v70 = v62;
      v69 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v69, 0);
    }
  }
  std::string::basic_string(v74, v66);
  v76 = 0;
  if ( v68 )
  {
    v76 = v68;
    if ( (v68 & 1) != 0 )
    {
      v78 = v70;
      v77 = v69;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v68 & 0xFFFFFFFFFFFFFFFELL))(&v69, &v77, 0);
    }
  }
  v29 = operator new(0x38u);
  std::string::basic_string(v29, v74);
  v29[3] = 0;
  v30 = v76;
  if ( !v76 )
  {
    v96[0] = v29;
    goto LABEL_154;
  }
  v29[3] = v76;
  if ( (v30 & 1) != 0 )
  {
    v29[6] = v78;
    *((_OWORD *)v29 + 2) = v77;
    v96[0] = v29;
    goto LABEL_222;
  }
  (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v30 & 0xFFFFFFFFFFFFFFFELL))(&v77, v29 + 4, 0);
  v96[0] = v29;
  if ( !v76 )
  {
LABEL_154:
    if ( (v74[0] & 1) == 0 )
      goto LABEL_156;
    goto LABEL_155;
  }
  if ( (v76 & 1) == 0 )
  {
    v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
    if ( v40 )
      v40(&v77, &v77, 2);
  }
LABEL_222:
  v76 = 0;
  if ( (v74[0] & 1) != 0 )
LABEL_155:
    operator delete(ptr);
LABEL_156:
  if ( v68 )
  {
    if ( (v68 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v69, &v69, 2);
    }
    v68 = 0;
  }
  if ( (v66[0] & 1) != 0 )
    operator delete(v67);
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( (v58[0] & 1) != 0 )
    operator delete(v59);
  v95 = (unsigned __int64)&off_28D01C8;
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v53, &v53, 2);
    }
    v52 = 0;
  }
  if ( (v50[0] & 1) != 0 )
    operator delete(v51);
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
  RBX::HttpRbxApiService::postAsync((RBX::HttpRbxApiService *)px, (std::string *)v101, (__int64)&v97, (__int64)&v95);
  if ( v95 )
  {
    if ( (v95 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v95 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(v96, v96, 2);
    }
    v95 = 0;
  }
  if ( v92 )
  {
    if ( (v92 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v92 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v93, &v93, 2);
    }
    v92 = 0;
  }
  if ( (v90[0] & 1) != 0 )
    operator delete(v91);
  if ( v97 )
  {
    if ( (v97 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v97 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(v98, v98, 2);
    }
    v97 = 0;
  }
  if ( v87 )
  {
    if ( (v87 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v88, &v88, 2);
    }
    v87 = 0;
  }
  if ( v84 )
  {
    if ( (v84 & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v85, &v85, 2);
    }
    v84 = 0;
  }
  if ( (v82[0] & 1) != 0 )
  {
    operator delete(v83);
    if ( (v99[0] & 1) == 0 )
    {
LABEL_213:
      if ( (v101[0] & 1) == 0 )
        return;
      goto LABEL_214;
    }
  }
  else if ( (v99[0] & 1) == 0 )
  {
    goto LABEL_213;
  }
  operator delete(v100);
  if ( (v101[0] & 1) != 0 )
LABEL_214:
    operator delete(v102);
}


// Address: 0x16343c0 | Name: _ZN3RBX13FriendService22postLocalClientRequestEPNS_8InstanceENSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEES9_N5boost8functionIFvvEEENSB_IFvS9_EEE
void __fastcall RBX::FriendService::postLocalClientRequest(
        RBX::ServiceProvider **this,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        __int64 *a5)
{
  RBX::ServiceProvider *v8; // rbx
  RBX::ServiceProvider *i; // rax
  __int64 v10; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  __int64 v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  __int64 v28; // rax
  _QWORD *v29; // rbx
  __int64 v30; // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v37)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  RBX *exception; // rbx
  _BYTE v42[16]; // [rsp+0h] [rbp-2E8h] BYREF
  void *v43; // [rsp+10h] [rbp-2D8h]
  __int64 v44; // [rsp+18h] [rbp-2D0h]
  __int128 v45; // [rsp+20h] [rbp-2C8h] BYREF
  __int64 v46; // [rsp+30h] [rbp-2B8h]
  __int64 v47; // [rsp+38h] [rbp-2B0h]
  __int128 v48; // [rsp+40h] [rbp-2A8h] BYREF
  __int64 v49; // [rsp+50h] [rbp-298h]
  _BYTE v50[16]; // [rsp+58h] [rbp-290h] BYREF
  void *v51; // [rsp+68h] [rbp-280h]
  __int64 v52; // [rsp+70h] [rbp-278h]
  __int128 v53; // [rsp+78h] [rbp-270h] BYREF
  __int64 v54; // [rsp+88h] [rbp-260h]
  __int64 v55; // [rsp+90h] [rbp-258h]
  __int128 v56; // [rsp+98h] [rbp-250h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-240h]
  _BYTE v58[16]; // [rsp+B0h] [rbp-238h] BYREF
  void *v59; // [rsp+C0h] [rbp-228h]
  __int64 v60; // [rsp+C8h] [rbp-220h]
  __int128 v61; // [rsp+D0h] [rbp-218h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-208h]
  __int64 v63; // [rsp+E8h] [rbp-200h]
  __int128 v64; // [rsp+F0h] [rbp-1F8h] BYREF
  __int64 v65; // [rsp+100h] [rbp-1E8h]
  _BYTE v66[16]; // [rsp+108h] [rbp-1E0h] BYREF
  void *v67; // [rsp+118h] [rbp-1D0h]
  __int64 v68; // [rsp+120h] [rbp-1C8h]
  __int128 v69; // [rsp+128h] [rbp-1C0h] BYREF
  __int64 v70; // [rsp+138h] [rbp-1B0h]
  __int64 v71; // [rsp+140h] [rbp-1A8h]
  __int128 v72; // [rsp+148h] [rbp-1A0h] BYREF
  __int64 v73; // [rsp+158h] [rbp-190h]
  _BYTE v74[16]; // [rsp+160h] [rbp-188h] BYREF
  void *ptr; // [rsp+170h] [rbp-178h]
  __int64 v76; // [rsp+178h] [rbp-170h]
  __int128 v77; // [rsp+180h] [rbp-168h] BYREF
  __int64 v78; // [rsp+190h] [rbp-158h]
  __int64 v79; // [rsp+198h] [rbp-150h]
  __int128 v80; // [rsp+1A0h] [rbp-148h] BYREF
  __int64 v81; // [rsp+1B0h] [rbp-138h]
  _BYTE v82[16]; // [rsp+1B8h] [rbp-130h] BYREF
  void *v83; // [rsp+1C8h] [rbp-120h]
  __int64 v84; // [rsp+1D0h] [rbp-118h]
  __int128 v85; // [rsp+1D8h] [rbp-110h] BYREF
  __int64 v86; // [rsp+1E8h] [rbp-100h]
  __int64 v87; // [rsp+1F0h] [rbp-F8h]
  __int128 v88; // [rsp+1F8h] [rbp-F0h] BYREF
  __int64 v89; // [rsp+208h] [rbp-E0h]
  _BYTE v90[16]; // [rsp+210h] [rbp-D8h] BYREF
  void *v91; // [rsp+220h] [rbp-C8h]
  __int64 v92; // [rsp+228h] [rbp-C0h]
  __int128 v93; // [rsp+230h] [rbp-B8h] BYREF
  __int64 v94; // [rsp+240h] [rbp-A8h]
  unsigned __int64 v95; // [rsp+248h] [rbp-A0h] BYREF
  _QWORD v96[3]; // [rsp+250h] [rbp-98h] BYREF
  unsigned __int64 v97; // [rsp+268h] [rbp-80h] BYREF
  _QWORD v98[3]; // [rsp+270h] [rbp-78h] BYREF
  char v99[16]; // [rsp+288h] [rbp-60h] BYREF
  void *v100; // [rsp+298h] [rbp-50h]
  char v101[16]; // [rsp+2A0h] [rbp-48h] BYREF
  void *v102; // [rsp+2B0h] [rbp-38h]

  if ( !this )
    goto LABEL_224;
  v8 = (RBX::ServiceProvider *)this;
  for ( i = *(this + 11); i; i = (RBX::ServiceProvider *)*((_QWORD *)i + 11) )
    v8 = i;
  v10 = *((_QWORD *)v8 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>(v8)->px) == 0 )
  {
LABEL_224:
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "No HttpRbxApiService");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::string::basic_string(v101, a2);
  std::string::basic_string(v99, a3);
  std::string::basic_string(v82, a2);
  v84 = 0;
  v13 = *a4;
  if ( *a4 )
  {
    v84 = *a4;
    if ( (v13 & 1) != 0 )
    {
      v86 = a4[3];
      v85 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v85, 0);
    }
  }
  v87 = 0;
  v14 = *a5;
  if ( *a5 )
  {
    v87 = *a5;
    if ( (v14 & 1) != 0 )
    {
      v89 = a5[3];
      v88 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v88, 0);
    }
  }
  std::string::basic_string(v42, v82);
  v44 = 0;
  if ( v84 )
  {
    v44 = v84;
    if ( (v84 & 1) != 0 )
    {
      v46 = v86;
      v45 = v85;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(&v85, &v45, 0);
    }
  }
  v47 = 0;
  if ( v87 )
  {
    v47 = v87;
    if ( (v87 & 1) != 0 )
    {
      v49 = v89;
      v48 = v88;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(&v88, &v48, 0);
    }
  }
  v97 = 0;
  std::string::basic_string(v50, v42);
  v52 = 0;
  if ( v44 )
  {
    v52 = v44;
    if ( (v44 & 1) != 0 )
    {
      v54 = v46;
      v53 = v45;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v53, 0);
    }
  }
  v55 = 0;
  if ( v47 )
  {
    v55 = v47;
    if ( (v47 & 1) != 0 )
    {
      v57 = v49;
      v56 = v48;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v47 & 0xFFFFFFFFFFFFFFFELL))(&v48, &v56, 0);
    }
  }
  std::string::basic_string(v58, v50);
  v60 = 0;
  if ( v52 )
  {
    v60 = v52;
    if ( (v52 & 1) != 0 )
    {
      v62 = v54;
      v61 = v53;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v61, 0);
    }
  }
  v63 = 0;
  if ( v55 )
  {
    v63 = v55;
    if ( (v55 & 1) != 0 )
    {
      v65 = v57;
      v64 = v56;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v55 & 0xFFFFFFFFFFFFFFFELL))(&v56, &v64, 0);
    }
  }
  std::string::basic_string(v66, v58);
  v68 = 0;
  if ( v60 )
  {
    v68 = v60;
    if ( (v60 & 1) != 0 )
    {
      v70 = v62;
      v69 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v69, 0);
    }
  }
  v71 = 0;
  if ( v63 )
  {
    v71 = v63;
    if ( (v63 & 1) != 0 )
    {
      v73 = v65;
      v72 = v64;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v63 & 0xFFFFFFFFFFFFFFFELL))(&v64, &v72, 0);
    }
  }
  std::string::basic_string(v74, v66);
  v76 = 0;
  if ( v68 )
  {
    v76 = v68;
    if ( (v68 & 1) != 0 )
    {
      v78 = v70;
      v77 = v69;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v68 & 0xFFFFFFFFFFFFFFFELL))(&v69, &v77, 0);
    }
  }
  v79 = 0;
  if ( v71 )
  {
    v79 = v71;
    if ( (v71 & 1) != 0 )
    {
      v81 = v73;
      v80 = v72;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v71 & 0xFFFFFFFFFFFFFFFELL))(&v72, &v80, 0);
    }
  }
  v15 = operator new(0x58u);
  std::string::basic_string(v15, v74);
  v15[3] = 0;
  v16 = v76;
  if ( v76 )
  {
    v15[3] = v76;
    if ( (v16 & 1) != 0 )
    {
      v15[6] = v78;
      *((_OWORD *)v15 + 2) = v77;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v77, v15 + 4, 0);
    }
  }
  v15[7] = 0;
  v17 = v79;
  if ( v79 )
  {
    v15[7] = v79;
    if ( (v17 & 1) != 0 )
    {
      v15[10] = v81;
      *((_OWORD *)v15 + 4) = v80;
      v98[0] = v15;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(&v80, v15 + 8, 0);
      v98[0] = v15;
      if ( !v79 )
        goto LABEL_69;
      if ( (v79 & 1) == 0 )
      {
        v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v79 & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(&v80, &v80, 2);
      }
    }
    v79 = 0;
  }
  else
  {
    v98[0] = v15;
  }
LABEL_69:
  if ( v76 )
  {
    if ( (v76 & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v77, &v77, 2);
    }
    v76 = 0;
  }
  if ( (v74[0] & 1) != 0 )
    operator delete(ptr);
  if ( v71 )
  {
    if ( (v71 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v72, &v72, 2);
    }
    v71 = 0;
  }
  if ( v68 )
  {
    if ( (v68 & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&v69, &v69, 2);
    }
    v68 = 0;
  }
  if ( (v66[0] & 1) != 0 )
    operator delete(v67);
  if ( v63 )
  {
    if ( (v63 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v63 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v64, &v64, 2);
    }
    v63 = 0;
  }
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( (v58[0] & 1) != 0 )
    operator delete(v59);
  v97 = (unsigned __int64)off_28D01E8;
  if ( v55 )
  {
    if ( (v55 & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v55 & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(&v56, &v56, 2);
    }
    v55 = 0;
  }
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v53, &v53, 2);
    }
    v52 = 0;
  }
  if ( (v50[0] & 1) != 0 )
    operator delete(v51);
  if ( v47 )
  {
    if ( (v47 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v47 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v48, &v48, 2);
    }
    v47 = 0;
  }
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v27 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v27 )
        v27(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
  std::string::basic_string(v90, a2);
  v92 = 0;
  v28 = *a5;
  if ( *a5 )
  {
    v92 = *a5;
    if ( (v28 & 1) != 0 )
    {
      v94 = a5[3];
      v93 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v93, 0);
    }
  }
  std::string::basic_string(v42, v90);
  v44 = 0;
  if ( v92 )
  {
    v44 = v92;
    if ( (v92 & 1) != 0 )
    {
      v46 = v94;
      v45 = v93;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v92 & 0xFFFFFFFFFFFFFFFELL))(&v93, &v45, 0);
    }
  }
  v95 = 0;
  std::string::basic_string(v50, v42);
  v52 = 0;
  if ( v44 )
  {
    v52 = v44;
    if ( (v44 & 1) != 0 )
    {
      v54 = v46;
      v53 = v45;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v44 & 0xFFFFFFFFFFFFFFFELL))(&v45, &v53, 0);
    }
  }
  std::string::basic_string(v58, v50);
  v60 = 0;
  if ( v52 )
  {
    v60 = v52;
    if ( (v52 & 1) != 0 )
    {
      v62 = v54;
      v61 = v53;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v52 & 0xFFFFFFFFFFFFFFFELL))(&v53, &v61, 0);
    }
  }
  std::string::basic_string(v66, v58);
  v68 = 0;
  if ( v60 )
  {
    v68 = v60;
    if ( (v60 & 1) != 0 )
    {
      v70 = v62;
      v69 = v61;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v60 & 0xFFFFFFFFFFFFFFFELL))(&v61, &v69, 0);
    }
  }
  std::string::basic_string(v74, v66);
  v76 = 0;
  if ( v68 )
  {
    v76 = v68;
    if ( (v68 & 1) != 0 )
    {
      v78 = v70;
      v77 = v69;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v68 & 0xFFFFFFFFFFFFFFFELL))(&v69, &v77, 0);
    }
  }
  v29 = operator new(0x38u);
  std::string::basic_string(v29, v74);
  v29[3] = 0;
  v30 = v76;
  if ( !v76 )
  {
    v96[0] = v29;
    goto LABEL_154;
  }
  v29[3] = v76;
  if ( (v30 & 1) != 0 )
  {
    v29[6] = v78;
    *((_OWORD *)v29 + 2) = v77;
    v96[0] = v29;
    goto LABEL_222;
  }
  (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v30 & 0xFFFFFFFFFFFFFFFELL))(&v77, v29 + 4, 0);
  v96[0] = v29;
  if ( !v76 )
  {
LABEL_154:
    if ( (v74[0] & 1) == 0 )
      goto LABEL_156;
    goto LABEL_155;
  }
  if ( (v76 & 1) == 0 )
  {
    v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v76 & 0xFFFFFFFFFFFFFFFELL);
    if ( v40 )
      v40(&v77, &v77, 2);
  }
LABEL_222:
  v76 = 0;
  if ( (v74[0] & 1) != 0 )
LABEL_155:
    operator delete(ptr);
LABEL_156:
  if ( v68 )
  {
    if ( (v68 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v68 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v69, &v69, 2);
    }
    v68 = 0;
  }
  if ( (v66[0] & 1) != 0 )
    operator delete(v67);
  if ( v60 )
  {
    if ( (v60 & 1) == 0 )
    {
      v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v60 & 0xFFFFFFFFFFFFFFFELL);
      if ( v32 )
        v32(&v61, &v61, 2);
    }
    v60 = 0;
  }
  if ( (v58[0] & 1) != 0 )
    operator delete(v59);
  v95 = (unsigned __int64)&off_28D0208;
  if ( v52 )
  {
    if ( (v52 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v53, &v53, 2);
    }
    v52 = 0;
  }
  if ( (v50[0] & 1) != 0 )
    operator delete(v51);
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v45, &v45, 2);
    }
    v44 = 0;
  }
  if ( (v42[0] & 1) != 0 )
    operator delete(v43);
  RBX::HttpRbxApiService::postAsyncFullUrl((RBX::HttpRbxApiService *)px, (__int64)&v97, (__int64)&v95);
  if ( v95 )
  {
    if ( (v95 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v95 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(v96, v96, 2);
    }
    v95 = 0;
  }
  if ( v92 )
  {
    if ( (v92 & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v92 & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v93, &v93, 2);
    }
    v92 = 0;
  }
  if ( (v90[0] & 1) != 0 )
    operator delete(v91);
  if ( v97 )
  {
    if ( (v97 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v97 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(v98, v98, 2);
    }
    v97 = 0;
  }
  if ( v87 )
  {
    if ( (v87 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v88, &v88, 2);
    }
    v87 = 0;
  }
  if ( v84 )
  {
    if ( (v84 & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v85, &v85, 2);
    }
    v84 = 0;
  }
  if ( (v82[0] & 1) != 0 )
  {
    operator delete(v83);
    if ( (v99[0] & 1) == 0 )
    {
LABEL_213:
      if ( (v101[0] & 1) == 0 )
        return;
      goto LABEL_214;
    }
  }
  else if ( (v99[0] & 1) == 0 )
  {
    goto LABEL_213;
  }
  operator delete(v100);
  if ( (v101[0] & 1) != 0 )
LABEL_214:
    operator delete(v102);
}


// Address: 0x1635e50 | Name: _ZN3RBX13FriendService16hasFriendRequestEll
bool __fastcall RBX::FriendService::hasFriendRequest(RBX::FriendService *this, int64_t fromUser, int64_t toUser)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r10
  size_t v5; // r8
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rcx

  if ( (fromUser | toUser) < 0 )
    return 0;
  if ( !this->friendshipStatusCache.table_.size_ )
    return 0;
  v3 = 21
     * ((265
       * ((~((fromUser + 2654435769LL)
           ^ (toUser
            + ((fromUser + 2654435769LL) << 6)
            + ((unsigned __int64)(fromUser + 2654435769LL) >> 2)
            + 2654435769u))
         + (((fromUser + 2654435769LL)
           ^ (toUser
            + ((fromUser + 2654435769LL) << 6)
            + ((unsigned __int64)(fromUser + 2654435769LL) >> 2)
            + 2654435769u)) << 21))
        ^ ((~((fromUser + 2654435769LL)
            ^ (toUser
             + ((fromUser + 2654435769LL) << 6)
             + ((unsigned __int64)(fromUser + 2654435769LL) >> 2)
             + 2654435769u))
          + (((fromUser + 2654435769LL)
            ^ (toUser
             + ((fromUser + 2654435769LL) << 6)
             + ((unsigned __int64)(fromUser + 2654435769LL) >> 2)
             + 2654435769u)) << 21)) >> 24)))
      ^ ((265
        * ((~((fromUser + 2654435769LL)
            ^ (toUser
             + ((fromUser + 2654435769LL) << 6)
             + ((unsigned __int64)(fromUser + 2654435769LL) >> 2)
             + 2654435769u))
          + (((fromUser + 2654435769LL)
            ^ (toUser
             + ((fromUser + 2654435769LL) << 6)
             + ((unsigned __int64)(fromUser + 2654435769LL) >> 2)
             + 2654435769u)) << 21))
         ^ ((~((fromUser + 2654435769LL)
             ^ (toUser
              + ((fromUser + 2654435769LL) << 6)
              + ((unsigned __int64)(fromUser + 2654435769LL) >> 2)
              + 2654435769u))
           + (((fromUser + 2654435769LL)
             ^ (toUser
              + ((fromUser + 2654435769LL) << 6)
              + ((unsigned __int64)(fromUser + 2654435769LL) >> 2)
              + 2654435769u)) << 21)) >> 24))) >> 14));
  v4 = 2147483649u * (v3 ^ (v3 >> 28));
  v5 = this->friendshipStatusCache.table_.bucket_count_ - 1;
  next = this->friendshipStatusCache.table_.buckets_[v4 & v5].next_;
  if ( !next )
    return 0;
  v7 = next->next_;
  if ( !next->next_ )
    return 0;
  while ( 1 )
  {
    v8 = v7[1].next_;
    if ( v8 == (boost::unordered::detail::ptr_bucket::link_pointer)v4 )
    {
      if ( v7[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)fromUser
        && v7[3].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)toUser )
      {
        return LODWORD(v7[4].next_) == 3;
      }
      goto LABEL_10;
    }
    if ( (v5 & (unsigned __int64)v8) != (v4 & v5) )
      return 0;
LABEL_10:
    v7 = v7->next_;
    if ( !v7 )
      return 0;
  }
}


// Address: 0x1635f50 | Name: _ZNK3RBX13FriendService15getFriendStatusEll
RBX::FriendService_FriendStatus __fastcall RBX::FriendService::getFriendStatus(
        const RBX::FriendService *this,
        int64_t userId,
        int64_t otherUserId)
{
  RBX::FriendService_FriendStatus result; // eax
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // r10
  size_t v6; // r8
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rcx

  if ( (userId | otherUserId) < 0 )
    return RBX::FriendService_FriendStatus::FRIEND_STATUS_NOT_FRIEND;
  result = RBX::FriendService_FriendStatus::FRIEND_STATUS_UNKNOWN;
  if ( this->friendshipStatusCache.table_.size_ )
  {
    v4 = ~((userId + 2654435769LL)
         ^ (otherUserId + ((userId + 2654435769LL) << 6) + ((unsigned __int64)(userId + 2654435769LL) >> 2) + 2654435769u))
       + (((userId + 2654435769LL)
         ^ (otherUserId + ((userId + 2654435769LL) << 6) + ((unsigned __int64)(userId + 2654435769LL) >> 2) + 2654435769u)) << 21);
    v5 = 2147483649u
       * ((21 * ((265 * (v4 ^ (v4 >> 24))) ^ ((265 * (v4 ^ (v4 >> 24))) >> 14)))
        ^ ((21 * ((265 * (v4 ^ (v4 >> 24))) ^ ((265 * (v4 ^ (v4 >> 24))) >> 14))) >> 28));
    v6 = this->friendshipStatusCache.table_.bucket_count_ - 1;
    next = this->friendshipStatusCache.table_.buckets_[v5 & v6].next_;
    if ( next )
    {
      for ( i = next->next_; i; i = i->next_ )
      {
        v9 = i[1].next_;
        if ( v9 == (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
        {
          if ( i[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)userId
            && i[3].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)otherUserId )
          {
            return (RBX::FriendService_FriendStatus)i[4].next_;
          }
        }
        else if ( (v6 & (unsigned __int64)v9) != (v5 & v6) )
        {
          return result;
        }
      }
    }
  }
  return result;
}


// Address: 0x1636040 | Name: _ZN3RBX13FriendService15areUsersFriendsEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::FriendService::areUsersFriends(
        RBX::FriendService *this,
        int64_t userId,
        int64_t otherUserId,
        __int64 a4,
        __int64 *a5)
{
  boost::arg<1> v6; // r12
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  void (__fastcall *v9)(boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> > > *, boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> > > *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v12)(char *, char *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (bool)> >,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> > > > v13; // [rsp+0h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-88h]
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 v15; // [rsp+48h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (bool)> >,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> > > > v16; // [rsp+68h] [rbp-60h] BYREF

  v6.gap0 = otherUserId;
  v13.l_.a4_.t_.functor.obj_ptr = 0;
  v7 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v13.l_.a4_.t_.functor.obj_ptr = *(void **)a4;
    if ( (v7 & 1) != 0 )
    {
      v14 = *(_QWORD *)(a4 + 24);
      *(_OWORD *)(&v13.l_.a4_.t_.functor.data + 8) = *(_OWORD *)(a4 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, bool *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v13.l_.a4_.t_.functor.type.const_qualified,
        0);
    }
  }
  boost::bind<void,RBX::FriendService,long,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::function<void ()(bool)>,RBX::FriendService*,long,boost::arg<1>,boost::function<void ()(bool)>>(
    &v16,
    RBX::FriendService::processAreUsersFriends,
    0,
    (__int64)this,
    v6,
    *(boost::function<void (bool)> *)&v13.f_.f_);
  boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::function<void ()(bool)>>,boost::_bi::list4<boost::_bi::value<RBX::FriendService*>,boost::_bi::value<long>,boost::arg<1>,boost::_bi::value<boost::function<void ()(bool)>>>>>(
    &v15,
    v13,
    (boost::enable_if_c<true,int>::type)&v16);
  *((_QWORD *)&v13.f_.f_ + 1) = 0;
  v8 = *a5;
  if ( *a5 )
  {
    *((_QWORD *)&v13.f_.f_ + 1) = *a5;
    if ( (v8 & 1) != 0 )
    {
      v13.l_.a4_.t_.vtable = (boost::detail::function::vtable_base *)a5[3];
      v13.l_.boost::_bi::storage3<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1> > = *(boost::_bi::storage3<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1> > *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> > > *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 1,
        &v13.l_,
        0);
    }
  }
  RBX::FriendService::getUserFriends(
    this,
    userId,
    *(boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 *)&v13.f_.f_,
    (boost::function<void (std::string)>_0)v13.l_.a4_);
  if ( *((_QWORD *)&v13.f_.f_ + 1) )
  {
    if ( (*(_BYTE *)(&v13.f_.f_ + 1) & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> > > *, boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> > > *, __int64))((unsigned __int64)*(&v13.f_.f_ + 1) & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v13.l_, &v13.l_, 2);
    }
    *((_QWORD *)&v13.f_.f_ + 1) = 0;
  }
  if ( v15.vtable )
  {
    if ( ((__int64)v15.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v15.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v15.functor, &v15.functor, 2);
    }
    v15.vtable = 0;
  }
  if ( v16.l_.a4_.t_.vtable )
  {
    if ( ((__int64)v16.l_.a4_.t_.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v16.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v16.l_.a4_.t_.functor, &v16.l_.a4_.t_.functor, 2);
    }
    v16.l_.a4_.t_.vtable = 0;
  }
  if ( v13.l_.a4_.t_.functor.obj_ptr && (v13.l_.a4_.t_.functor.data & 1) == 0 )
  {
    v12 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v13.l_.a4_.t_.functor.obj_ptr
                                                         & 0xFFFFFFFFFFFFFFFELL);
    if ( v12 )
      v12(v13.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, v13.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, 2);
  }
}


// Address: 0x1636330 | Name: _ZN3RBX13FriendService14getUserFriendsElN5boost8functionIFvNS1_10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS4_9allocatorIS7_EEEEEEEEENS2_IFvNS4_12basic_stringIcNS4_11char_traitsIcEENS8_IcEEEEEEE
void __fastcall RBX::FriendService::getUserFriends(
        RBX::FriendService *this,
        unsigned __int64 userId,
        __int64 *rdx0,
        __int64 a4)
{
  size_t bucket_count; // rsi
  bool v8; // zf
  unsigned __int64 v9; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbx
  __int64 v12; // r13
  char *v13; // r14
  __int128 v14; // xmm0
  volatile signed __int32 *v15; // rbp
  _WORD *v16; // rbp
  std::vector<RBX::Reflection::Variant> *v17; // rax
  unsigned __int64 v18; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v20; // rbx
  std::recursive_mutex *v21; // r15
  _QWORD *v22; // rbx
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rbp
  void (__fastcall *v26)(char *, char *, __int64); // rax
  void (__fastcall *v27)(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, __int64); // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > >::key_type v28; // rbx
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  RBX::Instance *parent; // rax
  RBX::FriendService *v32; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::HttpRbxApiService *v35; // rbx
  void *v36; // rdi
  void (__fastcall *v37)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v38)(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, __int64); // rax
  __int64 v39; // rax
  void (__fastcall *v40)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v41)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v42)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v43)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v44)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v45)(__m128i *, __m128i *, __int64); // rax
  RBX::Time v46; // rdx
  double v47; // xmm1_8
  boost::detail::sp_counted_base *v48; // rax
  boost::detail::sp_counted_base *v49; // rbx
  unsigned __int64 v50; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v51; // rbp
  void (__fastcall *v52)(char *, char *, __int64); // rax
  void (__fastcall *v53)(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, __int64); // rax
  int v54; // ebp
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> >,boost::_bi::value<boost::function<void (std::string)> > > > a3; // [rsp+0h] [rbp-218h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+58h] [rbp-1C0h] BYREF
  char v57; // [rsp+60h] [rbp-1B8h] BYREF
  _BYTE v58[23]; // [rsp+61h] [rbp-1B7h]
  std::recursive_mutex *p_friendsListLock; // [rsp+80h] [rbp-198h]
  boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F v60; // [rsp+88h] [rbp-190h]
  __m128i v61; // [rsp+90h] [rbp-188h] BYREF
  boost::detail::function::vtable_base *v62; // [rsp+A0h] [rbp-178h]
  boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F f; // [rsp+A8h] [rbp-170h]
  __m128i v64; // [rsp+B0h] [rbp-168h] BYREF
  boost::detail::function::vtable_base *vtable; // [rsp+C0h] [rbp-158h]
  unsigned __int64 v66; // [rsp+C8h] [rbp-150h]
  __m128i v67; // [rsp+D0h] [rbp-148h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-138h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > v69; // [rsp+E8h] [rbp-130h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > a0; // [rsp+F8h] [rbp-120h] BYREF
  unsigned __int64 v71; // [rsp+108h] [rbp-110h]
  __m128i v72; // [rsp+110h] [rbp-108h] BYREF
  __int64 v73; // [rsp+120h] [rbp-F8h]
  boost::function<void (std::string)>_0 v74; // [rsp+128h] [rbp-F0h] BYREF
  char v75[16]; // [rsp+148h] [rbp-D0h] BYREF
  void *v76; // [rsp+158h] [rbp-C0h]
  _BYTE v77[16]; // [rsp+160h] [rbp-B8h] BYREF
  void *v78; // [rsp+170h] [rbp-A8h]
  __int128 v79; // [rsp+178h] [rbp-A0h] BYREF
  void *v80; // [rsp+188h] [rbp-90h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> >,boost::_bi::value<boost::function<void (std::string)> > > > v81; // [rsp+190h] [rbp-88h] BYREF

  k = userId;
  if ( (__int64)userId <= 0 )
  {
    v17 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
    *(_OWORD *)v17 = 0;
    *((_QWORD *)v17 + 2) = 0;
    boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>::shared_ptr<std::vector<RBX::Reflection::Variant>>(
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)&a3,
      v17);
    a0 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)a3.f_;
    if ( *((_QWORD *)&a3.f_.f_ + 1) )
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&a3.f_.f_ + 1) + 8LL), 1u);
    boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
      (const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *)rdx0,
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(v18, &a0));
    pi = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v20 = (volatile signed __int32 *)*((_QWORD *)&a3.f_.f_ + 1);
    if ( *((_QWORD *)&a3.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a3.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
    return;
  }
  std::recursive_mutex::lock(&this->friendsListLock);
  bucket_count = this->friendsListCache.table_.bucket_count_;
  v8 = this->friendsListCache.table_.size_ == 0;
  p_friendsListLock = &this->friendsListLock;
  if ( v8
    || (v9 = userId % bucket_count, (next = this->friendsListCache.table_.buckets_[userId % bucket_count].next_) == 0)
    || (v11 = next->next_) == 0 )
  {
LABEL_10:
    a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr = rdx0;
    v12 = a4;
    memset(&a3.f_.f_ + 1, 0, 40);
    *((RBX::Time *)&a3.l_.a3_.t_.functor.data + 2) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
    memset(&a3.l_.a4_, 0, 24);
    v13 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::operator[](
                    &this->friendsListCache.table_,
                    &k);
    v13[8] = (char)a3.f_.f_;
    v14 = *(__int128 *)((char *)&a3.f_ + 8);
    *(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> > *)((char *)&a3.f_ + 8) = 0;
    v15 = (volatile signed __int32 *)*((_QWORD *)v13 + 3);
    *((_OWORD *)v13 + 1) = v14;
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    v16 = v13 + 32;
    if ( (v13[32] & 1) != 0 )
    {
      **((_BYTE **)v13 + 6) = 0;
      *((_QWORD *)v13 + 5) = 0;
    }
    else
    {
      *v16 = 0;
    }
    std::string::reserve(v13 + 32, 0);
    *((_QWORD *)v13 + 6) = *((_QWORD *)&a3.l_.a3_.t_.functor.data + 1);
    *(_OWORD *)v16 = *(_OWORD *)&a3.l_.a3_.t_.vtable;
    memset(&a3.l_.a3_, 0, 24);
    *((_QWORD *)v13 + 7) = a3.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr;
    std::vector<std::pair<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>>::deallocate((std::vector<std::pair<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >> *)(v13 + 64));
    *((__m128i *)v13 + 4) = _mm_loadu_si128((const __m128i *)&a3.l_.a4_);
    *((_QWORD *)v13 + 10) = *((_QWORD *)&a3.l_.a4_.t_.functor.data + 1);
    memset(&a3.l_.a4_, 0, 24);
    std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >> *)&a3.l_.a4_);
    if ( ((__int64)a3.l_.a3_.t_.vtable & 1) != 0 )
      operator delete(*((void **)&a3.l_.a3_.t_.functor.data + 1));
    v21 = p_friendsListLock;
    if ( a3.l_.a1_.t_ )
    {
      if ( !_InterlockedSub(
              (volatile signed __int32 *)&a3.l_.a1_.t_->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
              1u) )
      {
        (*((void (__fastcall **)(RBX::FriendService *))a3.l_.a1_.t_->_vptr$EventSource + 2))(a3.l_.a1_.t_);
        if ( !_InterlockedSub((volatile signed __int32 *)&a3.l_.a1_.t_->weak_this_.px + 1, 1u) )
          (*((void (__fastcall **)(RBX::FriendService *))a3.l_.a1_.t_->_vptr$EventSource + 3))(a3.l_.a1_.t_);
      }
    }
    v22 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::operator[](
            &this->friendsListCache.table_,
            &k);
    a3.f_.f_ = 0;
    v23 = *(_QWORD *)a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr;
    if ( *(_QWORD *)a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr )
    {
      a3.f_.f_ = *(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *)a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr;
      if ( (v23 & 1) != 0 )
      {
        a3.l_.a3_.t_.vtable = (boost::detail::function::vtable_base *)*((_QWORD *)a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr
                                                                      + 3);
        *(__m128i *)((char *)&a3.f_ + 8) = _mm_loadu_si128((const __m128i *)((char *)a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr
                                                                           + 8));
      }
      else
      {
        (*(void (__fastcall **)(char *, boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, _QWORD))(v23 & 0xFFFFFFFFFFFFFFFELL))(
          (char *)a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr + 8,
          &a3.f_.f_ + 1,
          0);
      }
    }
    a3.l_.a3_.t_.functor.obj_ptr = 0;
    v24 = *(_QWORD *)v12;
    if ( *(_QWORD *)v12 )
    {
      a3.l_.a3_.t_.functor.obj_ptr = *(void **)v12;
      if ( (v24 & 1) != 0 )
      {
        a3.l_.a4_.t_.vtable = *(boost::detail::function::vtable_base **)(v12 + 24);
        *(__m128i *)(&a3.l_.a3_.t_.functor.data + 8) = _mm_loadu_si128((const __m128i *)(v12 + 8));
      }
      else
      {
        (*(void (__fastcall **)(__int64, bool *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(
          v12 + 8,
          &a3.l_.a3_.t_.functor.type.const_qualified,
          0);
      }
    }
    v25 = v22[9];
    if ( v25 >= v22[10] )
    {
      std::vector<std::pair<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>>::__push_back_slow_path<std::pair<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>>(
        (std::vector<std::pair<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >> *)(v22 + 8),
        (std::pair<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> > *)&a3);
    }
    else
    {
      *(_QWORD *)v25 = 0;
      boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::move_assign(
        (boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *)v25,
        (boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *)&a3);
      *(_QWORD *)(v25 + 32) = 0;
      boost::function1<void,std::string>::move_assign(
        (boost::function1<void,std::string >_0 *)(v25 + 32),
        (boost::function1<void,std::string >_0 *)&a3.l_.a3_.t_.functor);
      v22[9] += 64LL;
    }
    if ( a3.l_.a3_.t_.functor.obj_ptr )
    {
      if ( (a3.l_.a3_.t_.functor.data & 1) == 0 )
      {
        v26 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a3_.t_.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v26 )
          v26(a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, 2);
      }
      a3.l_.a3_.t_.functor.obj_ptr = 0;
    }
    if ( a3.f_.f_ )
    {
      if ( ((__int64)a3.f_.f_ & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, __int64))((unsigned __int64)a3.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&a3.f_.f_ + 1, &a3.f_.f_ + 1, 2);
      }
      a3.f_.f_ = 0;
    }
    std::recursive_mutex::unlock(v21);
    v28 = k;
    v29 = operator new(0x20u);
    *(_OWORD *)v29 = (unsigned __int64)RBX::FriendService::processGetUserFriendsError;
    v29[2] = this;
    v29[3] = v28;
    *((_QWORD *)&a3.f_.f_ + 1) = v29;
    a3.f_.f_ = (boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F)&stru_28D0948;
    v71 = 0;
    v30 = operator new(0x20u);
    *(_OWORD *)v30 = (unsigned __int64)RBX::FriendService::processGetUserFriendsParsed;
    v30[2] = this;
    v30[3] = v28;
    v72.m128i_i64[0] = (__int64)v30;
    v71 = (unsigned __int64)off_28D0968;
    if ( !this )
      goto LABEL_64;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v32 = (RBX::FriendService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v32 = this;
    }
    descriptor = v32->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (v35 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v32)) != 0 )
    {
      ApiFriendsUrlConstruction::constructGetFriendsUrlV2((ApiFriendsUrlConstruction *)v77, k);
      std::string::basic_string(v75, v77);
      v66 = 0;
      if ( v71 )
      {
        v66 = v71;
        if ( (v71 & 1) != 0 )
        {
          v68 = v73;
          v67 = _mm_loadu_si128(&v72);
        }
        else
        {
          (*(void (__fastcall **)(__m128i *, __m128i *, _QWORD))(v71 & 0xFFFFFFFFFFFFFFFELL))(&v72, &v67, 0);
        }
      }
      f = 0;
      if ( a3.f_.f_ )
      {
        f = a3.f_.f_;
        if ( ((__int64)a3.f_.f_ & 1) != 0 )
        {
          vtable = a3.l_.a3_.t_.vtable;
          v64 = _mm_loadu_si128((const __m128i *)(&a3.f_.f_ + 1));
        }
        else
        {
          (*(void (__fastcall **)(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, __m128i *, _QWORD))((unsigned __int64)a3.f_.f_ & 0xFFFFFFFFFFFFFFFELL))(
            &a3.f_.f_ + 1,
            &v64,
            0);
        }
      }
      boost::bind<void,RBX::FriendService,std::string,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>,RBX::FriendService*,boost::arg<1>,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>(
        &v81,
        (void (*)(RBX::FriendService *, std::string, boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>, boost::function<void (std::string)>))&RBX::FriendService::processGetUserFriendsSuccess,
        0,
        (boost::arg<1>)this,
        *(boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 *)&a3.f_.f_,
        *(boost::function<void (std::string)>_0 *)&a3.l_.a3_.t_.functor.obj_ptr);
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::FriendService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        &v74,
        a3,
        (boost::enable_if_c<true,int>::type)&v81);
      v60 = 0;
      if ( a3.f_.f_ )
      {
        v60 = a3.f_.f_;
        if ( ((__int64)a3.f_.f_ & 1) != 0 )
        {
          v62 = a3.l_.a3_.t_.vtable;
          v61 = _mm_loadu_si128((const __m128i *)(&a3.f_.f_ + 1));
        }
        else
        {
          (*(void (__fastcall **)(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, __m128i *, _QWORD))((unsigned __int64)a3.f_.f_ & 0xFFFFFFFFFFFFFFFELL))(
            &a3.f_.f_ + 1,
            &v61,
            0);
        }
      }
      RBX::HttpRbxApiService::getAsyncFullUrl(v35);
      if ( v60 )
      {
        if ( ((unsigned __int8)v60 & 1) == 0 )
        {
          v40 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)v60 & 0xFFFFFFFFFFFFFFFELL);
          if ( v40 )
            v40(&v61, &v61, 2);
        }
        v60 = 0;
      }
      if ( v74.vtable )
      {
        if ( ((__int64)v74.vtable & 1) == 0 )
        {
          v41 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v74.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v41 )
            v41(&v74.functor, &v74.functor, 2);
        }
        v74.vtable = 0;
      }
      if ( v81.l_.a4_.t_.vtable )
      {
        if ( ((__int64)v81.l_.a4_.t_.vtable & 1) == 0 )
        {
          v42 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v81.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v42 )
            v42(&v81.l_.a4_.t_.functor, &v81.l_.a4_.t_.functor, 2);
        }
        v81.l_.a4_.t_.vtable = 0;
      }
      if ( v81.l_.a3_.t_.vtable )
      {
        if ( ((__int64)v81.l_.a3_.t_.vtable & 1) == 0 )
        {
          v43 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v81.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v43 )
            v43(&v81.l_.a3_.t_.functor, &v81.l_.a3_.t_.functor, 2);
        }
        v81.l_.a3_.t_.vtable = 0;
      }
      if ( f )
      {
        if ( ((unsigned __int8)f & 1) == 0 )
        {
          v44 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))((unsigned __int64)f & 0xFFFFFFFFFFFFFFFELL);
          if ( v44 )
            v44(&v64, &v64, 2);
        }
        f = 0;
      }
      if ( v66 )
      {
        if ( (v66 & 1) == 0 )
        {
          v45 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v66 & 0xFFFFFFFFFFFFFFFELL);
          if ( v45 )
            v45(&v67, &v67, 2);
        }
        v66 = 0;
      }
      if ( (v75[0] & 1) != 0 )
        operator delete(v76);
      if ( (v77[0] & 1) == 0 )
        goto LABEL_67;
      v36 = v78;
    }
    else
    {
LABEL_64:
      *(_QWORD *)&v58[15] = 0x6563697600LL;
      v57 = 40;
      *(__m128i *)v58 = _mm_loadu_si128((const __m128i *)"No HttpRbxApiService");
      boost::function1<void,std::string>::operator()(&a3, (__int128 *)&v57);
      if ( (v57 & 1) == 0 )
      {
LABEL_67:
        if ( v71 )
        {
          if ( (v71 & 1) == 0 )
          {
            v37 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v71 & 0xFFFFFFFFFFFFFFFELL);
            if ( v37 )
              v37(&v72, &v72, 2);
          }
          v71 = 0;
        }
        if ( a3.f_.f_ )
        {
          if ( ((__int64)a3.f_.f_ & 1) == 0 )
          {
            v38 = *(void (__fastcall **)(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, __int64))((unsigned __int64)a3.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
            if ( v38 )
              v38(&a3.f_.f_ + 1, &a3.f_.f_ + 1, 2);
          }
          a3.f_.f_ = 0;
        }
        return;
      }
      v36 = *(void **)&v58[15];
    }
    operator delete(v36);
    goto LABEL_67;
  }
  while ( 1 )
  {
    if ( v11[1].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)userId )
    {
      if ( (size_t)v11[1].next_ % bucket_count != v9 )
        goto LABEL_10;
      goto LABEL_9;
    }
    if ( v11[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)userId )
      break;
LABEL_9:
    v11 = v11->next_;
    if ( !v11 )
      goto LABEL_10;
  }
  if ( v11[10].next_ != v11[11].next_ )
  {
    a3.f_.f_ = 0;
    v39 = *rdx0;
    if ( *rdx0 )
    {
      a3.f_.f_ = (boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F)*rdx0;
      if ( (v39 & 1) != 0 )
      {
        a3.l_.a3_.t_.vtable = (boost::detail::function::vtable_base *)rdx0[3];
        *(__m128i *)((char *)&a3.f_ + 8) = _mm_loadu_si128((const __m128i *)(rdx0 + 1));
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, _QWORD, unsigned __int64))(v39 & 0xFFFFFFFFFFFFFFFELL))(
          rdx0 + 1,
          &a3.f_.f_ + 1,
          0,
          v9);
      }
    }
    a3.l_.a3_.t_.functor.obj_ptr = 0;
    v50 = *(_QWORD *)a4;
    if ( *(_QWORD *)a4 )
    {
      a3.l_.a3_.t_.functor.obj_ptr = *(void **)a4;
      if ( (v50 & 1) != 0 )
      {
        a3.l_.a4_.t_.vtable = *(boost::detail::function::vtable_base **)(a4 + 24);
        *(__m128i *)(&a3.l_.a3_.t_.functor.data + 8) = _mm_loadu_si128((const __m128i *)(a4 + 8));
      }
      else
      {
        (*(void (__fastcall **)(__int64, bool *, _QWORD, unsigned __int64))(v50 & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 8,
          &a3.l_.a3_.t_.functor.type.const_qualified,
          0,
          v9);
      }
    }
    v51 = v11[11].next_;
    if ( v51 >= v11[12].next_ )
    {
      std::vector<std::pair<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>>::__push_back_slow_path<std::pair<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>>(
        (std::vector<std::pair<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >> *)&v11[10],
        (std::pair<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> > *)&a3);
    }
    else
    {
      v51->next_ = 0;
      boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::move_assign(
        (boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *)v51,
        (boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *)&a3);
      v51[4].next_ = 0;
      boost::function1<void,std::string>::move_assign(
        (boost::function1<void,std::string >_0 *)&v51[4],
        (boost::function1<void,std::string >_0 *)&a3.l_.a3_.t_.functor);
      v11[11].next_ += 8;
    }
    if ( a3.l_.a3_.t_.functor.obj_ptr )
    {
      if ( (a3.l_.a3_.t_.functor.data & 1) == 0 )
      {
        v52 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)a3.l_.a3_.t_.functor.obj_ptr
                                                             & 0xFFFFFFFFFFFFFFFELL);
        if ( v52 )
          v52(a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, a3.l_.a3_.t_.functor.bound_memfunc_ptr.gap8, 2);
      }
      a3.l_.a3_.t_.functor.obj_ptr = 0;
    }
    if ( a3.f_.f_ )
    {
      if ( ((__int64)a3.f_.f_ & 1) == 0 )
      {
        v53 = *(void (__fastcall **)(boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, boost::_mfi::mf3<void,RBX::FriendService,std::string,boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >::F *, __int64))((unsigned __int64)a3.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
        if ( v53 )
          v53(&a3.f_.f_ + 1, &a3.f_.f_ + 1, 2);
      }
      a3.f_.f_ = 0;
    }
    goto LABEL_151;
  }
  if ( LOBYTE(v11[3].next_) )
  {
    *((boost::unordered::detail::ptr_bucket *)&a3.l_.a4_.t_.functor.data + 2) = v11[9];
    v47 = (double)dword_285E2D0;
    if ( *(double *)&a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr + v47 > RBX::Time::now<(RBX::Time::SampleMethod)2>().sec )
    {
      v69.px = v11[4].next_;
      v48 = (boost::detail::sp_counted_base *)v11[5].next_;
      v69.pn.pi_ = v48;
      if ( v48 )
        _InterlockedAdd(&v48->use_count_, 1u);
      boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
        (const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *)rdx0,
        (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__((unsigned __int64)v46.sec, &v69));
      v49 = v69.pn.pi_;
      if ( v69.pn.pi_ )
      {
        if ( !_InterlockedSub(&v69.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
          if ( !_InterlockedSub(&v49->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
        }
      }
      goto LABEL_151;
    }
    if ( LOBYTE(v11[3].next_) )
      goto LABEL_10;
  }
  *((boost::unordered::detail::ptr_bucket *)&a3.l_.a4_.t_.functor.data + 2) = v11[9];
  v54 = dword_285E2E0;
  if ( *(double *)&a3.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr + (double)v54 <= RBX::Time::now<(RBX::Time::SampleMethod)2>().sec )
    goto LABEL_10;
  std::string::basic_string(&v79, &v11[6]);
  boost::function1<void,std::string>::operator()((_QWORD *)a4, &v79);
  if ( (v79 & 1) != 0 )
    operator delete(v80);
LABEL_151:
  std::recursive_mutex::unlock(&this->friendsListLock);
}


// Address: 0x1637570 | Name: _ZN3RBX13FriendService22processAreUsersFriendsElN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEENS1_8functionIFvbEEE
void __fastcall RBX::FriendService::processAreUsersFriends(
        RBX::FriendService *this,
        int64_t friendUserId,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > friendsArray)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v4; // r15
  bool isUserInFriendsArray; // al
  _QWORD v6[2]; // [rsp+0h] [rbp-38h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > friendsArraya; // [rsp+10h] [rbp-28h] BYREF

  pi = friendsArray.pn.pi_;
  friendsArraya.px = *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)friendsArray.px;
  v4 = (boost::detail::sp_counted_base *)*((_QWORD *)friendsArray.px + 1);
  friendsArraya.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  friendsArray.px = &friendsArraya;
  isUserInFriendsArray = RBX::FriendService::isUserInFriendsArray(this, friendUserId, friendsArray);
  if ( !pi->_vptr$sp_counted_base )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v6, "call to empty boost::function");
    v6[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v6);
  }
  (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, bool))(((unsigned __int64)pi->_vptr$sp_counted_base
                                                                       & 0xFFFFFFFFFFFFFFFELL)
                                                                      + 8))(
    &pi->use_count_,
    isUserInFriendsArray);
  if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0x1637670 | Name: _ZN3RBX13FriendService20isUserInFriendsArrayElN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEE
char __fastcall RBX::FriendService::isUserInFriendsArray(
        RBX::FriendService *this,
        int64_t userId,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > friendsArray)
{
  __int64 v3; // rbp
  __int64 v4; // r14
  const RBX::Reflection::Type *v5; // rbx
  const RBX::Reflection::Type *v6; // rbx
  __int64 v7; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v8; // rdi
  volatile signed __int32 *v9; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v10; // rbx
  __int64 v11; // rax
  int v12; // ebx
  __int128 v14; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  int64_t v16; // [rsp+20h] [rbp-38h]

  v16 = userId;
  v3 = **(_QWORD **)friendsArray.px;
  v4 = *(_QWORD *)(*(_QWORD *)friendsArray.px + 8LL);
  if ( v3 == v4 )
    return 0;
  while ( 1 )
  {
    v5 = *(const RBX::Reflection::Type **)v3;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v5 )
    {
      v6 = *(const RBX::Reflection::Type **)v3;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v6 )
        RBX::throw_runtime_error("Variant cast failed");
      v7 = v3 + 16;
      if ( !*(_QWORD *)(v3 + 8) )
        v7 = 0;
      v8 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v7;
      v9 = *(volatile signed __int32 **)(v7 + 8);
      if ( v9 )
        _InterlockedAdd(v9 + 2, 1u);
      v14 = 0;
      ptr = 0;
      LOBYTE(v14) = 4;
      *(_WORD *)((char *)&v14 + 1) = 25705;
      BYTE3(v14) = 0;
      v10.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    v8,
                    0x4F6D33BBDFCE56BEuLL,
                    (const std::string *)&v14,
                    (const std::equal_to<std::string > *)&v8->funcs_[(unsigned __int8)v8->current_]).node_;
      if ( (v14 & 1) != 0 )
        operator delete(ptr);
      if ( !v10.node_
        || !*(_BYTE *)(*((_QWORD *)&v10.node_->value_base_.data_.data_.align_ + 3) + 53LL)
        || (v11 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v10.node_->value_base_.data_.data_.align_
                                                                                       + 3)),
            v12 = 1,
            v11 != v16) )
      {
        v12 = 0;
      }
      if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
        if ( !_InterlockedSub(v9 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
      }
      if ( v12 )
        break;
    }
    v3 += 112;
    if ( v4 == v3 )
      return 0;
  }
  return 1;
}


// Address: 0x1637830 | Name: _ZN3RBX13FriendService24handleFriendRequestEventERKN5boost10shared_ptrINS_6PlayerEEES6_NS_29FriendService_FriendEventTypeE
void __fastcall RBX::FriendService::handleFriendRequestEvent(
        RBX::FriendService *this,
        const boost::shared_ptr<RBX::Player> *user,
        const boost::shared_ptr<RBX::Player> *otherUser,
        RBX::FriendService_FriendEventType eventType)
{
  __int64 UserID; // r15
  int64_t v9; // rax
  __int64 v10; // r9
  int v11; // r8d
  unsigned __int64 v12; // rcx
  __int64 v13; // rsi
  size_t v14; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  size_t v20; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v21; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v22; // rbp
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  size_t v25; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v26; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v27; // rbp
  const boost::unordered::detail::false_type *v28; // rax
  __int64 v29; // rcx
  const boost::unordered::detail::false_type *v30; // rdx
  __int64 v31; // rsi
  size_t *v32; // rdx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v35; // rdi
  unsigned __int64 v36; // rdx
  __int64 v37; // rcx
  size_t v38; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v39; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v40; // rbp
  unsigned __int64 v41; // rdx
  __int64 v42; // rcx
  size_t v43; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v44; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v45; // rbp
  __int64 v46; // rax
  __int64 v47; // rcx
  _QWORD *v48; // rax
  volatile signed __int32 *v49; // rbx
  __int64 v50; // rbp
  _QWORD *v51; // r13
  unsigned __int64 v52; // r12
  __int64 v53; // rcx
  RBX::FriendService_FriendEventType v54; // r8d
  __int64 v55; // rsi
  __int64 v56; // r13
  __int64 v57; // r12
  unsigned __int64 v58; // r12
  float *v59; // rcx
  std::logic_error *exception; // rbp
  char *v61; // rax
  __int64 v62; // r13
  char *v63; // rcx
  _QWORD *v64; // rax
  _QWORD *v65; // rax
  char *v66; // rcx
  size_t size; // rcx
  _QWORD *v68; // r12
  size_t v69; // rbp
  const std::pair<boost::function<void (bool)>,boost::function<void (std::string)> > *v70; // rbx
  size_t v71; // rdi
  size_t v72; // rsi
  __int64 v73; // rax
  float *v74; // rdx
  const boost::unordered::detail::false_type *v75; // rax
  __int64 v76; // rcx
  const boost::unordered::detail::false_type *v77; // rdx
  __int64 v78; // rsi
  size_t *v79; // rdx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v80; // rbx
  size_t v81; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v82; // rdi
  volatile signed __int32 *v83; // rdi
  double v84; // xmm0_8
  struct _Unwind_Exception *v85; // rax
  struct _Unwind_Exception *v86; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v87; // [rsp+0h] [rbp-F8h] BYREF
  __int64 args; // [rsp+38h] [rbp-C0h] BYREF
  __int128 v89; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v90; // [rsp+50h] [rbp-A8h] BYREF
  float *p_mlf; // [rsp+60h] [rbp-98h]
  char *v92; // [rsp+68h] [rbp-90h]
  char *v93; // [rsp+70h] [rbp-88h]
  _QWORD *v94; // [rsp+78h] [rbp-80h]
  __int64 v95; // [rsp+80h] [rbp-78h]
  __int64 v96; // [rsp+88h] [rbp-70h]
  volatile signed __int32 *v97; // [rsp+90h] [rbp-68h]
  __int64 v98; // [rsp+98h] [rbp-60h]
  __int64 v99; // [rsp+A0h] [rbp-58h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,std::vector<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >> > >,std::pair<long,long>,std::vector<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >>,RBX::FriendService::UserPairHasher,std::equal_to<std::pair<long,long> > > >::key_type k; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v101; // [rsp+B8h] [rbp-40h]
  __int64 v102; // [rsp+C0h] [rbp-38h]

  UserID = RBX::Player::getUserID((const RBX::Player *)user->px);
  v9 = RBX::Player::getUserID((const RBX::Player *)otherUser->px);
  args = v9;
  if ( UserID != v9 )
  {
    v10 = UserID | v9;
    if ( (UserID | v9) < 0 )
    {
      v11 = 1;
      goto LABEL_16;
    }
    v11 = 0;
    if ( this->friendshipStatusCache.table_.size_ )
    {
      v12 = 21
          * ((265
            * ((~((UserID + 2654435769LL)
                ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u))
              + (((UserID + 2654435769LL)
                ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u)) << 21))
             ^ ((~((UserID + 2654435769LL)
                 ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u))
               + (((UserID + 2654435769LL)
                 ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u)) << 21)) >> 24)))
           ^ ((265
             * ((~((UserID + 2654435769LL)
                 ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u))
               + (((UserID + 2654435769LL)
                 ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u)) << 21))
              ^ ((~((UserID + 2654435769LL)
                  ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u))
                + (((UserID + 2654435769LL)
                  ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u)) << 21)) >> 24))) >> 14));
      v13 = 2147483649u * (v12 ^ (v12 >> 28));
      v14 = this->friendshipStatusCache.table_.bucket_count_ - 1;
      next = this->friendshipStatusCache.table_.buckets_[v13 & v14].next_;
      if ( next )
      {
        for ( i = next->next_; i; i = i->next_ )
        {
          v17 = i[1].next_;
          if ( v17 == (boost::unordered::detail::ptr_bucket::link_pointer)v13 )
          {
            if ( i[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)UserID
              && i[3].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)v9 )
            {
              v11 = (int)i[4].next_;
              if ( (unsigned int)eventType > RBX::FriendService_FriendEventType::FriendEventType_DENY_REQUEST )
                return;
              break;
            }
          }
          else if ( (v14 & (unsigned __int64)v17) != (v13 & v14) )
          {
            break;
          }
        }
      }
    }
LABEL_16:
    switch ( eventType )
    {
      case RBX::FriendService_FriendEventType::FriendEventType_ISSUE_REQUEST:
        if ( v11 == 2 )
          return;
        if ( v10 < 0 )
          goto LABEL_98;
        if ( !this->friendshipStatusCache.table_.size_ )
          goto LABEL_98;
        v18 = 21
            * ((265
              * ((~((UserID + 2654435769LL)
                  ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u))
                + (((UserID + 2654435769LL)
                  ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u)) << 21))
               ^ ((~((UserID + 2654435769LL)
                   ^ (v9
                    + ((UserID + 2654435769LL) << 6)
                    + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                    + 2654435769u))
                 + (((UserID + 2654435769LL)
                   ^ (v9
                    + ((UserID + 2654435769LL) << 6)
                    + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                    + 2654435769u)) << 21)) >> 24)))
             ^ ((265
               * ((~((UserID + 2654435769LL)
                   ^ (v9
                    + ((UserID + 2654435769LL) << 6)
                    + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                    + 2654435769u))
                 + (((UserID + 2654435769LL)
                   ^ (v9
                    + ((UserID + 2654435769LL) << 6)
                    + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                    + 2654435769u)) << 21))
                ^ ((~((UserID + 2654435769LL)
                    ^ (v9
                     + ((UserID + 2654435769LL) << 6)
                     + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                     + 2654435769u))
                  + (((UserID + 2654435769LL)
                    ^ (v9
                     + ((UserID + 2654435769LL) << 6)
                     + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                     + 2654435769u)) << 21)) >> 24))) >> 14));
        v19 = 2147483649u * (v18 ^ (v18 >> 28));
        v20 = v19 & (this->friendshipStatusCache.table_.bucket_count_ - 1);
        v21 = this->friendshipStatusCache.table_.buckets_[v20].next_;
        if ( !v21 )
          goto LABEL_98;
        do
        {
          while ( 2 )
          {
            v21 = v21->next_;
            if ( !v21 )
              goto LABEL_98;
            v22 = v21[1].next_;
            if ( v22 != (boost::unordered::detail::ptr_bucket::link_pointer)v19 )
            {
              if ( ((this->friendshipStatusCache.table_.bucket_count_ - 1) & (unsigned __int64)v22) != v20 )
                goto LABEL_98;
              continue;
            }
            break;
          }
        }
        while ( v21[2].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)UserID
             || v21[3].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)v9 );
        if ( LODWORD(v21[4].next_) != 3 )
        {
LABEL_98:
          RBX::FriendService::updateFriendRequestStatus(this, UserID, v9, 1);
          v87.size_ = (size_t)operator new(0x30u);
          *(_OWORD *)&v87.current_ = xmmword_3E8C20;
          strcpy((char *)v87.size_, "FriendService-FriendRequestIssued");
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v87, 1, 0);
          if ( v87.current_ )
            operator delete((void *)v87.size_);
          RBX::Analytics::Event::trackEvent("Game", "FriendService", "FriendRequestIssued", 1, 0);
          *(RBX::SystemAddress *)&v90 = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)user->px);
          *(RBX::SystemAddress *)&v89 = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)otherUser->px);
          *(_QWORD *)&v87.current_ = &v90;
          LODWORD(v87.bucket_count_) = 0;
          RBX::Reflection::RemoteEventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*>::replicateEvent(
            (const RBX::Reflection::RemoteEventDesc<RBX::FriendService,void (long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*> *)&qword_285E320,
            this,
            UserID,
            args,
            RBX::FriendService_FriendEventType::FriendEventType_ISSUE_REQUEST,
            (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *)&v87);
          v53 = args;
          *(_QWORD *)&v87.current_ = &v89;
          LODWORD(v87.bucket_count_) = 0;
          v54 = RBX::FriendService_FriendEventType::FriendEventType_ISSUE_REQUEST;
          goto LABEL_101;
        }
        return;
      case RBX::FriendService_FriendEventType::FriendEventType_REVOKE_REQUEST:
        if ( v10 < 0 )
          return;
        if ( v11 == 2 )
          return;
        if ( !this->friendshipStatusCache.table_.size_ )
          return;
        v36 = 21
            * ((265
              * ((~((UserID + 2654435769LL)
                  ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u))
                + (((UserID + 2654435769LL)
                  ^ (v9 + ((UserID + 2654435769LL) << 6) + ((unsigned __int64)(UserID + 2654435769LL) >> 2) + 2654435769u)) << 21))
               ^ ((~((UserID + 2654435769LL)
                   ^ (v9
                    + ((UserID + 2654435769LL) << 6)
                    + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                    + 2654435769u))
                 + (((UserID + 2654435769LL)
                   ^ (v9
                    + ((UserID + 2654435769LL) << 6)
                    + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                    + 2654435769u)) << 21)) >> 24)))
             ^ ((265
               * ((~((UserID + 2654435769LL)
                   ^ (v9
                    + ((UserID + 2654435769LL) << 6)
                    + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                    + 2654435769u))
                 + (((UserID + 2654435769LL)
                   ^ (v9
                    + ((UserID + 2654435769LL) << 6)
                    + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                    + 2654435769u)) << 21))
                ^ ((~((UserID + 2654435769LL)
                    ^ (v9
                     + ((UserID + 2654435769LL) << 6)
                     + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                     + 2654435769u))
                  + (((UserID + 2654435769LL)
                    ^ (v9
                     + ((UserID + 2654435769LL) << 6)
                     + ((unsigned __int64)(UserID + 2654435769LL) >> 2)
                     + 2654435769u)) << 21)) >> 24))) >> 14));
        v37 = 2147483649u * (v36 ^ (v36 >> 28));
        v38 = v37 & (this->friendshipStatusCache.table_.bucket_count_ - 1);
        v39 = this->friendshipStatusCache.table_.buckets_[v38].next_;
        if ( !v39 )
          return;
        while ( 1 )
        {
          v39 = v39->next_;
          if ( !v39 )
            return;
          v40 = v39[1].next_;
          if ( v40 != (boost::unordered::detail::ptr_bucket::link_pointer)v37 )
          {
            if ( ((this->friendshipStatusCache.table_.bucket_count_ - 1) & (unsigned __int64)v40) != v38 )
              return;
            continue;
          }
          if ( v39[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)UserID
            && v39[3].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)v9 )
          {
            if ( LODWORD(v39[4].next_) == 3 )
            {
              RBX::FriendService::updateFriendRequestStatus(this, UserID, v9, 0);
              v87.size_ = (size_t)operator new(0x30u);
              *(_OWORD *)&v87.current_ = xmmword_3EB1A0;
              strcpy((char *)v87.size_, "FriendService-FriendRequestRevoked");
              RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v87, 1, 0);
              if ( v87.current_ )
                operator delete((void *)v87.size_);
              RBX::Analytics::Event::trackEvent("Game", "FriendService", "FriendRequestRevoked", 1, 0);
              *(RBX::SystemAddress *)&v90 = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)user->px);
              *(RBX::SystemAddress *)&v89 = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)otherUser->px);
              *(_QWORD *)&v87.current_ = &v90;
              LODWORD(v87.bucket_count_) = 0;
              RBX::Reflection::RemoteEventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*>::replicateEvent(
                (const RBX::Reflection::RemoteEventDesc<RBX::FriendService,void (long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*> *)&qword_285E320,
                this,
                UserID,
                args,
                RBX::FriendService_FriendEventType::FriendEventType_REVOKE_REQUEST,
                (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *)&v87);
              v53 = args;
              *(_QWORD *)&v87.current_ = &v89;
              LODWORD(v87.bucket_count_) = 0;
              v54 = RBX::FriendService_FriendEventType::FriendEventType_REVOKE_REQUEST;
LABEL_101:
              RBX::Reflection::RemoteEventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*>::replicateEvent(
                (const RBX::Reflection::RemoteEventDesc<RBX::FriendService,void (long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*> *)&qword_285E320,
                this,
                UserID,
                v53,
                v54,
                (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *)&v87);
            }
            return;
          }
        }
      case RBX::FriendService_FriendEventType::FriendEventType_ACCEPT_REQUEST:
        if ( v10 < 0 )
          return;
        if ( v11 == 2 )
          return;
        if ( !this->friendshipStatusCache.table_.size_ )
          return;
        v23 = 21
            * ((265
              * ((~((v9 + 2654435769LL)
                  ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u))
                + (((v9 + 2654435769LL)
                  ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u)) << 21))
               ^ ((~((v9 + 2654435769LL)
                   ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u))
                 + (((v9 + 2654435769LL)
                   ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u)) << 21)) >> 24)))
             ^ ((265
               * ((~((v9 + 2654435769LL)
                   ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u))
                 + (((v9 + 2654435769LL)
                   ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u)) << 21))
                ^ ((~((v9 + 2654435769LL)
                    ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u))
                  + (((v9 + 2654435769LL)
                    ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u)) << 21)) >> 24))) >> 14));
        v24 = 2147483649u * (v23 ^ (v23 >> 28));
        v25 = v24 & (this->friendshipStatusCache.table_.bucket_count_ - 1);
        v26 = this->friendshipStatusCache.table_.buckets_[v25].next_;
        if ( !v26 )
          return;
        break;
      case RBX::FriendService_FriendEventType::FriendEventType_DENY_REQUEST:
        if ( v11 == 2 )
        {
          v87.size_ = (size_t)operator new(0x20u);
          *(_OWORD *)&v87.current_ = *(_OWORD *)&stru_3E8880.vtable;
          strcpy((char *)v87.size_, "FriendService-FriendshipBroken");
          RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v87, 1, 0);
          if ( v87.current_ )
            operator delete((void *)v87.size_);
          RBX::Analytics::Event::trackEvent("Game", "FriendService", stru_41313A.__base_.__value_.value.data, 1, 0);
          v87.current_ = 0;
          v28 = &stru_495510;
          v29 = 38;
          do
          {
            v30 = v28;
            v31 = v29 + ~(v29 / 2);
            if ( *(_QWORD *)&v28[8 * (v29 / 2)].gap0 >= 0xBu )
              v31 = v29 / 2;
            v28 += 8 * (v29 / 2) + 8;
            if ( *(_QWORD *)&v30[8 * (v29 / 2)].gap0 >= 0xBu )
              v28 = v30;
            v29 = v31;
          }
          while ( v31 );
          v32 = (size_t *)&v28[-8];
          if ( v28 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitori"
                                                                    "ngEEENS0_5list1INS0_5valueIPS5_EEEEEE" )
            v32 = (size_t *)v28;
          v87.bucket_count_ = *v32;
          v87.size_ = 0;
          v87.mlf_ = 1.0;
          *(_OWORD *)&v87.max_load_ = 0;
          boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::emplace_impl<long const&>(
            &v87,
            &args,
            &args);
          RBX::FriendService::requestFriendStatusFromWeb(this, UserID, (const RBX::FriendService::UserSet *)&v87);
          buckets = v87.buckets_;
          if ( v87.buckets_ )
          {
            if ( v87.size_ )
            {
              bucket_count = v87.bucket_count_;
              v35 = v87.buckets_[v87.bucket_count_].next_;
              do
              {
                buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v35->next_;
                operator delete(v35);
                --v87.size_;
                v35 = buckets[bucket_count].next_;
              }
              while ( v35 );
              buckets = v87.buckets_;
            }
            operator delete(buckets);
            *(_OWORD *)&v87.max_load_ = 0;
          }
          return;
        }
        if ( v10 < 0 )
          return;
        if ( !this->friendshipStatusCache.table_.size_ )
          return;
        v41 = 21
            * ((265
              * ((~((v9 + 2654435769LL)
                  ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u))
                + (((v9 + 2654435769LL)
                  ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u)) << 21))
               ^ ((~((v9 + 2654435769LL)
                   ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u))
                 + (((v9 + 2654435769LL)
                   ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u)) << 21)) >> 24)))
             ^ ((265
               * ((~((v9 + 2654435769LL)
                   ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u))
                 + (((v9 + 2654435769LL)
                   ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u)) << 21))
                ^ ((~((v9 + 2654435769LL)
                    ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u))
                  + (((v9 + 2654435769LL)
                    ^ (UserID + ((v9 + 2654435769LL) << 6) + ((unsigned __int64)(v9 + 2654435769LL) >> 2) + 2654435769u)) << 21)) >> 24))) >> 14));
        v42 = 2147483649u * (v41 ^ (v41 >> 28));
        v43 = v42 & (this->friendshipStatusCache.table_.bucket_count_ - 1);
        v44 = this->friendshipStatusCache.table_.buckets_[v43].next_;
        if ( !v44 )
          return;
        do
        {
          while ( 1 )
          {
            v44 = v44->next_;
            if ( !v44 )
              return;
            v45 = v44[1].next_;
            if ( v45 == (boost::unordered::detail::ptr_bucket::link_pointer)v42 )
              break;
            if ( ((this->friendshipStatusCache.table_.bucket_count_ - 1) & (unsigned __int64)v45) != v43 )
              return;
          }
        }
        while ( v44[2].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)v9
             || v44[3].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)UserID );
        if ( LODWORD(v44[4].next_) != 3 )
          return;
        RBX::FriendService::updateFriendRequestStatus(this, v9, UserID, 0);
        v87.size_ = (size_t)operator new(0x30u);
        *(_OWORD *)&v87.current_ = xmmword_3E8C20;
        strcpy((char *)v87.size_, "FriendService-FriendRequestDenied");
        RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v87, 1, 0);
        if ( v87.current_ )
          operator delete((void *)v87.size_);
        RBX::Analytics::Event::trackEvent(
          "Game",
          "FriendService",
          (const char *)&dataStoreService.throttledOrderedSets.__size_alloc_.__value_ + 6,
          1,
          0);
        *(RBX::SystemAddress *)&v90 = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)user->px);
        *(RBX::SystemAddress *)&v89 = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)otherUser->px);
        *(_QWORD *)&v87.current_ = &v90;
        LODWORD(v87.bucket_count_) = 0;
        RBX::Reflection::RemoteEventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*>::replicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::FriendService,void (long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*> *)&qword_285E320,
          this,
          UserID,
          args,
          RBX::FriendService_FriendEventType::FriendEventType_DENY_REQUEST,
          (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *)&v87);
        v53 = args;
        *(_QWORD *)&v87.current_ = &v89;
        LODWORD(v87.bucket_count_) = 0;
        v54 = RBX::FriendService_FriendEventType::FriendEventType_DENY_REQUEST;
        goto LABEL_101;
      default:
        return;
    }
    do
    {
      while ( 1 )
      {
        v26 = v26->next_;
        if ( !v26 )
          return;
        v27 = v26[1].next_;
        if ( v27 == (boost::unordered::detail::ptr_bucket::link_pointer)v24 )
          break;
        if ( ((this->friendshipStatusCache.table_.bucket_count_ - 1) & (unsigned __int64)v27) != v25 )
          return;
      }
    }
    while ( v26[2].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)v9
         || v26[3].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)UserID );
    if ( LODWORD(v26[4].next_) != 3 )
      return;
    RBX::weak_from<RBX::FriendService>(this);
    v46 = args;
    v47 = UserID;
    if ( UserID > args )
      v47 = args;
    if ( UserID >= args )
      v46 = UserID;
    k.first = v47;
    k.second = v46;
    v48 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,std::vector<std::pair<boost::function<void ()(bool)>,boost::function<void ()(std::string)>>>>>,std::pair<long,long>,std::vector<std::pair<boost::function<void ()(bool)>,boost::function<void ()(std::string)>>>,RBX::FriendService::UserPairHasher,std::equal_to<std::pair<long,long>>>>::operator[](
            &this->friendStatusFetchCallbacks.table_,
            &k);
    v49 = v97;
    if ( v97 )
      _InterlockedAdd(v97 + 3, 1u);
    v50 = args;
    v51 = (_QWORD *)v48[3];
    v52 = v48[4];
    v94 = v48;
    v95 = v96;
    if ( (unsigned __int64)v51 < v52 )
    {
      if ( v97 )
      {
        _InterlockedAdd(v97 + 3, 1u);
        *v51 = 0;
        _InterlockedAdd(v49 + 3, 1u);
        _InterlockedAdd(v49 + 3, 1u);
        _InterlockedAdd(v49 + 3, 1u);
        _InterlockedAdd(v49 + 3, 1u);
      }
      else
      {
        *v51 = 0;
      }
      v98 = UserID;
      v99 = v50;
      *(_QWORD *)&v89 = UserID;
      *((_QWORD *)&v89 + 1) = v50;
      *(_QWORD *)&v90 = UserID;
      *((_QWORD *)&v90 + 1) = v50;
      *(_OWORD *)&v87.current_ = v90;
      v64 = operator new(0x20u);
      *v64 = v95;
      v64[1] = v49;
      if ( v49 )
      {
        _InterlockedAdd(v49 + 3, 1u);
        *((_OWORD *)v64 + 1) = *(_OWORD *)&v87.current_;
        v51[1] = v64;
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
        *v51 = off_28D0228;
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
        if ( !_InterlockedSub(v49 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      }
      else
      {
        *((_OWORD *)v64 + 1) = *(_OWORD *)&v87.current_;
        v51[1] = v64;
        *v51 = off_28D0228;
      }
      v51[4] = (char *)off_28D0248 + 1;
      v94[3] += 64LL;
LABEL_150:
      v87.current_ = 0;
      v75 = &stru_495510;
      v76 = 38;
      do
      {
        v77 = v75;
        v78 = v76 + ~(v76 / 2);
        if ( *(_QWORD *)&v75[8 * (v76 / 2)].gap0 >= 0xBu )
          v78 = v76 / 2;
        v75 += 8 * (v76 / 2) + 8;
        if ( *(_QWORD *)&v77[8 * (v76 / 2)].gap0 >= 0xBu )
          v75 = v77;
        v76 = v78;
      }
      while ( v78 );
      v79 = (size_t *)&v75[-8];
      if ( v75 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEE"
                                                                "ENS0_5list1INS0_5valueIPS5_EEEEEE" )
        v79 = (size_t *)v75;
      v87.bucket_count_ = *v79;
      v87.size_ = 0;
      v87.mlf_ = 1.0;
      *(_OWORD *)&v87.max_load_ = 0;
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::emplace_impl<long const&>(
        &v87,
        &args,
        &args);
      RBX::FriendService::requestFriendStatusFromWeb(this, UserID, (const RBX::FriendService::UserSet *)&v87);
      v80 = v87.buckets_;
      if ( v87.buckets_ )
      {
        if ( v87.size_ )
        {
          v81 = v87.bucket_count_;
          v82 = v87.buckets_[v87.bucket_count_].next_;
          do
          {
            v80[v81] = (boost::unordered::detail::ptr_bucket)v82->next_;
            operator delete(v82);
            --v87.size_;
            v82 = v80[v81].next_;
          }
          while ( v82 );
          v80 = v87.buckets_;
        }
        operator delete(v80);
        *(_OWORD *)&v87.max_load_ = 0;
      }
      v83 = v97;
      if ( v97 && !_InterlockedSub(v97 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v83 + 24LL))(v83);
      return;
    }
    v55 = v48[2];
    v56 = ((__int64)v51 - v55) >> 6;
    if ( (unsigned __int64)(v56 + 1) >> 58 )
    {
      v84 = std::__vector_base_common<true>::__throw_length_error(v48 + 2);
      v86 = v85;
      __cxa_free_exception((void *)args);
      if ( v97 && !_InterlockedSub(v97 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v97 + 24LL))(v97, v84);
      if ( v97 && !_InterlockedSub(v97 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v97 + 24LL))(v97, v84);
      _Unwind_Resume(v86);
    }
    v57 = v52 - v55;
    if ( (unsigned __int64)(v57 >> 6) >= 0x1FFFFFFFFFFFFFFLL )
    {
      p_mlf = &v87.mlf_;
      *(_QWORD *)&v87.mlf_ = 0;
      v87.max_load_ = (size_t)(v48 + 4);
      v58 = 0x3FFFFFFFFFFFFFFLL;
    }
    else
    {
      v58 = v57 >> 5;
      if ( v58 < v56 + 1 )
        v58 = v56 + 1;
      v59 = &v87.mlf_;
      *(_QWORD *)&v87.mlf_ = 0;
      v87.max_load_ = (size_t)(v48 + 4);
      if ( !v58 )
      {
        v58 = 0;
        v61 = 0;
        goto LABEL_111;
      }
      p_mlf = &v87.mlf_;
      if ( v58 > 0x3FFFFFFFFFFFFFFLL )
      {
        exception = (std::logic_error *)__cxa_allocate_exception(0x10u);
        std::logic_error::logic_error(exception, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
        *(_QWORD *)exception = (char *)&`vtable for'std::length_error + 16;
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::length_error,
          (void (*)(void *))&std::length_error::~length_error);
      }
    }
    v61 = (char *)operator new(v58 << 6);
    v59 = p_mlf;
LABEL_111:
    p_mlf = v59;
    v62 = v56 << 6;
    v63 = &v61[v62];
    v93 = v61;
    *(_QWORD *)&v87.current_ = v61;
    v87.size_ = (size_t)&v61[v62];
    v87.bucket_count_ = (size_t)&v61[v62];
    *(_QWORD *)&v87.mlf_ = &v61[64 * v58];
    v92 = &v61[v62];
    if ( v49 )
    {
      _InterlockedAdd(v49 + 3, 1u);
      *(_QWORD *)v63 = 0;
      _InterlockedAdd(v49 + 3, 1u);
      _InterlockedAdd(v49 + 3, 1u);
      _InterlockedAdd(v49 + 3, 1u);
      _InterlockedAdd(v49 + 3, 1u);
    }
    else
    {
      *(_QWORD *)v63 = 0;
    }
    v101 = UserID;
    v102 = v50;
    v98 = UserID;
    v99 = v50;
    *(_QWORD *)&v89 = UserID;
    *((_QWORD *)&v89 + 1) = v50;
    v90 = v89;
    v65 = operator new(0x20u);
    v66 = &v93[v62 + 8];
    *v65 = v95;
    v65[1] = v49;
    if ( v49 )
    {
      _InterlockedAdd(v49 + 3, 1u);
      *((_OWORD *)v65 + 1) = v90;
      *(_QWORD *)v66 = v65;
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      *(_QWORD *)v92 = off_28D0228;
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    }
    else
    {
      *((_OWORD *)v65 + 1) = v90;
      *(_QWORD *)v66 = v65;
      *(_QWORD *)v92 = off_28D0228;
    }
    *(_QWORD *)&v93[v62 + 32] = (char *)off_28D0248 + 1;
    size = v87.size_ + 64;
    v87.size_ += 64LL;
    v68 = v94;
    v69 = v94[2];
    v70 = (const std::pair<boost::function<void (bool)>,boost::function<void (std::string)> > *)v94[3];
    if ( v70 == (const std::pair<boost::function<void (bool)>,boost::function<void (std::string)> > *)v69 )
    {
      v71 = v87.bucket_count_;
      v72 = v94[2];
    }
    else
    {
      v71 = v87.bucket_count_;
      do
      {
        std::pair<boost::function<void ()(bool)>,boost::function<void ()(std::string)>>::pair(
          (std::pair<boost::function<void (bool)>,boost::function<void (std::string)> > *)(v71 - 64),
          --v70);
        v71 = v87.bucket_count_ - 64;
        v87.bucket_count_ -= 64LL;
      }
      while ( (const std::pair<boost::function<void (bool)>,boost::function<void (std::string)> > *)v69 != v70 );
      v72 = v68[2];
      v69 = v68[3];
      size = v87.size_;
    }
    v68[2] = v71;
    v87.bucket_count_ = v72;
    v68[3] = size;
    v87.size_ = v69;
    v73 = v68[4];
    v74 = p_mlf;
    v68[4] = *(_QWORD *)p_mlf;
    *(_QWORD *)v74 = v73;
    *(_QWORD *)&v87.current_ = v72;
    std::__split_buffer<std::pair<boost::function<void ()(bool)>,boost::function<void ()(std::string)>>>::~__split_buffer((std::__split_buffer<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >> *)&v87);
    goto LABEL_150;
  }
}


// Address: 0x1638ae0 | Name: _ZN3RBX13FriendService25updateFriendRequestStatusEllb
void __fastcall RBX::FriendService::updateFriendRequestStatus(
        RBX::FriendService *this,
        int64_t userId,
        int64_t otherUserId,
        bool requestPending)
{
  size_t bucket_count; // rsi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rdi
  _QWORD *p_next; // rax
  _QWORD *v11; // rbp
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  const char *v14; // r8
  int v15; // ebp
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  size_t v18; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v20; // rdi
  RBX::FriendService_FriendStatus v21; // ebp
  unsigned __int64 v22; // rax
  __int64 v23; // r13
  size_t v24; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v25; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v26; // rsi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::key_type k; // [rsp+8h] [rbp-60h] BYREF
  int v28; // [rsp+1Ch] [rbp-4Ch]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::key_type v29; // [rsp+20h] [rbp-48h] BYREF
  int64_t v30; // [rsp+30h] [rbp-38h]

  bucket_count = this->players.table_.bucket_count_;
  if ( !this->players.table_.size_ )
    return;
  buckets = this->players.table_.buckets_;
  p_next = &buckets[userId % bucket_count].next_->next_;
  if ( !p_next )
    return;
  v11 = (_QWORD *)*p_next;
  if ( !*p_next )
    return;
  while ( 1 )
  {
    if ( v11[1] != userId )
    {
      if ( v11[1] % bucket_count != userId % bucket_count )
        return;
      goto LABEL_5;
    }
    if ( v11[2] == userId )
      break;
LABEL_5:
    v11 = (_QWORD *)*v11;
    if ( !v11 )
      return;
  }
  v12 = &buckets[otherUserId % bucket_count].next_->next_;
  if ( !v12 )
    return;
  v13 = (_QWORD *)*v12;
  if ( !*v12 )
    return;
  while ( 2 )
  {
    if ( v13[1] != otherUserId )
    {
      if ( v13[1] % bucket_count != otherUserId % bucket_count )
        return;
LABEL_17:
      v13 = (_QWORD *)*v13;
      if ( !v13 )
        return;
      continue;
    }
    break;
  }
  if ( v13[2] != otherUserId )
    goto LABEL_17;
  if ( byte_2A362F4 )
  {
    v14 = "false";
    if ( requestPending )
      v14 = "true";
    FLog::FastLogFormatted(
      byte_2A362F4,
      "FriendService: FriendRequestOnline (%lld to %lld) %s",
      userId,
      otherUserId,
      v14);
  }
  v30 = userId | otherUserId;
  if ( (userId | otherUserId) < 0 )
  {
    v15 = 1;
  }
  else
  {
    v15 = 0;
    if ( this->friendshipStatusCache.table_.size_ )
    {
      v16 = 21
          * ((265
            * ((~((userId + 2654435769LL)
                ^ (otherUserId
                 + 2654435769LL
                 + ((userId + 2654435769LL) << 6)
                 + ((unsigned __int64)(userId + 2654435769LL) >> 2)))
              + (((userId + 2654435769LL)
                ^ (otherUserId
                 + 2654435769LL
                 + ((userId + 2654435769LL) << 6)
                 + ((unsigned __int64)(userId + 2654435769LL) >> 2))) << 21))
             ^ ((~((userId + 2654435769LL)
                 ^ (otherUserId
                  + 2654435769LL
                  + ((userId + 2654435769LL) << 6)
                  + ((unsigned __int64)(userId + 2654435769LL) >> 2)))
               + (((userId + 2654435769LL)
                 ^ (otherUserId
                  + 2654435769LL
                  + ((userId + 2654435769LL) << 6)
                  + ((unsigned __int64)(userId + 2654435769LL) >> 2))) << 21)) >> 24)))
           ^ ((265
             * ((~((userId + 2654435769LL)
                 ^ (otherUserId
                  + 2654435769LL
                  + ((userId + 2654435769LL) << 6)
                  + ((unsigned __int64)(userId + 2654435769LL) >> 2)))
               + (((userId + 2654435769LL)
                 ^ (otherUserId
                  + 2654435769LL
                  + ((userId + 2654435769LL) << 6)
                  + ((unsigned __int64)(userId + 2654435769LL) >> 2))) << 21))
              ^ ((~((userId + 2654435769LL)
                  ^ (otherUserId
                   + 2654435769LL
                   + ((userId + 2654435769LL) << 6)
                   + ((unsigned __int64)(userId + 2654435769LL) >> 2)))
                + (((userId + 2654435769LL)
                  ^ (otherUserId
                   + 2654435769LL
                   + ((userId + 2654435769LL) << 6)
                   + ((unsigned __int64)(userId + 2654435769LL) >> 2))) << 21)) >> 24))) >> 14));
      v17 = 2147483649u * (v16 ^ (v16 >> 28));
      v18 = v17 & (this->friendshipStatusCache.table_.bucket_count_ - 1);
      next = this->friendshipStatusCache.table_.buckets_[v18].next_;
      if ( next )
      {
        while ( 1 )
        {
          next = next->next_;
          if ( !next )
            break;
          v20 = next[1].next_;
          if ( v20 == (boost::unordered::detail::ptr_bucket::link_pointer)v17 )
          {
            if ( next[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)userId
              && next[3].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)otherUserId )
            {
              v15 = (int)next[4].next_;
              break;
            }
          }
          else if ( ((this->friendshipStatusCache.table_.bucket_count_ - 1) & (unsigned __int64)v20) != v18 )
          {
            break;
          }
        }
      }
    }
  }
  v28 = v15;
  k.first = userId;
  k.second = otherUserId;
  v29.first = otherUserId;
  v29.second = userId;
  if ( requestPending )
  {
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
      &this->friendshipStatusCache.table_,
      &k)->second = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
      &this->friendshipStatusCache.table_,
      &v29)->second = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED;
  }
  else
  {
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
      &this->friendshipStatusCache.table_,
      &k)->second = RBX::FriendService_FriendStatus::FRIEND_STATUS_NOT_FRIEND;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
      &this->friendshipStatusCache.table_,
      &v29)->second = RBX::FriendService_FriendStatus::FRIEND_STATUS_NOT_FRIEND;
  }
  if ( v30 < 0 )
  {
    v21 = RBX::FriendService_FriendStatus::FRIEND_STATUS_NOT_FRIEND;
  }
  else
  {
    v21 = RBX::FriendService_FriendStatus::FRIEND_STATUS_UNKNOWN;
    if ( this->friendshipStatusCache.table_.size_ )
    {
      v22 = 21
          * ((265
            * ((~((userId + 2654435769LL)
                ^ (otherUserId
                 + 2654435769LL
                 + ((userId + 2654435769LL) << 6)
                 + ((unsigned __int64)(userId + 2654435769LL) >> 2)))
              + (((userId + 2654435769LL)
                ^ (otherUserId
                 + 2654435769LL
                 + ((userId + 2654435769LL) << 6)
                 + ((unsigned __int64)(userId + 2654435769LL) >> 2))) << 21))
             ^ ((~((userId + 2654435769LL)
                 ^ (otherUserId
                  + 2654435769LL
                  + ((userId + 2654435769LL) << 6)
                  + ((unsigned __int64)(userId + 2654435769LL) >> 2)))
               + (((userId + 2654435769LL)
                 ^ (otherUserId
                  + 2654435769LL
                  + ((userId + 2654435769LL) << 6)
                  + ((unsigned __int64)(userId + 2654435769LL) >> 2))) << 21)) >> 24)))
           ^ ((265
             * ((~((userId + 2654435769LL)
                 ^ (otherUserId
                  + 2654435769LL
                  + ((userId + 2654435769LL) << 6)
                  + ((unsigned __int64)(userId + 2654435769LL) >> 2)))
               + (((userId + 2654435769LL)
                 ^ (otherUserId
                  + 2654435769LL
                  + ((userId + 2654435769LL) << 6)
                  + ((unsigned __int64)(userId + 2654435769LL) >> 2))) << 21))
              ^ ((~((userId + 2654435769LL)
                  ^ (otherUserId
                   + 2654435769LL
                   + ((userId + 2654435769LL) << 6)
                   + ((unsigned __int64)(userId + 2654435769LL) >> 2)))
                + (((userId + 2654435769LL)
                  ^ (otherUserId
                   + 2654435769LL
                   + ((userId + 2654435769LL) << 6)
                   + ((unsigned __int64)(userId + 2654435769LL) >> 2))) << 21)) >> 24))) >> 14));
      v23 = 2147483649u * (v22 ^ (v22 >> 28));
      v24 = v23 & (this->friendshipStatusCache.table_.bucket_count_ - 1);
      v25 = this->friendshipStatusCache.table_.buckets_[v24].next_;
      if ( v25 )
      {
        while ( 1 )
        {
          v25 = v25->next_;
          if ( !v25 )
            break;
          v26 = v25[1].next_;
          if ( v26 == (boost::unordered::detail::ptr_bucket::link_pointer)v23 )
          {
            if ( v25[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)userId
              && v25[3].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)otherUserId )
            {
              v21 = (RBX::FriendService_FriendStatus)v25[4].next_;
              if ( v21 != v28 )
                goto LABEL_49;
              return;
            }
          }
          else if ( ((this->friendshipStatusCache.table_.bucket_count_ - 1) & (unsigned __int64)v26) != v24 )
          {
            break;
          }
        }
      }
    }
  }
  if ( v21 != v28 )
  {
LABEL_49:
    k.first = 0;
    LODWORD(k.second) = 0;
    rbx::signal<void ()(long,long,RBX::FriendService_FriendStatus)>::operator()(
      (rbx::signal<void (long,long,RBX::FriendService_FriendStatus)> *)((char *)this + qword_285E3F0),
      userId,
      otherUserId,
      v21);
    RBX::Reflection::RemoteEventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendStatus),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendStatus)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendStatus)> RBX::FriendService::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::FriendService,void (long,long,RBX::FriendService_FriendStatus),rbx::remote_signal<void (long,long,RBX::FriendService_FriendStatus)>,rbx::remote_signal<void (long,long,RBX::FriendService_FriendStatus)> RBX::FriendService::*> *)qword_285E390,
      this,
      userId,
      otherUserId,
      v21,
      (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *)&k);
  }
}


// Address: 0x1638eb0 | Name: _ZN3RBX13FriendService26requestFriendStatusFromWebElRKN5boost9unordered13unordered_setIlNS1_4hashIlEENSt3__18equal_toIlEENS6_9allocatorIlEEEE
void __fastcall RBX::FriendService::requestFriendStatusFromWeb(
        RBX::FriendService *this,
        int64_t userId,
        const RBX::FriendService::UserSet *otherUserIds)
{
  RBX::FriendService *v5; // r14
  const boost::unordered::detail::false_type *v6; // rax
  __int64 v7; // rcx
  const boost::unordered::detail::false_type *v8; // rdx
  __int64 v9; // rsi
  const boost::unordered::detail::false_type *v10; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  __int64 v12; // rax
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v15; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v16; // rbx
  size_t v17; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v18; // rdi
  _QWORD *v19; // rax
  void (__fastcall *v20)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v21)(size_t *, size_t *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v22; // rbx
  size_t v23; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v24; // rdi
  void (__fastcall *v25)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v26)(_QWORD *, _QWORD *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v27; // rbx
  size_t v28; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v29; // rdi
  RBX::FriendService *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::HttpRbxApiService *v33; // r14
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v34; // rbx
  size_t v35; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v36; // rdi
  void *v37; // rdi
  void (__fastcall *v38)(boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer *, boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer *, __int64); // rax
  void (__fastcall *v39)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v40)(__m128i *, __m128i *, __int64); // rax
  void (__fastcall *v41)(_BYTE *, _BYTE *, __int64); // rax
  _QWORD *v42; // rbx
  __int64 v43; // rbp
  _QWORD *v44; // rdi
  void (__fastcall *v45)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v46)(__m128i *, __m128i *, __int64); // rax
  _BYTE a3[160]; // [rsp-10h] [rbp-428h] BYREF
  size_t max_load; // [rsp+90h] [rbp-388h]
  __m128i v49; // [rsp+98h] [rbp-380h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-370h]
  _QWORD v51[8]; // [rsp+B0h] [rbp-368h] BYREF
  __int64 v52; // [rsp+F0h] [rbp-328h] BYREF
  __m128i v53; // [rsp+F8h] [rbp-320h] BYREF
  __int64 v54; // [rsp+108h] [rbp-310h]
  boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > v55; // [rsp+110h] [rbp-308h] BYREF
  __int64 v56; // [rsp+148h] [rbp-2D0h]
  boost::function<void (std::string)>_0 v57; // [rsp+150h] [rbp-2C8h] BYREF
  unsigned __int64 v58; // [rsp+170h] [rbp-2A8h]
  __m128i v59; // [rsp+178h] [rbp-2A0h] BYREF
  __int64 v60; // [rsp+188h] [rbp-290h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v61; // [rsp+190h] [rbp-288h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v62; // [rsp+1C0h] [rbp-258h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v63; // [rsp+1F0h] [rbp-228h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v64; // [rsp+220h] [rbp-1F8h] BYREF
  _BYTE v65[16]; // [rsp+250h] [rbp-1C8h] BYREF
  void *v66; // [rsp+260h] [rbp-1B8h]
  _BYTE v67[16]; // [rsp+268h] [rbp-1B0h] BYREF
  void *v68; // [rsp+278h] [rbp-1A0h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,std::string >,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > >,boost::arg<1> > > v69; // [rsp+280h] [rbp-198h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,std::string,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >,boost::_bi::value<boost::function<void (std::string)> > > > v70; // [rsp+2D0h] [rbp-148h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >,boost::_bi::value<boost::function<void (std::string)> > > > v71; // [rsp+358h] [rbp-C0h] BYREF

  if ( userId < 0 || !otherUserIds->table_.size_ )
    return;
  v5 = this;
  a3[48] = 0;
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
  v10 = v6 - 8;
  if ( v6 != (const boost::unordered::detail::false_type *)"N5boost3_bi6bind_tIvNS_4_mfi3mf0IvN3RBX13RCCMonitoringEEENS0_"
                                                           "5list1INS0_5valueIPS5_EEEEEE" )
    v10 = v6;
  *(_QWORD *)&a3[56] = *(_QWORD *)&v10->gap0;
  *(_QWORD *)&a3[64] = 0;
  *(_DWORD *)&a3[72] = 1065353216;
  *(_OWORD *)&a3[80] = 0;
  next = otherUserIds->table_.buckets_[otherUserIds->table_.bucket_count_].next_;
  if ( next )
  {
    do
    {
      v12 = (__int64)next[2].next_;
      *(_QWORD *)&a3[16] = v12;
      if ( v12 != userId && v12 >= 0 )
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::emplace_impl<long &>(
          (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)&a3[48],
          (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::key_type *)&a3[16],
          (__int64 *)&a3[16]);
      next = next->next_;
    }
    while ( next );
    if ( *(_QWORD *)&a3[64] )
    {
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
        &v64,
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)&a3[48]);
      boost::bind<void,RBX::FriendService,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,std::string,RBX::FriendService*,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::arg<1>>(
        &v69,
        (void (*)(RBX::FriendService *, __int64, boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >, std::string))RBX::FriendService::processGetUserFriendshipStatusesError,
        0,
        (__int64)this,
        *(boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > *)&a3[16],
        (boost::arg<1>)userId);
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,std::string>,boost::_bi::list4<boost::_bi::value<RBX::FriendService*>,boost::_bi::value<long>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>>,boost::arg<1>>>>(
        (boost::function<void (std::string)>_0 *)&a3[16],
        *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,std::string >,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > >,boost::arg<1> > > *)&a3[16],
        (boost::enable_if_c<true,int>::type)&v69);
      buckets = v69.l_.a3_.t_.table_.buckets_;
      if ( v69.l_.a3_.t_.table_.buckets_ )
      {
        if ( v69.l_.a3_.t_.table_.size_ )
        {
          bucket_count = v69.l_.a3_.t_.table_.bucket_count_;
          v15 = v69.l_.a3_.t_.table_.buckets_[v69.l_.a3_.t_.table_.bucket_count_].next_;
          do
          {
            buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v15->next_;
            operator delete(v15);
            --v69.l_.a3_.t_.table_.size_;
            v15 = buckets[bucket_count].next_;
          }
          while ( v15 );
          buckets = v69.l_.a3_.t_.table_.buckets_;
        }
        operator delete(buckets);
        *(_OWORD *)&v69.l_.a3_.t_.table_.max_load_ = 0;
      }
      v16 = v64.buckets_;
      if ( v64.buckets_ )
      {
        if ( v64.size_ )
        {
          v17 = v64.bucket_count_;
          v18 = v64.buckets_[v64.bucket_count_].next_;
          do
          {
            v16[v17] = (boost::unordered::detail::ptr_bucket)v18->next_;
            operator delete(v18);
            --v64.size_;
            v18 = v16[v17].next_;
          }
          while ( v18 );
          v16 = v64.buckets_;
        }
        operator delete(v16);
        *(_OWORD *)&v64.max_load_ = 0;
      }
      v58 = 0;
      v19 = operator new(0x20u);
      *(_OWORD *)v19 = (unsigned __int64)RBX::FriendService::processGetUserFriendshipStatusesParsed;
      v19[2] = v5;
      v19[3] = userId;
      v59.m128i_i64[0] = (__int64)v19;
      v58 = (unsigned __int64)off_28D08E8;
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
        &v63,
        (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)&a3[48]);
      *(_QWORD *)&v55.table_.current_ = 0;
      if ( v58 )
      {
        *(_QWORD *)&v55.table_.current_ = v58;
        if ( (v58 & 1) != 0 )
        {
          *(_QWORD *)&v55.table_.mlf_ = v60;
          *(__m128i *)&v55.table_.bucket_count_ = _mm_loadu_si128(&v59);
        }
        else
        {
          (*(void (__fastcall **)(__m128i *, size_t *, _QWORD))(v58 & 0xFFFFFFFFFFFFFFFELL))(
            &v59,
            &v55.table_.bucket_count_,
            0);
        }
      }
      v52 = 0;
      if ( *(_QWORD *)&a3[16] )
      {
        v52 = *(_QWORD *)&a3[16];
        if ( (a3[16] & 1) != 0 )
        {
          v54 = *(_QWORD *)&a3[40];
          v53 = _mm_loadu_si128((const __m128i *)&a3[24]);
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, __m128i *, _QWORD))(*(_QWORD *)&a3[16] & 0xFFFFFFFFFFFFFFFELL))(
            &a3[24],
            &v53,
            0);
        }
      }
      *(_QWORD *)&a3[8] = &v52;
      *(_QWORD *)a3 = &v55;
      boost::bind<void,RBX::FriendService,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>,boost::function<void ()(std::string)>,RBX::FriendService*,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>,boost::function<void ()(std::string)>>(
        &v71,
        RBX::FriendService::processGetUserFriendshipStatusesFailureFallback,
        0,
        (__int64)v5,
        *(boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > *)a3,
        *(boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> *)&a3[48],
        *(boost::function<void (std::string)>_0 *)&a3[80]);
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>,boost::function<void ()(std::string)>>,boost::_bi::list5<boost::_bi::value<RBX::FriendService*>,boost::_bi::value<long>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        &v57,
        *(boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,long,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)&a3[16],
        (boost::enable_if_c<true,int>::type)&v71);
      boost::_bi::storage5<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<long>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5(&v71.l_);
      if ( v52 )
      {
        if ( (v52 & 1) == 0 )
        {
          v20 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v52 & 0xFFFFFFFFFFFFFFFELL);
          if ( v20 )
            v20(&v53, &v53, 2);
        }
        v52 = 0;
      }
      if ( *(_QWORD *)&v55.table_.current_ )
      {
        if ( !v55.table_.current_ )
        {
          v21 = *(void (__fastcall **)(size_t *, size_t *, __int64))(*(_QWORD *)&v55.table_.current_
                                                                   & 0xFFFFFFFFFFFFFFFELL);
          if ( v21 )
            v21(&v55.table_.bucket_count_, &v55.table_.bucket_count_, 2);
        }
        *(_QWORD *)&v55.table_.current_ = 0;
      }
      v22 = v63.buckets_;
      if ( v63.buckets_ )
      {
        if ( v63.size_ )
        {
          v23 = v63.bucket_count_;
          v24 = v63.buckets_[v63.bucket_count_].next_;
          do
          {
            v22[v23] = (boost::unordered::detail::ptr_bucket)v24->next_;
            operator delete(v24);
            --v63.size_;
            v24 = v22[v23].next_;
          }
          while ( v24 );
          v22 = v63.buckets_;
        }
        operator delete(v22);
        *(_OWORD *)&v63.max_load_ = 0;
      }
      boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
        &v62,
        &otherUserIds->table_);
      v51[4] = 0;
      if ( v58 )
      {
        v51[4] = v58;
        if ( (v58 & 1) != 0 )
        {
          v51[7] = v60;
          *(__m128i *)&v51[5] = _mm_loadu_si128(&v59);
        }
        else
        {
          (*(void (__fastcall **)(__m128i *, _QWORD *, _QWORD))(v58 & 0xFFFFFFFFFFFFFFFELL))(&v59, &v51[5], 0);
        }
      }
      v51[0] = 0;
      if ( *(_QWORD *)&a3[16] )
      {
        v51[0] = *(_QWORD *)&a3[16];
        if ( (a3[16] & 1) != 0 )
        {
          v51[3] = *(_QWORD *)&a3[40];
          *(__m128i *)&v51[1] = _mm_loadu_si128((const __m128i *)&a3[24]);
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, _QWORD *, _QWORD))(*(_QWORD *)&a3[16] & 0xFFFFFFFFFFFFFFFELL))(
            &a3[24],
            &v51[1],
            0);
        }
      }
      *(_QWORD *)a3 = v51;
      boost::bind<void,RBX::FriendService,std::string,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>,boost::function<void ()(std::string)>,RBX::FriendService*,boost::arg<1>,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>,boost::function<void ()(std::string)>>(
        &v70,
        (void (*)(RBX::FriendService *, std::string, boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >, boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)>, boost::function<void (std::string)>))&RBX::FriendService::processGetUserFriendshipStatusesSuccess,
        0,
        (boost::arg<1>)v5,
        *(boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > *)a3,
        *(boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> *)&a3[48],
        *(boost::function<void (std::string)>_0 *)&a3[80]);
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,std::string,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>,boost::function<void ()(std::string)>>,boost::_bi::list5<boost::_bi::value<RBX::FriendService*>,boost::arg<1>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        (boost::function<void (std::string)>_0 *)&v55.table_.max_load_,
        *(boost::_bi::bind_t<void,boost::_mfi::mf4<void,RBX::FriendService,std::string,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)>,boost::function<void (std::string)> >,boost::_bi::list5<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > >,boost::_bi::value<boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)&a3[16],
        (boost::enable_if_c<true,int>::type)&v70);
      boost::_bi::storage5<boost::_bi::value<RBX::FriendService *>,boost::arg<1>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5(&v70.l_);
      if ( v51[0] )
      {
        if ( (v51[0] & 1) == 0 )
        {
          v25 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v51[0] & 0xFFFFFFFFFFFFFFFELL);
          if ( v25 )
            v25(&v51[1], &v51[1], 2);
        }
        v51[0] = 0;
      }
      if ( v51[4] )
      {
        if ( (v51[4] & 1) == 0 )
        {
          v26 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v51[4] & 0xFFFFFFFFFFFFFFFELL);
          if ( v26 )
            v26(&v51[5], &v51[5], 2);
        }
        v51[4] = 0;
      }
      v27 = v62.buckets_;
      if ( v62.buckets_ )
      {
        if ( v62.size_ )
        {
          v28 = v62.bucket_count_;
          v29 = v62.buckets_[v62.bucket_count_].next_;
          do
          {
            v27[v28] = (boost::unordered::detail::ptr_bucket)v29->next_;
            operator delete(v29);
            --v62.size_;
            v29 = v27[v28].next_;
          }
          while ( v29 );
          v27 = v62.buckets_;
        }
        operator delete(v27);
        *(_OWORD *)&v62.max_load_ = 0;
      }
      if ( !v5 )
        goto LABEL_91;
      for ( i = (RBX::FriendService *)v5->parent; i; i = (RBX::FriendService *)i->parent )
        v5 = i;
      descriptor = v5->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && (v33 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v5)) != 0 )
      {
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
          &v61,
          (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)&a3[48]);
        ApiFriendsUrlConstruction::constructGetFriendshipStatusesUrl((RBX::Url *)v67, userId, &v61);
        v34 = v61.buckets_;
        if ( v61.buckets_ )
        {
          if ( v61.size_ )
          {
            v35 = v61.bucket_count_;
            v36 = v61.buckets_[v61.bucket_count_].next_;
            do
            {
              v34[v35] = (boost::unordered::detail::ptr_bucket)v36->next_;
              operator delete(v36);
              --v61.size_;
              v36 = v34[v35].next_;
            }
            while ( v36 );
            v34 = v61.buckets_;
          }
          operator delete(v34);
          *(_OWORD *)&v61.max_load_ = 0;
        }
        std::string::basic_string(v65, v67);
        max_load = 0;
        if ( v55.table_.max_load_ )
        {
          max_load = v55.table_.max_load_;
          if ( (v55.table_.max_load_ & 1) != 0 )
          {
            v50 = v56;
            v49 = _mm_loadu_si128((const __m128i *)&v55.table_.buckets_);
          }
          else
          {
            (*(void (__fastcall **)(boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer *, __m128i *, _QWORD))(v55.table_.max_load_ & 0xFFFFFFFFFFFFFFFELL))(
              &v55.table_.buckets_,
              &v49,
              0);
          }
        }
        *(_QWORD *)&a3[128] = 0;
        if ( v57.vtable )
        {
          *(_QWORD *)&a3[128] = v57.vtable;
          if ( ((__int64)v57.vtable & 1) != 0 )
          {
            *(_QWORD *)&a3[152] = v57.functor.bound_memfunc_ptr.obj_ptr;
            *(__m128i *)&a3[136] = _mm_loadu_si128((const __m128i *)&v57.functor);
          }
          else
          {
            (*(void (__fastcall **)(boost::detail::function::function_buffer *, _BYTE *, _QWORD))((unsigned __int64)v57.vtable
                                                                                                & 0xFFFFFFFFFFFFFFFELL))(
              &v57.functor,
              &a3[136],
              0);
          }
        }
        RBX::HttpRbxApiService::getAsyncFullUrl(v33);
        if ( *(_QWORD *)&a3[128] )
        {
          if ( (a3[128] & 1) == 0 )
          {
            v45 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[128] & 0xFFFFFFFFFFFFFFFELL);
            if ( v45 )
              v45(&a3[136], &a3[136], 2);
          }
          *(_QWORD *)&a3[128] = 0;
        }
        if ( max_load )
        {
          if ( (max_load & 1) == 0 )
          {
            v46 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(max_load & 0xFFFFFFFFFFFFFFFELL);
            if ( v46 )
              v46(&v49, &v49, 2);
          }
          max_load = 0;
        }
        if ( (v65[0] & 1) != 0 )
          operator delete(v66);
        if ( (v67[0] & 1) == 0 )
          goto LABEL_94;
        v37 = v68;
      }
      else
      {
LABEL_91:
        *(_QWORD *)&a3[112] = 0x6563697600LL;
        a3[96] = 40;
        *(__m128i *)&a3[97] = _mm_loadu_si128((const __m128i *)"No HttpRbxApiService");
        boost::function1<void,std::string>::operator()(&a3[16], (__int128 *)&a3[96]);
        if ( (a3[96] & 1) == 0 )
        {
LABEL_94:
          if ( v55.table_.max_load_ )
          {
            if ( (v55.table_.max_load_ & 1) == 0 )
            {
              v38 = *(void (__fastcall **)(boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer *, boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer *, __int64))(v55.table_.max_load_ & 0xFFFFFFFFFFFFFFFELL);
              if ( v38 )
                v38(&v55.table_.buckets_, &v55.table_.buckets_, 2);
            }
            v55.table_.max_load_ = 0;
          }
          if ( v57.vtable )
          {
            if ( ((__int64)v57.vtable & 1) == 0 )
            {
              v39 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v57.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v39 )
                v39(&v57.functor, &v57.functor, 2);
            }
            v57.vtable = 0;
          }
          if ( v58 )
          {
            if ( (v58 & 1) == 0 )
            {
              v40 = *(void (__fastcall **)(__m128i *, __m128i *, __int64))(v58 & 0xFFFFFFFFFFFFFFFELL);
              if ( v40 )
                v40(&v59, &v59, 2);
            }
            v58 = 0;
          }
          if ( *(_QWORD *)&a3[16] )
          {
            if ( (a3[16] & 1) == 0 )
            {
              v41 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&a3[16] & 0xFFFFFFFFFFFFFFFELL);
              if ( v41 )
                v41(&a3[24], &a3[24], 2);
            }
            *(_QWORD *)&a3[16] = 0;
          }
          goto LABEL_114;
        }
        v37 = *(void **)&a3[112];
      }
      operator delete(v37);
      goto LABEL_94;
    }
  }
LABEL_114:
  v42 = *(_QWORD **)&a3[88];
  if ( *(_QWORD *)&a3[88] )
  {
    if ( *(_QWORD *)&a3[64] )
    {
      v43 = *(_QWORD *)&a3[56];
      v44 = *(_QWORD **)(*(_QWORD *)&a3[88] + 8LL * *(_QWORD *)&a3[56]);
      do
      {
        v42[v43] = *v44;
        operator delete(v44);
        --*(_QWORD *)&a3[64];
        v44 = (_QWORD *)v42[v43];
      }
      while ( v44 );
      v42 = *(_QWORD **)&a3[88];
    }
    operator delete(v42);
    *(_OWORD *)&a3[80] = 0;
  }
}


// Address: 0x1639f50 | Name: _ZNK3RBX13FriendService27getFriendshipStatusCacheKeyEll
std::pair<long,long> __fastcall RBX::FriendService::getFriendshipStatusCacheKey(
        const RBX::FriendService *this,
        int64_t userId,
        int64_t otherUserId)
{
  std::pair<long,long> result; // rax

  result.first = userId;
  result.second = otherUserId;
  return result;
}


// Address: 0x1639f60 | Name: _ZN3RBX13FriendService37processGetUserFriendshipStatusesErrorElN5boost9unordered13unordered_setIlNS1_4hashIlEENSt3__18equal_toIlEENS6_9allocatorIlEEEENS6_12basic_stringIcNS6_11char_traitsIcEENS9_IcEEEE
void __fastcall RBX::FriendService::processGetUserFriendshipStatusesError(
        RBX::FriendService *r,
        __int64 a2,
        const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *a3,
        __int64 a4)
{
  RBX::DataModel *v6; // rax
  RBX::DataModel *v7; // r14
  char *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  __int64 v14; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v15; // rbx
  size_t v16; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v17; // rdi
  __int64 v18; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v19; // rbx
  size_t v20; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v21; // rdi
  __int64 v22; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v23; // rbx
  size_t v24; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v25; // rdi
  __int64 v26; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v27; // rbx
  size_t v28; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v29; // rdi
  boost::shared_ptr<RBX::TaskScheduler::Job> v30; // rdi
  void (__fastcall *v31)(_QWORD *, _QWORD *, __int64); // rax
  __int64 v32; // rdi
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer v33; // rbx
  size_t v34; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v35; // rdi
  __int64 v36; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > x; // [rsp+10h] [rbp-298h] BYREF
  __int64 v38; // [rsp+40h] [rbp-268h]
  __int64 v39; // [rsp+48h] [rbp-260h]
  _BYTE v40[16]; // [rsp+50h] [rbp-258h] BYREF
  void *v41; // [rsp+60h] [rbp-248h]
  __int64 v42; // [rsp+68h] [rbp-240h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v43; // [rsp+70h] [rbp-238h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-208h]
  __int64 v45; // [rsp+A8h] [rbp-200h]
  _BYTE v46[16]; // [rsp+B0h] [rbp-1F8h] BYREF
  void *v47; // [rsp+C0h] [rbp-1E8h]
  __int64 v48; // [rsp+C8h] [rbp-1E0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v49; // [rsp+D0h] [rbp-1D8h] BYREF
  __int64 v50; // [rsp+100h] [rbp-1A8h]
  __int64 v51; // [rsp+108h] [rbp-1A0h]
  _BYTE v52[16]; // [rsp+110h] [rbp-198h] BYREF
  void *v53; // [rsp+120h] [rbp-188h]
  __int64 v54; // [rsp+128h] [rbp-180h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v55; // [rsp+130h] [rbp-178h] BYREF
  __int64 v56; // [rsp+160h] [rbp-148h]
  __int64 v57; // [rsp+168h] [rbp-140h]
  _BYTE v58[16]; // [rsp+170h] [rbp-138h] BYREF
  void *v59; // [rsp+180h] [rbp-128h]
  __int64 v60; // [rsp+188h] [rbp-120h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v61; // [rsp+190h] [rbp-118h] BYREF
  __int64 v62; // [rsp+1C0h] [rbp-E8h]
  __int64 v63; // [rsp+1C8h] [rbp-E0h]
  _BYTE v64[16]; // [rsp+1D0h] [rbp-D8h] BYREF
  void *v65; // [rsp+1E0h] [rbp-C8h]
  __int64 v66; // [rsp+1E8h] [rbp-C0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > v67; // [rsp+1F0h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+220h] [rbp-88h]
  __int64 v69; // [rsp+228h] [rbp-80h]
  _BYTE v70[16]; // [rsp+230h] [rbp-78h] BYREF
  void *ptr; // [rsp+240h] [rbp-68h]
  __int64 v72; // [rsp+248h] [rbp-60h]
  __int64 v73; // [rsp+250h] [rbp-58h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+258h] [rbp-50h] BYREF
  _QWORD v75[9]; // [rsp+260h] [rbp-48h] BYREF

  v6 = RBX::DataModel::get(r);
  if ( v6 )
  {
    v7 = v6;
    RBX::weak_from<RBX::FriendService>(r);
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
      &x,
      a3);
    v38 = v72;
    v39 = v73;
    if ( v73 )
      _InterlockedAdd((volatile signed __int32 *)(v73 + 12), 1u);
    std::string::basic_string(v40, a4);
    v42 = a2;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
      &v43,
      &x);
    v44 = v38;
    v45 = v39;
    if ( v39 )
      _InterlockedAdd((volatile signed __int32 *)(v39 + 12), 1u);
    std::string::basic_string(v46, v40);
    *(_QWORD *)taskType = 0;
    v48 = v42;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
      &v49,
      &v43);
    v50 = v44;
    v51 = v45;
    if ( v45 )
      _InterlockedAdd((volatile signed __int32 *)(v45 + 12), 1u);
    std::string::basic_string(v52, v46);
    v54 = v48;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
      &v55,
      &v49);
    v56 = v50;
    v57 = v51;
    if ( v51 )
      _InterlockedAdd((volatile signed __int32 *)(v51 + 12), 1u);
    std::string::basic_string(v58, v52);
    v60 = v54;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
      &v61,
      &v55);
    v62 = v56;
    v63 = v57;
    if ( v57 )
      _InterlockedAdd((volatile signed __int32 *)(v57 + 12), 1u);
    std::string::basic_string(v64, v58);
    v66 = v60;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
      &v67,
      &v61);
    v68 = v62;
    v69 = v63;
    if ( v63 )
      _InterlockedAdd((volatile signed __int32 *)(v63 + 12), 1u);
    std::string::basic_string(v70, v64);
    v8 = (char *)operator new(0x60u);
    *(_QWORD *)v8 = v66;
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)(v8 + 8),
      &v67);
    *((_QWORD *)v8 + 7) = v68;
    v9 = v69;
    *((_QWORD *)v8 + 8) = v69;
    if ( v9 )
      _InterlockedAdd((volatile signed __int32 *)(v9 + 12), 1u);
    std::string::basic_string(v8 + 72, v70);
    v75[0] = v8;
    if ( (v70[0] & 1) != 0 )
      operator delete(ptr);
    v10 = v69;
    if ( v69 && !_InterlockedSub((volatile signed __int32 *)(v69 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    buckets = v67.buckets_;
    if ( v67.buckets_ )
    {
      if ( v67.size_ )
      {
        bucket_count = v67.bucket_count_;
        next = v67.buckets_[v67.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          operator delete(next);
          --v67.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v67.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v67.max_load_ = 0;
    }
    if ( (v64[0] & 1) != 0 )
      operator delete(v65);
    v14 = v63;
    if ( v63 && !_InterlockedSub((volatile signed __int32 *)(v63 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 24LL))(v14);
    v15 = v61.buckets_;
    if ( v61.buckets_ )
    {
      if ( v61.size_ )
      {
        v16 = v61.bucket_count_;
        v17 = v61.buckets_[v61.bucket_count_].next_;
        do
        {
          v15[v16] = (boost::unordered::detail::ptr_bucket)v17->next_;
          operator delete(v17);
          --v61.size_;
          v17 = v15[v16].next_;
        }
        while ( v17 );
        v15 = v61.buckets_;
      }
      operator delete(v15);
      *(_OWORD *)&v61.max_load_ = 0;
    }
    if ( (v58[0] & 1) != 0 )
      operator delete(v59);
    v18 = v57;
    if ( v57 && !_InterlockedSub((volatile signed __int32 *)(v57 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
    v19 = v55.buckets_;
    if ( v55.buckets_ )
    {
      if ( v55.size_ )
      {
        v20 = v55.bucket_count_;
        v21 = v55.buckets_[v55.bucket_count_].next_;
        do
        {
          v19[v20] = (boost::unordered::detail::ptr_bucket)v21->next_;
          operator delete(v21);
          --v55.size_;
          v21 = v19[v20].next_;
        }
        while ( v21 );
        v19 = v55.buckets_;
      }
      operator delete(v19);
      *(_OWORD *)&v55.max_load_ = 0;
    }
    *(_QWORD *)taskType = off_28D0268;
    if ( (v52[0] & 1) != 0 )
      operator delete(v53);
    v22 = v51;
    if ( v51 && !_InterlockedSub((volatile signed __int32 *)(v51 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
    v23 = v49.buckets_;
    if ( v49.buckets_ )
    {
      if ( v49.size_ )
      {
        v24 = v49.bucket_count_;
        v25 = v49.buckets_[v49.bucket_count_].next_;
        do
        {
          v23[v24] = (boost::unordered::detail::ptr_bucket)v25->next_;
          operator delete(v25);
          --v49.size_;
          v25 = v23[v24].next_;
        }
        while ( v25 );
        v23 = v49.buckets_;
      }
      operator delete(v23);
      *(_OWORD *)&v49.max_load_ = 0;
    }
    if ( (v46[0] & 1) != 0 )
      operator delete(v47);
    v26 = v45;
    if ( v45 && !_InterlockedSub((volatile signed __int32 *)(v45 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26);
    v27 = v43.buckets_;
    if ( v43.buckets_ )
    {
      if ( v43.size_ )
      {
        v28 = v43.bucket_count_;
        v29 = v43.buckets_[v43.bucket_count_].next_;
        do
        {
          v27[v28] = (boost::unordered::detail::ptr_bucket)v29->next_;
          operator delete(v29);
          --v43.size_;
          v29 = v27[v28].next_;
        }
        while ( v29 );
        v27 = v43.buckets_;
      }
      operator delete(v27);
      *(_OWORD *)&v43.max_load_ = 0;
    }
    v30.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
    v30.px = v7;
    RBX::DataModel::submitTask(v30, 1u);
    if ( *(_QWORD *)taskType )
    {
      if ( (taskType[0] & 1) == 0 )
      {
        v31 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
        if ( v31 )
          v31(v75, v75, 2);
      }
      *(_QWORD *)taskType = 0;
    }
    if ( (v40[0] & 1) != 0 )
      operator delete(v41);
    v32 = v39;
    if ( v39 && !_InterlockedSub((volatile signed __int32 *)(v39 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32);
    v33 = x.buckets_;
    if ( x.buckets_ )
    {
      if ( x.size_ )
      {
        v34 = x.bucket_count_;
        v35 = x.buckets_[x.bucket_count_].next_;
        do
        {
          v33[v34] = (boost::unordered::detail::ptr_bucket)v35->next_;
          operator delete(v35);
          --x.size_;
          v35 = v33[v34].next_;
        }
        while ( v35 );
        v33 = x.buckets_;
      }
      operator delete(v33);
      *(_OWORD *)&x.max_load_ = 0;
    }
    v36 = v73;
    if ( v73 )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v73 + 12), 1u) )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
}


// Address: 0x163adb0 | Name: _ZN3RBX13FriendService47processGetUserFriendshipStatusesFailureFallbackElN5boost9unordered13unordered_setIlNS1_4hashIlEENSt3__18equal_toIlEENS6_9allocatorIlEEEENS1_8functionIFvNS1_10shared_ptrINS2_13unordered_mapIlNS_26FriendService_FriendStatusES5_S8_NS9_INS6_4pairIKlSF_EEEEEEEEEEENSC_IFvNS6_12basic_stringIcNS6_11char_traitsIcEENS9_IcEEEEEEE
void __fastcall RBX::FriendService::processGetUserFriendshipStatusesFailureFallback(
        RBX::FriendService *this,
        unsigned __int64 userId,
        const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *a3,
        __int64 a4,
        __int64 a5)
{
  size_t v7; // rax
  boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >::F v8; // rax
  void (__fastcall *v9)(boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >::F *, boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >::F *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v11)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  void (__fastcall *v15)(size_t *, size_t *, __int64); // rax
  _QWORD *v16; // r14
  boost::detail::function::vtable_base *vtable; // rbx
  _QWORD *v18; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > >,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> > > > v19; // [rsp+0h] [rbp-118h] BYREF
  _QWORD *v20; // [rsp+68h] [rbp-B0h]
  boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>_0 v21; // [rsp+70h] [rbp-A8h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >,boost::_bi::list4<boost::_bi::value<RBX::FriendService *>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > >,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> > > > v22; // [rsp+90h] [rbp-88h] BYREF

  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::table_impl(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > > *)&v19.l_.a2_.t_.table_.buckets_,
    a3);
  v19.l_.a2_.t_.table_.bucket_count_ = 0;
  v7 = *(_QWORD *)a4;
  if ( *(_QWORD *)a4 )
  {
    v19.l_.a2_.t_.table_.bucket_count_ = *(_QWORD *)a4;
    if ( (v7 & 1) != 0 )
    {
      v19.l_.a2_.t_.table_.max_load_ = *(_QWORD *)(a4 + 24);
      *(_OWORD *)&v19.l_.a2_.t_.table_.size_ = *(_OWORD *)(a4 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, size_t *, _QWORD))(v7 & 0xFFFFFFFFFFFFFFFELL))(
        a4 + 8,
        &v19.l_.a2_.t_.table_.size_,
        0);
    }
  }
  boost::bind<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>,RBX::FriendService*,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::arg<1>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>>(
    &v22,
    RBX::FriendService::processGetUserFriendshipStatusesFailureFallbackFriendsArray,
    0,
    *(boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> > *)&v19.f_.f_,
    (boost::arg<1>)this,
    *(boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> *)&v19.l_.a2_.t_.table_.mlf_);
  boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>>,boost::_bi::list4<boost::_bi::value<RBX::FriendService*>,boost::_bi::value<boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long>>>,boost::arg<1>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>)>>>>>(
    &v21,
    v19,
    (boost::enable_if_c<true,int>::type)&v22);
  v19.f_.f_ = 0;
  v8 = *(boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >::F *)a5;
  if ( *(_QWORD *)a5 )
  {
    v19.f_.f_ = *(boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >::F *)a5;
    if ( ((unsigned __int8)v8 & 1) != 0 )
    {
      *(_QWORD *)&v19.l_.a2_.t_.table_.current_ = *(_QWORD *)(a5 + 24);
      *(boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> > *)((char *)&v19.f_ + 8) = *(boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> > *)(a5 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >::F *, _QWORD))((unsigned __int64)v8 & 0xFFFFFFFFFFFFFFFELL))(
        a5 + 8,
        &v19.f_.f_ + 1,
        0);
    }
  }
  RBX::FriendService::getUserFriends(this, userId, (__int64 *)&v21, (__int64)&v19);
  if ( v19.f_.f_ )
  {
    if ( ((__int64)v19.f_.f_ & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >::F *, boost::_mfi::mf3<void,RBX::FriendService,boost::unordered::unordered_set<long,boost::hash<long>,std::equal_to<long>,std::allocator<long> >,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >,boost::function<void (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)> >::F *, __int64))((unsigned __int64)v19.f_.f_ & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(&v19.f_.f_ + 1, &v19.f_.f_ + 1, 2);
    }
    v19.f_.f_ = 0;
  }
  if ( v21.vtable )
  {
    if ( ((__int64)v21.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v21.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&v21.functor, &v21.functor, 2);
    }
    v21.vtable = 0;
  }
  if ( v22.l_.a4_.t_.vtable )
  {
    if ( ((__int64)v22.l_.a4_.t_.vtable & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v22.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v22.l_.a4_.t_.functor, &v22.l_.a4_.t_.functor, 2);
    }
    v22.l_.a4_.t_.vtable = 0;
  }
  buckets = v22.l_.a2_.t_.table_.buckets_;
  if ( v22.l_.a2_.t_.table_.buckets_ )
  {
    if ( v22.l_.a2_.t_.table_.size_ )
    {
      bucket_count = v22.l_.a2_.t_.table_.bucket_count_;
      next = v22.l_.a2_.t_.table_.buckets_[v22.l_.a2_.t_.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --v22.l_.a2_.t_.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v22.l_.a2_.t_.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v22.l_.a2_.t_.table_.max_load_ = 0;
  }
  if ( v19.l_.a2_.t_.table_.bucket_count_ )
  {
    if ( (v19.l_.a2_.t_.table_.bucket_count_ & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(size_t *, size_t *, __int64))(v19.l_.a2_.t_.table_.bucket_count_
                                                               & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(&v19.l_.a2_.t_.table_.size_, &v19.l_.a2_.t_.table_.size_, 2);
    }
    v19.l_.a2_.t_.table_.bucket_count_ = 0;
  }
  v16 = v20;
  if ( v20 )
  {
    if ( v19.l_.a4_.t_.functor.obj_ptr )
    {
      vtable = v19.l_.a4_.t_.vtable;
      v18 = (_QWORD *)v20[(__int64)v19.l_.a4_.t_.vtable];
      do
      {
        v16[(_QWORD)vtable] = *v18;
        operator delete(v18);
        --v19.l_.a4_.t_.functor.obj_ptr;
        v18 = (_QWORD *)v16[(_QWORD)vtable];
      }
      while ( v18 );
      v16 = v20;
    }
    operator delete(v16);
  }
}


// Address: 0x163b220 | Name: _ZN3RBX13FriendService59processGetUserFriendshipStatusesFailureFallbackFriendsArrayEN5boost9unordered13unordered_setIlNS1_4hashIlEENSt3__18equal_toIlEENS6_9allocatorIlEEEENS1_10shared_ptrIKNS6_6vectorINS_10Reflection7VariantENS9_ISF_EEEEEENS1_8functionIFvNSC_INS2_13unordered_mapIlNS_26FriendService_FriendStatusES5_S8_NS9_INS6_4pairIKlSM_EEEEEEEEEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::FriendService::processGetUserFriendshipStatusesFailureFallbackFriendsArray(
        RBX::FriendService *this,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > friendsArray,
        boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > > *a3)
{
  boost::detail::sp_counted_base *pi; // r13
  RBX::FriendService *px; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> >,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long> > >::emplace_return v5; // rax
  __int64 v6; // rcx OVERLAPPED
  _QWORD *i; // r15
  int64_t v8; // rbp
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *p_friendsArraya; // rdx
  unsigned __int8 isUserInFriendsArray; // r14
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > v14; // [rsp+0h] [rbp-78h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > a0; // [rsp+10h] [rbp-68h] BYREF
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > > *v16; // [rsp+20h] [rbp-58h]
  std::pair<const long,RBX::FriendService_FriendStatus> args; // [rsp+28h] [rbp-50h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > friendsArraya; // [rsp+38h] [rbp-40h] BYREF

  v16 = a3;
  pi = friendsArray.pn.pi_;
  px = (RBX::FriendService *)&v14;
  v5 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> >,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long> > >::emplace_return)boost::make_shared<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>();
  if ( *((_QWORD *)friendsArray.px + 2) )
  {
    v6 = *((_QWORD *)friendsArray.px + 5);
    for ( i = *(_QWORD **)(v6 + 8LL * *((_QWORD *)friendsArray.px + 1)); i; i = (_QWORD *)*i )
    {
      v8 = i[2];
      friendsArraya.px = pi->_vptr$sp_counted_base;
      v9 = *(boost::detail::sp_counted_base **)&pi->use_count_;
      friendsArraya.pn.pi_ = v9;
      if ( v9 )
        _InterlockedAdd(&v9->use_count_, 1u);
      p_friendsArraya = &friendsArraya;
      isUserInFriendsArray = RBX::FriendService::isUserInFriendsArray(
                               px,
                               v8,
                               *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)(&v6 - 1));
      if ( v9 )
      {
        if ( !_InterlockedSub(&v9->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
          if ( !_InterlockedSub(&v9->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
        }
      }
      px = (RBX::FriendService *)v14.px;
      args.first = v8;
      args.second = isUserInFriendsArray + 1;
      v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,RBX::FriendService_FriendStatus>>(
             &v14.px->table_,
             &args.first,
             &args);
    }
  }
  a0 = v14;
  if ( v14.pn.pi_ )
    _InterlockedAdd(&v14.pn.pi_->use_count_, 1u);
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>>::operator()(
    v16,
    (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)__PAIR128__(*(unsigned __int64 *)&v5.second, &a0));
  v12 = a0.pn.pi_;
  if ( a0.pn.pi_ )
  {
    if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  v13 = v14.pn.pi_;
  if ( v14.pn.pi_ && !_InterlockedSub(&v14.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
    if ( !_InterlockedSub(&v13->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  }
}


// Address: 0x163b450 | Name: _ZN3RBX13FriendService38processGetUserFriendshipStatusesParsedElN5boost10shared_ptrINS1_9unordered13unordered_mapIlNS_26FriendService_FriendStatusENS1_4hashIlEENSt3__18equal_toIlEENS8_9allocatorINS8_4pairIKlS5_EEEEEEEE
void __fastcall RBX::FriendService::processGetUserFriendshipStatusesParsed(
        RBX::FriendService *this,
        int64_t userId,
        boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > friendshipStatusMap)
{
  boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >::element_type *px; // r14
  RBX::DataModel *v4; // rax
  RBX::DataModel *v5; // r15
  __int64 v6; // r13
  volatile signed __int32 *bucket_count; // rbx
  __int64 v8; // rbp
  volatile signed __int32 *v9; // r14
  _QWORD *v10; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  void (__fastcall *v12)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v13; // rdi
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+8h] [rbp-60h] BYREF
  _QWORD v15[4]; // [rsp+10h] [rbp-58h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-38h]

  px = friendshipStatusMap.px;
  v4 = RBX::DataModel::get(this);
  if ( !v4 )
    return;
  v5 = v4;
  RBX::weak_from<RBX::FriendService>(this);
  v6 = *(_QWORD *)&px->table_.current_;
  bucket_count = (volatile signed __int32 *)px->table_.bucket_count_;
  if ( bucket_count )
    _InterlockedAdd(bucket_count + 2, 1u);
  v8 = v15[3];
  v9 = v16;
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( bucket_count )
    _InterlockedAdd(bucket_count + 2, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  *(_QWORD *)taskType = 0;
  if ( bucket_count )
    _InterlockedAdd(bucket_count + 2, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( bucket_count )
    _InterlockedAdd(bucket_count + 2, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( bucket_count )
    _InterlockedAdd(bucket_count + 2, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  if ( bucket_count )
    _InterlockedAdd(bucket_count + 2, 1u);
  if ( v16 )
    _InterlockedAdd(v16 + 3, 1u);
  v10 = operator new(0x28u);
  *v10 = userId;
  v10[1] = v6;
  v10[2] = bucket_count;
  if ( bucket_count )
    _InterlockedAdd(bucket_count + 2, 1u);
  v10[3] = v8;
  v10[4] = v9;
  if ( v9 )
  {
    _InterlockedAdd(v9 + 3, 1u);
    v15[0] = v10;
    if ( !_InterlockedSub(v9 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    if ( !bucket_count )
      goto LABEL_36;
    goto LABEL_32;
  }
  v15[0] = v10;
  if ( bucket_count )
  {
LABEL_32:
    if ( !_InterlockedSub(bucket_count + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
      if ( !_InterlockedSub(bucket_count + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
    }
  }
LABEL_36:
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  if ( bucket_count )
  {
    if ( !_InterlockedSub(bucket_count + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
      if ( !_InterlockedSub(bucket_count + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
    }
  }
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  if ( bucket_count )
  {
    if ( !_InterlockedSub(bucket_count + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
      if ( !_InterlockedSub(bucket_count + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
    }
  }
  *(_QWORD *)taskType = off_28D0288;
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  if ( bucket_count )
  {
    if ( !_InterlockedSub(bucket_count + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
      if ( !_InterlockedSub(bucket_count + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
    }
  }
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  if ( bucket_count )
  {
    if ( !_InterlockedSub(bucket_count + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
      if ( !_InterlockedSub(bucket_count + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
    }
  }
  v11.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
  v11.px = v5;
  RBX::DataModel::submitTask(v11, 1u);
  if ( *(_QWORD *)taskType )
  {
    if ( (taskType[0] & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(v15, v15, 2);
    }
    *(_QWORD *)taskType = 0;
  }
  if ( v9 && !_InterlockedSub(v9 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
  if ( bucket_count )
  {
    if ( !_InterlockedSub(bucket_count + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 16LL))(bucket_count);
      if ( !_InterlockedSub(bucket_count + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)bucket_count + 24LL))(bucket_count);
    }
  }
  v13 = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x163b9e0 | Name: _ZN3RBX13FriendService39processGetUserFriendshipStatusesSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost9unordered13unordered_setIlNS8_4hashIlEENS1_8equal_toIlEENS5_IlEEEENS8_8functionIFvNS8_10shared_ptrINS9_13unordered_mapIlNS_26FriendService_FriendStatusESC_SE_NS5_INS1_4pairIKlSK_EEEEEEEEEEENSH_IFvS7_EEE
void __fastcall RBX::FriendService::processGetUserFriendshipStatusesSuccess(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3,
        boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > > *a4,
        _QWORD *a5)
{
  unsigned __int64 v8; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v9; // rbp
  const RBX::Reflection::Type *v10; // rbx
  void *v11; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::Reflection::Type *v13; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> >,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long> > >::emplace_return v14; // rax
  __int64 v15; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v16; // rbp
  __int64 *v17; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v18; // rcx
  __int64 v19; // r13
  __int64 v20; // r12
  const RBX::Reflection::Type *v21; // rbx
  const RBX::Reflection::Type *v22; // rbx
  __int64 v23; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v24; // rbx
  volatile signed __int32 *v25; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rbx
  const RBX::Reflection::Type *v28; // r15
  __int64 v29; // rbp
  char v30; // cl
  unsigned __int64 v31; // rsi
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer node; // rsi
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer v33; // rsi
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > > *v34; // r14
  _QWORD *i; // rbp
  boost::detail::sp_counted_base *v36; // rbx
  volatile signed __int32 *v37; // rbx
  boost::detail::sp_counted_base *v38; // rbx
  _BYTE v39[24]; // [rsp+0h] [rbp-108h] BYREF
  volatile signed __int32 *v40; // [rsp+18h] [rbp-F0h]
  std::pair<const long,RBX::FriendService_FriendStatus> args; // [rsp+20h] [rbp-E8h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > v42; // [rsp+30h] [rbp-D8h]
  __int128 v43; // [rsp+40h] [rbp-C8h] BYREF
  void *v44; // [rsp+50h] [rbp-B8h]
  __int128 v45; // [rsp+60h] [rbp-A8h] BYREF
  void *v46; // [rsp+70h] [rbp-98h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+80h] [rbp-88h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > a0; // [rsp+90h] [rbp-78h] BYREF
  __int128 v49; // [rsp+A0h] [rbp-68h] BYREF
  void *v50; // [rsp+B0h] [rbp-58h]
  _QWORD *v51; // [rsp+C0h] [rbp-48h]
  boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > > > *v52; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D0h] [rbp-38h]

  v8 = *a2;
  if ( (v8 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
      goto LABEL_3;
  }
  else if ( v8 >> 1 )
  {
LABEL_3:
    valueTable = 0;
    if ( !RBX::WebParser::parseJSONTable(
            (const std::string *)a2,
            &valueTable,
            RBX::WebParser::JSONParseCompatibility::Standard) )
    {
      v46 = operator new(0x30u);
      v45 = xmmword_3E92A0;
      strcpy((char *)v46, "Friendship statuses response was not valid JSON");
      boost::function1<void,std::string>::operator()(a5, &v45);
      if ( (v45 & 1) != 0 )
      {
        v11 = v46;
        goto LABEL_15;
      }
LABEL_16:
      pi = valueTable.pn.pi_;
      if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return;
    }
    memset(v39, 0, sizeof(v39));
    v39[0] = 8;
    strcpy(&v39[1], "data");
    v53 = 2147483649LL;
    v9.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                 &valueTable.px->table_,
                 0x7D5A8A1A86C5AF96uLL,
                 (const std::string *)v39,
                 (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[16]);
    if ( !v9.node_
      || (v10 = (const RBX::Reflection::Type *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 3),
          RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v10) )
    {
      v43 = 0;
      v44 = 0;
      v44 = operator new(0x30u);
      v43 = xmmword_3E9940;
      strcpy((char *)v44, "Failed to parse friendship statuses array");
      boost::function1<void,std::string>::operator()(a5, &v43);
      if ( (v43 & 1) != 0 )
      {
        v11 = v44;
LABEL_15:
        operator delete(v11);
        goto LABEL_16;
      }
      goto LABEL_16;
    }
    boost::make_shared<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>();
    v13 = (const RBX::Reflection::Type *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v13 )
      RBX::throw_runtime_error("Variant cast failed");
    v51 = a3;
    v52 = a4;
    v15 = *((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 4);
    v16 = &v9.node_->value_base_.data_.data_.align_ + 5;
    if ( !v15 )
      v16 = 0;
    v17 = (__int64 *)*v16;
    v18 = v16[1];
    if ( v18 )
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&v18 + 8LL), 1u);
    v40 = (volatile signed __int32 *)v18;
    v19 = *v17;
    v20 = v17[1];
    if ( *v17 == v20 )
    {
LABEL_72:
      v34 = v52;
      if ( v51[2] )
      {
        for ( i = *(_QWORD **)(v51[5] + 8LL * v51[1]); i; i = (_QWORD *)*i )
        {
          *(_QWORD *)v39 = i[2];
          *(_DWORD *)&v39[8] = 0;
          v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,RBX::FriendService_FriendStatus>>(
                  &v42.px->table_,
                  (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> >,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long> > >::key_type *)v39,
                  (std::pair<const long,RBX::FriendService_FriendStatus> *)v39);
        }
      }
      a0 = v42;
      if ( v42.pn.pi_ )
        _InterlockedAdd(&v42.pn.pi_->use_count_, 1u);
      boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>>>>::operator()(
        v34,
        (boost::shared_ptr<boost::unordered::unordered_map<long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::FriendService_FriendStatus> > > >)__PAIR128__(*(unsigned __int64 *)&v14.second, &a0));
      v36 = a0.pn.pi_;
      if ( a0.pn.pi_ )
      {
        if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
          if ( !_InterlockedSub(&v36->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
        }
      }
      v37 = v40;
      if ( v40 )
      {
        if ( !_InterlockedSub(v40 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
          if ( !_InterlockedSub(v37 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
        }
      }
      v38 = v42.pn.pi_;
      if ( v42.pn.pi_ )
      {
        if ( !_InterlockedSub(&v42.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 2))(v38);
          if ( !_InterlockedSub(&v38->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
        }
      }
      goto LABEL_16;
    }
    while ( 1 )
    {
      v21 = *(const RBX::Reflection::Type **)v19;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v21 )
        break;
LABEL_28:
      v19 += 112;
      if ( v20 == v19 )
        goto LABEL_72;
    }
    v22 = *(const RBX::Reflection::Type **)v19;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v22 )
      RBX::throw_runtime_error("Variant cast failed");
    v23 = v19 + 16;
    if ( !*(_QWORD *)(v19 + 8) )
      v23 = 0;
    v24 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v23;
    v25 = *(volatile signed __int32 **)(v23 + 8);
    if ( v25 )
      _InterlockedAdd(v25 + 2, 1u);
    memset(v39, 0, sizeof(v39));
    v39[0] = 4;
    strcpy(&v39[1], "id");
    v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v24,
                  0x4F6D33BBDFCE56BEuLL,
                  (const std::string *)v39,
                  (const std::equal_to<std::string > *)&v24->funcs_[(unsigned __int8)v24->current_]).node_;
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[16]);
    *(_OWORD *)&v39[8] = 0;
    v39[0] = 12;
    strcpy(&v39[1], "status");
    v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                  v24,
                  0x1D3955268724383FLL * v53,
                  (const std::string *)v39,
                  (const std::equal_to<std::string > *)&v24->funcs_[(unsigned __int8)v24->current_]).node_;
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[16]);
    if ( !v26.node_
      || !v27.node_
      || !*(_BYTE *)(*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3) + 53LL)
      || (v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 3),
          RBX::Reflection::Type::getSingleton<std::string>() != v28) )
    {
LABEL_68:
      if ( v25 )
      {
        if ( !_InterlockedSub(v25 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
          if ( !_InterlockedSub(v25 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
        }
      }
      goto LABEL_28;
    }
    v29 = RBX::Reflection::Variant::get<long>((const RBX::Reflection::Variant *)(&v26.node_->value_base_.data_.data_.align_
                                                                               + 3));
    RBX::Reflection::Variant::get<std::string>((__int64)v39, (__int64)(&v27.node_->value_base_.data_.data_.align_ + 3));
    v14.first.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer)((unsigned __int64)v39[0] >> 1);
    v30 = v39[0] & 1;
    *(_QWORD *)&v14.second = *(_QWORD *)&v39[8];
    v31 = *(_QWORD *)&v39[8];
    if ( (v39[0] & 1) == 0 )
      v31 = (unsigned __int64)v39[0] >> 1;
    if ( v31 == 7 )
    {
      if ( !(unsigned int)std::string::compare(v39, 0, -1, "Friends", 7) )
      {
        args.first = v29;
        args.second = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND;
        v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,RBX::FriendService_FriendStatus>>(
                &v42.px->table_,
                &args.first,
                &args);
        goto LABEL_66;
      }
      *(_QWORD *)&v14.second = *(_QWORD *)&v39[8];
      v30 = v39[0] & 1;
      v14.first.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer)((unsigned __int64)v39[0] >> 1);
    }
    node = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer *)&v14.second;
    if ( !v30 )
      node = v14.first.node_;
    if ( node == (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer)&byte_9[1] )
    {
      if ( !(unsigned int)std::string::compare(v39, 0, -1, "NotFriends", 10) )
      {
        args.first = v29;
        args.second = RBX::FriendService_FriendStatus::FRIEND_STATUS_NOT_FRIEND;
        v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,RBX::FriendService_FriendStatus>>(
                &v42.px->table_,
                &args.first,
                &args);
        goto LABEL_66;
      }
      *(_QWORD *)&v14.second = *(_QWORD *)&v39[8];
      v30 = v39[0] & 1;
      v14.first.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer)((unsigned __int64)v39[0] >> 1);
    }
    v33 = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer *)&v14.second;
    if ( !v30 )
      v33 = v14.first.node_;
    if ( v33 != (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer)&byte_9[2] )
      goto LABEL_58;
    if ( (unsigned int)std::string::compare(v39, 0, -1, "RequestSent", 11) )
    {
      *(_QWORD *)&v14.second = *(_QWORD *)&v39[8];
      v30 = v39[0] & 1;
      v14.first.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer)((unsigned __int64)v39[0] >> 1);
LABEL_58:
      if ( v30 )
        v14.first.node_ = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer *)&v14.second;
      if ( v14.first.node_ == (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const long,RBX::FriendService_FriendStatus> > >::node_pointer)&byte_9[6]
        && !(unsigned int)std::string::compare(v39, 0, -1, "RequestReceived", 15) )
      {
        args.first = v29;
        args.second = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED;
        v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,RBX::FriendService_FriendStatus>>(
                &v42.px->table_,
                &args.first,
                &args);
      }
      goto LABEL_66;
    }
    args.first = v29;
    args.second = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT;
    v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService_FriendStatus>>,long,RBX::FriendService_FriendStatus,boost::hash<long>,std::equal_to<long>>>::emplace_impl<std::pair<long const,RBX::FriendService_FriendStatus>>(
            &v42.px->table_,
            &args.first,
            &args);
LABEL_66:
    if ( (v39[0] & 1) != 0 )
      operator delete(*(void **)&v39[16]);
    goto LABEL_68;
  }
  v50 = operator new(0x30u);
  v49 = xmmword_3E8C90;
  strcpy((char *)v50, "Empty response received from web server");
  boost::function1<void,std::string>::operator()(a5, &v49);
  if ( (v49 & 1) != 0 )
    operator delete(v50);
}


// Address: 0x163c4a0 | Name: _ZN3RBX13FriendService11playerAddedEl
void __fastcall RBX::FriendService::playerAdded(RBX::FriendService *this, int64_t userId)
{
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rdi
  __int64 v7[3]; // [rsp+0h] [rbp-18h] BYREF

  v7[0] = userId;
  if ( byte_2A362F4 )
    FLog::FastLog(byte_2A362F4, "FriendService:PlayerAdded %lld", (const void *)userId);
  if ( RBX::Players::backendProcessing(this, 0) )
    RBX::FriendService::requestFriendStatusFromWeb(this, userId, &this->players);
  bucket_count = this->players.table_.bucket_count_;
  if ( this->players.table_.size_ )
  {
    next = this->players.table_.buckets_[userId % bucket_count].next_;
    if ( next )
    {
      p_next = &next->next_->next_;
      if ( next->next_ )
      {
        do
        {
          if ( p_next[1] == userId )
          {
            if ( p_next[2] == userId )
              return;
          }
          else if ( p_next[1] % bucket_count != userId % bucket_count )
          {
            break;
          }
          p_next = (_QWORD *)*p_next;
        }
        while ( p_next );
      }
    }
  }
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::emplace_impl<long const&>(
    &this->players.table_,
    v7,
    v7);
}


// Address: 0x163c570 | Name: _ZN3RBX13FriendService14playerRemovingEl
void __fastcall RBX::FriendService::playerRemoving(RBX::FriendService *this, int64_t userId)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::ptr_bucket *v4; // r15
  size_t v5; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rax
  boost::unordered::detail::ptr_bucket *v7; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::bucket_pointer buckets; // rcx
  size_t v9; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long> > >::key_type k[6]; // [rsp+8h] [rbp-30h] BYREF

  k[0] = userId;
  if ( byte_2A362F4 )
    FLog::FastLogFormatted(byte_2A362F4, "FriendService:PlayerRemoving %lld", userId);
  if ( !this->friendshipStatusCache.table_.size_ )
    goto LABEL_22;
  next = this->friendshipStatusCache.table_.buckets_[this->friendshipStatusCache.table_.bucket_count_].next_;
  if ( !next )
    goto LABEL_22;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( next[2].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)userId
        && next[3].next_ != (boost::unordered::detail::ptr_bucket::link_pointer)userId )
      {
        next = next->next_;
        if ( next )
          continue;
        goto LABEL_22;
      }
      break;
    }
    v4 = next->next_;
    v5 = (__int64)next[1].next_ & (this->friendshipStatusCache.table_.bucket_count_ - 1);
    v6 = this->friendshipStatusCache.table_.buckets_[v5].next_;
    do
    {
      v7 = v6;
      v6 = v6->next_;
    }
    while ( v6 != next );
    do
    {
      v7->next_ = next->next_;
      operator delete(next);
      --this->friendshipStatusCache.table_.size_;
      if ( v7->next_ )
      {
        v9 = (__int64)v7->next_[1].next_ & (this->friendshipStatusCache.table_.bucket_count_ - 1);
        if ( v9 == v5 )
        {
          v9 = v5;
          goto LABEL_19;
        }
        buckets = this->friendshipStatusCache.table_.buckets_;
        buckets[v9].next_ = v7;
        if ( buckets[v5].next_ != v7 )
          goto LABEL_19;
      }
      else
      {
        buckets = this->friendshipStatusCache.table_.buckets_;
        v9 = v5;
        if ( buckets[v5].next_ != v7 )
          goto LABEL_19;
      }
      buckets[v5].next_ = 0;
LABEL_19:
      next = v7->next_;
      v5 = v9;
    }
    while ( v7->next_ != v4 );
    next = v4;
    if ( v4 )
      continue;
    break;
  }
LABEL_22:
  RBX::FriendService::clearUserFriendsCache(this, userId);
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<long>,long,boost::hash<long>,std::equal_to<long>>>::erase_key(
    &this->players.table_,
    k);
}


// Address: 0x163c700 | Name: _ZN3RBX13FriendService21clearUserFriendsCacheEl
void __fastcall RBX::FriendService::clearUserFriendsCache(RBX::FriendService *this, int64_t userId)
{
  std::recursive_mutex *p_friendsListLock; // r14
  size_t bucket_count; // rsi
  unsigned __int64 v6; // r15
  bucket *next; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rcx
  _QWORD *p_next; // rdi
  bucket *v10; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rbx
  size_t v13; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // rax

  p_friendsListLock = &this->friendsListLock;
  std::recursive_mutex::lock(&this->friendsListLock);
  bucket_count = this->friendsListCache.table_.bucket_count_;
  if ( !this->friendsListCache.table_.size_ )
    goto LABEL_12;
  v6 = userId % bucket_count;
  next = this->friendsListCache.table_.buckets_[userId % bucket_count].next_;
  if ( !next )
    goto LABEL_12;
  v8 = next->next_;
  if ( !next->next_ )
    goto LABEL_12;
  p_next = &next->next_->next_;
  while ( 1 )
  {
    if ( p_next[1] != userId )
    {
      if ( p_next[1] % bucket_count != v6 )
        goto LABEL_12;
      goto LABEL_9;
    }
    if ( p_next[2] == userId )
      break;
LABEL_9:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      goto LABEL_12;
  }
  if ( p_next[10] == p_next[11] && v8 )
  {
    while ( 1 )
    {
      v10 = v8;
      v11 = v8[1].next_;
      if ( (unsigned __int64)v11 % bucket_count != v6 )
        goto LABEL_12;
      if ( v11 == (boost::unordered::detail::ptr_bucket::link_pointer)userId
        && next->next_[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)userId )
      {
        break;
      }
      v8 = v10->next_;
      next = v10;
      if ( !v10->next_ )
        goto LABEL_12;
    }
    v12 = next->next_->next_;
    do
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::delete_node(
        &this->friendsListCache.table_,
        next);
    while ( next->next_ != v12 );
    if ( !v12 )
    {
      buckets = this->friendsListCache.table_.buckets_;
      if ( buckets[v6].next_ != next )
        goto LABEL_12;
      goto LABEL_26;
    }
    v13 = (unsigned __int64)v12[1].next_ % this->friendsListCache.table_.bucket_count_;
    if ( v13 != v6 )
    {
      buckets = this->friendsListCache.table_.buckets_;
      buckets[v13].next_ = next;
      if ( buckets[v6].next_ == next )
LABEL_26:
        buckets[v6].next_ = 0;
    }
  }
LABEL_12:
  std::recursive_mutex::unlock(p_friendsListLock);
}


// Address: 0x163c870 | Name: _ZN3RBX13FriendService19setFriendshipStatusEllNS_26FriendService_FriendStatusE
void __fastcall RBX::FriendService::setFriendshipStatus(
        RBX::FriendService *this,
        int64_t userId,
        int64_t otherUserId,
        RBX::FriendService_FriendStatus friendshipStatus)
{
  RBX::FriendService_FriendStatus v4; // ebp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::key_type v5; // [rsp+8h] [rbp-30h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::key_type k; // [rsp+18h] [rbp-20h] BYREF

  v4 = friendshipStatus;
  k.first = userId;
  k.second = otherUserId;
  v5.first = otherUserId;
  v5.second = userId;
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
    &this->friendshipStatusCache.table_,
    &k)->second = friendshipStatus;
  if ( v4 == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT )
  {
    v4 = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED;
  }
  else if ( v4 == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED )
  {
    v4 = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT;
  }
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
    &this->friendshipStatusCache.table_,
    &v5)->second = v4;
}


// Address: 0x163c8e0 | Name: _ZN3RBX13FriendService18updateFriendStatusEllNS_26FriendService_FriendStatusEbRKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::FriendService::updateFriendStatus(
        RBX::FriendService *this,
        int64_t userId,
        int64_t otherUserId,
        RBX::FriendService_FriendStatus friendshipStatus,
        bool success,
        const std::string *errorMessage)
{
  RBX::FriendService_FriendStatus v6; // r10d
  RBX::FriendService *v7; // r9
  int64_t v8; // r12
  int64_t v9; // rbx
  const char *v12; // r8
  int64_t v13; // rcx
  RBX::FriendService_FriendStatus v14; // ebx
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v19; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > > *p_table; // rbp
  int v21; // r15d
  RBX::FriendService_FriendStatus v22; // r14d
  int v23; // ebp
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  size_t v26; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer v27; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v28; // rdi
  __int64 v29; // rdx
  RBX::FriendService_FriendStatus v30; // ebx
  const char *v31; // rdx
  const char *v32; // r8
  int64_t v33; // rcx
  RBX::FriendService_FriendStatus v34; // ebx
  unsigned __int64 v35; // rax
  __int64 v36; // r13
  __int64 v37; // rcx
  _QWORD **v38; // rdx
  boost::unordered::detail::ptr_bucket *v39; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v40; // rdx
  _QWORD *p_next; // r15
  __m128i v42; // xmm0
  boost::unordered::detail::ptr_bucket *v43; // r14
  __int64 v44; // r12
  boost::unordered::detail::ptr_bucket *v45; // rax
  boost::unordered::detail::ptr_bucket *v46; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,std::vector<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >> > >,std::pair<long,long>,std::vector<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >>,RBX::FriendService::UserPairHasher,std::equal_to<std::pair<long,long> > > >::bucket_pointer buckets; // rcx
  size_t v48; // rax
  RBX::FriendService_FriendStatus v49; // ebx
  int v50; // [rsp+Ch] [rbp-9Ch]
  __int64 args; // [rsp+18h] [rbp-90h]
  RBX::FriendService_FriendStatus argsa; // [rsp+18h] [rbp-90h]
  _BYTE k[24]; // [rsp+28h] [rbp-80h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::key_type v56; // [rsp+40h] [rbp-68h] BYREF
  __int64 v57; // [rsp+50h] [rbp-58h]
  const std::string *v58; // [rsp+58h] [rbp-50h]
  __int128 v59; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+70h] [rbp-38h]

  v58 = errorMessage;
  v6 = friendshipStatus;
  v7 = this;
  v8 = userId;
  if ( userId > otherUserId )
    v8 = otherUserId;
  v9 = otherUserId;
  if ( userId >= otherUserId )
    v9 = userId;
  args = v9;
  if ( success )
  {
    if ( byte_2A362F4 )
    {
      v12 = "false";
      if ( friendshipStatus == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND )
        v12 = "true";
      v13 = v9;
      v14 = v6;
      FLog::FastLogFormatted(byte_2A362F4, "FriendService: CacheStatusOnline (%lld %lld) %s", v8, v13, v12);
      v6 = v14;
      v9 = args;
      v7 = this;
    }
    v57 = v8 | v9;
    if ( (v8 | v9) < 0 )
    {
      v49 = v6;
      v50 = 1;
    }
    else
    {
      if ( v7->friendshipStatusCache.table_.size_ )
      {
        v15 = 21
            * ((265
              * ((~((v8 + 2654435769LL)
                  ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
                + (((v8 + 2654435769LL)
                  ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21))
               ^ ((~((v8 + 2654435769LL)
                   ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
                 + (((v8 + 2654435769LL)
                   ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21)) >> 24)))
             ^ ((265
               * ((~((v8 + 2654435769LL)
                   ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
                 + (((v8 + 2654435769LL)
                   ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21))
                ^ ((~((v8 + 2654435769LL)
                    ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
                  + (((v8 + 2654435769LL)
                    ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21)) >> 24))) >> 14));
        v16 = 2147483649u * (v15 ^ (v15 >> 28));
        v17 = v16 & (v7->friendshipStatusCache.table_.bucket_count_ - 1);
        next = v7->friendshipStatusCache.table_.buckets_[v17].next_;
        if ( next )
        {
          while ( 1 )
          {
            next = next->next_;
            if ( !next )
              break;
            v19 = next[1].next_;
            if ( v19 == (boost::unordered::detail::ptr_bucket::link_pointer)v16 )
            {
              if ( next[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)v8
                && next[3].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)v9 )
              {
                v49 = v6;
                v50 = (int)next[4].next_;
                goto LABEL_21;
              }
            }
            else if ( ((v7->friendshipStatusCache.table_.bucket_count_ - 1) & (unsigned __int64)v19) != v17 )
            {
              break;
            }
          }
        }
      }
      v50 = 0;
      v49 = v6;
    }
LABEL_21:
    *(_QWORD *)k = userId;
    *(_QWORD *)&k[8] = otherUserId;
    v56.first = otherUserId;
    v56.second = userId;
    p_table = &v7->friendshipStatusCache.table_;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
      &v7->friendshipStatusCache.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::pair<long,long>,RBX::FriendService_FriendStatus> >,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long> >,std::equal_to<std::pair<long,long> > > >::key_type *)k)->second = v49;
    if ( v49 == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT )
    {
      v21 = 3;
      v49 = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED;
    }
    else if ( v49 == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_RECEIVED )
    {
      v21 = 4;
      v49 = RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND_REQUEST_SENT;
    }
    else
    {
      v21 = v49;
    }
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::pair<long,long> const,RBX::FriendService_FriendStatus>>,std::pair<long,long>,RBX::FriendService_FriendStatus,boost::hash<std::pair<long,long>>,std::equal_to<std::pair<long,long>>>>::operator[](
      p_table,
      &v56)->second = v49;
    if ( v57 < 0 )
    {
      v22 = RBX::FriendService_FriendStatus::FRIEND_STATUS_NOT_FRIEND;
      v6 = v21;
      v7 = this;
      v9 = args;
      v23 = v50;
    }
    else
    {
      v22 = RBX::FriendService_FriendStatus::FRIEND_STATUS_UNKNOWN;
      v7 = this;
      v6 = v21;
      v9 = args;
      v23 = v50;
      if ( this->friendshipStatusCache.table_.size_ )
      {
        v24 = 21
            * ((265
              * ((~((v8 + 2654435769LL)
                  ^ (args + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
                + (((v8 + 2654435769LL)
                  ^ (args + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21))
               ^ ((~((v8 + 2654435769LL)
                   ^ (args + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
                 + (((v8 + 2654435769LL)
                   ^ (args + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21)) >> 24)))
             ^ ((265
               * ((~((v8 + 2654435769LL)
                   ^ (args + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
                 + (((v8 + 2654435769LL)
                   ^ (args + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21))
                ^ ((~((v8 + 2654435769LL)
                    ^ (args + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
                  + (((v8 + 2654435769LL)
                    ^ (args + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21)) >> 24))) >> 14));
        v25 = 2147483649u * (v24 ^ (v24 >> 28));
        v26 = v25 & (this->friendshipStatusCache.table_.bucket_count_ - 1);
        v27 = this->friendshipStatusCache.table_.buckets_[v26].next_;
        if ( v27 )
        {
          while ( 1 )
          {
            v27 = v27->next_;
            if ( !v27 )
              break;
            v28 = v27[1].next_;
            if ( v28 == (boost::unordered::detail::ptr_bucket::link_pointer)v25 )
            {
              if ( v27[2].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)v8
                && v27[3].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)args )
              {
                v22 = (RBX::FriendService_FriendStatus)v27[4].next_;
                if ( v22 != v50 )
                  goto LABEL_38;
                goto LABEL_39;
              }
            }
            else if ( ((this->friendshipStatusCache.table_.bucket_count_ - 1) & (unsigned __int64)v28) != v26 )
            {
              break;
            }
          }
        }
      }
    }
    if ( v22 != v23 )
    {
LABEL_38:
      *(_QWORD *)k = 0;
      *(_DWORD *)&k[8] = 0;
      v29 = v9;
      v30 = v6;
      rbx::signal<void ()(long,long,RBX::FriendService_FriendStatus)>::operator()(
        (rbx::signal<void (long,long,RBX::FriendService_FriendStatus)> *)((char *)v7 + qword_285E3F0),
        v8,
        v29,
        v22);
      RBX::Reflection::RemoteEventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendStatus),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendStatus)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendStatus)> RBX::FriendService::*>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::FriendService,void (long,long,RBX::FriendService_FriendStatus),rbx::remote_signal<void (long,long,RBX::FriendService_FriendStatus)>,rbx::remote_signal<void (long,long,RBX::FriendService_FriendStatus)> RBX::FriendService::*> *)qword_285E390,
        this,
        v8,
        args,
        v22,
        (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *)k);
      v6 = v30;
      v9 = args;
      v7 = this;
    }
  }
LABEL_39:
  if ( byte_2A36304 )
  {
    v31 = "false";
    if ( v6 == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND )
      v31 = "true";
    v32 = "ERROR";
    if ( success )
      v32 = v31;
    v33 = v9;
    v34 = v6;
    FLog::FastLogFormatted(byte_2A36304, "FriendService: StatusCallback (%lld, %lld) %s", v8, v33, v32);
    v6 = v34;
    v9 = args;
    v7 = this;
  }
  if ( v7->friendStatusFetchCallbacks.table_.size_ )
  {
    v35 = 21
        * ((265
          * ((~((v8 + 2654435769LL)
              ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
            + (((v8 + 2654435769LL)
              ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21))
           ^ ((~((v8 + 2654435769LL)
               ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
             + (((v8 + 2654435769LL)
               ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21)) >> 24)))
         ^ ((265
           * ((~((v8 + 2654435769LL)
               ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
             + (((v8 + 2654435769LL)
               ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21))
            ^ ((~((v8 + 2654435769LL)
                ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2)))
              + (((v8 + 2654435769LL)
                ^ (v9 + 2654435769LL + ((v8 + 2654435769LL) << 6) + ((unsigned __int64)(v8 + 2654435769LL) >> 2))) << 21)) >> 24))) >> 14));
    v36 = 2147483649u * (v35 ^ (v35 >> 28));
    v37 = v36 & (v7->friendStatusFetchCallbacks.table_.bucket_count_ - 1);
    v38 = (_QWORD **)v7->friendStatusFetchCallbacks.table_.buckets_[v37].next_;
    if ( v38 )
    {
      v39 = (boost::unordered::detail::ptr_bucket *)*v38;
      if ( *v38 )
      {
        do
        {
          v40 = v39[1].next_;
          if ( v40 == (boost::unordered::detail::ptr_bucket::link_pointer)v36 )
          {
            if ( (boost::unordered::detail::ptr_bucket::link_pointer)v8 == v39[2].next_
              && (boost::unordered::detail::ptr_bucket::link_pointer)v9 == v39[3].next_ )
            {
              argsa = v6;
              p_next = &v39[4].next_->next_;
              *(_QWORD *)k = p_next;
              v42 = _mm_loadu_si128((const __m128i *)&v39[5]);
              *(__m128i *)&k[8] = v42;
              *(_OWORD *)&v39[4].next_ = 0;
              v39[6].next_ = 0;
              v43 = v39->next_;
              v44 = (__int64)v39[1].next_ & (v7->friendStatusFetchCallbacks.table_.bucket_count_ - 1);
              v45 = v7->friendStatusFetchCallbacks.table_.buckets_[v44].next_;
              do
              {
                v46 = v45;
                v45 = v45->next_;
              }
              while ( v45 != v39 );
              while ( 1 )
              {
                v46->next_ = v39->next_;
                std::__vector_base<std::pair<boost::function<void ()(bool)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >> *)&v39[4]);
                operator delete(v39);
                --this->friendStatusFetchCallbacks.table_.size_;
                if ( v46->next_ )
                {
                  v48 = (__int64)v46->next_[1].next_ & (this->friendStatusFetchCallbacks.table_.bucket_count_ - 1);
                  if ( v48 == v44 )
                  {
                    v48 = v44;
                  }
                  else
                  {
                    buckets = this->friendStatusFetchCallbacks.table_.buckets_;
                    buckets[v48].next_ = v46;
                    if ( buckets[v44].next_ == v46 )
                      goto LABEL_64;
                  }
                }
                else
                {
                  buckets = this->friendStatusFetchCallbacks.table_.buckets_;
                  v48 = v44;
                  if ( buckets[v44].next_ == v46 )
LABEL_64:
                    buckets[v44].next_ = 0;
                }
                v39 = v46->next_;
                v44 = v48;
                if ( v46->next_ == v43 )
                {
                  for ( ; (_QWORD *)v42.m128i_i64[0] != p_next; p_next += 8 )
                  {
                    if ( success )
                    {
                      if ( !*p_next )
                      {
                        std::runtime_error::runtime_error((std::runtime_error *)&v56, "call to empty boost::function");
                        v56.first = (__int64)off_2875ED8;
                        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v56);
                      }
                      (*(void (__fastcall **)(_QWORD *, bool))((*p_next & 0xFFFFFFFFFFFFFFFELL) + 8))(
                        p_next + 1,
                        argsa == RBX::FriendService_FriendStatus::FRIEND_STATUS_FRIEND);
                    }
                    else
                    {
                      std::string::basic_string(&v59, v58);
                      boost::function1<void,std::string>::operator()(p_next + 4, &v59);
                      if ( (v59 & 1) != 0 )
                        operator delete(ptr);
                    }
                  }
                  std::__vector_base<std::pair<boost::function<void ()(bool)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (bool)>,boost::function<void (std::string)> >> *)k);
                  return;
                }
              }
            }
          }
          else if ( ((v7->friendStatusFetchCallbacks.table_.bucket_count_ - 1) & (unsigned __int64)v40) != v37 )
          {
            return;
          }
          v39 = v39->next_;
        }
        while ( v39 );
      }
    }
  }
}


// Address: 0x163cfa0 | Name: _ZN3RBX13FriendService12isCacheValidENS_4TimeEi
bool __fastcall RBX::FriendService::isCacheValid(RBX::FriendService *this, RBX::Time created, int expirationInSeconds)
{
  return (double)expirationInSeconds + created.sec > RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
}


// Address: 0x163cfd0 | Name: _ZN3RBX13FriendService26processGetUserFriendsErrorElNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::FriendService::processGetUserFriendsError(
        __int64 a1,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > >::key_type a2,
        __int64 a3)
{
  char *v4; // rax
  int v5; // edx
  void *v6; // rcx
  size_t v7; // r8
  const void *v8; // r9
  char *v9; // rax
  __int64 v10; // rbx
  __int128 v11; // xmm0
  __m128i v12; // xmm1
  __int64 v13; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v16[24]; // [rsp+10h] [rbp-58h] BYREF
  __int128 v17; // [rsp+28h] [rbp-40h] BYREF
  void *ptr; // [rsp+38h] [rbp-30h]

  k = a2;
  std::recursive_mutex::lock((std::recursive_mutex *)(a1 + 240));
  *((_BYTE *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::operator[](
               (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > > *)(a1 + 192),
               &k)
  + 8) = 0;
  v4 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > > *)(a1 + 192),
                 &k);
  std::string::operator=((soap *)(v4 + 32), a3, v5, v6, v7, v8);
  memset(v16, 0, sizeof(v16));
  v9 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::operator[](
                 (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > > *)(a1 + 192),
                 &k);
  v11 = *(_OWORD *)v16;
  *(_QWORD *)v16 = *((_QWORD *)v9 + 8);
  v10 = *(_QWORD *)v16;
  v12 = _mm_loadu_si128((const __m128i *)(v9 + 72));
  *((_OWORD *)v9 + 4) = v11;
  v13 = *(_QWORD *)&v16[16];
  *(__m128i *)&v16[8] = v12;
  for ( *((_QWORD *)v9 + 10) = v13; v12.m128i_i64[0] != v10; v10 += 64 )
  {
    std::string::basic_string(&v17, a3);
    boost::function1<void,std::string>::operator()((_QWORD *)(v10 + 32), &v17);
    if ( (v17 & 1) != 0 )
      operator delete(ptr);
  }
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >> *)v16);
  return std::recursive_mutex::unlock((std::recursive_mutex *)(a1 + 240));
}


// Address: 0x163d110 | Name: _ZN3RBX13FriendService27processGetUserFriendsParsedElN5boost10shared_ptrIKNSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEEEE
void __fastcall RBX::FriendService::processGetUserFriendsParsed(
        RBX::FriendService *this,
        int64_t userId,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > friendsList)
{
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *px; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > >::value_type *v4; // rax
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v5; // rdx
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rbx
  char *v8; // rax
  unsigned __int64 v9; // rdx
  const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *v10; // rbx
  __int128 v11; // xmm0
  __m128i v12; // xmm1
  __int64 v13; // rcx
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::sp_counted_base *pi; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::FriendService::FriendsList> >,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+8h] [rbp-60h] BYREF
  _BYTE v17[24]; // [rsp+10h] [rbp-58h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > a0; // [rsp+28h] [rbp-40h] BYREF

  px = friendsList.px;
  k = userId;
  std::recursive_mutex::lock(&this->friendsListLock);
  *((_BYTE *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::operator[](
               &this->friendsListCache.table_,
               &k)
  + 8) = 1;
  v4 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::operator[](
         &this->friendsListCache.table_,
         &k);
  v5 = *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)px;
  v6 = *((_QWORD *)px + 1);
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  *((_QWORD *)v4 + 2) = v5;
  v7 = (volatile signed __int32 *)*((_QWORD *)v4 + 3);
  *((_QWORD *)v4 + 3) = v6;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  memset(v17, 0, sizeof(v17));
  v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::FriendService::FriendsList>>,long,RBX::FriendService::FriendsList,boost::hash<long>,std::equal_to<long>>>::operator[](
                 &this->friendsListCache.table_,
                 &k);
  v11 = *(_OWORD *)v17;
  *(_QWORD *)v17 = *((_QWORD *)v8 + 8);
  v10 = *(const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 **)v17;
  v12 = _mm_loadu_si128((const __m128i *)(v8 + 72));
  *((_OWORD *)v8 + 4) = v11;
  v13 = *(_QWORD *)&v17[16];
  *(__m128i *)&v17[8] = v12;
  for ( *((_QWORD *)v8 + 10) = v13;
        (const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *)v12.m128i_i64[0] != v10;
        v10 += 2 )
  {
    a0.px = *(boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type **)px;
    v14 = (boost::detail::sp_counted_base *)*((_QWORD *)px + 1);
    a0.pn.pi_ = v14;
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
      v10,
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(v9, &a0));
    pi = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  std::__vector_base<std::pair<boost::function<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,boost::function<void ()(std::string)>>>::~__vector_base((std::__vector_base<std::pair<boost::function<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,boost::function<void (std::string)> >> *)v17);
  std::recursive_mutex::unlock(&this->friendsListLock);
}


// Address: 0x163d300 | Name: _ZN3RBX13FriendService28processGetUserFriendsSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS8_10shared_ptrIKNS1_6vectorINS_10Reflection7VariantENS5_ISD_EEEEEEEEENS9_IFvS7_EEE
void __fastcall RBX::FriendService::processGetUserFriendsSuccess(
        __int64 a1,
        const std::string *a2,
        const boost::function1<void,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >_0 *a3,
        _QWORD *a4)
{
  unsigned __int64 v6; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v7; // rbx
  const RBX::Reflection::Type *v8; // r12
  void *v9; // rdi
  boost::detail::sp_counted_base *v10; // rbx
  const RBX::Reflection::Type *v11; // r15
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v14; // rbx
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *v15; // rax
  boost::detail::sp_counted_base *v16; // r15
  boost::detail::sp_counted_base *pi; // rbx
  __int128 v18; // [rsp+0h] [rbp-B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-A8h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > a0; // [rsp+20h] [rbp-98h] BYREF
  __int128 v21; // [rsp+30h] [rbp-88h] BYREF
  void *v22; // [rsp+40h] [rbp-78h]
  __int128 v23; // [rsp+50h] [rbp-68h] BYREF
  void *v24; // [rsp+60h] [rbp-58h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+70h] [rbp-48h] BYREF
  __int128 v26; // [rsp+80h] [rbp-38h] BYREF
  void *v27; // [rsp+90h] [rbp-28h]

  v6 = *(unsigned __int8 *)a2;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      valueTable = 0;
      if ( RBX::WebParser::parseJSONTable(a2, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        v18 = 0;
        ptr = 0;
        LOBYTE(v18) = 8;
        *(_DWORD *)((char *)&v18 + 1) = 1635017060;
        BYTE5(v18) = 0;
        v7.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                     &valueTable.px->table_,
                     0x7D5A8A1A86C5AF96uLL,
                     (const std::string *)&v18,
                     (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (v18 & 1) != 0 )
          operator delete(ptr);
        if ( v7.node_ )
        {
          v8 = (const RBX::Reflection::Type *)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v8 )
          {
            v11 = (const RBX::Reflection::Type *)*((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 3);
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v11 )
              RBX::throw_runtime_error("Variant cast failed");
            v13 = *((_QWORD *)&v7.node_->value_base_.data_.data_.align_ + 4);
            v14 = &v7.node_->value_base_.data_.data_.align_ + 5;
            if ( !v13 )
              v14 = 0;
            v15 = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*v14;
            v16 = (boost::detail::sp_counted_base *)v14[1];
            if ( v16 )
            {
              _InterlockedAdd(&v16->use_count_, 1u);
              a0.px = v15;
              a0.pn.pi_ = v16;
              _InterlockedAdd(&v16->use_count_, 1u);
            }
            else
            {
              a0.px = (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >::element_type *)*v14;
              a0.pn.pi_ = 0;
            }
            boost::function1<void,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>::operator()(
              a3,
              (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(v12, &a0));
            pi = a0.pn.pi_;
            if ( a0.pn.pi_ )
            {
              if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
            if ( v16 )
            {
              if ( !_InterlockedSub(&v16->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
                if ( !_InterlockedSub(&v16->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
              }
            }
            goto LABEL_16;
          }
        }
        v21 = 0;
        v22 = 0;
        v22 = operator new(0x20u);
        v21 = *(_OWORD *)&stru_3EB180.vtable;
        strcpy((char *)v22, "Failed to parse friends JSON");
        boost::function1<void,std::string>::operator()(a4, &v21);
        if ( (v21 & 1) != 0 )
        {
          v9 = v22;
LABEL_15:
          operator delete(v9);
        }
      }
      else
      {
        v24 = operator new(0x30u);
        v23 = xmmword_3E71C0;
        strcpy((char *)v24, "Friends response was not valid JSON");
        boost::function1<void,std::string>::operator()(a4, &v23);
        if ( (v23 & 1) != 0 )
        {
          v9 = v24;
          goto LABEL_15;
        }
      }
LABEL_16:
      v10 = valueTable.pn.pi_;
      if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
      return;
    }
  }
  else if ( v6 >> 1 )
  {
    goto LABEL_3;
  }
  v27 = operator new(0x30u);
  v26 = xmmword_3E8C90;
  strcpy((char *)v27, "Empty response received from web server");
  boost::function1<void,std::string>::operator()(a4, &v26);
  if ( (v26 & 1) != 0 )
    operator delete(v27);
}


// Address: 0x163d7f0 | Name: _ZN3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "FriendStatus");
  *(_QWORD *)this = &off_28D02B8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28CFFF0, 5);
}


// Address: 0x163d840 | Name: _ZN3RBX10Reflection7Variant7convertINS_26FriendService_FriendStatusEEERT_v
RBX::FriendService_FriendStatus *__fastcall RBX::Reflection::Variant::convert<RBX::FriendService_FriendStatus>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::FriendService_FriendStatus>(this);
}


// Address: 0x163d850 | Name: _ZN3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "FriendRequestEvent");
  *(_QWORD *)this = &off_28D02F8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28D0040, 4);
}


// Address: 0x163d8a0 | Name: _ZN3RBX10Reflection7Variant7convertINS_29FriendService_FriendEventTypeEEERT_v
RBX::FriendService_FriendEventType *__fastcall RBX::Reflection::Variant::convert<RBX::FriendService_FriendEventType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::FriendService_FriendEventType>(this);
}


// Address: 0x163d8b0 | Name: _ZN3RBX15StringConverterINS_26FriendService_FriendStatusEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::FriendService_FriendStatus>::convertToValue(
        const std::string *text,
        RBX::FriendService_FriendStatus *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x163d8f0 | Name: _ZN3RBX15StringConverterINS_29FriendService_FriendEventTypeEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::FriendService_FriendEventType>::convertToValue(
        const std::string *text,
        RBX::FriendService_FriendEventType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x163d930 | Name: _Z22Class_getDescriptorPtrPN3RBX13FriendServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FriendService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A36380;
  if ( !qword_2A36380 )
  {
    if ( !(_BYTE)byte_2A366C8 )
    {
      if ( __cxa_guard_acquire(&byte_2A366C8) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 3;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A36388,
          v2,
          "FriendService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A366C0._vptr$ICreator = (int (**)(void))&off_28D0398;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A36390, &stru_2A366C0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::FriendService,true>::~ClassRegistrar,
          &unk_2A36388,
          &dso_handle);
        __cxa_guard_release(&byte_2A366C8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A36388;
    qword_2A36380 = (RBX::Reflection::ClassDescriptor *)&unk_2A36388;
  }
  return result;
}


// Address: 0x163da90 | Name: _Z16Class_getNamePtrPN3RBX13FriendServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FriendService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A366D0;
  if ( !qword_2A366D0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A366D0 = (RBX::FriendService *)result;
  }
  return result;
}


// Address: 0x163dac0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_26FriendService_FriendStatusEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::FriendService_FriendStatus>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton();
}


// Address: 0x163dad0 | Name: j__ZN3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_26FriendService_FriendStatusEE9singletonEv();
}


// Address: 0x163dae0 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_29FriendService_FriendEventTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::FriendService_FriendEventType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton();
}


// Address: 0x163daf0 | Name: j__ZN3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_29FriendService_FriendEventTypeEE9singletonEv();
}


// Address: 0x1650110 | Name: _GLOBAL__sub_I_FriendService.cpp
void __cdecl GLOBAL__sub_I_FriendService_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v1; // r9
  unsigned __int64 attributes; // [rsp+20h] [rbp-38h]
  RBX::Reflection::Descriptor::Attributes v3; // 0:r8.1,8:r9.8

  qword_2A362B8 = (__int64)boost::system::generic_category();
  qword_2A362C0 = (__int64)boost::system::generic_category();
  qword_2A362C8 = (__int64)boost::system::system_category();
  dword_2A362D0 = FLog::RegisterInt(
                    "FriendsListCacheExpirationInSeconds",
                    &dword_285E2D0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A362D4 = FLog::RegisterInt(
                    (const char *)&stru_43C425.throttledOrderedGets.__end_.__prev_ + 4,
                    &dword_285E2E0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  BYTE1(qword_2A362E8) = 101;
  WORD1(qword_2A362E8) = 0;
  HIDWORD(qword_2A362E8) = 0;
  strcpy((char *)&xmmword_2A362D8, "\"/my/friendsonli");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A362D8, &dso_handle);
  dword_2A362F0 = FLog::RegisterString(
                    "FriendsOnlineUrl",
                    (std::string *)&xmmword_2A362D8,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A362F8 = FLog::RegisterLogGroup("FriendServiceCache", &byte_2A362F4, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36300 = FLog::RegisterLogGroup("FriendServiceWebRequests", &byte_2A362FC, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A36308 = FLog::RegisterLogGroup("FriendServiceCallbacks", &byte_2A36304, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A3630C = FLog::RegisterLogGroup("FriendServiceLocalRequests", &byte_285E310, FastVarType::FASTVARTYPE_DYNAMIC);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendEventType),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendEventType)> RBX::FriendService::*>::EventDesc(
    (RBX::FriendService *)&qword_285E320,
    (rbx::remote_signal<void (long,long,RBX::FriendService_FriendEventType)> *)&inputbuff.encodingTable[6],
    "RemoteFriendEventSignal",
    "userId",
    "userId",
    "event",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_285E320 = (__int64)&off_28D03C8;
  dword_285E388 = 1;
  dword_285E38C = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285E320, &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::FriendService,void ()(long,long,RBX::FriendService_FriendStatus),rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendStatus)>,rbx::remote_signal<void ()(long,long,RBX::FriendService_FriendStatus)> RBX::FriendService::*>::EventDesc(
    (RBX::FriendService *)qword_285E390,
    (rbx::remote_signal<void (long,long,RBX::FriendService_FriendStatus)> *)&inputbuff.encodingTable[7],
    "RemoteFriendStatusSignal",
    "userId",
    "userId",
    (RBX::map_parameter_pack<const char *,RBX::FriendService_FriendStatus>)&stru_3ED433,
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  qword_285E390[0] = (__int64)&off_28D04C8;
  dword_285E3F8 = 0;
  dword_285E3FC = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_285E390, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::FriendService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v3.isDeprecated = 0;
  v3.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A36310,
    DescriptorPtr,
    "GetPlatformFriends",
    RBX::Security::Permissions::RobloxScript,
    v3);
  qword_2A36310[0] = &off_28D05C8;
  xmmword_2A36370 = (unsigned __int64)RBX::FriendService::getPlatformFriends;
  qword_2A36350 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A36310,
    &dso_handle);
  LOBYTE(attributes) = 0;
  RBX::Reflection::EventDesc<RBX::FriendService,void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,rbx::signal<void ()(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)> RBX::FriendService::*>::EventDesc(
    (RBX::FriendService *)&unk_285E400,
    (rbx::signal<void (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> *)&inputbuff.encodingTable[8],
    "FriendsUpdated",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > >)&stru_43C425.throttledSets.__size_alloc_.__value_
  + 2,
    RBX::Security::Permissions::RobloxScript,
    v1,
    (RBX::Reflection::Descriptor::Attributes)attributes);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_285E400, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A366DC = 0;
  RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton();
  dword_2A366E0 = 0;
  RBX::Reflection::EnumDesc<RBX::FriendService_FriendStatus>::singleton();
  dword_2A366E4 = 0;
  RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton();
  dword_2A366E8 = 0;
  RBX::Reflection::EnumDesc<RBX::FriendService_FriendEventType>::singleton();
}


