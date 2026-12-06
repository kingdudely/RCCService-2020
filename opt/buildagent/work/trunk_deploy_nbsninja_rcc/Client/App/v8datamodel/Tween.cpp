// Address: 0x1d05a30 | Name: _ZN3RBX9TweenBase16setPlaybackStateENS_13PlaybackStateE
void __fastcall RBX::TweenBase::setPlaybackState(RBX::TweenBase *this, const RBX::PlaybackState newState)
{
  if ( this->playbackState != newState )
  {
    this->playbackState = newState;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA9D00);
    if ( (this->playbackState & 0xFFFFFFFE) == 4 )
      rbx::signal<void ()(RBX::PlaybackState)>::operator()(&this->completedEvent, this->playbackState);
  }
}


// Address: 0x1d05a70 | Name: _ZN3RBX5Tween4initEv
void __fastcall RBX::Tween::init(RBX::Tween *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nTween");
  (*((void (__fastcall **)(RBX::Tween *, __int128 *))this->_vptr$EventSource + 14))(this, &v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  RBX::Tween::reset(this, 0);
}


// Address: 0x1d05ae0 | Name: _ZN3RBX5Tween5resetEi
void __fastcall RBX::Tween::reset(RBX::Tween *this, int newRepeatCount)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  __int64 v4; // rax
  const RBX::Reflection::Type *v5; // [rsp+0h] [rbp-A8h] BYREF
  __int64 v6; // [rsp+8h] [rbp-A0h]
  _BYTE v7[96]; // [rsp+10h] [rbp-98h] BYREF
  unsigned __int64 v8; // [rsp+70h] [rbp-38h]

  v8 = __readfsqword(0x28u);
  if ( !this->tweenInfo.repeatCount || this->tweenInfo.reverses )
  {
    if ( this->propertyToUpdateMap.table_.size_ )
    {
      for ( i = this->propertyToUpdateMap.table_.buckets_[this->propertyToUpdateMap.table_.bucket_count_].next_;
            i;
            i = i->next_ )
      {
        LOBYTE(i[3].next_) = 1;
        v5 = RBX::Reflection::Type::getSingleton<void>();
        v6 = 0;
        i[4].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v5;
        if ( &v5 != (const RBX::Reflection::Type **)&i[4] )
        {
          next = i[5].next_;
          if ( next )
          {
            ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))next[2].next_)(i + 6);
            i[5].next_ = 0;
            if ( v6 )
            {
              (*(void (__fastcall **)(_BYTE *, boost::unordered::detail::ptr_bucket::link_pointer))(v6 + 8))(v7, i + 6);
              v4 = v6;
              i[5].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v6;
              if ( v4 )
              {
                (*(void (__fastcall **)(_BYTE *))(v4 + 16))(v7);
                v6 = 0;
              }
            }
          }
        }
        v5 = RBX::Reflection::Type::getSingleton<void>();
        if ( v6 )
        {
          (*(void (__fastcall **)(_BYTE *))(v6 + 16))(v7);
          v6 = 0;
        }
      }
    }
  }
  *(_QWORD *)&this->passedBlendTime = 0;
  this->passedDelayTime = 0.0;
  this->repeatsDone = newRepeatCount;
  this->isReversing = 0;
}


// Address: 0x1d05c60 | Name: _ZN3RBX5TweenC2Ev
void __fastcall RBX::Tween::Tween(RBX::Tween *this)
{
  __int128 v1; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  RBX::DescribedCreatable<RBX::Tween,RBX::TweenBase>::DescribedCreatable<>(this);
  this->_vptr$EventSource = (int (**)(void))off_2995550;
  this->instance = 0;
  this->propertyToUpdateMap.table_.current_ = 0;
  *(_OWORD *)&this->propertyToUpdateMap.table_.bucket_count_ = 0x10u;
  this->propertyToUpdateMap.table_.mlf_ = 1.0;
  *(_OWORD *)&this->propertyToUpdateMap.table_.max_load_ = 0;
  v1 = 0;
  ptr = 0;
  strcpy((char *)&v1, "\nTween");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
  RBX::Tween::reset(this, 0);
}


// Address: 0x1d05d90 | Name: _ZN3RBX5TweenC2EN5boost10shared_ptrINS_8InstanceEEENS_9TweenInfoENS1_9unordered13unordered_mapIPKNS_10Reflection18PropertyDescriptorENS0_10UpdateInfoENS1_4hashISB_EENSt3__18equal_toISB_EENSF_9allocatorINSF_4pairIKSB_SC_EEEEEEPNS_12TweenServiceE
void __fastcall RBX::Tween::Tween(
        RBX::Tween *this,
        boost::shared_ptr<RBX::Instance> newInstance,
        RBX::TweenService *tweenService,
        RBX::TweenInfo newTweenInfo)
{
  const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > *pi; // r13
  boost::detail::sp_counted_base *px; // rax
  __m128i v8; // xmm1
  double v9; // xmm0_8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  size_t v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  int (**v15)(void); // rbx
  int (*i)(void); // rax
  int (*v17)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TweenService *v19; // rsi
  boost::weak_ptr<RBX::TweenService> v20; // rax
  boost::weak_ptr<RBX::TweenService> v21; // xmm0
  boost::detail::sp_counted_base *v22; // rdi
  boost::detail::sp_counted_base *v23; // rdi
  boost::detail::sp_counted_base *v24; // rbx
  signed __int32 use_count; // eax
  signed __int32 v26; // ett
  boost::weak_ptr<RBX::TweenService>::element_type *v27; // r12
  boost::weak_ptr<RBX::TweenService> v28; // rax
  boost::weak_ptr<RBX::TweenService> v29; // xmm0
  boost::detail::sp_counted_base *v30; // rdi
  boost::detail::sp_counted_base *v31; // rdi
  boost::weak_ptr<RBX::TweenService> v32; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  float mlf; // [rsp+24h] [rbp-34h]

  pi = (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Reflection::PropertyDescriptor *const,RBX::Tween::UpdateInfo> >,const RBX::Reflection::PropertyDescriptor *,RBX::Tween::UpdateInfo,boost::hash<const RBX::Reflection::PropertyDescriptor *>,std::equal_to<const RBX::Reflection::PropertyDescriptor *> > > *)newInstance.pn.pi_;
  RBX::DescribedCreatable<RBX::Tween,RBX::TweenBase>::DescribedCreatable<>(this);
  this->_vptr$EventSource = (int (**)(void))off_2995550;
  this->instance.px = (boost::weak_ptr<RBX::Instance>::element_type *)newInstance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)newInstance.px->weak_this_.px;
  this->instance.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->weak_count_, 1u);
  this->propertyToUpdateMap.table_.current_ = 0;
  v8 = (__m128i)_mm_sub_pd(
                  (__m128d)_mm_unpacklo_ps((__m128)pi->size_, (__m128)xmmword_3E4930),
                  *(__m128d *)(&errorFunction.functor.data + 8));
  mlf = pi->mlf_;
  v9 = floor((*(double *)_mm_shuffle_epi32(v8, 78).m128i_i64 + *(double *)v8.m128i_i64) / mlf) + 1.0;
  v10 = (unsigned int)(int)v9;
  if ( v9 >= 9.223372036854776e18 )
    v10 = (unsigned int)(int)(v9 - 9.223372036854776e18) ^ 0x8000000000000000LL;
  v11 = -1;
  if ( v9 < 1.844674407370955e19 )
    v11 = v10;
  if ( v11 >= 5 )
  {
    v13 = (v11 - 1) | ((v11 - 1) >> 1) | (((v11 - 1) | ((v11 - 1) >> 1)) >> 2);
    v14 = v13 | (v13 >> 4) | ((v13 | (v13 >> 4)) >> 8);
    v12 = (v14 | (v14 >> 16) | ((v14 | (v14 >> 16)) >> 32)) + 1;
  }
  else
  {
    v12 = 4;
  }
  this->propertyToUpdateMap.table_.bucket_count_ = v12;
  this->propertyToUpdateMap.table_.size_ = 0;
  this->propertyToUpdateMap.table_.mlf_ = mlf;
  *(_OWORD *)&this->propertyToUpdateMap.table_.max_load_ = 0;
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Reflection::PropertyDescriptor const* const,RBX::Tween::UpdateInfo>>,RBX::Reflection::PropertyDescriptor const*,RBX::Tween::UpdateInfo,boost::hash<RBX::Reflection::PropertyDescriptor const*>,std::equal_to<RBX::Reflection::PropertyDescriptor const*>>>::init(
    &this->propertyToUpdateMap.table_,
    pi);
  v32 = 0;
  ptr = 0;
  strcpy((char *)&v32, "\nTween");
  (*((void (__fastcall **)(RBX::Tween *, boost::weak_ptr<RBX::TweenService> *))this->_vptr$EventSource + 14))(
    this,
    &v32);
  if ( ((__int64)v32.px & 1) != 0 )
    operator delete(ptr);
  RBX::Tween::reset(this, 0);
  v15 = newInstance.px->_vptr$EventSource;
  if ( !newInstance.px->_vptr$EventSource )
    goto LABEL_16;
  for ( i = v15[11]; i; i = (int (*)(void))*((_QWORD *)i + 11) )
    v15 = (int (**)(void))i;
  v17 = v15[3];
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v17 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    v19 = RBX::ServiceProvider::create<RBX::TweenService>((const RBX::ServiceProvider *)v15);
  else
LABEL_16:
    v19 = 0;
  v20 = RBX::weak_from<RBX::TweenService>(v19);
  v21 = v32;
  v32 = 0;
  v22 = this->weakTweenService.pn.pi_;
  this->weakTweenService = v21;
  if ( v22 && !_InterlockedSub(&v22->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TweenService *, boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base
     + 3))(
      v22,
      v19,
      v20.pn.pi_);
  v23 = v32.pn.pi_;
  if ( v32.pn.pi_ && !_InterlockedSub(&v32.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TweenService *, boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base
     + 3))(
      v23,
      v19,
      v20.pn.pi_);
  v24 = this->weakTweenService.pn.pi_;
  if ( v24 )
  {
    use_count = v24->use_count_;
    while ( use_count )
    {
      v26 = use_count;
      use_count = _InterlockedCompareExchange(&v24->use_count_, use_count + 1, use_count);
      if ( v26 == use_count )
      {
        v27 = this->weakTweenService.px;
        if ( !_InterlockedSub(&v24->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TweenService *, boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base
           + 2))(
            v24,
            v19,
            v20.pn.pi_);
          if ( !_InterlockedSub(&v24->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v24->_vptr$sp_counted_base + 3))(v24);
        }
        if ( v27 )
          goto LABEL_38;
        break;
      }
    }
  }
  v28 = RBX::weak_from<RBX::TweenService>(tweenService);
  v29 = v32;
  v32 = 0;
  v30 = this->weakTweenService.pn.pi_;
  this->weakTweenService = v29;
  if ( v30 && !_InterlockedSub(&v30->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TweenService *, boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base
     + 3))(
      v30,
      tweenService,
      v28.pn.pi_);
  v31 = v32.pn.pi_;
  if ( v32.pn.pi_ && !_InterlockedSub(&v32.pn.pi_->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::TweenService *, boost::detail::sp_counted_base *))v31->_vptr$sp_counted_base
     + 3))(
      v31,
      tweenService,
      v28.pn.pi_);
LABEL_38:
  this->tweenInfo = newTweenInfo;
}


// Address: 0x1d06160 | Name: _ZN3RBX5Tween5pauseEv
void __fastcall RBX::Tween::pause(RBX::Tween *this)
{
  if ( this->playbackState == RBX::PlaybackState::PLAYBACKSTATE_PLAYING )
  {
    this->playbackState = RBX::PlaybackState::PLAYBACKSTATE_PAUSED;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA9D00);
    if ( (this->playbackState & 0xFFFFFFFE) == 4 )
      rbx::signal<void ()(RBX::PlaybackState)>::operator()(&this->completedEvent, this->playbackState);
  }
}


// Address: 0x1d061b0 | Name: _ZN3RBX5Tween6cancelEv
void __fastcall RBX::Tween::cancel(RBX::Tween *this)
{
  RBX::PlaybackState playbackState; // eax

  playbackState = this->playbackState;
  if ( playbackState && playbackState != RBX::PlaybackState::PLAYBACKSTATE_CANCELLED )
  {
    this->playbackState = RBX::PlaybackState::PLAYBACKSTATE_CANCELLED;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA9D00);
    if ( (this->playbackState & 0xFFFFFFFE) == 4 )
      rbx::signal<void ()(RBX::PlaybackState)>::operator()(&this->completedEvent, this->playbackState);
  }
}


// Address: 0x1d06200 | Name: _ZN3RBX5Tween4playEv
void __fastcall RBX::Tween::play(RBX::Tween *this)
{
  RBX::PlaybackState playbackState; // eax
  RBX::Instance *parent; // rax
  RBX::Tween *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::TweenService *v6; // rax
  RBX::TweenService *v7; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v9; // r14
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  RBX::TweenService *px; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::Tween> v14[2]; // [rsp+0h] [rbp-28h] BYREF

  playbackState = this->playbackState;
  if ( (unsigned int)(playbackState - 1) >= 2 )
  {
    if ( playbackState || this->tweenInfo.delayTime <= 0.0 )
      this->playbackState = RBX::PlaybackState::PLAYBACKSTATE_PLAYING;
    else
      this->playbackState = RBX::PlaybackState::PLAYBACKSTATE_DELAYED;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA9D00);
    if ( (this->playbackState & 0xFFFFFFFE) == 4 )
      rbx::signal<void ()(RBX::PlaybackState)>::operator()(&this->completedEvent, this->playbackState);
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v3 = (RBX::Tween *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v3 = this;
    }
    descriptor = v3->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( v3
      && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
      && (v6 = RBX::ServiceProvider::create<RBX::TweenService>((const RBX::ServiceProvider *)v3)) != 0 )
    {
      v7 = v6;
      RBX::shared_from<RBX::Tween>(this);
      RBX::TweenService::addTweenForUpdate(v7, v14);
      pi = v14[0].pn.pi_;
      if ( v14[0].pn.pi_ && !_InterlockedSub(&v14[0].pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    else
    {
      v9 = this->weakTweenService.pn.pi_;
      if ( v9 )
      {
        use_count = v9->use_count_;
        while ( use_count )
        {
          v11 = use_count;
          use_count = _InterlockedCompareExchange(&v9->use_count_, use_count + 1, use_count);
          if ( v11 == use_count )
          {
            px = (RBX::TweenService *)this->weakTweenService.px;
            if ( px )
            {
              RBX::shared_from<RBX::Tween>(this);
              RBX::TweenService::addTweenForUpdate(px, v14);
              v13 = v14[0].pn.pi_;
              if ( v14[0].pn.pi_ )
              {
                if ( !_InterlockedSub(&v14[0].pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
                  if ( !_InterlockedSub(&v13->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
                }
              }
            }
            if ( !_InterlockedSub(&v9->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
              if ( !_InterlockedSub(&v9->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
            }
            return;
          }
        }
      }
    }
  }
}


// Address: 0x1d06550 | Name: _ZNK3RBX5Tween21numOfActivePropertiesEv
int __fastcall RBX::Tween::numOfActiveProperties(const RBX::Tween *this)
{
  int result; // eax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx

  result = 0;
  if ( this->propertyToUpdateMap.table_.size_ )
  {
    next = this->propertyToUpdateMap.table_.buckets_[this->propertyToUpdateMap.table_.bucket_count_].next_;
    if ( next )
    {
      result = 0;
      do
      {
        result += LOBYTE(next[3].next_);
        next = next->next_;
      }
      while ( next );
    }
  }
  return result;
}


// Address: 0x1d065c0 | Name: _ZN3RBX5Tween6updateEf
__int64 __fastcall RBX::Tween::update(RBX::Tween *this, __m128 a2, __m128 timeSinceLastUpdate)
{
  unsigned int v3; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v7; // ett
  RBX::PlaybackState playbackState; // eax
  float passedDelayTime; // xmm2_4
  float v11; // xmm2_4
  bool reverses; // al
  float time; // xmm2_4
  __m128 time_low; // xmm3
  __m128 v15; // xmm2
  unsigned __int64 v16; // xmm4_8
  RBX::TweenInfo::TweenEasingDirection easingDirection; // edi
  RBX::TweenInfo::TweenEasingStyle easingStyle; // esi
  bool v19; // zf
  int repeatCount; // eax
  int repeatsDone; // esi
  RBX::PlaybackState v22; // esi
  int v23; // esi
  float endValue; // [rsp+8h] [rbp-30h] BYREF
  float startValue; // [rsp+Ch] [rbp-2Ch] BYREF
  boost::shared_ptr<RBX::Instance> tweeningInstance; // [rsp+10h] [rbp-28h] BYREF

  tweeningInstance.px = 0;
  pi = this->instance.pn.pi_;
  tweeningInstance.pn.pi_ = pi;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  do
  {
    if ( !use_count )
    {
      tweeningInstance.pn.pi_ = 0;
      return 0;
    }
    v7 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v7 != use_count );
  tweeningInstance.px = this->instance.px;
  if ( !tweeningInstance.px )
  {
    v3 = 0;
    goto LABEL_13;
  }
  playbackState = this->playbackState;
  if ( playbackState == RBX::PlaybackState::PLAYBACKSTATE_CANCELLED )
    goto LABEL_7;
  timeSinceLastUpdate.m128_u64[0] = LODWORD(this->tweenInfo.delayTime);
  passedDelayTime = this->passedDelayTime;
  if ( timeSinceLastUpdate.m128_f32[0] > passedDelayTime )
  {
    v11 = passedDelayTime + a2.m128_f32[0];
    this->passedDelayTime = v11;
    LOBYTE(v3) = 1;
    if ( playbackState != RBX::PlaybackState::PLAYBACKSTATE_PLAYING && v11 >= timeSinceLastUpdate.m128_f32[0] )
    {
      this->playbackState = RBX::PlaybackState::PLAYBACKSTATE_PLAYING;
      RBX::Instance::raisePropertyChanged(this, &stru_2AA9D00);
      if ( (this->playbackState & 0xFFFFFFFE) == 4 )
        rbx::signal<void ()(RBX::PlaybackState)>::operator()(&this->completedEvent, this->playbackState);
    }
LABEL_13:
    if ( _InterlockedSub(&pi->use_count_, 1u) )
      return v3;
    goto LABEL_14;
  }
  LOBYTE(v3) = 1;
  if ( playbackState != RBX::PlaybackState::PLAYBACKSTATE_PLAYING )
    goto LABEL_13;
  a2.m128_f32[0] = a2.m128_f32[0] + this->passedTweenTime;
  LODWORD(this->passedTweenTime) = a2.m128_i32[0];
  reverses = this->tweenInfo.reverses;
  timeSinceLastUpdate = (__m128)LODWORD(this->tweenInfo.time);
  time = this->tweenInfo.time;
  if ( reverses )
    time = time + timeSinceLastUpdate.m128_f32[0];
  if ( a2.m128_f32[0] < time )
  {
    time_low = (__m128)LODWORD(this->tweenInfo.time);
    time_low.m128_f32[0] = fminf(timeSinceLastUpdate.m128_f32[0], a2.m128_f32[0]);
    v15 = _mm_cmpge_ss(timeSinceLastUpdate, a2);
    v16 = v15.m128_u64[0] & time_low.m128_u64[0];
    if ( reverses )
    {
      time_low = (__m128)LODWORD(this->tweenInfo.time);
      time_low.m128_f32[0] = (float)(timeSinceLastUpdate.m128_f32[0] - a2.m128_f32[0]) + timeSinceLastUpdate.m128_f32[0];
    }
    easingDirection = this->tweenInfo.easingDirection;
    easingStyle = this->tweenInfo.easingStyle;
    startValue = 0.0;
    endValue = 1.0;
    a2.m128_u64[0] = _mm_andnot_ps(v15, time_low).m128_u64[0] | v16;
    a2.m128_f32[0] = RBX::TweenService::tweenInterpolate(
                       easingDirection,
                       easingStyle,
                       a2.m128_f32[0],
                       timeSinceLastUpdate.m128_f32[0],
                       &startValue,
                       &endValue);
    RBX::Tween::updateProperties(this, timeSinceLastUpdate.m128_f32[0], &tweeningInstance);
    v19 = (this->playbackState | 1) == 5;
LABEL_39:
    LOBYTE(v3) = !v19;
    if ( _InterlockedSub(&pi->use_count_, 1u) )
      return v3;
    goto LABEL_14;
  }
  a2.m128_u64[0] = 0;
  if ( !reverses )
    a2.m128_u64[0] = 1065353216;
  RBX::Tween::updateProperties(this, timeSinceLastUpdate.m128_f32[0], &tweeningInstance);
  repeatCount = this->tweenInfo.repeatCount;
  repeatsDone = this->repeatsDone;
  if ( repeatsDone < repeatCount || repeatCount < 0 )
  {
    v23 = repeatsDone + 1;
    this->repeatsDone = v23;
    RBX::Tween::reset(this, v23);
    a2.m128_u64[0] = LODWORD(this->tweenInfo.delayTime);
    timeSinceLastUpdate.m128_u64[0] = 0;
    v22 = 2 - (a2.m128_f32[0] > 0.0);
    if ( this->playbackState == v22 )
      goto LABEL_38;
    this->playbackState = v22;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA9D00);
    v22 = this->playbackState;
    if ( (v22 & 0xFFFFFFFE) != 4 )
      goto LABEL_38;
    goto LABEL_37;
  }
  if ( this->playbackState != RBX::PlaybackState::PLAYBACKSTATE_COMPLETED )
  {
    this->playbackState = RBX::PlaybackState::PLAYBACKSTATE_COMPLETED;
    RBX::Instance::raisePropertyChanged(this, &stru_2AA9D00);
    v22 = this->playbackState;
    if ( (v22 & 0xFFFFFFFE) != 4 )
    {
LABEL_38:
      v19 = (v22 | 1) == 5;
      goto LABEL_39;
    }
LABEL_37:
    rbx::signal<void ()(RBX::PlaybackState)>::operator()(&this->completedEvent, v22);
    v22 = this->playbackState;
    goto LABEL_38;
  }
LABEL_7:
  v3 = 0;
  if ( _InterlockedSub(&pi->use_count_, 1u) )
    return v3;
LABEL_14:
  (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double))pi->_vptr$sp_counted_base + 2))(
    pi,
    *(double *)a2.m128_u64,
    *(double *)timeSinceLastUpdate.m128_u64);
  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  return v3;
}


// Address: 0x1d068d0 | Name: _ZN3RBX5Tween16updatePropertiesEfRKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Tween::updateProperties(
        RBX::Tween *this,
        double a2,
        double alpha,
        const boost::shared_ptr<RBX::Instance> *tweeningInstance)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // r13
  const RBX::Reflection::Type *v5; // r14
  void (__fastcall **v6)(_QWORD, _QWORD, double, double); // rax
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rax
  void (__fastcall **v8)(_BYTE *, char *); // rax
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rax
  RBX::Reflection::Variant v11; // [rsp+0h] [rbp-1A8h] BYREF
  boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::result_type v12; // [rsp+90h] [rbp-118h] BYREF
  RBX::Reflection::Type *v13; // [rsp+100h] [rbp-A8h] BYREF
  boost::unordered::detail::ptr_bucket::link_pointer v14; // [rsp+108h] [rbp-A0h]
  _BYTE v15[96]; // [rsp+110h] [rbp-98h] BYREF
  unsigned __int64 v16; // [rsp+170h] [rbp-38h]

  HIDWORD(v11.value.holder) = LODWORD(a2);
  v16 = __readfsqword(0x28u);
  if ( this->propertyToUpdateMap.table_.size_ )
  {
    next = this->propertyToUpdateMap.table_.buckets_[this->propertyToUpdateMap.table_.bucket_count_].next_;
    if ( next )
    {
      while ( !LOBYTE(next[3].next_) )
      {
LABEL_24:
        next = next->next_;
        if ( !next )
          return;
      }
      v5 = (const RBX::Reflection::Type *)next[4].next_;
      v13 = (RBX::Reflection::Type *)v5;
      v14 = 0;
      v6 = (void (__fastcall **)(_QWORD, _QWORD, double, double))next[5].next_;
      if ( v6 )
      {
        (*v6)(&next[6], v15, a2, alpha);
        v7 = next[5].next_;
        v5 = v13;
      }
      else
      {
        v7 = 0;
      }
      v14 = v7;
      if ( v5 != RBX::Reflection::Type::getSingleton<void>()
        || (((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer, boost::shared_ptr<RBX::Instance>::element_type *, RBX::Reflection::Type **))next[2].next_->next_[6].next_)(
              next[2].next_,
              tweeningInstance->px,
              &v13),
            next[4].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v13,
            &v13 == (RBX::Reflection::Type **)&next[4]) )
      {
        v8 = (void (__fastcall **)(_BYTE *, char *))v14;
      }
      else
      {
        v10 = next[5].next_;
        if ( v10 )
        {
          ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer))v10[2].next_)(next + 6);
          next[5].next_ = 0;
        }
        if ( !v14 )
        {
          *(_QWORD *)&v11.value.data[16] = v13;
          *(_QWORD *)&v11.value.data[24] = 0;
          goto LABEL_17;
        }
        ((void (__fastcall *)(_BYTE *, boost::unordered::detail::ptr_bucket::link_pointer))v14->next_)(v15, next + 6);
        v8 = (void (__fastcall **)(_BYTE *, char *))v14;
        next[5].next_ = v14;
      }
      *(_QWORD *)&v11.value.data[16] = v13;
      *(_QWORD *)&v11.value.data[24] = 0;
      if ( v8 )
      {
        (*v8)(v15, &v11.value.data[32]);
        v9 = v14;
LABEL_18:
        *(_QWORD *)&v11.value.data[24] = v9;
        *(_QWORD *)&a2 = HIDWORD(v11.value.holder);
        boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::operator()(
          &v12,
          (const boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float> *)&next[18],
          v11,
          *((float *)&v11.value.holder + 1));
        if ( *(_QWORD *)&v11.value.data[24] )
          (*(void (__fastcall **)(char *))(*(_QWORD *)&v11.value.data[24] + 16LL))(&v11.value.data[32]);
        ((void (__fastcall *)(boost::unordered::detail::ptr_bucket::link_pointer, boost::shared_ptr<RBX::Instance>::element_type *, boost::function2<RBX::Reflection::Variant,RBX::Reflection::Variant,float>::result_type *))next[2].next_->next_[8].next_)(
          next[2].next_,
          tweeningInstance->px,
          &v12);
        if ( v12.value.holder )
          v12.value.holder->destruct(v12.value.data);
        if ( v14 )
          ((void (__fastcall *)(_BYTE *))v14[2].next_)(v15);
        goto LABEL_24;
      }
LABEL_17:
      v9 = 0;
      goto LABEL_18;
    }
  }
}


// Address: 0x1d06c10 | Name: _ZN3RBX10Reflection8EnumDescINS_13PlaybackStateEEC2Ev
void __fastcall RBX::Reflection::EnumDesc<RBX::PlaybackState>::EnumDesc(
        RBX::Reflection::EnumDesc<RBX::PlaybackState> *this)
{
  RBX::Reflection::EnumDescriptor::EnumDescriptor(this, "PlaybackState");
  *(_QWORD *)this = &off_2995728;
  RBX::Reflection::EnumDescriptor::_addPairs(this, &stru_29956A0, 6);
}


// Address: 0x1d06c60 | Name: _ZN3RBX10Reflection7Variant7convertINS_13PlaybackStateEEERT_v
RBX::PlaybackState *__fastcall RBX::Reflection::Variant::convert<RBX::PlaybackState>(RBX::Reflection::Variant *this)
{
  return RBX::Reflection::Variant::genericConvert<RBX::PlaybackState>(this);
}


// Address: 0x1d06c70 | Name: _ZN3RBX15StringConverterINS_13PlaybackStateEE14convertToValueERKNSt3__112basic_stringIcNS3_11char_traitsIcEENS3_9allocatorIcEEEERS1_
bool __fastcall RBX::StringConverter<RBX::PlaybackState>::convertToValue(
        const std::string *text,
        RBX::PlaybackState *value)
{
  const RBX::Reflection::EnumDescriptor *v2; // rax
  const char *v3; // rbx

  v2 = RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton();
  if ( (*(_BYTE *)text & 1) != 0 )
    v3 = (const char *)*((_QWORD *)text + 2);
  else
    v3 = (char *)text + 1;
  return RBX::Reflection::EnumDescriptor::_convertToValue(v2, v3, (int *)value);
}


// Address: 0x1d06cb0 | Name: _Z22Class_getDescriptorPtrPN3RBX9TweenBaseE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TweenBase *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2AA9E20;
  if ( !qword_2AA9E20 )
  {
    if ( !(_BYTE)byte_2AAA160 )
    {
      if ( __cxa_guard_acquire(&byte_2AAA160) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2AA9E28,
          v2,
          "TweenBase",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TweenBase,false>::~ClassRegistrar,
          &unk_2AA9E28,
          &dso_handle);
        __cxa_guard_release(&byte_2AAA160);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AA9E28;
    qword_2AA9E20 = (RBX::Reflection::ClassDescriptor *)&unk_2AA9E28;
  }
  return result;
}


// Address: 0x1d06da0 | Name: _Z16Class_getNamePtrPN3RBX9TweenBaseE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TweenBase *a1)
{
  const RBX::Name *result; // rax

  result = qword_2AAA168;
  if ( !qword_2AAA168 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AAA168 = result;
  }
  return result;
}


// Address: 0x1d06dd0 | Name: _Z22Class_getDescriptorPtrPN3RBX5TweenE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Tween *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2AAA178;
  if ( !qword_2AAA178 )
  {
    if ( !(_BYTE)byte_2AAA4C0 )
    {
      if ( __cxa_guard_acquire(&byte_2AAA4C0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::TweenBase *)&byte_2AAA4C0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2AAA180,
          DescriptorPtr,
          "Tween",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2AAA4B8._vptr$ICreator = (int (**)(void))&off_2995C20;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2AAA188, &stru_2AAA4B8);
        __cxa_atexit((void (*)(void *))RBX::ClassRegistrar<RBX::Tween,true>::~ClassRegistrar, &unk_2AAA180, &dso_handle);
        __cxa_guard_release(&byte_2AAA4C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2AAA180;
    qword_2AAA178 = (RBX::Reflection::ClassDescriptor *)&unk_2AAA180;
  }
  return result;
}


// Address: 0x1d06f20 | Name: _Z16Class_getNamePtrPN3RBX5TweenE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Tween *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2AAA4C8;
  if ( !qword_2AAA4C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2AAA4C8 = (RBX::Tween *)result;
  }
  return result;
}


// Address: 0x1d06f50 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_13PlaybackStateEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::PlaybackState>()
{
  return (const RBX::Reflection::Type *)RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton();
}


// Address: 0x1d06f60 | Name: j__ZN3RBX10Reflection8EnumDescINS_13PlaybackStateEE9singletonEv
// attributes: thunk
void __cdecl RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton()
{
  _ZN3RBX10Reflection8EnumDescINS_13PlaybackStateEE9singletonEv();
}


// Address: 0x1d09710 | Name: _GLOBAL__sub_I_Tween.cpp
void __cdecl GLOBAL__sub_I_Tween_cpp()
{
  RBX::TweenBase *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // rax
  __int64 v4; // r9
  RBX::Reflection::ClassDescriptor *v5; // r14
  char *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  RBX::Reflection::ClassDescriptor *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  char *v10; // rax
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+30h] [rbp-28h] BYREF
  RBX::Reflection::Descriptor::Attributes v14; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v15; // 0:r8.1,8:r9.8
  RBX::Reflection::Descriptor::Attributes v16; // 0:r8.1,8:r9.8

  qword_2AA9B80 = (__int64)boost::system::generic_category();
  qword_2AA9B88 = (__int64)boost::system::generic_category();
  qword_2AA9B90 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v14.isDeprecated = 0;
  v14.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA9B98,
    DescriptorPtr,
    "Pause",
    RBX::Security::Permissions::None,
    v14);
  qword_2AA9B98[0] = &off_2995CB8;
  xmmword_2AA9C00 = 0x131u;
  qword_2AA9BD8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA9B98, &dso_handle);
  v2 = Class_getDescriptorPtr((RBX::TweenBase *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v15.isDeprecated = 0;
  v15.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA9C10,
    v2,
    "Play",
    RBX::Security::Permissions::None,
    v15);
  qword_2AA9C10[0] = &off_2995CB8;
  xmmword_2AA9C78 = (unsigned __int64)RBX::TweenBase::luaPlay;
  qword_2AA9C50 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA9C10, &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::TweenBase *)RBX::Reflection::FunctionDescriptor::~FunctionDescriptor);
  v16.isDeprecated = 0;
  v16.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2AA9C88,
    v3,
    "Cancel",
    RBX::Security::Permissions::None,
    v16);
  qword_2AA9C88[0] = &off_2995CB8;
  xmmword_2AA9CF0 = 0x139u;
  qword_2AA9CC8 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2AA9C88, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.flags;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::EnumPropDescriptor<RBX::TweenBase,RBX::PlaybackState>::EnumPropDescriptor<RBX::PlaybackState (RBX::TweenBase::*)(void)const,long>(
    (RBX::Reflection::EnumPropDescriptor<RBX::TweenBase,RBX::PlaybackState> *)&stru_2AA9D00,
    "PlaybackState",
    "Behavior",
    (int (**)(void))RBX::TweenBase::getPlaybackState,
    0,
    RBX::Security::Permissions::None,
    flags,
    RBX::Security::Permissions::None);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TweenBase,RBX::PlaybackState>::~EnumPropDescriptor,
    &stru_2AA9D00,
    &dso_handle);
  attributes.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::TweenBase,void ()(RBX::PlaybackState),rbx::signal<void ()(RBX::PlaybackState)>,rbx::signal<void ()(RBX::PlaybackState)> RBX::TweenBase::*>::EventDesc(
    (RBX::TweenBase *)&unk_28681C0,
    (rbx::signal<void (RBX::PlaybackState)> *)&inputbuff.encodingTable[9],
    "Completed",
    "playbackState",
    RBX::Security::Permissions::None,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &unk_28681C0, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::Tween *)RBX::Reflection::EventDescriptor::~EventDescriptor);
  v6 = (char *)operator new(0x18u);
  *(_QWORD *)v6 = &off_2995EE8;
  *(_OWORD *)(v6 + 8) = (unsigned __int64)RBX::TweenBase::getTweenInfo;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v7 = RBX::Reflection::Type::getSingleton<RBX::TweenInfo>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA9D68,
    v5,
    v7,
    "TweenInfo",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2AA9D68._vptr$Descriptor = (int (**)(void))&off_29958C8;
  qword_2AA9DB8 = (__int64)v6;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v6 + 24LL))(v6) )
    *((_BYTE *)&stru_2AA9D68.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2AA9D68._vptr$Descriptor + 3))(&stru_2AA9D68) )
    *((_BYTE *)&stru_2AA9D68.security + 4) &= 0xF3u;
  stru_2AA9D68._vptr$Descriptor = (int (**)(void))&off_2995E28;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::~TypedPropertyDescriptor,
    &stru_2AA9D68,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v8 = Class_getDescriptorPtr((RBX::Tween *)RBX::Reflection::TypedPropertyDescriptor<RBX::TweenInfo>::~TypedPropertyDescriptor);
  v9 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2AA9DC0,
    v8,
    v9,
    "Instance",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2AA9DC0._vptr$Descriptor = (int (**)(void))&off_2995988;
  qword_2AA9E10 = (__int64)&off_2995A48;
  v10 = (char *)operator new(0x18u);
  *(_QWORD *)v10 = &off_2995F58;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::Tween::getInstanceLua;
  qword_2AA9E18 = (__int64)v10;
  *((_BYTE *)&stru_2AA9DC0.security + 4) &= 0xF3u;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Tween,RBX::Instance>::~RefPropDescriptor,
    &stru_2AA9DC0,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::TweenBase>)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptor<RBX::Tween>)(&autoClassRegistrar_1);
  dword_2AAA4D4 = 0;
  RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton();
  dword_2AAA4D8 = 0;
  RBX::Reflection::EnumDesc<RBX::PlaybackState>::singleton();
}


