// Address: 0x1a74010 | Name: _ZN3RBX13LatchedSignalIN3rbx13remote_signalEFvN5boost10shared_ptrINS_8InstanceEEENS4_IKNS_10Reflection5TupleEEEEEclIS6_SA_EEvT_T0_
void __fastcall RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>>(
        RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *this,
        boost::shared_ptr<RBX::Instance> arg1,
        boost::shared_ptr<const RBX::Reflection::Tuple> arg2)
{
  boost::detail::sp_counted_base *px; // rax
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  int (**arg1a)(void); // [rsp+8h] [rbp-30h] BYREF
  volatile signed __int32 *v8; // [rsp+10h] [rbp-28h]
  boost::shared_ptr<RBX::Instance> v9; // [rsp+18h] [rbp-20h] BYREF

  v9.px = (boost::shared_ptr<RBX::Instance>::element_type *)arg1.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)arg1.px->weak_this_.px;
  v9.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  arg1a = arg1.pn.pi_->_vptr$sp_counted_base;
  v4 = *(volatile signed __int32 **)&arg1.pn.pi_->use_count_;
  v8 = v4;
  if ( v4 )
    _InterlockedAdd(v4 + 2, 1u);
  RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::fire2<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>>(
    this,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__(&arg1a, &v9),
    arg2);
  v5 = v8;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  pi = v9.pn.pi_;
  if ( v9.pn.pi_ && !_InterlockedSub(&v9.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1a743b0 | Name: _ZN3RBX13LatchedSignalIN3rbx13remote_signalEFvN5boost10shared_ptrIKNS_10Reflection5TupleEEEEEclIS8_EEvT_
void __fastcall RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()<boost::shared_ptr<RBX::Reflection::Tuple const>>(
        RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> arg1)
{
  boost::detail::sp_counted_base *v2; // rax
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<const RBX::Reflection::Tuple> arg1a; // [rsp+8h] [rbp-20h] BYREF

  arg1a.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)arg1.px;
  v2 = (boost::detail::sp_counted_base *)*((_QWORD *)arg1.px + 1);
  arg1a.pn.pi_ = v2;
  if ( v2 )
    _InterlockedAdd(&v2->use_count_, 1u);
  RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::fire1<boost::shared_ptr<RBX::Reflection::Tuple const>>(
    this,
    (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__((unsigned __int64)arg1.pn.pi_, &arg1a));
  pi = arg1a.pn.pi_;
  if ( arg1a.pn.pi_ && !_InterlockedSub(&arg1a.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1a74520 | Name: _ZN3RBX14RemoteFunctionD2Ev
void __fastcall RBX::RemoteFunction::~RemoteFunction(RBX::RemoteFunction *this)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // rax
  void (__fastcall *v6)(__int64, __int64, __int64); // rax
  void *v7; // rdi
  __int64 v8; // rax
  void (__fastcall *v9)(char *, char *, __int64); // rax
  __int64 v10; // rax
  void (__fastcall *v11)(char *, char *, __int64); // rax

  *(_QWORD *)this = &off_2935A20;
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 39);
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 39);
  if ( v2 && !_InterlockedSub(v2 + 1, 1u) )
    operator delete((void *)v2);
  std::__tree<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::__map_value_compare<int,std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>>>::destroy(
    (std::__tree<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::__map_value_compare<int,std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation> > > *)this
  + 12,
    *((std::__tree<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::__map_value_compare<int,std::__value_type<int,RBX::RemoteFunction::RemoteInvocation>,std::less<int>,true>,std::allocator<std::__value_type<int,RBX::RemoteFunction::RemoteInvocation> > >::__node_pointer *)this
    + 37));
  v3 = *((_QWORD *)this + 32);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 33);
    if ( v4 == v3 )
    {
      v7 = (void *)*((_QWORD *)this + 32);
    }
    else
    {
      do
      {
        v5 = *(_QWORD *)(v4 - 32);
        if ( v5 )
        {
          if ( (v5 & 1) == 0 )
          {
            v6 = *(void (__fastcall **)(__int64, __int64, __int64))(v5 & 0xFFFFFFFFFFFFFFFELL);
            if ( v6 )
              v6(v4 - 24, v4 - 24, 2);
          }
          *(_QWORD *)(v4 - 32) = 0;
        }
        v4 -= 32;
      }
      while ( v3 != v4 );
      v7 = (void *)*((_QWORD *)this + 32);
    }
    *((_QWORD *)this + 33) = v3;
    operator delete(v7);
  }
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 31);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 30);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 29);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 28);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 27);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 26);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 25);
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 24);
  v8 = *((_QWORD *)this + 20);
  if ( v8 )
  {
    if ( (v8 & 1) == 0 )
    {
      v9 = *(void (__fastcall **)(char *, char *, __int64))(v8 & 0xFFFFFFFFFFFFFFFELL);
      if ( v9 )
        v9((char *)this + 168, (char *)this + 168, 2);
    }
    *((_QWORD *)this + 20) = 0;
  }
  v10 = *((_QWORD *)this + 16);
  if ( v10 )
  {
    if ( (v10 & 1) == 0 )
    {
      v11 = *(void (__fastcall **)(char *, char *, __int64))(v10 & 0xFFFFFFFFFFFFFFFELL);
      if ( v11 )
        v11((char *)this + 136, (char *)this + 136, 2);
    }
    *((_QWORD *)this + 16) = 0;
  }
  RBX::Instance::~Instance((RBX::Instance *)this);
}


// Address: 0x1a746f0 | Name: _ZN3RBX14RemoteFunctionD0Ev
void __fastcall RBX::RemoteFunction::~RemoteFunction(RBX::RemoteFunction *this)
{
  RBX::RemoteFunction::~RemoteFunction(this);
  operator delete(this);
}


// Address: 0x1a74740 | Name: _ZN3RBX11RemoteEventD2Ev
void __fastcall RBX::RemoteEvent::~RemoteEvent(RBX::RemoteEvent *this)
{
  RBX::DelayedInvocationXferQueue *p_xferQueue; // r14
  void **begin; // rbx
  std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer end; // r12
  std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer v4; // rcx
  std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer v5; // rax
  RBX::DelayedInvocationXferQueue *v6; // r14
  void **v7; // rbx
  std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer v8; // r12
  std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer v9; // rcx
  std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer v10; // rax

  this->_vptr$EventSource = (int (**)(void))off_2935B60;
  this->onClientEvent._vptr$LatchedSignalBase = (int (**)(void))off_2936138;
  p_xferQueue = &this->onClientEvent.xferQueue;
  std::__deque_base<RBX::DelayedInvocationXferQueue::Item>::clear(&this->onClientEvent.xferQueue.items);
  begin = (void **)this->onClientEvent.xferQueue.items.__map_.__begin_;
  end = this->onClientEvent.xferQueue.items.__map_.__end_;
  if ( begin != (void **)end )
  {
    do
      operator delete(*begin++);
    while ( end != (std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer)begin );
    v4 = this->onClientEvent.xferQueue.items.__map_.__begin_;
    v5 = this->onClientEvent.xferQueue.items.__map_.__end_;
    if ( v5 != v4 )
      this->onClientEvent.xferQueue.items.__map_.__end_ = (std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer)((char *)v5 + (~((char *)(v5 - 1) - (char *)v4) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( p_xferQueue->items.__map_.__first_ )
    operator delete(p_xferQueue->items.__map_.__first_);
  rbx::signals::signal_base::~signal_base(&this->onClientEvent.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onClientEvent.rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>);
  this->onServerEvent._vptr$LatchedSignalBase = (int (**)(void))off_2935F38;
  v6 = &this->onServerEvent.xferQueue;
  std::__deque_base<RBX::DelayedInvocationXferQueue::Item>::clear(&this->onServerEvent.xferQueue.items);
  v7 = (void **)this->onServerEvent.xferQueue.items.__map_.__begin_;
  v8 = this->onServerEvent.xferQueue.items.__map_.__end_;
  if ( v7 != (void **)v8 )
  {
    do
      operator delete(*v7++);
    while ( v8 != (std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer)v7 );
    v9 = this->onServerEvent.xferQueue.items.__map_.__begin_;
    v10 = this->onServerEvent.xferQueue.items.__map_.__end_;
    if ( v10 != v9 )
      this->onServerEvent.xferQueue.items.__map_.__end_ = (std::__split_buffer<RBX::DelayedInvocationXferQueue::Item *>::pointer)((char *)v10 + (~((char *)(v10 - 1) - (char *)v9) & 0xFFFFFFFFFFFFFFF8LL));
  }
  if ( v6->items.__map_.__first_ )
    operator delete(v6->items.__map_.__first_);
  rbx::signals::signal_base::~signal_base(&this->onServerEvent.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->onServerEvent.rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>);
  RBX::Instance::~Instance(this);
}


// Address: 0x1a748b0 | Name: _ZN3RBX11RemoteEventD0Ev
void __fastcall RBX::RemoteEvent::~RemoteEvent(RBX::RemoteEvent *this)
{
  RBX::RemoteEvent::~RemoteEvent(this);
  operator delete(this);
}


// Address: 0x1a75c40 | Name: _ZN3RBX13LatchedSignalIN3rbx13remote_signalEFvN5boost10shared_ptrINS_8InstanceEEENS4_IKNS_10Reflection5TupleEEEEE15pushQueuedEventEP9lua_State
int __fastcall RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::pushQueuedEvent(
        RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *this,
        lua_State *L)
{
  return RBX::DelayedInvocationXferQueue::transferEvent(&this->xferQueue, L);
}


// Address: 0x1a761c0 | Name: _ZN3RBX13LatchedSignalIN3rbx13remote_signalEFvN5boost10shared_ptrIKNS_10Reflection5TupleEEEEE15pushQueuedEventEP9lua_State
int __fastcall RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::pushQueuedEvent(
        RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *this,
        lua_State *L)
{
  return RBX::DelayedInvocationXferQueue::transferEvent(&this->xferQueue, L);
}


// Address: 0x1a7def0 | Name: _ZN3RBX13LatchedSignalIN3rbx13remote_signalEFvN5boost10shared_ptrINS_8InstanceEEENS4_IKNS_10Reflection5TupleEEEEE5fire2IS6_SA_EEvT_T0_
void __fastcall RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::fire2<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>>(
        RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *this,
        boost::shared_ptr<RBX::Instance> arg1,
        boost::shared_ptr<const RBX::Reflection::Tuple> arg2)
{
  boost::detail::sp_counted_base *pi; // r15
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rax
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v8; // rax
  volatile signed __int32 *v9; // rax
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  volatile signed __int32 *v12; // rbx
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v13; // rax
  volatile signed __int32 *v14; // rax
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v18)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > v19; // [rsp+0h] [rbp-F8h] BYREF
  volatile signed __int32 *v20; // [rsp+38h] [rbp-C0h]
  int (**v21)(void); // [rsp+40h] [rbp-B8h] BYREF
  volatile signed __int32 *v22; // [rsp+48h] [rbp-B0h]
  int (**v23)(void); // [rsp+50h] [rbp-A8h]
  volatile signed __int32 *v24; // [rsp+58h] [rbp-A0h]
  RBX::DelayedInvocationXferQueue::Item v25; // [rsp+60h] [rbp-98h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > v26; // [rsp+A0h] [rbp-58h] BYREF

  pi = arg1.pn.pi_;
  if ( this->head.px )
  {
    v19.l_.a1_.t_ = (RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *)arg1.px->_vptr$EventSource;
    px = arg1.px->weak_this_.px;
    v19.l_.a2_.t_.px = (boost::shared_ptr<RBX::Instance>::element_type *)px;
    if ( px )
      _InterlockedAdd(
        (volatile signed __int32 *)&px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    v19.f_.f_ = (boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >::F)arg1.pn.pi_->_vptr$sp_counted_base;
    v5 = *(_QWORD *)&arg1.pn.pi_->use_count_;
    *((_QWORD *)&v19.f_.f_ + 1) = v5;
    if ( v5 )
      _InterlockedAdd((volatile signed __int32 *)(v5 + 8), 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()(
      &this->rbx::remote_signal<void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                          &v19,
                                          (boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *)&v19.l_),
      arg2);
    v6 = (volatile signed __int32 *)*((_QWORD *)&v19.f_.f_ + 1);
    if ( *((_QWORD *)&v19.f_.f_ + 1) )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v19.f_.f_ + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    v7 = (volatile signed __int32 *)v19.l_.a2_.t_.px;
    if ( v19.l_.a2_.t_.px
      && !_InterlockedSub(
            (volatile signed __int32 *)&v19.l_.a2_.t_.px->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  else
  {
    v25.fire.vtable = 0;
    v25.transfer.vtable = 0;
    v19.l_.a3_.t_.pn.pi_ = (boost::detail::sp_counted_base *)arg1.px->_vptr$EventSource;
    v8 = arg1.px->weak_this_.px;
    v20 = (volatile signed __int32 *)v8;
    if ( v8 )
      _InterlockedAdd(
        (volatile signed __int32 *)&v8->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    v19.l_.a2_.t_.pn.pi_ = (boost::detail::sp_counted_base *)arg1.pn.pi_->_vptr$sp_counted_base;
    v9 = *(volatile signed __int32 **)&arg1.pn.pi_->use_count_;
    v19.l_.a3_.t_.px = (boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *)v9;
    if ( v9 )
      _InterlockedAdd(v9 + 2, 1u);
    boost::bind<void,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>*,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>>(
      &v26,
      RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::fire2<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>>,
      0,
      (boost::shared_ptr<RBX::Instance>)__PAIR128__(
                                          (boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *)&v19.l_.a3_.t_.pn,
                                          (unsigned __int64)this),
      (boost::shared_ptr<const RBX::Reflection::Tuple>)v19.f_);
    boost::function<void ()(void)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>>,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>*>,boost::_bi::value<boost::shared_ptr<RBX::Instance>>,boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple const>>>>>(
      &v25.fire,
      v19);
    v10 = v26.l_.a3_.t_.pn.pi_;
    if ( v26.l_.a3_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v26.l_.a3_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *))v10->_vptr$sp_counted_base
         + 2))(
          v10,
          &v26);
        if ( !_InterlockedSub(&v10->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
      }
    }
    v11 = v26.l_.a2_.t_.pn.pi_;
    if ( v26.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v26.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *))v11->_vptr$sp_counted_base
         + 2))(
          v11,
          &v26);
        if ( !_InterlockedSub(&v11->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
      }
    }
    if ( v19.l_.a3_.t_.px )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)v19.l_.a3_.t_.px + 2, 1u) )
      {
        (*(void (__fastcall **)(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *, boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *))(*(_QWORD *)v19.l_.a3_.t_.px + 16LL))(
          v19.l_.a3_.t_.px,
          &v26);
        if ( !_InterlockedSub((volatile signed __int32 *)v19.l_.a3_.t_.px + 3, 1u) )
          (*(void (__fastcall **)(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type *))(*(_QWORD *)v19.l_.a3_.t_.px
                                                                                                  + 24LL))(v19.l_.a3_.t_.px);
      }
    }
    v12 = v20;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list3<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<RBX::Instance> >,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *))(*(_QWORD *)v12 + 16LL))(
          v12,
          &v26);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
    v21 = arg1.px->_vptr$EventSource;
    v13 = arg1.px->weak_this_.px;
    v22 = (volatile signed __int32 *)v13;
    if ( v13 )
      _InterlockedAdd(
        (volatile signed __int32 *)&v13->boost::enable_shared_from_this<RBX::Reflection::DescribedBase>,
        1u);
    v23 = pi->_vptr$sp_counted_base;
    v14 = *(volatile signed __int32 **)&pi->use_count_;
    v24 = v14;
    if ( v14 )
      _InterlockedAdd(v14 + 2, 1u);
    boost::function<int ()(lua_State *)>::operator=<void RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::fire2<boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>>(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)::{lambda(lua_State *)#1}>(
      &v25.transfer,
      *($54CDAFAF8528DB571CDE0B1F11ED3869 *)&v19.f_.f_);
    v15 = v24;
    if ( v24 )
    {
      if ( !_InterlockedSub(v24 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, int (***)(void)))(*(_QWORD *)v15 + 16LL))(v15, &v21);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
    v16 = v22;
    if ( v22 )
    {
      if ( !_InterlockedSub(v22 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, int (***)(void)))(*(_QWORD *)v16 + 16LL))(v16, &v21);
        if ( !_InterlockedSub(v16 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
      }
    }
    RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::push(
      this,
      &v25);
    if ( v25.transfer.vtable )
    {
      if ( ((__int64)v25.transfer.vtable & 1) == 0 )
      {
        v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.transfer.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v17 )
          v17(&v25.transfer.functor, &v25.transfer.functor, 2);
      }
      v25.transfer.vtable = 0;
    }
    if ( v25.fire.vtable )
    {
      if ( ((__int64)v25.fire.vtable & 1) == 0 )
      {
        v18 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v25.fire.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v18 )
          v18(&v25.fire.functor, &v25.fire.functor, 2);
      }
    }
  }
}


// Address: 0x1a7ea30 | Name: _ZN3RBX13LatchedSignalIN3rbx13remote_signalEFvN5boost10shared_ptrINS_8InstanceEEENS4_IKNS_10Reflection5TupleEEEEE4pushERKNS_26DelayedInvocationXferQueue4ItemE
void __fastcall RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Reflection::Tuple const>)>::push(
        RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<RBX::Instance>,boost::shared_ptr<const RBX::Reflection::Tuple>)> *this,
        const RBX::DelayedInvocationXferQueue::Item *item)
{
  uint32_t invocationErrors; // eax
  uint32_t v3; // r8d
  const char *v4; // rdx
  void *v5[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( this->xferQueue.items.__size_.__value_ >= this->xferQueue.limit )
  {
    invocationErrors = this->invocationErrors;
    v3 = invocationErrors + 1;
    this->invocationErrors = invocationErrors + 1;
    if ( (invocationErrors & (invocationErrors + 1)) == 0 )
    {
      if ( this->instance )
      {
        RBX::Instance::getFullName((RBX::Instance *)v5);
        v3 = this->invocationErrors;
        if ( ((__int64)v5[0] & 1) != 0 )
          v4 = (const char *)v5[2];
        else
          v4 = (char *)v5 + 1;
      }
      else
      {
        BYTE1(v5[2]) = 0;
        WORD1(v5[2]) = 0;
        HIDWORD(v5[2]) = 0;
        strcpy((char *)v5, " unknown instanc");
        v4 = (char *)v5 + 1;
      }
      RBX::StandardOut::printf(
        MESSAGE_ERROR,
        "Remote event invocation queue exhausted for %s; did you forget to implement %s? (%u events dropped)",
        v4,
        this->eventName,
        v3);
      if ( ((__int64)v5[0] & 1) != 0 )
        operator delete(v5[2]);
    }
  }
  else
  {
    std::deque<RBX::DelayedInvocationXferQueue::Item>::push_back(&this->xferQueue.items, item);
  }
}


// Address: 0x1a7ff90 | Name: _ZN3RBX13LatchedSignalIN3rbx13remote_signalEFvN5boost10shared_ptrIKNS_10Reflection5TupleEEEEE5fire1IS8_EEvT_
void __fastcall RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::fire1<boost::shared_ptr<RBX::Reflection::Tuple const>>(
        RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *this,
        boost::shared_ptr<const RBX::Reflection::Tuple> arg1)
{
  __int64 v2; // rax
  volatile signed __int32 *t; // rbx
  volatile signed __int32 *v4; // rax
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // rbx
  void (__fastcall *v9)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  void (__fastcall *v10)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list2<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > v11; // [rsp+0h] [rbp-B8h] BYREF
  __int64 a2; // [rsp+28h] [rbp-90h] BYREF
  volatile signed __int32 *v13; // [rsp+30h] [rbp-88h]
  RBX::DelayedInvocationXferQueue::Item v14; // [rsp+38h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list2<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > v15; // [rsp+78h] [rbp-40h] BYREF

  if ( this->head.px )
  {
    *((_QWORD *)&v11.f_.f_ + 1) = *(_QWORD *)arg1.px;
    v2 = *((_QWORD *)arg1.px + 1);
    v11.l_.a1_.t_ = (RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *)v2;
    if ( v2 )
      _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
    rbx::signal<void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::operator()(
      &this->rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(
                                                         (unsigned __int64)arg1.pn.pi_,
                                                         (boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list2<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *)(&v11.f_.f_ + 1)));
    t = (volatile signed __int32 *)v11.l_.a1_.t_;
    if ( v11.l_.a1_.t_
      && !_InterlockedSub(
            (volatile signed __int32 *)&v11.l_.a1_.t_->rbx::remote_signal<void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,
            1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 16LL))(t);
      if ( !_InterlockedSub(t + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)t + 24LL))(t);
    }
  }
  else
  {
    v14.fire.vtable = 0;
    v14.transfer.vtable = 0;
    a2 = *(_QWORD *)arg1.px;
    v4 = (volatile signed __int32 *)*((_QWORD *)arg1.px + 1);
    v13 = v4;
    if ( v4 )
      _InterlockedAdd(v4 + 2, 1u);
    boost::bind<void,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::shared_ptr<RBX::Reflection::Tuple const>,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>*,boost::shared_ptr<RBX::Reflection::Tuple const>>(
      &v15,
      RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::fire1<boost::shared_ptr<RBX::Reflection::Tuple const>>,
      0,
      (boost::shared_ptr<const RBX::Reflection::Tuple>)__PAIR128__(&a2, (unsigned __int64)this));
    boost::function<void ()(void)>::operator=<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>,boost::shared_ptr<RBX::Reflection::Tuple const>>,boost::_bi::list2<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>*>,boost::_bi::value<boost::shared_ptr<RBX::Reflection::Tuple const>>>>>(
      &v14.fire,
      v11);
    pi = v15.l_.a2_.t_.pn.pi_;
    if ( v15.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v15.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list2<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          &v15);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v6 = v13;
    if ( v13 )
    {
      if ( !_InterlockedSub(v13 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)>,boost::shared_ptr<const RBX::Reflection::Tuple> >,boost::_bi::list2<boost::_bi::value<RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *>,boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > > > *))(*(_QWORD *)v6 + 16LL))(
          v6,
          &v15);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    v11.l_.a2_.t_.px = *(boost::shared_ptr<const RBX::Reflection::Tuple>::element_type **)arg1.px;
    v7 = (boost::detail::sp_counted_base *)*((_QWORD *)arg1.px + 1);
    v11.l_.a2_.t_.pn.pi_ = v7;
    if ( v7 )
      _InterlockedAdd(&v7->use_count_, 1u);
    boost::function<int ()(lua_State *)>::operator=<void RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::fire1<boost::shared_ptr<RBX::Reflection::Tuple const>>(boost::shared_ptr<RBX::Reflection::Tuple const>)::{lambda(lua_State *)#1}>(&v14.transfer);
    v8 = v11.l_.a2_.t_.pn.pi_;
    if ( v11.l_.a2_.t_.pn.pi_ )
    {
      if ( !_InterlockedSub(&v11.l_.a2_.t_.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::value<boost::shared_ptr<const RBX::Reflection::Tuple> > *))v11.l_.a2_.t_.pn.pi_->_vptr$sp_counted_base
         + 2))(
          v11.l_.a2_.t_.pn.pi_,
          &v11.l_.a2_);
        if ( !_InterlockedSub(&v8->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
      }
    }
    RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::push(this, &v14);
    if ( v14.transfer.vtable )
    {
      if ( ((__int64)v14.transfer.vtable & 1) == 0 )
      {
        v9 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.transfer.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v9 )
          v9(&v14.transfer.functor, &v14.transfer.functor, 2);
      }
      v14.transfer.vtable = 0;
    }
    if ( v14.fire.vtable )
    {
      if ( ((__int64)v14.fire.vtable & 1) == 0 )
      {
        v10 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v14.fire.vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v10 )
          v10(&v14.fire.functor, &v14.fire.functor, 2);
      }
    }
  }
}


// Address: 0x1a80690 | Name: _ZN3RBX13LatchedSignalIN3rbx13remote_signalEFvN5boost10shared_ptrIKNS_10Reflection5TupleEEEEE4pushERKNS_26DelayedInvocationXferQueue4ItemE
void __fastcall RBX::LatchedSignal<rbx::remote_signal,void ()(boost::shared_ptr<RBX::Reflection::Tuple const>)>::push(
        RBX::LatchedSignal<rbx::remote_signal,void (boost::shared_ptr<const RBX::Reflection::Tuple>)> *this,
        const RBX::DelayedInvocationXferQueue::Item *item)
{
  uint32_t invocationErrors; // eax
  uint32_t v3; // r8d
  const char *v4; // rdx
  void *v5[5]; // [rsp+0h] [rbp-28h] BYREF

  if ( this->xferQueue.items.__size_.__value_ >= this->xferQueue.limit )
  {
    invocationErrors = this->invocationErrors;
    v3 = invocationErrors + 1;
    this->invocationErrors = invocationErrors + 1;
    if ( (invocationErrors & (invocationErrors + 1)) == 0 )
    {
      if ( this->instance )
      {
        RBX::Instance::getFullName((RBX::Instance *)v5);
        v3 = this->invocationErrors;
        if ( ((__int64)v5[0] & 1) != 0 )
          v4 = (const char *)v5[2];
        else
          v4 = (char *)v5 + 1;
      }
      else
      {
        BYTE1(v5[2]) = 0;
        WORD1(v5[2]) = 0;
        HIDWORD(v5[2]) = 0;
        strcpy((char *)v5, " unknown instanc");
        v4 = (char *)v5 + 1;
      }
      RBX::StandardOut::printf(
        MESSAGE_ERROR,
        "Remote event invocation queue exhausted for %s; did you forget to implement %s? (%u events dropped)",
        v4,
        this->eventName,
        v3);
      if ( ((__int64)v5[0] & 1) != 0 )
        operator delete(v5[2]);
    }
  }
  else
  {
    std::deque<RBX::DelayedInvocationXferQueue::Item>::push_back(&this->xferQueue.items, item);
  }
}


