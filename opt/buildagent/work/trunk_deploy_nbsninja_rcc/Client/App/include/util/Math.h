// Address: 0x12fd700 | Name: _ZN3RBX4Math12sumDeltaAxisERKN3G3D7Matrix3ES4_
float __fastcall RBX::Math::sumDeltaAxis(const RBX::Matrix3 *r0, const RBX::Matrix3 *r1)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  __m128 v4; // xmm3
  __m128 v5; // xmm1
  __m128 v6; // xmm1

  v2 = (__m128)LODWORD(r0->elt[1][0]);
  v2.m128_f32[0] = v2.m128_f32[0] - r1->elt[1][0];
  v3 = _mm_and_ps(v2, (__m128)xmmword_3E5B40);
  v3.m128_f32[0] = v3.m128_f32[0] + fabs(r0->elt[0][0] - r1->elt[0][0]);
  v4 = (__m128)LODWORD(r0->elt[0][2]);
  v4.m128_f32[0] = v4.m128_f32[0] - r1->elt[0][2];
  v5 = 0;
  v5.m128_f32[0] = fabs(r0->elt[2][2] - r1->elt[2][2]);
  v6 = _mm_add_ps(
         v5,
         _mm_add_ps(
           _mm_and_ps(
             _mm_sub_ps((__m128)*(unsigned __int64 *)&r0->elt[1][2], (__m128)*(unsigned __int64 *)&r1->elt[1][2]),
             (__m128)xmmword_3E5B40),
           _mm_unpacklo_ps(_mm_and_ps(v4, (__m128)xmmword_3E5B40), v3)));
  return (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
               + (float)(fabs(r0->elt[2][1] - r1->elt[2][1])
                       + (float)(fabs(r0->elt[1][1] - r1->elt[1][1]) + fabs(r0->elt[0][1] - r1->elt[0][1]))))
       + v6.m128_f32[0];
}


// Address: 0x1e30590 | Name: _ZNK3RBX8Cylinder19getPlaneFromSurfaceEm
RBX::Plane __fastcall RBX::Cylinder::getPlaneFromSurface(const RBX::Cylinder *this, const size_t surfaceId)
{
  __m128 v2; // xmm0
  signed int v3; // ecx
  __int64 v4; // rax
  __m128 v5; // xmm2
  __m128 v6; // xmm1
  float v7; // xmm3_4
  __m128 v8; // xmm1
  float v9; // xmm3_4
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  RBX::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  v3 = (-2 * ((int)surfaceId / 3)) | 1;
  v4 = (int)surfaceId % 3;
  v2.m128_f32[0] = (float)v3 * *((float *)&xmmword_58DF90 + v4 + 3);
  v5 = _mm_mul_ps(
         _mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v3), 80)),
         _mm_unpacklo_ps(
           (__m128)*((unsigned int *)&xmmword_58DF90 + v4),
           (__m128)*((unsigned int *)&xmmword_58DF90 + v4 + 6)));
  v6 = _mm_mul_ps((__m128)*(unsigned __int64 *)&this->realLength, *(__m128 *)&stru_3EB1B0.x);
  v7 = _mm_shuffle_ps(v6, v6, 229).m128_f32[0];
  v8 = _mm_mul_ps(v6, v5);
  v9 = (float)(v7 * v2.m128_f32[0]) + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + v9;
  v2.m128_u64[0] = _mm_shuffle_ps(_mm_shuffle_ps(v2, v5, 0), v5, 226).m128_u64[0];
  v11 = _mm_shuffle_ps(v5, v5, 229);
  *(_QWORD *)&result._normal.z = _mm_shuffle_ps(
                                   _mm_shuffle_ps(_mm_and_ps(v10, (__m128)xmmword_3E5B40), v11, 0),
                                   v11,
                                   226).m128_u64[0];
  *(_QWORD *)&result._normal.x = v2.m128_u64[0];
  return result;
}


// Address: 0x1e30840 | Name: _ZNK3RBX8Cylinder22getSurfaceNormalInBodyEm
RBX::Vector3 __fastcall RBX::Cylinder::getSurfaceNormalInBody(const RBX::Cylinder *this, const size_t surfaceId)
{
  __int64 v2; // rax
  float v3; // xmm1_4
  __m128 v4; // xmm0
  __m128 v5; // xmm2
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = (int)surfaceId % 3;
  v3 = (float)((-2 * ((int)surfaceId / 3)) | 1);
  v4 = (__m128)*((unsigned int *)&xmmword_58DF90 + v2);
  v4.m128_f32[0] = v4.m128_f32[0] * v3;
  v5 = (__m128)*((unsigned int *)&xmmword_58DF90 + v2 + 3);
  v5.m128_f32[0] = v5.m128_f32[0] * v3;
  *(_QWORD *)&result.x = _mm_unpacklo_ps(v4, v5).m128_u64[0];
  result.z = v3 * *((float *)&xmmword_58DF90 + v2 + 6);
  return result;
}


