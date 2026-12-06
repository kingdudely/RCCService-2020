// Address: 0x1aaff80 | Name: _ZN3RBX13ServerStorageD0Ev
void __fastcall RBX::ServerStorage::~ServerStorage(RBX::ServerStorage *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


