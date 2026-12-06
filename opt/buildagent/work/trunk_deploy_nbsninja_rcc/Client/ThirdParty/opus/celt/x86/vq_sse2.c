// Address: 0x24c5420 | Name: op_pvq_search_sse2
// local variable allocation has failed, the output may be wrong!
opus_val16 __fastcall op_pvq_search_sse2(celt_norm *_X, int *iy, int K, int N, int arch)
{
  float *v5; // r13
  __int64 v6; // r15
  __int64 v7; // r12
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __m128 v10; // xmm0
  float *v11; // rdi
  int v12; // r8d
  __m128 v13; // xmm4
  __m128 v14; // xmm3
  __m128 v15; // xmm0
  __m128 v16; // xmm4
  __m128 v17; // xmm3
  __m128 v18; // xmm3
  __m128 v19; // xmm1
  __int64 v20; // r10
  __int64 v21; // r14
  __m128 v22; // xmm11
  __m128 v23; // xmm1
  __m128 v24; // xmm0
  int v25; // r12d
  int v26; // edx
  _DWORD *v27; // rsi
  __m128 v28; // xmm2
  __m128 v29; // xmm1
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int64 v32; // rdx
  __m128i v33; // xmm0
  __int64 v34; // rcx
  __m128 v35; // xmm2
  __m128 v36; // xmm3
  __m128 v37; // xmm4
  __m128i v38; // xmm5
  __m128i v39; // xmm0
  __m128 v40; // xmm5
  __m128 v41; // xmm4
  __m128 v42; // xmm6
  __m128 v43; // xmm3
  __m128i v44; // xmm2
  __m128 v45; // xmm5
  __m128 v46; // xmm0
  __m128 v47; // xmm4
  __m128i v48; // xmm1
  __m128 v49; // xmm5
  __m128i v50; // xmm1
  __m128 v51; // xmm0
  __m128 v52; // xmm1
  int v53; // eax
  __m128i si128; // xmm10
  __m128i v55; // xmm12
  __m128 v56; // xmm13
  __m128 v57; // xmm2
  __m128 v58; // xmm6
  __int64 v59; // rcx
  __m128 v60; // xmm5
  __m128i v61; // xmm3
  __m128 v62; // xmm7
  __m128 v63; // xmm1
  __m128 v64; // xmm2
  __m128i v65; // xmm2
  __m128i v66; // xmm1
  int v67; // ecx
  unsigned __int64 v68; // r15
  unsigned __int64 v69; // rdx
  __int64 v70; // rcx
  __m128i v71; // xmm1
  __m128i v72; // xmm3
  __m128i v73; // xmm1
  __m128i v74; // xmm2
  unsigned __int64 v76; // [rsp+0h] [rbp-60h] BYREF
  __int64 v77; // [rsp+8h] [rbp-58h]
  __int64 Na; // [rsp+10h] [rbp-50h]
  void *s; // [rsp+18h] [rbp-48h]
  float *v80; // [rsp+20h] [rbp-40h]
  int pulsesLeft; // [rsp+2Ch] [rbp-34h]
  unsigned __int64 v82; // [rsp+30h] [rbp-30h]

  pulsesLeft = K;
  v82 = __readfsqword(0x28u);
  v76 = (unsigned int)(N + 3);
  v5 = (float *)((char *)&v76 - ((4 * v76 + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v80 = v5;
  Na = *(_QWORD *)&N;
  v6 = N;
  memcpy(v5, _X, 4LL * N);
  v5[v6 + 2] = 0.0;
  v5[v6 + 1] = 0.0;
  v5[v6] = 0.0;
  s = iy;
  if ( (int)v6 <= 0 )
  {
    v10 = 0;
    v11 = v80;
    v12 = pulsesLeft;
    goto LABEL_10;
  }
  v7 = 0;
  memset(v5, 0, 16LL * ((unsigned int)(v6 - 1) >> 2) + 16);
  memset(s, 0, 16LL * ((unsigned int)(v6 - 1) >> 2) + 16);
  v8 = (unsigned __int64)(v6 - 1) >> 2;
  if ( !v8 )
  {
    v10 = 0;
    v11 = v80;
    v12 = pulsesLeft;
LABEL_9:
    v18 = *(__m128 *)&v5[v7];
    v19 = _mm_and_ps(v18, (__m128)xmmword_3E5B40);
    *(__m128 *)&v5[v7] = v19;
    *(__m128 *)&v11[v7] = _mm_cmplt_ps(v18, (__m128)0LL);
    v10 = _mm_add_ps(v10, v19);
    goto LABEL_10;
  }
  v9 = (((_BYTE)v8 + 1) & 1) - 1LL - v8;
  v7 = 0;
  v10 = 0;
  v11 = v80;
  v12 = pulsesLeft;
  do
  {
    v13 = _mm_cmplt_ps(*(__m128 *)&v5[v7], (__m128)0LL);
    v14 = _mm_and_ps(*(__m128 *)&v5[v7], (__m128)xmmword_3E5B40);
    v15 = _mm_add_ps(v10, v14);
    *(__m128 *)&v5[v7] = v14;
    *(__m128 *)&v11[v7] = v13;
    v16 = _mm_cmplt_ps(*(__m128 *)&v5[v7 + 4], (__m128)0LL);
    v17 = _mm_and_ps(*(__m128 *)&v5[v7 + 4], (__m128)xmmword_3E5B40);
    v10 = _mm_add_ps(v15, v17);
    *(__m128 *)&v5[v7 + 4] = v17;
    *(__m128 *)&v11[v7 + 4] = v16;
    v7 += 8;
    v9 += 2LL;
  }
  while ( v9 );
  if ( (((_BYTE)v8 + 1) & 1) != 0 )
    goto LABEL_9;
LABEL_10:
  v20 = v6 + 2;
  v21 = v6 + 1;
  v22 = 0;
  if ( (int)v6 >> 1 >= v12 )
  {
    v46 = 0;
    v27 = s;
    v25 = Na;
    goto LABEL_27;
  }
  v23 = _mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v10, (__m128d)v10, 1), v10);
  v24 = _mm_add_ps(_mm_shuffle_ps(v23, v23, 177), v23);
  v25 = Na;
  if ( v24.m128_f32[0] <= 1.0e-15 || v24.m128_f32[0] >= 64.0 )
  {
    *v5 = 1.0;
    v26 = 2;
    if ( v25 > 1 )
      v26 = v25;
    v77 = v6 + 2;
    memset(v5 + 1, 0, 4LL * (unsigned int)(v26 - 1));
    v20 = v77;
    v12 = pulsesLeft;
    v11 = v80;
    v24 = (__m128)stru_3E5460;
  }
  v27 = s;
  if ( v25 <= 0 )
  {
    v36 = 0;
    v35 = 0;
    v33 = 0;
  }
  else
  {
    v28 = 0;
    v28.m128_f32[0] = (double)v12 + 0.8;
    v29 = _mm_mul_ps(_mm_rcp_ps(v24), _mm_shuffle_ps(v28, v28, 0));
    v30 = (unsigned __int64)(v6 - 1) >> 2;
    v31 = ((_BYTE)v30 + 1) & 1;
    if ( v30 )
    {
      v32 = v31 - 1 - v30;
      v33 = 0;
      v34 = 0;
      v35 = 0;
      v36 = 0;
      do
      {
        v37 = *(__m128 *)&v5[v34];
        v38 = _mm_cvttps_epi32(_mm_mul_ps(v29, v37));
        v39 = _mm_add_epi32(v33, v38);
        *(__m128i *)&v27[v34] = v38;
        v40 = _mm_cvtepi32_ps(v38);
        v41 = _mm_add_ps(_mm_mul_ps(v37, v40), v36);
        v42 = _mm_add_ps(_mm_mul_ps(v40, v40), v35);
        *(__m128 *)&v5[v34] = _mm_add_ps(v40, v40);
        v43 = *(__m128 *)&v5[v34 + 4];
        v44 = _mm_cvttps_epi32(_mm_mul_ps(v29, v43));
        v33 = _mm_add_epi32(v39, v44);
        *(__m128i *)&v27[v34 + 4] = v44;
        v45 = _mm_cvtepi32_ps(v44);
        v36 = _mm_add_ps(_mm_mul_ps(v43, v45), v41);
        v35 = _mm_add_ps(_mm_mul_ps(v45, v45), v42);
        *(__m128 *)&v5[v34 + 4] = _mm_add_ps(v45, v45);
        v34 += 8;
        v32 += 2LL;
      }
      while ( v32 );
      if ( !v31 )
        goto LABEL_26;
      goto LABEL_25;
    }
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v36 = 0;
    if ( v31 )
    {
LABEL_25:
      v47 = *(__m128 *)&v5[v34];
      v48 = _mm_cvttps_epi32(_mm_mul_ps(v29, v47));
      *(__m128i *)&v27[v34] = v48;
      v49 = _mm_cvtepi32_ps(v48);
      *(__m128 *)&v5[v34] = _mm_add_ps(v49, v49);
      v35 = _mm_add_ps(v35, _mm_mul_ps(v49, v49));
      v36 = _mm_add_ps(v36, _mm_mul_ps(v47, v49));
      v33 = _mm_add_epi32(v33, v48);
    }
  }
LABEL_26:
  v50 = _mm_add_epi32(_mm_shuffle_epi32(v33, 78), v33);
  v12 -= _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v50, 229), v50));
  v51 = _mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v36, (__m128d)v36, 1), v36);
  v22 = _mm_add_ps(_mm_shuffle_ps(v51, v51, 177), v51);
  v52 = _mm_add_ps((__m128)_mm_shuffle_pd((__m128d)v35, (__m128d)v35, 1), v35);
  v46 = _mm_add_ps(_mm_shuffle_ps(v52, v52, 177), v52);
LABEL_27:
  v5[v20] = -100.0;
  v5[v21] = -100.0;
  v5[v6] = -100.0;
  v5[v20] = 100.0;
  v5[v21] = 100.0;
  v5[v6] = 100.0;
  if ( v12 <= (int)v76 )
  {
    if ( v12 > 0 )
    {
      v53 = 0;
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v55 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      do
      {
        v46.m128_f32[0] = v46.m128_f32[0] + 1.0;
        if ( v25 <= 0 )
        {
          v62 = 0;
          v58 = 0;
        }
        else
        {
          v56 = _mm_shuffle_ps(v22, v22, 0);
          v57 = _mm_shuffle_ps(v46, v46, 0);
          v58 = 0;
          v59 = 0;
          v60 = (__m128)si128;
          v61 = si128;
          v62 = 0;
          do
          {
            v61 = _mm_add_epi32(v61, v55);
            v63 = _mm_mul_ps(_mm_rsqrt_ps(_mm_add_ps(*(__m128 *)&v5[v59], v57)), _mm_add_ps(*(__m128 *)&v5[v59], v56));
            v58 = (__m128)_mm_max_epi16((__m128i)v58, (__m128i)_mm_and_ps(_mm_cmplt_ps(v62, v63), v60));
            v62 = _mm_max_ps(v62, v63);
            v59 += 4;
            v60 = (__m128)v61;
          }
          while ( v59 < v6 );
        }
        v64 = _mm_max_ps(v62, (__m128)_mm_shuffle_pd((__m128d)v62, (__m128d)v62, 1));
        v65 = (__m128i)_mm_and_ps(_mm_cmpeq_ps(_mm_max_ps(v64, _mm_shuffle_ps(v64, v64, 177)), v62), v58);
        v66 = _mm_max_epi16(_mm_shuffle_epi32(v65, 238), v65);
        v67 = _mm_cvtsi128_si32(_mm_max_epi16(_mm_shuffle_epi32(v66, 225), v66));
        v22.m128_f32[0] = v22.m128_f32[0] + v5[v67];
        *(float *)v66.m128i_i32 = v5[v67];
        v46.m128_f32[0] = v46.m128_f32[0] + *(float *)v66.m128i_i32;
        v5[v67] = *(float *)v66.m128i_i32 + 2.0;
        ++v27[v67];
        ++v53;
      }
      while ( v53 != v12 );
    }
    if ( v25 <= 0 )
      return v46.m128_f32[0];
  }
  else
  {
    v46.m128_f32[0] = (float)(v46.m128_f32[0] + (float)((float)v12 * (float)v12)) + (float)((float)v12 * *v5);
    *v27 += v12;
    if ( v25 <= 0 )
      return v46.m128_f32[0];
  }
  v68 = (unsigned __int64)(v6 - 1) >> 2;
  if ( !v68 )
  {
    v70 = 0;
LABEL_43:
    v74 = _mm_load_si128((const __m128i *)&v11[v70]);
    *(__m128i *)&v27[v70] = _mm_xor_si128(_mm_add_epi32(_mm_loadu_si128((const __m128i *)&v27[v70]), v74), v74);
    return v46.m128_f32[0];
  }
  v69 = (((_BYTE)v68 + 1) & 1) - 1LL - v68;
  v70 = 0;
  do
  {
    v71 = _mm_load_si128((const __m128i *)&v11[v70]);
    v72 = _mm_loadu_si128((const __m128i *)&v27[v70 + 4]);
    *(__m128i *)&v27[v70] = _mm_xor_si128(_mm_add_epi32(_mm_loadu_si128((const __m128i *)&v27[v70]), v71), v71);
    v73 = _mm_load_si128((const __m128i *)&v11[v70 + 4]);
    *(__m128i *)&v27[v70 + 4] = _mm_xor_si128(_mm_add_epi32(v72, v73), v73);
    v70 += 8;
    v69 += 2LL;
  }
  while ( v69 );
  if ( (((_BYTE)v68 + 1) & 1) != 0 )
    goto LABEL_43;
  return v46.m128_f32[0];
}


