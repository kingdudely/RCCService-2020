// Address: 0x1ac4480 | Name: _ZN3RBX13SocialServiceC2Ev
void __fastcall RBX::SocialService::SocialService(RBX::SocialService *this)
{
  char v1; // [rsp+0h] [rbp-38h] BYREF
  char v2[15]; // [rsp+1h] [rbp-37h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  RBX::Instance::Instance(this);
  this->isPublic = 1;
  this->_vptr$EventSource = (int (**)(void))&off_2947738;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2947430;
  this->gameInvitePromptClosed = 0;
  this->promptInviteRequested = 0;
  ptr = 0;
  v1 = 26;
  strcpy(v2, "SocialService");
  v2[14] = 0;
  RBX::Instance::setName(this, (const std::string *)&v1);
  if ( (v1 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ac4590 | Name: _ZN3RBX13SocialServiceD2Ev
void __fastcall RBX::SocialService::~SocialService(RBX::SocialService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2947430;
  rbx::signals::signal_base::~signal_base(&this->gameInvitePromptClosed.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->gameInvitePromptClosed);
  rbx::signals::signal_base::~signal_base(&this->promptInviteRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptInviteRequested);
  RBX::Instance::~Instance(this);
}


// Address: 0x1ac45f0 | Name: _ZN3RBX13SocialServiceD0Ev
void __fastcall RBX::SocialService::~SocialService(RBX::SocialService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2947430;
  rbx::signals::signal_base::~signal_base(&this->gameInvitePromptClosed.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->gameInvitePromptClosed);
  rbx::signals::signal_base::~signal_base(&this->promptInviteRequested.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->promptInviteRequested);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1ac4650 | Name: _ZN3RBX13SocialService16promptGameInviteEN5boost10shared_ptrINS_8InstanceEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::SocialService::promptGameInvite(RBX::SocialService *this, boost::shared_ptr<RBX::Instance> player)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::DataModel *v4; // rax
  int (**v5)(void); // rcx OVERLAPPED
  int v6; // ebp
  RBX::Instance *parent; // rax
  RBX::SocialService *v8; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *v10; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  boost::detail::sp_counted_base *v12; // rax
  boost::shared_ptr<RBX::Instance> *p_args; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  int (**v15)(void); // rbx
  int (*v16)(void); // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions *v18; // r8
  boost::detail::sp_counted_base *v19; // rax
  boost::shared_ptr<RBX::Instance> v20; // rdx
  boost::detail::sp_counted_base *v21; // rbx
  std::runtime_error *exception; // rbx
  boost::shared_ptr<RBX::Instance> v23; // [rsp+8h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Instance> args; // [rsp+18h] [rbp-50h] BYREF
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+28h] [rbp-40h] BYREF
  RBX::SystemAddress *p_RemoteAddressAsRbxAddress; // [rsp+30h] [rbp-38h] BYREF
  int v27; // [rsp+38h] [rbp-30h]

  if ( !player.px->_vptr$EventSource
    || (v2 = *((_QWORD *)player.px->_vptr$EventSource + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "SocialService:PromptGameInvite argument 1 should be a Player object");
    goto LABEL_34;
  }
  v4 = RBX::DataModel::get(this);
  if ( !v4 )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "SocialService:PromptGameInvite SocialService is not initialized.");
    goto LABEL_34;
  }
  v6 = *((_DWORD *)v4 + 492) | 2;
  if ( this )
  {
    parent = this->parent;
    if ( parent )
    {
      do
      {
        v8 = (RBX::SocialService *)parent;
        parent = parent->parent;
      }
      while ( parent );
    }
    else
    {
      v8 = this;
    }
    descriptor = v8->descriptor;
    v10 = Class_getDescriptorPtr(0);
    v5 = (int (**)(void))(*((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)v10 + 363));
    if ( (unsigned int)v5 <= *((unsigned __int16 *)v10 + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v8)->px;
      if ( px )
      {
        if ( v6 == 3 )
        {
          v5 = player.px->_vptr$EventSource;
          if ( player.px->_vptr$EventSource != (int (**)(void))px[2].onDemandPtr.px )
          {
            exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
            std::runtime_error::runtime_error(
              exception,
              (const char *)&stru_3EF239.registeredComputerCameraMovementModes.__tree_.__begin_node_ + 7);
LABEL_34:
            __cxa_throw(
              exception,
              (struct type_info *)&`typeinfo for'std::runtime_error,
              (void (*)(void *))&std::runtime_error::~runtime_error);
          }
        }
      }
    }
  }
  if ( v6 == 3 )
  {
    args.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
    v12 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
    args.pn.pi_ = v12;
    if ( v12 )
      _InterlockedAdd(&v12->use_count_, 1u);
    p_args = &args;
    RBX::Reflection::EventDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SocialService::*>::fireEvent(
      (const RBX::Reflection::EventDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::SocialService::*> *)qword_2865238,
      this,
      *(boost::shared_ptr<RBX::Instance> *)(&v5 - 1));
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
    v15 = player.px->_vptr$EventSource;
    if ( player.px->_vptr$EventSource )
    {
      v16 = v15[3];
      v17 = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v16 + 363) - (unsigned int)*((unsigned __int16 *)v17 + 363) > *((unsigned __int16 *)v17
                                                                                               + 364) )
        v15 = 0;
    }
    else
    {
      v15 = 0;
    }
    RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v15);
    v23.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
    v19 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
    v23.pn.pi_ = v19;
    if ( v19 )
      _InterlockedAdd(&v19->use_count_, 1u);
    p_RemoteAddressAsRbxAddress = &RemoteAddressAsRbxAddress;
    v27 = 0;
    v20.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v23;
    v20.pn.pi_ = (boost::detail::sp_counted_base *)&p_RemoteAddressAsRbxAddress;
    RBX::Reflection::RemoteEventDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SocialService::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> RBX::SocialService::*> *)qword_2865238,
      this,
      v20,
      v18);
    v21 = v23.pn.pi_;
    if ( v23.pn.pi_ )
    {
      if ( !_InterlockedSub(&v23.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
        if ( !_InterlockedSub(&v21->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
      }
    }
  }
}


// Address: 0x1ac4960 | Name: _ZN3RBX13SocialService28invokeGameInvitePromptClosedEN5boost10shared_ptrINS_8InstanceEEENS2_IKNSt3__16vectorINS_10Reflection7VariantENS5_9allocatorIS8_EEEEEE
void __fastcall RBX::SocialService::invokeGameInvitePromptClosed(
        RBX::SocialService *this,
        const boost::shared_ptr<RBX::Instance> player,
        boost::shared_ptr<const std::vector<RBX::Reflection::Variant> > recipientIds,
        unsigned __int64 a4)
{
  boost::detail::sp_counted_base *px; // rcx
  volatile signed __int32 *v5; // rcx
  boost::shared_ptr<RBX::Instance> v6; // rdx
  volatile signed __int32 *v7; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  int (**args)(void); // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v10; // [rsp+10h] [rbp-28h]
  boost::shared_ptr<RBX::Instance> v11; // [rsp+18h] [rbp-20h] BYREF

  v11.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
  v11.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  args = player.pn.pi_->_vptr$sp_counted_base;
  v5 = *(volatile signed __int32 **)&player.pn.pi_->use_count_;
  v10 = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  v6.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v11;
  v6.pn.pi_ = (boost::detail::sp_counted_base *)&args;
  RBX::Reflection::RemoteEventDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)> RBX::SocialService::*>::fireAndReplicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> RBX::SocialService::*> *)qword_28652A8,
    this,
    v6,
    (boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)__PAIR128__(
                                                                       a4,
                                                                       (unsigned __int64)recipientIds.pn.pi_));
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
  pi = v11.pn.pi_;
  if ( v11.pn.pi_ && !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1ac4aa0 | Name: _ZN3RBX13SocialService22canSendGameInviteAsyncEN5boost10shared_ptrINS_8InstanceEEENS1_8functionIFvbEEENS5_IFvNSt3__112basic_stringIcNS8_11char_traitsIcEENS8_9allocatorIcEEEEEEE
void __fastcall RBX::SocialService::canSendGameInviteAsync(
        RBX::SocialService *this,
        boost::shared_ptr<RBX::Instance> player,
        __int64 *a3)
{
  boost::detail::sp_counted_base *pi; // r12
  RBX::SocialService *v5; // r13
  RBX::Instance *parent; // rax
  RBX::SocialService *v7; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  RBX::DataModel *v11; // rax
  void *v12; // rdi
  RBX::Instance *v13; // rax
  RBX::SocialService *v14; // rbx
  const RBX::Reflection::ClassDescriptor *v15; // rbp
  RBX::Reflection::ClassDescriptor *v16; // rax
  RBX::Instance *v17; // rax
  RBX::SocialService *v18; // rbx
  const RBX::Reflection::ClassDescriptor *v19; // rbp
  RBX::Reflection::ClassDescriptor *v20; // rax
  RBX::Instance *v21; // r14
  int (**v22)(void); // rax
  int (**v23)(void); // rax
  _QWORD *v24; // rbx
  int (**v25)(void); // rax
  int (**v26)(void); // rax
  void (__fastcall *v27)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v31)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  int (**v37)(void); // rax
  _QWORD *v38; // rbx
  int (**v39)(void); // rax
  void (__fastcall *v40)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v41)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v42)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v43)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v44)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v45)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v46)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v47)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v48)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v49)(__int128 *, __int128 *, __int64); // rax
  RBX *exception; // rbx
  void (**v51)(std::runtime_error *__hidden); // [rsp+8h] [rbp-2A0h] BYREF
  int (**v52)(void); // [rsp+10h] [rbp-298h]
  __int128 v53; // [rsp+18h] [rbp-290h] BYREF
  __int64 v54; // [rsp+28h] [rbp-280h]
  int (**v55)(void); // [rsp+30h] [rbp-278h]
  __int128 v56; // [rsp+38h] [rbp-270h] BYREF
  __int64 v57; // [rsp+48h] [rbp-260h]
  RBX::SocialService *v58; // [rsp+50h] [rbp-258h]
  int (**v59)(void); // [rsp+58h] [rbp-250h]
  __int128 v60; // [rsp+60h] [rbp-248h] BYREF
  __int64 v61; // [rsp+70h] [rbp-238h]
  int (**v62)(void); // [rsp+78h] [rbp-230h]
  __int128 v63; // [rsp+80h] [rbp-228h] BYREF
  __int64 v64; // [rsp+90h] [rbp-218h]
  RBX::SocialService *v65; // [rsp+98h] [rbp-210h]
  int (**v66)(void); // [rsp+A0h] [rbp-208h]
  __int128 v67; // [rsp+A8h] [rbp-200h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-1F0h]
  int (**v69)(void); // [rsp+C0h] [rbp-1E8h]
  __int128 v70; // [rsp+C8h] [rbp-1E0h] BYREF
  __int64 v71; // [rsp+D8h] [rbp-1D0h]
  RBX::SocialService *v72; // [rsp+E0h] [rbp-1C8h]
  int (**v73)(void); // [rsp+E8h] [rbp-1C0h]
  __int128 v74; // [rsp+F0h] [rbp-1B8h] BYREF
  __int64 v75; // [rsp+100h] [rbp-1A8h]
  int (**v76)(void); // [rsp+108h] [rbp-1A0h]
  __int128 v77; // [rsp+110h] [rbp-198h] BYREF
  __int64 v78; // [rsp+120h] [rbp-188h]
  void (**v79)(std::runtime_error *__hidden); // [rsp+128h] [rbp-180h]
  int (**v80)(void); // [rsp+130h] [rbp-178h]
  __int128 v81; // [rsp+138h] [rbp-170h] BYREF
  __int64 v82; // [rsp+148h] [rbp-160h]
  int (**v83)(void); // [rsp+150h] [rbp-158h]
  __int128 v84; // [rsp+158h] [rbp-150h] BYREF
  __int64 v85; // [rsp+168h] [rbp-140h]
  RBX::SocialService *v86; // [rsp+170h] [rbp-138h]
  int (**v87)(void); // [rsp+178h] [rbp-130h]
  __int128 v88; // [rsp+180h] [rbp-128h] BYREF
  __int64 v89; // [rsp+190h] [rbp-118h]
  int (**v90)(void); // [rsp+198h] [rbp-110h]
  __int128 v91; // [rsp+1A0h] [rbp-108h] BYREF
  __int64 v92; // [rsp+1B0h] [rbp-F8h]
  RBX::SocialService *v93; // [rsp+1B8h] [rbp-F0h]
  int (**v94)(void); // [rsp+1C0h] [rbp-E8h]
  __int128 v95; // [rsp+1C8h] [rbp-E0h] BYREF
  __int64 v96; // [rsp+1D8h] [rbp-D0h]
  unsigned __int64 v97; // [rsp+1E0h] [rbp-C8h] BYREF
  _QWORD v98[3]; // [rsp+1E8h] [rbp-C0h] BYREF
  unsigned __int64 v99; // [rsp+200h] [rbp-A8h] BYREF
  _QWORD v100[3]; // [rsp+208h] [rbp-A0h] BYREF
  __int128 v101; // [rsp+220h] [rbp-88h] BYREF
  void *v102; // [rsp+230h] [rbp-78h]
  __int128 v103; // [rsp+240h] [rbp-68h] BYREF
  void *ptr; // [rsp+250h] [rbp-58h]
  _BYTE v105[16]; // [rsp+260h] [rbp-48h] BYREF
  void *v106; // [rsp+270h] [rbp-38h]

  pi = player.pn.pi_;
  if ( !this )
    goto LABEL_20;
  v5 = this;
  parent = this->parent;
  if ( parent )
  {
    do
    {
      v7 = (RBX::SocialService *)parent;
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
    px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v7)->px;
    if ( px )
    {
      v11 = RBX::DataModel::get(this);
      if ( !v11 )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "SocialService:CanSendGameInviteAsync SocialService is not initialized.");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      if ( (*((_DWORD *)v11 + 492) | 2) != 3 )
      {
        ptr = operator new(0x50u);
        v103 = xmmword_3E7290;
        strcpy((char *)ptr, "SocialService:CanSendGameInviteAsync can only be executed by a local script");
        boost::function1<void,std::string>::operator()(a3, &v103);
        if ( (v103 & 1) == 0 )
          return;
        v12 = ptr;
        goto LABEL_24;
      }
      if ( player.px->_vptr$EventSource != (int (**)(void))px[2].onDemandPtr.px )
      {
        v102 = operator new(0xA0u);
        v101 = xmmword_3E7CE0;
        memcpy(
          v102,
          "SocialService:CanSendGameInviteAsync called from a local script, but not called on a local player. Local scrip"
          "ts can only prompt the local player.",
          0x92u);
        *((_BYTE *)v102 + 146) = 0;
        boost::function1<void,std::string>::operator()(a3, &v101);
        if ( (v101 & 1) == 0 )
          return;
        v12 = v102;
        goto LABEL_24;
      }
    }
  }
  v13 = this->parent;
  if ( v13 )
  {
    do
    {
      v14 = (RBX::SocialService *)v13;
      v13 = v13->parent;
    }
    while ( v13 );
  }
  else
  {
    v14 = this;
  }
  v15 = v14->descriptor;
  v16 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v15 + 363) - (unsigned int)*((unsigned __int16 *)v16 + 363) > *((unsigned __int16 *)v16
                                                                                           + 364)
    || !RBX::ServiceProvider::create<RBX::UserInputService>((const RBX::ServiceProvider *)v14)
    || RBX::UserInputService::isTenFootInterface() )
  {
LABEL_20:
    if ( !pi->_vptr$sp_counted_base )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v51, "call to empty boost::function");
      v51 = off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v51);
    }
    (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, _QWORD))(((unsigned __int64)pi->_vptr$sp_counted_base
                                                                           & 0xFFFFFFFFFFFFFFFELL)
                                                                          + 8))(
      &pi->use_count_,
      0);
    return;
  }
  v17 = this->parent;
  if ( v17 )
  {
    do
    {
      v18 = (RBX::SocialService *)v17;
      v17 = v17->parent;
    }
    while ( v17 );
  }
  else
  {
    v18 = this;
  }
  v19 = v18->descriptor;
  v20 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v19 + 363) - (unsigned int)*((unsigned __int16 *)v20 + 363) <= *((unsigned __int16 *)v20
                                                                                            + 364) )
  {
    v21 = RBX::ServiceProvider::refByClass<RBX::HttpRbxApiService>((const RBX::ServiceProvider *)v18)->px;
    if ( v21 )
    {
      ApiChatUrlConstruction::constructChatSettingsUrl((ApiChatUrlConstruction *)v105);
      v86 = this;
      v87 = 0;
      v22 = pi->_vptr$sp_counted_base;
      if ( pi->_vptr$sp_counted_base )
      {
        v87 = pi->_vptr$sp_counted_base;
        if ( ((unsigned __int8)v22 & 1) != 0 )
        {
          v89 = *(_QWORD *)&pi[1].use_count_;
          v88 = *(_OWORD *)&pi->use_count_;
        }
        else
        {
          (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v22
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
            &pi->use_count_,
            &v88,
            0);
        }
      }
      v90 = 0;
      v23 = (int (**)(void))*a3;
      if ( *a3 )
      {
        v90 = (int (**)(void))*a3;
        if ( ((unsigned __int8)v23 & 1) != 0 )
        {
          v92 = a3[3];
          v91 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))((unsigned __int64)v23 & 0xFFFFFFFFFFFFFFFELL))(
            a3 + 1,
            &v91,
            0);
        }
      }
      v58 = v86;
      v59 = 0;
      if ( v87 )
      {
        v59 = v87;
        if ( ((unsigned __int8)v87 & 1) != 0 )
        {
          v61 = v89;
          v60 = v88;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v87 & 0xFFFFFFFFFFFFFFFELL))(
            &v88,
            &v60,
            0);
        }
      }
      v62 = 0;
      if ( v90 )
      {
        v62 = v90;
        if ( ((unsigned __int8)v90 & 1) != 0 )
        {
          v64 = v92;
          v63 = v91;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v90 & 0xFFFFFFFFFFFFFFFELL))(
            &v91,
            &v63,
            0);
        }
      }
      v99 = 0;
      v65 = v58;
      v66 = 0;
      if ( v59 )
      {
        v66 = v59;
        if ( ((unsigned __int8)v59 & 1) != 0 )
        {
          v68 = v61;
          v67 = v60;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v59 & 0xFFFFFFFFFFFFFFFELL))(
            &v60,
            &v67,
            0);
        }
      }
      v69 = 0;
      if ( v62 )
      {
        v69 = v62;
        if ( ((unsigned __int8)v62 & 1) != 0 )
        {
          v71 = v64;
          v70 = v63;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFFELL))(
            &v63,
            &v70,
            0);
        }
      }
      v72 = v65;
      v73 = 0;
      if ( v66 )
      {
        v73 = v66;
        if ( ((unsigned __int8)v66 & 1) != 0 )
        {
          v75 = v68;
          v74 = v67;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v66 & 0xFFFFFFFFFFFFFFFELL))(
            &v67,
            &v74,
            0);
        }
      }
      v76 = 0;
      if ( v69 )
      {
        v76 = v69;
        if ( ((unsigned __int8)v69 & 1) != 0 )
        {
          v78 = v71;
          v77 = v70;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v69 & 0xFFFFFFFFFFFFFFFELL))(
            &v70,
            &v77,
            0);
        }
      }
      v79 = (void (**)(std::runtime_error *__hidden))v72;
      v80 = 0;
      if ( v73 )
      {
        v80 = v73;
        if ( ((unsigned __int8)v73 & 1) != 0 )
        {
          v82 = v75;
          v81 = v74;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v73 & 0xFFFFFFFFFFFFFFFELL))(
            &v74,
            &v81,
            0);
        }
      }
      v83 = 0;
      if ( v76 )
      {
        v83 = v76;
        if ( ((unsigned __int8)v76 & 1) != 0 )
        {
          v85 = v78;
          v84 = v77;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v76 & 0xFFFFFFFFFFFFFFFELL))(
            &v77,
            &v84,
            0);
        }
      }
      v51 = v79;
      v52 = 0;
      if ( v80 )
      {
        v52 = v80;
        if ( ((unsigned __int8)v80 & 1) != 0 )
        {
          v54 = v82;
          v53 = v81;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v80 & 0xFFFFFFFFFFFFFFFELL))(
            &v81,
            &v53,
            0);
        }
      }
      v55 = 0;
      if ( v83 )
      {
        v55 = v83;
        if ( ((unsigned __int8)v83 & 1) != 0 )
        {
          v57 = v85;
          v56 = v84;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v83 & 0xFFFFFFFFFFFFFFFELL))(
            &v84,
            &v56,
            0);
        }
      }
      v24 = operator new(0x48u);
      *v24 = v51;
      v24[1] = 0;
      v25 = v52;
      if ( v52 )
      {
        v24[1] = v52;
        if ( ((unsigned __int8)v25 & 1) != 0 )
        {
          v24[4] = v54;
          *((_OWORD *)v24 + 1) = v53;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))((unsigned __int64)v25 & 0xFFFFFFFFFFFFFFFELL))(
            &v53,
            v24 + 2,
            0);
        }
      }
      v24[5] = 0;
      v26 = v55;
      if ( !v55 )
      {
        v100[0] = v24;
        goto LABEL_94;
      }
      v24[5] = v55;
      if ( ((unsigned __int8)v26 & 1) != 0 )
      {
        v24[8] = v57;
        *((_OWORD *)v24 + 3) = v56;
        v100[0] = v24;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))((unsigned __int64)v26 & 0xFFFFFFFFFFFFFFFELL))(
          &v56,
          v24 + 6,
          0);
        v26 = v55;
        v100[0] = v24;
        if ( !v55 )
          goto LABEL_94;
      }
      if ( ((unsigned __int8)v26 & 1) == 0 )
      {
        v27 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v26 & 0xFFFFFFFFFFFFFFFELL);
        if ( v27 )
          v27(&v56, &v56, 2);
      }
      v55 = 0;
LABEL_94:
      if ( v52 )
      {
        if ( ((unsigned __int8)v52 & 1) == 0 )
        {
          v28 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v52 & 0xFFFFFFFFFFFFFFFELL);
          if ( v28 )
            v28(&v53, &v53, 2);
        }
        v52 = 0;
      }
      if ( v83 )
      {
        if ( ((unsigned __int8)v83 & 1) == 0 )
        {
          v29 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v83 & 0xFFFFFFFFFFFFFFFELL);
          if ( v29 )
            v29(&v84, &v84, 2);
        }
        v83 = 0;
      }
      if ( v80 )
      {
        if ( ((unsigned __int8)v80 & 1) == 0 )
        {
          v30 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v80 & 0xFFFFFFFFFFFFFFFELL);
          if ( v30 )
            v30(&v81, &v81, 2);
        }
        v80 = 0;
      }
      if ( v76 )
      {
        if ( ((unsigned __int8)v76 & 1) == 0 )
        {
          v31 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v76 & 0xFFFFFFFFFFFFFFFELL);
          if ( v31 )
            v31(&v77, &v77, 2);
        }
        v76 = 0;
      }
      if ( v73 )
      {
        if ( ((unsigned __int8)v73 & 1) == 0 )
        {
          v32 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v73 & 0xFFFFFFFFFFFFFFFELL);
          if ( v32 )
            v32(&v74, &v74, 2);
        }
        v73 = 0;
      }
      v99 = (unsigned __int64)off_2947578;
      if ( v69 )
      {
        if ( ((unsigned __int8)v69 & 1) == 0 )
        {
          v33 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v69 & 0xFFFFFFFFFFFFFFFELL);
          if ( v33 )
            v33(&v70, &v70, 2);
        }
        v69 = 0;
      }
      if ( v66 )
      {
        if ( ((unsigned __int8)v66 & 1) == 0 )
        {
          v34 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v66 & 0xFFFFFFFFFFFFFFFELL);
          if ( v34 )
            v34(&v67, &v67, 2);
        }
        v66 = 0;
      }
      if ( v62 )
      {
        if ( ((unsigned __int8)v62 & 1) == 0 )
        {
          v35 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v62 & 0xFFFFFFFFFFFFFFFELL);
          if ( v35 )
            v35(&v63, &v63, 2);
        }
        v62 = 0;
      }
      if ( v59 )
      {
        if ( ((unsigned __int8)v59 & 1) == 0 )
        {
          v36 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v59 & 0xFFFFFFFFFFFFFFFELL);
          if ( v36 )
            v36(&v60, &v60, 2);
        }
        v59 = 0;
      }
      v93 = this;
      v94 = 0;
      v37 = (int (**)(void))*a3;
      if ( *a3 )
      {
        v94 = (int (**)(void))*a3;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          v96 = a3[3];
          v95 = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD))((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFFELL))(
            a3 + 1,
            &v95,
            0);
          v5 = v93;
          v37 = v94;
        }
      }
      else
      {
        v37 = 0;
      }
      v58 = v5;
      v59 = 0;
      if ( v37 )
      {
        v59 = v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          v61 = v96;
          v60 = v95;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFFELL))(
            &v95,
            &v60,
            0);
          v5 = v58;
          v37 = v59;
        }
      }
      else
      {
        v37 = 0;
      }
      v97 = 0;
      v65 = v5;
      v66 = 0;
      if ( v37 )
      {
        v66 = v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          v68 = v61;
          v67 = v60;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFFELL))(
            &v60,
            &v67,
            0);
          v5 = v65;
          v37 = v66;
        }
      }
      else
      {
        v37 = 0;
      }
      v72 = v5;
      v73 = 0;
      if ( v37 )
      {
        v73 = v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          v75 = v68;
          v74 = v67;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFFELL))(
            &v67,
            &v74,
            0);
          v5 = v72;
          v37 = v73;
        }
      }
      else
      {
        v37 = 0;
      }
      v79 = (void (**)(std::runtime_error *__hidden))v5;
      v80 = 0;
      if ( v37 )
      {
        v80 = v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          v82 = v75;
          v81 = v74;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFFELL))(
            &v74,
            &v81,
            0);
          v5 = (RBX::SocialService *)v79;
          v37 = v80;
        }
      }
      else
      {
        v37 = 0;
      }
      v51 = (void (**)(std::runtime_error *__hidden))v5;
      v52 = 0;
      if ( v37 )
      {
        v52 = v37;
        if ( ((unsigned __int8)v37 & 1) != 0 )
        {
          v54 = v82;
          v53 = v81;
        }
        else
        {
          (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v37 & 0xFFFFFFFFFFFFFFFELL))(
            &v81,
            &v53,
            0);
        }
      }
      v38 = operator new(0x28u);
      *v38 = v51;
      v38[1] = 0;
      v39 = v52;
      if ( !v52 )
      {
        v98[0] = v38;
        goto LABEL_178;
      }
      v38[1] = v52;
      if ( ((unsigned __int8)v39 & 1) != 0 )
      {
        v38[4] = v54;
        *((_OWORD *)v38 + 1) = v53;
        v98[0] = v38;
      }
      else
      {
        (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))((unsigned __int64)v39 & 0xFFFFFFFFFFFFFFFELL))(
          &v53,
          v38 + 2,
          0);
        v39 = v52;
        v98[0] = v38;
        if ( !v52 )
          goto LABEL_178;
      }
      if ( ((unsigned __int8)v39 & 1) == 0 )
      {
        v40 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v39 & 0xFFFFFFFFFFFFFFFELL);
        if ( v40 )
          v40(&v53, &v53, 2);
      }
      v52 = 0;
LABEL_178:
      if ( v80 )
      {
        if ( ((unsigned __int8)v80 & 1) == 0 )
        {
          v41 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v80 & 0xFFFFFFFFFFFFFFFELL);
          if ( v41 )
            v41(&v81, &v81, 2);
        }
        v80 = 0;
      }
      if ( v73 )
      {
        if ( ((unsigned __int8)v73 & 1) == 0 )
        {
          v42 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v73 & 0xFFFFFFFFFFFFFFFELL);
          if ( v42 )
            v42(&v74, &v74, 2);
        }
        v73 = 0;
      }
      v97 = (unsigned __int64)off_2947598;
      if ( v66 )
      {
        if ( ((unsigned __int8)v66 & 1) == 0 )
        {
          v43 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v66 & 0xFFFFFFFFFFFFFFFELL);
          if ( v43 )
            v43(&v67, &v67, 2);
        }
        v66 = 0;
      }
      if ( v59 )
      {
        if ( ((unsigned __int8)v59 & 1) == 0 )
        {
          v44 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v59 & 0xFFFFFFFFFFFFFFFELL);
          if ( v44 )
            v44(&v60, &v60, 2);
        }
        v59 = 0;
      }
      RBX::HttpRbxApiService::getAsyncFullUrl(
        v21,
        (const std::string *)v105,
        RBX::ThrottlingPriority::PRIORITY_DEFAULT,
        RBX::HttpRequestType::Http_RequestSocialService,
        (__int64)&v99,
        (__int64)&v97);
      if ( v97 )
      {
        if ( (v97 & 1) == 0 )
        {
          v45 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v97 & 0xFFFFFFFFFFFFFFFELL);
          if ( v45 )
            v45(v98, v98, 2);
        }
        v97 = 0;
      }
      if ( v94 )
      {
        if ( ((unsigned __int8)v94 & 1) == 0 )
        {
          v46 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v94 & 0xFFFFFFFFFFFFFFFELL);
          if ( v46 )
            v46(&v95, &v95, 2);
        }
        v94 = 0;
      }
      if ( v99 )
      {
        if ( (v99 & 1) == 0 )
        {
          v47 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v99 & 0xFFFFFFFFFFFFFFFELL);
          if ( v47 )
            v47(v100, v100, 2);
        }
        v99 = 0;
      }
      if ( v90 )
      {
        if ( ((unsigned __int8)v90 & 1) == 0 )
        {
          v48 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v90 & 0xFFFFFFFFFFFFFFFELL);
          if ( v48 )
            v48(&v91, &v91, 2);
        }
        v90 = 0;
      }
      if ( v87 )
      {
        if ( ((unsigned __int8)v87 & 1) == 0 )
        {
          v49 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))((unsigned __int64)v87 & 0xFFFFFFFFFFFFFFFELL);
          if ( v49 )
            v49(&v88, &v88, 2);
        }
        v87 = 0;
      }
      if ( (v105[0] & 1) != 0 )
      {
        v12 = v106;
LABEL_24:
        operator delete(v12);
      }
    }
  }
}


// Address: 0x1ac6370 | Name: _ZN3RBX13SocialService21processServiceSuccessENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvbEEENS9_IFvS7_EEE
unsigned __int64 __fastcall RBX::SocialService::processServiceSuccess(
        __int64 a1,
        const std::string *a2,
        _QWORD *a3,
        __int64 *a4)
{
  unsigned __int64 v6; // rax
  const RBX::Reflection::Type *type; // rbx
  char *data; // rcx
  const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > *v9; // rdi
  volatile signed __int32 *v10; // r14
  char *v11; // r10
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  char *v15; // rcx
  __int64 v16; // rax
  void *v17; // rax
  char v18; // cl
  __int64 v19; // rbx
  const char *v20; // rdx
  void (__fastcall *v21)(__int128 *, __int128 *, __int64); // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > >::iterator v24; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const std::string,RBX::Reflection::Variant> > >::node_pointer node; // rbx
  const RBX::Reflection::Type *v26; // r12
  void *v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rcx
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  const char *v31; // rdx
  void (__fastcall *v32)(__int128 *, __int128 *, __int64); // rax
  __int128 v34; // [rsp+8h] [rbp-170h] BYREF
  void *ptr; // [rsp+18h] [rbp-160h]
  __int128 v36; // [rsp+20h] [rbp-158h] BYREF
  void *v37; // [rsp+30h] [rbp-148h]
  __int128 v38; // [rsp+40h] [rbp-138h] BYREF
  void *v39; // [rsp+50h] [rbp-128h]
  __int128 v40; // [rsp+60h] [rbp-118h] BYREF
  void *v41; // [rsp+70h] [rbp-108h]
  __int64 v42; // [rsp+80h] [rbp-F8h] BYREF
  __int128 v43; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v44; // [rsp+98h] [rbp-E0h]
  __int64 v45; // [rsp+A0h] [rbp-D8h] BYREF
  __int128 v46; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-C0h]
  __int64 v48; // [rsp+C0h] [rbp-B8h] BYREF
  __int128 v49; // [rsp+C8h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-A0h]
  RBX::Reflection::Variant result; // [rsp+E0h] [rbp-98h] BYREF
  unsigned __int64 v52; // [rsp+150h] [rbp-28h]

  v52 = __readfsqword(0x28u);
  v6 = *(unsigned __int8 *)a2;
  if ( (v6 & 1) != 0 )
  {
    if ( *((_QWORD *)a2 + 1) )
    {
LABEL_3:
      result._type = RBX::Reflection::Type::getSingleton<void>();
      result.value.holder = 0;
      if ( !RBX::WebParser::parseJSONObject(a2, &result, RBX::WebParser::JSONParseCompatibility::Standard) )
      {
        v17 = operator new(0x20u);
        v37 = v17;
        v36 = *(_OWORD *)&userJoinData.vtable;
        strcpy((char *)v17, "An unknown error occured");
        v18 = 33;
        v42 = 0;
        v19 = *a4;
        if ( *a4 )
        {
          v42 = *a4;
          if ( (v19 & 1) != 0 )
          {
            v44 = a4[3];
            v43 = *(_OWORD *)(a4 + 1);
          }
          else
          {
            (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64))(v19 & 0xFFFFFFFFFFFFFFFELL))(
              a4 + 1,
              &v43,
              0,
              0x6465727563636F21LL);
            v18 = v36;
            v17 = v37;
          }
        }
        v20 = (char *)&v36 + 1;
        if ( (v18 & 1) != 0 )
          v20 = (const char *)v17;
        RBX::format((RBX *)&v34, "SocialService:CanSendGameInviteAsync request failed: %s", v20);
        boost::function1<void,std::string>::operator()(&v42, &v34);
        if ( (v34 & 1) != 0 )
          operator delete(ptr);
        if ( v42 )
        {
          if ( (v42 & 1) == 0 )
          {
            v21 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v42 & 0xFFFFFFFFFFFFFFFELL);
            if ( v21 )
              v21(&v43, &v43, 2);
          }
          v42 = 0;
        }
        if ( (v36 & 1) != 0 )
          operator delete(v37);
        goto LABEL_77;
      }
      type = result._type;
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<boost::unordered::unordered_map<std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>,std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>> const>>() != type )
        RBX::throw_runtime_error("Variant cast failed");
      data = result.value.data;
      if ( !result.value.holder )
        data = 0;
      v9 = *(const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const std::string,RBX::Reflection::Variant> >,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string > > > **)data;
      v10 = (volatile signed __int32 *)*((_QWORD *)data + 1);
      if ( v10 )
        _InterlockedAdd(v10 + 2, 1u);
      if ( (xmmword_2A79150 & 1) != 0 )
      {
        v11 = (char *)qword_2A79160;
        v12 = *(&xmmword_2A79150 + 1);
        if ( *(&xmmword_2A79150 + 1) )
          goto LABEL_11;
      }
      else
      {
        v12 = (unsigned __int64)xmmword_2A79150 >> 1;
        v11 = (char *)&xmmword_2A79150 + 1;
        if ( v12 )
        {
LABEL_11:
          v13 = v12 & 1;
          if ( v12 == 1 )
          {
            v14 = 0;
            if ( !v13 )
              goto LABEL_41;
          }
          else
          {
            v22 = v13 - v12;
            v14 = 0;
            do
            {
              v23 = v14 ^ (*v11 + (v14 >> 2) + (v14 << 6) + 2654435769u);
              v14 = v23 ^ (v11[1] + (v23 >> 2) + (v23 << 6) + 2654435769u);
              v11 += 2;
              v22 += 2LL;
            }
            while ( v22 );
            if ( !v13 )
            {
LABEL_41:
              v24.node_ = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<std::string const,RBX::Reflection::Variant>>,std::string,RBX::Reflection::Variant,boost::hash<std::string>,std::equal_to<std::string>>>::find_node_impl<std::string,std::equal_to<std::string>>(
                            v9,
                            2147483649u
                          * ((21
                            * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                             ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14)))
                           ^ ((21
                             * ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24)))
                              ^ ((265 * ((~v14 + (v14 << 21)) ^ ((~v14 + (v14 << 21)) >> 24))) >> 14))) >> 28)),
                            (const std::string *)&xmmword_2A79150,
                            (const std::equal_to<std::string > *)&v9->funcs_[(unsigned __int8)v9->current_]).node_;
              node = v24.node_;
              if ( v24.node_ )
              {
                v26 = (const RBX::Reflection::Type *)*((_QWORD *)&v24.node_->value_base_.data_.data_.align_ + 3);
                if ( RBX::Reflection::Type::getSingleton<bool>() != v26 )
                  RBX::throw_runtime_error("Variant cast failed");
                if ( !*a3 )
                {
                  std::runtime_error::runtime_error((std::runtime_error *)&v34, "call to empty boost::function");
                  *(_QWORD *)&v34 = off_2875ED8;
                  boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v34);
                }
                (*(void (__fastcall **)(_QWORD *, _QWORD))((*a3 & 0xFFFFFFFFFFFFFFFELL) + 8))(
                  a3 + 1,
                  (unsigned __int8)node->value_base_.data_.data_.buf[40]);
                if ( v10 )
                {
                  if ( !_InterlockedSub(v10 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                    if ( !_InterlockedSub(v10 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                  }
                }
              }
              else
              {
                v27 = operator new(0x30u);
                v39 = v27;
                v38 = xmmword_3EA040;
                strcpy((char *)v27, "Invalid response received from Chat webserver");
                v45 = 0;
                v28 = *a4;
                LOBYTE(v29) = 49;
                if ( *a4 )
                {
                  v45 = *a4;
                  if ( (v28 & 1) != 0 )
                  {
                    v47 = a4[3];
                    v46 = *(_OWORD *)(a4 + 1);
                  }
                  else
                  {
                    (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, __int64))(v28 & 0xFFFFFFFFFFFFFFFELL))(
                      a4 + 1,
                      &v46,
                      0,
                      v29);
                    LOBYTE(v29) = v38;
                    v27 = v39;
                  }
                }
                v31 = (char *)&v38 + 1;
                if ( (v29 & 1) != 0 )
                  v31 = (const char *)v27;
                RBX::format((RBX *)&v34, "SocialService:CanSendGameInviteAsync request failed: %s", v31);
                boost::function1<void,std::string>::operator()(&v45, &v34);
                if ( (v34 & 1) != 0 )
                  operator delete(ptr);
                if ( v45 )
                {
                  if ( (v45 & 1) == 0 )
                  {
                    v32 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v45 & 0xFFFFFFFFFFFFFFFELL);
                    if ( v32 )
                      v32(&v46, &v46, 2);
                  }
                  v45 = 0;
                }
                if ( (v38 & 1) != 0 )
                  operator delete(v39);
                if ( v10 )
                {
                  if ( !_InterlockedSub(v10 + 2, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
                    if ( !_InterlockedSub(v10 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
                  }
                }
              }
LABEL_77:
              if ( result.value.holder )
                result.value.holder->destruct(result.value.data);
              return __readfsqword(0x28u);
            }
          }
          v14 ^= (v14 << 6) + 2654435769u + (v14 >> 2) + *v11;
          goto LABEL_41;
        }
      }
      v14 = 0;
      goto LABEL_41;
    }
  }
  else if ( v6 >> 1 )
  {
    goto LABEL_3;
  }
  v15 = (char *)operator new(0x30u);
  v41 = v15;
  v40 = xmmword_3EA4C0;
  strcpy(v15, "Empty response received from Chat webserver");
  v48 = 0;
  v16 = *a4;
  if ( *a4 )
  {
    v48 = *a4;
    if ( (v16 & 1) != 0 )
    {
      v50 = a4[3];
      v49 = *(_OWORD *)(a4 + 1);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int128 *, _QWORD, char *))(v16 & 0xFFFFFFFFFFFFFFFELL))(a4 + 1, &v49, 0, v15);
      if ( (v40 & 1) != 0 )
        v15 = (char *)v41;
      else
        v15 = (char *)&v40 + 1;
    }
  }
  RBX::format((RBX *)&result, "SocialService:CanSendGameInviteAsync request failed: %s", v15);
  boost::function1<void,std::string>::operator()(&v48, (__int128 *)&result);
  if ( ((__int64)result._type & 1) != 0 )
    operator delete(*(void **)result.value.data);
  if ( v48 )
  {
    if ( (v48 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v48 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v49, &v49, 2);
    }
    v48 = 0;
  }
  if ( (v40 & 1) != 0 )
    operator delete(v41);
  return __readfsqword(0x28u);
}


// Address: 0x1ac6cd0 | Name: _ZN3RBX13SocialService19processServiceErrorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEN5boost8functionIFvS7_EEE
void __fastcall RBX::SocialService::processServiceError(__int64 a1, __int64 a2, _QWORD *a3)
{
  const char *v4; // rcx
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  if ( (*(_BYTE *)a2 & 1) != 0 )
    v4 = *(const char **)(a2 + 16);
  else
    v4 = (const char *)(a2 + 1);
  RBX::format((RBX *)&v5, "SocialService:CanSendGameInviteAsync request failed: %s", v4);
  boost::function1<void,std::string>::operator()(a3, &v5);
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1ac6d50 | Name: _Z22Class_getDescriptorPtrPN3RBX13SocialServiceE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::SocialService *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A792E8;
  if ( !qword_2A792E8 )
  {
    if ( !(_BYTE)byte_2A79630 )
    {
      if ( __cxa_guard_acquire(&byte_2A79630) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A792F0,
          v2,
          "SocialService",
          1,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A79628._vptr$ICreator = (int (**)(void))&off_2947708;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A792F8, &stru_2A79628);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::SocialService,true>::~ClassRegistrar,
          &unk_2A792F0,
          &dso_handle);
        __cxa_guard_release(&byte_2A79630);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A792F0;
    qword_2A792E8 = (RBX::Reflection::ClassDescriptor *)&unk_2A792F0;
  }
  return result;
}


// Address: 0x1ac6eb0 | Name: _Z16Class_getNamePtrPN3RBX13SocialServiceE
const RBX::Name *__fastcall Class_getNamePtr(RBX::SocialService *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A79638;
  if ( !qword_2A79638 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A79638 = (RBX::SocialService *)result;
  }
  return result;
}


// Address: 0x1aca960 | Name: _GLOBAL__sub_I_SocialService.cpp
void __cdecl GLOBAL__sub_I_SocialService_cpp()
{
  __int64 v0; // r9
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-58h]
  const RBX::Reflection::Descriptor *v2; // [rsp+18h] [rbp-40h]

  qword_2A79138 = (__int64)boost::system::generic_category();
  qword_2A79140 = (__int64)boost::system::generic_category();
  qword_2A79148 = (__int64)boost::system::system_category();
  xmmword_2A79150 = 0;
  qword_2A79160 = 0;
  xmmword_2A79150 = 22;
  *(_QWORD *)((char *)&xmmword_2A79150 + 1) = 0x62616E4574616863LL;
  *(_DWORD *)((char *)&xmmword_2A79150 + 9) = (_DWORD)&unk_64656C;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2A79150, &dso_handle);
  LOBYTE(v2) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A79168,
    RBX::SocialService::promptGameInvite,
    0,
    "PromptGameInvite",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v2);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>),1>::~BoundFuncDesc,
    &unk_2A79168,
    &dso_handle);
  LOBYTE(v2) = 0;
  attributes.preferred = v2;
  *(_DWORD *)&attributes.isDeprecated = 5;
  RBX::Reflection::BoundFuncDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),2> *)&unk_2A791E8,
    (RBX::Reflection::BoundFuncDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),2>::FunctionPtr)RBX::SocialService::invokeGameInvitePromptClosed,
    0,
    "InvokeGameInvitePromptClosed",
    (const char *)&stru_446962.character.px + 7,
    "recipientIds",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),2>::~BoundFuncDesc,
    &unk_2A791E8,
    &dso_handle);
  LOBYTE(v2) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::SocialService,bool ()(boost::shared_ptr<RBX::Instance>),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::SocialService,bool (boost::shared_ptr<RBX::Instance>),1> *)&unk_2A79270,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::SocialService,bool (boost::shared_ptr<RBX::Instance>),1>::YieldFunctionPtr)RBX::SocialService::canSendGameInviteAsync,
    0,
    "CanSendGameInviteAsync",
    (RBX::Security::Permissions)((char *)&stru_446962.character.px + 7),
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v2);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::SocialService,bool ()(boost::shared_ptr<RBX::Instance>),1>::~BoundYieldFuncDesc,
    &unk_2A79270,
    &dso_handle);
  LOBYTE(v2) = 0;
  RBX::Reflection::EventDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>)> RBX::SocialService::*>::EventDesc(
    (RBX::SocialService *)qword_2865238,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>)> *)&inputbuff.encodingTable[6],
    "PromptInviteRequested",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    RBX::Security::Permissions::RobloxScript,
    v0,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v2);
  qword_2865238[0] = (__int64)&off_2947878;
  dword_28652A0 = 0;
  dword_28652A4 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2865238, &dso_handle);
  LOBYTE(v2) = 0;
  RBX::Reflection::EventDesc<RBX::SocialService,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>),rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)>,rbx::remote_signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<std::vector<RBX::Reflection::Variant> const>)> RBX::SocialService::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::SocialService,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >),rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)>,rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> RBX::SocialService::*> *)qword_28652A8,
    (rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const std::vector<RBX::Reflection::Variant> >)> *)&inputbuff.encodingTable[7],
    "GameInvitePromptClosed",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "recipientIds",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v2);
  qword_28652A8[0] = (__int64)&off_2947978;
  dword_2865310 = 0;
  dword_2865314 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_28652A8, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


