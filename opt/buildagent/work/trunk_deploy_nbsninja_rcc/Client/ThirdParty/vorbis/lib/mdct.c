// Address: 0x24ce900 | Name: mdct_init
void __fastcall mdct_init(mdct_lookup *lookup, int n)
{
  mdct_lookup *v2; // r15
  int *v3; // r14
  float *v4; // rbx
  double v5; // xmm0_8
  double v6; // xmm1_8
  __int64 v7; // r13
  float *v8; // rbp
  int v9; // r12d
  __int64 v10; // r14
  double v11; // xmm0_8
  float v12; // xmm1_4
  double v13; // xmm1_8
  float *v14; // r13
  __int64 v15; // rbp
  __int64 v16; // rbx
  float v17; // xmm1_4
  float v18; // xmm0_4
  int v19; // ebp
  __int64 v20; // rsi
  int v21; // edx
  int v22; // edi
  char v23; // cl
  int v24; // ebx
  unsigned int v25; // [rsp+0h] [rbp-98h]
  float v26; // [rsp+4h] [rbp-94h]
  int *v28; // [rsp+20h] [rbp-78h]
  int v29; // [rsp+28h] [rbp-70h]
  double v30; // [rsp+38h] [rbp-60h] BYREF
  double v31; // [rsp+40h] [rbp-58h] BYREF
  double v32; // [rsp+48h] [rbp-50h] BYREF
  double v33; // [rsp+50h] [rbp-48h] BYREF
  double cosx; // [rsp+58h] [rbp-40h] BYREF
  double sinx[7]; // [rsp+60h] [rbp-38h] BYREF

  v2 = lookup;
  v3 = (int *)malloc(4LL * (n / 4));
  v4 = (float *)malloc(4LL * (n + n / 4));
  v26 = (float)n;
  v5 = log((float)n);
  v29 = (int)rint(v5 / 0.6931471805599453);
  lookup->log2n = v29;
  lookup->n = n;
  lookup->trig = v4;
  lookup->bitrev = v3;
  if ( n >= 4 )
  {
    v25 = n >> 31;
    v28 = v3;
    v6 = 3.141592653589793 / (double)n;
    v7 = (unsigned int)(n / 4);
    v8 = &v4[(unsigned int)n >> 1];
    v9 = 0;
    v10 = 1;
    do
    {
      sincos((double)v9 * v6, sinx, &cosx);
      v11 = sinx[0];
      v12 = cosx;
      v4[v10 - 1] = v12;
      *(float *)&v11 = v11;
      v4[v10] = -*(float *)&v11;
      sincos((double)(int)v10 * (3.141592653589793 / (double)(2 * n)), &v33, &v32);
      *(float *)&v11 = v32;
      v13 = v33;
      v8[v10 - 1] = *(float *)&v11;
      *(float *)&v11 = v13;
      v6 = 3.141592653589793 / (double)n;
      v8[v10] = *(float *)&v11;
      v9 += 4;
      v10 += 2;
      --v7;
    }
    while ( v7 );
    if ( n >= 8 )
    {
      v14 = &v4[n];
      v15 = 1;
      v16 = (unsigned int)(n / 8);
      do
      {
        sincos((double)(int)(v15 * 2) * v6, &v31, &v30);
        v17 = v30 * 0.5;
        v18 = v31 * -0.5;
        v14[v15 - 1] = v17;
        v6 = 3.141592653589793 / (double)n;
        v14[v15] = v18;
        v15 += 2;
        --v16;
      }
      while ( v16 );
      v19 = 1 << (v29 - 2);
      v2 = lookup;
      v20 = 0;
      do
      {
        v21 = 1 << (v29 - 2);
        v22 = 0;
        v23 = 0;
        do
        {
          v24 = 1 << v23;
          if ( ((unsigned int)v20 & v21) == 0 )
            v24 = 0;
          v22 |= v24;
          v21 = v19 >> ++v23;
        }
        while ( v19 >> v23 );
        v28[2 * v20] = -2 - ((-1 << (v29 - 1)) | v22);
        v28[2 * v20++ + 1] = v22;
      }
      while ( v20 != (int)(n + (v25 >> 29)) >> 3 );
    }
  }
  v2->scale = 4.0 / v26;
}


// Address: 0x24cebd0 | Name: mdct_clear
void __fastcall mdct_clear(mdct_lookup *l)
{
  float *trig; // rdi
  int *bitrev; // rdi

  if ( l )
  {
    trig = l->trig;
    if ( trig )
      free(trig);
    bitrev = l->bitrev;
    if ( bitrev )
      free(bitrev);
    *(_OWORD *)&l->bitrev = 0;
    *(_OWORD *)&l->n = 0;
  }
}


// Address: 0x24cec10 | Name: mdct_backward
void __fastcall mdct_backward(mdct_lookup *init, float *in, float *out)
{
  int n; // edi
  int v6; // edx
  __int64 v7; // rbx
  float *v8; // rcx
  float *v9; // r14
  __int64 v10; // r9
  float *v11; // r13
  float *trig; // r8
  float *v13; // rbp
  float *v14; // rdi
  float *v15; // rax
  float *v16; // rcx
  float *v17; // rdi
  __int64 v18; // rsi
  float *v19; // rax
  int *bitrev; // r8
  float *v21; // r9
  float *v22; // rsi
  __int64 v23; // rdi
  float *v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // rdx
  float v27; // xmm9_4
  float v28; // xmm10_4
  float v29; // xmm7_4
  float v30; // xmm0_4
  float v31; // xmm5_4
  float v32; // xmm2_4
  float v33; // xmm3_4
  float v34; // xmm1_4
  __int64 v35; // rcx
  __int64 v36; // rdx
  float v37; // xmm9_4
  float v38; // xmm10_4
  float v39; // xmm5_4
  float v40; // xmm2_4
  float v41; // xmm6_4
  float v42; // xmm7_4
  float v43; // xmm4_4
  float v44; // xmm2_4
  float v45; // xmm3_4
  float v46; // xmm1_4
  float *v47; // rdx
  __int64 v48; // rbx
  float *v49; // rax
  float *v50; // rcx
  float *v51; // rdx
  float *v52; // rsi
  float *v53; // rdi
  unsigned __int64 v54; // rbp
  float *v55; // rax
  float *v56; // rcx
  float v57; // xmm0_4
  float v58; // xmm0_4
  float v59; // xmm0_4
  float v60; // xmm0_4
  float *v61; // rdx
  float *v62; // rax
  __int64 v63; // [rsp+8h] [rbp-40h]
  __int64 v64; // [rsp+10h] [rbp-38h]

  n = init->n;
  v6 = n >> 1;
  v7 = n >> 1;
  v8 = &in[v7 - 7];
  v9 = &out[v7];
  v10 = n >> 2;
  v11 = &v9[v10];
  trig = init->trig;
  v64 = v10 + v7;
  v13 = &out[v10 - 1 + v7];
  v14 = &trig[v10 + 3];
  do
  {
    *(v13 - 3) = (float)-(float)(v8[2] * *v14) - (float)(*v8 * *(v14 - 1));
    *(v13 - 2) = (float)(*v8 * *v14) - (float)(v8[2] * *(v14 - 1));
    *(v13 - 1) = (float)-(float)(v8[6] * *(v14 - 2)) - (float)(v8[4] * *(v14 - 3));
    *v13 = (float)(v8[4] * *(v14 - 2)) - (float)(v8[6] * *(v14 - 3));
    v8 -= 8;
    v13 -= 4;
    v14 += 4;
  }
  while ( v8 >= in );
  v15 = &in[v6 - 8];
  v63 = v10;
  v16 = &trig[v10 - 1];
  v17 = &v9[v10];
  do
  {
    *v17 = (float)(v15[6] * *(v16 - 1)) + (float)(v15[4] * *v16);
    v17[1] = (float)(v15[4] * *(v16 - 1)) - (float)(v15[6] * *v16);
    v17[2] = (float)(v15[2] * *(v16 - 3)) + (float)(*v15 * *(v16 - 2));
    v17[3] = (float)(*v15 * *(v16 - 3)) - (float)(v15[2] * *(v16 - 2));
    v15 -= 8;
    v16 -= 4;
    v17 += 4;
  }
  while ( v15 >= in );
  mdct_butterflies_0(init, &out[v6], v6);
  v18 = init->n;
  v19 = init->trig;
  bitrev = init->bitrev;
  v21 = &v19[v18];
  v22 = &out[(int)v18 >> 1];
  v23 = 0;
  v24 = v22;
  do
  {
    v25 = bitrev[v23];
    v26 = bitrev[v23 + 1];
    v27 = v22[v26];
    v28 = v22[v26 + 1];
    v29 = v21[v23];
    v30 = v21[v23 + 1];
    v31 = (float)((float)(v22[v25 + 1] - v28) * v30) + (float)((float)(v22[v25] + v27) * v29);
    v32 = (float)((float)(v22[v25] + v27) * v30) - (float)((float)(v22[v25 + 1] - v28) * v29);
    v33 = (float)(v22[v25 + 1] + v28) * 0.5;
    v34 = (float)(v22[v25] - v27) * 0.5;
    out[v23] = v33 + v31;
    *(v24 - 2) = v33 - v31;
    out[v23 + 1] = v34 + v32;
    *(v24 - 1) = v32 - v34;
    v35 = bitrev[v23 + 2];
    v36 = bitrev[v23 + 3];
    v37 = v22[v36];
    v38 = v22[v36 + 1];
    v39 = v22[v35 + 1] - v38;
    v40 = v22[v35] + v37;
    v41 = v21[v23 + 2];
    v42 = v21[v23 + 3];
    v43 = (float)(v39 * v42) + (float)(v40 * v41);
    v44 = (float)(v40 * v42) - (float)(v39 * v41);
    v45 = (float)(v22[v35 + 1] + v38) * 0.5;
    v46 = (float)(v22[v35] - v37) * 0.5;
    out[v23 + 2] = v45 + v43;
    *(v24 - 4) = v45 - v43;
    out[v23 + 3] = v46 + v44;
    *(v24 - 3) = v44 - v46;
    v47 = &out[v23 + 4];
    v23 += 4;
    v24 -= 4;
  }
  while ( v47 < v24 );
  v48 = v7;
  v49 = v19 + 7;
  v50 = &out[v63];
  v51 = v50;
  v52 = v11;
  v53 = out;
  do
  {
    v51[v48 - 1] = (float)(*v53 * v49[v48 - 6]) - (float)(v53[1] * v49[v48 - 7]);
    v50[v48] = -(float)((float)(v53[1] * v49[v48 - 6]) + (float)(*v53 * v49[v48 - 7]));
    v51[v48 - 2] = (float)(v53[2] * v49[v48 - 4]) - (float)(v53[3] * v49[v48 - 5]);
    v52[1] = -(float)((float)(v53[3] * v49[v48 - 4]) + (float)(v53[2] * v49[v48 - 5]));
    v51[v48 - 3] = (float)(v53[4] * v49[v48 - 2]) - (float)(v53[5] * v49[v48 - 3]);
    v52[2] = -(float)((float)(v53[5] * v49[v48 - 2]) + (float)(v53[4] * v49[v48 - 3]));
    v51[v48 - 4] = (float)(v53[6] * v49[v48]) - (float)(v53[7] * v49[v48 - 1]);
    v52[3] = -(float)((float)(v53[7] * v49[v48]) + (float)(v53[6] * v49[v48 - 1]));
    v52 += 4;
    v49 += 8;
    v54 = (unsigned __int64)&v51[v48 - 4];
    v51 -= 4;
    v50 += 4;
    v53 += 8;
  }
  while ( (unsigned __int64)v53 < v54 );
  v55 = &out[v63];
  v56 = v55 - 4;
  do
  {
    v57 = v56[v48 + 3];
    v56[3] = v57;
    *v55 = -v57;
    v58 = v56[v48 + 2];
    v56[2] = v58;
    v55[1] = -v58;
    v59 = v56[v48 + 1];
    v56[1] = v59;
    v55[2] = -v59;
    v60 = v56[v48];
    *v56 = v60;
    v55[3] = -v60;
    v61 = &v56[v48];
    v56 -= 4;
    v55 += 4;
  }
  while ( v55 < v61 );
  v62 = &out[v64 + 3];
  do
  {
    *(v11 - 4) = *v62;
    *(v11 - 3) = *(v62 - 1);
    *(v11 - 2) = *(v62 - 2);
    *(v11 - 1) = *(v62 - 3);
    v11 -= 4;
    v62 += 4;
  }
  while ( v11 > v9 );
}


// Address: 0x24cf140 | Name: mdct_butterflies_0
void __fastcall mdct_butterflies_0(mdct_lookup *init, float *x, int points)
{
  float *v3; // rax
  float *v4; // rcx
  float *v5; // rdx
  float v6; // xmm0_4
  float v7; // xmm2_4
  float v8; // xmm3_4
  float v9; // xmm4_4
  float v10; // xmm0_4
  float v11; // xmm2_4
  float v12; // xmm3_4
  float v13; // xmm4_4
  float v14; // xmm0_4
  float v15; // xmm2_4
  float v16; // xmm3_4
  float v17; // xmm4_4
  float v18; // xmm2_4
  float v19; // xmm3_4
  float v20; // xmm4_4
  int v21; // ecx
  __int64 v22; // r12
  __int64 v23; // rdi
  float *v24; // r9
  __int64 v25; // rbp
  float *v26; // r8
  float *v27; // rdx
  float *v28; // r10
  float *v29; // r13
  float v30; // xmm0_4
  float v31; // xmm2_4
  float v32; // xmm3_4
  float v33; // xmm4_4
  float v34; // xmm0_4
  float v35; // xmm2_4
  float v36; // xmm3_4
  float v37; // xmm4_4
  float v38; // xmm0_4
  float v39; // xmm2_4
  float v40; // xmm3_4
  float v41; // xmm4_4
  float v42; // xmm2_4
  float v43; // xmm3_4
  float v44; // xmm4_4
  signed __int64 v45; // r10
  unsigned __int64 v46; // r8
  signed __int64 v47; // rcx
  unsigned __int64 v48; // r9
  __int64 v49; // r11
  __int64 v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rax
  __int64 v53; // rdi
  __m128 v54; // xmm0
  __m128 v55; // xmm6
  __m128 v56; // xmm1
  __m128 v57; // xmm4
  __m128 v58; // xmm1
  __m128 v59; // xmm6
  __m128 v60; // xmm2
  __m128 v61; // xmm7
  __m128 v62; // xmm0
  __m128 v63; // xmm4
  __m128 v64; // xmm1
  __m128 v65; // xmm6
  __m128 v66; // xmm2
  __m128 v67; // xmm0
  __m128 v68; // xmm7
  __m128 v69; // xmm5
  __m128 v70; // xmm6
  __m128 v71; // xmm0
  __m128 v72; // xmm6
  __m128 v73; // xmm1
  __m128 v74; // xmm5
  __m128 v75; // xmm13
  __m128 v76; // xmm6
  __m128 v77; // xmm0
  __m128 v78; // xmm2
  __m128 v79; // xmm13
  __m128 v80; // xmm0
  __m128 v81; // xmm5
  __m128 v82; // xmm1
  __m128 v83; // xmm4
  __m128 v84; // xmm2
  __m128 v85; // xmm0
  __m128 v86; // xmm5
  __m128 v87; // xmm4
  __m128 v88; // xmm1
  __m128 v89; // xmm10
  __m128 v90; // xmm14
  __m128 v91; // xmm10
  __m128 v92; // xmm2
  __m128 v93; // xmm0
  __m128 v94; // xmm5
  __m128 v95; // xmm4
  __m128 v96; // xmm1
  __m128 v97; // xmm12
  __m128 v98; // xmm4
  __m128 v99; // xmm15
  __m128 v100; // xmm12
  __m128 v101; // xmm2
  __m128 v102; // xmm1
  __m128 v103; // xmm5
  __m128 v104; // xmm4
  __m128 v105; // xmm0
  __m128 v106; // xmm8
  __m128 v107; // xmm15
  __m128 v108; // xmm9
  __m128 v109; // xmm15
  __m128 v110; // xmm6
  __m128 v111; // xmm12
  __m128 v112; // xmm7
  __m128 v113; // xmm12
  __m128 v114; // xmm4
  __m128 v115; // xmm2
  __m128 v116; // xmm10
  __m128 v117; // xmm5
  __m128 v118; // xmm2
  __m128 v119; // xmm8
  __m128 v120; // xmm1
  __m128 v121; // xmm11
  __m128 v122; // xmm3
  __m128 v123; // xmm6
  __m128 v124; // xmm14
  __m128 v125; // xmm4
  __m128 v126; // xmm8
  __m128 v127; // xmm0
  __m128 v128; // xmm1
  __m128 v129; // xmm7
  __m128 v130; // xmm4
  __m128 v131; // xmm7
  __m128 v132; // xmm5
  __m128 v133; // xmm3
  __m128 v134; // xmm5
  __m128 v135; // xmm13
  __m128 v136; // xmm0
  __m128 v137; // xmm4
  __m128 v138; // xmm2
  __m128 v139; // xmm0
  __m128 v140; // xmm3
  __m128 v141; // xmm1
  __m128 v142; // xmm2
  __m128 v143; // xmm0
  __m128 v144; // xmm14
  __m128 v145; // xmm1
  __m128 v146; // xmm0
  __m128 v147; // xmm0
  __m128 v148; // xmm14
  __m128 v149; // xmm0
  __m128 v150; // xmm11
  __m128 v151; // xmm1
  __m128 v152; // xmm4
  __m128 v153; // xmm2
  __m128 v154; // xmm0
  __m128 v155; // xmm0
  __m128 v156; // xmm1
  __m128 v157; // xmm2
  __m128 v158; // xmm10
  __m128 v159; // xmm0
  __m128 v160; // xmm7
  __m128 v161; // xmm1
  __m128 v162; // xmm0
  __m128 v163; // xmm0
  __m128 v164; // xmm7
  __m128 v165; // xmm0
  __m128 v166; // xmm14
  __m128 v167; // xmm9
  __m128 v168; // xmm6
  __m128 v169; // xmm9
  __m128 v170; // xmm8
  __m128 v171; // xmm13
  __m128 v172; // xmm4
  __m128 v173; // xmm0
  __m128 v174; // xmm1
  __m128 v175; // xmm12
  __m128 v176; // xmm15
  __m128 v177; // xmm1
  __m128 v178; // xmm2
  __m128 v179; // xmm0
  __m128 v180; // xmm10
  __m128 v181; // xmm5
  __m128 v182; // xmm2
  __m128 v183; // xmm15
  __m128 v184; // xmm6
  __m128 v185; // xmm4
  __m128 v186; // xmm15
  __m128 v187; // xmm7
  __m128 v188; // xmm9
  __m128 v189; // xmm1
  __m128 v190; // xmm5
  __m128 v191; // xmm4
  __m128 v192; // xmm5
  __m128 v193; // xmm2
  __m128 v194; // xmm5
  __m128 v195; // xmm1
  __m128 v196; // xmm0
  __m128 v197; // xmm2
  __m128 v198; // xmm5
  __m128 v199; // xmm2
  __m128 v200; // xmm0
  __m128 v201; // xmm1
  __m128 v202; // xmm4
  __m128 v203; // xmm3
  __m128 v204; // xmm2
  __m128 v205; // xmm5
  __m128 v206; // xmm0
  __m128 v207; // xmm1
  __m128 v208; // xmm3
  __m128 v209; // xmm0
  __m128 v210; // xmm2
  __m128 v211; // xmm1
  __m128 v212; // xmm0
  __m128 v213; // xmm12
  __m128 v214; // xmm10
  __m128 v215; // xmm1
  __m128 v216; // xmm0
  __m128 v217; // xmm0
  __m128 v218; // xmm1
  float *v219; // rsi
  __m128 v220; // xmm15
  __m128 v221; // xmm10
  __m128 v222; // xmm13
  __m128 v223; // xmm3
  __m128 v224; // xmm5
  __m128 v225; // xmm4
  __m128 v226; // xmm1
  __m128 v227; // xmm1
  __m128 v228; // xmm5
  __m128 v229; // xmm4
  __m128 v230; // xmm3
  __m128 v231; // xmm5
  __m128 v232; // xmm2
  __m128 v233; // xmm6
  __m128 v234; // xmm14
  __m128 v235; // xmm7
  __m128 v236; // xmm9
  __m128 v237; // xmm4
  __m128 v238; // xmm11
  __m128 v239; // xmm15
  __m128 v240; // xmm2
  __m128 v241; // xmm14
  __m128 v242; // xmm8
  __m128 v243; // xmm0
  __m128 v244; // xmm12
  __m128 v245; // xmm9
  __m128 v246; // xmm13
  __m128 v247; // xmm9
  __m128 v248; // xmm4
  __m128 v249; // xmm7
  __m128 v250; // xmm0
  __m128 v251; // xmm4
  __m128 v252; // xmm7
  __m128 v253; // xmm10
  __m128 v254; // xmm1
  __m128 v255; // xmm6
  __m128 v256; // xmm1
  __m128 v257; // xmm7
  __m128 v258; // xmm4
  __m128 v259; // xmm1
  __m128 v260; // xmm7
  __m128 v261; // xmm0
  __m128 v262; // xmm11
  __m128 v263; // xmm8
  __m128 v264; // xmm2
  __m128 v265; // xmm5
  __m128 v266; // xmm3
  __m128 v267; // xmm7
  __m128 v268; // xmm13
  __m128 v269; // xmm3
  __m128 v270; // xmm2
  __m128 v271; // xmm0
  __m128 v272; // xmm3
  __m128 v273; // xmm9
  __m128 v274; // xmm6
  __m128 v275; // xmm1
  __m128 v276; // xmm1
  __m128 v277; // xmm0
  __m128 v278; // xmm0
  __m128 v279; // xmm2
  __m128 v280; // xmm0
  __m128 v281; // xmm0
  __m128 v282; // xmm1
  __m128 v283; // xmm1
  __m128 v284; // xmm5
  __m128 v285; // xmm5
  __m128 v286; // xmm6
  __m128 v287; // xmm6
  __m128 v288; // xmm2
  __m128 v289; // xmm6
  __m128 v290; // xmm0
  __m128 v291; // xmm2
  __m128 v292; // xmm4
  __m128 v293; // xmm15
  __m128 v294; // xmm14
  __m128 v295; // xmm1
  __m128 v296; // xmm14
  __m128 v297; // xmm3
  __m128 v298; // xmm0
  __m128 v299; // xmm3
  __m128 v300; // xmm2
  __m128 v301; // xmm4
  __m128 v302; // xmm1
  __m128 v303; // xmm2
  __m128 v304; // xmm4
  __m128 v305; // xmm0
  __m128 v306; // xmm2
  __m128 v307; // xmm4
  __m128 v308; // xmm5
  __m128 v309; // xmm2
  __m128 v310; // xmm6
  __m128 v311; // xmm10
  __m128 v312; // xmm4
  __m128 v313; // xmm10
  __m128 v314; // xmm7
  __m128 v315; // xmm7
  __m128 v316; // xmm3
  __m128 v317; // xmm3
  __m128 v318; // xmm4
  __m128 v319; // xmm15
  __m128 v320; // xmm0
  __m128 v321; // xmm1
  __m128 v322; // xmm1
  __m128 v323; // xmm0
  __m128 v324; // xmm2
  __m128 v325; // xmm2
  __m128 v326; // xmm10
  __m128 v327; // xmm3
  __m128 v328; // xmm0
  __m128 v329; // xmm10
  __m128 v330; // xmm10
  int log2n; // [rsp+0h] [rbp-1C8h]
  int v332; // [rsp+0h] [rbp-1C8h]
  __m128 v333; // [rsp+0h] [rbp-1C8h]
  __m128 v334; // [rsp+0h] [rbp-1C8h]
  __m128 v336; // [rsp+10h] [rbp-1B8h]
  __m128 v337; // [rsp+10h] [rbp-1B8h]
  float *trig; // [rsp+20h] [rbp-1A8h]
  __m128 v339; // [rsp+20h] [rbp-1A8h]
  __m128 v340; // [rsp+20h] [rbp-1A8h]
  __m128 v341; // [rsp+20h] [rbp-1A8h]
  __m128 v342; // [rsp+30h] [rbp-198h]
  __m128 v343; // [rsp+40h] [rbp-188h]
  __m128 v344; // [rsp+40h] [rbp-188h]
  __m128 v345; // [rsp+50h] [rbp-178h]
  __m128 v346; // [rsp+50h] [rbp-178h]
  __m128 v347; // [rsp+60h] [rbp-168h]
  __m128 v348; // [rsp+70h] [rbp-158h]
  __m128 v349; // [rsp+80h] [rbp-148h]
  __m128 v350; // [rsp+90h] [rbp-138h]
  __m128 v351; // [rsp+A0h] [rbp-128h]
  __m128 v352; // [rsp+B0h] [rbp-118h]
  __m128 v353; // [rsp+C0h] [rbp-108h]
  __m128 v354; // [rsp+D0h] [rbp-F8h]
  __m128 v355; // [rsp+E0h] [rbp-E8h]
  __m128 v356; // [rsp+F0h] [rbp-D8h]
  __m128 v357; // [rsp+100h] [rbp-C8h]
  __m128 v358; // [rsp+110h] [rbp-B8h]
  __m128 v359; // [rsp+120h] [rbp-A8h]
  __m128 v360; // [rsp+130h] [rbp-98h]
  __m128 v361; // [rsp+140h] [rbp-88h]
  __m128 v362; // [rsp+150h] [rbp-78h]
  __m128 v363; // [rsp+160h] [rbp-68h]
  __m128 v364; // [rsp+170h] [rbp-58h]
  __m128 v365; // [rsp+180h] [rbp-48h]

  log2n = init->log2n;
  if ( log2n >= 7 )
  {
    v3 = &x[points - 1];
    v4 = &x[(points >> 1) - 8];
    trig = init->trig;
    v5 = trig + 13;
    do
    {
      v6 = v4[6];
      v7 = *v3;
      v8 = *(v3 - 1) - v6;
      v9 = *v3 - v4[7];
      *(v3 - 1) = *(v3 - 1) + v6;
      *v3 = v7 + v4[7];
      v4[6] = (float)(*(v5 - 13) * v8) + (float)(*(v5 - 12) * v9);
      v4[7] = (float)(v9 * *(v5 - 13)) - (float)(v8 * *(v5 - 12));
      v10 = v4[4];
      v11 = *(v3 - 2);
      v12 = *(v3 - 3) - v10;
      v13 = v11 - v4[5];
      *(v3 - 3) = *(v3 - 3) + v10;
      *(v3 - 2) = v11 + v4[5];
      v4[4] = (float)(*(v5 - 9) * v12) + (float)(*(v5 - 8) * v13);
      v4[5] = (float)(v13 * *(v5 - 9)) - (float)(v12 * *(v5 - 8));
      v14 = v4[2];
      v15 = *(v3 - 4);
      v16 = *(v3 - 5) - v14;
      v17 = v15 - v4[3];
      *(v3 - 5) = *(v3 - 5) + v14;
      *(v3 - 4) = v15 + v4[3];
      v4[2] = (float)(*(v5 - 5) * v16) + (float)(*(v5 - 4) * v17);
      v4[3] = (float)(v17 * *(v5 - 5)) - (float)(v16 * *(v5 - 4));
      v18 = *(v3 - 6);
      v19 = *(v3 - 7) - *v4;
      v20 = v18 - v4[1];
      *(v3 - 7) = *(v3 - 7) + *v4;
      *(v3 - 6) = v18 + v4[1];
      *v4 = (float)(*(v5 - 1) * v19) + (float)(*v5 * v20);
      v4[1] = (float)(v20 * *(v5 - 1)) - (float)(v19 * *v5);
      v4 -= 8;
      v3 -= 8;
      v5 += 16;
    }
    while ( v4 >= x );
    if ( log2n >= 8 )
    {
      v332 = log2n - 6;
      v21 = 1;
      do
      {
        if ( v21 != 31 )
        {
          v22 = points >> v21;
          v23 = 4 << v21;
          v24 = &x[v22 - 1];
          v25 = 0;
          do
          {
            v26 = &x[v22 * v25];
            v27 = &v26[(points >> v21 >> 1) - 8];
            v28 = trig;
            v29 = v24;
            do
            {
              v30 = v27[6];
              v31 = *v29;
              v32 = *(v29 - 1) - v30;
              v33 = *v29 - v27[7];
              *(v29 - 1) = *(v29 - 1) + v30;
              *v29 = v31 + v27[7];
              v27[6] = (float)(*v28 * v32) + (float)(v28[1] * v33);
              v27[7] = (float)(v33 * *v28) - (float)(v32 * v28[1]);
              v34 = v27[4];
              v35 = *(v29 - 2);
              v36 = *(v29 - 3) - v34;
              v37 = v35 - v27[5];
              *(v29 - 3) = *(v29 - 3) + v34;
              *(v29 - 2) = v35 + v27[5];
              v27[4] = (float)(v28[v23] * v36) + (float)(v28[v23 + 1] * v37);
              v27[5] = (float)(v37 * v28[v23]) - (float)(v36 * v28[v23 + 1]);
              v38 = v27[2];
              v39 = *(v29 - 4);
              v40 = *(v29 - 5) - v38;
              v41 = v39 - v27[3];
              *(v29 - 5) = *(v29 - 5) + v38;
              *(v29 - 4) = v39 + v27[3];
              v27[2] = (float)(v28[2 * v23] * v40) + (float)(v28[2 * v23 + 1] * v41);
              v27[3] = (float)(v41 * v28[2 * v23]) - (float)(v40 * v28[2 * v23 + 1]);
              v42 = *(v29 - 6);
              v43 = *(v29 - 7) - *v27;
              v44 = v42 - v27[1];
              *(v29 - 7) = *(v29 - 7) + *v27;
              *(v29 - 6) = v42 + v27[1];
              *v27 = (float)(v28[3 * v23] * v43) + (float)(v28[3 * v23 + 1] * v44);
              v27[1] = (float)(v44 * v28[3 * v23]) - (float)(v43 * v28[3 * v23 + 1]);
              v27 -= 8;
              v29 -= 8;
              v28 += 4 * (4 << v21);
            }
            while ( v27 >= v26 );
            ++v25;
            v24 += v22;
          }
          while ( v25 < 1 << v21 );
        }
        ++v21;
      }
      while ( v21 != v332 );
    }
  }
  if ( points > 0 )
  {
    v45 = points;
    v46 = ((unsigned __int64)(points - 1LL) >> 5) + 1;
    if ( v46 <= 3 )
    {
      v47 = 0;
LABEL_18:
      v219 = x + 28;
      do
      {
        v220 = *(__m128 *)&v219[v47 - 28];
        v221 = *(__m128 *)&v219[v47 - 24];
        v222 = *(__m128 *)&v219[v47 - 20];
        v223 = *(__m128 *)&v219[v47 - 16];
        v224 = *(__m128 *)&v219[v47];
        v225 = _mm_shuffle_ps(_mm_shuffle_ps(v221, v224, 17), v224, 226);
        v226 = _mm_sub_ps(v224, v223);
        v334 = _mm_movehl_ps(v226, v226);
        v219[v47 - 14] = v334.m128_f32[0];
        LODWORD(v219[v47 - 13]) = _mm_shuffle_ps(v226, v226, 231).m128_u32[0];
        v341 = _mm_add_ps(v224, v223);
        *(__m128 *)&v219[v47] = v341;
        v227 = *(__m128 *)&v219[v47 - 8];
        v228 = _mm_sub_ps(_mm_unpacklo_ps(v224, v221), _mm_unpacklo_ps(v223, v227));
        v229 = _mm_sub_ps(v225, _mm_shuffle_ps(_mm_shuffle_ps(v227, v223, 17), v223, 226));
        v230 = _mm_sub_ps(
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v228, v229, 16), v229, 226), (__m128)xmmword_3EB450),
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v229, v228, 16), v228, 226), (__m128)xmmword_3E9240));
        v231 = _mm_add_ps(_mm_mul_ps(v228, (__m128)xmmword_3EB460), _mm_mul_ps(v229, (__m128)xmmword_3E8BA0));
        v232 = *(__m128 *)&v219[v47 - 12];
        v233 = _mm_movehl_ps(v220, v220);
        v234 = *(__m128 *)&v219[v47 - 4];
        v235 = _mm_shuffle_ps(_mm_shuffle_ps(v220, v234, 17), v234, 226);
        v236 = _mm_movehl_ps(v234, v234);
        v237 = _mm_unpacklo_ps(v234, v220);
        v238 = _mm_unpacklo_ps(v222, v232);
        v239 = _mm_add_ps(v220, v232);
        v240 = _mm_movehl_ps(v232, v232);
        v241 = _mm_add_ps(v234, v222);
        v242 = _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)&v219[v47 - 12], v222, 17), v222, 226);
        v243 = _mm_movehl_ps(v222, v222);
        v244 = _mm_sub_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v236, v233, 1), v233, 226),
                 _mm_shuffle_ps(_mm_shuffle_ps(v243, v240, 1), v240, 226));
        v245 = _mm_sub_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v236, v233, 16), v233, 226),
                 _mm_shuffle_ps(_mm_shuffle_ps(v243, v240, 16), v240, 226));
        v246 = _mm_mul_ps(_mm_sub_ps(v245, v244), (__m128)xmmword_3E9FF0);
        v247 = _mm_mul_ps(
                 _mm_add_ps(
                   _mm_shuffle_ps(_mm_shuffle_ps(v245, v244, 16), v244, 226),
                   _mm_shuffle_ps(_mm_shuffle_ps(v244, v245, 16), v245, 226)),
                 (__m128)xmmword_3E9FF0);
        *(__m128 *)&v219[v47 - 18] = _mm_shuffle_ps(_mm_movelh_ps(v246, v247), _mm_movelh_ps(v230, v231), 153);
        *(__m128 *)&v219[v47 - 4] = v241;
        v248 = _mm_sub_ps(v237, v238);
        v249 = _mm_sub_ps(v235, v242);
        v250 = _mm_sub_ps(
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v248, v249, 16), v249, 226), (__m128)xmmword_3E9240),
                 _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v249, v248, 16), v248, 226), (__m128)xmmword_3EB450));
        v240.m128_f32[0] = _mm_shuffle_ps(v250, v250, 229).m128_f32[0];
        v219[v47 - 20] = v240.m128_f32[0];
        v251 = _mm_add_ps(_mm_mul_ps(v248, (__m128)xmmword_3E8BA0), _mm_mul_ps(v249, (__m128)xmmword_3EB460));
        v219[v47 - 19] = v251.m128_f32[0];
        v252 = _mm_movehl_ps(v221, v221);
        v253 = _mm_add_ps(v221, v227);
        v254 = _mm_movehl_ps(v227, v227);
        v255 = _mm_sub_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v254, v252, 16), v252, 226),
                 _mm_shuffle_ps(_mm_shuffle_ps(v252, v254, 16), v254, 226));
        LODWORD(v219[v47 - 21]) = _mm_shuffle_ps(v255, v255, 229).m128_u32[0];
        v256 = v250;
        v256.m128_f32[0] = v250.m128_f32[0] - v251.m128_f32[0];
        v257 = _mm_shuffle_ps(v251, v251, 229);
        v257.m128_f32[0] = v257.m128_f32[0] - v240.m128_f32[0];
        v258 = _mm_add_ps(v251, v250);
        v259 = _mm_shuffle_ps(v256, v256, 224);
        v260 = _mm_shuffle_ps(v257, v257, 224);
        v261 = _mm_sub_ps(v259, v260);
        v262 = _mm_sub_ps(v246, v247);
        v263 = v231;
        v264 = v231;
        v264.m128_f32[0] = v231.m128_f32[0] - v230.m128_f32[0];
        v265 = _mm_add_ps(v231, v230);
        v266 = _mm_shuffle_ps(v230, v230, 229);
        *(__m128 *)&v219[v47 - 8] = v253;
        *(__m128 *)&v219[v47 - 12] = v239;
        v267 = _mm_mul_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v260, v259), v261, 1), v261, 226),
                 (__m128)xmmword_3E9FF0);
        v268 = _mm_add_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v246, v247, 16), v247, 226),
                 _mm_shuffle_ps(_mm_shuffle_ps(v247, v246, 16), v246, 226));
        v266.m128_f32[0] = v266.m128_f32[0] - _mm_shuffle_ps(v263, v263, 229).m128_f32[0];
        v269 = _mm_shuffle_ps(v266, v266, 224);
        v270 = _mm_shuffle_ps(v264, v264, 224);
        v271 = _mm_add_ps(v269, v270);
        v272 = _mm_mul_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v269, v270), v271, 1), v271, 226),
                 (__m128)xmmword_3E9FF0);
        v273 = _mm_sub_ps(v334, v255);
        v274 = _mm_add_ps(v255, v334);
        v263.m128_f32[0] = _mm_shuffle_ps(v272, v272, 229).m128_f32[0];
        v275 = _mm_sub_ps(v272, v267);
        v272.m128_f32[0] = v272.m128_f32[0] + v267.m128_f32[0];
        v267.m128_f32[0] = _mm_shuffle_ps(v267, v267, 229).m128_f32[0] + v263.m128_f32[0];
        v219[v47 - 22] = (float)(v273.m128_f32[0] + v262.m128_f32[0]) + v267.m128_f32[0];
        v219[v47 - 24] = (float)(v273.m128_f32[0] + v262.m128_f32[0]) - v267.m128_f32[0];
        v276 = _mm_movelh_ps(v275, v275);
        v277 = _mm_sub_ps(v273, v262);
        v278 = _mm_movelh_ps(v277, v277);
        v262.m128_f32[0] = _mm_shuffle_ps(v262, v262, 229).m128_f32[0] + _mm_shuffle_ps(v273, v273, 229).m128_f32[0];
        v279 = _mm_shuffle_ps(_mm_add_ps(v278, v276), _mm_sub_ps(v278, v276), 156);
        *(__m128 *)&v219[v47 - 28] = _mm_shuffle_ps(v279, v279, 120);
        v219[v47 - 21] = v262.m128_f32[0] + v272.m128_f32[0];
        v219[v47 - 23] = v262.m128_f32[0] - v272.m128_f32[0];
        v280 = _mm_sub_ps(v265, v258);
        v281 = _mm_movelh_ps(v280, v280);
        v282 = _mm_sub_ps(v274, v268);
        v283 = _mm_movelh_ps(v282, v282);
        v284 = _mm_add_ps(v265, v258);
        v285 = _mm_shuffle_ps(v284, v284, 17);
        v286 = _mm_add_ps(v274, v268);
        v287 = _mm_movelh_ps(v286, v286);
        v288 = _mm_shuffle_ps(_mm_add_ps(v283, v281), _mm_sub_ps(v283, v281), 156);
        *(__m128 *)&v219[v47 - 20] = _mm_shuffle_ps(v288, v288, 120);
        v281.m128_u64[0] = _mm_sub_ps(v287, v285).m128_u64[0];
        v289 = _mm_add_ps(v287, v285);
        v289.m128_u64[0] = v281.m128_u64[0];
        *(__m128 *)&v219[v47 - 16] = v289;
        v290 = _mm_shuffle_ps(v239, v239, 225);
        v291 = v239;
        v292 = v241;
        v293 = _mm_add_ps(v239, v241);
        v294 = _mm_shuffle_ps(v241, v241, 225);
        v295 = _mm_sub_ps(v290, v294);
        v296 = _mm_add_ps(v294, v290);
        v297 = _mm_shuffle_ps(v295, v295, 225);
        v298 = _mm_sub_ps(v295, v297);
        v299 = _mm_mul_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(_mm_add_ps(v297, v295), v298, 1), v298, 226),
                 (__m128)xmmword_3E9FF0);
        v300 = _mm_movehl_ps(v291, v291);
        v301 = _mm_movehl_ps(v292, v292);
        v302 = _mm_sub_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(v301, v300, 16), v300, 226),
                 _mm_shuffle_ps(_mm_shuffle_ps(v300, v301, 16), v301, 226));
        v303 = v341;
        v303.m128_f32[0] = v341.m128_f32[0] - v253.m128_f32[0];
        v304 = _mm_shuffle_ps(v341, v341, 229);
        v304.m128_f32[0] = v304.m128_f32[0] - _mm_shuffle_ps(v253, v253, 229).m128_f32[0];
        v305 = _mm_add_ps(v341, v253);
        v306 = _mm_shuffle_ps(v303, v303, 224);
        v307 = _mm_shuffle_ps(v304, v304, 224);
        v308 = _mm_add_ps(v306, v307);
        v309 = _mm_mul_ps(
                 _mm_shuffle_ps(_mm_shuffle_ps(_mm_sub_ps(v306, v307), v308, 1), v308, 226),
                 (__m128)xmmword_3E9FF0);
        v310 = _mm_movehl_ps(v341, v341);
        v311 = _mm_movehl_ps(v253, v253);
        v312 = _mm_sub_ps(v310, v311);
        v313 = _mm_add_ps(v311, v310);
        v310.m128_f32[0] = _mm_shuffle_ps(v309, v309, 229).m128_f32[0];
        v314 = _mm_sub_ps(v309, v299);
        v309.m128_f32[0] = v309.m128_f32[0] + v299.m128_f32[0];
        v299.m128_f32[0] = _mm_shuffle_ps(v299, v299, 229).m128_f32[0] + v310.m128_f32[0];
        v219[v47 - 6] = (float)(v312.m128_f32[0] + v302.m128_f32[0]) + v299.m128_f32[0];
        v219[v47 - 8] = (float)(v312.m128_f32[0] + v302.m128_f32[0]) - v299.m128_f32[0];
        v315 = _mm_movelh_ps(v314, v314);
        v316 = _mm_sub_ps(v312, v302);
        v317 = _mm_movelh_ps(v316, v316);
        v302.m128_f32[0] = _mm_shuffle_ps(v302, v302, 229).m128_f32[0] + _mm_shuffle_ps(v312, v312, 229).m128_f32[0];
        v318 = _mm_shuffle_ps(_mm_add_ps(v317, v315), _mm_sub_ps(v317, v315), 156);
        *(__m128 *)&v219[v47 - 12] = _mm_shuffle_ps(v318, v318, 120);
        v219[v47 - 5] = v302.m128_f32[0] + v309.m128_f32[0];
        v319 = _mm_movehl_ps(v293, v293);
        v320 = _mm_shuffle_ps(v305, v305, 225);
        v219[v47 - 7] = v302.m128_f32[0] - v309.m128_f32[0];
        v321 = _mm_sub_ps(v320, v296);
        v322 = _mm_movelh_ps(v321, v321);
        v323 = _mm_add_ps(v320, v296);
        v324 = _mm_sub_ps(v313, v319);
        v325 = _mm_movelh_ps(v324, v324);
        v326 = _mm_add_ps(v313, v319);
        v327 = _mm_shuffle_ps(_mm_add_ps(v325, v322), _mm_sub_ps(v325, v322), 156);
        v328 = _mm_shuffle_ps(v323, v323, 17);
        v329 = _mm_movelh_ps(v326, v326);
        *(__m128 *)&v219[v47 - 4] = _mm_shuffle_ps(v327, v327, 120);
        v322.m128_u64[0] = _mm_sub_ps(v329, v328).m128_u64[0];
        v330 = _mm_add_ps(v329, v328);
        v330.m128_u64[0] = v322.m128_u64[0];
        *(__m128 *)&v219[v47] = v330;
        v47 += 32LL;
      }
      while ( v47 < v45 );
      return;
    }
    v48 = v46 & 0xFFFFFFFFFFFFFFFCLL;
    v47 = 32 * (v46 & 0xFFFFFFFFFFFFFFFCLL);
    v49 = 0;
    do
    {
      v50 = v49 << 7;
      v51 = (v49 << 7) | 0x80;
      v52 = (v49 << 7) | 0x100;
      v53 = (v49 << 7) | 0x180;
      v54 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 30]), (__m128)*(unsigned int *)((char *)x + v51 + 120)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 120),
                (__m128)*(unsigned int *)((char *)x + v53 + 120)));
      v55 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 14]), (__m128)*(unsigned int *)((char *)x + v51 + 56)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 56),
                (__m128)*(unsigned int *)((char *)x + v53 + 56)));
      v56 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 15]), (__m128)*(unsigned int *)((char *)x + v51 + 60)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 60),
                (__m128)*(unsigned int *)((char *)x + v53 + 60)));
      v57 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 31]), (__m128)*(unsigned int *)((char *)x + v51 + 124)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 124),
                (__m128)*(unsigned int *)((char *)x + v53 + 124)));
      v365 = _mm_add_ps(v55, v54);
      *(float *)((char *)x + v50 + 120) = v365.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 120) = _mm_shuffle_ps(v365, v365, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 120) = _mm_movehl_ps(v365, v365).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 120) = _mm_shuffle_ps(v365, v365, 231).m128_u32[0];
      v364 = _mm_add_ps(v57, v56);
      *(float *)((char *)x + v50 + 124) = v364.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 124) = _mm_shuffle_ps(v364, v364, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 124) = _mm_movehl_ps(v364, v364).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 124) = _mm_shuffle_ps(v364, v364, 231).m128_u32[0];
      v359 = _mm_sub_ps(v54, v55);
      *(float *)((char *)x + v50 + 56) = v359.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 56) = _mm_shuffle_ps(v359, v359, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 56) = _mm_movehl_ps(v359, v359).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 56) = _mm_shuffle_ps(v359, v359, 231).m128_u32[0];
      v358 = _mm_sub_ps(v57, v56);
      *(float *)((char *)x + v50 + 60) = v358.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 60) = _mm_shuffle_ps(v358, v358, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 60) = _mm_movehl_ps(v358, v358).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 60) = _mm_shuffle_ps(v358, v358, 231).m128_u32[0];
      v58 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 28]), (__m128)*(unsigned int *)((char *)x + v51 + 112)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 112),
                (__m128)*(unsigned int *)((char *)x + v53 + 112)));
      v59 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 12]), (__m128)*(unsigned int *)((char *)x + v51 + 48)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 48),
                (__m128)*(unsigned int *)((char *)x + v53 + 48)));
      v60 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 13]), (__m128)*(unsigned int *)((char *)x + v51 + 52)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 52),
                (__m128)*(unsigned int *)((char *)x + v53 + 52)));
      v61 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 29]), (__m128)*(unsigned int *)((char *)x + v51 + 116)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 116),
                (__m128)*(unsigned int *)((char *)x + v53 + 116)));
      v62 = _mm_sub_ps(v58, v59);
      v63 = _mm_sub_ps(v61, v60);
      v363 = _mm_add_ps(v59, v58);
      *(float *)((char *)x + v50 + 112) = v363.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 112) = _mm_shuffle_ps(v363, v363, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 112) = _mm_movehl_ps(v363, v363).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 112) = _mm_shuffle_ps(v363, v363, 231).m128_u32[0];
      v362 = _mm_add_ps(v61, v60);
      *(float *)((char *)x + v50 + 116) = v362.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 116) = _mm_shuffle_ps(v362, v362, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 116) = _mm_movehl_ps(v362, v362).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 116) = _mm_shuffle_ps(v362, v362, 231).m128_u32[0];
      v343 = _mm_sub_ps(_mm_mul_ps(v62, (__m128)xmmword_3E5390), _mm_mul_ps(v63, (__m128)xmmword_3E78F0));
      *(float *)((char *)x + v50 + 48) = v343.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 48) = _mm_shuffle_ps(v343, v343, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 48) = _mm_movehl_ps(v343, v343).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 48) = _mm_shuffle_ps(v343, v343, 231).m128_u32[0];
      v354 = _mm_add_ps(_mm_mul_ps(v63, (__m128)xmmword_3E5390), _mm_mul_ps(v62, (__m128)xmmword_3E78F0));
      *(float *)((char *)x + v50 + 52) = v354.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 52) = _mm_shuffle_ps(v354, v354, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 52) = _mm_movehl_ps(v354, v354).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 52) = _mm_shuffle_ps(v354, v354, 231).m128_u32[0];
      v64 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 26]), (__m128)*(unsigned int *)((char *)x + v51 + 104)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 104),
                (__m128)*(unsigned int *)((char *)x + v53 + 104)));
      v65 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 10]), (__m128)*(unsigned int *)((char *)x + v51 + 40)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 40),
                (__m128)*(unsigned int *)((char *)x + v53 + 40)));
      v66 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 11]), (__m128)*(unsigned int *)((char *)x + v51 + 44)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 44),
                (__m128)*(unsigned int *)((char *)x + v53 + 44)));
      v67 = _mm_sub_ps(v64, v65);
      v68 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 27]), (__m128)*(unsigned int *)((char *)x + v51 + 108)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 108),
                (__m128)*(unsigned int *)((char *)x + v53 + 108)));
      v69 = _mm_sub_ps(v68, v66);
      v70 = _mm_add_ps(v65, v64);
      *(float *)((char *)x + v50 + 104) = v70.m128_f32[0];
      v361 = v70;
      *(_DWORD *)((char *)x + v51 + 104) = _mm_shuffle_ps(v70, v70, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 104) = _mm_movehl_ps(v70, v70).m128_u32[0];
      v360 = _mm_add_ps(v68, v66);
      *(_DWORD *)((char *)x + v53 + 104) = _mm_shuffle_ps(v70, v70, 231).m128_u32[0];
      *(float *)((char *)x + v50 + 108) = v360.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 108) = _mm_shuffle_ps(v360, v360, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 108) = _mm_movehl_ps(v360, v360).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 108) = _mm_shuffle_ps(v360, v360, 231).m128_u32[0];
      v352 = _mm_mul_ps(_mm_sub_ps(v67, v69), (__m128)xmmword_3EA320);
      *(float *)((char *)x + v50 + 40) = v352.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 40) = _mm_shuffle_ps(v352, v352, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 40) = _mm_movehl_ps(v352, v352).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 40) = _mm_shuffle_ps(v352, v352, 231).m128_u32[0];
      v349 = _mm_mul_ps(_mm_add_ps(v69, v67), (__m128)xmmword_3EA320);
      *(float *)((char *)x + v50 + 44) = v349.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 44) = _mm_shuffle_ps(v349, v349, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 44) = _mm_movehl_ps(v349, v349).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 44) = _mm_shuffle_ps(v349, v349, 231).m128_u32[0];
      v71 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 24]), (__m128)*(unsigned int *)((char *)x + v51 + 96)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 96),
                (__m128)*(unsigned int *)((char *)x + v53 + 96)));
      v72 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 8]), (__m128)*(unsigned int *)((char *)x + v51 + 32)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 32),
                (__m128)*(unsigned int *)((char *)x + v53 + 32)));
      v73 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 9]), (__m128)*(unsigned int *)((char *)x + v51 + 36)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 36),
                (__m128)*(unsigned int *)((char *)x + v53 + 36)));
      v74 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 25]), (__m128)*(unsigned int *)((char *)x + v51 + 100)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 100),
                (__m128)*(unsigned int *)((char *)x + v53 + 100)));
      v75 = _mm_sub_ps(v71, v72);
      v76 = _mm_add_ps(v72, v71);
      *(float *)((char *)x + v50 + 96) = v76.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 96) = _mm_shuffle_ps(v76, v76, 229).m128_u32[0];
      v357 = v76;
      *(_DWORD *)((char *)x + v52 + 96) = _mm_movehl_ps(v76, v76).m128_u32[0];
      v77 = _mm_sub_ps(v74, v73);
      v356 = _mm_add_ps(v74, v73);
      *(_DWORD *)((char *)x + v53 + 96) = _mm_shuffle_ps(v76, v76, 231).m128_u32[0];
      *(float *)((char *)x + v50 + 100) = v356.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 100) = _mm_shuffle_ps(v356, v356, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 100) = _mm_movehl_ps(v356, v356).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 100) = _mm_shuffle_ps(v356, v356, 231).m128_u32[0];
      v78 = _mm_sub_ps(_mm_mul_ps(v75, (__m128)xmmword_3E78F0), _mm_mul_ps(v77, (__m128)xmmword_3E5390));
      *(float *)((char *)x + v50 + 32) = v78.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 32) = _mm_shuffle_ps(v78, v78, 229).m128_u32[0];
      v350 = v78;
      *(_DWORD *)((char *)x + v52 + 32) = _mm_movehl_ps(v78, v78).m128_u32[0];
      v79 = _mm_add_ps(_mm_mul_ps(v75, (__m128)xmmword_3E5390), _mm_mul_ps(v77, (__m128)xmmword_3E78F0));
      *(_DWORD *)((char *)x + v53 + 32) = _mm_shuffle_ps(v78, v78, 231).m128_u32[0];
      *(float *)((char *)x + v50 + 36) = v79.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 36) = _mm_shuffle_ps(v79, v79, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 36) = _mm_movehl_ps(v79, v79).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 36) = _mm_shuffle_ps(v79, v79, 231).m128_u32[0];
      v80 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 22]), (__m128)*(unsigned int *)((char *)x + v51 + 88)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 88),
                (__m128)*(unsigned int *)((char *)x + v53 + 88)));
      v81 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 6]), (__m128)*(unsigned int *)((char *)x + v51 + 24)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 24),
                (__m128)*(unsigned int *)((char *)x + v53 + 24)));
      v82 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 7]), (__m128)*(unsigned int *)((char *)x + v51 + 28)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 28),
                (__m128)*(unsigned int *)((char *)x + v53 + 28)));
      v83 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 23]), (__m128)*(unsigned int *)((char *)x + v51 + 92)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 92),
                (__m128)*(unsigned int *)((char *)x + v53 + 92)));
      v339 = _mm_add_ps(v81, v80);
      *(float *)((char *)x + v50 + 88) = v339.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 88) = _mm_shuffle_ps(v339, v339, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 88) = _mm_movehl_ps(v339, v339).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 88) = _mm_shuffle_ps(v339, v339, 231).m128_u32[0];
      v347 = _mm_sub_ps(v82, v83);
      v355 = _mm_add_ps(v83, v82);
      *(float *)((char *)x + v50 + 92) = v355.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 92) = _mm_shuffle_ps(v355, v355, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 92) = _mm_movehl_ps(v355, v355).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 92) = _mm_shuffle_ps(v355, v355, 231).m128_u32[0];
      v345 = _mm_sub_ps(v80, v81);
      *(float *)((char *)x + v50 + 28) = v345.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 28) = _mm_shuffle_ps(v345, v345, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 28) = _mm_movehl_ps(v345, v345).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 28) = _mm_shuffle_ps(v345, v345, 231).m128_u32[0];
      v84 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 4]), (__m128)*(unsigned int *)((char *)x + v51 + 16)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 16),
                (__m128)*(unsigned int *)((char *)x + v53 + 16)));
      v85 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 5]), (__m128)*(unsigned int *)((char *)x + v51 + 20)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 20),
                (__m128)*(unsigned int *)((char *)x + v53 + 20)));
      v86 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 20]), (__m128)*(unsigned int *)((char *)x + v51 + 80)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 80),
                (__m128)*(unsigned int *)((char *)x + v53 + 80)));
      v87 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 21]), (__m128)*(unsigned int *)((char *)x + v51 + 84)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 84),
                (__m128)*(unsigned int *)((char *)x + v53 + 84)));
      v88 = _mm_sub_ps(v84, v86);
      v333 = _mm_add_ps(v86, v84);
      *(float *)((char *)x + v50 + 80) = v333.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 80) = _mm_shuffle_ps(v333, v333, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 80) = _mm_movehl_ps(v333, v333).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 80) = _mm_shuffle_ps(v333, v333, 231).m128_u32[0];
      v89 = _mm_sub_ps(v85, v87);
      v353 = _mm_add_ps(v87, v85);
      *(float *)((char *)x + v50 + 84) = v353.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 84) = _mm_shuffle_ps(v353, v353, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 84) = _mm_movehl_ps(v353, v353).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 84) = _mm_shuffle_ps(v353, v353, 231).m128_u32[0];
      v90 = _mm_add_ps(_mm_mul_ps(v88, (__m128)xmmword_3E78F0), _mm_mul_ps(v89, (__m128)xmmword_3E5390));
      v91 = _mm_sub_ps(_mm_mul_ps(v89, (__m128)xmmword_3E78F0), _mm_mul_ps(v88, (__m128)xmmword_3E5390));
      v92 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 2]), (__m128)*(unsigned int *)((char *)x + v51 + 8)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 8),
                (__m128)*(unsigned int *)((char *)x + v53 + 8)));
      v93 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 3]), (__m128)*(unsigned int *)((char *)x + v51 + 12)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 12),
                (__m128)*(unsigned int *)((char *)x + v53 + 12)));
      v94 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 18]), (__m128)*(unsigned int *)((char *)x + v51 + 72)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 72),
                (__m128)*(unsigned int *)((char *)x + v53 + 72)));
      v95 = _mm_movelh_ps(
              _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 19]), (__m128)*(unsigned int *)((char *)x + v51 + 76)),
              _mm_unpacklo_ps(
                (__m128)*(unsigned int *)((char *)x + v52 + 76),
                (__m128)*(unsigned int *)((char *)x + v53 + 76)));
      v96 = _mm_sub_ps(v92, v94);
      v351 = _mm_add_ps(v94, v92);
      *(float *)((char *)x + v50 + 72) = v351.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 72) = _mm_shuffle_ps(v351, v351, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 72) = _mm_movehl_ps(v351, v351).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 72) = _mm_shuffle_ps(v351, v351, 231).m128_u32[0];
      v97 = _mm_sub_ps(v93, v95);
      v98 = _mm_add_ps(v95, v93);
      *(float *)((char *)x + v50 + 76) = v98.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 76) = _mm_shuffle_ps(v98, v98, 229).m128_u32[0];
      v336 = v98;
      *(_DWORD *)((char *)x + v52 + 76) = _mm_movehl_ps(v98, v98).m128_u32[0];
      v99 = _mm_add_ps(v96, v97);
      v100 = _mm_sub_ps(v97, v96);
      *(_DWORD *)((char *)x + v53 + 76) = _mm_shuffle_ps(v98, v98, 231).m128_u32[0];
      v101 = _mm_movelh_ps(
               _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49]), (__m128)*(unsigned int *)((char *)x + v51)),
               _mm_unpacklo_ps((__m128)*(unsigned int *)((char *)x + v52), (__m128)*(unsigned int *)((char *)x + v53)));
      v102 = _mm_movelh_ps(
               _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 1]), (__m128)*(unsigned int *)((char *)x + v51 + 4)),
               _mm_unpacklo_ps(
                 (__m128)*(unsigned int *)((char *)x + v52 + 4),
                 (__m128)*(unsigned int *)((char *)x + v53 + 4)));
      v103 = _mm_movelh_ps(
               _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 16]), (__m128)*(unsigned int *)((char *)x + v51 + 64)),
               _mm_unpacklo_ps(
                 (__m128)*(unsigned int *)((char *)x + v52 + 64),
                 (__m128)*(unsigned int *)((char *)x + v53 + 64)));
      v104 = _mm_movelh_ps(
               _mm_unpacklo_ps((__m128)LODWORD(x[32 * v49 + 17]), (__m128)*(unsigned int *)((char *)x + v51 + 68)),
               _mm_unpacklo_ps(
                 (__m128)*(unsigned int *)((char *)x + v52 + 68),
                 (__m128)*(unsigned int *)((char *)x + v53 + 68)));
      v105 = _mm_sub_ps(v101, v103);
      v348 = _mm_add_ps(v103, v101);
      *(float *)((char *)x + v50 + 64) = v348.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 64) = _mm_shuffle_ps(v348, v348, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 64) = _mm_movehl_ps(v348, v348).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 64) = _mm_shuffle_ps(v348, v348, 231).m128_u32[0];
      v106 = _mm_sub_ps(v102, v104);
      v342 = _mm_add_ps(v104, v102);
      *(float *)((char *)x + v50 + 68) = v342.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 68) = _mm_shuffle_ps(v342, v342, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 68) = _mm_movehl_ps(v342, v342).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 68) = _mm_shuffle_ps(v342, v342, 231).m128_u32[0];
      v107 = _mm_mul_ps(v99, (__m128)xmmword_3EA320);
      v108 = _mm_sub_ps(v352, v107);
      v109 = _mm_add_ps(v107, v352);
      v110 = _mm_add_ps(_mm_mul_ps(v105, (__m128)xmmword_3E5390), _mm_mul_ps(v106, (__m128)xmmword_3E78F0));
      v111 = _mm_mul_ps(v100, (__m128)xmmword_3EA320);
      v112 = _mm_sub_ps(v111, v349);
      v113 = _mm_add_ps(v111, v349);
      v114 = _mm_sub_ps(v343, v90);
      v344 = _mm_add_ps(v90, v343);
      v115 = _mm_sub_ps(v354, v91);
      v116 = _mm_add_ps(v91, v354);
      v117 = _mm_sub_ps(v114, v115);
      v118 = _mm_add_ps(v115, v114);
      v119 = _mm_sub_ps(_mm_mul_ps(v106, (__m128)xmmword_3E5390), _mm_mul_ps(v105, (__m128)xmmword_3E78F0));
      v120 = _mm_sub_ps(v359, v347);
      v121 = _mm_add_ps(v347, v359);
      v122 = _mm_sub_ps(v110, v350);
      v123 = _mm_add_ps(v110, v350);
      v124 = _mm_sub_ps(v358, v345);
      v346 = _mm_add_ps(v345, v358);
      v125 = _mm_sub_ps(v119, v79);
      v126 = _mm_add_ps(v119, v79);
      v127 = _mm_add_ps(v120, v112);
      v128 = _mm_sub_ps(v120, v112);
      v129 = _mm_add_ps(v125, v122);
      v130 = _mm_sub_ps(v125, v122);
      v131 = _mm_mul_ps(v129, (__m128)xmmword_3EA320);
      v132 = _mm_mul_ps(v117, (__m128)xmmword_3EA320);
      v133 = _mm_add_ps(v132, v131);
      v134 = _mm_sub_ps(v132, v131);
      v135 = _mm_add_ps(v127, v133);
      *(float *)((char *)x + v50 + 24) = v135.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 24) = _mm_shuffle_ps(v135, v135, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 24) = _mm_movehl_ps(v135, v135).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 24) = _mm_shuffle_ps(v135, v135, 231).m128_u32[0];
      v136 = _mm_sub_ps(v127, v133);
      *(float *)((char *)x + v50 + 16) = v136.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 16) = _mm_shuffle_ps(v136, v136, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 16) = _mm_movehl_ps(v136, v136).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 16) = _mm_shuffle_ps(v136, v136, 231).m128_u32[0];
      v137 = _mm_mul_ps(v130, (__m128)xmmword_3EA320);
      v138 = _mm_mul_ps(v118, (__m128)xmmword_3EA320);
      v139 = _mm_sub_ps(v138, v137);
      v140 = _mm_add_ps(v128, v139);
      *(float *)((char *)x + v50) = v140.m128_f32[0];
      *(_DWORD *)((char *)x + v51) = _mm_shuffle_ps(v140, v140, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52) = _mm_movehl_ps(v140, v140).m128_u32[0];
      v141 = _mm_sub_ps(v128, v139);
      *(_DWORD *)((char *)x + v53) = _mm_shuffle_ps(v140, v140, 231).m128_u32[0];
      *(float *)((char *)x + v50 + 8) = v141.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 8) = _mm_shuffle_ps(v141, v141, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 8) = _mm_movehl_ps(v141, v141).m128_u32[0];
      v142 = _mm_add_ps(v138, v137);
      *(_DWORD *)((char *)x + v53 + 8) = _mm_shuffle_ps(v141, v141, 231).m128_u32[0];
      v143 = _mm_sub_ps(v124, v108);
      v144 = _mm_add_ps(v124, v108);
      v145 = _mm_add_ps(v143, v134);
      *(float *)((char *)x + v50 + 12) = v145.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 12) = _mm_shuffle_ps(v145, v145, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 12) = _mm_movehl_ps(v145, v145).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 12) = _mm_shuffle_ps(v145, v145, 231).m128_u32[0];
      v146 = _mm_sub_ps(v143, v134);
      *(float *)((char *)x + v50 + 4) = v146.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 4) = _mm_shuffle_ps(v146, v146, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 4) = _mm_movehl_ps(v146, v146).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 4) = _mm_shuffle_ps(v146, v146, 231).m128_u32[0];
      v147 = _mm_add_ps(v144, v142);
      *(float *)((char *)x + v50 + 28) = v147.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 28) = _mm_shuffle_ps(v147, v147, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 28) = _mm_movehl_ps(v147, v147).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 28) = _mm_shuffle_ps(v147, v147, 231).m128_u32[0];
      v148 = _mm_sub_ps(v144, v142);
      *(float *)((char *)x + v50 + 20) = v148.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 20) = _mm_shuffle_ps(v148, v148, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 20) = _mm_movehl_ps(v148, v148).m128_u32[0];
      v149 = _mm_add_ps(v121, v109);
      v150 = _mm_sub_ps(v121, v109);
      *(_DWORD *)((char *)x + v53 + 20) = _mm_shuffle_ps(v148, v148, 231).m128_u32[0];
      v151 = _mm_add_ps(v344, v123);
      v152 = _mm_sub_ps(v344, v123);
      v153 = _mm_add_ps(v149, v151);
      *(float *)((char *)x + v50 + 56) = v153.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 56) = _mm_shuffle_ps(v153, v153, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 56) = _mm_movehl_ps(v153, v153).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 56) = _mm_shuffle_ps(v153, v153, 231).m128_u32[0];
      v154 = _mm_sub_ps(v149, v151);
      *(float *)((char *)x + v50 + 48) = v154.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 48) = _mm_shuffle_ps(v154, v154, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 48) = _mm_movehl_ps(v154, v154).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 48) = _mm_shuffle_ps(v154, v154, 231).m128_u32[0];
      v155 = _mm_sub_ps(v116, v126);
      v156 = _mm_add_ps(v150, v155);
      *(float *)((char *)x + v50 + 32) = v156.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 32) = _mm_shuffle_ps(v156, v156, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 32) = _mm_movehl_ps(v156, v156).m128_u32[0];
      v157 = _mm_sub_ps(v150, v155);
      *(_DWORD *)((char *)x + v53 + 32) = _mm_shuffle_ps(v156, v156, 231).m128_u32[0];
      *(float *)((char *)x + v50 + 40) = v157.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 40) = _mm_shuffle_ps(v157, v157, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 40) = _mm_movehl_ps(v157, v157).m128_u32[0];
      v158 = _mm_add_ps(v116, v126);
      *(_DWORD *)((char *)x + v53 + 40) = _mm_shuffle_ps(v157, v157, 231).m128_u32[0];
      v159 = _mm_sub_ps(v346, v113);
      v160 = _mm_add_ps(v346, v113);
      v161 = _mm_add_ps(v159, v152);
      *(float *)((char *)x + v50 + 44) = v161.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 44) = _mm_shuffle_ps(v161, v161, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 44) = _mm_movehl_ps(v161, v161).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 44) = _mm_shuffle_ps(v161, v161, 231).m128_u32[0];
      v162 = _mm_sub_ps(v159, v152);
      *(float *)((char *)x + v50 + 36) = v162.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 36) = _mm_shuffle_ps(v162, v162, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 36) = _mm_movehl_ps(v162, v162).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 36) = _mm_shuffle_ps(v162, v162, 231).m128_u32[0];
      v163 = _mm_add_ps(v160, v158);
      *(float *)((char *)x + v50 + 60) = v163.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 60) = _mm_shuffle_ps(v163, v163, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 60) = _mm_movehl_ps(v163, v163).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 60) = _mm_shuffle_ps(v163, v163, 231).m128_u32[0];
      v164 = _mm_sub_ps(v160, v158);
      v165 = _mm_sub_ps(v348, v357);
      v166 = _mm_add_ps(v348, v357);
      v167 = _mm_sub_ps(v342, v356);
      v168 = _mm_add_ps(v165, v167);
      v169 = _mm_sub_ps(v167, v165);
      v170 = _mm_sub_ps(v361, v351);
      v171 = _mm_add_ps(v351, v361);
      v172 = _mm_sub_ps(v336, v360);
      v337 = _mm_add_ps(v336, v360);
      v173 = _mm_sub_ps(v363, v333);
      v174 = _mm_sub_ps(v362, v353);
      v175 = _mm_add_ps(v353, v362);
      v176 = _mm_sub_ps(v173, v174);
      v177 = _mm_add_ps(v174, v173);
      v178 = _mm_sub_ps(v365, v339);
      v340 = _mm_add_ps(v339, v365);
      *(float *)((char *)x + v50 + 52) = v164.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 52) = _mm_shuffle_ps(v164, v164, 229).m128_u32[0];
      v179 = _mm_sub_ps(v364, v355);
      v180 = _mm_add_ps(v355, v364);
      *(_DWORD *)((char *)x + v52 + 52) = _mm_movehl_ps(v164, v164).m128_u32[0];
      v181 = _mm_add_ps(v178, v172);
      v182 = _mm_sub_ps(v178, v172);
      v183 = _mm_mul_ps(v176, (__m128)xmmword_3EA320);
      v184 = _mm_mul_ps(v168, (__m128)xmmword_3EA320);
      v185 = _mm_add_ps(v183, v184);
      v186 = _mm_sub_ps(v183, v184);
      *(_DWORD *)((char *)x + v53 + 52) = _mm_shuffle_ps(v164, v164, 231).m128_u32[0];
      v187 = _mm_add_ps(v181, v185);
      *(float *)((char *)x + v50 + 88) = v187.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 88) = _mm_shuffle_ps(v187, v187, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 88) = _mm_movehl_ps(v187, v187).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 88) = _mm_shuffle_ps(v187, v187, 231).m128_u32[0];
      v188 = _mm_mul_ps(v169, (__m128)xmmword_3EA320);
      v189 = _mm_mul_ps(v177, (__m128)xmmword_3EA320);
      v190 = _mm_sub_ps(v181, v185);
      *(float *)((char *)x + v50 + 80) = v190.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 80) = _mm_shuffle_ps(v190, v190, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 80) = _mm_movehl_ps(v190, v190).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 80) = _mm_shuffle_ps(v190, v190, 231).m128_u32[0];
      v191 = _mm_sub_ps(v189, v188);
      v192 = _mm_add_ps(v182, v191);
      *(float *)((char *)x + v50 + 64) = v192.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 64) = _mm_shuffle_ps(v192, v192, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 64) = _mm_movehl_ps(v192, v192).m128_u32[0];
      v193 = _mm_sub_ps(v182, v191);
      *(_DWORD *)((char *)x + v53 + 64) = _mm_shuffle_ps(v192, v192, 231).m128_u32[0];
      *(float *)((char *)x + v50 + 72) = v193.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 72) = _mm_shuffle_ps(v193, v193, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 72) = _mm_movehl_ps(v193, v193).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 72) = _mm_shuffle_ps(v193, v193, 231).m128_u32[0];
      v194 = _mm_sub_ps(v179, v170);
      v195 = _mm_add_ps(v189, v188);
      v196 = _mm_add_ps(v179, v170);
      v197 = _mm_add_ps(v194, v186);
      *(float *)((char *)x + v50 + 76) = v197.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 76) = _mm_shuffle_ps(v197, v197, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 76) = _mm_movehl_ps(v197, v197).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 76) = _mm_shuffle_ps(v197, v197, 231).m128_u32[0];
      v198 = _mm_sub_ps(v194, v186);
      *(float *)((char *)x + v50 + 68) = v198.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 68) = _mm_shuffle_ps(v198, v198, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 68) = _mm_movehl_ps(v198, v198).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 68) = _mm_shuffle_ps(v198, v198, 231).m128_u32[0];
      v199 = _mm_add_ps(v196, v195);
      *(float *)((char *)x + v50 + 92) = v199.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 92) = _mm_shuffle_ps(v199, v199, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 92) = _mm_movehl_ps(v199, v199).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 92) = _mm_shuffle_ps(v199, v199, 231).m128_u32[0];
      v200 = _mm_sub_ps(v196, v195);
      *(float *)((char *)x + v50 + 84) = v200.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 84) = _mm_shuffle_ps(v200, v200, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 84) = _mm_movehl_ps(v200, v200).m128_u32[0];
      v201 = _mm_add_ps(v340, v171);
      v202 = _mm_sub_ps(v340, v171);
      v203 = _mm_add_ps(v333, v363);
      *(_DWORD *)((char *)x + v53 + 84) = _mm_shuffle_ps(v200, v200, 231).m128_u32[0];
      v204 = _mm_add_ps(v203, v166);
      v205 = _mm_sub_ps(v203, v166);
      v206 = _mm_add_ps(v201, v204);
      *(float *)((char *)x + v50 + 120) = v206.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 120) = _mm_shuffle_ps(v206, v206, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 120) = _mm_movehl_ps(v206, v206).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 120) = _mm_shuffle_ps(v206, v206, 231).m128_u32[0];
      v207 = _mm_sub_ps(v201, v204);
      *(float *)((char *)x + v50 + 112) = v207.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 112) = _mm_shuffle_ps(v207, v207, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 112) = _mm_movehl_ps(v207, v207).m128_u32[0];
      v208 = _mm_add_ps(v342, v356);
      v209 = _mm_sub_ps(v175, v208);
      v210 = _mm_add_ps(v202, v209);
      *(_DWORD *)((char *)x + v53 + 112) = _mm_shuffle_ps(v207, v207, 231).m128_u32[0];
      *(float *)((char *)x + v50 + 96) = v210.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 96) = _mm_shuffle_ps(v210, v210, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 96) = _mm_movehl_ps(v210, v210).m128_u32[0];
      v211 = _mm_sub_ps(v202, v209);
      *(_DWORD *)((char *)x + v53 + 96) = _mm_shuffle_ps(v210, v210, 231).m128_u32[0];
      *(float *)((char *)x + v50 + 104) = v211.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 104) = _mm_shuffle_ps(v211, v211, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 104) = _mm_movehl_ps(v211, v211).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 104) = _mm_shuffle_ps(v211, v211, 231).m128_u32[0];
      v212 = _mm_sub_ps(v180, v337);
      v213 = _mm_add_ps(v175, v208);
      v214 = _mm_add_ps(v180, v337);
      v215 = _mm_add_ps(v212, v205);
      *(float *)((char *)x + v50 + 108) = v215.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 108) = _mm_shuffle_ps(v215, v215, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 108) = _mm_movehl_ps(v215, v215).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 108) = _mm_shuffle_ps(v215, v215, 231).m128_u32[0];
      v216 = _mm_sub_ps(v212, v205);
      *(float *)((char *)x + v50 + 100) = v216.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 100) = _mm_shuffle_ps(v216, v216, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 100) = _mm_movehl_ps(v216, v216).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 100) = _mm_shuffle_ps(v216, v216, 231).m128_u32[0];
      v217 = _mm_add_ps(v214, v213);
      *(float *)((char *)x + v50 + 124) = v217.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 124) = _mm_shuffle_ps(v217, v217, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 124) = _mm_movehl_ps(v217, v217).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 124) = _mm_shuffle_ps(v217, v217, 231).m128_u32[0];
      v218 = _mm_sub_ps(v214, v213);
      *(float *)((char *)x + v50 + 116) = v218.m128_f32[0];
      *(_DWORD *)((char *)x + v51 + 116) = _mm_shuffle_ps(v218, v218, 229).m128_u32[0];
      *(_DWORD *)((char *)x + v52 + 116) = _mm_movehl_ps(v218, v218).m128_u32[0];
      *(_DWORD *)((char *)x + v53 + 116) = _mm_shuffle_ps(v218, v218, 231).m128_u32[0];
      v49 += 4;
    }
    while ( v49 != v48 );
    if ( v46 != v48 )
      goto LABEL_18;
  }
}


// Address: 0x24d0e30 | Name: mdct_forward
void __fastcall mdct_forward(mdct_lookup *init, float *in, float *out)
{
  __int64 v5; // rbx
  int v6; // edx
  int v7; // eax
  int v8; // r9d
  char *v9; // r14
  __int64 v10; // r13
  float *v11; // rsi
  float *v12; // rcx
  __int64 v13; // r8
  float *v14; // r15
  float *trig; // rax
  float *v16; // r11
  float *v17; // rdi
  __int64 v18; // rcx
  int v19; // r10d
  unsigned int v20; // r10d
  __int64 v21; // r10
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // r9
  float *v25; // r8
  unsigned int v26; // r10d
  float *v27; // rbx
  __int64 v28; // rdx
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rdx
  char *v31; // r12
  bool v32; // cl
  bool v33; // r10
  __int64 v34; // rdx
  unsigned __int64 v35; // rax
  float *v36; // rdx
  float *v37; // r12
  unsigned __int64 v38; // r10
  char *v39; // rcx
  __m128 v40; // xmm4
  __m128 v41; // xmm5
  __m128 v42; // xmm0
  __m128 v43; // xmm1
  __m128 v44; // xmm2
  __m128 v45; // xmm4
  __m128 v46; // xmm3
  __m128 v47; // xmm2
  __m128 v48; // xmm4
  __int64 v49; // rax
  __int64 v50; // rbx
  float v51; // xmm1_4
  float v52; // xmm0_4
  float *v53; // rdi
  __int64 v54; // r12
  __int64 v55; // r11
  unsigned int v56; // eax
  __int64 v57; // rbx
  char *v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // r9
  float v61; // xmm1_4
  float v62; // xmm0_4
  __int64 v63; // r10
  mdct_lookup *v64; // r15
  float *v65; // r9
  __int64 v66; // rax
  __int64 v67; // rbx
  float v68; // xmm1_4
  float v69; // xmm2_4
  __int64 v70; // rax
  float *v71; // r8
  int *bitrev; // r9
  float *v73; // rdx
  char *v74; // rsi
  __int64 v75; // rdi
  unsigned __int64 v76; // rax
  __int64 v77; // rbx
  __int64 v78; // rcx
  float v79; // xmm9_4
  float v80; // xmm10_4
  float v81; // xmm7_4
  float v82; // xmm0_4
  float v83; // xmm5_4
  float v84; // xmm2_4
  float v85; // xmm3_4
  float v86; // xmm1_4
  __int64 v87; // rcx
  __int64 v88; // rbx
  float v89; // xmm9_4
  float v90; // xmm10_4
  float v91; // xmm5_4
  float v92; // xmm2_4
  float v93; // xmm6_4
  float v94; // xmm7_4
  float v95; // xmm4_4
  float v96; // xmm2_4
  float v97; // xmm3_4
  float v98; // xmm1_4
  unsigned __int64 v99; // rbx
  __int64 v100; // rsi
  float *v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rdx
  __int64 v104; // [rsp+0h] [rbp-A0h] BYREF
  mdct_lookup *inita; // [rsp+8h] [rbp-98h]
  __int64 v106; // [rsp+10h] [rbp-90h]
  __int64 n; // [rsp+18h] [rbp-88h]
  int n8; // [rsp+24h] [rbp-7Ch]
  __int64 v109; // [rsp+28h] [rbp-78h]
  __int64 v110; // [rsp+30h] [rbp-70h]
  float *ina; // [rsp+38h] [rbp-68h]
  float *outa; // [rsp+40h] [rbp-60h]
  unsigned __int64 v113; // [rsp+48h] [rbp-58h]
  __int64 v114; // [rsp+50h] [rbp-50h]
  __int64 v115; // [rsp+58h] [rbp-48h]
  unsigned __int64 v116; // [rsp+60h] [rbp-40h]
  int n2; // [rsp+68h] [rbp-38h]
  bool v118; // [rsp+6Fh] [rbp-31h]
  unsigned __int64 v119; // [rsp+70h] [rbp-30h]

  v119 = __readfsqword(0x28u);
  v5 = init->n;
  v6 = init->n >> 1;
  v7 = init->n >> 2;
  v8 = init->n >> 3;
  v9 = (char *)&v104 - ((4 * v5 + 15) & 0xFFFFFFFFFFFFFFF0LL);
  v10 = v6;
  v11 = (float *)&v9[4 * v6];
  ina = in;
  v12 = &in[v6];
  v13 = v7;
  v14 = &v12[v7];
  inita = init;
  trig = init->trig;
  v16 = &trig[v6];
  n = v5;
  v109 = v13;
  if ( v5 < 8 )
  {
    v25 = &trig[v6];
    v26 = 0;
    v27 = ina;
    goto LABEL_23;
  }
  v113 = (unsigned __int64)trig;
  v17 = v14 + 1;
  v18 = v13 + v6 - 4;
  v19 = 2;
  n8 = v8;
  if ( v8 > 1 )
    v19 = v8;
  v20 = v19 - 1;
  v114 = 4LL * (v20 >> 1);
  v21 = v20 & 0xFFFFFFFE;
  v115 = v6 - 2LL - v21;
  v22 = 2;
  if ( v8 > 1LL )
    v22 = v8;
  v23 = ((unsigned __int64)(v22 - 1) >> 1) + 1;
  v106 = v8;
  if ( v23 < 5 )
  {
    v24 = 0;
    goto LABEL_20;
  }
  v110 = v21;
  n2 = v6;
  outa = out;
  v28 = 2;
  if ( v8 > 1LL )
    v28 = v8;
  v29 = (2 * v28 - 2) & 0xFFFFFFFFFFFFFFFCLL;
  v30 = (v28 - 1) & 0xFFFFFFFFFFFFFFFELL;
  v31 = &v9[4 * v30 + 8 + 4 * v10];
  v116 = v13 + v10 - 4;
  v118 = v11 < &ina[v10 + 4 + v29 + v109];
  v32 = &ina[v18 - v29] < (float *)v31;
  v33 = v113 + 4 * (v10 - 2 - v30) < (unsigned __int64)v31;
  v24 = 0;
  if ( v17 >= (float *)v31 || !v118 )
  {
    out = outa;
    if ( v32 && v11 < &ina[v109 - 1 + v10] || v33 && (unsigned __int64)v9 < v113 )
      goto LABEL_19;
    v34 = 4;
    if ( (v23 & 3) != 0 )
      v34 = v23 & 3;
    v35 = v23 - v34;
    v16 -= 2 * v35;
    v17 += 4 * v35;
    v14 -= 4 * v35;
    v36 = &ina[v109 - 2];
    v37 = &ina[v109 + 1];
    v38 = v113 - 32;
    v24 = 2 * v35;
    v39 = v9;
    do
    {
      v40 = *(__m128 *)&v37[v10 + 4];
      v41 = *(__m128 *)&v37[v10 + 8];
      v42 = _mm_add_ps(
              _mm_shuffle_ps(
                _mm_unpacklo_ps(*(__m128 *)&v37[v10], v40),
                _mm_shuffle_ps(*(__m128 *)&v37[v10 + 12], v41, 0),
                36),
              _mm_movelh_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v36[v10]), (__m128)LODWORD(v36[v10 - 4])),
                _mm_unpacklo_ps((__m128)LODWORD(v36[v10 - 8]), (__m128)LODWORD(v36[v10 - 12]))));
      v43 = _mm_add_ps(
              _mm_movelh_ps(
                _mm_unpacklo_ps((__m128)LODWORD(v36[v10 - 2]), (__m128)LODWORD(v36[v10 - 6])),
                _mm_unpacklo_ps((__m128)LODWORD(v36[v10 - 10]), (__m128)LODWORD(v36[v10 - 14]))),
              _mm_shuffle_ps(
                _mm_unpackhi_ps(*(__m128 *)&v37[v10], v40),
                _mm_shuffle_ps(*(__m128 *)&v37[v10 + 12], v41, 34),
                36));
      v44 = *(__m128 *)(v38 + 4 * v10);
      v45 = _mm_shuffle_ps(*(__m128 *)(v38 + 4 * v10 + 16), v44, 34);
      v46 = _mm_shuffle_ps(*(__m128 *)(v38 + 4 * v10 + 16), v44, 119);
      v47 = _mm_add_ps(_mm_mul_ps(v42, v45), _mm_mul_ps(v43, v46));
      v48 = _mm_sub_ps(_mm_mul_ps(v45, v43), _mm_mul_ps(v46, v42));
      *(__m128 *)&v39[4 * v10 + 16] = _mm_unpackhi_ps(v47, v48);
      *(__m128 *)&v39[4 * v10] = _mm_unpacklo_ps(v47, v48);
      v36 -= 16;
      v37 += 16;
      v38 -= 32LL;
      v39 += 32;
      v35 -= 4LL;
    }
    while ( v35 );
  }
  out = outa;
LABEL_19:
  v6 = n2;
  LODWORD(v21) = v110;
  v18 = v116;
LABEL_20:
  v116 = v18 - v114;
  v25 = (float *)(v113 + 4 * v115);
  v49 = 0x7FFFFFFFFFFFFFFFLL;
  v50 = v106;
  do
  {
    v51 = v14[v49 * 2] + *v17;
    v52 = v14[v49 * 2 - 2] + v17[2];
    *(float *)&v9[4 * v10 + 4 * v24] = (float)(v16[v49 - 1] * v51) + (float)(v16[v49] * v52);
    *(float *)&v9[4 * v10 + 4 + 4 * v24] = (float)(v52 * v16[v49 - 1]) - (float)(v51 * v16[v49]);
    v24 += 2;
    v49 -= 2;
    v17 += 4;
  }
  while ( v24 < v50 );
  v27 = ina;
  v14 = &ina[v116];
  v26 = v21 + 2;
  v8 = n8;
LABEL_23:
  v53 = v27 + 1;
  if ( (int)v26 < v6 - v8 )
  {
    outa = out;
    v54 = v26;
    v55 = v6 - v8;
    n2 = v6;
    v116 = (v6 + ~v26 - v8) & 0xFFFFFFFE ^ 0xFFFFFFFFFFFFFFFELL;
    v113 = 4LL * ((v6 + ~v26 - v8) >> 1) + 5;
    v56 = v26 + ((v6 + ~v26 - v8) & 0xFFFFFFFE);
    v57 = (__int64)&v9[4 * v10 + 4 + 4 * (v26 & 0xFFFFFFFE)];
    v58 = &v9[4 * v26 + 4 * v10];
    v59 = 0x7FFFFFFFFFFFFFFFLL;
    v60 = 0;
    do
    {
      v61 = v14[v59 * 2] - v53[2 * v60];
      v62 = v14[v59 * 2 - 2] - v53[2 * v60 + 2];
      *(float *)&v58[4 * v60] = (float)(v25[v59 - 1] * v61) + (float)(v25[v59] * v62);
      *(float *)(v57 + 4 * v60) = (float)(v62 * v25[v59 - 1]) - (float)(v61 * v25[v59]);
      v63 = v54 + v60 + 2;
      v60 += 2;
      v59 -= 2;
    }
    while ( v63 < v55 );
    v25 += v116;
    v27 = ina;
    v53 = &ina[v113];
    v26 = v56 + 2;
    out = outa;
    v6 = n2;
  }
  v64 = inita;
  if ( (int)v26 < v6 )
  {
    v65 = &v27[n];
    v66 = v26;
    v67 = 0x7FFFFFFFFFFFFFFFLL;
    do
    {
      v68 = (float)-v65[v67 * 2] - *v53;
      v69 = (float)-v65[v67 * 2 - 2] - v53[2];
      v11[v66] = (float)(v25[v67 - 1] * v68) + (float)(v25[v67] * v69);
      *(float *)((char *)v11 + ((4LL * (unsigned int)v66) | 4)) = (float)(v69 * v25[v67 - 1]) - (float)(v68 * v25[v67]);
      v66 += 2;
      v67 -= 2;
      v53 += 4;
    }
    while ( v66 < v10 );
  }
  mdct_butterflies_0(v64, v11, v6);
  v70 = v64->n;
  v71 = v64->trig;
  bitrev = v64->bitrev;
  v73 = &v71[v70];
  v74 = &v9[4 * ((int)v70 >> 1)];
  v75 = 0;
  v76 = (unsigned __int64)v74;
  do
  {
    v77 = bitrev[v75];
    v78 = bitrev[v75 + 1];
    v79 = *(float *)&v74[4 * v78];
    v80 = *(float *)&v74[4 * v78 + 4];
    v81 = v73[v75];
    v82 = v73[v75 + 1];
    v83 = (float)((float)(*(float *)&v74[4 * v77 + 4] - v80) * v82)
        + (float)((float)(*(float *)&v74[4 * v77] + v79) * v81);
    v84 = (float)((float)(*(float *)&v74[4 * v77] + v79) * v82)
        - (float)((float)(*(float *)&v74[4 * v77 + 4] - v80) * v81);
    v85 = (float)(*(float *)&v74[4 * v77 + 4] + v80) * 0.5;
    v86 = (float)(*(float *)&v74[4 * v77] - v79) * 0.5;
    *(float *)&v9[v75 * 4] = v85 + v83;
    *(float *)(v76 - 8) = v85 - v83;
    *(float *)&v9[v75 * 4 + 4] = v86 + v84;
    *(float *)(v76 - 4) = v84 - v86;
    v87 = bitrev[v75 + 2];
    v88 = bitrev[v75 + 3];
    v89 = *(float *)&v74[4 * v88];
    v90 = *(float *)&v74[4 * v88 + 4];
    v91 = *(float *)&v74[4 * v87 + 4] - v90;
    v92 = *(float *)&v74[4 * v87] + v89;
    v93 = v73[v75 + 2];
    v94 = v73[v75 + 3];
    v95 = (float)(v91 * v94) + (float)(v92 * v93);
    v96 = (float)(v92 * v94) - (float)(v91 * v93);
    v97 = (float)(*(float *)&v74[4 * v87 + 4] + v90) * 0.5;
    v98 = (float)(*(float *)&v74[4 * v87] - v89) * 0.5;
    *(float *)&v9[v75 * 4 + 8] = v97 + v95;
    *(float *)(v76 - 16) = v97 - v95;
    *(float *)&v9[v75 * 4 + 12] = v98 + v96;
    *(float *)(v76 - 12) = v96 - v98;
    v99 = (unsigned __int64)&v9[v75 * 4 + 16];
    v75 += 4;
    v76 -= 16LL;
  }
  while ( v99 < v76 );
  v100 = v109;
  if ( (int)n >= 4 )
  {
    v101 = &v71[v10];
    v102 = v10 + v10 - 2;
    v103 = 0;
    do
    {
      out[v103] = (float)((float)(*(float *)&v9[8 * v103 + 4] * v101[2 * v103 + 1])
                        + (float)(*(float *)&v9[8 * v103] * v101[2 * v103]))
                * v64->scale;
      *(float *)((char *)out + 2 * v102) = (float)((float)(*(float *)&v9[8 * v103] * v101[2 * v103 + 1])
                                                 - (float)(*(float *)&v9[8 * v103 + 4] * v101[2 * v103]))
                                         * v64->scale;
      ++v103;
      v102 -= 2;
    }
    while ( v103 < v100 );
  }
}


