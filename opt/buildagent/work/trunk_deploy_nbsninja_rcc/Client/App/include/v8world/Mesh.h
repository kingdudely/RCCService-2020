// Address: 0x1e04de0 | Name: _ZNK3RBX4POLY4Face12getSidePlaneEm
RBX::Plane __fastcall RBX::POLY::Face::getSidePlane(const RBX::POLY::Face *this, size_t edgeId)
{
  __int64 v2; // rax
  __int64 *v3; // rdx
  _BOOL8 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __m128 v7; // xmm0
  __m128 v8; // xmm1
  float v9; // xmm2_4
  __m128 v10; // xmm3
  __m128 v11; // xmm3
  __m128 v12; // xmm1
  __m128 v13; // xmm4
  __m128 v14; // xmm5
  float v15; // xmm2_4
  __m128 v16; // xmm3
  __int64 v17; // rcx
  G3D::Vector3 __normal; // [rsp+8h] [rbp-20h] BYREF
  G3D::Plane v21; // [rsp+18h] [rbp-10h] BYREF
  RBX::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  v2 = *(_QWORD *)(*((_QWORD *)this + 1) + 8 * edgeId);
  if ( this )
  {
    v3 = (__int64 *)(v2 + 8LL * (*(_QWORD *)(v2 + 24) == (_QWORD)this) + 8);
    v4 = *(_QWORD *)(v2 + 24) != (_QWORD)this;
  }
  else
  {
    v3 = (__int64 *)(v2 + 16);
    v4 = 0;
  }
  v5 = *v3;
  v6 = *(_QWORD *)(v2 + 8 * v4 + 8);
  v7 = (__m128)*(unsigned int *)(v5 + 8);
  v7.m128_f32[0] = v7.m128_f32[0] - *(float *)(v6 + 8);
  v8 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v5 + 12), (__m128)*(unsigned __int64 *)(v6 + 12));
  v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0];
  v10 = (__m128)0x3F800000u;
  v10.m128_f32[0] = 1.0
                  / fsqrt(
                      (float)(v9 * v9)
                    + (float)((float)(v8.m128_f32[0] * v8.m128_f32[0]) + (float)(v7.m128_f32[0] * v7.m128_f32[0])));
  v7.m128_f32[0] = v7.m128_f32[0] * v10.m128_f32[0];
  v11 = _mm_mul_ps(_mm_shuffle_ps(v10, v10, 224), v8);
  v12 = (__m128)_mm_loadl_epi64((const __m128i *)((char *)this + 36));
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v12, 229);
  v14 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)*((unsigned int *)this + 8), v13, 0), v13, 226), v11);
  v15 = *((float *)this + 8) * v11.m128_f32[0];
  v16 = _mm_shuffle_ps(v11, v11, 229);
  _mm_storel_ps(
    (double *)&__normal.x,
    _mm_sub_ps(v14, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v7, v16, 0), v16, 226), v12)));
  __normal.z = (float)(v7.m128_f32[0] * v12.m128_f32[0]) - v15;
  v17 = 0;
  if ( this )
    LOBYTE(v17) = *(_QWORD *)(v2 + 24) != (_QWORD)this;
  G3D::Plane::Plane(&v21, &__normal, (const G3D::Vector3 *)(*(_QWORD *)(v2 + 8 * v17 + 8) + 8LL));
  *(_QWORD *)&result._normal.x = *(_QWORD *)&v21._normal.x;
  *(_QWORD *)&result._normal.z = *(_QWORD *)&v21._normal.z;
  return result;
}


// Address: 0x1e13170 | Name: _ZNK3RBX4POLY4Edge14pointInVaronoiERKN3G3D7Vector3E
bool __fastcall RBX::POLY::Edge::pointInVaronoi(const RBX::POLY::Edge *this, const RBX::Vector3 *point)
{
  const RBX::POLY::Vertex *v2; // rax
  const RBX::POLY::Vertex *v3; // rcx
  float v4; // xmm7_4
  float v5; // xmm0_4
  __m128 v6; // xmm1
  __m128 v7; // xmm6
  __m128 v8; // xmm2
  float v9; // xmm5_4
  __m128 v10; // xmm4
  __m128 v11; // xmm7
  __m128 v13; // xmm2

  v2 = this->vertex[0];
  v3 = this->vertex[1];
  v4 = *((float *)v2 + 3);
  v5 = *((float *)v3 + 3) - v4;
  v6 = _mm_unpacklo_ps((__m128)*((unsigned int *)v3 + 2), (__m128)*((unsigned int *)v3 + 4));
  v7 = _mm_unpacklo_ps((__m128)*((unsigned int *)v2 + 2), (__m128)*((unsigned int *)v2 + 4));
  v8 = _mm_sub_ps(v6, v7);
  v9 = point->y - v4;
  v10 = _mm_unpacklo_ps((__m128)LODWORD(point->x), (__m128)LODWORD(point->z));
  v11 = _mm_mul_ps(_mm_sub_ps(v10, v7), v8);
  if ( (float)(_mm_shuffle_ps(v11, v11, 229).m128_f32[0] + (float)((float)(v9 * v5) + v11.m128_f32[0])) < 0.0 )
    return 0;
  v13 = _mm_mul_ps(v8, _mm_sub_ps(v10, v6));
  return (float)(_mm_shuffle_ps(v13, v13, 229).m128_f32[0]
               + (float)((float)(v5 * (float)(point->y - *((float *)v3 + 3))) + v13.m128_f32[0])) <= 0.0;
}


