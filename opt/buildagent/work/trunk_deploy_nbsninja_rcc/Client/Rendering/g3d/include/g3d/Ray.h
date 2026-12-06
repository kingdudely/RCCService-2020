// Address: 0x18068d0 | Name: _ZNK3G3D3Ray16intersectionTimeERKNS_7Vector3ES3_S3_S3_S3_
float __fastcall G3D::Ray::intersectionTime(
        const G3D::Ray *this,
        const G3D::Vector3 *vert0,
        const G3D::Vector3 *vert1,
        const G3D::Vector3 *vert2,
        const G3D::Vector3 *edge1,
        const G3D::Vector3 *edge2)
{
  __m128 x_low; // xmm14
  __m128 y_low; // xmm12
  __m128 v8; // xmm10
  __m128 v9; // xmm9
  float v10; // xmm7_4
  __m128 v11; // xmm6
  __m128 v12; // xmm13
  __m128 v13; // xmm1
  __m128 v14; // xmm3
  __m128 v15; // xmm3
  float v16; // xmm3_4
  __m128 v17; // xmm4
  __m128 v18; // xmm0
  __m128 z_low; // xmm15
  __m128 v20; // xmm6
  float v21; // xmm6_4
  float v22; // xmm7_4
  __m128 v23; // xmm4
  __m128 v24; // xmm14
  float v25; // xmm0_4
  __m128 v26; // xmm10
  float v27; // xmm0_4

  x_low = (__m128)LODWORD(this->m_direction.x);
  y_low = (__m128)LODWORD(this->m_direction.y);
  v8 = (__m128)LODWORD(edge2->x);
  v9 = (__m128)LODWORD(edge2->y);
  v10 = (float)(this->m_direction.z * v8.m128_f32[0]) - (float)(edge2->z * x_low.m128_f32[0]);
  v11 = _mm_sub_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(edge2->z), x_low), _mm_unpacklo_ps(y_low, v9)),
          _mm_mul_ps(_mm_unpacklo_ps(v9, v8), _mm_unpacklo_ps((__m128)LODWORD(this->m_direction.z), y_low)));
  v12 = (__m128)LODWORD(edge1->x);
  v13 = (__m128)*(unsigned __int64 *)&edge1->y;
  v14 = v13;
  v14.m128_f32[0] = v12.m128_f32[0];
  v15 = _mm_mul_ps(v14, v11);
  v16 = _mm_shuffle_ps(v15, v15, 229).m128_f32[0]
      + (float)((float)(COERCE_FLOAT(*(_QWORD *)&edge1->y) * v10) + v15.m128_f32[0]);
  if ( v16 < 0.000001 )
    return G3D::finf();
  v17 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->m_origin.x, (__m128)*(unsigned __int64 *)&vert0->x);
  v18 = _mm_shuffle_ps(v17, v17, 229);
  z_low = (__m128)LODWORD(this->m_origin.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] - vert0->z;
  v20 = _mm_mul_ps(v11, _mm_shuffle_ps(_mm_shuffle_ps(z_low, v17, 0), v17, 226));
  v21 = _mm_shuffle_ps(v20, v20, 229).m128_f32[0] + (float)((float)(v10 * v18.m128_f32[0]) + v20.m128_f32[0]);
  if ( v21 < 0.0 )
    return G3D::finf();
  if ( v21 <= v16
    && (v22 = (float)(v12.m128_f32[0] * z_low.m128_f32[0])
            - (float)(v17.m128_f32[0] * *(float *)_mm_shuffle_epi32((__m128i)v13, 229).m128i_i32),
        v23 = _mm_sub_ps(_mm_mul_ps(v17, v13), _mm_mul_ps(_mm_unpacklo_ps(v18, z_low), _mm_unpacklo_ps(v12, v13))),
        v24 = _mm_mul_ps(
                _mm_shuffle_ps(
                  _mm_shuffle_ps(x_low, (__m128)LODWORD(this->m_direction.z), 0),
                  (__m128)LODWORD(this->m_direction.z),
                  226),
                v23),
        v25 = (float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] + (float)(y_low.m128_f32[0] * v22)) + v24.m128_f32[0],
        v25 >= 0.0)
    && (float)(v21 + v25) <= v16
    && (v26 = _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v8, (__m128)LODWORD(edge2->z), 0), (__m128)LODWORD(edge2->z), 226),
                v23),
        v27 = (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + (float)(v9.m128_f32[0] * v22)) + v26.m128_f32[0],
        v27 >= 0.0) )
  {
    return v27 / v16;
  }
  else
  {
    return G3D::finf();
  }
}


