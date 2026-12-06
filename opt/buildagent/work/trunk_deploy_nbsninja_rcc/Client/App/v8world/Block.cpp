// Address: 0x1dd58d0 | Name: _ZN3RBX5Block4initEv
void __cdecl RBX::Block::init()
{
  G3D::Vector3 v0[2]; // [rsp+0h] [rbp-18h] BYREF

  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::staticData();
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::staticData();
  *(_QWORD *)&v0[0].x = 0x3F99999A40800000LL;
  v0[0].z = 2.0;
  if ( !(_BYTE)byte_2AAF0E8 && __cxa_guard_acquire(&byte_2AAF0E8) )
  {
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::getToken(v0, v0);
    __cxa_atexit(
      (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Token::~Token,
      &stru_2AAF0E0,
      &dso_handle);
    __cxa_guard_release(&byte_2AAF0E8);
  }
  if ( !(_BYTE)byte_2AAF0F8 )
  {
    if ( __cxa_guard_acquire(&byte_2AAF0F8) )
    {
      RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::getToken(v0, v0);
      __cxa_atexit(
        (void (*)(void *))RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Token::~Token,
        &stru_2AAF0F0,
        &dso_handle);
      __cxa_guard_release(&byte_2AAF0F8);
    }
  }
}


// Address: 0x1dd59d0 | Name: _ZN3RBX5Block9buildMeshEv
void __fastcall RBX::Block::buildMesh(RBX::Block *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::Entry *v3; // [rsp+8h] [rbp-20h]
  G3D::Vector3 data; // [rsp+10h] [rbp-18h] BYREF

  data = this->size;
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::getToken(&data, &data);
  entry = this->blockMesh.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockMesh,RBX::Vector3Comparer>::returnToken(entry);
  this->blockMesh.entry = v3;
  this->mesh = v3;
}


// Address: 0x1dd5a40 | Name: _ZN3RBX5Block7setSizeERKN3G3D7Vector3E
void __fastcall RBX::Block::setSize(RBX::Block *this, const G3D::Vector3 *_size)
{
  float v3; // xmm1_4
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::Entry *v5; // [rsp+8h] [rbp-20h]
  G3D::Vector3 data; // [rsp+10h] [rbp-18h] BYREF

  RBX::Poly::setSize(this, _size);
  v3 = this->size.z * 0.5;
  _mm_storel_ps((double *)&data.x, _mm_mul_ps((__m128)*(unsigned __int64 *)&this->size.x, *(__m128 *)&stru_3EB1B0.x));
  data.z = v3;
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::getToken(&data, &data);
  entry = this->blockCorners.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::BlockCorners,RBX::Vector3Comparer>::returnToken(entry);
  this->blockCorners.entry = v5;
  this->vertices = (const RBX::Vector3 *)v5;
  if ( this->bulletCollisionObject.px )
    RBX::Block::updateBulletCollisionData(this);
}


// Address: 0x1dd5ae0 | Name: _ZN3RBX5Block25updateBulletCollisionDataEv
void __fastcall RBX::Block::updateBulletCollisionData(RBX::Block *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *v1; // rax
  btCollisionObject *v3; // r14
  btCollisionObject *px; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::Entry *v6; // [rsp+0h] [rbp-18h]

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
  RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::getToken(&this->size, &this->size);
  entry = this->bulletBoxShape.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::BulletBoxShapeWrapper,RBX::Vector3Comparer>::returnToken(entry);
  this->bulletBoxShape.entry = v6;
  (*((void (__fastcall **)(btCollisionObject *, btBoxShape *))this->bulletCollisionObject.px->_vptr$btCollisionObject + 3))(
    this->bulletCollisionObject.px,
    v6->value.boxShape);
}


// Address: 0x1dd5b90 | Name: _ZNK3RBX5Block15getMomentHollowEf
RBX::Block *__fastcall RBX::Block::getMomentHollow(RBX::Block *this, __m128 a2, __int64 a3)
{
  __m128 v4; // xmm9
  __m128 v5; // xmm14
  __m128 v6; // xmm7
  float v7; // xmm4_4
  __m128 v8; // xmm3
  float v9; // xmm15_4
  __m128 v10; // xmm7
  __m128 v11; // xmm8
  float v12; // xmm6_4
  float v13; // xmm0_4
  __m128 v14; // xmm10
  float v15; // xmm13_4
  float v16; // xmm5_4
  __m128 v17; // xmm2
  __m128 v18; // xmm11
  __m128 v19; // xmm3
  __m128 v20; // xmm14
  unsigned __int64 v22; // [rsp+10h] [rbp-28h]
  float v23; // [rsp+18h] [rbp-20h]
  __m128 v24; // [rsp+20h] [rbp-18h]

  v23 = *(float *)(a3 + 16);
  v22 = *(_QWORD *)(a3 + 8);
  v4 = (__m128)_mm_shuffle_epi32((__m128i)v22, 229);
  v5 = (__m128)_mm_shuffle_epi32((__m128i)v22, 224);
  v6 = _mm_mul_ps(v5, (__m128)v22);
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0];
  v24 = _mm_unpacklo_ps((__m128)LODWORD(v23), (__m128)v22);
  v8 = _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v23), (__m128)LODWORD(v23), 224), v24);
  v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
  v10 = _mm_mul_ps(v6, (__m128)v22);
  v11 = (__m128)LODWORD(v23);
  v11.m128_f32[0] = (float)(v23 * v9) * v23;
  v12 = v23 * (float)(v4.m128_f32[0] * v23);
  v13 = (float)(v23 * v12) / 3.0;
  v14 = _mm_div_ps(_mm_mul_ps(v4, v10), (__m128)xmmword_3E7700);
  v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0];
  v16 = (float)((float)(v7 + (float)(v4.m128_f32[0] * v23)) + v9)
      + (float)((float)(v7 + (float)(v4.m128_f32[0] * v23)) + v9);
  v17 = (__m128)xmmword_3E7AF0;
  v17.m128_f32[0] = v16 + v16;
  v18 = _mm_div_ps(_mm_unpacklo_ps(a2, v11), v17);
  v11.m128_f32[0] = _mm_shuffle_ps(v18, v18, 229).m128_f32[0]
                  + (float)((float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] * v23)
                          + (float)((float)((float)((float)(v7 * v23) * v23)
                                          + (float)((float)((float)((float)((float)(v4.m128_f32[0] * v4.m128_f32[0])
                                                                          * v4.m128_f32[0])
                                                                  * v23)
                                                          / 3.0)
                                                  + v13))
                                  + v15));
  v19 = _mm_mul_ps(v8, v24);
  v20 = _mm_div_ps(_mm_mul_ps(v5, v19), (__m128)xmmword_3E7700);
  v10.m128_f32[0] = _mm_shuffle_ps(v20, v20, 229).m128_f32[0];
  G3D::Matrix3::Matrix3(
    (G3D::Matrix3 *)this,
    0.0,
    0.0,
    0.0,
    (float)((float)((float)((float)(v7 * *(float *)&v22) * *(float *)&v22) / 3.0)
          + (float)((float)(v12 * *(float *)&v22)
                  + (float)((float)((float)((float)((float)(v4.m128_f32[0] * v23) * *(float *)&v22) * *(float *)&v22)
                                  + (float)(v20.m128_f32[0] + v10.m128_f32[0]))
                          + v13)))
  * v18.m128_f32[0],
    0.0,
    0.0,
    0.0,
    v11.m128_f32[0] * v18.m128_f32[0],
    (float)((float)((float)((float)((float)(v4.m128_f32[0] * v23) * v4.m128_f32[0]) * v4.m128_f32[0]) / 3.0)
          + (float)((float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] * v4.m128_f32[0])
                  + (float)((float)((float)((float)(v9 * v4.m128_f32[0]) * v4.m128_f32[0])
                                  + (float)(v15 + v14.m128_f32[0]))
                          + v10.m128_f32[0])))
  * v18.m128_f32[0]);
  return this;
}


// Address: 0x1dd5d80 | Name: _ZNK3RBX5Block7hitTestERKNS_6RbxRayERNS_13HitTestResultE
bool __fastcall RBX::Block::hitTest(const RBX::Block *this, const RBX::RbxRay *rayInMe, RBX::HitTestResult *hitResult)
{
  __m128 v3; // xmm0
  float v4; // xmm1_4
  bool Inside; // [rsp+Fh] [rbp-19h] BYREF
  G3D::AABox box; // [rsp+10h] [rbp-18h] BYREF

  v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->size.x, *(__m128 *)&stru_3EB1B0.x);
  v4 = this->size.z * 0.5;
  Inside = 0;
  _mm_storel_ps((double *)&box.lo.x, _mm_xor_ps(v3, *(__m128 *)&stru_3E4970.x));
  box.lo.z = -v4;
  _mm_storel_ps((double *)&box.hi.x, v3);
  box.hi.z = v4;
  return G3D::CollisionDetection::collisionLocationForMovingPointFixedAABox(
           &rayInMe->m_origin,
           &rayInMe->m_direction,
           &box,
           &hitResult->position,
           &Inside,
           &hitResult->normal);
}


// Address: 0x1dd5ea0 | Name: _ZNK3RBX5Block9getVolumeEv
float __fastcall RBX::Block::getVolume(const RBX::Block *this)
{
  return (float)(this->size.x * this->size.y) * this->size.z;
}


// Address: 0x1dd5eb0 | Name: _ZNK3RBX5Block14getCornerPointERKN3G3D12Vector3int16E
const RBX::Vector3 *__fastcall RBX::Block::getCornerPoint(const RBX::Block *this, const RBX::Vector3int16 *clip)
{
  return &this->vertices[(clip->z <= 0) | (4LL * (clip->x <= 0) + 2LL * (clip->y <= 0))];
}


// Address: 0x1dd5ef0 | Name: _ZNK3RBX5Block12getEdgePointERKN3G3D12Vector3int16ERNS_8NormalIdE
const RBX::Vector3 *__fastcall RBX::Block::getEdgePoint(
        const RBX::Block *this,
        const RBX::Vector3int16 *clip,
        RBX::NormalId *normalID)
{
  G3D::int16 x; // cx
  G3D::int16 y; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  _BOOL8 v8; // rax

  x = clip->x;
  if ( clip->x )
  {
    y = clip->y;
    if ( y )
    {
      *normalID = RBX::NormalId::NORM_Z;
      v5 = 4LL * (x <= 0);
      v6 = 2LL * (y <= 0);
      v7 = 1;
    }
    else
    {
      *normalID = RBX::NormalId::NORM_Y;
      v8 = x <= 0;
      v6 = clip->z <= 0;
      v5 = 4 * v8;
      v7 = 2;
    }
  }
  else
  {
    *normalID = RBX::NormalId::NORM_X;
    v6 = clip->z <= 0;
    v5 = 2LL * (clip->y <= 0);
    v7 = 4;
  }
  return &this->vertices[v5 | v7 | v6];
}


// Address: 0x1dd5f80 | Name: _ZNK3RBX5Block13getPlanePointERKN3G3D12Vector3int16ERNS_8NormalIdE
const RBX::Vector3 *__fastcall RBX::Block::getPlanePoint(
        const RBX::Block *this,
        const RBX::Vector3int16 *clip,
        RBX::NormalId *normalID)
{
  _BOOL8 v3; // rax
  G3D::int16 y; // ax
  _BOOL8 v6; // rax
  __int64 v7; // rax
  _BOOL8 v8; // rax

  if ( clip->x )
  {
    v3 = clip->x <= 0;
    *normalID = 3 * v3;
    return &this->vertices[4 * v3];
  }
  else
  {
    y = clip->y;
    if ( y )
    {
      v6 = y <= 0;
      *normalID = 3 * v6 + 1;
      v7 = 2 * v6;
    }
    else
    {
      v8 = clip->z <= 0;
      *normalID = 3 * v8 + 2;
      v7 = v8;
    }
    return &this->vertices[v7];
  }
}


// Address: 0x1dd5ff0 | Name: _ZN3RBX5Block16getBallBlockInfoEiN3G3D12Vector3int16ERPKNS1_7Vector3ERNS_8NormalIdE
__int64 __fastcall RBX::Block::getBallBlockInfo(
        RBX::Block *this,
        int onBorder,
        unsigned __int64 clip,
        const RBX::Vector3 **offset,
        RBX::NormalId *normalID)
{
  unsigned __int64 v5; // rax
  _BOOL8 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rax
  _BOOL8 v12; // rax
  _BOOL8 v13; // rsi
  _BOOL8 v14; // rax

  v5 = clip >> 16;
  if ( onBorder == 2 )
  {
    if ( (_WORD)clip )
    {
      if ( WORD1(clip) )
      {
        *normalID = RBX::NormalId::NORM_Z;
        v8 = 4LL * ((__int16)clip <= 0);
        v9 = 2LL * (SWORD1(clip) <= 0);
        v10 = 1;
      }
      else
      {
        *normalID = RBX::NormalId::NORM_Y;
        v13 = (__int16)clip <= 0;
        v9 = SWORD2(clip) <= 0;
        v8 = 4 * v13;
        v10 = 2;
      }
    }
    else
    {
      *normalID = RBX::NormalId::NORM_X;
      v9 = SWORD2(clip) <= 0;
      v8 = 2LL * ((__int16)v5 <= 0);
      v10 = 4;
    }
    *offset = &this->vertices[v8 | v10 | v9];
    return 1;
  }
  else if ( onBorder == 1 )
  {
    if ( (_WORD)clip )
    {
      v6 = (__int16)clip <= 0;
      *normalID = 3 * v6;
      v7 = 4 * v6;
    }
    else if ( WORD1(clip) )
    {
      v12 = SWORD1(clip) <= 0;
      *normalID = 3 * v12 + 1;
      v7 = 2 * v12;
    }
    else
    {
      v14 = SWORD2(clip) <= 0;
      *normalID = 3 * v14 + 2;
      v7 = v14;
    }
    *offset = &this->vertices[v7];
    return 2;
  }
  else
  {
    *offset = &this->vertices[4 * ((__int16)clip <= 0) + 2 * (SWORD1(clip) <= 0) + (SWORD2(clip) <= 0)];
    return 0;
  }
}


// Address: 0x1dd6140 | Name: _ZN3RBX5Block17getBallInsideInfoERKN3G3D7Vector3ERPS3_RNS_8NormalIdE
RBX::GeoPairType __fastcall RBX::Block::getBallInsideInfo(
        RBX::Block *this,
        const RBX::Vector3 *ray,
        const RBX::Vector3 **offset,
        RBX::NormalId *normalID)
{
  const RBX::Vector3 *vertices; // rax
  float v5; // xmm2_4
  bool v6; // cc
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm0_4
  float y; // xmm3_4
  float v11; // xmm2_4
  float v12; // xmm2_4
  float v13; // xmm1_4
  float v14; // xmm0_4
  float z; // xmm3_4
  float v16; // xmm2_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  RBX::NormalId v19; // esi
  const RBX::Vector3 *v20; // rcx

  vertices = this->vertices;
  v5 = vertices->x - ray->x;
  v6 = v5 >= 3.4028235e38;
  v7 = fminf(v5, 3.4028235e38);
  v8 = vertices->x + ray->x;
  v9 = fminf(v8, v7);
  if ( !v6 || v7 > v8 )
    *normalID = 3 * (v7 > v8);
  y = ray->y;
  v11 = vertices->y - y;
  v6 = v9 <= v11;
  v12 = fminf(v11, v9);
  v13 = vertices->y + y;
  v14 = fminf(v13, v12);
  if ( !v6 || v12 > v13 )
    *normalID = 3 * (v12 > v13) + 1;
  z = ray->z;
  v16 = vertices->z - z;
  v6 = v14 <= v16;
  v17 = fminf(v16, v14);
  v18 = vertices->z + z;
  if ( v6 && v17 <= v18 )
  {
    v19 = *normalID;
  }
  else
  {
    v19 = 3 * (v17 > v18) + 2;
    *normalID = v19;
  }
  v20 = vertices + 7;
  if ( v19 <= RBX::NormalId::NORM_Z )
    v20 = vertices;
  *offset = v20;
  return RBX::GeoPairType::BALL_PLANE_PAIR;
}


// Address: 0x1dd6210 | Name: _ZN3RBX5Block13projectToFaceERN3G3D7Vector3ERNS1_12Vector3int16ERi
void __fastcall RBX::Block::projectToFace(RBX::Block *this, RBX::Vector3 *ray, RBX::Vector3int16 *clip, int *onBorder)
{
  const RBX::Vector3 *vertices; // rdi
  float x; // xmm0_4
  int v6; // eax
  float v7; // xmm1_4
  float v8; // xmm1_4
  float y; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm1_4
  float z; // xmm0_4
  float v13; // xmm1_4
  float v14; // xmm1_4

  *onBorder = 0;
  vertices = this->vertices;
  x = vertices->x;
  v6 = 0;
  if ( ray->x <= vertices->x )
  {
    v7 = vertices->x;
    x = ray->x;
  }
  else
  {
    ray->x = x;
    *onBorder = 1;
    clip->x = 1;
    v7 = vertices->x;
    v6 = 1;
  }
  v8 = -v7;
  if ( v8 > x )
  {
    ray->x = v8;
    *onBorder = ++v6;
    clip->x = -1;
  }
  y = vertices->y;
  if ( ray->y <= y )
  {
    v10 = vertices->y;
    y = ray->y;
  }
  else
  {
    ray->y = y;
    *onBorder = ++v6;
    clip->y = 1;
    v10 = vertices->y;
  }
  v11 = -v10;
  if ( v11 > y )
  {
    ray->y = v11;
    *onBorder = ++v6;
    clip->y = -1;
  }
  z = vertices->z;
  if ( ray->z <= z )
  {
    v13 = vertices->z;
    z = ray->z;
  }
  else
  {
    ray->z = z;
    *onBorder = ++v6;
    clip->z = 1;
    v13 = vertices->z;
  }
  v14 = -v13;
  if ( v14 > z )
  {
    ray->z = v14;
    *onBorder = v6 + 1;
    clip->z = -1;
  }
}


// Address: 0x1dd6300 | Name: _ZN3RBX5Block18getProjectedVertexERKN3G3D7Vector3ENS_8NormalIdE
RBX::Vector2 __fastcall RBX::Block::getProjectedVertex(
        RBX::Block *this,
        const RBX::Vector3 *vertex,
        RBX::NormalId normalID)
{
  RBX::Vector2 result; // 0:xmm0_8.8

  switch ( normalID )
  {
    case RBX::NormalId::NORM_X:
      result = *(RBX::Vector2 *)&vertex->y;
      break;
    case RBX::NormalId::NORM_Y:
      result = (RBX::Vector2)_mm_unpacklo_ps((__m128)LODWORD(vertex->z), (__m128)LODWORD(vertex->x)).m128_u64[0];
      break;
    case RBX::NormalId::NORM_Z:
      result = *(RBX::Vector2 *)&vertex->x;
      break;
    case RBX::NormalId::NORM_X_NEG:
      result = (RBX::Vector2)_mm_unpacklo_ps((__m128)LODWORD(vertex->z), (__m128)LODWORD(vertex->y)).m128_u64[0];
      break;
    case RBX::NormalId::NORM_Y_NEG:
      result = (RBX::Vector2)_mm_unpacklo_ps((__m128)LODWORD(vertex->x), (__m128)LODWORD(vertex->z)).m128_u64[0];
      break;
    case RBX::NormalId::NORM_Z_NEG:
      result = (RBX::Vector2)_mm_unpacklo_ps((__m128)LODWORD(vertex->y), (__m128)LODWORD(vertex->x)).m128_u64[0];
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x1dd6360 | Name: _ZN3RBX5Block14getClosestEdgeERKN3G3D7Matrix3ENS_8NormalIdERKNS1_7Vector3E
int __fastcall RBX::Block::getClosestEdge(
        RBX::Block *this,
        const RBX::Matrix3 *rotation,
        RBX::NormalId normalID,
        const RBX::Vector3 *crossAxis)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v7; // xmm1
  int v8; // ebx
  RBX::Vector3 v10; // 0:kr10_12.12

  v10 = RBX::Math::vectorToObjectSpace(crossAxis, rotation);
  v4.m128_i32[0] = LODWORD(v10.x);
  v4.m128_i32[1] = LODWORD(v10.y);
  v5.m128_i32[0] = LODWORD(v10.z);
  switch ( normalID )
  {
    case RBX::NormalId::NORM_X:
      v4 = _mm_shuffle_ps(v4, v4, 229);
      goto LABEL_3;
    case RBX::NormalId::NORM_Y:
      v7 = _mm_unpacklo_ps(v5, v4);
      break;
    case RBX::NormalId::NORM_Z:
      goto LABEL_8;
    case RBX::NormalId::NORM_X_NEG:
      v4.m128_f32[0] = v10.z;
      goto LABEL_8;
    case RBX::NormalId::NORM_Y_NEG:
LABEL_3:
      v7 = _mm_shuffle_ps(_mm_shuffle_ps(v5, v4, 0), v4, 226);
      break;
    case RBX::NormalId::NORM_Z_NEG:
      v4 = _mm_shuffle_ps(v4, v4, 225);
LABEL_8:
      v7 = v4;
      break;
    default:
      v7 = 0;
      break;
  }
  v8 = 4 * normalID;
  if ( _mm_shuffle_ps(v7, v7, 229).m128_f32[0] <= 0.0 )
  {
    if ( v7.m128_f32[0] <= 0.0 )
      return v8 | 2;
    else
      return v8 | 3;
  }
  else if ( v7.m128_f32[0] <= 0.0 )
  {
    return v8 | 1;
  }
  return v8;
}


// Address: 0x1dd63e0 | Name: _ZNK3RBX5Block21getSurfaceCoordInBodyEm
RBX::CoordinateFrame *__fastcall RBX::Block::getSurfaceCoordInBody(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::Block *this,
        const size_t surfaceId)
{
  G3D::Vector3 *p_translation; // r8
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int128 v10; // xmm0
  RBX::Matrix3 v12; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)&retstr->rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&retstr->rotation.elt[1][1] = 0x3F800000u;
  retstr->rotation.elt[2][2] = 1.0;
  p_translation = &retstr->translation;
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  v5 = *((_QWORD *)this->mesh + 6);
  v6 = 48LL * (int)surfaceId;
  v7 = *(_QWORD *)(*(_QWORD *)(v5 + v6 + 8) + 16LL);
  v8 = 0;
  if ( v6 + v5 )
    LOBYTE(v8) = *(_QWORD *)(v7 + 24) != v6 + v5;
  v9 = *(_QWORD *)(v7 + 8 * v8 + 8);
  p_translation->z = *(float *)(v9 + 16);
  *(_QWORD *)&p_translation->x = *(_QWORD *)(v9 + 8);
  RBX::Math::getWellFormedRotForZVector(&v12, (const RBX::Vector3 *)(v5 + v6 + 32));
  retstr->rotation.elt[2][2] = v12.elt[2][2];
  v10 = *(_OWORD *)&v12.elt[0][0];
  *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v12.elt[1][1];
  *(_OWORD *)&retstr->rotation.elt[0][0] = v10;
  return retstr;
}


// Address: 0x1dd6490 | Name: _ZN3RBX5Block24setUpBulletCollisionDataEv
bool __fastcall RBX::Block::setUpBulletCollisionData(RBX::Block *this)
{
  if ( !this->bulletCollisionObject.px )
    RBX::Block::updateBulletCollisionData(this);
  return 1;
}


// Address: 0x1dd7670 | Name: _GLOBAL__sub_I_Block.cpp
void __cdecl GLOBAL__sub_I_Block_cpp()
{
  qword_2AAF0C8 = (__int64)boost::system::generic_category();
  qword_2AAF0D0 = (__int64)boost::system::generic_category();
  qword_2AAF0D8 = (__int64)boost::system::system_category();
}


