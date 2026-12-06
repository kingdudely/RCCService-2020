// Address: 0x15a1340 | Name: _ZN3RBX13ScriptServiceD0Ev
void __fastcall RBX::ScriptService::~ScriptService(RBX::ScriptService *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


