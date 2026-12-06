// Address: 0x1d78e50 | Name: _ZNK20btPersistentManifold27getContactBreakingThresholdEv
btScalar __fastcall btPersistentManifold::getContactBreakingThreshold(const btPersistentManifold *this)
{
  return this->m_contactBreakingThreshold;
}


// Address: 0x1d85150 | Name: _ZN20btPersistentManifold16addManifoldPointERK15btManifoldPointb
int __fastcall btPersistentManifold::addManifoldPoint(
        btPersistentManifold *this,
        const btManifoldPoint *newPoint,
        bool isPredictive)
{
  int m_cachedPoints; // r12d
  int v5; // eax
  __int64 v6; // rax
  void *m_userPersistentData; // rdi
  void **p_m_userPersistentData; // rbx
  __int64 v9; // rbx

  m_cachedPoints = this->m_cachedPoints;
  if ( m_cachedPoints == 4 )
  {
    v5 = btPersistentManifold::sortCachedPoints(this, newPoint);
    m_cachedPoints = 0;
    if ( !gFixBulletAddManifoldCrash )
      m_cachedPoints = v5;
    if ( v5 >= 0 )
      m_cachedPoints = v5;
    v6 = m_cachedPoints;
    m_userPersistentData = this->m_pointCache[v6].m_userPersistentData;
    if ( m_userPersistentData )
    {
      p_m_userPersistentData = &this->m_pointCache[v6].m_userPersistentData;
      if ( gContactDestroyedCallback )
        gContactDestroyedCallback(m_userPersistentData);
      *p_m_userPersistentData = 0;
    }
  }
  else
  {
    this->m_cachedPoints = m_cachedPoints + 1;
  }
  v9 = 0;
  if ( m_cachedPoints >= 0 )
    v9 = (unsigned int)m_cachedPoints;
  memcpy(&this->m_pointCache[v9], newPoint, 0xBCu);
  return v9;
}


// Address: 0x1da3e00 | Name: _ZN20btPersistentManifold14clearUserCacheER15btManifoldPoint
void __fastcall btPersistentManifold::clearUserCache(btPersistentManifold *this, btManifoldPoint *pt)
{
  void *m_userPersistentData; // rdi

  m_userPersistentData = pt->m_userPersistentData;
  if ( m_userPersistentData )
  {
    if ( gContactDestroyedCallback )
      gContactDestroyedCallback(m_userPersistentData);
    pt->m_userPersistentData = 0;
  }
}


// Address: 0x1da3e30 | Name: _ZN20btPersistentManifold16sortCachedPointsERK15btManifoldPoint
int __fastcall btPersistentManifold::sortCachedPoints(btPersistentManifold *this, const btManifoldPoint *pt)
{
  float m_distance1; // xmm0_4
  float v3; // xmm1_4
  float v4; // xmm2_4
  _BOOL4 v5; // eax
  float v6; // xmm1_4
  int v7; // eax
  int v8; // ecx
  float v9; // xmm2_4
  float v10; // xmm3_4
  int v11; // edx
  float v12; // xmm3_4
  float v13; // xmm13_4
  int v14; // eax
  __m128 v15; // xmm10
  float v16; // xmm12_4
  float v17; // xmm2_4
  float v18; // xmm5_4
  float v19; // xmm6_4
  float v20; // xmm8_4
  float v21; // xmm11_4
  float v22; // xmm15_4
  float v23; // xmm9_4
  float v24; // xmm7_4
  float v25; // xmm14_4
  float v26; // xmm4_4
  float v27; // xmm12_4
  float v28; // xmm2_4
  float v29; // xmm5_4
  float v30; // xmm11_4
  float v31; // xmm10_4
  float v32; // xmm0_4
  float v33; // xmm1_4
  __m128 v34; // xmm4
  __m128 v35; // xmm3
  __m128 v36; // xmm9
  __m128 v37; // xmm0
  __m128 v38; // xmm7
  __m128 v39; // xmm6
  __m128 v40; // xmm14
  __m128 v41; // xmm5
  __m128 v42; // xmm13
  __m128 v43; // xmm9
  __m128 v44; // xmm11
  __m128 v45; // xmm1
  __m128 v46; // xmm8
  __m128 v47; // xmm10
  __m128 v48; // xmm1
  __m128 v49; // xmm7
  __m128 v50; // xmm4
  __m128 v51; // xmm12
  __m128 v52; // xmm15
  __m128 v53; // xmm2
  __m128 v54; // xmm5
  __m128 v55; // xmm1
  __m128 v56; // xmm14
  __m128 v57; // xmm1
  __m128 v58; // xmm0
  __m128 v59; // xmm3
  __m128 v60; // xmm7
  __m128i v61; // xmm8
  __m128 v62; // xmm3
  __m128 v63; // xmm6
  __m128 v64; // xmm12
  __m128 v65; // xmm1
  __m128 v66; // xmm12
  __m128 v67; // xmm3
  __m128i v68; // xmm3
  __m128 si128; // xmm5
  __m128 v70; // xmm13
  __m128 v71; // xmm4
  __m128 v72; // xmm9
  __m128 v73; // xmm13
  __m128 v74; // xmm4
  __m128 v75; // xmm8
  __m128 v76; // xmm1
  __m128 v77; // xmm2
  float v78; // xmm7_4
  float v79; // xmm14_4
  float v80; // xmm6_4
  float v81; // xmm4_4
  float v82; // xmm8_4
  __m128 v83; // xmm0
  __m128 v84; // xmm5
  __m128 v85; // xmm13
  __m128 v86; // xmm11
  __m128 v87; // xmm3
  __m128 v88; // xmm2
  __m128 v89; // xmm1
  __m128 v90; // xmm7
  __m128 v91; // xmm1
  __m128 v92; // xmm2
  float v93; // xmm4_4
  __m128 v94; // xmm5
  __m128 v95; // xmm6
  __m128 v96; // xmm15
  __m128 v97; // xmm8
  __m128 v98; // xmm14
  __m128 v99; // xmm0
  __m128 v100; // xmm4
  __m128 v101; // xmm13
  __m128 v102; // xmm11
  __m128 v103; // xmm1
  __m128 v104; // xmm4
  __m128 v105; // xmm0
  __m128 v106; // xmm11
  __m128 v107; // xmm4
  __m128 v108; // xmm11
  __m128 v109; // xmm0
  __m128i v110; // xmm3
  __m128 v111; // xmm0
  __m128 v112; // xmm1
  __m128 v113; // xmm10
  __m128 v114; // xmm7
  __m128 v115; // xmm3
  __m128 v116; // xmm5
  __m128 v117; // xmm9
  float v118; // xmm0_4
  __m128 v119; // xmm15
  __m128 v120; // xmm4
  __m128 v121; // xmm0
  bool v122; // cc
  __m128 v123; // xmm14
  __m128 v124; // xmm6
  __m128 v125; // xmm0
  __m128 v126; // xmm15
  __m128 v127; // xmm3
  __m128 v128; // xmm7
  float v129; // xmm4_4
  __m128 v130; // xmm1
  __m128 v131; // xmm5
  __m128 v132; // xmm6
  __m128 v133; // xmm7
  __m128 v134; // xmm6
  __m128 v135; // xmm5
  __m128 v136; // xmm4
  __m128 v137; // xmm5
  __m128 v138; // xmm4
  __m128 v139; // xmm2
  __m128 v140; // xmm3
  __m128 v141; // xmm1
  float v142; // xmm7_4
  __m128 v143; // xmm1
  __m128 v144; // xmm10
  __m128 v145; // xmm9
  __m128 v146; // xmm10
  __m128 v147; // xmm4
  __m128 v148; // xmm3
  __m128 v149; // xmm4
  __m128 v150; // xmm10
  float v151; // xmm12_4
  bool v152; // cf
  bool v153; // zf
  float v154; // xmm12_4
  float v155; // xmm11_4
  int v156; // ecx
  float v157; // xmm6_4
  float v158; // xmm11_4
  int v159; // edx
  int result; // eax
  float v161; // [rsp+0h] [rbp-13Ch]
  float v162; // [rsp+4h] [rbp-138h]
  __m128 v163; // [rsp+4h] [rbp-138h]
  __m128 v164; // [rsp+4h] [rbp-138h]
  __m128 v165; // [rsp+4h] [rbp-138h]
  float v166; // [rsp+14h] [rbp-128h]
  __m128 v167; // [rsp+14h] [rbp-128h]
  __m128 v168; // [rsp+14h] [rbp-128h]
  float v169; // [rsp+24h] [rbp-118h]
  __m128 v170; // [rsp+24h] [rbp-118h]
  __m128i v171; // [rsp+34h] [rbp-108h] BYREF
  __m128 v172; // [rsp+44h] [rbp-F8h] BYREF
  __m128 v173; // [rsp+54h] [rbp-E8h]
  __m128 v174; // [rsp+64h] [rbp-D8h]
  __m128 v175; // [rsp+74h] [rbp-C8h]
  __m128 v176; // [rsp+84h] [rbp-B8h]
  __m128 v177; // [rsp+94h] [rbp-A8h]
  __m128 v178; // [rsp+A4h] [rbp-98h]
  __m128i v179; // [rsp+B4h] [rbp-88h]
  __m128 v180; // [rsp+C4h] [rbp-78h]
  __m128 v181; // [rsp+D4h] [rbp-68h]
  __m128 v182; // [rsp+E4h] [rbp-58h]
  __m128 v183; // [rsp+F4h] [rbp-48h]
  __m128 v184; // [rsp+104h] [rbp-38h]
  __m128 v185; // [rsp+114h] [rbp-28h]
  __m128 v186; // [rsp+124h] [rbp-18h]

  m_distance1 = pt->m_distance1;
  v3 = this->m_pointCache[0].m_distance1;
  v4 = this->m_pointCache[1].m_distance1;
  v5 = m_distance1 > v3;
  v6 = fminf(v3, m_distance1);
  v7 = v5 - 1;
  v8 = 1;
  if ( v6 <= v4 )
    v8 = v7;
  v9 = fminf(v4, v6);
  v10 = this->m_pointCache[2].m_distance1;
  v11 = 2;
  if ( v9 <= v10 )
    v11 = v8;
  v12 = fminf(v10, v9);
  v13 = this->m_pointCache[3].m_distance1;
  v14 = 3;
  if ( v12 <= v13 )
    v14 = v11;
  v15 = (__m128)LODWORD(pt->m_localPointA.m_floats[0]);
  if ( gContactCalcArea3Points )
  {
    if ( v14 )
    {
      v173.m128_f32[0] = v12;
      v169 = this->m_pointCache[1].m_localPointA.m_floats[0];
      v16 = v15.m128_f32[0] - v169;
      v17 = pt->m_localPointA.m_floats[1];
      v18 = pt->m_localPointA.m_floats[2];
      v174.m128_i32[0] = LODWORD(this->m_pointCache[1].m_localPointA.m_floats[1]);
      v162 = this->m_pointCache[1].m_localPointA.m_floats[2];
      v19 = this->m_pointCache[3].m_localPointA.m_floats[1];
      v20 = this->m_pointCache[2].m_localPointA.m_floats[1];
      v21 = v19 - v20;
      v22 = this->m_pointCache[3].m_localPointA.m_floats[2];
      v23 = this->m_pointCache[2].m_localPointA.m_floats[2];
      v24 = v22 - v23;
      v25 = this->m_pointCache[3].m_localPointA.m_floats[0];
      v166 = this->m_pointCache[2].m_localPointA.m_floats[0];
      v26 = v25 - v166;
      v27 = (float)((float)((float)(v16 * v21) - (float)((float)(v17 - v174.m128_f32[0]) * v26))
                  * (float)((float)(v16 * v21) - (float)((float)(v17 - v174.m128_f32[0]) * v26)))
          + (float)((float)((float)((float)((float)(v18 - v162) * v26) - (float)(v16 * v24))
                          * (float)((float)((float)(v18 - v162) * v26) - (float)(v16 * v24)))
                  + (float)((float)((float)((float)(v17 - v174.m128_f32[0]) * v24) - (float)((float)(v18 - v162) * v21))
                          * (float)((float)((float)(v17 - v174.m128_f32[0]) * v24) - (float)((float)(v18 - v162) * v21))));
      if ( v14 == 1 )
      {
        v28 = v17 - this->m_pointCache[0].m_localPointA.m_floats[1];
        v29 = v18 - this->m_pointCache[0].m_localPointA.m_floats[2];
        v30 = 0.0;
        v31 = v15.m128_f32[0] - this->m_pointCache[0].m_localPointA.m_floats[0];
        v12 = v173.m128_f32[0];
        v32 = v169;
        v33 = v174.m128_f32[0];
        goto LABEL_17;
      }
      v12 = v173.m128_f32[0];
    }
    else
    {
      v17 = pt->m_localPointA.m_floats[1];
      v18 = pt->m_localPointA.m_floats[2];
      v25 = this->m_pointCache[3].m_localPointA.m_floats[0];
      v20 = this->m_pointCache[2].m_localPointA.m_floats[1];
      v19 = this->m_pointCache[3].m_localPointA.m_floats[1];
      v22 = this->m_pointCache[3].m_localPointA.m_floats[2];
      v23 = this->m_pointCache[2].m_localPointA.m_floats[2];
      v166 = this->m_pointCache[2].m_localPointA.m_floats[0];
      v26 = v25 - v166;
      v21 = v19 - v20;
      v24 = v22 - v23;
      v27 = 0.0;
    }
    v31 = v15.m128_f32[0] - this->m_pointCache[0].m_localPointA.m_floats[0];
    v28 = v17 - this->m_pointCache[0].m_localPointA.m_floats[1];
    v29 = v18 - this->m_pointCache[0].m_localPointA.m_floats[2];
    v30 = (float)((float)((float)(v21 * v31) - (float)(v26 * v28)) * (float)((float)(v21 * v31) - (float)(v26 * v28)))
        + (float)((float)((float)((float)(v29 * v26) - (float)(v24 * v31))
                        * (float)((float)(v29 * v26) - (float)(v24 * v31)))
                + (float)((float)((float)(v28 * v24) - (float)(v29 * v21))
                        * (float)((float)(v28 * v24) - (float)(v29 * v21))));
    v32 = this->m_pointCache[1].m_localPointA.m_floats[0];
    v33 = this->m_pointCache[1].m_localPointA.m_floats[1];
    v162 = this->m_pointCache[1].m_localPointA.m_floats[2];
    v78 = 0.0;
    if ( v14 == 2 )
    {
LABEL_18:
      v82 = v20 - v33;
      v81 = (float)((float)((float)(v82 * v31) - (float)((float)(v166 - v32) * v28))
                  * (float)((float)(v82 * v31) - (float)((float)(v166 - v32) * v28)))
          + (float)((float)((float)((float)(v29 * (float)(v166 - v32)) - (float)((float)(v23 - v162) * v31))
                          * (float)((float)(v29 * (float)(v166 - v32)) - (float)((float)(v23 - v162) * v31)))
                  + (float)((float)((float)(v28 * (float)(v23 - v162)) - (float)(v29 * v82))
                          * (float)((float)(v28 * (float)(v23 - v162)) - (float)(v29 * v82))));
      v80 = v78;
      goto LABEL_27;
    }
LABEL_17:
    v79 = v25 - v32;
    v80 = (float)((float)((float)((float)(v19 - v33) * v31) - (float)(v79 * v28))
                * (float)((float)((float)(v19 - v33) * v31) - (float)(v79 * v28)))
        + (float)((float)((float)((float)(v29 * v79) - (float)((float)(v22 - v162) * v31))
                        * (float)((float)(v29 * v79) - (float)((float)(v22 - v162) * v31)))
                + (float)((float)((float)(v28 * (float)(v22 - v162)) - (float)(v29 * (float)(v19 - v33)))
                        * (float)((float)(v28 * (float)(v22 - v162)) - (float)(v29 * (float)(v19 - v33)))));
    v81 = 0.0;
    v78 = v80;
    if ( v12 > v13 )
      goto LABEL_27;
    goto LABEL_18;
  }
  v184 = (__m128)LODWORD(pt->m_localPointA.m_floats[0]);
  v173.m128_f32[0] = v12;
  v161 = v13;
  if ( v14 )
  {
    v180 = (__m128)LODWORD(pt->m_localPointA.m_floats[1]);
    v34 = (__m128)LODWORD(pt->m_localPointA.m_floats[2]);
    v35 = (__m128)*(unsigned __int64 *)this->m_pointCache[1].m_localPointA.m_floats;
    v36 = _mm_unpacklo_ps(v15, v180);
    v37 = _mm_sub_ps(v36, v35);
    v38 = (__m128)LODWORD(this->m_pointCache[1].m_localPointA.m_floats[2]);
    v39 = (__m128)*(unsigned __int64 *)&this->m_pointCache[2].m_localPointA.m_floats[1];
    v170 = (__m128)LODWORD(this->m_pointCache[2].m_localPointA.m_floats[0]);
    v40 = _mm_sub_ps(v36, _mm_unpacklo_ps(v170, v39));
    v41 = (__m128)_mm_cvtsi32_si128(LODWORD(this->m_pointCache[3].m_localPointA.m_floats[0]));
    v42 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_pointCache[3].m_localPointA.m_floats[1]);
    v167 = v36;
    v43 = _mm_sub_ps(v36, (__m128)_mm_unpacklo_epi32((__m128i)v41, (__m128i)v42));
    v44 = v34;
    v44.m128_f32[0] = v34.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v42, 229).m128i_i32;
    v45 = v39;
    v179 = (__m128i)v41;
    v45.m128_f32[0] = v41.m128_f32[0];
    v46 = _mm_sub_ps(_mm_unpacklo_ps(v170, v34), v45);
    v176 = v34;
    v47 = _mm_sub_ps(_mm_unpacklo_ps(v34, v35), _mm_unpacklo_ps(v38, v41));
    v48 = (__m128)_mm_shuffle_epi32((__m128i)v35, 229);
    v49 = _mm_shuffle_ps(_mm_shuffle_ps(v38, v48, 0), v48, 226);
    v50 = _mm_sub_ps(v39, v42);
    v51 = _mm_sub_ps(
            _mm_mul_ps(v37, v50),
            _mm_mul_ps(_mm_unpacklo_ps(v46, v50), _mm_shuffle_ps(_mm_shuffle_ps(v47, v37, 16), v37, 226)));
    v52 = _mm_sub_ps(v49, v42);
    v174 = v37;
    v53 = _mm_sub_ps(
            _mm_mul_ps(v47, v46),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v52, v50, 17), v50, 226), _mm_unpacklo_ps(v37, v40)));
    v177 = v46;
    v172 = _mm_shuffle_ps(v47, v47, 229);
    v54 = _mm_mul_ps(_mm_unpacklo_ps(v172, v52), _mm_shuffle_ps(_mm_shuffle_ps(v46, v40, 17), v40, 226));
    v178 = v40;
    v55 = v40;
    v56 = v180;
    v57 = _mm_sub_ps(_mm_mul_ps(v55, v52), v54);
    v171 = (__m128i)v35;
    v58 = v35;
    v58.m128_f32[0] = v35.m128_f32[0] - v170.m128_f32[0];
    v163 = v49;
    v175 = v39;
    v59 = _mm_sub_ps(v49, v39);
    v54.m128_f32[0] = (float)(v58.m128_f32[0] * v44.m128_f32[0])
                    - (float)(_mm_shuffle_ps(v59, v59, 229).m128_f32[0] * v43.m128_f32[0]);
    v60 = _mm_shuffle_ps(v43, v43, 229);
    v181 = v44;
    v182 = v43;
    v61 = v179;
    v62 = _mm_sub_ps(
            _mm_mul_ps(v59, v43),
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v44, v60, 0), v60, 226), _mm_unpacklo_ps(v58, v59)));
    v63 = v42;
    v64 = _mm_mul_ps(v51, v51);
    v65 = _mm_mul_ps(v57, v57);
    v66 = _mm_add_ps(
            _mm_unpacklo_ps(v64, v65),
            _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v65, v64, 17), v64, 226), _mm_mul_ps(v53, v53)));
    v67 = _mm_mul_ps(v62, v62);
    v27 = fmaxf(
            fmaxf(v66.m128_f32[0], _mm_shuffle_ps(v66, v66, 229).m128_f32[0]),
            (float)(_mm_shuffle_ps(v67, v67, 229).m128_f32[0] + (float)(v54.m128_f32[0] * v54.m128_f32[0]))
          + v67.m128_f32[0]);
    if ( v14 == 1 )
    {
      v68 = _mm_cvtsi32_si128(LODWORD(this->m_pointCache[0].m_localPointA.m_floats[0]));
      si128 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_pointCache[0].m_localPointA.m_floats[1]);
      v70 = v176;
      v70.m128_f32[0] = v176.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)si128, 229).m128i_i32;
      v71 = (__m128)v68;
      v71.m128_f32[0] = *(float *)v68.m128i_i32 - *(float *)v179.m128i_i32;
      v72 = _mm_sub_ps(si128, v63);
      v73 = _mm_unpacklo_ps(v70, v47);
      v74 = _mm_shuffle_ps(_mm_shuffle_ps(v71, v172, 0), v172, 226);
      v30 = 0.0;
      v75 = _mm_sub_ps(v167, (__m128)_mm_unpacklo_epi32(v68, (__m128i)si128));
      v76 = v163;
      v77 = (__m128)v171;
      goto LABEL_24;
    }
    v15 = v184;
    v84 = v170;
    v85 = v175;
    v86 = v63;
    v90 = v50;
  }
  else
  {
    v56 = (__m128)LODWORD(pt->m_localPointA.m_floats[1]);
    v83 = (__m128)LODWORD(pt->m_localPointA.m_floats[2]);
    v84 = (__m128)LODWORD(this->m_pointCache[2].m_localPointA.m_floats[0]);
    v61 = _mm_cvtsi32_si128(LODWORD(this->m_pointCache[3].m_localPointA.m_floats[0]));
    v85 = (__m128)*(unsigned __int64 *)&this->m_pointCache[2].m_localPointA.m_floats[1];
    v86 = (__m128)_mm_loadl_epi64((const __m128i *)&this->m_pointCache[3].m_localPointA.m_floats[1]);
    v87 = _mm_unpacklo_ps(v15, v56);
    v178 = _mm_sub_ps(v87, _mm_unpacklo_ps(v84, v85));
    v182 = _mm_sub_ps(v87, (__m128)_mm_unpacklo_epi32(v61, (__m128i)v86));
    v88 = v83;
    v88.m128_f32[0] = v83.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)v86, 229).m128i_i32;
    v181 = v88;
    v176 = v83;
    v89 = v85;
    v89.m128_f32[0] = *(float *)v61.m128i_i32;
    v177 = _mm_sub_ps(_mm_unpacklo_ps(v84, v83), v89);
    v90 = _mm_sub_ps(v85, v86);
    v27 = 0.0;
  }
  v185 = v86;
  v180 = v56;
  v179 = v61;
  v170 = v84;
  v91 = (__m128)LODWORD(this->m_pointCache[1].m_localPointA.m_floats[2]);
  v92 = (__m128)*(unsigned __int64 *)&this->m_pointCache[0].m_localPointA.m_floats[1];
  v93 = v84.m128_f32[0];
  v94 = _mm_unpacklo_ps(v15, v56);
  v95 = _mm_sub_ps(v94, _mm_unpacklo_ps((__m128)LODWORD(this->m_pointCache[0].m_localPointA.m_floats[0]), v92));
  v96 = (__m128)LODWORD(this->m_pointCache[0].m_localPointA.m_floats[0]);
  v96.m128_f32[0] = v96.m128_f32[0] - *(float *)v61.m128i_i32;
  v72 = _mm_sub_ps(v92, v86);
  v171 = (__m128i)LODWORD(this->m_pointCache[0].m_localPointA.m_floats[0]);
  v97 = (__m128)v171;
  v97.m128_f32[0] = *(float *)v171.m128i_i32 - v93;
  v175 = v85;
  v98 = _mm_sub_ps(v92, v85);
  v172 = v92;
  v99 = (__m128)_mm_shuffle_epi32((__m128i)v92, 229);
  v164 = v91;
  v100 = _mm_sub_ps(_mm_shuffle_ps(v176, v176, 224), _mm_shuffle_ps(_mm_shuffle_ps(v91, v99, 0), v99, 226));
  v101 = v177;
  v102 = _mm_sub_ps(
           _mm_mul_ps(v95, v90),
           _mm_mul_ps(_mm_unpacklo_ps(v177, v90), _mm_shuffle_ps(_mm_shuffle_ps(v100, v95, 16), v95, 226)));
  v183 = v100;
  v168 = v95;
  v103 = _mm_sub_ps(
           _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v96, v100, 0), v100, 226), v177),
           _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v72, v90, 17), v90, 226), _mm_unpacklo_ps(v95, v178)));
  v186 = v96;
  v101.m128_f32[0] = v96.m128_f32[0];
  v104 = _mm_sub_ps(_mm_mul_ps(v178, v72), _mm_mul_ps(v101, _mm_shuffle_ps(_mm_shuffle_ps(v72, v178, 16), v178, 226)));
  v95.m128_f32[0] = (float)(v97.m128_f32[0] * v181.m128_f32[0])
                  - (float)(_mm_shuffle_ps(v98, v98, 229).m128_f32[0] * v182.m128_f32[0]);
  v105 = _mm_sub_ps(
           _mm_mul_ps(v98, v182),
           _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v98, v182, 16), v182, 226), _mm_unpacklo_ps(v97, v181)));
  v106 = _mm_mul_ps(v102, v102);
  v107 = _mm_mul_ps(v104, v104);
  v108 = _mm_add_ps(
           _mm_unpacklo_ps(v106, v107),
           _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v107, v106, 17), v106, 226), _mm_mul_ps(v103, v103)));
  v109 = _mm_mul_ps(v105, v105);
  v30 = fmaxf(
          fmaxf(v108.m128_f32[0], _mm_shuffle_ps(v108, v108, 229).m128_f32[0]),
          (float)(_mm_shuffle_ps(v109, v109, 229).m128_f32[0] + (float)(v95.m128_f32[0] * v95.m128_f32[0]))
        + v109.m128_f32[0]);
  v77 = (__m128)*(unsigned __int64 *)this->m_pointCache[1].m_localPointA.m_floats;
  v174 = _mm_sub_ps(v94, v77);
  if ( v14 == 2 )
  {
    v110 = v171;
    *(float *)v110.m128i_i32 = *(float *)v171.m128i_i32 - v77.m128_f32[0];
    v111 = _mm_shuffle_ps(v77, v77, 229);
    v112 = _mm_shuffle_ps(_mm_shuffle_ps(v164, v111, 0), v111, 226);
    v113 = _mm_sub_ps(v172, v112);
    v80 = 0.0;
    v114 = (__m128)v110;
    v115 = v175;
    v116 = v112;
    v117 = v178;
    v118 = v170.m128_f32[0];
    v119 = _mm_shuffle_ps(v177, v177, 229);
    v73 = v183;
    goto LABEL_26;
  }
  v120 = v77;
  v120.m128_f32[0] = v77.m128_f32[0] - *(float *)v179.m128i_i32;
  v121 = _mm_shuffle_ps(v77, v77, 229);
  v76 = _mm_shuffle_ps(_mm_shuffle_ps(v164, v121, 0), v121, 226);
  v52 = _mm_sub_ps(v76, v185);
  v74 = _mm_unpacklo_ps(v120, v186);
  v75 = v168;
  si128 = (__m128)_mm_load_si128((const __m128i *)&v172);
  v68 = _mm_load_si128(&v171);
  v73 = v183;
LABEL_24:
  v122 = v173.m128_f32[0] <= v161;
  v123 = (__m128)v68;
  v171 = (__m128i)v77;
  v123.m128_f32[0] = *(float *)v68.m128i_i32 - v77.m128_f32[0];
  v172 = si128;
  v165 = v76;
  v113 = _mm_sub_ps(si128, v76);
  v124 = _mm_sub_ps(
           _mm_mul_ps(v75, v52),
           _mm_mul_ps(_mm_unpacklo_ps(v74, v52), _mm_shuffle_ps(_mm_shuffle_ps(v73, v75, 16), v75, 226)));
  v125 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v72, v52, 17), v52, 226), _mm_unpacklo_ps(v75, v174));
  v126 = (__m128)v68;
  v127 = _mm_sub_ps(_mm_mul_ps(v73, v74), v125);
  v128 = _mm_sub_ps(
           _mm_mul_ps(v174, v72),
           _mm_mul_ps(
             _mm_shuffle_ps(_mm_shuffle_ps(v72, v74, 16), v74, 226),
             _mm_shuffle_ps(_mm_shuffle_ps(v73, v174, 17), v174, 226)));
  v129 = (float)(v123.m128_f32[0] * v181.m128_f32[0])
       - (float)(_mm_shuffle_ps(v113, v113, 229).m128_f32[0] * v182.m128_f32[0]);
  v130 = _mm_shuffle_ps(v182, v182, 229);
  v173 = v123;
  v131 = _mm_sub_ps(
           _mm_mul_ps(v113, v182),
           _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v181, v130, 0), v130, 226), _mm_unpacklo_ps(v123, v113)));
  v132 = _mm_mul_ps(v124, v124);
  v133 = _mm_mul_ps(v128, v128);
  v134 = _mm_add_ps(
           _mm_unpacklo_ps(v132, v133),
           _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v133, v132, 17), v132, 226), _mm_mul_ps(v127, v127)));
  v135 = _mm_mul_ps(v131, v131);
  v80 = fmaxf(
          fmaxf(v134.m128_f32[0], _mm_shuffle_ps(v134, v134, 229).m128_f32[0]),
          (float)(_mm_shuffle_ps(v135, v135, 229).m128_f32[0] + (float)(v129 * v129)) + v135.m128_f32[0]);
  v81 = 0.0;
  if ( !v122 )
    goto LABEL_27;
  v168 = v75;
  v115 = v175;
  v136 = v176;
  v136.m128_f32[0] = v176.m128_f32[0] - _mm_shuffle_ps(v175, v175, 229).m128_f32[0];
  v126.m128_f32[0] = v126.m128_f32[0] - v170.m128_f32[0];
  v98 = _mm_sub_ps(v172, v175);
  v97 = v126;
  v119 = v136;
  v118 = v170.m128_f32[0];
  v117 = _mm_sub_ps(_mm_unpacklo_ps(v184, v180), _mm_unpacklo_ps(v170, v175));
  v116 = v165;
  v77 = (__m128)v171;
  v114 = v173;
LABEL_26:
  v137 = _mm_sub_ps(v116, v115);
  v77.m128_f32[0] = v77.m128_f32[0] - v118;
  v138 = _mm_sub_ps(
           _mm_mul_ps(v168, v137),
           _mm_mul_ps(_mm_unpacklo_ps(v77, v137), _mm_shuffle_ps(_mm_shuffle_ps(v73, v168, 16), v168, 226)));
  v139 = _mm_sub_ps(
           _mm_mul_ps(_mm_unpacklo_ps(v77, v97), v73),
           _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v98, v137, 17), v137, 226), _mm_unpacklo_ps(v168, v174)));
  v140 = _mm_sub_ps(
           _mm_mul_ps(v174, v98),
           _mm_mul_ps(_mm_unpacklo_ps(v97, v98), _mm_shuffle_ps(_mm_shuffle_ps(v73, v174, 17), v174, 226)));
  v141 = v114;
  v142 = (float)(v114.m128_f32[0] * v119.m128_f32[0])
       - (float)(_mm_shuffle_ps(v113, v113, 229).m128_f32[0] * v117.m128_f32[0]);
  v143 = _mm_unpacklo_ps(v141, v113);
  v144 = _mm_mul_ps(v113, v117);
  v145 = _mm_shuffle_ps(v117, v117, 229);
  v146 = _mm_sub_ps(v144, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v119, v145, 0), v145, 226), v143));
  v147 = _mm_mul_ps(v138, v138);
  v148 = _mm_mul_ps(v140, v140);
  v149 = _mm_add_ps(
           _mm_unpacklo_ps(v147, v148),
           _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v148, v147, 17), v147, 226), _mm_mul_ps(v139, v139)));
  v150 = _mm_mul_ps(v146, v146);
  v81 = fmaxf(
          fmaxf(v149.m128_f32[0], _mm_shuffle_ps(v149, v149, 229).m128_f32[0]),
          (float)(_mm_shuffle_ps(v150, v150, 229).m128_f32[0] + (float)(v142 * v142)) + v150.m128_f32[0]);
LABEL_27:
  v151 = fabs(v27);
  v152 = v151 < -9.9999998e17;
  v153 = v151 == -9.9999998e17;
  v154 = fmaxf(v151, -9.9999998e17);
  v155 = fabs(v30);
  v156 = 1;
  if ( v155 <= v154 )
    v156 = (!v152 && !v153) - 1;
  v157 = fabs(v80);
  v158 = fmaxf(v155, v154);
  v159 = 2;
  if ( v157 <= v158 )
    v159 = v156;
  result = 3;
  if ( fabs(v81) <= fmaxf(v157, v158) )
    return v159;
  return result;
}


// Address: 0x1da4a50 | Name: _ZN20btPersistentManifold20refreshContactPointsERK11btTransformS2_
void __fastcall btPersistentManifold::refreshContactPoints(
        btPersistentManifold *this,
        const btTransform *trA,
        const btTransform *trB)
{
  __int64 m_cachedPoints; // r15
  __int64 v5; // rcx
  __int64 v6; // rax
  __m128 *v7; // rdi
  __m128 v8; // xmm2
  __m128 v9; // xmm1
  __m128 v10; // xmm0
  __m128 v11; // xmm4
  __m128 v12; // xmm1
  __m128 v13; // xmm8
  __m128 v14; // xmm3
  __m128 v15; // xmm2
  __m128 v16; // xmm4
  __m128 v17; // xmm3
  __int64 v18; // r15
  btManifoldPoint *v19; // rbx
  __m128 m_distance1_low; // xmm1
  float m_contactBreakingThreshold; // xmm0_4
  float v22; // xmm3_4
  __m128 v23; // xmm2
  float *v24; // rax
  __m128 v25; // xmm2
  float v26; // xmm3_4
  void *m_userPersistentData; // rdi
  __int64 v28; // rax
  __int64 v29; // rbp
  _DWORD v31[20]; // [rsp+0h] [rbp-50h]

  m_cachedPoints = this->m_cachedPoints;
  if ( m_cachedPoints > 0 )
  {
    v5 = m_cachedPoints + 1;
    v6 = 192 * m_cachedPoints;
    v7 = (__m128 *)((char *)this + 192 * m_cachedPoints - 184);
    do
    {
      v31[v5] = v7[5].m128_i32[0];
      v8 = (__m128)v7->m128_u32[0];
      v9 = (__m128)v7->m128_u32[1];
      v10 = (__m128)v7->m128_u32[2];
      v11 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v10, v10, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(trA->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(trA->m_basis.m_el[1].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v9, v9, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trA->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(trA->m_basis.m_el[1].m_floats[1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v8, v8, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trA->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(trA->m_basis.m_el[1].m_floats[0])))));
      v10.m128_f32[0] = (float)(v10.m128_f32[0] * trA->m_basis.m_el[2].m_floats[2])
                      + (float)((float)(v9.m128_f32[0] * trA->m_basis.m_el[2].m_floats[1])
                              + (float)(v8.m128_f32[0] * trA->m_basis.m_el[2].m_floats[0]));
      v12 = _mm_add_ps((__m128)*(unsigned __int64 *)trA->m_origin.m_floats, v11);
      v10.m128_f32[0] = v10.m128_f32[0] + trA->m_origin.m_floats[2];
      v7[3] = _mm_shuffle_ps(v12, _mm_shuffle_ps((__m128)0LL, v10, 1), 36);
      v13 = (__m128)v7[1].m128_u32[0];
      v14 = (__m128)v7[1].m128_u32[1];
      v15 = (__m128)v7[1].m128_u32[2];
      v16 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v15, v15, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(trB->m_basis.m_el[0].m_floats[2]),
                  (__m128)LODWORD(trB->m_basis.m_el[1].m_floats[2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v14, v14, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trB->m_basis.m_el[0].m_floats[1]),
                    (__m128)LODWORD(trB->m_basis.m_el[1].m_floats[1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v13, v13, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(trB->m_basis.m_el[0].m_floats[0]),
                    (__m128)LODWORD(trB->m_basis.m_el[1].m_floats[0])))));
      v15.m128_f32[0] = (float)(v15.m128_f32[0] * trB->m_basis.m_el[2].m_floats[2])
                      + (float)((float)(v14.m128_f32[0] * trB->m_basis.m_el[2].m_floats[1])
                              + (float)(v13.m128_f32[0] * trB->m_basis.m_el[2].m_floats[0]));
      v17 = _mm_add_ps((__m128)*(unsigned __int64 *)trB->m_origin.m_floats, v16);
      v15.m128_f32[0] = v15.m128_f32[0] + trB->m_origin.m_floats[2];
      v7[2] = _mm_shuffle_ps(v17, _mm_shuffle_ps((__m128)0LL, v15, 1), 36);
      v7[5].m128_f32[0] = (float)((float)(v10.m128_f32[0] - v15.m128_f32[0]) * v7[4].m128_f32[2])
                        + (float)((float)((float)(v7[3].m128_f32[1] - v7[2].m128_f32[1]) * v7[4].m128_f32[1])
                                + (float)((float)(v12.m128_f32[0] - v17.m128_f32[0]) * v7[4].m128_f32[0]));
      ++v7[9].m128_i32[2];
      --v5;
      v7 -= 12;
    }
    while ( v5 > 1 );
    v18 = m_cachedPoints - 1;
    v19 = (btManifoldPoint *)((char *)this + v6 - 184);
    do
    {
      m_distance1_low = (__m128)LODWORD(v19->m_distance1);
      m_contactBreakingThreshold = this->m_contactBreakingThreshold;
      if ( m_contactBreakingThreshold < m_distance1_low.m128_f32[0] )
        goto LABEL_13;
      v23 = _mm_sub_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(v19->m_positionWorldOnB.m_floats[0]),
                (__m128)LODWORD(v19->m_positionWorldOnB.m_floats[2])),
              _mm_sub_ps(
                _mm_unpacklo_ps(
                  (__m128)LODWORD(v19->m_positionWorldOnA.m_floats[0]),
                  (__m128)LODWORD(v19->m_positionWorldOnA.m_floats[2])),
                _mm_mul_ps(
                  _mm_shuffle_ps(m_distance1_low, m_distance1_low, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(v19->m_normalWorldOnB.m_floats[0]),
                    (__m128)LODWORD(v19->m_normalWorldOnB.m_floats[2])))));
      v24 = &gContactThresholdOrthogonalFactor;
      if ( *(float *)&v31[v18 + 2] > 0.0 )
        v24 = &gContactThresholdOrthogonalActivateFactor;
      v25 = _mm_mul_ps(v23, v23);
      v22 = v19->m_positionWorldOnB.m_floats[1]
          - (float)(v19->m_positionWorldOnA.m_floats[1]
                  - (float)(v19->m_normalWorldOnB.m_floats[1] * m_distance1_low.m128_f32[0]));
      v26 = (float)(v22 * v22) + v25.m128_f32[0];
      if ( m_distance1_low.m128_f32[0] >= 0.0 )
        v24 = &gContactThresholdOrthogonalFactor;
      if ( (float)(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] + v26) <= (float)((float)((float)(*v24 * *v24)
                                                                                     * m_contactBreakingThreshold)
                                                                             * m_contactBreakingThreshold) )
      {
        if ( gContactProcessedCallback )
          gContactProcessedCallback(v19, (void *)this->m_body0, (void *)this->m_body1);
      }
      else
      {
LABEL_13:
        m_userPersistentData = v19->m_userPersistentData;
        if ( m_userPersistentData )
        {
          if ( gContactDestroyedCallback )
            gContactDestroyedCallback(m_userPersistentData);
          v19->m_userPersistentData = 0;
        }
        v28 = this->m_cachedPoints - 1LL;
        if ( v18 != this->m_cachedPoints - 1 )
        {
          v29 = v28;
          memcpy(v19, &this->m_pointCache[v28], 0xBCu);
          this->m_pointCache[v29].m_userPersistentData = 0;
          *(_QWORD *)&this->m_pointCache[v29].m_appliedImpulse = 0;
          this->m_pointCache[v29].m_lateralFrictionInitialized = 0;
          this->m_pointCache[v29].m_appliedImpulseLateral2 = 0.0;
          this->m_pointCache[v29].m_lifeTime = 0;
          LODWORD(v28) = this->m_cachedPoints - 1;
        }
        this->m_cachedPoints = v28;
      }
      --v19;
    }
    while ( v18-- + 1 > 1 );
  }
}


