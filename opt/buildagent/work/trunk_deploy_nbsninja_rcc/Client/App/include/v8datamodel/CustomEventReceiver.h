// Address: 0x1551940 | Name: _ZNK3RBX19CustomEventReceiver9getSourceEv
RBX::Instance *__fastcall RBX::CustomEventReceiver::getSource(const RBX::CustomEventReceiver *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::CustomEvent>::element_type *px; // r14
  signed __int32 v4; // ett

  pi = this->sourceEvent.pn.pi_;
  if ( !pi )
    return 0;
  use_count = pi->use_count_;
  px = 0;
  while ( use_count )
  {
    v4 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    if ( v4 == use_count )
    {
      px = this->sourceEvent.px;
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      return px;
    }
  }
  return px;
}


// Address: 0x15519f0 | Name: _ZN3RBX19CustomEventReceiver15getCurrentValueEv
float __fastcall RBX::CustomEventReceiver::getCurrentValue(RBX::CustomEventReceiver *this)
{
  return this->lastReceivedValue;
}


// Address: 0x1552060 | Name: _ZN3RBX19CustomEventReceiverD2Ev
void __fastcall RBX::CustomEventReceiver::~CustomEventReceiver(RBX::CustomEventReceiver *this)
{
  rbx::signals::slot_base *p; // rdi
  boost::detail::sp_counted_base *pi; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28C1E20;
  rbx::signals::signal_base::~signal_base(&this->eventDisconnected);
  rbx::signals::signal_base::~signal_base(&this->eventConnected);
  rbx::signals::signal_base::~signal_base(&this->sourceValueChanged);
  rbx::signals::connection::disconnect(&this->sourceValueChangedConnection.con);
  p = this->sourceValueChangedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  pi = this->sourceEvent.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  RBX::Instance::~Instance(this);
}


// Address: 0x1552100 | Name: _ZN3RBX19CustomEventReceiverD0Ev
void __fastcall RBX::CustomEventReceiver::~CustomEventReceiver(RBX::CustomEventReceiver *this)
{
  RBX::CustomEventReceiver::~CustomEventReceiver(this);
  operator delete(this);
}


// Address: 0x1552150 | Name: _ZNK3RBX19CustomEventReceiver14askForbidChildEPKNS_8InstanceE
bool __fastcall RBX::CustomEventReceiver::askForbidChild(
        const RBX::CustomEventReceiver *this,
        const RBX::Instance *instance)
{
  return 1;
}


