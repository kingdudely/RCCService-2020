// Address: 0x1e27470 | Name: _ZN3RBX9PrimitiveC2ENS_8Geometry12GeometryTypeE
void __fastcall RBX::Primitive::Primitive(RBX::Primitive *this, RBX::Geometry::GeometryType geometryType)
{
  __int128 v2; // xmm1
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::value_type v3; // [rsp+0h] [rbp-48h] BYREF

  *(_QWORD *)this = off_299EDE8;
  *((_QWORD *)this + 1) = 0;
  RBX::IndexedMesh::IndexedMesh((RBX::IndexedMesh *)((char *)this + 16));
  *((_QWORD *)this + 2) = &off_299FC28;
  *((_QWORD *)this + 10) = 0;
  if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
  {
    *(_QWORD *)byte_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
    *(_DWORD *)&byte_29FEDD8[8] = 0x7FFFFFFF;
    __cxa_guard_release(&byte_29FEDE8);
  }
  *((_DWORD *)this + 24) = *(_DWORD *)&byte_29FEDD8[8];
  *((_QWORD *)this + 11) = *(_QWORD *)byte_29FEDD8;
  if ( !(_BYTE)byte_29FEE18 && __cxa_guard_acquire(&byte_29FEE18) )
  {
    *(_QWORD *)byte_29FEE08 = 0x8000000080000000LL;
    *(_DWORD *)&byte_29FEE08[8] = 0x80000000;
    __cxa_guard_release(&byte_29FEE18);
  }
  *((_DWORD *)this + 27) = *(_DWORD *)&byte_29FEE08[8];
  *(_QWORD *)((char *)this + 100) = *(_QWORD *)byte_29FEE08;
  *((_WORD *)this + 56) = 767;
  *((_BYTE *)this + 114) = 0;
  *(_QWORD *)this = off_299FAE0;
  *((_QWORD *)this + 2) = &off_299FB28;
  *(_OWORD *)((char *)this + 120) = 0;
  *((_QWORD *)this + 17) = 0;
  *((_QWORD *)this + 18) = RBX::Primitive::newGeometry(this, geometryType);
  RBX::Body::Body((RBX::Body *)((char *)this + 152));
  v2 = 0;
  *(_OWORD *)((char *)this + 440) = 0;
  *((_QWORD *)this + 57) = this;
  *((_OWORD *)this + 29) = 0;
  *((_QWORD *)this + 60) = 0;
  *((_QWORD *)this + 61) = this;
  *((_OWORD *)this + 31) = 0;
  *((_QWORD *)this + 64) = 0;
  if ( !(_BYTE)byte_29FB3A8 )
  {
    v2 = 0;
    if ( __cxa_guard_acquire(&byte_29FB3A8) )
    {
      LODWORD(qword_29FB3A0) = -1;
      WORD2(qword_29FB3A0) = -1;
      __cxa_guard_release(&byte_29FB3A8);
      v2 = 0;
    }
  }
  *((_QWORD *)this + 65) = qword_29FB3A0;
  *((_OWORD *)this + 33) = xmmword_3E5FC0;
  *((_QWORD *)this + 68) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 138) = 2139095039;
  *(_QWORD *)((char *)this + 556) = 0xFF7FFFFFFF7FFFFFLL;
  *(_QWORD *)((char *)this + 564) = 0xFFFFFFFEFF7FFFFFLL;
  *(_QWORD *)((char *)this + 572) = 0;
  *((_DWORD *)this + 145) = 1061158912;
  v3.customEnabled = 0;
  *(_OWORD *)&v3.density = v2;
  v3.elasticityWeight = 0.0;
  boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(&v3);
  *((_WORD *)this + 296) = 256;
  *(_DWORD *)((char *)this + 594) = 0;
  *((_BYTE *)this + 598) = 1;
  *((_QWORD *)this + 77) = 0;
  *((_BYTE *)this + 603) = 0;
  *(_DWORD *)((char *)this + 599) = 0;
  if ( byte_2A34A58 )
    FLog::FastLog(byte_2A34A58, "Primitive %p created", this);
  *((_WORD *)this + 304) = 0;
  *((_DWORD *)this + 151) = 0;
}


// Address: 0x1e277e0 | Name: _ZN3RBX9Primitive11newGeometryENS_8Geometry12GeometryTypeE
RBX::Geometry *__fastcall RBX::Primitive::newGeometry(RBX::Primitive *this, RBX::Geometry::GeometryType geometryType)
{
  unsigned int v2; // r15d
  RBX::Cylinder *v3; // rbx
  __int128 v4; // xmm0
  __int64 *v5; // rax

  v2 = RBX::Memory::setCurrentCategory(dword_2AAFBCC);
  switch ( geometryType )
  {
    case GEOMETRY_BALL:
      v3 = (RBX::Cylinder *)operator new(0x30u);
      *(_QWORD *)&v3->size.x = 0;
      v3->size.z = 0.0;
      v3->bulletCollisionObject.px = 0;
      v3->_vptr$Geometry = (int (**)(void))&off_299A5C0;
      v3->realLength = 0.0;
      v3->bulletCylinderShape.entry = 0;
      goto LABEL_11;
    case GEOMETRY_CYLINDER:
      v3 = (RBX::Cylinder *)operator new(0x30u);
      RBX::Cylinder::Cylinder(v3);
      goto LABEL_11;
    case GEOMETRY_WEDGE:
      v3 = (RBX::Cylinder *)operator new(0x40u);
      v4 = 0;
      *(_OWORD *)&v3->_vptr$Geometry = 0;
      *(_OWORD *)&v3->realLength = 0;
      *(_OWORD *)&v3->size.z = 0;
      v5 = &`vtable for'RBX::WedgePoly;
      goto LABEL_9;
    case GEOMETRY_CORNERWEDGE:
      v3 = (RBX::Cylinder *)operator new(0x40u);
      v4 = 0;
      *(_OWORD *)&v3->_vptr$Geometry = 0;
      *(_OWORD *)&v3->realLength = 0;
      *(_OWORD *)&v3->size.z = 0;
      v5 = &`vtable for'RBX::CornerWedgePoly;
LABEL_9:
      v3->_vptr$Geometry = (int (**)(void))(v5 + 2);
      goto LABEL_10;
    case GEOMETRY_SMOOTHCLUSTER:
      v3 = (RBX::Cylinder *)operator new(0xD0u);
      RBX::SmoothClusterGeometry::SmoothClusterGeometry((RBX::SmoothClusterGeometry *)v3, this);
      goto LABEL_11;
    case GEOMETRY_TRI_MESH:
      v3 = (RBX::Cylinder *)operator new(0xA0u);
      RBX::TriangleMesh::TriangleMesh((RBX::TriangleMesh *)v3);
      goto LABEL_11;
    default:
      v3 = (RBX::Cylinder *)operator new(0x50u);
      *(_QWORD *)&v3->size.x = 0;
      v3->size.z = 0.0;
      v3->bulletCollisionObject.px = 0;
      v3->bulletCylinderShape.entry = 0;
      v3->_vptr$Geometry = (int (**)(void))&off_299D8F0;
      v4 = 0;
      *(_OWORD *)&v3[1].size.z = 0;
LABEL_10:
      *(_OWORD *)&v3[1]._vptr$Geometry = v4;
LABEL_11:
      RBX::Memory::setCurrentCategory(v2);
      return v3;
  }
}


// Address: 0x1e279a0 | Name: _ZN3RBX9PrimitiveD2Ev
void __fastcall RBX::Primitive::~Primitive(RBX::Primitive *this)
{
  __int64 v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi

  *(_QWORD *)this = off_299FAE0;
  *((_QWORD *)this + 2) = &off_299FB28;
  v2 = *((_QWORD *)this + 18);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (void *)*((_QWORD *)this + 77);
  if ( v3 )
    operator delete[](v3);
  if ( byte_2A34A58 )
    FLog::FastLog(byte_2A34A58, "Primitive %p destroyed", this);
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>::rep_type,RBX::PhysicalProperties> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(
    (boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>::rep_type,RBX::PhysicalProperties> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)this
  + 73);
  v4 = (void *)*((_QWORD *)this + 62);
  if ( v4 )
  {
    *((_QWORD *)this + 63) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 58);
  if ( v5 )
  {
    *((_QWORD *)this + 59) = v5;
    operator delete(v5);
  }
  RBX::Body::~Body((RBX::Body *)((char *)this + 152));
  rbx::signals::signal_base::~signal_base((rbx::signals::signal_base *)this + 15);
  *((_BYTE *)this + 112) = -2;
  RBX::IndexedMesh::~IndexedMesh((RBX::IndexedMesh *)((char *)this + 16));
  *(_QWORD *)this = off_299EDE8;
}


// Address: 0x1e27ae0 | Name: _ZThn16_N3RBX9PrimitiveD1Ev
void __fastcall `non-virtual thunk to'RBX::Primitive::~Primitive(RBX::Primitive *this)
{
  RBX::Primitive::~Primitive((RBX::Primitive *)((char *)this - 16));
}


// Address: 0x1e27af0 | Name: _ZN3RBX9PrimitiveD0Ev
void __fastcall RBX::Primitive::~Primitive(RBX::Primitive *this)
{
  RBX::Primitive::~Primitive(this);
  operator delete(this);
}


// Address: 0x1e27b10 | Name: _ZThn16_N3RBX9PrimitiveD0Ev
void __fastcall `non-virtual thunk to'RBX::Primitive::~Primitive(RBX::Primitive *this)
{
  RBX::Primitive::~Primitive((RBX::Primitive *)((char *)this - 16));
  operator delete((char *)this - 16);
}


// Address: 0x1e27b30 | Name: _ZN3RBX9Primitive20setNetworkIsSleepingEbNS_4TimeE
void __fastcall RBX::Primitive::setNetworkIsSleeping(RBX::Primitive *this, int value, double a3, RBX::Time wakeupNow)
{
  if ( value != *((unsigned __int8 *)this + 597) )
  {
    *((_BYTE *)this + 597) = value;
    (*(void (__fastcall **)(_QWORD, double, double))(**((_QWORD **)this + 55) + 24LL))(
      *((_QWORD *)this + 55),
      a3,
      wakeupNow.sec);
  }
}


// Address: 0x1e27b60 | Name: _ZN3RBX9Primitive33clearPhysicsDataRecursiveChildrenEv
void __fastcall RBX::Primitive::clearPhysicsDataRecursiveChildren(RBX::Primitive *this)
{
  void *v2; // r14
  __int64 v3; // rbx
  __int64 v4; // rax
  RBX::Primitive *v5; // rdi

  v2 = (void *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    RBX::NetworkPhysicsData::~NetworkPhysicsData(*((RBX::NetworkPhysicsData_0 **)this + 16));
    operator delete(v2);
    *((_QWORD *)this + 16) = 0;
  }
  if ( *((int *)this + 12) > 0 )
  {
    v3 = 0;
    do
    {
      v4 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v3);
      v5 = (RBX::Primitive *)(v4 - 16);
      if ( !v4 )
        v5 = 0;
      RBX::Primitive::clearPhysicsDataRecursiveChildren(v5);
      ++v3;
    }
    while ( v3 < *((int *)this + 12) );
  }
}


// Address: 0x1e27bd0 | Name: _ZN3RBX9Primitive23clearNetworkPhysicsDataEv
void __fastcall RBX::Primitive::clearNetworkPhysicsData(RBX::Primitive *this)
{
  void *v1; // rbx

  v1 = (void *)*((_QWORD *)this + 16);
  if ( v1 )
  {
    RBX::NetworkPhysicsData::~NetworkPhysicsData(*((RBX::NetworkPhysicsData_0 **)this + 16));
    operator delete(v1);
    *((_QWORD *)this + 16) = 0;
  }
}


// Address: 0x1e27c10 | Name: _ZN3RBX9Primitive46resetPhysPosToLatestNetUpdateRecursiveChildrenEPS0_
void __fastcall RBX::Primitive::resetPhysPosToLatestNetUpdateRecursiveChildren(
        RBX::Primitive *this,
        RBX::Primitive *root)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v4; // r13
  RBX::Primitive *v5; // r12
  __int64 v6; // rbx
  RBX::IndexedTree *v7; // rax
  RBX::Assembly *p_children; // rdi
  RBX::Primitive *AssemblyPrimitive; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  double v12; // xmm0_8
  double v13; // xmm1_8
  RBX::Body *v14; // rdi
  __m128 v15; // xmm9
  __m128 v16; // xmm13
  __m128 v17; // xmm15
  __m128 v18; // xmm14
  __m128 v19; // xmm4
  __m128 v20; // xmm10
  __m128 v21; // xmm0
  __m128 v22; // xmm5
  __m128 v23; // xmm7
  __m128 v24; // xmm8
  void *v25; // rbx
  float v26; // [rsp+0h] [rbp-1F8h]
  float v27; // [rsp+4h] [rbp-1F4h]
  float v28; // [rsp+8h] [rbp-1F0h]
  float v29; // [rsp+Ch] [rbp-1ECh]
  float v30; // [rsp+10h] [rbp-1E8h]
  float v31; // [rsp+14h] [rbp-1E4h]
  float v32; // [rsp+18h] [rbp-1E0h]
  float v33; // [rsp+1Ch] [rbp-1DCh]
  float v34; // [rsp+20h] [rbp-1D8h]
  float v35; // [rsp+24h] [rbp-1D4h]
  float v36; // [rsp+28h] [rbp-1D0h]
  __int64 v37; // [rsp+2Ch] [rbp-1CCh]
  float v38; // [rsp+34h] [rbp-1C4h]
  RBX::PV newPv; // [rsp+38h] [rbp-1C0h] BYREF
  RBX::PV v40; // [rsp+80h] [rbp-178h] BYREF
  __m128 v41; // [rsp+D0h] [rbp-128h]
  __m128 v42; // [rsp+E0h] [rbp-118h]
  __m128 v43; // [rsp+F0h] [rbp-108h]
  __m128 v44; // [rsp+100h] [rbp-F8h]
  __m128 v45; // [rsp+110h] [rbp-E8h]
  __m128 v46; // [rsp+120h] [rbp-D8h]
  __m128 v47; // [rsp+130h] [rbp-C8h]
  __m128 v48; // [rsp+140h] [rbp-B8h]
  __m128 v49; // [rsp+150h] [rbp-A8h]
  __m128 v50; // [rsp+160h] [rbp-98h]
  G3D::Matrix3 v51; // [rsp+178h] [rbp-80h] BYREF
  G3D::CoordinateFrame v52; // [rsp+1A0h] [rbp-58h] BYREF

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this);
  if ( PrimitiveAssembly )
  {
    v4 = PrimitiveAssembly;
    if ( PrimitiveAssembly->children.array.num > 0 )
    {
      v5 = root;
      if ( !root )
        v5 = this;
      v6 = 0;
      do
      {
        v7 = v4->children.array.data[v6];
        p_children = (RBX::Assembly *)&v7[-1].children;
        if ( !v7 )
          p_children = 0;
        AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(p_children);
        if ( AssemblyPrimitive )
          RBX::Primitive::resetPhysPosToLatestNetUpdateRecursiveChildren(AssemblyPrimitive, v5);
        ++v6;
      }
      while ( v6 < v4->children.array.num );
    }
  }
  v10 = *((_QWORD *)this + 16);
  if ( v10 )
  {
    if ( !root )
      goto LABEL_22;
    v11 = *((_QWORD *)root + 16);
    v12 = 0.0;
    v13 = 0.0;
    if ( v11 )
    {
      v13 = 0.0;
      if ( *(_BYTE *)(v11 + 2) )
        v13 = *(double *)(v11 + 216);
    }
    if ( *(_BYTE *)(v10 + 2) )
      v12 = *(double *)(v10 + 216);
    if ( v13 == v12 )
    {
LABEL_22:
      RBX::Primitive::getLatestNetworkedPVorCurrentState(&newPv, this);
      RBX::Primitive::setPVInterpolated(this, &newPv);
    }
    else
    {
      while ( _InterlockedCompareExchange((volatile signed __int32 *)root + 58, 1, 0) )
        ;
      v14 = (RBX::Body *)((char *)root + 152);
      if ( stru_2AABC90.value )
        RBX::Body::updatePVSafe(v14);
      else
        RBX::Body::updatePV(v14);
      _InterlockedCompareExchange((volatile signed __int32 *)root + 58, 0, 1);
      RBX::Primitive::getLatestNetworkedPVorCurrentState(&newPv, root);
      while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
        ;
      if ( stru_2AABC90.value )
        RBX::Body::updatePVSafe((RBX::Body *)((char *)this + 152));
      else
        RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
      _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
      while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
        ;
      if ( stru_2AABC90.value )
        RBX::Body::updatePVSafe((RBX::Body *)((char *)this + 152));
      else
        RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
      _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
      G3D::CoordinateFrame::toObjectSpace(
        &v52,
        (const G3D::CoordinateFrame *)((char *)root + 360),
        (const G3D::CoordinateFrame *)((char *)this + 360));
      v26 = *((float *)this + 102);
      v27 = *((float *)this + 103);
      v50 = (__m128)*((unsigned int *)this + 104);
      v28 = *((float *)root + 90);
      v32 = *((float *)root + 91);
      v29 = *((float *)root + 93);
      v45 = (__m128)*((unsigned int *)root + 96);
      v33 = *((float *)root + 94);
      v47 = (__m128)*((unsigned int *)root + 97);
      v35 = *((float *)root + 92);
      v36 = *((float *)root + 95);
      v49 = (__m128)*((unsigned int *)root + 98);
      v30 = *((float *)this + 105);
      v31 = *((float *)this + 106);
      v34 = *((float *)this + 107);
      v44 = (__m128)LODWORD(newPv.position.rotation.elt[0][0]);
      v46 = (__m128)LODWORD(newPv.position.rotation.elt[0][1]);
      v48 = (__m128)LODWORD(newPv.position.rotation.elt[0][2]);
      v41 = (__m128)LODWORD(newPv.position.rotation.elt[1][0]);
      v42 = (__m128)LODWORD(newPv.position.rotation.elt[1][1]);
      v43 = (__m128)LODWORD(newPv.position.rotation.elt[1][2]);
      v37 = *(_QWORD *)&newPv.position.rotation.elt[2][0];
      v38 = newPv.position.rotation.elt[2][2];
      G3D::Matrix3::operator*(&v51, &newPv.position.rotation, &v52.rotation);
      v15 = v50;
      v16 = v50;
      v17 = v45;
      v16.m128_f32[0] = (float)(v50.m128_f32[0] * v45.m128_f32[0]) + (float)((float)(v27 * v29) + (float)(v26 * v28));
      v18 = v50;
      v19 = v47;
      v18.m128_f32[0] = (float)(v50.m128_f32[0] * v47.m128_f32[0]) + (float)((float)(v27 * v33) + (float)(v26 * v32));
      v20 = v49;
      v15.m128_f32[0] = (float)(v50.m128_f32[0] * v49.m128_f32[0]) + (float)((float)(v27 * v36) + (float)(v26 * v35));
      v17.m128_f32[0] = (float)(v45.m128_f32[0] * v34) + (float)((float)(v29 * v31) + (float)(v28 * v30));
      v19.m128_f32[0] = (float)(v47.m128_f32[0] * v34) + (float)((float)(v33 * v31) + (float)(v32 * v30));
      v20.m128_f32[0] = (float)(v49.m128_f32[0] * v34) + (float)((float)(v36 * v31) + (float)(v35 * v30));
      v21 = _mm_unpacklo_ps(v44, v41);
      v22 = _mm_unpacklo_ps(v46, v42);
      v23 = _mm_unpacklo_ps(v48, v43);
      v24 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v23),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v22), _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v21)));
      v20.m128_f32[0] = (float)(v20.m128_f32[0] * v38)
                      + (float)((float)(v19.m128_f32[0] * *((float *)&v37 + 1))
                              + (float)(v17.m128_f32[0] * *(float *)&v37));
      v19.m128_f32[0] = (float)(v52.translation.z * newPv.position.rotation.elt[2][2])
                      + (float)((float)(v52.translation.y * newPv.position.rotation.elt[2][1])
                              + (float)(v52.translation.x * newPv.position.rotation.elt[2][0]));
      v40.position.rotation = v51;
      _mm_storel_ps(
        (double *)&v40.position.translation.x,
        _mm_add_ps(
          (__m128)*(unsigned __int64 *)&newPv.position.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(v52.translation.z), (__m128)LODWORD(v52.translation.z), 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(newPv.position.rotation.elt[0][2]),
                (__m128)LODWORD(newPv.position.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v52.translation.y), (__m128)LODWORD(v52.translation.y), 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(newPv.position.rotation.elt[0][1]),
                  (__m128)LODWORD(newPv.position.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v52.translation.x), (__m128)LODWORD(v52.translation.x), 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(newPv.position.rotation.elt[0][0]),
                  (__m128)LODWORD(newPv.position.rotation.elt[1][0])))))));
      v40.position.translation.z = v19.m128_f32[0] + newPv.position.translation.z;
      _mm_storel_ps(
        (double *)&v40.velocity.linear.x,
        _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v23),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v22), _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v21))));
      v40.velocity.linear.z = (float)(v15.m128_f32[0] * v38)
                            + (float)((float)(v18.m128_f32[0] * *((float *)&v37 + 1))
                                    + (float)(v16.m128_f32[0] * *(float *)&v37));
      _mm_storel_ps((double *)&v40.velocity.rotational.x, v24);
      LODWORD(v40.velocity.rotational.z) = v20.m128_i32[0];
      RBX::Primitive::setPVInterpolated(this, &v40);
    }
    v25 = (void *)*((_QWORD *)this + 16);
    if ( v25 )
    {
      RBX::NetworkPhysicsData::~NetworkPhysicsData(*((RBX::NetworkPhysicsData_0 **)this + 16));
      operator delete(v25);
      *((_QWORD *)this + 16) = 0;
    }
  }
}


// Address: 0x1e282d0 | Name: j__ZN3RBX8Assembly20getPrimitiveAssemblyEPNS_9PrimitiveE
// attributes: thunk
RBX::Assembly *__fastcall RBX::Assembly::getPrimitiveAssembly(RBX::Primitive *this)
{
  return _ZN3RBX8Assembly20getPrimitiveAssemblyEPNS_9PrimitiveE(this);
}


// Address: 0x1e282e0 | Name: _ZNK3RBX9Primitive22getLastRealNetworkTimeEv
RBX::RemoteTime __fastcall RBX::Primitive::getLastRealNetworkTime(const RBX::Primitive *this)
{
  __int64 v1; // rax
  RBX::RemoteTime result; // xmm0_8

  v1 = *((_QWORD *)this + 16);
  *(RBX::RemoteTime *)&result.sec = 0;
  if ( v1 )
  {
    if ( *(_BYTE *)(v1 + 2) )
      return *(RBX::RemoteTime *)(v1 + 216);
  }
  return result;
}


// Address: 0x1e28300 | Name: _ZNK3RBX9Primitive5getPVEv
const RBX::PV *__fastcall RBX::Primitive::getPV(const RBX::Primitive *this)
{
  RBX::Body *v2; // rdi

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
    ;
  v2 = (RBX::Body *)((char *)this + 152);
  if ( stru_2AABC90.value )
    RBX::Body::updatePVSafe(v2);
  else
    RBX::Body::updatePV(v2);
  _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
  return (const RBX::PV *)((char *)this + 360);
}


// Address: 0x1e28370 | Name: _ZNK3RBX9Primitive34getLatestNetworkedPVorCurrentStateEv
RBX::PV *__fastcall RBX::Primitive::getLatestNetworkedPVorCurrentState(
        RBX::PV *__return_ptr retstr,
        const RBX::Primitive *this)
{
  RBX::DenseHashSet<const RBX::Primitive *,boost::hash<const RBX::Primitive *>,std::equal_to<const RBX::Primitive *> > *deepRecursionTrackSet; // rbx
  void *v4; // rdi
  RBX::RecursiveInterpolationData recursiveTracker; // [rsp+8h] [rbp-30h] BYREF

  recursiveTracker.recursionTerminated = 0;
  *(_QWORD *)&recursiveTracker.looseRecursiveDepth = 0;
  *(_OWORD *)&recursiveTracker.now.sec = 0;
  RBX::Primitive::getLatestNetworkedPVorCurrentStateRecursive(retstr, this, &recursiveTracker);
  deepRecursionTrackSet = recursiveTracker.deepRecursionTrackSet;
  if ( recursiveTracker.deepRecursionTrackSet )
  {
    v4 = *(void **)recursiveTracker.deepRecursionTrackSet;
    if ( *(_QWORD *)recursiveTracker.deepRecursionTrackSet )
    {
      *((_QWORD *)recursiveTracker.deepRecursionTrackSet + 1) = v4;
      operator delete(v4);
    }
    operator delete(deepRecursionTrackSet);
  }
  return retstr;
}


// Address: 0x1e28400 | Name: _ZN3RBX9Primitive17setPVInterpolatedERKNS_2PVE
void __fastcall RBX::Primitive::setPVInterpolated(RBX::Primitive *this, const RBX::PV *newPv)
{
  RBX::Body *v3; // rdi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  G3D::CoordinateFrame v6; // [rsp+0h] [rbp-68h] BYREF
  RBX::Velocity args; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_QWORD *)this + 15) )
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
      ;
    v3 = (RBX::Body *)((char *)this + 152);
    if ( stru_2AABC90.value )
      RBX::Body::updatePVSafe(v3);
    else
      RBX::Body::updatePV(v3);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
    v4 = *(_OWORD *)((char *)this + 360);
    v5 = *(_OWORD *)((char *)this + 376);
    *(_OWORD *)&v6.rotation.elt[2][2] = *(_OWORD *)((char *)this + 392);
    *(_OWORD *)&v6.rotation.elt[1][1] = v5;
    *(_OWORD *)&v6.rotation.elt[0][0] = v4;
    args = *(RBX::Velocity *)((_BYTE *)this + 17);
    RBX::Primitive::setPV(this, newPv);
    rbx::signal<void ()(RBX::Primitive *,G3D::CoordinateFrame &,RBX::Velocity &)>::operator()(
      (rbx::signal<void (RBX::Primitive *,G3D::CoordinateFrame &,RBX::Velocity &)> *)this + 15,
      this,
      &v6,
      &args);
  }
  else
  {
    RBX::Primitive::setPV(this, newPv);
  }
}


// Address: 0x1e28510 | Name: _ZN3RBX9Primitive24createNetworkPhysicsDataEv
void __fastcall RBX::Primitive::createNetworkPhysicsData(RBX::Primitive *this)
{
  RBX::NetworkPhysicsData_0 *v1; // rbx

  v1 = (RBX::NetworkPhysicsData_0 *)operator new(0x1A8u);
  RBX::NetworkPhysicsData::NetworkPhysicsData(v1, this);
  *((_QWORD *)this + 16) = v1;
}


// Address: 0x1e28560 | Name: _ZN3RBX9Primitive34checkNetworkPhysicsDataBufferClearEv
void __fastcall RBX::Primitive::checkNetworkPhysicsDataBufferClear(RBX::Primitive *this)
{
  if ( *((_QWORD *)this + 16) )
    RBX::NetworkPhysicsData::checkNetworkPhysicsDataBufferClear(this);
}


// Address: 0x1e28570 | Name: _ZN3RBX9Primitive21addNetworkUpdateFrameERKNS_2PVERKNS_10RemoteTimeENS_4TimeEfNS_4GuidE
void __fastcall RBX::Primitive::addNetworkUpdateFrame(
        RBX::Primitive *this,
        const RBX::PV *pv,
        const RBX::RemoteTime *timeStamp,
        RBX::Time now,
        float localTimeOffest,
        RBX::Guid rootGuid)
{
  RBX::NetworkPhysicsData_0 *v8; // rbx

  v8 = (RBX::NetworkPhysicsData_0 *)*((_QWORD *)this + 16);
  if ( !v8 )
  {
    v8 = (RBX::NetworkPhysicsData_0 *)operator new(0x1A8u);
    RBX::NetworkPhysicsData::NetworkPhysicsData(v8, this);
    *((_QWORD *)this + 16) = v8;
  }
  RBX::NetworkPhysicsData::updateNetworkTimeOffsetAndDelay(v8, timeStamp, now, localTimeOffest);
  RBX::NetworkPhysicsData::putFrameInBuffer(
    *((RBX::NetworkPhysicsData_0 **)this + 16),
    this,
    pv,
    timeStamp,
    1,
    rootGuid);
}


// Address: 0x1e28620 | Name: _ZN3RBX9Primitive26validateNetworkUpdateFrameERKNS_2PVERKNS_10RemoteTimeE
bool __fastcall RBX::Primitive::validateNetworkUpdateFrame(
        RBX::Primitive *this,
        const RBX::PV *pv,
        const RBX::RemoteTime *timeStamp)
{
  RBX::NetworkPhysicsData_0 *v3; // rdi
  double sec; // xmm1_8

  v3 = (RBX::NetworkPhysicsData_0 *)*((_QWORD *)this + 16);
  if ( !v3 )
    return 1;
  if ( v3->lastReceivedFrameInitialized )
    sec = v3->lastReceivedFrame.remoteTime.sec;
  else
    sec = 0.0;
  return !RBX::NetworkPhysicsData::checkRecentlyRedundantMovingFrame(v3, pv, timeStamp->sec - sec, sec);
}


// Address: 0x1e28660 | Name: _ZN3RBX9Primitive29resetNetworkFramesToCurrentPVEv
void __fastcall RBX::Primitive::resetNetworkFramesToCurrentPV(RBX::Primitive *this)
{
  __int64 v1; // r14
  RBX::NetworkPhysicsData_0 *v3; // r14
  RBX::Body *v4; // rdi
  RBX::Time now; // [rsp+8h] [rbp-20h] BYREF
  RBX::RemoteTime timeStamp; // [rsp+10h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 16);
  if ( v1 && *(double *)(v1 + 24) != 0.0 )
  {
    now.sec = RBX::TaskScheduler::getLastCycleTimestamp().sec;
    timeStamp.sec = RBX::NetworkPhysicsData::Interpolator::computeSampleTargetTime(
                      (const RBX::NetworkPhysicsData::Interpolator *)(v1 + 248),
                      &now).sec;
    v3 = (RBX::NetworkPhysicsData_0 *)*((_QWORD *)this + 16);
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
      ;
    v4 = (RBX::Body *)((char *)this + 152);
    if ( stru_2AABC90.value )
      RBX::Body::updatePVSafe(v4);
    else
      RBX::Body::updatePV(v4);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
    RBX::NetworkPhysicsData::makeFrameNewFrontBuffer(
      v3,
      this,
      (const RBX::PV *)this + 5,
      &timeStamp,
      (float)((float)((float)dword_2868C90 / 10.0) * *(float *)(*((_QWORD *)this + 16) + 16LL)));
  }
}


// Address: 0x1e28760 | Name: _ZN3RBX9Primitive27getLastEngineFrameTimestampEv
// attributes: thunk
RBX::Time __cdecl RBX::Primitive::getLastEngineFrameTimestamp()
{
  return RBX::TaskScheduler::getLastCycleTimestamp();
}


// Address: 0x1e28770 | Name: _ZN3RBX9Primitive24computeNetworkSmoothedPVENS_4TimeENS_10RemoteTimeEf
RBX::PV *__fastcall RBX::Primitive::computeNetworkSmoothedPV(
        RBX::PV *__return_ptr retstr,
        RBX::Primitive *this,
        RBX::Time now,
        RBX::RemoteTime targetTime,
        float throttlePredictionFactor)
{
  __int64 v7; // rsi
  RBX::Body *v8; // rdi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  RBX::RemoteTime targetTimea; // [rsp+8h] [rbp-20h] BYREF
  RBX::Time t; // [rsp+10h] [rbp-18h] BYREF

  t.sec = now.sec;
  targetTimea.sec = targetTime.sec;
  v7 = *((_QWORD *)this + 16);
  if ( v7 )
  {
    RBX::NetworkPhysicsData::Interpolator::computeOrGetValue(
      retstr,
      (RBX::NetworkPhysicsData::Interpolator *)(v7 + 248),
      this,
      &targetTimea,
      &t,
      throttlePredictionFactor);
  }
  else
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
      ;
    v8 = (RBX::Body *)((char *)this + 152);
    if ( stru_2AABC90.value )
      RBX::Body::updatePVSafe(v8);
    else
      RBX::Body::updatePV(v8);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
    v9 = *(_OWORD *)((char *)this + 360);
    v10 = *(_OWORD *)((char *)this + 376);
    *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)((char *)this + 392);
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v10;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v9;
    retstr->velocity.linear.z = *((float *)this + 104);
    *(_QWORD *)&retstr->velocity.linear.x = *((_QWORD *)this + 51);
    retstr->velocity.rotational.z = *((float *)this + 107);
    *(_QWORD *)&retstr->velocity.rotational.x = *(_QWORD *)((char *)this + 420);
  }
  return retstr;
}


// Address: 0x1e28870 | Name: _ZN3RBX9Primitive24computeNetworkSmoothedPVENS_4TimeEf
RBX::PV *__fastcall RBX::Primitive::computeNetworkSmoothedPV(
        RBX::PV *__return_ptr retstr,
        RBX::Primitive *this,
        RBX::Time now,
        float throttlePredictionFactor)
{
  __int64 v6; // rsi
  RBX::Body *v7; // rdi
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  RBX::Time v11; // [rsp+0h] [rbp-18h] BYREF

  v11.sec = now.sec;
  v6 = *((_QWORD *)this + 16);
  if ( v6 )
  {
    RBX::NetworkPhysicsData::Interpolator::computeOrGetValue(
      retstr,
      (RBX::NetworkPhysicsData::Interpolator *)(v6 + 248),
      this,
      &v11,
      throttlePredictionFactor);
  }
  else
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
      ;
    v7 = (RBX::Body *)((char *)this + 152);
    if ( stru_2AABC90.value )
      RBX::Body::updatePVSafe(v7);
    else
      RBX::Body::updatePV(v7);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
    v8 = *(_OWORD *)((char *)this + 360);
    v9 = *(_OWORD *)((char *)this + 376);
    *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)((char *)this + 392);
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v9;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v8;
    retstr->velocity.linear.z = *((float *)this + 104);
    *(_QWORD *)&retstr->velocity.linear.x = *((_QWORD *)this + 51);
    retstr->velocity.rotational.z = *((float *)this + 107);
    *(_QWORD *)&retstr->velocity.rotational.x = *(_QWORD *)((char *)this + 420);
  }
  return retstr;
}


// Address: 0x1e28960 | Name: _ZN3RBX9Primitive37computeNetworkDiscretePVFromAncesPrimEPS0_NS_4TimeENS_10RemoteTimeEf
RBX::PV *__fastcall RBX::Primitive::computeNetworkDiscretePVFromAncesPrim(
        RBX::PV *__return_ptr retstr,
        RBX::Primitive *this,
        RBX::Primitive *ancesPrim,
        RBX::Time now,
        RBX::RemoteTime targetTime,
        float throttlePredictionFactor)
{
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rax
  double v12; // xmm0_8
  double v13; // xmm1_8
  __int64 v14; // rax
  __int128 v15; // xmm0
  RBX::Body *v16; // rdi
  __int64 v17; // rsi
  RBX::Body *v18; // rdi
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __m128 v21; // xmm3
  float v22; // xmm0_4
  __int128 v23; // xmm1
  __int64 v24; // rax
  RBX::PV v26; // [rsp+10h] [rbp-168h] BYREF
  double sec; // [rsp+60h] [rbp-118h]
  double v28; // [rsp+68h] [rbp-110h]
  __int128 v29; // [rsp+70h] [rbp-108h]
  __int64 v30; // [rsp+80h] [rbp-F8h]
  G3D::Matrix3 rkMatrix; // [rsp+90h] [rbp-E8h] BYREF
  G3D::Vector3 translation; // [rsp+B4h] [rbp-C4h] BYREF
  G3D::CoordinateFrame *c; // [rsp+C8h] [rbp-B0h]
  G3D::CoordinateFrame v34; // [rsp+D0h] [rbp-A8h] BYREF
  RBX::PV v35; // [rsp+100h] [rbp-78h] BYREF

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
    ;
  sec = now.sec;
  v28 = targetTime.sec;
  if ( stru_2AABC90.value )
    RBX::Body::updatePVSafe((RBX::Body *)((char *)this + 152));
  else
    RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
  v9 = *(_OWORD *)((char *)this + 360);
  v10 = *(_OWORD *)((char *)this + 376);
  *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)((char *)this + 392);
  *(_OWORD *)&retstr->position.rotation.elt[1][1] = v10;
  *(_OWORD *)&retstr->position.rotation.elt[0][0] = v9;
  retstr->velocity = *(RBX::Velocity *)((_BYTE *)this + 17);
  *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
  rkMatrix.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&translation.x, (__m128)0LL);
  translation.z = 0.0;
  v29 = 0;
  v30 = 0;
  v11 = *((_QWORD *)ancesPrim + 16);
  v12 = 0.0;
  v13 = 0.0;
  if ( v11 )
  {
    v13 = 0.0;
    if ( *(_BYTE *)(v11 + 2) )
      v13 = *(double *)(v11 + 216);
  }
  v14 = *((_QWORD *)this + 16);
  if ( v14 && *(_BYTE *)(v14 + 2) )
    v12 = *(double *)(v14 + 216);
  if ( v13 == v12 )
  {
    RBX::Primitive::getLatestNetworkedPVorCurrentState(&v26, this);
    RBX::Primitive::getLatestNetworkedPVorCurrentState(&v35, ancesPrim);
    G3D::CoordinateFrame::toObjectSpace(&v34, &v35.position, &v26.position);
    rkMatrix = v34.rotation;
    translation = v34.translation;
    v30 = *(_QWORD *)&v26.velocity.rotational.y;
    v15 = *(_OWORD *)&v26.velocity.linear.x;
  }
  else
  {
    c = (G3D::CoordinateFrame *)((char *)this + 360);
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
      ;
    if ( stru_2AABC90.value )
      RBX::Body::updatePVSafe((RBX::Body *)((char *)this + 152));
    else
      RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
    _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
    while ( _InterlockedCompareExchange((volatile signed __int32 *)ancesPrim + 58, 1, 0) )
      ;
    v16 = (RBX::Body *)((char *)ancesPrim + 152);
    if ( stru_2AABC90.value )
      RBX::Body::updatePVSafe(v16);
    else
      RBX::Body::updatePV(v16);
    _InterlockedCompareExchange((volatile signed __int32 *)ancesPrim + 58, 0, 1);
    G3D::CoordinateFrame::toObjectSpace(&v26.position, (const G3D::CoordinateFrame *)((char *)ancesPrim + 360), c);
    rkMatrix = v26.position.rotation;
    translation = v26.position.translation;
    v30 = *((_QWORD *)this + 53);
    v15 = *(_OWORD *)((char *)this + 408);
  }
  v29 = v15;
  *(double *)&v35.position.rotation.elt[0][0] = sec;
  *(double *)&v34.rotation.elt[0][0] = v28;
  v17 = *((_QWORD *)ancesPrim + 16);
  if ( v17 )
  {
    RBX::NetworkPhysicsData::Interpolator::computeOrGetValue(
      &v26,
      (RBX::NetworkPhysicsData::Interpolator *)(v17 + 248),
      ancesPrim,
      (const RBX::RemoteTime *)&v34,
      (const RBX::Time *)&v35,
      throttlePredictionFactor);
  }
  else
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)ancesPrim + 58, 1, 0) )
      ;
    v18 = (RBX::Body *)((char *)ancesPrim + 152);
    if ( stru_2AABC90.value )
      RBX::Body::updatePVSafe(v18);
    else
      RBX::Body::updatePV(v18);
    _InterlockedCompareExchange((volatile signed __int32 *)ancesPrim + 58, 0, 1);
    v19 = *(_OWORD *)((char *)ancesPrim + 360);
    v20 = *(_OWORD *)((char *)ancesPrim + 376);
    *(_OWORD *)&v26.position.rotation.elt[2][2] = *(_OWORD *)((char *)ancesPrim + 392);
    *(_OWORD *)&v26.position.rotation.elt[1][1] = v20;
    *(_OWORD *)&v26.position.rotation.elt[0][0] = v19;
    v26.velocity = *(RBX::Velocity *)((_BYTE *)ancesPrim + 17);
  }
  G3D::Matrix3::operator*(&v35.position.rotation, &v26.position.rotation, &rkMatrix);
  v21 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&v26.position.translation.x,
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(translation.z), (__m128)LODWORD(translation.z), 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(v26.position.rotation.elt[0][2]),
                (__m128)LODWORD(v26.position.rotation.elt[1][2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(translation.y), (__m128)LODWORD(translation.y), 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(v26.position.rotation.elt[0][1]),
                  (__m128)LODWORD(v26.position.rotation.elt[1][1]))),
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(translation.x), (__m128)LODWORD(translation.x), 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(v26.position.rotation.elt[0][0]),
                  (__m128)LODWORD(v26.position.rotation.elt[1][0]))))));
  v22 = (float)((float)(translation.z * v26.position.rotation.elt[2][2])
              + (float)((float)(translation.y * v26.position.rotation.elt[2][1])
                      + (float)(translation.x * v26.position.rotation.elt[2][0])))
      + v26.position.translation.z;
  retstr->position.rotation.elt[2][2] = v35.position.rotation.elt[2][2];
  v23 = *(_OWORD *)&v35.position.rotation.elt[0][0];
  *(_OWORD *)&retstr->position.rotation.elt[1][1] = *(_OWORD *)&v35.position.rotation.elt[1][1];
  *(_OWORD *)&retstr->position.rotation.elt[0][0] = v23;
  _mm_storel_ps((double *)&retstr->position.translation.x, v21);
  retstr->position.translation.z = v22;
  *(_QWORD *)&retstr->velocity.rotational.y = v30;
  *(_OWORD *)&retstr->velocity.linear.x = v29;
  v24 = *((_QWORD *)this + 16);
  if ( v24 )
    *(_DWORD *)(v24 + 4) = 0;
  return retstr;
}


// Address: 0x1e28ee0 | Name: _ZN3RBX9Primitive35getInterpolationPredictedThrottleDtERKNS_10RemoteTimeE
float __fastcall RBX::Primitive::getInterpolationPredictedThrottleDt(
        RBX::Primitive *this,
        const RBX::RemoteTime *targetTime)
{
  RBX::NetworkPhysicsData_0 *v2; // rdi

  v2 = (RBX::NetworkPhysicsData_0 *)*((_QWORD *)this + 16);
  if ( v2 )
    return RBX::NetworkPhysicsData::getThrottlePredictedVelocityDtFactor(v2, targetTime);
  else
    return 1.0;
}


// Address: 0x1e28f00 | Name: _ZN3RBX9Primitive30computeInterpolationTargetTimeENS_4TimeE
__int64 __fastcall RBX::Primitive::computeInterpolationTargetTime(RBX::Primitive *this, RBX::Time now)
{
  __int64 v2; // rdi
  RBX::Time v4; // [rsp+0h] [rbp-8h] BYREF

  v4.sec = now.sec;
  v2 = *((_QWORD *)this + 16);
  if ( v2 )
    RBX::NetworkPhysicsData::Interpolator::computeSampleTargetTime(
      (const RBX::NetworkPhysicsData::Interpolator *)(v2 + 248),
      &v4);
  return *(__int64 *)&v4.sec;
}


// Address: 0x1e28f30 | Name: _ZNK3RBX9Primitive43getLatestNetworkedPVorCurrentStateRecursiveERNS_26RecursiveInterpolationDataE
RBX::PV *__fastcall RBX::Primitive::getLatestNetworkedPVorCurrentStateRecursive(
        RBX::PV *__return_ptr retstr,
        const RBX::Primitive *this,
        RBX::RecursiveInterpolationData *recursiveTracker)
{
  __int64 v5; // rsi
  RBX::Primitive *PrimitiveFromGuid; // r12
  RBX::Body *v8; // rdi
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int64 v11; // rax
  bool v12; // al
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  RBX::PV basisPV; // [rsp+8h] [rbp-70h] BYREF

  v5 = *((_QWORD *)this + 16);
  if ( !v5 || !*(_BYTE *)(v5 + 2) )
  {
    while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
      ;
    v8 = (RBX::Body *)((char *)this + 152);
    if ( stru_2AABC90.value )
      RBX::Body::updatePVSafe(v8);
    else
      RBX::Body::updatePV(v8);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
    v9 = *(_OWORD *)((char *)this + 360);
    v10 = *(_OWORD *)((char *)this + 376);
    *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)((char *)this + 392);
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v10;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v9;
    retstr->velocity.linear.z = *((float *)this + 104);
    *(_QWORD *)&retstr->velocity.linear.x = *((_QWORD *)this + 51);
    retstr->velocity.rotational.z = *((float *)this + 107);
    v11 = *(_QWORD *)((char *)this + 420);
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v5 + 132) == -1 )
    PrimitiveFromGuid = 0;
  else
    PrimitiveFromGuid = RBX::World::getPrimitiveFromGuid(
                          *((const RBX::World **)this + 17),
                          (const RBX::Guid *)(v5 + 132));
  v12 = RBX::RecursiveInterpolationData::checkRecursionValid(recursiveTracker, this);
  if ( !PrimitiveFromGuid || !v12 )
  {
    v13 = *((_QWORD *)this + 16);
    v14 = *(_OWORD *)(v13 + 140);
    v15 = *(_OWORD *)(v13 + 156);
    *(_OWORD *)&retstr->position.rotation.elt[2][2] = *(_OWORD *)(v13 + 172);
    *(_OWORD *)&retstr->position.rotation.elt[1][1] = v15;
    *(_OWORD *)&retstr->position.rotation.elt[0][0] = v14;
    retstr->velocity.linear.z = *(float *)(v13 + 196);
    *(_QWORD *)&retstr->velocity.linear.x = *(_QWORD *)(v13 + 188);
    retstr->velocity.rotational.z = *(float *)(v13 + 208);
    v11 = *(_QWORD *)(v13 + 200);
LABEL_15:
    *(_QWORD *)&retstr->velocity.rotational.x = v11;
    return retstr;
  }
  RBX::Primitive::getLatestNetworkedPVorCurrentStateRecursive(&basisPV, PrimitiveFromGuid, recursiveTracker);
  RBX::PV::createWorldSpacePV(retstr, &basisPV, (const RBX::PV *)(*((_QWORD *)this + 16) + 140LL));
  return retstr;
}


// Address: 0x1e290e0 | Name: _ZNK3RBX9Primitive28getLastNetworkPVOverrideTimeEv
RBX::RemoteTime __fastcall RBX::Primitive::getLastNetworkPVOverrideTime(const RBX::Primitive *this)
{
  __int64 v1; // rax
  RBX::RemoteTime result; // xmm0_8

  v1 = *((_QWORD *)this + 16);
  *(RBX::RemoteTime *)&result.sec = 0;
  if ( v1 )
  {
    if ( *(_BYTE *)(v1 + 2) )
      return *(RBX::RemoteTime *)(v1 + 224);
  }
  return result;
}


// Address: 0x1e29100 | Name: _ZN3RBX9Primitive28setLastNetworkPVOverrideTimeEv
void __fastcall RBX::Primitive::setLastNetworkPVOverrideTime(RBX::Primitive *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 16);
  if ( v1 )
    *(_QWORD *)(v1 + 224) = *(_QWORD *)(v1 + 216);
}


// Address: 0x1e29120 | Name: _ZNK3RBX9Primitive29getPrevInterpolatorUpdateTimeEv
RBX::Time __fastcall RBX::Primitive::getPrevInterpolatorUpdateTime(const RBX::Primitive *this)
{
  RBX::Time *v1; // rax

  v1 = (RBX::Time *)*((_QWORD *)this + 16);
  if ( v1 )
    return *(RBX::Time *)&v1[33].sec;
  else
    return 0;
}


// Address: 0x1e29140 | Name: _ZN3RBX9Primitive21getPhysicsNeedsUpdateEv
bool __fastcall RBX::Primitive::getPhysicsNeedsUpdate(RBX::Primitive *this)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 16);
  return v1 && *v1 != 0;
}


// Address: 0x1e29160 | Name: _ZN3RBX9Primitive27getBeingMovedByInterpolatorEv
bool __fastcall RBX::Primitive::getBeingMovedByInterpolator(RBX::Primitive *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 16);
  return v1 && *(_BYTE *)(v1 + 3) != 0;
}


// Address: 0x1e29180 | Name: _ZNK3RBX9Primitive22getLastFramesDeltaTimeEv
float __fastcall RBX::Primitive::getLastFramesDeltaTime(const RBX::Primitive *this)
{
  const RBX::NetworkPhysicsData_0 *v1; // rdi

  v1 = (const RBX::NetworkPhysicsData_0 *)*((_QWORD *)this + 16);
  if ( v1 )
    return RBX::NetworkPhysicsData::getLastFramesDeltaTime(v1);
  else
    return 0.0;
}


// Address: 0x1e291a0 | Name: _ZNK3RBX9Primitive24getAverageFramesIntervalEv
float __fastcall RBX::Primitive::getAverageFramesInterval(const RBX::Primitive *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 16);
  if ( v1 )
    return *(float *)(v1 + 16);
  else
    return 0.0;
}


// Address: 0x1e291c0 | Name: _ZNK3RBX9Primitive31getNetworkInterpolationCanSleepEv
bool __fastcall RBX::Primitive::getNetworkInterpolationCanSleep(const RBX::Primitive *this)
{
  const RBX::NetworkPhysicsData_0 *v1; // rdi
  bool v2; // bl

  if ( !*((_BYTE *)this + 597) )
    return 0;
  v1 = (const RBX::NetworkPhysicsData_0 *)*((_QWORD *)this + 16);
  v2 = 1;
  if ( v1 )
  {
    if ( RBX::NetworkPhysicsData::hasInterpolationFrames(v1) )
      return 0;
  }
  return v2;
}


// Address: 0x1e291f0 | Name: _ZN3RBX9Primitive17onBuoyancyChangedEb
void __fastcall RBX::Primitive::onBuoyancyChanged(RBX::Primitive *this, bool value)
{
  (*(void (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 55) + 32LL))(*((_QWORD *)this + 55), value);
}


// Address: 0x1e29270 | Name: _ZNK3RBX9Primitive7getGuidEv
const RBX::Guid *__fastcall RBX::Primitive::getGuid(const RBX::Primitive *this)
{
  return (const RBX::Guid *)((char *)this + 528);
}


// Address: 0x1e292b0 | Name: _ZN3RBX9Primitive19computeFuzzyExtentsEv
RBX::Extents *__fastcall RBX::Primitive::computeFuzzyExtents(RBX::Extents *__return_ptr retstr, RBX::Primitive *this)
{
  __m128 v2; // xmm0
  float v3; // xmm1_4
  __int64 v4; // r12
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm0_4
  float v8; // xmm5_4
  float v9; // xmm7_4
  float v10; // xmm0_4
  float v11; // xmm3_4

  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  v4 = *((_QWORD *)this + 18);
  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  *(double *)v2.m128_u64 = (*(double (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 184LL))(v4, (char *)this + 360);
  v5 = *((float *)this + 99) - v2.m128_f32[0];
  v6 = *((float *)this + 99) + v2.m128_f32[0];
  v7 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
  v8 = *((float *)this + 100) - v7;
  v9 = *((float *)this + 101);
  v10 = v7 + *((float *)this + 100);
  v11 = *(float *)&dword_2859438;
  retstr->low.x = v5 - *(float *)&dword_2859438;
  retstr->low.y = v8 - v11;
  retstr->low.z = (float)(v9 - v3) - v11;
  retstr->high.x = v6 + v11;
  retstr->high.y = v10 + v11;
  retstr->high.z = (float)(v3 + v9) + v11;
  return retstr;
}


// Address: 0x1e29390 | Name: _ZN3RBX9Primitive30forceRecomputeFastFuzzyExtentsEv
void __fastcall RBX::Primitive::forceRecomputeFastFuzzyExtents(RBX::Primitive *this)
{
  float v1; // xmm1_4
  __m128 v3; // xmm0
  __int64 v4; // r15
  float v5; // xmm4_4
  float v6; // xmm2_4
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm3_4
  float v10; // xmm2_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  RBX::World *v13; // rdi
  float v14; // [rsp+8h] [rbp-30h]
  float v15; // [rsp+Ch] [rbp-2Ch]
  float v16; // [rsp+10h] [rbp-28h]
  float v17; // [rsp+14h] [rbp-24h]
  float v18; // [rsp+18h] [rbp-20h]
  float v19; // [rsp+1Ch] [rbp-1Ch]

  v18 = *((float *)this + 136);
  v16 = *((float *)this + 137);
  v17 = *((float *)this + 138);
  v15 = *((float *)this + 139);
  v14 = *((float *)this + 140);
  v3 = (__m128)*((unsigned int *)this + 141);
  v19 = *((float *)this + 141);
  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  v4 = *((_QWORD *)this + 18);
  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  *(double *)v3.m128_u64 = (*(double (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 184LL))(v4, (char *)this + 360);
  v5 = *((float *)this + 99) - v3.m128_f32[0];
  v6 = *((float *)this + 99) + v3.m128_f32[0];
  v3.m128_f32[0] = _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
  v7 = v5 - *(float *)&dword_2859438;
  v8 = (float)(*((float *)this + 100) - v3.m128_f32[0]) - *(float *)&dword_2859438;
  v9 = (float)(*((float *)this + 101) - v1) - *(float *)&dword_2859438;
  v10 = v6 + *(float *)&dword_2859438;
  v11 = (float)(v3.m128_f32[0] + *((float *)this + 100)) + *(float *)&dword_2859438;
  v12 = (float)(v1 + *((float *)this + 101)) + *(float *)&dword_2859438;
  *((float *)this + 136) = v7;
  *((float *)this + 137) = v8;
  *((float *)this + 138) = v9;
  *((float *)this + 139) = v10;
  *((float *)this + 140) = v11;
  *((float *)this + 141) = v12;
  if ( v19 != v12 || v18 != v7 || v16 != v8 || v17 != v9 || v15 != v10 || v14 != v11 )
  {
    v13 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v13 )
      RBX::World::onPrimitiveExtentsChanged(v13, this);
  }
}


// Address: 0x1e29530 | Name: _ZN3RBX9Primitive19getFastFuzzyExtentsEv
const RBX::Extents *__fastcall RBX::Primitive::getFastFuzzyExtents(RBX::Primitive *this)
{
  __m128 v1; // xmm0
  float v2; // xmm1_4
  int v3; // ebp
  RBX::Body *v4; // r14
  __int64 v5; // r15
  float v6; // xmm4_4
  float v7; // xmm2_4
  float v8; // xmm0_4
  float v9; // xmm5_4
  float v10; // xmm7_4
  float v11; // xmm2_4
  float v12; // xmm0_4
  float v13; // xmm1_4

  v3 = *((_DWORD *)this + 142);
  v4 = (RBX::Body *)((char *)this + 152);
  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  if ( v3 != *((_DWORD *)this + 89) )
  {
    RBX::Body::updatePV(v4);
    v5 = *((_QWORD *)this + 18);
    RBX::Body::updatePV(v4);
    *(double *)v1.m128_u64 = (*(double (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 184LL))(v5, (char *)this + 360);
    v6 = *((float *)this + 99) - v1.m128_f32[0];
    v7 = *((float *)this + 99) + v1.m128_f32[0];
    v8 = _mm_shuffle_ps(v1, v1, 229).m128_f32[0];
    v9 = (float)(*((float *)this + 100) - v8) - *(float *)&dword_2859438;
    v10 = (float)(*((float *)this + 101) - v2) - *(float *)&dword_2859438;
    v11 = v7 + *(float *)&dword_2859438;
    v12 = (float)(v8 + *((float *)this + 100)) + *(float *)&dword_2859438;
    v13 = (float)(v2 + *((float *)this + 101)) + *(float *)&dword_2859438;
    *((float *)this + 136) = v6 - *(float *)&dword_2859438;
    *((float *)this + 137) = v9;
    *((float *)this + 138) = v10;
    *((float *)this + 139) = v11;
    *((float *)this + 140) = v12;
    *((float *)this + 141) = v13;
    RBX::Body::updatePV(v4);
    *((_DWORD *)this + 142) = *((_DWORD *)this + 89);
  }
  return (const RBX::Extents *)((char *)this + 544);
}


// Address: 0x1e29660 | Name: _ZNK3RBX11ContactList7getEdgeEi
RBX::Collision::Contact *__fastcall RBX::ContactList::getEdge(const RBX::ContactList *this, int i)
{
  return *(RBX::Collision::Contact **)(*((_QWORD *)this + 1) + 16LL * i);
}


// Address: 0x1e29670 | Name: _ZNK3RBX11ContactList8getOtherEi
RBX::Primitive *__fastcall RBX::ContactList::getOther(const RBX::ContactList *this, int i)
{
  return *(RBX::Primitive **)(*((_QWORD *)this + 1) + 16LL * i + 8);
}


// Address: 0x1e296c0 | Name: _ZN3RBX11ContactList13insertContactEPNS_9Collision7ContactE
void __fastcall RBX::ContactList::insertContact(RBX::ContactList *this, RBX::Collision::Contact *c)
{
  RBX::ContactList::Entry *v2; // rax
  unsigned __int64 v3; // rcx
  RBX::Primitive *prim0; // rdx
  RBX::ContactList::Entry __x; // [rsp+8h] [rbp-10h] BYREF

  v2 = (RBX::ContactList::Entry *)*((_QWORD *)this + 2);
  v3 = ((unsigned __int64)v2 - *((_QWORD *)this + 1)) >> 4;
  prim0 = c->prim0;
  if ( prim0 == *(RBX::Primitive **)this )
  {
    c->index0 = v3;
    prim0 = c->prim1;
  }
  else
  {
    c->index1 = v3;
  }
  __x.contact = c;
  __x.other = prim0;
  if ( *((RBX::ContactList::Entry **)this + 3) == v2 )
  {
    std::vector<RBX::ContactList::Entry>::__push_back_slow_path<RBX::ContactList::Entry const&>(
      (RBX::ContactList *)((char *)this + 8),
      &__x);
  }
  else
  {
    *v2 = __x;
    *((_QWORD *)this + 2) += 16LL;
  }
}


// Address: 0x1e297a0 | Name: _ZN3RBX9Primitive28updateAssemblyContactsOnWakeEPNS_5WorldEi
void __fastcall RBX::Primitive::updateAssemblyContactsOnWake(RBX::Primitive *this, RBX::World *world, int depthLeft)
{
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v5; // rbp
  RBX::Sim::AssemblyState state; // eax
  RBX::Primitive *AssemblyPrimitive; // rax

  if ( world )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this);
    if ( PrimitiveAssembly )
    {
      v5 = PrimitiveAssembly;
      if ( RBX::Assembly::checkUpdateWakeId(PrimitiveAssembly, world, depthLeft) )
      {
        state = v5->state;
        if ( state )
        {
          if ( state != REMOVING )
          {
            AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v5);
            RBX::Primitive::updateDescendentContactsOnWake(AssemblyPrimitive, depthLeft, world);
          }
        }
      }
    }
  }
}


// Address: 0x1e29800 | Name: _ZN3RBX9Primitive30updateDescendentContactsOnWakeEiPNS_5WorldE
void __fastcall RBX::Primitive::updateDescendentContactsOnWake(RBX::Primitive *this, int depthLeft, RBX::World *world)
{
  __int64 v5; // rbp
  __int64 i; // rbx
  __int64 v7; // rax
  RBX::Primitive *v8; // rdi

  RBX::Primitive::updateContactsOnWake(this, depthLeft, world);
  v5 = *((unsigned int *)this + 12);
  if ( (int)v5 > 0 )
  {
    for ( i = 0; i != v5; ++i )
    {
      v7 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * i);
      v8 = (RBX::Primitive *)(v7 - 16);
      if ( !v7 )
        v8 = 0;
      RBX::Primitive::updateDescendentContactsOnWake(v8, depthLeft, world);
    }
  }
}


// Address: 0x1e29870 | Name: _ZN3RBX9Primitive20updateContactsOnWakeEiPNS_5WorldE
void __fastcall RBX::Primitive::updateContactsOnWake(RBX::Primitive *this, int depthLeft, RBX::World *world)
{
  RBX::Collision::Contact **v3; // rax
  RBX::Collision::Contact *v4; // rbp
  RBX::ContactManager *v5; // r12
  RBX::Primitive *prim0; // r14
  bool v7; // bl
  bool v8; // r15
  bool v9; // r15
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Sim::AssemblyState state; // ecx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx

  v3 = (RBX::Collision::Contact **)*((_QWORD *)this + 58);
  if ( *((RBX::Collision::Contact ***)this + 59) != v3 )
  {
    v4 = *v3;
    if ( *v3 )
    {
      v5 = (RBX::ContactManager *)*((_QWORD *)world + 98);
      while ( 1 )
      {
        if ( v4->contactManagerSleepIndex != -1 && v4->contactManagerTransitionIndex == -1 )
          RBX::ContactManager::requestUpdateContactSleepState(v5, v4, 0);
        prim0 = v4->prim0;
        if ( prim0 == this )
          prim0 = v4->prim1;
        v7 = RBX::Collision::Contact::getInContact(v4);
        if ( *((_BYTE *)v5 + 12) )
        {
          v8 = v4->contactManagerTransitionIndex != -1 && v4->contactManagerSleepIndex != -1;
          v9 = !v8;
          if ( !v7 )
          {
LABEL_13:
            if ( v9 && depthLeft > 0 )
              goto LABEL_18;
            goto LABEL_25;
          }
        }
        else
        {
          v9 = 0;
          if ( !v7 )
            goto LABEL_13;
        }
        if ( depthLeft > 0 )
        {
LABEL_18:
          PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim0);
          if ( PrimitiveAssembly )
          {
            state = PrimitiveAssembly->state;
            if ( state != AWAKE )
            {
              if ( v7 )
              {
                RBX::World::wakeAssemblyInPipeline(world, PrimitiveAssembly, depthLeft);
              }
              else if ( (unsigned int)(state - 1) >= 3 && v9 )
              {
                RBX::ContactManager::queueAssemblyForWake(v5, PrimitiveAssembly);
              }
            }
          }
        }
LABEL_25:
        v12 = (unsigned int)(*(&v4->index0 + (v4->prim0 != this)) + 1);
        v13 = *((_QWORD *)this + 58);
        if ( (*((_QWORD *)this + 59) - v13) >> 4 > v12 )
        {
          v4 = *(RBX::Collision::Contact **)(v13 + 16 * v12);
          if ( v4 )
            continue;
        }
        return;
      }
    }
  }
}


// Address: 0x1e29a40 | Name: _ZN3RBX9Primitive30updateAssemblyContactsOnAnchorEPNS_8AssemblyEPNS_5WorldE
void __fastcall RBX::Primitive::updateAssemblyContactsOnAnchor(RBX::Assembly *assembly, RBX::World *world)
{
  RBX::Primitive *AssemblyPrimitive; // r15
  __int64 v3; // r12
  __int64 i; // rbx
  __int64 v5; // rax
  RBX::Primitive *v6; // rdi

  AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(assembly);
  RBX::Primitive::updateContactsOnAnchor(AssemblyPrimitive, world);
  v3 = *((unsigned int *)AssemblyPrimitive + 12);
  if ( (int)v3 > 0 )
  {
    for ( i = 0; i != v3; ++i )
    {
      v5 = *(_QWORD *)(*((_QWORD *)AssemblyPrimitive + 5) + 8 * i);
      v6 = (RBX::Primitive *)(v5 - 16);
      if ( !v5 )
        v6 = 0;
      RBX::Primitive::updateContactsOnAnchor(v6, world);
    }
  }
}


// Address: 0x1e29aa0 | Name: _ZN3RBX9Primitive22updateContactsOnAnchorEPNS_5WorldE
void __fastcall RBX::Primitive::updateContactsOnAnchor(RBX::Primitive *this, RBX::World *world)
{
  RBX::Collision::Contact **v2; // rax
  RBX::ContactManager *v3; // r14
  RBX::Collision::Contact *v4; // rax
  RBX::Primitive *prim0; // rdi
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Sim::AssemblyState state; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  RBX::Collision::Contact **v11; // rbx
  RBX::Collision::Contact **v12; // r15
  RBX::Collision::Contact *__x; // [rsp+8h] [rbp-40h] BYREF
  void *ptr[2]; // [rsp+10h] [rbp-38h] BYREF
  void *v15; // [rsp+20h] [rbp-28h]

  v2 = (RBX::Collision::Contact **)*((_QWORD *)this + 58);
  if ( *((RBX::Collision::Contact ***)this + 59) == v2 )
  {
    __x = 0;
    *(_OWORD *)ptr = 0;
    v15 = 0;
  }
  else
  {
    v3 = (RBX::ContactManager *)*((_QWORD *)world + 98);
    v4 = *v2;
    __x = v4;
    *(_OWORD *)ptr = 0;
    v15 = 0;
    if ( v4 )
    {
      while ( 1 )
      {
        prim0 = v4->prim0;
        if ( prim0 == this )
          prim0 = v4->prim1;
        PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(prim0);
        if ( PrimitiveAssembly )
        {
          state = PrimitiveAssembly->state;
          if ( state == REMOVING || state == ANCHORED )
          {
            if ( ptr[1] == v15 )
            {
              std::vector<RBX::Collision::Contact *>::__push_back_slow_path<RBX::Collision::Contact * const&>(
                (std::vector<RBX::Collision::Contact *> *)ptr,
                &__x);
            }
            else
            {
              *(_QWORD *)ptr[1] = __x;
              ptr[1] = (char *)ptr[1] + 8;
            }
          }
        }
        v9 = (unsigned int)(*(&__x->index0 + (__x->prim0 != this)) + 1);
        v10 = *((_QWORD *)this + 58);
        if ( (*((_QWORD *)this + 59) - v10) >> 4 <= v9 )
          break;
        v4 = *(RBX::Collision::Contact **)(v10 + 16 * v9);
        __x = v4;
        if ( !v4 )
          goto LABEL_16;
      }
      __x = 0;
LABEL_16:
      v11 = (RBX::Collision::Contact **)ptr[0];
      v12 = (RBX::Collision::Contact **)ptr[1];
      if ( ptr[0] != ptr[1] )
      {
        do
          RBX::ContactManager::destroyContact(v3, *v11++, 0);
        while ( v12 != v11 );
        v12 = (RBX::Collision::Contact **)ptr[0];
      }
      if ( v12 )
      {
        ptr[1] = v12;
        operator delete(v12);
      }
    }
  }
}


// Address: 0x1e29c50 | Name: _ZN3RBX8EdgeList10insertEdgeEPNS_4EdgeE
void __fastcall RBX::EdgeList::insertEdge(RBX::EdgeList *this, RBX::Edge *e)
{
  RBX::EdgeList::Entry *v2; // rax
  unsigned __int64 v3; // rcx
  RBX::Primitive *prim0; // rdx
  RBX::EdgeList::Entry __x; // [rsp+8h] [rbp-10h] BYREF

  v2 = (RBX::EdgeList::Entry *)*((_QWORD *)this + 2);
  v3 = ((unsigned __int64)v2 - *((_QWORD *)this + 1)) >> 4;
  prim0 = e->prim0;
  if ( prim0 == *(RBX::Primitive **)this )
  {
    e->index0 = v3;
    prim0 = e->prim1;
  }
  else
  {
    e->index1 = v3;
  }
  __x.edge = e;
  __x.other = prim0;
  if ( *((RBX::EdgeList::Entry **)this + 3) == v2 )
  {
    std::vector<RBX::EdgeList::Entry>::__push_back_slow_path<RBX::EdgeList::Entry const&>(
      (RBX::EdgeList *)((char *)this + 8),
      &__x);
  }
  else
  {
    *v2 = __x;
    *((_QWORD *)this + 2) += 16LL;
  }
}


// Address: 0x1e29d70 | Name: _ZN3RBX9Primitive13insertContactEPNS_9Collision7ContactE
void __fastcall RBX::Primitive::insertContact(RBX::Collision::Contact *c)
{
  RBX::Primitive *prim0; // rdi
  RBX::ContactList::Entry *v3; // rax
  RBX::Primitive *prim1; // r14
  unsigned __int64 v5; // rcx
  RBX::Primitive *v6; // rdx
  RBX::ContactList::Entry *v7; // rax
  unsigned __int64 v8; // rcx
  RBX::Primitive *v9; // rdx
  RBX::ContactList::Entry __x; // [rsp+8h] [rbp-20h] BYREF

  prim0 = c->prim0;
  v3 = (RBX::ContactList::Entry *)*((_QWORD *)prim0 + 59);
  prim1 = c->prim1;
  v5 = ((unsigned __int64)v3 - *((_QWORD *)prim0 + 58)) >> 4;
  if ( prim0 == *((RBX::Primitive **)prim0 + 57) )
  {
    c->index0 = v5;
    v6 = prim1;
  }
  else
  {
    c->index1 = v5;
    v6 = prim0;
  }
  __x.contact = c;
  __x.other = v6;
  if ( *((RBX::ContactList::Entry **)prim0 + 60) == v3 )
  {
    std::vector<RBX::ContactList::Entry>::__push_back_slow_path<RBX::ContactList::Entry const&>(
      (RBX::Primitive *)((char *)prim0 + 464),
      &__x);
  }
  else
  {
    *v3 = __x;
    *((_QWORD *)prim0 + 59) += 16LL;
  }
  v7 = (RBX::ContactList::Entry *)*((_QWORD *)prim1 + 59);
  v8 = ((unsigned __int64)v7 - *((_QWORD *)prim1 + 58)) >> 4;
  v9 = c->prim0;
  if ( v9 == *((RBX::Primitive **)prim1 + 57) )
  {
    c->index0 = v8;
    v9 = c->prim1;
  }
  else
  {
    c->index1 = v8;
  }
  __x.contact = c;
  __x.other = v9;
  if ( *((RBX::ContactList::Entry **)prim1 + 60) == v7 )
  {
    std::vector<RBX::ContactList::Entry>::__push_back_slow_path<RBX::ContactList::Entry const&>(
      (RBX::Primitive *)((char *)prim1 + 464),
      &__x);
  }
  else
  {
    *v7 = __x;
    *((_QWORD *)prim1 + 59) += 16LL;
  }
}


// Address: 0x1e29f60 | Name: _ZN3RBX9Primitive13getContactNewEi
RBX::Collision::Contact *__fastcall RBX::Primitive::getContactNew(RBX::Primitive *this, int id)
{
  return *(RBX::Collision::Contact **)(*((_QWORD *)this + 58) + 16LL * id);
}


// Address: 0x1e2a000 | Name: _ZN3RBX9Primitive10insertEdgeEPNS_4EdgeE
void __fastcall RBX::Primitive::insertEdge(RBX::Edge *e)
{
  RBX::Primitive *prim0; // r15
  RBX::Primitive *prim1; // r14
  RBX::EdgeList::Entry *v3; // rax
  unsigned __int64 v4; // rcx
  RBX::Primitive *v5; // rdx
  RBX::EdgeList::Entry *v6; // rax
  unsigned __int64 v7; // rcx
  RBX::Primitive *v8; // rdx
  int v9; // eax
  RBX::EdgeList::Entry v10[2]; // [rsp+0h] [rbp-28h] BYREF

  prim0 = e->prim0;
  prim1 = e->prim1;
  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
  {
    if ( stru_2AAFBA0.value && !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
    {
      v9 = (*((__int64 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e);
      if ( v9 == 26 || !v9 )
      {
        *((_QWORD *)prim0 + 56) = e;
        return;
      }
    }
    v3 = (RBX::EdgeList::Entry *)*((_QWORD *)prim0 + 63);
    v4 = ((unsigned __int64)v3 - *((_QWORD *)prim0 + 62)) >> 4;
    v5 = e->prim0;
    if ( v5 == *((RBX::Primitive **)prim0 + 61) )
    {
      e->index0 = v4;
      v5 = e->prim1;
    }
    else
    {
      e->index1 = v4;
    }
    v10[0].edge = e;
    v10[0].other = v5;
    if ( *((RBX::EdgeList::Entry **)prim0 + 64) == v3 )
    {
      std::vector<RBX::EdgeList::Entry>::__push_back_slow_path<RBX::EdgeList::Entry const&>(
        (RBX::Primitive *)((char *)prim0 + 496),
        v10);
      if ( !prim1 )
        return;
    }
    else
    {
      *v3 = v10[0];
      *((_QWORD *)prim0 + 63) += 16LL;
      if ( !prim1 )
        return;
    }
    v6 = (RBX::EdgeList::Entry *)*((_QWORD *)prim1 + 63);
    v7 = ((unsigned __int64)v6 - *((_QWORD *)prim1 + 62)) >> 4;
    v8 = e->prim0;
    if ( v8 == *((RBX::Primitive **)prim1 + 61) )
    {
      e->index0 = v7;
      v8 = e->prim1;
    }
    else
    {
      e->index1 = v7;
    }
    v10[0].edge = e;
    v10[0].other = v8;
    if ( *((RBX::EdgeList::Entry **)prim1 + 64) == v6 )
    {
      std::vector<RBX::EdgeList::Entry>::__push_back_slow_path<RBX::EdgeList::Entry const&>(
        (RBX::Primitive *)((char *)prim1 + 496),
        v10);
    }
    else
    {
      *v6 = v10[0];
      *((_QWORD *)prim1 + 63) += 16LL;
    }
  }
}


// Address: 0x1e2a150 | Name: _ZN3RBX9Primitive10removeEdgeEPNS_4EdgeE
void __fastcall RBX::Primitive::removeEdge(RBX::Edge *e)
{
  RBX::Primitive *prim0; // r15
  RBX::Primitive *prim1; // r14
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rdi
  RBX::Primitive *v10; // rsi
  int *p_index0; // r8
  int *p_index1; // r9
  RBX::Primitive *v13; // rdx
  bool v14; // zf
  int *v15; // rdx
  int v16; // ecx
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rdx
  RBX::Primitive *v22; // rdi
  int v23; // eax

  prim0 = e->prim0;
  prim1 = e->prim1;
  if ( !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
  {
    if ( stru_2AAFBA0.value && !(*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
    {
      v23 = (*((__int64 (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 7))(e);
      if ( v23 == 26 || !v23 )
      {
        *((_QWORD *)prim0 + 56) = 0;
        return;
      }
    }
    v4 = *(&e->index0 + (e->prim0 != (RBX::Primitive *)*((_QWORD *)prim0 + 61)));
    v5 = *((_QWORD *)prim0 + 62);
    v6 = *((_QWORD *)prim0 + 63);
    v7 = *(_QWORD *)(v6 - 16);
    v8 = *(_QWORD *)(v6 - 8);
    v9 = 16LL * v4;
    *(_QWORD *)(v5 + v9) = v7;
    *(_QWORD *)(v5 + v9 + 8) = v8;
    *((_QWORD *)prim0 + 63) -= 16LL;
    v10 = (RBX::Primitive *)*((_QWORD *)prim0 + 61);
    if ( *(RBX::Primitive **)(v7 + 24) == v10 )
      *(_DWORD *)(v7 + 40) = v4;
    else
      *(_DWORD *)(v7 + 44) = v4;
    p_index0 = &e->index0;
    p_index1 = &e->index1;
    v13 = e->prim0;
    if ( v13 == v10 )
    {
      *p_index0 = -1;
      if ( !prim1 )
        return;
    }
    else
    {
      *p_index1 = -1;
      if ( !prim1 )
        return;
    }
    v14 = v13 == *((RBX::Primitive **)prim1 + 61);
    v15 = &e->index1;
    if ( v14 )
      v15 = &e->index0;
    v16 = *v15;
    v17 = *((_QWORD *)prim1 + 62);
    v18 = *((_QWORD *)prim1 + 63);
    v19 = *(_QWORD *)(v18 - 16);
    v20 = *(_QWORD *)(v18 - 8);
    v21 = 16LL * *v15;
    *(_QWORD *)(v17 + v21) = v19;
    *(_QWORD *)(v17 + v21 + 8) = v20;
    *((_QWORD *)prim1 + 63) -= 16LL;
    v22 = (RBX::Primitive *)*((_QWORD *)prim1 + 61);
    if ( *(RBX::Primitive **)(v19 + 24) == v22 )
    {
      *(_DWORD *)(v19 + 40) = v16;
      if ( e->prim0 != v22 )
        goto LABEL_16;
    }
    else
    {
      *(_DWORD *)(v19 + 44) = v16;
      if ( e->prim0 != v22 )
      {
LABEL_16:
        *p_index1 = -1;
        return;
      }
    }
    *p_index0 = -1;
  }
}


// Address: 0x1e2a2d0 | Name: _ZNK3RBX9Primitive11getNextEdgeEPNS_4EdgeE
RBX::Edge *__fastcall RBX::Primitive::getNextEdge(const RBX::Primitive *this, RBX::Edge *e)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  RBX::Edge *result; // rax

  if ( (*((unsigned int (__fastcall **)(RBX::Edge *))e->_vptr$IPipelined + 5))(e) )
    return 0;
  v2 = (unsigned int)(*(&e->index0 + (e->prim0 != this)) + 1);
  v3 = *((_QWORD *)this + 62);
  if ( (*((_QWORD *)this + 63) - v3) >> 4 <= v2 )
    return 0;
  result = *(RBX::Edge **)(v3 + 16 * v2);
  if ( !result )
    return 0;
  return result;
}


// Address: 0x1e2a3f0 | Name: _ZN3RBX9Primitive15getFirstRigidAtEPNS_5JointE
RBX::RigidJoint *__fastcall RBX::Primitive::getFirstRigidAt(RBX::Primitive *this, RBX::Joint *start)
{
  RBX::RigidJoint *v2; // rbx
  unsigned __int64 v3; // rax
  __int64 v4; // rcx

  if ( !start )
    return 0;
  v2 = (RBX::RigidJoint *)start;
  while ( (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v2->_vptr$IPipelined + 5))(v2)
       || (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v2->_vptr$IPipelined + 7))(v2) - 1 > 3 )
  {
    v3 = (unsigned int)(*(&v2->index0 + (v2->prim0 != this)) + 1);
    v4 = *((_QWORD *)this + 62);
    if ( (*((_QWORD *)this + 63) - v4) >> 4 > v3 )
    {
      v2 = *(RBX::RigidJoint **)(v4 + 16 * v3);
      if ( v2 )
        continue;
    }
    return 0;
  }
  return v2;
}


// Address: 0x1e2a470 | Name: _ZN3RBX9Primitive13getFirstRigidEv
RBX::RigidJoint *__fastcall RBX::Primitive::getFirstRigid(RBX::Primitive *this)
{
  RBX::RigidJoint **v1; // rax
  RBX::RigidJoint *v2; // rbx
  unsigned __int64 v3; // rax
  __int64 v4; // rcx

  v1 = (RBX::RigidJoint **)*((_QWORD *)this + 62);
  if ( *((RBX::RigidJoint ***)this + 63) == v1 )
    return 0;
  v2 = *v1;
  if ( !*v1 )
    return 0;
  while ( (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v2->_vptr$IPipelined + 5))(v2)
       || (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v2->_vptr$IPipelined + 7))(v2) - 1 > 3 )
  {
    v3 = (unsigned int)(*(&v2->index0 + (v2->prim0 != this)) + 1);
    v4 = *((_QWORD *)this + 62);
    if ( (*((_QWORD *)this + 63) - v4) >> 4 > v3 )
    {
      v2 = *(RBX::RigidJoint **)(v4 + 16 * v3);
      if ( v2 )
        continue;
    }
    return 0;
  }
  return v2;
}


// Address: 0x1e2a500 | Name: _ZN3RBX9Primitive12getNextRigidEPNS_10RigidJointE
RBX::RigidJoint *__fastcall RBX::Primitive::getNextRigid(RBX::Primitive *this, RBX::RigidJoint *prev)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rcx
  RBX::RigidJoint *v4; // rbx
  unsigned __int64 v5; // rax
  __int64 v6; // rcx

  v2 = (unsigned int)(*(&prev->index0 + (prev->prim0 != this)) + 1);
  v3 = *((_QWORD *)this + 62);
  if ( (*((_QWORD *)this + 63) - v3) >> 4 <= v2 )
    return 0;
  v4 = *(RBX::RigidJoint **)(v3 + 16 * v2);
  if ( !v4 )
    return 0;
  while ( (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v4->_vptr$IPipelined + 5))(v4)
       || (*((unsigned int (__fastcall **)(RBX::RigidJoint *))v4->_vptr$IPipelined + 7))(v4) - 1 > 3 )
  {
    v5 = (unsigned int)(*(&v4->index0 + (v4->prim0 != this)) + 1);
    v6 = *((_QWORD *)this + 62);
    if ( (*((_QWORD *)this + 63) - v6) >> 4 > v5 )
    {
      v4 = *(RBX::RigidJoint **)(v6 + 16 * v5);
      if ( v4 )
        continue;
    }
    return 0;
  }
  return v4;
}


// Address: 0x1e2a640 | Name: _ZN3RBX9Primitive16JointsEnumeratorC2EPKS0_S3_
void __fastcall RBX::Primitive::JointsEnumerator::JointsEnumerator(
        RBX::Primitive::JointsEnumerator *this,
        const RBX::Primitive *p0,
        const RBX::Primitive *p1)
{
  const RBX::Primitive *v3; // rax

  this->currentIndex = 0;
  v3 = p1;
  if ( (int)((*((_QWORD *)p0 + 63) - *((_QWORD *)p0 + 62)) >> 4) < (int)((*((_QWORD *)p1 + 63) - *((_QWORD *)p1 + 62)) >> 4) )
    v3 = p0;
  this->leastJoints = v3;
  if ( v3 == p0 )
    p0 = p1;
  this->mostJoints = p0;
  this->endIndex = (*((_QWORD *)v3 + 63) - *((_QWORD *)v3 + 62)) >> 4;
}


// Address: 0x1e2a6a0 | Name: _ZN3RBX9Primitive16JointsEnumerator12getNextJointEv
const RBX::Joint *__fastcall RBX::Primitive::JointsEnumerator::getNextJoint(RBX::Primitive::JointsEnumerator *this)
{
  __int64 currentIndex; // rdx
  int endIndex; // r8d
  const RBX::Primitive **v3; // rsi
  int v4; // ecx
  const RBX::Joint *result; // rax

  currentIndex = this->currentIndex;
  endIndex = this->endIndex;
  if ( (int)currentIndex >= endIndex )
  {
    this->currentIndex = endIndex;
    return 0;
  }
  else
  {
    v3 = (const RBX::Primitive **)(*((_QWORD *)this->leastJoints + 62) + 16 * currentIndex + 8);
    v4 = currentIndex + 1;
    result = 0;
    while ( *v3 != this->mostJoints )
    {
      ++currentIndex;
      v3 += 2;
      ++v4;
      if ( currentIndex >= endIndex )
      {
        this->currentIndex = endIndex;
        return result;
      }
    }
    result = (const RBX::Joint *)*(v3 - 1);
    this->currentIndex = v4;
  }
  return result;
}


// Address: 0x1e2a710 | Name: _ZN3RBX9Primitive12onNewOverlapEPS0_S1_
void __fastcall RBX::Primitive::onNewOverlap(RBX::Primitive *p0, RBX::Primitive *p1)
{
  RBX::Assembly *PrimitiveAssembly; // r12
  RBX::Assembly *v3; // r15
  RBX::Assembly *v4; // r12
  RBX::Assembly *v5; // r15

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p0);
  v3 = RBX::Assembly::getPrimitiveAssembly(p1);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 55) + 8LL))(*((_QWORD *)p0 + 55))
    && ((unsigned int)(PrimitiveAssembly->state - 1) < 3
     || (unsigned int)(v3->state - 1) < 3
     || *((_BYTE *)p0 + 594)
     || *((_BYTE *)p1 + 594)) )
  {
    RBX::World::reportTouchInfo(*((RBX::World **)p0 + 17), p0, p1, Touch);
  }
  v4 = RBX::Assembly::getPrimitiveAssembly(p1);
  v5 = RBX::Assembly::getPrimitiveAssembly(p0);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)p1 + 55) + 8LL))(*((_QWORD *)p1 + 55))
    && ((unsigned int)(v4->state - 1) < 3
     || (unsigned int)(v5->state - 1) < 3
     || *((_BYTE *)p1 + 594)
     || *((_BYTE *)p0 + 594)) )
  {
    RBX::World::reportTouchInfo(*((RBX::World **)p1 + 17), p1, p0, Touch);
  }
}


// Address: 0x1e2a800 | Name: _ZN3RBX9Primitive13onStopOverlapEPS0_S1_
void __fastcall RBX::Primitive::onStopOverlap(RBX::Primitive *p0, RBX::Primitive *p1)
{
  RBX::Assembly *PrimitiveAssembly; // r12
  RBX::Assembly *v3; // r15
  __int64 v4; // r13
  RBX::Assembly *v5; // r12
  RBX::Assembly *v6; // r15
  __int64 v7; // r13

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(p0);
  v3 = RBX::Assembly::getPrimitiveAssembly(p1);
  v4 = *((_QWORD *)p0 + 17);
  if ( !v4 )
    v4 = *((_QWORD *)p1 + 17);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)p0 + 55) + 8LL))(*((_QWORD *)p0 + 55))
    && ((unsigned int)(PrimitiveAssembly->state - 1) < 3
     || (unsigned int)(v3->state - 1) < 3
     || *((_BYTE *)p0 + 594)
     || v4
     || *((_BYTE *)p1 + 594)) )
  {
    RBX::World::reportTouchInfo(*((RBX::World **)p0 + 17), p0, p1, Untouch);
  }
  v5 = RBX::Assembly::getPrimitiveAssembly(p1);
  v6 = RBX::Assembly::getPrimitiveAssembly(p0);
  v7 = *((_QWORD *)p1 + 17);
  if ( !v7 )
    v7 = *((_QWORD *)p0 + 17);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)p1 + 55) + 8LL))(*((_QWORD *)p1 + 55))
    && ((unsigned int)(v5->state - 1) < 3
     || (unsigned int)(v6->state - 1) < 3
     || *((_BYTE *)p1 + 594)
     || v7
     || *((_BYTE *)p0 + 594)) )
  {
    RBX::World::reportTouchInfo(*((RBX::World **)p1 + 17), p1, p0, Untouch);
  }
}


// Address: 0x1e2a940 | Name: j__ZN3RBX5Clump17getPrimitiveClumpEPNS_9PrimitiveE
// attributes: thunk
RBX::Clump *__fastcall RBX::Clump::getPrimitiveClump(RBX::Primitive *this)
{
  return _ZN3RBX5Clump17getPrimitiveClumpEPNS_9PrimitiveE(this);
}


// Address: 0x1e2a950 | Name: j__ZN3RBX5Clump22getConstPrimitiveClumpEPKNS_9PrimitiveE
// attributes: thunk
const RBX::Clump *__fastcall RBX::Clump::getConstPrimitiveClump(const RBX::Primitive *this)
{
  return _ZN3RBX5Clump22getConstPrimitiveClumpEPKNS_9PrimitiveE(this);
}


// Address: 0x1e2a960 | Name: j__ZN3RBX8Assembly25getConstPrimitiveAssemblyEPKNS_9PrimitiveE
// attributes: thunk
const RBX::Assembly *__fastcall RBX::Assembly::getConstPrimitiveAssembly(const RBX::Primitive *this)
{
  return _ZN3RBX8Assembly25getConstPrimitiveAssemblyEPKNS_9PrimitiveE(this);
}


// Address: 0x1e2a970 | Name: j__ZN3RBX9Mechanism21getPrimitiveMechanismEPNS_9PrimitiveE
// attributes: thunk
RBX::Mechanism *__fastcall RBX::Mechanism::getPrimitiveMechanism(RBX::Primitive *this)
{
  return _ZN3RBX9Mechanism21getPrimitiveMechanismEPNS_9PrimitiveE(this);
}


// Address: 0x1e2a980 | Name: j__ZN3RBX9Mechanism26getConstPrimitiveMechanismEPKNS_9PrimitiveE
// attributes: thunk
const RBX::Mechanism *__fastcall RBX::Mechanism::getConstPrimitiveMechanism(const RBX::Primitive *this)
{
  return _ZN3RBX9Mechanism26getConstPrimitiveMechanismEPKNS_9PrimitiveE(this);
}


// Address: 0x1e2a990 | Name: _ZNK3RBX9Primitive15getGeometryTypeEv
RBX::Geometry::GeometryType __fastcall RBX::Primitive::getGeometryType(const RBX::Primitive *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 18);
  if ( v1 )
    return (*(RBX::Geometry::GeometryType (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  else
    return GEOMETRY_UNDEFINED;
}


// Address: 0x1e2a9b0 | Name: _ZNK3RBX9Primitive14getCollideTypeEv
RBX::Geometry::CollideType __fastcall RBX::Primitive::getCollideType(const RBX::Primitive *this)
{
  return (*(RBX::Geometry::CollideType (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 32LL))(*((_QWORD *)this + 18));
}


// Address: 0x1e2a9c0 | Name: _ZN3RBX9Primitive11getMechRootEv
RBX::Primitive *__fastcall RBX::Primitive::getMechRoot(RBX::Primitive *this)
{
  RBX::Mechanism *PrimitiveMechanism; // rax

  PrimitiveMechanism = RBX::Mechanism::getPrimitiveMechanism(this);
  if ( PrimitiveMechanism )
    return RBX::Mechanism::getMechanismPrimitive(PrimitiveMechanism);
  else
    return 0;
}


// Address: 0x1e2a9e0 | Name: _ZN3RBX9Primitive22getRootMovingPrimitiveEv
RBX::Primitive *__fastcall RBX::Primitive::getRootMovingPrimitive(RBX::Primitive *this)
{
  if ( RBX::Assembly::getConstPrimitiveAssembly(this) )
    return RBX::Mechanism::getRootMovingPrimitive(this);
  else
    return 0;
}


// Address: 0x1e2aa20 | Name: _ZN3RBX9Primitive17resetGeometryTypeENS_8Geometry12GeometryTypeE
void __fastcall RBX::Primitive::resetGeometryType(RBX::Primitive *this, RBX::Geometry::GeometryType geometryType)
{
  __int64 v3; // rdi
  RBX::World *v4; // rdi
  G3D::Vector3 size; // [rsp+8h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 18);
  size = *(G3D::Vector3 *)(v3 + 8);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *((_QWORD *)this + 18) = RBX::Primitive::newGeometry(this, geometryType);
  v4 = (RBX::World *)*((_QWORD *)this + 17);
  if ( v4 )
    RBX::World::onPrimitiveGeometryChanged(v4, this);
  RBX::Primitive::setSize(this, &size);
  *((_BYTE *)this + 598) = 1;
}


// Address: 0x1e2aa90 | Name: _ZN3RBX9Primitive7setSizeERKN3G3D7Vector3E
void __fastcall RBX::Primitive::setSize(RBX::Primitive *this, const G3D::Vector3 *size)
{
  __m128 v2; // xmm3
  float v3; // xmm2_4
  __m128 v4; // xmm0
  float *v5; // r14
  float v6; // xmm1_4
  int v7; // ebp
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm0_4
  float v11; // xmm0_4
  unsigned __int8 v12; // cl
  int v13; // ebp
  __m128 v14; // xmm0
  RBX::World *v15; // r14
  float *v16; // rax
  float v17; // xmm1_4
  float v18; // xmm0_4
  float v19; // xmm2_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  unsigned __int8 v22; // dl
  int v23; // ecx
  int v24; // ecx
  float v25; // [rsp+Ch] [rbp-6Ch]
  float v26; // [rsp+Ch] [rbp-6Ch]
  __int64 v27; // [rsp+10h] [rbp-68h] BYREF
  float v28; // [rsp+18h] [rbp-60h]
  __m128 v29; // [rsp+20h] [rbp-58h]
  RBX::Matrix3 _momentInBody; // [rsp+30h] [rbp-48h] BYREF

  v2 = _mm_max_ps(_mm_min_ps((__m128)*(unsigned __int64 *)&size->x, (__m128)xmmword_3EB230), (__m128)0LL);
  v3 = fmaxf(fminf(size->z, 2048.0), 0.0);
  if ( (float)((float)(_mm_shuffle_ps(v2, v2, 229).m128_f32[0] * v2.m128_f32[0]) * v3) > 4.096e15 )
  {
    v4 = (__m128)0x49742400u;
    v29 = v2;
    v4.m128_f32[0] = floorf(1000000.0 / (float)(v2.m128_f32[0] * v3));
    v2 = _mm_shuffle_ps(_mm_shuffle_ps(v4, v29, 0), v29, 226);
  }
  _mm_storel_ps((double *)&v27, v2);
  v28 = v3;
  v5 = (float *)*((_QWORD *)this + 18);
  v6 = v5[2];
  if ( v6 != v2.m128_f32[0] || _mm_shuffle_ps(v2, v2, 229).m128_f32[0] != v5[3] || v3 != v5[4] )
  {
    v7 = 0;
    if ( !*((_QWORD *)this + 17) || v6 == 0.0 && v5[3] == 0.0 && v5[4] == 0.0 )
      goto LABEL_20;
    v7 = *((_DWORD *)this + 134);
    if ( v7 )
      goto LABEL_20;
    v8 = v5[3];
    v9 = v5[4];
    if ( v8 <= v6 )
    {
      if ( v9 > v8 )
      {
        v10 = v6 * v9;
        goto LABEL_17;
      }
    }
    else if ( v9 > v6 )
    {
      v10 = v8 * v9;
LABEL_17:
      v11 = floorf(v10 * 50.0);
      v6 = 0.0;
      v12 = *((_BYTE *)this + 603) - 1;
      v13 = 1;
      if ( v12 <= 2u )
        v13 = dword_5719D4[(char)v12];
      v7 = (int)(float)(v11 + flt_4907B0[v11 >= 0.0]) * v13 + 1;
      *((_DWORD *)this + 134) = v7;
LABEL_20:
      *((_DWORD *)this + 142) = -2;
      (*(void (__fastcall **)(float *, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, &v27);
      if ( !*((_QWORD *)this + 17) )
      {
        *((_BYTE *)this + 598) = 1;
        *((_DWORD *)this + 134) = 0;
        return;
      }
      v25 = (*(float (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 208LL))(*((_QWORD *)this + 18));
      v26 = RBX::MaterialProperties::getDensity(this) * v25;
      RBX::Body::setMass((RBX::Body *)((char *)this + 152), v26, v6);
      v14 = (__m128)LODWORD(v26);
      (*(void (__fastcall **)(RBX::Matrix3 *, float))(**((_QWORD **)this + 18) + 200LL))(&_momentInBody, v26);
      RBX::Body::setMoment((RBX::Body *)((char *)this + 152), &_momentInBody);
      *(double *)v14.m128_u64 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 192LL))(*((_QWORD *)this + 18));
      _mm_storel_ps((double *)&_momentInBody, v14);
      _momentInBody.elt[0][2] = v6;
      RBX::Body::setCofmOffset((RBX::Body *)((char *)this + 152), (const RBX::Vector3 *)&_momentInBody);
      *((_BYTE *)this + 598) = 1;
      RBX::World::onPrimitiveExtentsChanged(*((RBX::World **)this + 17), this);
      RBX::World::onPrimitiveGeometryChanged(*((RBX::World **)this + 17), this);
      v15 = (RBX::World *)*((_QWORD *)this + 17);
      *((_BYTE *)this + 598) = 1;
      *((_DWORD *)this + 134) = 0;
      if ( !v15 )
        return;
      v16 = (float *)*((_QWORD *)this + 18);
      v17 = v16[2];
      v18 = v16[3];
      v19 = v16[4];
      if ( v18 <= v17 )
      {
        if ( v19 > v18 )
        {
          v20 = v17 * v19;
          goto LABEL_29;
        }
      }
      else if ( v19 > v17 )
      {
        v20 = v18 * v19;
LABEL_29:
        v21 = floorf(v20 * 50.0);
        v22 = *((_BYTE *)this + 603) - 1;
        v23 = 1;
        if ( v22 <= 2u )
          v23 = dword_5719D4[(char)v22];
        v24 = (int)(float)(v21 + flt_4907B0[v21 >= 0.0]) * v23 + 1;
        *((_DWORD *)this + 134) = v24;
        if ( v24 != v7 )
          RBX::World::onPrimitiveSortChanged(v15, this);
        return;
      }
      v20 = v18 * v17;
      goto LABEL_29;
    }
    v10 = v8 * v6;
    goto LABEL_17;
  }
}


// Address: 0x1e2add0 | Name: _ZN3RBX9Primitive26resetGeometryTypeJointSafeENS_8Geometry12GeometryTypeE
void __fastcall RBX::Primitive::resetGeometryTypeJointSafe(
        RBX::Primitive *this,
        RBX::Geometry::GeometryType geometryType)
{
  __int64 v3; // rdi
  RBX::World *v4; // rdi
  RBX::Joint **v5; // rax
  RBX::Joint *v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  RBX::Joint **v9; // rcx
  unsigned __int64 v10; // rbp
  __int64 v11; // rdi
  RBX::World *v12; // rdi
  RBX::Joint **v13; // rdi
  unsigned __int64 v14; // rbp
  void *ptr[2]; // [rsp+0h] [rbp-58h] BYREF
  void *v16; // [rsp+10h] [rbp-48h]
  RBX::Joint *__x; // [rsp+18h] [rbp-40h] BYREF
  G3D::Vector3 size; // [rsp+20h] [rbp-38h] BYREF

  if ( stru_2AAFBB8.value )
  {
    v3 = *((_QWORD *)this + 18);
    LODWORD(ptr[1]) = *(_DWORD *)(v3 + 16);
    ptr[0] = *(void **)(v3 + 8);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 18) = RBX::Primitive::newGeometry(this, geometryType);
    v4 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v4 )
      RBX::World::onPrimitiveGeometryChanged(v4, this);
    RBX::Primitive::setSize(this, (const G3D::Vector3 *)ptr);
    *((_BYTE *)this + 598) = 1;
  }
  else
  {
    *(_OWORD *)ptr = 0;
    v16 = 0;
    v5 = (RBX::Joint **)*((_QWORD *)this + 62);
    if ( *((RBX::Joint ***)this + 63) == v5 )
    {
      __x = 0;
    }
    else
    {
      v6 = *v5;
      __x = v6;
      if ( v6 )
      {
        while ( 1 )
        {
          if ( v6->autoJoint )
          {
            if ( ptr[1] == v16 )
            {
              std::vector<RBX::Joint *>::__push_back_slow_path<RBX::Joint * const&>(
                (std::vector<RBX::Joint *> *)ptr,
                &__x);
            }
            else
            {
              *(_QWORD *)ptr[1] = v6;
              ptr[1] = (char *)ptr[1] + 8;
            }
          }
          v7 = (unsigned int)(*(&__x->index0 + (__x->prim0 != this)) + 1);
          v8 = *((_QWORD *)this + 62);
          if ( (*((_QWORD *)this + 63) - v8) >> 4 <= v7 )
            break;
          v6 = *(RBX::Joint **)(v8 + 16 * v7);
          __x = v6;
          if ( !v6 )
            goto LABEL_18;
        }
        __x = 0;
LABEL_18:
        v9 = (RBX::Joint **)ptr[0];
        if ( ptr[1] != ptr[0] )
        {
          v10 = 0;
          do
          {
            RBX::World::removeJoint(*((RBX::World **)this + 17), v9[v10++]);
            v9 = (RBX::Joint **)ptr[0];
          }
          while ( v10 < ((char *)ptr[1] - (char *)ptr[0]) >> 3 );
        }
      }
    }
    v11 = *((_QWORD *)this + 18);
    size = *(G3D::Vector3 *)(v11 + 8);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    *((_QWORD *)this + 18) = RBX::Primitive::newGeometry(this, geometryType);
    v12 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v12 )
      RBX::World::onPrimitiveGeometryChanged(v12, this);
    RBX::Primitive::setSize(this, &size);
    *((_BYTE *)this + 598) = 1;
    v13 = (RBX::Joint **)ptr[0];
    if ( ptr[1] != ptr[0] )
    {
      v14 = 0;
      do
      {
        RBX::World::insertJoint(*((RBX::World **)this + 17), v13[v14++], 1);
        v13 = (RBX::Joint **)ptr[0];
      }
      while ( v14 < ((char *)ptr[1] - (char *)ptr[0]) >> 3 );
    }
    if ( v13 )
    {
      ptr[1] = v13;
      operator delete(v13);
    }
  }
}


// Address: 0x1e2b040 | Name: _ZN3RBX9Primitive15setGeometryTypeENS_8Geometry12GeometryTypeE
void __fastcall RBX::Primitive::setGeometryType(RBX::Primitive *this, RBX::Geometry::GeometryType geometryType)
{
  __int64 v3; // rdi
  RBX::World *v4; // rdi
  G3D::Vector3 size; // [rsp+8h] [rbp-20h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18)) != geometryType )
  {
    v3 = *((_QWORD *)this + 18);
    size = *(G3D::Vector3 *)(v3 + 8);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *((_QWORD *)this + 18) = RBX::Primitive::newGeometry(this, geometryType);
    v4 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v4 )
      RBX::World::onPrimitiveGeometryChanged(v4, this);
    RBX::Primitive::setSize(this, &size);
    *((_BYTE *)this + 598) = 1;
  }
}


// Address: 0x1e2b150 | Name: _ZN3RBX9Primitive11getSortSizeEv
unsigned int __fastcall RBX::Primitive::getSortSize(RBX::Primitive *this)
{
  unsigned int result; // eax
  float *v2; // rax
  float v3; // xmm1_4
  float v4; // xmm0_4
  float v5; // xmm2_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  unsigned __int8 v8; // dl
  int v9; // eax

  result = *((_DWORD *)this + 134);
  if ( result )
    return result;
  v2 = (float *)*((_QWORD *)this + 18);
  v3 = v2[2];
  v4 = v2[3];
  v5 = v2[4];
  if ( v4 <= v3 )
  {
    if ( v5 > v4 )
    {
      v6 = v3 * v5;
      goto LABEL_8;
    }
LABEL_7:
    v6 = v4 * v3;
    goto LABEL_8;
  }
  if ( v5 <= v3 )
    goto LABEL_7;
  v6 = v4 * v5;
LABEL_8:
  v7 = floorf(v6 * 50.0);
  v8 = *((_BYTE *)this + 603) - 1;
  v9 = 1;
  if ( v8 <= 2u )
    v9 = dword_5719D4[(char)v8];
  result = (int)(float)(v7 + flt_4907B0[v7 >= 0.0]) * v9 + 1;
  *((_DWORD *)this + 134) = result;
  return result;
}


// Address: 0x1e2b1f0 | Name: _ZN3RBX9Primitive16updateMassValuesEv
void __fastcall RBX::Primitive::updateMassValues(RBX::Primitive *this)
{
  float v1; // xmm1_4
  __m128 v2; // xmm0
  float v3; // [rsp+4h] [rbp-44h]
  float v4; // [rsp+4h] [rbp-44h]
  RBX::Matrix3 _momentInBody; // [rsp+8h] [rbp-40h] BYREF

  v3 = (*(float (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 208LL))(*((_QWORD *)this + 18));
  v4 = RBX::MaterialProperties::getDensity(this) * v3;
  RBX::Body::setMass((RBX::Body *)((char *)this + 152), v4, v1);
  v2 = (__m128)LODWORD(v4);
  (*(void (__fastcall **)(RBX::Matrix3 *, float))(**((_QWORD **)this + 18) + 200LL))(&_momentInBody, v4);
  RBX::Body::setMoment((RBX::Body *)((char *)this + 152), &_momentInBody);
  *(double *)v2.m128_u64 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 192LL))(*((_QWORD *)this + 18));
  _mm_storel_ps((double *)&_momentInBody, v2);
  _momentInBody.elt[0][2] = v1;
  RBX::Body::setCofmOffset((RBX::Body *)((char *)this + 152), (const RBX::Vector3 *)&_momentInBody);
  *((_BYTE *)this + 598) = 1;
}


// Address: 0x1e2b2a0 | Name: _ZN3RBX9Primitive13computeJointKEv
float __fastcall RBX::Primitive::computeJointK(RBX::Primitive *this)
{
  _BYTE **v1; // rdi
  bool v2; // al
  RBX::Vector3 v4; // [rsp+0h] [rbp-18h] BYREF

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18)) != 10 )
  {
    v1 = (_BYTE **)*((_QWORD *)this + 18);
    v4 = *(RBX::Vector3 *)(v1 + 1);
    if ( v1 )
      goto LABEL_3;
LABEL_5:
    v2 = 0;
    return RBX::Constants::getJointK(&v4, v2);
  }
  *(_QWORD *)&v4.x = 0x4080000040800000LL;
  v4.z = 4.0;
  v1 = (_BYTE **)*((_QWORD *)this + 18);
  if ( !v1 )
    goto LABEL_5;
LABEL_3:
  v2 = (*((unsigned int (__fastcall **)(_BYTE **))*v1 + 3))(v1) == 1;
  return RBX::Constants::getJointK(&v4, v2);
}


// Address: 0x1e2b320 | Name: _ZN3RBX9Primitive9getJointKEv
float __fastcall RBX::Primitive::getJointK(RBX::Primitive *this)
{
  _BYTE **v2; // rdi
  bool v3; // al
  float result; // xmm0_4
  RBX::Vector3 v5; // [rsp+0h] [rbp-18h] BYREF

  if ( !*((_BYTE *)this + 598) )
    return *((float *)this + 143);
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18)) != 10 )
  {
    v2 = (_BYTE **)*((_QWORD *)this + 18);
    v5 = *(RBX::Vector3 *)(v2 + 1);
    if ( v2 )
      goto LABEL_4;
LABEL_7:
    v3 = 0;
    goto LABEL_8;
  }
  *(_QWORD *)&v5.x = 0x4080000040800000LL;
  v5.z = 4.0;
  v2 = (_BYTE **)*((_QWORD *)this + 18);
  if ( !v2 )
    goto LABEL_7;
LABEL_4:
  v3 = (*((unsigned int (__fastcall **)(_BYTE **))*v2 + 3))(v2) == 1;
LABEL_8:
  result = RBX::Constants::getJointK(&v5, v3);
  *((float *)this + 143) = result;
  *((_BYTE *)this + 598) = 0;
  return result;
}


// Address: 0x1e2b3c0 | Name: _ZN3RBX9Primitive7hitTestERKNS_6RbxRayERNS_13HitTestResultE
bool __fastcall RBX::Primitive::hitTest(
        RBX::Primitive *this,
        const RBX::RbxRay *worldRay,
        RBX::HitTestResult *hitResult)
{
  __m128 x_low; // xmm2
  __m128 y_low; // xmm1
  __m128 z_low; // xmm0
  __m128 v7; // xmm3
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm4
  RBX::RbxRay v13[2]; // [rsp+0h] [rbp-38h] BYREF

  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  G3D::CoordinateFrame::toObjectSpace(v13, (const G3D::CoordinateFrame *)((char *)this + 360), worldRay);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, RBX::RbxRay *, RBX::HitTestResult *))(**((_QWORD **)this + 18) + 216LL))(
          *((_QWORD *)this + 18),
          v13,
          hitResult) )
    return 0;
  x_low = (__m128)LODWORD(hitResult->position.x);
  y_low = (__m128)LODWORD(hitResult->position.y);
  z_low = (__m128)LODWORD(hitResult->position.z);
  v7 = _mm_add_ps(
         (__m128)*(unsigned __int64 *)((char *)this + 396),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(z_low, z_low, 224),
             _mm_unpacklo_ps((__m128)*((unsigned int *)this + 92), (__m128)*((unsigned int *)this + 95))),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(y_low, y_low, 224),
               _mm_unpacklo_ps((__m128)*((unsigned int *)this + 91), (__m128)*((unsigned int *)this + 94))),
             _mm_mul_ps(
               _mm_shuffle_ps(x_low, x_low, 224),
               _mm_unpacklo_ps((__m128)*((unsigned int *)this + 90), (__m128)*((unsigned int *)this + 93))))));
  z_low.m128_f32[0] = (float)((float)(z_low.m128_f32[0] * *((float *)this + 98))
                            + (float)((float)(y_low.m128_f32[0] * *((float *)this + 97))
                                    + (float)(x_low.m128_f32[0] * *((float *)this + 96))))
                    + *((float *)this + 101);
  _mm_storel_ps((double *)&hitResult->position.x, v7);
  LODWORD(hitResult->position.z) = z_low.m128_i32[0];
  v8 = (__m128)LODWORD(hitResult->normal.x);
  v9 = (__m128)LODWORD(hitResult->normal.y);
  v10 = (__m128)LODWORD(hitResult->normal.z);
  v11 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v10, v10, 224),
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 92), (__m128)*((unsigned int *)this + 95))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v9, v9, 224),
              _mm_unpacklo_ps((__m128)*((unsigned int *)this + 91), (__m128)*((unsigned int *)this + 94))),
            _mm_mul_ps(
              _mm_shuffle_ps(v8, v8, 224),
              _mm_unpacklo_ps((__m128)*((unsigned int *)this + 90), (__m128)*((unsigned int *)this + 93)))));
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * *((float *)this + 98))
                  + (float)((float)(v9.m128_f32[0] * *((float *)this + 97))
                          + (float)(v8.m128_f32[0] * *((float *)this + 96)));
  _mm_storel_ps((double *)&hitResult->normal.x, v11);
  LODWORD(hitResult->normal.z) = v10.m128_i32[0];
  return 1;
}


// Address: 0x1e2b570 | Name: _ZN3RBX9Primitive18hitTest_DEPRICATEDERKNS_6RbxRayERN3G3D7Vector3ES6_
bool __fastcall RBX::Primitive::hitTest_DEPRICATED(
        RBX::Primitive *this,
        const RBX::RbxRay *worldRay,
        RBX::Vector3 *worldHitPoint,
        RBX::Vector3 *surfaceNormal)
{
  __int64 v7; // rdi
  __m128 v8; // xmm8
  __m128 v9; // xmm1
  __m128 v10; // xmm9
  float v11; // xmm3_4
  __m128 v12; // xmm2
  __int128 v14; // [rsp+0h] [rbp-58h] BYREF
  __int64 v15; // [rsp+10h] [rbp-48h]
  RBX::RbxRay v16; // [rsp+18h] [rbp-40h] BYREF

  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  G3D::CoordinateFrame::toObjectSpace(&v16, (const G3D::CoordinateFrame *)((char *)this + 360), worldRay);
  v7 = *((_QWORD *)this + 18);
  v14 = 0;
  v15 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, RBX::RbxRay *, __int128 *))(*(_QWORD *)v7 + 216LL))(v7, &v16, &v14) )
    return 0;
  v8 = (__m128)HIDWORD(v14);
  v9 = (__m128)(unsigned int)v15;
  v10 = (__m128)HIDWORD(v15);
  v11 = (float)((float)(*((float *)&v14 + 2) * *((float *)this + 98))
              + (float)((float)(*((float *)&v14 + 1) * *((float *)this + 97))
                      + (float)(*(float *)&v14 * *((float *)this + 96))))
      + *((float *)this + 101);
  _mm_storel_ps(
    (double *)&worldHitPoint->x,
    _mm_add_ps(
      (__m128)*(unsigned __int64 *)((char *)this + 396),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)DWORD2(v14), (__m128)DWORD2(v14), 224),
          _mm_unpacklo_ps((__m128)*((unsigned int *)this + 92), (__m128)*((unsigned int *)this + 95))),
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)DWORD1(v14), (__m128)DWORD1(v14), 224),
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 91), (__m128)*((unsigned int *)this + 94))),
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)(unsigned int)v14, (__m128)(unsigned int)v14, 224),
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 90), (__m128)*((unsigned int *)this + 93)))))));
  worldHitPoint->z = v11;
  v12 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(v10, v10, 224),
            _mm_unpacklo_ps((__m128)*((unsigned int *)this + 92), (__m128)*((unsigned int *)this + 95))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v9, v9, 224),
              _mm_unpacklo_ps((__m128)*((unsigned int *)this + 91), (__m128)*((unsigned int *)this + 94))),
            _mm_mul_ps(
              _mm_shuffle_ps(v8, v8, 224),
              _mm_unpacklo_ps((__m128)*((unsigned int *)this + 90), (__m128)*((unsigned int *)this + 93)))));
  v10.m128_f32[0] = (float)(v10.m128_f32[0] * *((float *)this + 98))
                  + (float)((float)(v9.m128_f32[0] * *((float *)this + 97))
                          + (float)(v8.m128_f32[0] * *((float *)this + 96)));
  _mm_storel_ps((double *)&surfaceNormal->x, v12);
  LODWORD(surfaceNormal->z) = v10.m128_i32[0];
  return 1;
}


// Address: 0x1e2b740 | Name: _ZN3RBX9Primitive14setMassInertiaEf
void __fastcall RBX::Primitive::setMassInertia(RBX::Primitive *this, __m128 a2, float mass)
{
  RBX::Matrix3 _momentInBody; // [rsp+8h] [rbp-40h] BYREF

  RBX::Body::setMass((RBX::Body *)((char *)this + 152), a2.m128_f32[0], mass);
  a2 = (__m128)a2.m128_u32[0];
  (*(void (__fastcall **)(RBX::Matrix3 *, float))(**((_QWORD **)this + 18) + 200LL))(&_momentInBody, a2.m128_f32[0]);
  RBX::Body::setMoment((RBX::Body *)((char *)this + 152), &_momentInBody);
  *(double *)a2.m128_u64 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 192LL))(*((_QWORD *)this + 18));
  _mm_storel_ps((double *)&_momentInBody, a2);
  _momentInBody.elt[0][2] = mass;
  RBX::Body::setCofmOffset((RBX::Body *)((char *)this + 152), (const RBX::Vector3 *)&_momentInBody);
  *((_BYTE *)this + 598) = 1;
}


// Address: 0x1e2b7e0 | Name: _ZN3RBX9Primitive14setCanThrottleEb
void __fastcall RBX::Primitive::setCanThrottle(RBX::Primitive *this, bool value)
{
  RBX::Body *v3; // r14
  RBX::World *v4; // rdi
  RBX::Assembly *v5; // r15

  if ( (value ^ (*((_BYTE *)this + 238) != 0)) == 1 )
  {
    v3 = (RBX::Body *)((char *)this + 152);
    v4 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v4 )
    {
      v5 = RBX::World::onPrimitiveEngineChanging(v4, this);
      RBX::Body::setCanThrottle(v3, value, (const RBX::BodyPvSetter *)this);
      if ( v5 )
        RBX::World::onPrimitiveEngineChanged(*((RBX::World **)this + 17), v5);
    }
    else
    {
      RBX::Body::setCanThrottle(v3, value, (const RBX::BodyPvSetter *)this);
    }
  }
}


// Address: 0x1e2b870 | Name: _ZN3RBX9Primitive13setEngineTypeENS0_10EngineTypeE
void __fastcall RBX::Primitive::setEngineType(RBX::Primitive *this, RBX::Primitive::EngineType value)
{
  RBX::World *v3; // rdi
  RBX::Assembly *v4; // rax

  if ( *((unsigned __int8 *)this + 602) != value )
  {
    v3 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v3 )
    {
      v4 = RBX::World::onPrimitiveEngineChanging(v3, this);
      *((_BYTE *)this + 602) = value;
      if ( v4 )
        RBX::World::onPrimitiveEngineChanged(*((RBX::World **)this + 17), v4);
    }
    else
    {
      *((_BYTE *)this + 602) = value;
    }
  }
}


// Address: 0x1e2b8d0 | Name: _ZN3RBX9Primitive8setOwnerEPNS_7IMovingE
void __fastcall RBX::Primitive::setOwner(RBX::Primitive *this, RBX::IMoving *set)
{
  *((_QWORD *)this + 55) = set;
  if ( byte_2A34A58 )
    FLog::FastLog(byte_2A34A58, "Owner %p set on primitive %p", set, set, 0);
}


// Address: 0x1e2b900 | Name: _ZN3RBX9Primitive11setDraggingEb
void __fastcall RBX::Primitive::setDragging(RBX::Primitive *this, bool value)
{
  char v3; // r14
  int v4; // eax
  RBX::World *v5; // rdi
  RBX::World *v6; // rdi

  v3 = *((_BYTE *)this + 595);
  v4 = 1;
  if ( !v3 )
    v4 = *((unsigned __int8 *)this + 594);
  if ( v4 == (value || v3 != 0) || (v5 = (RBX::World *)*((_QWORD *)this + 17)) == 0 )
  {
    *((_BYTE *)this + 594) = value;
  }
  else
  {
    RBX::World::onPrimitiveFixedChanging(v5, this);
    v6 = (RBX::World *)*((_QWORD *)this + 17);
    *((_BYTE *)this + 595) = v3;
    *((_BYTE *)this + 594) = value;
    if ( v6 )
      RBX::World::onPrimitiveFixedChanged(v6, this);
  }
  RBX::Body::setAnchored((RBX::Body *)((char *)this + 152), v3);
}


// Address: 0x1e2b990 | Name: _ZN3RBX9Primitive8setFixedEbb
void __fastcall RBX::Primitive::setFixed(RBX::Primitive *this, bool newAnchoredProperty, bool newDragging)
{
  int v5; // eax
  RBX::World *v6; // rdi
  RBX::World *v7; // rdi

  v5 = 1;
  if ( !*((_BYTE *)this + 595) )
    v5 = *((unsigned __int8 *)this + 594);
  if ( v5 == (newAnchoredProperty || newDragging) || (v6 = (RBX::World *)*((_QWORD *)this + 17)) == 0 )
  {
    *((_BYTE *)this + 595) = newAnchoredProperty;
    *((_BYTE *)this + 594) = newDragging;
  }
  else
  {
    RBX::World::onPrimitiveFixedChanging(v6, this);
    v7 = (RBX::World *)*((_QWORD *)this + 17);
    *((_BYTE *)this + 595) = newAnchoredProperty;
    *((_BYTE *)this + 594) = newDragging;
    if ( v7 )
      RBX::World::onPrimitiveFixedChanged(v7, this);
  }
  RBX::Body::setAnchored((RBX::Body *)((char *)this + 152), newAnchoredProperty);
}


// Address: 0x1e2ba20 | Name: _ZN3RBX9Primitive19setAnchoredPropertyEb
void __fastcall RBX::Primitive::setAnchoredProperty(RBX::Primitive *this, bool value)
{
  char v3; // r14
  char v4; // cl
  RBX::World *v5; // rdi
  RBX::World *v6; // rdi

  v3 = *((_BYTE *)this + 594);
  v4 = v3;
  if ( *((_BYTE *)this + 595) )
    v4 = 1;
  if ( v4 == (value || v3 != 0) || (v5 = (RBX::World *)*((_QWORD *)this + 17)) == 0 )
  {
    *((_BYTE *)this + 595) = value;
  }
  else
  {
    RBX::World::onPrimitiveFixedChanging(v5, this);
    v6 = (RBX::World *)*((_QWORD *)this + 17);
    *((_BYTE *)this + 595) = value;
    *((_BYTE *)this + 594) = v3;
    if ( v6 )
      RBX::World::onPrimitiveFixedChanged(v6, this);
  }
  RBX::Body::setAnchored((RBX::Body *)((char *)this + 152), value);
}


// Address: 0x1e2bab0 | Name: _ZN3RBX9Primitive13setIsMasslessEb
void __fastcall RBX::Primitive::setIsMassless(RBX::Primitive *this, bool value)
{
  RBX::World *v3; // rdi

  if ( (value ^ (*((_BYTE *)this + 236) != 0)) == 1 )
  {
    *((_BYTE *)this + 236) = value;
    RBX::Body::makeCofmDirty((RBX::Body *)((char *)this + 152));
    v3 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v3 )
      RBX::World::onPrimitiveSortChanged(v3, this);
  }
}


// Address: 0x1e2bb00 | Name: _ZN3RBX9Primitive17setPreventCollideEb
void __fastcall RBX::Primitive::setPreventCollide(RBX::Primitive *this, bool _preventCollide)
{
  RBX::World *v3; // rdi

  if ( _preventCollide != *((_BYTE *)this + 596) )
  {
    *((_BYTE *)this + 596) = _preventCollide;
    v3 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v3 )
      RBX::World::onPrimitivePreventCollideChanged(v3, this);
  }
}


// Address: 0x1e2bb30 | Name: _ZN3RBX9Primitive15setPartMaterialENS_12PartMaterialE
void __fastcall RBX::Primitive::setPartMaterial(RBX::Primitive *this, RBX::PartMaterial _material)
{
  float v2; // xmm1_4
  __m128 v3; // xmm0
  float v4; // [rsp+4h] [rbp-44h]
  float v5; // [rsp+4h] [rbp-44h]
  RBX::Matrix3 _momentInBody; // [rsp+8h] [rbp-40h] BYREF

  if ( *((unsigned __int16 *)this + 296) != _material )
  {
    *((_WORD *)this + 296) = _material;
    if ( *((_QWORD *)this + 17) )
    {
      v4 = (*(float (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 208LL))(*((_QWORD *)this + 18));
      v5 = RBX::MaterialProperties::getDensity(this) * v4;
      RBX::Body::setMass((RBX::Body *)((char *)this + 152), v5, v2);
      v3 = (__m128)LODWORD(v5);
      (*(void (__fastcall **)(RBX::Matrix3 *, float))(**((_QWORD **)this + 18) + 200LL))(&_momentInBody, v5);
      RBX::Body::setMoment((RBX::Body *)((char *)this + 152), &_momentInBody);
      *(double *)v3.m128_u64 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 192LL))(*((_QWORD *)this + 18));
      _mm_storel_ps((double *)&_momentInBody, v3);
      _momentInBody.elt[0][2] = v2;
      RBX::Body::setCofmOffset((RBX::Body *)((char *)this + 152), (const RBX::Vector3 *)&_momentInBody);
      *((_BYTE *)this + 598) = 1;
      RBX::World::onPrimitiveContactParametersChanged(*((RBX::World **)this + 17), this);
      RBX::World::onPrimitiveExtentsChanged(*((RBX::World **)this + 17), this);
    }
  }
}


// Address: 0x1e2bc20 | Name: _ZN3RBX9Primitive11setFrictionEf
void __fastcall RBX::Primitive::setFriction(RBX::Primitive *this, float a2, float _friction)
{
  RBX::World *v4; // rdi

  if ( *((float *)this + 144) != a2 )
  {
    *((float *)this + 144) = a2;
    v4 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v4 )
      RBX::World::onPrimitiveContactParametersChanged(v4, this);
  }
}


// Address: 0x1e2bc50 | Name: _ZN3RBX9Primitive21setPhysicalPropertiesERKNS_18PhysicalPropertiesE
void __fastcall RBX::Primitive::setPhysicalProperties(RBX::Primitive *this, const RBX::PhysicalProperties *_prop)
{
  float v2; // xmm1_4
  __int64 v3; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>::rep_type,RBX::PhysicalProperties> *h; // rax
  __int64 v5; // rcx
  __m128 v6; // xmm0
  float v7; // [rsp+Ch] [rbp-4Ch]
  float v8; // [rsp+Ch] [rbp-4Ch]
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>::rep_type,RBX::PhysicalProperties> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v9; // [rsp+10h] [rbp-48h] BYREF
  RBX::Matrix3 v10; // [rsp+18h] [rbp-40h] BYREF

  v3 = *((_QWORD *)this + 73);
  if ( _prop->customEnabled != *(_BYTE *)v3
    || _prop->density != *(float *)(v3 + 4)
    || _prop->friction != *(float *)(v3 + 12)
    || _prop->elasticity != *(float *)(v3 + 8)
    || _prop->frictionWeight != *(float *)(v3 + 16)
    || _prop->elasticityWeight != *(float *)(v3 + 20) )
  {
    boost::flyweights::detail::flyweight_core<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>::insert_value(_prop);
    h = v9.h;
    _InterlockedExchangeAdd(&v9.h->ref.value_, 1u);
    v5 = *((_QWORD *)this + 73);
    *((_QWORD *)this + 73) = h;
    *(_QWORD *)&v10.elt[0][0] = v5;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>::rep_type,RBX::PhysicalProperties> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>::rep_type,RBX::PhysicalProperties> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v10);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>::rep_type,RBX::PhysicalProperties> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::PhysicalProperties>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v9);
    if ( *((_QWORD *)this + 17) )
    {
      v7 = (*(float (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 208LL))(*((_QWORD *)this + 18));
      v8 = RBX::MaterialProperties::getDensity(this) * v7;
      RBX::Body::setMass((RBX::Body *)((char *)this + 152), v8, v2);
      v6 = (__m128)LODWORD(v8);
      (*(void (__fastcall **)(RBX::Matrix3 *, float))(**((_QWORD **)this + 18) + 200LL))(&v10, v8);
      RBX::Body::setMoment((RBX::Body *)((char *)this + 152), &v10);
      *(double *)v6.m128_u64 = (*(double (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 192LL))(*((_QWORD *)this + 18));
      _mm_storel_ps((double *)&v10, v6);
      v10.elt[0][2] = v2;
      RBX::Body::setCofmOffset((RBX::Body *)((char *)this + 152), (const RBX::Vector3 *)&v10);
      *((_BYTE *)this + 598) = 1;
      RBX::World::onPrimitiveContactParametersChanged(*((RBX::World **)this + 17), this);
    }
  }
}


// Address: 0x1e2bdb0 | Name: _ZN3RBX9Primitive13setElasticityEf
void __fastcall RBX::Primitive::setElasticity(RBX::Primitive *this, float a2, float _elasticity)
{
  RBX::World *v4; // rdi

  if ( *((float *)this + 145) != a2 )
  {
    *((float *)this + 145) = a2;
    v4 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v4 )
      RBX::World::onPrimitiveContactParametersChanged(v4, this);
  }
}


// Address: 0x1e2bde0 | Name: _ZNK3RBX9Primitive20getFaceCoordInObjectENS_8NormalIdE
RBX::CoordinateFrame *__fastcall RBX::Primitive::getFaceCoordInObject(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Primitive *this,
        RBX::NormalId objectFace)
{
  const RBX::Matrix3 *v4; // rbp
  const RBX::Vector3 *v5; // rax
  __m128 v6; // xmm0
  float z; // xmm1_4
  __int64 v8; // rax
  __m128 v9; // xmm2
  float v10; // xmm1_4
  __int128 v11; // xmm0

  v4 = RBX::normalIdToMatrix3(objectFace);
  v5 = RBX::normalIdToVector3(objectFace);
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v5->x, *(__m128 *)&stru_3EB1B0.x);
  z = v5->z;
  v8 = *((_QWORD *)this + 18);
  v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v8 + 8), v6);
  v10 = (float)(z * 0.5) * *(float *)(v8 + 16);
  retstr->rotation.elt[2][2] = v4->elt[2][2];
  v11 = *(_OWORD *)&v4->elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v4->elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v11;
  _mm_storel_ps((double *)&retstr->translation.x, v9);
  retstr->translation.z = v10;
  return retstr;
}


// Address: 0x1e2be60 | Name: _ZNK3RBX9Primitive15getFaceInObjectENS_8NormalIdE
RBX::Face *__fastcall RBX::Primitive::getFaceInObject(
        RBX::Face *__return_ptr retstr,
        const RBX::Primitive *this,
        RBX::NormalId objectFace)
{
  __int64 v3; // rax
  __m128 v4; // xmm0
  float v5; // xmm1_4
  RBX::Extents e; // [rsp+8h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 18);
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v3 + 8), *(__m128 *)&stru_3EB1B0.x);
  v5 = *(float *)(v3 + 16) * 0.5;
  _mm_storel_ps((double *)&e.low.x, _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x));
  e.low.z = -v5;
  _mm_storel_ps((double *)&e.high.x, v4);
  e.high.z = v5;
  RBX::Face::fromExtentsSide(retstr, &e, objectFace);
  return retstr;
}


// Address: 0x1e2bed0 | Name: _ZN3RBX9Primitive14getFaceInWorldENS_8NormalIdE
RBX::Face *__fastcall RBX::Primitive::getFaceInWorld(
        RBX::Face *__return_ptr retstr,
        RBX::Primitive *this,
        RBX::NormalId objectFace)
{
  __int64 v3; // rax
  __m128 v4; // xmm0
  float v5; // xmm1_4
  RBX::Extents e; // [rsp+8h] [rbp-60h] BYREF
  RBX::Face v8; // [rsp+20h] [rbp-48h] BYREF

  v3 = *((_QWORD *)this + 18);
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v3 + 8), *(__m128 *)&stru_3EB1B0.x);
  v5 = *(float *)(v3 + 16) * 0.5;
  _mm_storel_ps((double *)&e.low.x, _mm_xor_ps(v4, *(__m128 *)&stru_3E4970.x));
  e.low.z = -v5;
  _mm_storel_ps((double *)&e.high.x, v4);
  e.high.z = v5;
  RBX::Face::fromExtentsSide(&v8, &e, objectFace);
  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  RBX::Face::toWorldSpace(retstr, &v8, (const RBX::CoordinateFrame *)((char *)this + 360));
  return retstr;
}


// Address: 0x1e2bf90 | Name: _ZN3RBX9Primitive5setPVERKNS_2PVE
void __fastcall RBX::Primitive::setPV(RBX::Primitive *this, const RBX::PV *newPv)
{
  btCollisionObject *v3; // rsi
  RBX::Assembly *PrimitiveAssembly; // rax
  RBX::Assembly *v5; // r12
  bool v6; // r13
  bool v7; // bp
  RBX::Body *v8; // r13
  RBX::OnPrimitiveMovingVisitor v9; // rbx
  RBX::Primitive *AssemblyPrimitive; // rax
  char v11; // [rsp+0h] [rbp-34h]

  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  if ( newPv->position.translation.x == *((float *)this + 99)
    && newPv->position.translation.y == *((float *)this + 100)
    && newPv->position.translation.z == *((float *)this + 101)
    && G3D::Matrix3::operator==(&newPv->position.rotation, (const G3D::Matrix3 *)this + 10)
    && newPv->velocity.linear.x == *((float *)this + 102)
    && newPv->velocity.linear.y == *((float *)this + 103)
    && newPv->velocity.linear.z == *((float *)this + 104)
    && newPv->velocity.rotational.x == *((float *)this + 105)
    && newPv->velocity.rotational.y == *((float *)this + 106)
    && newPv->velocity.rotational.z == *((float *)this + 107) )
  {
    return;
  }
  v3 = *(btCollisionObject **)(*((_QWORD *)this + 18) + 24LL);
  if ( v3 )
    RBX::Body::updateBulletCollisionObject((RBX::Body *)((char *)this + 152), v3);
  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this);
  v5 = PrimitiveAssembly;
  if ( PrimitiveAssembly )
    v6 = RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly) == this;
  else
    v6 = 0;
  if ( newPv->position.translation.x == *((float *)this + 99)
    && newPv->position.translation.y == *((float *)this + 100)
    && newPv->position.translation.z == *((float *)this + 101) )
  {
    v7 = G3D::Matrix3::operator==(&newPv->position.rotation, (const G3D::Matrix3 *)this + 10);
    if ( !v6 )
    {
LABEL_20:
      if ( v5 )
        return;
      v8 = (RBX::Body *)((char *)this + 152);
      v11 = 1;
      goto LABEL_27;
    }
  }
  else
  {
    v7 = 0;
    if ( !v6 )
      goto LABEL_20;
  }
  if ( *((_BYTE *)this + 594) )
  {
    v8 = (RBX::Body *)((char *)this + 152);
    v11 = 0;
  }
  else
  {
    v8 = (RBX::Body *)((char *)this + 152);
    v11 = 0;
    if ( !*((_BYTE *)this + 595) )
      RBX::World::ticklePrimitive(*((RBX::World **)this + 17), this, 0);
  }
LABEL_27:
  RBX::Body::setPv(v8, newPv, (const RBX::BodyPvSetter *)this);
  if ( !v7 && v5 == 0 )
    RBX::IMoving::notifyMoved(*((RBX::IMoving **)this + 55));
  if ( !((unsigned __int8)v11 | v7) )
  {
    v9.ptr = *(RBX::ContactManager **)(*((_QWORD *)this + 17) + 784LL);
    AssemblyPrimitive = RBX::Assembly::getAssemblyPrimitive(v5);
    RBX::Assembly::visitPrimitivesImpl<RBX::OnPrimitiveMovingVisitor>(v5, v9, AssemblyPrimitive);
  }
}


// Address: 0x1e2c1d0 | Name: _ZN3RBX9Primitive31setPVInterpolationMTGatherPrimsERKNS_2PVEN5boost8functionIFvPS0_S6_EEENS5_IFvS6_S3_EEENS5_IFvRKNS_9Collision28PrimitiveExtentsChangedCacheEEEE
void __fastcall RBX::Primitive::setPVInterpolationMTGatherPrims(
        RBX::Primitive *this,
        const RBX::PV *newPV,
        __int64 *a3,
        _QWORD *a4,
        boost::intrusive::list_node<void *> *a5)
{
  RBX::Body *v8; // r13
  __int128 v9; // xmm0
  btCollisionObject *v10; // rsi
  bool v11; // r14
  __int64 v12; // r14
  RBX::Assembly *PrimitiveAssembly; // rbp
  __int64 v14; // rax
  boost::intrusive::list_node<void *>::node_ptr next; // rax
  void (__fastcall *v16)(RBX::IndexArray<RBX::IndexedTree,&RBX::IndexedTree::getIndex> *, RBX::IndexArray<RBX::IndexedTree,&RBX::IndexedTree::getIndex> *, __int64); // rax
  void (__fastcall *v17)(RBX::IStage **, RBX::IStage **, __int64); // rax
  void (__fastcall *v18)(_BYTE *, _BYTE *, __int64); // rax
  void (__fastcall *v19)(_BYTE *, _BYTE *, __int64); // rax
  _BYTE v20[88]; // [rsp+0h] [rbp-128h] BYREF
  RBX::Assembly v21; // [rsp+58h] [rbp-D0h] BYREF

  v21.next_ = a5;
  *(_OWORD *)&v21.prev_ = 0x3F800000u;
  *(_OWORD *)&v21.state = 0x3F800000u;
  v21.simConstrainedToGroundCnt = 1065353216;
  memset(&v21.simConstrainedToGroundCnt + 1, 0, 36);
  v8 = (RBX::Body *)((char *)this + 152);
  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  if ( *((_QWORD *)this + 15) )
  {
    v21.simConstrainedToGroundCnt = *((_DWORD *)this + 98);
    v9 = *(_OWORD *)((char *)this + 360);
    *(_OWORD *)&v21.state = *(_OWORD *)((char *)this + 376);
    *(_OWORD *)&v21.prev_ = v9;
    HIDWORD(v21.broadPhaseIslandIndex) = *((_DWORD *)this + 101);
    *(_QWORD *)(&v21.simConstrainedToGroundCnt + 1) = *(_QWORD *)((char *)this + 396);
    v21.assemblyExternalEdges.data = (RBX::Edge **)*((_QWORD *)this + 53);
    *(_OWORD *)&v21.history = *(_OWORD *)((char *)this + 408);
    if ( !*a4 )
    {
      std::runtime_error::runtime_error((std::runtime_error *)&v21, "call to empty boost::function");
      v21._vptr$IPipelined = (int (**)(void))off_2875ED8;
      boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&v21);
    }
    (*(void (__fastcall **)(_QWORD *, RBX::Primitive *, boost::intrusive::list_node<void *>::node_ptr *))((*a4 & 0xFFFFFFFFFFFFFFFELL) + 8))(
      a4 + 1,
      this,
      &v21.prev_);
  }
  if ( newPV->position.translation.x != *((float *)this + 99)
    || newPV->position.translation.y != *((float *)this + 100)
    || newPV->position.translation.z != *((float *)this + 101)
    || !G3D::Matrix3::operator==(&newPV->position.rotation, (const G3D::Matrix3 *)this + 10)
    || newPV->velocity.linear.x != *((float *)this + 102)
    || newPV->velocity.linear.y != *((float *)this + 103)
    || newPV->velocity.linear.z != *((float *)this + 104)
    || newPV->velocity.rotational.x != *((float *)this + 105)
    || newPV->velocity.rotational.y != *((float *)this + 106)
    || newPV->velocity.rotational.z != *((float *)this + 107) )
  {
    v10 = *(btCollisionObject **)(*((_QWORD *)this + 18) + 24LL);
    if ( v10 )
      RBX::Body::updateBulletCollisionObject(v8, v10);
    v11 = 1;
    if ( newPV->position.translation.x == *((float *)this + 99)
      && newPV->position.translation.y == *((float *)this + 100)
      && newPV->position.translation.z == *((float *)this + 101) )
    {
      v11 = !G3D::Matrix3::operator==(&newPV->position.rotation, (const G3D::Matrix3 *)this + 10);
    }
    RBX::Body::setPv(v8, newPV, (const RBX::BodyPvSetter *)this);
    if ( v11 )
    {
      v12 = *(_QWORD *)(*((_QWORD *)this + 17) + 784LL);
      PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this);
      *(_QWORD *)&v20[8] = 0;
      v14 = *a3;
      if ( *a3 )
      {
        *(_QWORD *)&v20[8] = *a3;
        if ( (v14 & 1) != 0 )
        {
          *(_QWORD *)&v20[32] = a3[3];
          *(_OWORD *)&v20[16] = *(_OWORD *)(a3 + 1);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, _BYTE *, _QWORD))(v14 & 0xFFFFFFFFFFFFFFFELL))(a3 + 1, &v20[16], 0);
        }
      }
      *(_QWORD *)&v20[40] = 0;
      next = v21.next_->next_;
      if ( v21.next_->next_ )
      {
        *(_QWORD *)&v20[40] = v21.next_->next_;
        if ( ((unsigned __int8)next & 1) != 0 )
        {
          *(_QWORD *)&v20[64] = v21.next_[1].prev_;
          *(_OWORD *)&v20[48] = *(_OWORD *)&v21.next_->prev_;
        }
        else
        {
          (*(void (__fastcall **)(boost::intrusive::list_node<void *>::node_ptr *, _BYTE *, _QWORD))((unsigned __int64)next & 0xFFFFFFFFFFFFFFFELL))(
            &v21.next_->prev_,
            &v20[48],
            0);
        }
      }
      *(_QWORD *)&v20[72] = v12;
      *(_QWORD *)&v20[80] = this;
      RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly);
      v21._vptr$IPipelined = 0;
      if ( *(_QWORD *)&v20[8] )
      {
        v21._vptr$IPipelined = *(int (***)(void))&v20[8];
        if ( (v20[8] & 1) != 0 )
        {
          v21.parent = *(RBX::IndexedTree **)&v20[32];
          *(_OWORD *)&v21.currentStage = *(_OWORD *)&v20[16];
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, RBX::IStage **, _QWORD))(*(_QWORD *)&v20[8] & 0xFFFFFFFFFFFFFFFELL))(
            &v20[16],
            &v21.currentStage,
            0);
        }
      }
      *(_QWORD *)&v21.index = 0;
      if ( *(_QWORD *)&v20[40] )
      {
        *(_QWORD *)&v21.index = *(_QWORD *)&v20[40];
        if ( (v20[40] & 1) != 0 )
        {
          v21.upper = *(RBX::IndexedMesh **)&v20[64];
          v21.children = *(RBX::IndexArray<RBX::IndexedTree,&RBX::IndexedTree::getIndex> *)&v20[48];
        }
        else
        {
          (*(void (__fastcall **)(_BYTE *, RBX::IndexArray<RBX::IndexedTree,&RBX::IndexedTree::getIndex> *, _QWORD))(*(_QWORD *)&v20[40] & 0xFFFFFFFFFFFFFFFELL))(
            &v20[48],
            &v21.children,
            0);
        }
      }
      *(_OWORD *)&v21.lower = *(_OWORD *)&v20[72];
      RBX::Assembly::visitPrimitivesImpl<RBX::Primitive::setPVInterpolationMTGatherPrims(RBX::PV const&,boost::function<void ()(RBX::Primitive*,RBX::Primitive*)>,boost::function<void ()(RBX::Primitive*,RBX::PV const&)>,boost::function<void ()(RBX::Collision::PrimitiveExtentsChangedCache const&)>)::$_0>(*($DC4BA819A435A13A680FF4DA099B84BD *)v20);
      if ( *(_QWORD *)&v21.index )
      {
        if ( (v21.index & 1) == 0 )
        {
          v16 = *(void (__fastcall **)(RBX::IndexArray<RBX::IndexedTree,&RBX::IndexedTree::getIndex> *, RBX::IndexArray<RBX::IndexedTree,&RBX::IndexedTree::getIndex> *, __int64))(*(_QWORD *)&v21.index & 0xFFFFFFFFFFFFFFFELL);
          if ( v16 )
            v16(&v21.children, &v21.children, 2);
        }
        *(_QWORD *)&v21.index = 0;
      }
      if ( v21._vptr$IPipelined )
      {
        if ( ((__int64)v21._vptr$IPipelined & 1) == 0 )
        {
          v17 = *(void (__fastcall **)(RBX::IStage **, RBX::IStage **, __int64))((unsigned __int64)v21._vptr$IPipelined
                                                                               & 0xFFFFFFFFFFFFFFFELL);
          if ( v17 )
            v17(&v21.currentStage, &v21.currentStage, 2);
        }
        v21._vptr$IPipelined = 0;
      }
      if ( *(_QWORD *)&v20[40] )
      {
        if ( (v20[40] & 1) == 0 )
        {
          v18 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v20[40] & 0xFFFFFFFFFFFFFFFELL);
          if ( v18 )
            v18(&v20[48], &v20[48], 2);
        }
        *(_QWORD *)&v20[40] = 0;
      }
      if ( *(_QWORD *)&v20[8] )
      {
        if ( (v20[8] & 1) == 0 )
        {
          v19 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(*(_QWORD *)&v20[8] & 0xFFFFFFFFFFFFFFFELL);
          if ( v19 )
            v19(&v20[16], &v20[16], 2);
        }
        *(_QWORD *)&v20[8] = 0;
      }
    }
  }
}


// Address: 0x1e2c860 | Name: _ZN3RBX9Primitive34updateAssemblyRootPrimitivesPostMTEv
void __fastcall RBX::Primitive::updateAssemblyRootPrimitivesPostMT(RBX::Primitive *this)
{
  RBX::World *v2; // rdi
  __int64 v3; // rax

  if ( !*((_BYTE *)this + 594) && !*((_BYTE *)this + 595) )
    RBX::World::ticklePrimitive(*((RBX::World **)this + 17), this, 0);
  if ( stru_2AAF990.value && *((_QWORD *)this + 16) )
    RBX::NetworkPhysicsData::checkNetworkPhysicsDataBufferClear(this);
  v2 = (RBX::World *)*((_QWORD *)this + 17);
  if ( v2 && *((_QWORD *)v2 + 34) )
  {
    v3 = *((_QWORD *)this + 16);
    if ( v3 )
      RBX::World::addPrimAndDescendentsSampleToDebugTracker(v2, this, 0, *(_DWORD *)(v3 + 4));
    else
      RBX::World::addPrimSampleToDebugTracker(v2, this, 0);
  }
}


// Address: 0x1e2c8f0 | Name: _ZN3RBX9Primitive35updateAssemblyChildPrimitivesPostMTEb
void __fastcall RBX::Primitive::updateAssemblyChildPrimitivesPostMT(RBX::Primitive *this, bool makeMoving)
{
  __int64 v2; // rax
  __int64 v3; // r15
  __int64 v4; // rbx

  if ( makeMoving )
    RBX::IMoving::makeMoving(*((RBX::IMoving **)this + 55));
  v2 = *((_QWORD *)this + 58);
  if ( (int)((unsigned __int64)(*((_QWORD *)this + 59) - v2) >> 4) > 0 )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      RBX::Collision::Contact::primitiveMovedExternally(
        *(RBX::Collision::Contact **)(v2 + v3),
        *(RBX::Kernel **)(*((_QWORD *)this + 17) + 920LL));
      ++v4;
      v2 = *((_QWORD *)this + 58);
      v3 += 16;
    }
    while ( v4 < (int)((unsigned __int64)(*((_QWORD *)this + 59) - v2) >> 4) );
  }
  RBX::Primitive::wakeUpMechanicalJoints(this);
}


// Address: 0x1e2c980 | Name: _ZN3RBX9Primitive22wakeUpMechanicalJointsEv
void __fastcall RBX::Primitive::wakeUpMechanicalJoints(RBX::Primitive *this)
{
  RBX::Assembly *PrimitiveAssembly; // rbx
  const G3D::Array<RBX::Edge *,10,32> *AssemblyEdges; // rax
  RBX::Edge **data; // r12
  __int64 v4; // r15
  unsigned __int64 v5; // rbx
  RBX::Primitive **v6; // r13

  if ( *((_QWORD *)this + 17) )
  {
    PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this);
    if ( RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly) == this )
    {
      AssemblyEdges = RBX::Assembly::getAssemblyEdges(PrimitiveAssembly, 1);
      if ( AssemblyEdges->num )
      {
        data = AssemblyEdges->data;
        v4 = 8LL * AssemblyEdges->num;
        v5 = 0;
        do
        {
          v6 = (RBX::Primitive **)data[v5 / 8];
          if ( (*((unsigned int (__fastcall **)(RBX::Primitive **))*v6 + 7))(v6) - 7 <= 0x12 )
          {
            RBX::World::ticklePrimitive(*((RBX::World **)this + 17), v6[3], 0);
            RBX::World::ticklePrimitive(*((RBX::World **)this + 17), v6[4], 0);
          }
          v5 += 8LL;
        }
        while ( v4 != v5 );
      }
    }
  }
}


// Address: 0x1e2ca20 | Name: _ZN3RBX9Primitive12zeroVelocityEv
void __fastcall RBX::Primitive::zeroVelocity(RBX::Primitive *this)
{
  RBX::Assembly *PrimitiveAssembly; // rax

  PrimitiveAssembly = RBX::Assembly::getPrimitiveAssembly(this);
  if ( !PrimitiveAssembly || RBX::Assembly::getAssemblyPrimitive(PrimitiveAssembly) == this )
  {
    if ( !(_BYTE)byte_2A08DC8 )
    {
      if ( __cxa_guard_acquire(&byte_2A08DC8) )
      {
        *(_OWORD *)&vel.linear.x = 0;
        *(_QWORD *)&vel.rotational.y = 0;
        __cxa_guard_release(&byte_2A08DC8);
      }
    }
    RBX::Body::setVelocity((RBX::Body *)((char *)this + 152), &vel, (const RBX::BodyPvSetter *)this);
  }
}


// Address: 0x1e2cab0 | Name: _ZN3RBX9Primitive11setVelocityERKNS_8VelocityE
void __fastcall RBX::Primitive::setVelocity(RBX::Primitive *this, const RBX::Velocity *vel)
{
  RBX::Body *v3; // rdi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  RBX::PV v6; // [rsp+0h] [rbp-58h] BYREF

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
    ;
  v3 = (RBX::Body *)((char *)this + 152);
  if ( stru_2AABC90.value )
    RBX::Body::updatePVSafe(v3);
  else
    RBX::Body::updatePV(v3);
  _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
  v4 = *(_OWORD *)((char *)this + 360);
  v5 = *(_OWORD *)((char *)this + 376);
  *(_OWORD *)&v6.position.rotation.elt[2][2] = *(_OWORD *)((char *)this + 392);
  *(_OWORD *)&v6.position.rotation.elt[1][1] = v5;
  *(_OWORD *)&v6.position.rotation.elt[0][0] = v4;
  v6.velocity = *vel;
  RBX::Primitive::setPV(this, &v6);
}


// Address: 0x1e2cb90 | Name: _ZNK3RBX9Primitive18getCoordinateFrameEv
const RBX::CoordinateFrame *__fastcall RBX::Primitive::getCoordinateFrame(const RBX::Primitive *this)
{
  RBX::Body *v2; // rdi

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
    ;
  v2 = (RBX::Body *)((char *)this + 152);
  if ( stru_2AABC90.value )
    RBX::Body::updatePVSafe(v2);
  else
    RBX::Body::updatePV(v2);
  _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
  return (const RBX::CoordinateFrame *)((char *)this + 360);
}


// Address: 0x1e2cc00 | Name: _ZN3RBX9Primitive18setCoordinateFrameERKN3G3D15CoordinateFrameE
void __fastcall RBX::Primitive::setCoordinateFrame(RBX::Primitive *this, const RBX::CoordinateFrame *cFrame)
{
  RBX::Body *v3; // rdi
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  _QWORD **v6; // rax
  _QWORD *i; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  RBX::PV v10; // [rsp+0h] [rbp-68h] BYREF

  while ( _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 1, 0) )
    ;
  v3 = (RBX::Body *)((char *)this + 152);
  if ( stru_2AABC90.value )
    RBX::Body::updatePVSafe(v3);
  else
    RBX::Body::updatePV(v3);
  _InterlockedCompareExchange((volatile signed __int32 *)this + 58, 0, 1);
  v4 = *(_OWORD *)&cFrame->rotation.elt[0][0];
  v5 = *(_OWORD *)&cFrame->rotation.elt[1][1];
  *(_OWORD *)&v10.position.rotation.elt[2][2] = *(_OWORD *)&cFrame->rotation.elt[2][2];
  *(_OWORD *)&v10.position.rotation.elt[1][1] = v5;
  *(_OWORD *)&v10.position.rotation.elt[0][0] = v4;
  v10.velocity = *(RBX::Velocity *)((_BYTE *)this + 17);
  RBX::Primitive::setPV(this, &v10);
  if ( *((_BYTE *)this + 594) )
  {
    v6 = (_QWORD **)*((_QWORD *)this + 58);
    if ( *((_QWORD ***)this + 59) != v6 )
    {
      for ( i = *v6; i; i = *(_QWORD **)(v9 + 16 * v8) )
      {
        (*(void (__fastcall **)(_QWORD *))(*i + 72LL))(i);
        v8 = (unsigned int)(*((_DWORD *)i + (i[1] != (_QWORD)this) + 7) + 1);
        v9 = *((_QWORD *)this + 58);
        if ( (*((_QWORD *)this + 59) - v9) >> 4 <= v8 )
          break;
      }
    }
  }
}


// Address: 0x1e2cd50 | Name: _ZN3RBX9Primitive24getCoordinateFrameUnsafeEv
const RBX::CoordinateFrame *__fastcall RBX::Primitive::getCoordinateFrameUnsafe(RBX::Primitive *this)
{
  RBX::Body::updatePV((RBX::Body *)((char *)this + 152));
  return (const RBX::CoordinateFrame *)((char *)this + 360);
}


// Address: 0x1e2cd70 | Name: _ZN3RBX9Primitive14setSurfaceDataENS_8NormalIdERKNS_11SurfaceDataE
void __fastcall RBX::Primitive::setSurfaceData(
        RBX::Primitive *this,
        RBX::NormalId id,
        const RBX::SurfaceData *newSurfaceData)
{
  _OWORD *v4; // rax
  __int64 v5; // rcx

  v4 = (_OWORD *)*((_QWORD *)this + 77);
  if ( v4 )
    goto LABEL_7;
  if ( !(_BYTE)byte_2A5F9D8 && __cxa_guard_acquire(&byte_2A5F9D8) )
  {
    inputType = NO_INPUT;
    qword_2A5F9CC = 0x3F000000BF000000LL;
    __cxa_guard_release(&byte_2A5F9D8);
  }
  if ( newSurfaceData->inputType != inputType
    || newSurfaceData->paramA != *(float *)&qword_2A5F9CC
    || newSurfaceData->paramB != *((float *)&qword_2A5F9CC + 1) )
  {
    v4 = operator new[](0x48u);
    *v4 = xmmword_3E7710;
    v4[1] = xmmword_3E4E30;
    v4[2] = xmmword_3E5C10;
    v4[3] = xmmword_3E7710;
    *((_QWORD *)v4 + 8) = 0x3F000000BF000000LL;
    *((_QWORD *)this + 77) = v4;
LABEL_7:
    v5 = 3LL * (unsigned int)id;
    *((_DWORD *)v4 + v5 + 2) = LODWORD(newSurfaceData->paramB);
    *(_QWORD *)((char *)v4 + 4 * v5) = *(_QWORD *)&newSurfaceData->inputType;
  }
}


// Address: 0x1e2ce60 | Name: _ZN3RBX9Primitive14setSurfaceTypeENS_8NormalIdENS_11SurfaceTypeE
void __fastcall RBX::Primitive::setSurfaceType(RBX::Primitive *this, RBX::NormalId id, RBX::SurfaceType newSurfaceType)
{
  *((_BYTE *)this + (unsigned int)id + 604) = newSurfaceType;
}


// Address: 0x1e2ce70 | Name: _ZN3RBX9Primitive25nextSpanningEdgeFromJointEPNS_5JointE
RBX::SpanningEdge *__fastcall RBX::Primitive::nextSpanningEdgeFromJoint(RBX::Primitive *this, RBX::Joint *j)
{
  RBX::Joint *v2; // rbx
  int v3; // eax
  unsigned __int64 v4; // rax
  __int64 v5; // rcx

  if ( !j )
    return 0;
  v2 = j;
  while ( 1 )
  {
    if ( (*((unsigned int (__fastcall **)(RBX::Joint *))v2->_vptr$IPipelined + 5))(v2)
      || (*((unsigned int (__fastcall **)(RBX::Joint *))v2->_vptr$IPipelined + 7))(v2) - 12 > 0xD
      || (BYTE4(v2[1]._vptr$IPipelined) & 2) != 0 )
    {
      if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))v2->_vptr$IPipelined + 5))(v2)
        && (*((unsigned int (__fastcall **)(RBX::Joint *))v2->_vptr$IPipelined + 7))(v2) - 1 < 6 )
      {
        break;
      }
      if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))v2->_vptr$IPipelined + 5))(v2)
        && (*((unsigned int (__fastcall **)(RBX::Joint *))v2->_vptr$IPipelined + 7))(v2) - 7 < 0x13 )
      {
        break;
      }
      if ( !(*((unsigned int (__fastcall **)(RBX::Joint *))v2->_vptr$IPipelined + 5))(v2) )
      {
        v3 = (*((__int64 (__fastcall **)(RBX::Joint *))v2->_vptr$IPipelined + 7))(v2);
        if ( v3 == 26 || !v3 )
          break;
      }
    }
    v4 = (unsigned int)(*(&v2->index0 + (v2->prim0 != this)) + 1);
    v5 = *((_QWORD *)this + 62);
    if ( (*((_QWORD *)this + 63) - v5) >> 4 > v4 )
    {
      v2 = *(RBX::Joint **)(v5 + 16 * v4);
      if ( v2 )
        continue;
    }
    return 0;
  }
  return &v2->RBX::SpanningEdge;
}


// Address: 0x1e2cfb0 | Name: _ZThn16_N3RBX9Primitive20getFirstSpanningEdgeEv
void __fastcall `non-virtual thunk to'RBX::Primitive::getFirstSpanningEdge(RBX::Primitive *this)
{
  RBX::Primitive *v1; // rdi
  RBX::Joint **v2; // rax

  v1 = (RBX::Primitive *)((char *)this - 16);
  if ( !stru_2AAFBA0.value || !*((_QWORD *)v1 + 56) )
  {
    v2 = (RBX::Joint **)*((_QWORD *)v1 + 62);
    if ( *((RBX::Joint ***)v1 + 63) == v2 )
      RBX::Primitive::nextSpanningEdgeFromJoint(v1, 0);
    else
      RBX::Primitive::nextSpanningEdgeFromJoint(v1, *v2);
  }
}


// Address: 0x1e2d080 | Name: _ZThn16_N3RBX9Primitive19getNextSpanningEdgeEPNS_12SpanningEdgeE
void __fastcall `non-virtual thunk to'RBX::Primitive::getNextSpanningEdge(
        RBX::Primitive *this,
        RBX::SpanningEdge *edge)
{
  int (**v2)(void); // rdi
  RBX::SpanningEdge *v3; // rax
  RBX::SpanningEdge *v4; // rcx
  RBX::SpanningEdge *v5; // rax
  unsigned __int64 v6; // rax
  int (*v7)(void); // rcx
  RBX::Joint **v8; // rax

  v2 = (int (**)(void))((char *)this - 16);
  if ( !stru_2AAFBA0.value )
    goto LABEL_5;
  v3 = (RBX::SpanningEdge *)v2[56];
  v4 = v3 + 6;
  if ( !v3 )
    v4 = 0;
  if ( v4 != edge )
  {
LABEL_5:
    v5 = edge - 6;
    if ( !edge )
      v5 = 0;
    v6 = (unsigned int)(*((_DWORD *)&v5[5]._vptr$SpanningEdge + (v5[3]._vptr$SpanningEdge != v2)) + 1);
    v7 = v2[62];
    if ( ((char *)v2[63] - (char *)v7) >> 4 > v6 )
    {
      RBX::Primitive::nextSpanningEdgeFromJoint((RBX::Primitive *)v2, *((RBX::Joint **)v7 + 2 * v6));
      return;
    }
    goto LABEL_11;
  }
  v8 = (RBX::Joint **)v2[62];
  if ( (char *)v2[63] == (char *)v8 )
  {
LABEL_11:
    RBX::Primitive::nextSpanningEdgeFromJoint((RBX::Primitive *)v2, 0);
    return;
  }
  RBX::Primitive::nextSpanningEdgeFromJoint((RBX::Primitive *)v2, *v8);
}


// Address: 0x1e2d110 | Name: _ZNK3RBX9Primitive20isGeometryOrthogonalEv
bool __fastcall RBX::Primitive::isGeometryOrthogonal(const RBX::Primitive *this)
{
  return (*(bool (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 144LL))(*((_QWORD *)this + 18));
}


// Address: 0x1e2d120 | Name: _ZN3RBX9Primitive17calculateSortSizeEv
void __fastcall RBX::Primitive::calculateSortSize(RBX::Primitive *this)
{
  float *v1; // rax
  float v2; // xmm1_4
  float v3; // xmm0_4
  float v4; // xmm2_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  unsigned __int8 v7; // dl
  int v8; // ecx

  v1 = (float *)*((_QWORD *)this + 18);
  v2 = v1[2];
  v3 = v1[3];
  v4 = v1[4];
  if ( v3 <= v2 )
  {
    if ( v4 > v3 )
    {
      v5 = v2 * v4;
      goto LABEL_7;
    }
  }
  else if ( v4 > v2 )
  {
    v5 = v3 * v4;
    goto LABEL_7;
  }
  v5 = v3 * v2;
LABEL_7:
  v6 = floorf(v5 * 50.0);
  v7 = *((_BYTE *)this + 603) - 1;
  v8 = 1;
  if ( v7 <= 2u )
    v8 = dword_5719D4[(char)v7];
  *((_DWORD *)this + 134) = (int)(float)(v6 + flt_4907B0[v6 >= 0.0]) * v8 + 1;
}


// Address: 0x1e2d1c0 | Name: _ZN3RBX9Primitive16getCalculateMassEv
float __fastcall RBX::Primitive::getCalculateMass(RBX::Primitive *this)
{
  float v2; // [rsp+Ch] [rbp-Ch]

  v2 = (*(float (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 208LL))(*((_QWORD *)this + 18));
  return RBX::MaterialProperties::getDensity(this) * v2;
}


// Address: 0x1e2d200 | Name: _ZNK3RBX9Primitive17computeIsGroundedEv
bool __fastcall RBX::Primitive::computeIsGrounded(const RBX::Primitive *this)
{
  const RBX::Assembly *ConstPrimitiveAssembly; // rax

  return !*((_BYTE *)this + 594)
      && (ConstPrimitiveAssembly = RBX::Assembly::getConstPrimitiveAssembly(this)) != 0
      && RBX::Assembly::computeIsGrounded(ConstPrimitiveAssembly);
}


// Address: 0x1e2d230 | Name: _ZN3RBX9Primitive22setCollisionGroupIndexEa
void __fastcall RBX::Primitive::setCollisionGroupIndex(RBX::Primitive *this, int8_t index)
{
  RBX::World *v3; // rdi

  if ( *((_BYTE *)this + 599) != index )
  {
    *((_BYTE *)this + 599) = index;
    v3 = (RBX::World *)*((_QWORD *)this + 17);
    if ( v3 )
    {
      RBX::World::onPrimitivePreventCollideChanged(v3, this);
      RBX::World::onPrimitiveGeometryChanged(*((RBX::World **)this + 17), this);
    }
  }
}


// Address: 0x1e2d270 | Name: _ZN3RBX10Reflection4Type12getSingletonINS_16NetworkOwnershipEEERKS1_v
const RBX::Reflection::Type *__cdecl RBX::Reflection::Type::getSingleton<RBX::NetworkOwnership>()
{
  if ( !(_BYTE)byte_2A5FA98 && __cxa_guard_acquire(&byte_2A5FA98) )
  {
    RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *)qword_2A5F9E0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::~EnumDesc,
      qword_2A5F9E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FA98);
  }
  return (const RBX::Reflection::Type *)qword_2A5F9E0;
}


// Address: 0x1e2d2e0 | Name: _Z32_EnumRegistrar__NetworkOwnershipv
void __cdecl _EnumRegistrar__NetworkOwnership()
{
  if ( !(_BYTE)byte_2A5FA98 )
  {
    if ( __cxa_guard_acquire(&byte_2A5FA98) )
    {
      RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *)qword_2A5F9E0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::~EnumDesc,
        qword_2A5F9E0,
        &dso_handle);
      __cxa_guard_release(&byte_2A5FA98);
    }
  }
}


// Address: 0x1e2e940 | Name: _GLOBAL__sub_I_Primitive.cpp
void __cdecl GLOBAL__sub_I_Primitive_cpp()
{
  qword_2AAFB70 = (__int64)boost::system::generic_category();
  qword_2AAFB78 = (__int64)boost::system::generic_category();
  qword_2AAFB80 = (__int64)boost::system::system_category();
  stru_2AAFB88.value = 0;
  stru_2AAFB88.name = "EnableWakingPGSJointsForNonSolverPrimitives";
  dword_2AAFB98 = FLog::RegisterFlag(
                    "EnableWakingPGSJointsForNonSolverPrimitives",
                    &stru_2AAFB88,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AAFBA0.value = 1;
  stru_2AAFBA0.name = "DontInsertGroundJoints";
  dword_2AAFBB0 = FLog::RegisterFlag("DontInsertGroundJoints", &stru_2AAFBA0, FastVarType::FASTVARTYPE_STATIC);
  stru_2AAFBB8.value = 0;
  stru_2AAFBB8.name = "RemoveUsesOfIsAutoJoint";
  dword_2AAFBC8 = FLog::RegisterFlag("RemoveUsesOfIsAutoJoint", &stru_2AAFBB8, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AAFBCC = RBX::Memory::registerCategory(
                    "physics/geometry",
                    RBX::Memory::DeveloperTag::DeveloperTag_PhysicsParts);
  dword_2AAFBD0 = 0;
  if ( !(_BYTE)byte_2A5FA98 && __cxa_guard_acquire(&byte_2A5FA98) )
  {
    RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *)qword_2A5F9E0);
    __cxa_atexit(
      (void (*)(void *))RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::~EnumDesc,
      qword_2A5F9E0,
      &dso_handle);
    __cxa_guard_release(&byte_2A5FA98);
  }
  dword_2AAFBD4 = 0;
  if ( !(_BYTE)byte_2A5FA98 )
  {
    if ( __cxa_guard_acquire(&byte_2A5FA98) )
    {
      RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::EnumDesc((RBX::Reflection::EnumDesc<RBX::NetworkOwnership> *)qword_2A5F9E0);
      __cxa_atexit(
        (void (*)(void *))RBX::Reflection::EnumDesc<RBX::NetworkOwnership>::~EnumDesc,
        qword_2A5F9E0,
        &dso_handle);
      __cxa_guard_release(&byte_2A5FA98);
    }
  }
}


