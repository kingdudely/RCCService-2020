// Address: 0x1435f90 | Name: _ZNK3RBX10ArcHandles7getAxesEv
RBX::Axes __fastcall RBX::ArcHandles::getAxes(const RBX::ArcHandles *this)
{
  return (RBX::Axes)this->axes.axisMask;
}


// Address: 0x1436710 | Name: _ZN3RBX10ArcHandlesD2Ev
void __fastcall RBX::ArcHandles::~ArcHandles(RBX::ArcHandles *this)
{
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_28B5D00;
  this->_vptr$Selectable = (int (**)(void))&off_28B5EA8;
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::~EventReplicatorBase(&this->eventReplicatorMouseButton1Up);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::~EventReplicatorBase(&this->eventReplicatorMouseButton1Down);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis,float,float)>::~EventReplicatorBase(&this->eventReplicatorMouseDrag);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::~EventReplicatorBase(&this->eventReplicatorMouseLeave);
  RBX::EventReplicatorBase<RBX::ArcHandles,void ()(G3D::Vector3::Axis)>::~EventReplicatorBase(&this->eventReplicatorMouseEnter);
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


// Address: 0x14368a0 | Name: _ZN3RBX10ArcHandlesD0Ev
void __fastcall RBX::ArcHandles::~ArcHandles(RBX::ArcHandles *this)
{
  RBX::ArcHandles::~ArcHandles(this);
  operator delete(this);
}


