// Address: 0x161c620 | Name: _ZN3RBX12FaceInstanceD2Ev
void __fastcall RBX::FaceInstance::~FaceInstance(RBX::FaceInstance *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
}


// Address: 0x1620460 | Name: _ZNK3RBX12FaceInstance7getFaceEv
RBX::NormalId __fastcall RBX::FaceInstance::getFace(const RBX::FaceInstance *this)
{
  return this->face;
}


// Address: 0x16206c0 | Name: _ZN3RBX12FaceInstanceD0Ev
void __fastcall RBX::FaceInstance::~FaceInstance(RBX::FaceInstance *this)
{
  RBX::IAdornable::~IAdornable(&this->RBX::IAdornable);
  RBX::Instance::~Instance(this);
  operator delete(this);
}


