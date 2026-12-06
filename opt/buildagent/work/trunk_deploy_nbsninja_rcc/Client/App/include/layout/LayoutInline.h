// Address: 0x1f1e4e0 | Name: _ZN3RBX12LayoutInlineD2Ev
void __fastcall RBX::LayoutInline::~LayoutInline(RBX::LayoutInline *this)
{
  _QWORD *v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // rdi

  *(_QWORD *)this = off_29A4000;
  v2 = (_QWORD *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 25) )
    {
      v3 = *((_QWORD *)this + 24);
      v4 = (_QWORD *)v2[v3];
      do
      {
        v2[v3] = *v4;
        operator delete(v4);
        --*((_QWORD *)this + 25);
        v4 = (_QWORD *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 28);
    }
    operator delete(v2);
    *(_OWORD *)((char *)this + 216) = 0;
  }
  RBX::LayoutNode::~LayoutNode(this);
}


// Address: 0x1f1e570 | Name: _ZN3RBX12LayoutInlineD0Ev
void __fastcall RBX::LayoutInline::~LayoutInline(RBX::LayoutInline *this)
{
  _QWORD *v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // rdi

  *(_QWORD *)this = off_29A4000;
  v2 = (_QWORD *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    if ( *((_QWORD *)this + 25) )
    {
      v3 = *((_QWORD *)this + 24);
      v4 = (_QWORD *)v2[v3];
      do
      {
        v2[v3] = *v4;
        operator delete(v4);
        --*((_QWORD *)this + 25);
        v4 = (_QWORD *)v2[v3];
      }
      while ( v4 );
      v2 = (_QWORD *)*((_QWORD *)this + 28);
    }
    operator delete(v2);
    *(_OWORD *)((char *)this + 216) = 0;
  }
  RBX::LayoutNode::~LayoutNode(this);
  operator delete(this);
}


// Address: 0x1f1e600 | Name: _ZNK3RBX12LayoutInline17sizeChildrenAfterEv
bool __fastcall RBX::LayoutInline::sizeChildrenAfter(const RBX::LayoutInline *this)
{
  return 1;
}


