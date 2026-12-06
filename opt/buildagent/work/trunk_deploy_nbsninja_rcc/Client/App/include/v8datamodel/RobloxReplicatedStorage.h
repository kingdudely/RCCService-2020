// Address: 0x1a856f0 | Name: _ZN3RBX23RobloxReplicatedStorageD0Ev
void __fastcall RBX::RobloxReplicatedStorage::~RobloxReplicatedStorage(RBX::RobloxReplicatedStorage *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


