// Address: 0x1d55e80 | Name: _ZN3RBX8Assembly20getAssemblyPrimitiveEv
RBX::Primitive *__fastcall RBX::Assembly::getAssemblyPrimitive(RBX::Assembly *this)
{
  RBX::IndexedMesh *lower; // rcx
  RBX::Primitive *result; // rax

  lower = this->lower->lower;
  result = (RBX::Primitive *)&lower[-1].lower;
  if ( !lower )
    return 0;
  return result;
}


// Address: 0x1d55eb0 | Name: _ZNK3RBX8Assembly25getConstAssemblyPrimitiveEv
const RBX::Primitive *__fastcall RBX::Assembly::getConstAssemblyPrimitive(const RBX::Assembly *this)
{
  RBX::IndexedMesh *lower; // rcx
  const RBX::Primitive *result; // rax

  lower = this->lower->lower;
  result = (const RBX::Primitive *)&lower[-1].lower;
  if ( !lower )
    return 0;
  return result;
}


// Address: 0x1d55f70 | Name: _ZN3RBX8Assembly16getAssemblyClumpEv
RBX::Clump *__fastcall RBX::Assembly::getAssemblyClump(RBX::Assembly *this)
{
  return (RBX::Clump *)this->lower;
}


// Address: 0x1d55f80 | Name: _ZNK3RBX8Assembly21getConstAssemblyClumpEv
const RBX::Clump *__fastcall RBX::Assembly::getConstAssemblyClump(const RBX::Assembly *this)
{
  return (const RBX::Clump *)this->lower;
}


// Address: 0x1d56500 | Name: _ZN3RBX8Assembly23notifyMovedFromExternalEv
void __fastcall RBX::Assembly::notifyMovedFromExternal(RBX::Assembly *this)
{
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rdi

  lower = this->lower->lower;
  p_lower = &lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::notifyMovedFromExternal(void)::$_3>(p_lower);
}


// Address: 0x1d565a0 | Name: _ZNK3RBX8Assembly14getCanThrottleEv
bool __fastcall RBX::Assembly::getCanThrottle(const RBX::Assembly *this)
{
  RBX::IndexedMesh *lower; // rax
  const RBX::Primitive *p_lower; // rdi

  lower = this->lower->lower;
  p_lower = (const RBX::Primitive *)&lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  return RBX::Primitive::getCanThrottle(p_lower);
}


// Address: 0x1d56aa0 | Name: _ZN3RBX8Assembly30notifyMovedFromInternalPhysicsEv
void __fastcall RBX::Assembly::notifyMovedFromInternalPhysics(RBX::Assembly *this)
{
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rdi

  lower = this->lower->lower;
  p_lower = &lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  RBX::Assembly::visitPrimitivesImpl<RBX::Assembly::notifyMovedFromInternalPhysics(void)::$_2>(p_lower);
}


// Address: 0x1d59e10 | Name: _ZN3RBX11IndexedMesh12computeUpperEPS0_
RBX::IndexedMesh *__fastcall RBX::IndexedMesh::computeUpper(RBX::IndexedMesh *lower)
{
  RBX::IndexedMesh *result; // rax

  do
  {
    result = lower->upper;
    if ( result )
      break;
    lower = (RBX::IndexedMesh *)lower->parent;
  }
  while ( lower );
  return result;
}


// Address: 0x1d5a010 | Name: _ZN3RBX11IndexedMesh17computeConstUpperEPKS0_
const RBX::IndexedMesh *__fastcall RBX::IndexedMesh::computeConstUpper(const RBX::IndexedMesh *lower)
{
  const RBX::IndexedMesh *result; // rax

  do
  {
    result = lower->upper;
    if ( result )
      break;
    lower = (const RBX::IndexedMesh *)lower->parent;
  }
  while ( lower );
  return result;
}


// Address: 0x1d5a060 | Name: _ZN3RBX11IndexedMesh13lowersChangedEv
void __fastcall RBX::IndexedMesh::lowersChanged(RBX::IndexedMesh *a1)
{
  do
  {
    (*((void (__fastcall **)(RBX::IndexedMesh *))a1->_vptr$IndexedTree + 9))(a1);
    if ( a1->parent )
      RBX::IndexedMesh::lowersChanged(a1);
    a1 = a1->upper;
  }
  while ( a1 );
}


// Address: 0x1d5a0a0 | Name: _ZN3RBX11IndexedMesh15onLowersChangedEv
void __fastcall RBX::IndexedMesh::onLowersChanged(RBX::IndexedMesh *this)
{
  ;
}


// Address: 0x1e108a0 | Name: _ZNK3RBX9Mechanism26getConstMechanismPrimitiveEv
const RBX::Primitive *__fastcall RBX::Mechanism::getConstMechanismPrimitive(const RBX::Mechanism *this)
{
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rcx
  RBX::IndexedMesh *v3; // rcx
  const RBX::Primitive *result; // rax

  lower = this->lower;
  p_lower = &lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  v3 = p_lower[8]->lower;
  result = (const RBX::Primitive *)&v3[-1].lower;
  if ( !v3 )
    return 0;
  return result;
}


// Address: 0x1e108d0 | Name: _ZN3RBX9Mechanism21getMechanismPrimitiveEv
RBX::Primitive *__fastcall RBX::Mechanism::getMechanismPrimitive(RBX::Mechanism *this)
{
  RBX::IndexedMesh *lower; // rax
  RBX::IndexedMesh **p_lower; // rcx
  RBX::IndexedMesh *v3; // rcx
  RBX::Primitive *result; // rax

  lower = this->lower;
  p_lower = &lower[-1].lower;
  if ( !lower )
    p_lower = 0;
  v3 = p_lower[8]->lower;
  result = (RBX::Primitive *)&v3[-1].lower;
  if ( !v3 )
    return 0;
  return result;
}


// Address: 0x1e10b40 | Name: _ZN3RBX9Mechanism15getRootAssemblyEv
RBX::Assembly *__fastcall RBX::Mechanism::getRootAssembly(RBX::Mechanism *this)
{
  RBX::IndexedMesh *lower; // rcx
  RBX::Assembly *result; // rax

  lower = this->lower;
  result = (RBX::Assembly *)&lower[-1].lower;
  if ( !lower )
    return 0;
  return result;
}


// Address: 0x1e10b50 | Name: _ZNK3RBX9Mechanism20getConstRootAssemblyEv
const RBX::Assembly *__fastcall RBX::Mechanism::getConstRootAssembly(const RBX::Mechanism *this)
{
  RBX::IndexedMesh *lower; // rcx
  const RBX::Assembly *result; // rax

  lower = this->lower;
  result = (const RBX::Assembly *)&lower[-1].lower;
  if ( !lower )
    return 0;
  return result;
}


