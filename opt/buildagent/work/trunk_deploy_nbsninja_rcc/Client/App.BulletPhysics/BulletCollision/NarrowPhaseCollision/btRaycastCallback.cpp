// Address: 0x1da58f0 | Name: _ZN25btTriangleRaycastCallbackC2ERK9btVector3S2_j
void __fastcall btTriangleRaycastCallback::btTriangleRaycastCallback(
        btTriangleRaycastCallback *this,
        const btVector3 *from,
        const btVector3 *to,
        unsigned int flags)
{
  this->_vptr$btTriangleCallback = (int (**)(void))&off_299BA78;
  this->m_from = *from;
  this->m_to = *to;
  this->m_flags = flags;
  this->m_hitFraction = 1.0;
}


// Address: 0x1da5920 | Name: _ZN25btTriangleRaycastCallback15processTriangleEP9btVector3ii
void __fastcall btTriangleRaycastCallback::processTriangle(
        btTriangleRaycastCallback *this,
        btVector3 *triangle,
        int partId,
        int triangleIndex)
{
  __m128 v4; // xmm9
  __m128 v5; // xmm11
  __m128 v6; // xmm12
  __m128 v7; // xmm14
  __m128 v8; // xmm0
  __m128 v9; // xmm13
  __m128 v10; // xmm3
  __m128 v11; // xmm2
  __m128 v12; // xmm5
  __m128 v13; // xmm2
  __m128 v14; // xmm5
  __m128 v15; // xmm10
  __m128 v16; // xmm3
  __m128 v17; // xmm0
  __m128 v18; // xmm10
  __m128 v19; // xmm1
  __m128 v20; // xmm0
  __m128 v21; // xmm4
  __m128 v22; // xmm0
  __m128 v23; // xmm0
  __m128 v24; // xmm15
  __m128 v25; // xmm8
  __m128 v26; // xmm6
  __m128 v27; // xmm5
  float v28; // xmm0_4
  unsigned int m_flags; // eax
  __m128 v30; // xmm7
  __m128 v31; // xmm2
  __m128 v32; // xmm0
  __m128 v33; // xmm4
  __m128 v34; // xmm6
  __m128 v35; // xmm14
  __m128 v36; // xmm9
  __m128 v37; // xmm12
  __m128 v38; // xmm3
  __m128 v39; // xmm8
  __m128 v40; // xmm11
  __m128 v41; // xmm2
  __m128 v42; // xmm7
  __m128 v43; // xmm13
  __m128 v44; // xmm6
  float v45; // xmm0_4
  __m128 v46; // xmm4
  __m128 v47; // xmm3
  float v48; // xmm4_4
  __m128 v49; // xmm0
  __m128 v50; // xmm11
  __m128 v51; // xmm3
  float v52; // xmm1_4
  __m128 v53; // xmm3
  __m128 v54; // xmm2
  int (**v55)(void); // rax
  __m128 *v56; // rsi
  __m128 v57; // [rsp+0h] [rbp-68h] BYREF
  __m128 v58; // [rsp+10h] [rbp-58h]
  __m128 v59; // [rsp+20h] [rbp-48h]
  __m128 v60; // [rsp+30h] [rbp-38h]
  __m128 v61; // [rsp+40h] [rbp-28h]
  __m128 v62; // [rsp+50h] [rbp-18h] BYREF

  v4 = (__m128)LODWORD(triangle->m_floats[0]);
  v5 = (__m128)LODWORD(triangle[1].m_floats[0]);
  v19 = v5;
  v19.m128_f32[0] = v5.m128_f32[0] - v4.m128_f32[0];
  v6 = (__m128)*(unsigned __int64 *)&triangle[1].m_floats[1];
  v7 = (__m128)*(unsigned __int64 *)&triangle->m_floats[1];
  v8 = _mm_sub_ps(v6, v7);
  v9 = (__m128)*(unsigned __int64 *)&triangle[2].m_floats[1];
  v10 = v9;
  v10.m128_f32[0] = v9.m128_f32[0] - v7.m128_f32[0];
  v11 = (__m128)_mm_shuffle_epi32((__m128i)v9, 229);
  v61 = (__m128)LODWORD(triangle[2].m_floats[0]);
  v12 = _mm_shuffle_ps(_mm_shuffle_ps(v61, v11, 0), v11, 226);
  v13 = (__m128)_mm_shuffle_epi32((__m128i)v7, 229);
  v14 = _mm_sub_ps(v12, _mm_shuffle_ps(_mm_shuffle_ps(v4, v13, 0), v13, 226));
  v15 = _mm_mul_ps(v8, v14);
  v16 = _mm_unpacklo_ps(v10, v14);
  v14.m128_f32[0] = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] * v8.m128_f32[0];
  v17 = _mm_shuffle_ps(v8, v8, 229);
  v18 = _mm_sub_ps(v15, _mm_mul_ps(v16, _mm_shuffle_ps(_mm_shuffle_ps(v19, v17, 0), v17, 226)));
  v19.m128_f32[0] = (float)((float)(v5.m128_f32[0] - v4.m128_f32[0]) * (float)(v9.m128_f32[0] - v7.m128_f32[0]))
                  - v14.m128_f32[0];
  v20 = 0;
  v20.m128_f32[0] = v19.m128_f32[0];
  v57 = _mm_movelh_ps(v18, v20);
  v21 = _mm_shuffle_ps(v18, v18, 229);
  v22 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v19, v21, 0), v21, 226), v7);
  v16.m128_f32[0] = (float)(v4.m128_f32[0] * v18.m128_f32[0]) + v22.m128_f32[0];
  v23 = _mm_shuffle_ps(v22, v22, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v16.m128_f32[0];
  v24 = (__m128)LODWORD(this->m_to.m_floats[0]);
  v25 = (__m128)*(unsigned __int64 *)&this->m_from.m_floats[1];
  v26 = (__m128)*(unsigned __int64 *)&this->m_to.m_floats[1];
  v27 = _mm_sub_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v26, v25, 17), v25, 226), _mm_shuffle_ps(v19, v19, 224)),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps(v25, v26), v21),
              _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), _mm_unpacklo_ps((__m128)LODWORD(this->m_from.m_floats[0]), v24)))),
          _mm_shuffle_ps(v23, v23, 224));
  v28 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
  if ( (float)(v27.m128_f32[0] * v28) < 0.0 )
  {
    m_flags = this->m_flags;
    if ( v27.m128_f32[0] > 0.0 || (m_flags & 1) == 0 )
    {
      v30 = v27;
      v30.m128_f32[0] = v27.m128_f32[0] / (float)(v27.m128_f32[0] - v28);
      if ( this->m_hitFraction > v30.m128_f32[0] )
      {
        v31 = _mm_mul_ps(v18, v18);
        v32 = v19;
        v32.m128_f32[0] = (float)(v19.m128_f32[0] * v19.m128_f32[0])
                        + (float)(_mm_shuffle_ps(v31, v31, 229).m128_f32[0] + v31.m128_f32[0]);
        v33 = (__m128)0x3F800000u;
        v33.m128_f32[0] = 1.0 - v30.m128_f32[0];
        v24.m128_f32[0] = (float)(v24.m128_f32[0] * v30.m128_f32[0])
                        + (float)(this->m_from.m_floats[0] * (float)(1.0 - v30.m128_f32[0]));
        v34 = _mm_add_ps(_mm_mul_ps(v26, _mm_shuffle_ps(v30, v30, 224)), _mm_mul_ps(v25, _mm_shuffle_ps(v33, v33, 224)));
        v35 = _mm_sub_ps(v7, v34);
        v36 = _mm_sub_ps(_mm_unpacklo_ps(v4, v5), _mm_shuffle_ps(v24, v24, 224));
        v37 = _mm_sub_ps(v6, v34);
        v59 = _mm_shuffle_ps(v35, v35, 225);
        v38 = _mm_mul_ps(v59, v37);
        v60 = v30;
        v39 = _mm_shuffle_ps(v36, v36, 229);
        v40 = _mm_shuffle_ps(_mm_shuffle_ps(v18, v19, 1), v19, 226);
        v41 = _mm_mul_ps(
                _mm_sub_ps(
                  _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v35, v37, 1), v37, 226), v36),
                  _mm_mul_ps(_mm_unpacklo_ps(v39, v36), _mm_shuffle_ps(_mm_shuffle_ps(v37, v35, 1), v35, 226))),
                v40);
        v58 = v32;
        if ( (float)((float)(_mm_shuffle_ps(v41, v41, 229).m128_f32[0]
                           + (float)((float)(_mm_shuffle_ps(v38, v38, 229).m128_f32[0] - v38.m128_f32[0])
                                   * v18.m128_f32[0]))
                   + v41.m128_f32[0]) >= (float)(-0.000099999997 * v32.m128_f32[0]) )
        {
          v42 = v61;
          v42.m128_f32[0] = v61.m128_f32[0] - v24.m128_f32[0];
          v43 = _mm_sub_ps(v9, v34);
          v44 = _mm_mul_ps(_mm_shuffle_ps(v43, v43, 225), v37);
          v45 = -0.000099999997 * v32.m128_f32[0];
          v46 = v36;
          v46.m128_f32[0] = v61.m128_f32[0] - v24.m128_f32[0];
          v47 = _mm_mul_ps(
                  _mm_sub_ps(
                    _mm_mul_ps(
                      _mm_shuffle_ps(_mm_shuffle_ps(v42, v39, 0), v39, 226),
                      _mm_shuffle_ps(_mm_shuffle_ps(v37, v43, 1), v43, 226)),
                    _mm_mul_ps(v46, _mm_shuffle_ps(_mm_shuffle_ps(v43, v37, 1), v37, 226))),
                  v40);
          if ( (float)((float)(_mm_shuffle_ps(v47, v47, 229).m128_f32[0]
                             + (float)((float)(v44.m128_f32[0] - _mm_shuffle_ps(v44, v44, 229).m128_f32[0])
                                     * v18.m128_f32[0]))
                     + v47.m128_f32[0]) >= v45 )
          {
            v48 = v45;
            v49 = _mm_mul_ps(v59, v43);
            v50 = _mm_mul_ps(
                    v40,
                    _mm_sub_ps(
                      _mm_mul_ps(_mm_unpacklo_ps(v42, v36), _mm_shuffle_ps(_mm_shuffle_ps(v43, v35, 1), v35, 226)),
                      _mm_mul_ps(_mm_unpacklo_ps(v36, v42), _mm_shuffle_ps(_mm_shuffle_ps(v35, v43, 1), v43, 226))));
            if ( (float)((float)(_mm_shuffle_ps(v50, v50, 229).m128_f32[0]
                               + (float)((float)(v49.m128_f32[0] - _mm_shuffle_ps(v49, v49, 229).m128_f32[0])
                                       * v18.m128_f32[0]))
                       + v50.m128_f32[0]) >= v48 )
            {
              v51 = (__m128)0x3F800000u;
              v51.m128_f32[0] = 1.0 / fsqrt(v58.m128_f32[0]);
              v52 = v19.m128_f32[0] * v51.m128_f32[0];
              v53 = _mm_mul_ps(_mm_shuffle_ps(v51, v51, 224), v18);
              v57.m128_i32[0] = v53.m128_i32[0];
              v57.m128_i32[1] = _mm_shuffle_ps(v53, v53, 229).m128_u32[0];
              v57.m128_f32[2] = v52;
              if ( v27.m128_f32[0] > 0.0 || (m_flags & 2) != 0 )
              {
                v55 = this->_vptr$btTriangleCallback;
                v56 = &v57;
              }
              else
              {
                v54 = 0;
                v54.m128_f32[0] = -v52;
                v62 = _mm_movelh_ps(_mm_xor_ps(v53, *(__m128 *)&stru_3E4970.x), v54);
                v55 = this->_vptr$btTriangleCallback;
                v56 = &v62;
              }
              this->m_hitFraction = ((float (__fastcall *)(btTriangleRaycastCallback *, __m128 *, int, int, double))v55[3])(
                                      this,
                                      v56,
                                      partId,
                                      triangleIndex,
                                      *(double *)v60.m128_u64);
            }
          }
        }
      }
    }
  }
}


// Address: 0x1da5d20 | Name: _ZN28btTriangleConvexcastCallbackC2EPK13btConvexShapeRK11btTransformS5_S5_f
void __fastcall btTriangleConvexcastCallback::btTriangleConvexcastCallback(
        btTriangleConvexcastCallback *this,
        const btConvexShape *convexShape,
        const btTransform *convexShapeFrom,
        const btTransform *convexShapeTo,
        const btTransform *triangleToWorld,
        btScalar triangleCollisionMargin)
{
  this->_vptr$btTriangleCallback = (int (**)(void))&off_299BAA8;
  this->m_convexShape = convexShape;
  this->m_convexShapeFrom = *convexShapeFrom;
  this->m_convexShapeTo = *convexShapeTo;
  this->m_triangleToWorld = *triangleToWorld;
  this->m_hitFraction = 1.0;
  this->m_triangleCollisionMargin = triangleCollisionMargin;
  this->m_allowedPenetration = 0.0;
}


// Address: 0x1da5dc0 | Name: _ZN28btTriangleConvexcastCallback15processTriangleEP9btVector3ii
void __fastcall btTriangleConvexcastCallback::processTriangle(
        btTriangleConvexcastCallback *this,
        btVector3 *triangle,
        int partId,
        int triangleIndex)
{
  const btConvexShape *m_convexShape; // rax
  __m128 v7; // xmm1
  __m128 v8; // xmm3
  float v9; // xmm3_4
  float v10; // xmm3_4
  void (__fastcall **v11)(btConvexPenetrationDepthSolver *__hidden); // [rsp+8h] [rbp-2F0h] BYREF
  btContinuousConvexCollision v12; // [rsp+10h] [rbp-2E8h] BYREF
  void (__fastcall **v13)(btPolyhedralConvexShape *__hidden); // [rsp+40h] [rbp-2B8h] BYREF
  int v14; // [rsp+48h] [rbp-2B0h]
  __int64 v15; // [rsp+50h] [rbp-2A8h]
  __int128 v16; // [rsp+58h] [rbp-2A0h]
  btScalar m_triangleCollisionMargin; // [rsp+78h] [rbp-280h]
  void *ptr; // [rsp+80h] [rbp-278h]
  btVector3 v19; // [rsp+88h] [rbp-270h]
  btVector3 v20; // [rsp+98h] [rbp-260h]
  btVector3 v21; // [rsp+A8h] [rbp-250h]
  btConvexCast::CastResult result; // [rsp+B8h] [rbp-240h] BYREF
  char v23; // [rsp+178h] [rbp-180h] BYREF
  int v24; // [rsp+2ACh] [rbp-4Ch]
  char v25; // [rsp+2C4h] [rbp-34h]

  v15 = 0;
  v16 = xmmword_3E58F0;
  ptr = 0;
  v13 = &off_299CE60;
  v14 = 1;
  v19 = *triangle;
  v20 = triangle[1];
  v21 = triangle[2];
  m_triangleCollisionMargin = this->m_triangleCollisionMargin;
  v24 = 953267991;
  v25 = 0;
  v11 = &off_299BE78;
  m_convexShape = this->m_convexShape;
  v12._vptr$btConvexCast = (int (**)(void))&off_299BA00;
  v12.m_simplexSolver = (btVoronoiSimplexSolver *)&v23;
  v12.m_penetrationDepthSolver = (btConvexPenetrationDepthSolver *)&v11;
  v12.m_convexA = m_convexShape;
  v12.m_convexB1 = (const btConvexShape *)&v13;
  v12.m_planeShape = 0;
  result._vptr$CastResult = (int (**)(void))&off_299CE18;
  result.m_debugDrawer = 0;
  result.m_fraction = 1.0;
  result.m_allowedPenetration = this->m_allowedPenetration;
  if ( btContinuousConvexCollision::calcTimeOfImpact(
         &v12,
         &this->m_convexShapeFrom,
         &this->m_convexShapeTo,
         &this->m_triangleToWorld,
         &this->m_triangleToWorld,
         &result) )
  {
    v7 = (__m128)*(unsigned __int64 *)&result.m_normal.m_floats[1];
    v8 = _mm_mul_ps(v7, v7);
    v9 = _mm_shuffle_ps(v8, v8, 229).m128_f32[0]
       + (float)((float)(result.m_normal.m_floats[0] * result.m_normal.m_floats[0]) + v8.m128_f32[0]);
    if ( v9 > 0.000099999997 && this->m_hitFraction > result.m_fraction )
    {
      v10 = fsqrt(v9);
      result.m_normal.m_floats[0] = result.m_normal.m_floats[0] * (float)(1.0 / v10);
      result.m_normal.m_floats[1] = result.m_normal.m_floats[1] * (float)(1.0 / v10);
      result.m_normal.m_floats[2] = _mm_shuffle_ps(v7, v7, 229).m128_f32[0] * (float)(1.0 / v10);
      (*((void (__fastcall **)(btTriangleConvexcastCallback *, btVector3 *, btVector3 *, _QWORD, _QWORD))this->_vptr$btTriangleCallback
       + 3))(
        this,
        &result.m_normal,
        &result.m_hitPoint,
        (unsigned int)partId,
        (unsigned int)triangleIndex);
    }
  }
  v13 = &off_299B650;
  if ( ptr )
  {
    (**(void (__fastcall ***)(void *))ptr)(ptr);
    if ( ptr )
    {
      ++gNumAlignedFree;
      sAlignedFreeFunc(ptr);
    }
  }
}


