// Address: 0x1ad1b00 | Name: _ZNK3RBX12SpecialShape11getMeshTypeEv
RBX::SpecialShape::MeshType __fastcall RBX::SpecialShape::getMeshType(const RBX::SpecialShape *this)
{
  return *((_DWORD *)this + 56);
}


// Address: 0x1ad1dc0 | Name: _ZN3RBX12SpecialShapeD0Ev
void __fastcall RBX::SpecialShape::~SpecialShape(RBX::SpecialShape *this)
{
  *(_QWORD *)this = &off_28CE080;
  if ( (*((_BYTE *)this + 200) & 1) != 0 )
    operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 176) & 1) != 0 )
    operator delete(*((void **)this + 24));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


