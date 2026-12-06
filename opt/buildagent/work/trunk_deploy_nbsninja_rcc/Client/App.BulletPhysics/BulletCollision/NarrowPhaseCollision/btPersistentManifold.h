// Address: 0x1d85080 | Name: _ZNK20btPersistentManifold13getCacheEntryERK15btManifoldPoint
int __fastcall btPersistentManifold::getCacheEntry(const btPersistentManifold *this, const btManifoldPoint *newPoint)
{
  __int64 m_cachedPoints; // rcx
  float v3; // xmm3_4
  __m128 v4; // xmm0
  __m128 v5; // xmm1
  __m128 v6; // xmm2
  btScalar *v7; // rdi
  int result; // eax
  __int64 i; // rdx
  __m128 v10; // xmm5
  __m128 v11; // xmm6
  __m128 v12; // xmm4
  __m128 v13; // xmm5
  __m128 v14; // xmm4
  __m128 v15; // xmm4
  float v16; // xmm4_4

  m_cachedPoints = (unsigned int)this->m_cachedPoints;
  if ( (int)m_cachedPoints <= 0 )
    return -1;
  v3 = this->m_contactBreakingThreshold * this->m_contactBreakingThreshold;
  v4 = _mm_unpacklo_ps(
         (__m128)LODWORD(newPoint->m_localPointA.m_floats[0]),
         (__m128)LODWORD(newPoint->m_localPointA.m_floats[2]));
  v5 = _mm_unpacklo_ps(
         (__m128)LODWORD(newPoint->m_localPointA.m_floats[1]),
         (__m128)LODWORD(newPoint->m_localPointB.m_floats[1]));
  v6 = _mm_unpacklo_ps(
         (__m128)LODWORD(newPoint->m_localPointB.m_floats[0]),
         (__m128)LODWORD(newPoint->m_localPointB.m_floats[2]));
  v7 = &this->m_pointCache[0].m_localPointB.m_floats[2];
  result = -1;
  for ( i = 0; i != m_cachedPoints; ++i )
  {
    v10 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v7 - 6), (__m128)*((unsigned int *)v7 - 4)), v4);
    v11 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v7 - 5), (__m128)*((unsigned int *)v7 - 1)), v5);
    v12 = _mm_sub_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v7 - 2), (__m128)*(unsigned int *)v7), v6);
    v13 = _mm_mul_ps(v10, v10);
    v14 = _mm_mul_ps(v12, v12);
    v15 = _mm_add_ps(
            _mm_shuffle_ps(_mm_shuffle_ps(v14, v13, 17), v13, 226),
            _mm_add_ps(_mm_unpacklo_ps(v13, v14), _mm_mul_ps(v11, v11)));
    v16 = fminf(v15.m128_f32[0], _mm_shuffle_ps(v15, v15, 229).m128_f32[0]);
    if ( v3 > v16 )
      result = i;
    v7 += 48;
    v3 = fminf(v16, v3);
  }
  return result;
}


