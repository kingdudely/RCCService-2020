// Address: 0x1da2cd0 | Name: _ZN22btVoronoiSimplexSolver9inSimplexERK9btVector3
bool __fastcall btVoronoiSimplexSolver::inSimplex(btVoronoiSimplexSolver *this, const btVector3 *w)
{
  __int64 m_numVertices; // rcx
  __m128 v3; // xmm0
  btScalar *v4; // rdx
  char v5; // al
  __m128 v6; // xmm5
  __m128 v7; // xmm5
  bool result; // al

  m_numVertices = (unsigned int)this->m_numVertices;
  if ( (int)m_numVertices <= 0 )
  {
    v5 = 0;
  }
  else
  {
    v3 = _mm_unpacklo_ps((__m128)LODWORD(w->m_floats[0]), (__m128)LODWORD(w->m_floats[2]));
    v4 = &this->m_simplexVectorW[0].m_floats[2];
    v5 = 0;
    do
    {
      v6 = _mm_sub_ps(v3, _mm_unpacklo_ps((__m128)*((unsigned int *)v4 - 2), (__m128)*(unsigned int *)v4));
      v7 = _mm_mul_ps(v6, v6);
      if ( this->m_equalVertexThreshold >= (float)(_mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                                                 + (float)((float)((float)(w->m_floats[1] - *(v4 - 1))
                                                                 * (float)(w->m_floats[1] - *(v4 - 1)))
                                                         + v7.m128_f32[0])) )
        v5 = 1;
      v4 += 4;
      --m_numVertices;
    }
    while ( m_numVertices );
  }
  if ( w->m_floats[3] != this->m_lastW.m_floats[3]
    || w->m_floats[2] != this->m_lastW.m_floats[2]
    || w->m_floats[1] != this->m_lastW.m_floats[1] )
  {
    return v5 != 0;
  }
  result = v5 != 0;
  if ( w->m_floats[0] == this->m_lastW.m_floats[0] )
    return 1;
  return result;
}


// Address: 0x1da6c90 | Name: _ZN22btVoronoiSimplexSolver14reduceVerticesERK15btUsageBitfield
void __fastcall btVoronoiSimplexSolver::reduceVertices(btVoronoiSimplexSolver *this, const btUsageBitfield *usedVerts)
{
  __int64 m_numVertices; // rcx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  m_numVertices = this->m_numVertices;
  if ( m_numVertices < 4 )
  {
    v3 = 3;
    if ( (_DWORD)m_numVertices != 3 )
    {
      v3 = 2;
      if ( (int)m_numVertices < 2 )
      {
        v3 = 1;
        if ( (_DWORD)m_numVertices != 1 )
          return;
        goto LABEL_12;
      }
LABEL_10:
      if ( (*(_BYTE *)usedVerts & 2) != 0 )
        goto LABEL_12;
      goto LABEL_11;
    }
    goto LABEL_6;
  }
  v3 = this->m_numVertices;
  if ( (*(_BYTE *)usedVerts & 8) != 0 )
  {
LABEL_6:
    if ( (*(_BYTE *)usedVerts & 4) != 0 )
      goto LABEL_10;
    goto LABEL_7;
  }
  v4 = m_numVertices - 1;
  this->m_numVertices = v4;
  this->m_simplexVectorW[3] = this->m_simplexVectorW[v4];
  this->m_simplexPointsP[3] = this->m_simplexPointsP[v4];
  this->m_simplexPointsQ[3] = this->m_simplexPointsQ[v4];
  v3 = v4;
  if ( (*(_BYTE *)usedVerts & 4) != 0 )
    goto LABEL_10;
LABEL_7:
  v5 = v3--;
  this->m_numVertices = v3;
  this->m_simplexVectorW[2] = *(btVector3 *)((char *)this + v5 * 16 - 12);
  this->m_simplexPointsP[2] = this->m_simplexVectorW[v5 + 4];
  this->m_simplexPointsQ[2] = this->m_simplexPointsP[v5 + 4];
  if ( (*(_BYTE *)usedVerts & 2) == 0 )
  {
LABEL_11:
    v6 = v3--;
    this->m_numVertices = v3;
    this->m_simplexVectorW[1] = *(btVector3 *)((char *)this + v6 * 16 - 12);
    this->m_simplexPointsP[1] = this->m_simplexVectorW[v6 + 4];
    this->m_simplexPointsQ[1] = this->m_simplexPointsP[v6 + 4];
  }
LABEL_12:
  if ( (*(_BYTE *)usedVerts & 1) == 0 )
  {
    v7 = v3;
    this->m_numVertices = v3 - 1;
    this->m_simplexVectorW[0] = *(btVector3 *)((char *)this + v7 * 16 - 12);
    this->m_simplexPointsP[0] = this->m_simplexVectorW[v7 + 4];
    this->m_simplexPointsQ[0] = this->m_simplexPointsP[v7 + 4];
  }
}


// Address: 0x1da8390 | Name: _ZN22btVoronoiSimplexSolver9maxVertexEv
btScalar __fastcall btVoronoiSimplexSolver::maxVertex(btVoronoiSimplexSolver *this)
{
  __int64 m_numVertices; // rdx
  __int64 v2; // rax
  btScalar result; // xmm0_4
  __int64 v4; // rcx
  btScalar *v5; // rsi
  __int64 v6; // rdx
  __m128 v7; // xmm3
  __m128 v8; // xmm0
  __int64 v9; // rcx
  __m128 v10; // xmm2

  m_numVertices = (unsigned int)this->m_numVertices;
  if ( (int)m_numVertices <= 0 )
    return 0.0;
  v2 = m_numVertices & 1;
  if ( (_DWORD)m_numVertices == 1 )
  {
    result = 0.0;
    v4 = 0;
LABEL_8:
    v9 = v4;
    v10 = _mm_mul_ps(
            (__m128)*(unsigned __int64 *)&this->m_simplexVectorW[v9].m_floats[1],
            (__m128)*(unsigned __int64 *)&this->m_simplexVectorW[v9].m_floats[1]);
    return fmaxf(
             _mm_shuffle_ps(v10, v10, 229).m128_f32[0]
           + (float)((float)(this->m_simplexVectorW[v9].m_floats[0] * this->m_simplexVectorW[v9].m_floats[0])
                   + v10.m128_f32[0]),
             result);
  }
  v5 = &this->m_simplexVectorW[1].m_floats[1];
  v6 = m_numVertices - v2;
  result = 0.0;
  v4 = 0;
  do
  {
    v7 = _mm_mul_ps((__m128)*((unsigned __int64 *)v5 - 2), (__m128)*((unsigned __int64 *)v5 - 2));
    v7.m128_f32[0] = fmaxf(
                       _mm_shuffle_ps(v7, v7, 229).m128_f32[0]
                     + (float)((float)(*(v5 - 5) * *(v5 - 5)) + v7.m128_f32[0]),
                       result);
    v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)v5, (__m128)*(unsigned __int64 *)v5);
    result = fmaxf(
               _mm_shuffle_ps(v8, v8, 229).m128_f32[0] + (float)((float)(*(v5 - 1) * *(v5 - 1)) + v8.m128_f32[0]),
               v7.m128_f32[0]);
    v4 += 2;
    v5 += 8;
  }
  while ( v6 != v4 );
  if ( v2 )
    goto LABEL_8;
  return result;
}


// Address: 0x1da8440 | Name: _ZNK22btVoronoiSimplexSolver10getSimplexEP9btVector3S1_S1_
int __fastcall btVoronoiSimplexSolver::getSimplex(
        const btVoronoiSimplexSolver *this,
        btVector3 *pBuf,
        btVector3 *qBuf,
        btVector3 *yBuf)
{
  __int64 m_numVertices; // rax
  btVector3 *m_simplexPointsQ; // r8
  __int64 v6; // r9
  __int64 v7; // r10

  LODWORD(m_numVertices) = this->m_numVertices;
  if ( this->m_numVertices > 0 )
  {
    m_simplexPointsQ = this->m_simplexPointsQ;
    v6 = 0;
    v7 = 0;
    do
    {
      yBuf[v6] = m_simplexPointsQ[v6 - 10];
      pBuf[v6] = m_simplexPointsQ[v6 - 5];
      qBuf[v6] = m_simplexPointsQ[v6];
      ++v7;
      m_numVertices = this->m_numVertices;
      ++v6;
    }
    while ( v7 < m_numVertices );
  }
  return m_numVertices;
}


