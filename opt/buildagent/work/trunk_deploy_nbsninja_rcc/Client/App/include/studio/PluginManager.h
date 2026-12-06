// Address: 0x1a2deb0 | Name: _ZN3RBX13PluginManagerD2Ev
void __fastcall RBX::PluginManager::~PluginManager(RBX::PluginManager *this)
{
  RBX::PluginManager::StateDataEntry *value; // r14
  RBX::PluginManager::StateDataEntry *v2; // r14
  RBX::PluginManager::StateDataEntry *v3; // r14
  RBX::PluginManager::StateDataEntry *v4; // r14
  RBX::PluginManager::StateDataEntry *v5; // r14
  RBX::PluginManager::StateDataEntry *v6; // r14

  this->_vptr$EventSource = (int (**)(void))off_292F590;
  this->_vptr$IHostNotifier = (int (**)(void))&off_292F6E0;
  rbx::signals::signal_base::~signal_base(&this->pluginForDataModelWillBeDeletedSignal);
  rbx::signals::signal_base::~signal_base(&this->pluginsForDataModelWillBeDeletedSignal);
  while ( pthread_mutex_destroy(&this->mx.m) == 4 )
    ;
  value = this->stateDataEntryByGameStateType[5].__ptr_.__value_;
  this->stateDataEntryByGameStateType[5].__ptr_.__value_ = 0;
  if ( value )
  {
    RBX::PluginManager::StateDataEntry::~StateDataEntry(value);
    operator delete(value);
  }
  v2 = this->stateDataEntryByGameStateType[4].__ptr_.__value_;
  this->stateDataEntryByGameStateType[4].__ptr_.__value_ = 0;
  if ( v2 )
  {
    RBX::PluginManager::StateDataEntry::~StateDataEntry(v2);
    operator delete(v2);
  }
  v3 = this->stateDataEntryByGameStateType[3].__ptr_.__value_;
  this->stateDataEntryByGameStateType[3].__ptr_.__value_ = 0;
  if ( v3 )
  {
    RBX::PluginManager::StateDataEntry::~StateDataEntry(v3);
    operator delete(v3);
  }
  v4 = this->stateDataEntryByGameStateType[2].__ptr_.__value_;
  this->stateDataEntryByGameStateType[2].__ptr_.__value_ = 0;
  if ( v4 )
  {
    RBX::PluginManager::StateDataEntry::~StateDataEntry(v4);
    operator delete(v4);
  }
  v5 = this->stateDataEntryByGameStateType[1].__ptr_.__value_;
  this->stateDataEntryByGameStateType[1].__ptr_.__value_ = 0;
  if ( v5 )
  {
    RBX::PluginManager::StateDataEntry::~StateDataEntry(v5);
    operator delete(v5);
  }
  v6 = this->stateDataEntryByGameStateType[0].__ptr_.__value_;
  this->stateDataEntryByGameStateType[0].__ptr_.__value_ = 0;
  if ( v6 )
  {
    RBX::PluginManager::StateDataEntry::~StateDataEntry(v6);
    operator delete(v6);
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1a2e000 | Name: _ZN3RBX13PluginManagerD0Ev
void __fastcall RBX::PluginManager::~PluginManager(RBX::PluginManager *this)
{
  RBX::PluginManager::~PluginManager(this);
  operator delete(this);
}


