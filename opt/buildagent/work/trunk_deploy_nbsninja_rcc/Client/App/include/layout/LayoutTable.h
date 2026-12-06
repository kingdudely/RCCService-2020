// Address: 0x1f1d010 | Name: _ZN3RBX11LayoutTableD2Ev
void __fastcall RBX::LayoutTable::~LayoutTable(RBX::LayoutTable *this)
{
  _QWORD *v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // rdi

  *(_QWORD *)this = off_29A3F60;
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


// Address: 0x1f1d0a0 | Name: _ZN3RBX11LayoutTableD0Ev
void __fastcall RBX::LayoutTable::~LayoutTable(RBX::LayoutTable *this)
{
  _QWORD *v2; // r15
  __int64 v3; // rbx
  _QWORD *v4; // rdi

  *(_QWORD *)this = off_29A3F60;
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


// Address: 0x1f1d130 | Name: _ZNK3RBX11LayoutTable17sizeChildrenAfterEv
bool __fastcall RBX::LayoutTable::sizeChildrenAfter(const RBX::LayoutTable *this)
{
  return 1;
}


