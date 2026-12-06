// Address: 0x1711760 | Name: _ZN3RBX10RunDragger8SnapInfo20updateSurfaceFromHitEv
void __fastcall RBX::RunDragger::SnapInfo::updateSurfaceFromHit(RBX::RunDragger::SnapInfo *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm2
  __m128 v5; // xmm4
  size_t v6; // rax
  __int64 v7; // [rsp+0h] [rbp-18h] BYREF
  __int32 v8; // [rsp+8h] [rbp-10h]

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->snap);
  x_low = (__m128)LODWORD(this->hitWorld.x);
  y_low = (__m128)LODWORD(this->hitWorld.y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - CoordinateFrame->translation.x;
  y_low.m128_f32[0] = y_low.m128_f32[0] - CoordinateFrame->translation.y;
  z_low = (__m128)LODWORD(this->hitWorld.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - CoordinateFrame->translation.z;
  v5 = _mm_add_ps(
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
  _mm_storel_ps((double *)&v7, v5);
  v8 = z_low.m128_i32[0];
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this->snap + 18) + 24LL))(*((_QWORD *)this->snap + 18)) != 10 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this->snap + 18) + 64LL))(
           *((_QWORD *)this->snap + 18),
           &v7);
    this->mySurfaceId = v6;
    if ( v6 == -1 )
      this->snap = 0;
  }
}


// Address: 0x1711820 | Name: _ZN3RBX10RunDragger8SnapInfo20updateHitFromSurfaceERKNS_6RbxRayE
void __fastcall RBX::RunDragger::SnapInfo::updateHitFromSurface(
        RBX::RunDragger::SnapInfo *this,
        const RBX::RbxRay *mouseRay)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  const RBX::CoordinateFrame *CoordinateFrame; // r14
  float v5; // xmm0_4
  G3D::Vector3 v6; // [rsp+0h] [rbp-78h] BYREF
  int v7; // [rsp+Ch] [rbp-6Ch] BYREF
  G3D::Plane plane; // [rsp+10h] [rbp-68h] BYREF
  __int128 v9; // [rsp+20h] [rbp-58h]
  int v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+34h] [rbp-44h] BYREF
  int v12; // [rsp+3Ch] [rbp-3Ch]
  RBX::RbxRay ray; // [rsp+48h] [rbp-30h] BYREF

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->snap);
  G3D::CoordinateFrame::toObjectSpace(&ray, CoordinateFrame, mouseRay);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this->snap + 18) + 24LL))(*((_QWORD *)this->snap + 18)) == 10 )
  {
    *(_QWORD *)&v6.x = 0;
    v6.z = 0.0;
    plane = (G3D::Plane)0x3F800000u;
    v9 = 0x3F800000u;
    v10 = 1065353216;
    _mm_storel_ps((double *)&v11, (__m128)0LL);
    v12 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const RBX::RbxRay *, G3D::Vector3 *, int *, G3D::Plane *, _QWORD))(**((_QWORD **)this->snap + 18) + 240LL))(
           *((_QWORD *)this->snap + 18),
           mouseRay,
           &v6,
           &v7,
           &plane,
           0) )
    {
      this->mySurfaceId = v7;
      this->hitWorld = v6;
    }
  }
  else
  {
    *(double *)v2.m128_u64 = (*(double (__fastcall **)(_QWORD, size_t))(**((_QWORD **)this->snap + 18) + 72LL))(
                               *((_QWORD *)this->snap + 18),
                               this->mySurfaceId);
    plane = (G3D::Plane)_mm_movelh_ps(v2, v3);
    *(_QWORD *)&v6.x = 0;
    v6.z = 0.0;
    if ( RBX::Math::intersectRayPlane(&ray, &plane, &v6) )
    {
      this->lastHitWorld = this->hitWorld;
      v5 = (float)((float)(v6.z * CoordinateFrame->rotation.elt[2][2])
                 + (float)((float)(v6.y * CoordinateFrame->rotation.elt[2][1])
                         + (float)(v6.x * CoordinateFrame->rotation.elt[2][0])))
         + CoordinateFrame->translation.z;
      _mm_storel_ps(
        (double *)&this->hitWorld.x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v6.z), (__m128)LODWORD(v6.z), 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v6.y), (__m128)LODWORD(v6.y), 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v6.x), (__m128)LODWORD(v6.x), 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0])))))));
      this->hitWorld.z = v5;
    }
  }
}


// Address: 0x17119e0 | Name: _ZN3RBX10RunDragger8SnapInfo17hitOutsideExtentsEv
float __fastcall RBX::RunDragger::SnapInfo::hitOutsideExtents(RBX::RunDragger::SnapInfo *this)
{
  RBX::Primitive *snap; // rdi
  __int64 v3; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm2
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  __m128 v10; // xmm0
  float v12; // [rsp+20h] [rbp-28h]
  __m128 v13; // [rsp+30h] [rbp-18h]

  snap = this->snap;
  v3 = *((_QWORD *)snap + 18);
  v12 = *(float *)(v3 + 12) * 0.5;
  v13 = _mm_mul_ps(
          _mm_unpacklo_ps((__m128)*(unsigned int *)(v3 + 8), (__m128)*(unsigned int *)(v3 + 16)),
          *(__m128 *)&stru_3EB1B0.x);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(snap);
  x_low = (__m128)LODWORD(this->hitWorld.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] - CoordinateFrame->translation.x;
  v6 = _mm_sub_ps(
         (__m128)*(unsigned __int64 *)&this->hitWorld.y,
         (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.y);
  v7 = _mm_mul_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]),
           (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1])),
         v6);
  v7.m128_f32[0] = _mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                 + (float)((float)(CoordinateFrame->rotation.elt[0][1] * x_low.m128_f32[0]) + v7.m128_f32[0]);
  v8 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(v6, v6, 229),
           _mm_unpacklo_ps(
             (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0]),
             (__m128)LODWORD(CoordinateFrame->rotation.elt[2][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v6, v6, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]),
               (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps(
               (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
               (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2])))));
  x_low.m128_f32[0] = fminf(v12, fmaxf(-v12, v7.m128_f32[0]));
  v9 = _mm_sub_ps(v8, _mm_min_ps(v13, _mm_max_ps(_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v13), v8)));
  v10 = _mm_mul_ps(v9, v9);
  return fsqrt(
           _mm_shuffle_ps(v10, v10, 229).m128_f32[0]
         + (float)((float)((float)(v7.m128_f32[0] - x_low.m128_f32[0]) * (float)(v7.m128_f32[0] - x_low.m128_f32[0]))
                 + v10.m128_f32[0]));
}


// Address: 0x1711bb0 | Name: _ZN3RBX10RunDraggerD2Ev
void __fastcall RBX::RunDragger::~RunDragger(RBX::RunDragger *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$Selectable = (int (**)(void))&off_28D8F40;
  pi = this->snapPart.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v3 = this->dragPart.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::IAdornable::~IAdornable(this);
}


// Address: 0x1711c10 | Name: _ZN3RBX10RunDraggerD0Ev
void __fastcall RBX::RunDragger::~RunDragger(RBX::RunDragger *this)
{
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v3; // rdi

  this->_vptr$Selectable = (int (**)(void))&off_28D8F40;
  pi = this->snapPart.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  v3 = this->dragPart.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->weak_count_, 1u) )
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  RBX::IAdornable::~IAdornable(this);
  operator delete(this);
}


// Address: 0x1711c70 | Name: _ZN3RBX10RunDragger20snapInfoFromSnapPartEv
void __fastcall RBX::RunDragger::snapInfoFromSnapPart(RBX::RunDragger *this)
{
  boost::detail::sp_counted_base *pi; // rcx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  boost::detail::sp_counted_base *v4; // rbx
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-20h] BYREF

  part.px = 0;
  pi = this->snapPart.pn.pi_;
  part.pn.pi_ = pi;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v3 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v3 == use_count )
      {
        part.px = this->snapPart.px;
        goto LABEL_7;
      }
    }
    part.pn.pi_ = 0;
  }
LABEL_7:
  if ( RBX::PartInstance::nonNullInWorkspace(&part) )
    this->snapInfo.snap = part.px->primitive.px;
  else
    this->snapInfo.snap = 0;
  v4 = part.pn.pi_;
  if ( part.pn.pi_ && !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0x1711d70 | Name: _ZN3RBX10RunDragger20snapPartFromSnapInfoEv
void __fastcall RBX::RunDragger::snapPartFromSnapInfo(RBX::RunDragger *this)
{
  RBX::Primitive *snap; // rdi
  RBX::PartInstance *v3; // rsi
  boost::detail::sp_counted_base *v4; // r14
  boost::detail::sp_counted_base *pi; // rdi
  boost::detail::sp_counted_base *v6; // rdi
  boost::weak_ptr<RBX::PartInstance>::element_type *v7; // [rsp+8h] [rbp-20h] BYREF
  boost::detail::sp_counted_base *v8; // [rsp+10h] [rbp-18h]

  snap = this->snapInfo.snap;
  if ( snap )
  {
    v3 = RBX::PartInstance::fromPrimitive(snap);
    RBX::shared_from<RBX::PartInstance>(&v7, v3);
    this->snapPart.px = v7;
    v4 = v8;
    pi = this->snapPart.pn.pi_;
    if ( v8 != pi )
    {
      if ( v8 )
      {
        _InterlockedAdd(&v8->weak_count_, 1u);
        pi = this->snapPart.pn.pi_;
      }
      if ( pi && !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      this->snapPart.pn.pi_ = v4;
      v4 = v8;
    }
    if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  else
  {
    v6 = this->snapPart.pn.pi_;
    this->snapPart = 0;
    if ( v6 && !_InterlockedSub(&v6->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
  }
}


// Address: 0x1711e40 | Name: _ZN3RBX10RunDragger9initLocalEPNS_9WorkspaceEN5boost8weak_ptrINS_12PartInstanceEEERKN3G3D7Vector3E
void __fastcall RBX::RunDragger::initLocal(
        RBX::RunDragger *this,
        RBX::Workspace *_workspace,
        boost::weak_ptr<RBX::PartInstance> _dragPart,
        const RBX::Vector3 *_dragPointLocal)
{
  boost::detail::sp_counted_base *pi; // r12
  boost::detail::sp_counted_base *px; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *v10; // r14
  RBX::Primitive *v11; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v13; // xmm0
  RBX::Primitive *drag; // r12
  const RBX::CoordinateFrame *v15; // rax
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  G3D::Vector3 v18; // [rsp+0h] [rbp-68h] BYREF
  G3D::Matrix3 objectR[2]; // [rsp+10h] [rbp-58h] BYREF

  pi = _dragPart.pn.pi_;
  this->workspace = _workspace;
  this->dragPart.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)_dragPart.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)_dragPart.px->weak_this_.px;
  v7 = this->dragPart.pn.pi_;
  if ( px != v7 )
  {
    if ( px )
    {
      _InterlockedAdd(&px->weak_count_, 1u);
      v7 = this->dragPart.pn.pi_;
    }
    if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Workspace *, boost::weak_ptr<RBX::PartInstance>::element_type *, boost::detail::sp_counted_base *, const RBX::Vector3 *))v7->_vptr$sp_counted_base
       + 3))(
        v7,
        _workspace,
        _dragPart.px,
        _dragPart.pn.pi_,
        _dragPointLocal);
    this->dragPart.pn.pi_ = px;
  }
  use_count = px->use_count_;
  do
  {
    v9 = use_count;
    use_count = _InterlockedCompareExchange(&px->use_count_, use_count + 1, use_count);
  }
  while ( v9 != use_count );
  v10 = this->dragPart.px;
  v11 = v10->primitive.px;
  this->drag = v11;
  *(_QWORD *)&this->dragPointLocal.x = pi->_vptr$sp_counted_base;
  LODWORD(this->dragPointLocal.z) = pi->use_count_;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(v11);
  this->dragOriginalRotation.elt[2][2] = CoordinateFrame->rotation.elt[2][2];
  v13 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&this->dragOriginalRotation.elt[1][1] = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&this->dragOriginalRotation.elt[0][0] = v13;
  drag = this->drag;
  if ( !(_BYTE)byte_2A08DC8 && __cxa_guard_acquire(&byte_2A08DC8) )
  {
    *(_OWORD *)&vel.linear.x = 0;
    *(_QWORD *)&vel.rotational.y = 0;
    __cxa_guard_release(&byte_2A08DC8);
  }
  RBX::Primitive::setVelocity(drag, &vel);
  this->snapInfo.snap = 0;
  this->snapInfo.mySurfaceId = -1;
  *(_QWORD *)&this->snapInfo.hitWorld.x = 0x7F8000007F800000LL;
  this->snapInfo.hitWorld.z = INFINITY;
  *(_QWORD *)&this->snapInfo.lastHitWorld.x = 0x7F8000007F800000LL;
  this->snapInfo.lastHitWorld.z = INFINITY;
  *(_QWORD *)&this->snapInfo.lastDragSnap.x = 0x7F8000007F800000LL;
  this->snapInfo.lastDragSnap.z = INFINITY;
  if ( RBX::PartInstance::isStandardPart(v10) )
  {
    v15 = RBX::PartInstance::getCoordinateFrame(v10);
    v16 = *(_OWORD *)&v15->rotation.elt[0][0];
    v17 = *(_OWORD *)&v15->rotation.elt[1][1];
    *(_OWORD *)&objectR[0].elt[2][2] = *(_OWORD *)&v15->rotation.elt[2][2];
    *(_OWORD *)&objectR[0].elt[1][1] = v17;
    *(_OWORD *)&objectR[0].elt[0][0] = v16;
    *(_QWORD *)&v18.x = 0x3F80000000000000LL;
    v18.z = 0.0;
    if ( RBX::Math::getClosestObjectNormalId(&v18, objectR) != RBX::NormalId::NORM_Y )
    {
      objectR[0].elt[2][2] = 1.0;
      *(_OWORD *)&objectR[0].elt[1][1] = xmmword_58DFA0;
      *(_OWORD *)&objectR[0].elt[0][0] = xmmword_58DF90;
      (*((void (__fastcall **)(boost::weak_ptr<RBX::PartInstance>::element_type *, G3D::Matrix3 *))v10->_vptr$EventSource
       + 62))(
        v10,
        objectR);
    }
  }
  if ( px && !_InterlockedSub(&px->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
    if ( !_InterlockedSub(&px->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
  }
}


// Address: 0x1712090 | Name: _ZN3RBX10RunDragger11turnUprightEPNS_12PartInstanceE
void __fastcall RBX::RunDragger::turnUpright(RBX::PartInstance *part)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v2; // xmm1
  __int128 v3; // xmm2
  G3D::Vector3 v4; // [rsp+0h] [rbp-48h] BYREF
  _BYTE objectR[48]; // [rsp+10h] [rbp-38h] BYREF

  if ( RBX::PartInstance::isStandardPart(part) )
  {
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
    v2 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)objectR = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&objectR[16] = v2;
    *(_OWORD *)&objectR[32] = v3;
    *(_QWORD *)&v4.x = 0x3F80000000000000LL;
    v4.z = 0.0;
    if ( RBX::Math::getClosestObjectNormalId(&v4, (const G3D::Matrix3 *)objectR) != RBX::NormalId::NORM_Y )
    {
      *(_DWORD *)&objectR[32] = 1065353216;
      *(_OWORD *)&objectR[16] = xmmword_58DFA0;
      *(_OWORD *)objectR = xmmword_58DF90;
      (*((void (__fastcall **)(RBX::PartInstance *, _BYTE *))part->_vptr$EventSource + 62))(part, objectR);
    }
  }
}


// Address: 0x1712120 | Name: _ZN3RBX10RunDragger4initEPNS_9WorkspaceEN5boost8weak_ptrINS_12PartInstanceEEERKN3G3D7Vector3E
void __fastcall RBX::RunDragger::init(
        RBX::RunDragger *this,
        RBX::Workspace *_workspace,
        boost::weak_ptr<RBX::PartInstance> _dragPart,
        const RBX::Vector3 *_dragPointWorld)
{
  boost::detail::sp_counted_base *pi; // r12
  boost::detail::sp_counted_base *px; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  boost::weak_ptr<RBX::PartInstance>::element_type *v10; // r14
  RBX::Primitive *v11; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm2
  __m128 v16; // xmm4
  const RBX::CoordinateFrame *v17; // rax
  __int128 v18; // xmm0
  RBX::Primitive *drag; // r12
  const RBX::CoordinateFrame *v20; // rax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  G3D::Vector3 v23; // [rsp+0h] [rbp-68h] BYREF
  G3D::Matrix3 objectR[2]; // [rsp+10h] [rbp-58h] BYREF

  pi = _dragPart.pn.pi_;
  this->workspace = _workspace;
  this->dragPart.px = (boost::weak_ptr<RBX::PartInstance>::element_type *)_dragPart.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)_dragPart.px->weak_this_.px;
  v7 = this->dragPart.pn.pi_;
  if ( px != v7 )
  {
    if ( px )
    {
      _InterlockedAdd(&px->weak_count_, 1u);
      v7 = this->dragPart.pn.pi_;
    }
    if ( v7 && !_InterlockedSub(&v7->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Workspace *, boost::weak_ptr<RBX::PartInstance>::element_type *, boost::detail::sp_counted_base *, const RBX::Vector3 *))v7->_vptr$sp_counted_base
       + 3))(
        v7,
        _workspace,
        _dragPart.px,
        _dragPart.pn.pi_,
        _dragPointWorld);
    this->dragPart.pn.pi_ = px;
  }
  use_count = px->use_count_;
  do
  {
    v9 = use_count;
    use_count = _InterlockedCompareExchange(&px->use_count_, use_count + 1, use_count);
  }
  while ( v9 != use_count );
  v10 = this->dragPart.px;
  v11 = v10->primitive.px;
  this->drag = v11;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(v11);
  v13 = (__m128)LODWORD(pi->_vptr$sp_counted_base);
  v13.m128_f32[0] = v13.m128_f32[0] - CoordinateFrame->translation.x;
  v14 = (__m128)HIDWORD(pi->_vptr$sp_counted_base);
  v14.m128_f32[0] = v14.m128_f32[0] - CoordinateFrame->translation.y;
  v15 = (__m128)(unsigned int)pi->use_count_;
  v15.m128_f32[0] = v15.m128_f32[0] - CoordinateFrame->translation.z;
  v16 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v14, v14, 224), (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[0][0])));
  v15.m128_f32[0] = (float)(v15.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                  + (float)((float)(v14.m128_f32[0] * CoordinateFrame->rotation.elt[1][2])
                          + (float)(v13.m128_f32[0] * CoordinateFrame->rotation.elt[0][2]));
  _mm_storel_ps((double *)&this->dragPointLocal.x, v16);
  LODWORD(this->dragPointLocal.z) = v15.m128_i32[0];
  v17 = RBX::Primitive::getCoordinateFrame(this->drag);
  this->dragOriginalRotation.elt[2][2] = v17->rotation.elt[2][2];
  v18 = *(_OWORD *)&v17->rotation.elt[0][0];
  *(_OWORD *)&this->dragOriginalRotation.elt[1][1] = *(_OWORD *)&v17->rotation.elt[1][1];
  *(_OWORD *)&this->dragOriginalRotation.elt[0][0] = v18;
  drag = this->drag;
  if ( !(_BYTE)byte_2A08DC8 && __cxa_guard_acquire(&byte_2A08DC8) )
  {
    *(_OWORD *)&vel.linear.x = 0;
    *(_QWORD *)&vel.rotational.y = 0;
    __cxa_guard_release(&byte_2A08DC8);
  }
  RBX::Primitive::setVelocity(drag, &vel);
  this->snapInfo.snap = 0;
  this->snapInfo.mySurfaceId = -1;
  *(_QWORD *)&this->snapInfo.hitWorld.x = 0x7F8000007F800000LL;
  this->snapInfo.hitWorld.z = INFINITY;
  *(_QWORD *)&this->snapInfo.lastHitWorld.x = 0x7F8000007F800000LL;
  this->snapInfo.lastHitWorld.z = INFINITY;
  *(_QWORD *)&this->snapInfo.lastDragSnap.x = 0x7F8000007F800000LL;
  this->snapInfo.lastDragSnap.z = INFINITY;
  if ( RBX::PartInstance::isStandardPart(v10) )
  {
    v20 = RBX::PartInstance::getCoordinateFrame(v10);
    v21 = *(_OWORD *)&v20->rotation.elt[0][0];
    v22 = *(_OWORD *)&v20->rotation.elt[1][1];
    *(_OWORD *)&objectR[0].elt[2][2] = *(_OWORD *)&v20->rotation.elt[2][2];
    *(_OWORD *)&objectR[0].elt[1][1] = v22;
    *(_OWORD *)&objectR[0].elt[0][0] = v21;
    *(_QWORD *)&v23.x = 0x3F80000000000000LL;
    v23.z = 0.0;
    if ( RBX::Math::getClosestObjectNormalId(&v23, objectR) != RBX::NormalId::NORM_Y )
    {
      objectR[0].elt[2][2] = 1.0;
      *(_OWORD *)&objectR[0].elt[1][1] = xmmword_58DFA0;
      *(_OWORD *)&objectR[0].elt[0][0] = xmmword_58DF90;
      (*((void (__fastcall **)(boost::weak_ptr<RBX::PartInstance>::element_type *, G3D::Matrix3 *))v10->_vptr$EventSource
       + 62))(
        v10,
        objectR);
    }
  }
  if ( px && !_InterlockedSub(&px->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 2))(px);
    if ( !_InterlockedSub(&px->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))px->_vptr$sp_counted_base + 3))(px);
  }
}


// Address: 0x17123e0 | Name: _ZN3RBX10RunDragger17createSnapSurfaceEPNS_9PrimitiveEPN3G3D5ArrayImLi10ELm32EEE
RBX::RunDragger::SnapInfo *__fastcall RBX::RunDragger::createSnapSurface(
        RBX::RunDragger::SnapInfo *__return_ptr retstr,
        RBX::RunDragger *this,
        RBX::Primitive *snap,
        G3D::Array<unsigned long,10,32> *ignore)
{
  __m128 v4; // xmm1
  RBX::RunDragger::SnapInfo *v7; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  char v9; // bl
  __int64 v10; // rax
  __m128 v11; // xmm3
  float z; // xmm4_4
  int v13; // eax
  __int64 v14; // r14
  __m128 v15; // xmm0
  __int64 v16; // rbp
  __int64 num; // rax
  __int64 v18; // rdx
  float v19; // xmm2_4
  __m128 v20; // xmm3
  __m128 v21; // xmm3
  __m128 v22; // xmm3
  __m128 v23; // xmm1
  float v24; // xmm2_4
  __m128 v25; // xmm2
  __m128 v26; // xmm2
  float v27; // xmm2_4
  __int64 v28; // rax
  char v30; // [rsp+0h] [rbp-B8h]
  float v31; // [rsp+4h] [rbp-B4h]
  G3D::Vector3 hit; // [rsp+8h] [rbp-B0h] BYREF
  float v33; // [rsp+14h] [rbp-A4h]
  __int64 v34; // [rsp+18h] [rbp-A0h]
  int v35; // [rsp+24h] [rbp-94h] BYREF
  RBX::RunDragger::SnapInfo *v36; // [rsp+28h] [rbp-90h]
  __m128 v37; // [rsp+30h] [rbp-88h]
  G3D::Plane plane; // [rsp+40h] [rbp-78h] BYREF
  __int128 v39; // [rsp+50h] [rbp-68h]
  int v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+64h] [rbp-54h] BYREF
  int v42; // [rsp+6Ch] [rbp-4Ch]
  RBX::RbxRay ray; // [rsp+70h] [rbp-48h] BYREF

  v7 = retstr;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(snap);
  G3D::CoordinateFrame::toObjectSpace(&ray, CoordinateFrame, &this->mouseRay);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)snap + 18) + 24LL))(*((_QWORD *)snap + 18)) == 10 )
  {
    *(_QWORD *)&hit.x = 0;
    hit.z = 0.0;
    plane = (G3D::Plane)0x3F800000u;
    v39 = 0x3F800000u;
    v40 = 1065353216;
    _mm_storel_ps((double *)&v41, (__m128)0LL);
    v42 = 0;
    v9 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, RBX::RbxRay *, G3D::Vector3 *, int *, G3D::Plane *, _QWORD))(**((_QWORD **)snap + 18) + 240LL))(
           *((_QWORD *)snap + 18),
           &this->mouseRay,
           &hit,
           &v35,
           &plane,
           0) )
    {
      v10 = v35;
      v11 = (__m128)*(unsigned __int64 *)&hit.x;
      v9 = 1;
      z = hit.z;
    }
    else
    {
      z = INFINITY;
      v11 = *(__m128 *)&xmmword_3E8CC0;
      v10 = -1;
    }
    v30 = v9;
    v34 = v10;
    v36 = retstr;
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)snap + 18) + 104LL))(*((_QWORD *)snap + 18));
    if ( v13 <= 0 )
      goto LABEL_23;
    v36 = retstr;
    v14 = (unsigned int)v13;
    v34 = -1;
    v11 = *(__m128 *)&xmmword_3E8CC0;
    z = INFINITY;
    v15 = 0;
    v33 = 0.0;
    v16 = 0;
    v30 = 0;
    do
    {
      if ( !ignore )
        goto LABEL_13;
      num = ignore->num;
      if ( num <= 0 )
        goto LABEL_13;
      v18 = 0;
      while ( ignore->data[v18] != v16 )
      {
        if ( ++v18 >= num )
          goto LABEL_13;
      }
      if ( num == v18 )
      {
LABEL_13:
        v31 = z;
        v37 = v11;
        *(double *)v15.m128_u64 = (*(double (__fastcall **)(_QWORD, __int64))(**((_QWORD **)snap + 18) + 72LL))(
                                    *((_QWORD *)snap + 18),
                                    v16);
        v19 = ray.m_origin.x * v15.m128_f32[0];
        v20 = _mm_shuffle_ps(_mm_shuffle_ps(v4, v15, 16), v15, 226);
        plane = (G3D::Plane)_mm_movelh_ps(v15, v4);
        v15 = (__m128)*(unsigned __int64 *)&ray.m_origin.y;
        v21 = _mm_mul_ps(v20, (__m128)*(unsigned __int64 *)&ray.m_origin.y);
        v4 = _mm_shuffle_ps(v4, v4, 229);
        if ( (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0] + (float)(v19 + v21.m128_f32[0])) >= v4.m128_f32[0]
          && (*(_QWORD *)&hit.x = 0, hit.z = 0.0, RBX::Math::intersectRayPlane(&ray, &plane, &hit)) )
        {
          v22 = (__m128)_mm_loadl_epi64((const __m128i *)&hit.y);
          v15 = _mm_add_ps(
                  (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
                  _mm_add_ps(
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32((__m128i)v22, 229),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                        (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
                    _mm_add_ps(
                      _mm_mul_ps(
                        (__m128)_mm_shuffle_epi32((__m128i)v22, 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                          (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
                      _mm_mul_ps(
                        _mm_shuffle_ps((__m128)LODWORD(hit.x), (__m128)LODWORD(hit.x), 224),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                          (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
          v23 = _mm_mul_ps((__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[2][1], v22);
          v24 = (float)(hit.x * CoordinateFrame->rotation.elt[2][0]) + v23.m128_f32[0];
          v4 = _mm_shuffle_ps(v23, v23, 229);
          v4.m128_f32[0] = (float)(v4.m128_f32[0] + v24) + CoordinateFrame->translation.z;
          v22.m128_f32[0] = this->mouseRay.m_origin.y - _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
          v25 = _mm_sub_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(this->mouseRay.m_origin.x),
                    (__m128)LODWORD(this->mouseRay.m_origin.z)),
                  _mm_shuffle_ps(_mm_shuffle_ps(v4, v15, 0), v15, 226));
          v26 = _mm_mul_ps(v25, v25);
          v27 = fsqrt(
                  _mm_shuffle_ps(v26, v26, 229).m128_f32[0]
                + (float)((float)(v22.m128_f32[0] * v22.m128_f32[0]) + v26.m128_f32[0]));
          v11 = v37;
          z = v31;
          if ( v27 > v33 )
          {
            v30 = 1;
            v34 = v16;
            v11 = v15;
            z = v4.m128_f32[0];
            v33 = v27;
          }
        }
        else
        {
          v11 = v37;
          z = v31;
        }
      }
      ++v16;
    }
    while ( v16 != v14 );
  }
  v7 = v36;
  if ( (v30 & 1) != 0 )
  {
    v36->snap = snap;
    v28 = v34;
    goto LABEL_25;
  }
LABEL_23:
  v7->snap = 0;
  z = INFINITY;
  v11 = *(__m128 *)&xmmword_3E8CC0;
  v28 = -1;
LABEL_25:
  v7->mySurfaceId = v28;
  _mm_storel_ps((double *)&v7->hitWorld.x, v11);
  v7->hitWorld.z = z;
  *(_QWORD *)&v7->lastHitWorld.x = 0x7F8000007F800000LL;
  v7->lastHitWorld.z = INFINITY;
  *(_QWORD *)&v7->lastDragSnap.x = 0x7F8000007F800000LL;
  v7->lastDragSnap.z = INFINITY;
  return v7;
}


// Address: 0x1712780 | Name: _ZN3RBX10RunDragger12moveDragPartEv
bool __fastcall RBX::RunDragger::moveDragPart(RBX::RunDragger *this)
{
  RBX::Primitive *snap; // rax
  __m128 v3; // xmm1
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v5; // xmm0
  const RBX::CoordinateFrame *v6; // rax
  __int128 v7; // xmm0
  __int64 v8; // rdi
  const RBX::CoordinateFrame *v9; // rbx
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm2
  const RBX::CoordinateFrame *v13; // rax
  const RBX::CoordinateFrame *v14; // rax
  __m128 v15; // xmm0
  __m128 v16; // xmm3
  const RBX::CoordinateFrame *v17; // rax
  __m128 v18; // xmm14
  float v19; // xmm10_4
  __m128 v20; // xmm2
  __m128 v21; // xmm4
  float v22; // xmm0_4
  __m128 v23; // xmm6
  __m128 v24; // xmm3
  __m128 v25; // xmm11
  __m128 v26; // xmm3
  float v27; // xmm7_4
  __m128 v28; // xmm1
  float v29; // xmm5_4
  __m128 v30; // xmm1
  float v31; // xmm0_4
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v36; // xmm3
  __int64 v37; // rdi
  __m128 v38; // xmm0
  __m128 v39; // xmm1
  __m128 v40; // xmm1
  float v41; // xmm4_4
  __m128 v42; // xmm1
  __m128 v43; // xmm2
  __m128 v44; // xmm2
  float v45; // xmm4_4
  __m128 v46; // xmm6
  __m128 v47; // xmm5
  __m128 v48; // xmm4
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v51; // ett
  RBX::CoordinateFrame v52; // [rsp+0h] [rbp-228h] BYREF
  G3D::Matrix3 v53; // [rsp+38h] [rbp-1F0h] BYREF
  RBX::Vector3 axis; // [rsp+60h] [rbp-1C8h] BYREF
  G3D::Matrix3 m; // [rsp+70h] [rbp-1B8h] BYREF
  RBX::RbxRay angleRads; // [rsp+A8h] [rbp-180h] BYREF
  RBX::CoordinateFrame v57; // [rsp+C0h] [rbp-168h] BYREF
  __m128 v58; // [rsp+F0h] [rbp-138h]
  __m128 v59; // [rsp+100h] [rbp-128h]
  __m128 v60; // [rsp+110h] [rbp-118h]
  RBX::Vector3 fromVec; // [rsp+128h] [rbp-100h] BYREF
  RBX::RbxRay v62; // [rsp+138h] [rbp-F0h] BYREF
  __m128 v63; // [rsp+150h] [rbp-D8h]
  __m128 v64; // [rsp+160h] [rbp-C8h]
  RBX::CoordinateFrame cFrame; // [rsp+170h] [rbp-B8h] BYREF
  G3D::Plane plane; // [rsp+1A0h] [rbp-88h] BYREF
  G3D::Matrix3 v67; // [rsp+1B0h] [rbp-78h] BYREF
  RBX::Matrix3 rkMatrix; // [rsp+1E0h] [rbp-48h] BYREF

  snap = this->snapInfo.snap;
  if ( !snap
    || !this->drag
    || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)snap + 18) + 24LL))(*((_QWORD *)snap + 18)) != 10
    && this->snapInfo.mySurfaceId == -1 )
  {
    return 0;
  }
  RBX::RunDragger::getSnapSurfaceCoord(&v57, this);
  v58 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(v57.rotation.elt[0][2]), (__m128)LODWORD(v57.rotation.elt[1][2])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v57.rotation.elt[0][1]), (__m128)LODWORD(v57.rotation.elt[1][1])),
              (__m128)0LL),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v57.rotation.elt[0][0]), (__m128)LODWORD(v57.rotation.elt[1][0])),
              (__m128)0LL)));
  v3 = (__m128)LODWORD(v57.rotation.elt[2][1]);
  v3.m128_f32[0] = (float)((float)(v57.rotation.elt[2][1] * 0.0) + (float)(v57.rotation.elt[2][0] * 0.0))
                 + v57.rotation.elt[2][2];
  v59 = v3;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->drag);
  cFrame.rotation.elt[2][2] = this->dragOriginalRotation.elt[2][2];
  v5 = *(_OWORD *)&this->dragOriginalRotation.elt[0][0];
  *(_OWORD *)&cFrame.rotation.elt[1][1] = *(_OWORD *)&this->dragOriginalRotation.elt[1][1];
  *(_OWORD *)&cFrame.rotation.elt[0][0] = v5;
  cFrame.translation = CoordinateFrame->translation;
  RBX::Primitive::setCoordinateFrame(this->drag, &cFrame);
  v6 = RBX::Primitive::getCoordinateFrame(this->drag);
  v67.elt[2][2] = v6->rotation.elt[2][2];
  v7 = *(_OWORD *)&v6->rotation.elt[0][0];
  *(_OWORD *)&v67.elt[1][1] = *(_OWORD *)&v6->rotation.elt[1][1];
  *(_OWORD *)&v67.elt[0][0] = v7;
  v8 = *((_QWORD *)this->drag + 18);
  v3.m128_f32[0] = -v59.m128_f32[0];
  _mm_storel_ps((double *)&v52, _mm_xor_ps(v58, *(__m128 *)&stru_3E4970.x));
  LODWORD(v52.rotation.elt[0][2]) = v3.m128_i32[0];
  this->myDragSurfaceId = (*(__int64 (__fastcall **)(__int64, RBX::CoordinateFrame *, G3D::Matrix3 *))(*(_QWORD *)v8 + 96LL))(
                            v8,
                            &v52,
                            &v67);
  v9 = RBX::Primitive::getCoordinateFrame(this->drag);
  (*(void (__fastcall **)(RBX::CoordinateFrame *, _QWORD, size_t))(**((_QWORD **)this->drag + 18) + 80LL))(
    &v52,
    *((_QWORD *)this->drag + 18),
    this->myDragSurfaceId);
  G3D::Matrix3::operator*(&m, &v9->rotation, &v52.rotation);
  v10 = 0;
  v11 = (__m128)LODWORD(m.elt[0][1]);
  v11.m128_f32[0] = (float)((float)(m.elt[0][1] * 0.0) + (float)(m.elt[0][0] * 0.0)) + m.elt[0][2];
  v60 = v11;
  v12 = (__m128)LODWORD(m.elt[1][1]);
  v12.m128_f32[0] = (float)((float)(m.elt[1][1] * 0.0) + (float)(m.elt[1][0] * 0.0)) + m.elt[1][2];
  v64 = v12;
  v10.m128_f32[0] = (float)((float)(0.0 * m.elt[2][1]) + (float)(m.elt[2][0] * 0.0)) + m.elt[2][2];
  v63 = v10;
  v13 = RBX::Primitive::getCoordinateFrame(this->drag);
  *(float *)&v7 = (float)(v63.m128_f32[0] * v13->rotation.elt[2][2])
                + (float)((float)(v64.m128_f32[0] * v13->rotation.elt[1][2])
                        + (float)(v60.m128_f32[0] * v13->rotation.elt[0][2]));
  _mm_storel_ps(
    (double *)&fromVec.x,
    _mm_add_ps(
      _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), (__m128)*(unsigned __int64 *)&v13->rotation.elt[2][0]),
      _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(v64, v64, 224), (__m128)*(unsigned __int64 *)&v13->rotation.elt[1][0]),
        _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), (__m128)*(unsigned __int64 *)&v13->rotation.elt[0][0]))));
  LODWORD(fromVec.z) = v7;
  v14 = RBX::Primitive::getCoordinateFrame(this->drag);
  v15 = _mm_shuffle_ps(v58, v58, 229);
  v16 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), (__m128)*(unsigned __int64 *)&v14->rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v14->rotation.elt[1][0], v15),
            _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), (__m128)*(unsigned __int64 *)&v14->rotation.elt[0][0])));
  v15.m128_f32[0] = (float)(v59.m128_f32[0] * v14->rotation.elt[2][2])
                  + (float)((float)(v14->rotation.elt[1][2] * v15.m128_f32[0])
                          + (float)(v14->rotation.elt[0][2] * v58.m128_f32[0]));
  _mm_storel_ps((double *)&v52, _mm_xor_ps(v16, *(__m128 *)&stru_3E4970.x));
  v52.rotation.elt[0][2] = -v15.m128_f32[0];
  RBX::Math::fromVectorToVectorRotation(&rkMatrix, &fromVec, (const RBX::Vector3 *)&v52);
  G3D::Matrix3::operator*(&m, &v67, &rkMatrix);
  v17 = RBX::Primitive::getCoordinateFrame(this->drag);
  v52.rotation = m;
  v52.translation = v17->translation;
  RBX::Primitive::setCoordinateFrame(this->drag, &v52);
  (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)this->drag + 18) + 80LL))(
    &m,
    *((_QWORD *)this->drag + 18),
    this->myDragSurfaceId);
  G3D::Matrix3::operator*(&v53, &v52.rotation, &m);
  v18 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v53.elt[0][2]), (__m128)LODWORD(v57.rotation.elt[0][2])),
            (__m128)0LL),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v53.elt[0][0]), (__m128)LODWORD(v57.rotation.elt[0][0])),
              (__m128)0LL),
            _mm_unpacklo_ps((__m128)LODWORD(v53.elt[0][1]), (__m128)LODWORD(v57.rotation.elt[0][1]))));
  v19 = _mm_shuffle_ps(v18, v18, 229).m128_f32[0];
  v20 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v53.elt[1][2]), (__m128)LODWORD(v57.rotation.elt[1][2])),
            (__m128)0LL),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v53.elt[1][0]), (__m128)LODWORD(v57.rotation.elt[1][0])),
              (__m128)0LL),
            _mm_unpacklo_ps((__m128)LODWORD(v53.elt[1][1]), (__m128)LODWORD(v57.rotation.elt[1][1]))));
  v21 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v53.elt[2][2]), (__m128)LODWORD(v57.rotation.elt[2][2])),
            (__m128)0LL),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v53.elt[2][0]), (__m128)LODWORD(v57.rotation.elt[2][0])),
              (__m128)0LL),
            _mm_unpacklo_ps((__m128)LODWORD(v53.elt[2][1]), (__m128)LODWORD(v57.rotation.elt[2][1]))));
  v22 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
  v23 = v21;
  v24 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v21, v20, 17), v20, 226), _mm_unpacklo_ps(v18, v20)),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v20, v18, 17), v18, 226), _mm_unpacklo_ps(v20, v21)));
  v23.m128_f32[0] = (float)(v21.m128_f32[0] * v19) - (float)(v18.m128_f32[0] * v22);
  v25 = _mm_mul_ps(
          _mm_unpacklo_ps((__m128)LODWORD(v52.rotation.elt[2][2]), (__m128)LODWORD(v52.rotation.elt[0][2])),
          v24);
  v26 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), (__m128)*(unsigned __int64 *)&v52.rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), (__m128)*(unsigned __int64 *)&v52.rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(v24, v24, 229), *(__m128 *)&v52.rotation.elt[0][0])));
  v27 = (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] + (float)(v23.m128_f32[0] * v52.rotation.elt[1][2]))
      + v25.m128_f32[0];
  _mm_storel_ps((double *)&axis.x, v26);
  axis.z = v27;
  m.elt[2][2] = 1.0;
  *(_OWORD *)&m.elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&m.elt[0][0] = xmmword_58DF90;
  v28 = _mm_mul_ps(v26, v26);
  v29 = fsqrt((float)(v27 * v27) + (float)(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] + v28.m128_f32[0]));
  if ( v29 > 0.001 )
  {
    axis.x = (float)(1.0 / v29) * v26.m128_f32[0];
    axis.y = _mm_shuffle_ps(v26, v26, 229).m128_f32[0] * (float)(1.0 / v29);
    axis.z = v27 * (float)(1.0 / v29);
    v30 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v21, v21), _mm_add_ps(_mm_mul_ps(v20, v20), _mm_mul_ps(v18, v18))));
    v31 = acosf(
            (float)((float)(v22 * v21.m128_f32[0])
                  + (float)((float)(_mm_shuffle_ps(v20, v20, 229).m128_f32[0] * v20.m128_f32[0])
                          + (float)(v19 * v18.m128_f32[0])))
          / (float)(_mm_shuffle_ps(v30, v30, 229).m128_f32[0] * v30.m128_f32[0]));
    angleRads.m_origin.x = v31;
    if ( v31 <= 0.78539819 || v31 >= 2.35619455575943 )
    {
      if ( v31 < 2.3561945 )
      {
LABEL_13:
        if ( fabs(v31) < 0.001 )
          angleRads.m_origin.x = 0.0;
        RBX::Math::fromRotationAxisAndAngle(&v53, &axis, &angleRads.m_origin.x);
        m = v53;
        goto LABEL_16;
      }
      v31 = v31 + -3.1415927;
    }
    else
    {
      v31 = v31 + -1.5707964;
    }
    angleRads.m_origin.x = v31;
    goto LABEL_13;
  }
LABEL_16:
  RBX::Math::orthonormalizeIfNecessary(&m);
  G3D::Matrix3::operator*=(&v52.rotation, &m);
  RBX::Primitive::setCoordinateFrame(this->drag, &v52);
  x_low = (__m128)LODWORD(this->dragPointLocal.x);
  y_low = (__m128)LODWORD(this->dragPointLocal.y);
  z_low = (__m128)LODWORD(this->dragPointLocal.z);
  v36 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v52.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(z_low, z_low, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v52.rotation.elt[0][2]), (__m128)LODWORD(v52.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(y_low, y_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v52.rotation.elt[0][1]), (__m128)LODWORD(v52.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(x_low, x_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v52.rotation.elt[0][0]), (__m128)LODWORD(v52.rotation.elt[1][0]))))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v52.rotation.elt[2][2])
                            + (float)((float)(y_low.m128_f32[0] * v52.rotation.elt[2][1])
                                    + (float)(x_low.m128_f32[0] * v52.rotation.elt[2][0])))
                    + v52.translation.z;
  _mm_storel_ps((double *)&angleRads.m_origin.x, v36);
  LODWORD(angleRads.m_origin.z) = z_low.m128_i32[0];
  angleRads.m_direction = this->mouseRay.m_direction;
  G3D::CoordinateFrame::toObjectSpace(&v62, &v52, &angleRads);
  v37 = *((_QWORD *)this->drag + 18);
  v38 = (__m128)0x3F000000u;
  v39 = (__m128)*(unsigned int *)(v37 + 8);
  v39.m128_f32[0] = v39.m128_f32[0] * 0.5;
  v60 = v39;
  v40 = (__m128)*(unsigned int *)(v37 + 12);
  v40.m128_f32[0] = v40.m128_f32[0] * 0.5;
  v58 = v40;
  v38.m128_f32[0] = 0.5 * *(float *)(v37 + 16);
  v59 = v38;
  *(double *)v38.m128_u64 = (*(double (__fastcall **)(__int64, size_t))(*(_QWORD *)v37 + 72LL))(
                              v37,
                              this->myDragSurfaceId);
  plane = (G3D::Plane)_mm_movelh_ps(v38, v40);
  v40.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&v62.m_direction.x, 229).m128i_i32;
  v41 = fsqrt(
          (float)(v62.m_direction.z * v62.m_direction.z)
        + (float)((float)(v40.m128_f32[0] * v40.m128_f32[0]) + (float)(v62.m_direction.x * v62.m_direction.x)));
  v42 = (__m128)0x3F800000u;
  v43 = (__m128)0x3F800000u;
  v43.m128_f32[0] = 1.0 / v41;
  v38.m128_f32[0] = v62.m_direction.z * (float)(1.0 / v41);
  v44 = _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), (__m128)*(unsigned __int64 *)&v62.m_direction.x);
  *(_QWORD *)&v53.elt[0][0] = &edgeLine1;
  *(G3D::Vector3 *)&v53.elt[0][2] = v62.m_origin;
  v45 = _mm_shuffle_ps(v44, v44, 229).m128_f32[0];
  v42.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v38.m128_f32[0] * v38.m128_f32[0])
                    + (float)((float)(v45 * v45) + (float)(v44.m128_f32[0] * v44.m128_f32[0])));
  _mm_storel_ps((double *)&v53.elt[1][2], _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), v44));
  v53.elt[2][1] = v38.m128_f32[0] * v42.m128_f32[0];
  RBX::Math::intersectLinePlane((const RBX::Line *)&v53, &plane, &this->dragHitLocal);
  v46 = v60;
  v47 = v58;
  v48 = v59;
  v46.m128_f32[0] = fminf(v60.m128_f32[0] * 100.0, fmaxf(v60.m128_f32[0] * -100.0, this->dragHitLocal.x));
  v47.m128_f32[0] = fminf(v58.m128_f32[0] * 100.0, fmaxf(v58.m128_f32[0] * -100.0, this->dragHitLocal.y));
  v48.m128_f32[0] = fminf(v59.m128_f32[0] * 100.0, fmaxf(-100.0 * v59.m128_f32[0], this->dragHitLocal.z));
  v44.m128_f32[0] = (float)(v52.translation.z
                          - (float)((float)((float)(v48.m128_f32[0] * v52.rotation.elt[2][2])
                                          + (float)((float)(v47.m128_f32[0] * v52.rotation.elt[2][1])
                                                  + (float)(v46.m128_f32[0] * v52.rotation.elt[2][0])))
                                  + v52.translation.z))
                  + this->snapInfo.hitWorld.z;
  _mm_storel_ps(
    (double *)&v52.translation.x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)&this->snapInfo.hitWorld.x,
      _mm_sub_ps(
        (__m128)*(unsigned __int64 *)&v52.translation.x,
        _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v48, v48, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v52.rotation.elt[0][2]), (__m128)LODWORD(v52.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v47, v47, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v52.rotation.elt[0][1]), (__m128)LODWORD(v52.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v46, v46, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v52.rotation.elt[0][0]), (__m128)LODWORD(v52.rotation.elt[1][0]))))),
          (__m128)*(unsigned __int64 *)&v52.translation.x))));
  LODWORD(v52.translation.z) = v44.m128_i32[0];
  pi = this->dragPart.pn.pi_;
  use_count = pi->use_count_;
  do
  {
    v51 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v51 != use_count );
  (*((void (__fastcall **)(boost::weak_ptr<RBX::PartInstance>::element_type *, RBX::CoordinateFrame *))this->dragPart.px->_vptr$EventSource
   + 62))(
    this->dragPart.px,
    &v52);
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
  return RBX::RunDragger::snapDragPart(this);
}


// Address: 0x1713290 | Name: _ZN3RBX10RunDragger19getSnapSurfaceCoordEv
RBX::CoordinateFrame *__fastcall RBX::RunDragger::getSnapSurfaceCoord(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::RunDragger *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 v3; // xmm3
  float v4; // xmm0_4
  __int128 v5; // xmm1
  int v7; // [rsp+4h] [rbp-74h] BYREF
  G3D::Matrix3 v8; // [rsp+8h] [rbp-70h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-48h] BYREF
  float v10; // [rsp+54h] [rbp-24h]
  float v11; // [rsp+58h] [rbp-20h]
  float v12; // [rsp+5Ch] [rbp-1Ch]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this->snapInfo.snap + 18) + 24LL))(*((_QWORD *)this->snapInfo.snap
                                                                                                 + 18)) == 10 )
  {
    *(_QWORD *)&v8.elt[0][0] = 0;
    v8.elt[0][2] = 0.0;
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
    *(RBX::RbxRay *)&rkMatrix.elt[0][0] = this->mouseRay;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, G3D::Matrix3 *, G3D::Matrix3 *, int *, RBX::CoordinateFrame *, _QWORD))(**((_QWORD **)this->snapInfo.snap + 18) + 240LL))(
           *((_QWORD *)this->snapInfo.snap + 18),
           &rkMatrix,
           &v8,
           &v7,
           retstr,
           0) )
    {
      this->snapInfo.mySurfaceId = v7;
      this->snapInfo.hitWorld = *(RBX::Vector3 *)&v8.elt[0][0];
    }
  }
  else
  {
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->snapInfo.snap);
    (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, size_t))(**((_QWORD **)this->snapInfo.snap + 18) + 80LL))(
      &rkMatrix,
      *((_QWORD *)this->snapInfo.snap + 18),
      this->snapInfo.mySurfaceId);
    G3D::Matrix3::operator*(&v8, &CoordinateFrame->rotation, &rkMatrix);
    v3 = _mm_add_ps(
           (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps((__m128)LODWORD(v12), (__m128)LODWORD(v12), 224),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)LODWORD(v11), (__m128)LODWORD(v11), 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)LODWORD(v10), (__m128)LODWORD(v10), 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
    v4 = (float)((float)(v12 * CoordinateFrame->rotation.elt[2][2])
               + (float)((float)(v11 * CoordinateFrame->rotation.elt[2][1])
                       + (float)(v10 * CoordinateFrame->rotation.elt[2][0])))
       + CoordinateFrame->translation.z;
    retstr->rotation.elt[2][2] = v8.elt[2][2];
    v5 = *(_OWORD *)&v8.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v8.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v5;
    _mm_storel_ps((double *)&retstr->translation.x, v3);
    retstr->translation.z = v4;
  }
  return retstr;
}


// Address: 0x1713460 | Name: _ZN3RBX10RunDragger12snapDragPartEv
bool __fastcall RBX::RunDragger::snapDragPart(RBX::RunDragger *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 v2; // xmm4
  __m128 v3; // xmm2
  __m128 v4; // xmm5
  __m128 v5; // xmm2
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  __m128 v8; // xmm2
  __m128 v9; // xmm4
  const RBX::CoordinateFrame *v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v15; // ett
  __m128 v16; // xmm0
  float v19; // [rsp+Ch] [rbp-DCh]
  float v20; // [rsp+Ch] [rbp-DCh]
  float v21; // [rsp+10h] [rbp-D8h]
  float v22; // [rsp+10h] [rbp-D8h]
  float v23; // [rsp+18h] [rbp-D0h]
  float v24; // [rsp+1Ch] [rbp-CCh]
  RBX::CoordinateFrame v25; // [rsp+20h] [rbp-C8h] BYREF
  _OWORD rkMatrix[2]; // [rsp+50h] [rbp-98h] BYREF
  __int128 rkMatrix_32; // [rsp+70h] [rbp-78h]
  __m128 v28; // [rsp+80h] [rbp-68h]
  __m128 v29; // [rsp+90h] [rbp-58h]
  G3D::Matrix3 v30; // [rsp+A8h] [rbp-40h] BYREF
  RBX::Vector3 v31; // 0:kr00_12.12

  RBX::RunDragger::getSnapSurfaceCoord(&v25, this);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->drag);
  (*(void (__fastcall **)(_OWORD *, _QWORD, size_t))(**((_QWORD **)this->drag + 18) + 80LL))(
    rkMatrix,
    *((_QWORD *)this->drag + 18),
    this->myDragSurfaceId);
  G3D::Matrix3::operator*(&v30, &CoordinateFrame->rotation, (const G3D::Matrix3 *)rkMatrix);
  v2 = (__m128)HIDWORD(rkMatrix_32);
  v3 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
  v3.m128_f32[0] = (float)((float)(v3.m128_f32[0] * *((float *)&rkMatrix_32 + 3))
                         + (float)((float)(CoordinateFrame->rotation.elt[0][1] * *((float *)&rkMatrix_32 + 2))
                                 + (float)(CoordinateFrame->rotation.elt[0][0] * *((float *)&rkMatrix_32 + 1))))
                 + CoordinateFrame->translation.x;
  v4 = v3;
  v19 = v3.m128_f32[0];
  v5 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
  v5.m128_f32[0] = (float)((float)(v5.m128_f32[0] * *((float *)&rkMatrix_32 + 3))
                         + (float)((float)(CoordinateFrame->rotation.elt[1][1] * *((float *)&rkMatrix_32 + 2))
                                 + (float)(CoordinateFrame->rotation.elt[1][0] * *((float *)&rkMatrix_32 + 1))))
                 + CoordinateFrame->translation.y;
  v24 = v5.m128_f32[0];
  v21 = (float)((float)(*((float *)&rkMatrix_32 + 3) * CoordinateFrame->rotation.elt[2][2])
              + (float)((float)(*((float *)&rkMatrix_32 + 2) * CoordinateFrame->rotation.elt[2][1])
                      + (float)(*((float *)&rkMatrix_32 + 1) * CoordinateFrame->rotation.elt[2][0])))
      + CoordinateFrame->translation.z;
  v2.m128_f32[0] = v21;
  v6 = v4;
  v6.m128_f32[0] = v4.m128_f32[0] - v25.translation.x;
  v7 = v5;
  v7.m128_f32[0] = v5.m128_f32[0] - v25.translation.y;
  v8 = v2;
  v8.m128_f32[0] = v21 - v25.translation.z;
  v9 = _mm_add_ps(
         _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&v25.rotation.elt[2][0]),
         _mm_add_ps(
           _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)&v25.rotation.elt[1][0]),
           _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), (__m128)*(unsigned __int64 *)&v25.rotation.elt[0][0])));
  v8.m128_f32[0] = (float)((float)(v21 - v25.translation.z) * v25.rotation.elt[2][2])
                 + (float)((float)(v7.m128_f32[0] * v25.rotation.elt[1][2])
                         + (float)((float)(v4.m128_f32[0] - v25.translation.x) * v25.rotation.elt[0][2]));
  _mm_storel_ps((double *)&v30, v9);
  LODWORD(v30.elt[0][2]) = v8.m128_i32[0];
  v31 = RBX::Math::iRoundVector3((const RBX::Vector3 *)&v30);
  v6.m128_i32[0] = LODWORD(v31.x);
  v6.m128_i32[1] = LODWORD(v31.y);
  v28 = v6;
  v29 = _mm_shuffle_ps(v6, v6, 229);
  v23 = (float)((float)((float)(v25.rotation.elt[0][2] * v31.z)
                      + (float)((float)(v25.rotation.elt[0][1] * v29.m128_f32[0])
                              + (float)(v25.rotation.elt[0][0] * v31.x)))
              + v25.translation.x)
      - v19;
  v20 = (float)((float)((float)(v25.rotation.elt[1][2] * v31.z)
                      + (float)((float)(v25.rotation.elt[1][1] * v29.m128_f32[0])
                              + (float)(v25.rotation.elt[1][0] * v31.x)))
              + v25.translation.y)
      - v24;
  v22 = (float)((float)((float)(v31.z * v25.rotation.elt[2][2])
                      + (float)((float)(v29.m128_f32[0] * v25.rotation.elt[2][1])
                              + (float)(v25.rotation.elt[2][0] * v31.x)))
              + v25.translation.z)
      - v21;
  v10 = RBX::Primitive::getCoordinateFrame(this->drag);
  v11 = *(_OWORD *)&v10->rotation.elt[0][0];
  v12 = *(_OWORD *)&v10->rotation.elt[1][1];
  rkMatrix_32 = *(_OWORD *)&v10->rotation.elt[2][2];
  rkMatrix[1] = v12;
  rkMatrix[0] = v11;
  *((float *)&rkMatrix_32 + 1) = v23 + *((float *)&rkMatrix_32 + 1);
  *((float *)&rkMatrix_32 + 2) = v20 + *((float *)&rkMatrix_32 + 2);
  *((float *)&rkMatrix_32 + 3) = v22 + *((float *)&rkMatrix_32 + 3);
  pi = this->dragPart.pn.pi_;
  use_count = pi->use_count_;
  do
  {
    v15 = use_count;
    use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
  }
  while ( v15 != use_count );
  (*((void (__fastcall **)(boost::weak_ptr<RBX::PartInstance>::element_type *, _OWORD *))this->dragPart.px->_vptr$EventSource
   + 62))(
    this->dragPart.px,
    rkMatrix);
  v16 = v28;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(
        pi,
        *(double *)v16.m128_u64);
      v16 = v28;
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(
          pi,
          *(double *)v16.m128_u64);
        v16 = v28;
      }
    }
  }
  if ( v16.m128_f32[0] == this->snapInfo.lastDragSnap.x
    && v29.m128_f32[0] == this->snapInfo.lastDragSnap.y
    && v31.z == this->snapInfo.lastDragSnap.z )
  {
    return 0;
  }
  _mm_storel_ps((double *)&this->snapInfo.lastDragSnap.x, v16);
  this->snapInfo.lastDragSnap.z = v31.z;
  return 1;
}


// Address: 0x1713800 | Name: _ZN3RBX10RunDragger8notTriedEPNS_9PrimitiveERKN3G3D5ArrayIS2_Li10ELm32EEE
bool __fastcall RBX::RunDragger::notTried(
        RBX::RunDragger *this,
        RBX::Primitive *check,
        const G3D::Array<RBX::Primitive *,10,32> *tried)
{
  __int64 num; // rax
  __int64 v4; // rcx
  RBX::Primitive **data; // rdx

  if ( !check )
    return 0;
  num = tried->num;
  v4 = num;
  if ( num > 0 )
  {
    data = tried->data;
    v4 = 0;
    while ( data[v4] != check )
    {
      if ( ++v4 >= num )
      {
        v4 = num;
        return v4 == num;
      }
    }
  }
  return v4 == num;
}


// Address: 0x1713840 | Name: _ZN3RBX10RunDragger8adjacentEPNS_9PrimitiveES2_
bool __fastcall RBX::RunDragger::adjacent(RBX::RunDragger *this, RBX::Primitive *p0, RBX::Primitive *p1)
{
  double v3; // xmm1_8
  RBX::Collision::Contact *i; // rax
  RBX::Primitive *prim0; // rcx

  for ( i = RBX::Primitive::getFirstContactNew(p0); i; i = RBX::Primitive::getNextContactNew(p0, i) )
  {
    prim0 = i->prim0;
    if ( prim0 == p0 )
    {
      if ( i->prim1 == p1 )
        return RBX::Collision::Contact::computeIsAdjacentNonStep(i, *(float *)&dword_2859438, v3);
    }
    else if ( prim0 == p1 )
    {
      return RBX::Collision::Contact::computeIsAdjacentNonStep(i, *(float *)&dword_2859438, v3);
    }
  }
  return 0;
}


// Address: 0x17138b0 | Name: _ZN3RBX10RunDragger11rayHitsPartERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEEb
RBX::RunDragger::SnapInfo *__fastcall RBX::RunDragger::rayHitsPart(
        RBX::RunDragger::SnapInfo *__return_ptr retstr,
        RBX::RunDragger *this,
        const G3D::Array<RBX::Primitive *,10,32> *triedSnap,
        bool forceAdjacent)
{
  double v4; // xmm1_8
  RBX::PartInstance *MousePart; // rax
  RBX::Primitive *px; // rbx
  __int64 num; // rax
  __int64 v9; // rcx
  RBX::Primitive *drag; // rbp
  RBX::Collision::Contact *i; // rax
  RBX::Primitive *prim0; // rcx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v16; // rbx
  RBX::RunDragger::SnapInfo v19; // [rsp+8h] [rbp-90h] BYREF
  RBX::PartByLocalCharacter v20; // [rsp+40h] [rbp-58h] BYREF

  v19.snap = 0;
  v19.mySurfaceId = -1;
  *(_QWORD *)&v19.hitWorld.x = 0x7F8000007F800000LL;
  v19.hitWorld.z = INFINITY;
  *(_QWORD *)&v19.lastHitWorld.x = 0x7F8000007F800000LL;
  v19.lastHitWorld.z = INFINITY;
  *(_QWORD *)&v19.lastDragSnap.x = 0x7F8000007F800000LL;
  v19.lastDragSnap.z = INFINITY;
  RBX::PartByLocalCharacter::PartByLocalCharacter(&v20, (RBX::Instance *)this->workspace);
  MousePart = RBX::MouseCommand::getMousePart(
                &this->mouseRay,
                *(const RBX::ContactManager **)(*((_QWORD *)this->workspace + 59) + 784LL),
                this->drag,
                &v20,
                &v19.hitWorld,
                2048.0);
  if ( !MousePart )
    goto LABEL_19;
  px = MousePart->primitive.px;
  v19.snap = px;
  if ( !px )
    goto LABEL_19;
  num = triedSnap->num;
  if ( num > 0 )
  {
    v9 = 0;
    while ( triedSnap->data[v9] != px )
    {
      if ( ++v9 >= num )
        goto LABEL_9;
    }
    if ( num != v9 )
      goto LABEL_19;
  }
LABEL_9:
  if ( forceAdjacent )
  {
    drag = this->drag;
    for ( i = RBX::Primitive::getFirstContactNew(px); i; i = RBX::Primitive::getNextContactNew(px, i) )
    {
      prim0 = i->prim0;
      if ( prim0 == px )
        prim0 = i->prim1;
      if ( prim0 == drag )
      {
        if ( !RBX::Collision::Contact::computeIsAdjacentNonStep(i, *(float *)&dword_2859438, v4) )
          goto LABEL_19;
        goto LABEL_17;
      }
    }
    goto LABEL_19;
  }
LABEL_17:
  RBX::RunDragger::SnapInfo::updateSurfaceFromHit(&v19);
  if ( !v19.snap )
  {
LABEL_19:
    retstr->snap = 0;
    retstr->mySurfaceId = -1;
    *(_QWORD *)&retstr->hitWorld.x = 0x7F8000007F800000LL;
    retstr->hitWorld.z = INFINITY;
    *(_QWORD *)&retstr->lastHitWorld.x = 0x7F8000007F800000LL;
    retstr->lastHitWorld.z = INFINITY;
    *(_QWORD *)&retstr->lastDragSnap.x = 0x7F8000007F800000LL;
    retstr->lastDragSnap.z = INFINITY;
    goto LABEL_20;
  }
  *(_QWORD *)&retstr->lastDragSnap.z = *(_QWORD *)&v19.lastDragSnap.z;
  v13 = *(_OWORD *)&v19.snap;
  v14 = *(_OWORD *)&v19.hitWorld.x;
  *(_OWORD *)&retstr->lastHitWorld.y = *(_OWORD *)&v19.lastHitWorld.y;
  *(_OWORD *)&retstr->hitWorld.x = v14;
  *(_OWORD *)&retstr->snap = v13;
LABEL_20:
  v20._vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  pi = v20.head.pn.pi_;
  if ( v20.head.pn.pi_ )
  {
    if ( !_InterlockedSub(&v20.head.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v16 = v20.character.pn.pi_;
  if ( v20.character.pn.pi_ )
  {
    if ( !_InterlockedSub(&v20.character.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
      if ( !_InterlockedSub(&v16->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
    }
  }
  return retstr;
}


// Address: 0x1713b70 | Name: _ZN3RBX10RunDragger17bestProximatePartERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEEMNS_9Collision7ContactEFbfE
RBX::RunDragger::SnapInfo *__fastcall RBX::RunDragger::bestProximatePart(
        RBX::RunDragger::SnapInfo *__return_ptr retstr,
        RBX::RunDragger *this,
        const G3D::Array<RBX::Primitive *,10,32> *triedSnap,
        RBX::Collision::Contact::ProximityTest proximityTest)
{
  __int64 v4; // r8
  __int64 v5; // r14
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Collision::Contact *NextContactNew; // rbp
  RBX::Collision::Contact *v11; // rdi
  RBX::Collision::Contact::ProximityTest v12; // rcx
  RBX::Primitive *prim0; // rdx
  __int64 num; // rax
  __int64 v15; // rsi
  RBX::Primitive *snap; // r15
  unsigned int *v17; // rax
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v21; // xmm7
  float v22; // xmm8_4
  __m128 v23; // xmm2
  __m128 v24; // xmm3
  __m128 v25; // xmm0
  __m128 v26; // xmm1
  __m128 v27; // xmm0
  __m128 v28; // xmm0
  __m128 v29; // xmm0
  float v31; // [rsp+0h] [rbp-F8h]
  float z; // [rsp+4h] [rbp-F4h]
  __int64 v34; // [rsp+10h] [rbp-E8h]
  __int64 v35; // [rsp+18h] [rbp-E0h]
  size_t mySurfaceId; // [rsp+20h] [rbp-D8h]
  RBX::RunDragger::SnapInfo v37; // [rsp+28h] [rbp-D0h] BYREF
  __m128 z_low; // [rsp+60h] [rbp-98h]
  __m128 v39; // [rsp+70h] [rbp-88h]
  __m128 v40; // [rsp+80h] [rbp-78h]
  __m128 v41; // [rsp+90h] [rbp-68h]
  __m128 v42; // [rsp+A0h] [rbp-58h]
  __m128 v43; // [rsp+B0h] [rbp-48h]

  v5 = v4;
  retstr->snap = 0;
  retstr->mySurfaceId = -1;
  *(_QWORD *)&retstr->hitWorld.x = 0x7F8000007F800000LL;
  retstr->hitWorld.z = INFINITY;
  *(_QWORD *)&retstr->lastHitWorld.x = 0x7F8000007F800000LL;
  retstr->lastHitWorld.z = INFINITY;
  *(_QWORD *)&retstr->lastDragSnap.x = 0x7F8000007F800000LL;
  retstr->lastDragSnap.z = INFINITY;
  FirstContactNew = RBX::Primitive::getFirstContactNew(this->drag);
  if ( FirstContactNew )
  {
    NextContactNew = FirstContactNew;
    do
    {
      v11 = (RBX::Collision::Contact *)((char *)NextContactNew + v5);
      v12 = proximityTest;
      if ( ((unsigned __int8)proximityTest & 1) != 0 )
        v12 = *(RBX::Collision::Contact::ProximityTest *)((char *)v11->_vptr$Contact
                                                        + (unsigned __int64)proximityTest
                                                        - 1);
      if ( v12(v11, *(float *)&dword_2859438) )
      {
        prim0 = NextContactNew->prim0;
        if ( prim0 == this->drag )
        {
          prim0 = NextContactNew->prim1;
          if ( prim0 )
          {
LABEL_10:
            num = triedSnap->num;
            if ( num <= 0 )
              goto LABEL_16;
            v15 = 0;
            while ( triedSnap->data[v15] != prim0 )
            {
              if ( ++v15 >= num )
                goto LABEL_16;
            }
            if ( num == v15 )
            {
LABEL_16:
              RBX::RunDragger::createSnapSurface(&v37, this, prim0, 0);
              snap = v37.snap;
              if ( v37.snap )
              {
                mySurfaceId = v37.mySurfaceId;
                v39 = (__m128)*(unsigned __int64 *)&v37.hitWorld.x;
                z_low = (__m128)LODWORD(v37.hitWorld.z);
                v35 = *(_QWORD *)&v37.lastHitWorld.x;
                z = v37.lastHitWorld.z;
                v34 = *(_QWORD *)&v37.lastDragSnap.x;
                v31 = v37.lastDragSnap.z;
                v17 = (unsigned int *)*((_QWORD *)v37.snap + 18);
                v18 = (__m128)v17[2];
                v19 = (__m128)v17[3];
                v19.m128_f32[0] = v19.m128_f32[0] * 0.5;
                v42 = v19;
                v43 = _mm_mul_ps(_mm_unpacklo_ps(v18, (__m128)v17[4]), *(__m128 *)&stru_3EB1B0.x);
                v40 = _mm_xor_ps(v19, *(__m128 *)&stru_3E4970.x);
                v41 = _mm_xor_ps(v43, *(__m128 *)&stru_3E4970.x);
                CoordinateFrame = RBX::Primitive::getCoordinateFrame(v37.snap);
                v21 = v39;
                v22 = z_low.m128_f32[0];
                v23 = v39;
                v23.m128_f32[0] = v39.m128_f32[0] - CoordinateFrame->translation.x;
                v24 = _mm_shuffle_ps(v39, v39, 229);
                v25 = _mm_sub_ps(
                        _mm_shuffle_ps(_mm_shuffle_ps(z_low, v24, 0), v24, 226),
                        (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.y);
                v26 = _mm_mul_ps(
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]),
                          (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1])),
                        v25);
                v26.m128_f32[0] = _mm_shuffle_ps(v26, v26, 229).m128_f32[0]
                                + (float)((float)(CoordinateFrame->rotation.elt[0][1] * v23.m128_f32[0])
                                        + v26.m128_f32[0]);
                v27 = _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v25, v25, 229),
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0]),
                            (__m128)LODWORD(CoordinateFrame->rotation.elt[2][2]))),
                        _mm_add_ps(
                          _mm_mul_ps(
                            _mm_shuffle_ps(v25, v25, 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]),
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
                          _mm_mul_ps(
                            _mm_shuffle_ps(v23, v23, 224),
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2])))));
                v24.m128_f32[0] = fminf(v42.m128_f32[0], fmaxf(v40.m128_f32[0], v26.m128_f32[0]));
                v28 = _mm_sub_ps(v27, _mm_min_ps(v43, _mm_max_ps(v41, v27)));
                v29 = _mm_mul_ps(v28, v28);
                if ( fsqrt(
                       _mm_shuffle_ps(v29, v29, 229).m128_f32[0]
                     + (float)((float)((float)(v26.m128_f32[0] - v24.m128_f32[0])
                                     * (float)(v26.m128_f32[0] - v24.m128_f32[0]))
                             + v29.m128_f32[0])) < 3.4028235e38 )
                {
                  retstr->snap = snap;
                  retstr->mySurfaceId = mySurfaceId;
                  _mm_storel_ps((double *)&retstr->hitWorld.x, v21);
                  retstr->hitWorld.z = v22;
                  *(_QWORD *)&retstr->lastHitWorld.x = v35;
                  retstr->lastHitWorld.z = z;
                  *(_QWORD *)&retstr->lastDragSnap.x = v34;
                  retstr->lastDragSnap.z = v31;
                }
              }
            }
          }
        }
        else if ( prim0 )
        {
          goto LABEL_10;
        }
      }
      NextContactNew = RBX::Primitive::getNextContactNew(this->drag, NextContactNew);
    }
    while ( NextContactNew );
  }
  return retstr;
}


// Address: 0x1713ea0 | Name: _ZN3RBX10RunDragger11fallOffEdgeEv
bool __fastcall RBX::RunDragger::fallOffEdge(RBX::RunDragger *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this->snapInfo.snap + 18) + 24LL))(*((_QWORD *)this->snapInfo.snap + 18)) != 10
      && !RBX::Joint::FacesOverlapped(
            this->snapInfo.snap,
            this->snapInfo.mySurfaceId,
            this->drag,
            this->myDragSurfaceId,
            1.0);
}


// Address: 0x1713ef0 | Name: _ZN3RBX10RunDragger11fallOffPartERb
bool __fastcall RBX::RunDragger::fallOffPart(RBX::RunDragger *this, bool *snapped)
{
  RBX::RunDragger::SnapInfo *p_snapInfo; // rbp
  RBX::Primitive *snap; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  RBX::Primitive *v7; // rbx
  void *v8; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  RBX::RunDragger::SnapInfo v10; // [rsp+10h] [rbp-68h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this->snapInfo.snap + 18) + 24LL))(*((_QWORD *)this->snapInfo.snap
                                                                                                 + 18)) == 10 )
    return 0;
  p_snapInfo = &this->snapInfo;
  *(_OWORD *)ptr = 0;
  snap = this->snapInfo.snap;
  if ( snap )
  {
    do
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)snap + 18) + 24LL))(*((_QWORD *)snap + 18)) == 10 )
        break;
      if ( RBX::Joint::FacesOverlapped(
             this->snapInfo.snap,
             this->snapInfo.mySurfaceId,
             this->drag,
             this->myDragSurfaceId,
             1.0) )
      {
        break;
      }
      G3D::Array<unsigned long,10,32ul>::append((G3D::Array<unsigned long,10,32> *)ptr, &this->snapInfo.mySurfaceId);
      RBX::RunDragger::createSnapSurface(&v10, this, this->snapInfo.snap, (G3D::Array<unsigned long,10,32> *)ptr);
      this->snapInfo.lastDragSnap.z = v10.lastDragSnap.z;
      v5 = *(_OWORD *)&v10.snap;
      v6 = *(_OWORD *)&v10.hitWorld.x;
      *(_OWORD *)&this->snapInfo.lastHitWorld.y = *(_OWORD *)&v10.lastHitWorld.y;
      *(_OWORD *)&this->snapInfo.hitWorld.x = v6;
      *(_OWORD *)&p_snapInfo->snap = v5;
      if ( !p_snapInfo->snap )
        break;
      *snapped = RBX::RunDragger::moveDragPart(this);
      snap = p_snapInfo->snap;
    }
    while ( p_snapInfo->snap );
    v7 = p_snapInfo->snap;
    v8 = ptr[0];
  }
  else
  {
    v8 = 0;
    v7 = 0;
  }
  RBX::Memory::deallocate(v8);
  return v7 == 0;
}


// Address: 0x1714040 | Name: _ZN3RBX10RunDragger9collidingEv
bool __fastcall RBX::RunDragger::colliding(RBX::RunDragger *this)
{
  float v1; // xmm1_4

  return RBX::ContactManager::intersectingOthers(
           *(RBX::ContactManager **)(*((_QWORD *)this->workspace + 59) + 784LL),
           this->drag,
           v1);
}


// Address: 0x1714070 | Name: _ZN3RBX10RunDragger17rayHitsCloserPartEv
bool __fastcall RBX::RunDragger::rayHitsCloserPart(RBX::RunDragger *this)
{
  __m128 v1; // xmm3
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm0
  bool v5; // bl
  G3D::Array<RBX::Primitive *,10,32> v7; // [rsp+0h] [rbp-58h] BYREF
  RBX::RunDragger::SnapInfo v8; // [rsp+18h] [rbp-40h] BYREF

  v7 = 0;
  RBX::RunDragger::rayHitsPart(&v8, this, &v7, 0);
  if ( !v8.snap
    || v8.snap == this->snapInfo.snap
    || (v1 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(v8.hitWorld.x), (__m128)LODWORD(this->snapInfo.hitWorld.x)),
               _mm_shuffle_ps(
                 (__m128)LODWORD(this->mouseRay.m_origin.x),
                 (__m128)LODWORD(this->mouseRay.m_origin.x),
                 224)),
        v2 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(v8.hitWorld.y), (__m128)LODWORD(this->snapInfo.hitWorld.y)),
               _mm_shuffle_ps(
                 (__m128)LODWORD(this->mouseRay.m_origin.y),
                 (__m128)LODWORD(this->mouseRay.m_origin.y),
                 224)),
        v3 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(v8.hitWorld.z), (__m128)LODWORD(this->snapInfo.hitWorld.z)),
               _mm_shuffle_ps(
                 (__m128)LODWORD(this->mouseRay.m_origin.z),
                 (__m128)LODWORD(this->mouseRay.m_origin.z),
                 224)),
        v4 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v3, v3), _mm_add_ps(_mm_mul_ps(v2, v2), _mm_mul_ps(v1, v1)))),
        v5 = 1,
        _mm_shuffle_ps(v4, v4, 229).m128_f32[0] <= v4.m128_f32[0]) )
  {
    v5 = 0;
  }
  RBX::Memory::deallocate(0);
  return v5;
}


// Address: 0x1714160 | Name: _ZN3RBX10RunDragger16tooCloseToCameraEv
bool __fastcall RBX::RunDragger::tooCloseToCamera(RBX::RunDragger *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v3; // xmm4
  __m128 x_low; // xmm7
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm0

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->drag);
  v3 = (__m128)*(unsigned __int64 *)&this->dragPointLocal.y;
  x_low = (__m128)LODWORD(this->dragPointLocal.x);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[1][1], v3);
  v5.m128_f32[0] = (float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0]
                         + (float)((float)(CoordinateFrame->rotation.elt[1][0] * x_low.m128_f32[0]) + v5.m128_f32[0]))
                 + CoordinateFrame->translation.y;
  v6 = _mm_sub_ps(
         _mm_add_ps(
           _mm_unpacklo_ps(
             (__m128)LODWORD(CoordinateFrame->translation.x),
             (__m128)LODWORD(CoordinateFrame->translation.z)),
           _mm_add_ps(
             _mm_mul_ps(
               (__m128)_mm_shuffle_epi32((__m128i)v3, 229),
               _mm_unpacklo_ps(
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                 (__m128)LODWORD(CoordinateFrame->rotation.elt[2][2]))),
             _mm_add_ps(
               _mm_mul_ps(
                 (__m128)_mm_shuffle_epi32((__m128i)v3, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1]))),
               _mm_mul_ps(
                 _mm_shuffle_ps(x_low, x_low, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0])))))),
         _mm_unpacklo_ps((__m128)LODWORD(this->mouseRay.m_origin.x), (__m128)LODWORD(this->mouseRay.m_origin.z)));
  v7 = _mm_mul_ps(v6, v6);
  return fsqrt(
           _mm_shuffle_ps(v7, v7, 229).m128_f32[0]
         + (float)((float)((float)(v5.m128_f32[0] - this->mouseRay.m_origin.y)
                         * (float)(v5.m128_f32[0] - this->mouseRay.m_origin.y))
                 + v7.m128_f32[0])) < 6.0;
}


// Address: 0x1714240 | Name: _ZN3RBX10RunDragger8findSnapERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEE
RBX::RunDragger::SnapInfo *__fastcall RBX::RunDragger::findSnap(
        RBX::RunDragger::SnapInfo *__return_ptr retstr,
        RBX::RunDragger *this,
        const G3D::Array<RBX::Primitive *,10,32> *triedSnap)
{
  RBX::Primitive *snap; // rax
  __int128 v6; // xmm0
  float z; // ecx
  __int64 v8; // rdx
  float v9; // esi
  __int64 v10; // rdi
  float v11; // r8d
  RBX::RunDragger::SnapInfo v13; // [rsp+8h] [rbp-50h] BYREF

  RBX::RunDragger::rayHitsPart(&v13, this, triedSnap, 1);
  snap = v13.snap;
  if ( v13.snap
    || (RBX::RunDragger::bestProximatePart(
          &v13,
          this,
          triedSnap,
          (RBX::Collision::Contact::ProximityTest)RBX::Collision::Contact::computeIsAdjacentNonStep),
        (snap = v13.snap) != 0)
    || (RBX::RunDragger::bestProximatePart(
          &v13,
          this,
          triedSnap,
          (RBX::Collision::Contact::ProximityTest)RBX::Collision::Contact::computeIsCollidingNonStep),
        (snap = v13.snap) != 0)
    || (RBX::RunDragger::rayHitsPart(&v13, this, triedSnap, 0), (snap = v13.snap) != 0) )
  {
    v6 = *(_OWORD *)&v13.mySurfaceId;
    z = v13.hitWorld.z;
    v8 = *(_QWORD *)&v13.lastHitWorld.x;
    v9 = v13.lastHitWorld.z;
    v10 = *(_QWORD *)&v13.lastDragSnap.x;
    v11 = v13.lastDragSnap.z;
    retstr->snap = snap;
    *(_OWORD *)&retstr->mySurfaceId = v6;
    retstr->hitWorld.z = z;
    *(_QWORD *)&retstr->lastHitWorld.x = v8;
    retstr->lastHitWorld.z = v9;
    *(_QWORD *)&retstr->lastDragSnap.x = v10;
    retstr->lastDragSnap.z = v11;
  }
  else
  {
    retstr->snap = 0;
    retstr->mySurfaceId = -1;
    *(_QWORD *)&retstr->hitWorld.x = 0x7F8000007F800000LL;
    retstr->hitWorld.z = INFINITY;
    *(_QWORD *)&retstr->lastHitWorld.x = 0x7F8000007F800000LL;
    retstr->lastHitWorld.z = INFINITY;
    *(_QWORD *)&retstr->lastDragSnap.x = 0x7F8000007F800000LL;
    retstr->lastDragSnap.z = INFINITY;
  }
  return retstr;
}


// Address: 0x1714350 | Name: _ZN3RBX10RunDragger18findNoSnapPositionERKN3G3D15CoordinateFrameE
void __fastcall RBX::RunDragger::findNoSnapPosition(RBX::RunDragger *this, const RBX::CoordinateFrame *original)
{
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rdi
  signed __int32 v6; // ett
  RBX::PartInstance *v7; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v9; // xmm0
  std::pair<G3D::Vector3,bool> v10; // kr20_16
  __m128 v11; // xmm0
  float v12; // xmm1_4
  __m128 v13; // xmm0
  __m128 v14; // xmm4
  float v15; // xmm5_4
  float v16; // xmm5_4
  double v17; // xmm0_8
  __int64 v18; // r14
  __int64 v19; // rbx
  volatile signed __int32 *v20; // rdi
  void *v21; // rdi
  boost::detail::sp_counted_base *v22; // rbx
  boost::detail::sp_counted_base *v23; // rbx
  G3D::Vector3 v24; // [rsp+0h] [rbp-D8h] BYREF
  RBX::RbxRay ray; // [rsp+10h] [rbp-C8h] BYREF
  G3D::Vector3 point; // [rsp+28h] [rbp-B0h] BYREF
  G3D::Vector3 __normal; // [rsp+38h] [rbp-A0h] BYREF
  G3D::Plane plane; // [rsp+48h] [rbp-90h] BYREF
  float z; // [rsp+5Ch] [rbp-7Ch]
  G3D::Array<RBX::Primitive *,10,32> primitives; // [rsp+60h] [rbp-78h] BYREF
  RBX::Vector3 hitPoint; // [rsp+78h] [rbp-60h] BYREF
  RBX::PartByLocalCharacter v32; // [rsp+88h] [rbp-50h] BYREF
  __m128 v33; // [rsp+B0h] [rbp-28h]
  RBX::Vector3 v34; // 0:kr00_12.12
  RBX::Vector3 v35; // 0:kr14_12.12

  pi = this->dragPart.pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    px = 0;
    while ( use_count )
    {
      v6 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
      if ( v6 == use_count )
      {
        px = this->dragPart.px;
        goto LABEL_8;
      }
    }
  }
  else
  {
    px = 0;
  }
  pi = 0;
LABEL_8:
  (*((void (__fastcall **)(boost::weak_ptr<RBX::PartInstance>::element_type *, const RBX::CoordinateFrame *))px->_vptr$EventSource
   + 62))(
    px,
    original);
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  this->snapInfo.mySurfaceId = -1;
  RBX::PartByLocalCharacter::PartByLocalCharacter(&v32, (RBX::Instance *)this->workspace);
  *(_QWORD *)&hitPoint.x = 0;
  hitPoint.z = 0.0;
  if ( !RBX::MouseCommand::getMousePart(
          &this->mouseRay,
          *(const RBX::ContactManager **)(*((_QWORD *)this->workspace + 59) + 784LL),
          this->drag,
          &v32,
          &hitPoint,
          2048.0) )
  {
    primitives = 0;
    G3D::Array<RBX::Primitive *,10,32ul>::append(&primitives, &this->drag);
    v7 = RBX::PartInstance::fromPrimitive(this->drag);
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v7);
    v33 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
    z = CoordinateFrame->translation.z;
    *(_QWORD *)&v24.x = 0;
    v24.z = 0.0;
    RBX::MouseCommand::getSearchRay(&ray, &this->mouseRay);
    *(_QWORD *)&__normal.x = 0x3F80000000000000LL;
    __normal.z = 0.0;
    _mm_storel_ps((double *)&point.x, (__m128)0LL);
    point.z = 0.0;
    G3D::Plane::Plane(&plane, &__normal, &point);
    if ( RBX::Math::intersectRayPlane(&ray, &plane, &v24) )
    {
      v9 = 0;
      memset(&ray, 0, sizeof(ray));
      v10 = RBX::DragUtilities::hitObjectOrPlane(
              &ray,
              &this->mouseRay,
              (const RBX::ContactManager *)*(_QWORD *)(*((_QWORD *)this->workspace + 59) + 784LL),
              1);
      v9.m128_u64[0] = *(_QWORD *)&v10.first.z;
      _mm_storel_ps((double *)&v24.x, v9);
      v24.z = v10.first.x;
      v11 = 0;
      _mm_storel_ps((double *)&plane._normal.x, (__m128)0LL);
      plane._normal.z = 0.0;
      v34 = RBX::DragUtilities::toGrid(&v24, &plane._normal);
      v11.m128_i32[0] = LODWORD(v34.x);
      v11.m128_i32[1] = LODWORD(v34.y);
      _mm_storel_ps((double *)&v24.x, v11);
      v24.z = v34.z;
      v12 = v34.z - z;
      _mm_storel_ps((double *)&__normal.x, _mm_sub_ps(v11, v33));
      __normal.z = v12;
      v13 = 0;
      _mm_storel_ps((double *)&point.x, (__m128)0LL);
      point.z = 0.0;
      v35 = RBX::DragUtilities::toGrid(&__normal, &point);
      v13.m128_i32[0] = LODWORD(v35.x);
      v13.m128_i32[1] = LODWORD(v35.y);
      v14 = _mm_shuffle_ps(v13, v13, 229);
      v15 = (float)(v35.z * 0.0) + (float)((float)(v35.x * 0.0) + v14.m128_f32[0]);
      v14.m128_f32[0] = v14.m128_f32[0] - v15;
      v16 = v15 * 0.0;
      v13.m128_f32[0] = v35.x - v16;
      _mm_storel_ps((double *)&plane._normal.x, _mm_unpacklo_ps(v13, v14));
      plane._normal.z = v35.z - v16;
      v17 = RBX::Dragger::safeMoveYDrop(
              &primitives,
              &plane._normal,
              *(RBX::ContactManager **)(*((_QWORD *)this->workspace + 59) + 784LL),
              0.0,
              v35.z - v16);
      v18 = *(_QWORD *)&ray.m_origin.x;
      if ( *(_QWORD *)&ray.m_origin.x )
      {
        v19 = *(_QWORD *)&ray.m_origin.z;
        if ( *(_QWORD *)&ray.m_origin.z == *(_QWORD *)&ray.m_origin.x )
        {
          v21 = *(void **)&ray.m_origin.x;
        }
        else
        {
          do
          {
            v20 = *(volatile signed __int32 **)(v19 - 8);
            if ( v20 && !_InterlockedSub(v20 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v20 + 24LL))(v20, v17);
            v19 -= 16;
          }
          while ( v18 != v19 );
          v21 = *(void **)&ray.m_origin.x;
        }
        *(_QWORD *)&ray.m_origin.z = v18;
        operator delete(v21);
      }
    }
    RBX::Memory::deallocate(primitives.data);
  }
  v32._vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  v22 = v32.head.pn.pi_;
  if ( v32.head.pn.pi_ )
  {
    if ( !_InterlockedSub(&v32.head.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  v23 = v32.character.pn.pi_;
  if ( v32.character.pn.pi_ && !_InterlockedSub(&v32.character.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
    if ( !_InterlockedSub(&v23->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
  }
}


// Address: 0x1714810 | Name: _ZN3RBX10RunDragger10rotatePartEPNS_12PartInstanceE
void __fastcall RBX::RunDragger::rotatePart(RBX::PartInstance *part)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v2; // xmm1
  __int128 v3; // xmm2
  _OWORD v4[4]; // [rsp+0h] [rbp-48h] BYREF

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v2 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  v4[0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v4[1] = v2;
  v4[2] = v3;
  RBX::Math::rotateMatrixAboutY90((RBX::Matrix3 *)v4, 1);
  (*((void (__fastcall **)(RBX::PartInstance *, _OWORD *))part->_vptr$EventSource + 62))(part, v4);
}


// Address: 0x1714860 | Name: _ZN3RBX10RunDragger32rotatePart90DegAboutSnapFaceAxisEN3G3D7Vector34AxisE
void __fastcall RBX::RunDragger::rotatePart90DegAboutSnapFaceAxis(RBX::RunDragger *this, G3D::Vector3::Axis axis)
{
  float angleInRads; // [rsp+0h] [rbp-4h] BYREF

  angleInRads = 1.5707964;
  RBX::RunDragger::rotatePartAboutSnapFaceAxis(this, axis, &angleInRads);
}


// Address: 0x1714880 | Name: _ZN3RBX10RunDragger27rotatePartAboutSnapFaceAxisEN3G3D7Vector34AxisERKf
void __fastcall RBX::RunDragger::rotatePartAboutSnapFaceAxis(
        RBX::RunDragger *this,
        G3D::Vector3::Axis axis,
        const float *angleInRads)
{
  __m128 v4; // xmm0
  float v5; // xmm0_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __int128 v11; // xmm0
  float v12; // [rsp+4h] [rbp-D4h]
  float v13; // [rsp+4h] [rbp-D4h]
  float v14; // [rsp+8h] [rbp-D0h]
  float v15; // [rsp+Ch] [rbp-CCh]
  RBX::CoordinateFrame v16; // [rsp+10h] [rbp-C8h] BYREF
  __m128 v17; // [rsp+40h] [rbp-98h]
  RBX::Vector3 v18; // [rsp+58h] [rbp-80h] BYREF
  RBX::CoordinateFrame v19; // [rsp+68h] [rbp-70h] BYREF
  RBX::Matrix3 m; // [rsp+98h] [rbp-40h] BYREF

  if ( this->snapInfo.snap && this->drag )
  {
    v4 = (__m128)0x3F800000u;
    if ( axis == G3D::Vector3::Axis::Z_AXIS )
    {
      v17 = 0;
      v12 = 1.0;
    }
    else
    {
      v12 = 0.0;
      if ( axis == G3D::Vector3::Axis::Y_AXIS )
        v4 = *(__m128 *)&up.x;
      v17 = v4;
    }
    RBX::RunDragger::getSnapSurfaceCoord(&v19, this);
    v5 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
    v15 = (float)(v19.rotation.elt[0][2] * v12)
        + (float)((float)(v19.rotation.elt[0][1] * v5) + (float)(v19.rotation.elt[0][0] * v17.m128_f32[0]));
    v14 = (float)(v19.rotation.elt[1][2] * v12)
        + (float)((float)(v19.rotation.elt[1][1] * v5) + (float)(v19.rotation.elt[1][0] * v17.m128_f32[0]));
    v13 = (float)(v12 * v19.rotation.elt[2][2])
        + (float)((float)(v5 * v19.rotation.elt[2][1]) + (float)(v19.rotation.elt[2][0] * v17.m128_f32[0]));
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->drag);
    v7 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v8 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&v16.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&v16.rotation.elt[1][1] = v7;
    *(_OWORD *)&v16.rotation.elt[2][2] = v8;
    v9 = (__m128)DWORD2(v7);
    v9.m128_f32[0] = (float)(*((float *)&v7 + 2) * v13)
                   + (float)((float)(v16.rotation.elt[1][0] * v14) + (float)(v16.rotation.elt[0][0] * v15));
    *(float *)&v8 = (float)(*(float *)&v7 * v14) + (float)(v16.rotation.elt[0][1] * v15);
    v10 = (__m128)HIDWORD(v7);
    v10.m128_f32[0] = (float)(v10.m128_f32[0] * v13) + *(float *)&v8;
    _mm_storel_ps((double *)&v18.x, _mm_unpacklo_ps(v9, v10));
    v18.z = (float)(v13 * v16.rotation.elt[2][2])
          + (float)((float)(v14 * v16.rotation.elt[1][2]) + (float)(v15 * v16.rotation.elt[0][2]));
    RBX::Math::fromRotationAxisAndAngle(&m, &v18, angleInRads);
    RBX::Math::orthonormalizeIfNecessary(&m);
    G3D::Matrix3::operator*=(&v16.rotation, &m);
    RBX::Primitive::setCoordinateFrame(this->drag, &v16);
    this->dragOriginalRotation.elt[2][2] = v16.rotation.elt[2][2];
    v11 = *(_OWORD *)&v16.rotation.elt[0][0];
    *(_OWORD *)&this->dragOriginalRotation.elt[1][1] = *(_OWORD *)&v16.rotation.elt[1][1];
    *(_OWORD *)&this->dragOriginalRotation.elt[0][0] = v11;
  }
}


// Address: 0x1714aa0 | Name: _ZN3RBX10RunDragger8tiltPartEPNS_12PartInstanceERKN3G3D15CoordinateFrameE
void __fastcall RBX::RunDragger::tiltPart(RBX::PartInstance *part, const RBX::CoordinateFrame *camera)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  RBX::NormalId ClosestObjectNormalId; // eax
  int v8; // ecx
  __m128 v9; // xmm0
  __int64 v10; // rax
  __m128 v11; // xmm1
  __m128 v12; // xmm2
  __m128 v13; // xmm1
  __int64 v14; // rbx
  __int64 v15; // rax
  __m128 v16; // xmm2
  float v17; // xmm3_4
  __m128 v18; // xmm0
  __m128 v19; // xmm2
  G3D::Vector3 v20; // [rsp+0h] [rbp-B8h] BYREF
  _BYTE objectR[48]; // [rsp+10h] [rbp-A8h] BYREF
  G3D::Matrix3 worldV; // [rsp+48h] [rbp-70h] BYREF
  G3D::Matrix3 v23; // [rsp+70h] [rbp-48h] BYREF
  G3D::Vector3 v24; // 0:kr00_12.12
  G3D::Vector3 v25; // 0:kr14_12.12

  CoordinateFrame = RBX::PartInstance::getCoordinateFrame(part);
  v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)objectR = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v4.m128_u64[1] = *(_QWORD *)&objectR[8];
  *(_OWORD *)&objectR[16] = v5;
  *(_OWORD *)&objectR[32] = v6;
  v24 = G3D::Matrix3::column(&camera->rotation, 0);
  v4.m128_i32[0] = LODWORD(v24.x);
  v4.m128_i32[1] = LODWORD(v24.y);
  _mm_storel_ps((double *)&worldV, v4);
  worldV.elt[0][2] = v24.z;
  ClosestObjectNormalId = RBX::Math::getClosestObjectNormalId(
                            (const G3D::Vector3 *)&worldV,
                            (const G3D::Matrix3 *)objectR);
  v8 = (-2 * (ClosestObjectNormalId / 3)) | 1;
  v9 = 0;
  v10 = ClosestObjectNormalId % 3;
  v11 = (__m128)*(unsigned int *)&objectR[4 * v10];
  v11.m128_f32[0] = v11.m128_f32[0] * (float)v8;
  v12 = (__m128)*(unsigned int *)&objectR[4 * v10 + 12];
  v12.m128_f32[0] = v12.m128_f32[0] * (float)v8;
  v13 = _mm_unpacklo_ps(v11, v12);
  v9.m128_f32[0] = (float)v8 * *(float *)&objectR[4 * v10 + 24];
  _mm_storel_ps((double *)&v20.x, v13);
  LODWORD(v20.z) = v9.m128_i32[0];
  v14 = *((_QWORD *)part->primitive.px + 18);
  v25 = G3D::Matrix3::column(&camera->rotation, 0);
  v9.m128_i32[0] = LODWORD(v25.x);
  v9.m128_i32[1] = LODWORD(v25.y);
  v13.m128_i32[0] = LODWORD(v25.z);
  _mm_storel_ps((double *)&worldV, v9);
  worldV.elt[0][2] = v25.z;
  v15 = (*(__int64 (__fastcall **)(__int64, G3D::Matrix3 *, _BYTE *))(*(_QWORD *)v14 + 96LL))(v14, &worldV, objectR);
  *(double *)v9.m128_u64 = (*(double (__fastcall **)(_QWORD, __int64))(**((_QWORD **)part->primitive.px + 18) + 88LL))(
                             *((_QWORD *)part->primitive.px + 18),
                             v15);
  v16 = v9;
  v17 = *(float *)&objectR[24] * v9.m128_f32[0];
  v18 = _mm_shuffle_ps(v9, v9, 229);
  v19 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v13, v13, 224),
            _mm_unpacklo_ps((__m128)*(unsigned int *)&objectR[8], (__m128)*(unsigned int *)&objectR[20])),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)*(unsigned int *)&objectR[4], (__m128)*(unsigned int *)&objectR[16]),
              v18),
            _mm_mul_ps(
              _mm_shuffle_ps(v16, v16, 224),
              _mm_unpacklo_ps((__m128)*(unsigned int *)objectR, (__m128)*(unsigned int *)&objectR[12]))));
  v13.m128_f32[0] = (float)(v25.z * *(float *)&objectR[32])
                  + (float)((float)(*(float *)&objectR[28] * v18.m128_f32[0]) + v17);
  _mm_storel_ps((double *)&v20.x, v19);
  LODWORD(v20.z) = v13.m128_i32[0];
  G3D::Matrix3::fromAxisAngleFast(&worldV, &v20, 1.5707964);
  G3D::Matrix3::operator*(&v23, &worldV, (const G3D::Matrix3 *)objectR);
  *(G3D::Matrix3 *)objectR = v23;
  (*((void (__fastcall **)(RBX::PartInstance *, _BYTE *))part->_vptr$EventSource + 62))(part, objectR);
}


// Address: 0x1714c80 | Name: _ZN3RBX10RunDragger9findSafeYEv
void __fastcall RBX::RunDragger::findSafeY(RBX::RunDragger *this)
{
  float v1; // xmm1_4
  RBX::PartInstance *v2; // rax
  __m128 v3; // xmm0
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v9; // ett
  RBX::Primitive *value[2]; // [rsp+10h] [rbp-68h] BYREF
  __int128 v11; // [rsp+20h] [rbp-58h]
  __int128 v12; // [rsp+30h] [rbp-48h]
  G3D::Array<RBX::Primitive *,10,32> primitives; // [rsp+40h] [rbp-38h] BYREF
  __m128 v14; // [rsp+50h] [rbp-28h]
  RBX::Vector3 v15; // 0:kr00_12.12

  if ( RBX::ContactManager::intersectingOthers(
         *(RBX::ContactManager **)(*((_QWORD *)this->workspace + 59) + 784LL),
         this->drag,
         v1) )
  {
    v2 = RBX::PartInstance::fromPrimitive(this->drag);
    primitives = 0;
    value[0] = v2->primitive.px;
    G3D::Array<RBX::Primitive *,10,32ul>::append(&primitives, value);
    v3 = 0;
    _mm_storel_ps((double *)value, (__m128)0LL);
    LODWORD(value[1]) = 0;
    v15 = RBX::Dragger::safeMoveNoDrop(
            &primitives,
            (const RBX::Vector3 *)value,
            (RBX::ContactManager *)*(_QWORD *)(*((_QWORD *)this->workspace + 59) + 784LL));
    v3.m128_i32[0] = LODWORD(v15.x);
    v3.m128_i32[1] = LODWORD(v15.y);
    v14 = v3;
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->drag);
    v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v12 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    v11 = v6;
    *(_OWORD *)value = v5;
    *((float *)&v12 + 1) = *((float *)&v12 + 1) + v14.m128_f32[0];
    *((float *)&v12 + 2) = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] + *((float *)&v12 + 2);
    *((float *)&v12 + 3) = v15.z + *((float *)&v12 + 3);
    pi = this->dragPart.pn.pi_;
    use_count = pi->use_count_;
    do
    {
      v9 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v9 != use_count );
    (*((void (__fastcall **)(boost::weak_ptr<RBX::PartInstance>::element_type *, RBX::Primitive **))this->dragPart.px->_vptr$EventSource
     + 62))(
      this->dragPart.px,
      value);
    if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
    RBX::Memory::deallocate(primitives.data);
  }
}


// Address: 0x1714e50 | Name: _ZN3RBX10RunDragger4snapERKNS_6RbxRayE
bool __fastcall RBX::RunDragger::snap(RBX::RunDragger *this, const RBX::RbxRay *_mouseRay)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v3; // xmm1
  __int128 v4; // xmm2
  RBX::RunDragger::SnapInfo *p_snapInfo; // rbx
  __int128 v6; // xmm0
  RBX::Primitive *i; // rax
  __int64 v8; // rsi
  const RBX::CoordinateFrame *v9; // rax
  __m128 v10; // xmm4
  __m128 x_low; // xmm7
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  __m128 v14; // xmm0
  __int128 v15; // xmm0
  bool v16; // bl
  bool v18; // [rsp+Fh] [rbp-B9h] BYREF
  G3D::Array<RBX::Primitive *,10,32> triedSnap; // [rsp+10h] [rbp-B8h] BYREF
  RBX::RunDragger::SnapInfo v20; // [rsp+28h] [rbp-A0h] BYREF
  RBX::CoordinateFrame original; // [rsp+60h] [rbp-68h] BYREF

  RBX::RunDragger::snapInfoFromSnapPart(this);
  this->mouseRay = *_mouseRay;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(this->drag);
  v3 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&original.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)&original.rotation.elt[1][1] = v3;
  *(_OWORD *)&original.rotation.elt[2][2] = v4;
  triedSnap = 0;
  p_snapInfo = &this->snapInfo;
  if ( this->snapInfo.snap )
  {
    RBX::RunDragger::SnapInfo::updateHitFromSurface(&this->snapInfo, &this->mouseRay);
  }
  else
  {
    RBX::RunDragger::findSnap(&v20, this, &triedSnap);
    this->snapInfo.lastDragSnap.z = v20.lastDragSnap.z;
    v6 = *(_OWORD *)&v20.snap;
    v3 = *(_OWORD *)&v20.hitWorld.x;
    *(_OWORD *)&this->snapInfo.lastHitWorld.y = *(_OWORD *)&v20.lastHitWorld.y;
    *(_OWORD *)&this->snapInfo.hitWorld.x = v3;
    *(_OWORD *)&p_snapInfo->snap = v6;
  }
  for ( i = p_snapInfo->snap; p_snapInfo->snap; i = p_snapInfo->snap )
  {
    if ( triedSnap.num > 0 )
    {
      v8 = 0;
      while ( triedSnap.data[v8] != i )
      {
        if ( ++v8 >= triedSnap.num )
          goto LABEL_11;
      }
      if ( triedSnap.num != v8 )
        break;
    }
LABEL_11:
    G3D::Array<RBX::Primitive *,10,32ul>::append(&triedSnap, &this->snapInfo.snap);
    v18 = RBX::RunDragger::moveDragPart(this);
    if ( !RBX::RunDragger::fallOffPart(this, &v18)
      && !RBX::ContactManager::intersectingOthers(
            *(RBX::ContactManager **)(*((_QWORD *)this->workspace + 59) + 784LL),
            this->drag,
            *(float *)&v3)
      && !RBX::RunDragger::rayHitsCloserPart(this) )
    {
      v9 = RBX::Primitive::getCoordinateFrame(this->drag);
      v10 = (__m128)*(unsigned __int64 *)&this->dragPointLocal.y;
      x_low = (__m128)LODWORD(this->dragPointLocal.x);
      v12 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v9->rotation.elt[1][1], v10);
      v12.m128_f32[0] = (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0]
                              + (float)((float)(v9->rotation.elt[1][0] * x_low.m128_f32[0]) + v12.m128_f32[0]))
                      + v9->translation.y;
      v13 = _mm_sub_ps(
              _mm_add_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v9->translation.x), (__m128)LODWORD(v9->translation.z)),
                _mm_add_ps(
                  _mm_mul_ps(
                    (__m128)_mm_shuffle_epi32((__m128i)v10, 229),
                    _mm_unpacklo_ps((__m128)LODWORD(v9->rotation.elt[0][2]), (__m128)LODWORD(v9->rotation.elt[2][2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32((__m128i)v10, 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v9->rotation.elt[0][1]), (__m128)LODWORD(v9->rotation.elt[2][1]))),
                    _mm_mul_ps(
                      _mm_shuffle_ps(x_low, x_low, 224),
                      _mm_unpacklo_ps((__m128)LODWORD(v9->rotation.elt[0][0]), (__m128)LODWORD(v9->rotation.elt[2][0])))))),
              _mm_unpacklo_ps((__m128)LODWORD(this->mouseRay.m_origin.x), (__m128)LODWORD(this->mouseRay.m_origin.z)));
      v14 = _mm_mul_ps(v13, v13);
      if ( fsqrt(
             _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
           + (float)((float)((float)(v12.m128_f32[0] - this->mouseRay.m_origin.y)
                           * (float)(v12.m128_f32[0] - this->mouseRay.m_origin.y))
                   + v14.m128_f32[0])) >= 6.0 )
      {
        RBX::RunDragger::snapPartFromSnapInfo(this);
        v16 = v18;
        goto LABEL_17;
      }
    }
    RBX::RunDragger::findSnap(&v20, this, &triedSnap);
    this->snapInfo.lastDragSnap.z = v20.lastDragSnap.z;
    v15 = *(_OWORD *)&v20.snap;
    v3 = *(_OWORD *)&v20.hitWorld.x;
    *(_OWORD *)&this->snapInfo.lastHitWorld.y = *(_OWORD *)&v20.lastHitWorld.y;
    *(_OWORD *)&this->snapInfo.hitWorld.x = v3;
    *(_OWORD *)&p_snapInfo->snap = v15;
  }
  RBX::RunDragger::findNoSnapPosition(this, &original);
  RBX::RunDragger::snapPartFromSnapInfo(this);
  v16 = 0;
LABEL_17:
  RBX::Memory::deallocate(triedSnap.data);
  return v16;
}


// Address: 0x1715170 | Name: _GLOBAL__sub_I_RunDragger.cpp
void __cdecl GLOBAL__sub_I_RunDragger_cpp()
{
  qword_2A39E88 = (__int64)boost::system::generic_category();
  qword_2A39E90 = (__int64)boost::system::generic_category();
  qword_2A39E98 = (__int64)boost::system::system_category();
}


