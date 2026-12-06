// Address: 0x13d85b0 | Name: _ZN3RBX12SpanningNode15setEdgeToParentEPNS_12SpanningEdgeE
void __fastcall RBX::SpanningNode::setEdgeToParent(RBX::SpanningNode *this, RBX::SpanningEdge *edge)
{
  this->edgeToParent = edge;
}


// Address: 0x13d85c0 | Name: _ZNK3RBX12SpanningNode8lessThanEPKNS_11IndexedTreeE
bool __fastcall RBX::SpanningNode::lessThan(const RBX::SpanningNode *this, const RBX::IndexedTree *other)
{
  return (*(bool (__fastcall **)(RBX::IndexedTree **, RBX::SpanningEdge *))&(*other[1].children.array.data)->index)(
           other[1].children.array.data,
           this->edgeToParent);
}


// Address: 0x13d85e0 | Name: _GLOBAL__sub_I_SpanningNode.cpp
void __cdecl GLOBAL__sub_I_SpanningNode_cpp()
{
  qword_2A1DCD8 = (__int64)boost::system::generic_category();
  qword_2A1DCE0 = (__int64)boost::system::generic_category();
  qword_2A1DCE8 = (__int64)boost::system::system_category();
}


