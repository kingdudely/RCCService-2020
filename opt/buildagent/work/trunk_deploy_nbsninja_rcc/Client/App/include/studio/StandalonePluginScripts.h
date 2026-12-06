// Address: 0x1a2f640 | Name: _ZN3RBX23StandalonePluginScriptsD0Ev
void __fastcall RBX::StandalonePluginScripts::~StandalonePluginScripts(RBX::StandalonePluginScripts *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


