// Address: 0x1e0c2e0 | Name: _ZN3RBX5Joint9otherNodeEPNS_12SpanningNodeE
RBX::SpanningNode *__fastcall RBX::Joint::otherNode(RBX::Joint *this, RBX::SpanningNode *n)
{
  RBX::IndexedMesh **p_computedUpper; // rax
  RBX::Primitive *prim0; // rcx
  RBX::SpanningNode *result; // rax

  p_computedUpper = &n[-1].computedUpper;
  if ( !n )
    p_computedUpper = 0;
  prim0 = this->prim0;
  if ( prim0 == (RBX::Primitive *)p_computedUpper )
    prim0 = this->prim1;
  result = (RBX::SpanningNode *)((char *)prim0 + 16);
  if ( !prim0 )
    return 0;
  return result;
}


// Address: 0x1e0c310 | Name: _ZThn48_N3RBX5Joint9otherNodeEPNS_12SpanningNodeE
void __fastcall `non-virtual thunk to'RBX::Joint::otherNode(RBX::Joint *this, RBX::SpanningNode *n)
{
  ;
}


// Address: 0x1e0c340 | Name: _ZNK3RBX5Joint14otherConstNodeEPKNS_12SpanningNodeE
const RBX::SpanningNode *__fastcall RBX::Joint::otherConstNode(const RBX::Joint *this, const RBX::SpanningNode *n)
{
  RBX::IndexedMesh **p_computedUpper; // rax
  RBX::Primitive *prim0; // rcx
  const RBX::SpanningNode *result; // rax

  p_computedUpper = &n[-1].computedUpper;
  if ( !n )
    p_computedUpper = 0;
  prim0 = this->prim0;
  if ( prim0 == (RBX::Primitive *)p_computedUpper )
    prim0 = this->prim1;
  result = (const RBX::SpanningNode *)((char *)prim0 + 16);
  if ( !prim0 )
    return 0;
  return result;
}


// Address: 0x1e0c370 | Name: _ZThn48_NK3RBX5Joint14otherConstNodeEPKNS_12SpanningNodeE
void __fastcall `non-virtual thunk to'RBX::Joint::otherConstNode(const RBX::Joint *this, const RBX::SpanningNode *n)
{
  ;
}


