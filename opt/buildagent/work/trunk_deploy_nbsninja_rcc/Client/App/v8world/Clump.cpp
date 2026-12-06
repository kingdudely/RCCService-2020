// Address: 0x1dd76a0 | Name: _ZN3RBX5ClumpC2Ev
void __fastcall RBX::Clump::Clump(RBX::Clump *this)
{
  RBX::IndexedMesh::IndexedMesh(this);
  this->_vptr$IndexedTree = (int (**)(void))&off_299DA20;
}


// Address: 0x1dd76c0 | Name: j__ZN3RBX11IndexedMeshD2Ev
// attributes: thunk
void __fastcall RBX::IndexedMesh::~IndexedMesh(RBX::Clump *this)
{
  _ZN3RBX11IndexedMeshD2Ev(this);
}


// Address: 0x1dd76d0 | Name: _ZN3RBX5ClumpD0Ev
void __fastcall RBX::Clump::~Clump(RBX::Clump *this)
{
  RBX::IndexedMesh::~IndexedMesh(this);
  operator delete(this);
}


// Address: 0x1dd76f0 | Name: _ZN3RBX5Clump20isClumpRootPrimitiveEPKNS_9PrimitiveE
bool __fastcall RBX::Clump::isClumpRootPrimitive(const RBX::Primitive *p)
{
  if ( p )
    p = (const RBX::Primitive *)((char *)p + 16);
  return RBX::IndexedMesh::isUpperRoot((const RBX::IndexedMesh *)p);
}


// Address: 0x1dd7700 | Name: _ZN3RBX5Clump17getPrimitiveClumpEPNS_9PrimitiveE
RBX::Clump *__fastcall RBX::Clump::getPrimitiveClump(RBX::Primitive *p)
{
  return (RBX::Clump *)RBX::IndexedMesh::getComputedUpper((RBX::IndexedMesh *)((char *)p + 16));
}


// Address: 0x1dd7710 | Name: _ZN3RBX5Clump22getConstPrimitiveClumpEPKNS_9PrimitiveE
const RBX::Clump *__fastcall RBX::Clump::getConstPrimitiveClump(const RBX::Primitive *p)
{
  return (const RBX::Clump *)RBX::IndexedMesh::getConstComputedUpper((const RBX::IndexedMesh *)((char *)p + 16));
}


// Address: 0x1dd7720 | Name: _ZNK3RBX5Clump15loadConstMotorsERN3G3D5ArrayIPKNS_5JointELi10ELm32EEEb
void __fastcall RBX::Clump::loadConstMotors(
        const RBX::Clump *this,
        G3D::Array<const RBX::Joint *,10,32> *load,
        bool nonAnimatedOnly)
{
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rcx
  RBX::IndexedMesh *v6; // rax
  RBX::Joint *p_index; // rbp
  RBX::IJointOwner *JointOwner; // rax
  RBX::IJointOwner *v9; // rcx
  __int64 v10; // rbx
  RBX::Joint *value; // [rsp+8h] [rbp-30h] BYREF

  lower = this->lower;
  p_lower = &lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  v6 = p_lower[10];
  p_index = (RBX::Joint *)&v6[-1].index;
  if ( !v6 )
    p_index = 0;
  value = p_index;
  if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))p_index->_vptr$IPipelined + 5))(p_index)
    && (*((unsigned int (__fastcall **)(RBX::Joint *))p_index->_vptr$IPipelined + 7))(p_index) - 5 <= 1 )
  {
    JointOwner = RBX::Joint::getJointOwner(p_index);
    if ( !nonAnimatedOnly )
      goto LABEL_11;
    v9 = JointOwner - 21;
    if ( !JointOwner )
      v9 = 0;
    if ( !LOBYTE(v9[31]._vptr$IJointOwner) )
LABEL_11:
      G3D::Array<RBX::Joint const*,10,32ul>::append(load, (const RBX::Joint *const *)&value);
  }
  if ( this->children.array.num > 0 )
  {
    v10 = 0;
    do
      RBX::Clump::loadConstMotors((const RBX::Clump *)this->children.array.data[v10++], load, nonAnimatedOnly);
    while ( v10 < this->children.array.num );
  }
}


// Address: 0x1dd77f0 | Name: _ZN3RBX5Clump10loadMotorsERN3G3D5ArrayIPNS_5JointELi10ELm32EEEb
void __fastcall RBX::Clump::loadMotors(RBX::Clump *this, G3D::Array<RBX::Joint *,10,32> *load, bool nonAnimatedOnly)
{
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rcx
  RBX::IndexedMesh *v6; // rax
  RBX::Joint *p_index; // rbp
  RBX::IJointOwner *JointOwner; // rax
  RBX::IJointOwner *v9; // rcx
  __int64 v10; // rbx
  RBX::Joint *value; // [rsp+8h] [rbp-30h] BYREF

  lower = this->lower;
  p_lower = &lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  v6 = p_lower[10];
  p_index = (RBX::Joint *)&v6[-1].index;
  if ( !v6 )
    p_index = 0;
  value = p_index;
  if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))p_index->_vptr$IPipelined + 5))(p_index)
    && (*((unsigned int (__fastcall **)(RBX::Joint *))p_index->_vptr$IPipelined + 7))(p_index) - 5 <= 1 )
  {
    JointOwner = RBX::Joint::getJointOwner(p_index);
    if ( !nonAnimatedOnly )
      goto LABEL_11;
    v9 = JointOwner - 21;
    if ( !JointOwner )
      v9 = 0;
    if ( !LOBYTE(v9[31]._vptr$IJointOwner) )
LABEL_11:
      G3D::Array<RBX::Joint *,10,32ul>::append(load, &value);
  }
  if ( this->children.array.num > 0 )
  {
    v10 = 0;
    do
      RBX::Clump::loadMotors((RBX::Clump *)this->children.array.data[v10++], load, nonAnimatedOnly);
    while ( v10 < this->children.array.num );
  }
}


// Address: 0x1dd79a0 | Name: _GLOBAL__sub_I_Clump.cpp
void __cdecl GLOBAL__sub_I_Clump_cpp()
{
  qword_2AAF190 = (__int64)boost::system::generic_category();
  qword_2AAF198 = (__int64)boost::system::generic_category();
  qword_2AAF1A0 = (__int64)boost::system::system_category();
}


