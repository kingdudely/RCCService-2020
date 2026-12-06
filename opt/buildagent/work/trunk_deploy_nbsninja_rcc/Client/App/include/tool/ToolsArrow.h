// Address: 0x13f1f30 | Name: _ZN3RBX13ArrowToolBase15getOverInstanceEv
RBX::Instance *__fastcall RBX::ArrowToolBase::getOverInstance(RBX::ArrowToolBase *this)
{
  return (RBX::Instance *)*((_QWORD *)this + 16);
}


// Address: 0x13f1fc0 | Name: _ZN3RBX13ArrowToolBaseD2Ev
void __fastcall RBX::ArrowToolBase::~ArrowToolBase(RBX::ArrowToolBase *this)
{
  void *v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r12
  void *v6; // rdi

  *(_QWORD *)this = &off_28B3678;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "ArrowTool destroyed: %p", this);
  v2 = (void *)*((_QWORD *)this + 289);
  if ( v2 )
  {
    *((_QWORD *)this + 290) = v2;
    operator delete(v2);
  }
  v3 = *((_QWORD *)this + 286);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 287);
    if ( v4 == v3 )
    {
      v6 = (void *)*((_QWORD *)this + 286);
    }
    else
    {
      do
      {
        if ( (*(_BYTE *)(v4 - 24) & 1) != 0 )
          operator delete(*(void **)(v4 - 8));
        v5 = v4 - 104;
        if ( (*(_BYTE *)(v4 - 48) & 1) != 0 )
          operator delete(*(void **)(v4 - 32));
        v4 -= 104;
      }
      while ( v3 != v5 );
      v6 = (void *)*((_QWORD *)this + 286);
    }
    *((_QWORD *)this + 287) = v3;
    operator delete(v6);
  }
  RBX::TextLayout::~TextLayout((RBX::ArrowToolBase *)((char *)this + 1936));
  RBX::TextLayout::~TextLayout((RBX::ArrowToolBase *)((char *)this + 1584));
  RBX::TextLayout::~TextLayout((RBX::ArrowToolBase *)((char *)this + 1232));
  RBX::TextLayout::~TextLayout((RBX::ArrowToolBase *)((char *)this + 880));
  RBX::TextLayout::~TextLayout((RBX::ArrowToolBase *)((char *)this + 528));
  RBX::TextLayout::~TextLayout((RBX::ArrowToolBase *)((char *)this + 176));
  RBX::MouseCommand::~MouseCommand((RBX::MouseCommand *)this);
}


// Address: 0x13f2100 | Name: _ZN3RBX13ArrowToolBaseD0Ev
void __fastcall __noreturn RBX::ArrowToolBase::~ArrowToolBase(RBX::ArrowToolBase *this)
{
  BUG();
}


// Address: 0x13f2140 | Name: _ZN3RBX16AdvArrowToolBaseD2Ev
void __fastcall RBX::AdvArrowToolBase::~AdvArrowToolBase(RBX::AdvArrowToolBase *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_28B37A8;
  v2 = *((_QWORD *)this + 307);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 308);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 307);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 307);
    }
    *((_QWORD *)this + 308) = v2;
    operator delete(v5);
  }
  RBX::ManualJointHelper::~ManualJointHelper((RBX::AdvArrowToolBase *)((char *)this + 2344));
  RBX::ArrowToolBase::~ArrowToolBase(this);
}


// Address: 0x13f21d0 | Name: _ZN3RBX16AdvArrowToolBaseD0Ev
void __fastcall __noreturn RBX::AdvArrowToolBase::~AdvArrowToolBase(RBX::AdvArrowToolBase *this)
{
  BUG();
}


// Address: 0x13f21e0 | Name: _ZN3RBX16AdvArrowToolBase27getSelectedTargetPrimitivesERNSt3__16vectorIPNS_9PrimitiveENS1_9allocatorIS4_EEEE
void __fastcall RBX::AdvArrowToolBase::getSelectedTargetPrimitives(
        RBX::AdvArrowToolBase *this,
        std::vector<RBX::Primitive *> *targetPrims)
{
  ;
}


// Address: 0x13f21f0 | Name: _ZN3RBX16AdvArrowToolBase9setCursorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void RBX::AdvArrowToolBase::setCursor()
{
  ;
}


// Address: 0x13f2200 | Name: _ZN3RBX12AdvArrowToolD0Ev
void __fastcall RBX::AdvArrowTool::~AdvArrowTool(RBX::AdvArrowTool *this)
{
  __int64 v2; // r15
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = &off_28B37A8;
  v2 = *((_QWORD *)this + 307);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 308);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 307);
    }
    else
    {
      do
      {
        v4 = *(volatile signed __int32 **)(v3 - 8);
        if ( v4 && !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        v3 -= 16;
      }
      while ( v2 != v3 );
      v5 = (void *)*((_QWORD *)this + 307);
    }
    *((_QWORD *)this + 308) = v2;
    operator delete(v5);
  }
  RBX::ManualJointHelper::~ManualJointHelper((RBX::AdvArrowTool *)((char *)this + 2344));
  RBX::ArrowToolBase::~ArrowToolBase(this);
  operator delete(this);
}


// Address: 0x13f2290 | Name: _ZNK3RBX12AdvArrowTool8isStickyEv
_OWORD *__fastcall RBX::AdvArrowTool::isSticky(_OWORD *a1, RBX::Workspace *const *this)
{
  __int128 v3; // [rsp+0h] [rbp-18h]

  RBX::Creatable<RBX::MouseCommand>::create<RBX::AdvArrowTool,RBX::Workspace * const&>(this + 8);
  *a1 = v3;
  return a1;
}


// Address: 0x13f22c0 | Name: _ZN3RBX12AdvArrowTool9setCursorENSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void RBX::AdvArrowTool::setCursor()
{
  ;
}


// Address: 0x13f2870 | Name: _ZN3RBX13ArrowToolBaseC2EPNS_9WorkspaceE
void __fastcall RBX::ArrowToolBase::ArrowToolBase(RBX::ArrowToolBase *this, RBX::Workspace *workspace)
{
  RBX::MouseCommand::MouseCommand((RBX::MouseCommand *)this, workspace);
  *(_QWORD *)this = &off_28B3678;
  *((_BYTE *)this + 120) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_DWORD *)this + 36) = 0;
  *((_BYTE *)this + 148) = 1;
  RBX::HoverTooltipWindow::HoverTooltipWindow((RBX::ArrowToolBase *)((char *)this + 152));
  *((_OWORD *)this + 145) = 0;
  *((_OWORD *)this + 144) = 0;
  *((_OWORD *)this + 143) = 0;
  *((_QWORD *)this + 292) = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "ArrowTool created: %p", this);
}


