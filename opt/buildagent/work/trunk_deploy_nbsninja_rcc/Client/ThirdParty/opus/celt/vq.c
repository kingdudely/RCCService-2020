// Address: 0x24c3090 | Name: exp_rotation
void __fastcall exp_rotation(celt_norm *X, int len, int dir, int stride, int K, int spread)
{
  int v9; // r8d
  __m128 v10; // xmm0
  unsigned int v11; // r10d
  int v12; // edx
  int v13; // esi
  signed int v14; // eax
  __m128 v15; // xmm1
  float v16; // xmm3_4
  __m128i v17; // xmm11
  int v18; // edx
  int v19; // r9d
  int v20; // edi
  __int64 v21; // rdi
  unsigned __int64 v22; // r12
  __int64 v23; // rbp
  __int64 v24; // rdi
  __int64 v25; // rbp
  __int64 v26; // r13
  __m128 v27; // xmm10
  __m128 v28; // xmm9
  __m128 v29; // xmm8
  __int64 v30; // r12
  __int64 v31; // rcx
  __int64 v32; // r11
  float *v33; // rdi
  float *v34; // rbp
  __int64 v35; // rbx
  celt_norm *v36; // rcx
  __m128 v37; // xmm2
  __m128 v38; // xmm4
  __m128 v39; // xmm6
  __m128 v40; // xmm4
  int v41; // ebx
  float *v42; // rbp
  __int64 v43; // rbx
  celt_norm *v44; // rdi
  __m128 v45; // xmm4
  __m128 v46; // xmm5
  __m128 v47; // xmm7
  __m128 v48; // xmm5
  int v49; // ebx
  __int64 v50; // r8
  celt_norm *v51; // r14
  __int128 v52; // xmm7
  celt_norm *v53; // rdi
  int v54; // ebp
  float v55; // xmm4_4
  __int128 v56; // xmm6
  float v57; // xmm2_4
  float *v58; // rdi
  int v59; // ebp
  float v60; // xmm2_4
  float v61; // xmm4_4
  bool v62; // cc
  int v63; // edi
  float *v64; // rbp
  int v65; // eax
  int v66; // edi
  float *v67; // r9
  __int64 v68; // rdi
  __m128 *v69; // rax
  __m128 v70; // xmm2
  __m128 v71; // xmm4
  int v72; // ebx
  float v73; // xmm2_4
  float v74; // xmm4_4
  float *v75; // rbp
  float v76; // xmm2_4
  float v77; // xmm4_4
  float v78; // xmm2_4
  float v79; // xmm4_4
  celt_norm *v80; // rdi
  int v81; // ebx
  float v82; // xmm2_4
  float v83; // xmm4_4
  __int64 v84; // rdi
  __m128 *v85; // rbx
  __m128 v86; // xmm4
  __m128 v87; // xmm6
  int v88; // ebp
  float v89; // xmm4_4
  float v90; // xmm5_4
  float *v91; // r9
  float v92; // xmm4_4
  float v93; // xmm5_4
  float v94; // xmm4_4
  float v95; // xmm5_4
  celt_norm *v96; // rcx
  int v97; // ebx
  float v98; // xmm4_4
  float v99; // xmm5_4
  __int128 v100; // xmm7
  int v101; // ebp
  float v102; // xmm5_4
  __int128 v103; // xmm2
  float v104; // xmm2_4
  float *v105; // rdi
  int v106; // ebp
  float v107; // xmm2_4
  float v108; // xmm4_4
  float v109; // [rsp+4h] [rbp-E4h]
  int v110; // [rsp+4h] [rbp-E4h]
  __int64 v111; // [rsp+8h] [rbp-E0h]
  int v112; // [rsp+14h] [rbp-D4h]
  int v113; // [rsp+18h] [rbp-D0h]
  int v114; // [rsp+1Ch] [rbp-CCh]
  int v115; // [rsp+20h] [rbp-C8h]
  int v116; // [rsp+24h] [rbp-C4h]
  double v117; // [rsp+28h] [rbp-C0h]
  __int64 v118; // [rsp+28h] [rbp-C0h]
  int v120; // [rsp+38h] [rbp-B0h]
  __int64 v121; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v122; // [rsp+48h] [rbp-A0h]
  __int64 v123; // [rsp+50h] [rbp-98h]
  __int64 v124; // [rsp+58h] [rbp-90h]
  __int64 v125; // [rsp+60h] [rbp-88h]
  __int64 v126; // [rsp+68h] [rbp-80h]
  __int64 v127; // [rsp+70h] [rbp-78h]
  __int64 v128; // [rsp+78h] [rbp-70h]
  unsigned __int64 v129; // [rsp+80h] [rbp-68h]
  unsigned __int64 v130; // [rsp+88h] [rbp-60h]
  int v131; // [rsp+90h] [rbp-58h]
  unsigned __int64 v132; // [rsp+98h] [rbp-50h]
  unsigned __int64 v133; // [rsp+A0h] [rbp-48h]
  __int64 v134; // [rsp+A8h] [rbp-40h]
  __int64 v135; // [rsp+B0h] [rbp-38h]

  if ( 2 * K < len && spread )
  {
    v9 = len + dword_5B1FD8[spread - 1] * K;
    v109 = (float)((float)((float)len / (float)v9) * (float)((float)len / (float)v9)) * 0.5;
    v117 = cos((float)(v109 * 1.5707964));
    v10 = (__m128)0x3F800000u;
    *(double *)v10.m128_u64 = cos((float)((float)(1.0 - v109) * 1.5707964));
    v11 = 0;
    if ( 8 * stride <= len )
    {
      v12 = 0;
      do
      {
        v11 = v12 + 1;
        v13 = (stride >> 2) + stride * ((v12 + 1) * (v12 + 1) + v12 + 1);
        ++v12;
      }
      while ( v13 < len );
    }
    v14 = len / (unsigned int)stride;
    if ( stride > 0 )
    {
      v15 = (__m128)*(unsigned __int64 *)&v117;
      v15.m128_f32[0] = v117;
      v10.m128_f32[0] = *(double *)v10.m128_u64;
      v16 = -v10.m128_f32[0];
      v17 = (__m128i)_mm_xor_ps(*(__m128 *)&stru_3E4970.x, v15);
      v18 = v14 - v11;
      v19 = v14 + ~(2 * v11);
      v20 = -1;
      if ( (int)(2 * v11 - v14) > -2 )
        v20 = 2 * v11 - v14;
      v118 = (unsigned int)stride;
      v21 = v14 + v20 - 2 * v11;
      v22 = v21 + 1;
      v130 = v19 + (unsigned __int64)v11;
      v127 = v130 - v21;
      v123 = v19 - v21;
      v23 = v21;
      v129 = 4 * v21;
      v24 = ((_BYTE)v21 + 1) & 3;
      v121 = v24 + ~v23;
      v25 = v14 + ~v11;
      v125 = v25 - (v18 & 3) + 1;
      v116 = v14 - 1;
      v115 = ((_BYTE)v14 - 1) & 1;
      v113 = v14 - 1 - v115;
      v132 = v25 + 1;
      v126 = ((_BYTE)v14 + ~(_BYTE)v11 + 1) & 3;
      v26 = v25 + 1 - v126;
      v27 = _mm_shuffle_ps(v10, v10, 0);
      v28 = _mm_shuffle_ps(v15, v15, 0);
      v29 = (__m128)_mm_shuffle_epi32(v17, 0);
      v133 = v22;
      v120 = v24;
      v30 = v22 - v24;
      v112 = v19 - v30;
      v110 = v14 - 3;
      v135 = v14 - 3;
      v122 = v130 + 1;
      v134 = v19;
      v124 = v19 + 1LL;
      v31 = v14;
      v131 = v14 + ~v11;
      v128 = v11 + v25 + 1;
      v114 = v14 - 2;
      v32 = 0;
      v111 = v14;
      do
      {
        v50 = v31 * v32;
        v51 = &X[v31 * v32];
        if ( dir < 0 )
        {
          if ( v11 )
          {
            v65 = v19;
            if ( v18 > 0 )
            {
              v66 = 0;
              if ( v132 < 4 )
              {
                v67 = &X[v31 * v32];
                goto LABEL_67;
              }
              if ( &X[v50 + v11] < &X[v132 + v50] )
              {
                v67 = &X[v31 * v32];
                if ( v51 < &X[v50 + v128] )
                  goto LABEL_67;
              }
              v67 = &v51[v125];
              v84 = 0;
              do
              {
                v85 = (__m128 *)&v51[v84];
                v86 = *v85;
                v87 = *(__m128 *)((char *)v85 + 4 * v11);
                *(__m128 *)((char *)v85 + 4 * v11) = _mm_add_ps(_mm_mul_ps(*v85, v28), _mm_mul_ps(v87, v27));
                *v85 = _mm_add_ps(_mm_mul_ps(v87, v29), _mm_mul_ps(v86, v27));
                v84 += 4;
              }
              while ( v84 != v26 );
              v66 = v26;
              if ( (_DWORD)v126 )
              {
LABEL_67:
                if ( (((_BYTE)v18 - (_BYTE)v66) & 1) != 0 )
                {
                  v89 = *v67;
                  v90 = v67[v11];
                  v67[v11] = (float)(*v67 * v15.m128_f32[0]) + (float)(v90 * v10.m128_f32[0]);
                  *v67++ = (float)(v90 * *(float *)v17.m128i_i32) + (float)(v89 * v10.m128_f32[0]);
                  v88 = v66 + 1;
                  if ( v131 == v66 )
                    goto LABEL_73;
                }
                else
                {
                  v88 = v66;
                  if ( v131 == v66 )
                    goto LABEL_73;
                }
                v91 = v67 + 1;
                do
                {
                  v92 = *(v91 - 1);
                  v93 = v91[v11 - 1];
                  v91[v11 - 1] = (float)(v92 * v15.m128_f32[0]) + (float)(v93 * v10.m128_f32[0]);
                  *(v91 - 1) = (float)(v93 * *(float *)v17.m128i_i32) + (float)(v92 * v10.m128_f32[0]);
                  v94 = *v91;
                  v95 = v91[v11];
                  v91[v11] = (float)(*v91 * v15.m128_f32[0]) + (float)(v95 * v10.m128_f32[0]);
                  *v91 = (float)(v95 * *(float *)v17.m128i_i32) + (float)(v94 * v10.m128_f32[0]);
                  v88 += 2;
                  v91 += 2;
                }
                while ( v88 != v18 );
              }
            }
LABEL_73:
            v19 = v65;
            if ( v65 >= 0 )
            {
              v96 = &v51[v134];
              if ( v133 < 4
                || v129 > (unsigned __int64)&X[v130 + v50]
                || v129 > (unsigned __int64)v96
                || &X[v127 + v50] < &X[v124 + v50] && &X[v123 + v50] < &X[v122 + v50] )
              {
                v49 = v65;
                v42 = &v51[v134];
                v31 = v111;
                goto LABEL_80;
              }
              v42 = &v96[v121];
              v43 = 0;
              do
              {
                v44 = &v96[-v43];
                v45 = _mm_shuffle_ps(*(__m128 *)(v44 - 3), *(__m128 *)(v44 - 3), 27);
                v46 = _mm_shuffle_ps(*(__m128 *)&v44[v11 - 3], *(__m128 *)&v44[v11 - 3], 27);
                v47 = _mm_add_ps(_mm_mul_ps(v45, v28), _mm_mul_ps(v46, v27));
                *(__m128 *)&v44[v11 - 3] = _mm_shuffle_ps(v47, v47, 27);
                v48 = _mm_add_ps(_mm_mul_ps(v46, v29), _mm_mul_ps(v45, v27));
                *(__m128 *)(v44 - 3) = _mm_shuffle_ps(v48, v48, 27);
                v43 += 4;
              }
              while ( v43 != v30 );
              v49 = v112;
              v31 = v111;
              if ( v120 )
              {
LABEL_80:
                v97 = v49 + 1;
                do
                {
                  v98 = *v42;
                  v99 = v42[v11];
                  v42[v11] = (float)(*v42 * v15.m128_f32[0]) + (float)(v99 * v10.m128_f32[0]);
                  *v42-- = (float)(v99 * *(float *)v17.m128i_i32) + (float)(v98 * v10.m128_f32[0]);
                  --v97;
                }
                while ( v97 > 0 );
              }
            }
          }
          if ( v116 > 0 )
          {
            v100 = *(unsigned int *)v51;
            if ( v114 )
            {
              v33 = v51;
              v101 = v113;
              do
              {
                v102 = v33[2];
                v103 = v100;
                *(float *)&v103 = (float)(*(float *)&v100 * v10.m128_f32[0]) + (float)(v33[1] * v15.m128_f32[0]);
                *v33 = (float)(v33[1] * v16) + (float)(*(float *)&v100 * v15.m128_f32[0]);
                v100 = v103;
                *(float *)&v100 = (float)(*(float *)&v103 * v10.m128_f32[0]) + (float)(v102 * v15.m128_f32[0]);
                *((_DWORD *)v33 + 2) = v100;
                v33[1] = (float)(v102 * v16) + (float)(*(float *)&v103 * v15.m128_f32[0]);
                v33 += 2;
                v101 -= 2;
              }
              while ( v101 );
              if ( v115 )
              {
LABEL_87:
                v104 = v33[1];
                v33[1] = (float)(*(float *)&v100 * v10.m128_f32[0]) + (float)(v104 * v15.m128_f32[0]);
                *v33 = (float)(v104 * v16) + (float)(*(float *)&v100 * v15.m128_f32[0]);
              }
            }
            else
            {
              v33 = v51;
              if ( v115 )
                goto LABEL_87;
            }
          }
          if ( v110 >= 0 )
          {
            v105 = &v51[v135];
            v106 = v110;
            do
            {
              v107 = *v105;
              v108 = v105[1];
              v105[1] = (float)(*v105 * v10.m128_f32[0]) + (float)(v108 * v15.m128_f32[0]);
              *v105-- = (float)(v108 * v16) + (float)(v107 * v15.m128_f32[0]);
              v62 = v106-- <= 0;
            }
            while ( !v62 );
          }
          goto LABEL_91;
        }
        if ( v116 > 0 )
        {
          v52 = *(unsigned int *)v51;
          if ( v114 )
          {
            v53 = &X[v31 * v32];
            v54 = v113;
            do
            {
              v55 = v53[2];
              v56 = v52;
              *(float *)&v56 = (float)(*(float *)&v52 * v16) + (float)(v53[1] * v15.m128_f32[0]);
              *v53 = (float)(v53[1] * v10.m128_f32[0]) + (float)(*(float *)&v52 * v15.m128_f32[0]);
              v52 = v56;
              *(float *)&v52 = (float)(*(float *)&v56 * v16) + (float)(v55 * v15.m128_f32[0]);
              *((_DWORD *)v53 + 2) = v52;
              v53[1] = (float)(v55 * v10.m128_f32[0]) + (float)(*(float *)&v56 * v15.m128_f32[0]);
              v53 += 2;
              v54 -= 2;
            }
            while ( v54 );
            if ( v115 )
            {
LABEL_26:
              v57 = v53[1];
              v53[1] = (float)(*(float *)&v52 * v16) + (float)(v57 * v15.m128_f32[0]);
              *v53 = (float)(v57 * v10.m128_f32[0]) + (float)(*(float *)&v52 * v15.m128_f32[0]);
            }
          }
          else
          {
            v53 = &X[v31 * v32];
            if ( v115 )
              goto LABEL_26;
          }
        }
        if ( v110 >= 0 )
        {
          v58 = &v51[v135];
          v59 = v110;
          do
          {
            v60 = *v58;
            v61 = v58[1];
            v58[1] = (float)(*v58 * v16) + (float)(v61 * v15.m128_f32[0]);
            *v58-- = (float)(v61 * v10.m128_f32[0]) + (float)(v60 * v15.m128_f32[0]);
            v62 = v59-- <= 0;
          }
          while ( !v62 );
        }
        if ( !v11 )
          goto LABEL_91;
        if ( v18 > 0 )
        {
          v63 = 0;
          if ( v132 >= 4 )
          {
            v31 = v111;
            if ( &X[v50 + v11] >= &X[v132 + v50] || (v64 = v51, v51 >= &X[v128 + v50]) )
            {
              v64 = &v51[v125];
              v68 = 0;
              do
              {
                v69 = (__m128 *)&v51[v68];
                v70 = *v69;
                v71 = *(__m128 *)((char *)v69 + 4 * v11);
                *(__m128 *)((char *)v69 + 4 * v11) = _mm_add_ps(_mm_mul_ps(*v69, v29), _mm_mul_ps(v71, v27));
                *v69 = _mm_add_ps(_mm_mul_ps(v71, v28), _mm_mul_ps(v70, v27));
                v68 += 4;
              }
              while ( v68 != v26 );
              v63 = v26;
              if ( !(_DWORD)v126 )
                goto LABEL_51;
            }
          }
          else
          {
            v64 = &X[v31 * v32];
          }
          if ( (((_BYTE)v18 - (_BYTE)v63) & 1) != 0 )
          {
            v73 = *v64;
            v74 = v64[v11];
            v64[v11] = (float)(*v64 * *(float *)v17.m128i_i32) + (float)(v74 * v10.m128_f32[0]);
            *v64++ = (float)(v74 * v15.m128_f32[0]) + (float)(v73 * v10.m128_f32[0]);
            v72 = v63 + 1;
            if ( v131 == v63 )
              goto LABEL_51;
          }
          else
          {
            v72 = v63;
            if ( v131 == v63 )
              goto LABEL_51;
          }
          v75 = v64 + 1;
          do
          {
            v76 = *(v75 - 1);
            v77 = v75[v11 - 1];
            v75[v11 - 1] = (float)(v76 * *(float *)v17.m128i_i32) + (float)(v77 * v10.m128_f32[0]);
            *(v75 - 1) = (float)(v77 * v15.m128_f32[0]) + (float)(v76 * v10.m128_f32[0]);
            v78 = *v75;
            v79 = v75[v11];
            v75[v11] = (float)(*v75 * *(float *)v17.m128i_i32) + (float)(v79 * v10.m128_f32[0]);
            *v75 = (float)(v79 * v15.m128_f32[0]) + (float)(v78 * v10.m128_f32[0]);
            v72 += 2;
            v75 += 2;
          }
          while ( v72 != v18 );
        }
LABEL_51:
        if ( v19 >= 0 )
        {
          v80 = &v51[v134];
          if ( v133 < 4 || v129 > (unsigned __int64)&X[v130 + v50] || v129 > (unsigned __int64)v80 )
          {
            v41 = v19;
            v34 = &v51[v134];
          }
          else if ( &X[v127 + v50] >= &X[v124 + v50] || &X[v123 + v50] >= &X[v122 + v50] )
          {
            v34 = &v80[v121];
            v35 = 0;
            do
            {
              v36 = &v80[-v35];
              v37 = _mm_shuffle_ps(*(__m128 *)(v36 - 3), *(__m128 *)(v36 - 3), 27);
              v38 = _mm_shuffle_ps(*(__m128 *)&v36[v11 - 3], *(__m128 *)&v36[v11 - 3], 27);
              v39 = _mm_add_ps(_mm_mul_ps(v37, v29), _mm_mul_ps(v38, v27));
              *(__m128 *)&v36[v11 - 3] = _mm_shuffle_ps(v39, v39, 27);
              v40 = _mm_add_ps(_mm_mul_ps(v38, v28), _mm_mul_ps(v37, v27));
              *(__m128 *)(v36 - 3) = _mm_shuffle_ps(v40, v40, 27);
              v35 += 4;
            }
            while ( v35 != v30 );
            v41 = v112;
            v31 = v111;
            if ( !v120 )
              goto LABEL_91;
          }
          else
          {
            v41 = v19;
            v34 = &v51[v134];
            v31 = v111;
          }
          v81 = v41 + 1;
          do
          {
            v82 = *v34;
            v83 = v34[v11];
            v34[v11] = (float)(*v34 * *(float *)v17.m128i_i32) + (float)(v83 * v10.m128_f32[0]);
            *v34-- = (float)(v83 * v15.m128_f32[0]) + (float)(v82 * v10.m128_f32[0]);
            --v81;
          }
          while ( v81 > 0 );
        }
LABEL_91:
        ++v32;
      }
      while ( v32 != v118 );
    }
  }
}


// Address: 0x24c3b90 | Name: op_pvq_search_c
opus_val16 __fastcall op_pvq_search_c(celt_norm *X, int *iy, int K, int N, int arch)
{
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r15
  unsigned __int64 v12; // rax
  char *v13; // rdi
  int v14; // esi
  unsigned __int64 v15; // rsi
  __int64 v16; // rcx
  __m128 v17; // xmm3
  __m128 v18; // xmm4
  __m128 v19; // xmm3
  __m128 v20; // xmm4
  __m128 v21; // xmm0
  __m128 v22; // xmm1
  float v23; // xmm2_4
  __m128 v24; // xmm10
  float v25; // xmm0_4
  __int64 v26; // rax
  int *v27; // r15
  int v28; // edx
  __int64 v29; // rbx
  float v30; // xmm0_4
  __m128 v31; // xmm10
  signed int v32; // eax
  __m128 v33; // xmm0
  int *v34; // rdi
  float v35; // xmm0_4
  __m128 v36; // xmm1
  int v37; // eax
  char *v38; // r8
  float *v39; // rbx
  float v40; // xmm10_4
  __int128 v41; // xmm2
  __m128 v42; // xmm3
  __int64 v43; // rcx
  int v44; // edx
  __int128 v45; // xmm7
  __m128 v46; // xmm6
  float v47; // xmm4_4
  float v48; // xmm2_4
  unsigned __int64 v49; // rax
  signed __int64 v50; // rbx
  unsigned __int64 v51; // rsi
  __int64 v52; // rcx
  __m128i v53; // xmm0
  __m128i v54; // xmm1
  __m128i v55; // xmm3
  __m128i v56; // xmm5
  __m128i v57; // xmm2
  __m128i v58; // xmm0
  __m128i v59; // xmm1
  __m128i si128; // xmm2
  __m128i v61; // xmm3
  __m128i v62; // xmm4
  __m128 v64; // [rsp+0h] [rbp-70h] BYREF
  __m128 pulsesLeft; // [rsp+10h] [rbp-60h]
  opus_val16 rcp; // [rsp+28h] [rbp-48h]
  int v67; // [rsp+2Ch] [rbp-44h]
  float *v68; // [rsp+30h] [rbp-40h]
  char *v69; // [rsp+38h] [rbp-38h]
  unsigned __int64 v70; // [rsp+40h] [rbp-30h]

  pulsesLeft.m128_i32[0] = K;
  v70 = __readfsqword(0x28u);
  v8 = (4LL * (unsigned int)N + 15) & 0xFFFFFFFFFFFFFFF0LL;
  v69 = (char *)&v64 - v8;
  v9 = N;
  v10 = 1;
  if ( N > 0 )
    v10 = (unsigned int)N;
  v11 = 0;
  v68 = (float *)((char *)v64.m128_f32 - v8);
  memset((char *)&v64 - v8, 0, 4 * v10);
  v12 = 1;
  if ( N > 0LL )
    v12 = N;
  if ( v12 >= 8 )
  {
    v11 = v12 & 0x7FFFFFFFFFFFFFF8LL;
    if ( (v12 & 0x7FFFFFFFFFFFFFF8LL) == 8 )
    {
      v16 = 0;
      v13 = v69;
      if ( (((unsigned __int8)(((v12 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_11:
        v21 = *(__m128 *)&X[v16];
        v22 = *(__m128 *)&X[v16 + 4];
        *(__m128 *)&v13[4 * v16] = _mm_and_ps(_mm_cmplt_ps(v21, (__m128)0LL), (__m128)xmmword_3EA800);
        *(__m128 *)&v13[4 * v16 + 16] = _mm_and_ps(_mm_cmplt_ps(v22, (__m128)0LL), (__m128)xmmword_3EA800);
        *(__m128 *)&X[v16] = _mm_and_ps(v21, (__m128)xmmword_3E5B40);
        *(__m128 *)&X[v16 + 4] = _mm_and_ps(v22, (__m128)xmmword_3E5B40);
        *(_OWORD *)&iy[v16] = 0;
        *(_OWORD *)&iy[v16 + 4] = 0;
      }
    }
    else
    {
      v15 = (((unsigned __int8)(((v12 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - ((((v12 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v16 = 0;
      v13 = v69;
      do
      {
        v17 = *(__m128 *)&X[v16];
        v18 = *(__m128 *)&X[v16 + 4];
        *(__m128 *)&v13[4 * v16] = _mm_and_ps(_mm_cmplt_ps(v17, (__m128)0LL), (__m128)xmmword_3EA800);
        *(__m128 *)&v13[4 * v16 + 16] = _mm_and_ps(_mm_cmplt_ps(v18, (__m128)0LL), (__m128)xmmword_3EA800);
        *(__m128 *)&X[v16] = _mm_and_ps(v17, (__m128)xmmword_3E5B40);
        *(__m128 *)&X[v16 + 4] = _mm_and_ps(v18, (__m128)xmmword_3E5B40);
        *(_OWORD *)&iy[v16] = 0;
        *(_OWORD *)&iy[v16 + 4] = 0;
        v19 = *(__m128 *)&X[v16 + 8];
        v20 = *(__m128 *)&X[v16 + 12];
        *(__m128 *)&v13[4 * v16 + 32] = _mm_and_ps(_mm_cmplt_ps(v19, (__m128)0LL), (__m128)xmmword_3EA800);
        *(__m128 *)&v13[4 * v16 + 48] = _mm_and_ps(_mm_cmplt_ps(v20, (__m128)0LL), (__m128)xmmword_3EA800);
        *(__m128 *)&X[v16 + 8] = _mm_and_ps(v19, (__m128)xmmword_3E5B40);
        *(__m128 *)&X[v16 + 12] = _mm_and_ps(v20, (__m128)xmmword_3E5B40);
        *(_OWORD *)&iy[v16 + 8] = 0;
        *(_OWORD *)&iy[v16 + 12] = 0;
        v16 += 16;
        v15 += 2LL;
      }
      while ( v15 );
      if ( (((unsigned __int8)(((v12 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_11;
    }
    v14 = pulsesLeft.m128_i32[0];
    if ( v12 == v11 )
      goto LABEL_14;
    goto LABEL_13;
  }
  v13 = v69;
  v14 = pulsesLeft.m128_i32[0];
  do
  {
LABEL_13:
    v23 = X[v11];
    *(_DWORD *)&v13[4 * v11] = v23 < 0.0;
    X[v11] = fabs(v23);
    iy[v11++] = 0;
  }
  while ( v11 < N );
LABEL_14:
  v24 = 0;
  v67 = N;
  if ( N >> 1 >= v14 )
  {
    v27 = iy;
  }
  else
  {
    v25 = 0.0;
    v26 = 0;
    do
      v25 = v25 + X[v26++];
    while ( v26 < N );
    v27 = iy;
    if ( v25 <= 1.0e-15 || v25 >= 64.0 )
    {
      *X = 1.0;
      v28 = 2;
      if ( N > 1 )
        v28 = N;
      memset(X + 1, 0, 4LL * (unsigned int)(v28 - 1));
      v14 = pulsesLeft.m128_i32[0];
      v25 = 1.0;
    }
    rcp = (float)(1.0 / v25) * (float)((float)v14 + 0.80000001);
    v24 = 0;
    v29 = 0;
    do
    {
      pulsesLeft = v24;
      v64 = (__m128)LODWORD(X[v29]);
      v30 = floorf(rcp * v64.m128_f32[0]);
      v31 = pulsesLeft;
      v32 = (int)v30;
      v33 = 0;
      v33.m128_f32[0] = (float)v32;
      v27[v29] = v32;
      v24 = _mm_add_ps(
              v31,
              _mm_mul_ps(_mm_cvtepi32_ps(_mm_shuffle_epi32(_mm_cvtsi32_si128(v32), 80)), _mm_unpacklo_ps(v33, v64)));
      v68[v29] = (float)v32 + (float)v32;
      v14 -= v32;
      ++v29;
    }
    while ( v29 < v9 );
  }
  if ( v14 > v67 + 3 )
  {
    v24.m128_f32[0] = (float)(v24.m128_f32[0] + (float)((float)v14 * (float)v14)) + (float)((float)v14 * *v68);
    v34 = v27;
    *v27 += v14;
LABEL_39:
    v38 = v69;
    goto LABEL_40;
  }
  v34 = v27;
  if ( v14 <= 0 )
    goto LABEL_39;
  v35 = *X;
  v36 = _mm_shuffle_ps(v24, v24, 229);
  v37 = 0;
  v38 = v69;
  v39 = v68;
  do
  {
    v40 = v24.m128_f32[0] + 1.0;
    v42 = v36;
    v41 = *(unsigned int *)v39;
    *(float *)&v41 = *(float *)&v41 + v40;
    v42.m128_f32[0] = (float)(v36.m128_f32[0] + v35) * (float)(v36.m128_f32[0] + v35);
    v43 = 1;
    v44 = 0;
    do
    {
      v46 = (__m128)LODWORD(X[v43]);
      v45 = LODWORD(v39[v43]);
      *(float *)&v45 = *(float *)&v45 + v40;
      v46.m128_f32[0] = (float)(v46.m128_f32[0] + v36.m128_f32[0]) * (float)(v46.m128_f32[0] + v36.m128_f32[0]);
      v47 = *(float *)&v41 * v46.m128_f32[0];
      if ( (float)(*(float *)&v41 * v46.m128_f32[0]) > (float)(v42.m128_f32[0] * *(float *)&v45) )
        v44 = v43;
      else
        v46 = v42;
      if ( v47 <= (float)(v42.m128_f32[0] * *(float *)&v45) )
        v45 = v41;
      ++v43;
      v42 = v46;
      v41 = v45;
    }
    while ( v43 < v9 );
    v36.m128_f32[0] = v36.m128_f32[0] + X[v44];
    v48 = v39[v44];
    v24.m128_f32[0] = v40 + v48;
    v39[v44] = v48 + 2.0;
    ++v27[v44];
    ++v37;
  }
  while ( v37 != v14 );
LABEL_40:
  v49 = 1;
  if ( v9 > 0 )
    v49 = v9;
  if ( v49 > 7 )
  {
    v50 = v49 & 0x7FFFFFF8;
    if ( (v49 & 0x7FFFFFFFFFFFFFF8LL) == 8 )
    {
      v52 = 0;
      if ( (((unsigned __int8)(((v49 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_48:
        si128 = _mm_load_si128((const __m128i *)&v38[4 * v52]);
        v61 = _mm_load_si128((const __m128i *)&v38[4 * v52 + 16]);
        v62 = _mm_add_epi32(
                _mm_xor_si128(_mm_sub_epi32((__m128i)0LL, v61), _mm_loadu_si128((const __m128i *)&v34[v52 + 4])),
                v61);
        *(__m128i *)&v34[v52] = _mm_add_epi32(
                                  _mm_xor_si128(
                                    _mm_sub_epi32((__m128i)0LL, si128),
                                    _mm_loadu_si128((const __m128i *)&v34[v52])),
                                  si128);
        *(__m128i *)&v34[v52 + 4] = v62;
      }
    }
    else
    {
      v51 = (((unsigned __int8)(((v49 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - ((((v49 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v52 = 0;
      do
      {
        v53 = _mm_load_si128((const __m128i *)&v38[4 * v52]);
        v54 = _mm_load_si128((const __m128i *)&v38[4 * v52 + 16]);
        v55 = _mm_loadu_si128((const __m128i *)&v34[v52 + 8]);
        v56 = _mm_loadu_si128((const __m128i *)&v34[v52 + 12]);
        v57 = _mm_add_epi32(
                _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v34[v52 + 4]), _mm_sub_epi32((__m128i)0LL, v54)),
                v54);
        *(__m128i *)&v34[v52] = _mm_add_epi32(
                                  _mm_xor_si128(
                                    _mm_loadu_si128((const __m128i *)&v34[v52]),
                                    _mm_sub_epi32((__m128i)0LL, v53)),
                                  v53);
        *(__m128i *)&v34[v52 + 4] = v57;
        v58 = _mm_load_si128((const __m128i *)&v38[4 * v52 + 32]);
        v59 = _mm_load_si128((const __m128i *)&v38[4 * v52 + 48]);
        *(__m128i *)&v34[v52 + 8] = _mm_add_epi32(_mm_xor_si128(_mm_sub_epi32((__m128i)0LL, v58), v55), v58);
        *(__m128i *)&v34[v52 + 12] = _mm_add_epi32(_mm_xor_si128(_mm_sub_epi32((__m128i)0LL, v59), v56), v59);
        v52 += 16;
        v51 += 2LL;
      }
      while ( v51 );
      if ( (((unsigned __int8)(((v49 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_48;
    }
    if ( v49 == v50 )
      return v24.m128_f32[0];
    goto LABEL_50;
  }
  v50 = 0;
  do
  {
LABEL_50:
    v34[v50] = *(_DWORD *)&v38[4 * v50] + (v34[v50] ^ -*(_DWORD *)&v38[4 * v50]);
    ++v50;
  }
  while ( v50 < v9 );
  return v24.m128_f32[0];
}


// Address: 0x24c41a0 | Name: alg_quant
__int64 __fastcall alg_quant(
        celt_norm *X,
        unsigned int N,
        int K,
        int spread,
        int B,
        ec_enc *enc,
        opus_val16 gain,
        int resynth,
        int arch)
{
  int *v11; // rbx
  unsigned int v12; // r14d
  int v13; // edx
  int v15; // r13d
  __m128 v16; // xmm0
  unsigned __int64 v17; // rax
  int v18; // ecx
  int v19; // r9d
  int v20; // r8d
  __m128 v21; // xmm1
  unsigned __int64 v22; // rdi
  __int64 v23; // rsi
  __m128 v24; // xmm3
  __m128 v25; // xmm3
  __m128 v26; // xmm3
  unsigned int v27; // esi
  __int64 v28; // rcx
  signed int v29; // eax
  __int64 v30; // r13
  __int64 v31; // r11
  unsigned __int64 v32; // r12
  __int64 v33; // rdx
  __int64 v34; // rdi
  int v35; // esi
  __m128 v36; // xmm0
  __int64 v37; // rdi
  __m128 v38; // xmm1
  unsigned __int64 v39; // rsi
  __m128 v40; // xmm2
  __m128 v41; // xmm0
  __int64 v42; // rax
  __m128 v43; // xmm1
  __m128 v44; // xmm2
  __int64 v45; // rax
  __m128 v46; // xmm3
  __m128 v47; // xmm4
  __int64 v48; // rax
  __int64 v49; // rsi
  __m128i v50; // xmm0
  __m128i v51; // xmm1
  ec_enc *enca; // [rsp+0h] [rbp-50h] BYREF
  int Ba; // [rsp+Ch] [rbp-44h]
  opus_val16 gaina; // [rsp+10h] [rbp-40h]
  opus_val16 yy; // [rsp+14h] [rbp-3Ch]
  int spreada; // [rsp+18h] [rbp-38h]
  int Ka; // [rsp+1Ch] [rbp-34h]
  unsigned __int64 v59; // [rsp+20h] [rbp-30h]

  v59 = __readfsqword(0x28u);
  if ( K <= 0 )
    celt_fatal(
      "assertion failed: K>0\nalg_quant() needs at least one pulse",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/vq.c",
      338);
  enca = enc;
  gaina = gain;
  if ( (int)N <= 1 )
    celt_fatal(
      "assertion failed: N>1\nalg_quant() needs at least two dimensions",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/vq.c",
      339);
  v11 = (int *)((char *)&enca - ((4LL * (N + 3) + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v12 = 1;
  Ba = B;
  spreada = spread;
  exp_rotation(X, N, 1, B, K, spread);
  yy = op_pvq_search_sse2(X, v11, K, N, arch);
  Ka = K;
  v13 = K;
  v15 = Ba;
  encode_pulses(v11, N, v13, enca);
  if ( resynth )
  {
    v16 = (__m128)0x3F800000u;
    v16.m128_f32[0] = (float)(1.0 / fsqrt(yy)) * gaina;
    if ( N < 8 )
    {
      v17 = 0;
      v18 = v15;
      v19 = spreada;
      v20 = Ka;
      goto LABEL_12;
    }
    v17 = (int)N & 0xFFFFFFFFFFFFFFF8LL;
    v21 = _mm_shuffle_ps(v16, v16, 0);
    v18 = v15;
    v19 = spreada;
    v20 = Ka;
    if ( v17 == 8 )
    {
      v23 = 0;
      if ( (((unsigned __int8)((((int)N & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_10:
        v26 = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v23 + 4]), v21);
        *(__m128 *)&X[v23] = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v23]), v21);
        *(__m128 *)&X[v23 + 4] = v26;
      }
    }
    else
    {
      v22 = (((unsigned __int8)((((int)N & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - (((((int)N & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v23 = 0;
      do
      {
        v24 = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v23 + 4]), v21);
        *(__m128 *)&X[v23] = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v23]), v21);
        *(__m128 *)&X[v23 + 4] = v24;
        v25 = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v23 + 12]), v21);
        *(__m128 *)&X[v23 + 8] = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v23 + 8]), v21);
        *(__m128 *)&X[v23 + 12] = v25;
        v23 += 16;
        v22 += 2LL;
      }
      while ( v22 );
      if ( (((unsigned __int8)((((int)N & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_10;
    }
    if ( v17 == N )
    {
LABEL_13:
      v15 = v18;
      exp_rotation(X, N, -1, v18, v20, v19);
      goto LABEL_14;
    }
    do
    {
LABEL_12:
      X[v17] = (float)v11[v17] * v16.m128_f32[0];
      ++v17;
    }
    while ( N != v17 );
    goto LABEL_13;
  }
LABEL_14:
  if ( v15 >= 2 )
  {
    v27 = v15;
    v28 = 0;
    v29 = N / v15;
    v30 = (int)(N / v15);
    v31 = v27;
    v32 = 1;
    if ( v29 > 0 )
      v32 = v29;
    v12 = 0;
    do
    {
      v33 = v30 * v28;
      if ( v32 >= 8 )
      {
        v36 = 0;
        v37 = 0;
        v38 = 0;
        if ( (v32 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v39 = (((v32 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3)
              + 1
              - (((unsigned __int8)(((v32 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3);
          do
          {
            v40 = _mm_or_ps(*(__m128 *)&v11[v37 + v33], v36);
            v41 = _mm_or_ps(*(__m128 *)&v11[v37 + 4 + v33], v38);
            v42 = v33 + (v37 | 8);
            v43 = _mm_or_ps(*(__m128 *)&v11[v42], v40);
            v44 = _mm_or_ps(*(__m128 *)&v11[v42 + 4], v41);
            v45 = v33 + (v37 | 0x10);
            v46 = *(__m128 *)&v11[v45];
            v47 = *(__m128 *)&v11[v45 + 4];
            v48 = v33 + (v37 | 0x18);
            v36 = _mm_or_ps(_mm_or_ps(*(__m128 *)&v11[v48], v46), v43);
            v38 = _mm_or_ps(_mm_or_ps(*(__m128 *)&v11[v48 + 4], v47), v44);
            v37 += 32;
            v39 -= 4LL;
          }
          while ( v39 );
        }
        if ( (((unsigned __int8)(((v32 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
        {
          v49 = ((unsigned __int8)(((v32 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          do
          {
            v36 = _mm_or_ps(v36, *(__m128 *)&v11[v37 + v33]);
            v38 = _mm_or_ps(v38, *(__m128 *)&v11[v37 + 4 + v33]);
            v37 += 8;
            --v49;
          }
          while ( v49 );
        }
        v50 = (__m128i)_mm_or_ps(v36, v38);
        v51 = _mm_or_si128(_mm_shuffle_epi32(v50, 78), v50);
        v35 = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v51, 229), v51));
        v34 = v32 & 0x7FFFFFFFFFFFFFF8LL;
        if ( v32 == (v32 & 0x7FFFFFF8) )
          goto LABEL_28;
      }
      else
      {
        v34 = 0;
        v35 = 0;
      }
      do
      {
        v35 |= v11[v34 + v33];
        ++v34;
      }
      while ( v34 < v30 );
LABEL_28:
      v12 |= (v35 != 0) << v28++;
    }
    while ( v28 != v31 );
  }
  return v12;
}


// Address: 0x24c4560 | Name: alg_unquant
__int64 __fastcall alg_unquant(
        celt_norm *X,
        unsigned int N,
        int K,
        int spread,
        unsigned int B,
        ec_dec *dec,
        opus_val16 gain)
{
  int *v11; // r13
  float v12; // xmm1_4
  __m128 v13; // xmm0
  unsigned __int64 i; // rcx
  __m128 v15; // xmm1
  unsigned __int64 v16; // rdi
  __int64 v17; // rsi
  __m128 v18; // xmm3
  __m128 v19; // xmm3
  __m128 v20; // xmm3
  __int64 result; // rax
  __int64 v22; // rcx
  signed int v23; // eax
  __int64 v24; // r12
  unsigned __int64 v25; // r15
  __int64 v26; // rsi
  __int64 v27; // rdi
  int v28; // edx
  __m128 v29; // xmm0
  __int64 v30; // rdi
  __m128 v31; // xmm1
  unsigned __int64 v32; // rdx
  __m128 v33; // xmm2
  __m128 v34; // xmm0
  __int64 v35; // rbx
  __m128 v36; // xmm1
  __m128 v37; // xmm2
  __int64 v38; // rbx
  __m128 v39; // xmm3
  __m128 v40; // xmm4
  __int64 v41; // rbx
  __int64 v42; // rdx
  __m128i v43; // xmm0
  __m128i v44; // xmm1
  __int64 v45; // [rsp+0h] [rbp-40h] BYREF
  int spreada; // [rsp+8h] [rbp-38h]
  opus_val16 gaina; // [rsp+Ch] [rbp-34h]
  unsigned __int64 v48; // [rsp+10h] [rbp-30h]

  v48 = __readfsqword(0x28u);
  if ( K <= 0 )
    celt_fatal(
      "assertion failed: K>0\nalg_unquant() needs at least one pulse",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/vq.c",
      371);
  gaina = gain;
  spreada = spread;
  if ( (int)N <= 1 )
    celt_fatal(
      "assertion failed: N>1\nalg_unquant() needs at least two dimensions",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/vq.c",
      372);
  v11 = (int *)((char *)&v45 - ((4LL * N + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v12 = fsqrt(decode_pulses(v11, N, K, dec));
  v13 = (__m128)0x3F800000u;
  v13.m128_f32[0] = (float)(1.0 / v12) * gaina;
  if ( N >= 8 )
  {
    i = (int)N & 0xFFFFFFFFFFFFFFF8LL;
    v15 = _mm_shuffle_ps(v13, v13, 0);
    if ( i == 8 )
    {
      v17 = 0;
      if ( (((unsigned __int8)((((int)N & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
      {
LABEL_9:
        v20 = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v17 + 4]), v15);
        *(__m128 *)&X[v17] = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v17]), v15);
        *(__m128 *)&X[v17 + 4] = v20;
      }
    }
    else
    {
      v16 = (((unsigned __int8)((((int)N & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1)
          - (((((int)N & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3)
           + 1);
      v17 = 0;
      do
      {
        v18 = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v17 + 4]), v15);
        *(__m128 *)&X[v17] = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v17]), v15);
        *(__m128 *)&X[v17 + 4] = v18;
        v19 = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v17 + 12]), v15);
        *(__m128 *)&X[v17 + 8] = _mm_mul_ps(_mm_cvtepi32_ps(*(__m128i *)&v11[v17 + 8]), v15);
        *(__m128 *)&X[v17 + 12] = v19;
        v17 += 16;
        v16 += 2LL;
      }
      while ( v16 );
      if ( (((unsigned __int8)((((int)N & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 1) != 0 )
        goto LABEL_9;
    }
    if ( i == N )
      goto LABEL_12;
    goto LABEL_11;
  }
  for ( i = 0; i != N; ++i )
LABEL_11:
    X[i] = (float)v11[i] * v13.m128_f32[0];
LABEL_12:
  exp_rotation(X, N, -1, B, K, spreada);
  result = 1;
  if ( (int)B >= 2 )
  {
    v22 = 0;
    v23 = N / B;
    v24 = (int)(N / B);
    v25 = 1;
    if ( v23 > 0 )
      v25 = v23;
    LODWORD(result) = 0;
    do
    {
      v26 = v24 * v22;
      if ( v25 >= 8 )
      {
        v29 = 0;
        v30 = 0;
        v31 = 0;
        if ( (v25 & 0x7FFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
        {
          v32 = (((v25 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3)
              + 1
              - (((unsigned __int8)(((v25 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3);
          do
          {
            v33 = _mm_or_ps(*(__m128 *)&v11[v30 + v26], v29);
            v34 = _mm_or_ps(*(__m128 *)&v11[v30 + 4 + v26], v31);
            v35 = v26 + (v30 | 8);
            v36 = _mm_or_ps(*(__m128 *)&v11[v35], v33);
            v37 = _mm_or_ps(*(__m128 *)&v11[v35 + 4], v34);
            v38 = v26 + (v30 | 0x10);
            v39 = *(__m128 *)&v11[v38];
            v40 = *(__m128 *)&v11[v38 + 4];
            v41 = v26 + (v30 | 0x18);
            v29 = _mm_or_ps(_mm_or_ps(*(__m128 *)&v11[v41], v39), v36);
            v31 = _mm_or_ps(_mm_or_ps(*(__m128 *)&v11[v41 + 4], v40), v37);
            v30 += 32;
            v32 -= 4LL;
          }
          while ( v32 );
        }
        if ( (((unsigned __int8)(((v25 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) != 0 )
        {
          v42 = ((unsigned __int8)(((v25 & 0x7FFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
          do
          {
            v29 = _mm_or_ps(v29, *(__m128 *)&v11[v30 + v26]);
            v31 = _mm_or_ps(v31, *(__m128 *)&v11[v30 + 4 + v26]);
            v30 += 8;
            --v42;
          }
          while ( v42 );
        }
        v43 = (__m128i)_mm_or_ps(v29, v31);
        v44 = _mm_or_si128(_mm_shuffle_epi32(v43, 78), v43);
        v28 = _mm_cvtsi128_si32(_mm_or_si128(_mm_shuffle_epi32(v44, 229), v44));
        v27 = v25 & 0x7FFFFFFFFFFFFFF8LL;
        if ( v25 == (v25 & 0x7FFFFFF8) )
          goto LABEL_26;
      }
      else
      {
        v27 = 0;
        v28 = 0;
      }
      do
      {
        v28 |= v11[v27 + v26];
        ++v27;
      }
      while ( v27 < v24 );
LABEL_26:
      result = ((v28 != 0) << v22++) | (unsigned int)result;
    }
    while ( v22 != B );
  }
  return result;
}


// Address: 0x24c48d0 | Name: renormalise_vector
void __fastcall renormalise_vector(const opus_val16 *X, int N, opus_val16 gain, int arch)
{
  float v5; // xmm0_4
  float v6; // xmm1_4
  __m128 v7; // xmm0
  unsigned __int64 v8; // rcx
  celt_norm *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __m128 v12; // xmm1
  __int64 v13; // rsi
  __m128 v14; // xmm3
  int v15; // r14d
  __int64 v16; // rcx

  v5 = celt_inner_prod_sse(X, X, N);
  if ( N > 0 )
  {
    v6 = fsqrt(v5 + 1.0e-15);
    v7 = (__m128)0x3F800000u;
    v7.m128_f32[0] = (float)(1.0 / v6) * gain;
    v8 = (unsigned int)(N - 1) + 1LL;
    if ( v8 < 8 )
    {
      v9 = (celt_norm *)X;
      LODWORD(v10) = 0;
LABEL_7:
      v15 = N - v10;
      v16 = 0;
      do
      {
        v9[v16] = v9[v16] * v7.m128_f32[0];
        ++v16;
      }
      while ( v15 != (_DWORD)v16 );
      return;
    }
    v11 = N & 7;
    v10 = v8 - v11;
    v9 = (celt_norm *)&X[v10];
    v12 = _mm_shuffle_ps(v7, v7, 0);
    v13 = 0;
    do
    {
      v14 = _mm_mul_ps(*(__m128 *)&X[v13 + 4], v12);
      *(__m128 *)&X[v13] = _mm_mul_ps(*(__m128 *)&X[v13], v12);
      *(__m128 *)&X[v13 + 4] = v14;
      v13 += 8;
    }
    while ( v10 != v13 );
    if ( (_DWORD)v11 )
      goto LABEL_7;
  }
}


// Address: 0x24c4990 | Name: stereo_itheta
int __fastcall stereo_itheta(const celt_norm *X, const celt_norm *Y, int stereo, int N, int arch)
{
  __m128 v5; // xmm0
  __int64 v7; // rax
  __m128 v8; // xmm5
  __int64 v9; // rcx
  __int64 v10; // rdx
  __m128 v11; // xmm1
  __m128 v12; // xmm5
  __m128 v13; // xmm0
  __m128 v14; // xmm3
  __m128 v15; // xmm2
  __m128 v16; // xmm4
  __m128 v17; // xmm0
  __m128 v18; // xmm0
  __m128 v19; // xmm5
  __m128 v20; // xmm3
  __m128 v21; // xmm1
  __m128 v22; // xmm5
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  __m128 v25; // xmm2
  __m128 v26; // xmm0
  __m128 v27; // xmm3
  __m128 v28; // xmm1
  float v29; // xmm2_4
  float v30; // xmm0_4
  __m128 v32; // [rsp+0h] [rbp-28h]

  if ( !stereo )
  {
    v5.m128_f32[0] = celt_inner_prod_sse(X, X, N);
    v32 = v5;
    v5.m128_f32[0] = celt_inner_prod_sse(Y, Y, N);
    v8 = _mm_add_ps(_mm_unpacklo_ps(v32, v5), (__m128)xmmword_3E9BD0);
    goto LABEL_12;
  }
  if ( N <= 0 )
  {
    v8 = (__m128)xmmword_3E9BD0;
    goto LABEL_12;
  }
  v7 = N & 1;
  if ( N == 1 )
  {
    v8 = (__m128)xmmword_3E9BD0;
    v9 = 0;
    if ( !v7 )
      goto LABEL_12;
LABEL_11:
    v23 = _mm_shuffle_ps((__m128)LODWORD(X[v9]), (__m128)LODWORD(X[v9]), 224);
    v24 = _mm_shuffle_ps((__m128)LODWORD(Y[v9]), (__m128)LODWORD(Y[v9]), 224);
    v25 = _mm_add_ps(v23, v24);
    v26 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v23, v24), v25, 1), v25, 226);
    v8 = _mm_add_ps(v8, _mm_mul_ps(v26, v26));
    goto LABEL_12;
  }
  v10 = (unsigned int)N - v7;
  v11 = (__m128)xmmword_3E9BD0;
  v9 = 0;
  do
  {
    v12 = (__m128)LODWORD(X[v9 + 1]);
    v13 = _mm_shuffle_ps((__m128)LODWORD(X[v9]), (__m128)LODWORD(X[v9]), 224);
    v14 = (__m128)LODWORD(Y[v9 + 1]);
    v15 = _mm_shuffle_ps((__m128)LODWORD(Y[v9]), (__m128)LODWORD(Y[v9]), 224);
    v16 = _mm_add_ps(v13, v15);
    v17 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v13, v15), v16, 1), v16, 226);
    v18 = _mm_add_ps(_mm_mul_ps(v17, v17), v11);
    v19 = _mm_shuffle_ps(v12, v12, 224);
    v20 = _mm_shuffle_ps(v14, v14, 224);
    v21 = _mm_add_ps(v19, v20);
    v22 = _mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v19, v20), v21, 1), v21, 226);
    v8 = _mm_add_ps(_mm_mul_ps(v22, v22), v18);
    v9 += 2;
    v11 = v8;
  }
  while ( v10 != v9 );
  if ( (N & 1) != 0 )
    goto LABEL_11;
LABEL_12:
  v27 = _mm_sqrt_ps(v8);
  v28 = _mm_mul_ps(v27, v27);
  v29 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
  v30 = 0.0;
  if ( (float)(v29 + v28.m128_f32[0]) >= 1.0e-18 )
  {
    if ( v29 <= v28.m128_f32[0] )
      v30 = (float)((float)((float)((float)((float)(v29 * 0.43157974) + v28.m128_f32[0])
                                  * (float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0] * v27.m128_f32[0]))
                          / (float)((float)((float)(0.085955419 * v29) + v28.m128_f32[0])
                                  * (float)((float)(0.67848402 * v29) + v28.m128_f32[0])))
                  + 1.5707964)
          + -1.5707964;
    else
      v30 = 1.5707964
          - (float)((float)((float)((float)(v28.m128_f32[0] * 0.43157974) + v29)
                          * (float)(_mm_shuffle_ps(v27, v27, 229).m128_f32[0] * v27.m128_f32[0]))
                  / (float)((float)((float)(0.085955419 * v28.m128_f32[0]) + v29)
                          * (float)((float)(0.67848402 * v28.m128_f32[0]) + v29)));
  }
  return (int)floorf((float)(v30 * 10430.382) + 0.5);
}


