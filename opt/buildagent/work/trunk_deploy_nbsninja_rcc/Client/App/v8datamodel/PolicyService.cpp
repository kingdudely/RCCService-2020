// Address: 0x1c91c60 | Name: _ZN3RBX13PolicyService27getPolicyInfoForPlayerAsyncERKN5boost10shared_ptrINS_8InstanceEEENS1_8functionIFvNS2_IKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISG_EENSA_8equal_toISG_EENSE_INSA_4pairIKSG_SI_EEEEEEEEEEENS7_IFvSG_EEE
void __fastcall RBX::PolicyService::getPolicyInfoForPlayerAsync(
        RBX::PolicyService *this,
        const boost::shared_ptr<RBX::Instance> *player,
        __int64 *a3,
        __int64 *a4)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  boost::detail::sp_counted_base *pi; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rbp
  RBX::DataModel *v10; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rax
  char *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v19; // rbx
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  __int64 v21; // rax
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  _BYTE v24[64]; // [rsp+0h] [rbp-198h] BYREF
  char *v25; // [rsp+40h] [rbp-158h]
  __int128 v26; // [rsp+50h] [rbp-148h] BYREF
  void *ptr; // [rsp+60h] [rbp-138h]
  __int64 playerShared; // [rsp+70h] [rbp-128h] BYREF
  __int128 v29; // [rsp+78h] [rbp-120h] BYREF
  __int64 v30; // [rsp+88h] [rbp-110h]
  __int64 v31; // [rsp+90h] [rbp-108h]
  __int128 v32; // [rsp+98h] [rbp-100h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-F0h]
  __int64 v34; // [rsp+B0h] [rbp-E8h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-D0h]
  __int64 v37; // [rsp+D0h] [rbp-C8h]
  __int128 v38; // [rsp+D8h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+E8h] [rbp-B0h]
  __int64 a0; // [rsp+F0h] [rbp-A8h] BYREF
  __int128 v41; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+108h] [rbp-90h]
  boost::shared_ptr<RBX::Player> v43; // [rsp+110h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Player> v44; // [rsp+148h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Player> v45; // [rsp+158h] [rbp-40h] BYREF

  if ( !player->px )
  {
    pi = 0;
LABEL_12:
    ptr = operator new(0x20u);
    v26 = xmmword_3E5070;
    strcpy((char *)ptr, "Instance was not a player");
    boost::function1<void,std::string>::operator()(a4, &v26);
    if ( (v26 & 1) == 0 )
      goto LABEL_15;
    v12 = (char *)ptr;
    goto LABEL_14;
  }
  descriptor = player->px->descriptor;
  pi = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_12;
  px = player->px;
  pi = player->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( !px )
    goto LABEL_12;
  v10 = RBX::DataModel::get(px);
  if ( *((_DWORD *)v10 + 492) == 1 )
  {
    v11 = RBX::ServiceProvider::refByClass<RBX::Players>((RBX::DataModel *)((char *)v10 + 136))->px;
    if ( !v11 )
    {
      strcpy(&v24[33], "d");
      v24[35] = 0;
      *(_DWORD *)&v24[36] = 0;
      strcpy(&v24[16], "\"Players not fou");
      boost::function1<void,std::string>::operator()(a4, (__int128 *)&v24[16]);
      if ( (v24[16] & 1) != 0 )
      {
        v12 = *(char **)&v24[32];
LABEL_14:
        operator delete(v12);
      }
LABEL_15:
      if ( !pi )
        return;
      goto LABEL_16;
    }
    if ( (RBX::Instance *)v11[2].onDemandPtr.px != px )
    {
      v25 = (char *)operator new(0x50u);
      *(_OWORD *)&v24[48] = xmmword_3EA4A0;
      strcpy(v25, "This method cannot be called on the client for a non-local player");
      boost::function1<void,std::string>::operator()(a4, (__int128 *)&v24[48]);
      if ( (v24[48] & 1) == 0 )
        goto LABEL_15;
      v12 = v25;
      goto LABEL_14;
    }
  }
  if ( stru_2A9D5F0.value )
  {
    if ( stru_2A7EFF8.value )
    {
      v43.px = px;
      v43.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      a0 = 0;
      v13 = *a3;
      if ( *a3 )
      {
        a0 = *a3;
        if ( (v13 & 1) != 0 )
        {
          v42 = a3[3];
          v41 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v13 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v41, 0);
        }
      }
      v37 = 0;
      v16 = *a4;
      if ( *a4 )
      {
        v37 = *a4;
        if ( (v16 & 1) != 0 )
        {
          v39 = a4[3];
          v38 = *(_OWORD *)(a4 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v38, 0);
        }
      }
      boost::function3<void,boost::shared_ptr<RBX::Player>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>::operator()(
        &this->getPolicyInfoForPlayerAsyncDelegate,
        (boost::shared_ptr<RBX::Player>)__PAIR128__(&a0, &v43),
        *(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0 *)v24,
        *(boost::function<void (std::string)>_0 *)&v24[32]);
      if ( v37 )
      {
        if ( (v37 & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v38, &v38, 2);
        }
        v37 = 0;
      }
      if ( a0 )
      {
        if ( (a0 & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a0 & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(&v41, &v41, 2);
        }
        a0 = 0;
      }
      v19 = v43.pn.pi_;
      if ( v43.pn.pi_ )
      {
        if ( !_InterlockedSub(&v43.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
          if ( !_InterlockedSub(&v19->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
        }
      }
      goto LABEL_15;
    }
    v45.px = px;
    v45.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    v34 = 0;
    v15 = *a3;
    if ( *a3 )
    {
      v34 = *a3;
      if ( (v15 & 1) != 0 )
      {
        v36 = a3[3];
        v35 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v35, 0);
      }
    }
    v31 = 0;
    v21 = *a4;
    if ( *a4 )
    {
      v31 = *a4;
      if ( (v21 & 1) != 0 )
      {
        v33 = a4[3];
        v32 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v21 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v32, 0);
      }
    }
    RBX::PolicyService::getPolicyInfoForPlayerAsyncImpl(
      this,
      (boost::shared_ptr<RBX::Player>)__PAIR128__(&v34, &v45),
      *(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0 *)v24,
      *(boost::function<void (std::string)>_0 *)&v24[32]);
    if ( v31 )
    {
      if ( (v31 & 1) == 0 )
      {
        v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v31 & 0xFFFFFFFFFFFFFFFELL);
        if ( v22 )
          v22(&v32, &v32, 2);
      }
      v31 = 0;
    }
    if ( v34 )
    {
      if ( (v34 & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v34 & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(&v35, &v35, 2);
      }
      v34 = 0;
    }
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
LABEL_16:
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    v44.px = px;
    v44.pn.pi_ = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    playerShared = 0;
    v14 = *a3;
    if ( *a3 )
    {
      playerShared = *a3;
      if ( (v14 & 1) != 0 )
      {
        v30 = a3[3];
        v29 = *(_OWORD *)(a3 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v29, 0);
      }
    }
    RBX::PolicyService::getPolicyInfoForPlayerAsyncImpl_deprecated(
      this,
      (boost::shared_ptr<RBX::Player>)__PAIR128__(&playerShared, &v44),
      *(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0 *)v24);
    if ( playerShared )
    {
      if ( (playerShared & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(playerShared & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v29, &v29, 2);
      }
      playerShared = 0;
    }
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      goto LABEL_16;
    }
  }
}


// Address: 0x1c92750 | Name: _ZN3RBX13PolicyServiceC2Ev
void __fastcall RBX::PolicyService::PolicyService(RBX::PolicyService *this)
{
  boost::detail::sp_if_not_array<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::type v1; // rax
  boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > v2; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > v4; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2980418;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_29800B0;
  this->defaultPolicyInfo = 0;
  this->playerRemovingSignalConnection.con.weak_slot.p_ = 0;
  this->getPolicyInfoForPlayerAsyncDelegate.functor.obj_ptr = this;
  this->getPolicyInfoForPlayerAsyncDelegate.vtable = (boost::detail::function::vtable_base *)((char *)&off_2980258 + 1);
  this->callbackQueueHandler = 0;
  this->callbackQueueExceededCount = 0;
  v1 = boost::make_shared<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>,int &>(&dword_2867D88);
  v2 = v4;
  v4 = 0;
  pi = this->callbackQueueHandler.pn.pi_;
  this->callbackQueueHandler = v2;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, int *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        &dword_2867D88,
        v1.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v4.pn.pi_ )
  {
    if ( !_InterlockedSub(&v4.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, int *, boost::detail::sp_counted_base *))v4.pn.pi_->_vptr$sp_counted_base
       + 2))(
        v4.pn.pi_,
        &dword_2867D88,
        v1.pn.pi_);
      if ( !_InterlockedSub(&v4.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4.pn.pi_->_vptr$sp_counted_base + 3))(v4.pn.pi_);
    }
  }
  ptr = 0;
  LOBYTE(v4.px) = 26;
  *(boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::element_type **)((char *)&v4.px + 6) = (boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::element_type *)0x6563697672655379LL;
  *(boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::element_type **)((char *)&v4.px + 1) = (boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::element_type *)0x65537963696C6F50LL;
  HIWORD(v4.pn.pi_) = 0;
  (*((void (__fastcall **)(RBX::PolicyService *, boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > *, boost::detail::sp_counted_base *))this->_vptr$EventSource
   + 14))(
    this,
    &v4,
    v1.pn.pi_);
  if ( ((__int64)v4.px & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c929c0 | Name: _ZN3RBX13PolicyService28getOrCreateDefaultPolicyInfoEv
boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **__fastcall RBX::PolicyService::getOrCreateDefaultPolicyInfo(
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **a1,
        RBX::PolicyService *this)
{
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax
  std::vector<RBX::Reflection::Variant> *v7; // rax
  char *v8; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v10; // xmm0
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v15; // [rsp+0h] [rbp-68h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > v16; // [rsp+18h] [rbp-50h] BYREF

  px = this->defaultPolicyInfo.px;
  if ( !px )
  {
    v16.current_ = 0;
    *(_OWORD *)&v16.bucket_count_ = 0x10u;
    v16.mlf_ = 1.0;
    *(_OWORD *)&v16.max_load_ = 0;
    v3 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           &v16,
           &xmmword_2A9D710);
    v3[3] = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v4 = v3[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v4 == &xmmword_29F1F08 )
    {
      *((_BYTE *)v3 + 40) = 1;
    }
    else
    {
      if ( v4 )
      {
        (*(void (__fastcall **)(_QWORD *))(v4 + 16))(v3 + 5);
        v3[4] = 0;
      }
      *((_BYTE *)v3 + 40) = 1;
      v3[4] = &xmmword_29F1F08;
    }
    v5 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
           &v16,
           &xmmword_2A9D730);
    v5[3] = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v6 = v5[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v6 == &xmmword_29F1F08 )
    {
      *((_BYTE *)v5 + 40) = 1;
    }
    else
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD *))(v6 + 16))(v5 + 5);
        v5[4] = 0;
      }
      *((_BYTE *)v5 + 40) = 1;
      v5[4] = &xmmword_29F1F08;
    }
    v7 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
    *(_OWORD *)v7 = 0;
    *((_QWORD *)v7 + 2) = 0;
    boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>::shared_ptr<std::vector<RBX::Reflection::Variant>>(
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)&v15,
      v7);
    v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                   &v16,
                   &xmmword_2A9D750);
    *((_QWORD *)v8 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v8 + 32),
      (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > *)&v15);
    pi = v15.pn.pi_;
    if ( v15.pn.pi_ )
    {
      if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const,boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>&>(
      &v15,
      (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)&v16);
    v10 = v15;
    v15 = 0;
    v11 = this->defaultPolicyInfo.pn.pi_;
    this->defaultPolicyInfo = v10;
    if ( v11 )
    {
      if ( !_InterlockedSub(&v11->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    v12 = v15.pn.pi_;
    if ( v15.pn.pi_ )
    {
      if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v16);
    px = this->defaultPolicyInfo.px;
  }
  *a1 = px;
  v13 = this->defaultPolicyInfo.pn.pi_;
  a1[1] = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  return a1;
}


// Address: 0x1c92d10 | Name: _ZN3RBX13PolicyService10convertKeyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::PolicyService::convertKey(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // r14
  __int32_t v4; // ebp

  std::string::basic_string(a1, a3);
  if ( (*(_BYTE *)a1 & 1) != 0 )
    v3 = *(_BYTE **)(a1 + 16);
  else
    v3 = (_BYTE *)(a1 + 1);
  v4 = (char)*v3;
  if ( (unsigned int)(v4 + 128) <= 0x17F )
    v4 = (*__ctype_tolower_loc())[v4];
  *v3 = v4;
  return a1;
}


// Address: 0x1c92d60 | Name: _ZN3RBX13PolicyService30onReceivePolicyInfo_deprecatedEN5boost10shared_ptrINS_6PlayerEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEbNS1_8functionIFvNS2_IKNS1_9unordered13unordered_mapISB_NS_10Reflection7VariantENS1_4hashISB_EENS5_8equal_toISB_EENS9_INS5_4pairIKSB_SG_EEEEEEEEEEE
unsigned __int64 __fastcall RBX::PolicyService::onReceivePolicyInfo_deprecated(
        RBX::PolicyService *this,
        RBX::Player **a2,
        const std::string *a3,
        char a4,
        boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *a5)
{
  RBX::PolicyService *v6; // r12
  const RBX::Reflection::Type *type; // rbx
  char *data; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v10; // r14
  volatile signed __int32 *v11; // rbp
  _BYTE *v12; // rbx
  int v13; // ebx
  __int32_t v14; // ebp
  char *v15; // rax
  bool v16; // bl
  _QWORD *v17; // r15
  __int64 v18; // rax
  _BYTE *v19; // rbx
  __int32_t v20; // ebp
  char *v21; // rax
  bool v22; // bl
  _QWORD *v23; // rbp
  __int64 v24; // rax
  _BYTE *v25; // rbx
  __int32_t v26; // ebp
  char *v27; // rax
  char *v28; // rbx
  boost::detail::sp_counted_base *v29; // rbx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rdx
  boost::detail::sp_counted_base *v32; // rbx
  RBX::Player *v33; // rdi
  boost::detail::sp_counted_base *v34; // rbx
  boost::detail::sp_counted_base *v35; // rbx
  int v36; // ebp
  unsigned __int64 v37; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v40; // [rsp+0h] [rbp-158h] BYREF
  void *ptr; // [rsp+10h] [rbp-148h]
  volatile signed __int32 *v42; // [rsp+18h] [rbp-140h]
  RBX::PolicyService *v43; // [rsp+20h] [rbp-138h]
  boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *v44; // [rsp+28h] [rbp-130h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > value; // [rsp+30h] [rbp-128h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+40h] [rbp-118h] BYREF
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > rhs; // [rsp+60h] [rbp-F8h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > v48; // [rsp+70h] [rbp-E8h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v49; // [rsp+A0h] [rbp-B8h] BYREF
  RBX::Reflection::Variant result; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned __int64 v51; // [rsp+120h] [rbp-38h]

  v6 = this;
  v51 = __readfsqword(0x28u);
  if ( !a4 )
  {
LABEL_73:
    RBX::PolicyService::getOrCreateDefaultPolicyInfo(&v49.px, v6);
    boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
      a5,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v37, &v49));
    pi = v49.pn.pi_;
    if ( v49.pn.pi_ )
    {
      if ( !_InterlockedSub(&v49.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::StandardOut::printf(MESSAGE_WARNING, "Failed to get policy info. Return default value.");
    return __readfsqword(0x28u);
  }
  v48.current_ = 0;
  *(_OWORD *)&v48.bucket_count_ = 0x10u;
  v48.mlf_ = 1.0;
  *(_OWORD *)&v48.max_load_ = 0;
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  if ( RBX::WebParser::parseJSONObject(a3, &result, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    type = result._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
      RBX::throw_runtime_error("Variant cast failed");
    data = result.value.data;
    if ( !result.value.holder )
      data = 0;
    v10 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)data;
    v11 = (volatile signed __int32 *)*((_QWORD *)data + 1);
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    if ( !v10 )
    {
      v13 = 0;
      if ( !v11 )
        goto LABEL_68;
      goto LABEL_65;
    }
    v44 = a5;
    v43 = this;
    v42 = v11;
    std::string::basic_string(&v40, &xmmword_2A9D710);
    if ( ((__int64)v40.px & 1) != 0 )
      v12 = ptr;
    else
      v12 = (char *)&v40.px + 1;
    v14 = (char)*v12;
    if ( (unsigned int)(v14 + 128) <= 0x17F )
      v14 = (*__ctype_tolower_loc())[v14];
    *v12 = v14;
    v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v10,
                    &v40);
    v16 = RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)(v15 + 24));
    v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v48,
            &xmmword_2A9D710);
    v17[3] = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v18 = v17[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v18 == &xmmword_29F1F08 )
    {
      *((_BYTE *)v17 + 40) = v16;
      if ( ((__int64)v40.px & 1) != 0 )
LABEL_21:
        operator delete(ptr);
    }
    else
    {
      if ( v18 )
      {
        (*(void (__fastcall **)(_QWORD *))(v18 + 16))(v17 + 5);
        v17[4] = 0;
      }
      *((_BYTE *)v17 + 40) = v16;
      v17[4] = &xmmword_29F1F08;
      if ( ((__int64)v40.px & 1) != 0 )
        goto LABEL_21;
    }
    std::string::basic_string(&v40, &xmmword_2A9D730);
    if ( ((__int64)v40.px & 1) != 0 )
      v19 = ptr;
    else
      v19 = (char *)&v40.px + 1;
    v20 = (char)*v19;
    if ( (unsigned int)(v20 + 128) <= 0x17F )
      v20 = (*__ctype_tolower_loc())[v20];
    *v19 = v20;
    v21 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v10,
                    &v40);
    v22 = RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)(v21 + 24));
    v23 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v48,
            &xmmword_2A9D730);
    v23[3] = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v24 = v23[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v24 == &xmmword_29F1F08 )
    {
      *((_BYTE *)v23 + 40) = v22;
    }
    else
    {
      if ( v24 )
      {
        (*(void (__fastcall **)(_QWORD *))(v24 + 16))(v23 + 5);
        v23[4] = 0;
      }
      *((_BYTE *)v23 + 40) = v22;
      v23[4] = &xmmword_29F1F08;
    }
    a5 = v44;
    v6 = v43;
    if ( ((__int64)v40.px & 1) != 0 )
      operator delete(ptr);
    std::string::basic_string(&v40, &xmmword_2A9D750);
    if ( ((__int64)v40.px & 1) != 0 )
      v25 = ptr;
    else
      v25 = (char *)&v40.px + 1;
    v26 = (char)*v25;
    if ( (unsigned int)(v26 + 128) <= 0x17F )
      v26 = (*__ctype_tolower_loc())[v26];
    *v25 = v26;
    v27 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v10,
                    &v40);
    RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
      &rhs.px,
      (const RBX::Reflection::Variant *)(v27 + 24));
    v11 = v42;
    v28 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v48,
                    &xmmword_2A9D750);
    *((_QWORD *)v28 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v28 + 32),
      &rhs);
    v29 = rhs.pn.pi_;
    if ( rhs.pn.pi_ )
    {
      if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
        if ( !_InterlockedSub(&v29->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
      }
    }
    if ( ((__int64)v40.px & 1) != 0 )
      operator delete(ptr);
    boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const,boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>&>(
      &v40,
      (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)&v48);
    a0 = v40;
    if ( v40.pn.pi_ )
      _InterlockedAdd(&v40.pn.pi_->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
      a5,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v30, &a0));
    v32 = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 2))(v32);
        if ( !_InterlockedSub(&v32->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
      }
    }
    v33 = *a2;
    value = v40;
    if ( v40.pn.pi_ )
      _InterlockedAdd(&v40.pn.pi_->use_count_, 1u);
    RBX::Player::setPolicyInfo(
      v33,
      (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v31, &value));
    v34 = value.pn.pi_;
    if ( value.pn.pi_ )
    {
      if ( !_InterlockedSub(&value.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
        if ( !_InterlockedSub(&v34->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
      }
    }
    v35 = v40.pn.pi_;
    if ( v40.pn.pi_ )
    {
      if ( !_InterlockedSub(&v40.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 2))(v35);
        if ( !_InterlockedSub(&v35->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
      }
    }
    v13 = 1;
    if ( !v11 )
    {
LABEL_68:
      v36 = 1;
      if ( v13 )
        goto LABEL_70;
      goto LABEL_69;
    }
LABEL_65:
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    goto LABEL_68;
  }
LABEL_69:
  v36 = 0;
LABEL_70:
  if ( result.value.holder )
    result.value.holder->destruct(result.value.data);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v48);
  if ( !v36 )
    goto LABEL_73;
  return __readfsqword(0x28u);
}


// Address: 0x1c93670 | Name: _ZN3RBX13PolicyService17parseHttpResponseERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::PolicyService::ParseResult *__fastcall RBX::PolicyService::parseHttpResponse(
        RBX::PolicyService::ParseResult *__return_ptr retstr,
        RBX::PolicyService *this,
        const std::string *response)
{
  const RBX::Reflection::Type *type; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **holder; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v6; // r15
  volatile signed __int32 *v7; // r14
  boost::unordered::detail::false_type v8; // dl
  volatile signed __int32 *v9; // rbx
  _BYTE *v10; // rbx
  __int32_t v11; // ebp
  unsigned __int64 v12; // r12
  _BYTE *v13; // rbx
  __int32_t v14; // ebp
  char *v15; // rax
  bool v16; // r15
  _QWORD *v17; // rbp
  __int64 v18; // rax
  _BYTE *v19; // rbx
  __int32_t v20; // ebp
  const RBX::Reflection::Type *v21; // rbx
  const RBX::Reflection::Type *v22; // r13
  _BYTE *v23; // rbx
  __int32_t v24; // ebp
  char *v25; // rax
  bool v26; // r15
  _QWORD *v27; // r14
  __int64 v28; // rax
  _BYTE *v29; // rbx
  __int32_t v30; // ebp
  unsigned __int64 v31; // r14
  const RBX::Reflection::Type *v32; // r15
  _BYTE *v33; // rbx
  __int32_t v34; // ebp
  char *v35; // rax
  char *v36; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::PolicyService::ParseResult *v38; // rbp
  boost::detail::sp_counted_base *v39; // rax
  volatile signed __int32 *v40; // rbx
  volatile signed __int32 *v41; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *x; // [rsp+0h] [rbp-138h] BYREF
  volatile signed __int32 *v44; // [rsp+8h] [rbp-130h]
  void *ptr; // [rsp+10h] [rbp-128h]
  volatile signed __int32 *v46; // [rsp+18h] [rbp-120h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v47; // [rsp+20h] [rbp-118h]
  unsigned __int64 v48; // [rsp+28h] [rbp-110h]
  const RBX::Reflection::Type *v49; // [rsp+30h] [rbp-108h]
  RBX::PolicyService::ParseResult *v50; // [rsp+38h] [rbp-100h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v51; // [rsp+40h] [rbp-F8h] BYREF
  boost::detail::sp_counted_base *v52; // [rsp+48h] [rbp-F0h]
  boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > rhs; // [rsp+50h] [rbp-E8h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > v54; // [rsp+60h] [rbp-D8h] BYREF
  RBX::Reflection::Variant result; // [rsp+90h] [rbp-A8h] BYREF
  unsigned __int64 v56; // [rsp+100h] [rbp-38h]

  v56 = __readfsqword(0x28u);
  result._type = RBX::Reflection::Type::getSingleton<void>();
  result.value.holder = 0;
  RBX::WebParser::parseJSONObject(response, &result, RBX::WebParser::JSONParseCompatibility::Standard);
  type = result._type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  holder = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)result.value.holder;
  if ( result.value.holder )
    holder = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)result.value.data;
  v6 = *holder;
  v7 = (volatile signed __int32 *)holder[1];
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  v54.current_ = 0;
  *(_OWORD *)&v54.bucket_count_ = 0x10u;
  v54.mlf_ = 1.0;
  *(_OWORD *)&v54.max_load_ = 0;
  v46 = v7;
  RBX::PolicyService::getOrCreateDefaultPolicyInfo(
    (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)&x,
    this);
  if ( x != &v54 )
    boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::assign(
      &v54,
      x,
      v8);
  v9 = v44;
  if ( v44 )
  {
    if ( !_InterlockedSub(v44 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  std::string::basic_string(&x, &xmmword_2A9D710);
  if ( ((unsigned __int8)x & 1) != 0 )
    v10 = ptr;
  else
    v10 = (char *)&x + 1;
  v11 = (char)*v10;
  if ( (unsigned int)(v11 + 128) <= 0x17F )
    v11 = (*__ctype_tolower_loc())[v11];
  *v10 = v11;
  v48 = *((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      v6,
                      &x)
        + 3);
  v12 = (unsigned __int64)RBX::Reflection::Type::getSingleton<bool>();
  if ( ((unsigned __int8)x & 1) != 0 )
    operator delete(ptr);
  v47 = v6;
  if ( v12 == v48 )
  {
    std::string::basic_string(&x, &xmmword_2A9D710);
    if ( ((unsigned __int8)x & 1) != 0 )
      v13 = ptr;
    else
      v13 = (char *)&x + 1;
    v14 = (char)*v13;
    if ( (unsigned int)(v14 + 128) <= 0x17F )
      v14 = (*__ctype_tolower_loc())[v14];
    *v13 = v14;
    v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v6,
                    &x);
    v16 = RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)(v15 + 24));
    v17 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&v54,
            &xmmword_2A9D710);
    v17[3] = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v18 = v17[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v18 == &xmmword_29F1F08 )
    {
      *((_BYTE *)v17 + 40) = v16;
    }
    else
    {
      if ( v18 )
      {
        (*(void (__fastcall **)(_QWORD *))(v18 + 16))(v17 + 5);
        v17[4] = 0;
      }
      *((_BYTE *)v17 + 40) = v16;
      v17[4] = &xmmword_29F1F08;
    }
    v6 = v47;
    if ( ((unsigned __int8)x & 1) != 0 )
      operator delete(ptr);
  }
  std::string::basic_string(&x, &xmmword_2A9D730);
  if ( ((unsigned __int8)x & 1) != 0 )
    v19 = ptr;
  else
    v19 = (char *)&x + 1;
  v20 = (char)*v19;
  v50 = retstr;
  if ( (unsigned int)(v20 + 128) <= 0x17F )
    v20 = (*__ctype_tolower_loc())[v20];
  *v19 = v20;
  v21 = (const RBX::Reflection::Type *)*((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                                     v6,
                                                     &x)
                                       + 3);
  v22 = RBX::Reflection::Type::getSingleton<bool>();
  if ( ((unsigned __int8)x & 1) != 0 )
    operator delete(ptr);
  v49 = v21;
  if ( v22 == v21 )
  {
    std::string::basic_string(&x, &xmmword_2A9D730);
    if ( ((unsigned __int8)x & 1) != 0 )
      v23 = ptr;
    else
      v23 = (char *)&x + 1;
    v24 = (char)*v23;
    if ( (unsigned int)(v24 + 128) <= 0x17F )
      v24 = (*__ctype_tolower_loc())[v24];
    *v23 = v24;
    v25 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v6,
                    &x);
    v26 = RBX::Reflection::Variant::get<bool>((const RBX::Reflection::Variant *)(v25 + 24));
    v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&v54,
            &xmmword_2A9D730);
    v27[3] = RBX::Reflection::Type::getSingleton<bool>();
    if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
    {
      *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                       (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
      qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
      __cxa_guard_release(&byte_29F1F20);
    }
    v28 = v27[4];
    if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v28 == &xmmword_29F1F08 )
    {
      *((_BYTE *)v27 + 40) = v26;
    }
    else
    {
      if ( v28 )
      {
        (*(void (__fastcall **)(_QWORD *))(v28 + 16))(v27 + 5);
        v27[4] = 0;
      }
      *((_BYTE *)v27 + 40) = v26;
      v27[4] = &xmmword_29F1F08;
    }
    v6 = v47;
    if ( ((unsigned __int8)x & 1) != 0 )
      operator delete(ptr);
  }
  std::string::basic_string(&x, &xmmword_2A9D750);
  if ( ((unsigned __int8)x & 1) != 0 )
    v29 = ptr;
  else
    v29 = (char *)&x + 1;
  v30 = (char)*v29;
  if ( (unsigned int)(v30 + 128) <= 0x17F )
    v30 = (*__ctype_tolower_loc())[v30];
  *v29 = v30;
  v31 = *((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                      v6,
                      &x)
        + 3);
  v32 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
  if ( ((unsigned __int8)x & 1) != 0 )
    operator delete(ptr);
  if ( v32 == (const RBX::Reflection::Type *)v31 )
  {
    std::string::basic_string(&x, &xmmword_2A9D750);
    if ( ((unsigned __int8)x & 1) != 0 )
      v33 = ptr;
    else
      v33 = (char *)&x + 1;
    v34 = (char)*v33;
    if ( (unsigned int)(v34 + 128) <= 0x17F )
      v34 = (*__ctype_tolower_loc())[v34];
    *v33 = v34;
    v35 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v47,
                    &x);
    RBX::Reflection::Variant::get<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>(
      &rhs.px,
      (const RBX::Reflection::Variant *)(v35 + 24));
    v36 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)&v54,
                    &xmmword_2A9D750);
    *((_QWORD *)v36 + 3) = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    rbx::placement_any<RBX::Reflection::Variant::Storage>::operator=<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>,(boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>*)0>(
      (rbx::placement_any<RBX::Reflection::Variant::Storage> *)(v36 + 32),
      &rhs);
    pi = rhs.pn.pi_;
    if ( rhs.pn.pi_ )
    {
      if ( !_InterlockedSub(&rhs.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( ((unsigned __int8)x & 1) != 0 )
      operator delete(ptr);
  }
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const,boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>&>(
    &v51,
    (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)&v54);
  v38 = v50;
  v50->allSuccess = (v31 ^ (unsigned __int64)v32 | (unsigned __int64)v49 ^ (unsigned __int64)v22 | v48 ^ v12) == 0;
  v38->result.px = v51;
  v39 = v52;
  v38->result.pn.pi_ = v52;
  if ( v39 )
  {
    _InterlockedAdd(&v39->use_count_, 1u);
    v40 = (volatile signed __int32 *)v52;
    if ( v52 )
    {
      if ( !_InterlockedSub(&v52->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
        if ( !_InterlockedSub(v40 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
      }
    }
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&v54);
  v41 = v46;
  if ( v46 )
  {
    if ( !_InterlockedSub(v46 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
      if ( !_InterlockedSub(v41 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  if ( result.value.holder )
    result.value.holder->destruct(result.value.data);
  return v38;
}


// Address: 0x1c93e50 | Name: _ZN3RBX13PolicyService37reportPlayerHasEmptyApiParameterValueEv
void __fastcall RBX::PolicyService::reportPlayerHasEmptyApiParameterValue(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x30u);
  v1 = xmmword_3EA040;
  strcpy((char *)ptr, "PolicyService_PlayerHasEmptyApiParameterValue");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c93ee0 | Name: _ZN3RBX13PolicyService17reportWrongFormatEv
void __fastcall RBX::PolicyService::reportWrongFormat(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x30u);
  v1 = xmmword_3E6AA0;
  strcpy((char *)ptr, "PolicyService_ParsingError_WrongFormat");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c93f70 | Name: _ZN3RBX13PolicyService17reportInvalidJsonEv
void __fastcall RBX::PolicyService::reportInvalidJson(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x30u);
  v1 = xmmword_3E6AA0;
  strcpy((char *)ptr, "PolicyService_ParsingError_InvalidJson");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c94000 | Name: _ZN3RBX13PolicyService24reportEmptyCallbackQueueEv
void __fastcall RBX::PolicyService::reportEmptyCallbackQueue(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x30u);
  v1 = xmmword_3EA4C0;
  strcpy((char *)ptr, "PolicyService_PlayerNotHavingQueuedCallback");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c94090 | Name: _ZN3RBX13PolicyService17reportHttpFailureEv
void __fastcall RBX::PolicyService::reportHttpFailure(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x30u);
  v1 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)ptr, "PolicyService_HttpRequestFailure");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c94110 | Name: _ZN3RBX13PolicyService17reportHttpFailureERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::PolicyService::reportHttpFailure(RBX::PolicyService *this, const std::string *msg)
{
  unsigned __int64 v2; // rax
  void *v3[4]; // [rsp+0h] [rbp-88h] BYREF
  __int128 v4; // [rsp+20h] [rbp-68h] BYREF
  void *ptr; // [rsp+30h] [rbp-58h]

  ptr = operator new(0x30u);
  v4 = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy((char *)ptr, "PolicyService_HttpRequestFailure");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v4, 1, 0);
  if ( (v4 & 1) != 0 )
    operator delete(ptr);
  v2 = *(unsigned __int8 *)msg;
  if ( (v2 & 1) != 0 )
  {
    if ( !*((_QWORD *)msg + 1) )
      return;
  }
  else if ( !(v2 >> 1) )
  {
    return;
  }
  RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)&v4, -1);
  RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)&v4, "HttpError", msg);
  strcpy((char *)&v3[2] + 1, "lure");
  HIWORD(v3[2]) = 0;
  strcpy((char *)v3, "(PolicyServiceFa");
  RBX::Analytics::InfluxDb::Points::report(
    (RBX::Analytics::InfluxDb::Points *)&v4,
    (const std::string *)v3,
    dword_2867DE0,
    0);
  if ( ((__int64)v3[0] & 1) != 0 )
    operator delete(v3[2]);
  RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)&v4);
}


// Address: 0x1c94270 | Name: _ZN3RBX13PolicyService48reportParseOriginIpAddressFromGameSessionIdErrorEv
void __fastcall RBX::PolicyService::reportParseOriginIpAddressFromGameSessionIdError(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x40u);
  v1 = xmmword_3E71F0;
  strcpy((char *)ptr, "PolicyService_ParseOriginIpAddressFromGameSessionIdError");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c94310 | Name: _ZN3RBX13PolicyService30reportHttpRequestForPolicyInfoEv
void __fastcall RBX::PolicyService::reportHttpRequestForPolicyInfo(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (int)(RBX::globalRand() % 0x2710) < dword_2867DB0 )
  {
    ptr = operator new(0x30u);
    v1 = xmmword_3E71C0;
    strcpy((char *)ptr, "PolicyService_HttpRequestPolicyInfo");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
    if ( (v1 & 1) != 0 )
      operator delete(ptr);
  }
}


// Address: 0x1c943c0 | Name: _ZN3RBX13PolicyService49reportSetGetPolicyInfoForPlayerAsyncDelegateErrorEv
void __fastcall RBX::PolicyService::reportSetGetPolicyInfoForPlayerAsyncDelegateError(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x50u);
  v1 = xmmword_3E9560;
  strcpy((char *)ptr, "PolicyService_SetGetPolicyInfoForPlayerAsyncDelegateError_NotInStudioPlayMode");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, 1, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c94460 | Name: _ZN3RBX13PolicyService19onReceivePolicyInfoEN5boost10shared_ptrINS_6PlayerEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEbi
void __fastcall RBX::PolicyService::onReceivePolicyInfo(
        RBX::PolicyService *this,
        __int64 a2,
        const std::string *a3,
        int a4,
        int a5)
{
  unsigned __int64 v7; // rdx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // r12
  boost::detail::sp_counted_base *pi; // r14
  RBX::Player *v10; // rdi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  boost::detail::sp_counted_base *v13; // r15
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *v14; // rdi
  boost::detail::sp_counted_base *v15; // rax
  volatile signed __int32 *v16; // rbx
  boost::detail::sp_counted_base *v17; // rbx
  volatile signed __int32 *v18; // rax
  volatile signed __int32 *v19; // rbx
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *v20; // r15
  volatile signed __int32 *v21; // rax
  volatile signed __int32 *v22; // rbx
  boost::detail::sp_counted_base *v23; // rax
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r8
  volatile signed __int32 *v26; // rbx
  boost::detail::sp_counted_base *v27; // rbx
  boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::element_type *v28; // r15
  volatile signed __int32 *v29; // rax
  volatile signed __int32 *v30; // rbx
  RBX::Player *v31; // rdi
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r8
  boost::detail::sp_counted_base *v34; // r15
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *v35; // r15
  boost::detail::sp_counted_base *v36; // rax
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // r8
  volatile signed __int32 *v39; // rbx
  boost::detail::sp_counted_base *v40; // rbx
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *v41; // rdi
  boost::detail::sp_counted_base *v42; // rax
  volatile signed __int32 *v43; // rbx
  boost::detail::sp_counted_base *v44; // rbx
  __int128 v45; // [rsp+0h] [rbp-148h] BYREF
  void *v46; // [rsp+10h] [rbp-138h]
  __int128 v47; // [rsp+20h] [rbp-128h] BYREF
  void *ptr; // [rsp+30h] [rbp-118h]
  boost::shared_ptr<RBX::Player> v49; // [rsp+38h] [rbp-110h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v50; // [rsp+48h] [rbp-100h] BYREF
  volatile signed __int32 *v51; // [rsp+50h] [rbp-F8h]
  boost::shared_ptr<RBX::Player> v52; // [rsp+58h] [rbp-F0h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > result; // [rsp+68h] [rbp-E0h] BYREF
  RBX::Player *v54; // [rsp+78h] [rbp-D0h] BYREF
  volatile signed __int32 *v55; // [rsp+80h] [rbp-C8h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *player; // [rsp+88h] [rbp-C0h] BYREF
  volatile signed __int32 *v57; // [rsp+90h] [rbp-B8h]
  boost::shared_ptr<RBX::Player> v58; // [rsp+98h] [rbp-B0h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > value; // [rsp+A8h] [rbp-A0h] BYREF
  boost::shared_ptr<RBX::Player> v60; // [rsp+B8h] [rbp-90h] BYREF
  RBX::Player *v61; // [rsp+C8h] [rbp-80h] BYREF
  volatile signed __int32 *v62; // [rsp+D0h] [rbp-78h]
  RBX::Player *v63; // [rsp+D8h] [rbp-70h] BYREF
  volatile signed __int32 *v64; // [rsp+E0h] [rbp-68h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v65; // [rsp+E8h] [rbp-60h] BYREF
  volatile signed __int32 *v66; // [rsp+F0h] [rbp-58h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v67; // [rsp+F8h] [rbp-50h] BYREF
  volatile signed __int32 *v68; // [rsp+100h] [rbp-48h]
  RBX::PolicyService::ParseResult v69; // [rsp+108h] [rbp-40h] BYREF

  if ( a4 )
  {
    RBX::PolicyService::parseHttpResponse(&v69, this, a3);
    px = v69.result.px;
    pi = v69.result.pn.pi_;
    if ( !stru_2A9D620.value )
    {
      if ( v69.result.px )
      {
        if ( v69.allSuccess )
        {
          v31 = *(RBX::Player **)a2;
          result = v69.result;
          if ( v69.result.pn.pi_ )
            _InterlockedAdd(&v69.result.pn.pi_->use_count_, 1u);
          RBX::Player::setPolicyInfo(
            v31,
            (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v7, &result));
          v34 = result.pn.pi_;
          if ( result.pn.pi_ )
          {
            if ( !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
              if ( !_InterlockedSub(&v34->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
            }
          }
        }
        else
        {
          (*((void (__fastcall **)(RBX::PolicyService *))this->_vptr$EventSource + 40))(this);
        }
        v41 = this->callbackQueueHandler.px;
        v52.px = *(boost::shared_ptr<RBX::Player>::element_type **)a2;
        v42 = *(boost::detail::sp_counted_base **)(a2 + 8);
        v52.pn.pi_ = v42;
        if ( v42 )
          _InterlockedAdd(&v42->use_count_, 1u);
        v50 = px;
        v51 = (volatile signed __int32 *)pi;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueue(
          v41,
          (boost::shared_ptr<RBX::Player>)__PAIR128__(&v50, &v52),
          (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v33, v32));
        v43 = v51;
        if ( v51 )
        {
          if ( !_InterlockedSub(v51 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 16LL))(v43);
            if ( !_InterlockedSub(v43 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 24LL))(v43);
          }
        }
        v44 = v52.pn.pi_;
        if ( v52.pn.pi_ )
        {
          if ( !_InterlockedSub(&v52.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
            if ( !_InterlockedSub(&v44->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
          }
        }
      }
      else
      {
        v35 = this->callbackQueueHandler.px;
        v49.px = *(boost::shared_ptr<RBX::Player>::element_type **)a2;
        v36 = *(boost::detail::sp_counted_base **)(a2 + 8);
        v49.pn.pi_ = v36;
        if ( v36 )
          _InterlockedAdd(&v36->use_count_, 1u);
        RBX::PolicyService::getOrCreateDefaultPolicyInfo(&v65, this);
        RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueue(
          v35,
          (boost::shared_ptr<RBX::Player>)__PAIR128__(&v65, &v49),
          (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v38, v37));
        v39 = v66;
        if ( v66 )
        {
          if ( !_InterlockedSub(v66 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
            if ( !_InterlockedSub(v39 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
          }
        }
        v40 = v49.pn.pi_;
        if ( v49.pn.pi_ )
        {
          if ( !_InterlockedSub(&v49.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 2))(v40);
            if ( !_InterlockedSub(&v40->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v40->_vptr$sp_counted_base + 3))(v40);
          }
        }
      }
      goto LABEL_94;
    }
    if ( v69.result.px )
    {
      if ( v69.allSuccess )
      {
        v10 = *(RBX::Player **)a2;
        value = v69.result;
        if ( v69.result.pn.pi_ )
          _InterlockedAdd(&v69.result.pn.pi_->use_count_, 1u);
        RBX::Player::setPolicyInfo(
          v10,
          (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v7, &value));
        v13 = value.pn.pi_;
        if ( value.pn.pi_ )
        {
          if ( !_InterlockedSub(&value.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
            if ( !_InterlockedSub(&v13->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
          }
        }
        v14 = this->callbackQueueHandler.px;
        v58.px = *(boost::shared_ptr<RBX::Player>::element_type **)a2;
        v15 = *(boost::detail::sp_counted_base **)(a2 + 8);
        v58.pn.pi_ = v15;
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        player = px;
        v57 = (volatile signed __int32 *)pi;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueue(
          v14,
          (boost::shared_ptr<RBX::Player>)__PAIR128__(&player, &v58),
          (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v12, v11));
        v16 = v57;
        if ( v57 )
        {
          if ( !_InterlockedSub(v57 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
            if ( !_InterlockedSub(v16 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
          }
        }
        v17 = v58.pn.pi_;
        if ( v58.pn.pi_ )
        {
          if ( !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
            if ( !_InterlockedSub(&v17->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
          }
        }
LABEL_94:
        if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
      (*((void (__fastcall **)(RBX::PolicyService *))this->_vptr$EventSource + 40))(this);
    }
    v28 = this->callbackQueueHandler.px;
    v54 = *(RBX::Player **)a2;
    v29 = *(volatile signed __int32 **)(a2 + 8);
    v55 = v29;
    if ( v29 )
      _InterlockedAdd(v29 + 2, 1u);
    v46 = operator new(0x20u);
    v45 = xmmword_3E5070;
    strcpy((char *)v46, "Failed to parse response.");
    RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueueWithError(
      v28,
      &v54,
      &v45);
    if ( (v45 & 1) != 0 )
      operator delete(v46);
    v30 = v55;
    if ( v55 )
    {
      if ( !_InterlockedSub(v55 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
    goto LABEL_94;
  }
  if ( a5 > 0 && stru_2A9D650.value )
  {
    v63 = *(RBX::Player **)a2;
    v18 = *(volatile signed __int32 **)(a2 + 8);
    v64 = v18;
    if ( v18 )
      _InterlockedAdd(v18 + 2, 1u);
    (*((void (__fastcall **)(RBX::PolicyService *, RBX::Player **, _QWORD))this->_vptr$EventSource + 48))(
      this,
      &v63,
      (unsigned int)(a5 - 1));
    v19 = v64;
    if ( v64 )
    {
      if ( !_InterlockedSub(v64 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
  }
  else
  {
    v20 = this->callbackQueueHandler.px;
    if ( stru_2A9D620.value )
    {
      v61 = *(RBX::Player **)a2;
      v21 = *(volatile signed __int32 **)(a2 + 8);
      v62 = v21;
      if ( v21 )
        _InterlockedAdd(v21 + 2, 1u);
      ptr = operator new(0x30u);
      v47 = xmmword_3E8C90;
      strcpy((char *)ptr, "Http request failed to get policy info ");
      RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueueWithError(
        v20,
        &v61,
        &v47);
      if ( (v47 & 1) != 0 )
        operator delete(ptr);
      v22 = v62;
      if ( v62 )
      {
        if ( !_InterlockedSub(v62 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
          if ( !_InterlockedSub(v22 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
        }
      }
    }
    else
    {
      v60.px = *(boost::shared_ptr<RBX::Player>::element_type **)a2;
      v23 = *(boost::detail::sp_counted_base **)(a2 + 8);
      v60.pn.pi_ = v23;
      if ( v23 )
        _InterlockedAdd(&v23->use_count_, 1u);
      RBX::PolicyService::getOrCreateDefaultPolicyInfo(&v67, this);
      RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueue(
        v20,
        (boost::shared_ptr<RBX::Player>)__PAIR128__(&v67, &v60),
        (const boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v25, v24));
      v26 = v68;
      if ( v68 )
      {
        if ( !_InterlockedSub(v68 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
          if ( !_InterlockedSub(v26 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
        }
      }
      v27 = v60.pn.pi_;
      if ( v60.pn.pi_ )
      {
        if ( !_InterlockedSub(&v60.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 2))(v27);
          if ( !_InterlockedSub(&v27->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
        }
      }
    }
    if ( stru_2A9D638.value )
    {
      if ( stru_2A9D668.value )
        (*((void (__fastcall **)(RBX::PolicyService *, const std::string *))this->_vptr$EventSource + 44))(this, a3);
      else
        (*((void (__fastcall **)(RBX::PolicyService *))this->_vptr$EventSource + 43))(this);
    }
  }
}


// Address: 0x1c95010 | Name: _ZN3RBX13PolicyService42getPolicyInfoForPlayerAsyncImpl_deprecatedEN5boost10shared_ptrINS_6PlayerEEENS1_8functionIFvNS2_IKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SG_EEEEEEEEEEE
void __fastcall RBX::PolicyService::getPolicyInfoForPlayerAsyncImpl_deprecated(
        RBX::PolicyService *this,
        boost::shared_ptr<RBX::Player> playerShared)
{
  boost::detail::sp_counted_base *pi; // r12
  RBX::PolicyService *v3; // r13
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v4; // rax
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbp
  RBX::DataModel *v7; // rax
  RBX::DataModel *v8; // r14
  RBX::Instance *parent; // rax
  RBX::PolicyService *v10; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rbp
  const RakNet::SystemAddress *RemoteAddress; // rax
  int v15; // edx
  void *v16; // rcx
  size_t v17; // r8
  const void *v18; // r9
  int v19; // edx
  void *v20; // rcx
  size_t v21; // r8
  const void *v22; // r9
  volatile signed __int32 *v23; // rax
  int (**v24)(void); // rax
  RBX::PolicyService *v25; // rcx
  _QWORD *v26; // rbx
  volatile signed __int32 *v27; // rax
  unsigned __int64 v28; // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v32; // rbx
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v34; // rbx
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v36; // rbx
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v38; // rbx
  volatile signed __int32 *v39; // rax
  int (**v40)(void); // rax
  _QWORD *v41; // rbx
  volatile signed __int32 *v42; // rax
  unsigned __int64 v43; // rax
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v45; // rbx
  void (__fastcall *v46)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v47; // rbx
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v49; // rbx
  void (__fastcall *v50)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v51; // rbx
  void (__fastcall *v52)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v53; // rbx
  void (__fastcall *v54)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v55)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v56; // rbx
  void (__fastcall *v57)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v58)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v59; // rbx
  __int128 v60; // [rsp+0h] [rbp-248h] BYREF
  void *v61; // [rsp+10h] [rbp-238h]
  unsigned __int64 v62; // [rsp+18h] [rbp-230h]
  __int128 v63; // [rsp+20h] [rbp-228h] BYREF
  void *v64; // [rsp+30h] [rbp-218h]
  char v65; // [rsp+38h] [rbp-210h]
  RBX::PolicyService *v66; // [rsp+40h] [rbp-208h] BYREF
  void *v67; // [rsp+48h] [rbp-200h]
  void *v68; // [rsp+50h] [rbp-1F8h]
  unsigned __int64 v69; // [rsp+58h] [rbp-1F0h]
  __int128 v70; // [rsp+60h] [rbp-1E8h] BYREF
  void *v71; // [rsp+70h] [rbp-1D8h]
  RBX::PolicyService *v72; // [rsp+78h] [rbp-1D0h] BYREF
  void *v73; // [rsp+80h] [rbp-1C8h]
  void *ptr; // [rsp+88h] [rbp-1C0h]
  unsigned __int64 v75; // [rsp+90h] [rbp-1B8h]
  __int128 v76; // [rsp+98h] [rbp-1B0h] BYREF
  void *v77; // [rsp+A8h] [rbp-1A0h]
  RBX::PolicyService *v78; // [rsp+B0h] [rbp-198h]
  void *v79; // [rsp+B8h] [rbp-190h]
  volatile signed __int32 *v80; // [rsp+C0h] [rbp-188h]
  unsigned __int64 v81; // [rsp+C8h] [rbp-180h]
  __int128 v82; // [rsp+D0h] [rbp-178h] BYREF
  void *v83; // [rsp+E0h] [rbp-168h]
  RBX::PolicyService *v84; // [rsp+E8h] [rbp-160h]
  void *v85; // [rsp+F0h] [rbp-158h]
  volatile signed __int32 *v86; // [rsp+F8h] [rbp-150h]
  unsigned __int64 v87; // [rsp+100h] [rbp-148h]
  __int128 v88; // [rsp+108h] [rbp-140h] BYREF
  void *v89; // [rsp+118h] [rbp-130h]
  RBX::PolicyService *v90; // [rsp+120h] [rbp-128h]
  void *v91; // [rsp+128h] [rbp-120h]
  volatile signed __int32 *v92; // [rsp+130h] [rbp-118h]
  unsigned __int64 v93; // [rsp+138h] [rbp-110h]
  __int128 v94; // [rsp+140h] [rbp-108h] BYREF
  void *v95; // [rsp+150h] [rbp-F8h]
  RBX::PolicyService *v96; // [rsp+158h] [rbp-F0h]
  void *v97; // [rsp+160h] [rbp-E8h]
  volatile signed __int32 *v98; // [rsp+168h] [rbp-E0h]
  unsigned __int64 v99; // [rsp+170h] [rbp-D8h]
  __int128 v100; // [rsp+178h] [rbp-D0h] BYREF
  void *v101; // [rsp+188h] [rbp-C0h]
  __int128 v102; // [rsp+190h] [rbp-B8h] BYREF
  void *v103; // [rsp+1A0h] [rbp-A8h]
  unsigned __int64 v104; // [rsp+1B0h] [rbp-98h] BYREF
  _QWORD v105[3]; // [rsp+1B8h] [rbp-90h] BYREF
  unsigned __int64 v106; // [rsp+1D0h] [rbp-78h] BYREF
  _QWORD v107[3]; // [rsp+1D8h] [rbp-70h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+1F0h] [rbp-58h] BYREF
  _BYTE v109[16]; // [rsp+200h] [rbp-48h] BYREF
  void *v110; // [rsp+210h] [rbp-38h]

  pi = playerShared.pn.pi_;
  v3 = this;
  v4 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)(*(_QWORD *)playerShared.px + 1464LL);
  v5 = *(boost::detail::sp_counted_base **)(*(_QWORD *)playerShared.px + 1472LL);
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
  if ( v4 )
  {
    a0.px = v4;
    a0.pn.pi_ = v5;
    if ( v5 )
      _InterlockedAdd(&v5->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
      (const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)playerShared.pn.pi_,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)playerShared.pn.pi_, &a0));
    v6 = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    if ( v5 && !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
    return;
  }
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v7 = RBX::DataModel::get(*(RBX::Instance **)playerShared.px);
  if ( !this )
    goto LABEL_252;
  v8 = v7;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v10 = (RBX::PolicyService *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v10 = this;
  }
  descriptor = v10->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v10)->px) == 0 )
  {
LABEL_252:
    RBX::throw_runtime_error("API service not found");
  }
  v102 = 0;
  v103 = 0;
  if ( *((_DWORD *)v8 + 492) != 2 || stru_2A34AD8.value )
  {
    ApiPolicyUrlConstruction::constructGetPlayerPolicyUrlClient((ApiPolicyUrlConstruction *)&v60);
    std::string::operator=((soap *)&v102, (int)&v60, v15, v16, v17, v18);
  }
  else
  {
    RBX::Player::getUserID(*(const RBX::Player **)playerShared.px);
    RemoteAddress = RBX::Player::getRemoteAddress(*(const RBX::Player **)playerShared.px);
    RBX::Network::RakNetAddressToString((RBX::Network *)&v60, RemoteAddress, 0, 0);
    std::string::basic_string(&v66, *(_QWORD *)playerShared.px + 1440LL);
    if ( (v60 & 1) != 0 )
    {
      if ( !*((_QWORD *)&v60 + 1) )
LABEL_34:
        RBX::throw_runtime_error("Empty parameter value");
    }
    else if ( !((unsigned __int64)(unsigned __int8)v60 >> 1) )
    {
      goto LABEL_34;
    }
    if ( ((unsigned __int8)v66 & 1) != 0 )
    {
      if ( !v67 )
        goto LABEL_34;
    }
    else if ( !((unsigned __int64)(unsigned __int8)v66 >> 1) )
    {
      goto LABEL_34;
    }
    ApiPolicyUrlConstruction::constructGetPlayerPolicyUrlRCC(
      (RBX::Url *)&v72,
      v60,
      *((void **)&v60 + 1),
      (int)v61,
      v62,
      v63,
      *((void **)&v63 + 1),
      (int)v64,
      v65,
      (int)v66,
      v67,
      (char)v68,
      v69,
      (void *)v70,
      SBYTE8(v70),
      (int)v71,
      v72,
      (char)v73,
      (int)ptr,
      (void *)v75,
      v76,
      SDWORD2(v76),
      v77,
      (char)v78,
      (int)v79,
      (void *)v80,
      v81,
      v82,
      *((void **)&v82 + 1),
      (char)v83,
      (int)v84,
      v85,
      (char)v86,
      v87,
      (void *)v88,
      SBYTE8(v88),
      (int)v89,
      v90);
    std::string::operator=((soap *)&v102, (int)&v72, v19, v20, v21, v22);
    if ( ((unsigned __int8)v72 & 1) != 0 )
      operator delete(ptr);
    if ( ((unsigned __int8)v66 & 1) != 0 )
      operator delete(v68);
  }
  if ( (v60 & 1) != 0 )
    operator delete(v61);
  std::string::basic_string(v109, &v102);
  v96 = this;
  v97 = *(void **)playerShared.px;
  v23 = (volatile signed __int32 *)*((_QWORD *)playerShared.px + 1);
  v98 = v23;
  if ( v23 )
    _InterlockedAdd(v23 + 2, 1u);
  v99 = 0;
  v24 = pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v99 = (unsigned __int64)pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v24 & 1) == 0 )
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v24
                                                                                        & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v100,
        0);
      v25 = v96;
      goto LABEL_49;
    }
    v101 = *(void **)&pi[1].use_count_;
    v100 = *(_OWORD *)&pi->use_count_;
  }
  v25 = this;
LABEL_49:
  v78 = v25;
  v79 = v97;
  v80 = v98;
  if ( v98 )
    _InterlockedAdd(v98 + 2, 1u);
  v81 = 0;
  if ( v99 )
  {
    v81 = v99;
    if ( (v99 & 1) != 0 )
    {
      v83 = v101;
      v82 = v100;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v99 & 0xFFFFFFFFFFFFFFFELL))(&v100, &v82, 0);
      v25 = v78;
    }
  }
  v106 = 0;
  v84 = v25;
  v85 = v79;
  v86 = v80;
  if ( v80 )
    _InterlockedAdd(v80 + 2, 1u);
  v87 = 0;
  if ( v81 )
  {
    v87 = v81;
    if ( (v81 & 1) != 0 )
    {
      v89 = v83;
      v88 = v82;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(&v82, &v88, 0);
      v25 = v84;
    }
  }
  v72 = v25;
  v73 = v85;
  ptr = (void *)v86;
  if ( v86 )
    _InterlockedAdd(v86 + 2, 1u);
  v75 = 0;
  if ( v87 )
  {
    v75 = v87;
    if ( (v87 & 1) != 0 )
    {
      v77 = v89;
      v76 = v88;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(&v88, &v76, 0);
      v25 = v72;
    }
  }
  v66 = v25;
  v67 = v73;
  v68 = ptr;
  if ( ptr )
    _InterlockedAdd((volatile signed __int32 *)ptr + 2, 1u);
  v69 = 0;
  if ( v75 )
  {
    v69 = v75;
    if ( (v75 & 1) != 0 )
    {
      v71 = v77;
      v70 = v76;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL))(&v76, &v70, 0);
      v25 = v66;
    }
  }
  *(_QWORD *)&v60 = v25;
  *((_QWORD *)&v60 + 1) = v67;
  v61 = v68;
  if ( v68 )
    _InterlockedAdd((volatile signed __int32 *)v68 + 2, 1u);
  v62 = 0;
  if ( v69 )
  {
    v62 = v69;
    if ( (v69 & 1) != 0 )
    {
      v64 = v71;
      v63 = v70;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v63, 0);
    }
  }
  v26 = operator new(0x38u);
  *(_OWORD *)v26 = v60;
  v27 = (volatile signed __int32 *)v61;
  v26[2] = v61;
  if ( v27 )
    _InterlockedAdd(v27 + 2, 1u);
  v26[3] = 0;
  v28 = v62;
  if ( v62 )
  {
    v26[3] = v62;
    if ( (v28 & 1) != 0 )
    {
      v26[6] = v64;
      *((_OWORD *)v26 + 2) = v63;
      v107[0] = v26;
LABEL_90:
      v62 = 0;
      goto LABEL_91;
    }
    (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v28 & 0xFFFFFFFFFFFFFFFELL))(&v63, v26 + 4, 0);
    v107[0] = v26;
    if ( v62 )
    {
      if ( (v62 & 1) == 0 )
      {
        v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
        if ( v29 )
          v29(&v63, &v63, 2);
      }
      goto LABEL_90;
    }
  }
  else
  {
    v107[0] = v26;
  }
LABEL_91:
  v30 = (volatile signed __int32 *)v61;
  if ( v61 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v61 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  if ( v69 )
  {
    if ( (v69 & 1) == 0 )
    {
      v31 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
      if ( v31 )
        v31(&v70, &v70, 2);
    }
    v69 = 0;
  }
  v32 = (volatile signed __int32 *)v68;
  if ( v68 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v68 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v76, &v76, 2);
    }
    v75 = 0;
  }
  v34 = (volatile signed __int32 *)ptr;
  if ( ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v106 = (unsigned __int64)off_2980278;
  if ( v87 )
  {
    if ( (v87 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v88, &v88, 2);
    }
    v87 = 0;
  }
  v36 = v86;
  if ( v86 )
  {
    if ( !_InterlockedSub(v86 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  if ( v81 )
  {
    if ( (v81 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(&v82, &v82, 2);
    }
    v81 = 0;
  }
  v38 = v80;
  if ( v80 )
  {
    if ( !_InterlockedSub(v80 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
      if ( !_InterlockedSub(v38 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
    }
  }
  v90 = this;
  v91 = *(void **)playerShared.px;
  v39 = (volatile signed __int32 *)*((_QWORD *)playerShared.px + 1);
  v92 = v39;
  if ( v39 )
    _InterlockedAdd(v39 + 2, 1u);
  v93 = 0;
  v40 = pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v93 = (unsigned __int64)pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v40 & 1) != 0 )
    {
      v95 = *(void **)&pi[1].use_count_;
      v94 = *(_OWORD *)&pi->use_count_;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v40
                                                                                        & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v94,
        0);
      v3 = v90;
    }
  }
  v78 = v3;
  v79 = v91;
  v80 = v92;
  if ( v92 )
    _InterlockedAdd(v92 + 2, 1u);
  v81 = 0;
  if ( v93 )
  {
    v81 = v93;
    if ( (v93 & 1) != 0 )
    {
      v83 = v95;
      v82 = v94;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v93 & 0xFFFFFFFFFFFFFFFELL))(&v94, &v82, 0);
      v3 = v78;
    }
  }
  v104 = 0;
  v84 = v3;
  v85 = v79;
  v86 = v80;
  if ( v80 )
    _InterlockedAdd(v80 + 2, 1u);
  v87 = 0;
  if ( v81 )
  {
    v87 = v81;
    if ( (v81 & 1) != 0 )
    {
      v89 = v83;
      v88 = v82;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v81 & 0xFFFFFFFFFFFFFFFELL))(&v82, &v88, 0);
      v3 = v84;
    }
  }
  v72 = v3;
  v73 = v85;
  ptr = (void *)v86;
  if ( v86 )
    _InterlockedAdd(v86 + 2, 1u);
  v75 = 0;
  if ( v87 )
  {
    v75 = v87;
    if ( (v87 & 1) != 0 )
    {
      v77 = v89;
      v76 = v88;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v87 & 0xFFFFFFFFFFFFFFFELL))(&v88, &v76, 0);
      v3 = v72;
    }
  }
  v66 = v3;
  v67 = v73;
  v68 = ptr;
  if ( ptr )
    _InterlockedAdd((volatile signed __int32 *)ptr + 2, 1u);
  v69 = 0;
  if ( v75 )
  {
    v69 = v75;
    if ( (v75 & 1) != 0 )
    {
      v71 = v77;
      v70 = v76;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL))(&v76, &v70, 0);
      v3 = v66;
    }
  }
  *(_QWORD *)&v60 = v3;
  *((_QWORD *)&v60 + 1) = v67;
  v61 = v68;
  if ( v68 )
    _InterlockedAdd((volatile signed __int32 *)v68 + 2, 1u);
  v62 = 0;
  if ( v69 )
  {
    v62 = v69;
    if ( (v69 & 1) != 0 )
    {
      v64 = v71;
      v63 = v70;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v69 & 0xFFFFFFFFFFFFFFFELL))(&v70, &v63, 0);
    }
  }
  v41 = operator new(0x38u);
  *(_OWORD *)v41 = v60;
  v42 = (volatile signed __int32 *)v61;
  v41[2] = v61;
  if ( v42 )
    _InterlockedAdd(v42 + 2, 1u);
  v41[3] = 0;
  v43 = v62;
  if ( v62 )
  {
    v41[3] = v62;
    if ( (v43 & 1) != 0 )
    {
      v41[6] = v64;
      *((_OWORD *)v41 + 2) = v63;
      v105[0] = v41;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v43 & 0xFFFFFFFFFFFFFFFELL))(&v63, v41 + 4, 0);
      v105[0] = v41;
      if ( !v62 )
        goto LABEL_179;
      if ( (v62 & 1) == 0 )
      {
        v44 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v62 & 0xFFFFFFFFFFFFFFFELL);
        if ( v44 )
          v44(&v63, &v63, 2);
      }
    }
    v62 = 0;
  }
  else
  {
    v105[0] = v41;
  }
LABEL_179:
  v45 = (volatile signed __int32 *)v61;
  if ( v61 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v61 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL))(v45);
      if ( !_InterlockedSub(v45 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 24LL))(v45);
    }
  }
  if ( v69 )
  {
    if ( (v69 & 1) == 0 )
    {
      v46 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v69 & 0xFFFFFFFFFFFFFFFELL);
      if ( v46 )
        v46(&v70, &v70, 2);
    }
    v69 = 0;
  }
  v47 = (volatile signed __int32 *)v68;
  if ( v68 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v68 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
      if ( !_InterlockedSub(v47 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    }
  }
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v48 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v48 )
        v48(&v76, &v76, 2);
    }
    v75 = 0;
  }
  v49 = (volatile signed __int32 *)ptr;
  if ( ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 16LL))(v49);
      if ( !_InterlockedSub(v49 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 24LL))(v49);
    }
  }
  v104 = (unsigned __int64)off_2980298;
  if ( v87 )
  {
    if ( (v87 & 1) == 0 )
    {
      v50 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v87 & 0xFFFFFFFFFFFFFFFELL);
      if ( v50 )
        v50(&v88, &v88, 2);
    }
    v87 = 0;
  }
  v51 = v86;
  if ( v86 )
  {
    if ( !_InterlockedSub(v86 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
      if ( !_InterlockedSub(v51 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
    }
  }
  if ( v81 )
  {
    if ( (v81 & 1) == 0 )
    {
      v52 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v81 & 0xFFFFFFFFFFFFFFFELL);
      if ( v52 )
        v52(&v82, &v82, 2);
    }
    v81 = 0;
  }
  v53 = v80;
  if ( v80 )
  {
    if ( !_InterlockedSub(v80 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
      if ( !_InterlockedSub(v53 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
    }
  }
  RBX::HttpRbxApiService::getAsyncFullUrl(
    px,
    (const std::string *)v109,
    RBX::ThrottlingPriority::PRIORITY_DEFAULT,
    RBX::HttpRequestType::Http_RequestDefault,
    (__int64)&v106,
    (__int64)&v104);
  if ( v104 )
  {
    if ( (v104 & 1) == 0 )
    {
      v54 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v104 & 0xFFFFFFFFFFFFFFFELL);
      if ( v54 )
        v54(v105, v105, 2);
    }
    v104 = 0;
  }
  if ( v93 )
  {
    if ( (v93 & 1) == 0 )
    {
      v55 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v93 & 0xFFFFFFFFFFFFFFFELL);
      if ( v55 )
        v55(&v94, &v94, 2);
    }
    v93 = 0;
  }
  v56 = v92;
  if ( v92 )
  {
    if ( !_InterlockedSub(v92 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 16LL))(v56);
      if ( !_InterlockedSub(v56 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
    }
  }
  if ( v106 )
  {
    if ( (v106 & 1) == 0 )
    {
      v57 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v106 & 0xFFFFFFFFFFFFFFFELL);
      if ( v57 )
        v57(v107, v107, 2);
    }
    v106 = 0;
  }
  if ( v99 )
  {
    if ( (v99 & 1) == 0 )
    {
      v58 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v99 & 0xFFFFFFFFFFFFFFFELL);
      if ( v58 )
        v58(&v100, &v100, 2);
    }
    v99 = 0;
  }
  v59 = v98;
  if ( v98 )
  {
    if ( !_InterlockedSub(v98 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 16LL))(v59);
      if ( !_InterlockedSub(v59 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v59 + 24LL))(v59);
    }
  }
  if ( (v109[0] & 1) != 0 )
    operator delete(v110);
  if ( (v102 & 1) != 0 )
    operator delete(v103);
}


// Address: 0x1c96c00 | Name: _ZN3RBX13PolicyService37parseOriginIpAddressFromGameSessionIdERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
__int64 __fastcall RBX::PolicyService::parseOriginIpAddressFromGameSessionId(
        __int64 a1,
        __int64 a2,
        const std::string *a3)
{
  __int128 v4; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  RBX::json::Value v6; // [rsp+18h] [rbp-40h] BYREF
  RBX::json::Document v7; // [rsp+28h] [rbp-30h] BYREF

  RBX::json::parse(&v7, a3);
  if ( !RBX::json::Document::hasError(&v7)
    && RBX::json::Value::isObject(&v7)
    && (v6 = RBX::json::Value::operator[](&v7, "ClientIpAddress"), RBX::json::Value::isString(&v6)) )
  {
    v4 = 0;
    ptr = 0;
    RBX::json::Value::getString(a1, &v6, &v4);
    if ( (v4 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 368LL))(a2);
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  RBX::json::Document::~Document(&v7);
  return a1;
}


// Address: 0x1c96fe0 | Name: _ZN3RBX13PolicyService28sendHttpRequestForPolicyInfoEN5boost10shared_ptrINS_6PlayerEEEi
void __fastcall RBX::PolicyService::sendHttpRequestForPolicyInfo(
        RBX::PolicyService *this,
        boost::shared_ptr<RBX::Player> playerShared,
        __int64 retry)
{
  int pi; // r15d
  RBX::Instance *parent; // rax
  RBX::PolicyService *v5; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rbx
  volatile signed __int32 *v9; // rax
  __int64 v10; // rax
  volatile signed __int32 *v11; // r14
  __int64 v12; // rbp
  volatile signed __int32 *v13; // rbx
  _QWORD *v14; // rax
  void (__fastcall *v15)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v16)(RBX::PolicyService **, RBX::PolicyService **, __int64); // rax
  volatile signed __int32 *v17; // rbx
  unsigned __int64 v18; // [rsp+8h] [rbp-A0h] BYREF
  RBX::PolicyService *v19; // [rsp+10h] [rbp-98h] BYREF
  __int64 v20; // [rsp+18h] [rbp-90h]
  volatile signed __int32 *v21; // [rsp+20h] [rbp-88h]
  unsigned __int64 v22; // [rsp+28h] [rbp-80h] BYREF
  _QWORD v23[3]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v24; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 *v25; // [rsp+50h] [rbp-58h]
  RBX::Instance *v26; // [rsp+58h] [rbp-50h]
  _BYTE v27[16]; // [rsp+60h] [rbp-48h] BYREF
  void *ptr; // [rsp+70h] [rbp-38h]

  if ( !this )
    goto LABEL_72;
  pi = (int)playerShared.pn.pi_;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v5 = (RBX::PolicyService *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v5 = this;
  }
  descriptor = v5->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  playerShared.pn.pi_ = (boost::detail::sp_counted_base *)*((unsigned __int16 *)DescriptorPtr + 363);
  retry = (unsigned int)*((unsigned __int16 *)descriptor + 363) - LODWORD(playerShared.pn.pi_);
  if ( (unsigned int)retry > *((unsigned __int16 *)DescriptorPtr + 364)
    || (px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v5)->px) == 0 )
  {
LABEL_72:
    RBX::throw_runtime_error("API service not found", playerShared.px, playerShared.pn.pi_, retry);
  }
  v24 = *(_QWORD *)playerShared.px;
  v9 = (volatile signed __int32 *)*((_QWORD *)playerShared.px + 1);
  v25 = v9;
  if ( v9 )
    _InterlockedAdd(v9 + 2, 1u);
  RBX::PolicyService::getApiUrlForRequestPolicyInfo(v27, this, &v24);
  v10 = *(_QWORD *)playerShared.px;
  v11 = (volatile signed __int32 *)*((_QWORD *)playerShared.px + 1);
  v26 = px;
  if ( v11 )
  {
    _InterlockedAdd(v11 + 2, 1u);
    _InterlockedAdd(v11 + 2, 1u);
    v18 = 0;
    _InterlockedAdd(v11 + 2, 1u);
    _InterlockedAdd(v11 + 2, 1u);
    _InterlockedAdd(v11 + 2, 1u);
    _InterlockedAdd(v11 + 2, 1u);
    v19 = this;
    v20 = v10;
    v21 = v11;
    _InterlockedAdd(v11 + 2, 1u);
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    v18 = (unsigned __int64)off_29802B8;
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  else
  {
    v19 = this;
    v20 = v10;
    v21 = 0;
    v18 = (unsigned __int64)off_29802B8;
  }
  v12 = *(_QWORD *)playerShared.px;
  v13 = (volatile signed __int32 *)*((_QWORD *)playerShared.px + 1);
  if ( v13 )
  {
    _InterlockedAdd(v13 + 2, 1u);
    _InterlockedAdd(v13 + 2, 1u);
    v22 = 0;
    _InterlockedAdd(v13 + 2, 1u);
    _InterlockedAdd(v13 + 2, 1u);
    _InterlockedAdd(v13 + 2, 1u);
    _InterlockedAdd(v13 + 2, 1u);
  }
  else
  {
    v22 = 0;
  }
  v14 = operator new(0x20u);
  *v14 = this;
  v14[1] = v12;
  v14[2] = v13;
  if ( v13 )
  {
    _InterlockedAdd(v13 + 2, 1u);
    *((_DWORD *)v14 + 6) = pi;
    v23[0] = v14;
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
    v22 = (unsigned __int64)off_29802D8;
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  else
  {
    *((_DWORD *)v14 + 6) = pi;
    v23[0] = v14;
    v22 = (unsigned __int64)off_29802D8;
  }
  RBX::HttpRbxApiService::getAsyncFullUrl(
    v26,
    (const std::string *)v27,
    RBX::ThrottlingPriority::PRIORITY_DEFAULT,
    RBX::HttpRequestType::Http_RequestDefault,
    (__int64)&v18,
    (__int64)&v22);
  if ( v22 )
  {
    if ( (v22 & 1) == 0 )
    {
      v15 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v22 & 0xFFFFFFFFFFFFFFFELL);
      if ( v15 )
        v15(v23, v23, 2);
    }
    v22 = 0;
  }
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(RBX::PolicyService **, RBX::PolicyService **, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  if ( (v27[0] & 1) != 0 )
    operator delete(ptr);
  v17 = v25;
  if ( v25 && !_InterlockedSub(v25 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
}


// Address: 0x1c976a0 | Name: _ZN3RBX13PolicyService31getPolicyInfoForPlayerAsyncImplEN5boost10shared_ptrINS_6PlayerEEENS1_8functionIFvNS2_IKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SG_EEEEEEEEEEENS5_IFvSE_EEE
void __fastcall RBX::PolicyService::getPolicyInfoForPlayerAsyncImpl(
        RBX::PolicyService *this,
        boost::shared_ptr<RBX::Player> playerShared,
        __int64 a3)
{
  boost::detail::sp_counted_base *pi; // r13
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v6; // rax
  boost::detail::sp_counted_base *v7; // rbp
  boost::detail::sp_counted_base *v8; // rbx
  boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::element_type *px; // rbp
  const RBX::Player *v10; // rdi
  volatile signed __int32 *v11; // rbx
  unsigned __int64 value; // rbp
  RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > *v13; // rbx
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::function::vtable_base *v15; // rax
  boost::detail::function::vtable_base *v16; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v19; // rbx
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rbx
  boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0 v22; // [rsp+0h] [rbp-A8h] BYREF
  boost::function<void (std::string)>_0 player; // [rsp+20h] [rbp-88h] BYREF
  __int64 v24; // [rsp+40h] [rbp-68h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-60h]
  boost::shared_ptr<RBX::Player> v26; // [rsp+50h] [rbp-58h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+60h] [rbp-48h] BYREF
  std::unordered_map<long,std::queue<std::pair<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >>>::key_type __k[7]; // [rsp+70h] [rbp-38h] BYREF

  pi = playerShared.pn.pi_;
  v6 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type **)(*(_QWORD *)playerShared.px + 1464LL);
  v7 = *(boost::detail::sp_counted_base **)(*(_QWORD *)playerShared.px + 1472LL);
  if ( v7 )
    _InterlockedAdd(&v7->use_count_, 1u);
  if ( v6 )
  {
    a0.px = v6;
    a0.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
      (const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)playerShared.pn.pi_,
      (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)playerShared.pn.pi_, &a0));
    v8 = a0.pn.pi_;
    if ( a0.pn.pi_ )
    {
      if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    if ( v7 && !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  else
  {
    if ( v7 )
    {
      if ( !_InterlockedSub(&v7->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
        if ( !_InterlockedSub(&v7->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
      }
    }
    px = this->callbackQueueHandler.px;
    v10 = *(const RBX::Player **)playerShared.px;
    v11 = (volatile signed __int32 *)*((_QWORD *)playerShared.px + 1);
    if ( v11 )
      _InterlockedAdd(v11 + 2, 1u);
    __k[0] = RBX::Player::getUserID(v10);
    value = std::unordered_map<long,std::queue<std::pair<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>>>::operator[](
              &px->playerCallbackQueues,
              __k)->c.__size_.__value_;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    v13 = this->callbackQueueHandler.px;
    v26.px = *(boost::shared_ptr<RBX::Player>::element_type **)playerShared.px;
    v14 = (boost::detail::sp_counted_base *)*((_QWORD *)playerShared.px + 1);
    v26.pn.pi_ = v14;
    if ( v14 )
      _InterlockedAdd(&v14->use_count_, 1u);
    player.vtable = 0;
    v15 = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
    if ( pi->_vptr$sp_counted_base )
    {
      player.vtable = (boost::detail::function::vtable_base *)pi->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v15 & 1) != 0 )
        player.functor = *(boost::detail::function::function_buffer *)&pi->use_count_;
      else
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v15 & 0xFFFFFFFFFFFFFFFELL))(
          &pi->use_count_,
          &player.functor,
          0);
    }
    v22.vtable = 0;
    v16 = *(boost::detail::function::vtable_base **)a3;
    if ( *(_QWORD *)a3 )
    {
      v22.vtable = *(boost::detail::function::vtable_base **)a3;
      if ( ((unsigned __int8)v16 & 1) != 0 )
        v22.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v16
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 8,
          &v22.functor,
          0);
    }
    RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::pushCallbackQueue(
      v13,
      (boost::shared_ptr<RBX::Player>)__PAIR128__(&player, &v26),
      v22,
      player);
    if ( v22.vtable )
    {
      if ( ((__int64)v22.vtable & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v22.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v22.functor, &v22.functor, 2);
      }
      v22.vtable = 0;
    }
    if ( player.vtable )
    {
      if ( ((__int64)player.vtable & 1) == 0 )
      {
        v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)player.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(&player.functor, &player.functor, 2);
      }
      player.vtable = 0;
    }
    v19 = v26.pn.pi_;
    if ( v26.pn.pi_ )
    {
      if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    if ( !value )
    {
      v24 = *(_QWORD *)playerShared.px;
      v20 = (volatile signed __int32 *)*((_QWORD *)playerShared.px + 1);
      v25 = v20;
      if ( v20 )
        _InterlockedAdd(v20 + 2, 1u);
      (*((void (__fastcall **)(RBX::PolicyService *, __int64 *, _QWORD))this->_vptr$EventSource + 48))(
        this,
        &v24,
        (unsigned int)dword_2867DC8);
      v21 = v25;
      if ( v25 )
      {
        if ( !_InterlockedSub(v25 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
      }
      (*((void (__fastcall **)(RBX::PolicyService *))this->_vptr$EventSource + 45))(this);
    }
  }
}


// Address: 0x1c97bd0 | Name: _ZN3RBX13PolicyService32reportCallbackQueueExceededCountEv
void __fastcall RBX::PolicyService::reportCallbackQueueExceededCount(RBX::PolicyService *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  ptr = operator new(0x30u);
  v1 = xmmword_3E4D30;
  strcpy((char *)ptr, "PolicyService_PlayerCallbackQueueExceededCount");
  RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v1, this->callbackQueueExceededCount, 0);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1c97c60 | Name: _ZN3RBX13PolicyService16onPlayerRemovingERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PolicyService::onPlayerRemoving(
        RBX::PolicyService *this,
        const boost::shared_ptr<RBX::Instance> *inst)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::detail::sp_counted_base *pi; // r15
  boost::shared_ptr<RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > >::element_type *v6; // rdi
  volatile signed __int32 *v7; // rbx
  void *v8[4]; // [rsp+0h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance>::element_type *v9; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-20h]

  if ( stru_2A9D5F0.value && !stru_2A9D608.value )
  {
    if ( inst->px )
    {
      descriptor = inst->px->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = inst->px;
        pi = inst->pn.pi_;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        if ( px )
        {
          v6 = this->callbackQueueHandler.px;
          v9 = px;
          v10 = (volatile signed __int32 *)pi;
          if ( pi )
            _InterlockedAdd(&pi->use_count_, 1u);
          strcpy((char *)&v8[2] + 1, "game");
          HIWORD(v8[2]) = 0;
          strcpy((char *)v8, "(Player has left");
          RBX::AsyncPlayerCallbackQueueHandler<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::handleCallbackQueueWithError(
            v6,
            &v9,
            v8);
          if ( ((__int64)v8[0] & 1) != 0 )
            operator delete(v8[2]);
          v7 = v10;
          if ( v10 )
          {
            if ( !_InterlockedSub(v10 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
              if ( !_InterlockedSub(v7 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
            }
          }
        }
        if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
}


// Address: 0x1c97e30 | Name: _ZN3RBX13PolicyService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::PolicyService::onServiceProvider(
        RBX::PolicyService *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  rbx::signals::scoped_connection *p_playerRemovingSignalConnection; // r12
  RBX::DataModel *v6; // rax
  RBX::Players *v7; // rax
  rbx::signals::signal_base *v8; // rbp
  void *v9; // r13
  rbx::signals::slot_base *p; // rdi
  unsigned int category; // [rsp+Ch] [rbp-3Ch]
  rbx::signals::connection other; // [rsp+10h] [rbp-38h] BYREF

  if ( stru_2A9D5F0.value )
  {
    p_playerRemovingSignalConnection = &this->playerRemovingSignalConnection;
    rbx::signals::connection::disconnect(&this->playerRemovingSignalConnection.con);
    if ( newProvider )
    {
      v6 = RBX::DataModel::get((RBX::Instance *)newProvider);
      if ( v6 )
      {
        v7 = RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)v6 + 136));
        if ( v7 )
        {
          v8 = (rbx::signals::signal_base *)v7;
          category = RBX::Memory::setCurrentCategory(dword_2CE45C8);
          v9 = operator new(0x30u);
          v8 += 93;
          *(_QWORD *)v9 = 0x100000000LL;
          *((_QWORD *)v9 + 1) = rbx::signals::slot_with_functor<RBX::PolicyService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_5,boost::shared_ptr<RBX::Instance>>::do_call;
          *((_QWORD *)v9 + 2) = rbx::signals::slot_with_functor<RBX::PolicyService::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_5,boost::shared_ptr<RBX::Instance>>::do_dtor;
          *((_QWORD *)v9 + 3) = 0;
          *((_QWORD *)v9 + 4) = v8;
          *((_QWORD *)v9 + 5) = this;
          rbx::signals::signal_base::insert(v8, (rbx::signals::slot_base *)v9);
          other.weak_slot.p_ = (rbx::signals::slot_base *)v9;
          _InterlockedAdd((volatile signed __int32 *)v9 + 1, 1u);
          RBX::Memory::setCurrentCategory(category);
          if ( rbx::signals::connection::operator!=(&p_playerRemovingSignalConnection->con, &other) )
          {
            rbx::signals::connection::disconnect(&p_playerRemovingSignalConnection->con);
            rbx::signals::connection::operator=(&p_playerRemovingSignalConnection->con, &other);
          }
          p = other.weak_slot.p_;
          if ( other.weak_slot.p_ )
          {
            if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
              operator delete(p);
          }
        }
      }
    }
    else if ( oldProvider )
    {
      (*((void (__fastcall **)(RBX::PolicyService *))this->_vptr$EventSource + 39))(this);
    }
    RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  }
}


// Address: 0x1c97fd0 | Name: _ZN3RBX13PolicyService38setGetPolicyInfoForPlayerAsyncDelegateEN5boost8functionIFvNS1_10shared_ptrINS_6PlayerEEENS2_IFvNS3_IKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISE_EENS8_8equal_toISE_EENSC_INS8_4pairIKSE_SG_EEEEEEEEEEENS2_IFvSE_EEEEEE
void __fastcall RBX::PolicyService::setGetPolicyInfoForPlayerAsyncDelegate(
        RBX::PolicyService *this,
        const boost::function<void (boost::shared_ptr<RBX::Player>,boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)>)>::self_type *a2)
{
  RBX::DataModel *v2; // r15

  v2 = RBX::DataModel::get(this);
  if ( RBX::DataModel::isInStudio(v2) && !RBX::DataModel::isEditModeDmInStudio(v2) )
    boost::function<void ()(boost::shared_ptr<RBX::Player>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>)>::operator=(
      &this->getPolicyInfoForPlayerAsyncDelegate,
      a2);
  else
    (*((void (__fastcall **)(RBX::PolicyService *))this->_vptr$EventSource + 47))(this);
}


// Address: 0x1c98030 | Name: _Z22Class_getDescriptorPtrPN3RBX13PolicyServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::PolicyService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A9D768;
  if ( !qword_2A9D768 )
  {
    if ( !(_BYTE)byte_2A9DAB0 )
    {
      if ( __cxa_guard_acquire(&byte_2A9DAB0) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 1;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A9D770,
          v2,
          "PolicyService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A9DAA8._vptr$ICreator = (int (**)(void))&off_2980388;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A9D778, &stru_2A9DAA8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::PolicyService,true>::~ClassRegistrar,
          &unk_2A9D770,
          &dso_handle);
        __cxa_guard_release(&byte_2A9DAB0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A9D770;
    qword_2A9D768 = (RBX::Reflection::ClassDescriptor *)&unk_2A9D770;
  }
  return result;
}


// Address: 0x1c98190 | Name: _Z16Class_getNamePtrPN3RBX13PolicyServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PolicyService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A9DAB8;
  if ( !qword_2A9DAB8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A9DAB8 = (RBX::PolicyService *)result;
  }
  return result;
}


// Address: 0x1c9d1c0 | Name: _GLOBAL__sub_I_PolicyService.cpp
void __cdecl GLOBAL__sub_I_PolicyService_cpp()
{
  unsigned __int64 v0; // [rsp+10h] [rbp-28h]

  qword_2A9D5A0 = (__int64)boost::system::generic_category();
  qword_2A9D5A8 = (__int64)boost::system::generic_category();
  qword_2A9D5B0 = (__int64)boost::system::system_category();
  RakNet::SystemAddress::SystemAddress(&stru_2A9D5B8);
  qword_2A9D5D8 = -1;
  word_2A9D5E0 = -1;
  dword_2A9D5EC = FLog::RegisterLogGroup("PolicyService", &byte_2A9D5E8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A9D5F0.value = 0;
  stru_2A9D5F0.name = (char *)&stru_3FA53A.children.object.px + 2;
  dword_2A9D600 = FLog::RegisterFlag(
                    (const char *)&stru_3FA53A.children.object.px + 2,
                    &stru_2A9D5F0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A9D604 = FLog::RegisterInt("PolicyServiceCallbackQueueCap", &dword_2867D88, FastVarType::FASTVARTYPE_STATIC);
  stru_2A9D608.value = 0;
  stru_2A9D608.name = "NotEraseCallbackQueueOnPlayerRemoving";
  dword_2A9D618 = FLog::RegisterFlag(
                    "NotEraseCallbackQueueOnPlayerRemoving",
                    &stru_2A9D608,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A9D620.value = 0;
  stru_2A9D620.name = "PlayerPolicyNotSwallowingError";
  dword_2A9D630 = FLog::RegisterFlag("PlayerPolicyNotSwallowingError", &stru_2A9D620, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A9D638.value = 0;
  stru_2A9D638.name = "PlayerPolicyHttpRequestHealthReportEnabled";
  dword_2A9D648 = FLog::RegisterFlag(
                    "PlayerPolicyHttpRequestHealthReportEnabled",
                    &stru_2A9D638,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A9D64C = FLog::RegisterInt(
                    "PlayerPolicyHttpRequestReportThrottleHundredthPct",
                    &dword_2867DB0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A9D650.value = 0;
  stru_2A9D650.name = "PlayerPolicyHttpRequestRetryEnabled";
  dword_2A9D660 = FLog::RegisterFlag(
                    "PlayerPolicyHttpRequestRetryEnabled",
                    &stru_2A9D650,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A9D664 = FLog::RegisterInt(
                    "PlayerPolicyHttpRequestRetryTimes",
                    &dword_2867DC8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A9D668.value = 0;
  stru_2A9D668.name = "PlayerPolicyHttpRequestHealthReportToInfluxEnabled";
  dword_2A9D678 = FLog::RegisterFlag(
                    "PlayerPolicyHttpRequestHealthReportToInfluxEnabled",
                    &stru_2A9D668,
                    FastVarType::FASTVARTYPE_STATIC);
  dword_2A9D67C = FLog::RegisterInt(
                    "PolicyServiceHttpErrorHundredthsPercentage",
                    &dword_2867DE0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A9D680.value = 0;
  stru_2A9D680.name = "PlayerPolicyUseClientIpAddressFromSessionId";
  dword_2A9D690 = FLog::RegisterFlag(
                    "PlayerPolicyUseClientIpAddressFromSessionId",
                    &stru_2A9D680,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  LOBYTE(v0) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::PolicyService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(boost::shared_ptr<RBX::Instance> const&),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::PolicyService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (const boost::shared_ptr<RBX::Instance> &),1> *)&unk_2A9D698,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::PolicyService,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > (const boost::shared_ptr<RBX::Instance> &),1>::YieldFunctionPtr)RBX::PolicyService::getPolicyInfoForPlayerAsync,
    0,
    "GetPolicyInfoForPlayerAsync",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)v0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::PolicyService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(boost::shared_ptr<RBX::Instance> const&),1>::~BoundYieldFuncDesc,
    &unk_2A9D698,
    &dso_handle);
  xmmword_2A9D710 = 0;
  qword_2A9D720 = 0;
  qword_2A9D720 = (__int64)operator new(0x20u);
  xmmword_2A9D710 = *(_OWORD *)&userJoinData.vtable;
  strcpy((char *)qword_2A9D720, "IsSubjectToChinaPolicies");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9D710, &dso_handle);
  xmmword_2A9D730 = 0;
  qword_2A9D740 = 0;
  qword_2A9D740 = (__int64)operator new(0x20u);
  xmmword_2A9D730 = *(_OWORD *)&stru_3EB180.vtable;
  strcpy((char *)qword_2A9D740, "ArePaidRandomItemsRestricted");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9D730, &dso_handle);
  xmmword_2A9D750 = 0;
  qword_2A9D760 = 0;
  qword_2A9D760 = (__int64)operator new(0x20u);
  xmmword_2A9D750 = xmmword_3E9C50;
  strcpy((char *)qword_2A9D760, "AllowedExternalLinkReferences");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A9D750, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::PolicyService>)(&autoClassRegistrar_1);
}


