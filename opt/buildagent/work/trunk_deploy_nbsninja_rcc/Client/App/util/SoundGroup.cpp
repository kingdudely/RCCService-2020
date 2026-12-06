// Address: 0x13315b0 | Name: _ZN3RBX10Soundscape10SoundGroup9setVolumeEf
void __fastcall RBX::Soundscape::SoundGroup::setVolume(RBX::Soundscape::SoundGroup *this, float a2, float v)
{
  float v3; // xmm1_4
  double v4; // xmm0_8
  RBX::Soundscape::FMODPlaybackChannelGroup *px; // rdi

  v3 = fmaxf(0.0, a2);
  HIDWORD(v4) = 0;
  *(float *)&v4 = fminf(10.0, v3);
  if ( *(float *)&v4 != this->volume )
  {
    this->volume = *(float *)&v4;
    px = (RBX::Soundscape::FMODPlaybackChannelGroup *)this->channelGroup.px;
    if ( px )
      RBX::Soundscape::FMODPlaybackChannelGroup::setVolume(px, v4, v3);
    RBX::Instance::raisePropertyChanged(this, &stru_2A19FC8);
  }
}


// Address: 0x1331600 | Name: _ZN3RBX10Soundscape10SoundGroupC2Ev
void __fastcall RBX::Soundscape::SoundGroup::SoundGroup(RBX::Soundscape::SoundGroup *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[11]; // [rsp+1h] [rbp-37h] BYREF
  int v3; // [rsp+Ch] [rbp-2Ch]
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->_vptr$EventSource = (int (**)(void))&off_28AD0C8;
  this->descriptor = Class_getDescriptorPtr(this);
  RBX::Soundscape::SoundServiceClient::SoundServiceClient(&this->RBX::Soundscape::SoundServiceClient);
  this->_vptr$EventSource = (int (**)(void))off_28ACD40;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28ACE90;
  this->volume = 0.5;
  this->channelGroup = 0;
  v3 = 0;
  ptr = 0;
  v1 = 20;
  strcpy(v2, "SoundGroup");
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1331720 | Name: _ZN3RBX10Soundscape10SoundGroupD2Ev
void __fastcall RBX::Soundscape::SoundGroup::~SoundGroup(RBX::Soundscape::SoundGroup *this)
{
  RBX::Soundscape::SoundServiceClient *v2; // r14
  RBX::Soundscape::FMODPlaybackChannelGroup *px; // rdi
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::sp_counted_base *v5; // rbx

  this->_vptr$EventSource = (int (**)(void))off_28ACD40;
  v2 = &this->RBX::Soundscape::SoundServiceClient;
  this->_vptr$SoundServiceClient = (int (**)(void))off_28ACE90;
  px = (RBX::Soundscape::FMODPlaybackChannelGroup *)this->channelGroup.px;
  if ( px )
  {
    RBX::Soundscape::FMODPlaybackChannelGroup::release(px);
    pi = this->channelGroup.pn.pi_;
    this->channelGroup = 0;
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
  v5 = this->channelGroup.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  RBX::Soundscape::SoundServiceClient::~SoundServiceClient(v2);
  RBX::Instance::~Instance(this);
}


// Address: 0x1331820 | Name: _ZN3RBX10Soundscape10SoundGroup10tryReleaseEv
void __fastcall RBX::Soundscape::SoundGroup::tryRelease(RBX::Soundscape::SoundGroup *this)
{
  RBX::Soundscape::FMODPlaybackChannelGroup *px; // rdi
  boost::detail::sp_counted_base *pi; // r14

  px = (RBX::Soundscape::FMODPlaybackChannelGroup *)this->channelGroup.px;
  if ( px )
  {
    RBX::Soundscape::FMODPlaybackChannelGroup::release(px);
    pi = this->channelGroup.pn.pi_;
    this->channelGroup = 0;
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
}


// Address: 0x1331880 | Name: _ZThn128_N3RBX10Soundscape10SoundGroupD1Ev
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundGroup::~SoundGroup(RBX::Soundscape::SoundGroup *this)
{
  RBX::Soundscape::SoundGroup::~SoundGroup((RBX::Soundscape::SoundGroup *)((char *)this - 128));
}


// Address: 0x1331890 | Name: _ZN3RBX10Soundscape10SoundGroupD0Ev
void __fastcall RBX::Soundscape::SoundGroup::~SoundGroup(RBX::Soundscape::SoundGroup *this)
{
  RBX::Soundscape::SoundGroup::~SoundGroup(this);
  operator delete(this);
}


// Address: 0x13318b0 | Name: _ZThn128_N3RBX10Soundscape10SoundGroupD0Ev
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundGroup::~SoundGroup(RBX::Soundscape::SoundGroup *this)
{
  RBX::Soundscape::SoundGroup::~SoundGroup((RBX::Soundscape::SoundGroup *)((char *)this - 128));
  operator delete((char *)this - 128);
}


// Address: 0x13318d0 | Name: _ZN3RBX10Soundscape10SoundGroup27getFMODPlaybackChannelGroupEPKNS_8InstanceE
const void ***__fastcall RBX::Soundscape::SoundGroup::getFMODPlaybackChannelGroup(
        const void ***a1,
        RBX::Soundscape::SoundGroup *this,
        const RBX::Instance *context,
        double a4,
        float a5)
{
  const RBX::Instance *v6; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  boost::shared_ptr<RBX::Instance>::element_type *px; // r12
  RBX::GuidItem<RBX::Instance>::Registry *v14; // r13
  volatile signed __int32 *guid; // rbx
  const void **v16; // rdi
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup> v17; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v19; // rbx
  boost::detail::sp_counted_base *v20; // rax
  __int128 v22; // [rsp+0h] [rbp-58h] BYREF
  void *ptr; // [rsp+10h] [rbp-48h]
  char v24; // [rsp+18h] [rbp-40h]
  boost::shared_ptr<RBX::Soundscape::FMODPlaybackChannelGroup> v25; // [rsp+20h] [rbp-38h] BYREF

  if ( !context )
    goto LABEL_29;
  v6 = context;
  for ( i = context->parent; i; i = i->parent )
    v6 = i;
  descriptor = v6->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    goto LABEL_29;
  px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>((const RBX::ServiceProvider *)v6)->px;
  if ( !px )
    goto LABEL_29;
  v14 = px[1].registry.px;
  guid = (volatile signed __int32 *)px[1].guid;
  if ( guid )
  {
    _InterlockedAdd(guid + 2, 1u);
    if ( !_InterlockedSub(guid + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 16LL))(guid);
      if ( !_InterlockedSub(guid + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)guid + 24LL))(guid);
    }
  }
  if ( v14 )
  {
    v16 = (const void **)this->channelGroup.px;
    if ( v16 )
      goto LABEL_24;
    HIWORD(v22) = 0;
    LOBYTE(v22) = 24;
    *(_QWORD *)((char *)&v22 + 1) = 0x476C656E6E616843LL;
    *(_DWORD *)((char *)&v22 + 9) = 1886744434;
    BYTE13(v22) = 0;
    RBX::Soundscape::SoundService::createChannelGroup(
      (unsigned int)&v25,
      (_DWORD)px,
      (unsigned int)&v22,
      v10,
      v11,
      v12,
      v22,
      *((void **)&v22 + 1),
      0,
      v24);
    v17 = v25;
    a5 = 0.0;
    v25 = 0;
    pi = this->channelGroup.pn.pi_;
    this->channelGroup = v17;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v19 = (volatile signed __int32 *)v25.pn.pi_;
    if ( v25.pn.pi_ )
    {
      if ( !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    if ( (v22 & 1) != 0 )
      operator delete(ptr);
    v16 = (const void **)this->channelGroup.px;
    if ( v16 )
    {
LABEL_24:
      if ( byte_2A1A3D4 )
      {
        FLog::FastLog(byte_2A1A3D4, "SoundGroup::getFMODPlaybackChannelGroup(%p) fmod channelGroup %p", this, v16[2], 0);
        v16 = (const void **)this->channelGroup.px;
      }
      RBX::Soundscape::FMODPlaybackChannelGroup::setVolume(
        (RBX::Soundscape::FMODPlaybackChannelGroup *)v16,
        COERCE_DOUBLE((unsigned __int64)LODWORD(this->volume)),
        a5);
      RBX::Soundscape::SoundGroup::synchronizeDSPs(this);
      v16 = (const void **)this->channelGroup.px;
    }
    *a1 = v16;
    v20 = this->channelGroup.pn.pi_;
    a1[1] = (const void **)&v20->_vptr$sp_counted_base;
    if ( v20 )
      _InterlockedAdd(&v20->use_count_, 1u);
  }
  else
  {
LABEL_29:
    *(_OWORD *)a1 = 0;
  }
  return a1;
}


// Address: 0x1331b20 | Name: _ZN3RBX10Soundscape10SoundGroup15synchronizeDSPsEv
void __fastcall RBX::Soundscape::SoundGroup::synchronizeDSPs(RBX::Soundscape::SoundGroup *this)
{
  char *v1; // r14
  char *v2; // rbx
  volatile signed __int32 *v3; // r15
  void *v4; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v6; // [rsp+10h] [rbp-28h]

  if ( this->channelGroup.px )
  {
    *(_OWORD *)ptr = 0;
    v6 = 0;
    RBX::Soundscape::GetChildPlaybackDSPs(this, 0, (std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *)ptr);
    RBX::Soundscape::FMODPlaybackChannelGroup::setDSPsList(
      (RBX::Soundscape::FMODPlaybackChannelGroup *)this->channelGroup.px,
      (std::vector<RBX::Soundscape::FMODPlaybackDSPAndPriorityInfo> *)ptr);
    v1 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v2 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v4 = ptr[0];
      }
      else
      {
        do
        {
          v3 = (volatile signed __int32 *)*((_QWORD *)v2 - 1);
          if ( v3 && !_InterlockedSub(v3 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
            if ( !_InterlockedSub(v3 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
          }
          v2 -= 24;
        }
        while ( v1 != v2 );
        v4 = ptr[0];
      }
      ptr[1] = v1;
      operator delete(v4);
    }
  }
}


// Address: 0x1331c60 | Name: j__ZN3RBX10Soundscape10SoundGroup15synchronizeDSPsEv
// attributes: thunk
void __fastcall RBX::Soundscape::SoundGroup::synchronizeDSPs(RBX::Soundscape::SoundGroup *this, RBX::Instance *child)
{
  _ZN3RBX10Soundscape10SoundGroup15synchronizeDSPsEv(this);
}


// Address: 0x1331c70 | Name: j__ZN3RBX10Soundscape10SoundGroup15synchronizeDSPsEv_0
// attributes: thunk
void __fastcall RBX::Soundscape::SoundGroup::synchronizeDSPs(RBX::Soundscape::SoundGroup *this, RBX::Instance *child)
{
  _ZN3RBX10Soundscape10SoundGroup15synchronizeDSPsEv(this);
}


// Address: 0x1331c80 | Name: _ZNK3RBX10Soundscape10SoundGroup12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::Soundscape::SoundGroup::askSetParent(
        const RBX::Soundscape::SoundGroup *this,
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


// Address: 0x1331cc0 | Name: _ZNK3RBX10Soundscape10SoundGroup11askAddChildEPKNS_8InstanceE
bool __fastcall RBX::Soundscape::SoundGroup::askAddChild(
        const RBX::Soundscape::SoundGroup *this,
        const RBX::Instance *instance)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v4; // ecx
  unsigned int v5; // edx
  bool result; // al
  const RBX::Reflection::ClassDescriptor *v7; // rbx
  RBX::Reflection::ClassDescriptor *v8; // rax

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  v4 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
  v5 = *((unsigned __int16 *)DescriptorPtr + 364);
  result = 1;
  if ( v4 > v5 )
  {
    v7 = instance->descriptor;
    v8 = Class_getDescriptorPtr(0);
    return *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                              + 364);
  }
  return result;
}


// Address: 0x1331d30 | Name: _ZN3RBX10Soundscape10SoundGroup17onAncestorChangedERKNS_15AncestorChangedE
void __fastcall RBX::Soundscape::SoundGroup::onAncestorChanged(
        RBX::Soundscape::SoundGroup *this,
        const RBX::AncestorChanged *ev)
{
  _QWORD *px; // rcx
  const void *v3; // r8

  RBX::Instance::onAncestorChanged(this, ev);
  if ( byte_2A1A3D4 )
  {
    px = this->channelGroup.px;
    if ( px )
      v3 = (const void *)px[2];
    else
      v3 = 0;
    FLog::FastLog(byte_2A1A3D4, "SoundGroup::onAncestorChanged(%p) channelGroup %p fmod soundGroup %p", this, px, v3);
  }
  RBX::Soundscape::SoundGroup::synchronizeDSPs(this);
}


// Address: 0x1331d80 | Name: _ZN3RBX10Soundscape10SoundGroup17onServiceProviderEPNS_15ServiceProviderES3_
void __fastcall RBX::Soundscape::SoundGroup::onServiceProvider(
        RBX::Soundscape::SoundGroup *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  RBX::Soundscape::SoundServiceClient *v4; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi

  v4 = &this->RBX::Soundscape::SoundServiceClient;
  if ( RBX::Soundscape::SoundServiceClient::getSoundService(&this->RBX::Soundscape::SoundServiceClient) )
    RBX::Soundscape::SoundServiceClient::disconnectSoundService(v4);
  RBX::Instance::onServiceProvider(this, oldProvider, newProvider);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Soundscape::SoundService>(newProvider)->px;
    if ( px )
      RBX::Soundscape::SoundServiceClient::connectSoundService(v4, (RBX::Soundscape::SoundService *)px);
  }
}


// Address: 0x1331df0 | Name: j__ZN3RBX10Soundscape10SoundGroup15synchronizeDSPsEv_1
// attributes: thunk
void __fastcall RBX::Soundscape::SoundGroup::synchronizeDSPs(RBX::Soundscape::SoundGroup *this)
{
  _ZN3RBX10Soundscape10SoundGroup15synchronizeDSPsEv(this);
}


// Address: 0x1331e00 | Name: _ZThn128_N3RBX10Soundscape10SoundGroup10onOpenFmodEv
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundGroup::onOpenFmod(RBX::Soundscape::SoundGroup *this)
{
  RBX::Soundscape::SoundGroup::synchronizeDSPs((RBX::Soundscape::SoundGroup *)((char *)this - 128));
}


// Address: 0x1331e10 | Name: _ZN3RBX10Soundscape10SoundGroup13onClosingFmodEv
void __fastcall RBX::Soundscape::SoundGroup::onClosingFmod(RBX::Soundscape::SoundGroup *this)
{
  RBX::Soundscape::FMODPlaybackChannelGroup *px; // rdi
  boost::detail::sp_counted_base *pi; // r14

  px = (RBX::Soundscape::FMODPlaybackChannelGroup *)this->channelGroup.px;
  if ( px )
  {
    RBX::Soundscape::FMODPlaybackChannelGroup::release(px);
    pi = this->channelGroup.pn.pi_;
    this->channelGroup = 0;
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
}


// Address: 0x1331e70 | Name: _ZThn128_N3RBX10Soundscape10SoundGroup13onClosingFmodEv
void __fastcall `non-virtual thunk to'RBX::Soundscape::SoundGroup::onClosingFmod(RBX::Soundscape::SoundGroup *this)
{
  RBX::Soundscape::FMODPlaybackChannelGroup *descriptor; // rdi
  volatile signed __int32 *px; // r14

  descriptor = this->descriptor;
  if ( descriptor )
  {
    RBX::Soundscape::FMODPlaybackChannelGroup::release(descriptor);
    px = (volatile signed __int32 *)this->xmlId.px;
    *(_OWORD *)&this->descriptor = 0;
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


// Address: 0x1331ed0 | Name: _Z22Class_getDescriptorPtrPN3RBX10Soundscape10SoundGroupE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Soundscape::SoundGroup *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A1A020;
  if ( !qword_2A1A020 )
  {
    if ( !(_BYTE)byte_2A1A368 )
    {
      if ( __cxa_guard_acquire(&byte_2A1A368) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A1A028,
          v2,
          "SoundGroup",
          0,
          attributes,
          RBX::Security::Permissions::None,
          &dword_2A1A51C);
        stru_2A1A360._vptr$ICreator = (int (**)(void))&off_28ACF18;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A1A030, &stru_2A1A360);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Soundscape::SoundGroup,true>::~ClassRegistrar,
          &unk_2A1A028,
          &dso_handle);
        __cxa_guard_release(&byte_2A1A368);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A1A028;
    qword_2A1A020 = (RBX::Reflection::ClassDescriptor *)&unk_2A1A028;
  }
  return result;
}


// Address: 0x1332030 | Name: _Z16Class_getNamePtrPN3RBX10Soundscape10SoundGroupE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Soundscape::SoundGroup *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A1A370;
  if ( !qword_2A1A370 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A1A370 = (RBX::Soundscape::SoundGroup *)result;
  }
  return result;
}


// Address: 0x1332470 | Name: _GLOBAL__sub_I_SoundGroup.cpp
void __cdecl GLOBAL__sub_I_SoundGroup_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  RBX::Reflection::PropertyDescriptor::Attributes v4; // [rsp+30h] [rbp-28h] BYREF

  qword_2A19F90 = (__int64)boost::system::generic_category();
  qword_2A19F98 = (__int64)boost::system::generic_category();
  qword_2A19FA0 = (__int64)boost::system::system_category();
  xmmword_2A19FB0 = 0;
  qword_2A19FC0 = 0;
  qword_2A19FC0 = (__int64)operator new(0x30u);
  xmmword_2A19FB0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2A19FC0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A19FB0, &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Soundscape::SoundGroup *)&std::string::~string);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28AD068;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Soundscape::SoundGroup::getVolume;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Soundscape::SoundGroup::setVolume;
  v4.isDeprecated = 0;
  v4.preferred = 0;
  v4.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<float>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v4.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v4);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A19FC8,
    DescriptorPtr,
    v2,
    "Volume",
    "State",
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A19FC8._vptr$Descriptor = (int (**)(void))&off_2882B48;
  qword_2A1A018 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A19FC8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A19FC8._vptr$Descriptor + 3))(&stru_2A19FC8) )
    *((_BYTE *)&stru_2A19FC8.security + 4) &= 0xF3u;
  stru_2A19FC8._vptr$Descriptor = (int (**)(void))&off_28ACFA8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<float>::~TypedPropertyDescriptor,
    &stru_2A19FC8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


