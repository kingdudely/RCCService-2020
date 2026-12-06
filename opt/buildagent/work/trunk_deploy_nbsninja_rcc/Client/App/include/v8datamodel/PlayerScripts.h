// Address: 0x1a1e6c0 | Name: _ZN3RBX17LuaScriptFileDescC2ENS_10ScriptTypeERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEESA_SA_
void __fastcall RBX::LuaScriptFileDesc::LuaScriptFileDesc(
        RBX::LuaScriptFileDesc *this,
        RBX::ScriptType scriptType,
        const std::string *filesystemName,
        const std::string *robloxTreeName,
        const std::string *contents)
{
  *(_DWORD *)this = scriptType;
  std::string::basic_string((char *)this + 8, filesystemName);
  std::string::basic_string((char *)this + 32, robloxTreeName);
  std::string::basic_string((char *)this + 56, contents);
}


// Address: 0x1a1f850 | Name: _ZN3RBX13PlayerScriptsD2Ev
void __fastcall RBX::PlayerScripts::~PlayerScripts(RBX::PlayerScripts *this)
{
  this->_vptr$EventSource = (int (**)(void))off_292D848;
  this->_vptr$IScriptFilter = (int (**)(void))&off_292D990;
  std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::destroy(
    &this->registeredComputerCameraMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__node_pointer)this->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::destroy(
    &this->registeredTouchCameraMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__node_pointer)this->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::destroy(
    &this->registeredComputerMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__node_pointer)this->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::GameBasicSettings::TouchMovementMode>::destroy(
    &this->registeredTouchMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__node_pointer)this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_);
  rbx::signals::signal_base::~signal_base(&this->computerCameraMovementModeChangedSignal);
  rbx::signals::signal_base::~signal_base(&this->computerMovementModeChangedSignal);
  rbx::signals::signal_base::~signal_base(&this->touchCameraMovementModeChangedSignal);
  rbx::signals::signal_base::~signal_base(&this->touchMovementModeChangedSignal);
  RBX::Instance::~Instance(this);
}


// Address: 0x1a1f900 | Name: _ZN3RBX13PlayerScriptsD0Ev
void __fastcall RBX::PlayerScripts::~PlayerScripts(RBX::PlayerScripts *this)
{
  this->_vptr$EventSource = (int (**)(void))off_292D848;
  this->_vptr$IScriptFilter = (int (**)(void))&off_292D990;
  std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::destroy(
    &this->registeredComputerCameraMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::ComputerCameraMovementMode>::__node_pointer)this->registeredComputerCameraMovementModes.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::destroy(
    &this->registeredTouchCameraMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::TouchCameraMovementMode>::__node_pointer)this->registeredTouchCameraMovementModes.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::destroy(
    &this->registeredComputerMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::ComputerMovementMode>::__node_pointer)this->registeredComputerMovementModes.__tree_.__pair1_.__value_.__left_);
  std::__tree<RBX::GameBasicSettings::TouchMovementMode>::destroy(
    &this->registeredTouchMovementModes.__tree_,
    (std::__tree<RBX::GameBasicSettings::TouchMovementMode>::__node_pointer)this->registeredTouchMovementModes.__tree_.__pair1_.__value_.__left_);
  rbx::signals::signal_base::~signal_base(&this->computerCameraMovementModeChangedSignal);
  rbx::signals::signal_base::~signal_base(&this->computerMovementModeChangedSignal);
  rbx::signals::signal_base::~signal_base(&this->touchCameraMovementModeChangedSignal);
  rbx::signals::signal_base::~signal_base(&this->touchMovementModeChangedSignal);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1a1f9e0 | Name: _ZN3RBX20StarterPlayerScriptsD2Ev
void __fastcall RBX::StarterPlayerScripts::~StarterPlayerScripts(RBX::StarterPlayerScripts *this)
{
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v3; // rdi

  this->_vptr$EventSource = (int (**)(void))off_292D9A8;
  rbx::signals::signal_base::~signal_base(&this->defaultScriptsLoadedSignal);
  rbx::signals::connection::disconnect(&this->gameLoadedConnection.con);
  p = this->gameLoadedConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->initializeDefaultScriptsConnection.con);
  v3 = this->initializeDefaultScriptsConnection.con.weak_slot.p_;
  if ( v3 && !_InterlockedSub(&v3->weak.v, 1u) )
    operator delete(v3);
  RBX::Instance::~Instance(this);
}


// Address: 0x1a1fa70 | Name: _ZN3RBX20StarterPlayerScriptsD0Ev
void __fastcall RBX::StarterPlayerScripts::~StarterPlayerScripts(RBX::StarterPlayerScripts *this)
{
  RBX::StarterPlayerScripts::~StarterPlayerScripts(this);
  operator delete(this);
}


// Address: 0x1a1fac0 | Name: _ZN3RBX23StarterCharacterScriptsD0Ev
void __fastcall RBX::StarterCharacterScripts::~StarterCharacterScripts(RBX::StarterCharacterScripts *this)
{
  RBX::StarterPlayerScripts::~StarterPlayerScripts(this);
  operator delete(this);
}


