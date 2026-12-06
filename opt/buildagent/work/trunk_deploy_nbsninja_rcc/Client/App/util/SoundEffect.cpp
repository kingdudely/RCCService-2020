// Address: 0x1323350 | Name: _ZN3RBX10Soundscape11SoundEffect10setEnabledEb
void __fastcall RBX::Soundscape::SoundEffect::setEnabled(RBX::Soundscape::SoundEffect *this, bool v)
{
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rax
  FMOD::DSP *dsp; // rdi

  if ( v != this->enabled )
  {
    this->enabled = v;
    RBX::Instance::raisePropertyChanged(this, &stru_2A17308);
  }
  px = this->playbackDSP.px;
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
      FMOD::DSP::setBypass(dsp, !this->enabled);
  }
}


// Address: 0x13233a0 | Name: _ZN3RBX10Soundscape11SoundEffect11setPriorityEi
void __fastcall RBX::Soundscape::SoundEffect::setPriority(RBX::Soundscape::SoundEffect *this, int v)
{
  if ( this->priority != v )
  {
    this->priority = v;
    RBX::Instance::raisePropertyChanged(this, &stru_2A17360);
    RBX::Soundscape::SoundEffect::synchronizeParentDSPs(this);
  }
}


// Address: 0x13233d0 | Name: _ZN3RBX10Soundscape11SoundEffectC2EPKc
void __fastcall RBX::Soundscape::SoundEffect::SoundEffect(RBX::Soundscape::SoundEffect *this, const char *name)
{
  size_t v2; // rax
  size_t v3; // rbx
  char *v4; // r13
  size_t v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  double v10; // xmm0_8
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // r15
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  __int128 dest; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]

  RBX::Instance::Instance(this, name);
  this->_vptr$EventSource = (int (**)(void))&off_28AB368;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Soundscape::SoundServiceClient::SoundServiceClient(&this->RBX::Soundscape::SoundServiceClient);
  this->_vptr$EventSource = (int (**)(void))off_28A9830;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28A9998;
  this->previewDSP = 0;
  this->playbackDSP = 0;
  dest = 0;
  ptr = 0;
  v2 = strlen(name);
  if ( v2 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    v10 = std::__basic_string_common<true>::__throw_length_error(&dest);
    v12 = v11;
    pi = this->previewDSP.pn.pi_;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, __int64, __int64, __int64, __int64, double, _QWORD, _QWORD, void *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          name,
          v6,
          v7,
          v8,
          v9,
          v10,
          dest,
          *((_QWORD *)&dest + 1),
          ptr);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v14 = this->playbackDSP.pn.pi_;
    if ( v14 )
    {
      if ( !_InterlockedSub(&v14->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v14->_vptr$sp_counted_base + 2))(v14, v10);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
    RBX::Soundscape::SoundServiceClient::~SoundServiceClient(&this->RBX::Soundscape::SoundServiceClient);
    RBX::Instance::~Instance(this);
    _Unwind_Resume(v12);
  }
  v3 = v2;
  if ( v2 >= 0x17 )
  {
    v5 = (v2 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v4 = (char *)operator new(v5);
    ptr = v4;
    *(_QWORD *)&dest = v5 | 1;
    *((_QWORD *)&dest + 1) = v3;
    goto LABEL_6;
  }
  LOBYTE(dest) = 2 * v2;
  v4 = (char *)&dest + 1;
  if ( v2 )
LABEL_6:
    memcpy(v4, name, v3);
  v4[v3] = 0;
  RBX::Instance::setName(this, (const std::string *)&dest);
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  this->enabled = 1;
  this->priority = 0;
}


// Address: 0x13235a0 | Name: _ZN3RBX10Soundscape11SoundEffect10tryReleaseEv
void __fastcall RBX::Soundscape::SoundEffect::tryRelease(RBX::Soundscape::SoundEffect *this)
{
  RBX::Soundscape::SoundEffect::tryReleaseDSP(this, &this->playbackDSP);
  RBX::Soundscape::SoundEffect::tryReleaseDSP(this, &this->previewDSP);
}


// Address: 0x13235c0 | Name: _ZThn128_N3RBX10Soundscape11SoundEffectD1Ev
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundEffect::~SoundEffect(RBX::Soundscape::SoundEffect *this)
{
  RBX::Soundscape::SoundEffect::~SoundEffect((RBX::Soundscape::SoundEffect *)((char *)this - 128));
}


// Address: 0x13235d0 | Name: _ZN3RBX10Soundscape11SoundEffectD0Ev
void __fastcall RBX::Soundscape::SoundEffect::~SoundEffect(RBX::Soundscape::SoundEffect *this)
{
  RBX::Soundscape::SoundEffect::~SoundEffect(this);
  operator delete(this);
}


// Address: 0x13235f0 | Name: _ZThn128_N3RBX10Soundscape11SoundEffectD0Ev
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundEffect::~SoundEffect(RBX::Soundscape::SoundEffect *this)
{
  RBX::Soundscape::SoundEffect::~SoundEffect((RBX::Soundscape::SoundEffect *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x1323610 | Name: _ZN3RBX10Soundscape11SoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::SoundEffect::getSoundEffectType(RBX::Soundscape::SoundEffect *this)
{
  return 0;
}


// Address: 0x1323620 | Name: _ZN3RBX10Soundscape11SoundEffect21synchronizeParentDSPsEv
void __fastcall RBX::Soundscape::SoundEffect::synchronizeParentDSPs(RBX::Soundscape::SoundEffect *this)
{
  RBX::Soundscape::SoundGroup *parent; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v4; // r14
  RBX::Reflection::ClassDescriptor *v5; // rax

  parent = (RBX::Soundscape::SoundGroup *)this->parent;
  if ( parent )
  {
    if ( byte_2A1A3D4 )
      FLog::FastLog(byte_2A1A3D4, "SoundEffect::synchronizeParentDSPs(%p) parent %p", this, parent, 0);
    descriptor = parent->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      RBX::Soundscape::SoundChannel::synchronizeDSPs((RBX::Soundscape::SoundChannel *)parent);
    }
    else
    {
      v4 = parent->descriptor;
      v5 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v4 + 363) - (unsigned int)*((unsigned __int16 *)v5 + 363) <= *((unsigned __int16 *)v5
                                                                                              + 364) )
        RBX::Soundscape::SoundGroup::synchronizeDSPs(parent);
    }
  }
}


// Address: 0x13236d0 | Name: _ZNK3RBX10Soundscape11SoundEffect17getActualPriorityEv
int __fastcall RBX::Soundscape::SoundEffect::getActualPriority(const RBX::Soundscape::SoundEffect *this)
{
  int result; // eax

  result = this->priority;
  if ( !result )
    return (*((int (__fastcall **)(const RBX::Soundscape::SoundEffect *))this->_vptr$EventSource + 38))(this);
  return result;
}


// Address: 0x13236f0 | Name: _ZNK3RBX10Soundscape11SoundEffect12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Soundscape::SoundEffect::askSetParent(
        const RBX::Soundscape::SoundEffect *this,
        const RBX::Instance *parent)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  if ( !parent )
    return 0;
  descriptor = parent->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  return *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364);
}


// Address: 0x1323730 | Name: _ZNK3RBX10Soundscape11SoundEffect11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Soundscape::SoundEffect::askAddChild(
        const RBX::Soundscape::SoundEffect *this,
        const RBX::Instance *instance)
{
  return 0;
}


// Address: 0x1323740 | Name: _ZN3RBX10Soundscape11SoundEffect17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Soundscape::SoundEffect::onAncestorChanged(
        RBX::Soundscape::SoundEffect *this,
        const RBX::AncestorChanged *ev)
{
  RBX::Soundscape::SoundService *SoundService; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v3; // r15
  RBX::Instance *parent; // rax
  RBX::Soundscape::SoundEffect *v5; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  RBX::Instance::onAncestorChanged(this, ev);
  SoundService = RBX::Soundscape::SoundServiceClient::getSoundService(&this->RBX::Soundscape::SoundServiceClient);
  v3 = (boost::shared_ptr<RBX::Instance>::element_type *)SoundService;
  if ( !this )
  {
    px = 0;
    if ( !SoundService )
      return;
    goto LABEL_11;
  }
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v5 = (RBX::Soundscape::SoundEffect *)parent;
      parent = parent->parent;
    }
    while ( parent );
  }
  else
  {
    v5 = this;
  }
  descriptor = v5->descriptor;
  px = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>((const RBX::ServiceProvider *)v5)->px;
  if ( v3 != px )
  {
LABEL_11:
    RBX::Soundscape::SoundServiceClient::disconnectSoundService(&this->RBX::Soundscape::SoundServiceClient);
    if ( px )
    {
      RBX::Soundscape::SoundServiceClient::connectSoundService(
        &this->RBX::Soundscape::SoundServiceClient,
        (RBX::Soundscape::SoundService *)px);
      RBX::Soundscape::SoundEffect::synchronizeParentDSPs(this);
    }
  }
}


// Address: 0x1323820 | Name: _ZN3RBX10Soundscape11SoundEffect10onOpenFmodEv
void __fastcall RBX::Soundscape::SoundEffect::onOpenFmod(RBX::Soundscape::SoundEffect *this)
{
  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundEffect::onOpenFmod(%p)", this);
}


// Address: 0x1323850 | Name: _ZThn128_N3RBX10Soundscape11SoundEffect10onOpenFmodEv
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundEffect::onOpenFmod(RBX::Soundscape::SoundEffect *this)
{
  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundEffect::onOpenFmod(%p)", (char *)this - 128);
}


// Address: 0x1323880 | Name: _ZN3RBX10Soundscape11SoundEffect13onClosingFmodEv
void __fastcall RBX::Soundscape::SoundEffect::onClosingFmod(RBX::Soundscape::SoundEffect *this)
{
  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundEffect::onClosingFmod(%p)", this);
  RBX::Soundscape::SoundEffect::tryReleaseDSP(this, &this->playbackDSP);
  RBX::Soundscape::SoundEffect::tryReleaseDSP(this, &this->previewDSP);
}


// Address: 0x13238c0 | Name: _ZThn128_N3RBX10Soundscape11SoundEffect13onClosingFmodEv
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundEffect::onClosingFmod(RBX::Soundscape::SoundEffect *this)
{
  RBX::Soundscape::SoundEffect *v1; // rbx

  v1 = (RBX::Soundscape::SoundEffect *)((char *)this - 128);
  if ( byte_2A1A3D4 )
    FLog::FastLog(byte_2A1A3D4, "SoundEffect::onClosingFmod(%p)", v1);
  RBX::Soundscape::SoundEffect::tryReleaseDSP(v1, &v1->playbackDSP);
  RBX::Soundscape::SoundEffect::tryReleaseDSP(v1, &v1->previewDSP);
}


// Address: 0x1323910 | Name: _ZN3RBX10Soundscape11SoundEffect13tryReleaseDSPERN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::SoundEffect::tryReleaseDSP(
        RBX::Soundscape::SoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> *dsp)
{
  RBX::Soundscape::SoundService *SoundService; // rax
  unsigned __int64 v3; // rdx
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> v7; // [rsp+8h] [rbp-20h] BYREF

  if ( dsp->px )
  {
    SoundService = RBX::Soundscape::SoundServiceClient::getSoundService(&this->RBX::Soundscape::SoundServiceClient);
    if ( SoundService )
    {
      v7.px = dsp->px;
      pi = dsp->pn.pi_;
      v7.pn.pi_ = pi;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      RBX::Soundscape::SoundService::unregisterDSP(
        SoundService,
        (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>)__PAIR128__(v3, &v7));
      v5 = v7.pn.pi_;
      if ( v7.pn.pi_ )
      {
        if ( !_InterlockedSub(&v7.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
          if ( !_InterlockedSub(&v5->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
        }
      }
    }
    RBX::Soundscape::FMODPlaybackDSP::release(dsp->px);
    v6 = dsp->pn.pi_;
    *dsp = 0;
    if ( v6 && !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
}


// Address: 0x1323a20 | Name: _ZN3RBX10Soundscape11SoundEffect18getFMODPlaybackDSPEPKNS_8InstanceEb
boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **__fastcall RBX::Soundscape::SoundEffect::getFMODPlaybackDSP(
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **a1,
        RBX::Soundscape::SoundEffect *this,
        const RBX::Instance *context,
        bool getPreview)
{
  const RBX::Instance *v5; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Soundscape::SoundService **v9; // rax
  const RBX::Soundscape::SoundService *v10; // rbx
  __int64 v11; // r13
  volatile signed __int32 *v12; // rbp
  boost::detail::sp_counted_base *v13; // rax
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> FMODPlaybackDSP; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v17; // rax
  volatile signed __int32 *v18; // rbx
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  boost::detail::sp_counted_base *v21; // rax
  volatile signed __int32 *v22; // rbx
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> v23; // [rsp+0h] [rbp-68h]
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v24; // [rsp+18h] [rbp-50h] BYREF
  volatile signed __int32 *v25; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v27; // [rsp+30h] [rbp-38h]

  if ( !context )
    goto LABEL_15;
  v5 = context;
  for ( i = context->parent; i; i = i->parent )
    v5 = i;
  descriptor = v5->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_15;
  v9 = (const RBX::Soundscape::SoundService **)RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>((const RBX::ServiceProvider *)v5);
  v10 = *v9;
  if ( !*v9 || !RBX::Soundscape::SoundService::enabled(*v9) )
    goto LABEL_15;
  v11 = *((_QWORD *)v10 + 21);
  v12 = (volatile signed __int32 *)*((_QWORD *)v10 + 22);
  if ( v12 )
  {
    _InterlockedAdd(v12 + 2, 1u);
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( v11 )
  {
    if ( getPreview )
    {
      if ( !this->previewDSP.px )
      {
        FMODPlaybackDSP = RBX::Soundscape::SoundEffect::allocateFMODPlaybackDSP(this, v10);
        pi = this->previewDSP.pn.pi_;
        this->previewDSP = v23;
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Soundscape::SoundEffect *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
             + 2))(
              pi,
              this,
              FMODPlaybackDSP.pn.pi_);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        px = this->previewDSP.px;
        v17 = this->previewDSP.pn.pi_;
        v27 = (volatile signed __int32 *)v17;
        if ( v17 )
          _InterlockedAdd(&v17->use_count_, 1u);
        (*((void (__fastcall **)(RBX::Soundscape::SoundEffect *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **, boost::detail::sp_counted_base *))this->_vptr$EventSource
         + 39))(
          this,
          &px,
          FMODPlaybackDSP.pn.pi_);
        v18 = v27;
        if ( v27 )
        {
          if ( !_InterlockedSub(v27 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
      }
      *a1 = this->previewDSP.px;
      v13 = this->previewDSP.pn.pi_;
    }
    else
    {
      if ( !this->playbackDSP.px )
      {
        v19 = RBX::Soundscape::SoundEffect::allocateFMODPlaybackDSP(this, v10);
        v20 = this->playbackDSP.pn.pi_;
        this->playbackDSP = v23;
        if ( v20 )
        {
          if ( !_InterlockedSub(&v20->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Soundscape::SoundEffect *, boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base
             + 2))(
              v20,
              this,
              v19.pn.pi_);
            if ( !_InterlockedSub(&v20->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
          }
        }
        v24 = this->playbackDSP.px;
        v21 = this->playbackDSP.pn.pi_;
        v25 = (volatile signed __int32 *)v21;
        if ( v21 )
          _InterlockedAdd(&v21->use_count_, 1u);
        (*((void (__fastcall **)(RBX::Soundscape::SoundEffect *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type **, boost::detail::sp_counted_base *))this->_vptr$EventSource
         + 39))(
          this,
          &v24,
          v19.pn.pi_);
        v22 = v25;
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
            if ( !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
          }
        }
      }
      *a1 = this->playbackDSP.px;
      v13 = this->playbackDSP.pn.pi_;
    }
    a1[1] = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)v13;
    if ( v13 )
      _InterlockedAdd(&v13->use_count_, 1u);
  }
  else
  {
LABEL_15:
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1323dd0 | Name: _ZN3RBX10Soundscape11SoundEffect23allocateFMODPlaybackDSPEPNS0_12SoundServiceE
_QWORD *__fastcall RBX::Soundscape::SoundEffect::allocateFMODPlaybackDSP(
        _QWORD *a1,
        RBX::Soundscape::SoundEffect *this,
        RBX::Soundscape::SoundService *soundService)
{
  int v5; // eax
  FMOD::DSP *v6; // rdi
  __int64 v8; // [rsp+8h] [rbp-30h]
  __int64 v9; // [rsp+10h] [rbp-28h]

  v5 = (*((__int64 (__fastcall **)(RBX::Soundscape::SoundEffect *))this->_vptr$EventSource + 40))(this);
  if ( v5 )
  {
    RBX::Soundscape::SoundService::createDSPByType(soundService, v5);
    v6 = *(FMOD::DSP **)(v8 + 16);
    if ( v6 )
      FMOD::DSP::setBypass(v6, !this->enabled);
    *a1 = v8;
    a1[1] = v9;
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1323e90 | Name: _ZN3RBX10Soundscape11SoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::SoundEffect::configureDSP(
        RBX::Soundscape::SoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp)
{
  ;
}


// Address: 0x1323ea0 | Name: _ZN3RBX10Soundscape15EchoSoundEffect12setEchoDelayEf
void __fastcall RBX::Soundscape::EchoSoundEffect::setEchoDelay(
        RBX::Soundscape::EchoSoundEffect *this,
        float a2,
        float val)
{
  float echoDelay; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  echoDelay = this->echoDelay;
  v15 = echoDelay;
  v16 = fminf(5.0, fmaxf(0.0099999998, a2));
  this->echoDelay = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->echoDelay;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( (float)(v11 * 1000.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, echoDelay);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->echoDelay;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( (float)(v12 * 1000.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, echoDelay);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A173B8);
}


// Address: 0x13240b0 | Name: _ZN3RBX10Soundscape15EchoSoundEffect15setEchoFeedbackEf
void __fastcall RBX::Soundscape::EchoSoundEffect::setEchoFeedback(
        RBX::Soundscape::EchoSoundEffect *this,
        float a2,
        float val)
{
  float echoFeedback; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  echoFeedback = this->echoFeedback;
  v15 = echoFeedback;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->echoFeedback = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->echoFeedback;
      FMOD::DSP::getParameterFloat(dsp, 1, &value, 0, 0);
      if ( (float)(v11 * 100.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 1, echoFeedback);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->echoFeedback;
      FMOD::DSP::getParameterFloat(v10, 1, &v14, 0, 0);
      if ( (float)(v12 * 100.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 1, echoFeedback);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17410);
}


// Address: 0x13242d0 | Name: _ZN3RBX10Soundscape15EchoSoundEffect15setEchoDryLevelEf
void __fastcall RBX::Soundscape::EchoSoundEffect::setEchoDryLevel(
        RBX::Soundscape::EchoSoundEffect *this,
        float a2,
        float val)
{
  float echoDryLevel; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  echoDryLevel = this->echoDryLevel;
  v15 = echoDryLevel;
  v16 = fminf(10.0, fmaxf(-80.0, a2));
  this->echoDryLevel = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->echoDryLevel;
      FMOD::DSP::getParameterFloat(dsp, 2, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 2, echoDryLevel);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->echoDryLevel;
      FMOD::DSP::getParameterFloat(v10, 2, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 2, echoDryLevel);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17468);
}


// Address: 0x13244f0 | Name: _ZN3RBX10Soundscape15EchoSoundEffect15setEchoWetLevelEf
void __fastcall RBX::Soundscape::EchoSoundEffect::setEchoWetLevel(
        RBX::Soundscape::EchoSoundEffect *this,
        float a2,
        float val)
{
  float echoWetLevel; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  echoWetLevel = this->echoWetLevel;
  v15 = echoWetLevel;
  v16 = fminf(10.0, fmaxf(-80.0, a2));
  this->echoWetLevel = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->echoWetLevel;
      FMOD::DSP::getParameterFloat(dsp, 3, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 3, echoWetLevel);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->echoWetLevel;
      FMOD::DSP::getParameterFloat(v10, 3, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 3, echoWetLevel);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A174C0);
}


// Address: 0x1324710 | Name: _ZN3RBX10Soundscape15EchoSoundEffectC2Ev
void __fastcall RBX::Soundscape::EchoSoundEffect::EchoSoundEffect(RBX::Soundscape::EchoSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "EchoSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28AB5C8;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AB730;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A99C8;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28A9B30;
  *(_OWORD *)&this->echoDelay = xmmword_3E4D70;
}


// Address: 0x1324790 | Name: _ZN3RBX10Soundscape15EchoSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::EchoSoundEffect::getSoundEffectType(RBX::Soundscape::EchoSoundEffect *this)
{
  return 6;
}


// Address: 0x13247a0 | Name: _ZN3RBX10Soundscape15EchoSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EchoSoundEffect::configureDSP(
        RBX::Soundscape::EchoSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  __int64 v4; // rax
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v7; // r12
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *v9; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v10; // r12
  volatile signed __int32 *v11; // rbx
  FMOD::DSP *v12; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v13; // rbx
  volatile signed __int32 *v14; // r12
  FMOD::DSP *v15; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v16; // rbx
  volatile signed __int32 *v17; // r15
  FMOD::DSP *v18; // rdi
  _QWORD v19[5]; // [rsp+0h] [rbp-28h] BYREF

  v19[0] = v4;
  px = dsp.px;
  v7 = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( v7 )
  {
    v9 = v7->dsp;
    if ( v9 )
    {
      LODWORD(v19[0]) = 0;
      HIDWORD(v19[0]) = LODWORD(this->echoDelay);
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v9, 0, (float *)v19, 0, 0);
      if ( (float)(*((float *)v19 + 1) * 1000.0) != *(float *)v19 )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(v7->dsp, 0, a4);
      }
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = px->weak_this_.px;
  v11 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  if ( v10 )
  {
    v12 = v10->dsp;
    if ( v12 )
    {
      LODWORD(v19[0]) = 0;
      HIDWORD(v19[0]) = LODWORD(this->echoFeedback);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
      FMOD::DSP::getParameterFloat(v12, 1, (float *)v19, 0, 0);
      if ( (float)(*((float *)v19 + 1) * 100.0) != *(float *)v19 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
        FMOD::DSP::setParameterFloat(v10->dsp, 1, a4);
      }
    }
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v13 = px->weak_this_.px;
  v14 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  if ( v13 )
  {
    v15 = v13->dsp;
    if ( v15 )
    {
      LODWORD(v19[0]) = 0;
      HIDWORD(v19[0]) = LODWORD(this->echoDryLevel);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
      FMOD::DSP::getParameterFloat(v15, 2, (float *)v19, 0, 0);
      if ( *((float *)v19 + 1) != *(float *)v19 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
        FMOD::DSP::setParameterFloat(v13->dsp, 2, a4);
      }
    }
  }
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v16 = px->weak_this_.px;
  v17 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v17 )
    _InterlockedAdd(v17 + 2, 1u);
  if ( v16 )
  {
    v18 = v16->dsp;
    if ( v18 )
    {
      LODWORD(v19[0]) = 0;
      HIDWORD(v19[0]) = LODWORD(this->echoWetLevel);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 3);
      FMOD::DSP::getParameterFloat(v18, 3, (float *)v19, 0, 0);
      if ( *((float *)v19 + 1) != *(float *)v19 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 3);
        FMOD::DSP::setParameterFloat(v16->dsp, 3, a4);
      }
    }
  }
  if ( v17 && !_InterlockedSub(v17 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
      v17,
      dsp.px,
      dsp.pn.pi_);
    if ( !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
  }
}


// Address: 0x1324b00 | Name: _ZN3RBX10Soundscape15EchoSoundEffect17setEchoDelayOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EchoSoundEffect::setEchoDelayOnDSP(
        RBX::Soundscape::EchoSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->echoDelay * 1000.0;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x1324b70 | Name: _ZN3RBX10Soundscape15EchoSoundEffect20setEchoFeedbackOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EchoSoundEffect::setEchoFeedbackOnDSP(
        RBX::Soundscape::EchoSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->echoFeedback * 100.0;
      FMOD::DSP::getParameterFloat(v5, 1, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 1, a4);
    }
  }
}


// Address: 0x1324bf0 | Name: _ZN3RBX10Soundscape15EchoSoundEffect20setEchoDryLevelOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EchoSoundEffect::setEchoDryLevelOnDSP(
        RBX::Soundscape::EchoSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float echoDryLevel; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      echoDryLevel = this->echoDryLevel;
      FMOD::DSP::getParameterFloat(v5, 2, &value, 0, 0);
      if ( echoDryLevel != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 2, a4);
    }
  }
}


// Address: 0x1324c60 | Name: _ZN3RBX10Soundscape15EchoSoundEffect20setEchoWetLevelOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EchoSoundEffect::setEchoWetLevelOnDSP(
        RBX::Soundscape::EchoSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float echoWetLevel; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      echoWetLevel = this->echoWetLevel;
      FMOD::DSP::getParameterFloat(v5, 3, &value, 0, 0);
      if ( echoWetLevel != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 3, a4);
    }
  }
}


// Address: 0x1324cd0 | Name: _ZN3RBX10Soundscape17FlangeSoundEffect12setFlangeMixEf
void __fastcall RBX::Soundscape::FlangeSoundEffect::setFlangeMix(
        RBX::Soundscape::FlangeSoundEffect *this,
        float a2,
        float val)
{
  float flangeMix; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  flangeMix = this->flangeMix;
  v15 = flangeMix;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->flangeMix = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->flangeMix;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( (float)(v11 * 100.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, flangeMix);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->flangeMix;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( (float)(v12 * 100.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, flangeMix);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17518);
}


// Address: 0x1324ee0 | Name: _ZN3RBX10Soundscape17FlangeSoundEffect14setFlangeDepthEf
void __fastcall RBX::Soundscape::FlangeSoundEffect::setFlangeDepth(
        RBX::Soundscape::FlangeSoundEffect *this,
        float a2,
        float val)
{
  float flangeDepth; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  flangeDepth = this->flangeDepth;
  v15 = flangeDepth;
  v16 = fminf(1.0, fmaxf(0.0099999998, a2));
  this->flangeDepth = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->flangeDepth;
      FMOD::DSP::getParameterFloat(dsp, 1, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 1, flangeDepth);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->flangeDepth;
      FMOD::DSP::getParameterFloat(v10, 1, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 1, flangeDepth);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17570);
}


// Address: 0x1325100 | Name: _ZN3RBX10Soundscape17FlangeSoundEffect13setFlangeRateEf
void __fastcall RBX::Soundscape::FlangeSoundEffect::setFlangeRate(
        RBX::Soundscape::FlangeSoundEffect *this,
        float a2,
        float val)
{
  float flangeRate; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  flangeRate = this->flangeRate;
  v15 = flangeRate;
  v16 = fminf(20.0, fmaxf(0.0, a2));
  this->flangeRate = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->flangeRate;
      FMOD::DSP::getParameterFloat(dsp, 2, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 2, flangeRate);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->flangeRate;
      FMOD::DSP::getParameterFloat(v10, 2, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 2, flangeRate);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A175C8);
}


// Address: 0x1325310 | Name: _ZN3RBX10Soundscape17FlangeSoundEffectC2Ev
void __fastcall RBX::Soundscape::FlangeSoundEffect::FlangeSoundEffect(RBX::Soundscape::FlangeSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "FlangeSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28AB878;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AB9E0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A9B60;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28A9CC8;
  *(_QWORD *)&this->flangeMix = 0x3EE666663F59999ALL;
  this->flangeRate = 5.0;
}


// Address: 0x13253a0 | Name: _ZN3RBX10Soundscape17FlangeSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::FlangeSoundEffect::getSoundEffectType(RBX::Soundscape::FlangeSoundEffect *this)
{
  return 8;
}


// Address: 0x13253b0 | Name: _ZN3RBX10Soundscape17FlangeSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::FlangeSoundEffect::configureDSP(
        RBX::Soundscape::FlangeSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v6; // r12
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *v8; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v9; // rbx
  volatile signed __int32 *v10; // r12
  FMOD::DSP *v11; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v12; // rbx
  volatile signed __int32 *v13; // r15
  FMOD::DSP *v14; // rdi
  float flangeMix; // [rsp+8h] [rbp-30h]
  float flangeDepth; // [rsp+8h] [rbp-30h]
  float flangeRate; // [rsp+8h] [rbp-30h]
  float value; // [rsp+Ch] [rbp-2Ch] BYREF
  float v19; // [rsp+10h] [rbp-28h] BYREF
  float v20[9]; // [rsp+14h] [rbp-24h] BYREF

  px = dsp.px;
  v6 = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( v6 )
  {
    v8 = v6->dsp;
    if ( v8 )
    {
      value = 0.0;
      flangeMix = this->flangeMix;
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v8, 0, &value, 0, 0);
      if ( (float)(flangeMix * 100.0) != value )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(v6->dsp, 0, a4);
      }
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v9 = px->weak_this_.px;
  v10 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  if ( v9 )
  {
    v11 = v9->dsp;
    if ( v11 )
    {
      v19 = 0.0;
      flangeDepth = this->flangeDepth;
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
      FMOD::DSP::getParameterFloat(v11, 1, &v19, 0, 0);
      if ( flangeDepth != v19 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
        FMOD::DSP::setParameterFloat(v9->dsp, 1, a4);
      }
    }
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v12 = px->weak_this_.px;
  v13 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v13 )
    _InterlockedAdd(v13 + 2, 1u);
  if ( v12 )
  {
    v14 = v12->dsp;
    if ( v14 )
    {
      v20[0] = 0.0;
      flangeRate = this->flangeRate;
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
      FMOD::DSP::getParameterFloat(v14, 2, v20, 0, 0);
      if ( flangeRate != v20[0] )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
        FMOD::DSP::setParameterFloat(v12->dsp, 2, a4);
      }
    }
  }
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
      v13,
      dsp.px,
      dsp.pn.pi_);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x1325650 | Name: _ZN3RBX10Soundscape17FlangeSoundEffect17setFlangeMixOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::FlangeSoundEffect::setFlangeMixOnDSP(
        RBX::Soundscape::FlangeSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->flangeMix * 100.0;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x13256c0 | Name: _ZN3RBX10Soundscape17FlangeSoundEffect19setFlangeDepthOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::FlangeSoundEffect::setFlangeDepthOnDSP(
        RBX::Soundscape::FlangeSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float flangeDepth; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      flangeDepth = this->flangeDepth;
      FMOD::DSP::getParameterFloat(v5, 1, &value, 0, 0);
      if ( flangeDepth != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 1, a4);
    }
  }
}


// Address: 0x1325730 | Name: _ZN3RBX10Soundscape17FlangeSoundEffect18setFlangeRateOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::FlangeSoundEffect::setFlangeRateOnDSP(
        RBX::Soundscape::FlangeSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float flangeRate; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      flangeRate = this->flangeRate;
      FMOD::DSP::getParameterFloat(v5, 2, &value, 0, 0);
      if ( flangeRate != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 2, a4);
    }
  }
}


// Address: 0x13257a0 | Name: _ZN3RBX10Soundscape21DistortionSoundEffect18setDistortionLevelEf
void __fastcall RBX::Soundscape::DistortionSoundEffect::setDistortionLevel(
        RBX::Soundscape::DistortionSoundEffect *this,
        float a2,
        float val)
{
  float distortionLevel; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  distortionLevel = this->distortionLevel;
  v15 = distortionLevel;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->distortionLevel = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->distortionLevel;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, distortionLevel);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->distortionLevel;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, distortionLevel);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17620);
}


// Address: 0x13259b0 | Name: _ZN3RBX10Soundscape21DistortionSoundEffectC2Ev
void __fastcall RBX::Soundscape::DistortionSoundEffect::DistortionSoundEffect(
        RBX::Soundscape::DistortionSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "DistortionSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28ABB28;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28ABC90;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A9CF8;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28A9E60;
  this->distortionLevel = 0.75;
}


// Address: 0x1325a30 | Name: _ZN3RBX10Soundscape21DistortionSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::DistortionSoundEffect::getSoundEffectType(RBX::Soundscape::DistortionSoundEffect *this)
{
  return 9;
}


// Address: 0x1325a40 | Name: _ZN3RBX10Soundscape21DistortionSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::DistortionSoundEffect::configureDSP(
        RBX::Soundscape::DistortionSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *v6; // rax
  float value; // [rsp+8h] [rbp-20h] BYREF
  float distortionLevel; // [rsp+Ch] [rbp-1Ch]

  px = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    v6 = px->dsp;
    if ( v6 )
    {
      value = 0.0;
      distortionLevel = this->distortionLevel;
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v6, 0, &value, 0, 0);
      if ( distortionLevel != value )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(px->dsp, 0, a4);
      }
    }
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      dsp.px,
      dsp.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1325b20 | Name: _ZN3RBX10Soundscape21DistortionSoundEffect23setDistortionLevelOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::DistortionSoundEffect::setDistortionLevelOnDSP(
        RBX::Soundscape::DistortionSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float distortionLevel; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      distortionLevel = this->distortionLevel;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( distortionLevel != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x1325b90 | Name: _ZN3RBX10Soundscape21PitchShiftSoundEffect13setPitchShiftEf
void __fastcall RBX::Soundscape::PitchShiftSoundEffect::setPitchShift(
        RBX::Soundscape::PitchShiftSoundEffect *this,
        float a2,
        float val)
{
  float pitchShift; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  pitchShift = this->pitchShift;
  v15 = pitchShift;
  v16 = fminf(2.0, fmaxf(0.5, a2));
  this->pitchShift = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->pitchShift;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, pitchShift);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->pitchShift;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, pitchShift);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17678);
}


// Address: 0x1325da0 | Name: _ZN3RBX10Soundscape21PitchShiftSoundEffectC2Ev
void __fastcall RBX::Soundscape::PitchShiftSoundEffect::PitchShiftSoundEffect(
        RBX::Soundscape::PitchShiftSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "PitchShiftSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28ABDD8;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28ABF40;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28A9E90;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28A9FF8;
  this->pitchShift = 1.25;
}


// Address: 0x1325e20 | Name: _ZN3RBX10Soundscape21PitchShiftSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::PitchShiftSoundEffect::getSoundEffectType(RBX::Soundscape::PitchShiftSoundEffect *this)
{
  return 13;
}


// Address: 0x1325e30 | Name: _ZN3RBX10Soundscape21PitchShiftSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::PitchShiftSoundEffect::configureDSP(
        RBX::Soundscape::PitchShiftSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *v6; // rax
  float value; // [rsp+8h] [rbp-20h] BYREF
  float pitchShift; // [rsp+Ch] [rbp-1Ch]

  px = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    v6 = px->dsp;
    if ( v6 )
    {
      value = 0.0;
      pitchShift = this->pitchShift;
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v6, 0, &value, 0, 0);
      if ( pitchShift != value )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(px->dsp, 0, a4);
      }
    }
  }
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      dsp.px,
      dsp.pn.pi_);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1325f10 | Name: _ZN3RBX10Soundscape21PitchShiftSoundEffect18setPitchShiftOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::PitchShiftSoundEffect::setPitchShiftOnDSP(
        RBX::Soundscape::PitchShiftSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float pitchShift; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      pitchShift = this->pitchShift;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( pitchShift != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x1325f80 | Name: _ZN3RBX10Soundscape17ChorusSoundEffect12setChorusMixEf
void __fastcall RBX::Soundscape::ChorusSoundEffect::setChorusMix(
        RBX::Soundscape::ChorusSoundEffect *this,
        float a2,
        float val)
{
  float chorusMix; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  chorusMix = this->chorusMix;
  v15 = chorusMix;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->chorusMix = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->chorusMix;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( (float)(v11 * 100.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, chorusMix);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->chorusMix;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( (float)(v12 * 100.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, chorusMix);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A176D0);
}


// Address: 0x1326190 | Name: _ZN3RBX10Soundscape17ChorusSoundEffect13setChorusRateEf
void __fastcall RBX::Soundscape::ChorusSoundEffect::setChorusRate(
        RBX::Soundscape::ChorusSoundEffect *this,
        float a2,
        float val)
{
  float chorusRate; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  chorusRate = this->chorusRate;
  v15 = chorusRate;
  v16 = fminf(20.0, fmaxf(0.0, a2));
  this->chorusRate = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->chorusRate;
      FMOD::DSP::getParameterFloat(dsp, 1, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 1, chorusRate);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->chorusRate;
      FMOD::DSP::getParameterFloat(v10, 1, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 1, chorusRate);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17728);
}


// Address: 0x13263a0 | Name: _ZN3RBX10Soundscape17ChorusSoundEffect14setChorusDepthEf
void __fastcall RBX::Soundscape::ChorusSoundEffect::setChorusDepth(
        RBX::Soundscape::ChorusSoundEffect *this,
        float a2,
        float val)
{
  float chorusDepth; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  chorusDepth = this->chorusDepth;
  v15 = chorusDepth;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->chorusDepth = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->chorusDepth;
      FMOD::DSP::getParameterFloat(dsp, 2, &value, 0, 0);
      if ( (float)(v11 * 100.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 2, chorusDepth);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->chorusDepth;
      FMOD::DSP::getParameterFloat(v10, 2, &v14, 0, 0);
      if ( (float)(v12 * 100.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 2, chorusDepth);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17780);
}


// Address: 0x13265c0 | Name: _ZN3RBX10Soundscape17ChorusSoundEffectC2Ev
void __fastcall RBX::Soundscape::ChorusSoundEffect::ChorusSoundEffect(RBX::Soundscape::ChorusSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "ChorusSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28AC088;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AC1F0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28AA028;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AA190;
  *(_QWORD *)&this->chorusMix = 0x3F0000003F000000LL;
  this->chorusDepth = 0.15000001;
}


// Address: 0x1326650 | Name: _ZN3RBX10Soundscape17ChorusSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::ChorusSoundEffect::getSoundEffectType(RBX::Soundscape::ChorusSoundEffect *this)
{
  return 14;
}


// Address: 0x1326660 | Name: _ZN3RBX10Soundscape17ChorusSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ChorusSoundEffect::configureDSP(
        RBX::Soundscape::ChorusSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v6; // r12
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *v8; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v9; // rbx
  volatile signed __int32 *v10; // r12
  FMOD::DSP *v11; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v12; // r12
  volatile signed __int32 *v13; // rbx
  FMOD::DSP *v14; // rdi
  float chorusMix; // [rsp+8h] [rbp-30h]
  float chorusRate; // [rsp+8h] [rbp-30h]
  float chorusDepth; // [rsp+8h] [rbp-30h]
  float value; // [rsp+Ch] [rbp-2Ch] BYREF
  float v19; // [rsp+10h] [rbp-28h] BYREF
  float v20[9]; // [rsp+14h] [rbp-24h] BYREF

  px = dsp.px;
  v6 = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( v6 )
  {
    v8 = v6->dsp;
    if ( v8 )
    {
      value = 0.0;
      chorusMix = this->chorusMix;
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v8, 0, &value, 0, 0);
      if ( (float)(chorusMix * 100.0) != value )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(v6->dsp, 0, a4);
      }
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v9 = px->weak_this_.px;
  v10 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  if ( v9 )
  {
    v11 = v9->dsp;
    if ( v11 )
    {
      v19 = 0.0;
      chorusRate = this->chorusRate;
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
      FMOD::DSP::getParameterFloat(v11, 1, &v19, 0, 0);
      if ( chorusRate != v19 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
        FMOD::DSP::setParameterFloat(v9->dsp, 1, a4);
      }
    }
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v12 = px->weak_this_.px;
  v13 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v13 )
    _InterlockedAdd(v13 + 2, 1u);
  if ( v12 )
  {
    v14 = v12->dsp;
    if ( v14 )
    {
      v20[0] = 0.0;
      chorusDepth = this->chorusDepth;
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
      FMOD::DSP::getParameterFloat(v14, 2, v20, 0, 0);
      if ( (float)(chorusDepth * 100.0) != v20[0] )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
        FMOD::DSP::setParameterFloat(v12->dsp, 2, a4);
      }
    }
  }
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
      v13,
      dsp.px,
      dsp.pn.pi_);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x1326900 | Name: _ZN3RBX10Soundscape17ChorusSoundEffect17setChorusMixOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ChorusSoundEffect::setChorusMixOnDSP(
        RBX::Soundscape::ChorusSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->chorusMix * 100.0;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x1326970 | Name: _ZN3RBX10Soundscape17ChorusSoundEffect18setChorusRateOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ChorusSoundEffect::setChorusRateOnDSP(
        RBX::Soundscape::ChorusSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float chorusRate; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      chorusRate = this->chorusRate;
      FMOD::DSP::getParameterFloat(v5, 1, &value, 0, 0);
      if ( chorusRate != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 1, a4);
    }
  }
}


// Address: 0x13269e0 | Name: _ZN3RBX10Soundscape17ChorusSoundEffect19setChorusDepthOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ChorusSoundEffect::setChorusDepthOnDSP(
        RBX::Soundscape::ChorusSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->chorusDepth * 100.0;
      FMOD::DSP::getParameterFloat(v5, 2, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 2, a4);
    }
  }
}


// Address: 0x1326a60 | Name: _ZN3RBX10Soundscape18TremoloSoundEffect19setTremoloFrequencyEf
void __fastcall RBX::Soundscape::TremoloSoundEffect::setTremoloFrequency(
        RBX::Soundscape::TremoloSoundEffect *this,
        float a2,
        float val)
{
  float tremoloFrequency; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  tremoloFrequency = this->tremoloFrequency;
  v15 = tremoloFrequency;
  v16 = fminf(20.0, fmaxf(0.1, a2));
  this->tremoloFrequency = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->tremoloFrequency;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, tremoloFrequency);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->tremoloFrequency;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, tremoloFrequency);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A177D8);
}


// Address: 0x1326c70 | Name: _ZN3RBX10Soundscape18TremoloSoundEffect15setTremoloDepthEf
void __fastcall RBX::Soundscape::TremoloSoundEffect::setTremoloDepth(
        RBX::Soundscape::TremoloSoundEffect *this,
        float a2,
        float val)
{
  float tremoloDepth; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  tremoloDepth = this->tremoloDepth;
  v15 = tremoloDepth;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->tremoloDepth = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->tremoloDepth;
      FMOD::DSP::getParameterFloat(dsp, 1, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 1, tremoloDepth);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->tremoloDepth;
      FMOD::DSP::getParameterFloat(v10, 1, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 1, tremoloDepth);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17830);
}


// Address: 0x1326e80 | Name: _ZN3RBX10Soundscape18TremoloSoundEffect14setTremoloDutyEf
void __fastcall RBX::Soundscape::TremoloSoundEffect::setTremoloDuty(
        RBX::Soundscape::TremoloSoundEffect *this,
        float a2,
        float val)
{
  float tremoloDuty; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  tremoloDuty = this->tremoloDuty;
  v15 = tremoloDuty;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->tremoloDuty = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->tremoloDuty;
      FMOD::DSP::getParameterFloat(dsp, 4, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 4, tremoloDuty);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->tremoloDuty;
      FMOD::DSP::getParameterFloat(v10, 4, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 4, tremoloDuty);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17888);
}


// Address: 0x1327090 | Name: _ZN3RBX10Soundscape18TremoloSoundEffectC2Ev
void __fastcall RBX::Soundscape::TremoloSoundEffect::TremoloSoundEffect(RBX::Soundscape::TremoloSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "TremoloSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28AC338;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AC4A0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28AA1C0;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AA328;
  *(_QWORD *)&this->tremoloFrequency = 0x3F80000040A00000LL;
  this->tremoloDuty = 0.5;
}


// Address: 0x1327120 | Name: _ZN3RBX10Soundscape18TremoloSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::TremoloSoundEffect::getSoundEffectType(RBX::Soundscape::TremoloSoundEffect *this)
{
  return 22;
}


// Address: 0x1327130 | Name: _ZN3RBX10Soundscape18TremoloSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::TremoloSoundEffect::configureDSP(
        RBX::Soundscape::TremoloSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v6; // rbx
  boost::detail::sp_counted_base *pi; // r12
  FMOD::DSP *v8; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v9; // rbx
  volatile signed __int32 *v10; // r12
  FMOD::DSP *v11; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v12; // rbx
  volatile signed __int32 *v13; // r15
  FMOD::DSP *v14; // rdi
  float tremoloFrequency; // [rsp+8h] [rbp-30h]
  float tremoloDepth; // [rsp+8h] [rbp-30h]
  float tremoloDuty; // [rsp+8h] [rbp-30h]
  float value; // [rsp+Ch] [rbp-2Ch] BYREF
  float v19; // [rsp+10h] [rbp-28h] BYREF
  float v20[9]; // [rsp+14h] [rbp-24h] BYREF

  px = dsp.px;
  v6 = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( v6 )
  {
    v8 = v6->dsp;
    if ( v8 )
    {
      value = 0.0;
      tremoloFrequency = this->tremoloFrequency;
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v8, 0, &value, 0, 0);
      if ( tremoloFrequency != value )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(v6->dsp, 0, a4);
      }
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v9 = px->weak_this_.px;
  v10 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  if ( v9 )
  {
    v11 = v9->dsp;
    if ( v11 )
    {
      v19 = 0.0;
      tremoloDepth = this->tremoloDepth;
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
      FMOD::DSP::getParameterFloat(v11, 1, &v19, 0, 0);
      if ( tremoloDepth != v19 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
        FMOD::DSP::setParameterFloat(v9->dsp, 1, a4);
      }
    }
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v12 = px->weak_this_.px;
  v13 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v13 )
    _InterlockedAdd(v13 + 2, 1u);
  if ( v12 )
  {
    v14 = v12->dsp;
    if ( v14 )
    {
      v20[0] = 0.0;
      tremoloDuty = this->tremoloDuty;
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)&instanceIdentifier;
      FMOD::DSP::getParameterFloat(v14, 4, v20, 0, 0);
      if ( tremoloDuty != v20[0] )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)&instanceIdentifier;
        FMOD::DSP::setParameterFloat(v12->dsp, 4, a4);
      }
    }
  }
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
      v13,
      dsp.px,
      dsp.pn.pi_);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x13273d0 | Name: _ZN3RBX10Soundscape18TremoloSoundEffect24setTremoloFrequencyOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::TremoloSoundEffect::setTremoloFrequencyOnDSP(
        RBX::Soundscape::TremoloSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float tremoloFrequency; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      tremoloFrequency = this->tremoloFrequency;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( tremoloFrequency != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x1327440 | Name: _ZN3RBX10Soundscape18TremoloSoundEffect20setTremoloDepthOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::TremoloSoundEffect::setTremoloDepthOnDSP(
        RBX::Soundscape::TremoloSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float tremoloDepth; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      tremoloDepth = this->tremoloDepth;
      FMOD::DSP::getParameterFloat(v5, 1, &value, 0, 0);
      if ( tremoloDepth != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 1, a4);
    }
  }
}


// Address: 0x13274b0 | Name: _ZN3RBX10Soundscape18TremoloSoundEffect19setTremoloDutyOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::TremoloSoundEffect::setTremoloDutyOnDSP(
        RBX::Soundscape::TremoloSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float tremoloDuty; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      tremoloDuty = this->tremoloDuty;
      FMOD::DSP::getParameterFloat(v5, 4, &value, 0, 0);
      if ( tremoloDuty != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 4, a4);
    }
  }
}


// Address: 0x1327520 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect18setReverbDecayTimeEf
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbDecayTime(
        RBX::Soundscape::ReverbSoundEffect *this,
        float a2,
        float val)
{
  float reverbDecayTime; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  reverbDecayTime = this->reverbDecayTime;
  v15 = reverbDecayTime;
  v16 = fminf(20.0, fmaxf(0.1, a2));
  this->reverbDecayTime = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->reverbDecayTime;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( (float)(v11 * 1000.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, reverbDecayTime);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->reverbDecayTime;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( (float)(v12 * 1000.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, reverbDecayTime);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A178E0);
}


// Address: 0x1327730 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect18setReverbDiffusionEf
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbDiffusion(
        RBX::Soundscape::ReverbSoundEffect *this,
        float a2,
        float val)
{
  float reverbDiffusion; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  reverbDiffusion = this->reverbDiffusion;
  v15 = reverbDiffusion;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->reverbDiffusion = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->reverbDiffusion;
      FMOD::DSP::getParameterFloat(dsp, 5, &value, 0, 0);
      if ( (float)(v11 * 100.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 5, reverbDiffusion);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->reverbDiffusion;
      FMOD::DSP::getParameterFloat(v10, 5, &v14, 0, 0);
      if ( (float)(v12 * 100.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 5, reverbDiffusion);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17938);
}


// Address: 0x1327950 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect16setReverbDensityEf
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbDensity(
        RBX::Soundscape::ReverbSoundEffect *this,
        float a2,
        float val)
{
  float reverbDensity; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  reverbDensity = this->reverbDensity;
  v15 = reverbDensity;
  v16 = fminf(1.0, fmaxf(0.0, a2));
  this->reverbDensity = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->reverbDensity;
      FMOD::DSP::getParameterFloat(dsp, 6, &value, 0, 0);
      if ( (float)(v11 * 100.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 6, reverbDensity);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->reverbDensity;
      FMOD::DSP::getParameterFloat(v10, 6, &v14, 0, 0);
      if ( (float)(v12 * 100.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 6, reverbDensity);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17990);
}


// Address: 0x1327b70 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect17setReverbDryLevelEf
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbDryLevel(
        RBX::Soundscape::ReverbSoundEffect *this,
        float a2,
        float val)
{
  float reverbDryLevel; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  reverbDryLevel = this->reverbDryLevel;
  v15 = reverbDryLevel;
  v16 = fminf(20.0, fmaxf(-80.0, a2));
  this->reverbDryLevel = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->reverbDryLevel;
      FMOD::DSP::getParameterFloat(dsp, 12, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 12, reverbDryLevel);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->reverbDryLevel;
      FMOD::DSP::getParameterFloat(v10, 12, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 12, reverbDryLevel);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A179E8);
}


// Address: 0x1327d90 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect17setReverbWetLevelEf
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbWetLevel(
        RBX::Soundscape::ReverbSoundEffect *this,
        float a2,
        float val)
{
  float reverbWetLevel; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  reverbWetLevel = this->reverbWetLevel;
  v15 = reverbWetLevel;
  v16 = fminf(20.0, fmaxf(-80.0, a2));
  this->reverbWetLevel = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->reverbWetLevel;
      FMOD::DSP::getParameterFloat(dsp, 11, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 11, reverbWetLevel);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->reverbWetLevel;
      FMOD::DSP::getParameterFloat(v10, 11, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 11, reverbWetLevel);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17A40);
}


// Address: 0x1327fb0 | Name: _ZN3RBX10Soundscape17ReverbSoundEffectC2Ev
void __fastcall RBX::Soundscape::ReverbSoundEffect::ReverbSoundEffect(RBX::Soundscape::ReverbSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "ReverbSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28AC5E8;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AC750;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28AA358;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AA4C0;
  *(_OWORD *)&this->reverbDecayTime = xmmword_3E8FA0;
  this->reverbWetLevel = 0.0;
}


// Address: 0x1328030 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::ReverbSoundEffect::getSoundEffectType(RBX::Soundscape::ReverbSoundEffect *this)
{
  return 19;
}


// Address: 0x1328040 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ReverbSoundEffect::configureDSP(
        RBX::Soundscape::ReverbSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  __int64 v4; // rax
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v7; // r12
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *v9; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v10; // r12
  volatile signed __int32 *v11; // rbx
  FMOD::DSP *v12; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v13; // r12
  volatile signed __int32 *v14; // rbx
  FMOD::DSP *v15; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v16; // rbx
  volatile signed __int32 *v17; // r12
  FMOD::DSP *v18; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v19; // rbx
  volatile signed __int32 *v20; // r15
  FMOD::DSP *v21; // rdi
  _QWORD v22[5]; // [rsp+0h] [rbp-28h] BYREF

  v22[0] = v4;
  px = dsp.px;
  v7 = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( v7 )
  {
    v9 = v7->dsp;
    if ( v9 )
    {
      LODWORD(v22[0]) = 0;
      HIDWORD(v22[0]) = LODWORD(this->reverbDecayTime);
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v9, 0, (float *)v22, 0, 0);
      if ( (float)(*((float *)v22 + 1) * 1000.0) != *(float *)v22 )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(v7->dsp, 0, a4);
      }
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = px->weak_this_.px;
  v11 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  if ( v10 )
  {
    v12 = v10->dsp;
    if ( v12 )
    {
      LODWORD(v22[0]) = 0;
      HIDWORD(v22[0]) = LODWORD(this->reverbDiffusion);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)&byte_5;
      FMOD::DSP::getParameterFloat(v12, 5, (float *)v22, 0, 0);
      if ( (float)(*((float *)v22 + 1) * 100.0) != *(float *)v22 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)&byte_5;
        FMOD::DSP::setParameterFloat(v10->dsp, 5, a4);
      }
    }
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v13 = px->weak_this_.px;
  v14 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  if ( v13 )
  {
    v15 = v13->dsp;
    if ( v15 )
    {
      LODWORD(v22[0]) = 0;
      HIDWORD(v22[0]) = LODWORD(this->reverbDensity);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)&byte_6;
      FMOD::DSP::getParameterFloat(v15, 6, (float *)v22, 0, 0);
      if ( (float)(*((float *)v22 + 1) * 100.0) != *(float *)v22 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)&byte_6;
        FMOD::DSP::setParameterFloat(v13->dsp, 6, a4);
      }
    }
  }
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v16 = px->weak_this_.px;
  v17 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v17 )
    _InterlockedAdd(v17 + 2, 1u);
  if ( v16 )
  {
    v18 = v16->dsp;
    if ( v18 )
    {
      LODWORD(v22[0]) = 0;
      HIDWORD(v22[0]) = LODWORD(this->reverbDryLevel);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(byte_9 + 3);
      FMOD::DSP::getParameterFloat(v18, 12, (float *)v22, 0, 0);
      if ( *((float *)v22 + 1) != *(float *)v22 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(byte_9 + 3);
        FMOD::DSP::setParameterFloat(v16->dsp, 12, a4);
      }
    }
  }
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v19 = px->weak_this_.px;
  v20 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v20 )
    _InterlockedAdd(v20 + 2, 1u);
  if ( v19 )
  {
    v21 = v19->dsp;
    if ( v21 )
    {
      LODWORD(v22[0]) = 0;
      HIDWORD(v22[0]) = LODWORD(this->reverbWetLevel);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(byte_9 + 2);
      FMOD::DSP::getParameterFloat(v21, 11, (float *)v22, 0, 0);
      if ( *((float *)v22 + 1) != *(float *)v22 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(byte_9 + 2);
        FMOD::DSP::setParameterFloat(v19->dsp, 11, a4);
      }
    }
  }
  if ( v20 && !_InterlockedSub(v20 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v20 + 16LL))(
      v20,
      dsp.px,
      dsp.pn.pi_);
    if ( !_InterlockedSub(v20 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
  }
}


// Address: 0x1328480 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect23setReverbDecayTimeOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbDecayTimeOnDSP(
        RBX::Soundscape::ReverbSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->reverbDecayTime * 1000.0;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x13284f0 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect23setReverbDiffusionOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbDiffusionOnDSP(
        RBX::Soundscape::ReverbSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->reverbDiffusion * 100.0;
      FMOD::DSP::getParameterFloat(v5, 5, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 5, a4);
    }
  }
}


// Address: 0x1328570 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect21setReverbDensityOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbDensityOnDSP(
        RBX::Soundscape::ReverbSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->reverbDensity * 100.0;
      FMOD::DSP::getParameterFloat(v5, 6, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 6, a4);
    }
  }
}


// Address: 0x13285f0 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect22setReverbDryLevelOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbDryLevelOnDSP(
        RBX::Soundscape::ReverbSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float reverbDryLevel; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      reverbDryLevel = this->reverbDryLevel;
      FMOD::DSP::getParameterFloat(v5, 12, &value, 0, 0);
      if ( reverbDryLevel != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 12, a4);
    }
  }
}


// Address: 0x1328660 | Name: _ZN3RBX10Soundscape17ReverbSoundEffect22setReverbWetLevelOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::ReverbSoundEffect::setReverbWetLevelOnDSP(
        RBX::Soundscape::ReverbSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float reverbWetLevel; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      reverbWetLevel = this->reverbWetLevel;
      FMOD::DSP::getParameterFloat(v5, 11, &value, 0, 0);
      if ( reverbWetLevel != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 11, a4);
    }
  }
}


// Address: 0x13286d0 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffect19setEqualizerLowGainEf
void __fastcall RBX::Soundscape::EqualizerSoundEffect::setEqualizerLowGain(
        RBX::Soundscape::EqualizerSoundEffect *this,
        float a2,
        float val)
{
  float equalizerLowGain; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  equalizerLowGain = this->equalizerLowGain;
  v15 = equalizerLowGain;
  v16 = fminf(10.0, fmaxf(-80.0, a2));
  this->equalizerLowGain = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->equalizerLowGain;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, equalizerLowGain);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->equalizerLowGain;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, equalizerLowGain);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17A98);
}


// Address: 0x13288e0 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffect19setEqualizerMidGainEf
void __fastcall RBX::Soundscape::EqualizerSoundEffect::setEqualizerMidGain(
        RBX::Soundscape::EqualizerSoundEffect *this,
        float a2,
        float val)
{
  float equalizerMidGain; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  equalizerMidGain = this->equalizerMidGain;
  v15 = equalizerMidGain;
  v16 = fminf(10.0, fmaxf(-80.0, a2));
  this->equalizerMidGain = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->equalizerMidGain;
      FMOD::DSP::getParameterFloat(dsp, 1, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 1, equalizerMidGain);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->equalizerMidGain;
      FMOD::DSP::getParameterFloat(v10, 1, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 1, equalizerMidGain);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17AF0);
}


// Address: 0x1328b00 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffect20setEqualizerHighGainEf
void __fastcall RBX::Soundscape::EqualizerSoundEffect::setEqualizerHighGain(
        RBX::Soundscape::EqualizerSoundEffect *this,
        float a2,
        float val)
{
  float equalizerHighGain; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  equalizerHighGain = this->equalizerHighGain;
  v15 = equalizerHighGain;
  v16 = fminf(10.0, fmaxf(-80.0, a2));
  this->equalizerHighGain = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->equalizerHighGain;
      FMOD::DSP::getParameterFloat(dsp, 2, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 2, equalizerHighGain);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->equalizerHighGain;
      FMOD::DSP::getParameterFloat(v10, 2, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 2, equalizerHighGain);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17B48);
}


// Address: 0x1328d20 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffectC2Ev
void __fastcall RBX::Soundscape::EqualizerSoundEffect::EqualizerSoundEffect(
        RBX::Soundscape::EqualizerSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "EqualizerSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28AC898;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28ACA00;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))&off_28AA4F0;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AA658;
  *(_QWORD *)&this->equalizerLowGain = 0xC1200000C1A00000LL;
  this->equalizerHighGain = 0.0;
}


// Address: 0x1328db0 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::EqualizerSoundEffect::getSoundEffectType(RBX::Soundscape::EqualizerSoundEffect *this)
{
  return 28;
}


// Address: 0x1328dc0 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EqualizerSoundEffect::configureDSP(
        RBX::Soundscape::EqualizerSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v6; // rbx
  boost::detail::sp_counted_base *pi; // r12
  FMOD::DSP *v8; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v9; // rbx
  volatile signed __int32 *v10; // r12
  FMOD::DSP *v11; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v12; // rbx
  volatile signed __int32 *v13; // r15
  FMOD::DSP *v14; // rdi
  float equalizerLowGain; // [rsp+8h] [rbp-30h]
  float equalizerMidGain; // [rsp+8h] [rbp-30h]
  float equalizerHighGain; // [rsp+8h] [rbp-30h]
  float value; // [rsp+Ch] [rbp-2Ch] BYREF
  float v19; // [rsp+10h] [rbp-28h] BYREF
  float v20[9]; // [rsp+14h] [rbp-24h] BYREF

  px = dsp.px;
  v6 = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( v6 )
  {
    v8 = v6->dsp;
    if ( v8 )
    {
      value = 0.0;
      equalizerLowGain = this->equalizerLowGain;
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v8, 0, &value, 0, 0);
      if ( equalizerLowGain != value )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(v6->dsp, 0, a4);
      }
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v9 = px->weak_this_.px;
  v10 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  if ( v9 )
  {
    v11 = v9->dsp;
    if ( v11 )
    {
      v19 = 0.0;
      equalizerMidGain = this->equalizerMidGain;
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
      FMOD::DSP::getParameterFloat(v11, 1, &v19, 0, 0);
      if ( equalizerMidGain != v19 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 1);
        FMOD::DSP::setParameterFloat(v9->dsp, 1, a4);
      }
    }
  }
  if ( v10 )
  {
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  v12 = px->weak_this_.px;
  v13 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v13 )
    _InterlockedAdd(v13 + 2, 1u);
  if ( v12 )
  {
    v14 = v12->dsp;
    if ( v14 )
    {
      v20[0] = 0.0;
      equalizerHighGain = this->equalizerHighGain;
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
      FMOD::DSP::getParameterFloat(v14, 2, v20, 0, 0);
      if ( equalizerHighGain != v20[0] )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
        FMOD::DSP::setParameterFloat(v12->dsp, 2, a4);
      }
    }
  }
  if ( v13 && !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v13 + 16LL))(
      v13,
      dsp.px,
      dsp.pn.pi_);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
}


// Address: 0x1329060 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffect24setEqualizerLowGainOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EqualizerSoundEffect::setEqualizerLowGainOnDSP(
        RBX::Soundscape::EqualizerSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float equalizerLowGain; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      equalizerLowGain = this->equalizerLowGain;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( equalizerLowGain != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x13290d0 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffect24setEqualizerMidGainOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EqualizerSoundEffect::setEqualizerMidGainOnDSP(
        RBX::Soundscape::EqualizerSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float equalizerMidGain; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      equalizerMidGain = this->equalizerMidGain;
      FMOD::DSP::getParameterFloat(v5, 1, &value, 0, 0);
      if ( equalizerMidGain != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 1, a4);
    }
  }
}


// Address: 0x1329140 | Name: _ZN3RBX10Soundscape20EqualizerSoundEffect25setEqualizerHighGainOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::EqualizerSoundEffect::setEqualizerHighGainOnDSP(
        RBX::Soundscape::EqualizerSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float equalizerHighGain; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      equalizerHighGain = this->equalizerHighGain;
      FMOD::DSP::getParameterFloat(v5, 2, &value, 0, 0);
      if ( equalizerHighGain != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 2, a4);
    }
  }
}


// Address: 0x13291b0 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect22setCompressorThresholdEf
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorThreshold(
        RBX::Soundscape::CompressorSoundEffect *this,
        float a2,
        float val)
{
  float compressorThreshold; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  compressorThreshold = this->compressorThreshold;
  v15 = compressorThreshold;
  v16 = fminf(0.0, fmaxf(-80.0, a2));
  this->compressorThreshold = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->compressorThreshold;
      FMOD::DSP::getParameterFloat(dsp, 0, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 0, compressorThreshold);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->compressorThreshold;
      FMOD::DSP::getParameterFloat(v10, 0, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 0, compressorThreshold);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17BA0);
}


// Address: 0x13293c0 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect19setCompressorAttackEf
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorAttack(
        RBX::Soundscape::CompressorSoundEffect *this,
        float a2,
        float val)
{
  float compressorAttack; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  compressorAttack = this->compressorAttack;
  v15 = compressorAttack;
  v16 = fminf(1.0, fmaxf(0.001, a2));
  this->compressorAttack = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->compressorAttack;
      FMOD::DSP::getParameterFloat(dsp, 2, &value, 0, 0);
      if ( (float)(v11 * 1000.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 2, compressorAttack);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->compressorAttack;
      FMOD::DSP::getParameterFloat(v10, 2, &v14, 0, 0);
      if ( (float)(v12 * 1000.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 2, compressorAttack);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17BF8);
}


// Address: 0x13295e0 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect20setCompressorReleaseEf
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorRelease(
        RBX::Soundscape::CompressorSoundEffect *this,
        float a2,
        float val)
{
  float compressorRelease; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::detail::sp_counted_base *pi; // rbx
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // r15
  boost::detail::sp_counted_base *v9; // rbx
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  compressorRelease = this->compressorRelease;
  v15 = compressorRelease;
  v16 = fminf(5.0, fmaxf(0.001, a2));
  this->compressorRelease = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->compressorRelease;
      FMOD::DSP::getParameterFloat(dsp, 3, &value, 0, 0);
      if ( (float)(v11 * 1000.0) != value )
        FMOD::DSP::setParameterFloat(px->dsp, 3, compressorRelease);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->compressorRelease;
      FMOD::DSP::getParameterFloat(v10, 3, &v14, 0, 0);
      if ( (float)(v12 * 1000.0) != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 3, compressorRelease);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17C50);
}


// Address: 0x1329800 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect23setCompressorGainMakeupEf
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorGainMakeup(
        RBX::Soundscape::CompressorSoundEffect *this,
        float a2,
        float val)
{
  float compressorGainMakeup; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  compressorGainMakeup = this->compressorGainMakeup;
  v15 = compressorGainMakeup;
  v16 = fminf(30.0, fmaxf(0.0, a2));
  this->compressorGainMakeup = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->compressorGainMakeup;
      FMOD::DSP::getParameterFloat(dsp, 4, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 4, compressorGainMakeup);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->compressorGainMakeup;
      FMOD::DSP::getParameterFloat(v10, 4, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 4, compressorGainMakeup);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17CA8);
}


// Address: 0x1329a10 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect18setCompressorRatioEf
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorRatio(
        RBX::Soundscape::CompressorSoundEffect *this,
        float a2,
        float val)
{
  float compressorRatio; // xmm1_4
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // rbx
  boost::detail::sp_counted_base *pi; // r15
  FMOD::DSP *dsp; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v8; // rbx
  boost::detail::sp_counted_base *v9; // r15
  FMOD::DSP *v10; // rdi
  float v11; // [rsp+Ch] [rbp-2Ch]
  float v12; // [rsp+Ch] [rbp-2Ch]
  float value; // [rsp+10h] [rbp-28h] BYREF
  float v14; // [rsp+14h] [rbp-24h] BYREF
  float v15; // [rsp+18h] [rbp-20h]
  float v16; // [rsp+1Ch] [rbp-1Ch]

  compressorRatio = this->compressorRatio;
  v15 = compressorRatio;
  v16 = fminf(50.0, fmaxf(1.0, a2));
  this->compressorRatio = v16;
  px = this->playbackDSP.px;
  pi = this->playbackDSP.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( px )
  {
    dsp = px->dsp;
    if ( dsp )
    {
      value = 0.0;
      v11 = this->compressorRatio;
      FMOD::DSP::getParameterFloat(dsp, 1, &value, 0, 0);
      if ( v11 != value )
        FMOD::DSP::setParameterFloat(px->dsp, 1, compressorRatio);
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v8 = this->previewDSP.px;
  v9 = this->previewDSP.pn.pi_;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  if ( v8 )
  {
    v10 = v8->dsp;
    if ( v10 )
    {
      v14 = 0.0;
      v12 = this->compressorRatio;
      FMOD::DSP::getParameterFloat(v10, 1, &v14, 0, 0);
      if ( v12 != v14 )
        FMOD::DSP::setParameterFloat(v8->dsp, 1, compressorRatio);
    }
  }
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  if ( v15 != v16 )
    RBX::Instance::raisePropertyChanged(this, &stru_2A17D00);
}


// Address: 0x1329c30 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect25setCompressorSideChainLuaEPNS_8InstanceE
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorSideChainLua(
        RBX::Soundscape::CompressorSoundEffect *this,
        RBX::Instance *_sideChain)
{
  RBX::Soundscape::CompressorSoundEffect::setCompressorSideChain(this, _sideChain, 1);
}


// Address: 0x1329c40 | Name: _ZN3RBX10Soundscape21CompressorSoundEffectC2Ev
void __fastcall RBX::Soundscape::CompressorSoundEffect::CompressorSoundEffect(
        RBX::Soundscape::CompressorSoundEffect *this)
{
  RBX::Soundscape::SoundEffect::SoundEffect(this, "CompressorSoundEffect");
  this->_vptr$EventSource = (int (**)(void))&off_28ACBA8;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28ACD10;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28AA688;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28AA7F8;
  this->_vptr$OnFMODChannelCreatedListener = (int (**)(void))&off_28AA828;
  *(_OWORD *)&this->compressorThreshold = xmmword_3E6210;
  this->compressorRatio = 40.0;
  this->compressorSideChain = 0;
  this->sideChainFMODPlaybackChannel = 0;
}


// Address: 0x1329cf0 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect18getSoundEffectTypeEv
int __fastcall RBX::Soundscape::CompressorSoundEffect::getSoundEffectType(RBX::Soundscape::CompressorSoundEffect *this)
{
  return 18;
}


// Address: 0x1329d00 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect12configureDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::CompressorSoundEffect::configureDSP(
        RBX::Soundscape::CompressorSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  __int64 v4; // rax
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *px; // r15
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v7; // rbx
  boost::detail::sp_counted_base *pi; // r12
  FMOD::DSP *v9; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v10; // r12
  volatile signed __int32 *v11; // rbx
  FMOD::DSP *v12; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v13; // r12
  volatile signed __int32 *v14; // rbx
  FMOD::DSP *v15; // rdi
  boost::weak_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *v16; // rbx
  volatile signed __int32 *v17; // r12
  FMOD::DSP *v18; // rdi
  boost::detail::sp_counted_base *v19; // rbx
  signed __int32 use_count; // eax
  RBX::Instance *v21; // rsi
  signed __int32 v22; // ett
  _QWORD v23[5]; // [rsp+0h] [rbp-28h] BYREF

  v23[0] = v4;
  px = dsp.px;
  v7 = dsp.px->weak_this_.px;
  pi = dsp.px->weak_this_.pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  if ( v7 )
  {
    v9 = v7->dsp;
    if ( v9 )
    {
      LODWORD(v23[0]) = 0;
      HIDWORD(v23[0]) = LODWORD(this->compressorThreshold);
      dsp.px = 0;
      FMOD::DSP::getParameterFloat(v9, 0, (float *)v23, 0, 0);
      if ( *((float *)v23 + 1) != *(float *)v23 )
      {
        dsp.px = 0;
        FMOD::DSP::setParameterFloat(v7->dsp, 0, a4);
      }
    }
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = px->weak_this_.px;
  v11 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v11 )
    _InterlockedAdd(v11 + 2, 1u);
  if ( v10 )
  {
    v12 = v10->dsp;
    if ( v12 )
    {
      LODWORD(v23[0]) = 0;
      HIDWORD(v23[0]) = LODWORD(this->compressorAttack);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
      FMOD::DSP::getParameterFloat(v12, 2, (float *)v23, 0, 0);
      if ( (float)(*((float *)v23 + 1) * 1000.0) != *(float *)v23 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 2);
        FMOD::DSP::setParameterFloat(v10->dsp, 2, a4);
      }
    }
  }
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v13 = px->weak_this_.px;
  v14 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  if ( v13 )
  {
    v15 = v13->dsp;
    if ( v15 )
    {
      LODWORD(v23[0]) = 0;
      HIDWORD(v23[0]) = LODWORD(this->compressorRelease);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 3);
      FMOD::DSP::getParameterFloat(v15, 3, (float *)v23, 0, 0);
      if ( (float)(*((float *)v23 + 1) * 1000.0) != *(float *)v23 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)(&dword_0 + 3);
        FMOD::DSP::setParameterFloat(v13->dsp, 3, a4);
      }
    }
  }
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v14 + 16LL))(
        v14,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v16 = px->weak_this_.px;
  v17 = (volatile signed __int32 *)px->weak_this_.pn.pi_;
  if ( v17 )
    _InterlockedAdd(v17 + 2, 1u);
  if ( v16 )
  {
    v18 = v16->dsp;
    if ( v18 )
    {
      LODWORD(v23[0]) = 0;
      HIDWORD(v23[0]) = LODWORD(this->compressorGainMakeup);
      dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)&instanceIdentifier;
      FMOD::DSP::getParameterFloat(v18, 4, (float *)v23, 0, 0);
      if ( *((float *)v23 + 1) != *(float *)v23 )
      {
        dsp.px = (boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *)&instanceIdentifier;
        FMOD::DSP::setParameterFloat(v16->dsp, 4, a4);
      }
    }
  }
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP>::element_type *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
        v17,
        dsp.px,
        dsp.pn.pi_);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  if ( px->weak_this_.px == this->playbackDSP.px )
  {
    v19 = this->compressorSideChain.pn.pi_;
    if ( v19 )
    {
      use_count = v19->use_count_;
      v21 = 0;
      while ( use_count )
      {
        v22 = use_count;
        use_count = _InterlockedCompareExchange(&v19->use_count_, use_count + 1, use_count);
        if ( v22 == use_count )
        {
          v21 = this->compressorSideChain.px;
          goto LABEL_50;
        }
      }
      v19 = 0;
    }
    else
    {
      v19 = 0;
      v21 = 0;
    }
LABEL_50:
    RBX::Soundscape::CompressorSoundEffect::setCompressorSideChain(this, v21, 1);
    if ( v19 && !_InterlockedSub(&v19->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
}


// Address: 0x132a130 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect27setCompressorThresholdOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorThresholdOnDSP(
        RBX::Soundscape::CompressorSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float compressorThreshold; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      compressorThreshold = this->compressorThreshold;
      FMOD::DSP::getParameterFloat(v5, 0, &value, 0, 0);
      if ( compressorThreshold != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 0, a4);
    }
  }
}


// Address: 0x132a1a0 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect24setCompressorAttackOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorAttackOnDSP(
        RBX::Soundscape::CompressorSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->compressorAttack * 1000.0;
      FMOD::DSP::getParameterFloat(v5, 2, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 2, a4);
    }
  }
}


// Address: 0x132a220 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect25setCompressorReleaseOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorReleaseOnDSP(
        RBX::Soundscape::CompressorSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float v7; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      v7 = this->compressorRelease * 1000.0;
      FMOD::DSP::getParameterFloat(v5, 3, &value, 0, 0);
      if ( v7 != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 3, a4);
    }
  }
}


// Address: 0x132a2a0 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect28setCompressorGainMakeupOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorGainMakeupOnDSP(
        RBX::Soundscape::CompressorSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float compressorGainMakeup; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      compressorGainMakeup = this->compressorGainMakeup;
      FMOD::DSP::getParameterFloat(v5, 4, &value, 0, 0);
      if ( compressorGainMakeup != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 4, a4);
    }
  }
}


// Address: 0x132a310 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect22setCompressorSideChainEPNS_8InstanceEb
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorSideChain(
        RBX::Soundscape::CompressorSoundEffect *this,
        RBX::Instance *_sideChain,
        bool removeListener)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v7; // rbp
  RBX::Reflection::ClassDescriptor *v8; // rax
  boost::detail::sp_counted_base *pi; // r15
  signed __int32 use_count; // eax
  signed __int32 v11; // ett
  RBX::Soundscape::FMODPlaybackChannel *v12; // rbx
  unsigned __int64 v13; // rdx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  boost::weak_ptr<RBX::Instance>::element_type *px; // rbp
  boost::detail::sp_counted_base *v20; // rdi
  RBX::Soundscape::FMODPlaybackDSP *v21; // rdi
  boost::weak_ptr<RBX::Instance> v22; // xmm0
  boost::detail::sp_counted_base *v23; // rdi
  RBX::Soundscape::FMODPlaybackChannelGroup *v24; // rdi
  RBX::Soundscape::FMODPlaybackChannel *sideChainFMODPlaybackChannel; // rbp
  unsigned __int64 v26; // rdx
  volatile signed __int32 *v27; // rbp
  volatile signed __int32 *v28; // rbp
  const RBX::Reflection::ClassDescriptor *v29; // rbp
  RBX::Reflection::ClassDescriptor *v30; // rax
  const RBX::Reflection::ClassDescriptor *v31; // rbp
  RBX::Reflection::ClassDescriptor *v32; // rax
  FMOD::DSP *DSPChainTail; // rbx
  RBX::Soundscape::FMODPlaybackChannel *v34; // rbx
  unsigned __int64 v35; // rdx
  volatile signed __int32 *v36; // rbp
  volatile signed __int32 *v37; // rbp
  volatile signed __int32 *v38; // rbp
  RBX *exception; // rbx
  RBX::Soundscape::FMODPlaybackChannelGroup *v40[2]; // [rsp+0h] [rbp-48h] BYREF
  __int128 v41; // [rsp+10h] [rbp-38h]

  if ( _sideChain )
  {
    descriptor = _sideChain->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v7 = _sideChain->descriptor;
      v8 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) > *((unsigned __int16 *)v8
                                                                                             + 364) )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "CompressorSoundEffect.SideChain must be Sound or Soundgroup");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
    }
    pi = this->compressorSideChain.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      do
      {
        if ( !use_count )
        {
          pi = 0;
          goto LABEL_39;
        }
        v11 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      }
      while ( v11 != use_count );
      if ( this->compressorSideChain.px != _sideChain )
        goto LABEL_39;
    }
    else
    {
      pi = 0;
LABEL_39:
      RBX::weak_from<RBX::Instance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v40, _sideChain);
      v22 = *(boost::weak_ptr<RBX::Instance> *)v40;
      *(_OWORD *)v40 = 0;
      v23 = this->compressorSideChain.pn.pi_;
      this->compressorSideChain = v22;
      if ( v23 && !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      v24 = v40[1];
      if ( v40[1] && !_InterlockedSub((volatile signed __int32 *)v40[1] + 3, 1u) )
        (*(void (__fastcall **)(RBX::Soundscape::FMODPlaybackChannelGroup *))(*(_QWORD *)v24 + 24LL))(v24);
      RBX::Instance::raisePropertyChanged(this, &stru_2A17D58);
    }
    if ( !this->playbackDSP.px )
      goto LABEL_84;
    sideChainFMODPlaybackChannel = this->sideChainFMODPlaybackChannel;
    if ( sideChainFMODPlaybackChannel )
    {
      if ( removeListener )
      {
        RBX::shared_from<RBX::Soundscape::CompressorSoundEffect>(this);
        v26 = v41 + 184;
        if ( !(_QWORD)v41 )
          v26 = 0;
        *(_OWORD *)v40 = __PAIR128__(*((unsigned __int64 *)&v41 + 1), v26);
        v41 = 0;
        RBX::Soundscape::FMODPlaybackChannel::unregisterFMODChannelCreatedListener(
          sideChainFMODPlaybackChannel,
          (const boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener> *)v40);
        v27 = (volatile signed __int32 *)v40[1];
        if ( v40[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)v40[1] + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( !_InterlockedSub(v27 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
          }
        }
        v28 = (volatile signed __int32 *)*((_QWORD *)&v41 + 1);
        if ( *((_QWORD *)&v41 + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 16LL))(v28);
            if ( !_InterlockedSub(v28 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 24LL))(v28);
          }
        }
      }
      this->sideChainFMODPlaybackChannel = 0;
    }
    v29 = _sideChain->descriptor;
    v30 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v29 + 363) - (unsigned int)*((unsigned __int16 *)v30 + 363) <= *((unsigned __int16 *)v30
                                                                                              + 364) )
    {
      v34 = _sideChain[1].descriptor;
      if ( !v34 )
        goto LABEL_84;
      RBX::shared_from<RBX::Soundscape::CompressorSoundEffect>(this);
      v35 = v41 + 184;
      if ( !(_QWORD)v41 )
        v35 = 0;
      *(_OWORD *)v40 = __PAIR128__(*((unsigned __int64 *)&v41 + 1), v35);
      v41 = 0;
      RBX::Soundscape::FMODPlaybackChannel::registerFMODChannelCreatedListener(
        v34,
        (const boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener> *)v40);
      v36 = (volatile signed __int32 *)v40[1];
      if ( v40[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v40[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
      v37 = (volatile signed __int32 *)*((_QWORD *)&v41 + 1);
      if ( *((_QWORD *)&v41 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
          if ( !_InterlockedSub(v37 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
        }
      }
      this->sideChainFMODPlaybackChannel = v34;
      DSPChainTail = RBX::Soundscape::FMODPlaybackChannel::getDSPChainTail(v34);
      if ( !DSPChainTail )
        goto LABEL_84;
    }
    else
    {
      v31 = _sideChain->descriptor;
      v32 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v31 + 363) - (unsigned int)*((unsigned __int16 *)v32 + 363) > *((unsigned __int16 *)v32
                                                                                               + 364) )
        goto LABEL_84;
      RBX::Soundscape::SoundGroup::getFMODPlaybackChannelGroup((RBX::Soundscape::SoundGroup *)_sideChain, _sideChain);
      if ( v40[0] )
        DSPChainTail = RBX::Soundscape::FMODPlaybackChannelGroup::getDSPChainTail(v40[0]);
      else
        DSPChainTail = 0;
      v38 = (volatile signed __int32 *)v40[1];
      if ( v40[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v40[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
          if ( !_InterlockedSub(v38 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
        }
      }
      if ( !DSPChainTail )
        goto LABEL_84;
    }
    RBX::Soundscape::FMODPlaybackDSP::setSideChain(this->playbackDSP.px, DSPChainTail, 5);
LABEL_84:
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return;
  }
  v12 = this->sideChainFMODPlaybackChannel;
  if ( v12 )
  {
    if ( removeListener )
    {
      RBX::shared_from<RBX::Soundscape::CompressorSoundEffect>(this);
      v13 = v41 + 184;
      if ( !(_QWORD)v41 )
        v13 = 0;
      *(_OWORD *)v40 = __PAIR128__(*((unsigned __int64 *)&v41 + 1), v13);
      v41 = 0;
      RBX::Soundscape::FMODPlaybackChannel::unregisterFMODChannelCreatedListener(
        v12,
        (const boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannel::OnFMODChannelCreatedListener> *)v40);
      v14 = (volatile signed __int32 *)v40[1];
      if ( v40[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)v40[1] + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
          if ( !_InterlockedSub(v14 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
        }
      }
      v15 = (volatile signed __int32 *)*((_QWORD *)&v41 + 1);
      if ( *((_QWORD *)&v41 + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
    }
    this->sideChainFMODPlaybackChannel = 0;
  }
  v16 = this->compressorSideChain.pn.pi_;
  if ( v16 )
  {
    v17 = v16->use_count_;
    while ( v17 )
    {
      v18 = v17;
      v17 = _InterlockedCompareExchange(&v16->use_count_, v17 + 1, v17);
      if ( v18 == v17 )
      {
        px = this->compressorSideChain.px;
        if ( !_InterlockedSub(&v16->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
        if ( px )
        {
          v20 = this->compressorSideChain.pn.pi_;
          this->compressorSideChain = 0;
          if ( v20 && !_InterlockedSub(&v20->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
          RBX::Instance::raisePropertyChanged(this, &stru_2A17D58);
        }
        break;
      }
    }
  }
  v21 = this->playbackDSP.px;
  if ( v21 )
    RBX::Soundscape::FMODPlaybackDSP::setSideChain(v21, 0, 5);
}


// Address: 0x132aab0 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect16onChannelCreatedEPNS0_19FMODPlaybackChannelE
void __fastcall RBX::Soundscape::CompressorSoundEffect::onChannelCreated(
        RBX::Soundscape::CompressorSoundEffect *this,
        RBX::Soundscape::FMODPlaybackChannel *source)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  RBX::Instance *px; // rsi
  signed __int32 v5; // ett

  pi = this->compressorSideChain.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v5 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v5 == use_count )
      {
        px = this->compressorSideChain.px;
        goto LABEL_8;
      }
    }
    pi = 0;
  }
  else
  {
    pi = 0;
    px = 0;
  }
LABEL_8:
  RBX::Soundscape::CompressorSoundEffect::setCompressorSideChain(this, px, 0);
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x132ab70 | Name: _ZThn184_N3RBX10Soundscape21CompressorSoundEffect16onChannelCreatedEPNS0_19FMODPlaybackChannelE
void __fastcall `non-virtual thunk to'RBX::Soundscape::CompressorSoundEffect::onChannelCreated(
        RBX::Soundscape::CompressorSoundEffect *this,
        RBX::Soundscape::FMODPlaybackChannel *source)
{
  RBX::Soundscape::CompressorSoundEffect::onChannelCreated(
    (RBX::Soundscape::CompressorSoundEffect *)((char *)this - 184),
    source);
}


// Address: 0x132ab80 | Name: _ZN3RBX10Soundscape21CompressorSoundEffect23setCompressorRatioOnDSPEN5boost10shared_ptrINS0_15FMODPlaybackDSPEEE
void __fastcall RBX::Soundscape::CompressorSoundEffect::setCompressorRatioOnDSP(
        RBX::Soundscape::CompressorSoundEffect *this,
        boost::shared_ptr<RBX::Soundscape::FMODPlaybackDSP> dsp,
        double a3,
        float a4)
{
  FMOD::DSP *v5; // rdi
  float value; // [rsp+8h] [rbp-10h] BYREF
  float compressorRatio; // [rsp+Ch] [rbp-Ch]

  if ( dsp.px->weak_this_.px )
  {
    v5 = dsp.px->weak_this_.px->dsp;
    if ( v5 )
    {
      value = 0.0;
      compressorRatio = this->compressorRatio;
      FMOD::DSP::getParameterFloat(v5, 1, &value, 0, 0);
      if ( compressorRatio != value )
        FMOD::DSP::setParameterFloat(dsp.px->weak_this_.px->dsp, 1, a4);
    }
  }
}


// Address: 0x132abf0 | Name: _ZN3RBX6Hasher11goldStep2_2Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_2(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  unsigned __int32 v5; // r8d
  uint32_t v6; // ebx
  uint32_t v7; // r9d
  uint32_t v8; // r11d
  uint32_t v9; // eax
  uint32_t v10; // r10d
  uint32_t v11; // ebp

  if ( (__int64)size <= 0 )
  {
    v10 = 0;
    v11 = 0;
    v9 = 0;
    v5 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v5 = v7 - _byteswap_ulong(rccOffset - __ROL4__(v5, 15) - *(char *)base);
      v9 = __ROL4__(~v6 + (rccOffset ^ *(char *)(base + 1)), 5) - v8;
      v10 = v9 + *(char *)(base + 2) - (rccOffset + v8);
      v11 = ~(v5 ^ (~v7 + (rccOffset ^ *(char *)(base + 3))));
      base += 16LL;
      v6 = v9;
      v7 = v11;
      v8 = v10;
    }
    while ( base < v4 );
  }
  return nonce ^ (v10 - v11 + (v5 ^ v9));
}


// Address: 0x132ac90 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape11SoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::SoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A17DC0;
  if ( !qword_2A17DC0 )
  {
    if ( !(_BYTE)byte_2A18100 )
    {
      if ( __cxa_guard_acquire(&byte_2A18100) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A17DC8,
          v2,
          "SoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit((void (*)(void *))RBX::Reflection::ClassDescriptor::~ClassDescriptor, &unk_2A17DC8, &dso_handle);
        __cxa_guard_release(&byte_2A18100);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A17DC8;
    qword_2A17DC0 = (RBX::Reflection::ClassDescriptor *)&unk_2A17DC8;
  }
  return result;
}


// Address: 0x132ad80 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape11SoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::SoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A18108;
  if ( !qword_2A18108 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A18108 = result;
  }
  return result;
}


// Address: 0x132adb0 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape15EchoSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::EchoSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A18118;
  if ( !qword_2A18118 )
  {
    if ( !(_BYTE)byte_2A18460 )
    {
      if ( __cxa_guard_acquire(&byte_2A18460) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A18460);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A18120,
          DescriptorPtr,
          "EchoSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A18458._vptr$ICreator = (int (**)(void))&off_28AAC18;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A18128, &stru_2A18458);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::EchoSoundEffect,true>::~ClassRegistrar,
          &unk_2A18120,
          &dso_handle);
        __cxa_guard_release(&byte_2A18460);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A18120;
    qword_2A18118 = (RBX::Reflection::ClassDescriptor *)&unk_2A18120;
  }
  return result;
}


// Address: 0x132af00 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape15EchoSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::EchoSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A18468;
  if ( !qword_2A18468 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A18468 = (RBX::Soundscape::EchoSoundEffect *)result;
  }
  return result;
}


// Address: 0x132af30 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape17FlangeSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::FlangeSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A18478;
  if ( !qword_2A18478 )
  {
    if ( !(_BYTE)byte_2A187C0 )
    {
      if ( __cxa_guard_acquire(&byte_2A187C0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A187C0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A18480,
          DescriptorPtr,
          "FlangeSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A187B8._vptr$ICreator = (int (**)(void))&off_28AACA8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A18488, &stru_2A187B8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::FlangeSoundEffect,true>::~ClassRegistrar,
          &unk_2A18480,
          &dso_handle);
        __cxa_guard_release(&byte_2A187C0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A18480;
    qword_2A18478 = (RBX::Reflection::ClassDescriptor *)&unk_2A18480;
  }
  return result;
}


// Address: 0x132b080 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape17FlangeSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::FlangeSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A187C8;
  if ( !qword_2A187C8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A187C8 = (RBX::Soundscape::FlangeSoundEffect *)result;
  }
  return result;
}


// Address: 0x132b0b0 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape21DistortionSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::DistortionSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A187D8;
  if ( !qword_2A187D8 )
  {
    if ( !(_BYTE)byte_2A18B20 )
    {
      if ( __cxa_guard_acquire(&byte_2A18B20) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A18B20);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A187E0,
          DescriptorPtr,
          "DistortionSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A18B18._vptr$ICreator = (int (**)(void))&off_28AAD38;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A187E8, &stru_2A18B18);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::DistortionSoundEffect,true>::~ClassRegistrar,
          &unk_2A187E0,
          &dso_handle);
        __cxa_guard_release(&byte_2A18B20);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A187E0;
    qword_2A187D8 = (RBX::Reflection::ClassDescriptor *)&unk_2A187E0;
  }
  return result;
}


// Address: 0x132b200 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape21DistortionSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::DistortionSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A18B28;
  if ( !qword_2A18B28 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A18B28 = (RBX::Soundscape::DistortionSoundEffect *)result;
  }
  return result;
}


// Address: 0x132b230 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape21PitchShiftSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::PitchShiftSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A18B38;
  if ( !qword_2A18B38 )
  {
    if ( !(_BYTE)byte_2A18E80 )
    {
      if ( __cxa_guard_acquire(&byte_2A18E80) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A18E80);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A18B40,
          DescriptorPtr,
          "PitchShiftSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A18E78._vptr$ICreator = (int (**)(void))&off_28AADC8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A18B48, &stru_2A18E78);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::PitchShiftSoundEffect,true>::~ClassRegistrar,
          &unk_2A18B40,
          &dso_handle);
        __cxa_guard_release(&byte_2A18E80);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A18B40;
    qword_2A18B38 = (RBX::Reflection::ClassDescriptor *)&unk_2A18B40;
  }
  return result;
}


// Address: 0x132b380 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape21PitchShiftSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::PitchShiftSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A18E88;
  if ( !qword_2A18E88 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A18E88 = (RBX::Soundscape::PitchShiftSoundEffect *)result;
  }
  return result;
}


// Address: 0x132b3b0 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape17ChorusSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::ChorusSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A18E98;
  if ( !qword_2A18E98 )
  {
    if ( !(_BYTE)byte_2A191E0 )
    {
      if ( __cxa_guard_acquire(&byte_2A191E0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A191E0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A18EA0,
          DescriptorPtr,
          "ChorusSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A191D8._vptr$ICreator = (int (**)(void))&off_28AAE58;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A18EA8, &stru_2A191D8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::ChorusSoundEffect,true>::~ClassRegistrar,
          &unk_2A18EA0,
          &dso_handle);
        __cxa_guard_release(&byte_2A191E0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A18EA0;
    qword_2A18E98 = (RBX::Reflection::ClassDescriptor *)&unk_2A18EA0;
  }
  return result;
}


// Address: 0x132b500 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape17ChorusSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::ChorusSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A191E8;
  if ( !qword_2A191E8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A191E8 = (RBX::Soundscape::ChorusSoundEffect *)result;
  }
  return result;
}


// Address: 0x132b530 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape18TremoloSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::TremoloSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A191F8;
  if ( !qword_2A191F8 )
  {
    if ( !(_BYTE)byte_2A19540 )
    {
      if ( __cxa_guard_acquire(&byte_2A19540) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A19540);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A19200,
          DescriptorPtr,
          "TremoloSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A19538._vptr$ICreator = (int (**)(void))&off_28AAEE8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A19208, &stru_2A19538);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::TremoloSoundEffect,true>::~ClassRegistrar,
          &unk_2A19200,
          &dso_handle);
        __cxa_guard_release(&byte_2A19540);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A19200;
    qword_2A191F8 = (RBX::Reflection::ClassDescriptor *)&unk_2A19200;
  }
  return result;
}


// Address: 0x132b680 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape18TremoloSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::TremoloSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A19548;
  if ( !qword_2A19548 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A19548 = (RBX::Soundscape::TremoloSoundEffect *)result;
  }
  return result;
}


// Address: 0x132b6b0 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape17ReverbSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::ReverbSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A19558;
  if ( !qword_2A19558 )
  {
    if ( !(_BYTE)byte_2A198A0 )
    {
      if ( __cxa_guard_acquire(&byte_2A198A0) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A198A0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A19560,
          DescriptorPtr,
          "ReverbSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A19898._vptr$ICreator = (int (**)(void))&off_28AAF78;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A19568, &stru_2A19898);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::ReverbSoundEffect,true>::~ClassRegistrar,
          &unk_2A19560,
          &dso_handle);
        __cxa_guard_release(&byte_2A198A0);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A19560;
    qword_2A19558 = (RBX::Reflection::ClassDescriptor *)&unk_2A19560;
  }
  return result;
}


// Address: 0x132b800 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape17ReverbSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::ReverbSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A198A8;
  if ( !qword_2A198A8 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A198A8 = (RBX::Soundscape::ReverbSoundEffect *)result;
  }
  return result;
}


// Address: 0x132b830 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape20EqualizerSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::EqualizerSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A198B8;
  if ( !qword_2A198B8 )
  {
    if ( !(_BYTE)byte_2A19C00 )
    {
      if ( __cxa_guard_acquire(&byte_2A19C00) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A19C00);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A198C0,
          DescriptorPtr,
          "EqualizerSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A19BF8._vptr$ICreator = (int (**)(void))&off_28AB008;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A198C8, &stru_2A19BF8);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::EqualizerSoundEffect,true>::~ClassRegistrar,
          &unk_2A198C0,
          &dso_handle);
        __cxa_guard_release(&byte_2A19C00);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A198C0;
    qword_2A198B8 = (RBX::Reflection::ClassDescriptor *)&unk_2A198C0;
  }
  return result;
}


// Address: 0x132b980 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape20EqualizerSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::EqualizerSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A19C08;
  if ( !qword_2A19C08 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A19C08 = (RBX::Soundscape::EqualizerSoundEffect *)result;
  }
  return result;
}


// Address: 0x132b9b0 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape21CompressorSoundEffectE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::CompressorSoundEffect *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A19C18;
  if ( !qword_2A19C18 )
  {
    if ( !(_BYTE)byte_2A19F60 )
    {
      if ( __cxa_guard_acquire(&byte_2A19F60) )
      {
        DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)&byte_2A19F60);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A19C20,
          DescriptorPtr,
          "CompressorSoundEffect",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A19F58._vptr$ICreator = (int (**)(void))&off_28AB098;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A19C28, &stru_2A19F58);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::CompressorSoundEffect,true>::~ClassRegistrar,
          &unk_2A19C20,
          &dso_handle);
        __cxa_guard_release(&byte_2A19F60);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A19C20;
    qword_2A19C18 = (RBX::Reflection::ClassDescriptor *)&unk_2A19C20;
  }
  return result;
}


// Address: 0x132bb00 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape21CompressorSoundEffectE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::CompressorSoundEffect *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A19F68;
  if ( !qword_2A19F68 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A19F68 = (RBX::Soundscape::CompressorSoundEffect *)result;
  }
  return result;
}


// Address: 0x132bb30 | Name: _ZN3RBX10Soundscape11SoundEffectD2Ev
void __fastcall RBX::Soundscape::SoundEffect::~SoundEffect(RBX::Soundscape::SoundEffect *this)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::sp_counted_base *v2; // r15

  this->_vptr$EventSource = (int (**)(void))off_28A9830;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28A9998;
  RBX::Soundscape::SoundEffect::tryReleaseDSP(this, &this->playbackDSP);
  RBX::Soundscape::SoundEffect::tryReleaseDSP(this, &this->previewDSP);
  pi = this->previewDSP.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->playbackDSP.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  RBX::Soundscape::SoundServiceClient::~SoundServiceClient(&this->RBX::Soundscape::SoundServiceClient);
  RBX::Instance::~Instance(this);
}


// Address: 0x132ff60 | Name: _GLOBAL__sub_I_SoundEffect.cpp
void __cdecl GLOBAL__sub_I_SoundEffect_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::ClassDescriptor *v6; // r14
  char *v7; // rbx
  const RBX::Reflection::Type *v8; // rax
  RBX::Reflection::ClassDescriptor *v9; // r14
  char *v10; // rbx
  const RBX::Reflection::Type *v11; // rax
  RBX::Reflection::ClassDescriptor *v12; // rbx
  const RBX::Reflection::Type *v13; // rax
  char *v14; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesg; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesh; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesi; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesj; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesk; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesl; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesm; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesn; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributeso; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesp; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesq; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesr; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributess; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributest; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesu; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesv; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesw; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesx; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesy; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesz; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesba; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesbd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v46; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+40h] [rbp-38h]

  qword_2A172D0 = (__int64)boost::system::generic_category();
  qword_2A172D8 = (__int64)boost::system::generic_category();
  qword_2A172E0 = (__int64)boost::system::system_category();
  xmmword_2A172F0 = 0;
  qword_2A17300 = 0;
  qword_2A17300 = (__int64)operator new(0x30u);
  xmmword_2A172F0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A17300, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A172F0, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr(&std::string::~string);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28AB1E8;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Soundscape::SoundEffect::getEnabled;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Soundscape::SoundEffect::setEnabled;
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v46.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v46);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A17308,
    DescriptorPtr,
    v2,
    "Enabled",
    "State",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A17308._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A17358 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A17308.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A17308._vptr$Descriptor + 3))(&stru_2A17308) )
    *((_BYTE *)&stru_2A17308.security + 4) &= 0xF3u;
  stru_2A17308._vptr$Descriptor = (int (**)(void))&off_28AB128;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A17308,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::Soundscape::SoundEffect *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_28AB308;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::Soundscape::SoundEffect::getPriority;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::Soundscape::SoundEffect::setPriority;
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v5 = RBX::Reflection::Type::getSingleton<int>();
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v46.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v46);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A17360,
    v3,
    v5,
    "Priority",
    "State",
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    0);
  stru_2A17360._vptr$Descriptor = (int (**)(void))&off_287C6B8;
  qword_2A173B0 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A17360.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A17360._vptr$Descriptor + 3))(&stru_2A17360) )
    *((_BYTE *)&stru_2A17360.security + 4) &= 0xF3u;
  stru_2A17360._vptr$Descriptor = (int (**)(void))&off_28AB248;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A17360,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EchoSoundEffect::setEchoDelay;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v46.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EchoSoundEffect::setEchoDelay;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::EchoSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::EchoSoundEffect::*)(void)const,void (RBX::Soundscape::EchoSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::EchoSoundEffect,float> *)&stru_2A173B8,
    "Delay",
    "State",
    RBX::Soundscape::EchoSoundEffect::getEchoDelay,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A173B8,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EchoSoundEffect::setEchoFeedback;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v46.isDeprecated;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EchoSoundEffect::setEchoFeedback;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::EchoSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::EchoSoundEffect::*)(void)const,void (RBX::Soundscape::EchoSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::EchoSoundEffect,float> *)&stru_2A17410,
    "Feedback",
    "State",
    RBX::Soundscape::EchoSoundEffect::getEchoFeedback,
    0,
    RBX::Security::Permissions::None,
    attributesc,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17410,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EchoSoundEffect::setEchoDryLevel;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v46.isDeprecated;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EchoSoundEffect::setEchoDryLevel;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::EchoSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::EchoSoundEffect::*)(void)const,void (RBX::Soundscape::EchoSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::EchoSoundEffect,float> *)&stru_2A17468,
    "DryLevel",
    "State",
    RBX::Soundscape::EchoSoundEffect::getEchoDryLevel,
    0,
    RBX::Security::Permissions::None,
    attributesd,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17468,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EchoSoundEffect::setEchoWetLevel;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v46.isDeprecated;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EchoSoundEffect::setEchoWetLevel;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::EchoSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::EchoSoundEffect::*)(void)const,void (RBX::Soundscape::EchoSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::EchoSoundEffect,float> *)&stru_2A174C0,
    "WetLevel",
    "State",
    RBX::Soundscape::EchoSoundEffect::getEchoWetLevel,
    0,
    RBX::Security::Permissions::None,
    attributese,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A174C0,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::FlangeSoundEffect::setFlangeMix;
  *(_QWORD *)&attributesf.flags = *(_QWORD *)&v46.isDeprecated;
  attributesf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::FlangeSoundEffect::setFlangeMix;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::FlangeSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::FlangeSoundEffect::*)(void)const,void (RBX::Soundscape::FlangeSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::FlangeSoundEffect,float> *)&stru_2A17518,
    "Mix",
    "State",
    RBX::Soundscape::FlangeSoundEffect::getFlangeMix,
    0,
    RBX::Security::Permissions::None,
    attributesf,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17518,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::FlangeSoundEffect::setFlangeDepth;
  *(_QWORD *)&attributesg.flags = *(_QWORD *)&v46.isDeprecated;
  attributesg.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::FlangeSoundEffect::setFlangeDepth;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::FlangeSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::FlangeSoundEffect::*)(void)const,void (RBX::Soundscape::FlangeSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::FlangeSoundEffect,float> *)&stru_2A17570,
    "Depth",
    "State",
    RBX::Soundscape::FlangeSoundEffect::getFlangeDepth,
    0,
    RBX::Security::Permissions::None,
    attributesg,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17570,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::FlangeSoundEffect::setFlangeRate;
  *(_QWORD *)&attributesh.flags = *(_QWORD *)&v46.isDeprecated;
  attributesh.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::FlangeSoundEffect::setFlangeRate;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::FlangeSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::FlangeSoundEffect::*)(void)const,void (RBX::Soundscape::FlangeSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::FlangeSoundEffect,float> *)&stru_2A175C8,
    "Rate",
    "State",
    RBX::Soundscape::FlangeSoundEffect::getFlangeRate,
    0,
    RBX::Security::Permissions::None,
    attributesh,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A175C8,
    &dso_handle);
  v6 = Class_getDescriptorPtr((RBX::Soundscape::DistortionSoundEffect *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v7 = (char *)operator new(0x28u);
  *(_QWORD *)v7 = &off_28ABAC8;
  *(_OWORD *)(v7 + 8) = (unsigned __int64)RBX::Soundscape::DistortionSoundEffect::getDistortionLevel;
  *(_OWORD *)(v7 + 24) = (unsigned __int64)RBX::Soundscape::DistortionSoundEffect::setDistortionLevel;
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v8 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesi.flags = *(_QWORD *)&v46.flags;
  attributesi.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v46);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A17620,
    v6,
    v8,
    "Level",
    "State",
    RBX::Security::Permissions::None,
    attributesi,
    RBX::Security::Permissions::None,
    0);
  stru_2A17620._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A17670 = (__int64)v7;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v7 + 24LL))(v7) )
    *((_BYTE *)&stru_2A17620.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A17620._vptr$Descriptor + 3))(&stru_2A17620) )
    *((_BYTE *)&stru_2A17620.security + 4) &= 0xF3u;
  stru_2A17620._vptr$Descriptor = (int (**)(void))&off_28ABA10;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17620,
    &dso_handle);
  v9 = Class_getDescriptorPtr((RBX::Soundscape::PitchShiftSoundEffect *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v10 = (char *)operator new(0x28u);
  *(_QWORD *)v10 = &off_28ABD78;
  *(_OWORD *)(v10 + 8) = (unsigned __int64)RBX::Soundscape::PitchShiftSoundEffect::getPitchShift;
  *(_OWORD *)(v10 + 24) = (unsigned __int64)RBX::Soundscape::PitchShiftSoundEffect::setPitchShift;
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v11 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributesj.flags = *(_QWORD *)&v46.flags;
  attributesj.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v46);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A17678,
    v9,
    v11,
    "Octave",
    "State",
    RBX::Security::Permissions::None,
    attributesj,
    RBX::Security::Permissions::None,
    0);
  stru_2A17678._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A176C8 = (__int64)v10;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v10 + 24LL))(v10) )
    *((_BYTE *)&stru_2A17678.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A17678._vptr$Descriptor + 3))(&stru_2A17678) )
    *((_BYTE *)&stru_2A17678.security + 4) &= 0xF3u;
  stru_2A17678._vptr$Descriptor = (int (**)(void))&off_28ABCC0;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17678,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ChorusSoundEffect::setChorusMix;
  *(_QWORD *)&attributesk.flags = *(_QWORD *)&v46.isDeprecated;
  attributesk.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ChorusSoundEffect::setChorusMix;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::ChorusSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::ChorusSoundEffect::*)(void)const,void (RBX::Soundscape::ChorusSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::ChorusSoundEffect,float> *)&stru_2A176D0,
    "Mix",
    "State",
    RBX::Soundscape::ChorusSoundEffect::getChorusMix,
    0,
    RBX::Security::Permissions::None,
    attributesk,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A176D0,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ChorusSoundEffect::setChorusRate;
  *(_QWORD *)&attributesl.flags = *(_QWORD *)&v46.isDeprecated;
  attributesl.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ChorusSoundEffect::setChorusRate;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::ChorusSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::ChorusSoundEffect::*)(void)const,void (RBX::Soundscape::ChorusSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::ChorusSoundEffect,float> *)&stru_2A17728,
    "Rate",
    "State",
    RBX::Soundscape::ChorusSoundEffect::getChorusRate,
    0,
    RBX::Security::Permissions::None,
    attributesl,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17728,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ChorusSoundEffect::setChorusDepth;
  *(_QWORD *)&attributesm.flags = *(_QWORD *)&v46.isDeprecated;
  attributesm.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ChorusSoundEffect::setChorusDepth;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::ChorusSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::ChorusSoundEffect::*)(void)const,void (RBX::Soundscape::ChorusSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::ChorusSoundEffect,float> *)&stru_2A17780,
    "Depth",
    "State",
    RBX::Soundscape::ChorusSoundEffect::getChorusDepth,
    0,
    RBX::Security::Permissions::None,
    attributesm,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17780,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::TremoloSoundEffect::setTremoloFrequency;
  *(_QWORD *)&attributesn.flags = *(_QWORD *)&v46.isDeprecated;
  attributesn.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::TremoloSoundEffect::setTremoloFrequency;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::TremoloSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::TremoloSoundEffect::*)(void)const,void (RBX::Soundscape::TremoloSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::TremoloSoundEffect,float> *)&stru_2A177D8,
    "Frequency",
    "State",
    RBX::Soundscape::TremoloSoundEffect::getTremoloFrequency,
    0,
    RBX::Security::Permissions::None,
    attributesn,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A177D8,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::TremoloSoundEffect::setTremoloDepth;
  *(_QWORD *)&attributeso.flags = *(_QWORD *)&v46.isDeprecated;
  attributeso.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::TremoloSoundEffect::setTremoloDepth;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::TremoloSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::TremoloSoundEffect::*)(void)const,void (RBX::Soundscape::TremoloSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::TremoloSoundEffect,float> *)&stru_2A17830,
    "Depth",
    "State",
    RBX::Soundscape::TremoloSoundEffect::getTremoloDepth,
    0,
    RBX::Security::Permissions::None,
    attributeso,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17830,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::TremoloSoundEffect::setTremoloDuty;
  *(_QWORD *)&attributesp.flags = *(_QWORD *)&v46.isDeprecated;
  attributesp.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::TremoloSoundEffect::setTremoloDuty;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::TremoloSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::TremoloSoundEffect::*)(void)const,void (RBX::Soundscape::TremoloSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::TremoloSoundEffect,float> *)&stru_2A17888,
    "Duty",
    "State",
    RBX::Soundscape::TremoloSoundEffect::getTremoloDuty,
    0,
    RBX::Security::Permissions::None,
    attributesp,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17888,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbDecayTime;
  *(_QWORD *)&attributesq.flags = *(_QWORD *)&v46.isDeprecated;
  attributesq.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbDecayTime;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::ReverbSoundEffect::*)(void)const,void (RBX::Soundscape::ReverbSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float> *)&stru_2A178E0,
    "DecayTime",
    "State",
    RBX::Soundscape::ReverbSoundEffect::getReverbDecayTime,
    0,
    RBX::Security::Permissions::None,
    attributesq,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A178E0,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbDiffusion;
  *(_QWORD *)&attributesr.flags = *(_QWORD *)&v46.isDeprecated;
  attributesr.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbDiffusion;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::ReverbSoundEffect::*)(void)const,void (RBX::Soundscape::ReverbSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float> *)&stru_2A17938,
    "Diffusion",
    "State",
    RBX::Soundscape::ReverbSoundEffect::getReverbDiffusion,
    0,
    RBX::Security::Permissions::None,
    attributesr,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17938,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbDensity;
  *(_QWORD *)&attributess.flags = *(_QWORD *)&v46.isDeprecated;
  attributess.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbDensity;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::ReverbSoundEffect::*)(void)const,void (RBX::Soundscape::ReverbSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float> *)&stru_2A17990,
    "Density",
    "State",
    RBX::Soundscape::ReverbSoundEffect::getReverbDensity,
    0,
    RBX::Security::Permissions::None,
    attributess,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17990,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbDryLevel;
  *(_QWORD *)&attributest.flags = *(_QWORD *)&v46.isDeprecated;
  attributest.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbDryLevel;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::ReverbSoundEffect::*)(void)const,void (RBX::Soundscape::ReverbSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float> *)&stru_2A179E8,
    "DryLevel",
    "State",
    RBX::Soundscape::ReverbSoundEffect::getReverbDryLevel,
    0,
    RBX::Security::Permissions::None,
    attributest,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A179E8,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbWetLevel;
  *(_QWORD *)&attributesu.flags = *(_QWORD *)&v46.isDeprecated;
  attributesu.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::ReverbSoundEffect::setReverbWetLevel;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::ReverbSoundEffect::*)(void)const,void (RBX::Soundscape::ReverbSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::ReverbSoundEffect,float> *)&stru_2A17A40,
    "WetLevel",
    "State",
    RBX::Soundscape::ReverbSoundEffect::getReverbWetLevel,
    0,
    RBX::Security::Permissions::None,
    attributesu,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17A40,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EqualizerSoundEffect::setEqualizerLowGain;
  *(_QWORD *)&attributesv.flags = *(_QWORD *)&v46.isDeprecated;
  attributesv.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EqualizerSoundEffect::setEqualizerLowGain;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::EqualizerSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::EqualizerSoundEffect::*)(void)const,void (RBX::Soundscape::EqualizerSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::EqualizerSoundEffect,float> *)&stru_2A17A98,
    "LowGain",
    "State",
    RBX::Soundscape::EqualizerSoundEffect::getEqualizerLowGain,
    0,
    RBX::Security::Permissions::None,
    attributesv,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17A98,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EqualizerSoundEffect::setEqualizerMidGain;
  *(_QWORD *)&attributesw.flags = *(_QWORD *)&v46.isDeprecated;
  attributesw.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EqualizerSoundEffect::setEqualizerMidGain;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::EqualizerSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::EqualizerSoundEffect::*)(void)const,void (RBX::Soundscape::EqualizerSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::EqualizerSoundEffect,float> *)&stru_2A17AF0,
    "MidGain",
    "State",
    RBX::Soundscape::EqualizerSoundEffect::getEqualizerMidGain,
    0,
    RBX::Security::Permissions::None,
    attributesw,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17AF0,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EqualizerSoundEffect::setEqualizerHighGain;
  *(_QWORD *)&attributesx.flags = *(_QWORD *)&v46.isDeprecated;
  attributesx.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::EqualizerSoundEffect::setEqualizerHighGain;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::EqualizerSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::EqualizerSoundEffect::*)(void)const,void (RBX::Soundscape::EqualizerSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::EqualizerSoundEffect,float> *)&stru_2A17B48,
    "HighGain",
    "State",
    RBX::Soundscape::EqualizerSoundEffect::getEqualizerHighGain,
    0,
    RBX::Security::Permissions::None,
    attributesx,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17B48,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorThreshold;
  *(_QWORD *)&attributesy.flags = *(_QWORD *)&v46.isDeprecated;
  attributesy.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorThreshold;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::CompressorSoundEffect::*)(void)const,void (RBX::Soundscape::CompressorSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float> *)&stru_2A17BA0,
    "Threshold",
    "State",
    RBX::Soundscape::CompressorSoundEffect::getCompressorThreshold,
    0,
    RBX::Security::Permissions::None,
    attributesy,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17BA0,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorAttack;
  *(_QWORD *)&attributesz.flags = *(_QWORD *)&v46.isDeprecated;
  attributesz.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorAttack;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::CompressorSoundEffect::*)(void)const,void (RBX::Soundscape::CompressorSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float> *)&stru_2A17BF8,
    "Attack",
    "State",
    RBX::Soundscape::CompressorSoundEffect::getCompressorAttack,
    0,
    RBX::Security::Permissions::None,
    attributesz,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17BF8,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorRelease;
  *(_QWORD *)&attributesba.flags = *(_QWORD *)&v46.isDeprecated;
  attributesba.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorRelease;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::CompressorSoundEffect::*)(void)const,void (RBX::Soundscape::CompressorSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float> *)&stru_2A17C50,
    "Release",
    "State",
    RBX::Soundscape::CompressorSoundEffect::getCompressorRelease,
    0,
    RBX::Security::Permissions::None,
    attributesba,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17C50,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorGainMakeup;
  *(_QWORD *)&attributesbb.flags = *(_QWORD *)&v46.isDeprecated;
  attributesbb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorGainMakeup;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::CompressorSoundEffect::*)(void)const,void (RBX::Soundscape::CompressorSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float> *)&stru_2A17CA8,
    "GainMakeup",
    "State",
    RBX::Soundscape::CompressorSoundEffect::getCompressorGainMakeup,
    0,
    RBX::Security::Permissions::None,
    attributesbb,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17CA8,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorRatio;
  *(_QWORD *)&attributesbc.flags = *(_QWORD *)&v46.isDeprecated;
  attributesbc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorRatio;
  RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float>::PropDescriptor<float (RBX::Soundscape::CompressorSoundEffect::*)(void)const,void (RBX::Soundscape::CompressorSoundEffect::*)(float)>(
    (RBX::Reflection::PropDescriptor<RBX::Soundscape::CompressorSoundEffect,float> *)&stru_2A17D00,
    "Ratio",
    "State",
    RBX::Soundscape::CompressorSoundEffect::getCompressorRatio,
    0,
    RBX::Security::Permissions::None,
    attributesbc,
    0,
    *(__int64 *)&v46.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A17D00,
    &dso_handle);
  v46.isDeprecated = 0;
  v46.preferred = 0;
  v46.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v12 = Class_getDescriptorPtr((RBX::Soundscape::CompressorSoundEffect *)RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor);
  v13 = RBX::Reflection::RefType<RBX::Instance *>::singleton();
  *(_QWORD *)&attributesbd.flags = *(_QWORD *)&v46.flags;
  attributesbd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v46);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A17D58,
    v12,
    v13,
    "SideChain",
    "State",
    RBX::Security::Permissions::None,
    attributesbd,
    RBX::Security::Permissions::None,
    0);
  stru_2A17D58._vptr$Descriptor = (int (**)(void))&off_28AAB08;
  qword_2A17DA8 = (__int64)&off_28AABC8;
  v14 = (char *)operator new(0x28u);
  *(_QWORD *)v14 = &off_28ACB48;
  *(_OWORD *)(v14 + 8) = (unsigned __int64)RBX::Soundscape::CompressorSoundEffect::getCompressorSideChain;
  *(_OWORD *)(v14 + 24) = (unsigned __int64)RBX::Soundscape::CompressorSoundEffect::setCompressorSideChainLua;
  qword_2A17DB0 = (__int64)v14;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::RefPropDescriptor<RBX::Soundscape::CompressorSoundEffect,RBX::Instance>::~RefPropDescriptor,
    &stru_2A17D58,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_2);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_3);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_4);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_5);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_6);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_7);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_8);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_9);
}


