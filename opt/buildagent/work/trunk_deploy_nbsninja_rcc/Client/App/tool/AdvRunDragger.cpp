// Address: 0x13f9520 | Name: _ZN3RBX13AdvRunDragger8SnapInfo20updateSurfaceFromHitEv
void __fastcall RBX::AdvRunDragger::SnapInfo::updateSurfaceFromHit(RBX::AdvRunDragger::SnapInfo *this)
{
  RBX::Primitive *snap; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm1
  __m128 y_low; // xmm0
  __m128 z_low; // xmm2
  __m128 v7; // xmm4
  __int64 v8; // rax
  __m128 v9; // xmm0
  size_t v10; // rax
  RBX::Vector3 point; // [rsp+8h] [rbp-30h] BYREF
  RBX::Extents v12; // [rsp+18h] [rbp-20h] BYREF

  snap = this->snap;
  if ( snap )
  {
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(snap);
    x_low = (__m128)LODWORD(this->hitWorld.x);
    x_low.m128_f32[0] = x_low.m128_f32[0] - CoordinateFrame->translation.x;
    y_low = (__m128)LODWORD(this->hitWorld.y);
    y_low.m128_f32[0] = y_low.m128_f32[0] - CoordinateFrame->translation.y;
    z_low = (__m128)LODWORD(this->hitWorld.z);
    z_low.m128_f32[0] = z_low.m128_f32[0] - CoordinateFrame->translation.z;
    v7 = _mm_add_ps(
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
    _mm_storel_ps((double *)&point.x, v7);
    LODWORD(point.z) = z_low.m128_i32[0];
    v8 = *((_QWORD *)this->snap + 18);
    v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v8 + 8), *(__m128 *)&stru_3EB1B0.x);
    x_low.m128_f32[0] = *(float *)(v8 + 16) * 0.5;
    _mm_storel_ps((double *)&v12.low.x, _mm_xor_ps(v9, *(__m128 *)&stru_3E4970.x));
    v12.low.z = -x_low.m128_f32[0];
    _mm_storel_ps((double *)&v12.high.x, v9);
    LODWORD(v12.high.z) = x_low.m128_i32[0];
    this->surface = RBX::Extents::closestFace(&v12, &point);
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this->snap + 18) + 24LL))(*((_QWORD *)this->snap + 18)) != 10 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, RBX::Vector3 *))(**((_QWORD **)this->snap + 18) + 64LL))(
              *((_QWORD *)this->snap + 18),
              &point);
      this->mySurfaceId = v10;
      if ( v10 == -1 )
        this->snap = 0;
    }
  }
}


// Address: 0x13f9650 | Name: _ZN3RBX13AdvRunDragger8SnapInfo20updateHitFromSurfaceERKNS_6RbxRayE
void __fastcall RBX::AdvRunDragger::SnapInfo::updateHitFromSurface(
        RBX::AdvRunDragger::SnapInfo *this,
        const RBX::RbxRay *mouseRay)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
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


// Address: 0x13f9800 | Name: _ZN3RBX13AdvRunDragger8SnapInfo17hitOutsideExtentsEv
float __fastcall RBX::AdvRunDragger::SnapInfo::hitOutsideExtents(RBX::AdvRunDragger::SnapInfo *this)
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


// Address: 0x13f9a40 | Name: _ZN3RBX13AdvRunDraggerD2Ev
void __fastcall RBX::AdvRunDragger::~AdvRunDragger(RBX::AdvRunDragger *this)
{
  __int64 v2; // rax
  void *v3; // rdi
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi
  volatile signed __int32 *v11; // rdi

  *(_QWORD *)this = &off_28B4490;
  v2 = *((_QWORD *)this + 16);
  if ( v2 && *((_BYTE *)this + 120) )
    RBX::IAdornableCollector::onRenderableDescendantRemoving(
      *(RBX::IAdornableCollector **)(v2 + 704),
      (RBX::IAdornable *)this);
  RBX::Memory::deallocate(*((void **)this + 43));
  *(_OWORD *)((char *)this + 344) = 0;
  v3 = (void *)*((_QWORD *)this + 40);
  if ( v3 )
  {
    *((_QWORD *)this + 41) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 39);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 14);
  if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
  v6 = *((_QWORD *)this + 10);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 11);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 10);
    }
    else
    {
      do
      {
        v8 = *(volatile signed __int32 **)(v7 - 8);
        if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
        v7 -= 16;
      }
      while ( v6 != v7 );
      v9 = (void *)*((_QWORD *)this + 10);
    }
    *((_QWORD *)this + 11) = v6;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 7);
  if ( v10 )
  {
    *((_QWORD *)this + 8) = v10;
    operator delete(v10);
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v11 && !_InterlockedSub(v11 + 3, 1u) )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
  RBX::IAdornable::~IAdornable((RBX::IAdornable *)this);
}


// Address: 0x13f9bf0 | Name: _ZN3RBX13AdvRunDraggerD0Ev
void __fastcall RBX::AdvRunDragger::~AdvRunDragger(RBX::AdvRunDragger *this)
{
  RBX::AdvRunDragger::~AdvRunDragger(this);
  operator delete(this);
}


// Address: 0x13f9c10 | Name: _ZN3RBX13AdvRunDragger20snapInfoFromSnapPartEv
void __fastcall RBX::AdvRunDragger::snapInfoFromSnapPart(RBX::AdvRunDragger *this)
{
  boost::detail::sp_counted_base *v1; // rcx
  signed __int32 use_count; // eax
  signed __int32 v3; // ett
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-20h] BYREF

  part.px = 0;
  v1 = (boost::detail::sp_counted_base *)*((_QWORD *)this + 14);
  part.pn.pi_ = v1;
  if ( v1 )
  {
    use_count = v1->use_count_;
    while ( use_count )
    {
      v3 = use_count;
      use_count = _InterlockedCompareExchange(&v1->use_count_, use_count + 1, use_count);
      if ( v3 == use_count )
      {
        part.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)*((_QWORD *)this + 13);
        goto LABEL_7;
      }
    }
    part.pn.pi_ = 0;
  }
LABEL_7:
  if ( RBX::PartInstance::nonNullInWorkspace(&part) )
    *((_QWORD *)this + 24) = part.px->primitive.px;
  else
    *((_QWORD *)this + 24) = 0;
  pi = part.pn.pi_;
  if ( part.pn.pi_ && !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x13f9d10 | Name: _ZN3RBX13AdvRunDragger20snapPartFromSnapInfoEv
void __fastcall RBX::AdvRunDragger::snapPartFromSnapInfo(RBX::AdvRunDragger *this)
{
  RBX::Primitive *v2; // rdi
  RBX::PartInstance *v3; // rsi
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *v7; // [rsp+8h] [rbp-20h] BYREF
  volatile signed __int32 *v8; // [rsp+10h] [rbp-18h]

  v2 = (RBX::Primitive *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    v3 = RBX::PartInstance::fromPrimitive(v2);
    RBX::shared_from<RBX::PartInstance>(&v7, v3);
    *((_QWORD *)this + 13) = v7;
    v4 = v8;
    v5 = (volatile signed __int32 *)*((_QWORD *)this + 14);
    if ( v8 != v5 )
    {
      if ( v8 )
      {
        _InterlockedAdd(v8 + 3, 1u);
        v5 = (volatile signed __int32 *)*((_QWORD *)this + 14);
      }
      if ( v5 && !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
      *((_QWORD *)this + 14) = v4;
      v4 = v8;
    }
    if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  else
  {
    v6 = (volatile signed __int32 *)*((_QWORD *)this + 14);
    *(_OWORD *)((char *)this + 104) = 0;
    if ( v6 && !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0x13f9de0 | Name: _ZN3RBX13AdvRunDragger9initLocalEPNS_9WorkspaceEN5boost8weak_ptrINS_12PartInstanceEEERKN3G3D7Vector3ENSt3__16vectorIS6_NSB_9allocatorIS6_EEEE
void __fastcall RBX::AdvRunDragger::initLocal(
        RBX::AdvRunDragger *this,
        RBX::Workspace *_workspace,
        boost::weak_ptr<RBX::PartInstance> _dragPart,
        const RBX::Vector3 *_dragPointLocal,
        RBX::WeakParts *p__dragParts)
{
  boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *px; // rbx
  volatile signed __int32 *v8; // rdi
  bool v9; // al
  float *p_z; // r13
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  volatile signed __int32 *v13; // rbx
  __int64 v14; // rcx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // rax
  _QWORD *v18; // rcx
  volatile signed __int32 *v19; // r14
  volatile signed __int32 *v20; // rbx
  signed __int32 v21; // eax
  const RBX::PartInstance *v22; // rdi
  signed __int32 v23; // ett
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  float v25; // xmm1_4
  float v26; // xmm0_4
  __int128 use_count; // xmm4
  __m128 v28; // xmm2
  __m128 v29; // xmm2
  RBX::FilteredSelection<RBX::Instance> *v30; // rbp
  signed __int64 v31; // rdi
  _QWORD *v32; // r14
  const void *v33; // rsi
  signed __int64 v34; // rbp
  char *v35; // rcx
  const RBX::ModelInstance *v36; // rbx
  __int64 v37; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  volatile signed __int32 *v39; // rbx
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  RBX::PartInstance *PrimaryPartSetByUser; // rax
  const RBX::CoordinateFrame *v43; // rax
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  char *v46; // rsi
  __m128 x_low; // xmm2
  __m128 y_low; // xmm0
  __m128 z_low; // xmm1
  __m128 v50; // xmm3
  boost::shared_ptr<RBX::PartInstance> v51; // rax
  __int128 v52; // xmm0
  volatile signed __int32 *v53; // rbx
  volatile signed __int32 *v54; // rbx
  __int64 v55; // rbx
  volatile signed __int32 *v56; // rdi
  volatile signed __int32 *v57; // rbx
  signed __int32 v58; // eax
  const RBX::PartInstance *v59; // rdi
  signed __int32 v60; // ett
  const RBX::CoordinateFrame *v61; // rax
  __m128 v62; // xmm4
  __m128 v63; // xmm5
  __m128 v64; // xmm3
  __m128 v65; // xmm1
  boost::detail::sp_counted_base *v66; // rbx
  volatile signed __int32 *v67; // rbx
  signed __int32 v68; // eax
  signed __int32 v69; // ett
  const RBX::Primitive *v70; // rdi
  boost::detail::sp_counted_base *v71; // rcx
  const RBX::CoordinateFrame *v72; // rax
  __int128 v73; // xmm0
  RBX::Primitive *v74; // rbp
  void *v75; // rax
  RBX::CoordinateFrame v76; // [rsp+0h] [rbp-188h] BYREF
  void *ptr[2]; // [rsp+30h] [rbp-158h] BYREF
  _QWORD *v78; // [rsp+40h] [rbp-148h]
  float v79; // [rsp+54h] [rbp-134h]
  RBX::Extents v80; // [rsp+58h] [rbp-130h] BYREF
  G3D::CoordinateFrame __x; // [rsp+70h] [rbp-118h] BYREF
  boost::detail::sp_counted_base *pi; // [rsp+A8h] [rbp-E0h]
  std::vector<RBX::Primitive *> *v83[2]; // [rsp+B0h] [rbp-D8h]
  __int64 v84; // [rsp+C8h] [rbp-C0h] BYREF
  __int32 v85; // [rsp+D0h] [rbp-B8h]
  RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance> > v86; // [rsp+D8h] [rbp-B0h] BYREF
  __m128 v87; // [rsp+F0h] [rbp-98h]
  __m128 v88; // [rsp+100h] [rbp-88h]
  __m128 v89; // [rsp+110h] [rbp-78h]
  _BYTE v90[96]; // [rsp+128h] [rbp-60h] BYREF

  pi = _dragPart.pn.pi_;
  *((_QWORD *)this + 16) = _workspace;
  *((_QWORD *)this + 5) = _dragPart.px->_vptr$EventSource;
  px = _dragPart.px->weak_this_.px;
  v8 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( px != (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type *)v8 )
  {
    if ( px )
    {
      _InterlockedAdd((volatile signed __int32 *)&px->weak_this_.px + 1, 1u);
      v8 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    }
    if ( v8 && !_InterlockedSub(v8 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::weak_ptr<RBX::PartInstance>::element_type *, boost::detail::sp_counted_base *, const RBX::Vector3 *, RBX::WeakParts *))(*(_QWORD *)v8 + 24LL))(
        v8,
        _workspace,
        _dragPart.px,
        _dragPart.pn.pi_,
        _dragPointLocal,
        p__dragParts);
    *((_QWORD *)this + 6) = px;
  }
  if ( byte_2A1EEFC )
    v9 = (unsigned __int64)((__int64)(*(_QWORD *)&_dragPointLocal->z - *(_QWORD *)&_dragPointLocal->x) >> 4) > 1;
  else
    v9 = 0;
  *((_BYTE *)this + 368) = v9;
  p_z = &_dragPointLocal->z;
  if ( (const RBX::Vector3 *)((char *)this + 80) != _dragPointLocal )
    std::vector<boost::weak_ptr<RBX::PartInstance>>::assign<boost::weak_ptr<RBX::PartInstance>*>(
      (RBX::AdvRunDragger *)((char *)this + 80),
      *(boost::weak_ptr<RBX::PartInstance> **)&_dragPointLocal->x,
      *(boost::weak_ptr<RBX::PartInstance> **)&_dragPointLocal->z);
  v11 = *(_QWORD *)&_dragPointLocal->x;
  if ( *(_QWORD *)p_z != *(_QWORD *)&_dragPointLocal->x )
  {
    v83[0] = (RBX::AdvRunDragger *)((char *)this + 56);
    v12 = 0;
    do
    {
      v13 = *(volatile signed __int32 **)(v11 + 16 * v12 + 8);
      if ( v13 )
      {
        v14 = *(_QWORD *)(v11 + 16 * v12);
        _InterlockedAdd(v13 + 3, 1u);
        *(_QWORD *)&__x.rotation.elt[0][0] = 0;
        *(_QWORD *)&v76.rotation.elt[0][0] = 0;
        *(_QWORD *)&v76.rotation.elt[0][2] = v13;
        v15 = *((_DWORD *)v13 + 2);
        while ( v15 )
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange(v13 + 2, v15 + 1, v15);
          if ( v16 == v15 )
          {
            *(_QWORD *)&v76.rotation.elt[0][0] = v14;
            goto LABEL_22;
          }
        }
        *(_QWORD *)&v76.rotation.elt[0][2] = 0;
      }
      else
      {
        *(_QWORD *)&__x.rotation.elt[0][0] = 0;
        *(_OWORD *)&v76.rotation.elt[0][0] = 0;
      }
LABEL_22:
      if ( RBX::PartInstance::nonNullInWorkspace((const boost::shared_ptr<RBX::PartInstance> *)&v76) )
      {
        v17 = *(_QWORD *)(*(_QWORD *)&v76.rotation.elt[0][0] + 232LL);
        *(_QWORD *)&__x.rotation.elt[0][0] = v17;
        v18 = (_QWORD *)*((_QWORD *)this + 8);
        if ( v18 == *((_QWORD **)this + 9) )
        {
          std::vector<RBX::Primitive *>::__push_back_slow_path<RBX::Primitive * const&>(
            v83[0],
            (RBX::Primitive *const *)&__x);
        }
        else
        {
          *v18 = v17;
          *((_QWORD *)this + 8) += 8LL;
        }
      }
      v19 = *(volatile signed __int32 **)&v76.rotation.elt[0][2];
      if ( *(_QWORD *)&v76.rotation.elt[0][2] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v76.rotation.elt[0][2] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      if ( v13 && !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
      v12 = (unsigned int)(v12 + 1);
      v11 = *(_QWORD *)&_dragPointLocal->x;
    }
    while ( (__int64)(*(_QWORD *)p_z - *(_QWORD *)&_dragPointLocal->x) >> 4 > v12 );
  }
  *((_QWORD *)this + 45) = 0;
  if ( *((_BYTE *)this + 368) )
  {
    v20 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    if ( v20 )
    {
      v21 = *((_DWORD *)v20 + 2);
      v22 = 0;
      while ( v21 )
      {
        v23 = v21;
        v21 = _InterlockedCompareExchange(v20 + 2, v21 + 1, v21);
        if ( v23 == v21 )
        {
          v22 = (const RBX::PartInstance *)*((_QWORD *)this + 5);
          goto LABEL_42;
        }
      }
    }
    else
    {
      v22 = 0;
    }
    v20 = 0;
LABEL_42:
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v22);
    v25 = *(float *)&pi->_vptr$sp_counted_base;
    v26 = *((float *)&pi->_vptr$sp_counted_base + 1);
    use_count = (unsigned int)pi->use_count_;
    v28 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
    v28.m128_f32[0] = (float)((float)(v28.m128_f32[0] * *(float *)&use_count)
                            + (float)((float)(CoordinateFrame->rotation.elt[0][1] * v26)
                                    + (float)(CoordinateFrame->rotation.elt[0][0] * *(float *)&pi->_vptr$sp_counted_base)))
                    + CoordinateFrame->translation.x;
    v89 = v28;
    v29 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
    v29.m128_f32[0] = (float)((float)(v29.m128_f32[0] * *(float *)&use_count)
                            + (float)((float)(CoordinateFrame->rotation.elt[1][1] * v26)
                                    + (float)(CoordinateFrame->rotation.elt[1][0] * v25)))
                    + CoordinateFrame->translation.y;
    v88 = v29;
    *(float *)&use_count = (float)((float)(*(float *)&use_count * CoordinateFrame->rotation.elt[2][2])
                                 + (float)((float)(v26 * CoordinateFrame->rotation.elt[2][1])
                                         + (float)(v25 * CoordinateFrame->rotation.elt[2][0])))
                         + CoordinateFrame->translation.z;
    *(_OWORD *)v83 = use_count;
    if ( v20 )
    {
      if ( !_InterlockedSub(v20 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
    }
    RBX::AdvRunDragger::savePrimsForMultiDrag(this);
    v86.context = (RBX::Instance *)*((_QWORD *)this + 16);
    v86.service = 0;
    v30 = RBX::ServiceClient<RBX::FilteredSelection<RBX::Instance>>::createService(&v86);
    *(_OWORD *)ptr = 0;
    v78 = 0;
    v31 = *((_QWORD *)v30 + 21) - *((_QWORD *)v30 + 20);
    if ( v31 )
    {
      if ( (unsigned __int64)(v31 >> 3) >> 61 )
      {
        std::__vector_base_common<true>::__throw_length_error(ptr);
        sub_D9C950(v75);
      }
      v32 = operator new(v31);
      ptr[1] = v32;
      ptr[0] = v32;
      v78 = &v32[v31 >> 3];
      v33 = (const void *)*((_QWORD *)v30 + 20);
      v34 = *((_QWORD *)v30 + 21) - (_QWORD)v33;
      if ( v34 <= 0 )
      {
        v35 = (char *)v32;
      }
      else
      {
        memcpy(v32, v33, v34);
        v35 = (char *)v32 + v34;
        ptr[1] = (char *)v32 + v34;
      }
    }
    else
    {
      v32 = 0;
      v35 = 0;
    }
    if ( v35 - (char *)v32 == 8
      && (v36 = (const RBX::ModelInstance *)*v32) != 0
      && (v37 = *((_QWORD *)v36 + 3),
          DescriptorPtr = Class_getDescriptorPtr(0),
          *(unsigned __int16 *)(v37 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
    {
      PrimaryPartSetByUser = RBX::ModelInstance::getPrimaryPartSetByUser(v36);
      *((_QWORD *)this + 45) = PrimaryPartSetByUser;
      if ( !PrimaryPartSetByUser )
        goto LABEL_56;
    }
    else if ( !*((_QWORD *)this + 45) )
    {
LABEL_56:
      v39 = (volatile signed __int32 *)*((_QWORD *)this + 6);
      if ( v39 )
      {
        v40 = *((_DWORD *)v39 + 2);
        while ( v40 )
        {
          v41 = v40;
          v40 = _InterlockedCompareExchange(v39 + 2, v40 + 1, v40);
          if ( v41 == v40 )
          {
            *((_QWORD *)this + 45) = *((_QWORD *)this + 5);
            if ( !_InterlockedSub(v39 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
              if ( !_InterlockedSub(v39 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
            }
            goto LABEL_65;
          }
        }
      }
      *((_QWORD *)this + 45) = 0;
    }
LABEL_65:
    v43 = RBX::PartInstance::getCoordinateFrame(*((const RBX::PartInstance **)this + 45));
    v44 = *(_OWORD *)&v43->rotation.elt[0][0];
    v45 = *(_OWORD *)&v43->rotation.elt[1][1];
    *(_OWORD *)&v76.rotation.elt[2][2] = *(_OWORD *)&v43->rotation.elt[2][2];
    *(_OWORD *)&v76.rotation.elt[1][1] = v45;
    *(_OWORD *)&v76.rotation.elt[0][0] = v44;
    v46 = (char *)this + 344;
    RBX::Dragger::computeExtentsRelative(&v80, (const G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 344), &v76);
    x_low = (__m128)LODWORD(v80.low.x);
    y_low = (__m128)LODWORD(v80.low.y);
    z_low = (__m128)LODWORD(v80.low.z);
    x_low.m128_f32[0] = (float)(v80.low.x + v80.high.x) * 0.5;
    y_low.m128_f32[0] = (float)(v80.low.y + v80.high.y) * 0.5;
    z_low.m128_f32[0] = (float)(v80.low.z + v80.high.z) * 0.5;
    v50 = _mm_add_ps(
            (__m128)*(unsigned __int64 *)&v76.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(z_low, z_low, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v76.rotation.elt[0][2]), (__m128)LODWORD(v76.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(y_low, y_low, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v76.rotation.elt[0][1]), (__m128)LODWORD(v76.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(x_low, x_low, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v76.rotation.elt[0][0]), (__m128)LODWORD(v76.rotation.elt[1][0]))))));
    z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * v76.rotation.elt[2][2])
                              + (float)((float)(y_low.m128_f32[0] * v76.rotation.elt[2][1])
                                      + (float)(x_low.m128_f32[0] * v76.rotation.elt[2][0])))
                      + v76.translation.z;
    _mm_storel_ps((double *)&__x, v50);
    LODWORD(__x.rotation.elt[0][2]) = z_low.m128_i32[0];
    v87 = RBX::Math::toGrid((const RBX::Vector3 *)&__x, 0.0099999998, z_low.m128_f32[0]);
    v79 = z_low.m128_f32[0];
    z_low.m128_f32[0] = v80.high.z - v80.low.z;
    _mm_storel_ps(
      (double *)&__x,
      _mm_sub_ps((__m128)*(unsigned __int64 *)&v80.high.x, (__m128)*(unsigned __int64 *)&v80.low.x));
    LODWORD(__x.rotation.elt[0][2]) = z_low.m128_i32[0];
    _mm_storel_ps((double *)&v84, RBX::Math::toGrid((const RBX::Vector3 *)&__x, 0.0099999998, z_low.m128_f32[0]));
    v85 = z_low.m128_i32[0];
    v51 = RBX::Creatable<RBX::Instance>::create<RBX::PartInstance>();
    v52 = *(_OWORD *)&__x.rotation.elt[0][0];
    *(_OWORD *)&__x.rotation.elt[0][0] = 0;
    v53 = (volatile signed __int32 *)*((_QWORD *)this + 39);
    *((_OWORD *)this + 19) = v52;
    if ( v53 )
    {
      if ( !_InterlockedSub(v53 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v53 + 16LL))(
          v53,
          v46,
          v51.pn.pi_);
        if ( !_InterlockedSub(v53 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
      }
    }
    v54 = *(volatile signed __int32 **)&__x.rotation.elt[0][2];
    if ( *(_QWORD *)&__x.rotation.elt[0][2] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__x.rotation.elt[0][2] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, char *, boost::detail::sp_counted_base *))(*(_QWORD *)v54 + 16LL))(
          v54,
          v46,
          v51.pn.pi_);
        if ( !_InterlockedSub(v54 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 24LL))(v54);
      }
    }
    __x.rotation = v76.rotation;
    _mm_storel_ps((double *)&__x.translation.x, v87);
    __x.translation.z = v79;
    v55 = *((_QWORD *)this + 38);
    RBX::Math::snapToGrid((RBX::Math *)v90, &__x, 0.0099999998);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v55 + 496LL))(v55, v90);
    (*(void (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 38) + 440LL))(*((_QWORD *)this + 38), &v84);
    v56 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    *((_QWORD *)this + 5) = *((_QWORD *)this + 38);
    v57 = (volatile signed __int32 *)*((_QWORD *)this + 39);
    if ( v57 != v56 )
    {
      if ( v57 )
      {
        _InterlockedAdd(v57 + 3, 1u);
        v56 = (volatile signed __int32 *)*((_QWORD *)this + 6);
      }
      if ( v56 && !_InterlockedSub(v56 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 24LL))(v56);
      *((_QWORD *)this + 6) = v57;
    }
    if ( v57 )
    {
      v58 = *((_DWORD *)v57 + 2);
      v59 = 0;
      while ( v58 )
      {
        v60 = v58;
        v58 = _InterlockedCompareExchange(v57 + 2, v58 + 1, v58);
        if ( v60 == v58 )
        {
          v59 = (const RBX::PartInstance *)*((_QWORD *)this + 5);
          goto LABEL_87;
        }
      }
    }
    else
    {
      v59 = 0;
    }
    v57 = 0;
LABEL_87:
    v61 = RBX::PartInstance::getCoordinateFrame(v59);
    v62 = v89;
    v62.m128_f32[0] = v89.m128_f32[0] - v61->translation.x;
    v63 = v88;
    v63.m128_f32[0] = v88.m128_f32[0] - v61->translation.y;
    v64 = *(__m128 *)v83;
    v64.m128_f32[0] = *(float *)v83 - v61->translation.z;
    v65 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v64, v64, 224), (__m128)*(unsigned __int64 *)&v61->rotation.elt[2][0]),
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v63, v63, 224), (__m128)*(unsigned __int64 *)&v61->rotation.elt[1][0]),
              _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), (__m128)*(unsigned __int64 *)&v61->rotation.elt[0][0])));
    v64.m128_f32[0] = (float)(v64.m128_f32[0] * v61->rotation.elt[2][2])
                    + (float)((float)(v63.m128_f32[0] * v61->rotation.elt[1][2])
                            + (float)(v62.m128_f32[0] * v61->rotation.elt[0][2]));
    _mm_storel_ps((double *)this + 18, v65);
    *((_DWORD *)this + 38) = v64.m128_i32[0];
    if ( v57 )
    {
      if ( !_InterlockedSub(v57 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 16LL))(v57);
        if ( !_InterlockedSub(v57 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v57 + 24LL))(v57);
      }
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    v66 = v86.service.pn.pi_;
    if ( v86.service.pn.pi_ )
    {
      if ( !_InterlockedSub(&v86.service.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 2))(v66);
        if ( !_InterlockedSub(&v66->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 3))(v66);
      }
    }
  }
  v67 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  v68 = *((_DWORD *)v67 + 2);
  do
  {
    v69 = v68;
    v68 = _InterlockedCompareExchange(v67 + 2, v68 + 1, v68);
  }
  while ( v69 != v68 );
  v70 = *(const RBX::Primitive **)(*((_QWORD *)this + 5) + 232LL);
  *((_QWORD *)this + 17) = v70;
  if ( !*((_BYTE *)this + 368) )
  {
    v71 = pi;
    *((_DWORD *)this + 38) = pi->use_count_;
    *((_QWORD *)this + 18) = v71->_vptr$sp_counted_base;
  }
  v72 = RBX::Primitive::getCoordinateFrame(v70);
  *((_DWORD *)this + 47) = LODWORD(v72->rotation.elt[2][2]);
  v73 = *(_OWORD *)&v72->rotation.elt[0][0];
  *(_OWORD *)((char *)this + 172) = *(_OWORD *)&v72->rotation.elt[1][1];
  *(_OWORD *)((char *)this + 156) = v73;
  v74 = (RBX::Primitive *)*((_QWORD *)this + 17);
  if ( !(_BYTE)byte_2A08DC8 && __cxa_guard_acquire(&byte_2A08DC8) )
  {
    *(_OWORD *)&vel.linear.x = 0;
    *(_QWORD *)&vel.rotational.y = 0;
    __cxa_guard_release(&byte_2A08DC8);
  }
  RBX::Primitive::setVelocity(v74, &vel);
  *((_QWORD *)this + 24) = 0;
  *((_DWORD *)this + 50) = 6;
  *((_QWORD *)this + 26) = -1;
  *((_QWORD *)this + 27) = 0x7F8000007F800000LL;
  *((_DWORD *)this + 56) = 2139095040;
  *(_QWORD *)((char *)this + 228) = 0x7F8000007F800000LL;
  *((_DWORD *)this + 59) = 2139095040;
  RBX::IAdornableCollector::onRenderableDescendantAdded(
    *(RBX::IAdornableCollector **)(*((_QWORD *)this + 16) + 704LL),
    (RBX::IAdornable *)this);
  *((_BYTE *)this + 120) = 1;
  if ( v67 && !_InterlockedSub(v67 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
    if ( !_InterlockedSub(v67 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
  }
}


// Address: 0x13fa970 | Name: _ZN3RBX13AdvRunDragger21savePrimsForMultiDragEv
void __fastcall RBX::AdvRunDragger::savePrimsForMultiDrag(RBX::AdvRunDragger *this)
{
  _QWORD *v1; // r12
  int v2; // eax
  __int64 i; // r15
  __int64 v4; // rbx
  __int64 v5; // r13
  __int64 v6; // rcx
  float y; // [rsp+Ch] [rbp-2Ch]

  v1 = (_QWORD *)((char *)this + 344);
  G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 344), 0, 1);
  RBX::DragUtilities::partsToPrimitives((char *)this + 80, (G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 344));
  v2 = *((_DWORD *)this + 88);
  if ( v2 > 0 )
  {
    for ( i = 0; i < v2; ++i )
    {
      if ( i )
      {
        v4 = 0;
        do
        {
          y = RBX::Primitive::getFastFuzzyExtents(*(RBX::Primitive **)(*v1 + 8 * v4))->low.y;
          v5 = v4 + 1;
          if ( y > RBX::Primitive::getFastFuzzyExtents(*(RBX::Primitive **)(*v1 + 8 * v4 + 8))->low.y )
          {
            v6 = *(_QWORD *)(*v1 + 8 * v4);
            *(_QWORD *)(*v1 + 8 * v4) = *(_QWORD *)(*v1 + 8 * v4 + 8);
            *(_QWORD *)(*v1 + 8 * v4 + 8) = v6;
          }
          ++v4;
        }
        while ( i != v5 );
        v2 = *((_DWORD *)this + 88);
      }
    }
  }
}


// Address: 0x13faa40 | Name: _ZN3RBX13AdvRunDragger4initEPNS_9WorkspaceEN5boost8weak_ptrINS_12PartInstanceEEERKN3G3D7Vector3E
void __fastcall RBX::AdvRunDragger::init(
        RBX::AdvRunDragger *this,
        RBX::Workspace *_workspace,
        boost::weak_ptr<RBX::PartInstance> _dragPart,
        const RBX::Vector3 *_dragPointWorld)
{
  boost::detail::sp_counted_base *pi; // r15
  volatile signed __int32 *px; // rbx
  volatile signed __int32 *v7; // rdi
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  const RBX::Primitive *v10; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  __m128 use_count; // xmm2
  __m128 v15; // xmm4
  RBX::Primitive *v16; // r15

  pi = _dragPart.pn.pi_;
  *((_QWORD *)this + 16) = _workspace;
  *((_QWORD *)this + 5) = _dragPart.px->_vptr$EventSource;
  px = (volatile signed __int32 *)_dragPart.px->weak_this_.px;
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( px != v7 )
  {
    if ( px )
    {
      _InterlockedAdd(px + 3, 1u);
      v7 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    }
    if ( v7 && !_InterlockedSub(v7 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Workspace *, boost::weak_ptr<RBX::PartInstance>::element_type *, boost::detail::sp_counted_base *, const RBX::Vector3 *))(*(_QWORD *)v7 + 24LL))(
        v7,
        _workspace,
        _dragPart.px,
        _dragPart.pn.pi_,
        _dragPointWorld);
    *((_QWORD *)this + 6) = px;
  }
  v8 = *((_DWORD *)px + 2);
  do
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange(px + 2, v8 + 1, v8);
  }
  while ( v9 != v8 );
  v10 = *(const RBX::Primitive **)(*((_QWORD *)this + 5) + 232LL);
  *((_QWORD *)this + 17) = v10;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(v10);
  v12 = (__m128)LODWORD(pi->_vptr$sp_counted_base);
  v13 = (__m128)HIDWORD(pi->_vptr$sp_counted_base);
  v12.m128_f32[0] = v12.m128_f32[0] - CoordinateFrame->translation.x;
  v13.m128_f32[0] = v13.m128_f32[0] - CoordinateFrame->translation.y;
  use_count = (__m128)(unsigned int)pi->use_count_;
  use_count.m128_f32[0] = use_count.m128_f32[0] - CoordinateFrame->translation.z;
  v15 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(use_count, use_count, 224),
            (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(v12, v12, 224), (__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[0][0])));
  use_count.m128_f32[0] = (float)(use_count.m128_f32[0] * CoordinateFrame->rotation.elt[2][2])
                        + (float)((float)(v13.m128_f32[0] * CoordinateFrame->rotation.elt[1][2])
                                + (float)(v12.m128_f32[0] * CoordinateFrame->rotation.elt[0][2]));
  _mm_storel_ps((double *)this + 18, v15);
  *((_DWORD *)this + 38) = use_count.m128_i32[0];
  v16 = (RBX::Primitive *)*((_QWORD *)this + 17);
  if ( !(_BYTE)byte_2A08DC8 && __cxa_guard_acquire(&byte_2A08DC8) )
  {
    *(_OWORD *)&vel.linear.x = 0;
    *(_QWORD *)&vel.rotational.y = 0;
    __cxa_guard_release(&byte_2A08DC8);
  }
  RBX::Primitive::setVelocity(v16, &vel);
  *((_QWORD *)this + 24) = 0;
  *((_DWORD *)this + 50) = 6;
  *((_QWORD *)this + 26) = -1;
  *((_QWORD *)this + 27) = 0x7F8000007F800000LL;
  *((_DWORD *)this + 56) = 2139095040;
  *(_QWORD *)((char *)this + 228) = 0x7F8000007F800000LL;
  *((_DWORD *)this + 59) = 2139095040;
  if ( px && !_InterlockedSub(px + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
    if ( !_InterlockedSub(px + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
  }
}


// Address: 0x13fac50 | Name: _ZN3RBX13AdvRunDragger17createSnapSurfaceEPNS_9PrimitiveEPN3G3D5ArrayImLi10ELm32EEE
RBX::AdvRunDragger::SnapInfo *__fastcall RBX::AdvRunDragger::createSnapSurface(
        RBX::AdvRunDragger::SnapInfo *__return_ptr retstr,
        RBX::AdvRunDragger *this,
        RBX::Primitive *snap,
        G3D::Array<unsigned long,10,32> *ignore)
{
  __m128 v4; // xmm1
  RBX::AdvRunDragger::SnapInfo *v7; // rbp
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
  RBX::AdvRunDragger::SnapInfo *v36; // [rsp+28h] [rbp-90h]
  __m128 v37; // [rsp+30h] [rbp-88h]
  G3D::Plane plane; // [rsp+40h] [rbp-78h] BYREF
  __int128 v39; // [rsp+50h] [rbp-68h]
  int v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+64h] [rbp-54h] BYREF
  int v42; // [rsp+6Ch] [rbp-4Ch]
  RBX::RbxRay ray; // [rsp+70h] [rbp-48h] BYREF

  v7 = retstr;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(snap);
  G3D::CoordinateFrame::toObjectSpace(&ray, CoordinateFrame, (const RBX::RbxRay *)this + 10);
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
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, char *, G3D::Vector3 *, int *, G3D::Plane *, _QWORD))(**((_QWORD **)snap + 18) + 240LL))(
           *((_QWORD *)snap + 18),
           (char *)this + 240,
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
          v22.m128_f32[0] = *((float *)this + 61) - _mm_shuffle_ps(v15, v15, 229).m128_f32[0];
          v25 = _mm_sub_ps(
                  _mm_unpacklo_ps((__m128)*((unsigned int *)this + 60), (__m128)*((unsigned int *)this + 62)),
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
  v7->surface = RBX::NormalId::NORM_UNDEFINED;
  v7->mySurfaceId = v28;
  _mm_storel_ps((double *)&v7->hitWorld.x, v11);
  v7->hitWorld.z = z;
  *(_QWORD *)&v7->lastDragSnap.x = 0x7F8000007F800000LL;
  v7->lastDragSnap.z = INFINITY;
  return v7;
}


// Address: 0x13faff0 | Name: _ZN3RBX13AdvRunDragger12moveDragPartEv
bool __fastcall RBX::AdvRunDragger::moveDragPart(RBX::AdvRunDragger *this)
{
  __int64 rax1; // rax
  __m128 v3; // xmm2
  __m128 v4; // xmm4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v6; // xmm0
  const RBX::CoordinateFrame *v7; // rax
  __int128 v8; // xmm0
  const RBX::CoordinateFrame *v9; // rax
  __int128 v10; // xmm0
  const RBX::Primitive *v11; // rdi
  __m128 v12; // xmm1
  float v13; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  __m128 v16; // xmm0
  __int64 v17; // rdi
  bool v18; // bl
  float v20; // xmm2_4
  char v21; // bp
  const RBX::CoordinateFrame *v22; // rbx
  const RBX::CoordinateFrame *v23; // rax
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __m128 v26; // xmm0
  const RBX::CoordinateFrame *v27; // rax
  __m128 v28; // xmm1
  __m128 v29; // xmm2
  const RBX::CoordinateFrame *v30; // rax
  __m128 v31; // xmm14
  float v32; // xmm10_4
  __m128 v33; // xmm2
  __m128 v34; // xmm4
  float v35; // xmm0_4
  __m128 v36; // xmm6
  __m128 v37; // xmm3
  __m128 v38; // xmm11
  __m128 v39; // xmm3
  float v40; // xmm7_4
  __m128 v41; // xmm1
  float v42; // xmm5_4
  __m128 v43; // xmm1
  float v44; // xmm0_4
  __m128 v45; // xmm2
  __m128 v46; // xmm1
  __m128 v47; // xmm0
  __m128 v48; // xmm3
  float v49; // xmm4_4
  __m128 v50; // xmm1
  __m128 v51; // xmm2
  __m128 v52; // xmm2
  float v53; // xmm4_4
  __m128 v54; // xmm2
  __m128 v55; // xmm1
  __m128 v56; // xmm0
  __m128 v57; // xmm4
  volatile signed __int32 *v58; // rbx
  signed __int32 v59; // eax
  signed __int32 v60; // ett
  const RBX::Primitive *v61; // rdi
  __int64 v62; // rbx
  RBX::CoordinateFrame v63; // [rsp+0h] [rbp-1E8h] BYREF
  G3D::Matrix3 v1; // [rsp+30h] [rbp-1B8h] BYREF
  G3D::Matrix3 v65; // [rsp+68h] [rbp-180h] BYREF
  float v66; // [rsp+90h] [rbp-158h]
  float v67; // [rsp+94h] [rbp-154h]
  RBX::RbxRay axis; // [rsp+98h] [rbp-150h] BYREF
  __m128 v69; // [rsp+B0h] [rbp-138h]
  __m128 v70; // [rsp+C0h] [rbp-128h]
  __m128 angleRads; // [rsp+D0h] [rbp-118h] BYREF
  RBX::CoordinateFrame v72; // [rsp+E0h] [rbp-108h] BYREF
  RBX::CoordinateFrame cFrame; // [rsp+110h] [rbp-D8h] BYREF
  RBX::Vector3 snapNormal; // [rsp+140h] [rbp-A8h] BYREF
  RBX::Vector3 fromVec; // [rsp+150h] [rbp-98h] BYREF
  G3D::Matrix3 v76; // [rsp+160h] [rbp-88h] BYREF
  __m128 v77; // [rsp+190h] [rbp-58h]
  RBX::Matrix3 rkMatrix; // [rsp+1A0h] [rbp-48h] BYREF
  G3D::Vector3 v79; // 0:kr00_12.12

  rax1 = *((_QWORD *)this + 24);
  if ( !rax1
    || !*((_QWORD *)this + 17)
    || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(rax1 + 144) + 24LL))(*(_QWORD *)(rax1 + 144)) != 10
    && *((_QWORD *)this + 26) == -1 )
  {
    return 0;
  }
  RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 24));
  RBX::AdvRunDragger::getSnapSurfaceCoord(&v72, this);
  v3 = 0;
  v4 = _mm_add_ps(
         _mm_unpacklo_ps((__m128)LODWORD(v72.rotation.elt[0][2]), (__m128)LODWORD(v72.rotation.elt[1][2])),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_unpacklo_ps((__m128)LODWORD(v72.rotation.elt[0][1]), (__m128)LODWORD(v72.rotation.elt[1][1])),
             (__m128)0LL),
           _mm_mul_ps(
             _mm_unpacklo_ps((__m128)LODWORD(v72.rotation.elt[0][0]), (__m128)LODWORD(v72.rotation.elt[1][0])),
             (__m128)0LL)));
  v3.m128_f32[0] = (float)((float)(0.0 * v72.rotation.elt[2][1]) + (float)(v72.rotation.elt[2][0] * 0.0))
                 + v72.rotation.elt[2][2];
  v77 = _mm_shuffle_ps(v4, v4, 229);
  v67 = v4.m128_f32[0];
  v70 = v4;
  _mm_storel_ps((double *)&snapNormal.x, v4);
  v69 = v3;
  LODWORD(snapNormal.z) = v3.m128_i32[0];
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  *((_DWORD *)this + 101) = LODWORD(CoordinateFrame->rotation.elt[2][2]);
  v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  *(_OWORD *)((char *)this + 388) = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)((char *)this + 372) = v6;
  *((G3D::Vector3 *)this + 34) = CoordinateFrame->translation;
  v7 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  cFrame.rotation.elt[2][2] = *((float *)this + 47);
  v8 = *(_OWORD *)((char *)this + 156);
  *(_OWORD *)&cFrame.rotation.elt[1][1] = *(_OWORD *)((char *)this + 172);
  *(_OWORD *)&cFrame.rotation.elt[0][0] = v8;
  cFrame.translation = v7->translation;
  RBX::Primitive::setCoordinateFrame(*((RBX::Primitive **)this + 17), &cFrame);
  v9 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  v76.elt[2][2] = v9->rotation.elt[2][2];
  v10 = *(_OWORD *)&v9->rotation.elt[0][0];
  *(_OWORD *)&v76.elt[1][1] = *(_OWORD *)&v9->rotation.elt[1][1];
  *(_OWORD *)&v76.elt[0][0] = v10;
  v11 = (const RBX::Primitive *)*((_QWORD *)this + 24);
  if ( !v11 || RBX::Primitive::getGeometryType(v11) != GEOMETRY_SMOOTHCLUSTER )
  {
    v17 = *(_QWORD *)(*((_QWORD *)this + 17) + 144LL);
    v20 = -v69.m128_f32[0];
    _mm_storel_ps((double *)&v63, _mm_xor_ps(v70, *(__m128 *)&stru_3E4970.x));
    v63.rotation.elt[0][2] = v20;
    goto LABEL_13;
  }
  v12 = _mm_xor_ps(v69, *(__m128 *)&stru_3E4970.x);
  v70 = _mm_xor_ps(v70, *(__m128 *)&stru_3E4970.x);
  _mm_storel_ps((double *)&v63, v70);
  v69 = v12;
  LODWORD(v63.rotation.elt[0][2]) = v12.m128_i32[0];
  v13 = (float)((float)(0.0 * cFrame.rotation.elt[2][1]) + (float)(cFrame.rotation.elt[2][0] * 0.0))
      + cFrame.rotation.elt[2][2];
  _mm_storel_ps(
    (double *)&v1,
    _mm_add_ps(
      _mm_unpacklo_ps((__m128)LODWORD(cFrame.rotation.elt[0][2]), (__m128)LODWORD(cFrame.rotation.elt[1][2])),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cFrame.rotation.elt[0][1]), (__m128)LODWORD(cFrame.rotation.elt[1][1])),
          (__m128)0LL),
        _mm_mul_ps(
          _mm_unpacklo_ps((__m128)LODWORD(cFrame.rotation.elt[0][0]), (__m128)LODWORD(cFrame.rotation.elt[1][0])),
          (__m128)0LL))));
  v1.elt[0][2] = v13;
  v14 = fabs(RBX::Math::angle((const RBX::Vector3 *)&v63, (const RBX::Vector3 *)&v1) + -1.5707964);
  if ( v14 < 0.002 || (v15 = 1.5707964 - v14, v16 = 0, fabs(v15) < 0.002) )
  {
    v17 = *(_QWORD *)(*((_QWORD *)this + 17) + 144LL);
    _mm_storel_ps((double *)&v63, v70);
    LODWORD(v63.rotation.elt[0][2]) = v69.m128_i32[0];
LABEL_13:
    *((_QWORD *)this + 33) = (*(__int64 (__fastcall **)(__int64, RBX::CoordinateFrame *, G3D::Matrix3 *))(*(_QWORD *)v17 + 96LL))(
                               v17,
                               &v63,
                               &v76);
    v21 = 0;
    goto LABEL_14;
  }
  v62 = *(_QWORD *)(*((_QWORD *)this + 17) + 144LL);
  v79 = G3D::Matrix3::column(&cFrame.rotation, 1);
  v16.m128_i32[0] = LODWORD(v79.x);
  v16.m128_i32[1] = LODWORD(v79.y);
  _mm_storel_ps((double *)&v63, _mm_xor_ps(v16, *(__m128 *)&stru_3E4970.x));
  v63.rotation.elt[0][2] = -v79.z;
  *((_QWORD *)this + 33) = (*(__int64 (__fastcall **)(__int64, RBX::CoordinateFrame *, G3D::Matrix3 *))(*(_QWORD *)v62 + 96LL))(
                             v62,
                             &v63,
                             &v76);
  v21 = 1;
LABEL_14:
  v22 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  (*(void (__fastcall **)(RBX::CoordinateFrame *, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 17) + 144LL) + 80LL))(
    &v63,
    *(_QWORD *)(*((_QWORD *)this + 17) + 144LL),
    *((_QWORD *)this + 33));
  G3D::Matrix3::operator*(&v1, &v22->rotation, &v63.rotation);
  v70.m128_f32[0] = (float)((float)(v1.elt[0][1] * 0.0) + (float)(v1.elt[0][0] * 0.0)) + v1.elt[0][2];
  v69.m128_f32[0] = (float)((float)(v1.elt[1][1] * 0.0) + (float)(v1.elt[1][0] * 0.0)) + v1.elt[1][2];
  v66 = (float)((float)(0.0 * v1.elt[2][1]) + (float)(v1.elt[2][0] * 0.0)) + v1.elt[2][2];
  v23 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  v24 = (__m128)LODWORD(v23->rotation.elt[2][0]);
  v24.m128_f32[0] = (float)(v24.m128_f32[0] * v66)
                  + (float)((float)(v23->rotation.elt[1][0] * v69.m128_f32[0])
                          + (float)(v23->rotation.elt[0][0] * v70.m128_f32[0]));
  v25 = (__m128)LODWORD(v23->rotation.elt[2][1]);
  v25.m128_f32[0] = (float)(v25.m128_f32[0] * v66)
                  + (float)((float)(v23->rotation.elt[1][1] * v69.m128_f32[0])
                          + (float)(v23->rotation.elt[0][1] * v70.m128_f32[0]));
  v26 = _mm_unpacklo_ps(v24, v25);
  v25.m128_f32[0] = (float)(v66 * v23->rotation.elt[2][2])
                  + (float)((float)(v69.m128_f32[0] * v23->rotation.elt[1][2])
                          + (float)(v70.m128_f32[0] * v23->rotation.elt[0][2]));
  _mm_storel_ps((double *)&fromVec.x, v26);
  LODWORD(fromVec.z) = v25.m128_i32[0];
  v27 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  v28 = (__m128)LODWORD(v27->rotation.elt[2][0]);
  v28.m128_f32[0] = (float)(v28.m128_f32[0] * snapNormal.z)
                  + (float)((float)(v27->rotation.elt[1][0] * v77.m128_f32[0]) + (float)(v27->rotation.elt[0][0] * v67));
  v29 = (__m128)LODWORD(v27->rotation.elt[2][1]);
  v29.m128_f32[0] = (float)(v29.m128_f32[0] * snapNormal.z)
                  + (float)((float)(v27->rotation.elt[1][1] * v77.m128_f32[0]) + (float)(v27->rotation.elt[0][1] * v67));
  v26.m128_f32[0] = (float)(snapNormal.z * v27->rotation.elt[2][2])
                  + (float)((float)(v77.m128_f32[0] * v27->rotation.elt[1][2]) + (float)(v27->rotation.elt[0][2] * v67));
  _mm_storel_ps(
    (double *)&v63,
    _mm_unpacklo_ps(_mm_xor_ps(v28, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(v29, *(__m128 *)&stru_3E4970.x)));
  v63.rotation.elt[0][2] = -v26.m128_f32[0];
  RBX::Math::fromVectorToVectorRotation(&rkMatrix, &fromVec, (const RBX::Vector3 *)&v63);
  G3D::Matrix3::operator*(&v1, &v76, &rkMatrix);
  v30 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  v63.rotation = v1;
  v63.translation = v30->translation;
  RBX::Primitive::setCoordinateFrame(*((RBX::Primitive **)this + 17), &v63);
  if ( v21 )
    goto LABEL_26;
  (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 17) + 144LL) + 80LL))(
    &v1,
    *(_QWORD *)(*((_QWORD *)this + 17) + 144LL),
    *((_QWORD *)this + 33));
  G3D::Matrix3::operator*(&v65, &v63.rotation, &v1);
  v31 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v65.elt[0][2]), (__m128)LODWORD(v72.rotation.elt[0][2])),
            (__m128)0LL),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v65.elt[0][0]), (__m128)LODWORD(v72.rotation.elt[0][0])),
              (__m128)0LL),
            _mm_unpacklo_ps((__m128)LODWORD(v65.elt[0][1]), (__m128)LODWORD(v72.rotation.elt[0][1]))));
  v32 = _mm_shuffle_ps(v31, v31, 229).m128_f32[0];
  v33 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v65.elt[1][2]), (__m128)LODWORD(v72.rotation.elt[1][2])),
            (__m128)0LL),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v65.elt[1][0]), (__m128)LODWORD(v72.rotation.elt[1][0])),
              (__m128)0LL),
            _mm_unpacklo_ps((__m128)LODWORD(v65.elt[1][1]), (__m128)LODWORD(v72.rotation.elt[1][1]))));
  v34 = _mm_add_ps(
          _mm_mul_ps(
            _mm_unpacklo_ps((__m128)LODWORD(v65.elt[2][2]), (__m128)LODWORD(v72.rotation.elt[2][2])),
            (__m128)0LL),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v65.elt[2][0]), (__m128)LODWORD(v72.rotation.elt[2][0])),
              (__m128)0LL),
            _mm_unpacklo_ps((__m128)LODWORD(v65.elt[2][1]), (__m128)LODWORD(v72.rotation.elt[2][1]))));
  v35 = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
  v36 = v34;
  v37 = _mm_sub_ps(
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v34, v33, 17), v33, 226), _mm_unpacklo_ps(v31, v33)),
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v33, v31, 17), v31, 226), _mm_unpacklo_ps(v33, v34)));
  v36.m128_f32[0] = (float)(v34.m128_f32[0] * v32) - (float)(v31.m128_f32[0] * v35);
  v38 = _mm_mul_ps(
          _mm_unpacklo_ps((__m128)LODWORD(v63.rotation.elt[2][2]), (__m128)LODWORD(v63.rotation.elt[0][2])),
          v37);
  v39 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), (__m128)*(unsigned __int64 *)&v63.rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), (__m128)*(unsigned __int64 *)&v63.rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(v37, v37, 229), *(__m128 *)&v63.rotation.elt[0][0])));
  v40 = (float)(_mm_shuffle_ps(v38, v38, 229).m128_f32[0] + (float)(v36.m128_f32[0] * v63.rotation.elt[1][2]))
      + v38.m128_f32[0];
  _mm_storel_ps((double *)&axis.m_origin.x, v39);
  axis.m_origin.z = v40;
  v1.elt[2][2] = 1.0;
  *(_OWORD *)&v1.elt[1][1] = xmmword_58DFA0;
  *(_OWORD *)&v1.elt[0][0] = xmmword_58DF90;
  v41 = _mm_mul_ps(v39, v39);
  v42 = fsqrt((float)(v40 * v40) + (float)(_mm_shuffle_ps(v41, v41, 229).m128_f32[0] + v41.m128_f32[0]));
  if ( v42 > 0.001 )
  {
    axis.m_origin.x = (float)(1.0 / v42) * v39.m128_f32[0];
    axis.m_origin.y = _mm_shuffle_ps(v39, v39, 229).m128_f32[0] * (float)(1.0 / v42);
    axis.m_origin.z = v40 * (float)(1.0 / v42);
    v43 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v34, v34), _mm_add_ps(_mm_mul_ps(v33, v33), _mm_mul_ps(v31, v31))));
    v44 = acosf(
            (float)((float)(v35 * v34.m128_f32[0])
                  + (float)((float)(_mm_shuffle_ps(v33, v33, 229).m128_f32[0] * v33.m128_f32[0])
                          + (float)(v32 * v31.m128_f32[0])))
          / (float)(_mm_shuffle_ps(v43, v43, 229).m128_f32[0] * v43.m128_f32[0]));
    angleRads.m128_f32[0] = v44;
    if ( v44 <= 0.78539819 || v44 >= 2.35619455575943 )
    {
      if ( v44 < 2.3561945 )
      {
LABEL_22:
        if ( fabs(v44) < 0.001 )
          angleRads.m128_i32[0] = 0;
        RBX::Math::fromRotationAxisAndAngle(&v65, &axis.m_origin, angleRads.m128_f32);
        v1 = v65;
        goto LABEL_25;
      }
      v44 = v44 + -3.1415927;
    }
    else
    {
      v44 = v44 + -1.5707964;
    }
    angleRads.m128_f32[0] = v44;
    goto LABEL_22;
  }
LABEL_25:
  RBX::Math::orthonormalizeIfNecessary(&v1);
  G3D::Matrix3::operator*=(&v63.rotation, &v1);
  RBX::Primitive::setCoordinateFrame(*((RBX::Primitive **)this + 17), &v63);
LABEL_26:
  v45 = (__m128)*((unsigned int *)this + 36);
  v46 = (__m128)*((unsigned int *)this + 37);
  v47 = (__m128)*((unsigned int *)this + 38);
  v48 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v63.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v47, v47, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v63.rotation.elt[0][2]), (__m128)LODWORD(v63.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v46, v46, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v63.rotation.elt[0][1]), (__m128)LODWORD(v63.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v45, v45, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v63.rotation.elt[0][0]), (__m128)LODWORD(v63.rotation.elt[1][0]))))));
  v46.m128_f32[0] = (float)(v46.m128_f32[0] * v63.rotation.elt[2][1])
                  + (float)(v45.m128_f32[0] * v63.rotation.elt[2][0]);
  v47.m128_f32[0] = (float)((float)(v47.m128_f32[0] * v63.rotation.elt[2][2]) + v46.m128_f32[0]) + v63.translation.z;
  _mm_storel_ps((double *)&v65, v48);
  LODWORD(v65.elt[0][2]) = v47.m128_i32[0];
  v65.elt[1][2] = *((float *)this + 65);
  *(_QWORD *)&v65.elt[1][0] = *(_QWORD *)((char *)this + 252);
  G3D::CoordinateFrame::toObjectSpace(&axis, &v63, (const RBX::RbxRay *)&v65);
  *(double *)v47.m128_u64 = (*(double (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 17) + 144LL)
                                                                     + 72LL))(
                              *(_QWORD *)(*((_QWORD *)this + 17) + 144LL),
                              *((_QWORD *)this + 33));
  angleRads = _mm_movelh_ps(v47, v46);
  v46.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)*(unsigned __int64 *)&axis.m_direction.x, 229).m128i_i32;
  v49 = fsqrt(
          (float)(axis.m_direction.z * axis.m_direction.z)
        + (float)((float)(v46.m128_f32[0] * v46.m128_f32[0]) + (float)(axis.m_direction.x * axis.m_direction.x)));
  v50 = (__m128)0x3F800000u;
  v51 = (__m128)0x3F800000u;
  v51.m128_f32[0] = 1.0 / v49;
  v47.m128_f32[0] = axis.m_direction.z * (float)(1.0 / v49);
  v52 = _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), (__m128)*(unsigned __int64 *)&axis.m_direction.x);
  *(_QWORD *)&v1.elt[0][0] = &edgeLine1;
  *(G3D::Vector3 *)&v1.elt[0][2] = axis.m_origin;
  v53 = _mm_shuffle_ps(v52, v52, 229).m128_f32[0];
  v50.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v47.m128_f32[0] * v47.m128_f32[0])
                    + (float)((float)(v53 * v53) + (float)(v52.m128_f32[0] * v52.m128_f32[0])));
  _mm_storel_ps((double *)&v1.elt[1][2], _mm_mul_ps(_mm_shuffle_ps(v50, v50, 224), v52));
  v1.elt[2][1] = v47.m128_f32[0] * v50.m128_f32[0];
  RBX::Math::intersectLinePlane(
    (const RBX::Line *)&v1,
    (const G3D::Plane *)&angleRads,
    (RBX::Vector3 *)((char *)this + 272));
  v54 = (__m128)*((unsigned int *)this + 68);
  v55 = (__m128)*((unsigned int *)this + 69);
  v56 = (__m128)*((unsigned int *)this + 70);
  v57 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v56, v56, 224),
              _mm_unpacklo_ps((__m128)LODWORD(v63.rotation.elt[0][2]), (__m128)LODWORD(v63.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v55, v55, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v63.rotation.elt[0][1]), (__m128)LODWORD(v63.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v54, v54, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v63.rotation.elt[0][0]), (__m128)LODWORD(v63.rotation.elt[1][0]))))),
          (__m128)*(unsigned __int64 *)&v63.translation.x);
  v55.m128_f32[0] = (float)(v63.translation.z
                          - (float)((float)((float)(v56.m128_f32[0] * v63.rotation.elt[2][2])
                                          + (float)((float)(v55.m128_f32[0] * v63.rotation.elt[2][1])
                                                  + (float)(v54.m128_f32[0] * v63.rotation.elt[2][0])))
                                  + v63.translation.z))
                  + *((float *)this + 56);
  _mm_storel_ps(
    (double *)&v63.translation.x,
    _mm_add_ps(
      (__m128)*((unsigned __int64 *)this + 27),
      _mm_sub_ps((__m128)*(unsigned __int64 *)&v63.translation.x, v57)));
  LODWORD(v63.translation.z) = v55.m128_i32[0];
  v58 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  v59 = *((_DWORD *)v58 + 2);
  do
  {
    v60 = v59;
    v59 = _InterlockedCompareExchange(v58 + 2, v59 + 1, v59);
  }
  while ( v60 != v59 );
  (*(void (__fastcall **)(_QWORD, RBX::CoordinateFrame *))(**((_QWORD **)this + 5) + 496LL))(
    *((_QWORD *)this + 5),
    &v63);
  if ( v58 )
  {
    if ( !_InterlockedSub(v58 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
      if ( !_InterlockedSub(v58 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
    }
  }
  v18 = RBX::AdvRunDragger::snapDragPart(this, 0);
  v61 = (const RBX::Primitive *)*((_QWORD *)this + 24);
  if ( v61 && RBX::Primitive::getGeometryType(v61) == GEOMETRY_SMOOTHCLUSTER )
    RBX::AdvRunDragger::pushDragPart(this, &snapNormal);
  return v18;
}


// Address: 0x13fbd30 | Name: _ZN3RBX13AdvRunDragger19getSnapSurfaceCoordEv
RBX::CoordinateFrame *__fastcall RBX::AdvRunDragger::getSnapSurfaceCoord(
        RBX::CoordinateFrame *__return_ptr retstr,
        RBX::AdvRunDragger *this)
{
  __int64 v2; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // r15
  __m128 v4; // xmm3
  float v5; // xmm0_4
  __int128 v6; // xmm1
  int v8; // [rsp+4h] [rbp-74h] BYREF
  G3D::Matrix3 v9; // [rsp+8h] [rbp-70h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+30h] [rbp-48h] BYREF
  float v11; // [rsp+54h] [rbp-24h]
  float v12; // [rsp+58h] [rbp-20h]
  float v13; // [rsp+5Ch] [rbp-1Ch]

  v2 = *((_QWORD *)this + 24);
  if ( v2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 144) + 24LL))(*(_QWORD *)(v2 + 144)) == 10 )
    {
      *(_QWORD *)&v9.elt[0][0] = 0;
      v9.elt[0][2] = 0.0;
      *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
      retstr->rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
      retstr->translation.z = 0.0;
      *(_QWORD *)&rkMatrix.elt[1][1] = *((_QWORD *)this + 32);
      *(_OWORD *)&rkMatrix.elt[0][0] = *((_OWORD *)this + 15);
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, G3D::Matrix3 *, G3D::Matrix3 *, int *, RBX::CoordinateFrame *, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 24) + 144LL) + 240LL))(
             *(_QWORD *)(*((_QWORD *)this + 24) + 144LL),
             &rkMatrix,
             &v9,
             &v8,
             retstr,
             0) )
      {
        *((_QWORD *)this + 26) = v8;
        *((_DWORD *)this + 56) = LODWORD(v9.elt[0][2]);
        *((_QWORD *)this + 27) = *(_QWORD *)&v9.elt[0][0];
      }
    }
    else
    {
      CoordinateFrame = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 24));
      (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 24) + 144LL) + 80LL))(
        &rkMatrix,
        *(_QWORD *)(*((_QWORD *)this + 24) + 144LL),
        *((_QWORD *)this + 26));
      G3D::Matrix3::operator*(&v9, &CoordinateFrame->rotation, &rkMatrix);
      v4 = _mm_add_ps(
             (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x,
             _mm_add_ps(
               _mm_mul_ps(
                 _mm_shuffle_ps((__m128)LODWORD(v13), (__m128)LODWORD(v13), 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
               _mm_add_ps(
                 _mm_mul_ps(
                   _mm_shuffle_ps((__m128)LODWORD(v12), (__m128)LODWORD(v12), 224),
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(CoordinateFrame->rotation.elt[0][1]),
                     (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]))),
                 _mm_mul_ps(
                   _mm_shuffle_ps((__m128)LODWORD(v11), (__m128)LODWORD(v11), 224),
                   _mm_unpacklo_ps(
                     (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                     (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]))))));
      v5 = (float)((float)(v13 * CoordinateFrame->rotation.elt[2][2])
                 + (float)((float)(v12 * CoordinateFrame->rotation.elt[2][1])
                         + (float)(v11 * CoordinateFrame->rotation.elt[2][0])))
         + CoordinateFrame->translation.z;
      retstr->rotation.elt[2][2] = v9.elt[2][2];
      v6 = *(_OWORD *)&v9.elt[0][0];
      *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v9.elt[1][1];
      *(_OWORD *)&retstr->rotation.elt[0][0] = v6;
      _mm_storel_ps((double *)&retstr->translation.x, v4);
      retstr->translation.z = v5;
    }
  }
  else
  {
    *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
    *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
    retstr->rotation.elt[2][2] = 1.0;
    _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
    retstr->translation.z = 0.0;
  }
  return retstr;
}


// Address: 0x13fbf40 | Name: _ZN3RBX13AdvRunDragger12snapDragPartEb
bool __fastcall RBX::AdvRunDragger::snapDragPart(RBX::AdvRunDragger *this, bool suppressGridSettings)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  __m128 z_low; // xmm4
  __m128 v4; // xmm2
  __m128 v5; // xmm5
  __m128 v6; // xmm2
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  __m128 v9; // xmm2
  __m128 v10; // xmm4
  const RBX::CoordinateFrame *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  volatile signed __int32 *v14; // rbx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  const RBX::CoordinateFrame *v19; // rbx
  __m128 v20; // xmm2
  __m128 v21; // xmm4
  __m128 v22; // xmm3
  float v23; // xmm0_4
  __m128 v24; // xmm3
  float v25; // xmm1_4
  __m128 v26; // xmm0
  __m128 v27; // xmm2
  __m128 v28; // xmm2
  __m128 v29; // xmm0
  float z; // xmm1_4
  RBX::CoordinateFrame from; // [rsp+0h] [rbp-1C8h]
  float v33; // [rsp+64h] [rbp-164h]
  float v34; // [rsp+64h] [rbp-164h]
  float v35; // [rsp+6Ch] [rbp-15Ch]
  RBX::CoordinateFrame v36; // [rsp+70h] [rbp-158h] BYREF
  RBX::CoordinateFrame rkMatrix; // [rsp+A0h] [rbp-128h] BYREF
  __m128 v38; // [rsp+D0h] [rbp-F8h]
  __m128 v39; // [rsp+E0h] [rbp-E8h]
  RBX::Vector3 point; // [rsp+F0h] [rbp-D8h] BYREF
  __m128 v41; // [rsp+100h] [rbp-C8h]
  __m128 v42; // [rsp+110h] [rbp-B8h]
  RBX::CoordinateFrame v43; // [rsp+120h] [rbp-A8h]
  G3D::Matrix3 v44; // [rsp+158h] [rbp-70h] BYREF
  float v45; // [rsp+17Ch] [rbp-4Ch]
  __int64 v46; // [rsp+180h] [rbp-48h] BYREF
  G3D::Matrix3 v47; // [rsp+188h] [rbp-40h] BYREF
  RBX::Vector3 Grid; // 0:kr00_12.12
  RBX::Vector3 v49; // 0:kr14_12.12

  RBX::AdvRunDragger::getSnapSurfaceCoord(&v36, this);
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  (*(void (__fastcall **)(RBX::CoordinateFrame *, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 17) + 144LL) + 80LL))(
    &rkMatrix,
    *(_QWORD *)(*((_QWORD *)this + 17) + 144LL),
    *((_QWORD *)this + 33));
  G3D::Matrix3::operator*(&v44, &CoordinateFrame->rotation, &rkMatrix.rotation);
  z_low = (__m128)LODWORD(rkMatrix.translation.z);
  v4 = (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2]);
  v4.m128_f32[0] = (float)((float)(v4.m128_f32[0] * rkMatrix.translation.z)
                         + (float)((float)(CoordinateFrame->rotation.elt[0][1] * rkMatrix.translation.y)
                                 + (float)(CoordinateFrame->rotation.elt[0][0] * rkMatrix.translation.x)))
                 + CoordinateFrame->translation.x;
  v5 = v4;
  v38.m128_i32[0] = v4.m128_i32[0];
  v6 = (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]);
  v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] * rkMatrix.translation.z)
                         + (float)((float)(CoordinateFrame->rotation.elt[1][1] * rkMatrix.translation.y)
                                 + (float)(CoordinateFrame->rotation.elt[1][0] * rkMatrix.translation.x)))
                 + CoordinateFrame->translation.y;
  v39.m128_i32[0] = v6.m128_i32[0];
  v33 = (float)((float)(rkMatrix.translation.z * CoordinateFrame->rotation.elt[2][2])
              + (float)((float)(rkMatrix.translation.y * CoordinateFrame->rotation.elt[2][1])
                      + (float)(rkMatrix.translation.x * CoordinateFrame->rotation.elt[2][0])))
      + CoordinateFrame->translation.z;
  z_low.m128_f32[0] = v33;
  v7 = v5;
  v7.m128_f32[0] = v5.m128_f32[0] - v36.translation.x;
  v8 = v6;
  v8.m128_f32[0] = v6.m128_f32[0] - v36.translation.y;
  v9 = z_low;
  v9.m128_f32[0] = v33 - v36.translation.z;
  v10 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), (__m128)*(unsigned __int64 *)&v36.rotation.elt[2][0]),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), (__m128)*(unsigned __int64 *)&v36.rotation.elt[1][0]),
            _mm_mul_ps(_mm_shuffle_ps(v7, v7, 224), (__m128)*(unsigned __int64 *)&v36.rotation.elt[0][0])));
  v9.m128_f32[0] = (float)((float)(v33 - v36.translation.z) * v36.rotation.elt[2][2])
                 + (float)((float)(v8.m128_f32[0] * v36.rotation.elt[1][2])
                         + (float)((float)(v5.m128_f32[0] - v36.translation.x) * v36.rotation.elt[0][2]));
  _mm_storel_ps((double *)&point.x, v10);
  LODWORD(point.z) = v9.m128_i32[0];
  Grid = RBX::DragUtilities::getGrid();
  v7.m128_i32[0] = LODWORD(Grid.x);
  v7.m128_i32[1] = LODWORD(Grid.y);
  _mm_storel_ps((double *)&rkMatrix, v7);
  rkMatrix.rotation.elt[0][2] = Grid.z;
  v49 = RBX::DragUtilities::toGrid(&point, (const RBX::Vector3 *)&rkMatrix);
  v7.m128_i32[0] = LODWORD(v49.x);
  v7.m128_i32[1] = LODWORD(v49.y);
  v41 = v7;
  v42 = _mm_shuffle_ps(v7, v7, 229);
  v35 = (float)((float)((float)(v36.rotation.elt[0][2] * v49.z)
                      + (float)((float)(v36.rotation.elt[0][1] * v42.m128_f32[0])
                              + (float)(v36.rotation.elt[0][0] * v49.x)))
              + v36.translation.x)
      - v38.m128_f32[0];
  v38.m128_f32[0] = (float)((float)((float)(v36.rotation.elt[1][2] * v49.z)
                                  + (float)((float)(v36.rotation.elt[1][1] * v42.m128_f32[0])
                                          + (float)(v36.rotation.elt[1][0] * v49.x)))
                          + v36.translation.y)
                  - v39.m128_f32[0];
  v34 = (float)((float)((float)(v49.z * v36.rotation.elt[2][2])
                      + (float)((float)(v42.m128_f32[0] * v36.rotation.elt[2][1])
                              + (float)(v36.rotation.elt[2][0] * v49.x)))
              + v36.translation.z)
      - v33;
  v11 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  v12 = *(_OWORD *)&v11->rotation.elt[0][0];
  v13 = *(_OWORD *)&v11->rotation.elt[1][1];
  *(_OWORD *)&rkMatrix.rotation.elt[2][2] = *(_OWORD *)&v11->rotation.elt[2][2];
  *(_OWORD *)&rkMatrix.rotation.elt[1][1] = v13;
  *(_OWORD *)&rkMatrix.rotation.elt[0][0] = v12;
  rkMatrix.translation.x = v35 + rkMatrix.translation.x;
  rkMatrix.translation.y = v38.m128_f32[0] + rkMatrix.translation.y;
  rkMatrix.translation.z = v34 + rkMatrix.translation.z;
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  v15 = *((_DWORD *)v14 + 2);
  do
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange(v14 + 2, v15 + 1, v15);
  }
  while ( v16 != v15 );
  (*(void (__fastcall **)(_QWORD, RBX::CoordinateFrame *))(**((_QWORD **)this + 5) + 496LL))(
    *((_QWORD *)this + 5),
    &rkMatrix);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  if ( *((_BYTE *)this + 368) )
  {
    v17 = *(_OWORD *)((char *)this + 372);
    v18 = *(_OWORD *)((char *)this + 388);
    *(_OWORD *)&v43.rotation.elt[2][2] = *(_OWORD *)((char *)this + 404);
    *(_OWORD *)&v43.rotation.elt[1][1] = v18;
    *(_OWORD *)&v43.rotation.elt[0][0] = v17;
    *(_OWORD *)&from.rotation.elt[2][2] = *(_OWORD *)&v43.rotation.elt[2][2];
    *(_OWORD *)&from.rotation.elt[1][1] = v18;
    *(_OWORD *)&from.rotation.elt[0][0] = v17;
    RBX::DragUtilities::move((__int64 *)this + 10, from, rkMatrix);
  }
  v19 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 17) + 144LL) + 80LL))(
    &v44,
    *(_QWORD *)(*((_QWORD *)this + 17) + 144LL),
    *((_QWORD *)this + 33));
  G3D::Matrix3::operator*(&v47, &v19->rotation, &v44);
  v20 = (__m128)_mm_loadl_epi64((const __m128i *)&v46);
  v21 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v19->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              (__m128)_mm_shuffle_epi32((__m128i)v20, 229),
              _mm_unpacklo_ps((__m128)LODWORD(v19->rotation.elt[0][2]), (__m128)LODWORD(v19->rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                (__m128)_mm_shuffle_epi32((__m128i)v20, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v19->rotation.elt[0][1]), (__m128)LODWORD(v19->rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v45), (__m128)LODWORD(v45), 224),
                _mm_unpacklo_ps((__m128)LODWORD(v19->rotation.elt[0][0]), (__m128)LODWORD(v19->rotation.elt[1][0]))))));
  v22 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v19->rotation.elt[2][1], v20);
  v23 = (float)(v45 * v19->rotation.elt[2][0]) + v22.m128_f32[0];
  v24 = _mm_shuffle_ps(v22, v22, 229);
  v24.m128_f32[0] = (float)(v24.m128_f32[0] + v23) + v19->translation.z;
  v25 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0] - *((float *)this + 72);
  v26 = _mm_unpacklo_ps((__m128)*((unsigned int *)this + 71), (__m128)*((unsigned int *)this + 73));
  v39 = v24;
  v38 = v21;
  v27 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v24, v21, 0), v21, 226), v26);
  v28 = _mm_mul_ps(v27, v27);
  v26.m128_f32[0] = (*(float (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 17) + 144LL) + 56LL))(*(_QWORD *)(*((_QWORD *)this + 17) + 144LL));
  if ( fsqrt(_mm_shuffle_ps(v28, v28, 229).m128_f32[0] + (float)((float)(v25 * v25) + v28.m128_f32[0])) > (float)(v26.m128_f32[0] + v26.m128_f32[0]) )
  {
    *((_BYTE *)this + 296) = 1;
    v29 = v41;
    z = v49.z;
LABEL_12:
    _mm_storel_ps((double *)((char *)this + 284), v38);
    *((_DWORD *)this + 73) = v39.m128_i32[0];
    *((_BYTE *)this + 296) = 0;
    goto LABEL_13;
  }
  v29 = v41;
  z = v49.z;
  if ( *((_BYTE *)this + 296) )
    goto LABEL_12;
LABEL_13:
  if ( v29.m128_f32[0] == *((float *)this + 57)
    && v42.m128_f32[0] == *((float *)this + 58)
    && z == *((float *)this + 59) )
  {
    return 0;
  }
  _mm_storel_ps((double *)((char *)this + 228), v29);
  *((float *)this + 59) = z;
  return 1;
}


// Address: 0x13fc580 | Name: _ZN3RBX13AdvRunDragger12pushDragPartERKN3G3D7Vector3E
bool __fastcall RBX::AdvRunDragger::pushDragPart(RBX::AdvRunDragger *this, const RBX::Vector3 *snapNormal)
{
  bool v2; // cl
  bool result; // al
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  unsigned int v7; // ebp
  float v8; // xmm2_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  RBX::CoordinateFrame v12; // [rsp+0h] [rbp-88h] BYREF
  RBX::CoordinateFrame cFrame; // [rsp+30h] [rbp-58h] BYREF

  v2 = RBX::AdvRunDragger::colliding(this);
  result = 1;
  if ( v2 )
  {
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
    v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    *(_OWORD *)&cFrame.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    *(_OWORD *)&cFrame.rotation.elt[1][1] = v5;
    *(_OWORD *)&cFrame.rotation.elt[2][2] = v6;
    v7 = 0;
    while ( v7 <= 9 )
    {
      v12 = cFrame;
      v8 = (float)((float)(int)++v7 / 10.0) * 0.5;
      v9 = snapNormal->x * v8;
      v10 = snapNormal->y * v8;
      v11 = v8 * snapNormal->z;
      v12.translation.x = v9 + cFrame.translation.x;
      v12.translation.y = v10 + cFrame.translation.y;
      v12.translation.z = v11 + cFrame.translation.z;
      RBX::Primitive::setCoordinateFrame(*((RBX::Primitive **)this + 17), &v12);
      if ( !RBX::AdvRunDragger::colliding(this) )
        return 1;
    }
    RBX::Primitive::setCoordinateFrame(*((RBX::Primitive **)this + 17), &cFrame);
    return 0;
  }
  return result;
}


// Address: 0x13fc690 | Name: _ZN3RBX13AdvRunDragger9collidingEv
bool __fastcall RBX::AdvRunDragger::colliding(RBX::AdvRunDragger *this)
{
  float v1; // xmm1_4
  const RBX::Primitive *v3; // rdi
  __int64 v4; // rax
  __m128 v5; // xmm0
  float v6; // xmm1_4
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v8; // xmm0
  __m128 v9; // xmm2
  __m128 v10; // xmm3
  float v11; // xmm1_4
  bool v12; // r12
  float v13; // xmm1_4
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<const RBX::Primitive *>,const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  RBX::Extents extents; // [rsp+40h] [rbp-C8h] BYREF
  G3D::Array<RBX::Primitive *,10,32> found; // [rsp+60h] [rbp-A8h] BYREF
  boost::unordered::unordered_set<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *>,std::allocator<const RBX::Primitive *> > ignorePrimitives; // [rsp+70h] [rbp-98h] BYREF
  RBX::Region3 region; // [rsp+A0h] [rbp-68h] BYREF

  if ( !*((_BYTE *)this + 368) )
    return RBX::ContactManager::intersectingOthers(
             *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
             *((RBX::Primitive **)this + 17),
             v1);
  v3 = (const RBX::Primitive *)*((_QWORD *)this + 17);
  v4 = *((_QWORD *)v3 + 18);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v4 + 8), *(__m128 *)&stru_3EB1B0.x);
  v6 = *(float *)(v4 + 16) * 0.5;
  _mm_storel_ps((double *)&region, _mm_xor_ps(v5, *(__m128 *)&stru_3E4970.x));
  region.cframe.rotation.elt[0][2] = -v6;
  _mm_storel_ps((double *)region.cframe.rotation.elt[1], v5);
  region.cframe.rotation.elt[1][2] = v6;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(v3);
  RBX::Extents::toWorldSpace(&extents, (const RBX::Extents *)&region, CoordinateFrame);
  v8 = (__m128)dword_2859438;
  v8.m128_f32[0] = *(float *)&dword_2859438 * -2.0;
  v9 = _mm_shuffle_ps(v8, v8, 0);
  v10 = _mm_sub_ps(*(__m128 *)&extents.low.x, v9);
  *(__m128 *)&extents.low.x = _mm_shuffle_ps(
                                v10,
                                _mm_shuffle_ps(_mm_add_ps(v9, *(__m128 *)&extents.low.x), v10, 35),
                                36);
  v11 = extents.high.y + (float)(*(float *)&dword_2859438 * -2.0);
  extents.high.y = v11;
  extents.high.z = (float)(*(float *)&dword_2859438 * -2.0) + extents.high.z;
  found = 0;
  boost::unordered::unordered_set<RBX::Primitive const*,boost::hash<RBX::Primitive const*>,std::equal_to<RBX::Primitive const*>,std::allocator<RBX::Primitive const*>>::unordered_set<RBX::Primitive**>(
    &ignorePrimitives,
    *((RBX::Primitive ***)this + 43),
    (RBX::Primitive **)(*((_QWORD *)this + 43) + 8LL * *((int *)this + 88)));
  RBX::ContactManager::getPrimitivesTouchingExtents(
    *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
    &extents,
    &ignorePrimitives,
    1,
    &found,
    0);
  if ( found.num <= 0
    || (v12 = 1,
        !RBX::ContactManager::intersectingOthers(
           *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
           (const G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 344),
           v11)) )
  {
    RBX::Region3::Region3(&region, &extents.low, &extents.high);
    v13 = region.cframe.rotation.elt[1][1];
    if ( !RBX::ContactManager::terrainCellsInRegion3(
            *(const RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
            region)
      || (v12 = 1,
          !RBX::ContactManager::intersectingOthers(
             *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
             (const G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 344),
             v13)) )
    {
      v12 = 0;
    }
  }
  buckets = ignorePrimitives.table_.buckets_;
  if ( ignorePrimitives.table_.buckets_ )
  {
    if ( ignorePrimitives.table_.size_ )
    {
      bucket_count = ignorePrimitives.table_.bucket_count_;
      next = ignorePrimitives.table_.buckets_[ignorePrimitives.table_.bucket_count_].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --ignorePrimitives.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = ignorePrimitives.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&ignorePrimitives.table_.max_load_ = 0;
  }
  RBX::Memory::deallocate(found.data);
  return v12;
}


// Address: 0x13fc9f0 | Name: _ZN3RBX13AdvRunDragger8notTriedEPNS_9PrimitiveERKN3G3D5ArrayIS2_Li10ELm32EEE
bool __fastcall RBX::AdvRunDragger::notTried(
        RBX::AdvRunDragger *this,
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


// Address: 0x13fca30 | Name: _ZN3RBX13AdvRunDragger8adjacentEPNS_9PrimitiveES2_
bool __fastcall RBX::AdvRunDragger::adjacent(RBX::AdvRunDragger *this, RBX::Primitive *p0, RBX::Primitive *p1)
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


// Address: 0x13fcaa0 | Name: _ZN3RBX13AdvRunDragger11rayHitsPartERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEEb
RBX::AdvRunDragger::SnapInfo *__fastcall RBX::AdvRunDragger::rayHitsPart(
        RBX::AdvRunDragger::SnapInfo *__return_ptr retstr,
        RBX::AdvRunDragger *this,
        const G3D::Array<RBX::Primitive *,10,32> *triedSnap,
        bool forceAdjacent)
{
  double v4; // xmm1_8
  bool v8; // r14
  _QWORD *v9; // rbx
  __int64 v10; // r12
  _QWORD *v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // rsi
  RBX::PartInstance *MousePart; // rbx
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  RBX::Primitive *px; // rbx
  __int64 num; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  RBX::Primitive **v23; // r15
  RBX::Primitive *v24; // r14
  RBX::Collision::Contact *i; // rax
  RBX::Primitive *prim0; // rcx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  boost::detail::sp_counted_base *v29; // rbx
  boost::detail::sp_counted_base *v30; // rbx
  double v32; // xmm0_8
  struct _Unwind_Exception *v33; // rax
  struct _Unwind_Exception *v34; // rbx
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v36; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-A8h] BYREF
  _QWORD *v38; // [rsp+10h] [rbp-98h]
  RBX::AdvRunDragger::SnapInfo v39; // [rsp+18h] [rbp-90h] BYREF
  const G3D::Array<RBX::Primitive *,10,32> *v40; // [rsp+48h] [rbp-60h]
  RBX::PartByLocalCharacter v41; // [rsp+50h] [rbp-58h] BYREF

  v39.snap = 0;
  v39.surface = RBX::NormalId::NORM_UNDEFINED;
  v39.mySurfaceId = -1;
  *(_QWORD *)&v39.hitWorld.x = 0x7F8000007F800000LL;
  v39.hitWorld.z = INFINITY;
  *(_QWORD *)&v39.lastDragSnap.x = 0x7F8000007F800000LL;
  v39.lastDragSnap.z = INFINITY;
  RBX::PartByLocalCharacter::PartByLocalCharacter(&v41, *((RBX::Instance **)this + 16));
  if ( *((_BYTE *)this + 368) )
  {
    v40 = triedSnap;
    v8 = forceAdjacent;
    v9 = (_QWORD *)*((_QWORD *)this + 43);
    v10 = *((int *)this + 88);
    *(_OWORD *)ptr = 0;
    v38 = 0;
    if ( !v10 )
      goto LABEL_13;
    if ( (int)v10 < 0 )
    {
      v32 = std::__vector_base_common<true>::__throw_length_error(ptr);
      v34 = v33;
      v41._vptr$HitTestFilter = (int (**)(void))&off_28CE718;
      pi = v41.head.pn.pi_;
      if ( v41.head.pn.pi_ )
      {
        if ( !_InterlockedSub(&v41.head.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(pi, v32);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v36 = v41.character.pn.pi_;
      if ( v41.character.pn.pi_ )
      {
        if ( !_InterlockedSub(&v41.character.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v36->_vptr$sp_counted_base + 2))(v36, v32);
          if ( !_InterlockedSub(&v36->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
        }
      }
      _Unwind_Resume(v34);
    }
    v11 = operator new(8 * v10);
    ptr[1] = v11;
    ptr[0] = v11;
    v38 = &v11[v10];
    v12 = 8 * v10 - 8;
    if ( (((unsigned __int8)((unsigned int)(8 * v10 - 8) >> 3) + 1) & 3) != 0 )
    {
      v13 = -(__int64)(((unsigned __int8)((unsigned int)(8 * v10 - 8) >> 3) + 1) & 3);
      v14 = v9;
      do
      {
        *v11 = *v14++;
        v11 = (char *)ptr[1] + 8;
        ptr[1] = (char *)ptr[1] + 8;
        ++v13;
      }
      while ( v13 );
      if ( v12 < 0x18 )
      {
LABEL_13:
        MousePart = RBX::MouseCommand::getMousePart(
                      (const RBX::RbxRay *)this + 10,
                      *(const RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
                      (const std::vector<const RBX::Primitive *> *)ptr,
                      &v41,
                      &v39.hitWorld,
                      2048.0,
                      0);
        forceAdjacent = v8;
        if ( ptr[0] )
        {
          ptr[1] = ptr[0];
          operator delete(ptr[0]);
        }
        triedSnap = v40;
        if ( !MousePart )
          goto LABEL_37;
        goto LABEL_16;
      }
    }
    else
    {
      v14 = v9;
      if ( v12 < 0x18 )
        goto LABEL_13;
    }
    do
    {
      *v11 = *v14;
      v16 = ptr[1];
      ptr[1] = (char *)ptr[1] + 8;
      v16[1] = v14[1];
      v17 = ptr[1];
      ptr[1] = (char *)ptr[1] + 8;
      v17[1] = v14[2];
      v18 = ptr[1];
      ptr[1] = (char *)ptr[1] + 8;
      v18[1] = v14[3];
      v11 = (char *)ptr[1] + 8;
      ptr[1] = (char *)ptr[1] + 8;
      v14 += 4;
    }
    while ( v14 != &v9[v10] );
    goto LABEL_13;
  }
  MousePart = RBX::MouseCommand::getMousePart(
                (const RBX::RbxRay *)this + 10,
                *(const RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
                *((const RBX::Primitive **)this + 17),
                &v41,
                &v39.hitWorld,
                2048.0);
  if ( !MousePart )
    goto LABEL_37;
LABEL_16:
  px = MousePart->primitive.px;
  v39.snap = px;
  if ( !px )
    goto LABEL_37;
  num = triedSnap->num;
  if ( num > 0 )
  {
    v21 = 0;
    while ( triedSnap->data[v21] != px )
    {
      if ( ++v21 >= num )
        goto LABEL_23;
    }
    if ( num != v21 )
      goto LABEL_37;
  }
LABEL_23:
  if ( !*((_BYTE *)this + 368) || (v22 = *((_QWORD *)this + 45)) == 0 )
  {
    v23 = (RBX::Primitive **)((char *)this + 136);
    if ( !forceAdjacent )
      goto LABEL_35;
LABEL_28:
    v24 = *v23;
    for ( i = RBX::Primitive::getFirstContactNew(px); i; i = RBX::Primitive::getNextContactNew(px, i) )
    {
      prim0 = i->prim0;
      if ( prim0 == px )
        prim0 = i->prim1;
      if ( prim0 == v24 )
      {
        if ( !RBX::Collision::Contact::computeIsAdjacentNonStep(i, *(float *)&dword_2859438, v4) )
          goto LABEL_37;
        goto LABEL_35;
      }
    }
    goto LABEL_37;
  }
  v23 = (RBX::Primitive **)(v22 + 232);
  if ( forceAdjacent )
    goto LABEL_28;
LABEL_35:
  RBX::AdvRunDragger::SnapInfo::updateSurfaceFromHit(&v39);
  if ( !v39.snap )
  {
LABEL_37:
    retstr->snap = 0;
    retstr->surface = RBX::NormalId::NORM_UNDEFINED;
    retstr->mySurfaceId = -1;
    *(_QWORD *)&retstr->hitWorld.x = 0x7F8000007F800000LL;
    retstr->hitWorld.z = INFINITY;
    *(_QWORD *)&retstr->lastDragSnap.x = 0x7F8000007F800000LL;
    retstr->lastDragSnap.z = INFINITY;
    goto LABEL_38;
  }
  v27 = *(_OWORD *)&v39.snap;
  v28 = *(_OWORD *)&v39.mySurfaceId;
  *(_OWORD *)&retstr->hitWorld.z = *(_OWORD *)&v39.hitWorld.z;
  *(_OWORD *)&retstr->mySurfaceId = v28;
  *(_OWORD *)&retstr->snap = v27;
LABEL_38:
  v41._vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  v29 = v41.head.pn.pi_;
  if ( v41.head.pn.pi_ )
  {
    if ( !_InterlockedSub(&v41.head.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = v41.character.pn.pi_;
  if ( v41.character.pn.pi_ )
  {
    if ( !_InterlockedSub(&v41.character.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 2))(v30);
      if ( !_InterlockedSub(&v30->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v30->_vptr$sp_counted_base + 3))(v30);
    }
  }
  return retstr;
}


// Address: 0x13fcf30 | Name: _ZN3RBX13AdvRunDragger17bestProximatePartERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEEMNS_9Collision7ContactEFbfE
RBX::AdvRunDragger::SnapInfo *__fastcall RBX::AdvRunDragger::bestProximatePart(
        RBX::AdvRunDragger::SnapInfo *__return_ptr retstr,
        RBX::AdvRunDragger *this,
        const G3D::Array<RBX::Primitive *,10,32> *triedSnap,
        RBX::Collision::Contact::ProximityTest proximityTest)
{
  __int64 v4; // r8
  __int64 v5; // r14
  __int64 i; // r15
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Collision::Contact *v11; // rbp
  __int64 v12; // rax
  RBX::Primitive *prim0; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  RBX::Collision::Contact *v16; // rdi
  RBX::Collision::Contact::ProximityTest v17; // rcx
  RBX::Primitive *prim1; // rdx
  __int64 num; // rax
  __int64 v20; // rsi
  unsigned int *v21; // rax
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 x_low; // xmm2
  __m128 v26; // xmm0
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  float v29; // xmm3_4
  __m128 v30; // xmm0
  __m128 v31; // xmm0
  float v32; // xmm0_4
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  RBX::Collision::Contact *NextContactNew; // rax
  float v37; // [rsp+Ch] [rbp-BCh]
  RBX::Primitive *prim; // [rsp+10h] [rbp-B8h] BYREF
  const G3D::Array<RBX::Primitive *,10,32> *v39; // [rsp+18h] [rbp-B0h]
  RBX::AdvRunDragger::SnapInfo v40; // [rsp+20h] [rbp-A8h] BYREF
  __m128 v41; // [rsp+50h] [rbp-78h]
  __m128 v42; // [rsp+60h] [rbp-68h]
  __m128 v43; // [rsp+70h] [rbp-58h]
  __m128 v44; // [rsp+80h] [rbp-48h]

  v5 = v4;
  v39 = triedSnap;
  retstr->snap = 0;
  retstr->surface = RBX::NormalId::NORM_UNDEFINED;
  retstr->mySurfaceId = -1;
  *(_QWORD *)&retstr->hitWorld.x = 0x7F8000007F800000LL;
  retstr->hitWorld.z = INFINITY;
  *(_QWORD *)&retstr->lastDragSnap.x = 0x7F8000007F800000LL;
  retstr->lastDragSnap.z = INFINITY;
  if ( *((_BYTE *)this + 368) )
  {
    prim = 0;
    if ( *((int *)this + 88) > 0 )
    {
      for ( i = 0; i < v14; ++i )
      {
        FirstContactNew = RBX::Primitive::getFirstContactNew(*(RBX::Primitive **)(*((_QWORD *)this + 43) + 8 * i));
        if ( FirstContactNew )
        {
          v11 = FirstContactNew;
          v12 = *((_QWORD *)this + 43);
          prim0 = v11->prim0;
          if ( prim0 == *(RBX::Primitive **)(v12 + 8 * i) )
            prim0 = v11->prim1;
          v14 = *((int *)this + 88);
          if ( v14 <= 0 )
            goto LABEL_18;
          v15 = 0;
          while ( *(RBX::Primitive **)(v12 + 8 * v15) != prim0 )
          {
            if ( ++v15 >= v14 )
              goto LABEL_18;
          }
          if ( v14 == v15 )
          {
LABEL_18:
            prim = *(RBX::Primitive **)(v12 + 8LL * (unsigned int)i);
LABEL_19:
            v37 = 3.4028235e38;
            while ( 2 )
            {
              v16 = (RBX::Collision::Contact *)((char *)v11 + v5);
              v17 = proximityTest;
              if ( ((unsigned __int8)proximityTest & 1) != 0 )
                v17 = *(RBX::Collision::Contact::ProximityTest *)((char *)v16->_vptr$Contact
                                                                + (unsigned __int64)proximityTest
                                                                - 1);
              if ( v17(v16, *(float *)&dword_2859438) )
              {
                prim1 = v11->prim0;
                if ( prim1 == prim )
                {
                  prim1 = v11->prim1;
                  if ( !prim1 )
                    goto LABEL_38;
                }
                else if ( !prim1 )
                {
                  goto LABEL_38;
                }
                num = v39->num;
                if ( num <= 0 )
                  goto LABEL_33;
                v20 = 0;
                while ( v39->data[v20] != prim1 )
                {
                  if ( ++v20 >= num )
                    goto LABEL_33;
                }
                if ( num == v20 )
                {
LABEL_33:
                  RBX::AdvRunDragger::createSnapSurface(&v40, this, prim1, 0);
                  if ( v40.snap )
                  {
                    v21 = (unsigned int *)*((_QWORD *)v40.snap + 18);
                    v22 = (__m128)v21[2];
                    v23 = (__m128)v21[3];
                    v23.m128_f32[0] = v23.m128_f32[0] * 0.5;
                    v43 = v23;
                    v44 = _mm_mul_ps(_mm_unpacklo_ps(v22, (__m128)v21[4]), *(__m128 *)&stru_3EB1B0.x);
                    v41 = _mm_xor_ps(v23, *(__m128 *)&stru_3E4970.x);
                    v42 = _mm_xor_ps(v44, *(__m128 *)&stru_3E4970.x);
                    CoordinateFrame = RBX::Primitive::getCoordinateFrame(v40.snap);
                    x_low = (__m128)LODWORD(v40.hitWorld.x);
                    x_low.m128_f32[0] = v40.hitWorld.x - CoordinateFrame->translation.x;
                    v26 = _mm_sub_ps(
                            (__m128)*(unsigned __int64 *)&v40.hitWorld.y,
                            (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.y);
                    v27 = _mm_mul_ps(
                            _mm_unpacklo_ps(
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[1][1]),
                              (__m128)LODWORD(CoordinateFrame->rotation.elt[2][1])),
                            v26);
                    v27.m128_f32[0] = _mm_shuffle_ps(v27, v27, 229).m128_f32[0]
                                    + (float)((float)(CoordinateFrame->rotation.elt[0][1] * x_low.m128_f32[0])
                                            + v27.m128_f32[0]);
                    v28 = _mm_add_ps(
                            _mm_mul_ps(
                              _mm_shuffle_ps(v26, v26, 229),
                              _mm_unpacklo_ps(
                                (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0]),
                                (__m128)LODWORD(CoordinateFrame->rotation.elt[2][2]))),
                            _mm_add_ps(
                              _mm_mul_ps(
                                _mm_shuffle_ps(v26, v26, 224),
                                _mm_unpacklo_ps(
                                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][0]),
                                  (__m128)LODWORD(CoordinateFrame->rotation.elt[1][2]))),
                              _mm_mul_ps(
                                _mm_shuffle_ps(x_low, x_low, 224),
                                _mm_unpacklo_ps(
                                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                                  (__m128)LODWORD(CoordinateFrame->rotation.elt[0][2])))));
                    v29 = fminf(v43.m128_f32[0], fmaxf(v41.m128_f32[0], v27.m128_f32[0]));
                    v30 = _mm_sub_ps(v28, _mm_min_ps(v44, _mm_max_ps(v42, v28)));
                    v31 = _mm_mul_ps(v30, v30);
                    v32 = fsqrt(
                            _mm_shuffle_ps(v31, v31, 229).m128_f32[0]
                          + (float)((float)((float)(v27.m128_f32[0] - v29) * (float)(v27.m128_f32[0] - v29))
                                  + v31.m128_f32[0]));
                    if ( v37 > v32 )
                    {
                      if ( stru_2A1EEE8.value )
                        v37 = v32;
                      v33 = *(_OWORD *)&v40.snap;
                      v34 = *(_OWORD *)&v40.mySurfaceId;
                      *(_OWORD *)&retstr->hitWorld.z = *(_OWORD *)&v40.hitWorld.z;
                      *(_OWORD *)&retstr->mySurfaceId = v34;
                      *(_OWORD *)&retstr->snap = v33;
                    }
                  }
                }
              }
LABEL_38:
              if ( *((_BYTE *)this + 368) )
                NextContactNew = RBX::AdvRunDragger::getNextContactNew(this, &prim, v11);
              else
                NextContactNew = RBX::Primitive::getNextContactNew(*((RBX::Primitive **)this + 17), v11);
              v11 = NextContactNew;
              if ( !NextContactNew )
                return retstr;
              continue;
            }
          }
        }
        else
        {
          v14 = *((int *)this + 88);
        }
      }
    }
  }
  else
  {
    prim = (RBX::Primitive *)*((_QWORD *)this + 17);
    v11 = RBX::Primitive::getFirstContactNew(prim);
    if ( v11 )
      goto LABEL_19;
  }
  return retstr;
}


// Address: 0x13fd2c0 | Name: _ZN3RBX13AdvRunDragger18getFirstContactNewERPNS_9PrimitiveE
RBX::Collision::Contact *__fastcall RBX::AdvRunDragger::getFirstContactNew(
        RBX::AdvRunDragger *this,
        RBX::Primitive **prim)
{
  __int64 v4; // rbx
  RBX::Collision::Contact *result; // rax
  __int64 v6; // rcx
  RBX::Primitive *prim0; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdi

  if ( *((int *)this + 88) <= 0 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    result = RBX::Primitive::getFirstContactNew(*(RBX::Primitive **)(*((_QWORD *)this + 43) + 8 * v4));
    if ( result )
      break;
    v8 = *((int *)this + 88);
LABEL_13:
    if ( ++v4 >= v8 )
      return 0;
  }
  v6 = *((_QWORD *)this + 43);
  prim0 = result->prim0;
  if ( prim0 == *(RBX::Primitive **)(v6 + 8 * v4) )
    prim0 = result->prim1;
  v8 = *((int *)this + 88);
  if ( v8 > 0 )
  {
    v9 = 0;
    while ( *(RBX::Primitive **)(v6 + 8 * v9) != prim0 )
    {
      if ( ++v9 >= v8 )
        goto LABEL_15;
    }
    if ( v8 != v9 )
      goto LABEL_13;
  }
LABEL_15:
  *prim = *(RBX::Primitive **)(v6 + 8LL * (unsigned int)v4);
  return result;
}


// Address: 0x13fd380 | Name: _ZN3RBX13AdvRunDragger17getNextContactNewERPNS_9PrimitiveEPNS_9Collision7ContactE
RBX::Collision::Contact *__fastcall RBX::AdvRunDragger::getNextContactNew(
        RBX::AdvRunDragger *this,
        RBX::Primitive **prim,
        RBX::Collision::Contact *c)
{
  __int64 v3; // rax
  RBX::Primitive **v6; // rbx
  __int64 v7; // rax
  RBX::Collision::Contact *v8; // r12
  __int64 v9; // rbp
  RBX::Collision::Contact *FirstContactNew; // rax
  RBX::Primitive *v11; // rdi
  RBX::Primitive *prim0; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbp
  __int64 v16; // [rsp+0h] [rbp-38h]

  v3 = *((int *)this + 88);
  if ( v3 <= 0 )
    return 0;
  v6 = (RBX::Primitive **)*((_QWORD *)this + 43);
  v7 = 8 * v3;
  v8 = 0;
  while ( *v6 != *prim )
  {
    ++v6;
    v7 -= 8;
    if ( !v7 )
      return v8;
  }
  v8 = 0;
  if ( v7 )
  {
    v9 = 0;
    while ( 1 )
    {
      FirstContactNew = RBX::Primitive::getFirstContactNew(*v6);
      if ( FirstContactNew )
        break;
LABEL_29:
      if ( ++v6 == (RBX::Primitive **)(*((_QWORD *)this + 43) + 8LL * *((int *)this + 88)) )
        return v8;
    }
    while ( 1 )
    {
      while ( FirstContactNew == c )
      {
        FirstContactNew = RBX::Primitive::getNextContactNew(*v6, c);
        LOBYTE(v9) = 1;
        if ( !FirstContactNew )
          goto LABEL_29;
LABEL_20:
        v16 = v9;
        v11 = *v6;
        prim0 = FirstContactNew->prim0;
        if ( prim0 == *v6 )
          prim0 = FirstContactNew->prim1;
        v13 = *((int *)this + 88);
        if ( v13 <= 0 )
          goto LABEL_31;
        v14 = 0;
        while ( *(RBX::Primitive **)(*((_QWORD *)this + 43) + 8 * v14) != prim0 )
        {
          if ( ++v14 >= v13 )
            goto LABEL_31;
        }
        if ( v13 == v14 )
        {
LABEL_31:
          *prim = v11;
          return FirstContactNew;
        }
        FirstContactNew = RBX::Primitive::getNextContactNew(v11, FirstContactNew);
        v9 = v16;
        if ( !FirstContactNew )
          goto LABEL_29;
      }
      if ( *prim != *v6 )
      {
        LOBYTE(v9) = 1;
        goto LABEL_20;
      }
      if ( (v9 & 1) != 0 )
        goto LABEL_20;
      FirstContactNew = RBX::Primitive::getNextContactNew(*prim, FirstContactNew);
      if ( !FirstContactNew )
        goto LABEL_29;
    }
  }
  return v8;
}


// Address: 0x13fd4e0 | Name: _ZN3RBX13AdvRunDragger11fallOffEdgeEv
bool __fastcall RBX::AdvRunDragger::fallOffEdge(RBX::AdvRunDragger *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 24) + 144LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 24) + 144LL)) != 10
      && !RBX::Joint::FacesOverlapped(
            *((const RBX::Primitive **)this + 24),
            *((_QWORD *)this + 26),
            *((const RBX::Primitive **)this + 17),
            *((_QWORD *)this + 33),
            1.1);
}


// Address: 0x13fd530 | Name: _ZN3RBX13AdvRunDragger11fallOffPartERb
bool __fastcall RBX::AdvRunDragger::fallOffPart(RBX::AdvRunDragger *this, bool *snapped)
{
  _OWORD *v3; // rbp
  __int64 v4; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // rbx
  void *v8; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  RBX::AdvRunDragger::SnapInfo v10; // [rsp+18h] [rbp-60h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 24) + 144LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 24) + 144LL)) == 10 )
    return 0;
  v3 = (_OWORD *)((char *)this + 192);
  *(_OWORD *)ptr = 0;
  v4 = *((_QWORD *)this + 24);
  if ( v4 )
  {
    do
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 144) + 24LL))(*(_QWORD *)(v4 + 144)) == 10 )
        break;
      if ( RBX::Joint::FacesOverlapped(
             *((const RBX::Primitive **)this + 24),
             *((_QWORD *)this + 26),
             *((const RBX::Primitive **)this + 17),
             *((_QWORD *)this + 33),
             1.1) )
      {
        break;
      }
      G3D::Array<unsigned long,10,32ul>::append(
        (G3D::Array<unsigned long,10,32> *)ptr,
        (const unsigned __int64 *)this + 26);
      RBX::AdvRunDragger::createSnapSurface(
        &v10,
        this,
        *((RBX::Primitive **)this + 24),
        (G3D::Array<unsigned long,10,32> *)ptr);
      v5 = *(_OWORD *)&v10.snap;
      v6 = *(_OWORD *)&v10.mySurfaceId;
      *((_OWORD *)this + 14) = *(_OWORD *)&v10.hitWorld.z;
      *((_OWORD *)this + 13) = v6;
      *v3 = v5;
      if ( !*(_QWORD *)v3 )
        break;
      *snapped = RBX::AdvRunDragger::moveDragPart(this);
      v4 = *(_QWORD *)v3;
    }
    while ( *(_QWORD *)v3 );
    v7 = *(_QWORD *)v3;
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


// Address: 0x13fd680 | Name: _ZN3RBX13AdvRunDragger17rayHitsCloserPartEv
bool __fastcall RBX::AdvRunDragger::rayHitsCloserPart(RBX::AdvRunDragger *this)
{
  const G3D::Array<RBX::Primitive *,10,32> *v1; // rdx
  __m128 v2; // xmm3
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm0
  bool v6; // bl
  __int128 v8; // [rsp+0h] [rbp-48h] BYREF
  RBX::AdvRunDragger::SnapInfo v9; // [rsp+10h] [rbp-38h] BYREF

  v8 = 0;
  v1 = (const G3D::Array<RBX::Primitive *,10,32> *)&v8;
  if ( *((_BYTE *)this + 368) )
    v1 = (const G3D::Array<RBX::Primitive *,10,32> *)((char *)this + 344);
  RBX::AdvRunDragger::rayHitsPart(&v9, this, v1, 0);
  if ( !v9.snap
    || v9.snap == (RBX::Primitive *)*((_QWORD *)this + 24)
    || (v2 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(v9.hitWorld.x), (__m128)*((unsigned int *)this + 54)),
               _mm_shuffle_ps((__m128)*((unsigned int *)this + 60), (__m128)*((unsigned int *)this + 60), 224)),
        v3 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(v9.hitWorld.y), (__m128)*((unsigned int *)this + 55)),
               _mm_shuffle_ps((__m128)*((unsigned int *)this + 61), (__m128)*((unsigned int *)this + 61), 224)),
        v4 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(v9.hitWorld.z), (__m128)*((unsigned int *)this + 56)),
               _mm_shuffle_ps((__m128)*((unsigned int *)this + 62), (__m128)*((unsigned int *)this + 62), 224)),
        v5 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v4, v4), _mm_add_ps(_mm_mul_ps(v3, v3), _mm_mul_ps(v2, v2)))),
        v6 = 1,
        _mm_shuffle_ps(v5, v5, 229).m128_f32[0] <= v5.m128_f32[0]) )
  {
    v6 = 0;
  }
  RBX::Memory::deallocate(0);
  return v6;
}


// Address: 0x13fd790 | Name: _ZN3RBX13AdvRunDragger16tooCloseToCameraEv
bool __fastcall RBX::AdvRunDragger::tooCloseToCamera(RBX::AdvRunDragger *this)
{
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v3; // xmm4
  __m128 v4; // xmm7
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm0

  CoordinateFrame = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  v3 = (__m128)*(unsigned __int64 *)((char *)this + 148);
  v4 = (__m128)*((unsigned int *)this + 36);
  v5 = _mm_mul_ps((__m128)*(unsigned __int64 *)&CoordinateFrame->rotation.elt[1][1], v3);
  v5.m128_f32[0] = (float)(_mm_shuffle_ps(v5, v5, 229).m128_f32[0]
                         + (float)((float)(CoordinateFrame->rotation.elt[1][0] * v4.m128_f32[0]) + v5.m128_f32[0]))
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
                 _mm_shuffle_ps(v4, v4, 224),
                 _mm_unpacklo_ps(
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[0][0]),
                   (__m128)LODWORD(CoordinateFrame->rotation.elt[2][0])))))),
         _mm_unpacklo_ps((__m128)*((unsigned int *)this + 60), (__m128)*((unsigned int *)this + 62)));
  v7 = _mm_mul_ps(v6, v6);
  return fsqrt(
           _mm_shuffle_ps(v7, v7, 229).m128_f32[0]
         + (float)((float)((float)(v5.m128_f32[0] - *((float *)this + 61))
                         * (float)(v5.m128_f32[0] - *((float *)this + 61)))
                 + v7.m128_f32[0])) < 0.5;
}


// Address: 0x13fd870 | Name: _ZN3RBX13AdvRunDragger8findSnapERKN3G3D5ArrayIPNS_9PrimitiveELi10ELm32EEE
RBX::AdvRunDragger::SnapInfo *__fastcall RBX::AdvRunDragger::findSnap(
        RBX::AdvRunDragger::SnapInfo *__return_ptr retstr,
        RBX::AdvRunDragger *this,
        const G3D::Array<RBX::Primitive *,10,32> *triedSnap)
{
  RBX::Primitive *snap; // rax
  RBX::NormalId surface; // ecx
  int v7; // edx
  __int128 v8; // xmm0
  float z; // esi
  __int64 v10; // rdi
  float v11; // r8d
  RBX::AdvRunDragger::SnapInfo v13; // [rsp+0h] [rbp-48h] BYREF

  RBX::AdvRunDragger::rayHitsPart(&v13, this, triedSnap, 1);
  snap = v13.snap;
  if ( v13.snap
    || (RBX::AdvRunDragger::bestProximatePart(
          &v13,
          this,
          triedSnap,
          (RBX::Collision::Contact::ProximityTest)RBX::Collision::Contact::computeIsAdjacentNonStep),
        (snap = v13.snap) != 0)
    || (RBX::AdvRunDragger::bestProximatePart(
          &v13,
          this,
          triedSnap,
          (RBX::Collision::Contact::ProximityTest)RBX::Collision::Contact::computeIsCollidingNonStep),
        (snap = v13.snap) != 0)
    || (RBX::AdvRunDragger::rayHitsPart(&v13, this, triedSnap, 0), (snap = v13.snap) != 0) )
  {
    surface = v13.surface;
    v7 = *((_DWORD *)&v13.surface + 1);
    v8 = *(_OWORD *)&v13.mySurfaceId;
    z = v13.hitWorld.z;
    v10 = *(_QWORD *)&v13.lastDragSnap.x;
    v11 = v13.lastDragSnap.z;
    retstr->snap = snap;
    retstr->surface = surface;
    *((_DWORD *)&retstr->surface + 1) = v7;
    *(_OWORD *)&retstr->mySurfaceId = v8;
    retstr->hitWorld.z = z;
    *(_QWORD *)&retstr->lastDragSnap.x = v10;
    retstr->lastDragSnap.z = v11;
  }
  else
  {
    retstr->snap = 0;
    retstr->surface = RBX::NormalId::NORM_UNDEFINED;
    retstr->mySurfaceId = -1;
    *(_QWORD *)&retstr->hitWorld.x = 0x7F8000007F800000LL;
    retstr->hitWorld.z = INFINITY;
    *(_QWORD *)&retstr->lastDragSnap.x = 0x7F8000007F800000LL;
    retstr->lastDragSnap.z = INFINITY;
  }
  return retstr;
}


// Address: 0x13fd970 | Name: _ZN3RBX13AdvRunDragger18findNoSnapPositionERKN3G3D15CoordinateFrameE
void __fastcall RBX::AdvRunDragger::findNoSnapPosition(RBX::AdvRunDragger *this, const RBX::CoordinateFrame *original)
{
  const boost::weak_ptr<RBX::PartInstance> *v3; // r14
  volatile signed __int32 *v4; // rbx
  signed __int32 v5; // eax
  boost::weak_ptr<RBX::PartInstance>::element_type *px; // rdi
  signed __int32 v7; // ett
  __int64 v8; // rcx
  unsigned __int64 v9; // r15
  volatile signed __int32 *v10; // rbx
  __int64 *v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  __int64 v14; // rdi
  RBX::Primitive **v15; // rbx
  RBX::PartInstance *v16; // rax
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  RBX::PartInstance *v18; // rax
  const RBX::CoordinateFrame *v19; // rax
  __m128 v20; // xmm0
  std::pair<G3D::Vector3,bool> v21; // kr40_16
  __m128 v22; // xmm0
  RBX::PartInstance *v23; // rsi
  RBX::Primitive **v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdi
  volatile signed __int32 *v27; // rbx
  std::pair<G3D::Vector3,bool> v28; // kr50_16
  __int64 v29; // r15
  __int64 v30; // rbx
  volatile signed __int32 *v31; // rdi
  void *v32; // rdi
  __m128 v33; // xmm0
  float v34; // xmm1_4
  __m128 v35; // xmm0
  __m128 v36; // xmm4
  float v37; // xmm5_4
  const RBX::CoordinateFrame *v38; // rax
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  int v41; // esi
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rax
  const RBX::CoordinateFrame *v46; // rax
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int64 v49; // r14
  __int64 v50; // rbx
  volatile signed __int32 *v51; // rdi
  void *v52; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v54; // rbx
  RBX::CoordinateFrame to; // [rsp+30h] [rbp-268h]
  G3D::Plane __normal; // [rsp+60h] [rbp-238h] BYREF
  float z; // [rsp+7Ch] [rbp-21Ch]
  G3D::Plane plane; // [rsp+80h] [rbp-218h] BYREF
  __int64 v59; // [rsp+90h] [rbp-208h]
  G3D::Vector3 hit; // [rsp+A0h] [rbp-1F8h] BYREF
  RBX::CoordinateFrame __x; // [rsp+B0h] [rbp-1E8h] BYREF
  G3D::Vector3 point; // [rsp+E8h] [rbp-1B0h] BYREF
  float v63; // [rsp+F4h] [rbp-1A4h]
  float v64; // [rsp+F8h] [rbp-1A0h]
  float v65; // [rsp+FCh] [rbp-19Ch]
  void *ptr[2]; // [rsp+100h] [rbp-198h] BYREF
  __int64 v67; // [rsp+110h] [rbp-188h]
  __m128 v68; // [rsp+120h] [rbp-178h]
  G3D::Array<RBX::Primitive *,10,32> primitives; // [rsp+130h] [rbp-168h] BYREF
  RBX::Vector3 hitPoint; // [rsp+148h] [rbp-150h] BYREF
  RBX::PartByLocalCharacter v71; // [rsp+158h] [rbp-140h] BYREF
  __m128 v72; // [rsp+180h] [rbp-118h]
  __m128 v73; // [rsp+190h] [rbp-108h]
  __m128 v74; // [rsp+1A0h] [rbp-F8h]
  __m128 v75; // [rsp+1B0h] [rbp-E8h]
  __m128 v76; // [rsp+1C0h] [rbp-D8h]
  __m128 v77; // [rsp+1D0h] [rbp-C8h]
  __m128 v78; // [rsp+1E0h] [rbp-B8h]
  __m128 v79; // [rsp+1F0h] [rbp-A8h]
  __m128 v80; // [rsp+200h] [rbp-98h]
  RBX::CoordinateFrame v81; // [rsp+210h] [rbp-88h]
  RBX::CoordinateFrame from; // [rsp+240h] [rbp-58h]
  RBX::Vector3 v83; // 0:kr00_12.12
  RBX::Vector3 v84; // 0:kr14_12.12

  v3 = (const boost::weak_ptr<RBX::PartInstance> *)((char *)this + 40);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    v5 = *((_DWORD *)v4 + 2);
    px = 0;
    while ( v5 )
    {
      v7 = v5;
      v5 = _InterlockedCompareExchange(v4 + 2, v5 + 1, v5);
      if ( v7 == v5 )
      {
        px = v3->px;
        goto LABEL_8;
      }
    }
  }
  else
  {
    px = 0;
  }
  v4 = 0;
LABEL_8:
  (*((void (__fastcall **)(boost::weak_ptr<RBX::PartInstance>::element_type *, const RBX::CoordinateFrame *))px->_vptr$EventSource
   + 62))(
    px,
    original);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  *((_QWORD *)this + 26) = -1;
  if ( *((_BYTE *)this + 368) )
  {
    v8 = *((_QWORD *)this + 10);
    if ( *((_QWORD *)this + 11) != v8 )
    {
      v9 = 0;
      do
      {
        v10 = *(volatile signed __int32 **)(v8 + 16 * v9 + 8);
        if ( v10 )
        {
          v11 = (__int64 *)(16 * v9 + v8);
          v12 = *((_DWORD *)v10 + 2);
          while ( v12 )
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange(v10 + 2, v12 + 1, v12);
            if ( v13 == v12 )
            {
              v14 = *v11;
              goto LABEL_21;
            }
          }
        }
        v14 = 0;
        v10 = 0;
LABEL_21:
        (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v14 + 496LL))(
          v14,
          *((_QWORD *)this + 40) + 48 * v9);
        if ( v10 )
        {
          if ( !_InterlockedSub(v10 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
            if ( !_InterlockedSub(v10 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
          }
        }
        v9 = (unsigned int)(v9 + 1);
        v8 = *((_QWORD *)this + 10);
      }
      while ( (*((_QWORD *)this + 11) - v8) >> 4 > v9 );
    }
  }
  RBX::PartByLocalCharacter::PartByLocalCharacter(&v71, *((RBX::Instance **)this + 16));
  *(_QWORD *)&hitPoint.x = 0;
  hitPoint.z = 0.0;
  *(_OWORD *)ptr = 0;
  v67 = 0;
  if ( *((_BYTE *)this + 368) )
  {
    std::vector<RBX::Primitive const*>::assign<RBX::Primitive**>(
      (std::vector<const RBX::Primitive *> *)ptr,
      *((RBX::Primitive ***)this + 43),
      (RBX::Primitive **)(*((_QWORD *)this + 43) + 8LL * *((int *)this + 88)));
  }
  else
  {
    *(_QWORD *)&__x.rotation.elt[0][0] = *((_QWORD *)this + 17);
    std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const*>(
      (std::vector<const RBX::Primitive *> *)ptr,
      (const RBX::Primitive **)&__x);
  }
  if ( !RBX::MouseCommand::getMousePart(
          (const RBX::RbxRay *)this + 10,
          *(const RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
          (const std::vector<const RBX::Primitive *> *)ptr,
          &v71,
          &hitPoint,
          2048.0,
          0) )
  {
    primitives = 0;
    v15 = (RBX::Primitive **)((char *)this + 136);
    G3D::Array<RBX::Primitive *,10,32ul>::append(&primitives, (RBX::Primitive *const *)this + 17);
    v16 = RBX::PartInstance::fromPrimitive(*((RBX::Primitive **)this + 17));
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v16);
    v68 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
    z = CoordinateFrame->translation.z;
    *(_QWORD *)&hit.x = 0;
    hit.z = 0.0;
    RBX::MouseCommand::getSearchRay((RBX::RbxRay *)&__x, (const RBX::RbxRay *)this + 10);
    *(_QWORD *)&__normal._normal.x = 0x3F80000000000000LL;
    __normal._normal.z = 0.0;
    _mm_storel_ps((double *)&point.x, (__m128)0LL);
    point.z = 0.0;
    G3D::Plane::Plane(&plane, &__normal._normal, &point);
    if ( RBX::Math::intersectRayPlane((const RBX::RbxRay *)&__x, &plane, &hit) )
    {
      if ( *((_BYTE *)this + 368) )
      {
        v18 = RBX::PartInstance::fromPrimitive(*v15);
        v19 = RBX::PartInstance::getCoordinateFrame(v18);
        v74 = (__m128)LODWORD(v19->rotation.elt[0][0]);
        v76 = (__m128)LODWORD(v19->rotation.elt[0][1]);
        v78 = (__m128)*((unsigned int *)this + 36);
        v79 = (__m128)*((unsigned int *)this + 37);
        v77 = (__m128)LODWORD(v19->rotation.elt[0][2]);
        v80 = (__m128)*((unsigned int *)this + 38);
        v72 = (__m128)LODWORD(v19->rotation.elt[1][0]);
        v73 = (__m128)LODWORD(v19->rotation.elt[1][1]);
        v75 = (__m128)LODWORD(v19->rotation.elt[1][2]);
        v68 = (__m128)*(unsigned __int64 *)&v19->translation.x;
        v63 = v19->rotation.elt[2][0];
        v64 = v19->rotation.elt[2][1];
        v65 = v19->rotation.elt[2][2];
        z = v19->translation.z;
        v20 = (__m128)LODWORD(z);
        v21 = RBX::DragUtilities::hitObjectOrPlane(
                (char *)this + 80,
                (const RBX::RbxRay *)this + 10,
                (const RBX::ContactManager *)*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
                1);
        v20.m128_u64[0] = *(_QWORD *)&v21.first.z;
        v68 = _mm_add_ps(
                v68,
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v80, v80, 224), _mm_unpacklo_ps(v77, v75)),
                  _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(v79, v79, 224), _mm_unpacklo_ps(v76, v73)),
                    _mm_mul_ps(_mm_shuffle_ps(v78, v78, 224), _mm_unpacklo_ps(v74, v72)))));
        z = z
          + (float)((float)(v65 * v80.m128_f32[0])
                  + (float)((float)(v64 * v79.m128_f32[0]) + (float)(v63 * v78.m128_f32[0])));
        _mm_storel_ps((double *)&hit.x, v20);
        hit.z = v21.first.x;
      }
      else
      {
        v22 = 0;
        memset(&__x, 0, 24);
        v23 = RBX::PartInstance::fromPrimitive(*v15);
        RBX::shared_from<RBX::PartInstance>(
          (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&__normal,
          v23);
        v24 = *(RBX::Primitive ***)&__normal._normal.x;
        plane = __normal;
        if ( *(_QWORD *)&__normal._normal.z )
          _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)&__normal._normal.z + 12LL), 1u);
        v25 = *(_QWORD *)&__x.rotation.elt[0][2];
        if ( *(_QWORD *)&__x.rotation.elt[0][2] >= *(_QWORD *)&__x.rotation.elt[1][1] )
        {
          std::vector<boost::weak_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::weak_ptr<RBX::PartInstance>>(
            (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&__x,
            (boost::weak_ptr<RBX::PartInstance> *)&plane);
          v26 = *(_QWORD *)&plane._normal.z;
          if ( *(_QWORD *)&plane._normal.z
            && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&plane._normal.z + 12LL), 1u) )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
        else
        {
          **(_QWORD **)&__x.rotation.elt[0][2] = v24;
          *(_QWORD *)(v25 + 8) = *(_QWORD *)&plane._normal.z;
          v22 = 0;
          plane = 0;
          *(_QWORD *)&__x.rotation.elt[0][2] = v25 + 16;
        }
        v27 = *(volatile signed __int32 **)&__normal._normal.z;
        if ( *(_QWORD *)&__normal._normal.z )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__normal._normal.z + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
            if ( !_InterlockedSub(v27 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
          }
        }
        v28 = RBX::DragUtilities::hitObjectOrPlane(
                &__x,
                (const RBX::RbxRay *)this + 10,
                (const RBX::ContactManager *)*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
                1);
        v22.m128_u64[0] = *(_QWORD *)&v28.first.z;
        _mm_storel_ps((double *)&hit.x, v22);
        hit.z = v28.first.x;
        v29 = *(_QWORD *)&__x.rotation.elt[0][0];
        if ( *(_QWORD *)&__x.rotation.elt[0][0] )
        {
          v30 = *(_QWORD *)&__x.rotation.elt[0][2];
          if ( *(_QWORD *)&__x.rotation.elt[0][2] == *(_QWORD *)&__x.rotation.elt[0][0] )
          {
            v32 = *(void **)&__x.rotation.elt[0][0];
          }
          else
          {
            do
            {
              v31 = *(volatile signed __int32 **)(v30 - 8);
              if ( v31 && !_InterlockedSub(v31 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
              v30 -= 16;
            }
            while ( v29 != v30 );
            v32 = *(void **)&__x.rotation.elt[0][0];
          }
          *(_QWORD *)&__x.rotation.elt[0][2] = v29;
          operator delete(v32);
        }
      }
      v33 = 0;
      _mm_storel_ps((double *)&__x, (__m128)0LL);
      __x.rotation.elt[0][2] = 0.0;
      v83 = RBX::DragUtilities::toGrid(&hit, (const RBX::Vector3 *)&__x);
      v33.m128_i32[0] = LODWORD(v83.x);
      v33.m128_i32[1] = LODWORD(v83.y);
      _mm_storel_ps((double *)&hit.x, v33);
      hit.z = v83.z;
      v34 = v83.z - z;
      _mm_storel_ps((double *)&__x, _mm_sub_ps(v33, v68));
      __x.rotation.elt[0][2] = v34;
      v35 = 0;
      _mm_storel_ps((double *)&plane._normal.x, (__m128)0LL);
      plane._normal.z = 0.0;
      v84 = RBX::DragUtilities::toGrid((const RBX::Vector3 *)&__x, &plane._normal);
      v35.m128_i32[0] = LODWORD(v84.x);
      v35.m128_i32[1] = LODWORD(v84.y);
      v36 = _mm_shuffle_ps(v35, v35, 229);
      v37 = (float)(v84.z * 0.0) + (float)((float)(v84.x * 0.0) + v36.m128_f32[0]);
      v35.m128_f32[0] = v84.x - (float)(0.0 * v37);
      v36.m128_f32[0] = v36.m128_f32[0] - v37;
      _mm_storel_ps((double *)&point.x, _mm_unpacklo_ps(v35, v36));
      point.z = v84.z - (float)(0.0 * v37);
      if ( *((_BYTE *)this + 368) )
      {
        v38 = RBX::PartInstance::getCoordinateFrame(*((const RBX::PartInstance **)this + 45));
        v39 = *(_OWORD *)&v38->rotation.elt[0][0];
        v40 = *(_OWORD *)&v38->rotation.elt[1][1];
        *(_OWORD *)&__x.rotation.elt[2][2] = *(_OWORD *)&v38->rotation.elt[2][2];
        *(_OWORD *)&__x.rotation.elt[1][1] = v40;
        *(_OWORD *)&__x.rotation.elt[0][0] = v39;
        v41 = *((_DWORD *)this + 88);
        __normal = 0;
        if ( v41 <= 0 )
        {
          *(_QWORD *)&__normal._normal.x = 0;
        }
        else
        {
          G3D::Array<RBX::Primitive *,10,32ul>::resize((G3D::Array<RBX::Primitive *,10,32> *)&__normal, v41, 1);
          if ( SLODWORD(__normal._normal.z) > 0 )
          {
            v42 = LOBYTE(__normal._normal.z) & 3;
            if ( (unsigned __int64)(SLODWORD(__normal._normal.z) - 1LL) >= 3 )
            {
              v44 = SLODWORD(__normal._normal.z) - v42;
              v43 = 0;
              do
              {
                *(_QWORD *)(*(_QWORD *)&__normal._normal.x + 8 * v43) = *(_QWORD *)(*((_QWORD *)this + 43) + 8 * v43);
                *(_QWORD *)(*(_QWORD *)&__normal._normal.x + 8 * v43 + 8) = *(_QWORD *)(*((_QWORD *)this + 43)
                                                                                      + 8 * v43
                                                                                      + 8);
                *(_QWORD *)(*(_QWORD *)&__normal._normal.x + 8 * v43 + 16) = *(_QWORD *)(*((_QWORD *)this + 43)
                                                                                       + 8 * v43
                                                                                       + 16);
                *(_QWORD *)(*(_QWORD *)&__normal._normal.x + 8 * v43 + 24) = *(_QWORD *)(*((_QWORD *)this + 43)
                                                                                       + 8 * v43
                                                                                       + 24);
                v43 += 4;
              }
              while ( v44 != v43 );
              if ( !v42 )
                goto LABEL_66;
            }
            else
            {
              v43 = 0;
              if ( (LOBYTE(__normal._normal.z) & 3) == 0 )
                goto LABEL_66;
            }
            v45 = -v42;
            do
            {
              *(_QWORD *)(*(_QWORD *)&__normal._normal.x + 8 * v43) = *(_QWORD *)(*((_QWORD *)this + 43) + 8 * v43);
              ++v43;
              ++v45;
            }
            while ( v45 );
          }
        }
LABEL_66:
        RBX::Dragger::safeMoveYDrop(
          (const G3D::Array<RBX::Primitive *,10,32> *)&__normal,
          &point,
          *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
          0.0);
        plane = 0;
        v59 = 0;
        std::vector<boost::weak_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::weak_ptr<RBX::PartInstance> const&>(
          (std::vector<boost::weak_ptr<RBX::PartInstance>> *)&plane,
          v3);
        from = __x;
        v46 = RBX::PartInstance::getCoordinateFrame(*((const RBX::PartInstance **)this + 45));
        v47 = *(_OWORD *)&v46->rotation.elt[0][0];
        v48 = *(_OWORD *)&v46->rotation.elt[1][1];
        *(_OWORD *)&v81.rotation.elt[2][2] = *(_OWORD *)&v46->rotation.elt[2][2];
        *(_OWORD *)&v81.rotation.elt[1][1] = v48;
        *(_OWORD *)&v81.rotation.elt[0][0] = v47;
        *(_OWORD *)&to.rotation.elt[2][2] = *(_OWORD *)&v81.rotation.elt[2][2];
        *(_OWORD *)&to.rotation.elt[1][1] = v48;
        *(_OWORD *)&to.rotation.elt[0][0] = v47;
        RBX::DragUtilities::move((__int64 *)&plane, from, to);
        v49 = *(_QWORD *)&plane._normal.x;
        if ( *(_QWORD *)&plane._normal.x )
        {
          v50 = *(_QWORD *)&plane._normal.z;
          if ( *(_QWORD *)&plane._normal.z == *(_QWORD *)&plane._normal.x )
          {
            v52 = *(void **)&plane._normal.x;
          }
          else
          {
            do
            {
              v51 = *(volatile signed __int32 **)(v50 - 8);
              if ( v51 && !_InterlockedSub(v51 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v51 + 24LL))(v51);
              v50 -= 16;
            }
            while ( v49 != v50 );
            v52 = *(void **)&plane._normal.x;
          }
          *(_QWORD *)&plane._normal.z = v49;
          operator delete(v52);
        }
        RBX::Memory::deallocate(*(void **)&__normal._normal.x);
        goto LABEL_76;
      }
      RBX::Dragger::safeMoveYDrop(
        &primitives,
        &point,
        *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
        0.0);
    }
LABEL_76:
    RBX::Memory::deallocate(primitives.data);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v71._vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  pi = v71.head.pn.pi_;
  if ( v71.head.pn.pi_ )
  {
    if ( !_InterlockedSub(&v71.head.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v54 = v71.character.pn.pi_;
  if ( v71.character.pn.pi_ && !_InterlockedSub(&v71.character.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 2))(v54);
    if ( !_InterlockedSub(&v54->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v54->_vptr$sp_counted_base + 3))(v54);
  }
}


// Address: 0x13fe730 | Name: _ZN3RBX13AdvRunDragger11turnUprightEPNS_12PartInstanceE
void __fastcall RBX::AdvRunDragger::turnUpright(RBX::PartInstance *part)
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


// Address: 0x13fe7c0 | Name: _ZN3RBX13AdvRunDragger10rotatePartEPNS_12PartInstanceE
void __fastcall RBX::AdvRunDragger::rotatePart(RBX::PartInstance *part)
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


// Address: 0x13fe810 | Name: _ZN3RBX13AdvRunDragger32rotatePart90DegAboutSnapFaceAxisEN3G3D7Vector34AxisE
void __fastcall RBX::AdvRunDragger::rotatePart90DegAboutSnapFaceAxis(RBX::AdvRunDragger *this, G3D::Vector3::Axis axis)
{
  float angleInRads; // [rsp+0h] [rbp-4h] BYREF

  angleInRads = 1.5707964;
  RBX::AdvRunDragger::rotatePartAboutSnapFaceAxis(this, axis, &angleInRads);
}


// Address: 0x13fe830 | Name: _ZN3RBX13AdvRunDragger27rotatePartAboutSnapFaceAxisEN3G3D7Vector34AxisERKf
void __fastcall RBX::AdvRunDragger::rotatePartAboutSnapFaceAxis(
        RBX::AdvRunDragger *this,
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

  if ( *((_QWORD *)this + 24) && *((_QWORD *)this + 17) )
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
    RBX::AdvRunDragger::getSnapSurfaceCoord(&v19, this);
    v5 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0];
    v15 = (float)(v19.rotation.elt[0][2] * v12)
        + (float)((float)(v19.rotation.elt[0][1] * v5) + (float)(v19.rotation.elt[0][0] * v17.m128_f32[0]));
    v14 = (float)(v19.rotation.elt[1][2] * v12)
        + (float)((float)(v19.rotation.elt[1][1] * v5) + (float)(v19.rotation.elt[1][0] * v17.m128_f32[0]));
    v13 = (float)(v12 * v19.rotation.elt[2][2])
        + (float)((float)(v5 * v19.rotation.elt[2][1]) + (float)(v19.rotation.elt[2][0] * v17.m128_f32[0]));
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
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
    RBX::Primitive::setCoordinateFrame(*((RBX::Primitive **)this + 17), &v16);
    *((_DWORD *)this + 47) = LODWORD(v16.rotation.elt[2][2]);
    v11 = *(_OWORD *)&v16.rotation.elt[0][0];
    *(_OWORD *)((char *)this + 172) = *(_OWORD *)&v16.rotation.elt[1][1];
    *(_OWORD *)((char *)this + 156) = v11;
  }
}


// Address: 0x13fea60 | Name: _ZN3RBX13AdvRunDragger8tiltPartEPNS_12PartInstanceERKN3G3D15CoordinateFrameE
void __fastcall RBX::AdvRunDragger::tiltPart(RBX::PartInstance *part, const RBX::CoordinateFrame *camera)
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


// Address: 0x13fec40 | Name: _ZN3RBX13AdvRunDragger9findSafeYEv
void __fastcall RBX::AdvRunDragger::findSafeY(RBX::AdvRunDragger *this)
{
  double v1; // xmm1_8
  RBX::PartInstance *v2; // rax
  __m128 v3; // xmm0
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  volatile signed __int32 *v7; // rbx
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  RBX::PartInstance *v10; // rax
  const RBX::CoordinateFrame *v11; // rax
  __m128 v12; // xmm0
  std::pair<G3D::Vector3,bool> v13; // kr40_16
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  __m128 v16; // xmm4
  double v17; // xmm3_8
  float v18; // xmm5_4
  float v19; // xmm5_4
  RBX::Primitive *v20; // r14
  RBX::Primitive *v21; // rbx
  volatile signed __int32 *v22; // rdi
  RBX::Primitive *v23; // rdi
  float z; // [rsp+Ch] [rbp-ACh]
  G3D::Vector3 hit; // [rsp+10h] [rbp-A8h] BYREF
  G3D::Array<RBX::Primitive *,10,32> primitives; // [rsp+20h] [rbp-98h] BYREF
  RBX::Primitive *value[2]; // [rsp+30h] [rbp-88h] BYREF
  __int128 v28; // [rsp+40h] [rbp-78h]
  __int128 v29; // [rsp+50h] [rbp-68h]
  G3D::Vector3 point; // [rsp+60h] [rbp-58h] BYREF
  G3D::Vector3 __normal; // [rsp+70h] [rbp-48h] BYREF
  G3D::Plane plane; // [rsp+80h] [rbp-38h] BYREF
  __m128 v33; // [rsp+90h] [rbp-28h]
  RBX::Vector3 v34; // 0:kr00_12.12
  RBX::Vector3 v35; // 0:kr14_12.12
  RBX::Vector3 v36; // 0:kr20_12.12
  RBX::Vector3 v37; // 0:kr34_12.12

  if ( RBX::AdvRunDragger::colliding(this) )
  {
    v2 = RBX::PartInstance::fromPrimitive(*((RBX::Primitive **)this + 17));
    primitives = 0;
    value[0] = v2->primitive.px;
    G3D::Array<RBX::Primitive *,10,32ul>::append(&primitives, value);
    v3 = 0;
    _mm_storel_ps((double *)value, (__m128)0LL);
    LODWORD(value[1]) = 0;
    v34 = RBX::Dragger::safeMoveNoDrop(
            &primitives,
            (const RBX::Vector3 *)value,
            (RBX::ContactManager *)*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL));
    v3.m128_i32[0] = LODWORD(v34.x);
    v3.m128_i32[1] = LODWORD(v34.y);
    v33 = v3;
    CoordinateFrame = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
    v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
    v6 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
    v29 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
    v28 = v6;
    *(_OWORD *)value = v5;
    *((float *)&v29 + 1) = *((float *)&v29 + 1) + v33.m128_f32[0];
    *((float *)&v29 + 2) = _mm_shuffle_ps(v33, v33, 229).m128_f32[0] + *((float *)&v29 + 2);
    *((float *)&v29 + 3) = v34.z + *((float *)&v29 + 3);
    v7 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    v8 = *((_DWORD *)v7 + 2);
    do
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange(v7 + 2, v8 + 1, v8);
    }
    while ( v9 != v8 );
    (*(void (__fastcall **)(_QWORD, RBX::Primitive **))(**((_QWORD **)this + 5) + 496LL))(*((_QWORD *)this + 5), value);
    if ( v7 && !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
    RBX::Memory::deallocate(primitives.data);
  }
  else
  {
    primitives = 0;
    G3D::Array<RBX::Primitive *,10,32ul>::append(&primitives, (RBX::Primitive *const *)this + 17);
    v10 = RBX::PartInstance::fromPrimitive(*((RBX::Primitive **)this + 17));
    v11 = RBX::PartInstance::getCoordinateFrame(v10);
    v33 = (__m128)*(unsigned __int64 *)&v11->translation.x;
    z = v11->translation.z;
    *(_QWORD *)&hit.x = 0;
    hit.z = 0.0;
    RBX::MouseCommand::getSearchRay((RBX::RbxRay *)value, (const RBX::RbxRay *)this + 10);
    *(_QWORD *)&__normal.x = 0x3F80000000000000LL;
    __normal.z = 0.0;
    _mm_storel_ps((double *)&point.x, (__m128)0LL);
    point.z = 0.0;
    G3D::Plane::Plane(&plane, &__normal, &point);
    if ( RBX::Math::intersectRayPlane((const RBX::RbxRay *)value, &plane, &hit) )
    {
      v12 = 0;
      *(_OWORD *)value = 0;
      *(_QWORD *)&v28 = 0;
      v13 = RBX::DragUtilities::hitObjectOrPlane(
              value,
              (const RBX::RbxRay *)this + 10,
              (const RBX::ContactManager *)*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
              1);
      v12.m128_u64[0] = *(_QWORD *)&v13.first.z;
      _mm_storel_ps((double *)&hit.x, v12);
      hit.z = v13.first.x;
      v14 = 0;
      _mm_storel_ps((double *)&plane._normal.x, (__m128)0LL);
      plane._normal.z = 0.0;
      v35 = RBX::DragUtilities::toGrid(&hit, &plane._normal);
      v14.m128_i32[0] = LODWORD(v35.x);
      v14.m128_i32[1] = LODWORD(v35.y);
      _mm_storel_ps((double *)&hit.x, v14);
      hit.z = v35.z;
      _mm_storel_ps((double *)&__normal.x, _mm_sub_ps(v14, v33));
      __normal.z = v35.z - z;
      v15 = 0;
      _mm_storel_ps((double *)&point.x, (__m128)0LL);
      point.z = 0.0;
      v36 = RBX::DragUtilities::toGrid(&__normal, &point);
      v15.m128_i32[0] = LODWORD(v36.x);
      v15.m128_i32[1] = LODWORD(v36.y);
      HIDWORD(v17) = LODWORD(v36.y);
      v16 = _mm_shuffle_ps(v15, v15, 229);
      *(float *)&v17 = (float)(v36.x * 0.0) + v16.m128_f32[0];
      v18 = (float)(v36.z * 0.0) + *(float *)&v17;
      v16.m128_f32[0] = v16.m128_f32[0] - v18;
      v19 = v18 * 0.0;
      v15.m128_f32[0] = v36.x - v19;
      _mm_storel_ps((double *)&plane._normal.x, _mm_unpacklo_ps(v15, v16));
      plane._normal.z = v36.z - v19;
      v37 = RBX::Dragger::safeMoveYDrop(
              &primitives,
              &plane._normal,
              (RBX::ContactManager *)*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
              0.0);
      *(float *)&v1 = v37.z;
      v20 = value[0];
      if ( value[0] )
      {
        v21 = value[1];
        if ( value[1] == value[0] )
        {
          v23 = value[0];
        }
        else
        {
          do
          {
            v22 = (volatile signed __int32 *)*((_QWORD *)v21 - 1);
            if ( v22 && !_InterlockedSub(v22 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *, G3D::Plane *, double, double, double, double))(*(_QWORD *)v22 + 24LL))(
                v22,
                &plane,
                *(double *)&v37.x,
                v1,
                0.0,
                v17);
            v21 = (RBX::Primitive *)((char *)v21 - 16);
          }
          while ( v20 != v21 );
          v23 = value[0];
        }
        value[1] = v20;
        operator delete(v23);
      }
    }
    RBX::Memory::deallocate(primitives.data);
  }
}


// Address: 0x13ff0e0 | Name: _ZN3RBX13AdvRunDragger4snapERKNS_6RbxRayE
bool __fastcall RBX::AdvRunDragger::snap(RBX::AdvRunDragger *this, const RBX::RbxRay *_mouseRay)
{
  RBX::AdvRunDragger *v2; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int64 v6; // rcx
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  char *v9; // rcx
  volatile signed __int32 *v10; // rbx
  const RBX::PartInstance **v11; // rcx
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  const RBX::PartInstance *v14; // rdi
  const RBX::CoordinateFrame *v15; // rbp
  RBX::AdvRunDragger *v16; // rcx
  char *v17; // r15
  char *v18; // rax
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  _BYTE *v21; // r8
  __int64 v22; // r15
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // rax
  __int64 v25; // rsi
  unsigned __int64 v26; // rax
  _BYTE *v27; // r13
  __int64 v28; // rsi
  char *v29; // r12
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // r13
  __int64 v33; // rbp
  char *v34; // rdi
  size_t v35; // rdx
  _BYTE *v36; // r15
  RBX::AdvRunDragger *v37; // rax
  _OWORD *v38; // r14
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  RBX::Primitive *i; // rax
  __int64 v42; // rsi
  const RBX::CoordinateFrame *v43; // rax
  __m128 v44; // xmm4
  __m128 v45; // xmm7
  __m128 v46; // xmm1
  __m128 v47; // xmm0
  __m128 v48; // xmm0
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  bool v51; // bl
  double v53; // xmm0_8
  struct _Unwind_Exception *v54; // rax
  struct _Unwind_Exception *v55; // r14
  bool v56; // [rsp+Fh] [rbp-C9h] BYREF
  G3D::Array<RBX::Primitive *,10,32> triedSnap; // [rsp+10h] [rbp-C8h] BYREF
  void **v58; // [rsp+28h] [rbp-B0h]
  RBX::AdvRunDragger *v59; // [rsp+30h] [rbp-A8h]
  __int64 v60; // [rsp+38h] [rbp-A0h]
  RBX::AdvRunDragger::SnapInfo v61; // [rsp+40h] [rbp-98h] BYREF
  RBX::CoordinateFrame original; // [rsp+70h] [rbp-68h] BYREF

  v2 = this;
  RBX::AdvRunDragger::snapInfoFromSnapPart(this);
  *((_QWORD *)this + 41) = *((_QWORD *)this + 40);
  *((RBX::RbxRay *)this + 10) = *_mouseRay;
  CoordinateFrame = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)this + 17));
  v4 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
  v5 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
  *(_OWORD *)&original.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
  *(_OWORD *)&original.rotation.elt[1][1] = v5;
  *(_OWORD *)&original.rotation.elt[0][0] = v4;
  v6 = *((_QWORD *)this + 10);
  if ( *((_QWORD *)this + 11) != v6 )
  {
    v58 = (void **)((char *)this + 320);
    v7 = 0;
    v59 = this;
    while ( 1 )
    {
      v10 = *(volatile signed __int32 **)(v6 + 16 * v7 + 8);
      if ( v10 )
      {
        v11 = (const RBX::PartInstance **)(16 * v7 + v6);
        v12 = *((_DWORD *)v10 + 2);
        while ( v12 )
        {
          v13 = v12;
          v12 = _InterlockedCompareExchange(v10 + 2, v12 + 1, v12);
          if ( v13 == v12 )
          {
            v14 = *v11;
            goto LABEL_10;
          }
        }
      }
      v10 = 0;
      v14 = 0;
LABEL_10:
      v15 = RBX::PartInstance::getCoordinateFrame(v14);
      v16 = v59;
      v17 = (char *)*((_QWORD *)v59 + 41);
      v18 = (char *)*((_QWORD *)v59 + 42);
      if ( v17 == v18 )
        break;
      v19 = *(_OWORD *)&v15->rotation.elt[0][0];
      v20 = *(_OWORD *)&v15->rotation.elt[1][1];
      *((_OWORD *)v17 + 2) = *(_OWORD *)&v15->rotation.elt[2][2];
      *((_OWORD *)v17 + 1) = v20;
      *(_OWORD *)v17 = v19;
      *((_QWORD *)v16 + 41) += 48LL;
      v2 = v16;
      if ( v10 )
        goto LABEL_24;
LABEL_27:
      v7 = (unsigned int)(v7 + 1);
      v6 = *((_QWORD *)v2 + 10);
      if ( (*((_QWORD *)v2 + 11) - v6) >> 4 <= v7 )
        goto LABEL_28;
    }
    v21 = *v58;
    v22 = v17 - (_BYTE *)*v58;
    v23 = 0xAAAAAAAAAAAAAAABLL * (v22 >> 4);
    if ( v23 + 1 > 0x555555555555555LL )
    {
      v53 = std::__vector_base_common<true>::__throw_length_error(v58);
      v55 = v54;
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v10 + 16LL))(v10, v53);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
      _Unwind_Resume(v55);
    }
    v24 = 0xAAAAAAAAAAAAAAABLL * ((v18 - v21) >> 4);
    v25 = 0x555555555555555LL;
    if ( v24 > 0x2AAAAAAAAAAAAA9LL )
      goto LABEL_18;
    v26 = 2 * v24;
    if ( v26 < v23 + 1 )
      v26 = v23 + 1;
    v25 = v26;
    if ( v26 )
    {
LABEL_18:
      v27 = *v58;
      v60 = v25;
      v9 = (char *)operator new(48 * v25);
      v21 = v27;
      v8 = v25;
    }
    else
    {
      v8 = 0;
      v9 = 0;
    }
    v28 = 16 * (v22 >> 4);
    v29 = &v9[48 * v8];
    v30 = *(_OWORD *)&v15->rotation.elt[0][0];
    v31 = *(_OWORD *)&v15->rotation.elt[1][1];
    *(_OWORD *)&v9[v28 + 32] = *(_OWORD *)&v15->rotation.elt[2][2];
    *(_OWORD *)&v9[v28 + 16] = v31;
    *(_OWORD *)&v9[v28] = v30;
    v32 = (__int64)&v9[v28 + 48];
    v33 = (__int64)&v9[48 * (v22 / -48) + v28];
    if ( v22 > 0 )
    {
      v34 = &v9[48 * (v22 / -48) + v28];
      v35 = v22;
      v36 = v21;
      memcpy(v34, v21, v35);
      v21 = v36;
    }
    v37 = v59;
    *((_QWORD *)v59 + 40) = v33;
    v2 = v37;
    *((_QWORD *)v37 + 41) = v32;
    *((_QWORD *)v37 + 42) = v29;
    if ( v21 )
      operator delete(v21);
    if ( !v10 )
      goto LABEL_27;
LABEL_24:
    if ( !_InterlockedSub(v10 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
    goto LABEL_27;
  }
LABEL_28:
  triedSnap = 0;
  v38 = (_OWORD *)((char *)v2 + 192);
  if ( *((_QWORD *)v2 + 24) )
  {
    RBX::AdvRunDragger::SnapInfo::updateHitFromSurface(
      (RBX::AdvRunDragger::SnapInfo *)v2 + 4,
      (const RBX::RbxRay *)v2 + 10);
  }
  else
  {
    RBX::AdvRunDragger::findSnap(&v61, v2, &triedSnap);
    v39 = *(_OWORD *)&v61.snap;
    v40 = *(_OWORD *)&v61.mySurfaceId;
    *((_OWORD *)v2 + 14) = *(_OWORD *)&v61.hitWorld.z;
    *((_OWORD *)v2 + 13) = v40;
    *v38 = v39;
  }
  for ( i = *(RBX::Primitive **)v38; *(_QWORD *)v38; i = *(RBX::Primitive **)v38 )
  {
    if ( triedSnap.num > 0 )
    {
      v42 = 0;
      while ( triedSnap.data[v42] != i )
      {
        if ( ++v42 >= triedSnap.num )
          goto LABEL_38;
      }
      if ( triedSnap.num != v42 )
        break;
    }
LABEL_38:
    G3D::Array<RBX::Primitive *,10,32ul>::append(&triedSnap, (RBX::Primitive *const *)v2 + 24);
    v56 = RBX::AdvRunDragger::moveDragPart(v2);
    if ( !RBX::AdvRunDragger::fallOffPart(v2, &v56)
      && !RBX::AdvRunDragger::colliding(v2)
      && !RBX::AdvRunDragger::rayHitsCloserPart(v2) )
    {
      v43 = RBX::Primitive::getCoordinateFrame(*((const RBX::Primitive **)v2 + 17));
      v44 = (__m128)*(unsigned __int64 *)((char *)v2 + 148);
      v45 = (__m128)*((unsigned int *)v2 + 36);
      v46 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v43->rotation.elt[1][1], v44);
      v46.m128_f32[0] = (float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0]
                              + (float)((float)(v43->rotation.elt[1][0] * v45.m128_f32[0]) + v46.m128_f32[0]))
                      + v43->translation.y;
      v47 = _mm_sub_ps(
              _mm_add_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v43->translation.x), (__m128)LODWORD(v43->translation.z)),
                _mm_add_ps(
                  _mm_mul_ps(
                    (__m128)_mm_shuffle_epi32((__m128i)v44, 229),
                    _mm_unpacklo_ps((__m128)LODWORD(v43->rotation.elt[0][2]), (__m128)LODWORD(v43->rotation.elt[2][2]))),
                  _mm_add_ps(
                    _mm_mul_ps(
                      (__m128)_mm_shuffle_epi32((__m128i)v44, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(v43->rotation.elt[0][1]),
                        (__m128)LODWORD(v43->rotation.elt[2][1]))),
                    _mm_mul_ps(
                      _mm_shuffle_ps(v45, v45, 224),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(v43->rotation.elt[0][0]),
                        (__m128)LODWORD(v43->rotation.elt[2][0])))))),
              _mm_unpacklo_ps((__m128)*((unsigned int *)v2 + 60), (__m128)*((unsigned int *)v2 + 62)));
      v48 = _mm_mul_ps(v47, v47);
      if ( fsqrt(
             _mm_shuffle_ps(v48, v48, 229).m128_f32[0]
           + (float)((float)((float)(v46.m128_f32[0] - *((float *)v2 + 61))
                           * (float)(v46.m128_f32[0] - *((float *)v2 + 61)))
                   + v48.m128_f32[0])) >= 0.5 )
      {
        RBX::AdvRunDragger::snapPartFromSnapInfo(v2);
        v51 = v56;
        goto LABEL_44;
      }
    }
    RBX::AdvRunDragger::findSnap(&v61, v2, &triedSnap);
    v49 = *(_OWORD *)&v61.snap;
    v50 = *(_OWORD *)&v61.mySurfaceId;
    *((_OWORD *)v2 + 14) = *(_OWORD *)&v61.hitWorld.z;
    *((_OWORD *)v2 + 13) = v50;
    *v38 = v49;
  }
  RBX::AdvRunDragger::findNoSnapPosition(v2, &original);
  RBX::AdvRunDragger::snapPartFromSnapInfo(v2);
  v51 = 0;
LABEL_44:
  RBX::Memory::deallocate(triedSnap.data);
  return v51;
}


// Address: 0x13ff680 | Name: _ZN3RBX13AdvRunDragger9snapGroupERKNS_6RbxRayE
bool __fastcall RBX::AdvRunDragger::snapGroup(RBX::AdvRunDragger *this, const RBX::RbxRay *_mouseRay)
{
  __int64 v4; // rcx
  unsigned int v5; // ebp
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rax
  RBX::PartInstance *MousePart; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  volatile signed __int32 *v13; // rbx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __m128 v16; // xmm0
  std::pair<G3D::Vector3,bool> v17; // kr20_16
  char v18; // bp
  volatile signed __int32 *v19; // rbx
  signed __int32 v20; // eax
  const RBX::PartInstance *v21; // rdi
  signed __int32 v22; // ett
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __m128 v24; // xmm1
  float z; // xmm2_4
  __int64 v26; // rax
  __m128 v27; // xmm0
  float v28; // xmm1_4
  volatile signed __int32 *v29; // rbx
  signed __int32 v30; // eax
  const RBX::PartInstance *v31; // rdi
  signed __int32 v32; // ett
  const RBX::CoordinateFrame *v33; // rax
  __m128 x_low; // xmm0
  float y; // xmm1_4
  float v36; // xmm2_4
  volatile signed __int32 *v37; // r14
  signed __int32 v38; // eax
  const RBX::PartInstance *v39; // rdi
  signed __int32 v40; // ett
  const RBX::CoordinateFrame *v41; // rbx
  __m128 v42; // xmm5
  float v43; // xmm0_4
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v45; // rbx
  __m128 v47; // xmm0
  G3D::Vector3 __normal; // [rsp+8h] [rbp-150h] BYREF
  G3D::Vector3 hit; // [rsp+18h] [rbp-140h] BYREF
  RBX::CoordinateFrame __x; // [rsp+28h] [rbp-130h] BYREF
  G3D::Plane plane; // [rsp+58h] [rbp-100h] BYREF
  float v52; // [rsp+6Ch] [rbp-ECh]
  void *ptr[2]; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int64 v54; // [rsp+80h] [rbp-D8h]
  __m128 v55; // [rsp+90h] [rbp-C8h]
  __m128 v56; // [rsp+A0h] [rbp-B8h]
  RBX::AdvRunDragger::SnapInfo v57; // [rsp+B8h] [rbp-A0h] BYREF
  G3D::Vector3 point; // [rsp+E8h] [rbp-70h] BYREF
  RBX::PartByLocalCharacter v59; // [rsp+F8h] [rbp-60h] BYREF
  RBX::Vector3 v60; // 0:kr00_12.12
  RBX::Vector3 v61; // 0:kr14_12.12

  *((RBX::RbxRay *)this + 10) = *_mouseRay;
  v57.snap = 0;
  v57.surface = RBX::NormalId::NORM_UNDEFINED;
  v57.mySurfaceId = -1;
  *(_QWORD *)&v57.hitWorld.x = 0x7F8000007F800000LL;
  v57.hitWorld.z = INFINITY;
  *(_QWORD *)&v57.lastDragSnap.x = 0x7F8000007F800000LL;
  v57.lastDragSnap.z = INFINITY;
  RBX::PartByLocalCharacter::PartByLocalCharacter(&v59, *((RBX::Instance **)this + 16));
  *(_OWORD *)ptr = 0;
  v54 = 0;
  v4 = *((_QWORD *)this + 7);
  if ( *((_QWORD *)this + 8) != v4 )
  {
    v5 = 1;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    while ( 1 )
    {
      v9 = *(_QWORD *)(v4 + 8 * v8);
      *(_QWORD *)&__x.rotation.elt[0][0] = v9;
      if ( (unsigned __int64)v7 >= v6 )
      {
        std::vector<RBX::Primitive const*>::__push_back_slow_path<RBX::Primitive const*>(
          (std::vector<const RBX::Primitive *> *)ptr,
          (const RBX::Primitive **)&__x);
      }
      else
      {
        *v7 = v9;
        ptr[1] = (char *)ptr[1] + 8;
      }
      v8 = v5;
      v4 = *((_QWORD *)this + 7);
      if ( (*((_QWORD *)this + 8) - v4) >> 3 <= (unsigned __int64)v5 )
        break;
      v7 = ptr[1];
      v6 = v54;
      ++v5;
    }
  }
  MousePart = RBX::MouseCommand::getMousePart(
                (const RBX::RbxRay *)this + 10,
                *(const RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
                (const std::vector<const RBX::Primitive *> *)ptr,
                &v59,
                &v57.hitWorld,
                2048.0,
                0);
  if ( MousePart )
    v57.snap = MousePart->primitive.px;
  RBX::AdvRunDragger::SnapInfo::updateSurfaceFromHit(&v57);
  v11 = *(_OWORD *)&v57.snap;
  v12 = *(_OWORD *)&v57.mySurfaceId;
  *((_OWORD *)this + 14) = *(_OWORD *)&v57.hitWorld.z;
  *((_OWORD *)this + 13) = v12;
  *((_OWORD *)this + 12) = v11;
  *(_QWORD *)&hit.x = 0;
  hit.z = 0.0;
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 6);
  if ( v13 )
  {
    v14 = *((_DWORD *)v13 + 2);
    while ( v14 )
    {
      v15 = v14;
      v14 = _InterlockedCompareExchange(v13 + 2, v14 + 1, v14);
      if ( v15 == v14 )
        goto LABEL_16;
    }
  }
  v13 = 0;
LABEL_16:
  RBX::MouseCommand::getSearchRay((RBX::RbxRay *)&__x, _mouseRay);
  *(_QWORD *)&__normal.x = 0x3F80000000000000LL;
  __normal.z = 0.0;
  v16 = 0;
  _mm_storel_ps((double *)&point.x, (__m128)0LL);
  point.z = 0.0;
  G3D::Plane::Plane(&plane, &__normal, &point);
  if ( RBX::Math::intersectRayPlane((const RBX::RbxRay *)&__x, &plane, &hit) )
  {
    v17 = RBX::DragUtilities::hitObjectOrPlane(
            (char *)this + 80,
            _mouseRay,
            (const RBX::ContactManager *)*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
            0);
    v16.m128_u64[0] = *(_QWORD *)&v17.first.z;
    _mm_storel_ps((double *)&hit.x, v16);
    hit.z = v17.first.x;
    v18 = 1;
    if ( !v13 )
      goto LABEL_22;
  }
  else
  {
    v18 = 0;
    if ( !v13 )
      goto LABEL_22;
  }
  if ( !_InterlockedSub(v13 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !_InterlockedSub(v13 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
  }
LABEL_22:
  if ( v18 )
  {
    v19 = (volatile signed __int32 *)*((_QWORD *)this + 6);
    if ( v19 )
    {
      v20 = *((_DWORD *)v19 + 2);
      v21 = 0;
      while ( v20 )
      {
        v22 = v20;
        v20 = _InterlockedCompareExchange(v19 + 2, v20 + 1, v20);
        if ( v22 == v20 )
        {
          v21 = (const RBX::PartInstance *)*((_QWORD *)this + 5);
          goto LABEL_30;
        }
      }
    }
    else
    {
      v21 = 0;
    }
    v19 = 0;
LABEL_30:
    CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v21);
    v24 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
    z = CoordinateFrame->translation.z;
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        v26 = *(_QWORD *)v19;
        v56.m128_f32[0] = z;
        v55 = v24;
        (*(void (__fastcall **)(volatile signed __int32 *))(v26 + 16))(v19);
        v24 = v55;
        z = v56.m128_f32[0];
        if ( !_InterlockedSub(v19 + 3, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, double, double, float))(*(_QWORD *)v19 + 24LL))(
            v19,
            *(double *)v16.m128_u64,
            *(double *)v24.m128_u64,
            z);
          v24 = v55;
          z = v56.m128_f32[0];
        }
      }
    }
    v27 = _mm_sub_ps((__m128)*(unsigned __int64 *)&hit.x, v24);
    v28 = hit.z - z;
    _mm_storel_ps((double *)&plane._normal.x, v27);
    plane._normal.z = v28;
    v47 = 0;
    _mm_storel_ps((double *)&__x, (__m128)0LL);
    __x.rotation.elt[0][2] = 0.0;
    v60 = RBX::DragUtilities::toGrid(&plane._normal, (const RBX::Vector3 *)&__x);
    v47.m128_i32[0] = LODWORD(v60.x);
    v47.m128_i32[1] = LODWORD(v60.y);
    _mm_storel_ps((double *)&plane._normal.x, v47);
    plane._normal.z = v60.z;
    if ( v60.x != 0.0 || v60.z != 0.0 || _mm_shuffle_ps(v47, v47, 229).m128_f32[0] != 0.0 )
    {
      RBX::DragUtilities::safeMoveYDrop(
        (char *)this + 80,
        &plane._normal,
        *(RBX::ContactManager **)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
        0.0);
      RBX::AdvRunDragger::getSnapSurfaceCoord(&__x, this);
      v29 = (volatile signed __int32 *)*((_QWORD *)this + 6);
      if ( v29 )
      {
        v30 = *((_DWORD *)v29 + 2);
        v31 = 0;
        while ( v30 )
        {
          v32 = v30;
          v30 = _InterlockedCompareExchange(v29 + 2, v30 + 1, v30);
          if ( v32 == v30 )
          {
            v31 = (const RBX::PartInstance *)*((_QWORD *)this + 5);
            goto LABEL_45;
          }
        }
      }
      else
      {
        v31 = 0;
      }
      v29 = 0;
LABEL_45:
      v33 = RBX::PartInstance::getCoordinateFrame(v31);
      x_low = (__m128)LODWORD(v33->translation.x);
      y = v33->translation.y;
      v36 = v33->translation.z;
      x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - __x.translation.x) * __x.rotation.elt[0][2];
      v56 = x_low;
      v55.m128_f32[0] = (float)(y - __x.translation.y) * __x.rotation.elt[1][2];
      v52 = (float)(v36 - __x.translation.z) * __x.rotation.elt[2][2];
      if ( v29 )
      {
        if ( !_InterlockedSub(v29 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
          if ( !_InterlockedSub(v29 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
        }
      }
      v37 = (volatile signed __int32 *)*((_QWORD *)this + 6);
      if ( v37 )
      {
        v38 = *((_DWORD *)v37 + 2);
        v39 = 0;
        while ( v38 )
        {
          v40 = v38;
          v38 = _InterlockedCompareExchange(v37 + 2, v38 + 1, v38);
          if ( v40 == v38 )
          {
            v39 = (const RBX::PartInstance *)*((_QWORD *)this + 5);
            goto LABEL_56;
          }
        }
        v37 = 0;
      }
      else
      {
        v37 = 0;
        v39 = 0;
      }
LABEL_56:
      v41 = RBX::PartInstance::getCoordinateFrame(v39);
      RBX::AdvRunDragger::getSnapSurfaceCoord(&__x, this);
      v42 = v56;
      v42.m128_f32[0] = (float)(v56.m128_f32[0] + v55.m128_f32[0]) + v52;
      v43 = v41->translation.z
          - (float)((float)(v42.m128_f32[0] * __x.rotation.elt[2][2])
                  + (float)((float)(0.0 * __x.rotation.elt[2][1]) + (float)(__x.rotation.elt[2][0] * 0.0)));
      _mm_storel_ps(
        (double *)&__normal.x,
        _mm_sub_ps(
          (__m128)*(unsigned __int64 *)&v41->translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v42, v42, 224),
              _mm_unpacklo_ps((__m128)LODWORD(__x.rotation.elt[0][2]), (__m128)LODWORD(__x.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(__x.rotation.elt[0][1]), (__m128)LODWORD(__x.rotation.elt[1][1])),
                (__m128)0LL),
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(__x.rotation.elt[0][0]), (__m128)LODWORD(__x.rotation.elt[1][0])),
                (__m128)0LL)))));
      __normal.z = v43;
      if ( v37 )
      {
        if ( !_InterlockedSub(v37 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
          if ( !_InterlockedSub(v37 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
        }
      }
      *(G3D::Vector3 *)((char *)this + 284) = __normal;
      *(_QWORD *)&__x.rotation.elt[0][0] = 0x40A0000040A00000LL;
      __x.rotation.elt[0][2] = 5.0;
      v61 = RBX::DragUtilities::toGrid(&__normal, (const RBX::Vector3 *)&__x);
      *((_DWORD *)this + 71) = LODWORD(v61.x);
      *((_DWORD *)this + 73) = LODWORD(v61.z);
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  v59._vptr$HitTestFilter = (int (**)(void))&off_28CE718;
  pi = v59.head.pn.pi_;
  if ( v59.head.pn.pi_ )
  {
    if ( !_InterlockedSub(&v59.head.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v45 = v59.character.pn.pi_;
  if ( v59.character.pn.pi_ )
  {
    if ( !_InterlockedSub(&v59.character.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    }
  }
  return 1;
}


// Address: 0x13ffed0 | Name: _ZN3RBX13AdvRunDragger15getSnapHitPointEPNS_12PartInstanceERKNS_6RbxRayERN3G3D7Vector3E
bool __fastcall RBX::AdvRunDragger::getSnapHitPoint(
        RBX::AdvRunDragger *this,
        RBX::PartInstance *part,
        const RBX::RbxRay *unitMouseRay,
        RBX::Vector3 *hitPoint)
{
  __m128 v6; // xmm0
  std::pair<G3D::Vector3,bool> v7; // kr00_16
  G3D::Vector3 point; // [rsp+8h] [rbp-70h] BYREF
  G3D::Vector3 __normal; // [rsp+18h] [rbp-60h] BYREF
  G3D::Plane plane; // [rsp+28h] [rbp-50h] BYREF
  RBX::RbxRay ray; // [rsp+38h] [rbp-40h] BYREF

  RBX::MouseCommand::getSearchRay(&ray, unitMouseRay);
  *(_QWORD *)&__normal.x = 0x3F80000000000000LL;
  __normal.z = 0.0;
  v6 = 0;
  _mm_storel_ps((double *)&point.x, (__m128)0LL);
  point.z = 0.0;
  G3D::Plane::Plane(&plane, &__normal, &point);
  if ( !RBX::Math::intersectRayPlane(&ray, &plane, hitPoint) )
    return 0;
  v7 = RBX::DragUtilities::hitObjectOrPlane(
         (char *)this + 80,
         unitMouseRay,
         (const RBX::ContactManager *)*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 16) + 472LL) + 784LL),
         0);
  v6.m128_u64[0] = *(_QWORD *)&v7.first.z;
  _mm_storel_ps((double *)&hitPoint->x, v6);
  hitPoint->z = v7.first.x;
  return 1;
}


// Address: 0x1401950 | Name: _GLOBAL__sub_I_AdvRunDragger.cpp
void __cdecl GLOBAL__sub_I_AdvRunDragger_cpp()
{
  qword_2A1EED0 = (__int64)boost::system::generic_category();
  qword_2A1EED8 = (__int64)boost::system::generic_category();
  qword_2A1EEE0 = (__int64)boost::system::system_category();
  stru_2A1EEE8.value = 0;
  stru_2A1EEE8.name = "BestProximatePartFix";
  dword_2A1EEF8 = FLog::RegisterFlag("BestProximatePartFix", &stru_2A1EEE8, FastVarType::FASTVARTYPE_STATIC);
}


