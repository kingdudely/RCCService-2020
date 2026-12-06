// Address: 0x1a83170 | Name: _ZN3RBX17ReplicatedStorageD0Ev
void __fastcall RBX::ReplicatedStorage::~ReplicatedStorage(RBX::ReplicatedStorage *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


