// Address: 0x213d860 | Name: jpeg_fdct_float
void __fastcall jpeg_fdct_float(float *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r8
  unsigned __int64 i; // r10
  JSAMPROW v5; // rdx
  int v6; // eax
  int v7; // r9d
  float v8; // xmm4_4
  float v9; // xmm14_4
  int v10; // eax
  int v11; // r9d
  float v12; // xmm5_4
  float v13; // xmm6_4
  int v14; // eax
  int v15; // r9d
  float v16; // xmm13_4
  float v17; // xmm7_4
  int v18; // eax
  int v19; // ecx
  float v20; // xmm0_4
  float v21; // xmm4_4
  float v22; // xmm5_4
  float v23; // xmm2_4
  float v24; // xmm7_4
  float v25; // xmm6_4
  float v26; // xmm0_4
  float v27; // xmm2_4
  float v28; // xmm6_4
  float v29; // xmm7_4
  float v30; // xmm0_4
  float v31; // xmm14_4
  __m128 v32; // xmm3
  __m128 v33; // xmm11
  __m128 v34; // xmm12
  __m128 v35; // xmm7
  __m128 v36; // xmm13
  __m128 v37; // xmm3
  __m128 v38; // xmm4
  __m128 v39; // xmm2
  __m128 v40; // xmm5
  __m128 v41; // xmm1
  __m128 v42; // xmm3
  __m128 v43; // xmm8
  __m128 v44; // xmm5
  __m128 v45; // xmm0
  __m128 v46; // xmm6
  __m128 v47; // xmm7
  __m128 v48; // xmm5
  __m128 v49; // xmm4
  __m128 v50; // xmm0
  __m128 v51; // xmm3
  __m128 v52; // xmm2
  __m128 v53; // xmm1
  __m128 v54; // xmm0
  __m128 v55; // xmm2
  __m128 v56; // xmm3
  __m128 v57; // xmm1
  __m128 v58; // xmm13
  __m128 v59; // xmm0
  __m128 v60; // xmm5
  __m128 v61; // xmm11
  __m128 v62; // xmm0
  __m128 v63; // xmm2
  __m128 v64; // xmm12
  __m128 v65; // xmm0
  __m128 v66; // xmm1
  __m128 v67; // xmm3
  __m128 v68; // xmm0
  __m128 v69; // xmm7
  __m128 v70; // xmm4
  __m128 v71; // xmm0
  __m128 v72; // xmm5
  __m128 v73; // xmm7
  __m128 v74; // xmm2
  __m128 v75; // xmm4
  __m128 v76; // xmm3
  __m128 v77; // xmm12
  __m128 v78; // xmm0
  __m128 v79; // xmm4
  __m128 v80; // xmm12
  __m128 v81; // xmm3
  __m128 v82; // xmm0
  __m128 v83; // xmm11

  v3 = start_col;
  for ( i = 0; i != 64; i += 8LL )
  {
    v5 = sample_data[i / 8];
    v6 = v5[v3];
    v7 = v5[v3 + 7];
    v8 = (float)(v7 + v6);
    v9 = (float)(v6 - v7);
    v10 = v5[v3 + 1];
    v11 = v5[v3 + 6];
    v12 = (float)(v11 + v10);
    v13 = (float)(v10 - v11);
    v14 = v5[v3 + 2];
    v15 = v5[v3 + 5];
    v16 = (float)(v15 + v14);
    v17 = (float)(v14 - v15);
    v18 = v5[v3 + 3];
    v19 = v5[v3 + 4];
    v20 = v8 + (float)(v19 + v18);
    v21 = v8 - (float)(v19 + v18);
    data[i] = (float)((float)(v12 + v16) + v20) + -1024.0;
    data[i + 4] = v20 - (float)(v12 + v16);
    v22 = (float)((float)(v12 - v16) + v21) * 0.70710677;
    data[i + 2] = v21 + v22;
    data[i + 6] = v21 - v22;
    v23 = (float)(v18 - v19) + v17;
    v24 = v17 + v13;
    v25 = v13 + v9;
    v26 = (float)(v23 - v25) * 0.38268343;
    v27 = (float)(v23 * 0.54119611) + v26;
    v28 = (float)(v25 * 1.306563) + v26;
    v29 = v24 * 0.70710677;
    v30 = v29 + v9;
    v31 = v9 - v29;
    data[i + 5] = v31 + v27;
    data[i + 3] = v31 - v27;
    data[i + 1] = v30 + v28;
    data[i + 7] = v30 - v28;
  }
  v32 = *(__m128 *)(data + 56);
  v33 = *(__m128 *)(data + 4);
  v34 = *(__m128 *)(data + 12);
  v35 = _mm_add_ps(*(__m128 *)data, v32);
  v36 = _mm_sub_ps(*(__m128 *)data, v32);
  v37 = *(__m128 *)(data + 48);
  v38 = _mm_add_ps(*(__m128 *)(data + 8), v37);
  v39 = _mm_sub_ps(*(__m128 *)(data + 8), v37);
  v40 = *(__m128 *)(data + 40);
  v41 = _mm_add_ps(*(__m128 *)(data + 16), v40);
  v42 = _mm_sub_ps(*(__m128 *)(data + 16), v40);
  v43 = *(__m128 *)(data + 32);
  v44 = _mm_add_ps(*(__m128 *)(data + 24), v43);
  v45 = _mm_sub_ps(*(__m128 *)(data + 24), v43);
  v46 = _mm_add_ps(v35, v44);
  v47 = _mm_sub_ps(v35, v44);
  v48 = _mm_add_ps(v38, v41);
  *(__m128 *)data = _mm_add_ps(v48, v46);
  *((__m128 *)data + 8) = _mm_sub_ps(v46, v48);
  v49 = _mm_mul_ps(_mm_add_ps(_mm_sub_ps(v38, v41), v47), (__m128)xmmword_3EA320);
  *((__m128 *)data + 4) = _mm_add_ps(v47, v49);
  *((__m128 *)data + 12) = _mm_sub_ps(v47, v49);
  v50 = _mm_add_ps(v45, v42);
  v51 = _mm_add_ps(v42, v39);
  v52 = _mm_add_ps(v39, v36);
  v53 = _mm_mul_ps(_mm_sub_ps(v50, v52), (__m128)xmmword_3E78F0);
  v54 = _mm_add_ps(_mm_mul_ps(v50, (__m128)xmmword_3E9B10), v53);
  v55 = _mm_add_ps(_mm_mul_ps(v52, (__m128)xmmword_3E70B0), v53);
  v56 = _mm_mul_ps(v51, (__m128)xmmword_3EA320);
  v57 = _mm_add_ps(v36, v56);
  v58 = _mm_sub_ps(v36, v56);
  *((__m128 *)data + 10) = _mm_add_ps(v58, v54);
  *((__m128 *)data + 6) = _mm_sub_ps(v58, v54);
  *((__m128 *)data + 2) = _mm_add_ps(v57, v55);
  *((__m128 *)data + 14) = _mm_sub_ps(v57, v55);
  v59 = *(__m128 *)(data + 60);
  v60 = _mm_add_ps(v33, v59);
  v61 = _mm_sub_ps(v33, v59);
  v62 = *(__m128 *)(data + 52);
  v63 = _mm_add_ps(v34, v62);
  v64 = _mm_sub_ps(v34, v62);
  v65 = *(__m128 *)(data + 44);
  v66 = _mm_add_ps(*(__m128 *)(data + 20), v65);
  v67 = _mm_sub_ps(*(__m128 *)(data + 20), v65);
  v68 = *(__m128 *)(data + 36);
  v69 = _mm_add_ps(*(__m128 *)(data + 28), v68);
  v70 = _mm_sub_ps(*(__m128 *)(data + 28), v68);
  v71 = _mm_add_ps(v60, v69);
  v72 = _mm_sub_ps(v60, v69);
  v73 = _mm_add_ps(v63, v66);
  *((__m128 *)data + 1) = _mm_add_ps(v73, v71);
  *((__m128 *)data + 9) = _mm_sub_ps(v71, v73);
  v74 = _mm_mul_ps(_mm_add_ps(_mm_sub_ps(v63, v66), v72), (__m128)xmmword_3EA320);
  *((__m128 *)data + 5) = _mm_add_ps(v72, v74);
  *((__m128 *)data + 13) = _mm_sub_ps(v72, v74);
  v75 = _mm_add_ps(v70, v67);
  v76 = _mm_add_ps(v67, v64);
  v77 = _mm_add_ps(v64, v61);
  v78 = _mm_mul_ps(_mm_sub_ps(v75, v77), (__m128)xmmword_3E78F0);
  v79 = _mm_add_ps(_mm_mul_ps(v75, (__m128)xmmword_3E9B10), v78);
  v80 = _mm_add_ps(_mm_mul_ps(v77, (__m128)xmmword_3E70B0), v78);
  v81 = _mm_mul_ps(v76, (__m128)xmmword_3EA320);
  v82 = _mm_add_ps(v61, v81);
  v83 = _mm_sub_ps(v61, v81);
  *((__m128 *)data + 11) = _mm_add_ps(v83, v79);
  *((__m128 *)data + 7) = _mm_sub_ps(v83, v79);
  *((__m128 *)data + 3) = _mm_add_ps(v82, v80);
  *((__m128 *)data + 15) = _mm_sub_ps(v82, v80);
}


