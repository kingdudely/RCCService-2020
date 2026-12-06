// Address: 0x14351f0 | Name: _ZN3RBX10ArcHandlesC2Ev
void __fastcall RBX::ArcHandles::ArcHandles(RBX::ArcHandles *this)
{
  RBX::HandlesBase::HandlesBase(this, "ArcHandles");
  this->_vptr$EventSource = (int (**)(void))&off_28B6708;
  this->_vptr$Selectable = (int (**)(void))&off_28B68B0;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28B5D00;
  this->_vptr$Selectable = (int (**)(void))&off_28B5EA8;
  this->mouseButton1UpSignal = 0;
  this->mouseButton1DownSignal = 0;
  this->mouseDragSignal = 0;
  this->mouseLeaveSignal = 0;
  this->mouseEnterSignal = 0;
  this->varMouseEnterConnectionCount = 0;
  this->eventReplicatorMouseEnter.connectionCount = &stru_2A1FF08;
  this->eventReplicatorMouseEnter.instance = 0;
  this->eventReplicatorMouseEnter.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis),rbx::remote_signal<void (G3D::Vector3::Axis)>,rbx::remote_signal<void (G3D::Vector3::Axis)> RBX::ArcHandles::*> *)&qword_285C1A0;
  this->eventReplicatorMouseEnter.connectionSignal = &this->mouseEnterSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseEnter.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseEnter._vptr$EventReplicatorBase = (int (**)(void))&off_28B6900;
  this->varMouseLeaveConnectionCount = 0;
  this->eventReplicatorMouseLeave.connectionCount = &stru_2A1FF60;
  this->eventReplicatorMouseLeave.instance = 0;
  this->eventReplicatorMouseLeave.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis),rbx::remote_signal<void (G3D::Vector3::Axis)>,rbx::remote_signal<void (G3D::Vector3::Axis)> RBX::ArcHandles::*> *)&qword_285C210;
  this->eventReplicatorMouseLeave.connectionSignal = &this->mouseLeaveSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseLeave.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseLeave._vptr$EventReplicatorBase = (int (**)(void))&off_28B6900;
  this->varMouseDragConnectionCount = 0;
  this->eventReplicatorMouseDrag.connectionCount = &stru_2A1FFB8;
  this->eventReplicatorMouseDrag.instance = 0;
  this->eventReplicatorMouseDrag.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float),rbx::remote_signal<void (G3D::Vector3::Axis,float,float)>,rbx::remote_signal<void (G3D::Vector3::Axis,float,float)> RBX::ArcHandles::*> *)&qword_285C280;
  this->eventReplicatorMouseDrag.connectionSignal = &this->mouseDragSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseDrag.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseDrag._vptr$EventReplicatorBase = (int (**)(void))&off_28B6958;
  this->varMouseButton1DownConnectionCount = 0;
  this->eventReplicatorMouseButton1Down.connectionCount = &stru_2A20010;
  this->eventReplicatorMouseButton1Down.instance = 0;
  this->eventReplicatorMouseButton1Down.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis),rbx::remote_signal<void (G3D::Vector3::Axis)>,rbx::remote_signal<void (G3D::Vector3::Axis)> RBX::ArcHandles::*> *)&qword_285C2F0;
  this->eventReplicatorMouseButton1Down.connectionSignal = &this->mouseButton1DownSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton1Down.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton1Down._vptr$EventReplicatorBase = (int (**)(void))&off_28B6900;
  this->varMouseButton1UpConnectionCount = 0;
  this->eventReplicatorMouseButton1Up.connectionCount = &stru_2A20068;
  this->eventReplicatorMouseButton1Up.instance = 0;
  this->eventReplicatorMouseButton1Up.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::ArcHandles,void (G3D::Vector3::Axis),rbx::remote_signal<void (G3D::Vector3::Axis)>,rbx::remote_signal<void (G3D::Vector3::Axis)> RBX::ArcHandles::*> *)&qword_285C360;
  this->eventReplicatorMouseButton1Up.connectionSignal = &this->mouseButton1UpSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton1Up.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton1Up._vptr$EventReplicatorBase = (int (**)(void))&off_28B6900;
  RBX::Axes::Axes(&this->axes, 7);
  this->eventReplicatorMouseEnter.instance = this;
  this->eventReplicatorMouseLeave.instance = this;
  this->eventReplicatorMouseDrag.instance = this;
  this->eventReplicatorMouseButton1Down.instance = this;
  this->eventReplicatorMouseButton1Up.instance = this;
}


// Address: 0x1435670 | Name: _ZNK3RBX10ArcHandles22getHandlesNormalIdMaskEv
int __fastcall RBX::ArcHandles::getHandlesNormalIdMask(const RBX::ArcHandles *this)
{
  __int64 v1; // rax
  bool AxisByNormalId; // al
  bool v3; // al
  bool v4; // al
  bool v5; // al
  bool v6; // al
  bool v7; // al
  _QWORD v9[3]; // [rsp+0h] [rbp-18h] BYREF

  v9[0] = v1;
  RBX::Faces::Faces((RBX::Faces *)v9, 0);
  AxisByNormalId = RBX::Axes::getAxisByNormalId(&this->axes, RBX::NormalId::NORM_X);
  RBX::Faces::setNormalId((RBX::Faces *)v9, RBX::NormalId::NORM_X, AxisByNormalId);
  v3 = RBX::Axes::getAxisByNormalId(&this->axes, RBX::NormalId::NORM_Y);
  RBX::Faces::setNormalId((RBX::Faces *)v9, RBX::NormalId::NORM_Y, v3);
  v4 = RBX::Axes::getAxisByNormalId(&this->axes, RBX::NormalId::NORM_Z);
  RBX::Faces::setNormalId((RBX::Faces *)v9, RBX::NormalId::NORM_Z, v4);
  v5 = RBX::Axes::getAxisByNormalId(&this->axes, RBX::NormalId::NORM_X);
  RBX::Faces::setNormalId((RBX::Faces *)v9, RBX::NormalId::NORM_X_NEG, v5);
  v6 = RBX::Axes::getAxisByNormalId(&this->axes, RBX::NormalId::NORM_Y);
  RBX::Faces::setNormalId((RBX::Faces *)v9, RBX::NormalId::NORM_Y_NEG, v6);
  v7 = RBX::Axes::getAxisByNormalId(&this->axes, RBX::NormalId::NORM_Z);
  RBX::Faces::setNormalId((RBX::Faces *)v9, RBX::NormalId::NORM_Z_NEG, v7);
  return v9[0];
}


// Address: 0x1435740 | Name: _ZN3RBX10ArcHandles18setServerGuiObjectEv
void __fastcall RBX::ArcHandles::setServerGuiObject(RBX::ArcHandles *this)
{
  RBX::HandlesBase::setServerGuiObject(this);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::setListenerMode(
    &this->eventReplicatorMouseEnter,
    this->mouseEnterSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::setListenerMode(
    &this->eventReplicatorMouseLeave,
    this->mouseLeaveSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::setListenerMode(
    &this->eventReplicatorMouseDrag,
    this->mouseDragSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::setListenerMode(
    &this->eventReplicatorMouseButton1Down,
    this->mouseButton1DownSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::setListenerMode(
    &this->eventReplicatorMouseButton1Up,
    this->mouseButton1UpSignal.head.px != 0);
}


// Address: 0x14357d0 | Name: _ZN3RBX10ArcHandles17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::ArcHandles::onPropertyChanged(
        RBX::ArcHandles *this,
        const RBX::Reflection::PropertyDescriptor *descriptor)
{
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *connectionCount; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v3; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v4; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v5; // rax
  RBX::Reflection::BoundProp<int,RBX::Reflection::READWRITE> *v6; // rax
  int v7; // ebp
  bool v8; // al
  int v9; // ebp
  bool v10; // al
  int v11; // ebp
  bool v12; // al
  int v13; // ebp
  bool v14; // al
  int v15; // ebp
  bool v16; // al

  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseEnter.listenerConnection) )
  {
    connectionCount = this->eventReplicatorMouseEnter.connectionCount;
    if ( descriptor->name == connectionCount->name )
    {
      v7 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             connectionCount->getset.__ptr_.__value_,
             this->eventReplicatorMouseEnter.instance);
      v8 = rbx::signals::connection::connected(&this->eventReplicatorMouseEnter.signalConnection);
      if ( v7 <= 0 )
      {
        if ( v8 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseEnter.signalConnection);
      }
      else if ( !v8 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::ArcHandles,void (G3D::Vector3::Axis)> *))this->eventReplicatorMouseEnter._vptr$EventReplicatorBase)(&this->eventReplicatorMouseEnter);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseLeave.listenerConnection) )
  {
    v3 = this->eventReplicatorMouseLeave.connectionCount;
    if ( descriptor->name == v3->name )
    {
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))v3->getset.__ptr_.__value_->_vptr$GetSet
            + 4))(
             v3->getset.__ptr_.__value_,
             this->eventReplicatorMouseLeave.instance);
      v10 = rbx::signals::connection::connected(&this->eventReplicatorMouseLeave.signalConnection);
      if ( v9 <= 0 )
      {
        if ( v10 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseLeave.signalConnection);
      }
      else if ( !v10 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::ArcHandles,void (G3D::Vector3::Axis)> *))this->eventReplicatorMouseLeave._vptr$EventReplicatorBase)(&this->eventReplicatorMouseLeave);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseDrag.listenerConnection) )
  {
    v4 = this->eventReplicatorMouseDrag.connectionCount;
    if ( descriptor->name == v4->name )
    {
      v11 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))v4->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v4->getset.__ptr_.__value_,
              this->eventReplicatorMouseDrag.instance);
      v12 = rbx::signals::connection::connected(&this->eventReplicatorMouseDrag.signalConnection);
      if ( v11 <= 0 )
      {
        if ( v12 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseDrag.signalConnection);
      }
      else if ( !v12 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::ArcHandles,void (G3D::Vector3::Axis,float,float)> *))this->eventReplicatorMouseDrag._vptr$EventReplicatorBase)(&this->eventReplicatorMouseDrag);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Down.listenerConnection) )
  {
    v5 = this->eventReplicatorMouseButton1Down.connectionCount;
    if ( descriptor->name == v5->name )
    {
      v13 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))v5->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v5->getset.__ptr_.__value_,
              this->eventReplicatorMouseButton1Down.instance);
      v14 = rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Down.signalConnection);
      if ( v13 <= 0 )
      {
        if ( v14 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseButton1Down.signalConnection);
      }
      else if ( !v14 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::ArcHandles,void (G3D::Vector3::Axis)> *))this->eventReplicatorMouseButton1Down._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton1Down);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Up.listenerConnection) )
  {
    v6 = this->eventReplicatorMouseButton1Up.connectionCount;
    if ( descriptor->name == v6->name )
    {
      v15 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::ArcHandles *))v6->getset.__ptr_.__value_->_vptr$GetSet
             + 4))(
              v6->getset.__ptr_.__value_,
              this->eventReplicatorMouseButton1Up.instance);
      v16 = rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Up.signalConnection);
      if ( v15 <= 0 )
      {
        if ( v16 )
          rbx::signals::connection::disconnect(&this->eventReplicatorMouseButton1Up.signalConnection);
      }
      else if ( !v16 )
      {
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::ArcHandles,void (G3D::Vector3::Axis)> *))this->eventReplicatorMouseButton1Up._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton1Up);
      }
    }
  }
}


// Address: 0x1435a70 | Name: _ZN3RBX10ArcHandles7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::ArcHandles::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::ArcHandles *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  float v3; // xmm2_4
  unsigned int v5; // ecx
  boost::shared_ptr<RBX::HandlesBase::MouseDownCaptureInfo>::element_type *px; // rcx
  G3D::Vector3::Axis v8; // eax
  bool TargetHandle; // al
  RBX::NormalId mouseOver; // ecx
  RBX::NormalId x_low; // edi
  G3D::Vector3::Axis v12; // eax
  rbx::remote_signal<void (G3D::Vector3::Axis)> *p_mouseEnterSignal; // r14
  int v14; // eax
  RBX::Vector3 *v15; // r12
  boost::detail::sp_counted_base *v16; // rbx
  signed __int32 use_count; // eax
  signed __int32 v18; // ett
  RBX::NormalId v19; // eax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  G3D::Vector3::Axis v22; // eax
  G3D::Vector3::Axis v23; // eax
  boost::detail::sp_counted_base *pi; // r12
  G3D::Vector3::Axis v25; // eax
  RBX::Vector3 radius; // [rsp+8h] [rbp-70h] BYREF
  RBX::NormalId absangle; // [rsp+14h] [rbp-64h] BYREF
  _OWORD angle[3]; // [rsp+18h] [rbp-60h] BYREF
  float absradius[11]; // [rsp+4Ch] [rbp-2Ch] BYREF

  v5 = *((_DWORD *)event->px + 32);
  if ( v5 > 4 || !this->visible )
    goto LABEL_32;
  if ( v5 )
  {
    if ( v5 != 4 )
    {
LABEL_32:
      *(_QWORD *)&retstr->response = 0;
      goto LABEL_33;
    }
    px = this->mouseDownCaptureInfo.px;
    if ( px
      && RBX::HandlesBase::getAngleRadiusFromHandle(
           this,
           event,
           px->hitNormalId,
           &px->hitPointWorld,
           (float *)angle,
           &radius.x,
           (float *)&absangle,
           absradius) )
    {
      v8 = RBX::Axes::normalIdToAxis(this->mouseDownCaptureInfo.px->hitNormalId);
      rbx::signal<void ()(G3D::Vector3::Axis,float,float)>::operator()(&this->mouseDragSignal, v8, radius.x, v3);
    }
    *(_QWORD *)&angle[0] = 0;
    DWORD2(angle[0]) = 0;
    TargetHandle = RBX::HandlesBase::findTargetHandle(this, event, (RBX::Vector3 *)angle, (RBX::NormalId *)&radius);
    mouseOver = this->mouseOver;
    if ( !TargetHandle )
    {
      if ( mouseOver != RBX::NormalId::NORM_UNDEFINED )
      {
        v23 = RBX::Axes::normalIdToAxis(SLODWORD(radius.x));
        rbx::signal<void ()(G3D::Vector3::Axis)>::operator()(&this->mouseLeaveSignal, v23);
        this->mouseOver = RBX::NormalId::NORM_UNDEFINED;
      }
      goto LABEL_32;
    }
    x_low = LODWORD(radius.x);
    if ( mouseOver != LODWORD(radius.x) && mouseOver != RBX::NormalId::NORM_UNDEFINED )
    {
      v12 = RBX::Axes::normalIdToAxis(mouseOver);
      rbx::signal<void ()(G3D::Vector3::Axis)>::operator()(&this->mouseLeaveSignal, v12);
      x_low = LODWORD(radius.x);
    }
    this->mouseOver = x_low;
    p_mouseEnterSignal = &this->mouseEnterSignal;
LABEL_31:
    v25 = RBX::Axes::normalIdToAxis(x_low);
    rbx::signal<void ()(G3D::Vector3::Axis)>::operator()(p_mouseEnterSignal, v25);
    goto LABEL_32;
  }
  v14 = *((_DWORD *)event->px + 34);
  if ( v14 == 2 )
  {
    pi = this->mouseDownCaptureInfo.pn.pi_;
    this->mouseDownCaptureInfo = 0;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    *(_QWORD *)&angle[0] = 0;
    DWORD2(angle[0]) = 0;
    if ( !RBX::HandlesBase::findTargetHandle(this, event, (RBX::Vector3 *)angle, (RBX::NormalId *)&radius) )
      goto LABEL_32;
    p_mouseEnterSignal = &this->mouseButton1UpSignal;
    x_low = LODWORD(radius.x);
    goto LABEL_31;
  }
  if ( v14 )
    goto LABEL_32;
  *(_QWORD *)&radius.x = 0;
  radius.z = 0.0;
  if ( !RBX::HandlesBase::findTargetHandle(this, event, &radius, &absangle) )
    goto LABEL_32;
  v15 = (RBX::Vector3 *)operator new(0x40u);
  v16 = this->adornee.pn.pi_;
  use_count = v16->use_count_;
  do
  {
    v18 = use_count;
    use_count = _InterlockedCompareExchange(&v16->use_count_, use_count + 1, use_count);
  }
  while ( v18 != use_count );
  (*((void (__fastcall **)(_OWORD *))this->adornee.px->RBX::DescribedCreatable<RBX::ArcHandles,RBX::HandlesBase>::RBX::HandlesBase::RBX::Described<RBX::HandlesBase,RBX::PartAdornment>::RBX::PartAdornment::_vptr$EventSource
   + 90))(angle);
  v19 = absangle;
  v20 = angle[0];
  v21 = angle[1];
  *(_OWORD *)&v15[2].z = angle[2];
  *(_OWORD *)&v15[1].y = v21;
  *(_OWORD *)&v15->x = v20;
  v15[4] = radius;
  LODWORD(v15[5].x) = v19;
  boost::shared_ptr<RBX::HandlesBase::MouseDownCaptureInfo>::reset<RBX::HandlesBase::MouseDownCaptureInfo>(
    &this->mouseDownCaptureInfo,
    (RBX::HandlesBase::MouseDownCaptureInfo *)v15);
  if ( v16 )
  {
    if ( !_InterlockedSub(&v16->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  v22 = RBX::Axes::normalIdToAxis(absangle);
  rbx::signal<void ()(G3D::Vector3::Axis)>::operator()(&this->mouseButton1DownSignal, v22);
  *(_QWORD *)&retstr->response = 1;
LABEL_33:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x1435df0 | Name: _ZNK3RBX10ArcHandles13getHandleTypeEv
RBX::HandleType __fastcall RBX::ArcHandles::getHandleType(const RBX::ArcHandles *this)
{
  return RBX::HandleType::HANDLE_ROTATE;
}


// Address: 0x1435e00 | Name: _Z22Class_getDescriptorPtrPN3RBX10ArcHandlesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::ArcHandles *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A200C0;
  if ( !qword_2A200C0 )
  {
    if ( !(_BYTE)byte_2A20408 )
    {
      if ( __cxa_guard_acquire(&byte_2A20408) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A200C8,
          DescriptorPtr,
          "ArcHandles",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A20400._vptr$ICreator = (int (**)(void))&off_28B62E8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A200D0, &stru_2A20400);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::ArcHandles,true>::~ClassRegistrar,
          &unk_2A200C8,
          &dso_handle);
        __cxa_guard_release(&byte_2A20408);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A200C8;
    qword_2A200C0 = (RBX::Reflection::ClassDescriptor *)&unk_2A200C8;
  }
  return result;
}


// Address: 0x1435f60 | Name: _Z16Class_getNamePtrPN3RBX10ArcHandlesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::ArcHandles *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A20410;
  if ( !qword_2A20410 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A20410 = (RBX::ArcHandles *)result;
  }
  return result;
}


// Address: 0x14393f0 | Name: _GLOBAL__sub_I_ArcHandles.cpp
void __cdecl GLOBAL__sub_I_ArcHandles_cpp()
{
  RBX::ArcHandles *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-68h]
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+28h] [rbp-40h] BYREF

  qword_2A1FE98 = (__int64)boost::system::generic_category();
  qword_2A1FEA0 = (__int64)boost::system::generic_category();
  qword_2A1FEA8 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x28u);
  *(_QWORD *)v2 = &off_28B6438;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::ArcHandles::getAxes;
  *(_OWORD *)(v2 + 24) = (unsigned __int64)RBX::ArcHandles::setAxes;
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v3 = RBX::Reflection::Type::getSingleton<RBX::Axes>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&flags.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&flags);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A1FEB0,
    DescriptorPtr,
    v3,
    "Axes",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A1FEB0._vptr$Descriptor = (int (**)(void))&off_28B5F38;
  qword_2A1FF00 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A1FEB0.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A1FEB0._vptr$Descriptor + 3))(&stru_2A1FEB0) )
    *((_BYTE *)&stru_2A1FEB0.security + 4) &= 0xF3u;
  stru_2A1FEB0._vptr$Descriptor = (int (**)(void))&off_28B6378;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::Axes>::~TypedPropertyDescriptor,
    &stru_2A1FEB0,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis),rbx::remote_signal<void ()(G3D::Vector3::Axis)>,rbx::remote_signal<void ()(G3D::Vector3::Axis)> RBX::ArcHandles::*>::EventDesc(
    (RBX::ArcHandles *)&qword_285C1A0,
    (rbx::remote_signal<void (G3D::Vector3::Axis)> *)&inputbuff.encodingTable[12].bitLength,
    "MouseEnter",
    (RBX::map_parameter_pack<const char *,G3D::Vector3::Axis>)&stru_41D04A,
    RBX::Security::Permissions::None,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  qword_285C1A0 = (__int64)&off_28B64A8;
  dword_285C208 = 0;
  dword_285C20C = flags.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285C1A0, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis),rbx::remote_signal<void ()(G3D::Vector3::Axis)>,rbx::remote_signal<void ()(G3D::Vector3::Axis)> RBX::ArcHandles::*>::EventDesc(
    (RBX::ArcHandles *)&qword_285C210,
    (rbx::remote_signal<void (G3D::Vector3::Axis)> *)&inputbuff.encodingTable[13].bitLength,
    "MouseLeave",
    (RBX::map_parameter_pack<const char *,G3D::Vector3::Axis>)&stru_41D04A,
    RBX::Security::Permissions::None,
    v5,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  qword_285C210 = (__int64)&off_28B64A8;
  dword_285C278 = 0;
  dword_285C27C = flags.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285C210, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float),rbx::remote_signal<void ()(G3D::Vector3::Axis,float,float)>,rbx::remote_signal<void ()(G3D::Vector3::Axis,float,float)> RBX::ArcHandles::*>::EventDesc(
    (RBX::ArcHandles *)&qword_285C280,
    (rbx::remote_signal<void (G3D::Vector3::Axis,float,float)> *)&inputbuff.encodingTable[14].bitLength,
    "MouseDrag",
    (RBX::map_parameter_pack<const char *,G3D::Vector3::Axis>)&stru_41D04A,
    "relativeAngle",
    "deltaRadius",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  qword_285C280 = (__int64)&off_28B65A8;
  dword_285C2E8 = 0;
  dword_285C2EC = flags.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285C280, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis),rbx::remote_signal<void ()(G3D::Vector3::Axis)>,rbx::remote_signal<void ()(G3D::Vector3::Axis)> RBX::ArcHandles::*>::EventDesc(
    (RBX::ArcHandles *)&qword_285C2F0,
    (rbx::remote_signal<void (G3D::Vector3::Axis)> *)&inputbuff.encodingTable[15].bitLength,
    "MouseButton1Down",
    (RBX::map_parameter_pack<const char *,G3D::Vector3::Axis>)&stru_41D04A,
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  qword_285C2F0 = (__int64)&off_28B64A8;
  dword_285C358 = 0;
  dword_285C35C = flags.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285C2F0, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::ArcHandles,void ()(G3D::Vector3::Axis),rbx::remote_signal<void ()(G3D::Vector3::Axis)>,rbx::remote_signal<void ()(G3D::Vector3::Axis)> RBX::ArcHandles::*>::EventDesc(
    (RBX::ArcHandles *)&qword_285C360,
    (rbx::remote_signal<void (G3D::Vector3::Axis)> *)&inputbuff.encodingTable[16].bitLength,
    "MouseButton1Up",
    (RBX::map_parameter_pack<const char *,G3D::Vector3::Axis>)&stru_41D04A,
    RBX::Security::Permissions::None,
    v7,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated);
  qword_285C360 = (__int64)&off_28B64A8;
  dword_285C3C8 = 0;
  dword_285C3CC = flags.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_285C360, &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&flags.flags;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ArcHandles>(
    &stru_2A1FF08,
    "MouseEnterConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[17].bitLength,
    RBX::Security::Permissions::None,
    attributesa);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A1FF08,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&flags.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ArcHandles>(
    &stru_2A1FF60,
    "MouseLeaveConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[21].bitLength,
    RBX::Security::Permissions::None,
    attributesb);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A1FF60,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&flags.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ArcHandles>(
    &stru_2A1FFB8,
    "MouseDragConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[25].bitLength,
    RBX::Security::Permissions::None,
    attributesc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A1FFB8,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&flags.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ArcHandles>(
    &stru_2A20010,
    "MouseButton1DownConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[29].bitLength,
    RBX::Security::Permissions::None,
    attributesd);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A20010,
    &dso_handle);
  flags.isDeprecated = 0;
  flags.preferred = 0;
  flags.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&attributese.flags = *(_QWORD *)&flags.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&flags.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::ArcHandles>(
    &stru_2A20068,
    "MouseButton1UpConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[33].bitLength,
    RBX::Security::Permissions::None,
    attributese);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A20068,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


