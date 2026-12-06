// Address: 0x1d9da50 | Name: _ZN22btVoronoiSimplexSolver5resetEv
void __fastcall btVoronoiSimplexSolver::reset(btVoronoiSimplexSolver *this)
{
  this->m_cachedValidClosest = 0;
  this->m_numVertices = 0;
  this->m_needsUpdate = 1;
  this->m_lastW = (btVector3)xmmword_3E7300;
  *(_OWORD *)this->m_cachedBC.m_barycentricCoords = 0;
  this->m_cachedBC.m_degenerate = 0;
  *(_BYTE *)&this->m_cachedBC.m_usedVertices &= 0xF0u;
}


// Address: 0x1da2da0 | Name: _ZN22btVoronoiSimplexSolver9addVertexERK9btVector3S2_S2_
void __fastcall btVoronoiSimplexSolver::addVertex(
        btVoronoiSimplexSolver *this,
        const btVector3 *w,
        const btVector3 *p,
        const btVector3 *q)
{
  this->m_lastW = *w;
  this->m_needsUpdate = 1;
  this->m_simplexVectorW[this->m_numVertices] = *w;
  this->m_simplexPointsP[this->m_numVertices] = *p;
  this->m_simplexPointsQ[this->m_numVertices++] = *q;
}


// Address: 0x1da2df0 | Name: _ZN22btVoronoiSimplexSolver7closestER9btVector3
bool __fastcall btVoronoiSimplexSolver::closest(btVoronoiSimplexSolver *this, btVector3 *v)
{
  bool result; // al

  result = btVoronoiSimplexSolver::updateClosestVectorAndPoints(this);
  *v = this->m_cachedV;
  return result;
}


// Address: 0x1da2e20 | Name: _ZN22btVoronoiSimplexSolver14compute_pointsER9btVector3S1_
void __fastcall btVoronoiSimplexSolver::compute_points(btVoronoiSimplexSolver *this, btVector3 *p1, btVector3 *p2)
{
  btVoronoiSimplexSolver::updateClosestVectorAndPoints(this);
  *p1 = this->m_cachedP1;
  *p2 = this->m_cachedP2;
}


// Address: 0x1da6c40 | Name: _ZN22btVoronoiSimplexSolver12removeVertexEi
void __fastcall btVoronoiSimplexSolver::removeVertex(btVoronoiSimplexSolver *this, int index)
{
  __int64 v2; // rax
  __int64 v3; // rcx

  v2 = this->m_numVertices - 1LL;
  this->m_numVertices = v2;
  v3 = index;
  this->m_simplexVectorW[v3] = this->m_simplexVectorW[v2];
  this->m_simplexPointsP[v3] = this->m_simplexPointsP[this->m_numVertices];
  this->m_simplexPointsQ[v3] = this->m_simplexPointsQ[this->m_numVertices];
}


// Address: 0x1da6da0 | Name: _ZN22btVoronoiSimplexSolver28updateClosestVectorAndPointsEv
bool __fastcall btVoronoiSimplexSolver::updateClosestVectorAndPoints(btVoronoiSimplexSolver *this)
{
  char v1; // al
  btVector3 v2; // xmm1
  __m128 v3; // xmm2
  bool result; // al
  __m128 v5; // xmm0
  __m128 v6; // xmm3
  __m128 v7; // xmm5
  float v8; // xmm1_4
  __m128 v9; // xmm4
  __m128 v10; // xmm4
  float v11; // xmm4_4
  char v12; // cl
  float v13; // xmm2_4
  __m128 v14; // xmm3
  float v15; // xmm3_4
  __m128 v16; // xmm8
  __m128 v17; // xmm0
  __m128 v18; // xmm9
  __m128 v19; // xmm6
  __m128 v20; // xmm3
  __m128 v21; // xmm2
  __m128 v22; // xmm5
  __m128 v23; // xmm4
  __m128 v24; // xmm1
  __m128 v25; // xmm5
  __m128 v26; // xmm0
  __m128 v27; // xmm9
  __m128 v28; // xmm0
  __m128 v29; // xmm8
  __m128 v30; // xmm10
  __m128 v31; // xmm3
  __m128 v32; // xmm11
  __m128 v33; // xmm4
  __m128 v34; // xmm1
  __m128 v35; // xmm5
  __m128 v36; // xmm6
  __m128 v37; // xmm0
  bool v38; // cf
  __m128 v39; // xmm1
  __m128 v40; // xmm4
  __m128 v41; // xmm3
  __m128 v42; // xmm5
  __m128 v43; // xmm7
  __m128 v44; // xmm6
  btVector3 p; // [rsp+10h] [rbp-18h] BYREF

  if ( !this->m_needsUpdate )
    return this->m_cachedValidClosest;
  *(_OWORD *)this->m_cachedBC.m_barycentricCoords = 0;
  this->m_cachedBC.m_degenerate = 0;
  v1 = *(_BYTE *)&this->m_cachedBC.m_usedVertices & 0xF0;
  *(_BYTE *)&this->m_cachedBC.m_usedVertices = v1;
  this->m_needsUpdate = 0;
  switch ( this->m_numVertices )
  {
    case 1:
      v2 = this->m_simplexPointsQ[0];
      this->m_cachedP1 = this->m_simplexPointsP[0];
      this->m_cachedP2 = v2;
      v3 = 0;
      v3.m128_f32[0] = this->m_cachedP1.m_floats[2] - this->m_cachedP2.m_floats[2];
      this->m_cachedV = (btVector3)_mm_movelh_ps(
                                     _mm_sub_ps(
                                       (__m128)*(unsigned __int64 *)this->m_cachedP1.m_floats,
                                       (__m128)*(unsigned __int64 *)this->m_cachedP2.m_floats),
                                     v3);
      this->m_cachedBC.m_degenerate = 0;
      *(_BYTE *)&this->m_cachedBC.m_usedVertices = v1;
      *(_OWORD *)this->m_cachedBC.m_barycentricCoords = 0x3F800000u;
      this->m_cachedValidClosest = 1;
      return 1;
    case 2:
      v5 = (__m128)*(unsigned __int64 *)&this->m_simplexVectorW[0].m_floats[1];
      v6 = _mm_sub_ps((__m128)*(unsigned __int64 *)&this->m_simplexVectorW[1].m_floats[1], v5);
      v7 = v5;
      v7.m128_f32[0] = this->m_simplexVectorW[0].m_floats[0];
      v8 = this->m_simplexVectorW[1].m_floats[0] - v7.m128_f32[0];
      v9 = v6;
      v9.m128_f32[0] = v8;
      v10 = _mm_mul_ps(v9, _mm_sub_ps((__m128)0LL, v7));
      v11 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0]
          + (float)((float)((float)(0.0 - v5.m128_f32[0]) * v6.m128_f32[0]) + v10.m128_f32[0]);
      v12 = 1;
      v13 = 0.0;
      if ( v11 > 0.0 )
      {
        v14 = _mm_mul_ps(v6, v6);
        v15 = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] + (float)((float)(v8 * v8) + v14.m128_f32[0]);
        if ( v15 <= v11 )
        {
          v13 = 1.0;
          v12 = 2;
        }
        else
        {
          v12 = 3;
          v13 = v11 / v15;
        }
      }
      *(_BYTE *)&this->m_cachedBC.m_usedVertices = v12 | v1;
      this->m_cachedBC.m_barycentricCoords[0] = 1.0 - v13;
      this->m_cachedBC.m_barycentricCoords[1] = v13;
      *(_QWORD *)&this->m_cachedBC.m_barycentricCoords[2] = 0;
      v39 = (__m128)LODWORD(this->m_simplexPointsP[1].m_floats[0]);
      v40 = (__m128)LODWORD(this->m_simplexPointsP[1].m_floats[1]);
      v41 = (__m128)LODWORD(this->m_simplexPointsP[1].m_floats[2]);
      v39.m128_f32[0] = (float)((float)(v39.m128_f32[0] - this->m_simplexPointsP[0].m_floats[0]) * v13)
                      + this->m_simplexPointsP[0].m_floats[0];
      v40.m128_f32[0] = (float)((float)(v40.m128_f32[0] - this->m_simplexPointsP[0].m_floats[1]) * v13)
                      + this->m_simplexPointsP[0].m_floats[1];
      v41.m128_f32[0] = (float)((float)(v41.m128_f32[0] - this->m_simplexPointsP[0].m_floats[2]) * v13)
                      + this->m_simplexPointsP[0].m_floats[2];
      this->m_cachedP1 = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v39, v40), _mm_shuffle_ps((__m128)0LL, v41, 1), 36);
      v42 = (__m128)LODWORD(this->m_simplexPointsQ[1].m_floats[0]);
      v43 = (__m128)LODWORD(this->m_simplexPointsQ[1].m_floats[1]);
      v44 = (__m128)LODWORD(this->m_simplexPointsQ[1].m_floats[2]);
      v42.m128_f32[0] = (float)((float)(v42.m128_f32[0] - this->m_simplexPointsQ[0].m_floats[0]) * v13)
                      + this->m_simplexPointsQ[0].m_floats[0];
      v43.m128_f32[0] = (float)((float)(v43.m128_f32[0] - this->m_simplexPointsQ[0].m_floats[1]) * v13)
                      + this->m_simplexPointsQ[0].m_floats[1];
      v44.m128_f32[0] = (float)((float)(v44.m128_f32[0] - this->m_simplexPointsQ[0].m_floats[2]) * v13)
                      + this->m_simplexPointsQ[0].m_floats[2];
      v39.m128_f32[0] = v39.m128_f32[0] - v42.m128_f32[0];
      this->m_cachedP2 = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v42, v43), _mm_shuffle_ps((__m128)0LL, v44, 1), 36);
      v40.m128_f32[0] = v40.m128_f32[0] - v43.m128_f32[0];
      v41.m128_f32[0] = v41.m128_f32[0] - v44.m128_f32[0];
      this->m_cachedV = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v39, v40), _mm_shuffle_ps((__m128)0LL, v41, 1), 36);
      btVoronoiSimplexSolver::reduceVertices(this, &this->m_cachedBC.m_usedVertices);
      if ( this->m_cachedBC.m_barycentricCoords[0] < 0.0
        || this->m_cachedBC.m_barycentricCoords[1] < 0.0
        || this->m_cachedBC.m_barycentricCoords[2] < 0.0 )
      {
        goto LABEL_21;
      }
      v38 = this->m_cachedBC.m_barycentricCoords[3] < 0.0;
      goto LABEL_25;
    case 3:
      p = 0;
      btVoronoiSimplexSolver::closestPtPointTriangle(
        this,
        &p,
        this->m_simplexVectorW,
        &this->m_simplexVectorW[1],
        &this->m_simplexVectorW[2],
        &this->m_cachedBC);
      v16 = (__m128)LODWORD(this->m_cachedBC.m_barycentricCoords[0]);
      v17 = (__m128)LODWORD(this->m_cachedBC.m_barycentricCoords[1]);
      v18 = _mm_shuffle_ps(v16, v16, 224);
      v19 = _mm_shuffle_ps(v17, v17, 224);
      v20 = (__m128)LODWORD(this->m_cachedBC.m_barycentricCoords[2]);
      v21 = _mm_shuffle_ps(v20, v20, 224);
      v22 = _mm_add_ps(
              _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsP[2].m_floats, v21),
              _mm_add_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsP[1].m_floats, v19),
                _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsP[0].m_floats, v18)));
      v23 = (__m128)LODWORD(this->m_simplexPointsP[2].m_floats[2]);
      v23.m128_f32[0] = (float)(v23.m128_f32[0] * v20.m128_f32[0])
                      + (float)((float)(this->m_simplexPointsP[1].m_floats[2] * v17.m128_f32[0])
                              + (float)(this->m_simplexPointsP[0].m_floats[2] * v16.m128_f32[0]));
      this->m_cachedP1 = (btVector3)_mm_shuffle_ps(v22, _mm_shuffle_ps((__m128)0LL, v23, 1), 36);
      v24 = _mm_add_ps(
              _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsQ[2].m_floats, v21),
              _mm_add_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsQ[1].m_floats, v19),
                _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsQ[0].m_floats, v18)));
      v20.m128_f32[0] = (float)(v20.m128_f32[0] * this->m_simplexPointsQ[2].m_floats[2])
                      + (float)((float)(v17.m128_f32[0] * this->m_simplexPointsQ[1].m_floats[2])
                              + (float)(v16.m128_f32[0] * this->m_simplexPointsQ[0].m_floats[2]));
      v25 = _mm_sub_ps(v22, v24);
      this->m_cachedP2 = (btVector3)_mm_shuffle_ps(v24, _mm_shuffle_ps((__m128)0LL, v20, 1), 36);
      v23.m128_f32[0] = v23.m128_f32[0] - v20.m128_f32[0];
      v26 = _mm_shuffle_ps((__m128)0LL, v23, 1);
      goto LABEL_11;
    case 4:
      p = 0;
      if ( btVoronoiSimplexSolver::closestPtPointTetrahedron(
             this,
             &p,
             this->m_simplexVectorW,
             &this->m_simplexVectorW[1],
             &this->m_simplexVectorW[2],
             &this->m_simplexVectorW[3],
             &this->m_cachedBC) )
      {
        v27 = (__m128)LODWORD(this->m_cachedBC.m_barycentricCoords[0]);
        v28 = (__m128)LODWORD(this->m_cachedBC.m_barycentricCoords[1]);
        v29 = _mm_shuffle_ps(v27, v27, 224);
        v30 = _mm_shuffle_ps(v28, v28, 224);
        v31 = (__m128)LODWORD(this->m_cachedBC.m_barycentricCoords[2]);
        v32 = _mm_shuffle_ps(v31, v31, 224);
        v33 = (__m128)LODWORD(this->m_cachedBC.m_barycentricCoords[3]);
        v34 = _mm_shuffle_ps(v33, v33, 224);
        v35 = _mm_add_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsP[3].m_floats, v34),
                _mm_add_ps(
                  _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsP[2].m_floats, v32),
                  _mm_add_ps(
                    _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsP[1].m_floats, v30),
                    _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsP[0].m_floats, v29))));
        v36 = (__m128)LODWORD(this->m_simplexPointsP[3].m_floats[2]);
        v36.m128_f32[0] = (float)(v36.m128_f32[0] * v33.m128_f32[0])
                        + (float)((float)(this->m_simplexPointsP[2].m_floats[2] * v31.m128_f32[0])
                                + (float)((float)(this->m_simplexPointsP[1].m_floats[2] * v28.m128_f32[0])
                                        + (float)(this->m_simplexPointsP[0].m_floats[2] * v27.m128_f32[0])));
        this->m_cachedP1 = (btVector3)_mm_shuffle_ps(v35, _mm_shuffle_ps((__m128)0LL, v36, 1), 36);
        v31.m128_f32[0] = (float)(v31.m128_f32[0] * this->m_simplexPointsQ[2].m_floats[2])
                        + (float)((float)(v28.m128_f32[0] * this->m_simplexPointsQ[1].m_floats[2])
                                + (float)(v27.m128_f32[0] * this->m_simplexPointsQ[0].m_floats[2]));
        v37 = _mm_add_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsQ[3].m_floats, v34),
                _mm_add_ps(
                  _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsQ[2].m_floats, v32),
                  _mm_add_ps(
                    _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsQ[1].m_floats, v30),
                    _mm_mul_ps((__m128)*(unsigned __int64 *)this->m_simplexPointsQ[0].m_floats, v29))));
        v33.m128_f32[0] = (float)(v33.m128_f32[0] * this->m_simplexPointsQ[3].m_floats[2]) + v31.m128_f32[0];
        v25 = _mm_sub_ps(v35, v37);
        this->m_cachedP2 = (btVector3)_mm_shuffle_ps(v37, _mm_shuffle_ps((__m128)0LL, v33, 1), 36);
        v36.m128_f32[0] = v36.m128_f32[0] - v33.m128_f32[0];
        v26 = _mm_shuffle_ps((__m128)0LL, v36, 1);
LABEL_11:
        this->m_cachedV = (btVector3)_mm_shuffle_ps(v25, v26, 36);
        btVoronoiSimplexSolver::reduceVertices(this, &this->m_cachedBC.m_usedVertices);
        if ( this->m_cachedBC.m_barycentricCoords[0] < 0.0
          || this->m_cachedBC.m_barycentricCoords[1] < 0.0
          || this->m_cachedBC.m_barycentricCoords[2] < 0.0 )
        {
LABEL_21:
          result = 0;
          this->m_cachedValidClosest = 0;
        }
        else
        {
          v38 = this->m_cachedBC.m_barycentricCoords[3] < 0.0;
LABEL_25:
          this->m_cachedValidClosest = !v38;
          result = !v38;
        }
      }
      else if ( this->m_cachedBC.m_degenerate )
      {
LABEL_16:
        this->m_cachedValidClosest = 0;
        result = 0;
      }
      else
      {
        this->m_cachedValidClosest = 1;
        this->m_cachedV = 0;
        result = 1;
      }
      break;
    default:
      goto LABEL_16;
  }
  return result;
}


// Address: 0x1da73b0 | Name: _ZN22btVoronoiSimplexSolver22closestPtPointTriangleERK9btVector3S2_S2_S2_R25btSubSimplexClosestResult
bool __fastcall btVoronoiSimplexSolver::closestPtPointTriangle(
        btVoronoiSimplexSolver *this,
        const btVector3 *p,
        const btVector3 *a,
        const btVector3 *b,
        const btVector3 *c,
        btSubSimplexClosestResult *result)
{
  float z; // xmm1_4
  __m128d v8; // xmm2
  double v9; // xmm3_8
  btScalar v10; // xmm0_4
  btScalar v11; // xmm1_4
  double tc; // [rsp+8h] [rbp-C0h] BYREF
  double tb; // [rsp+10h] [rbp-B8h] BYREF
  double ta; // [rsp+18h] [rbp-B0h] BYREF
  rbVector3D v16; // [rsp+20h] [rbp-A8h] BYREF
  rbVector3D v17; // [rsp+40h] [rbp-88h] BYREF
  rbVector3D v18; // [rsp+60h] [rbp-68h] BYREF
  rbVector3D v19; // [rsp+80h] [rbp-48h] BYREF
  rbVector3D v20; // [rsp+A0h] [rbp-28h] BYREF

  *(_BYTE *)&result->m_usedVertices &= 0xF0u;
  *(__m128d *)&v19.x = _mm_cvtps_pd(*(__m64 *)p->m_floats);
  v19.z = p->m_floats[2];
  *(__m128d *)&v18.x = _mm_cvtps_pd(*(__m64 *)a->m_floats);
  v18.z = a->m_floats[2];
  *(__m128d *)&v17.x = _mm_cvtps_pd(*(__m64 *)b->m_floats);
  v17.z = b->m_floats[2];
  *(__m128d *)&v16.x = _mm_cvtps_pd(*(__m64 *)c->m_floats);
  v16.z = c->m_floats[2];
  closestPointOn1Triangle(&v20, &v19, &v18, &v17, &v16, &ta, &tb, &tc);
  z = v20.z;
  v8 = 0;
  *(float *)v8.m128d_f64 = z;
  result->m_closestPointOnSimplex = (btVector3)_mm_unpacklo_pd((__m128d)_mm_cvtpd_ps(*(__m128d *)&v20.x), v8);
  v9 = tc;
  v10 = ta;
  v11 = tb;
  *(_BYTE *)&result->m_usedVertices = (ta > 0.0)
                                    | *(_BYTE *)&result->m_usedVertices & 0xF8
                                    | (2 * (tb > 0.0))
                                    | (4 * (tc > 0.0));
  *(float *)v8.m128d_f64 = v9;
  result->m_barycentricCoords[0] = v10;
  result->m_barycentricCoords[1] = v11;
  result->m_barycentricCoords[2] = *(btScalar *)v8.m128d_f64;
  result->m_barycentricCoords[3] = 0.0;
  return 1;
}


// Address: 0x1da7500 | Name: _ZN22btVoronoiSimplexSolver25closestPtPointTetrahedronERK9btVector3S2_S2_S2_S2_R25btSubSimplexClosestResult
__int64 __fastcall btVoronoiSimplexSolver::closestPtPointTetrahedron(
        btVoronoiSimplexSolver *this,
        const btVector3 *p,
        const btVector3 *a,
        const btVector3 *b,
        const btVector3 *c,
        const btVector3 *d,
        double a7,
        __m128d a8,
        __m128d a9,
        __m128d a10,
        btSubSimplexClosestResult *finalResult)
{
  unsigned int v11; // r14d
  __m128d v12; // xmm9
  __m128 v13; // xmm10
  __m128d v14; // xmm14
  __m128 v15; // xmm11
  __m128 v16; // xmm8
  __m128 v17; // xmm13
  __m128d v18; // xmm1
  __m128d v19; // xmm4
  __m128 v20; // xmm15
  __m128d v21; // xmm5
  __m128d v22; // xmm14
  __m128d v23; // xmm3
  __m128d v24; // xmm6
  __m128d v25; // xmm0
  __m128d v26; // xmm6
  __m128 v27; // xmm7
  __m128d v28; // xmm2
  __m128 v29; // xmm3
  __m128d v30; // xmm12
  __m128d v31; // xmm14
  __m128d v32; // xmm13
  __m128d v33; // xmm6
  __m128d v34; // xmm1
  __m128 v35; // xmm0
  __m128d v36; // xmm1
  __m128 v37; // xmm7
  __m128d v38; // xmm5
  __m128d v39; // xmm3
  double v40; // xmm12_8
  __m128d v41; // xmm15
  __m128 v42; // xmm5
  __m128 v43; // xmm1
  double v44; // xmm5_8
  double v45; // xmm0_8
  double v46; // xmm4_8
  double v47; // xmm3_8
  char v48; // al
  double y; // xmm7_8
  double *v50; // rax
  double *p_td; // rbx
  rbVector3D *v52; // rdx
  rbVector3D *v53; // rcx
  rbVector3D *v54; // r8
  double *v55; // r9
  double v56; // xmm2_8
  double x; // xmm0_8
  double v58; // xmm1_8
  __m128d v59; // xmm5
  __m128d v60; // xmm6
  double z; // xmm2_8
  __m128d v62; // xmm3
  __m128 v63; // xmm3
  __m128d v64; // xmm5
  __m128d v65; // xmm6
  __m128d v66; // xmm3
  __m128 v67; // xmm3
  __m128d v68; // xmm5
  __m128d v69; // xmm6
  __m128d v70; // xmm3
  __m128 v71; // xmm3
  double *v72; // rax
  double *v73; // rbx
  double *v74; // r10
  double *v75; // r11
  rbVector3D *v76; // rdx
  rbVector3D *v77; // rcx
  rbVector3D *v78; // r8
  rbVector3D *v79; // r9
  __m128d v80; // xmm5
  __m128d v81; // xmm6
  __m128d v82; // xmm3
  __m128 v83; // xmm3
  __m128d v84; // xmm5
  __m128d v85; // xmm6
  __m128d v86; // xmm3
  __m128 v87; // xmm3
  __m128d v88; // xmm5
  __m128d v89; // xmm6
  __m128d v90; // xmm3
  __m128 v91; // xmm3
  __m128 v92; // xmm0
  __m128 v93; // xmm1
  __m128 v94; // xmm0
  __m128 v95; // xmm2
  __m128d v96; // xmm0
  __m128d v97; // xmm2
  __m128d v98; // xmm3
  __m128d v99; // xmm4
  double v101; // [rsp+8h] [rbp-150h] BYREF
  double td; // [rsp+10h] [rbp-148h] BYREF
  double v103; // [rsp+18h] [rbp-140h] BYREF
  double v104; // [rsp+20h] [rbp-138h] BYREF
  rbVector3D v105; // [rsp+28h] [rbp-130h] BYREF
  double v106; // [rsp+40h] [rbp-118h] BYREF
  double v107; // [rsp+48h] [rbp-110h] BYREF
  double v108; // [rsp+50h] [rbp-108h] BYREF
  double tc; // [rsp+58h] [rbp-100h] BYREF
  double tb; // [rsp+60h] [rbp-F8h] BYREF
  double ta; // [rsp+68h] [rbp-F0h] BYREF
  rbVector3D v112; // [rsp+70h] [rbp-E8h] BYREF
  rbVector3D v113; // [rsp+88h] [rbp-D0h] BYREF
  rbVector3D v114; // [rsp+A0h] [rbp-B8h] BYREF
  rbVector3D v115; // [rsp+C0h] [rbp-98h] BYREF
  rbVector3D v116; // [rsp+E0h] [rbp-78h] BYREF
  rbVector3D v117; // [rsp+100h] [rbp-58h] BYREF
  __m128d v118; // [rsp+120h] [rbp-38h]

  *(_OWORD *)finalResult->m_barycentricCoords = 0;
  finalResult->m_degenerate = 0;
  *(_BYTE *)&finalResult->m_usedVertices &= 0xF0u;
  v13 = (__m128)_mm_cvtps_pd(*(__m64 *)a->m_floats);
  *(__m128 *)&v117.x = v13;
  v12.m128d_f64[0] = a->m_floats[2];
  v117.z = v12.m128d_f64[0];
  *(__m128d *)&v116.x = _mm_cvtps_pd(*(__m64 *)b->m_floats);
  a9.m128d_f64[0] = b->m_floats[2];
  v116.z = a9.m128d_f64[0];
  v14 = _mm_cvtps_pd(*(__m64 *)c->m_floats);
  *(__m128d *)&v115.x = v14;
  a10.m128d_f64[0] = c->m_floats[2];
  v115.z = a10.m128d_f64[0];
  *(__m128d *)&v114.x = _mm_cvtps_pd(*(__m64 *)d->m_floats);
  a8.m128d_f64[0] = d->m_floats[2];
  v114.z = a8.m128d_f64[0];
  v15 = (__m128)_mm_cvtps_pd(*(__m64 *)p->m_floats);
  v16 = (__m128)_mm_sub_pd(*(__m128d *)&v116.x, (__m128d)v13);
  v17 = (__m128)_mm_sub_pd(_mm_unpacklo_pd(v14, a9), _mm_unpacklo_pd((__m128d)v13, v12));
  v18 = _mm_sub_pd(_mm_unpacklo_pd(a8, a10), _mm_unpacklo_pd(v12, v12));
  v19 = _mm_sub_pd(_mm_unpacklo_pd((__m128d)v15, *(__m128d *)&v114.x), _mm_unpacklo_pd((__m128d)v13, (__m128d)v13));
  v118 = (__m128d)_mm_movehl_ps(v13, v13);
  v20 = (__m128)_mm_sub_pd((__m128d)_mm_movehl_ps(*(__m128 *)&v114.x, v15), v118);
  v14.m128d_f64[0] = *(double *)_mm_movehl_ps(v20, v20).m128_u64 * *(double *)_mm_movehl_ps(v17, v17).m128_u64;
  *(_QWORD *)&v21.m128d_f64[1] = v13.m128_u64[1];
  v21.m128d_f64[0] = *(double *)_mm_movehl_ps(v16, v16).m128_u64 * v18.m128d_f64[0];
  v22 = _mm_sub_pd(v14, v21);
  v23 = _mm_unpackhi_pd(v22, (__m128d)v20);
  v24 = _mm_unpacklo_pd((__m128d)v16, (__m128d)v17);
  v25 = _mm_mul_pd(_mm_shuffle_pd(v18, v18, 1), v24);
  v26 = _mm_mul_pd(v24, v23);
  v27 = (__m128)_mm_mul_pd(v23, v18);
  *(double *)v27.m128_u64 = *(double *)v27.m128_u64 - *(double *)_mm_movehl_ps(v27, v27).m128_u64;
  v28.m128d_f64[1] = v19.m128d_f64[1];
  v28.m128d_f64[0] = *(double *)v17.m128_u64;
  *(_QWORD *)&v21.m128d_f64[1] = v17.m128_u64[1];
  v21.m128d_f64[0] = *(double *)v16.m128_u64;
  v23.m128d_f64[1] = v19.m128d_f64[1];
  v23.m128d_f64[0] = v18.m128d_f64[0];
  v29 = (__m128)_mm_mul_pd(v23, v21);
  *(double *)v29.m128_u64 = *(double *)v29.m128_u64 - *(double *)_mm_movehl_ps(v29, v29).m128_u64;
  v30 = _mm_unpackhi_pd((__m128d)v16, v22);
  *(_QWORD *)&v21.m128d_f64[1] = v16.m128_u64[1];
  v21.m128d_f64[0] = v22.m128d_f64[0];
  v31 = _mm_mul_pd(v22, (__m128d)v17);
  v32 = _mm_sub_pd(_mm_mul_pd(_mm_unpackhi_pd((__m128d)v17, v18), v28), v25);
  v33 = _mm_sub_pd(v26, _mm_mul_pd(v30, v28));
  v18.m128d_f64[0] = *(double *)v27.m128_u64;
  v34 = _mm_mul_pd(v18, (__m128d)v16);
  v28.m128d_f64[0] = v34.m128d_f64[0] + v31.m128d_f64[0];
  v35 = (__m128)_mm_sub_pd(v34, v31);
  v36 = _mm_shuffle_pd((__m128d)v35, (__m128d)v27, 1);
  v37 = (__m128)v19;
  v38 = _mm_mul_pd(v21, v19);
  *(__m128 *)&v112.x = v15;
  v39 = _mm_mul_pd(_mm_unpacklo_pd((__m128d)v29, (__m128d)v16), (__m128d)v20);
  v40 = p->m_floats[2];
  v41 = _mm_add_pd(
          _mm_mul_pd(_mm_unpacklo_pd((__m128d)v20, (__m128d)v20), v32),
          _mm_mul_pd(_mm_unpacklo_pd(v19, v19), v36));
  v19.m128d_f64[0] = v38.m128d_f64[0] + v39.m128d_f64[0];
  v42 = (__m128)_mm_sub_pd(v38, v39);
  v43 = (__m128)_mm_add_pd(
                  _mm_mul_pd(
                    _mm_unpacklo_pd(
                      (__m128d)COERCE_UNSIGNED_INT64(v40 - v12.m128d_f64[0]),
                      (__m128d)COERCE_UNSIGNED_INT64(v40 - v12.m128d_f64[0])),
                    v33),
                  v41);
  v44 = *(double *)_mm_movehl_ps(v42, v42).m128_u64 * (v40 - v12.m128d_f64[0]) + v19.m128d_f64[0];
  v45 = *(double *)_mm_movehl_ps(v35, v35).m128_u64 * *(double *)_mm_movehl_ps(v37, v37).m128_u64 + v28.m128d_f64[0];
  v46 = *(double *)_mm_movehl_ps(v43, v43).m128_u64;
  v47 = v45 - (v46 + v44 + *(double *)v43.m128_u64);
  v112.z = v40;
  v104 = 0.0;
  v103 = 0.0;
  td = 0.0;
  v48 = 15;
  if ( v45 >= 0.0 )
    v48 = 0;
  v101 = 0.0;
  LOBYTE(v11) = 1;
  y = v118.m128d_f64[0];
  switch ( (unsigned __int8)((v47 <= 0.0)
                           | (8 * (*(double *)v43.m128_u64 <= 0.0))
                           | (2 * (v46 <= 0.0) + 4 * (v44 <= 0.0)))
         ^ (unsigned __int8)v48 )
  {
    case 1:
      v50 = &v101;
      p_td = &td;
      v52 = &v116;
      v53 = &v115;
      v54 = &v114;
      v55 = &v103;
      goto LABEL_31;
    case 2:
      v50 = &v101;
      p_td = &td;
      v52 = &v117;
      v53 = &v115;
      goto LABEL_11;
    case 3:
      closestPointOn1Triangle(&v105, &v112, &v115, &v114, &v117, &ta, &tb, &tc);
      closestPointOn1Triangle(&v113, &v112, &v115, &v114, &v116, &v108, &v107, &v106);
      v13.m128_u64[0] = *(_QWORD *)&v105.x;
      y = v105.y;
      v12.m128d_f64[0] = v105.z;
      x = v113.x;
      v58 = v113.y;
      v59 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.x, (__m128d)*(unsigned __int64 *)&v113.x),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.x, (__m128d)*(unsigned __int64 *)&v112.x));
      v60 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.y, (__m128d)*(unsigned __int64 *)&v113.y),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.y, (__m128d)*(unsigned __int64 *)&v112.y));
      z = v113.z;
      v62 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.z, (__m128d)*(unsigned __int64 *)&v113.z),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.z, (__m128d)*(unsigned __int64 *)&v112.z));
      v63 = (__m128)_mm_add_pd(_mm_mul_pd(v62, v62), _mm_add_pd(_mm_mul_pd(v60, v60), _mm_mul_pd(v59, v59)));
      if ( *(double *)_mm_movehl_ps(v63, v63).m128_u64 > *(double *)v63.m128_u64 )
      {
        td = ta;
        v101 = tb;
        v104 = tc;
        v103 = 0.0;
        goto LABEL_43;
      }
      td = v108;
      v101 = v107;
      v104 = 0.0;
      v103 = v106;
      goto LABEL_42;
    case 4:
      v50 = &v101;
      p_td = &v103;
      v52 = &v117;
      v53 = &v116;
LABEL_11:
      v54 = &v114;
      goto LABEL_30;
    case 5:
      closestPointOn1Triangle(&v105, &v112, &v116, &v114, &v117, &ta, &tb, &tc);
      closestPointOn1Triangle(&v113, &v112, &v116, &v114, &v115, &v108, &v107, &v106);
      v13.m128_u64[0] = *(_QWORD *)&v105.x;
      y = v105.y;
      v12.m128d_f64[0] = v105.z;
      x = v113.x;
      v58 = v113.y;
      v64 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.x, (__m128d)*(unsigned __int64 *)&v113.x),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.x, (__m128d)*(unsigned __int64 *)&v112.x));
      v65 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.y, (__m128d)*(unsigned __int64 *)&v113.y),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.y, (__m128d)*(unsigned __int64 *)&v112.y));
      z = v113.z;
      v66 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.z, (__m128d)*(unsigned __int64 *)&v113.z),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.z, (__m128d)*(unsigned __int64 *)&v112.z));
      v67 = (__m128)_mm_add_pd(_mm_mul_pd(v66, v66), _mm_add_pd(_mm_mul_pd(v65, v65), _mm_mul_pd(v64, v64)));
      if ( *(double *)_mm_movehl_ps(v67, v67).m128_u64 > *(double *)v67.m128_u64 )
      {
        v103 = ta;
        v101 = tb;
        v104 = tc;
        td = 0.0;
        goto LABEL_43;
      }
      v103 = v108;
      v101 = v107;
      v104 = 0.0;
      goto LABEL_37;
    case 6:
      closestPointOn1Triangle(&v105, &v112, &v117, &v114, &v116, &ta, &tb, &tc);
      closestPointOn1Triangle(&v113, &v112, &v117, &v114, &v115, &v108, &v107, &v106);
      v13.m128_u64[0] = *(_QWORD *)&v105.x;
      y = v105.y;
      v12.m128d_f64[0] = v105.z;
      x = v113.x;
      v58 = v113.y;
      v68 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.x, (__m128d)*(unsigned __int64 *)&v113.x),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.x, (__m128d)*(unsigned __int64 *)&v112.x));
      v69 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.y, (__m128d)*(unsigned __int64 *)&v113.y),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.y, (__m128d)*(unsigned __int64 *)&v112.y));
      z = v113.z;
      v70 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.z, (__m128d)*(unsigned __int64 *)&v113.z),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.z, (__m128d)*(unsigned __int64 *)&v112.z));
      v71 = (__m128)_mm_add_pd(_mm_mul_pd(v70, v70), _mm_add_pd(_mm_mul_pd(v69, v69), _mm_mul_pd(v68, v68)));
      if ( *(double *)_mm_movehl_ps(v71, v71).m128_u64 > *(double *)v71.m128_u64 )
      {
        v104 = ta;
        v101 = tb;
        v103 = tc;
        td = 0.0;
        goto LABEL_43;
      }
      v104 = v108;
      v101 = v107;
      v103 = 0.0;
LABEL_37:
      td = v106;
      goto LABEL_42;
    case 7:
      v72 = &td;
      v73 = &v103;
      v74 = &v104;
      v75 = &v101;
      v76 = &v114;
      v77 = &v117;
      v78 = &v116;
      v79 = &v115;
      goto LABEL_28;
    case 8:
      v50 = &td;
      p_td = &v103;
      v52 = &v117;
      v53 = &v116;
      v54 = &v115;
LABEL_30:
      v55 = &v104;
LABEL_31:
      closestPointOn1Triangle(&v105, &v112, v52, v53, v54, v55, p_td, v50);
      goto LABEL_32;
    case 9:
      closestPointOn1Triangle(&v105, &v112, &v116, &v115, &v117, &ta, &tb, &tc);
      closestPointOn1Triangle(&v113, &v112, &v116, &v115, &v114, &v108, &v107, &v106);
      v13.m128_u64[0] = *(_QWORD *)&v105.x;
      y = v105.y;
      v12.m128d_f64[0] = v105.z;
      x = v113.x;
      v58 = v113.y;
      v80 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.x, (__m128d)*(unsigned __int64 *)&v113.x),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.x, (__m128d)*(unsigned __int64 *)&v112.x));
      v81 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.y, (__m128d)*(unsigned __int64 *)&v113.y),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.y, (__m128d)*(unsigned __int64 *)&v112.y));
      z = v113.z;
      v82 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.z, (__m128d)*(unsigned __int64 *)&v113.z),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.z, (__m128d)*(unsigned __int64 *)&v112.z));
      v83 = (__m128)_mm_add_pd(_mm_mul_pd(v82, v82), _mm_add_pd(_mm_mul_pd(v81, v81), _mm_mul_pd(v80, v80)));
      if ( *(double *)_mm_movehl_ps(v83, v83).m128_u64 > *(double *)v83.m128_u64 )
      {
        v103 = ta;
        td = tb;
        v104 = tc;
        v101 = 0.0;
        goto LABEL_43;
      }
      v103 = v108;
      td = v107;
      v104 = 0.0;
      goto LABEL_41;
    case 10:
      closestPointOn1Triangle(&v105, &v112, &v117, &v115, &v116, &ta, &tb, &tc);
      closestPointOn1Triangle(&v113, &v112, &v117, &v115, &v114, &v108, &v107, &v106);
      v13.m128_u64[0] = *(_QWORD *)&v105.x;
      y = v105.y;
      v12.m128d_f64[0] = v105.z;
      x = v113.x;
      v58 = v113.y;
      v84 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.x, (__m128d)*(unsigned __int64 *)&v113.x),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.x, (__m128d)*(unsigned __int64 *)&v112.x));
      v85 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.y, (__m128d)*(unsigned __int64 *)&v113.y),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.y, (__m128d)*(unsigned __int64 *)&v112.y));
      z = v113.z;
      v86 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.z, (__m128d)*(unsigned __int64 *)&v113.z),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.z, (__m128d)*(unsigned __int64 *)&v112.z));
      v87 = (__m128)_mm_add_pd(_mm_mul_pd(v86, v86), _mm_add_pd(_mm_mul_pd(v85, v85), _mm_mul_pd(v84, v84)));
      if ( *(double *)_mm_movehl_ps(v87, v87).m128_u64 > *(double *)v87.m128_u64 )
      {
        v104 = ta;
        td = tb;
        v103 = tc;
        v101 = 0.0;
        goto LABEL_43;
      }
      v104 = v108;
      td = v107;
      v103 = 0.0;
      goto LABEL_41;
    case 11:
      v72 = &v101;
      v73 = &v103;
      v74 = &v104;
      v75 = &td;
      v76 = &v115;
      v77 = &v117;
      v78 = &v116;
      goto LABEL_27;
    case 12:
      closestPointOn1Triangle(&v105, &v112, &v117, &v116, &v115, &ta, &tb, &tc);
      closestPointOn1Triangle(&v113, &v112, &v117, &v116, &v114, &v108, &v107, &v106);
      v13.m128_u64[0] = *(_QWORD *)&v105.x;
      y = v105.y;
      v12.m128d_f64[0] = v105.z;
      x = v113.x;
      v58 = v113.y;
      v88 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.x, (__m128d)*(unsigned __int64 *)&v113.x),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.x, (__m128d)*(unsigned __int64 *)&v112.x));
      v89 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.y, (__m128d)*(unsigned __int64 *)&v113.y),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.y, (__m128d)*(unsigned __int64 *)&v112.y));
      z = v113.z;
      v90 = _mm_sub_pd(
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v105.z, (__m128d)*(unsigned __int64 *)&v113.z),
              _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v112.z, (__m128d)*(unsigned __int64 *)&v112.z));
      v91 = (__m128)_mm_add_pd(_mm_mul_pd(v90, v90), _mm_add_pd(_mm_mul_pd(v89, v89), _mm_mul_pd(v88, v88)));
      if ( *(double *)_mm_movehl_ps(v91, v91).m128_u64 <= *(double *)v91.m128_u64 )
      {
        v104 = v108;
        v103 = v107;
        td = 0.0;
LABEL_41:
        v101 = v106;
LABEL_42:
        v12.m128d_f64[0] = z;
        y = v58;
        *(double *)v13.m128_u64 = x;
      }
      else
      {
        v104 = ta;
        v103 = tb;
        td = tc;
        v101 = 0.0;
      }
      goto LABEL_43;
    case 13:
      v72 = &v101;
      v73 = &td;
      v74 = &v104;
      v75 = &v103;
      v76 = &v116;
      v77 = &v117;
      goto LABEL_26;
    case 14:
      v72 = &v101;
      v73 = &td;
      v74 = &v103;
      v75 = &v104;
      v76 = &v117;
      v77 = &v116;
LABEL_26:
      v78 = &v115;
LABEL_27:
      v79 = &v114;
LABEL_28:
      closestPointOn3Triangles(&v105, &v112, v76, v77, v78, v79, v75, v74, v73, v72);
LABEL_32:
      v13.m128_u64[0] = *(_QWORD *)&v105.x;
      y = v105.y;
      v12.m128d_f64[0] = v105.z;
      goto LABEL_43;
    case 15:
      goto LABEL_43;
    default:
      v56 = 1.0 / v45;
      if ( fabs(1.0 / v45) >= INFINITY )
      {
        finalResult->m_degenerate = 1;
        return 0;
      }
      else
      {
        *(_QWORD *)&y = _mm_movehl_ps(v15, v15).m128_u64[0];
        v104 = v47 * v56;
        v103 = v46 * v56;
        td = v44 * v56;
        v101 = *(double *)v43.m128_u64 * v56;
        v11 = 0;
        v12.m128d_f64[0] = v40;
        v13.m128_u64[0] = v15.m128_u64[0];
LABEL_43:
        v92 = 0;
        v92.m128_f32[0] = *(double *)v13.m128_u64;
        v93 = 0;
        v93.m128_f32[0] = y;
        v94 = _mm_unpacklo_ps(v92, v93);
        v93.m128_f32[0] = v12.m128d_f64[0];
        v95 = 0;
        v95.m128_f32[0] = v93.m128_f32[0];
        finalResult->m_closestPointOnSimplex = (btVector3)_mm_movelh_ps(v94, v95);
        v96 = (__m128d)*(unsigned __int64 *)&v104;
        v97 = (__m128d)*(unsigned __int64 *)&v103;
        v98 = (__m128d)*(unsigned __int64 *)&td;
        v99 = (__m128d)*(unsigned __int64 *)&v101;
        *(_BYTE *)&finalResult->m_usedVertices = (v104 > 0.0)
                                               | *(_BYTE *)&finalResult->m_usedVertices & 0xF0
                                               | (2 * (v103 > 0.0))
                                               | (4 * (td > 0.0))
                                               | (8 * (v101 > 0.0));
        *(__m128d *)finalResult->m_barycentricCoords = _mm_unpacklo_pd(
                                                         (__m128d)_mm_cvtpd_ps(_mm_unpacklo_pd(v96, v97)),
                                                         (__m128d)_mm_cvtpd_ps(_mm_unpacklo_pd(v98, v99)));
      }
      return v11;
  }
}


// Address: 0x1da84a0 | Name: _ZN22btVoronoiSimplexSolver14backup_closestER9btVector3
void __fastcall btVoronoiSimplexSolver::backup_closest(btVoronoiSimplexSolver *this, btVector3 *v)
{
  *v = this->m_cachedV;
}


// Address: 0x1da84b0 | Name: _ZNK22btVoronoiSimplexSolver12emptySimplexEv
bool __fastcall btVoronoiSimplexSolver::emptySimplex(const btVoronoiSimplexSolver *this)
{
  return this->m_numVertices == 0;
}


// Address: 0x1dbdeb0 | Name: _ZL23closestPointOn1TriangleRK10rbVector3DS1_S1_S1_RdS2_S2_
rbVector3D *__fastcall closestPointOn1Triangle(
        rbVector3D *__return_ptr retstr,
        const rbVector3D *p,
        const rbVector3D *a,
        const rbVector3D *b,
        const rbVector3D *c,
        double *ta,
        double *tb,
        double *tc)
{
  __m128d v8; // xmm0
  __m128d v9; // xmm10
  __m128d v10; // xmm3
  __m128d v11; // xmm9
  __m128d v12; // xmm8
  __m128d v13; // xmm10
  __m128 v14; // xmm0
  __m128d v15; // xmm4
  __m128 v16; // xmm3
  __m128 v17; // xmm9
  double v18; // xmm6_8
  __m128d v19; // xmm0
  __m128d v20; // xmm7
  __m128d v21; // xmm3
  __m128d v22; // xmm2
  __m128d v23; // xmm5
  __m128d v24; // xmm5
  __m128d v25; // xmm1
  __m128d v26; // xmm10
  __m128d v27; // xmm2
  __m128d v28; // xmm0
  __m128d v29; // xmm4
  __m128d v30; // xmm9
  double v31; // xmm6_8
  __m128 v32; // xmm2
  double v33; // xmm6_8
  __m128d v34; // xmm2
  __m128 v35; // xmm0
  __m128d v36; // xmm4
  __m128d v37; // xmm3
  __m128 v38; // xmm1
  double v39; // xmm0_8
  double v40; // xmm2_8
  double v41; // xmm4_8
  __m128i v42; // xmm5
  __m128d v43; // xmm3
  __m128 v44; // xmm1
  __m128d v45; // xmm2
  __m128 v46; // xmm2
  __m128d v47; // xmm0
  __m128d v48; // xmm4
  __m128d v49; // xmm0
  __m128 v50; // xmm2
  double v51; // xmm3_8
  double v52; // xmm0_8
  __m128d v53; // xmm2
  double v54; // xmm0_8
  __m128d v55; // xmm3
  __m128d v56; // xmm0
  __m128d v57; // xmm1
  __m128d v58; // xmm2
  __m128d v59; // xmm3
  __m128 v60; // xmm1
  __m128d v61; // xmm2
  __m128 v62; // xmm2
  __m128d v63; // xmm0
  __m128d v64; // xmm4
  __m128d v65; // xmm0
  __m128 v66; // xmm2
  double v67; // xmm3_8
  __m128d v68; // xmm3
  __m128d v69; // xmm2
  __m128 v70; // xmm2
  __m128d v71; // xmm0
  __m128d v72; // xmm4
  double v73; // xmm3_8
  double v74; // xmm0_8
  __m128d v75; // xmm2
  double z; // xmm0_8
  double v77; // xmm0_8

  v8 = (__m128d)*(unsigned __int64 *)&a->x;
  v9.m128d_f64[0] = b->x;
  v10.m128d_f64[0] = b->y;
  v11.m128d_f64[0] = b->z;
  v9.m128d_f64[1] = c->x;
  v12 = (__m128d)*(unsigned __int64 *)&p->x;
  v12.m128d_f64[0] = v12.m128d_f64[0] - v8.m128d_f64[0];
  v13 = _mm_sub_pd(v9, _mm_unpacklo_pd(v8, v8));
  v10.m128d_f64[1] = c->y;
  v14 = *(__m128 *)&a->y;
  v15 = _mm_sub_pd(*(__m128d *)&p->y, (__m128d)v14);
  v11.m128d_f64[1] = c->z;
  v16 = (__m128)_mm_sub_pd(v10, _mm_unpacklo_pd((__m128d)v14, (__m128d)v14));
  v17 = (__m128)_mm_sub_pd(v11, (__m128d)_mm_movehl_ps(v14, v14));
  v18 = *(double *)v16.m128_u64;
  v19 = (__m128d)v16;
  v20 = _mm_mul_pd(_mm_unpacklo_pd((__m128d)v16, v15), (__m128d)v16);
  v21 = (__m128d)_mm_movehl_ps(v16, v16);
  v22 = v13;
  v23.m128d_f64[1] = v13.m128d_f64[1];
  v23.m128d_f64[0] = v12.m128d_f64[0];
  v24 = _mm_mul_pd(v23, v13);
  v25 = _mm_mul_pd(_mm_unpacklo_pd(v13, v12), v13);
  v26 = _mm_unpacklo_pd(v13, (__m128d)v17);
  v27 = _mm_unpackhi_pd(v22, (__m128d)v17);
  v28 = _mm_mul_pd(_mm_unpacklo_pd(v19, (__m128d)v17), v15);
  v15.m128d_f64[0] = *(double *)v17.m128_u64;
  v29 = _mm_mul_pd(v15, (__m128d)v17);
  v30 = (__m128d)_mm_movehl_ps(v17, v17);
  v30.m128d_f64[0] = v30.m128d_f64[0] * v30.m128d_f64[0];
  v31 = v18 * v21.m128d_f64[0];
  v21.m128d_f64[0] = v21.m128d_f64[0] * v21.m128d_f64[0];
  v32 = (__m128)_mm_mul_pd(v27, v26);
  v33 = v31 + *(double *)v32.m128_u64;
  v34 = (__m128d)_mm_movehl_ps(v32, v32);
  v34.m128d_f64[0] = v34.m128d_f64[0] + v33;
  v35 = (__m128)_mm_add_pd(_mm_shuffle_pd(v28, v30, 1), _mm_add_pd(_mm_unpacklo_pd(v28, v21), v24));
  v36 = _mm_add_pd(v29, _mm_add_pd(v20, v25));
  v37 = _mm_xor_pd((__m128d)xmmword_3E7F80, v34);
  v38 = (__m128)_mm_add_pd(
                  _mm_mul_pd(_mm_shuffle_pd(v36, v37, 1), v36),
                  _mm_mul_pd(_mm_unpacklo_pd(v37, (__m128d)v35), (__m128d)v35));
  v39 = *(double *)_mm_movehl_ps(v35, v35).m128_u64 * v36.m128d_f64[0] - v34.m128d_f64[0] * v34.m128d_f64[0];
  v40 = *(double *)_mm_movehl_ps(v38, v38).m128_u64;
  v41 = v39 - v40 - *(double *)v38.m128_u64;
  *ta = 0.0;
  *tb = 0.0;
  *tc = 0.0;
  v42 = (__m128i)_mm_and_pd(_mm_cmple_pd((__m128d)v38, (__m128d)0LL), (__m128d)xmmword_3E7330);
  switch ( (v41 <= 0.0)
         | ((unsigned __int8)_mm_cvtsi128_si32(v42) | (unsigned __int8)_mm_cvtsi128_si32(_mm_shuffle_epi32(v42, 78)))
         & 7 )
  {
    case 1:
      v43 = (__m128d)*(unsigned __int64 *)&p->x;
      v43.m128d_f64[0] = v43.m128d_f64[0] - b->x;
      v44 = (__m128)_mm_sub_pd(*(__m128d *)&c->x, *(__m128d *)&b->x);
      v45.m128d_f64[0] = p->z;
      v45.m128d_f64[1] = c->z;
      v46 = (__m128)_mm_sub_pd(
                      v45,
                      _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&b->z, (__m128d)*(unsigned __int64 *)&b->z));
      v47 = _mm_mul_pd(_mm_unpacklo_pd((__m128d)v44, (__m128d)v44), _mm_unpacklo_pd(v43, (__m128d)v44));
      *(_QWORD *)&v43.m128d_f64[1] = v44.m128_u64[1];
      v43.m128d_f64[0] = p->y - *(double *)_mm_movehl_ps(*(__m128 *)&b->x, *(__m128 *)&b->x).m128_u64;
      v48 = _mm_add_pd(_mm_mul_pd((__m128d)_mm_movehl_ps(v44, v44), v43), v47);
      v49 = (__m128d)_mm_movehl_ps(v46, v46);
      v50 = (__m128)_mm_add_pd(_mm_mul_pd((__m128d)v46, v49), v48);
      if ( *(double *)v50.m128_u64 <= 0.0 )
      {
        *tb = 1.0;
        *tc = 0.0;
        goto LABEL_26;
      }
      v51 = *(double *)_mm_movehl_ps(v50, v50).m128_u64;
      if ( *(double *)v50.m128_u64 >= v51 )
      {
        *tb = 0.0;
        goto LABEL_29;
      }
      *(double *)v50.m128_u64 = *(double *)v50.m128_u64 / v51;
      if ( *(double *)v50.m128_u64 < 1.0 )
      {
        *tc = *(double *)v50.m128_u64;
        *tb = 1.0 - *(double *)v50.m128_u64;
        v52 = v49.m128d_f64[0] * *(double *)v50.m128_u64;
        v53 = _mm_add_pd(*(__m128d *)&b->x, _mm_mul_pd((__m128d)v44, _mm_unpacklo_pd((__m128d)v50, (__m128d)v50)));
        v54 = v52 + b->z;
        goto LABEL_35;
      }
      *tb = 0.5;
      *tc = 0.5;
      v75 = _mm_add_pd(*(__m128d *)&c->x, *(__m128d *)&b->x);
      z = b->z;
      goto LABEL_33;
    case 2:
      v68 = (__m128d)*(unsigned __int64 *)&p->x;
      v68.m128d_f64[0] = v68.m128d_f64[0] - a->x;
      v60 = (__m128)_mm_sub_pd(*(__m128d *)&c->x, *(__m128d *)&a->x);
      v69.m128d_f64[0] = p->z;
      v69.m128d_f64[1] = c->z;
      v70 = (__m128)_mm_sub_pd(
                      v69,
                      _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&a->z, (__m128d)*(unsigned __int64 *)&a->z));
      v71 = _mm_mul_pd(_mm_unpacklo_pd((__m128d)v60, (__m128d)v60), _mm_unpacklo_pd(v68, (__m128d)v60));
      *(_QWORD *)&v68.m128d_f64[1] = v60.m128_u64[1];
      v68.m128d_f64[0] = p->y - *(double *)_mm_movehl_ps(*(__m128 *)&a->x, *(__m128 *)&a->x).m128_u64;
      v72 = _mm_add_pd(_mm_mul_pd((__m128d)_mm_movehl_ps(v60, v60), v68), v71);
      v65 = (__m128d)_mm_movehl_ps(v70, v70);
      v66 = (__m128)_mm_add_pd(_mm_mul_pd((__m128d)v70, v65), v72);
      if ( *(double *)v66.m128_u64 <= 0.0 )
      {
        *ta = 1.0;
        *tc = 0.0;
        goto LABEL_24;
      }
      v73 = *(double *)_mm_movehl_ps(v66, v66).m128_u64;
      if ( *(double *)v66.m128_u64 >= v73 )
      {
        *ta = 0.0;
LABEL_29:
        *tc = 1.0;
        v53 = *(__m128d *)&c->x;
        v54 = c->z;
        goto LABEL_35;
      }
      *(double *)v66.m128_u64 = *(double *)v66.m128_u64 / v73;
      if ( *(double *)v66.m128_u64 < 1.0 )
      {
        *tc = *(double *)v66.m128_u64;
        goto LABEL_17;
      }
      *ta = 0.5;
      *tc = 0.5;
      v75 = _mm_add_pd(*(__m128d *)&c->x, *(__m128d *)&a->x);
      z = a->z;
LABEL_33:
      v77 = z + c->z;
      goto LABEL_34;
    case 3:
      closestPointBetween2Segments(retstr, p, a, b, c, ta, tb, tc);
      return retstr;
    case 4:
      v59 = (__m128d)*(unsigned __int64 *)&p->x;
      v59.m128d_f64[0] = v59.m128d_f64[0] - a->x;
      v60 = (__m128)_mm_sub_pd(*(__m128d *)&b->x, *(__m128d *)&a->x);
      v61.m128d_f64[0] = p->z;
      v61.m128d_f64[1] = b->z;
      v62 = (__m128)_mm_sub_pd(
                      v61,
                      _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&a->z, (__m128d)*(unsigned __int64 *)&a->z));
      v63 = _mm_mul_pd(_mm_unpacklo_pd((__m128d)v60, (__m128d)v60), _mm_unpacklo_pd(v59, (__m128d)v60));
      *(_QWORD *)&v59.m128d_f64[1] = v60.m128_u64[1];
      v59.m128d_f64[0] = p->y - *(double *)_mm_movehl_ps(*(__m128 *)&a->x, *(__m128 *)&a->x).m128_u64;
      v64 = _mm_add_pd(_mm_mul_pd((__m128d)_mm_movehl_ps(v60, v60), v59), v63);
      v65 = (__m128d)_mm_movehl_ps(v62, v62);
      v66 = (__m128)_mm_add_pd(_mm_mul_pd((__m128d)v62, v65), v64);
      if ( *(double *)v66.m128_u64 <= 0.0 )
      {
        *ta = 1.0;
        *tb = 0.0;
LABEL_24:
        v53 = *(__m128d *)&a->x;
        v54 = a->z;
      }
      else
      {
        v67 = *(double *)_mm_movehl_ps(v66, v66).m128_u64;
        if ( *(double *)v66.m128_u64 >= v67 )
        {
          *ta = 0.0;
          *tb = 1.0;
LABEL_26:
          v53 = *(__m128d *)&b->x;
          v54 = b->z;
        }
        else
        {
          *(double *)v66.m128_u64 = *(double *)v66.m128_u64 / v67;
          if ( *(double *)v66.m128_u64 >= 1.0 )
          {
            *ta = 0.5;
            *tb = 0.5;
            v75 = _mm_add_pd(*(__m128d *)&b->x, *(__m128d *)&a->x);
            v77 = a->z + b->z;
LABEL_34:
            v53 = _mm_mul_pd(v75, (__m128d)xmmword_3E6570);
            v54 = v77 * 0.5;
          }
          else
          {
            *tb = *(double *)v66.m128_u64;
LABEL_17:
            *ta = 1.0 - *(double *)v66.m128_u64;
            v74 = v65.m128d_f64[0] * *(double *)v66.m128_u64;
            v53 = _mm_add_pd(*(__m128d *)&a->x, _mm_mul_pd((__m128d)v60, _mm_unpacklo_pd((__m128d)v66, (__m128d)v66)));
            v54 = v74 + a->z;
          }
        }
      }
LABEL_35:
      *(__m128d *)&retstr->x = v53;
      retstr->z = v54;
      return retstr;
    case 5:
      closestPointBetween2Segments(retstr, p, c, a, b, tc, ta, tb);
      return retstr;
    case 6:
      closestPointBetween2Segments(retstr, p, b, c, a, tb, tc, ta);
      return retstr;
    case 7:
      *retstr = *a;
      return retstr;
    default:
      v55 = (__m128d)0x3FF0000000000000uLL;
      *ta = v41 * (1.0 / v39);
      *tb = v40 * (1.0 / v39);
      v55.m128d_f64[0] = 1.0 / v39 * *(double *)v38.m128_u64;
      *tc = v55.m128d_f64[0];
      v56 = (__m128d)*(unsigned __int64 *)ta;
      v57 = (__m128d)*(unsigned __int64 *)tb;
      v58 = _mm_add_pd(
              _mm_mul_pd(_mm_unpacklo_pd(v55, v55), *(__m128d *)&c->x),
              _mm_add_pd(
                _mm_mul_pd(_mm_unpacklo_pd(v57, v57), *(__m128d *)&b->x),
                _mm_mul_pd(_mm_unpacklo_pd(v56, v56), *(__m128d *)&a->x)));
      v55.m128d_f64[0] = v55.m128d_f64[0] * c->z + v57.m128d_f64[0] * b->z + v56.m128d_f64[0] * a->z;
      *(__m128d *)&retstr->x = v58;
      retstr->z = v55.m128d_f64[0];
      return retstr;
  }
}


// Address: 0x1dbe4f0 | Name: _ZL28closestPointBetween2SegmentsRK10rbVector3DS1_S1_S1_RdS2_S2_
rbVector3D *__fastcall closestPointBetween2Segments(
        rbVector3D *__return_ptr retstr,
        const rbVector3D *p,
        const rbVector3D *a,
        const rbVector3D *b,
        const rbVector3D *c,
        double *ta,
        double *tb,
        double *tc)
{
  double v8; // rax
  double x; // xmm12_8
  double y; // xmm11_8
  __m128 v11; // xmm0
  __m128d v12; // xmm1
  double z; // xmm8_8
  __m128d v14; // xmm13
  __m128d v15; // xmm14
  __m128 v16; // xmm4
  __m128d v17; // xmm9
  __m128d v18; // xmm7
  __m128 v19; // xmm5
  __m128d v20; // xmm6
  __m128d v21; // xmm3
  __m128d v22; // xmm6
  __m128 v23; // xmm5
  double v24; // xmm1_8
  __int64 v25; // r10
  double v26; // r8
  __m128 v27; // xmm4
  __m128d v28; // xmm6
  __m128 v29; // xmm5
  __m128 v30; // xmm7
  __m128d v31; // xmm1
  __m128d v32; // xmm3
  __m128 v33; // xmm7
  double v34; // xmm1_8
  __int64 v35; // rcx
  double v36; // xmm2_8
  double v37; // xmm3_8
  double v38; // xmm2_8

  v8 = 1.0;
  x = p->x;
  y = p->y;
  v11 = *(__m128 *)&a->x;
  v12 = (__m128d)*(unsigned __int64 *)&p->x;
  v12.m128d_f64[0] = v12.m128d_f64[0] - a->x;
  z = p->z;
  v14 = (__m128d)*(unsigned __int64 *)&a->z;
  v15 = *(__m128d *)&c->x;
  v16 = (__m128)_mm_sub_pd(*(__m128d *)&c->x, *(__m128d *)&a->x);
  v17 = (__m128d)*(unsigned __int64 *)&c->z;
  v18 = _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&z, v17);
  v19 = (__m128)_mm_sub_pd(v18, _mm_unpacklo_pd(v14, v14));
  v20 = _mm_mul_pd(_mm_unpacklo_pd((__m128d)v16, (__m128d)v16), _mm_unpacklo_pd(v12, (__m128d)v16));
  *(_QWORD *)&v12.m128d_f64[1] = v16.m128_u64[1];
  v12.m128d_f64[0] = y - *(double *)_mm_movehl_ps(v11, v11).m128_u64;
  v21 = _mm_add_pd(_mm_mul_pd((__m128d)_mm_movehl_ps(v16, v16), v12), v20);
  v22 = (__m128d)_mm_movehl_ps(v19, v19);
  v23 = (__m128)_mm_add_pd(_mm_mul_pd((__m128d)v19, v22), v21);
  if ( *(double *)v23.m128_u64 <= 0.0 )
  {
    v25 = 0;
    v26 = 1.0;
  }
  else
  {
    v24 = *(double *)_mm_movehl_ps(v23, v23).m128_u64;
    if ( *(double *)v23.m128_u64 >= v24 )
    {
      v26 = 0.0;
      v14.m128d_f64[0] = v17.m128d_f64[0];
      v25 = 0x3FF0000000000000LL;
      v11 = (__m128)v15;
    }
    else
    {
      *(double *)v23.m128_u64 = *(double *)v23.m128_u64 / v24;
      if ( *(double *)v23.m128_u64 >= 1.0 )
      {
        v25 = 0x3FE0000000000000LL;
        v11 = (__m128)_mm_mul_pd(_mm_add_pd((__m128d)v11, v15), (__m128d)xmmword_3E6570);
        v14.m128d_f64[0] = (v14.m128d_f64[0] + v17.m128d_f64[0]) * 0.5;
        v26 = 0.5;
      }
      else
      {
        v25 = v23.m128_u64[0];
        v26 = 1.0 - *(double *)v23.m128_u64;
        v11 = (__m128)_mm_add_pd((__m128d)v11, _mm_mul_pd((__m128d)v16, _mm_unpacklo_pd((__m128d)v23, (__m128d)v23)));
        v14.m128d_f64[0] = v14.m128d_f64[0] + v22.m128d_f64[0] * *(double *)v23.m128_u64;
      }
    }
  }
  v27 = *(__m128 *)&b->x;
  v28 = (__m128d)*(unsigned __int64 *)&b->z;
  v29 = (__m128)_mm_sub_pd(v15, *(__m128d *)&b->x);
  v30 = (__m128)_mm_sub_pd(v18, _mm_unpacklo_pd(v28, v28));
  *(_QWORD *)&v31.m128d_f64[1] = v29.m128_u64[1];
  v31.m128d_f64[0] = y - *(double *)_mm_movehl_ps(v27, v27).m128_u64;
  v32 = (__m128d)_mm_movehl_ps(v30, v30);
  v33 = (__m128)_mm_add_pd(
                  _mm_mul_pd((__m128d)v30, v32),
                  _mm_add_pd(
                    _mm_mul_pd((__m128d)_mm_movehl_ps(v29, v29), v31),
                    _mm_mul_pd(
                      _mm_unpacklo_pd((__m128d)v29, (__m128d)v29),
                      _mm_unpacklo_pd((__m128d)COERCE_UNSIGNED_INT64(x - b->x), (__m128d)v29))));
  if ( *(double *)v33.m128_u64 <= 0.0 )
  {
    v35 = 0;
  }
  else
  {
    v34 = *(double *)_mm_movehl_ps(v33, v33).m128_u64;
    if ( *(double *)v33.m128_u64 >= v34 )
    {
      v35 = 0x3FF0000000000000LL;
      v28.m128d_f64[0] = v17.m128d_f64[0];
      v8 = 0.0;
    }
    else
    {
      *(double *)v33.m128_u64 = *(double *)v33.m128_u64 / v34;
      if ( *(double *)v33.m128_u64 < 1.0 )
      {
        v35 = v33.m128_u64[0];
        v8 = 1.0 - *(double *)v33.m128_u64;
        v27 = (__m128)_mm_add_pd((__m128d)v27, _mm_mul_pd((__m128d)v29, _mm_unpacklo_pd((__m128d)v33, (__m128d)v33)));
        v28.m128d_f64[0] = v28.m128d_f64[0] + v32.m128d_f64[0] * *(double *)v33.m128_u64;
        goto LABEL_16;
      }
      v35 = 0x3FE0000000000000LL;
      v15 = _mm_mul_pd(_mm_add_pd(v15, (__m128d)v27), (__m128d)xmmword_3E6570);
      v28.m128d_f64[0] = (v17.m128d_f64[0] + v28.m128d_f64[0]) * 0.5;
      v8 = 0.5;
    }
    v27 = (__m128)v15;
  }
LABEL_16:
  v36 = *(double *)_mm_movehl_ps(v11, v11).m128_u64;
  v37 = (v14.m128d_f64[0] - z) * (v14.m128d_f64[0] - z)
      + (v36 - y) * (v36 - y)
      + (*(double *)v11.m128_u64 - x) * (*(double *)v11.m128_u64 - x);
  v38 = *(double *)_mm_movehl_ps(v27, v27).m128_u64;
  if ( (v28.m128d_f64[0] - z) * (v28.m128d_f64[0] - z)
     + (v38 - y) * (v38 - y)
     + (*(double *)v27.m128_u64 - x) * (*(double *)v27.m128_u64 - x) <= v37 )
  {
    *ta = 0.0;
    *tb = v8;
    v25 = v35;
    v14.m128d_f64[0] = v28.m128d_f64[0];
    v11 = v27;
  }
  else
  {
    *ta = v26;
    *tb = 0.0;
  }
  *(_QWORD *)tc = v25;
  *(__m128 *)&retstr->x = v11;
  retstr->z = v14.m128d_f64[0];
  return retstr;
}


// Address: 0x1dbe7d0 | Name: _ZL24closestPointOn3TrianglesRK10rbVector3DS1_S1_S1_S1_RdS2_S2_S2_
rbVector3D *__fastcall closestPointOn3Triangles(
        rbVector3D *__return_ptr retstr,
        const rbVector3D *p,
        const rbVector3D *a,
        const rbVector3D *b,
        const rbVector3D *c,
        const rbVector3D *d,
        double *ta,
        double *tb,
        double *tc,
        double *td)
{
  double *v14; // r12
  double *v15; // r14
  __int128 v16; // xmm3
  __m128d v17; // xmm2
  __m128d v18; // xmm10
  double z; // xmm8_8
  __m128d v20; // xmm9
  __m128d v21; // xmm5
  __m128d v22; // xmm1
  __m128d v23; // xmm0
  __m128 v24; // xmm0
  double v25; // xmm5_8
  double v26; // rcx
  double v27; // rax
  __m128d v28; // xmm1
  __m128d v29; // xmm1
  __m128 v30; // xmm1
  __int64 v32; // rdx
  rbVector3D v33; // [rsp+8h] [rbp-D0h] BYREF
  double v34; // [rsp+20h] [rbp-B8h] BYREF
  double v35; // [rsp+28h] [rbp-B0h] BYREF
  double v36; // [rsp+30h] [rbp-A8h] BYREF
  double v37; // [rsp+38h] [rbp-A0h] BYREF
  double v38; // [rsp+40h] [rbp-98h] BYREF
  double v39; // [rsp+48h] [rbp-90h] BYREF
  rbVector3D v40; // [rsp+50h] [rbp-88h] BYREF
  rbVector3D v41; // [rsp+70h] [rbp-68h] BYREF
  double v42; // [rsp+90h] [rbp-48h] BYREF
  double v43; // [rsp+98h] [rbp-40h] BYREF
  double v44[7]; // [rsp+A0h] [rbp-38h] BYREF

  closestPointOn1Triangle(&v33, p, a, b, c, &v36, &v35, &v34);
  v14 = v44;
  closestPointOn1Triangle(&v41, p, a, d, b, v44, &v39, &v38);
  v15 = &v42;
  closestPointOn1Triangle(&v40, p, a, d, c, &v43, &v42, &v37);
  v16 = *(_OWORD *)&v41.x;
  v17 = (__m128d)*(unsigned __int64 *)&p->x;
  v18 = (__m128d)*(unsigned __int64 *)&p->y;
  z = v41.z;
  v20 = (__m128d)*(unsigned __int64 *)&p->z;
  v21 = _mm_sub_pd(_mm_unpacklo_pd(*(__m128d *)&v41.x, *(__m128d *)&v40.x), _mm_unpacklo_pd(v17, v17));
  v22 = _mm_sub_pd(_mm_unpackhi_pd(*(__m128d *)&v41.x, *(__m128d *)&v40.x), _mm_unpacklo_pd(v18, v18));
  v23 = _mm_sub_pd(
          _mm_unpacklo_pd((__m128d)*(unsigned __int64 *)&v41.z, (__m128d)*(unsigned __int64 *)&v40.z),
          _mm_unpacklo_pd(v20, v20));
  v24 = (__m128)_mm_add_pd(_mm_mul_pd(v23, v23), _mm_add_pd(_mm_mul_pd(v22, v22), _mm_mul_pd(v21, v21)));
  v25 = *(double *)_mm_movehl_ps(v24, v24).m128_u64;
  if ( v25 <= *(double *)v24.m128_u64 )
  {
    v27 = v37;
    v26 = 0.0;
    *(double *)v24.m128_u64 = v25;
    z = v40.z;
    v14 = &v43;
    v16 = *(_OWORD *)&v40.x;
  }
  else
  {
    v26 = v38;
    v27 = 0.0;
    v15 = &v39;
  }
  v28.m128d_f64[0] = v33.x;
  v28.m128d_f64[1] = v33.z;
  v29 = _mm_sub_pd(v28, _mm_unpacklo_pd(v17, v20));
  v30 = (__m128)_mm_mul_pd(v29, v29);
  if ( *(double *)v24.m128_u64 <= *(double *)_mm_movehl_ps(v30, v30).m128_u64
                                + (v33.y - v18.m128d_f64[0]) * (v33.y - v18.m128d_f64[0])
                                + *(double *)v30.m128_u64 )
  {
    v32 = *(_QWORD *)v15;
    *ta = *v14;
    *tb = v26;
    *tc = v27;
    *(_QWORD *)td = v32;
    *(_OWORD *)&retstr->x = v16;
    retstr->z = z;
  }
  else
  {
    *ta = v36;
    *tb = v35;
    *tc = v34;
    *td = 0.0;
    *retstr = v33;
  }
  return retstr;
}


