// Address: 0x1cd5ab0 | Name: _ZN3RBX9BlockMeshD0Ev
void __fastcall RBX::BlockMesh::~BlockMesh(RBX::BlockMesh *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


