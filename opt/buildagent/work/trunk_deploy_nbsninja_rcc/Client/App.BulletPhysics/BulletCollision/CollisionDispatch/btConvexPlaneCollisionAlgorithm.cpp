// Address: 0x1d7f440 | Name: _ZN31btConvexPlaneCollisionAlgorithmC2EP20btPersistentManifoldRK36btCollisionAlgorithmConstructionInfoPK24btCollisionObjectWrapperS7_bii
void __fastcall btConvexPlaneCollisionAlgorithm::btConvexPlaneCollisionAlgorithm(
        btConvexPlaneCollisionAlgorithm *this,
        btPersistentManifold *mf,
        const btCollisionAlgorithmConstructionInfo *ci,
        const btCollisionObjectWrapper *col0Wrap,
        const btCollisionObjectWrapper *col1Wrap,
        bool isSwapped,
        int numPerturbationIterations,
        int minimumPointsPerturbationThreshold)
{
  const btCollisionObjectWrapper *v8; // r14
  btDispatcher *m_dispatcher1; // rdi
  const btCollisionObjectWrapper *v11; // r15

  v8 = col0Wrap;
  m_dispatcher1 = ci->m_dispatcher1;
  this->m_dispatcher = ci->m_dispatcher1;
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AB70;
  this->m_ownManifold = 0;
  this->m_manifoldPtr = mf;
  this->m_isSwapped = isSwapped;
  this->m_numPerturbationIterations = numPerturbationIterations;
  this->m_minimumPointsPerturbationThreshold = minimumPointsPerturbationThreshold;
  if ( !mf )
  {
    v11 = col1Wrap;
    if ( isSwapped )
    {
      v11 = col0Wrap;
      v8 = col1Wrap;
    }
    if ( (*((unsigned __int8 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))m_dispatcher1->_vptr$btDispatcher
          + 7))(
           m_dispatcher1,
           v8->m_collisionObject,
           v11->m_collisionObject) )
    {
      this->m_manifoldPtr = (btPersistentManifold *)(*((__int64 (__fastcall **)(btDispatcher *, const btCollisionObject *, const btCollisionObject *))this->m_dispatcher->_vptr$btDispatcher
                                                     + 3))(
                                                      this->m_dispatcher,
                                                      v8->m_collisionObject,
                                                      v11->m_collisionObject);
      this->m_ownManifold = 1;
    }
  }
}


// Address: 0x1d7f4c0 | Name: _ZN31btConvexPlaneCollisionAlgorithmD2Ev
void __fastcall btConvexPlaneCollisionAlgorithm::~btConvexPlaneCollisionAlgorithm(
        btConvexPlaneCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AB70;
  if ( this->m_ownManifold )
  {
    if ( this->m_manifoldPtr )
      (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  }
}


// Address: 0x1d7f4f0 | Name: _ZN31btConvexPlaneCollisionAlgorithmD0Ev
void __fastcall btConvexPlaneCollisionAlgorithm::~btConvexPlaneCollisionAlgorithm(
        btConvexPlaneCollisionAlgorithm *this)
{
  this->_vptr$btCollisionAlgorithm = (int (**)(void))off_299AB70;
  if ( this->m_ownManifold && this->m_manifoldPtr )
    (*((void (__fastcall **)(btDispatcher *))this->m_dispatcher->_vptr$btDispatcher + 5))(this->m_dispatcher);
  operator delete(this);
}


// Address: 0x1d7f530 | Name: _ZN31btConvexPlaneCollisionAlgorithm20collideSingleContactERK12btQuaternionPK24btCollisionObjectWrapperS5_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btConvexPlaneCollisionAlgorithm::collideSingleContact(
        btConvexPlaneCollisionAlgorithm *this,
        const btQuaternion *perturbeRot,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  const btCollisionObjectWrapper *v6; // r12
  const btCollisionObjectWrapper *v8; // rax
  unsigned __int64 *m_worldTransform; // rcx
  unsigned int *v11; // rdx
  __m128 v12; // xmm10
  __m128 v13; // xmm9
  __m128 v14; // xmm8
  __m128i v15; // xmm0
  __m128 v16; // xmm1
  __m128 v17; // xmm2
  __m128 v18; // xmm4
  __m128 v19; // xmm14
  __m128 v20; // xmm7
  __m128 v21; // xmm13
  __m128i v22; // xmm5
  __m128i v23; // xmm4
  float v24; // xmm6_4
  __m128i v25; // xmm2
  __m128 v26; // xmm0
  __m128i v27; // xmm3
  __m128 v28; // xmm12
  __m128 v29; // xmm5
  __m128 v30; // xmm9
  __m128 v31; // xmm0
  __m128 v32; // xmm0
  __m128 v33; // xmm4
  __m128 v34; // xmm6
  __m128 v35; // xmm12
  __m128 v36; // xmm8
  __m128 v37; // xmm15
  __m128 v38; // xmm5
  __m128 v39; // xmm1
  __m128 v40; // xmm0
  __m128 v41; // xmm1
  __m128 v42; // xmm7
  __m128 v43; // xmm0
  __m128 v44; // xmm2
  __m128 v45; // xmm5
  __m128 v46; // xmm0
  __m128 v47; // xmm6
  __m128 v48; // xmm10
  __m128 v49; // xmm4
  __m128 v50; // xmm7
  __m128 v51; // xmm14
  __m128 v52; // xmm11
  __m128 v53; // xmm12
  __m128 v54; // xmm1
  __m128 v55; // xmm0
  __m128 v56; // xmm7
  __m128 v57; // xmm10
  __m128 v58; // xmm11
  __m128 v59; // xmm0
  __m128 v60; // xmm8
  __m128 v61; // xmm3
  __m128 v62; // xmm7
  __m128 v63; // xmm8
  __m128 v64; // xmm1
  __m128 v65; // xmm6
  __m128 v66; // xmm10
  __m128 v67; // xmm6
  __m128 v68; // xmm11
  __m128 v69; // xmm0
  __m128 v70; // xmm2
  __m128 v71; // xmm14
  __m128 v72; // xmm12
  __m128 v73; // xmm3
  const btCollisionShape *m_shape; // rbx
  __m128 si128; // xmm1
  __m128 v76; // xmm0
  __m128 m_userPointer_low; // xmm2
  __m128i v78; // xmm7
  __m128 v79; // xmm2
  __m128i v80; // xmm1
  __m128 v81; // xmm6
  __m128 v82; // xmm1
  const btCollisionShape *v83; // rdi
  __m128 v84; // xmm2
  __m128 v85; // xmm3
  float v86; // xmm4_4
  __m128 v87; // xmm1
  __m128 v88; // xmm3
  __m128 v89; // xmm9
  __m128 v90; // xmm2
  __m128 v91; // xmm12
  float v92; // xmm5_4
  __m128 m_userPointer_high; // xmm3
  __m128 v94; // xmm6
  float v95; // xmm0_4
  float *v96; // rax
  __m128 v97; // xmm10
  __m128 v98; // xmm14
  __m128 v99; // xmm11
  __m128 v100; // xmm8
  __m128 v101; // xmm5
  __m128 v102; // xmm15
  float v103; // xmm7_4
  float v104; // xmm4_4
  __m128 v105; // xmm13
  btPersistentManifold *m_manifoldPtr; // rcx
  bool v107; // cc
  float v108; // xmm6_4
  __m128 v109; // xmm6
  __m128 v110; // xmm10
  __m128 v111; // xmm14
  __m128 v112; // xmm11
  __m128 v113; // xmm5
  __m128 v114; // xmm5
  __m128 v115; // xmm1
  __m128 v116; // [rsp+0h] [rbp-218h]
  __m128 v117; // [rsp+0h] [rbp-218h]
  __m128 v118; // [rsp+10h] [rbp-208h]
  __m128 v119; // [rsp+10h] [rbp-208h]
  float v120; // [rsp+10h] [rbp-208h]
  __m128 v121; // [rsp+20h] [rbp-1F8h]
  __m128 v122; // [rsp+30h] [rbp-1E8h]
  float v123; // [rsp+30h] [rbp-1E8h]
  __m128 v124; // [rsp+40h] [rbp-1D8h]
  __m128 v125; // [rsp+40h] [rbp-1D8h]
  __m128 v126; // [rsp+50h] [rbp-1C8h]
  __m128 v127; // [rsp+50h] [rbp-1C8h]
  __m128 v128; // [rsp+60h] [rbp-1B8h]
  __m128 v129; // [rsp+60h] [rbp-1B8h]
  __m128 v130; // [rsp+70h] [rbp-1A8h]
  __m128 v131; // [rsp+70h] [rbp-1A8h]
  __m128 v132; // [rsp+80h] [rbp-198h] BYREF
  __m128 v133; // [rsp+90h] [rbp-188h]
  __m128 v134; // [rsp+A0h] [rbp-178h]
  __m128 v135; // [rsp+B0h] [rbp-168h]
  __m128 v136; // [rsp+C0h] [rbp-158h]
  __m128 v137; // [rsp+D0h] [rbp-148h]
  __m128 v138; // [rsp+E0h] [rbp-138h]
  __m128 v139; // [rsp+F0h] [rbp-128h]
  __m128 v140; // [rsp+100h] [rbp-118h]
  __m128i v141; // [rsp+110h] [rbp-108h] BYREF
  __m128i v142; // [rsp+120h] [rbp-F8h] BYREF
  __m128 v143; // [rsp+130h] [rbp-E8h]
  __m128 v144; // [rsp+140h] [rbp-D8h]
  __m128 v145; // [rsp+150h] [rbp-C8h]
  __m128 v146; // [rsp+160h] [rbp-B8h]
  __m128 v147; // [rsp+170h] [rbp-A8h]
  __m128 v148; // [rsp+180h] [rbp-98h]
  __m128 v149; // [rsp+190h] [rbp-88h]
  __m128 v150; // [rsp+1A0h] [rbp-78h]
  __m128 v151; // [rsp+1B0h] [rbp-68h]
  __m128 v152; // [rsp+1C0h] [rbp-58h]
  __m128 v153; // [rsp+1D0h] [rbp-48h]
  __m128 v154[3]; // [rsp+1E8h] [rbp-30h] BYREF

  v6 = body1Wrap;
  v8 = body0Wrap;
  if ( this->m_isSwapped )
    v8 = body1Wrap;
  if ( this->m_isSwapped )
    v6 = body0Wrap;
  m_worldTransform = (unsigned __int64 *)v8->m_worldTransform;
  v11 = (unsigned int *)v6->m_worldTransform;
  v145 = (__m128)v11[4];
  v144 = (__m128)v11[8];
  v118 = (__m128)*v11;
  v12 = (__m128)v11[1];
  v13 = (__m128)v11[5];
  v14 = (__m128)v11[9];
  v148 = (__m128)v11[2];
  v147 = (__m128)v11[6];
  v146 = (__m128)v11[10];
  v15 = (__m128i)_mm_xor_ps((__m128)v11[12], *(__m128 *)&stru_3E4970.x);
  v16 = (__m128)v11[13];
  v17 = (__m128)v11[14];
  v18 = v12;
  v18.m128_f32[0] = (float)((float)(v12.m128_f32[0] * *(float *)v15.m128i_i32)
                          - (float)(v13.m128_f32[0] * v16.m128_f32[0]))
                  - (float)(v14.m128_f32[0] * v17.m128_f32[0]);
  v153 = v18;
  v19 = _mm_unpacklo_ps(v148, v118);
  v20 = _mm_unpacklo_ps(v147, v145);
  v21 = _mm_unpacklo_ps(v146, v144);
  v130 = _mm_add_ps(
           _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v17, *(__m128 *)&stru_3E4970.x), 80), v21),
           _mm_add_ps(
             _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v16, *(__m128 *)&stru_3E4970.x), 80), v20),
             _mm_mul_ps((__m128)_mm_shuffle_epi32(v15, 80), v19)));
  v22 = (__m128i)*m_worldTransform;
  v121 = v12;
  v23 = (__m128i)m_worldTransform[2];
  v24 = v13.m128_f32[0];
  v122 = v13;
  v16.m128_f32[0] = (float)(COERCE_FLOAT(m_worldTransform[2]) * v13.m128_f32[0])
                  + (float)(COERCE_FLOAT(*m_worldTransform) * v12.m128_f32[0]);
  v25 = (__m128i)m_worldTransform[4];
  v26 = (__m128)v25;
  v133 = v14;
  v26.m128_f32[0] = (float)(*(float *)v25.m128i_i32 * v14.m128_f32[0]) + v16.m128_f32[0];
  v152 = v26;
  v27 = v22;
  v142 = v22;
  v28 = (__m128)_mm_shuffle_epi32(v22, 229);
  v29 = (__m128)_mm_shuffle_epi32(v23, 229);
  v141 = v23;
  v16.m128_f32[0] = (float)(v29.m128_f32[0] * v13.m128_f32[0]) + (float)(v28.m128_f32[0] * v12.m128_f32[0]);
  v30 = (__m128)_mm_shuffle_epi32(v25, 229);
  v143 = (__m128)v25;
  v31 = v30;
  v31.m128_f32[0] = (float)(v30.m128_f32[0] * v14.m128_f32[0]) + v16.m128_f32[0];
  v151 = v31;
  v126 = (__m128)*((unsigned int *)m_worldTransform + 2);
  v116 = (__m128)*((unsigned int *)m_worldTransform + 6);
  v32 = (__m128)*((unsigned int *)m_worldTransform + 10);
  v128 = v32;
  v32.m128_f32[0] = (float)(v32.m128_f32[0] * v14.m128_f32[0])
                  + (float)((float)(v116.m128_f32[0] * v24) + (float)(v126.m128_f32[0] * v12.m128_f32[0]));
  v150 = v32;
  v140 = v20;
  v149 = _mm_add_ps(
           _mm_mul_ps((__m128)_mm_shuffle_epi32(v25, 224), v21),
           _mm_add_ps(
             _mm_mul_ps((__m128)_mm_shuffle_epi32(v23, 224), v20),
             _mm_mul_ps((__m128)_mm_shuffle_epi32(v27, 224), v19)));
  v33 = v28;
  v34 = v29;
  v35 = _mm_add_ps(_mm_mul_ps(v29, v20), _mm_mul_ps(v28, v19));
  v36 = (__m128)*(unsigned __int64 *)perturbeRot->m_floats;
  v16.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v36, 229).m128i_i32;
  v37 = (__m128)LODWORD(perturbeRot->m_floats[2]);
  v38 = (__m128)LODWORD(perturbeRot->m_floats[3]);
  *(float *)v25.m128i_i32 = (float)(v38.m128_f32[0] * v38.m128_f32[0])
                          + (float)((float)(v37.m128_f32[0] * v37.m128_f32[0])
                                  + (float)((float)(v16.m128_f32[0] * v16.m128_f32[0])
                                          + (float)(v36.m128_f32[0] * v36.m128_f32[0])));
  v39 = (__m128)0x40000000u;
  v39.m128_f32[0] = 2.0 / *(float *)v25.m128i_i32;
  v40 = v37;
  v40.m128_f32[0] = v37.m128_f32[0] * (float)(2.0 / *(float *)v25.m128i_i32);
  v124 = (__m128)_mm_shuffle_epi32((__m128i)v36, 225);
  v41 = _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v124);
  v42 = _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v41);
  v38.m128_f32[0] = v38.m128_f32[0] * v40.m128_f32[0];
  v135 = v38;
  v37.m128_f32[0] = v37.m128_f32[0] * v40.m128_f32[0];
  v43 = _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v36);
  v44 = v43;
  v44.m128_f32[0] = v43.m128_f32[0] + v42.m128_f32[0];
  v138 = v44;
  v44.m128_f32[0] = _mm_shuffle_ps(v43, v43, 229).m128_f32[0];
  v45 = _mm_sub_ps(v43, v42);
  v46 = _mm_add_ps(v43, v42);
  v44.m128_f32[0] = v44.m128_f32[0] - _mm_shuffle_ps(v42, v42, 229).m128_f32[0];
  v33.m128_f32[0] = v33.m128_f32[0] * v44.m128_f32[0];
  v136 = v33;
  v34.m128_f32[0] = v34.m128_f32[0] * v44.m128_f32[0];
  v134 = v34;
  v47 = v21;
  v139 = _mm_add_ps(_mm_mul_ps(v30, v21), v35);
  v48 = _mm_shuffle_ps(v126, v126, 224);
  v49 = v19;
  v50 = _mm_mul_ps(v48, v19);
  v51 = v116;
  v52 = _mm_shuffle_ps(v116, v116, 224);
  v53 = _mm_add_ps(_mm_mul_ps(v52, v140), v50);
  v36.m128_f32[0] = v36.m128_f32[0] * v41.m128_f32[0];
  v54 = _mm_mul_ps(v41, v124);
  v55 = _mm_shuffle_ps(_mm_shuffle_ps(v46, v45, 1), v45, 226);
  v45.m128_f32[0] = 1.0 - (float)(_mm_shuffle_ps(v54, v54, 229).m128_f32[0] + v54.m128_f32[0]);
  v21.m128_f32[0] = v126.m128_f32[0] * v45.m128_f32[0];
  v51.m128_f32[0] = v116.m128_f32[0] * v45.m128_f32[0];
  v45.m128_f32[0] = v45.m128_f32[0] * v128.m128_f32[0];
  v56 = _mm_shuffle_ps(v128, v128, 224);
  v57 = _mm_mul_ps(v48, v55);
  v58 = _mm_mul_ps(v52, v55);
  v59 = _mm_mul_ps(v55, v56);
  v129 = _mm_add_ps(_mm_mul_ps(v56, v47), v53);
  v137 = (__m128)*((unsigned int *)m_worldTransform + 12);
  v125 = (__m128)*((unsigned int *)m_worldTransform + 13);
  v127 = (__m128)*((unsigned int *)m_worldTransform + 14);
  v131 = _mm_add_ps(
           _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v127, v127, 224), v47),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v125, v125, 224), v140),
               _mm_mul_ps(_mm_shuffle_ps(v137, v137, 224), v49))),
           v130);
  v60 = _mm_shuffle_ps(v36, v36, 224);
  v61 = _mm_shuffle_ps(v135, v135, 224);
  v62 = _mm_add_ps(v60, v61);
  v63 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v60, v61), v62, 1), v62, 226);
  v64 = _mm_sub_ps(*(__m128 *)&stru_3E5440.x, _mm_add_ps(_mm_shuffle_ps(v37, v37, 224), v54));
  v65 = (__m128)_mm_load_si128(&v142);
  v66 = _mm_add_ps(v57, _mm_add_ps(_mm_mul_ps(v65, v64), _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v65, 225), v63)));
  v21.m128_f32[0] = v21.m128_f32[0] + (float)(v136.m128_f32[0] + (float)(v65.m128_f32[0] * v138.m128_f32[0]));
  v67 = (__m128)_mm_load_si128(&v141);
  v68 = _mm_add_ps(v58, _mm_add_ps(_mm_mul_ps(v67, v64), _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v67, 225), v63)));
  v51.m128_f32[0] = v51.m128_f32[0] + (float)(v134.m128_f32[0] + (float)(v67.m128_f32[0] * v138.m128_f32[0]));
  v117 = v51;
  v69 = _mm_add_ps(
          v59,
          _mm_add_ps(_mm_mul_ps(v64, v143), _mm_mul_ps(v63, (__m128)_mm_shuffle_epi32((__m128i)v143, 225))));
  v45.m128_f32[0] = v45.m128_f32[0]
                  + (float)((float)(v44.m128_f32[0] * v30.m128_f32[0]) + (float)(v138.m128_f32[0] * v143.m128_f32[0]));
  v70 = v118;
  v71 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v144, v144, 224), v69),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v145, v145, 224), v68), _mm_mul_ps(_mm_shuffle_ps(v118, v118, 224), v66)));
  v72 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v133, v133, 224), v69),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v122, v122, 224), v68), _mm_mul_ps(_mm_shuffle_ps(v121, v121, 224), v66)));
  v70.m128_f32[0] = v118.m128_f32[0] * v21.m128_f32[0];
  v119 = v70;
  v73 = _mm_add_ps(
          _mm_mul_ps(_mm_shuffle_ps(v146, v146, 224), v69),
          _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v147, v147, 224), v68), _mm_mul_ps(_mm_shuffle_ps(v148, v148, 224), v66)));
  v37.m128_f32[0] = (float)(v144.m128_f32[0] * v45.m128_f32[0])
                  + (float)((float)(v145.m128_f32[0] * v117.m128_f32[0]) + v70.m128_f32[0]);
  m_shape = v6->m_shape;
  si128 = (__m128)_mm_load_si128((const __m128i *)&stru_3E4970);
  v76 = (__m128)_mm_xor_si128(_mm_cvtsi32_si128(*(&m_shape[2].m_shapeType + 1)), (__m128i)si128);
  m_userPointer_low = (__m128)LODWORD(m_shape[2].m_userPointer);
  v49.m128_f32[0] = (float)((float)(v133.m128_f32[0] * v45.m128_f32[0])
                          + (float)((float)(v122.m128_f32[0] * v117.m128_f32[0])
                                  + (float)(v121.m128_f32[0] * v21.m128_f32[0])))
                  * m_userPointer_low.m128_f32[0];
  v78 = (__m128i)si128;
  v79 = _mm_add_ps(
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(m_userPointer_low, si128), 80), v72),
          _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v76, 80), v71));
  v80 = _mm_cvtsi32_si128(HIDWORD(m_shape[2].m_userPointer));
  v81 = _mm_add_ps(_mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(v78, v80), 80), v73), v79);
  v76.m128_f32[0] = (float)((float)(v76.m128_f32[0] * v37.m128_f32[0]) - v49.m128_f32[0])
                  - (float)((float)((float)(v45.m128_f32[0] * v146.m128_f32[0])
                                  + (float)((float)(v117.m128_f32[0] * v147.m128_f32[0])
                                          + (float)(v21.m128_f32[0] * v148.m128_f32[0])))
                          * *(float *)v80.m128i_i32);
  v82 = 0;
  v82.m128_f32[0] = v76.m128_f32[0];
  v83 = v8->m_shape;
  v132 = _mm_movelh_ps(v81, v82);
  *(double *)v76.m128_u64 = (*((double (__fastcall **)(const btCollisionShape *, __m128 *, unsigned int *, unsigned __int64 *, const btDispatcherInfo *, btManifoldResult *, unsigned __int64, unsigned __int64, unsigned __int64, unsigned __int64))v83->_vptr$btCollisionShape
                             + 17))(
                              v83,
                              &v132,
                              v11,
                              m_worldTransform,
                              dispatchInfo,
                              resultOut,
                              v117.m128_u64[0],
                              v117.m128_u64[1],
                              v119.m128_u64[0],
                              v119.m128_u64[1]);
  v84 = v76;
  v84.m128_f32[0] = v122.m128_f32[0];
  v85 = _mm_add_ps(
          _mm_mul_ps(_mm_unpacklo_ps(v133, v82), _mm_unpacklo_ps(v127, v150)),
          _mm_add_ps(
            _mm_mul_ps(v84, _mm_unpacklo_ps(v125, v151)),
            _mm_mul_ps(_mm_unpacklo_ps(v121, v76), _mm_unpacklo_ps(v137, v152))));
  v86 = v153.m128_f32[0] + v85.m128_f32[0];
  v87 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v82, v82, 224), v129),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v76, v76, 229), v139), _mm_mul_ps(_mm_shuffle_ps(v76, v76, 224), v149))),
          v131);
  v88 = _mm_shuffle_ps(v85, v85, 229);
  v88.m128_f32[0] = v88.m128_f32[0] + v86;
  v89 = (__m128)*((unsigned int *)&m_shape[2].m_shapeType + 1);
  v90 = (__m128)LODWORD(m_shape[2].m_userPointer);
  v91 = v88;
  v92 = *(float *)&m_shape[2].m_userPointer * v88.m128_f32[0];
  m_userPointer_high = (__m128)HIDWORD(m_shape[2].m_userPointer);
  v94 = _mm_mul_ps(_mm_unpacklo_ps(m_userPointer_high, v89), v87);
  v95 = (float)((float)(_mm_shuffle_ps(v94, v94, 229).m128_f32[0] + v92) + v94.m128_f32[0])
      - *((float *)&m_shape[3]._vptr$btCollisionShape + 1);
  v96 = (float *)v6->m_worldTransform;
  v97 = (__m128)*(unsigned int *)v96;
  v98 = (__m128)*((unsigned int *)v96 + 1);
  v99 = (__m128)*((unsigned int *)v96 + 2);
  v100 = (__m128)*((unsigned int *)v96 + 4);
  v101 = (__m128)*((unsigned int *)v96 + 5);
  v102 = (__m128)*((unsigned int *)v96 + 6);
  v120 = v96[8];
  v103 = v96[9];
  v104 = v96[10];
  v105 = (__m128)*((unsigned __int64 *)v96 + 6);
  m_manifoldPtr = this->m_manifoldPtr;
  v107 = m_manifoldPtr->m_contactBreakingThreshold <= v95;
  v108 = v96[14];
  resultOut->m_manifoldPtr = m_manifoldPtr;
  if ( !v107 )
  {
    v123 = v108;
    v109 = _mm_shuffle_ps(v87, v87, 229);
    v109.m128_f32[0] = v109.m128_f32[0] - (float)(v89.m128_f32[0] * v95);
    v91.m128_f32[0] = v91.m128_f32[0] - (float)(v90.m128_f32[0] * v95);
    v87.m128_f32[0] = v87.m128_f32[0] - (float)(m_userPointer_high.m128_f32[0] * v95);
    v110 = _mm_unpacklo_ps(v97, v100);
    v111 = _mm_unpacklo_ps(v98, v101);
    v112 = _mm_unpacklo_ps(v99, v102);
    v113 = _mm_add_ps(
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v87, v87, 224), v112),
               _mm_add_ps(
                 _mm_mul_ps(_mm_shuffle_ps(v91, v91, 224), v111),
                 _mm_mul_ps(_mm_shuffle_ps(v109, v109, 224), v110))),
             v105);
    v87.m128_f32[0] = (float)((float)(v87.m128_f32[0] * v104)
                            + (float)((float)(v91.m128_f32[0] * v103) + (float)(v109.m128_f32[0] * v120)))
                    + v123;
    v114 = _mm_shuffle_ps(v113, _mm_shuffle_ps((__m128)0LL, v87, 1), 36);
    v115 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(m_userPointer_high, m_userPointer_high, 224), v112),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v90, v90, 224), v111),
               _mm_mul_ps(_mm_shuffle_ps(v89, v89, 224), v110)));
    m_userPointer_high.m128_f32[0] = (float)(m_userPointer_high.m128_f32[0] * v104)
                                   + (float)((float)(v90.m128_f32[0] * v103) + (float)(v89.m128_f32[0] * v120));
    v132 = _mm_shuffle_ps(v115, _mm_shuffle_ps((__m128)0LL, m_userPointer_high, 1), 36);
    v154[0] = v114;
    (*((void (__fastcall **)(btManifoldResult *, __m128 *, __m128 *))resultOut->_vptr$Result + 4))(
      resultOut,
      &v132,
      v154);
  }
}


// Address: 0x1d7fe20 | Name: _ZN31btConvexPlaneCollisionAlgorithm16processCollisionEPK24btCollisionObjectWrapperS2_RK16btDispatcherInfoP16btManifoldResult
void __fastcall btConvexPlaneCollisionAlgorithm::processCollision(
        btConvexPlaneCollisionAlgorithm *this,
        const btCollisionObjectWrapper *body0Wrap,
        const btCollisionObjectWrapper *body1Wrap,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  bool v6; // zf
  const btCollisionObjectWrapper *v7; // rax
  const btCollisionObjectWrapper *v8; // rbp
  const btTransform *m_worldTransform; // rcx
  unsigned int *v10; // rdx
  __m128 v11; // xmm11
  __m128 v12; // xmm9
  __m128 v13; // xmm1
  __m128 v14; // xmm14
  __m128 v15; // xmm13
  __m128 v16; // xmm4
  __m128 v17; // xmm15
  __m128 v18; // xmm6
  __m128 v19; // xmm2
  __m128 v20; // xmm1
  float v21; // xmm10_4
  float v22; // xmm8_4
  __m128 v23; // xmm7
  __m128 v24; // xmm4
  __m128 v25; // xmm6
  __m128 v26; // xmm4
  __m128 v27; // xmm2
  __m128 v28; // xmm15
  __m128 v29; // xmm5
  __m128 v30; // xmm3
  __m128 v31; // xmm7
  __m128 v32; // xmm12
  __m128 v33; // xmm0
  __m128i v34; // xmm8
  __m128 v35; // xmm1
  __m128 v36; // xmm2
  __m128 v37; // xmm8
  __m128 v38; // xmm14
  __m128 v39; // xmm2
  __m128 v40; // xmm6
  __m128 v41; // xmm0
  __m128 v42; // xmm1
  __m128 v43; // xmm3
  __m128 v44; // xmm10
  __m128 v45; // xmm1
  const btCollisionShape *m_shape; // r12
  __m128 si128; // xmm4
  __m128 v48; // xmm0
  __m128i v49; // xmm2
  __m128 v50; // xmm3
  __m128 m_userPointer_high; // xmm1
  __m128 v52; // xmm2
  btQuaternion v53; // xmm1
  int *v54; // r13
  __m128 v55; // xmm2
  __m128 v56; // xmm3
  float v57; // xmm4_4
  __m128 v58; // xmm1
  __m128 v59; // xmm3
  __m128 v60; // xmm9
  __m128 m_userPointer_low; // xmm2
  __m128 v62; // xmm12
  float v63; // xmm5_4
  __m128 v64; // xmm3
  __m128 v65; // xmm6
  float v66; // xmm0_4
  const btTransform *v67; // rax
  __m128 v68; // xmm10
  __m128 v69; // xmm14
  __m128 v70; // xmm11
  __m128 v71; // xmm8
  __m128 v72; // xmm5
  __m128 v73; // xmm15
  double v74; // xmm7_8
  double v75; // xmm4_8
  __m128 v76; // xmm13
  btPersistentManifold *m_manifoldPtr; // rcx
  bool v78; // cc
  double v79; // xmm6_8
  __m128 v80; // xmm6
  __m128 v81; // xmm10
  __m128 v82; // xmm14
  __m128 v83; // xmm11
  __m128 v84; // xmm5
  float v85; // xmm12_4
  __m128 v86; // xmm5
  __m128 v87; // xmm1
  btManifoldResult *v88; // rbp
  __m128 v89; // xmm3
  float v90; // xmm0_4
  __m128 v91; // xmm1
  __m128 v92; // xmm2
  __m128 v93; // xmm3
  __m128 v94; // xmm0
  __m128 v95; // xmm3
  __m128 v96; // xmm3
  __m128 v97; // xmm0
  float v98; // xmm0_4
  int m_numPerturbationIterations; // eax
  btCollisionObjectWrapper *v100; // r13
  __m128 v101; // xmm2
  float v102; // xmm1_4
  __m128 v103; // xmm3
  __m128 v104; // xmm3
  int i; // r14d
  __m128 v106; // xmm12
  __m128 v107; // xmm0
  __m128 v108; // xmm12
  __m128 v109; // xmm15
  __m128 v110; // xmm4
  __m128 v111; // xmm3
  __m128 v112; // xmm10
  __m128 v113; // xmm2
  __m128 v114; // xmm0
  __m128 v115; // xmm4
  __m128 v116; // xmm3
  __m128 v117; // xmm7
  float v118; // xmm8_4
  __m128 v119; // xmm6
  __m128 v120; // xmm5
  float v121; // xmm9_4
  __m128 v122; // xmm12
  const btDispatcherInfo *v123; // r8
  btPersistentManifold *v124; // rdi
  const btCollisionObject *m_body0; // rsi
  const btCollisionObject *m_collisionObject; // rdx
  const btTransform *p_m_worldTransform; // rsi
  __m128 v128; // [rsp+0h] [rbp-198h]
  float v129; // [rsp+0h] [rbp-198h]
  __m128 v130; // [rsp+0h] [rbp-198h]
  __m128 v131; // [rsp+0h] [rbp-198h]
  float v132; // [rsp+10h] [rbp-188h]
  float v133; // [rsp+10h] [rbp-188h]
  __m128 v134; // [rsp+10h] [rbp-188h]
  float v135; // [rsp+10h] [rbp-188h]
  __m128 v136; // [rsp+20h] [rbp-178h]
  __m128 v137; // [rsp+20h] [rbp-178h]
  float v138; // [rsp+20h] [rbp-178h]
  __m128 v139; // [rsp+30h] [rbp-168h]
  __m128 v140; // [rsp+30h] [rbp-168h]
  float v141; // [rsp+30h] [rbp-168h]
  __m128 v142; // [rsp+30h] [rbp-168h]
  float v143; // [rsp+40h] [rbp-158h]
  float v144; // [rsp+40h] [rbp-158h]
  __m128 v145; // [rsp+40h] [rbp-158h]
  unsigned int v146; // [rsp+50h] [rbp-148h] BYREF
  unsigned int v147; // [rsp+54h] [rbp-144h] BYREF
  unsigned int cosx; // [rsp+58h] [rbp-140h] BYREF
  unsigned int sinx; // [rsp+5Ch] [rbp-13Ch] BYREF
  __m128 v150; // [rsp+60h] [rbp-138h]
  btQuaternion perturbeRot; // [rsp+70h] [rbp-128h] BYREF
  __m128 v152; // [rsp+80h] [rbp-118h]
  __m128 v153; // [rsp+90h] [rbp-108h]
  __m128 v154; // [rsp+A0h] [rbp-F8h]
  __m128 v155; // [rsp+B0h] [rbp-E8h]
  __m128 v156; // [rsp+C0h] [rbp-D8h]
  __m128 v157; // [rsp+D0h] [rbp-C8h]
  __m128 v158; // [rsp+E0h] [rbp-B8h]
  btCollisionObjectWrapper *v159; // [rsp+F8h] [rbp-A0h]
  __m128 v160; // [rsp+100h] [rbp-98h]
  __m128 v161; // [rsp+110h] [rbp-88h]
  __m128 v162; // [rsp+120h] [rbp-78h]
  __m128 v163; // [rsp+130h] [rbp-68h]
  __m128 v164; // [rsp+140h] [rbp-58h]
  __m128 v165[4]; // [rsp+158h] [rbp-40h] BYREF

  if ( this->m_manifoldPtr )
  {
    v6 = !this->m_isSwapped;
    v7 = body0Wrap;
    if ( this->m_isSwapped )
      v7 = body1Wrap;
    v159 = (btCollisionObjectWrapper *)body1Wrap;
    v8 = body1Wrap;
    if ( !v6 )
      v8 = body0Wrap;
    m_worldTransform = v7->m_worldTransform;
    v10 = (unsigned int *)v8->m_worldTransform;
    v11 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[0].m_floats;
    v12 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[1].m_floats;
    v13 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[2]);
    v14 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[2]);
    v15 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[2]);
    v16 = (__m128)v10[4];
    v17 = (__m128)v10[8];
    v18 = (__m128)*v10;
    v19 = (__m128)v10[6];
    v139 = (__m128)v10[2];
    v136 = v13;
    v132 = v13.m128_f32[0] * v18.m128_f32[0];
    v13.m128_f32[0] = v13.m128_f32[0] * v139.m128_f32[0];
    v150 = v13;
    v152 = _mm_unpacklo_ps(v139, v18);
    v20 = v19;
    v21 = v14.m128_f32[0] * v16.m128_f32[0];
    v153 = v14;
    v22 = v14.m128_f32[0] * v19.m128_f32[0];
    v162 = _mm_unpacklo_ps(v19, v16);
    v23 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v16, v16, 224), v12), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v11));
    v143 = v15.m128_f32[0] * v17.m128_f32[0];
    v24 = (__m128)v10[10];
    v25 = v15;
    v25.m128_f32[0] = v15.m128_f32[0] * v24.m128_f32[0];
    v26 = _mm_unpacklo_ps(v24, v17);
    v27 = (__m128)*(unsigned __int64 *)m_worldTransform->m_basis.m_el[2].m_floats;
    v28 = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v27), v23);
    v29 = (__m128)v10[1];
    v30 = (__m128)v10[5];
    v31 = (__m128)v10[9];
    v32 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v27),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v30, v30, 224), v12), _mm_mul_ps(_mm_shuffle_ps(v29, v29, 224), v11)));
    v128 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps((__m128)v10[10], (__m128)v10[10], 224), v27),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), v12),
               _mm_mul_ps(_mm_shuffle_ps(v139, v139, 224), v11)));
    v144 = v143 + (float)(v21 + v132);
    v33 = v15;
    v33.m128_f32[0] = (float)(v15.m128_f32[0] * v31.m128_f32[0])
                    + (float)((float)(v14.m128_f32[0] * v30.m128_f32[0]) + (float)(v136.m128_f32[0] * v29.m128_f32[0]));
    v140 = v33;
    v25.m128_f32[0] = v25.m128_f32[0] + (float)(v22 + v150.m128_f32[0]);
    v156 = v25;
    v34 = (__m128i)_mm_xor_ps((__m128)v10[12], *(__m128 *)&stru_3E4970.x);
    v35 = (__m128)v10[13];
    v36 = (__m128)v10[14];
    v158 = v31;
    v133 = (float)((float)(v29.m128_f32[0] * *(float *)v34.m128i_i32) - (float)(v30.m128_f32[0] * v35.m128_f32[0]))
         - (float)(v31.m128_f32[0] * v36.m128_f32[0]);
    v37 = _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v36, *(__m128 *)&stru_3E4970.x), 80), v26),
            _mm_add_ps(
              _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(v35, *(__m128 *)&stru_3E4970.x), 80), v162),
              _mm_mul_ps((__m128)_mm_shuffle_epi32(v34, 80), v152)));
    v38 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[0]);
    v154 = v29;
    v39 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[0]);
    v155 = v30;
    v40 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[0]);
    v41 = v31;
    v41.m128_f32[0] = (float)(v31.m128_f32[0] * v40.m128_f32[0])
                    + (float)((float)(v30.m128_f32[0] * v39.m128_f32[0]) + (float)(v29.m128_f32[0] * v38.m128_f32[0]));
    v164 = v41;
    v42 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[0].m_floats[1]);
    v43 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[1].m_floats[1]);
    v44 = (__m128)LODWORD(m_worldTransform->m_basis.m_el[2].m_floats[1]);
    v31.m128_f32[0] = (float)(v31.m128_f32[0] * v44.m128_f32[0])
                    + (float)((float)(v155.m128_f32[0] * v43.m128_f32[0]) + (float)(v29.m128_f32[0] * v42.m128_f32[0]));
    v163 = v31;
    v150 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v40, v40, 224), v26),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v39, v39, 224), v162),
               _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v152)));
    v157 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), v26),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), v162),
               _mm_mul_ps(_mm_shuffle_ps(v42, v42, 224), v152)));
    v137 = _mm_add_ps(
             _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v26),
             _mm_add_ps(
               _mm_mul_ps(_mm_shuffle_ps(v153, v153, 224), v162),
               _mm_mul_ps(_mm_shuffle_ps(v136, v136, 224), v152)));
    v160 = (__m128)LODWORD(m_worldTransform->m_origin.m_floats[0]);
    v161 = (__m128)LODWORD(m_worldTransform->m_origin.m_floats[1]);
    v45 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v161, v161, 224), v162),
            _mm_mul_ps(_mm_shuffle_ps(v160, v160, 224), v152));
    v152 = (__m128)LODWORD(m_worldTransform->m_origin.m_floats[2]);
    v153 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v152, v152, 224), v26), v45), v37);
    m_shape = v8->m_shape;
    si128 = (__m128)_mm_load_si128((const __m128i *)&stru_3E4970);
    v48 = (__m128)_mm_xor_si128(_mm_cvtsi32_si128(*(&m_shape[2].m_shapeType + 1)), (__m128i)si128);
    v49 = _mm_cvtsi32_si128((unsigned int)m_shape[2].m_userPointer);
    v50 = _mm_add_ps(
            _mm_mul_ps((__m128)_mm_shuffle_epi32(_mm_xor_si128(v49, (__m128i)si128), 80), v32),
            _mm_mul_ps((__m128)_mm_shuffle_epi32((__m128i)v48, 80), v28));
    m_userPointer_high = (__m128)HIDWORD(m_shape[2].m_userPointer);
    v48.m128_f32[0] = (float)((float)(v48.m128_f32[0] * v144) - (float)(*(float *)v49.m128i_i32 * v140.m128_f32[0]))
                    - (float)(v156.m128_f32[0] * m_userPointer_high.m128_f32[0]);
    v52 = 0;
    v52.m128_f32[0] = v48.m128_f32[0];
    v53 = (btQuaternion)_mm_movelh_ps(
                          _mm_add_ps(
                            _mm_mul_ps(
                              (__m128)_mm_shuffle_epi32((__m128i)_mm_xor_ps(m_userPointer_high, si128), 80),
                              v128),
                            v50),
                          v52);
    v54 = (int *)v7->m_shape;
    perturbeRot = v53;
    *(double *)v48.m128_u64 = (*(double (__fastcall **)(int *, btQuaternion *))(*(_QWORD *)v54 + 136LL))(
                                v54,
                                &perturbeRot);
    v55 = v48;
    v55.m128_f32[0] = v155.m128_f32[0];
    v56 = _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps(v158, (__m128)v53), _mm_unpacklo_ps(v152, v140)),
            _mm_add_ps(
              _mm_mul_ps(v55, _mm_unpacklo_ps(v161, v163)),
              _mm_mul_ps(_mm_unpacklo_ps(v154, v48), _mm_unpacklo_ps(v160, v164))));
    v57 = v133 + v56.m128_f32[0];
    v58 = _mm_add_ps(
            _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps((__m128)v53, (__m128)v53, 224), v137),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v48, v48, 229), v157),
                _mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), v150))),
            v153);
    v59 = _mm_shuffle_ps(v56, v56, 229);
    v59.m128_f32[0] = v59.m128_f32[0] + v57;
    v60 = (__m128)*((unsigned int *)&m_shape[2].m_shapeType + 1);
    m_userPointer_low = (__m128)LODWORD(m_shape[2].m_userPointer);
    v62 = v59;
    v63 = *(float *)&m_shape[2].m_userPointer * v59.m128_f32[0];
    v64 = (__m128)HIDWORD(m_shape[2].m_userPointer);
    v65 = _mm_mul_ps(_mm_unpacklo_ps(v64, v60), v58);
    v66 = (float)((float)(_mm_shuffle_ps(v65, v65, 229).m128_f32[0] + v63) + v65.m128_f32[0])
        - *((float *)&m_shape[3]._vptr$btCollisionShape + 1);
    v67 = v8->m_worldTransform;
    v68 = (__m128)LODWORD(v67->m_basis.m_el[0].m_floats[0]);
    v69 = (__m128)LODWORD(v67->m_basis.m_el[0].m_floats[1]);
    v70 = (__m128)LODWORD(v67->m_basis.m_el[0].m_floats[2]);
    v71 = (__m128)LODWORD(v67->m_basis.m_el[1].m_floats[0]);
    v72 = (__m128)LODWORD(v67->m_basis.m_el[1].m_floats[1]);
    v73 = (__m128)LODWORD(v67->m_basis.m_el[1].m_floats[2]);
    v129 = v67->m_basis.m_el[2].m_floats[0];
    *(_QWORD *)&v74 = LODWORD(v67->m_basis.m_el[2].m_floats[1]);
    *(_QWORD *)&v75 = LODWORD(v67->m_basis.m_el[2].m_floats[2]);
    v76 = (__m128)*(unsigned __int64 *)v67->m_origin.m_floats;
    m_manifoldPtr = this->m_manifoldPtr;
    v78 = m_manifoldPtr->m_contactBreakingThreshold <= v66;
    *(_QWORD *)&v79 = LODWORD(v67->m_origin.m_floats[2]);
    resultOut->m_manifoldPtr = m_manifoldPtr;
    if ( !v78 )
    {
      v141 = *(float *)&v79;
      v80 = _mm_shuffle_ps(v58, v58, 229);
      v80.m128_f32[0] = v80.m128_f32[0] - (float)(v60.m128_f32[0] * v66);
      v138 = *(float *)&v74;
      v62.m128_f32[0] = v62.m128_f32[0] - (float)(m_userPointer_low.m128_f32[0] * v66);
      v58.m128_f32[0] = v58.m128_f32[0] - (float)(v64.m128_f32[0] * v66);
      v81 = _mm_unpacklo_ps(v68, v71);
      v82 = _mm_unpacklo_ps(v69, v72);
      v83 = _mm_unpacklo_ps(v70, v73);
      v84 = _mm_add_ps(
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v58, v58, 224), v83),
                _mm_add_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v82),
                  _mm_mul_ps(_mm_shuffle_ps(v80, v80, 224), v81))),
              v76);
      *(_QWORD *)&v74 = LODWORD(v129);
      v85 = (float)(v62.m128_f32[0] * v138) + (float)(v80.m128_f32[0] * v129);
      *(_QWORD *)&v79 = LODWORD(v75);
      v58.m128_f32[0] = (float)((float)(v58.m128_f32[0] * *(float *)&v75) + v85) + v141;
      v86 = _mm_shuffle_ps(v84, _mm_shuffle_ps((__m128)0LL, v58, 1), 36);
      v87 = _mm_add_ps(
              _mm_mul_ps(_mm_shuffle_ps(v64, v64, 224), v83),
              _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(m_userPointer_low, m_userPointer_low, 224), v82),
                _mm_mul_ps(_mm_shuffle_ps(v60, v60, 224), v81)));
      v64.m128_f32[0] = (float)(v64.m128_f32[0] * *(float *)&v75)
                      + (float)((float)(m_userPointer_low.m128_f32[0] * v138) + (float)(v60.m128_f32[0] * v129));
      perturbeRot = (btQuaternion)_mm_shuffle_ps(v87, _mm_shuffle_ps((__m128)0LL, v64, 1), 36);
      v165[0] = v86;
      (*((void (__fastcall **)(btManifoldResult *, btQuaternion *, __m128 *))resultOut->_vptr$Result + 4))(
        resultOut,
        &perturbeRot,
        v165);
    }
    v88 = resultOut;
    if ( v54[2] <= 6 && resultOut->m_manifoldPtr->m_cachedPoints < this->m_minimumPointsPerturbationThreshold )
    {
      v89 = (__m128)HIDWORD(m_shape[2].m_userPointer);
      if ( fabs(v89.m128_f32[0]) <= 0.70710677 )
      {
        v94 = (__m128)*((unsigned int *)&m_shape[2].m_shapeType + 1);
        v95 = (__m128)LODWORD(m_shape[2].m_userPointer);
        v91 = _mm_unpacklo_ps((__m128)xmmword_3E7630, v94);
        v92 = (__m128)0x3F800000u;
        v92.m128_f32[0] = 1.0
                        / fsqrt((float)(v95.m128_f32[0] * v95.m128_f32[0]) + (float)(v94.m128_f32[0] * v94.m128_f32[0]));
        v95.m128_f32[0] = v95.m128_f32[0] * v92.m128_f32[0];
        v96 = _mm_unpacklo_ps(v95, v92);
        v97 = _mm_sub_ps(v91, v96);
        v93 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_mul_ps(v96, v91), v97, 1), v97, 226);
        v130 = v93;
        v134 = 0;
      }
      else
      {
        v90 = *(float *)&m_shape[2].m_userPointer;
        v91.m128_i32[1] = 0;
        v91.m128_f32[0] = fsqrt((float)(v89.m128_f32[0] * v89.m128_f32[0]) + (float)(v90 * v90));
        v92 = (__m128)0x3F800000u;
        v89.m128_f32[0] = v89.m128_f32[0] * (float)(1.0 / v91.m128_f32[0]);
        v92.m128_f32[0] = (float)(1.0 / v91.m128_f32[0]) * v90;
        v134 = v92;
        v93 = _mm_shuffle_ps(
                _mm_shuffle_ps(_mm_xor_ps(v89, *(__m128 *)&stru_3E4970.x), (__m128)0LL, 64),
                (__m128)0LL,
                226);
        v130 = v93;
      }
      v98 = (*(float (__fastcall **)(int *, double, double, double, double, double, double, double, double))(*(_QWORD *)v54 + 40LL))(
              v54,
              0.0,
              *(double *)v91.m128_u64,
              *(double *)v92.m128_u64,
              *(double *)v93.m128_u64,
              v75,
              *(double *)v72.m128_u64,
              v79,
              v74);
      sincosf(fminf(0.39269909, gContactBreakingThreshold / v98) * 0.5, (float *)&sinx, (float *)&cosx);
      m_numPerturbationIterations = this->m_numPerturbationIterations;
      v100 = v159;
      v101 = v134;
      if ( m_numPerturbationIterations > 0 )
      {
        v102 = _mm_shuffle_ps(v130, v130, 229).m128_f32[0];
        v103 = (__m128)sinx;
        v103.m128_f32[0] = *(float *)&sinx
                         / fsqrt(
                             (float)(v134.m128_f32[0] * v134.m128_f32[0])
                           + (float)((float)(v102 * v102) + (float)(v130.m128_f32[0] * v130.m128_f32[0])));
        v101.m128_f32[0] = v134.m128_f32[0] * v103.m128_f32[0];
        v104 = _mm_mul_ps(_mm_shuffle_ps(v103, v103, 224), v130);
        v150 = (__m128)cosx;
        v157 = _mm_shuffle_ps(v150, v150, 224);
        v156 = _mm_shuffle_ps(v104, v104, 229);
        v155 = _mm_shuffle_ps(_mm_shuffle_ps(v101, v156, 0), v156, 226);
        v135 = v101.m128_f32[0];
        v158 = v104;
        v154 = _mm_unpacklo_ps(v101, v104);
        for ( i = 0; i < m_numPerturbationIterations; ++i )
        {
          v131 = (__m128)*((unsigned int *)&m_shape[2].m_shapeType + 1);
          v145 = (__m128)LODWORD(m_shape[2].m_userPointer);
          v142 = (__m128)HIDWORD(m_shape[2].m_userPointer);
          sincosf(
            (float)((float)(6.2831855 / (float)m_numPerturbationIterations) * (float)i) * 0.5,
            (float *)&v147,
            (float *)&v146);
          v106 = (__m128)v147;
          v106.m128_f32[0] = *(float *)&v147
                           / fsqrt(
                               (float)(v142.m128_f32[0] * v142.m128_f32[0])
                             + (float)((float)(v145.m128_f32[0] * v145.m128_f32[0])
                                     + (float)(v131.m128_f32[0] * v131.m128_f32[0])));
          v107 = v145;
          v107.m128_f32[0] = v145.m128_f32[0] * v106.m128_f32[0];
          v108 = _mm_mul_ps(_mm_shuffle_ps(v106, v106, 224), _mm_unpacklo_ps(v142, v131));
          v109 = v107;
          v110 = _mm_xor_ps(v107, *(__m128 *)&stru_3E4970.x);
          v111 = _mm_xor_ps(v108, *(__m128 *)&stru_3E4970.x);
          v112 = (__m128)_mm_shuffle_epi32((__m128i)v111, 229);
          v113 = v150;
          v113.m128_f32[0] = (float)((float)((float)(v150.m128_f32[0] * v112.m128_f32[0])
                                           + (float)(v158.m128_f32[0] * *(float *)&v146))
                                   - (float)(v135 * v107.m128_f32[0]))
                           - (float)(v156.m128_f32[0] * v111.m128_f32[0]);
          v114 = _mm_sub_ps(
                   _mm_sub_ps(
                     _mm_add_ps(
                       _mm_mul_ps(_mm_unpacklo_ps(v110, v111), v157),
                       _mm_mul_ps(_mm_shuffle_ps((__m128)v146, (__m128)v146, 224), v155)),
                     _mm_mul_ps(v158, v108)),
                   _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v110, v112, 0), v112, 226), v154));
          v115 = v156;
          v115.m128_f32[0] = (float)((float)(v156.m128_f32[0] * v109.m128_f32[0])
                                   + (float)((float)(v150.m128_f32[0] * *(float *)&v146)
                                           - (float)(v112.m128_f32[0] * v158.m128_f32[0])))
                           - (float)(v111.m128_f32[0] * v135);
          v116 = _mm_shuffle_ps(v108, v108, 229);
          v117 = v109;
          v118 = v108.m128_f32[0] * v115.m128_f32[0];
          v119 = _mm_shuffle_ps(v114, v114, 229);
          v120 = _mm_shuffle_ps(_mm_shuffle_ps(v113, v119, 0), v119, 226);
          v121 = *(float *)&v146 * v119.m128_f32[0];
          v119.m128_f32[0] = v119.m128_f32[0] * v108.m128_f32[0];
          v122 = _mm_sub_ps(
                   _mm_add_ps(
                     _mm_mul_ps(v108, v114),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_unpacklo_ps(v115, v114),
                         _mm_shuffle_ps(_mm_shuffle_ps((__m128)v146, v116, 0), v116, 226)),
                       _mm_mul_ps(_mm_unpacklo_ps(v113, v115), _mm_unpacklo_ps((__m128)v146, v109)))),
                   _mm_mul_ps(v120, _mm_unpacklo_ps(v109, v108)));
          v117.m128_f32[0] = (float)((float)(v109.m128_f32[0] * v113.m128_f32[0]) + (float)(v121 + v118))
                           - (float)(v116.m128_f32[0] * v114.m128_f32[0]);
          v115.m128_f32[0] = (float)((float)((float)(v115.m128_f32[0] * *(float *)&v146)
                                           - (float)(v116.m128_f32[0] * v113.m128_f32[0]))
                                   - (float)(v114.m128_f32[0] * v109.m128_f32[0]))
                           - v119.m128_f32[0];
          perturbeRot = (btQuaternion)_mm_movelh_ps(v122, _mm_unpacklo_ps(v117, v115));
          btConvexPlaneCollisionAlgorithm::collideSingleContact(this, &perturbeRot, body0Wrap, v100, v123, v88);
          m_numPerturbationIterations = this->m_numPerturbationIterations;
        }
      }
    }
    if ( this->m_ownManifold )
    {
      if ( this->m_manifoldPtr->m_cachedPoints )
      {
        v124 = v88->m_manifoldPtr;
        if ( v124->m_cachedPoints )
        {
          m_body0 = v124->m_body0;
          m_collisionObject = v88->m_body0Wrap->m_collisionObject;
          if ( m_body0 == m_collisionObject )
          {
            p_m_worldTransform = &m_body0->m_worldTransform;
            m_collisionObject = v88->m_body1Wrap->m_collisionObject;
          }
          else
          {
            p_m_worldTransform = &v88->m_body1Wrap->m_collisionObject->m_worldTransform;
          }
          btPersistentManifold::refreshContactPoints(v124, p_m_worldTransform, &m_collisionObject->m_worldTransform);
        }
      }
    }
  }
}


// Address: 0x1d80950 | Name: _ZN31btConvexPlaneCollisionAlgorithm21calculateTimeOfImpactEP17btCollisionObjectS1_RK16btDispatcherInfoP16btManifoldResult
btScalar __fastcall btConvexPlaneCollisionAlgorithm::calculateTimeOfImpact(
        btConvexPlaneCollisionAlgorithm *this,
        btCollisionObject *col0,
        btCollisionObject *col1,
        const btDispatcherInfo *dispatchInfo,
        btManifoldResult *resultOut)
{
  return 1.0;
}


