// Address: 0x1dbc620 | Name: _Z20planeTriIntersectionPKfS0_jfPfRjS1_S2_
__int64 __fastcall planeTriIntersection(
        const float *plane,
        const float *triangle,
        unsigned int tstride,
        __m128 epsilon,
        float *front,
        unsigned int *fcount,
        float *back,
        unsigned int *bcount)
{
  __int64 v8; // r11
  float v9; // xmm9_4
  __m128 v10; // xmm8
  __m128 v11; // xmm14
  __m128 v12; // xmm13
  __m128 v13; // xmm15
  __m128 v14; // xmm1
  float v15; // xmm1_4
  float v16; // xmm2_4
  unsigned int v17; // ebx
  __m128 v18; // xmm3
  __m128 v19; // xmm0
  __m128 v20; // xmm4
  __m128i v21; // xmm5
  __int64 result; // rax
  bool v23; // cc
  float v24; // xmm12_4
  float v25; // xmm11_4
  float v26; // xmm2_4
  float v27; // xmm10_4
  float v28; // xmm1_4
  float v29; // xmm12_4
  float v30; // xmm11_4
  float v31; // xmm1_4
  unsigned int v32; // r15d
  __int64 v33; // rbx
  unsigned int v34; // ebp
  __int64 v35; // rdi
  __int64 v36; // rdi
  __int64 v37; // rax
  unsigned int v38; // r15d
  __int64 v39; // rbx
  __int64 v40; // rbx
  unsigned int v41; // r15d
  __int64 v42; // rbx
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // rbx
  __m128 v46; // xmm1
  __m128 v47; // xmm1
  float v48; // xmm10_4
  float v49; // xmm9_4
  float v50; // xmm8_4
  float v51; // xmm2_4
  float v52; // xmm3_4
  float v53; // xmm5_4
  float v54; // xmm0_4
  float v55; // xmm2_4
  float v56; // xmm3_4
  float v57; // xmm0_4
  unsigned int v58; // eax
  __int64 v59; // rbx
  unsigned int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // rbp
  unsigned int v63; // eax
  unsigned int v64; // eax
  __int64 v65; // rbx
  unsigned int *v66; // rbx
  unsigned int v67; // eax
  __int64 v68; // rbx
  float v69; // xmm10_4
  float v70; // xmm9_4
  float v71; // xmm8_4
  float v72; // xmm2_4
  float v73; // xmm3_4
  float v74; // xmm5_4
  float v75; // xmm0_4
  float v76; // xmm2_4
  float v77; // xmm3_4
  float v78; // xmm0_4
  unsigned int v79; // esi
  __int64 v80; // rdi
  unsigned int v81; // ecx
  __int64 v82; // rdx

  *fcount = 0;
  *bcount = 0;
  v8 = 2 * tstride;
  v9 = *triangle;
  v10 = (__m128)*(unsigned __int64 *)(triangle + 1);
  v11 = (__m128)*(unsigned int *)plane;
  v12 = (__m128)*((unsigned int *)plane + 3);
  v13 = (__m128)*(unsigned __int64 *)(plane + 1);
  v14 = _mm_mul_ps(v10, v13);
  v15 = (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
              + (float)((float)(*triangle * v11.m128_f32[0]) + v14.m128_f32[0]))
      + v12.m128_f32[0];
  v16 = v15 + epsilon.m128_f32[0];
  v17 = (float)(v15 + epsilon.m128_f32[0]) <= 0.0;
  v18 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
  v19 = _mm_add_ps(
          _mm_shuffle_ps(epsilon, epsilon, 224),
          _mm_add_ps(
            _mm_shuffle_ps(v12, v12, 224),
            _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps(
                  (__m128)*(unsigned int *)((char *)triangle + tstride + 8),
                  (__m128)*(unsigned int *)((char *)triangle + v8 + 8)),
                v18),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)*(unsigned int *)((char *)triangle + tstride + 4),
                    (__m128)*(unsigned int *)((char *)triangle + v8 + 4)),
                  (__m128)_mm_shuffle_epi32((__m128i)v13, 224)),
                _mm_mul_ps(
                  _mm_unpacklo_ps(
                    (__m128)*(unsigned int *)((char *)triangle + tstride),
                    (__m128)*(unsigned int *)((char *)triangle + v8)),
                  _mm_shuffle_ps(v11, v11, 224))))));
  v20 = _mm_cmpnlt_ps((__m128)0LL, v19);
  v21 = _mm_xor_si128(
          _mm_shuffle_epi32(_mm_cvtsi32_si128(v17), 68),
          (__m128i)_mm_unpacklo_ps(v20, (__m128)_mm_srai_epi32((__m128i)v20, 0x1Fu)));
  if ( (v21.m128i_i8[0] & 1) == 0 && (v21.m128i_i8[8] & 1) == 0 )
  {
    if ( v16 > 0.0 )
    {
      v34 = *fcount;
      v35 = tstride * *fcount;
      *(float *)((char *)front + v35) = v9;
      *(float *)((char *)front + v35 + 4) = triangle[1];
      *(float *)((char *)front + v35 + 8) = triangle[2];
      v36 = tstride * (v34 + 1);
      *(float *)((char *)front + v36) = *(const float *)((char *)triangle + tstride);
      *(float *)((char *)front + v36 + 4) = *(const float *)((char *)triangle + tstride + 4);
      *(float *)((char *)front + v36 + 8) = *(const float *)((char *)triangle + tstride + 8);
      v37 = tstride * (v34 + 2);
      *(float *)((char *)front + v37) = *(const float *)((char *)triangle + v8);
      *(float *)((char *)front + v37 + 4) = *(const float *)((char *)triangle + v8 + 4);
      *(float *)((char *)front + v37 + 8) = *(const float *)((char *)triangle + v8 + 8);
      *fcount = v34 + 3;
      return 0;
    }
    else
    {
      *back = v9;
      back[1] = triangle[1];
      back[2] = triangle[2];
      *(float *)((char *)back + tstride) = *(const float *)((char *)triangle + tstride);
      *(float *)((char *)back + tstride + 4) = *(const float *)((char *)triangle + tstride + 4);
      *(float *)((char *)back + tstride + 8) = *(const float *)((char *)triangle + tstride + 8);
      *(float *)((char *)back + v8) = *(const float *)((char *)triangle + v8);
      *(float *)((char *)back + v8 + 4) = *(const float *)((char *)triangle + v8 + 4);
      *(float *)((char *)back + v8 + 8) = *(const float *)((char *)triangle + v8 + 8);
      *bcount = 3;
      return 1;
    }
  }
  if ( (v21.m128i_i8[0] & 1) != 0 )
  {
    v23 = v16 <= 0.0;
    v24 = *(const float *)((char *)triangle + tstride) - v9;
    v25 = *(const float *)((char *)triangle + tstride + 4) - v10.m128_f32[0];
    v26 = _mm_shuffle_ps(v10, v10, 229).m128_f32[0];
    v27 = *(const float *)((char *)triangle + tstride + 8) - v26;
    v28 = (float)-(float)((float)(v15 - v12.m128_f32[0]) + v12.m128_f32[0])
        / (float)((float)(v18.m128_f32[0] * v27)
                + (float)((float)(v13.m128_f32[0] * v25) + (float)(v11.m128_f32[0] * v24)));
    v29 = (float)(v24 * v28) + v9;
    v30 = (float)(v25 * v28) + v10.m128_f32[0];
    v31 = (float)(v28 * v27) + v26;
    if ( !v23 )
    {
      v38 = *fcount;
      v39 = tstride * *fcount;
      *(float *)((char *)front + v39) = v9;
      *(float *)((char *)front + v39 + 4) = triangle[1];
      *(float *)((char *)front + v39 + 8) = triangle[2];
      v40 = tstride * (v38 + 1);
      *(float *)((char *)front + v40) = v29;
      *(float *)((char *)front + v40 + 4) = v30;
      *(float *)((char *)front + v40 + 8) = v31;
      *fcount = v38 + 2;
      v41 = *bcount;
      v42 = tstride * *bcount;
      *(float *)((char *)back + v42) = v29;
      *(float *)((char *)back + v42 + 4) = v30;
      *(float *)((char *)back + v42 + 8) = v31;
      v43 = tstride * (v41 + 1);
      *(float *)((char *)back + v43) = *(const float *)((char *)triangle + tstride);
      *(float *)((char *)back + v43 + 4) = *(const float *)((char *)triangle + tstride + 4);
      *(float *)((char *)back + v43 + 8) = *(const float *)((char *)triangle + tstride + 8);
      *bcount = v41 + 2;
      goto LABEL_14;
    }
    *back = v9;
    back[1] = triangle[1];
    back[2] = triangle[2];
    *(float *)((char *)back + tstride) = v29;
    *(float *)((char *)back + tstride + 4) = v30;
    *(float *)((char *)back + tstride + 8) = v31;
    *bcount = 2;
    v32 = *fcount;
    v33 = tstride * *fcount;
    *(float *)((char *)front + v33) = v29;
    *(float *)((char *)front + v33 + 4) = v30;
    *(float *)((char *)front + v33 + 8) = v31;
  }
  else
  {
    if ( v16 <= 0.0 )
    {
      *back = v9;
      back[1] = triangle[1];
      back[2] = triangle[2];
      *(float *)((char *)back + tstride) = *(const float *)((char *)triangle + tstride);
      *(float *)((char *)back + tstride + 4) = *(const float *)((char *)triangle + tstride + 4);
      *(float *)((char *)back + tstride + 8) = *(const float *)((char *)triangle + tstride + 8);
      *bcount = 2;
      goto LABEL_14;
    }
    v32 = *fcount;
    v44 = tstride * *fcount;
    *(float *)((char *)front + v44) = v9;
    *(float *)((char *)front + v44 + 4) = triangle[1];
    *(float *)((char *)front + v44 + 8) = triangle[2];
  }
  v45 = tstride * (v32 + 1);
  *(float *)((char *)front + v45) = *(const float *)((char *)triangle + tstride);
  *(float *)((char *)front + v45 + 4) = *(const float *)((char *)triangle + tstride + 4);
  *(float *)((char *)front + v45 + 8) = *(const float *)((char *)triangle + tstride + 8);
  *fcount = v32 + 2;
LABEL_14:
  v46 = _mm_cmpnlt_ps((__m128)0LL, v19);
  v47 = _mm_shuffle_ps(v46, v46, 212);
  if ( (v47.m128_i8[0] & 1) == (v47.m128_i8[8] & 1) )
  {
    if ( (v47.m128_i8[8] & 1) != 0 )
    {
      v64 = *bcount;
      v65 = tstride * *bcount;
      *(float *)((char *)back + v65) = *(const float *)((char *)triangle + v8);
      *(float *)((char *)back + v65 + 4) = *(const float *)((char *)triangle + v8 + 4);
      *(float *)((char *)back + v65 + 8) = *(const float *)((char *)triangle + v8 + 8);
      v63 = v64 + 1;
      goto LABEL_19;
    }
  }
  else
  {
    v48 = *(const float *)((char *)triangle + tstride);
    v49 = *(const float *)((char *)triangle + tstride + 4);
    v50 = *(const float *)((char *)triangle + tstride + 8);
    v51 = *(const float *)((char *)triangle + v8) - v48;
    v52 = *(const float *)((char *)triangle + v8 + 4) - v49;
    v53 = *(const float *)((char *)triangle + v8 + 8) - v50;
    v54 = (float)-(float)((float)((float)((float)((float)(v50 * plane[2])
                                                + (float)((float)(v49 * plane[1]) + (float)(v48 * *plane)))
                                        + plane[3])
                                - plane[3])
                        + plane[3])
        / (float)((float)(plane[2] * v53) + (float)((float)(plane[1] * v52) + (float)(*plane * v51)));
    v55 = (float)(v51 * v54) + v48;
    v56 = (float)(v52 * v54) + v49;
    v57 = (float)(v54 * v53) + v50;
    v58 = *fcount;
    v59 = tstride * *fcount;
    *(float *)((char *)front + v59) = v55;
    *(float *)((char *)front + v59 + 4) = v56;
    *(float *)((char *)front + v59 + 8) = v57;
    *fcount = v58 + 1;
    v60 = *bcount;
    v61 = tstride * *bcount;
    *(float *)((char *)back + v61) = v55;
    *(float *)((char *)back + v61 + 4) = v56;
    *(float *)((char *)back + v61 + 8) = v57;
    *bcount = v60 + 1;
    if ( (v47.m128_i8[8] & 1) != 0 )
    {
      v62 = tstride * (v60 + 1);
      *(float *)((char *)back + v62) = *(const float *)((char *)triangle + v8);
      *(float *)((char *)back + v62 + 4) = *(const float *)((char *)triangle + v8 + 4);
      *(float *)((char *)back + v62 + 8) = *(const float *)((char *)triangle + v8 + 8);
      v63 = v60 + 2;
LABEL_19:
      v66 = bcount;
      goto LABEL_21;
    }
  }
  v67 = *fcount;
  v68 = tstride * *fcount;
  *(float *)((char *)front + v68) = *(const float *)((char *)triangle + v8);
  *(float *)((char *)front + v68 + 4) = *(const float *)((char *)triangle + v8 + 4);
  *(float *)((char *)front + v68 + 8) = *(const float *)((char *)triangle + v8 + 8);
  v63 = v67 + 1;
  v66 = fcount;
LABEL_21:
  *v66 = v63;
  result = 2;
  if ( (v21.m128i_i8[8] & 1) != 0 )
  {
    v69 = *(const float *)((char *)triangle + v8);
    v70 = *(const float *)((char *)triangle + v8 + 4);
    v71 = *(const float *)((char *)triangle + v8 + 8);
    v72 = *triangle - v69;
    v73 = triangle[1] - v70;
    v74 = triangle[2] - v71;
    v75 = (float)-(float)((float)((float)((float)((float)(v71 * plane[2])
                                                + (float)((float)(v70 * plane[1]) + (float)(v69 * *plane)))
                                        + plane[3])
                                - plane[3])
                        + plane[3])
        / (float)((float)(plane[2] * v74) + (float)((float)(plane[1] * v73) + (float)(*plane * v72)));
    v76 = (float)(v72 * v75) + v69;
    v77 = (float)(v73 * v75) + v70;
    v78 = (float)(v75 * v74) + v71;
    v79 = *fcount;
    v80 = tstride * *fcount;
    *(float *)((char *)front + v80) = v76;
    *(float *)((char *)front + v80 + 4) = v77;
    *(float *)((char *)front + v80 + 8) = v78;
    *fcount = v79 + 1;
    v81 = *bcount;
    v82 = *bcount * tstride;
    *(float *)((char *)back + v82) = v76;
    *(float *)((char *)back + v82 + 4) = v77;
    *(float *)((char *)back + v82 + 8) = v78;
    *bcount = v81 + 1;
  }
  return result;
}


