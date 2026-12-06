// Address: 0x15cf380 | Name: _ZN3RBX10AppStorageD0Ev
void __fastcall RBX::AppStorage::~AppStorage(RBX::AppStorage *this)
{
  RBX::LocalStorage::~LocalStorage(this);
  operator delete(this);
}


