// Address: 0x1710c60 | Name: _Z16Class_getNamePtrPN3RBX12PartDragToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::PartDragTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A39E80;
  if ( !qword_2A39E80 )
  {
    result = RBX::Name::declare("PartDragTool");
    qword_2A39E80 = result;
  }
  return result;
}


// Address: 0x1710c90 | Name: _ZNK3RBX12PartDragTool7getNameEv
const RBX::Name *__fastcall RBX::PartDragTool::getName(const RBX::PartDragTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A39E80;
  if ( !qword_2A39E80 )
  {
    result = RBX::Name::declare("PartDragTool");
    qword_2A39E80 = result;
  }
  return result;
}


// Address: 0x1710cc0 | Name: _ZN3RBX12PartDragToolC2EPNS_12PartInstanceERKN3G3D7Vector3EPNS_9WorkspaceEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::PartDragTool::PartDragTool(
        RBX::PartDragTool *this,
        RBX::PartInstance *mousePart,
        const RBX::Vector3 *hitPointWorld,
        RBX::Workspace *workspace,
        boost::shared_ptr<RBX::Instance> selectIfNoDrag)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  boost::detail::sp_counted_base *v9; // rax
  std::unique_ptr<RBX::RunDragger> *p_runDragger; // rbp
  RBX::RunDragger *v11; // rbx
  RBX::RunDragger *value; // rdi
  RBX::MegaDragger *v13; // r13
  RBX::MegaDragger *v14; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v16; // [rsp+10h] [rbp-48h]
  RBX::PVInstance *__x; // [rsp+20h] [rbp-38h] BYREF

  px = selectIfNoDrag.px;
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_28D8E00;
  *(_OWORD *)&this->runDragger.__ptr_.__value_ = 0;
  this->selectIfNoDrag.px = (boost::shared_ptr<RBX::Instance>::element_type *)px->_vptr$EventSource;
  v9 = (boost::detail::sp_counted_base *)px->weak_this_.px;
  this->selectIfNoDrag.pn.pi_ = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  p_runDragger = &this->runDragger;
  this->dragging = 0;
  this->downPoint = 0;
  this->hitWorld = *hitPointWorld;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "PartDragTool created: %p", this);
  v11 = (RBX::RunDragger *)operator new(0xF8u);
  RBX::RunDragger::RunDragger(v11);
  value = p_runDragger->__ptr_.__value_;
  p_runDragger->__ptr_.__value_ = v11;
  if ( value )
    (*((void (__fastcall **)(RBX::RunDragger *))value->_vptr$Selectable + 9))(value);
  *(_OWORD *)ptr = 0;
  v16 = 0;
  __x = mousePart;
  std::vector<RBX::PVInstance *>::__push_back_slow_path<RBX::PVInstance *>((std::vector<RBX::PVInstance *> *)ptr, &__x);
  v13 = (RBX::MegaDragger *)operator new(0x1D8u);
  RBX::MegaDragger::MegaDragger(
    v13,
    mousePart,
    (const std::vector<RBX::PVInstance *> *)ptr,
    workspace,
    RBX::JoinType::UnjoinJoin);
  v14 = this->megaDragger.__ptr_.__value_;
  this->megaDragger.__ptr_.__value_ = v13;
  if ( v14 )
  {
    RBX::MegaDragger::~MegaDragger(v14);
    operator delete(v14);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
}


// Address: 0x1710ee0 | Name: _ZN3RBX12PartDragTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::PartDragTool::onMouseDown(
        _OWORD *a1,
        RBX::PartDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        __m128 a4)
{
  __int128 v5; // [rsp+0h] [rbp-28h]

  *(G3D::Vector2 *)a4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
  LODWORD(this->downPoint.x) = a4.m128_i32[0];
  LODWORD(this->downPoint.y) = _mm_shuffle_ps(a4, a4, 77).m128_u32[0];
  (*((void (__fastcall **)(RBX::PartDragTool *))this->_vptr$Selectable + 23))(this);
  RBX::shared_from<RBX::PartDragTool>(this);
  *a1 = v5;
  return a1;
}


// Address: 0x1710f40 | Name: _ZN3RBX12PartDragTool11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::PartDragTool::onMouseMove(
        RBX::PartDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  int (**v5)(void); // rax
  int (*v6)(void); // rax

  *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
  v3 = _mm_sub_ps(v2, (__m128)(unsigned __int64)this->downPoint);
  v4 = _mm_mul_ps(v3, v3);
  v5 = this->_vptr$Selectable;
  if ( fsqrt(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0]) <= 4.0 )
    v6 = v5[11];
  else
    v6 = v5[18];
  ((void (__fastcall *)(RBX::PartDragTool *, const boost::shared_ptr<RBX::InputObject> *))v6)(this, inputObject);
}


// Address: 0x1710fa0 | Name: _ZN3RBX12PartDragTool12onMouseDeltaERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::PartDragTool::onMouseDelta(
        RBX::PartDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  const RBX::Vector3 *v4; // r8
  RBX::Workspace *workspace; // rsi
  RBX::RunDragger *value; // rdi
  RBX::MegaDragger *v7; // rax
  boost::detail::sp_counted_base *v8; // rax
  boost::weak_ptr<RBX::PartInstance> v9; // rdx
  boost::detail::sp_counted_base *pi; // rdi
  boost::weak_ptr<RBX::PartInstance> _dragPart; // [rsp+8h] [rbp-20h] BYREF

  if ( !this->dragging && RBX::MegaDragger::mousePartAlive(this->megaDragger.__ptr_.__value_) )
  {
    this->dragging = 1;
    RBX::MegaDragger::startDragging(this->megaDragger.__ptr_.__value_, 0, 0);
    workspace = this->workspace;
    value = this->runDragger.__ptr_.__value_;
    v7 = this->megaDragger.__ptr_.__value_;
    _dragPart.px = *(boost::weak_ptr<RBX::PartInstance>::element_type **)v7;
    v8 = (boost::detail::sp_counted_base *)*((_QWORD *)v7 + 1);
    _dragPart.pn.pi_ = v8;
    if ( v8 )
      _InterlockedAdd(&v8->weak_count_, 1u);
    v9.pn.pi_ = (boost::detail::sp_counted_base *)&this->hitWorld;
    v9.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)&_dragPart;
    RBX::RunDragger::init(value, workspace, v9, v4);
    pi = _dragPart.pn.pi_;
    if ( _dragPart.pn.pi_ && !_InterlockedSub(&_dragPart.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  (*((void (__fastcall **)(RBX::PartDragTool *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$Selectable + 11))(
    this,
    inputObject);
}


// Address: 0x1711080 | Name: _ZN3RBX12PartDragTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::PartDragTool::onMouseIdle(
        RBX::PartDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::RunDragger *value; // r15
  RBX::RbxRay v3[2]; // [rsp+0h] [rbp-38h] BYREF

  if ( this->capturedMouse && this->dragging && RBX::MegaDragger::mousePartAlive(this->megaDragger.__ptr_.__value_) )
  {
    RBX::MegaDragger::continueDragging(this->megaDragger.__ptr_.__value_);
    value = this->runDragger.__ptr_.__value_;
    RBX::MouseCommand::getUnitMouseRay(v3, this, inputObject);
    RBX::RunDragger::snap(value, v3);
  }
}


// Address: 0x17110f0 | Name: _ZN3RBX12PartDragTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::PartDragTool::onMouseUp(
        _OWORD *a1,
        RBX::PartDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::PartDragTool *v3; // rbx
  RBX::RunDragger *value; // r12
  __int64 v6; // rax
  const char *v7; // rax
  RBX::Selection *Service; // rax
  RBX::Selection *v9; // rax
  volatile signed __int32 *v10; // r15
  RBX::RbxRay _mouseRay; // [rsp+8h] [rbp-40h] BYREF

  v3 = this;
  if ( this->dragging )
  {
    if ( RBX::MegaDragger::mousePartAlive(this->megaDragger.__ptr_.__value_) )
    {
      value = this->runDragger.__ptr_.__value_;
      RBX::MouseCommand::getUnitMouseRay(&_mouseRay, this, inputObject);
      RBX::RunDragger::snap(value, &_mouseRay);
    }
    RBX::MegaDragger::finishDragging(this->megaDragger.__ptr_.__value_, 0);
    this->dragging = 0;
    v6 = (*((__int64 (__fastcall **)(RBX::PartDragTool *))this->_vptr$Selectable + 28))(this);
    if ( (*(_BYTE *)v6 & 1) != 0 )
      v7 = *(const char **)(v6 + 16);
    else
      v7 = (const char *)(v6 + 1);
    this = (RBX::PartDragTool *)this->workspace;
    RBX::ChangeHistoryService::requestWaypoint(v7, (const RBX::Instance *)this);
  }
  else if ( this->selectIfNoDrag.px )
  {
    *(_QWORD *)&_mouseRay.m_origin.x = this->workspace;
    *(_OWORD *)&_mouseRay.m_origin.z = 0;
    Service = RBX::ServiceClient<RBX::Selection>::createService((const RBX::ServiceClient<RBX::Selection> *)&_mouseRay);
    RBX::Selection::clearSelection(Service);
    v9 = RBX::ServiceClient<RBX::Selection>::createService((const RBX::ServiceClient<RBX::Selection> *)&_mouseRay);
    this = (RBX::PartDragTool *)this->selectIfNoDrag.px;
    RBX::Selection::addToSelection(v9, (RBX::Instance *)this);
    v10 = *(volatile signed __int32 **)&_mouseRay.m_direction.y;
    if ( *(_QWORD *)&_mouseRay.m_direction.y )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&_mouseRay.m_direction.y + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
  }
  (*((void (__fastcall **)(RBX::PartDragTool *, RBX::PartDragTool *, const boost::shared_ptr<RBX::InputObject> *))v3->_vptr$Selectable
   + 24))(
    v3,
    this,
    inputObject);
  *a1 = 0;
  return a1;
}


// Address: 0x1711260 | Name: _ZN3RBX12PartDragTool9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::PartDragTool::onKeyDown(
        _OWORD *a1,
        RBX::PartDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  volatile signed __int32 *v5; // rdi
  signed __int32 v6; // eax
  volatile signed __int32 *v7; // r15
  signed __int32 v8; // ett
  __int128 v9; // xmm0
  int v10; // eax
  __int128 v12; // [rsp+0h] [rbp-38h]

  if ( RBX::MegaDragger::mousePartAlive(this->megaDragger.__ptr_.__value_) )
  {
    if ( this->dragging )
    {
      v5 = (volatile signed __int32 *)*((_QWORD *)this->megaDragger.__ptr_.__value_ + 1);
      if ( v5 )
      {
        _InterlockedAdd(v5 + 3, 1u);
        v6 = *((_DWORD *)v5 + 2);
        v7 = 0;
        while ( v6 )
        {
          v8 = v6;
          v6 = _InterlockedCompareExchange(v5 + 2, v6 + 1, v6);
          if ( v8 == v6 )
          {
            v7 = v5;
            break;
          }
        }
        if ( !_InterlockedSub(v5 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      }
      else
      {
        v7 = 0;
      }
      v10 = *((_DWORD *)inputObject->px + 56);
      if ( v10 == 114 )
      {
        RBX::RunDragger::rotatePart90DegAboutSnapFaceAxis(this->runDragger.__ptr_.__value_, G3D::Vector3::Axis::Z_AXIS);
      }
      else if ( v10 == 116 )
      {
        RBX::RunDragger::rotatePart90DegAboutSnapFaceAxis(this->runDragger.__ptr_.__value_, G3D::Vector3::Axis::X_AXIS);
      }
      if ( v7 )
      {
        if ( !_InterlockedSub(v7 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
          if ( !_InterlockedSub(v7 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
        }
      }
    }
    RBX::shared_from<RBX::PartDragTool>(this);
    v9 = v12;
  }
  else
  {
    v9 = 0;
  }
  *a1 = v9;
  return a1;
}


// Address: 0x17113a0 | Name: _ZN3RBX12PartDragTool13render3dAdornEPNS_5AdornE
void __fastcall RBX::PartDragTool::render3dAdorn(RBX::PartDragTool *this, RBX::Adorn *adorn)
{
  RBX::MegaDragger *value; // rax
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rdi
  signed __int32 v5; // eax
  volatile signed __int32 *v6; // r14
  signed __int32 v7; // ett

  if ( RBX::MegaDragger::mousePartAlive(this->megaDragger.__ptr_.__value_) )
  {
    value = this->megaDragger.__ptr_.__value_;
    v3 = (volatile signed __int32 *)*((_QWORD *)value + 1);
    if ( v3 )
    {
      v4 = *(_QWORD *)value;
      _InterlockedAdd(v3 + 3, 1u);
      v5 = *((_DWORD *)v3 + 2);
      v6 = 0;
      while ( v5 )
      {
        v7 = v5;
        v5 = _InterlockedCompareExchange(v3 + 2, v5 + 1, v5);
        if ( v7 == v5 )
        {
          v6 = v3;
          goto LABEL_9;
        }
      }
      v4 = 0;
    }
    else
    {
      v4 = 0;
      v6 = 0;
    }
LABEL_9:
    (*(void (__fastcall **)(__int64, RBX::Adorn *, _QWORD))(*(_QWORD *)v4 + 768LL))(v4, adorn, 0);
    if ( v6 )
    {
      if ( !_InterlockedSub(v6 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
        if ( !_InterlockedSub(v6 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
      }
    }
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
}


// Address: 0x17114c0 | Name: _ZN3RBX12PartDragToolD2Ev
void __fastcall RBX::PartDragTool::~PartDragTool(RBX::PartDragTool *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  RBX::MegaDragger *value; // rbx
  RBX::RunDragger *v4; // rdi

  this->_vptr$Selectable = (int (**)(void))&off_28D8E00;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "PartDragTool destroyed: %p", this);
  pi = this->selectIfNoDrag.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  value = this->megaDragger.__ptr_.__value_;
  this->megaDragger.__ptr_.__value_ = 0;
  if ( value )
  {
    RBX::MegaDragger::~MegaDragger(value);
    operator delete(value);
  }
  v4 = this->runDragger.__ptr_.__value_;
  this->runDragger.__ptr_.__value_ = 0;
  if ( v4 )
    (*((void (__fastcall **)(RBX::RunDragger *))v4->_vptr$Selectable + 9))(v4);
  RBX::MouseCommand::~MouseCommand(this);
}


// Address: 0x1711610 | Name: _ZN3RBX12PartDragToolD0Ev
void __fastcall RBX::PartDragTool::~PartDragTool(RBX::PartDragTool *this)
{
  RBX::PartDragTool::~PartDragTool(this);
  operator delete(this);
}


// Address: 0x1711730 | Name: _GLOBAL__sub_I_PartDragTool.cpp
void __cdecl GLOBAL__sub_I_PartDragTool_cpp()
{
  qword_2A39E68 = (__int64)boost::system::generic_category();
  qword_2A39E70 = (__int64)boost::system::generic_category();
  qword_2A39E78 = (__int64)boost::system::system_category();
}


