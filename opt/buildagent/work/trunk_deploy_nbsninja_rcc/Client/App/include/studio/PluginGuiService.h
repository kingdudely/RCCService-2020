// Address: 0x1a29e90 | Name: _ZN3RBX20PluginGuiServiceBaseD0Ev
void __fastcall RBX::PluginGuiServiceBase::~PluginGuiServiceBase(RBX::PluginGuiServiceBase *this)
{
  RBX::PluginGuiServiceBase::~PluginGuiServiceBase(this);
  operator delete(this);
}


// Address: 0x1a29eb0 | Name: _ZN3RBX22RobloxPluginGuiServiceD0Ev
void __fastcall RBX::RobloxPluginGuiService::~RobloxPluginGuiService(RBX::RobloxPluginGuiService *this)
{
  RBX::PluginGuiServiceBase::~PluginGuiServiceBase(this);
  operator delete(this);
}


// Address: 0x1a29f00 | Name: _ZN3RBX20PluginGuiServiceBaseD2Ev
void __fastcall RBX::PluginGuiServiceBase::~PluginGuiServiceBase(RBX::PluginGuiServiceBase *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_292EEB0;
  rbx::signals::connection::disconnect(&this->pluginForDataModelDeletedConnection.con);
  p = this->pluginForDataModelDeletedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->pluginsForDataModelDeletedConnection.con);
  v3 = this->pluginsForDataModelDeletedConnection.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  RBX::Instance::~Instance(this);
}


// Address: 0x1a29f80 | Name: _ZN3RBX16PluginGuiServiceD0Ev
void __fastcall RBX::PluginGuiService::~PluginGuiService(RBX::PluginGuiService *this)
{
  RBX::PluginGuiServiceBase::~PluginGuiServiceBase(this);
  operator delete(this);
}


