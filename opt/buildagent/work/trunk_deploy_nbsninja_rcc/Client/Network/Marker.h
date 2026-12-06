// Address: 0xf91870 | Name: _ZN3RBX7Network6MarkerD2Ev
void __fastcall RBX::Network::Marker::~Marker(RBX::Network::Marker *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2885EC8;
  rbx::signals::signal_base::~signal_base(&this->receivedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0xf918a0 | Name: _ZN3RBX7Network6MarkerD0Ev
void __fastcall RBX::Network::Marker::~Marker(RBX::Network::Marker *this)
{
  this->_vptr$EventSource = (int (**)(void))off_2885EC8;
  rbx::signals::signal_base::~signal_base(&this->receivedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


