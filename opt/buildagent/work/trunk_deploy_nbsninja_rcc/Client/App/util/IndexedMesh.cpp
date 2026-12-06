// Address: 0x1d59be0 | Name: _ZN3RBX11IndexedMeshC2Ev
void __fastcall RBX::IndexedMesh::IndexedMesh(RBX::IndexedMesh *this)
{
  RBX::IndexedTree::IndexedTree(this);
  this->_vptr$IndexedTree = (int (**)(void))&off_299A540;
  *(_OWORD *)&this->upper = 0;
  this->computedUpper = 0;
}


// Address: 0x1d59c10 | Name: _ZN3RBX11IndexedMeshD2Ev
void __fastcall RBX::IndexedMesh::~IndexedMesh(RBX::IndexedMesh *this)
{
  this->_vptr$IndexedTree = (int (**)(void))&off_299A540;
  RBX::IndexedTree::~IndexedTree(this);
}


// Address: 0x1d59c20 | Name: _ZN3RBX11IndexedMeshD0Ev
void __fastcall RBX::IndexedMesh::~IndexedMesh(RBX::IndexedMesh *this)
{
  this->_vptr$IndexedTree = (int (**)(void))&off_299A540;
  RBX::IndexedTree::~IndexedTree(this);
  operator delete(this);
}


// Address: 0x1d59c40 | Name: _ZN3RBX11IndexedMesh16setComputedUpperEPS0_
void __fastcall RBX::IndexedMesh::setComputedUpper(RBX::IndexedMesh *this, RBX::IndexedMesh *newComputedUpper)
{
  int num; // eax
  __int64 i; // rbx
  RBX::IndexedMesh *v5; // rdi

  if ( this->computedUpper != newComputedUpper )
  {
    this->computedUpper = newComputedUpper;
    num = this->children.array.num;
    if ( num > 0 )
    {
      for ( i = 0; i < num; ++i )
      {
        v5 = (RBX::IndexedMesh *)this->children.array.data[i];
        if ( !v5->upper )
        {
          RBX::IndexedMesh::setComputedUpper(v5, newComputedUpper);
          num = this->children.array.num;
        }
      }
    }
  }
}


// Address: 0x1d59c90 | Name: _ZN3RBX11IndexedMesh8setUpperEPS0_
void __fastcall RBX::IndexedMesh::setUpper(RBX::IndexedMesh *this, RBX::IndexedMesh *newUpper)
{
  RBX::IndexedMesh *upper; // rbx
  RBX::IndexedTree *parent; // r12
  RBX::IndexedTree *v6; // rsi
  RBX::IndexedTree *v7; // rdi
  int num; // eax
  RBX::IndexedMesh *v9; // rax
  RBX::IndexedMesh *v10; // rsi

  upper = this->upper;
  if ( upper != newUpper )
  {
    this->upper = 0;
    if ( upper && upper->lower )
    {
      parent = upper->parent;
      v6 = 0;
      v7 = upper;
      while ( 1 )
      {
        RBX::IndexedTree::setIndexedTreeParent(v7, v6);
        num = upper->children.array.num;
        if ( num <= 0 )
          break;
        v7 = upper->children.array.data[num - 1];
        v6 = parent;
      }
      upper->lower = 0;
    }
    this->upper = newUpper;
    if ( newUpper )
      RBX::IndexedMesh::setLower(newUpper, this);
    v9 = this;
    do
    {
      v10 = v9->upper;
      if ( v10 )
        break;
      v9 = (RBX::IndexedMesh *)v9->parent;
    }
    while ( v9 );
    RBX::IndexedMesh::setComputedUpper(this, v10);
  }
}


// Address: 0x1d59d50 | Name: _ZN3RBX11IndexedMesh8setLowerEPS0_
void __fastcall RBX::IndexedMesh::setLower(RBX::IndexedMesh *this, RBX::IndexedMesh *newLower)
{
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh *v4; // r12
  RBX::IndexedTree *parent; // r15
  RBX::IndexedTree *i; // rsi
  int num; // eax
  RBX::IndexedTree *v8; // rax
  RBX::IndexedTree *v9; // rsi
  __int64 v10; // rbx

  lower = this->lower;
  if ( lower != newLower )
  {
    v4 = this;
    if ( lower )
    {
      parent = this->parent;
      for ( i = 0; ; i = parent )
      {
        RBX::IndexedTree::setIndexedTreeParent(this, i);
        num = v4->children.array.num;
        if ( num <= 0 )
          break;
        this = (RBX::IndexedMesh *)v4->children.array.data[num - 1];
      }
    }
    v4->lower = newLower;
    if ( newLower )
    {
      v8 = newLower->parent;
      if ( v8 )
      {
        do
        {
          v9 = (RBX::IndexedTree *)v8[1]._vptr$IndexedTree;
          if ( v9 )
            break;
          v8 = v8->parent;
        }
        while ( v8 );
        RBX::IndexedTree::setIndexedTreeParent(v4, v9);
      }
      if ( newLower->children.array.num > 0 )
      {
        v10 = 0;
        do
          RBX::IndexedMesh::attachChildren(v4, (RBX::IndexedMesh *)newLower->children.array.data[v10++]);
        while ( v10 < newLower->children.array.num );
      }
    }
  }
}


// Address: 0x1d59e30 | Name: _ZN3RBX11IndexedMesh16getComputedUpperEv
RBX::IndexedMesh *__fastcall RBX::IndexedMesh::getComputedUpper(RBX::IndexedMesh *this)
{
  return this->computedUpper;
}


// Address: 0x1d59e50 | Name: _ZN3RBX11IndexedMesh14attachChildrenEPS0_
void __fastcall RBX::IndexedMesh::attachChildren(RBX::IndexedMesh *this, RBX::IndexedMesh *lowerChild)
{
  RBX::IndexedMesh *upper; // rdi
  __int64 v4; // rbx

  upper = lowerChild->upper;
  if ( upper )
  {
    RBX::IndexedTree::setIndexedTreeParent(upper, this);
  }
  else if ( lowerChild->children.array.num > 0 )
  {
    v4 = 0;
    do
      RBX::IndexedMesh::attachChildren(this, (RBX::IndexedMesh *)lowerChild->children.array.data[v4++]);
    while ( v4 < lowerChild->children.array.num );
  }
}


// Address: 0x1d59eb0 | Name: _ZN3RBX11IndexedMesh15onParentChangedEPNS_11IndexedTreeE
void __fastcall RBX::IndexedMesh::onParentChanged(RBX::IndexedMesh *this, RBX::IndexedTree *oldParent)
{
  RBX::IndexedTree *parent; // rax
  RBX::IndexedMesh *v3; // rax
  RBX::IndexedMesh *upper; // rsi

  if ( oldParent && *(_QWORD *)&oldParent[1].index )
  {
    RBX::IndexedMesh::severeChildren(*(RBX::IndexedMesh **)&oldParent[1].index, this);
    RBX::IndexedMesh::lowersChanged(this);
  }
  parent = this->parent;
  if ( parent && *(_QWORD *)&parent[1].index )
  {
    RBX::IndexedMesh::attachChildren(*(RBX::IndexedMesh **)&parent[1].index, this);
    RBX::IndexedMesh::lowersChanged(this);
  }
  v3 = this;
  do
  {
    upper = v3->upper;
    if ( upper )
      break;
    v3 = (RBX::IndexedMesh *)v3->parent;
  }
  while ( v3 );
  RBX::IndexedMesh::setComputedUpper(this, upper);
}


// Address: 0x1d59f30 | Name: _ZN3RBX11IndexedMesh19onLowerChildRemovedEPS0_
void __fastcall RBX::IndexedMesh::onLowerChildRemoved(RBX::IndexedMesh *this, RBX::IndexedMesh *lowerChild)
{
  RBX::IndexedMesh::severeChildren(this, lowerChild);
  RBX::IndexedMesh::lowersChanged(this);
}


// Address: 0x1d59f50 | Name: _ZN3RBX11IndexedMesh17onLowerChildAddedEPS0_
void __fastcall RBX::IndexedMesh::onLowerChildAdded(RBX::IndexedMesh *this, RBX::IndexedMesh *lowerChild)
{
  RBX::IndexedMesh::attachChildren(this, lowerChild);
  RBX::IndexedMesh::lowersChanged(this);
}


// Address: 0x1d59f70 | Name: _ZN3RBX11IndexedMesh14severeChildrenEPS0_
void __fastcall RBX::IndexedMesh::severeChildren(RBX::IndexedMesh *this, RBX::IndexedMesh *lowerChild)
{
  RBX::IndexedMesh *upper; // rdi
  __int64 v4; // rbx

  upper = lowerChild->upper;
  if ( upper )
  {
    RBX::IndexedTree::setIndexedTreeParent(upper, 0);
  }
  else if ( lowerChild->children.array.num > 0 )
  {
    v4 = 0;
    do
      RBX::IndexedMesh::severeChildren(this, (RBX::IndexedMesh *)lowerChild->children.array.data[v4++]);
    while ( v4 < lowerChild->children.array.num );
  }
}


// Address: 0x1d59fd0 | Name: _ZNK3RBX11IndexedMesh22computeParentFromLowerEv
const RBX::IndexedMesh *__fastcall RBX::IndexedMesh::computeParentFromLower(const RBX::IndexedMesh *this)
{
  RBX::IndexedTree *parent; // rcx
  const RBX::IndexedMesh *result; // rax

  parent = this->lower->parent;
  if ( !parent )
    return 0;
  while ( 1 )
  {
    result = (const RBX::IndexedMesh *)parent[1]._vptr$IndexedTree;
    if ( result )
      break;
    parent = parent->parent;
    if ( !parent )
      return 0;
  }
  return result;
}


// Address: 0x1d5a030 | Name: _ZNK3RBX11IndexedMesh21getConstComputedUpperEv
const RBX::IndexedMesh *__fastcall RBX::IndexedMesh::getConstComputedUpper(const RBX::IndexedMesh *this)
{
  return this->computedUpper;
}


// Address: 0x1d5a040 | Name: _ZN3RBX11IndexedMesh11isUpperRootEPKS0_
bool __fastcall RBX::IndexedMesh::isUpperRoot(const RBX::IndexedMesh *lower)
{
  return lower && lower->upper != 0;
}


// Address: 0x1d5a0b0 | Name: _GLOBAL__sub_I_IndexedMesh.cpp
void __cdecl GLOBAL__sub_I_IndexedMesh_cpp()
{
  qword_2AAE558 = (__int64)boost::system::generic_category();
  qword_2AAE560 = (__int64)boost::system::generic_category();
  qword_2AAE568 = (__int64)boost::system::system_category();
}


