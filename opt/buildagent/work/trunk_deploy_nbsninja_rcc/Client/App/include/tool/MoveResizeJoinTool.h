// Address: 0x170ffc0 | Name: _ZN3RBX18MoveResizeJoinToolD2Ev
void __fastcall RBX::MoveResizeJoinTool::~MoveResizeJoinTool(RBX::MoveResizeJoinTool *this)
{
  volatile signed __int32 *v2; // rdi
  volatile signed __int32 *v3; // rdi
  __int64 v4; // r14
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rdi
  void *v7; // rdi

  *(_QWORD *)this = &off_28D8B10;
  if ( (*((_BYTE *)this + 2600) & 1) != 0 )
    operator delete(*((void **)this + 327));
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 312);
  if ( v2 && !_InterlockedSub(v2 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 310);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 310);
  if ( v3 && !_InterlockedSub(v3 + 1, 1u) )
    operator delete((void *)v3);
  *(_QWORD *)this = &off_28B37A8;
  v4 = *((_QWORD *)this + 307);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 308);
    if ( v5 == v4 )
    {
      v7 = (void *)*((_QWORD *)this + 307);
    }
    else
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v5 - 8);
        if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        v5 -= 16;
      }
      while ( v4 != v5 );
      v7 = (void *)*((_QWORD *)this + 307);
    }
    *((_QWORD *)this + 308) = v4;
    operator delete(v7);
  }
  RBX::ManualJointHelper::~ManualJointHelper((RBX::MoveResizeJoinTool *)((char *)this + 2344));
  RBX::ArrowToolBase::~ArrowToolBase(this);
}


// Address: 0x17100d0 | Name: _ZN3RBX18MoveResizeJoinToolD0Ev
void __fastcall RBX::MoveResizeJoinTool::~MoveResizeJoinTool(RBX::MoveResizeJoinTool *this)
{
  RBX::MoveResizeJoinTool::~MoveResizeJoinTool(this);
  operator delete(this);
}


// Address: 0x17100f0 | Name: _ZNK3RBX18MoveResizeJoinTool8isStickyEv
_OWORD *__fastcall RBX::MoveResizeJoinTool::isSticky(_OWORD *a1, RBX::Workspace *const *this)
{
  __int128 v3; // [rsp+0h] [rbp-18h]

  RBX::Creatable<RBX::MouseCommand>::create<RBX::MoveResizeJoinTool,RBX::Workspace * const&>(this + 8);
  *a1 = v3;
  return a1;
}


// Address: 0x1710120 | Name: _ZNK3RBX18MoveResizeJoinTool13getCursorNameEv
RBX::MoveResizeJoinTool *__fastcall RBX::MoveResizeJoinTool::getCursorName(RBX::MoveResizeJoinTool *this, __int64 a2)
{
  std::string::basic_string(this, a2 + 2600);
  return this;
}


// Address: 0x1710140 | Name: _ZN3RBX18MoveResizeJoinTool9setCursorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::MoveResizeJoinTool::setCursor(__int64 a1, int a2, int a3, void *a4, size_t a5, const void *a6)
{
  std::string::operator=((soap *)(a1 + 2600), a2, a3, a4, a5, a6);
}


