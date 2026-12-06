// Address: 0x1f18d20 | Name: _ZN3RBX13LayoutDefaultD0Ev
void __fastcall RBX::LayoutDefault::~LayoutDefault(RBX::LayoutDefault *this)
{
  RBX::LayoutNode::~LayoutNode(this);
  operator delete(this);
}


