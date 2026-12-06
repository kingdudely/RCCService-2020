// Address: 0x1c865c0 | Name: _ZN3RBX12CylinderMeshD0Ev
void __fastcall RBX::CylinderMesh::~CylinderMesh(RBX::CylinderMesh *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


