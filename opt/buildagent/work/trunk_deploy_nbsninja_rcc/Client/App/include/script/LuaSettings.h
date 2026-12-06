// Address: 0x11ddbb0 | Name: _ZN3RBX11LuaSettingsD0Ev
void __fastcall RBX::LuaSettings::~LuaSettings(RBX::LuaSettings *this)
{
  this->_vptr$EventSource = (int (**)(void))&off_28A1558;
  qword_2A102E0 = 0;
  RBX::Instance::~Instance(this);
  operator delete(this);
}


