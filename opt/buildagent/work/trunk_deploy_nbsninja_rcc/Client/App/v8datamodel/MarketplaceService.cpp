// Address: 0x1887de0 | Name: _ZN3RBX18MarketplaceService35signalPromptProductPurchaseFinishedEllb
void __fastcall RBX::MarketplaceService::signalPromptProductPurchaseFinished(
        RBX::MarketplaceService *this,
        const int64_t userId,
        const int64_t productId,
        const bool success)
{
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v6; // [rsp+0h] [rbp-38h] BYREF

  v6.target = 0;
  v6.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(long,long,bool)>::operator()(
    (rbx::signal<void (long,long,bool)> *)((char *)this + qword_2861C48),
    userId,
    productId,
    success);
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(long,long,bool),rbx::remote_signal<void ()(long,long,bool)>,rbx::remote_signal<void ()(long,long,bool)> RBX::MarketplaceService::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (long,long,bool),rbx::remote_signal<void (long,long,bool)>,rbx::remote_signal<void (long,long,bool)> RBX::MarketplaceService::*> *)qword_2861BE8,
    this,
    userId,
    productId,
    success,
    &v6);
}


// Address: 0x1887e50 | Name: _ZN3RBX18MarketplaceService28signalPromptPurchaseFinishedEN5boost10shared_ptrINS_8InstanceEEElb
void __fastcall RBX::MarketplaceService::signalPromptPurchaseFinished(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t assetId,
        const bool isPurchase)
{
  unsigned __int8 v4; // r14
  boost::detail::sp_counted_base *pi; // r15
  __int64 v6; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v8)(void); // r13
  volatile signed __int32 *px; // rbp
  int64_t UserID; // rax
  bool v11; // r9
  boost::detail::sp_counted_base *v12; // rax
  boost::shared_ptr<RBX::Instance> v13; // rdx
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-50h] BYREF
  __int64 v16; // [rsp+18h] [rbp-40h]
  volatile signed __int32 *v17; // [rsp+20h] [rbp-38h]

  v4 = assetId;
  pi = player.pn.pi_;
  if ( (_BYTE)assetId )
  {
    if ( player.px->_vptr$EventSource )
    {
      v6 = *((_QWORD *)player.px->_vptr$EventSource + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v8 = player.px->_vptr$EventSource;
        px = (volatile signed __int32 *)player.px->weak_this_.px;
        if ( px )
          _InterlockedAdd(px + 2, 1u);
        if ( v8 )
        {
          RBX::MarketplaceService::getOrCreateApiClient(this);
          UserID = RBX::Player::getUserID((const RBX::Player *)v8);
          (*(void (__fastcall **)(__int64, int64_t, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 24LL))(
            v16,
            UserID,
            pi);
          if ( v17 )
          {
            if ( !_InterlockedSub(v17 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
              if ( !_InterlockedSub(v17 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
            }
          }
        }
        if ( px )
        {
          if ( !_InterlockedSub(px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
            if ( !_InterlockedSub(px + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
          }
        }
      }
    }
  }
  RBX::Analytics::Event::trackEvent("Game", "PurchasingEvents", "PromptPurchaseFinished", 0, 0);
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  v12 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  args.pn.pi_ = v12;
  if ( v12 )
    _InterlockedAdd(&v12->use_count_, 1u);
  v13.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
  v13.pn.pi_ = pi;
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*> *)qword_2861B78,
    this,
    v13,
    v4,
    v11);
  v14 = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
    if ( !_InterlockedSub(&v14->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
  }
}


// Address: 0x18880b0 | Name: _ZN3RBX18MarketplaceService36signalPromptGamePassPurchaseFinishedEN5boost10shared_ptrINS_8InstanceEEElb
void __fastcall RBX::MarketplaceService::signalPromptGamePassPurchaseFinished(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t gamePassId,
        const bool wasPurchased,
        bool a5)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *px; // rdx
  __int64 v7; // r8
  boost::shared_ptr<RBX::Instance> v8; // rdx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  pi = player.pn.pi_;
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  args.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  v7 = (unsigned __int8)gamePassId;
  v8.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
  v8.pn.pi_ = pi;
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*> *)qword_2861DA8,
    this,
    v8,
    v7,
    a5);
  v9 = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x1888170 | Name: _ZN3RBX18MarketplaceService34signalPromptBundlePurchaseFinishedEN5boost10shared_ptrINS_8InstanceEEElb
void __fastcall RBX::MarketplaceService::signalPromptBundlePurchaseFinished(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t bundleId,
        const bool wasPurchased,
        bool a5)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *px; // rdx
  __int64 v7; // r8
  boost::shared_ptr<RBX::Instance> v8; // rdx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  pi = player.pn.pi_;
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  args.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  v7 = (unsigned __int8)bundleId;
  v8.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
  v8.pn.pi_ = pi;
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*> *)qword_2861C58,
    this,
    v8,
    v7,
    a5);
  v9 = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x1888230 | Name: _ZN3RBX18MarketplaceService24signalAssetTypePurchasedEN5boost10shared_ptrINS_8InstanceEEENS_12AssetService9AssetTypeE
void __fastcall RBX::MarketplaceService::signalAssetTypePurchased(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        RBX::AssetService::AssetType assetType,
        RBX::AssetService::AssetType a4)
{
  unsigned int pi; // eax
  boost::detail::sp_counted_base *px; // rdx
  boost::shared_ptr<RBX::Instance> v6; // rdx
  boost::detail::sp_counted_base *v7; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  pi = (unsigned int)player.pn.pi_;
  if ( stru_2A66738.value )
  {
    args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
    px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
    args.pn.pi_ = px;
    if ( px )
      _InterlockedAdd(&px->use_count_, 1u);
    v6.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
    v6.pn.pi_ = (boost::detail::sp_counted_base *)pi;
    RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)> RBX::MarketplaceService::*> *)qword_28615C8,
      this,
      v6,
      a4);
    v7 = args.pn.pi_;
    if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
}


// Address: 0x18882f0 | Name: _ZN3RBX18MarketplaceService27signalClientPurchaseSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEll
void __fastcall RBX::MarketplaceService::signalClientPurchaseSuccess(int a1, __int64 a2, int a3, int a4)
{
  int v6; // [rsp+0h] [rbp-68h] BYREF
  __int64 v7; // [rsp+8h] [rbp-60h]
  void *v8; // [rsp+10h] [rbp-58h]
  char v9; // [rsp+18h] [rbp-50h]
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  void *ptr; // [rsp+30h] [rbp-38h]
  char v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h] BYREF
  void *v14; // [rsp+48h] [rbp-20h]

  std::string::basic_string(&v6, a2);
  LODWORD(v14) = 0;
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(std::string,long,long),rbx::remote_signal<void ()(std::string,long,long)>,rbx::remote_signal<void ()(std::string,long,long)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
    (unsigned int)&qword_28617F8,
    a1,
    (unsigned int)&v10,
    a3,
    a4,
    (unsigned int)&v13,
    0,
    0,
    0,
    v9,
    v6,
    v7,
    (_DWORD)v8,
    v12,
    0,
    v14);
  if ( (v10 & 1) != 0 )
    operator delete(ptr);
  if ( (v6 & 1) != 0 )
    operator delete(v8);
}


// Address: 0x18883d0 | Name: _ZN3RBX18MarketplaceService24reportRobuxUpsellStartedEv
void __fastcall RBX::MarketplaceService::reportRobuxUpsellStarted(RBX::MarketplaceService *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  void *v4[4]; // [rsp+0h] [rbp-98h] BYREF
  char v5; // [rsp+20h] [rbp-78h] BYREF
  char v6[9]; // [rsp+21h] [rbp-77h] BYREF
  __int16 v7; // [rsp+2Ah] [rbp-6Eh]
  int v8; // [rsp+2Ch] [rbp-6Ch]
  void *v9; // [rsp+30h] [rbp-68h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v10; // [rsp+40h] [rbp-58h] BYREF

  if ( stru_2A571A0.value && RBX::Players::frontendProcessing(this, 1) )
  {
    v6[8] = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v5 = 16;
    strcpy(v6, "prompte");
    strcpy((char *)&v4[2] + 1, "ed");
    HIDWORD(v4[2]) = 0;
    strcpy((char *)v4, "$RobuxUpsellStar");
    v10.current_ = 0;
    *(_OWORD *)&v10.bucket_count_ = 0x10u;
    v10.mlf_ = 1.0;
    *(_OWORD *)&v10.max_load_ = 0;
    RBX::Analytics::EventIngest::setRBXEvent((__int64)this, (__int64)&v5, (__int64)v4, &v10);
    buckets = v10.buckets_;
    if ( v10.buckets_ )
    {
      if ( v10.size_ )
      {
        bucket_count = v10.bucket_count_;
        next = v10.buckets_[v10.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          if ( ((__int64)next[5].next_ & 1) != 0 )
            operator delete(next[7].next_);
          if ( ((__int64)next[2].next_ & 1) != 0 )
            operator delete(next[4].next_);
          operator delete(next);
          --v10.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v10.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v10.max_load_ = 0;
    }
    if ( ((__int64)v4[0] & 1) != 0 )
      operator delete(v4[2]);
    if ( (v5 & 1) != 0 )
      operator delete(v9);
  }
}


// Address: 0x18885e0 | Name: _ZN3RBX18MarketplaceService15reportAssetSaleENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEi
unsigned __int64 __fastcall RBX::MarketplaceService::reportAssetSale(__int64 a1, int a2, int a3)
{
  char *v5; // rax
  int v6; // edx
  void *v7; // rcx
  size_t v8; // r8
  const void *v9; // r9
  boost::mpl::if_c<false,int,unsigned int>::type v10; // eax
  char *v11; // rax
  void **v12; // rbx
  unsigned __int64 v13; // r13
  unsigned __int64 v14; // rsi
  char v15; // cl
  unsigned __int64 v16; // rcx
  _BYTE *v17; // rbp
  unsigned __int64 v18; // rcx
  _BYTE *v19; // rcx
  _OWORD *v20; // rsi
  char *v21; // rax
  char *v22; // rbx
  __m128i v23; // xmm1
  double v24; // xmm0_8
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rax
  size_t v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v33; // r14
  size_t v34; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v35; // rbp
  unsigned __int64 v37; // r8
  __int64 v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // rdx
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int64 v45; // rdi
  __int64 v46; // rsi
  __int128 v47; // xmm1
  __int128 v48; // [rsp+10h] [rbp-138h] BYREF
  void *v49; // [rsp+20h] [rbp-128h]
  float mlf; // [rsp+2Ch] [rbp-11Ch]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v51; // [rsp+30h] [rbp-118h] BYREF
  char v52; // [rsp+60h] [rbp-E8h] BYREF
  char v53[15]; // [rsp+61h] [rbp-E7h] BYREF
  void *v54; // [rsp+70h] [rbp-D8h]
  char v55; // [rsp+80h] [rbp-C8h] BYREF
  char v56[9]; // [rsp+81h] [rbp-C7h] BYREF
  __int16 v57; // [rsp+8Ah] [rbp-BEh]
  int v58; // [rsp+8Ch] [rbp-BCh]
  void *v59; // [rsp+90h] [rbp-B8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v60; // [rsp+98h] [rbp-B0h] BYREF
  boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned int,char> v61; // [rsp+C8h] [rbp-80h] BYREF
  __int128 k; // [rsp+E0h] [rbp-68h] BYREF
  void *ptr; // [rsp+F0h] [rbp-58h] BYREF
  void **v64; // [rsp+F8h] [rbp-50h]
  char *v65; // [rsp+100h] [rbp-48h]
  unsigned __int64 v66; // [rsp+110h] [rbp-38h]

  v66 = __readfsqword(0x28u);
  if ( !stru_2A571B8.value )
    return __readfsqword(0x28u);
  v60.current_ = 0;
  *(_OWORD *)&v60.bucket_count_ = 0x10u;
  v60.mlf_ = 1.0;
  *(_OWORD *)&v60.max_load_ = 0;
  *((_QWORD *)&k + 1) = 0;
  ptr = 0;
  LOBYTE(k) = 14;
  strcpy((char *)&k + 1, "assetID");
  v5 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                 &v60,
                 &k);
  std::string::operator=((soap *)(v5 + 24), a2, v6, v7, v8, v9);
  if ( (k & 1) != 0 )
    operator delete(ptr);
  v48 = 0;
  v49 = 0;
  v64 = (void **)((char *)&k + 1);
  v65 = (char *)&ptr + 6;
  v10 = -a3;
  if ( -a3 < 1 )
    v10 = a3;
  v61.m_value = v10;
  v61.m_finish = (char *)&ptr + 6;
  v61.m_czero = 48;
  v61.m_zero = 48;
  v11 = boost::detail::lcast_put_unsigned<std::char_traits<char>,unsigned int,char>::convert(&v61);
  v12 = (void **)v11;
  if ( a3 < 0 )
  {
    *(v11 - 1) = 45;
    v12 = (void **)(v11 - 1);
  }
  v64 = v12;
  v65 = (char *)&ptr + 6;
  v13 = (char *)&ptr + 6 - (char *)v12;
  if ( (v48 & 1) != 0 )
  {
    v15 = v48;
    v14 = (v48 & 0xFFFFFFFFFFFFFFFELL) - 1;
  }
  else
  {
    v14 = 22;
    v15 = v48;
  }
  if ( v13 > v14 )
  {
    if ( (v48 & 1) != 0 )
      v16 = *((_QWORD *)&v48 + 1);
    else
      v16 = (unsigned __int64)(unsigned __int8)v48 >> 1;
    std::string::__grow_by(&v48, v14, v13 - v14, v16, 0, v16, 0);
    v15 = v48;
  }
  if ( (v15 & 1) != 0 )
  {
    v17 = v49;
    if ( v12 == (void **)((char *)&ptr + 6) )
      goto LABEL_27;
LABEL_20:
    v18 = (unsigned __int64)&k + 21LL - (_QWORD)v12 + 1;
    if ( v18 < 0x20 || v17 < (_BYTE *)&ptr + 6 && v12 < (void **)((char *)&k + 21LL - (_QWORD)v12 + (_QWORD)v17 + 1) )
    {
      v19 = v17;
      goto LABEL_24;
    }
    v37 = v18 & 0xFFFFFFFFFFFFFFE0LL;
    v38 = ((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3;
    if ( (v18 & 0xFFFFFFFFFFFFFFE0LL) - 32 >= 0x60 )
    {
      v40 = v38 - ((((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1);
      v39 = 0;
      do
      {
        v41 = *(_OWORD *)&v12[v39 + 2];
        *(_OWORD *)&v17[v39 * 8] = *(_OWORD *)&v12[v39];
        *(_OWORD *)&v17[v39 * 8 + 16] = v41;
        v42 = *(_OWORD *)&v12[v39 + 6];
        *(_OWORD *)&v17[v39 * 8 + 32] = *(_OWORD *)&v12[v39 + 4];
        *(_OWORD *)&v17[v39 * 8 + 48] = v42;
        v43 = *(_OWORD *)&v12[v39 + 10];
        *(_OWORD *)&v17[v39 * 8 + 64] = *(_OWORD *)&v12[v39 + 8];
        *(_OWORD *)&v17[v39 * 8 + 80] = v43;
        v44 = *(_OWORD *)&v12[v39 + 14];
        *(__m128i *)&v17[v39 * 8 + 96] = _mm_loadu_si128((const __m128i *)&v12[v39 + 12]);
        *(_OWORD *)&v17[v39 * 8 + 112] = v44;
        v39 += 16;
        v40 += 4;
      }
      while ( v40 );
      if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
        goto LABEL_76;
    }
    else
    {
      v39 = 0;
      if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFE0LL) - 32) >> 5) + 1) & 3) == 0 )
      {
LABEL_76:
        if ( v37 == v18 )
        {
LABEL_26:
          v17 += v13;
          goto LABEL_27;
        }
        v19 = &v17[v37];
        v12 = (void **)((char *)v12 + v37);
LABEL_24:
        v20 = 0;
        do
        {
          *((_BYTE *)v20 + (_QWORD)v19) = *((_BYTE *)v20 + (_QWORD)v12);
          v20 = (_OWORD *)((char *)v20 + 1);
        }
        while ( (__int128 *)((char *)&k + 21LL - (_QWORD)v12 + 1) != v20 );
        goto LABEL_26;
      }
    }
    v45 = v39 * 8 + 16;
    v46 = -v38;
    do
    {
      v47 = *(_OWORD *)((char *)v12 + v45);
      *(__m128i *)&v17[v45 - 16] = _mm_loadu_si128((const __m128i *)((char *)v12 + v45 - 16));
      *(_OWORD *)&v17[v45] = v47;
      v45 += 32;
      ++v46;
    }
    while ( v46 );
    goto LABEL_76;
  }
  v17 = (char *)&v48 + 1;
  if ( v12 != (void **)((char *)&ptr + 6) )
    goto LABEL_20;
LABEL_27:
  *v17 = 0;
  if ( (v48 & 1) != 0 )
    *((_QWORD *)&v48 + 1) = v13;
  else
    LOBYTE(v48) = 2 * v13;
  HIDWORD(k) = 0;
  ptr = 0;
  LOBYTE(k) = 22;
  *(_QWORD *)((char *)&k + 1) = 0x6F6D417875626F72LL;
  *(_DWORD *)((char *)&k + 9) = (_DWORD)&unk_746E75;
  v21 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v60,
                  &k);
  v22 = v21 + 24;
  if ( (v21[24] & 1) != 0 )
  {
    **((_BYTE **)v21 + 5) = 0;
    *((_QWORD *)v21 + 4) = 0;
  }
  else
  {
    *(_WORD *)v22 = 0;
  }
  std::string::reserve(v21 + 24, 0);
  *((_QWORD *)v22 + 2) = v49;
  *(_OWORD *)v22 = v48;
  v48 = 0;
  v49 = 0;
  if ( (k & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v48 & 1) != 0 )
      operator delete(v49);
  }
  v56[8] = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v55 = 16;
  strcpy(v56, "prompte");
  v54 = 0;
  v52 = 26;
  strcpy(v53, "AssetPurchase");
  v53[14] = 0;
  v51.current_ = 0;
  v23 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_ps((__m128)v60.size_, (__m128)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = v60.mlf_;
  v24 = floor((*(double *)_mm_shuffle_epi32(v23, 78).m128i_i64 + *(double *)v23.m128i_i64) / v60.mlf_) + 1.0;
  v25 = (unsigned int)(int)v24;
  if ( v24 >= 9.223372036854776e18 )
    v25 = (unsigned int)(int)(v24 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v26 = -1;
  if ( v24 < 1.844674407370955e19 )
    v26 = v25;
  if ( v26 >= 5 )
  {
    v28 = (v26 - 1) | ((v26 - 1) >> 1) | (((v26 - 1) | ((v26 - 1) >> 1)) >> 2);
    v29 = v28 | (v28 >> 4) | ((v28 | (v28 >> 4)) >> 8);
    v27 = (v29 | (v29 >> 16) | ((v29 | (v29 >> 16)) >> 32)) + 1;
  }
  else
  {
    v27 = 4;
  }
  v51.bucket_count_ = v27;
  v51.size_ = 0;
  LODWORD(v51.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(mlf)));
  *(_OWORD *)&v51.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
    &v51,
    &v60);
  RBX::Analytics::EventIngest::setRBXEvent(a1, (__int64)&v55, (__int64)&v52, &v51);
  buckets = v51.buckets_;
  if ( v51.buckets_ )
  {
    if ( v51.size_ )
    {
      bucket_count = v51.bucket_count_;
      next = v51.buckets_[v51.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        if ( ((__int64)next[5].next_ & 1) != 0 )
          operator delete(next[7].next_);
        if ( ((__int64)next[2].next_ & 1) != 0 )
          operator delete(next[4].next_);
        operator delete(next);
        --v51.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = v51.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&v51.max_load_ = 0;
  }
  if ( (v52 & 1) != 0 )
    operator delete(v54);
  if ( (v55 & 1) != 0 )
    operator delete(v59);
  v33 = v60.buckets_;
  if ( v60.buckets_ )
  {
    if ( v60.size_ )
    {
      v34 = v60.bucket_count_;
      v35 = v60.buckets_[v60.bucket_count_].next_;
      do
      {
        v33[v34] = (boost::unordered::detail::ptr_bucket)v35->next_;
        if ( ((__int64)v35[5].next_ & 1) != 0 )
          operator delete(v35[7].next_);
        if ( ((__int64)v35[2].next_ & 1) != 0 )
          operator delete(v35[4].next_);
        operator delete(v35);
        --v60.size_;
        v35 = v33[v34].next_;
      }
      while ( v35 );
      v33 = v60.buckets_;
    }
    operator delete(v33);
    *(_OWORD *)&v60.max_load_ = 0;
  }
  return __readfsqword(0x28u);
}


// Address: 0x1888ee0 | Name: _ZN3RBX18MarketplaceService15performPurchaseENS0_8InfoTypeEliNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEN5boost8functionIFvNS9_10shared_ptrIKNS9_9unordered13unordered_mapIS8_NS_10Reflection7VariantENS9_4hashIS8_EENS2_8equal_toIS8_EENS6_INS2_4pairIKS8_SF_EEEEEEEEEEENSA_IFvS8_EEE
void __fastcall RBX::MarketplaceService::performPurchase(
        RBX::MarketplaceService *context,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 *a6,
        __int64 *a7)
{
  RBX::Player *LocalPlayer; // rax
  const RBX::Player *v12; // r15
  int64_t UserID; // r15
  int *v14; // rbx
  int v15; // r14d
  int v16; // ebp
  __int64 v17; // rax
  __int64 v18; // rax
  void (__fastcall *v19)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v20)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v21; // rbx
  unsigned int v22; // [rsp+8h] [rbp-B0h]
  __int64 v23; // [rsp+10h] [rbp-A8h] BYREF
  __int128 v24; // [rsp+18h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+28h] [rbp-90h]
  __int64 v26; // [rsp+30h] [rbp-88h] BYREF
  __int128 v27; // [rsp+38h] [rbp-80h] BYREF
  __int64 v28; // [rsp+48h] [rbp-70h]
  __int64 v29; // [rsp+50h] [rbp-68h]
  __int64 v30; // [rsp+58h] [rbp-60h]
  _BYTE v31[16]; // [rsp+60h] [rbp-58h] BYREF
  void *ptr; // [rsp+70h] [rbp-48h]
  __int64 v33; // [rsp+78h] [rbp-40h]
  volatile signed __int32 *v34; // [rsp+80h] [rbp-38h]

  LocalPlayer = RBX::Players::findLocalPlayer(context);
  if ( LocalPlayer )
  {
    v12 = LocalPlayer;
    v30 = a3;
    v22 = a4;
    RBX::MarketplaceService::getOrCreateApiClient(context);
    v29 = v33;
    UserID = RBX::Player::getUserID(v12);
    std::string::basic_string(v31, a5);
    v14 = (int *)*((_QWORD *)RBX::DataModel::get(context) + 230);
    v15 = *v14;
    v16 = v14[1];
    v26 = 0;
    v17 = *a6;
    if ( *a6 )
    {
      v26 = *a6;
      if ( (v17 & 1) != 0 )
      {
        v28 = a6[3];
        v27 = *(_OWORD *)(a6 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(a6 + 1, &v27, 0);
      }
    }
    v23 = 0;
    v18 = *a7;
    if ( *a7 )
    {
      v23 = *a7;
      if ( (v18 & 1) != 0 )
      {
        v25 = a7[3];
        v24 = *(_OWORD *)(a7 + 1);
      }
      else
      {
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(a7 + 1, &v24, 0);
      }
    }
    (*(void (__fastcall **)(__int64, int64_t, _QWORD, __int64, _QWORD, _BYTE *, unsigned __int64, __int64 *, __int64 *))(*(_QWORD *)v29 + 64LL))(
      v29,
      UserID,
      a2,
      v30,
      v22,
      v31,
      ((unsigned __int64)(unsigned int)(v16 - (_DWORD)v14) << 32) | (unsigned int)(v15 - (_DWORD)v14),
      &v26,
      &v23);
    if ( v23 )
    {
      if ( (v23 & 1) == 0 )
      {
        v19 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v23 & 0xFFFFFFFFFFFFFFFELL);
        if ( v19 )
          v19(&v24, &v24, 2);
      }
      v23 = 0;
    }
    if ( v26 )
    {
      if ( (v26 & 1) == 0 )
      {
        v20 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v26 & 0xFFFFFFFFFFFFFFFELL);
        if ( v20 )
          v20(&v27, &v27, 2);
      }
      v26 = 0;
    }
    if ( (v31[0] & 1) != 0 )
      operator delete(ptr);
    v21 = v34;
    if ( v34 && !_InterlockedSub(v34 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
}


// Address: 0x18891e0 | Name: _ZN3RBX18MarketplaceService40signalPromptSubscriptionPurchaseFinishedEN5boost10shared_ptrINS_8InstanceEEElb
void __fastcall RBX::MarketplaceService::signalPromptSubscriptionPurchaseFinished(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t subscriptionId,
        bool wasPurchased,
        bool a5)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *px; // rdx
  __int64 v7; // r8
  boost::shared_ptr<RBX::Instance> v8; // rdx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  pi = player.pn.pi_;
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  args.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  v7 = (unsigned __int8)subscriptionId;
  v8.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
  v8.pn.pi_ = pi;
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*> *)qword_2861E18,
    this,
    v8,
    v7,
    a5);
  v9 = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x18892a0 | Name: _ZN3RBX18MarketplaceService44signalPromptSubscriptionCancellationFinishedEN5boost10shared_ptrINS_8InstanceEEElb
void __fastcall RBX::MarketplaceService::signalPromptSubscriptionCancellationFinished(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t subscriptionId,
        bool wasCanceled,
        bool a5)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *px; // rdx
  __int64 v7; // r8
  boost::shared_ptr<RBX::Instance> v8; // rdx
  boost::detail::sp_counted_base *v9; // rbx
  boost::shared_ptr<RBX::Instance> args; // [rsp+8h] [rbp-20h] BYREF

  pi = player.pn.pi_;
  args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  args.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  v7 = (unsigned __int8)subscriptionId;
  v8.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
  v8.pn.pi_ = pi;
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*> *)qword_2861E88,
    this,
    v8,
    v7,
    a5);
  v9 = args.pn.pi_;
  if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
    if ( !_InterlockedSub(&v9->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
  }
}


// Address: 0x1889360 | Name: _ZN3RBX18MarketplaceService20promptNativePurchaseEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::MarketplaceService::promptNativePurchase(
        RBX::MarketplaceService *context,
        __int64 a2,
        unsigned __int8 *a3)
{
  boost::detail::sp_counted_base *v4; // rbx
  bool isValidPlayer; // bp
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  unsigned __int64 v12; // rax
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // rbx
  RBX *exception; // rbx
  boost::function<void (std::string)>_0 errorFunction; // [rsp+0h] [rbp-98h] BYREF
  volatile signed __int32 *v17; // [rsp+20h] [rbp-78h]
  _BYTE v18[16]; // [rsp+28h] [rbp-70h] BYREF
  void *ptr; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v21[24]; // [rsp+48h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> player; // [rsp+60h] [rbp-38h] BYREF

  player.px = *(boost::shared_ptr<RBX::Instance>::element_type **)a2;
  v4 = *(boost::detail::sp_counted_base **)(a2 + 8);
  player.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  strcpy((char *)&errorFunction, ",PromptNativePurchase()");
  v20 = 0;
  isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                    context,
                    (const boost::shared_ptr<RBX::Instance>)__PAIR128__(&errorFunction, &player),
                    (const std::string *)&v20,
                    errorFunction);
  if ( v20 )
  {
    if ( (v20 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v20 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v21, v21, 2);
    }
    v20 = 0;
  }
  if ( ((__int64)errorFunction.vtable & 1) != 0 )
    operator delete(*((void **)&errorFunction.functor.data + 1));
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  if ( isValidPlayer )
  {
    if ( context )
    {
      parent = context->parent;
      if ( parent )
      {
        do
        {
          v8 = (RBX::MarketplaceService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v8 = context;
      }
      descriptor = v8->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v8)->px;
        if ( px )
        {
          if ( RBX::Players::frontendProcessing(context, 1) && *(RBX::OnDemandInstance **)a2 != px[2].onDemandPtr.px )
          {
            RBX::StandardOut::printf(
              MESSAGE_WARNING,
              "MarketplaceService:PromptNativePurchase called from a local script, but not called on a local player. Loca"
              "l scripts can only prompt the local player.");
            return;
          }
        }
      }
    }
    v12 = *a3;
    if ( (v12 & 1) != 0 )
    {
      if ( !*((_QWORD *)a3 + 1) )
        goto LABEL_38;
    }
    else if ( !(v12 >> 1) )
    {
LABEL_38:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "MarketplaceService:PromptNativePurchase() productId is empty");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    errorFunction.functor.bound_memfunc_ptr.obj_ptr = *(void **)a2;
    v13 = *(volatile signed __int32 **)(a2 + 8);
    v17 = v13;
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    std::string::basic_string(v18, a3);
    RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
      &qword_2861948,
      context,
      &errorFunction.functor.data + 16,
      v18);
    if ( (v18[0] & 1) != 0 )
      operator delete(ptr);
    v14 = v17;
    if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
}


// Address: 0x18896d0 | Name: _ZN3RBX18MarketplaceService22playerCanMakePurchasesEN5boost10shared_ptrINS_8InstanceEEE
__int64 __fastcall RBX::MarketplaceService::playerCanMakePurchases(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player)
{
  int (**v2)(void); // rbx
  int (*v3)(void); // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int64_t UserID; // rax
  unsigned int v6; // ebp
  RBX *exception; // rbp
  __int64 v9; // [rsp+0h] [rbp-28h]
  volatile signed __int32 *v10; // [rsp+8h] [rbp-20h]

  v2 = player.px->_vptr$EventSource;
  if ( !player.px->_vptr$EventSource
    || (v3 = v2[3],
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v3 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "MarketplaceService:PlayerCanMakePurchases() argument is not a player");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::MarketplaceService::getOrCreateApiClient(this);
  UserID = RBX::Player::getUserID((const RBX::Player *)v2);
  v6 = (*(__int64 (__fastcall **)(__int64, int64_t))(*(_QWORD *)v9 + 72LL))(v9, UserID);
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)())(*(_QWORD *)v10 + 16LL))();
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)())(*(_QWORD *)v10 + 24LL))();
    }
  }
  return v6;
}


// Address: 0x1889800 | Name: _ZN3RBX18MarketplaceService24promptThirdPartyPurchaseEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEE
void __fastcall RBX::MarketplaceService::promptThirdPartyPurchase(
        RBX::Instance *context,
        __int64 a2,
        unsigned __int8 *a3)
{
  boost::detail::sp_counted_base *v4; // rbx
  bool isValidPlayer; // bp
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  RBX::Instance *parent; // rax
  RBX::Instance *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  unsigned __int64 v12; // rax
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // rbx
  RBX *exception; // rbx
  boost::function<void (std::string)>_0 errorFunction; // [rsp+0h] [rbp-98h] BYREF
  volatile signed __int32 *v17; // [rsp+20h] [rbp-78h]
  _BYTE v18[16]; // [rsp+28h] [rbp-70h] BYREF
  void *ptr; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v21[24]; // [rsp+48h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> player; // [rsp+60h] [rbp-38h] BYREF

  player.px = *(boost::shared_ptr<RBX::Instance>::element_type **)a2;
  v4 = *(boost::detail::sp_counted_base **)(a2 + 8);
  player.pn.pi_ = v4;
  if ( v4 )
    _InterlockedAdd(&v4->use_count_, 1u);
  *((_QWORD *)&errorFunction.functor.data + 1) = operator new((size_t)&inputbuff);
  *(_OWORD *)&errorFunction.vtable = *(_OWORD *)&::errorFunction.vtable;
  strcpy(*((char **)&errorFunction.functor.data + 1), "PromptThirdPartyPurchase()");
  v20 = 0;
  isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                    (RBX::MarketplaceService *)&inputbuff,
                    (const boost::shared_ptr<RBX::Instance>)__PAIR128__(&errorFunction, &player),
                    (const std::string *)&v20,
                    errorFunction);
  if ( v20 )
  {
    if ( (v20 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v20 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v21, v21, 2);
    }
    v20 = 0;
  }
  if ( ((__int64)errorFunction.vtable & 1) != 0 )
    operator delete(*((void **)&errorFunction.functor.data + 1));
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  if ( isValidPlayer )
  {
    if ( context )
    {
      parent = context->parent;
      if ( parent )
      {
        do
        {
          v8 = parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v8 = context;
      }
      descriptor = v8->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v8)->px;
        if ( px )
        {
          if ( RBX::Players::frontendProcessing(context, 1) && *(RBX::OnDemandInstance **)a2 != px[2].onDemandPtr.px )
          {
            RBX::StandardOut::printf(
              MESSAGE_WARNING,
              "MarketplaceService:PromptThirdPartyPurchase called from a local script, but not called on a local player. "
              "Local scripts can only prompt the local player.");
            return;
          }
        }
      }
    }
    v12 = *a3;
    if ( (v12 & 1) != 0 )
    {
      if ( !*((_QWORD *)a3 + 1) )
        goto LABEL_38;
    }
    else if ( !(v12 >> 1) )
    {
LABEL_38:
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "MarketplaceService:PromptThirdPartyPurchase() productId is empty");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    errorFunction.functor.bound_memfunc_ptr.obj_ptr = *(void **)a2;
    v13 = *(volatile signed __int32 **)(a2 + 8);
    v17 = v13;
    if ( v13 )
      _InterlockedAdd(v13 + 2, 1u);
    std::string::basic_string(v18, a3);
    RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
      &qword_28618D8,
      context,
      &errorFunction.functor.data + 16,
      v18);
    if ( (v18[0] & 1) != 0 )
      operator delete(ptr);
    v14 = v17;
    if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
}


// Address: 0x1889ba0 | Name: _ZN3RBX18MarketplaceService15getRobuxBalanceEN5boost8functionIFviEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceService::getRobuxBalance(RBX::MarketplaceService *this, __int64 *a2, __int64 *a3)
{
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v5; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v8; // r15
  RBX::PlatformEnum Platform; // ebp
  __int64 v10; // rax
  __int64 v11; // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v14; // rbx
  __int64 v15; // [rsp+0h] [rbp-78h] BYREF
  __int128 v16; // [rsp+8h] [rbp-70h] BYREF
  __int64 v17; // [rsp+18h] [rbp-60h]
  __int64 v18; // [rsp+20h] [rbp-58h] BYREF
  __int128 v19; // [rsp+28h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]
  volatile signed __int32 *v22; // [rsp+48h] [rbp-30h]

  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v5 = (RBX::MarketplaceService *)parent;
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
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      if ( RBX::ServiceProvider::refByClass<RBX::UserInputService>((const RBX::ServiceProvider *)v5)->px )
      {
        RBX::MarketplaceService::getOrCreateApiClient(this);
        v8 = v21;
        Platform = RBX::UserInputService::getPlatform();
        v18 = 0;
        v10 = *a2;
        if ( *a2 )
        {
          v18 = *a2;
          if ( (v10 & 1) != 0 )
          {
            v20 = a2[3];
            v19 = *(_OWORD *)(a2 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v19, 0);
          }
        }
        v15 = 0;
        v11 = *a3;
        if ( *a3 )
        {
          v15 = *a3;
          if ( (v11 & 1) != 0 )
          {
            v17 = a3[3];
            v16 = *(_OWORD *)(a3 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v16, 0);
          }
        }
        (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64 *))(*(_QWORD *)v8 + 80LL))(
          v8,
          (unsigned int)Platform,
          &v18,
          &v15);
        if ( v15 )
        {
          if ( (v15 & 1) == 0 )
          {
            v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v15 & 0xFFFFFFFFFFFFFFFELL);
            if ( v12 )
              v12(&v16, &v16, 2);
          }
          v15 = 0;
        }
        if ( v18 )
        {
          if ( (v18 & 1) == 0 )
          {
            v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
            if ( v13 )
              v13(&v19, &v19, 2);
          }
          v18 = 0;
        }
        v14 = v22;
        if ( v22 && !_InterlockedSub(v22 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
    }
  }
}


// Address: 0x1889e50 | Name: _ZN3RBX18MarketplaceService14getProductInfoElNS0_8InfoTypeEN5boost8functionIFvNS2_10shared_ptrIKNS2_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS2_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEEEEENS3_IFvSD_EEE
void __fastcall RBX::MarketplaceService::getProductInfo(
        RBX::MarketplaceService *this,
        __int64 assetId,
        const RBX::MarketplaceService::InfoType infoType,
        __int64 *a4,
        __int64 *a5)
{
  RBX::MarketplaceService *v8; // r13
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v10; // rbx
  char v11; // al
  char v12; // r12
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *px; // rbx
  __int64 v16; // rax
  char *v17; // rdi
  char *v18; // rdi
  char v19; // r15
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *v21; // rbp
  RBX::Reflection::ClassDescriptor *v22; // rax
  RBX::AssetService *v23; // rbp
  __int64 v24; // rax
  RBX::Instance *v25; // rax
  RBX::MarketplaceService *v26; // rbx
  __int64 v27; // rax
  RBX::DataModel *v28; // rax
  __int64 v29; // rax
  boost::weak_ptr<RBX::DataModel> v30; // r8
  void (__fastcall *v31)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v32)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v35; // rdi
  void (__fastcall *v36)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v37)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v38)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  const RBX::Reflection::ClassDescriptor *v41; // r14
  RBX::Reflection::ClassDescriptor *v42; // rax
  unsigned int v43; // ecx
  int v44; // edx
  void *v45; // rcx
  size_t v46; // r8
  const void *v47; // r9
  char *v48; // rsi
  unsigned __int64 v49; // rdx
  RBX::Instance *v50; // rax
  RBX::MarketplaceService *v51; // rbx
  const RBX::Reflection::ClassDescriptor *v52; // r14
  RBX::Reflection::ClassDescriptor *v53; // rax
  unsigned __int8 *v54; // rax
  int v55; // edx
  void *v56; // rcx
  size_t v57; // r8
  const void *v58; // r9
  __int64 *v59; // r14
  __int64 *v60; // r12
  __int64 v61; // rax
  void (__fastcall *v62)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v63)(__int128 *, __int128 *, __int64); // rax
  char *v64; // rax
  unsigned __int64 v65; // rcx
  RBX::MarketplaceService::UrlToResponseMap *p_mMap; // rdi
  unsigned __int64 v67; // r8
  unsigned __int64 v68; // rcx
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::MarketplaceService::ResponseCache> >,std::string,RBX::MarketplaceService::ResponseCache,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v71; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *v72; // rbx
  boost::detail::sp_counted_base *v73; // rbp
  RBX::Time v74; // rdx
  int v75; // r15d
  boost::detail::sp_counted_base *v76; // rbx
  RBX::DataModel *v77; // rax
  __int64 v78; // rax
  __int64 v79; // rax
  int v80; // ecx
  int v81; // r8d
  int v82; // r9d
  RBX::DataModel *v83; // rax
  __int64 v84; // rax
  boost::weak_ptr<RBX::DataModel> v85; // r8
  void (__fastcall *v86)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v87)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v88; // rdi
  void (__fastcall *v89)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v90; // rdi
  void (__fastcall *v91)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v92)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v93)(__int128 *, __int128 *, __int64); // rax
  __int64 v94; // rdi
  _BYTE v95[96]; // [rsp+0h] [rbp-588h] BYREF
  void *v96; // [rsp+60h] [rbp-528h]
  int v97; // [rsp+68h] [rbp-520h]
  __int64 *v98; // [rsp+70h] [rbp-518h]
  int v99; // [rsp+78h] [rbp-510h] BYREF
  unsigned __int64 v100; // [rsp+80h] [rbp-508h]
  void *v101; // [rsp+88h] [rbp-500h]
  unsigned __int8 v102; // [rsp+90h] [rbp-4F8h] BYREF
  char v103; // [rsp+91h] [rbp-4F7h] BYREF
  unsigned __int64 v104; // [rsp+98h] [rbp-4F0h]
  void *v105; // [rsp+A0h] [rbp-4E8h]
  unsigned __int8 v106; // [rsp+A8h] [rbp-4E0h] BYREF
  char v107; // [rsp+A9h] [rbp-4DFh] BYREF
  unsigned __int64 v108; // [rsp+B0h] [rbp-4D8h]
  void *v109; // [rsp+B8h] [rbp-4D0h]
  __int128 v110; // [rsp+C0h] [rbp-4C8h] BYREF
  char *v111; // [rsp+D0h] [rbp-4B8h]
  __int128 v112; // [rsp+E0h] [rbp-4A8h] BYREF
  char *v113; // [rsp+F0h] [rbp-498h]
  __int128 v114; // [rsp+100h] [rbp-488h] BYREF
  char *v115; // [rsp+110h] [rbp-478h]
  __int128 v116; // [rsp+120h] [rbp-468h] BYREF
  char *v117; // [rsp+130h] [rbp-458h]
  __int128 v118; // [rsp+140h] [rbp-448h] BYREF
  char *v119; // [rsp+150h] [rbp-438h]
  __int128 v120; // [rsp+160h] [rbp-428h] BYREF
  char *v121; // [rsp+170h] [rbp-418h]
  __int128 v122; // [rsp+180h] [rbp-408h] BYREF
  char *v123; // [rsp+190h] [rbp-3F8h]
  __int128 v124; // [rsp+1A0h] [rbp-3E8h] BYREF
  char *v125; // [rsp+1B0h] [rbp-3D8h]
  __int128 v126; // [rsp+1C0h] [rbp-3C8h] BYREF
  void *ptr; // [rsp+1D0h] [rbp-3B8h]
  __int64 v128; // [rsp+1E0h] [rbp-3A8h] BYREF
  __int128 v129; // [rsp+1E8h] [rbp-3A0h] BYREF
  __int64 v130; // [rsp+1F8h] [rbp-390h]
  __int64 v131; // [rsp+200h] [rbp-388h] BYREF
  __int128 v132; // [rsp+208h] [rbp-380h] BYREF
  __int64 v133; // [rsp+218h] [rbp-370h]
  __int64 v134; // [rsp+220h] [rbp-368h] BYREF
  __int128 v135; // [rsp+228h] [rbp-360h] BYREF
  __int64 v136; // [rsp+238h] [rbp-350h]
  __int64 v137; // [rsp+240h] [rbp-348h] BYREF
  __int128 v138; // [rsp+248h] [rbp-340h] BYREF
  __int64 v139; // [rsp+258h] [rbp-330h]
  __int64 v140; // [rsp+260h] [rbp-328h] BYREF
  __int128 v141; // [rsp+268h] [rbp-320h] BYREF
  __int64 v142; // [rsp+278h] [rbp-310h]
  __int64 a3; // [rsp+280h] [rbp-308h] BYREF
  __int128 v144; // [rsp+288h] [rbp-300h] BYREF
  __int64 v145; // [rsp+298h] [rbp-2F0h]
  __int64 v146; // [rsp+2A0h] [rbp-2E8h]
  __int128 v147; // [rsp+2A8h] [rbp-2E0h] BYREF
  __int64 v148; // [rsp+2B8h] [rbp-2D0h]
  __int64 v149; // [rsp+2C0h] [rbp-2C8h]
  __int128 v150; // [rsp+2C8h] [rbp-2C0h] BYREF
  __int64 v151; // [rsp+2D8h] [rbp-2B0h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+2E0h] [rbp-2A8h] BYREF
  unsigned __int8 *v153; // [rsp+2F0h] [rbp-298h]
  boost::weak_ptr<RBX::DataModel> v154; // [rsp+2F8h] [rbp-290h] BYREF
  boost::function<void (std::string)>_0 v155; // [rsp+308h] [rbp-280h] BYREF
  __int64 v156; // [rsp+328h] [rbp-260h] BYREF
  __int64 v157; // [rsp+330h] [rbp-258h]
  _BYTE v158[16]; // [rsp+338h] [rbp-250h] BYREF
  void *v159; // [rsp+348h] [rbp-240h]
  __int64 v160; // [rsp+350h] [rbp-238h] BYREF
  _BYTE v161[24]; // [rsp+358h] [rbp-230h] BYREF
  unsigned __int8 v162[16]; // [rsp+370h] [rbp-218h] BYREF
  void *v163; // [rsp+380h] [rbp-208h]
  boost::weak_ptr<RBX::DataModel> v164; // [rsp+388h] [rbp-200h] BYREF
  boost::function<void (std::string)>_0 v165; // [rsp+398h] [rbp-1F0h] BYREF
  boost::function<void (std::string)>_0 v166; // [rsp+3B8h] [rbp-1D0h] BYREF
  _BYTE v167[16]; // [rsp+3D8h] [rbp-1B0h] BYREF
  char *v168; // [rsp+3E8h] [rbp-1A0h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> > > > v169; // [rsp+3F0h] [rbp-198h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (std::string)> > > > v170; // [rsp+448h] [rbp-140h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (std::string)> > > > v171; // [rsp+490h] [rbp-F8h] BYREF
  _BYTE v172[16]; // [rsp+4D8h] [rbp-B0h] BYREF
  char v173[160]; // [rsp+4E8h] [rbp-A0h] BYREF

  v8 = this;
  ApiDeveloperProductsUrlConstruction::constructFetchAssetInfoQuery(
    (ApiDeveloperProductsUrlConstruction *)&v106,
    assetId);
  ApiDeveloperProductsUrlConstruction::constructFetchDevProductInfoQuery(
    (ApiDeveloperProductsUrlConstruction *)&v102,
    assetId);
  ApiDeveloperProductsUrlConstruction::constructFetchGamePassInfoQuery(
    (ApiDeveloperProductsUrlConstruction *)&v99,
    assetId);
  if ( infoType == RBX::MarketplaceService::InfoType::INFO_SUBSCRIPTION )
  {
    ApiDeveloperProductsUrlConstruction::constructFetchSubscriptionInfoQuery(
      (ApiDeveloperProductsUrlConstruction *)&v95[16],
      assetId);
    if ( !this )
      goto LABEL_20;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v10 = (RBX::MarketplaceService *)parent;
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
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (px = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v10)->px) != 0 )
    {
      std::string::basic_string(v167, &v95[16]);
      v149 = 0;
      v16 = *a4;
      if ( *a4 )
      {
        v149 = *a4;
        if ( (v16 & 1) != 0 )
        {
          v151 = a4[3];
          v150 = *(_OWORD *)(a4 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v150, 0);
        }
      }
      v146 = 0;
      v27 = *a5;
      if ( *a5 )
      {
        v146 = *a5;
        if ( (v27 & 1) != 0 )
        {
          v148 = a5[3];
          v147 = *(_OWORD *)(a5 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v27 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v147, 0);
        }
      }
      boost::bind<void,RBX::MarketplaceService,std::string,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>,RBX::MarketplaceService*,boost::arg<1>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>(
        &v169,
        (void (*)(RBX::MarketplaceService *, std::string, boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>, boost::function<void (std::string)>))&RBX::MarketplaceService::onReceivedRawSubscriptionInfoSuccess,
        0,
        (boost::arg<1>)this,
        *(boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>_0 *)v95,
        *(boost::function<void (std::string)>_0 *)&v95[32]);
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        &v166,
        *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> > > > *)v95,
        (boost::enable_if_c<true,int>::type)&v169);
      v28 = RBX::DataModel::get(this);
      RBX::weak_from<RBX::DataModel>(&v164, v28);
      a3 = 0;
      v29 = *a5;
      if ( *a5 )
      {
        a3 = *a5;
        if ( (v29 & 1) != 0 )
        {
          v145 = a5[3];
          v144 = *(_OWORD *)(a5 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v29 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v144, 0);
        }
      }
      v30.px = &v164;
      v30.pn.pi_ = (boost::detail::sp_counted_base *)&a3;
      boost::bind<void,RBX::MarketplaceService,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(std::string)>,RBX::MarketplaceService*,boost::arg<1>,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(std::string)>>(
        &v171,
        (void (*)(RBX::MarketplaceService *, std::string, boost::weak_ptr<RBX::DataModel>, boost::function<void (std::string)>))RBX::MarketplaceService::onReceivedRawProductInfoError,
        0,
        (boost::arg<1>)this,
        v30,
        *(boost::function<void (std::string)>_0 *)v95);
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService*>,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
        &v165,
        *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (std::string)> > > > *)v95,
        (boost::enable_if_c<true,int>::type)&v171);
      RBX::HttpRbxApiService::getAsyncFullUrl(
        px,
        (const std::string *)v167,
        RBX::ThrottlingPriority::PRIORITY_DEFAULT,
        RBX::HttpRequestType::Http_RequestMarketplaceService,
        (__int64)&v166,
        (__int64)&v165);
      if ( v165.vtable )
      {
        if ( ((__int64)v165.vtable & 1) == 0 )
        {
          v31 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v165.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v31 )
            v31(&v165.functor, &v165.functor, 2);
        }
        v165.vtable = 0;
      }
      if ( v171.l_.a4_.t_.vtable )
      {
        if ( ((__int64)v171.l_.a4_.t_.vtable & 1) == 0 )
        {
          v32 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v171.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v32 )
            v32(&v171.l_.a4_.t_.functor, &v171.l_.a4_.t_.functor, 2);
        }
        v171.l_.a4_.t_.vtable = 0;
      }
      pi = v171.l_.a3_.t_.pn.pi_;
      if ( v171.l_.a3_.t_.pn.pi_ && !_InterlockedSub(&v171.l_.a3_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      if ( a3 )
      {
        if ( (a3 & 1) == 0 )
        {
          v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a3 & 0xFFFFFFFFFFFFFFFELL);
          if ( v34 )
            v34(&v144, &v144, 2);
        }
        a3 = 0;
      }
      v35 = v164.pn.pi_;
      if ( v164.pn.pi_ && !_InterlockedSub(&v164.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
      if ( v166.vtable )
      {
        if ( ((__int64)v166.vtable & 1) == 0 )
        {
          v36 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v166.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v36 )
            v36(&v166.functor, &v166.functor, 2);
        }
        v166.vtable = 0;
      }
      if ( v169.l_.a4_.t_.vtable )
      {
        if ( ((__int64)v169.l_.a4_.t_.vtable & 1) == 0 )
        {
          v37 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v169.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v37 )
            v37(&v169.l_.a4_.t_.functor, &v169.l_.a4_.t_.functor, 2);
        }
        v169.l_.a4_.t_.vtable = 0;
      }
      if ( v169.l_.a3_.t_.vtable )
      {
        if ( ((__int64)v169.l_.a3_.t_.vtable & 1) == 0 )
        {
          v38 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v169.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v38 )
            v38(&v169.l_.a3_.t_.functor, &v169.l_.a3_.t_.functor, 2);
        }
        v169.l_.a3_.t_.vtable = 0;
      }
      if ( v146 )
      {
        if ( (v146 & 1) == 0 )
        {
          v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v146 & 0xFFFFFFFFFFFFFFFELL);
          if ( v39 )
            v39(&v147, &v147, 2);
        }
        v146 = 0;
      }
      if ( v149 )
      {
        if ( (v149 & 1) == 0 )
        {
          v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v149 & 0xFFFFFFFFFFFFFFFELL);
          if ( v40 )
            v40(&v150, &v150, 2);
        }
        v149 = 0;
      }
      if ( (v167[0] & 1) == 0 )
        goto LABEL_23;
      v17 = v168;
    }
    else
    {
LABEL_20:
      v126 = 0;
      ptr = 0;
      ptr = operator new(0x30u);
      v126 = xmmword_3E8530;
      strcpy((char *)ptr, "MarketplaceService:GetProductInfo() failed");
      boost::function1<void,std::string>::operator()(a5, &v126);
      if ( (v126 & 1) == 0 )
      {
LABEL_23:
        if ( (v95[16] & 1) == 0 )
          goto LABEL_26;
        v18 = *(char **)&v95[32];
        goto LABEL_25;
      }
      v17 = (char *)ptr;
    }
LABEL_22:
    operator delete(v17);
    goto LABEL_23;
  }
  if ( infoType )
  {
    *(_QWORD *)&v95[8] = a4;
    v11 = 0;
    switch ( infoType )
    {
      case RBX::MarketplaceService::InfoType::INFO_PRODUCT:
        if ( (v102 & 1) != 0 )
        {
          if ( v104 )
          {
LABEL_10:
            v12 = 1;
            v11 = 0;
            goto LABEL_37;
          }
        }
        else if ( (unsigned __int64)v102 >> 1 )
        {
          goto LABEL_10;
        }
        v122 = 0;
        v123 = 0;
        v123 = (char *)operator new(0x40u);
        v122 = xmmword_3E7F50;
        strcpy(v123, "MarketplaceService:GetProductInfo() devProductInfoUrl is empty");
        boost::function1<void,std::string>::operator()(a5, &v122);
        if ( (v122 & 1) == 0 )
          goto LABEL_26;
        v18 = v123;
        break;
      case RBX::MarketplaceService::InfoType::INFO_GAME_PASS:
        if ( (v99 & 1) != 0 )
        {
          if ( v100 )
            goto LABEL_42;
        }
        else if ( (unsigned __int64)(unsigned __int8)v99 >> 1 )
        {
LABEL_42:
          v19 = 1;
          v11 = 0;
          v12 = 0;
          if ( assetId <= 0 )
            goto LABEL_38;
          goto LABEL_43;
        }
        v118 = 0;
        v119 = 0;
        v119 = (char *)operator new(0x50u);
        v118 = xmmword_3E6530;
        strcpy(v119, "MarketplaceService:GetProductInfo() gamePassProductInfoUrl is empty");
        boost::function1<void,std::string>::operator()(a5, &v118);
        if ( (v118 & 1) == 0 )
          goto LABEL_26;
        v18 = v119;
        break;
      case RBX::MarketplaceService::InfoType::INFO_BUNDLE:
        if ( stru_2A58928.value )
        {
          v11 = 1;
          goto LABEL_36;
        }
        v116 = 0;
        v117 = 0;
        v117 = (char *)operator new(0x50u);
        v116 = xmmword_3EA090;
        strcpy(v117, "MarketplaceService:GetProductInfo() Bundle InfoType is not enabled yet");
        boost::function1<void,std::string>::operator()(a5, &v116);
        if ( (v116 & 1) == 0 )
          goto LABEL_26;
        v18 = v117;
        break;
      case RBX::MarketplaceService::InfoType::INFO_NONE:
        v120 = 0;
        v121 = 0;
        v121 = (char *)operator new(0x50u);
        v120 = xmmword_3E6280;
        strcpy(v121, "MarketplaceService:GetProductInfo() was passed an invalid info type (NONE)");
        boost::function1<void,std::string>::operator()(a5, &v120);
        if ( (v120 & 1) == 0 )
          goto LABEL_26;
        v18 = v121;
        break;
      default:
        goto LABEL_36;
    }
LABEL_25:
    operator delete(v18);
    goto LABEL_26;
  }
  if ( (v106 & 1) == 0 )
  {
    if ( (unsigned __int64)v106 >> 1 )
      goto LABEL_13;
LABEL_32:
    v124 = 0;
    v125 = 0;
    v125 = (char *)operator new(0x40u);
    v124 = *(_OWORD *)&xmmword_3E5400;
    strcpy(v125, "MarketplaceService:GetProductInfo() productInfoUrl is empty");
    boost::function1<void,std::string>::operator()(a5, &v124);
    if ( (v124 & 1) != 0 )
    {
      v18 = v125;
      goto LABEL_25;
    }
LABEL_26:
    if ( (v99 & 1) == 0 )
      goto LABEL_27;
    goto LABEL_173;
  }
  if ( !v108 )
    goto LABEL_32;
LABEL_13:
  *(_QWORD *)&v95[8] = a4;
  v11 = 0;
LABEL_36:
  v12 = 0;
LABEL_37:
  v19 = 0;
  if ( assetId <= 0 )
  {
LABEL_38:
    v114 = 0;
    v115 = 0;
    v115 = (char *)operator new(0x70u);
    v114 = xmmword_3E5F20;
    strcpy(
      v115,
      "MarketplaceService:GetProductInfo() argument is not a valid assetId (supplied assetId was less than 0)");
    boost::function1<void,std::string>::operator()(a5, &v114);
    if ( (v114 & 1) != 0 )
    {
      v18 = v115;
      goto LABEL_25;
    }
    goto LABEL_26;
  }
LABEL_43:
  if ( !stru_2A58928.value | (unsigned __int8)v11 ^ 1 )
  {
    memset(&v95[16], 0, 24);
    v98 = a5;
    if ( this )
    {
      v25 = this->parent;
      if ( v25 )
      {
        do
        {
          v26 = (RBX::MarketplaceService *)v25;
          v25 = v25->parent;
        }
        while ( v25 );
      }
      else
      {
        v26 = this;
      }
      v41 = v26->descriptor;
      v42 = Class_getDescriptorPtr(0);
      v43 = *((unsigned __int16 *)v41 + 363) - *((unsigned __int16 *)v42 + 363);
      a5 = v98;
      if ( v43 <= *((unsigned __int16 *)v42 + 364) )
      {
        a5 = v98;
        if ( RBX::ServiceProvider::create<RBX::ContentProvider>((const RBX::ServiceProvider *)v26) )
        {
          RBX::ContentProvider::getApiBaseUrl((RBX::ContentProvider *)&v95[80]);
          std::string::operator=((soap *)&v95[16], (int)&v95[80], v44, v45, v46, v47);
          if ( (v95[80] & 1) != 0 )
            operator delete(v96);
        }
      }
    }
    if ( infoType )
    {
      if ( v12 )
      {
        if ( (v102 & 1) != 0 )
        {
          v48 = (char *)v105;
          v49 = v104;
        }
        else
        {
          v49 = (unsigned __int64)v102 >> 1;
          v48 = &v103;
        }
      }
      else
      {
        if ( !v19 )
          goto LABEL_143;
        if ( (v99 & 1) != 0 )
        {
          v48 = (char *)v101;
          v49 = v100;
        }
        else
        {
          v49 = (unsigned __int64)(unsigned __int8)v99 >> 1;
          v48 = (char *)&v99 + 1;
        }
      }
    }
    else if ( (v106 & 1) != 0 )
    {
      v48 = (char *)v109;
      v49 = v108;
    }
    else
    {
      v49 = (unsigned __int64)v106 >> 1;
      v48 = &v107;
    }
    std::string::append(&v95[16], v48, v49);
LABEL_143:
    if ( (v95[16] & 1) != 0 )
    {
      if ( *(_QWORD *)&v95[24] )
      {
LABEL_145:
        if ( !this )
          goto LABEL_23;
        v50 = this->parent;
        if ( v50 )
        {
          do
          {
            v51 = (RBX::MarketplaceService *)v50;
            v50 = v50->parent;
          }
          while ( v50 );
        }
        else
        {
          v51 = this;
        }
        v52 = v51->descriptor;
        v53 = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v52 + 363) - (unsigned int)*((unsigned __int16 *)v53 + 363) > *((unsigned __int16 *)v53
                                                                                                 + 364) )
          goto LABEL_23;
        v54 = (unsigned __int8 *)RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v51)->px;
        v59 = v98;
        if ( !v54 )
          goto LABEL_23;
        *(_OWORD *)&v95[80] = 0;
        v96 = 0;
        memset(&v95[48], 0, 24);
        v153 = v54;
        if ( infoType )
        {
          if ( v12 )
          {
            std::string::operator=((soap *)&v95[48], (int)&v102, v55, v56, v57, v58);
            v60 = *(__int64 **)&v95[8];
          }
          else
          {
            v60 = *(__int64 **)&v95[8];
            if ( v19 )
              std::string::operator=((soap *)&v95[48], (int)&v99, v55, v56, v57, v58);
          }
        }
        else
        {
          std::string::operator=((soap *)&v95[48], (int)&v106, v55, v56, v57, v58);
          v60 = *(__int64 **)&v95[8];
        }
        if ( (v95[48] & 1) != 0 )
        {
          v64 = *(char **)&v95[64];
          v65 = *(_QWORD *)&v95[56];
        }
        else
        {
          v65 = (unsigned __int64)v95[48] >> 1;
          v64 = &v95[49];
        }
        p_mMap = &this->mMap;
        if ( !v65 )
        {
          v68 = 0;
          goto LABEL_191;
        }
        v67 = v65 & 1;
        if ( v65 == 1 )
        {
          v68 = 0;
          if ( !v67 )
            goto LABEL_191;
        }
        else
        {
          v69 = v67 - v65;
          v68 = 0;
          do
          {
            v70 = v68 ^ (*v64 + (v68 >> 2) + (v68 << 6) + 2654435769u);
            v68 = v70 ^ (v64[1] + (v70 >> 2) + (v70 << 6) + 2654435769u);
            v64 += 2;
            v69 += 2LL;
          }
          while ( v69 );
          if ( !v67 )
          {
LABEL_191:
            v71.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::MarketplaceService::ResponseCache>>,std::string,RBX::MarketplaceService::ResponseCache,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          &p_mMap->table_,
                          2147483649u
                        * ((21
                          * ((265 * ((~v68 + (v68 << 21)) ^ ((~v68 + (v68 << 21)) >> 24)))
                           ^ ((265 * ((~v68 + (v68 << 21)) ^ ((~v68 + (v68 << 21)) >> 24))) >> 14)))
                         ^ ((21
                           * ((265 * ((~v68 + (v68 << 21)) ^ ((~v68 + (v68 << 21)) >> 24)))
                            ^ ((265 * ((~v68 + (v68 << 21)) ^ ((~v68 + (v68 << 21)) >> 24))) >> 14))) >> 28)),
                          (const std::string *)&v95[48],
                          (const std::equal_to<std::string > *)&v8->mMap.table_.funcs_[(unsigned __int8)v8->mMap.table_.current_]).node_;
            if ( !v71.node_ )
              goto LABEL_206;
            *(_QWORD *)&v95[8] = *((_QWORD *)&v71.node_->value_base_.data_.data_.align_ + 3);
            v72 = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)*((_QWORD *)&v71.node_->value_base_.data_.data_.align_ + 4);
            v73 = (boost::detail::sp_counted_base *)*((_QWORD *)&v71.node_->value_base_.data_.data_.align_ + 5);
            if ( v73 )
              _InterlockedAdd(&v73->use_count_, 1u);
            v75 = 0;
            if ( (double)dword_28614F8 > RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *(double *)&v95[8] )
            {
              a0.px = v72;
              a0.pn.pi_ = v73;
              if ( v73 )
                _InterlockedAdd(&v73->use_count_, 1u);
              boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
                (const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *)v60,
                (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__((unsigned __int64)v74.sec, &a0));
              v76 = a0.pn.pi_;
              v75 = 1;
              if ( a0.pn.pi_ )
              {
                if ( !_InterlockedSub(&a0.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 2))(v76);
                  if ( !_InterlockedSub(&v76->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v76->_vptr$sp_counted_base + 3))(v76);
                }
              }
            }
            if ( v73 )
            {
              if ( !_InterlockedSub(&v73->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 2))(v73);
                if ( !_InterlockedSub(&v73->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v73->_vptr$sp_counted_base + 3))(v73);
              }
            }
            if ( !v75 )
            {
LABEL_206:
              std::string::basic_string(v162, &v95[48]);
              std::string::basic_string(v158, &v95[48]);
              v77 = RBX::DataModel::get(v8);
              RBX::weak_from<RBX::DataModel>(&v156, v77);
              v134 = 0;
              v78 = *v60;
              if ( *v60 )
              {
                v134 = *v60;
                if ( (v78 & 1) != 0 )
                {
                  v136 = v60[3];
                  v135 = *(_OWORD *)(v60 + 1);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v78 & 0xFFFFFFFFFFFFFFFELL))(
                    v60 + 1,
                    &v135,
                    0);
                }
              }
              v131 = 0;
              v79 = *v59;
              if ( *v59 )
              {
                v131 = *v59;
                if ( (v79 & 1) != 0 )
                {
                  v133 = v59[3];
                  v132 = *(_OWORD *)(v59 + 1);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v79 & 0xFFFFFFFFFFFFFFFELL))(
                    v59 + 1,
                    &v132,
                    0);
                }
              }
              boost::bind<void,RBX::MarketplaceService,std::string,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>,RBX::MarketplaceService*,std::string,boost::arg<1>,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>(
                (unsigned int)v172,
                (unsigned int)&RBX::MarketplaceService::onReceivedRawProductInfoSuccess,
                0,
                (_DWORD)v8,
                (unsigned int)v158,
                (unsigned int)&v156,
                (__int64)&v134,
                (__int64)&v131);
              boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf5<void,RBX::MarketplaceService,std::string,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,boost::function<void ()(std::string)>>,boost::_bi::list6<boost::_bi::value<RBX::MarketplaceService*>,boost::_bi::value<std::string>,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
                (unsigned int)&v160,
                (unsigned int)v172,
                0,
                v80,
                v81,
                v82,
                *(_DWORD *)v95,
                v95[8],
                *(_DWORD *)&v95[16],
                *(_DWORD *)&v95[24],
                *(_DWORD *)&v95[32],
                *(_DWORD *)&v95[40],
                *(_DWORD *)&v95[48],
                *(_DWORD *)&v95[56],
                *(_DWORD *)&v95[64],
                *(_DWORD *)&v95[72],
                *(_DWORD *)&v95[80],
                *(_DWORD *)&v95[88],
                (_DWORD)v96,
                v97,
                (_DWORD)v98,
                v99,
                v100,
                (char)v101);
              v83 = RBX::DataModel::get(v8);
              RBX::weak_from<RBX::DataModel>(&v154, v83);
              v128 = 0;
              v84 = *v59;
              if ( *v59 )
              {
                v128 = *v59;
                if ( (v84 & 1) != 0 )
                {
                  v130 = v59[3];
                  v129 = *(_OWORD *)(v59 + 1);
                }
                else
                {
                  (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(
                    v59 + 1,
                    &v129,
                    0);
                }
              }
              v85.px = &v154;
              v85.pn.pi_ = (boost::detail::sp_counted_base *)&v128;
              boost::bind<void,RBX::MarketplaceService,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(std::string)>,RBX::MarketplaceService*,boost::arg<1>,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(std::string)>>(
                &v170,
                (void (*)(RBX::MarketplaceService *, std::string, boost::weak_ptr<RBX::DataModel>, boost::function<void (std::string)>))RBX::MarketplaceService::onReceivedRawProductInfoError,
                0,
                (boost::arg<1>)v8,
                v85,
                *(boost::function<void (std::string)>_0 *)v95);
              boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService*>,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
                &v155,
                *(boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::weak_ptr<RBX::DataModel>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (std::string)> > > > *)v95,
                (boost::enable_if_c<true,int>::type)&v170);
              RBX::HttpRbxApiService::getAsync(v153, v162, 0, 2, &v160, (__int64 *)&v155);
              if ( v155.vtable )
              {
                if ( ((__int64)v155.vtable & 1) == 0 )
                {
                  v86 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v155.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v86 )
                    v86(&v155.functor, &v155.functor, 2);
                }
                v155.vtable = 0;
              }
              if ( v170.l_.a4_.t_.vtable )
              {
                if ( ((__int64)v170.l_.a4_.t_.vtable & 1) == 0 )
                {
                  v87 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v170.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
                  if ( v87 )
                    v87(&v170.l_.a4_.t_.functor, &v170.l_.a4_.t_.functor, 2);
                }
                v170.l_.a4_.t_.vtable = 0;
              }
              v88 = v170.l_.a3_.t_.pn.pi_;
              if ( v170.l_.a3_.t_.pn.pi_ && !_InterlockedSub(&v170.l_.a3_.t_.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v88->_vptr$sp_counted_base + 3))(v88);
              if ( v128 )
              {
                if ( (v128 & 1) == 0 )
                {
                  v89 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v128 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v89 )
                    v89(&v129, &v129, 2);
                }
                v128 = 0;
              }
              v90 = v154.pn.pi_;
              if ( v154.pn.pi_ && !_InterlockedSub(&v154.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v90->_vptr$sp_counted_base + 3))(v90);
              if ( v160 )
              {
                if ( (v160 & 1) == 0 )
                {
                  v91 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v160 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v91 )
                    v91(v161, v161, 2);
                }
                v160 = 0;
              }
              boost::_bi::storage6<boost::_bi::value<RBX::MarketplaceService *>,boost::_bi::value<std::string>,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage6((boost::_bi::storage6<boost::_bi::value<RBX::MarketplaceService *>,boost::_bi::value<std::string >,boost::arg<1>,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::function<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> >,boost::_bi::value<boost::function<void (std::string)> > > *)v173);
              if ( v131 )
              {
                if ( (v131 & 1) == 0 )
                {
                  v92 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v131 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v92 )
                    v92(&v132, &v132, 2);
                }
                v131 = 0;
              }
              if ( v134 )
              {
                if ( (v134 & 1) == 0 )
                {
                  v93 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v134 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v93 )
                    v93(&v135, &v135, 2);
                }
                v134 = 0;
              }
              v94 = v157;
              if ( v157 && !_InterlockedSub((volatile signed __int32 *)(v157 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 24LL))(v94);
              if ( (v158[0] & 1) != 0 )
                operator delete(v159);
              if ( (v162[0] & 1) != 0 )
                operator delete(v163);
            }
            if ( (v95[48] & 1) != 0 )
              operator delete(*(void **)&v95[64]);
            if ( (v95[80] & 1) == 0 )
              goto LABEL_23;
            v17 = (char *)v96;
            goto LABEL_22;
          }
        }
        v68 ^= (v68 << 6) + 2654435769u + (v68 >> 2) + *v64;
        goto LABEL_191;
      }
    }
    else if ( (unsigned __int64)v95[16] >> 1 )
    {
      goto LABEL_145;
    }
    v110 = 0;
    v111 = 0;
    v111 = (char *)operator new(0x50u);
    v110 = xmmword_3EA090;
    strcpy(v111, "MarketplaceService:GetProductInfo() could not find correct url to call");
    boost::function1<void,std::string>::operator()(a5, &v110);
    if ( (v110 & 1) == 0 )
      goto LABEL_23;
    v17 = v111;
    goto LABEL_22;
  }
  if ( !this )
    goto LABEL_56;
  for ( i = this->parent; i; i = i->parent )
    v8 = (RBX::MarketplaceService *)i;
  v21 = v8->descriptor;
  v22 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v21 + 363) - (unsigned int)*((unsigned __int16 *)v22 + 363) > *((unsigned __int16 *)v22
                                                                                           + 364)
    || (v23 = RBX::ServiceProvider::create<RBX::AssetService>((const RBX::ServiceProvider *)v8)) == 0 )
  {
LABEL_56:
    v112 = 0;
    v113 = 0;
    v113 = (char *)operator new(0x50u);
    v112 = xmmword_3EA4A0;
    strcpy(v113, "MarketplaceService:GetProductInfo() could not create AssetService");
    boost::function1<void,std::string>::operator()(a5, &v112);
    if ( (v112 & 1) != 0 )
    {
      v18 = v113;
      goto LABEL_25;
    }
    goto LABEL_26;
  }
  v140 = 0;
  v24 = **(_QWORD **)&v95[8];
  if ( **(_QWORD **)&v95[8] )
  {
    v140 = **(_QWORD **)&v95[8];
    if ( (v24 & 1) != 0 )
    {
      v142 = *(_QWORD *)(*(_QWORD *)&v95[8] + 24LL);
      v141 = *(_OWORD *)(*(_QWORD *)&v95[8] + 8LL);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v24 & 0xFFFFFFFFFFFFFFFELL))(
        *(_QWORD *)&v95[8] + 8LL,
        &v141,
        0);
    }
  }
  v137 = 0;
  v61 = *a5;
  if ( *a5 )
  {
    v137 = *a5;
    if ( (v61 & 1) != 0 )
    {
      v139 = a5[3];
      v138 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v61 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v138, 0);
    }
  }
  RBX::AssetService::getDetailsForBundle(v23, assetId, &v140, &v137);
  if ( v137 )
  {
    if ( (v137 & 1) == 0 )
    {
      v62 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v137 & 0xFFFFFFFFFFFFFFFELL);
      if ( v62 )
        v62(&v138, &v138, 2);
    }
    v137 = 0;
  }
  if ( !v140 )
    goto LABEL_26;
  if ( (v140 & 1) == 0 )
  {
    v63 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v140 & 0xFFFFFFFFFFFFFFFELL);
    if ( v63 )
      v63(&v141, &v141, 2);
  }
  v140 = 0;
  if ( (v99 & 1) == 0 )
  {
LABEL_27:
    if ( (v102 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_174;
  }
LABEL_173:
  operator delete(v101);
  if ( (v102 & 1) == 0 )
  {
LABEL_28:
    if ( (v106 & 1) == 0 )
      return;
    goto LABEL_29;
  }
LABEL_174:
  operator delete(v105);
  if ( (v106 & 1) != 0 )
LABEL_29:
    operator delete(v109);
}


// Address: 0x188bde0 | Name: _ZN3RBX18MarketplaceService15playerOwnsAssetEN5boost10shared_ptrINS_8InstanceEEElNS1_8functionIFvbEEENS5_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceService::playerOwnsAsset(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        int64_t assetId,
        __int64 *a4,
        __int64 a5)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::MarketplaceService *v8; // r15
  boost::detail::sp_counted_base *px; // r12
  __int64 v10; // rax
  bool isValidPlayer; // r15
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  int (**v13)(void); // rbx
  int (*v14)(void); // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int64_t UserID; // r14
  __int64 v17; // rax
  RBX::MarketplaceService *v18; // rbp
  int64_t v19; // r15
  __int64 *v20; // rbx
  boost::detail::function::vtable_base *v21; // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  boost::function<void (std::string)>_0 v24; // [rsp+0h] [rbp-F8h] BYREF
  boost::function<void (std::string)>_0 v25; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-B8h]
  __int128 v27; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A0h]
  __int64 v29; // [rsp+60h] [rbp-98h] BYREF
  __int128 v30; // [rsp+68h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-80h]
  __int128 v32; // [rsp+80h] [rbp-78h] BYREF
  void *ptr; // [rsp+90h] [rbp-68h]
  __int64 *v34; // [rsp+A0h] [rbp-58h]
  int64_t v35; // [rsp+A8h] [rbp-50h]
  RBX::MarketplaceService *v36; // [rsp+B0h] [rbp-48h]
  boost::shared_ptr<RBX::Instance> playera; // [rsp+B8h] [rbp-40h] BYREF

  if ( (__int64)player.pn.pi_ <= 0 )
  {
    ptr = operator new(0x70u);
    v32 = xmmword_3EAE90;
    strcpy(
      (char *)ptr,
      "MarketplaceService:PlayerOwnsAsset() second argument is not a valid assetId (supplied assetId was less than 0)");
    boost::function1<void,std::string>::operator()(a4, &v32);
    if ( (v32 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    pi = player.pn.pi_;
    v8 = this;
    playera.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
    px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
    playera.pn.pi_ = px;
    if ( px )
      _InterlockedAdd(&px->use_count_, 1u);
    v24.functor.type.volatile_qualified = 41;
    *((_WORD *)&v24.functor.data + 5) = 0;
    *((_DWORD *)&v24.functor.data + 3) = 0;
    strcpy((char *)&v24, "\"PlayerOwnsAsset");
    v29 = 0;
    v10 = *a4;
    if ( *a4 )
    {
      v29 = *a4;
      if ( (v10 & 1) != 0 )
      {
        v31 = a4[3];
        v30 = *(_OWORD *)(a4 + 1);
      }
      else
      {
        this = (RBX::MarketplaceService *)(a4 + 1);
        (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, int64_t, __int64 *, __int64, boost::detail::function::vtable_base *, void *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(
          a4 + 1,
          &v30,
          0,
          assetId,
          a4,
          a5,
          v24.vtable,
          v24.functor.obj_ptr,
          *((_QWORD *)&v24.functor.data + 1));
      }
    }
    v34 = a4;
    v35 = (int64_t)pi;
    v36 = v8;
    isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                      this,
                      (const boost::shared_ptr<RBX::Instance>)__PAIR128__(&v24, &playera),
                      (const std::string *)&v29,
                      v24);
    if ( v29 )
    {
      if ( (v29 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v29 & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(&v30, &v30, 2);
      }
      v29 = 0;
    }
    if ( ((__int64)v24.vtable & 1) != 0 )
      operator delete(*((void **)&v24.functor.data + 1));
    if ( px )
    {
      if ( !_InterlockedSub(&px->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
        if ( !_InterlockedSub(&px->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
      }
    }
    if ( isValidPlayer )
    {
      v13 = player.px->_vptr$EventSource;
      if ( player.px->_vptr$EventSource )
      {
        v14 = v13[3];
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)v14 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          UserID = RBX::Player::getUserID((const RBX::Player *)v13);
          v26 = 0;
          v17 = *(_QWORD *)assetId;
          v18 = v36;
          v19 = v35;
          v20 = v34;
          if ( *(_QWORD *)assetId )
          {
            v26 = *(_QWORD *)assetId;
            if ( (v17 & 1) != 0 )
            {
              v28 = *(_QWORD *)(assetId + 24);
              v27 = *(_OWORD *)(assetId + 8);
            }
            else
            {
              (*(void (__fastcall **)(int64_t, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(assetId + 8, &v27, 0);
            }
          }
          v25.vtable = 0;
          v21 = (boost::detail::function::vtable_base *)*v20;
          if ( *v20 )
          {
            v25.vtable = (boost::detail::function::vtable_base *)*v20;
            if ( ((unsigned __int8)v21 & 1) != 0 )
              v25.functor = *(boost::detail::function::function_buffer *)(v20 + 1);
            else
              (*(void (__fastcall **)(__int64 *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFFELL))(
                v20 + 1,
                &v25.functor,
                0);
          }
          RBX::MarketplaceService::checkIfUserOwnsAsset(v18, UserID, v19, (boost::function<void (bool)>)v24, v25);
          if ( v25.vtable )
          {
            if ( ((__int64)v25.vtable & 1) == 0 )
            {
              v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v22 )
                v22(&v25.functor, &v25.functor, 2);
            }
            v25.vtable = 0;
          }
          if ( v26 )
          {
            if ( (v26 & 1) == 0 )
            {
              v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v26 & 0xFFFFFFFFFFFFFFFELL);
              if ( v23 )
                v23(&v27, &v27, 2);
            }
            v26 = 0;
          }
        }
      }
    }
    else
    {
      if ( !*(_QWORD *)assetId )
      {
        std::runtime_error::runtime_error((std::runtime_error *)&v24, "call to empty boost::function");
        v24.vtable = (boost::detail::function::vtable_base *)off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v24);
      }
      (*(void (__fastcall **)(int64_t, _QWORD))((*(_QWORD *)assetId & 0xFFFFFFFFFFFFFFFELL) + 8))(assetId + 8, 0);
    }
  }
}


// Address: 0x188c310 | Name: _ZN3RBX18MarketplaceService14promptPurchaseEN5boost10shared_ptrINS_8InstanceEEElbNS0_12CurrencyTypeE
void __fastcall RBX::MarketplaceService::promptPurchase(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t assetId,
        int equipIfPurchased,
        const RBX::MarketplaceService::CurrencyType currencyType)
{
  unsigned __int8 v5; // r15
  boost::detail::sp_counted_base *pi; // r12
  boost::detail::sp_counted_base *px; // rbp
  bool isValidPlayer; // r14
  void (__fastcall *v9)(_BYTE *, _BYTE *, __int64); // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v11; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v14; // rbp
  RBX::DataModel *v15; // rax
  RBX::LuaWebService *v16; // rax
  boost::detail::sp_counted_base *v17; // rax
  boost::shared_ptr<RBX::Instance> v18; // rdx
  boost::detail::sp_counted_base *v19; // rbx
  RBX *exception; // rbp
  _BYTE v21[40]; // [rsp+0h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Instance> v22; // [rsp+28h] [rbp-70h] BYREF
  __int64 v23; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v24[24]; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> v25; // [rsp+58h] [rbp-40h] BYREF

  *(_DWORD *)&v21[12] = equipIfPurchased;
  v5 = assetId;
  pi = player.pn.pi_;
  v25.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  v25.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  v21[33] = 0;
  *(_WORD *)&v21[34] = 0;
  *(_DWORD *)&v21[36] = 0;
  strcpy(&v21[16], " PromptPurchase(");
  v23 = 0;
  isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                    this,
                    (const boost::shared_ptr<RBX::Instance>)__PAIR128__(&v21[16], &v25),
                    (const std::string *)&v23,
                    *(boost::function<void (std::string)>_0 *)v21);
  if ( v23 )
  {
    if ( (v23 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v23 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(v24, v24, 2);
    }
    v23 = 0;
  }
  if ( (v21[16] & 1) != 0 )
    operator delete(*(void **)&v21[32]);
  if ( px )
  {
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  if ( isValidPlayer )
  {
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v11 = (RBX::MarketplaceService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v11 = this;
      }
      descriptor = v11->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v14 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v11)->px;
        if ( v14 )
        {
          if ( RBX::Players::frontendProcessing(this, 1)
            && player.px->_vptr$EventSource != (int (**)(void))v14[2].onDemandPtr.px )
          {
            RBX::StandardOut::printf(
              MESSAGE_WARNING,
              "MarketplaceService:PromptPurchase called from a local script, but not called on a local player. Local scri"
              "pts can only prompt the local player.");
            return;
          }
        }
      }
    }
    if ( (__int64)pi <= 0 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        exception,
        "MarketplaceService:PromptPurchase() second argument is not a valid assetId (supplied assetId was less than 0)");
    }
    else
    {
      v15 = RBX::DataModel::get(this);
      if ( !v15
        || (v16 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v15 + 136))) == 0
        || RBX::LuaWebService::isApiAccessEnabled(v16, RBX::HttpRequestType::Http_RequestMarketplaceService) )
      {
        RBX::Analytics::Event::trackEvent("Game", "PurchasingEvents", "PurchasePrompted", 0, 0);
        v22.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
        v17 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
        v22.pn.pi_ = v17;
        if ( v17 )
          _InterlockedAdd(&v17->use_count_, 1u);
        v18.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v22;
        v18.pn.pi_ = pi;
        RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> RBX::MarketplaceService::*> *)qword_2861638,
          this,
          v18,
          v5,
          v21[12],
          *(RBX::MarketplaceService::CurrencyType *)v21);
        v19 = v22.pn.pi_;
        if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
          if ( !_InterlockedSub(&v19->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
        }
        return;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, (const char *)&xmmword_43BF2F);
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x188c6c0 | Name: _ZN3RBX18MarketplaceService21promptProductPurchaseEN5boost10shared_ptrINS_8InstanceEEElbNS0_12CurrencyTypeE
void __fastcall RBX::MarketplaceService::promptProductPurchase(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t productId,
        bool equipIfPurchased,
        const RBX::MarketplaceService::CurrencyType currencyType)
{
  boost::detail::sp_counted_base *pi; // r12
  boost::detail::sp_counted_base *px; // rbp
  bool isValidPlayer; // r14
  void (__fastcall *v9)(_BYTE *, _BYTE *, __int64); // rax
  bool v10; // r14
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v12; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v15; // rbp
  RBX::DataModel *v16; // rax
  RBX::LuaWebService *v17; // rax
  boost::detail::sp_counted_base *v18; // rax
  boost::shared_ptr<RBX::Instance> v19; // rdx
  boost::detail::sp_counted_base *v20; // rbx
  RBX *exception; // rbp
  boost::function<void (std::string)>_0 v22; // [rsp+0h] [rbp-98h] BYREF
  void *ptr; // [rsp+20h] [rbp-78h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+28h] [rbp-70h] BYREF
  __int64 v25; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v26[24]; // [rsp+40h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> v27; // [rsp+58h] [rbp-40h] BYREF

  HIDWORD(v22.functor.bound_memfunc_ptr.memfunc_ptr) = productId;
  pi = player.pn.pi_;
  v27.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  v27.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  ptr = operator new((size_t)&inputbuff);
  *(_OWORD *)(&v22.functor.data + 8) = xmmword_3E8C30;
  strcpy((char *)ptr, "PromptProductPurchase()");
  v25 = 0;
  isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                    (RBX::MarketplaceService *)&inputbuff,
                    (const boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                                              (boost::function<void (std::string)>_0 *)(&v22.functor.data + 8),
                                                              &v27),
                    (const std::string *)&v25,
                    v22);
  if ( v25 )
  {
    if ( (v25 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v25 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9(v26, v26, 2);
    }
    v25 = 0;
  }
  if ( v22.functor.type.const_qualified )
    operator delete(ptr);
  if ( px )
  {
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  if ( isValidPlayer )
  {
    v10 = equipIfPurchased;
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v12 = (RBX::MarketplaceService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v12 = this;
      }
      descriptor = v12->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v15 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v12)->px;
        if ( v15 )
        {
          if ( RBX::Players::frontendProcessing(this, 1)
            && player.px->_vptr$EventSource != (int (**)(void))v15[2].onDemandPtr.px )
          {
            RBX::StandardOut::printf(
              MESSAGE_WARNING,
              "MarketplaceService:PromptProductPurchase called from a local script, but not called on a local player. Loc"
              "al scripts can only prompt the local player.");
            return;
          }
        }
      }
    }
    if ( (__int64)pi <= 0 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        exception,
        "MarketplaceService:PromptPurchase() second argument is not a valid productId (supplied productId was less than 0)");
    }
    else
    {
      v16 = RBX::DataModel::get(this);
      if ( !v16
        || (v17 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v16 + 136))) == 0
        || RBX::LuaWebService::isApiAccessEnabled(v17, RBX::HttpRequestType::Http_RequestMarketplaceService) )
      {
        RBX::Analytics::Event::trackEvent("Game", "PurchasingEvents", "ProductPurchasePrompted", 0, 0);
        args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
        v18 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
        args.pn.pi_ = v18;
        if ( v18 )
          _InterlockedAdd(&v18->use_count_, 1u);
        v19.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
        v19.pn.pi_ = pi;
        RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> RBX::MarketplaceService::*> *)qword_28616A8,
          this,
          v19,
          BYTE4(v22.functor.bound_memfunc_ptr.memfunc_ptr),
          v10,
          (RBX::MarketplaceService::CurrencyType)v22.vtable);
        v20 = args.pn.pi_;
        if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
          if ( !_InterlockedSub(&v20->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
        }
        return;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, (const char *)&xmmword_43BF2F);
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x188caa0 | Name: _ZN3RBX18MarketplaceService20promptBundlePurchaseEN5boost10shared_ptrINS_8InstanceEEEl
void __fastcall RBX::MarketplaceService::promptBundlePurchase(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        int64_t bundleId)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *px; // rbx
  bool isValidPlayer; // bp
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rbx
  RBX::DataModel *v12; // rax
  RBX::LuaWebService *v13; // rax
  __int64 v14; // r8
  boost::detail::sp_counted_base *v15; // rax
  boost::shared_ptr<RBX::Instance> v16; // rdx
  boost::detail::sp_counted_base *v17; // rbx
  RBX *exception; // rbx
  boost::function<void (std::string)>_0 v19; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v22[24]; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v23; // [rsp+50h] [rbp-38h] BYREF

  if ( !stru_2A3EA18.value )
  {
    RBX::StandardOut::printf(
      MESSAGE_ERROR,
      "Bundle purchasing is not currently available in game.",
      player.pn.pi_,
      bundleId);
    return;
  }
  pi = player.pn.pi_;
  v23.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  v23.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  strcpy((char *)&v19.functor, ",PromptBundlePurchase()");
  v21 = 0;
  isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                    this,
                    (const boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                                              (boost::function<void (std::string)>_0 *)&v19.functor,
                                                              &v23),
                    (const std::string *)&v21,
                    v19);
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v22, v22, 2);
    }
    v21 = 0;
  }
  if ( (v19.functor.data & 1) != 0 )
    operator delete(v19.functor.bound_memfunc_ptr.obj_ptr);
  if ( px )
  {
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  if ( isValidPlayer )
  {
    if ( !this )
      goto LABEL_27;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v8 = (RBX::MarketplaceService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v8 = this;
    }
    descriptor = v8->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)
      || (v11 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v8)->px) == 0 )
    {
LABEL_27:
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "MarketplaceService:PromptBundlePurchase: unable to get the Players service.");
      return;
    }
    if ( RBX::Players::frontendProcessing(this, 1)
      && player.px->_vptr$EventSource != (int (**)(void))v11[2].onDemandPtr.px )
    {
      RBX::StandardOut::printf(
        MESSAGE_WARNING,
        "MarketplaceService:PromptBundlePurchase: called from a local script, but not called on a local player. Local scr"
        "ipts can only prompt the local player.");
      return;
    }
    if ( (__int64)pi <= 0 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        exception,
        "MarketplaceService:PromptBundlePurchase: second argument is not a valid bundleId (supplied bundleId was less than 0)");
    }
    else
    {
      v12 = RBX::DataModel::get(this);
      if ( !v12
        || (v13 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v12 + 136))) == 0
        || RBX::LuaWebService::isApiAccessEnabled(v13, RBX::HttpRequestType::Http_RequestMarketplaceService) )
      {
        RBX::Analytics::Event::trackEvent("Game", "PurchasingEvents", "PurchaseBundlePrompted", 0, 0);
        args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
        v15 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
        args.pn.pi_ = v15;
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        v16.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
        v16.pn.pi_ = pi;
        RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *)qword_2861788,
          this,
          v16,
          v14);
        v17 = args.pn.pi_;
        if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
        return;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, (const char *)&xmmword_43BF2F);
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x188ce80 | Name: _ZN3RBX18MarketplaceService27signalServerLuaDialogClosedEb
void __fastcall RBX::MarketplaceService::signalServerLuaDialogClosed(RBX::MarketplaceService *this, bool value)
{
  RBX::Instance *LocalPlayer; // rbp
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *v3; // r9
  boost::detail::sp_counted_base *pi; // rbx
  unsigned __int64 v5; // r8
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<RBX::Instance> v7; // [rsp+8h] [rbp-50h] BYREF
  __int64 v8; // [rsp+18h] [rbp-40h] BYREF
  int v9; // [rsp+20h] [rbp-38h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+28h] [rbp-30h] BYREF

  if ( !RBX::Network::Server::serverIsPresent(this, 1) )
  {
    LocalPlayer = (RBX::Instance *)RBX::Players::findLocalPlayer(this);
    if ( RBX::Network::Client::clientIsPresent(this, 1) )
    {
      RBX::shared_from<RBX::Instance>(&args.px, LocalPlayer);
      v8 = 0;
      v9 = 0;
      RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(bool,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(bool,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(bool,boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*>::replicateEvent(
        (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (bool,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*> *)qword_2861D38,
        this,
        value,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(&v8, &args),
        v3);
      pi = args.pn.pi_;
      if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    else
    {
      RBX::shared_from<RBX::Instance>(&v7.px, LocalPlayer);
      RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(bool,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(bool,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(bool,boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*>::fireEvent(
        (const RBX::Reflection::EventDesc<RBX::MarketplaceService,void (bool,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*> *)qword_2861D38,
        this,
        value,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__(v5, &v7));
      v6 = v7.pn.pi_;
      if ( v7.pn.pi_ )
      {
        if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
          if ( !_InterlockedSub(&v6->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
        }
      }
    }
  }
}


// Address: 0x188d020 | Name: _ZN3RBX18MarketplaceService22promptGamePassPurchaseEN5boost10shared_ptrINS_8InstanceEEEl
void __fastcall RBX::MarketplaceService::promptGamePassPurchase(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t gamePassId)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *px; // rbx
  bool isValidPlayer; // bp
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rbx
  RBX::DataModel *v12; // rax
  __int64 v13; // r8
  RBX::LuaWebService *v14; // rax
  boost::detail::sp_counted_base *v15; // rax
  boost::shared_ptr<RBX::Instance> v16; // rdx
  boost::detail::sp_counted_base *v17; // rbx
  RBX *exception; // rbx
  boost::function<void (std::string)>_0 errorFunction; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v22[24]; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> playera; // [rsp+50h] [rbp-38h] BYREF

  pi = player.pn.pi_;
  playera.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  playera.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  *((_QWORD *)&errorFunction.functor.data + 1) = operator new((size_t)&inputbuff);
  *(_OWORD *)&errorFunction.vtable = *(_OWORD *)&userJoinData.vtable;
  strcpy(*((char **)&errorFunction.functor.data + 1), "PromptGamePassPurchase()");
  v21 = 0;
  isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                    (RBX::MarketplaceService *)&inputbuff,
                    (const boost::shared_ptr<RBX::Instance>)__PAIR128__(&errorFunction, &playera),
                    (const std::string *)&v21,
                    errorFunction);
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v22, v22, 2);
    }
    v21 = 0;
  }
  if ( ((__int64)errorFunction.vtable & 1) != 0 )
    operator delete(*((void **)&errorFunction.functor.data + 1));
  if ( px )
  {
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  if ( isValidPlayer )
  {
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v8 = (RBX::MarketplaceService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v8 = this;
      }
      descriptor = v8->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v11 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v8)->px;
        if ( v11 )
        {
          if ( RBX::Players::frontendProcessing(this, 1)
            && player.px->_vptr$EventSource != (int (**)(void))v11[2].onDemandPtr.px )
          {
            RBX::StandardOut::printf(
              MESSAGE_WARNING,
              "MarketplaceService:PromptGamePassPurchase was called from a local script, but was not called on the local "
              "player. Local scripts can only call this function on the local player.");
            return;
          }
        }
      }
    }
    if ( (__int64)pi <= 0 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        exception,
        "MarketplaceService::PromptGamePassPurchase() was called with an invalid game pass id (supplied game pass id was less than zero)");
    }
    else
    {
      v12 = RBX::DataModel::get(this);
      if ( !v12
        || (v14 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v12 + 136))) == 0
        || RBX::LuaWebService::isApiAccessEnabled(v14, RBX::HttpRequestType::Http_RequestMarketplaceService) )
      {
        args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
        v15 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
        args.pn.pi_ = v15;
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        v16.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
        v16.pn.pi_ = pi;
        RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *)qword_2861718,
          this,
          v16,
          v13);
        v17 = args.pn.pi_;
        if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
        return;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, (const char *)&xmmword_43BF2F);
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x188d3c0 | Name: _ZN3RBX18MarketplaceService25getDeveloperProductsAsyncEN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEEEEENS2_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceService::getDeveloperProductsAsync(
        RBX::MarketplaceService *this,
        __int64 *a2,
        __int64 *a3)
{
  RBX::DataModel *v4; // rax
  RBX::DataModel *v5; // rax
  boost::shared_ptr<RBX::StandardPages> v6; // rax
  __int128 v7; // kr00_16
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v13; // rbx
  void (__fastcall *v14)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  void (__fastcall *v16)(_QWORD *, _QWORD *, __int64); // rax
  RBX::HttpRequestType args; // [rsp+Ch] [rbp-FCh] BYREF
  __int64 v18; // [rsp+10h] [rbp-F8h] BYREF
  __int128 v19; // [rsp+18h] [rbp-F0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-E0h]
  _QWORD v21[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 a1; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A8h]
  boost::function<void ()>_0 v24; // [rsp+70h] [rbp-98h] BYREF
  boost::weak_ptr<RBX::DataModel> v25; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-68h] BYREF
  void *ptr; // [rsp+B0h] [rbp-58h]
  boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void (boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages> > > >_0 v28; // [rsp+B8h] [rbp-50h] BYREF

  v4 = RBX::DataModel::get(this);
  ApiDeveloperProductsUrlConstruction::constructFetchDeveloperProductsUrl(
    (ApiDeveloperProductsUrlConstruction *)v26,
    ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v4 + 230) + 4LL) - (unsigned int)*((_QWORD *)v4 + 230)) << 32)
  | (**((_DWORD **)v4 + 230) - (unsigned int)*((_QWORD *)v4 + 230)));
  v5 = RBX::DataModel::get(this);
  RBX::weak_from<RBX::DataModel>(&v25, v5);
  args = RBX::HttpRequestType::Http_RequestMarketplaceService;
  v6 = RBX::Creatable<RBX::Instance>::create<RBX::StandardPages,boost::weak_ptr<RBX::DataModel>,std::string &,char const(&)[18],RBX::HttpRequestType>(
         &v25,
         (std::string *)v26,
         (const char (*)[18])"DeveloperProducts",
         &args);
  v7 = v23;
  v23 = 0;
  pi = v25.pn.pi_;
  if ( v25.pn.pi_ && !_InterlockedSub(&v25.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel> *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 3))(
      pi,
      &v25,
      v6.pn.pi_);
  v21[0] = 0;
  v9 = *a2;
  if ( *a2 )
  {
    v21[0] = *a2;
    if ( (v9 & 1) != 0 )
    {
      v21[3] = a2[3];
      *(_OWORD *)&v21[1] = *(_OWORD *)(a2 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a2 + 1, &v21[1], 0);
    }
  }
  a1 = v7;
  if ( *((_QWORD *)&v7 + 1) )
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u);
  boost::bind<boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::shared_ptr<RBX::Pages>>(
    &v28,
    (boost::shared_ptr<RBX::Pages>)__PAIR128__(&a1, v21));
  boost::function<void ()(void)>::function<boost::_bi::bind_t<boost::_bi::unspecified,boost::function<void ()(boost::shared_ptr<RBX::Instance>)>,boost::_bi::list1<boost::_bi::value<boost::shared_ptr<RBX::Pages>>>>>(
    &v24,
    (__int64)&v28);
  v18 = 0;
  v10 = *a3;
  if ( *a3 )
  {
    v18 = *a3;
    if ( (v10 & 1) != 0 )
    {
      v20 = a3[3];
      v19 = *(_OWORD *)(a3 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v19, 0);
    }
  }
  (*(void (__fastcall **)(_QWORD, boost::function<void ()>_0 *, __int64 *))(*(_QWORD *)v7 + 304LL))(v7, &v24, &v18);
  if ( v18 )
  {
    if ( (v18 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v18 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v19, &v19, 2);
    }
    v18 = 0;
  }
  if ( v24.vtable )
  {
    if ( ((__int64)v24.vtable & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v24.functor, &v24.functor, 2);
    }
    v24.vtable = 0;
  }
  v13 = v28.l_.a1_.t_.pn.pi_;
  if ( v28.l_.a1_.t_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( v28.f_.vtable )
  {
    if ( ((__int64)v28.f_.vtable & 1) == 0 )
    {
      v14 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v28.f_.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v14 )
        v14(&v28.f_.functor, &v28.f_.functor, 2);
    }
    v28.f_.vtable = 0;
  }
  v15 = (volatile signed __int32 *)*((_QWORD *)&a1 + 1);
  if ( *((_QWORD *)&a1 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&a1 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  if ( v21[0] )
  {
    if ( (v21[0] & 1) == 0 )
    {
      v16 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v21[0] & 0xFFFFFFFFFFFFFFFELL);
      if ( v16 )
        v16(&v21[1], &v21[1], 2);
    }
    v21[0] = 0;
  }
  if ( *((_QWORD *)&v7 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v7 + 1) + 16LL))(*((_QWORD *)&v7 + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v7 + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v7 + 1) + 24LL))(*((_QWORD *)&v7 + 1));
    }
  }
  if ( (v26[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x188d900 | Name: _ZN3RBX18MarketplaceService21userOwnsGamePassAsyncEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceService::userOwnsGamePassAsync(
        RBX::MarketplaceService *this,
        unsigned __int64 userId,
        int64_t gamePassId,
        __int64 *rcx0,
        __int64 *a5)
{
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v10; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  const RBX::Player *v14; // rdi
  size_t bucket_count; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD *p_next; // rdi
  void *obj_ptr; // rdi
  RBX::Instance *v19; // rax
  __int64 *v20; // rbx
  RBX::MarketplaceService *v21; // rbp
  const RBX::Reflection::ClassDescriptor *v22; // r15
  RBX::Reflection::ClassDescriptor *v23; // rax
  unsigned int v24; // ecx
  boost::shared_ptr<RBX::Instance>::element_type *v25; // rbp
  boost::weak_ptr<RBX::MarketplaceService> v26; // rdx
  boost::arg<1> v27; // r8
  void *v28; // rdi
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v30; // rdi
  void (*t)(boost::weak_ptr<RBX::MarketplaceService>, std::string *, std::exception *, boost::function<void (bool)>, boost::function<void (std::string)>, __int64, __int64); // rbx
  __int64 v32; // rax
  __int64 v33; // rax
  boost::shared_ptr<RBX::MarketplaceService> v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  void (__fastcall *v38)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v39)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *v41; // rbx
  _QWORD *v42; // r14
  __int64 v43; // rbx
  void **v44; // rbp
  unsigned __int64 v45; // rsi
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 **v48; // rax
  __int64 *v49; // rdi
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>,long,long),boost::_bi::list7<boost::_bi::value<boost::shared_ptr<RBX::MarketplaceService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<long>,boost::_bi::value<long> > > a4; // [rsp+0h] [rbp-218h] BYREF
  __int128 v51; // [rsp+68h] [rbp-1B0h] BYREF
  __int64 v52; // [rsp+78h] [rbp-1A0h]
  __int64 v53; // [rsp+80h] [rbp-198h] BYREF
  __int128 v54; // [rsp+88h] [rbp-190h] BYREF
  __int64 v55; // [rsp+98h] [rbp-180h]
  __int128 v56; // [rsp+A0h] [rbp-178h] BYREF
  void *ptr; // [rsp+B0h] [rbp-168h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::arg<1> > > function; // [rsp+B8h] [rbp-160h] BYREF
  char v59; // [rsp+D0h] [rbp-148h]
  void *v60; // [rsp+E0h] [rbp-138h]
  __int64 v61; // [rsp+F8h] [rbp-120h]
  __int64 v62; // [rsp+100h] [rbp-118h]
  __int128 v63; // [rsp+110h] [rbp-108h]
  char v64; // [rsp+120h] [rbp-F8h]
  void *v65; // [rsp+130h] [rbp-E8h]
  boost::shared_ptr<RBX::MarketplaceService> v66; // [rsp+140h] [rbp-D8h] BYREF
  boost::function<void (std::string *,std::exception *)>_0 v67; // [rsp+150h] [rbp-C8h] BYREF
  boost::weak_ptr<RBX::MarketplaceService> a1; // [rsp+170h] [rbp-A8h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string *,std::exception *,boost::function<void (bool)>,boost::function<void (std::string)>,long,long),boost::_bi::list7<boost::_bi::value<boost::shared_ptr<RBX::MarketplaceService> >,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> >,boost::_bi::value<long>,boost::_bi::value<long> > > v69; // [rsp+180h] [rbp-98h] BYREF

  a4.l_.a6_.t_ = gamePassId;
  if ( RBX::Players::getGameMode(this) == RBX::Network::GameMode::DPHYS_CLIENT )
  {
    if ( !this )
      goto LABEL_23;
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v10 = (RBX::MarketplaceService *)parent;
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
      || (px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v10)->px) == 0
      || (v14 = px[2].onDemandPtr.px) == 0
      || RBX::Player::getUserID(v14) != userId )
    {
LABEL_23:
      ptr = operator new(0x40u);
      v56 = xmmword_3E4DA0;
      strcpy((char *)ptr, "MarketPlace:UserOwnsGamePassAsync() can only query local player");
      boost::function1<void,std::string>::operator()(a5, &v56);
      if ( (v56 & 1) != 0 )
        operator delete(ptr);
      return;
    }
  }
  if ( (userId & 0x8000000000000000LL) != 0LL )
  {
    if ( !*rcx0 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&function, "call to empty boost::function");
      function.f_ = (void (*)(boost::weak_ptr<RBX::MarketplaceService>, boost::shared_ptr<RBX::Instance>))off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&function);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))((*rcx0 & 0xFFFFFFFFFFFFFFFELL) + 8))(rcx0 + 1, 0);
    return;
  }
  a4.l_.a1_.t_.px = *(boost::shared_ptr<RBX::MarketplaceService>::element_type **)&RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  *((_QWORD *)&a4.l_.a5_.t_.functor.data + 1) = &this->gamePassQueryMutex;
  *(&a4.l_.a5_.t_.functor.data + 16) = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)(&a4.l_.a5_.t_.functor.data
                                                                                                + 8));
  bucket_count = this->gamePassOwnCache.table_.bucket_count_;
  if ( !this->gamePassOwnCache.table_.size_ )
    goto LABEL_20;
  next = this->gamePassOwnCache.table_.buckets_[userId % bucket_count].next_;
  if ( !next )
    goto LABEL_20;
  p_next = &next->next_->next_;
  if ( !next->next_ )
    goto LABEL_20;
  while ( 1 )
  {
    if ( p_next[1] != userId )
    {
      if ( p_next[1] % bucket_count != userId % bucket_count )
        goto LABEL_20;
      goto LABEL_19;
    }
    if ( p_next[2] == userId )
      break;
LABEL_19:
    p_next = (_QWORD *)*p_next;
    if ( !p_next )
      goto LABEL_20;
  }
  v45 = p_next[4];
  v46 = a4.l_.a6_.t_ % v45;
  if ( !p_next[5] )
    goto LABEL_20;
  v47 = a4.l_.a6_.t_ % v45;
  v48 = *(__int64 ***)(p_next[8] + 8 * v46);
  if ( !v48 )
    goto LABEL_20;
  v49 = *v48;
  if ( !*v48 )
    goto LABEL_20;
  while ( 2 )
  {
    if ( v49[1] != a4.l_.a6_.t_ )
    {
      v46 = v49[1] % v45;
      if ( v46 != v47 )
        goto LABEL_20;
LABEL_99:
      v49 = (__int64 *)*v49;
      if ( !v49 )
        goto LABEL_20;
      continue;
    }
    break;
  }
  if ( v49[2] != a4.l_.a6_.t_ )
    goto LABEL_99;
  if ( *((_BYTE *)v49 + 32) )
  {
    if ( !*rcx0 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&function, "call to empty boost::function");
      function.f_ = (void (*)(boost::weak_ptr<RBX::MarketplaceService>, boost::shared_ptr<RBX::Instance>))off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&function);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64))((*rcx0 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      rcx0 + 1,
      1,
      v46,
      v47);
    goto LABEL_89;
  }
  if ( *((double *)v49 + 3) > *(double *)&a4.l_.a1_.t_.px )
  {
    if ( !*rcx0 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&function, "call to empty boost::function");
      function.f_ = (void (*)(boost::weak_ptr<RBX::MarketplaceService>, boost::shared_ptr<RBX::Instance>))off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&function);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, __int64, __int64))((*rcx0 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      rcx0 + 1,
      0,
      v46,
      v47);
    goto LABEL_89;
  }
LABEL_20:
  if ( this->ownGamePassQueryCooldown.sec > *(double *)&a4.l_.a1_.t_.px )
  {
    BYTE1(a4.l_.a4_.t_.functor.obj_ptr) = 0;
    WORD1(a4.l_.a4_.t_.functor.type.type) = 0;
    HIDWORD(a4.l_.a4_.t_.functor.bound_memfunc_ptr.memfunc_ptr) = 0;
    LOBYTE(a4.l_.a1_.t_.pn.pi_) = 30;
    strcpy((char *)&a4.l_.a1_.t_.pn.pi_ + 1, "TooManyRequests");
    boost::function1<void,std::string>::operator()(a5, (__int128 *)&a4.l_.a1_.t_.pn);
    if ( ((__int64)a4.l_.a1_.t_.pn.pi_ & 1) == 0 )
      goto LABEL_89;
    obj_ptr = a4.l_.a4_.t_.functor.obj_ptr;
LABEL_88:
    operator delete(obj_ptr);
    goto LABEL_89;
  }
  a4.l_.a1_.t_.px = (boost::shared_ptr<RBX::MarketplaceService>::element_type *)&this->playerRemovingGamePassConnection;
  if ( !rbx::signals::connection::connected(&this->playerRemovingGamePassConnection.con) )
  {
    v19 = this->parent;
    v20 = a5;
    if ( v19 )
    {
      do
      {
        v21 = (RBX::MarketplaceService *)v19;
        v19 = v19->parent;
      }
      while ( v19 );
    }
    else
    {
      v21 = this;
    }
    v22 = v21->descriptor;
    v23 = Class_getDescriptorPtr(0);
    v24 = *((unsigned __int16 *)v22 + 363) - *((unsigned __int16 *)v23 + 363);
    a5 = v20;
    if ( v24 <= *((unsigned __int16 *)v23 + 364) )
    {
      v25 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v21)->px;
      a5 = v20;
      if ( v25 )
      {
        RBX::weak_from<RBX::MarketplaceService>(this);
        v26.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)&a1;
        boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,boost::shared_ptr<RBX::Instance>,boost::weak_ptr<RBX::MarketplaceService>,boost::arg<1>>(
          &function,
          RBX::MarketplaceService::removePlayerOwnGamePassCache,
          v26,
          v27);
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::shared_ptr<RBX::Instance>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::arg<1>>>>(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v25[5].ancestryChangedSignal,
          &function);
        if ( rbx::signals::connection::operator!=(
               (const rbx::signals::connection *)a4.l_.a1_.t_.px,
               (const rbx::signals::connection *)&a4.l_.a4_.t_.functor.data + 2) )
        {
          rbx::signals::connection::disconnect((const rbx::signals::connection *)a4.l_.a1_.t_.px);
          rbx::signals::connection::operator=(
            (rbx::signals::connection *)a4.l_.a1_.t_.px,
            (const rbx::signals::connection *)&a4.l_.a4_.t_.functor.data + 2);
        }
        v28 = a4.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr;
        if ( a4.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr
          && !_InterlockedSub((volatile signed __int32 *)a4.l_.a4_.t_.functor.bound_memfunc_ptr.obj_ptr + 1, 1u) )
        {
          operator delete(v28);
        }
        pi = function.l_.a1_.t_.pn.pi_;
        if ( function.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&function.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        v30 = a1.pn.pi_;
        if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
      }
    }
  }
  t = (void (*)(boost::weak_ptr<RBX::MarketplaceService>, std::string *, std::exception *, boost::function<void (bool)>, boost::function<void (std::string)>, __int64, __int64))a4.l_.a6_.t_;
  ApiUsersUrlConstruction::constructUserOwnsGamePassUrl(
    (ApiUsersUrlConstruction *)(&a4.l_.a4_.t_.functor.data + 16),
    userId,
    a4.l_.a6_.t_);
  RBX::Http::Http(
    (RBX::Http *)&function,
    (const std::string *)(&a4.l_.a4_.t_.functor.data + 16),
    RBX::HttpRequestType::Http_RequestGamePassService);
  RBX::shared_from<RBX::MarketplaceService>(this);
  v53 = 0;
  v32 = *rcx0;
  if ( *rcx0 )
  {
    v53 = *rcx0;
    if ( (v32 & 1) != 0 )
    {
      v55 = rcx0[3];
      v54 = *(_OWORD *)(rcx0 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v32 & 0xFFFFFFFFFFFFFFFELL))(rcx0 + 1, &v54, 0);
    }
  }
  a4.l_.a7_.t_ = 0;
  v33 = *a5;
  if ( *a5 )
  {
    a4.l_.a7_.t_ = *a5;
    if ( (v33 & 1) != 0 )
    {
      v52 = a5[3];
      v51 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v33 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v51, 0);
    }
  }
  a4.f_ = t;
  v34.px = (boost::shared_ptr<RBX::MarketplaceService>::element_type *)&v66;
  v34.pn.pi_ = (boost::detail::sp_counted_base *)&v53;
  boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,long,long,boost::shared_ptr<RBX::MarketplaceService>,boost::arg<1>,boost::arg<2>,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,long,long>(
    &v69,
    RBX::MarketplaceService::userOwnsGamePassHandler,
    v34,
    (boost::arg<1>)&a4.l_.a7_,
    (boost::arg<2>)userId,
    *(boost::function<void (bool)> *)&a4.f_,
    *(boost::function<void (std::string)>_0 *)&a4.l_.a4_.t_.functor.obj_ptr,
    (__int64)a4.l_.a5_.t_.functor.obj_ptr,
    *((__int64 *)&a4.l_.a5_.t_.functor.data + 1));
  boost::function<void ()(std::string *,std::exception *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string *,std::exception *,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,long,long),boost::_bi::list7<boost::_bi::value<boost::shared_ptr<RBX::MarketplaceService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>,boost::_bi::value<long>,boost::_bi::value<long>>>>(
    &v67,
    a4,
    (boost::enable_if_c<true,int>::type)&v69);
  RBX::Http::get((RBX::Http *)&function, (__int64 *)&v67, 0, v35, v36, v37);
  if ( v67.vtable )
  {
    if ( ((__int64)v67.vtable & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v67.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v67.functor, &v67.functor, 2);
    }
    v67.vtable = 0;
  }
  boost::_bi::storage5<boost::_bi::value<boost::shared_ptr<RBX::MarketplaceService>>,boost::arg<1>,boost::arg<2>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>::~storage5(&v69.l_);
  if ( a4.l_.a7_.t_ )
  {
    if ( (a4.l_.a7_.t_ & 1) == 0 )
    {
      v39 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(a4.l_.a7_.t_ & 0xFFFFFFFFFFFFFFFELL);
      if ( v39 )
        v39(&v51, &v51, 2);
    }
    a4.l_.a7_.t_ = 0;
  }
  if ( v53 )
  {
    if ( (v53 & 1) == 0 )
    {
      v40 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v53 & 0xFFFFFFFFFFFFFFFELL);
      if ( v40 )
        v40(&v54, &v54, 2);
    }
    v53 = 0;
  }
  v41 = v66.pn.pi_;
  if ( v66.pn.pi_ )
  {
    if ( !_InterlockedSub(&v66.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
      if ( !_InterlockedSub(&v41->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
    }
  }
  if ( (v64 & 1) != 0 )
    operator delete(v65);
  v42 = (_QWORD *)*((_QWORD *)&v63 + 1);
  if ( *((_QWORD *)&v63 + 1) )
  {
    if ( v62 )
    {
      v43 = v61;
      v44 = *(void ***)(*((_QWORD *)&v63 + 1) + 8 * v61);
      do
      {
        v42[v43] = *v44;
        if ( ((_BYTE)v44[5] & 1) != 0 )
          operator delete(v44[7]);
        if ( ((_BYTE)v44[2] & 1) != 0 )
          operator delete(v44[4]);
        operator delete(v44);
        --v62;
        v44 = (void **)v42[v43];
      }
      while ( v44 );
      v42 = (_QWORD *)*((_QWORD *)&v63 + 1);
    }
    operator delete(v42);
    v63 = 0;
  }
  if ( (v59 & 1) != 0 )
    operator delete(v60);
  if ( (*(&a4.l_.a4_.t_.functor.data + 16) & 1) != 0 )
  {
    obj_ptr = a4.l_.a5_.t_.functor.obj_ptr;
    goto LABEL_88;
  }
LABEL_89:
  if ( *(&a4.l_.a5_.t_.functor.data + 16) )
    pthread_mutex_unlock(*((pthread_mutex_t **)&a4.l_.a5_.t_.functor.data + 1));
}


// Address: 0x188e460 | Name: _ZN3RBX18MarketplaceService18isPlayerSubscribedEN5boost10shared_ptrINS_8InstanceEEElNS1_8functionIFvbEEENS5_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceService::isPlayerSubscribed(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> instance,
        __int64 *subscriptionId,
        __int64 a4)
{
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::Player *v7; // rax
  volatile signed __int32 *px; // r15
  int64_t UserID; // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v11; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *v14; // rbx
  __int64 v15; // rax
  RBX::MarketplaceService *t; // rdi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  void (__fastcall *v19)(char *, char *, __int64); // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v22)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(__int128 *, __int128 *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::function<void (bool)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > v25; // [rsp+0h] [rbp-178h] BYREF
  __int64 v26; // [rsp+58h] [rbp-120h]
  unsigned __int64 v27; // [rsp+60h] [rbp-118h]
  __int128 v28; // [rsp+68h] [rbp-110h] BYREF
  __int64 v29; // [rsp+78h] [rbp-100h]
  __int64 v30; // [rsp+80h] [rbp-F8h]
  __int128 v31; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v32; // [rsp+98h] [rbp-E0h]
  boost::function<void (std::string)>_0 v33; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v34[16]; // [rsp+C0h] [rbp-B8h] BYREF
  RBX::MarketplaceService *v35; // [rsp+D0h] [rbp-A8h]
  _BYTE v36[16]; // [rsp+D8h] [rbp-A0h] BYREF
  void *v37; // [rsp+E8h] [rbp-90h]
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::function<void (bool)>,boost::function<void (std::string)> >,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::_bi::value<boost::function<void (bool)> >,boost::_bi::value<boost::function<void (std::string)> > > > v38; // [rsp+F0h] [rbp-88h] BYREF

  if ( instance.px->_vptr$EventSource )
  {
    pi = instance.pn.pi_;
    v7 = (const RBX::Player *)__dynamic_cast(
                                instance.px->_vptr$EventSource,
                                (const struct __class_type_info *)&`typeinfo for'RBX::Instance,
                                (const struct __class_type_info *)&`typeinfo for'RBX::Player,
                                0);
    if ( v7 )
    {
      px = (volatile signed __int32 *)instance.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(px + 2, 1u);
      UserID = RBX::Player::getUserID(v7);
      ApiUsersUrlConstruction::constructIsPlayerSubscribedUrl((ApiUsersUrlConstruction *)v36, UserID, (__int64)pi);
      if ( !this )
        goto LABEL_17;
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v11 = (RBX::MarketplaceService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v11 = this;
      }
      descriptor = v11->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
        && (v14 = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v11)->px) != 0 )
      {
        std::string::basic_string(v34, v36);
        v30 = 0;
        v15 = *subscriptionId;
        if ( *subscriptionId )
        {
          v30 = *subscriptionId;
          if ( (v15 & 1) != 0 )
          {
            v32 = subscriptionId[3];
            v31 = *(_OWORD *)(subscriptionId + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(
              subscriptionId + 1,
              &v31,
              0);
          }
        }
        v27 = 0;
        v17 = *(_QWORD *)a4;
        if ( *(_QWORD *)a4 )
        {
          v27 = *(_QWORD *)a4;
          if ( (v17 & 1) != 0 )
          {
            v29 = *(_QWORD *)(a4 + 24);
            v28 = *(_OWORD *)(a4 + 8);
          }
          else
          {
            (*(void (__fastcall **)(__int64, __int128 *, _QWORD))(v17 & 0xFFFFFFFFFFFFFFFELL))(a4 + 8, &v28, 0);
          }
        }
        boost::bind<void,RBX::MarketplaceService,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>,RBX::MarketplaceService*,boost::arg<1>,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>(
          &v38,
          (void (*)(RBX::MarketplaceService *, std::string, boost::function<void (bool)>, boost::function<void (std::string)>))&RBX::MarketplaceService::onReceivedIsPlayerSubscribedSuccess,
          0,
          (boost::arg<1>)this,
          *(boost::function<void (bool)> *)&v25.f_.f_,
          *(boost::function<void (std::string)>_0 *)&v25.l_.a3_.t_.functor.obj_ptr);
        boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::function<void ()(bool)>,boost::function<void ()(std::string)>>,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService*>,boost::arg<1>,boost::_bi::value<boost::function<void ()(bool)>>,boost::_bi::value<boost::function<void ()(std::string)>>>>>(
          &v33,
          v25,
          (boost::enable_if_c<true,int>::type)&v38);
        v25.l_.a4_.t_.functor.obj_ptr = 0;
        v18 = *(_QWORD *)a4;
        if ( *(_QWORD *)a4 )
        {
          v25.l_.a4_.t_.functor.obj_ptr = *(void **)a4;
          if ( (v18 & 1) != 0 )
          {
            v26 = *(_QWORD *)(a4 + 24);
            *(_OWORD *)(&v25.l_.a4_.t_.functor.data + 8) = *(_OWORD *)(a4 + 8);
          }
          else
          {
            (*(void (__fastcall **)(__int64, bool *, _QWORD))(v18 & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 8,
              &v25.l_.a4_.t_.functor.type.const_qualified,
              0);
          }
        }
        RBX::HttpRbxApiService::getAsyncFullUrl(
          v14,
          (const std::string *)v34,
          RBX::ThrottlingPriority::PRIORITY_DEFAULT,
          RBX::HttpRequestType::Http_RequestMarketplaceService,
          (__int64)&v33,
          (__int64)&v25.l_.a4_.t_.functor);
        if ( v25.l_.a4_.t_.functor.obj_ptr )
        {
          if ( (v25.l_.a4_.t_.functor.data & 1) == 0 )
          {
            v19 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v25.l_.a4_.t_.functor.obj_ptr
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v19 )
              v19(v25.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, v25.l_.a4_.t_.functor.bound_memfunc_ptr.gap8, 2);
          }
          v25.l_.a4_.t_.functor.obj_ptr = 0;
        }
        if ( v33.vtable )
        {
          if ( ((__int64)v33.vtable & 1) == 0 )
          {
            v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v33.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v20 )
              v20(&v33.functor, &v33.functor, 2);
          }
          v33.vtable = 0;
        }
        if ( v38.l_.a4_.t_.vtable )
        {
          if ( ((__int64)v38.l_.a4_.t_.vtable & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a4_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&v38.l_.a4_.t_.functor, &v38.l_.a4_.t_.functor, 2);
          }
          v38.l_.a4_.t_.vtable = 0;
        }
        if ( v38.l_.a3_.t_.vtable )
        {
          if ( ((__int64)v38.l_.a3_.t_.vtable & 1) == 0 )
          {
            v22 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v38.l_.a3_.t_.vtable & 0xFFFFFFFFFFFFFFFELL);
            if ( v22 )
              v22(&v38.l_.a3_.t_.functor, &v38.l_.a3_.t_.functor, 2);
          }
          v38.l_.a3_.t_.vtable = 0;
        }
        if ( v27 )
        {
          if ( (v27 & 1) == 0 )
          {
            v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v27 & 0xFFFFFFFFFFFFFFFELL);
            if ( v23 )
              v23(&v28, &v28, 2);
          }
          v27 = 0;
        }
        if ( v30 )
        {
          if ( (v30 & 1) == 0 )
          {
            v24 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v30 & 0xFFFFFFFFFFFFFFFELL);
            if ( v24 )
              v24(&v31, &v31, 2);
          }
          v30 = 0;
        }
        if ( (v34[0] & 1) == 0 )
          goto LABEL_20;
        t = v35;
      }
      else
      {
LABEL_17:
        v25.l_.a1_.t_ = (RBX::MarketplaceService *)operator new(0x40u);
        v25.f_ = (boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,boost::function<void (bool)>,boost::function<void (std::string)> >)xmmword_3E7F50;
        strcpy((char *)v25.l_.a1_.t_, "MarketplaceService:IsPlayerSubscribed() encountered a problem.");
        boost::function1<void,std::string>::operator()((_QWORD *)a4, (__int128 *)&v25);
        if ( ((__int64)v25.f_.f_ & 1) == 0 )
        {
LABEL_20:
          if ( (v36[0] & 1) != 0 )
            operator delete(v37);
          if ( px && !_InterlockedSub(px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
            if ( !_InterlockedSub(px + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
          }
          return;
        }
        t = v25.l_.a1_.t_;
      }
      operator delete(t);
      goto LABEL_20;
    }
  }
  v25.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr = operator new(0x60u);
  *(_OWORD *)&v25.l_.a3_.t_.functor.obj_ptr = xmmword_3E54A0;
  strcpy(
    (char *)v25.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr,
    "MarketplaceService:IsPlayerSubscribed() was called with an instance that is not a Player.");
  boost::function1<void,std::string>::operator()((_QWORD *)a4, (__int128 *)&v25.l_.a3_.t_.functor);
  if ( (v25.l_.a3_.t_.functor.data & 1) != 0 )
    operator delete(v25.l_.a3_.t_.functor.bound_memfunc_ptr.obj_ptr);
}


// Address: 0x188ec00 | Name: _ZN3RBX18MarketplaceService26promptSubscriptionPurchaseEN5boost10shared_ptrINS_8InstanceEEEl
void __fastcall RBX::MarketplaceService::promptSubscriptionPurchase(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t subscriptionId)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *px; // rbx
  bool isValidPlayer; // bp
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rbx
  RBX::DataModel *v12; // rax
  __int64 v13; // r8
  RBX::LuaWebService *v14; // rax
  boost::detail::sp_counted_base *v15; // rax
  boost::shared_ptr<RBX::Instance> v16; // rdx
  boost::detail::sp_counted_base *v17; // rbx
  RBX *exception; // rbx
  boost::function<void (std::string)>_0 errorFunction; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v22[24]; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> playera; // [rsp+50h] [rbp-38h] BYREF

  pi = player.pn.pi_;
  playera.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  playera.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  *((_QWORD *)&errorFunction.functor.data + 1) = operator new((size_t)&inputbuff);
  *(_OWORD *)&errorFunction.vtable = *(_OWORD *)&stru_3EB180.vtable;
  strcpy(*((char **)&errorFunction.functor.data + 1), "PromptSubscriptionPurchase()");
  v21 = 0;
  isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                    (RBX::MarketplaceService *)&inputbuff,
                    (const boost::shared_ptr<RBX::Instance>)__PAIR128__(&errorFunction, &playera),
                    (const std::string *)&v21,
                    errorFunction);
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v22, v22, 2);
    }
    v21 = 0;
  }
  if ( ((__int64)errorFunction.vtable & 1) != 0 )
    operator delete(*((void **)&errorFunction.functor.data + 1));
  if ( px )
  {
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  if ( isValidPlayer )
  {
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v8 = (RBX::MarketplaceService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v8 = this;
      }
      descriptor = v8->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v11 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v8)->px;
        if ( v11 )
        {
          if ( RBX::Players::frontendProcessing(this, 1)
            && player.px->_vptr$EventSource != (int (**)(void))v11[2].onDemandPtr.px )
          {
            RBX::StandardOut::printf(
              MESSAGE_WARNING,
              "MarketplaceService:PromptSubscriptionPurchase was called from a local script, but was not called on the lo"
              "cal player. Local scripts can only call this function on the local player.");
            return;
          }
        }
      }
    }
    if ( (__int64)pi <= 0 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        exception,
        "MarketplaceService::PromptSubscriptionPurchase() was called with an invalid subscription id (supplied subscripti"
        "on id was less than zero)");
    }
    else
    {
      v12 = RBX::DataModel::get(this);
      if ( !v12
        || (v14 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v12 + 136))) == 0
        || RBX::LuaWebService::isApiAccessEnabled(v14, RBX::HttpRequestType::Http_RequestMarketplaceService) )
      {
        args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
        v15 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
        args.pn.pi_ = v15;
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        v16.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
        v16.pn.pi_ = pi;
        RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *)qword_28619B8,
          this,
          v16,
          v13);
        v17 = args.pn.pi_;
        if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
        return;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, (const char *)&xmmword_43BF2F);
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x188efa0 | Name: _ZN3RBX18MarketplaceService30promptSubscriptionCancellationEN5boost10shared_ptrINS_8InstanceEEEl
void __fastcall RBX::MarketplaceService::promptSubscriptionCancellation(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const int64_t subscriptionId)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *px; // rbx
  bool isValidPlayer; // bp
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v11; // rbx
  RBX::DataModel *v12; // rax
  __int64 v13; // r8
  RBX::LuaWebService *v14; // rax
  boost::detail::sp_counted_base *v15; // rax
  boost::shared_ptr<RBX::Instance> v16; // rdx
  boost::detail::sp_counted_base *v17; // rbx
  RBX *exception; // rbx
  boost::function<void (std::string)>_0 errorFunction; // [rsp+0h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v22[24]; // [rsp+38h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> playera; // [rsp+50h] [rbp-38h] BYREF

  pi = player.pn.pi_;
  playera.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  playera.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  *((_QWORD *)&errorFunction.functor.data + 1) = operator new((size_t)&inputbuff.encodingTable[0].bitLength);
  *(_OWORD *)&errorFunction.vtable = *(_OWORD *)&stru_3E79C0.vtable;
  strcpy(*((char **)&errorFunction.functor.data + 1), "PromptSubscriptionCancellation()");
  v21 = 0;
  isValidPlayer = RBX::MarketplaceService::isValidPlayer(
                    (RBX::MarketplaceService *)&inputbuff.encodingTable[0].bitLength,
                    (const boost::shared_ptr<RBX::Instance>)__PAIR128__(&errorFunction, &playera),
                    (const std::string *)&v21,
                    errorFunction);
  if ( v21 )
  {
    if ( (v21 & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v21 & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(v22, v22, 2);
    }
    v21 = 0;
  }
  if ( ((__int64)errorFunction.vtable & 1) != 0 )
    operator delete(*((void **)&errorFunction.functor.data + 1));
  if ( px )
  {
    if ( !_InterlockedSub(&px->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
      if ( !_InterlockedSub(&px->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
    }
  }
  if ( isValidPlayer )
  {
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v8 = (RBX::MarketplaceService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v8 = this;
      }
      descriptor = v8->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        v11 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v8)->px;
        if ( v11 )
        {
          if ( RBX::Players::frontendProcessing(this, 1)
            && player.px->_vptr$EventSource != (int (**)(void))v11[2].onDemandPtr.px )
          {
            RBX::StandardOut::printf(
              MESSAGE_WARNING,
              "MarketplaceService:PromptSubscriptionCancellation was called from a local script, but was not called on th"
              "e local player. Local scripts can only call this function on the local player.");
            return;
          }
        }
      }
    }
    if ( (__int64)pi <= 0 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(
        exception,
        "MarketplaceService::PromptSubscriptionCancellation() was called with an invalid subscription id (supplied subscr"
        "iption id was less than zero)");
    }
    else
    {
      v12 = RBX::DataModel::get(this);
      if ( !v12
        || (v14 = RBX::ServiceProvider::create<RBX::LuaWebService>((RBX::DataModel *)((char *)v12 + 136))) == 0
        || RBX::LuaWebService::isApiAccessEnabled(v14, RBX::HttpRequestType::Http_RequestMarketplaceService) )
      {
        args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
        v15 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
        args.pn.pi_ = v15;
        if ( v15 )
          _InterlockedAdd(&v15->use_count_, 1u);
        v16.px = (boost::shared_ptr<RBX::Instance>::element_type *)&args;
        v16.pn.pi_ = pi;
        RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *)qword_2861A28,
          this,
          v16,
          v13);
        v17 = args.pn.pi_;
        if ( args.pn.pi_ && !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
        return;
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, (const char *)&xmmword_43BF2F);
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x188f340 | Name: _ZN3RBX18MarketplaceService21promptPremiumPurchaseEN5boost10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MarketplaceService::promptPremiumPurchase(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> playerInstance)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v4)(void); // r12
  volatile signed __int32 *px; // r15
  RBX::DataModel *v6; // rax
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *v7; // r8
  boost::detail::sp_counted_base *v8; // rax
  boost::shared_ptr<RBX::Instance> v9; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  __int64 v11; // rcx OVERLAPPED
  boost::detail::sp_counted_base *v12; // rax
  boost::shared_ptr<RBX::Instance> *v13; // rdx
  boost::detail::sp_counted_base *v14; // rbx
  boost::shared_ptr<RBX::Instance> v15; // [rsp+8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Instance> v16; // [rsp+18h] [rbp-50h] BYREF
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+28h] [rbp-40h] BYREF
  RBX::SystemAddress *args; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+38h] [rbp-30h]

  if ( !stru_2A57270.value )
    RBX::throw_runtime_error(
      "MarketplaceService:PromptPremiumPurchase is not available yet.",
      playerInstance.px,
      playerInstance.pn.pi_);
  if ( !playerInstance.px->_vptr$EventSource )
    goto LABEL_28;
  v2 = *((_QWORD *)playerInstance.px->_vptr$EventSource + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_28;
  v4 = playerInstance.px->_vptr$EventSource;
  px = (volatile signed __int32 *)playerInstance.px->weak_this_.px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  if ( !v4 )
LABEL_28:
    RBX::throw_runtime_error("First argument to PromptPremiumPurchase must be a Player");
  v6 = RBX::DataModel::get(this);
  if ( !v6 )
    RBX::throw_runtime_error("MarketplaceService must be in DataModel when calling PromptPremiumPurchase");
  if ( *((_DWORD *)v6 + 492) == 2 )
  {
    RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v4);
    v16.px = (boost::shared_ptr<RBX::Instance>::element_type *)playerInstance.px->_vptr$EventSource;
    v8 = (boost::detail::sp_counted_base *)playerInstance.px->weak_this_.px;
    v16.pn.pi_ = v8;
    if ( v8 )
      _InterlockedAdd(&v8->use_count_, 1u);
    args = &RemoteAddressAsRbxAddress;
    v19 = 0;
    v9.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v16;
    v9.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*> *)qword_2861EF8,
      this,
      v9,
      v7);
    pi = v16.pn.pi_;
    if ( v16.pn.pi_ )
    {
      if ( !_InterlockedSub(&v16.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    if ( *((int (***)(void))RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)v6 + 136)) + 44) != v4 )
      RBX::throw_runtime_error("Can only call PromptPremiumPurchase from LocalScript on the local player");
    v15.px = (boost::shared_ptr<RBX::Instance>::element_type *)playerInstance.px->_vptr$EventSource;
    v12 = (boost::detail::sp_counted_base *)playerInstance.px->weak_this_.px;
    v15.pn.pi_ = v12;
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    v13 = &v15;
    RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*>::fireEvent(
      (const RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*> *)qword_2861EF8,
      this,
      *(boost::shared_ptr<RBX::Instance> *)(&v11 - 1));
    v14 = v15.pn.pi_;
    if ( v15.pn.pi_ )
    {
      if ( !_InterlockedSub(&v15.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
  }
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x188f610 | Name: _ZN3RBX18MarketplaceService25signalMockPurchasePremiumEv
void __fastcall __noreturn RBX::MarketplaceService::signalMockPurchasePremium(RBX::MarketplaceService *this)
{
  if ( !stru_2A57270.value )
    RBX::throw_runtime_error("MarketplaceService:SignalMockPurchasePremium is not available yet.");
  RBX::throw_runtime_error("Can only mock purchasing premium from studio");
}


// Address: 0x188f640 | Name: _ZN3RBX18MarketplaceService35signalPromptPremiumPurchaseFinishedEb
void __fastcall RBX::MarketplaceService::signalPromptPremiumPurchaseFinished(
        RBX::MarketplaceService *this,
        bool didTryPurchasing)
{
  RBX::DataModel *v2; // rax
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 v3[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( !stru_2A57270.value )
    RBX::throw_runtime_error(
      "MarketplaceService:SignalPromptPremiumPurchaseFinished is not available yet.",
      didTryPurchasing);
  v2 = RBX::DataModel::get(this);
  if ( !v2 )
    RBX::throw_runtime_error("MarketplaceService must be in DataModel when calling PromptPremiumPurchase");
  if ( *((_DWORD *)v2 + 492) != 1 )
    RBX::throw_runtime_error("Can only signal that the premium prompt is finished from client");
  v3[0].target = 0;
  v3[0].isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)((char *)this + qword_2862038));
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::MarketplaceService::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::MarketplaceService::*> *)qword_2861FD8,
    this,
    v3);
  if ( didTryPurchasing )
  {
    v3[0].target = 0;
    v3[0].isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
    RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::MarketplaceService::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::MarketplaceService::*> *)qword_2862048,
      this,
      v3);
  }
}


// Address: 0x188f700 | Name: _ZN3RBX18MarketplaceService30processReceiptsCallbackChangedERKN5boost8functionIFvNS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS6_11char_traitsIcEENS6_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISC_EENS6_8equal_toISC_EENSA_INS6_4pairIKSC_SE_EEEEEEEENS2_IFvNS3_IKNSD_5TupleEEEEEENS2_IFvSC_EEEEEE
void __fastcall RBX::MarketplaceService::processReceiptsCallbackChanged(
        RBX::MarketplaceService *this,
        const RBX::MarketplaceService::ReceiptCallback *oldValue)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX *exception; // rbx

  if ( !RBX::Players::backendProcessing(this, 1) )
  {
    vtable = this->receiptCallback.vtable;
    if ( vtable )
    {
      if ( ((unsigned __int8)vtable & 1) == 0 )
      {
        v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v3 )
          v3(&this->receiptCallback.functor, &this->receiptCallback.functor, 2);
      }
      this->receiptCallback.vtable = 0;
    }
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Can only register ProcessReceipt callback on server");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  this->receiptProcessingEnabledByUser = 1;
}


// Address: 0x188f7b0 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "CurrencyType");
  *(_QWORD *)this = &off_28FE358;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28FE390, 3);
}


// Address: 0x188f800 | Name: _ZN3RBX10Reflection7Variant7convertINS_18MarketplaceService12CurrencyTypeEEERT_v
RBX::MarketplaceService::CurrencyType *__fastcall RBX::Reflection::Variant::convert<RBX::MarketplaceService::CurrencyType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::CurrencyType>(this);
}


// Address: 0x188f810 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "InfoType");
  *(_QWORD *)this = &off_28FE5D8;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28FE3C0, 5);
}


// Address: 0x188f860 | Name: _ZN3RBX10Reflection7Variant7convertINS_18MarketplaceService8InfoTypeEEERT_v
RBX::MarketplaceService::InfoType *__fastcall RBX::Reflection::Variant::convert<RBX::MarketplaceService::InfoType>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::InfoType>(this);
}


// Address: 0x188f870 | Name: _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "ProductPurchaseDecision");
  *(_QWORD *)this = &off_28FE618;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_28FE410, 2);
}


// Address: 0x188f8c0 | Name: _ZN3RBX10Reflection7Variant7convertINS_18MarketplaceService23ProductPurchaseDecisionEEERT_v
RBX::MarketplaceService::ProductPurchaseDecision *__fastcall RBX::Reflection::Variant::convert<RBX::MarketplaceService::ProductPurchaseDecision>(
        RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::MarketplaceService::ProductPurchaseDecision>(this);
}


// Address: 0x188f8d0 | Name: _ZN3RBX15StringConverterINS_18MarketplaceService12CurrencyTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::MarketplaceService::CurrencyType>::convertToValue(
        const std::string *text,
        RBX::MarketplaceService::CurrencyType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x188f910 | Name: _ZN3RBX15StringConverterINS_18MarketplaceService8InfoTypeEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::MarketplaceService::InfoType>::convertToValue(
        const std::string *text,
        RBX::MarketplaceService::InfoType *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x188f950 | Name: _ZN3RBX15StringConverterINS_18MarketplaceService23ProductPurchaseDecisionEE14convertToValueERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEERS2_
bool __fastcall RBX::StringConverter<RBX::MarketplaceService::ProductPurchaseDecision>::convertToValue(
        const std::string *text,
        RBX::MarketplaceService::ProductPurchaseDecision *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x188f990 | Name: _ZN3RBX18MarketplaceServiceC2Ev
void __fastcall RBX::MarketplaceService::MarketplaceService(RBX::MarketplaceService *this)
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
  void *v11; // rdi
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::MarketplaceService,bool,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-68h] BYREF
  boost::unordered::unordered_map<long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > >,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > > > > > *p_gamePassOwnCache; // [rsp+30h] [rbp-48h]
  boost::mutex *p_receiptMutex; // [rsp+38h] [rbp-40h]
  void *ptr; // [rsp+40h] [rbp-38h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_28FFAF8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28FE440;
  this->playerRemovingConnection.con.weak_slot.p_ = 0;
  this->callbackFunctionMap.table_.current_ = 0;
  *(_OWORD *)&this->callbackFunctionMap.table_.bucket_count_ = 0x10u;
  this->callbackFunctionMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->callbackFunctionMap.table_.max_load_ = 0;
  this->receiptProcessingEnabledByUser = 0;
  *(_OWORD *)&this->verifyPurchaseConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->playerAddedReceiptConnection.con.weak_slot.p_ = 0;
  boost::mutex::mutex(&this->receiptMutex);
  this->processingReceipts.table_.current_ = 0;
  *(_OWORD *)&this->processingReceipts.table_.bucket_count_ = 0x10u;
  this->processingReceipts.table_.mlf_ = 1.0;
  *(_OWORD *)&this->processingReceipts.table_.max_load_ = 0;
  this->mMap.table_.current_ = 0;
  *(_OWORD *)&this->mMap.table_.bucket_count_ = 0x10u;
  this->mMap.table_.mlf_ = 1.0;
  this->apiClient = 0;
  *(_OWORD *)&this->mMap.table_.max_load_ = 0;
  p_receiptMutex = &this->receiptMutex;
  boost::recursive_mutex::recursive_mutex(&this->gamePassQueryMutex);
  p_gamePassOwnCache = &this->gamePassOwnCache;
  this->gamePassOwnCache.table_.current_ = 0;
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
  this->gamePassOwnCache.table_.bucket_count_ = *v5;
  this->gamePassOwnCache.table_.size_ = 0;
  this->gamePassOwnCache.table_.mlf_ = 1.0;
  *(_OWORD *)&this->gamePassOwnCache.table_.max_load_ = 0;
  this->ownGamePassQueryCooldown = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  boost::recursive_mutex::recursive_mutex(&this->playerMembershipCheckCacheMutex);
  this->playerMembershipCheckCache.table_.current_ = 0;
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
  this->playerMembershipCheckCache.table_.bucket_count_ = *v10;
  this->playerMembershipCheckCache.table_.size_ = 0;
  this->playerMembershipCheckCache.table_.mlf_ = 1.0;
  memset(&this->playerMembershipCheckCache.table_.max_load_, 0, 0x128u);
  this->promptPremiumPurchaseFinished = 0;
  this->confirmPlayerMembership = 0;
  this->mockPurchasePremium = 0;
  this->promptPremiumPurchaseRequested = 0;
  this->promptSubscriptionCancellationFinished = 0;
  this->promptSubscriptionCancellationRequested = 0;
  this->promptSubscriptionPurchaseFinished = 0;
  this->promptSubscriptionPurchaseRequested = 0;
  function.l_.a1_.t_ = (RBX::MarketplaceService *)&unk_656300;
  LOBYTE(function.f_.f_) = 36;
  *(__m128i *)((char *)&function.f_ + 1) = _mm_loadu_si128((const __m128i *)"MarketplaceService");
  (*((void (__fastcall **)(RBX::MarketplaceService *, boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::MarketplaceService,bool,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::arg<2> > > *))this->_vptr$EventSource
   + 14))(
    this,
    &function);
  if ( ((__int64)function.f_.f_ & 1) != 0 )
    operator delete(function.l_.a1_.t_);
  function.f_ = (boost::_mfi::mf2<void,RBX::MarketplaceService,bool,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::MarketplaceService::executeClientDialogCallback;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(&this->luaDialogCallbackSignal.connectionSignal);
  rbx::signal<void ()(bool,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::MarketplaceService,bool,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::MarketplaceService*>,boost::arg<1>,boost::arg<2>>>>(
    &this->luaDialogCallbackSignal,
    &function);
  v11 = ptr;
  if ( ptr )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)ptr + 1, 1u) )
      operator delete(v11);
  }
}


// Address: 0x18902d0 | Name: _ZN3RBX18MarketplaceService27executeClientDialogCallbackEbN5boost10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MarketplaceService::executeClientDialogCallback(
        RBX::MarketplaceService *this,
        bool value,
        boost::shared_ptr<RBX::Instance> player)
{
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)> > >,boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance> >,std::equal_to<boost::shared_ptr<RBX::Instance> > > >::key_type *px; // r15
  int (**v5)(void); // rax
  unsigned __int64 v6; // rcx
  size_t v7; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rbx
  boost::unordered::unordered_map<boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance> >,std::equal_to<boost::shared_ptr<RBX::Instance> >,std::allocator<std::pair<const boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)> > > > *p_callbackFunctionMap; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)> > >,boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance> >,std::equal_to<boost::shared_ptr<RBX::Instance> > > >::value_type *v11; // rax
  boost::detail::function::vtable_base *vtable; // rcx
  __int64 v13; // rcx OVERLAPPED
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Instance> *p_a1; // rdx
  boost::detail::sp_counted_base *v16; // rbx
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function2<void,bool,boost::shared_ptr<RBX::Instance> > v18; // [rsp+8h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> a1; // [rsp+28h] [rbp-30h] BYREF

  if ( this->callbackFunctionMap.table_.size_ )
  {
    px = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)> > >,boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance> >,std::equal_to<boost::shared_ptr<RBX::Instance> > > >::key_type *)player.px;
    v5 = player.px->_vptr$EventSource;
    v6 = 2147483649u
       * ((21
         * ((265
           * ((~(__int64)((__int64)player.px->_vptr$EventSource + ((unsigned __int64)player.px->_vptr$EventSource >> 3))
             + ((__int64)((__int64)player.px->_vptr$EventSource + ((unsigned __int64)player.px->_vptr$EventSource >> 3)) << 21))
            ^ ((unsigned __int64)(~(__int64)((__int64)player.px->_vptr$EventSource
                                           + ((unsigned __int64)player.px->_vptr$EventSource >> 3))
                                + ((__int64)((__int64)player.px->_vptr$EventSource
                                           + ((unsigned __int64)player.px->_vptr$EventSource >> 3)) << 21)) >> 24)))
          ^ ((265
            * ((~(__int64)((__int64)player.px->_vptr$EventSource + ((unsigned __int64)player.px->_vptr$EventSource >> 3))
              + ((__int64)((__int64)player.px->_vptr$EventSource + ((unsigned __int64)player.px->_vptr$EventSource >> 3)) << 21))
             ^ ((unsigned __int64)(~(__int64)((__int64)player.px->_vptr$EventSource
                                            + ((unsigned __int64)player.px->_vptr$EventSource >> 3))
                                 + ((__int64)((__int64)player.px->_vptr$EventSource
                                            + ((unsigned __int64)player.px->_vptr$EventSource >> 3)) << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265
            * ((~(__int64)((__int64)player.px->_vptr$EventSource + ((unsigned __int64)player.px->_vptr$EventSource >> 3))
              + ((__int64)((__int64)player.px->_vptr$EventSource + ((unsigned __int64)player.px->_vptr$EventSource >> 3)) << 21))
             ^ ((unsigned __int64)(~(__int64)((__int64)player.px->_vptr$EventSource
                                            + ((unsigned __int64)player.px->_vptr$EventSource >> 3))
                                 + ((__int64)((__int64)player.px->_vptr$EventSource
                                            + ((unsigned __int64)player.px->_vptr$EventSource >> 3)) << 21)) >> 24)))
           ^ ((265
             * ((~(__int64)((__int64)player.px->_vptr$EventSource + ((unsigned __int64)player.px->_vptr$EventSource >> 3))
               + ((__int64)((__int64)player.px->_vptr$EventSource + ((unsigned __int64)player.px->_vptr$EventSource >> 3)) << 21))
              ^ ((unsigned __int64)(~(__int64)((__int64)player.px->_vptr$EventSource
                                             + ((unsigned __int64)player.px->_vptr$EventSource >> 3))
                                  + ((__int64)((__int64)player.px->_vptr$EventSource
                                             + ((unsigned __int64)player.px->_vptr$EventSource >> 3)) << 21)) >> 24))) >> 14))) >> 28));
    v7 = this->callbackFunctionMap.table_.bucket_count_ - 1;
    next = this->callbackFunctionMap.table_.buckets_[v7 & v6].next_;
    if ( next )
    {
      while ( 1 )
      {
        next = next->next_;
        if ( !next )
          break;
        v9 = next[1].next_;
        if ( v9 == (boost::unordered::detail::ptr_bucket::link_pointer)v6 )
        {
          if ( (int (**)(void))next[2].next_ == v5 )
          {
            p_callbackFunctionMap = &this->callbackFunctionMap;
            if ( boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::Instance> const,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance>>,std::equal_to<boost::shared_ptr<RBX::Instance>>>>::operator[](
                   &p_callbackFunctionMap->table_,
                   px)->second.vtable )
            {
              v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::Instance> const,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance>>,std::equal_to<boost::shared_ptr<RBX::Instance>>>>::operator[](
                      &p_callbackFunctionMap->table_,
                      px);
              v18.vtable = 0;
              vtable = v11->second.vtable;
              if ( vtable )
              {
                v18.vtable = v11->second.vtable;
                if ( ((unsigned __int8)vtable & 1) != 0 )
                  v18.functor = v11->second.functor;
                else
                  (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
                    &v11->second.functor,
                    &v18.functor,
                    0);
              }
              boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::Instance> const,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance>>,std::equal_to<boost::shared_ptr<RBX::Instance>>>>::erase_key(
                &p_callbackFunctionMap->table_,
                px);
              a1.px = px->px;
              pi = px->pn.pi_;
              a1.pn.pi_ = pi;
              if ( pi )
                _InterlockedAdd(&pi->use_count_, 1u);
              p_a1 = &a1;
              boost::function2<void,bool,boost::shared_ptr<RBX::Instance>>::operator()(
                &v18,
                value,
                *(boost::shared_ptr<RBX::Instance> *)(&v13 - 1));
              v16 = a1.pn.pi_;
              if ( a1.pn.pi_ )
              {
                if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
                  if ( !_InterlockedSub(&v16->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
                }
              }
              if ( v18.vtable && ((__int64)v18.vtable & 1) == 0 )
              {
                v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v18.vtable & 0xFFFFFFFFFFFFFFFELL);
                if ( v17 )
                  v17(&v18.functor, &v18.functor, 2);
              }
            }
            return;
          }
        }
        else if ( (v7 & (unsigned __int64)v9) != (v7 & v6) )
        {
          return;
        }
      }
    }
  }
}


// Address: 0x1890540 | Name: _ZN3RBX18MarketplaceServiceD2Ev
void __fastcall RBX::MarketplaceService::~MarketplaceService(RBX::MarketplaceService *this)
{
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v3)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<std::string >,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v8; // r15
  size_t v9; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v12; // rdi
  rbx::signals::slot_base *v13; // rdi
  rbx::signals::slot_base *v14; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)> > >,boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance> >,std::equal_to<boost::shared_ptr<RBX::Instance> > > >::bucket_pointer v15; // rdi
  bucket *v16; // rbx
  rbx::signals::slot_base *v17; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28FE440;
  rbx::signals::signal_base::~signal_base(&this->promptPremiumPurchaseFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptPremiumPurchaseFinished);
  rbx::signals::signal_base::~signal_base(&this->confirmPlayerMembership.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->confirmPlayerMembership);
  rbx::signals::signal_base::~signal_base(&this->mockPurchasePremium.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mockPurchasePremium);
  rbx::signals::signal_base::~signal_base(&this->promptPremiumPurchaseRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptPremiumPurchaseRequested);
  rbx::signals::signal_base::~signal_base(&this->promptSubscriptionCancellationFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptSubscriptionCancellationFinished);
  rbx::signals::signal_base::~signal_base(&this->promptSubscriptionCancellationRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptSubscriptionCancellationRequested);
  rbx::signals::signal_base::~signal_base(&this->promptSubscriptionPurchaseFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptSubscriptionPurchaseFinished);
  rbx::signals::signal_base::~signal_base(&this->promptSubscriptionPurchaseRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptSubscriptionPurchaseRequested);
  vtable = this->receiptCallback.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v3 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v3 )
        v3(&this->receiptCallback.functor, &this->receiptCallback.functor, 2);
    }
    this->receiptCallback.vtable = 0;
  }
  rbx::signals::signal_base::~signal_base(&this->assetTypePurchasedSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->assetTypePurchasedSignal);
  rbx::signals::signal_base::~signal_base(&this->luaDialogCallbackSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->luaDialogCallbackSignal);
  rbx::signals::signal_base::~signal_base(&this->clientLuaDialogRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->clientLuaDialogRequested);
  rbx::signals::signal_base::~signal_base(&this->serverPurchaseVerification.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->serverPurchaseVerification);
  rbx::signals::signal_base::~signal_base(&this->clientPurchaseSuccess.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->clientPurchaseSuccess);
  rbx::signals::signal_base::~signal_base(&this->promptBundlePurchaseFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptBundlePurchaseFinished);
  rbx::signals::signal_base::~signal_base(&this->promptBundlePurchaseRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptBundlePurchaseRequested);
  rbx::signals::signal_base::~signal_base(&this->promptGamePassPurchaseFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptGamePassPurchaseFinished);
  rbx::signals::signal_base::~signal_base(&this->promptGamePassPurchaseRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptGamePassPurchaseRequested);
  rbx::signals::signal_base::~signal_base(&this->promptPurchaseRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptPurchaseRequested);
  rbx::signals::signal_base::~signal_base(&this->promptPurchaseFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptPurchaseFinished);
  rbx::signals::signal_base::~signal_base(&this->promptProductPurchaseFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptProductPurchaseFinished);
  rbx::signals::signal_base::~signal_base(&this->promptProductPurchaseRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptProductPurchaseRequested);
  rbx::signals::signal_base::~signal_base(&this->promptThirdPartyPurchaseRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptThirdPartyPurchaseRequested);
  rbx::signals::signal_base::~signal_base(&this->thirdPartyPurchaseFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->thirdPartyPurchaseFinished);
  rbx::signals::signal_base::~signal_base(&this->promptNativePurchaseRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptNativePurchaseRequested);
  rbx::signals::signal_base::~signal_base(&this->nativePurchaseFinished.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->nativePurchaseFinished);
  buckets = this->playerMembershipCheckCache.table_.buckets_;
  if ( buckets )
  {
    if ( this->playerMembershipCheckCache.table_.size_ )
    {
      bucket_count = this->playerMembershipCheckCache.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->playerMembershipCheckCache.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->playerMembershipCheckCache.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->playerMembershipCheckCache.table_.max_load_ = 0;
  }
  pthread_mutex_destroy(&this->playerMembershipCheckCacheMutex.m);
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::MarketplaceService::GamePassOwnCacheItem>>>>>,long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::MarketplaceService::GamePassOwnCacheItem>>>,boost::hash<long>,std::equal_to<long>>>::~table(&this->gamePassOwnCache.table_);
  pthread_mutex_destroy(&this->gamePassQueryMutex.m);
  pi = this->apiClient.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::MarketplaceService::ResponseCache>>,std::string,RBX::MarketplaceService::ResponseCache,boost::hash<std::string>,std::equal_to<std::string>>>::~table(&this->mMap.table_);
  v8 = this->processingReceipts.table_.buckets_;
  if ( v8 )
  {
    if ( this->processingReceipts.table_.size_ )
    {
      v9 = this->processingReceipts.table_.bucket_count_;
      v10 = v8[v9].next_;
      do
      {
        v8[v9] = (boost::unordered::detail::ptr_bucket)v10->next_;
        if ( ((__int64)v10[2].next_ & 1) != 0 )
          operator delete(v10[4].next_);
        operator delete(v10);
        --this->processingReceipts.table_.size_;
        v10 = v8[v9].next_;
      }
      while ( v10 );
      v8 = this->processingReceipts.table_.buckets_;
    }
    operator delete(v8);
    *(_OWORD *)&this->processingReceipts.table_.max_load_ = 0;
  }
  while ( pthread_mutex_destroy(&this->receiptMutex.m) == 4 )
    ;
  rbx::signals::connection::disconnect(&this->playerRemovingGamePassConnection.con);
  p = this->playerRemovingGamePassConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->verifyPurchaseConnection.con);
  v12 = this->verifyPurchaseConnection.con.weak_slot.p_;
  if ( v12 && !_InterlockedSub(&v12->weak.v, 1u) )
    operator delete(v12);
  rbx::signals::connection::disconnect(&this->playerPurchaseReceiptConnection.con);
  v13 = this->playerPurchaseReceiptConnection.con.weak_slot.p_;
  if ( v13 && !_InterlockedSub(&v13->weak.v, 1u) )
    operator delete(v13);
  rbx::signals::connection::disconnect(&this->playerAddedReceiptConnection.con);
  v14 = this->playerAddedReceiptConnection.con.weak_slot.p_;
  if ( v14 && !_InterlockedSub(&v14->weak.v, 1u) )
    operator delete(v14);
  v15 = this->callbackFunctionMap.table_.buckets_;
  if ( v15 )
  {
    if ( this->callbackFunctionMap.table_.size_ )
    {
      v16 = &v15[this->callbackFunctionMap.table_.bucket_count_];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::Instance> const,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance>>,std::equal_to<boost::shared_ptr<RBX::Instance>>>>::delete_node(
          &this->callbackFunctionMap.table_,
          v16);
      while ( v16->next_ );
      v15 = this->callbackFunctionMap.table_.buckets_;
    }
    operator delete(v15);
    *(_OWORD *)&this->callbackFunctionMap.table_.max_load_ = 0;
  }
  rbx::signals::connection::disconnect(&this->playerRemovingConnection.con);
  v17 = this->playerRemovingConnection.con.weak_slot.p_;
  if ( v17 && !_InterlockedSub(&v17->weak.v, 1u) )
    operator delete(v17);
  RBX::Instance::~Instance(this);
}


// Address: 0x1890ae0 | Name: _ZN3RBX18MarketplaceServiceD0Ev
void __fastcall RBX::MarketplaceService::~MarketplaceService(RBX::MarketplaceService *this)
{
  RBX::MarketplaceService::~MarketplaceService(this);
  operator delete(this);
}


// Address: 0x1890b00 | Name: _ZN3RBX18MarketplaceService13isUsingStudioEv
bool __fastcall RBX::MarketplaceService::isUsingStudio(RBX::MarketplaceService *this)
{
  return 0;
}


// Address: 0x1890b10 | Name: _ZN3RBX18MarketplaceService13isValidPlayerEN5boost10shared_ptrINS_8InstanceEEERKNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEENS1_8functionIFvSB_EEE
__int64 __fastcall RBX::MarketplaceService::isValidPlayer(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Instance> player,
        const std::string *funcName)
{
  boost::detail::sp_counted_base *pi; // r15
  int (**v5)(void); // rbx
  int (*v6)(void); // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const char *v8; // r15
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char v11; // al
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rsi
  const char *v15; // r15
  void (__fastcall *v16)(boost::function1<void,std::string >::dummy *); // rcx
  void *exception; // rbp
  _BYTE v19[16]; // [rsp+0h] [rbp-58h] BYREF
  void *v20; // [rsp+10h] [rbp-48h]
  __int128 v21; // [rsp+18h] [rbp-40h] BYREF
  void *ptr; // [rsp+28h] [rbp-30h]

  pi = player.pn.pi_;
  v5 = player.px->_vptr$EventSource;
  if ( player.px->_vptr$EventSource
    && (v6 = v5[3],
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    LOBYTE(v6) = 1;
    if ( RBX::Player::getUserID((const RBX::Player *)v5) > 0 )
      return (unsigned int)v6;
    v10 = (unsigned __int64)LOBYTE(pi->_vptr$sp_counted_base) >> 1;
    v11 = (__int64)pi->_vptr$sp_counted_base & 1;
    v12 = *(_QWORD *)&pi->use_count_;
    v13 = v12;
    if ( !v11 )
      v13 = (unsigned __int64)LOBYTE(pi->_vptr$sp_counted_base) >> 1;
    if ( v13 == 16 )
    {
      if ( !(unsigned int)std::string::compare(pi, 0, -1, &xmmword_478F16, 16) )
        return (unsigned int)v6;
      v12 = *(_QWORD *)&pi->use_count_;
      v11 = (__int64)pi->_vptr$sp_counted_base & 1;
      v10 = (unsigned __int64)LOBYTE(pi->_vptr$sp_counted_base) >> 1;
    }
    v14 = v12;
    if ( !v11 )
      v14 = v10;
    if ( v14 == 23 )
    {
      if ( !(unsigned int)std::string::compare(pi, 0, -1, &xmmword_473E40, 23) )
        return (unsigned int)v6;
      v12 = *(_QWORD *)&pi->use_count_;
      v11 = (__int64)pi->_vptr$sp_counted_base & 1;
      v10 = (unsigned __int64)LOBYTE(pi->_vptr$sp_counted_base) >> 1;
    }
    if ( v11 )
      v10 = v12;
    if ( v10 == 24 )
    {
      if ( !(unsigned int)std::string::compare(pi, 0, -1, &xmmword_47E0E8, 24) )
        return (unsigned int)v6;
      v11 = (__int64)pi->_vptr$sp_counted_base & 1;
    }
    if ( v11 )
      v15 = (const char *)pi[1]._vptr$sp_counted_base;
    else
      v15 = (char *)&pi->_vptr$sp_counted_base + 1;
    RBX::format((RBX *)v19, "MarketplaceService:%s", v15);
    std::string::append(v19, " was called on a guest, please use this call only on players with an account.");
    RBX::StandardOut::print(
      MESSAGE_WARNING,
      (const std::string *)v19,
      RBX::StudioGameStateType::NumStudioGameStateTypes);
  }
  else
  {
    if ( ((__int64)pi->_vptr$sp_counted_base & 1) != 0 )
      v8 = (const char *)pi[1]._vptr$sp_counted_base;
    else
      v8 = (char *)&pi->_vptr$sp_counted_base + 1;
    RBX::format((RBX *)v19, "MarketplaceService:%s", v8);
    std::string::append(v19, " player should be of type Player, but is of type ");
    if ( player.px->_vptr$EventSource )
    {
      v9 = (*((__int64 (__fastcall **)(int (**)(void)))*player.px->_vptr$EventSource + 5))(player.px->_vptr$EventSource);
      if ( (*(_BYTE *)v9 & 1) != 0 )
        std::string::append(v19, *(const char **)(v9 + 16));
      else
        std::string::append(v19, (const char *)(v9 + 1));
    }
    else
    {
      std::string::append(v19, "nil");
    }
    v16 = boost::function1<void,std::string>::dummy::nonnull;
    if ( !*(_QWORD *)funcName )
      v16 = 0;
    if ( !v16 )
    {
      exception = __cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, v19);
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    std::string::basic_string(&v21, v19);
    boost::function1<void,std::string>::operator()(funcName, &v21);
    if ( (v21 & 1) != 0 )
      operator delete(ptr);
  }
  if ( (v19[0] & 1) != 0 )
    operator delete(v20);
  LODWORD(v6) = 0;
  return (unsigned int)v6;
}


// Address: 0x1890e00 | Name: _ZN3RBX18MarketplaceService20getOrCreateApiClientEv
boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type **__fastcall RBX::MarketplaceService::getOrCreateApiClient(
        boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type **a1,
        RBX::MarketplaceService *this)
{
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *px; // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v4; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::HttpRbxApiService *v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::MarketplaceApiClient *v8; // r15
  unsigned __int64 v9; // rdx
  boost::shared_ptr<RBX::IMarketplaceApiClient> v10; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::HttpRbxApiService> httpRbxApiService; // [rsp+18h] [rbp-40h] BYREF

  px = this->apiClient.px;
  if ( !px )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v4 = (RBX::MarketplaceService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v4 = this;
    }
    descriptor = v4->descriptor;
    v6 = 0;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v4
      && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = RBX::ServiceProvider::create<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v4);
    }
    v8 = (RBX::MarketplaceApiClient *)operator new(0x18u);
    RBX::shared_from<RBX::HttpRbxApiService>(&httpRbxApiService, v6);
    RBX::MarketplaceApiClient::MarketplaceApiClient(
      v8,
      (boost::shared_ptr<RBX::HttpRbxApiService>)__PAIR128__(v9, &httpRbxApiService));
    pn[0].pi_ = (boost::detail::sp_counted_base *)v8;
    pn[1].pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::MarketplaceApiClient,RBX::MarketplaceApiClient>(
      (boost::shared_ptr<RBX::MarketplaceApiClient> *)pn,
      v8,
      &pn[1]);
    v10 = *(boost::shared_ptr<RBX::IMarketplaceApiClient> *)&pn[0].pi_;
    *(_OWORD *)&pn[0].pi_ = 0;
    pi = this->apiClient.pn.pi_;
    this->apiClient = v10;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v12 = pn[1].pi_;
    if ( pn[1].pi_ )
    {
      if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
        if ( !_InterlockedSub(&v12->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
      }
    }
    v13 = httpRbxApiService.pn.pi_;
    if ( httpRbxApiService.pn.pi_ )
    {
      if ( !_InterlockedSub(&httpRbxApiService.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
        if ( !_InterlockedSub(&v13->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
      }
    }
    px = this->apiClient.px;
  }
  *a1 = px;
  v14 = this->apiClient.pn.pi_;
  a1[1] = (boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *)v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  return a1;
}


// Address: 0x1891030 | Name: _ZN3RBX18MarketplaceService18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::MarketplaceService::processRemoteEvent(
        RBX::MarketplaceService *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  const RBX::Reflection::Type *v7; // rbx
  const RBX::Reflection::Type *v8; // rbx
  const RBX::Reflection::Type *v9; // rbx
  const RBX::Reflection::Type **v10; // r12
  const RBX::Reflection::Type *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  __int64 *v13; // r12
  volatile signed __int32 *v14; // rax
  boost::shared_ptr<RBX::Instance> v15; // rdi
  boost::shared_ptr<RBX::Player> v16; // rax
  volatile signed __int32 *v17; // r12
  boost::detail::sp_counted_base *v18; // rbx
  const RBX::Reflection::Type *v19; // rbx
  const RBX::Reflection::Type *v20; // rbx
  const RBX::Reflection::Type *v21; // rbx
  const RBX::Reflection::Type **v22; // r12
  const RBX::Reflection::Type *v23; // rbx
  const RBX::Reflection::Type *v24; // rax
  __int64 *v25; // r12
  volatile signed __int32 *v26; // rax
  boost::shared_ptr<RBX::Instance> v27; // rdi
  boost::shared_ptr<RBX::Player> SharedValidPlayer; // rax
  volatile signed __int32 *v29; // r12
  const RBX::Reflection::Type **v30; // r12
  const RBX::Reflection::Type *v31; // r13
  RBX::DataModel *v32; // rsi
  const RBX::Reflection::Type **v33; // r12
  const RBX::Reflection::Type *v34; // r13
  const RBX::Reflection::Type *v35; // r12
  __int64 v36; // r9
  void (__fastcall *v37)(_BYTE *, _BYTE *, __int64); // rax
  char *v38; // r14
  char *v39; // rbx
  __int64 v40; // rax
  void *v41; // rdi
  const RBX::Reflection::Type *v42; // rbx
  const RBX::Reflection::Type *v43; // rbx
  const RBX::Reflection::Type *v44; // rbx
  const RBX::Reflection::Type **v45; // r12
  const RBX::Reflection::Type *v46; // rbx
  const RBX::Reflection::Type *v47; // rax
  __int64 *v48; // r12
  volatile signed __int32 *v49; // rax
  boost::shared_ptr<RBX::Instance> v50; // rdi
  boost::shared_ptr<RBX::Player> v51; // rax
  volatile signed __int32 *v52; // r12
  const RBX::Reflection::Type **v53; // r12
  const RBX::Reflection::Type *v54; // r13
  RBX::DataModel *v55; // rsi
  const RBX::Reflection::Type **v56; // r12
  const RBX::Reflection::Type *v57; // r13
  unsigned __int64 UserID; // rcx
  size_t bucket_count; // rsi
  unsigned __int64 v60; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer i; // rdi
  const RBX::Reflection::Type *v63; // rbx
  const RBX::Reflection::Type *v64; // rbx
  const RBX::Reflection::Type *v65; // rbx
  const RBX::Reflection::Type **v66; // r12
  const RBX::Reflection::Type *v67; // rbx
  const RBX::Reflection::Type *v68; // rbx
  const RBX::Reflection::Type *v69; // rbx
  const RBX::Reflection::Type **v70; // r15
  const RBX::Reflection::Type *v71; // rbx
  const RBX::Reflection::Type *v72; // rax
  __int64 *v73; // r15
  __int64 v74; // r12
  volatile signed __int32 *v75; // r15
  __int64 v76; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::Type *v78; // rbx
  const RBX::Reflection::Type *v79; // rbx
  const RBX::Reflection::Type *v80; // rbx
  const RBX::Reflection::Type **v81; // r12
  const RBX::Reflection::Type *v82; // rbx
  const RBX::Reflection::Type *v83; // rax
  unsigned __int8 *v84; // r12
  unsigned __int64 v85; // rax
  unsigned __int64 v86; // rax
  const RBX::Reflection::Type *v87; // rbx
  const RBX::Reflection::Type *v88; // rbx
  const RBX::Reflection::Type **v89; // r12
  const RBX::Reflection::Type *v90; // rbx
  const RBX::Reflection::Type *v91; // rax
  RBX::Instance **v92; // r12
  const RBX::Reflection::Type *v93; // rbx
  const RBX::Reflection::Type *v94; // rbx
  const RBX::Reflection::Type **v95; // r12
  const RBX::Reflection::Type *v96; // rbx
  const RBX::Reflection::Type *v97; // rax
  RBX::Instance **v98; // r12
  RBX::Player *ValidPlayer; // rax
  RBX::Player *v100; // r12
  const RBX::Reflection::Type **v101; // r13
  const RBX::Reflection::Type *v102; // rbx
  const RBX::Reflection::Type *v103; // rbx
  const RBX::Reflection::Type *v104; // rbx
  const RBX::Reflection::Type **v105; // r12
  const RBX::Reflection::Type *v106; // rbx
  const RBX::Reflection::Type *v107; // rax
  RBX::Instance **v108; // r12
  RBX::Player *v109; // rax
  RBX::Player *v110; // r12
  const RBX::Reflection::Type **v111; // r13
  const RBX::Reflection::Type *v112; // rbx
  volatile signed __int32 *v113; // r15
  RBX::SystemAddress v114; // rbx
  char *v115; // r14
  char *v116; // rbx
  __int64 v117; // rax
  void *v118; // rdi
  void *v119; // rsi
  boost::shared_ptr<RBX::Player> PlayerWithAddress; // rax
  volatile signed __int32 *v121; // r15
  RBX::SystemAddress v122; // rbx
  char *v123; // r14
  char *v124; // rbx
  __int64 v125; // rax
  void *v126; // rdi
  const RBX::Reflection::Type **v127; // r12
  const RBX::Reflection::Type *v128; // rbx
  RBX::Player *ValidPlayerFromUserId; // rax
  __int64 v130; // rdi
  char *v131; // r14
  char *v132; // rbx
  __int64 v133; // rax
  void *v134; // rdi
  volatile signed __int32 *v135; // rdi
  void (__fastcall *v136)(_BYTE *, _BYTE *, __int64); // rax
  char *v137; // r14
  char *v138; // rbx
  __int64 v139; // rax
  void *v140; // rdi
  __int64 v141; // rdi
  char *v142; // r14
  char *v143; // rbx
  __int64 v144; // rax
  void *v145; // rdi
  volatile signed __int32 *v146; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v148; // rdi
  const RBX::Reflection::Type **v149; // rbx
  const RBX::Reflection::Type *v150; // r14
  int64_t v151; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> >,long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long> > >::key_type v152; // r13
  void (__fastcall *v153)(_BYTE *, _BYTE *, __int64); // rax
  char *v154; // r14
  char *v155; // rbx
  __int64 v156; // rax
  void *v157; // rdi
  __int64 v158; // rdi
  char *v159; // r14
  char *v160; // rbx
  __int64 v161; // rax
  void *v162; // rdi
  volatile signed __int32 *v163; // rdi
  void (__fastcall *v164)(_BYTE *, _BYTE *, __int64); // rax
  char *v165; // r14
  char *v166; // rbx
  __int64 v167; // rax
  void *v168; // rdi
  __int64 v169; // rdi
  char *v170; // r14
  char *v171; // rbx
  __int64 v172; // rax
  void *v173; // rdi
  volatile signed __int32 *v174; // rdi
  volatile signed __int32 *v175; // rdi
  boost::detail::sp_counted_base *v176; // rbx
  boost::shared_ptr<RBX::Player> v177; // [rsp+0h] [rbp-358h] BYREF
  __int64 v178; // [rsp+10h] [rbp-348h] BYREF
  volatile signed __int32 *v179; // [rsp+18h] [rbp-340h]
  boost::unique_lock<boost::recursive_mutex> v180; // [rsp+20h] [rbp-338h] BYREF
  void *v181; // [rsp+30h] [rbp-328h] BYREF
  char *v182; // [rsp+38h] [rbp-320h]
  void *v183; // [rsp+48h] [rbp-310h] BYREF
  char *v184; // [rsp+50h] [rbp-308h]
  void *v185; // [rsp+60h] [rbp-2F8h] BYREF
  char *v186; // [rsp+68h] [rbp-2F0h]
  void *v187; // [rsp+78h] [rbp-2E0h] BYREF
  char *v188; // [rsp+80h] [rbp-2D8h]
  void *v189; // [rsp+90h] [rbp-2C8h] BYREF
  char *v190; // [rsp+98h] [rbp-2C0h]
  void *v191; // [rsp+A8h] [rbp-2B0h] BYREF
  char *v192; // [rsp+B0h] [rbp-2A8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> >,long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+C0h] [rbp-298h] BYREF
  __int64 instance; // [rsp+C8h] [rbp-290h] BYREF
  volatile signed __int32 *v195; // [rsp+D0h] [rbp-288h]
  __int64 v196; // [rsp+D8h] [rbp-280h] BYREF
  volatile signed __int32 *v197; // [rsp+E0h] [rbp-278h]
  __int64 v198; // [rsp+E8h] [rbp-270h] BYREF
  volatile signed __int32 *v199; // [rsp+F0h] [rbp-268h]
  __int64 v200; // [rsp+F8h] [rbp-260h] BYREF
  volatile signed __int32 *v201; // [rsp+100h] [rbp-258h]
  __int64 v202; // [rsp+108h] [rbp-250h] BYREF
  volatile signed __int32 *v203; // [rsp+110h] [rbp-248h]
  __int64 v204; // [rsp+118h] [rbp-240h] BYREF
  volatile signed __int32 *v205; // [rsp+120h] [rbp-238h]
  boost::shared_ptr<RBX::Instance> v206; // [rsp+128h] [rbp-230h] BYREF
  __int64 v207; // [rsp+138h] [rbp-220h] BYREF
  volatile signed __int32 *v208; // [rsp+140h] [rbp-218h]
  __int64 v209; // [rsp+148h] [rbp-210h] BYREF
  _BYTE v210[24]; // [rsp+150h] [rbp-208h] BYREF
  __int64 v211; // [rsp+168h] [rbp-1F0h] BYREF
  _BYTE v212[24]; // [rsp+170h] [rbp-1E8h] BYREF
  _BYTE v213[16]; // [rsp+188h] [rbp-1D0h] BYREF
  void *v214; // [rsp+198h] [rbp-1C0h]
  __int64 v215; // [rsp+1A0h] [rbp-1B8h] BYREF
  _BYTE v216[24]; // [rsp+1A8h] [rbp-1B0h] BYREF
  int64_t v217; // [rsp+1C0h] [rbp-198h] BYREF
  _BYTE v218[24]; // [rsp+1C8h] [rbp-190h] BYREF
  _BYTE v219[16]; // [rsp+1E0h] [rbp-178h] BYREF
  void *ptr; // [rsp+1F0h] [rbp-168h]
  boost::shared_ptr<RBX::Player> v221; // [rsp+1F8h] [rbp-160h] BYREF
  _BYTE v222[16]; // [rsp+208h] [rbp-150h] BYREF
  __int64 v223; // [rsp+218h] [rbp-140h]
  void *v224; // [rsp+220h] [rbp-138h]
  char *v225; // [rsp+228h] [rbp-130h]
  _BYTE v226[16]; // [rsp+248h] [rbp-110h] BYREF
  __int64 v227; // [rsp+258h] [rbp-100h]
  void *v228; // [rsp+260h] [rbp-F8h]
  char *v229; // [rsp+268h] [rbp-F0h]
  _QWORD v230[2]; // [rsp+288h] [rbp-D0h] BYREF
  _BYTE v231[16]; // [rsp+298h] [rbp-C0h] BYREF
  __int64 v232; // [rsp+2A8h] [rbp-B0h]
  void *v233; // [rsp+2B0h] [rbp-A8h]
  char *v234; // [rsp+2B8h] [rbp-A0h]
  _BYTE v235[16]; // [rsp+2D8h] [rbp-80h] BYREF
  __int64 v236; // [rsp+2E8h] [rbp-70h]
  void *v237; // [rsp+2F0h] [rbp-68h]
  char *v238; // [rsp+2F8h] [rbp-60h]
  _QWORD v239[8]; // [rsp+318h] [rbp-40h] BYREF

  if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_2861B78 )
  {
    if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 336 )
      return;
    v19 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v19 )
      return;
    v20 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
    if ( RBX::Reflection::Type::getSingleton<long>() != v20 )
      return;
    v21 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v21 )
      return;
    v22 = *(const RBX::Reflection::Type ***)args;
    v23 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v23 )
    {
      v24 = v22[1];
      v25 = (__int64 *)(v22 + 2);
      if ( !v24 )
        v25 = 0;
      v207 = *v25;
      v26 = (volatile signed __int32 *)v25[1];
      v208 = v26;
      if ( v26 )
        _InterlockedAdd(v26 + 2, 1u);
      v27.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v177;
      v27.pn.pi_ = (boost::detail::sp_counted_base *)&v207;
      SharedValidPlayer = RBX::getSharedValidPlayer(v27, source);
      v29 = v208;
      if ( v208 )
      {
        if ( !_InterlockedSub(v208 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v29 + 16LL))(
            v29,
            &v207,
            SharedValidPlayer.pn.pi_);
          if ( !_InterlockedSub(v29 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        }
      }
      if ( v177.px )
      {
        v30 = *(const RBX::Reflection::Type ***)args;
        v31 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
        if ( RBX::Reflection::Type::getSingleton<bool>() != v31 )
          RBX::throw_runtime_error("Variant cast failed");
        if ( *((_BYTE *)v30 + 240) )
        {
          v32 = RBX::DataModel::get(this);
          RBX::weak_from<RBX::DataModel>(&v178, v32);
          if ( RBX::Player::checkPurchaseSuccessLimiter((RBX::Player *)v177.px) )
          {
            v33 = *(const RBX::Reflection::Type ***)args;
            v34 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
            if ( RBX::Reflection::Type::getSingleton<long>() != v34 )
              RBX::throw_runtime_error("Variant cast failed");
            v35 = v33[16];
            v206 = (boost::shared_ptr<RBX::Instance>)v177;
            if ( v177.pn.pi_ )
              _InterlockedAdd(&v177.pn.pi_->use_count_, 1u);
            v204 = v178;
            v205 = v179;
            if ( v179 )
              _InterlockedAdd(v179 + 3, 1u);
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v189,
              (const std::vector<RBX::Reflection::Variant> *)args);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,bool,boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,boost::arg<1>>)(
              v235,
              RBX::MarketplaceService::processPurchaseFinished,
              &v204,
              &v189,
              *source,
              0);
            boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,bool),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<std::vector<RBX::Reflection::Variant>>,boost::_bi::value<RBX::SystemAddress>,boost::_bi::value<bool>,boost::arg<1>>>>(
              &v217,
              v235,
              0);
            v202 = v178;
            v203 = v179;
            if ( v179 )
              _InterlockedAdd(v179 + 3, 1u);
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v187,
              (const std::vector<RBX::Reflection::Variant> *)args);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,std::string,boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,boost::arg<1>>)(
              v231,
              RBX::MarketplaceService::processPurchaseError,
              &v202,
              &v187,
              *source,
              0);
            boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,std::string),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<std::vector<RBX::Reflection::Variant>>,boost::_bi::value<RBX::SystemAddress>,boost::_bi::value<bool>,boost::arg<1>>>>(
              &v215,
              v231,
              0);
            v27.pn.pi_ = (boost::detail::sp_counted_base *)&v206;
            RBX::MarketplaceService::playerOwnsAsset(
              this,
              (const boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v35, &v206),
              (int64_t)&v217,
              &v215,
              v36);
            if ( v215 )
            {
              if ( (v215 & 1) == 0 )
              {
                v37 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v215 & 0xFFFFFFFFFFFFFFFELL);
                if ( v37 )
                {
                  v27.pn.pi_ = (boost::detail::sp_counted_base *)v216;
                  v37(v216, v216, 2);
                }
              }
              v215 = 0;
            }
            v38 = (char *)v233;
            if ( v233 )
            {
              v39 = v234;
              if ( v234 == v233 )
              {
                v41 = v233;
              }
              else
              {
                do
                {
                  v40 = *((_QWORD *)v39 - 13);
                  if ( v40 )
                    (*(void (__fastcall **)(char *))(v40 + 16))(v39 - 96);
                  v39 -= 112;
                }
                while ( v38 != v39 );
                v41 = v233;
              }
              v234 = v38;
              operator delete(v41);
            }
            v130 = v232;
            if ( v232 && !_InterlockedSub((volatile signed __int32 *)(v232 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v130 + 24LL))(v130);
            v131 = (char *)v187;
            if ( v187 )
            {
              v132 = v188;
              if ( v188 == v187 )
              {
                v134 = v187;
              }
              else
              {
                do
                {
                  v133 = *((_QWORD *)v132 - 13);
                  if ( v133 )
                    (*(void (__fastcall **)(char *))(v133 + 16))(v132 - 96);
                  v132 -= 112;
                }
                while ( v131 != v132 );
                v134 = v187;
              }
              v188 = v131;
              operator delete(v134);
            }
            v135 = v203;
            if ( v203 && !_InterlockedSub(v203 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v135 + 24LL))(v135);
            if ( v217 )
            {
              if ( (v217 & 1) == 0 )
              {
                v136 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v217 & 0xFFFFFFFFFFFFFFFELL);
                if ( v136 )
                {
                  v27.pn.pi_ = (boost::detail::sp_counted_base *)v218;
                  v136(v218, v218, 2);
                }
              }
              v217 = 0;
            }
            v137 = (char *)v237;
            if ( v237 )
            {
              v138 = v238;
              if ( v238 == v237 )
              {
                v140 = v237;
              }
              else
              {
                do
                {
                  v139 = *((_QWORD *)v138 - 13);
                  if ( v139 )
                    (*(void (__fastcall **)(char *))(v139 + 16))(v138 - 96);
                  v138 -= 112;
                }
                while ( v137 != v138 );
                v140 = v237;
              }
              v238 = v137;
              operator delete(v140);
            }
            v141 = v236;
            if ( v236 && !_InterlockedSub((volatile signed __int32 *)(v236 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 24LL))(v141);
            v142 = (char *)v189;
            if ( v189 )
            {
              v143 = v190;
              if ( v190 == v189 )
              {
                v145 = v189;
              }
              else
              {
                do
                {
                  v144 = *((_QWORD *)v143 - 13);
                  if ( v144 )
                    (*(void (__fastcall **)(char *))(v144 + 16))(v143 - 96);
                  v143 -= 112;
                }
                while ( v142 != v143 );
                v145 = v189;
              }
              v190 = v142;
              operator delete(v145);
            }
            v146 = v205;
            if ( v205 && !_InterlockedSub(v205 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v146 + 24LL))(v146);
            pi = v206.pn.pi_;
            if ( v206.pn.pi_ )
            {
              if ( !_InterlockedSub(&v206.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
              }
            }
          }
          else
          {
            v113 = v179;
            v239[0] = v178;
            v239[1] = v179;
            if ( v179 )
              _InterlockedAdd(v179 + 3, 1u);
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v191,
              (const std::vector<RBX::Reflection::Variant> *)args);
            v114 = *source;
            std::string::basic_string(v219, &xmmword_2A58260);
            v27.pn.pi_ = (boost::detail::sp_counted_base *)&v191;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))RBX::MarketplaceService::processPurchaseError)(
              v239,
              &v191,
              v114,
              0,
              v219);
            if ( (v219[0] & 1) != 0 )
              operator delete(ptr);
            v115 = (char *)v191;
            if ( v191 )
            {
              v116 = v192;
              if ( v192 == v191 )
              {
                v118 = v191;
              }
              else
              {
                do
                {
                  v117 = *((_QWORD *)v116 - 13);
                  if ( v117 )
                    (*(void (__fastcall **)(char *))(v117 + 16))(v116 - 96);
                  v116 -= 112;
                }
                while ( v115 != v116 );
                v118 = v191;
              }
              v192 = v115;
              operator delete(v118);
            }
            if ( v113 && !_InterlockedSub(v113 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v113 + 24LL))(v113);
          }
          v148 = v179;
          if ( v179 && !_InterlockedSub(v179 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v148 + 24LL))(v148);
        }
        else
        {
          v27.pn.pi_ = (boost::detail::sp_counted_base *)qword_2861B78;
          RBX::Reflection::EventSource::processRemoteEvent(
            this,
            (const RBX::Reflection::EventDescriptor *)qword_2861B78,
            args,
            source);
        }
      }
      v18 = v177.pn.pi_;
      if ( v177.pn.pi_ )
      {
        if ( !_InterlockedSub(&v177.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base
           + 2))(
            v18,
            v27.pn.pi_,
            SharedValidPlayer.pn.pi_);
          if ( !_InterlockedSub(&v18->weak_count_, 1u) )
            goto LABEL_24;
        }
      }
      return;
    }
    goto LABEL_347;
  }
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_2861DA8 )
  {
    if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 336 )
      return;
    v42 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v42 )
      return;
    v43 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
    if ( RBX::Reflection::Type::getSingleton<long>() != v43 )
      return;
    v44 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v44 )
      return;
    v45 = *(const RBX::Reflection::Type ***)args;
    v46 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v46 )
    {
      v47 = v45[1];
      v48 = (__int64 *)(v45 + 2);
      if ( !v47 )
        v48 = 0;
      v200 = *v48;
      v49 = (volatile signed __int32 *)v48[1];
      v201 = v49;
      if ( v49 )
        _InterlockedAdd(v49 + 2, 1u);
      v50.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v177;
      v50.pn.pi_ = (boost::detail::sp_counted_base *)&v200;
      v51 = RBX::getSharedValidPlayer(v50, source);
      v52 = v201;
      if ( v201 )
      {
        if ( !_InterlockedSub(v201 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v52 + 16LL))(
            v52,
            &v200,
            v51.pn.pi_);
          if ( !_InterlockedSub(v52 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
        }
      }
      if ( v177.px )
      {
        v53 = *(const RBX::Reflection::Type ***)args;
        v54 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
        if ( RBX::Reflection::Type::getSingleton<bool>() != v54 )
          RBX::throw_runtime_error("Variant cast failed");
        if ( *((_BYTE *)v53 + 240) )
        {
          v55 = RBX::DataModel::get(this);
          RBX::weak_from<RBX::DataModel>(&v178, v55);
          if ( RBX::Player::checkPurchaseSuccessLimiter((RBX::Player *)v177.px) )
          {
            v56 = *(const RBX::Reflection::Type ***)args;
            v57 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
            if ( RBX::Reflection::Type::getSingleton<long>() != v57 )
              RBX::throw_runtime_error("Variant cast failed");
            k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> >,long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long> > >::key_type)v56[16];
            v180.m = &this->gamePassQueryMutex;
            v180.is_locked = 0;
            boost::unique_lock<boost::recursive_mutex>::lock(&v180);
            UserID = RBX::Player::getUserID((const RBX::Player *)v177.px);
            bucket_count = this->gamePassOwnCache.table_.bucket_count_;
            v60 = UserID % bucket_count;
            if ( this->gamePassOwnCache.table_.size_ )
            {
              next = this->gamePassOwnCache.table_.buckets_[v60].next_;
              if ( next )
              {
                for ( i = next->next_; i; i = i->next_ )
                {
                  if ( i[1].next_ == (boost::unordered::detail::ptr_bucket::link_pointer)UserID )
                  {
                    if ( (boost::unordered::detail::ptr_bucket::link_pointer)UserID == i[2].next_ )
                    {
                      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::MarketplaceService::GamePassOwnCacheItem>>,long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>>>::erase_key(
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> >,long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long> > > *)&i[3],
                        &k);
                      break;
                    }
                  }
                  else if ( (size_t)i[1].next_ % bucket_count != v60 )
                  {
                    break;
                  }
                }
              }
            }
            v151 = RBX::Player::getUserID((const RBX::Player *)v177.px);
            v152 = k;
            v198 = v178;
            v199 = v179;
            if ( v179 )
              _InterlockedAdd(v179 + 3, 1u);
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v183,
              (const std::vector<RBX::Reflection::Variant> *)args);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,bool,boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,boost::arg<1>>)(
              v226,
              RBX::MarketplaceService::processPurchaseFinished,
              &v198,
              &v183,
              *source,
              1);
            boost::function<void ()(bool)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,bool),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<std::vector<RBX::Reflection::Variant>>,boost::_bi::value<RBX::SystemAddress>,boost::_bi::value<bool>,boost::arg<1>>>>(
              &v211,
              v226,
              0);
            v196 = v178;
            v197 = v179;
            if ( v179 )
              _InterlockedAdd(v179 + 3, 1u);
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v181,
              (const std::vector<RBX::Reflection::Variant> *)args);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))boost::bind<void,boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,std::string,boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,boost::arg<1>>)(
              v222,
              RBX::MarketplaceService::processPurchaseError,
              &v196,
              &v181,
              *source,
              1);
            boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::DataModel>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,std::string),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<std::vector<RBX::Reflection::Variant>>,boost::_bi::value<RBX::SystemAddress>,boost::_bi::value<bool>,boost::arg<1>>>>(
              &v209,
              v222,
              0);
            v50.pn.pi_ = (boost::detail::sp_counted_base *)v151;
            RBX::MarketplaceService::userOwnsGamePassAsync(this, v151, v152, &v211, &v209);
            if ( v209 )
            {
              if ( (v209 & 1) == 0 )
              {
                v153 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v209 & 0xFFFFFFFFFFFFFFFELL);
                if ( v153 )
                {
                  v50.pn.pi_ = (boost::detail::sp_counted_base *)v210;
                  v153(v210, v210, 2);
                }
              }
              v209 = 0;
            }
            v154 = (char *)v224;
            if ( v224 )
            {
              v155 = v225;
              if ( v225 == v224 )
              {
                v157 = v224;
              }
              else
              {
                do
                {
                  v156 = *((_QWORD *)v155 - 13);
                  if ( v156 )
                    (*(void (__fastcall **)(char *))(v156 + 16))(v155 - 96);
                  v155 -= 112;
                }
                while ( v154 != v155 );
                v157 = v224;
              }
              v225 = v154;
              operator delete(v157);
            }
            v158 = v223;
            if ( v223 && !_InterlockedSub((volatile signed __int32 *)(v223 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v158 + 24LL))(v158);
            v159 = (char *)v181;
            if ( v181 )
            {
              v160 = v182;
              if ( v182 == v181 )
              {
                v162 = v181;
              }
              else
              {
                do
                {
                  v161 = *((_QWORD *)v160 - 13);
                  if ( v161 )
                    (*(void (__fastcall **)(char *))(v161 + 16))(v160 - 96);
                  v160 -= 112;
                }
                while ( v159 != v160 );
                v162 = v181;
              }
              v182 = v159;
              operator delete(v162);
            }
            v163 = v197;
            if ( v197 && !_InterlockedSub(v197 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v163 + 24LL))(v163);
            if ( v211 )
            {
              if ( (v211 & 1) == 0 )
              {
                v164 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v211 & 0xFFFFFFFFFFFFFFFELL);
                if ( v164 )
                {
                  v50.pn.pi_ = (boost::detail::sp_counted_base *)v212;
                  v164(v212, v212, 2);
                }
              }
              v211 = 0;
            }
            v165 = (char *)v228;
            if ( v228 )
            {
              v166 = v229;
              if ( v229 == v228 )
              {
                v168 = v228;
              }
              else
              {
                do
                {
                  v167 = *((_QWORD *)v166 - 13);
                  if ( v167 )
                    (*(void (__fastcall **)(char *))(v167 + 16))(v166 - 96);
                  v166 -= 112;
                }
                while ( v165 != v166 );
                v168 = v228;
              }
              v229 = v165;
              operator delete(v168);
            }
            v169 = v227;
            if ( v227 && !_InterlockedSub((volatile signed __int32 *)(v227 + 12), 1u) )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v169 + 24LL))(v169);
            v170 = (char *)v183;
            if ( v183 )
            {
              v171 = v184;
              if ( v184 == v183 )
              {
                v173 = v183;
              }
              else
              {
                do
                {
                  v172 = *((_QWORD *)v171 - 13);
                  if ( v172 )
                    (*(void (__fastcall **)(char *))(v172 + 16))(v171 - 96);
                  v171 -= 112;
                }
                while ( v170 != v171 );
                v173 = v183;
              }
              v184 = v170;
              operator delete(v173);
            }
            v174 = v199;
            if ( v199 && !_InterlockedSub(v199 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v174 + 24LL))(v174);
            if ( v180.is_locked )
              pthread_mutex_unlock(&v180.m->m);
          }
          else
          {
            v121 = v179;
            v230[0] = v178;
            v230[1] = v179;
            if ( v179 )
              _InterlockedAdd(v179 + 3, 1u);
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v185,
              (const std::vector<RBX::Reflection::Variant> *)args);
            v122 = *source;
            std::string::basic_string(v213, &xmmword_2A58260);
            v50.pn.pi_ = (boost::detail::sp_counted_base *)&v185;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))RBX::MarketplaceService::processPurchaseError)(
              v230,
              &v185,
              v122,
              1,
              v213);
            if ( (v213[0] & 1) != 0 )
              operator delete(v214);
            v123 = (char *)v185;
            if ( v185 )
            {
              v124 = v186;
              if ( v186 == v185 )
              {
                v126 = v185;
              }
              else
              {
                do
                {
                  v125 = *((_QWORD *)v124 - 13);
                  if ( v125 )
                    (*(void (__fastcall **)(char *))(v125 + 16))(v124 - 96);
                  v124 -= 112;
                }
                while ( v123 != v124 );
                v126 = v185;
              }
              v186 = v123;
              operator delete(v126);
            }
            if ( v121 && !_InterlockedSub(v121 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v121 + 24LL))(v121);
          }
          v175 = v179;
          if ( v179 && !_InterlockedSub(v179 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v175 + 24LL))(v175);
        }
        else
        {
          v50.pn.pi_ = (boost::detail::sp_counted_base *)qword_2861DA8;
          RBX::Reflection::EventSource::processRemoteEvent(
            this,
            (const RBX::Reflection::EventDescriptor *)qword_2861DA8,
            args,
            source);
        }
      }
      v176 = v177.pn.pi_;
      if ( v177.pn.pi_ )
      {
        if ( !_InterlockedSub(&v177.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))v176->_vptr$sp_counted_base
           + 2))(
            v176,
            v50.pn.pi_,
            v51.pn.pi_);
          if ( !_InterlockedSub(&v176->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v176->_vptr$sp_counted_base + 3))(v176);
        }
      }
      return;
    }
    goto LABEL_347;
  }
  if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_2861BE8 )
  {
    if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 336 )
      return;
    v63 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<long>() != v63 )
      return;
    v64 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
    if ( RBX::Reflection::Type::getSingleton<long>() != v64 )
      return;
    v65 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
    if ( RBX::Reflection::Type::getSingleton<bool>() != v65 )
      return;
    v66 = *(const RBX::Reflection::Type ***)args;
    v67 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<long>() != v67 )
      goto LABEL_347;
    if ( !RBX::getValidPlayerFromUserId((int64_t)v66[2], source, this) )
      return;
    descriptor = (const RBX::Reflection::EventDescriptor *)qword_2861BE8;
    goto LABEL_152;
  }
  if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2861C58 || !stru_2A58928.value )
  {
    if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_28617F8 )
    {
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 336 )
        return;
      v78 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v78 )
        return;
      v79 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
      if ( RBX::Reflection::Type::getSingleton<long>() != v79 )
        return;
      v80 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
      if ( RBX::Reflection::Type::getSingleton<long>() != v80 )
        return;
      v81 = *(const RBX::Reflection::Type ***)args;
      v82 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v82 )
        goto LABEL_347;
      v83 = v81[1];
      v84 = (unsigned __int8 *)(v81 + 2);
      if ( !v83 )
        v84 = 0;
      v85 = *v84;
      if ( (v85 & 1) != 0 )
        v86 = *((_QWORD *)v84 + 1);
      else
        v86 = v85 >> 1;
      if ( dword_2A57194 > 0 && v86 > dword_2A57194 )
        return;
      v127 = *(const RBX::Reflection::Type ***)args;
      v128 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
      if ( RBX::Reflection::Type::getSingleton<long>() != v128 )
        goto LABEL_347;
      ValidPlayerFromUserId = RBX::getValidPlayerFromUserId((int64_t)v127[16], source, this);
      if ( !ValidPlayerFromUserId || !RBX::Player::checkPurchaseSuccessLimiter(ValidPlayerFromUserId) )
        return;
      descriptor = (const RBX::Reflection::EventDescriptor *)&qword_28617F8;
    }
    else if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_2861D38 )
    {
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 224 )
        return;
      v87 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<bool>() != v87 )
        return;
      v88 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v88 )
        return;
      v89 = *(const RBX::Reflection::Type ***)args;
      v90 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v90 )
        goto LABEL_347;
      v91 = v89[15];
      v92 = (RBX::Instance **)(v89 + 16);
      if ( !v91 )
        v92 = 0;
      if ( !RBX::getValidPlayer(*v92, source) )
        return;
      descriptor = (const RBX::Reflection::EventDescriptor *)qword_2861D38;
    }
    else if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2861B08 )
    {
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 448 )
        return;
      v93 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v93 )
        return;
      v94 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 336LL);
      if ( RBX::Reflection::Type::getSingleton<bool>() != v94 )
        return;
      v95 = *(const RBX::Reflection::Type ***)args;
      v96 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v96 )
        goto LABEL_347;
      v97 = v95[1];
      v98 = (RBX::Instance **)(v95 + 2);
      if ( !v97 )
        v98 = 0;
      ValidPlayer = RBX::getValidPlayer(*v98, source);
      if ( !ValidPlayer )
        return;
      v100 = ValidPlayer;
      v101 = *(const RBX::Reflection::Type ***)args;
      v102 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 336LL);
      if ( RBX::Reflection::Type::getSingleton<bool>() != v102 )
        goto LABEL_347;
      if ( *((_BYTE *)v101 + 352) && !RBX::Player::checkPurchaseSuccessLimiter(v100) )
        return;
      descriptor = (const RBX::Reflection::EventDescriptor *)&qword_2861B08;
    }
    else if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2861A98 )
    {
      if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 336 )
        return;
      v103 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v103 )
        return;
      v104 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
      if ( RBX::Reflection::Type::getSingleton<bool>() != v104 )
        return;
      v105 = *(const RBX::Reflection::Type ***)args;
      v106 = **(const RBX::Reflection::Type ***)args;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v106 )
        goto LABEL_347;
      v107 = v105[1];
      v108 = (RBX::Instance **)(v105 + 2);
      if ( !v107 )
        v108 = 0;
      v109 = RBX::getValidPlayer(*v108, source);
      if ( !v109 )
        return;
      v110 = v109;
      v111 = *(const RBX::Reflection::Type ***)args;
      v112 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
      if ( RBX::Reflection::Type::getSingleton<bool>() != v112 )
        goto LABEL_347;
      if ( *((_BYTE *)v111 + 240) && !RBX::Player::checkPurchaseSuccessLimiter(v110) )
        return;
      descriptor = (const RBX::Reflection::EventDescriptor *)&qword_2861A98;
    }
    else
    {
      if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_28615C8 && stru_2A66738.value )
      {
        if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 224 )
          return;
        v68 = **(const RBX::Reflection::Type ***)args;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v68 )
          return;
        v69 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
        if ( RBX::Reflection::Type::getSingleton<RBX::AssetService::AssetType>() != v69 )
          return;
        v70 = *(const RBX::Reflection::Type ***)args;
        v71 = **(const RBX::Reflection::Type ***)args;
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() == v71 )
        {
          v72 = v70[1];
          v73 = (__int64 *)(v70 + 2);
          if ( !v72 )
            v73 = 0;
          v74 = *v73;
          v75 = (volatile signed __int32 *)v73[1];
          if ( v75 )
            _InterlockedAdd(v75 + 2, 1u);
          if ( !v74 )
            goto LABEL_275;
          v76 = *(_QWORD *)(v74 + 24);
          DescriptorPtr = Class_getDescriptorPtr(0);
          if ( *(unsigned __int16 *)(v76 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
            goto LABEL_275;
          if ( v75 )
            _InterlockedAdd(v75 + 2, 1u);
          v177.px = (boost::shared_ptr<RBX::Player>::element_type *)RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v74);
          if ( RBX::SystemAddress::operator!=((const RBX::SystemAddress *)&v177, source) )
          {
            if ( !v75 )
            {
LABEL_275:
              if ( v75 )
              {
                if ( !_InterlockedSub(v75 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
                  if ( !_InterlockedSub(v75 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
                }
              }
              return;
            }
          }
          else
          {
            if ( v75 )
              _InterlockedAdd(v75 + 2, 1u);
            v149 = *(const RBX::Reflection::Type ***)args;
            v150 = **(const RBX::Reflection::Type ***)args;
            if ( RBX::Reflection::Type::getSingleton<RBX::AssetService::AssetType>() != v150 )
              RBX::throw_runtime_error("Variant cast failed");
            if ( *((_DWORD *)v149 + 4) == 61 )
              *(_BYTE *)(v74 + 864) = 0;
            if ( !v75 )
              goto LABEL_275;
            if ( !_InterlockedSub(v75 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
              if ( !_InterlockedSub(v75 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
            }
          }
          if ( !_InterlockedSub(v75 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL))(v75);
            if ( !_InterlockedSub(v75 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 24LL))(v75);
          }
          goto LABEL_275;
        }
LABEL_347:
        RBX::throw_runtime_error("Variant cast failed");
      }
      if ( stru_2A57270.value )
      {
        if ( descriptor == (const RBX::Reflection::EventDescriptor *)&qword_2861F68 )
          return;
        if ( descriptor == (const RBX::Reflection::EventDescriptor *)qword_2862048 )
        {
          v119 = (void *)source;
          PlayerWithAddress = RBX::Players::findPlayerWithAddress(source, this);
          if ( v177.px )
          {
            v221 = v177;
            if ( v177.pn.pi_ )
              _InterlockedAdd(&v177.pn.pi_->use_count_, 1u);
            v119 = &v221;
            RBX::MarketplaceService::onConfirmPlayerMembership(
              this,
              (const boost::shared_ptr<RBX::Player>)__PAIR128__((unsigned __int64)PlayerWithAddress.pn.pi_, &v221));
            if ( v177.pn.pi_ )
            {
              if ( !_InterlockedSub(&v177.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v177.pn.pi_->_vptr$sp_counted_base + 2))(v177.pn.pi_);
                if ( !_InterlockedSub(&v177.pn.pi_->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v177.pn.pi_->_vptr$sp_counted_base + 3))(v177.pn.pi_);
              }
            }
          }
          if ( v177.pn.pi_ )
          {
            if ( !_InterlockedSub(&v177.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, void *, boost::detail::sp_counted_base *))v177.pn.pi_->_vptr$sp_counted_base
               + 2))(
                v177.pn.pi_,
                v119,
                PlayerWithAddress.pn.pi_);
              if ( !_InterlockedSub(&v177.pn.pi_->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v177.pn.pi_->_vptr$sp_counted_base + 3))(v177.pn.pi_);
            }
          }
          return;
        }
      }
    }
LABEL_152:
    RBX::Reflection::EventSource::processRemoteEvent(this, descriptor, args, source);
    return;
  }
  if ( *((_QWORD *)args + 1) - *(_QWORD *)args != 336 )
    return;
  v7 = **(const RBX::Reflection::Type ***)args;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v7 )
    return;
  v8 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
  if ( RBX::Reflection::Type::getSingleton<long>() != v8 )
    return;
  v9 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 224LL);
  if ( RBX::Reflection::Type::getSingleton<bool>() != v9 )
    return;
  v10 = *(const RBX::Reflection::Type ***)args;
  v11 = **(const RBX::Reflection::Type ***)args;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v11 )
    goto LABEL_347;
  v12 = v10[1];
  v13 = (__int64 *)(v10 + 2);
  if ( !v12 )
    v13 = 0;
  instance = *v13;
  v14 = (volatile signed __int32 *)v13[1];
  v195 = v14;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  v15.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v177;
  v15.pn.pi_ = (boost::detail::sp_counted_base *)&instance;
  v16 = RBX::getSharedValidPlayer(v15, source);
  v17 = v195;
  if ( v195 )
  {
    if ( !_InterlockedSub(v195 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64 *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        &instance,
        v16.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( v177.px )
  {
    RBX::reportPurchaseSuccessToDiag(RBX::MarketplaceService::InfoType::INFO_BUNDLE);
    v15.pn.pi_ = (boost::detail::sp_counted_base *)qword_2861C58;
    RBX::Reflection::EventSource::processRemoteEvent(
      this,
      (const RBX::Reflection::EventDescriptor *)qword_2861C58,
      args,
      source);
  }
  v18 = v177.pn.pi_;
  if ( v177.pn.pi_ )
  {
    if ( !_InterlockedSub(&v177.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::detail::sp_counted_base *, boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base
       + 2))(
        v18,
        v15.pn.pi_,
        v16.pn.pi_);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
LABEL_24:
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
}


// Address: 0x1893080 | Name: _ZN3RBX18MarketplaceService20processPurchaseErrorEN5boost8weak_ptrINS_9DataModelEEENSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEENS_13SystemAddressEbNS5_12basic_stringIcNS5_11char_traitsIcEENS9_IcEEEE
void __fastcall RBX::MarketplaceService::processPurchaseError(
        __int64 a1,
        const std::vector<RBX::Reflection::Variant> *a2,
        __int64 a3,
        unsigned __int8 a4,
        __int64 a5)
{
  const char *v8; // rbx
  __m128i *v9; // rax
  volatile signed __int32 *v10; // r14
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v13; // r12
  __int64 v14; // rbp
  __int64 v15; // rax
  boost::shared_ptr<RBX::TaskScheduler::Job> v16; // rdi
  void (__fastcall *v17)(_BYTE *, _BYTE *, __int64); // rax
  char *v18; // rbp
  char *v19; // rbx
  __int64 v20; // rax
  void *v21; // rdi
  char *v22; // rbp
  char *v23; // rbx
  __int64 v24; // rax
  void *v25; // rdi
  void *v26; // [rsp+8h] [rbp-110h] BYREF
  char *v27; // [rsp+10h] [rbp-108h]
  __int128 v28; // [rsp+20h] [rbp-F8h] BYREF
  void *ptr; // [rsp+30h] [rbp-E8h]
  __int64 v30; // [rsp+40h] [rbp-D8h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+48h] [rbp-D0h] BYREF
  _BYTE v32[24]; // [rsp+50h] [rbp-C8h] BYREF
  char v33[8]; // [rsp+68h] [rbp-B0h] BYREF
  void *v34; // [rsp+70h] [rbp-A8h]
  char *v35; // [rsp+78h] [rbp-A0h]
  _BYTE v36[128]; // [rsp+98h] [rbp-80h] BYREF

  if ( dword_2861558 > 0 )
  {
    RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v36, -1);
    if ( (*(_BYTE *)a5 & 1) != 0 )
      v8 = *(const char **)(a5 + 16);
    else
      v8 = (const char *)(a5 + 1);
    RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v36, "msg", v8);
    v9 = (__m128i *)operator new(0x20u);
    ptr = v9;
    v28 = xmmword_3E5070;
    strcpy(&v9->m128i_i8[9], "erificationError");
    *v9 = _mm_loadu_si128((const __m128i *)&xmmword_427DCB);
    RBX::Analytics::InfluxDb::Points::report(
      (RBX::Analytics::InfluxDb::Points *)v36,
      (const std::string *)&v28,
      dword_2861558,
      0);
    if ( (v28 & 1) != 0 )
      operator delete(ptr);
    RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v36);
  }
  v10 = *(volatile signed __int32 **)(a1 + 8);
  if ( v10 )
  {
    v11 = *((_DWORD *)v10 + 2);
    while ( v11 )
    {
      v12 = v11;
      v11 = _InterlockedCompareExchange(v10 + 2, v11 + 1, v11);
      if ( v12 == v11 )
      {
        v30 = a3;
        v13 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)a1;
        if ( *(_QWORD *)a1 )
        {
          v14 = *(_QWORD *)a2;
          *(_QWORD *)(v14 + 224) = RBX::Reflection::Type::getSingleton<bool>();
          if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
          {
            *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
            qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
            __cxa_guard_release(&byte_29F1F20);
          }
          v15 = *(_QWORD *)(v14 + 232);
          if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v15 == &xmmword_29F1F08 )
          {
            *(_BYTE *)(v14 + 240) = 0;
          }
          else
          {
            if ( v15 )
            {
              (*(void (__fastcall **)(__int64))(v15 + 16))(v14 + 240);
              *(_QWORD *)(v14 + 232) = 0;
            }
            *(_BYTE *)(v14 + 240) = 0;
            *(_QWORD *)(v14 + 232) = &xmmword_29F1F08;
          }
          std::vector<RBX::Reflection::Variant>::vector((std::vector<RBX::Reflection::Variant> *)&v26, a2);
          boost::bind<void,RBX::DataModel *,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,boost::arg<1>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool>(
            v33,
            RBX::MarketplaceService::processPurchaseFinishedCallback,
            &v26,
            v30,
            a4);
          boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(RBX::DataModel *,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool),boost::_bi::list4<boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant>>,boost::_bi::value<RBX::SystemAddress>,boost::_bi::value<bool>>>>(
            taskType,
            v33,
            0);
          v16.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
          v16.px = v13;
          RBX::DataModel::submitTask(v16, 1u);
          if ( *(_QWORD *)taskType )
          {
            if ( (taskType[0] & 1) == 0 )
            {
              v17 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
              if ( v17 )
                v17(v32, v32, 2);
            }
            *(_QWORD *)taskType = 0;
          }
          v18 = (char *)v34;
          if ( v34 )
          {
            v19 = v35;
            if ( v35 == v34 )
            {
              v21 = v34;
            }
            else
            {
              do
              {
                v20 = *((_QWORD *)v19 - 13);
                if ( v20 )
                  (*(void (__fastcall **)(char *))(v20 + 16))(v19 - 96);
                v19 -= 112;
              }
              while ( v18 != v19 );
              v21 = v34;
            }
            v35 = v18;
            operator delete(v21);
          }
          v22 = (char *)v26;
          if ( v26 )
          {
            v23 = v27;
            if ( v27 == v26 )
            {
              v25 = v26;
            }
            else
            {
              do
              {
                v24 = *((_QWORD *)v23 - 13);
                if ( v24 )
                  (*(void (__fastcall **)(char *))(v24 + 16))(v23 - 96);
                v23 -= 112;
              }
              while ( v22 != v23 );
              v25 = v26;
            }
            v27 = v22;
            operator delete(v25);
          }
        }
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
        return;
      }
    }
  }
}


// Address: 0x1893520 | Name: _ZN3RBX18MarketplaceService23processPurchaseFinishedEN5boost8weak_ptrINS_9DataModelEEENSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEENS_13SystemAddressEbb
void __fastcall RBX::MarketplaceService::processPurchaseFinished(
        boost::weak_ptr<RBX::DataModel> weakDm,
        __int64 p_args,
        __int64 source,
        const bool isGamePass,
        const bool isOwner)
{
  int (**v6)(void); // rbx
  const RBX::Reflection::Type *v7; // rbp
  int v8; // r13d
  volatile signed __int32 *v9; // r13
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v12; // r12
  boost::shared_ptr<RBX::TaskScheduler::Job> v13; // rdi
  void (__fastcall *v14)(_BYTE *, _BYTE *, __int64); // rax
  char *v15; // rbx
  char *v16; // rbp
  __int64 v17; // rax
  void *v18; // rdi
  volatile signed __int32 *v19; // r15
  char *v20; // rbp
  char *v21; // rbx
  __int64 v22; // rax
  void *v23; // rdi
  char *v24; // rbx
  char *v25; // rbp
  __int64 v26; // rax
  void *v27; // rdi
  unsigned __int8 v28; // [rsp+Ch] [rbp-14Ch]
  void *v29; // [rsp+10h] [rbp-148h] BYREF
  char *v30; // [rsp+18h] [rbp-140h]
  void *v31; // [rsp+28h] [rbp-130h] BYREF
  char *v32; // [rsp+30h] [rbp-128h]
  __int128 v33; // [rsp+40h] [rbp-118h] BYREF
  void *v34; // [rsp+50h] [rbp-108h]
  __int64 v35; // [rsp+58h] [rbp-100h]
  _BYTE v36[16]; // [rsp+60h] [rbp-F8h] BYREF
  void *ptr; // [rsp+70h] [rbp-E8h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+78h] [rbp-E0h] BYREF
  _BYTE v39[24]; // [rsp+80h] [rbp-D8h] BYREF
  char v40[8]; // [rsp+98h] [rbp-C0h] BYREF
  void *v41; // [rsp+A0h] [rbp-B8h]
  char *v42; // [rsp+A8h] [rbp-B0h]
  _QWORD v43[2]; // [rsp+C8h] [rbp-90h] BYREF
  _BYTE v44[128]; // [rsp+D8h] [rbp-80h] BYREF

  v28 = source;
  v35 = p_args;
  v6 = weakDm.pn.pi_->_vptr$sp_counted_base;
  v7 = (const RBX::Reflection::Type *)*((_QWORD *)weakDm.pn.pi_->_vptr$sp_counted_base + 28);
  if ( RBX::Reflection::Type::getSingleton<bool>() != v7 )
    RBX::throw_runtime_error("Variant cast failed");
  v8 = *((unsigned __int8 *)v6 + 240);
  if ( v8 == isGamePass )
  {
    v9 = (volatile signed __int32 *)*((_QWORD *)weakDm.px + 1);
    if ( v9 )
    {
      v10 = *((_DWORD *)v9 + 2);
      while ( v10 )
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(v9 + 2, v10 + 1, v10);
        if ( v11 == v10 )
        {
          v12 = *(boost::shared_ptr<RBX::TaskScheduler::Job>::element_type **)weakDm.px;
          if ( *(_QWORD *)weakDm.px )
          {
            std::vector<RBX::Reflection::Variant>::vector(
              (std::vector<RBX::Reflection::Variant> *)&v31,
              (const std::vector<RBX::Reflection::Variant> *)weakDm.pn.pi_);
            boost::bind<void,RBX::DataModel *,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool,boost::arg<1>,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool>(
              v40,
              RBX::MarketplaceService::processPurchaseFinishedCallback,
              &v31,
              v35,
              v28);
            boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(RBX::DataModel *,std::vector<RBX::Reflection::Variant>,RBX::SystemAddress,bool),boost::_bi::list4<boost::arg<1>,boost::_bi::value<std::vector<RBX::Reflection::Variant>>,boost::_bi::value<RBX::SystemAddress>,boost::_bi::value<bool>>>>(
              taskType,
              v40,
              0);
            v13.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
            v13.px = v12;
            RBX::DataModel::submitTask(v13, 1u);
            if ( *(_QWORD *)taskType )
            {
              if ( (taskType[0] & 1) == 0 )
              {
                v14 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
                if ( v14 )
                  v14(v39, v39, 2);
              }
              *(_QWORD *)taskType = 0;
            }
            v15 = (char *)v41;
            if ( v41 )
            {
              v16 = v42;
              if ( v42 == v41 )
              {
                v18 = v41;
              }
              else
              {
                do
                {
                  v17 = *((_QWORD *)v16 - 13);
                  if ( v17 )
                    (*(void (__fastcall **)(char *))(v17 + 16))(v16 - 96);
                  v16 -= 112;
                }
                while ( v15 != v16 );
                v18 = v41;
              }
              v42 = v15;
              operator delete(v18);
            }
            v24 = (char *)v31;
            if ( v31 )
            {
              v25 = v32;
              if ( v32 == v31 )
              {
                v27 = v31;
              }
              else
              {
                do
                {
                  v26 = *((_QWORD *)v25 - 13);
                  if ( v26 )
                    (*(void (__fastcall **)(char *))(v26 + 16))(v25 - 96);
                  v25 -= 112;
                }
                while ( v24 != v25 );
                v27 = v31;
              }
              v32 = v24;
              operator delete(v27);
            }
          }
          if ( !_InterlockedSub(v9 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
            if ( !_InterlockedSub(v9 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
          }
          break;
        }
      }
    }
    RBX::reportPurchaseSuccessToDiag((RBX::MarketplaceService::InfoType)(2 * v28));
  }
  else
  {
    v43[0] = *(_QWORD *)weakDm.px;
    v19 = (volatile signed __int32 *)*((_QWORD *)weakDm.px + 1);
    v43[1] = v19;
    if ( v19 )
      _InterlockedAdd(v19 + 3, 1u);
    std::vector<RBX::Reflection::Variant>::vector(
      (std::vector<RBX::Reflection::Variant> *)&v29,
      (const std::vector<RBX::Reflection::Variant> *)weakDm.pn.pi_);
    std::string::basic_string(v36, &byte_2A58278);
    RBX::MarketplaceService::processPurchaseError(
      (__int64)v43,
      (const std::vector<RBX::Reflection::Variant> *)&v29,
      v35,
      v28,
      (__int64)v36);
    if ( (v36[0] & 1) != 0 )
      operator delete(ptr);
    v20 = (char *)v29;
    if ( v29 )
    {
      v21 = v30;
      if ( v30 == v29 )
      {
        v23 = v29;
      }
      else
      {
        do
        {
          v22 = *((_QWORD *)v21 - 13);
          if ( v22 )
            (*(void (__fastcall **)(char *))(v22 + 16))(v21 - 96);
          v21 -= 112;
        }
        while ( v20 != v21 );
        v23 = v29;
      }
      v30 = v20;
      operator delete(v23);
    }
    if ( v19 && !_InterlockedSub(v19 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    if ( dword_2861548 > 0 )
    {
      RBX::Analytics::InfluxDb::Points::Points((RBX::Analytics::InfluxDb::Points *)v44, -1);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v44, "isPurchase", (_BYTE)v8 != 0);
      RBX::Analytics::InfluxDb::Points::addPoint((RBX::Analytics::InfluxDb::Points *)v44, "isOwner", isGamePass);
      v33 = 0;
      v34 = 0;
      v34 = operator new(0x20u);
      v33 = *(_OWORD *)&stru_3EB180.vtable;
      strcpy((char *)v34, "purchaseVerificationMismatch");
      RBX::Analytics::InfluxDb::Points::report(
        (RBX::Analytics::InfluxDb::Points *)v44,
        (const std::string *)&v33,
        dword_2861548,
        0);
      if ( (v33 & 1) != 0 )
        operator delete(v34);
      RBX::Analytics::InfluxDb::Points::~Points((RBX::Analytics::InfluxDb::Points *)v44);
    }
  }
}


// Address: 0x1893b00 | Name: _ZN3RBXL27reportPurchaseSuccessToDiagENS_18MarketplaceService8InfoTypeE
void __fastcall RBX::reportPurchaseSuccessToDiag(RBX::MarketplaceService::InfoType infoType)
{
  _BOOL8 v1; // r12
  const char *v2; // r15
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( infoType == RBX::MarketplaceService::InfoType::INFO_BUNDLE && stru_2A58928.value )
  {
    ptr = operator new(0x20u);
    v3 = xmmword_3E5420;
    strcpy((char *)ptr, "MpsRateLimit-Success-Bundle");
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v3, 1, 0);
  }
  else
  {
    v1 = infoType == RBX::MarketplaceService::InfoType::INFO_GAME_PASS;
    v2 = "MpsRateLimit-Success-Asset";
    if ( infoType == RBX::MarketplaceService::InfoType::INFO_GAME_PASS )
      v2 = "MpsRateLimit-Success-GamePasss";
    ptr = operator new(0x20u);
    *(_QWORD *)&v3 = 33;
    *((_QWORD *)&v3 + 1) = 4 * v1 + 26;
    memcpy(ptr, v2, *((size_t *)&v3 + 1));
    *((_BYTE *)ptr + 4 * v1 + 26) = 0;
    RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&v3, 1, 0);
  }
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1893c00 | Name: _ZN3RBX18MarketplaceService20onAssetTypePurchasedEN5boost10shared_ptrINS_6PlayerEEENS_12AssetService9AssetTypeE
void __fastcall RBX::MarketplaceService::onAssetTypePurchased(
        RBX::MarketplaceService *this,
        boost::shared_ptr<RBX::Player> player,
        RBX::AssetService::AssetType assetType)
{
  if ( LODWORD(player.pn.pi_) == 61 )
    *(_BYTE *)(*(_QWORD *)player.px + 864LL) = 0;
}


// Address: 0x1893c10 | Name: _ZN3RBX18MarketplaceService25onConfirmPlayerMembershipEN5boost10shared_ptrINS_6PlayerEEE
void __fastcall RBX::MarketplaceService::onConfirmPlayerMembership(
        RBX::MarketplaceService *this,
        const boost::shared_ptr<RBX::Player> player)
{
  RBX::DataModel *v3; // rax
  RBX::DataModel *v4; // r14
  RBX::MembershipType v5; // r15d
  size_t bucket_count; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v8; // rbx
  RBX::MembershipType v9; // ebx
  RBX::TimerService *v10; // r13
  boost::weak_ptr<RBX::MarketplaceService>::element_type *px; // r15
  boost::weak_ptr<RBX::DataModel>::element_type *v12; // r12
  boost::weak_ptr<RBX::DataModel> v13; // r8
  boost::weak_ptr<RBX::MarketplaceService> v14; // rdx
  boost::weak_ptr<RBX::DataModel> v15; // r8
  boost::weak_ptr<RBX::MarketplaceService> v16; // rdx
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v19; // rdi
  boost::detail::sp_counted_base *v20; // rdi
  boost::weak_ptr<RBX::TimerService>::element_type *v21; // rdi
  __int64 t; // rdi
  __int64 v23; // rdi
  void (__fastcall *v24)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v25; // rdi
  boost::detail::sp_counted_base *v26; // rdi
  boost::detail::sp_counted_base *v27; // rdi
  boost::detail::sp_counted_base *v28; // rdi
  __int64 v29; // rdi
  boost::detail::sp_counted_base *v30; // rdi
  boost::detail::sp_counted_base *v31; // rbx
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,int,RBX::MembershipType),boost::_bi::list6<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::weak_ptr<RBX::TimerService> >,boost::_bi::value<long>,boost::_bi::value<int>,boost::arg<1> > > a3; // [rsp+0h] [rbp-178h] BYREF
  __int64 v33; // [rsp+48h] [rbp-130h]
  boost::function<void (std::string)>_0 v34; // [rsp+50h] [rbp-128h] BYREF
  boost::weak_ptr<RBX::DataModel> a2; // [rsp+70h] [rbp-108h] BYREF
  __int64 a1; // [rsp+80h] [rbp-F8h] BYREF
  __int64 v37; // [rsp+88h] [rbp-F0h]
  boost::weak_ptr<RBX::MarketplaceService> v38; // [rsp+90h] [rbp-E8h] BYREF
  boost::function<void (RBX::MembershipType)> v39; // [rsp+A0h] [rbp-D8h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,std::string),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::weak_ptr<RBX::TimerService> >,boost::_bi::value<long>,boost::arg<1> > > v40; // [rsp+C0h] [rbp-B8h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,int,RBX::MembershipType),boost::_bi::list6<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::weak_ptr<RBX::TimerService> >,boost::_bi::value<long>,boost::_bi::value<int>,boost::arg<1> > > v41; // [rsp+100h] [rbp-78h] BYREF

  v3 = RBX::DataModel::get(this);
  if ( !v3 )
    return;
  v4 = v3;
  if ( *((_DWORD *)v3 + 492) != 2 )
    return;
  a3.l_.a2_.t_.px = (boost::weak_ptr<RBX::DataModel>::element_type *)RBX::Player::getUserID(*(const RBX::Player **)player.px);
  v5 = *(_DWORD *)(*(_QWORD *)player.px + 1408LL);
  a3.l_.a1_.t_.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)&this->playerMembershipCheckCacheMutex;
  LOBYTE(a3.l_.a1_.t_.pn.pi_) = 0;
  boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)&a3.l_);
  bucket_count = this->playerMembershipCheckCache.table_.bucket_count_;
  if ( !this->playerMembershipCheckCache.table_.size_
    || (next = this->playerMembershipCheckCache.table_.buckets_[(size_t)a3.l_.a2_.t_.px % bucket_count].next_) == 0
    || (v8 = next->next_) == 0 )
  {
LABEL_12:
    v9 = v5;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::MembershipType>>,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long>>>::operator[](
      &this->playerMembershipCheckCache.table_,
      (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::key_type *)&a3.l_.a2_)->second = v5;
    if ( LOBYTE(a3.l_.a1_.t_.pn.pi_) )
      pthread_mutex_unlock((pthread_mutex_t *)a3.l_.a1_.t_.px);
    v10 = RBX::ServiceProvider::create<RBX::TimerService>((RBX::DataModel *)((char *)v4 + 136));
    RBX::MarketplaceService::getOrCreateApiClient(
      (boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type **)&a3.l_,
      this);
    px = a3.l_.a1_.t_.px;
    v12 = a3.l_.a2_.t_.px;
    RBX::weak_from<RBX::MarketplaceService>(this);
    RBX::weak_from<RBX::DataModel>(&a1, v4);
    RBX::weak_from<RBX::TimerService>(v10);
    v13.pn.pi_ = (boost::detail::sp_counted_base *)a3.l_.a2_.t_.px;
    LODWORD(a3.f_) = 1;
    v14.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)&v38;
    v14.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
    v13.px = &a2;
    boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,int,RBX::MembershipType,boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,int,boost::arg<1>>(
      &v41,
      (void (*)(boost::weak_ptr<RBX::MarketplaceService>, boost::weak_ptr<RBX::DataModel>, boost::weak_ptr<RBX::TimerService>, __int64, int, RBX::MembershipType))RBX::MarketplaceService::isPremiumResponseSuccessHandler,
      v14,
      v13,
      *(boost::weak_ptr<RBX::TimerService> *)&a3.f_,
      (__int64)a3.l_.a1_.t_.pn.pi_,
      (int)a3.l_.a2_.t_.px,
      (boost::arg<1>)a3.l_.a2_.t_.pn.pi_);
    boost::function<void ()(RBX::MembershipType)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,int,RBX::MembershipType),boost::_bi::list6<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::weak_ptr<RBX::TimerService>>,boost::_bi::value<long>,boost::_bi::value<int>,boost::arg<1>>>>(
      &v39,
      a3,
      (boost::enable_if_c<true,int>::type)&v41);
    RBX::weak_from<RBX::MarketplaceService>(this);
    RBX::weak_from<RBX::DataModel>(&a3.l_.a3_.t_.pn.pi_, v4);
    RBX::weak_from<RBX::TimerService>(v10);
    v15.pn.pi_ = (boost::detail::sp_counted_base *)a3.l_.a2_.t_.px;
    v16.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)&a3.l_.a5_;
    v16.pn.pi_ = (boost::detail::sp_counted_base *)&a3.l_.a3_.t_.pn;
    v15.px = &a3.l_.a2_.t_.pn;
    boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,std::string,boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,boost::arg<1>>(
      &v40,
      (void (*)(boost::weak_ptr<RBX::MarketplaceService>, boost::weak_ptr<RBX::DataModel>, boost::weak_ptr<RBX::TimerService>, __int64, std::string))RBX::MarketplaceService::isPremiumResponseFailureHandler,
      v16,
      v15,
      *(boost::weak_ptr<RBX::TimerService> *)&a3.f_,
      (__int64)a3.l_.a1_.t_.pn.pi_,
      (boost::arg<1>)a3.l_.a2_.t_.px);
    boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,std::string),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::_bi::value<boost::weak_ptr<RBX::DataModel>>,boost::_bi::value<boost::weak_ptr<RBX::TimerService>>,boost::_bi::value<long>,boost::arg<1>>>>(
      &v34,
      *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::weak_ptr<RBX::DataModel>,boost::weak_ptr<RBX::TimerService>,long,std::string),boost::_bi::list5<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::_bi::value<boost::weak_ptr<RBX::DataModel> >,boost::_bi::value<boost::weak_ptr<RBX::TimerService> >,boost::_bi::value<long>,boost::arg<1> > > *)&a3.f_,
      (boost::enable_if_c<true,int>::type)&v40);
    (*((void (__fastcall **)(boost::weak_ptr<RBX::MarketplaceService>::element_type *, boost::weak_ptr<RBX::DataModel>::element_type *, _QWORD, boost::function<void (RBX::MembershipType)> *, boost::function<void (std::string)>_0 *))px->_vptr$EventSource
     + 11))(
      px,
      v12,
      (unsigned int)v9,
      &v39,
      &v34);
    if ( v34.vtable )
    {
      if ( ((__int64)v34.vtable & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v34.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v34.functor, &v34.functor, 2);
      }
      v34.vtable = 0;
    }
    pi = v40.l_.a3_.t_.pn.pi_;
    if ( v40.l_.a3_.t_.pn.pi_ && !_InterlockedSub(&v40.l_.a3_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    v19 = v40.l_.a2_.t_.pn.pi_;
    if ( v40.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v40.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    v20 = v40.l_.a1_.t_.pn.pi_;
    if ( v40.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v40.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    v21 = a3.l_.a3_.t_.px;
    if ( a3.l_.a3_.t_.px && !_InterlockedSub((volatile signed __int32 *)&a3.l_.a3_.t_.px->weak_this_.px + 1, 1u) )
      (*((void (__fastcall **)(boost::weak_ptr<RBX::TimerService>::element_type *))v21->_vptr$EventSource + 3))(v21);
    t = a3.l_.a4_.t_;
    if ( a3.l_.a4_.t_ && !_InterlockedSub((volatile signed __int32 *)(a3.l_.a4_.t_ + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)t + 24LL))(t);
    v23 = v33;
    if ( v33 && !_InterlockedSub((volatile signed __int32 *)(v33 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 24LL))(v23);
    if ( v39.vtable )
    {
      if ( ((__int64)v39.vtable & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v39.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v39.functor, &v39.functor, 2);
      }
      v39.vtable = 0;
    }
    v25 = v41.l_.a3_.t_.pn.pi_;
    if ( v41.l_.a3_.t_.pn.pi_ && !_InterlockedSub(&v41.l_.a3_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    v26 = v41.l_.a2_.t_.pn.pi_;
    if ( v41.l_.a2_.t_.pn.pi_ && !_InterlockedSub(&v41.l_.a2_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    v27 = v41.l_.a1_.t_.pn.pi_;
    if ( v41.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v41.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v27->_vptr$sp_counted_base + 3))(v27);
    v28 = a2.pn.pi_;
    if ( a2.pn.pi_ && !_InterlockedSub(&a2.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    v29 = v37;
    if ( v37 && !_InterlockedSub((volatile signed __int32 *)(v37 + 12), 1u) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 24LL))(v29);
    v30 = v38.pn.pi_;
    if ( v38.pn.pi_ && !_InterlockedSub(&v38.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
    v31 = a3.l_.a1_.t_.pn.pi_;
    if ( a3.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&a3.l_.a1_.t_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 2))(v31);
      if ( !_InterlockedSub(&v31->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base + 3))(v31);
    }
    return;
  }
  while ( v8[1].next_ != a3.l_.a2_.t_.px )
  {
    if ( (size_t)v8[1].next_ % bucket_count != (size_t)a3.l_.a2_.t_.px % bucket_count )
      goto LABEL_12;
LABEL_7:
    v8 = v8->next_;
    if ( !v8 )
      goto LABEL_12;
  }
  if ( a3.l_.a2_.t_.px != v8[2].next_ )
    goto LABEL_7;
  if ( LOBYTE(a3.l_.a1_.t_.pn.pi_) )
    pthread_mutex_unlock((pthread_mutex_t *)a3.l_.a1_.t_.px);
}


// Address: 0x1894330 | Name: _ZN3RBX18MarketplaceService31processPurchaseFinishedCallbackEPNS_9DataModelENSt3__16vectorINS_10Reflection7VariantENS3_9allocatorIS6_EEEENS_13SystemAddressEb
void __fastcall RBX::MarketplaceService::processPurchaseFinishedCallback(
        RBX::DataModel *dm,
        RBX::Reflection::EventArguments *p_args,
        RBX::SystemAddress source,
        const bool isGamePass)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rdi
  __int64 *v7; // rsi
  RBX::SystemAddress v8; // [rsp+0h] [rbp-18h] BYREF

  v8 = source;
  px = RBX::ServiceProvider::refByClass<RBX::MarketplaceService>((RBX::DataModel *)((char *)dm + 136))->px;
  if ( px )
  {
    if ( isGamePass )
      v7 = qword_2861DA8;
    else
      v7 = qword_2861B78;
    RBX::Reflection::EventSource::processRemoteEvent(px, (const RBX::Reflection::EventDescriptor *)v7, p_args, &v8);
  }
}


// Address: 0x1894380 | Name: _ZN3RBX18MarketplaceService36onReceivedRawSubscriptionInfoSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvNS8_10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SE_EEEEEEEEEEENS9_IFvS7_EEE
void __fastcall RBX::MarketplaceService::onReceivedRawSubscriptionInfoSuccess(
        __int64 a1,
        const std::string *a2,
        const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *a3,
        _QWORD *a4)
{
  unsigned __int64 v6; // rax
  char *v7; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v8; // rbx
  const RBX::Reflection::Type *v9; // rbp
  const RBX::Reflection::Variant *v10; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v13; // rbx
  const RBX::Reflection::Type *v14; // rbp
  const RBX::Reflection::Variant *v15; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v16; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v17; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v18; // rbx
  const RBX::Reflection::Type *v19; // rbp
  const RBX::Reflection::Variant *v20; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v21; // rbx
  const RBX::Reflection::Type *v22; // rbp
  const RBX::Reflection::Variant *v23; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v25; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rbx
  const RBX::Reflection::Type *v27; // rbp
  const RBX::Reflection::Type *v28; // rbp
  __int64 v29; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v30; // rbx
  bool *v31; // rcx
  bool v32; // al
  __m128i *v33; // rax
  __m128i *v34; // rax
  bool *v35; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v36; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v37; // rbx
  int *v38; // rcx
  RBX::MembershipType *v39; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::emplace_return v40; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v42; // rbx
  boost::detail::sp_counted_base *v43; // rbx
  _BYTE v44[24]; // [rsp+0h] [rbp-B8h] BYREF
  char args[17]; // [rsp+1Fh] [rbp-99h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+30h] [rbp-88h] BYREF
  __int128 v47; // [rsp+40h] [rbp-78h] BYREF
  void *v48; // [rsp+50h] [rbp-68h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+60h] [rbp-58h] BYREF
  __int128 v50; // [rsp+70h] [rbp-48h] BYREF
  void *v51; // [rsp+80h] [rbp-38h]

  v6 = *(unsigned __int8 *)a2;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      valueTable = 0;
      if ( !RBX::WebParser::parseJSONTable(a2, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        v47 = 0;
        v48 = 0;
        v34 = (__m128i *)operator new(0x60u);
        v48 = v34;
        v47 = xmmword_3E92B0;
        strcpy(v34[1].m128i_i8, "ce:GetProductInfo() failed because it could not parse the response.");
        *v34 = _mm_loadu_si128((const __m128i *)&xmmword_488284);
        boost::function1<void,std::string>::operator()(a4, &v47);
        if ( (v47 & 1) != 0 )
          operator delete(v48);
        goto LABEL_68;
      }
      v7 = (char *)operator new(0x30u);
      *v7 = 0;
      *(_OWORD *)(v7 + 8) = 0x10u;
      *((_DWORD *)v7 + 6) = 1065353216;
      *((_OWORD *)v7 + 2) = 0;
      boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
        (boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&args[1],
        (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v7);
      memset(v44, 0, sizeof(v44));
      v44[0] = 8;
      strcpy(&v44[1], "name");
      v8.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                   &valueTable.px->table_,
                   0xC2F6E7DAB3D5746uLL,
                   (const std::string *)v44,
                   (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[16]);
      if ( v8.node_ )
      {
        v9 = (const RBX::Reflection::Type *)*((_QWORD *)&v8.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() == v9 )
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[5],RBX::Reflection::Variant const&>(
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
            (boost::unordered::detail::no_key)&stru_440A26,
            (const char (*)[5])(&v8.node_->value_base_.data_.data_.align_ + 3),
            v10);
      }
      *(_DWORD *)&v44[12] = 0;
      *(_QWORD *)&v44[16] = 0;
      v44[0] = 22;
      *(_QWORD *)&v44[1] = 0x7470697263736564LL;
      *(_DWORD *)&v44[9] = (_DWORD)&unk_6E6F69;
      v11 = ((char)&unk_6E6F69 + 0xDD52A7956FC659LL)
          ^ 0xEB185CEDAE2EB280LL
          ^ ((char)((unsigned __int16)&unk_6E6F69 >> 8)
           + ((((char)&unk_6E6F69 + 0xDD52A7956FC659LL) ^ 0xEB185CEDAE2EB280LL) >> 2)
           + ((((char)&unk_6E6F69 + 0xDD52A7956FC659LL) ^ 0xEB185CEDAE2EB280LL) << 6)
           + 2654435769u);
      v12 = 21
          * ((265
            * ((~(v11 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v11 >> 2) + (v11 << 6) + 2654435769u))
              + ((v11 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v11 >> 2) + (v11 << 6) + 2654435769u)) << 21))
             ^ ((~(v11 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v11 >> 2) + (v11 << 6) + 2654435769u))
               + ((v11 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v11 >> 2) + (v11 << 6) + 2654435769u)) << 21)) >> 24)))
           ^ ((265
             * ((~(v11 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v11 >> 2) + (v11 << 6) + 2654435769u))
               + ((v11 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v11 >> 2) + (v11 << 6) + 2654435769u)) << 21))
              ^ ((~(v11 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v11 >> 2) + (v11 << 6) + 2654435769u))
                + ((v11 ^ ((char)((unsigned int)&unk_6E6F69 >> 16) + (v11 >> 2) + (v11 << 6) + 2654435769u)) << 21)) >> 24))) >> 14));
      v13.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    2147483649u * (v12 ^ (v12 >> 28)),
                    (const std::string *)v44,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[16]);
      if ( v13.node_ )
      {
        v14 = (const RBX::Reflection::Type *)*((_QWORD *)&v13.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() == v14 )
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[12],RBX::Reflection::Variant const&>(
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
            (boost::unordered::detail::no_key)&stru_40D57E,
            (const char (*)[12])((const char *)&v13.node_->value_base_.data_.data_.align_ + 2),
            v15);
      }
      *(_WORD *)&v44[14] = 0;
      *(_QWORD *)&v44[16] = 0;
      v44[0] = 24;
      strcpy(&v44[1], "priceInRobux");
      v17.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    0x5B68CE8DEC10CE68uLL,
                    (const std::string *)v44,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[16]);
      if ( v17.node_ && *(_BYTE *)(*((_QWORD *)&v17.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[13],RBX::Reflection::Variant const&>(
          *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
          (boost::unordered::detail::no_key)&stru_3EEE8B,
          (const char (*)[13])(&v17.node_->value_base_.data_.data_.align_ + 3),
          (const RBX::Reflection::Variant *)v16.node_);
      *(_QWORD *)&v44[8] = 0;
      *(_QWORD *)&v44[16] = 0;
      v44[0] = 14;
      strcpy(&v44[1], "created");
      v18.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    0xAEAFB015938E2BCFLL,
                    (const std::string *)v44,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[16]);
      if ( v18.node_ )
      {
        v19 = (const RBX::Reflection::Type *)*((_QWORD *)&v18.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() == v19 )
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[8],RBX::Reflection::Variant const&>(
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
            (boost::unordered::detail::no_key)&stru_410B50,
            (const char (*)[8])((const char *)&v18.node_->value_base_.data_.data_.align_ + 3),
            v20);
      }
      *(_QWORD *)&v44[8] = 0;
      *(_QWORD *)&v44[16] = 0;
      v44[0] = 14;
      strcpy(&v44[1], "updated");
      v21.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    0xB40B25F46D6BD86ALL,
                    (const std::string *)v44,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[16]);
      if ( v21.node_ )
      {
        v22 = (const RBX::Reflection::Type *)*((_QWORD *)&v21.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<std::string>() == v22 )
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[8],RBX::Reflection::Variant const&>(
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
            (boost::unordered::detail::no_key)&stru_4136D7,
            (const char (*)[8])((const char *)&v21.node_->value_base_.data_.data_.align_ + 3),
            v23);
      }
      *(_WORD *)&v44[14] = 0;
      *(_QWORD *)&v44[16] = 0;
      v44[0] = 24;
      strcpy(&v44[1], "imageAssetId");
      v25.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    0x58FA6623629AD16AuLL,
                    (const std::string *)v44,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[16]);
      if ( v25.node_ && *(_BYTE *)(*((_QWORD *)&v25.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[17],RBX::Reflection::Variant const&>(
          *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
          (boost::unordered::detail::no_key)&stru_40E141,
          (const char (*)[17])(&v25.node_->value_base_.data_.data_.align_ + 3),
          (const RBX::Reflection::Variant *)v24.node_);
      *(_OWORD *)&v44[8] = 0;
      v44[0] = 12;
      strcpy(&v44[1], "status");
      v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    0x60CB71460724383FuLL,
                    (const std::string *)v44,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[16]);
      if ( !v26.node_
        || (v27 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3),
            RBX::Reflection::Type::getSingleton<std::string>() != v27) )
      {
LABEL_53:
        memset(v44, 0, sizeof(v44));
        v44[0] = 4;
        strcpy(&v44[1], "id");
        v37.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      0x4F6D33BBDFCE56BEuLL,
                      (const std::string *)v44,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (v44[0] & 1) != 0 )
          operator delete(*(void **)&v44[16]);
        if ( v37.node_ && *(_BYTE *)(*((_QWORD *)&v37.node_->value_base_.data_.data_.align_ + 3) + 53LL) )
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[10],RBX::Reflection::Variant const&>(
            *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
            (boost::unordered::detail::no_key)&stru_478F81,
            (const char (*)[10])(&v37.node_->value_base_.data_.data_.align_ + 3),
            (const RBX::Reflection::Variant *)v36.node_);
        *(_DWORD *)v44 = 0;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[12],int>(
          *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
          (boost::unordered::detail::no_key)&stru_45FE47,
          (const char (*)[12])v44,
          (int *)v36.node_);
        *(_DWORD *)v44 = 0;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[12],int>(
          *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
          (boost::unordered::detail::no_key)&stru_445F9B,
          (const char (*)[12])v44,
          v38);
        *(_DWORD *)v44 = 4;
        v40 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[23],RBX::MembershipType>(
                *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
                (boost::unordered::detail::no_key)&stru_3FEAAC,
                (const char (*)[23])v44,
                v39);
        a0 = *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&args[1];
        if ( *(_QWORD *)&args[9] )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&args[9] + 8LL), 1u);
        boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
          a3,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(*(unsigned __int64 *)&v40.second, &a0));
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
        v42 = *(volatile signed __int32 **)&args[9];
        if ( *(_QWORD *)&args[9] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&args[9] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
            if ( !_InterlockedSub(v42 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
          }
        }
LABEL_68:
        v43 = valueTable.pn.pi_;
        if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 2))(v43);
          if ( !_InterlockedSub(&v43->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
        }
        return;
      }
      v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v28 )
        RBX::throw_runtime_error("Variant cast failed");
      v29 = *((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 4);
      v30 = &v26.node_->value_base_.data_.data_.align_ + 5;
      if ( !v29 )
        v30 = 0;
      std::string::basic_string(v44, v30);
      if ( (v44[0] & 1) != 0 )
      {
        if ( *(_QWORD *)&v44[8] != 4 )
        {
LABEL_43:
          v32 = 0;
          goto LABEL_51;
        }
      }
      else if ( (unsigned __int64)v44[0] >> 1 != 4 )
      {
        goto LABEL_43;
      }
      v32 = (unsigned int)std::string::compare(v44, 0, -1, "Open", 4) == 0;
LABEL_51:
      args[0] = v32;
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[10],bool &>(
        *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
        (boost::unordered::detail::no_key)&stru_48D1D9,
        (const char (*)[10])args,
        v31);
      boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<char const(&)[7],bool &>(
        *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)&args[1],
        (boost::unordered::detail::no_key)&stru_47B7CA,
        (const char (*)[7])args,
        v35);
      if ( (v44[0] & 1) != 0 )
        operator delete(*(void **)&v44[16]);
      goto LABEL_53;
    }
  }
  else if ( v6 >> 1 )
  {
    goto LABEL_3;
  }
  v33 = (__m128i *)operator new(0x50u);
  v51 = v33;
  v50 = xmmword_3E6280;
  strcpy(v33[1].m128i_i8, "ce:GetProductInfo() failed because the response was empty.");
  *v33 = _mm_loadu_si128((const __m128i *)&xmmword_45FDFC);
  boost::function1<void,std::string>::operator()(a4, &v50);
  if ( (v50 & 1) != 0 )
    operator delete(v51);
}


// Address: 0x1895480 | Name: _ZN3RBX18MarketplaceService29onReceivedRawProductInfoErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8weak_ptrINS_9DataModelEEENS8_8functionIFvS7_EEE
void __fastcall RBX::MarketplaceService::onReceivedRawProductInfoError(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  volatile signed __int32 *v4; // rbx
  unsigned __int8 *v6; // rcx
  signed __int32 v7; // eax
  __int128 *v8; // rsi
  signed __int32 v9; // ett
  unsigned __int64 v10; // rax
  const char *v11; // rcx
  char *v12; // rdi
  __int128 v13; // [rsp+0h] [rbp-48h] BYREF
  char *v14; // [rsp+10h] [rbp-38h]
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v4 = (volatile signed __int32 *)a3[1];
  if ( v4 )
  {
    v6 = a2;
    v7 = *((_DWORD *)v4 + 2);
    do
    {
      if ( !v7 )
        return;
      v8 = (__int128 *)(unsigned int)(v7 + 1);
      v9 = v7;
      v7 = _InterlockedCompareExchange(v4 + 2, (signed __int32)v8, v7);
    }
    while ( v9 != v7 );
    if ( !*a3 )
    {
LABEL_17:
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, __int128 *, _QWORD *, unsigned __int8 *))(*(_QWORD *)v4 + 16LL))(
          v4,
          v8,
          a3,
          v6);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
      return;
    }
    v10 = *v6;
    if ( (v10 & 1) != 0 )
    {
      if ( *((_QWORD *)v6 + 1) )
        goto LABEL_8;
    }
    else if ( v10 >> 1 )
    {
LABEL_8:
      if ( (v10 & 1) != 0 )
        v11 = (const char *)*((_QWORD *)v6 + 2);
      else
        v11 = (const char *)(v6 + 1);
      RBX::format((RBX *)&v15, "MarketplaceService:getProductInfo() failed because %s", v11);
      v8 = &v15;
      boost::function1<void,std::string>::operator()(a4, &v15);
      if ( (v15 & 1) == 0 )
        goto LABEL_17;
      v12 = (char *)ptr;
LABEL_16:
      operator delete(v12);
      goto LABEL_17;
    }
    v14 = (char *)operator new(0x50u);
    v13 = xmmword_3E5ED0;
    strcpy(v14, "MarketplaceService:getProductInfo() failed but with no known error");
    v8 = &v13;
    boost::function1<void,std::string>::operator()(a4, &v13);
    if ( (v13 & 1) == 0 )
      goto LABEL_17;
    v12 = v14;
    goto LABEL_16;
  }
}


// Address: 0x1895630 | Name: _ZN3RBX18MarketplaceService31onReceivedRawProductInfoSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_N5boost8weak_ptrINS_9DataModelEEENS8_8functionIFvNS8_10shared_ptrIKNS8_9unordered13unordered_mapIS7_NS_10Reflection7VariantENS8_4hashIS7_EENS1_8equal_toIS7_EENS5_INS1_4pairIKS7_SH_EEEEEEEEEEENSC_IFvS7_EEE
void __fastcall RBX::MarketplaceService::onReceivedRawProductInfoSuccess(
        __int64 a1,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::MarketplaceService::ResponseCache> >,std::string,RBX::MarketplaceService::ResponseCache,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *a2,
        unsigned __int8 *a3,
        _QWORD *a4,
        const boost::function1<void,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > >_0 *a5,
        _QWORD *a6)
{
  volatile signed __int32 *v6; // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  const char *v14; // rsi
  size_t v15; // rdx
  unsigned __int64 v16; // rdx
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v18; // kr00_16
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::MarketplaceService::ResponseCache> >,std::string,RBX::MarketplaceService::ResponseCache,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *v19; // rsi
  double *v20; // rax
  volatile signed __int32 *v21; // rbp
  __m128i *v22; // rax
  boost::detail::sp_counted_base *v23; // rbp
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v24; // [rsp+0h] [rbp-1A8h] BYREF
  __int128 v25; // [rsp+10h] [rbp-198h] BYREF
  void *v26; // [rsp+20h] [rbp-188h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a0; // [rsp+28h] [rbp-180h] BYREF
  double sec; // [rsp+38h] [rbp-170h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::MarketplaceService::ResponseCache> >,std::string,RBX::MarketplaceService::ResponseCache,boost::hash<std::string>,std::equal_to<std::string > > >::key_type *k; // [rsp+40h] [rbp-168h]
  __int128 v30; // [rsp+48h] [rbp-160h] BYREF
  void *ptr; // [rsp+58h] [rbp-150h]
  __int128 v32; // [rsp+60h] [rbp-148h] BYREF
  int *v33; // [rsp+70h] [rbp-138h] BYREF
  _QWORD v34[8]; // [rsp+78h] [rbp-130h] BYREF
  __int128 v35; // [rsp+B8h] [rbp-F0h]
  void *v36[2]; // [rsp+C8h] [rbp-E0h]
  int v37; // [rsp+D8h] [rbp-D0h]
  _QWORD v38[18]; // [rsp+E0h] [rbp-C8h] BYREF
  int v39; // [rsp+170h] [rbp-38h]

  v6 = (volatile signed __int32 *)a4[1];
  if ( v6 )
  {
    v10 = *((_DWORD *)v6 + 2);
    do
    {
      if ( !v10 )
        return;
      v11 = v10;
      v10 = _InterlockedCompareExchange(v6 + 2, v10 + 1, v10);
    }
    while ( v11 != v10 );
    if ( !*a4 )
      goto LABEL_42;
    v12 = *a3;
    if ( (v12 & 1) != 0 )
    {
      if ( *((_QWORD *)a3 + 1) )
        goto LABEL_8;
    }
    else if ( v12 >> 1 )
    {
LABEL_8:
      k = a2;
      v24 = 0;
      v38[0] = &off_2875320;
      v32 = (unsigned __int64)&off_28752F8;
      std::ios_base::init((std::ios_base *)v38, v34);
      v38[17] = 0;
      v39 = -1;
      *(_QWORD *)&v32 = &off_28751B0;
      v38[0] = off_2875200;
      v33 = &off_28751D8;
      std::streambuf::basic_streambuf(v34);
      v34[0] = &off_28753A8;
      *(_OWORD *)v36 = 0;
      v35 = 0;
      v37 = 24;
      v13 = *a3;
      if ( (v13 & 1) != 0 )
      {
        v14 = (const char *)*((_QWORD *)a3 + 2);
        v15 = *((_QWORD *)a3 + 1);
      }
      else
      {
        v14 = (const char *)(a3 + 1);
        v15 = v13 >> 1;
      }
      std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v33, v14, v15);
      if ( RBX::WebParser::parseJSONTable(
             (const std::string *)a3,
             &v24,
             RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        a0 = v24;
        if ( v24.pn.pi_ )
          _InterlockedAdd(&v24.pn.pi_->use_count_, 1u);
        boost::function1<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>::operator()(
          a5,
          (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(v16, &a0));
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
        sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        v18 = v24;
        v19 = k;
        if ( v24.pn.pi_ )
          _InterlockedAdd(&v24.pn.pi_->use_count_, 1u);
        v20 = (double *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::MarketplaceService::ResponseCache>>,std::string,RBX::MarketplaceService::ResponseCache,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::MarketplaceService::ResponseCache> >,std::string,RBX::MarketplaceService::ResponseCache,boost::hash<std::string>,std::equal_to<std::string > > > *)(a1 + 320),
                          v19);
        v20[3] = sec;
        if ( v18.pn.pi_ )
          _InterlockedAdd(&v18.pn.pi_->use_count_, 1u);
        v20[4] = *(double *)&v18.px;
        v21 = (volatile signed __int32 *)*((_QWORD *)v20 + 5);
        v20[5] = *(double *)&v18.pn.pi_;
        if ( v21 )
        {
          if ( !_InterlockedSub(v21 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
            if ( !_InterlockedSub(v21 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
          }
        }
        if ( v18.pn.pi_ )
        {
          if ( !_InterlockedSub(&v18.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18.pn.pi_->_vptr$sp_counted_base + 2))(v18.pn.pi_);
            if ( !_InterlockedSub(&v18.pn.pi_->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18.pn.pi_->_vptr$sp_counted_base + 3))(v18.pn.pi_);
          }
        }
      }
      else
      {
        v25 = 0;
        v26 = 0;
        v22 = (__m128i *)operator new(0x60u);
        v26 = v22;
        v25 = xmmword_3E6E50;
        strcpy(v22[1].m128i_i8, "ce::getProductInfo() an error occured while parsing web response");
        *v22 = _mm_loadu_si128((const __m128i *)&xmmword_4425D1);
        boost::function1<void,std::string>::operator()(a6, &v25);
        if ( (v25 & 1) != 0 )
          operator delete(v26);
      }
      *(_QWORD *)&v32 = &off_28751B0;
      v38[0] = off_2875200;
      v33 = &off_28751D8;
      v34[0] = &off_28753A8;
      if ( (v35 & 1) != 0 )
        operator delete(v36[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&v32, off_2875218);
      std::ios::~ios();
      v23 = v24.pn.pi_;
      if ( v24.pn.pi_ )
      {
        if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
          if ( !_InterlockedSub(&v23->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
        }
      }
      goto LABEL_42;
    }
    RBX::format((RBX *)&v30, "MarketplaceService:getProductInfo() failed because rawProductInfo was empty");
    boost::function1<void,std::string>::operator()(a6, &v30);
    if ( (v30 & 1) != 0 )
    {
      operator delete(ptr);
      if ( _InterlockedSub(v6 + 2, 1u) )
        return;
LABEL_43:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      return;
    }
LABEL_42:
    if ( _InterlockedSub(v6 + 2, 1u) )
      return;
    goto LABEL_43;
  }
}


// Address: 0x1895c30 | Name: _ZN3RBX18MarketplaceService35onReceivedIsPlayerSubscribedSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEENS9_IFvS7_EEE
unsigned __int64 __fastcall RBX::MarketplaceService::onReceivedIsPlayerSubscribedSuccess(
        __int64 a1,
        const std::string *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v6; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v7; // rbp
  _QWORD *v8; // rbp
  void (__fastcall **v9)(__int64, void **); // rax
  __int64 v10; // rax
  void *v11; // rdi
  const RBX::Reflection::Type *v12; // rbp
  const RBX::Reflection::Type *v13; // rbx
  const RBX::Reflection::Type *v14; // rax
  void **v15; // rax
  _QWORD *v16; // r12
  volatile signed __int32 *v17; // rax
  __int64 v18; // rbx
  volatile signed __int32 *v19; // r15
  const RBX::Reflection::Type *v20; // rbp
  void (__fastcall **v21)(__int64, void **); // rax
  __int64 v22; // rax
  const RBX::Reflection::Type *v23; // rbp
  void **v24; // rax
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v25; // r14
  volatile signed __int32 *v26; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v27; // rbp
  const RBX::Reflection::Type *v28; // rbp
  const RBX::Reflection::Type *v29; // rax
  bool v30; // bp
  char v31; // bp
  __int64 v32; // rax
  char *v33; // rbp
  const RBX::Reflection::Type *v34; // r14
  __int64 v35; // rax
  unsigned __int8 *v36; // rbp
  unsigned __int64 v37; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v40; // [rsp+8h] [rbp-200h]
  char v41; // [rsp+10h] [rbp-1F8h] BYREF
  char v42[7]; // [rsp+11h] [rbp-1F7h] BYREF
  __int128 v43; // [rsp+18h] [rbp-1F0h]
  const RBX::Reflection::Type *v44; // [rsp+28h] [rbp-1E0h]
  __int128 v45; // [rsp+30h] [rbp-1D8h] BYREF
  void *v46; // [rsp+40h] [rbp-1C8h]
  __int128 v47; // [rsp+50h] [rbp-1B8h] BYREF
  void *v48; // [rsp+60h] [rbp-1A8h]
  __int128 v49; // [rsp+70h] [rbp-198h] BYREF
  void *v50; // [rsp+80h] [rbp-188h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+90h] [rbp-178h] BYREF
  char v52; // [rsp+A8h] [rbp-160h] BYREF
  char v53[7]; // [rsp+A9h] [rbp-15Fh] BYREF
  __int128 v54; // [rsp+B0h] [rbp-158h]
  __int128 v55; // [rsp+C0h] [rbp-148h] BYREF
  void *v56; // [rsp+D0h] [rbp-138h]
  _QWORD *v57; // [rsp+E0h] [rbp-128h]
  __int64 v58; // [rsp+E8h] [rbp-120h]
  __int128 k; // [rsp+F0h] [rbp-118h] BYREF
  void *v60[12]; // [rsp+100h] [rbp-108h] BYREF
  __int128 v61; // [rsp+160h] [rbp-A8h] BYREF
  void *ptr[19]; // [rsp+170h] [rbp-98h] BYREF

  ptr[12] = (void *)__readfsqword(0x28u);
  v6 = *(unsigned __int8 *)a2;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      valueTable = 0;
      if ( RBX::WebParser::parseJSONTable(a2, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        v61 = 0;
        ptr[0] = 0;
        LOBYTE(v61) = 8;
        *(_DWORD *)((char *)&v61 + 1) = 1635017060;
        BYTE5(v61) = 0;
        v58 = 2147483649LL;
        v7.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                     &valueTable.px->table_,
                     0x7D5A8A1A86C5AF96uLL,
                     (const std::string *)&v61,
                     (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (v61 & 1) != 0 )
          operator delete(ptr[0]);
        if ( v7.node_ )
        {
          k = 0;
          v60[0] = 0;
          LOBYTE(k) = 8;
          *(_DWORD *)((char *)&k + 1) = 1635017060;
          BYTE5(k) = 0;
          v8 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                 &valueTable.px->table_,
                 &k);
          v61 = (unsigned __int64)v8[3];
          v9 = (void (__fastcall **)(__int64, void **))v8[4];
          if ( v9 )
          {
            (*v9)((__int64)(v8 + 5), ptr);
            v10 = v8[4];
          }
          else
          {
            v10 = 0;
          }
          *((_QWORD *)&v61 + 1) = v10;
          if ( (k & 1) != 0 )
            operator delete(v60[0]);
          v12 = (const RBX::Reflection::Type *)v61;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v12 )
          {
            v48 = operator new(0x70u);
            v47 = xmmword_3E6E60;
            strcpy(
              (char *)v48,
              "MarketplaceService:IsPlayerSubscribed() failed because the response was formatted in an unexpected way.");
            boost::function1<void,std::string>::operator()(a4, &v47);
            if ( (v47 & 1) != 0 )
              operator delete(v48);
            if ( *((_QWORD *)&v61 + 1) )
              (*(void (__fastcall **)(void **))(*((_QWORD *)&v61 + 1) + 16LL))(ptr);
            goto LABEL_83;
          }
          v13 = (const RBX::Reflection::Type *)v61;
          v14 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
          v57 = a3;
          if ( v14 != v13 )
            RBX::throw_runtime_error("Variant cast failed");
          v15 = (void **)*((_QWORD *)&v61 + 1);
          if ( *((_QWORD *)&v61 + 1) )
            v15 = ptr;
          v16 = *v15;
          v17 = (volatile signed __int32 *)v15[1];
          if ( v17 )
            _InterlockedAdd(v17 + 2, 1u);
          v40 = v17;
          if ( *v16 == v16[1] )
          {
            v19 = 0;
            v44 = 0;
LABEL_72:
            if ( !*v57 )
            {
              std::runtime_error::runtime_error((std::runtime_error *)&k, "call to empty boost::function");
              *(_QWORD *)&k = off_2875ED8;
              boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&k);
            }
            (*(void (__fastcall **)(_QWORD *, _QWORD))((*v57 & 0xFFFFFFFFFFFFFFFELL) + 8))(
              v57 + 1,
              (unsigned __int8)v44 & 1);
            if ( v19 )
            {
              if ( !_InterlockedSub(v19 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
                if ( !_InterlockedSub(v19 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
              }
            }
            if ( v40 )
            {
              if ( !_InterlockedSub(v40 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
                if ( !_InterlockedSub(v40 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
              }
            }
            if ( *((_QWORD *)&v61 + 1) )
              (*(void (__fastcall **)(void **))(*((_QWORD *)&v61 + 1) + 16LL))(ptr);
            goto LABEL_83;
          }
          v18 = *v16 + 16LL;
          v44 = 0;
          v19 = 0;
          while ( 1 )
          {
            v20 = *(const RBX::Reflection::Type **)(v18 - 16);
            k = (unsigned __int64)v20;
            v21 = *(void (__fastcall ***)(__int64, void **))(v18 - 8);
            if ( v21 )
            {
              (*v21)(v18, v60);
              v22 = *(_QWORD *)(v18 - 8);
              v20 = (const RBX::Reflection::Type *)k;
            }
            else
            {
              v22 = 0;
            }
            *((_QWORD *)&k + 1) = v22;
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v20 )
              goto LABEL_52;
            v23 = (const RBX::Reflection::Type *)k;
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v23 )
              RBX::throw_runtime_error("Variant cast failed");
            v24 = (void **)*((_QWORD *)&k + 1);
            if ( *((_QWORD *)&k + 1) )
              v24 = v60;
            v25 = (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)*v24;
            v26 = (volatile signed __int32 *)v24[1];
            if ( v26 )
              _InterlockedAdd(v26 + 2, 1u);
            if ( v19 )
            {
              if ( !_InterlockedSub(v19 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
                if ( !_InterlockedSub(v19 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
              }
            }
            v43 = 0;
            v41 = 12;
            strcpy(v42, "status");
            v27.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                          v25,
                          0x1D3955268724383FLL * v58,
                          (const std::string *)&v41,
                          (const std::equal_to<std::string > *)&v25->funcs_[(unsigned __int8)v25->current_]).node_;
            if ( (v41 & 1) != 0 )
              operator delete(*((void **)&v43 + 1));
            if ( v27.node_ )
              break;
LABEL_51:
            v19 = v26;
LABEL_52:
            v31 = 1;
LABEL_53:
            if ( *((_QWORD *)&k + 1) )
              (*(void (__fastcall **)(void **))(*((_QWORD *)&k + 1) + 16LL))(v60);
            if ( v31 )
            {
              v32 = v18 - 16;
              v18 += 112;
              if ( v32 + 112 != v16[1] )
                continue;
            }
            goto LABEL_72;
          }
          v43 = 0;
          v41 = 12;
          strcpy(v42, "status");
          v28 = (const RBX::Reflection::Type *)*((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                                             v25,
                                                             &v41)
                                               + 3);
          v29 = RBX::Reflection::Type::getSingleton<std::string>();
          if ( v29 != v28 )
          {
            v30 = 0;
            if ( (v41 & 1) == 0 )
              goto LABEL_66;
LABEL_50:
            operator delete(*((void **)&v43 + 1));
            if ( v30 )
              goto LABEL_67;
            goto LABEL_51;
          }
          v54 = 0;
          v52 = 12;
          strcpy(v53, "status");
          v33 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                          v25,
                          &v52);
          v34 = (const RBX::Reflection::Type *)*((_QWORD *)v33 + 3);
          if ( RBX::Reflection::Type::getSingleton<std::string>() != v34 )
            RBX::throw_runtime_error("Variant cast failed");
          v35 = *((_QWORD *)v33 + 4);
          v36 = (unsigned __int8 *)(v33 + 40);
          if ( !v35 )
            v36 = 0;
          v37 = *v36;
          if ( (v37 & 1) != 0 )
          {
            v29 = (const RBX::Reflection::Type *)*((_QWORD *)v36 + 1);
            if ( v29 != (const RBX::Reflection::Type *)&byte_6 )
              goto LABEL_63;
          }
          else
          {
            v29 = (const RBX::Reflection::Type *)(v37 >> 1);
            if ( v29 != (const RBX::Reflection::Type *)&byte_6 )
            {
LABEL_63:
              v30 = 0;
              if ( (v52 & 1) == 0 )
                goto LABEL_65;
              goto LABEL_64;
            }
          }
          v29 = (const RBX::Reflection::Type *)std::string::compare(v36, 0, -1, &stru_47B7CA, 6);
          v30 = (_DWORD)v29 == 0;
          if ( (v52 & 1) == 0 )
          {
LABEL_65:
            if ( (v41 & 1) == 0 )
            {
LABEL_66:
              if ( v30 )
              {
LABEL_67:
                LOBYTE(v29) = 1;
                v44 = v29;
                v31 = 0;
                v19 = v26;
                goto LABEL_53;
              }
              goto LABEL_51;
            }
            goto LABEL_50;
          }
LABEL_64:
          operator delete(*((void **)&v54 + 1));
          goto LABEL_65;
        }
        v50 = operator new(0x60u);
        v49 = xmmword_3E7A90;
        strcpy(
          (char *)v50,
          "MarketplaceService:IsPlayerSubscribed() failed because the response was missing information.");
        boost::function1<void,std::string>::operator()(a4, &v49);
        if ( (v49 & 1) != 0 )
        {
          v11 = v50;
          goto LABEL_16;
        }
      }
      else
      {
        v46 = operator new(0x60u);
        v45 = xmmword_3E8C70;
        strcpy((char *)v46, "MarketplaceService:IsPlayerSubscribed() failed because it could not parse the response.");
        boost::function1<void,std::string>::operator()(a4, &v45);
        if ( (v45 & 1) != 0 )
        {
          v11 = v46;
LABEL_16:
          operator delete(v11);
        }
      }
LABEL_83:
      pi = valueTable.pn.pi_;
      if ( valueTable.pn.pi_ )
      {
        if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      return __readfsqword(0x28u);
    }
  }
  else if ( v6 >> 1 )
  {
    goto LABEL_3;
  }
  v56 = operator new(0x50u);
  v55 = xmmword_3E5F30;
  strcpy((char *)v56, "MarketplaceService:IsPlayerSubscribed() failed because of an empty response.");
  boost::function1<void,std::string>::operator()(a4, &v55);
  if ( (v55 & 1) != 0 )
    operator delete(v56);
  return __readfsqword(0x28u);
}


// Address: 0x1896890 | Name: _ZN3RBX18MarketplaceService37processPlayerOwnsAssetResponseSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEENS9_IFvS7_EEE
void __fastcall RBX::MarketplaceService::processPlayerOwnsAssetResponseSuccess(
        __int64 a1,
        std::stringbuf::string_type *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbp
  unsigned __int8 *v7; // rbx
  unsigned __int64 v8; // rbp
  __m128i *v9; // rax
  __int64 i; // r12
  signed __int8 v11; // r13
  __int64 v12; // rax
  unsigned __int8 v13; // [rsp+Fh] [rbp-189h] BYREF
  __int128 v14; // [rsp+10h] [rbp-188h] BYREF
  void *ptr; // [rsp+20h] [rbp-178h]
  _QWORD *v16; // [rsp+30h] [rbp-168h]
  std::stringbuf::string_type *__s; // [rsp+38h] [rbp-160h]
  _QWORD v18[2]; // [rsp+40h] [rbp-158h] BYREF
  std::locale v19[2]; // [rsp+50h] [rbp-148h] BYREF
  _QWORD v20[8]; // [rsp+60h] [rbp-138h] BYREF
  __int128 v21; // [rsp+A0h] [rbp-F8h]
  void *v22[2]; // [rsp+B0h] [rbp-E8h]
  int v23; // [rsp+C0h] [rbp-D8h]
  _QWORD v24[18]; // [rsp+C8h] [rbp-D0h] BYREF
  int v25; // [rsp+158h] [rbp-40h]

  v5 = *(unsigned __int8 *)a2;
  if ( (v5 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      v16 = a3;
      std::locale::locale(v19);
      v6 = *(unsigned __int8 *)a2;
      __s = a2;
      if ( (v6 & 1) != 0 )
      {
        v7 = (unsigned __int8 *)*((_QWORD *)a2 + 2);
        v8 = *((_QWORD *)a2 + 1);
        if ( !v8 )
          goto LABEL_12;
      }
      else
      {
        v7 = (unsigned __int8 *)a2 + 1;
        v8 = v6 >> 1;
        if ( !v8 )
        {
LABEL_12:
          std::locale::~locale(v19);
          v13 = 0;
          v24[0] = &off_2878EF0;
          *(_OWORD *)&v19[0].__locale_ = (unsigned __int64)&off_2878EC8;
          std::ios_base::init((std::ios_base *)v24, v20);
          v24[17] = 0;
          v25 = -1;
          v19[0].__locale_ = (std::locale::__imp *)&off_2878E58;
          v24[0] = off_2878E80;
          std::streambuf::basic_streambuf(v20);
          v20[0] = &off_28753A8;
          *(_OWORD *)v22 = 0;
          v21 = 0;
          v23 = 8;
          std::stringbuf::str((std::stringbuf *)v20, __s);
          *(_DWORD *)((char *)&v19[1].__locale_ + *((_QWORD *)v19[0].__locale_ - 3)) |= 1u;
          std::istream::operator>>(v19, &v13);
          if ( !*v16 )
          {
            std::runtime_error::runtime_error((std::runtime_error *)v18, "call to empty boost::function");
            v18[0] = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v18);
          }
          (*(void (__fastcall **)(_QWORD *, _QWORD))((*v16 & 0xFFFFFFFFFFFFFFFELL) + 8))(v16 + 1, v13);
          v19[0].__locale_ = (std::locale::__imp *)&off_2878E58;
          v24[0] = off_2878E80;
          v20[0] = &off_28753A8;
          if ( (v21 & 1) != 0 )
            operator delete(v22[0]);
          std::streambuf::~streambuf();
          std::istream::~istream(v19, off_2878E98);
          std::ios::~ios();
          return;
        }
      }
      for ( i = 0; i != v8; ++i )
      {
        v11 = v7[i];
        v12 = std::locale::use_facet(v19, &std::ctype<char>::id);
        v7[i] = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 40LL))(v12, (unsigned int)v11);
      }
      goto LABEL_12;
    }
  }
  else if ( v5 >> 1 )
  {
    goto LABEL_3;
  }
  v9 = (__m128i *)operator new(0x50u);
  ptr = v9;
  v14 = *(_OWORD *)&stru_3EAB50.vtable;
  strcpy(v9[1].m128i_i8, "ce::PlayerOwnsAsset failed because the response was nil");
  *v9 = _mm_loadu_si128((const __m128i *)&xmmword_3EEE98);
  boost::function1<void,std::string>::operator()(a4, &v14);
  if ( (v14 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1896c00 | Name: _ZN3RBX18MarketplaceService35processPlayerOwnsAssetResponseErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::MarketplaceService::processPlayerOwnsAssetResponseError(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3)
{
  unsigned __int64 v4; // rax
  const char *v5; // rcx
  char *v6; // rdi
  __int128 v7; // [rsp+0h] [rbp-48h] BYREF
  char *v8; // [rsp+10h] [rbp-38h]
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  void *ptr; // [rsp+30h] [rbp-18h]

  v4 = *a2;
  if ( (v4 & 1) == 0 )
  {
    if ( v4 >> 1 )
      goto LABEL_3;
LABEL_6:
    v8 = (char *)operator new(0x50u);
    v7 = xmmword_3E8C40;
    strcpy(v8, "MarketPlaceService::PlayerOwnsAsset failed with an unknown error");
    boost::function1<void,std::string>::operator()(a3, &v7);
    if ( (v7 & 1) == 0 )
      return;
    v6 = v8;
    goto LABEL_11;
  }
  if ( !*((_QWORD *)a2 + 1) )
    goto LABEL_6;
LABEL_3:
  if ( (v4 & 1) != 0 )
    v5 = (const char *)*((_QWORD *)a2 + 2);
  else
    v5 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v9, "MarketPlaceService::PlayerOwnsAsset failed because %s", v5);
  boost::function1<void,std::string>::operator()(a3, &v9);
  if ( (v9 & 1) != 0 )
  {
    v6 = (char *)ptr;
LABEL_11:
    operator delete(v6);
  }
}


// Address: 0x1896d00 | Name: _ZN3RBX18MarketplaceService20checkIfUserOwnsAssetEllN5boost8functionIFvbEEENS2_IFvNSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEEEE
void __fastcall RBX::MarketplaceService::checkIfUserOwnsAsset(
        RBX::MarketplaceService *this,
        int64_t userId,
        int64_t assetId,
        __int64 *a4,
        __int64 *a5)
{
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v8; // r12
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall *v11)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v12)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v13; // rbx
  __int64 v14; // [rsp+0h] [rbp-78h] BYREF
  __int128 v15; // [rsp+8h] [rbp-70h] BYREF
  __int64 v16; // [rsp+18h] [rbp-60h]
  __int64 v17; // [rsp+20h] [rbp-58h] BYREF
  __int128 v18; // [rsp+28h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v20; // [rsp+40h] [rbp-38h] BYREF
  volatile signed __int32 *v21; // [rsp+48h] [rbp-30h]

  RBX::MarketplaceService::getOrCreateApiClient(&v20, this);
  v8 = v20;
  v17 = 0;
  v9 = *a4;
  if ( *a4 )
  {
    v17 = *a4;
    if ( (v9 & 1) != 0 )
    {
      v19 = a4[3];
      v18 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v9 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v18, 0);
    }
  }
  v14 = 0;
  v10 = *a5;
  if ( *a5 )
  {
    v14 = *a5;
    if ( (v10 & 1) != 0 )
    {
      v16 = a5[3];
      v15 = *(_OWORD *)(a5 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))(v10 & 0xFFFFFFFFFFFFFFFELL))(a5 + 1, &v15, 0);
    }
  }
  (*((void (__fastcall **)(boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *, int64_t, int64_t, __int64 *, __int64 *))v8->_vptr$IMarketplaceApiClient
   + 2))(
    v8,
    userId,
    assetId,
    &v17,
    &v14);
  if ( v14 )
  {
    if ( (v14 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11(&v15, &v15, 2);
    }
    v14 = 0;
  }
  if ( v17 )
  {
    if ( (v17 & 1) == 0 )
    {
      v12 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v17 & 0xFFFFFFFFFFFFFFFELL);
      if ( v12 )
        v12(&v18, &v18, 2);
    }
    v17 = 0;
  }
  v13 = v21;
  if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x1896f40 | Name: _ZN3RBX18MarketplaceService20setOverrideApiClientEN5boost10shared_ptrINS_21IMarketplaceApiClientEEE
void __fastcall RBX::MarketplaceService::setOverrideApiClient(
        RBX::MarketplaceService *this,
        boost::shared_ptr<RBX::IMarketplaceApiClient> apiClient)
{
  int (**v2)(void); // rcx
  boost::detail::sp_counted_base *v3; // rax
  boost::detail::sp_counted_base *pi; // rbx

  v2 = apiClient.px->_vptr$IMarketplaceApiClient;
  v3 = (boost::detail::sp_counted_base *)apiClient.px[1]._vptr$IMarketplaceApiClient;
  if ( v3 )
    _InterlockedAdd(&v3->use_count_, 1u);
  this->apiClient.px = (boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *)v2;
  pi = this->apiClient.pn.pi_;
  this->apiClient.pn.pi_ = v3;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      apiClient.px,
      apiClient.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1896fa0 | Name: _ZN3RBX18MarketplaceService30verifyPurchaseResponseNoDMLockENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEll
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RBX::MarketplaceService::verifyPurchaseResponseNoDMLock(
        RBX::MarketplaceService *instance,
        std::string *rawWebResponse)
{
  unsigned __int64 v3; // rdx
  const char *v4; // rsi
  size_t v5; // rdx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rcx OVERLAPPED
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  __int64 result; // rax
  boost::detail::sp_counted_base *v10; // rbx
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+20h] [rbp-168h] BYREF
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > args; // [rsp+30h] [rbp-158h] BYREF
  __int128 v13; // [rsp+40h] [rbp-148h] BYREF
  int *v14; // [rsp+50h] [rbp-138h] BYREF
  _QWORD v15[8]; // [rsp+58h] [rbp-130h] BYREF
  __int128 v16; // [rsp+98h] [rbp-F0h]
  void *v17[2]; // [rsp+A8h] [rbp-E0h]
  int v18; // [rsp+B8h] [rbp-D0h]
  _QWORD v19[18]; // [rsp+C0h] [rbp-C8h] BYREF
  int v20; // [rsp+150h] [rbp-38h]

  valueTable = 0;
  v19[0] = &off_2875320;
  v13 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v19, v15);
  v19[17] = 0;
  v20 = -1;
  *(_QWORD *)&v13 = &off_28751B0;
  v19[0] = off_2875200;
  v14 = &off_28751D8;
  std::streambuf::basic_streambuf(v15);
  v15[0] = &off_28753A8;
  *(_OWORD *)v17 = 0;
  v16 = 0;
  v18 = 24;
  v3 = *(unsigned __int8 *)rawWebResponse;
  if ( (v3 & 1) != 0 )
  {
    v4 = (const char *)*((_QWORD *)rawWebResponse + 2);
    v5 = *((_QWORD *)rawWebResponse + 1);
  }
  else
  {
    v4 = (char *)rawWebResponse + 1;
    v5 = v3 >> 1;
  }
  std::__put_character_sequence<char,std::char_traits<char>>((std::ostream *)&v14, v4, v5);
  if ( RBX::WebParser::parseJSONTable(rawWebResponse, &valueTable, RBX::WebParser::JSONParseCompatibility::Standard) )
  {
    px = valueTable.px;
    args = valueTable;
    if ( valueTable.pn.pi_ )
      _InterlockedAdd(&valueTable.pn.pi_->use_count_, 1u);
    p_args = &args;
    RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::MarketplaceService::*> *)qword_2861868,
      instance,
      *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)(&px - 1));
    pi = args.pn.pi_;
    if ( args.pn.pi_ )
    {
      if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    RBX::MarketplaceService::verifyPurchaseErrorNoDMLock(instance);
  }
  *(_QWORD *)&v13 = &off_28751B0;
  v19[0] = off_2875200;
  v14 = &off_28751D8;
  v15[0] = &off_28753A8;
  if ( (v16 & 1) != 0 )
    operator delete(v17[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v13, off_2875218);
  result = std::ios::~ios();
  v10 = valueTable.pn.pi_;
  if ( valueTable.pn.pi_ && !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
  {
    result = (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
    if ( !_InterlockedSub(&v10->weak_count_, 1u) )
      return (*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
  }
  return result;
}


// Address: 0x1897320 | Name: _ZN3RBX18MarketplaceService27verifyPurchaseErrorNoDMLockENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEll
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::MarketplaceService::verifyPurchaseErrorNoDMLock(
        RBX::MarketplaceService *instance,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  RBX::DataModel *v5; // rax
  unsigned __int64 v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rax
  char *v15; // r15
  int v16; // edx
  void *v17; // rcx
  size_t v18; // r8
  const void *v19; // r9
  __int64 v20; // rax
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *px; // rcx OVERLAPPED
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v24; // rbx
  __int128 v25; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v27; // [rsp+18h] [rbp-60h]
  __int64 v28; // [rsp+28h] [rbp-50h]
  __int64 v29; // [rsp+30h] [rbp-48h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > args; // [rsp+38h] [rbp-40h] BYREF

  v29 = a4;
  v28 = a2;
  v5 = RBX::DataModel::get(instance);
  if ( v5 )
    v6 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v5 + 230) + 4LL) - (unsigned int)*((_QWORD *)v5 + 230)) << 32)
       | (**((_DWORD **)v5 + 230) - (unsigned int)*((_QWORD *)v5 + 230));
  else
    v6 = 0;
  boost::make_shared<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>();
  BYTE9(v25) = 0;
  WORD5(v25) = 0;
  HIDWORD(v25) = 0;
  ptr = 0;
  LOBYTE(v25) = 16;
  strcpy((char *)&v25 + 1, "playerI");
  v7 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         &v27.px->table_,
         &v25);
  v7[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v8 = v7[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v8 == &xmmword_29F1F68 )
  {
    v7[5] = a3;
    if ( (v25 & 1) == 0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(_QWORD *))(v8 + 16))(v7 + 5);
    v7[4] = 0;
  }
  v7[5] = a3;
  v7[4] = &xmmword_29F1F68;
  if ( (v25 & 1) != 0 )
LABEL_9:
    operator delete(ptr);
LABEL_10:
  *((_QWORD *)&v25 + 1) = 0;
  ptr = 0;
  LOBYTE(v25) = 14;
  strcpy((char *)&v25 + 1, "placeId");
  v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
         &v27.px->table_,
         &v25);
  v9[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v10 = v9[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v10 == &xmmword_29F1F68 )
  {
    v9[5] = v6;
    if ( (v25 & 1) == 0 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(_QWORD *))(v10 + 16))(v9 + 5);
    v9[4] = 0;
  }
  v9[5] = v6;
  v9[4] = &xmmword_29F1F68;
  if ( (v25 & 1) != 0 )
LABEL_15:
    operator delete(ptr);
LABEL_16:
  *((_QWORD *)&v25 + 1) = 0;
  ptr = 0;
  LOBYTE(v25) = 14;
  strcpy((char *)&v25 + 1, "isValid");
  v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v27.px->table_,
          &v25);
  v11[3] = RBX::Reflection::Type::getSingleton<bool>();
  if ( !(_BYTE)byte_29F1F20 && __cxa_guard_acquire(&byte_29F1F20) )
  {
    *(__m128i *)&xmmword_29F1F08 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<bool>::moveConstruct_func);
    qword_29F1F18 = (__int64)rbx::implementation::typed_holder<bool>::destruct_func;
    __cxa_guard_release(&byte_29F1F20);
  }
  v12 = v11[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v12 == &xmmword_29F1F08 )
  {
    *((_BYTE *)v11 + 40) = 0;
    if ( (v25 & 1) == 0 )
      goto LABEL_22;
    goto LABEL_21;
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(_QWORD *))(v12 + 16))(v11 + 5);
    v11[4] = 0;
  }
  *((_BYTE *)v11 + 40) = 0;
  v11[4] = &xmmword_29F1F08;
  if ( (v25 & 1) != 0 )
LABEL_21:
    operator delete(ptr);
LABEL_22:
  BYTE9(v25) = 100;
  WORD5(v25) = 0;
  HIDWORD(v25) = 0;
  ptr = 0;
  LOBYTE(v25) = 18;
  strcpy((char *)&v25 + 1, "product");
  v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
          &v27.px->table_,
          &v25);
  v13[3] = RBX::Reflection::Type::getSingleton<long>();
  if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
  {
    *(__m128i *)&xmmword_29F1F68 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
    __cxa_guard_release(&byte_29F1F80);
  }
  v14 = v13[4];
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v14 == &xmmword_29F1F68 )
  {
    v13[5] = v29;
    if ( (v25 & 1) == 0 )
      goto LABEL_28;
    goto LABEL_27;
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(_QWORD *))(v14 + 16))(v13 + 5);
    v13[4] = 0;
  }
  v13[5] = v29;
  v13[4] = &xmmword_29F1F68;
  if ( (v25 & 1) != 0 )
LABEL_27:
    operator delete(ptr);
LABEL_28:
  HIDWORD(v25) = 0;
  ptr = 0;
  LOBYTE(v25) = 22;
  *(_QWORD *)((char *)&v25 + 1) = 0x616552726F727265LL;
  *(_DWORD *)((char *)&v25 + 9) = (_DWORD)&unk_6E6F73;
  v15 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                  &v27.px->table_,
                  &v25);
  *((_QWORD *)v15 + 3) = RBX::Reflection::Type::getSingleton<std::string>();
  if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
  {
    *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                     (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
    qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
    __cxa_guard_release(&byte_29F1F00);
  }
  v20 = *((_QWORD *)v15 + 4);
  if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v20 == &xmmword_29F1EE8 )
  {
    std::string::operator=((soap *)(v15 + 40), v28, v16, v17, v18, v19);
    if ( (v25 & 1) == 0 )
      goto LABEL_44;
    goto LABEL_43;
  }
  if ( v20 )
  {
    (*(void (__fastcall **)(char *))(v20 + 16))(v15 + 40);
    *((_QWORD *)v15 + 4) = 0;
  }
  std::string::basic_string(v15 + 40, v28);
  *((_QWORD *)v15 + 4) = &xmmword_29F1EE8;
  if ( (v25 & 1) != 0 )
LABEL_43:
    operator delete(ptr);
LABEL_44:
  px = v27.px;
  args = v27;
  if ( v27.pn.pi_ )
    _InterlockedAdd(&v27.pn.pi_->use_count_, 1u);
  p_args = &args;
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)>,rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> RBX::MarketplaceService::*> *)qword_2861868,
    instance,
    *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)(&px - 1));
  pi = args.pn.pi_;
  if ( args.pn.pi_ )
  {
    if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v24 = v27.pn.pi_;
  if ( v27.pn.pi_ && !_InterlockedSub(&v27.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 2))(v24);
    if ( !_InterlockedSub(&v24->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
  }
}


// Address: 0x18979b0 | Name: _ZN3RBX18MarketplaceService20verifyPurchaseTicketENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEll
void __fastcall RBX::MarketplaceService::verifyPurchaseTicket(
        RBX::MarketplaceService *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  RBX::DataModel *v6; // rax
  unsigned __int64 v7; // r13
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  void (__fastcall *v11)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v12)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v13; // rbx
  unsigned __int64 v14; // [rsp+10h] [rbp-98h] BYREF
  _QWORD v15[3]; // [rsp+18h] [rbp-90h] BYREF
  unsigned __int64 v16; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-58h] BYREF
  void *ptr; // [rsp+60h] [rbp-48h]
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v20; // [rsp+68h] [rbp-40h] BYREF
  volatile signed __int32 *v21; // [rsp+70h] [rbp-38h]

  if ( RBX::Players::backendProcessing(this, 0) )
  {
    v6 = RBX::DataModel::get(this);
    if ( v6 )
      v7 = ((unsigned __int64)(*(_DWORD *)(*((_QWORD *)v6 + 230) + 4LL) - (unsigned int)*((_QWORD *)v6 + 230)) << 32)
         | (**((_DWORD **)v6 + 230) - (unsigned int)*((_QWORD *)v6 + 230));
    else
      v7 = 0;
    RBX::MarketplaceService::getOrCreateApiClient(&v20, this);
    v8 = v20;
    std::string::basic_string(v18, a2);
    v9 = operator new(0x28u);
    *(_OWORD *)v9 = (unsigned __int64)RBX::MarketplaceService::verifyPurchaseResponseNoDMLock;
    v9[2] = this;
    v9[3] = a3;
    v9[4] = a4;
    v17[0] = v9;
    v16 = (unsigned __int64)off_28FFD68;
    v10 = operator new(0x28u);
    *(_OWORD *)v10 = (unsigned __int64)RBX::MarketplaceService::verifyPurchaseErrorNoDMLock;
    v10[2] = this;
    v10[3] = a3;
    v10[4] = a4;
    v15[0] = v10;
    v14 = (unsigned __int64)off_28FFD68;
    (*((void (__fastcall **)(boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *, _BYTE *, __int64, __int64, unsigned __int64, unsigned __int64 *, unsigned __int64 *))v8->_vptr$IMarketplaceApiClient
     + 7))(
      v8,
      v18,
      a3,
      a4,
      v7,
      &v16,
      &v14);
    if ( v14 )
    {
      if ( (v14 & 1) == 0 )
      {
        v11 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v14 & 0xFFFFFFFFFFFFFFFELL);
        if ( v11 )
          v11(v15, v15, 2);
      }
      v14 = 0;
    }
    if ( v16 )
    {
      if ( (v16 & 1) == 0 )
      {
        v12 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v16 & 0xFFFFFFFFFFFFFFFELL);
        if ( v12 )
          v12(v17, v17, 2);
      }
      v16 = 0;
    }
    if ( (v18[0] & 1) != 0 )
      operator delete(ptr);
    v13 = v21;
    if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
}


// Address: 0x1897c70 | Name: _ZN3RBX18MarketplaceService21launchClientLuaDialogENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES7_S7_N5boost10shared_ptrINS_8InstanceEEENS8_8functionIFvbSB_EEE
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RBX::MarketplaceService::launchClientLuaDialog(
        RBX::MarketplaceService *instance,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)> > >,boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance> >,std::equal_to<boost::shared_ptr<RBX::Instance> > > >::key_type *a5,
        boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>::self_type *a6)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  RBX::MarketplaceService *v8; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  __int64 (__fastcall **v10)(_QWORD, _QWORD); // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v13; // rbx
  const RBX::Reflection::ClassDescriptor *v14; // r13
  RBX::Reflection::ClassDescriptor *v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // r13
  boost::shared_ptr<RBX::Instance>::element_type *v18; // rbp
  unsigned __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  _QWORD *p_next; // rax
  __int64 **v24; // rdi
  __int64 *v25; // rax
  void *v26; // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)> > >,boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance> >,std::equal_to<boost::shared_ptr<RBX::Instance> > > >::value_type *v27; // rax
  RBX::Reflection::Tuple *v28; // rax
  std::vector<RBX::Reflection::Variant> *v29; // r12
  unsigned __int64 v30; // rbp
  const rbx::implementation::type_holder *holder; // rax
  std::vector<RBX::Reflection::Variant> *v32; // r12
  unsigned __int64 v33; // rbp
  const rbx::implementation::type_holder *v34; // rax
  std::vector<RBX::Reflection::Variant> *v35; // r12
  unsigned __int64 v36; // rbp
  const rbx::implementation::type_holder *v37; // rax
  bool IsPresent; // al
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *v39; // r8
  boost::shared_ptr<RBX::Reflection::Tuple>::element_type *v40; // rcx OVERLAPPED
  boost::shared_ptr<const RBX::Reflection::Tuple> v41; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> *v43; // rdx
  boost::detail::sp_counted_base *v44; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> ptr; // [rsp+0h] [rbp-108h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)> > >,boost::shared_ptr<RBX::Instance>,boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance> >,std::equal_to<boost::shared_ptr<RBX::Instance> > > >::key_type *k; // [rsp+10h] [rbp-F8h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v47; // [rsp+18h] [rbp-F0h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> args; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v49; // [rsp+38h] [rbp-D0h]
  __int64 v50; // [rsp+40h] [rbp-C8h]
  boost::function<void (bool,boost::shared_ptr<RBX::Instance>)>::self_type *f; // [rsp+48h] [rbp-C0h]
  __int64 v52; // [rsp+50h] [rbp-B8h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+58h] [rbp-B0h] BYREF
  RBX::Reflection::Variant function; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 v55; // [rsp+D0h] [rbp-38h]

  v55 = __readfsqword(0x28u);
  px = a5->px;
  if ( !a5->px )
    goto LABEL_13;
  v8 = instance;
  k = a5;
  f = a6;
  v52 = a2;
  v50 = a3;
  descriptor = px->descriptor;
  LODWORD(v10) = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    if ( !instance )
    {
LABEL_13:
      LODWORD(v10) = 0;
      return (unsigned int)v10;
    }
    parent = instance->parent;
    v49 = a4;
    if ( parent )
    {
      v13 = instance;
      do
      {
        v8 = (RBX::MarketplaceService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v13 = instance;
    }
    v14 = v8->descriptor;
    LODWORD(v10) = 0;
    v15 = Class_getDescriptorPtr(0);
    v16 = *((unsigned __int16 *)v14 + 363) - *((unsigned __int16 *)v15 + 363);
    v17 = v49;
    if ( v16 <= *((unsigned __int16 *)v15 + 364) )
    {
      v18 = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v8)->px;
      if ( !v18 || px->parent != v18 || RBX::Network::Client::clientIsPresent(v13, 1) )
        goto LABEL_13;
      if ( v13->callbackFunctionMap.table_.size_ )
      {
        v20 = (21
             * ((265
               * ((~(__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3))
                 + ((__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3)) << 21))
                ^ ((unsigned __int64)(~(__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3))
                                    + ((__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3)) << 21)) >> 24)))
              ^ ((265
                * ((~(__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3))
                  + ((__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3)) << 21))
                 ^ ((unsigned __int64)(~(__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3))
                                     + ((__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3)) << 21)) >> 24))) >> 14)))
            ^ ((21
              * ((265
                * ((~(__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3))
                  + ((__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3)) << 21))
                 ^ ((unsigned __int64)(~(__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3))
                                     + ((__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3)) << 21)) >> 24)))
               ^ ((265
                 * ((~(__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3))
                   + ((__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3)) << 21))
                  ^ ((unsigned __int64)(~(__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3))
                                      + ((__int64)((__int64)k->px + ((unsigned __int64)k->px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
        v21 = 2147483649u * v20;
        v22 = v13->callbackFunctionMap.table_.bucket_count_ - 1;
        p_next = &v13->callbackFunctionMap.table_.buckets_[v22 & v21].next_->next_;
        if ( p_next )
        {
          v24 = (__int64 **)*p_next;
          if ( *p_next )
          {
            do
            {
              v25 = v24[1];
              if ( v25 == (__int64 *)v21 )
              {
                if ( v24[2] == (__int64 *)k->px )
                  goto LABEL_13;
              }
              else if ( (v22 & (unsigned __int64)v25) != (v22 & v21) )
              {
                break;
              }
              v24 = (__int64 **)*v24;
            }
            while ( v24 );
          }
        }
      }
      if ( !rbx::signals::connection::connected(&v13->playerRemovingConnection.con) )
      {
        *(_OWORD *)&function._type = (unsigned __int64)RBX::MarketplaceService::executeClientDialogCallback;
        *(_QWORD *)function.value.data = v13;
        function.value.data[8] = 0;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::MarketplaceService,bool,boost::shared_ptr<RBX::Instance>>,boost::_bi::list3<boost::_bi::value<RBX::MarketplaceService*>,boost::_bi::value<bool>,boost::arg<1>>>>(
          (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)&v18[5].ancestryChangedSignal,
          (const boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::MarketplaceService,bool,boost::shared_ptr<RBX::Instance> >,boost::_bi::list3<boost::_bi::value<RBX::MarketplaceService *>,boost::_bi::value<bool>,boost::arg<1> > > *)&function);
        if ( rbx::signals::connection::operator!=(
               &v13->playerRemovingConnection.con,
               (const rbx::signals::connection *)&ptr) )
        {
          rbx::signals::connection::disconnect(&v13->playerRemovingConnection.con);
          rbx::signals::connection::operator=(
            &v13->playerRemovingConnection.con,
            (const rbx::signals::connection *)&ptr);
        }
        v26 = ptr.px;
        if ( ptr.px && !_InterlockedSub((volatile signed __int32 *)ptr.px + 1, 1u) )
          operator delete(v26);
      }
      v27 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<boost::shared_ptr<RBX::Instance> const,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>>>,boost::shared_ptr<RBX::Instance>,boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>,boost::hash<boost::shared_ptr<RBX::Instance>>,std::equal_to<boost::shared_ptr<RBX::Instance>>>>::operator[](
              &v13->callbackFunctionMap.table_,
              k);
      boost::function<void ()(bool,boost::shared_ptr<RBX::Instance>)>::operator=(&v27->second, f);
      RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)px);
      v28 = (RBX::Reflection::Tuple *)operator new(0x18u);
      *(_OWORD *)v28 = 0;
      *((_QWORD *)v28 + 2) = 0;
      boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(
        (boost::shared_ptr<RBX::Reflection::Tuple> *)&ptr,
        v28);
      v29 = (std::vector<RBX::Reflection::Variant> *)ptr.px;
      function._type = RBX::Reflection::Type::getSingleton<std::string>();
      function.value.holder = 0;
      std::string::basic_string(function.value.data, v52);
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      v10 = &xmmword_29F1EE8;
      function.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
      v30 = *((_QWORD *)v29 + 1);
      if ( v30 >= *((_QWORD *)v29 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v29, &function);
        if ( function.value.holder )
          function.value.holder->destruct(function.value.data);
      }
      else
      {
        *(_QWORD *)v30 = function._type;
        *(_QWORD *)(v30 + 8) = 0;
        if ( function.value.holder )
        {
          function.value.holder->moveConstruct(function.value.data, (char *)(v30 + 16));
          holder = function.value.holder;
        }
        else
        {
          holder = 0;
        }
        *(_QWORD *)(v30 + 8) = holder;
        if ( function.value.holder )
        {
          function.value.holder->destruct(function.value.data);
          function.value.holder = 0;
        }
        function._type = RBX::Reflection::Type::getSingleton<void>();
        if ( function.value.holder )
        {
          function.value.holder->destruct(function.value.data);
          function.value.holder = 0;
        }
        *((_QWORD *)v29 + 1) += 112LL;
      }
      v32 = (std::vector<RBX::Reflection::Variant> *)ptr.px;
      function._type = RBX::Reflection::Type::getSingleton<std::string>();
      function.value.holder = 0;
      std::string::basic_string(function.value.data, v50);
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      function.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
      v33 = *((_QWORD *)v32 + 1);
      if ( v33 >= *((_QWORD *)v32 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v32, &function);
        if ( function.value.holder )
          function.value.holder->destruct(function.value.data);
      }
      else
      {
        *(_QWORD *)v33 = function._type;
        *(_QWORD *)(v33 + 8) = 0;
        if ( function.value.holder )
        {
          function.value.holder->moveConstruct(function.value.data, (char *)(v33 + 16));
          v34 = function.value.holder;
        }
        else
        {
          v34 = 0;
        }
        *(_QWORD *)(v33 + 8) = v34;
        if ( function.value.holder )
        {
          function.value.holder->destruct(function.value.data);
          function.value.holder = 0;
        }
        function._type = RBX::Reflection::Type::getSingleton<void>();
        if ( function.value.holder )
        {
          function.value.holder->destruct(function.value.data);
          function.value.holder = 0;
        }
        *((_QWORD *)v32 + 1) += 112LL;
      }
      v35 = (std::vector<RBX::Reflection::Variant> *)ptr.px;
      function._type = RBX::Reflection::Type::getSingleton<std::string>();
      function.value.holder = 0;
      std::string::basic_string(function.value.data, v17);
      if ( !(_BYTE)byte_29F1F00 && __cxa_guard_acquire(&byte_29F1F00) )
      {
        *(__m128i *)&xmmword_29F1EE8 = _mm_unpacklo_epi64(
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::construct_func,
                                         (__m128i)(unsigned __int64)rbx::implementation::typed_holder<std::string>::moveConstruct_func);
        qword_29F1EF8 = (__int64)rbx::implementation::typed_holder<std::string>::destruct_func;
        __cxa_guard_release(&byte_29F1F00);
      }
      function.value.holder = (const rbx::implementation::type_holder *)&xmmword_29F1EE8;
      v36 = *((_QWORD *)v35 + 1);
      if ( v36 >= *((_QWORD *)v35 + 2) )
      {
        std::vector<RBX::Reflection::Variant>::__push_back_slow_path<RBX::Reflection::Variant>(v35, &function);
        if ( function.value.holder )
          function.value.holder->destruct(function.value.data);
      }
      else
      {
        *(_QWORD *)v36 = function._type;
        *(_QWORD *)(v36 + 8) = 0;
        if ( function.value.holder )
        {
          function.value.holder->moveConstruct(function.value.data, (char *)(v36 + 16));
          v37 = function.value.holder;
        }
        else
        {
          v37 = 0;
        }
        *(_QWORD *)(v36 + 8) = v37;
        if ( function.value.holder )
        {
          function.value.holder->destruct(function.value.data);
          function.value.holder = 0;
        }
        function._type = RBX::Reflection::Type::getSingleton<void>();
        if ( function.value.holder )
        {
          function.value.holder->destruct(function.value.data);
          function.value.holder = 0;
        }
        *((_QWORD *)v35 + 1) += 112LL;
      }
      IsPresent = RBX::Network::Server::serverIsPresent(v13, 1);
      v40 = ptr.px;
      if ( IsPresent )
      {
        args = ptr;
        if ( ptr.pn.pi_ )
          _InterlockedAdd(&ptr.pn.pi_->use_count_, 1u);
        function._type = (const RBX::Reflection::Type *)&RemoteAddressAsRbxAddress;
        LODWORD(function.value.holder) = 0;
        v41.px = &args;
        v41.pn.pi_ = (boost::detail::sp_counted_base *)&function;
        RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::MarketplaceService::*>::replicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void (boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::MarketplaceService::*> *)qword_2861CC8,
          v13,
          v41,
          v39);
        pi = args.pn.pi_;
        if ( !args.pn.pi_ )
          goto LABEL_78;
        if ( _InterlockedSub(&args.pn.pi_->use_count_, 1u) )
          goto LABEL_78;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( _InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_78;
      }
      else
      {
        v47 = ptr;
        if ( ptr.pn.pi_ )
          _InterlockedAdd(&ptr.pn.pi_->use_count_, 1u);
        v43 = &v47;
        RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::MarketplaceService::*>::fireEvent(
          (const RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::MarketplaceService::*> *)qword_2861CC8,
          v13,
          *(boost::shared_ptr<const RBX::Reflection::Tuple> *)(&v40 - 1));
        pi = v47.pn.pi_;
        if ( !v47.pn.pi_ )
          goto LABEL_78;
        if ( _InterlockedSub(&v47.pn.pi_->use_count_, 1u) )
          goto LABEL_78;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( _InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_78;
      }
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
LABEL_78:
      v44 = ptr.pn.pi_;
      if ( ptr.pn.pi_ )
      {
        if ( !_InterlockedSub(&ptr.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 2))(v44);
          if ( !_InterlockedSub(&v44->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v44->_vptr$sp_counted_base + 3))(v44);
        }
      }
      LOBYTE(v10) = 1;
    }
  }
  return (unsigned int)v10;
}


// Address: 0x18985c0 | Name: _ZN3RBX18MarketplaceService17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::MarketplaceService::onServiceProvider(
        RBX::MarketplaceService *this,
        RBX::ServiceProvider *oldSp,
        RBX::ServiceProvider *newSp)
{
  rbx::signals::scoped_connection *p_playerAddedReceiptConnection; // r12
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v7; // rbp
  rbx::signal<void ()> *p_connectionSignal; // r13
  rbx::remote_signal<void (std::string,long,long)> *p_clientPurchaseSuccess; // r12
  RBX::Instance *v10; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::OnDemandInstance *v13; // rax
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v15; // rdi
  rbx::signals::connection *v16; // rbp
  rbx::signals::slot_base *v17; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::MarketplaceService,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1> > > function; // [rsp+10h] [rbp-58h] BYREF
  rbx::signals::connection *p_con; // [rsp+30h] [rbp-38h]
  boost::_bi::bind_t<void,void (*)(RBX::Reflection::Variant,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list3<boost::arg<1>,boost::arg<2>,boost::arg<3> > > v21; // 0:rsi.8,8:dl.1

  p_playerAddedReceiptConnection = &this->playerAddedReceiptConnection;
  rbx::signals::connection::disconnect(&this->playerAddedReceiptConnection.con);
  rbx::signals::connection::disconnect(&this->playerPurchaseReceiptConnection.con);
  rbx::signals::connection::disconnect(&this->verifyPurchaseConnection.con);
  RBX::Instance::onServiceProvider(this, oldSp, newSp);
  if ( newSp )
  {
    p_con = &this->verifyPurchaseConnection.con;
    if ( RBX::Players::backendProcessing((const RBX::Instance *)newSp, 1) )
    {
      this->receiptProcessingEnabledByUser = 0;
      v21.f_ = RBX::alwaysApproveReceiptsCallback;
      boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=<boost::_bi::bind_t<void,void (*)(RBX::Reflection::Variant,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list3<boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
        &this->receiptCallback,
        v21);
      if ( this )
      {
        parent = this->parent;
        if ( parent )
        {
          do
          {
            v7 = (RBX::MarketplaceService *)parent;
            parent = parent->parent;
          }
          while ( parent );
        }
        else
        {
          v7 = this;
        }
        descriptor = v7->descriptor;
        v10 = 0;
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
          v10 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::Players>((const RBX::ServiceProvider *)v7);
      }
      else
      {
        v10 = 0;
      }
      RBX::Instance::onDemandRead(v10);
      v13 = RBX::Instance::onDemandWrite(v10);
      function.f_ = (boost::_mfi::mf1<void,RBX::MarketplaceService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::MarketplaceService::getReceiptsForJoiningPlayer;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::MarketplaceService,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::MarketplaceService*>,boost::arg<1>>>>(
        (rbx::signal<void (boost::shared_ptr<RBX::Instance>)> *)v13 + 1,
        &function);
      if ( rbx::signals::connection::operator!=(&p_playerAddedReceiptConnection->con, &other) )
      {
        rbx::signals::connection::disconnect(&p_playerAddedReceiptConnection->con);
        rbx::signals::connection::operator=(&p_playerAddedReceiptConnection->con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      function.f_ = (boost::_mfi::mf1<void,RBX::MarketplaceService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::MarketplaceService::getReceiptsAfterPurchase;
      function.l_.a1_.t_ = this;
      p_clientPurchaseSuccess = &this->clientPurchaseSuccess;
      p_connectionSignal = &this->clientPurchaseSuccess.connectionSignal;
      rbx::signal<void ()(void)>::operator()(&this->clientPurchaseSuccess.connectionSignal);
      rbx::signal<void ()(std::string,long,long)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,long,long>,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService*>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
        &this->clientPurchaseSuccess,
        (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,long,long>,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)&function);
      if ( rbx::signals::connection::operator!=(&this->playerPurchaseReceiptConnection.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->playerPurchaseReceiptConnection.con);
        rbx::signals::connection::operator=(&this->playerPurchaseReceiptConnection.con, &other);
      }
      v15 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v15);
    }
    else
    {
      p_connectionSignal = &this->clientPurchaseSuccess.connectionSignal;
      p_clientPurchaseSuccess = &this->clientPurchaseSuccess;
    }
    function.f_ = (boost::_mfi::mf1<void,RBX::MarketplaceService,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::MarketplaceService::verifyPurchaseTicket;
    function.l_.a1_.t_ = this;
    rbx::signal<void ()(void)>::operator()(p_connectionSignal);
    rbx::signal<void ()(std::string,long,long)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,long,long>,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService*>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
      p_clientPurchaseSuccess,
      (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::MarketplaceService,std::string,long,long>,boost::_bi::list4<boost::_bi::value<RBX::MarketplaceService *>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > *)&function);
    v16 = p_con;
    if ( rbx::signals::connection::operator!=(p_con, &other) )
    {
      rbx::signals::connection::disconnect(v16);
      rbx::signals::connection::operator=(v16, &other);
    }
    v17 = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v17);
    }
  }
}


// Address: 0x1898860 | Name: _ZN3RBX18MarketplaceService31setupBackendOnlyReceiptHandlingEv
void __fastcall RBX::MarketplaceService::setupBackendOnlyReceiptHandling(RBX::MarketplaceService *this)
{
  char v1; // dl
  boost::_bi::bind_t<void,void (*)(RBX::Reflection::Variant,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)>),boost::_bi::list3<boost::arg<1>,boost::arg<2>,boost::arg<3> > > v2; // 0:kr00_16.16

  this->receiptProcessingEnabledByUser = 0;
  v2.f_ = RBX::alwaysApproveReceiptsCallback;
  v2.l_.gap0 = v1;
  boost::function<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>)>::operator=<boost::_bi::bind_t<void,void (*)(RBX::Reflection::Variant,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>),boost::_bi::list3<boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    &this->receiptCallback,
    v2);
}


// Address: 0x1898880 | Name: _ZN3RBX18MarketplaceService27getReceiptsForJoiningPlayerEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::MarketplaceService::getReceiptsForJoiningPlayer(
        RBX::MarketplaceService *this,
        boost::shared_ptr<RBX::Instance> inst)
{
  unsigned int v3; // r14d
  __int64 v4; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v6)(void); // rdi
  volatile signed __int32 *px; // rbx
  int64_t UserID; // rsi

  v3 = RBX::Memory::setCurrentCategory(dword_2A5729C);
  if ( inst.px->_vptr$EventSource )
  {
    v4 = *((_QWORD *)inst.px->_vptr$EventSource + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v6 = inst.px->_vptr$EventSource;
      px = (volatile signed __int32 *)inst.px->weak_this_.px;
      if ( px )
        _InterlockedAdd(px + 2, 1u);
      if ( v6 )
      {
        UserID = RBX::Player::getUserID((const RBX::Player *)v6);
        RBX::MarketplaceService::fetchAndProcessTransactions(this, UserID);
      }
      if ( px )
      {
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
      }
    }
  }
  RBX::Memory::setCurrentCategory(v3);
}


// Address: 0x1898990 | Name: _ZN3RBX18MarketplaceService24getReceiptsAfterPurchaseENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEll
void __fastcall RBX::MarketplaceService::getReceiptsAfterPurchase(
        RBX::MarketplaceService *context,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v5; // r13
  int *v6; // r14
  int v7; // ebp
  int v8; // r15d
  _QWORD *v9; // rax
  void (__fastcall *v10)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v11; // rbx
  unsigned __int64 v12; // [rsp+8h] [rbp-80h] BYREF
  _QWORD v13[3]; // [rsp+10h] [rbp-78h] BYREF
  __int64 v14; // [rsp+28h] [rbp-60h]
  _BYTE v15[16]; // [rsp+30h] [rbp-58h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v17; // [rsp+48h] [rbp-40h] BYREF
  volatile signed __int32 *v18; // [rsp+50h] [rbp-38h]

  v14 = a4;
  RBX::MarketplaceService::getOrCreateApiClient(&v17, context);
  v5 = v17;
  std::string::basic_string(v15, a2);
  v6 = (int *)*((_QWORD *)RBX::DataModel::get(context) + 230);
  v7 = *v6;
  v8 = v6[1];
  v9 = operator new(0x20u);
  *(_OWORD *)v9 = (unsigned __int64)RBX::MarketplaceService::fetchAndProcessTransactions;
  v9[2] = context;
  v9[3] = a3;
  v13[0] = v9;
  v12 = (unsigned __int64)off_28FFDA8;
  (*((void (__fastcall **)(boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *, RBX::MarketplaceService *, _BYTE *, __int64, __int64, unsigned __int64, unsigned __int64 *))v5->_vptr$IMarketplaceApiClient
   + 4))(
    v5,
    context,
    v15,
    a3,
    v14,
    ((unsigned __int64)(unsigned int)(v8 - (_DWORD)v6) << 32) | (unsigned int)(v7 - (_DWORD)v6),
    &v12);
  if ( v12 )
  {
    if ( (v12 & 1) == 0 )
    {
      v10 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v12 & 0xFFFFFFFFFFFFFFFELL);
      if ( v10 )
        v10(v13, v13, 2);
    }
    v12 = 0;
  }
  if ( (v15[0] & 1) != 0 )
    operator delete(ptr);
  v11 = v18;
  if ( v18 && !_InterlockedSub(v18 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !_InterlockedSub(v11 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  }
}


// Address: 0x1898b80 | Name: _ZN3RBXL29alwaysApproveReceiptsCallbackENS_10Reflection7VariantEN5boost8functionIFvNS2_10shared_ptrIKNS0_5TupleEEEEEENS3_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::alwaysApproveReceiptsCallback(
        __int64 a1,
        const boost::function1<void,boost::shared_ptr<const RBX::Reflection::Tuple> >_0 *a2)
{
  std::vector<RBX::Reflection::Variant> *v2; // rbx
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::shared_ptr<RBX::Reflection::Tuple> v8; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> a0; // [rsp+18h] [rbp-30h] BYREF

  v2 = (std::vector<RBX::Reflection::Variant> *)operator new(0x18u);
  std::vector<RBX::Reflection::Variant>::vector(v2, 1u);
  boost::shared_ptr<RBX::Reflection::Tuple>::shared_ptr<RBX::Reflection::Tuple>(&v8, v2);
  v3 = *(_QWORD *)v8.px;
  *(_QWORD *)v3 = RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
  if ( !(_BYTE)byte_2A58620 && __cxa_guard_acquire(&byte_2A58620) )
  {
    xmmword_2A58608 = (__int128)_mm_unpacklo_epi64(
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::construct_func,
                                  (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::moveConstruct_func);
    qword_2A58618 = (__int64)rbx::implementation::typed_holder<RBX::MarketplaceService::ProductPurchaseDecision>::destruct_func;
    __cxa_guard_release(&byte_2A58620);
  }
  v5 = *(_QWORD *)(v3 + 8);
  if ( (__int128 *)v5 == &xmmword_2A58608 )
  {
    *(_DWORD *)(v3 + 16) = 1;
  }
  else
  {
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(v5 + 16))(v3 + 16);
      *(_QWORD *)(v3 + 8) = 0;
    }
    *(_DWORD *)(v3 + 16) = 1;
    *(_QWORD *)(v3 + 8) = &xmmword_2A58608;
  }
  a0 = (boost::shared_ptr<const RBX::Reflection::Tuple>)v8;
  if ( v8.pn.pi_ )
    _InterlockedAdd(&v8.pn.pi_->use_count_, 1u);
  boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
    a2,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v4, &a0));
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
  v7 = v8.pn.pi_;
  if ( v8.pn.pi_ && !_InterlockedSub(&v8.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
    if ( !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
  }
}


// Address: 0x1898d90 | Name: _ZN3RBX18MarketplaceService27fetchAndProcessTransactionsEl
void __fastcall RBX::MarketplaceService::fetchAndProcessTransactions(RBX::MarketplaceService *this, int64_t userId)
{
  RBX::Instance *parent; // rax
  RBX::MarketplaceService *v3; // rbx
  RBX::LuaWebService *v4; // r15
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int *v7; // rbp
  int v8; // r15d
  int v9; // ebx
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v10; // r12
  boost::weak_ptr<RBX::MarketplaceService> v11; // rdx
  boost::arg<1> v12; // r8
  boost::weak_ptr<RBX::MarketplaceService> v13; // rdx
  boost::arg<1> v14; // r8
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v17; // rdi
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v19; // rdi
  boost::detail::sp_counted_base *v20; // rdi
  volatile signed __int32 *v21; // rbx
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::arg<1> > > v22; // [rsp+0h] [rbp-D8h] BYREF
  boost::function<void (std::string)>_0 v23; // [rsp+18h] [rbp-C0h] BYREF
  boost::weak_ptr<RBX::MarketplaceService> a1; // [rsp+38h] [rbp-A0h] BYREF
  boost::function<void (std::string)>_0 v25; // [rsp+48h] [rbp-90h] BYREF
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v26; // [rsp+68h] [rbp-70h] BYREF
  volatile signed __int32 *v27; // [rsp+70h] [rbp-68h]
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::arg<1> > > v28; // [rsp+78h] [rbp-60h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::arg<1> > > v29; // [rsp+90h] [rbp-48h] BYREF

  if ( RBX::Players::backendProcessing(this, 1) )
  {
    if ( this )
    {
      parent = this->parent;
      if ( parent )
      {
        do
        {
          v3 = (RBX::MarketplaceService *)parent;
          parent = parent->parent;
        }
        while ( parent );
      }
      else
      {
        v3 = this;
      }
      descriptor = v3->descriptor;
      v4 = 0;
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        v4 = RBX::ServiceProvider::create<RBX::LuaWebService>((const RBX::ServiceProvider *)v3);
    }
    else
    {
      v4 = 0;
    }
    if ( RBX::LuaWebService::isApiAccessEnabled(v4, RBX::HttpRequestType::Http_RequestMarketplaceService) )
    {
      v7 = (int *)*((_QWORD *)RBX::DataModel::get(this) + 230);
      v8 = *v7;
      v9 = v7[1];
      RBX::MarketplaceService::getOrCreateApiClient(&v26, this);
      v10 = v26;
      RBX::weak_from<RBX::MarketplaceService>(this);
      v11.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)&a1;
      boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,std::string,boost::weak_ptr<RBX::MarketplaceService>,boost::arg<1>>(
        &v29,
        (void (*)(boost::weak_ptr<RBX::MarketplaceService>, std::string))&RBX::MarketplaceService::handleReceiptQueryResponseSuccess,
        v11,
        v12);
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::arg<1>>>>(
        &v25,
        v22,
        (boost::enable_if_c<true,int>::type)&v29);
      RBX::weak_from<RBX::MarketplaceService>(this);
      v13.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)&v22.l_;
      boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,std::string,boost::weak_ptr<RBX::MarketplaceService>,boost::arg<1>>(
        &v28,
        (void (*)(boost::weak_ptr<RBX::MarketplaceService>, std::string))RBX::MarketplaceService::handleReceiptQueryResponseFailure,
        v13,
        v14);
      boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::arg<1>>>>(
        &v23,
        v22,
        (boost::enable_if_c<true,int>::type)&v28);
      (*((void (__fastcall **)(boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *, int64_t, unsigned __int64, boost::function<void (std::string)>_0 *, boost::function<void (std::string)>_0 *))v10->_vptr$IMarketplaceApiClient
       + 5))(
        v10,
        userId,
        ((unsigned __int64)(unsigned int)(v9 - (_DWORD)v7) << 32) | (unsigned int)(v8 - (_DWORD)v7),
        &v25,
        &v23);
      if ( v23.vtable )
      {
        if ( ((__int64)v23.vtable & 1) == 0 )
        {
          v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v23.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v15 )
            v15(&v23.functor, &v23.functor, 2);
        }
        v23.vtable = 0;
      }
      pi = v28.l_.a1_.t_.pn.pi_;
      if ( v28.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v28.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      v17 = v22.l_.a1_.t_.pn.pi_;
      if ( v22.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v22.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      if ( v25.vtable )
      {
        if ( ((__int64)v25.vtable & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(&v25.functor, &v25.functor, 2);
        }
        v25.vtable = 0;
      }
      v19 = v29.l_.a1_.t_.pn.pi_;
      if ( v29.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v29.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      v20 = a1.pn.pi_;
      if ( a1.pn.pi_ && !_InterlockedSub(&a1.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      v21 = v27;
      if ( v27 && !_InterlockedSub(v27 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
        if ( !_InterlockedSub(v21 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
      }
    }
  }
}


// Address: 0x1899180 | Name: _ZN3RBX18MarketplaceService33handleReceiptQueryResponseSuccessEN5boost8weak_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
// local variable allocation has failed, the output may be wrong!
unsigned __int64 __fastcall RBX::MarketplaceService::handleReceiptQueryResponseSuccess(
        __int64 rdi0,
        unsigned __int8 *a2)
{
  __int64 v2; // r13
  unsigned __int64 v3; // rax
  volatile signed __int32 *v4; // r15
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  const RBX::Reflection::Type *type; // rbx
  const RBX::Reflection::Type *v9; // rbx
  char *data; // rcx
  _QWORD *v11; // r12
  volatile signed __int32 *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // r14
  __int64 v15; // rbx
  const RBX::Reflection::Type *v16; // rbp
  boost::detail::sp_counted_base *v17; // rax
  __int64 v18; // rbp
  unsigned __int64 v19; // rax
  const RBX::Reflection::Type *v20; // r14
  __int64 v21; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v22; // r14
  volatile signed __int32 *v23; // r12
  char *v24; // rax
  _QWORD *v25; // rbx
  _QWORD *v26; // rbp
  __int128 v27; // xmm0
  __int64 v28; // rax
  void (__fastcall **v29)(__int64, __int64, double); // rax
  _QWORD *v30; // rbx
  _QWORD *v31; // rbp
  __int128 v32; // xmm0
  __int64 v33; // rax
  void (__fastcall **v34)(__int64, __int64, double); // rax
  _QWORD *v35; // rbx
  _QWORD *v36; // rbp
  __m128i v37; // xmm0
  __int64 v38; // rax
  void (__fastcall **v39)(__int64, __int64, double); // rax
  const RBX::Reflection::Type *v40; // rbp
  const RBX::Reflection::Type *v41; // rbx
  __int64 v42; // r8 OVERLAPPED
  boost::detail::sp_counted_base *pi; // rbx
  boost::weak_ptr<RBX::MarketplaceService> v45; // rdx
  boost::shared_ptr<RBX::TaskScheduler::Job> v46; // rdi
  void (__fastcall *v47)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double); // rax
  boost::detail::sp_counted_base *v48; // rbx
  boost::detail::sp_counted_base *v49; // rdi
  boost::detail::sp_counted_base *v50; // rbx
  boost::detail::sp_counted_base *v51; // rdi
  char *v52; // rbx
  const RBX::Reflection::Type *v53; // rbp
  __int64 v54; // rax
  __int64 **v55; // rbx
  volatile signed __int32 *v56; // rax
  __int64 *v57; // rbp
  __int64 v58; // rax
  __int64 v59; // r13
  unsigned __int64 v60; // r12
  __int64 v61; // rbx
  const RBX::Reflection::Type *v62; // rbp
  __int64 v63; // rax
  __int64 v64; // rbx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v65; // rbp
  volatile signed __int32 *v66; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v67; // rax
  bool v68; // r15
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v69; // rax
  bool v70; // bl
  bool v71; // bl
  __int128 v72; // xmm0
  _QWORD *v73; // r14
  __int64 v74; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v75; // rax
  unsigned __int64 v76; // rax
  __m128i v77; // xmm0
  bool v78; // bl
  bool v79; // bl
  int v80; // r14d
  _QWORD *v81; // rbx
  __int64 v82; // rax
  char *v83; // rsi
  bool v84; // bl
  bool v85; // r15
  volatile signed __int32 *v86; // rbx
  _QWORD *v87; // r15
  __int64 v88; // rax
  const RBX::Reflection::Type *v89; // rbx
  volatile signed __int32 *v90; // rbx
  volatile signed __int32 *v91; // rbx
  _BYTE f[56]; // [rsp+0h] [rbp-1F8h] BYREF
  bool v93; // [rsp+3Fh] [rbp-1B9h]
  volatile signed __int32 *v94; // [rsp+40h] [rbp-1B8h]
  volatile signed __int32 *v95; // [rsp+48h] [rbp-1B0h]
  volatile signed __int32 *v96; // [rsp+50h] [rbp-1A8h]
  volatile signed __int32 *v97; // [rsp+58h] [rbp-1A0h]
  volatile signed __int32 *v98; // [rsp+60h] [rbp-198h]
  int64_t value; // [rsp+68h] [rbp-190h] BYREF
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v100; // [rsp+70h] [rbp-188h] BYREF
  __int64 *v101; // [rsp+80h] [rbp-178h]
  boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > a1; // [rsp+88h] [rbp-170h] BYREF
  boost::weak_ptr<RBX::MarketplaceService> v103; // [rsp+98h] [rbp-160h] BYREF
  __int64 v104; // [rsp+A8h] [rbp-150h]
  _QWORD *v105; // [rsp+B0h] [rbp-148h]
  RBX::Instance *context; // [rsp+B8h] [rbp-140h]
  RBX::DataModel *v107; // [rsp+C0h] [rbp-138h]
  unsigned __int64 v108; // [rsp+C8h] [rbp-130h]
  boost::function<void (RBX::DataModel *)>_0 v109; // [rsp+D0h] [rbp-128h] BYREF
  __m128i v110; // [rsp+F0h] [rbp-108h] BYREF
  __m128i v111; // [rsp+100h] [rbp-F8h] BYREF
  __m128i v112; // [rsp+110h] [rbp-E8h] BYREF
  boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::_bi::value<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > > v113; // [rsp+128h] [rbp-D0h] BYREF
  RBX::Reflection::Variant result; // [rsp+150h] [rbp-A8h] BYREF
  unsigned __int64 v115; // [rsp+1C0h] [rbp-38h]

  v2 = rdi0;
  v115 = __readfsqword(0x28u);
  v3 = *a2;
  if ( (v3 & 1) != 0 )
  {
    if ( !*((_QWORD *)a2 + 1) )
      return __readfsqword(0x28u);
  }
  else if ( !(v3 >> 1) )
  {
    return __readfsqword(0x28u);
  }
  v4 = *(volatile signed __int32 **)(rdi0 + 8);
  if ( !v4 )
    return __readfsqword(0x28u);
  v5 = *((_DWORD *)v4 + 2);
  do
  {
    if ( !v5 )
      return __readfsqword(0x28u);
    v6 = v5;
    v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
  }
  while ( v6 != v5 );
  context = *(RBX::Instance **)rdi0;
  if ( context )
  {
    result._type = RBX::Reflection::Type::getSingleton<void>();
    result.value.holder = 0;
    RBX::WebParser::parseJSONObject((const std::string *)a2, &result, RBX::WebParser::JSONParseCompatibility::Standard);
    type = result._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != type )
    {
LABEL_11:
      if ( result.value.holder )
        result.value.holder->destruct(result.value.data);
      goto LABEL_13;
    }
    v9 = result._type;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v9 )
      RBX::throw_runtime_error("Variant cast failed");
    data = result.value.data;
    if ( !result.value.holder )
      data = 0;
    v11 = *(_QWORD **)data;
    v12 = (volatile signed __int32 *)*((_QWORD *)data + 1);
    if ( v12 )
      _InterlockedAdd(v12 + 2, 1u);
    v95 = v12;
    v13 = *v11;
    if ( v11[1] == *v11 )
    {
LABEL_184:
      v91 = v95;
      if ( v95 )
      {
        if ( !_InterlockedSub(v95 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 16LL))(v91);
          if ( !_InterlockedSub(v91 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v91 + 24LL))(v91);
        }
      }
      goto LABEL_11;
    }
    v14 = 0;
    v112 = (__m128i)0x10uLL;
    v110 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<long>::moveConstruct_func);
    v111 = _mm_unpacklo_epi64(
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::construct_func,
             (__m128i)(unsigned __int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::moveConstruct_func);
    v96 = v4;
    v104 = rdi0;
    v105 = v11;
    while ( 1 )
    {
      v15 = 112 * v14;
      v16 = *(const RBX::Reflection::Type **)(v13 + 112 * v14);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v16 )
        break;
LABEL_25:
      ++v14;
      v13 = *v11;
      if ( v14 >= 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v11[1] - *v11) >> 4) )
        goto LABEL_184;
    }
    v107 = RBX::DataModel::get(context);
    v103.px = *(boost::weak_ptr<RBX::MarketplaceService>::element_type **)v2;
    v17 = *(boost::detail::sp_counted_base **)(v2 + 8);
    v103.pn.pi_ = v17;
    if ( v17 )
      _InterlockedAdd(&v17->weak_count_, 1u);
    v18 = *v11;
    v19 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v11[1] - *v11) >> 4);
    v108 = v14;
    if ( v19 <= v14 )
    {
      std::__vector_base_common<true>::__throw_out_of_range(v11);
LABEL_191:
      RBX::throw_runtime_error("Variant cast failed");
    }
    v20 = *(const RBX::Reflection::Type **)(v18 + 112 * v14);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v20 )
      goto LABEL_191;
    v21 = v18 + v15 + 16;
    if ( !*(_QWORD *)(v18 + v15 + 8) )
      v21 = 0;
    v22 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v21;
    v23 = *(volatile signed __int32 **)(v21 + 8);
    if ( v23 )
      _InterlockedAdd(v23 + 2, 1u);
    v24 = (char *)operator new(0x30u);
    *v24 = 0;
    *(__m128i *)(v24 + 8) = _mm_load_si128(&v112);
    *((_DWORD *)v24 + 6) = 1065353216;
    *((_OWORD *)v24 + 2) = 0;
    boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>>>(
      &v100,
      (boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > *)v24);
    f[9] = 0;
    *(_WORD *)&f[10] = 0;
    *(_DWORD *)&f[12] = 0;
    *(_QWORD *)&f[16] = 0;
    f[0] = 16;
    strcpy(&f[1], "playerI");
    v25 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            v22,
            f);
    f[41] = 0;
    *(_WORD *)&f[42] = 0;
    *(_DWORD *)&f[44] = 0;
    *(_QWORD *)&f[48] = 0;
    f[32] = 16;
    strcpy(&f[33], "PlayerI");
    v26 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v100.px->table_,
            &f[32]);
    v26[3] = v25[3];
    v27 = 0;
    if ( v25 != v26 )
    {
      v28 = v26[4];
      if ( v28 )
      {
        (*(void (__fastcall **)(_QWORD *, double))(v28 + 16))(v26 + 5, 0.0);
        v26[4] = 0;
        v27 = 0;
      }
      v29 = (void (__fastcall **)(__int64, __int64, double))v25[4];
      if ( v29 )
      {
        (*v29)((__int64)(v25 + 5), (__int64)(v26 + 5), *(double *)&v27);
        v26[4] = v25[4];
        v27 = 0;
      }
    }
    if ( (f[32] & 1) != 0 )
    {
      operator delete(*(void **)&f[48]);
      v27 = 0;
    }
    if ( (f[0] & 1) != 0 )
    {
      operator delete(*(void **)&f[16]);
      v27 = 0;
    }
    *(_QWORD *)&f[8] = *((_QWORD *)&v27 + 1);
    *(_QWORD *)&f[16] = 0;
    f[0] = 14;
    strcpy(&f[1], "placeId");
    v30 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            v22,
            f);
    f[32] = 42;
    *(__m128i *)&f[33] = _mm_loadu_si128((const __m128i *)&xmmword_43CE91);
    strcpy(&f[46], "urchased");
    f[55] = 0;
    v31 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v100.px->table_,
            &f[32]);
    v31[3] = v30[3];
    v32 = 0;
    if ( v30 != v31 )
    {
      v33 = v31[4];
      if ( v33 )
      {
        (*(void (__fastcall **)(_QWORD *, double))(v33 + 16))(v31 + 5, 0.0);
        v31[4] = 0;
        v32 = 0;
      }
      v34 = (void (__fastcall **)(__int64, __int64, double))v30[4];
      if ( v34 )
      {
        (*v34)((__int64)(v30 + 5), (__int64)(v31 + 5), *(double *)&v32);
        v31[4] = v30[4];
        v32 = 0;
      }
    }
    if ( (f[32] & 1) != 0 )
    {
      operator delete(*(void **)&f[48]);
      v32 = 0;
    }
    if ( (f[0] & 1) != 0 )
    {
      operator delete(*(void **)&f[16]);
      v32 = 0;
    }
    *(_QWORD *)&f[8] = *((_QWORD *)&v32 + 1);
    *(_QWORD *)&f[16] = 0;
    f[0] = 14;
    strcpy(&f[1], "receipt");
    v35 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            v22,
            f);
    memset(&f[32], 0, 24);
    f[32] = 20;
    strcpy(&f[33], "PurchaseId");
    v36 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
            &v100.px->table_,
            &f[32]);
    v36[3] = v35[3];
    v37 = 0;
    if ( v35 != v36 )
    {
      v38 = v36[4];
      if ( v38 )
      {
        (*(void (__fastcall **)(_QWORD *, double))(v38 + 16))(v36 + 5, 0.0);
        v36[4] = 0;
        v37 = 0;
      }
      v39 = (void (__fastcall **)(__int64, __int64, double))v35[4];
      if ( v39 )
      {
        (*v39)((__int64)(v35 + 5), (__int64)(v36 + 5), *(double *)v37.m128i_i64);
        v36[4] = v35[4];
        v37 = 0;
      }
    }
    if ( (f[32] & 1) != 0 )
    {
      operator delete(*(void **)&f[48]);
      v37 = 0;
    }
    if ( (f[0] & 1) != 0 )
    {
      operator delete(*(void **)&f[16]);
      v37 = 0;
    }
    *(_DWORD *)&f[12] = v37.m128i_i32[3];
    *(_QWORD *)&f[16] = 0;
    f[0] = 20;
    strcpy(&f[1], "actionArgs");
    v40 = (const RBX::Reflection::Type *)*((_QWORD *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                                                       v22,
                                                       f)
                                         + 3);
    v41 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>();
    if ( (f[0] & 1) != 0 )
      operator delete(*(void **)&f[16]);
    if ( v41 != v40 )
    {
LABEL_65:
      a1 = v100;
      if ( v100.pn.pi_ )
      {
        _InterlockedAdd(&v100.pn.pi_->use_count_, 1u);
        pi = v100.pn.pi_;
        if ( v100.pn.pi_ )
        {
          if ( !_InterlockedSub(&v100.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(
              pi,
              *(double *)v37.m128i_i64);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
      v14 = v108;
      if ( v23 )
      {
        if ( !_InterlockedSub(v23 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v23 + 16LL))(
            v23,
            *(double *)v37.m128i_i64);
          if ( !_InterlockedSub(v23 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        }
      }
      v45.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)&v103;
      v45.pn.pi_ = (boost::detail::sp_counted_base *)&a1;
      boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::weak_ptr<RBX::MarketplaceService>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>(
        &v113,
        RBX::MarketplaceService::processReceipt,
        v45,
        *(boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > *)&v42);
      boost::function<void ()(RBX::DataModel *)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::_bi::value<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>>>>(
        &v109,
        *(boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >),boost::_bi::list2<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService> >,boost::_bi::value<boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > > > > *)f,
        (boost::enable_if_c<true,int>::type)&v113);
      v11 = v105;
      v46.px = v107;
      v46.pn.pi_ = (boost::detail::sp_counted_base *)&v109;
      RBX::DataModel::submitTask(v46, 1u);
      if ( v109.vtable )
      {
        if ( ((__int64)v109.vtable & 1) == 0 )
        {
          v47 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64, double))((unsigned __int64)v109.vtable & 0xFFFFFFFFFFFFFFFELL);
          if ( v47 )
            v47(&v109.functor, &v109.functor, 2, *(double *)v37.m128i_i64);
        }
        v109.vtable = 0;
      }
      v48 = v113.l_.a2_.t_.pn.pi_;
      if ( v113.l_.a2_.t_.pn.pi_ )
      {
        if ( !_InterlockedSub(&v113.l_.a2_.t_.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v48->_vptr$sp_counted_base + 2))(
            v48,
            *(double *)v37.m128i_i64);
          if ( !_InterlockedSub(&v48->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 3))(v48);
        }
      }
      v49 = v113.l_.a1_.t_.pn.pi_;
      if ( v113.l_.a1_.t_.pn.pi_ && !_InterlockedSub(&v113.l_.a1_.t_.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v49->_vptr$sp_counted_base + 3))(
          v49,
          *(double *)v37.m128i_i64);
      v50 = a1.pn.pi_;
      if ( a1.pn.pi_ )
      {
        if ( !_InterlockedSub(&a1.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v50->_vptr$sp_counted_base + 2))(
            v50,
            *(double *)v37.m128i_i64);
          if ( !_InterlockedSub(&v50->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
        }
      }
      v51 = v103.pn.pi_;
      if ( v103.pn.pi_ && !_InterlockedSub(&v103.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v51->_vptr$sp_counted_base + 3))(
          v51,
          *(double *)v37.m128i_i64);
      goto LABEL_25;
    }
    v37.m128i_i64[0] = 0;
    memset(f, 0, 24);
    f[0] = 20;
    strcpy(&f[1], "actionArgs");
    v94 = v23;
    v52 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    v22,
                    f);
    v53 = (const RBX::Reflection::Type *)*((_QWORD *)v52 + 3);
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v53 )
      RBX::throw_runtime_error("Variant cast failed");
    v54 = *((_QWORD *)v52 + 4);
    v55 = (__int64 **)(v52 + 40);
    if ( !v54 )
      v55 = 0;
    v101 = *v55;
    v56 = (volatile signed __int32 *)v55[1];
    if ( v56 )
      _InterlockedAdd(v56 + 2, 1u);
    v97 = v56;
    if ( (f[0] & 1) != 0 )
      operator delete(*(void **)&f[16]);
    v57 = v101;
    v58 = *v101;
    if ( v101[1] == *v101 )
    {
LABEL_180:
      v90 = v97;
      v4 = v96;
      v23 = v94;
      v2 = v104;
      if ( v97 )
      {
        if ( !_InterlockedSub(v97 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 16LL))(v90);
          if ( !_InterlockedSub(v90 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v90 + 24LL))(v90);
        }
      }
      goto LABEL_65;
    }
    v59 = 16;
    v60 = 0;
    while ( 1 )
    {
      v89 = *(const RBX::Reflection::Type **)(v58 + v59 - 16);
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() == v89 )
        break;
LABEL_179:
      ++v60;
      v58 = *v57;
      v59 += 112;
      if ( v60 >= 0x6DB6DB6DB6DB6DB7LL * ((v57[1] - *v57) >> 4) )
        goto LABEL_180;
    }
    v61 = *v57;
    if ( 0x6DB6DB6DB6DB6DB7LL * ((v57[1] - *v57) >> 4) <= v60 )
    {
      std::__vector_base_common<true>::__throw_out_of_range(v57);
LABEL_189:
      RBX::throw_runtime_error("Variant cast failed", *(double *)v37.m128i_i64);
    }
    v62 = *(const RBX::Reflection::Type **)(v61 + v59 - 16);
    v37.m128i_i64[0] = 0;
    if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v62 )
      goto LABEL_189;
    v63 = *(_QWORD *)(v61 + v59 - 8);
    v64 = v59 + v61;
    if ( !v63 )
      v64 = 0;
    v65 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v64;
    v66 = *(volatile signed __int32 **)(v64 + 8);
    if ( v66 )
      _InterlockedAdd(v66 + 2, 1u);
    v98 = v66;
    memset(&f[32], 0, 24);
    strcpy(&f[32], "\nValue");
    v67 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            v65,
            &f[32]);
    RBX::Reflection::Variant::get<std::string>((__int64)f, (__int64)v67 + 24);
    v68 = RBX::StringConverter<long>::convertToValue((const std::string *)f, &value);
    if ( (f[0] & 1) != 0 )
      operator delete(*(void **)&f[16]);
    if ( (f[32] & 1) != 0 )
      operator delete(*(void **)&f[48]);
    memset(&f[32], 0, 24);
    f[32] = 6;
    strcpy(&f[33], "Key");
    v69 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
            v65,
            &f[32]);
    RBX::Reflection::Variant::get<std::string>((__int64)f, (__int64)v69 + 24);
    if ( (f[0] & 1) != 0 )
    {
      if ( *(_QWORD *)&f[8] != 9 )
        goto LABEL_114;
    }
    else if ( (unsigned __int64)f[0] >> 1 != 9 )
    {
LABEL_114:
      v70 = 0;
      if ( (f[0] & 1) == 0 )
        goto LABEL_116;
      goto LABEL_115;
    }
    v70 = (unsigned int)std::string::compare(f, 0, -1, "productId", 9) == 0;
    if ( (f[0] & 1) == 0 )
    {
LABEL_116:
      v71 = v68 && v70;
      if ( (f[32] & 1) != 0 )
        operator delete(*(void **)&f[48]);
      v72 = 0;
      if ( v71 )
      {
        *(_QWORD *)&f[8] = 0;
        *(_QWORD *)&f[16] = 0;
        f[0] = 18;
        strcpy(&f[1], "ProductId");
        v73 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                &v100.px->table_,
                f);
        v73[3] = RBX::Reflection::Type::getSingleton<long>();
        v72 = 0;
        if ( !(_BYTE)byte_29F1F80 )
        {
          v72 = 0;
          if ( __cxa_guard_acquire(&byte_29F1F80) )
          {
            *(__m128i *)&xmmword_29F1F68 = _mm_load_si128(&v110);
            qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
            __cxa_guard_release(&byte_29F1F80);
            v72 = 0;
          }
        }
        v74 = v73[4];
        if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v74 == &xmmword_29F1F68 )
        {
          v73[5] = value;
        }
        else
        {
          if ( v74 )
          {
            (*(void (__fastcall **)(_QWORD *, double))(v74 + 16))(v73 + 5, *(double *)&v72);
            v73[4] = 0;
            v72 = 0;
          }
          v73[5] = value;
          v73[4] = &xmmword_29F1F68;
        }
        if ( (f[0] & 1) != 0 )
        {
          operator delete(*(void **)&f[16]);
          v72 = 0;
        }
      }
      *(_OWORD *)&f[32] = v72;
      *(_QWORD *)&f[48] = 0;
      f[32] = 6;
      strcpy(&f[33], "Key");
      v75 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
              v65,
              &f[32]);
      RBX::Reflection::Variant::get<std::string>((__int64)f, (__int64)v75 + 24);
      if ( (f[0] & 1) != 0 )
        v76 = *(_QWORD *)&f[8];
      else
        v76 = (unsigned __int64)f[0] >> 1;
      v77 = 0;
      if ( v76 == 14 )
      {
        v78 = (unsigned int)std::string::compare(f, 0, -1, "currencyTypeId", 14) == 0;
        v77 = 0;
        if ( (f[0] & 1) == 0 )
        {
LABEL_138:
          v79 = v68 && v78;
          if ( (f[32] & 1) != 0 )
          {
            operator delete(*(void **)&f[48]);
            v77 = 0;
          }
          if ( v79 )
          {
            v93 = v68;
            v80 = value;
            *(_WORD *)&f[14] = v77.m128i_i16[7];
            *(_QWORD *)&f[16] = 0;
            f[0] = 24;
            strcpy(&f[1], "CurrencyType");
            v81 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                    &v100.px->table_,
                    f);
            v81[3] = RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
            if ( !(_BYTE)byte_2A58640 && __cxa_guard_acquire(&byte_2A58640) )
            {
              v77 = _mm_load_si128(&v111);
              xmmword_2A58628 = (__int128)v77;
              qword_2A58638 = (__int64)rbx::implementation::typed_holder<RBX::MarketplaceService::CurrencyType>::destruct_func;
              __cxa_guard_release(&byte_2A58640);
            }
            v82 = v81[4];
            if ( (__int128 *)v82 == &xmmword_2A58628 )
            {
              *((_DWORD *)v81 + 10) = v80;
            }
            else
            {
              if ( v82 )
              {
                (*(void (__fastcall **)(_QWORD *, double))(v82 + 16))(v81 + 5, *(double *)v77.m128i_i64);
                v81[4] = 0;
              }
              *((_DWORD *)v81 + 10) = v80;
              v81[4] = &xmmword_2A58628;
            }
            v68 = v93;
            if ( (f[0] & 1) != 0 )
              operator delete(*(void **)&f[16]);
            v77 = 0;
          }
          *(__m128i *)&f[32] = v77;
          *(_QWORD *)&f[48] = 0;
          f[32] = 6;
          strcpy(&f[33], "Key");
          v83 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                          v65,
                          &f[32])
              + 24;
          RBX::Reflection::Variant::get<std::string>((__int64)f, (__int64)v83);
          if ( (f[0] & 1) != 0 )
          {
            if ( *(_QWORD *)&f[8] != 9 )
              goto LABEL_152;
          }
          else if ( (unsigned __int64)f[0] >> 1 != 9 )
          {
LABEL_152:
            v84 = 0;
            if ( (f[0] & 1) == 0 )
            {
LABEL_154:
              v85 = v84 && v68;
              if ( (f[32] & 1) != 0 )
                operator delete(*(void **)&f[48]);
              v37.m128i_i64[0] = 0;
              v57 = v101;
              v86 = v98;
              if ( v85 )
              {
                f[15] = 0;
                *(_QWORD *)&f[16] = 0;
                f[0] = 26;
                strcpy(&f[1], "CurrencySpent");
                v87 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &v100.px->table_,
                        f);
                v87[3] = RBX::Reflection::Type::getSingleton<long>();
                if ( !(_BYTE)byte_29F1F80 && __cxa_guard_acquire(&byte_29F1F80) )
                {
                  v37 = _mm_load_si128(&v110);
                  *(__m128i *)&xmmword_29F1F68 = v37;
                  qword_29F1F78 = (__int64)rbx::implementation::typed_holder<long>::destruct_func;
                  __cxa_guard_release(&byte_29F1F80);
                }
                v88 = v87[4];
                if ( (__int64 (__fastcall **)(_QWORD, _QWORD))v88 == &xmmword_29F1F68 )
                {
                  v87[5] = value;
                }
                else
                {
                  if ( v88 )
                  {
                    (*(void (__fastcall **)(_QWORD *, double))(v88 + 16))(v87 + 5, *(double *)v37.m128i_i64);
                    v87[4] = 0;
                  }
                  v87[5] = value;
                  v87[4] = &xmmword_29F1F68;
                }
                v86 = v98;
                if ( (f[0] & 1) != 0 )
                  operator delete(*(void **)&f[16]);
              }
              if ( v86 )
              {
                if ( !_InterlockedSub(v86 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v86 + 16LL))(
                    v86,
                    *(double *)v37.m128i_i64);
                  if ( !_InterlockedSub(v86 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v86 + 24LL))(v86);
                }
              }
              goto LABEL_179;
            }
LABEL_153:
            operator delete(*(void **)&f[16]);
            goto LABEL_154;
          }
          v84 = (unsigned int)std::string::compare(f, 0, -1, "unitPrice", 9) == 0;
          if ( (f[0] & 1) == 0 )
            goto LABEL_154;
          goto LABEL_153;
        }
      }
      else
      {
        v78 = 0;
        if ( (f[0] & 1) == 0 )
          goto LABEL_138;
      }
      operator delete(*(void **)&f[16]);
      v77 = 0;
      goto LABEL_138;
    }
LABEL_115:
    operator delete(*(void **)&f[16]);
    goto LABEL_116;
  }
LABEL_13:
  if ( !_InterlockedSub(v4 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
  return __readfsqword(0x28u);
}


// Address: 0x189a650 | Name: _ZN3RBX18MarketplaceService33handleReceiptQueryResponseFailureEN5boost8weak_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::MarketplaceService::handleReceiptQueryResponseFailure(__int64 a1, __int64 a2)
{
  const char *v2; // rcx

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v2 = *(const char **)(a2 + 16);
  else
    v2 = (const char *)(a2 + 1);
  RBX::StandardOut::printf(MESSAGE_ERROR, "Error fetching MarketplaceService receipts: %s", v2);
}


// Address: 0x189a680 | Name: _ZN3RBX18MarketplaceService14processReceiptEN5boost8weak_ptrIS0_EENS1_10shared_ptrIKNS1_9unordered13unordered_mapINSt3__112basic_stringIcNS7_11char_traitsIcEENS7_9allocatorIcEEEENS_10Reflection7VariantENS1_4hashISD_EENS7_8equal_toISD_EENSB_INS7_4pairIKSD_SF_EEEEEEEE
void __fastcall RBX::MarketplaceService::processReceipt(
        boost::weak_ptr<RBX::MarketplaceService> weakMk,
        boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > receiptInfo)
{
  volatile signed __int32 *px; // rbx
  boost::weak_ptr<RBX::MarketplaceService>::element_type *v3; // r13
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  RBX::MarketplaceService *v6; // r14
  int (**v7)(void); // rdi
  char *v8; // rax
  int (**v9)(void); // rdi
  char *v10; // rax
  unsigned int v11; // r12d
  int (**v12)(void); // rdi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::value_type *v13; // rax
  boost::detail::sp_counted_base *v14; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v15; // rax
  void (__fastcall *v16)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v17; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v18; // rdi
  void (__fastcall *v19)(_BYTE *, _BYTE *, __int64); // rax
  volatile signed __int32 *v20; // rbp
  volatile signed __int32 *v21; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  const char *v23; // rdx
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>_0 a1; // [rsp+0h] [rbp-198h] BYREF
  boost::function<void (std::string)>_0 a2; // [rsp+20h] [rbp-178h] BYREF
  char k; // [rsp+40h] [rbp-158h] BYREF
  char k_1[11]; // [rsp+41h] [rbp-157h] BYREF
  int k_12; // [rsp+4Ch] [rbp-14Ch]
  void *v29; // [rsp+50h] [rbp-148h]
  int (**v30)(void); // [rsp+60h] [rbp-138h] BYREF
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v31; // [rsp+68h] [rbp-130h]
  RBX::MarketplaceService *v32; // [rsp+70h] [rbp-128h] BYREF
  volatile signed __int32 *v33; // [rsp+78h] [rbp-120h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > v34; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v35[16]; // [rsp+90h] [rbp-108h] BYREF
  void *v36; // [rsp+A0h] [rbp-F8h]
  __int64 v37; // [rsp+A8h] [rbp-F0h] BYREF
  _BYTE v38[24]; // [rsp+B0h] [rbp-E8h] BYREF
  _BYTE v39[16]; // [rsp+C8h] [rbp-D0h] BYREF
  void *v40; // [rsp+D8h] [rbp-C0h]
  __int64 a0; // [rsp+E0h] [rbp-B8h] BYREF
  _BYTE v42[24]; // [rsp+E8h] [rbp-B0h] BYREF
  _BYTE v43[16]; // [rsp+100h] [rbp-98h] BYREF
  __int64 v44; // [rsp+110h] [rbp-88h]
  char v45; // [rsp+118h] [rbp-80h]
  void *ptr; // [rsp+128h] [rbp-70h]
  _BYTE v47[16]; // [rsp+130h] [rbp-68h] BYREF
  volatile signed __int32 *v48; // [rsp+140h] [rbp-58h]
  char v49; // [rsp+148h] [rbp-50h]
  void *v50; // [rsp+158h] [rbp-40h]

  px = (volatile signed __int32 *)weakMk.px->weak_this_.px;
  if ( px )
  {
    v3 = weakMk.px;
    v4 = *((_DWORD *)px + 2);
    while ( v4 )
    {
      v5 = v4;
      v4 = _InterlockedCompareExchange(px + 2, v4 + 1, v4);
      if ( v5 == v4 )
      {
        v6 = (RBX::MarketplaceService *)weakMk.px->_vptr$EventSource;
        if ( weakMk.px->_vptr$EventSource )
        {
          memset(&a2, 0, 24);
          if ( v6->receiptCallback.vtable )
          {
            v7 = weakMk.pn.pi_->_vptr$sp_counted_base;
            *((_WORD *)&a1.functor.data + 3) = 0;
            *((_QWORD *)&a1.functor.data + 1) = 0;
            LOBYTE(a1.vtable) = 24;
            strcpy((char *)&a1.vtable + 1, "CurrencyType");
            v8 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                           (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v7,
                           &a1);
            *((_DWORD *)&a2.functor.data + 5) = RBX::Reflection::Variant::get<RBX::MarketplaceService::CurrencyType>((const RBX::Reflection::Variant *)(v8 + 24));
            if ( ((__int64)a1.vtable & 1) != 0 )
              operator delete(*((void **)&a1.functor.data + 1));
            v9 = weakMk.pn.pi_->_vptr$sp_counted_base;
            *((_QWORD *)&a1.functor.data + 1) = 0;
            LOBYTE(a1.vtable) = 26;
            strcpy((char *)&a1.vtable + 1, "CurrencySpent");
            *(&a1.functor.data + 7) = 0;
            v10 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                            (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v9,
                            &a1);
            v11 = RBX::Reflection::Variant::get<int>((const RBX::Reflection::Variant *)(v10 + 24));
            if ( ((__int64)a1.vtable & 1) != 0 )
              operator delete(*((void **)&a1.functor.data + 1));
            v12 = weakMk.pn.pi_->_vptr$sp_counted_base;
            k_12 = 0;
            v29 = 0;
            k = 20;
            strcpy(k_1, "PurchaseId");
            v13 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::at(
                    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *)v12,
                    &k);
            RBX::Reflection::Variant::get<std::string>((__int64)&a1, (__int64)v13 + 24);
            if ( ((__int64)a2.vtable & 1) != 0 )
            {
              **((_BYTE **)&a2.functor.data + 1) = 0;
              a2.functor.obj_ptr = 0;
            }
            else
            {
              LOWORD(a2.vtable) = 0;
            }
            std::string::reserve(&a2, 0);
            *((_QWORD *)&a2.functor.data + 1) = *((_QWORD *)&a1.functor.data + 1);
            *(_OWORD *)&a2.vtable = *(_OWORD *)&a1.vtable;
            memset(&a1, 0, 24);
            if ( (k & 1) != 0 )
              operator delete(v29);
            *((_QWORD *)&a1.functor.data + 1) = 0;
            LOBYTE(a1.vtable) = 28;
            strcpy((char *)&a1.vtable + 1, "RRReceiptTotal");
            RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&a1, 1, 0);
            if ( ((__int64)a1.vtable & 1) != 0 )
              operator delete(*((void **)&a1.functor.data + 1));
            if ( RBX::MarketplaceService::checkAddReceiptToSet(v6, (const std::string *)&a2) )
            {
              v34.px = (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *)weakMk.pn.pi_->_vptr$sp_counted_base;
              v14 = *(boost::detail::sp_counted_base **)&weakMk.pn.pi_->use_count_;
              v34.pn.pi_ = v14;
              if ( v14 )
                _InterlockedAdd(&v14->use_count_, 1u);
              v32 = v6;
              v33 = px;
              _InterlockedAdd(px + 2, 1u);
              std::string::basic_string(v39, &a2);
              boost::bind<void,boost::shared_ptr<RBX::MarketplaceService>,std::string,int,int,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::shared_ptr<RBX::MarketplaceService>,std::string,int,int,boost::arg<1>>(
                v47,
                RBX::MarketplaceService::processReceiptSuccessContinuation,
                &v32,
                v39,
                *((unsigned int *)&a2.functor.data + 5),
                v11);
              boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::function<boost::_bi::bind_t<void,void (*)(boost::shared_ptr<RBX::MarketplaceService>,std::string,int,int,boost::shared_ptr<RBX::Reflection::Tuple const>),boost::_bi::list5<boost::_bi::value<boost::shared_ptr<RBX::MarketplaceService>>,boost::_bi::value<std::string>,boost::_bi::value<int>,boost::_bi::value<int>,boost::arg<1>>>>(
                &a0,
                v47,
                0);
              v30 = v3->_vptr$EventSource;
              v15 = v3->weak_this_.px;
              v31 = v15;
              if ( v15 )
                _InterlockedAdd((volatile signed __int32 *)&v15->weak_this_.px + 1, 1u);
              std::string::basic_string(v35, &a2);
              boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,std::string,std::string,boost::weak_ptr<RBX::MarketplaceService>,std::string,boost::arg<1>>(
                v43,
                RBX::MarketplaceService::processingReceiptErrorHandler,
                &v30,
                v35);
              boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string,std::string),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::_bi::value<std::string>,boost::arg<1>>>>(
                &v37,
                v43,
                0);
              weakMk.pn.pi_ = (boost::detail::sp_counted_base *)&v34;
              boost::function3<void,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::operator()(
                &v6->receiptCallback,
                (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)__PAIR128__(&a0, &v34),
                a1,
                a2);
              if ( v37 )
              {
                if ( (v37 & 1) == 0 )
                {
                  v16 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v37 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v16 )
                  {
                    weakMk.pn.pi_ = (boost::detail::sp_counted_base *)v38;
                    v16(v38, v38, 2);
                  }
                }
                v37 = 0;
              }
              if ( (v45 & 1) != 0 )
                operator delete(ptr);
              v17 = v44;
              if ( v44 && !_InterlockedSub((volatile signed __int32 *)(v44 + 12), 1u) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
              if ( (v35[0] & 1) != 0 )
                operator delete(v36);
              v18 = v31;
              if ( v31 && !_InterlockedSub((volatile signed __int32 *)&v31->weak_this_.px + 1, 1u) )
                (*((void (__fastcall **)(boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *))v18->_vptr$EventSource
                 + 3))(v18);
              if ( a0 )
              {
                if ( (a0 & 1) == 0 )
                {
                  v19 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(a0 & 0xFFFFFFFFFFFFFFFELL);
                  if ( v19 )
                  {
                    weakMk.pn.pi_ = (boost::detail::sp_counted_base *)v42;
                    v19(v42, v42, 2);
                  }
                }
                a0 = 0;
              }
              if ( (v49 & 1) != 0 )
                operator delete(v50);
              v20 = v48;
              if ( v48 )
              {
                if ( !_InterlockedSub(v48 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
                  if ( !_InterlockedSub(v20 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
                }
              }
              if ( (v39[0] & 1) != 0 )
                operator delete(v40);
              v21 = v33;
              if ( v33 )
              {
                if ( !_InterlockedSub(v33 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
                  if ( !_InterlockedSub(v21 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
                }
              }
              pi = v34.pn.pi_;
              if ( v34.pn.pi_ )
              {
                if ( !_InterlockedSub(&v34.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
              }
            }
            else
            {
              *((_QWORD *)&a1.functor.data + 1) = 0;
              LOBYTE(a1.vtable) = 26;
              strcpy((char *)&a1.vtable + 1, "RRReceiptFail");
              *(&a1.functor.data + 7) = 0;
              RBX::Analytics::EphemeralCounter::reportCounter((const std::string *)&a1, 1, 0);
              if ( ((__int64)a1.vtable & 1) != 0 )
                operator delete(*((void **)&a1.functor.data + 1));
              if ( ((__int64)a2.vtable & 1) != 0 )
                v23 = (const char *)*((_QWORD *)&a2.functor.data + 1);
              else
                v23 = (char *)&a2.vtable + 1;
              weakMk.pn.pi_ = (boost::detail::sp_counted_base *)"ReceiptId %s already being processed.";
              RBX::StandardOut::printf(MESSAGE_ERROR, "ReceiptId %s already being processed.", v23);
            }
          }
          if ( ((__int64)a2.vtable & 1) != 0 )
            operator delete(*((void **)&a2.functor.data + 1));
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >::element_type *))(*(_QWORD *)px + 16LL))(
            px,
            weakMk.pn.pi_,
            receiptInfo.px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x189afa0 | Name: _ZN3RBX18MarketplaceService20checkAddReceiptToSetERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::MarketplaceService::checkAddReceiptToSet(
        RBX::MarketplaceService *this,
        const std::string *receipt)
{
  unsigned __int64 v3; // rcx
  char *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  bool v10; // bl
  boost::unique_lock<boost::mutex> v12; // [rsp+0h] [rbp-38h] BYREF

  v12.m = &this->receiptMutex;
  v12.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v12);
  v3 = *(unsigned __int8 *)receipt;
  if ( (v3 & 1) != 0 )
  {
    v4 = (char *)*((_QWORD *)receipt + 2);
    v5 = *((_QWORD *)receipt + 1);
  }
  else
  {
    v4 = (char *)receipt + 1;
    v5 = v3 >> 1;
  }
  if ( !v5 )
  {
    v7 = 0;
    goto LABEL_13;
  }
  v6 = v5 & 1;
  if ( v5 == 1 )
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_13;
LABEL_12:
    v7 ^= (v7 << 6) + 2654435769u + (v7 >> 2) + *v4;
    goto LABEL_13;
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
    goto LABEL_12;
LABEL_13:
  if ( boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
         &this->processingReceipts.table_,
         2147483649u
       * ((21
         * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
          ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14)))
        ^ ((21
          * ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24)))
           ^ ((265 * ((~v7 + (v7 << 21)) ^ ((~v7 + (v7 << 21)) >> 24))) >> 14))) >> 28)),
         receipt,
         (const std::equal_to<std::string > *)&this->processingReceipts.table_.funcs_[(unsigned __int8)this->processingReceipts.table_.current_]).node_ )
  {
    v10 = 0;
    if ( !v12.is_locked )
      return v10;
    goto LABEL_17;
  }
  v10 = 1;
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::emplace_impl<std::string const&>(
    &this->processingReceipts.table_,
    receipt,
    receipt);
  if ( v12.is_locked )
LABEL_17:
    boost::mutex::unlock(v12.m);
  return v10;
}


// Address: 0x189b160 | Name: _ZN3RBX18MarketplaceService20removeReceiptFromSetERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::MarketplaceService::removeReceiptFromSet(
        RBX::MarketplaceService *this,
        const std::string *receipt)
{
  boost::unique_lock<boost::mutex> v2; // [rsp+8h] [rbp-20h] BYREF

  v2.m = &this->receiptMutex;
  v2.is_locked = 0;
  boost::unique_lock<boost::mutex>::lock(&v2);
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<std::string>,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::erase_key(
    &this->processingReceipts.table_,
    receipt);
  if ( v2.is_locked )
    boost::mutex::unlock(v2.m);
}


// Address: 0x189b1e0 | Name: _ZN3RBX18MarketplaceService35processingReceiptHttpSuccessHandlerEN5boost8weak_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_
void __fastcall RBX::MarketplaceService::processingReceiptHttpSuccessHandler(__int64 a1, const std::string *a2)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::MarketplaceService *v5; // rdi

  if ( !stru_2A57288.value )
  {
    v2 = *(volatile signed __int32 **)(a1 + 8);
    if ( v2 )
    {
      v3 = *((_DWORD *)v2 + 2);
      while ( v3 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
        if ( v4 == v3 )
        {
          v5 = *(RBX::MarketplaceService **)a1;
          if ( v5 )
            RBX::MarketplaceService::removeReceiptFromSet(v5, a2);
          if ( !_InterlockedSub(v2 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
            if ( !_InterlockedSub(v2 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
          }
          return;
        }
      }
    }
  }
}


// Address: 0x189b290 | Name: _ZN3RBX18MarketplaceService33processingReceiptHttpErrorHandlerEN5boost8weak_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_
void __fastcall RBX::MarketplaceService::processingReceiptHttpErrorHandler(__int64 a1, const std::string *a2)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::MarketplaceService *v5; // rdi

  v2 = *(volatile signed __int32 **)(a1 + 8);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *(RBX::MarketplaceService **)a1;
        if ( v5 )
          RBX::MarketplaceService::removeReceiptFromSet(v5, a2);
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x189b320 | Name: _ZN3RBX18MarketplaceService29processingReceiptErrorHandlerEN5boost8weak_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEESA_
void __fastcall RBX::MarketplaceService::processingReceiptErrorHandler(__int64 a1, const std::string *a2)
{
  volatile signed __int32 *v2; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  RBX::MarketplaceService *v5; // rdi

  v2 = *(volatile signed __int32 **)(a1 + 8);
  if ( v2 )
  {
    v3 = *((_DWORD *)v2 + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(v2 + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = *(RBX::MarketplaceService **)a1;
        if ( v5 )
          RBX::MarketplaceService::removeReceiptFromSet(v5, a2);
        if ( !_InterlockedSub(v2 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
          if ( !_InterlockedSub(v2 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
        }
        return;
      }
    }
  }
}


// Address: 0x189b3b0 | Name: _ZN3RBX18MarketplaceService33processReceiptSuccessContinuationEN5boost10shared_ptrIS0_EENSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEiiNS2_IKNS_10Reflection5TupleEEE
void __fastcall RBX::MarketplaceService::processReceiptSuccessContinuation(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        const RBX::Reflection::Variant ***a5)
{
  const RBX::Reflection::Variant *v6; // rdi
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v9; // r14
  void *v10; // rax
  size_t v11; // rax
  size_t v12; // r12
  char *v13; // r14
  size_t v14; // r15
  __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v18; // rdi
  __int64 v19; // rdi
  void (__fastcall *v20)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v21; // rdi
  __int64 v22; // rdi
  volatile signed __int32 *v23; // rbx
  void *v24; // rax
  bool receiptProcessingEnabledByUser; // [rsp+Fh] [rbp-169h]
  __int128 dest; // [rsp+10h] [rbp-168h] BYREF
  void *v27; // [rsp+20h] [rbp-158h]
  unsigned int v28; // [rsp+2Ch] [rbp-14Ch]
  RBX::MarketplaceService *v29; // [rsp+30h] [rbp-148h] BYREF
  __int64 v30; // [rsp+38h] [rbp-140h]
  RBX::MarketplaceService *v31; // [rsp+40h] [rbp-138h] BYREF
  __int64 v32; // [rsp+48h] [rbp-130h]
  void *src; // [rsp+50h] [rbp-128h]
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v34; // [rsp+58h] [rbp-120h]
  RBX::MarketplaceService *v35; // [rsp+60h] [rbp-118h]
  _BYTE v36[16]; // [rsp+68h] [rbp-110h] BYREF
  void *v37; // [rsp+78h] [rbp-100h]
  _BYTE v38[16]; // [rsp+80h] [rbp-F8h] BYREF
  void *v39; // [rsp+90h] [rbp-E8h]
  __int64 v40; // [rsp+98h] [rbp-E0h] BYREF
  _BYTE v41[24]; // [rsp+A0h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *v42; // [rsp+B8h] [rbp-C0h] BYREF
  volatile signed __int32 *v43; // [rsp+C0h] [rbp-B8h]
  __int64 v44; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v45[24]; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE v46[16]; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v47; // [rsp+F8h] [rbp-80h]
  char v48; // [rsp+100h] [rbp-78h]
  void *ptr; // [rsp+110h] [rbp-68h]
  _BYTE v50[16]; // [rsp+118h] [rbp-60h] BYREF
  __int64 v51; // [rsp+128h] [rbp-50h]
  char v52; // [rsp+130h] [rbp-48h]
  void *v53; // [rsp+140h] [rbp-38h]

  v6 = **a5;
  if ( (char *)(*a5)[1] - (char *)v6 != 112
    || RBX::Reflection::Variant::get<RBX::MarketplaceService::ProductPurchaseDecision>(v6) != RBX::MarketplaceService::ProductPurchaseDecision::DECISION_PURCHASE_GRANTED )
  {
    RBX::MarketplaceService::removeReceiptFromSet(*(RBX::MarketplaceService **)a1, (const std::string *)a2);
    return;
  }
  RBX::MarketplaceService::getOrCreateApiClient(&v42, *(RBX::MarketplaceService **)a1);
  v9 = v42;
  v35 = *(RBX::MarketplaceService **)a1;
  receiptProcessingEnabledByUser = v35->receiptProcessingEnabledByUser;
  if ( (*(_BYTE *)a2 & 1) != 0 )
    v10 = *(void **)(a2 + 16);
  else
    v10 = (void *)(a2 + 1);
  dest = 0;
  v27 = 0;
  src = v10;
  v11 = strlen((const char *)v10);
  if ( v11 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    sub_D9C950(v24);
  }
  v12 = v11;
  v34 = v9;
  if ( v11 >= 0x17 )
  {
    v28 = a4;
    v14 = (v11 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v13 = (char *)operator new(v14);
    v27 = v13;
    *(_QWORD *)&dest = v14 | 1;
    *((_QWORD *)&dest + 1) = v12;
    a4 = v28;
  }
  else
  {
    LOBYTE(dest) = 2 * v11;
    v13 = (char *)&dest + 1;
    if ( !v11 )
      goto LABEL_12;
  }
  memcpy(v13, src, v12);
LABEL_12:
  v13[v12] = 0;
  v31 = v35;
  v15 = *(_QWORD *)(a1 + 8);
  v32 = v15;
  if ( v15 )
    _InterlockedAdd((volatile signed __int32 *)(v15 + 12), 1u);
  std::string::basic_string(v38, a2);
  boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,std::string,std::string,boost::weak_ptr<RBX::MarketplaceService>,std::string,boost::arg<1>>(
    v50,
    RBX::MarketplaceService::processingReceiptHttpSuccessHandler,
    &v31,
    v38);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string,std::string),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::_bi::value<std::string>,boost::arg<1>>>>(
    &v40,
    v50,
    0);
  v29 = *(RBX::MarketplaceService **)a1;
  v16 = *(_QWORD *)(a1 + 8);
  v30 = v16;
  if ( v16 )
    _InterlockedAdd((volatile signed __int32 *)(v16 + 12), 1u);
  std::string::basic_string(v36, a2);
  boost::bind<void,boost::weak_ptr<RBX::MarketplaceService>,std::string,std::string,boost::weak_ptr<RBX::MarketplaceService>,std::string,boost::arg<1>>(
    v46,
    RBX::MarketplaceService::processingReceiptHttpErrorHandler,
    &v29,
    v36);
  boost::function<void ()(std::string)>::function<boost::_bi::bind_t<void,void (*)(boost::weak_ptr<RBX::MarketplaceService>,std::string,std::string),boost::_bi::list3<boost::_bi::value<boost::weak_ptr<RBX::MarketplaceService>>,boost::_bi::value<std::string>,boost::arg<1>>>>(
    &v44,
    v46,
    0);
  (*((void (__fastcall **)(boost::shared_ptr<RBX::IMarketplaceApiClient>::element_type *, bool, __int128 *, _QWORD, _QWORD, __int64 *, __int64 *))v34->_vptr$IMarketplaceApiClient
   + 6))(
    v34,
    receiptProcessingEnabledByUser,
    &dest,
    a3,
    a4,
    &v40,
    &v44);
  if ( v44 )
  {
    if ( (v44 & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v44 & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(v45, v45, 2);
    }
    v44 = 0;
  }
  if ( (v48 & 1) != 0 )
    operator delete(ptr);
  v18 = v47;
  if ( v47 && !_InterlockedSub((volatile signed __int32 *)(v47 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18);
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
  v19 = v30;
  if ( v30 && !_InterlockedSub((volatile signed __int32 *)(v30 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
  if ( v40 )
  {
    if ( (v40 & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v40 & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(v41, v41, 2);
    }
    v40 = 0;
  }
  if ( (v52 & 1) != 0 )
    operator delete(v53);
  v21 = v51;
  if ( v51 && !_InterlockedSub((volatile signed __int32 *)(v51 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 24LL))(v21);
  if ( (v38[0] & 1) != 0 )
    operator delete(v39);
  v22 = v32;
  if ( v32 && !_InterlockedSub((volatile signed __int32 *)(v32 + 12), 1u) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
  if ( (dest & 1) != 0 )
    operator delete(v27);
  v23 = v43;
  if ( v43 && !_InterlockedSub(v43 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
}


// Address: 0x189b9b0 | Name: _ZN3RBX18MarketplaceService38signalPromptThirdPartyPurchaseFinishedEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEESB_b
void __fastcall RBX::MarketplaceService::signalPromptThirdPartyPurchaseFinished(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5)
{
  volatile signed __int32 *v7; // rax
  volatile signed __int32 *v8; // rbx
  __int64 v9; // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v10; // [rsp+8h] [rbp-50h]
  _BYTE v11[16]; // [rsp+10h] [rbp-48h] BYREF
  void *ptr; // [rsp+20h] [rbp-38h]
  _BYTE v13[16]; // [rsp+28h] [rbp-30h] BYREF
  void *v14; // [rsp+38h] [rbp-20h]

  v9 = *a2;
  v7 = (volatile signed __int32 *)a2[1];
  v10 = v7;
  if ( v7 )
    _InterlockedAdd(v7 + 2, 1u);
  std::string::basic_string(v13, a3);
  std::string::basic_string(v11, a4);
  ((void (__fastcall *)(__int64 *, __int64, __int64 *, _BYTE *, _BYTE *, _QWORD))RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)> RBX::MarketplaceService::*>::fireAndReplicateEvent)(
    &qword_2861B08,
    a1,
    &v9,
    v13,
    v11,
    a5);
  if ( (v11[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v13[0] & 1) != 0 )
    operator delete(v14);
  v8 = v10;
  if ( v10 && !_InterlockedSub(v10 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
  }
}


// Address: 0x189baf0 | Name: _ZN3RBX18MarketplaceService34signalPromptNativePurchaseFinishedEN5boost10shared_ptrINS_8InstanceEEENSt3__112basic_stringIcNS5_11char_traitsIcEENS5_9allocatorIcEEEEb
void __fastcall RBX::MarketplaceService::signalPromptNativePurchaseFinished(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int8 a4)
{
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v8; // [rsp+8h] [rbp-30h]
  _BYTE v9[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  v7 = *a2;
  v5 = (volatile signed __int32 *)a2[1];
  v8 = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  std::string::basic_string(v9, a3);
  RBX::Reflection::RemoteEventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool)> RBX::MarketplaceService::*>::fireAndReplicateEvent(
    &qword_2861A98,
    a1,
    &v7,
    v9,
    a4);
  if ( (v9[0] & 1) != 0 )
    operator delete(ptr);
  v6 = v8;
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x189bbe0 | Name: _ZN3RBX18MarketplaceService23userOwnsGamePassHandlerEN5boost8weak_ptrIS0_EEPNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEPSt9exceptionNS1_8functionIFvbEEENSE_IFvSA_EEEll
void __fastcall RBX::MarketplaceService::userOwnsGamePassHandler(
        boost::weak_ptr<RBX::MarketplaceService> weakMS,
        std::string *response,
        std::exception *exception,
        size_t userId,
        int64_t gamePassId,
        boost::function<void (bool)> resumeFunction)
{
  volatile signed __int32 *px; // rbx
  double v7; // r14
  signed __int32 v9; // eax
  unsigned __int64 v10; // rcx
  signed __int32 v11; // ett
  int (**v12)(void); // r12
  _DWORD *v13; // rax
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  _DWORD *v18; // rbp
  unsigned __int64 v19; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v20; // rbp
  const RBX::Reflection::Type *v21; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v22; // rbp
  const RBX::Reflection::Type *v23; // r15
  char *v24; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v26; // rbp
  const RBX::Reflection::Type *v27; // r14
  const RBX::Reflection::Type *v28; // r15
  __int64 v29; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v30; // rbp
  const RBX::Reflection::Type *v31; // r15
  __int64 v32; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v33; // rbp
  _QWORD *v34; // r13
  volatile signed __int32 *v35; // rbp
  __int64 v36; // r15
  const RBX::Reflection::Type *v37; // rbp
  const RBX::Reflection::Type *v38; // rbp
  __int64 v39; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v40; // rdi
  volatile signed __int32 *v41; // r12
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v42; // rbp
  int v43; // r13d
  const RBX::Reflection::Type *v44; // r14
  bool v45; // zf
  int v46; // r15d
  const RBX::Reflection::Type *v47; // r14
  __int64 v48; // rax
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v49; // rbp
  _QWORD *v50; // r14
  volatile signed __int32 *v51; // rbp
  bool v52; // r13
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > > > >,long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > >,boost::hash<long>,std::equal_to<long> > >::value_type *v53; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> >,long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long> > >::value_type *v54; // rax
  _BYTE mutex[24]; // [rsp+0h] [rbp-168h] BYREF
  volatile signed __int32 *v56; // [rsp+18h] [rbp-150h]
  double v57; // [rsp+20h] [rbp-148h]
  __int64 v58; // [rsp+28h] [rbp-140h]
  __int128 v59; // [rsp+30h] [rbp-138h] BYREF
  void *v60; // [rsp+40h] [rbp-128h]
  boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > > valueTable; // [rsp+50h] [rbp-118h] BYREF
  boost::unique_lock<boost::recursive_mutex> v62; // [rsp+60h] [rbp-108h] BYREF
  __int128 v63; // [rsp+70h] [rbp-F8h] BYREF
  char *v64; // [rsp+80h] [rbp-E8h]
  __int128 v65; // [rsp+90h] [rbp-D8h] BYREF
  void *v66; // [rsp+A0h] [rbp-C8h]
  _QWORD *v67; // [rsp+B0h] [rbp-B8h]
  __int128 v68; // [rsp+B8h] [rbp-B0h] BYREF
  char *v69; // [rsp+C8h] [rbp-A0h]
  __int128 v70; // [rsp+D0h] [rbp-98h] BYREF
  char *v71; // [rsp+E0h] [rbp-88h]
  __int128 v72; // [rsp+E8h] [rbp-80h] BYREF
  char *v73; // [rsp+F8h] [rbp-70h]
  __int128 v74; // [rsp+100h] [rbp-68h] BYREF
  void *v75; // [rsp+110h] [rbp-58h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > > > >,long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > >,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+118h] [rbp-50h] BYREF
  __int128 v77; // [rsp+120h] [rbp-48h] BYREF
  void *v78; // [rsp+130h] [rbp-38h]

  k = gamePassId;
  px = (volatile signed __int32 *)weakMS.px->weak_this_.px;
  if ( !px )
    return;
  v7 = *(double *)&userId;
  v9 = *((_DWORD *)px + 2);
  do
  {
    if ( !v9 )
      return;
    v10 = (unsigned int)(v9 + 1);
    v11 = v9;
    v9 = _InterlockedCompareExchange(px + 2, v10, v9);
  }
  while ( v11 != v9 );
  v12 = weakMS.px->_vptr$EventSource;
  if ( weakMS.px->_vptr$EventSource )
  {
    v59 = 0;
    v60 = 0;
    if ( response )
    {
      v13 = __dynamic_cast(
              response,
              (const struct __class_type_info *)&`typeinfo for'std::exception,
              (const struct __class_type_info *)&`typeinfo for'RBX::http_status_error,
              0);
      if ( v13 )
      {
        v18 = v13;
        std::string::operator=((soap *)&v59, (_DWORD)v13 + 16, v14, v15, v16, v17);
        if ( v18[10] == 429 )
        {
          *(_QWORD *)mutex = v12 + 48;
          mutex[8] = 0;
          boost::unique_lock<boost::recursive_mutex>::lock((boost::unique_lock<boost::recursive_mutex> *)mutex);
          *((double *)v12 + 59) = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec + 60.0;
          if ( mutex[8] )
            pthread_mutex_unlock(*(pthread_mutex_t **)mutex);
        }
      }
    }
    else if ( weakMS.pn.pi_ )
    {
      std::string::operator=((soap *)&v59, (int)weakMS.pn.pi_, 0, (void *)v10, userId, (const void *)gamePassId);
    }
    if ( (v59 & 1) != 0 )
      v19 = *((_QWORD *)&v59 + 1);
    else
      v19 = (unsigned __int64)(unsigned __int8)v59 >> 1;
    if ( v19 )
    {
      valueTable = 0;
      if ( !RBX::WebParser::parseJSONTable(
              (const std::string *)&v59,
              &valueTable,
              RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        std::operator+<char>(&v74, "MarketPlace::UserOwnsGamePassAsync: Parsed invalid JSON: ", &v59, 0.0);
        weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&v74;
        boost::function1<void,std::string>::operator()(*(_QWORD **)&v7, &v74);
        if ( (v74 & 1) != 0 )
        {
          v24 = (char *)v75;
          goto LABEL_33;
        }
        goto LABEL_34;
      }
      *(_QWORD *)&mutex[8] = 0;
      *(_QWORD *)&mutex[16] = 0;
      mutex[0] = 14;
      strcpy(&mutex[1], "Message");
      v58 = 2147483649LL;
      v20.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                    &valueTable.px->table_,
                    0xFCD50452733643CFLL,
                    (const std::string *)mutex,
                    (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
      if ( (mutex[0] & 1) != 0 )
        operator delete(*(void **)&mutex[16]);
      if ( !v20.node_
        || (v21 = (const RBX::Reflection::Type *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 3),
            RBX::Reflection::Type::getSingleton<std::string>() != v21) )
      {
        *(_OWORD *)&mutex[8] = 0;
        mutex[0] = 12;
        strcpy(&mutex[1], "errors");
        weakMS.pn.pi_ = (boost::detail::sp_counted_base *)(0x40BFBCFA0635AAB4LL * v58);
        v22.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                      &valueTable.px->table_,
                      0x40BFBCFA0635AAB4LL * v58,
                      (const std::string *)mutex,
                      (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
        if ( (mutex[0] & 1) != 0 )
          operator delete(*(void **)&mutex[16]);
        v57 = v7;
        if ( !v22.node_ )
        {
          memset(mutex, 0, sizeof(mutex));
          mutex[0] = 8;
          strcpy(&mutex[1], "data");
          v26.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        &valueTable.px->table_,
                        0xB9F7B24F86C5AF96LL * v58,
                        (const std::string *)mutex,
                        (const std::equal_to<std::string > *)&valueTable.px->table_.funcs_[(unsigned __int8)valueTable.px->table_.current_]).node_;
          if ( (mutex[0] & 1) != 0 )
            operator delete(*(void **)&mutex[16]);
          if ( v26.node_
            && (v27 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3),
                RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() == v27) )
          {
            v47 = (const RBX::Reflection::Type *)*((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 3);
            if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v47 )
              RBX::throw_runtime_error("Variant cast failed");
            v48 = *((_QWORD *)&v26.node_->value_base_.data_.data_.align_ + 4);
            v49 = &v26.node_->value_base_.data_.data_.align_ + 5;
            if ( !v48 )
              v49 = 0;
            v50 = (_QWORD *)*v49;
            v51 = (volatile signed __int32 *)v49[1];
            if ( v51 )
              _InterlockedAdd(v51 + 2, 1u);
            v52 = *v50 != v50[1];
            v58 = *(__int64 *)&RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
            v57 = (double)dword_2861508;
            v62.m = (boost::recursive_mutex *)(v12 + 48);
            v62.is_locked = 0;
            boost::unique_lock<boost::recursive_mutex>::lock(&v62);
            v53 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::MarketplaceService::GamePassOwnCacheItem>>>>>,long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::MarketplaceService::GamePassOwnCacheItem>>>,boost::hash<long>,std::equal_to<long>>>::operator[](
                    (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > > > >,long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > >,boost::hash<long>,std::equal_to<long> > > *)(v12 + 53),
                    &k);
            v54 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::MarketplaceService::GamePassOwnCacheItem>>,long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>>>::operator[](
                    &v53->second.table_,
                    (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> >,long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long> > >::key_type *)&resumeFunction);
            v54->second.expiration.sec = *(double *)&v58 + v57;
            v54->second.result = v52;
            if ( !*(_QWORD *)exception )
            {
              std::runtime_error::runtime_error((std::runtime_error *)mutex, "call to empty boost::function");
              *(_QWORD *)mutex = off_2875ED8;
              boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)mutex);
            }
            weakMS.pn.pi_ = (boost::detail::sp_counted_base *)(*v50 != v50[1]);
            (*(void (__fastcall **)(char *, boost::detail::sp_counted_base *))((*(_QWORD *)exception
                                                                              & 0xFFFFFFFFFFFFFFFELL)
                                                                             + 8))(
              (char *)exception + 8,
              weakMS.pn.pi_);
            if ( v62.is_locked )
              pthread_mutex_unlock(&v62.m->m);
            if ( v51 )
            {
              if ( !_InterlockedSub(v51 + 2, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 16LL))(v51);
                if ( !_InterlockedSub(v51 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
              }
            }
          }
          else
          {
            std::operator+<char>(&v68, "MarketPlace::UserOwnsGamePassAsync: Parsed invalid JSON data: ", &v59);
            weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&v68;
            boost::function1<void,std::string>::operator()(*(_QWORD **)&v57, &v68);
            if ( (v68 & 1) != 0 )
            {
              v24 = v69;
              goto LABEL_33;
            }
          }
          goto LABEL_34;
        }
        v23 = (const RBX::Reflection::Type *)*((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v23 )
        {
          std::operator+<char>(&v70, "MarketPlace::UserOwnsGamePassAsync: Parsed invalid JSON errors: ", &v59);
          weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&v70;
          boost::function1<void,std::string>::operator()(*(_QWORD **)&v7, &v70);
          if ( (v70 & 1) != 0 )
          {
            v24 = v71;
            goto LABEL_33;
          }
          goto LABEL_34;
        }
        v31 = (const RBX::Reflection::Type *)*((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 3);
        if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>>() != v31 )
          RBX::throw_runtime_error("Variant cast failed");
        v32 = *((_QWORD *)&v22.node_->value_base_.data_.data_.align_ + 4);
        v33 = &v22.node_->value_base_.data_.data_.align_ + 5;
        if ( !v32 )
          v33 = 0;
        v34 = (_QWORD *)*v33;
        v35 = (volatile signed __int32 *)v33[1];
        if ( v35 )
          _InterlockedAdd(v35 + 2, 1u);
        v36 = *v34;
        if ( *v34 == v34[1] )
        {
LABEL_83:
          v46 = 0;
          if ( v35 )
            goto LABEL_84;
          goto LABEL_100;
        }
        v56 = v35;
        v67 = v34;
        while ( 1 )
        {
          v37 = *(const RBX::Reflection::Type **)v36;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v37 )
            goto LABEL_81;
          v38 = *(const RBX::Reflection::Type **)v36;
          if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != v38 )
            RBX::throw_runtime_error("Variant cast failed");
          v39 = v36 + 16;
          if ( !*(_QWORD *)(v36 + 8) )
            v39 = 0;
          v40 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)v39;
          v41 = *(volatile signed __int32 **)(v39 + 8);
          if ( v41 )
            _InterlockedAdd(v41 + 2, 1u);
          memset(mutex, 0, sizeof(mutex));
          mutex[0] = 14;
          strcpy(&mutex[1], "message");
          weakMS.pn.pi_ = (boost::detail::sp_counted_base *)(0x30A8A82326E4671ALL * v58);
          v42.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                        v40,
                        0x30A8A82326E4671ALL * v58,
                        (const std::string *)mutex,
                        (const std::equal_to<std::string > *)&v40->funcs_[(unsigned __int8)v40->current_]).node_;
          if ( (mutex[0] & 1) != 0 )
            operator delete(*(void **)&mutex[16]);
          v43 = 0;
          if ( v42.node_ )
          {
            v44 = (const RBX::Reflection::Type *)*((_QWORD *)&v42.node_->value_base_.data_.data_.align_ + 3);
            v45 = RBX::Reflection::Type::getSingleton<std::string>() == v44;
            v7 = v57;
            if ( v45 )
            {
              RBX::Reflection::Variant::get<std::string>(
                (__int64)&v77,
                (__int64)(&v42.node_->value_base_.data_.data_.align_ + 3));
              weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&v77;
              boost::function1<void,std::string>::operator()(*(_QWORD **)&v7, &v77);
              v43 = 1;
              if ( (v77 & 1) != 0 )
              {
                operator delete(v78);
                if ( !v41 )
                  goto LABEL_80;
                goto LABEL_77;
              }
            }
          }
          else
          {
            v7 = v57;
          }
          if ( !v41 )
            goto LABEL_80;
LABEL_77:
          if ( !_InterlockedSub(v41 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 16LL))(v41);
            if ( !_InterlockedSub(v41 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 24LL))(v41);
          }
LABEL_80:
          v45 = v43 == 0;
          v34 = v67;
          if ( !v45 )
          {
            v46 = 1;
            v35 = v56;
            if ( !v56 )
              goto LABEL_100;
LABEL_84:
            if ( !_InterlockedSub(v35 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
              if ( !_InterlockedSub(v35 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
            }
LABEL_100:
            if ( !v46 )
            {
              v63 = 0;
              v64 = 0;
              v64 = (char *)operator new(0x70u);
              v63 = xmmword_3EB220;
              strcpy(
                v64,
                "MarketPlace:UserOwnsGamePassAsync() endpoint is having issues, please report this to the forums.");
              weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&v63;
              boost::function1<void,std::string>::operator()(*(_QWORD **)&v7, &v63);
              if ( (v63 & 1) != 0 )
              {
                v24 = v64;
LABEL_33:
                operator delete(v24);
              }
            }
            goto LABEL_34;
          }
LABEL_81:
          v36 += 112;
          if ( v36 == v34[1] )
          {
            v35 = v56;
            goto LABEL_83;
          }
        }
      }
      v28 = (const RBX::Reflection::Type *)*((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 3);
      if ( RBX::Reflection::Type::getSingleton<std::string>() != v28 )
        RBX::throw_runtime_error("Variant cast failed");
      v29 = *((_QWORD *)&v20.node_->value_base_.data_.data_.align_ + 4);
      v30 = &v20.node_->value_base_.data_.data_.align_ + 5;
      if ( !v29 )
        v30 = 0;
      std::string::basic_string(&v72, v30);
      weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&v72;
      boost::function1<void,std::string>::operator()(*(_QWORD **)&v7, &v72);
      if ( (v72 & 1) != 0 )
      {
        v24 = v73;
        goto LABEL_33;
      }
LABEL_34:
      pi = valueTable.pn.pi_;
      if ( valueTable.pn.pi_ )
      {
        if ( !_InterlockedSub(&valueTable.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
LABEL_38:
      if ( (v59 & 1) == 0 )
        goto LABEL_40;
      goto LABEL_39;
    }
    v65 = 0;
    v66 = 0;
    v66 = operator new(0x50u);
    v65 = xmmword_3E8C40;
    strcpy((char *)v66, "MarketPlace::UserOwnsGamePassAsync: failed due to empty response");
    weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&v65;
    boost::function1<void,std::string>::operator()(*(_QWORD **)&v7, &v65);
    if ( (v65 & 1) == 0 )
      goto LABEL_38;
    operator delete(v66);
    if ( (v59 & 1) != 0 )
LABEL_39:
      operator delete(v60);
  }
LABEL_40:
  if ( !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, std::string *))(*(_QWORD *)px + 16LL))(
      px,
      weakMS.pn.pi_,
      response);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x189caf0 | Name: _ZN3RBX18MarketplaceService28removePlayerOwnGamePassCacheEN5boost8weak_ptrIS0_EENS1_10shared_ptrINS_8InstanceEEE
void __fastcall RBX::MarketplaceService::removePlayerOwnGamePassCache(
        boost::weak_ptr<RBX::MarketplaceService> weakMS,
        boost::shared_ptr<RBX::Instance> instance)
{
  volatile signed __int32 *px; // rbx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  int (**v5)(void); // r15
  __int64 v6; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v8)(void); // r12
  volatile signed __int32 *v9; // r14
  boost::unique_lock<boost::recursive_mutex> mutex; // [rsp+0h] [rbp-38h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > > > >,long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > >,boost::hash<long>,std::equal_to<long> > >::key_type k[5]; // [rsp+10h] [rbp-28h] BYREF

  px = (volatile signed __int32 *)weakMS.px->weak_this_.px;
  if ( px )
  {
    v3 = *((_DWORD *)px + 2);
    while ( v3 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(px + 2, v3 + 1, v3);
      if ( v4 == v3 )
      {
        v5 = weakMS.px->_vptr$EventSource;
        if ( weakMS.px->_vptr$EventSource )
        {
          if ( weakMS.pn.pi_->_vptr$sp_counted_base )
          {
            v6 = *((_QWORD *)weakMS.pn.pi_->_vptr$sp_counted_base + 3);
            DescriptorPtr = Class_getDescriptorPtr(0);
            instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((unsigned __int16 *)DescriptorPtr + 363);
            if ( (unsigned int)*(unsigned __int16 *)(v6 + 726) - LODWORD(instance.px) <= *((unsigned __int16 *)DescriptorPtr
                                                                                         + 364) )
            {
              v8 = weakMS.pn.pi_->_vptr$sp_counted_base;
              v9 = *(volatile signed __int32 **)&weakMS.pn.pi_->use_count_;
              if ( v9 )
                _InterlockedAdd(v9 + 2, 1u);
              if ( v8 )
              {
                mutex.m = (boost::recursive_mutex *)(v5 + 48);
                mutex.is_locked = 0;
                boost::unique_lock<boost::recursive_mutex>::lock(&mutex);
                k[0] = RBX::Player::getUserID((const RBX::Player *)v8);
                weakMS.pn.pi_ = (boost::detail::sp_counted_base *)k;
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::MarketplaceService::GamePassOwnCacheItem>>>>>,long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<long const,RBX::MarketplaceService::GamePassOwnCacheItem>>>,boost::hash<long>,std::equal_to<long>>>::erase_key(
                  (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > > > >,long,boost::unordered::unordered_map<long,RBX::MarketplaceService::GamePassOwnCacheItem,boost::hash<long>,std::equal_to<long>,std::allocator<std::pair<const long,RBX::MarketplaceService::GamePassOwnCacheItem> > >,boost::hash<long>,std::equal_to<long> > > *)(v5 + 53),
                  k);
                if ( mutex.is_locked )
                  pthread_mutex_unlock(&mutex.m->m);
              }
              if ( v9 )
              {
                if ( !_InterlockedSub(v9 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
                  if ( !_InterlockedSub(v9 + 3, 1u) )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
                }
              }
            }
          }
        }
        if ( !_InterlockedSub(px + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance>::element_type *))(*(_QWORD *)px + 16LL))(
            px,
            weakMS.pn.pi_,
            instance.px);
          if ( !_InterlockedSub(px + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
        }
        return;
      }
    }
  }
}


// Address: 0x189ccb0 | Name: _ZN3RBX18MarketplaceService31isPremiumResponseSuccessHandlerEN5boost8weak_ptrIS0_EENS2_INS_9DataModelEEENS2_INS_12TimerServiceEEEliNS_14MembershipTypeE
void __fastcall RBX::MarketplaceService::isPremiumResponseSuccessHandler(
        const boost::weak_ptr<RBX::MarketplaceService> weakMS,
        const boost::weak_ptr<RBX::DataModel> weakDM,
        const boost::weak_ptr<RBX::TimerService> weakTS)
{
  volatile signed __int32 *px; // r12
  int v4; // r15d
  __int64 *v5; // r14
  __int64 *pi; // r13
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  int (**v9)(void); // rbx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > > *v12; // rbx
  RBX::MembershipType second; // ebp
  boost::weak_ptr<RBX::MarketplaceService>::element_type *vtable; // rbx
  volatile signed __int32 *v15; // rbp
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::key_type v18; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r13
  volatile signed __int32 *v22; // r14
  volatile signed __int32 *v23; // r15
  _DWORD *v24; // rax
  volatile signed __int32 *v25; // rsi
  __int64 v26; // rbx
  char *v27; // rax
  __m128i v28; // xmm1
  double v29; // xmm0_8
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rax
  size_t v32; // rax
  __m128i v33; // xmm1
  double v34; // xmm0_8
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  size_t v37; // rax
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer buckets; // r14
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  void *v43; // rdi
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v46; // r14
  size_t v47; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v48; // rbp
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > >::bucket_pointer v49; // r14
  size_t v50; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v51; // rbx
  int (**v52)(void); // r14
  volatile signed __int32 *v53; // rbp
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::key_type v54; // rax
  _QWORD *v55; // rax
  void (__fastcall *v56)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v57)(_QWORD *, _QWORD *, __int64); // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-1F8h]
  float task_16; // [rsp+10h] [rbp-1E8h]
  float task_16a; // [rsp+10h] [rbp-1E8h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::key_type k; // [rsp+20h] [rbp-1D8h] BYREF
  __int64 v62; // [rsp+28h] [rbp-1D0h]
  RBX::DataModel *v63; // [rsp+30h] [rbp-1C8h]
  boost::unique_lock<boost::recursive_mutex> v64; // [rsp+38h] [rbp-1C0h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v65; // [rsp+48h] [rbp-1B0h] BYREF
  __int64 v66; // [rsp+78h] [rbp-180h] BYREF
  void *ptr[2]; // [rsp+80h] [rbp-178h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v68; // [rsp+90h] [rbp-168h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const std::string,std::string > >,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string > > > v69; // [rsp+C0h] [rbp-138h] BYREF
  char v70; // [rsp+F0h] [rbp-108h] BYREF
  char v71[13]; // [rsp+F1h] [rbp-107h] BYREF
  __int16 v72; // [rsp+FEh] [rbp-FAh]
  void *v73; // [rsp+100h] [rbp-F8h]
  char v74; // [rsp+110h] [rbp-E8h] BYREF
  char v75[13]; // [rsp+111h] [rbp-E7h] BYREF
  __int16 v76; // [rsp+11Eh] [rbp-DAh]
  void *v77; // [rsp+120h] [rbp-D8h]
  __int128 v78; // [rsp+130h] [rbp-C8h] BYREF
  void *v79; // [rsp+140h] [rbp-B8h]
  __int128 v80; // [rsp+150h] [rbp-A8h] BYREF
  void *v81; // [rsp+160h] [rbp-98h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+170h] [rbp-88h] BYREF
  _QWORD v83[3]; // [rsp+178h] [rbp-80h] BYREF
  unsigned __int64 v84; // [rsp+190h] [rbp-68h] BYREF
  _QWORD v85[3]; // [rsp+198h] [rbp-60h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::key_type v86; // [rsp+1B0h] [rbp-48h]
  __int32 obj_ptr; // [rsp+1B8h] [rbp-40h]
  unsigned __int64 v88; // [rsp+1C0h] [rbp-38h]

  v88 = __readfsqword(0x28u);
  k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::key_type)weakDM.pn.pi_;
  px = (volatile signed __int32 *)weakMS.px->weak_this_.px;
  if ( px )
  {
    v4 = (int)weakTS.px;
    v5 = (__int64 *)weakDM.px;
    pi = (__int64 *)weakMS.pn.pi_;
    v7 = *((_DWORD *)px + 2);
    do
    {
      if ( !v7 )
        return;
      weakDM.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)(v7 + 1);
      v8 = v7;
      v7 = _InterlockedCompareExchange(px + 2, (signed __int32)weakDM.pn.pi_, v7);
    }
    while ( v8 != v7 );
    v9 = weakMS.px->_vptr$EventSource;
    if ( weakMS.px->_vptr$EventSource )
    {
      weakDM.px = *(boost::weak_ptr<RBX::DataModel>::element_type **)&weakMS.pn.pi_->use_count_;
      if ( weakDM.px )
      {
        v10 = *((_DWORD *)weakDM.px + 2);
        do
        {
          if ( !v10 )
            goto LABEL_192;
          weakDM.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)(v10 + 1);
          v11 = v10;
          v10 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)weakDM.px + 2,
                  (signed __int32)weakDM.pn.pi_,
                  v10);
        }
        while ( v11 != v10 );
        task.functor.bound_memfunc_ptr.obj_ptr = weakDM.px;
        if ( !weakMS.pn.pi_->_vptr$sp_counted_base )
        {
LABEL_189:
          if ( !_InterlockedSub((volatile signed __int32 *)task.functor.bound_memfunc_ptr.obj_ptr + 2, 1u) )
          {
            (*(void (__fastcall **)(void *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::TimerService>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)task.functor.bound_memfunc_ptr.obj_ptr + 16LL))(
              task.functor.bound_memfunc_ptr.obj_ptr,
              weakMS.pn.pi_,
              weakDM.px,
              weakDM.pn.pi_,
              weakTS.px,
              weakTS.pn.pi_);
            if ( !_InterlockedSub((volatile signed __int32 *)task.functor.bound_memfunc_ptr.obj_ptr + 3, 1u) )
              (*(void (__fastcall **)(void *))(*(_QWORD *)task.functor.bound_memfunc_ptr.obj_ptr + 24LL))(task.functor.bound_memfunc_ptr.obj_ptr);
          }
          goto LABEL_192;
        }
        task.vtable = (boost::detail::function::vtable_base *)weakMS.px;
        v63 = (RBX::DataModel *)weakMS.pn.pi_->_vptr$sp_counted_base;
        LODWORD(task.functor.obj_ptr) = weakTS.pn.pi_;
        v64.m = (boost::recursive_mutex *)(v9 + 60);
        v64.is_locked = 0;
        boost::unique_lock<boost::recursive_mutex>::lock(&v64);
        v62 = (__int64)v9;
        v12 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > > *)(v9 + 65);
        second = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::MembershipType>>,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long>>>::operator[](
                   v12,
                   &k)->second;
        weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&k;
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::MembershipType>>,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long>>>::erase_key(
          v12,
          &k);
        if ( second == LODWORD(task.functor.obj_ptr) )
        {
          vtable = weakMS.px;
          if ( dword_2861590 > v4 )
          {
            v15 = (volatile signed __int32 *)v5[1];
            if ( v15 )
            {
              v16 = *((_DWORD *)v15 + 2);
              while ( v16 )
              {
                weakDM.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)(v16 + 1);
                v17 = v16;
                v16 = _InterlockedCompareExchange(v15 + 2, (signed __int32)weakDM.pn.pi_, v16);
                if ( v17 == v16 )
                {
                  if ( *v5 )
                  {
                    *((_QWORD *)&task.functor.data + 1) = *v5;
                    v18 = k;
                    v63 = (RBX::DataModel *)weakMS.px->_vptr$EventSource;
                    v19 = weakMS.px->weak_this_.px;
                    if ( v19 )
                      _InterlockedAdd((volatile signed __int32 *)&v19->weak_this_.px + 1, 1u);
                    task.vtable = (boost::detail::function::vtable_base *)v19;
                    v62 = *pi;
                    v20 = pi[1];
                    if ( v20 )
                      _InterlockedAdd((volatile signed __int32 *)(v20 + 12), 1u);
                    v21 = *v5;
                    v22 = (volatile signed __int32 *)v5[1];
                    if ( v22 )
                      _InterlockedAdd(v22 + 3, 1u);
                    v84 = 0;
                    if ( task.vtable )
                      _InterlockedAdd((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u);
                    if ( v20 )
                      _InterlockedAdd((volatile signed __int32 *)(v20 + 12), 1u);
                    if ( v22 )
                      _InterlockedAdd(v22 + 3, 1u);
                    if ( task.vtable )
                      _InterlockedAdd((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u);
                    if ( v20 )
                      _InterlockedAdd((volatile signed __int32 *)(v20 + 12), 1u);
                    if ( v22 )
                      _InterlockedAdd(v22 + 3, 1u);
                    if ( task.vtable )
                      _InterlockedAdd((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u);
                    if ( v20 )
                      _InterlockedAdd((volatile signed __int32 *)(v20 + 12), 1u);
                    if ( v22 )
                      _InterlockedAdd(v22 + 3, 1u);
                    v86 = v18;
                    obj_ptr = v4;
                    if ( task.vtable )
                      _InterlockedAdd((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u);
                    if ( v20 )
                      _InterlockedAdd((volatile signed __int32 *)(v20 + 12), 1u);
                    v23 = (volatile signed __int32 *)v20;
                    if ( v22 )
                      _InterlockedAdd(v22 + 3, 1u);
                    v24 = operator new(0x48u);
                    v24[2] = obj_ptr;
                    *(_QWORD *)v24 = v86;
                    *((_QWORD *)v24 + 2) = v63;
                    *((_QWORD *)v24 + 3) = task.vtable;
                    if ( task.vtable )
                      _InterlockedAdd((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u);
                    *((_QWORD *)v24 + 4) = v62;
                    v25 = v23;
                    *((_QWORD *)v24 + 5) = v23;
                    if ( v23 )
                      _InterlockedAdd(v23 + 3, 1u);
                    *((_QWORD *)v24 + 6) = v21;
                    *((_QWORD *)v24 + 7) = v22;
                    if ( v22 )
                    {
                      _InterlockedAdd(v22 + 3, 1u);
                      v24[16] = task.functor.obj_ptr;
                      v85[0] = v24;
                      if ( !_InterlockedSub(v22 + 3, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(
                          v22,
                          v23);
                        v25 = v23;
                      }
                    }
                    else
                    {
                      v24[16] = task.functor.obj_ptr;
                      v85[0] = v24;
                    }
                    if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v23);
                      v25 = v23;
                    }
                    if ( task.vtable && !_InterlockedSub((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::function::vtable_base *, volatile signed __int32 *))task.vtable->manager
                       + 3))(
                        task.vtable,
                        v25);
                      v25 = v23;
                    }
                    if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(
                        v22,
                        v25);
                      v25 = v23;
                    }
                    if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v23);
                      v25 = v23;
                    }
                    if ( task.vtable && !_InterlockedSub((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::function::vtable_base *, volatile signed __int32 *))task.vtable->manager
                       + 3))(
                        task.vtable,
                        v25);
                      v25 = v23;
                    }
                    if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(
                        v22,
                        v25);
                      v25 = v23;
                    }
                    if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v23);
                      v25 = v23;
                    }
                    if ( task.vtable && !_InterlockedSub((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::function::vtable_base *, volatile signed __int32 *))task.vtable->manager
                       + 3))(
                        task.vtable,
                        v25);
                      v25 = v23;
                    }
                    v84 = (unsigned __int64)off_28FE588;
                    if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(
                        v22,
                        v25);
                      v25 = v23;
                    }
                    if ( v25 && !_InterlockedSub(v25 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v23);
                    if ( task.vtable && !_InterlockedSub((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u) )
                      (*((void (__fastcall **)(boost::detail::function::vtable_base *))task.vtable->manager + 3))(task.vtable);
                    weakMS.pn.pi_ = (boost::detail::sp_counted_base *)&v84;
                    RBX::TimerService::delay(
                      *((RBX::TimerService **)&task.functor.data + 1),
                      (boost::function0<void>_0)task,
                      (double)dword_28615A0);
                    weakMS.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)v23;
                    if ( v84 )
                    {
                      if ( (v84 & 1) == 0 )
                      {
                        v57 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
                        if ( v57 )
                        {
                          weakMS.pn.pi_ = (boost::detail::sp_counted_base *)v85;
                          v57(v85, v85, 2);
                          weakMS.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)v23;
                        }
                      }
                      v84 = 0;
                    }
                    if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
                    {
                      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *))(*(_QWORD *)v22 + 24LL))(
                        v22,
                        weakMS.pn.pi_);
                      weakMS.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)v23;
                    }
                    if ( weakMS.px && !_InterlockedSub((volatile signed __int32 *)&weakMS.px->weak_this_.px + 1, 1u) )
                      (*((void (__fastcall **)(boost::weak_ptr<RBX::MarketplaceService>::element_type *, boost::detail::sp_counted_base *))weakMS.px->_vptr$EventSource
                       + 3))(
                        weakMS.px,
                        weakMS.pn.pi_);
                    if ( task.vtable && !_InterlockedSub((volatile signed __int32 *)&task.vtable[1].manager + 1, 1u) )
                      (*((void (__fastcall **)(boost::detail::function::vtable_base *, boost::detail::sp_counted_base *))task.vtable->manager
                       + 3))(
                        task.vtable,
                        weakMS.pn.pi_);
                  }
                  if ( !_InterlockedSub(v15 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
                    if ( !_InterlockedSub(v15 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
                  }
                  break;
                }
              }
            }
            if ( v64.is_locked )
              pthread_mutex_unlock(&v64.m->m);
            goto LABEL_189;
          }
          goto LABEL_111;
        }
        v65.current_ = 0;
        *(_OWORD *)&v65.bucket_count_ = 0x10u;
        v65.mlf_ = 1.0;
        *(_OWORD *)&v65.max_load_ = 0;
        v26 = *((_QWORD *)v63 + 231);
        *(_OWORD *)ptr = 0;
        v66 = 0x4449656D61670CLL;
        v27 = (char *)boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::operator[](
                        &v65,
                        &v66);
        std::string::operator=(v27 + 24, (unsigned int)(char)v26);
        if ( (v66 & 1) != 0 )
          operator delete(ptr[1]);
        vtable = weakMS.px;
        if ( LODWORD(task.functor.obj_ptr) == 4 )
        {
          v76 = 0;
          v77 = 0;
          v74 = 24;
          strcpy(v75, "InGamePrompt");
          v80 = 0;
          v81 = 0;
          v81 = operator new(0x20u);
          v80 = *(_OWORD *)&stru_3E8880.vtable;
          strcpy((char *)v81, "PremiumUpsellCompletedVerified");
          v69.current_ = 0;
          v28 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_ps((__m128)v65.size_, (__m128)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          task_16 = v65.mlf_;
          v29 = floor((*(double *)_mm_shuffle_epi32(v28, 78).m128i_i64 + *(double *)v28.m128i_i64) / v65.mlf_) + 1.0;
          v30 = (unsigned int)(int)v29;
          if ( v29 >= 9.223372036854776e18 )
            v30 = (unsigned int)(int)(v29 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          v31 = -1;
          if ( v29 < 1.844674407370955e19 )
            v31 = v30;
          if ( v31 >= 5 )
          {
            v38 = (v31 - 1) | ((v31 - 1) >> 1) | (((v31 - 1) | ((v31 - 1) >> 1)) >> 2);
            v39 = v38 | (v38 >> 4) | ((v38 | (v38 >> 4)) >> 8);
            v32 = (v39 | (v39 >> 16) | ((v39 | (v39 >> 16)) >> 32)) + 1;
          }
          else
          {
            v32 = 4;
          }
          v69.bucket_count_ = v32;
          v69.size_ = 0;
          LODWORD(v69.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(task_16)));
          *(_OWORD *)&v69.max_load_ = 0;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
            &v69,
            &v65);
          RBX::Analytics::EventIngest::setRBXEvent(v62, (__int64)&v74, (__int64)&v80, &v69);
          buckets = v69.buckets_;
          if ( v69.buckets_ )
          {
            if ( v69.size_ )
            {
              bucket_count = v69.bucket_count_;
              next = v69.buckets_[v69.bucket_count_].next_;
              do
              {
                buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
                if ( ((__int64)next[5].next_ & 1) != 0 )
                  operator delete(next[7].next_);
                if ( ((__int64)next[2].next_ & 1) != 0 )
                  operator delete(next[4].next_);
                operator delete(next);
                --v69.size_;
                next = buckets[bucket_count].next_;
              }
              while ( next );
              buckets = v69.buckets_;
              vtable = weakMS.px;
            }
            operator delete(buckets);
            *(_OWORD *)&v69.max_load_ = 0;
          }
          if ( (v80 & 1) != 0 )
            operator delete(v81);
          if ( (v74 & 1) == 0 )
            goto LABEL_101;
          v43 = v77;
        }
        else
        {
          v72 = 0;
          v73 = 0;
          v70 = 24;
          strcpy(v71, "InGamePrompt");
          v78 = 0;
          v79 = 0;
          v79 = operator new(0x30u);
          v78 = xmmword_3E8C20;
          strcpy((char *)v79, "PremiumUpsellCompletedNotVerified");
          v68.current_ = 0;
          v33 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_ps((__m128)v65.size_, (__m128)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          task_16a = v65.mlf_;
          v34 = floor((*(double *)_mm_shuffle_epi32(v33, 78).m128i_i64 + *(double *)v33.m128i_i64) / v65.mlf_) + 1.0;
          v35 = (unsigned int)(int)v34;
          if ( v34 >= 9.223372036854776e18 )
            v35 = (unsigned int)(int)(v34 - 9.223372036854776e18) ^ 0x8000000000000000LL;
          v36 = -1;
          if ( v34 < 1.844674407370955e19 )
            v36 = v35;
          if ( v36 >= 5 )
          {
            v44 = (v36 - 1) | ((v36 - 1) >> 1) | (((v36 - 1) | ((v36 - 1) >> 1)) >> 2);
            v45 = v44 | (v44 >> 4) | ((v44 | (v44 >> 4)) >> 8);
            v37 = (v45 | (v45 >> 16) | ((v45 | (v45 >> 16)) >> 32)) + 1;
          }
          else
          {
            v37 = 4;
          }
          v68.bucket_count_ = v37;
          v68.size_ = 0;
          LODWORD(v68.mlf_) = _mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(task_16a)));
          *(_OWORD *)&v68.max_load_ = 0;
          boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<std::string const,std::string>>,std::string,std::string,boost::hash<std::string>,std::equal_to<std::string>>>::init(
            &v68,
            &v65);
          RBX::Analytics::EventIngest::setRBXEvent(v62, (__int64)&v70, (__int64)&v78, &v68);
          v46 = v68.buckets_;
          if ( v68.buckets_ )
          {
            if ( v68.size_ )
            {
              v47 = v68.bucket_count_;
              v48 = v68.buckets_[v68.bucket_count_].next_;
              do
              {
                v46[v47] = (boost::unordered::detail::ptr_bucket)v48->next_;
                if ( ((__int64)v48[5].next_ & 1) != 0 )
                  operator delete(v48[7].next_);
                if ( ((__int64)v48[2].next_ & 1) != 0 )
                  operator delete(v48[4].next_);
                operator delete(v48);
                --v68.size_;
                v48 = v46[v47].next_;
              }
              while ( v48 );
              v46 = v68.buckets_;
              vtable = weakMS.px;
            }
            operator delete(v46);
            *(_OWORD *)&v68.max_load_ = 0;
          }
          if ( (v78 & 1) != 0 )
            operator delete(v79);
          if ( (v70 & 1) == 0 )
            goto LABEL_101;
          v43 = v73;
        }
        operator delete(v43);
LABEL_101:
        v49 = v65.buckets_;
        if ( v65.buckets_ )
        {
          if ( v65.size_ )
          {
            v50 = v65.bucket_count_;
            v51 = v65.buckets_[v65.bucket_count_].next_;
            do
            {
              v49[v50] = (boost::unordered::detail::ptr_bucket)v51->next_;
              if ( ((__int64)v51[5].next_ & 1) != 0 )
                operator delete(v51[7].next_);
              if ( ((__int64)v51[2].next_ & 1) != 0 )
                operator delete(v51[4].next_);
              operator delete(v51);
              --v65.size_;
              v51 = v49[v50].next_;
            }
            while ( v51 );
            v49 = v65.buckets_;
            vtable = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)task.vtable;
          }
          operator delete(v49);
          *(_OWORD *)&v65.max_load_ = 0;
        }
LABEL_111:
        if ( v64.is_locked )
          pthread_mutex_unlock(&v64.m->m);
        v52 = vtable->_vptr$EventSource;
        v53 = (volatile signed __int32 *)vtable->weak_this_.px;
        if ( v53 )
        {
          _InterlockedAdd(v53 + 3, 1u);
          v54 = k;
          _InterlockedAdd(v53 + 3, 1u);
          *(_QWORD *)taskType = 0;
          _InterlockedAdd(v53 + 3, 1u);
          _InterlockedAdd(v53 + 3, 1u);
          _InterlockedAdd(v53 + 3, 1u);
          _InterlockedAdd(v53 + 3, 1u);
        }
        else
        {
          v54 = k;
          *(_QWORD *)taskType = 0;
        }
        v66 = v54;
        LODWORD(ptr[0]) = task.functor.obj_ptr;
        *(_QWORD *)&v65.current_ = v54;
        LODWORD(v65.bucket_count_) = task.functor.obj_ptr;
        obj_ptr = (__int32)task.functor.obj_ptr;
        v86 = v54;
        v55 = operator new(0x20u);
        *v55 = v52;
        v55[1] = v53;
        if ( v53 )
        {
          _InterlockedAdd(v53 + 3, 1u);
          *((_DWORD *)v55 + 6) = obj_ptr;
          v55[2] = v86;
          v83[0] = v55;
          if ( !_InterlockedSub(v53 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          if ( !_InterlockedSub(v53 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          if ( !_InterlockedSub(v53 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          *(_QWORD *)taskType = off_28FE5A8;
          if ( !_InterlockedSub(v53 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
          if ( !_InterlockedSub(v53 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
        }
        else
        {
          *((_DWORD *)v55 + 6) = obj_ptr;
          v55[2] = v86;
          v83[0] = v55;
          *(_QWORD *)taskType = off_28FE5A8;
        }
        weakMS.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
        weakMS.px = (boost::weak_ptr<RBX::MarketplaceService>::element_type *)v63;
        RBX::DataModel::submitTask((boost::shared_ptr<RBX::TaskScheduler::Job>)weakMS, 1u);
        if ( *(_QWORD *)taskType )
        {
          if ( (taskType[0] & 1) == 0 )
          {
            v56 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
            if ( v56 )
            {
              weakMS.pn.pi_ = (boost::detail::sp_counted_base *)v83;
              v56(v83, v83, 2);
            }
          }
          *(_QWORD *)taskType = 0;
        }
        if ( v53 && !_InterlockedSub(v53 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
        goto LABEL_189;
      }
    }
LABEL_192:
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::DataModel>::element_type *, boost::detail::sp_counted_base *, boost::weak_ptr<RBX::TimerService>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)px + 16LL))(
        px,
        weakMS.pn.pi_,
        weakDM.px,
        weakDM.pn.pi_,
        weakTS.px,
        weakTS.pn.pi_);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
}


// Address: 0x189e1e0 | Name: _ZN3RBX18MarketplaceService31isPremiumResponseFailureHandlerEN5boost8weak_ptrIS0_EENS2_INS_9DataModelEEENS2_INS_12TimerServiceEEElNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
void __fastcall RBX::MarketplaceService::isPremiumResponseFailureHandler(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::key_type a4,
        __int64 a5)
{
  volatile signed __int32 *v5; // rbx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // r15
  const char *v10; // r14
  boost::unique_lock<boost::recursive_mutex> v11; // [rsp+8h] [rbp-30h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > >::key_type k[4]; // [rsp+18h] [rbp-20h] BYREF

  k[0] = a4;
  v5 = (volatile signed __int32 *)a1[1];
  if ( v5 )
  {
    v7 = *((_DWORD *)v5 + 2);
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange(v5 + 2, v7 + 1, v7);
      if ( v8 == v7 )
      {
        v9 = *a1;
        if ( *a1 )
        {
          v11.m = (boost::recursive_mutex *)(v9 + 480);
          v11.is_locked = 0;
          boost::unique_lock<boost::recursive_mutex>::lock(&v11);
          boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<long const,RBX::MembershipType>>,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long>>>::erase_key(
            (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const long,RBX::MembershipType> >,long,RBX::MembershipType,boost::hash<long>,std::equal_to<long> > > *)(v9 + 520),
            k);
          if ( v11.is_locked )
            pthread_mutex_unlock(&v11.m->m);
          if ( (*(_BYTE *)a5 & 1) != 0 )
            v10 = *(const char **)(a5 + 16);
          else
            v10 = (const char *)(a5 + 1);
          RBX::StandardOut::printf(MESSAGE_ERROR, "Error fetching player membership: %s", v10);
        }
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
        return;
      }
    }
  }
}


// Address: 0x189e320 | Name: _ZN3RBX18MarketplaceService16isPremiumHandlerElNS_14MembershipTypeE
void __fastcall RBX::MarketplaceService::isPremiumHandler(
        RBX::MarketplaceService *this,
        int64_t userId,
        RBX::MembershipType membershipType)
{
  RBX::DataModel *v5; // rax
  RBX::Players *v6; // r14
  boost::shared_ptr<RBX::Instance> *p_player; // rsi
  boost::shared_ptr<RBX::Player> PlayerByID; // rax
  unsigned __int64 v9; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Instance> v11; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::Instance> player; // [rsp+10h] [rbp-28h] BYREF

  v5 = RBX::DataModel::get(this);
  if ( v5 )
  {
    v6 = RBX::ServiceProvider::create<RBX::Players>((RBX::DataModel *)((char *)v5 + 136));
    p_player = (boost::shared_ptr<RBX::Instance> *)v6;
    PlayerByID = RBX::Players::getPlayerByID(v6, userId);
    if ( v11.px && LODWORD(v11.px[11]._vptr$EventSource) != membershipType )
    {
      RBX::Player::setMembershipType((RBX::Player *)v11.px, membershipType);
      player = v11;
      if ( v11.pn.pi_ )
        _InterlockedAdd(&v11.pn.pi_->use_count_, 1u);
      p_player = &player;
      RBX::Players::signalPlayerMembershipChanged(v6, (boost::shared_ptr<RBX::Instance>)__PAIR128__(v9, &player));
      pi = player.pn.pi_;
      if ( player.pn.pi_ )
      {
        if ( !_InterlockedSub(&player.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
    if ( v11.pn.pi_ && !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Instance> *, boost::detail::sp_counted_base *))v11.pn.pi_->_vptr$sp_counted_base
       + 2))(
        v11.pn.pi_,
        p_player,
        PlayerByID.pn.pi_);
      if ( !_InterlockedSub(&v11.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)())v11.pn.pi_->_vptr$sp_counted_base + 3))();
    }
  }
}


// Address: 0x189e490 | Name: _Z22Class_getDescriptorPtrPN3RBX18MarketplaceServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::MarketplaceService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A58290;
  if ( !qword_2A58290 )
  {
    if ( !(_BYTE)byte_2A585D8 )
    {
      if ( __cxa_guard_acquire(&byte_2A585D8) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A58298,
          v2,
          "MarketplaceService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A585D0._vptr$ICreator = (int (**)(void))&off_28FEB88;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A582A0, &stru_2A585D0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::MarketplaceService,true>::~ClassRegistrar,
          &unk_2A58298,
          &dso_handle);
        __cxa_guard_release(&byte_2A585D8);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A58298;
    qword_2A58290 = (RBX::Reflection::ClassDescriptor *)&unk_2A58298;
  }
  return result;
}


// Address: 0x189e5f0 | Name: _Z16Class_getNamePtrPN3RBX18MarketplaceServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::MarketplaceService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A585E0;
  if ( !qword_2A585E0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A585E0 = (RBX::MarketplaceService *)result;
  }
  return result;
}


// Address: 0x189e620 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_18MarketplaceService12CurrencyTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::MarketplaceService::CurrencyType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
}


// Address: 0x189e630 | Name: j__ZN3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService12CurrencyTypeEE9singletonEv();
}


// Address: 0x189e640 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_18MarketplaceService8InfoTypeEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::MarketplaceService::InfoType>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton();
}


// Address: 0x189e650 | Name: j__ZN3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService8InfoTypeEE9singletonEv();
}


// Address: 0x189e660 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_18MarketplaceService23ProductPurchaseDecisionEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::MarketplaceService::ProductPurchaseDecision>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
}


// Address: 0x189e670 | Name: j__ZN3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_18MarketplaceService23ProductPurchaseDecisionEE9singletonEv();
}


// Address: 0x18cad70 | Name: _GLOBAL__sub_I_MarketplaceService.cpp
void __cdecl GLOBAL__sub_I_MarketplaceService_cpp()
{
  __int64 v0; // r9
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::RemoteEventCommon::Functionality flags; // r15d
  __int64 v4; // r9
  RBX::Reflection::ClassDescriptor *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // rax
  __int64 v8; // r9
  RBX::Reflection::ClassDescriptor *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // rax
  RBX::Reflection::ClassDescriptor *v11; // rax
  const RBX::Name *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::Descriptor::Attributes attributes_8; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8a; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8b; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8c; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8d; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8e; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8f; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes attributes_8g; // [rsp+8h] [rbp-70h]
  RBX::Reflection::Descriptor::Attributes v32; // [rsp+10h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes v33; // [rsp+18h] [rbp-60h]
  RBX::Reflection::Descriptor::Attributes v34; // [rsp+18h] [rbp-60h]
  RBX::Reflection::RemoteEventCommon::Attributes v35[3]; // [rsp+30h] [rbp-48h] BYREF
  RBX::Reflection::Descriptor::Attributes v36; // 0:cl.1,8:r8.8
  RBX::Reflection::Descriptor::Attributes v37; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v38; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v39; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v40; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v41; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v42; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v43; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v44; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v45; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v46; // 0:r8.1,8:r9.8

  qword_2A57100 = (__int64)boost::system::generic_category();
  qword_2A57108 = (__int64)boost::system::generic_category();
  qword_2A57110 = (__int64)boost::system::system_category();
  stru_2A57118.value = 0;
  stru_2A57118.name = "CheckMarketplaceAvailable";
  dword_2A57128 = FLog::RegisterFlag("CheckMarketplaceAvailable", &stru_2A57118, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A57130.value = 0;
  stru_2A57130.name = "Order66";
  dword_2A57140 = FLog::RegisterFlag("Order66", &stru_2A57130, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A57144 = FLog::RegisterInt(
                    "ExpireMarketPlaceServiceCacheSeconds",
                    &dword_28614F8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A57148 = FLog::RegisterInt("GamePassOwnershipCacheSeconds", &dword_2861508, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A57150.value = 0;
  stru_2A57150.name = "RestrictSales2";
  dword_2A57160 = FLog::RegisterFlag("RestrictSales2", &stru_2A57150, FastVarType::FASTVARTYPE_STATIC);
  stru_2A57168.value = 0;
  stru_2A57168.name = "PremiumPriceChangeRolloutFlag";
  dword_2A57178 = FLog::RegisterFlag("PremiumPriceChangeRolloutFlag", &stru_2A57168, FastVarType::FASTVARTYPE_STATIC);
  stru_2A57180.value = 0;
  stru_2A57180.name = "PremiumPriceChangeEnabled";
  dword_2A57190 = FLog::RegisterFlag("PremiumPriceChangeEnabled", &stru_2A57180, FastVarType::FASTVARTYPE_STATIC);
  dword_2A57198 = FLog::RegisterInt("MaxReceiptSize", &dword_2A57194, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A571A0.value = 1;
  stru_2A571A0.name = "ReportRobuxUpsellEnabled";
  dword_2A571B0 = FLog::RegisterFlag("ReportRobuxUpsellEnabled", &stru_2A571A0, FastVarType::FASTVARTYPE_STATIC);
  stru_2A571B8.value = 0;
  stru_2A571B8.name = "ReportInGameAssetSales";
  dword_2A571C8 = FLog::RegisterFlag("ReportInGameAssetSales", &stru_2A571B8, FastVarType::FASTVARTYPE_STATIC);
  dword_2A571CC = FLog::RegisterInt("PurchaseMismatchReportRate", &dword_2861548, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A571D0 = FLog::RegisterInt("PurchaseErrorReportRate", &dword_2861558, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A571D8.value = 0;
  stru_2A571D8.name = "ThwartPurchasePromptScams";
  dword_2A571E8 = FLog::RegisterFlag("ThwartPurchasePromptScams", &stru_2A571D8, FastVarType::FASTVARTYPE_STATIC);
  stru_2A571F0.value = 0;
  stru_2A571F0.name = "ForceCursorVisibleOnPurchasePrompt";
  dword_2A57200 = FLog::RegisterFlag(
                    "ForceCursorVisibleOnPurchasePrompt",
                    &stru_2A571F0,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A57208.value = 0;
  stru_2A57208.name = "DelayPurchasePromptActivation";
  dword_2A57218 = FLog::RegisterFlag("DelayPurchasePromptActivation", &stru_2A57208, FastVarType::FASTVARTYPE_STATIC);
  stru_2A57220.value = 0;
  stru_2A57220.name = "UseCursorOverrideManager";
  dword_2A57230 = FLog::RegisterFlag("UseCursorOverrideManager", &stru_2A57220, FastVarType::FASTVARTYPE_STATIC);
  stru_2A57238.value = 0;
  stru_2A57238.name = "ClickerScamMitigationV2";
  dword_2A57248 = FLog::RegisterFlag("ClickerScamMitigationV2", &stru_2A57238, FastVarType::FASTVARTYPE_STATIC);
  dword_2A5724C = FLog::RegisterInt("PremiumUpsellRetryCount", &dword_2861590, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A57250 = FLog::RegisterInt(
                    "PreiumUpsellMembershipCheckDelay",
                    &dword_28615A0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A57258.value = 0;
  stru_2A57258.name = "PremiumUpsellEnabled";
  dword_2A57268 = FLog::RegisterFlag("PremiumUpsellEnabled", &stru_2A57258, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A57270.value = 0;
  stru_2A57270.name = "PremiumUpsellEnabledV2";
  dword_2A57280 = FLog::RegisterFlag("PremiumUpsellEnabledV2", &stru_2A57270, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2A57288.value = 0;
  stru_2A57288.name = "DebugRetainRegalReceipt";
  dword_2A57298 = FLog::RegisterFlag("DebugRetainRegalReceipt", &stru_2A57288, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2A5729C = RBX::Memory::registerCategory(
                    "internal/MarketplaceService",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  v35[0].isDeprecated = 0;
  attributes_8.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes_8.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(long,long,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (long,long,bool),3> *)&unk_2A572A0,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (long,long,bool),3>::FunctionPtr)RBX::MarketplaceService::signalPromptProductPurchaseFinished,
    0,
    "SignalPromptProductPurchaseFinished",
    "userId",
    "productId",
    "success",
    attributes_8,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(long,long,bool),3>::~BoundFuncDesc,
    &unk_2A572A0,
    &dso_handle);
  v35[0].isDeprecated = 0;
  attributes_8a.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes_8a.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3> *)&unk_2A57330,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3>::FunctionPtr)RBX::MarketplaceService::signalPromptPurchaseFinished,
    0,
    "SignalPromptPurchaseFinished",
    (const char *)&stru_446962.character.px + 7,
    "assetId",
    "success",
    attributes_8a,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::~BoundFuncDesc,
    &unk_2A57330,
    &dso_handle);
  v35[0].isDeprecated = 0;
  attributes_8b.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes_8b.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3> *)&unk_2A573C0,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3>::FunctionPtr)RBX::MarketplaceService::signalPromptGamePassPurchaseFinished,
    0,
    "SignalPromptGamePassPurchaseFinished",
    (const char *)&stru_446962.character.px + 7,
    "gamePassId",
    "success",
    attributes_8b,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::~BoundFuncDesc,
    &unk_2A573C0,
    &dso_handle);
  v35[0].isDeprecated = 0;
  attributes_8c.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes_8c.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3> *)&unk_2A57450,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3>::FunctionPtr)RBX::MarketplaceService::signalPromptBundlePurchaseFinished,
    0,
    "SignalPromptBundlePurchaseFinished",
    (const char *)&stru_446962.character.px + 7,
    (const char *)&stru_446962.character.pn.pi_ + 6,
    "success",
    attributes_8c,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::~BoundFuncDesc,
    &unk_2A57450,
    &dso_handle);
  v35[0].isDeprecated = 0;
  attributes.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),2> *)&unk_2A574E0,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),2>::FunctionPtr)RBX::MarketplaceService::signalAssetTypePurchased,
    0,
    "SignalAssetTypePurchased",
    (const char *)&stru_446962.character.px + 7,
    (const char *)&stru_3ED900,
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),2>::~BoundFuncDesc,
    &unk_2A574E0,
    &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)> RBX::MarketplaceService::*> *)qword_28615C8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,RBX::AssetService::AssetType)> *)&inputbuff.encodingTable[49],
    "AssetTypePurchased",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    (RBX::map_parameter_pack<const char *,RBX::AssetService::AssetType>)&stru_3ED900,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_28615C8[0] = (__int64)&off_28FEBB8;
  dword_2861630 = 0;
  dword_2861634 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28615C8, &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861638,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> *)&inputbuff.encodingTable[40],
    "PromptPurchaseRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "assetId",
    "equipIfPurchased",
    (RBX::map_parameter_pack<const char *,RBX::MarketplaceService::CurrencyType>)&stru_478F09,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861638[0] = (__int64)&off_28FECB8;
  dword_28616A0 = 0;
  dword_28616A4 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861638, &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_28616A8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType)> *)&inputbuff.encodingTable[37],
    "PromptProductPurchaseRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "productId",
    "equipIfPurchased",
    (RBX::map_parameter_pack<const char *,RBX::MarketplaceService::CurrencyType>)&stru_478F09,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_28616A8[0] = (__int64)&off_28FECB8;
  dword_2861710 = 0;
  dword_2861714 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28616A8, &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *)qword_2861718,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> *)&inputbuff.encodingTable[41],
    "PromptGamePassPurchaseRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "gamePassId",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861718[0] = (__int64)&off_28FEDB8;
  dword_2861780 = 0;
  dword_2861784 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861718, &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *)qword_2861788,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> *)&inputbuff.encodingTable[43],
    "PromptBundlePurchaseRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    (RBX::map_parameter_pack<const char *,long>)&stru_446962.character.pn.pi_ + 6,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861788[0] = (__int64)&off_28FEDB8;
  dword_28617F0 = 0;
  dword_28617F4 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861788, &dso_handle);
  v35[0].isDeprecated = 0;
  attributes_8d.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes_8d.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(std::string,long,long),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (std::string,long,long),3> *)&unk_2A57568,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (std::string,long,long),3>::FunctionPtr)RBX::MarketplaceService::signalClientPurchaseSuccess,
    0,
    "SignalClientPurchaseSuccess",
    "ticket",
    "playerId",
    "productId",
    attributes_8d,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(std::string,long,long),3>::~BoundFuncDesc,
    &unk_2A57568,
    &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(std::string,long,long),rbx::remote_signal<void ()(std::string,long,long)>,rbx::remote_signal<void ()(std::string,long,long)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)&qword_28617F8,
    (rbx::remote_signal<void (std::string,long,long)> *)&inputbuff.encodingTable[45],
    "ClientPurchaseSuccess",
    "ticket",
    "playerId",
    "productId",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_28617F8 = (__int64)&off_28FEEB8;
  dword_2861860 = 0;
  dword_2861864 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_28617F8, &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>),rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861868,
    (rbx::remote_signal<void (boost::shared_ptr<const boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string >,std::allocator<std::pair<const std::string,RBX::Reflection::Variant> > > >)> *)&inputbuff.encodingTable[46],
    "ServerPurchaseVerification",
    "serverResponseTable",
    RBX::Security::Permissions::RobloxScript,
    v0,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861868[0] = (__int64)&off_28FEFB8;
  dword_28618D0 = 0;
  dword_28618D4 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861868, &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)> RBX::MarketplaceService::*> *)qword_28618D8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)> *)&inputbuff.encodingTable[36],
    "PromptThirdPartyPurchaseRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "productId",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_28618D8[0] = (__int64)&off_28FF0B8;
  dword_2861940 = 0;
  dword_2861944 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28618D8, &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)> RBX::MarketplaceService::*> *)qword_2861948,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string)> *)&inputbuff.encodingTable[34],
    "PromptNativePurchaseRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "productId",
    RBX::Security::Permissions::RobloxEngine,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861948[0] = (__int64)&off_28FF0B8;
  dword_28619B0 = 0;
  dword_28619B4 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861948, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::MarketplaceService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v37.isDeprecated = 0;
  v37.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A575F8,
    DescriptorPtr,
    "ReportRobuxUpsellStarted",
    RBX::Security::Permissions::RobloxScript,
    v37);
  qword_2A575F8[0] = &off_28FF1B8;
  xmmword_2A57660 = (unsigned __int64)RBX::MarketplaceService::reportRobuxUpsellStarted;
  qword_2A57638 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A575F8, &dso_handle);
  v35[0].isDeprecated = 0;
  attributesa.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributesa.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(std::string,int),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (std::string,int),2> *)&unk_2A57670,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (std::string,int),2>::FunctionPtr)RBX::MarketplaceService::reportAssetSale,
    0,
    "ReportAssetSale",
    "assetId",
    "robuxAmount",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(std::string,int),2>::~BoundFuncDesc,
    &unk_2A57670,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v32.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&v32.isDeprecated = 5;
  RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(RBX::MarketplaceService::InfoType,long,int,std::string),4>::BoundYieldFuncDesc(
    (RBX::MarketplaceService *)&unk_2A576F8,
    (RBX::OnDemandInstance *)RBX::MarketplaceService::performPurchase,
    0,
    "PerformPurchase",
    (const char *)&stru_4830CD,
    "productId",
    "expectedPrice",
    "requestId",
    v32,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(RBX::MarketplaceService::InfoType,long,int,std::string),4>::~BoundYieldFuncDesc,
    &unk_2A576F8,
    &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *)qword_28619B8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> *)&inputbuff.encodingTable[52],
    "PromptSubscriptionPurchaseRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "subscriptionId",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_28619B8[0] = (__int64)&off_28FEDB8;
  dword_2861A20 = 0;
  dword_2861A24 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28619B8, &dso_handle);
  v35[0].isDeprecated = 0;
  attributes_8e.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes_8e.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3> *)&unk_2A57788,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3>::FunctionPtr)RBX::MarketplaceService::signalPromptSubscriptionPurchaseFinished,
    0,
    "SignalPromptSubscriptionPurchaseFinished",
    (const char *)&stru_446962.character.px + 7,
    "subscriptionId",
    "wasPurchased",
    attributes_8e,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::~BoundFuncDesc,
    &unk_2A57788,
    &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> RBX::MarketplaceService::*> *)qword_2861A28,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long)> *)&inputbuff.encodingTable[54],
    "PromptSubscriptionCancellationRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "subscriptionId",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861A28[0] = (__int64)&off_28FEDB8;
  dword_2861A90 = 0;
  dword_2861A94 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861A28, &dso_handle);
  v35[0].isDeprecated = 0;
  attributes_8f.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes_8f.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3> *)&unk_2A57818,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool),3>::FunctionPtr)RBX::MarketplaceService::signalPromptSubscriptionCancellationFinished,
    0,
    "SignalPromptSubscriptionCancellationFinished",
    (const char *)&stru_446962.character.px + 7,
    "subscriptionId",
    "wasCanceled",
    attributes_8f,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),3>::~BoundFuncDesc,
    &unk_2A57818,
    &dso_handle);
  v35[0].isDeprecated = 0;
  attributesb.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributesb.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string),2> *)&unk_2A578A8,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string),2>::FunctionPtr)RBX::MarketplaceService::promptNativePurchase,
    0,
    "PromptNativePurchase",
    (const char *)&stru_446962.character.px + 7,
    "productId",
    attributesb,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::~BoundFuncDesc,
    &unk_2A578A8,
    &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,bool)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)&qword_2861A98,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,bool)> *)&inputbuff.encodingTable[33],
    "NativePurchaseFinished",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "productId",
    "wasPurchased",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861A98 = (__int64)&off_28FF208;
  dword_2861B00 = 0;
  dword_2861B04 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2861A98, &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,bool ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,bool (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A57930,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,bool (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::MarketplaceService::playerCanMakePurchases,
    0,
    "PlayerCanMakePurchases",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,bool ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A57930,
    &dso_handle);
  v35[0].isDeprecated = 0;
  attributesc.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributesc.isDeprecated = 3;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string),2> *)&unk_2A579B0,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,std::string),2>::FunctionPtr)RBX::MarketplaceService::promptThirdPartyPurchase,
    0,
    "PromptThirdPartyPurchase",
    (const char *)&stru_446962.character.px + 7,
    "productId",
    attributesc,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string),2>::~BoundFuncDesc,
    &unk_2A579B0,
    &dso_handle);
  v35[0].isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)&qword_2861B08,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,std::string,std::string,bool)> *)&inputbuff.encodingTable[35],
    "ThirdPartyPurchaseFinished",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "productId",
    "receipt",
    "wasPurchased",
    RBX::Security::Permissions::LocalUser,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861B08 = (__int64)&off_28FF308;
  dword_2861B70 = 0;
  dword_2861B74 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2861B08, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::MarketplaceService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v38.isDeprecated = 0;
  v38.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A57A38,
    v2,
    "GetRobuxBalance",
    RBX::Security::Permissions::RobloxScript,
    v38);
  qword_2A57A38[0] = &off_28FF408;
  xmmword_2A57A98 = (unsigned __int64)RBX::MarketplaceService::getRobuxBalance;
  qword_2A57A78 = (__int64)RBX::Reflection::Type::getSingleton<int>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A57A38,
    &dso_handle);
  v35[0].isDeprecated = 0;
  attributes_8g.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributes_8g.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long,RBX::MarketplaceService::InfoType),2>::BoundYieldFuncDesc(
    (RBX::MarketplaceService *)&unk_2A57AA8,
    (RBX::OnDemandInstance *)RBX::MarketplaceService::getProductInfo,
    0,
    "GetProductInfo",
    "assetId",
    (const char *)&stru_4830CD,
    RBX::Security::Permissions::None,
    attributes_8g,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const> ()(long,RBX::MarketplaceService::InfoType),2>::~BoundYieldFuncDesc,
    &unk_2A57AA8,
    &dso_handle);
  v35[0].isDeprecated = 0;
  attributesd.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributesd.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,bool ()(boost::shared_ptr<RBX::Instance>,long),2>::BoundYieldFuncDesc(
    (RBX::MarketplaceService *)&unk_2A57B28,
    (RBX::OnDemandInstance *)RBX::MarketplaceService::playerOwnsAsset,
    0,
    "PlayerOwnsAsset",
    (const char *)&stru_446962.character.px + 7,
    "assetId",
    attributesd,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,bool ()(boost::shared_ptr<RBX::Instance>,long),2>::~BoundYieldFuncDesc,
    &unk_2A57B28,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v33.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&v33.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),4> *)&unk_2A57BA8,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),4>::FunctionPtr)RBX::MarketplaceService::promptPurchase,
    0,
    "PromptPurchase",
    (const char *)&stru_446962.character.px + 7,
    "assetId",
    "equipIfPurchased",
    (const char *)&stru_478F09,
    1,
    v33,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),4>::~BoundFuncDesc,
    &unk_2A57BA8,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v34.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&v34.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),4>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),4> *)&unk_2A57C40,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),4>::FunctionPtr)RBX::MarketplaceService::promptProductPurchase,
    0,
    "PromptProductPurchase",
    (const char *)&stru_446962.character.px + 7,
    "productId",
    "equipIfPurchased",
    (const char *)&stru_478F09,
    1,
    v34,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool,RBX::MarketplaceService::CurrencyType),4>::~BoundFuncDesc,
    &unk_2A57C40,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  v35[0].flags = RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861B78,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> *)&inputbuff.encodingTable[39],
    "PromptPurchaseFinished",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "assetId",
    "isPurchased",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861B78[0] = (__int64)&off_28FF448;
  dword_2861BE0 = 1;
  dword_2861BE4 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861B78, &dso_handle);
  RBX::Reflection::RemoteEventCommon::Attributes::deprecated(
    v35,
    RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING,
    0);
  flags = v35[0].flags;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(long,long,bool),rbx::remote_signal<void ()(long,long,bool)>,rbx::remote_signal<void ()(long,long,bool)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861BE8,
    (rbx::remote_signal<void (long,long,bool)> *)&inputbuff.encodingTable[38],
    "PromptProductPurchaseFinished",
    "userId",
    "productId",
    "isPurchased",
    RBX::Security::Permissions::None,
    v35[0].RBX::Reflection::Descriptor::Attributes);
  qword_2861BE8[0] = (__int64)&off_28FF548;
  dword_2861C50 = 1;
  dword_2861C54 = flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861BE8, &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  attributese.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributese.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),2> *)&unk_2A57CD8,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),2>::FunctionPtr)RBX::MarketplaceService::promptBundlePurchase,
    0,
    "PromptBundlePurchase",
    (const char *)&stru_446962.character.px + 7,
    (const char *)&stru_446962.character.pn.pi_ + 6,
    attributese,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),2>::~BoundFuncDesc,
    &unk_2A57CD8,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  v35[0].flags = RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861C58,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> *)&inputbuff.encodingTable[44],
    "PromptBundlePurchaseFinished",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    (RBX::map_parameter_pack<const char *,long>)&stru_446962.character.pn.pi_ + 6,
    "wasPurchased",
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861C58[0] = (__int64)&off_28FF448;
  dword_2861CC0 = 1;
  dword_2861CC4 = v35[0].flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861C58, &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  v35[0].flags = RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861CC8,
    (rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&inputbuff.encodingTable[47],
    "ClientLuaDialogRequested",
    "arguments",
    RBX::Security::Permissions::RobloxScript,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861CC8[0] = (__int64)&off_28FF648;
  dword_2861D30 = 0;
  dword_2861D34 = v35[0].flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861CC8, &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  v35[0].flags = RBX::Reflection::RemoteEventCommon::Functionality::REPLICATE_ONLY;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(bool,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(bool,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(bool,boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (bool,boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*> *)qword_2861D38,
    (rbx::remote_signal<void (bool,boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[48],
    "LuaDialogCallbackSignal",
    "value",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::RobloxScript,
    (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)v35));
  qword_2861D38[0] = (__int64)&off_28FF748;
  dword_2861DA0 = 0;
  dword_2861DA4 = v35[0].flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861D38, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::MarketplaceService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v39.isDeprecated = 0;
  v39.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A57D60,
    v5,
    "SignalServerLuaDialogClosed",
    RBX::Security::Permissions::RobloxScript,
    v39);
  qword_2A57D60[0] = &off_28FEAA8;
  qword_2A57DC8 = (__int64)RBX::MarketplaceService::signalServerLuaDialogClosed;
  xmmword_2A57DD0 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (bool),1> *)qword_2A57D60,
    "value");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A57D60,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  attributesf.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributesf.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),2> *)&unk_2A57DE0,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),2>::FunctionPtr)RBX::MarketplaceService::promptGamePassPurchase,
    0,
    "PromptGamePassPurchase",
    (const char *)&stru_446962.character.px + 7,
    "gamePassId",
    attributesf,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),2>::~BoundFuncDesc,
    &unk_2A57DE0,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  v35[0].flags = RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861DA8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> *)&inputbuff.encodingTable[42],
    "PromptGamePassPurchaseFinished",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "gamePassId",
    "wasPurchased",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861DA8[0] = (__int64)&off_28FF448;
  dword_2861E10 = 1;
  dword_2861E14 = v35[0].flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861DA8, &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::MarketplaceService *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v40.isDeprecated = 0;
  v40.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A57E68,
    v6,
    "GetDeveloperProductsAsync",
    RBX::Security::Permissions::None,
    v40);
  qword_2A57E68[0] = &off_28FF848;
  xmmword_2A57EC8 = (unsigned __int64)RBX::MarketplaceService::getDeveloperProductsAsync;
  qword_2A57EA8 = (__int64)RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor,
    qword_2A57E68,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::MarketplaceService *)RBX::Reflection::YieldFunctionDescriptor::~YieldFunctionDescriptor);
  v41.isDeprecated = 0;
  v41.preferred = 0;
  RBX::Reflection::YieldFunctionDescriptor::YieldFunctionDescriptor(
    (RBX::Reflection::YieldFunctionDescriptor *)qword_2A57ED8,
    v7,
    "UserOwnsGamePassAsync",
    RBX::Security::Permissions::None,
    v41);
  qword_2A57ED8[0] = &off_28FEAF8;
  qword_2A57F38 = (__int64)RBX::MarketplaceService::userOwnsGamePassAsync;
  xmmword_2A57F40 = 0;
  qword_2A57F50 = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,bool ()(long,long),2>::declareSignature(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,bool (long,long),2> *)qword_2A57ED8,
    "userId",
    "gamePassId");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,bool ()(long,long),2>::~BoundYieldFuncDesc,
    qword_2A57ED8,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  attributesg.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributesg.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,bool ()(boost::shared_ptr<RBX::Instance>,long),2>::BoundYieldFuncDesc(
    (RBX::MarketplaceService *)&unk_2A57F58,
    (RBX::OnDemandInstance *)RBX::MarketplaceService::isPlayerSubscribed,
    0,
    "IsPlayerSubscribed",
    (const char *)&stru_446962.character.px + 7,
    "subscriptionId",
    attributesg,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::MarketplaceService,bool ()(boost::shared_ptr<RBX::Instance>,long),2>::~BoundYieldFuncDesc,
    &unk_2A57F58,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  attributesh.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributesh.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),2> *)&unk_2A57FD8,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),2>::FunctionPtr)RBX::MarketplaceService::promptSubscriptionPurchase,
    0,
    "PromptSubscriptionPurchase",
    (const char *)&stru_446962.character.px + 7,
    "subscriptionId",
    attributesh,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),2>::~BoundFuncDesc,
    &unk_2A57FD8,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  v35[0].flags = RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861E18,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> *)&inputbuff.encodingTable[53],
    "PromptSubscriptionPurchaseFinished",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "subscriptionId",
    "wasPurchased",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861E18[0] = (__int64)&off_28FF448;
  dword_2861E80 = 1;
  dword_2861E84 = v35[0].flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861E18, &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  attributesi.preferred = *(const RBX::Reflection::Descriptor **)&v35[0].isDeprecated;
  *(_DWORD *)&attributesi.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),2> *)&unk_2A58060,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>,long),2>::FunctionPtr)RBX::MarketplaceService::promptSubscriptionCancellation,
    0,
    "PromptSubscriptionCancellation",
    (const char *)&stru_446962.character.px + 7,
    "subscriptionId",
    attributesi,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long),2>::~BoundFuncDesc,
    &unk_2A58060,
    &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  v35[0].flags = RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>,long,bool),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,long,bool)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861E88,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,long,bool)> *)&inputbuff.encodingTable[55],
    "PromptSubscriptionCancellationFinished",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "subscriptionId",
    "wasCanceled",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861E88[0] = (__int64)&off_28FF448;
  dword_2861EF0 = 1;
  dword_2861EF4 = v35[0].flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861E88, &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  v35[0].flags = RBX::Reflection::RemoteEventCommon::Functionality::SCRIPTING;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::MarketplaceService *)qword_2861EF8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[56],
    "PromptPremiumPurchaseRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::RobloxScript,
    v8,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  qword_2861EF8[0] = (__int64)&off_28FF888;
  dword_2861F60 = 0;
  dword_2861F64 = v35[0].flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861EF8, &dso_handle);
  v42.isDeprecated = 0;
  v42.preferred = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::MarketplaceService::*> *)qword_2861F68,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[57],
    "MockPurchasePremium",
    RBX::Security::Permissions::RobloxScript,
    v42);
  qword_2861F68[0] = (__int64)&off_28FF988;
  qword_2861FD0 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861F68, &dso_handle);
  v43.isDeprecated = 0;
  v43.preferred = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::MarketplaceService::*> *)qword_2861FD8,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[59],
    "PromptPremiumPurchaseFinished",
    RBX::Security::Permissions::None,
    v43);
  qword_2861FD8[0] = (__int64)&off_28FF988;
  qword_2862040 = 0x100000000LL;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2861FD8, &dso_handle);
  v44.isDeprecated = 0;
  v44.preferred = 0;
  RBX::Reflection::EventDesc<RBX::MarketplaceService,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::MarketplaceService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::MarketplaceService,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::MarketplaceService::*> *)qword_2862048,
    (rbx::remote_signal<void ()> *)&inputbuff.encodingTable[58],
    "ConfirmPlayerMembership",
    RBX::Security::Permissions::RobloxScript,
    v44);
  qword_2862048[0] = (__int64)&off_28FF988;
  qword_28620B0 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2862048, &dso_handle);
  v35[0].isDeprecated = 0;
  v35[0].preferred = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A580E8,
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (boost::shared_ptr<RBX::Instance>),1>::FunctionPtr)RBX::MarketplaceService::promptPremiumPurchase,
    0,
    "PromptPremiumPurchase",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&v35[0].isDeprecated);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A580E8,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::MarketplaceService *)RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc);
  v45.isDeprecated = 0;
  v45.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A58168,
    v9,
    "SignalMockPurchasePremium",
    RBX::Security::Permissions::RobloxScript,
    v45);
  qword_2A58168[0] = &off_28FF1B8;
  xmmword_2A581D0 = (unsigned __int64)RBX::MarketplaceService::signalMockPurchasePremium;
  qword_2A581A8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A58168, &dso_handle);
  v10 = Class_getDescriptorPtr((RBX::MarketplaceService *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A581E0,
    v10,
    "SignalPromptPremiumPurchaseFinished",
    RBX::Security::Permissions::RobloxScript,
    v46);
  qword_2A581E0[0] = &off_28FEAA8;
  qword_2A58248 = (__int64)RBX::MarketplaceService::signalPromptPremiumPurchaseFinished;
  xmmword_2A58250 = 0;
  RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(bool),1>::declareSignature(
    (RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void (bool),1> *)qword_2A581E0,
    "didTryPurchasing");
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(bool),1>::~BoundFuncDesc,
    qword_2A581E0,
    &dso_handle);
  v11 = Class_getDescriptorPtr((RBX::MarketplaceService *)RBX::Reflection::BoundFuncDesc<RBX::MarketplaceService,void ()(bool),1>::~BoundFuncDesc);
  v36.isDeprecated = 0;
  v36.preferred = 0;
  RBX::Reflection::AsyncCallbackDescriptor::AsyncCallbackDescriptor(
    (RBX::Reflection::AsyncCallbackDescriptor *)qword_28620B8,
    v11,
    "ProcessReceipt",
    v36,
    RBX::Security::Permissions::None);
  qword_28620B8[0] = &off_28FFA88;
  xmmword_2862120 = (__int128)_mm_unpacklo_epi64(
                                _mm_load_si128((const __m128i *)&xmmword_3E6800),
                                (__m128i)(unsigned __int64)RBX::MarketplaceService::processReceiptsCallbackChanged);
  qword_2862130 = 0;
  qword_28620F8[0] = RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
  v12 = RBX::Name::declare("receiptInfo");
  v13 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>();
  RBX::Reflection::SignatureDescriptor::addArgument((RBX::Reflection::SignatureDescriptor *)qword_28620F8, v12, v13);
  __cxa_atexit((void (*)(void *))RBX::Reflection::CallbackDescriptor::~CallbackDescriptor, qword_28620B8, &dso_handle);
  xmmword_2A58260 = 0;
  qword_2A58270 = 0;
  qword_2A58270 = (__int64)operator new(0x30u);
  xmmword_2A58260 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A58270, "Purchase Success rate limit reached.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A58260, &dso_handle);
  strcpy(&byte_2A58278, ",Mismatch in ownership.");
  __cxa_atexit((void (*)(void *))&std::string::~string, &byte_2A58278, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  dword_2A585EC = 0;
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
  dword_2A585F0 = 0;
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::CurrencyType>::singleton();
  dword_2A585F4 = 0;
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton();
  dword_2A585F8 = 0;
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::InfoType>::singleton();
  dword_2A585FC = 0;
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
  dword_2A58600 = 0;
  RBX::Reflection::EnumDesc<RBX::MarketplaceService::ProductPurchaseDecision>::singleton();
}


