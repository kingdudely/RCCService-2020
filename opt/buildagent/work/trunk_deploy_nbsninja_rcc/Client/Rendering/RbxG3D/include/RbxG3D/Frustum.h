// Address: 0x1f94aa0 | Name: _ZN3RBX7FrustumD2Ev
void __fastcall RBX::Frustum::~Frustum(RBX::Frustum *this)
{
  RBX::Memory::deallocate(this->faceArray.data);
  *this = 0;
}


