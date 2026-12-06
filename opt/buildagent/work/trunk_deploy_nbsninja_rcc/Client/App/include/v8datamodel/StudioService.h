// Address: 0x1aec9a0 | Name: _ZN3RBX13StudioServiceD2Ev
void __fastcall RBX::StudioService::~StudioService(RBX::StudioService *this)
{
  rbx::signals::slot_base *p; // rdi

  this->_vptr$EventSource = (int (**)(void))off_294FD68;
  rbx::signals::signal_base::~signal_base(&this->pluginInstalledFromWebSignal);
  rbx::signals::signal_base::~signal_base(&this->pluginInstalledFromToolboxSignal);
  rbx::signals::signal_base::~signal_base(&this->convertToPackageResultSignal);
  rbx::signals::signal_base::~signal_base(&this->openConvertToPackagePluginSignal);
  rbx::signals::signal_base::~signal_base(&this->openManagePackagePluginSignal);
  rbx::signals::signal_base::~signal_base(&this->gamePublishFinishedSignal);
  rbx::signals::signal_base::~signal_base(&this->publishPlaceToRobloxSignal);
  rbx::signals::signal_base::~signal_base(&this->publishAsPluginSignal);
  rbx::signals::signal_base::~signal_base(&this->saveToRobloxSignal);
  rbx::signals::connection::disconnect(&this->installedPluginDataChangedConnection.con);
  p = this->installedPluginDataChangedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  RBX::Instance::~Instance(this);
}


// Address: 0x1aeca70 | Name: _ZN3RBX13StudioServiceD0Ev
void __fastcall RBX::StudioService::~StudioService(RBX::StudioService *this)
{
  RBX::StudioService::~StudioService(this);
  operator delete(this);
}


