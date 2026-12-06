// Address: 0x1d5aab0 | Name: _ZNK3RBX4Ball14getMomentSolidEf
RBX::Ball *__fastcall RBX::Ball::getMomentSolid(RBX::Ball *this, float a2, __int64 a3)
{
  float v3; // xmm8_4
  float fEntry22; // xmm0_4

  fEntry22 = (float)((float)(a2 * 0.40000001) * *(float *)(a3 + 32)) * *(float *)(a3 + 32);
  G3D::Matrix3::Matrix3((G3D::Matrix3 *)this, 0.0, 0.0, 0.0, fEntry22, 0.0, 0.0, 0.0, v3, fEntry22);
  return this;
}


// Address: 0x1d5ab00 | Name: _ZNK3RBX4Ball9getVolumeEv
float __fastcall RBX::Ball::getVolume(const RBX::Ball *this)
{
  return (float)((float)(4.1887903 * this->realRadius) * this->realRadius) * this->realRadius;
}


// Address: 0x1d5ab20 | Name: _ZNK3RBX4Ball7hitTestERKNS_6RbxRayERNS_13HitTestResultE
bool __fastcall RBX::Ball::hitTest(const RBX::Ball *this, const RBX::RbxRay *rayInMe, RBX::HitTestResult *hitResult)
{
  __m128d v3; // xmm0
  __m128 v5; // xmm0
  __m128 v6; // xmm2
  __m128 z_low; // xmm1
  __m128 v8; // xmm4
  bool result; // al
  float v10; // xmm6_4
  float v11; // xmm5_4
  __m128 v12; // xmm4
  __m128 v13; // xmm0
  float v14; // xmm1_4
  float v15; // xmm2_4
  __m128 v16; // xmm3
  float realRadius; // edx
  __m128d v18; // rt1
  double v19; // [rsp+0h] [rbp-18h]
  G3D::Sphere sphere; // [rsp+8h] [rbp-10h] BYREF

  if ( byte_2AAE5A0 )
  {
    v5 = (__m128)_mm_loadl_epi64((const __m128i *)rayInMe);
    v6 = (__m128)_mm_loadl_epi64((const __m128i *)&rayInMe->m_direction);
    z_low = (__m128)LODWORD(rayInMe->m_origin.z);
    v8 = _mm_add_ps(
           _mm_mul_ps(
             _mm_unpacklo_ps((__m128)LODWORD(rayInMe->m_direction.z), z_low),
             _mm_shuffle_ps(z_low, z_low, 224)),
           _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(_mm_shuffle_ps(v5, v6, 17), v6, 226),
               (__m128)_mm_shuffle_epi32((__m128i)v5, 229)),
             _mm_mul_ps(
               (__m128)_mm_unpacklo_epi32((__m128i)v6, (__m128i)v5),
               (__m128)_mm_shuffle_epi32((__m128i)v5, 224))));
    result = 0;
    if ( v8.m128_f32[0] <= -0.0 )
    {
      v10 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0] - (float)(this->realRadius * this->realRadius);
      if ( v10 >= 0.0 )
      {
        v11 = (float)(v8.m128_f32[0] * v8.m128_f32[0]) - v10;
        if ( v11 >= 0.0 )
        {
          v12 = _mm_xor_ps(v8, *(__m128 *)&stru_3E4970.x);
          v12.m128_f32[0] = v12.m128_f32[0] - fsqrt(v11);
          v13 = _mm_add_ps(v5, _mm_mul_ps(v6, _mm_shuffle_ps(v12, v12, 224)));
          v14 = z_low.m128_f32[0] + (float)(rayInMe->m_direction.z * v12.m128_f32[0]);
          v15 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0];
          _mm_storel_ps((double *)&hitResult->position.x, v13);
          hitResult->position.z = v14;
          v16 = (__m128)0x3F800000u;
          v16.m128_f32[0] = 1.0
                          / fsqrt(
                              (float)(v14 * v14)
                            + (float)((float)(v15 * v15) + (float)(v13.m128_f32[0] * v13.m128_f32[0])));
          _mm_storel_ps((double *)&hitResult->normal.x, _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v13));
          hitResult->normal.z = v14 * v16.m128_f32[0];
          return 1;
        }
      }
    }
  }
  else
  {
    realRadius = this->realRadius;
    sphere.center.z = 0.0;
    *(_QWORD *)&sphere.center.x = 0;
    sphere.radius = realRadius;
    v19 = G3D::CollisionDetection::collisionTimeForMovingPointFixedSphere(
            &rayInMe->m_origin,
            &rayInMe->m_direction,
            &sphere,
            &hitResult->position,
            &hitResult->normal,
            0);
    v3.m128d_f64[0] = G3D::inf();
    v18.m128d_f64[0] = v19;
    return *(_OWORD *)&_mm_cmpneq_sd(v3, v18) & 1;
  }
  return result;
}


// Address: 0x1d5acc0 | Name: _ZN3RBX4Ball25updateBulletCollisionDataEv
void __fastcall RBX::Ball::updateBulletCollisionData(RBX::Ball *this)
{
  RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::Entry *v1; // rax
  btCollisionObject *v3; // r14
  btCollisionObject *px; // rdi
  RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::Entry *entry; // rdi
  RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::Entry *v6; // [rsp+0h] [rbp-18h]

  v6 = v1;
  if ( !this->bulletCollisionObject.px )
  {
    v3 = (btCollisionObject *)btAlignedAllocInternal(0x128u, 16);
    btCollisionObject::btCollisionObject(v3);
    px = this->bulletCollisionObject.px;
    this->bulletCollisionObject.px = v3;
    if ( px )
      (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
  }
  RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::getToken(&this->size.x, &this->size.x);
  entry = this->bulletSphereShape.entry;
  if ( entry )
    RBX::GeometryPool<float,RBX::BulletSphereShapeWrapper,RBX::FloatComparer>::returnToken(entry);
  this->bulletSphereShape.entry = v6;
  (*((void (__fastcall **)(btCollisionObject *, btSphereShape *))this->bulletCollisionObject.px->_vptr$btCollisionObject
   + 3))(
    this->bulletCollisionObject.px,
    v6->value.sphereShape);
}


// Address: 0x1d5ad70 | Name: _ZNK3RBX4Ball21closestSurfaceToPointERKN3G3D7Vector3E
size_t __fastcall RBX::Ball::closestSurfaceToPoint(const RBX::Ball *this, const RBX::Vector3 *pointInBody)
{
  float x; // xmm1_4
  float y; // xmm0_4
  float v4; // xmm2_4
  float z; // xmm3_4
  float v6; // xmm4_4
  __int64 v7; // rcx
  float v8; // xmm1_4
  __int64 v9; // rax
  float v10; // xmm1_4
  float v11; // xmm0_4
  size_t v12; // rcx
  size_t result; // rax

  x = pointInBody->x;
  y = pointInBody->y;
  v4 = fmaxf(y, pointInBody->x);
  z = pointInBody->z;
  v6 = fmaxf(z, v4);
  v7 = 2;
  if ( z <= v4 )
    v7 = y > x;
  v8 = -x;
  v9 = 3;
  if ( v8 <= v6 )
    v9 = v7;
  v10 = fmaxf(v8, v6);
  v11 = -y;
  v12 = 4;
  if ( v11 <= v10 )
    v12 = v9;
  result = 5;
  if ( (float)-z <= fmaxf(v11, v10) )
    return v12;
  return result;
}


// Address: 0x1d5ade0 | Name: _ZNK3RBX4Ball19getPlaneFromSurfaceEm
RBX::Plane __fastcall RBX::Ball::getPlaneFromSurface(const RBX::Ball *this, const size_t surfaceId)
{
  __m128 v2; // xmm2
  RBX::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = 0;
  switch ( surfaceId )
  {
    case 1uLL:
      *(_QWORD *)&result._normal.x = 0x3F80000000000000LL;
      break;
    case 2uLL:
      v2 = (__m128)0x3F800000u;
      goto LABEL_8;
    case 3uLL:
      *(_QWORD *)&result._normal.x = 3212836864LL;
      break;
    case 4uLL:
      *(_QWORD *)&result._normal.x = 0xBF80000000000000LL;
      break;
    case 5uLL:
      v2 = (__m128)0xBF800000;
LABEL_8:
      *(_QWORD *)&result._normal.x = 0;
      break;
    default:
      *(_QWORD *)&result._normal.x = 1065353216;
      break;
  }
  *(_QWORD *)&result._normal.z = _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(this->realRadius), v2, 0), v2, 226).m128_u64[0];
  return result;
}


// Address: 0x1d5ae50 | Name: _ZNK3RBX4Ball22getSurfaceNormalInBodyEm
RBX::Vector3 __fastcall RBX::Ball::getSurfaceNormalInBody(const RBX::Ball *this, const size_t surfaceId)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 1065353216;
  result.z = 0.0;
  switch ( surfaceId )
  {
    case 1uLL:
      *(_QWORD *)&result.x = 0x3F80000000000000LL;
      break;
    case 2uLL:
      result.z = 1.0;
      *(_QWORD *)&result.x = 0;
      break;
    case 3uLL:
      *(_QWORD *)&result.x = 3212836864LL;
      break;
    case 4uLL:
      *(_QWORD *)&result.x = 0xBF80000000000000LL;
      break;
    case 5uLL:
      *(_QWORD *)&result.x = 0;
      result.z = -1.0;
      break;
    default:
      return result;
  }
  return result;
}


// Address: 0x1d5aeb0 | Name: _ZNK3RBX4Ball20getSurfaceVertInBodyEmi
RBX::Vector3 __fastcall RBX::Ball::getSurfaceVertInBody(
        const RBX::Ball *this,
        const size_t surfaceId,
        const int vertId)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v6; // xmm0
  __m128 realRadius_low; // xmm2
  __m128 v8; // xmm0
  __m128 v9; // xmm0
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  switch ( surfaceId )
  {
    case 1uLL:
      if ( vertId == 1 )
        goto LABEL_29;
      if ( vertId == 2 )
        goto LABEL_17;
      if ( vertId != 3 )
        goto LABEL_9;
      goto LABEL_13;
    case 2uLL:
      switch ( vertId )
      {
        case 1:
          goto LABEL_26;
        case 2:
          goto LABEL_25;
        case 3:
          goto LABEL_13;
      }
      goto LABEL_17;
    case 3uLL:
      switch ( vertId )
      {
        case 1:
          goto LABEL_27;
        case 2:
          goto LABEL_26;
        case 3:
LABEL_17:
          v4.m128_i32[0] = LODWORD(this->realRadius);
          *(_QWORD *)&result.x = _mm_unpacklo_ps(
                                   _mm_xor_ps(*(__m128 *)&stru_3E4970.x, (__m128)v4.m128_u32[0]),
                                   (__m128)v4.m128_u32[0]).m128_u64[0];
          goto LABEL_31;
      }
LABEL_29:
      realRadius_low = (__m128)LODWORD(this->realRadius);
      v6 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, realRadius_low);
      goto LABEL_30;
    case 4uLL:
      if ( vertId == 1 )
        goto LABEL_27;
      if ( vertId == 2 )
        goto LABEL_28;
      if ( vertId != 3 )
        goto LABEL_26;
      goto LABEL_25;
    case 5uLL:
      switch ( vertId )
      {
        case 1:
LABEL_27:
          v6 = _mm_xor_ps((__m128)LODWORD(this->realRadius), *(__m128 *)&stru_3E4970.x);
          realRadius_low = v6;
          goto LABEL_30;
        case 2:
LABEL_26:
          v4 = (__m128)LODWORD(this->realRadius);
          v8 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v4);
          *(_QWORD *)&result.x = _mm_unpacklo_ps(v8, v8).m128_u64[0];
          break;
        case 3:
          goto LABEL_25;
        default:
LABEL_28:
          v9 = (__m128)LODWORD(this->realRadius);
          v4 = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v9);
          *(_QWORD *)&result.x = _mm_unpacklo_ps(v9, v4).m128_u64[0];
          break;
      }
      goto LABEL_31;
    default:
      switch ( vertId )
      {
        case 1:
          goto LABEL_28;
        case 2:
LABEL_13:
          v6 = (__m128)LODWORD(this->realRadius);
          realRadius_low = v6;
          break;
        case 3:
LABEL_9:
          v3 = (__m128)LODWORD(this->realRadius);
          v4.m128_f32[0] = -v3.m128_f32[0];
          *(_QWORD *)&result.x = _mm_unpacklo_ps(v3, v3).m128_u64[0];
          goto LABEL_31;
        default:
LABEL_25:
          v6 = (__m128)LODWORD(this->realRadius);
          realRadius_low = _mm_xor_ps(*(__m128 *)&stru_3E4970.x, v6);
          break;
      }
LABEL_30:
      v4.m128_i32[0] = v6.m128_i32[0];
      *(_QWORD *)&result.x = _mm_unpacklo_ps(v6, realRadius_low).m128_u64[0];
LABEL_31:
      result.z = v4.m128_f32[0];
      return result;
  }
}


// Address: 0x1d5afd0 | Name: _ZNK3RBX4Ball21getMostAlignedSurfaceERKN3G3D7Vector3ERKNS1_7Matrix3E
size_t __fastcall RBX::Ball::getMostAlignedSurface(
        const RBX::Ball *this,
        const RBX::Vector3 *vecInWorld,
        const G3D::Matrix3 *objectR)
{
  __m128 x_low; // xmm2
  __m128 v4; // xmm3
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm3_4
  __int64 v10; // rcx
  float v11; // xmm4_4
  float v12; // xmm2_4
  __int64 v13; // rax
  float v14; // xmm2_4
  float v15; // xmm0_4
  size_t v16; // rcx
  size_t result; // rax
  G3D::Matrix3 v18; // [rsp+8h] [rbp-30h] BYREF

  G3D::Matrix3::transpose(&v18, objectR);
  x_low = (__m128)LODWORD(vecInWorld->x);
  v4 = (__m128)_mm_loadl_epi64((const __m128i *)&vecInWorld->y);
  v5 = _mm_add_ps(
         _mm_mul_ps(
           (__m128)_mm_shuffle_epi32((__m128i)v4, 229),
           _mm_unpacklo_ps((__m128)LODWORD(v18.elt[1][2]), (__m128)LODWORD(v18.elt[0][2]))),
         _mm_add_ps(
           _mm_mul_ps(
             (__m128)_mm_shuffle_epi32((__m128i)v4, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v18.elt[1][1]), (__m128)LODWORD(v18.elt[0][1]))),
           _mm_mul_ps(
             _mm_shuffle_ps(x_low, x_low, 224),
             _mm_unpacklo_ps((__m128)LODWORD(v18.elt[1][0]), (__m128)LODWORD(v18.elt[0][0])))));
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v18.elt[2][1], v4);
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0] + (float)((float)(x_low.m128_f32[0] * v18.elt[2][0]) + v6.m128_f32[0]);
  LODWORD(v8) = _mm_shuffle_ps(v5, v5, 229).m128_u32[0];
  v9 = fmaxf(v5.m128_f32[0], v8);
  v10 = 2;
  if ( v7 <= v9 )
    v10 = v5.m128_f32[0] > v8;
  v11 = fmaxf(v7, v9);
  v12 = -v8;
  v13 = 3;
  if ( v12 <= v11 )
    v13 = v10;
  v14 = fmaxf(v12, v11);
  v15 = -v5.m128_f32[0];
  v16 = 4;
  if ( v15 <= v14 )
    v16 = v13;
  result = 5;
  if ( (float)-v7 <= fmaxf(v15, v14) )
    return v16;
  return result;
}


// Address: 0x1d5b0d0 | Name: _ZNK3RBX4Ball20getNumVertsInSurfaceEm
int __fastcall RBX::Ball::getNumVertsInSurface(const RBX::Ball *this, const size_t surfaceId)
{
  return 4;
}


// Address: 0x1d5b0e0 | Name: _ZNK3RBX4Ball16vertOverlapsFaceERKN3G3D7Vector3Em
bool __fastcall RBX::Ball::vertOverlapsFace(
        const RBX::Ball *this,
        const RBX::Vector3 *pointInBody,
        const size_t surfaceId)
{
  float realRadius; // xmm0_4
  bool result; // al
  float v5; // xmm0_4
  float v6; // xmm0_4

  switch ( surfaceId )
  {
    case 1uLL:
    case 4uLL:
      goto LABEL_4;
    case 2uLL:
    case 5uLL:
      goto LABEL_6;
    default:
      realRadius = this->realRadius;
      if ( realRadius > fabs(pointInBody->y) )
      {
        result = 1;
        if ( realRadius > fabs(pointInBody->z) )
          return result;
      }
LABEL_4:
      v5 = this->realRadius;
      if ( v5 <= fabs(pointInBody->x) || (result = 1, v5 <= fabs(pointInBody->z)) )
      {
LABEL_6:
        v6 = this->realRadius;
        if ( v6 <= fabs(pointInBody->x) )
          return 0;
        result = 1;
        if ( v6 <= fabs(pointInBody->y) )
          return 0;
      }
      return result;
  }
}


// Address: 0x1d5b180 | Name: _ZNK3RBX4Ball21getSurfaceCoordInBodyEm
RBX::CoordinateFrame *__fastcall RBX::Ball::getSurfaceCoordInBody(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Ball *this,
        const size_t surfaceId)
{
  float v3; // xmm1_4
  __m128 v5; // xmm0
  __int128 v6; // xmm0
  RBX::Vector3 zNew; // [rsp+8h] [rbp-50h] BYREF
  RBX::Matrix3 v9; // [rsp+18h] [rbp-40h] BYREF

  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  v5 = 0;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  *(double *)v5.m128_u64 = (*((double (__fastcall **)(const RBX::Ball *, const size_t, __int64))this->_vptr$Geometry + 14))(
                             this,
                             surfaceId,
                             2);
  _mm_storel_ps((double *)&retstr->translation.x, v5);
  retstr->translation.z = v3;
  *(double *)v5.m128_u64 = (*((double (__fastcall **)(const RBX::Ball *, const size_t))this->_vptr$Geometry + 11))(
                             this,
                             surfaceId);
  _mm_storel_ps((double *)&zNew.x, v5);
  zNew.z = v3;
  RBX::Math::getWellFormedRotForZVector(&v9, &zNew);
  retstr->rotation.elt[2][2] = v9.elt[2][2];
  v6 = *(_OWORD *)&v9.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v9.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v6;
  return retstr;
}


// Address: 0x1d5b220 | Name: _ZN3RBX4Ball24setUpBulletCollisionDataEv
bool __fastcall RBX::Ball::setUpBulletCollisionData(RBX::Ball *this)
{
  if ( !this->bulletCollisionObject.px )
    RBX::Ball::updateBulletCollisionData(this);
  return 1;
}


// Address: 0x1d5b240 | Name: _ZNK3RBX4Ball26findTouchingSurfacesConvexERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_
bool __fastcall RBX::Ball::findTouchingSurfacesConvex(
        const RBX::Ball *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId)
{
  const RBX::Ball *v8; // r12
  bool v9; // zf
  size_t *v10; // rax
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  __m128 v15; // xmm2
  size_t v16; // rdx
  int (**v17)(void); // rax
  __m128 v18; // xmm7
  __m128 v19; // xmm1
  __m128 v20; // xmm5
  __m128 v21; // xmm4
  __m128 v22; // xmm3
  __m128 v23; // xmm0
  __m128 v24; // xmm6
  __m128 v25; // xmm5
  __m128 v26; // xmm1
  float v27; // xmm0_4
  float v28; // xmm1_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  __m128 v31; // xmm0
  size_t v32; // r12
  bool v33; // cf
  unsigned __int64 v34; // r12
  G3D::Matrix3 v37; // [rsp+18h] [rbp-230h] BYREF
  float v38; // [rsp+40h] [rbp-208h]
  float v39; // [rsp+44h] [rbp-204h]
  G3D::Matrix3 *p_rotation; // [rsp+48h] [rbp-200h]
  __m128 v41; // [rsp+50h] [rbp-1F8h]
  __m128 v42; // [rsp+60h] [rbp-1E8h]
  __m128 v43; // [rsp+70h] [rbp-1D8h]
  __m128 v44; // [rsp+80h] [rbp-1C8h]
  __m128 v45; // [rsp+90h] [rbp-1B8h]
  __m128 v46; // [rsp+A0h] [rbp-1A8h]
  G3D::Matrix3 rkMatrix; // [rsp+B0h] [rbp-198h] BYREF
  float v48; // [rsp+D4h] [rbp-174h]
  float v49; // [rsp+D8h] [rbp-170h]
  float v50; // [rsp+DCh] [rbp-16Ch]
  __m128 v51; // [rsp+E0h] [rbp-168h]
  __m128 v52; // [rsp+F0h] [rbp-158h]
  __m128 v53; // [rsp+100h] [rbp-148h]
  __m128 v54; // [rsp+110h] [rbp-138h]
  __m128 v55; // [rsp+120h] [rbp-128h]
  __m128 v56; // [rsp+130h] [rbp-118h]
  __m128 v57; // [rsp+140h] [rbp-108h]
  __m128 v58; // [rsp+150h] [rbp-F8h]
  __m128 v59; // [rsp+160h] [rbp-E8h]
  __m128 v60; // [rsp+170h] [rbp-D8h]
  __m128 v61; // [rsp+180h] [rbp-C8h]
  __m128 z_low; // [rsp+190h] [rbp-B8h]
  __m128 v63; // [rsp+1A0h] [rbp-A8h]
  __m128 v64; // [rsp+1B0h] [rbp-98h]
  __m128 v65; // [rsp+1C0h] [rbp-88h]
  __m128 v66; // [rsp+1D0h] [rbp-78h]
  __m128 v67; // [rsp+1E0h] [rbp-68h]
  __m128 v68; // [rsp+1F0h] [rbp-58h]
  __m128 x_low; // [rsp+200h] [rbp-48h]

  p_rotation = &otherCf->rotation;
  if ( !stru_2A57098.value )
    return 0;
  v8 = this;
  *myFaceId = 0;
  if ( !(*((unsigned int (__fastcall **)(const RBX::Ball *))this->_vptr$Geometry + 13))(this) )
    return 0;
  while ( 1 )
  {
    *otherFaceId = 0;
    v9 = (*((unsigned int (__fastcall **)(const RBX::Geometry *))otherGeom->_vptr$Geometry + 13))(otherGeom) == 0;
    v10 = myFaceId;
    if ( !v9 )
      break;
LABEL_8:
    v34 = *v10 + 1;
    *v10 = v34;
    v33 = v34 < (*((int (__fastcall **)(const RBX::Ball *))this->_vptr$Geometry + 13))(this);
    v8 = this;
    if ( !v33 )
      return 0;
  }
  while ( 1 )
  {
    (*((void (__fastcall **)(G3D::Matrix3 *, const RBX::Ball *, size_t))v8->_vptr$Geometry + 10))(&rkMatrix, v8, *v10);
    G3D::Matrix3::operator*(&v37, &myCf->rotation, &rkMatrix);
    v63 = (__m128)LODWORD(myCf->rotation.elt[0][0]);
    v64 = (__m128)LODWORD(myCf->rotation.elt[0][1]);
    v66 = (__m128)LODWORD(myCf->rotation.elt[0][2]);
    x_low = (__m128)LODWORD(myCf->translation.x);
    v11 = myCf->rotation.elt[1][0];
    v65 = (__m128)LODWORD(v48);
    v12 = myCf->rotation.elt[1][1];
    v67 = (__m128)LODWORD(v49);
    v13 = (float)(v12 * v49) + (float)(v11 * v48);
    v14 = myCf->rotation.elt[1][2];
    v68 = (__m128)LODWORD(v50);
    v39 = (float)((float)(v14 * v50) + v13) + myCf->translation.y;
    v59 = (__m128)LODWORD(myCf->rotation.elt[2][0]);
    v60 = (__m128)LODWORD(myCf->rotation.elt[2][1]);
    v61 = (__m128)LODWORD(myCf->rotation.elt[2][2]);
    z_low = (__m128)LODWORD(myCf->translation.z);
    v43 = _mm_unpacklo_ps((__m128)LODWORD(v37.elt[1][0]), (__m128)LODWORD(v37.elt[2][0]));
    v42 = _mm_unpacklo_ps((__m128)LODWORD(v37.elt[1][1]), (__m128)LODWORD(v37.elt[2][1]));
    v15 = (__m128)LODWORD(v37.elt[0][1]);
    v15.m128_f32[0] = (float)(v37.elt[0][1] * 0.0) + (float)(v37.elt[0][0] * 0.0);
    v41 = v15;
    v46 = (__m128)LODWORD(v37.elt[0][2]);
    v16 = *otherFaceId;
    v17 = otherGeom->_vptr$Geometry;
    v45 = (__m128)LODWORD(v37.elt[1][2]);
    v44 = (__m128)LODWORD(v37.elt[2][2]);
    ((void (__fastcall *)(G3D::Matrix3 *, const RBX::Geometry *, size_t))v17[10])(&rkMatrix, otherGeom, v16);
    G3D::Matrix3::operator*(&v37, p_rotation, &rkMatrix);
    v18 = v41;
    v18.m128_f32[0] = v41.m128_f32[0] + v46.m128_f32[0];
    v19 = _mm_add_ps(_mm_unpacklo_ps(v45, v44), _mm_add_ps(_mm_mul_ps(v42, (__m128)0LL), _mm_mul_ps(v43, (__m128)0LL)));
    v20 = (__m128)LODWORD(v37.elt[0][0]);
    v20.m128_f32[0] = v37.elt[0][0] * (float)(v41.m128_f32[0] + v46.m128_f32[0]);
    v21 = (__m128)LODWORD(v37.elt[1][0]);
    v21.m128_f32[0] = v37.elt[1][0] * v19.m128_f32[0];
    v22 = _mm_unpacklo_ps((__m128)LODWORD(v37.elt[0][2]), v21);
    v21.m128_f32[0] = _mm_shuffle_ps(v19, v19, 229).m128_f32[0] * v37.elt[2][2];
    v23 = _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v37.elt[1][1]), (__m128)LODWORD(v37.elt[2][1])), v19);
    v24 = _mm_unpacklo_ps(v18, v20);
    v25 = _mm_mul_ps(v24, v22);
    v26 = _mm_add_ps(
            _mm_mul_ps(v19, (__m128)*(unsigned __int64 *)&v37.elt[1][2]),
            _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v24, v22), v25, 1), v25, 226));
    if ( fabs(
           (float)((float)(v26.m128_f32[0] + v21.m128_f32[0])
                 + (float)((float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] * 0.0)
                         + (float)((float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0]
                                         + (float)((float)(v37.elt[0][1] * (float)(v41.m128_f32[0] + v46.m128_f32[0]))
                                                 + v23.m128_f32[0]))
                                 * 0.0)))
         + 1.0) <= 0.0099999998 )
    {
      v55 = (__m128)LODWORD(p_rotation->elt[0][0]);
      v56 = (__m128)LODWORD(p_rotation->elt[0][1]);
      v58 = (__m128)LODWORD(p_rotation->elt[0][2]);
      v43 = (__m128)LODWORD(p_rotation[1].elt[0][0]);
      v27 = p_rotation->elt[1][0];
      v57 = (__m128)LODWORD(v48);
      v28 = p_rotation->elt[1][1];
      v41 = (__m128)LODWORD(v49);
      v29 = (float)(v28 * v49) + (float)(v27 * v48);
      v30 = p_rotation->elt[1][2];
      v42 = (__m128)LODWORD(v50);
      v38 = (float)((float)(v30 * v50) + v29) + p_rotation[1].elt[0][1];
      v51 = (__m128)LODWORD(p_rotation->elt[2][0]);
      v52 = (__m128)LODWORD(p_rotation->elt[2][1]);
      v53 = (__m128)LODWORD(p_rotation->elt[2][2]);
      v54 = (__m128)LODWORD(p_rotation[1].elt[0][2]);
      if ( (*((unsigned __int8 (__fastcall **)(const RBX::Ball *, const RBX::CoordinateFrame *, size_t *, const RBX::Geometry *, G3D::Matrix3 *, size_t *, float))v8->_vptr$Geometry
            + 20))(
             v8,
             myCf,
             myFaceId,
             otherGeom,
             p_rotation,
             otherFaceId,
             0.99000001) )
      {
        v31 = _mm_mul_ps(
                _mm_unpacklo_ps(v46, v44),
                _mm_sub_ps(
                  _mm_add_ps(
                    _mm_unpacklo_ps(v43, v54),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), _mm_unpacklo_ps(v58, v53)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), _mm_unpacklo_ps(v56, v52)),
                        _mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), _mm_unpacklo_ps(v55, v51))))),
                  _mm_add_ps(
                    _mm_unpacklo_ps(x_low, z_low),
                    _mm_add_ps(
                      _mm_mul_ps(_mm_shuffle_ps(v68, v68, 224), _mm_unpacklo_ps(v66, v61)),
                      _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(v67, v67, 224), _mm_unpacklo_ps(v64, v60)),
                        _mm_mul_ps(_mm_shuffle_ps(v65, v65, 224), _mm_unpacklo_ps(v63, v59)))))));
        if ( fabs(
               _mm_shuffle_ps(v31, v31, 229).m128_f32[0]
             + (float)((float)(v45.m128_f32[0] * (float)(v38 - v39)) + v31.m128_f32[0])) <= 0.02 )
          return 1;
      }
    }
    v32 = *otherFaceId + 1;
    *otherFaceId = v32;
    v33 = v32 < (*((int (__fastcall **)(const RBX::Geometry *))otherGeom->_vptr$Geometry + 13))(otherGeom);
    v8 = this;
    v10 = myFaceId;
    if ( !v33 )
      goto LABEL_8;
  }
}


// Address: 0x1d5b7c0 | Name: _ZNK3RBX4Ball15FacesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
bool __fastcall RBX::Ball::FacesOverlapped(
        const RBX::Ball *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        float tol)
{
  return (*((unsigned __int8 (__fastcall **)(const RBX::Ball *))this->_vptr$Geometry + 21))(this)
      || (*((bool (__fastcall **)(const RBX::Ball *, const RBX::CoordinateFrame *, size_t *, const RBX::Geometry *, const RBX::CoordinateFrame *, size_t *, float))this->_vptr$Geometry
          + 22))(
           this,
           myCf,
           myFaceId,
           otherGeom,
           otherCf,
           otherFaceId,
           tol);
}


// Address: 0x1d5b840 | Name: _ZNK3RBX4Ball22FaceVerticesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
__int64 __fastcall RBX::Ball::FaceVerticesOverlapped(
        const RBX::Ball *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        __m128 tol,
        __m128 a8)
{
  int v10; // eax
  unsigned int v11; // r14d
  unsigned int v12; // r12d
  float v13; // xmm4_4
  float v14; // xmm0_4
  __m128 v15; // xmm2
  __m128 v16; // xmm3
  __m128 v17; // xmm4
  int v18; // eax
  int v19; // r12d
  float v20; // xmm4_4
  float v21; // xmm0_4
  __m128 v22; // xmm2
  __m128 v23; // xmm3
  __m128 v24; // xmm4
  float v26; // [rsp+4h] [rbp-54h]
  __int64 v28; // [rsp+10h] [rbp-48h] BYREF
  __int32 v29; // [rsp+18h] [rbp-40h]
  size_t *v30; // [rsp+20h] [rbp-38h]

  v26 = tol.m128_f32[0];
  v30 = myFaceId;
  v10 = (*((__int64 (__fastcall **)(const RBX::Ball *, _QWORD))this->_vptr$Geometry + 15))(this, *myFaceId);
  if ( v10 > 0 )
  {
    v11 = v10;
    v12 = 0;
    do
    {
      *(double *)tol.m128_u64 = (*((double (__fastcall **)(const RBX::Ball *, size_t, _QWORD))this->_vptr$Geometry + 14))(
                                  this,
                                  *v30,
                                  v12);
      v13 = tol.m128_f32[0] * v26;
      v14 = _mm_shuffle_ps(tol, tol, 229).m128_f32[0] * v26;
      a8.m128_f32[0] = a8.m128_f32[0] * v26;
      v15 = (__m128)LODWORD(myCf->rotation.elt[0][2]);
      v16 = (__m128)LODWORD(myCf->rotation.elt[1][2]);
      v15.m128_f32[0] = (float)((float)((float)(v15.m128_f32[0] * a8.m128_f32[0])
                                      + (float)((float)(myCf->rotation.elt[0][1] * v14)
                                              + (float)(myCf->rotation.elt[0][0] * v13)))
                              + myCf->translation.x)
                      - otherCf->translation.x;
      v16.m128_f32[0] = (float)((float)((float)(v16.m128_f32[0] * a8.m128_f32[0])
                                      + (float)((float)(myCf->rotation.elt[1][1] * v14)
                                              + (float)(myCf->rotation.elt[1][0] * v13)))
                              + myCf->translation.y)
                      - otherCf->translation.y;
      a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * myCf->rotation.elt[2][2])
                                     + (float)((float)(v14 * myCf->rotation.elt[2][1])
                                             + (float)(v13 * myCf->rotation.elt[2][0])))
                             + myCf->translation.z)
                     - otherCf->translation.z;
      tol = (__m128)*(unsigned __int64 *)&otherCf->rotation.elt[2][0];
      v17 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(a8, a8, 224), tol),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), (__m128)*(unsigned __int64 *)&otherCf->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), (__m128)*(unsigned __int64 *)&otherCf->rotation.elt[0][0])));
      a8.m128_f32[0] = (float)(a8.m128_f32[0] * otherCf->rotation.elt[2][2])
                     + (float)((float)(v16.m128_f32[0] * otherCf->rotation.elt[1][2])
                             + (float)(v15.m128_f32[0] * otherCf->rotation.elt[0][2]));
      _mm_storel_ps((double *)&v28, v17);
      v29 = a8.m128_i32[0];
      if ( (*((unsigned __int8 (__fastcall **)(const RBX::Geometry *, __int64 *, _QWORD))otherGeom->_vptr$Geometry + 16))(
             otherGeom,
             &v28,
             *otherFaceId) )
      {
        goto LABEL_10;
      }
    }
    while ( (int)++v12 < (int)v11 );
  }
  v18 = (*((__int64 (__fastcall **)(const RBX::Geometry *, _QWORD))otherGeom->_vptr$Geometry + 15))(
          otherGeom,
          *otherFaceId);
  v11 = 0;
  if ( v18 > 0 )
  {
    v19 = v18;
    while ( 1 )
    {
      *(double *)tol.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                                 + 14))(
                                  otherGeom,
                                  *otherFaceId,
                                  v11);
      v20 = tol.m128_f32[0] * v26;
      v21 = _mm_shuffle_ps(tol, tol, 229).m128_f32[0] * v26;
      a8.m128_f32[0] = a8.m128_f32[0] * v26;
      v22 = (__m128)LODWORD(otherCf->rotation.elt[0][2]);
      v23 = (__m128)LODWORD(otherCf->rotation.elt[1][2]);
      v22.m128_f32[0] = (float)((float)((float)(v22.m128_f32[0] * a8.m128_f32[0])
                                      + (float)((float)(otherCf->rotation.elt[0][1] * v21)
                                              + (float)(otherCf->rotation.elt[0][0] * v20)))
                              + otherCf->translation.x)
                      - myCf->translation.x;
      v23.m128_f32[0] = (float)((float)((float)(v23.m128_f32[0] * a8.m128_f32[0])
                                      + (float)((float)(otherCf->rotation.elt[1][1] * v21)
                                              + (float)(otherCf->rotation.elt[1][0] * v20)))
                              + otherCf->translation.y)
                      - myCf->translation.y;
      a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * otherCf->rotation.elt[2][2])
                                     + (float)((float)(v21 * otherCf->rotation.elt[2][1])
                                             + (float)(v20 * otherCf->rotation.elt[2][0])))
                             + otherCf->translation.z)
                     - myCf->translation.z;
      tol = (__m128)*(unsigned __int64 *)&myCf->rotation.elt[2][0];
      v24 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(a8, a8, 224), tol),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v23, v23, 224), (__m128)*(unsigned __int64 *)&myCf->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), (__m128)*(unsigned __int64 *)&myCf->rotation.elt[0][0])));
      a8.m128_f32[0] = (float)(a8.m128_f32[0] * myCf->rotation.elt[2][2])
                     + (float)((float)(v23.m128_f32[0] * myCf->rotation.elt[1][2])
                             + (float)(v22.m128_f32[0] * myCf->rotation.elt[0][2]));
      _mm_storel_ps((double *)&v28, v24);
      v29 = a8.m128_i32[0];
      if ( (*((unsigned __int8 (__fastcall **)(const RBX::Ball *, __int64 *, size_t))this->_vptr$Geometry + 16))(
             this,
             &v28,
             *v30) )
      {
        break;
      }
      if ( (int)++v11 >= v19 )
        return 0;
    }
LABEL_10:
    LOBYTE(v11) = 1;
  }
  return v11;
}


// Address: 0x1d5bb40 | Name: _ZNK3RBX4Ball19FaceEdgesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
char __fastcall RBX::Ball::FaceEdgesOverlapped(
        const RBX::Ball *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        __m128 tol,
        __m128 a8)
{
  int v12; // r12d
  int v13; // eax
  size_t *v14; // rdi
  const RBX::Ball *v15; // r13
  int v16; // edx
  size_t v17; // rsi
  double (__fastcall *v18)(const RBX::Ball *, size_t); // rcx
  unsigned int v19; // ebp
  const RBX::CoordinateFrame *v20; // r12
  const RBX::CoordinateFrame *v21; // r15
  float v22; // xmm4_4
  float v23; // xmm5_4
  __m128 v24; // xmm2
  float v25; // xmm6_4
  __m128 v26; // xmm0
  __m128 v27; // xmm4
  size_t v28; // rsi
  int (**v29)(void); // rax
  float v30; // xmm4_4
  float v31; // xmm5_4
  __m128 v32; // xmm2
  float v33; // xmm6_4
  __m128 v34; // xmm0
  __m128 v35; // xmm4
  unsigned int i; // ebp
  float v37; // xmm4_4
  float v38; // xmm5_4
  __m128 v39; // xmm2
  float v40; // xmm6_4
  __m128 v41; // xmm0
  __m128 v42; // xmm4
  float v43; // xmm4_4
  float v44; // xmm5_4
  __m128 v45; // xmm2
  float v46; // xmm6_4
  __m128 v47; // xmm0
  __m128 v48; // xmm4
  unsigned int j; // ebp
  char v51; // al
  float distance; // [rsp+8h] [rbp-A0h] BYREF
  float adjustEdgeTol; // [rsp+Ch] [rbp-9Ch]
  RBX::Vector3 line2Pt2; // [rsp+10h] [rbp-98h] BYREF
  RBX::Vector3 line2Pt1; // [rsp+20h] [rbp-88h] BYREF
  signed int v56; // [rsp+2Ch] [rbp-7Ch]
  RBX::Vector3 line1Pt2; // [rsp+30h] [rbp-78h] BYREF
  RBX::Vector3 line1Pt1; // [rsp+40h] [rbp-68h] BYREF
  size_t *v59; // [rsp+50h] [rbp-58h]
  int v60; // [rsp+58h] [rbp-50h]
  int v61; // [rsp+5Ch] [rbp-4Ch]
  const RBX::CoordinateFrame *v62; // [rsp+60h] [rbp-48h]
  const RBX::CoordinateFrame *v63; // [rsp+68h] [rbp-40h]
  const RBX::Ball *v64; // [rsp+70h] [rbp-38h]

  adjustEdgeTol = tol.m128_f32[0];
  v63 = otherCf;
  v62 = myCf;
  v12 = (*((__int64 (__fastcall **)(const RBX::Ball *, _QWORD))this->_vptr$Geometry + 15))(this, *myFaceId);
  v13 = (*((__int64 (__fastcall **)(const RBX::Geometry *, _QWORD))otherGeom->_vptr$Geometry + 15))(
          otherGeom,
          *otherFaceId);
  v14 = myFaceId;
  v15 = this;
  v16 = v12 - 1;
  v17 = *v14;
  v18 = (double (__fastcall *)(const RBX::Ball *, size_t))*((_QWORD *)this->_vptr$Geometry + 14);
  v59 = v14;
  if ( v12 <= 1 )
  {
    v56 = v13 - 1;
    v20 = v63;
    v21 = v62;
  }
  else
  {
    v56 = v13 - 1;
    v19 = 0;
    v20 = v63;
    v21 = v62;
    v64 = v15;
    v60 = v16;
    while ( 2 )
    {
      *(double *)tol.m128_u64 = ((double (__fastcall *)(const RBX::Ball *, size_t, _QWORD))v18)(v15, v17, v19);
      v22 = v21->rotation.elt[2][0] * tol.m128_f32[0];
      v23 = _mm_shuffle_ps(tol, tol, 229).m128_f32[0];
      v24 = (__m128)LODWORD(v21->rotation.elt[0][2]);
      v24.m128_f32[0] = (float)((float)(v24.m128_f32[0] * a8.m128_f32[0])
                              + (float)((float)(v21->rotation.elt[0][1] * v23)
                                      + (float)(v21->rotation.elt[0][0] * tol.m128_f32[0])))
                      + v21->translation.x;
      v25 = (float)(v21->rotation.elt[1][1] * v23) + (float)(v21->rotation.elt[1][0] * tol.m128_f32[0]);
      v26 = (__m128)LODWORD(v21->rotation.elt[1][2]);
      v24.m128_f32[0] = v24.m128_f32[0] - v20->translation.x;
      v26.m128_f32[0] = (float)((float)((float)(v26.m128_f32[0] * a8.m128_f32[0]) + v25) + v21->translation.y)
                      - v20->translation.y;
      a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * v21->rotation.elt[2][2])
                                     + (float)((float)(v23 * v21->rotation.elt[2][1]) + v22))
                             + v21->translation.z)
                     - v20->translation.z;
      v27 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(a8, a8, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v26, v26, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v24, v24, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[0][0])));
      a8.m128_f32[0] = (float)(a8.m128_f32[0] * v20->rotation.elt[2][2])
                     + (float)((float)(v26.m128_f32[0] * v20->rotation.elt[1][2])
                             + (float)(v24.m128_f32[0] * v20->rotation.elt[0][2]));
      _mm_storel_ps((double *)&line1Pt1.x, v27);
      LODWORD(line1Pt1.z) = a8.m128_i32[0];
      v28 = *v59;
      v29 = v15->_vptr$Geometry;
      v61 = v19 + 1;
      *(double *)v26.m128_u64 = ((double (__fastcall *)(const RBX::Ball *, size_t, _QWORD))v29[14])(v15, v28, v19 + 1);
      v30 = v21->rotation.elt[2][0] * v26.m128_f32[0];
      v31 = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
      v32 = (__m128)LODWORD(v21->rotation.elt[0][2]);
      v32.m128_f32[0] = (float)((float)(v32.m128_f32[0] * a8.m128_f32[0])
                              + (float)((float)(v21->rotation.elt[0][1] * v31)
                                      + (float)(v21->rotation.elt[0][0] * v26.m128_f32[0])))
                      + v21->translation.x;
      v33 = (float)(v21->rotation.elt[1][1] * v31) + (float)(v21->rotation.elt[1][0] * v26.m128_f32[0]);
      v34 = (__m128)LODWORD(v21->rotation.elt[1][2]);
      v32.m128_f32[0] = v32.m128_f32[0] - v20->translation.x;
      v34.m128_f32[0] = (float)((float)((float)(v34.m128_f32[0] * a8.m128_f32[0]) + v33) + v21->translation.y)
                      - v20->translation.y;
      a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * v21->rotation.elt[2][2])
                                     + (float)((float)(v31 * v21->rotation.elt[2][1]) + v30))
                             + v21->translation.z)
                     - v20->translation.z;
      v35 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(a8, a8, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[2][0]),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[1][0]),
                _mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[0][0])));
      a8.m128_f32[0] = (float)(a8.m128_f32[0] * v20->rotation.elt[2][2])
                     + (float)((float)(v34.m128_f32[0] * v20->rotation.elt[1][2])
                             + (float)(v32.m128_f32[0] * v20->rotation.elt[0][2]));
      _mm_storel_ps((double *)&line1Pt2.x, v35);
      LODWORD(line1Pt2.z) = a8.m128_i32[0];
      for ( i = 1; (int)(i - 1) < v56; ++i )
      {
        *(double *)v34.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD))otherGeom->_vptr$Geometry
                                   + 14))(
                                    otherGeom,
                                    *otherFaceId);
        _mm_storel_ps((double *)&line2Pt1.x, v34);
        LODWORD(line2Pt1.z) = a8.m128_i32[0];
        *(double *)v34.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                                   + 14))(
                                    otherGeom,
                                    *otherFaceId,
                                    i);
        _mm_storel_ps((double *)&line2Pt2.x, v34);
        LODWORD(line2Pt2.z) = a8.m128_i32[0];
        distance = 1000000.0;
        v34 = (__m128)LODWORD(adjustEdgeTol);
        if ( RBX::Math::lineSegmentDistanceIfCrossing(
               &line1Pt1,
               &line1Pt2,
               &line2Pt1,
               &line2Pt2,
               &distance,
               adjustEdgeTol) )
        {
          v34 = (__m128)0x3727C5ACu;
          if ( distance < 0.0000099999997 )
            return 1;
        }
      }
      *(double *)v34.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                                 + 14))(
                                  otherGeom,
                                  *otherFaceId,
                                  (unsigned int)v56);
      _mm_storel_ps((double *)&line2Pt1.x, v34);
      LODWORD(line2Pt1.z) = a8.m128_i32[0];
      *(double *)v34.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                                 + 14))(
                                  otherGeom,
                                  *otherFaceId,
                                  0);
      _mm_storel_ps((double *)&line2Pt2.x, v34);
      LODWORD(line2Pt2.z) = a8.m128_i32[0];
      distance = 1000000.0;
      tol = (__m128)LODWORD(adjustEdgeTol);
      if ( RBX::Math::lineSegmentDistanceIfCrossing(
             &line1Pt1,
             &line1Pt2,
             &line2Pt1,
             &line2Pt2,
             &distance,
             adjustEdgeTol) )
      {
        tol = (__m128)0x3727C5ACu;
        if ( distance < 0.0000099999997 )
          return 1;
      }
      v17 = *v59;
      v15 = v64;
      v18 = (double (__fastcall *)(const RBX::Ball *, size_t))*((_QWORD *)v64->_vptr$Geometry + 14);
      v19 = v61;
      if ( v61 < v60 )
        continue;
      break;
    }
  }
  *(double *)tol.m128_u64 = v18(v15, v17);
  v37 = v21->rotation.elt[2][0] * tol.m128_f32[0];
  v38 = _mm_shuffle_ps(tol, tol, 229).m128_f32[0];
  v39 = (__m128)LODWORD(v21->rotation.elt[0][2]);
  v39.m128_f32[0] = (float)((float)(v39.m128_f32[0] * a8.m128_f32[0])
                          + (float)((float)(v21->rotation.elt[0][1] * v38)
                                  + (float)(v21->rotation.elt[0][0] * tol.m128_f32[0])))
                  + v21->translation.x;
  v40 = (float)(v21->rotation.elt[1][1] * v38) + (float)(v21->rotation.elt[1][0] * tol.m128_f32[0]);
  v41 = (__m128)LODWORD(v21->rotation.elt[1][2]);
  v39.m128_f32[0] = v39.m128_f32[0] - v20->translation.x;
  v41.m128_f32[0] = (float)((float)((float)(v41.m128_f32[0] * a8.m128_f32[0]) + v40) + v21->translation.y)
                  - v20->translation.y;
  a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * v21->rotation.elt[2][2])
                                 + (float)((float)(v38 * v21->rotation.elt[2][1]) + v37))
                         + v21->translation.z)
                 - v20->translation.z;
  v42 = _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&v20->rotation.elt[2][0], _mm_shuffle_ps(a8, a8, 224)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v41, v41, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[1][0]),
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v20->rotation.elt[0][0], _mm_shuffle_ps(v39, v39, 224))));
  a8.m128_f32[0] = (float)(a8.m128_f32[0] * v20->rotation.elt[2][2])
                 + (float)((float)(v41.m128_f32[0] * v20->rotation.elt[1][2])
                         + (float)(v39.m128_f32[0] * v20->rotation.elt[0][2]));
  _mm_storel_ps((double *)&line1Pt1.x, v42);
  LODWORD(line1Pt1.z) = a8.m128_i32[0];
  *(double *)v41.m128_u64 = (*((double (__fastcall **)(const RBX::Ball *, size_t, _QWORD))v15->_vptr$Geometry + 14))(
                              v15,
                              *v59,
                              0);
  v43 = v21->rotation.elt[2][0] * v41.m128_f32[0];
  v44 = _mm_shuffle_ps(v41, v41, 229).m128_f32[0];
  v45 = (__m128)LODWORD(v21->rotation.elt[0][2]);
  v45.m128_f32[0] = (float)((float)(v45.m128_f32[0] * a8.m128_f32[0])
                          + (float)((float)(v21->rotation.elt[0][1] * v44)
                                  + (float)(v21->rotation.elt[0][0] * v41.m128_f32[0])))
                  + v21->translation.x;
  v46 = (float)(v21->rotation.elt[1][1] * v44) + (float)(v21->rotation.elt[1][0] * v41.m128_f32[0]);
  v47 = (__m128)LODWORD(v21->rotation.elt[1][2]);
  v45.m128_f32[0] = v45.m128_f32[0] - v20->translation.x;
  v47.m128_f32[0] = (float)((float)((float)(v47.m128_f32[0] * a8.m128_f32[0]) + v46) + v21->translation.y)
                  - v20->translation.y;
  a8.m128_f32[0] = (float)((float)((float)(a8.m128_f32[0] * v21->rotation.elt[2][2])
                                 + (float)((float)(v44 * v21->rotation.elt[2][1]) + v43))
                         + v21->translation.z)
                 - v20->translation.z;
  v48 = _mm_add_ps(
          _mm_mul_ps((__m128)*(unsigned __int64 *)&v20->rotation.elt[2][0], _mm_shuffle_ps(a8, a8, 224)),
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v47, v47, 224), (__m128)*(unsigned __int64 *)&v20->rotation.elt[1][0]),
            _mm_mul_ps((__m128)*(unsigned __int64 *)&v20->rotation.elt[0][0], _mm_shuffle_ps(v45, v45, 224))));
  a8.m128_f32[0] = (float)(a8.m128_f32[0] * v20->rotation.elt[2][2])
                 + (float)((float)(v47.m128_f32[0] * v20->rotation.elt[1][2])
                         + (float)(v45.m128_f32[0] * v20->rotation.elt[0][2]));
  _mm_storel_ps((double *)&line1Pt2.x, v48);
  LODWORD(line1Pt2.z) = a8.m128_i32[0];
  for ( j = 1; (int)(j - 1) < v56; ++j )
  {
    *(double *)v47.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD))otherGeom->_vptr$Geometry + 14))(
                                otherGeom,
                                *otherFaceId);
    _mm_storel_ps((double *)&line2Pt1.x, v47);
    LODWORD(line2Pt1.z) = a8.m128_i32[0];
    *(double *)v47.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                               + 14))(
                                otherGeom,
                                *otherFaceId,
                                j);
    _mm_storel_ps((double *)&line2Pt2.x, v47);
    LODWORD(line2Pt2.z) = a8.m128_i32[0];
    distance = 1000000.0;
    v47 = (__m128)LODWORD(adjustEdgeTol);
    if ( RBX::Math::lineSegmentDistanceIfCrossing(&line1Pt1, &line1Pt2, &line2Pt1, &line2Pt2, &distance, adjustEdgeTol) )
    {
      v47 = (__m128)0x3727C5ACu;
      if ( distance < 0.0000099999997 )
        return 1;
    }
  }
  *(double *)v47.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                             + 14))(
                              otherGeom,
                              *otherFaceId,
                              (unsigned int)v56);
  _mm_storel_ps((double *)&line2Pt1.x, v47);
  LODWORD(line2Pt1.z) = a8.m128_i32[0];
  *(double *)v47.m128_u64 = (*((double (__fastcall **)(const RBX::Geometry *, _QWORD, _QWORD))otherGeom->_vptr$Geometry
                             + 14))(
                              otherGeom,
                              *otherFaceId,
                              0);
  _mm_storel_ps((double *)&line2Pt2.x, v47);
  LODWORD(line2Pt2.z) = a8.m128_i32[0];
  distance = 1000000.0;
  v51 = RBX::Math::lineSegmentDistanceIfCrossing(&line1Pt1, &line1Pt2, &line2Pt1, &line2Pt2, &distance, adjustEdgeTol);
  return v51 & (distance < 0.0000099999997);
}


// Address: 0x1d5c230 | Name: _ZNK3RBX4Ball27polygonIntersectionWithFaceERKNSt3__16vectorIN3G3D7Vector3ENS1_9allocatorIS4_EEEEm
__int64 __fastcall RBX::Ball::polygonIntersectionWithFace(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        double a5,
        __m128 a6)
{
  __int64 v6; // r14
  __m128 v9; // xmm0
  int i; // ebp
  __m128 v11; // xmm6
  __m128 v12; // xmm5
  __m128 v13; // xmm2
  __int64 v14; // rcx
  unsigned int v15; // r13d
  unsigned __int64 v16; // rsi
  __m128 v17; // xmm6
  __m128 v18; // xmm5
  __m128 v19; // xmm4
  __m128 v20; // xmm1
  __m128 v21; // xmm0
  unsigned int *v22; // rbx
  unsigned int v23; // r12d
  unsigned __int64 v24; // rax
  __int64 v25; // r14
  char *v26; // rax
  __m128 v27; // xmm2
  __m128 v28; // xmm1
  __m128 v29; // xmm0
  float v30; // xmm2_4
  __m128 v31; // xmm1
  __int64 v32; // r13
  __int64 v33; // rax
  void *v34; // r15
  signed __int64 v35; // r13
  unsigned __int64 v36; // rbp
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  double *v39; // rsi
  char *v40; // r14
  struct _Unwind_Exception *v42; // rax
  struct _Unwind_Exception *v43; // rbp
  void *v44; // rdi
  G3D::Matrix3 v46; // [rsp+8h] [rbp-110h] BYREF
  G3D::Vector3 v47; // [rsp+30h] [rbp-E8h] BYREF
  void *ptr[2]; // [rsp+40h] [rbp-D8h] BYREF
  void *v49; // [rsp+50h] [rbp-C8h]
  void *v50[2]; // [rsp+60h] [rbp-B8h] BYREF
  void *v51; // [rsp+70h] [rbp-A8h]
  G3D::Matrix3 v52; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v53; // [rsp+A4h] [rbp-74h]
  float v54; // [rsp+ACh] [rbp-6Ch]
  __m128 v55; // [rsp+B0h] [rbp-68h]
  __m128 v56; // [rsp+C0h] [rbp-58h]
  __m128 v57; // [rsp+D0h] [rbp-48h]

  v6 = a1;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a4 != -1 && stru_2A57098.value )
  {
    v9 = 0;
    *(_OWORD *)v50 = 0;
    v51 = 0;
    *(_OWORD *)ptr = 0;
    v49 = 0;
    (*(void (__fastcall **)(G3D::Matrix3 *, __int64, __int64))(*(_QWORD *)a2 + 80LL))(&v52, a2, a4);
    for ( i = 0; i < (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 120LL))(a2, a4); ++i )
    {
      *(double *)v9.m128_u64 = (*(double (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a2 + 112LL))(
                                 a2,
                                 a4,
                                 (unsigned int)i);
      v55 = v9;
      v56 = a6;
      G3D::Matrix3::transpose(&v46, &v52);
      v9 = v55;
      v11 = _mm_shuffle_ps(v9, v9, 229);
      v11.m128_f32[0] = v11.m128_f32[0] - *((float *)&v53 + 1);
      v12 = v56;
      v12.m128_f32[0] = v56.m128_f32[0] - v54;
      v9.m128_f32[0] = v55.m128_f32[0] - *(float *)&v53;
      a6 = _mm_add_ps(
             _mm_mul_ps(
               _mm_shuffle_ps(v11, v11, 224),
               _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][1]), (__m128)LODWORD(v46.elt[1][1]))),
             _mm_mul_ps(
               _mm_shuffle_ps(v9, v9, 224),
               _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][0]), (__m128)LODWORD(v46.elt[1][0]))));
      v13 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v12, v12, 224),
                _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][2]), (__m128)LODWORD(v46.elt[1][2]))),
              a6);
      v12.m128_f32[0] = (float)((float)(v56.m128_f32[0] - v54) * v46.elt[2][2])
                      + (float)((float)(v11.m128_f32[0] * v46.elt[2][1])
                              + (float)((float)(v55.m128_f32[0] - *(float *)&v53) * v46.elt[2][0]));
      _mm_storel_ps((double *)&v47.x, v13);
      LODWORD(v47.z) = v12.m128_i32[0];
      *(G3D::Vector2 *)v9.m128_f32 = G3D::Vector3::xy(&v47);
      _mm_storel_ps((double *)&v46, v9);
      if ( v50[1] < v51 )
      {
        _mm_storel_ps((double *)v50[1], v9);
        v50[1] = (char *)v50[1] + 8;
      }
      else
      {
        std::vector<G3D::Vector2>::__push_back_slow_path<G3D::Vector2>(
          (std::vector<G3D::Vector2> *)v50,
          (G3D::Vector2 *)&v46);
      }
    }
    v14 = *a3;
    if ( a3[1] != *a3 )
    {
      v15 = 1;
      v16 = 0;
      do
      {
        v57 = (__m128)*(unsigned int *)(v14 + 12 * v16);
        v55 = (__m128)*(unsigned int *)(v14 + 12 * v16 + 4);
        v56 = (__m128)*(unsigned int *)(v14 + 12 * v16 + 8);
        G3D::Matrix3::transpose(&v46, &v52);
        v17 = v57;
        v17.m128_f32[0] = v57.m128_f32[0] - *(float *)&v53;
        v18 = v55;
        v18.m128_f32[0] = v55.m128_f32[0] - *((float *)&v53 + 1);
        v19 = v56;
        v19.m128_f32[0] = v56.m128_f32[0] - v54;
        v21 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v18, v18, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][1]), (__m128)LODWORD(v46.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v17, v17, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][0]), (__m128)LODWORD(v46.elt[1][0]))));
        v20 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v19, v19, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v46.elt[0][2]), (__m128)LODWORD(v46.elt[1][2]))),
                v21);
        v19.m128_f32[0] = (float)((float)(v56.m128_f32[0] - v54) * v46.elt[2][2])
                        + (float)((float)((float)(v55.m128_f32[0] - *((float *)&v53 + 1)) * v46.elt[2][1])
                                + (float)((float)(v57.m128_f32[0] - *(float *)&v53) * v46.elt[2][0]));
        _mm_storel_ps((double *)&v47.x, v20);
        LODWORD(v47.z) = v19.m128_i32[0];
        *(G3D::Vector2 *)v21.m128_f32 = G3D::Vector3::xy(&v47);
        _mm_storel_ps((double *)&v46, v21);
        if ( ptr[1] >= v49 )
        {
          std::vector<G3D::Vector2>::__push_back_slow_path<G3D::Vector2>(
            (std::vector<G3D::Vector2> *)ptr,
            (G3D::Vector2 *)&v46);
        }
        else
        {
          _mm_storel_ps((double *)ptr[1], v21);
          ptr[1] = (char *)ptr[1] + 8;
        }
        v16 = v15;
        v14 = *a3;
        ++v15;
      }
      while ( 0xAAAAAAAAAAAAAAABLL * ((a3[1] - *a3) >> 2) > v16 );
    }
    RBX::Math::planarPolygonIntersection((std::vector<G3D::Vector2> *)&v46, (__int64 *)v50, (__int64 *)ptr);
    v22 = *(unsigned int **)&v46.elt[0][0];
    if ( *(_QWORD *)&v46.elt[0][2] != *(_QWORD *)&v46.elt[0][0] )
    {
      v23 = 1;
      v24 = 0;
      do
      {
        v27 = (__m128)v22[2 * v24];
        v28 = (__m128)v22[2 * v24 + 1];
        v29 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v52.elt[0][2]), (__m128)LODWORD(v52.elt[1][2])),
                  (__m128)xmmword_3E5050),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v28, v28, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v52.elt[0][1]), (__m128)LODWORD(v52.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v27, v27, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v52.elt[0][0]), (__m128)LODWORD(v52.elt[1][0])))));
        v30 = (float)((float)(v52.elt[2][2] * 0.0)
                    + (float)((float)(v28.m128_f32[0] * v52.elt[2][1]) + (float)(v27.m128_f32[0] * v52.elt[2][0])))
            + v54;
        v31 = _mm_add_ps((__m128)v53, v29);
        v32 = *(_QWORD *)(v6 + 8);
        v33 = *(_QWORD *)(v6 + 16);
        if ( v32 == v33 )
        {
          v34 = *(void **)v6;
          v35 = v32 - *(_QWORD *)v6;
          v36 = 0xAAAAAAAAAAAAAAABLL * (v35 >> 2);
          if ( v36 + 1 > 0x1555555555555555LL )
          {
            std::__vector_base_common<true>::__throw_length_error(a1);
            v43 = v42;
            if ( *(_QWORD *)&v46.elt[0][0] )
            {
              *(_QWORD *)&v46.elt[0][2] = *(_QWORD *)&v46.elt[0][0];
              operator delete(*(void **)&v46.elt[0][0]);
            }
            if ( ptr[0] )
            {
              ptr[1] = ptr[0];
              operator delete(ptr[0]);
            }
            if ( v50[0] )
            {
              v50[1] = v50[0];
              operator delete(v50[0]);
            }
            v44 = *(void **)a1;
            if ( *(_QWORD *)a1 )
            {
              *(_QWORD *)(a1 + 8) = v44;
              operator delete(v44);
            }
            _Unwind_Resume(v43);
          }
          v37 = 0xAAAAAAAAAAAAAAABLL * ((v33 - (__int64)v34) >> 2);
          v25 = 0x1555555555555555LL;
          if ( v37 > 0xAAAAAAAAAAAAAA9LL )
            goto LABEL_25;
          v38 = 2 * v37;
          if ( v38 < v36 + 1 )
            v38 = v36 + 1;
          v25 = v38;
          if ( v38 )
          {
LABEL_25:
            v55 = v31;
            v56.m128_f32[0] = v30;
            v26 = (char *)operator new(12 * v25);
            v30 = v56.m128_f32[0];
            v31 = v55;
          }
          else
          {
            v25 = 0;
            v26 = 0;
          }
          v39 = (double *)&v26[4 * (v35 >> 2)];
          v40 = &v26[12 * v25];
          _mm_storel_ps(v39, v31);
          *((float *)v39 + 2) = v30;
          if ( v35 > 0 )
            memcpy((char *)v39 + 12 * (v35 / -12), v34, v35);
          *(_QWORD *)a1 = (char *)v39 + 12 * (v35 / -12);
          *(_QWORD *)(a1 + 8) = (char *)v39 + 12;
          *(_QWORD *)(a1 + 16) = v40;
          v6 = a1;
          if ( v34 )
            operator delete(v34);
        }
        else
        {
          _mm_storel_ps((double *)v32, v31);
          *(float *)(v32 + 8) = v30;
          *(_QWORD *)(v6 + 8) += 12LL;
        }
        v24 = v23;
        v22 = *(unsigned int **)&v46.elt[0][0];
        ++v23;
      }
      while ( (__int64)(*(_QWORD *)&v46.elt[0][2] - *(_QWORD *)&v46.elt[0][0]) >> 3 > v24 );
    }
    if ( v22 )
    {
      *(_QWORD *)&v46.elt[0][2] = v22;
      operator delete(v22);
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( v50[0] )
    {
      v50[1] = v50[0];
      operator delete(v50[0]);
    }
  }
  return v6;
}


// Address: 0x1d5d030 | Name: _GLOBAL__sub_I_Ball.cpp
void __cdecl GLOBAL__sub_I_Ball_cpp()
{
  qword_2AAE588 = (__int64)boost::system::generic_category();
  qword_2AAE590 = (__int64)boost::system::generic_category();
  qword_2AAE598 = (__int64)boost::system::system_category();
  dword_2AAE5A4 = FLog::RegisterFlag("FixBallRaycasts", &byte_2AAE5A0, FastVarType::FASTVARTYPE_SYNC);
}


