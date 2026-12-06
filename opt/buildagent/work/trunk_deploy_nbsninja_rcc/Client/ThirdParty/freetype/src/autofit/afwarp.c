// Address: 0x27e3550 | Name: af_warper_compute
void __fastcall af_warper_compute(
        AF_Warper warper,
        AF_GlyphHints hints,
        AF_Dimension dim,
        FT_Fixed *a_scale,
        FT_Pos *a_delta)
{
  __int64 v5; // rax
  FT_Fixed v6; // r15
  FT_Pos v7; // r11
  __int64 v8; // rax
  __int64 num_segments; // rax
  AF_Point points; // rdx
  __int64 num_points; // rbp
  AF_Warper v12; // r12
  signed int fx; // eax
  __int64 v14; // r9
  int v15; // ebx
  __int64 v16; // rdi
  __int64 v17; // rbx
  __m128i v18; // xmm0
  FT_Short *p_fx; // rax
  __m128i v20; // xmm1
  __m128i v21; // xmm2
  __m128i v22; // xmm3
  __m128i inserted; // xmm4
  __m128i v24; // xmm4
  __m128i v25; // xmm5
  __m128i v26; // xmm5
  __m128i v27; // xmm6
  __m128i v28; // xmm6
  __m128i v29; // xmm6
  __m128i v30; // xmm2
  __m128i v31; // xmm4
  __m128i v32; // xmm3
  __m128i v33; // xmm4
  __m128i v34; // xmm4
  __m128i v35; // xmm2
  __m128i v36; // xmm3
  __m128i v37; // xmm3
  __m128i v38; // xmm2
  __m128i v39; // xmm4
  __m128i v40; // xmm2
  __m128i v41; // xmm2
  __m128i v42; // xmm0
  __m128i v43; // xmm1
  __m128i v44; // xmm1
  __m128i v45; // xmm0
  __m128i v46; // xmm2
  FT_Short *v47; // rdx
  __int64 v48; // rbp
  signed int v49; // edi
  int v50; // r10d
  signed __int64 x1; // r14
  signed __int64 x2; // r9
  signed __int64 v53; // rbx
  signed __int64 x1max; // r11
  signed __int64 v55; // rdi
  unsigned __int64 v56; // r8
  __int64 w0; // rdx
  __int64 v58; // rdi
  __int64 v59; // r8
  __int64 v60; // rbp
  FT_Pos v61; // rbp
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rsi
  signed __int64 v65; // rdi
  int v66; // ecx
  signed __int64 v67; // rbp
  int v68; // ecx
  FT_Long v69; // rbx
  FT_Pos t1; // r10
  FT_Pos x1min; // r8
  int v72; // r9d
  signed __int64 v73; // rbp
  FT_Pos v74; // rdx
  FT_Pos v75; // rax
  int v76; // edx
  FT_Fixed v77; // rbx
  FT_Pos v78; // rdi
  signed __int64 v79; // r11
  __int64 v80; // rbp
  unsigned __int64 v81; // r8
  unsigned __int64 v82; // rbp
  unsigned __int64 v83; // rsi
  _DWORD *v84; // r9
  __int64 i; // r10
  unsigned int v86; // r12d
  signed __int64 v87; // r14
  signed __int64 v88; // r13
  __m128i v89; // xmm0
  __int64 v90; // rdx
  __int64 v91; // rcx
  __m128i v92; // xmm1
  __m128i v93; // xmm2
  __m128i v94; // xmm4
  __m128i v95; // xmm3
  __m128i v96; // xmm1
  unsigned __int64 v97; // rdx
  signed __int64 v98; // rdx
  int v99; // ecx
  AF_WarpScore best_score; // edx
  __int64 v101; // rsi
  __int64 v102; // r9
  FT_Pos v103; // rcx
  AF_WarpScore v104; // esi
  FT_Fixed best_scale; // rax
  FT_Pos best_delta; // rcx
  __int64 v108; // rdx
  int v109; // [rsp+0h] [rbp-1D8h]
  signed __int64 v110; // [rsp+8h] [rbp-1D0h]
  __int64 v111; // [rsp+10h] [rbp-1C8h]
  __int64 v112; // [rsp+20h] [rbp-1B8h]
  __int64 v113; // [rsp+28h] [rbp-1B0h]
  AF_WarperRec_ *v117; // [rsp+48h] [rbp-190h]
  FT_Pos v118; // [rsp+50h] [rbp-188h]
  FT_Pos v119; // [rsp+60h] [rbp-178h]
  FT_Pos v120; // [rsp+68h] [rbp-170h]
  FT_Long b_; // [rsp+78h] [rbp-160h]
  unsigned __int64 v122; // [rsp+80h] [rbp-158h]
  __int64 v123; // [rsp+88h] [rbp-150h]
  AF_Segment segments; // [rsp+98h] [rbp-140h]
  _DWORD s[78]; // [rsp+A0h] [rbp-138h] BYREF

  v5 = 16LL * (dim == AF_Dimension_::AF_DIMENSION_VERT);
  v6 = *(FT_Fixed *)((char *)&hints->x_scale + v5);
  v7 = *(FT_Pos *)((char *)&hints->x_delta + v5);
  warper->best_scale = v6;
  warper->best_delta = v7;
  *(_QWORD *)&warper->best_score = 0x80000000LL;
  v8 = (unsigned int)dim;
  segments = hints->axis[v8].segments;
  num_segments = (unsigned int)hints->axis[v8].num_segments;
  points = hints->points;
  num_points = (unsigned int)hints->num_points;
  *a_scale = v6;
  *a_delta = v7;
  v112 = num_segments;
  if ( (int)num_segments <= 0 || (int)num_points < 2 )
    return;
  v12 = warper;
  fx = points->fx;
  if ( (unsigned __int64)(num_points - 1) >= 8 )
  {
    v16 = ((_BYTE)num_points - 1) & 7;
    v17 = num_points - 1 - v16;
    v18 = _mm_shuffle_epi32(_mm_cvtsi32_si128(fx), 0);
    p_fx = &points[8].fx;
    v14 = num_points - v16;
    v20 = v18;
    v21 = v18;
    v22 = v18;
    do
    {
      inserted = _mm_insert_epi16(
                   _mm_insert_epi16(
                     _mm_insert_epi16(_mm_cvtsi32_si128(*((_DWORD *)p_fx - 140)), (unsigned __int16)*(p_fx - 240), 1),
                     (unsigned __int16)*(p_fx - 200),
                     2),
                   (unsigned __int16)*(p_fx - 160),
                   3);
      v24 = _mm_srai_epi32(_mm_unpacklo_epi16(inserted, inserted), 0x10u);
      v25 = _mm_insert_epi16(
              _mm_insert_epi16(
                _mm_insert_epi16(_mm_cvtsi32_si128(*((_DWORD *)p_fx - 60)), (unsigned __int16)*(p_fx - 80), 1),
                (unsigned __int16)*(p_fx - 40),
                2),
              (unsigned __int16)*p_fx,
              3);
      v26 = _mm_srai_epi32(_mm_unpacklo_epi16(v25, v25), 0x10u);
      v27 = _mm_cmpgt_epi32(v24, v18);
      v18 = _mm_or_si128(_mm_andnot_si128(v27, v24), _mm_and_si128(v18, v27));
      v28 = _mm_cmpgt_epi32(v26, v20);
      v20 = _mm_or_si128(_mm_andnot_si128(v28, v26), _mm_and_si128(v20, v28));
      v29 = v21;
      v30 = _mm_cmpgt_epi32(v21, v24);
      v21 = _mm_or_si128(_mm_andnot_si128(v30, v24), _mm_and_si128(v29, v30));
      v31 = v22;
      v32 = _mm_cmpgt_epi32(v22, v26);
      v22 = _mm_or_si128(_mm_andnot_si128(v32, v26), _mm_and_si128(v31, v32));
      p_fx += 320;
      v17 -= 8;
    }
    while ( v17 );
    v33 = _mm_cmpgt_epi32(v21, v22);
    v34 = _mm_or_si128(_mm_andnot_si128(v33, v22), _mm_and_si128(v21, v33));
    v35 = _mm_shuffle_epi32(v34, 78);
    v36 = _mm_cmpgt_epi32(v34, v35);
    v37 = _mm_or_si128(_mm_andnot_si128(v36, v35), _mm_and_si128(v34, v36));
    v38 = _mm_shuffle_epi32(v37, 229);
    v39 = _mm_cmpgt_epi32(v37, v38);
    v15 = _mm_cvtsi128_si32(_mm_or_si128(_mm_andnot_si128(v39, v38), _mm_and_si128(v37, v39)));
    v40 = _mm_cmpgt_epi32(v20, v18);
    v41 = _mm_or_si128(_mm_andnot_si128(v40, v20), _mm_and_si128(v18, v40));
    v42 = _mm_shuffle_epi32(v41, 78);
    v43 = _mm_cmpgt_epi32(v42, v41);
    v44 = _mm_or_si128(_mm_andnot_si128(v43, v42), _mm_and_si128(v41, v43));
    v45 = _mm_shuffle_epi32(v44, 229);
    v46 = _mm_cmpgt_epi32(v45, v44);
    fx = _mm_cvtsi128_si32(_mm_or_si128(_mm_andnot_si128(v46, v45), _mm_and_si128(v44, v46)));
    if ( (((_BYTE)num_points - 1) & 7) == 0 )
      goto LABEL_14;
  }
  else
  {
    v14 = 1;
    v15 = points->fx;
  }
  v47 = &points[v14].fx;
  v48 = num_points - v14;
  do
  {
    v49 = *v47;
    if ( fx > v49 )
      fx = *v47;
    if ( v15 < v49 )
      v15 = *v47;
    v47 += 40;
    --v48;
  }
  while ( v48 );
LABEL_14:
  v50 = v15 - fx;
  if ( v15 <= fx )
    return;
  v111 = fx;
  x1 = v7 + (int)((unsigned __int64)(((fx * (__int64)(int)v6) >> 63) + fx * (__int64)(int)v6 + 0x8000) >> 16);
  v12->x1 = x1;
  v113 = v15;
  x2 = (int)((unsigned __int64)(v15 * (__int64)(int)v6 + ((v15 * (__int64)(int)v6) >> 63) + 0x8000) >> 16) + v7;
  v12->x2 = x2;
  v12->t1 = x1 & 0xFFFFFFFFFFFFFFC0LL;
  v12->t2 = (x2 + 63) & 0xFFFFFFFFFFFFFFC0LL;
  v53 = x1 & 0xFFFFFFFFFFFFFFE0LL;
  v12->x1min = x1 & 0xFFFFFFFFFFFFFFE0LL;
  x1max = (x1 & 0xFFFFFFFFFFFFFFE0LL) + 32;
  v12->x1max = x1max;
  v55 = x2 & 0xFFFFFFFFFFFFFFE0LL;
  v12->x2min = x2 & 0xFFFFFFFFFFFFFFE0LL;
  v56 = (x2 & 0xFFFFFFFFFFFFFFE0LL) + 32;
  v12->x2max = v56;
  if ( x1max > x2 )
  {
    v12->x1max = x2;
    x1max = x2;
  }
  if ( v55 < x1 )
  {
    v12->x2min = x1;
    v55 = x1;
  }
  w0 = x2 - x1;
  v12->w0 = x2 - x1;
  if ( x2 - x1 >= 65 )
  {
    v58 = v55 - x1max;
  }
  else
  {
    v12->x1max = x1;
    v12->x2min = x2;
    v58 = x2 - x1;
    x1max = x1;
  }
  v12->wmin = v58;
  v59 = v56 - v53;
  v12->wmax = v59;
  v60 = 16;
  if ( w0 < 129 )
    v60 = 4LL * (w0 > 96) + 4;
  if ( v58 < w0 - v60 )
  {
    v12->wmin = w0 - v60;
    v58 = w0 - v60;
  }
  v61 = w0 + v60;
  if ( v59 > v61 )
  {
    v12->wmax = v61;
    v59 = v61;
  }
  v62 = 3 * w0 / 4;
  if ( v58 < v62 )
  {
    v12->wmin = v62;
    v58 = 3 * w0 / 4;
  }
  v63 = 5 * w0 / 4;
  if ( v59 > v63 )
  {
    v12->wmax = v63;
    v59 = 5 * w0 / 4;
  }
  if ( v59 < (int)v58 )
    goto LABEL_77;
  b_ = v50;
  v64 = (int)v58;
  v117 = v12;
  while ( 2 )
  {
    v65 = x1 + w0 - v64;
    if ( w0 <= v64 )
    {
      if ( v53 <= v65 )
        goto LABEL_37;
    }
    else
    {
      v53 = x1max;
      if ( x1max >= v65 )
      {
LABEL_37:
        v66 = v64 - w0;
        if ( x1 <= v65 )
          v66 = w0 - v64;
        v67 = x2;
        v110 = x1 + w0 - v64;
LABEL_45:
        v68 = v67 - x2 + v66;
        goto LABEL_46;
      }
    }
    v67 = v53 - v65 + x2;
    v66 = v53 - x1;
    if ( v53 < x1 )
      v66 = x1 - v53;
    v110 = v53;
    if ( x2 <= v67 )
      goto LABEL_45;
    v68 = v66 - (v53 - v65);
LABEL_46:
    v109 = v68;
    v123 = v64;
    v69 = FT_DivFix(v64 - w0, b_);
    memset(s, 0, 0x104u);
    t1 = v12->t1;
    x1min = v12->x1min;
    v72 = v110;
    v73 = v67 - v110;
    v74 = v12->x2min - v73;
    if ( x1min + v73 >= v12->x2min )
      v74 = v12->x1min;
    x1max = v12->x1max;
    v75 = v12->x2max - v73;
    if ( x1max + v73 <= v12->x2max )
      v75 = v12->x1max;
    v76 = v74 - t1;
    if ( v76 < 0 )
      goto LABEL_76;
    LODWORD(v75) = v75 - t1;
    if ( v76 > (int)v75 || (int)v75 > 64 )
      goto LABEL_76;
    v77 = v6 + v69;
    if ( (int)v112 <= 0 )
    {
      v78 = v76;
      v75 = (int)v75;
      v99 = v109;
      goto LABEL_70;
    }
    v119 = v12->x1min;
    v120 = v12->x1max;
    v118 = v12->t1;
    v78 = v76;
    v79 = v110
        - (int)((unsigned __int64)(((v111 * (int)v77) >> 63) + v111 * (int)v77 + 0x8000) >> 16)
        + v76
        - ((int)v110
         - (int)t1);
    v75 = (int)v75;
    v80 = v76;
    if ( (int)v75 >= (__int64)v76 )
      v80 = (int)v75;
    v81 = v80 + 1 - v76;
    v82 = v80 - v76;
    v83 = v81 & 0xFFFFFFFFFFFFFFF8LL;
    v122 = v76 + (v81 & 0xFFFFFFFFFFFFFFF8LL);
    v84 = &s[v76 + 4];
    for ( i = 0; i != v112; ++i )
    {
      v86 = segments[i].max_coord - segments[i].min_coord;
      v87 = v79
          + (int)((unsigned __int64)((((int)v77 * (__int64)segments[i].pos) >> 63)
                                   + (int)v77 * (__int64)segments[i].pos
                                   + 0x8000) >> 16);
      if ( v81 < 8 || (((v87 & 0x3F) + (v82 & 0x3F)) & 0x3F) != (v87 & 0x3F) + (v82 & 0x3F) || v82 > 0x3F )
      {
        v97 = v78;
        v88 = v79
            + (int)((unsigned __int64)((((int)v77 * (__int64)segments[i].pos) >> 63)
                                     + (int)v77 * (__int64)segments[i].pos
                                     + 0x8000) >> 16);
LABEL_65:
        v98 = v97 - 1;
        do
          s[++v98] += v86 * af_warper_weights[v88++ & 0x3F];
        while ( v98 < (int)v75 );
        continue;
      }
      v88 = v87 + v83;
      v89 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v86), 0);
      v90 = 0;
      do
      {
        v91 = ((_BYTE)v87 + (_BYTE)v90) & 0x3F;
        v92 = _mm_loadu_si128((const __m128i *)&af_warper_weights[v91]);
        v93 = _mm_loadu_si128((const __m128i *)&af_warper_weights[v91 + 4]);
        v94 = _mm_shuffle_epi32(v89, 245);
        v95 = _mm_add_epi32(
                _mm_loadu_si128((const __m128i *)&v84[v90 - 4]),
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v92, v89), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v92, 245), v94), 232)));
        v96 = _mm_add_epi32(
                _mm_loadu_si128((const __m128i *)&v84[v90]),
                _mm_unpacklo_epi32(
                  _mm_shuffle_epi32(_mm_mul_epu32(v93, v89), 232),
                  _mm_shuffle_epi32(_mm_mul_epu32(_mm_shuffle_epi32(v93, 245), v94), 232)));
        *(__m128i *)&v84[v90 - 4] = v95;
        *(__m128i *)&v84[v90] = v96;
        v90 += 8;
      }
      while ( v83 != v90 );
      v97 = v122;
      if ( v81 != v83 )
        goto LABEL_65;
    }
    v12 = v117;
    v72 = v110;
    x1max = v120;
    x1min = v119;
    v99 = v109;
    LODWORD(t1) = v118;
LABEL_70:
    best_score = v12->best_score;
    v101 = v72 - (int)t1;
    v102 = v110 - (int)((unsigned __int64)(((v111 * (int)v77) >> 63) + v111 * (int)v77 + 0x8000) >> 16) - v101;
    v103 = v78 + 10 * v99 - v101;
    do
    {
      v104 = s[v78];
      if ( v104 > best_score || v104 == best_score && v103 < v12->best_distort )
      {
        v12->best_score = v104;
        v12->best_distort = v103;
        v12->best_scale = v77;
        v12->best_delta = v102 + v78;
        best_score = v104;
      }
      ++v103;
    }
    while ( v78++ < v75 );
LABEL_76:
    v64 = v123 + 1;
    if ( v12->wmax >= v123 + 1 )
    {
      x1 = v12->x1;
      x2 = v12->x2;
      w0 = v12->w0;
      v53 = x1min;
      continue;
    }
    break;
  }
LABEL_77:
  best_scale = v12->best_scale;
  best_delta = v12->best_delta;
  v108 = (int)best_scale - (int)v6;
  hints->xmin_delta = best_delta + (int)((unsigned __int64)(v108 * v111 + ((v108 * v111) >> 63) + 0x8000) >> 16);
  hints->xmax_delta = best_delta + (int)((unsigned __int64)(v108 * v113 + ((v108 * v113) >> 63) + 0x8000) >> 16);
  *a_scale = best_scale;
  *a_delta = best_delta;
}


