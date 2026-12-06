// Address: 0x24af5d0 | Name: silk_stereo_MS_to_LR
void __fastcall silk_stereo_MS_to_LR(
        stereo_dec_state *state,
        opus_int16 *x1,
        opus_int16 *x2,
        const opus_int32 *pred_Q13,
        int fs_kHz,
        int frame_length)
{
  __int64 v6; // rax
  __m128i v7; // xmm5
  __m128i v8; // xmm6
  __m128i v9; // xmm7
  __int64 v11; // r14
  int v12; // eax
  unsigned int v13; // r14d
  stereo_dec_state *v14; // rbx
  unsigned int v15; // edi
  unsigned int v16; // r13d
  unsigned int v17; // r15d
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r12
  __int16 v21; // r11
  __int16 v22; // cx
  __int16 v23; // r11
  __int16 v24; // cx
  __int64 v25; // rax
  int v26; // edx
  unsigned int v27; // ebp
  __int64 v28; // rbx
  opus_int16 v29; // ax
  unsigned __int64 v30; // r8
  unsigned __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // eax
  unsigned int v34; // ebp
  unsigned __int64 v35; // rdx
  opus_int16 v36; // bx
  __int64 v37; // rcx
  __int64 v38; // rax
  opus_int16 *v39; // rdx
  opus_int16 *v40; // rcx
  __int64 v41; // rsi
  int v42; // edi
  int v43; // ebx
  int v44; // ebp
  int v45; // edi
  __m128i v46; // xmm3
  __m128i si128; // xmm0
  __m128i v48; // xmm1
  __m128i v49; // xmm2
  __m128i v50; // xmm4
  __m128i v51; // xmm14
  __m128i v52; // xmm13
  __m128i v53; // xmm3
  __m128i v54; // xmm5
  __m128i v55; // xmm6
  __m128i v56; // xmm4
  __m128i v57; // xmm1
  __m128i v58; // xmm2
  __int64 v59; // r14
  __m128i v60; // xmm10
  __m128i v61; // xmm0
  __m128i v62; // xmm1
  __m128i v63; // xmm0
  __m128i v64; // xmm5
  __m128i v65; // xmm1
  __m128i v66; // xmm2
  __m128i v67; // xmm3
  __m128i v68; // xmm6
  __m128i v69; // xmm7
  __m128i v70; // xmm3
  __m128i v71; // xmm1
  __m128i v72; // xmm4
  __m128i v73; // xmm15
  __m128i v74; // xmm4
  __m128i v75; // xmm15
  __m128i v76; // xmm11
  __m128i v77; // xmm1
  __m128i v78; // xmm11
  __m128i v79; // xmm9
  __m128i v80; // xmm2
  __m128i v81; // xmm5
  __m128i v82; // xmm6
  __m128i v83; // xmm0
  __m128i v84; // xmm5
  __m128i v85; // xmm5
  __m128i v86; // xmm2
  __m128i v87; // xmm8
  __m128i v88; // xmm9
  __m128i v89; // xmm6
  __m128i v90; // xmm9
  __m128i v91; // xmm12
  __m128i v92; // xmm0
  __m128i v93; // xmm8
  __m128i v94; // xmm7
  __m128i v95; // xmm3
  __m128i v96; // xmm11
  __m128i v97; // xmm3
  __m128i v98; // xmm11
  __m128i v99; // xmm15
  __m128i v100; // xmm15
  __m128i v101; // xmm5
  __m128i v102; // xmm1
  __m128i v103; // xmm9
  __m128i v104; // xmm5
  __m128i v105; // xmm5
  __m128i v106; // xmm2
  __m128i v107; // xmm2
  __m128i v108; // xmm4
  __m128i v109; // xmm4
  __m128i v110; // xmm1
  __m128i v111; // xmm9
  __m128i v112; // xmm1
  __m128i v113; // xmm9
  __m128i v114; // xmm4
  __m128i v115; // xmm5
  __m128i v116; // xmm2
  __m128i v117; // xmm1
  __m128i v118; // xmm2
  __m128i v119; // xmm3
  __m128i v120; // xmm1
  __m128i v121; // xmm9
  __m128i v122; // xmm1
  __m128i v123; // xmm3
  __m128i v124; // xmm4
  __m128i v125; // xmm0
  __m128i v126; // xmm0
  __int64 v127; // rdx
  __m128i v128; // xmm0
  __m128i v129; // xmm0
  __m128i v130; // xmm1
  __m128i v131; // xmm1
  __m128i v132; // xmm2
  __m128i v133; // xmm2
  __m128i v134; // xmm3
  __m128i v135; // xmm3
  __int64 v136; // rdx
  unsigned __int64 v137; // r14
  __m128i v138; // xmm0
  __m128i v139; // xmm8
  __m128i v140; // xmm9
  opus_int16 *v141; // rbx
  opus_int16 *v142; // rbp
  __int64 v143; // rax
  __m128i v144; // xmm13
  __m128i v145; // xmm14
  __m128i v146; // xmm10
  __m128i v147; // xmm11
  __m128i v148; // xmm12
  __m128i v149; // xmm2
  __m128i v150; // xmm3
  __m128i v151; // xmm0
  __m128i v152; // xmm2
  __m128i v153; // xmm5
  __m128i v154; // xmm6
  __m128i v155; // xmm4
  __m128i v156; // xmm7
  __m128i v157; // xmm2
  __m128i v158; // xmm7
  __m128i v159; // xmm2
  __m128i v160; // xmm3
  __m128i v161; // xmm4
  __m128i v162; // xmm3
  __m128i v163; // xmm7
  __m128i v164; // xmm4
  __m128i v165; // xmm5
  __m128i v166; // xmm6
  __m128i v167; // xmm3
  __m128i v168; // xmm6
  __m128i v169; // xmm3
  __m128i v170; // xmm2
  __m128i v171; // xmm5
  __m128i v172; // xmm2
  __m128i v173; // xmm0
  __m128i v174; // xmm6
  __m128i v175; // xmm0
  __m128i v176; // xmm6
  __m128i v177; // xmm5
  __m128i v178; // xmm2
  __m128i v179; // xmm1
  __m128i v180; // xmm2
  __m128i v181; // xmm3
  __m128i v182; // xmm1
  __m128i v183; // xmm4
  __m128i v184; // xmm6
  __m128i v185; // xmm5
  bool v186; // zf
  int v187; // [rsp+0h] [rbp-B4h]
  opus_int32 v188; // [rsp+Ch] [rbp-A8h]
  opus_int32 v189; // [rsp+14h] [rbp-A0h]
  __m128i v190; // [rsp+1Ch] [rbp-98h] BYREF
  __m128i v191; // [rsp+2Ch] [rbp-88h] BYREF
  __m128i v192; // [rsp+3Ch] [rbp-78h] BYREF
  __m128i v193; // [rsp+4Ch] [rbp-68h] BYREF
  __m128i v194; // [rsp+5Ch] [rbp-58h] BYREF
  __m128i v195; // [rsp+6Ch] [rbp-48h] BYREF
  __int64 v196; // [rsp+7Ch] [rbp-38h]

  v196 = v6;
  *(_DWORD *)x1 = *(_DWORD *)state->sMid;
  *(_DWORD *)x2 = *(_DWORD *)state->sSide;
  v11 = frame_length;
  *(_DWORD *)state->sMid = *(_DWORD *)&x1[frame_length];
  *(_DWORD *)state->sSide = *(_DWORD *)&x2[frame_length];
  v187 = 8 * fs_kHz;
  v12 = 0x10000 / (8 * fs_kHz);
  v189 = *pred_Q13;
  v188 = pred_Q13[1];
  if ( fs_kHz > 0 )
  {
    v13 = state->pred_prev_Q13[0];
    v14 = state;
    v15 = state->pred_prev_Q13[1];
    v16 = ((((__int16)v12 * (__int16)(v189 - v13)) >> 15) + 1) >> 1;
    v17 = ((((__int16)v12 * (__int16)(v188 - v15)) >> 15) + 1) >> 1;
    v18 = 1;
    if ( v187 > 0LL )
      v18 = v187;
    if ( v18 <= 7 )
      goto LABEL_9;
    v19 = 1;
    if ( v187 > 0LL )
      v19 = v187;
    if ( x2 + 1 >= (opus_int16 *)((char *)x1 + ((2 * v19) | 4)) || &x2[v19 + 1] <= x1 )
    {
      v20 = v18 & 0x7FFFFFFFFFFFFFF8LL;
      v21 = v15 + (v18 & 0xFFF8) * v17;
      v22 = v13 + (v18 & 0xFFF8) * v16;
      v46 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v15), 0);
      si128 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v48 = _mm_shuffle_epi32(si128, 245);
      v49 = _mm_load_si128((const __m128i *)&xmmword_3E5B80);
      v50 = _mm_shuffle_epi32(v49, 245);
      v193 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v17), 0);
      v51 = _mm_add_epi32(
              _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v193, v49), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(v193, v50), 232)),
              v46);
      v52 = _mm_add_epi32(
              _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_mul_epu32(v193, si128), 232),
                _mm_shuffle_epi32(_mm_mul_epu32(v193, v48), 232)),
              v46);
      v192 = _mm_shuffle_epi32(_mm_cvtsi32_si128(8 * v17), 0);
      v53 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v13), 0);
      v54 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v16), 0);
      v55 = _mm_unpacklo_epi32(
              _mm_shuffle_epi32(_mm_mul_epu32(si128, v54), 232),
              _mm_shuffle_epi32(_mm_mul_epu32(v48, v54), 232));
      v56 = _mm_mul_epu32(v50, v54);
      v191 = v54;
      v57 = _mm_add_epi32(
              _mm_unpacklo_epi32(_mm_shuffle_epi32(_mm_mul_epu32(v49, v54), 232), _mm_shuffle_epi32(v56, 232)),
              v53);
      v8 = _mm_add_epi32(v55, v53);
      v58 = v8;
      v190 = _mm_shuffle_epi32(_mm_cvtsi32_si128(8 * v16), 0);
      v59 = 0;
      v60 = _mm_load_si128(&v193);
      do
      {
        v195 = v57;
        v61 = v57;
        v62 = _mm_load_si128(&v191);
        v63 = _mm_add_epi32(v61, v62);
        v194 = v58;
        v64 = _mm_add_epi32(v58, v62);
        v65 = _mm_loadl_epi64((const __m128i *)&x1[v59 + 4]);
        v66 = _mm_loadl_epi64((const __m128i *)&x1[v59]);
        v67 = _mm_loadl_epi64((const __m128i *)&x1[v59 + 6]);
        v68 = _mm_add_epi32(
                _mm_srai_epi32(_mm_unpacklo_epi16(v8, v67), 0x10u),
                _mm_srai_epi32(_mm_unpacklo_epi16(v65, v65), 0x10u));
        v69 = _mm_srai_epi32(_mm_unpacklo_epi16(v9, _mm_loadl_epi64((const __m128i *)&x1[v59 + 5])), 0x10u);
        v70 = _mm_srai_epi32(_mm_unpacklo_epi16(v67, _mm_loadl_epi64((const __m128i *)&x1[v59 + 1])), 0x10u);
        v71 = _mm_slli_epi32(
                _mm_add_epi32(
                  _mm_add_epi32(v70, v70),
                  _mm_add_epi32(
                    _mm_srai_epi32(_mm_unpacklo_epi16(v56, _mm_loadl_epi64((const __m128i *)&x1[v59 + 2])), 0x10u),
                    _mm_srai_epi32(_mm_unpacklo_epi16(v66, v66), 0x10u))),
                9u);
        v72 = _mm_slli_epi32(_mm_add_epi32(_mm_add_epi32(v69, v69), v68), 9u);
        v73 = _mm_shuffle_epi32(v72, 78);
        v74 = _mm_unpacklo_epi32(v72, _mm_srai_epi32(v72, 0x1Fu));
        v75 = _mm_unpacklo_epi32(v73, _mm_srai_epi32(v73, 0x1Fu));
        v76 = _mm_shuffle_epi32(v71, 78);
        v77 = _mm_unpacklo_epi32(v71, _mm_srai_epi32(v71, 0x1Fu));
        v78 = _mm_unpacklo_epi32(v76, _mm_srai_epi32(v76, 0x1Fu));
        v79 = _mm_shuffle_epi32(v64, 246);
        v80 = _mm_shuffle_epi32(v64, 212);
        v81 = _mm_shuffle_epi32(v63, 246);
        v82 = _mm_slli_epi64(_mm_shuffle_epi32(v63, 212), 0x30u);
        v83 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_srai_epi32(v82, 0x10u), 237),
                _mm_shuffle_epi32(_mm_srai_epi32(v82, 0x1Fu), 237));
        v84 = _mm_slli_epi64(v81, 0x30u);
        v85 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_srai_epi32(v84, 0x10u), 237),
                _mm_shuffle_epi32(_mm_srai_epi32(v84, 0x1Fu), 237));
        v86 = _mm_slli_epi64(v80, 0x30u);
        v87 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_srai_epi32(v86, 0x10u), 237),
                _mm_shuffle_epi32(_mm_srai_epi32(v86, 0x1Fu), 237));
        v88 = _mm_slli_epi64(v79, 0x30u);
        v89 = _mm_unpacklo_epi32(
                _mm_shuffle_epi32(_mm_srai_epi32(v88, 0x10u), 237),
                _mm_shuffle_epi32(_mm_srai_epi32(v88, 0x1Fu), 237));
        v90 = _mm_add_epi32(v52, v60);
        v91 = _mm_add_epi32(v51, v60);
        v92 = (__m128i)_mm_shuffle_ps(
                         (__m128)_mm_srli_epi64(
                                   _mm_add_epi64(
                                     _mm_mul_epu32(v83, v74),
                                     _mm_slli_epi64(
                                       _mm_add_epi64(
                                         _mm_mul_epu32(_mm_srli_epi64(v74, 0x20u), v83),
                                         _mm_mul_epu32(_mm_srli_epi64(v83, 0x20u), v74)),
                                       0x20u)),
                                   0x10u),
                         (__m128)_mm_srli_epi64(
                                   _mm_add_epi64(
                                     _mm_mul_epu32(v85, v75),
                                     _mm_slli_epi64(
                                       _mm_add_epi64(
                                         _mm_mul_epu32(_mm_srli_epi64(v75, 0x20u), v85),
                                         _mm_mul_epu32(_mm_srli_epi64(v85, 0x20u), v75)),
                                       0x20u)),
                                   0x10u),
                         136);
        v93 = (__m128i)_mm_shuffle_ps(
                         (__m128)_mm_srli_epi64(
                                   _mm_add_epi64(
                                     _mm_mul_epu32(v87, v77),
                                     _mm_slli_epi64(
                                       _mm_add_epi64(
                                         _mm_mul_epu32(_mm_srli_epi64(v77, 0x20u), v87),
                                         _mm_mul_epu32(_mm_srli_epi64(v87, 0x20u), v77)),
                                       0x20u)),
                                   0x10u),
                         (__m128)_mm_srli_epi64(
                                   _mm_add_epi64(
                                     _mm_mul_epu32(v89, v78),
                                     _mm_slli_epi64(
                                       _mm_add_epi64(
                                         _mm_mul_epu32(_mm_srli_epi64(v78, 0x20u), v89),
                                         _mm_mul_epu32(_mm_srli_epi64(v89, 0x20u), v78)),
                                       0x20u)),
                                   0x10u),
                         136);
        v94 = _mm_slli_epi32(v69, 0xBu);
        v95 = _mm_slli_epi32(v70, 0xBu);
        v96 = _mm_shuffle_epi32(v95, 78);
        v97 = _mm_unpacklo_epi32(v95, _mm_srai_epi32(v95, 0x1Fu));
        v98 = _mm_unpacklo_epi32(v96, _mm_srai_epi32(v96, 0x1Fu));
        v99 = _mm_shuffle_epi32(v94, 78);
        v100 = _mm_unpacklo_epi32(v99, _mm_srai_epi32(v99, 0x1Fu));
        v9 = _mm_unpacklo_epi32(v94, _mm_srai_epi32(v94, 0x1Fu));
        v101 = _mm_shuffle_epi32(v90, 246);
        v102 = _mm_slli_epi64(_mm_shuffle_epi32(v90, 212), 0x30u);
        v103 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_srai_epi32(v102, 0x10u), 237),
                 _mm_shuffle_epi32(_mm_srai_epi32(v102, 0x1Fu), 237));
        v104 = _mm_slli_epi64(v101, 0x30u);
        v105 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_srai_epi32(v104, 0x10u), 237),
                 _mm_shuffle_epi32(_mm_srai_epi32(v104, 0x1Fu), 237));
        v106 = _mm_slli_epi64(_mm_shuffle_epi32(v91, 246), 0x30u);
        v107 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_srai_epi32(v106, 0x10u), 237),
                 _mm_shuffle_epi32(_mm_srai_epi32(v106, 0x1Fu), 237));
        v108 = _mm_slli_epi64(_mm_shuffle_epi32(v91, 212), 0x30u);
        v109 = _mm_unpacklo_epi32(
                 _mm_shuffle_epi32(_mm_srai_epi32(v108, 0x10u), 237),
                 _mm_shuffle_epi32(_mm_srai_epi32(v108, 0x1Fu), 237));
        v110 = _mm_loadl_epi64((const __m128i *)&x2[v59 + 1]);
        v111 = _mm_add_epi32(
                 (__m128i)_mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_mul_epu32(v103, v97),
                                        _mm_slli_epi64(
                                          _mm_add_epi64(
                                            _mm_mul_epu32(_mm_srli_epi64(v97, 0x20u), v103),
                                            _mm_mul_epu32(_mm_srli_epi64(v103, 0x20u), v97)),
                                          0x20u)),
                                      0x10u),
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_mul_epu32(v105, v98),
                                        _mm_slli_epi64(
                                          _mm_add_epi64(
                                            _mm_mul_epu32(_mm_srli_epi64(v98, 0x20u), v105),
                                            _mm_mul_epu32(_mm_srli_epi64(v105, 0x20u), v98)),
                                          0x20u)),
                                      0x10u),
                            136),
                 _mm_slli_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v110, v110), 0x10u), 8u));
        v112 = _mm_loadl_epi64((const __m128i *)&x2[v59 + 5]);
        v113 = _mm_add_epi32(v111, v93);
        v114 = _mm_add_epi32(
                 _mm_add_epi32(
                   (__m128i)_mm_shuffle_ps(
                              (__m128)_mm_srli_epi64(
                                        _mm_add_epi64(
                                          _mm_mul_epu32(v109, v9),
                                          _mm_slli_epi64(
                                            _mm_add_epi64(
                                              _mm_mul_epu32(_mm_srli_epi64(v109, 0x20u), v9),
                                              _mm_mul_epu32(_mm_srli_epi64(v9, 0x20u), v109)),
                                            0x20u)),
                                        0x10u),
                              (__m128)_mm_srli_epi64(
                                        _mm_add_epi64(
                                          _mm_mul_epu32(v107, v100),
                                          _mm_slli_epi64(
                                            _mm_add_epi64(
                                              _mm_mul_epu32(_mm_srli_epi64(v100, 0x20u), v107),
                                              _mm_mul_epu32(_mm_srli_epi64(v107, 0x20u), v100)),
                                            0x20u)),
                                        0x10u),
                              136),
                   _mm_slli_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v112, v112), 0x10u), 8u)),
                 v92);
        v115 = _mm_load_si128((const __m128i *)&xmmword_3E57E0);
        v116 = _mm_cmpgt_epi32(v115, v114);
        v8 = _mm_load_si128((const __m128i *)&xmmword_3E4FF0);
        v117 = _mm_cmpgt_epi32(v115, v113);
        v118 = _mm_or_si128(
                 _mm_andnot_si128(v116, _mm_srli_epi32(_mm_sub_epi32(_mm_srli_epi32(v114, 7u), (__m128i)-1LL), 1u)),
                 _mm_and_si128(v8, v116));
        v119 = _mm_and_si128(v8, v117);
        v120 = _mm_andnot_si128(v117, _mm_srli_epi32(_mm_sub_epi32(_mm_srli_epi32(v113, 7u), (__m128i)-1LL), 1u));
        v7 = _mm_load_si128((const __m128i *)&xmmword_3E9FD0);
        v121 = _mm_cmpgt_epi32(v113, v7);
        v122 = _mm_or_si128(v120, v119);
        v123 = _mm_load_si128((const __m128i *)&xmmword_3E94F0);
        v124 = _mm_cmpgt_epi32(v114, v7);
        v56 = _mm_srai_epi32(
                _mm_slli_epi32(_mm_or_si128(_mm_andnot_si128(v124, v118), _mm_and_si128(v123, v124)), 0x10u),
                0x10u);
        *(__m128i *)&x2[v59 + 1] = _mm_packs_epi32(
                                     _mm_srai_epi32(
                                       _mm_slli_epi32(
                                         _mm_or_si128(_mm_andnot_si128(v121, v122), _mm_and_si128(v123, v121)),
                                         0x10u),
                                       0x10u),
                                     v56);
        v59 += 8;
        v125 = _mm_load_si128(&v192);
        v52 = _mm_add_epi32(v52, v125);
        v51 = _mm_add_epi32(v51, v125);
        v126 = _mm_load_si128(&v190);
        v58 = _mm_add_epi32(_mm_load_si128(&v194), v126);
        v57 = _mm_add_epi32(_mm_load_si128(&v195), v126);
      }
      while ( v20 != v59 );
      state = v14;
      v11 = frame_length;
      if ( v18 == v20 )
        goto LABEL_16;
    }
    else
    {
LABEL_9:
      v20 = 0;
      v21 = v15;
      v22 = v13;
      state = v14;
      v11 = frame_length;
    }
    v23 = v17 + v21;
    v24 = v16 + v22;
    do
    {
      v25 = x1[v20 + 1];
      v26 = ((unsigned __int64)((x1[v20] + (__int64)x1[v20 + 2] + 2 * v25) * v24) >> 7)
          + (x2[v20 + 1] << 8)
          + ((unsigned __int64)(v25 * v23) >> 5);
      LOWORD(v27) = 0x8000;
      if ( v26 >= -8388736 )
        v27 = (((unsigned int)v26 >> 7) + 1) >> 1;
      v28 = v20 + 1;
      v29 = 0x7FFF;
      if ( v26 <= (int)&unk_7FFF7F )
        v29 = v27;
      x2[v20 + 1] = v29;
      v23 += v17;
      v24 += v16;
      ++v20;
    }
    while ( v28 < v187 );
  }
LABEL_16:
  if ( v187 >= frame_length )
    goto LABEL_26;
  v30 = v11 - v187;
  if ( v30 > 7 && ((opus_int16 *)((char *)x2 + ((2LL * v187) | 2)) >= &x1[v11 + 2] || &x1[v187] >= &x2[v11 + 1]) )
  {
    v136 = v11;
    v137 = v30 & 0xFFFFFFFFFFFFFFF8LL;
    v31 = (v30 & 0xFFFFFFFFFFFFFFF8LL) + v187;
    v138 = (__m128i)(unsigned __int64)(__int16)v189;
    v139 = _mm_shuffle_epi32(v138, 68);
    v140 = _mm_shuffle_epi32((__m128i)(unsigned __int64)(__int16)v188, 68);
    v141 = &x1[v187 + 2];
    v142 = &x2[v187 + 1];
    v143 = 0;
    v144 = _mm_srli_epi64(v139, 0x20u);
    v145 = _mm_srli_epi64(v140, 0x20u);
    v146 = _mm_load_si128((const __m128i *)&xmmword_3E57E0);
    v147 = _mm_load_si128((const __m128i *)&xmmword_3E4FF0);
    v148 = _mm_load_si128((const __m128i *)&xmmword_3E94F0);
    do
    {
      v149 = _mm_loadl_epi64((const __m128i *)&v141[v143 + 2]);
      v150 = _mm_loadl_epi64((const __m128i *)&x1[v187 + v143]);
      v151 = _mm_add_epi32(
               _mm_srai_epi32(_mm_unpacklo_epi16(v138, _mm_loadl_epi64((const __m128i *)&v141[v143 + 4])), 0x10u),
               _mm_srai_epi32(_mm_unpacklo_epi16(v149, v149), 0x10u));
      v152 = _mm_loadl_epi64((const __m128i *)&v141[v143]);
      v153 = _mm_srai_epi32(_mm_unpacklo_epi16(v7, _mm_loadl_epi64((const __m128i *)&v141[v143 + 3])), 0x10u);
      v154 = _mm_srai_epi32(_mm_unpacklo_epi16(v8, _mm_loadl_epi64((const __m128i *)&v141[v143 - 1])), 0x10u);
      v155 = _mm_slli_epi32(
               _mm_add_epi32(
                 _mm_add_epi32(v154, v154),
                 _mm_add_epi32(
                   _mm_srai_epi32(_mm_unpacklo_epi16(v152, v152), 0x10u),
                   _mm_srai_epi32(_mm_unpacklo_epi16(v150, v150), 0x10u))),
               9u);
      v156 = _mm_slli_epi32(_mm_add_epi32(_mm_add_epi32(v153, v153), v151), 9u);
      v157 = _mm_shuffle_epi32(v156, 78);
      v158 = _mm_unpacklo_epi32(v156, _mm_srai_epi32(v156, 0x1Fu));
      v159 = _mm_unpacklo_epi32(v157, _mm_srai_epi32(v157, 0x1Fu));
      v160 = _mm_shuffle_epi32(v155, 78);
      v161 = _mm_unpacklo_epi32(v155, _mm_srai_epi32(v155, 0x1Fu));
      v162 = _mm_unpacklo_epi32(v160, _mm_srai_epi32(v160, 0x1Fu));
      v163 = (__m128i)_mm_shuffle_ps(
                        (__m128)_mm_srli_epi64(
                                  _mm_add_epi64(
                                    _mm_slli_epi64(
                                      _mm_add_epi64(
                                        _mm_mul_epu32(_mm_srli_epi64(v158, 0x20u), v139),
                                        _mm_mul_epu32(v144, v158)),
                                      0x20u),
                                    _mm_mul_epu32(v139, v158)),
                                  0x10u),
                        (__m128)_mm_srli_epi64(
                                  _mm_add_epi64(
                                    _mm_slli_epi64(
                                      _mm_add_epi64(
                                        _mm_mul_epu32(_mm_srli_epi64(v159, 0x20u), v139),
                                        _mm_mul_epu32(v144, v159)),
                                      0x20u),
                                    _mm_mul_epu32(v139, v159)),
                                  0x10u),
                        136);
      v164 = (__m128i)_mm_shuffle_ps(
                        (__m128)_mm_srli_epi64(
                                  _mm_add_epi64(
                                    _mm_slli_epi64(
                                      _mm_add_epi64(
                                        _mm_mul_epu32(_mm_srli_epi64(v161, 0x20u), v139),
                                        _mm_mul_epu32(v144, v161)),
                                      0x20u),
                                    _mm_mul_epu32(v139, v161)),
                                  0x10u),
                        (__m128)_mm_srli_epi64(
                                  _mm_add_epi64(
                                    _mm_slli_epi64(
                                      _mm_add_epi64(
                                        _mm_mul_epu32(_mm_srli_epi64(v162, 0x20u), v139),
                                        _mm_mul_epu32(v144, v162)),
                                      0x20u),
                                    _mm_mul_epu32(v139, v162)),
                                  0x10u),
                        136);
      v165 = _mm_slli_epi32(v153, 0xBu);
      v166 = _mm_slli_epi32(v154, 0xBu);
      v167 = _mm_shuffle_epi32(v166, 78);
      v168 = _mm_unpacklo_epi32(v166, _mm_srai_epi32(v166, 0x1Fu));
      v169 = _mm_unpacklo_epi32(v167, _mm_srai_epi32(v167, 0x1Fu));
      v170 = _mm_shuffle_epi32(v165, 78);
      v171 = _mm_unpacklo_epi32(v165, _mm_srai_epi32(v165, 0x1Fu));
      v172 = _mm_unpacklo_epi32(v170, _mm_srai_epi32(v170, 0x1Fu));
      v173 = _mm_loadl_epi64((const __m128i *)&v142[v143]);
      v174 = _mm_add_epi32(
               (__m128i)_mm_shuffle_ps(
                          (__m128)_mm_srli_epi64(
                                    _mm_add_epi64(
                                      _mm_slli_epi64(
                                        _mm_add_epi64(
                                          _mm_mul_epu32(_mm_srli_epi64(v168, 0x20u), v140),
                                          _mm_mul_epu32(v145, v168)),
                                        0x20u),
                                      _mm_mul_epu32(v140, v168)),
                                    0x10u),
                          (__m128)_mm_srli_epi64(
                                    _mm_add_epi64(
                                      _mm_slli_epi64(
                                        _mm_add_epi64(
                                          _mm_mul_epu32(_mm_srli_epi64(v169, 0x20u), v140),
                                          _mm_mul_epu32(v145, v169)),
                                        0x20u),
                                      _mm_mul_epu32(v140, v169)),
                                    0x10u),
                          136),
               _mm_slli_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v173, v173), 0x10u), 8u));
      v175 = _mm_loadl_epi64((const __m128i *)&v142[v143 + 4]);
      v176 = _mm_add_epi32(v174, v164);
      v177 = _mm_add_epi32(
               _mm_add_epi32(
                 (__m128i)_mm_shuffle_ps(
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_slli_epi64(
                                          _mm_add_epi64(
                                            _mm_mul_epu32(_mm_srli_epi64(v171, 0x20u), v140),
                                            _mm_mul_epu32(v145, v171)),
                                          0x20u),
                                        _mm_mul_epu32(v140, v171)),
                                      0x10u),
                            (__m128)_mm_srli_epi64(
                                      _mm_add_epi64(
                                        _mm_slli_epi64(
                                          _mm_add_epi64(
                                            _mm_mul_epu32(_mm_srli_epi64(v172, 0x20u), v140),
                                            _mm_mul_epu32(v145, v172)),
                                          0x20u),
                                        _mm_mul_epu32(v140, v172)),
                                      0x10u),
                            136),
                 _mm_slli_epi32(_mm_srai_epi32(_mm_unpacklo_epi16(v175, v175), 0x10u), 8u)),
               v163);
      v178 = _mm_cmpgt_epi32(v146, v177);
      v179 = _mm_cmpgt_epi32(v146, v176);
      v180 = _mm_or_si128(
               _mm_andnot_si128(v178, _mm_srli_epi32(_mm_sub_epi32(_mm_srli_epi32(v177, 7u), (__m128i)-1LL), 1u)),
               _mm_and_si128(v147, v178));
      v181 = _mm_and_si128(v147, v179);
      v182 = _mm_andnot_si128(v179, _mm_srli_epi32(_mm_sub_epi32(_mm_srli_epi32(v176, 7u), (__m128i)-1LL), 1u));
      v183 = _mm_load_si128((const __m128i *)&xmmword_3E9FD0);
      v184 = _mm_cmpgt_epi32(v176, v183);
      v185 = _mm_cmpgt_epi32(v177, v183);
      v138 = _mm_and_si128(v148, v185);
      v7 = _mm_srai_epi32(_mm_slli_epi32(_mm_or_si128(_mm_andnot_si128(v185, v180), v138), 0x10u), 0x10u);
      v8 = _mm_packs_epi32(
             _mm_srai_epi32(
               _mm_slli_epi32(
                 _mm_or_si128(_mm_andnot_si128(v184, _mm_or_si128(v182, v181)), _mm_and_si128(v148, v184)),
                 0x10u),
               0x10u),
             v7);
      *(__m128i *)&v142[v143] = v8;
      v143 += 8;
    }
    while ( v137 != v143 );
    v186 = v30 == v137;
    v11 = v136;
    if ( v186 )
      goto LABEL_26;
  }
  else
  {
    v31 = v187;
  }
  do
  {
    v32 = x1[v31 + 1];
    v33 = ((unsigned __int64)((__int16)v189 * (x1[v31] + (__int64)x1[v31 + 2] + 2 * v32)) >> 7)
        + (x2[v31 + 1] << 8)
        + ((unsigned __int64)((__int16)v188 * v32) >> 5);
    LOWORD(v34) = 0x8000;
    if ( v33 >= -8388736 )
      v34 = (((unsigned int)v33 >> 7) + 1) >> 1;
    v35 = v31 + 1;
    v36 = 0x7FFF;
    if ( v33 <= (int)&unk_7FFF7F )
      v36 = v34;
    x2[++v31] = v36;
  }
  while ( v11 != v35 );
LABEL_26:
  state->pred_prev_Q13[0] = v189;
  state->pred_prev_Q13[1] = v188;
  if ( frame_length <= 0 )
    return;
  if ( (unsigned int)frame_length >= 8 && (x1 + 1 >= &x2[frame_length + 1] || x2 + 1 >= &x1[frame_length + 1]) )
  {
    v37 = frame_length & 0xFFFFFFF8;
    v127 = 0;
    do
    {
      v128 = _mm_loadl_epi64((const __m128i *)&x1[v127 + 1]);
      v129 = _mm_srai_epi32(_mm_unpacklo_epi16(v128, v128), 0x10u);
      v130 = _mm_loadl_epi64((const __m128i *)&x1[v127 + 5]);
      v131 = _mm_srai_epi32(_mm_unpacklo_epi16(v130, v130), 0x10u);
      v132 = _mm_loadl_epi64((const __m128i *)&x2[v127 + 1]);
      v133 = _mm_srai_epi32(_mm_unpacklo_epi16(v132, v132), 0x10u);
      v134 = _mm_loadl_epi64((const __m128i *)&x2[v127 + 5]);
      v135 = _mm_srai_epi32(_mm_unpacklo_epi16(v134, v134), 0x10u);
      *(__m128i *)&x1[v127 + 1] = _mm_packs_epi32(_mm_add_epi32(v133, v129), _mm_add_epi32(v135, v131));
      *(__m128i *)&x2[v127 + 1] = _mm_packs_epi32(_mm_sub_epi32(v129, v133), _mm_sub_epi32(v131, v135));
      v127 += 8;
    }
    while ( v37 != v127 );
    if ( v37 == frame_length )
      return;
  }
  else
  {
    v37 = 0;
  }
  v38 = (unsigned int)frame_length - v37;
  v39 = &x2[v37 + 1];
  v40 = &x1[v37 + 1];
  v41 = 0;
  do
  {
    v42 = v40[v41];
    v43 = v39[v41];
    v44 = v43 + v42;
    if ( v43 + v42 <= -32769 )
      v44 = -32768;
    v45 = v42 - v43;
    if ( v44 >= 0x7FFF )
      LOWORD(v44) = 0x7FFF;
    v40[v41] = v44;
    if ( v45 <= -32769 )
      v45 = -32768;
    if ( v45 >= 0x7FFF )
      LOWORD(v45) = 0x7FFF;
    v39[v41++] = v45;
  }
  while ( v38 != v41 );
}


