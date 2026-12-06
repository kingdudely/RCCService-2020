// Address: 0x1413ca0 | Name: _ZN3RBX9AdServiceD2Ev
void __fastcall RBX::AdService::~AdService(RBX::AdService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28B4E28;
  rbx::signals::signal_base::~signal_base(&this->videoAdClosedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1413cd0 | Name: _ZN3RBX9AdServiceD0Ev
void __fastcall RBX::AdService::~AdService(RBX::AdService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_28B4E28;
  rbx::signals::signal_base::~signal_base(&this->videoAdClosedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


