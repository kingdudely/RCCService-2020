// Address: 0x2804e40 | Name: pfr_glyph_load_rec
FT_Error __fastcall pfr_glyph_load_rec(
        PFR_Glyph glyph,
        FT_Stream stream,
        FT_ULong gps_offset,
        FT_ULong offset,
        FT_ULong size)
{
  FT_ULong v6; // r12
  FT_Error v7; // ebp
  unsigned __int8 *cursor; // r13
  unsigned __int64 v9; // r10
  char v10; // r12
  FT_MemoryRec_ *memory; // rdi
  FT_ULong v12; // r11
  unsigned __int8 *v13; // rax
  unsigned __int64 v14; // r15
  unsigned __int8 *v15; // r13
  unsigned __int64 num_subs; // r9
  unsigned __int8 v17; // r11
  unsigned __int64 v18; // rbx
  FT_Stream v19; // r14
  PFR_Glyph v20; // rcx
  _QWORD *v21; // r15
  unsigned int v22; // eax
  FT_Pos **v23; // rdx
  char *v24; // rax
  __int64 v25; // rbx
  FT_ULong v26; // rdx
  PFR_Glyph v27; // r12
  _QWORD *v28; // rbp
  int v29; // r15d
  FT_StreamRec_ *v30; // rsi
  _QWORD *v31; // r14
  FT_Error rec; // eax
  __int64 v33; // rdx
  const __m128i *v34; // r13
  int v35; // ebp
  int v36; // ecx
  FT_Long v37; // rsi
  int v38; // edi
  __m128i *v39; // rax
  __m128i v40; // xmm0
  __m128i v41; // xmm0
  int v42; // ecx
  int v43; // edx
  __m128i v44; // xmm2
  __m128i v45; // xmm3
  __m128i v46; // xmm4
  __int64 v47; // rdx
  FT_Long *v48; // rbx
  int i; // ebp
  unsigned int v50; // r11d
  unsigned int v51; // r14d
  PFR_Glyph v52; // rbx
  FT_Long max_xy_control; // rdx
  FT_Pos *x_control; // rax
  __int64 v55; // rdx
  int v56; // edi
  unsigned int v57; // esi
  PFR_Glyph v58; // rbx
  unsigned __int8 *v59; // rbp
  FT_MemoryRec_ *v60; // rdi
  unsigned __int8 *v61; // r14
  unsigned __int8 *v62; // r13
  int v63; // eax
  __int64 v64; // rcx
  unsigned __int8 *v65; // rcx
  int v66; // eax
  FT_Error *v67; // r14
  char *v68; // r12
  __int64 v69; // rcx
  char v70; // r8
  unsigned int v71; // r9d
  FT_Pos v72; // rax
  unsigned int v73; // esi
  __m128i *v74; // rdi
  _QWORD *v75; // r13
  char v76; // bl
  char *v77; // rbp
  __int64 v78; // rbx
  unsigned __int64 v79; // rbx
  char v80; // bl
  __int64 v81; // rbp
  unsigned __int64 v82; // rbx
  PFR_Glyph v83; // rax
  FT_GlyphLoader v84; // rbx
  short *p_n_points; // r13
  int v86; // r8d
  __int64 v87; // rcx
  __int64 v88; // rax
  int v89; // esi
  FT_Error *v90; // r13
  PFR_GlyphRec_ *v91; // r14
  FT_GlyphLoaderRec_ *v92; // rbx
  int v93; // eax
  unsigned __int64 v94; // rbp
  FT_ULong v95; // r15
  FT_Error v96; // eax
  FT_GlyphLoader v97; // rbx
  int v98; // eax
  unsigned __int64 v99; // rbp
  _WORD *v100; // r13
  FT_ULong v101; // r15
  FT_Error v102; // eax
  __int64 v103; // rcx
  FT_Vector *v104; // rdx
  char *tags; // rsi
  FT_Vector *v106; // rdi
  __int64 v107; // rbp
  short *v108; // rdx
  int v109; // eax
  unsigned int v110; // edx
  FT_UInt max_points; // ecx
  FT_GlyphLoaderRec_ *v112; // rdi
  unsigned __int64 v113; // rbx
  FT_ULong v114; // rbp
  FT_Error v115; // eax
  unsigned __int64 v116; // rbp
  _WORD *v117; // r13
  FT_ULong v118; // r15
  FT_Error v119; // eax
  unsigned int v121; // r11d
  FT_Long max_subs; // rdx
  FT_UInt v123; // ebx
  PFR_SubGlyphRec *v124; // r8
  unsigned __int64 v125; // rbp
  unsigned int v126; // r13d
  PFR_SubGlyphRec *subs; // rax
  PFR_SubGlyphRec *v128; // rax
  unsigned int v129; // r8d
  unsigned __int8 *v130; // rsi
  char v131; // dl
  unsigned __int8 *v132; // rdi
  int v133; // esi
  unsigned __int8 *v134; // rbp
  char v135; // cl
  int v136; // ebx
  unsigned __int8 *v137; // rdi
  unsigned __int8 *v138; // rsi
  int v139; // edi
  int v140; // edx
  __int64 v141; // rdi
  FT_GlyphLoaderRec_ *loader; // rdi
  int n_points; // r8d
  __int64 v144; // rcx
  __int64 n_contours; // rax
  int v146; // esi
  PFR_GlyphRec_ *v147; // r10
  FT_Vector *points; // rbp
  __int64 v149; // rbx
  bool v150; // zf
  int v151; // r8d
  short *contours; // rdx
  __int64 v153; // [rsp+0h] [rbp-B8h] BYREF
  PFR_Glyph v154; // [rsp+8h] [rbp-B0h]
  short *v155; // [rsp+10h] [rbp-A8h]
  _QWORD *p_x_control; // [rsp+18h] [rbp-A0h]
  FT_Pos **p_y_control; // [rsp+20h] [rbp-98h]
  FT_ULong v158; // [rsp+28h] [rbp-90h]
  unsigned __int64 v159; // [rsp+30h] [rbp-88h]
  FT_Stream v160; // [rsp+38h] [rbp-80h]
  FT_Error v161[4]; // [rsp+40h] [rbp-78h] BYREF
  FT_Vector v162; // [rsp+50h] [rbp-68h]
  __m128i v163; // [rsp+70h] [rbp-48h]

  v6 = gps_offset;
  v7 = FT_Stream_Seek(stream, offset + gps_offset);
  if ( v7 )
    return v7;
  v7 = FT_Stream_EnterFrame(stream, size);
  if ( v7 )
    return v7;
  v160 = stream;
  cursor = stream->cursor;
  v9 = (unsigned __int64)&cursor[size];
  v154 = glyph;
  if ( !size || (*cursor & 0x80u) == 0 )
  {
    HIDWORD(v153) = 0;
    if ( (__int64)size <= 0 )
      goto LABEL_159;
    v10 = *cursor;
    if ( (*cursor & 0x80u) != 0 )
      goto LABEL_159;
    memory = glyph->loader->memory;
    if ( (v10 & 4) != 0 )
    {
      if ( (__int64)size < 2 )
        goto LABEL_159;
      v50 = cursor[1];
      v15 = cursor + 2;
      v14 = v50 & 0xF;
      v12 = v50 >> 4;
LABEL_40:
      v51 = v14 + v12;
      v52 = v154;
      max_xy_control = v154->max_xy_control;
      if ( (int)v14 + (int)v12 > (unsigned int)max_xy_control )
      {
        v155 = (short *)v14;
        v158 = v12;
        v159 = v9;
        x_control = (FT_Pos *)ft_mem_realloc(
                                memory,
                                8,
                                max_xy_control,
                                (v51 + 7) & 0xFFFFFFF8,
                                v154->x_control,
                                (FT_Error *)&v153 + 1);
        v52->x_control = x_control;
        v7 = HIDWORD(v153);
        if ( !HIDWORD(v153) )
        {
          p_x_control = &v52->x_control;
          v52->max_xy_control = (v51 + 7) & 0xFFFFFFF8;
          v14 = (unsigned __int64)v155;
          p_y_control = &v52->y_control;
          v52->y_control = &x_control[(unsigned int)v155];
          v9 = v159;
          v12 = v158;
LABEL_44:
          v55 = 0;
          v56 = 0;
          v57 = 0;
          v58 = v154;
          while ( 1 )
          {
            if ( (v55 & 7) != 0 )
            {
              v59 = v15;
              if ( (v57 & 1) != 0 )
                goto LABEL_51;
            }
            else
            {
              v59 = v15 + 1;
              if ( (unsigned __int64)(v15 + 1) > v9 )
                goto LABEL_159;
              v57 = *v15;
              if ( (v57 & 1) != 0 )
              {
LABEL_51:
                v15 = v59 + 2;
                if ( (unsigned __int64)(v59 + 2) > v9 )
                  goto LABEL_159;
                v56 = v59[1] | (__int16)(*v59 << 8);
                goto LABEL_53;
              }
            }
            v15 = v59 + 1;
            if ( (unsigned __int64)(v59 + 1) > v9 )
              goto LABEL_159;
            v56 += *v59;
LABEL_53:
            x_control[v55] = v56;
            v57 >>= 1;
            if ( ++v55 >= (unsigned __int64)v51 )
              goto LABEL_65;
          }
        }
        goto LABEL_160;
      }
      p_x_control = &v154->x_control;
      x_control = v154->x_control;
      p_y_control = &v154->y_control;
      v154->y_control = &x_control[(unsigned int)v14];
      if ( v51 )
        goto LABEL_44;
      v58 = v154;
LABEL_65:
      if ( (v10 & 8) == 0 )
      {
LABEL_76:
        v58->path_begun = 0;
        *(_OWORD *)v161 = 0;
        v163 = 0;
        v67 = v161;
        while ( 1 )
        {
          v68 = (char *)(v15 + 1);
          if ( (unsigned __int64)(v15 + 1) > v9 )
            goto LABEL_159;
          v69 = *v15 & 0xF;
          v70 = *v15 >> 4;
          if ( (char)*v15 >> 4 < 0 )
          {
            v71 = 4;
          }
          else
          {
            v71 = 1;
            switch ( v70 )
            {
              case 0:
                goto LABEL_205;
              case 1:
              case 4:
              case 5:
                break;
              case 2:
                if ( (unsigned int)v14 <= (unsigned int)v69 )
                  goto LABEL_159;
                *(_QWORD *)v161 = *(_QWORD *)(*p_x_control + 8 * v69);
                v72 = v163.m128i_i64[1];
                goto LABEL_85;
              case 3:
                if ( (unsigned int)v12 <= (unsigned int)v69 )
                  goto LABEL_159;
                *(_QWORD *)v161 = v163.m128i_i64[0];
                v72 = (*p_y_control)[(unsigned __int8)v69];
LABEL_85:
                *(_QWORD *)&v161[2] = v72;
                v163.m128i_i64[0] = *(_QWORD *)v161;
                v163.m128i_i64[1] = v72;
                goto LABEL_125;
              case 6:
                LODWORD(v69) = 2958;
                goto LABEL_88;
              case 7:
                LODWORD(v69) = 3627;
LABEL_88:
                v71 = 3;
                break;
            }
          }
          v73 = 0;
          v74 = (__m128i *)v67;
          v75 = p_x_control;
          do
          {
            v76 = v69 & 3;
            if ( (v69 & 3) == 2 )
            {
              v77 = v68 + 1;
              if ( (unsigned __int64)(v68 + 1) > v9 )
                goto LABEL_159;
              v79 = v163.m128i_i64[0] + *v68;
            }
            else if ( v76 == 1 )
            {
              v77 = v68 + 2;
              if ( (unsigned __int64)(v68 + 2) > v9 )
                goto LABEL_159;
              v79 = (unsigned __int8)v68[1] | (unsigned __int64)(__int16)((unsigned __int8)*v68 << 8);
            }
            else if ( v76 )
            {
              v79 = v163.m128i_i64[0];
              v77 = v68;
            }
            else
            {
              v77 = v68 + 1;
              if ( (unsigned __int64)(v68 + 1) > v9 )
                goto LABEL_159;
              v78 = (unsigned __int8)*v68;
              if ( (unsigned int)v14 <= (unsigned int)v78 )
                goto LABEL_159;
              v79 = *(_QWORD *)(*v75 + 8 * v78);
            }
            v74->m128i_i64[0] = v79;
            v80 = ((unsigned __int8)v69 >> 2) & 3;
            if ( v80 == 2 )
            {
              v68 = v77 + 1;
              if ( (unsigned __int64)(v77 + 1) > v9 )
                goto LABEL_159;
              v82 = v163.m128i_i64[1] + *v77;
            }
            else if ( v80 == 1 )
            {
              v68 = v77 + 2;
              if ( (unsigned __int64)(v77 + 2) > v9 )
                goto LABEL_159;
              v82 = (unsigned __int8)v77[1] | (unsigned __int64)(__int16)((unsigned __int8)*v77 << 8);
            }
            else if ( v80 )
            {
              v82 = v163.m128i_u64[1];
              v68 = v77;
            }
            else
            {
              v68 = v77 + 1;
              if ( (unsigned __int64)(v77 + 1) > v9 )
                goto LABEL_159;
              v81 = (unsigned __int8)*v77;
              if ( (unsigned int)v12 <= (unsigned int)v81 )
                goto LABEL_159;
              v82 = (*p_y_control)[v81];
            }
            v74->m128i_i64[1] = v82;
            if ( v73 || v71 != 4 )
            {
              LODWORD(v69) = (unsigned int)v69 >> 4;
            }
            else
            {
              if ( (unsigned __int64)(v68 + 1) > v9 )
                goto LABEL_159;
              LODWORD(v69) = (unsigned __int8)*v68;
              v71 = 3;
              ++v68;
            }
            v163 = _mm_loadu_si128(v74);
            ++v73;
            ++v74;
          }
          while ( v73 < v71 );
          if ( (unsigned __int8)(v70 - 1) >= 3u )
          {
            v58 = v154;
            if ( (unsigned __int8)(v70 - 4) >= 2u )
            {
              if ( !v70 )
              {
LABEL_205:
                loader = v58->loader;
                if ( v58->path_begun )
                {
                  n_points = loader->current.outline.n_points;
                  v144 = loader->current.outline.n_points - 1LL;
                  n_contours = loader->current.outline.n_contours;
                  if ( n_contours <= 0 )
                  {
                    v146 = 0;
                    if ( (int)v144 <= 0 )
                      goto LABEL_215;
                  }
                  else
                  {
                    v146 = loader->current.outline.contours[n_contours - 1];
                    if ( (int)v144 <= v146 )
                    {
LABEL_215:
                      if ( (int)v144 >= v146 )
                        goto LABEL_216;
                      goto LABEL_217;
                    }
                  }
                  v147 = v58;
                  points = loader->current.outline.points;
                  v149 = v146;
                  if ( points[v149].x != points[v144].x )
                  {
                    v58 = v147;
                    goto LABEL_215;
                  }
                  v150 = points[v149].y == points[v144].y;
                  v58 = v147;
                  if ( !v150 )
                    goto LABEL_215;
                  loader->current.outline.n_points = n_points - 1;
                  v151 = n_points - 2;
                  LOWORD(v144) = v151;
                  if ( v151 >= v146 )
                  {
LABEL_216:
                    contours = loader->current.outline.contours;
                    loader->current.outline.n_contours = n_contours + 1;
                    contours[n_contours] = v144;
                  }
LABEL_217:
                  v58->path_begun = 0;
                }
                FT_GlyphLoader_Add(loader);
                v7 = HIDWORD(v153);
                goto LABEL_160;
              }
              if ( !v154->path_begun )
                goto LABEL_155;
              v97 = v154->loader;
              v98 = v97->current.outline.n_points;
              if ( v97->base.outline.n_points + v98 + 3 > v97->max_points )
              {
                v99 = v9;
                v100 = (_WORD *)v14;
                v101 = v12;
                v102 = FT_GlyphLoader_CheckPoints(v154->loader, 3u, 0);
                v12 = v101;
                v14 = (unsigned __int64)v100;
                v9 = v99;
                v7 = v102;
                if ( v102 )
                  goto LABEL_156;
                LOWORD(v98) = v97->current.outline.n_points;
              }
              v103 = (__int16)v98;
              v104 = v97->current.outline.points;
              tags = v97->current.outline.tags;
              v104[v103] = *(FT_Vector *)v161;
              v104[v103 + 1] = v162;
              v104[v103 + 2] = (FT_Vector)_mm_loadu_si128((const __m128i *)&v153 + 6);
              *(_WORD *)&tags[(__int16)v98] = 514;
              tags[(__int16)v98 + 2] = 1;
              v97->current.outline.n_points += 3;
            }
            else
            {
              v83 = v154;
              v84 = v154->loader;
              p_n_points = &v84->current.outline.n_points;
              if ( v154->path_begun )
              {
                v86 = v84->current.outline.n_points;
                v87 = v84->current.outline.n_points - 1LL;
                v88 = v84->current.outline.n_contours;
                if ( v88 <= 0 )
                {
                  v89 = 0;
                  if ( (int)v87 <= 0 )
                    goto LABEL_142;
                }
                else
                {
                  v89 = v84->current.outline.contours[v88 - 1];
                  if ( (int)v87 <= v89 )
                    goto LABEL_142;
                }
                v106 = v84->current.outline.points;
                v107 = v89;
                if ( v106[v107].x == v106[v87].x && v106[v107].y == v106[v87].y )
                {
                  *p_n_points = v86 - 1;
                  LODWORD(v87) = v86 - 2;
                }
LABEL_142:
                if ( (int)v87 >= v89 )
                {
                  v108 = v84->current.outline.contours;
                  v84->current.outline.n_contours = v88 + 1;
                  v108[v88] = v87;
                }
                v83 = v154;
                v154->path_begun = 0;
              }
              v83->path_begun = 1;
              v109 = v84->current.outline.n_points;
              v110 = v84->base.outline.n_points + v109 + 1;
              max_points = v84->max_points;
              if ( v110 > max_points
                || v84->base.outline.n_contours + v84->current.outline.n_contours + 1 > v84->max_contours )
              {
                v112 = v84;
                v113 = v9;
                v114 = v12;
                v115 = FT_GlyphLoader_CheckPoints(v112, 1u, 1u);
                v12 = v114;
                v9 = v113;
                v7 = v115;
                if ( !v115 )
                {
                  if ( v154->path_begun )
                  {
                    v84 = v154->loader;
                    p_n_points = &v84->current.outline.n_points;
                    v109 = v84->current.outline.n_points;
                    max_points = v84->max_points;
                    v110 = v84->base.outline.n_points + v109 + 1;
                    goto LABEL_150;
                  }
LABEL_155:
                  v7 = 8;
                }
LABEL_156:
                HIDWORD(v153) = v7;
                v58 = v154;
                goto LABEL_157;
              }
LABEL_150:
              if ( v110 > max_points )
              {
                v155 = p_n_points;
                v116 = v9;
                v117 = (_WORD *)v14;
                v118 = v12;
                v119 = FT_GlyphLoader_CheckPoints(v84, 1u, 0);
                v12 = v118;
                v14 = (unsigned __int64)v117;
                v9 = v116;
                v7 = v119;
                if ( v119 )
                  goto LABEL_156;
                p_n_points = v155;
                LOWORD(v109) = *v155;
              }
              v84->current.outline.points[(__int16)v109] = (FT_Vector)_mm_load_si128((const __m128i *)v161);
              v84->current.outline.tags[(__int16)v109] = 1;
              ++*p_n_points;
            }
            v7 = 0;
            goto LABEL_156;
          }
          v58 = v154;
LABEL_125:
          v90 = v67;
          if ( !v58->path_begun )
          {
            v91 = v58;
            v7 = 8;
            goto LABEL_131;
          }
          v91 = v58;
          v92 = v58->loader;
          v93 = v92->current.outline.n_points;
          if ( v92->base.outline.n_points + v93 + 1 <= v92->max_points )
            goto LABEL_129;
          v94 = v9;
          v155 = (short *)v14;
          v95 = v12;
          v96 = FT_GlyphLoader_CheckPoints(v92, 1u, 0);
          v12 = v95;
          v14 = (unsigned __int64)v155;
          v9 = v94;
          v7 = v96;
          if ( !v96 )
            break;
LABEL_131:
          HIDWORD(v153) = v7;
          v58 = v91;
          v67 = v90;
LABEL_157:
          v15 = (unsigned __int8 *)v68;
          if ( v7 )
            goto LABEL_160;
        }
        LOWORD(v93) = v92->current.outline.n_points;
LABEL_129:
        v92->current.outline.points[(__int16)v93] = (FT_Vector)_mm_load_si128((const __m128i *)v161);
        v92->current.outline.tags[(__int16)v93] = 1;
        ++v92->current.outline.n_points;
        v7 = 0;
        goto LABEL_131;
      }
      v65 = v15 + 1;
      if ( (unsigned __int64)(v15 + 1) <= v9 )
      {
        if ( *v15 )
        {
          v66 = -*v15;
          while ( (unsigned __int64)(v65 + 2) <= v9 )
          {
            v15 = &v65[*v65 + 2];
            if ( (unsigned __int64)v15 > v9 )
              break;
            v65 += *v65 + 2;
            if ( !++v66 )
              goto LABEL_75;
          }
          goto LABEL_159;
        }
        ++v15;
LABEL_75:
        HIDWORD(v153) = 0;
        goto LABEL_76;
      }
LABEL_159:
      HIDWORD(v153) = 8;
      v7 = 8;
LABEL_160:
      FT_Stream_ExitFrame(v160);
      return v7;
    }
    v12 = 0;
    if ( (v10 & 2) != 0 )
    {
      if ( (__int64)size < 2 )
        goto LABEL_159;
      v14 = cursor[1];
      v13 = cursor + 2;
      if ( (v10 & 1) == 0 )
        goto LABEL_10;
    }
    else
    {
      v13 = cursor + 1;
      v14 = 0;
      if ( (v10 & 1) == 0 )
      {
LABEL_10:
        v15 = v13;
        goto LABEL_40;
      }
    }
    v15 = v13 + 1;
    if ( (unsigned __int64)(v13 + 1) > v9 )
      goto LABEL_159;
    v12 = *v13;
    goto LABEL_40;
  }
  p_x_control = &glyph->loader->memory;
  num_subs = glyph->num_subs;
  v161[0] = 0;
  if ( (__int64)size <= 0 )
    goto LABEL_13;
  v17 = *cursor;
  if ( (*cursor & 0x80u) == 0 )
    goto LABEL_13;
  v60 = (FT_MemoryRec_ *)*p_x_control;
  v61 = cursor + 1;
  if ( (v17 & 8) != 0 )
  {
    if ( (__int64)size < 2 )
      goto LABEL_13;
    v62 = cursor + 2;
    if ( *v61 )
    {
      v63 = -*v61;
      while ( (unsigned __int64)(v62 + 2) <= v9 )
      {
        v64 = *v62;
        v61 = &v62[v64 + 2];
        if ( (unsigned __int64)v61 > v9 )
          break;
        v62 += v64 + 2;
        if ( !++v63 )
          goto LABEL_163;
      }
      goto LABEL_13;
    }
    v61 = v62;
LABEL_163:
    v161[0] = 0;
  }
  v121 = v17 & 0x3F;
  max_subs = v154->max_subs;
  if ( (unsigned int)num_subs + v121 <= (unsigned int)max_subs )
  {
    subs = v154->subs;
    if ( !v121 )
      goto LABEL_168;
    goto LABEL_170;
  }
  v123 = (num_subs + v121 + 3) & 0xFFFFFFFC;
  if ( v123 >= 0x41 )
  {
LABEL_13:
    v161[0] = 8;
    v7 = 8;
    goto LABEL_14;
  }
  v124 = v154->subs;
  v155 = (short *)num_subs;
  v125 = v9;
  v126 = v121;
  subs = (PFR_SubGlyphRec *)ft_mem_realloc(v60, 32, max_subs, v123, v124, v161);
  num_subs = (unsigned __int64)v155;
  v9 = v125;
  v154->subs = subs;
  v7 = v161[0];
  if ( v161[0] )
    goto LABEL_14;
  v121 = v126;
  v154->max_subs = v123;
  if ( v126 )
  {
LABEL_170:
    v128 = &subs[num_subs];
    v129 = 0;
    while ( 1 )
    {
      v130 = v61 + 1;
      if ( (unsigned __int64)(v61 + 1) > v9 )
        goto LABEL_13;
      v131 = *v61;
      v128->x_scale = 0x10000;
      if ( (v131 & 0x10) != 0 )
      {
        v130 = v61 + 3;
        if ( (unsigned __int64)(v61 + 3) > v9 )
          goto LABEL_13;
        v128->x_scale = 16 * (v61[2] | (unsigned __int64)(__int16)(v61[1] << 8));
      }
      v128->y_scale = 0x10000;
      if ( (v131 & 0x20) != 0 )
      {
        v132 = v130 + 2;
        if ( (unsigned __int64)(v130 + 2) > v9 )
          goto LABEL_13;
        v128->y_scale = 16 * (v130[1] | (unsigned __int64)(__int16)(*v130 << 8));
      }
      else
      {
        v132 = v130;
      }
      if ( (v131 & 3) == 2 )
      {
        v134 = v132 + 1;
        if ( (unsigned __int64)(v132 + 1) > v9 )
          goto LABEL_13;
        v133 = (char)*v132;
      }
      else
      {
        v133 = 0;
        if ( (v131 & 3) == 1 )
        {
          v134 = v132 + 2;
          if ( (unsigned __int64)(v132 + 2) > v9 )
            goto LABEL_13;
          v133 = v132[1] | (__int16)(*v132 << 8);
        }
        else
        {
          v134 = v132;
        }
      }
      v135 = ((unsigned __int8)v131 >> 2) & 3;
      if ( v135 == 2 )
      {
        v137 = v134 + 1;
        if ( (unsigned __int64)(v134 + 1) > v9 )
          goto LABEL_13;
        v136 = (char)*v134;
      }
      else
      {
        v136 = 0;
        if ( v135 == 1 )
        {
          v137 = v134 + 2;
          if ( (unsigned __int64)(v134 + 2) > v9 )
            goto LABEL_13;
          v136 = v134[1] | (__int16)(*v134 << 8);
        }
        else
        {
          v137 = v134;
        }
      }
      v128->x_delta = v133;
      v128->y_delta = v136;
      if ( (v131 & 0x40) != 0 )
      {
        v138 = v137 + 2;
        if ( (unsigned __int64)(v137 + 2) > v9 )
          goto LABEL_13;
        v139 = (*v137 << 8) | v137[1];
      }
      else
      {
        v138 = v137 + 1;
        if ( (unsigned __int64)(v137 + 1) > v9 )
          goto LABEL_13;
        v139 = *v137;
      }
      v128->gps_size = v139;
      if ( v131 < 0 )
      {
        v61 = v138 + 3;
        if ( (unsigned __int64)(v138 + 3) > v9 )
          goto LABEL_13;
        v140 = (*v138 << 16) | (v138[1] << 8);
        v141 = 2;
      }
      else
      {
        v61 = v138 + 2;
        if ( (unsigned __int64)(v138 + 2) > v9 )
          goto LABEL_13;
        v140 = *v138 << 8;
        v141 = 1;
      }
      v128->gps_offset = v140 | v138[v141];
      ++v154->num_subs;
      ++v129;
      ++v128;
      v7 = 0;
      if ( v129 >= v121 )
        goto LABEL_14;
    }
  }
LABEL_168:
  v7 = 0;
LABEL_14:
  v18 = num_subs;
  v19 = v160;
  FT_Stream_ExitFrame(v160);
  v20 = v154;
  v21 = p_x_control;
  if ( !v7 )
  {
    v22 = v154->num_subs - v18;
    if ( v22 )
    {
      v159 = v22;
      v23 = 0;
      v155 = (short *)(32 * v18);
      v158 = v6;
      while ( 1 )
      {
        v24 = (char *)v155 + (unsigned __int64)v20->subs;
        p_y_control = v23;
        v25 = 32LL * (_QWORD)v23;
        v26 = v6;
        v27 = v20;
        v28 = v21;
        v29 = *((__int16 *)v21 + 13);
        v30 = v19;
        v31 = v28;
        rec = pfr_glyph_load_rec(v20, v30, v26, *(unsigned int *)&v24[v25 + 24], *(unsigned int *)&v24[v25 + 28]);
        if ( rec )
          break;
        v33 = v29;
        v34 = (const __m128i *)((char *)v155 + (unsigned __int64)v27->subs + v25);
        v35 = *((__int16 *)v28 + 13);
        v36 = *((__int16 *)v31 + 13) - v29;
        v37 = v34->m128i_i64[0];
        if ( v34->m128i_i64[0] == 0x10000 && v34->m128i_i64[1] == 0x10000 )
        {
          v38 = v29;
          v6 = v158;
          v21 = p_x_control;
          if ( v36 > 0 )
          {
            v39 = (__m128i *)(p_x_control[4] + 16 * v33);
            v40 = _mm_loadl_epi64(v34 + 1);
            v41 = _mm_unpacklo_epi32(v40, _mm_srai_epi32(v40, 0x1Fu));
            v42 = v36 & 3;
            if ( (unsigned int)(v35 + ~(_DWORD)v33) >= 3 )
            {
              v43 = v38 + v42 - v35;
              do
              {
                v44 = _mm_loadu_si128(v39 + 1);
                v45 = _mm_loadu_si128(v39 + 2);
                v46 = _mm_loadu_si128(v39 + 3);
                *v39 = _mm_add_epi64(_mm_loadu_si128(v39), v41);
                v39[1] = _mm_add_epi64(v44, v41);
                v39[2] = _mm_add_epi64(v45, v41);
                v39[3] = _mm_add_epi64(v46, v41);
                v39 += 4;
                v43 += 4;
              }
              while ( v43 );
            }
            if ( v42 )
            {
              v47 = 0;
              do
              {
                v39[v47] = _mm_add_epi64(_mm_loadu_si128(&v39[v47]), v41);
                ++v47;
              }
              while ( 16 * (((_BYTE)v35 - (_BYTE)v38) & 3) != (_DWORD)(v47 * 16) );
            }
          }
        }
        else
        {
          v6 = v158;
          v21 = p_x_control;
          if ( v36 > 0 )
          {
            v48 = (FT_Long *)(p_x_control[4] + 16 * v33);
            for ( i = v35 - 1 - v33; ; --i )
            {
              *v48 = FT_MulFix(*v48, v37) + v34[1].m128i_i32[0];
              v48[1] = FT_MulFix(v48[1], v34->m128i_i64[1]) + v34[1].m128i_i32[1];
              if ( !i )
                break;
              v37 = v34->m128i_i64[0];
              v48 += 2;
            }
          }
        }
        v23 = (FT_Pos **)((char *)p_y_control + 1);
        v7 = 0;
        v19 = v160;
        v20 = v154;
        if ( (unsigned __int64)p_y_control + 1 >= v159 )
          return v7;
      }
      return rec;
    }
    else
    {
      return 0;
    }
  }
  return v7;
}


