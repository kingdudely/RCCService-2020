// Address: 0x1bd8720 | Name: _ZN3RBX12CorePackagesD0Ev
void __fastcall RBX::CorePackages::~CorePackages(RBX::CorePackages *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


