// Address: 0x1be6890 | Name: _ZNK3RBX16TriangleMeshPart21getPhysicalConfigDataEv
const RBX::SharedString *__fastcall RBX::TriangleMeshPart::getPhysicalConfigData(const RBX::TriangleMeshPart *this)
{
  return (const RBX::SharedString *)((char *)this + 352);
}


// Address: 0x1be68a0 | Name: _ZN3RBX16TriangleMeshPart20setCollisionFidelityENS_17CollisionFidelityE
void __fastcall RBX::TriangleMeshPart::setCollisionFidelity(RBX::TriangleMeshPart *this, RBX::CollisionFidelity value)
{
  if ( *((_DWORD *)this + 90) != value )
  {
    *((_DWORD *)this + 90) = value;
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8A630);
  }
}


// Address: 0x1be68c0 | Name: _ZN3RBX16TriangleMeshPart10setLODDataERKNS_12BinaryStringE
void __fastcall RBX::TriangleMeshPart::setLODData(RBX::TriangleMeshPart *this, const RBX::BinaryString *pd)
{
  size_t v2; // r8
  const void *v3; // r9
  unsigned __int64 v6; // rcx
  void *v7; // rax
  size_t v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  char *v11; // rsi
  unsigned __int64 v12; // rax
  __int64 v13; // r12
  int v14; // edx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // r9
  int i; // r14d
  int v19; // eax
  __int64 v20; // rcx
  RBX *v21; // rbp
  RBX *exception; // rbp
  int v23; // [rsp+8h] [rbp-150h] BYREF
  int v24; // [rsp+Ch] [rbp-14Ch] BYREF
  __int128 v25; // [rsp+10h] [rbp-148h] BYREF
  int *v26; // [rsp+20h] [rbp-138h]
  _QWORD v27[8]; // [rsp+28h] [rbp-130h] BYREF
  __int128 v28; // [rsp+68h] [rbp-F0h]
  void *ptr[2]; // [rsp+78h] [rbp-E0h]
  int v30; // [rsp+88h] [rbp-D0h]
  _QWORD v31[17]; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+118h] [rbp-40h]
  int v33; // [rsp+120h] [rbp-38h]

  if ( !stru_2A5A668.value )
    return;
  v6 = *((unsigned __int8 *)this + 376);
  v7 = (void *)(v6 >> 1);
  v8 = v6 >> 1;
  if ( (v6 & 1) != 0 )
    v8 = *((_QWORD *)this + 48);
  v9 = *(unsigned __int8 *)pd;
  if ( (v9 & 1) != 0 )
    v10 = *((_QWORD *)pd + 1);
  else
    v10 = v9 >> 1;
  if ( v8 == v10 )
  {
    if ( (v9 & 1) != 0 )
      v11 = (char *)*((_QWORD *)pd + 2);
    else
      v11 = (char *)pd + 1;
    if ( (v6 & 1) != 0 )
    {
      if ( !v8 || !memcmp(*((const void **)this + 49), v11, v8) )
        return;
    }
    else
    {
      if ( !v8 )
        return;
      v6 = 0;
      while ( 1 )
      {
        LODWORD(v8) = *((unsigned __int8 *)this + v6 + 377);
        if ( (_BYTE)v8 != v11[v6] )
          break;
        if ( v7 == (void *)++v6 )
          return;
      }
    }
  }
  *((_DWORD *)this + 100) = 0;
  if ( stru_2A8A590.value )
  {
    v12 = *(unsigned __int8 *)pd;
    if ( (v12 & 1) != 0 )
    {
      if ( !*((_QWORD *)pd + 1) )
      {
LABEL_24:
        if ( !(unsigned int)std::string::compare(pd, 0, -1, &uri_string, 0) )
        {
          std::string::operator=((soap *)((char *)this + 376), (int)pd, v8, (void *)v6, v2, v3);
          RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8A698);
          return;
        }
      }
    }
    else if ( !(v12 >> 1) )
    {
      goto LABEL_24;
    }
  }
  if ( stru_2A8A578.value )
  {
    v23 = 0;
    v31[0] = &off_2875320;
    v25 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v31, v27);
    v32 = 0;
    v33 = -1;
    *(_QWORD *)&v25 = &off_28751B0;
    v31[0] = off_2875200;
    v26 = &off_28751D8;
    std::streambuf::basic_streambuf(v27);
    v27[0] = &off_28753A8;
    *(_OWORD *)ptr = 0;
    v28 = 0;
    v30 = 24;
    std::stringbuf::str((std::stringbuf *)v27, pd);
    std::istream::read(&v25, &v23, 4);
    if ( (*((_BYTE *)&v27[1] + *(_QWORD *)(v25 - 24)) & 5) != 0 || (unsigned int)(v23 - 1) > 3 )
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Error while decoding triangle mesh LOD data: malformed LOD count");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
    v13 = 0;
    do
    {
      v24 = 0;
      std::istream::read(&v25, &v24, 4);
      if ( (*((_BYTE *)&v27[1] + *(_QWORD *)(v25 - 24)) & 5) != 0 )
      {
        v21 = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(v21, "Error while decoding triangle mesh LOD data: malformed LOD error");
        __cxa_throw(
          v21,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      *((_DWORD *)this + v13++ + 101) = v24;
    }
    while ( v13 < v23 );
    *((_DWORD *)this + 100) = v23;
    std::string::operator=((soap *)((char *)this + 376), (int)pd, v14, v15, v16, v17);
    *(_QWORD *)&v25 = &off_28751B0;
    v31[0] = off_2875200;
    v26 = &off_28751D8;
    v27[0] = &off_28753A8;
    if ( (v28 & 1) != 0 )
      operator delete(ptr[0]);
  }
  else
  {
    std::string::operator=((soap *)((char *)this + 376), (int)pd, v8, (void *)v6, v2, v3);
    v23 = 0;
    v31[0] = &off_2875320;
    v25 = (unsigned __int64)&off_28752F8;
    std::ios_base::init((std::ios_base *)v31, v27);
    v32 = 0;
    v33 = -1;
    *(_QWORD *)&v25 = &off_28751B0;
    v31[0] = off_2875200;
    v26 = &off_28751D8;
    std::streambuf::basic_streambuf(v27);
    v27[0] = &off_28753A8;
    *(_OWORD *)ptr = 0;
    v28 = 0;
    v30 = 24;
    std::stringbuf::str((std::stringbuf *)v27, pd);
    std::istream::read(&v25, &v23, 4);
    if ( v23 > 0 )
    {
      for ( i = 0; i < v23; ++i )
      {
        v24 = 0;
        std::istream::read(&v25, &v24, 4);
        v19 = v24;
        v20 = *((unsigned int *)this + 100);
        *((_DWORD *)this + 100) = v20 + 1;
        *((_DWORD *)this + v20 + 101) = v19;
      }
    }
    *(_QWORD *)&v25 = &off_28751B0;
    v31[0] = off_2875200;
    v26 = &off_28751D8;
    v27[0] = &off_28753A8;
    if ( (v28 & 1) != 0 )
      operator delete(ptr[0]);
  }
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v25, off_2875218);
  std::ios::~ios();
  RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8A698);
}


// Address: 0x1be6f40 | Name: _ZN3RBX16TriangleMeshPartC2Ev
void __fastcall RBX::TriangleMeshPart::TriangleMeshPart(RBX::TriangleMeshPart *this, void **vtt)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  RBX::Vector3 initialSize; // [rsp+8h] [rbp-30h] BYREF

  *(_QWORD *)&initialSize.x = 0x3F99999A40800000LL;
  initialSize.z = 2.0;
  RBX::PartInstance::PartInstance((RBX::PartInstance *)this, vtt + 2, &initialSize);
  v2 = vtt[1];
  *(_QWORD *)this = v2;
  *(_QWORD *)((char *)this + *(v2 - 3)) = vtt[11];
  *((_QWORD *)this + 16) = &off_2905018;
  *((_QWORD *)this + 20) = &off_2905058;
  *((_QWORD *)this + 25) = vtt[12];
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(this);
  v3 = *vtt;
  *(_QWORD *)this = *vtt;
  *(_QWORD *)((char *)this + *(v3 - 3)) = vtt[13];
  *((_QWORD *)this + 16) = &off_2962760;
  *((_QWORD *)this + 20) = &off_29627A0;
  *((_QWORD *)this + 25) = vtt[14];
  *(_OWORD *)((char *)this + 328) = 0;
  *((_QWORD *)this + 43) = 0;
  RBX::SharedString::SharedString((RBX::SharedString *)this + 44);
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_QWORD *)this + 50) = 1;
}


// Address: 0x1be7080 | Name: _ZN3RBX16TriangleMeshPart21setPhysicalConfigDataERKNS_12SharedStringE
void __fastcall RBX::TriangleMeshPart::setPhysicalConfigData(
        RBX::TriangleMeshPart *this,
        const RBX::SharedString *data)
{
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v2; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *h; // rax
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *v4; // rcx
  boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > v5; // [rsp+0h] [rbp-18h] BYREF

  v5.h = v2;
  if ( RBX::SharedString::operator!=((const RBX::SharedString *)this + 44, data) )
  {
    h = data->flyweight.h.h;
    _InterlockedExchangeAdd((volatile signed __int32 *)data->flyweight.h.h + 10, 1u);
    v4 = (const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *)*((_QWORD *)this + 44);
    *((_QWORD *)this + 44) = h;
    v5.h = v4;
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v5);
    RBX::TriangleMeshPart::updateCollisionDataInternal(this);
    RBX::Instance::raisePropertyChanged((RBX::Instance *)this, &stru_2A8A5D8);
  }
}


// Address: 0x1be70e0 | Name: _ZN3RBX16TriangleMeshPart27updateCollisionDataInternalEv
void __fastcall RBX::TriangleMeshPart::updateCollisionDataInternal(RBX::TriangleMeshPart *this)
{
  const RBX::SharedString *v2; // r15
  const std::string *Contents; // rbx
  unsigned __int64 v4; // rax
  bool v5; // bp
  size_t v6; // rdx
  char v7; // r12
  char *v8; // rsi
  const RBX::Primitive *v9; // rdi
  __int64 v10; // rcx
  RBX::Geometry::GeometryType GeometryType; // eax
  RBX::Primitive *v12; // rdi
  RBX::Primitive *v13; // rdi
  __m128 v14; // xmm0
  float v15; // xmm1_4
  __m128 v16; // xmm0
  __m128d v17; // xmm0
  RBX::TriangleMesh *v18; // r15
  int version; // eax
  __int128 s2; // [rsp+0h] [rbp-78h] BYREF
  void *ptr; // [rsp+10h] [rbp-68h]
  double v22; // [rsp+20h] [rbp-58h]
  double v23; // [rsp+28h] [rbp-50h]
  RBX::Vector3 raycastMeshScale; // [rsp+30h] [rbp-48h] BYREF
  RBX::Vector3 collisionGeomScale; // [rsp+40h] [rbp-38h] BYREF

  v2 = (const RBX::SharedString *)((char *)this + 352);
  Contents = RBX::SharedString::getContents((const RBX::SharedString *)this + 44);
  v4 = *(unsigned __int8 *)Contents;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)Contents + 1) )
      goto LABEL_6;
  }
  else if ( v4 >> 1 )
  {
    goto LABEL_6;
  }
  if ( (unsigned int)std::string::compare(Contents, 0, -1, &uri_string, 0) )
  {
LABEL_6:
    v5 = 1;
    if ( RBX::TriangleMesh::validateIsBlockData(Contents) )
      goto LABEL_30;
    RBX::TriangleMesh::getPlaceholderData((RBX::TriangleMesh *)&s2);
    v6 = (unsigned __int64)*(unsigned __int8 *)Contents >> 1;
    if ( (*(_BYTE *)Contents & 1) != 0 )
      v6 = *((_QWORD *)Contents + 1);
    v7 = s2;
    if ( (s2 & 1) != 0 )
    {
      if ( v6 != *((_QWORD *)&s2 + 1) )
        goto LABEL_24;
    }
    else if ( v6 != (unsigned __int64)(unsigned __int8)s2 >> 1 )
    {
      goto LABEL_24;
    }
    if ( (s2 & 1) != 0 )
      v8 = (char *)ptr;
    else
      v8 = (char *)&s2 + 1;
    if ( (*(_BYTE *)Contents & 1) != 0 )
    {
      if ( !v6 )
      {
        v5 = 1;
        if ( (s2 & 1) == 0 )
        {
LABEL_30:
          if ( this )
            goto LABEL_31;
LABEL_16:
          v9 = 0;
          goto LABEL_32;
        }
LABEL_29:
        operator delete(ptr);
        goto LABEL_30;
      }
      v5 = memcmp(*((const void **)Contents + 2), v8, v6) == 0;
    }
    else
    {
      v5 = 1;
      if ( v6 )
      {
        v10 = 0;
        while ( *((_BYTE *)Contents + v10 + 1) == v8[v10] )
        {
          if ( (unsigned __int64)*(unsigned __int8 *)Contents >> 1 == ++v10 )
            goto LABEL_28;
        }
LABEL_24:
        v5 = 0;
        if ( (s2 & 1) == 0 )
          goto LABEL_30;
        goto LABEL_29;
      }
    }
LABEL_28:
    if ( (v7 & 1) == 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
  v5 = 1;
  if ( !this )
    goto LABEL_16;
LABEL_31:
  v9 = (const RBX::Primitive *)*((_QWORD *)this + 29);
LABEL_32:
  GeometryType = RBX::Primitive::getGeometryType(v9);
  if ( v5 )
  {
    if ( GeometryType != GEOMETRY_BLOCK )
    {
      if ( this )
        v12 = (RBX::Primitive *)*((_QWORD *)this + 29);
      else
        v12 = 0;
      RBX::Primitive::resetGeometryTypeJointSafe(v12, GEOMETRY_BLOCK);
    }
    *((_DWORD *)this + 90) = 2;
  }
  else
  {
    if ( GeometryType != GEOMETRY_TRI_MESH )
    {
      if ( this )
        v13 = (RBX::Primitive *)*((_QWORD *)this + 29);
      else
        v13 = 0;
      RBX::Primitive::resetGeometryTypeJointSafe(v13, GEOMETRY_TRI_MESH);
    }
    v14 = _mm_mul_ps((__m128)*((unsigned __int64 *)this + 46), (__m128)*((unsigned __int64 *)this + 46));
    v15 = (float)(*((float *)this + 91) * *((float *)this + 91)) + v14.m128_f32[0];
    v16 = _mm_shuffle_ps(v14, v14, 229);
    v16.m128_f32[0] = v16.m128_f32[0] + v15;
    if ( v16.m128_f32[0] != 0.0 )
    {
      v17 = (__m128d)_mm_and_ps(v16, (__m128)xmmword_3E5B40);
      v23 = *(float *)v17.m128d_f64;
      v22 = *(float *)v17.m128d_f64 + 1.0;
      v17.m128d_f64[0] = G3D::inf();
      v17.m128d_f64[0] = _mm_cmpeq_sd(v17, (__m128d)*(unsigned __int64 *)&v22).m128d_f64[0];
      if ( COERCE_DOUBLE(
             *(_QWORD *)&v17.m128d_f64[0] & 0x3EE4F8B580000000LL
           | ~*(_QWORD *)&v17.m128d_f64[0] & COERCE_UNSIGNED_INT64(v22 * 0.000009999999747378752)) < v23
        && (!stru_2A8A5A8.value || G3D::isFinite(-0.0) && G3D::isFinite(-0.0) && G3D::isFinite(-0.0)) )
      {
        s2 = 0;
        ptr = 0;
        RBX::SharedString::getBase64EncodedMd5Hash(v2, (std::string *)&s2);
        v18 = *(RBX::TriangleMesh **)(*((_QWORD *)this + 29) + 144LL);
        *(_QWORD *)&collisionGeomScale.x = (*(double (__fastcall **)(RBX::TriangleMeshPart *))(*(_QWORD *)this + 784LL))(this);
        collisionGeomScale.z = -0.0;
        *(_QWORD *)&raycastMeshScale.x = (*(double (__fastcall **)(RBX::TriangleMeshPart *))(*(_QWORD *)this + 776LL))(this);
        raycastMeshScale.z = -0.0;
        if ( RBX::TriangleMesh::setCollisionGeometry(
               v18,
               (const std::string *)&s2,
               Contents,
               &collisionGeomScale,
               &raycastMeshScale) )
        {
          *((_DWORD *)this + 90) = (*((int (__fastcall **)(RBX::BulletDecompWrapper::ShapeType *))v18->compound.entry->value.decomp->_vptr$btCollisionShape
                                    + 23))(v18->compound.entry->value.decomp) < 2;
          RBX::Primitive::forceRecomputeFastFuzzyExtents(*((RBX::Primitive **)this + 29));
          RBX::Primitive::updateMassValues(*((RBX::Primitive **)this + 29));
        }
        else
        {
          version = v18->version;
          if ( version != -1 && version < dword_2862938 )
            RBX::TriangleMeshPart::processOutOfDateData(this);
        }
        if ( (s2 & 1) != 0 )
          operator delete(ptr);
      }
    }
  }
}


// Address: 0x1be7480 | Name: _ZN3RBX16TriangleMeshPart29setCollisionFidelityValueOnlyENS_17CollisionFidelityE
void __fastcall RBX::TriangleMeshPart::setCollisionFidelityValueOnly(
        RBX::TriangleMeshPart *this,
        RBX::CollisionFidelity value)
{
  if ( *((_DWORD *)this + 90) != value )
    *((_DWORD *)this + 90) = value;
}


// Address: 0x1be7500 | Name: _ZN3RBX16TriangleMeshPart29generateCollisionGeometryDataENS_17CollisionFidelityERKNS_12ArrayDynamicIfEERKNS2_IjEE
void __fastcall RBX::TriangleMeshPart::generateCollisionGeometryData(
        RBX::TriangleMeshPart *this,
        RBX::CollisionFidelity fidelity,
        const RBX::ArrayDynamic<float> *vertexFloats,
        const RBX::ArrayDynamic<unsigned int> *indexInts)
{
  RBX::Primitive *v5; // rdi
  RBX::SharedString v6; // [rsp+8h] [rbp-30h] BYREF
  _BYTE v7[16]; // [rsp+10h] [rbp-28h] BYREF
  void *ptr; // [rsp+20h] [rbp-18h]

  if ( fidelity )
  {
    if ( fidelity == RBX::CollisionFidelity::CollisionFidelity_Hull )
    {
      RBX::TriangleMesh::generateCollisionGeometryHull(v7, vertexFloats, indexInts);
      RBX::SharedString::SharedString(&v6, (std::string *)v7);
      (*(void (__fastcall **)(RBX::TriangleMeshPart *, RBX::SharedString *))(*(_QWORD *)this + 656LL))(this, &v6);
    }
    else
    {
      if ( fidelity != RBX::CollisionFidelity::CollisionFidelity_Box )
        return;
      if ( this )
        v5 = (RBX::Primitive *)*((_QWORD *)this + 29);
      else
        v5 = 0;
      RBX::Primitive::resetGeometryTypeJointSafe(v5, GEOMETRY_BLOCK);
      RBX::TriangleMesh::getBlockData((RBX::TriangleMesh *)v7);
      RBX::SharedString::SharedString(&v6, (std::string *)v7);
      (*(void (__fastcall **)(RBX::TriangleMeshPart *, RBX::SharedString *))(*(_QWORD *)this + 656LL))(this, &v6);
    }
  }
  else
  {
    RBX::TriangleMesh::generateCollisionGeometryDefault(v7, vertexFloats, indexInts);
    RBX::SharedString::SharedString(&v6, (std::string *)v7);
    (*(void (__fastcall **)(RBX::TriangleMeshPart *, RBX::SharedString *))(*(_QWORD *)this + 656LL))(this, &v6);
  }
  boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v6.flyweight.h);
  if ( (v7[0] & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1be7630 | Name: _ZN3RBX16TriangleMeshPart19updateGeometryScaleERKN3G3D7Vector3ES4_
void __fastcall RBX::TriangleMeshPart::updateGeometryScale(
        RBX::TriangleMeshPart *this,
        const RBX::Vector3 *collisionGeometryScale,
        const RBX::Vector3 *raycastGeometryScale)
{
  const RBX::Primitive *v5; // rdi

  if ( this )
    v5 = (const RBX::Primitive *)*((_QWORD *)this + 29);
  else
    v5 = 0;
  if ( RBX::Primitive::getGeometryType(v5) == GEOMETRY_TRI_MESH )
  {
    RBX::TriangleMesh::updateObjectScale(
      *(RBX::TriangleMesh **)(*((_QWORD *)this + 29) + 144LL),
      (const RBX::SharedString *)this + 44,
      collisionGeometryScale,
      raycastGeometryScale);
    RBX::Primitive::updateMassValues(*((RBX::Primitive **)this + 29));
  }
}


// Address: 0x1be7690 | Name: _ZN3RBX16TriangleMeshPart20processOutOfDateDataEv
void __fastcall RBX::TriangleMeshPart::processOutOfDateData(RBX::TriangleMeshPart *this)
{
  RBX::DataModel *v1; // rax
  rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::DataModel *)> *v2; // rbx
  RBX::DataModel *v3; // rcx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Primitive *v5; // rdi
  boost::shared_ptr<RBX::Instance> v6; // [rsp+0h] [rbp-38h]
  boost::shared_ptr<RBX::Instance> args; // [rsp+10h] [rbp-28h] BYREF

  v1 = RBX::DataModel::get((RBX::Instance *)this);
  if ( v1 )
  {
    v2 = (rbx::signal<void (boost::shared_ptr<RBX::Instance>,RBX::DataModel *)> *)v1;
    if ( RBX::DataModel::isEditModeDmInStudio(v1) )
    {
      if ( v2[162].head.px )
      {
        RBX::shared_from<RBX::TriangleMeshPart>(this);
        args = v6;
        rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,RBX::DataModel *)>::operator()(
          v2 + 162,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v2, &args),
          v3);
        pi = args.pn.pi_;
        if ( args.pn.pi_ )
        {
          if ( !_InterlockedSub(&args.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
    }
    else
    {
      if ( this )
        v5 = (RBX::Primitive *)*((_QWORD *)this + 29);
      else
        v5 = 0;
      RBX::Primitive::setGeometryType(v5, GEOMETRY_BLOCK);
    }
  }
}


// Address: 0x1be7800 | Name: _ZN3RBX16TriangleMeshPart36getTriangleMeshPartCanUseNewPipelineEv
bool __fastcall RBX::TriangleMeshPart::getTriangleMeshPartCanUseNewPipeline(RBX::TriangleMeshPart *this)
{
  const std::string *Contents; // rax
  unsigned __int64 v2; // rdx
  unsigned __int64 v3; // rdx
  bool v4; // cl

  Contents = RBX::SharedString::getContents((const RBX::SharedString *)this + 44);
  v2 = *(unsigned __int8 *)Contents;
  if ( (v2 & 1) != 0 )
    v3 = *((_QWORD *)Contents + 1);
  else
    v3 = v2 >> 1;
  v4 = 1;
  if ( !v3 )
    return (unsigned int)std::string::compare(Contents, 0, -1, &uri_string, 0) != 0;
  return v4;
}


// Address: 0x1be7860 | Name: _ZN3RBX16TriangleMeshPart31migrateLegacyPhysicalConfigDataEPNS_20CSGDictionaryServiceE
void __fastcall RBX::TriangleMeshPart::migrateLegacyPhysicalConfigData(
        RBX::TriangleMeshPart *this,
        RBX::CSGDictionaryService *dictionaryService)
{
  unsigned __int64 v2; // rdx
  char *v3; // rbx
  unsigned __int64 v4; // rdx
  RBX::SharedString v5; // [rsp+0h] [rbp-1A8h] BYREF
  _BYTE v6[16]; // [rsp+8h] [rbp-1A0h] BYREF
  void *v7; // [rsp+18h] [rbp-190h]
  int version; // [rsp+24h] [rbp-184h] BYREF
  RBX::TriangleMesh::InertiaData v9; // [rsp+28h] [rbp-180h] BYREF
  RBX::TriangleMesh geometryDataStream; // [rsp+60h] [rbp-148h] BYREF
  __int64 v11; // [rsp+168h] [rbp-40h]
  int v12; // [rsp+170h] [rbp-38h]

  if ( stru_2A93D38.value && boost::thread_detail::enter_once_region(&stru_2A8A6F0) )
  {
    RBX::Analytics::Event::trackEvent("Action", "MigrateTriangleMeshData3", (const char *)&uri_string, 0, 0);
    boost::thread_detail::commit_once_region(&stru_2A8A6F0);
  }
  if ( dictionaryService )
  {
    if ( RBX::FlyweightService::isHashKey((RBX::TriangleMeshPart *)((char *)this + 328)) )
    {
      RBX::FlyweightService::retrieveStringData(dictionaryService, (RBX::TriangleMeshPart *)((char *)this + 328));
      if ( RBX::FlyweightService::isHashKey((RBX::TriangleMeshPart *)((char *)this + 328)) )
      {
        RBX::resetLegacyPhysicsData(this);
        memset(&geometryDataStream, 0, 24);
        RBX::SharedString::SharedString((RBX::SharedString *)&v9, (std::string *)&geometryDataStream);
        (*(void (__fastcall **)(RBX::TriangleMeshPart *, RBX::TriangleMesh::InertiaData *))(*(_QWORD *)this + 656LL))(
          this,
          &v9);
        goto LABEL_10;
      }
    }
  }
  if ( RBX::TriangleMesh::validateIsBlockData((RBX::TriangleMeshPart *)((char *)this + 328)) )
  {
    RBX::resetLegacyPhysicsData(this);
    RBX::TriangleMesh::getBlockData(&geometryDataStream);
    RBX::SharedString::SharedString((RBX::SharedString *)&v9, (std::string *)&geometryDataStream);
    (*(void (__fastcall **)(RBX::TriangleMeshPart *, RBX::TriangleMesh::InertiaData *))(*(_QWORD *)this + 656LL))(
      this,
      &v9);
LABEL_10:
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle((boost::flyweights::detail::refcounted_handle<const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> *,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder> > *)&v9);
    if ( ((__int64)geometryDataStream._vptr$Geometry & 1) != 0 )
      operator delete(*(void **)&geometryDataStream.size.z);
    return;
  }
  if ( RBX::TriangleMesh::validateDataVersions((RBX::TriangleMeshPart *)((char *)this + 328), &version) )
  {
    *(_QWORD *)&geometryDataStream.size.z = &off_28751D8;
    *(_QWORD *)&geometryDataStream.inertiaTensor.elt[0][2] = &off_2875320;
    *(_OWORD *)&geometryDataStream._vptr$Geometry = (unsigned __int64)&off_28752F8;
    std::ios_base::init(
      (std::ios_base *)&geometryDataStream.inertiaTensor.elt[0][2],
      &geometryDataStream.bulletCollisionObject);
    v11 = 0;
    v12 = -1;
    geometryDataStream._vptr$Geometry = (int (**)(void))&off_28751B0;
    *(_QWORD *)&geometryDataStream.inertiaTensor.elt[0][2] = off_2875200;
    *(_QWORD *)&geometryDataStream.size.z = &off_28751D8;
    std::streambuf::basic_streambuf(&geometryDataStream.bulletCollisionObject);
    geometryDataStream.bulletCollisionObject.px = (btCollisionObject *)&off_28753A8;
    memset(&geometryDataStream.geometryScale.y, 0, 32);
    LODWORD(geometryDataStream.inertiaTensor.elt[0][0]) = 24;
    std::ostream::write(&geometryDataStream.size.z, "CSGPHS", 6);
    std::ostream::write(&geometryDataStream.size.z, &unk_572170, 4);
    RBX::TriangleMesh::computeLegacyMassData(
      &v9,
      (RBX::TriangleMeshPart *)((char *)this + 328),
      (const RBX::Vector3 *)((char *)this + 364));
    RBX::TriangleMesh::serializeInertiaData(&geometryDataStream, &v9);
    v2 = *((unsigned __int8 *)this + 328);
    if ( (v2 & 1) != 0 )
    {
      v4 = *((_QWORD *)this + 42);
      v3 = (char *)*((_QWORD *)this + 43);
    }
    else
    {
      v3 = (char *)this + 329;
      v4 = v2 >> 1;
    }
    std::ostream::write(&geometryDataStream.size.z, v3 + 10, v4 - 10);
    RBX::resetLegacyPhysicsData(this);
    std::stringbuf::str((__int64)v6, (__int64)&geometryDataStream.bulletCollisionObject);
    RBX::SharedString::SharedString(&v5, (std::string *)v6);
    (*(void (__fastcall **)(RBX::TriangleMeshPart *, RBX::SharedString *))(*(_QWORD *)this + 656LL))(this, &v5);
    boost::flyweights::detail::refcounted_handle<boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>::rep_type,RBX::SharedString::Data> const*,boost::flyweights::detail::flyweight_core_tracking_helper<boost::flyweights::detail::default_value_policy<RBX::SharedString::Data>,mpl_::na,boost::flyweights::refcounted,boost::flyweights::hashed_factory<mpl_::na,mpl_::na,mpl_::na,0>,boost::flyweights::simple_locking,boost::flyweights::static_holder>>::~refcounted_handle(&v5.flyweight.h);
    if ( (v6[0] & 1) != 0 )
      operator delete(v7);
    geometryDataStream._vptr$Geometry = (int (**)(void))&off_28751B0;
    *(_QWORD *)&geometryDataStream.inertiaTensor.elt[0][2] = off_2875200;
    *(_QWORD *)&geometryDataStream.size.z = &off_28751D8;
    geometryDataStream.bulletCollisionObject.px = (btCollisionObject *)&off_28753A8;
    if ( (LOBYTE(geometryDataStream.geometryScale.y) & 1) != 0 )
      operator delete(*(void **)&geometryDataStream.boundingBoxMult.z);
    std::streambuf::~streambuf();
    std::iostream::~iostream(&geometryDataStream, off_2875218);
    std::ios::~ios();
  }
  else
  {
    RBX::resetLegacyPhysicsData(this);
    RBX::TriangleMeshPart::processOutOfDateData(this);
  }
}


// Address: 0x1be7cd0 | Name: _ZN3RBXL22resetLegacyPhysicsDataEPNS_16TriangleMeshPartE
void __fastcall RBX::resetLegacyPhysicsData(RBX::TriangleMeshPart *tMeshPart)
{
  RBX::TriangleMeshPart *v1; // rbx
  __int64 v2; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 v4; // r14
  RBX::Reflection::ClassDescriptor *v5; // rax
  __int128 v6; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  if ( tMeshPart )
  {
    v1 = tMeshPart;
    v2 = *((_QWORD *)tMeshPart + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      v4 = *((_QWORD *)tMeshPart + 3);
      v5 = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)v5 + 363) > *((unsigned __int16 *)v5
                                                                                             + 364) )
        v1 = 0;
    }
  }
  else
  {
    v1 = 0;
  }
  v6 = 0;
  ptr = 0;
  (*(void (__fastcall **)(RBX::TriangleMeshPart *, __int128 *))(*(_QWORD *)v1 + 648LL))(v1, &v6);
  if ( (v6 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1be7db0 | Name: _Z22Class_getDescriptorPtrPN3RBX16TriangleMeshPartE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TriangleMeshPart *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+21h] [rbp-27h]
  __int16 v5; // [rsp+25h] [rbp-23h]
  char v6; // [rsp+27h] [rbp-21h]
  unsigned __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  result = qword_2A8A6F8;
  if ( !qword_2A8A6F8 )
  {
    if ( !(_BYTE)byte_2A8AA38 )
    {
      if ( __cxa_guard_acquire(&byte_2A8AA38) )
      {
        DescriptorPtr = Class_getDescriptorPtr(0);
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A8A700,
          DescriptorPtr,
          "TriangleMeshPart",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TriangleMeshPart,false>::~ClassRegistrar,
          &unk_2A8A700,
          &dso_handle);
        __cxa_guard_release(&byte_2A8AA38);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A8A700;
    qword_2A8A6F8 = (RBX::Reflection::ClassDescriptor *)&unk_2A8A700;
  }
  return result;
}


// Address: 0x1be7ea0 | Name: _Z16Class_getNamePtrPN3RBX16TriangleMeshPartE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TriangleMeshPart *a1)
{
  const RBX::Name *result; // rax

  result = qword_2A8AA40;
  if ( !qword_2A8AA40 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A8AA40 = result;
  }
  return result;
}


// Address: 0x1be9090 | Name: _GLOBAL__sub_I_TriangleMeshPart.cpp
void __cdecl GLOBAL__sub_I_TriangleMeshPart_cpp()
{
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v1; // rbx
  const RBX::Reflection::Type *v2; // rax
  RBX::Reflection::ClassDescriptor *v3; // r14
  char *v4; // rbx
  const RBX::Reflection::Type *v5; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-78h]
  RBX::Reflection::PropertyDescriptor::Attributes v9; // [rsp+38h] [rbp-40h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+50h] [rbp-28h]

  qword_2A8A560 = (__int64)boost::system::generic_category();
  qword_2A8A568 = (__int64)boost::system::generic_category();
  qword_2A8A570 = (__int64)boost::system::system_category();
  stru_2A8A578.value = 0;
  stru_2A8A578.name = "FixLODDataSerialization";
  dword_2A8A588 = FLog::RegisterFlag("FixLODDataSerialization", &stru_2A8A578, FastVarType::FASTVARTYPE_STATIC);
  stru_2A8A590.value = 0;
  stru_2A8A590.name = "RenderGetLastLODErrorFix";
  dword_2A8A5A0 = FLog::RegisterFlag("RenderGetLastLODErrorFix", &stru_2A8A590, FastVarType::FASTVARTYPE_STATIC);
  stru_2A8A5A8.value = 0;
  stru_2A8A5A8.name = "InfiniteTriangleMeshRecalcFixEnabled";
  dword_2A8A5B8 = FLog::RegisterFlag(
                    "InfiniteTriangleMeshRecalcFixEnabled",
                    &stru_2A8A5A8,
                    FastVarType::FASTVARTYPE_STATIC);
  stru_2A8A5C0.value = 0;
  stru_2A8A5C0.name = "DisableLegacyTriangleMeshDataPipeline";
  dword_2A8A5D0 = FLog::RegisterFlag(
                    "DisableLegacyTriangleMeshDataPipeline",
                    &stru_2A8A5C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  DescriptorPtr = Class_getDescriptorPtr((RBX::TriangleMeshPart *)"DisableLegacyTriangleMeshDataPipeline");
  v1 = (char *)operator new(0x28u);
  *(_QWORD *)v1 = &off_2963608;
  *(_OWORD *)(v1 + 8) = (unsigned __int64)RBX::TriangleMeshPart::getPhysicalConfigData;
  *(_OWORD *)(v1 + 24) = 0x291u;
  v9.isDeprecated = 0;
  v9.preferred = 0;
  v9.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v2 = RBX::Reflection::Type::getSingleton<RBX::SharedString>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v9.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v9);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8A5D8,
    DescriptorPtr,
    v2,
    "PhysicalConfigData",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    attributes,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2A8A5D8._vptr$Descriptor = (int (**)(void))&off_29633A8;
  qword_2A8A628 = (__int64)v1;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v1 + 24LL))(v1) )
    *((_BYTE *)&stru_2A8A5D8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A8A5D8._vptr$Descriptor + 3))(&stru_2A8A5D8) )
    *((_BYTE *)&stru_2A8A5D8.security + 4) &= 0xF3u;
  stru_2A8A5D8._vptr$Descriptor = (int (**)(void))&off_2963548;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::SharedString>::~TypedPropertyDescriptor,
    &stru_2A8A5D8,
    &dso_handle);
  v9.isDeprecated = 0;
  v9.preferred = 0;
  v9.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TriangleMeshPart::setCollisionFidelity;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v9.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TriangleMeshPart::setCollisionFidelity;
  RBX::Reflection::EnumPropDescriptor<RBX::TriangleMeshPart,RBX::CollisionFidelity>::EnumPropDescriptor<RBX::CollisionFidelity (RBX::TriangleMeshPart::*)(void)const,void (RBX::TriangleMeshPart::*)(RBX::CollisionFidelity)>(
    (RBX::Reflection::EnumPropDescriptor<RBX::TriangleMeshPart,RBX::CollisionFidelity> *)&stru_2A8A630,
    "CollisionFidelity",
    "Behavior",
    RBX::TriangleMeshPart::getCollisionFidelity,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    RBX::Security::Permissions::None,
    *(__int64 *)&v9.flags,
    RBX::Security::Permissions::Plugin);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::EnumPropDescriptor<RBX::TriangleMeshPart,RBX::CollisionFidelity>::~EnumPropDescriptor,
    &stru_2A8A630,
    &dso_handle);
  v3 = Class_getDescriptorPtr((RBX::TriangleMeshPart *)RBX::Reflection::EnumPropDescriptor<RBX::TriangleMeshPart,RBX::CollisionFidelity>::~EnumPropDescriptor);
  v4 = (char *)operator new(0x28u);
  *(_QWORD *)v4 = &off_29637A8;
  *(_OWORD *)(v4 + 8) = (unsigned __int64)RBX::TriangleMeshPart::getLODData;
  *(_OWORD *)(v4 + 24) = (unsigned __int64)RBX::TriangleMeshPart::setLODData;
  v9.isDeprecated = 0;
  v9.preferred = 0;
  v9.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  v5 = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v9.flags;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v9);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A8A698,
    v3,
    v5,
    "LODData",
    &stru_458781.gap0,
    RBX::Security::Permissions::RobloxEngine,
    attributesb,
    RBX::Security::Permissions::RobloxEngine,
    0);
  stru_2A8A698._vptr$Descriptor = (int (**)(void))&off_2901558;
  qword_2A8A6E8 = (__int64)v4;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v4 + 24LL))(v4) )
    *((_BYTE *)&stru_2A8A698.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A8A698._vptr$Descriptor + 3))(&stru_2A8A698) )
    *((_BYTE *)&stru_2A8A698.security + 4) &= 0xF3u;
  stru_2A8A698._vptr$Descriptor = (int (**)(void))&off_29636E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A8A698,
    &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_1);
}


