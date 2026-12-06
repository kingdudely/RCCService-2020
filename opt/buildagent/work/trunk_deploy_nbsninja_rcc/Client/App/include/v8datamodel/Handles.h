// Address: 0x180a6f0 | Name: _ZNK3RBX7Handles14getVisualStyleEv
RBX::Handles::VisualStyle __fastcall RBX::Handles::getVisualStyle(const RBX::Handles *this)
{
  return this->visualStyle;
}


// Address: 0x180a930 | Name: _ZNK3RBX7Handles8getFacesEv
RBX::Faces __fastcall RBX::Handles::getFaces(const RBX::Handles *this)
{
  return (RBX::Faces)this->faces.normalIdMask;
}


// Address: 0x180b000 | Name: _ZN3RBX7HandlesD2Ev
void __fastcall RBX::Handles::~Handles(RBX::Handles *this)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28F07A0;
  this->_vptr$Selectable = (int (**)(void))&off_28F0948;
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::~EventReplicatorBase(&this->eventReplicatorMouseButton1Up);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::~EventReplicatorBase(&this->eventReplicatorMouseButton1Down);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId,float)>::~EventReplicatorBase(&this->eventReplicatorMouseDrag);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::~EventReplicatorBase(&this->eventReplicatorMouseLeave);
  RBX::EventReplicatorBase<RBX::Handles,void ()(RBX::NormalId)>::~EventReplicatorBase(&this->eventReplicatorMouseEnter);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1UpSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1UpSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1DownSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseButton1DownSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseDragSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseDragSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseLeaveSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseLeaveSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseEnterSignal.connectionSignal);
  rbx::signals::signal_base::~signal_base(&this->mouseEnterSignal);
  this->_vptr$EventSource = (int (**)(void))off_28F1300;
  this->_vptr$Selectable = (int (**)(void))&off_28F14A8;
  pi = this->mouseDownCaptureInfo.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  this->_vptr$EventSource = (int (**)(void))off_28B6048;
  this->_vptr$Selectable = (int (**)(void))&off_28B61C0;
  v3 = this->adornee.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x180b190 | Name: _ZN3RBX7HandlesD0Ev
void __fastcall RBX::Handles::~Handles(RBX::Handles *this)
{
  RBX::Handles::~Handles(this);
  operator delete(this);
}


// Address: 0x180b1e0 | Name: _ZNK3RBX7Handles22getHandlesNormalIdMaskEv
int __fastcall RBX::Handles::getHandlesNormalIdMask(const RBX::Handles *this)
{
  return this->faces.normalIdMask;
}


