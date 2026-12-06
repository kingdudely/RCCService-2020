// Address: 0x1c4e1a0 | Name: _ZN3RBX10IndexArrayINS_10WorldModelEXadL_ZNS1_8getIndexEvEEED2Ev
void __fastcall RBX::IndexArray<RBX::WorldModel,&RBX::WorldModel::getIndex>::~IndexArray(
        RBX::IndexArray<RBX::WorldModel,&RBX::WorldModel::getIndex> *this)
{
  RBX::Memory::deallocate(this->array.data);
  *this = 0;
}


// Address: 0x1dd79d0 | Name: _ZNK3RBX14ContactManager12viewContactsEv
const G3D::Array<RBX::Collision::Contact *,10,32> *__fastcall RBX::ContactManager::viewContacts(
        const RBX::ContactManager *this)
{
  return (const G3D::Array<RBX::Collision::Contact *,10,32> *)((char *)this + 16);
}


// Address: 0x1e549e0 | Name: _ZN3RBX10IndexArrayINS_9PrimitiveEXadL_ZNS1_14worldIndexFuncEvEEED2Ev
void __fastcall RBX::IndexArray<RBX::Primitive,&RBX::Primitive::worldIndexFunc>::~IndexArray(
        RBX::IndexArray<RBX::Primitive,&RBX::Primitive::worldIndexFunc> *this)
{
  RBX::Memory::deallocate(this->array.data);
  *this = 0;
}


// Address: 0x1f74860 | Name: _ZN3RBX10IndexArrayINS_10IAdornableEXadL_ZNS1_12indexFuncAllEvEEED2Ev
void __fastcall RBX::IndexArray<RBX::IAdornable,&RBX::IAdornable::indexFuncAll>::~IndexArray(
        RBX::IndexArray<RBX::IAdornable,&RBX::IAdornable::indexFuncAll> *this)
{
  RBX::Memory::deallocate(this->array.data);
  *this = 0;
}


// Address: 0x1f74880 | Name: _ZN3RBX10IndexArrayINS_10IAdornableEXadL_ZNS1_11indexFunc3dEvEEED2Ev
void __fastcall RBX::IndexArray<RBX::IAdornable,&RBX::IAdornable::indexFunc3d>::~IndexArray(
        RBX::IndexArray<RBX::IAdornable,&RBX::IAdornable::indexFunc3d> *this)
{
  RBX::Memory::deallocate(this->array.data);
  *this = 0;
}


// Address: 0x1f748a0 | Name: _ZN3RBX10IndexArrayINS_10IAdornableEXadL_ZNS1_11indexFunc2dEvEEED2Ev
void __fastcall RBX::IndexArray<RBX::IAdornable,&RBX::IAdornable::indexFunc2d>::~IndexArray(
        RBX::IndexArray<RBX::IAdornable,&RBX::IAdornable::indexFunc2d> *this)
{
  RBX::Memory::deallocate(this->array.data);
  *this = 0;
}


