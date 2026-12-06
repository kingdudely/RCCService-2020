// Address: 0x1630e30 | Name: _ZN3RBX6FolderD0Ev
void __fastcall RBX::Folder::~Folder(RBX::Folder *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


