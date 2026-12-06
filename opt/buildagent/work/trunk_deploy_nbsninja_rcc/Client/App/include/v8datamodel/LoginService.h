// Address: 0x1c871c0 | Name: _ZN3RBX12LoginServiceD2Ev
void __fastcall RBX::LoginService::~LoginService(RBX::LoginService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_297E588;
  rbx::signals::signal_base::~signal_base(&this->promptLogoutSignal);
  rbx::signals::signal_base::~signal_base(&this->promptLoginSignal);
  rbx::signals::signal_base::~signal_base(&this->loginFailedSignal);
  rbx::signals::signal_base::~signal_base(&this->loginSucceededSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1c87210 | Name: _ZN3RBX12LoginServiceD0Ev
void __fastcall RBX::LoginService::~LoginService(RBX::LoginService *this)
{
  this->_vptr$EventSource = (int (**)(void))off_297E588;
  rbx::signals::signal_base::~signal_base(&this->promptLogoutSignal);
  rbx::signals::signal_base::~signal_base(&this->promptLoginSignal);
  rbx::signals::signal_base::~signal_base(&this->loginFailedSignal);
  rbx::signals::signal_base::~signal_base(&this->loginSucceededSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


