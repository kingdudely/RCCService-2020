// Address: 0x1c900a0 | Name: _ZNK3RBX13CharacterMesh11getBodyPartEv
RBX::CharacterMesh::BodyPart __fastcall RBX::CharacterMesh::getBodyPart(const RBX::CharacterMesh *this)
{
  return this->bodyPart;
}


// Address: 0x1c905b0 | Name: _ZN3RBX13CharacterMeshD0Ev
void __fastcall RBX::CharacterMesh::~CharacterMesh(RBX::CharacterMesh *this)
{
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1c90600 | Name: _ZThn128_N3RBX13CharacterMeshD1Ev
void __fastcall `non-virtual thunk to'RBX::CharacterMesh::~CharacterMesh(RBX::CharacterMesh *this)
{
  RBX::Instance::~Instance((RBX::CharacterMesh *)((char *)this - 128));
}


// Address: 0x1c90610 | Name: _ZThn128_N3RBX13CharacterMeshD0Ev
void __fastcall `non-virtual thunk to'RBX::CharacterMesh::~CharacterMesh(RBX::CharacterMesh *this)
{
  RBX::Instance::~Instance((RBX::CharacterMesh *)((char *)this - 128));
  operator delete((char *)this - 128);
}


