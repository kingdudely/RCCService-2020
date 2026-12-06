// Address: 0x24be230 | Name: opus_fft_impl
void __fastcall opus_fft_impl(const kiss_fft_state *st, kiss_fft_cpx *fout)
{
  int shift; // ebp
  int v3; // edx
  __int64 v4; // rax
  int v5; // ecx
  int v6; // esi
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  kiss_fft_cpx *v10; // rcx
  __m128 v11; // xmm0
  __m128 i_low; // xmm2
  __m128d r_low; // xmm3
  __m128 v14; // xmm1
  __m128 v15; // xmm4
  float i; // xmm5_4
  __m128 v17; // xmm2
  __m128 v18; // xmm4
  __m128 v19; // xmm4
  __m128 v20; // xmm4
  __int64 v21; // r9
  int v22; // eax
  unsigned __int64 v23; // rcx
  int v24; // esi
  kiss_fft_cpx *v25; // rdx
  unsigned __int64 v26; // rcx
  kiss_fft_cpx *v27; // rax
  __m128 v28; // xmm11
  __m128 v29; // xmm10
  __m128 v30; // xmm8
  __m128 v31; // xmm1
  __m128 v32; // xmm9
  __m128 v33; // xmm6
  __m128 v34; // xmm2
  __m128 v35; // xmm4
  __m128 v36; // xmm7
  __m128 v37; // xmm12
  __m128 v38; // xmm1
  __m128 v39; // xmm6
  __m128 v40; // xmm3
  __m128 v41; // xmm0
  __m128 v42; // xmm9
  __m128 v43; // xmm2
  __m128 v44; // xmm10
  __m128 v45; // xmm6
  __m128 v46; // xmm3
  __m128 v47; // xmm13
  __m128 v48; // xmm4
  __m128 v49; // xmm8
  __m128 v50; // xmm5
  __m128 v51; // xmm13
  __m128 v52; // xmm4
  __m128 v53; // xmm12
  __m128 v54; // xmm1
  __m128 v55; // xmm3
  __m128 v56; // xmm14
  __m128 v57; // xmm2
  __m128 v58; // xmm12
  int v59; // r9d
  __m128 v60; // xmm0
  __m128 v61; // xmm1
  double v62; // xmm2_8
  __m128 v63; // xmm0
  __m128 v64; // xmm1
  __m128 v65; // xmm2
  double v66; // xmm3_8
  __m128 v67; // xmm1
  __m128 v68; // xmm2
  __m128 v69; // xmm0
  int v70; // eax
  __int64 v71; // rbx
  const kiss_twiddle_cpx *v72; // rdx
  __int64 v73; // rax
  float v74; // xmm12_4
  __int128 v75; // xmm14
  float *v76; // r10
  float *v77; // rbp
  float *v78; // r8
  float *v79; // rsi
  float *v80; // r9
  __int64 v81; // r11
  __int64 v82; // rdi
  __int64 v83; // r15
  __int64 v84; // rcx
  unsigned __int64 v85; // r14
  float v86; // xmm15_4
  float v87; // xmm0_4
  float v88; // xmm1_4
  float v89; // xmm4_4
  float v90; // xmm2_4
  float v91; // xmm6_4
  float v92; // xmm0_4
  float v93; // xmm1_4
  float v94; // xmm4_4
  float v95; // xmm13_4
  float v96; // xmm5_4
  __int64 v97; // r12
  float v98; // xmm0_4
  float v99; // xmm1_4
  float v100; // xmm4_4
  float v101; // xmm10_4
  float v102; // xmm9_4
  __int64 v103; // rax
  float v104; // xmm1_4
  float v105; // xmm4_4
  float v106; // xmm7_4
  float v107; // xmm11_4
  float v108; // xmm0_4
  float v109; // xmm7_4
  float v110; // xmm8_4
  float v111; // xmm2_4
  float v112; // xmm6_4
  float v113; // xmm0_4
  float v114; // xmm11_4
  float v115; // xmm13_4
  float v116; // xmm5_4
  float v117; // xmm9_4
  float v118; // xmm4_4
  __int128 v119; // xmm1
  float v120; // xmm14_4
  float v121; // xmm12_4
  float v122; // xmm4_4
  float v123; // xmm0_4
  float v124; // xmm11_4
  float v125; // xmm5_4
  float v126; // xmm2_4
  __int64 v127; // r8
  int v128; // eax
  __int64 v129; // rdx
  const kiss_twiddle_cpx *twiddles; // r11
  float v131; // xmm0_4
  float *v132; // r11
  __int64 v133; // rcx
  __int64 v134; // r12
  float *v135; // r15
  __int64 j; // r14
  float *v137; // rbp
  __int64 v138; // rax
  float *v139; // rsi
  float *v140; // rbx
  float v141; // xmm3_4
  float v142; // xmm4_4
  float v143; // xmm1_4
  float v144; // xmm2_4
  float v145; // xmm4_4
  float v146; // xmm5_4
  float v147; // xmm7_4
  float v148; // xmm3_4
  float v149; // xmm4_4
  float v150; // xmm5_4
  float v151; // xmm1_4
  float v152; // xmm2_4
  __int64 v153; // r10
  float *v154; // rdi
  float *v155; // rbp
  float *v156; // rbx
  __int64 v157; // r12
  __int64 v158; // r13
  __int64 v159; // r11
  float *v160; // rcx
  __int64 v161; // r14
  float *v162; // rsi
  float *v163; // rdx
  float *v164; // rax
  __int64 v165; // r8
  float v166; // xmm2_4
  float v167; // xmm3_4
  float v168; // xmm0_4
  float v169; // xmm10_4
  float v170; // xmm4_4
  float v171; // xmm5_4
  float v172; // xmm3_4
  float v173; // xmm2_4
  float v174; // xmm4_4
  float v175; // xmm5_4
  float v176; // xmm7_4
  float v177; // xmm6_4
  float v178; // xmm9_4
  float v179; // xmm5_4
  float v180; // xmm8_4
  float v181; // xmm3_4
  float v182; // xmm2_4
  float v183; // xmm4_4
  float v184; // xmm1_4
  float v185; // xmm0_4
  float v186; // xmm10_4
  int v187; // [rsp+Ch] [rbp-BCh]
  int v188; // [rsp+10h] [rbp-B8h]
  char v189; // [rsp+1Ch] [rbp-ACh]
  __int64 v190; // [rsp+20h] [rbp-A8h]
  const kiss_fft_state *v192; // [rsp+30h] [rbp-98h]
  float *p_i; // [rsp+38h] [rbp-90h]
  __int64 v194; // [rsp+40h] [rbp-88h]
  float r; // [rsp+48h] [rbp-80h]
  float v196; // [rsp+4Ch] [rbp-7Ch]
  float v197; // [rsp+50h] [rbp-78h]
  float v198; // [rsp+54h] [rbp-74h]
  __int64 v199; // [rsp+60h] [rbp-68h]
  __int64 v200; // [rsp+68h] [rbp-60h]
  _DWORD v201[8]; // [rsp+70h] [rbp-58h]
  unsigned __int64 v202; // [rsp+90h] [rbp-38h]

  v202 = __readfsqword(0x28u);
  shift = st->shift;
  v201[0] = 1;
  v3 = 1;
  v4 = -1;
  v5 = -1;
  do
  {
    v3 *= st->factors[2 * v4 + 2];
    v6 = (unsigned __int16)st->factors[2 * v4 + 3];
    v201[v4++ + 2] = v3;
    v5 += 2;
  }
  while ( v6 != 1 );
  if ( shift < 0 )
    LOBYTE(shift) = 0;
  v189 = shift;
  v187 = st->factors[v5];
  v7 = (unsigned int)v4;
  p_i = &fout->i;
  v192 = st;
  do
  {
    v188 = v187;
    v190 = v7;
    if ( v7 )
    {
      v8 = 2 * v7;
      v187 = *((__int16 *)&st->shift + 2 * (int)v7 + 1);
    }
    else
    {
      v187 = 1;
      v8 = 0;
    }
    switch ( st->factors[v8] )
    {
      case 2:
        if ( v188 != 4 )
          celt_fatal(
            "assertion failed: m==4",
            "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/kiss_fft.c",
            76);
        v9 = v201[v7];
        v10 = fout;
        if ( v9 > 0 )
        {
          do
          {
            v11 = *(__m128 *)&v10->r;
            i_low = (__m128)LODWORD(v10[5].i);
            r_low = (__m128d)LODWORD(v10[5].r);
            *(float *)r_low.m128d_f64 = (float)(*(float *)r_low.m128d_f64 + i_low.m128_f32[0]) * 0.70710677;
            i_low.m128_f32[0] = (float)(i_low.m128_f32[0] - v10[5].r) * 0.70710677;
            v10[5].r = _mm_movehl_ps(*(__m128 *)&v10->r, *(__m128 *)&v10->r).m128_f32[0] - *(float *)r_low.m128d_f64;
            v10[5].i = _mm_shuffle_ps(v11, v11, 231).m128_f32[0] - i_low.m128_f32[0];
            v14 = *(__m128 *)&v10[3].r;
            v15 = (__m128)_mm_shuffle_pd((__m128d)v14, r_low, 1);
            *(__m128 *)&v10->r = _mm_add_ps(_mm_shuffle_ps(v15, _mm_shuffle_ps(i_low, v15, 32), 36), v11);
            i_low.m128_i32[0] = LODWORD(v10[6].i);
            *(float *)r_low.m128d_f64 = v10[6].r;
            v15.m128_i32[0] = LODWORD(v10[2].r);
            v10[6].r = v15.m128_f32[0] - i_low.m128_f32[0];
            i = v10[2].i;
            v10[6].i = *(float *)r_low.m128d_f64 + i;
            v10[2].r = i_low.m128_f32[0] + v15.m128_f32[0];
            v10[2].i = i - *(float *)r_low.m128d_f64;
            v17 = (__m128)LODWORD(v10[7].i);
            *(float *)r_low.m128d_f64 = v10[7].r;
            v18 = v17;
            v18.m128_f32[0] = (float)(v17.m128_f32[0] - *(float *)r_low.m128d_f64) * 0.70710677;
            v17.m128_f32[0] = (float)(v17.m128_f32[0] + *(float *)r_low.m128d_f64) * -0.70710677;
            v10[7].r = v14.m128_f32[0] - v18.m128_f32[0];
            v19 = _mm_movelh_ps(_mm_unpacklo_ps(v18, v17), v11);
            v11.m128_u64[0] = _mm_add_ps(v19, v14).m128_u64[0];
            v20 = _mm_sub_ps(v19, v14);
            v10[7].i = _mm_shuffle_ps(v14, v14, 229).m128_f32[0] - v17.m128_f32[0];
            v20.m128_u64[0] = v11.m128_u64[0];
            *(__m128 *)&v10[3].r = v20;
            v10 += 8;
            --v9;
          }
          while ( v9 );
        }
        break;
      case 3:
        v127 = (unsigned int)v201[v7];
        v128 = v201[v7] << v189;
        if ( (int)v127 > 0 )
        {
          v129 = 2 * v188;
          twiddles = v192->twiddles;
          v131 = twiddles[v188 * (__int64)v128].i;
          v132 = &twiddles->i;
          v133 = 16LL * v128;
          v134 = 8LL * v128;
          v135 = &fout->i;
          for ( j = 0; j != v127; ++j )
          {
            v137 = v135;
            v138 = -(__int64)v188;
            v139 = v132;
            v140 = v132;
            do
            {
              v141 = v137[2 * v188];
              v142 = *(v139 - 1);
              v143 = (float)(v137[2 * v188 - 1] * v142) - (float)(v141 * *v139);
              v144 = (float)(v137[2 * v188 - 1] * *v139) + (float)(v142 * v141);
              v145 = v137[2 * v129];
              v146 = *(v140 - 1);
              v147 = (float)(v137[2 * v129 - 1] * v146) - (float)(v145 * *v140);
              v148 = (float)(v137[2 * v129 - 1] * *v140) + (float)(v146 * v145);
              v149 = v143 + v147;
              v150 = v144 + v148;
              v137[2 * v188 - 1] = *(v137 - 1) - (float)((float)(v143 + v147) * 0.5);
              v137[2 * v188] = *v137 - (float)((float)(v144 + v148) * 0.5);
              v151 = (float)(v143 - v147) * v131;
              v152 = (float)(v144 - v148) * v131;
              *(v137 - 1) = v149 + *(v137 - 1);
              *v137 = v150 + *v137;
              v137[2 * v129 - 1] = v137[2 * v188 - 1] + v152;
              v137[2 * v129] = v137[2 * v188] - v151;
              v137[2 * v188 - 1] = v137[2 * v188 - 1] - v152;
              v137[2 * v188] = v151 + v137[2 * v188];
              v140 = (float *)((char *)v140 + v133);
              v139 = (float *)((char *)v139 + v134);
              v137 += 2;
              ++v138;
            }
            while ( v138 );
            v135 += 2 * v187;
          }
        }
        break;
      case 4:
        v21 = (unsigned int)v201[v7];
        v22 = v201[v7] << v189;
        if ( v188 == 1 )
        {
          if ( (int)v21 > 0 )
          {
            v23 = (unsigned int)(v21 - 1) + 1LL;
            v24 = 0;
            v25 = fout;
            if ( v23 < 4 )
              goto LABEL_20;
            v26 = v23 - (v21 & 3);
            v27 = fout;
            v25 = &fout[4 * v26];
            v24 = v26;
            do
            {
              v28 = *(__m128 *)&v27[10].r;
              v29 = *(__m128 *)&v27[14].r;
              v30 = *(__m128 *)&v27[2].r;
              v31 = *(__m128 *)&v27[4].r;
              v32 = *(__m128 *)&v27[6].r;
              v33 = *(__m128 *)&v27[8].r;
              v34 = *(__m128 *)&v27[12].r;
              v35 = _mm_shuffle_ps(_mm_unpacklo_ps(*(__m128 *)&v27->r, v31), _mm_shuffle_ps(v34, v33, 0), 36);
              v36 = _mm_shuffle_ps(_mm_shuffle_ps(v31, *(__m128 *)&v27->r, 17), _mm_unpacklo_ps(v33, v34), 226);
              v37 = _mm_shuffle_ps(_mm_unpackhi_ps(*(__m128 *)&v27->r, v31), _mm_shuffle_ps(v34, v33, 34), 36);
              v38 = _mm_shuffle_ps(_mm_shuffle_ps(v31, *(__m128 *)&v27->r, 51), _mm_unpackhi_ps(v33, v34), 226);
              v39 = _mm_shuffle_ps(_mm_unpacklo_ps(v30, v32), _mm_shuffle_ps(v29, v28, 0), 36);
              v40 = _mm_shuffle_ps(_mm_shuffle_ps(v32, v30, 17), _mm_unpacklo_ps(v28, v29), 226);
              v41 = _mm_shuffle_ps(_mm_unpackhi_ps(v30, v32), _mm_shuffle_ps(v29, v28, 34), 36);
              v42 = _mm_shuffle_ps(_mm_shuffle_ps(v32, v30, 51), _mm_unpackhi_ps(v28, v29), 226);
              v43 = _mm_sub_ps(v35, v39);
              v44 = _mm_sub_ps(v36, v40);
              v45 = _mm_add_ps(v39, v35);
              v46 = _mm_add_ps(v40, v36);
              v47 = _mm_add_ps(v37, v41);
              v48 = _mm_add_ps(v38, v42);
              v49 = _mm_sub_ps(v45, v47);
              v50 = _mm_sub_ps(v46, v48);
              v51 = _mm_add_ps(v47, v45);
              v52 = _mm_add_ps(v48, v46);
              v53 = _mm_sub_ps(v37, v41);
              v54 = _mm_sub_ps(v38, v42);
              v55 = _mm_add_ps(v43, v54);
              v56 = _mm_sub_ps(v44, v53);
              v57 = _mm_sub_ps(v43, v54);
              v58 = _mm_add_ps(v53, v44);
              *(__m128 *)&v27[14].r = _mm_shuffle_ps(_mm_shuffle_ps(v50, v49, 51), _mm_unpackhi_ps(v57, v58), 226);
              *(__m128 *)&v27[12].r = _mm_shuffle_ps(_mm_shuffle_ps(v52, v51, 51), _mm_unpackhi_ps(v55, v56), 226);
              *(__m128 *)&v27[10].r = _mm_shuffle_ps(_mm_unpackhi_ps(v49, v50), _mm_shuffle_ps(v58, v57, 34), 36);
              *(__m128 *)&v27[8].r = _mm_shuffle_ps(_mm_unpackhi_ps(v51, v52), _mm_shuffle_ps(v56, v55, 34), 36);
              *(__m128 *)&v27[6].r = _mm_shuffle_ps(_mm_shuffle_ps(v50, v49, 17), _mm_unpacklo_ps(v57, v58), 226);
              *(__m128 *)&v27[4].r = _mm_shuffle_ps(_mm_shuffle_ps(v52, v51, 17), _mm_unpacklo_ps(v55, v56), 226);
              *(__m128 *)&v27[2].r = _mm_shuffle_ps(_mm_unpacklo_ps(v49, v50), _mm_shuffle_ps(v58, v57, 0), 36);
              *(__m128 *)&v27->r = _mm_shuffle_ps(_mm_unpacklo_ps(v51, v52), _mm_shuffle_ps(v56, v55, 0), 36);
              v27 += 16;
              v26 -= 4LL;
            }
            while ( v26 );
            if ( (v21 & 3) != 0 )
            {
LABEL_20:
              v59 = v21 - v24;
              do
              {
                v60 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)v25), 68);
                v61 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v25[2]), 68);
                v62 = *(double *)_mm_add_ps(v60, v61).m128_u64;
                v63 = _mm_sub_ps(v60, v61);
                *(double *)v63.m128_u64 = v62;
                v64 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v25[1]), 20);
                v65 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v25[3]), 20);
                v66 = *(double *)_mm_add_ps(v64, v65).m128_u64;
                v67 = _mm_sub_ps(v64, v65);
                *(double *)v67.m128_u64 = v66;
                v68 = _mm_add_ps(v63, v67);
                v69 = _mm_sub_ps(v63, v67);
                *(__m128 *)&v25->r = _mm_shuffle_ps(v68, _mm_shuffle_ps(v69, v68, 35), 36);
                *(__m128 *)&v25[2].r = _mm_shuffle_ps(v69, _mm_shuffle_ps(v68, v69, 35), 36);
                v25 += 4;
                --v59;
              }
              while ( v59 );
            }
          }
        }
        else if ( (int)v21 > 0 )
        {
          v153 = 8LL * v187;
          v154 = &p_i[6 * v188];
          v155 = &p_i[4 * v188];
          v156 = &p_i[2 * v188];
          v194 = (__int64)&v192->twiddles->i;
          v157 = 8LL * v22;
          v158 = 24LL * v22;
          v159 = 16LL * v22;
          v160 = &fout->i;
          v161 = 0;
          do
          {
            if ( v188 > 0 )
            {
              v162 = (float *)v194;
              v163 = (float *)v194;
              v164 = (float *)v194;
              v165 = 0;
              do
              {
                v166 = v156[2 * v165];
                v167 = *(v163 - 1);
                v168 = (float)(v156[2 * v165 - 1] * v167) - (float)(v166 * *v163);
                v169 = (float)(v156[2 * v165 - 1] * *v163) + (float)(v167 * v166);
                v170 = v155[2 * v165];
                v171 = *(v164 - 1);
                v172 = (float)(v155[2 * v165 - 1] * v171) - (float)(v170 * *v164);
                v173 = (float)(v155[2 * v165 - 1] * *v164) + (float)(v171 * v170);
                v174 = v154[2 * v165];
                v175 = *(v162 - 1);
                v176 = (float)(v154[2 * v165 - 1] * v175) - (float)(v174 * *v162);
                v177 = (float)(v154[2 * v165 - 1] * *v162) + (float)(v175 * v174);
                v178 = v160[2 * v165];
                v179 = v160[2 * v165 - 1] - v172;
                v180 = v178 - v173;
                v181 = v172 + v160[2 * v165 - 1];
                v160[2 * v165 - 1] = v181;
                v182 = v173 + v178;
                v160[2 * v165] = v182;
                v183 = v168 + v176;
                v184 = v169 + v177;
                v185 = v168 - v176;
                v186 = v169 - v177;
                v155[2 * v165 - 1] = v181 - v183;
                v155[2 * v165] = v182 - v184;
                v160[2 * v165 - 1] = v183 + v160[2 * v165 - 1];
                v160[2 * v165] = v184 + v160[2 * v165];
                v156[2 * v165 - 1] = v179 + v186;
                v156[2 * v165] = v180 - v185;
                v154[2 * v165 - 1] = v179 - v186;
                v154[2 * v165++] = v185 + v180;
                v162 = (float *)((char *)v162 + v158);
                v164 = (float *)((char *)v164 + v159);
                v163 = (float *)((char *)v163 + v157);
              }
              while ( v188 != (_DWORD)v165 );
            }
            ++v161;
            v160 = (float *)((char *)v160 + v153);
            v154 = (float *)((char *)v154 + v153);
            v155 = (float *)((char *)v155 + v153);
            v156 = (float *)((char *)v156 + v153);
          }
          while ( v161 != v21 );
        }
        break;
      case 5:
        v70 = v201[v7] << v189;
        v200 = (unsigned int)v201[v7];
        if ( (int)v200 > 0 )
        {
          v71 = v70;
          v72 = v192->twiddles;
          v73 = v188 * (__int64)v70;
          r = v72[v73].r;
          v197 = v72[v73].i;
          v73 *= 16;
          v74 = *(float *)((char *)&v72->r + v73);
          v75 = *(unsigned int *)((char *)&v72->i + v73);
          v199 = 8LL * v187;
          v76 = &fout->i;
          v77 = &p_i[2 * v188];
          v78 = &p_i[4 * v188];
          v79 = &p_i[6 * v188];
          v80 = &p_i[8 * v188];
          v81 = 0;
          v196 = v74;
          do
          {
            if ( v188 > 0 )
            {
              v82 = 0;
              v83 = 0;
              v84 = (unsigned int)v188;
              v85 = 0;
              do
              {
                v86 = v76[v83];
                v87 = v77[v83];
                v88 = v72[v85 / 2].r;
                v89 = v72[v85 / 2].i;
                v90 = (float)(v77[v83 - 1] * v88) - (float)(v87 * v89);
                v91 = (float)(v77[v83 - 1] * v89) + (float)(v88 * v87);
                v92 = v78[v83];
                v93 = v72[v85].r;
                v94 = v72[v85].i;
                v95 = (float)(v78[v83 - 1] * v93) - (float)(v92 * v94);
                v96 = (float)(v78[v83 - 1] * v94) + (float)(v93 * v92);
                v97 = v71 * (unsigned int)v82;
                v98 = v79[v83];
                v99 = v72[v97].r;
                v100 = v72[v97].i;
                v101 = (float)(v79[v83 - 1] * v99) - (float)(v98 * v100);
                v102 = (float)(v79[v83 - 1] * v100) + (float)(v99 * v98);
                v103 = v71 * ((unsigned int)(v83 * 2) & 0xFFFFFFFC);
                v104 = v80[v83];
                v105 = v72[v103].r;
                v106 = v72[v103].i;
                v107 = (float)(v80[v83 - 1] * v105) - (float)(v104 * v106);
                v108 = (float)(v80[v83 - 1] * v106) + (float)(v105 * v104);
                v109 = v90 + v107;
                v110 = v91 + v108;
                v111 = v90 - v107;
                v112 = v91 - v108;
                v113 = v95 + v101;
                v114 = v96 + v102;
                v115 = v95 - v101;
                v116 = v96 - v102;
                v198 = v76[v83 - 1];
                v76[v83 - 1] = (float)(v113 + v109) + v198;
                v76[v83] = (float)(v114 + v110) + v86;
                v117 = (float)((float)(v74 * v113) + (float)(r * v109)) + v198;
                v118 = (float)((float)(v74 * v114) + (float)(r * v110)) + v86;
                v119 = v75;
                v120 = (float)(*(float *)&v75 * v116) + (float)(v197 * v112);
                v121 = (float)(*(float *)&v119 * v115) + (float)(v197 * v111);
                v77[v83 - 1] = v117 - v120;
                v77[v83] = v121 + v118;
                v80[v83 - 1] = v120 + v117;
                v75 = v119;
                v122 = v118 - v121;
                v74 = v196;
                v80[v83] = v122;
                v123 = (float)((float)(v113 * r) + (float)(v109 * v196)) + v198;
                v124 = (float)((float)(v114 * r) + (float)(v110 * v196)) + v86;
                v125 = (float)(v116 * v197) - (float)(v112 * *(float *)&v119);
                v126 = (float)(v111 * *(float *)&v119) - (float)(v115 * v197);
                v78[v83 - 1] = v125 + v123;
                v78[v83] = v126 + v124;
                v79[v83 - 1] = v123 - v125;
                v79[v83] = v124 - v126;
                v85 += 2 * v71;
                v83 += 2;
                v82 += 3;
                --v84;
              }
              while ( v84 );
            }
            ++v81;
            v76 = (float *)((char *)v76 + v199);
            v77 = (float *)((char *)v77 + v199);
            v78 = (float *)((char *)v78 + v199);
            v79 = (float *)((char *)v79 + v199);
            v80 = (float *)((char *)v80 + v199);
          }
          while ( v81 != v200 );
        }
        break;
      default:
        break;
    }
    v7 = v190 - 1;
    st = v192;
  }
  while ( v190 > 0 );
}


// Address: 0x24bef00 | Name: opus_fft_c
void __fastcall opus_fft_c(const kiss_fft_state *st, const kiss_fft_cpx *fin, kiss_fft_cpx *fout)
{
  __int64 nfft; // r9
  float scale; // xmm0_4
  const opus_int16 *bitrev; // r10
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax
  float v10; // xmm2_4
  __int64 v11; // rax
  float v12; // xmm2_4
  float v13; // xmm1_4
  __int64 v14; // rax
  float v15; // xmm0_4

  if ( fin == fout )
    celt_fatal(
      "assertion failed: fin != fout\nIn-place FFT not supported",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/kiss_fft.c",
      580);
  nfft = st->nfft;
  if ( nfft > 0 )
  {
    scale = st->scale;
    bitrev = st->bitrev;
    v6 = nfft & 1;
    if ( (_DWORD)nfft == 1 )
    {
      v7 = 0;
LABEL_8:
      v13 = fin[v7].r * scale;
      v14 = bitrev[v7];
      v15 = scale * fin[v7].i;
      fout[v14].r = v13;
      fout[v14].i = v15;
      goto LABEL_9;
    }
    v8 = nfft - v6;
    v7 = 0;
    do
    {
      v9 = bitrev[v7];
      v10 = fin[v7].i * scale;
      fout[v9].r = fin[v7].r * scale;
      fout[v9].i = v10;
      v11 = bitrev[v7 + 1];
      v12 = fin[v7 + 1].i * scale;
      fout[v11].r = fin[v7 + 1].r * scale;
      fout[v11].i = v12;
      v7 += 2;
    }
    while ( v8 != v7 );
    if ( v6 )
      goto LABEL_8;
  }
LABEL_9:
  opus_fft_impl(st, fout);
}


// Address: 0x24befe0 | Name: opus_ifft_c
void __fastcall opus_ifft_c(const kiss_fft_state *st, const kiss_fft_cpx *fin, kiss_fft_cpx *fout)
{
  __int64 v4; // rax
  __int64 nfft; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  float i; // xmm2_4
  float *p_i; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  float v16; // xmm2_4
  float *v17; // rcx
  __int64 v18; // rdx

  if ( fin == fout )
    celt_fatal(
      "assertion failed: fin != fout\nIn-place FFT not supported",
      "/opt/buildagent/work/trunk_deploy_nbsninja_rcc/Client/ThirdParty/opus/celt/kiss_fft.c",
      595);
  if ( st->nfft > 0 )
  {
    v4 = 0;
    do
    {
      fout[st->bitrev[v4]] = fin[v4];
      ++v4;
      nfft = st->nfft;
    }
    while ( v4 < nfft );
    if ( (int)nfft > 0 )
    {
      v6 = nfft & 3;
      if ( (unsigned __int64)(unsigned int)nfft - 1 < 3 )
      {
        v7 = 0;
        if ( (nfft & 3) == 0 )
          goto LABEL_14;
        goto LABEL_12;
      }
      v8 = (unsigned int)nfft - v6;
      v7 = 0;
      do
      {
        i = fout[v7 + 1].i;
        fout[v7].i = -fout[v7].i;
        fout[v7 + 1].i = -i;
        fout[v7 + 2].i = -fout[v7 + 2].i;
        fout[v7 + 3].i = -fout[v7 + 3].i;
        v7 += 4;
      }
      while ( v8 != v7 );
      if ( v6 )
      {
LABEL_12:
        p_i = &fout[v7].i;
        v11 = 0;
        do
        {
          p_i[2 * v11] = -p_i[2 * v11];
          ++v11;
        }
        while ( v6 != v11 );
      }
    }
  }
LABEL_14:
  opus_fft_impl(st, fout);
  v12 = st->nfft;
  if ( v12 <= 0 )
    return;
  v13 = v12 & 3;
  if ( (unsigned __int64)(v12 - 1) < 3 )
  {
    v14 = 0;
    if ( (v12 & 3) == 0 )
      return;
    goto LABEL_21;
  }
  v15 = v12 - v13;
  v14 = 0;
  do
  {
    v16 = fout[v14 + 1].i;
    fout[v14].i = -fout[v14].i;
    fout[v14 + 1].i = -v16;
    fout[v14 + 2].i = -fout[v14 + 2].i;
    fout[v14 + 3].i = -fout[v14 + 3].i;
    v14 += 4;
  }
  while ( v15 != v14 );
  if ( v13 )
  {
LABEL_21:
    v17 = &fout[v14].i;
    v18 = 0;
    do
    {
      v17[2 * v18] = -v17[2 * v18];
      ++v18;
    }
    while ( v13 != v18 );
  }
}


