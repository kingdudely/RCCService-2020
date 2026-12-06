// Address: 0x1f19070 | Name: _ZN3RBX10LayoutListD0Ev
void __fastcall RBX::LayoutList::~LayoutList(RBX::LayoutList *this)
{
  RBX::LayoutNode::~LayoutNode(this);
  operator delete(this);
}


