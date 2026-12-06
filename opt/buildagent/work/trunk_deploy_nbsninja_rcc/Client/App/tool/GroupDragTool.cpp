// Address: 0x1c59d00 | Name: _Z16Class_getNamePtrPN3RBX13GroupDragToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::GroupDragTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A94FF8;
  if ( !qword_2A94FF8 )
  {
    result = RBX::Name::declare("GroupDragTool");
    qword_2A94FF8 = result;
  }
  return result;
}


// Address: 0x1c59d30 | Name: _ZNK3RBX13GroupDragTool7getNameEv
const RBX::Name *__fastcall RBX::GroupDragTool::getName(const RBX::GroupDragTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A94FF8;
  if ( !qword_2A94FF8 )
  {
    result = RBX::Name::declare("GroupDragTool");
    qword_2A94FF8 = result;
  }
  return result;
}


// Address: 0x1c59d60 | Name: _ZN3RBX13GroupDragToolC2EPNS_12PartInstanceERKN3G3D7Vector3ERKNSt3__16vectorIN5boost8weak_ptrIS1_EENS7_9allocatorISB_EEEEPNS_9WorkspaceE
void __fastcall RBX::GroupDragTool::GroupDragTool(
        RBX::GroupDragTool *this,
        RBX::PartInstance *mousePart,
        const RBX::Vector3 *hitPointWorld,
        const RBX::PartArray *partArray,
        RBX::Workspace *workspace)
{
  std::unique_ptr<RBX::MegaDragger> *p_megaDragger; // rbp
  RBX::MegaDragger *v8; // r13
  RBX::MegaDragger *value; // rbx

  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_2973CE0;
  p_megaDragger = &this->megaDragger;
  *(_QWORD *)&this->lastHit.x = 0;
  this->lastHit.z = 0.0;
  *(_OWORD *)&this->megaDragger.__ptr_.__value_ = 0;
  this->dragging = 0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "GroupDragTool created: %p", this);
  v8 = (RBX::MegaDragger *)operator new(0x1D8u);
  RBX::MegaDragger::MegaDragger(v8, mousePart, partArray, workspace, RBX::JoinType::UnjoinJoin);
  value = p_megaDragger->__ptr_.__value_;
  p_megaDragger->__ptr_.__value_ = v8;
  if ( value )
  {
    RBX::MegaDragger::~MegaDragger(value);
    operator delete(value);
  }
}


// Address: 0x1c59e70 | Name: _ZN3RBX13GroupDragTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::GroupDragTool::onMouseDown(
        _OWORD *a1,
        RBX::GroupDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject,
        __m128 a4)
{
  __int128 v5; // [rsp+0h] [rbp-28h]

  *(G3D::Vector2 *)a4.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
  LODWORD(this->downPoint.x) = a4.m128_i32[0];
  LODWORD(this->downPoint.y) = _mm_shuffle_ps(a4, a4, 77).m128_u32[0];
  (*((void (__fastcall **)(RBX::GroupDragTool *))this->_vptr$Selectable + 23))(this);
  RBX::shared_from<RBX::GroupDragTool>(this);
  *a1 = v5;
  return a1;
}


// Address: 0x1c59ed0 | Name: _ZN3RBX13GroupDragTool11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GroupDragTool::onMouseMove(
        RBX::GroupDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  float v5; // xmm1_4
  __m128 v6; // xmm0
  RBX::Vector3 v7; // 0:kr00_12.12

  if ( !this->dragging )
  {
    *(G3D::Vector2 *)v2.m128_f32 = RBX::InputObject::get2DPosition((const RBX::InputObject *)inputObject->px);
    v3 = _mm_sub_ps(v2, (__m128)(unsigned __int64)this->downPoint);
    v4 = _mm_mul_ps(v3, v3);
    v5 = _mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0];
    v6 = 0;
    if ( fsqrt(v5) > 4.0 )
    {
      this->dragging = 1;
      RBX::MegaDragger::startDragging(this->megaDragger.__ptr_.__value_, 0, 0);
      RBX::MegaDragger::alignAndCleanParts(this->megaDragger.__ptr_.__value_);
      v7 = RBX::MegaDragger::hitObjectOrPlane(this->megaDragger.__ptr_.__value_, inputObject);
      v6.m128_i32[0] = LODWORD(v7.x);
      v6.m128_i32[1] = LODWORD(v7.y);
      _mm_storel_ps((double *)&this->lastHit.x, v6);
      this->lastHit.z = v7.z;
    }
  }
  (*((void (__fastcall **)(RBX::GroupDragTool *, const boost::shared_ptr<RBX::InputObject> *))this->_vptr$Selectable + 11))(
    this,
    inputObject);
}


// Address: 0x1c59f70 | Name: _ZN3RBX13GroupDragTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::GroupDragTool::onMouseIdle(
        RBX::GroupDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  __m128 v4; // xmm3
  __m128 v5; // xmm0
  float v6; // xmm1_4
  G3D::Vector3 hit; // [rsp+8h] [rbp-90h] BYREF
  G3D::Vector3 __normal; // [rsp+18h] [rbp-80h] BYREF
  float z; // [rsp+24h] [rbp-74h]
  RBX::RbxRay ray; // [rsp+28h] [rbp-70h] BYREF
  G3D::Vector3 point; // [rsp+40h] [rbp-58h] BYREF
  G3D::Plane plane; // [rsp+50h] [rbp-48h] BYREF
  __m128 v13; // [rsp+60h] [rbp-38h]
  RBX::Vector3 v14; // 0:kr00_12.12
  RBX::Vector3 v15; // 0:kr14_12.12
  RBX::Vector3 v16; // 0:kr20_12.12

  *(_QWORD *)&hit.x = 0;
  hit.z = 0.0;
  if ( this->capturedMouse && this->dragging && RBX::MegaDragger::mousePartAlive(this->megaDragger.__ptr_.__value_) )
  {
    RBX::MouseCommand::getSearchRay(&ray, this, inputObject);
    *(_QWORD *)&__normal.x = 0x3F80000000000000LL;
    __normal.z = 0.0;
    v2 = 0;
    _mm_storel_ps((double *)&point.x, (__m128)0LL);
    point.z = 0.0;
    G3D::Plane::Plane(&plane, &__normal, &point);
    if ( RBX::Math::intersectRayPlane(&ray, &plane, &hit) )
    {
      v14 = RBX::MegaDragger::hitObjectOrPlane(this->megaDragger.__ptr_.__value_, inputObject);
      v2.m128_i32[0] = LODWORD(v14.x);
      v2.m128_i32[1] = LODWORD(v14.y);
      _mm_storel_ps((double *)&hit.x, v2);
      hit.z = v14.z;
      RBX::MegaDragger::continueDragging(this->megaDragger.__ptr_.__value_);
      v3 = 0;
      _mm_storel_ps((double *)&ray.m_origin.x, (__m128)0LL);
      ray.m_origin.z = 0.0;
      v15 = RBX::DragUtilities::toGrid(&hit, &ray.m_origin);
      v3.m128_i32[0] = LODWORD(v15.x);
      v3.m128_i32[1] = LODWORD(v15.y);
      v13 = v3;
      z = v15.z;
      v4 = _mm_sub_ps(v3, (__m128)*(unsigned __int64 *)&this->lastHit.x);
      v3.m128_f32[0] = v15.z - this->lastHit.z;
      _mm_storel_ps((double *)&plane._normal.x, v4);
      LODWORD(plane._normal.z) = v3.m128_i32[0];
      v5 = 0;
      _mm_storel_ps((double *)&__normal.x, (__m128)0LL);
      __normal.z = 0.0;
      v16 = RBX::DragUtilities::toGrid(&plane._normal, &__normal);
      v5.m128_i32[0] = LODWORD(v16.x);
      v5.m128_i32[1] = LODWORD(v16.y);
      _mm_storel_ps((double *)&ray.m_origin.x, v5);
      ray.m_origin.z = v16.z;
      _mm_storel_ps((double *)&this->lastHit.x, v13);
      this->lastHit.z = z;
      if ( v16.x != 0.0 || v16.z != 0.0 || _mm_shuffle_ps(v5, v5, 229).m128_f32[0] != 0.0 )
      {
        v6 = RBX::MegaDragger::safeMoveYDrop(this->megaDragger.__ptr_.__value_, &ray.m_origin).z;
        RBX::MegaDragger::safeMoveToMinimumHeight(this->megaDragger.__ptr_.__value_, hit.y, v6);
      }
    }
  }
}


// Address: 0x1c5a120 | Name: _ZN3RBX13GroupDragTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::GroupDragTool::onMouseUp(
        _OWORD *a1,
        RBX::GroupDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::GroupDragTool *v3; // rbx
  RBX::MegaDragger *value; // r15
  __int64 v5; // rax
  const char *v6; // rax

  v3 = this;
  if ( this->dragging )
  {
    RBX::MegaDragger::finishDragging(this->megaDragger.__ptr_.__value_, 0);
    value = this->megaDragger.__ptr_.__value_;
    this->megaDragger.__ptr_.__value_ = 0;
    if ( value )
    {
      RBX::MegaDragger::~MegaDragger(value);
      operator delete(value);
    }
    this->dragging = 0;
    v5 = (*((__int64 (__fastcall **)(RBX::GroupDragTool *))this->_vptr$Selectable + 28))(this);
    if ( (*(_BYTE *)v5 & 1) != 0 )
      v6 = *(const char **)(v5 + 16);
    else
      v6 = (const char *)(v5 + 1);
    this = (RBX::GroupDragTool *)this->workspace;
    RBX::ChangeHistoryService::requestWaypoint(v6, (const RBX::Instance *)this);
  }
  (*((void (__fastcall **)(RBX::GroupDragTool *, RBX::GroupDragTool *, const boost::shared_ptr<RBX::InputObject> *))v3->_vptr$Selectable
   + 24))(
    v3,
    this,
    inputObject);
  *a1 = 0;
  return a1;
}


// Address: 0x1c5a1b0 | Name: _ZN3RBX13GroupDragTool9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::GroupDragTool::onKeyDown(
        _OWORD *a1,
        RBX::GroupDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  int v3; // eax
  RBX::MegaDragger *value; // r15
  const RBX::Matrix3 *v5; // rax
  __int128 v6; // xmm0
  __int128 v8; // [rsp+0h] [rbp-28h]

  if ( this->dragging )
  {
    v3 = *((_DWORD *)inputObject->px + 56);
    if ( v3 == 116 )
    {
      value = this->megaDragger.__ptr_.__value_;
      v5 = RBX::Math::matrixTiltZ();
    }
    else
    {
      if ( v3 != 114 )
      {
LABEL_8:
        RBX::shared_from<RBX::GroupDragTool>(this);
        v6 = v8;
        goto LABEL_9;
      }
      value = this->megaDragger.__ptr_.__value_;
      v5 = RBX::Math::matrixRotateY();
    }
    RBX::MegaDragger::safeRotate(value, v5);
    goto LABEL_8;
  }
  v6 = 0;
LABEL_9:
  *a1 = v6;
  return a1;
}


// Address: 0x1c5a220 | Name: _ZN3RBX13GroupDragTool6cancelEv
void __fastcall RBX::GroupDragTool::cancel(RBX::GroupDragTool *this)
{
  RBX::MegaDragger *value; // rdi
  RBX::MegaDragger *v3; // r14

  value = this->megaDragger.__ptr_.__value_;
  if ( value )
  {
    RBX::MegaDragger::finishDragging(value, 0);
    v3 = this->megaDragger.__ptr_.__value_;
    this->megaDragger.__ptr_.__value_ = 0;
    if ( v3 )
    {
      RBX::MegaDragger::~MegaDragger(v3);
      operator delete(v3);
    }
  }
  this->dragging = 0;
  if ( this->capturedMouse )
    (*((void (__fastcall **)(RBX::GroupDragTool *))this->_vptr$Selectable + 24))(this);
}


// Address: 0x1c5a280 | Name: _ZN3RBX13GroupDragToolD2Ev
void __fastcall RBX::GroupDragTool::~GroupDragTool(RBX::GroupDragTool *this)
{
  RBX::MegaDragger *value; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_2973CE0;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "GroupDragTool destroyed: %p", this);
  value = this->megaDragger.__ptr_.__value_;
  this->megaDragger.__ptr_.__value_ = 0;
  if ( value )
  {
    RBX::MegaDragger::~MegaDragger(value);
    operator delete(value);
  }
  RBX::MouseCommand::~MouseCommand(this);
}


// Address: 0x1c5a320 | Name: _ZN3RBX13GroupDragToolD0Ev
void __fastcall RBX::GroupDragTool::~GroupDragTool(RBX::GroupDragTool *this)
{
  RBX::GroupDragTool::~GroupDragTool(this);
  operator delete(this);
}


// Address: 0x1c5a440 | Name: _GLOBAL__sub_I_GroupDragTool.cpp
void __cdecl GLOBAL__sub_I_GroupDragTool_cpp()
{
  qword_2A94FE0 = (__int64)boost::system::generic_category();
  qword_2A94FE8 = (__int64)boost::system::generic_category();
  qword_2A94FF0 = (__int64)boost::system::system_category();
}


