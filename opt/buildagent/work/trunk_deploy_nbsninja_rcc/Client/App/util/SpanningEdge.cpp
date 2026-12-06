// Address: 0x13d79f0 | Name: _ZNK3RBX12SpanningEdge26getConstParentSpanningNodeEv
const RBX::SpanningNode *__fastcall RBX::SpanningEdge::getConstParentSpanningNode(const RBX::SpanningEdge *this)
{
  __int64 v1; // rax

  v1 = (*((__int64 (__fastcall **)(const RBX::SpanningEdge *, _QWORD))this->_vptr$SpanningEdge + 6))(this, 0);
  if ( !v1 || *(const RBX::SpanningEdge **)(v1 + 64) != this )
  {
    v1 = (*((__int64 (__fastcall **)(const RBX::SpanningEdge *, __int64))this->_vptr$SpanningEdge + 6))(this, 1);
    if ( !v1 || *(const RBX::SpanningEdge **)(v1 + 64) != this )
      v1 = 0;
  }
  return (*((const RBX::SpanningNode *(__fastcall **)(const RBX::SpanningEdge *, __int64))this->_vptr$SpanningEdge + 4))(
           this,
           v1);
}


// Address: 0x13d7a40 | Name: _ZNK3RBX12SpanningEdge25getConstChildSpanningNodeEv
const RBX::SpanningNode *__fastcall RBX::SpanningEdge::getConstChildSpanningNode(const RBX::SpanningEdge *this)
{
  const RBX::SpanningNode *result; // rax

  result = (const RBX::SpanningNode *)(*((__int64 (__fastcall **)(const RBX::SpanningEdge *, _QWORD))this->_vptr$SpanningEdge
                                       + 6))(
                                        this,
                                        0);
  if ( !result || result->edgeToParent != this )
  {
    result = (const RBX::SpanningNode *)(*((__int64 (__fastcall **)(const RBX::SpanningEdge *, __int64))this->_vptr$SpanningEdge
                                         + 6))(
                                          this,
                                          1);
    if ( !result || result->edgeToParent != this )
      return 0;
  }
  return result;
}


// Address: 0x13d7a80 | Name: _ZN3RBX12SpanningEdge20getChildSpanningNodeEv
RBX::SpanningNode *__fastcall RBX::SpanningEdge::getChildSpanningNode(RBX::SpanningEdge *this)
{
  RBX::SpanningNode *result; // rax

  result = (RBX::SpanningNode *)(*((__int64 (__fastcall **)(RBX::SpanningEdge *, _QWORD))this->_vptr$SpanningEdge + 6))(
                                  this,
                                  0);
  if ( !result || result->edgeToParent != this )
  {
    result = (RBX::SpanningNode *)(*((__int64 (__fastcall **)(RBX::SpanningEdge *, __int64))this->_vptr$SpanningEdge + 6))(
                                    this,
                                    1);
    if ( !result || result->edgeToParent != this )
      return 0;
  }
  return result;
}


// Address: 0x13d7ac0 | Name: _ZN3RBX12SpanningEdge21getParentSpanningNodeEv
RBX::SpanningNode *__fastcall RBX::SpanningEdge::getParentSpanningNode(RBX::SpanningEdge *this)
{
  __int64 v1; // rax

  v1 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, _QWORD))this->_vptr$SpanningEdge + 6))(this, 0);
  if ( !v1 || *(RBX::SpanningEdge **)(v1 + 64) != this )
  {
    v1 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, __int64))this->_vptr$SpanningEdge + 6))(this, 1);
    if ( !v1 || *(RBX::SpanningEdge **)(v1 + 64) != this )
      v1 = 0;
  }
  return (*((RBX::SpanningNode *(__fastcall **)(RBX::SpanningEdge *, __int64))this->_vptr$SpanningEdge + 4))(this, v1);
}


// Address: 0x13d7b10 | Name: _ZN3RBX12SpanningEdge22removeFromSpanningTreeEv
void __fastcall RBX::SpanningEdge::removeFromSpanningTree(RBX::SpanningEdge *this)
{
  __int64 v1; // rax
  RBX::SpanningNode *v2; // rbx
  __int64 v3; // rax

  v1 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, _QWORD))this->_vptr$SpanningEdge + 6))(this, 0);
  if ( !v1 || (v2 = (RBX::SpanningNode *)v1, *(RBX::SpanningEdge **)(v1 + 64) != this) )
  {
    v3 = (*((__int64 (__fastcall **)(RBX::SpanningEdge *, __int64))this->_vptr$SpanningEdge + 6))(this, 1);
    if ( !v3 || (v2 = (RBX::SpanningNode *)v3, *(RBX::SpanningEdge **)(v3 + 64) != this) )
      v2 = 0;
  }
  RBX::IndexedTree::setIndexedTreeParent(v2, 0);
  RBX::SpanningNode::setEdgeToParent(v2, 0);
}


// Address: 0x13d7b70 | Name: _ZN3RBX12SpanningEdge17addToSpanningTreeEPNS_12SpanningNodeE
void __fastcall RBX::SpanningEdge::addToSpanningTree(RBX::SpanningEdge *this, RBX::SpanningNode *newParent)
{
  RBX::SpanningNode *v2; // r15

  v2 = (RBX::SpanningNode *)(*((__int64 (__fastcall **)(RBX::SpanningEdge *))this->_vptr$SpanningEdge + 3))(this);
  RBX::SpanningNode::setEdgeToParent(v2, this);
  RBX::IndexedTree::setIndexedTreeParent(v2, newParent);
}


// Address: 0x13d7ba0 | Name: _ZNK3RBX12SpanningEdge14inSpanningTreeEv
bool __fastcall RBX::SpanningEdge::inSpanningTree(const RBX::SpanningEdge *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  bool result; // al

  v1 = (*((__int64 (__fastcall **)(const RBX::SpanningEdge *, _QWORD))this->_vptr$SpanningEdge + 6))(this, 0);
  result = 1;
  if ( !v1 || *(const RBX::SpanningEdge **)(v1 + 64) != this )
  {
    v2 = (*((__int64 (__fastcall **)(const RBX::SpanningEdge *, __int64))this->_vptr$SpanningEdge + 6))(this, 1);
    if ( !v2 || *(const RBX::SpanningEdge **)(v2 + 64) != this )
      return 0;
  }
  return result;
}


// Address: 0x13d7be0 | Name: _GLOBAL__sub_I_SpanningEdge.cpp
void __cdecl GLOBAL__sub_I_SpanningEdge_cpp()
{
  qword_2A1DCA8 = (__int64)boost::system::generic_category();
  qword_2A1DCB0 = (__int64)boost::system::generic_category();
  qword_2A1DCB8 = (__int64)boost::system::system_category();
}


