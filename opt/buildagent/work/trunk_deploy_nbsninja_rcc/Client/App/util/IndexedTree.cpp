// Address: 0x13d7c10 | Name: _ZN3RBX11IndexedTreeC2Ev
void __fastcall RBX::IndexedTree::IndexedTree(RBX::IndexedTree *this)
{
  this->_vptr$IndexedTree = (int (**)(void))&off_28B1138;
  this->parent = 0;
  this->index = -1;
  this->children = 0;
}


// Address: 0x13d7c40 | Name: _ZN3RBX11IndexedTreeD2Ev
void __fastcall RBX::IndexedTree::~IndexedTree(RBX::IndexedTree *this)
{
  this->_vptr$IndexedTree = (int (**)(void))&off_28B1138;
  RBX::Memory::deallocate(this->children.array.data);
  this->children = 0;
}


// Address: 0x13d7c70 | Name: _ZN3RBX11IndexedTreeD0Ev
void __fastcall RBX::IndexedTree::~IndexedTree(RBX::IndexedTree *this)
{
  this->_vptr$IndexedTree = (int (**)(void))&off_28B1138;
  RBX::Memory::deallocate(this->children.array.data);
  operator delete(this);
}


// Address: 0x13d7ca0 | Name: _ZN3RBX11IndexedTree17circularReferenceEPS0_S1_
char __fastcall RBX::IndexedTree::circularReference(
        RBX::IndexedTree *this,
        RBX::IndexedTree *newAncestor,
        RBX::IndexedTree *child)
{
  while ( newAncestor )
  {
    newAncestor = newAncestor->parent;
    if ( newAncestor == child )
      return 1;
  }
  return 0;
}


// Address: 0x13d7cc0 | Name: _ZN3RBX11IndexedTree20setIndexedTreeParentEPS0_
void __fastcall RBX::IndexedTree::setIndexedTreeParent(RBX::IndexedTree *this, RBX::IndexedTree *newParent)
{
  RBX::IndexedTree *parent; // r14
  RBX::IndexedTree *v5; // rdi
  RBX::IndexedTree *v6; // rax
  __int64 index; // rcx
  RBX::IndexedTree **data; // rdx
  RBX::IndexedTree *v9; // rsi
  RBX::IndexedTree *v10; // rdi
  RBX::IndexedTree *value; // [rsp+8h] [rbp-20h] BYREF

  parent = this->parent;
  if ( parent != newParent )
  {
    ((void (__fastcall *)(RBX::IndexedTree *))*this->_vptr$IndexedTree)(this);
    v5 = this->parent;
    if ( v5 )
    {
      (*((void (__fastcall **)(RBX::IndexedTree *, RBX::IndexedTree *))v5->_vptr$IndexedTree + 4))(v5, this);
      v6 = this->parent;
      index = this->index;
      data = v6->children.array.data;
      v9 = data[v6->children.array.num - 1];
      data[index] = v9;
      v9->index = index;
      G3D::Array<RBX::IndexedTree *,10,32ul>::resize(&v6->children.array, v6->children.array.num - 1, 0);
      this->index = -1;
      (*((void (__fastcall **)(RBX::IndexedTree *, RBX::IndexedTree *))this->parent->_vptr$IndexedTree + 5))(
        this->parent,
        this);
    }
    this->parent = newParent;
    if ( newParent )
    {
      (*((void (__fastcall **)(RBX::IndexedTree *, RBX::IndexedTree *))newParent->_vptr$IndexedTree + 2))(
        newParent,
        this);
      v10 = this->parent;
      value = this;
      this->index = v10->children.array.num;
      G3D::Array<RBX::IndexedTree *,10,32ul>::append(&v10->children.array, &value);
      (*((void (__fastcall **)(RBX::IndexedTree *, RBX::IndexedTree *))this->parent->_vptr$IndexedTree + 3))(
        this->parent,
        this);
    }
    (*((void (__fastcall **)(RBX::IndexedTree *, RBX::IndexedTree *))this->_vptr$IndexedTree + 1))(this, parent);
  }
}


// Address: 0x13d8580 | Name: _GLOBAL__sub_I_IndexedTree.cpp
void __cdecl GLOBAL__sub_I_IndexedTree_cpp()
{
  qword_2A1DCC0 = (__int64)boost::system::generic_category();
  qword_2A1DCC8 = (__int64)boost::system::generic_category();
  qword_2A1DCD0 = (__int64)boost::system::system_category();
}


