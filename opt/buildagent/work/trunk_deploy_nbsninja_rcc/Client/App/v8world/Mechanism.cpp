// Address: 0x1e107c0 | Name: _ZN3RBX9MechanismC2Ev
void __fastcall RBX::Mechanism::Mechanism(RBX::Mechanism *this)
{
  this->_vptr$IPipelined = (int (**)(void))off_299EDE8;
  this->currentStage = 0;
  RBX::IndexedMesh::IndexedMesh(&this->RBX::IndexedMesh);
  this->_vptr$IPipelined = (int (**)(void))off_299F450;
  this->_vptr$IndexedTree = (int (**)(void))&off_299F480;
  this->dirtyMechanismIndex = -1;
}


// Address: 0x1e10820 | Name: _ZN3RBX9MechanismD2Ev
void __fastcall RBX::Mechanism::~Mechanism(RBX::Mechanism *this)
{
  RBX::IndexedMesh::~IndexedMesh(&this->RBX::IndexedMesh);
  this->_vptr$IPipelined = (int (**)(void))off_299EDE8;
}


// Address: 0x1e10840 | Name: _ZThn16_N3RBX9MechanismD1Ev
void __fastcall `non-virtual thunk to'RBX::Mechanism::~Mechanism(RBX::Mechanism *this)
{
  RBX::IndexedMesh::~IndexedMesh((RBX::IndexedMesh *)this);
  *((_QWORD *)this - 2) = off_299EDE8;
}


// Address: 0x1e10860 | Name: _ZN3RBX9MechanismD0Ev
void __fastcall RBX::Mechanism::~Mechanism(RBX::Mechanism *this)
{
  RBX::IndexedMesh::~IndexedMesh(&this->RBX::IndexedMesh);
  operator delete(this);
}


// Address: 0x1e10880 | Name: _ZThn16_N3RBX9MechanismD0Ev
void __fastcall `non-virtual thunk to'RBX::Mechanism::~Mechanism(RBX::Mechanism *this)
{
  RBX::IndexedMesh::~IndexedMesh((RBX::IndexedMesh *)this);
  operator delete((char *)this - 16);
}


// Address: 0x1e10920 | Name: _ZN3RBX9Mechanism23assemblyHasMovingParentEPKNS_8AssemblyE
bool __fastcall RBX::Mechanism::assemblyHasMovingParent(const RBX::Assembly *a)
{
  RBX::IndexedTree *parent; // rdi

  parent = a->parent;
  return parent && !RBX::Assembly::computeIsGrounded((const RBX::Assembly *)&parent[-1].children);
}


// Address: 0x1e10940 | Name: _ZN3RBX9Mechanism24isComplexMovingMechanismEPKNS_8AssemblyE
bool __fastcall RBX::Mechanism::isComplexMovingMechanism(const RBX::Assembly *a)
{
  return a->children.array.num > 0;
}


// Address: 0x1e10950 | Name: _ZN3RBX9Mechanism20isMovingAssemblyRootEPKNS_8AssemblyE
bool __fastcall RBX::Mechanism::isMovingAssemblyRoot(const RBX::Assembly *a)
{
  RBX::IndexedTree *parent; // rdi

  if ( RBX::Assembly::computeIsGrounded(a) )
    return 0;
  parent = a->parent;
  return !parent || RBX::Assembly::computeIsGrounded((const RBX::Assembly *)&parent[-1].children);
}


// Address: 0x1e10980 | Name: _ZN3RBX9Mechanism25getMovingAssemblyRootFastEPNS_8AssemblyE
RBX::Assembly *__fastcall RBX::Mechanism::getMovingAssemblyRootFast(RBX::Assembly *a)
{
  RBX::IndexedTree *parent; // rax
  RBX::Assembly *p_children; // rcx

  if ( a->filterPhase == Fixed )
    return 0;
  parent = a->parent;
  if ( parent && HIDWORD(parent[2]._vptr$IndexedTree) != 10 )
  {
    p_children = (RBX::Assembly *)&parent[-1].children;
    do
    {
      a = p_children;
      parent = parent->parent;
      if ( !parent )
        break;
      p_children = (RBX::Assembly *)&parent[-1].children;
    }
    while ( HIDWORD(parent[2]._vptr$IndexedTree) != 10 );
  }
  return a;
}


// Address: 0x1e109c0 | Name: _ZN3RBX9Mechanism21getMovingAssemblyRootEPNS_8AssemblyE
RBX::Assembly *__fastcall RBX::Mechanism::getMovingAssemblyRoot(RBX::Assembly *a)
{
  RBX::Assembly *p_children; // rbx
  RBX::IndexedTree *i; // rdi
  RBX::IndexedTree *parent; // rax

  p_children = a;
  for ( i = a->parent; i; i = p_children->parent )
  {
    if ( RBX::Assembly::computeIsGrounded((const RBX::Assembly *)&i[-1].children) )
      break;
    parent = p_children->parent;
    p_children = (RBX::Assembly *)&parent[-1].children;
    if ( !parent )
      p_children = 0;
  }
  return p_children;
}


// Address: 0x1e10a00 | Name: _ZN3RBX9Mechanism26getConstMovingAssemblyRootEPKNS_8AssemblyE
const RBX::Assembly *__fastcall RBX::Mechanism::getConstMovingAssemblyRoot(const RBX::Assembly *a)
{
  const RBX::Assembly *p_children; // rbx
  RBX::IndexedTree *i; // rdi
  RBX::IndexedTree *parent; // rax

  p_children = a;
  for ( i = a->parent; i; i = p_children->parent )
  {
    if ( RBX::Assembly::computeIsGrounded((const RBX::Assembly *)&i[-1].children) )
      break;
    parent = p_children->parent;
    p_children = (const RBX::Assembly *)&parent[-1].children;
    if ( !parent )
      p_children = 0;
  }
  return p_children;
}


// Address: 0x1e10a40 | Name: _ZN3RBX9Mechanism27getConstRootMovingPrimitiveEPKNS_9PrimitiveE
const RBX::Primitive *__fastcall RBX::Mechanism::getConstRootMovingPrimitive(const RBX::Primitive *p)
{
  const RBX::Assembly *ConstPrimitiveAssembly; // rax
  const RBX::Assembly *p_children; // rbx
  RBX::IndexedTree *v4; // rax
  RBX::IndexedTree *parent; // rdi

  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(p);
  if ( !ConstPrimitiveAssembly )
    return 0;
  p_children = ConstPrimitiveAssembly;
  if ( RBX::Assembly::computeIsGrounded(ConstPrimitiveAssembly) )
    return 0;
  while ( 1 )
  {
    parent = p_children->parent;
    if ( !parent || RBX::Assembly::computeIsGrounded((const RBX::Assembly *)&parent[-1].children) )
      break;
    v4 = p_children->parent;
    p_children = (const RBX::Assembly *)&v4[-1].children;
    if ( !v4 )
      p_children = 0;
  }
  return RBX::Assembly::getConstAssemblyPrimitive(p_children);
}


// Address: 0x1e10a90 | Name: _ZN3RBX9Mechanism22getRootMovingPrimitiveEPNS_9PrimitiveE
RBX::Primitive *__fastcall RBX::Mechanism::getRootMovingPrimitive(RBX::Primitive *p)
{
  const RBX::Assembly *ConstPrimitiveAssembly; // rax
  const RBX::Assembly *p_children; // rbx
  RBX::IndexedTree *v4; // rax
  RBX::IndexedTree *parent; // rdi

  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(p);
  if ( !ConstPrimitiveAssembly )
    return 0;
  p_children = ConstPrimitiveAssembly;
  if ( RBX::Assembly::computeIsGrounded(ConstPrimitiveAssembly) )
    return 0;
  while ( 1 )
  {
    parent = p_children->parent;
    if ( !parent || RBX::Assembly::computeIsGrounded((const RBX::Assembly *)&parent[-1].children) )
      break;
    v4 = p_children->parent;
    p_children = (const RBX::Assembly *)&v4[-1].children;
    if ( !v4 )
      p_children = 0;
  }
  return RBX::Assembly::getConstAssemblyPrimitive(p_children);
}


// Address: 0x1e10ae0 | Name: _ZN3RBX9Mechanism21getPrimitiveMechanismEPNS_9PrimitiveE
RBX::Mechanism *__fastcall RBX::Mechanism::getPrimitiveMechanism(RBX::Primitive *p)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::IndexedMesh *ComputedUpper; // rcx
  RBX::Mechanism *result; // rax

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p);
  if ( !PrimitiveAssembly )
    return 0;
  ComputedUpper = RBX::IndexedMesh::getComputedUpper(&PrimitiveAssembly->RBX::IndexedMesh);
  result = (RBX::Mechanism *)&ComputedUpper[-1].lower;
  if ( !ComputedUpper )
    return 0;
  return result;
}


// Address: 0x1e10b10 | Name: _ZN3RBX9Mechanism26getConstPrimitiveMechanismEPKNS_9PrimitiveE
const RBX::Mechanism *__fastcall RBX::Mechanism::getConstPrimitiveMechanism(const RBX::Primitive *p)
{
  const RBX::Assembly *ConstPrimitiveAssembly; // rax
  const RBX::IndexedMesh *ConstComputedUpper; // rcx
  const RBX::Mechanism *result; // rax

  ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(p);
  if ( !ConstPrimitiveAssembly )
    return 0;
  ConstComputedUpper = RBX::IndexedMesh::getConstComputedUpper(&ConstPrimitiveAssembly->RBX::IndexedMesh);
  result = (const RBX::Mechanism *)&ConstComputedUpper[-1].lower;
  if ( !ConstComputedUpper )
    return 0;
  return result;
}


// Address: 0x1e10b60 | Name: _ZN3RBX9Mechanism24isMechanismRootPrimitiveEPKNS_9PrimitiveE
bool __fastcall RBX::Mechanism::isMechanismRootPrimitive(const RBX::Primitive *p)
{
  __int64 v1; // rax
  __int64 v2; // rax

  if ( !p )
    return 0;
  v1 = *((_QWORD *)p + 7);
  if ( !v1 )
    return 0;
  v2 = *(_QWORD *)(v1 + 40);
  return v2 && *(_QWORD *)(v2 + 40) != 0;
}


// Address: 0x1e10b90 | Name: _GLOBAL__sub_I_Mechanism.cpp
void __cdecl GLOBAL__sub_I_Mechanism_cpp()
{
  qword_2AAF8A0 = (__int64)boost::system::generic_category();
  qword_2AAF8A8 = (__int64)boost::system::generic_category();
  qword_2AAF8B0 = (__int64)boost::system::system_category();
}


