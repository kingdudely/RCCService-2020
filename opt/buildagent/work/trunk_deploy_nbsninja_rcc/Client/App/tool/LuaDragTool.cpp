// Address: 0x1715c20 | Name: _Z16Class_getNamePtrPN3RBX11LuaDragToolE
const RBX::Name *__fastcall Class_getNamePtr(RBX::LuaDragTool *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A39EF0;
  if ( !qword_2A39EF0 )
  {
    result = RBX::Name::declare((const char *)&dataStoreService.exceedThrottleCount.remove + 1);
    qword_2A39EF0 = result;
  }
  return result;
}


// Address: 0x1715c50 | Name: _ZNK3RBX11LuaDragTool7getNameEv
const RBX::Name *__fastcall RBX::LuaDragTool::getName(const RBX::LuaDragTool *this)
{
  const RBX::Name *result; // rax

  result = qword_2A39EF0;
  if ( !qword_2A39EF0 )
  {
    result = RBX::Name::declare((const char *)&dataStoreService.exceedThrottleCount.remove + 1);
    qword_2A39EF0 = result;
  }
  return result;
}


// Address: 0x1715c80 | Name: _ZNK3RBX11LuaDragTool13getCursorNameEv
RBX::LuaDragTool *__fastcall RBX::LuaDragTool::getCursorName(RBX::LuaDragTool *this, __int64 a2)
{
  bool v2; // zf
  const char *v3; // rsi
  size_t v4; // rbx

  v2 = *(_DWORD *)(*(_QWORD *)(a2 + 120) + 128LL) == 2;
  v3 = "DragCursor";
  if ( v2 )
    v3 = "GrabRotateCursor";
  *(_OWORD *)&this->_vptr$Selectable = 0;
  v4 = 10;
  if ( v2 )
    v4 = 16;
  *(_QWORD *)&this->indexAll = 0;
  LOBYTE(this->_vptr$Selectable) = 2 * v4;
  memcpy((char *)&this->_vptr$Selectable + 1, v3, v4);
  *((_BYTE *)&this->_vptr$Selectable + v4 + 1) = 0;
  return this;
}


// Address: 0x1715cf0 | Name: _ZN3RBX11LuaDragToolC2EPNS_12PartInstanceERKN3G3D7Vector3ERKNSt3__16vectorIN5boost8weak_ptrIS1_EENS7_9allocatorISB_EEEEPNS_9WorkspaceENS9_10shared_ptrINS_8InstanceEEE
void __fastcall RBX::LuaDragTool::LuaDragTool(
        RBX::LuaDragTool *this,
        RBX::PartInstance *mousePart,
        const RBX::Vector3 *hitPointWorld,
        const std::vector<boost::weak_ptr<RBX::PartInstance>> *partArray,
        RBX::Workspace *workspace,
        __int64 a6)
{
  const char *v10; // rsi
  boost::detail::sp_counted_base *v11; // rax
  boost::shared_ptr<RBX::LuaDragger> v12; // rax
  boost::shared_ptr<RBX::LuaDragger> v13; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::LuaDragger>::element_type *px; // r13
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm2
  __m128 v20; // xmm4
  char *v21; // rbx
  char *v22; // rbp
  volatile signed __int32 *v23; // rdi
  void *v24; // rdi
  volatile signed __int32 *v25; // rbx
  boost::shared_ptr<RBX::LuaDragger> v26; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h] BYREF
  char *v28; // [rsp+18h] [rbp-50h]
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v29; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v30; // [rsp+30h] [rbp-38h]

  v10 = (const char *)workspace;
  RBX::MouseCommand::MouseCommand(this, workspace);
  this->_vptr$Selectable = (int (**)(void))&off_28D9160;
  this->luaDragger = 0;
  this->selectIfNoDrag.px = *(boost::weak_ptr<RBX::Instance>::element_type **)a6;
  v11 = *(boost::detail::sp_counted_base **)(a6 + 8);
  this->selectIfNoDrag.pn.pi_ = v11;
  if ( v11 )
    _InterlockedAdd(&v11->weak_count_, 1u);
  if ( byte_2A349E8 )
  {
    v10 = "LuaDragTool created: %p";
    FLog::FastLog(byte_2A349E8, "LuaDragTool created: %p", this);
  }
  v12 = RBX::Creatable<RBX::Instance>::create<RBX::LuaDragger>();
  v13 = v26;
  v26 = 0;
  pi = this->luaDragger.pn.pi_;
  this->luaDragger = v13;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v10,
        v12.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( v26.pn.pi_ )
  {
    if ( !_InterlockedSub(&v26.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const char *, boost::detail::sp_counted_base *))v26.pn.pi_->_vptr$sp_counted_base
       + 2))(
        v26.pn.pi_,
        v10,
        v12.pn.pi_);
      if ( !_InterlockedSub(&v26.pn.pi_->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26.pn.pi_->_vptr$sp_counted_base + 3))(v26.pn.pi_);
    }
  }
  px = this->luaDragger.px;
  RBX::shared_from<RBX::PartInstance>(&v29, mousePart);
  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(mousePart);
  x_low = (__m128)LODWORD(hitPointWorld->x);
  y_low = (__m128)LODWORD(hitPointWorld->y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - CoordinateFrame->translation.x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - CoordinateFrame->translation.y;
  z_low = (__m128)LODWORD(hitPointWorld->z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - CoordinateFrame->translation.z;
  v20 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(z_low, z_low, 224),
            (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(y_low, y_low, 224),
              (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[1][0]),
            _mm_mul_ps(
              _mm_shuffle_ps(x_low, x_low, 224),
              (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[0][0])));
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                    + (float)((float)(y_low.m128_f32[0] * CoordinateFrame->rotation.elt[1][2])
                            + (float)(x_low.m128_f32[0] * CoordinateFrame->rotation.elt[0][2]));
  _mm_storel_ps((double *)&v26, v20);
  LODWORD(v26.pn.pi_) = z_low.m128_i32[0];
  std::vector<boost::weak_ptr<RBX::PartInstance>>::vector(
    (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&ptr,
    partArray);
  RBX::LuaDragger::mouseDown(px, &v29, &v26, &ptr);
  v21 = (char *)ptr;
  if ( ptr )
  {
    v22 = v28;
    if ( v28 == ptr )
    {
      v24 = ptr;
    }
    else
    {
      do
      {
        v23 = (volatile signed __int32 *)*((_QWORD *)v22 - 1);
        if ( v23 && !_InterlockedSub(v23 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
        v22 -= 16;
      }
      while ( v21 != v22 );
      v24 = ptr;
    }
    v28 = v21;
    operator delete(v24);
  }
  v25 = v30;
  if ( v30 && !_InterlockedSub(v30 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
    if ( !_InterlockedSub(v25 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
  }
}


// Address: 0x1716030 | Name: _ZN3RBX11LuaDragToolD2Ev
void __fastcall RBX::LuaDragTool::~LuaDragTool(RBX::LuaDragTool *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rbx

  this->_vptr$Selectable = (int (**)(void))&off_28D9160;
  if ( byte_2A349E8 )
    FLog::FastLog(byte_2A349E8, "LuaDragTool destroyed: %p", this);
  pi = this->selectIfNoDrag.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v3 = this->luaDragger.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  RBX::MouseCommand::~MouseCommand(this);
}


// Address: 0x17160f0 | Name: _ZN3RBX11LuaDragToolD0Ev
void __fastcall RBX::LuaDragTool::~LuaDragTool(RBX::LuaDragTool *this)
{
  RBX::LuaDragTool::~LuaDragTool(this);
  operator delete(this);
}


// Address: 0x1716110 | Name: _ZN3RBX11LuaDragTool11onMouseDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::LuaDragTool::onMouseDown(
        _OWORD *a1,
        RBX::LuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  __int128 v4; // [rsp+0h] [rbp-28h]

  (*((void (__fastcall **)(RBX::LuaDragTool *))this->_vptr$Selectable + 23))(this);
  RBX::shared_from<RBX::LuaDragTool>(this);
  *a1 = v4;
  return a1;
}


// Address: 0x1716150 | Name: _ZN3RBX11LuaDragTool11onMouseMoveERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::LuaDragTool::onMouseMove(
        RBX::LuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Workspace *workspace; // rax
  RBX::LuaDragger *px; // rbx
  RBX::ICameraOwner *v4; // rdx
  RBX::RbxRay mouseRay; // [rsp+18h] [rbp-20h] BYREF

  workspace = this->workspace;
  px = (RBX::LuaDragger *)this->luaDragger.px;
  v4 = (RBX::ICameraOwner *)((char *)workspace + 344);
  if ( !workspace )
    v4 = 0;
  RBX::MouseCommand::getUnitMouseRay(&mouseRay, inputObject, v4);
  RBX::LuaDragger::mouseMove(px, mouseRay);
}


// Address: 0x17161a0 | Name: _ZN3RBX11LuaDragTool11onMouseIdleERKN5boost10shared_ptrINS_11InputObjectEEE
void __fastcall RBX::LuaDragTool::onMouseIdle(
        RBX::LuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::Workspace *workspace; // rax
  RBX::LuaDragger *px; // rbx
  RBX::ICameraOwner *v4; // rdx
  RBX::RbxRay mouseRay; // [rsp+18h] [rbp-20h] BYREF

  workspace = this->workspace;
  px = (RBX::LuaDragger *)this->luaDragger.px;
  v4 = (RBX::ICameraOwner *)((char *)workspace + 344);
  if ( !workspace )
    v4 = 0;
  RBX::MouseCommand::getUnitMouseRay(&mouseRay, inputObject, v4);
  RBX::LuaDragger::mouseMove(px, mouseRay);
}


// Address: 0x17161f0 | Name: _ZN3RBX11LuaDragTool9onMouseUpERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::LuaDragTool::onMouseUp(
        _OWORD *a1,
        RBX::LuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v6; // ett
  boost::weak_ptr<RBX::Instance>::element_type *px; // r15
  RBX::Selection *Service; // rax
  RBX::Selection *v9; // rcx
  boost::detail::sp_counted_base *v10; // r15
  signed __int32 v11; // eax
  RBX::Instance *v12; // rsi
  signed __int32 v13; // ett
  volatile signed __int32 *v14; // rbx
  RBX::Workspace *workspace; // rbx
  __m128 x_low; // xmm0
  float v17; // xmm1_4
  RBX::Extents v19; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3 topCenter; // [rsp+18h] [rbp-30h] BYREF

  RBX::LuaDragger::mouseUp((RBX::LuaDragger *)this->luaDragger.px);
  if ( *((_DWORD *)this->luaDragger.px + 32) != 3 )
  {
    pi = this->selectIfNoDrag.pn.pi_;
    if ( pi )
    {
      use_count = pi->use_count_;
      while ( use_count )
      {
        v6 = use_count;
        use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
        if ( v6 == use_count )
        {
          px = this->selectIfNoDrag.px;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          if ( px )
          {
            *(_QWORD *)&v19.low.x = this->workspace;
            *(_OWORD *)&v19.low.z = 0;
            Service = RBX::ServiceClient<RBX::Selection>::createService((const RBX::ServiceClient<RBX::Selection> *)&v19);
            RBX::Selection::clearSelection(Service);
            v9 = RBX::ServiceClient<RBX::Selection>::createService((const RBX::ServiceClient<RBX::Selection> *)&v19);
            v10 = this->selectIfNoDrag.pn.pi_;
            if ( v10 )
            {
              v11 = v10->use_count_;
              v12 = 0;
              while ( v11 )
              {
                v13 = v11;
                v11 = _InterlockedCompareExchange(&v10->use_count_, v11 + 1, v11);
                if ( v13 == v11 )
                {
                  v12 = this->selectIfNoDrag.px;
                  goto LABEL_17;
                }
              }
              v10 = 0;
            }
            else
            {
              v10 = 0;
              v12 = 0;
            }
LABEL_17:
            RBX::Selection::addToSelection(v9, v12);
            if ( v10 )
            {
              if ( !_InterlockedSub(&v10->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
                if ( !_InterlockedSub(&v10->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
              }
            }
            v14 = *(volatile signed __int32 **)&v19.high.y;
            if ( *(_QWORD *)&v19.high.y )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v19.high.y + 8LL), 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
                if ( !_InterlockedSub(v14 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
              }
            }
          }
          break;
        }
      }
    }
  }
  (*((void (__fastcall **)(RBX::LuaDragTool *))this->_vptr$Selectable + 24))(this);
  if ( RBX::DragUtilities::anyPartAlive((char *)this->luaDragger.px + 192) )
  {
    workspace = this->workspace;
    RBX::DragUtilities::computeExtents(&v19, (char *)this->luaDragger.px + 192);
    x_low = (__m128)LODWORD(v19.low.x);
    x_low.m128_f32[0] = (float)(v19.low.x + v19.high.x) * 0.5;
    v17 = (float)(v19.low.z + v19.high.z) * 0.5;
    _mm_storel_ps((double *)&topCenter.x, _mm_unpacklo_ps(x_low, (__m128)LODWORD(v19.high.y)));
    topCenter.z = v17;
    RBX::WorldRoot::setInsertPoint(workspace, &topCenter, 0);
  }
  if ( *((_DWORD *)this->luaDragger.px + 32) == 3 )
    RBX::ChangeHistoryService::requestWaypoint("Drag", (const RBX::Instance *)this->workspace);
  *a1 = 0;
  return a1;
}


// Address: 0x1716480 | Name: _ZN3RBX11LuaDragTool9onKeyDownERKN5boost10shared_ptrINS_11InputObjectEEE
_OWORD *__fastcall RBX::LuaDragTool::onKeyDown(
        _OWORD *a1,
        RBX::LuaDragTool *this,
        const boost::shared_ptr<RBX::InputObject> *inputObject)
{
  RBX::LuaDragger *px; // rbx
  int v5; // eax
  const RBX::Matrix3 *v6; // rax
  G3D::Vector3::Axis v7; // esi
  __int128 v8; // xmm0
  __int128 v10; // [rsp+0h] [rbp-28h]

  px = (RBX::LuaDragger *)this->luaDragger.px;
  if ( *((_DWORD *)px + 32) == 2 )
  {
    v5 = *((_DWORD *)inputObject->px + 56);
    if ( v5 == 116 )
    {
      v6 = RBX::Math::matrixTiltZ();
      v7 = G3D::Vector3::Axis::X_AXIS;
    }
    else
    {
      if ( v5 != 114 )
      {
LABEL_8:
        RBX::shared_from<RBX::LuaDragTool>(this);
        v8 = v10;
        goto LABEL_9;
      }
      v6 = RBX::Math::matrixRotateY();
      v7 = G3D::Vector3::Axis::Z_AXIS;
    }
    RBX::LuaDragger::rotateOnSnapFace(px, v7, v6);
    goto LABEL_8;
  }
  v8 = 0;
LABEL_9:
  *a1 = v8;
  return a1;
}


// Address: 0x1716810 | Name: _GLOBAL__sub_I_LuaDragTool.cpp
void __cdecl GLOBAL__sub_I_LuaDragTool_cpp()
{
  qword_2A39ED8 = (__int64)boost::system::generic_category();
  qword_2A39EE0 = (__int64)boost::system::generic_category();
  qword_2A39EE8 = (__int64)boost::system::system_category();
}


