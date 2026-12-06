// Address: 0x1809950 | Name: _ZN3RBX7Handles14setVisualStyleENS0_11VisualStyleE
void __fastcall RBX::Handles::setVisualStyle(RBX::Handles *this, RBX::Handles::VisualStyle value)
{
  if ( this->visualStyle != value )
  {
    this->visualStyle = value;
    RBX::Instance::raisePropertyChanged(this, &stru_2A4C598);
  }
}


// Address: 0x1809990 | Name: _ZN3RBX7HandlesC2Ev
void __fastcall RBX::Handles::Handles(RBX::Handles *this)
{
  RBX::HandlesBase::HandlesBase(this, "Handles");
  this->_vptr$EventSource = (int (**)(void))&off_28F1058;
  this->_vptr$Selectable = (int (**)(void))&off_28F1200;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_28F07A0;
  this->_vptr$Selectable = (int (**)(void))&off_28F0948;
  this->mouseButton1UpSignal = 0;
  this->mouseButton1DownSignal = 0;
  this->mouseDragSignal = 0;
  this->mouseLeaveSignal = 0;
  this->mouseEnterSignal = 0;
  this->varMouseEnterConnectionCount = 0;
  this->eventReplicatorMouseEnter.connectionCount = &stru_2A4C658;
  this->eventReplicatorMouseEnter.instance = 0;
  this->eventReplicatorMouseEnter.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId),rbx::remote_signal<void (RBX::NormalId)>,rbx::remote_signal<void (RBX::NormalId)> RBX::Handles::*> *)&qword_2860998;
  this->eventReplicatorMouseEnter.connectionSignal = &this->mouseEnterSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseEnter.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseEnter._vptr$EventReplicatorBase = (int (**)(void))&off_28F1250;
  this->varMouseLeaveConnectionCount = 0;
  this->eventReplicatorMouseLeave.connectionCount = &stru_2A4C6B0;
  this->eventReplicatorMouseLeave.instance = 0;
  this->eventReplicatorMouseLeave.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId),rbx::remote_signal<void (RBX::NormalId)>,rbx::remote_signal<void (RBX::NormalId)> RBX::Handles::*> *)&qword_2860A08;
  this->eventReplicatorMouseLeave.connectionSignal = &this->mouseLeaveSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseLeave.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseLeave._vptr$EventReplicatorBase = (int (**)(void))&off_28F1250;
  this->varMouseDragConnectionCount = 0;
  this->eventReplicatorMouseDrag.connectionCount = &stru_2A4C708;
  this->eventReplicatorMouseDrag.instance = 0;
  this->eventReplicatorMouseDrag.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId,float),rbx::remote_signal<void (RBX::NormalId,float)>,rbx::remote_signal<void (RBX::NormalId,float)> RBX::Handles::*> *)&qword_2860A78;
  this->eventReplicatorMouseDrag.connectionSignal = &this->mouseDragSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseDrag.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseDrag._vptr$EventReplicatorBase = (int (**)(void))&off_28F12A8;
  this->varMouseButton1DownConnectionCount = 0;
  this->eventReplicatorMouseButton1Down.connectionCount = &stru_2A4C760;
  this->eventReplicatorMouseButton1Down.instance = 0;
  this->eventReplicatorMouseButton1Down.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId),rbx::remote_signal<void (RBX::NormalId)>,rbx::remote_signal<void (RBX::NormalId)> RBX::Handles::*> *)&qword_2860AE8;
  this->eventReplicatorMouseButton1Down.connectionSignal = &this->mouseButton1DownSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton1Down.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton1Down._vptr$EventReplicatorBase = (int (**)(void))&off_28F1250;
  this->varMouseButton1UpConnectionCount = 0;
  this->eventReplicatorMouseButton1Up.connectionCount = &stru_2A4C7B8;
  this->eventReplicatorMouseButton1Up.instance = 0;
  this->eventReplicatorMouseButton1Up.remoteEvent = (RBX::Reflection::RemoteEventDesc<RBX::Handles,void (RBX::NormalId),rbx::remote_signal<void (RBX::NormalId)>,rbx::remote_signal<void (RBX::NormalId)> RBX::Handles::*> *)&qword_2860B58;
  this->eventReplicatorMouseButton1Up.connectionSignal = &this->mouseButton1UpSignal.connectionSignal;
  *(_OWORD *)&this->eventReplicatorMouseButton1Up.listenerConnection.weak_slot.p_ = 0;
  this->eventReplicatorMouseButton1Up._vptr$EventReplicatorBase = (int (**)(void))&off_28F1250;
  this->visualStyle = RBX::Handles::VisualStyle::RESIZE_HANDLES;
  RBX::Faces::Faces(&this->faces, 63);
  this->eventReplicatorMouseEnter.instance = this;
  this->eventReplicatorMouseLeave.instance = this;
  this->eventReplicatorMouseDrag.instance = this;
  this->eventReplicatorMouseButton1Down.instance = this;
  this->eventReplicatorMouseButton1Up.instance = this;
}


// Address: 0x1809e20 | Name: _ZN3RBX7Handles18setServerGuiObjectEv
void __fastcall RBX::Handles::setServerGuiObject(RBX::Handles *this)
{
  RBX::HandlesBase::setServerGuiObject(this);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::setListenerMode(
    &this->eventReplicatorMouseEnter,
    this->mouseEnterSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::setListenerMode(
    &this->eventReplicatorMouseLeave,
    this->mouseLeaveSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>::setListenerMode(
    &this->eventReplicatorMouseDrag,
    this->mouseDragSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::setListenerMode(
    &this->eventReplicatorMouseButton1Down,
    this->mouseButton1DownSignal.head.px != 0);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::setListenerMode(
    &this->eventReplicatorMouseButton1Up,
    this->mouseButton1UpSignal.head.px != 0);
}


// Address: 0x1809eb0 | Name: _ZN3RBX7Handles17onPropertyChangedERKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Handles::onPropertyChanged(
        RBX::Handles *this,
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
      v7 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))connectionCount->getset.__ptr_.__value_->_vptr$GetSet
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
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::Handles,void (RBX::NormalId)> *))this->eventReplicatorMouseEnter._vptr$EventReplicatorBase)(&this->eventReplicatorMouseEnter);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseLeave.listenerConnection) )
  {
    v3 = this->eventReplicatorMouseLeave.connectionCount;
    if ( descriptor->name == v3->name )
    {
      v9 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))v3->getset.__ptr_.__value_->_vptr$GetSet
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
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::Handles,void (RBX::NormalId)> *))this->eventReplicatorMouseLeave._vptr$EventReplicatorBase)(&this->eventReplicatorMouseLeave);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseDrag.listenerConnection) )
  {
    v4 = this->eventReplicatorMouseDrag.connectionCount;
    if ( descriptor->name == v4->name )
    {
      v11 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))v4->getset.__ptr_.__value_->_vptr$GetSet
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
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::Handles,void (RBX::NormalId,float)> *))this->eventReplicatorMouseDrag._vptr$EventReplicatorBase)(&this->eventReplicatorMouseDrag);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Down.listenerConnection) )
  {
    v5 = this->eventReplicatorMouseButton1Down.connectionCount;
    if ( descriptor->name == v5->name )
    {
      v13 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))v5->getset.__ptr_.__value_->_vptr$GetSet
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
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::Handles,void (RBX::NormalId)> *))this->eventReplicatorMouseButton1Down._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton1Down);
      }
    }
  }
  if ( !rbx::signals::connection::connected(&this->eventReplicatorMouseButton1Up.listenerConnection) )
  {
    v6 = this->eventReplicatorMouseButton1Up.connectionCount;
    if ( descriptor->name == v6->name )
    {
      v15 = (*((__int64 (__fastcall **)(RBX::Reflection::TypedPropertyDescriptor<int>::GetSet *, RBX::Handles *))v6->getset.__ptr_.__value_->_vptr$GetSet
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
        (*(void (__fastcall **)(RBX::EventReplicator<RBX::Handles,void (RBX::NormalId)> *))this->eventReplicatorMouseButton1Up._vptr$EventReplicatorBase)(&this->eventReplicatorMouseButton1Up);
      }
    }
  }
}


// Address: 0x180a150 | Name: _ZN3RBX7Handles7processERKN5boost10shared_ptrINS_11InputObjectEEE
RBX::GuiResponse *__fastcall RBX::Handles::process(
        RBX::GuiResponse *__return_ptr retstr,
        RBX::Handles *this,
        const boost::shared_ptr<RBX::InputObject> *event)
{
  float v3; // xmm1_4
  unsigned int v4; // ecx
  boost::shared_ptr<RBX::HandlesBase::MouseDownCaptureInfo>::element_type *px; // rcx
  bool TargetHandle; // al
  RBX::NormalId mouseOver; // esi
  RBX::NormalId x_low; // eax
  int v11; // eax
  RBX::Vector3 *v12; // r12
  boost::detail::sp_counted_base *v13; // r15
  signed __int32 use_count; // eax
  signed __int32 v15; // ett
  RBX::NormalId v16; // eax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  boost::shared_ptr<RBX::HandlesBase::MouseDownCaptureInfo>::element_type *v19; // rax
  RBX::NormalId hitNormalId; // esi
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Vector3 args; // [rsp+8h] [rbp-70h] BYREF
  RBX::NormalId v24; // [rsp+14h] [rbp-64h] BYREF
  _OWORD hitPointWorld[6]; // [rsp+18h] [rbp-60h] BYREF

  v4 = *((_DWORD *)event->px + 32);
  if ( v4 > 4 || !this->visible )
    goto LABEL_32;
  if ( v4 )
  {
    if ( v4 == 4 )
    {
      px = this->mouseDownCaptureInfo.px;
      if ( px
        && RBX::HandlesBase::getDistanceFromHandle(
             this,
             event,
             px->hitNormalId,
             &px->hitPointWorld,
             (float *)hitPointWorld) )
      {
        rbx::signal<void ()(RBX::NormalId,float)>::operator()(
          &this->mouseDragSignal,
          this->mouseDownCaptureInfo.px->hitNormalId,
          v3);
      }
      *(_QWORD *)&hitPointWorld[0] = 0;
      DWORD2(hitPointWorld[0]) = 0;
      LODWORD(args.x) = 6;
      TargetHandle = RBX::HandlesBase::findTargetHandle(
                       this,
                       event,
                       (RBX::Vector3 *)hitPointWorld,
                       (RBX::NormalId *)&args);
      mouseOver = this->mouseOver;
      if ( TargetHandle )
      {
        x_low = LODWORD(args.x);
        if ( mouseOver != LODWORD(args.x) && mouseOver != RBX::NormalId::NORM_UNDEFINED )
        {
          rbx::signal<void ()(RBX::NormalId)>::operator()(&this->mouseLeaveSignal, mouseOver);
          x_low = LODWORD(args.x);
        }
        this->mouseOver = x_low;
        rbx::signal<void ()(RBX::NormalId)>::operator()(&this->mouseEnterSignal, x_low);
      }
      else if ( mouseOver != RBX::NormalId::NORM_UNDEFINED )
      {
        rbx::signal<void ()(RBX::NormalId)>::operator()(&this->mouseLeaveSignal, mouseOver);
        this->mouseOver = RBX::NormalId::NORM_UNDEFINED;
      }
    }
    goto LABEL_32;
  }
  v11 = *((_DWORD *)event->px + 34);
  if ( v11 == 2 )
  {
    v19 = this->mouseDownCaptureInfo.px;
    if ( v19 )
    {
      hitNormalId = v19->hitNormalId;
      if ( hitNormalId != RBX::NormalId::NORM_UNDEFINED )
        rbx::signal<void ()(RBX::NormalId)>::operator()(&this->mouseButton1UpSignal, hitNormalId);
    }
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
    goto LABEL_32;
  }
  if ( v11 || (*(_QWORD *)&args.x = 0, args.z = 0.0, !RBX::HandlesBase::findTargetHandle(this, event, &args, &v24)) )
  {
LABEL_32:
    *(_QWORD *)&retstr->response = 0;
    goto LABEL_33;
  }
  v12 = (RBX::Vector3 *)operator new(0x40u);
  v13 = this->adornee.pn.pi_;
  use_count = v13->use_count_;
  do
  {
    v15 = use_count;
    use_count = _InterlockedCompareExchange(&v13->use_count_, use_count + 1, use_count);
  }
  while ( v15 != use_count );
  (*((void (__fastcall **)(_OWORD *))this->adornee.px->RBX::DescribedCreatable<RBX::Handles,RBX::HandlesBase>::RBX::HandlesBase::RBX::Described<RBX::HandlesBase,RBX::PartAdornment>::RBX::PartAdornment::_vptr$EventSource
   + 90))(hitPointWorld);
  v16 = v24;
  v17 = hitPointWorld[0];
  v18 = hitPointWorld[1];
  *(_OWORD *)&v12[2].z = hitPointWorld[2];
  *(_OWORD *)&v12[1].y = v18;
  *(_OWORD *)&v12->x = v17;
  v12[4] = args;
  LODWORD(v12[5].x) = v16;
  boost::shared_ptr<RBX::HandlesBase::MouseDownCaptureInfo>::reset<RBX::HandlesBase::MouseDownCaptureInfo>(
    &this->mouseDownCaptureInfo,
    (RBX::HandlesBase::MouseDownCaptureInfo *)v12);
  if ( v13 )
  {
    if ( !_InterlockedSub(&v13->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  rbx::signal<void ()(RBX::NormalId)>::operator()(&this->mouseButton1DownSignal, v24);
  *(_QWORD *)&retstr->response = 1;
LABEL_33:
  retstr->mouseWasOver = RBX::GuiResponse::MouseOverType::NOT_MOUSE_OVER;
  retstr->target = 0;
  return retstr;
}


// Address: 0x180a460 | Name: _ZNK3RBX7Handles13getHandleTypeEv
RBX::HandleType __fastcall RBX::Handles::getHandleType(const RBX::Handles *this)
{
  RBX::HandleType result; // eax

  result = RBX::HandleType::HANDLE_RESIZE;
  if ( (unsigned int)(this->visualStyle - 1) < 3 )
    return this->visualStyle;
  return result;
}


// Address: 0x180a480 | Name: _Z22Class_getDescriptorPtrPN3RBX7HandlesE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::Handles *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A4C810;
  if ( !qword_2A4C810 )
  {
    if ( !(_BYTE)byte_2A4CB58 )
    {
      if ( __cxa_guard_acquire(&byte_2A4CB58) )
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
          (RBX::Reflection::ClassDescriptor *)&unk_2A4C818,
          DescriptorPtr,
          "Handles",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A4CB50._vptr$ICreator = (int (**)(void))&off_28F0BC8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A4C820, &stru_2A4CB50);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::Handles,true>::~ClassRegistrar,
          &unk_2A4C818,
          &dso_handle);
        __cxa_guard_release(&byte_2A4CB58);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A4C818;
    qword_2A4C810 = (RBX::Reflection::ClassDescriptor *)&unk_2A4C818;
  }
  return result;
}


// Address: 0x180a5e0 | Name: _Z16Class_getNamePtrPN3RBX7HandlesE
const RBX::Name *__fastcall Class_getNamePtr(RBX::Handles *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A4CB60;
  if ( !qword_2A4CB60 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A4CB60 = (RBX::Handles *)result;
  }
  return result;
}


// Address: 0x180a610 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_7Handles11VisualStyleEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::Handles::VisualStyle>()
{
  if ( !(_BYTE)byte_2A4CC30 && __cxa_guard_acquire(&byte_2A4CC30) )
  {
    RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *)&unk_2A4CB78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::~EnumDesc,
      &unk_2A4CB78,
      &dso_handle);
    __cxa_guard_release(&byte_2A4CC30);
  }
  return (const RBX::Reflection::Type *)&unk_2A4CB78;
}


// Address: 0x180a680 | Name: _Z34_EnumRegistrar_Handles_VisualStylev
void __cdecl _EnumRegistrar_Handles_VisualStyle()
{
  if ( !(_BYTE)byte_2A4CC30 )
  {
    if ( __cxa_guard_acquire(&byte_2A4CC30) )
    {
      RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *)&unk_2A4CB78);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::~EnumDesc,
        &unk_2A4CB78,
        &dso_handle);
      __cxa_guard_release(&byte_2A4CC30);
    }
  }
}


// Address: 0x180de90 | Name: _GLOBAL__sub_I_Handles.cpp
void __cdecl GLOBAL__sub_I_Handles_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  __int64 v3; // r9
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsc; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsd; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagse; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes flagsf; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+28h] [rbp-50h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v15; // [rsp+40h] [rbp-38h]

  qword_2A4C580 = (__int64)boost::system::generic_category();
  qword_2A4C588 = (__int64)boost::system::generic_category();
  qword_2A4C590 = (__int64)boost::system::system_category();
  attributes.isDeprecated = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v15.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Handles::setVisualStyle;
  *(_QWORD *)&flags.flags = *(_QWORD *)&attributes.isDeprecated;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::Handles::setVisualStyle;
  RBX::Reflection::EnumPropDescriptor<RBX::Handles,RBX::Handles::VisualStyle>::EnumPropDescriptor<RBX::Handles::VisualStyle (RBX::Handles::*)(void)const,void (RBX::Handles::*)(RBX::Handles::VisualStyle)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::Handles,RBX::Handles::VisualStyle> *)&stru_2A4C598,
    "Style",
    (const char *)&stru_444E78.weak_this_.px + 1,
    RBX::Handles::getVisualStyle,
    0,
    RBX::Security::Permissions::None,
    flags,
    0,
    *(__int64 *)&attributes.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::Handles,RBX::Handles::VisualStyle>::~EnumPropDescriptor,
    &stru_2A4C598,
    &dso_handle);
  DescriptorPtr = Class_getDescriptorPtr((RBX::Handles *)RBX::Reflection::EnumPropDescriptor<RBX::Handles,RBX::Handles::VisualStyle>::~EnumPropDescriptor);
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_28F0D88;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::Handles::getFaces;
  *(_OWORD *)(v1 + 24) = (unsigned __int64)RBX::Handles::setFaces;
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::STANDARD;
  v2 = RBX::Reflection::Type::getSingleton<RBX::Faces>();
  *(_QWORD *)&flagsa.flags = *(_QWORD *)&attributes.flags;
  flagsa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&attributes);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A4C600,
    DescriptorPtr,
    v2,
    (const char *)&stru_42B8FD.weak_this_.px + 7,
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    flagsa,
    RBX::Security::Permissions::None,
    0);
  stru_2A4C600._vptr$Descriptor = (int (**)(void))&off_28F0AB8;
  qword_2A4C650 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A4C600.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A4C600._vptr$Descriptor + 3))(&stru_2A4C600) )
    *((_BYTE *)&stru_2A4C600.security + 4) &= 0xF3u;
  stru_2A4C600._vptr$Descriptor = (int (**)(void))&off_28F0CC8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::Faces>::~TypedPropertyDescriptor,
    &stru_2A4C600,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Handles,void ()(RBX::NormalId),rbx::remote_signal<void ()(RBX::NormalId)>,rbx::remote_signal<void ()(RBX::NormalId)> RBX::Handles::*>::EventDesc(
    (RBX::Handles *)&qword_2860998,
    (rbx::remote_signal<void (RBX::NormalId)> *)&inputbuff.encodingTable[12].bitLength,
    "MouseEnter",
    "face",
    RBX::Security::Permissions::None,
    v3,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2860998 = (__int64)&off_28F0DF8;
  dword_2860A00 = 0;
  dword_2860A04 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2860998, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Handles,void ()(RBX::NormalId),rbx::remote_signal<void ()(RBX::NormalId)>,rbx::remote_signal<void ()(RBX::NormalId)> RBX::Handles::*>::EventDesc(
    (RBX::Handles *)&qword_2860A08,
    (rbx::remote_signal<void (RBX::NormalId)> *)&inputbuff.encodingTable[13].bitLength,
    "MouseLeave",
    "face",
    RBX::Security::Permissions::None,
    v4,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2860A08 = (__int64)&off_28F0DF8;
  dword_2860A70 = 0;
  dword_2860A74 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2860A08, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Handles,void ()(RBX::NormalId,float),rbx::remote_signal<void ()(RBX::NormalId,float)>,rbx::remote_signal<void ()(RBX::NormalId,float)> RBX::Handles::*>::EventDesc(
    (RBX::Reflection::EventDesc<RBX::Handles,void (RBX::NormalId,float),rbx::remote_signal<void (RBX::NormalId,float)>,rbx::remote_signal<void (RBX::NormalId,float)> RBX::Handles::*> *)qword_2860A78,
    (rbx::remote_signal<void (RBX::NormalId,float)> *)&inputbuff.encodingTable[14].bitLength,
    "MouseDrag",
    "face",
    "distance",
    RBX::Security::Permissions::None,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2860A78[0] = (__int64)&off_28F0EF8;
  dword_2860AE0 = 0;
  dword_2860AE4 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, qword_2860A78, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Handles,void ()(RBX::NormalId),rbx::remote_signal<void ()(RBX::NormalId)>,rbx::remote_signal<void ()(RBX::NormalId)> RBX::Handles::*>::EventDesc(
    (RBX::Handles *)&qword_2860AE8,
    (rbx::remote_signal<void (RBX::NormalId)> *)&inputbuff.encodingTable[15].bitLength,
    "MouseButton1Down",
    "face",
    RBX::Security::Permissions::None,
    v5,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2860AE8 = (__int64)&off_28F0DF8;
  dword_2860B50 = 0;
  dword_2860B54 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2860AE8, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::EDITOR_ONLY;
  RBX::Reflection::EventDesc<RBX::Handles,void ()(RBX::NormalId),rbx::remote_signal<void ()(RBX::NormalId)>,rbx::remote_signal<void ()(RBX::NormalId)> RBX::Handles::*>::EventDesc(
    (RBX::Handles *)&qword_2860B58,
    (rbx::remote_signal<void (RBX::NormalId)> *)&inputbuff.encodingTable[16].bitLength,
    "MouseButton1Up",
    "face",
    RBX::Security::Permissions::None,
    v6,
    (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated);
  qword_2860B58 = (__int64)&off_28F0DF8;
  dword_2860BC0 = 0;
  dword_2860BC4 = attributes.flags;
  __cxa_atexit((void (*)(void *))RBX::Reflection::EventDescriptor::~EventDescriptor, &qword_2860B58, &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&flagsb.flags = *(_QWORD *)&attributes.flags;
  flagsb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Handles>(
    &stru_2A4C658,
    "MouseEnterConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[17].bitLength,
    RBX::Security::Permissions::None,
    flagsb);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A4C658,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&flagsc.flags = *(_QWORD *)&attributes.flags;
  flagsc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Handles>(
    &stru_2A4C6B0,
    "MouseLeaveConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[21].bitLength,
    RBX::Security::Permissions::None,
    flagsc);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A4C6B0,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&flagsd.flags = *(_QWORD *)&attributes.flags;
  flagsd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Handles>(
    &stru_2A4C708,
    "MouseDragConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[25].bitLength,
    RBX::Security::Permissions::None,
    flagsd);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A4C708,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&flagse.flags = *(_QWORD *)&attributes.flags;
  flagse.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Handles>(
    &stru_2A4C760,
    "MouseButton1DownConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[29].bitLength,
    RBX::Security::Permissions::None,
    flagse);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A4C760,
    &dso_handle);
  attributes.isDeprecated = 0;
  attributes.preferred = 0;
  attributes.flags = RBX::Reflection::PropertyDescriptor::Functionality::REPLICATE_ONLY;
  *(_QWORD *)&flagsf.flags = *(_QWORD *)&attributes.flags;
  flagsf.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)*(unsigned __int64 *)&attributes.isDeprecated;
  RBX::Reflection::BoundProp<int,(RBX::Reflection::Mutability)1>::BoundProp<RBX::Handles>(
    &stru_2A4C7B8,
    "MouseButton1UpConnectionCount",
    "EventReplicator",
    (int *)&inputbuff.encodingTable[33].bitLength,
    RBX::Security::Permissions::None,
    flagsf);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<int>::~TypedPropertyDescriptor,
    &stru_2A4C7B8,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
  dword_2A4CB6C = 0;
  if ( !(_BYTE)byte_2A4CC30 && __cxa_guard_acquire(&byte_2A4CC30) )
  {
    RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *)&unk_2A4CB78);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::~EnumDesc,
      &unk_2A4CB78,
      &dso_handle);
    __cxa_guard_release(&byte_2A4CC30);
  }
  dword_2A4CB70 = 0;
  if ( !(_BYTE)byte_2A4CC30 )
  {
    if ( __cxa_guard_acquire(&byte_2A4CC30) )
    {
      RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::EnumDesc((RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle> *)&unk_2A4CB78);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::Handles::VisualStyle>::~EnumDesc,
        &unk_2A4CB78,
        &dso_handle);
      __cxa_guard_release(&byte_2A4CC30);
    }
  }
}


