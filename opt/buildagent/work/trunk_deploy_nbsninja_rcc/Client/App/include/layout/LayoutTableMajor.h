// Address: 0x1f1b3e0 | Name: _ZN3RBX16LayoutTableMajorD0Ev
void __fastcall RBX::LayoutTableMajor::~LayoutTableMajor(RBX::LayoutTableMajor *this)
{
  RBX::LayoutNode::~LayoutNode(this);
  operator delete(this);
}


