// Address: 0x172ef50 | Name: _ZN3RBX15GamePassServiceD0Ev
void __fastcall RBX::GamePassService::~GamePassService(RBX::GamePassService *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


