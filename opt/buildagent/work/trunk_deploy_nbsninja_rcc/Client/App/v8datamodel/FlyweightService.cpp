// Address: 0x1628d00 | Name: _ZN3RBX16FlyweightServiceC2Ev
void __fastcall RBX::FlyweightService::FlyweightService(RBX::FlyweightService *this)
{
  void *v1[13]; // [rsp+10h] [rbp-68h] BYREF

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28CF578;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28CF360;
  this->instanceMap.table_.current_ = 0;
  *(_OWORD *)&this->instanceMap.table_.bucket_count_ = 0x10u;
  this->instanceMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->stringChildAddedSignal.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->instanceMap.table_.max_load_ = 0;
  this->callbackSubscriptionMap.table_.current_ = 0;
  *(_OWORD *)&this->callbackSubscriptionMap.table_.bucket_count_ = 0x10u;
  this->callbackSubscriptionMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->callbackSubscriptionMap.table_.max_load_ = 0;
  this->callbackSubscriptionMap_DEPRECATED.table_.current_ = 0;
  *(_OWORD *)&this->callbackSubscriptionMap_DEPRECATED.table_.bucket_count_ = 0x10u;
  this->callbackSubscriptionMap_DEPRECATED.table_.mlf_ = 1.0;
  *(_OWORD *)&this->callbackSubscriptionMap_DEPRECATED.table_.max_load_ = 0;
  BYTE1(v1[2]) = 0;
  WORD1(v1[2]) = 0;
  HIDWORD(v1[2]) = 0;
  strcpy((char *)v1, " FlyweightServic");
  RBX::Instance::setName(this, (const std::string *)v1);
  if ( ((__int64)v1[0] & 1) != 0 )
    operator delete(v1[2]);
}


// Address: 0x1628fc0 | Name: _ZN3RBX16FlyweightService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::FlyweightService::onServiceProvider(
        RBX::FlyweightService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::signal_base *v3; // r12
  unsigned int v4; // r15d
  void *v5; // rbp
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF

  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( !rbx::signals::connection::connected(&this->stringChildAddedSignal.con) )
  {
    v3 = (rbx::signals::signal_base *)RBX::Instance::onDemandWrite(this);
    v4 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v5 = operator new(0x30u);
    ++v3;
    *(_QWORD *)v5 = 0x100000000LL;
    *((_QWORD *)v5 + 1) = rbx::signals::slot_with_functor<RBX::FlyweightService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>>::do_call;
    *((_QWORD *)v5 + 2) = rbx::signals::slot_with_functor<RBX::FlyweightService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_0,boost::shared_ptr<RBX::Instance>>::do_dtor;
    *((_QWORD *)v5 + 3) = 0;
    *((_QWORD *)v5 + 4) = v3;
    *((_QWORD *)v5 + 5) = this;
    rbx::signals::signal_base::insert(v3, (rbx::signals::slot_base *)v5);
    other.weak_slot.p_ = (rbx::signals::slot_base *)v5;
    _InterlockedAdd((volatile signed __int32 *)v5 + 1, 1u);
    RBX::Memory::setCurrentCategory(v4);
    if ( rbx::signals::connection::operator!=(&this->stringChildAddedSignal.con, &other) )
    {
      rbx::signals::connection::disconnect(&this->stringChildAddedSignal.con);
      rbx::signals::connection::operator=(&this->stringChildAddedSignal.con, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0x1629100 | Name: _ZN3RBX16FlyweightService16handleChildAddedEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::FlyweightService::handleChildAdded(
        RBX::FlyweightService *this,
        boost::shared_ptr<RBX::Instance> childInstance)
{
  __int64 v2; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r14
  volatile signed __int32 *px; // rbp
  char *v6; // rbx
  char *v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v14; // rcx
  volatile signed __int32 *v15; // r13
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  __int64 v18; // rcx
  __int64 v19; // rdx
  volatile signed __int32 **v20; // rax
  volatile signed __int32 **v21; // r15
  volatile signed __int32 *v22; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v23; // rax
  size_t max_load; // rdi
  __int64 v25; // rdi
  unsigned __int64 v26; // rax
  RBX::FlyweightService *v27; // r15
  unsigned __int64 v28; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > > > > >,std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > > >,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // r15
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > > > > >,std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > > >,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v35; // rax
  boost::unordered::detail::ptr_bucket::link_pointer j; // rbp
  volatile signed __int32 *v37; // rbx
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  boost::unordered::detail::ptr_bucket::link_pointer v40; // r14
  boost::unordered::detail::ptr_bucket::link_pointer v41; // rax
  void (__fastcall *v42)(_BYTE *, _BYTE *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > >::bucket_pointer v43; // rdi
  bucket *v44; // rbx
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rdx
  unsigned __int64 v48; // rbp
  unsigned __int64 v49; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,boost::unordered::unordered_map<void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,boost::function<void ()> > > > > >,std::string,boost::unordered::unordered_map<void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void *const,boost::function<void ()> > > >,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v50; // rax
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::function<void ()> > >,void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *> > > *v51; // rbx
  __m128i v52; // xmm1
  double v53; // xmm0_8
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // rax
  size_t v56; // rax
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  void (__fastcall *v61)(_BYTE *, _BYTE *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v64; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v65; // rax
  void (__fastcall *v66)(boost::unordered::detail::ptr_bucket *, boost::unordered::detail::ptr_bucket *, __int64); // rax
  volatile signed __int32 *v67; // [rsp+8h] [rbp-E0h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > > v68; // [rsp+10h] [rbp-D8h] BYREF
  unsigned __int8 k; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v70[7]; // [rsp+41h] [rbp-A7h] BYREF
  unsigned __int64 v71; // [rsp+48h] [rbp-A0h]
  void *ptr; // [rsp+50h] [rbp-98h]
  __int64 v73; // [rsp+58h] [rbp-90h]
  _BYTE v74[24]; // [rsp+60h] [rbp-88h] BYREF
  __int128 v75; // [rsp+78h] [rbp-70h]
  int v76; // [rsp+88h] [rbp-60h]
  _QWORD v77[2]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-40h]
  RBX::FlyweightService *v79; // [rsp+B0h] [rbp-38h]

  if ( boost::thread_detail::enter_once_region(&stru_2A357C8) )
  {
    RBX::Analytics::Event::trackEvent("Game", "UsingCSG", "none", 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A357C8);
  }
  if ( childInstance.px->_vptr$EventSource )
  {
    v2 = *((_QWORD *)childInstance.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = childInstance.px->_vptr$EventSource;
      px = (volatile signed __int32 *)childInstance.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(px + 2, 1u);
      if ( !v4 )
        goto LABEL_139;
      v67 = px;
      RBX::Crypto::md5Hex((std::string *)&k);
      v6 = v70;
      if ( (k & 1) != 0 )
      {
        v7 = (char *)ptr;
        v8 = v71;
      }
      else
      {
        v8 = (unsigned __int64)k >> 1;
        v7 = v70;
      }
      if ( !v8 )
      {
        v10 = 0;
        goto LABEL_20;
      }
      v9 = v8 & 1;
      if ( v8 == 1 )
      {
        v10 = 0;
        if ( !v9 )
          goto LABEL_20;
      }
      else
      {
        v11 = v9 - v8;
        v10 = 0;
        do
        {
          v12 = v10 ^ (*v7 + (v10 >> 2) + (v10 << 6) + 2654435769u);
          v10 = v12 ^ (v7[1] + (v12 >> 2) + (v12 << 6) + 2654435769u);
          v7 += 2;
          v11 += 2LL;
        }
        while ( v11 );
        if ( !v9 )
        {
LABEL_20:
          v73 = 2147483649LL;
          v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        &this->instanceMap.table_,
                        2147483649u
                      * ((21
                        * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                         ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14)))
                       ^ ((21
                         * ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24)))
                          ^ ((265 * ((~v10 + (v10 << 21)) ^ ((~v10 + (v10 << 21)) >> 24))) >> 14))) >> 28)),
                        (const std::string *)&k,
                        (const std::equal_to<std::string > *)&this->instanceMap.table_.funcs_[(unsigned __int8)this->instanceMap.table_.current_]).node_;
          v79 = this;
          if ( v13.node_ )
          {
            v14 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    &this->instanceMap.table_,
                    &k);
            v15 = (volatile signed __int32 *)*((_QWORD *)v14 + 4);
            if ( v15 )
            {
              v16 = *((_DWORD *)v15 + 2);
              while ( v16 )
              {
                v17 = v16;
                v16 = _InterlockedCompareExchange(v15 + 2, v16 + 1, v16);
                if ( v17 == v16 )
                {
                  v18 = *((_QWORD *)v14 + 3);
                  if ( !_InterlockedSub(v15 + 2, 1u) )
                  {
                    v78 = v18;
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                    v18 = v78;
                    if ( !_InterlockedSub(v15 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, unsigned __int8 *, __int64, __int64))(*(_QWORD *)v15 + 24LL))(
                        v15,
                        &k,
                        v19,
                        v18);
                      v18 = v78;
                    }
                  }
                  if ( v18 )
                    goto LABEL_52;
                  break;
                }
              }
            }
            v20 = (volatile signed __int32 **)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                                &this->instanceMap.table_,
                                                &k);
            v21 = v20;
            v20[3] = (volatile signed __int32 *)v4;
            v22 = v20[4];
            if ( px != v22 )
            {
              if ( px )
              {
                _InterlockedAdd(px + 3, 1u);
                v22 = v20[4];
              }
              if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
              v21[4] = px;
              if ( !stru_2A35798.value )
              {
LABEL_55:
                v27 = v79;
                if ( (k & 1) != 0 )
                {
                  v6 = (char *)ptr;
                  v28 = v71;
                }
                else
                {
                  v28 = (unsigned __int64)k >> 1;
                }
                if ( !v28 )
                {
                  v46 = 0;
                  goto LABEL_106;
                }
                v45 = v28 & 1;
                if ( v28 == 1 )
                {
                  v46 = 0;
                  if ( !v45 )
                    goto LABEL_106;
                }
                else
                {
                  v47 = v45 - v28;
                  v46 = 0;
                  do
                  {
                    v48 = v46 ^ (*v6 + (v46 >> 2) + (v46 << 6) + 2654435769u);
                    v46 = v48 ^ (v6[1] + (v48 >> 2) + (v48 << 6) + 2654435769u);
                    v6 += 2;
                    v47 += 2LL;
                  }
                  while ( v47 );
                  px = v67;
                  if ( !v45 )
                  {
LABEL_106:
                    v49 = 265 * ((~v46 + (v46 << 21)) ^ ((~v46 + (v46 << 21)) >> 24));
                    v50.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_map<void *,boost::function<void ()(void)>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,boost::function<void ()(void)>>>>>>,std::string,boost::unordered::unordered_map<void *,boost::function<void ()(void)>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,boost::function<void ()(void)>>>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                                  &v79->callbackSubscriptionMap_DEPRECATED.table_,
                                  v73 * ((21 * (v49 ^ (v49 >> 14))) ^ ((21 * (v49 ^ (v49 >> 14))) >> 28)),
                                  (const std::string *)&k,
                                  (const std::equal_to<std::string > *)&v79->callbackSubscriptionMap_DEPRECATED.table_.funcs_[(unsigned __int8)v79->callbackSubscriptionMap_DEPRECATED.table_.current_]).node_;
                    if ( v50.node_ )
                    {
                      v68.current_ = 0;
                      v51 = (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::function<void ()> > >,void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *> > > *)(&v50.node_->value_base_.data_.data_.align_ + 3);
                      v52 = (__m128i)_mm_sub_pd(
                                       (__m128d)_mm_unpacklo_ps(
                                                  (__m128)*((unsigned __int64 *)&v50.node_->value_base_.data_.data_.align_
                                                          + 5),
                                                  (__m128)xmmword_3E4930),
                                       *(__m128d *)(&errorFunction.functor.data + 8));
                      LODWORD(v73) = *((_DWORD *)&v50.node_->value_base_.data_.data_.align_ + 12);
                      v53 = floor(
                              (*(double *)_mm_shuffle_epi32(v52, 78).m128i_i64 + *(double *)v52.m128i_i64)
                            / *(float *)&v73)
                          + 1.0;
                      v54 = (unsigned int)(int)v53;
                      if ( v53 >= 9.223372036854776e18 )
                        v54 = (unsigned int)(int)(v53 - 9.223372036854776e18) ^ 0x8000000000000000LL;
                      v55 = -1;
                      if ( v53 < 1.844674407370955e19 )
                        v55 = v54;
                      if ( v55 >= 5 )
                      {
                        v57 = (v55 - 1) | ((v55 - 1) >> 1) | (((v55 - 1) | ((v55 - 1) >> 1)) >> 2);
                        v58 = v57 | (v57 >> 4) | ((v57 | (v57 >> 4)) >> 8);
                        v56 = (v58 | (v58 >> 16) | ((v58 | (v58 >> 16)) >> 32)) + 1;
                      }
                      else
                      {
                        v56 = 4;
                      }
                      v68.bucket_count_ = v56;
                      v68.size_ = 0;
                      LODWORD(v68.mlf_) = v73;
                      *(_OWORD *)&v68.max_load_ = 0;
                      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::function<void ()(void)>>>,void *,boost::function<void ()(void)>,boost::hash<void *>,std::equal_to<void *>>>::init(
                        (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::function<void ()> > >,void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *> > > *)&v68,
                        v51);
                      if ( v68.size_ )
                      {
                        for ( i = v68.buckets_[v68.bucket_count_].next_; i; i = i->next_ )
                        {
                          *(_QWORD *)v74 = 0;
                          next = i[3].next_;
                          if ( !next )
                          {
LABEL_144:
                            std::runtime_error::runtime_error(
                              (std::runtime_error *)v77,
                              "call to empty boost::function");
                            v77[0] = off_2875ED8;
                            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v77);
                          }
                          *(boost::unordered::detail::ptr_bucket *)v74 = i[3];
                          if ( ((unsigned __int8)next & 1) != 0 )
                          {
                            *(boost::unordered::detail::ptr_bucket *)&v75 = i[6];
                            *(_OWORD *)&v74[8] = *(_OWORD *)&i[4].next_;
                          }
                          else
                          {
                            (*(void (__fastcall **)(boost::unordered::detail::ptr_bucket::link_pointer, _BYTE *, _QWORD))((unsigned __int64)next & 0xFFFFFFFFFFFFFFFELL))(
                              i + 4,
                              &v74[8],
                              0);
                            next = *(boost::unordered::detail::ptr_bucket::link_pointer *)v74;
                            if ( !*(_QWORD *)v74 )
                              goto LABEL_144;
                          }
                          (*(void (__fastcall **)(_BYTE *))(((unsigned __int64)next & 0xFFFFFFFFFFFFFFFELL) + 8))(&v74[8]);
                          if ( *(_QWORD *)v74 )
                          {
                            if ( (v74[0] & 1) == 0 )
                            {
                              v61 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v74
                                                                                     & 0xFFFFFFFFFFFFFFFELL);
                              if ( v61 )
                                v61(&v74[8], &v74[8], 2);
                            }
                            *(_QWORD *)v74 = 0;
                          }
                        }
                      }
                      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>>>,std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
                        &v27->callbackSubscriptionMap.table_,
                        &k);
                      buckets = v68.buckets_;
                      px = v67;
                      if ( v68.buckets_ )
                      {
                        if ( v68.size_ )
                        {
                          bucket_count = v68.bucket_count_;
                          v64 = v68.buckets_[v68.bucket_count_].next_;
                          do
                          {
                            buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v64->next_;
                            v65 = v64[3].next_;
                            if ( v65 )
                            {
                              if ( ((unsigned __int8)v65 & 1) == 0 )
                              {
                                v66 = *(void (__fastcall **)(boost::unordered::detail::ptr_bucket *, boost::unordered::detail::ptr_bucket *, __int64))((unsigned __int64)v65 & 0xFFFFFFFFFFFFFFFELL);
                                if ( v66 )
                                  v66(v64 + 4, v64 + 4, 2);
                              }
                            }
                            operator delete(v64);
                            --v68.size_;
                            v64 = buckets[bucket_count].next_;
                          }
                          while ( v64 );
                          buckets = v68.buckets_;
                          px = v67;
                        }
                        operator delete(buckets);
                        *(_OWORD *)&v68.max_load_ = 0;
                      }
                    }
                    goto LABEL_137;
                  }
                }
                v46 ^= (v46 << 6) + 2654435769u + (v46 >> 2) + *v6;
                goto LABEL_106;
              }
LABEL_53:
              if ( (k & 1) != 0 )
              {
                v6 = (char *)ptr;
                v26 = v71;
              }
              else
              {
                v26 = (unsigned __int64)k >> 1;
              }
              p_table = &v79->callbackSubscriptionMap.table_;
              if ( v26 )
              {
                v30 = v26 & 1;
                if ( v26 == 1 )
                {
                  v31 = 0;
                  if ( !v30 )
                    goto LABEL_67;
                }
                else
                {
                  v32 = v30 - v26;
                  v31 = 0;
                  do
                  {
                    v33 = v31 ^ (*v6 + (v31 >> 2) + (v31 << 6) + 2654435769u);
                    v31 = v33 ^ (v6[1] + (v33 >> 2) + (v33 << 6) + 2654435769u);
                    v6 += 2;
                    v32 += 2LL;
                  }
                  while ( v32 );
                  if ( !v30 )
                    goto LABEL_67;
                }
                v31 ^= (v31 << 6) + 2654435769u + (v31 >> 2) + *v6;
              }
              else
              {
                v31 = 0;
              }
LABEL_67:
              v34 = 265 * ((~v31 + (v31 << 21)) ^ ((~v31 + (v31 << 21)) >> 24));
              v35.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>>>,std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                            &v79->callbackSubscriptionMap.table_,
                            v73 * ((21 * (v34 ^ (v34 >> 14))) ^ ((21 * (v34 ^ (v34 >> 14))) >> 28)),
                            (const std::string *)&k,
                            (const std::equal_to<std::string > *)&v79->callbackSubscriptionMap.table_.funcs_[(unsigned __int8)v79->callbackSubscriptionMap.table_.current_]).node_;
              if ( v35.node_ )
              {
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>>>::table_impl(
                  &v68,
                  (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > > *)(&v35.node_->value_base_.data_.data_.align_ + 3));
                if ( v68.size_ )
                {
                  for ( j = v68.buckets_[v68.bucket_count_].next_; j; j = j->next_ )
                  {
                    v37 = (volatile signed __int32 *)j[4].next_;
                    if ( v37 )
                    {
                      v38 = *((_DWORD *)v37 + 2);
                      do
                      {
                        if ( !v38 )
                          goto LABEL_88;
                        v39 = v38;
                        v38 = _InterlockedCompareExchange(v37 + 2, v38 + 1, v38);
                      }
                      while ( v39 != v38 );
                      v40 = j[3].next_;
                      if ( !_InterlockedSub(v37 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
                        if ( !_InterlockedSub(v37 + 3, 1u) )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
                      }
                      if ( v40 )
                      {
                        *(_QWORD *)v74 = 0;
                        v41 = j[5].next_;
                        if ( !v41 )
                          goto LABEL_145;
                        *(boost::unordered::detail::ptr_bucket *)v74 = j[5];
                        if ( ((unsigned __int8)v41 & 1) != 0 )
                        {
                          *(boost::unordered::detail::ptr_bucket *)&v75 = j[8];
                          *(_OWORD *)&v74[8] = *(_OWORD *)&j[6].next_;
                        }
                        else
                        {
                          (*(void (__fastcall **)(boost::unordered::detail::ptr_bucket::link_pointer, _BYTE *, _QWORD))((unsigned __int64)v41 & 0xFFFFFFFFFFFFFFFELL))(
                            j + 6,
                            &v74[8],
                            0);
                          v41 = *(boost::unordered::detail::ptr_bucket::link_pointer *)v74;
                          if ( !*(_QWORD *)v74 )
                          {
LABEL_145:
                            std::runtime_error::runtime_error(
                              (std::runtime_error *)v77,
                              "call to empty boost::function");
                            v77[0] = off_2875ED8;
                            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v77);
                          }
                        }
                        (*(void (__fastcall **)(_BYTE *))(((unsigned __int64)v41 & 0xFFFFFFFFFFFFFFFELL) + 8))(&v74[8]);
                        if ( *(_QWORD *)v74 )
                        {
                          if ( (v74[0] & 1) == 0 )
                          {
                            v42 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)v74
                                                                                   & 0xFFFFFFFFFFFFFFFELL);
                            if ( v42 )
                              v42(&v74[8], &v74[8], 2);
                          }
                          *(_QWORD *)v74 = 0;
                        }
                      }
                    }
LABEL_88:
                    ;
                  }
                }
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>>>,std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
                  p_table,
                  &k);
                v43 = v68.buckets_;
                px = v67;
                if ( v68.buckets_ )
                {
                  if ( v68.size_ )
                  {
                    v44 = &v68.buckets_[v68.bucket_count_];
                    do
                      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>>>::delete_node(
                        &v68,
                        v44);
                    while ( v44->next_ );
                    v43 = v68.buckets_;
                  }
                  operator delete(v43);
                  *(_OWORD *)&v68.max_load_ = 0;
                  if ( (k & 1) == 0 )
                    goto LABEL_139;
                  goto LABEL_138;
                }
              }
LABEL_137:
              if ( (k & 1) == 0 )
              {
LABEL_139:
                if ( px && !_InterlockedSub(px + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
                  if ( !_InterlockedSub(px + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
                }
                return;
              }
LABEL_138:
              operator delete(ptr);
              goto LABEL_139;
            }
          }
          else
          {
            if ( px )
            {
              _InterlockedAdd(px + 3, 1u);
              _InterlockedAdd(px + 3, 1u);
            }
            std::string::basic_string(v74, &k);
            v76 = 0;
            *(_OWORD *)&v68.current_ = *(_OWORD *)v74;
            v68.size_ = *(_QWORD *)&v74[16];
            memset(v74, 0, sizeof(v74));
            *(_QWORD *)&v68.mlf_ = v4;
            v68.max_load_ = (size_t)px;
            v75 = 0;
            LODWORD(v68.buckets_) = 0;
            v23 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::InstanceStringData>>(
                    &this->instanceMap.table_,
                    &v68,
                    (std::pair<const std::string,RBX::InstanceStringData> *)&v68);
            max_load = v68.max_load_;
            if ( v68.max_load_ && !_InterlockedSub((volatile signed __int32 *)(v68.max_load_ + 12), 1u) )
              (*(void (__fastcall **)(size_t, boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > > *, _QWORD))(*(_QWORD *)max_load + 24LL))(
                max_load,
                &v68,
                *(_QWORD *)&v23.second);
            if ( v68.current_ )
              operator delete((void *)v68.size_);
            v25 = *((_QWORD *)&v75 + 1);
            if ( *((_QWORD *)&v75 + 1)
              && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v75 + 1) + 12LL), 1u) )
            {
              (*(void (__fastcall **)(__int64, boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > > *, _QWORD))(*(_QWORD *)v25 + 24LL))(
                v25,
                &v68,
                *(_QWORD *)&v23.second);
            }
            if ( (v74[0] & 1) != 0 )
              operator delete(*(void **)&v74[16]);
            if ( px && !_InterlockedSub(px + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > > *, _QWORD))(*(_QWORD *)px + 24LL))(
                px,
                &v68,
                *(_QWORD *)&v23.second);
          }
LABEL_52:
          if ( !stru_2A35798.value )
            goto LABEL_55;
          goto LABEL_53;
        }
      }
      v10 ^= (v10 << 6) + 2654435769u + (v10 >> 2) + *v7;
      goto LABEL_20;
    }
  }
}


// Address: 0x1629ff0 | Name: _ZN3RBX16FlyweightService13createHashKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::FlyweightService::createHashKey(std::string *a1)
{
  RBX::Crypto::md5Hex(a1);
  return a1;
}


// Address: 0x162a000 | Name: _ZN3RBX16FlyweightService23subscribeToDataRecievedERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost10shared_ptrINS_8InstanceEEENSA_8functionIFvvEEE
void __fastcall RBX::FlyweightService::subscribeToDataRecieved(
        RBX::FlyweightService *this,
        boost::detail::function::function_buffer *key,
        boost::shared_ptr<RBX::Instance> subscriber)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  boost::detail::function::function_buffer *v4; // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v5; // rax
  int (**v6)(void); // rax
  char *v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > >::value_type *v8; // rbx
  volatile signed __int32 *pi; // rdi
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  int (**v11)(void); // [rsp+0h] [rbp-68h]
  volatile signed __int32 *v12; // [rsp+8h] [rbp-60h]
  boost::function<void ()>::self_type f; // [rsp+10h] [rbp-58h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > >::key_type v14; // [rsp+30h] [rbp-38h] BYREF
  _BYTE k[16]; // [rsp+38h] [rbp-30h] BYREF
  void *ptr; // [rsp+48h] [rbp-20h]

  px = subscriber.px;
  v4 = key;
  v11 = subscriber.px->_vptr$EventSource;
  v5 = subscriber.px->weak_this_.px;
  v12 = (volatile signed __int32 *)v5;
  if ( v5 )
    _InterlockedAdd((volatile signed __int32 *)&v5->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  f.vtable = 0;
  v6 = subscriber.pn.pi_->_vptr$sp_counted_base;
  if ( subscriber.pn.pi_->_vptr$sp_counted_base )
  {
    f.vtable = (boost::detail::function::vtable_base *)subscriber.pn.pi_->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v6 & 1) != 0 )
    {
      f.functor = *(boost::detail::function::function_buffer *)&subscriber.pn.pi_->use_count_;
    }
    else
    {
      key = &f.functor;
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v6 & 0xFFFFFFFFFFFFFFFELL))(
        &subscriber.pn.pi_->use_count_,
        &f.functor,
        0);
    }
  }
  RBX::FlyweightService::getLocalKeyHash(k, key, v4);
  v7 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>>>,std::string,boost::unordered::unordered_map<void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &this->callbackSubscriptionMap.table_,
                 k);
  v14 = px->_vptr$EventSource;
  v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>>>,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()(void)>>,boost::hash<void *>,std::equal_to<void *>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> > > >,void *,std::pair<boost::weak_ptr<RBX::Instance>,boost::function<void ()> >,boost::hash<void *>,std::equal_to<void *> > > *)(v7 + 24),
         &v14);
  v8->second.first.px = (boost::weak_ptr<RBX::Instance>::element_type *)v11;
  pi = (volatile signed __int32 *)v8->second.first.pn.pi_;
  if ( v12 != pi )
  {
    if ( v12 )
    {
      _InterlockedAdd(v12 + 3, 1u);
      pi = (volatile signed __int32 *)v8->second.first.pn.pi_;
    }
    if ( pi && !_InterlockedSub(pi + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    v8->second.first.pn.pi_ = (boost::detail::sp_counted_base *)v12;
  }
  boost::function<void ()(void)>::operator=(&v8->second.second, &f);
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x162a260 | Name: _ZN3RBX16FlyweightService15getLocalKeyHashERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
unsigned __int8 *__fastcall RBX::FlyweightService::getLocalKeyHash(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned __int8 *a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  bool v8; // cc
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int8 *v12; // r14
  unsigned __int8 *v13; // r14
  void *v14; // rdi
  size_t v15; // rdx

  v5 = *a3;
  if ( (v5 & 1) != 0 )
    v6 = *((_QWORD *)a3 + 1);
  else
    v6 = v5 >> 1;
  if ( (localKeyTag & 1) != 0 )
    v7 = *(&localKeyTag + 1);
  else
    v7 = (unsigned __int64)localKeyTag >> 1;
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  v8 = v6 <= v7;
  v9 = v6 - v7;
  if ( v8 )
  {
    *(_WORD *)a1 = 0;
    return a1;
  }
  std::string::resize(a1, v9, 0);
  v10 = *a1;
  if ( (localKeyTag & 1) == 0 )
  {
    v11 = (unsigned __int64)localKeyTag >> 1;
    if ( (*a3 & 1) == 0 )
      goto LABEL_10;
LABEL_13:
    v12 = (unsigned __int8 *)*((_QWORD *)a3 + 2);
    goto LABEL_14;
  }
  v11 = *(&localKeyTag + 1);
  if ( (*a3 & 1) != 0 )
    goto LABEL_13;
LABEL_10:
  v12 = a3 + 1;
LABEL_14:
  v13 = &v12[v11];
  if ( (v10 & 1) != 0 )
  {
    v14 = (void *)*((_QWORD *)a1 + 2);
    v15 = *((_QWORD *)a1 + 1);
  }
  else
  {
    v14 = a1 + 1;
    v15 = v10 >> 1;
  }
  memcpy(v14, v13, v15);
  return a1;
}


// Address: 0x162a330 | Name: _ZN3RBX16FlyweightService34subscribeToDataRecieved_DEPRECATEDERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEPvN5boost8functionIFvvEEE
void __fastcall RBX::FlyweightService::subscribeToDataRecieved_DEPRECATED(
        RBX::FlyweightService *this,
        const std::string *key,
        void *subscriber,
        const boost::function<void ()>::self_type *a4)
{
  char *v5; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::function<void ()> > >,void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *> > >::value_type *v6; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::function<void ()> > >,void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *> > >::key_type v7; // [rsp+0h] [rbp-38h] BYREF
  unsigned __int8 k[16]; // [rsp+8h] [rbp-30h] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  v7 = subscriber;
  RBX::FlyweightService::getLocalKeyHash(k, (__int64)key, (unsigned __int8 *)key);
  v5 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,boost::unordered::unordered_map<void *,boost::function<void ()(void)>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,boost::function<void ()(void)>>>>>>,std::string,boost::unordered::unordered_map<void *,boost::function<void ()(void)>,boost::hash<void *>,std::equal_to<void *>,std::allocator<std::pair<void * const,boost::function<void ()(void)>>>>,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &this->callbackSubscriptionMap_DEPRECATED.table_,
                 k);
  v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void * const,boost::function<void ()(void)>>>,void *,boost::function<void ()(void)>,boost::hash<void *>,std::equal_to<void *>>>::operator[](
         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<void *const,boost::function<void ()> > >,void *,boost::function<void ()>,boost::hash<void *>,std::equal_to<void *> > > *)(v5 + 24),
         &v7);
  boost::function<void ()(void)>::operator=(&v6->second, a4);
  if ( (k[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x162a3c0 | Name: _ZN3RBX16FlyweightService15getLocalKeyHashERKNS_12BinaryStringE
RBX::FlyweightService *__fastcall RBX::FlyweightService::getLocalKeyHash(
        RBX::FlyweightService *this,
        const RBX::BinaryString *a2,
        unsigned __int8 *a3)
{
  RBX::FlyweightService::getLocalKeyHash((unsigned __int8 *)this, (__int64)a2, a3);
  return this;
}


// Address: 0x162a3d0 | Name: _ZN3RBX16FlyweightService10peekAtDataERKNS_12BinaryStringE
RBX::FlyweightService *__fastcall RBX::FlyweightService::peekAtData(
        RBX::FlyweightService *this,
        const RBX::BinaryString *a2,
        const std::string *a3)
{
  char *v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v11; // rcx
  volatile signed __int32 *v12; // rbx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rsi
  int v16; // ebp
  int v17; // ebx
  unsigned __int8 k; // [rsp+8h] [rbp-40h] BYREF
  char v20; // [rsp+9h] [rbp-3Fh] BYREF
  unsigned __int64 v21; // [rsp+10h] [rbp-38h]
  void *ptr; // [rsp+18h] [rbp-30h]

  if ( !RBX::FlyweightService::isHashKey(a3) )
  {
    std::string::basic_string(this, a3);
    return this;
  }
  RBX::FlyweightService::getLocalKeyHash(&k, (__int64)a2, (unsigned __int8 *)a3);
  if ( (k & 1) != 0 )
  {
    v5 = (char *)ptr;
    v6 = v21;
  }
  else
  {
    v6 = (unsigned __int64)k >> 1;
    v5 = &v20;
  }
  if ( v6 )
  {
    v7 = v6 & 1;
    if ( v6 == 1 )
    {
      v8 = 0;
      if ( !v7 )
        goto LABEL_15;
      goto LABEL_14;
    }
    v9 = v7 - v6;
    v8 = 0;
    do
    {
      v10 = v8 ^ (*v5 + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v8 = v10 ^ (v5[1] + (v10 >> 2) + (v10 << 6) + 2654435769u);
      v5 += 2;
      v9 += 2LL;
    }
    while ( v9 );
    if ( v7 )
LABEL_14:
      v8 ^= (v8 << 6) + 2654435769u + (v8 >> 2) + *v5;
  }
  else
  {
    v8 = 0;
  }
LABEL_15:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)a2 + 136),
         2147483649u
       * ((21
         * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
          ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24)))
           ^ ((265 * ((~v8 + (v8 << 21)) ^ ((~v8 + (v8 << 21)) >> 24))) >> 14))) >> 28)),
         (const std::string *)&k,
         (const std::equal_to<std::string > *)a2 + *((unsigned __int8 *)a2 + 136) + 137).node_ )
  {
    v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > > *)((char *)a2 + 136),
            &k);
    v12 = (volatile signed __int32 *)*((_QWORD *)v11 + 4);
    if ( v12 )
    {
      v13 = *((_DWORD *)v12 + 2);
      do
      {
        if ( !v13 )
          goto LABEL_30;
        v14 = v13;
        v13 = _InterlockedCompareExchange(v12 + 2, v13 + 1, v13);
      }
      while ( v14 != v13 );
      v15 = *((_QWORD *)v11 + 3);
      if ( v15 )
      {
        v16 = 1;
        std::string::basic_string(this, v15 + 128);
        if ( _InterlockedSub(v12 + 2, 1u) )
          goto LABEL_26;
      }
      else
      {
        v16 = 0;
        if ( _InterlockedSub(v12 + 2, 1u) )
          goto LABEL_26;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
LABEL_26:
      v17 = 1;
      if ( !v16 )
        goto LABEL_30;
      if ( (k & 1) != 0 )
        goto LABEL_31;
      goto LABEL_28;
    }
  }
LABEL_30:
  v17 = 0;
  if ( (k & 1) != 0 )
  {
LABEL_31:
    operator delete(ptr);
    if ( !v17 )
      goto LABEL_32;
  }
  else
  {
LABEL_28:
    if ( !v17 )
    {
LABEL_32:
      *(_OWORD *)&this->_vptr$EventSource = 0;
      this->weak_this_.pn.pi_ = 0;
    }
  }
  return this;
}


// Address: 0x162a660 | Name: _ZN3RBX16FlyweightService9isHashKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::FlyweightService::isHashKey(const std::string *str)
{
  unsigned __int64 v2; // rax
  const char *v3; // r14
  const char *v4; // rdi
  const char *v5; // rsi
  bool v6; // bp
  const char *v7; // rsi
  size_t v8; // rdx
  const char *v9; // rsi
  size_t v10; // rdx

  v2 = *(unsigned __int8 *)str;
  if ( (v2 & 1) != 0 )
  {
    if ( *((_QWORD *)str + 1) >= 4u )
      goto LABEL_3;
    return 0;
  }
  if ( v2 >> 1 < 4 )
    return 0;
LABEL_3:
  v3 = (char *)str + 1;
  v4 = (char *)str + 1;
  if ( (v2 & 1) != 0 )
    v4 = (const char *)*((_QWORD *)str + 2);
  if ( (localKeyTag & 1) != 0 )
    v5 = qword_2A357C0;
  else
    v5 = (char *)&localKeyTag + 1;
  v6 = 1;
  if ( !strncmp(v4, v5, 4u) )
    return v6;
  if ( !(_BYTE)byte_2A357E8 && __cxa_guard_acquire(&byte_2A357E8) )
  {
    xmmword_2A357D0 = 0;
    qword_2A357E0 = 0;
    xmmword_2A357D0 = 14;
    *(_QWORD *)((char *)&xmmword_2A357D0 + 1) = 0x2F2F3A70747468LL;
    __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A357D0, &dso_handle);
    __cxa_guard_release(&byte_2A357E8);
  }
  if ( (_BYTE)byte_2A35808 || !__cxa_guard_acquire(&byte_2A35808) )
  {
    if ( (*(_BYTE *)str & 1) == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  xmmword_2A357F0 = 0;
  qword_2A35800 = 0;
  xmmword_2A357F0 = 16;
  strcpy((char *)&xmmword_2A357F0 + 1, "https://");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A357F0, &dso_handle);
  __cxa_guard_release(&byte_2A35808);
  if ( (*(_BYTE *)str & 1) != 0 )
LABEL_14:
    v3 = (const char *)*((_QWORD *)str + 2);
LABEL_15:
  if ( (xmmword_2A357D0 & 1) != 0 )
  {
    v7 = (const char *)qword_2A357E0;
    v8 = *(&xmmword_2A357D0 + 1);
  }
  else
  {
    v8 = (unsigned __int64)xmmword_2A357D0 >> 1;
    v7 = (char *)&xmmword_2A357D0 + 1;
  }
  if ( !strncmp(v3, v7, v8) )
    return v6;
  if ( (xmmword_2A357F0 & 1) != 0 )
  {
    v9 = (const char *)qword_2A35800;
    v10 = *(&xmmword_2A357F0 + 1);
  }
  else
  {
    v10 = (unsigned __int64)xmmword_2A357F0 >> 1;
    v9 = (char *)&xmmword_2A357F0 + 1;
  }
  return strncmp(v3, v9, v10) == 0;
}


// Address: 0x162a840 | Name: _ZN3RBX16FlyweightService15storeStringDataERNS_12BinaryStringEbRKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEE
void __fastcall RBX::FlyweightService::storeStringData(
        RBX::FlyweightService *this,
        RBX::BinaryString *str,
        bool forceIncrement,
        const std::string *name)
{
  RBX::BinaryString *v6; // rbp
  char *v7; // rax
  unsigned __int64 v8; // rcx
  char *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v15; // rcx
  volatile signed __int32 *v16; // rbx
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  __int64 v19; // rax
  char *v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  RBX::BinaryString *v24; // r8
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rbp
  _DWORD *v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rax
  char *v31; // rbx
  char *v32; // rdi
  char *v33; // rdi
  _BYTE *v34; // rsi
  size_t v35; // rdx
  unsigned __int64 v36; // rax
  void *v37; // rdi
  RBX::BinaryString *v38; // rbx
  RBX::Instance *v39; // rbp
  volatile signed __int32 *v40; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v41; // rax
  __int64 v42; // rdi
  __int64 v43; // rdi
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // rsi
  unsigned __int64 v47; // rbp
  _DWORD *v48; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v49; // rax
  __int64 v50; // rdi
  __int64 v51; // rdi
  _DWORD *v52; // rax
  unsigned __int8 v53; // [rsp+0h] [rbp-C8h] BYREF
  _BYTE src[7]; // [rsp+1h] [rbp-C7h] BYREF
  unsigned __int64 v55; // [rsp+8h] [rbp-C0h]
  void *ptr; // [rsp+10h] [rbp-B8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+18h] [rbp-B0h]
  __int128 k; // [rsp+20h] [rbp-A8h] BYREF
  void *v59; // [rsp+30h] [rbp-98h]
  __int128 v60; // [rsp+38h] [rbp-90h]
  int v61; // [rsp+48h] [rbp-80h]
  __int128 v62; // [rsp+50h] [rbp-78h] BYREF
  void *v63; // [rsp+60h] [rbp-68h]
  __int128 v64; // [rsp+68h] [rbp-60h]
  int v65; // [rsp+78h] [rbp-50h]
  RBX::Instance *v66; // [rsp+88h] [rbp-40h]
  volatile signed __int32 *v67; // [rsp+90h] [rbp-38h]

  v6 = str;
  if ( !RBX::FlyweightService::isHashKey(str) )
  {
    RBX::Crypto::md5Hex((std::string *)&v53);
    v9 = src;
    if ( (v53 & 1) != 0 )
    {
      v9 = (char *)ptr;
      v10 = v55;
    }
    else
    {
      v10 = (unsigned __int64)v53 >> 1;
    }
    p_table = &this->instanceMap.table_;
    if ( v10 )
    {
      v11 = v10 & 1;
      if ( v10 == 1 )
      {
        v12 = 0;
        if ( !v11 )
          goto LABEL_17;
        goto LABEL_16;
      }
      v13 = v11 - v10;
      v12 = 0;
      do
      {
        v14 = v12 ^ (*v9 + (v12 >> 2) + (v12 << 6) + 2654435769u);
        v12 = v14 ^ (v9[1] + (v14 >> 2) + (v14 << 6) + 2654435769u);
        v9 += 2;
        v13 += 2LL;
      }
      while ( v13 );
      if ( v11 )
LABEL_16:
        v12 ^= (v12 << 6) + 2654435769u + (v12 >> 2) + *v9;
    }
    else
    {
      v12 = 0;
    }
LABEL_17:
    if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
           p_table,
           2147483649u
         * ((21
           * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
            ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24)))
             ^ ((265 * ((~v12 + (v12 << 21)) ^ ((~v12 + (v12 << 21)) >> 24))) >> 14))) >> 28)),
           (const std::string *)&v53,
           (const std::equal_to<std::string > *)&this->instanceMap.table_.funcs_[(unsigned __int8)this->instanceMap.table_.current_]).node_ )
    {
      v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
              p_table,
              &v53);
      v16 = (volatile signed __int32 *)*((_QWORD *)v15 + 4);
      if ( v16 )
      {
        v17 = *((_DWORD *)v16 + 2);
        while ( v17 )
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(v16 + 2, v17 + 1, v17);
          if ( v18 == v17 )
          {
            v19 = *((_QWORD *)v15 + 3);
            if ( !v19 || *(RBX::FlyweightService **)(v19 + 88) != this )
            {
              if ( !_InterlockedSub(v16 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                if ( !_InterlockedSub(v16 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
              }
              break;
            }
            v52 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    p_table,
                    &v53);
            ++v52[10];
            if ( _InterlockedSub(v16 + 2, 1u) )
              goto LABEL_44;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( _InterlockedSub(v16 + 3, 1u) )
              goto LABEL_44;
            goto LABEL_43;
          }
        }
      }
    }
    RBX::Creatable<RBX::Instance>::create<RBX::Value<RBX::BinaryString>>();
    RBX::Value<RBX::BinaryString>::setValue((RBX::Value<RBX::BinaryString> *)v66, v6);
    (*((void (__fastcall **)(RBX::Instance *, const std::string *))v66->_vptr$EventSource + 14))(v66, name);
    RBX::Instance::setParentInternal(v66, this, 0);
    if ( (v53 & 1) != 0 )
    {
      v20 = (char *)ptr;
      v21 = v55;
      if ( v55 )
        goto LABEL_29;
    }
    else
    {
      v21 = (unsigned __int64)v53 >> 1;
      v20 = src;
      if ( v21 )
      {
LABEL_29:
        v22 = v21 & 1;
        if ( v21 == 1 )
        {
          v23 = 0;
          if ( !v22 )
            goto LABEL_38;
        }
        else
        {
          v24 = v6;
          v25 = v22 - v21;
          v23 = 0;
          do
          {
            v26 = v23 ^ (*v20 + (v23 >> 2) + (v23 << 6) + 2654435769u);
            v23 = v26 ^ (v20[1] + (v26 >> 2) + (v26 << 6) + 2654435769u);
            v20 += 2;
            v25 += 2LL;
          }
          while ( v25 );
          v6 = v24;
          if ( !v22 )
          {
LABEL_38:
            if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   p_table,
                   2147483649u
                 * ((21
                   * ((265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24)))
                    ^ ((265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24)))
                     ^ ((265 * ((~v23 + (v23 << 21)) ^ ((~v23 + (v23 << 21)) >> 24))) >> 14))) >> 28)),
                   (const std::string *)&v53,
                   (const std::equal_to<std::string > *)&this->instanceMap.table_.funcs_[(unsigned __int8)this->instanceMap.table_.current_]).node_ )
            {
              v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      p_table,
                      &v53);
              ++v27[10];
            }
            else
            {
              v38 = v6;
              v39 = v66;
              v40 = v67;
              if ( v67 )
              {
                _InterlockedAdd(v67 + 3, 1u);
                _InterlockedAdd(v40 + 3, 1u);
              }
              std::string::basic_string(&v62, &v53);
              v65 = 1;
              k = v62;
              v59 = v63;
              v62 = 0;
              v63 = 0;
              *(_QWORD *)&v60 = v39;
              *((_QWORD *)&v60 + 1) = v40;
              v64 = 0;
              v61 = 1;
              v41 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::InstanceStringData>>(
                      p_table,
                      &k,
                      (std::pair<const std::string,RBX::InstanceStringData> *)&k);
              v42 = *((_QWORD *)&v60 + 1);
              v6 = v38;
              if ( *((_QWORD *)&v60 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v60 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v42 + 24LL))(
                  v42,
                  &k,
                  *(_QWORD *)&v41.second);
              }
              if ( (k & 1) != 0 )
                operator delete(v59);
              v43 = *((_QWORD *)&v64 + 1);
              if ( *((_QWORD *)&v64 + 1)
                && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 12LL), 1u) )
              {
                (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v43 + 24LL))(
                  v43,
                  &k,
                  *(_QWORD *)&v41.second);
              }
              if ( (v62 & 1) != 0 )
                operator delete(v63);
              if ( v40 && !_InterlockedSub(v40 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD))(*(_QWORD *)v40 + 24LL))(
                  v40,
                  &k,
                  *(_QWORD *)&v41.second);
            }
            v16 = v67;
            if ( v67 )
            {
              if ( !_InterlockedSub(v67 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                if ( !_InterlockedSub(v16 + 3, 1u) )
LABEL_43:
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
              }
            }
LABEL_44:
            std::string::basic_string(&k, &localKeyTag);
            if ( (localKeyTag & 1) != 0 )
              v28 = *(&localKeyTag + 1);
            else
              v28 = (unsigned __int64)localKeyTag >> 1;
            if ( (v53 & 1) != 0 )
              v29 = v55;
            else
              v29 = (unsigned __int64)v53 >> 1;
            std::string::resize(&k, v28 + v29, 0);
            if ( (localKeyTag & 1) != 0 )
              v30 = *(&localKeyTag + 1);
            else
              v30 = (unsigned __int64)localKeyTag >> 1;
            v31 = (char *)&k + 1;
            v32 = (char *)&k + 1;
            if ( (k & 1) != 0 )
              v32 = (char *)v59;
            v33 = &v32[v30];
            if ( (v53 & 1) != 0 )
            {
              v34 = ptr;
              v35 = v55;
            }
            else
            {
              v35 = (unsigned __int64)v53 >> 1;
              v34 = src;
            }
            memcpy(v33, v34, v35);
            if ( (k & 1) != 0 )
            {
              v31 = (char *)v59;
              LODWORD(v36) = DWORD2(k);
            }
            else
            {
              v36 = (unsigned __int64)(unsigned __int8)k >> 1;
            }
            std::string::assign(v6, v31, (unsigned int)v36);
            if ( (k & 1) != 0 )
            {
              v37 = v59;
              goto LABEL_66;
            }
LABEL_62:
            if ( (v53 & 1) == 0 )
              return;
            goto LABEL_63;
          }
        }
        v23 ^= (v23 << 6) + 2654435769u + (v23 >> 2) + *v20;
        goto LABEL_38;
      }
    }
    v23 = 0;
    goto LABEL_38;
  }
  if ( !forceIncrement )
    return;
  RBX::FlyweightService::getLocalKeyHash(&v53, (__int64)str, (unsigned __int8 *)str);
  if ( (v53 & 1) != 0 )
  {
    v7 = (char *)ptr;
    v8 = v55;
  }
  else
  {
    v8 = (unsigned __int64)v53 >> 1;
    v7 = src;
  }
  if ( !v8 )
  {
    v45 = 0;
    goto LABEL_93;
  }
  v44 = v8 & 1;
  if ( v8 == 1 )
  {
    v45 = 0;
    if ( !v44 )
      goto LABEL_93;
LABEL_92:
    v45 ^= (v45 << 6) + 2654435769u + (v45 >> 2) + *v7;
    goto LABEL_93;
  }
  v46 = v44 - v8;
  v45 = 0;
  do
  {
    v47 = v45 ^ (*v7 + (v45 >> 2) + (v45 << 6) + 2654435769u);
    v45 = v47 ^ (v7[1] + (v47 >> 2) + (v47 << 6) + 2654435769u);
    v7 += 2;
    v46 += 2LL;
  }
  while ( v46 );
  if ( v44 )
    goto LABEL_92;
LABEL_93:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          &this->instanceMap.table_,
          2147483649u
        * ((21
          * ((265 * ((~v45 + (v45 << 21)) ^ ((~v45 + (v45 << 21)) >> 24)))
           ^ ((265 * ((~v45 + (v45 << 21)) ^ ((~v45 + (v45 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v45 + (v45 << 21)) ^ ((~v45 + (v45 << 21)) >> 24)))
            ^ ((265 * ((~v45 + (v45 << 21)) ^ ((~v45 + (v45 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)&v53,
          (const std::equal_to<std::string > *)&this->instanceMap.table_.funcs_[(unsigned __int8)this->instanceMap.table_.current_]).node_ )
  {
    std::string::basic_string(&v62, &v53);
    v65 = 1;
    k = v62;
    v59 = v63;
    v62 = 0;
    v63 = 0;
    v60 = 0;
    v64 = 0;
    v61 = 1;
    v49 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::pair<std::string const,RBX::InstanceStringData>>(
            &this->instanceMap.table_,
            &k,
            (std::pair<const std::string,RBX::InstanceStringData> *)&k);
    v50 = *((_QWORD *)&v60 + 1);
    if ( *((_QWORD *)&v60 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v60 + 1) + 12LL), 1u) )
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v50 + 24LL))(v50, &k, *(_QWORD *)&v49.second);
    if ( (k & 1) != 0 )
      operator delete(v59);
    v51 = *((_QWORD *)&v64 + 1);
    if ( *((_QWORD *)&v64 + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v64 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(*(_QWORD *)v51 + 24LL))(v51, &k, *(_QWORD *)&v49.second);
    }
    if ( (v62 & 1) != 0 )
    {
      v37 = v63;
LABEL_66:
      operator delete(v37);
      if ( (v53 & 1) == 0 )
        return;
LABEL_63:
      operator delete(ptr);
      return;
    }
    goto LABEL_62;
  }
  v48 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
          &this->instanceMap.table_,
          &v53);
  ++v48[10];
  if ( (v53 & 1) != 0 )
    goto LABEL_63;
}


// Address: 0x162b220 | Name: _ZN3RBX16FlyweightService18retrieveStringDataERNS_12BinaryStringE
void __fastcall RBX::FlyweightService::retrieveStringData(RBX::FlyweightService *this, RBX::BinaryString *str)
{
  char *v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v9; // rcx
  volatile signed __int32 *v10; // rbx
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  __int64 v16; // rsi
  _DWORD *v17; // rax
  unsigned __int8 k; // [rsp+8h] [rbp-40h] BYREF
  char v19; // [rsp+9h] [rbp-3Fh] BYREF
  unsigned __int64 v20; // [rsp+10h] [rbp-38h]
  void *ptr; // [rsp+18h] [rbp-30h]

  if ( !RBX::FlyweightService::isHashKey(str) )
    return;
  RBX::FlyweightService::getLocalKeyHash(&k, (__int64)str, (unsigned __int8 *)str);
  if ( (k & 1) != 0 )
  {
    v3 = (char *)ptr;
    v4 = v20;
  }
  else
  {
    v4 = (unsigned __int64)k >> 1;
    v3 = &v19;
  }
  if ( !v4 )
  {
    v6 = 0;
    goto LABEL_14;
  }
  v5 = v4 & 1;
  if ( v4 != 1 )
  {
    v7 = v5 - v4;
    v6 = 0;
    do
    {
      v8 = v6 ^ (*v3 + (v6 >> 2) + (v6 << 6) + 2654435769u);
      v6 = v8 ^ (v3[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
      v3 += 2;
      v7 += 2LL;
    }
    while ( v7 );
    if ( !v5 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v6 = 0;
  if ( v5 )
LABEL_13:
    v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v3;
LABEL_14:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         &this->instanceMap.table_,
         2147483649u
       * ((21
         * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
          ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
           ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
         (const std::string *)&k,
         (const std::equal_to<std::string > *)&this->instanceMap.table_.funcs_[(unsigned __int8)this->instanceMap.table_.current_]).node_ )
  {
    v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
           &this->instanceMap.table_,
           &k);
    v10 = (volatile signed __int32 *)*((_QWORD *)v9 + 4);
    if ( v10 )
    {
      v11 = *((_DWORD *)v10 + 2);
      while ( v11 )
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(v10 + 2, v11 + 1, v11);
        if ( v12 == v11 )
        {
          v13 = *((_QWORD *)v9 + 3);
          if ( v13 )
          {
            v14 = *(unsigned __int8 *)(v13 + 128);
            if ( (v14 & 1) != 0 )
            {
              v16 = *(_QWORD *)(v13 + 144);
              v15 = *(unsigned int *)(v13 + 136);
            }
            else
            {
              v15 = v14 >> 1;
              v16 = v13 + 129;
            }
            std::string::assign(str, v16, v15);
            v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    &this->instanceMap.table_,
                    &k);
            --v17[10];
          }
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
          break;
        }
      }
    }
  }
  if ( (k & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x162b4a0 | Name: _ZN3RBX16FlyweightService16removeStringDataERKNS_12BinaryStringE
void __fastcall RBX::FlyweightService::removeStringData(RBX::FlyweightService *this, const RBX::BinaryString *str)
{
  char *v2; // rax
  unsigned __int64 v3; // rcx
  RBX::FlyweightService::FlyweightInstanceMap *p_instanceMap; // r14
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v9; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::InstanceStringData> > >::node_pointer node; // r15
  volatile signed __int32 *v11; // rbx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  RBX::Instance *v14; // rdi
  unsigned __int8 v15; // [rsp+0h] [rbp-38h] BYREF
  char v16; // [rsp+1h] [rbp-37h] BYREF
  unsigned __int64 v17; // [rsp+8h] [rbp-30h]
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( RBX::Players::isCloudEdit(this) || !RBX::FlyweightService::isHashKey(str) )
    return;
  RBX::FlyweightService::getLocalKeyHash(&v15, (__int64)str, (unsigned __int8 *)str);
  if ( (v15 & 1) != 0 )
  {
    v2 = (char *)ptr;
    v3 = v17;
  }
  else
  {
    v3 = (unsigned __int64)v15 >> 1;
    v2 = &v16;
  }
  p_instanceMap = &this->instanceMap;
  if ( v3 )
  {
    v5 = v3 & 1;
    if ( v3 == 1 )
    {
      v6 = 0;
      if ( !v5 )
        goto LABEL_15;
    }
    else
    {
      v7 = v5 - v3;
      v6 = 0;
      do
      {
        v8 = v6 ^ (*v2 + (v6 >> 2) + (v6 << 6) + 2654435769u);
        v6 = v8 ^ (v2[1] + (v8 >> 2) + (v8 << 6) + 2654435769u);
        v2 += 2;
        v7 += 2LL;
      }
      while ( v7 );
      if ( !v5 )
        goto LABEL_15;
    }
    v6 ^= (v6 << 6) + 2654435769u + (v6 >> 2) + *v2;
  }
  else
  {
    v6 = 0;
  }
LABEL_15:
  v9.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
               &this->instanceMap.table_,
               2147483649u
             * ((21
               * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14)))
              ^ ((21
                * ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24)))
                 ^ ((265 * ((~v6 + (v6 << 21)) ^ ((~v6 + (v6 << 21)) >> 24))) >> 14))) >> 28)),
               (const std::string *)&v15,
               (const std::equal_to<std::string > *)&this->instanceMap.table_.funcs_[(unsigned __int8)this->instanceMap.table_.current_]).node_;
  node = v9.node_;
  if ( v9.node_ )
  {
    v11 = (volatile signed __int32 *)*((_QWORD *)&v9.node_->value_base_.data_.data_.align_ + 4);
    if ( v11 )
    {
      v12 = *((_DWORD *)v11 + 2);
      while ( v12 )
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange(v11 + 2, v12 + 1, v12);
        if ( v13 == v12 )
        {
          v14 = (RBX::Instance *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
          if ( v14 )
            RBX::Instance::setParentInternal(v14, 0, 0);
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
          break;
        }
      }
    }
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
      &p_instanceMap->table_,
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)node);
  }
  if ( (v15 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x162b6e0 | Name: _ZN3RBX16FlyweightService13cleanChildrenEv
void __fastcall RBX::FlyweightService::cleanChildren(RBX::FlyweightService *this)
{
  bool isCloudEdit; // al
  boost::shared_ptr<RBX::Value<RBX::BinaryString> >::element_type ***px; // rdx
  boost::shared_ptr<RBX::Value<RBX::BinaryString> >::element_type **v4; // r14
  std::string *p_k; // r12
  boost::shared_ptr<RBX::Value<RBX::BinaryString> >::element_type *v6; // rsi
  boost::detail::sp_counted_base *v7; // rax
  char *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rbp
  std::string *v14; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v15; // rcx
  volatile signed __int32 *v16; // r12
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  __int64 v19; // rbx
  _QWORD *v20; // rax
  boost::detail::sp_counted_base *v21; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v22; // rbp
  boost::detail::sp_counted_base *v23; // rbx
  boost::detail::sp_counted_base *v24; // rdi
  __int64 v25; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Instance **v28; // r14
  RBX::Instance **v29; // rbp
  volatile signed __int32 *v30; // rbx
  RBX::Instance **v31; // rdi
  bool v32; // [rsp+Fh] [rbp-89h]
  void *v33[2]; // [rsp+10h] [rbp-88h] BYREF
  void *v34; // [rsp+20h] [rbp-78h]
  boost::shared_ptr<RBX::Value<RBX::BinaryString> > __x; // [rsp+30h] [rbp-68h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > > *p_table; // [rsp+48h] [rbp-50h]
  unsigned __int8 k; // [rsp+50h] [rbp-48h] BYREF
  char v38; // [rsp+51h] [rbp-47h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-40h]
  void *ptr; // [rsp+60h] [rbp-38h]

  isCloudEdit = RBX::Players::isCloudEdit(this);
  px = (boost::shared_ptr<RBX::Value<RBX::BinaryString> >::element_type ***)this->children.object.px;
  if ( !px || px[1] == *px )
    return;
  v32 = isCloudEdit;
  *(_OWORD *)v33 = 0;
  v34 = 0;
  v4 = *px;
  if ( *px != px[1] )
  {
    p_table = &this->instanceMap.table_;
    p_k = (std::string *)&k;
    while ( 1 )
    {
      if ( *v4 )
      {
        v25 = *((_QWORD *)*v4 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v25 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          break;
      }
      __x = 0;
LABEL_48:
      pi = __x.pn.pi_;
      if ( __x.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v4 += 2;
      if ( v4 == *((boost::shared_ptr<RBX::Value<RBX::BinaryString> >::element_type ***)this->children.object.px + 1) )
        goto LABEL_53;
    }
    v6 = *v4;
    __x.px = *v4;
    v7 = (boost::detail::sp_counted_base *)v4[1];
    __x.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    if ( !v6 )
      goto LABEL_48;
    RBX::Crypto::md5Hex(p_k);
    if ( (k & 1) != 0 )
    {
      v8 = (char *)ptr;
      v9 = v39;
      if ( v39 )
        goto LABEL_10;
    }
    else
    {
      v9 = (unsigned __int64)k >> 1;
      v8 = &v38;
      if ( v9 )
      {
LABEL_10:
        v10 = v9 & 1;
        if ( v9 == 1 )
        {
          v11 = 0;
          if ( !v10 )
            goto LABEL_19;
        }
        else
        {
          v12 = v10 - v9;
          v11 = 0;
          do
          {
            v13 = v11 ^ (*v8 + (v11 >> 2) + (v11 << 6) + 2654435769u);
            v11 = v13 ^ (v8[1] + (v13 >> 2) + (v13 << 6) + 2654435769u);
            v8 += 2;
            v12 += 2LL;
          }
          while ( v12 );
          if ( !v10 )
          {
LABEL_19:
            v14 = p_k;
            if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   p_table,
                   2147483649u
                 * ((21
                   * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                    ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14)))
                  ^ ((21
                    * ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24)))
                     ^ ((265 * ((~v11 + (v11 << 21)) ^ ((~v11 + (v11 << 21)) >> 24))) >> 14))) >> 28)),
                   p_k,
                   (const std::equal_to<std::string > *)&this->instanceMap.table_.funcs_[(unsigned __int8)this->instanceMap.table_.current_]).node_ )
            {
              v15 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      p_table,
                      p_k);
              v16 = (volatile signed __int32 *)*((_QWORD *)v15 + 4);
              if ( v16 )
              {
                v17 = *((_DWORD *)v16 + 2);
                while ( v17 )
                {
                  v18 = v17;
                  v17 = _InterlockedCompareExchange(v16 + 2, v17 + 1, v17);
                  if ( v18 == v17 )
                  {
                    v19 = *((_QWORD *)v15 + 3);
                    if ( !_InterlockedSub(v16 + 2, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
                      if ( !_InterlockedSub(v16 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
                    }
                    if ( !v19 )
                      break;
                    goto LABEL_28;
                  }
                }
              }
              p_k = v14;
              v22 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      p_table,
                      v14);
              *((_QWORD *)v22 + 3) = __x.px;
              v23 = __x.pn.pi_;
              v24 = (boost::detail::sp_counted_base *)*((_QWORD *)v22 + 4);
              if ( __x.pn.pi_ != v24 )
              {
                if ( __x.pn.pi_ )
                {
                  _InterlockedAdd(&__x.pn.pi_->weak_count_, 1u);
                  v24 = (boost::detail::sp_counted_base *)*((_QWORD *)v22 + 4);
                }
                if ( v24 && !_InterlockedSub(&v24->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
                *((_QWORD *)v22 + 4) = v23;
                if ( (k & 1) == 0 )
                  goto LABEL_48;
LABEL_44:
                operator delete(ptr);
                goto LABEL_48;
              }
            }
            else
            {
LABEL_28:
              p_k = v14;
              if ( !v32 )
              {
                v20 = v33[1];
                if ( v33[1] != v34 )
                {
                  *(_QWORD *)v33[1] = __x.px;
                  v21 = __x.pn.pi_;
                  v20[1] = __x.pn.pi_;
                  if ( v21 )
                  {
                    _InterlockedAdd(&v21->use_count_, 1u);
                    v20 = v33[1];
                  }
                  v33[1] = v20 + 2;
                  if ( (k & 1) == 0 )
                    goto LABEL_48;
                  goto LABEL_44;
                }
                std::vector<boost::shared_ptr<RBX::Value<RBX::BinaryString>>>::__push_back_slow_path<boost::shared_ptr<RBX::Value<RBX::BinaryString>> const&>(
                  (std::vector<boost::shared_ptr<RBX::Value<RBX::BinaryString> >> *)v33,
                  &__x);
              }
            }
            if ( (k & 1) == 0 )
              goto LABEL_48;
            goto LABEL_44;
          }
        }
        v11 ^= (v11 << 6) + 2654435769u + (v11 >> 2) + *v8;
        goto LABEL_19;
      }
    }
    v11 = 0;
    goto LABEL_19;
  }
LABEL_53:
  if ( !v32 )
  {
    v28 = (RBX::Instance **)v33[0];
    if ( v33[0] == v33[1] )
      goto LABEL_57;
    do
    {
      RBX::Instance::setParentInternal(*v28, 0, 0);
      v28 += 2;
    }
    while ( v28 != v33[1] );
  }
  v28 = (RBX::Instance **)v33[0];
LABEL_57:
  if ( v28 )
  {
    v29 = (RBX::Instance **)v33[1];
    if ( v33[1] == v28 )
    {
      v31 = v28;
    }
    else
    {
      do
      {
        v30 = (volatile signed __int32 *)*(v29 - 1);
        if ( v30 && !_InterlockedSub(v30 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
          if ( !_InterlockedSub(v30 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
        }
        v29 -= 2;
      }
      while ( v28 != v29 );
      v31 = (RBX::Instance **)v33[0];
    }
    v33[1] = v28;
    operator delete(v31);
  }
}


// Address: 0x162bc00 | Name: _ZN3RBX16FlyweightService5cleanEv
void __fastcall RBX::FlyweightService::clean(RBX::FlyweightService *this)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  volatile signed __int32 *v3; // rbx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  boost::unordered::detail::ptr_bucket::link_pointer v6; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v7; // rbx
  volatile signed __int32 *v8; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator *v9; // r12
  boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::InstanceStringData> > >::node_pointer node; // rcx
  volatile signed __int32 *v11; // rbx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  RBX::Instance *v14; // r15
  boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::InstanceStringData> > > __x; // [rsp+8h] [rbp-50h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-48h] BYREF
  void *v17; // [rsp+20h] [rbp-38h]

  if ( !RBX::Players::isCloudEdit(this) )
  {
    *(_OWORD *)ptr = 0;
    v17 = 0;
    if ( this->instanceMap.table_.size_ )
    {
      next = this->instanceMap.table_.buckets_[this->instanceMap.table_.bucket_count_].next_;
      __x.node_ = (boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::InstanceStringData> > >::node_pointer)next;
      if ( next )
      {
        do
        {
          if ( SLODWORD(next[7].next_) > 0 )
          {
            v3 = (volatile signed __int32 *)next[6].next_;
            if ( v3 )
            {
              v4 = *((_DWORD *)v3 + 2);
              while ( v4 )
              {
                v5 = v4;
                v4 = _InterlockedCompareExchange(v3 + 2, v4 + 1, v4);
                if ( v5 == v4 )
                {
                  v6 = next[5].next_;
                  if ( !_InterlockedSub(v3 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
                    if ( !_InterlockedSub(v3 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
                  }
                  if ( v6 )
                  {
                    v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                           &this->instanceMap.table_,
                           &__x.node_->value_base_);
                    *((_QWORD *)v7 + 3) = 0;
                    v8 = (volatile signed __int32 *)*((_QWORD *)v7 + 4);
                    if ( v8 )
                    {
                      if ( !_InterlockedSub(v8 + 3, 1u) )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
                      *((_QWORD *)v7 + 4) = 0;
                    }
                    goto LABEL_20;
                  }
                  break;
                }
              }
            }
          }
          if ( ptr[1] == v17 )
          {
            std::vector<boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<std::string const,RBX::InstanceStringData>>>>::__push_back_slow_path<boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<std::string const,RBX::InstanceStringData>>> const&>(
              (std::vector<boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::InstanceStringData> > >> *)ptr,
              &__x);
          }
          else
          {
            *(_QWORD *)ptr[1] = __x.node_;
            ptr[1] = (char *)ptr[1] + 8;
          }
LABEL_20:
          next = __x.node_->next_;
          __x.node_ = (boost::unordered::iterator_detail::c_iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::InstanceStringData> > >::node_pointer)next;
        }
        while ( next );
        v9 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator *)ptr[0];
        if ( ptr[1] != ptr[0] )
        {
          do
          {
            node = v9->node_;
            v11 = (volatile signed __int32 *)*((_QWORD *)&v9->node_->value_base_.data_.data_.align_ + 4);
            if ( v11 )
            {
              v12 = *((_DWORD *)v11 + 2);
              while ( v12 )
              {
                v13 = v12;
                v12 = _InterlockedCompareExchange(v11 + 2, v12 + 1, v12);
                if ( v13 == v12 )
                {
                  v14 = (RBX::Instance *)*((_QWORD *)&node->value_base_.data_.data_.align_ + 3);
                  goto LABEL_28;
                }
              }
            }
            v11 = 0;
            v14 = 0;
LABEL_28:
            boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::erase(
              &this->instanceMap.table_,
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::c_iterator)v9->node_);
            if ( v14 )
              RBX::Instance::setParentInternal(v14, 0, 0);
            if ( v11 )
            {
              if ( !_InterlockedSub(v11 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
                if ( !_InterlockedSub(v11 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
              }
            }
            ++v9;
          }
          while ( v9 != ptr[1] );
        }
      }
    }
    else
    {
      __x.node_ = 0;
    }
    RBX::FlyweightService::cleanChildren(this);
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
  }
}


// Address: 0x162beb0 | Name: _ZN3RBX16FlyweightService15refreshRefCountEv
void __fastcall RBX::FlyweightService::refreshRefCount(RBX::FlyweightService *this)
{
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  volatile signed __int32 *v5; // rdi
  size_t v6; // rdx
  RBX::DataModel *v7; // rax
  char *v8; // rsi

  if ( this->instanceMap.table_.size_ )
  {
    bucket_count = this->instanceMap.table_.bucket_count_;
    buckets = this->instanceMap.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      v5 = (volatile signed __int32 *)next[6].next_;
      if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      if ( ((__int64)next[2].next_ & 1) != 0 )
        operator delete(next[4].next_);
      operator delete(next);
      --this->instanceMap.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v6 = this->instanceMap.table_.bucket_count_;
    if ( v6 )
      memset(this->instanceMap.table_.buckets_, 0, 8 * v6);
  }
  v7 = RBX::DataModel::get(this);
  v8 = (char *)v7 + 136;
  if ( !v7 )
    v8 = 0;
  (*((void (__fastcall **)(RBX::FlyweightService *, char *))this->_vptr$EventSource + 38))(this, v8);
  RBX::FlyweightService::cleanChildren(this);
}


// Address: 0x162bf80 | Name: _ZN3RBX16FlyweightService8dataTypeENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::FlyweightService::dataType(__int64 a1, __int64 a2, char *a3)
{
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v12; // rax
  volatile signed __int32 *v13; // rbx
  _QWORD *v14; // rcx
  signed __int32 v15; // eax
  unsigned __int64 v16; // rdx
  signed __int32 v17; // ett
  __int64 v18; // r15
  bool isChildData; // bp
  const char *v21; // r15
  int v22; // eax
  _QWORD v23[7]; // [rsp+0h] [rbp-38h] BYREF

  v5 = (unsigned __int8)*a3;
  if ( (v5 & 1) != 0 )
  {
    v6 = (char *)*((_QWORD *)a3 + 2);
    v7 = *((_QWORD *)a3 + 1);
  }
  else
  {
    v6 = a3 + 1;
    v7 = v5 >> 1;
  }
  if ( v7 )
  {
    v8 = v7 & 1;
    if ( v7 == 1 )
    {
      v9 = 0;
      if ( !v8 )
        goto LABEL_13;
      goto LABEL_12;
    }
    v10 = v8 - v7;
    v9 = 0;
    do
    {
      v11 = v9 ^ (*v6 + (v9 >> 2) + (v9 << 6) + 2654435769u);
      v9 = v11 ^ (v6[1] + (v11 >> 2) + (v11 << 6) + 2654435769u);
      v6 += 2;
      v10 += 2LL;
    }
    while ( v10 );
    if ( v8 )
LABEL_12:
      v9 ^= (v9 << 6) + 2654435769u + (v9 >> 2) + *v6;
  }
  else
  {
    v9 = 0;
  }
LABEL_13:
  if ( !boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 136),
          2147483649u
        * ((21
          * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
           ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24)))
            ^ ((265 * ((~v9 + (v9 << 21)) ^ ((~v9 + (v9 << 21)) >> 24))) >> 14))) >> 28)),
          (const std::string *)a3,
          (const std::equal_to<std::string > *)(a2 + *(unsigned __int8 *)(a2 + 136) + 137)).node_
    || (v12 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::InstanceStringData>>,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::InstanceStringData> >,std::string,RBX::InstanceStringData,boost::hash<std::string>,std::equal_to<std::string > > > *)(a2 + 136),
                a3),
        (v13 = (volatile signed __int32 *)*((_QWORD *)v12 + 4)) == 0) )
  {
LABEL_29:
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_WORD *)a1 = 11522;
    *(_BYTE *)(a1 + 2) = 0;
    return a1;
  }
  v14 = v12;
  v15 = *((_DWORD *)v13 + 2);
  do
  {
    if ( !v15 )
      goto LABEL_29;
    v16 = (unsigned int)(v15 + 1);
    v17 = v15;
    v15 = _InterlockedCompareExchange(v13 + 2, v16, v15);
  }
  while ( v17 != v15 );
  v18 = v14[3];
  if ( !v18 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
    goto LABEL_29;
  }
  v23[0] = v14[3];
  v23[1] = v13;
  _InterlockedAdd(v13 + 2, 1u);
  isChildData = RBX::FlyweightService::isChildData(
                  (RBX::FlyweightService *)(a2 + 136),
                  (boost::shared_ptr<RBX::Instance>)__PAIR128__(v16, v23));
  if ( !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
  if ( isChildData )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_WORD *)a1 = 17154;
    *(_BYTE *)(a1 + 2) = 0;
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
LABEL_40:
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  else
  {
    if ( (*(_BYTE *)(v18 + 128) & 1) != 0 )
      v21 = *(const char **)(v18 + 144);
    else
      v21 = (const char *)(v18 + 129);
    v22 = strncmp(v21, (const char *)&dataStoreService.throttledOrderedSets.__size_alloc_, 5u);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_BYTE *)a1 = 2;
    if ( v22 )
    {
      *(_WORD *)(a1 + 1) = 77;
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          goto LABEL_40;
      }
    }
    else
    {
      *(_WORD *)(a1 + 1) = 80;
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          goto LABEL_40;
      }
    }
  }
  return a1;
}


// Address: 0x162c300 | Name: _ZN3RBX16FlyweightService11isChildDataEN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::FlyweightService::isChildData(
        RBX::FlyweightService *this,
        boost::shared_ptr<RBX::Instance> childData)
{
  unsigned int px; // ebp
  __int64 v3; // r14
  volatile signed __int32 *v4; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v6)(void); // rdi
  const char *v7; // rdi

  if ( !childData.px->_vptr$EventSource )
  {
    v4 = 0;
    goto LABEL_11;
  }
  px = (unsigned int)childData.px;
  v3 = *((_QWORD *)childData.px->_vptr$EventSource + 3);
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_11;
  v6 = childData.px->_vptr$EventSource;
  v4 = (volatile signed __int32 *)childData.px->weak_this_.px;
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  if ( !v6
    || (((_BYTE)v6[16] & 1) != 0 ? (v7 = (const char *)v6[18]) : (v7 = (char *)v6 + 129), strncmp(v7, "<roblox", 6u)) )
  {
LABEL_11:
    px = 0;
    if ( !v4 )
      return px;
    goto LABEL_12;
  }
  LOBYTE(px) = 1;
  if ( !v4 )
    return px;
LABEL_12:
  if ( !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
  return px;
}


// Address: 0x162c3d0 | Name: _ZN3RBX16FlyweightService13printMapSizesEv
void __fastcall RBX::FlyweightService::printMapSizes(RBX::FlyweightService *this)
{
  _QWORD *px; // rax
  __int64 v2; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer i; // r15
  int next; // ebp
  const char *v5; // rcx
  const char *v6; // r8
  char v7; // [rsp+8h] [rbp-60h] BYREF
  char v8; // [rsp+9h] [rbp-5Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-50h]
  char v10[16]; // [rsp+20h] [rbp-48h] BYREF
  void *v11; // [rsp+30h] [rbp-38h]

  px = this->children.object.px;
  if ( px )
    v2 = (px[1] - *px) >> 4;
  else
    LODWORD(v2) = 0;
  RBX::StandardOut::printf(
    MESSAGE_OUTPUT,
    "Instance map size:%d ,Child count:%d",
    LODWORD(this->instanceMap.table_.size_),
    v2);
  if ( this->instanceMap.table_.size_ )
  {
    for ( i = this->instanceMap.table_.buckets_[this->instanceMap.table_.bucket_count_].next_; i; i = i->next_ )
    {
      if ( ((__int64)i[2].next_ & 1) == 0 || i[4].next_ )
      {
        next = (int)i[7].next_;
        std::string::basic_string(v10, &i[2]);
        RBX::FlyweightService::dataType((__int64)&v7, (__int64)this, v10);
        v5 = &v8;
        if ( (v7 & 1) != 0 )
          v5 = (const char *)ptr;
        if ( ((__int64)i[2].next_ & 1) != 0 )
          v6 = (const char *)i[4].next_;
        else
          v6 = (char *)&i[2].next_ + 1;
        RBX::StandardOut::printf(MESSAGE_OUTPUT, "Count: %d, %s Value: %s", next, v5, v6);
        if ( (v7 & 1) != 0 )
          operator delete(ptr);
        if ( (v10[0] & 1) != 0 )
          operator delete(v11);
      }
    }
  }
}


// Address: 0x162c540 | Name: _ZN3RBX16FlyweightService10getHashKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
std::string *__fastcall RBX::FlyweightService::getHashKey(std::string *str, unsigned __int8 *a2)
{
  unsigned __int64 v4; // rax
  const char *v5; // rdi
  const char *v6; // rsi

  v4 = *a2;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) > 3u )
      goto LABEL_3;
LABEL_7:
    *(_OWORD *)str = 0;
    *((_QWORD *)str + 2) = 0;
    return str;
  }
  if ( v4 >> 1 <= 3 )
    goto LABEL_7;
LABEL_3:
  if ( (v4 & 1) != 0 )
  {
    v5 = (const char *)*((_QWORD *)a2 + 2);
    if ( (localKeyTag & 1) == 0 )
    {
LABEL_5:
      v6 = (char *)&localKeyTag + 1;
      goto LABEL_10;
    }
  }
  else
  {
    v5 = (const char *)(a2 + 1);
    if ( (localKeyTag & 1) == 0 )
      goto LABEL_5;
  }
  v6 = qword_2A357C0;
LABEL_10:
  if ( !strncmp(v5, v6, 4u) )
    std::string::basic_string(str, a2);
  else
    RBX::Crypto::md5Hex(str);
  return str;
}


// Address: 0x162c5e0 | Name: _ZN3RBX16FlyweightService20getHashKeyWithPrefixERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::FlyweightService::getHashKeyWithPrefix(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int64 v4; // rax
  const char *v5; // rdi
  const char *v6; // rsi
  size_t v7; // rdx
  unsigned __int64 v8; // rsi
  _BYTE *v9; // rsi
  __int64 v10; // rcx
  size_t n[2]; // [rsp+0h] [rbp-28h] BYREF
  void *s1; // [rsp+10h] [rbp-18h]

  v4 = *a2;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) > 3u )
      goto LABEL_3;
LABEL_7:
    *(_OWORD *)n = 0;
    s1 = 0;
    goto LABEL_13;
  }
  if ( v4 >> 1 <= 3 )
    goto LABEL_7;
LABEL_3:
  if ( (v4 & 1) != 0 )
  {
    v5 = (const char *)*((_QWORD *)a2 + 2);
    if ( (localKeyTag & 1) == 0 )
    {
LABEL_5:
      v6 = (char *)&localKeyTag + 1;
      goto LABEL_10;
    }
  }
  else
  {
    v5 = (const char *)(a2 + 1);
    if ( (localKeyTag & 1) == 0 )
      goto LABEL_5;
  }
  v6 = qword_2A357C0;
LABEL_10:
  if ( !strncmp(v5, v6, 4u) )
    std::string::basic_string(n, a2);
  else
    RBX::Crypto::md5Hex((std::string *)n);
LABEL_13:
  v7 = (unsigned __int64)LOBYTE(n[0]) >> 1;
  if ( (n[0] & 1) != 0 )
    v7 = n[1];
  if ( !v7 )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    if ( (n[0] & 1) == 0 )
      return a1;
    goto LABEL_33;
  }
  v8 = *a2;
  if ( (v8 & 1) != 0 )
  {
    if ( v7 != *((_QWORD *)a2 + 1) )
      goto LABEL_31;
  }
  else if ( v7 != v8 >> 1 )
  {
    goto LABEL_31;
  }
  if ( (v8 & 1) != 0 )
  {
    v9 = (_BYTE *)*((_QWORD *)a2 + 2);
    if ( (n[0] & 1) != 0 )
      goto LABEL_20;
LABEL_27:
    v10 = 0;
    while ( *((_BYTE *)n + v10 + 1) == v9[v10] )
    {
      if ( (unsigned __int64)LOBYTE(n[0]) >> 1 == ++v10 )
        goto LABEL_30;
    }
    goto LABEL_31;
  }
  v9 = a2 + 1;
  if ( (n[0] & 1) == 0 )
    goto LABEL_27;
LABEL_20:
  if ( !memcmp(s1, v9, v7) )
  {
LABEL_30:
    std::string::basic_string(a1, a2);
    goto LABEL_32;
  }
LABEL_31:
  std::operator+<char>(a1, (unsigned __int8 *)&localKeyTag, (unsigned __int8 *)n);
LABEL_32:
  if ( (n[0] & 1) != 0 )
LABEL_33:
    operator delete(s1);
  return a1;
}


// Address: 0x162c760 | Name: j__ZN3RBX16FlyweightService18retrieveStringDataERNS_12BinaryStringE
// attributes: thunk
void __fastcall RBX::FlyweightService::retrieveStringData(RBX::FlyweightService *this, RBX::BinaryString *str)
{
  _ZN3RBX16FlyweightService18retrieveStringDataERNS_12BinaryStringE(this, str);
}


// Address: 0x162c770 | Name: _Z22Class_getDescriptorPtrPN3RBX16FlyweightServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::FlyweightService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A35810;
  if ( !qword_2A35810 )
  {
    if ( !(_BYTE)byte_2A35B58 )
    {
      if ( __cxa_guard_acquire(&byte_2A35B58) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A35818,
          v2,
          "FlyweightService",
          1,
          attributes,
          RBX::Security::Permissions::RobloxEngine,
          0);
        stru_2A35B50._vptr$ICreator = (int (**)(void))&off_28CF4E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A35820, &stru_2A35B50);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::FlyweightService,true>::~ClassRegistrar,
          &unk_2A35818,
          &dso_handle);
        __cxa_guard_release(&byte_2A35B58);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A35818;
    qword_2A35810 = (RBX::Reflection::ClassDescriptor *)&unk_2A35818;
  }
  return result;
}


// Address: 0x162c8d0 | Name: _Z16Class_getNamePtrPN3RBX16FlyweightServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::FlyweightService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A35B60;
  if ( !qword_2A35B60 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A35B60 = (RBX::FlyweightService *)result;
  }
  return result;
}


// Address: 0x162ff70 | Name: _GLOBAL__sub_I_FlyweightService.cpp
void __cdecl GLOBAL__sub_I_FlyweightService_cpp()
{
  qword_2A35780 = (__int64)boost::system::generic_category();
  qword_2A35788 = (__int64)boost::system::generic_category();
  qword_2A35790 = (__int64)boost::system::system_category();
  stru_2A35798.value = 0;
  stru_2A35798.name = "FlyweightServiceDataRecievedCallbackCrashFixEnabled";
  dword_2A357A8 = FLog::RegisterFlag(
                    "FlyweightServiceDataRecievedCallbackCrashFixEnabled",
                    &stru_2A35798,
                    FastVarType::FASTVARTYPE_STATIC);
  localKeyTag = 0;
  qword_2A357C0 = 0;
  localKeyTag = 8;
  strcpy((char *)&localKeyTag + 1, "CSGK");
  __cxa_atexit((void (*)(void *))&std::string::~string, &localKeyTag, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


