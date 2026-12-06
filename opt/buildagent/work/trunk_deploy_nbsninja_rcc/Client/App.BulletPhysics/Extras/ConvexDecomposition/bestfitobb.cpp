// Address: 0x1da8980 | Name: _Z10computeOBBjPKfjPfS0_
void __fastcall computeOBB(
        unsigned int vcount,
        const float *points,
        unsigned int pstride,
        float *sides,
        const float *matrix)
{
  const float *v5; // rsi
  float v6; // xmm8_4
  float v7; // xmm7_4
  float v8; // xmm4_4
  float v9; // xmm5_4
  float v10; // xmm10_4
  float v11; // xmm11_4
  __m128 v12; // xmm0
  __m128 v13; // xmm1
  __m128 v14; // xmm2
  __m128 v15; // xmm0
  float v16; // xmm9_4
  float v17; // xmm3_4
  float v18; // xmm6_4
  float v19; // xmm1_4
  float v20; // xmm2_4
  float v21; // xmm0_4
  float v22; // xmm9_4
  float v23; // xmm3_4
  float v24; // xmm6_4
  float v25; // [rsp+8h] [rbp-1Ch]

  if ( vcount )
  {
    v25 = matrix[12];
    v5 = points + 1;
    v6 = 1000000000.0;
    v7 = -1000000000.0;
    v8 = -1000000000.0;
    v9 = -1000000000.0;
    v10 = 1000000000.0;
    v11 = 1000000000.0;
    do
    {
      v12 = _mm_sub_ps((__m128)*(unsigned __int64 *)v5, (__m128)*(unsigned __int64 *)(matrix + 13));
      v13 = _mm_mul_ps(v12, (__m128)*(unsigned __int64 *)(matrix + 1));
      v13.m128_f32[0] = _mm_shuffle_ps(v13, v13, 229).m128_f32[0]
                      + (float)((float)((float)(*(v5 - 1) - v25) * *matrix) + v13.m128_f32[0]);
      v14 = _mm_mul_ps(v12, (__m128)*(unsigned __int64 *)(matrix + 5));
      v14.m128_f32[0] = _mm_shuffle_ps(v14, v14, 229).m128_f32[0]
                      + (float)((float)((float)(*(v5 - 1) - v25) * matrix[4]) + v14.m128_f32[0]);
      v15 = _mm_mul_ps(v12, (__m128)*(unsigned __int64 *)(matrix + 9));
      v15.m128_f32[0] = _mm_shuffle_ps(v15, v15, 229).m128_f32[0]
                      + (float)((float)((float)(*(v5 - 1) - v25) * matrix[8]) + v15.m128_f32[0]);
      v16 = fminf(v13.m128_f32[0], v6);
      v17 = fminf(v14.m128_f32[0], v10);
      v18 = fminf(v15.m128_f32[0], v11);
      v19 = fmaxf(v13.m128_f32[0], v7);
      v20 = fmaxf(v14.m128_f32[0], v8);
      v21 = fmaxf(v15.m128_f32[0], v9);
      v5 = (const float *)((char *)v5 + pstride);
      v7 = v19;
      v8 = v20;
      v9 = v21;
      v6 = v16;
      v10 = v17;
      v11 = v18;
      --vcount;
    }
    while ( vcount );
  }
  else
  {
    v21 = -1000000000.0;
    v18 = 1000000000.0;
    v17 = 1000000000.0;
    v16 = 1000000000.0;
    v20 = -1000000000.0;
    v19 = -1000000000.0;
  }
  *sides = v19;
  sides[1] = v20;
  sides[2] = v21;
  v22 = fabs(v16);
  if ( v22 > v19 )
  {
    *sides = v22;
    v19 = v22;
  }
  v23 = fabs(v17);
  if ( v23 > v20 )
  {
    sides[1] = v23;
    v20 = v23;
  }
  v24 = fabs(v18);
  if ( v24 > v21 )
  {
    sides[2] = v24;
    v21 = v24;
  }
  *sides = v19 + v19;
  sides[1] = v20 + v20;
  sides[2] = v21 + v21;
}


// Address: 0x1da8bc0 | Name: _Z17computeBestFitOBBjPKfjPfS1_
void __fastcall computeBestFitOBB(
        unsigned int vcount,
        const float *points,
        unsigned int pstride,
        float *sides,
        float *matrix)
{
  float v8; // eax
  __m128i v9; // xmm0
  __int64 v10; // r15
  const __m128i *v11; // rdx
  unsigned int v12; // ebp
  float v13; // ecx
  __m128i v14; // xmm1
  __m128i v15; // xmm4
  int v16; // edi
  __m128 v17; // xmm3
  __m128i v18; // xmm5
  __m128 v19; // xmm2
  __m128 v20; // xmm3
  __m128i v21; // xmm3
  bool v22; // cc
  __m128i v23; // xmm4
  __m128i v24; // xmm3
  __m128i v25; // xmm3
  __m128i v26; // xmm2
  __m128i v27; // xmm2
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  float v30; // xmm3_4
  __int64 v31; // r13
  float v32; // xmm1_4
  float v33; // xmm1_4
  float v34; // xmm1_4
  __m128 v35; // xmm14
  __m128 v36; // xmm2
  __m128 v37; // xmm0
  __m128 v38; // xmm4
  __m128 v39; // xmm2
  __m128 v40; // xmm5
  __m128 v41; // xmm4
  __m128 v42; // xmm6
  float v43; // xmm8_4
  float v44; // xmm1_4
  __m128 v45; // xmm5
  __m128 v46; // xmm12
  __m128 v47; // xmm14
  __m128i v48; // xmm5
  __m128 v49; // xmm6
  __m128 v50; // xmm12
  float v51; // xmm14_4
  float v52; // xmm15_4
  __m128 v53; // xmm12
  __m128 v54; // xmm12
  float v55; // xmm13_4
  float v56; // xmm0_4
  float v57; // xmm6_4
  float v58; // xmm7_4
  float v59; // xmm1_4
  float v60; // xmm3_4
  float v61; // xmm10_4
  unsigned int v62; // eax
  const float *v63; // rcx
  float v64; // xmm5_4
  float v65; // xmm4_4
  float v66; // xmm2_4
  float v67; // xmm11_4
  float v68; // xmm9_4
  float v69; // xmm8_4
  float v70; // xmm0_4
  __m128 v71; // xmm3
  __m128 v72; // xmm1
  float v73; // xmm7_4
  float v74; // xmm6_4
  float v75; // xmm10_4
  float v76; // xmm8_4
  __m128i v77; // xmm5
  __m128i v78; // xmm4
  __int32 v79; // xmm14_4
  float v80; // xmm7_4
  float v81; // xmm6_4
  float v82; // xmm0_4
  float v83; // xmm7_4
  float v84; // xmm6_4
  float v85; // xmm0_4
  float v86; // [rsp+Ch] [rbp-12Ch]
  float v87; // [rsp+10h] [rbp-128h]
  float v88; // [rsp+14h] [rbp-124h]
  float v89; // [rsp+18h] [rbp-120h]
  float v90; // [rsp+1Ch] [rbp-11Ch]
  float v91; // [rsp+20h] [rbp-118h]
  float v92; // [rsp+24h] [rbp-114h]
  float v93; // [rsp+28h] [rbp-110h]
  float v94; // [rsp+2Ch] [rbp-10Ch]
  float v95; // [rsp+30h] [rbp-108h]
  float v96; // [rsp+34h] [rbp-104h]
  unsigned int v97; // [rsp+38h] [rbp-100h] BYREF
  unsigned int v98; // [rsp+3Ch] [rbp-FCh] BYREF
  unsigned int v99; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int v100; // [rsp+44h] [rbp-F4h] BYREF
  unsigned int cosx; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int sinx; // [rsp+4Ch] [rbp-ECh] BYREF
  __m128 v103; // [rsp+50h] [rbp-E8h]
  __m128i v104; // [rsp+60h] [rbp-D8h] BYREF
  __m128 v105; // [rsp+70h] [rbp-C8h]
  __m128 v106; // [rsp+80h] [rbp-B8h]
  __m128 v107; // [rsp+90h] [rbp-A8h]
  __m128 v108; // [rsp+A0h] [rbp-98h]
  __m128 v109; // [rsp+B0h] [rbp-88h]
  __m128 v110; // [rsp+C0h] [rbp-78h]
  __m128 v111; // [rsp+D0h] [rbp-68h]
  __m128 v112; // [rsp+E0h] [rbp-58h]
  __int128 v113; // [rsp+F0h] [rbp-48h]

  v8 = *points;
  v9 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)(points + 1)), 212);
  v10 = pstride;
  if ( vcount < 2 )
  {
    v13 = *points;
    v27 = v9;
    v25 = v9;
  }
  else
  {
    v11 = (const __m128i *)((char *)points + pstride + 4);
    v12 = vcount - 1;
    v13 = *points;
    v14 = v9;
    do
    {
      v15 = _mm_cvtsi32_si128(v11[-1].m128i_u32[3]);
      *(float *)&v16 = COERCE_FLOAT(_mm_cvtsi128_si32(v15));
      if ( v13 > *(float *)v15.m128i_i32 )
        v13 = *(float *)&v16;
      v17 = (__m128)_mm_loadl_epi64(v11);
      v18 = _mm_shuffle_epi32((__m128i)v17, 212);
      v19 = _mm_cmplt_ps((__m128)_mm_shuffle_epi32(v9, 232), v17);
      v20 = _mm_cmplt_ps(v17, (__m128)_mm_shuffle_epi32(v14, 232));
      v21 = (__m128i)_mm_unpacklo_ps(v20, (__m128)_mm_srai_epi32((__m128i)v20, 0x1Fu));
      v22 = *(float *)v15.m128i_i32 <= v8;
      v23 = _mm_and_si128(v18, v21);
      v24 = _mm_andnot_si128(v21, v14);
      if ( !v22 )
        v8 = *(float *)&v16;
      v25 = _mm_or_si128(v24, v23);
      v26 = (__m128i)_mm_unpacklo_ps(v19, (__m128)_mm_srai_epi32((__m128i)v19, 0x1Fu));
      v27 = _mm_or_si128(_mm_andnot_si128(v26, v9), _mm_and_si128(v18, v26));
      v11 = (const __m128i *)((char *)v11 + v10);
      v9 = v27;
      v14 = v25;
      --v12;
    }
    while ( v12 );
  }
  v28 = (__m128)_mm_shuffle_epi32(v25, 232);
  v29 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps((__m128)_mm_shuffle_epi32(v27, 232), v28), *(__m128 *)&stru_3EB1B0.x), v28);
  v106 = _mm_shuffle_ps(v29, v29, 229);
  v30 = 45.0;
  v90 = 1000000000.0;
  v91 = (float)((float)(v8 - v13) * 0.5) + v13;
  v103 = v29;
  do
  {
    v87 = v30 + 0.0;
    v88 = v30;
    if ( (float)(v30 + 0.0) >= (float)(0.0 - v30) )
    {
      v86 = v30 * 0.125;
      LOBYTE(v31) = 0;
      v89 = 0.0 - v30;
      v32 = 0.0 - v30;
      do
      {
        v94 = v32;
        sincosf((float)(v32 * 0.017453292) * 0.5, (float *)&sinx, (float *)&cosx);
        v110 = (__m128)cosx;
        v108 = _mm_shuffle_ps(v110, v110, 224);
        v109 = (__m128)sinx;
        v107 = _mm_shuffle_ps(v109, v109, 224);
        v33 = v89;
        do
        {
          v95 = v33;
          sincosf((float)(v33 * 0.017453292) * 0.5, (float *)&v100, (float *)&v99);
          v112 = (__m128)v100;
          v113 = v99;
          v111 = _mm_unpacklo_ps((__m128)v100, (__m128)v99);
          v34 = v89;
          do
          {
            v96 = v34;
            sincosf((float)(v34 * 0.017453292) * 0.5, (float *)&v98, (float *)&v97);
            v35 = v112;
            v36 = _mm_mul_ps(_mm_unpacklo_ps((__m128)v97, (__m128)v98), v111);
            v37 = v109;
            v37.m128_f32[0] = (float)(v109.m128_f32[0] * (float)(*(float *)&v113 * *(float *)&v97))
                            - (float)(v110.m128_f32[0] * (float)(v112.m128_f32[0] * *(float *)&v98));
            v38 = _mm_mul_ps(v108, v36);
            v39 = _mm_mul_ps(_mm_shuffle_ps(v36, v36, 225), v107);
            v40 = _mm_add_ps(v38, v39);
            v41 = _mm_sub_ps(v38, v39);
            v42 = _mm_shuffle_ps(_mm_shuffle_ps(v41, v40, 1), v40, 226);
            v35.m128_f32[0] = (float)((float)(v112.m128_f32[0] * *(float *)&v98) * v109.m128_f32[0])
                            + (float)((float)(*(float *)&v113 * *(float *)&v97) * v110.m128_f32[0]);
            v43 = v37.m128_f32[0] * v37.m128_f32[0];
            v44 = v40.m128_f32[0] * v40.m128_f32[0];
            v39.m128_i32[0] = v40.m128_i32[0];
            v45 = _mm_shuffle_ps(_mm_shuffle_ps(v40, v41, 16), v41, 226);
            v41.m128_f32[0] = _mm_shuffle_ps(v41, v41, 229).m128_f32[0];
            v46 = _mm_mul_ps(_mm_shuffle_ps(v37, v37, 224), v42);
            v39.m128_f32[0] = v39.m128_f32[0] * v41.m128_f32[0];
            v41.m128_f32[0] = v41.m128_f32[0] * v41.m128_f32[0];
            v37.m128_f32[0] = v37.m128_f32[0] * v35.m128_f32[0];
            v47 = _mm_mul_ps(_mm_shuffle_ps(v35, v35, 224), v45);
            v93 = 1.0 - (float)((float)(v44 + v41.m128_f32[0]) + (float)(v44 + v41.m128_f32[0]));
            v48 = (__m128i)v46;
            *(float *)v48.m128i_i32 = (float)(v46.m128_f32[0] - v47.m128_f32[0])
                                    + (float)(v46.m128_f32[0] - v47.m128_f32[0]);
            v104 = v48;
            *(float *)v48.m128i_i32 = _mm_shuffle_ps(v46, v46, 229).m128_f32[0];
            v49 = _mm_add_ps(v46, v47);
            v50 = _mm_sub_ps(v46, v47);
            v47.m128_f32[0] = _mm_shuffle_ps(v47, v47, 229).m128_f32[0];
            v51 = (float)(v47.m128_f32[0] + *(float *)v48.m128i_i32)
                + (float)(v47.m128_f32[0] + *(float *)v48.m128i_i32);
            v92 = 1.0 - (float)((float)(v41.m128_f32[0] + v43) + (float)(v41.m128_f32[0] + v43));
            v52 = (float)(v39.m128_f32[0] - v37.m128_f32[0]) + (float)(v39.m128_f32[0] - v37.m128_f32[0]);
            v53 = _mm_shuffle_ps(_mm_shuffle_ps(v50, v49, 1), v49, 226);
            v54 = _mm_add_ps(v53, v53);
            v37.m128_f32[0] = (float)(v37.m128_f32[0] + v39.m128_f32[0]) + (float)(v37.m128_f32[0] + v39.m128_f32[0]);
            v105 = v37;
            v55 = 1.0 - (float)((float)(v44 + v43) + (float)(v44 + v43));
            v56 = 1000000000.0;
            v57 = 1000000000.0;
            v58 = 1000000000.0;
            v59 = -1000000000.0;
            v60 = -1000000000.0;
            v61 = -1000000000.0;
            if ( vcount )
            {
              v62 = vcount;
              v63 = points + 1;
              v64 = -1000000000.0;
              v65 = -1000000000.0;
              v66 = -1000000000.0;
              v67 = 1000000000.0;
              v68 = 1000000000.0;
              v69 = 1000000000.0;
              do
              {
                v70 = *(v63 - 1) - v91;
                v71 = _mm_sub_ps((__m128)*(unsigned __int64 *)v63, v103);
                v72 = _mm_mul_ps(v54, v71);
                v72.m128_f32[0] = _mm_shuffle_ps(v72, v72, 229).m128_f32[0]
                                + (float)((float)(v93 * v70) + v72.m128_f32[0]);
                v73 = (float)(v92 * v71.m128_f32[0]) + (float)(*(float *)v104.m128i_i32 * v70);
                v74 = v52 * v71.m128_f32[0];
                v71.m128_f32[0] = _mm_shuffle_ps(v71, v71, 229).m128_f32[0];
                v75 = (float)(v105.m128_f32[0] * v71.m128_f32[0]) + v73;
                v71.m128_f32[0] = (float)(v71.m128_f32[0] * v55) + (float)((float)(v70 * v51) + v74);
                v58 = fminf(v72.m128_f32[0], v68);
                v57 = fminf(v75, v69);
                v56 = fminf(v71.m128_f32[0], v67);
                v59 = fmaxf(v72.m128_f32[0], v64);
                v61 = fmaxf(v75, v65);
                v60 = fmaxf(v71.m128_f32[0], v66);
                v63 = (const float *)((char *)v63 + v10);
                v64 = v59;
                v65 = v61;
                v66 = v60;
                v68 = v58;
                v69 = v57;
                v67 = v56;
                --v62;
              }
              while ( v62 );
            }
            v76 = v51;
            v77 = _mm_cvtsi32_si128(LODWORD(v93));
            v78 = _mm_load_si128(&v104);
            v79 = v105.m128_i32[0];
            v80 = fmaxf(fabs(v58), v59);
            v81 = fmaxf(fabs(v57), v61);
            v82 = fmaxf(fabs(v56), v60);
            v83 = v80 + v80;
            v84 = v81 + v81;
            v85 = v82 + v82;
            if ( v90 >= (float)((float)(v84 * v83) * v85) )
            {
              *sides = v83;
              sides[1] = v84;
              sides[2] = v85;
              *(_DWORD *)matrix = _mm_cvtsi128_si32(v77);
              matrix[1] = v54.m128_f32[0];
              *((_QWORD *)matrix + 1) = _mm_shuffle_ps(v54, v54, 229).m128_u32[0];
              *((_DWORD *)matrix + 4) = _mm_cvtsi128_si32(v78);
              matrix[5] = v92;
              *((_DWORD *)matrix + 6) = v79;
              matrix[7] = 0.0;
              matrix[8] = v76;
              matrix[9] = v52;
              matrix[10] = v55;
              matrix[11] = 0.0;
              matrix[12] = v91;
              matrix[13] = v103.m128_f32[0];
              matrix[14] = v106.m128_f32[0];
              matrix[15] = 1.0;
              LOBYTE(v31) = 1;
              v90 = (float)(v84 * v83) * v85;
            }
            v34 = v96 + v86;
          }
          while ( v87 >= (float)(v96 + v86) );
          v33 = v95 + v86;
        }
        while ( v87 >= (float)(v95 + v86) );
        v32 = v94 + v86;
      }
      while ( v87 >= (float)(v94 + v86) );
      if ( (_BYTE)v31 )
      {
        v30 = v88 * 0.5;
        if ( (float)(v88 * 0.5) < 1.0 )
          return;
        continue;
      }
    }
    else
    {
      v31 = 0;
    }
    v30 = v88;
    if ( v88 < 1.0 )
      break;
  }
  while ( (_BYTE)v31 );
}


