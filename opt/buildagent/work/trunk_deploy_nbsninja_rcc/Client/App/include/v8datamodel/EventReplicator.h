// Address: 0x1436090 | Name: _ZN3RBX19EventReplicatorBaseINS_10ArcHandlesEFvN3G3D7Vector34AxisEEED2Ev
void __fastcall RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::~EventReplicatorBase(
        RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis)> *this)
{
  rbx::signals::connection *p_listenerConnection; // r14
  rbx::signals::connection *p_signalConnection; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  this->_vptr$EventReplicatorBase = (int (**)(void))&off_28B5FF8;
  p_listenerConnection = &this->listenerConnection;
  if ( rbx::signals::connection::connected(&this->listenerConnection) )
    rbx::signals::connection::disconnect(p_listenerConnection);
  p_signalConnection = &this->signalConnection;
  if ( rbx::signals::connection::connected(&this->signalConnection) )
    rbx::signals::connection::disconnect(&this->signalConnection);
  v3 = (volatile signed __int32 *)&p_signalConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_signalConnection->weak_slot.p_ && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = (volatile signed __int32 *)&p_listenerConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_listenerConnection->weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x1436130 | Name: _ZN3RBX19EventReplicatorBaseINS_10ArcHandlesEFvN3G3D7Vector34AxisEffEED2Ev
void __fastcall RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::~EventReplicatorBase(
        RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *this)
{
  rbx::signals::connection *p_listenerConnection; // r14
  rbx::signals::connection *p_signalConnection; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  this->_vptr$EventReplicatorBase = (int (**)(void))&off_28B6020;
  p_listenerConnection = &this->listenerConnection;
  if ( rbx::signals::connection::connected(&this->listenerConnection) )
    rbx::signals::connection::disconnect(p_listenerConnection);
  p_signalConnection = &this->signalConnection;
  if ( rbx::signals::connection::connected(&this->signalConnection) )
    rbx::signals::connection::disconnect(&this->signalConnection);
  v3 = (volatile signed __int32 *)&p_signalConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_signalConnection->weak_slot.p_ && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = (volatile signed __int32 *)&p_listenerConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_listenerConnection->weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x14361d0 | Name: _ZN3RBX19EventReplicatorBaseINS_10ArcHandlesEFvN3G3D7Vector34AxisEEE15setListenerModeEb
void __fastcall RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::setListenerMode(
        RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis)> *this,
        bool alreadyConnected)
{
  rbx::signal<void ()> *connectionSignal; // rsi
  void *p_function; // r14
  rbx::signals::slot_base *p; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbp
  RBX::ArcHandles *instance; // rbx
  int v9; // eax
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis)> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis)> *> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !rbx::signals::connection::connected(&this->listenerConnection) )
  {
    connectionSignal = this->connectionSignal;
    function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis)> >)(unsigned __int64)RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::listenerConnectionAdded;
    function.l_.a1_.t_ = this;
    p_function = &function;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>*>>>>(
      connectionSignal,
      &function);
    rbx::signals::connection::operator=(&this->listenerConnection, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( alreadyConnected )
    {
      connectionCount = this->connectionCount;
      instance = this->instance;
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             instance);
      LODWORD(function.f_.f_) = v9 + 1;
      LODWORD(con.weak_slot.p_) = 1;
      if ( v9 < 0 )
        p_function = &con;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *, void *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        connectionCount->getset.__ptr_.__value_,
        instance,
        p_function);
    }
  }
}


// Address: 0x14362c0 | Name: _ZN3RBX19EventReplicatorBaseINS_10ArcHandlesEFvN3G3D7Vector34AxisEffEE15setListenerModeEb
void __fastcall RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::setListenerMode(
        RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *this,
        bool alreadyConnected)
{
  rbx::signal<void ()> *connectionSignal; // rsi
  void *p_function; // r14
  rbx::signals::slot_base *p; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbp
  RBX::ArcHandles *instance; // rbx
  int v9; // eax
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !rbx::signals::connection::connected(&this->listenerConnection) )
  {
    connectionSignal = this->connectionSignal;
    function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> >)(unsigned __int64)RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::listenerConnectionAdded;
    function.l_.a1_.t_ = this;
    p_function = &function;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>*>>>>(
      connectionSignal,
      &function);
    rbx::signals::connection::operator=(&this->listenerConnection, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( alreadyConnected )
    {
      connectionCount = this->connectionCount;
      instance = this->instance;
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             instance);
      LODWORD(function.f_.f_) = v9 + 1;
      LODWORD(con.weak_slot.p_) = 1;
      if ( v9 < 0 )
        p_function = &con;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *, void *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        connectionCount->getset.__ptr_.__value_,
        instance,
        p_function);
    }
  }
}


// Address: 0x1436b50 | Name: _ZN3RBX19EventReplicatorBaseINS_10ArcHandlesEFvN3G3D7Vector34AxisEEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::connectSignalListener(
        RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis)> *this)
{
  ;
}


// Address: 0x1436b60 | Name: _ZN3RBX19EventReplicatorBaseINS_10ArcHandlesEFvN3G3D7Vector34AxisEffEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::connectSignalListener(
        RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *this)
{
  ;
}


// Address: 0x1438580 | Name: _ZN3RBX19EventReplicatorImplILi1ENS_10ArcHandlesEFvN3G3D7Vector34AxisEEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorImpl<1,RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::connectSignalListener(
        RBX::EventReplicatorImpl<1,RBX::ArcHandles,void (G3D::Vector3::Axis)> *this)
{
  RBX::ArcHandles *instance; // rbx
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::ArcHandles,void (G3D::Vector3::Axis)>,G3D::Vector3::Axis>,boost::_bi::list2<boost::_bi::value<RBX::EventReplicatorImpl<1,RBX::ArcHandles,void (G3D::Vector3::Axis)> *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  instance = this->instance;
  if ( instance )
    v2 = (rbx::signal<void ()> *)((char *)instance + *((_QWORD *)this->remoteEvent + 12));
  else
    v2 = 0;
  function.f_ = (boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::ArcHandles,void (G3D::Vector3::Axis)>,G3D::Vector3::Axis>)(unsigned __int64)RBX::EventReplicatorImpl<1,RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::signalProducedIncremented;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(v2 + 1);
  rbx::signal<void ()(G3D::Vector3::Axis)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::ArcHandles,void ()(G3D::Vector3::Axis)>,G3D::Vector3::Axis>,boost::_bi::list2<boost::_bi::value<RBX::EventReplicatorImpl<1,RBX::ArcHandles,void ()(G3D::Vector3::Axis)>*>,boost::arg<1>>>>(
    (rbx::signal<void (G3D::Vector3::Axis)> *)v2,
    &function);
  rbx::signals::connection::operator=(&this->signalConnection, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x1438630 | Name: _ZN3RBX19EventReplicatorImplILi1ENS_10ArcHandlesEFvN3G3D7Vector34AxisEEE25signalProducedIncrementedES4_
void __fastcall RBX::EventReplicatorImpl<1,RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::signalProducedIncremented(
        RBX::EventReplicatorImpl<1,RBX::ArcHandles,void (G3D::Vector3::Axis)> *this,
        boost::detail::function_traits_helper<void (*)(G3D::Vector3::Axis)>::arg1_type arg1)
{
  RBX::ArcHandles *instance; // rsi
  RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis),rbx::remote_signal<void (G3D::Vector3::Axis)>,rbx::remote_signal<void (G3D::Vector3::Axis)> RBX::ArcHandles::*> *remoteEvent; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-10h] BYREF

  instance = this->instance;
  remoteEvent = this->remoteEvent;
  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis),rbx::remote_signal<void ()(G3D::Vector3::Axis)>,rbx::remote_signal<void ()(G3D::Vector3::Axis)> RBX::ArcHandles::*>::replicateEvent(
    remoteEvent,
    instance,
    arg1,
    &options);
}


// Address: 0x14389b0 | Name: _ZN3RBX19EventReplicatorImplILi3ENS_10ArcHandlesEFvN3G3D7Vector34AxisEffEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorImpl<3,RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::connectSignalListener(
        RBX::EventReplicatorImpl<3,RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *this)
{
  RBX::ArcHandles *instance; // rbx
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::EventReplicatorImpl<3,RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)>,G3D::Vector3::Axis,float,float>,boost::_bi::list4<boost::_bi::value<RBX::EventReplicatorImpl<3,RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *>,boost::arg<1>,boost::arg<2>,boost::arg<3> > > function; // [rsp+10h] [rbp-38h] BYREF

  instance = this->instance;
  if ( instance )
    v2 = (rbx::signal<void ()> *)((char *)instance + *((_QWORD *)this->remoteEvent + 12));
  else
    v2 = 0;
  function.f_ = (boost::_mfi::mf3<void,RBX::EventReplicatorImpl<3,RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)>,G3D::Vector3::Axis,float,float>)(unsigned __int64)RBX::EventReplicatorImpl<3,RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::signalProducedIncremented;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(v2 + 1);
  rbx::signal<void ()(G3D::Vector3::Axis,float,float)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::EventReplicatorImpl<3,RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>,G3D::Vector3::Axis,float,float>,boost::_bi::list4<boost::_bi::value<RBX::EventReplicatorImpl<3,RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>*>,boost::arg<1>,boost::arg<2>,boost::arg<3>>>>(
    (rbx::signal<void (G3D::Vector3::Axis,float,float)> *)v2,
    &function);
  rbx::signals::connection::operator=(&this->signalConnection, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x1438a60 | Name: _ZN3RBX19EventReplicatorImplILi3ENS_10ArcHandlesEFvN3G3D7Vector34AxisEffEE25signalProducedIncrementedES4_ff
void __fastcall RBX::EventReplicatorImpl<3,RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::signalProducedIncremented(
        RBX::EventReplicatorImpl<3,RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *this,
        boost::detail::function_traits_helper<void (*)(G3D::Vector3::Axis,float,float)>::arg1_type arg1,
        float a3,
        boost::detail::function_traits_helper<void (*)(G3D::Vector3::Axis,float,float)>::arg2_type arg2,
        boost::detail::function_traits_helper<void (*)(G3D::Vector3::Axis,float,float)>::arg3_type arg3)
{
  RBX::ArcHandles *instance; // rsi
  RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float),rbx::remote_signal<void (G3D::Vector3::Axis,float,float)>,rbx::remote_signal<void (G3D::Vector3::Axis,float,float)> RBX::ArcHandles::*> *remoteEvent; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-10h] BYREF

  instance = this->instance;
  remoteEvent = this->remoteEvent;
  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float),rbx::remote_signal<void ()(G3D::Vector3::Axis,float,float)>,rbx::remote_signal<void ()(G3D::Vector3::Axis,float,float)> RBX::ArcHandles::*>::replicateEvent(
    remoteEvent,
    instance,
    arg1,
    a3,
    arg2,
    &options);
}


// Address: 0x1439140 | Name: _ZN3RBX19EventReplicatorBaseINS_10ArcHandlesEFvN3G3D7Vector34AxisEEE23listenerConnectionAddedEv
void __fastcall RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::listenerConnectionAdded(
        RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis)> *this)
{
  __int64 v1; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbx
  RBX::ArcHandles *instance; // r14
  int v4; // eax
  char *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v1;
  connectionCount = this->connectionCount;
  instance = this->instance;
  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         connectionCount->getset.__ptr_.__value_,
         instance);
  HIDWORD(v6[0]) = v4 + 1;
  LODWORD(v6[0]) = 1;
  v5 = (char *)v6 + 4;
  if ( v4 < 0 )
    v5 = (char *)v6;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *, char *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    connectionCount->getset.__ptr_.__value_,
    instance,
    v5);
}


// Address: 0x1439290 | Name: _ZN3RBX19EventReplicatorBaseINS_10ArcHandlesEFvN3G3D7Vector34AxisEffEE23listenerConnectionAddedEv
void __fastcall RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::listenerConnectionAdded(
        RBX::EventReplicatorBase<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *this)
{
  __int64 v1; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbx
  RBX::ArcHandles *instance; // r14
  int v4; // eax
  char *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v1;
  connectionCount = this->connectionCount;
  instance = this->instance;
  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         connectionCount->getset.__ptr_.__value_,
         instance);
  HIDWORD(v6[0]) = v4 + 1;
  LODWORD(v6[0]) = 1;
  v5 = (char *)v6 + 4;
  if ( v4 < 0 )
    v5 = (char *)v6;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *, char *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    connectionCount->getset.__ptr_.__value_,
    instance,
    v5);
}


// Address: 0x1788610 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiObjectEFvNS_5UDim2EEED2Ev
void __fastcall RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>::~EventReplicatorBase(
        RBX::EventReplicatorBase<RBX::GuiObject,void (RBX::UDim2)> *this)
{
  rbx::signals::connection *p_listenerConnection; // r14
  rbx::signals::connection *p_signalConnection; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  this->_vptr$EventReplicatorBase = (int (**)(void))&off_28DF7A8;
  p_listenerConnection = &this->listenerConnection;
  if ( rbx::signals::connection::connected(&this->listenerConnection) )
    rbx::signals::connection::disconnect(p_listenerConnection);
  p_signalConnection = &this->signalConnection;
  if ( rbx::signals::connection::connected(&this->signalConnection) )
    rbx::signals::connection::disconnect(&this->signalConnection);
  v3 = (volatile signed __int32 *)&p_signalConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_signalConnection->weak_slot.p_ && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = (volatile signed __int32 *)&p_listenerConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_listenerConnection->weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x17886b0 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiObjectEFviiEED2Ev
void __fastcall RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::~EventReplicatorBase(
        RBX::EventReplicatorBase<RBX::GuiObject,void (int,int)> *this)
{
  rbx::signals::connection *p_listenerConnection; // r14
  rbx::signals::connection *p_signalConnection; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  this->_vptr$EventReplicatorBase = (int (**)(void))&off_28DF7D0;
  p_listenerConnection = &this->listenerConnection;
  if ( rbx::signals::connection::connected(&this->listenerConnection) )
    rbx::signals::connection::disconnect(p_listenerConnection);
  p_signalConnection = &this->signalConnection;
  if ( rbx::signals::connection::connected(&this->signalConnection) )
    rbx::signals::connection::disconnect(&this->signalConnection);
  v3 = (volatile signed __int32 *)&p_signalConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_signalConnection->weak_slot.p_ && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = (volatile signed __int32 *)&p_listenerConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_listenerConnection->weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x1788750 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiObjectEFvNS_5UDim2EEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>::connectSignalListener(
        RBX::EventReplicatorBase<RBX::GuiObject,void (RBX::UDim2)> *this)
{
  ;
}


// Address: 0x1788760 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiObjectEFviiEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::connectSignalListener(
        RBX::EventReplicatorBase<RBX::GuiObject,void (int,int)> *this)
{
  ;
}


// Address: 0x17a9f10 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiObjectEFviiEE15setListenerModeEb
void __fastcall RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::setListenerMode(
        RBX::EventReplicatorBase<RBX::GuiObject,void (int,int)> *this,
        bool alreadyConnected)
{
  rbx::signal<void ()> *connectionSignal; // rsi
  void *p_function; // r14
  rbx::signals::slot_base *p; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbp
  RBX::GuiObject *instance; // rbx
  int v9; // eax
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiObject,void (int,int)> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::GuiObject,void (int,int)> *> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !rbx::signals::connection::connected(&this->listenerConnection) )
  {
    connectionSignal = this->connectionSignal;
    function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiObject,void (int,int)> >)(unsigned __int64)RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::listenerConnectionAdded;
    function.l_.a1_.t_ = this;
    p_function = &function;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>*>>>>(
      connectionSignal,
      &function);
    rbx::signals::connection::operator=(&this->listenerConnection, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( alreadyConnected )
    {
      connectionCount = this->connectionCount;
      instance = this->instance;
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             instance);
      LODWORD(function.f_.f_) = v9 + 1;
      LODWORD(con.weak_slot.p_) = 1;
      if ( v9 < 0 )
        p_function = &con;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *, void *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        connectionCount->getset.__ptr_.__value_,
        instance,
        p_function);
    }
  }
}


// Address: 0x17aa000 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiObjectEFvNS_5UDim2EEE15setListenerModeEb
void __fastcall RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>::setListenerMode(
        RBX::EventReplicatorBase<RBX::GuiObject,void (RBX::UDim2)> *this,
        bool alreadyConnected)
{
  rbx::signal<void ()> *connectionSignal; // rsi
  void *p_function; // r14
  rbx::signals::slot_base *p; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbp
  RBX::GuiObject *instance; // rbx
  int v9; // eax
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiObject,void (RBX::UDim2)> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::GuiObject,void (RBX::UDim2)> *> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !rbx::signals::connection::connected(&this->listenerConnection) )
  {
    connectionSignal = this->connectionSignal;
    function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiObject,void (RBX::UDim2)> >)(unsigned __int64)RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>::listenerConnectionAdded;
    function.l_.a1_.t_ = this;
    p_function = &function;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>*>>>>(
      connectionSignal,
      &function);
    rbx::signals::connection::operator=(&this->listenerConnection, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( alreadyConnected )
    {
      connectionCount = this->connectionCount;
      instance = this->instance;
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             instance);
      LODWORD(function.f_.f_) = v9 + 1;
      LODWORD(con.weak_slot.p_) = 1;
      if ( v9 < 0 )
        p_function = &con;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *, void *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        connectionCount->getset.__ptr_.__value_,
        instance,
        p_function);
    }
  }
}


// Address: 0x17aace0 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiButtonEFviiEED2Ev
void __fastcall RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::~EventReplicatorBase(
        RBX::EventReplicatorBase<RBX::GuiButton,void (int,int)> *this)
{
  rbx::signals::connection *p_listenerConnection; // r14
  rbx::signals::connection *p_signalConnection; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  this->_vptr$EventReplicatorBase = (int (**)(void))&off_28E1478;
  p_listenerConnection = &this->listenerConnection;
  if ( rbx::signals::connection::connected(&this->listenerConnection) )
    rbx::signals::connection::disconnect(p_listenerConnection);
  p_signalConnection = &this->signalConnection;
  if ( rbx::signals::connection::connected(&this->signalConnection) )
    rbx::signals::connection::disconnect(&this->signalConnection);
  v3 = (volatile signed __int32 *)&p_signalConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_signalConnection->weak_slot.p_ && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = (volatile signed __int32 *)&p_listenerConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_listenerConnection->weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x17aad80 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiButtonEFvvEED2Ev
void __fastcall RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::~EventReplicatorBase(
        RBX::EventReplicatorBase<RBX::GuiButton,void ()> *this)
{
  rbx::signals::connection *p_listenerConnection; // r14
  rbx::signals::connection *p_signalConnection; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  this->_vptr$EventReplicatorBase = (int (**)(void))&off_28E14A0;
  p_listenerConnection = &this->listenerConnection;
  if ( rbx::signals::connection::connected(&this->listenerConnection) )
    rbx::signals::connection::disconnect(p_listenerConnection);
  p_signalConnection = &this->signalConnection;
  if ( rbx::signals::connection::connected(&this->signalConnection) )
    rbx::signals::connection::disconnect(&this->signalConnection);
  v3 = (volatile signed __int32 *)&p_signalConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_signalConnection->weak_slot.p_ && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = (volatile signed __int32 *)&p_listenerConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_listenerConnection->weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x17aae20 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiButtonEFvvEE15setListenerModeEb
void __fastcall RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::setListenerMode(
        RBX::EventReplicatorBase<RBX::GuiButton,void ()> *this,
        bool alreadyConnected)
{
  rbx::signal<void ()> *connectionSignal; // rsi
  void *p_function; // r14
  rbx::signals::slot_base *p; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbp
  RBX::GuiButton *instance; // rbx
  int v9; // eax
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiButton,void ()> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::GuiButton,void ()> *> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !rbx::signals::connection::connected(&this->listenerConnection) )
  {
    connectionSignal = this->connectionSignal;
    function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiButton,void ()> >)(unsigned __int64)RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::listenerConnectionAdded;
    function.l_.a1_.t_ = this;
    p_function = &function;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>*>>>>(
      connectionSignal,
      &function);
    rbx::signals::connection::operator=(&this->listenerConnection, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( alreadyConnected )
    {
      connectionCount = this->connectionCount;
      instance = this->instance;
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             instance);
      LODWORD(function.f_.f_) = v9 + 1;
      LODWORD(con.weak_slot.p_) = 1;
      if ( v9 < 0 )
        p_function = &con;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *, void *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        connectionCount->getset.__ptr_.__value_,
        instance,
        p_function);
    }
  }
}


// Address: 0x17aaf10 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiButtonEFviiEE15setListenerModeEb
void __fastcall RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::setListenerMode(
        RBX::EventReplicatorBase<RBX::GuiButton,void (int,int)> *this,
        bool alreadyConnected)
{
  rbx::signal<void ()> *connectionSignal; // rsi
  void *p_function; // r14
  rbx::signals::slot_base *p; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbp
  RBX::GuiButton *instance; // rbx
  int v9; // eax
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiButton,void (int,int)> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::GuiButton,void (int,int)> *> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !rbx::signals::connection::connected(&this->listenerConnection) )
  {
    connectionSignal = this->connectionSignal;
    function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiButton,void (int,int)> >)(unsigned __int64)RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::listenerConnectionAdded;
    function.l_.a1_.t_ = this;
    p_function = &function;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>*>>>>(
      connectionSignal,
      &function);
    rbx::signals::connection::operator=(&this->listenerConnection, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( alreadyConnected )
    {
      connectionCount = this->connectionCount;
      instance = this->instance;
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             instance);
      LODWORD(function.f_.f_) = v9 + 1;
      LODWORD(con.weak_slot.p_) = 1;
      if ( v9 < 0 )
        p_function = &con;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *, void *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        connectionCount->getset.__ptr_.__value_,
        instance,
        p_function);
    }
  }
}


// Address: 0x17ad9b0 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiButtonEFviiEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::connectSignalListener(
        RBX::EventReplicatorBase<RBX::GuiButton,void (int,int)> *this)
{
  ;
}


// Address: 0x17ad9c0 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiButtonEFvvEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::connectSignalListener(
        RBX::EventReplicatorBase<RBX::GuiButton,void ()> *this)
{
  ;
}


// Address: 0x17b4530 | Name: _ZN3RBX19EventReplicatorImplILi2ENS_9GuiObjectEFviiEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorImpl<2,RBX::GuiObject,void ()(int,int)>::connectSignalListener(
        RBX::EventReplicatorImpl<2,RBX::GuiObject,void (int,int)> *this)
{
  RBX::GuiObject *instance; // rbx
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::GuiObject,void (int,int)>,int,int>,boost::_bi::list3<boost::_bi::value<RBX::EventReplicatorImpl<2,RBX::GuiObject,void (int,int)> *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-38h] BYREF

  instance = this->instance;
  if ( instance )
    v2 = (rbx::signal<void ()> *)((char *)instance + *((_QWORD *)this->remoteEvent + 12));
  else
    v2 = 0;
  function.f_ = (boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::GuiObject,void (int,int)>,int,int>)(unsigned __int64)RBX::EventReplicatorImpl<2,RBX::GuiObject,void ()(int,int)>::signalProducedIncremented;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(v2 + 1);
  rbx::signal<void ()(int,int)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::GuiObject,void ()(int,int)>,int,int>,boost::_bi::list3<boost::_bi::value<RBX::EventReplicatorImpl<2,RBX::GuiObject,void ()(int,int)>*>,boost::arg<1>,boost::arg<2>>>>(
    (rbx::signal<void (int,int)> *)v2,
    &function);
  rbx::signals::connection::operator=(&this->signalConnection, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x17b45e0 | Name: _ZN3RBX19EventReplicatorImplILi2ENS_9GuiObjectEFviiEE25signalProducedIncrementedEii
void __fastcall RBX::EventReplicatorImpl<2,RBX::GuiObject,void ()(int,int)>::signalProducedIncremented(
        RBX::EventReplicatorImpl<2,RBX::GuiObject,void (int,int)> *this,
        boost::detail::function_traits_helper<void (*)(int,int)>::arg1_type arg1,
        boost::detail::function_traits_helper<void (*)(int,int)>::arg2_type arg2)
{
  RBX::GuiObject *instance; // rsi
  RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiObject::*> *remoteEvent; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions options; // [rsp+8h] [rbp-10h] BYREF

  instance = this->instance;
  remoteEvent = this->remoteEvent;
  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiObject::*>::replicateEvent(
    remoteEvent,
    instance,
    arg1,
    arg2,
    &options);
}


// Address: 0x17b4ac0 | Name: _ZN3RBX19EventReplicatorImplILi1ENS_9GuiObjectEFvNS_5UDim2EEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorImpl<1,RBX::GuiObject,void ()(RBX::UDim2)>::connectSignalListener(
        RBX::EventReplicatorImpl<1,RBX::GuiObject,void (RBX::UDim2)> *this)
{
  RBX::GuiObject *instance; // rbx
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::GuiObject,void (RBX::UDim2)>,RBX::UDim2>,boost::_bi::list2<boost::_bi::value<RBX::EventReplicatorImpl<1,RBX::GuiObject,void (RBX::UDim2)> *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  instance = this->instance;
  if ( instance )
    v2 = (rbx::signal<void ()> *)((char *)instance + *((_QWORD *)this->remoteEvent + 12));
  else
    v2 = 0;
  function.f_ = (boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::GuiObject,void (RBX::UDim2)>,RBX::UDim2>)(unsigned __int64)RBX::EventReplicatorImpl<1,RBX::GuiObject,void ()(RBX::UDim2)>::signalProducedIncremented;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(v2 + 1);
  rbx::signal<void ()(RBX::UDim2)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::GuiObject,void ()(RBX::UDim2)>,RBX::UDim2>,boost::_bi::list2<boost::_bi::value<RBX::EventReplicatorImpl<1,RBX::GuiObject,void ()(RBX::UDim2)>*>,boost::arg<1>>>>(
    (rbx::signal<void (RBX::UDim2)> *)v2,
    &function);
  rbx::signals::connection::operator=(&this->signalConnection, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x17b4b70 | Name: _ZN3RBX19EventReplicatorImplILi1ENS_9GuiObjectEFvNS_5UDim2EEE25signalProducedIncrementedES2_
void __fastcall RBX::EventReplicatorImpl<1,RBX::GuiObject,void ()(RBX::UDim2)>::signalProducedIncremented(
        RBX::EventReplicatorImpl<1,RBX::GuiObject,void (RBX::UDim2)> *this,
        boost::detail::function_traits_helper<void (*)(RBX::UDim2)>::arg1_type arg1)
{
  RBX::UDim y; // rax
  RBX::UDim x; // rcx
  RBX::GuiObject *instance; // rsi
  RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void (RBX::UDim2),rbx::remote_signal<void (RBX::UDim2)>,rbx::remote_signal<void (RBX::UDim2)> RBX::GuiObject::*> *remoteEvent; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions options; // [rsp+8h] [rbp-10h] BYREF
  RBX::UDim2 v7; // 0:rdx.16

  y = arg1.y;
  x = arg1.x;
  instance = this->instance;
  remoteEvent = this->remoteEvent;
  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  v7.x = x;
  v7.y = y;
  RBX::Reflection::RemoteEventDesc<RBX::GuiObject,void ()(RBX::UDim2),rbx::remote_signal<void ()(RBX::UDim2)>,rbx::remote_signal<void ()(RBX::UDim2)> RBX::GuiObject::*>::replicateEvent(
    remoteEvent,
    instance,
    v7,
    &options);
}


// Address: 0x17b60c0 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiObjectEFviiEE23listenerConnectionAddedEv
void __fastcall RBX::EventReplicatorBase<RBX::GuiObject,void ()(int,int)>::listenerConnectionAdded(
        RBX::EventReplicatorBase<RBX::GuiObject,void (int,int)> *this)
{
  __int64 v1; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbx
  RBX::GuiObject *instance; // r14
  int v4; // eax
  char *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v1;
  connectionCount = this->connectionCount;
  instance = this->instance;
  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         connectionCount->getset.__ptr_.__value_,
         instance);
  HIDWORD(v6[0]) = v4 + 1;
  LODWORD(v6[0]) = 1;
  v5 = (char *)v6 + 4;
  if ( v4 < 0 )
    v5 = (char *)v6;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *, char *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    connectionCount->getset.__ptr_.__value_,
    instance,
    v5);
}


// Address: 0x17b6210 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiObjectEFvNS_5UDim2EEE23listenerConnectionAddedEv
void __fastcall RBX::EventReplicatorBase<RBX::GuiObject,void ()(RBX::UDim2)>::listenerConnectionAdded(
        RBX::EventReplicatorBase<RBX::GuiObject,void (RBX::UDim2)> *this)
{
  __int64 v1; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbx
  RBX::GuiObject *instance; // r14
  int v4; // eax
  char *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v1;
  connectionCount = this->connectionCount;
  instance = this->instance;
  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         connectionCount->getset.__ptr_.__value_,
         instance);
  HIDWORD(v6[0]) = v4 + 1;
  LODWORD(v6[0]) = 1;
  v5 = (char *)v6 + 4;
  if ( v4 < 0 )
    v5 = (char *)v6;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiObject *, char *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    connectionCount->getset.__ptr_.__value_,
    instance,
    v5);
}


// Address: 0x17b75c0 | Name: _ZN3RBX19EventReplicatorImplILi0ENS_9GuiButtonEFvvEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()(void)>::connectSignalListener(
        RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()> *this)
{
  RBX::GuiButton *instance; // rbx
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()> *> > > function; // [rsp+10h] [rbp-38h] BYREF

  instance = this->instance;
  if ( instance )
    v2 = (rbx::signal<void ()> *)((char *)instance + *((_QWORD *)this->remoteEvent + 12));
  else
    v2 = 0;
  function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()> >)(unsigned __int64)RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()(void)>::signalProducedIncremented;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(v2 + 1);
  rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()(void)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()(void)>*>>>>(
    v2,
    &function);
  rbx::signals::connection::operator=(&this->signalConnection, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x17b7670 | Name: _ZN3RBX19EventReplicatorImplILi0ENS_9GuiButtonEFvvEE25signalProducedIncrementedEv
void __fastcall RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()(void)>::signalProducedIncremented(
        RBX::EventReplicatorImpl<0,RBX::GuiButton,void ()> *this)
{
  RBX::GuiButton *instance; // rsi
  RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (),rbx::remote_signal<void ()>,rbx::remote_signal<void ()> RBX::GuiButton::*> *remoteEvent; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions options; // [rsp+8h] [rbp-10h] BYREF

  instance = this->instance;
  remoteEvent = this->remoteEvent;
  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void ()(void),rbx::remote_signal<void ()(void)>,rbx::remote_signal<void ()(void)> RBX::GuiButton::*>::replicateEvent(
    remoteEvent,
    instance,
    &options);
}


// Address: 0x17b7890 | Name: _ZN3RBX19EventReplicatorImplILi2ENS_9GuiButtonEFviiEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorImpl<2,RBX::GuiButton,void ()(int,int)>::connectSignalListener(
        RBX::EventReplicatorImpl<2,RBX::GuiButton,void (int,int)> *this)
{
  RBX::GuiButton *instance; // rbx
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::GuiButton,void (int,int)>,int,int>,boost::_bi::list3<boost::_bi::value<RBX::EventReplicatorImpl<2,RBX::GuiButton,void (int,int)> *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-38h] BYREF

  instance = this->instance;
  if ( instance )
    v2 = (rbx::signal<void ()> *)((char *)instance + *((_QWORD *)this->remoteEvent + 12));
  else
    v2 = 0;
  function.f_ = (boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::GuiButton,void (int,int)>,int,int>)(unsigned __int64)RBX::EventReplicatorImpl<2,RBX::GuiButton,void ()(int,int)>::signalProducedIncremented;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(v2 + 1);
  rbx::signal<void ()(int,int)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::GuiButton,void ()(int,int)>,int,int>,boost::_bi::list3<boost::_bi::value<RBX::EventReplicatorImpl<2,RBX::GuiButton,void ()(int,int)>*>,boost::arg<1>,boost::arg<2>>>>(
    (rbx::signal<void (int,int)> *)v2,
    &function);
  rbx::signals::connection::operator=(&this->signalConnection, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x17b7940 | Name: _ZN3RBX19EventReplicatorImplILi2ENS_9GuiButtonEFviiEE25signalProducedIncrementedEii
void __fastcall RBX::EventReplicatorImpl<2,RBX::GuiButton,void ()(int,int)>::signalProducedIncremented(
        RBX::EventReplicatorImpl<2,RBX::GuiButton,void (int,int)> *this,
        boost::detail::function_traits_helper<void (*)(int,int)>::arg1_type arg1,
        boost::detail::function_traits_helper<void (*)(int,int)>::arg2_type arg2)
{
  RBX::GuiButton *instance; // rsi
  RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void (int,int),rbx::remote_signal<void (int,int)>,rbx::remote_signal<void (int,int)> RBX::GuiButton::*> *remoteEvent; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions options; // [rsp+8h] [rbp-10h] BYREF

  instance = this->instance;
  remoteEvent = this->remoteEvent;
  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::GuiButton,void ()(int,int),rbx::remote_signal<void ()(int,int)>,rbx::remote_signal<void ()(int,int)> RBX::GuiButton::*>::replicateEvent(
    remoteEvent,
    instance,
    arg1,
    arg2,
    &options);
}


// Address: 0x17b7ef0 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiButtonEFvvEE23listenerConnectionAddedEv
void __fastcall RBX::EventReplicatorBase<RBX::GuiButton,void ()(void)>::listenerConnectionAdded(
        RBX::EventReplicatorBase<RBX::GuiButton,void ()> *this)
{
  __int64 v1; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbx
  RBX::GuiButton *instance; // r14
  int v4; // eax
  char *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v1;
  connectionCount = this->connectionCount;
  instance = this->instance;
  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         connectionCount->getset.__ptr_.__value_,
         instance);
  HIDWORD(v6[0]) = v4 + 1;
  LODWORD(v6[0]) = 1;
  v5 = (char *)v6 + 4;
  if ( v4 < 0 )
    v5 = (char *)v6;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *, char *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    connectionCount->getset.__ptr_.__value_,
    instance,
    v5);
}


// Address: 0x17b8040 | Name: _ZN3RBX19EventReplicatorBaseINS_9GuiButtonEFviiEE23listenerConnectionAddedEv
void __fastcall RBX::EventReplicatorBase<RBX::GuiButton,void ()(int,int)>::listenerConnectionAdded(
        RBX::EventReplicatorBase<RBX::GuiButton,void (int,int)> *this)
{
  __int64 v1; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbx
  RBX::GuiButton *instance; // r14
  int v4; // eax
  char *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v1;
  connectionCount = this->connectionCount;
  instance = this->instance;
  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         connectionCount->getset.__ptr_.__value_,
         instance);
  HIDWORD(v6[0]) = v4 + 1;
  LODWORD(v6[0]) = 1;
  v5 = (char *)v6 + 4;
  if ( v4 < 0 )
    v5 = (char *)v6;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::GuiButton *, char *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    connectionCount->getset.__ptr_.__value_,
    instance,
    v5);
}


// Address: 0x180aa30 | Name: _ZN3RBX19EventReplicatorBaseINS_7HandlesEFvNS_8NormalIdEEED2Ev
void __fastcall RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::~EventReplicatorBase(
        RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId)> *this)
{
  rbx::signals::connection *p_listenerConnection; // r14
  rbx::signals::connection *p_signalConnection; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  this->_vptr$EventReplicatorBase = (int (**)(void))&off_28F0B78;
  p_listenerConnection = &this->listenerConnection;
  if ( rbx::signals::connection::connected(&this->listenerConnection) )
    rbx::signals::connection::disconnect(p_listenerConnection);
  p_signalConnection = &this->signalConnection;
  if ( rbx::signals::connection::connected(&this->signalConnection) )
    rbx::signals::connection::disconnect(&this->signalConnection);
  v3 = (volatile signed __int32 *)&p_signalConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_signalConnection->weak_slot.p_ && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = (volatile signed __int32 *)&p_listenerConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_listenerConnection->weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x180aad0 | Name: _ZN3RBX19EventReplicatorBaseINS_7HandlesEFvNS_8NormalIdEfEED2Ev
void __fastcall RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>::~EventReplicatorBase(
        RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId,float)> *this)
{
  rbx::signals::connection *p_listenerConnection; // r14
  rbx::signals::connection *p_signalConnection; // rbx
  volatile signed __int32 *v3; // rdi
  volatile signed __int32 *v4; // rdi

  this->_vptr$EventReplicatorBase = (int (**)(void))&off_28F0BA0;
  p_listenerConnection = &this->listenerConnection;
  if ( rbx::signals::connection::connected(&this->listenerConnection) )
    rbx::signals::connection::disconnect(p_listenerConnection);
  p_signalConnection = &this->signalConnection;
  if ( rbx::signals::connection::connected(&this->signalConnection) )
    rbx::signals::connection::disconnect(&this->signalConnection);
  v3 = (volatile signed __int32 *)&p_signalConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_signalConnection->weak_slot.p_ && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  v4 = (volatile signed __int32 *)&p_listenerConnection->weak_slot.p_->rbx::intrusive_ptr_target<rbx::signals::slot_base>;
  if ( p_listenerConnection->weak_slot.p_ )
  {
    if ( !_InterlockedSub(v4 + 1, 1u) )
      operator delete((void *)v4);
  }
}


// Address: 0x180ab70 | Name: _ZN3RBX19EventReplicatorBaseINS_7HandlesEFvNS_8NormalIdEEE15setListenerModeEb
void __fastcall RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::setListenerMode(
        RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId)> *this,
        bool alreadyConnected)
{
  rbx::signal<void ()> *connectionSignal; // rsi
  void *p_function; // r14
  rbx::signals::slot_base *p; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbp
  RBX::Handles *instance; // rbx
  int v9; // eax
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId)> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId)> *> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !rbx::signals::connection::connected(&this->listenerConnection) )
  {
    connectionSignal = this->connectionSignal;
    function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId)> >)(unsigned __int64)RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::listenerConnectionAdded;
    function.l_.a1_.t_ = this;
    p_function = &function;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>*>>>>(
      connectionSignal,
      &function);
    rbx::signals::connection::operator=(&this->listenerConnection, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( alreadyConnected )
    {
      connectionCount = this->connectionCount;
      instance = this->instance;
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             instance);
      LODWORD(function.f_.f_) = v9 + 1;
      LODWORD(con.weak_slot.p_) = 1;
      if ( v9 < 0 )
        p_function = &con;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *, void *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        connectionCount->getset.__ptr_.__value_,
        instance,
        p_function);
    }
  }
}


// Address: 0x180ac60 | Name: _ZN3RBX19EventReplicatorBaseINS_7HandlesEFvNS_8NormalIdEfEE15setListenerModeEb
void __fastcall RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>::setListenerMode(
        RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId,float)> *this,
        bool alreadyConnected)
{
  rbx::signal<void ()> *connectionSignal; // rsi
  void *p_function; // r14
  rbx::signals::slot_base *p; // rdi
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbp
  RBX::Handles *instance; // rbx
  int v9; // eax
  rbx::signals::connection con; // [rsp+8h] [rbp-50h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId,float)> >,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId,float)> *> > > function; // [rsp+10h] [rbp-48h] BYREF

  if ( !rbx::signals::connection::connected(&this->listenerConnection) )
  {
    connectionSignal = this->connectionSignal;
    function.f_ = (boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId,float)> >)(unsigned __int64)RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>::listenerConnectionAdded;
    function.l_.a1_.t_ = this;
    p_function = &function;
    rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>>,boost::_bi::list1<boost::_bi::value<RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>*>>>>(
      connectionSignal,
      &function);
    rbx::signals::connection::operator=(&this->listenerConnection, &con);
    p = con.weak_slot.p_;
    if ( con.weak_slot.p_ && !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
    if ( alreadyConnected )
    {
      connectionCount = this->connectionCount;
      instance = this->instance;
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             instance);
      LODWORD(function.f_.f_) = v9 + 1;
      LODWORD(con.weak_slot.p_) = 1;
      if ( v9 < 0 )
        p_function = &con;
      (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *, void *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
       + 5))(
        connectionCount->getset.__ptr_.__value_,
        instance,
        p_function);
    }
  }
}


// Address: 0x180ba50 | Name: _ZN3RBX19EventReplicatorBaseINS_7HandlesEFvNS_8NormalIdEEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::connectSignalListener(
        RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId)> *this)
{
  ;
}


// Address: 0x180ba60 | Name: _ZN3RBX19EventReplicatorBaseINS_7HandlesEFvNS_8NormalIdEfEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>::connectSignalListener(
        RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId,float)> *this)
{
  ;
}


// Address: 0x180d100 | Name: _ZN3RBX19EventReplicatorImplILi1ENS_7HandlesEFvNS_8NormalIdEEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorImpl<1,RBX::Handles,void ()(RBX::NormalId)>::connectSignalListener(
        RBX::EventReplicatorImpl<1,RBX::Handles,void (RBX::NormalId)> *this)
{
  RBX::Handles *instance; // rbx
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::Handles,void (RBX::NormalId)>,RBX::NormalId>,boost::_bi::list2<boost::_bi::value<RBX::EventReplicatorImpl<1,RBX::Handles,void (RBX::NormalId)> *>,boost::arg<1> > > function; // [rsp+10h] [rbp-38h] BYREF

  instance = this->instance;
  if ( instance )
    v2 = (rbx::signal<void ()> *)((char *)instance + *((_QWORD *)this->remoteEvent + 12));
  else
    v2 = 0;
  function.f_ = (boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::Handles,void (RBX::NormalId)>,RBX::NormalId>)(unsigned __int64)RBX::EventReplicatorImpl<1,RBX::Handles,void ()(RBX::NormalId)>::signalProducedIncremented;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(v2 + 1);
  rbx::signal<void ()(RBX::NormalId)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::EventReplicatorImpl<1,RBX::Handles,void ()(RBX::NormalId)>,RBX::NormalId>,boost::_bi::list2<boost::_bi::value<RBX::EventReplicatorImpl<1,RBX::Handles,void ()(RBX::NormalId)>*>,boost::arg<1>>>>(
    (rbx::signal<void (RBX::NormalId)> *)v2,
    &function);
  rbx::signals::connection::operator=(&this->signalConnection, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x180d1b0 | Name: _ZN3RBX19EventReplicatorImplILi1ENS_7HandlesEFvNS_8NormalIdEEE25signalProducedIncrementedES2_
void __fastcall RBX::EventReplicatorImpl<1,RBX::Handles,void ()(RBX::NormalId)>::signalProducedIncremented(
        RBX::EventReplicatorImpl<1,RBX::Handles,void (RBX::NormalId)> *this,
        boost::detail::function_traits_helper<void (*)(RBX::NormalId)>::arg1_type arg1)
{
  RBX::Handles *instance; // rsi
  RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId),rbx::remote_signal<void (RBX::NormalId)>,rbx::remote_signal<void (RBX::NormalId)> RBX::Handles::*> *remoteEvent; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-10h] BYREF

  instance = this->instance;
  remoteEvent = this->remoteEvent;
  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::Handles,void ()(RBX::NormalId),rbx::remote_signal<void ()(RBX::NormalId)>,rbx::remote_signal<void ()(RBX::NormalId)> RBX::Handles::*>::replicateEvent(
    remoteEvent,
    instance,
    arg1,
    &options);
}


// Address: 0x180d530 | Name: _ZN3RBX19EventReplicatorImplILi2ENS_7HandlesEFvNS_8NormalIdEfEE21connectSignalListenerEv
void __fastcall RBX::EventReplicatorImpl<2,RBX::Handles,void ()(RBX::NormalId,float)>::connectSignalListener(
        RBX::EventReplicatorImpl<2,RBX::Handles,void (RBX::NormalId,float)> *this)
{
  RBX::Handles *instance; // rbx
  rbx::signal<void ()> *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection con; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::Handles,void (RBX::NormalId,float)>,RBX::NormalId,float>,boost::_bi::list3<boost::_bi::value<RBX::EventReplicatorImpl<2,RBX::Handles,void (RBX::NormalId,float)> *>,boost::arg<1>,boost::arg<2> > > function; // [rsp+10h] [rbp-38h] BYREF

  instance = this->instance;
  if ( instance )
    v2 = (rbx::signal<void ()> *)((char *)instance + *((_QWORD *)this->remoteEvent + 12));
  else
    v2 = 0;
  function.f_ = (boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::Handles,void (RBX::NormalId,float)>,RBX::NormalId,float>)(unsigned __int64)RBX::EventReplicatorImpl<2,RBX::Handles,void ()(RBX::NormalId,float)>::signalProducedIncremented;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(void)>::operator()(v2 + 1);
  rbx::signal<void ()(RBX::NormalId,float)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf2<void,RBX::EventReplicatorImpl<2,RBX::Handles,void ()(RBX::NormalId,float)>,RBX::NormalId,float>,boost::_bi::list3<boost::_bi::value<RBX::EventReplicatorImpl<2,RBX::Handles,void ()(RBX::NormalId,float)>*>,boost::arg<1>,boost::arg<2>>>>(
    (rbx::signal<void (RBX::NormalId,float)> *)v2,
    &function);
  rbx::signals::connection::operator=(&this->signalConnection, &con);
  p = con.weak_slot.p_;
  if ( con.weak_slot.p_ )
  {
    if ( !_InterlockedSub(&con.weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
}


// Address: 0x180d5e0 | Name: _ZN3RBX19EventReplicatorImplILi2ENS_7HandlesEFvNS_8NormalIdEfEE25signalProducedIncrementedES2_f
void __fastcall RBX::EventReplicatorImpl<2,RBX::Handles,void ()(RBX::NormalId,float)>::signalProducedIncremented(
        RBX::EventReplicatorImpl<2,RBX::Handles,void (RBX::NormalId,float)> *this,
        boost::detail::function_traits_helper<void (*)(RBX::NormalId,float)>::arg1_type arg1,
        float a3,
        boost::detail::function_traits_helper<void (*)(RBX::NormalId,float)>::arg2_type arg2)
{
  RBX::Handles *instance; // rsi
  RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId,float),rbx::remote_signal<void (RBX::NormalId,float)>,rbx::remote_signal<void (RBX::NormalId,float)> RBX::Handles::*> *remoteEvent; // rdi
  RBX::Reflection::EventSource::RemoteEventInvocationTargetOptions_0 options; // [rsp+8h] [rbp-10h] BYREF

  instance = this->instance;
  remoteEvent = this->remoteEvent;
  options.target = 0;
  options.isExcludeTarget = RBX::Reflection::EventSource::EventTargetInclusion::OnlyTarget;
  RBX::Reflection::RemoteEventDesc<RBX::Handles,void ()(RBX::NormalId,float),rbx::remote_signal<void ()(RBX::NormalId,float)>,rbx::remote_signal<void ()(RBX::NormalId,float)> RBX::Handles::*>::replicateEvent(
    remoteEvent,
    instance,
    arg1,
    a3,
    &options);
}


// Address: 0x180db90 | Name: _ZN3RBX19EventReplicatorBaseINS_7HandlesEFvNS_8NormalIdEEE23listenerConnectionAddedEv
void __fastcall RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::listenerConnectionAdded(
        RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId)> *this)
{
  __int64 v1; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbx
  RBX::Handles *instance; // r14
  int v4; // eax
  char *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v1;
  connectionCount = this->connectionCount;
  instance = this->instance;
  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         connectionCount->getset.__ptr_.__value_,
         instance);
  HIDWORD(v6[0]) = v4 + 1;
  LODWORD(v6[0]) = 1;
  v5 = (char *)v6 + 4;
  if ( v4 < 0 )
    v5 = (char *)v6;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *, char *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    connectionCount->getset.__ptr_.__value_,
    instance,
    v5);
}


// Address: 0x180dce0 | Name: _ZN3RBX19EventReplicatorBaseINS_7HandlesEFvNS_8NormalIdEfEE23listenerConnectionAddedEv
void __fastcall RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>::listenerConnectionAdded(
        RBX::EventReplicatorBase<RBX::Handles,void (RBX::NormalId,float)> *this)
{
  __int64 v1; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rbx
  RBX::Handles *instance; // r14
  int v4; // eax
  char *v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h] BYREF

  v6[0] = v1;
  connectionCount = this->connectionCount;
  instance = this->instance;
  v4 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
        + 4))(
         connectionCount->getset.__ptr_.__value_,
         instance);
  HIDWORD(v6[0]) = v4 + 1;
  LODWORD(v6[0]) = 1;
  v5 = (char *)v6 + 4;
  if ( v4 < 0 )
    v5 = (char *)v6;
  (*((void (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *, char *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
   + 5))(
    connectionCount->getset.__ptr_.__value_,
    instance,
    v5);
}


