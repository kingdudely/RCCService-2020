// Address: 0x10b0b20 | Name: _ZNK3RBX10IAdornable14shouldRender2dEv
bool __fastcall RBX::IAdornable::shouldRender2d(const RBX::IAdornable *this)
{
  return 0;
}


// Address: 0x10b0b40 | Name: _ZNK3RBX10IAdornable9isVisibleERKN3G3D6Rect2DE
bool __fastcall RBX::IAdornable::isVisible(const RBX::IAdornable *this, const RBX::Rect2D *rect)
{
  return 1;
}


// Address: 0x10b0b50 | Name: _ZN3RBX10IAdornable8render2dEPNS_5AdornE
void __fastcall RBX::IAdornable::render2d(RBX::IAdornable *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x10b0b60 | Name: _ZN3RBX10IAdornable15render2dContextEPNS_5AdornEPKNS_8InstanceE
void __fastcall RBX::IAdornable::render2dContext(
        RBX::IAdornable *this,
        RBX::Adorn *adorn,
        const RBX::Instance *context)
{
  (*((void (__fastcall **)(RBX::IAdornable *, RBX::Adorn *, const RBX::Instance *))this->_vptr$Selectable + 4))(
    this,
    adorn,
    context);
}


// Address: 0x10b0b70 | Name: _ZN3RBX10IAdornable14render3dSelectEPNS_5AdornENS_11SelectStateE
void __fastcall RBX::IAdornable::render3dSelect(RBX::IAdornable *this, RBX::Adorn *adorn, RBX::SelectState selectState)
{
  ;
}


// Address: 0x10b9020 | Name: _ZNK3RBX10IAdornable19shouldRender3dAdornEv
bool __fastcall RBX::IAdornable::shouldRender3dAdorn(const RBX::IAdornable *this)
{
  return 0;
}


// Address: 0x10b9030 | Name: _ZN3RBX10IAdornable13render3dAdornEPNS_5AdornE
void __fastcall RBX::IAdornable::render3dAdorn(RBX::IAdornable *this, RBX::Adorn *adorn)
{
  ;
}


// Address: 0x13f9920 | Name: _ZN3RBX13AdvRunDraggerC2Ev
void __fastcall RBX::AdvRunDragger::AdvRunDragger(RBX::AdvRunDragger *this)
{
  *((_QWORD *)this + 1) = -1;
  *((_DWORD *)this + 4) = -1;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_QWORD *)this = &off_28B4490;
  *((_QWORD *)this + 24) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_BYTE *)this + 120) = 0;
  *(_OWORD *)((char *)this + 140) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_DWORD *)this + 50) = 6;
  *((_QWORD *)this + 26) = -1;
  *((_QWORD *)this + 27) = 0x7F8000007F800000LL;
  *((_DWORD *)this + 56) = 2139095040;
  *(_QWORD *)((char *)this + 228) = 0x7F8000007F800000LL;
  *((_DWORD *)this + 59) = 2139095040;
  *((_OWORD *)this + 15) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_BYTE *)this + 296) = 1;
  *((_OWORD *)this + 22) = 0;
  *((_OWORD *)this + 21) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_BYTE *)this + 368) = 0;
  *(_OWORD *)((char *)this + 372) = 0x3F800000u;
  *(_QWORD *)((char *)this + 388) = 1065353216;
  *(_QWORD *)((char *)this + 396) = 0;
  *((_DWORD *)this + 101) = 1065353216;
  _mm_storel_ps((double *)this + 51, (__m128)0LL);
  *((_DWORD *)this + 104) = 0;
}


// Address: 0x1711b00 | Name: _ZN3RBX10RunDraggerC2Ev
void __fastcall RBX::RunDragger::RunDragger(RBX::RunDragger *this)
{
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$Selectable = (int (**)(void))&off_28D8F40;
  this->snapInfo.snap = 0;
  *(_OWORD *)((char *)&this->drag + 4) = 0;
  *(_OWORD *)&this->workspace = 0;
  this->snapPart = 0;
  this->dragPart = 0;
  this->snapInfo.mySurfaceId = -1;
  *(_QWORD *)&this->snapInfo.hitWorld.x = 0x7F8000007F800000LL;
  this->snapInfo.hitWorld.z = INFINITY;
  *(_QWORD *)&this->snapInfo.lastHitWorld.x = 0x7F8000007F800000LL;
  this->snapInfo.lastHitWorld.z = INFINITY;
  *(_QWORD *)&this->snapInfo.lastDragSnap.x = 0x7F8000007F800000LL;
  this->snapInfo.lastDragSnap.z = INFINITY;
  *(_OWORD *)&this->mouseRay.m_origin.x = 0;
  *(_QWORD *)&this->mouseRay.m_direction.y = 0;
  *(_QWORD *)&this->dragHitLocal.x = 0;
  this->dragHitLocal.z = 0.0;
}


// Address: 0x1882f30 | Name: _ZN3RBX17ManualJointHelperC2Ev
void __fastcall RBX::ManualJointHelper::ManualJointHelper(RBX::ManualJointHelper *this)
{
  *((_QWORD *)this + 1) = -1;
  *((_DWORD *)this + 4) = -1;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_QWORD *)this = &off_28FE060;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_BYTE *)this + 40) = byte_285C048;
  *(_WORD *)((char *)this + 41) = 0;
  *((_QWORD *)this + 13) = 0;
}


// Address: 0x1903f90 | Name: _ZN3RBX12MouseCommandC2EPNS_9WorkspaceE
void __fastcall RBX::MouseCommand::MouseCommand(RBX::MouseCommand *this, RBX::Workspace *workspace)
{
  *(_QWORD *)&this->index2d = -1;
  this->indexAll = -1;
  this->boost::enable_shared_from_this<RBX::MouseCommand> = 0;
  *(_OWORD *)&this->bucket = 0;
  this->_vptr$Selectable = (int (**)(void))&off_2908550;
  this->capturedMouse = 0;
  this->workspace = workspace;
  this->instance = 0;
  this->rightMouseClickPart = 0;
  this->lastHoverPart = 0;
}


// Address: 0x1f745f0 | Name: _ZN3RBX16displayOrderCompEPNS_10IAdornableES1_
bool __fastcall RBX::displayOrderComp(RBX::IAdornable *lhs, RBX::IAdornable *rhs)
{
  return lhs->displayOrder < rhs->displayOrder;
}


