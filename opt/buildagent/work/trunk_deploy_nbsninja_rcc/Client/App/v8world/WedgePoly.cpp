// Address: 0x1e4cdd0 | Name: _ZN3RBX9WedgePoly9buildMeshEv
void __fastcall RBX::WedgePoly::buildMesh(RBX::WedgePoly *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::Entry *v3; // [rsp+8h] [rbp-20h]
  G3D::Vector3 data; // [rsp+10h] [rbp-18h] BYREF

  data = this->size;
  RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::getToken(&data, &data);
  entry = this->wedgeMesh.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::POLY::WedgeMesh,RBX::Vector3Comparer>::returnToken(entry);
  this->wedgeMesh.entry = v3;
  this->mesh = v3;
}


// Address: 0x1e4ce40 | Name: _ZN3RBX9WedgePoly7setSizeERKN3G3D7Vector3E
void __fastcall RBX::WedgePoly::setSize(RBX::WedgePoly *this, const G3D::Vector3 *_size)
{
  RBX::Poly::setSize(this, _size);
  if ( this->bulletCollisionObject.px )
    RBX::WedgePoly::updateBulletCollisionData(this);
}


// Address: 0x1e4ce60 | Name: _ZN3RBX9WedgePoly25updateBulletCollisionDataEv
void __fastcall RBX::WedgePoly::updateBulletCollisionData(RBX::WedgePoly *this)
{
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *v1; // rax
  btCollisionObject *v3; // r14
  btCollisionObject *px; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *entry; // rdi
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::Entry *v6; // [rsp+0h] [rbp-18h]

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
  RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::getToken(&this->size, &this->size);
  entry = this->bulletWedgeShape.entry;
  if ( entry )
    RBX::GeometryPool<G3D::Vector3,RBX::BulletWedgeShapeWrapper,RBX::Vector3Comparer>::returnToken(entry);
  this->bulletWedgeShape.entry = v6;
  (*((void (__fastcall **)(btCollisionObject *, btConvexHullShape *))this->bulletCollisionObject.px->_vptr$btCollisionObject
   + 3))(
    this->bulletCollisionObject.px,
    v6->value.wedgeShape);
}


// Address: 0x1e4cf10 | Name: _ZNK3RBX9WedgePoly9getMomentEf
RBX::WedgePoly *__fastcall RBX::WedgePoly::getMoment(RBX::WedgePoly *this, __m128 a2, __int64 a3)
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


// Address: 0x1e4d100 | Name: _ZNK3RBX9WedgePoly13getCofmOffsetEv
RBX::Vector3 __fastcall RBX::WedgePoly::getCofmOffset(const RBX::WedgePoly *this)
{
  __m128 y_low; // xmm0
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  y_low = (__m128)LODWORD(this->size.y);
  y_low.m128_f32[0] = y_low.m128_f32[0] / -6.0;
  result.z = this->size.z / 6.0;
  *(_QWORD *)&result.x = _mm_shuffle_ps(_mm_shuffle_ps(y_low, (__m128)0LL, 0), (__m128)0LL, 226).m128_u64[0];
  return result;
}


// Address: 0x1e4d130 | Name: _ZNK3RBX9WedgePoly21getSurfaceCoordInBodyEm
RBX::CoordinateFrame *__fastcall RBX::WedgePoly::getSurfaceCoordInBody(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::WedgePoly *this,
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
  _mm_storel_ps((double *)&retstr->translation.x, (__m128)0LL);
  retstr->translation.z = 0.0;
  if ( surfaceId != -1 )
  {
    p_translation = &retstr->translation;
    v5 = *((_QWORD *)this->mesh + 6);
    v6 = 48LL * (int)surfaceId;
    v7 = *(_QWORD *)(*(_QWORD *)(v5 + v6 + 8) + 16LL);
    v8 = 0;
    if ( v6 + v5 )
      LOBYTE(v8) = *(_QWORD *)(v7 + 24) != v6 + v5;
    v9 = *(_QWORD *)(v7 + 8 * v8 + 8);
    retstr->translation.z = *(float *)(v9 + 16);
    *(_QWORD *)&p_translation->x = *(_QWORD *)(v9 + 8);
    RBX::Math::getWellFormedRotForZVector(&v12, (const RBX::Vector3 *)(v5 + v6 + 32));
    retstr->rotation.elt[2][2] = v12.elt[2][2];
    v10 = *(_OWORD *)&v12.elt[0][0];
    *(_OWORD *)&retstr->rotation.elt[1][1] = *(_OWORD *)&v12.elt[1][1];
    *(_OWORD *)&retstr->rotation.elt[0][0] = v10;
  }
  return retstr;
}


// Address: 0x1e4d1e0 | Name: _ZNK3RBX9WedgePoly25getFaceFromLegacyNormalIdENS_8NormalIdE
size_t __fastcall RBX::WedgePoly::getFaceFromLegacyNormalId(const RBX::WedgePoly *this, const RBX::NormalId nId)
{
  if ( (unsigned int)nId > RBX::NormalId::NORM_Z_NEG )
    return -1;
  else
    return qword_571EC0[nId];
}


// Address: 0x1e4d200 | Name: _ZNK3RBX9WedgePoly17getCenterToCornerERKN3G3D7Matrix3E
RBX::Vector3 __fastcall RBX::WedgePoly::getCenterToCorner(const RBX::WedgePoly *this, const RBX::Matrix3 *rotation)
{
  __int64 v2; // rax
  __m128 v3; // xmm11
  __m128 v4; // xmm1
  __m128 v5; // xmm9
  __m128 v6; // xmm8
  __m128 v7; // xmm15
  __m128 v8; // xmm0
  __m128 v9; // xmm10
  __m128 v10; // xmm14
  __m128 v11; // xmm7
  __m128 v12; // xmm12
  __m128 v13; // xmm13
  __m128 v14; // xmm6
  __m128 v15; // xmm1
  __m128 v16; // xmm9
  __m128 v17; // xmm4
  __m128 v18; // xmm13
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128i v21; // xmm7
  __m128 v22; // xmm5
  __m128 v23; // xmm6
  __m128 v24; // xmm3
  __m128 v25; // xmm2
  __m128 v26; // xmm6
  __m128 v27; // xmm0
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm11
  __m128 v31; // xmm15
  __m128 v32; // xmm14
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = *(_QWORD *)this->mesh;
  v3 = (__m128)*(unsigned __int64 *)&rotation->elt[0][1];
  v4 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v2 + 12), v3);
  v5 = (__m128)LODWORD(rotation->elt[0][0]);
  v6 = (__m128)LODWORD(rotation->elt[1][0]);
  v7 = (__m128)*(unsigned __int64 *)&rotation->elt[1][1];
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v2 + 12), v7);
  v9 = (__m128)LODWORD(rotation->elt[2][0]);
  v10 = (__m128)*(unsigned __int64 *)&rotation->elt[2][1];
  v11 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v2 + 12), v10);
  v12 = _mm_unpacklo_ps((__m128)*(unsigned int *)(v2 + 56), (__m128)*(unsigned int *)(v2 + 8));
  v13 = (__m128)*(unsigned __int64 *)(v2 + 60);
  v14 = _mm_mul_ps(v3, v13);
  v15 = _mm_add_ps(
          _mm_shuffle_ps(_mm_shuffle_ps(v4, v14, 17), v14, 226),
          _mm_add_ps(_mm_unpacklo_ps(v14, v4), _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v12)));
  v16 = _mm_unpacklo_ps(v5, v6);
  v17 = _mm_mul_ps(v7, v13);
  v18 = _mm_mul_ps(v13, v10);
  v19 = _mm_and_ps(v15, (__m128)xmmword_3E5B40);
  v20 = _mm_and_ps(
          _mm_add_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v8, v17, 17), v17, 226),
            _mm_add_ps(_mm_unpacklo_ps(v17, v8), _mm_mul_ps(_mm_shuffle_ps(v6, v6, 224), v12))),
          (__m128)xmmword_3E5B40);
  v21 = (__m128i)_mm_and_ps(
                   _mm_add_ps(
                     _mm_shuffle_ps(_mm_shuffle_ps(v11, v18, 17), v18, 226),
                     _mm_add_ps(_mm_unpacklo_ps(v18, v11), _mm_mul_ps(_mm_shuffle_ps(v9, v9, 224), v12))),
                   (__m128)xmmword_3E5B40);
  v22 = (__m128)*(unsigned int *)(v2 + 152);
  v23 = (__m128)*(unsigned __int64 *)(v2 + 156);
  v24 = _mm_mul_ps(v3, v23);
  v25 = _mm_mul_ps(v7, v23);
  v26 = _mm_mul_ps(v23, v10);
  v27 = _mm_max_ps(
          _mm_max_ps(_mm_shuffle_ps(_mm_shuffle_ps(v20, v19, 17), v19, 226), _mm_unpacklo_ps(v19, v20)),
          _mm_and_ps(
            _mm_add_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v25, v24, 17), v24, 226),
              _mm_add_ps(_mm_unpacklo_ps(v24, v25), _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v16))),
            (__m128)xmmword_3E5B40));
  v28 = (__m128)*(unsigned int *)(v2 + 200);
  v29 = (__m128)*(unsigned __int64 *)(v2 + 204);
  v30 = _mm_mul_ps(v3, v29);
  v31 = _mm_mul_ps(v7, v29);
  v32 = _mm_mul_ps(v10, v29);
  *(_QWORD *)&result.x = _mm_max_ps(
                           v27,
                           _mm_and_ps(
                             _mm_add_ps(
                               _mm_shuffle_ps(_mm_shuffle_ps(v31, v30, 17), v30, 226),
                               _mm_add_ps(_mm_unpacklo_ps(v30, v31), _mm_mul_ps(_mm_shuffle_ps(v28, v28, 224), v16))),
                             (__m128)xmmword_3E5B40)).m128_u64[0];
  result.z = fmaxf(
               fmaxf(
                 fmaxf(*(float *)_mm_shuffle_epi32(v21, 229).m128i_i32, *(float *)v21.m128i_i32),
                 fabs(
                   _mm_shuffle_ps(v26, v26, 229).m128_f32[0]
                 + (float)((float)(rotation->elt[2][0] * v22.m128_f32[0]) + v26.m128_f32[0]))),
               fabs(
                 _mm_shuffle_ps(v32, v32, 229).m128_f32[0]
               + (float)((float)(v9.m128_f32[0] * v28.m128_f32[0]) + v32.m128_f32[0])));
  return result;
}


// Address: 0x1e4d3d0 | Name: _ZN3RBX9WedgePoly24setUpBulletCollisionDataEv
bool __fastcall RBX::WedgePoly::setUpBulletCollisionData(RBX::WedgePoly *this)
{
  if ( !this->bulletCollisionObject.px )
    RBX::WedgePoly::updateBulletCollisionData(this);
  return 1;
}


// Address: 0x1e4e010 | Name: _GLOBAL__sub_I_WedgePoly.cpp
void __cdecl GLOBAL__sub_I_WedgePoly_cpp()
{
  qword_2AB0078 = (__int64)boost::system::generic_category();
  qword_2AB0080 = (__int64)boost::system::generic_category();
  qword_2AB0088 = (__int64)boost::system::system_category();
}


