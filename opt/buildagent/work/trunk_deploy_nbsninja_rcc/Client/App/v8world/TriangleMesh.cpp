// Address: 0x1e5c4d0 | Name: _ZN3RBX23multiplicationSummationEffff
float __fastcall RBX::multiplicationSummation(__m128 a1, __m128 p00, __m128 p01, __m128 p02, float p03)
{
  __m128 v5; // xmm4
  __m128 v6; // xmm0

  v5 = a1;
  v5.m128_f32[0] = a1.m128_f32[0] + p00.m128_f32[0];
  v6 = _mm_mul_ps(
         _mm_unpacklo_ps(a1, p00),
         _mm_add_ps(_mm_shuffle_ps(p02, p02, 224), _mm_add_ps(_mm_unpacklo_ps(v5, p00), _mm_shuffle_ps(p01, p01, 224))));
  return (float)(p02.m128_f32[0] * p02.m128_f32[0])
       + (float)((float)((float)(p01.m128_f32[0] + p02.m128_f32[0]) * p01.m128_f32[0])
               + (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + v6.m128_f32[0]));
}


// Address: 0x1e5c520 | Name: _ZN3RBX14primeSummationEffffffff
float __fastcall RBX::primeSummation(
        float a1,
        float p00,
        float p01,
        float p02,
        float p03,
        float p10,
        float p11,
        float p12)
{
  return (float)((float)(p02 + p02) * p12)
       + (float)((float)(p01 * p12)
               + (float)((float)(p00 * p12)
                       + (float)((float)(a1 * p12)
                               + (float)((float)(p11 * p02)
                                       + (float)((float)((float)(p01 + p01) * p11)
                                               + (float)((float)(p00 * p11)
                                                       + (float)((float)(a1 * p11)
                                                               + (float)((float)(p10 * p02)
                                                                       + (float)((float)(p01 * p10)
                                                                               + (float)((float)((float)(p00 + p00) * p10)
                                                                                       + (float)((float)(a1 * p10)
                                                                                               + (float)((float)(p03 * p02) + (float)((float)(p01 * p03) + (float)((float)(p00 * p03) + (float)((float)(a1 + a1) * p03)))))))))))))));
}


// Address: 0x1e5c660 | Name: _ZN3RBX9CSGConvexaSEOS0_
RBX::CSGConvex *__fastcall RBX::CSGConvex::operator=(RBX::CSGConvex *this, RBX::CSGConvex *other)
{
  __int128 v3; // xmm0
  void *v4; // rdi

  *((_QWORD *)this + 1) = 0;
  if ( *((_QWORD *)this + 2) )
    RBX::Memory::deallocateAligned(*(void **)this);
  *((_QWORD *)this + 2) = *((_QWORD *)other + 2);
  *(_OWORD *)this = *(_OWORD *)other;
  *((_DWORD *)this + 7) = *((_DWORD *)other + 7);
  *((_BYTE *)this + 24) = *((_BYTE *)other + 24);
  v3 = 0;
  *(_OWORD *)other = 0;
  *((_QWORD *)other + 2) = 0;
  v4 = (void *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    *((_QWORD *)this + 5) = v4;
    operator delete(v4);
    v3 = 0;
    *((_OWORD *)this + 2) = 0;
    *((_QWORD *)this + 6) = 0;
  }
  *((_QWORD *)this + 4) = *((_QWORD *)other + 4);
  *((_QWORD *)this + 5) = *((_QWORD *)other + 5);
  *((_QWORD *)this + 6) = *((_QWORD *)other + 6);
  *((_OWORD *)other + 2) = v3;
  *((_QWORD *)other + 6) = 0;
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)other + 56);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)other + 72);
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)other + 88);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)other + 104);
  return this;
}


// Address: 0x1e5c740 | Name: _ZNK3RBX9CSGConvex24calculateMassData_legacyERfRN3G3D7Vector3ERNS2_7Matrix3ERK9btVector3
void __fastcall RBX::CSGConvex::calculateMassData_legacy(
        const RBX::CSGConvex *this,
        float *volume,
        RBX::Vector3 *centerOfMass,
        RBX::Matrix3 *inertiaTensor,
        const btVector3 *size)
{
  float v5; // xmm8_4
  __int64 v7; // rbx
  __int64 v8; // r9
  float v9; // xmm0_4
  __m128 v10; // xmm1
  __int64 v11; // rcx
  __m128 v12; // xmm5
  __m128 v13; // xmm6
  __int64 v14; // rdx
  float *v15; // rbp
  float v16; // xmm2_4
  __int64 v17; // rdx
  float v18; // xmm0_4
  __int64 v19; // r13
  unsigned __int64 v20; // rbx
  size_t v21; // r15
  RBX::Vector3 *v22; // r14
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  __m128 v25; // xmm9
  __int64 v26; // rbp
  __int64 v27; // r15
  RBX::Matrix3 *v28; // rbx
  const __m128i *v29; // rdx
  __int64 v30; // rcx
  __m128 v31; // xmm0
  __m128 v32; // xmm3
  __m128 v33; // xmm8
  __m128 v34; // xmm11
  __m128 v35; // xmm1
  __m128 v36; // xmm12
  __int64 v37; // rcx
  __m128 v38; // xmm2
  __m128 v39; // xmm11
  __int64 v40; // rcx
  __m128 v41; // xmm6
  __m128 v42; // xmm14
  __m128 v43; // xmm10
  __m128 v44; // xmm15
  __m128 v45; // xmm13
  __m128 v46; // xmm7
  __m128 v47; // xmm5
  __m128 v48; // xmm4
  __m128 v49; // xmm3
  __m128 v50; // xmm0
  __m128 v51; // xmm14
  __m128 v52; // xmm6
  __m128 v53; // xmm0
  __m128 v54; // xmm2
  __m128 v55; // xmm7
  __m128 v56; // xmm2
  __m128 v57; // xmm2
  __m128 v58; // xmm2
  __m128 v59; // xmm15
  __m128 v60; // xmm11
  __m128 v61; // xmm7
  __m128 v62; // xmm9
  __m128 v63; // xmm5
  __m128 v64; // xmm14
  __m128 v65; // xmm7
  __m128 v66; // xmm1
  __m128 v67; // xmm12
  __m128 v68; // xmm1
  __m128 v69; // xmm3
  __m128 v70; // xmm13
  __m128 v71; // xmm1
  __m128 v72; // xmm2
  __m128 v73; // xmm4
  __m128 v74; // xmm8
  __m128 v75; // xmm0
  __m128 v76; // xmm0
  __m128 v77; // xmm2
  __m128 v78; // xmm0
  __m128 v79; // xmm0
  __m128 v80; // xmm1
  __m128 v81; // xmm8
  __m128 v82; // xmm9
  __int128 v83; // xmm0
  __int128 v84; // xmm0
  float v85; // xmm0_4
  float *v86; // rdi
  __int64 v87; // r14
  const RBX::Vector3 *v88; // rbx
  const RBX::Matrix3 *v89; // rbp
  float *ptr; // [rsp+8h] [rbp-140h]
  float cofmPos; // [rsp+10h] [rbp-138h]
  RBX::Matrix3 *iWorldAtCofm; // [rsp+20h] [rbp-128h]
  RBX::Vector3 *worldPos; // [rsp+28h] [rbp-120h]
  float v94; // [rsp+30h] [rbp-118h]
  __m128 v95; // [rsp+30h] [rbp-118h]
  unsigned __int64 v96; // [rsp+48h] [rbp-100h]
  __m128 v98; // [rsp+60h] [rbp-E8h]
  __m128 i; // [rsp+60h] [rbp-E8h]
  __m128 v100; // [rsp+70h] [rbp-D8h]
  float v101; // [rsp+70h] [rbp-D8h]
  G3D::Matrix3 rkMatrix; // [rsp+98h] [rbp-B0h] BYREF
  __m128 v104; // [rsp+C0h] [rbp-88h]
  __m128 v105; // [rsp+D0h] [rbp-78h]
  __m128 v106; // [rsp+E0h] [rbp-68h]
  __m128 v107; // [rsp+F0h] [rbp-58h]
  __m128 v108; // [rsp+100h] [rbp-48h]

  *(_QWORD *)&centerOfMass->x = 0;
  centerOfMass->z = 0.0;
  *volume = 0.0;
  v7 = *((_QWORD *)this + 1);
  if ( !v7 )
  {
    v98 = 0;
    v100 = 0;
    v94 = 0.0;
    goto LABEL_14;
  }
  v8 = *(_QWORD *)this;
  v9 = size->m_floats[1];
  v10 = _mm_unpacklo_ps((__m128)LODWORD(size->m_floats[2]), (__m128)LODWORD(size->m_floats[0]));
  v11 = *((_QWORD *)this + 1) & 1LL;
  if ( v7 == 1 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    if ( !v11 )
      goto LABEL_10;
    goto LABEL_9;
  }
  v15 = (float *)(v8 + 24);
  v12 = 0;
  v13.m128_i32[0] = 0;
  v14 = 0;
  do
  {
    v16 = (float)(*(v15 - 5) * v9) + v13.m128_f32[0];
    v13 = (__m128)*((unsigned int *)v15 - 1);
    v13.m128_f32[0] = (float)(v13.m128_f32[0] * v9) + v16;
    v12 = _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)v15, (__m128)*((unsigned int *)v15 - 2)), v10),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)v15 - 4), (__m128)*((unsigned int *)v15 - 6)), v10),
              v12));
    v14 += 2;
    v15 += 8;
  }
  while ( v7 - v11 != v14 );
  if ( (v7 & 1) != 0 )
  {
LABEL_9:
    v17 = 16 * v14;
    v12 = _mm_add_ps(
            v12,
            _mm_mul_ps(
              _mm_unpacklo_ps((__m128)*(unsigned int *)(v8 + v17 + 8), (__m128)*(unsigned int *)(v8 + v17)),
              v10));
    v13.m128_f32[0] = v13.m128_f32[0] + (float)(v9 * *(float *)(v8 + v17 + 4));
  }
LABEL_10:
  if ( v7 < 0 )
    v18 = (float)(int)(((unsigned __int64)v7 >> 1) | v7 & 1) + (float)(int)(((unsigned __int64)v7 >> 1) | v7 & 1);
  else
    v18 = (float)(int)v7;
  v94 = v18;
  v100 = v13;
  v98 = v12;
LABEL_14:
  v19 = *((_QWORD *)this + 4);
  v20 = (((*((_QWORD *)this + 5) - v19) >> 2) / 3uLL) << 32;
  v96 = ((*((_QWORD *)this + 5) - v19) >> 2) / 3uLL;
  v21 = -1;
  ptr = (float *)operator new[](saturated_mul(4u, (int)v96));
  v22 = (RBX::Vector3 *)operator new[](saturated_mul(0xCu, (int)v96));
  if ( v20 )
    memset(v22, 0, 12 * ((12LL * (int)v96 - 12) / 0xCuLL) + 12);
  worldPos = v22;
  if ( is_mul_ok(0x24u, (int)v96) )
    v21 = 36LL * (int)v96;
  iWorldAtCofm = (RBX::Matrix3 *)operator new[](v21);
  if ( (int)v96 > 0 )
  {
    v23 = (__m128)0x3F800000u;
    v23.m128_f32[0] = 1.0 / v94;
    v24 = v100;
    v25 = _mm_mul_ps(v98, _mm_shuffle_ps(v23, v23, 224));
    v105 = _mm_shuffle_ps(v25, v25, 229);
    v101 = v100.m128_f32[0] * (float)(1.0 / v94);
    v24.m128_f32[0] = v101;
    v104 = _mm_unpacklo_ps(v24, v25);
    v26 = 0;
    v27 = 1;
    v28 = iWorldAtCofm;
    v29 = (const __m128i *)size;
    for ( i = v25; ; v25 = i )
    {
      v30 = 16LL * *(unsigned int *)(v19 + 4LL * (unsigned int)(v26 * 3));
      v31 = (__m128)_mm_loadl_epi64(v29);
      v32 = (__m128)_mm_shuffle_epi32((__m128i)v31, 229);
      v33 = (__m128)*(unsigned int *)(*(_QWORD *)this + v30 + 4);
      v33.m128_f32[0] = v33.m128_f32[0] * v32.m128_f32[0];
      v34 = (__m128)_mm_cvtsi32_si128(v29->m128i_u32[2]);
      v35 = (__m128)_mm_unpacklo_epi32((__m128i)v34, (__m128i)v31);
      v36 = _mm_mul_ps(
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)(*(_QWORD *)this + v30 + 8),
                (__m128)*(unsigned int *)(*(_QWORD *)this + v30)),
              v35);
      v37 = 16LL * *(unsigned int *)(v19 + 4LL * (unsigned int)(v26 * 3 + 1));
      v38 = (__m128)*(unsigned int *)(*(_QWORD *)this + v37);
      v39 = _mm_mul_ps(
              _mm_shuffle_ps(_mm_shuffle_ps(v34, v32, 0), v32, 226),
              (__m128)*(unsigned __int64 *)(*(_QWORD *)this + v37 + 4));
      v40 = 16LL * *(unsigned int *)(v19 + 4LL * (unsigned int)(v26 * 3 + 2));
      v41 = _mm_mul_ps((__m128)*(unsigned __int64 *)(*(_QWORD *)this + v40), v31);
      v42 = _mm_mul_ps(_mm_unpacklo_ps((__m128)*(unsigned int *)(*(_QWORD *)this + v40 + 8), v38), v35);
      v43 = _mm_shuffle_ps(v36, v36, 229);
      v35.m128_f32[0] = _mm_shuffle_ps(v42, v42, 229).m128_f32[0];
      v44 = _mm_unpacklo_ps(v33, v36);
      v45 = _mm_shuffle_ps(_mm_shuffle_ps(v42, v41, 16), v41, 226);
      v46 = _mm_mul_ps(_mm_add_ps(_mm_add_ps(v44, v39), v45), (__m128)xmmword_3E4E10);
      v47 = v105;
      v48 = v104;
      v47.m128_f32[0] = (float)((float)(v105.m128_f32[0]
                                      - (float)((float)((float)(v35.m128_f32[0] + v43.m128_f32[0]) + v41.m128_f32[0])
                                              * 0.33333334))
                              * 0.25)
                      + (float)((float)((float)(v35.m128_f32[0] + v43.m128_f32[0]) + v41.m128_f32[0]) * 0.33333334);
      v49 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(v104, v46), (__m128)xmmword_3E8550), v46);
      v50 = v42;
      v51 = _mm_shuffle_ps(_mm_shuffle_ps(v42, v41, 1), v41, 226);
      v52 = _mm_sub_ps(v41, _mm_shuffle_ps(_mm_shuffle_ps(v33, v43, 0), v43, 226));
      v53 = _mm_sub_ps(v50, v36);
      v54 = _mm_sub_ps(v39, v44);
      v35.m128_f32[0] = (float)(_mm_shuffle_ps(v53, v53, 229).m128_f32[0] * v53.m128_f32[0])
                      - (float)(_mm_shuffle_ps(v54, v54, 229).m128_f32[0] * v52.m128_f32[0]);
      v55 = _mm_sub_ps(
              _mm_mul_ps(v54, v52),
              _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps(v53, v52, 16), v52, 226),
                _mm_shuffle_ps(_mm_shuffle_ps(v54, v53, 16), v53, 226)));
      v56 = _mm_mul_ps(v55, v55);
      v53.m128_f32[0] = fsqrt(
                          (float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0] + (float)(v35.m128_f32[0] * v35.m128_f32[0]))
                        + v56.m128_f32[0]);
      v57 = (__m128)0x3F800000u;
      v57.m128_f32[0] = 1.0 / v53.m128_f32[0];
      v58 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(v57, v57, 224), v55), _mm_sub_ps(v36, v25));
      v52.m128_f32[0] = (float)(fabs(
                                  (float)(_mm_shuffle_ps(v58, v58, 229).m128_f32[0]
                                        + (float)((float)(v35.m128_f32[0] * (float)(1.0 / v53.m128_f32[0]))
                                                * (float)(v33.m128_f32[0] - v101)))
                                + v58.m128_f32[0])
                              * (float)(v53.m128_f32[0] * 0.5))
                      / 3.0;
      ptr[v27 - 1] = v52.m128_f32[0];
      *volume = *volume + v52.m128_f32[0];
      LODWORD(v22[v26].x) = v47.m128_i32[0];
      LODWORD(v22[v26].y) = v49.m128_i32[0];
      v59 = _mm_sub_ps(v44, v49);
      v60 = _mm_sub_ps(v39, v49);
      v61 = v25;
      v62 = _mm_sub_ps(v48, v49);
      v35.m128_f32[0] = _mm_shuffle_ps(v49, v49, 229).m128_f32[0];
      LODWORD(v22[v26].z) = v35.m128_i32[0];
      centerOfMass->x = (float)(v47.m128_f32[0] * v52.m128_f32[0]) + centerOfMass->x;
      centerOfMass->y = (float)(v49.m128_f32[0] * v52.m128_f32[0]) + centerOfMass->y;
      centerOfMass->z = (float)(v35.m128_f32[0] * v52.m128_f32[0]) + centerOfMass->z;
      v63 = _mm_shuffle_ps(v47, v47, 224);
      v64 = _mm_sub_ps(v51, v63);
      v65 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v61, v43, 1), v43, 226), v63);
      v66 = _mm_shuffle_ps(v64, v64, 229);
      cofmPos = v66.m128_f32[0];
      v67 = _mm_shuffle_ps(v65, v65, 229);
      v53.m128_f32[0] = (float)((float)((float)(v65.m128_f32[0] + v66.m128_f32[0]) + v64.m128_f32[0]) + v67.m128_f32[0])
                      * v65.m128_f32[0];
      v66.m128_f32[0] = v66.m128_f32[0] + v64.m128_f32[0];
      v68 = _mm_mul_ps(_mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v66, v64, 0), v64, 226), v67), v64);
      v53.m128_f32[0] = (float)(v67.m128_f32[0] * v67.m128_f32[0])
                      + (float)((float)(_mm_shuffle_ps(v68, v68, 229).m128_f32[0] + v53.m128_f32[0]) + v68.m128_f32[0]);
      v69 = _mm_sub_ps(v45, v49);
      v70 = _mm_add_ps(
              _mm_mul_ps(v62, v62),
              _mm_add_ps(
                _mm_mul_ps(_mm_add_ps(v69, v62), v69),
                _mm_add_ps(
                  _mm_mul_ps(_mm_add_ps(_mm_add_ps(v60, v69), v62), v60),
                  _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(v59, v60), v69), v62), v59))));
      v71 = _mm_shuffle_ps(v70, v70, 229);
      v72 = v70;
      v72.m128_f32[0] = v70.m128_f32[0] + v71.m128_f32[0];
      v108 = v72;
      v71.m128_f32[0] = v71.m128_f32[0] + v53.m128_f32[0];
      v107 = v71;
      v70.m128_f32[0] = v70.m128_f32[0] + v53.m128_f32[0];
      v53.m128_f32[0] = v59.m128_f32[0] + v59.m128_f32[0];
      v73 = v59;
      v59.m128_f32[0] = _mm_shuffle_ps(v59, v59, 229).m128_f32[0];
      v71.m128_f32[0] = _mm_shuffle_ps(v60, v60, 229).m128_f32[0];
      v74 = _mm_shuffle_ps(v69, v69, 229);
      v106 = v73;
      v72.m128_f32[0] = (float)(v60.m128_f32[0] * v74.m128_f32[0])
                      + (float)((float)(v73.m128_f32[0] * v74.m128_f32[0])
                              + (float)((float)(v62.m128_f32[0] * v71.m128_f32[0])
                                      + (float)((float)(v69.m128_f32[0] * v71.m128_f32[0])
                                              + (float)((float)((float)(v60.m128_f32[0] + v60.m128_f32[0])
                                                              * v71.m128_f32[0])
                                                      + (float)((float)(v73.m128_f32[0] * v71.m128_f32[0])
                                                              + (float)((float)(v62.m128_f32[0] * v59.m128_f32[0])
                                                                      + (float)((float)(v69.m128_f32[0] * v59.m128_f32[0])
                                                                              + (float)((float)(v60.m128_f32[0]
                                                                                              * v59.m128_f32[0])
                                                                                      + (float)(v53.m128_f32[0]
                                                                                              * v59.m128_f32[0])))))))));
      v75 = v69;
      v95 = v69;
      v75.m128_f32[0] = v69.m128_f32[0] + v69.m128_f32[0];
      v76 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v75, v62, 0), v62, 226), v74);
      v63.m128_f32[0] = (float)(_mm_shuffle_ps(v76, v76, 229).m128_f32[0] + v72.m128_f32[0]) + v76.m128_f32[0];
      v77 = _mm_shuffle_ps(v62, v62, 229);
      v78 = v62;
      v78.m128_f32[0] = v62.m128_f32[0] + v62.m128_f32[0];
      v79 = _mm_mul_ps(_mm_unpacklo_ps(v78, v69), v77);
      v63.m128_f32[0] = (float)(_mm_shuffle_ps(v79, v79, 229).m128_f32[0]
                              + (float)((float)(v60.m128_f32[0] * v77.m128_f32[0])
                                      + (float)((float)(v73.m128_f32[0] * v77.m128_f32[0]) + v63.m128_f32[0])))
                      + v79.m128_f32[0];
      v69.m128_f32[0] = (float)(cofmPos * v74.m128_f32[0])
                      + (float)((float)(v65.m128_f32[0] * v74.m128_f32[0])
                              + (float)((float)(v71.m128_f32[0] * v67.m128_f32[0])
                                      + (float)((float)(v64.m128_f32[0] * v71.m128_f32[0])
                                              + (float)((float)((float)(cofmPos + cofmPos) * v71.m128_f32[0])
                                                      + (float)((float)(v65.m128_f32[0] * v71.m128_f32[0])
                                                              + (float)((float)(v59.m128_f32[0] * v67.m128_f32[0])
                                                                      + (float)((float)(v64.m128_f32[0] * v59.m128_f32[0])
                                                                              + (float)((float)(cofmPos * v59.m128_f32[0])
                                                                                      + (float)((float)(v65.m128_f32[0] + v65.m128_f32[0])
                                                                                              * v59.m128_f32[0])))))))));
      v80 = _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v95, v77, 1), v77, 226), v65);
      v79.m128_f32[0] = (float)(_mm_shuffle_ps(v80, v80, 229).m128_f32[0]
                              + (float)((float)(v74.m128_f32[0] * (float)(v64.m128_f32[0] + v64.m128_f32[0]))
                                      + v69.m128_f32[0]))
                      + v80.m128_f32[0];
      v81 = _mm_mul_ps(v64, v77);
      v77.m128_f32[0] = (float)(v77.m128_f32[0] * (float)(v67.m128_f32[0] + v67.m128_f32[0]))
                      + (float)((float)(_mm_shuffle_ps(v81, v81, 229).m128_f32[0] + v79.m128_f32[0]) + v81.m128_f32[0]);
      v59.m128_f32[0] = (float)((float)(cofmPos + cofmPos) * v60.m128_f32[0])
                      + (float)((float)(v65.m128_f32[0] * v60.m128_f32[0])
                              + (float)((float)(v73.m128_f32[0] * v67.m128_f32[0])
                                      + (float)((float)(v64.m128_f32[0] * v73.m128_f32[0])
                                              + (float)((float)(cofmPos * v73.m128_f32[0])
                                                      + (float)((float)(v65.m128_f32[0] + v65.m128_f32[0])
                                                              * v73.m128_f32[0])))));
      v79.m128_i32[0] = v65.m128_i32[0];
      v65.m128_f32[0] = v65.m128_f32[0] * v62.m128_f32[0];
      v5 = (float)(v67.m128_f32[0] + v67.m128_f32[0]) * v62.m128_f32[0];
      v82 = _mm_mul_ps(_mm_shuffle_ps(v62, v62, 224), v64);
      v69.m128_f32[0] = -(float)((float)((float)((float)((float)(_mm_shuffle_ps(v82, v82, 229).m128_f32[0]
                                                               + (float)(v65.m128_f32[0]
                                                                       + (float)((float)(v67.m128_f32[0]
                                                                                       * v95.m128_f32[0])
                                                                               + (float)((float)((float)(v64.m128_f32[0] + v64.m128_f32[0])
                                                                                               * v95.m128_f32[0])
                                                                                       + (float)((float)(cofmPos * v95.m128_f32[0])
                                                                                               + (float)((float)(v79.m128_f32[0] * v95.m128_f32[0]) + (float)((float)(v60.m128_f32[0] * v67.m128_f32[0]) + (float)((float)(v64.m128_f32[0] * v60.m128_f32[0]) + v59.m128_f32[0]))))))))
                                                       + v82.m128_f32[0])
                                               + v5)
                                       * v52.m128_f32[0])
                               / 20.0);
      G3D::Matrix3::Matrix3(
        &rkMatrix,
        v69.m128_f32[0],
        -(float)((float)(v77.m128_f32[0] * v52.m128_f32[0]) / 20.0),
        v69.m128_f32[0],
        fabs((float)(v107.m128_f32[0] * v52.m128_f32[0]) / 10.0),
        -(float)((float)(v63.m128_f32[0] * v52.m128_f32[0]) / 20.0),
        -(float)((float)(v77.m128_f32[0] * v52.m128_f32[0]) / 20.0),
        -(float)((float)(v63.m128_f32[0] * v52.m128_f32[0]) / 20.0),
        v5,
        fabs((float)(v70.m128_f32[0] * v52.m128_f32[0]) / 10.0));
      v28->elt[2][2] = rkMatrix.elt[2][2];
      v83 = *(_OWORD *)&rkMatrix.elt[0][0];
      *(_OWORD *)&v28->elt[1][1] = *(_OWORD *)&rkMatrix.elt[1][1];
      *(_OWORD *)&v28->elt[0][0] = v83;
      if ( v27 >= (int)v96 )
        break;
      v19 = *((_QWORD *)this + 4);
      ++v26;
      ++v28;
      ++v27;
      v29 = (const __m128i *)size;
    }
  }
  G3D::Matrix3::Matrix3(&rkMatrix, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, v5, 0.0);
  inertiaTensor->elt[2][2] = rkMatrix.elt[2][2];
  v84 = *(_OWORD *)&rkMatrix.elt[0][0];
  *(_OWORD *)&inertiaTensor->elt[1][1] = *(_OWORD *)&rkMatrix.elt[1][1];
  *(_OWORD *)&inertiaTensor->elt[0][0] = v84;
  v85 = *volume;
  if ( *volume <= 1.1754944e-38 )
  {
    *volume = 0.0;
    *(_QWORD *)&centerOfMass->x = 0;
    centerOfMass->z = 0.0;
    v86 = ptr;
  }
  else
  {
    centerOfMass->x = centerOfMass->x * (float)(1.0 / v85);
    centerOfMass->y = centerOfMass->y * (float)(1.0 / v85);
    centerOfMass->z = (float)(1.0 / v85) * centerOfMass->z;
    v86 = ptr;
    if ( (int)v96 > 0 )
    {
      v87 = 0;
      v88 = worldPos;
      v89 = iWorldAtCofm;
      do
      {
        RBX::Math::getIWorldAtPoint(&rkMatrix, centerOfMass, v88, v89, v86[v87]);
        G3D::Matrix3::operator+=(inertiaTensor, &rkMatrix);
        v86 = ptr;
        ++v87;
        ++v89;
        ++v88;
      }
      while ( v87 < (int)v96 );
    }
  }
  operator delete[](v86);
  operator delete[](worldPos);
  operator delete[](iWorldAtCofm);
}


// Address: 0x1e5d240 | Name: _ZN3RBX17KDTreeMeshWrapperC2ERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::KDTreeMeshWrapper::KDTreeMeshWrapper(RBX::KDTreeMeshWrapper *this, const std::string *str)
{
  RBX::CSGConvex *mData; // r12
  float *v3; // r13
  __int64 v4; // r15
  float *v5; // r14
  __int64 v6; // r15
  float v7; // xmm0_4
  float v8; // xmm4_4
  float v9; // xmm5_4
  float v10; // xmm2_4
  float v11; // xmm4_4
  unsigned __int64 v12; // rax
  RBX::Vector3 *v13; // rbp
  signed __int64 v14; // r13
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rax
  __int64 v17; // r15
  unsigned __int64 v18; // rax
  char *v19; // rax
  float *v20; // rsi
  _DWORD *v21; // rbx
  _DWORD *v22; // r14
  std::vector<unsigned int> *v23; // r13
  int v24; // r15d
  unsigned int v25; // eax
  unsigned int *v26; // rcx
  __int64 v27; // rcx
  const unsigned int *v28; // r8
  const unsigned int *v29; // rax
  size_t v30; // r14
  RBX::CSGConvex *v31; // rbp
  size_t v32; // rbx
  void *v33; // rdi
  struct _Unwind_Exception *v34; // rax
  void *v35; // rdi
  void *v36; // rdi
  void *v37; // rdi
  struct _Unwind_Exception *v38; // r14
  size_t mSize; // r15
  RBX::CSGConvex *v40; // rbx
  size_t v41; // rbp
  void *v42; // rdi
  RBX::KDTreeMeshWrapper *v43; // [rsp+10h] [rbp-E8h]
  RBX::ArrayDynamic<RBX::CSGConvex> v44; // [rsp+18h] [rbp-E0h] BYREF
  char *v45; // [rsp+38h] [rbp-C0h]
  float v46; // [rsp+44h] [rbp-B4h]
  float v47; // [rsp+48h] [rbp-B0h]
  unsigned int __x; // [rsp+4Ch] [rbp-ACh] BYREF
  std::vector<unsigned int> *v49; // [rsp+50h] [rbp-A8h]
  RBX::KDTree *v50; // [rsp+58h] [rbp-A0h]
  RBX::CSGConvex *v51; // [rsp+60h] [rbp-98h]
  unsigned __int64 v52; // [rsp+68h] [rbp-90h]
  __int64 v53; // [rsp+70h] [rbp-88h]
  int currentVersion; // [rsp+7Ch] [rbp-7Ch] BYREF
  btVector3 scale; // [rsp+80h] [rbp-78h] BYREF
  RBX::TriangleMesh::InertiaData inertiaOut; // [rsp+90h] [rbp-68h] BYREF

  v49 = (RBX::KDTreeMeshWrapper *)((char *)this + 24);
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0;
  *(_OWORD *)this = 0;
  v43 = this;
  RBX::KDTree::KDTree((RBX::KDTreeMeshWrapper *)((char *)this + 48));
  v50 = (RBX::KDTreeMeshWrapper *)((char *)this + 48);
  *(_OWORD *)&inertiaOut.volume = 0;
  RBX::TriangleMesh::getDecompConvexes(&v44, str, &currentVersion, &scale, &inertiaOut, 0, 0, 0);
  if ( v44.mSize )
  {
    mData = v44.mData;
    v51 = (RBX::CSGConvex *)((char *)v44.mData + 120 * v44.mSize);
    do
    {
      v3 = (float *)*((_QWORD *)this + 1);
      v52 = (unsigned __int64)v3 - *(_QWORD *)this;
      v4 = *((_QWORD *)mData + 1);
      if ( v4 )
      {
        v5 = *(float **)mData;
        v6 = *(_QWORD *)mData + 16 * v4;
        v53 = v6;
        while ( 1 )
        {
          v7 = v5[1];
          v8 = v5[2];
          v9 = (float)((float)(*((float *)mData + 16) * v8)
                     + (float)((float)(*((float *)mData + 15) * v7) + (float)(*((float *)mData + 14) * *v5)))
             + *((float *)mData + 26);
          v10 = (float)((float)(*((float *)mData + 20) * v8)
                      + (float)((float)(*((float *)mData + 19) * v7) + (float)(*((float *)mData + 18) * *v5)))
              + *((float *)mData + 27);
          v11 = (float)((float)(v8 * *((float *)mData + 24))
                      + (float)((float)(v7 * *((float *)mData + 23)) + (float)(*v5 * *((float *)mData + 22))))
              + *((float *)mData + 28);
          v12 = *((_QWORD *)this + 2);
          if ( (unsigned __int64)v3 >= v12 )
          {
            v13 = *(RBX::Vector3 **)this;
            v14 = (signed __int64)v3 - *(_QWORD *)this;
            v15 = 0xAAAAAAAAAAAAAAABLL * (v14 >> 2);
            if ( v15 + 1 > 0x1555555555555555LL )
            {
              std::__vector_base_common<true>::__throw_length_error(this);
              v38 = v34;
              if ( !v44.mNoInit )
              {
                mSize = v44.mSize;
                if ( v44.mSize )
                {
                  v40 = v44.mData;
                  v41 = 0;
                  do
                  {
                    v42 = (void *)*((_QWORD *)v40 + 4);
                    if ( v42 )
                    {
                      *((_QWORD *)v40 + 5) = v42;
                      operator delete(v42);
                    }
                    *((_QWORD *)v40 + 1) = 0;
                    if ( *((_QWORD *)v40 + 2) )
                    {
                      RBX::Memory::deallocateAligned(*(void **)v40);
                      *((_QWORD *)v40 + 2) = 0;
                      *(_QWORD *)v40 = 0;
                    }
                    ++v41;
                    v40 = (RBX::CSGConvex *)((char *)v40 + 120);
                  }
                  while ( v41 < mSize );
                }
              }
              v44.mSize = 0;
              if ( v44.mCapacity )
              {
                RBX::Memory::deallocateAligned(v44.mData);
                v44.mCapacity = 0;
                v44.mData = 0;
              }
              v35 = (void *)*((_QWORD *)v43 + 9);
              if ( v35 )
              {
                *((_QWORD *)v43 + 10) = v35;
                operator delete(v35);
              }
              v36 = *(void **)v49;
              if ( *(_QWORD *)v49 )
              {
                *((_QWORD *)v43 + 4) = v36;
                operator delete(v36);
              }
              v37 = *(void **)v43;
              if ( *(_QWORD *)v43 )
              {
                *((_QWORD *)v43 + 1) = v37;
                operator delete(v37);
              }
              _Unwind_Resume(v38);
            }
            v16 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v12 - (_QWORD)v13) >> 2);
            v17 = 0x1555555555555555LL;
            if ( v16 > 0xAAAAAAAAAAAAAA9LL )
              goto LABEL_13;
            v18 = 2 * v16;
            if ( v18 < v15 + 1 )
              v18 = v15 + 1;
            v17 = v18;
            if ( v18 )
            {
LABEL_13:
              v46 = v10;
              v47 = v9;
              *(float *)&v45 = v11;
              v19 = (char *)operator new(12 * v17);
              v11 = *(float *)&v45;
              v9 = v47;
              v10 = v46;
            }
            else
            {
              v17 = 0;
              v19 = 0;
            }
            v20 = (float *)&v19[4 * (v14 >> 2)];
            v45 = &v19[12 * v17];
            *v20 = v9;
            v20[1] = v10;
            v20[2] = v11;
            if ( v14 > 0 )
              memcpy(&v20[3 * (v14 / -12)], v13, v14);
            *(_QWORD *)v43 = &v20[3 * (v14 / -12)];
            this = v43;
            *((_QWORD *)v43 + 1) = v20 + 3;
            *((_QWORD *)v43 + 2) = v45;
            v6 = v53;
            if ( v13 )
              operator delete(v13);
          }
          else
          {
            *v3 = v9;
            v3[1] = v10;
            v3[2] = v11;
            *((_QWORD *)this + 1) += 12LL;
          }
          v5 += 4;
          if ( v5 == (float *)v6 )
            break;
          v3 = (float *)*((_QWORD *)this + 1);
        }
      }
      v21 = (_DWORD *)*((_QWORD *)mData + 4);
      v22 = (_DWORD *)*((_QWORD *)mData + 5);
      v23 = v49;
      if ( v21 != v22 )
      {
        v24 = -1431655765 * (v52 >> 2);
        do
        {
          v25 = v24 + *v21;
          __x = v25;
          v26 = (unsigned int *)*((_QWORD *)this + 4);
          if ( (unsigned __int64)v26 >= *((_QWORD *)this + 5) )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(v23, &__x);
          }
          else
          {
            *v26 = v25;
            *((_QWORD *)this + 4) = v26 + 1;
          }
          ++v21;
        }
        while ( v22 != v21 );
      }
      mData = (RBX::CSGConvex *)((char *)mData + 120);
    }
    while ( mData != v51 );
  }
  v27 = *((_QWORD *)this + 1);
  if ( *(_QWORD *)this != v27 )
  {
    v28 = (const unsigned int *)*((_QWORD *)this + 3);
    v29 = (const unsigned int *)*((_QWORD *)this + 4);
    if ( v28 != v29 )
      RBX::KDTree::build(
        v50,
        *(const RBX::Vector3 **)this,
        0,
        0xAAAAAAAAAAAAAAABLL * ((v27 - *(_QWORD *)this) >> 2),
        v28,
        (v29 - v28) / 3uLL);
  }
  if ( !v44.mNoInit )
  {
    v30 = v44.mSize;
    if ( v44.mSize )
    {
      v31 = v44.mData;
      v32 = 0;
      do
      {
        v33 = (void *)*((_QWORD *)v31 + 4);
        if ( v33 )
        {
          *((_QWORD *)v31 + 5) = v33;
          operator delete(v33);
        }
        *((_QWORD *)v31 + 1) = 0;
        if ( *((_QWORD *)v31 + 2) )
        {
          RBX::Memory::deallocateAligned(*(void **)v31);
          *((_QWORD *)v31 + 2) = 0;
          *(_QWORD *)v31 = 0;
        }
        ++v32;
        v31 = (RBX::CSGConvex *)((char *)v31 + 120);
      }
      while ( v32 < v30 );
    }
  }
  v44.mSize = 0;
  if ( v44.mCapacity )
  {
    RBX::Memory::deallocateAligned(v44.mData);
    v44.mCapacity = 0;
    v44.mData = 0;
  }
}


// Address: 0x1e5d7e0 | Name: _ZN3RBX12TriangleMesh17getDecompConvexesERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERiR9btVector3RNS0_11InertiaDataEbPSB_SF_
RBX::ArrayDynamic<RBX::CSGConvex> *__fastcall RBX::TriangleMesh::getDecompConvexes(
        RBX::ArrayDynamic<RBX::CSGConvex> *__return_ptr retstr,
        const std::string *data,
        int *currentVersion,
        __m128i *scale,
        RBX::TriangleMesh::InertiaData *inertiaOut,
        bool dataHasScale,
        btVector3 *aabbMinOut,
        btVector3 *aabbMaxOut)
{
  RBX::ArrayDynamic<RBX::CSGConvex> *v10; // rbx
  __int128 *v11; // r13
  __int32 v12; // r14d
  __m128i *v13; // rcx
  __m128i v14; // xmm1
  unsigned int v15; // eax
  unsigned int v16; // edx
  void *v17; // rsi
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rbx
  void *Aligned; // rax
  void *v24; // r14
  btVector3 *v25; // rsi
  btVector3 *v26; // rbp
  unsigned __int64 v27; // rax
  unsigned __int64 i; // rbx
  float v29; // r15d
  float v30; // r13d
  float v31; // r14d
  __int64 v32; // rdx
  unsigned __int64 v33; // r12
  void *v34; // rax
  void *v35; // rbp
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rbx
  int v40; // r12d
  int v41; // r15d
  int v42; // r13d
  __int64 v43; // rdx
  unsigned __int64 v44; // rbp
  void *v45; // rax
  void *v46; // r14
  __int64 v47; // rax
  __int64 v48; // rcx
  float v49; // xmm2_4
  float v50; // xmm0_4
  float v51; // xmm1_4
  float v52; // xmm2_4
  float v53; // xmm8_4
  float v54; // xmm11_4
  float v55; // xmm7_4
  float v56; // xmm0_4
  float v57; // xmm3_4
  float v58; // xmm5_4
  float v59; // xmm1_4
  float v60; // xmm13_4
  float v61; // xmm2_4
  size_t mSize; // rax
  size_t mCapacity; // rcx
  __int64 v64; // rdx
  bool v65; // zf
  size_t v66; // rax
  __int64 v67; // rcx
  size_t v68; // rsi
  RBX::CSGConvex *mData; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  size_t v72; // rax
  __int64 v73; // rcx
  size_t v74; // rsi
  unsigned int v76; // [rsp+0h] [rbp-278h] BYREF
  bool v77; // [rsp+7h] [rbp-271h]
  unsigned int v78; // [rsp+8h] [rbp-270h] BYREF
  unsigned int v79; // [rsp+Ch] [rbp-26Ch] BYREF
  __m128i vector; // [rsp+10h] [rbp-268h] BYREF
  RBX::ArrayDynamic<RBX::CSGConvex> *v81; // [rsp+20h] [rbp-258h]
  unsigned int v82; // [rsp+28h] [rbp-250h] BYREF
  unsigned int v83; // [rsp+2Ch] [rbp-24Ch] BYREF
  _BYTE src[25]; // [rsp+30h] [rbp-248h] BYREF
  unsigned int v85; // [rsp+4Ch] [rbp-22Ch]
  __m128i v86; // [rsp+50h] [rbp-228h] BYREF
  __int64 v87; // [rsp+60h] [rbp-218h]
  __int128 v88; // [rsp+68h] [rbp-210h]
  __int128 v89; // [rsp+78h] [rbp-200h]
  __int128 v90; // [rsp+88h] [rbp-1F0h]
  __m128i v91; // [rsp+98h] [rbp-1E0h] BYREF
  __m128i *v92; // [rsp+A8h] [rbp-1D0h]
  RBX::TriangleMesh::InertiaData *v93; // [rsp+B0h] [rbp-1C8h]
  float v94; // [rsp+B8h] [rbp-1C0h]
  float v95; // [rsp+BCh] [rbp-1BCh]
  int v96; // [rsp+C0h] [rbp-1B8h] BYREF
  __int16 v97; // [rsp+C4h] [rbp-1B4h]
  __int128 *v98; // [rsp+C8h] [rbp-1B0h]
  _DWORD v99[4]; // [rsp+D0h] [rbp-1A8h] BYREF
  __int128 v100; // [rsp+E0h] [rbp-198h] BYREF
  int *v101; // [rsp+F0h] [rbp-188h]
  _QWORD v102[3]; // [rsp+F8h] [rbp-180h] BYREF
  unsigned __int64 v103; // [rsp+110h] [rbp-168h]
  unsigned __int64 v104; // [rsp+118h] [rbp-160h]
  __int128 v105; // [rsp+138h] [rbp-140h]
  void *v106[2]; // [rsp+148h] [rbp-130h]
  int v107; // [rsp+158h] [rbp-120h]
  _QWORD v108[18]; // [rsp+160h] [rbp-118h] BYREF
  int v109; // [rsp+1F0h] [rbp-88h]
  __m128i v110; // [rsp+200h] [rbp-78h] BYREF
  void *ptr[2]; // [rsp+210h] [rbp-68h] BYREF
  __int64 v112; // [rsp+220h] [rbp-58h]
  __int32 v113; // [rsp+228h] [rbp-50h]
  __int64 v114; // [rsp+22Ch] [rbp-4Ch]
  __int32 v115; // [rsp+234h] [rbp-44h]
  unsigned __int64 v116; // [rsp+240h] [rbp-38h]

  v93 = inertiaOut;
  v92 = scale;
  v10 = retstr;
  v116 = __readfsqword(0x28u);
  *(_OWORD *)((char *)&retstr->mSize + 1) = 0;
  retstr->RBX::ArrayBase<RBX::CSGConvex> = 0;
  retstr->mAlignment = 16;
  v108[0] = &off_2875320;
  v100 = (unsigned __int64)&off_28752F8;
  v81 = retstr;
  std::ios_base::init((std::ios_base *)v108, v102);
  v108[17] = 0;
  v109 = -1;
  *(_QWORD *)&v100 = &off_28751B0;
  v108[0] = off_2875200;
  v101 = &off_28751D8;
  std::streambuf::basic_streambuf(v102);
  v102[0] = &off_28753A8;
  *(_OWORD *)v106 = 0;
  v105 = 0;
  v107 = 24;
  std::stringbuf::str((std::stringbuf *)v102, data);
  if ( dataHasScale )
  {
    *(_DWORD *)src = 0;
    std::istream::read(&v100, src, 4);
    if ( *(unsigned int *)src >= 0x11uLL )
      RBX::throw_runtime_error("Invalid TriangleMesh scaleStride.");
    v11 = &v100;
    std::istream::read(&v100, v92, *(unsigned int *)src);
  }
  else
  {
    *v92 = _mm_load_si128((const __m128i *)&xmmword_3E58F0);
    v11 = &v100;
  }
  v97 = 0;
  v96 = 0;
  std::istream::read(&v100, &v96, 6);
  std::istream::read(&v100, currentVersion, 4);
  if ( *currentVersion )
  {
    if ( *currentVersion == 6 )
    {
      std::istream::read(&v100, ptr, 40);
      *(_DWORD *)src = ptr[0];
      *(void **)&src[4] = *(void **)((char *)ptr + 4);
      *(_DWORD *)&src[12] = HIDWORD(ptr[1]);
      vector.m128i_i32[2] = v113;
      vector.m128i_i64[0] = v112;
      G3D::Matrix3::setColumn((G3D::Matrix3 *)&src[16], 0, (const G3D::Vector3 *)&vector);
      v12 = vector.m128i_i32[2];
      vector.m128i_i32[0] = vector.m128i_i32[1];
      *(__int64 *)((char *)vector.m128i_i64 + 4) = v114;
      G3D::Matrix3::setColumn((G3D::Matrix3 *)&src[16], 1, (const G3D::Vector3 *)&vector);
      vector.m128i_i64[0] = __PAIR64__(vector.m128i_u32[2], v12);
      vector.m128i_i32[2] = v115;
      G3D::Matrix3::setColumn((G3D::Matrix3 *)&src[16], 2, (const G3D::Vector3 *)&vector);
      v13 = (__m128i *)v93;
      *(_OWORD *)&v93->volume = *(_OWORD *)src;
      v14 = _mm_loadu_si128(&v86);
      v13[1] = _mm_loadu_si128((const __m128i *)&src[16]);
      v13[2] = v14;
      v13[3].m128i_i32[0] = v87;
    }
    v77 = aabbMinOut != 0 && aabbMaxOut != 0;
    v98 = &v100;
    while ( 1 )
    {
      if ( v103 >= v104 )
      {
        if ( (*(__int64 (__fastcall **)(_QWORD *))(v102[0] + 56LL))(v102) <= 0 )
          break;
      }
      else if ( (__int64)(v104 - v103) <= 0 )
      {
        break;
      }
      memset(src, 0, sizeof(src));
      v85 = 16;
      v86 = 0;
      v87 = 0;
      v76 = 0;
      v79 = 0;
      *(_OWORD *)ptr = 0;
      v112 = 0;
      v83 = 0;
      v82 = 0;
      std::istream::read(v11, &v83, 4);
      if ( v83 >= 0x11uLL )
        RBX::throw_runtime_error("Invalid TriangleMesh translationStride.");
      std::istream::read(v11, &v110, v83);
      std::istream::read(v11, &v82, 4);
      if ( v82 >= 0x11uLL )
        RBX::throw_runtime_error("Invalid TriangleMesh rotationStride.");
      std::istream::read(v11, v99, v82);
      vector = v110;
      LODWORD(v92) = v99[0];
      LODWORD(v93) = v99[1];
      v94 = *(float *)&v99[2];
      v95 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(v99[3])));
      v78 = 0;
      std::istream::read(v11, &v76, 4);
      std::istream::read(v11, &v78, 4);
      v15 = v78;
      if ( v78 >= 5 )
        RBX::throw_runtime_error("Invalid TriangleMesh vertexStride.");
      v16 = v76;
      v17 = ptr[0];
      v18 = ((char *)ptr[1] - (char *)ptr[0]) >> 2;
      if ( v18 >= v76 )
      {
        if ( v18 > v76 )
          ptr[1] = (char *)ptr[0] + 4 * v76;
      }
      else
      {
        std::vector<float>::__append((std::vector<float> *)ptr, v76 - v18);
        v17 = ptr[0];
        v15 = v78;
        v16 = v76;
      }
      std::istream::read(v11, v17, v15 * v16);
      std::istream::read(v11, &v79, 4);
      v19 = v79;
      v20 = v86.m128i_i64[0];
      v21 = (v86.m128i_i64[1] - v86.m128i_i64[0]) >> 2;
      if ( v21 >= v79 )
      {
        if ( v21 > v79 )
          v86.m128i_i64[1] = v86.m128i_i64[0] + 4LL * v79;
      }
      else
      {
        std::vector<unsigned int>::__append((std::vector<unsigned int> *)&v86, v79 - v21);
        v20 = v86.m128i_i64[0];
        v19 = v79;
      }
      std::istream::read(v11, v20, 4 * v19);
      if ( v76 >= 3uLL )
      {
        v22 = v76 / 3uLL;
        if ( *(_QWORD *)&src[16] < v22 )
        {
          Aligned = RBX::Memory::allocateAligned(16 * v22, v85);
          v24 = Aligned;
          if ( Aligned )
          {
            memcpy(Aligned, *(const void **)src, 16LL * *(_QWORD *)&src[8]);
            if ( *(_QWORD *)&src[16] )
              RBX::Memory::deallocateAligned(*(void **)src);
            *(_QWORD *)src = v24;
            *(_QWORD *)&src[16] = v22;
          }
        }
      }
      if ( v77 )
      {
        v25 = aabbMaxOut;
        v26 = aabbMinOut;
        if ( v76 >= 3 )
        {
          v27 = *(_QWORD *)&src[8];
          for ( i = 0; i < v76 / 3uLL; ++i )
          {
            v29 = *((float *)ptr[0] + 3 * i);
            v30 = *((float *)ptr[0] + 3 * i + 1);
            v31 = *((float *)ptr[0] + 3 * i + 2);
            if ( *(_QWORD *)&src[16] == v27 )
            {
              v32 = 2 * v27;
              if ( !v27 )
                v32 = 2;
              do
              {
                v33 = v32;
                v32 *= 2;
              }
              while ( v33 < v27 + 1 );
              if ( v27 < v33 )
              {
                if ( 16 * v33 )
                {
                  v34 = RBX::Memory::allocateAligned(16 * v33, v85);
                  v25 = aabbMaxOut;
                  v26 = aabbMinOut;
                  if ( v34 )
                  {
                    v35 = v34;
                    memcpy(v34, *(const void **)src, 16LL * *(_QWORD *)&src[8]);
                    if ( *(_QWORD *)&src[16] )
                      RBX::Memory::deallocateAligned(*(void **)src);
                    *(_QWORD *)src = v35;
                    *(_QWORD *)&src[16] = v33;
                    v25 = aabbMaxOut;
                    v26 = aabbMinOut;
                  }
                }
              }
            }
            v36 = *(_QWORD *)src;
            v37 = 16LL * *(_QWORD *)&src[8];
            *(float *)(*(_QWORD *)src + v37) = v29;
            *(float *)(v36 + v37 + 4) = v30;
            *(float *)(v36 + v37 + 8) = v31;
            *(_DWORD *)(v36 + v37 + 12) = 0;
            v27 = ++*(_QWORD *)&src[8];
            if ( v26->m_floats[0] > v29 )
              v26->m_floats[0] = v29;
            if ( v26->m_floats[1] > v30 )
              v26->m_floats[1] = v30;
            if ( v26->m_floats[2] > v31 )
              v26->m_floats[2] = v31;
            if ( v26->m_floats[3] <= 0.0 )
            {
              if ( v29 > v25->m_floats[0] )
                goto LABEL_34;
            }
            else
            {
              v26->m_floats[3] = 0.0;
              if ( v29 > v25->m_floats[0] )
              {
LABEL_34:
                v25->m_floats[0] = v29;
                if ( v30 <= v25->m_floats[1] )
                  goto LABEL_35;
                goto LABEL_57;
              }
            }
            if ( v30 <= v25->m_floats[1] )
            {
LABEL_35:
              if ( v31 > v25->m_floats[2] )
                goto LABEL_36;
              goto LABEL_58;
            }
LABEL_57:
            v25->m_floats[1] = v30;
            if ( v31 > v25->m_floats[2] )
            {
LABEL_36:
              v25->m_floats[2] = v31;
              if ( v25->m_floats[3] >= 0.0 )
                continue;
LABEL_59:
              v25->m_floats[3] = 0.0;
              continue;
            }
LABEL_58:
            if ( v25->m_floats[3] < 0.0 )
              goto LABEL_59;
          }
        }
      }
      else if ( v76 >= 3 )
      {
        v38 = *(_QWORD *)&src[8];
        v39 = 0;
        do
        {
          v40 = *((_DWORD *)ptr[0] + 3 * v39);
          v41 = *((_DWORD *)ptr[0] + 3 * v39 + 1);
          v42 = *((_DWORD *)ptr[0] + 3 * v39 + 2);
          if ( *(_QWORD *)&src[16] == v38 )
          {
            v43 = 2;
            if ( v38 )
              v43 = 2 * v38;
            do
            {
              v44 = v43;
              v43 *= 2;
            }
            while ( v44 < v38 + 1 );
            if ( v38 < v44 )
            {
              if ( 16 * v44 )
              {
                v45 = RBX::Memory::allocateAligned(16 * v44, v85);
                v46 = v45;
                if ( v45 )
                {
                  memcpy(v45, *(const void **)src, 16LL * *(_QWORD *)&src[8]);
                  if ( *(_QWORD *)&src[16] )
                    RBX::Memory::deallocateAligned(*(void **)src);
                  *(_QWORD *)src = v46;
                  *(_QWORD *)&src[16] = v44;
                }
              }
            }
          }
          v47 = *(_QWORD *)src;
          v48 = 16LL * *(_QWORD *)&src[8];
          *(_DWORD *)(*(_QWORD *)src + v48) = v40;
          *(_DWORD *)(v47 + v48 + 4) = v41;
          *(_DWORD *)(v47 + v48 + 8) = v42;
          *(_DWORD *)(v47 + v48 + 12) = 0;
          v38 = ++*(_QWORD *)&src[8];
          ++v39;
        }
        while ( v39 < v76 / 3uLL );
      }
      v49 = 2.0
          / (float)((float)(v95 * v95)
                  + (float)((float)(v94 * v94)
                          + (float)((float)(*(float *)&v93 * *(float *)&v93) + (float)(*(float *)&v92 * *(float *)&v92))));
      v50 = *(float *)&v92 * v49;
      v51 = *(float *)&v93 * v49;
      v52 = v49 * v94;
      v53 = v95 * v50;
      v54 = v95 * v51;
      v55 = v95 * v52;
      v56 = v50 * *(float *)&v92;
      v57 = *(float *)&v92 * v51;
      v58 = *(float *)&v92 * v52;
      v59 = v51 * *(float *)&v93;
      v60 = *(float *)&v93 * v52;
      v61 = v52 * v94;
      *(float *)&v88 = 1.0 - (float)(v59 + v61);
      *((float *)&v88 + 1) = v57 - v55;
      *((float *)&v88 + 2) = v58 + v54;
      HIDWORD(v88) = 0;
      *(float *)&v89 = v57 + v55;
      *((float *)&v89 + 1) = 1.0 - (float)(v61 + v56);
      *((float *)&v89 + 2) = v60 - v53;
      HIDWORD(v89) = 0;
      *(float *)&v90 = v58 - v54;
      *((float *)&v90 + 1) = v60 + v53;
      *((float *)&v90 + 2) = 1.0 - (float)(v59 + v56);
      HIDWORD(v90) = 0;
      v91 = _mm_load_si128(&vector);
      v10 = v81;
      mSize = v81->mSize;
      mCapacity = v81->mCapacity;
      if ( stru_2AB03D8.value )
      {
        v11 = v98;
        if ( mCapacity == mSize )
        {
          v64 = 2 * mCapacity;
          v65 = mCapacity == 0;
          v66 = mCapacity + 1;
          v67 = 2;
          if ( !v65 )
            v67 = v64;
          do
          {
            v68 = v67;
            v67 *= 2;
          }
          while ( v68 < v66 );
          RBX::ArrayDynamic<RBX::CSGConvex>::reserve(v81, v68);
          mSize = v10->mSize;
        }
        mData = v10->mData;
        v70 = 120 * mSize;
        *(_OWORD *)((char *)mData + v70) = *(_OWORD *)src;
        *(_QWORD *)((char *)mData + v70 + 16) = *(_QWORD *)&src[16];
        *((_BYTE *)mData + v70 + 24) = src[24];
        *(_DWORD *)((char *)mData + v70 + 28) = v85;
        memset(src, 0, 24);
        *(_OWORD *)((char *)mData + v70 + 32) = 0;
        *(_QWORD *)((char *)mData + v70 + 48) = 0;
        *(__m128i *)((char *)mData + v70 + 32) = v86;
        *(_QWORD *)((char *)mData + v70 + 48) = v87;
        v86 = 0;
        v87 = 0;
        *(_OWORD *)((char *)mData + v70 + 56) = v88;
        *(_OWORD *)((char *)mData + v70 + 72) = v89;
        *(_OWORD *)((char *)mData + v70 + 88) = v90;
        *(__m128i *)((char *)mData + v70 + 104) = _mm_loadu_si128(&v91);
      }
      else
      {
        v11 = v98;
        if ( mCapacity == mSize )
        {
          v71 = 2 * mCapacity;
          v65 = mCapacity == 0;
          v72 = mCapacity + 1;
          v73 = 2;
          if ( !v65 )
            v73 = v71;
          do
          {
            v74 = v73;
            v73 *= 2;
          }
          while ( v74 < v72 );
          RBX::ArrayDynamic<RBX::CSGConvex>::reserve(v81, v74);
          mSize = v10->mSize;
        }
        RBX::CSGConvex::CSGConvex((RBX::CSGConvex *)((char *)v10->mData + 120 * mSize), (const RBX::CSGConvex *)src);
      }
      ++v10->mSize;
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      if ( v86.m128i_i64[0] )
      {
        v86.m128i_i64[1] = v86.m128i_i64[0];
        operator delete((void *)v86.m128i_i64[0]);
      }
      *(_QWORD *)&src[8] = 0;
      if ( *(_QWORD *)&src[16] )
      {
        RBX::Memory::deallocateAligned(*(void **)src);
        *(_QWORD *)&src[16] = 0;
        *(_QWORD *)src = 0;
      }
    }
  }
  *(_QWORD *)&v100 = &off_28751B0;
  v108[0] = off_2875200;
  v101 = &off_28751D8;
  v102[0] = &off_28753A8;
  if ( (v105 & 1) != 0 )
    operator delete(v106[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v100, off_2875218);
  std::ios::~ios();
  return v10;
}


// Address: 0x1e5e6b0 | Name: _ZN3RBX17KDTreeMeshWrapperD2Ev
void __fastcall RBX::KDTreeMeshWrapper::~KDTreeMeshWrapper(RBX::KDTreeMeshWrapper *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi

  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    *((_QWORD *)this + 10) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    *((_QWORD *)this + 4) = v3;
    operator delete(v3);
  }
  v4 = *(void **)this;
  if ( *(_QWORD *)this )
  {
    *((_QWORD *)this + 1) = v4;
    operator delete(v4);
  }
}


// Address: 0x1e5e6f0 | Name: _ZN3RBX12TriangleMeshC2Ev
void __fastcall RBX::TriangleMesh::TriangleMesh(RBX::TriangleMesh *this)
{
  RBX::Block *v2; // rax
  btCollisionObject *v3; // r15
  btCollisionObject *px; // rdi

  *(_QWORD *)&this->size.x = 0;
  this->size.z = 0.0;
  *(_OWORD *)&this->bulletCollisionObject.px = 0;
  this->_vptr$Geometry = (int (**)(void))&off_29A1280;
  this->physicalVolume = 0.0;
  *(_OWORD *)&this->boundingBoxMesh = 0;
  this->kdTreeMesh.entry = 0;
  *(_QWORD *)&this->kdTreeScale.x = 0x3F8000003F800000LL;
  *(_OWORD *)&this->kdTreeScale.z = 0x3F800000u;
  *(_OWORD *)&this->boundingBoxMult.x = xmmword_3E58F0;
  *(_QWORD *)&this->centerOfMass.y = 0;
  v2 = (RBX::Block *)operator new(0x50u);
  *(_QWORD *)&v2->size.x = 0;
  v2->size.z = 0.0;
  v2->bulletCollisionObject.px = 0;
  v2->mesh = 0;
  v2->_vptr$Geometry = (int (**)(void))&off_299D8F0;
  *(_OWORD *)&v2->bulletBoxShape.entry = 0;
  *(_OWORD *)&v2->blockCorners.entry = 0;
  this->boundingBoxMesh = v2;
  v3 = (btCollisionObject *)btAlignedAllocInternal(0x128u, 16);
  btCollisionObject::btCollisionObject(v3);
  px = this->bulletCollisionObject.px;
  this->bulletCollisionObject.px = v3;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
}


// Address: 0x1e5e840 | Name: _ZN3RBX12TriangleMeshD2Ev
void __fastcall RBX::TriangleMesh::~TriangleMesh(RBX::TriangleMesh *this)
{
  RBX::Block *boundingBoxMesh; // rdi
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *entry; // rdi
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *v4; // rdi
  btCollisionObject *px; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_29A1280;
  boundingBoxMesh = this->boundingBoxMesh;
  if ( boundingBoxMesh )
    (*((void (__fastcall **)(RBX::Block *))boundingBoxMesh->_vptr$Geometry + 2))(boundingBoxMesh);
  entry = this->kdTreeMesh.entry;
  if ( entry )
    RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::returnToken(entry);
  v4 = this->compound.entry;
  if ( v4 )
    RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::returnToken(v4);
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  px = this->bulletCollisionObject.px;
  if ( px )
    (*((void (__fastcall **)(btCollisionObject *))px->_vptr$btCollisionObject + 2))(px);
}


// Address: 0x1e5e8b0 | Name: _ZN3RBX12TriangleMeshD0Ev
void __fastcall RBX::TriangleMesh::~TriangleMesh(RBX::TriangleMesh *this)
{
  RBX::TriangleMesh::~TriangleMesh(this);
  operator delete(this);
}


// Address: 0x1e5e8d0 | Name: _ZN3RBX12TriangleMesh24setStaticMeshData_legacyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RK9btVector3
void __fastcall RBX::TriangleMesh::setStaticMeshData_legacy(
        RBX::TriangleMesh *this,
        const std::string *key,
        const std::string *data,
        const btVector3 *scale)
{
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *v4; // rax
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *entry; // rdi
  float v9; // ecx
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *v10; // [rsp+0h] [rbp-28h]

  v10 = v4;
  if ( RBX::TriangleMesh::validateDataVersions(data, &this->version) )
  {
    RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::getToken(key, data);
    entry = this->kdTreeMesh.entry;
    if ( entry )
      RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::returnToken(entry);
    this->kdTreeMesh.entry = v10;
    v9 = scale->m_floats[2];
    *(_QWORD *)&this->kdTreeScale.x = *(_QWORD *)scale->m_floats;
    this->kdTreeScale.z = v9;
  }
}


// Address: 0x1e5e960 | Name: _ZN3RBX12TriangleMesh20validateDataVersionsERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERi
bool __fastcall RBX::TriangleMesh::validateDataVersions(const std::string *data, int *version)
{
  bool v2; // bl
  char s1[4]; // [rsp+8h] [rbp-150h] BYREF
  __int16 v5; // [rsp+Ch] [rbp-14Ch]
  __int128 v6; // [rsp+10h] [rbp-148h] BYREF
  int *v7; // [rsp+20h] [rbp-138h]
  _QWORD v8[8]; // [rsp+28h] [rbp-130h] BYREF
  __int128 v9; // [rsp+68h] [rbp-F0h]
  void *ptr[2]; // [rsp+78h] [rbp-E0h]
  int v11; // [rsp+88h] [rbp-D0h]
  _QWORD v12[18]; // [rsp+90h] [rbp-C8h] BYREF
  int v13; // [rsp+120h] [rbp-38h]

  v12[0] = &off_2875320;
  v6 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v12, v8);
  v12[17] = 0;
  v13 = -1;
  *(_QWORD *)&v6 = &off_28751B0;
  v12[0] = off_2875200;
  v7 = &off_28751D8;
  std::streambuf::basic_streambuf(v8);
  v8[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  v11 = 24;
  std::stringbuf::str((std::stringbuf *)v8, data);
  v5 = 0;
  *(_DWORD *)s1 = 0;
  std::istream::read(&v6, s1, 6);
  if ( !strncmp(s1, "CSGPHS", 6u) )
  {
    std::istream::read(&v6, version, 4);
    v2 = *version >= dword_2862938;
  }
  else
  {
    *version = -1;
    v2 = 0;
  }
  *(_QWORD *)&v6 = &off_28751B0;
  v12[0] = off_2875200;
  v7 = &off_28751D8;
  v8[0] = &off_28753A8;
  if ( (v9 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v6, off_2875218);
  std::ios::~ios();
  return v2;
}


// Address: 0x1e5eb80 | Name: _ZN3RBX18validateDataHeaderERNSt3__118basic_stringstreamIcNS0_11char_traitsIcEENS0_9allocatorIcEEEE
bool __fastcall RBX::validateDataHeader(std::stringstream *streamOut)
{
  char s1[4]; // [rsp+8h] [rbp-10h] BYREF
  __int16 v3; // [rsp+Ch] [rbp-Ch]

  v3 = 0;
  *(_DWORD *)s1 = 0;
  std::istream::read(streamOut, s1, 6);
  return strncmp(s1, "CSGPHS", 6u) == 0;
}


// Address: 0x1e5ebd0 | Name: _ZN3RBX12TriangleMesh19validateIsBlockDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
bool __fastcall RBX::TriangleMesh::validateIsBlockData(const std::string *data)
{
  bool v1; // bp
  char s1[4]; // [rsp+4h] [rbp-154h] BYREF
  __int16 v4; // [rsp+8h] [rbp-150h]
  int v5; // [rsp+Ch] [rbp-14Ch] BYREF
  __int128 v6; // [rsp+10h] [rbp-148h] BYREF
  int *v7; // [rsp+20h] [rbp-138h]
  _QWORD v8[8]; // [rsp+28h] [rbp-130h] BYREF
  __int128 v9; // [rsp+68h] [rbp-F0h]
  void *ptr[2]; // [rsp+78h] [rbp-E0h]
  int v11; // [rsp+88h] [rbp-D0h]
  _QWORD v12[18]; // [rsp+90h] [rbp-C8h] BYREF
  int v13; // [rsp+120h] [rbp-38h]

  v12[0] = &off_2875320;
  v6 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v12, v8);
  v12[17] = 0;
  v13 = -1;
  *(_QWORD *)&v6 = &off_28751B0;
  v12[0] = off_2875200;
  v7 = &off_28751D8;
  std::streambuf::basic_streambuf(v8);
  v8[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v9 = 0;
  v11 = 24;
  std::stringbuf::str((std::stringbuf *)v8, data);
  v4 = 0;
  *(_DWORD *)s1 = 0;
  std::istream::read(&v6, s1, 6);
  if ( strncmp(s1, "CSGPHS", 6u) || (std::istream::read(&v6, &v5, 4), v5) )
  {
LABEL_3:
    v1 = 0;
    goto LABEL_4;
  }
  LOBYTE(v4) = 0;
  *(_DWORD *)s1 = 0;
  std::istream::read(&v6, s1, 5);
  if ( strncmp(s1, "BLOCK", 5u) )
  {
    if ( boost::thread_detail::enter_once_region(&stru_2AB03EC) )
    {
      RBX::Analytics::Event::trackEvent("Studio", "CSGPhys", "CSGPhys_PlaceholderData", 0, 0);
      boost::thread_detail::commit_once_region(&stru_2AB03EC);
    }
    goto LABEL_3;
  }
  v1 = 1;
LABEL_4:
  *(_QWORD *)&v6 = &off_28751B0;
  v12[0] = off_2875200;
  v7 = &off_28751D8;
  v8[0] = &off_28753A8;
  if ( (v9 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v6, off_2875218);
  std::ios::~ios();
  return v1;
}


// Address: 0x1e5ee80 | Name: _ZNK3RBX12TriangleMesh17getCenterToCornerERKN3G3D7Matrix3E
RBX::Vector3 __fastcall RBX::TriangleMesh::getCenterToCorner(
        const RBX::TriangleMesh *this,
        const RBX::Matrix3 *rotation)
{
  RBX::Block *boundingBoxMesh; // rdi
  __m128 centerToCornerDistance_low; // xmm1
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  boundingBoxMesh = this->boundingBoxMesh;
  if ( boundingBoxMesh )
  {
    (*((void (__fastcall **)(RBX::Block *, const RBX::Matrix3 *))boundingBoxMesh->_vptr$Geometry + 23))(
      boundingBoxMesh,
      rotation);
  }
  else
  {
    centerToCornerDistance_low = (__m128)LODWORD(this->centerToCornerDistance);
    *(_QWORD *)&result.x = _mm_shuffle_ps(centerToCornerDistance_low, centerToCornerDistance_low, 224).m128_u64[0];
  }
  result.z = centerToCornerDistance_low.m128_f32[0];
  return result;
}


// Address: 0x1e5eeb0 | Name: _ZNK3RBX12TriangleMesh9getMomentEf
RBX::TriangleMesh *__fastcall RBX::TriangleMesh::getMoment(RBX::TriangleMesh *this, float a2, __int64 a3)
{
  float v3; // xmm1_4
  G3D::Vector3 v5; // [rsp+0h] [rbp-18h] BYREF

  v3 = *(float *)(a3 + 40);
  if ( v3 <= 0.0 || *(int *)(a3 + 32) < 5 )
  {
    v5 = *(G3D::Vector3 *)(a3 + 8);
    RBX::TriangleMesh::getBlockMomentHollow(this, a2, &v5);
  }
  else
  {
    G3D::Matrix3::operator*(this, a3 + 120, a2 / v3);
  }
  return this;
}


// Address: 0x1e5ef00 | Name: _ZNK3RBX12TriangleMesh15getMomentHollowEf
RBX::TriangleMesh *__fastcall RBX::TriangleMesh::getMomentHollow(RBX::TriangleMesh *this, float a2, __int64 a3)
{
  G3D::Vector3 v4; // [rsp+0h] [rbp-18h] BYREF

  v4 = *(G3D::Vector3 *)(a3 + 8);
  RBX::TriangleMesh::getBlockMomentHollow(this, a2, &v4);
  return this;
}


// Address: 0x1e5ef30 | Name: _ZNK3RBX12TriangleMesh13getCofmOffsetEv
RBX::Vector3 __fastcall RBX::TriangleMesh::getCofmOffset(const RBX::TriangleMesh *this)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  result.z = 0.0;
  *(_QWORD *)&result.x = 0;
  if ( this->physicalVolume > 0.0 && this->version >= 5 )
  {
    *(_QWORD *)&result.x = *(_QWORD *)&this->centerOfMass.x;
    result.z = this->centerOfMass.z;
  }
  return result;
}


// Address: 0x1e5ef50 | Name: _ZNK3RBX12TriangleMesh9getVolumeEv
float __fastcall RBX::TriangleMesh::getVolume(const RBX::TriangleMesh *this)
{
  float result; // xmm0_4

  result = this->physicalVolume;
  if ( result <= 0.0 || this->version <= 4 )
    return (float)(this->size.x * this->size.y) * this->size.z;
  return result;
}


// Address: 0x1e5ef80 | Name: _ZN3RBX12TriangleMesh20getBlockMomentHollowEfRKN3G3D7Vector3E
RBX::TriangleMesh *__fastcall RBX::TriangleMesh::getBlockMomentHollow(
        RBX::TriangleMesh *this,
        __m128 a2,
        const __m128i *a3)
{
  __m128 v4; // xmm12
  __m128 v5; // xmm6
  __m128 v6; // xmm9
  float v7; // xmm1_4
  __m128 v8; // xmm14
  __m128 v9; // xmm7
  float v10; // xmm4_4
  __m128 v11; // xmm3
  float v12; // xmm15_4
  float v13; // xmm2_4
  float v14; // xmm5_4
  __m128 v15; // xmm7
  __m128 v16; // xmm10
  __m128 v17; // xmm8
  float v18; // xmm0_4
  __m128 v19; // xmm10
  float v20; // xmm13_4
  float v21; // xmm5_4
  __m128 v22; // xmm2
  __m128 v23; // xmm11
  __m128 v24; // xmm3
  __m128 v25; // xmm14
  __m128 v27; // [rsp+10h] [rbp-18h]

  v4 = (__m128)_mm_loadl_epi64(a3);
  v5 = (__m128)a3->m128i_u32[2];
  v6 = (__m128)_mm_shuffle_epi32((__m128i)v4, 229);
  v7 = v6.m128_f32[0] * v5.m128_f32[0];
  v8 = (__m128)_mm_shuffle_epi32((__m128i)v4, 224);
  v9 = _mm_mul_ps(v8, v4);
  v10 = _mm_shuffle_ps(v9, v9, 229).m128_f32[0];
  v27 = _mm_unpacklo_ps(v5, v4);
  v11 = _mm_mul_ps(_mm_shuffle_ps(v5, v5, 224), v27);
  v12 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
  v13 = (float)((float)((float)(v6.m128_f32[0] * v6.m128_f32[0]) * v6.m128_f32[0]) * v5.m128_f32[0]) / 3.0;
  v14 = (float)(v10 * v5.m128_f32[0]) * v5.m128_f32[0];
  v15 = _mm_mul_ps(v9, v4);
  v16 = _mm_mul_ps(v6, v15);
  v15.m128_f32[0] = _mm_shuffle_ps(v15, v15, 229).m128_f32[0] * v5.m128_f32[0];
  v17 = v5;
  v17.m128_f32[0] = (float)(v5.m128_f32[0] * v12) * v5.m128_f32[0];
  v5.m128_f32[0] = v5.m128_f32[0] * (float)(v6.m128_f32[0] * v5.m128_f32[0]);
  v18 = (float)(*(float *)&a3->m128i_i32[2] * v5.m128_f32[0]) / 3.0;
  v19 = _mm_div_ps(v16, (__m128)xmmword_3E7700);
  v20 = _mm_shuffle_ps(v19, v19, 229).m128_f32[0];
  v15.m128_f32[0] = v15.m128_f32[0] + (float)((float)(v14 + (float)(v13 + v18)) + v20);
  v21 = (float)((float)(v10 + v7) + v12) + (float)((float)(v10 + v7) + v12);
  v22 = (__m128)xmmword_3E7AF0;
  v22.m128_f32[0] = v21 + v21;
  v23 = _mm_div_ps(_mm_unpacklo_ps(a2, v17), v22);
  v17.m128_f32[0] = _mm_shuffle_ps(v23, v23, 229).m128_f32[0] + v15.m128_f32[0];
  v24 = _mm_mul_ps(v11, v27);
  v25 = _mm_div_ps(_mm_mul_ps(v8, v24), (__m128)xmmword_3E7700);
  v15.m128_f32[0] = _mm_shuffle_ps(v25, v25, 229).m128_f32[0];
  G3D::Matrix3::Matrix3(
    (G3D::Matrix3 *)this,
    0.0,
    0.0,
    0.0,
    (float)((float)((float)((float)(v10 * v4.m128_f32[0]) * v4.m128_f32[0]) / 3.0)
          + (float)((float)(v5.m128_f32[0] * v4.m128_f32[0])
                  + (float)((float)((float)((float)(v7 * v4.m128_f32[0]) * v4.m128_f32[0])
                                  + (float)(v25.m128_f32[0] + v15.m128_f32[0]))
                          + v18)))
  * v23.m128_f32[0],
    0.0,
    0.0,
    0.0,
    v17.m128_f32[0] * v23.m128_f32[0],
    (float)((float)((float)((float)(v7 * v6.m128_f32[0]) * v6.m128_f32[0]) / 3.0)
          + (float)((float)(_mm_shuffle_ps(v24, v24, 229).m128_f32[0] * v6.m128_f32[0])
                  + (float)((float)((float)((float)(v12 * v6.m128_f32[0]) * v6.m128_f32[0])
                                  + (float)(v20 + v19.m128_f32[0]))
                          + v15.m128_f32[0])))
  * v23.m128_f32[0]);
  return this;
}


// Address: 0x1e5f160 | Name: _ZNK3RBX12TriangleMesh7hitTestERKNS_6RbxRayERNS_13HitTestResultE
bool __fastcall RBX::TriangleMesh::hitTest(
        const RBX::TriangleMesh *this,
        const RBX::RbxRay *rayInMe,
        RBX::HitTestResult *hitResult)
{
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *entry; // rdi
  __m128 v6; // xmm0
  __m128 v7; // xmm1
  float z; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm5_4
  __m128 v11; // xmm0
  float v12; // xmm1_4
  float v13; // xmm3_4
  float v14; // xmm2_4
  __m128 v15; // xmm3
  float v16; // xmm3_4
  RBX::Vector3 v18; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3 raySource; // [rsp+10h] [rbp-38h] BYREF
  RBX::KDTree::RayResult result; // [rsp+20h] [rbp-28h] BYREF
  RBX::Vector3 TriangleNormal; // 0:kr00_12.12

  entry = this->kdTreeMesh.entry;
  if ( !entry )
    return 0;
  v6 = (__m128)*(unsigned __int64 *)&rayInMe->m_origin.x;
  v7 = (__m128)*(unsigned __int64 *)&this->kdTreeScale.x;
  z = rayInMe->m_origin.z;
  v9 = this->kdTreeScale.z;
  _mm_storel_ps((double *)&raySource.x, _mm_div_ps(v6, v7));
  raySource.z = z / v9;
  v10 = (float)((float)(rayInMe->m_direction.z * 2048.0) + z) / v9;
  _mm_storel_ps(
    (double *)&v18.x,
    _mm_div_ps(
      _mm_add_ps(_mm_mul_ps((__m128)*(unsigned __int64 *)&rayInMe->m_direction.x, (__m128)xmmword_3EB230), v6),
      v7));
  v18.z = v10;
  result.fraction = 1.0;
  result.tree = 0;
  result.triangle = 0;
  RBX::KDTree::queryRay(
    (RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *)((char *)entry + 48),
    &result,
    &raySource,
    &v18);
  if ( !result.tree )
    return 0;
  TriangleNormal = RBX::KDTree::getTriangleNormal(result.tree, result.triangle);
  v6.m128_i32[0] = LODWORD(TriangleNormal.x);
  v6.m128_i32[1] = LODWORD(TriangleNormal.y);
  _mm_storel_ps((double *)&hitResult->normal.x, v6);
  hitResult->normal.z = TriangleNormal.z;
  if ( stru_2AB03C0.value )
  {
    v11 = _mm_div_ps(v6, (__m128)*(unsigned __int64 *)&this->kdTreeScale.x);
    v12 = TriangleNormal.z / this->kdTreeScale.z;
    v13 = _mm_shuffle_ps(v11, v11, 229).m128_f32[0];
    v14 = fsqrt((float)(v12 * v12) + (float)((float)(v13 * v13) + (float)(v11.m128_f32[0] * v11.m128_f32[0])));
    v15 = (__m128)0x3F800000u;
    v15.m128_f32[0] = 1.0 / v14;
    _mm_storel_ps((double *)&hitResult->normal.x, _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v11));
    hitResult->normal.z = v12 * (float)(1.0 / v14);
  }
  v16 = (float)((float)((float)(v18.z - raySource.z) * result.fraction) + raySource.z) * this->kdTreeScale.z;
  _mm_storel_ps(
    (double *)&hitResult->position.x,
    _mm_mul_ps(
      (__m128)*(unsigned __int64 *)&this->kdTreeScale.x,
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(result.fraction), (__m128)LODWORD(result.fraction), 224),
          _mm_sub_ps((__m128)*(unsigned __int64 *)&v18.x, (__m128)*(unsigned __int64 *)&raySource.x)),
        (__m128)*(unsigned __int64 *)&raySource.x)));
  hitResult->position.z = v16;
  return 1;
}


// Address: 0x1e5f2e0 | Name: _ZN3RBX12TriangleMesh21updateBoundingBoxSizeEv
void __fastcall RBX::TriangleMesh::updateBoundingBoxSize(RBX::TriangleMesh *this)
{
  RBX::Block *boundingBoxMesh; // rdi
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // rax
  __m128 v4; // xmm0
  float z; // xmm1_4
  RBX::BulletDecompWrapper::ShapeType *decomp; // rax
  __m128 v7; // xmm5
  float v8; // xmm4_4
  __m128 v9; // xmm3
  float v10; // xmm2_4
  __m128 v11; // xmm0
  float v12; // xmm1_4
  float v13; // xmm1_4
  float v14; // xmm1_4
  __int64 v15; // [rsp+0h] [rbp-28h] BYREF
  float v16; // [rsp+8h] [rbp-20h]
  RBX::Vector3 newSize; // [rsp+10h] [rbp-18h] BYREF
  RBX::Vector3 v18; // 0:kr00_12.12

  boundingBoxMesh = this->boundingBoxMesh;
  if ( !boundingBoxMesh
    || (entry = this->compound.entry) == 0
    || (v4 = (__m128)_mm_loadl_epi64((const __m128i *)&this->size),
        z = this->size.z,
        fmaxf(z, fmaxf(*(float *)_mm_shuffle_epi32((__m128i)v4, 229).m128i_i32, v4.m128_f32[0])) <= 0.0) )
  {
    *(_QWORD *)&this->boundingBoxMult.x = 0x3F8000003F800000LL;
    this->boundingBoxMult.z = 1.0;
    v11 = *(__m128 *)&stru_3E5440.x;
    v12 = 1.0;
    if ( stru_2AAF458.value )
      goto LABEL_7;
LABEL_9:
    v14 = v12 * this->size.z;
    _mm_storel_ps((double *)&v15, _mm_mul_ps((__m128)*(unsigned __int64 *)&this->size.x, v11));
    v16 = v14;
    goto LABEL_10;
  }
  decomp = entry->value.decomp;
  v7 = _mm_max_ps(
         _mm_and_ps((__m128)*(unsigned __int64 *)decomp->m_localAABB.m_min.m_floats, (__m128)xmmword_3E5B40),
         _mm_and_ps((__m128)*(unsigned __int64 *)decomp->m_localAABB.m_max.m_floats, (__m128)xmmword_3E5B40));
  v8 = fmaxf(fabs(decomp->m_localAABB.m_min.m_floats[2]), fabs(decomp->m_localAABB.m_max.m_floats[2]));
  v9 = _mm_add_ps(v7, v7);
  v10 = v8 + v8;
  if ( !stru_2AAF458.value )
  {
    v11 = _mm_max_ps(*(__m128 *)&stru_3E5440.x, _mm_div_ps(v9, v4));
    v12 = fmaxf(1.0, v10 / z);
    _mm_storel_ps((double *)&this->boundingBoxMult.x, v11);
    this->boundingBoxMult.z = v12;
    goto LABEL_9;
  }
  v11 = _mm_max_ps(
          *(__m128 *)&stru_3E5440.x,
          _mm_div_ps(
            _mm_mul_ps(
              v9,
              _mm_div_ps(
                _mm_mul_ps(
                  (__m128)*(unsigned __int64 *)&this->geometryScale.x,
                  (__m128)*(unsigned __int64 *)decomp->rawInitialHalfSize.m_floats),
                v7)),
            v4));
  v12 = fmaxf(
          1.0,
          (float)(v10 * (float)((float)(decomp->rawInitialHalfSize.m_floats[2] * this->geometryScale.z) / v8)) / z);
  _mm_storel_ps((double *)&this->boundingBoxMult.x, v11);
  this->boundingBoxMult.z = v12;
LABEL_7:
  v13 = v12 * this->size.z;
  _mm_storel_ps((double *)&newSize.x, _mm_mul_ps((__m128)*(unsigned __int64 *)&this->size.x, v11));
  newSize.z = v13;
  v18 = RBX::Primitive::clipToSafeSize(&newSize);
  v11.m128_i32[0] = LODWORD(v18.x);
  v11.m128_i32[1] = LODWORD(v18.y);
  _mm_storel_ps((double *)&v15, v11);
  v16 = v18.z;
  boundingBoxMesh = this->boundingBoxMesh;
LABEL_10:
  (*((void (__fastcall **)(RBX::Block *, __int64 *))boundingBoxMesh->_vptr$Geometry + 5))(boundingBoxMesh, &v15);
}


// Address: 0x1e5f550 | Name: _ZN3RBX12TriangleMesh26setCompoundMeshData_legacyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RK9btVector3
bool __fastcall RBX::TriangleMesh::setCompoundMeshData_legacy(
        RBX::TriangleMesh *this,
        const std::string *key,
        const std::string *data,
        const btVector3 *scale)
{
  char *v6; // rbp
  bool v7; // bp
  char v8; // r12
  size_t v9; // r14
  char *v11; // r15
  unsigned __int8 *v12; // rbp
  btCollisionObject *px; // rdi
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *v14; // rdi
  void *v16; // rax
  unsigned int v17; // [rsp+Ch] [rbp-1ACh] BYREF
  __int128 dest; // [rsp+10h] [rbp-1A8h] BYREF
  void *v19; // [rsp+20h] [rbp-198h]
  char v20; // [rsp+28h] [rbp-190h] BYREF
  char v21; // [rsp+29h] [rbp-18Fh] BYREF
  void *src; // [rsp+38h] [rbp-180h]
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // [rsp+40h] [rbp-178h]
  _BYTE v24[8]; // [rsp+48h] [rbp-170h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-168h]
  void *ptr; // [rsp+58h] [rbp-160h]
  const std::string *v27; // [rsp+60h] [rbp-158h]
  unsigned __int8 *v28; // [rsp+68h] [rbp-150h]
  __int128 v29; // [rsp+70h] [rbp-148h] BYREF
  int *v30; // [rsp+80h] [rbp-138h] BYREF
  _QWORD v31[8]; // [rsp+88h] [rbp-130h] BYREF
  __int128 v32; // [rsp+C8h] [rbp-F0h]
  void *v33[2]; // [rsp+D8h] [rbp-E0h]
  int v34; // [rsp+E8h] [rbp-D0h]
  _QWORD v35[18]; // [rsp+F0h] [rbp-C8h] BYREF
  int v36; // [rsp+180h] [rbp-38h]

  if ( !RBX::TriangleMesh::validateDataVersions(data, &this->version) )
    return 0;
  if ( stru_2A93D38.value && boost::thread_detail::enter_once_region(&stru_2AB03F0) )
  {
    RBX::Analytics::Event::trackEvent("Action", "LoadTriangleMeshData_LEGACY", (const char *)&uri_string, 0, 0);
    boost::thread_detail::commit_once_region(&stru_2AB03F0);
  }
  v28 = (unsigned __int8 *)key;
  v35[0] = &off_2875320;
  v29 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v35, v31);
  v35[17] = 0;
  v36 = -1;
  *(_QWORD *)&v29 = &off_28751B0;
  v35[0] = off_2875200;
  v30 = &off_28751D8;
  std::streambuf::basic_streambuf(v31);
  v31[0] = &off_28753A8;
  *(_OWORD *)v33 = 0;
  v32 = 0;
  v34 = 24;
  v17 = 16;
  std::ostream::write(&v30, &v17, 4);
  std::ostream::write(&v30, scale, v17);
  std::stringbuf::str((__int64)&v20, (__int64)v31);
  if ( (v20 & 1) != 0 )
    v6 = (char *)src;
  else
    v6 = &v21;
  v27 = data;
  std::stringbuf::str((__int64)v24, (__int64)v31);
  v8 = v24[0];
  if ( (v24[0] & 1) != 0 )
  {
    v9 = v25;
    dest = 0;
    v19 = 0;
    if ( v25 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      __cxa_begin_catch(v16);
      boost::thread_detail::rollback_once_region(&stru_2AB03F0);
      __cxa_rethrow();
    }
  }
  else
  {
    v9 = (unsigned __int64)v24[0] >> 1;
    dest = 0;
    v19 = 0;
  }
  if ( v9 >= 0x17 )
  {
    v11 = (char *)operator new((v9 + 16) & 0xFFFFFFFFFFFFFFF0LL);
    v19 = v11;
    *(_QWORD *)&dest = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
    *((_QWORD *)&dest + 1) = v9;
  }
  else
  {
    LOBYTE(dest) = 2 * v9;
    v11 = (char *)&dest + 1;
    if ( !v9 )
      goto LABEL_17;
  }
  memcpy(v11, v6, v9);
LABEL_17:
  v11[v9] = 0;
  if ( (v8 & 1) != 0 )
    operator delete(ptr);
  v12 = (unsigned __int8 *)v27;
  if ( (v20 & 1) != 0 )
    operator delete(src);
  if ( this->compound.entry )
  {
    px = this->bulletCollisionObject.px;
    if ( px )
    {
      if ( px->m_collisionShape )
        (*((void (__fastcall **)(btCollisionObject *, _QWORD))px->_vptr$btCollisionObject + 3))(px, 0);
    }
  }
  std::operator+<char>((__int64)&v20, (unsigned __int8 *)&dest, v28);
  std::operator+<char>((__int64)v24, (unsigned __int8 *)&dest, v12);
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::getToken(
    (const std::string *)&v20,
    (const std::string *)v24);
  v14 = this->compound.entry;
  if ( v14 )
    RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::returnToken(v14);
  this->compound.entry = entry;
  entry = 0;
  if ( (v24[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v20 & 1) != 0 )
    operator delete(src);
  RBX::TriangleMesh::updateBoundingBoxSize(this);
  v7 = 1;
  ((void (__fastcall *)(RBX::TriangleMesh *))*this->_vptr$Geometry)(this);
  if ( (dest & 1) != 0 )
    operator delete(v19);
  *(_QWORD *)&v29 = &off_28751B0;
  v35[0] = off_2875200;
  v30 = &off_28751D8;
  v31[0] = &off_28753A8;
  if ( (v32 & 1) != 0 )
    operator delete(v33[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v29, off_2875218);
  std::ios::~ios();
  return v7;
}


// Address: 0x1e5fb50 | Name: _ZN3RBX12TriangleMesh24setUpBulletCollisionDataEv
bool __fastcall RBX::TriangleMesh::setUpBulletCollisionData(RBX::TriangleMesh *this)
{
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // rax

  entry = this->compound.entry;
  if ( !entry )
    return 0;
  (*((void (__fastcall **)(btCollisionObject *, RBX::BulletDecompWrapper::ShapeType *))this->bulletCollisionObject.px->_vptr$btCollisionObject
   + 3))(
    this->bulletCollisionObject.px,
    entry->value.decomp);
  return 1;
}


// Address: 0x1e5fb70 | Name: _ZN3RBX12TriangleMesh24updateObjectScale_legacyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RKN3G3D7Vector3ESD_
void __fastcall RBX::TriangleMesh::updateObjectScale_legacy(
        RBX::TriangleMesh *this,
        const std::string *decompKey,
        const std::string *decompStr,
        const G3D::Vector3 *scale,
        const G3D::Vector3 *meshScale)
{
  unsigned __int64 v8; // rax
  float y; // xmm1_4
  float z; // xmm2_4
  btVector3 v11[3]; // [rsp+0h] [rbp-38h] BYREF

  v8 = *(unsigned __int8 *)decompStr;
  if ( (v8 & 1) != 0 )
  {
    if ( !*((_QWORD *)decompStr + 1) )
    {
LABEL_5:
      if ( !(unsigned int)std::string::compare(decompStr, 0, -1, &uri_string, 0) )
        return;
    }
  }
  else if ( !(v8 >> 1) )
  {
    goto LABEL_5;
  }
  v11[0].m_floats[0] = scale->x;
  v11[0].m_floats[1] = scale->y;
  v11[0].m_floats[2] = scale->z;
  v11[0].m_floats[3] = 0.0;
  RBX::TriangleMesh::setCompoundMeshData_legacy(this, decompKey, decompStr, v11);
  if ( meshScale->x <= 0.0 || (y = meshScale->y, y <= 0.0) || (z = meshScale->z, z <= 0.0) )
  {
    v11[0].m_floats[0] = scale->x;
    v11[0].m_floats[1] = scale->y;
    v11[0].m_floats[2] = scale->z;
  }
  else
  {
    v11[0].m_floats[0] = meshScale->x;
    v11[0].m_floats[1] = y;
    v11[0].m_floats[2] = z;
  }
  v11[0].m_floats[3] = 0.0;
  RBX::TriangleMesh::setStaticMeshData_legacy(this, decompKey, decompStr, v11);
  RBX::TriangleMesh::refreshMassData_legacy(this, decompStr);
}


// Address: 0x1e5fc80 | Name: _ZN3RBX12TriangleMesh22refreshMassData_legacyERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::TriangleMesh::refreshMassData_legacy(RBX::TriangleMesh *this, const std::string *data)
{
  float v2; // xmm8_4
  RBX::TriangleMesh *v3; // r14
  size_t mSize; // r15
  size_t v5; // rbx
  char *v6; // r13
  size_t v7; // rdi
  __int64 v8; // rbx
  RBX::Matrix3 *v9; // r15
  RBX::Vector3 *v10; // r12
  size_t v11; // rbp
  float *v12; // rax
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm0_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm0_4
  btVector3 v21; // xmm0
  G3D::Matrix3 *p_inertiaTensor; // r14
  size_t v23; // rbp
  RBX::Matrix3 *v24; // r12
  const RBX::Vector3 *v25; // rbx
  size_t v26; // r14
  RBX::CSGConvex *mData; // rbp
  size_t v28; // rbx
  void *v29; // rdi
  int currentVersion; // [rsp+1Ch] [rbp-14Ch] BYREF
  RBX::ArrayDynamic<RBX::CSGConvex> v31; // [rsp+20h] [rbp-148h] BYREF
  void *s; // [rsp+40h] [rbp-128h]
  RBX::Matrix3 *inertiaTensor; // [rsp+48h] [rbp-120h]
  void *v34; // [rsp+50h] [rbp-118h]
  btScalar *v35; // [rsp+58h] [rbp-110h]
  btVector3 v36; // [rsp+60h] [rbp-108h] BYREF
  RBX::Vector3 *cofmPos; // [rsp+70h] [rbp-F8h]
  btVector3 size; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v39; // [rsp+88h] [rbp-E0h]
  void *ptr; // [rsp+98h] [rbp-D0h]
  void *v41; // [rsp+A0h] [rbp-C8h]
  btVector3 scale; // [rsp+F0h] [rbp-78h] BYREF
  RBX::TriangleMesh::InertiaData inertiaOut; // [rsp+100h] [rbp-68h] BYREF

  v3 = this;
  currentVersion = 0;
  *(_OWORD *)&inertiaOut.volume = 0;
  RBX::TriangleMesh::getDecompConvexes(&v31, data, &currentVersion, (__m128i *)&scale, &inertiaOut, 0, 0, 0);
  if ( currentVersion >= 5 )
  {
    *(_QWORD *)&this->centerOfMass.x = 0;
    this->centerOfMass.z = 0.0;
    this->physicalVolume = 0.0;
    mSize = v31.mSize;
    v5 = -1;
    v6 = (char *)operator new[](saturated_mul(4u, v31.mSize));
    if ( is_mul_ok(0xCu, mSize) )
      v5 = 12 * mSize;
    s = operator new[](v5);
    if ( mSize )
      memset(s, 0, 12 * ((12 * mSize - 12) / 0xC) + 12);
    v7 = -1;
    if ( is_mul_ok(0x24u, mSize) )
      v7 = 36 * mSize;
    inertiaTensor = (RBX::Matrix3 *)operator new[](v7);
    if ( !mSize )
      goto LABEL_23;
    cofmPos = &v3->centerOfMass;
    v8 = 0;
    v9 = inertiaTensor;
    v10 = (RBX::Vector3 *)s;
    v34 = v6;
    v11 = 0;
    v35 = (btScalar *)v3;
    do
    {
      if ( stru_2AB03D8.value )
      {
        size.m_floats[0] = v3->kdTreeScale.x;
        size.m_floats[1] = v3->kdTreeScale.y;
        size.m_floats[2] = v3->kdTreeScale.z;
        size.m_floats[3] = 0.0;
        RBX::CSGConvex::calculateMassData_legacy(
          (const RBX::CSGConvex *)((char *)v31.mData + v8),
          (float *)v6,
          v10,
          v9,
          &size);
        v12 = (float *)v6;
      }
      else
      {
        RBX::CSGConvex::CSGConvex((RBX::CSGConvex *)&size, (const RBX::CSGConvex *)((char *)v31.mData + v8));
        v36.m_floats[0] = v35[18];
        v36.m_floats[1] = v35[19];
        v36.m_floats[2] = v35[20];
        v36.m_floats[3] = 0.0;
        RBX::CSGConvex::calculateMassData_legacy((const RBX::CSGConvex *)&size, (float *)v6, v10, v9, &v36);
        if ( ptr )
        {
          v41 = ptr;
          operator delete(ptr);
        }
        *(_QWORD *)&size.m_floats[2] = 0;
        v3 = (RBX::TriangleMesh *)v35;
        if ( (_QWORD)v39 )
        {
          RBX::Memory::deallocateAligned(*(void **)size.m_floats);
          *(_QWORD *)&v39 = 0;
          *(_QWORD *)size.m_floats = 0;
        }
        v12 = (float *)((char *)v34 + 4 * v11);
      }
      v13 = *v12;
      v14 = v3->physicalVolume + *v12;
      v3->physicalVolume = v14;
      v15 = v10->x * v13;
      v16 = v10->y * v13;
      v17 = v13 * v10->z;
      v18 = v15 + v3->centerOfMass.x;
      v3->centerOfMass.x = v18;
      v19 = v16 + v3->centerOfMass.y;
      v3->centerOfMass.y = v19;
      v20 = v17 + v3->centerOfMass.z;
      v3->centerOfMass.z = v20;
      ++v11;
      v6 += 4;
      ++v10;
      ++v9;
      v8 += 120;
    }
    while ( v11 < v31.mSize );
    v6 = (char *)v34;
    if ( v14 > 1.1754944e-38 )
    {
      v3->centerOfMass.x = v18 * (float)(1.0 / v14);
      v3->centerOfMass.y = v19 * (float)(1.0 / v14);
      v3->centerOfMass.z = (float)(1.0 / v14) * v20;
      G3D::Matrix3::Matrix3((G3D::Matrix3 *)&size, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, v2, 0.0);
      LODWORD(v3->inertiaTensor.elt[2][2]) = (_DWORD)ptr;
      v21 = size;
      *(_OWORD *)&v3->inertiaTensor.elt[1][1] = v39;
      *(btVector3 *)&v3->inertiaTensor.elt[0][0] = v21;
      if ( v31.mSize )
      {
        p_inertiaTensor = &v3->inertiaTensor;
        v23 = 0;
        v24 = inertiaTensor;
        v25 = (const RBX::Vector3 *)s;
        do
        {
          RBX::Math::getIWorldAtPoint((RBX::Matrix3 *)&size, cofmPos, v25, v24, *(float *)&v6[4 * v23]);
          G3D::Matrix3::operator+=(p_inertiaTensor, (const G3D::Matrix3 *)&size);
          ++v23;
          ++v25;
          ++v24;
        }
        while ( v23 < v31.mSize );
      }
    }
    else
    {
LABEL_23:
      v3->inertiaTensor.elt[2][2] = 1.0;
      *(_OWORD *)&v3->inertiaTensor.elt[1][1] = xmmword_58DFA0;
      *(_OWORD *)&v3->inertiaTensor.elt[0][0] = xmmword_58DF90;
      v3->physicalVolume = (float)(v3->size.x * v3->size.y) * v3->size.z;
    }
    operator delete[](v6);
    operator delete[](s);
    operator delete[](inertiaTensor);
  }
  if ( !v31.mNoInit )
  {
    v26 = v31.mSize;
    if ( v31.mSize )
    {
      mData = v31.mData;
      v28 = 0;
      do
      {
        v29 = (void *)*((_QWORD *)mData + 4);
        if ( v29 )
        {
          *((_QWORD *)mData + 5) = v29;
          operator delete(v29);
        }
        *((_QWORD *)mData + 1) = 0;
        if ( *((_QWORD *)mData + 2) )
        {
          RBX::Memory::deallocateAligned(*(void **)mData);
          *((_QWORD *)mData + 2) = 0;
          *(_QWORD *)mData = 0;
        }
        ++v28;
        mData = (RBX::CSGConvex *)((char *)mData + 120);
      }
      while ( v28 < v26 );
    }
  }
  v31.mSize = 0;
  if ( v31.mCapacity )
    RBX::Memory::deallocateAligned(v31.mData);
}


// Address: 0x1e60260 | Name: _ZN3RBX12TriangleMesh17updateObjectScaleERKNS_12SharedStringERKN3G3D7Vector3ES7_
void __fastcall RBX::TriangleMesh::updateObjectScale(
        RBX::TriangleMesh *this,
        const RBX::SharedString *physicsData,
        const G3D::Vector3 *collisionGeomScale,
        const G3D::Vector3 *raycastGeomScale)
{
  const std::string *Contents; // rax
  unsigned __int64 v7; // rcx
  const std::string *v8; // rax
  __int128 v9; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]

  Contents = RBX::SharedString::getContents(physicsData);
  v7 = *(unsigned __int8 *)Contents;
  if ( (v7 & 1) != 0 )
  {
    if ( !*((_QWORD *)Contents + 1) )
    {
LABEL_5:
      if ( !(unsigned int)std::string::compare(Contents, 0, -1, &uri_string, 0) )
        return;
    }
  }
  else if ( !(v7 >> 1) )
  {
    goto LABEL_5;
  }
  v9 = 0;
  ptr = 0;
  RBX::SharedString::getBase64EncodedMd5Hash(physicsData, (std::string *)&v9);
  v8 = RBX::SharedString::getContents(physicsData);
  RBX::TriangleMesh::setCollisionGeometry(this, (const std::string *)&v9, v8, collisionGeomScale, raycastGeomScale);
  if ( (v9 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1e60330 | Name: _ZN3RBX12TriangleMesh20setCollisionGeometryERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEES9_RKN3G3D7Vector3ESD_
bool __fastcall RBX::TriangleMesh::setCollisionGeometry(
        RBX::TriangleMesh *this,
        const std::string *key,
        const std::string *physicalConfigData,
        const RBX::Vector3 *collisionGeomScale,
        const RBX::Vector3 *raycastMeshScale)
{
  bool v9; // bl
  btCollisionObject *px; // rdi
  char v11; // bp
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *v12; // rdi
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *v13; // rax
  float volume; // xmm1_4
  __int128 v15; // xmm0
  __m128 x_low; // xmm0
  float v17; // xmm1_4
  __m128i v18; // xmm9
  __m128 z_low; // xmm1
  float v20; // xmm6_4
  __m128 v21; // xmm2
  __m128 v22; // xmm5
  float v23; // xmm3_4
  __m128 v24; // xmm6
  float v25; // xmm3_4
  __m128 v26; // xmm5
  float v27; // xmm4_4
  float v28; // xmm3_4
  __m128 v29; // xmm1
  __m128 v30; // xmm2
  float v31; // xmm4_4
  __m128 v32; // xmm0
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *v33; // rdi
  RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::Entry *entry; // [rsp+8h] [rbp-80h]
  __int128 v36; // [rsp+10h] [rbp-78h] BYREF
  void *v37; // [rsp+20h] [rbp-68h]
  _BYTE v38[16]; // [rsp+28h] [rbp-60h] BYREF
  void *ptr; // [rsp+38h] [rbp-50h]
  _BYTE v40[16]; // [rsp+40h] [rbp-48h] BYREF
  void *v41; // [rsp+50h] [rbp-38h]

  if ( !RBX::TriangleMesh::validateDataVersions(physicalConfigData, &this->version) )
    return 0;
  if ( stru_2A93D38.value && boost::thread_detail::enter_once_region(&stru_2AB03F4) )
  {
    RBX::Analytics::Event::trackEvent("Action", "LoadTriangleMeshData_NEW", (const char *)&uri_string, 0, 0);
    boost::thread_detail::commit_once_region(&stru_2AB03F4);
  }
  if ( stru_2AAF458.value )
  {
    v36 = 0;
    v37 = 0;
    if ( !this->compound.entry )
      goto LABEL_13;
LABEL_10:
    px = this->bulletCollisionObject.px;
    if ( px && px->m_collisionShape )
      (*((void (__fastcall **)(btCollisionObject *, _QWORD))px->_vptr$btCollisionObject + 3))(px, 0);
    goto LABEL_13;
  }
  RBX::generateScaleKeySubstr((RBX *)&v36, collisionGeomScale);
  if ( this->compound.entry )
    goto LABEL_10;
LABEL_13:
  if ( stru_2AAF458.value )
  {
    RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::getToken(key, physicalConfigData);
    v11 = 0;
  }
  else
  {
    std::operator+<char>((__int64)v40, (unsigned __int8 *)&v36, (unsigned __int8 *)key);
    std::operator+<char>((__int64)v38, (unsigned __int8 *)&v36, (unsigned __int8 *)physicalConfigData);
    v11 = 1;
    RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::getToken(
      (const std::string *)v40,
      (const std::string *)v38);
  }
  v12 = this->compound.entry;
  if ( v12 )
    RBX::GeometryPool<std::string,RBX::BulletDecompWrapper,RBX::StringComparer>::returnToken(v12);
  v13 = entry;
  this->compound.entry = entry;
  if ( v11 )
  {
    if ( (v38[0] & 1) != 0 )
      operator delete(ptr);
    if ( (v40[0] & 1) != 0 )
      operator delete(v41);
    v13 = this->compound.entry;
  }
  this->geometryScale.z = collisionGeomScale->z;
  *(_QWORD *)&this->geometryScale.x = *(_QWORD *)&collisionGeomScale->x;
  volume = v13->value.volume;
  this->physicalVolume = volume;
  this->centerOfMass.z = v13->value.centerOfMass.z;
  *(_QWORD *)&this->centerOfMass.x = *(_QWORD *)&v13->value.centerOfMass.x;
  this->inertiaTensor.elt[2][2] = v13->value.inertiaTensor.elt[2][2];
  v15 = *(_OWORD *)&v13->value.inertiaTensor.elt[0][0];
  *(_OWORD *)&this->inertiaTensor.elt[1][1] = *(_OWORD *)&v13->value.inertiaTensor.elt[1][1];
  *(_OWORD *)&this->inertiaTensor.elt[0][0] = v15;
  x_low = (__m128)LODWORD(raycastMeshScale->x);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * raycastMeshScale->y) * raycastMeshScale->z;
  this->physicalVolume = volume * x_low.m128_f32[0];
  v17 = this->centerOfMass.z * raycastMeshScale->z;
  _mm_storel_ps(
    (double *)&this->centerOfMass.x,
    _mm_mul_ps((__m128)*(unsigned __int64 *)&raycastMeshScale->x, (__m128)*(unsigned __int64 *)&this->centerOfMass.x));
  this->centerOfMass.z = v17;
  v18 = (__m128i)*(unsigned __int64 *)&raycastMeshScale->x;
  z_low = (__m128)LODWORD(raycastMeshScale->z);
  v20 = this->inertiaTensor.elt[2][2];
  v21 = (__m128)0x3F000000u;
  v21.m128_f32[0] = (float)(0.5 * v20)
                  + (float)((float)(this->inertiaTensor.elt[1][1] * 0.5) + (float)(this->inertiaTensor.elt[0][0] * 0.5));
  v22 = v21;
  v22.m128_f32[0] = v21.m128_f32[0] - this->inertiaTensor.elt[0][0];
  v23 = v21.m128_f32[0] - this->inertiaTensor.elt[1][1];
  v21.m128_f32[0] = v21.m128_f32[0] - v20;
  v22.m128_f32[0] = v22.m128_f32[0] * *(float *)v18.m128i_i32;
  v24 = (__m128)_mm_shuffle_epi32(v18, 229);
  v25 = (float)(v23 * v24.m128_f32[0]) * v24.m128_f32[0];
  v21.m128_f32[0] = (float)(v21.m128_f32[0] * z_low.m128_f32[0]) * z_low.m128_f32[0];
  v26 = _mm_mul_ps(
          (__m128)_mm_shuffle_epi32(v18, 64),
          _mm_movelh_ps(
            _mm_unpacklo_ps(
              (__m128)LODWORD(this->inertiaTensor.elt[0][2]),
              (__m128)LODWORD(this->inertiaTensor.elt[0][1])),
            _mm_unpacklo_ps(v22, (__m128)LODWORD(this->inertiaTensor.elt[1][2]))));
  v27 = _mm_movehl_ps(v26, v26).m128_f32[0] + v25;
  v28 = v25 + v21.m128_f32[0];
  v29 = _mm_movelh_ps(_mm_unpacklo_ps(z_low, v24), _mm_unpacklo_ps(v21, z_low));
  v30 = _mm_mul_ps(v29, v26);
  this->inertiaTensor.elt[0][0] = v28 * x_low.m128_f32[0];
  v31 = v27 * x_low.m128_f32[0];
  v32 = _mm_mul_ps(
          _mm_shuffle_ps(x_low, x_low, 0),
          _mm_shuffle_ps(v30, _mm_shuffle_ps(_mm_add_ps(v29, v26), v30, 50), 132));
  LODWORD(this->inertiaTensor.elt[0][1]) = _mm_shuffle_ps(v32, v32, 229).m128_u32[0];
  *(__m128 *)&this->inertiaTensor.elt[0][2] = v32;
  LODWORD(this->inertiaTensor.elt[2][0]) = v32.m128_i32[0];
  LODWORD(this->inertiaTensor.elt[2][1]) = _mm_shuffle_ps(v32, v32, 231).m128_u32[0];
  this->inertiaTensor.elt[2][2] = v31;
  RBX::TriangleMesh::updateBoundingBoxSize(this);
  ((void (__fastcall *)(RBX::TriangleMesh *))*this->_vptr$Geometry)(this);
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::getToken(key, physicalConfigData);
  v33 = this->kdTreeMesh.entry;
  if ( v33 )
    RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::returnToken(v33);
  this->kdTreeMesh.entry = 0;
  this->kdTreeScale.z = raycastMeshScale->z;
  *(_QWORD *)&this->kdTreeScale.x = *(_QWORD *)&raycastMeshScale->x;
  v9 = 1;
  if ( (v36 & 1) != 0 )
    operator delete(v37);
  return v9;
}


// Address: 0x1e607d0 | Name: _ZN3RBX12TriangleMesh32generateCollisionGeometryDefaultERKNS_12ArrayDynamicIfEERKNS1_IjEE
unsigned __int8 *__fastcall RBX::TriangleMesh::generateCollisionGeometryDefault(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  char *v4; // r12
  unsigned __int64 v5; // r15
  size_t v6; // rbx
  void *v7; // rbp
  unsigned __int64 v8; // rax
  std::runtime_error *exception; // rbx
  struct _Unwind_Exception *v11; // rax
  struct _Unwind_Exception *v12; // r12
  char v13; // [rsp+0h] [rbp-368h] BYREF
  char v14; // [rsp+1h] [rbp-367h] BYREF
  void *src; // [rsp+10h] [rbp-358h]
  _BYTE v16[8]; // [rsp+18h] [rbp-350h] BYREF
  size_t v17; // [rsp+20h] [rbp-348h]
  void *ptr; // [rsp+28h] [rbp-340h]
  __int128 geometryDataStream; // [rsp+30h] [rbp-338h] BYREF
  int *v20; // [rsp+40h] [rbp-328h] BYREF
  _QWORD v21[8]; // [rsp+48h] [rbp-320h] BYREF
  __int128 v22; // [rsp+88h] [rbp-2E0h]
  void *v23[2]; // [rsp+98h] [rbp-2D0h]
  int v24; // [rsp+A8h] [rbp-2C0h]
  _QWORD v25[18]; // [rsp+B0h] [rbp-2B8h] BYREF
  int v26; // [rsp+140h] [rbp-228h]
  ConvexDecomposition::DecompDesc desc; // [rsp+150h] [rbp-218h] BYREF
  ConvexBuilder v28; // [rsp+198h] [rbp-1D0h] BYREF
  ConvexDecomposition::ConvexDecompInterface callback; // [rsp+1C8h] [rbp-1A0h] BYREF
  _QWORD v30[2]; // [rsp+208h] [rbp-160h] BYREF
  int *v31; // [rsp+218h] [rbp-150h]
  int *v32; // [rsp+220h] [rbp-148h]
  char v33; // [rsp+260h] [rbp-108h]
  void *v34; // [rsp+270h] [rbp-F8h]
  __int64 (__fastcall **v35)(); // [rsp+288h] [rbp-E0h]
  void *v36; // [rsp+320h] [rbp-48h]
  void *v37; // [rsp+328h] [rbp-40h]

  v25[0] = &off_2875320;
  geometryDataStream = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v25, v21);
  v25[17] = 0;
  v26 = -1;
  *(_QWORD *)&geometryDataStream = &off_28751B0;
  v25[0] = off_2875200;
  v20 = &off_28751D8;
  std::streambuf::basic_streambuf(v21);
  v21[0] = &off_28753A8;
  *(_OWORD *)v23 = 0;
  v22 = 0;
  v24 = 24;
  RBX::BulletConvexDecompositionResult::BulletConvexDecompositionResult((RBX::BulletConvexDecompositionResult *)&callback);
  desc.mVcount = *(_QWORD *)(a2 + 8) / 3uLL;
  desc.mVertices = *(const float **)a2;
  desc.mTcount = *(_QWORD *)(a3 + 8) / 3uLL;
  desc.mIndices = *(const unsigned int **)a3;
  *(__m128i *)&desc.mDepth = _mm_load_si128((const __m128i *)&xmmword_3E65C0);
  desc.mSkinWidth = 0.0;
  desc.mCallback = &callback;
  desc.mCallbackOnlyNeedsHull = 1;
  ConvexBuilder::ConvexBuilder(&v28, &callback);
  ConvexBuilder::process(&v28, &desc);
  std::ostream::write(&v20, "CSGPHS", 6);
  std::ostream::write(&v20, &unk_572170, 4);
  RBX::BulletConvexDecompositionResult::addInertiaToData(
    (RBX::BulletConvexDecompositionResult *)&callback,
    &geometryDataStream);
  RBX::BulletConvexDecompositionResult::addConvexDecompToData(
    (RBX::BulletConvexDecompositionResult *)&callback,
    &geometryDataStream);
  std::stringbuf::str((__int64)&v13, (__int64)v21);
  if ( (v13 & 1) != 0 )
    v4 = (char *)src;
  else
    v4 = &v14;
  std::stringbuf::str((__int64)v16, (__int64)v21);
  v5 = v16[0];
  if ( (v16[0] & 1) != 0 )
  {
    v6 = v17;
    *(_OWORD *)a1 = 0;
    *((_QWORD *)a1 + 2) = 0;
    if ( v6 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(a1);
      v12 = v11;
      if ( (*a1 & 1) != 0 )
        operator delete(*((void **)a1 + 2));
      ConvexBuilder::~ConvexBuilder(&v28);
      callback._vptr$ConvexDecompInterface = (int (**)(void))off_29A1388;
      if ( v36 )
      {
        v37 = v36;
        operator delete(v36);
      }
      v30[0] = &off_28751B0;
      v35 = off_2875200;
      v31 = &off_28751D8;
      v32 = &off_28753A8;
      if ( (v33 & 1) != 0 )
        operator delete(v34);
      std::streambuf::~streambuf();
      std::iostream::~iostream(v30, off_2875218);
      std::ios::~ios();
      *(_QWORD *)&geometryDataStream = &off_28751B0;
      v25[0] = off_2875200;
      v20 = &off_28751D8;
      v21[0] = &off_28753A8;
      if ( (v22 & 1) != 0 )
        operator delete(v23[0]);
      std::streambuf::~streambuf();
      std::iostream::~iostream(&geometryDataStream, off_2875218);
      std::ios::~ios();
      _Unwind_Resume(v12);
    }
    if ( v6 >= 0x17 )
      goto LABEL_11;
  }
  else
  {
    v6 = (unsigned __int64)v16[0] >> 1;
    *(_OWORD *)a1 = 0;
    *((_QWORD *)a1 + 2) = 0;
    if ( v5 >> 1 >= 0x17 )
    {
LABEL_11:
      v7 = operator new((v6 + 16) & 0xFFFFFFFFFFFFFFF0LL);
      *((_QWORD *)a1 + 2) = v7;
      *(_QWORD *)a1 = (v6 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
      *((_QWORD *)a1 + 1) = v6;
      goto LABEL_12;
    }
  }
  *a1 = 2 * v6;
  v7 = a1 + 1;
  if ( v6 )
LABEL_12:
    memcpy(v7, v4, v6);
  *((_BYTE *)v7 + v6) = 0;
  if ( (v5 & 1) != 0 )
    operator delete(ptr);
  if ( (v13 & 1) != 0 )
    operator delete(src);
  v8 = *a1;
  if ( (v8 & 1) != 0 )
  {
    if ( *((_QWORD *)a1 + 1) <= 0xAu )
    {
LABEL_28:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Generated empty Decomposition");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( v8 >> 1 <= 0xA )
  {
    goto LABEL_28;
  }
  ConvexBuilder::~ConvexBuilder(&v28);
  callback._vptr$ConvexDecompInterface = (int (**)(void))off_29A1388;
  if ( v36 )
  {
    v37 = v36;
    operator delete(v36);
  }
  v30[0] = &off_28751B0;
  v35 = off_2875200;
  v31 = &off_28751D8;
  v32 = &off_28753A8;
  if ( (v33 & 1) != 0 )
    operator delete(v34);
  std::streambuf::~streambuf();
  std::iostream::~iostream(v30, off_2875218);
  std::ios::~ios();
  *(_QWORD *)&geometryDataStream = &off_28751B0;
  v25[0] = off_2875200;
  v20 = &off_28751D8;
  v21[0] = &off_28753A8;
  if ( (v22 & 1) != 0 )
    operator delete(v23[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&geometryDataStream, off_2875218);
  std::ios::~ios();
  return a1;
}


// Address: 0x1e60dd0 | Name: _ZN3RBX31BulletConvexDecompositionResult16addInertiaToDataERNSt3__118basic_stringstreamIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::BulletConvexDecompositionResult::addInertiaToData(
        RBX::BulletConvexDecompositionResult *this,
        std::stringstream *geometryDataStream)
{
  G3D::Matrix3 *v2; // r12
  float v3; // xmm0_4
  __int128 *v4; // r15
  __int128 *i; // r13
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 worldPos; // [rsp+10h] [rbp-98h] BYREF
  RBX::Matrix3 iWorldAtCofm; // [rsp+20h] [rbp-88h] BYREF
  RBX::Matrix3 rkMatrix; // [rsp+50h] [rbp-58h] BYREF

  v2 = (G3D::Matrix3 *)((char *)this + 24);
  *((_DWORD *)this + 14) = *(_DWORD *)&byte_58DF6C[32];
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)&byte_58DF6C[16];
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)byte_58DF6C;
  v3 = *((float *)this + 2);
  if ( v3 <= 0.0 )
  {
    *((_DWORD *)this + 14) = 1065353216;
    *(_OWORD *)((char *)this + 40) = xmmword_58DFA0;
    *(_OWORD *)&v2->elt[0][0] = xmmword_58DF90;
    *((_DWORD *)this + 2) = 1092616192;
  }
  else
  {
    *((float *)this + 3) = *((float *)this + 3) * (float)(1.0 / v3);
    *((float *)this + 4) = *((float *)this + 4) * (float)(1.0 / v3);
    *((float *)this + 5) = (float)(1.0 / v3) * *((float *)this + 5);
    v4 = (__int128 *)*((_QWORD *)this + 43);
    for ( i = (__int128 *)*((_QWORD *)this + 44); i != v4; v4 = (__int128 *)((char *)v4 + 52) )
    {
      iWorldAtCofm.elt[2][2] = *((float *)v4 + 12);
      v6 = *v4;
      v7 = v4[1];
      *(_OWORD *)&iWorldAtCofm.elt[1][1] = v4[2];
      *(_OWORD *)&iWorldAtCofm.elt[0][0] = v7;
      worldPos = v6;
      RBX::Math::getIWorldAtPoint(
        &rkMatrix,
        (const RBX::Vector3 *)this + 1,
        (const RBX::Vector3 *)((char *)&worldPos + 4),
        &iWorldAtCofm,
        *(float *)&v6);
      G3D::Matrix3::operator+=(v2, &rkMatrix);
    }
  }
  RBX::TriangleMesh::serializeInertiaData(
    geometryDataStream,
    (const RBX::TriangleMesh::InertiaData *)((char *)this + 8));
}


// Address: 0x1e60f20 | Name: _ZN3RBX31BulletConvexDecompositionResult21addConvexDecompToDataERNSt3__118basic_stringstreamIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::BulletConvexDecompositionResult::addConvexDecompToData(
        RBX::BulletConvexDecompositionResult *this,
        std::stringstream *geometryDataStream)
{
  char v2; // bp
  char *v3; // r15
  unsigned __int64 v4; // rdx
  char v5; // [rsp+8h] [rbp-50h] BYREF
  char v6; // [rsp+9h] [rbp-4Fh] BYREF
  void *v7; // [rsp+18h] [rbp-40h]
  _BYTE v8[8]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-30h]
  void *ptr; // [rsp+30h] [rbp-28h]

  std::stringbuf::str((__int64)&v5, (__int64)this + 88);
  v2 = v5;
  v3 = (char *)v7;
  std::stringbuf::str((__int64)v8, (__int64)this + 88);
  if ( (v2 & 1) == 0 )
    v3 = &v6;
  if ( (v8[0] & 1) != 0 )
    v4 = v9;
  else
    v4 = (unsigned __int64)v8[0] >> 1;
  std::ostream::write((char *)geometryDataStream + 16, v3, v4);
  if ( (v8[0] & 1) != 0 )
    operator delete(ptr);
  if ( (v5 & 1) != 0 )
    operator delete(v7);
}


// Address: 0x1e61000 | Name: _ZN3RBX12TriangleMesh29generateCollisionGeometryHullERKNS_12ArrayDynamicIfEERKNS1_IjEE
unsigned __int8 *__fastcall RBX::TriangleMesh::generateCollisionGeometryHull(unsigned __int8 *a1, __int64 a2)
{
  unsigned int mNumOutputVertices; // edx
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  const float *v5; // rax
  const float *v6; // r12
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r13
  int v10; // ecx
  float *v11; // rbx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r10
  __int64 v14; // rdx
  _DWORD *v15; // r15
  int v16; // r11d
  __int64 v17; // r14
  int v18; // ebp
  void *v19; // rax
  unsigned __int64 v20; // rbp
  char *v21; // rdi
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rax
  __int128 v29; // xmm1
  __int128 v30; // xmm1
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // rsi
  __int64 v36; // rbx
  __int128 v37; // xmm1
  unsigned __int64 v38; // r14
  unsigned int v39; // ebx
  __int64 v40; // r9
  __int64 v41; // r15
  btVector3 *m_data; // rax
  __int64 v43; // rcx
  unsigned int v44; // edi
  unsigned __int64 v45; // r13
  float *v46; // rax
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // r9
  __int64 v50; // rcx
  btVector3 *v51; // r10
  const float *v52; // r12
  __int64 v53; // r8
  __int64 v54; // rsi
  __int64 v55; // rax
  __int128 v56; // xmm1
  __int128 v57; // xmm1
  __int128 v58; // xmm1
  __int128 v59; // xmm1
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rsi
  __int64 v63; // rcx
  __int128 v64; // xmm1
  __int64 v65; // r14
  unsigned int v66; // r15d
  __int64 v67; // rbx
  char *v68; // rax
  unsigned __int64 v69; // r8
  __int64 v70; // r9
  unsigned __int64 v71; // rcx
  unsigned __int64 v72; // r9
  __int64 v73; // rax
  const float *v74; // r14
  __int64 v75; // rdx
  __int64 v76; // rbx
  __int64 v77; // rcx
  __int128 v78; // xmm1
  __int128 v79; // xmm1
  __int128 v80; // xmm1
  __int128 v81; // xmm1
  __int64 v82; // rdx
  __int64 v83; // rsi
  char *v84; // rax
  __int64 v85; // rbx
  __int128 v86; // xmm1
  unsigned int mNumIndices; // r13d
  unsigned __int64 v88; // rax
  std::runtime_error *v89; // r13
  std::runtime_error *exception; // rbp
  char *ptr; // [rsp+0h] [rbp-2E8h]
  __int64 v93; // [rsp+8h] [rbp-2E0h]
  unsigned __int64 v95; // [rsp+18h] [rbp-2D0h]
  btVector3 *v96; // [rsp+18h] [rbp-2D0h]
  __int64 v97; // [rsp+28h] [rbp-2C0h]
  unsigned __int64 v98; // [rsp+30h] [rbp-2B8h]
  unsigned __int64 v99; // [rsp+38h] [rbp-2B0h]
  unsigned __int64 v100; // [rsp+40h] [rbp-2A8h]
  __int64 v101; // [rsp+48h] [rbp-2A0h]
  int v102; // [rsp+54h] [rbp-294h]
  HullResult result; // [rsp+58h] [rbp-290h] BYREF
  HullLibrary v104; // [rsp+A8h] [rbp-240h] BYREF
  __int64 v105; // [rsp+E8h] [rbp-200h]
  btVector3 *v106; // [rsp+F0h] [rbp-1F8h]
  __int64 v107; // [rsp+F8h] [rbp-1F0h]
  HullDesc desc; // [rsp+100h] [rbp-1E8h] BYREF
  __int128 geometryDataStream; // [rsp+120h] [rbp-1C8h] BYREF
  int *v110; // [rsp+130h] [rbp-1B8h] BYREF
  _QWORD v111[8]; // [rsp+138h] [rbp-1B0h] BYREF
  __int128 v112; // [rsp+178h] [rbp-170h]
  void *v113[2]; // [rsp+188h] [rbp-160h]
  int v114; // [rsp+198h] [rbp-150h]
  _QWORD v115[18]; // [rsp+1A0h] [rbp-148h] BYREF
  int v116; // [rsp+230h] [rbp-B8h]
  btTransform transform; // [rsp+240h] [rbp-A8h] BYREF
  RBX::TriangleMesh::InertiaData data; // [rsp+280h] [rbp-68h] BYREF

  v115[0] = &off_2875320;
  geometryDataStream = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v115, v111);
  v115[17] = 0;
  v116 = -1;
  *(_QWORD *)&geometryDataStream = &off_28751B0;
  v115[0] = off_2875200;
  v110 = &off_28751D8;
  std::streambuf::basic_streambuf(v111);
  v111[0] = &off_28753A8;
  *(_OWORD *)v113 = 0;
  v112 = 0;
  v114 = 24;
  *(_QWORD *)&desc.mNormalEpsilon = 0x10003A83126FLL;
  desc.mMaxFaces = 4096;
  desc.mFlags = 1;
  desc.mVcount = *(_QWORD *)(a2 + 8) / 3uLL;
  desc.mVertices = *(const btVector3 **)a2;
  desc.mVertexStride = 12;
  v104.m_tris.m_ownsMemory = 1;
  v104.m_tris.m_data = 0;
  *(_QWORD *)&v104.m_tris.m_size = 0;
  v104.m_vertexIndexMapping.m_ownsMemory = 1;
  v104.m_vertexIndexMapping.m_data = 0;
  *(_QWORD *)&v104.m_vertexIndexMapping.m_size = 0;
  result.m_OutputVertices.m_ownsMemory = 1;
  result.m_OutputVertices.m_data = 0;
  *(_QWORD *)&result.m_OutputVertices.m_size = 0;
  result.m_Indices.m_ownsMemory = 1;
  result.m_Indices.m_data = 0;
  *(_QWORD *)&result.m_Indices.m_size = 0;
  result.mPolygons = 1;
  result.mNumOutputVertices = 0;
  *(_QWORD *)&result.mNumFaces = 0;
  if ( HullLibrary::CreateConvexHull(&v104, &desc, &result) == HullError::QE_FAIL )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Could not generate convex hull");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  std::ostream::write(&v110, "CSGPHS", 6);
  std::ostream::write(&v110, &unk_572170, 4);
  transform.m_basis.m_el[0].m_floats[0] = 1.0;
  *(btVector3 *)((char *)transform.m_basis.m_el + 4) = 0;
  transform.m_basis.m_el[1].m_floats[1] = 1.0;
  *(btVector3 *)((char *)&transform.m_basis.m_el[1] + 8) = 0;
  transform.m_basis.m_el[2].m_floats[2] = 1.0;
  memset(&transform.m_basis.m_el[2].m_floats[3], 0, 20);
  mNumOutputVertices = result.mNumOutputVertices;
  v3 = 0;
  if ( (signed int)(3 * result.mNumOutputVertices) <= 0 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
  }
  else
  {
    v4 = 3 * result.mNumOutputVertices;
    v5 = (const float *)btAlignedAllocInternal(12LL * result.mNumOutputVertices, 16);
    mNumOutputVertices = result.mNumOutputVertices;
    v6 = v5;
    v7 = v4;
  }
  if ( mNumOutputVertices )
  {
    v8 = 0;
    v98 = -8;
    v100 = -7;
    v99 = -6;
    v9 = 0;
    v10 = 0;
    v11 = (float *)v5;
    ptr = (char *)v5;
    v12 = (unsigned __int64)v5;
    while ( 1 )
    {
      v13 = 3 * v8;
      v101 = 4 * v8;
      v14 = 16LL * v10;
      v15 = (_DWORD *)((char *)result.m_OutputVertices.m_data->m_floats + v14);
      v93 = v8;
      v97 = v14;
      v102 = v10;
      if ( v9 != v7 )
        goto LABEL_23;
      v16 = 2 * v9;
      if ( !v9 )
        v16 = 1;
      if ( v9 < v16 )
      {
        if ( v16 )
        {
          v17 = 3 * v8;
          v18 = v16;
          v19 = btAlignedAllocInternal(4LL * (unsigned int)v16, 16);
          v14 = v97;
          v8 = v93;
          v16 = v18;
          v13 = v17;
          v20 = (unsigned __int64)v19;
          v21 = ptr;
          if ( v9 )
            goto LABEL_13;
        }
        else
        {
          v20 = 0;
          v21 = ptr;
          if ( v9 )
          {
LABEL_13:
            if ( v13 < 8 || v20 < (unsigned __int64)&v6[v13] && (unsigned __int64)v21 < v20 + 3 * v101 )
            {
              v22 = 0;
              goto LABEL_17;
            }
            v26 = ((unsigned __int8)(v98 >> 3) + 1) & 3;
            if ( (unsigned __int64)(3 * v8 - 8) >= 0x18 )
            {
              v28 = v26 - 1 - (v98 >> 3);
              v27 = 0;
              do
              {
                v29 = *(_OWORD *)&v6[v27 + 4];
                *(_OWORD *)(v20 + 4 * v27) = *(_OWORD *)&v6[v27];
                *(_OWORD *)(v20 + 4 * v27 + 16) = v29;
                v30 = *(_OWORD *)&v6[v27 + 12];
                *(_OWORD *)(v20 + 4 * v27 + 32) = *(_OWORD *)&v6[v27 + 8];
                *(_OWORD *)(v20 + 4 * v27 + 48) = v30;
                v31 = *(_OWORD *)&v6[v27 + 20];
                *(_OWORD *)(v20 + 4 * v27 + 64) = *(_OWORD *)&v6[v27 + 16];
                *(_OWORD *)(v20 + 4 * v27 + 80) = v31;
                v32 = *(_OWORD *)&v6[v27 + 28];
                *(__m128i *)(v20 + 4 * v27 + 96) = _mm_loadu_si128((const __m128i *)&v6[v27 + 24]);
                *(_OWORD *)(v20 + 4 * v27 + 112) = v32;
                v27 += 32;
                v28 += 4;
              }
              while ( v28 );
            }
            else
            {
              v27 = 0;
            }
            v22 = v13 & 0xFFFFFFFFFFFFFFF8LL;
            if ( (((unsigned __int8)((unsigned __int64)(3 * v8 - 8) >> 3) + 1) & 3) != 0 )
            {
              v33 = 32 * v26;
              v34 = (__int64)&v6[v27 + 4];
              v35 = v20 + 4 * v27 + 16;
              v36 = 0;
              do
              {
                v37 = *(_OWORD *)(v34 + v36);
                *(__m128i *)(v35 + v36 - 16) = _mm_loadu_si128((const __m128i *)(v34 + v36 - 16));
                *(_OWORD *)(v35 + v36) = v37;
                v36 += 32;
              }
              while ( v33 != v36 );
            }
            if ( v13 != v22 )
            {
LABEL_17:
              v23 = v13 + ~v22;
              if ( (v13 & 7) != 0 )
              {
                v24 = -(__int64)(v98 & 7);
                do
                {
                  *(float *)(v20 + 4 * v22) = v6[v22];
                  ++v22;
                  ++v24;
                }
                while ( v24 );
              }
              if ( v23 >= 7 )
              {
                do
                {
                  *(float *)(v20 + 4 * v22) = v6[v22];
                  *(float *)(v20 + 4 * v22 + 4) = v6[v22 + 1];
                  *(float *)(v20 + 4 * v22 + 8) = v6[v22 + 2];
                  *(float *)(v20 + 4 * v22 + 12) = v6[v22 + 3];
                  *(float *)(v20 + 4 * v22 + 16) = v6[v22 + 4];
                  *(float *)(v20 + 4 * v22 + 20) = v6[v22 + 5];
                  *(float *)(v20 + 4 * v22 + 24) = v6[v22 + 6];
                  *(float *)(v20 + 4 * v22 + 28) = v6[v22 + 7];
                  v22 += 8LL;
                }
                while ( v9 != v22 );
              }
            }
LABEL_35:
            v38 = v13;
            v39 = v16;
            btAlignedFreeInternal(v21);
            v7 = v39;
            v13 = v38;
            v14 = v97;
            v8 = v93;
            v11 = (float *)v20;
            ptr = (char *)v20;
            v25 = v20;
            goto LABEL_36;
          }
        }
        if ( v6 )
          goto LABEL_35;
        v7 = 1;
        v11 = (float *)v20;
        ptr = (char *)v20;
        v25 = v20;
      }
      else
      {
LABEL_23:
        v20 = v12;
        v25 = (unsigned __int64)v6;
      }
LABEL_36:
      v40 = 3 * v8 + 1;
      *(_DWORD *)(v25 + 4 * v9) = *v15;
      v41 = v9 + 1;
      m_data = result.m_OutputVertices.m_data;
      v43 = v7;
      if ( v9 + 1 == v7 )
      {
        v44 = 2 * v41;
        if ( 2 * (int)v41 > (int)v41 )
        {
          v106 = result.m_OutputVertices.m_data;
          v95 = 3 * v8 + 1;
          v105 = v44;
          v107 = v9;
          v45 = v13;
          v46 = (float *)btAlignedAllocInternal(4LL * v44, 16);
          v47 = v45;
          v9 = v107;
          v11 = v46;
          if ( v95 < 8
            || (unsigned __int64)v46 < v25 + 4 * v95 && ptr < (char *)&v46[(unsigned __int64)(3 * v101) / 4 + 1] )
          {
            v48 = 0;
            goto LABEL_42;
          }
          v53 = ((unsigned __int8)(v100 >> 3) + 1) & 3;
          if ( (unsigned __int64)(3 * v93 - 7) >= 0x18 )
          {
            v55 = v53 - 1 - (v100 >> 3);
            v54 = 0;
            do
            {
              v56 = *(_OWORD *)(v25 + 4 * v54 + 16);
              *(_OWORD *)&v11[v54] = *(_OWORD *)(v25 + 4 * v54);
              *(_OWORD *)&v11[v54 + 4] = v56;
              v57 = *(_OWORD *)(v25 + 4 * v54 + 48);
              *(_OWORD *)&v11[v54 + 8] = *(_OWORD *)(v25 + 4 * v54 + 32);
              *(_OWORD *)&v11[v54 + 12] = v57;
              v58 = *(_OWORD *)(v25 + 4 * v54 + 80);
              *(_OWORD *)&v11[v54 + 16] = *(_OWORD *)(v25 + 4 * v54 + 64);
              *(_OWORD *)&v11[v54 + 20] = v58;
              v59 = *(_OWORD *)(v25 + 4 * v54 + 112);
              *(__m128i *)&v11[v54 + 24] = _mm_loadu_si128((const __m128i *)(v25 + 4 * v54 + 96));
              *(_OWORD *)&v11[v54 + 28] = v59;
              v54 += 32;
              v55 += 4;
            }
            while ( v55 );
          }
          else
          {
            v54 = 0;
          }
          v48 = v95 & 0xFFFFFFFFFFFFFFF8LL;
          if ( (((unsigned __int8)((unsigned __int64)(3 * v93 - 7) >> 3) + 1) & 3) != 0 )
          {
            v60 = 32 * v53;
            v61 = v25 + 4 * v54 + 16;
            v62 = (__int64)&v11[v54 + 4];
            v63 = 0;
            do
            {
              v64 = *(_OWORD *)(v61 + v63);
              *(__m128i *)(v62 + v63 - 16) = _mm_loadu_si128((const __m128i *)(v61 + v63 - 16));
              *(_OWORD *)(v62 + v63) = v64;
              v63 += 32;
            }
            while ( v60 != v63 );
          }
          if ( v95 != v48 )
          {
LABEL_42:
            v49 = v47 - v48;
            if ( (v95 & 7) != 0 )
            {
              v50 = -(__int64)(v100 & 7);
              do
              {
                v11[v48] = *(float *)(v25 + 4 * v48);
                ++v48;
                ++v50;
              }
              while ( v50 );
            }
            if ( v49 >= 7 )
            {
              do
              {
                v11[v48] = *(float *)(v25 + 4 * v48);
                v11[v48 + 1] = *(float *)(v25 + 4 * v48 + 4);
                v11[v48 + 2] = *(float *)(v25 + 4 * v48 + 8);
                v11[v48 + 3] = *(float *)(v25 + 4 * v48 + 12);
                v11[v48 + 4] = *(float *)(v25 + 4 * v48 + 16);
                v11[v48 + 5] = *(float *)(v25 + 4 * v48 + 20);
                v11[v48 + 6] = *(float *)(v25 + 4 * v48 + 24);
                v11[v48 + 7] = *(float *)(v25 + 4 * v48 + 28);
                v48 += 8LL;
              }
              while ( v41 != v48 );
            }
          }
          btAlignedFreeInternal(ptr);
          v8 = v93;
          v14 = v97;
          v51 = result.m_OutputVertices.m_data;
          v20 = (unsigned __int64)v11;
          ptr = (char *)v11;
          v52 = v11;
          v40 = v95;
          m_data = v106;
          v43 = v105;
          v7 = 2 * v41;
          goto LABEL_58;
        }
      }
      v51 = result.m_OutputVertices.m_data;
      v52 = (const float *)v25;
LABEL_58:
      v52[v9 + 1] = *(const float *)((char *)&m_data->m_floats[1] + v14);
      v65 = v9 + 2;
      if ( v9 + 2 == v43 )
      {
        v66 = 2 * v65;
        if ( 2 * (int)v65 > (int)v65 )
        {
          v67 = v40;
          v96 = v51;
          v68 = (char *)btAlignedAllocInternal(4LL * v66, 16);
          v20 = (unsigned __int64)v68;
          v69 = 3 * v93 + 2;
          v70 = v67;
          if ( v69 < 8 || v68 < (char *)&v52[v69] && ptr < &v68[3 * v101 + 8] )
          {
            v71 = 0;
            goto LABEL_64;
          }
          v75 = ((unsigned __int8)(v99 >> 3) + 1) & 3;
          if ( (unsigned __int64)(3 * v93 - 6) >= 0x18 )
          {
            v77 = v75 - 1 - (v99 >> 3);
            v76 = 0;
            do
            {
              v78 = *(_OWORD *)&v52[v76 + 4];
              *(_OWORD *)&v68[4 * v76] = *(_OWORD *)&v52[v76];
              *(_OWORD *)&v68[4 * v76 + 16] = v78;
              v79 = *(_OWORD *)&v52[v76 + 12];
              *(_OWORD *)&v68[4 * v76 + 32] = *(_OWORD *)&v52[v76 + 8];
              *(_OWORD *)&v68[4 * v76 + 48] = v79;
              v80 = *(_OWORD *)&v52[v76 + 20];
              *(_OWORD *)&v68[4 * v76 + 64] = *(_OWORD *)&v52[v76 + 16];
              *(_OWORD *)&v68[4 * v76 + 80] = v80;
              v81 = *(_OWORD *)&v52[v76 + 28];
              *(__m128i *)&v68[4 * v76 + 96] = _mm_loadu_si128((const __m128i *)&v52[v76 + 24]);
              *(_OWORD *)&v68[4 * v76 + 112] = v81;
              v76 += 32;
              v77 += 4;
            }
            while ( v77 );
          }
          else
          {
            v76 = 0;
          }
          v71 = v69 & 0xFFFFFFFFFFFFFFF8LL;
          if ( (((unsigned __int8)((unsigned __int64)(3 * v93 - 6) >> 3) + 1) & 3) != 0 )
          {
            v82 = 32 * v75;
            v83 = (__int64)&v52[v76 + 4];
            v84 = &v68[4 * v76 + 16];
            v85 = 0;
            do
            {
              v86 = *(_OWORD *)(v83 + v85);
              *(__m128i *)&v84[v85 - 16] = _mm_loadu_si128((const __m128i *)(v83 + v85 - 16));
              *(_OWORD *)&v84[v85] = v86;
              v85 += 32;
            }
            while ( v82 != v85 );
          }
          if ( v69 != v71 )
          {
LABEL_64:
            v72 = v70 - v71;
            if ( (v69 & 7) != 0 )
            {
              v73 = -(__int64)(v99 & 7);
              do
              {
                *(float *)(v20 + 4 * v71) = v52[v71];
                ++v71;
                ++v73;
              }
              while ( v73 );
            }
            if ( v72 >= 7 )
            {
              do
              {
                *(float *)(v20 + 4 * v71) = v52[v71];
                *(float *)(v20 + 4 * v71 + 4) = v52[v71 + 1];
                *(float *)(v20 + 4 * v71 + 8) = v52[v71 + 2];
                *(float *)(v20 + 4 * v71 + 12) = v52[v71 + 3];
                *(float *)(v20 + 4 * v71 + 16) = v52[v71 + 4];
                *(float *)(v20 + 4 * v71 + 20) = v52[v71 + 5];
                *(float *)(v20 + 4 * v71 + 24) = v52[v71 + 6];
                *(float *)(v20 + 4 * v71 + 28) = v52[v71 + 7];
                v71 += 8LL;
              }
              while ( v65 != v71 );
            }
          }
          btAlignedFreeInternal(ptr);
          v11 = (float *)v20;
          ptr = (char *)v20;
          v74 = (const float *)v20;
          v8 = v93;
          v14 = v97;
          v7 = v66;
          v51 = v96;
          goto LABEL_80;
        }
      }
      v74 = v52;
LABEL_80:
      v74[v9 + 2] = *(const float *)((char *)&v51->m_floats[2] + v14);
      v9 += 3;
      v10 = v102 + 1;
      v3 = result.mNumOutputVertices;
      ++v8;
      v98 += 3LL;
      v100 += 3LL;
      v99 += 3LL;
      v6 = v74;
      v12 = v20;
      if ( v102 + 1 >= result.mNumOutputVertices )
        goto LABEL_83;
    }
  }
  v11 = (float *)v5;
  v74 = v6;
LABEL_83:
  mNumIndices = result.mNumIndices;
  RBX::TriangleMesh::computeInertiaDataFromConvexHull(&data, v7, v74, result.mNumIndices / 3, result.m_Indices.m_data);
  RBX::TriangleMesh::serializeInertiaData(&geometryDataStream, &data);
  RBX::TriangleMesh::serializeConvexHullData(
    &transform,
    3 * v3,
    v74,
    mNumIndices,
    result.m_Indices.m_data,
    &geometryDataStream);
  std::stringbuf::str((__int64)a1, (__int64)v111);
  v88 = *a1;
  if ( (v88 & 1) != 0 )
  {
    if ( *((_QWORD *)a1 + 1) <= 0xAu )
      goto LABEL_85;
  }
  else if ( v88 >> 1 <= 0xA )
  {
LABEL_85:
    v89 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v89, "Generated empty Decomposition");
    __cxa_throw(
      v89,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v74 )
    btAlignedFreeInternal(v11);
  if ( result.m_Indices.m_data )
  {
    if ( result.m_Indices.m_ownsMemory )
      btAlignedFreeInternal(result.m_Indices.m_data);
    result.m_Indices.m_data = 0;
  }
  result.m_Indices.m_ownsMemory = 1;
  result.m_Indices.m_data = 0;
  *(_QWORD *)&result.m_Indices.m_size = 0;
  if ( result.m_OutputVertices.m_data )
  {
    if ( result.m_OutputVertices.m_ownsMemory )
      btAlignedFreeInternal(result.m_OutputVertices.m_data);
    result.m_OutputVertices.m_data = 0;
  }
  if ( v104.m_vertexIndexMapping.m_data )
  {
    if ( v104.m_vertexIndexMapping.m_ownsMemory )
      btAlignedFreeInternal(v104.m_vertexIndexMapping.m_data);
    v104.m_vertexIndexMapping.m_data = 0;
  }
  v104.m_vertexIndexMapping.m_ownsMemory = 1;
  v104.m_vertexIndexMapping.m_data = 0;
  *(_QWORD *)&v104.m_vertexIndexMapping.m_size = 0;
  if ( v104.m_tris.m_data )
  {
    if ( v104.m_tris.m_ownsMemory )
      btAlignedFreeInternal(v104.m_tris.m_data);
    v104.m_tris.m_data = 0;
  }
  *(_QWORD *)&geometryDataStream = &off_28751B0;
  v115[0] = off_2875200;
  v110 = &off_28751D8;
  v111[0] = &off_28753A8;
  if ( (v112 & 1) != 0 )
    operator delete(v113[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&geometryDataStream, off_2875218);
  std::ios::~ios();
  return a1;
}


// Address: 0x1e61f90 | Name: _ZN3RBX12TriangleMesh32computeInertiaDataFromConvexHullEjPKfjPKj
RBX::TriangleMesh::InertiaData *__fastcall RBX::TriangleMesh::computeInertiaDataFromConvexHull(
        RBX::TriangleMesh::InertiaData *__return_ptr retstr,
        unsigned int numVert,
        const float *verts,
        unsigned int numTri,
        const unsigned int *indices)
{
  __int64 v9; // rcx
  __m128 v10; // xmm2
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rdx
  float v14; // xmm2_4
  __m128 v15; // xmm0
  __int64 v16; // rdx
  __m128 v17; // xmm4
  __m128 v18; // xmm3
  __m128 v19; // xmm1
  __int64 v20; // rdx
  __m128 v21; // xmm5
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm7
  __m128 v25; // xmm0
  __m128 v26; // xmm13
  __m128d v27; // xmm0
  __m128d v28; // xmm12
  __m128d v29; // xmm9
  __m128 v30; // xmm15
  __m128d v31; // xmm11
  __m128d v32; // xmm5
  __m128d v33; // xmm8
  __m128d v34; // xmm13
  __m128d v35; // xmm14
  __m128d v36; // xmm1
  __m128d v37; // xmm10
  __m128d v38; // xmm12
  __m128d v39; // xmm7
  __m128d v40; // xmm6
  __m128d v41; // xmm7
  __m128 v42; // xmm11
  __m128d v43; // xmm15
  __m128d v44; // xmm3
  __m128d v45; // xmm2
  __m128d v46; // xmm4
  __m128d v47; // xmm0
  __m128d v48; // xmm14
  __m128d v49; // xmm2
  __m128d v50; // xmm6
  __m128d v51; // xmm4
  __m128d v52; // xmm3
  double v53; // xmm0_8
  double v54; // xmm5_8
  double v55; // xmm8_8
  double v56; // xmm10_8
  double v57; // xmm12_8
  double v58; // xmm9_8
  double v59; // xmm2_8
  double v60; // xmm5_8
  __m128d v61; // xmm3
  double v62; // xmm14_8
  float v63; // xmm4_4
  __m128d v64; // xmm13
  __m128 v65; // xmm11
  float v66; // xmm7_4
  double v67; // xmm6_8
  double v68; // xmm4_8
  double v69; // xmm7_8
  double v70; // xmm6_8
  float v71; // xmm1_4
  double v72; // xmm12_8
  __m128d v73; // xmm0
  __m128d v74; // xmm2
  __m128d v75; // xmm3
  __m128 v77; // [rsp+0h] [rbp-E8h]
  __m128 v78; // [rsp+10h] [rbp-D8h]
  __m128 v79; // [rsp+20h] [rbp-C8h]
  __m128d v80; // [rsp+30h] [rbp-B8h]
  __m128d v81; // [rsp+40h] [rbp-A8h]
  __m128d v82; // [rsp+50h] [rbp-98h]
  __m128d v83; // [rsp+60h] [rbp-88h]
  __m128d v84; // [rsp+70h] [rbp-78h]
  __m128 v85; // [rsp+80h] [rbp-68h]
  __m128d v86; // [rsp+90h] [rbp-58h]
  __m128d v87; // [rsp+A0h] [rbp-48h]
  __m128d v88; // [rsp+B0h] [rbp-38h]

  retstr->inertiaTensor = *(RBX::Matrix3 *)byte_58DF6C;
  *(_OWORD *)&retstr->volume = 0;
  if ( !(_BYTE)byte_2AB0418 && __cxa_guard_acquire(&byte_2AB0418) )
  {
    *(_OWORD *)&stru_2AB0400.x = xmmword_3E5520;
    stru_2AB0400.z = 0.04166666666666666;
    __cxa_guard_release(&byte_2AB0418);
  }
  if ( !(_BYTE)byte_2AB0438 && __cxa_guard_acquire(&byte_2AB0438) )
  {
    *(_OWORD *)&stru_2AB0420.x = xmmword_3E7D10;
    stru_2AB0420.z = 0.01666666666666667;
    __cxa_guard_release(&byte_2AB0438);
  }
  if ( !(_BYTE)byte_2AB0458 && __cxa_guard_acquire(&byte_2AB0458) )
  {
    *(_OWORD *)&stru_2AB0440.x = xmmword_3E5530;
    stru_2AB0440.z = 0.008333333333333333;
    __cxa_guard_release(&byte_2AB0458);
  }
  if ( !numTri )
    goto LABEL_9;
  v80 = 0;
  v9 = 0;
  v10 = 0;
  v79 = 0;
  v78 = 0;
  v77 = 0;
  do
  {
    v88 = (__m128d)v10;
    v11 = (int)indices[(unsigned int)(v9 + 1)];
    v12 = (int)indices[(unsigned int)(v9 + 2)];
    v13 = 3 * indices[(unsigned int)v9];
    v14 = verts[v13 + 2];
    v15 = _mm_unpacklo_ps((__m128)LODWORD(verts[3 * indices[(unsigned int)v9]]), (__m128)LODWORD(verts[v13 + 1]));
    v16 = 3 * (int)v11;
    v17 = 0;
    *(double *)v17.m128_u64 = v14;
    v18 = (__m128)LODWORD(verts[v16 + 2]);
    v19 = _mm_unpacklo_ps((__m128)LODWORD(verts[3 * v11]), (__m128)LODWORD(verts[v16 + 1]));
    v20 = 3 * (int)v12;
    v21 = (__m128)_mm_cvtps_pd(v15);
    v22 = (__m128)_mm_cvtps_pd(v19);
    v23 = (__m128)_mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(verts[3 * v12]), (__m128)LODWORD(verts[v20 + 1])));
    v24 = (__m128)_mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(verts[v20 + 2]), v18));
    v25 = _mm_movehl_ps(v22, v22);
    v18.m128_u64[1] = v24.m128_u64[1];
    v18.m128_u64[0] = v25.m128_u64[0];
    v87 = (__m128d)v18;
    v26 = _mm_movehl_ps(v23, v23);
    v27 = _mm_sub_pd((__m128d)_mm_movelh_ps(v25, v23), (__m128d)_mm_movelh_ps(v26, v21));
    v28 = (__m128d)v22;
    v29 = (__m128d)v21;
    v30 = _mm_movehl_ps(v21, v21);
    v84 = (__m128d)v23;
    v31 = _mm_sub_pd((__m128d)_mm_movelh_ps(v26, v22), (__m128d)_mm_movelh_ps(v30, v23));
    v32 = (__m128d)_mm_movehl_ps(v24, v24);
    v33.m128d_f64[1] = v32.m128d_f64[1];
    v33.m128d_f64[0] = v32.m128d_f64[0] + *(double *)v17.m128_u64;
    v86 = v33;
    v33.m128d_f64[0] = v32.m128d_f64[0] + *(double *)v17.m128_u64 + *(double *)v24.m128_u64;
    v22.m128_u64[1] = *(_QWORD *)&v32.m128d_f64[1];
    *(double *)v22.m128_u64 = v33.m128d_f64[0] * *(double *)v24.m128_u64;
    v85 = v22;
    v34 = (__m128d)_mm_movelh_ps(v26, v24);
    v35 = v33;
    v81 = v33;
    v33.m128d_f64[0] = (v33.m128d_f64[0] + *(double *)v24.m128_u64) * *(double *)v24.m128_u64;
    v36 = v28;
    v37 = _mm_unpackhi_pd(v28, (__m128d)v24);
    v38 = _mm_shuffle_pd((__m128d)v23, (__m128d)v24, 1);
    v39 = _mm_sub_pd((__m128d)v24, _mm_unpacklo_pd((__m128d)v17, (__m128d)v24));
    v40 = _mm_mul_pd(v27, v39);
    v41 = _mm_mul_pd(_mm_shuffle_pd(v39, v39, 1), v31);
    v42 = (__m128)_mm_mul_pd(_mm_unpacklo_pd(v31, v27), _mm_unpackhi_pd(v31, v27));
    v43 = (__m128d)_mm_movelh_ps(v30, v17);
    v35.m128d_f64[0] = (v35.m128d_f64[0] + *(double *)v17.m128_u64) * *(double *)v17.m128_u64;
    v44 = (__m128d)v17;
    v83 = v29;
    v45 = _mm_mul_pd(v29, v29);
    v82 = v36;
    v46 = _mm_add_pd(v29, v36);
    v47 = _mm_add_pd(_mm_mul_pd(v46, v36), v45);
    v44.m128d_f64[0] = v44.m128d_f64[0] * v44.m128d_f64[0];
    v36.m128d_f64[1] = v86.m128d_f64[1];
    v29.m128d_f64[0] = v32.m128d_f64[0];
    v36.m128d_f64[0] = v86.m128d_f64[0] * v32.m128d_f64[0] + v44.m128d_f64[0];
    *(_QWORD *)&v32.m128d_f64[1] = v85.m128_u64[1];
    v32.m128d_f64[0] = *(double *)v85.m128_u64 + v36.m128d_f64[0];
    v35.m128d_f64[0] = v35.m128d_f64[0] + *(double *)v85.m128_u64 + v36.m128d_f64[0];
    v48 = _mm_unpacklo_pd(v35, v45);
    v49 = _mm_shuffle_pd(v45, v44, 1);
    v50 = _mm_sub_pd(v40, v41);
    v29.m128d_f64[1] = v81.m128d_f64[1];
    *(double *)v42.m128_u64 = *(double *)v42.m128_u64 - *(double *)_mm_movehl_ps(v42, v42).m128_u64;
    v51 = _mm_add_pd(v46, v84);
    v52 = _mm_add_pd(_mm_mul_pd(v51, v84), v47);
    v29.m128d_f64[0] = (v81.m128d_f64[0] + v29.m128d_f64[0]) * v29.m128d_f64[0]
                     + *(double *)v85.m128_u64
                     + v36.m128d_f64[0];
    v33.m128d_f64[0] = v33.m128d_f64[0] + *(double *)v85.m128_u64 + v36.m128d_f64[0];
    v80 = _mm_add_pd(v80, _mm_mul_pd(v52, v50));
    v78 = (__m128)_mm_add_pd(
                    (__m128d)v78,
                    _mm_mul_pd(
                      _mm_shuffle_pd(v50, (__m128d)v42, 1),
                      _mm_add_pd(
                        _mm_mul_pd(v34, _mm_shuffle_pd(v52, v32, 1)),
                        _mm_add_pd(_mm_mul_pd(v87, _mm_shuffle_pd(v47, v36, 1)), _mm_mul_pd(v49, v43)))));
    v77 = (__m128)_mm_add_pd((__m128d)v77, _mm_mul_pd(_mm_unpacklo_pd(v50, v32), _mm_unpacklo_pd(v51, (__m128d)v42)));
    v79 = (__m128)_mm_add_pd(
                    (__m128d)v79,
                    _mm_mul_pd(
                      _mm_unpacklo_pd((__m128d)v42, v50),
                      _mm_add_pd(
                        _mm_mul_pd(_mm_unpacklo_pd(v84, v84), _mm_unpacklo_pd(v33, v52)),
                        _mm_add_pd(
                          _mm_mul_pd(_mm_unpacklo_pd(v82, v82), _mm_unpacklo_pd(v29, v47)),
                          _mm_mul_pd(_mm_unpacklo_pd(v83, v83), v48)))));
    v10 = (__m128)_mm_add_pd(
                    v88,
                    _mm_mul_pd(
                      _mm_add_pd(
                        _mm_mul_pd(v38, _mm_add_pd(_mm_mul_pd(_mm_add_pd(v51, v84), v84), v52)),
                        _mm_add_pd(
                          _mm_mul_pd(v37, _mm_add_pd(_mm_mul_pd(_mm_add_pd(v51, v82), v82), v52)),
                          _mm_mul_pd(v43, _mm_add_pd(_mm_mul_pd(_mm_add_pd(v51, v83), v83), v52)))),
                      v50));
    v9 += 3;
  }
  while ( 3LL * numTri != v9 );
  v53 = 0.1666666666666667 * *(double *)v77.m128_u64;
  *(_QWORD *)&v54 = _mm_movehl_ps(v77, v77).m128_u64[0];
  if ( 0.1666666666666667 * *(double *)v77.m128_u64 > 0.0 )
  {
    v55 = *(double *)_mm_movehl_ps(v79, v79).m128_u64 * stru_2AB0420.x;
    v56 = stru_2AB0420.y * *(double *)v78.m128_u64;
    v57 = *(double *)v79.m128_u64 * stru_2AB0440.z;
    v58 = *(double *)_mm_movehl_ps(v10, v10).m128_u64 * stru_2AB0440.y;
    v59 = *(double *)v10.m128_u64 * stru_2AB0440.x;
    v60 = v54 * stru_2AB0400.z;
    v61 = _mm_mul_pd(v80, *(__m128d *)&stru_2AB0400.x);
    v62 = *(double *)_mm_movehl_ps(v78, v78).m128_u64 * stru_2AB0420.z;
    v63 = v53;
    retstr->volume = v63;
    v64 = (__m128d)0x3FF0000000000000uLL;
    v64.m128d_f64[0] = 1.0 / v53;
    v65 = (__m128)_mm_mul_pd(_mm_unpacklo_pd(v64, v64), v61);
    v64.m128d_f64[0] = 1.0 / v53 * v60;
    v66 = v64.m128d_f64[0];
    *(_QWORD *)&retstr->cofm.x = v65.m128_u64[0];
    retstr->cofm.z = v66;
    v67 = *(double *)_mm_movehl_ps(v65, v65).m128_u64;
    v68 = v53 * v67;
    v69 = v53 * *(double *)v65.m128_u64 * v67;
    v70 = v67 * v67;
    *(float *)v61.m128d_f64 = v56 + v62 - (v64.m128d_f64[0] * v64.m128d_f64[0] + v70) * v53;
    retstr->inertiaTensor.elt[0][0] = *(float *)v61.m128d_f64;
    v71 = v62 + v55 - (v64.m128d_f64[0] * v64.m128d_f64[0] + *(double *)v65.m128_u64 * *(double *)v65.m128_u64) * v53;
    *(float *)v61.m128d_f64 = v56 + v55 - (v70 + *(double *)v65.m128_u64 * *(double *)v65.m128_u64) * v53;
    retstr->inertiaTensor.elt[1][1] = v71;
    retstr->inertiaTensor.elt[2][2] = *(float *)v61.m128d_f64;
    v72 = v57 - v53 * v64.m128d_f64[0] * *(double *)v65.m128_u64;
    v73 = 0;
    *(float *)v73.m128d_f64 = v59 - v69;
    LODWORD(v73.m128d_f64[0]) = *(_OWORD *)&_mm_xor_pd(v73, *(__m128d *)&stru_3E4970.x);
    v74 = 0;
    *(float *)v74.m128d_f64 = v58 - v68 * v64.m128d_f64[0];
    v75 = 0;
    *(float *)v75.m128d_f64 = v72;
    LODWORD(v74.m128d_f64[0]) = *(_OWORD *)&_mm_xor_pd(v74, *(__m128d *)&stru_3E4970.x);
    LODWORD(v75.m128d_f64[0]) = *(_OWORD *)&_mm_xor_pd(v75, *(__m128d *)&stru_3E4970.x);
    retstr->inertiaTensor.elt[0][1] = *(float *)v73.m128d_f64;
    retstr->inertiaTensor.elt[1][0] = *(float *)v73.m128d_f64;
    retstr->inertiaTensor.elt[0][2] = *(float *)v75.m128d_f64;
    retstr->inertiaTensor.elt[2][0] = *(float *)v75.m128d_f64;
    retstr->inertiaTensor.elt[1][2] = *(float *)v74.m128d_f64;
    retstr->inertiaTensor.elt[2][1] = *(float *)v74.m128d_f64;
  }
  else
  {
LABEL_9:
    retstr->inertiaTensor.elt[2][2] = 1.0;
    *(_OWORD *)&retstr->inertiaTensor.elt[1][1] = xmmword_58DFA0;
    *(_OWORD *)&retstr->inertiaTensor.elt[0][0] = xmmword_58DF90;
  }
  return retstr;
}


// Address: 0x1e626d0 | Name: _ZN3RBX12TriangleMesh20serializeInertiaDataERNSt3__118basic_stringstreamIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKNS0_11InertiaDataE
void __fastcall RBX::TriangleMesh::serializeInertiaData(
        std::stringstream *geometryDataStream,
        const RBX::TriangleMesh::InertiaData *data)
{
  __m128 v2; // xmm0
  float volume; // r12d
  unsigned __int64 v4; // rbp
  char *v5; // r15
  char *v6; // rax
  unsigned __int64 v7; // rbp
  char *v8; // rax
  RBX::Matrix3 *p_inertiaTensor; // rbx
  unsigned __int64 v10; // rbp
  __m128 v11; // xmm0
  __int32 v12; // xmm1_4
  char *v13; // rax
  unsigned __int64 v14; // rbp
  unsigned __int32 v15; // xmm0_4
  char *v16; // rax
  unsigned __int64 v17; // rbp
  char *v18; // rax
  unsigned __int64 v19; // rbx
  char *v20; // rax
  unsigned __int64 v21; // rdx
  __int128 v22; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __m128 v24; // [rsp+20h] [rbp-48h]
  __m128 v25; // [rsp+30h] [rbp-38h]
  G3D::Vector3 v26; // 0:kr00_12.12
  G3D::Vector3 v27; // 0:kr14_12.12

  v2 = 0;
  v22 = 0;
  ptr = 0;
  std::string::reserve(&v22, 40);
  volume = data->volume;
  if ( (v22 & 1) != 0 )
    v4 = *((_QWORD *)&v22 + 1);
  else
    v4 = (unsigned __int64)(unsigned __int8)v22 >> 1;
  std::string::resize(&v22, v4 + 4, 0);
  v5 = (char *)&v22 + 1;
  v6 = (char *)&v22 + 1;
  if ( (v22 & 1) != 0 )
    v6 = (char *)ptr;
  *(float *)&v6[v4] = volume;
  if ( (v22 & 1) != 0 )
    v7 = *((_QWORD *)&v22 + 1);
  else
    v7 = (unsigned __int64)(unsigned __int8)v22 >> 1;
  std::string::resize(&v22, v7 + 12, 0);
  v8 = (char *)&v22 + 1;
  if ( (v22 & 1) != 0 )
    v8 = (char *)ptr;
  *(RBX::Vector3 *)&v8[v7] = data->cofm;
  p_inertiaTensor = &data->inertiaTensor;
  v26 = G3D::Matrix3::column(&data->inertiaTensor, 0);
  v2.m128_i32[0] = LODWORD(v26.x);
  v2.m128_i32[1] = LODWORD(v26.y);
  v24 = v2;
  v25.m128_i32[0] = LODWORD(v26.z);
  if ( (v22 & 1) != 0 )
    v10 = *((_QWORD *)&v22 + 1);
  else
    v10 = (unsigned __int64)(unsigned __int8)v22 >> 1;
  std::string::resize(&v22, v10 + 12, 0);
  v11.m128_u64[1] = v24.m128_u64[1];
  v12 = v25.m128_i32[0];
  v13 = (char *)&v22 + 1;
  if ( (v22 & 1) != 0 )
    v13 = (char *)ptr;
  _mm_storel_ps((double *)&v13[v10], v24);
  *(_DWORD *)&v13[v10 + 8] = v12;
  v27 = G3D::Matrix3::column(p_inertiaTensor, 1);
  v11.m128_i32[0] = LODWORD(v27.x);
  v11.m128_i32[1] = LODWORD(v27.y);
  v24.m128_i32[0] = LODWORD(v27.z);
  v25 = v11;
  if ( (v22 & 1) != 0 )
    v14 = *((_QWORD *)&v22 + 1);
  else
    v14 = (unsigned __int64)(unsigned __int8)v22 >> 1;
  std::string::resize(&v22, v14 + 4, 0);
  v15 = _mm_shuffle_ps(v25, v25, 229).m128_u32[0];
  v16 = (char *)&v22 + 1;
  if ( (v22 & 1) != 0 )
    v16 = (char *)ptr;
  *(_DWORD *)&v16[v14] = v15;
  if ( (v22 & 1) != 0 )
    v17 = *((_QWORD *)&v22 + 1);
  else
    v17 = (unsigned __int64)(unsigned __int8)v22 >> 1;
  std::string::resize(&v22, v17 + 4, 0);
  v18 = (char *)&v22 + 1;
  if ( (v22 & 1) != 0 )
    v18 = (char *)ptr;
  *(_DWORD *)&v18[v17] = v24.m128_i32[0];
  v24.m128_i32[0] = LODWORD(G3D::Matrix3::column(p_inertiaTensor, 2).z);
  if ( (v22 & 1) != 0 )
    v19 = *((_QWORD *)&v22 + 1);
  else
    v19 = (unsigned __int64)(unsigned __int8)v22 >> 1;
  std::string::resize(&v22, v19 + 4, 0);
  v20 = (char *)&v22 + 1;
  if ( (v22 & 1) != 0 )
    v20 = (char *)ptr;
  *(_DWORD *)&v20[v19] = v24.m128_i32[0];
  if ( (v22 & 1) != 0 )
  {
    v5 = (char *)ptr;
    v21 = *((_QWORD *)&v22 + 1);
  }
  else
  {
    v21 = (unsigned __int64)(unsigned __int8)v22 >> 1;
  }
  std::ostream::write((char *)geometryDataStream + 16, v5, v21);
  if ( (v22 & 1) != 0 )
    operator delete(ptr);
}


// Address: 0x1e62920 | Name: _ZN3RBX12TriangleMesh23serializeConvexHullDataERK11btTransformjPKfjPKjRNSt3__118basic_stringstreamIcNS8_11char_traitsIcEENS8_9allocatorIcEEEE
void __fastcall RBX::TriangleMesh::serializeConvexHullData(
        const btTransform *transform,
        const unsigned int numVertices,
        const float *verticesBase,
        const unsigned int numIndices,
        const unsigned int *indicesBase,
        std::stringstream *outstream)
{
  int v9; // [rsp+Ch] [rbp-4Ch] BYREF
  unsigned int v10; // [rsp+10h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+14h] [rbp-44h] BYREF
  unsigned int v12; // [rsp+18h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+1Ch] [rbp-3Ch] BYREF
  btQuaternion q; // [rsp+20h] [rbp-38h] BYREF
  btVector3 m_origin; // [rsp+30h] [rbp-28h] BYREF

  v13 = numVertices;
  v12 = numIndices;
  m_origin = transform->m_origin;
  btMatrix3x3::getRotation(&transform->m_basis, &q);
  v11 = 16;
  v10 = 16;
  outstream = (char *)outstream + 16;
  std::ostream::write(outstream, &v11, 4);
  std::ostream::write(outstream, &m_origin, v11);
  std::ostream::write(outstream, &v10, 4);
  std::ostream::write(outstream, &q, v10);
  v9 = 4;
  std::ostream::write(outstream, &v13, 4);
  std::ostream::write(outstream, &v9, 4);
  std::ostream::write(outstream, verticesBase, v9 * v13);
  std::ostream::write(outstream, &v12, 4);
  std::ostream::write(outstream, indicesBase, 4LL * v12);
}


// Address: 0x1e62a20 | Name: _ZN3RBX12TriangleMesh34convertHullToCollisionGeometryHullERNS_12ArrayDynamicIfEERNS1_IjEE
unsigned __int8 *__fastcall RBX::TriangleMesh::convertHullToCollisionGeometryHull(
        unsigned __int8 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rax
  std::runtime_error *exception; // rbp
  unsigned int numVert; // [rsp+Ch] [rbp-1CCh] BYREF
  __int128 geometryDataStream; // [rsp+10h] [rbp-1C8h] BYREF
  int *v9; // [rsp+20h] [rbp-1B8h] BYREF
  _QWORD v10[8]; // [rsp+28h] [rbp-1B0h] BYREF
  __int128 v11; // [rsp+68h] [rbp-170h]
  void *ptr[2]; // [rsp+78h] [rbp-160h]
  int v13; // [rsp+88h] [rbp-150h]
  _QWORD v14[18]; // [rsp+90h] [rbp-148h] BYREF
  int v15; // [rsp+120h] [rbp-B8h]
  btTransform transform; // [rsp+130h] [rbp-A8h] BYREF
  RBX::TriangleMesh::InertiaData data; // [rsp+170h] [rbp-68h] BYREF

  v14[0] = &off_2875320;
  geometryDataStream = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v14, v10);
  v14[17] = 0;
  v15 = -1;
  *(_QWORD *)&geometryDataStream = &off_28751B0;
  v14[0] = off_2875200;
  v9 = &off_28751D8;
  std::streambuf::basic_streambuf(v10);
  v10[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v11 = 0;
  v13 = 24;
  numVert = 6;
  std::ostream::write(&v9, "CSGPHS", 6);
  std::ostream::write(&v9, &numVert, 4);
  if ( !(_BYTE)byte_2AAF088 && __cxa_guard_acquire(&byte_2AAF088) )
  {
    if ( !(_BYTE)byte_2AAF0C0 && __cxa_guard_acquire(&byte_2AAF0C0) )
    {
      LODWORD(xmmword_2AAF090) = 1065353216;
      *(__int128 *)((char *)&xmmword_2AAF090 + 4) = 0;
      DWORD1(xmmword_2AAF0A0) = 1065353216;
      *(__int128 *)((char *)&xmmword_2AAF0A0 + 8) = 0;
      *((_QWORD *)&xmmword_2AAF0B0 + 1) = 1065353216;
      __cxa_guard_release(&byte_2AAF0C0);
    }
    *(_OWORD *)byte_2AAF048 = xmmword_2AAF090;
    *(_OWORD *)&byte_2AAF048[16] = xmmword_2AAF0A0;
    *(__m128i *)&byte_2AAF048[32] = _mm_loadu_si128((const __m128i *)&xmmword_2AAF0B0);
    xmmword_2AAF078 = 0;
    __cxa_guard_release(&byte_2AAF088);
  }
  transform.m_basis = *(btMatrix3x3 *)byte_2AAF048;
  transform.m_origin = (btVector3)_mm_loadu_si128((const __m128i *)&xmmword_2AAF078);
  RBX::TriangleMesh::computeInertiaDataFromConvexHull(
    &data,
    (unsigned int)&numVert,
    *(const float **)a2,
    *(_QWORD *)(a3 + 8) / 3uLL,
    *(const unsigned int **)a3);
  RBX::TriangleMesh::serializeInertiaData(&geometryDataStream, &data);
  RBX::TriangleMesh::serializeConvexHullData(
    &transform,
    *(_DWORD *)(a2 + 8),
    *(const float **)a2,
    *(_DWORD *)(a3 + 8),
    *(const unsigned int **)a3,
    &geometryDataStream);
  std::stringbuf::str((__int64)a1, (__int64)v10);
  v4 = *a1;
  if ( (v4 & 1) != 0 )
  {
    if ( *((_QWORD *)a1 + 1) <= 0xAu )
    {
LABEL_12:
      exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
      std::runtime_error::runtime_error(exception, "Generated empty R15 Collision Data");
      __cxa_throw(
        exception,
        (struct type_info *)&`typeinfo for'std::runtime_error,
        (void (*)(void *))&std::runtime_error::~runtime_error);
    }
  }
  else if ( v4 >> 1 <= 0xA )
  {
    goto LABEL_12;
  }
  *(_QWORD *)&geometryDataStream = &off_28751B0;
  v14[0] = off_2875200;
  v9 = &off_28751D8;
  v10[0] = &off_28753A8;
  if ( (v11 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&geometryDataStream, off_2875218);
  std::ios::~ios();
  return a1;
}


// Address: 0x1e62e00 | Name: _ZN3RBX22generateScaleKeySubstrERKN3G3D7Vector3E
RBX *__fastcall RBX::generateScaleKeySubstr(RBX *this, const G3D::Vector3 *a2)
{
  char *v2; // r12
  unsigned __int64 v3; // r15
  size_t v4; // rbx
  char *v5; // rbp
  struct _Unwind_Exception *v7; // rax
  struct _Unwind_Exception *v8; // rbx
  unsigned int v9; // [rsp+Ch] [rbp-18Ch] BYREF
  char v10; // [rsp+10h] [rbp-188h] BYREF
  char v11; // [rsp+11h] [rbp-187h] BYREF
  void *src; // [rsp+20h] [rbp-178h]
  G3D::Vector3 v13; // [rsp+28h] [rbp-170h] BYREF
  int v14; // [rsp+34h] [rbp-164h]
  _BYTE v15[8]; // [rsp+38h] [rbp-160h] BYREF
  size_t v16; // [rsp+40h] [rbp-158h]
  void *ptr; // [rsp+48h] [rbp-150h]
  __int128 v18; // [rsp+50h] [rbp-148h] BYREF
  int *v19; // [rsp+60h] [rbp-138h] BYREF
  _QWORD v20[8]; // [rsp+68h] [rbp-130h] BYREF
  __int128 v21; // [rsp+A8h] [rbp-F0h]
  void *v22[2]; // [rsp+B8h] [rbp-E0h]
  int v23; // [rsp+C8h] [rbp-D0h]
  _QWORD v24[18]; // [rsp+D0h] [rbp-C8h] BYREF
  int v25; // [rsp+160h] [rbp-38h]

  v13 = *a2;
  v14 = 0;
  v24[0] = &off_2875320;
  v18 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v24, v20);
  v24[17] = 0;
  v25 = -1;
  *(_QWORD *)&v18 = &off_28751B0;
  v24[0] = off_2875200;
  v19 = &off_28751D8;
  std::streambuf::basic_streambuf(v20);
  v20[0] = &off_28753A8;
  *(_OWORD *)v22 = 0;
  v21 = 0;
  v23 = 24;
  v9 = 16;
  std::ostream::write(&v19, &v9, 4);
  std::ostream::write(&v19, &v13, v9);
  std::stringbuf::str((__int64)&v10, (__int64)v20);
  if ( (v10 & 1) != 0 )
    v2 = (char *)src;
  else
    v2 = &v11;
  std::stringbuf::str((__int64)v15, (__int64)v20);
  v3 = v15[0];
  if ( (v15[0] & 1) != 0 )
  {
    v4 = v16;
    *(_OWORD *)this = 0;
    *((_QWORD *)this + 2) = 0;
    if ( v4 < 0xFFFFFFFFFFFFFFF0LL )
    {
      if ( v4 >= 0x17 )
        goto LABEL_6;
LABEL_9:
      *(_BYTE *)this = 2 * v4;
      v5 = (char *)this + 1;
      if ( !v4 )
        goto LABEL_11;
      goto LABEL_10;
    }
    std::__basic_string_common<true>::__throw_length_error(this);
    v8 = v7;
    if ( (v15[0] & 1) != 0 )
    {
      operator delete(ptr);
      if ( (v10 & 1) == 0 )
      {
LABEL_23:
        *(_QWORD *)&v18 = &off_28751B0;
        v24[0] = off_2875200;
        v19 = &off_28751D8;
        v20[0] = &off_28753A8;
        if ( (v21 & 1) != 0 )
          operator delete(v22[0]);
        std::streambuf::~streambuf();
        std::iostream::~iostream(&v18, off_2875218);
        std::ios::~ios();
        _Unwind_Resume(v8);
      }
    }
    else if ( (v10 & 1) == 0 )
    {
      goto LABEL_23;
    }
    operator delete(src);
    goto LABEL_23;
  }
  v4 = (unsigned __int64)v15[0] >> 1;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  if ( v3 >> 1 < 0x17 )
    goto LABEL_9;
LABEL_6:
  v5 = (char *)operator new((v4 + 16) & 0xFFFFFFFFFFFFFFF0LL);
  *((_QWORD *)this + 2) = v5;
  *(_QWORD *)this = (v4 + 16) & 0xFFFFFFFFFFFFFFF0LL | 1;
  *((_QWORD *)this + 1) = v4;
LABEL_10:
  memcpy(v5, v2, v4);
LABEL_11:
  v5[v4] = 0;
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  if ( (v10 & 1) != 0 )
    operator delete(src);
  *(_QWORD *)&v18 = &off_28751B0;
  v24[0] = off_2875200;
  v19 = &off_28751D8;
  v20[0] = &off_28753A8;
  if ( (v21 & 1) != 0 )
    operator delete(v22[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v18, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x1e632f0 | Name: _ZN3RBX12TriangleMesh21retrieveDecompositionERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERNS0_11InertiaDataE
RBX::BulletDecompWrapper::ShapeType *__fastcall RBX::TriangleMesh::retrieveDecomposition(
        const std::string *str,
        RBX::TriangleMesh::InertiaData *inertiaOut)
{
  char *v2; // r12
  bool v3; // r9
  unsigned int v4; // r15d
  size_t v5; // rbp
  btConvexHullShape *v6; // rbx
  __int64 v7; // rbp
  float v8; // xmm5_4
  float v9; // xmm6_4
  size_t mSize; // r14
  RBX::CSGConvex *mData; // rbp
  size_t v12; // rbx
  void *v13; // rdi
  std::runtime_error *exception; // rbx
  btVector3 *aabbMinOut[2]; // [rsp+0h] [rbp-98h]
  RBX::ArrayDynamic<RBX::CSGConvex> v17; // [rsp+10h] [rbp-88h] BYREF
  int currentVersion; // [rsp+34h] [rbp-64h] BYREF
  __int128 v19; // [rsp+38h] [rbp-60h] BYREF
  __int128 v20; // [rsp+48h] [rbp-50h] BYREF
  btVector3 scale; // [rsp+58h] [rbp-40h] BYREF

  v2 = (char *)btAlignedAllocInternal(0x148u, 16);
  *((_QWORD *)v2 + 2) = 0;
  v2[112] = 1;
  *((_QWORD *)v2 + 13) = 0;
  *(_QWORD *)(v2 + 92) = 0;
  *(_OWORD *)(v2 + 152) = xmmword_3E58F0;
  *((_DWORD *)v2 + 20) = 0;
  *((_DWORD *)v2 + 2) = 25;
  *(_QWORD *)(v2 + 28) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)v2 + 9) = 2139095039;
  *(_QWORD *)(v2 + 44) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)v2 + 13) = -8388609;
  v2[60] = 1;
  *((_OWORD *)v2 + 4) = xmmword_3E58F0;
  *((_QWORD *)v2 + 24) = &off_29A1408;
  v2[232] = 1;
  *((_QWORD *)v2 + 28) = 0;
  *((_DWORD *)v2 + 53) = 0;
  *((_DWORD *)v2 + 54) = 0;
  v2[264] = 1;
  *((_QWORD *)v2 + 32) = 0;
  *(_QWORD *)(v2 + 244) = 0;
  *((_QWORD *)v2 + 25) = v2;
  *((_QWORD *)v2 + 23) = v2 + 192;
  *(_QWORD *)v2 = off_299BB48;
  v2[296] = 1;
  *((_QWORD *)v2 + 36) = 0;
  *(_QWORD *)(v2 + 276) = 0;
  *((_QWORD *)v2 + 38) = 0;
  *((_DWORD *)v2 + 6) = 1008981770;
  v20 = xmmword_3EAEC0;
  v19 = xmmword_3E6840;
  if ( stru_2AAF458.value )
  {
    aabbMinOut[1] = (btVector3 *)&v19;
    aabbMinOut[0] = (btVector3 *)&v20;
    v3 = 0;
  }
  else
  {
    *(_OWORD *)aabbMinOut = 0;
    v3 = 1;
  }
  RBX::TriangleMesh::getDecompConvexes(
    &v17,
    str,
    &currentVersion,
    (__m128i *)&scale,
    inertiaOut,
    v3,
    aabbMinOut[0],
    aabbMinOut[1]);
  if ( v17.mSize )
  {
    v4 = 1;
    v5 = 0;
    do
    {
      v6 = (btConvexHullShape *)btAlignedAllocInternal(0x90u, 16);
      v7 = 120 * v5;
      btConvexHullShape::btConvexHullShape(
        v6,
        *(const btScalar **)((char *)v17.mData + v7),
        *(_DWORD *)((char *)v17.mData + v7 + 8),
        16);
      (*((void (__fastcall **)(btConvexHullShape *, btVector3 *))v6->_vptr$btCollisionShape + 7))(v6, &scale);
      (*((void (__fastcall **)(btConvexHullShape *, float))v6->_vptr$btCollisionShape + 12))(v6, 0.050000001);
      btGImpactCompoundShape::addChildShape(
        (btGImpactCompoundShape *)v2,
        (const btTransform *)((char *)v17.mData + v7 + 56),
        v6);
      v5 = v4++;
    }
    while ( v17.mSize > v5 );
  }
  if ( stru_2AAF458.value )
  {
    v8 = fmaxf(fabs(*((float *)&v20 + 1)), fabs(*((float *)&v19 + 1)));
    v9 = fmaxf(fabs(*((float *)&v20 + 2)), fabs(*((float *)&v19 + 2)));
    *((float *)v2 + 78) = fmaxf(fabs(*(float *)&v20), fabs(*(float *)&v19));
    *((float *)v2 + 79) = v8;
    *((float *)v2 + 80) = v9;
    *((_DWORD *)v2 + 81) = 0;
  }
  if ( !(*(unsigned int (__fastcall **)(char *))(*(_QWORD *)v2 + 184LL))(v2) )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 8LL))(v2);
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Decomp data has no children");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( v2[60] )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 144LL))(v2);
    v2[60] = 0;
  }
  if ( !v17.mNoInit )
  {
    mSize = v17.mSize;
    if ( v17.mSize )
    {
      mData = v17.mData;
      v12 = 0;
      do
      {
        v13 = (void *)*((_QWORD *)mData + 4);
        if ( v13 )
        {
          *((_QWORD *)mData + 5) = v13;
          operator delete(v13);
        }
        *((_QWORD *)mData + 1) = 0;
        if ( *((_QWORD *)mData + 2) )
        {
          RBX::Memory::deallocateAligned(*(void **)mData);
          *((_QWORD *)mData + 2) = 0;
          *(_QWORD *)mData = 0;
        }
        ++v12;
        mData = (RBX::CSGConvex *)((char *)mData + 120);
      }
      while ( v12 < mSize );
    }
  }
  v17.mSize = 0;
  if ( v17.mCapacity )
  {
    RBX::Memory::deallocateAligned(v17.mData);
    v17.mCapacity = 0;
    v17.mData = 0;
  }
  return (RBX::BulletDecompWrapper::ShapeType *)v2;
}


// Address: 0x1e637d0 | Name: _ZN3RBX12TriangleMesh11InertiaData16scaleInertiaDataERfRN3G3D7Vector3ERNS3_7Matrix3ERKS4_
void __fastcall RBX::TriangleMesh::InertiaData::scaleInertiaData(
        float *volume,
        RBX::Vector3 *cofm,
        RBX::Matrix3 *inertiaTensor,
        const RBX::Vector3 *totalScale)
{
  __m128 x_low; // xmm0
  float v5; // xmm1_4
  __m128i v6; // xmm9
  __m128 z_low; // xmm1
  float v8; // xmm6_4
  __m128 v9; // xmm2
  __m128 v10; // xmm5
  float v11; // xmm3_4
  __m128 v12; // xmm6
  float v13; // xmm3_4
  __m128 v14; // xmm5
  float v15; // xmm4_4
  float v16; // xmm3_4
  __m128 v17; // xmm1
  __m128 v18; // xmm2
  float v19; // xmm4_4
  __m128 v20; // xmm0

  x_low = (__m128)LODWORD(totalScale->x);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] * totalScale->y) * totalScale->z;
  *volume = *volume * x_low.m128_f32[0];
  v5 = cofm->z * totalScale->z;
  _mm_storel_ps(
    (double *)&cofm->x,
    _mm_mul_ps((__m128)*(unsigned __int64 *)&totalScale->x, (__m128)*(unsigned __int64 *)&cofm->x));
  cofm->z = v5;
  v6 = (__m128i)*(unsigned __int64 *)&totalScale->x;
  z_low = (__m128)LODWORD(totalScale->z);
  v8 = inertiaTensor->elt[2][2];
  v9 = (__m128)0x3F000000u;
  v9.m128_f32[0] = (float)(0.5 * v8)
                 + (float)((float)(inertiaTensor->elt[1][1] * 0.5) + (float)(inertiaTensor->elt[0][0] * 0.5));
  v10 = v9;
  v10.m128_f32[0] = v9.m128_f32[0] - inertiaTensor->elt[0][0];
  v11 = v9.m128_f32[0] - inertiaTensor->elt[1][1];
  v9.m128_f32[0] = v9.m128_f32[0] - v8;
  v10.m128_f32[0] = v10.m128_f32[0] * *(float *)v6.m128i_i32;
  v12 = (__m128)_mm_shuffle_epi32(v6, 229);
  v13 = (float)(v11 * v12.m128_f32[0]) * v12.m128_f32[0];
  v9.m128_f32[0] = (float)(v9.m128_f32[0] * z_low.m128_f32[0]) * z_low.m128_f32[0];
  v14 = _mm_mul_ps(
          (__m128)_mm_shuffle_epi32(v6, 64),
          _mm_movelh_ps(
            _mm_unpacklo_ps((__m128)LODWORD(inertiaTensor->elt[0][2]), (__m128)LODWORD(inertiaTensor->elt[0][1])),
            _mm_unpacklo_ps(v10, (__m128)LODWORD(inertiaTensor->elt[1][2]))));
  v15 = _mm_movehl_ps(v14, v14).m128_f32[0] + v13;
  v16 = v13 + v9.m128_f32[0];
  v17 = _mm_movelh_ps(_mm_unpacklo_ps(z_low, v12), _mm_unpacklo_ps(v9, z_low));
  v18 = _mm_mul_ps(v17, v14);
  inertiaTensor->elt[0][0] = v16 * x_low.m128_f32[0];
  v19 = v15 * x_low.m128_f32[0];
  v20 = _mm_mul_ps(
          _mm_shuffle_ps(x_low, x_low, 0),
          _mm_shuffle_ps(v18, _mm_shuffle_ps(_mm_add_ps(v17, v14), v18, 50), 132));
  LODWORD(inertiaTensor->elt[0][1]) = _mm_shuffle_ps(v20, v20, 229).m128_u32[0];
  *(__m128 *)&inertiaTensor->elt[0][2] = v20;
  LODWORD(inertiaTensor->elt[2][0]) = v20.m128_i32[0];
  LODWORD(inertiaTensor->elt[2][1]) = _mm_shuffle_ps(v20, v20, 231).m128_u32[0];
  inertiaTensor->elt[2][2] = v19;
}


// Address: 0x1e638f0 | Name: _ZN3RBX12TriangleMesh21computeLegacyMassDataERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEERKN3G3D7Vector3E
RBX::TriangleMesh::InertiaData *__fastcall RBX::TriangleMesh::computeLegacyMassData(
        RBX::TriangleMesh::InertiaData *__return_ptr retstr,
        const std::string *geometryDataSource,
        const RBX::Vector3 *initialSize)
{
  float v3; // xmm8_4
  __m128 v5; // xmm0
  __int128 v6; // xmm0
  size_t mSize; // r14
  bool v8; // of
  size_t v9; // rax
  size_t v10; // rbp
  size_t v11; // rdi
  size_t v12; // r9
  unsigned __int64 v13; // r14
  const float *v14; // r15
  float *v15; // r8
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  float *v18; // r12
  float *Aligned; // rbp
  const float *v20; // r9
  __int64 v21; // r10
  float *v22; // r11
  float *v23; // r10
  __int64 v24; // r14
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rsi
  __int128 v41; // xmm1
  __int128 v42; // xmm1
  __int128 v43; // xmm1
  __int128 v44; // xmm1
  __int64 v45; // rsi
  float *v46; // rdx
  __int64 v47; // rcx
  unsigned __int64 v48; // rdi
  __int128 v49; // xmm1
  float v50; // edi
  __int64 v51; // rsi
  __int128 v52; // xmm1
  __int128 v53; // xmm1
  __int128 v54; // xmm1
  __int128 v55; // xmm1
  __int64 v56; // rsi
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdi
  __int128 v60; // xmm1
  float *v61; // rbp
  __int64 v62; // rsi
  __int128 v63; // xmm1
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __int64 v67; // rsi
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rdi
  __int128 v71; // xmm1
  float v72; // ebp
  __int64 v73; // rcx
  unsigned __int64 v74; // r15
  float v75; // r14d
  float *v76; // r13
  const float *v77; // rbp
  float *v78; // rax
  float *v79; // r12
  __int64 v80; // rcx
  unsigned __int64 v81; // r13
  const float *v82; // rbx
  float *v83; // rax
  float *v84; // rbp
  __int64 v85; // rcx
  float *v86; // r12
  const float *v87; // r15
  float *v88; // rax
  float *v89; // rbp
  float *v90; // r14
  float volume; // r8d
  unsigned __int64 v92; // r9
  unsigned __int64 v93; // rdx
  RBX::Matrix3 *v94; // rbp
  __int128 v95; // xmm0
  __m128 v96; // xmm0
  __m128 x_low; // xmm1
  __m128 y_low; // xmm2
  __m128 z_low; // xmm3
  float *v100; // rbp
  __int64 v101; // r12
  const float *v102; // r9
  float *v103; // r8
  float *v104; // rbx
  float *v105; // r11
  __int64 v106; // r10
  __int64 v107; // r12
  float v108; // ebx
  unsigned __int64 v109; // rax
  unsigned __int64 v110; // rcx
  __int64 v111; // rdx
  unsigned __int64 v112; // rax
  unsigned __int64 v113; // rcx
  __int64 v114; // rdx
  unsigned __int64 v115; // rax
  unsigned __int64 v116; // rcx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rdx
  __int64 v124; // rsi
  __int128 v125; // xmm1
  __int128 v126; // xmm1
  __int128 v127; // xmm1
  __int128 v128; // xmm1
  __int64 v129; // rsi
  float *v130; // rdx
  __int64 v131; // rcx
  unsigned __int64 v132; // rdi
  __int128 v133; // xmm1
  float v134; // edi
  __int64 v135; // rsi
  __int128 v136; // xmm1
  __int128 v137; // xmm1
  __int128 v138; // xmm1
  __int128 v139; // xmm1
  __int64 v140; // rsi
  __int64 v141; // rdx
  __int64 v142; // rcx
  __int64 v143; // rdi
  __int128 v144; // xmm1
  float *v145; // rbx
  __int64 v146; // rsi
  __int128 v147; // xmm1
  __int128 v148; // xmm1
  __int128 v149; // xmm1
  __int128 v150; // xmm1
  __int64 v151; // rsi
  __int64 v152; // rdx
  __int64 v153; // rcx
  __int64 v154; // rdi
  __int128 v155; // xmm1
  __int64 v156; // rcx
  unsigned __int64 v157; // rbp
  float *v158; // r13
  const float *v159; // rbx
  float *v160; // rax
  float *v161; // r15
  __int64 v162; // rcx
  unsigned __int64 v163; // rbx
  const float *v164; // r14
  float *v165; // rax
  float *v166; // r13
  __int64 v167; // rcx
  float *v168; // r15
  const float *v169; // rbp
  float *v170; // rax
  float *v171; // rbp
  float *v172; // r12
  float v173; // eax
  unsigned __int64 v174; // rdx
  RBX::Matrix3 *v175; // rbp
  __int128 v176; // xmm0
  __m128 v177; // xmm0
  __m128 v178; // xmm1
  __m128 v179; // xmm2
  __m128 v180; // xmm3
  float v181; // xmm0_4
  __int128 v182; // xmm0
  size_t v183; // rbx
  RBX::Matrix3 *v184; // r15
  const RBX::Vector3 *v185; // rbp
  size_t v186; // r14
  RBX::CSGConvex *v187; // rbp
  size_t v188; // rbx
  void *v189; // rdi
  float v191; // [rsp+14h] [rbp-224h]
  float v192; // [rsp+14h] [rbp-224h]
  float v193; // [rsp+14h] [rbp-224h]
  float v194; // [rsp+14h] [rbp-224h]
  int numVert; // [rsp+18h] [rbp-220h]
  int numVerta; // [rsp+18h] [rbp-220h]
  int numVertb; // [rsp+18h] [rbp-220h]
  int numVertc; // [rsp+18h] [rbp-220h]
  int numVertd; // [rsp+18h] [rbp-220h]
  int numVerte; // [rsp+18h] [rbp-220h]
  float *numVertf; // [rsp+18h] [rbp-220h]
  float *v202; // [rsp+20h] [rbp-218h]
  __int64 v203; // [rsp+20h] [rbp-218h]
  float *v204; // [rsp+28h] [rbp-210h]
  float *v205; // [rsp+28h] [rbp-210h]
  float *v206; // [rsp+28h] [rbp-210h]
  float *v207; // [rsp+28h] [rbp-210h]
  float *v208; // [rsp+38h] [rbp-200h]
  float *ptr; // [rsp+40h] [rbp-1F8h]
  unsigned __int64 v210; // [rsp+48h] [rbp-1F0h]
  unsigned __int64 v211; // [rsp+50h] [rbp-1E8h]
  unsigned __int64 v212; // [rsp+58h] [rbp-1E0h]
  unsigned __int64 v213; // [rsp+60h] [rbp-1D8h]
  unsigned __int64 v214; // [rsp+68h] [rbp-1D0h]
  unsigned __int64 v215; // [rsp+70h] [rbp-1C8h]
  float *v216; // [rsp+78h] [rbp-1C0h]
  float *v217; // [rsp+80h] [rbp-1B8h]
  float *v218; // [rsp+88h] [rbp-1B0h]
  float *v219; // [rsp+90h] [rbp-1A8h]
  float *v220; // [rsp+98h] [rbp-1A0h]
  float *v221; // [rsp+A0h] [rbp-198h]
  float *src; // [rsp+A8h] [rbp-190h]
  float *v223; // [rsp+B0h] [rbp-188h]
  float *v224; // [rsp+B8h] [rbp-180h]
  float *v225; // [rsp+C0h] [rbp-178h]
  float *v226; // [rsp+C8h] [rbp-170h]
  float *v227; // [rsp+D0h] [rbp-168h]
  __int64 v228; // [rsp+D8h] [rbp-160h]
  float v229; // [rsp+D8h] [rbp-160h]
  RBX::Vector3 *s; // [rsp+E8h] [rbp-150h]
  __int64 v232; // [rsp+F0h] [rbp-148h]
  RBX::CSGConvex *mData; // [rsp+F8h] [rbp-140h]
  int v234; // [rsp+104h] [rbp-134h] BYREF
  RBX::ArrayDynamic<RBX::CSGConvex> v235; // [rsp+108h] [rbp-130h] BYREF
  RBX::Matrix3 *iWorldAtCofm; // [rsp+128h] [rbp-110h]
  void *v237; // [rsp+130h] [rbp-108h]
  size_t v238; // [rsp+138h] [rbp-100h]
  RBX::Vector3 *cofmPos; // [rsp+140h] [rbp-F8h]
  RBX::TriangleMesh::InertiaData v240; // [rsp+148h] [rbp-F0h] BYREF
  btVector3 scale; // [rsp+1C0h] [rbp-78h] BYREF
  RBX::TriangleMesh::InertiaData v242; // [rsp+1D0h] [rbp-68h] BYREF

  v234 = 0;
  *(_OWORD *)&retstr->volume = 0;
  RBX::TriangleMesh::getDecompConvexes(&v235, geometryDataSource, &v234, (__m128i *)&scale, retstr, 0, 0, 0);
  if ( v234 < dword_2862938 )
    goto LABEL_257;
  if ( v234 > 4 )
  {
    mSize = v235.mSize;
    v9 = 4 * v235.mSize;
    v8 = (4 * (unsigned __int128)v235.mSize) >> 64 != 0;
    *(_OWORD *)&retstr->volume = 0;
    v10 = -1;
    if ( v8 )
      v9 = -1;
    v237 = operator new[](v9);
    if ( is_mul_ok(0xCu, mSize) )
      v10 = 12 * mSize;
    s = (RBX::Vector3 *)operator new[](v10);
    if ( mSize )
    {
      LODWORD(geometryDataSource) = 0;
      memset(s, 0, 12 * ((12 * mSize - 12) / 0xC) + 12);
    }
    v11 = -1;
    if ( is_mul_ok(0x24u, mSize) )
      v11 = 36 * mSize;
    iWorldAtCofm = (RBX::Matrix3 *)operator new[](v11);
    if ( !mSize )
    {
      v13 = 0;
      numVertf = 0;
      goto LABEL_254;
    }
    cofmPos = &retstr->cofm;
    v12 = 0;
    v13 = 0;
    v213 = 0;
    v215 = 0;
    v214 = 0;
    v210 = 0;
    v212 = 0;
    v211 = 0;
    v14 = 0;
    ptr = 0;
    src = 0;
    v225 = 0;
    v223 = 0;
    v227 = 0;
    v224 = 0;
    v226 = 0;
    v208 = 0;
    v216 = 0;
    v219 = 0;
    v217 = 0;
    v220 = 0;
    v218 = 0;
    v221 = 0;
    v15 = 0;
    while ( 1 )
    {
      v238 = v12;
      if ( stru_2AB03D8.value )
      {
        mData = v235.mData;
        v232 = 120 * v12;
        v16 = *((_QWORD *)v235.mData + 15 * v12 + 1);
        v17 = 3 * v16;
        if ( v13 < 3 * v16 && 12 * v16 )
        {
          v18 = v15;
          LODWORD(geometryDataSource) = 16;
          Aligned = (float *)RBX::Memory::allocateAligned(12 * v16, 0x10u);
          if ( Aligned )
          {
            if ( v13 )
              RBX::Memory::deallocateAligned(ptr);
            v15 = Aligned;
            v221 = Aligned;
            v218 = Aligned;
            v220 = Aligned;
            v217 = Aligned;
            v219 = Aligned;
            v216 = Aligned;
            v208 = Aligned;
            v226 = Aligned;
            v224 = Aligned;
            v227 = Aligned;
            v223 = Aligned;
            v225 = Aligned;
            src = Aligned;
            ptr = Aligned;
            v213 = (unsigned __int64)Aligned;
            v215 = (unsigned __int64)Aligned;
            v214 = (unsigned __int64)Aligned;
            v210 = (unsigned __int64)Aligned;
            v212 = (unsigned __int64)Aligned;
            v211 = (unsigned __int64)Aligned;
            v20 = Aligned;
          }
          else
          {
            v20 = v14;
            v15 = v18;
            v17 = v13;
          }
        }
        else
        {
          v17 = v13;
          v20 = v14;
        }
        v21 = *(_QWORD *)((char *)mData + v232 + 8);
        if ( v21 )
        {
          v22 = *(float **)((char *)mData + v232);
          v23 = &v22[4 * v21];
          v24 = 0;
          v202 = v23;
          while ( 1 )
          {
            v72 = *v22;
            v50 = v22[1];
            *(float *)&geometryDataSource = v22[2];
            if ( v17 != v24 )
              goto LABEL_101;
            v73 = 2;
            if ( v17 )
              v73 = 2 * v17;
            do
            {
              v74 = v73;
              v73 *= 2;
            }
            while ( v74 < v17 + 1 );
            if ( v17 >= v74 )
            {
LABEL_101:
              v79 = v15;
              v74 = v17;
              goto LABEL_102;
            }
            v191 = v22[1];
            if ( !(4 * v74) )
            {
              v79 = v15;
              v74 = v17;
              goto LABEL_102;
            }
            v228 = v24;
            v75 = *v22;
            numVert = *((_DWORD *)v22 + 2);
            v204 = v22;
            v76 = v15;
            v77 = v20;
            v78 = (float *)RBX::Memory::allocateAligned(4 * v74, 0x10u);
            v79 = v78;
            v20 = v77;
            v23 = v202;
            v22 = v204;
            if ( !v78 )
            {
              v79 = v76;
              v74 = v17;
              v72 = v75;
              v24 = v228;
              goto LABEL_102;
            }
            v72 = v75;
            if ( v17 > 0x10 )
              break;
            v24 = v228;
            if ( v17 )
            {
              if ( v17 <= 7 || v78 < &v20[v17] && v213 < (unsigned __int64)&v78[v17] )
              {
                v25 = 0;
                goto LABEL_30;
              }
              v25 = v17 & 0x18;
              v38 = ((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v17 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v62 = v38 - ((((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v39 = 0;
                do
                {
                  v63 = *(_OWORD *)&v20[v39 + 4];
                  *(_OWORD *)&v79[v39] = *(_OWORD *)&v20[v39];
                  *(_OWORD *)&v79[v39 + 4] = v63;
                  v64 = *(_OWORD *)&v20[v39 + 12];
                  *(_OWORD *)&v79[v39 + 8] = *(_OWORD *)&v20[v39 + 8];
                  *(_OWORD *)&v79[v39 + 12] = v64;
                  v65 = *(_OWORD *)&v20[v39 + 20];
                  *(_OWORD *)&v79[v39 + 16] = *(_OWORD *)&v20[v39 + 16];
                  *(_OWORD *)&v79[v39 + 20] = v65;
                  v66 = *(_OWORD *)&v20[v39 + 28];
                  *(_OWORD *)&v79[v39 + 24] = *(_OWORD *)&v20[v39 + 24];
                  *(_OWORD *)&v79[v39 + 28] = v66;
                  v39 += 32;
                  v62 += 4;
                }
                while ( v62 );
                if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_89;
              }
              else
              {
                v39 = 0;
                if ( (((unsigned __int8)(((v17 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                {
LABEL_89:
                  if ( v17 != v25 )
                  {
LABEL_30:
                    v26 = v17 + ~v25;
                    if ( (v17 & 3) != 0 )
                    {
                      v27 = -(__int64)(v17 & 3);
                      do
                      {
                        v79[v25] = v20[v25];
                        ++v25;
                        ++v27;
                      }
                      while ( v27 );
                    }
                    if ( v26 >= 3 )
                    {
                      do
                      {
                        v79[v25] = v20[v25];
                        v79[v25 + 1] = v20[v25 + 1];
                        v79[v25 + 2] = v20[v25 + 2];
                        v79[v25 + 3] = v20[v25 + 3];
                        v25 += 4LL;
                      }
                      while ( v17 != v25 );
                    }
                  }
LABEL_90:
                  RBX::Memory::deallocateAligned(v225);
                  v50 = v191;
                  LODWORD(geometryDataSource) = numVert;
                  v22 = v204;
                  v23 = v202;
                  goto LABEL_91;
                }
              }
              v67 = (__int64)&v20[v39 + 4];
              v68 = (__int64)&v79[v39 + 4];
              v69 = 32 * v38;
              v70 = 0;
              do
              {
                v71 = *(_OWORD *)(v67 + v70);
                *(_OWORD *)(v68 + v70 - 16) = *(_OWORD *)(v67 + v70 - 16);
                *(_OWORD *)(v68 + v70) = v71;
                v70 += 32;
              }
              while ( v69 != v70 );
              goto LABEL_89;
            }
LABEL_91:
            v221 = v79;
            v218 = v79;
            v220 = v79;
            v217 = v79;
            v219 = v79;
            v216 = v79;
            v208 = v79;
            v226 = v79;
            v224 = v79;
            v227 = v79;
            v223 = v79;
            v225 = v79;
            src = v79;
            ptr = v79;
            v213 = (unsigned __int64)v79;
            v215 = (unsigned __int64)v79;
            v214 = (unsigned __int64)v79;
            v210 = (unsigned __int64)v79;
            v212 = (unsigned __int64)v79;
            v211 = (unsigned __int64)v79;
            v20 = v79;
LABEL_102:
            v20[v24] = v72;
            if ( v74 != v24 + 1 )
              goto LABEL_111;
            v80 = 2;
            if ( v74 )
              v80 = 2 * v74;
            do
            {
              v81 = v80;
              v80 *= 2;
            }
            while ( v81 < v74 + 1 );
            if ( v74 >= v81 )
            {
LABEL_111:
              v84 = v79;
              v81 = v74;
              goto LABEL_112;
            }
            v192 = v50;
            if ( !(4 * v81) )
            {
              v84 = v79;
              v81 = v74;
              goto LABEL_74;
            }
            numVerta = (int)geometryDataSource;
            v205 = v22;
            v82 = v20;
            v83 = (float *)RBX::Memory::allocateAligned(4 * v81, 0x10u);
            v84 = v83;
            v20 = v82;
            v23 = v202;
            v22 = v205;
            if ( !v83 )
              goto LABEL_111;
            if ( v74 > 0x10 )
            {
              memcpy(v83, v223, 4 * v74);
LABEL_72:
              RBX::Memory::deallocateAligned(v227);
              goto LABEL_73;
            }
            if ( v74 > 7 && (v83 >= &v82[v74] || v215 >= (unsigned __int64)&v83[v74]) )
            {
              v28 = v74 & 0x18;
              v34 = ((unsigned __int8)(((v74 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v74 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v40 = v34 - ((((v74 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v35 = 0;
                do
                {
                  v41 = *(_OWORD *)&v82[v35 + 4];
                  *(_OWORD *)&v84[v35] = *(_OWORD *)&v82[v35];
                  *(_OWORD *)&v84[v35 + 4] = v41;
                  v42 = *(_OWORD *)&v82[v35 + 12];
                  *(_OWORD *)&v84[v35 + 8] = *(_OWORD *)&v82[v35 + 8];
                  *(_OWORD *)&v84[v35 + 12] = v42;
                  v43 = *(_OWORD *)&v82[v35 + 20];
                  *(_OWORD *)&v84[v35 + 16] = *(_OWORD *)&v82[v35 + 16];
                  *(_OWORD *)&v84[v35 + 20] = v43;
                  v44 = *(_OWORD *)&v82[v35 + 28];
                  *(_OWORD *)&v84[v35 + 24] = *(_OWORD *)&v82[v35 + 24];
                  *(_OWORD *)&v84[v35 + 28] = v44;
                  v35 += 32;
                  v40 += 4;
                }
                while ( v40 );
                if ( (((unsigned __int8)(((v74 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                  goto LABEL_68;
              }
              else
              {
                v35 = 0;
                if ( (((unsigned __int8)(((v74 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_70;
LABEL_68:
                v45 = (__int64)&v82[v35 + 4];
                v46 = &v84[v35 + 4];
                v47 = 32 * v34;
                v48 = 0;
                do
                {
                  v49 = *(_OWORD *)(v45 + v48);
                  *(_OWORD *)&v46[v48 / 4 - 4] = *(_OWORD *)(v45 + v48 - 16);
                  *(_OWORD *)&v46[v48 / 4] = v49;
                  v48 += 32LL;
                }
                while ( v47 != v48 );
              }
LABEL_70:
              if ( v74 == v28 )
                goto LABEL_71;
              goto LABEL_40;
            }
            v28 = 0;
LABEL_40:
            v29 = v74 + ~v28;
            if ( (v74 & 3) != 0 )
            {
              v30 = -(__int64)(v74 & 3);
              do
              {
                v84[v28] = v82[v28];
                ++v28;
                ++v30;
              }
              while ( v30 );
            }
            if ( v29 >= 3 )
            {
              do
              {
                v84[v28] = v82[v28];
                v84[v28 + 1] = v82[v28 + 1];
                v84[v28 + 2] = v82[v28 + 2];
                v84[v28 + 3] = v82[v28 + 3];
                v28 += 4LL;
              }
              while ( v74 != v28 );
            }
LABEL_71:
            if ( v74 )
              goto LABEL_72;
LABEL_73:
            v221 = v84;
            v218 = v84;
            v220 = v84;
            v217 = v84;
            v219 = v84;
            v216 = v84;
            v208 = v84;
            v226 = v84;
            v224 = v84;
            v227 = v84;
            v223 = v84;
            v225 = v84;
            src = v84;
            ptr = v84;
            v213 = (unsigned __int64)v84;
            v215 = (unsigned __int64)v84;
            v214 = (unsigned __int64)v84;
            v210 = (unsigned __int64)v84;
            v212 = (unsigned __int64)v84;
            v211 = (unsigned __int64)v84;
            v20 = v84;
            v23 = v202;
            v22 = v205;
            LODWORD(geometryDataSource) = numVerta;
LABEL_74:
            v50 = v192;
LABEL_112:
            v20[v24 + 1] = v50;
            if ( v81 != v24 + 2 )
              goto LABEL_125;
            v85 = 2;
            if ( v81 )
              v85 = 2 * v81;
            do
            {
              v17 = v85;
              v85 *= 2;
            }
            while ( v17 < v81 + 1 );
            if ( v81 >= v17 || !(4 * v17) )
              goto LABEL_125;
            numVertb = (int)geometryDataSource;
            v86 = v22;
            v87 = v20;
            v88 = (float *)RBX::Memory::allocateAligned(4 * v17, 0x10u);
            v15 = v88;
            v20 = v87;
            v23 = v202;
            if ( !v88 )
            {
              v22 = v86;
LABEL_125:
              v15 = v84;
              v17 = v81;
              goto LABEL_126;
            }
            if ( v81 > 0x10 )
            {
              v89 = v88;
              memcpy(v88, v224, 4 * v81);
              v15 = v89;
LABEL_82:
              v61 = v15;
              RBX::Memory::deallocateAligned(v226);
              v15 = v61;
              goto LABEL_83;
            }
            if ( v81 > 7 && (v88 >= &v87[v81] || v214 >= (unsigned __int64)&v88[v81]) )
            {
              v31 = v81 & 0x18;
              v36 = ((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
              if ( (v81 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
              {
                v51 = v36 - ((((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                v37 = 0;
                do
                {
                  v52 = *(_OWORD *)&v87[v37 + 4];
                  *(_OWORD *)&v15[v37] = *(_OWORD *)&v87[v37];
                  *(_OWORD *)&v15[v37 + 4] = v52;
                  v53 = *(_OWORD *)&v87[v37 + 12];
                  *(_OWORD *)&v15[v37 + 8] = *(_OWORD *)&v87[v37 + 8];
                  *(_OWORD *)&v15[v37 + 12] = v53;
                  v54 = *(_OWORD *)&v87[v37 + 20];
                  *(_OWORD *)&v15[v37 + 16] = *(_OWORD *)&v87[v37 + 16];
                  *(_OWORD *)&v15[v37 + 20] = v54;
                  v55 = *(_OWORD *)&v87[v37 + 28];
                  *(_OWORD *)&v15[v37 + 24] = *(_OWORD *)&v87[v37 + 24];
                  *(_OWORD *)&v15[v37 + 28] = v55;
                  v37 += 32;
                  v51 += 4;
                }
                while ( v51 );
                if ( (((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                  goto LABEL_78;
              }
              else
              {
                v37 = 0;
                if ( (((unsigned __int8)(((v81 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                  goto LABEL_80;
LABEL_78:
                v56 = (__int64)&v87[v37 + 4];
                v57 = (__int64)&v15[v37 + 4];
                v58 = 32 * v36;
                v59 = 0;
                do
                {
                  v60 = *(_OWORD *)(v56 + v59);
                  *(_OWORD *)(v57 + v59 - 16) = *(_OWORD *)(v56 + v59 - 16);
                  *(_OWORD *)(v57 + v59) = v60;
                  v59 += 32;
                }
                while ( v58 != v59 );
              }
LABEL_80:
              if ( v81 == v31 )
                goto LABEL_81;
              goto LABEL_50;
            }
            v31 = 0;
LABEL_50:
            v32 = v81 + ~v31;
            if ( (v81 & 3) != 0 )
            {
              v33 = -(__int64)(v81 & 3);
              do
              {
                v15[v31] = v87[v31];
                ++v31;
                ++v33;
              }
              while ( v33 );
            }
            if ( v32 >= 3 )
            {
              do
              {
                v15[v31] = v87[v31];
                v15[v31 + 1] = v87[v31 + 1];
                v15[v31 + 2] = v87[v31 + 2];
                v15[v31 + 3] = v87[v31 + 3];
                v31 += 4LL;
              }
              while ( v81 != v31 );
            }
LABEL_81:
            if ( v81 )
              goto LABEL_82;
LABEL_83:
            v221 = v15;
            v218 = v15;
            v220 = v15;
            v217 = v15;
            v219 = v15;
            v216 = v15;
            v208 = v15;
            v226 = v15;
            v224 = v15;
            v227 = v15;
            v223 = v15;
            v225 = v15;
            src = v15;
            ptr = v15;
            v213 = (unsigned __int64)v15;
            v215 = (unsigned __int64)v15;
            v214 = (unsigned __int64)v15;
            v210 = (unsigned __int64)v15;
            v212 = (unsigned __int64)v15;
            v211 = (unsigned __int64)v15;
            v20 = v15;
            v23 = v202;
            v22 = v86;
            LODWORD(geometryDataSource) = numVertb;
LABEL_126:
            LODWORD(v20[v24 + 2]) = (_DWORD)geometryDataSource;
            v24 += 3;
            v22 += 4;
            if ( v22 == v23 )
              goto LABEL_127;
          }
          memcpy(v78, src, 4 * v17);
          v24 = v228;
          goto LABEL_90;
        }
LABEL_127:
        v90 = v15;
        v14 = v20;
        RBX::TriangleMesh::computeInertiaDataFromConvexHull(
          &v240,
          (unsigned int)geometryDataSource,
          v20,
          ((__int64)(*(_QWORD *)((char *)mData + v232 + 40) - *(_QWORD *)((char *)mData + v232 + 32)) >> 2) / 3uLL,
          *(const unsigned int **)((char *)mData + v232 + 32));
        volume = v240.volume;
        v92 = v238;
        *((_DWORD *)v237 + v238) = LODWORD(v240.volume);
        s[v92] = v240.cofm;
        v93 = v92;
        *(float *)&geometryDataSource = v240.inertiaTensor.elt[2][2];
        v94 = iWorldAtCofm;
        iWorldAtCofm[v93].elt[2][2] = v240.inertiaTensor.elt[2][2];
        v95 = *(_OWORD *)&v240.inertiaTensor.elt[0][0];
        *(_OWORD *)&v94[v93].elt[1][1] = *(_OWORD *)&v240.inertiaTensor.elt[1][1];
        *(_OWORD *)&v94[v93].elt[0][0] = v95;
        v96 = (__m128)_mm_cvtsi32_si128(LODWORD(volume));
        v15 = v90;
        x_low = (__m128)LODWORD(s[v92].x);
        x_low.m128_f32[0] = x_low.m128_f32[0] * v96.m128_f32[0];
        y_low = (__m128)LODWORD(s[v92].y);
        y_low.m128_f32[0] = y_low.m128_f32[0] * v96.m128_f32[0];
        z_low = (__m128)LODWORD(s[v92].z);
        z_low.m128_f32[0] = z_low.m128_f32[0] * v96.m128_f32[0];
        *(__m128 *)&retstr->volume = _mm_add_ps(
                                       _mm_movelh_ps(_mm_unpacklo_ps(v96, x_low), _mm_unpacklo_ps(y_low, z_low)),
                                       *(__m128 *)&retstr->volume);
        v13 = v17;
        goto LABEL_247;
      }
      v100 = v15;
      geometryDataSource = (RBX::CSGConvex *)((char *)v235.mData + 120 * v12);
      RBX::CSGConvex::CSGConvex((RBX::CSGConvex *)&v240, geometryDataSource);
      v101 = 3LL * *(_QWORD *)&v240.cofm.y;
      v102 = v14;
      v103 = v100;
      if ( v13 >= 3LL * *(_QWORD *)&v240.cofm.y || !(12LL * *(_QWORD *)&v240.cofm.y) )
        goto LABEL_136;
      LODWORD(geometryDataSource) = 16;
      v104 = (float *)RBX::Memory::allocateAligned(12LL * *(_QWORD *)&v240.cofm.y, 0x10u);
      if ( !v104 )
        break;
      if ( v13 )
        RBX::Memory::deallocateAligned(v208);
      v103 = v104;
      v221 = v104;
      v218 = v104;
      v220 = v104;
      v217 = v104;
      v219 = v104;
      v216 = v104;
      v208 = v104;
      v226 = v104;
      v224 = v104;
      v227 = v104;
      v223 = v104;
      v225 = v104;
      src = v104;
      ptr = v104;
      v213 = (unsigned __int64)v104;
      v215 = (unsigned __int64)v104;
      v214 = (unsigned __int64)v104;
      v210 = (unsigned __int64)v104;
      v212 = (unsigned __int64)v104;
      v211 = (unsigned __int64)v104;
      v102 = v104;
LABEL_137:
      if ( *(_QWORD *)&v240.cofm.y )
      {
        v105 = *(float **)&v240.volume;
        v106 = *(_QWORD *)&v240.volume + 16LL * *(_QWORD *)&v240.cofm.y;
        v13 = v101;
        v107 = 0;
        v203 = v106;
        while ( 1 )
        {
          v108 = *v105;
          v134 = v105[1];
          *(float *)&geometryDataSource = v105[2];
          if ( v13 != v107 )
            goto LABEL_215;
          v156 = 2 * v13;
          if ( !v13 )
            v156 = 2;
          do
          {
            v157 = v156;
            v156 *= 2;
          }
          while ( v157 < v13 + 1 );
          if ( v13 >= v157 )
          {
LABEL_215:
            v161 = v103;
            v157 = v13;
            goto LABEL_216;
          }
          v193 = v105[1];
          if ( !(4 * v157) )
          {
            v161 = v103;
            v157 = v13;
            goto LABEL_216;
          }
          v229 = *v105;
          numVertc = *((_DWORD *)v105 + 2);
          v206 = v105;
          v158 = v103;
          v159 = v102;
          v160 = (float *)RBX::Memory::allocateAligned(4 * v157, 0x10u);
          v161 = v160;
          v102 = v159;
          v106 = v203;
          v105 = v206;
          if ( !v160 )
          {
            v161 = v158;
            v157 = v13;
            v108 = v229;
            goto LABEL_216;
          }
          if ( v13 > 0x10 )
            break;
          v108 = v229;
          if ( v13 )
          {
            if ( v13 <= 7 || v160 < &v102[v13] && v210 < (unsigned __int64)&v160[v13] )
            {
              v109 = 0;
              goto LABEL_144;
            }
            v109 = v13 & 0x18;
            v122 = ((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v13 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v146 = v122 - ((((v13 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v123 = 0;
              do
              {
                v147 = *(_OWORD *)&v102[v123 + 4];
                *(_OWORD *)&v161[v123] = *(_OWORD *)&v102[v123];
                *(_OWORD *)&v161[v123 + 4] = v147;
                v148 = *(_OWORD *)&v102[v123 + 12];
                *(_OWORD *)&v161[v123 + 8] = *(_OWORD *)&v102[v123 + 8];
                *(_OWORD *)&v161[v123 + 12] = v148;
                v149 = *(_OWORD *)&v102[v123 + 20];
                *(_OWORD *)&v161[v123 + 16] = *(_OWORD *)&v102[v123 + 16];
                *(_OWORD *)&v161[v123 + 20] = v149;
                v150 = *(_OWORD *)&v102[v123 + 28];
                *(_OWORD *)&v161[v123 + 24] = *(_OWORD *)&v102[v123 + 24];
                *(_OWORD *)&v161[v123 + 28] = v150;
                v123 += 32;
                v146 += 4;
              }
              while ( v146 );
              if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_203;
            }
            else
            {
              v123 = 0;
              if ( (((unsigned __int8)(((v13 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_203:
                if ( v13 != v109 )
                {
LABEL_144:
                  v110 = v13 + ~v109;
                  if ( (v13 & 3) != 0 )
                  {
                    v111 = -(__int64)(v13 & 3);
                    do
                    {
                      v161[v109] = v102[v109];
                      ++v109;
                      ++v111;
                    }
                    while ( v111 );
                  }
                  if ( v110 >= 3 )
                  {
                    do
                    {
                      v161[v109] = v102[v109];
                      v161[v109 + 1] = v102[v109 + 1];
                      v161[v109 + 2] = v102[v109 + 2];
                      v161[v109 + 3] = v102[v109 + 3];
                      v109 += 4LL;
                    }
                    while ( v13 != v109 );
                  }
                }
LABEL_204:
                RBX::Memory::deallocateAligned(v219);
                v134 = v193;
                LODWORD(geometryDataSource) = numVertc;
                v105 = v206;
                v106 = v203;
                goto LABEL_205;
              }
            }
            v151 = (__int64)&v102[v123 + 4];
            v152 = (__int64)&v161[v123 + 4];
            v153 = 32 * v122;
            v154 = 0;
            do
            {
              v155 = *(_OWORD *)(v151 + v154);
              *(_OWORD *)(v152 + v154 - 16) = *(_OWORD *)(v151 + v154 - 16);
              *(_OWORD *)(v152 + v154) = v155;
              v154 += 32;
            }
            while ( v153 != v154 );
            goto LABEL_203;
          }
LABEL_205:
          v221 = v161;
          v218 = v161;
          v220 = v161;
          v217 = v161;
          v219 = v161;
          v216 = v161;
          v208 = v161;
          v226 = v161;
          v224 = v161;
          v227 = v161;
          v223 = v161;
          v225 = v161;
          src = v161;
          ptr = v161;
          v213 = (unsigned __int64)v161;
          v215 = (unsigned __int64)v161;
          v214 = (unsigned __int64)v161;
          v210 = (unsigned __int64)v161;
          v212 = (unsigned __int64)v161;
          v211 = (unsigned __int64)v161;
          v102 = v161;
LABEL_216:
          v102[v107] = v108;
          if ( v157 != v107 + 1 )
            goto LABEL_225;
          v162 = 2;
          if ( v157 )
            v162 = 2 * v157;
          do
          {
            v163 = v162;
            v162 *= 2;
          }
          while ( v163 < v157 + 1 );
          if ( v157 >= v163 )
          {
LABEL_225:
            v166 = v161;
            v163 = v157;
            goto LABEL_226;
          }
          v194 = v134;
          if ( !(4 * v163) )
          {
            v166 = v161;
            v163 = v157;
            goto LABEL_188;
          }
          numVertd = (int)geometryDataSource;
          v207 = v105;
          v164 = v102;
          v165 = (float *)RBX::Memory::allocateAligned(4 * v163, 0x10u);
          v166 = v165;
          v102 = v164;
          v106 = v203;
          v105 = v207;
          if ( !v165 )
            goto LABEL_225;
          if ( v157 > 0x10 )
          {
            memcpy(v165, v217, 4 * v157);
LABEL_186:
            RBX::Memory::deallocateAligned(v220);
            goto LABEL_187;
          }
          if ( v157 > 7 && (v165 >= &v164[v157] || v212 >= (unsigned __int64)&v165[v157]) )
          {
            v112 = v157 & 0x18;
            v118 = ((unsigned __int8)(((v157 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v157 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v124 = v118 - ((((v157 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v119 = 0;
              do
              {
                v125 = *(_OWORD *)&v164[v119 + 4];
                *(_OWORD *)&v166[v119] = *(_OWORD *)&v164[v119];
                *(_OWORD *)&v166[v119 + 4] = v125;
                v126 = *(_OWORD *)&v164[v119 + 12];
                *(_OWORD *)&v166[v119 + 8] = *(_OWORD *)&v164[v119 + 8];
                *(_OWORD *)&v166[v119 + 12] = v126;
                v127 = *(_OWORD *)&v164[v119 + 20];
                *(_OWORD *)&v166[v119 + 16] = *(_OWORD *)&v164[v119 + 16];
                *(_OWORD *)&v166[v119 + 20] = v127;
                v128 = *(_OWORD *)&v164[v119 + 28];
                *(_OWORD *)&v166[v119 + 24] = *(_OWORD *)&v164[v119 + 24];
                *(_OWORD *)&v166[v119 + 28] = v128;
                v119 += 32;
                v124 += 4;
              }
              while ( v124 );
              if ( (((unsigned __int8)(((v157 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_182;
            }
            else
            {
              v119 = 0;
              if ( (((unsigned __int8)(((v157 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_184;
LABEL_182:
              v129 = (__int64)&v164[v119 + 4];
              v130 = &v166[v119 + 4];
              v131 = 32 * v118;
              v132 = 0;
              do
              {
                v133 = *(_OWORD *)(v129 + v132);
                *(_OWORD *)&v130[v132 / 4 - 4] = *(_OWORD *)(v129 + v132 - 16);
                *(_OWORD *)&v130[v132 / 4] = v133;
                v132 += 32LL;
              }
              while ( v131 != v132 );
            }
LABEL_184:
            if ( v157 == v112 )
              goto LABEL_185;
            goto LABEL_154;
          }
          v112 = 0;
LABEL_154:
          v113 = v157 + ~v112;
          if ( (v157 & 3) != 0 )
          {
            v114 = -(__int64)(v157 & 3);
            do
            {
              v166[v112] = v164[v112];
              ++v112;
              ++v114;
            }
            while ( v114 );
          }
          if ( v113 >= 3 )
          {
            do
            {
              v166[v112] = v164[v112];
              v166[v112 + 1] = v164[v112 + 1];
              v166[v112 + 2] = v164[v112 + 2];
              v166[v112 + 3] = v164[v112 + 3];
              v112 += 4LL;
            }
            while ( v157 != v112 );
          }
LABEL_185:
          if ( v157 )
            goto LABEL_186;
LABEL_187:
          v221 = v166;
          v218 = v166;
          v220 = v166;
          v217 = v166;
          v219 = v166;
          v216 = v166;
          v208 = v166;
          v226 = v166;
          v224 = v166;
          v227 = v166;
          v223 = v166;
          v225 = v166;
          src = v166;
          ptr = v166;
          v213 = (unsigned __int64)v166;
          v215 = (unsigned __int64)v166;
          v214 = (unsigned __int64)v166;
          v210 = (unsigned __int64)v166;
          v212 = (unsigned __int64)v166;
          v211 = (unsigned __int64)v166;
          v102 = v166;
          v106 = v203;
          v105 = v207;
          LODWORD(geometryDataSource) = numVertd;
LABEL_188:
          v134 = v194;
LABEL_226:
          v102[v107 + 1] = v134;
          if ( v163 != v107 + 2 )
            goto LABEL_239;
          v167 = 2;
          if ( v163 )
            v167 = 2 * v163;
          do
          {
            v13 = v167;
            v167 *= 2;
          }
          while ( v13 < v163 + 1 );
          if ( v163 >= v13 || !(4 * v13) )
            goto LABEL_239;
          numVerte = (int)geometryDataSource;
          v168 = v105;
          v169 = v102;
          v170 = (float *)RBX::Memory::allocateAligned(4 * v13, 0x10u);
          v103 = v170;
          v102 = v169;
          v106 = v203;
          if ( !v170 )
          {
            v105 = v168;
LABEL_239:
            v103 = v166;
            v13 = v163;
            goto LABEL_240;
          }
          if ( v163 > 0x10 )
          {
            v171 = v170;
            memcpy(v170, v218, 4 * v163);
            v103 = v171;
LABEL_196:
            v145 = v103;
            RBX::Memory::deallocateAligned(v221);
            v103 = v145;
            goto LABEL_197;
          }
          if ( v163 > 7 && (v170 >= &v169[v163] || v211 >= (unsigned __int64)&v170[v163]) )
          {
            v115 = v163 & 0x18;
            v120 = ((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v163 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v135 = v120 - ((((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v121 = 0;
              do
              {
                v136 = *(_OWORD *)&v169[v121 + 4];
                *(_OWORD *)&v103[v121] = *(_OWORD *)&v169[v121];
                *(_OWORD *)&v103[v121 + 4] = v136;
                v137 = *(_OWORD *)&v169[v121 + 12];
                *(_OWORD *)&v103[v121 + 8] = *(_OWORD *)&v169[v121 + 8];
                *(_OWORD *)&v103[v121 + 12] = v137;
                v138 = *(_OWORD *)&v169[v121 + 20];
                *(_OWORD *)&v103[v121 + 16] = *(_OWORD *)&v169[v121 + 16];
                *(_OWORD *)&v103[v121 + 20] = v138;
                v139 = *(_OWORD *)&v169[v121 + 28];
                *(_OWORD *)&v103[v121 + 24] = *(_OWORD *)&v169[v121 + 24];
                *(_OWORD *)&v103[v121 + 28] = v139;
                v121 += 32;
                v135 += 4;
              }
              while ( v135 );
              if ( (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
                goto LABEL_192;
            }
            else
            {
              v121 = 0;
              if ( (((unsigned __int8)(((v163 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_194;
LABEL_192:
              v140 = (__int64)&v169[v121 + 4];
              v141 = (__int64)&v103[v121 + 4];
              v142 = 32 * v120;
              v143 = 0;
              do
              {
                v144 = *(_OWORD *)(v140 + v143);
                *(_OWORD *)(v141 + v143 - 16) = *(_OWORD *)(v140 + v143 - 16);
                *(_OWORD *)(v141 + v143) = v144;
                v143 += 32;
              }
              while ( v142 != v143 );
            }
LABEL_194:
            if ( v163 == v115 )
              goto LABEL_195;
            goto LABEL_164;
          }
          v115 = 0;
LABEL_164:
          v116 = v163 + ~v115;
          if ( (v163 & 3) != 0 )
          {
            v117 = -(__int64)(v163 & 3);
            do
            {
              v103[v115] = v169[v115];
              ++v115;
              ++v117;
            }
            while ( v117 );
          }
          if ( v116 >= 3 )
          {
            do
            {
              v103[v115] = v169[v115];
              v103[v115 + 1] = v169[v115 + 1];
              v103[v115 + 2] = v169[v115 + 2];
              v103[v115 + 3] = v169[v115 + 3];
              v115 += 4LL;
            }
            while ( v163 != v115 );
          }
LABEL_195:
          if ( v163 )
            goto LABEL_196;
LABEL_197:
          v221 = v103;
          v218 = v103;
          v220 = v103;
          v217 = v103;
          v219 = v103;
          v216 = v103;
          v208 = v103;
          v226 = v103;
          v224 = v103;
          v227 = v103;
          v223 = v103;
          v225 = v103;
          src = v103;
          ptr = v103;
          v213 = (unsigned __int64)v103;
          v215 = (unsigned __int64)v103;
          v214 = (unsigned __int64)v103;
          v210 = (unsigned __int64)v103;
          v212 = (unsigned __int64)v103;
          v211 = (unsigned __int64)v103;
          v102 = v103;
          v106 = v203;
          v105 = v168;
          LODWORD(geometryDataSource) = numVerte;
LABEL_240:
          LODWORD(v102[v107 + 2]) = (_DWORD)geometryDataSource;
          v107 += 3;
          v105 += 4;
          if ( v105 == (float *)v106 )
            goto LABEL_243;
        }
        memcpy(v160, v216, 4 * v13);
        v108 = v229;
        goto LABEL_204;
      }
      v13 = v101;
LABEL_243:
      v172 = v103;
      v14 = v102;
      RBX::TriangleMesh::computeInertiaDataFromConvexHull(
        &v242,
        (unsigned int)geometryDataSource,
        v102,
        ((__int64)(*(_QWORD *)&v240.inertiaTensor.elt[2][0] - *(_QWORD *)&v240.inertiaTensor.elt[1][1]) >> 2) / 3uLL,
        *(const unsigned int **)&v240.inertiaTensor.elt[1][1]);
      v173 = v242.volume;
      v92 = v238;
      *((_DWORD *)v237 + v238) = LODWORD(v242.volume);
      s[v92] = v242.cofm;
      v174 = v92;
      *(float *)&geometryDataSource = v242.inertiaTensor.elt[2][2];
      v175 = iWorldAtCofm;
      iWorldAtCofm[v174].elt[2][2] = v242.inertiaTensor.elt[2][2];
      v176 = *(_OWORD *)&v242.inertiaTensor.elt[0][0];
      *(_OWORD *)&v175[v174].elt[1][1] = *(_OWORD *)&v242.inertiaTensor.elt[1][1];
      *(_OWORD *)&v175[v174].elt[0][0] = v176;
      v177 = (__m128)_mm_cvtsi32_si128(LODWORD(v173));
      v178 = (__m128)LODWORD(s[v92].x);
      v178.m128_f32[0] = v178.m128_f32[0] * v177.m128_f32[0];
      v179 = (__m128)LODWORD(s[v92].y);
      v179.m128_f32[0] = v179.m128_f32[0] * v177.m128_f32[0];
      v180 = (__m128)LODWORD(s[v92].z);
      v180.m128_f32[0] = v180.m128_f32[0] * v177.m128_f32[0];
      *(__m128 *)&retstr->volume = _mm_add_ps(
                                     _mm_movelh_ps(_mm_unpacklo_ps(v177, v178), _mm_unpacklo_ps(v179, v180)),
                                     *(__m128 *)&retstr->volume);
      if ( *(_QWORD *)&v240.inertiaTensor.elt[1][1] )
      {
        *(_QWORD *)&v240.inertiaTensor.elt[2][0] = *(_QWORD *)&v240.inertiaTensor.elt[1][1];
        operator delete(*(void **)&v240.inertiaTensor.elt[1][1]);
        v92 = v238;
      }
      *(_QWORD *)&v240.cofm.y = 0;
      v15 = v172;
      if ( *(_QWORD *)&v240.inertiaTensor.elt[0][0] )
      {
        RBX::Memory::deallocateAligned(*(void **)&v240.volume);
        *(_QWORD *)&v240.inertiaTensor.elt[0][0] = 0;
        *(_QWORD *)&v240.volume = 0;
        v92 = v238;
        v15 = v172;
      }
LABEL_247:
      v12 = v92 + 1;
      if ( v12 >= v235.mSize )
      {
        v181 = retstr->volume;
        numVertf = v15;
        if ( retstr->volume > 0.0 )
        {
          retstr->cofm.x = retstr->cofm.x * (float)(1.0 / v181);
          retstr->cofm.y = retstr->cofm.y * (float)(1.0 / v181);
          retstr->cofm.z = (float)(1.0 / v181) * retstr->cofm.z;
          G3D::Matrix3::Matrix3((G3D::Matrix3 *)&v240, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, v3, 0.0);
          retstr->inertiaTensor.elt[2][2] = v240.inertiaTensor.elt[1][1];
          v182 = *(_OWORD *)&v240.volume;
          *(_OWORD *)&retstr->inertiaTensor.elt[1][1] = *(_OWORD *)&v240.inertiaTensor.elt[0][0];
          *(_OWORD *)&retstr->inertiaTensor.elt[0][0] = v182;
          if ( v235.mSize )
          {
            v183 = 0;
            v184 = iWorldAtCofm;
            v185 = s;
            do
            {
              RBX::Math::getIWorldAtPoint((RBX::Matrix3 *)&v240, cofmPos, v185, v184, *((float *)v237 + v183));
              G3D::Matrix3::operator+=(&retstr->inertiaTensor, (const G3D::Matrix3 *)&v240);
              ++v183;
              ++v185;
              ++v184;
            }
            while ( v183 < v235.mSize );
          }
LABEL_255:
          operator delete[](v237);
          operator delete[](s);
          operator delete[](iWorldAtCofm);
          if ( v13 )
            RBX::Memory::deallocateAligned(numVertf);
LABEL_257:
          if ( v235.mNoInit )
            goto LABEL_265;
          goto LABEL_258;
        }
LABEL_254:
        retstr->inertiaTensor.elt[2][2] = 1.0;
        *(_OWORD *)&retstr->inertiaTensor.elt[1][1] = xmmword_58DFA0;
        *(_OWORD *)&retstr->inertiaTensor.elt[0][0] = xmmword_58DF90;
        retstr->volume = 1.0;
        goto LABEL_255;
      }
    }
    v102 = v14;
    v103 = v100;
LABEL_136:
    v101 = v13;
    goto LABEL_137;
  }
  v5 = (__m128)LODWORD(initialSize->x);
  v5.m128_f32[0] = (float)(v5.m128_f32[0] * initialSize->y) * initialSize->z;
  LODWORD(retstr->volume) = v5.m128_i32[0];
  *(_QWORD *)&retstr->cofm.x = 0;
  retstr->cofm.z = 0.0;
  RBX::TriangleMesh::getBlockMomentHollow((RBX::TriangleMesh *)&v240, v5, (const __m128i *)initialSize);
  retstr->inertiaTensor.elt[2][2] = v240.inertiaTensor.elt[1][1];
  v6 = *(_OWORD *)&v240.volume;
  *(_OWORD *)&retstr->inertiaTensor.elt[1][1] = *(_OWORD *)&v240.inertiaTensor.elt[0][0];
  *(_OWORD *)&retstr->inertiaTensor.elt[0][0] = v6;
  if ( v235.mNoInit )
    goto LABEL_265;
LABEL_258:
  v186 = v235.mSize;
  if ( v235.mSize )
  {
    v187 = v235.mData;
    v188 = 0;
    do
    {
      v189 = (void *)*((_QWORD *)v187 + 4);
      if ( v189 )
      {
        *((_QWORD *)v187 + 5) = v189;
        operator delete(v189);
      }
      *((_QWORD *)v187 + 1) = 0;
      if ( *((_QWORD *)v187 + 2) )
      {
        RBX::Memory::deallocateAligned(*(void **)v187);
        *((_QWORD *)v187 + 2) = 0;
        *(_QWORD *)v187 = 0;
      }
      ++v188;
      v187 = (RBX::CSGConvex *)((char *)v187 + 120);
    }
    while ( v188 < v186 );
  }
LABEL_265:
  v235.mSize = 0;
  if ( v235.mCapacity )
  {
    RBX::Memory::deallocateAligned(v235.mData);
    v235.mCapacity = 0;
    v235.mData = 0;
  }
  return retstr;
}


// Address: 0x1e65810 | Name: _ZN3RBX12TriangleMesh22deserializeInertiaDataERNSt3__118basic_stringstreamIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
RBX::TriangleMesh::InertiaData *__fastcall RBX::TriangleMesh::deserializeInertiaData(
        RBX::TriangleMesh::InertiaData *__return_ptr retstr,
        std::stringstream *readingStream)
{
  float z; // ebp
  G3D::Vector3 v4; // [rsp+0h] [rbp-68h] BYREF
  float v5; // [rsp+10h] [rbp-58h] BYREF
  RBX::Vector3 v6; // [rsp+14h] [rbp-54h]
  G3D::Vector3 v7; // [rsp+20h] [rbp-48h]
  __int64 v8; // [rsp+2Ch] [rbp-3Ch]
  float v9; // [rsp+34h] [rbp-34h]
  unsigned __int64 v10; // [rsp+40h] [rbp-28h]

  v10 = __readfsqword(0x28u);
  std::istream::read(readingStream, &v5, 40);
  retstr->volume = v5;
  retstr->cofm = v6;
  v4 = v7;
  G3D::Matrix3::setColumn(&retstr->inertiaTensor, 0, &v4);
  z = v4.z;
  v4.x = v4.y;
  *(_QWORD *)&v4.y = v8;
  G3D::Matrix3::setColumn(&retstr->inertiaTensor, 1, &v4);
  v4.x = z;
  v4.y = v4.z;
  v4.z = v9;
  G3D::Matrix3::setColumn(&retstr->inertiaTensor, 2, &v4);
  return retstr;
}


// Address: 0x1e658f0 | Name: _ZN3RBX31BulletConvexDecompositionResult26addMassDataForConvexResultERN19ConvexDecomposition12ConvexResultE
void __fastcall RBX::BulletConvexDecompositionResult::addMassDataForConvexResult(
        RBX::BulletConvexDecompositionResult *this,
        ConvexDecomposition::ConvexResult *result)
{
  __m128 x_low; // xmm1
  __m128 y_low; // xmm2
  __m128 z_low; // xmm3
  __int64 v5; // rbx
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // r13
  void *v10; // r15
  signed __int64 v11; // rbx
  __int64 v12; // r12
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  char *v15; // rax
  char *v16; // rsi
  char *v17; // r13
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  RBX::TriangleMesh::InertiaData v20; // [rsp+0h] [rbp-68h] BYREF

  RBX::TriangleMesh::computeInertiaDataFromConvexHull(
    &v20,
    (unsigned int)result,
    result->mHullVertices,
    result->mHullTcount,
    result->mHullIndices);
  x_low = (__m128)LODWORD(v20.cofm.x);
  x_low.m128_f32[0] = v20.cofm.x * v20.volume;
  y_low = (__m128)LODWORD(v20.cofm.y);
  y_low.m128_f32[0] = v20.cofm.y * v20.volume;
  z_low = (__m128)LODWORD(v20.cofm.z);
  z_low.m128_f32[0] = v20.cofm.z * v20.volume;
  *(__m128 *)((char *)this + 8) = _mm_add_ps(
                                    _mm_movelh_ps(
                                      _mm_unpacklo_ps((__m128)LODWORD(v20.volume), x_low),
                                      _mm_unpacklo_ps(y_low, z_low)),
                                    *(__m128 *)((char *)this + 8));
  v5 = *((_QWORD *)this + 44);
  v6 = *((_QWORD *)this + 45);
  if ( v5 == v6 )
  {
    v9 = 0x4EC4EC4EC4EC4ECLL;
    v10 = (void *)*((_QWORD *)this + 43);
    v11 = v5 - (_QWORD)v10;
    v12 = 0x4EC4EC4EC4EC4EC5LL * (v11 >> 2);
    if ( (unsigned __int64)(v12 + 1) > 0x4EC4EC4EC4EC4ECLL )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + 344);
      JUMPOUT(0x1E65AB3);
    }
    v13 = 0x4EC4EC4EC4EC4EC5LL * ((v6 - (__int64)v10) >> 2);
    if ( v13 > 0x276276276276275LL )
      goto LABEL_8;
    v14 = 2 * v13;
    if ( v14 < v12 + 1 )
      v14 = v12 + 1;
    v9 = v14;
    if ( v14 )
    {
LABEL_8:
      v15 = (char *)operator new(52 * v9);
    }
    else
    {
      v9 = 0;
      v15 = 0;
    }
    v16 = &v15[4 * (v11 >> 2)];
    v17 = &v15[52 * v9];
    *((_DWORD *)v16 + 12) = LODWORD(v20.inertiaTensor.elt[2][2]);
    v18 = *(_OWORD *)&v20.volume;
    v19 = *(_OWORD *)&v20.inertiaTensor.elt[0][0];
    *((_OWORD *)v16 + 2) = *(_OWORD *)&v20.inertiaTensor.elt[1][1];
    *((_OWORD *)v16 + 1) = v19;
    *(_OWORD *)v16 = v18;
    if ( v11 > 0 )
      memcpy(&v16[52 * (v11 / -52)], v10, v11);
    *((_QWORD *)this + 43) = &v16[52 * (v11 / -52)];
    *((_QWORD *)this + 44) = v16 + 52;
    *((_QWORD *)this + 45) = v17;
    if ( v10 )
      operator delete(v10);
  }
  else
  {
    *(float *)(v5 + 48) = v20.inertiaTensor.elt[2][2];
    v7 = *(_OWORD *)&v20.volume;
    v8 = *(_OWORD *)&v20.inertiaTensor.elt[0][0];
    *(_OWORD *)(v5 + 32) = *(_OWORD *)&v20.inertiaTensor.elt[1][1];
    *(_OWORD *)(v5 + 16) = v8;
    *(_OWORD *)v5 = v7;
    *((_QWORD *)this + 44) += 52LL;
  }
}


// Address: 0x1e65ac0 | Name: _ZN3RBX31BulletConvexDecompositionResult18ConvexDecompResultERN19ConvexDecomposition12ConvexResultE
void __fastcall RBX::BulletConvexDecompositionResult::ConvexDecompResult(
        RBX::BulletConvexDecompositionResult *this,
        ConvexDecomposition::ConvexResult *result)
{
  btTransform transform; // [rsp+8h] [rbp-50h] BYREF

  RBX::BulletConvexDecompositionResult::addMassDataForConvexResult(this, result);
  transform.m_basis.m_el[0].m_floats[0] = 1.0;
  *(btVector3 *)((char *)transform.m_basis.m_el + 4) = 0;
  transform.m_basis.m_el[1].m_floats[1] = 1.0;
  *(btVector3 *)((char *)&transform.m_basis.m_el[1] + 8) = 0;
  transform.m_basis.m_el[2].m_floats[2] = 1.0;
  memset(&transform.m_basis.m_el[2].m_floats[3], 0, 20);
  RBX::TriangleMesh::serializeConvexHullData(
    &transform,
    3 * result->mHullVcount,
    result->mHullVertices,
    3 * result->mHullTcount,
    result->mHullIndices,
    (char *)this + 64);
}


// Address: 0x1e65b30 | Name: _ZN3RBX12TriangleMesh18getPlaceholderDataEv
RBX::TriangleMesh *__fastcall RBX::TriangleMesh::getPlaceholderData(RBX::TriangleMesh *this)
{
  int v2; // [rsp+Ch] [rbp-14Ch] BYREF
  __int128 v3; // [rsp+10h] [rbp-148h] BYREF
  int *v4; // [rsp+20h] [rbp-138h] BYREF
  _QWORD v5[8]; // [rsp+28h] [rbp-130h] BYREF
  __int128 v6; // [rsp+68h] [rbp-F0h]
  void *ptr[2]; // [rsp+78h] [rbp-E0h]
  int v8; // [rsp+88h] [rbp-D0h]
  _QWORD v9[18]; // [rsp+90h] [rbp-C8h] BYREF
  int v10; // [rsp+120h] [rbp-38h]

  v9[0] = &off_2875320;
  v3 = (unsigned __int64)&off_28752F8;
  std::ios_base::init((std::ios_base *)v9, v5);
  v9[17] = 0;
  v10 = -1;
  *(_QWORD *)&v3 = &off_28751B0;
  v9[0] = off_2875200;
  v4 = &off_28751D8;
  std::streambuf::basic_streambuf(v5);
  v5[0] = &off_28753A8;
  *(_OWORD *)ptr = 0;
  v6 = 0;
  v8 = 24;
  v2 = 0;
  std::ostream::write(&v4, "CSGPHS", 6);
  std::ostream::write(&v4, &v2, 4);
  std::stringbuf::str((__int64)this, (__int64)v5);
  *(_QWORD *)&v3 = &off_28751B0;
  v9[0] = off_2875200;
  v4 = &off_28751D8;
  v5[0] = &off_28753A8;
  if ( (v6 & 1) != 0 )
    operator delete(ptr[0]);
  std::streambuf::~streambuf();
  std::iostream::~iostream(&v3, off_2875218);
  std::ios::~ios();
  return this;
}


// Address: 0x1e65d00 | Name: _ZN3RBX12TriangleMesh12getBlockDataEv
RBX::TriangleMesh *__fastcall RBX::TriangleMesh::getBlockData(RBX::TriangleMesh *this)
{
  RBX::TriangleMesh::getPlaceholderData(this);
  std::string::append(this, "BLOCK");
  return this;
}


// Address: 0x1e65d40 | Name: _ZNK3RBX12TriangleMesh21closestSurfaceToPointERKN3G3D7Vector3E
size_t __fastcall RBX::TriangleMesh::closestSurfaceToPoint(
        const RBX::TriangleMesh *this,
        const RBX::Vector3 *pointInBody)
{
  return (*((size_t (__fastcall **)(RBX::Block *, const RBX::Vector3 *))this->boundingBoxMesh->_vptr$Geometry + 8))(
           this->boundingBoxMesh,
           pointInBody);
}


// Address: 0x1e65d50 | Name: _ZNK3RBX12TriangleMesh19getPlaneFromSurfaceEm
RBX::Plane __fastcall RBX::TriangleMesh::getPlaneFromSurface(const RBX::TriangleMesh *this, const size_t surfaceId)
{
  RBX::Plane v4; // kr00_16
  RBX::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  v4 = ((RBX::Plane (__fastcall *)(RBX::Block *, const size_t))*((_QWORD *)this->boundingBoxMesh->_vptr$Geometry + 9))(
         this->boundingBoxMesh,
         surfaceId);
  *(_QWORD *)&result._normal.z = *(_QWORD *)&v4._normal.z;
  *(_QWORD *)&result._normal.x = *(_QWORD *)&v4._normal.x;
  return result;
}


// Address: 0x1e65d60 | Name: _ZNK3RBX12TriangleMesh22getSurfaceNormalInBodyEm
RBX::Vector3 __fastcall RBX::TriangleMesh::getSurfaceNormalInBody(
        const RBX::TriangleMesh *this,
        const size_t surfaceId)
{
  return ((RBX::Vector3 (__fastcall *)(RBX::Block *, const size_t))*((_QWORD *)this->boundingBoxMesh->_vptr$Geometry + 11))(
           this->boundingBoxMesh,
           surfaceId);
}


// Address: 0x1e65d70 | Name: _ZNK3RBX12TriangleMesh20getSurfaceVertInBodyEmi
RBX::Vector3 __fastcall RBX::TriangleMesh::getSurfaceVertInBody(
        const RBX::TriangleMesh *this,
        const size_t surfaceId,
        const int vertId)
{
  return ((RBX::Vector3 (__fastcall *)(RBX::Block *, const size_t, const int))*((_QWORD *)this->boundingBoxMesh->_vptr$Geometry
                                                                              + 14))(
           this->boundingBoxMesh,
           surfaceId,
           vertId);
}


// Address: 0x1e65d80 | Name: _ZNK3RBX12TriangleMesh21getMostAlignedSurfaceERKN3G3D7Vector3ERKNS1_7Matrix3E
size_t __fastcall RBX::TriangleMesh::getMostAlignedSurface(
        const RBX::TriangleMesh *this,
        const RBX::Vector3 *vecInWorld,
        const G3D::Matrix3 *objectR)
{
  return (*((size_t (__fastcall **)(RBX::Block *, const RBX::Vector3 *, const G3D::Matrix3 *))this->boundingBoxMesh->_vptr$Geometry
          + 12))(
           this->boundingBoxMesh,
           vecInWorld,
           objectR);
}


// Address: 0x1e65d90 | Name: _ZNK3RBX12TriangleMesh14getNumSurfacesEv
int __fastcall RBX::TriangleMesh::getNumSurfaces(const RBX::TriangleMesh *this)
{
  return -1431655765
       * ((*((_QWORD *)this->boundingBoxMesh->mesh + 7) - *((_QWORD *)this->boundingBoxMesh->mesh + 6)) >> 4);
}


// Address: 0x1e65db0 | Name: _ZNK3RBX12TriangleMesh20getNumVertsInSurfaceEm
int __fastcall RBX::TriangleMesh::getNumVertsInSurface(const RBX::TriangleMesh *this, const size_t surfaceId)
{
  return (*((int (__fastcall **)(RBX::Block *, const size_t))this->boundingBoxMesh->_vptr$Geometry + 15))(
           this->boundingBoxMesh,
           surfaceId);
}


// Address: 0x1e65dc0 | Name: _ZNK3RBX12TriangleMesh16vertOverlapsFaceERKN3G3D7Vector3Em
bool __fastcall RBX::TriangleMesh::vertOverlapsFace(
        const RBX::TriangleMesh *this,
        const RBX::Vector3 *pointInBody,
        const size_t surfaceId)
{
  return (*((bool (__fastcall **)(RBX::Block *, const RBX::Vector3 *, const size_t))this->boundingBoxMesh->_vptr$Geometry
          + 16))(
           this->boundingBoxMesh,
           pointInBody,
           surfaceId);
}


// Address: 0x1e65dd0 | Name: _ZNK3RBX12TriangleMesh21getSurfaceCoordInBodyEm
RBX::CoordinateFrame *__fastcall RBX::TriangleMesh::getSurfaceCoordInBody(
        RBX::CoordinateFrame *__return_ptr retstr,
        const RBX::TriangleMesh *this,
        const size_t surfaceId)
{
  (*((void (__fastcall **)(RBX::CoordinateFrame *, RBX::Block *, const size_t))this->boundingBoxMesh->_vptr$Geometry + 10))(
    retstr,
    this->boundingBoxMesh,
    surfaceId);
  return retstr;
}


// Address: 0x1e65df0 | Name: _ZNK3RBX12TriangleMesh26findTouchingSurfacesConvexERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_
bool __fastcall RBX::TriangleMesh::findTouchingSurfacesConvex(
        const RBX::TriangleMesh *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId)
{
  return (*((bool (__fastcall **)(RBX::Block *, const RBX::CoordinateFrame *, size_t *, const RBX::Geometry *, const RBX::CoordinateFrame *, size_t *))this->boundingBoxMesh->_vptr$Geometry
          + 19))(
           this->boundingBoxMesh,
           myCf,
           myFaceId,
           otherGeom,
           otherCf,
           otherFaceId);
}


// Address: 0x1e65e00 | Name: _ZNK3RBX12TriangleMesh15FacesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
bool __fastcall RBX::TriangleMesh::FacesOverlapped(
        const RBX::TriangleMesh *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        float tol)
{
  return (*((bool (__fastcall **)(RBX::Block *, const RBX::CoordinateFrame *, size_t *, const RBX::Geometry *, const RBX::CoordinateFrame *, size_t *, float))this->boundingBoxMesh->_vptr$Geometry
          + 20))(
           this->boundingBoxMesh,
           myCf,
           myFaceId,
           otherGeom,
           otherCf,
           otherFaceId,
           tol);
}


// Address: 0x1e65e10 | Name: _ZNK3RBX12TriangleMesh22FaceVerticesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
bool __fastcall RBX::TriangleMesh::FaceVerticesOverlapped(
        const RBX::TriangleMesh *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        float tol)
{
  return (*((bool (__fastcall **)(RBX::Block *, const RBX::CoordinateFrame *, size_t *, const RBX::Geometry *, const RBX::CoordinateFrame *, size_t *, float))this->boundingBoxMesh->_vptr$Geometry
          + 21))(
           this->boundingBoxMesh,
           myCf,
           myFaceId,
           otherGeom,
           otherCf,
           otherFaceId,
           tol);
}


// Address: 0x1e65e20 | Name: _ZNK3RBX12TriangleMesh19FaceEdgesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
bool __fastcall RBX::TriangleMesh::FaceEdgesOverlapped(
        const RBX::TriangleMesh *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        float tol)
{
  return (*((bool (__fastcall **)(RBX::Block *, const RBX::CoordinateFrame *, size_t *, const RBX::Geometry *, const RBX::CoordinateFrame *, size_t *, float))this->boundingBoxMesh->_vptr$Geometry
          + 22))(
           this->boundingBoxMesh,
           myCf,
           myFaceId,
           otherGeom,
           otherCf,
           otherFaceId,
           tol);
}


// Address: 0x1e65e30 | Name: _ZNK3RBX12TriangleMesh27polygonIntersectionWithFaceERKNSt3__16vectorIN3G3D7Vector3ENS1_9allocatorIS4_EEEEm
__int64 __fastcall RBX::TriangleMesh::polygonIntersectionWithFace(__int64 a1, __int64 a2)
{
  if ( stru_2A57098.value )
  {
    (*(void (__fastcall **)(__int64))(**(_QWORD **)(a2 + 48) + 232LL))(a1);
  }
  else
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
  }
  return a1;
}


// Address: 0x1e65e70 | Name: _ZN3RBX6Hasher12goldStep2_10Emmjj
uint32_t __fastcall RBX::Hasher::goldStep2_10(uintptr_t base, size_t size, uint32_t rccOffset, uint32_t nonce)
{
  uintptr_t v4; // rsi
  int v5; // r8d
  uint32_t v6; // r9d
  int v7; // r10d
  unsigned __int32 v8; // eax
  int v9; // r11d

  if ( (__int64)size <= 0 )
  {
    v8 = 0;
    v9 = 0;
    v6 = 0;
    v5 = 0;
  }
  else
  {
    v4 = base + size;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do
    {
      v5 = v7 - _byteswap_ulong(__ROL4__(v5, 15) ^ (rccOffset - *(char *)base));
      v6 = *(char *)(base + 1) + v8 + ~(rccOffset + ~v6);
      v8 = v6 + _byteswap_ulong(*(char *)(base + 2) + rccOffset + v8);
      v9 = v5 - __ROL4__(__ROL4__(v7, 15) - (rccOffset ^ *(char *)(base + 3)), 5);
      base += 16LL;
      v7 = v9;
    }
    while ( base < v4 );
  }
  return nonce ^ (v6 + v9 + v8 - v5);
}


// Address: 0x1e67720 | Name: _GLOBAL__sub_I_TriangleMesh.cpp
void __cdecl GLOBAL__sub_I_TriangleMesh_cpp()
{
  qword_2AB0390 = (__int64)boost::system::generic_category();
  qword_2AB0398 = (__int64)boost::system::generic_category();
  qword_2AB03A0 = (__int64)boost::system::system_category();
  stru_2AB03A8.value = 0;
  stru_2AB03A8.name = "DebugIgnoreVolumeIsZeroAssert";
  dword_2AB03B8 = FLog::RegisterFlag("DebugIgnoreVolumeIsZeroAssert", &stru_2AB03A8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB03C0.value = 0;
  stru_2AB03C0.name = "FixMeshNormalsForNonUniformScaling";
  dword_2AB03D0 = FLog::RegisterFlag(
                    "FixMeshNormalsForNonUniformScaling",
                    &stru_2AB03C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB03D8.value = 0;
  stru_2AB03D8.name = "AvoidCSGConvexCopies";
  dword_2AB03E8 = FLog::RegisterFlag("AvoidCSGConvexCopies", &stru_2AB03D8, FastVarType::FASTVARTYPE_DYNAMIC);
}


