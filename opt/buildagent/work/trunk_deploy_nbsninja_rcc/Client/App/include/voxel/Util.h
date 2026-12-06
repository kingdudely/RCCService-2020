// Address: 0x18d9f70 | Name: _ZN3RBX19MegaClusterInstance23cellCenterToWorldScriptEiii
RBX::Vector3 __fastcall RBX::MegaClusterInstance::cellCenterToWorldScript(
        RBX::MegaClusterInstance *this,
        int x,
        int y,
        int z)
{
  __m128 v4; // xmm0
  __m128 v5; // xmm2
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v4.m128_f32[0] = (float)(4 * (__int16)x) + 2.0;
  v5.m128_f32[0] = (float)(4 * (__int16)y) + 2.0;
  v4.m128_u64[0] = _mm_unpacklo_ps(v4, v5).m128_u64[0];
  result.z = (float)(4 * (__int16)z) + 2.0;
  result.x = v4.m128_f32[0];
  result.y = v4.m128_f32[1];
  return result;
}


// Address: 0x18e0890 | Name: _ZNK3RBX19MegaClusterInstance17cellCornerToWorldERKN3G3D12Vector3int16E
RBX::Vector3 __fastcall RBX::MegaClusterInstance::cellCornerToWorld(
        const RBX::MegaClusterInstance *this,
        const RBX::Vector3int16 *v)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = (float)(4 * v->z);
  *(_QWORD *)&result.x = _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * v->x), _mm_cvtsi32_si128(4 * v->y))).m128_u64[0];
  return result;
}


// Address: 0x18e08f0 | Name: _ZN3RBX19MegaClusterInstance18cellToWorldExtentsERKN3G3D12Vector3int16E
RBX::Extents *__fastcall RBX::MegaClusterInstance::cellToWorldExtents(
        RBX::Extents *__return_ptr retstr,
        RBX::MegaClusterInstance *this,
        const RBX::Vector3int16 *cellpos)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  float v5; // xmm2_4
  __m128 v6; // xmm5
  __m128 v7; // xmm6

  v3.m128_f32[0] = (float)(4 * cellpos->x) + 2.0;
  v4.m128_f32[0] = (float)(4 * cellpos->y) + 2.0;
  v5 = (float)(4 * cellpos->z) + 2.0;
  v6 = v3;
  v6.m128_f32[0] = v3.m128_f32[0] + -2.0;
  v7 = v4;
  v7.m128_f32[0] = v4.m128_f32[0] + -2.0;
  v3.m128_f32[0] = v3.m128_f32[0] + 2.0;
  v4.m128_f32[0] = v4.m128_f32[0] + 2.0;
  _mm_storel_ps((double *)&retstr->low.x, _mm_unpacklo_ps(v6, v7));
  retstr->low.z = v5 + -2.0;
  _mm_storel_ps((double *)&retstr->high.x, _mm_unpacklo_ps(v3, v4));
  retstr->high.z = v5 + 2.0;
  return retstr;
}


// Address: 0x18e2fb0 | Name: _ZN3RBX19MegaClusterInstance23cellCornerToWorldScriptEiii
RBX::Vector3 __fastcall RBX::MegaClusterInstance::cellCornerToWorldScript(
        RBX::MegaClusterInstance *this,
        int x,
        int y,
        int z)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = (float)(4 * (__int16)z);
  *(_QWORD *)&result.x = _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(4 * (__int16)x), _mm_cvtsi32_si128(4 * (__int16)y))).m128_u64[0];
  return result;
}


