// Address: 0x1e5baa0 | Name: _ZN3RBX19BulletDecompWrapperC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::BulletDecompWrapper::BulletDecompWrapper(RBX::BulletDecompWrapper_0 *this, const std::string *str)
{
  RBX::BulletDecompWrapper::ShapeType *v3; // rax
  __int128 v4; // xmm0
  int v5; // ebp
  size_t *p_extentsCount; // r13
  size_t v7; // rdi
  RBX::DecompConvexExtents *v8; // r12
  boost::shared_array<RBX::DecompConvexExtents> *p_extentArray; // r14
  size_t v10; // rbx
  __int64 v11; // rbp
  __m128 v12; // xmm0
  float v13; // xmm1_4
  __m128 v14; // xmm2
  float v15; // xmm3_4
  RBX::DecompConvexExtents *px; // rax
  float v17; // xmm5_4
  unsigned __int64 v18; // [rsp+0h] [rbp-C8h] BYREF
  float v19; // [rsp+8h] [rbp-C0h]
  unsigned __int64 v20; // [rsp+10h] [rbp-B8h] BYREF
  float v21; // [rsp+18h] [rbp-B0h]
  RBX::TriangleMesh::InertiaData inertiaOut; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v23[112]; // [rsp+58h] [rbp-70h] BYREF

  this->extentArray = 0;
  *(_OWORD *)&this->extentsCount = 0;
  *(_QWORD *)&this->centerOfMass.y = 0;
  *(_OWORD *)&inertiaOut.volume = 0;
  v3 = RBX::TriangleMesh::retrieveDecomposition(str, &inertiaOut);
  this->decomp = v3;
  this->volume = inertiaOut.volume;
  this->centerOfMass = inertiaOut.cofm;
  this->inertiaTensor.elt[2][2] = inertiaOut.inertiaTensor.elt[2][2];
  v4 = *(_OWORD *)&inertiaOut.inertiaTensor.elt[0][0];
  *(_OWORD *)&this->inertiaTensor.elt[1][1] = *(_OWORD *)&inertiaOut.inertiaTensor.elt[1][1];
  *(_OWORD *)&this->inertiaTensor.elt[0][0] = v4;
  v5 = (*((__int64 (__fastcall **)(RBX::BulletDecompWrapper::ShapeType *))v3->_vptr$btCollisionShape + 23))(v3);
  p_extentsCount = &this->extentsCount;
  this->extentsCount = v5;
  v7 = -1;
  if ( is_mul_ok(0x18u, v5) )
    v7 = 24LL * v5;
  v8 = (RBX::DecompConvexExtents *)operator new[](v7);
  p_extentArray = &this->extentArray;
  if ( v5 )
    memset(v8, 0, 24 * ((24LL * v5 - 24) / 0x18uLL) + 24);
  boost::shared_array<RBX::DecompConvexExtents>::reset<RBX::DecompConvexExtents>(&this->extentArray, v8);
  if ( *p_extentsCount )
  {
    v10 = 0;
    v11 = 20;
    do
    {
      (*((void (__fastcall **)(_BYTE *, RBX::BulletDecompWrapper::ShapeType *, _QWORD))this->decomp->_vptr$btCollisionShape
       + 34))(
        v23,
        this->decomp,
        (unsigned int)v10);
      (*((void (__fastcall **)(RBX::BulletDecompWrapper::ShapeType *, _QWORD, _BYTE *, unsigned __int64 *, unsigned __int64 *))this->decomp->_vptr$btCollisionShape
       + 31))(
        this->decomp,
        (unsigned int)v10,
        v23,
        &v20,
        &v18);
      v12 = (__m128)v20;
      v13 = v21;
      v14 = (__m128)v18;
      v15 = v19;
      px = p_extentArray->px;
      v17 = (float)(v21 + v19) * 0.5;
      _mm_storel_ps(
        (double *)((char *)p_extentArray->px + v11 - 20),
        _mm_mul_ps(_mm_add_ps((__m128)v20, (__m128)v18), *(__m128 *)&stru_3EB1B0.x));
      *(float *)((char *)px + v11 - 12) = v17;
      _mm_storel_ps((double *)((char *)px + v11 - 8), _mm_sub_ps(v14, v12));
      *(float *)((char *)&px->center.x + v11) = v15 - v13;
      ++v10;
      v11 += 24;
    }
    while ( v10 < *p_extentsCount );
  }
}


// Address: 0x1e5bca0 | Name: _ZN3RBX19BulletDecompWrapperD2Ev
void __fastcall RBX::BulletDecompWrapper::~BulletDecompWrapper(RBX::BulletDecompWrapper_0 *this)
{
  RBX::BulletDecompWrapper::ShapeType *decomp; // rdi
  int i; // ebp
  __int64 v4; // rax
  boost::detail::sp_counted_base *pi; // rbx

  decomp = this->decomp;
  if ( decomp )
  {
    for ( i = 0;
          i < (*((int (__fastcall **)(RBX::BulletDecompWrapper::ShapeType *))decomp->_vptr$btCollisionShape + 23))(decomp);
          ++i )
    {
      v4 = (*((__int64 (__fastcall **)(RBX::BulletDecompWrapper::ShapeType *, _QWORD))this->decomp->_vptr$btCollisionShape
            + 32))(
             this->decomp,
             (unsigned int)i);
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      decomp = this->decomp;
    }
    if ( this->decomp )
      (*((void (__fastcall **)(RBX::BulletDecompWrapper::ShapeType *))this->decomp->_vptr$btCollisionShape + 1))(this->decomp);
  }
  this->decomp = 0;
  pi = this->extentArray.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
}


// Address: 0x1e5bd60 | Name: _ZN3RBX21BulletBoxShapeWrapperC2ERKN3G3D7Vector3E
void __fastcall RBX::BulletBoxShapeWrapper::BulletBoxShapeWrapper(
        RBX::BulletBoxShapeWrapper *this,
        const RBX::Vector3 *key)
{
  btBoxShape *v2; // r15
  btScalar v3; // xmm2_4
  btScalar v4; // xmm0_4
  btVector3 v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (btBoxShape *)btAlignedAllocInternal(0x48u, 16);
  v3 = key->y * 0.5;
  v4 = 0.5 * key->z;
  v5.m_floats[0] = key->x * 0.5;
  v5.m_floats[1] = v3;
  v5.m_floats[2] = v4;
  v5.m_floats[3] = 0.0;
  btBoxShape::btBoxShape(v2, &v5);
  this->boxShape = v2;
  (*((void (__fastcall **)(btBoxShape *, float))v2->_vptr$btCollisionShape + 12))(v2, 0.050000001);
}


// Address: 0x1e5be00 | Name: _ZN3RBX21BulletBoxShapeWrapperD2Ev
void __fastcall RBX::BulletBoxShapeWrapper::~BulletBoxShapeWrapper(RBX::BulletBoxShapeWrapper *this)
{
  btBoxShape *boxShape; // rdi

  boxShape = this->boxShape;
  if ( boxShape )
    (*((void (__fastcall **)(btBoxShape *))boxShape->_vptr$btCollisionShape + 1))(boxShape);
}


// Address: 0x1e5be10 | Name: _ZN3RBX24BulletSphereShapeWrapperC2ERKf
void __fastcall RBX::BulletSphereShapeWrapper::BulletSphereShapeWrapper(
        RBX::BulletSphereShapeWrapper *this,
        const float *key)
{
  btSphereShape *v2; // rbx
  float v3; // [rsp+Ch] [rbp-1Ch]

  v2 = (btSphereShape *)btAlignedAllocInternal(0x40u, 16);
  v3 = *key;
  btConvexInternalShape::btConvexInternalShape(v2);
  v2->_vptr$btCollisionShape = (int (**)(void))&off_299BEE8;
  v2->m_shapeType = 8;
  v2->m_implicitShapeDimensions.m_floats[0] = v3 * 0.5;
  v2->m_collisionMargin = v3 * 0.5;
  this->sphereShape = v2;
}


// Address: 0x1e5bea0 | Name: _ZN3RBX24BulletSphereShapeWrapperD2Ev
void __fastcall RBX::BulletSphereShapeWrapper::~BulletSphereShapeWrapper(RBX::BulletSphereShapeWrapper *this)
{
  btSphereShape *sphereShape; // rdi

  sphereShape = this->sphereShape;
  if ( sphereShape )
    (*((void (__fastcall **)(btSphereShape *))sphereShape->_vptr$btCollisionShape + 1))(sphereShape);
}


// Address: 0x1e5beb0 | Name: _ZN3RBX26BulletCylinderShapeWrapperC2ERKN3G3D7Vector3E
void __fastcall RBX::BulletCylinderShapeWrapper::BulletCylinderShapeWrapper(
        RBX::BulletCylinderShapeWrapper *this,
        const RBX::Vector3 *key)
{
  btCylinderShapeX *v2; // r15
  btScalar v3; // xmm2_4
  btScalar v4; // xmm0_4
  btVector3 v5; // [rsp+0h] [rbp-28h] BYREF

  v2 = (btCylinderShapeX *)btAlignedAllocInternal(0x48u, 16);
  v3 = key->y * 0.5;
  v4 = 0.5 * key->z;
  v5.m_floats[0] = key->x * 0.5;
  v5.m_floats[1] = v3;
  v5.m_floats[2] = v4;
  v5.m_floats[3] = 0.0;
  btCylinderShapeX::btCylinderShapeX(v2, &v5);
  this->cylinderShape = v2;
  (*((void (__fastcall **)(btCylinderShapeX *, float))v2->_vptr$btCollisionShape + 12))(v2, 0.050000001);
}


// Address: 0x1e5bf50 | Name: _ZN3RBX26BulletCylinderShapeWrapperD2Ev
void __fastcall RBX::BulletCylinderShapeWrapper::~BulletCylinderShapeWrapper(RBX::BulletCylinderShapeWrapper *this)
{
  btCylinderShape *cylinderShape; // rdi

  cylinderShape = this->cylinderShape;
  if ( cylinderShape )
    (*((void (__fastcall **)(btCylinderShape *))cylinderShape->_vptr$btCollisionShape + 1))(cylinderShape);
}


// Address: 0x1e5bf60 | Name: _ZN3RBX23BulletWedgeShapeWrapperC2ERKN3G3D7Vector3E
void __fastcall RBX::BulletWedgeShapeWrapper::BulletWedgeShapeWrapper(
        RBX::BulletWedgeShapeWrapper *this,
        const RBX::Vector3 *key)
{
  btConvexHullShape *v3; // r15
  __m128 v4; // xmm1
  __m128 x_low; // xmm2
  btScalar v6; // xmm3_4
  __m128 y_low; // xmm2
  btConvexHullShape *wedgeShape; // rdi
  btConvexHullShape *v9; // rdi
  btConvexHullShape *v10; // rdi
  btConvexHullShape *v11; // rdi
  btConvexHullShape *v12; // rdi
  btVector3 v13; // [rsp+0h] [rbp-78h] BYREF
  __m128 v14; // [rsp+10h] [rbp-68h]
  __m128 v15; // [rsp+20h] [rbp-58h]
  __m128 v16; // [rsp+30h] [rbp-48h]
  __m128 v17; // [rsp+40h] [rbp-38h]
  __m128 v18; // [rsp+50h] [rbp-28h]

  v3 = (btConvexHullShape *)btAlignedAllocInternal(0x90u, 16);
  btConvexHullShape::btConvexHullShape(v3, 0, 0, 16);
  this->wedgeShape = v3;
  v4 = (__m128)0x3F000000u;
  x_low = (__m128)LODWORD(key->x);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * 0.5) + -0.050000001;
  v6 = x_low.m128_f32[0];
  v14 = x_low;
  y_low = (__m128)LODWORD(key->y);
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * 0.5) + -0.050000001;
  v17 = y_low;
  v4.m128_f32[0] = (float)(0.5 * key->z) + -0.050000001;
  v15 = v4;
  v13.m_floats[0] = v6;
  LODWORD(v13.m_floats[1]) = y_low.m128_i32[0];
  LODWORD(v13.m_floats[2]) = v4.m128_i32[0];
  v13.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v3, &v13, 0);
  wedgeShape = this->wedgeShape;
  v16 = _mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x);
  LODWORD(v13.m_floats[0]) = v14.m128_i32[0];
  LODWORD(v13.m_floats[1]) = v16.m128_i32[0];
  LODWORD(v13.m_floats[2]) = v15.m128_i32[0];
  v13.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(wedgeShape, &v13, 0);
  v9 = this->wedgeShape;
  v18 = _mm_xor_ps(v15, *(__m128 *)&stru_3E4970.x);
  LODWORD(v13.m_floats[0]) = v14.m128_i32[0];
  LODWORD(v13.m_floats[1]) = v16.m128_i32[0];
  LODWORD(v13.m_floats[2]) = v18.m128_i32[0];
  v13.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v9, &v13, 0);
  v10 = this->wedgeShape;
  v14 = _mm_xor_ps(v14, *(__m128 *)&stru_3E4970.x);
  LODWORD(v13.m_floats[0]) = v14.m128_i32[0];
  LODWORD(v13.m_floats[1]) = v17.m128_i32[0];
  LODWORD(v13.m_floats[2]) = v15.m128_i32[0];
  v13.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v10, &v13, 0);
  v11 = this->wedgeShape;
  LODWORD(v13.m_floats[0]) = v14.m128_i32[0];
  LODWORD(v13.m_floats[1]) = v16.m128_i32[0];
  LODWORD(v13.m_floats[2]) = v15.m128_i32[0];
  v13.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v11, &v13, 0);
  v12 = this->wedgeShape;
  LODWORD(v13.m_floats[0]) = v14.m128_i32[0];
  LODWORD(v13.m_floats[1]) = v16.m128_i32[0];
  LODWORD(v13.m_floats[2]) = v18.m128_i32[0];
  v13.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v12, &v13, 1);
  (*((void (__fastcall **)(btConvexHullShape *, float))this->wedgeShape->_vptr$btCollisionShape + 12))(
    this->wedgeShape,
    0.050000001);
}


// Address: 0x1e5c170 | Name: _ZN3RBX23BulletWedgeShapeWrapperD2Ev
void __fastcall RBX::BulletWedgeShapeWrapper::~BulletWedgeShapeWrapper(RBX::BulletWedgeShapeWrapper *this)
{
  btConvexHullShape *wedgeShape; // rdi

  wedgeShape = this->wedgeShape;
  if ( wedgeShape )
    (*((void (__fastcall **)(btConvexHullShape *))wedgeShape->_vptr$btCollisionShape + 1))(wedgeShape);
}


// Address: 0x1e5c180 | Name: _ZN3RBX29BulletCornerWedgeShapeWrapperC2ERKN3G3D7Vector3E
void __fastcall RBX::BulletCornerWedgeShapeWrapper::BulletCornerWedgeShapeWrapper(
        RBX::BulletCornerWedgeShapeWrapper *this,
        const RBX::Vector3 *key)
{
  btConvexHullShape *v3; // r14
  __m128 v4; // xmm1
  __m128 x_low; // xmm2
  __m128 y_low; // xmm4
  btConvexHullShape *cornerWedgeShape; // rdi
  btConvexHullShape *v8; // rdi
  btConvexHullShape *v9; // rdi
  btConvexHullShape *v10; // rdi
  btVector3 v11; // [rsp+0h] [rbp-88h] BYREF
  __m128 v12; // [rsp+10h] [rbp-78h]
  __m128 v13; // [rsp+20h] [rbp-68h]
  __m128 v14; // [rsp+30h] [rbp-58h]
  __m128 v15; // [rsp+40h] [rbp-48h]
  __m128 v16; // [rsp+50h] [rbp-38h]
  __m128 v17; // [rsp+60h] [rbp-28h]

  v3 = (btConvexHullShape *)btAlignedAllocInternal(0x90u, 16);
  btConvexHullShape::btConvexHullShape(v3, 0, 0, 16);
  this->cornerWedgeShape = v3;
  v4 = (__m128)0x3F000000u;
  x_low = (__m128)LODWORD(key->x);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * 0.5) + -0.050000001;
  v13 = x_low;
  y_low = (__m128)LODWORD(key->y);
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] * 0.5) + -0.050000001;
  v17 = y_low;
  v4.m128_f32[0] = (float)(0.5 * key->z) + -0.050000001;
  v15 = v4;
  v16 = _mm_xor_ps(x_low, *(__m128 *)&stru_3E4970.x);
  v12 = _mm_xor_ps(y_low, *(__m128 *)&stru_3E4970.x);
  v14 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v4);
  LODWORD(v11.m_floats[0]) = v16.m128_i32[0];
  LODWORD(v11.m_floats[1]) = v12.m128_i32[0];
  LODWORD(v11.m_floats[2]) = v14.m128_i32[0];
  v11.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v3, &v11, 0);
  cornerWedgeShape = this->cornerWedgeShape;
  LODWORD(v11.m_floats[0]) = v16.m128_i32[0];
  LODWORD(v11.m_floats[1]) = v12.m128_i32[0];
  LODWORD(v11.m_floats[2]) = v15.m128_i32[0];
  v11.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(cornerWedgeShape, &v11, 0);
  v8 = this->cornerWedgeShape;
  LODWORD(v11.m_floats[0]) = v13.m128_i32[0];
  LODWORD(v11.m_floats[1]) = v17.m128_i32[0];
  LODWORD(v11.m_floats[2]) = v14.m128_i32[0];
  v11.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v8, &v11, 0);
  v9 = this->cornerWedgeShape;
  LODWORD(v11.m_floats[0]) = v13.m128_i32[0];
  LODWORD(v11.m_floats[1]) = v12.m128_i32[0];
  LODWORD(v11.m_floats[2]) = v14.m128_i32[0];
  v11.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v9, &v11, 0);
  v10 = this->cornerWedgeShape;
  LODWORD(v11.m_floats[0]) = v13.m128_i32[0];
  LODWORD(v11.m_floats[1]) = v12.m128_i32[0];
  LODWORD(v11.m_floats[2]) = v15.m128_i32[0];
  v11.m_floats[3] = 0.0;
  btConvexHullShape::addPoint(v10, &v11, 1);
  (*((void (__fastcall **)(btConvexHullShape *, float))this->cornerWedgeShape->_vptr$btCollisionShape + 12))(
    this->cornerWedgeShape,
    0.050000001);
}


// Address: 0x1e5c350 | Name: _ZN3RBX29BulletCornerWedgeShapeWrapperD2Ev
void __fastcall RBX::BulletCornerWedgeShapeWrapper::~BulletCornerWedgeShapeWrapper(
        RBX::BulletCornerWedgeShapeWrapper *this)
{
  btConvexHullShape *cornerWedgeShape; // rdi

  cornerWedgeShape = this->cornerWedgeShape;
  if ( cornerWedgeShape )
    (*((void (__fastcall **)(btConvexHullShape *))cornerWedgeShape->_vptr$btCollisionShape + 1))(cornerWedgeShape);
}


// Address: 0x1e5c4a0 | Name: _GLOBAL__sub_I_BulletGeometryPoolObjects.cpp
void __cdecl GLOBAL__sub_I_BulletGeometryPoolObjects_cpp()
{
  qword_2AB0378 = (__int64)boost::system::generic_category();
  qword_2AB0380 = (__int64)boost::system::generic_category();
  qword_2AB0388 = (__int64)boost::system::system_category();
}


