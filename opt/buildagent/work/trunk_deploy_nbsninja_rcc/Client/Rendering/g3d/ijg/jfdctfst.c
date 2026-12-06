// Address: 0x213dc10 | Name: jpeg_fdct_ifast
void __fastcall jpeg_fdct_ifast(DCTELEM *data, JSAMPARRAY sample_data, JDIMENSION start_col)
{
  __int64 v3; // r8
  unsigned __int64 i; // rcx
  JSAMPROW v5; // rbx
  int v6; // r11d
  int v7; // edx
  int v8; // r13d
  int v9; // r11d
  int v10; // r10d
  int v11; // edx
  int v12; // r14d
  int v13; // r10d
  int v14; // r9d
  int v15; // edx
  int v16; // r15d
  int v17; // r9d
  int v18; // edx
  int v19; // r12d
  int v20; // edx
  int v21; // r13d
  int v22; // eax
  int v23; // edx
  int v24; // r9d
  int v25; // r10d
  int v26; // eax
  int v27; // edx
  int v28; // eax
  int v29; // ebp
  int v30; // edx
  int v31; // r11d
  __m128i v32; // xmm1
  __m128i v33; // xmm13
  __m128i v34; // xmm12
  __m128i v35; // xmm6
  __m128i v36; // xmm14
  __m128i v37; // xmm4
  __m128i v38; // xmm13
  __m128i v39; // xmm1
  __m128i v40; // xmm2
  __m128i v41; // xmm6
  __m128i v42; // xmm3
  __m128i v43; // xmm5
  __m128i v44; // xmm1
  __m128i v45; // xmm3
  __m128i v46; // xmm5
  __m128i v47; // xmm0
  __m128i v48; // xmm7
  __m128i v49; // xmm5
  __m128i v50; // xmm0
  __m128i v51; // xmm4
  __m128i v52; // xmm7
  __m128i v53; // xmm2
  __m128i v54; // xmm1
  __m128i v55; // xmm2
  __m128i v56; // xmm1
  __m128i si128; // xmm11
  __m128i v58; // xmm2
  __m128i v59; // xmm5
  __m128i v60; // xmm3
  __m128i v61; // xmm6
  __m128i v62; // xmm4
  __m128i v63; // xmm1
  __m128i v64; // xmm4
  __m128i v65; // xmm1
  __m128i v66; // xmm8
  __m128i v67; // xmm4
  __m128i v68; // xmm1
  __m128i v69; // xmm5
  __m128i v70; // xmm1
  __m128i v71; // xmm9
  __m128i v72; // xmm5
  __m128i v73; // xmm1
  __m128i v74; // xmm6
  __m128i v75; // xmm1
  __m128i v76; // xmm10
  __m128i v77; // xmm6
  __m128i v78; // xmm1
  __m128i v79; // xmm3
  __m128i v80; // xmm1
  __m128i v81; // xmm3
  __m128i v82; // xmm0
  __m128i v83; // xmm13
  __m128i v84; // xmm0
  __m128i v85; // xmm5
  __m128i v86; // xmm12
  __m128i v87; // xmm0
  __m128i v88; // xmm2
  __m128i v89; // xmm14
  __m128i v90; // xmm3
  __m128i v91; // xmm0
  __m128i v92; // xmm1
  __m128i v93; // xmm3
  __m128i v94; // xmm4
  __m128i v95; // xmm0
  __m128i v96; // xmm6
  __m128i v97; // xmm4
  __m128i v98; // xmm0
  __m128i v99; // xmm5
  __m128i v100; // xmm6
  __m128i v101; // xmm2
  __m128i v102; // xmm1
  __m128i v103; // xmm2
  __m128i v104; // xmm1
  __m128i v105; // xmm2
  __m128i v106; // xmm4
  __m128i v107; // xmm3
  __m128i v108; // xmm14
  __m128i v109; // xmm5
  __m128i v110; // xmm1
  __m128i v111; // xmm5
  __m128i v112; // xmm1
  __m128i v113; // xmm5
  __m128i v114; // xmm1
  __m128i v115; // xmm4
  __m128i v116; // xmm1
  __m128i v117; // xmm4
  __m128i v118; // xmm1
  __m128i v119; // xmm14
  __m128i v120; // xmm1
  __m128i v121; // xmm14
  __m128i v122; // xmm1
  __m128i v123; // xmm3
  __m128i v124; // xmm1
  __m128i v125; // xmm3
  __m128i v126; // xmm0
  __m128i v127; // xmm12

  v3 = start_col;
  for ( i = 0; i != 64; i += 8LL )
  {
    v5 = sample_data[i / 8];
    v6 = v5[v3];
    v7 = v5[v3 + 7];
    v8 = v7 + v6;
    v9 = v6 - v7;
    v10 = v5[v3 + 1];
    v11 = v5[v3 + 6];
    v12 = v11 + v10;
    v13 = v10 - v11;
    v14 = v5[v3 + 2];
    v15 = v5[v3 + 5];
    v16 = v15 + v14;
    v17 = v14 - v15;
    v18 = v5[v3 + 3];
    LODWORD(v5) = v5[v3 + 4];
    v19 = (_DWORD)v5 + v18;
    v20 = v18 - (_DWORD)v5;
    LODWORD(v5) = v19 + v8;
    v21 = v8 - v19;
    data[i] = (_DWORD)v5 + v16 + v12 - 1024;
    data[i + 4] = (_DWORD)v5 - (v16 + v12);
    v22 = (181 * (v21 + v12 - v16)) >> 8;
    data[i + 2] = v22 + v21;
    data[i + 6] = v21 - v22;
    v23 = v17 + v20;
    v24 = v13 + v17;
    v25 = v9 + v13;
    v26 = 139 * v23;
    v27 = (98 * (v23 - v25)) >> 8;
    v28 = v27 + (v26 >> 8);
    v29 = v27 + ((334 * v25) >> 8);
    v30 = (181 * v24) >> 8;
    LODWORD(v5) = v30 + v9;
    v31 = v9 - v30;
    data[i + 5] = v28 + v31;
    data[i + 3] = v31 - v28;
    data[i + 1] = (_DWORD)v5 + v29;
    data[i + 7] = (_DWORD)v5 - v29;
  }
  v32 = _mm_loadu_si128((const __m128i *)data + 14);
  v33 = _mm_loadu_si128((const __m128i *)data);
  v34 = _mm_loadu_si128((const __m128i *)data + 1);
  v35 = _mm_loadu_si128((const __m128i *)data + 2);
  v36 = _mm_loadu_si128((const __m128i *)data + 3);
  v37 = _mm_add_epi32(v32, v33);
  v38 = _mm_sub_epi32(v33, v32);
  v39 = _mm_loadu_si128((const __m128i *)data + 12);
  v40 = _mm_add_epi32(v39, v35);
  v41 = _mm_sub_epi32(v35, v39);
  v42 = _mm_loadu_si128((const __m128i *)data + 4);
  v43 = _mm_loadu_si128((const __m128i *)data + 10);
  v44 = _mm_add_epi32(v43, v42);
  v45 = _mm_sub_epi32(v42, v43);
  v46 = _mm_loadu_si128((const __m128i *)data + 6);
  v47 = _mm_loadu_si128((const __m128i *)data + 8);
  v48 = _mm_add_epi32(v47, v46);
  v49 = _mm_sub_epi32(v46, v47);
  v50 = _mm_add_epi32(v48, v37);
  v51 = _mm_sub_epi32(v37, v48);
  v52 = _mm_add_epi32(v44, v40);
  *(__m128i *)data = _mm_add_epi32(v50, v52);
  *((__m128i *)data + 8) = _mm_sub_epi32(v50, v52);
  v53 = _mm_add_epi32(_mm_sub_epi32(v40, v44), v51);
  v54 = _mm_shuffle_epi32(v53, 78);
  v55 = _mm_unpacklo_epi32(v53, _mm_srai_epi32(v53, 0x1Fu));
  v56 = _mm_unpacklo_epi32(v54, _mm_srai_epi32(v54, 0x1Fu));
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E74C0);
  v58 = (__m128i)_mm_shuffle_ps(
                   (__m128)_mm_srli_epi64(
                             _mm_add_epi64(
                               _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v55, 0x20u), si128), 0x20u),
                               _mm_mul_epu32(v55, si128)),
                             8u),
                   (__m128)_mm_srli_epi64(
                             _mm_add_epi64(
                               _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v56, 0x20u), si128), 0x20u),
                               _mm_mul_epu32(v56, si128)),
                             8u),
                   136);
  *((__m128i *)data + 4) = _mm_add_epi32(v51, v58);
  *((__m128i *)data + 12) = _mm_sub_epi32(v51, v58);
  v59 = _mm_add_epi32(v49, v45);
  v60 = _mm_add_epi32(v45, v41);
  v61 = _mm_add_epi32(v41, v38);
  v62 = _mm_sub_epi32(v59, v61);
  v63 = _mm_shuffle_epi32(v62, 78);
  v64 = _mm_unpacklo_epi32(v62, _mm_srai_epi32(v62, 0x1Fu));
  v65 = _mm_unpacklo_epi32(v63, _mm_srai_epi32(v63, 0x1Fu));
  v66 = _mm_load_si128((const __m128i *)&xmmword_3EA710);
  v67 = (__m128i)_mm_shuffle_ps(
                   (__m128)_mm_srli_epi64(
                             _mm_add_epi64(
                               _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v64, 0x20u), v66), 0x20u),
                               _mm_mul_epu32(v64, v66)),
                             8u),
                   (__m128)_mm_srli_epi64(
                             _mm_add_epi64(
                               _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v65, 0x20u), v66), 0x20u),
                               _mm_mul_epu32(v65, v66)),
                             8u),
                   136);
  v68 = _mm_shuffle_epi32(v59, 78);
  v69 = _mm_unpacklo_epi32(v59, _mm_srai_epi32(v59, 0x1Fu));
  v70 = _mm_unpacklo_epi32(v68, _mm_srai_epi32(v68, 0x1Fu));
  v71 = _mm_load_si128((const __m128i *)&xmmword_3E4BC0);
  v72 = _mm_add_epi32(
          (__m128i)_mm_shuffle_ps(
                     (__m128)_mm_srli_epi64(
                               _mm_add_epi64(
                                 _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v69, 0x20u), v71), 0x20u),
                                 _mm_mul_epu32(v69, v71)),
                               8u),
                     (__m128)_mm_srli_epi64(
                               _mm_add_epi64(
                                 _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v70, 0x20u), v71), 0x20u),
                                 _mm_mul_epu32(v70, v71)),
                               8u),
                     136),
          v67);
  v73 = _mm_shuffle_epi32(v61, 78);
  v74 = _mm_unpacklo_epi32(v61, _mm_srai_epi32(v61, 0x1Fu));
  v75 = _mm_unpacklo_epi32(v73, _mm_srai_epi32(v73, 0x1Fu));
  v76 = _mm_load_si128((const __m128i *)&xmmword_3E56E0);
  v77 = _mm_add_epi32(
          (__m128i)_mm_shuffle_ps(
                     (__m128)_mm_srli_epi64(
                               _mm_add_epi64(
                                 _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v74, 0x20u), v76), 0x20u),
                                 _mm_mul_epu32(v74, v76)),
                               8u),
                     (__m128)_mm_srli_epi64(
                               _mm_add_epi64(
                                 _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v75, 0x20u), v76), 0x20u),
                                 _mm_mul_epu32(v75, v76)),
                               8u),
                     136),
          v67);
  v78 = _mm_shuffle_epi32(v60, 78);
  v79 = _mm_unpacklo_epi32(v60, _mm_srai_epi32(v60, 0x1Fu));
  v80 = _mm_unpacklo_epi32(v78, _mm_srai_epi32(v78, 0x1Fu));
  v81 = (__m128i)_mm_shuffle_ps(
                   (__m128)_mm_srli_epi64(
                             _mm_add_epi64(
                               _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v79, 0x20u), si128), 0x20u),
                               _mm_mul_epu32(v79, si128)),
                             8u),
                   (__m128)_mm_srli_epi64(
                             _mm_add_epi64(
                               _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v80, 0x20u), si128), 0x20u),
                               _mm_mul_epu32(v80, si128)),
                             8u),
                   136);
  v82 = _mm_add_epi32(v38, v81);
  v83 = _mm_sub_epi32(v38, v81);
  *((__m128i *)data + 10) = _mm_add_epi32(v72, v83);
  *((__m128i *)data + 6) = _mm_sub_epi32(v83, v72);
  *((__m128i *)data + 2) = _mm_add_epi32(v77, v82);
  *((__m128i *)data + 14) = _mm_sub_epi32(v82, v77);
  v84 = _mm_loadu_si128((const __m128i *)data + 15);
  v85 = _mm_add_epi32(v84, v34);
  v86 = _mm_sub_epi32(v34, v84);
  v87 = _mm_loadu_si128((const __m128i *)data + 13);
  v88 = _mm_add_epi32(v87, v36);
  v89 = _mm_sub_epi32(v36, v87);
  v90 = _mm_loadu_si128((const __m128i *)data + 5);
  v91 = _mm_loadu_si128((const __m128i *)data + 11);
  v92 = _mm_add_epi32(v91, v90);
  v93 = _mm_sub_epi32(v90, v91);
  v94 = _mm_loadu_si128((const __m128i *)data + 7);
  v95 = _mm_loadu_si128((const __m128i *)data + 9);
  v96 = _mm_add_epi32(v95, v94);
  v97 = _mm_sub_epi32(v94, v95);
  v98 = _mm_add_epi32(v96, v85);
  v99 = _mm_sub_epi32(v85, v96);
  v100 = _mm_add_epi32(v92, v88);
  *((__m128i *)data + 1) = _mm_add_epi32(v98, v100);
  *((__m128i *)data + 9) = _mm_sub_epi32(v98, v100);
  v101 = _mm_add_epi32(_mm_sub_epi32(v88, v92), v99);
  v102 = _mm_shuffle_epi32(v101, 78);
  v103 = _mm_unpacklo_epi32(v101, _mm_srai_epi32(v101, 0x1Fu));
  v104 = _mm_unpacklo_epi32(v102, _mm_srai_epi32(v102, 0x1Fu));
  v105 = (__m128i)_mm_shuffle_ps(
                    (__m128)_mm_srli_epi64(
                              _mm_add_epi64(
                                _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v103, 0x20u), si128), 0x20u),
                                _mm_mul_epu32(v103, si128)),
                              8u),
                    (__m128)_mm_srli_epi64(
                              _mm_add_epi64(
                                _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v104, 0x20u), si128), 0x20u),
                                _mm_mul_epu32(v104, si128)),
                              8u),
                    136);
  *((__m128i *)data + 5) = _mm_add_epi32(v99, v105);
  *((__m128i *)data + 13) = _mm_sub_epi32(v99, v105);
  v106 = _mm_add_epi32(v97, v93);
  v107 = _mm_add_epi32(v93, v89);
  v108 = _mm_add_epi32(v89, v86);
  v109 = _mm_sub_epi32(v106, v108);
  v110 = _mm_shuffle_epi32(v109, 78);
  v111 = _mm_unpacklo_epi32(v109, _mm_srai_epi32(v109, 0x1Fu));
  v112 = _mm_unpacklo_epi32(v110, _mm_srai_epi32(v110, 0x1Fu));
  v113 = (__m128i)_mm_shuffle_ps(
                    (__m128)_mm_srli_epi64(
                              _mm_add_epi64(
                                _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v111, 0x20u), v66), 0x20u),
                                _mm_mul_epu32(v111, v66)),
                              8u),
                    (__m128)_mm_srli_epi64(
                              _mm_add_epi64(
                                _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v112, 0x20u), v66), 0x20u),
                                _mm_mul_epu32(v112, v66)),
                              8u),
                    136);
  v114 = _mm_shuffle_epi32(v106, 78);
  v115 = _mm_unpacklo_epi32(v106, _mm_srai_epi32(v106, 0x1Fu));
  v116 = _mm_unpacklo_epi32(v114, _mm_srai_epi32(v114, 0x1Fu));
  v117 = _mm_add_epi32(
           (__m128i)_mm_shuffle_ps(
                      (__m128)_mm_srli_epi64(
                                _mm_add_epi64(
                                  _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v115, 0x20u), v71), 0x20u),
                                  _mm_mul_epu32(v115, v71)),
                                8u),
                      (__m128)_mm_srli_epi64(
                                _mm_add_epi64(
                                  _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v116, 0x20u), v71), 0x20u),
                                  _mm_mul_epu32(v116, v71)),
                                8u),
                      136),
           v113);
  v118 = _mm_shuffle_epi32(v108, 78);
  v119 = _mm_unpacklo_epi32(v108, _mm_srai_epi32(v108, 0x1Fu));
  v120 = _mm_unpacklo_epi32(v118, _mm_srai_epi32(v118, 0x1Fu));
  v121 = _mm_add_epi32(
           (__m128i)_mm_shuffle_ps(
                      (__m128)_mm_srli_epi64(
                                _mm_add_epi64(
                                  _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v119, 0x20u), v76), 0x20u),
                                  _mm_mul_epu32(v119, v76)),
                                8u),
                      (__m128)_mm_srli_epi64(
                                _mm_add_epi64(
                                  _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v120, 0x20u), v76), 0x20u),
                                  _mm_mul_epu32(v120, v76)),
                                8u),
                      136),
           v113);
  v122 = _mm_shuffle_epi32(v107, 78);
  v123 = _mm_unpacklo_epi32(v107, _mm_srai_epi32(v107, 0x1Fu));
  v124 = _mm_unpacklo_epi32(v122, _mm_srai_epi32(v122, 0x1Fu));
  v125 = (__m128i)_mm_shuffle_ps(
                    (__m128)_mm_srli_epi64(
                              _mm_add_epi64(
                                _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v123, 0x20u), si128), 0x20u),
                                _mm_mul_epu32(v123, si128)),
                              8u),
                    (__m128)_mm_srli_epi64(
                              _mm_add_epi64(
                                _mm_slli_epi64(_mm_mul_epu32(_mm_srli_epi64(v124, 0x20u), si128), 0x20u),
                                _mm_mul_epu32(v124, si128)),
                              8u),
                    136);
  v126 = _mm_add_epi32(v86, v125);
  v127 = _mm_sub_epi32(v86, v125);
  *((__m128i *)data + 11) = _mm_add_epi32(v117, v127);
  *((__m128i *)data + 7) = _mm_sub_epi32(v127, v117);
  *((__m128i *)data + 3) = _mm_add_epi32(v121, v126);
  *((__m128i *)data + 15) = _mm_sub_epi32(v126, v121);
}


