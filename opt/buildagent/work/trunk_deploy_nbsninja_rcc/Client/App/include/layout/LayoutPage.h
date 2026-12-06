// Address: 0x1f1a9c0 | Name: _ZN3RBX10LayoutPageD2Ev
void __fastcall RBX::LayoutPage::~LayoutPage(RBX::LayoutPage *this)
{
  volatile signed __int32 *v1; // rbx

  *(_QWORD *)this = off_29A3E20;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::LayoutNode::~LayoutNode(this);
}


// Address: 0x1f1aa20 | Name: _ZN3RBX10LayoutPageD0Ev
void __fastcall RBX::LayoutPage::~LayoutPage(RBX::LayoutPage *this)
{
  volatile signed __int32 *v1; // r14

  *(_QWORD *)this = off_29A3E20;
  v1 = (volatile signed __int32 *)*((_QWORD *)this + 24);
  if ( v1 )
  {
    if ( !_InterlockedSub(v1 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::LayoutNode::~LayoutNode(this);
  operator delete(this);
}


