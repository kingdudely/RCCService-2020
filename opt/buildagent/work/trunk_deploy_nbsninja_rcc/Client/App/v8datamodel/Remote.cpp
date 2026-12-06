// Address: 0x1a69a00 | Name: _ZN3RBX14RemoteFunction12invokeServerEN5boost10shared_ptrIKNS_10Reflection5TupleEEENS1_8functionIFvS6_EEENS7_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::RemoteFunction::invokeServer(
        RBX::Instance *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments,
        const boost::function<void (std::string)> *a3)
{
  const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *pi; // r12
  bool IsPresent; // bl
  RBX::Instance *LocalPlayer; // rax
  RBX::Instance *v7; // rbp
  int v8; // r14d
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  volatile signed __int32 *v12; // r15
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v14; // rax
  void (__fastcall *v15)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v16)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v17; // rbx
  std::runtime_error *exception; // rbx
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> v19; // [rsp+0h] [rbp-C8h] BYREF
  boost::function<void (std::string)> argumentsa; // [rsp+20h] [rbp-A8h] BYREF
  boost::weak_ptr<RBX::Instance> v21; // [rsp+40h] [rbp-88h] BYREF
  __int64 args; // [rsp+58h] [rbp-70h] BYREF
  volatile signed __int32 *v23; // [rsp+60h] [rbp-68h]
  boost::shared_ptr<RBX::Instance> v24; // [rsp+68h] [rbp-60h] BYREF
  boost::shared_ptr<RBX::Instance> v25; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v26[8]; // [rsp+88h] [rbp-40h] BYREF

  pi = (const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)arguments.pn.pi_;
  if ( RBX::Network::Server::serverIsPresent(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "InvokeServer can only be called from the client");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  IsPresent = RBX::Network::Client::clientIsPresent(this, 0);
  LocalPlayer = (RBX::Instance *)RBX::Players::findLocalPlayer(this);
  v7 = LocalPlayer;
  if ( IsPresent )
  {
    v21 = 0;
    v8 = RBX::RemoteFunction::createRemoteInvocation((RBX::RemoteFunction *)this, &v21, pi, a3);
    RBX::shared_from<RBX::Instance>(&v25.px, v7);
    args = *(_QWORD *)arguments.px;
    v9 = (volatile signed __int32 *)*((_QWORD *)arguments.px + 1);
    v23 = v9;
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    v21.px = 0;
    LODWORD(v21.pn.pi_) = 0;
    RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::RemoteFunction::*>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::RemoteFunction::*> *)qword_2864998,
      (RBX::RemoteFunction *)this,
      v8,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(&args, &v25),
      *(boost::shared_ptr<const RBX::Reflection::Tuple> *)&v19.vtable,
      (const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *)&v21);
    v10 = v23;
    if ( v23 )
    {
      if ( !_InterlockedSub(v23 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = v25.pn.pi_;
    if ( v25.pn.pi_ && !_InterlockedSub(&v25.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  else
  {
    RBX::shared_from<RBX::Instance>(&v24.px, LocalPlayer);
    v26[0] = *(_QWORD *)arguments.px;
    v12 = (volatile signed __int32 *)*((_QWORD *)arguments.px + 1);
    v26[1] = v12;
    if ( v12 )
      _InterlockedAdd(v12 + 2, 1u);
    argumentsa.vtable = 0;
    vtable = pi->vtable;
    if ( pi->vtable )
    {
      argumentsa.vtable = pi->vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
        argumentsa.functor = pi->functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
          &pi->functor,
          &argumentsa.functor,
          0);
    }
    v19.vtable = 0;
    v14 = a3->vtable;
    if ( a3->vtable )
    {
      v19.vtable = a3->vtable;
      if ( ((unsigned __int8)v14 & 1) != 0 )
        v19.functor = a3->functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v14 & 0xFFFFFFFFFFFFFFFELL))(
          &a3->functor,
          &v19.functor,
          0);
    }
    RBX::RemoteFunction::localInvokeServer(
      (RBX::RemoteFunction *)this,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(v26, &v24),
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&v19, &argumentsa),
      v19,
      argumentsa);
    if ( v19.vtable )
    {
      if ( ((__int64)v19.vtable & 1) == 0 )
      {
        v15 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v19.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v15 )
          v15(&v19.functor, &v19.functor, 2);
      }
      v19.vtable = 0;
    }
    if ( argumentsa.vtable )
    {
      if ( ((__int64)argumentsa.vtable & 1) == 0 )
      {
        v16 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)argumentsa.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v16 )
          v16(&argumentsa.functor, &argumentsa.functor, 2);
      }
      argumentsa.vtable = 0;
    }
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    v17 = v24.pn.pi_;
    if ( v24.pn.pi_ )
    {
      if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
        if ( !_InterlockedSub(&v17->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
      }
    }
  }
}


// Address: 0x1a69ec0 | Name: _ZN3RBX14RemoteFunction12invokeClientEN5boost10shared_ptrINS_8InstanceEEENS2_IKNS_10Reflection5TupleEEENS1_8functionIFvS8_EEENS9_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEE
void __fastcall RBX::RemoteFunction::invokeClient(
        RBX::Instance *this,
        boost::shared_ptr<RBX::Instance> player,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  boost::function<void (std::string)> *pi; // rbx
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *px; // rbp
  boost::detail::sp_counted_base *v5; // r15
  int (**v6)(void); // rbp
  int (*v7)(void); // r14
  RBX::Reflection::ClassDescriptor *v8; // rax
  int (*v9)(void); // rax
  __int64 v10; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::detail::sp_counted_base *v12; // rbx
  int v13; // ebp
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *v14; // r9
  boost::detail::sp_counted_base *v15; // rax
  boost::detail::sp_counted_base *v16; // rbx
  boost::detail::sp_counted_base *v17; // r15
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::function::vtable_base *v19; // rax
  void (__fastcall *v20)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v21)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  std::runtime_error *exception; // rbx
  int (*v23)(void); // rdx
  const char *v24; // rdx
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> v25; // [rsp+0h] [rbp-B8h] BYREF
  boost::function<void (std::string)> argumentsa; // [rsp+20h] [rbp-98h] BYREF
  boost::weak_ptr<RBX::Instance> playera; // [rsp+40h] [rbp-78h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> args; // [rsp+50h] [rbp-68h] BYREF
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *v29; // [rsp+60h] [rbp-58h]
  boost::function<void (std::string)> *v30; // [rsp+68h] [rbp-50h]
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+70h] [rbp-48h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v32; // [rsp+78h] [rbp-40h] BYREF

  pi = (boost::function<void (std::string)> *)arguments.pn.pi_;
  px = (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)arguments.px;
  v5 = player.pn.pi_;
  if ( RBX::Network::Client::clientIsPresent(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "InvokeClient can only be called from the server");
    goto LABEL_51;
  }
  if ( RBX::Network::Server::serverIsPresent(this, 0) )
  {
    v29 = px;
    v30 = pi;
    v6 = player.px->_vptr$EventSource;
    if ( player.px->_vptr$EventSource
      && (v7 = v6[3],
          v8 = Class_getDescriptorPtr(0),
          *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8
                                                                                             + 364)) )
    {
      v9 = v6[11];
      if ( v9 )
      {
        v10 = *((_QWORD *)v9 + 3);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v10 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
        {
          RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v6);
          playera.px = (boost::weak_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
          v12 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
          playera.pn.pi_ = v12;
          if ( v12 )
            _InterlockedAdd(&v12->weak_count_, 1u);
          v13 = RBX::RemoteFunction::createRemoteInvocation((RBX::RemoteFunction *)this, &playera, v29, v30);
          if ( v12 && !_InterlockedSub(&v12->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
          args.px = v5->_vptr$sp_counted_base;
          v15 = *(boost::detail::sp_counted_base **)&v5->use_count_;
          args.pn.pi_ = v15;
          if ( v15 )
            _InterlockedAdd(&v15->use_count_, 1u);
          playera.px = (boost::weak_ptr<RBX::Instance>::element_type *)&RemoteAddressAsRbxAddress;
          LODWORD(playera.pn.pi_) = 0;
          RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::RemoteFunction::*>::replicateEvent(
            (const RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void (int,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::RemoteFunction::*> *)qword_2864A08,
            (RBX::RemoteFunction *)this,
            v13,
            (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&playera, &args),
            v14);
          v16 = args.pn.pi_;
          if ( args.pn.pi_ )
          {
            if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
              if ( !_InterlockedSub(&v16->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
            }
          }
          if ( boost::thread_detail::enter_once_region(&stru_2A721D8) )
          {
            RBX::Analytics::Event::trackEvent("Game", "RemoteFunction", "invokeClient", 0, 0);
            boost::thread_detail::commit_once_region(&stru_2A721D8);
          }
          return;
        }
      }
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      v23 = v6[8];
      if ( (*(_BYTE *)v23 & 1) != 0 )
        v24 = (const char *)*((_QWORD *)v23 + 2);
      else
        v24 = (char *)v23 + 1;
      RBX::runtime_error(exception, "InvokeClient: player %s must be a child of game.Players", v24);
    }
    else
    {
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "InvokeClient: player argument must be a Player object");
    }
LABEL_51:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v32.px = v5->_vptr$sp_counted_base;
  v17 = *(boost::detail::sp_counted_base **)&v5->use_count_;
  v32.pn.pi_ = v17;
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  argumentsa.vtable = 0;
  vtable = px->vtable;
  if ( px->vtable )
  {
    argumentsa.vtable = px->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      argumentsa.functor = px->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &px->functor,
        &argumentsa.functor,
        0);
  }
  v25.vtable = 0;
  v19 = pi->vtable;
  if ( pi->vtable )
  {
    v25.vtable = pi->vtable;
    if ( ((unsigned __int8)v19 & 1) != 0 )
      v25.functor = pi->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFFELL))(
        &pi->functor,
        &v25.functor,
        0);
  }
  RBX::RemoteFunction::localInvokeClient(
    (RBX::RemoteFunction *)this,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&argumentsa, &v32),
    v25,
    argumentsa);
  if ( v25.vtable )
  {
    if ( ((__int64)v25.vtable & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v25.functor, &v25.functor, 2);
    }
    v25.vtable = 0;
  }
  if ( argumentsa.vtable )
  {
    if ( ((__int64)argumentsa.vtable & 1) == 0 )
    {
      v21 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)argumentsa.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v21 )
        v21(&argumentsa.functor, &argumentsa.functor, 2);
    }
    argumentsa.vtable = 0;
  }
  if ( v17 )
  {
    if ( !_InterlockedSub(&v17->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
}


// Address: 0x1a6a400 | Name: _ZN3RBX14RemoteFunction21onServerInvokeChangedERKN5boost8functionIFvNS1_10shared_ptrINS_8InstanceEEENS3_IKNS_10Reflection5TupleEEENS2_IFvS9_EEENS2_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEEEEE
void __fastcall RBX::RemoteFunction::onServerInvokeChanged(
        RBX::RemoteFunction *this,
        const RBX::RemoteFunction::ServerInvokeCallback *oldValue)
{
  __int64 v2; // rax
  void (__fastcall *v3)(char *, char *, __int64); // rax
  std::runtime_error *exception; // rbx

  if ( RBX::Network::Client::clientIsPresent((const RBX::Instance *)this, 0) )
  {
    v2 = *((_QWORD *)this + 16);
    if ( v2 )
    {
      if ( (v2 & 1) == 0 )
      {
        v3 = *(void (__fastcall **)(char *, char *, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
        if ( v3 )
          v3((char *)this + 136, (char *)this + 136, 2);
      }
      *((_QWORD *)this + 16) = 0;
    }
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, (const char *)&stru_483548.ancestryChangedSignal.head.px + 5);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::DelayedInvocationQueue::process((RBX::RemoteFunction *)((char *)this + 256));
}


// Address: 0x1a6a4b0 | Name: _ZN3RBX14RemoteFunction21onClientInvokeChangedERKN5boost8functionIFvNS1_10shared_ptrIKNS_10Reflection5TupleEEENS2_IFvS7_EEENS2_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEEEEE
void __fastcall RBX::RemoteFunction::onClientInvokeChanged(
        RBX::RemoteFunction *this,
        const RBX::RemoteFunction::ClientInvokeCallback *oldValue)
{
  __int64 v2; // rax
  void (__fastcall *v3)(char *, char *, __int64); // rax
  std::runtime_error *exception; // rbx

  if ( RBX::Network::Server::serverIsPresent((const RBX::Instance *)this, 0) )
  {
    v2 = *((_QWORD *)this + 20);
    if ( v2 )
    {
      if ( (v2 & 1) == 0 )
      {
        v3 = *(void (__fastcall **)(char *, char *, __int64))(v2 & 0xFFFFFFFFFFFFFFFELL);
        if ( v3 )
          v3((char *)this + 168, (char *)this + 168, 2);
      }
      *((_QWORD *)this + 20) = 0;
    }
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "OnClientInvoke can only be implemented on the client");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  RBX::DelayedInvocationQueue::process((RBX::RemoteFunction *)((char *)this + 256));
}


// Address: 0x1a6a560 | Name: _ZN3RBX11RemoteEvent10fireServerEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::RemoteEvent::fireServer(
        RBX::RemoteEvent *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  bool IsPresent; // bl
  RBX::Instance *LocalPlayer; // rax
  __int64 v4; // r9 OVERLAPPED
  volatile signed __int32 *v5; // rax
  boost::shared_ptr<RBX::Instance> v6; // rdx
  boost::shared_ptr<const RBX::Reflection::Tuple> *p_args; // r8
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r8
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  std::runtime_error *exception; // rbx
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *v16; // [rsp+0h] [rbp-68h] BYREF
  volatile signed __int32 *v17; // [rsp+8h] [rbp-60h]
  __int64 v18; // [rsp+10h] [rbp-58h] BYREF
  volatile signed __int32 *v19; // [rsp+18h] [rbp-50h]
  boost::shared_ptr<RBX::Instance> arg1; // [rsp+20h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> v21; // [rsp+30h] [rbp-38h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> args; // [rsp+40h] [rbp-28h] BYREF

  if ( RBX::Network::Server::serverIsPresent(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(
      exception,
      (const char *)&stru_483548.stateDataEntryByGameStateType[1].__ptr_.__value_ + 2);
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  IsPresent = RBX::Network::Client::clientIsPresent(this, 0);
  LocalPlayer = (RBX::Instance *)RBX::Players::findLocalPlayer(this);
  if ( IsPresent )
  {
    RBX::shared_from<RBX::Instance>(&v21.px, LocalPlayer);
    v18 = *(_QWORD *)arguments.px;
    v5 = (volatile signed __int32 *)*((_QWORD *)arguments.px + 1);
    v19 = v5;
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    args.px = 0;
    LODWORD(args.pn.pi_) = 0;
    v6.px = (boost::shared_ptr<RBX::Instance>::element_type *)&v21;
    v6.pn.pi_ = (boost::detail::sp_counted_base *)&v18;
    p_args = &args;
    RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>* (RBX::RemoteEvent::*)(bool)>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *(RBX::RemoteEvent::*)(bool)> *)qword_2A720E8,
      this,
      v6,
      *(boost::shared_ptr<const RBX::Reflection::Tuple> *)(&v4 - 1),
      v16);
    v8 = v19;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
    pi = v21.pn.pi_;
    if ( v21.pn.pi_ && !_InterlockedSub(&v21.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  else
  {
    RBX::shared_from<RBX::Instance>(&arg1.px, LocalPlayer);
    v16 = *(const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 **)arguments.px;
    v12 = (volatile signed __int32 *)*((_QWORD *)arguments.px + 1);
    v17 = v12;
    if ( v12 )
      _InterlockedAdd(v12 + 2, 1u);
    RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>>(
      &this->onServerEvent,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(&v16, &arg1),
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v11, v10));
    v13 = v17;
    if ( v17 )
    {
      if ( !_InterlockedSub(v17 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
        if ( !_InterlockedSub(v13 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      }
    }
    v14 = arg1.pn.pi_;
    if ( arg1.pn.pi_ )
    {
      if ( !_InterlockedSub(&arg1.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
        if ( !_InterlockedSub(&v14->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
      }
    }
  }
}


// Address: 0x1a6a840 | Name: _ZN3RBX11RemoteEvent10fireClientEN5boost10shared_ptrINS_8InstanceEEENS2_IKNS_10Reflection5TupleEEE
void __fastcall RBX::RemoteEvent::fireClient(
        RBX::RemoteEvent *this,
        boost::shared_ptr<RBX::Instance> player,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  boost::detail::sp_counted_base *pi; // r14
  unsigned __int64 v4; // rdx
  int (**v5)(void); // r15
  int (*v6)(void); // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *v8; // r8
  boost::detail::sp_counted_base *v9; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v10; // rdx
  boost::detail::sp_counted_base *v11; // rbx
  volatile signed __int32 *v12; // rax
  volatile signed __int32 *v13; // rbx
  std::runtime_error *exception; // rbx
  int (**v15)(void); // [rsp+0h] [rbp-58h] BYREF
  volatile signed __int32 *v16; // [rsp+8h] [rbp-50h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v17; // [rsp+10h] [rbp-48h] BYREF
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+20h] [rbp-38h] BYREF
  RBX::SystemAddress *args; // [rsp+28h] [rbp-30h] BYREF
  int v20; // [rsp+30h] [rbp-28h]

  pi = player.pn.pi_;
  if ( RBX::Network::Client::clientIsPresent(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "FireClient can only be called from the server");
    goto LABEL_22;
  }
  if ( RBX::Network::Server::serverIsPresent(this, 0) )
  {
    v5 = player.px->_vptr$EventSource;
    if ( player.px->_vptr$EventSource )
    {
      v6 = v5[3];
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v5);
        v17.px = pi->_vptr$sp_counted_base;
        v9 = *(boost::detail::sp_counted_base **)&pi->use_count_;
        v17.pn.pi_ = v9;
        if ( v9 )
          _InterlockedAdd(&v9->use_count_, 1u);
        args = &RemoteAddressAsRbxAddress;
        v20 = 0;
        v10.px = &v17;
        v10.pn.pi_ = (boost::detail::sp_counted_base *)&args;
        RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>* (RBX::RemoteEvent::*)(bool)>::replicateEvent(
          (const RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void (boost::shared_ptr<const RBX::Reflection::Tuple>),RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *(RBX::RemoteEvent::*)(bool)> *)qword_2A72160,
          this,
          v10,
          v8);
        v11 = v17.pn.pi_;
        if ( v17.pn.pi_ )
        {
          if ( !_InterlockedSub(&v17.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
            if ( !_InterlockedSub(&v11->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          }
        }
        if ( boost::thread_detail::enter_once_region(&stru_2A721E0) )
        {
          RBX::Analytics::Event::trackEvent("Game", "RemoteEvent", "fireClient", 0, 0);
          boost::thread_detail::commit_once_region(&stru_2A721E0);
        }
        return;
      }
    }
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "FireClient: player argument must be a Player object");
LABEL_22:
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v15 = pi->_vptr$sp_counted_base;
  v12 = *(volatile signed __int32 **)&pi->use_count_;
  v16 = v12;
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()<boost::shared_ptr<RBX::Reflection::Tuple const>>(
    &this->onClientEvent,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v4, &v15));
  v13 = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
}


// Address: 0x1a6aaf0 | Name: _ZN3RBX11RemoteEvent14fireAllClientsEN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::RemoteEvent::fireAllClients(
        RBX::RemoteEvent *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  unsigned __int64 v2; // rdx
  const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *v3; // r8
  boost::detail::sp_counted_base *v4; // rax
  boost::shared_ptr<const RBX::Reflection::Tuple> v5; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // rbx
  std::runtime_error *exception; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> arg1; // [rsp+8h] [rbp-40h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v11; // [rsp+18h] [rbp-30h] BYREF
  __int64 args; // [rsp+28h] [rbp-20h] BYREF
  int v13; // [rsp+30h] [rbp-18h]

  if ( RBX::Network::Client::clientIsPresent(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "FireAllClients can only be called from the server");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( RBX::Network::Server::serverIsPresent(this, 0) )
  {
    v11.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)arguments.px;
    v4 = (boost::detail::sp_counted_base *)*((_QWORD *)arguments.px + 1);
    v11.pn.pi_ = v4;
    if ( v4 )
      _InterlockedAdd(&v4->use_count_, 1u);
    args = 0;
    v13 = 0;
    v5.px = &v11;
    v5.pn.pi_ = (boost::detail::sp_counted_base *)&args;
    RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>* (RBX::RemoteEvent::*)(bool)>::replicateEvent(
      (const RBX::Reflection::RemoteEventDesc<RBX::RemoteEvent,void (boost::shared_ptr<const RBX::Reflection::Tuple>),RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *(RBX::RemoteEvent::*)(bool)> *)qword_2A72160,
      this,
      v5,
      v3);
    pi = v11.pn.pi_;
    if ( v11.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( boost::thread_detail::enter_once_region(&stru_2A721E4) )
    {
      RBX::Analytics::Event::trackEvent(
        "Game",
        "RemoteEvent",
        (const char *)&stru_3EF239.registeredTouchMovementModes.__tree_.__pair3_,
        0,
        0);
      boost::thread_detail::commit_once_region(&stru_2A721E4);
    }
  }
  else
  {
    arg1.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)arguments.px;
    v7 = (boost::detail::sp_counted_base *)*((_QWORD *)arguments.px + 1);
    arg1.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()<boost::shared_ptr<RBX::Reflection::Tuple const>>(
      &this->onClientEvent,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v2, &arg1));
    v8 = arg1.pn.pi_;
    if ( arg1.pn.pi_ )
    {
      if ( !_InterlockedSub(&arg1.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
  }
}


// Address: 0x1a6ad30 | Name: _ZN3RBX11RemoteEvent24getOrCreateOnServerEventEb
RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *__fastcall RBX::RemoteEvent::getOrCreateOnServerEvent(
        RBX::RemoteEvent *this,
        bool create)
{
  std::runtime_error *exception; // rbx

  if ( create && RBX::Network::Client::clientIsPresent(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "OnServerEvent can only be used on the server");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return &this->onServerEvent;
}


// Address: 0x1a6ada0 | Name: _ZN3RBX11RemoteEvent24getOrCreateOnClientEventEb
RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *__fastcall RBX::RemoteEvent::getOrCreateOnClientEvent(
        RBX::RemoteEvent *this,
        bool create)
{
  std::runtime_error *exception; // rbx

  if ( create && RBX::Network::Server::serverIsPresent(this, 0) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "OnClientEvent can only be used on the client");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  return &this->onClientEvent;
}


// Address: 0x1a6ae20 | Name: _ZN3RBX13isPlayerValidEPNS_8InstanceERKNS_13SystemAddressE
bool __fastcall RBX::isPlayerValid(RBX::Instance *instance, const RBX::SystemAddress *address)
{
  RBX::SystemAddress v2; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  bool v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+0h] [rbp-28h] BYREF

  RemoteAddressAsRbxAddress = v2;
  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  v4 = 0;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)instance);
    return RBX::SystemAddress::operator==(&RemoteAddressAsRbxAddress, address);
  }
  return v4;
}


// Address: 0x1a6ae90 | Name: _ZN3RBX20getSharedValidPlayerEN5boost10shared_ptrINS_8InstanceEEERKNS_13SystemAddressE
boost::shared_ptr<RBX::Instance>::element_type *__fastcall RBX::getSharedValidPlayer(
        boost::shared_ptr<RBX::Instance> instance,
        const RBX::SystemAddress *address)
{
  __int64 v3; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int (**v6)(void); // r12
  __int64 v7; // r14
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+8h] [rbp-30h] BYREF

  if ( instance.pn.pi_->_vptr$sp_counted_base
    && (v3 = *((_QWORD *)instance.pn.pi_->_vptr$sp_counted_base + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v3 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v6 = instance.pn.pi_->_vptr$sp_counted_base;
    v7 = *(_QWORD *)&instance.pn.pi_->use_count_;
    if ( v7 )
      _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
    if ( v6
      && (RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v6),
          RBX::SystemAddress::operator==(&RemoteAddressAsRbxAddress, address)) )
    {
      instance.px->_vptr$EventSource = v6;
      instance.px->weak_this_.px = (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v7;
    }
    else
    {
      *(_OWORD *)&instance.px->_vptr$EventSource = 0;
      if ( v7 )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v7 + 8), 1u) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub((volatile signed __int32 *)(v7 + 12), 1u) )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
    }
  }
  else
  {
    *(_OWORD *)&instance.px->_vptr$EventSource = 0;
  }
  return instance.px;
}


// Address: 0x1a6afb0 | Name: _ZN3RBX14getValidPlayerEPNS_8InstanceERKNS_13SystemAddressE
RBX::Player *__fastcall RBX::getValidPlayer(RBX::Instance *instance, const RBX::SystemAddress *address)
{
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v5; // al
  RBX::Player *v6; // rcx
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+8h] [rbp-20h] BYREF

  if ( !instance )
    return 0;
  descriptor = instance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)instance);
  v5 = RBX::SystemAddress::operator==(&RemoteAddressAsRbxAddress, address);
  v6 = 0;
  if ( v5 )
    return (RBX::Player *)instance;
  return v6;
}


// Address: 0x1a6b020 | Name: _ZN3RBX24getValidPlayerFromUserIdElRKNS_13SystemAddressEPNS_8InstanceE
RBX::Player *__fastcall RBX::getValidPlayerFromUserId(
        int64_t userId,
        const RBX::SystemAddress *address,
        RBX::Instance *context)
{
  RBX::Instance *v3; // rbx
  RBX::Instance *i; // rax
  const RBX::Reflection::ClassDescriptor *descriptor; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rsi
  const RBX::Player *v9; // r14
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rbx
  RBX::Reflection::ClassDescriptor *v12; // rax
  bool v14; // al
  RBX::Player *v15; // rcx
  RBX::SystemAddress v16[6]; // [rsp+8h] [rbp-30h] BYREF

  if ( !context )
    return 0;
  v3 = context;
  for ( i = context->parent; i; i = i->parent )
    v3 = i;
  descriptor = v3->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    return 0;
  px = RBX::ServiceProvider::refByClass<RBX::Players>((const RBX::ServiceProvider *)v3)->px;
  if ( !px )
    return 0;
  RBX::Players::getPlayerInstanceByID(v16, (RBX::Players *)px, userId);
  v9 = (const RBX::Player *)v16[0];
  v10 = (volatile signed __int32 *)v16[1];
  if ( v16[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v16[1] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  if ( !v9 )
    return 0;
  v11 = *((_QWORD *)v9 + 3);
  v12 = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                           + 364) )
    return 0;
  v16[0] = RBX::Player::getRemoteAddressAsRbxAddress(v9);
  v14 = RBX::SystemAddress::operator==(v16, address);
  v15 = 0;
  if ( v14 )
    return v9;
  return v15;
}


// Address: 0x1a6b170 | Name: _ZN3RBX22DelayedInvocationQueue4pushERKN5boost8functionIFvvEEE
bool __fastcall RBX::DelayedInvocationQueue::push(
        RBX::DelayedInvocationQueue *this,
        const boost::function<void ()> *item)
{
  __int64 v2; // rax
  boost::detail::function::vtable_base *vtable; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( (unsigned __int64)((v2 - *(_QWORD *)this) >> 5) >= *((_QWORD *)this + 3) )
    return 0;
  if ( *((_QWORD *)this + 2) == v2 )
  {
    std::vector<boost::function<void ()(void)>>::__push_back_slow_path<boost::function<void ()(void)> const&>(
      this,
      item);
  }
  else
  {
    *(_QWORD *)v2 = 0;
    vtable = item->vtable;
    if ( item->vtable )
    {
      *(_QWORD *)v2 = vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
        *(boost::detail::function::function_buffer *)(v2 + 8) = item->functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int64, _QWORD))((unsigned __int64)vtable
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          &item->functor,
          v2 + 8,
          0);
    }
    *((_QWORD *)this + 1) += 32LL;
  }
  return 1;
}


// Address: 0x1a6b1f0 | Name: _ZN3RBX22DelayedInvocationQueue7processEv
void __fastcall RBX::DelayedInvocationQueue::process(RBX::DelayedInvocationQueue *this)
{
  char *v1; // r14
  char *v2; // r12
  char *v3; // rbx
  unsigned __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rax
  void (__fastcall *v7)(char *, char *, __int64); // rax
  _QWORD v8[8]; // [rsp+18h] [rbp-40h] BYREF

  v1 = *(char **)this;
  v2 = (char *)*((_QWORD *)this + 1);
  *(_QWORD *)this = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  if ( v2 != v1 )
  {
    v3 = v1 + 8;
    v4 = 0;
    do
    {
      v5 = *((_QWORD *)v3 - 1);
      if ( !v5 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v8, "call to empty boost::function");
        v8[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v8);
      }
      (*(void (__fastcall **)(char *))((v5 & 0xFFFFFFFFFFFFFFFELL) + 8))(v3);
      ++v4;
      v3 += 32;
    }
    while ( v4 < (v2 - v1) >> 5 );
  }
  if ( v1 )
  {
    for ( ; v1 != v2; v2 -= 32 )
    {
      v6 = *((_QWORD *)v2 - 4);
      if ( v6 )
      {
        if ( (v6 & 1) == 0 )
        {
          v7 = *(void (__fastcall **)(char *, char *, __int64))(v6 & 0xFFFFFFFFFFFFFFFELL);
          if ( v7 )
            v7(v2 - 24, v2 - 24, 2);
        }
        *((_QWORD *)v2 - 4) = 0;
      }
    }
    operator delete(v1);
  }
}


// Address: 0x1a6b420 | Name: _ZN3RBX26DelayedInvocationXferQueue4pushERKNS0_4ItemE
bool __fastcall RBX::DelayedInvocationXferQueue::push(
        RBX::DelayedInvocationXferQueue *this,
        const RBX::DelayedInvocationXferQueue::Item *item)
{
  if ( this->items.__size_.__value_ >= this->limit )
    return 0;
  std::deque<RBX::DelayedInvocationXferQueue::Item>::push_back(&this->items, item);
  return 1;
}


// Address: 0x1a6b440 | Name: _ZN3RBX26DelayedInvocationXferQueue13transferEventEP9lua_State
int __fastcall RBX::DelayedInvocationXferQueue::transferEvent(RBX::DelayedInvocationXferQueue *this, lua_State *L)
{
  RBX::DelayedInvocationXferQueue::Item *v3; // rsi
  int v4; // ebx
  void (__fastcall *v5)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v6)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function0<void>_0 v8; // [rsp+8h] [rbp-70h] BYREF
  boost::function1<int,lua_State *> v9; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v10[6]; // [rsp+48h] [rbp-30h] BYREF

  if ( !this->items.__size_.__value_ )
    return 0;
  v3 = &this->items.__map_.__begin_[this->items.__start_ >> 6][this->items.__start_ & 0x3F];
  v8.vtable = 0;
  boost::function0<void>::move_assign(&v8, &v3->fire);
  v9.vtable = 0;
  boost::function1<int,lua_State *>::move_assign(&v9, &v3->transfer);
  std::deque<RBX::DelayedInvocationXferQueue::Item>::pop_front(&this->items);
  if ( !v9.vtable )
  {
    std::runtime_error::runtime_error((std::runtime_error *)v10, "call to empty boost::function");
    v10[0] = off_2875ED8;
    boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v10);
  }
  v4 = (*(__int64 (__fastcall **)(boost::detail::function::function_buffer *, lua_State *))(((unsigned __int64)v9.vtable
                                                                                           & 0xFFFFFFFFFFFFFFFELL)
                                                                                          + 8))(
         &v9.functor,
         L);
  if ( v9.vtable )
  {
    if ( ((__int64)v9.vtable & 1) == 0 )
    {
      v5 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v9.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v5 )
        v5(&v9.functor, &v9.functor, 2);
    }
    v9.vtable = 0;
  }
  if ( v8.vtable )
  {
    if ( ((__int64)v8.vtable & 1) == 0 )
    {
      v6 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v8.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v6 )
        v6(&v8.functor, &v8.functor, 2);
    }
    v8.vtable = 0;
  }
  return v4;
}


// Address: 0x1a6b6c0 | Name: _ZN3RBX26DelayedInvocationXferQueue7processEv
void __fastcall RBX::DelayedInvocationXferQueue::process(RBX::DelayedInvocationXferQueue *this)
{
  __m128i v1; // xmm0
  __int128 v2; // xmm2
  std::__deque_base<RBX::DelayedInvocationXferQueue::Item>::size_type start; // rax
  unsigned __int64 value; // rcx
  std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer begin; // rcx
  unsigned __int64 i; // rbp
  unsigned __int64 v7; // rax
  RBX::DelayedInvocationXferQueue::Item *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  void **v11; // rbx
  std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer end; // rbp
  std::__deque_base<RBX::DelayedInvocationXferQueue::Item> v13; // [rsp+10h] [rbp-78h] BYREF
  _QWORD v14[8]; // [rsp+48h] [rbp-40h] BYREF

  v1 = _mm_loadu_si128((const __m128i *)this);
  *(_OWORD *)&this->items.__map_.__first_ = 0;
  *(__m128i *)&v13.__map_.__first_ = v1;
  v2 = *(_OWORD *)&this->items.__map_.__end_;
  *(_OWORD *)&this->items.__map_.__end_ = 0;
  *(_OWORD *)&v13.__map_.__end_ = v2;
  start = this->items.__start_;
  v13.__start_ = start;
  value = this->items.__size_.__value_;
  *(_OWORD *)&this->items.__start_ = 0;
  v13.__size_.__value_ = value;
  if ( value )
  {
    begin = (std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer)_mm_shuffle_epi32(v1, 78).m128i_u64[0];
    for ( i = 1; ; ++i )
    {
      v7 = i + start - 1;
      v8 = begin[v7 >> 6];
      v9 = (v7 & 0x3F) << 6;
      v10 = *(__int64 *)((char *)&v8->fire.vtable + v9);
      if ( !v10 )
      {
        std::runtime_error::runtime_error((std::runtime_error *)v14, "call to empty boost::function");
        v14[0] = off_2875ED8;
        boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)v14);
      }
      (*(void (__fastcall **)(unsigned __int64))((v10 & 0xFFFFFFFFFFFFFFFELL) + 8))((unsigned __int64)&v8->fire.functor + v9);
      if ( i >= v13.__size_.__value_ )
        break;
      begin = v13.__map_.__begin_;
      start = v13.__start_;
    }
  }
  std::__deque_base<RBX::DelayedInvocationXferQueue::Item>::clear(&v13);
  v11 = (void **)v13.__map_.__begin_;
  end = v13.__map_.__end_;
  if ( v13.__map_.__begin_ != v13.__map_.__end_ )
  {
    do
      operator delete(*v11++);
    while ( end != (std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer)v11 );
    if ( v13.__map_.__end_ != v13.__map_.__begin_ )
      v13.__map_.__end_ = (std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer)((char *)v13.__map_.__end_
                                                                                                + (~((char *)(v13.__map_.__end_ - 1) - (char *)v13.__map_.__begin_)
                                                                                                 & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( v13.__map_.__first_ )
    operator delete(v13.__map_.__first_);
}


// Address: 0x1a6b920 | Name: _ZN3RBX14RemoteFunctionC2Ev
void __fastcall RBX::RemoteFunction::RemoteFunction(RBX::RemoteFunction *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebp
  unsigned int v3; // r13d
  void *v4; // r12
  unsigned int v5; // r12d
  void *v6; // rbp
  rbx::signals::signal_base *v7; // [rsp+10h] [rbp-48h]

  RBX::Instance::Instance((RBX::Instance *)this, "RemoteFunction");
  *(_QWORD *)this = &off_2936798;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  *(_QWORD *)this = &off_2935A20;
  *((_QWORD *)this + 16) = 0;
  *((_QWORD *)this + 20) = 0;
  v7 = (rbx::signals::signal_base *)((char *)this + 240);
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  v1 = dword_2864888;
  *((_OWORD *)this + 16) = 0;
  *((_QWORD *)this + 34) = 0;
  *((_QWORD *)this + 35) = v1;
  *(_OWORD *)((char *)this + 296) = 0;
  *((_QWORD *)this + 36) = (char *)this + 296;
  *((_QWORD *)this + 39) = 0;
  *((_DWORD *)this + 80) = 0;
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 29);
  v2 = dword_2CE45C8;
  v3 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
  v4 = operator new(0x30u);
  *(_QWORD *)v4 = 0x100000000LL;
  *((_QWORD *)v4 + 1) = rbx::signals::slot_with_functor<RBX::RemoteFunction::RemoteFunction(void)::$_0,int,boost::shared_ptr<RBX::Reflection::Tuple const>>::do_call;
  *((_QWORD *)v4 + 2) = rbx::signals::slot_with_functor<RBX::RemoteFunction::RemoteFunction(void)::$_0,int,boost::shared_ptr<RBX::Reflection::Tuple const>>::do_dtor;
  *((_QWORD *)v4 + 3) = 0;
  *((_QWORD *)v4 + 4) = (char *)this + 224;
  *((_QWORD *)v4 + 5) = this;
  rbx::signals::signal_base::insert((rbx::signals::signal_base *)this + 28, (rbx::signals::slot_base *)v4);
  _InterlockedAdd((volatile signed __int32 *)v4 + 1, 1u);
  RBX::Memory::setCurrentCategory(v3);
  if ( !_InterlockedSub((volatile signed __int32 *)v4 + 1, 1u) )
    operator delete(v4);
  rbx::signal<void ()(void)>::operator()((rbx::signal<void ()> *)this + 31);
  v5 = RBX::Memory::setCurrentCategory(v2);
  v6 = operator new(0x30u);
  *(_QWORD *)v6 = 0x100000000LL;
  *((_QWORD *)v6 + 1) = rbx::signals::slot_with_functor<RBX::RemoteFunction::RemoteFunction(void)::$_1,int,std::string>::do_call;
  *((_QWORD *)v6 + 2) = rbx::signals::slot_with_functor<RBX::RemoteFunction::RemoteFunction(void)::$_1,int,std::string>::do_dtor;
  *((_QWORD *)v6 + 3) = 0;
  *((_QWORD *)v6 + 4) = v7;
  *((_QWORD *)v6 + 5) = this;
  rbx::signals::signal_base::insert(v7, (rbx::signals::slot_base *)v6);
  _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
  RBX::Memory::setCurrentCategory(v5);
  if ( !_InterlockedSub((volatile signed __int32 *)v6 + 1, 1u) )
    operator delete(v6);
}


// Address: 0x1a6bd40 | Name: _ZN3RBX14RemoteFunction22createRemoteInvocationERKN5boost8weak_ptrINS_8InstanceEEERKNS1_8functionIFvNS1_10shared_ptrIKNS_10Reflection5TupleEEEEEERKNS7_IFvNSt3__112basic_stringIcNSH_11char_traitsIcEENSH_9allocatorIcEEEEEEE
int __fastcall RBX::RemoteFunction::createRemoteInvocation(
        RBX::RemoteFunction *this,
        const boost::weak_ptr<RBX::Instance> *player,
        const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *resumeFunction,
        const boost::function<void (std::string)> *errorFunction)
{
  int v5; // r13d
  int v6; // r12d
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::function::vtable_base *vtable; // rcx
  boost::detail::function::vtable_base *v9; // rax
  char *v10; // rbp
  void **v11; // rbx
  int v12; // eax
  char *v13; // rax
  char *v14; // r15
  __int64 v15; // rax
  std::__tree_node_base<void *> *v16; // rsi
  volatile signed __int32 *v17; // rdi
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v19)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::weak_ptr<RBX::Instance>::element_type *px; // [rsp+8h] [rbp-80h]
  volatile signed __int32 *v22; // [rsp+10h] [rbp-78h]
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>::self_type f; // [rsp+18h] [rbp-70h] BYREF
  boost::function<void (std::string)>::self_type v24; // [rsp+38h] [rbp-50h] BYREF

  v5 = *((_DWORD *)this + 80);
  if ( v5 == 0x7FFFFFFF )
  {
    *((_DWORD *)this + 80) = 0;
    v5 = 0;
  }
  v6 = v5 + 1;
  *((_DWORD *)this + 80) = v5 + 1;
  px = player->px;
  pi = player->pn.pi_;
  v22 = (volatile signed __int32 *)pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  f.vtable = 0;
  vtable = resumeFunction->vtable;
  if ( resumeFunction->vtable )
  {
    f.vtable = resumeFunction->vtable;
    if ( ((unsigned __int8)vtable & 1) != 0 )
      f.functor = resumeFunction->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL))(
        &resumeFunction->functor,
        &f.functor,
        0);
  }
  v24.vtable = 0;
  v9 = errorFunction->vtable;
  if ( errorFunction->vtable )
  {
    v24.vtable = errorFunction->vtable;
    if ( ((unsigned __int8)v9 & 1) != 0 )
      v24.functor = errorFunction->functor;
    else
      (*(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFFELL))(
        &errorFunction->functor,
        &v24.functor,
        0);
  }
  v10 = (char *)*((_QWORD *)this + 37);
  if ( v10 )
  {
    v11 = (void **)((char *)this + 296);
    while ( 1 )
    {
      v12 = *((_DWORD *)v10 + 8);
      if ( v6 >= v12 )
      {
        if ( v12 > v5 )
          goto LABEL_24;
        v11 = (void **)(v10 + 8);
        v13 = (char *)*((_QWORD *)v10 + 1);
        if ( !v13 )
          goto LABEL_24;
      }
      else
      {
        v13 = *(char **)v10;
        v11 = (void **)v10;
        if ( !*(_QWORD *)v10 )
          goto LABEL_23;
      }
      v10 = v13;
    }
  }
  v10 = (char *)this + 296;
LABEL_23:
  v11 = (void **)v10;
LABEL_24:
  v14 = (char *)*v11;
  if ( !*v11 )
  {
    v14 = (char *)operator new(0x78u);
    *((_DWORD *)v14 + 8) = v6;
    *(_OWORD *)(v14 + 104) = 0;
    *(_OWORD *)(v14 + 88) = 0;
    *(_OWORD *)(v14 + 72) = 0;
    *(_OWORD *)(v14 + 56) = 0;
    *(_OWORD *)(v14 + 40) = 0;
    *(_OWORD *)v14 = 0;
    *((_QWORD *)v14 + 2) = v10;
    *v11 = v14;
    v15 = **((_QWORD **)this + 36);
    if ( v15 )
    {
      *((_QWORD *)this + 36) = v15;
      v16 = (std::__tree_node_base<void *> *)*v11;
    }
    else
    {
      v16 = (std::__tree_node_base<void *> *)v14;
    }
    std::__tree_balance_after_insert<std::__tree_node_base<void *> *>(
      *((std::__tree_node_base<void *> **)this + 37),
      v16);
    ++*((_QWORD *)this + 38);
  }
  *((_QWORD *)v14 + 5) = px;
  v17 = (volatile signed __int32 *)*((_QWORD *)v14 + 6);
  if ( v22 != v17 )
  {
    if ( v22 )
    {
      _InterlockedAdd(v22 + 3, 1u);
      v17 = (volatile signed __int32 *)*((_QWORD *)v14 + 6);
    }
    if ( v17 && !_InterlockedSub(v17 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    *((_QWORD *)v14 + 6) = v22;
  }
  boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator=(
    (boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)(v14 + 56),
    &f);
  boost::function<void ()(std::string)>::operator=((boost::function<void (std::string)>_0 *)(v14 + 88), &v24);
  if ( v24.vtable )
  {
    if ( ((__int64)v24.vtable & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v24.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v24.functor, &v24.functor, 2);
    }
    v24.vtable = 0;
  }
  if ( f.vtable )
  {
    if ( ((__int64)f.vtable & 1) == 0 )
    {
      v19 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)f.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&f.functor, &f.functor, 2);
    }
    f.vtable = 0;
  }
  if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
  return v5 + 1;
}


// Address: 0x1a6c100 | Name: _ZN3RBX14RemoteFunction17localInvokeServerEN5boost10shared_ptrINS_8InstanceEEENS2_IKNS_10Reflection5TupleEEENS1_8functionIFvS8_EEENS9_IFvNSt3__112basic_stringIcNSC_11char_traitsIcEENSC_9allocatorIcEEEEEEE
void __fastcall RBX::RemoteFunction::localInvokeServer(
        boost::function4<void,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *this,
        boost::shared_ptr<RBX::Instance> player,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  boost::detail::sp_counted_base *pi; // r14
  char *px; // r12
  boost::detail::sp_counted_base *v5; // r13
  boost::detail::sp_counted_base *v6; // rax
  volatile signed __int32 *v7; // rax
  __int64 v8; // rax
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v9; // rax
  volatile signed __int32 *v10; // rax
  __int64 v11; // rax
  int (**v12)(void); // rax
  void (__fastcall *v13)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v14)(_QWORD *, _QWORD *, __int64); // rax
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  int (**v17)(void); // rax
  _QWORD *v18; // rbx
  __int64 v19; // rax
  boost::detail::function::vtable_base *vtable; // rax
  unsigned __int64 obj_ptr; // rax
  unsigned __int64 v22; // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v24)(char *, char *, __int64); // rax
  void (__fastcall *v25)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  void (__fastcall *v26)(RBX::Guid *, RBX::Guid *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v30)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  void (__fastcall *v33)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v34)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v35; // rbx
  volatile signed __int32 *v36; // rbx
  void (__fastcall *v37)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v38)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  __int64 v41; // rsi
  boost::detail::function::vtable_base *v42; // rax
  char v43; // bp
  void (__fastcall *v44)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v45)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v46)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v47; // rbx
  volatile signed __int32 *v48; // rbx
  __int64 v49; // rax
  __int64 v50; // rax
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> v51; // [rsp+0h] [rbp-368h] BYREF
  boost::function<void (std::string)> v52; // [rsp+20h] [rbp-348h] BYREF
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // [rsp+40h] [rbp-328h]
  unsigned __int64 v54; // [rsp+48h] [rbp-320h]
  __int128 v55; // [rsp+50h] [rbp-318h] BYREF
  RBX::OnDemandInstance *v56; // [rsp+60h] [rbp-308h]
  RBX::Instance v57; // [rsp+70h] [rbp-2F8h] BYREF
  volatile signed __int32 *v58; // [rsp+F0h] [rbp-278h]
  int (**v59)(void); // [rsp+F8h] [rbp-270h]
  volatile signed __int32 *v60; // [rsp+100h] [rbp-268h]
  RBX::GuidItem<RBX::Instance>::Registry *v61; // [rsp+108h] [rbp-260h]
  __int128 v62; // [rsp+110h] [rbp-258h] BYREF
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v63; // [rsp+120h] [rbp-248h]
  int (**v64)(void); // [rsp+128h] [rbp-240h]
  __int128 v65; // [rsp+130h] [rbp-238h] BYREF
  RBX::OnDemandInstance *v66; // [rsp+140h] [rbp-228h]
  __int128 v67; // [rsp+150h] [rbp-218h]
  volatile signed __int32 *v68; // [rsp+160h] [rbp-208h]
  int (**v69)(void); // [rsp+168h] [rbp-200h]
  volatile signed __int32 *v70; // [rsp+170h] [rbp-1F8h]
  RBX::GuidItem<RBX::Instance>::Registry *v71; // [rsp+178h] [rbp-1F0h]
  __int128 v72; // [rsp+180h] [rbp-1E8h] BYREF
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v73; // [rsp+190h] [rbp-1D8h]
  int (**v74)(void); // [rsp+198h] [rbp-1D0h]
  __int128 v75; // [rsp+1A0h] [rbp-1C8h] BYREF
  RBX::OnDemandInstance *v76; // [rsp+1B0h] [rbp-1B8h]
  __int128 v77; // [rsp+1C0h] [rbp-1A8h]
  boost::detail::sp_counted_base *v78; // [rsp+1D0h] [rbp-198h]
  const RBX::Reflection::ClassDescriptor *v79; // [rsp+1D8h] [rbp-190h]
  volatile signed __int32 *v80; // [rsp+1E0h] [rbp-188h]
  RBX::GuidItem<RBX::Instance>::Registry *v81; // [rsp+1E8h] [rbp-180h]
  __int128 v82; // [rsp+1F0h] [rbp-178h] BYREF
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v83; // [rsp+200h] [rbp-168h]
  unsigned __int64 v84; // [rsp+208h] [rbp-160h]
  __int128 v85; // [rsp+210h] [rbp-158h] BYREF
  RBX::OnDemandInstance *v86; // [rsp+220h] [rbp-148h]
  __int128 v87; // [rsp+230h] [rbp-138h]
  boost::detail::sp_counted_base *v88; // [rsp+240h] [rbp-128h]
  const RBX::Reflection::ClassDescriptor *v89; // [rsp+248h] [rbp-120h]
  volatile signed __int32 *v90; // [rsp+250h] [rbp-118h]
  RBX::GuidItem<RBX::Instance>::Registry *v91; // [rsp+258h] [rbp-110h]
  __int128 v92; // [rsp+260h] [rbp-108h] BYREF
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v93; // [rsp+270h] [rbp-F8h]
  unsigned __int64 v94; // [rsp+278h] [rbp-F0h]
  __int128 v95; // [rsp+280h] [rbp-E8h] BYREF
  RBX::OnDemandInstance *v96; // [rsp+290h] [rbp-D8h]
  int (**a1)(void); // [rsp+2A0h] [rbp-C8h] BYREF
  __int128 v98; // [rsp+2A8h] [rbp-C0h] BYREF
  __int64 v99; // [rsp+2B8h] [rbp-B0h]
  _QWORD v100[4]; // [rsp+2C0h] [rbp-A8h] BYREF
  boost::function<void ()> __x; // [rsp+2E0h] [rbp-88h] BYREF
  int (**a0)(void); // [rsp+300h] [rbp-68h] BYREF
  volatile signed __int32 *v103; // [rsp+308h] [rbp-60h]
  boost::shared_ptr<RBX::Instance> v104; // [rsp+310h] [rbp-58h] BYREF
  __int128 v105; // [rsp+320h] [rbp-48h] BYREF
  void *v106; // [rsp+330h] [rbp-38h]

  pi = arguments.pn.pi_;
  px = (char *)arguments.px;
  v5 = player.pn.pi_;
  if ( *((_QWORD *)this + 16) )
  {
    if ( boost::thread_detail::enter_once_region(&stru_2A721DC) )
    {
      RBX::Analytics::Event::trackEvent("Game", "RemoteFunction", "invokeServer", 0, 0);
      boost::thread_detail::commit_once_region(&stru_2A721DC);
    }
    v104.px = (boost::shared_ptr<RBX::Instance>::element_type *)player.px->_vptr$EventSource;
    v6 = (boost::detail::sp_counted_base *)player.px->weak_this_.px;
    v104.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    a0 = v5->_vptr$sp_counted_base;
    v7 = *(volatile signed __int32 **)&v5->use_count_;
    v103 = v7;
    if ( v7 )
      _InterlockedAdd(v7 + 2, 1u);
    v100[0] = 0;
    v8 = *(_QWORD *)px;
    if ( *(_QWORD *)px )
    {
      v100[0] = *(_QWORD *)px;
      if ( (v8 & 1) != 0 )
      {
        v100[3] = *((_QWORD *)px + 3);
        *(_OWORD *)&v100[1] = *(_OWORD *)(px + 8);
      }
      else
      {
        (*(void (__fastcall **)(char *, _QWORD *, _QWORD))(v8 & 0xFFFFFFFFFFFFFFFELL))(px + 8, &v100[1], 0);
      }
    }
    a1 = 0;
    v12 = pi->_vptr$sp_counted_base;
    if ( pi->_vptr$sp_counted_base )
    {
      a1 = pi->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v12 & 1) != 0 )
      {
        v99 = *(_QWORD *)&pi[1].use_count_;
        v98 = *(_OWORD *)&pi->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v12
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
          &pi->use_count_,
          &v98,
          0);
      }
    }
    boost::function4<void,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::operator()(
      this + 4,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(&a0, &v104),
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&a1, v100),
      v51,
      v52);
    if ( a1 )
    {
      if ( ((unsigned __int8)a1 & 1) == 0 )
      {
        v13 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFELL);
        if ( v13 )
          v13(&v98, &v98, 2);
      }
      a1 = 0;
    }
    if ( v100[0] )
    {
      if ( (v100[0] & 1) == 0 )
      {
        v14 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(v100[0] & 0xFFFFFFFFFFFFFFFELL);
        if ( v14 )
          v14(&v100[1], &v100[1], 2);
      }
      v100[0] = 0;
    }
    v15 = v103;
    if ( v103 )
    {
      if ( !_InterlockedSub(v103 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    v16 = v104.pn.pi_;
    if ( v104.pn.pi_ && !_InterlockedSub(&v104.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
    return;
  }
  v57.propertyChangedSignal.head.px = (rbx::signals::slot_base *)this;
  v57.combinedSignal.head.px = (rbx::signals::slot_base *)player.px->_vptr$EventSource;
  v9 = player.px->weak_this_.px;
  v58 = (volatile signed __int32 *)v9;
  if ( v9 )
    _InterlockedAdd((volatile signed __int32 *)&v9->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>, 1u);
  v59 = player.pn.pi_->_vptr$sp_counted_base;
  v10 = *(volatile signed __int32 **)&player.pn.pi_->use_count_;
  v60 = v10;
  if ( v10 )
    _InterlockedAdd(v10 + 2, 1u);
  v61 = 0;
  v11 = *(_QWORD *)arguments.px;
  if ( *(_QWORD *)arguments.px )
  {
    v61 = *(RBX::GuidItem<RBX::Instance>::Registry **)arguments.px;
    if ( (v11 & 1) != 0 )
    {
      v63 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *)*((_QWORD *)arguments.px + 3);
      v62 = *(_OWORD *)((char *)arguments.px + 8);
    }
    else
    {
      (*(void (__fastcall **)(char *, __int128 *, _QWORD))(v11 & 0xFFFFFFFFFFFFFFFELL))(
        (char *)arguments.px + 8,
        &v62,
        0);
    }
  }
  v64 = 0;
  v17 = pi->_vptr$sp_counted_base;
  if ( pi->_vptr$sp_counted_base )
  {
    v64 = pi->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v17 & 1) != 0 )
    {
      v66 = *(RBX::OnDemandInstance **)&pi[1].use_count_;
      v65 = *(_OWORD *)&pi->use_count_;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v17
                                                                                        & 0xFFFFFFFFFFFFFFFELL))(
        &pi->use_count_,
        &v65,
        0);
    }
  }
  v67 = *(_OWORD *)&v57.propertyChangedSignal.head.px;
  v68 = v58;
  if ( v58 )
    _InterlockedAdd(v58 + 2, 1u);
  v69 = v59;
  v70 = v60;
  if ( v60 )
    _InterlockedAdd(v60 + 2, 1u);
  v71 = 0;
  if ( v61 )
  {
    v71 = v61;
    if ( ((unsigned __int8)v61 & 1) != 0 )
    {
      v73 = v63;
      v72 = v62;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFFELL))(
        &v62,
        &v72,
        0);
    }
  }
  v74 = 0;
  if ( v64 )
  {
    v74 = v64;
    if ( ((unsigned __int8)v64 & 1) != 0 )
    {
      v76 = v66;
      v75 = v65;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v64 & 0xFFFFFFFFFFFFFFFELL))(
        &v65,
        &v75,
        0);
    }
  }
  __x.vtable = 0;
  v77 = v67;
  v78 = (boost::detail::sp_counted_base *)v68;
  if ( v68 )
    _InterlockedAdd(v68 + 2, 1u);
  v79 = (const RBX::Reflection::ClassDescriptor *)v69;
  v80 = v70;
  if ( v70 )
    _InterlockedAdd(v70 + 2, 1u);
  v81 = 0;
  if ( v71 )
  {
    v81 = v71;
    if ( ((unsigned __int8)v71 & 1) != 0 )
    {
      v83 = v73;
      v82 = v72;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFFELL))(
        &v72,
        &v82,
        0);
    }
  }
  v84 = 0;
  if ( v74 )
  {
    v84 = (unsigned __int64)v74;
    if ( ((unsigned __int8)v74 & 1) != 0 )
    {
      v86 = v76;
      v85 = v75;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v74 & 0xFFFFFFFFFFFFFFFELL))(
        &v75,
        &v85,
        0);
    }
  }
  v87 = v77;
  v88 = v78;
  if ( v78 )
    _InterlockedAdd(&v78->use_count_, 1u);
  v89 = v79;
  v90 = v80;
  if ( v80 )
    _InterlockedAdd(v80 + 2, 1u);
  v91 = 0;
  if ( v81 )
  {
    v91 = v81;
    if ( ((unsigned __int8)v81 & 1) != 0 )
    {
      v93 = v83;
      v92 = v82;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v81 & 0xFFFFFFFFFFFFFFFELL))(
        &v82,
        &v92,
        0);
    }
  }
  v94 = 0;
  if ( v84 )
  {
    v94 = v84;
    if ( (v84 & 1) != 0 )
    {
      v96 = v86;
      v95 = v85;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v84 & 0xFFFFFFFFFFFFFFFELL))(&v85, &v95, 0);
    }
  }
  *(_OWORD *)&v57._vptr$EventSource = v87;
  v57.weak_this_.pn.pi_ = v88;
  if ( v88 )
    _InterlockedAdd(&v88->use_count_, 1u);
  v57.descriptor = v89;
  v57.xmlId.px = (std::string *)v90;
  if ( v90 )
    _InterlockedAdd(v90 + 2, 1u);
  v57.registry.px = 0;
  if ( v91 )
  {
    v57.registry.px = v91;
    if ( ((unsigned __int8)v91 & 1) != 0 )
    {
      v57.name.h.h = v93;
      *(_OWORD *)&v57.guid.scope.peerId.peerId = v92;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, RBX::Guid *, _QWORD))((unsigned __int64)v91 & 0xFFFFFFFFFFFFFFFELL))(
        &v92,
        &v57.guid,
        0);
    }
  }
  v57.children.object.px = 0;
  if ( v94 )
  {
    v57.children.object.px = (boost::shared_ptr<std::vector<boost::shared_ptr<RBX::Instance>> >::element_type *)v94;
    if ( (v94 & 1) != 0 )
    {
      v57.onDemandPtr.px = v96;
      *(_OWORD *)&v57.children.object.pn.pi_ = v95;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, boost::detail::shared_count *, _QWORD))(v94 & 0xFFFFFFFFFFFFFFFELL))(
        &v95,
        &v57.children.object.pn,
        0);
    }
  }
  *(_OWORD *)&v51.vtable = *(_OWORD *)&v57._vptr$EventSource;
  *((_QWORD *)&v51.functor.data + 1) = v57.weak_this_.pn.pi_;
  if ( v57.weak_this_.pn.pi_ )
    _InterlockedAdd(&v57.weak_this_.pn.pi_->use_count_, 1u);
  v51.functor.bound_memfunc_ptr.obj_ptr = v57.descriptor;
  v52.vtable = (boost::detail::function::vtable_base *)v57.xmlId.px;
  if ( v57.xmlId.px )
    _InterlockedAdd((volatile signed __int32 *)v57.xmlId.px + 2, 1u);
  v52.functor.obj_ptr = 0;
  if ( v57.registry.px )
  {
    v52.functor.obj_ptr = v57.registry.px;
    if ( ((__int64)v57.registry.px & 1) != 0 )
    {
      h = v57.name.h.h;
      *(_OWORD *)(&v52.functor.data + 8) = *(_OWORD *)&v57.guid.scope.peerId.peerId;
    }
    else
    {
      (*(void (__fastcall **)(RBX::Guid *, bool *, _QWORD))((unsigned __int64)v57.registry.px & 0xFFFFFFFFFFFFFFFELL))(
        &v57.guid,
        &v52.functor.type.const_qualified,
        0);
    }
  }
  v54 = 0;
  if ( v57.children.object.px )
  {
    v54 = (unsigned __int64)v57.children.object.px;
    if ( ((__int64)v57.children.object.px & 1) != 0 )
    {
      v56 = v57.onDemandPtr.px;
      v55 = *(_OWORD *)&v57.children.object.pn.pi_;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::shared_count *, __int128 *, _QWORD))((unsigned __int64)v57.children.object.px
                                                                                & 0xFFFFFFFFFFFFFFFELL))(
        &v57.children.object.pn,
        &v55,
        0);
    }
  }
  v18 = operator new(0x68u);
  *(_OWORD *)v18 = *(_OWORD *)&v51.vtable;
  v19 = *((_QWORD *)&v51.functor.data + 1);
  v18[2] = *((_QWORD *)&v51.functor.data + 1);
  if ( v19 )
    _InterlockedAdd((volatile signed __int32 *)(v19 + 8), 1u);
  v18[3] = v51.functor.bound_memfunc_ptr.obj_ptr;
  vtable = v52.vtable;
  v18[4] = v52.vtable;
  if ( vtable )
    _InterlockedAdd((volatile signed __int32 *)&vtable[1], 1u);
  v18[5] = 0;
  obj_ptr = (unsigned __int64)v52.functor.obj_ptr;
  if ( v52.functor.obj_ptr )
  {
    v18[5] = v52.functor.obj_ptr;
    if ( (obj_ptr & 1) != 0 )
    {
      v18[8] = h;
      *((_OWORD *)v18 + 3) = *(_OWORD *)(&v52.functor.data + 8);
    }
    else
    {
      (*(void (__fastcall **)(bool *, _QWORD *, _QWORD))(obj_ptr & 0xFFFFFFFFFFFFFFFELL))(
        &v52.functor.type.const_qualified,
        v18 + 6,
        0);
    }
  }
  v18[9] = 0;
  v22 = v54;
  if ( v54 )
  {
    v18[9] = v54;
    if ( (v22 & 1) != 0 )
    {
      v18[12] = v56;
      *((_OWORD *)v18 + 5) = v55;
      __x.functor.obj_ptr = v18;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v22 & 0xFFFFFFFFFFFFFFFELL))(&v55, v18 + 10, 0);
      __x.functor.obj_ptr = v18;
      if ( !v54 )
        goto LABEL_124;
      if ( (v54 & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v54 & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(&v55, &v55, 2);
      }
    }
    v54 = 0;
  }
  else
  {
    __x.functor.obj_ptr = v18;
  }
LABEL_124:
  if ( v52.functor.obj_ptr )
  {
    if ( (v52.functor.data & 1) == 0 )
    {
      v24 = *(void (__fastcall **)(char *, char *, __int64))((unsigned __int64)v52.functor.obj_ptr & 0xFFFFFFFFFFFFFFFELL);
      if ( v24 )
        v24(v52.functor.bound_memfunc_ptr.gap8, v52.functor.bound_memfunc_ptr.gap8, 2);
    }
    v52.functor.obj_ptr = 0;
  }
  if ( v52.vtable )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&v52.vtable[1], 1u) )
    {
      (*((void (__fastcall **)(boost::detail::function::vtable_base *))v52.vtable->manager + 2))(v52.vtable);
      if ( !_InterlockedSub((volatile signed __int32 *)&v52.vtable[1].manager + 1, 1u) )
        (*((void (__fastcall **)(boost::detail::function::vtable_base *))v52.vtable->manager + 3))(v52.vtable);
    }
  }
  if ( *((_QWORD *)&v51.functor.data + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v51.functor.data + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v51.functor.data + 1) + 16LL))(*((_QWORD *)&v51.functor.data + 1));
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v51.functor.data + 1) + 12LL), 1u) )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v51.functor.data + 1) + 24LL))(*((_QWORD *)&v51.functor.data + 1));
    }
  }
  if ( v57.children.object.px )
  {
    if ( ((__int64)v57.children.object.px & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)v57.children.object.px & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v57.children.object.pn, &v57.children.object.pn, 2);
    }
    v57.children.object.px = 0;
  }
  if ( v57.registry.px )
  {
    if ( ((__int64)v57.registry.px & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(RBX::Guid *, RBX::Guid *, __int64))((unsigned __int64)v57.registry.px
                                                                     & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v57.guid, &v57.guid, 2);
    }
    v57.registry.px = 0;
  }
  v27 = (volatile signed __int32 *)v57.xmlId.px;
  if ( v57.xmlId.px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v57.xmlId.px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v28 = v57.weak_this_.pn.pi_;
  if ( v57.weak_this_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v57.weak_this_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  if ( v94 )
  {
    if ( (v94 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v94 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v95, &v95, 2);
    }
    v94 = 0;
  }
  if ( v91 )
  {
    if ( ((unsigned __int8)v91 & 1) == 0 )
    {
      v30 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v91 & 0xFFFFFFFFFFFFFFFELL);
      if ( v30 )
        v30(&v92, &v92, 2);
    }
    v91 = 0;
  }
  v31 = v90;
  if ( v90 )
  {
    if ( !_InterlockedSub(v90 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  v32 = (volatile signed __int32 *)v88;
  if ( v88 )
  {
    if ( !_InterlockedSub(&v88->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  __x.vtable = (boost::detail::function::vtable_base *)off_2935D48;
  if ( v84 )
  {
    if ( (v84 & 1) == 0 )
    {
      v33 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v84 & 0xFFFFFFFFFFFFFFFELL);
      if ( v33 )
        v33(&v85, &v85, 2);
    }
    v84 = 0;
  }
  if ( v81 )
  {
    if ( ((unsigned __int8)v81 & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v81 & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&v82, &v82, 2);
    }
    v81 = 0;
  }
  v35 = v80;
  if ( v80 )
  {
    if ( !_InterlockedSub(v80 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  v36 = (volatile signed __int32 *)v78;
  if ( v78 )
  {
    if ( !_InterlockedSub(&v78->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
      if ( !_InterlockedSub(v36 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
    }
  }
  if ( v74 )
  {
    if ( ((unsigned __int8)v74 & 1) == 0 )
    {
      v37 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v74 & 0xFFFFFFFFFFFFFFFELL);
      if ( v37 )
        v37(&v75, &v75, 2);
    }
    v74 = 0;
  }
  if ( v71 )
  {
    if ( ((unsigned __int8)v71 & 1) == 0 )
    {
      v38 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v71 & 0xFFFFFFFFFFFFFFFELL);
      if ( v38 )
        v38(&v72, &v72, 2);
    }
    v71 = 0;
  }
  v39 = v70;
  if ( v70 )
  {
    if ( !_InterlockedSub(v70 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
      if ( !_InterlockedSub(v39 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
    }
  }
  v40 = v68;
  if ( v68 )
  {
    if ( !_InterlockedSub(v68 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
      if ( !_InterlockedSub(v40 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
    }
  }
  v41 = *((_QWORD *)this + 33);
  if ( (unsigned __int64)((v41 - *((_QWORD *)this + 32)) >> 5) >= *((_QWORD *)this + 35) )
  {
    v43 = 0;
  }
  else if ( *((_QWORD *)this + 34) == v41 )
  {
    v43 = 1;
    std::vector<boost::function<void ()(void)>>::__push_back_slow_path<boost::function<void ()(void)> const&>(
      (std::vector<boost::function<void ()>> *)(this + 8),
      &__x);
  }
  else
  {
    *(_QWORD *)v41 = 0;
    v42 = __x.vtable;
    if ( __x.vtable )
    {
      *(_QWORD *)v41 = __x.vtable;
      if ( ((unsigned __int8)v42 & 1) != 0 )
        *(boost::detail::function::function_buffer *)(v41 + 8) = __x.functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int64, _QWORD))((unsigned __int64)v42
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          &__x.functor,
          v41 + 8,
          0);
    }
    *((_QWORD *)this + 33) += 32LL;
    v43 = 1;
  }
  if ( __x.vtable )
  {
    if ( ((__int64)__x.vtable & 1) == 0 )
    {
      v44 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)__x.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v44 )
        v44(&__x.functor, &__x.functor, 2);
    }
    __x.vtable = 0;
  }
  if ( v64 )
  {
    if ( ((unsigned __int8)v64 & 1) == 0 )
    {
      v45 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v45 )
        v45(&v65, &v65, 2);
    }
    v64 = 0;
  }
  if ( v61 )
  {
    if ( ((unsigned __int8)v61 & 1) == 0 )
    {
      v46 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v61 & 0xFFFFFFFFFFFFFFFELL);
      if ( v46 )
        v46(&v62, &v62, 2);
    }
    v61 = 0;
  }
  v47 = v60;
  if ( v60 )
  {
    if ( !_InterlockedSub(v60 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL))(v47);
      if ( !_InterlockedSub(v47 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
    }
  }
  v48 = v58;
  if ( v58 )
  {
    if ( !_InterlockedSub(v58 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 16LL))(v48);
      if ( !_InterlockedSub(v48 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
    }
  }
  if ( !v43 )
  {
    RBX::Instance::getFullName(&v57);
    v49 = std::string::insert(&v57, 0, "Remote function invocation queue exhausted for ");
    *((_QWORD *)&v51.functor.data + 1) = *(_QWORD *)(v49 + 16);
    *(_OWORD *)&v51.vtable = *(_OWORD *)v49;
    *(_OWORD *)v49 = 0;
    *(_QWORD *)(v49 + 16) = 0;
    v50 = std::string::append(&v51, "; did you forget to implement OnServerInvoke?");
    v106 = *(void **)(v50 + 16);
    v105 = *(_OWORD *)v50;
    *(_OWORD *)v50 = 0;
    *(_QWORD *)(v50 + 16) = 0;
    boost::function1<void,std::string>::operator()(pi, &v105);
    if ( (v105 & 1) != 0 )
    {
      operator delete(v106);
      if ( ((__int64)v51.vtable & 1) == 0 )
      {
LABEL_244:
        if ( ((__int64)v57._vptr$EventSource & 1) == 0 )
          return;
        goto LABEL_245;
      }
    }
    else if ( ((__int64)v51.vtable & 1) == 0 )
    {
      goto LABEL_244;
    }
    operator delete(*((void **)&v51.functor.data + 1));
    if ( ((__int64)v57._vptr$EventSource & 1) == 0 )
      return;
LABEL_245:
    operator delete(v57.weak_this_.pn.pi_);
  }
}


// Address: 0x1a6ded0 | Name: _ZN3RBX14RemoteFunction17localInvokeClientEN5boost10shared_ptrIKNS_10Reflection5TupleEEENS1_8functionIFvS6_EEENS7_IFvNSt3__112basic_stringIcNSA_11char_traitsIcEENSA_9allocatorIcEEEEEEE
void __fastcall RBX::RemoteFunction::localInvokeClient(
        boost::function3<void,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >_0 *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments,
        __int64 a3)
{
  boost::detail::sp_counted_base *v4; // rcx
  int (**v5)(void); // rcx
  __int64 v6; // rcx
  int (**v7)(void); // rcx
  boost::detail::function::vtable_base *v8; // rax
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(__int128 *, __int128 *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::function::vtable_base *v12; // rax
  _QWORD *v13; // rbx
  volatile signed __int32 *v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v18)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v19)(boost::flyweights::flyweight<std::string,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *, boost::flyweights::flyweight<std::string,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *, __int64); // rax
  void (__fastcall *v20)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64); // rax
  boost::detail::sp_counted_base *v21; // rbx
  void (__fastcall *v22)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v23)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v24; // rbx
  void (__fastcall *v25)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v26)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v27; // rbx
  void (__fastcall *v28)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v29)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v30; // rbx
  __int64 v31; // rsi
  boost::detail::function::vtable_base *vtable; // rax
  char v33; // bp
  void (__fastcall *v34)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v35)(__int128 *, __int128 *, __int64); // rax
  void (__fastcall *v36)(__int128 *, __int128 *, __int64); // rax
  volatile signed __int32 *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rax
  __int128 v40; // [rsp+0h] [rbp-2E8h] BYREF
  void *v41; // [rsp+10h] [rbp-2D8h]
  unsigned __int64 descriptor; // [rsp+18h] [rbp-2D0h]
  __int128 v43; // [rsp+20h] [rbp-2C8h] BYREF
  RBX::Guid guid; // [rsp+30h] [rbp-2B8h]
  __int64 v45; // [rsp+38h] [rbp-2B0h]
  __int128 v46; // [rsp+40h] [rbp-2A8h] BYREF
  boost::detail::sp_counted_base *v47; // [rsp+50h] [rbp-298h]
  RBX::Instance v48; // [rsp+60h] [rbp-288h] BYREF
  __int128 v49; // [rsp+E0h] [rbp-208h] BYREF
  RBX::Guid v50; // [rsp+F0h] [rbp-1F8h]
  unsigned __int64 v51; // [rsp+F8h] [rbp-1F0h]
  __int128 v52; // [rsp+100h] [rbp-1E8h] BYREF
  boost::detail::sp_counted_base *v53; // [rsp+110h] [rbp-1D8h]
  __int128 v54; // [rsp+120h] [rbp-1C8h]
  rbx::signals::slot_base *px; // [rsp+130h] [rbp-1B8h]
  rbx::signals::slot_base *v56; // [rsp+138h] [rbp-1B0h]
  __int128 v57; // [rsp+140h] [rbp-1A8h] BYREF
  RBX::Guid v58; // [rsp+150h] [rbp-198h]
  unsigned __int64 v59; // [rsp+158h] [rbp-190h]
  __int128 v60; // [rsp+160h] [rbp-188h] BYREF
  boost::detail::sp_counted_base *v61; // [rsp+170h] [rbp-178h]
  __int128 v62; // [rsp+180h] [rbp-168h]
  boost::detail::sp_counted_base *v63; // [rsp+190h] [rbp-158h]
  const RBX::Reflection::ClassDescriptor *v64; // [rsp+198h] [rbp-150h]
  __int128 v65; // [rsp+1A0h] [rbp-148h] BYREF
  RBX::Guid v66; // [rsp+1B0h] [rbp-138h]
  unsigned __int64 v67; // [rsp+1B8h] [rbp-130h]
  __int128 v68; // [rsp+1C0h] [rbp-128h] BYREF
  boost::detail::sp_counted_base *v69; // [rsp+1D0h] [rbp-118h]
  __int128 v70; // [rsp+1E0h] [rbp-108h]
  boost::detail::sp_counted_base *v71; // [rsp+1F0h] [rbp-F8h]
  const RBX::Reflection::ClassDescriptor *v72; // [rsp+1F8h] [rbp-F0h]
  __int128 v73; // [rsp+200h] [rbp-E8h] BYREF
  RBX::Guid v74; // [rsp+210h] [rbp-D8h]
  unsigned __int64 v75; // [rsp+218h] [rbp-D0h]
  __int128 v76; // [rsp+220h] [rbp-C8h] BYREF
  boost::detail::sp_counted_base *v77; // [rsp+230h] [rbp-B8h]
  boost::function1<void,std::string >_0 v78; // [rsp+240h] [rbp-A8h] BYREF
  int (**a0)(void); // [rsp+260h] [rbp-88h] BYREF
  __int128 v80; // [rsp+268h] [rbp-80h] BYREF
  __int64 v81; // [rsp+278h] [rbp-70h]
  boost::function<void ()> __x; // [rsp+280h] [rbp-68h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v83; // [rsp+2A0h] [rbp-48h] BYREF
  __int128 v84; // [rsp+2B0h] [rbp-38h] BYREF
  void *v85; // [rsp+2C0h] [rbp-28h]

  if ( *((_QWORD *)this + 20) )
  {
    v83.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)arguments.px;
    v4 = (boost::detail::sp_counted_base *)*((_QWORD *)arguments.px + 1);
    v83.pn.pi_ = v4;
    if ( v4 )
      _InterlockedAdd(&v4->use_count_, 1u);
    a0 = 0;
    v5 = arguments.pn.pi_->_vptr$sp_counted_base;
    if ( arguments.pn.pi_->_vptr$sp_counted_base )
    {
      a0 = arguments.pn.pi_->_vptr$sp_counted_base;
      if ( ((unsigned __int8)v5 & 1) != 0 )
      {
        v81 = *(_QWORD *)&arguments.pn.pi_[1].use_count_;
        v80 = *(_OWORD *)&arguments.pn.pi_->use_count_;
      }
      else
      {
        (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v5
                                                                                          & 0xFFFFFFFFFFFFFFFELL))(
          &arguments.pn.pi_->use_count_,
          &v80,
          0);
      }
    }
    v78.vtable = 0;
    v8 = *(boost::detail::function::vtable_base **)a3;
    if ( *(_QWORD *)a3 )
    {
      v78.vtable = *(boost::detail::function::vtable_base **)a3;
      if ( ((unsigned __int8)v8 & 1) != 0 )
        v78.functor = *(boost::detail::function::function_buffer *)(a3 + 8);
      else
        (*(void (__fastcall **)(__int64, boost::detail::function::function_buffer *, _QWORD))((unsigned __int64)v8
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          a3 + 8,
          &v78.functor,
          0);
    }
    boost::function3<void,boost::shared_ptr<RBX::Reflection::Tuple const>,boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::function<void ()(std::string)>>::operator()(
      this + 5,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&a0, &v83),
      &v78);
    if ( v78.vtable )
    {
      if ( ((__int64)v78.vtable & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v78.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v78.functor, &v78.functor, 2);
      }
      v78.vtable = 0;
    }
    if ( a0 )
    {
      if ( ((unsigned __int8)a0 & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)a0 & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&v80, &v80, 2);
      }
      a0 = 0;
    }
    pi = v83.pn.pi_;
    if ( v83.pn.pi_ && !_InterlockedSub(&v83.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    return;
  }
  v48.onDemandPtr.px = (RBX::OnDemandInstance *)this;
  v48.ancestryChangedSignal.head.px = *(rbx::signals::slot_base **)arguments.px;
  v6 = *((_QWORD *)arguments.px + 1);
  v48.propertyChangedSignal.head.px = (rbx::signals::slot_base *)v6;
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  v48.combinedSignal.head.px = 0;
  v7 = arguments.pn.pi_->_vptr$sp_counted_base;
  if ( arguments.pn.pi_->_vptr$sp_counted_base )
  {
    v48.combinedSignal.head.px = (rbx::signals::slot_base *)arguments.pn.pi_->_vptr$sp_counted_base;
    if ( ((unsigned __int8)v7 & 1) != 0 )
    {
      v50 = *(RBX::Guid *)&arguments.pn.pi_[1].use_count_;
      v49 = *(_OWORD *)&arguments.pn.pi_->use_count_;
    }
    else
    {
      (*(void (__fastcall **)(boost::detail::atomic_int_least32_t *, __int128 *, _QWORD))((unsigned __int64)v7
                                                                                        & 0xFFFFFFFFFFFFFFFELL))(
        &arguments.pn.pi_->use_count_,
        &v49,
        0);
    }
  }
  v51 = 0;
  v12 = *(boost::detail::function::vtable_base **)a3;
  if ( *(_QWORD *)a3 )
  {
    v51 = *(_QWORD *)a3;
    if ( ((unsigned __int8)v12 & 1) != 0 )
    {
      v53 = *(boost::detail::sp_counted_base **)(a3 + 24);
      v52 = *(_OWORD *)(a3 + 8);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int128 *, _QWORD))((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFFELL))(
        a3 + 8,
        &v52,
        0);
    }
  }
  v54 = *(_OWORD *)&v48.onDemandPtr.px;
  px = v48.propertyChangedSignal.head.px;
  if ( v48.propertyChangedSignal.head.px )
    _InterlockedAdd((volatile signed __int32 *)&v48.propertyChangedSignal.head.px->call, 1u);
  v56 = 0;
  if ( v48.combinedSignal.head.px )
  {
    v56 = v48.combinedSignal.head.px;
    if ( ((__int64)v48.combinedSignal.head.px & 1) != 0 )
    {
      v58 = v50;
      v57 = v49;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v48.combinedSignal.head.px
                                                             & 0xFFFFFFFFFFFFFFFELL))(
        &v49,
        &v57,
        0);
    }
  }
  v59 = 0;
  if ( v51 )
  {
    v59 = v51;
    if ( (v51 & 1) != 0 )
    {
      v61 = v53;
      v60 = v52;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v51 & 0xFFFFFFFFFFFFFFFELL))(&v52, &v60, 0);
    }
  }
  __x.vtable = 0;
  v62 = v54;
  v63 = (boost::detail::sp_counted_base *)px;
  if ( px )
    _InterlockedAdd((volatile signed __int32 *)&px->call, 1u);
  v64 = 0;
  if ( v56 )
  {
    v64 = (const RBX::Reflection::ClassDescriptor *)v56;
    if ( ((unsigned __int8)v56 & 1) != 0 )
    {
      v66 = v58;
      v65 = v57;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v56 & 0xFFFFFFFFFFFFFFFELL))(
        &v57,
        &v65,
        0);
    }
  }
  v67 = 0;
  if ( v59 )
  {
    v67 = v59;
    if ( (v59 & 1) != 0 )
    {
      v69 = v61;
      v68 = v60;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v59 & 0xFFFFFFFFFFFFFFFELL))(&v60, &v68, 0);
    }
  }
  v70 = v62;
  v71 = v63;
  if ( v63 )
    _InterlockedAdd(&v63->use_count_, 1u);
  v72 = 0;
  if ( v64 )
  {
    v72 = v64;
    if ( ((unsigned __int8)v64 & 1) != 0 )
    {
      v74 = v66;
      v73 = v65;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))((unsigned __int64)v64 & 0xFFFFFFFFFFFFFFFELL))(
        &v65,
        &v73,
        0);
    }
  }
  v75 = 0;
  if ( v67 )
  {
    v75 = v67;
    if ( (v67 & 1) != 0 )
    {
      v77 = v69;
      v76 = v68;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, __int128 *, _QWORD))(v67 & 0xFFFFFFFFFFFFFFFELL))(&v68, &v76, 0);
    }
  }
  *(_OWORD *)&v48._vptr$EventSource = v70;
  v48.weak_this_.pn.pi_ = v71;
  if ( v71 )
    _InterlockedAdd(&v71->use_count_, 1u);
  v48.descriptor = 0;
  if ( v72 )
  {
    v48.descriptor = v72;
    if ( ((unsigned __int8)v72 & 1) != 0 )
    {
      v48.guid = v74;
      *(_OWORD *)&v48.xmlId.px = v73;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, boost::scoped_ptr<std::string > *, _QWORD))((unsigned __int64)v72
                                                                                    & 0xFFFFFFFFFFFFFFFELL))(
        &v73,
        &v48.xmlId,
        0);
    }
  }
  *(_QWORD *)&v48.archivable = 0;
  if ( v75 )
  {
    *(_QWORD *)&v48.archivable = v75;
    if ( (v75 & 1) != 0 )
    {
      v48.children.object.pn.pi_ = v77;
      *(_OWORD *)&v48.name.h.h = v76;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, boost::flyweights::flyweight<std::string,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *, _QWORD))(v75 & 0xFFFFFFFFFFFFFFFELL))(
        &v76,
        &v48.name,
        0);
    }
  }
  v40 = *(_OWORD *)&v48._vptr$EventSource;
  v41 = v48.weak_this_.pn.pi_;
  if ( v48.weak_this_.pn.pi_ )
    _InterlockedAdd(&v48.weak_this_.pn.pi_->use_count_, 1u);
  descriptor = 0;
  if ( v48.descriptor )
  {
    descriptor = (unsigned __int64)v48.descriptor;
    if ( ((__int64)v48.descriptor & 1) != 0 )
    {
      guid = v48.guid;
      v43 = *(_OWORD *)&v48.xmlId.px;
    }
    else
    {
      (*(void (__fastcall **)(boost::scoped_ptr<std::string > *, __int128 *, _QWORD))((unsigned __int64)v48.descriptor
                                                                                    & 0xFFFFFFFFFFFFFFFELL))(
        &v48.xmlId,
        &v43,
        0);
    }
  }
  v45 = 0;
  if ( *(_QWORD *)&v48.archivable )
  {
    v45 = *(_QWORD *)&v48.archivable;
    if ( v48.archivable )
    {
      v47 = v48.children.object.pn.pi_;
      v46 = *(_OWORD *)&v48.name.h.h;
    }
    else
    {
      (*(void (__fastcall **)(boost::flyweights::flyweight<std::string,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *, __int128 *, _QWORD))(*(_QWORD *)&v48.archivable & 0xFFFFFFFFFFFFFFFELL))(
        &v48.name,
        &v46,
        0);
    }
  }
  v13 = operator new(0x58u);
  *(_OWORD *)v13 = v40;
  v14 = (volatile signed __int32 *)v41;
  v13[2] = v41;
  if ( v14 )
    _InterlockedAdd(v14 + 2, 1u);
  v13[3] = 0;
  v15 = descriptor;
  if ( descriptor )
  {
    v13[3] = descriptor;
    if ( (v15 & 1) != 0 )
    {
      v13[6] = guid;
      *((_OWORD *)v13 + 2) = v43;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v15 & 0xFFFFFFFFFFFFFFFELL))(&v43, v13 + 4, 0);
    }
  }
  v13[7] = 0;
  v16 = v45;
  if ( v45 )
  {
    v13[7] = v45;
    if ( (v16 & 1) != 0 )
    {
      v13[10] = v47;
      *((_OWORD *)v13 + 4) = v46;
      __x.functor.obj_ptr = v13;
    }
    else
    {
      (*(void (__fastcall **)(__int128 *, _QWORD *, _QWORD))(v16 & 0xFFFFFFFFFFFFFFFELL))(&v46, v13 + 8, 0);
      __x.functor.obj_ptr = v13;
      if ( !v45 )
        goto LABEL_102;
      if ( (v45 & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v45 & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v46, &v46, 2);
      }
    }
    v45 = 0;
  }
  else
  {
    __x.functor.obj_ptr = v13;
  }
LABEL_102:
  if ( descriptor )
  {
    if ( (descriptor & 1) == 0 )
    {
      v18 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(descriptor & 0xFFFFFFFFFFFFFFFELL);
      if ( v18 )
        v18(&v43, &v43, 2);
    }
    descriptor = 0;
  }
  if ( v41 )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)v41 + 2, 1u) )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 16LL))(v41);
      if ( !_InterlockedSub((volatile signed __int32 *)v41 + 3, 1u) )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v41 + 24LL))(v41);
    }
  }
  if ( *(_QWORD *)&v48.archivable )
  {
    if ( !v48.archivable )
    {
      v19 = *(void (__fastcall **)(boost::flyweights::flyweight<std::string,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *, boost::flyweights::flyweight<std::string,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_,boost::parameter::void_> *, __int64))(*(_QWORD *)&v48.archivable & 0xFFFFFFFFFFFFFFFELL);
      if ( v19 )
        v19(&v48.name, &v48.name, 2);
    }
    *(_QWORD *)&v48.archivable = 0;
  }
  if ( v48.descriptor )
  {
    if ( ((__int64)v48.descriptor & 1) == 0 )
    {
      v20 = *(void (__fastcall **)(boost::scoped_ptr<std::string > *, boost::scoped_ptr<std::string > *, __int64))((unsigned __int64)v48.descriptor & 0xFFFFFFFFFFFFFFFELL);
      if ( v20 )
        v20(&v48.xmlId, &v48.xmlId, 2);
    }
    v48.descriptor = 0;
  }
  v21 = v48.weak_this_.pn.pi_;
  if ( v48.weak_this_.pn.pi_ )
  {
    if ( !_InterlockedSub(&v48.weak_this_.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  if ( v75 )
  {
    if ( (v75 & 1) == 0 )
    {
      v22 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v75 & 0xFFFFFFFFFFFFFFFELL);
      if ( v22 )
        v22(&v76, &v76, 2);
    }
    v75 = 0;
  }
  if ( v72 )
  {
    if ( ((unsigned __int8)v72 & 1) == 0 )
    {
      v23 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v72 & 0xFFFFFFFFFFFFFFFELL);
      if ( v23 )
        v23(&v73, &v73, 2);
    }
    v72 = 0;
  }
  v24 = (volatile signed __int32 *)v71;
  if ( v71 )
  {
    if ( !_InterlockedSub(&v71->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  __x.vtable = (boost::detail::function::vtable_base *)off_2935D68;
  if ( v67 )
  {
    if ( (v67 & 1) == 0 )
    {
      v25 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v67 & 0xFFFFFFFFFFFFFFFELL);
      if ( v25 )
        v25(&v68, &v68, 2);
    }
    v67 = 0;
  }
  if ( v64 )
  {
    if ( ((unsigned __int8)v64 & 1) == 0 )
    {
      v26 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v64 & 0xFFFFFFFFFFFFFFFELL);
      if ( v26 )
        v26(&v65, &v65, 2);
    }
    v64 = 0;
  }
  v27 = (volatile signed __int32 *)v63;
  if ( v63 )
  {
    if ( !_InterlockedSub(&v63->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  if ( v59 )
  {
    if ( (v59 & 1) == 0 )
    {
      v28 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v59 & 0xFFFFFFFFFFFFFFFELL);
      if ( v28 )
        v28(&v60, &v60, 2);
    }
    v59 = 0;
  }
  if ( v56 )
  {
    if ( ((unsigned __int8)v56 & 1) == 0 )
    {
      v29 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v56 & 0xFFFFFFFFFFFFFFFELL);
      if ( v29 )
        v29(&v57, &v57, 2);
    }
    v56 = 0;
  }
  v30 = (volatile signed __int32 *)&px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&px->call, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v31 = *((_QWORD *)this + 33);
  if ( (unsigned __int64)((v31 - *((_QWORD *)this + 32)) >> 5) >= *((_QWORD *)this + 35) )
  {
    v33 = 0;
  }
  else if ( *((_QWORD *)this + 34) == v31 )
  {
    v33 = 1;
    std::vector<boost::function<void ()(void)>>::__push_back_slow_path<boost::function<void ()(void)> const&>(
      (std::vector<boost::function<void ()>> *)(this + 8),
      &__x);
  }
  else
  {
    *(_QWORD *)v31 = 0;
    vtable = __x.vtable;
    if ( __x.vtable )
    {
      *(_QWORD *)v31 = __x.vtable;
      if ( ((unsigned __int8)vtable & 1) != 0 )
        *(boost::detail::function::function_buffer *)(v31 + 8) = __x.functor;
      else
        (*(void (__fastcall **)(boost::detail::function::function_buffer *, __int64, _QWORD))((unsigned __int64)vtable
                                                                                            & 0xFFFFFFFFFFFFFFFELL))(
          &__x.functor,
          v31 + 8,
          0);
    }
    *((_QWORD *)this + 33) += 32LL;
    v33 = 1;
  }
  if ( __x.vtable )
  {
    if ( ((__int64)__x.vtable & 1) == 0 )
    {
      v34 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)__x.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v34 )
        v34(&__x.functor, &__x.functor, 2);
    }
    __x.vtable = 0;
  }
  if ( v51 )
  {
    if ( (v51 & 1) == 0 )
    {
      v35 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))(v51 & 0xFFFFFFFFFFFFFFFELL);
      if ( v35 )
        v35(&v52, &v52, 2);
    }
    v51 = 0;
  }
  if ( v48.combinedSignal.head.px )
  {
    if ( ((__int64)v48.combinedSignal.head.px & 1) == 0 )
    {
      v36 = *(void (__fastcall **)(__int128 *, __int128 *, __int64))((unsigned __int64)v48.combinedSignal.head.px
                                                                   & 0xFFFFFFFFFFFFFFFELL);
      if ( v36 )
        v36(&v49, &v49, 2);
    }
    v48.combinedSignal.head.px = 0;
  }
  v37 = (volatile signed __int32 *)&v48.propertyChangedSignal.head.px->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( v48.propertyChangedSignal.head.px )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&v48.propertyChangedSignal.head.px->call, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  if ( !v33 )
  {
    RBX::Instance::getFullName(&v48);
    v38 = std::string::insert(&v48, 0, "Remote function invocation queue exhausted for ");
    v41 = *(void **)(v38 + 16);
    v40 = *(_OWORD *)v38;
    *(_OWORD *)v38 = 0;
    *(_QWORD *)(v38 + 16) = 0;
    v39 = std::string::append(&v40, "; did you forget to implement OnClientInvoke?");
    v85 = *(void **)(v39 + 16);
    v84 = *(_OWORD *)v39;
    *(_OWORD *)v39 = 0;
    *(_QWORD *)(v39 + 16) = 0;
    boost::function1<void,std::string>::operator()((_QWORD *)a3, &v84);
    if ( (v84 & 1) != 0 )
    {
      operator delete(v85);
      if ( (v40 & 1) == 0 )
      {
LABEL_198:
        if ( ((__int64)v48._vptr$EventSource & 1) == 0 )
          return;
        goto LABEL_199;
      }
    }
    else if ( (v40 & 1) == 0 )
    {
      goto LABEL_198;
    }
    operator delete(v41);
    if ( ((__int64)v48._vptr$EventSource & 1) == 0 )
      return;
LABEL_199:
    operator delete(v48.weak_this_.pn.pi_);
  }
}


// Address: 0x1a6f670 | Name: _ZN3RBX14RemoteFunction25processDelayedInvocationsEv
void __fastcall RBX::RemoteFunction::processDelayedInvocations(RBX::RemoteFunction *this)
{
  RBX::DelayedInvocationQueue::process((RBX::RemoteFunction *)((char *)this + 256));
}


// Address: 0x1a6f680 | Name: _ZNK3RBX14RemoteFunction12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::RemoteFunction::askSetParent(const RBX::RemoteFunction *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1a6f690 | Name: _ZN3RBX14RemoteFunction17onServiceProviderEPNS_15ServiceProviderES2_
void __fastcall RBX::RemoteFunction::onServiceProvider(
        RBX::RemoteFunction *this,
        RBX::ServiceProvider *oldProvider,
        RBX::ServiceProvider *newProvider)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbp
  unsigned int v5; // r15d
  void *v6; // rbx
  rbx::signals::signal_base *p_ancestryChangedSignal; // rbp
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-30h] BYREF

  RBX::Instance::onServiceProvider((RBX::Instance *)this, oldProvider, newProvider);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 39);
  if ( newProvider )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Players>(newProvider)->px;
    if ( px )
    {
      v5 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v6 = operator new(0x30u);
      p_ancestryChangedSignal = &px[5].ancestryChangedSignal;
      *(_QWORD *)v6 = 0x100000000LL;
      *((_QWORD *)v6 + 1) = rbx::signals::slot_with_functor<RBX::RemoteFunction::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3,boost::shared_ptr<RBX::Instance>>::do_call;
      *((_QWORD *)v6 + 2) = rbx::signals::slot_with_functor<RBX::RemoteFunction::onServiceProvider(RBX::ServiceProvider *,RBX::ServiceProvider *)::$_3,boost::shared_ptr<RBX::Instance>>::do_dtor;
      *((_QWORD *)v6 + 3) = 0;
      *((_QWORD *)v6 + 4) = p_ancestryChangedSignal;
      *((_QWORD *)v6 + 5) = this;
      rbx::signals::signal_base::insert(p_ancestryChangedSignal, (rbx::signals::slot_base *)v6);
      other.weak_slot.p_ = (rbx::signals::slot_base *)v6;
      _InterlockedAdd((volatile signed __int32 *)v6 + 1, 1u);
      RBX::Memory::setCurrentCategory(v5);
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 39, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 39);
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 39, &other);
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


// Address: 0x1a6f7e0 | Name: _ZN3RBX14RemoteFunction23consumeRemoteInvocationEiRNS0_16RemoteInvocationE
bool __fastcall RBX::RemoteFunction::consumeRemoteInvocation(
        RBX::RemoteFunction *this,
        int id,
        RBX::RemoteFunction::RemoteInvocation *result)
{
  char *v3; // rax
  char *v6; // rbx
  boost::detail::sp_counted_base *v8; // r12
  boost::detail::sp_counted_base *pi; // rdi

  v3 = (char *)*((_QWORD *)this + 37);
  if ( !v3 )
    return 0;
  v6 = (char *)this + 296;
  do
  {
    if ( *((_DWORD *)v3 + 8) >= id )
      v6 = v3;
    v3 = *(char **)&v3[8 * (*((_DWORD *)v3 + 8) < id)];
  }
  while ( v3 );
  if ( v6 == (char *)this + 296 || *((_DWORD *)v6 + 8) > id )
    return 0;
  result->player.px = (boost::weak_ptr<RBX::Instance>::element_type *)*((_QWORD *)v6 + 5);
  v8 = (boost::detail::sp_counted_base *)*((_QWORD *)v6 + 6);
  pi = result->player.pn.pi_;
  if ( v8 != pi )
  {
    if ( v8 )
    {
      _InterlockedAdd(&v8->weak_count_, 1u);
      pi = result->player.pn.pi_;
    }
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    result->player.pn.pi_ = v8;
  }
  boost::function<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator=(
    &result->resumeFunction,
    (const boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>::self_type *)(v6 + 56));
  boost::function<void ()(std::string)>::operator=(
    &result->errorFunction,
    (const boost::function<void (std::string)>::self_type *)(v6 + 88));
  std::__tree<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::__map_value_compare<int,std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>>>::erase(
    (std::__tree<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::__map_value_compare<int,std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation> > > *)this
  + 12,
    (std::__tree<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::__map_value_compare<int,std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation> > >::const_iterator)v6);
  return 1;
}


// Address: 0x1a6f8c0 | Name: _ZN3RBX14RemoteFunction18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::RemoteFunction::processRemoteEvent(
        RBX::RemoteFunction *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  const RBX::Reflection::Type **v6; // rbp
  const RBX::Reflection::Type *v7; // r14
  const RBX::Reflection::Type **v8; // rbp
  const RBX::Reflection::Type *v9; // r14
  const RBX::Reflection::Type *v10; // rax
  const RBX::Reflection::Type **v11; // rbp
  boost::shared_ptr<RBX::Instance>::element_type *v12; // r13
  RBX::Reflection::Type *v13; // rax
  const RBX::Reflection::Type **v14; // rbx
  const RBX::Reflection::Type *v15; // rbp
  const RBX::Reflection::Type *v16; // rax
  __int64 *v17; // rbx
  __int64 v18; // r14
  volatile signed __int32 *v19; // rbp
  const RBX::Reflection::ClassDescriptor *v20; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::SystemAddress v22; // rax
  void (__fastcall *v23)(_QWORD *, _QWORD *, __int64); // rax
  void (__fastcall *v24)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rbx
  const RBX::Reflection::Type **v26; // rbp
  const RBX::Reflection::Type *v27; // r14
  int v28; // r13d
  const RBX::Reflection::Type **v29; // rbx
  const RBX::Reflection::Type *v30; // rbp
  const RBX::Reflection::Type *v31; // rax
  const RBX::Reflection::Type **v32; // rbx
  RBX::Reflection::Type *v33; // rax
  boost::detail::sp_counted_base *v34; // r14
  boost::detail::function::vtable_base *v35; // rax
  void (__fastcall *v36)(char *, char *, __int64); // rax
  void (__fastcall *v37)(char *, char *, __int64); // rax
  boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> resumeFunction; // [rsp+0h] [rbp-F8h] BYREF
  boost::function<void (std::string)> errorFunction; // [rsp+20h] [rbp-D8h] BYREF
  boost::detail::function::vtable_base *v40; // [rsp+40h] [rbp-B8h]
  int v41; // [rsp+48h] [rbp-B0h]
  unsigned __int64 arguments; // [rsp+50h] [rbp-A8h] BYREF
  _QWORD v43[2]; // [rsp+58h] [rbp-A0h] BYREF
  int v44; // [rsp+68h] [rbp-90h]
  boost::shared_ptr<const RBX::Reflection::Tuple> v45; // [rsp+70h] [rbp-88h] BYREF
  RBX::SystemAddress v46; // [rsp+80h] [rbp-78h]
  int memfunc_ptr_high; // [rsp+88h] [rbp-70h]
  boost::shared_ptr<RBX::Instance> v48; // [rsp+90h] [rbp-68h] BYREF
  boost::shared_ptr<const RBX::Reflection::Tuple> v49; // [rsp+A0h] [rbp-58h] BYREF
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+B0h] [rbp-48h] BYREF
  _QWORD player[8]; // [rsp+B8h] [rbp-40h] BYREF

  if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2864998 )
  {
    if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2864A08 )
    {
      RBX::Reflection::EventSource::processRemoteEvent((RBX::Reflection::EventSource *)this, descriptor, args, source);
      return;
    }
    v26 = *(const RBX::Reflection::Type ***)args;
    v27 = **(const RBX::Reflection::Type ***)args;
    if ( RBX::Reflection::Type::getSingleton<int>() == v27 )
    {
      v28 = *((_DWORD *)v26 + 4);
      v29 = *(const RBX::Reflection::Type ***)args;
      v30 = v29[14];
      if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>() == v30 )
      {
        v31 = v29[15];
        v32 = v29 + 16;
        if ( !v31 )
          v32 = 0;
        v33 = (RBX::Reflection::Type *)*v32;
        v34 = (boost::detail::sp_counted_base *)v32[1];
        if ( v34 )
        {
          _InterlockedAdd(&v34->use_count_, 1u);
          v49.px = v33;
          _InterlockedAdd(&v34->use_count_, 1u);
        }
        else
        {
          v49.px = (boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *)*v32;
        }
        v49.pn.pi_ = v34;
        v35 = (boost::detail::function::vtable_base *)*source;
        errorFunction.functor.bound_memfunc_ptr.obj_ptr = this;
        v40 = v35;
        v41 = v28;
        *((_QWORD *)&errorFunction.functor.data + 1) = (char *)off_2935D08 + 1;
        resumeFunction.functor.bound_memfunc_ptr.obj_ptr = this;
        errorFunction.vtable = v35;
        LODWORD(errorFunction.functor.obj_ptr) = v28;
        *((_QWORD *)&resumeFunction.functor.data + 1) = (char *)&off_2935D28 + 1;
        RBX::RemoteFunction::localInvokeClient(
          (boost::function3<void,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> >_0 *)this,
          (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(
                                                             (boost::function<void (std::string)> *)(&errorFunction.functor.data + 8),
                                                             &v49),
          (__int64)(&resumeFunction.functor.data + 8));
        if ( *((_QWORD *)&resumeFunction.functor.data + 1) )
        {
          if ( !resumeFunction.functor.type.const_qualified )
          {
            v36 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&resumeFunction.functor.data + 1)
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v36 )
              v36(&resumeFunction.functor.data + 16, &resumeFunction.functor.data + 16, 2);
          }
          *((_QWORD *)&resumeFunction.functor.data + 1) = 0;
        }
        if ( *((_QWORD *)&errorFunction.functor.data + 1) )
        {
          if ( !errorFunction.functor.type.const_qualified )
          {
            v37 = *(void (__fastcall **)(char *, char *, __int64))(*((_QWORD *)&errorFunction.functor.data + 1)
                                                                 & 0xFFFFFFFFFFFFFFFELL);
            if ( v37 )
              v37(&errorFunction.functor.data + 16, &errorFunction.functor.data + 16, 2);
          }
          *((_QWORD *)&errorFunction.functor.data + 1) = 0;
        }
        if ( v34 )
        {
          if ( !_InterlockedSub(&v34->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
            if ( !_InterlockedSub(&v34->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
          }
          if ( !_InterlockedSub(&v34->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
            if ( !_InterlockedSub(&v34->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
          }
        }
        return;
      }
    }
LABEL_74:
    RBX::throw_runtime_error("Variant cast failed");
  }
  v6 = *(const RBX::Reflection::Type ***)args;
  v7 = **(const RBX::Reflection::Type ***)args;
  if ( RBX::Reflection::Type::getSingleton<int>() != v7 )
    goto LABEL_74;
  HIDWORD(resumeFunction.functor.bound_memfunc_ptr.memfunc_ptr) = *((_DWORD *)v6 + 4);
  v8 = *(const RBX::Reflection::Type ***)args;
  v9 = *(const RBX::Reflection::Type **)(*(_QWORD *)args + 112LL);
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v9 )
    goto LABEL_74;
  v10 = v8[15];
  v11 = v8 + 16;
  if ( !v10 )
    v11 = 0;
  v12 = (boost::shared_ptr<RBX::Instance>::element_type *)*v11;
  v13 = (RBX::Reflection::Type *)v11[1];
  if ( v13 )
    _InterlockedAdd((volatile signed __int32 *)&v13->name, 1u);
  resumeFunction.vtable = (boost::detail::function::vtable_base *)v13;
  v14 = *(const RBX::Reflection::Type ***)args;
  v15 = v14[28];
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>() != v15 )
    RBX::throw_runtime_error("Variant cast failed");
  v16 = v14[29];
  v17 = (__int64 *)(v14 + 30);
  if ( !v16 )
    v17 = 0;
  v18 = *v17;
  v19 = (volatile signed __int32 *)v17[1];
  if ( v19 )
    _InterlockedAdd(v19 + 2, 1u);
  if ( v12
    && (v20 = v12->descriptor,
        DescriptorPtr = Class_getDescriptorPtr(0),
        *((unsigned __int16 *)v20 + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364))
    && (RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress((const RBX::Player *)v12),
        RBX::SystemAddress::operator==(&RemoteAddressAsRbxAddress, source)) )
  {
    v48.px = v12;
    v48.pn.pi_ = (boost::detail::sp_counted_base *)resumeFunction.vtable;
    if ( resumeFunction.vtable )
      _InterlockedAdd((volatile signed __int32 *)&resumeFunction.vtable[1], 1u);
    player[0] = v18;
    player[1] = v19;
    if ( v19 )
      _InterlockedAdd(v19 + 2, 1u);
    v22 = *source;
    v45.pn.pi_ = (boost::detail::sp_counted_base *)this;
    v46 = v22;
    memfunc_ptr_high = HIDWORD(resumeFunction.functor.bound_memfunc_ptr.memfunc_ptr);
    v45.px = (char *)off_2935CC8 + 1;
    v43[0] = this;
    v43[1] = v22;
    v44 = HIDWORD(resumeFunction.functor.bound_memfunc_ptr.memfunc_ptr);
    arguments = (unsigned __int64)&off_2935CE8 + 1;
    RBX::RemoteFunction::localInvokeServer(
      (boost::function4<void,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>,boost::function<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::function<void (std::string)> > *)this,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(player, &v48),
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&arguments, &v45));
    if ( arguments )
    {
      if ( (arguments & 1) == 0 )
      {
        v23 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(arguments & 0xFFFFFFFFFFFFFFFELL);
        if ( v23 )
          v23(v43, v43, 2);
      }
      arguments = 0;
    }
    if ( v45.px )
    {
      if ( ((__int64)v45.px & 1) == 0 )
      {
        v24 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)v45.px & 0xFFFFFFFFFFFFFFFELL);
        if ( v24 )
          v24(&v45.pn, &v45.pn, 2);
      }
      v45.px = 0;
    }
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    pi = v48.pn.pi_;
    if ( v48.pn.pi_ )
    {
      if ( !_InterlockedSub(&v48.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
  }
  else
  {
    RBX::StandardOut::printf(
      MESSAGE_SENSITIVE,
      "RemoteFunction::processRemoteEvent: ignore a remote call from %x:%d",
      source->binaryAddress,
      source->port);
  }
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  if ( resumeFunction.vtable )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)&resumeFunction.vtable[1], 1u) )
    {
      (*((void (__fastcall **)(boost::detail::function::vtable_base *))resumeFunction.vtable->manager + 2))(resumeFunction.vtable);
      if ( !_InterlockedSub((volatile signed __int32 *)&resumeFunction.vtable[1].manager + 1, 1u) )
        (*((void (__fastcall **)(boost::detail::function::vtable_base *))resumeFunction.vtable->manager + 3))(resumeFunction.vtable);
    }
  }
}


// Address: 0x1a70030 | Name: _ZN3RBX14RemoteFunction13remoteSuccessENS_13SystemAddressEiN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::RemoteFunction::remoteSuccess(
        RBX::RemoteFunction *this,
        __int64 address,
        int id,
        boost::shared_ptr<const RBX::Reflection::Tuple> result,
        const RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 *a5)
{
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  volatile signed __int32 *v8; // [rsp+8h] [rbp-30h]
  __int64 v9; // [rsp+10h] [rbp-28h] BYREF
  __int64 *args; // [rsp+18h] [rbp-20h] BYREF
  int v11; // [rsp+20h] [rbp-18h]

  v9 = address;
  v7 = *(_QWORD *)result.px;
  v5 = (volatile signed __int32 *)*((_QWORD *)result.px + 1);
  v8 = v5;
  if ( v5 )
    _InterlockedAdd(v5 + 2, 1u);
  args = &v9;
  v11 = 0;
  RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::RemoteFunction::*>::replicateEvent(
    (const RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void (int,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::RemoteFunction::*> *)qword_2864A78,
    this,
    id,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&args, &v7),
    a5);
  v6 = v8;
  if ( v8 && !_InterlockedSub(v8 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x1a70100 | Name: _ZN3RBX14RemoteFunction11remoteErrorENS_13SystemAddressEiNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::RemoteFunction::remoteError(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+8h] [rbp-40h] BYREF
  void *ptr; // [rsp+18h] [rbp-30h]
  __int64 *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]

  v5 = a2;
  std::string::basic_string(v6, a4);
  v8 = &v5;
  v9 = 0;
  RBX::Reflection::RemoteEventDesc<RBX::RemoteFunction,void ()(int,std::string),rbx::remote_signal<void ()(int,std::string)>,rbx::remote_signal<void ()(int,std::string)> RBX::RemoteFunction::*>::replicateEvent(
    &qword_2864AE8,
    a1,
    a3,
    v6,
    &v8);
  if ( (v6[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1a70180 | Name: _ZN3RBX14RemoteFunction12localSuccessEiN5boost10shared_ptrIKNS_10Reflection5TupleEEE
void __fastcall RBX::RemoteFunction::localSuccess(
        RBX::RemoteFunction *this,
        int id,
        boost::shared_ptr<const RBX::Reflection::Tuple> arguments)
{
  __int64 *px; // rbx
  unsigned __int64 v4; // rdx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rbx
  void (__fastcall *v7)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *pi; // rdi
  __int64 v10; // [rsp+0h] [rbp-78h] BYREF
  volatile signed __int32 *v11; // [rsp+8h] [rbp-70h]
  RBX::RemoteFunction::RemoteInvocation result; // [rsp+10h] [rbp-68h] BYREF

  px = (__int64 *)arguments.px;
  result.errorFunction.vtable = 0;
  memset(&result, 0, 24);
  if ( RBX::RemoteFunction::consumeRemoteInvocation(this, id, &result) )
  {
    v10 = *px;
    v5 = (volatile signed __int32 *)px[1];
    v11 = v5;
    if ( v5 )
      _InterlockedAdd(v5 + 2, 1u);
    boost::function1<void,boost::shared_ptr<RBX::Reflection::Tuple const>>::operator()(
      &result.resumeFunction,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(v4, &v10));
    v6 = v11;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
  }
  if ( result.errorFunction.vtable )
  {
    if ( ((__int64)result.errorFunction.vtable & 1) == 0 )
    {
      v7 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)result.errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v7 )
        v7(&result.errorFunction.functor, &result.errorFunction.functor, 2);
    }
    result.errorFunction.vtable = 0;
  }
  if ( result.resumeFunction.vtable )
  {
    if ( ((__int64)result.resumeFunction.vtable & 1) == 0 )
    {
      v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)result.resumeFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v8 )
        v8(&result.resumeFunction.functor, &result.resumeFunction.functor, 2);
    }
    result.resumeFunction.vtable = 0;
  }
  pi = result.player.pn.pi_;
  if ( result.player.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.player.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1a70380 | Name: _ZN3RBX14RemoteFunction10localErrorEiNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
boost::detail::function::vtable_base *__fastcall RBX::RemoteFunction::localError(
        RBX::RemoteFunction *a1,
        int a2,
        __int64 a3)
{
  void (__fastcall *v4)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::function::vtable_base *vtable; // rax
  boost::detail::sp_counted_base *pi; // rdi
  __int128 v7; // [rsp+8h] [rbp-70h] BYREF
  void *ptr; // [rsp+18h] [rbp-60h]
  RBX::RemoteFunction::RemoteInvocation result; // [rsp+20h] [rbp-58h] BYREF

  result.errorFunction.vtable = 0;
  memset(&result, 0, 24);
  if ( RBX::RemoteFunction::consumeRemoteInvocation(a1, a2, &result) )
  {
    std::string::basic_string(&v7, a3);
    boost::function1<void,std::string>::operator()(&result.errorFunction.vtable, &v7);
    if ( (v7 & 1) != 0 )
      operator delete(ptr);
  }
  if ( result.errorFunction.vtable )
  {
    if ( ((__int64)result.errorFunction.vtable & 1) == 0 )
    {
      v4 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)result.errorFunction.vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v4 )
        v4(&result.errorFunction.functor, &result.errorFunction.functor, 2);
    }
    result.errorFunction.vtable = 0;
  }
  vtable = result.resumeFunction.vtable;
  if ( result.resumeFunction.vtable )
  {
    if ( ((__int64)result.resumeFunction.vtable & 1) == 0 )
    {
      vtable = *(boost::detail::function::vtable_base **)((unsigned __int64)result.resumeFunction.vtable
                                                        & 0xFFFFFFFFFFFFFFFELL);
      if ( vtable )
        vtable = (boost::detail::function::vtable_base *)((__int64 (__fastcall *)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))vtable)(
                                                           &result.resumeFunction.functor,
                                                           &result.resumeFunction.functor,
                                                           2);
    }
    result.resumeFunction.vtable = 0;
  }
  pi = result.player.pn.pi_;
  if ( result.player.pn.pi_ )
  {
    if ( !_InterlockedSub(&result.player.pn.pi_->weak_count_, 1u) )
      return (boost::detail::function::vtable_base *)(*((__int64 (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
                                                      + 3))(pi);
  }
  return vtable;
}


// Address: 0x1a70530 | Name: _ZN3RBX14RemoteFunction16onPlayerRemovingEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::RemoteFunction::onPlayerRemoving(
        RBX::RemoteFunction *this,
        boost::shared_ptr<RBX::Instance> player)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  volatile signed __int32 *v4; // r12
  RBX::RemoteFunction *v5; // rbx
  const int *v6; // rsi
  char *v7; // rax
  RBX::RemoteFunction *v8; // rcx
  RBX::RemoteFunction *v9; // rax
  __int64 v10; // rbx
  bool v11; // zf
  __int64 v12; // rax
  boost::detail::sp_counted_base *pi; // rsi
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  _DWORD *v16; // rdi
  unsigned __int64 v17; // r14
  void (__fastcall *v18)(boost::detail::shared_count *, boost::detail::shared_count *, __int64); // rax
  void (__fastcall *v19)(RBX::Guid *, RBX::Guid *, __int64); // rax
  std::string *v20; // rdi
  void *v21[2]; // [rsp+10h] [rbp-F8h] BYREF
  void *v22; // [rsp+20h] [rbp-E8h]
  RBX::Instance v23; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v24[16]; // [rsp+A8h] [rbp-60h] BYREF
  void *ptr; // [rsp+B8h] [rbp-50h]
  __int128 v26; // [rsp+C0h] [rbp-48h] BYREF
  void *v27; // [rsp+D0h] [rbp-38h]

  px = player.px;
  v4 = (volatile signed __int32 *)player.px->weak_this_.px;
  if ( v4 )
    _InterlockedAdd(v4 + 3, 1u);
  *(_OWORD *)v21 = 0;
  v22 = 0;
  v5 = (RBX::RemoteFunction *)*((_QWORD *)this + 36);
  if ( v5 != (RBX::RemoteFunction *)((char *)this + 296) )
  {
    do
    {
      if ( *((volatile signed __int32 **)v5 + 6) == v4 )
      {
        v6 = (const int *)((char *)v5 + 32);
        v7 = (char *)v21[1];
        if ( v21[1] == v22 )
        {
          std::vector<int>::__push_back_slow_path<int const&>((std::vector<int> *)v21, v6);
        }
        else
        {
          *(_DWORD *)v21[1] = *v6;
          v21[1] = v7 + 4;
        }
      }
      v8 = (RBX::RemoteFunction *)*((_QWORD *)v5 + 1);
      if ( v8 )
      {
        do
        {
          v9 = v8;
          v8 = *(RBX::RemoteFunction **)v8;
        }
        while ( v8 );
      }
      else
      {
        v9 = (RBX::RemoteFunction *)*((_QWORD *)v5 + 2);
        if ( *(RBX::RemoteFunction **)v9 != v5 )
        {
          v10 = (__int64)v5 + 16;
          do
          {
            v9 = *(RBX::RemoteFunction **)(*(_QWORD *)v10 + 16LL);
            v11 = *(_QWORD *)v9 == *(_QWORD *)v10;
            v10 = *(_QWORD *)v10 + 16LL;
          }
          while ( !v11 );
        }
      }
      v5 = v9;
    }
    while ( v9 != (RBX::RemoteFunction *)((char *)this + 296) );
  }
  std::operator+<char>(v24, "Player ", *((_QWORD *)px->_vptr$EventSource + 8));
  v12 = std::string::append(v24, " disconnected during remote call to ");
  v23.registry.px = *(RBX::GuidItem<RBX::Instance>::Registry **)(v12 + 16);
  *(_OWORD *)&v23.descriptor = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  RBX::Instance::getFullName(&v23);
  if ( ((__int64)v23._vptr$EventSource & 1) != 0 )
  {
    pi = v23.weak_this_.pn.pi_;
    v14 = (unsigned __int64)v23.weak_this_.px;
  }
  else
  {
    v14 = (unsigned __int64)LOBYTE(v23._vptr$EventSource) >> 1;
    pi = (boost::detail::sp_counted_base *)((char *)&v23._vptr$EventSource + 1);
  }
  v15 = std::string::append(&v23.descriptor, pi, v14);
  v23.combinedSignal.head.px = *(rbx::signals::slot_base **)(v15 + 16);
  *(_OWORD *)&v23.ancestryChangedSignal.head.px = *(_OWORD *)v15;
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  if ( ((__int64)v23._vptr$EventSource & 1) != 0 )
  {
    operator delete(v23.weak_this_.pn.pi_);
    if ( ((__int64)v23.descriptor & 1) == 0 )
    {
LABEL_20:
      if ( (v24[0] & 1) == 0 )
        goto LABEL_22;
      goto LABEL_21;
    }
  }
  else if ( ((__int64)v23.descriptor & 1) == 0 )
  {
    goto LABEL_20;
  }
  operator delete(v23.registry.px);
  if ( (v24[0] & 1) != 0 )
LABEL_21:
    operator delete(ptr);
LABEL_22:
  v16 = v21[0];
  if ( v21[1] != v21[0] )
  {
    v17 = 0;
    do
    {
      v23.children.object.px = 0;
      memset(&v23.descriptor, 0, 24);
      RBX::RemoteFunction::consumeRemoteInvocation(
        this,
        v16[v17],
        (RBX::RemoteFunction::RemoteInvocation *)&v23.descriptor);
      std::string::basic_string(&v26, &v23.ancestryChangedSignal);
      boost::function1<void,std::string>::operator()(&v23.children.object.px, &v26);
      if ( (v26 & 1) != 0 )
        operator delete(v27);
      if ( v23.children.object.px )
      {
        if ( ((__int64)v23.children.object.px & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(boost::detail::shared_count *, boost::detail::shared_count *, __int64))((unsigned __int64)v23.children.object.px & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(&v23.children.object.pn, &v23.children.object.pn, 2);
        }
        v23.children.object.px = 0;
      }
      if ( v23.registry.px )
      {
        if ( ((__int64)v23.registry.px & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(RBX::Guid *, RBX::Guid *, __int64))((unsigned __int64)v23.registry.px
                                                                         & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v23.guid, &v23.guid, 2);
        }
        v23.registry.px = 0;
      }
      v20 = v23.xmlId.px;
      if ( v23.xmlId.px && !_InterlockedSub((volatile signed __int32 *)v23.xmlId.px + 3, 1u) )
        (*(void (__fastcall **)(std::string *))(*(_QWORD *)v20 + 24LL))(v20);
      ++v17;
      v16 = v21[0];
    }
    while ( v17 < ((char *)v21[1] - (char *)v21[0]) >> 2 );
  }
  if ( ((__int64)v23.ancestryChangedSignal.head.px & 1) != 0 )
  {
    operator delete(v23.combinedSignal.head.px);
    v16 = v21[0];
  }
  if ( v16 )
  {
    v21[1] = v16;
    operator delete(v16);
  }
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
  }
}


// Address: 0x1a70a40 | Name: _ZN3RBX11RemoteEventC2Ev
void __fastcall RBX::RemoteEvent::RemoteEvent(RBX::RemoteEvent *this)
{
  size_t v1; // rax

  RBX::Instance::Instance(this, "RemoteEvent");
  this->_vptr$EventSource = (int (**)(void))&off_29368D8;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2935B60;
  v1 = dword_2864888;
  this->onServerEvent.rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> = 0;
  this->onServerEvent._vptr$LatchedSignalBase = (int (**)(void))off_2935F38;
  this->onServerEvent.instance = this;
  this->onServerEvent.eventName = "OnServerEvent";
  *(_OWORD *)&this->onServerEvent.xferQueue.items.__start_ = 0;
  *(_OWORD *)&this->onServerEvent.xferQueue.items.__map_.__end_ = 0;
  *(_OWORD *)&this->onServerEvent.xferQueue.items.__map_.__first_ = 0;
  this->onServerEvent.xferQueue.limit = v1;
  this->onServerEvent.invocationErrors = 0;
  this->onClientEvent.rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)> = 0;
  this->onClientEvent._vptr$LatchedSignalBase = (int (**)(void))off_2936138;
  this->onClientEvent.instance = this;
  this->onClientEvent.eventName = "OnClientEvent";
  *(_OWORD *)&this->onClientEvent.xferQueue.items.__start_ = 0;
  *(_OWORD *)&this->onClientEvent.xferQueue.items.__map_.__end_ = 0;
  *(_OWORD *)&this->onClientEvent.xferQueue.items.__map_.__first_ = 0;
  this->onClientEvent.xferQueue.limit = v1;
  this->onClientEvent.invocationErrors = 0;
}


// Address: 0x1a70b40 | Name: _ZNK3RBX11RemoteEvent12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::RemoteEvent::askSetParent(const RBX::RemoteEvent *this, const RBX::Instance *instance)
{
  return 1;
}


// Address: 0x1a70b50 | Name: _ZN3RBX11RemoteEvent18processRemoteEventERKNS_10Reflection15EventDescriptorERKNSt3__16vectorINS1_7VariantENS5_9allocatorIS7_EEEERKNS_13SystemAddressE
void __fastcall RBX::RemoteEvent::processRemoteEvent(
        RBX::RemoteEvent *this,
        const RBX::Reflection::EventDescriptor *descriptor,
        const RBX::Reflection::EventArguments *args,
        const RBX::SystemAddress *source)
{
  RBX::SystemAddress v4; // rax
  const RBX::Reflection::Type **v7; // rbx
  const RBX::Reflection::Type *v8; // rbp
  const RBX::Reflection::Type *v9; // rax
  const RBX::Reflection::Type **v10; // rbx
  const RBX::Player *v11; // r13
  volatile signed __int32 *v12; // rbp
  __int64 v13; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+0h] [rbp-38h] BYREF

  RemoteAddressAsRbxAddress = v4;
  if ( descriptor != (const RBX::Reflection::EventDescriptor *)qword_2A720E8 )
  {
    RBX::Reflection::EventSource::processRemoteEvent(this, descriptor, args, source);
    return;
  }
  v7 = *(const RBX::Reflection::Type ***)args;
  v8 = **(const RBX::Reflection::Type ***)args;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != v8 )
    RBX::throw_runtime_error("Variant cast failed");
  v9 = v7[1];
  v10 = v7 + 2;
  if ( !v9 )
    v10 = 0;
  v11 = (const RBX::Player *)*v10;
  v12 = (volatile signed __int32 *)v10[1];
  if ( v12 )
    _InterlockedAdd(v12 + 2, 1u);
  if ( !v11
    || (v13 = *((_QWORD *)v11 + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v13 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364))
    || (RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(v11),
        !RBX::SystemAddress::operator==(&RemoteAddressAsRbxAddress, source)) )
  {
    RBX::StandardOut::printf(
      MESSAGE_SENSITIVE,
      "RemoteEvent::processRemoteEvent: ignore a remote call from %x:%d",
      source->binaryAddress,
      source->port);
LABEL_15:
    if ( !v12 )
      return;
    goto LABEL_16;
  }
  RBX::Reflection::EventSource::processRemoteEvent(
    this,
    (const RBX::Reflection::EventDescriptor *)qword_2A720E8,
    args,
    source);
  if ( !boost::thread_detail::enter_once_region(&stru_2A721E8) )
    goto LABEL_15;
  RBX::Analytics::Event::trackEvent("Game", "RemoteEvent", "fireServer", 0, 0);
  boost::thread_detail::commit_once_region(&stru_2A721E8);
  if ( !v12 )
    return;
LABEL_16:
  if ( !_InterlockedSub(v12 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !_InterlockedSub(v12 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
  }
}


// Address: 0x1a70d30 | Name: _ZN3RBX11RemoteEvent14isRemotePlayerERKNS_10Reflection7VariantERKNS_13SystemAddressE
bool __fastcall RBX::RemoteEvent::isRemotePlayer(const RBX::Reflection::Variant *arg, const RBX::SystemAddress *source)
{
  RBX::SystemAddress v2; // rax
  const RBX::Reflection::Type *type; // rbp
  char *data; // rbx
  const RBX::Player *v5; // rbp
  volatile signed __int32 *v6; // r15
  __int64 v7; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  bool v9; // bp
  RBX::SystemAddress RemoteAddressAsRbxAddress; // [rsp+0h] [rbp-28h] BYREF

  RemoteAddressAsRbxAddress = v2;
  type = arg->_type;
  if ( RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>() != type )
    RBX::throw_runtime_error("Variant cast failed");
  data = arg->value.data;
  if ( !arg->value.holder )
    data = 0;
  v5 = *(const RBX::Player **)data;
  v6 = (volatile signed __int32 *)*((_QWORD *)data + 1);
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  if ( !v5
    || (v7 = *((_QWORD *)v5 + 3),
        DescriptorPtr = Class_getDescriptorPtr(0),
        *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364)) )
  {
    v9 = 0;
    if ( !v6 )
      return v9;
    goto LABEL_9;
  }
  if ( v6 )
    _InterlockedAdd(v6 + 2, 1u);
  RemoteAddressAsRbxAddress = RBX::Player::getRemoteAddressAsRbxAddress(v5);
  v9 = !RBX::SystemAddress::operator!=(&RemoteAddressAsRbxAddress, source);
  if ( v6 )
  {
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  if ( v6 )
  {
LABEL_9:
    if ( !_InterlockedSub(v6 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  return v9;
}


// Address: 0x1a70ec0 | Name: _Z22Class_getDescriptorPtrPN3RBX14RemoteFunctionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RemoteFunction *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A721F0;
  if ( !qword_2A721F0 )
  {
    if ( !(_BYTE)byte_2A72538 )
    {
      if ( __cxa_guard_acquire(&byte_2A72538) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A721F8,
          v2,
          "RemoteFunction",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A72530._vptr$ICreator = (int (**)(void))&off_2936018;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A72200, &stru_2A72530);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::RemoteFunction,true>::~ClassRegistrar,
          &unk_2A721F8,
          &dso_handle);
        __cxa_guard_release(&byte_2A72538);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A721F8;
    qword_2A721F0 = (RBX::Reflection::ClassDescriptor *)&unk_2A721F8;
  }
  return result;
}


// Address: 0x1a71010 | Name: _Z16Class_getNamePtrPN3RBX14RemoteFunctionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RemoteFunction *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A72540;
  if ( !qword_2A72540 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A72540 = result;
  }
  return result;
}


// Address: 0x1a71040 | Name: _Z22Class_getDescriptorPtrPN3RBX11RemoteEventE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::RemoteEvent *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A72550;
  if ( !qword_2A72550 )
  {
    if ( !(_BYTE)byte_2A72898 )
    {
      if ( __cxa_guard_acquire(&byte_2A72898) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A72558,
          v2,
          "RemoteEvent",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A72890._vptr$ICreator = (int (**)(void))&off_29360A8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A72560, &stru_2A72890);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::RemoteEvent,true>::~ClassRegistrar,
          &unk_2A72558,
          &dso_handle);
        __cxa_guard_release(&byte_2A72898);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A72558;
    qword_2A72550 = (RBX::Reflection::ClassDescriptor *)&unk_2A72558;
  }
  return result;
}


// Address: 0x1a71190 | Name: _Z16Class_getNamePtrPN3RBX11RemoteEventE
const RBX::Name *__fastcall Class_getNamePtr(RBX::RemoteEvent *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A728A0;
  if ( !qword_2A728A0 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A728A0 = (RBX::RemoteEvent *)result;
  }
  return result;
}


// Address: 0x1a811b0 | Name: _GLOBAL__sub_I_Remote.cpp
void __cdecl GLOBAL__sub_I_Remote_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Name *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  const RBX::Name *v3; // rbx
  const RBX::Reflection::Type *v4; // rax
  RBX::Reflection::ClassDescriptor *v5; // rax
  const RBX::Name *v6; // rbx
  const RBX::Reflection::Type *v7; // rax
  RBX::Reflection::Descriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::Descriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  const RBX::Reflection::Descriptor *v11; // [rsp+20h] [rbp-48h]
  RBX::Reflection::Descriptor::Attributes v12; // 0:cl.1,8:r8.8
  RBX::Reflection::Descriptor::Attributes v13; // 0:cl.1,8:r8.8

  qword_2A71E48 = (__int64)boost::system::generic_category();
  qword_2A71E50 = (__int64)boost::system::generic_category();
  qword_2A71E58 = (__int64)boost::system::system_category();
  dword_2A71E60 = FLog::RegisterInt("RemoteDelayedQueueLimit", &dword_2864888, FastVarType::FASTVARTYPE_DYNAMIC);
  LOBYTE(v11) = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *)&unk_2A71E68,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<const RBX::Reflection::Tuple>),1>::YieldFunctionPtr)RBX::RemoteFunction::invokeServer,
    0,
    "InvokeServer",
    (RBX::Security::Permissions)"arguments",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v11);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::~BoundYieldFuncDesc,
    &unk_2A71E68,
    &dso_handle);
  LOBYTE(v11) = 0;
  attributes.preferred = v11;
  *(_DWORD *)&attributes.isDeprecated = 0;
  RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::BoundYieldFuncDesc(
    (RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *)&unk_2A71EE0,
    (RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<const RBX::Reflection::Tuple> (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),2>::YieldFunctionPtr)RBX::RemoteFunction::invokeClient,
    0,
    "InvokeClient",
    (const char *)&stru_446962.character.px + 7,
    "arguments",
    attributes,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundYieldFuncDesc,
    &unk_2A71EE0,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::RemoteFunction *)RBX::Reflection::BoundYieldFuncDesc<RBX::RemoteFunction,boost::shared_ptr<RBX::Reflection::Tuple const> ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundYieldFuncDesc);
  v12.isDeprecated = 0;
  v12.preferred = 0;
  RBX::Reflection::AsyncCallbackDescriptor::AsyncCallbackDescriptor(
    (RBX::Reflection::AsyncCallbackDescriptor *)qword_2864898,
    DescriptorPtr,
    "OnServerInvoke",
    v12,
    RBX::Security::Permissions::None);
  qword_2864898[0] = &off_29361D8;
  xmmword_2864900 = (__int128)_mm_unpacklo_epi64(
                                _mm_load_si128((const __m128i *)&xmmword_3E4A30),
                                (__m128i)(unsigned __int64)RBX::RemoteFunction::onServerInvokeChanged);
  qword_2864910 = 0;
  qword_28648D8 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  v1 = RBX::Name::declare((const char *)&stru_446962.character.px + 7);
  v2 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Instance>>();
  RBX::Reflection::SignatureDescriptor::addArgument((RBX::Reflection::SignatureDescriptor *)&qword_28648D8, v1, v2);
  v3 = RBX::Name::declare("arguments");
  v4 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  RBX::Reflection::SignatureDescriptor::addArgument((RBX::Reflection::SignatureDescriptor *)&qword_28648D8, v3, v4);
  __cxa_atexit((void (*)(void *))RBX::Reflection::CallbackDescriptor::~CallbackDescriptor, qword_2864898, &dso_handle);
  v5 = Class_getDescriptorPtr((RBX::RemoteFunction *)RBX::Reflection::CallbackDescriptor::~CallbackDescriptor);
  v13.isDeprecated = 0;
  v13.preferred = 0;
  RBX::Reflection::AsyncCallbackDescriptor::AsyncCallbackDescriptor(
    (RBX::Reflection::AsyncCallbackDescriptor *)qword_2864918,
    v5,
    "OnClientInvoke",
    v13,
    RBX::Security::Permissions::None);
  qword_2864918[0] = &off_2936248;
  xmmword_2864980 = (__int128)_mm_unpacklo_epi64(
                                _mm_load_si128((const __m128i *)&xmmword_3E8CE0),
                                (__m128i)(unsigned __int64)RBX::RemoteFunction::onClientInvokeChanged);
  qword_2864990 = 0;
  qword_2864958 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  v6 = RBX::Name::declare("arguments");
  v7 = RBX::Reflection::Type::getSingleton<boost::shared_ptr<RBX::Reflection::Tuple const>>();
  RBX::Reflection::SignatureDescriptor::addArgument((RBX::Reflection::SignatureDescriptor *)&qword_2864958, v6, v7);
  __cxa_atexit((void (*)(void *))RBX::Reflection::CallbackDescriptor::~CallbackDescriptor, qword_2864918, &dso_handle);
  LOBYTE(v11) = 0;
  RBX::Reflection::EventDesc<RBX::RemoteFunction,void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::RemoteFunction::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::RemoteFunction,void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::RemoteFunction::*> *)qword_2864998,
    (rbx::remote_signal<void (int,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&inputbuff.encodingTable[9].bitLength,
    "RemoteOnInvokeServer",
    "id",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<RBX::Instance> >)&stru_446962.character.px + 7,
    "arguments",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v11);
  qword_2864998[0] = (__int64)&off_2936298;
  dword_2864A00 = 0;
  dword_2864A04 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2864998, &dso_handle);
  LOBYTE(v11) = 0;
  RBX::Reflection::EventDesc<RBX::RemoteFunction,void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::RemoteFunction::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::RemoteFunction,void (int,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::RemoteFunction::*> *)qword_2864A08,
    (rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&inputbuff.encodingTable[10].bitLength,
    "RemoteOnInvokeClient",
    "id",
    "arguments",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v11);
  qword_2864A08[0] = (__int64)&off_2936398;
  dword_2864A70 = 0;
  dword_2864A74 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2864A08, &dso_handle);
  LOBYTE(v11) = 0;
  RBX::Reflection::EventDesc<RBX::RemoteFunction,void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>),rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)>,rbx::remote_signal<void ()(int,boost::shared_ptr<RBX::Reflection::Tuple const>)> RBX::RemoteFunction::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::RemoteFunction,void (int,boost::shared_ptr<const RBX::Reflection::Tuple>),rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)>,rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)> RBX::RemoteFunction::*> *)qword_2864A78,
    (rbx::remote_signal<void (int,boost::shared_ptr<const RBX::Reflection::Tuple>)> *)&inputbuff.encodingTable[11].bitLength,
    "RemoteOnInvokeSuccess",
    "id",
    "arguments",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v11);
  qword_2864A78[0] = (__int64)&off_2936398;
  dword_2864AE0 = 0;
  dword_2864AE4 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2864A78, &dso_handle);
  LOBYTE(v11) = 0;
  RBX::Reflection::EventDesc<RBX::RemoteFunction,void ()(int,std::string),rbx::remote_signal<void ()(int,std::string)>,rbx::remote_signal<void ()(int,std::string)> RBX::RemoteFunction::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::RemoteFunction,void (int,std::string),rbx::remote_signal<void (int,std::string)>,rbx::remote_signal<void (int,std::string)> RBX::RemoteFunction::*> *)qword_2864AE8,
    (rbx::remote_signal<void (int,std::string)> *)&inputbuff.encodingTable[12].bitLength,
    "RemoteOnInvokeError",
    "id",
    "arguments",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v11);
  qword_2864AE8[0] = (__int64)&off_2936498;
  dword_2864B50 = 0;
  dword_2864B54 = 0;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2864AE8, &dso_handle);
  LOBYTE(v11) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *)&unk_2A71F60,
    RBX::RemoteEvent::fireServer,
    0,
    "FireServer",
    (RBX::Security::Permissions)"arguments",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v11);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::~BoundFuncDesc,
    &unk_2A71F60,
    &dso_handle);
  LOBYTE(v11) = 0;
  attributesa.preferred = v11;
  *(_DWORD *)&attributesa.isDeprecated = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>),2> *)&unk_2A71FE0,
    RBX::RemoteEvent::fireClient,
    0,
    "FireClient",
    (const char *)&stru_446962.character.px + 7,
    "arguments",
    attributesa,
    0);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),2>::~BoundFuncDesc,
    &unk_2A71FE0,
    &dso_handle);
  LOBYTE(v11) = 0;
  RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::BoundFuncDesc(
    (RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void (boost::shared_ptr<const RBX::Reflection::Tuple>),1> *)&unk_2A72068,
    RBX::RemoteEvent::fireAllClients,
    0,
    "FireAllClients",
    (RBX::Security::Permissions)"arguments",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v11);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::BoundFuncDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),1>::~BoundFuncDesc,
    &unk_2A72068,
    &dso_handle);
  LOBYTE(v11) = 0;
  attributesb.preferred = v11;
  *(_DWORD *)&attributesb.isDeprecated = 0;
  RBX::Reflection::EventDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>),RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>* (RBX::RemoteEvent::*)(bool)>::EventDesc(
    (RBX::RemoteEvent *)qword_2A720E8,
    (RBX::OnDemandInstance *)RBX::RemoteEvent::getOrCreateOnServerEvent,
    0,
    "OnServerEvent",
    (RBX::map_parameter_pack<const char *,boost::shared_ptr<const RBX::Reflection::Tuple> >)&stru_446962.character.px
  + 7,
    "arguments",
    attributesb,
    0);
  qword_2A720E8[0] = (__int64)&off_2936598;
  dword_2A72158 = 0;
  dword_2A7215C = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2A720E8, &dso_handle);
  LOBYTE(v11) = 0;
  RBX::Reflection::EventDesc<RBX::RemoteEvent,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>),RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>* (RBX::RemoteEvent::*)(bool)>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::RemoteEvent,void (boost::shared_ptr<const RBX::Reflection::Tuple>),RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *(RBX::RemoteEvent::*)(bool)> *)qword_2A72160,
    RBX::RemoteEvent::getOrCreateOnClientEvent,
    0,
    "OnClientEvent",
    (RBX::Security::Permissions)"arguments",
    (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)v11);
  qword_2A72160[0] = (__int64)&off_2936698;
  dword_2A721D0 = 0;
  dword_2A721D4 = 1;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2A72160, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


