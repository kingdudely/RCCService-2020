// Address: 0x1d70280 | Name: _ZN30btBox2dBox2dCollisionAlgorithmC2EP20btPersistentManifoldRK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS7_
void __fastcall btBox2dBox2dCollisionAlgorithm::btBox2dBox2dCollisionAlgorithm(
        btBox2dBox2dCollisionAlgorithm *this,
        btPersistentManifold *mf,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *obj0Wrap,
        const btCollisionObjectWrapper *obj1Wrap)
{
  btDispatcher *m_dispatcher1; // rdi

  m_dispatcher1 = ci->m_dispatcher1;
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A830;
  this->m_ownManifold = 0;
  this->m_manifoldPtr = mf;
  if ( !mf )
  {
    if ( (*((unsigned __int8 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
          + 7))(
           m_dispatcher1,
           obj0Wrap->m_collisionObject,
           obj1Wrap->m_collisionObject) )
    {
      this->m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))this->m_dispatcher->_vptr$btDispatcher
                                                     + 3))(
                                                      this->m_dispatcher,
                                                      obj0Wrap->m_collisionObject,
                                                      obj1Wrap->m_collisionObject);
      this->m_ownManifold = 1;
    }
  }
}


// Address: 0x1d702e0 | Name: _ZN30btBox2dBox2dCollisionAlgorithmD2Ev
void __fastcall btBox2dBox2dCollisionAlgorithm::~btBox2dBox2dCollisionAlgorithm(btBox2dBox2dCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A830;
  if ( this->m_ownManifold )
  {
    if ( this->m_manifoldPtr )
      (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  }
}


// Address: 0x1d70310 | Name: _ZN30btBox2dBox2dCollisionAlgorithmD0Ev
void __fastcall btBox2dBox2dCollisionAlgorithm::~btBox2dBox2dCollisionAlgorithm(btBox2dBox2dCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299A830;
  if ( this->m_ownManifold && this->m_manifoldPtr )
    (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  operator delete(this);
}


// Address: 0x1d70350 | Name: _ZN30btBox2dBox2dCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btBox2dBox2dCollisionAlgorithm::processCollision(
        btBox2dBox2dCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  btPersistentManifold *m_manifoldPtr; // rax
  const btCollisionShape *m_shape; // r9
  const btCollisionShape *v8; // rcx
  btPersistentManifold *v9; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  btTransform *p_m_worldTransform; // rsi

  m_manifoldPtr = this->m_manifoldPtr;
  if ( m_manifoldPtr )
  {
    m_shape = body0Wrap->m_shape;
    v8 = body1Wrap->m_shape;
    resultOut->m_manifoldPtr = m_manifoldPtr;
    b2CollidePolygons(
      resultOut,
      (const btBox2dShape *)m_shape,
      body0Wrap->m_worldTransform,
      (const btBox2dShape *)v8,
      body1Wrap->m_worldTransform);
    if ( this->m_ownManifold )
    {
      v9 = resultOut->m_manifoldPtr;
      if ( v9->m_cachedPoints )
      {
        m_body0 = v9->m_body0;
        m_collisionObject = resultOut->m_body0Wrap->m_collisionObject;
        if ( m_body0 == m_collisionObject )
        {
          p_m_worldTransform = &m_body0->m_worldTransform;
          m_collisionObject = resultOut->m_body1Wrap->m_collisionObject;
        }
        else
        {
          p_m_worldTransform = &resultOut->m_body1Wrap->m_collisionObject->m_worldTransform;
        }
        btPersistentManifold::refreshContactPoints(v9, p_m_worldTransform, &m_collisionObject->m_worldTransform);
      }
    }
  }
}


// Address: 0x1d703e0 | Name: _Z17b2CollidePolygonsP16btManifoldResultPK12btBox2dShapeRK11btTransformS3_S6_
void __fastcall b2CollidePolygons(
        btManifoldResult *manifold,
        const btBox2dShape *polyA,
        const btTransform *xfA,
        const btBox2dShape *polyB,
        const btTransform *xfB)
{
  const btTransform *v7; // r12
  const btBox2dShape *v8; // r15
  int *p_edgeIndex; // r13
  float MaxSeparation; // xmm0_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  const btTransform *v13; // rcx
  const btBox2dShape *v14; // rax
  __m128 v15; // xmm3
  __m128 v16; // xmm15
  __m128 v17; // xmm11
  float v18; // xmm4_4
  __m128 v19; // xmm8
  __m128 v20; // xmm14
  __m128 v21; // xmm13
  __m128 v22; // xmm12
  __m128 v23; // xmm9
  __m128 v24; // xmm10
  __int64 v25; // rsi
  __int64 v26; // rdx
  __m128 v27; // xmm0
  __m128 v28; // xmm1
  __m128 v29; // xmm2
  __m128 v30; // xmm5
  float v31; // xmm4_4
  __m128 v32; // xmm5
  __m128 v33; // xmm1
  __m128 v34; // xmm4
  __m128 v35; // xmm2
  __m128 v36; // xmm7
  __m128 v37; // xmm13
  __m128 v38; // xmm7
  float v39; // xmm1_4
  __m128 v40; // xmm6
  float v41; // xmm7_4
  __m128 v42; // xmm14
  __m128 v43; // xmm0
  __m128 v44; // xmm2
  __m128 v45; // xmm5
  __m128 v46; // xmm6
  bool v47; // cf
  bool v48; // zf
  __m128 v49; // xmm3
  bool v50; // cc
  float v51; // xmm3_4
  __int64 v52; // rbp
  __m128 v53; // xmm5
  float v54; // xmm5_4
  __int64 v55; // rdi
  __int64 v56; // rbx
  __int64 v57; // rbp
  __m128 v58; // xmm9
  __int64 v59; // rbx
  __m128 v60; // xmm1
  __m128 v61; // xmm2
  float v62; // xmm3_4
  __m128 v63; // xmm5
  __m128 v64; // xmm2
  __m128 v65; // xmm12
  __m128 v66; // xmm1
  float v67; // xmm6_4
  __m128 v68; // xmm1
  __m128 v69; // xmm3
  __m128 v70; // xmm5
  float v71; // xmm10_4
  __int64 v72; // rdi
  __m128 v73; // xmm1
  __m128 v74; // xmm3
  __m128 v75; // xmm6
  __m128i v76; // xmm3
  __m128i v77; // xmm12
  const __m128i *v78; // rax
  __m128 v79; // xmm4
  __m128 v80; // xmm5
  __m128 v81; // xmm2
  __m128 v82; // xmm0
  __m128i v83; // xmm1
  __m128 v84; // xmm7
  __m128 v85; // xmm14
  __m128 v86; // xmm7
  __m128 v87; // xmm8
  __m128 v88; // xmm0
  __m128 v89; // xmm5
  __m128 v90; // xmm5
  __m128 v91; // xmm5
  __m128 v92; // xmm0
  __m128 v93; // xmm4
  __m128 v94; // xmm2
  __m128 v95; // xmm1
  int v96; // eax
  btManifoldResult *v97; // r14
  __m128 v98; // xmm3
  ClipVertex *v99; // rbx
  int v100; // eax
  float v101; // xmm3_4
  int v102; // eax
  float v103; // xmm0_4
  __m128 v104; // xmm1
  __m128 v105; // xmm4
  float v106; // xmm0_4
  __m128 v107; // xmm1
  float v108; // xmm2_4
  __m128 v109; // xmm6
  __int64 v110; // rbp
  __m128 v111; // xmm0
  float v112; // [rsp+8h] [rbp-1E0h]
  float v113; // [rsp+8h] [rbp-1E0h]
  float v114; // [rsp+Ch] [rbp-1DCh]
  __m128 v115; // [rsp+10h] [rbp-1D8h]
  __m128 v116; // [rsp+10h] [rbp-1D8h]
  float v117; // [rsp+10h] [rbp-1D8h]
  float v118; // [rsp+10h] [rbp-1D8h]
  float v119; // [rsp+20h] [rbp-1C8h]
  int v120; // [rsp+28h] [rbp-1C0h] BYREF
  int edgeIndex; // [rsp+2Ch] [rbp-1BCh] BYREF
  __m128 v122; // [rsp+30h] [rbp-1B8h]
  __m128 v123; // [rsp+40h] [rbp-1A8h]
  btVector3 v124; // [rsp+50h] [rbp-198h] BYREF
  __m128 v125; // [rsp+60h] [rbp-188h]
  btManifoldResult *v126; // [rsp+78h] [rbp-170h]
  btVector3 normal; // [rsp+80h] [rbp-168h] BYREF
  __m128i v128; // [rsp+90h] [rbp-158h]
  __m128 v129; // [rsp+A0h] [rbp-148h]
  __m128 v130; // [rsp+B0h] [rbp-138h]
  __m128 v131; // [rsp+C0h] [rbp-128h]
  __m128i v132; // [rsp+D0h] [rbp-118h]
  __m128 v133; // [rsp+E0h] [rbp-108h]
  __m128 v134; // [rsp+F0h] [rbp-F8h]
  __m128 v135; // [rsp+100h] [rbp-E8h]
  __m128 v136; // [rsp+110h] [rbp-D8h]
  __m128 v137; // [rsp+120h] [rbp-C8h]
  ClipVertex vOut; // [rsp+130h] [rbp-B8h] BYREF
  __int128 v139; // [rsp+144h] [rbp-A4h]
  ClipVertex v140; // [rsp+160h] [rbp-88h] BYREF
  __int128 v141; // [rsp+174h] [rbp-74h]
  ClipVertex vIn; // [rsp+190h] [rbp-58h] BYREF
  __m128 v143; // [rsp+1A4h] [rbp-44h]

  v7 = xfA;
  v8 = polyA;
  edgeIndex = 0;
  p_edgeIndex = &edgeIndex;
  MaxSeparation = FindMaxSeparation(&edgeIndex, polyA, xfA, polyB, xfB);
  if ( MaxSeparation <= 0.0 )
  {
    v112 = MaxSeparation;
    v126 = manifold;
    v120 = 0;
    v11 = FindMaxSeparation(&v120, polyB, xfB, polyA, v7);
    if ( v11 <= 0.0 )
    {
      v12 = (float)(v112 * 0.98000002) + 0.001;
      v113 = v12;
      v119 = v11;
      v13 = xfB;
      if ( v11 > v12 )
      {
        v13 = v7;
        v7 = xfB;
      }
      v14 = polyB;
      if ( v11 > v12 )
        v14 = polyA;
      v15 = (__m128)*(unsigned __int64 *)&v7->m_basis.m_el[2].m_floats[1];
      v115 = v15;
      v16 = (__m128)*(unsigned __int64 *)&v7->m_basis.m_el[1].m_floats[1];
      v17 = _mm_unpacklo_ps(
              (__m128)LODWORD(v7->m_basis.m_el[2].m_floats[0]),
              (__m128)LODWORD(v7->m_basis.m_el[0].m_floats[0]));
      v18 = v7->m_basis.m_el[1].m_floats[0];
      v114 = v18;
      v19 = (__m128)*(unsigned __int64 *)&v7->m_basis.m_el[0].m_floats[1];
      v20 = (__m128)LODWORD(v13->m_basis.m_el[0].m_floats[0]);
      v21 = (__m128)LODWORD(v13->m_basis.m_el[0].m_floats[1]);
      v22 = (__m128)LODWORD(v13->m_basis.m_el[0].m_floats[2]);
      v23 = (__m128)LODWORD(v13->m_basis.m_el[1].m_floats[0]);
      if ( v11 > v12 )
        p_edgeIndex = &v120;
      v24 = (__m128)LODWORD(v13->m_basis.m_el[1].m_floats[1]);
      if ( v11 > v12 )
        v8 = polyB;
      v122 = (__m128)LODWORD(v13->m_basis.m_el[1].m_floats[2]);
      v25 = *p_edgeIndex;
      v26 = 16 * v25;
      v27 = (__m128)*((unsigned int *)v8 + 4 * v25 + 38);
      v28 = (__m128)*(unsigned __int64 *)((char *)v8 + 16 * v25 + 156);
      v29 = _mm_mul_ps(v19, v28);
      v30 = _mm_mul_ps(v16, v28);
      v31 = (float)(v18 * v27.m128_f32[0]) + v30.m128_f32[0];
      v32 = _mm_shuffle_ps(v30, v30, 229);
      v32.m128_f32[0] = v32.m128_f32[0] + v31;
      v33 = _mm_mul_ps(v28, v15);
      v34 = (__m128)LODWORD(v13->m_basis.m_el[2].m_floats[1]);
      v35 = _mm_add_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v29, v33, 17), v33, 226),
              _mm_add_ps(_mm_unpacklo_ps(v33, v29), _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v17)));
      v36 = _mm_unpacklo_ps(v34, v21);
      v37 = _mm_unpacklo_ps(v21, v24);
      v38 = _mm_mul_ps(v36, v35);
      v39 = (float)(_mm_shuffle_ps(v38, v38, 229).m128_f32[0] + (float)(v24.m128_f32[0] * v32.m128_f32[0]))
          + v38.m128_f32[0];
      v40 = _mm_mul_ps(_mm_shuffle_ps(v35, v35, 229), _mm_unpacklo_ps(v20, v22));
      v41 = v13->m_basis.m_el[2].m_floats[0];
      v42 = _mm_unpacklo_ps(v20, v23);
      v43 = (__m128)LODWORD(v13->m_basis.m_el[2].m_floats[2]);
      v44 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), _mm_unpacklo_ps((__m128)LODWORD(v41), v43)),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v32, v32, 224), _mm_unpacklo_ps(v23, v122)), v40));
      v45 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v14 + 38), (__m128)*((unsigned int *)v14 + 40)), v44);
      v45.m128_f32[0] = fminf(
                          _mm_shuffle_ps(v45, v45, 229).m128_f32[0]
                        + (float)((float)(*((float *)v14 + 39) * v39) + v45.m128_f32[0]),
                          9.9999998e17);
      v46 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v14 + 42), (__m128)*((unsigned int *)v14 + 44)), v44);
      v46.m128_f32[0] = _mm_shuffle_ps(v46, v46, 229).m128_f32[0]
                      + (float)((float)(*((float *)v14 + 43) * v39) + v46.m128_f32[0]);
      v47 = v45.m128_f32[0] < v46.m128_f32[0];
      v48 = v45.m128_f32[0] == v46.m128_f32[0];
      v46.m128_f32[0] = fminf(v46.m128_f32[0], v45.m128_f32[0]);
      v49 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v14 + 46), (__m128)*((unsigned int *)v14 + 48)), v44);
      v49.m128_f32[0] = _mm_shuffle_ps(v49, v49, 229).m128_f32[0]
                      + (float)((float)(*((float *)v14 + 47) * v39) + v49.m128_f32[0]);
      v50 = v46.m128_f32[0] <= v49.m128_f32[0];
      v51 = fminf(v49.m128_f32[0], v46.m128_f32[0]);
      v52 = 2;
      if ( v50 )
        v52 = !v47 && !v48;
      v53 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v14 + 50), (__m128)*((unsigned int *)v14 + 52)), v44);
      v54 = _mm_shuffle_ps(v53, v53, 229).m128_f32[0] + (float)((float)(v39 * *((float *)v14 + 51)) + v53.m128_f32[0]);
      v55 = 0;
      v56 = 3;
      if ( v51 <= v54 )
        v56 = v52;
      v57 = (unsigned int)(v52 + 1);
      if ( v51 <= v54 )
        v55 = v57;
      v58 = _mm_unpacklo_ps((__m128)LODWORD(v7->m_origin.m_floats[2]), (__m128)LODWORD(v7->m_origin.m_floats[0]));
      v59 = 16 * v56;
      v60 = (__m128)*(unsigned int *)((char *)v14 + v59 + 88);
      v61 = (__m128)*(unsigned int *)((char *)v14 + v59 + 92);
      v62 = v41 * v60.m128_f32[0];
      v63 = (__m128)LODWORD(v13->m_basis.m_el[2].m_floats[1]);
      v63.m128_f32[0] = v34.m128_f32[0] * v61.m128_f32[0];
      v64 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), v37), _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), v42));
      v65 = _mm_unpacklo_ps(v22, v122);
      v66 = (__m128)*(unsigned int *)((char *)v14 + v59 + 96);
      v67 = v43.m128_f32[0] * v66.m128_f32[0];
      v68 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v66, v66, 224), v65), v64);
      v64.m128_i32[0] = LODWORD(v13->m_origin.m_floats[2]);
      v63.m128_f32[0] = (float)((float)(v63.m128_f32[0] + v62) + v67) + v64.m128_f32[0];
      v69 = _mm_shuffle_ps((__m128)0LL, v63, 1);
      v70 = (__m128)*(unsigned __int64 *)v13->m_origin.m_floats;
      v71 = v7->m_origin.m_floats[1];
      v72 = 16 * v55;
      vIn.v = (btVector3)_mm_shuffle_ps(_mm_add_ps(v68, v70), v69, 36);
      v73 = (__m128)*(unsigned int *)((char *)v14 + v72 + 88);
      v74 = (__m128)*(unsigned int *)((char *)v14 + v72 + 92);
      v75 = (__m128)*(unsigned int *)((char *)v14 + v72 + 96);
      v34.m128_f32[0] = (float)((float)((float)(v34.m128_f32[0] * v74.m128_f32[0]) + (float)(v41 * v73.m128_f32[0]))
                              + (float)(v43.m128_f32[0] * v75.m128_f32[0]))
                      + v64.m128_f32[0];
      v143 = _mm_shuffle_ps(
               _mm_add_ps(
                 _mm_add_ps(
                   _mm_mul_ps(_mm_shuffle_ps(v75, v75, 224), v65),
                   _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v74, v74, 224), v37),
                     _mm_mul_ps(_mm_shuffle_ps(v73, v73, 224), v42))),
                 v70),
               _mm_shuffle_ps((__m128)0LL, v34, 1),
               36);
      v76 = (__m128i)*(unsigned __int64 *)((char *)v8 + v26 + 88);
      v77 = (__m128i)*(unsigned __int64 *)((char *)v8 + v26 + 96);
      v78 = (const __m128i *)((char *)v8 + v26 + 104);
      if ( v25 >= 3 )
        v78 = (const __m128i *)((char *)v8 + 88);
      v79 = (__m128)_mm_loadl_epi64(v78);
      v80 = (__m128)_mm_shuffle_epi32((__m128i)v79, 229);
      v131 = v79;
      v79.m128_f32[0] = v79.m128_f32[0] - *(float *)v76.m128i_i32;
      v81 = (__m128)_mm_shuffle_epi32(v76, 229);
      v133 = v80;
      v80.m128_f32[0] = v80.m128_f32[0] - v81.m128_f32[0];
      v82 = (__m128)v78->m128i_u64[1];
      v130 = v82;
      v82.m128_f32[0] = v82.m128_f32[0] - *(float *)v77.m128i_i32;
      v83 = _mm_shuffle_epi32((__m128i)v16, 229);
      v84 = (__m128)v83;
      v84.m128_f32[0] = (float)(*(float *)v83.m128i_i32 * v82.m128_f32[0])
                      + (float)((float)(v16.m128_f32[0] * v80.m128_f32[0]) + (float)(v114 * v79.m128_f32[0]));
      v85 = v84;
      v86 = _mm_unpacklo_ps(v115, v19);
      v87 = _mm_shuffle_ps(_mm_shuffle_ps(v19, v115, 17), v115, 226);
      v88 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v82, v82, 224), v87),
              _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v80, v80, 224), v86), _mm_mul_ps(_mm_shuffle_ps(v79, v79, 224), v17)));
      _mm_storel_ps((double *)&v124.m_floats[2], _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v88, 0), v88, 226));
      v89 = _mm_mul_ps(v88, v88);
      v79.m128_f32[0] = fsqrt(
                          (float)(_mm_shuffle_ps(v89, v89, 229).m128_f32[0] + (float)(v85.m128_f32[0] * v85.m128_f32[0]))
                        + v89.m128_f32[0]);
      v90 = (__m128)0x3F800000u;
      v90.m128_f32[0] = 1.0 / v79.m128_f32[0];
      v85.m128_f32[0] = v85.m128_f32[0] * (float)(1.0 / v79.m128_f32[0]);
      v91 = _mm_mul_ps(_mm_shuffle_ps(v90, v90, 224), v88);
      v137 = v16;
      v132 = v83;
      v135 = v17;
      v129 = v86;
      v136 = v87;
      v92 = _mm_shuffle_ps(v91, v91, 229);
      LODWORD(v124.m_floats[0]) = v92.m128_i32[0];
      v93 = _mm_shuffle_ps(_mm_shuffle_ps(v85, v92, 0), v92, 226);
      *(float *)v83.m128i_i32 = (float)((float)(*(float *)v83.m128i_i32 * *(float *)v77.m128i_i32)
                                      + (float)((float)(v16.m128_f32[0] * v81.m128_f32[0])
                                              + (float)(v114 * *(float *)v76.m128i_i32)))
                              + v71;
      v134 = v58;
      v128 = v83;
      v122 = v85;
      v116 = _mm_add_ps(
               _mm_add_ps(
                 _mm_mul_ps((__m128)_mm_shuffle_epi32(v77, 224), v87),
                 _mm_add_ps(_mm_mul_ps(v81, v86), _mm_mul_ps((__m128)_mm_shuffle_epi32(v76, 224), v17))),
               v58);
      v94 = _mm_mul_ps(v116, v91);
      v92.m128_f32[0] = (float)(_mm_shuffle_ps(v94, v94, 229).m128_f32[0]
                              + (float)(*(float *)v83.m128i_i32 * v85.m128_f32[0]))
                      + v94.m128_f32[0];
      v95 = 0;
      vOut.v = 0;
      v139 = 0;
      v140.v = 0;
      v141 = 0;
      v95.m128_i32[0] = v91.m128_i32[0] ^ 0x80000000;
      v125 = _mm_xor_ps(v93, *(__m128 *)&stru_3E4970.x);
      normal = (btVector3)_mm_movelh_ps(v125, v95);
      LODWORD(v124.m_floats[1]) = v85.m128_i32[0];
      v123 = v91;
      LODWORD(v124.m_floats[2]) = v91.m128_i32[0];
      v96 = ClipSegmentToLine(&vOut, &vIn, &normal, -v92.m128_f32[0]);
      v97 = v126;
      if ( v96 >= 2 )
      {
        v98 = _mm_mul_ps(
                _mm_add_ps(
                  v134,
                  _mm_add_ps(
                    _mm_mul_ps(v136, _mm_shuffle_ps(v130, v130, 224)),
                    _mm_add_ps(
                      _mm_mul_ps(v129, _mm_shuffle_ps(v131, v131, 229)),
                      _mm_mul_ps(v135, _mm_shuffle_ps(v131, v131, 224))))),
                v123);
        v99 = &v140;
        v100 = ClipSegmentToLine(
                 &v140,
                 &vOut,
                 &v124,
                 (float)(_mm_shuffle_ps(v98, v98, 229).m128_f32[0]
                       + (float)((float)(v71
                                       + (float)((float)(*(float *)v132.m128i_i32 * v130.m128_f32[0])
                                               + (float)((float)(v137.m128_f32[0] * v133.m128_f32[0])
                                                       + (float)(v114 * v131.m128_f32[0]))))
                               * v122.m128_f32[0]))
               + v98.m128_f32[0]);
        v101 = v122.m128_f32[0];
        if ( v100 >= 2 )
        {
          v102 = b2_maxManifoldPoints;
          if ( b2_maxManifoldPoints > 0 )
          {
            v103 = _mm_shuffle_ps(v116, v116, 229).m128_f32[0] * v122.m128_f32[0];
            if ( v119 > v113 )
              v104 = _mm_shuffle_ps(_mm_shuffle_ps(v123, v125, 17), v125, 226);
            else
              v104 = _mm_unpacklo_ps(v122, v125);
            v105 = v104;
            v117 = v116.m128_f32[0] * 0.0;
            v106 = v103 + (float)(*(float *)v128.m128i_i32 * v125.m128_f32[0]);
            v107 = 0;
            if ( v119 > v113 )
              v108 = -0.0;
            else
              v108 = 0.0;
            v118 = v117 + v106;
            v109 = _mm_unpacklo_ps(v125, (__m128)0LL);
            v107.m128_f32[0] = -v108;
            v123 = _mm_movelh_ps(_mm_xor_ps(v105, *(__m128 *)&stru_3E4970.x), v107);
            v110 = 0;
            v125 = v109;
            do
            {
              v111 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v99->v.m_floats[1], v109);
              if ( (float)((float)(_mm_shuffle_ps(v111, v111, 229).m128_f32[0]
                                 + (float)((float)(v99->v.m_floats[0] * v101) + v111.m128_f32[0]))
                         - v118) <= 0.0 )
              {
                normal = (btVector3)v123;
                (*((void (__fastcall **)(btManifoldResult *, btVector3 *, ClipVertex *))v97->_vptr$Result + 4))(
                  v97,
                  &normal,
                  v99);
                v109 = v125;
                v101 = v122.m128_f32[0];
                v102 = b2_maxManifoldPoints;
              }
              ++v110;
              ++v99;
            }
            while ( v110 < v102 );
          }
        }
      }
    }
  }
}


// Address: 0x1d70c10 | Name: _ZN30btBox2dBox2dCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btBox2dBox2dCollisionAlgorithm::calculateTimeOfImpact(
        btBox2dBox2dCollisionAlgorithm *this,
        btCollisionObject *a2,
        btCollisionObject *a3,
        const btDispatcherInfo *a4,
        btManifoldResult *a5)
{
  return 1.0;
}


// Address: 0x1d70c20 | Name: _ZL17FindMaxSeparationPiPK12btBox2dShapeRK11btTransformS2_S5_
btScalar __fastcall FindMaxSeparation(
        int *edgeIndex,
        const btBox2dShape *poly1,
        const btTransform *xf1,
        const btBox2dShape *poly2,
        const btTransform *xf2)
{
  __m128 v8; // xmm2
  __m128 v9; // xmm10
  __m128 v10; // xmm8
  __m128 v11; // xmm0
  __m128 v12; // xmm14
  __m128 v13; // xmm6
  __m128 v14; // xmm9
  __m128 v15; // xmm13
  __m128 v16; // xmm15
  __m128 v17; // xmm5
  __m128 v18; // xmm12
  __m128 v19; // xmm11
  __m128 v20; // xmm8
  __m128 v21; // xmm1
  __m128 v22; // xmm10
  __m128 v23; // xmm3
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __m128 v26; // xmm1
  __m128 v27; // xmm3
  __m128 v28; // xmm5
  __m128 v29; // xmm4
  __m128 v30; // xmm2
  __m128 v31; // xmm0
  __m128 v32; // xmm8
  __m128 v33; // xmm0
  float v34; // xmm7_4
  float v35; // xmm3_4
  int v36; // eax
  float v37; // xmm2_4
  __m128 v38; // xmm1
  __m128 v39; // xmm4
  float v40; // xmm4_4
  int v41; // ecx
  float v42; // xmm4_4
  __m128 v43; // xmm0
  float v44; // xmm0_4
  int v45; // r15d
  __m128 v46; // xmm2
  int v47; // ebp
  float v48; // xmm1_4
  float v49; // xmm0_4
  const btBox2dShape *v50; // rcx
  int v51; // r14d
  float v53; // xmm2_4
  int *v54; // rax
  float v55; // xmm0_4
  float v56; // [rsp+Ch] [rbp-4Ch]
  char v57; // [rsp+10h] [rbp-48h]
  float v58; // [rsp+14h] [rbp-44h]
  btBox2dShape *v59; // [rsp+20h] [rbp-38h]

  v8 = (__m128)*((unsigned int *)poly2 + 18);
  v9 = (__m128)*((unsigned int *)poly2 + 19);
  v10 = (__m128)*((unsigned int *)poly2 + 20);
  v11 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&xf2->m_origin.m_floats[1],
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v10, v10, 224),
              _mm_unpacklo_ps(
                (__m128)LODWORD(xf2->m_basis.m_el[1].m_floats[2]),
                (__m128)LODWORD(xf2->m_basis.m_el[2].m_floats[2]))),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v9, v9, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(xf2->m_basis.m_el[1].m_floats[1]),
                  (__m128)LODWORD(xf2->m_basis.m_el[2].m_floats[1]))),
              _mm_mul_ps(
                _mm_shuffle_ps(v8, v8, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(xf2->m_basis.m_el[1].m_floats[0]),
                  (__m128)LODWORD(xf2->m_basis.m_el[2].m_floats[0]))))));
  v12 = (__m128)*((unsigned int *)poly1 + 18);
  v13 = (__m128)*((unsigned int *)poly1 + 19);
  v14 = (__m128)LODWORD(xf1->m_basis.m_el[0].m_floats[0]);
  v15 = (__m128)LODWORD(xf1->m_basis.m_el[0].m_floats[1]);
  v16 = (__m128)*((unsigned int *)poly1 + 20);
  v17 = (__m128)LODWORD(xf1->m_basis.m_el[0].m_floats[2]);
  v18 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(xf2->m_basis.m_el[0].m_floats[2]), v17), _mm_unpacklo_ps(v10, v16)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(xf2->m_basis.m_el[0].m_floats[1]), v15),
              _mm_unpacklo_ps(v9, v13)),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(xf2->m_basis.m_el[0].m_floats[0]), v14),
              _mm_unpacklo_ps(v8, v12))));
  v19 = (__m128)LODWORD(xf1->m_basis.m_el[1].m_floats[0]);
  v20 = (__m128)LODWORD(xf1->m_basis.m_el[2].m_floats[0]);
  v21 = _mm_unpacklo_ps(
          (__m128)LODWORD(xf1->m_basis.m_el[1].m_floats[1]),
          (__m128)LODWORD(xf1->m_basis.m_el[2].m_floats[1]));
  v22 = (__m128)LODWORD(xf1->m_basis.m_el[2].m_floats[2]);
  v23 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(xf2->m_origin.m_floats[0]), (__m128)LODWORD(xf1->m_origin.m_floats[0])),
          v18);
  v24 = _mm_sub_ps(
          v11,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&xf1->m_origin.m_floats[1],
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(xf1->m_basis.m_el[1].m_floats[2]), v22),
                _mm_shuffle_ps(v16, v16, 224)),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v13, v13, 224), v21),
                _mm_mul_ps(_mm_unpacklo_ps(v19, v20), _mm_shuffle_ps(v12, v12, 224))))));
  v23.m128_f32[0] = v23.m128_f32[0] - _mm_shuffle_ps(v23, v23, 229).m128_f32[0];
  v14.m128_f32[0] = v14.m128_f32[0] * v23.m128_f32[0];
  v19.m128_f32[0] = v19.m128_f32[0] * v24.m128_f32[0];
  v25 = _mm_mul_ps(v21, v24);
  v15.m128_f32[0] = (float)(v15.m128_f32[0] * v23.m128_f32[0]) + v25.m128_f32[0];
  v26 = _mm_shuffle_ps(v25, v25, 229);
  v26.m128_f32[0] = v26.m128_f32[0] + v15.m128_f32[0];
  v27 = _mm_unpacklo_ps(v23, v14);
  v28 = _mm_unpacklo_ps(v17, v19);
  v29 = _mm_mul_ps(v27, v28);
  v30 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(xf1->m_basis.m_el[1].m_floats[2]), v20), v24),
          _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v28, v27), v29, 1), v29, 226));
  v31 = _mm_shuffle_ps(v24, v24, 229);
  v31.m128_f32[0] = v31.m128_f32[0] * v22.m128_f32[0];
  v32 = (__m128)*((unsigned int *)poly1 + 38);
  v33 = _mm_add_ps(_mm_unpacklo_ps(v31, v32), v30);
  v30.m128_f32[0] = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
  v13.m128_f32[0] = *((float *)poly1 + 42) * v30.m128_f32[0];
  v34 = *((float *)poly1 + 46) * v30.m128_f32[0];
  v35 = *((float *)poly1 + 50) * v30.m128_f32[0];
  v30.m128_f32[0] = (float)((float)(v30.m128_f32[0] * v32.m128_f32[0])
                          + (float)(*((float *)poly1 + 39) * v26.m128_f32[0]))
                  + (float)(*((float *)poly1 + 40) * v33.m128_f32[0]);
  v36 = (v30.m128_f32[0] > -3.4028235e38) - 1;
  v37 = fmaxf(v30.m128_f32[0], -3.4028235e38);
  v38 = _mm_unpacklo_ps(v26, v33);
  v39 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)poly1 + 172), v38);
  v40 = _mm_shuffle_ps(v39, v39, 229).m128_f32[0] + (float)(v13.m128_f32[0] + v39.m128_f32[0]);
  v41 = 1;
  if ( v40 <= v37 )
    v41 = v36;
  v42 = fmaxf(v40, v37);
  v43 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)poly1 + 188), v38);
  v44 = _mm_shuffle_ps(v43, v43, 229).m128_f32[0] + (float)(v34 + v43.m128_f32[0]);
  v45 = 2;
  if ( v44 <= v42 )
    v45 = v41;
  v46 = _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)poly1 + 204), v38);
  v47 = 3;
  if ( (float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0] + (float)(v35 + v46.m128_f32[0])) > fmaxf(v44, v42) )
    v45 = 3;
  v48 = EdgeSeparation(poly1, xf1, v45, poly2, xf2);
  if ( v48 <= 0.0 )
  {
    if ( v45 > 0 )
      v47 = v45 - 1;
    v49 = EdgeSeparation(poly1, xf1, v47, poly2, xf2);
    if ( v49 > 0.0 )
      return v49;
    v58 = v49;
    v50 = poly2;
    v51 = 0;
    if ( v45 < 3 )
      v51 = v45 + 1;
    v59 = v50;
    v49 = EdgeSeparation(poly1, xf1, v51, v50, xf2);
    if ( v49 <= 0.0 )
    {
      v53 = v58;
      v54 = edgeIndex;
      if ( v58 > v48 && (v57 = 1, v58 > v49) )
      {
        while ( 1 )
        {
LABEL_20:
          v45 = v47;
          v56 = v53;
          if ( v57 )
          {
            --v47;
            if ( v45 <= 0 )
              v47 = 3;
          }
          else
          {
            ++v47;
            if ( v45 >= 3 )
              v47 = 0;
          }
          v55 = EdgeSeparation(poly1, xf1, v47, v59, xf2);
          v53 = v55;
          if ( v55 > 0.0 )
            return v55;
          v48 = v56;
          v54 = edgeIndex;
          if ( v55 <= v56 )
            goto LABEL_28;
        }
      }
      else
      {
        if ( v49 > v48 )
        {
          v57 = 0;
          v47 = v51;
          v53 = v49;
          goto LABEL_20;
        }
LABEL_28:
        *v54 = v45;
      }
    }
    else
    {
      return v49;
    }
  }
  return v48;
}


// Address: 0x1dbd820 | Name: _ZL14EdgeSeparationPK12btBox2dShapeRK11btTransformiS1_S4_
btScalar __fastcall EdgeSeparation(
        const btBox2dShape *poly1,
        const btTransform *xf1,
        int edge1,
        const btBox2dShape *poly2,
        const btTransform *xf2)
{
  __int64 v5; // r9
  __m128 v6; // xmm1
  float v7; // xmm12_4
  __m128 v8; // xmm2
  float v9; // xmm3_4
  __m128 v10; // xmm2
  __m128 v11; // xmm13
  __m128 v12; // xmm8
  float v13; // xmm9_4
  __m128 v14; // xmm14
  __m128 v15; // xmm7
  __m128 v16; // xmm6
  __m128 v17; // xmm4
  float v18; // xmm4_4
  __m128 v19; // xmm3
  __m128 v20; // xmm0
  bool v21; // cf
  bool v22; // zf
  __m128 v23; // xmm1
  bool v24; // cc
  float v25; // xmm1_4
  __m128 v26; // xmm0
  __int64 v27; // rax
  float v28; // xmm0_4
  float v29; // xmm0_4
  __m128 v30; // xmm1
  float v31; // xmm4_4
  __int64 v32; // rdx
  __m128 v33; // xmm10
  __m128 v34; // xmm0
  __m128 v35; // xmm1
  __m128 v36; // xmm4
  float v37; // xmm5_4
  __m128 v38; // xmm1
  __int64 v39; // rax
  __m128 v40; // xmm1
  __int64 v41; // rax
  __m128 v42; // xmm0
  __m128 v43; // xmm3
  __m128 v44; // xmm4
  float v45; // xmm6_4
  __m128 v46; // xmm0
  __m128 v48; // [rsp+0h] [rbp-48h]
  __m128 v49; // [rsp+10h] [rbp-38h]
  __m128 v50; // [rsp+20h] [rbp-28h]
  __m128 v51; // [rsp+30h] [rbp-18h]

  v5 = 16LL * edge1;
  v6 = (__m128)*(unsigned __int64 *)((char *)poly1 + v5 + 156);
  v7 = xf1->m_basis.m_el[1].m_floats[0];
  v8 = _mm_mul_ps((__m128)*(unsigned __int64 *)&xf1->m_basis.m_el[1].m_floats[1], v6);
  v9 = (float)(*(float *)((char *)poly1 + v5 + 152) * v7) + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + v9;
  v51 = _mm_unpacklo_ps(
          (__m128)LODWORD(xf1->m_basis.m_el[0].m_floats[0]),
          (__m128)LODWORD(xf1->m_basis.m_el[2].m_floats[0]));
  v11 = _mm_unpacklo_ps(
          (__m128)LODWORD(xf1->m_basis.m_el[0].m_floats[1]),
          (__m128)LODWORD(xf1->m_basis.m_el[2].m_floats[1]));
  v50 = _mm_unpacklo_ps(
          (__m128)LODWORD(xf1->m_basis.m_el[0].m_floats[2]),
          (__m128)LODWORD(xf1->m_basis.m_el[2].m_floats[2]));
  v12 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v6, 229), v50),
          _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v6, 224), v11),
            _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)*(unsigned int *)((char *)poly1 + v5 + 152),
                (__m128)*(unsigned int *)((char *)poly1 + v5 + 152),
                224),
              v51)));
  v13 = xf2->m_basis.m_el[1].m_floats[1];
  v14 = _mm_unpacklo_ps(
          (__m128)LODWORD(xf2->m_basis.m_el[0].m_floats[1]),
          (__m128)LODWORD(xf2->m_basis.m_el[2].m_floats[1]));
  v15 = (__m128)LODWORD(xf2->m_basis.m_el[0].m_floats[2]);
  v16 = (__m128)LODWORD(xf2->m_basis.m_el[1].m_floats[2]);
  v17 = _mm_mul_ps(v12, v14);
  v18 = _mm_shuffle_ps(v17, v17, 229).m128_f32[0] + (float)((float)(v10.m128_f32[0] * v13) + v17.m128_f32[0]);
  v48 = (__m128)LODWORD(xf2->m_basis.m_el[2].m_floats[0]);
  v49 = (__m128)LODWORD(xf2->m_basis.m_el[2].m_floats[2]);
  v19 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v48, v49), _mm_shuffle_ps(v12, v12, 229)),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(xf2->m_basis.m_el[1].m_floats[0]), v16),
              _mm_shuffle_ps(v10, v10, 224)),
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)LODWORD(xf2->m_basis.m_el[0].m_floats[0]), v15),
              _mm_shuffle_ps(v12, v12, 224))));
  v20 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)poly2 + 22), (__m128)*((unsigned int *)poly2 + 24)), v19);
  v20.m128_f32[0] = _mm_shuffle_ps(v20, v20, 229).m128_f32[0]
                  + (float)((float)(*((float *)poly2 + 23) * v18) + v20.m128_f32[0]);
  v21 = v20.m128_f32[0] > 3.4028235e38;
  v22 = v20.m128_f32[0] == 3.4028235e38;
  v20.m128_f32[0] = fminf(v20.m128_f32[0], 3.4028235e38);
  v23 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)poly2 + 26), (__m128)*((unsigned int *)poly2 + 28)), v19);
  v23.m128_f32[0] = _mm_shuffle_ps(v23, v23, 229).m128_f32[0]
                  + (float)((float)(*((float *)poly2 + 27) * v18) + v23.m128_f32[0]);
  v24 = v20.m128_f32[0] <= v23.m128_f32[0];
  v25 = fminf(v23.m128_f32[0], v20.m128_f32[0]);
  v26 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)poly2 + 30), (__m128)*((unsigned int *)poly2 + 32)), v19);
  v27 = 1;
  if ( v24 )
    v27 = (!v21 && !v22) - 1LL;
  v28 = _mm_shuffle_ps(v26, v26, 229).m128_f32[0] + (float)((float)(*((float *)poly2 + 31) * v18) + v26.m128_f32[0]);
  v24 = v25 <= v28;
  v29 = fminf(v28, v25);
  v30 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)poly2 + 34), (__m128)*((unsigned int *)poly2 + 36)), v19);
  v31 = (float)(v18 * *((float *)poly2 + 35)) + v30.m128_f32[0];
  v32 = 2;
  if ( v24 )
    v32 = v27;
  v24 = v29 <= (float)(_mm_shuffle_ps(v30, v30, 229).m128_f32[0] + v31);
  v33 = _mm_unpacklo_ps((__m128)LODWORD(xf2->m_basis.m_el[0].m_floats[0]), v48);
  v34 = (__m128)*(unsigned int *)((char *)poly1 + v5 + 88);
  v35 = (__m128)*(unsigned int *)((char *)poly1 + v5 + 92);
  v36 = (__m128)*(unsigned int *)((char *)poly1 + v5 + 96);
  v37 = (float)(xf1->m_basis.m_el[1].m_floats[2] * v36.m128_f32[0])
      + (float)((float)(xf1->m_basis.m_el[1].m_floats[1] * v35.m128_f32[0]) + (float)(v7 * v34.m128_f32[0]));
  v38 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v11), _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v51));
  v39 = 3;
  if ( v24 )
    v39 = v32;
  v40 = _mm_add_ps(
          _mm_unpacklo_ps((__m128)LODWORD(xf1->m_origin.m_floats[0]), (__m128)LODWORD(xf1->m_origin.m_floats[2])),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v36, v36, 224), v50), v38));
  v41 = 16 * v39;
  v42 = (__m128)*(unsigned int *)((char *)poly2 + v41 + 88);
  v43 = (__m128)*(unsigned int *)((char *)poly2 + v41 + 92);
  v44 = (__m128)*(unsigned int *)((char *)poly2 + v41 + 96);
  v45 = (float)(v16.m128_f32[0] * v44.m128_f32[0])
      + (float)((float)(v13 * v43.m128_f32[0]) + (float)(xf2->m_basis.m_el[1].m_floats[0] * v42.m128_f32[0]));
  v46 = _mm_mul_ps(
          _mm_sub_ps(
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)LODWORD(xf2->m_origin.m_floats[0]), (__m128)LODWORD(xf2->m_origin.m_floats[2])),
              _mm_add_ps(
                _mm_mul_ps(_mm_unpacklo_ps(v15, v49), _mm_shuffle_ps(v44, v44, 224)),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), v14),
                  _mm_mul_ps(v33, _mm_shuffle_ps(v42, v42, 224))))),
            v40),
          v12);
  return _mm_shuffle_ps(v46, v46, 229).m128_f32[0]
       + (float)((float)((float)((float)(v45 + xf2->m_origin.m_floats[1]) - (float)(v37 + xf1->m_origin.m_floats[1]))
                       * v10.m128_f32[0])
               + v46.m128_f32[0]);
}


