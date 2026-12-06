// Address: 0x27ddf80 | Name: af_latin_metrics_init
FT_Error __fastcall af_latin_metrics_init(AF_LatinMetrics metrics, FT_Face face)
{
  FT_Face v2; // r15
  FT_CharMapRec_ *charmap; // rbx
  FT_MemoryRec_ *memory; // rbx
  AF_ScriptClass v5; // rbx
  FT_UInt Char_Index; // eax
  FT_GlyphSlot glyph; // rbx
  FT_UInt v8; // ebx
  AF_Segment segments; // rax
  AF_SegmentRec_ *v10; // rcx
  AF_Segment link; // rdx
  __int64 v12; // rsi
  FT_Pos v13; // rdx
  __int64 v14; // rsi
  FT_UInt v15; // ebx
  AF_Segment v16; // rax
  AF_SegmentRec_ *v17; // rcx
  AF_Segment v18; // rdx
  __int64 v19; // rsi
  FT_Pos v20; // rdx
  __int64 v21; // rsi
  FT_Pos org; // rcx
  signed __int64 v23; // rcx
  AF_LatinMetrics v24; // rbx
  __int64 blue_stringset; // rcx
  AF_Blue_String string; // eax
  __int64 v27; // rbp
  char v28; // al
  const char *v29; // rbp
  FT_Pos y; // r12
  FT_Pos v31; // r13
  FT_Pos v32; // r14
  FT_GlyphSlot v33; // rax
  unsigned int n_contours; // ecx
  FT_Vector *points; // rsi
  short *contours; // rdx
  __int64 v37; // rbp
  __int64 v38; // rcx
  int v39; // edi
  FT_Pos v40; // r8
  int v41; // r15d
  int v42; // eax
  char v43; // dl
  __int64 v44; // rbp
  int v45; // ebx
  int v46; // esi
  __int64 v47; // r10
  FT_Pos *v48; // rdx
  FT_Pos v49; // rdi
  bool v50; // cc
  FT_Pos *v51; // rbp
  FT_Pos v52; // rdx
  int v53; // edx
  int v54; // edx
  char v55; // cl
  int v56; // ecx
  int v57; // r11d
  int v58; // r12d
  int v59; // ebp
  int v60; // edx
  __int64 v61; // rsi
  __int64 v62; // rdi
  __int64 v63; // rsi
  char v64; // al
  bool v65; // zf
  int v66; // eax
  int v67; // eax
  int v68; // r10d
  int v69; // edx
  FT_Vector *v70; // r15
  __int64 v71; // rbx
  __int64 v72; // rax
  int v73; // eax
  FT_UShort properties; // r9
  unsigned __int64 v75; // rbx
  __int64 v76; // rdx
  int v77; // r8d
  int v78; // ebx
  int v79; // edi
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rax
  int v83; // edx
  short *v84; // r9
  int v85; // edx
  int v86; // r11d
  __int64 v87; // rbx
  int v88; // eax
  __int64 v89; // rbx
  FT_Pos v90; // rdi
  FT_Pos v91; // rdx
  FT_Vector *v92; // rbx
  FT_Vector *v93; // rax
  FT_Pos v94; // rsi
  __int64 v95; // rsi
  __int64 v96; // rdx
  FT_Pos v97; // rbx
  signed __int64 v98; // rdi
  __int64 v99; // rsi
  int v100; // ebx
  int v101; // eax
  int v102; // esi
  signed __int64 v103; // rax
  __int64 v104; // rsi
  __int64 v105; // rsi
  int v106; // eax
  int v107; // ecx
  FT_ULong v108; // rsi
  int v109; // ecx
  char v110; // di
  _BOOL4 v111; // ecx
  FT_UInt v112; // eax
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rsi
  __int64 v116; // rdi
  FT_FaceRec_ *v117; // rbx
  __int64 v118; // rax
  __int64 v119; // rcx
  __int64 i; // rdx
  FT_Fixed v121; // rsi
  __int64 v122; // rdi
  FT_Fixed v123; // rbx
  __int64 blue_count; // rax
  FT_UInt v125; // edx
  __int64 v126; // rax
  AF_LatinBlueRec *v127; // rcx
  FT_Pos v128; // rdi
  FT_Pos v129; // rbp
  FT_UShort *p_properties; // rsi
  FT_UShort v131; // dx
  FT_Pos v132; // rbp
  FT_UInt v133; // edx
  FT_MemoryRec_ *v134; // r14
  FT_ULong v135; // rbx
  char v136; // bp
  FT_UInt v137; // eax
  FT_Bool v139; // al
  int v140; // [rsp+0h] [rbp-5F28h]
  int v141; // [rsp+4h] [rbp-5F24h]
  FT_UInt count; // [rsp+10h] [rbp-5F18h] BYREF
  bool v144; // [rsp+17h] [rbp-5F11h]
  __int64 v145; // [rsp+18h] [rbp-5F10h]
  __int64 v146; // [rsp+20h] [rbp-5F08h]
  __int64 v147; // [rsp+28h] [rbp-5F00h]
  FT_Vector *v148; // [rsp+30h] [rbp-5EF8h]
  int v149; // [rsp+38h] [rbp-5EF0h]
  int v150; // [rsp+3Ch] [rbp-5EECh]
  FT_FaceRec_ *v151; // [rsp+40h] [rbp-5EE8h]
  FT_Pos v152; // [rsp+48h] [rbp-5EE0h]
  int v153; // [rsp+50h] [rbp-5ED8h]
  int v154; // [rsp+54h] [rbp-5ED4h]
  FT_Pos *p_y; // [rsp+58h] [rbp-5ED0h]
  char *tags; // [rsp+60h] [rbp-5EC8h]
  short *x; // [rsp+68h] [rbp-5EC0h]
  const AF_Blue_StringRec *v158; // [rsp+70h] [rbp-5EB8h]
  FT_CharMapRec_ *v159; // [rsp+78h] [rbp-5EB0h]
  FT_Pos v160; // [rsp+80h] [rbp-5EA8h]
  unsigned __int64 v161; // [rsp+88h] [rbp-5EA0h]
  signed __int64 v162; // [rsp+90h] [rbp-5E98h]
  signed __int64 v163; // [rsp+98h] [rbp-5E90h]
  FT_Pos v164; // [rsp+A0h] [rbp-5E88h]
  __int64 v165; // [rsp+A8h] [rbp-5E80h]
  AF_GlyphHintsRec_ hints; // [rsp+B0h] [rbp-5E78h] BYREF
  __int64 s; // [rsp+3450h] [rbp-2AD8h] BYREF
  FT_Face v168; // [rsp+3458h] [rbp-2AD0h]
  __int128 v169; // [rsp+3460h] [rbp-2AC8h]
  __int128 v170; // [rsp+3470h] [rbp-2AB8h]
  __int64 v171; // [rsp+3480h] [rbp-2AA8h]
  FT_UInt units_per_em; // [rsp+3498h] [rbp-2A90h]

  v2 = face;
  charmap = face->charmap;
  metrics->units_per_em = face->units_per_EM;
  if ( !FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
  {
    v159 = charmap;
    memory = face->memory;
    memset(&hints.x_scale, 0, 0x1550u);
    hints.memory = memory;
    metrics->axis[0].width_count = 0;
    metrics->axis[1].width_count = 0;
    v5 = af_script_classes[metrics->root.style_class->script];
    Char_Index = FT_Get_Char_Index(metrics->root.globals->face, v5->standard_char1);
    if ( (Char_Index
       || v5->standard_char2
       && ((Char_Index = FT_Get_Char_Index(metrics->root.globals->face, v5->standard_char2)) != 0
        || v5->standard_char3 && (Char_Index = FT_Get_Char_Index(metrics->root.globals->face, v5->standard_char3)) != 0))
      && !FT_Load_Glyph(face, Char_Index, 1) )
    {
      glyph = face->glyph;
      if ( glyph->outline.n_points > 0 )
      {
        memset(&s, 0, 0x2AA0u);
        units_per_em = metrics->units_per_em;
        v169 = xmmword_3EB130;
        v170 = 0;
        v168 = face;
        v171 = 0;
        hints.metrics = (AF_StyleMetrics)&s;
        hints.scaler_flags = 0;
        if ( !af_glyph_hints_reload(&hints, &glyph->outline) )
        {
          count = 0;
          if ( !af_latin_hints_compute_segments(&hints, AF_Dimension_::AF_DIMENSION_HORZ) )
          {
            v8 = 0;
            af_latin_hints_link_segments(&hints, 0, 0, AF_Dimension_::AF_DIMENSION_HORZ);
            if ( hints.axis[0].num_segments > 0 )
            {
              segments = hints.axis[0].segments;
              v10 = &hints.axis[0].segments[hints.axis[0].num_segments];
              do
              {
                link = segments->link;
                if ( link && link > segments && segments == link->link && v8 <= 0xF )
                {
                  v12 = segments->pos - (__int64)link->pos;
                  v13 = link->pos - (__int64)segments->pos;
                  if ( v13 < 1 )
                    v13 = v12;
                  v14 = v8++;
                  metrics->axis[0].widths[v14].org = v13;
                }
                ++segments;
              }
              while ( segments < v10 );
              count = v8;
            }
            af_sort_and_quantize_widths(&count, metrics->axis[0].widths, units_per_em / 0x64uLL);
            metrics->axis[0].width_count = count;
            count = 0;
            if ( !af_latin_hints_compute_segments(&hints, AF_Dimension_::AF_DIMENSION_VERT) )
            {
              v15 = 0;
              af_latin_hints_link_segments(&hints, 0, 0, AF_Dimension_::AF_DIMENSION_VERT);
              if ( hints.axis[1].num_segments > 0 )
              {
                v16 = hints.axis[1].segments;
                v17 = &hints.axis[1].segments[hints.axis[1].num_segments];
                do
                {
                  v18 = v16->link;
                  if ( v18 && v18 > v16 && v16 == v18->link && v15 <= 0xF )
                  {
                    v19 = v16->pos - (__int64)v18->pos;
                    v20 = v18->pos - (__int64)v16->pos;
                    if ( v20 < 1 )
                      v20 = v19;
                    v21 = v15++;
                    metrics->axis[1].widths[v21].org = v20;
                  }
                  ++v16;
                }
                while ( v16 < v17 );
                count = v15;
              }
              af_sort_and_quantize_widths(&count, metrics->axis[1].widths, units_per_em / 0x64uLL);
              metrics->axis[1].width_count = count;
            }
          }
        }
      }
    }
    if ( metrics->axis[0].width_count )
      org = metrics->axis[0].widths[0].org;
    else
      org = (50 * (unsigned __int64)metrics->units_per_em) >> 11;
    metrics->axis[0].edge_distance_threshold = org / 5;
    metrics->axis[0].standard_width = org;
    metrics->axis[0].extra_light = 0;
    if ( metrics->axis[1].width_count )
    {
      v23 = metrics->axis[1].widths[0].org;
      v24 = metrics;
    }
    else
    {
      v24 = metrics;
      v23 = (50 * (unsigned __int64)metrics->units_per_em) >> 11;
    }
    v24->axis[1].edge_distance_threshold = v23 / 5;
    v24->axis[1].standard_width = v23;
    v24->axis[1].extra_light = 0;
    af_glyph_hints_done(&hints);
    blue_stringset = (unsigned int)v24->root.style_class->blue_stringset;
    string = af_blue_stringsets[blue_stringset].string;
    if ( string != AF_Blue_String_::AF_BLUE_STRING_MAX )
    {
      v158 = &af_blue_stringsets[blue_stringset];
      v163 = metrics->units_per_em / 0xEuLL;
      v151 = v2;
      while ( 1 )
      {
        v27 = (unsigned int)string;
        v28 = af_blue_strings[string];
        if ( v28 )
        {
          v29 = &af_blue_strings[v27];
          v146 = 0;
          y = 0;
          v31 = 0;
          v32 = 0;
          while ( 1 )
          {
            v108 = (unsigned __int8)v28;
            if ( v28 < 0 )
            {
              if ( (unsigned __int8)v28 >= 0xE0u )
              {
                v111 = (unsigned __int8)v28 < 0xF0u;
                v110 = 8 * v111 + 7;
                v109 = v111 ^ 3;
              }
              else
              {
                v109 = 1;
                v110 = 31;
              }
              v108 = ((unsigned __int64)(unsigned __int8)(v28 & v110) << 6) | v29[1] & 0x3F;
              if ( v109 != 1 )
              {
                v108 = (v108 << 6) | v29[2] & 0x3F;
                if ( v109 != 2 )
                  v108 = v29[3] & 0x3F | (v108 << 6);
              }
              v145 = (__int64)&v29[v109 - 1 + 2];
            }
            else
            {
              v145 = (__int64)(v29 + 1);
            }
            v112 = FT_Get_Char_Index(metrics->root.globals->face, v108);
            if ( !v112 || FT_Load_Glyph(v2, v112, 1) )
              goto LABEL_241;
            v33 = v2->glyph;
            v29 = (const char *)v145;
            if ( v33->outline.n_points >= 3 )
              break;
LABEL_242:
            v28 = *v29;
            if ( !*v29 )
              goto LABEL_245;
          }
          n_contours = v33->outline.n_contours;
          if ( (__int16)n_contours <= 0 )
          {
            v40 = 0;
            goto LABEL_166;
          }
          v152 = y;
          points = v33->outline.points;
          tags = v33->outline.tags;
          contours = v33->outline.contours;
          v37 = n_contours;
          v148 = points;
          p_y = &points[1].y;
          v38 = 0;
          v39 = -1;
          v40 = 0;
          v41 = 0;
          v140 = 0;
          v141 = 0;
          x = contours;
          v147 = v37;
          while ( 2 )
          {
            v42 = contours[v38];
            if ( v41 < v42 )
            {
              v43 = v42 + 1 - v41;
              if ( (v158->properties & 1) != 0 )
              {
                if ( (v43 & 1) != 0 )
                {
                  y = v148[v41].y;
                  if ( v39 < 0 || y > v40 )
                  {
                    v45 = v39;
                    if ( v31 < y )
                      v31 = v148[v41].y;
                    v46 = v41;
                    v40 = v148[v41].y;
                  }
                  else
                  {
                    if ( v32 > y )
                      v32 = v148[v41].y;
                    v45 = v39;
                    v46 = v39;
                    y = v40;
                  }
                  v47 = v41 + 1LL;
                  if ( v42 == (__int64)v41 )
                    goto LABEL_109;
                }
                else
                {
                  v47 = v41;
                  v45 = v39;
                  v46 = v39;
                  if ( v42 == (__int64)v41 )
                    goto LABEL_109;
                }
                v51 = &p_y[2 * v47];
                do
                {
                  y = *(v51 - 2);
                  if ( v46 < 0 || y > v40 )
                  {
                    if ( v31 < y )
                      v31 = *(v51 - 2);
                    v46 = v47;
                  }
                  else
                  {
                    if ( v32 > y )
                      v32 = *(v51 - 2);
                    y = v40;
                  }
                  v52 = *v51;
                  if ( v46 < 0 || v52 > y )
                  {
                    if ( v31 < v52 )
                      v31 = *v51;
                    v46 = v47 + 1;
                    y = *v51;
                  }
                  else if ( v32 > v52 )
                  {
                    v32 = *v51;
                  }
                  v51 += 4;
                  v40 = y;
                  v50 = v47 + 1 < v42;
                  v47 += 2;
                }
                while ( v50 );
                goto LABEL_109;
              }
              if ( (v43 & 1) != 0 )
              {
                y = v148[v41].y;
                if ( v39 < 0 || y < v40 )
                {
                  v45 = v39;
                  if ( v32 > y )
                    v32 = v148[v41].y;
                  v46 = v41;
                  v40 = v148[v41].y;
                }
                else
                {
                  if ( v31 < y )
                    v31 = v148[v41].y;
                  v45 = v39;
                  v46 = v39;
                  y = v40;
                }
                v44 = v41 + 1LL;
                if ( v42 != (__int64)v41 )
                  goto LABEL_70;
              }
              else
              {
                v44 = v41;
                v45 = v39;
                v46 = v39;
                if ( v42 == (__int64)v41 )
                  goto LABEL_109;
LABEL_70:
                v48 = &p_y[2 * v44];
                do
                {
                  y = *(v48 - 2);
                  if ( v46 < 0 || y < v40 )
                  {
                    if ( v32 > y )
                      v32 = *(v48 - 2);
                    v46 = v44;
                  }
                  else
                  {
                    if ( v31 < y )
                      v31 = *(v48 - 2);
                    y = v40;
                  }
                  v49 = *v48;
                  if ( v46 < 0 || v49 < y )
                  {
                    if ( v32 > v49 )
                      v32 = *v48;
                    v46 = v44 + 1;
                    y = *v48;
                  }
                  else if ( v31 < v49 )
                  {
                    v31 = *v48;
                  }
                  v48 += 4;
                  v40 = y;
                  v50 = v44 + 1 < v42;
                  v44 += 2;
                }
                while ( v50 );
              }
LABEL_109:
              v53 = v141;
              if ( v46 != v45 )
                v53 = v42;
              v141 = v53;
              v54 = v140;
              if ( v46 != v45 )
                v54 = v41;
              v140 = v54;
              v39 = v46;
              v40 = y;
              contours = x;
              v37 = v147;
            }
            ++v38;
            v41 = v42 + 1;
            if ( v38 == v37 )
            {
              if ( v39 < 0 )
              {
                v2 = v151;
                y = v152;
                goto LABEL_166;
              }
              v55 = tags[v39];
              x = (short *)v148[v39].x;
              v65 = (v55 & 3) == 1;
              v56 = -1;
              if ( v65 )
                v56 = v39;
              v57 = v39;
              v58 = v39;
              v59 = v56;
              do
              {
                v60 = v58 - 1;
                if ( v58 <= v140 )
                  v60 = v141;
                v61 = v60;
                v62 = v40 - v148[v61].y;
                if ( v62 < 1 )
                  v62 = v148[v61].y - v40;
                if ( v62 >= 6 )
                {
                  v63 = (__int64)x - v148[v60].x;
                  if ( v63 < 1 )
                    v63 = v148[v60].x - (_QWORD)x;
                  if ( v63 <= 20 * v62 )
                  {
                    v67 = v57;
                    goto LABEL_138;
                  }
                }
                v64 = tags[v60] & 3;
                v65 = v64 == 1;
                if ( v64 == 1 )
                  v56 = v60;
                v66 = v59;
                if ( v65 )
                  v66 = v60;
                if ( v59 < 0 )
                  v59 = v66;
                v58 = v60;
              }
              while ( v60 != v57 );
              v67 = v57;
              v58 = v57;
LABEL_138:
              v68 = v67;
              do
              {
                v69 = v68 + 1;
                if ( v68 >= v141 )
                  v69 = v140;
                v70 = &v148[v69];
                v71 = v40 - v70->y;
                if ( v71 < 1 )
                  v71 = v70->y - v40;
                if ( v71 >= 6 )
                {
                  v72 = (__int64)x - v70->x;
                  if ( v72 < 1 )
                    v72 = v70->x - (_QWORD)x;
                  if ( v72 <= 20 * v71 )
                    goto LABEL_153;
                }
                v73 = v56;
                if ( (tags[v69] & 3) == 1 )
                {
                  v73 = v69;
                  v59 = v69;
                }
                if ( v56 < 0 )
                  v56 = v73;
                v68 = v69;
              }
              while ( v69 != v57 );
              v68 = v57;
LABEL_153:
              properties = v158->properties;
              if ( (properties & 8) == 0 )
                goto LABEL_158;
              v75 = metrics->units_per_em;
              v76 = v148[v58].x - v148[v68].x;
              if ( v76 < 1 )
                v76 = v148[v68].x - v148[v58].x;
              if ( v76 >= (__int64)(v75 / 0x19) || v68 + 2 - v58 > v141 - v140 )
              {
LABEL_158:
                v147 = v40;
                v77 = v58;
                v78 = v56;
                v79 = v59;
                v2 = v151;
                y = v152;
                v29 = (const char *)v145;
                goto LABEL_159;
              }
              v153 = v158->properties;
              v162 = v75 / 0x19;
              v161 = v75;
              v83 = v57;
              do
              {
                v50 = v83-- <= v140;
                if ( v50 )
                  v83 = v141;
                v84 = (short *)v148[v83].x;
              }
              while ( v84 == x && v83 != v57 );
              if ( v83 == v57 )
              {
                v2 = v151;
                y = v152;
                goto LABEL_241;
              }
              v161 >>= 2;
              v85 = 0;
              v154 = v68;
              v86 = v68;
              v150 = 0;
              v149 = 0;
              while ( 1 )
              {
LABEL_177:
                if ( (_BYTE)v85 )
                {
                  LODWORD(p_y) = v85;
                  v87 = v154;
                }
                else
                {
                  v87 = v86;
                  v88 = -1;
                  if ( (tags[v86] & 3) == 1 )
                    v88 = v86;
                  LOBYTE(v85) = 1;
                  LODWORD(p_y) = v85;
                  v154 = v86;
                  v150 = v88;
                  v149 = v88;
                }
                v50 = v86++ < v141;
                if ( !v50 )
                  v86 = v140;
                v89 = v87;
                v90 = v148[v89].y;
                v91 = v90 - v40;
                if ( v90 - v40 < 1 )
                  v91 = v40 - v90;
                if ( v91 > (__int64)v161 )
                  break;
                v92 = &v148[v89];
                v165 = v86;
                v93 = &v148[v86];
                v94 = v93->y;
                v147 = v90;
                v95 = v94 - v90;
                v96 = -v95;
                if ( -v95 < 1 )
                  v96 = v95;
                if ( v96 <= 5 )
                {
                  v97 = v92->x;
                  v160 = v93->x;
                  v98 = v160 - v97;
                }
                else
                {
                  v97 = v92->x;
                  v160 = v93->x;
                  v98 = v160 - v97;
                  v99 = v97 - v160;
                  if ( v97 - v160 < 1 )
                    v99 = v160 - v97;
                  if ( v99 <= 20 * v96 )
                    break;
                }
                v164 = v97;
                v144 = (__int64)v84 < (__int64)x;
                v100 = v150;
                v101 = v150;
                if ( (tags[v165] & 3) == 1 )
                  v101 = v86;
                v102 = v149;
                if ( (tags[v165] & 3) == 1 )
                  v102 = v86;
                v149 = v102;
                if ( v150 < 0 )
                  v100 = v101;
                v150 = v100;
                if ( v144 != v160 > v164 )
                {
                  v85 = (int)p_y;
                  if ( v86 == v58 )
                    goto LABEL_209;
                }
                else
                {
                  v103 = -v98;
                  if ( -v98 < 1 )
                    v103 = v98;
                  if ( v103 >= v162 )
                  {
                    v29 = (const char *)v145;
                    v77 = v154;
                    v78 = v150;
                    v79 = v149;
                    while ( 1 )
                    {
                      v50 = v86++ < v141;
                      if ( !v50 )
                        v86 = v140;
                      v104 = v147 - v148[v86].y;
                      if ( v104 < 1 )
                        v104 = v148[v86].y - v147;
                      if ( v104 >= 6 )
                      {
                        v105 = v164 - v70->x;
                        if ( v105 < 1 )
                          v105 = v70->x - v164;
                        if ( v105 <= 20 * v96 )
                          break;
                      }
                      v106 = v78;
                      if ( (tags[v86] & 3) == 1 )
                        v106 = v86;
                      if ( v78 < 0 )
                        v78 = v106;
                      v79 = v86;
                      if ( v86 == v58 )
                      {
                        v68 = v58;
                        v79 = v58;
                        goto LABEL_229;
                      }
                    }
                    v107 = v141;
                    if ( v86 > v140 )
                      v107 = v86 - 1;
                    v68 = v107;
LABEL_229:
                    v2 = v151;
                    y = v152;
LABEL_210:
                    LOBYTE(properties) = v153;
LABEL_159:
                    if ( (v78 | v79) >= 0 )
                    {
                      v80 = v148[v78].x - v148[v79].x;
                      if ( v80 < 1 )
                        v80 = v148[v79].x - v148[v78].x;
                      if ( v80 > v163 )
                        goto LABEL_165;
                    }
                    if ( (tags[v77] & 3) == 1 && (tags[v68] & 3) == 1 )
                    {
LABEL_165:
                      v40 = v147;
LABEL_166:
                      v81 = (unsigned int)v146;
                      v146 = (unsigned int)(v146 + 1);
                      *((_QWORD *)&hints.memory + v81) = v40;
LABEL_241:
                      v29 = (const char *)v145;
                    }
                    else if ( (properties & 2) == 0 )
                    {
                      v82 = (unsigned int)y;
                      y = (unsigned int)(y + 1);
                      *(&s + v82) = v147;
                    }
                    goto LABEL_242;
                  }
                  v85 = (int)p_y;
                  if ( v86 == v58 )
                  {
LABEL_209:
                    v147 = v40;
                    v77 = v58;
                    v78 = v56;
                    v79 = v59;
                    v2 = v151;
                    y = v152;
                    v29 = (const char *)v145;
                    goto LABEL_210;
                  }
                }
              }
              v85 = 0;
              if ( v86 == v58 )
                goto LABEL_209;
              goto LABEL_177;
            }
            continue;
          }
        }
        v32 = 0;
        v31 = 0;
        LODWORD(y) = 0;
        v146 = 0;
LABEL_245:
        if ( (unsigned int)y | (unsigned int)v146 )
          break;
LABEL_268:
        string = v158[1].string;
        ++v158;
        if ( string == AF_Blue_String_::AF_BLUE_STRING_MAX )
          goto LABEL_269;
      }
      if ( (unsigned int)y >= 2 )
      {
        v113 = 0;
        v114 = 1;
        do
        {
          v115 = *(&s + v114);
          v116 = v113;
          do
          {
            v117 = (FT_FaceRec_ *)*(&s + (unsigned int)v116);
            if ( v115 >= (__int64)v117 )
              break;
            *(&v168 + v116) = v117;
            *(&s + (unsigned int)v116--) = v115;
          }
          while ( (_DWORD)v116 != -1 );
          ++v114;
          ++v113;
        }
        while ( v114 != (unsigned int)y );
      }
      if ( (unsigned int)v146 >= 2 )
      {
        v118 = (unsigned int)v146;
        v119 = 0;
        for ( i = 1; i != v118; ++i )
        {
          v121 = *((_QWORD *)&hints.memory + i);
          v122 = v119;
          do
          {
            v123 = *((_QWORD *)&hints.memory + (unsigned int)v122);
            if ( v121 >= v123 )
              break;
            *(&hints.x_scale + v122) = v123;
            *((_QWORD *)&hints.memory + (unsigned int)v122--) = v121;
          }
          while ( (_DWORD)v122 != -1 );
          ++v119;
        }
      }
      blue_count = metrics->axis[1].blue_count;
      v125 = blue_count + 1;
      v126 = blue_count;
      v127 = &metrics->axis[1].blues[v126];
      metrics->axis[1].blue_count = v125;
      if ( (_DWORD)v146 )
      {
        v128 = *((_QWORD *)&hints.memory + ((unsigned int)v146 >> 1));
        if ( (_DWORD)y )
        {
          v127->ref.org = v128;
          v129 = *(&s + ((unsigned int)y >> 1));
          metrics->axis[1].blues[v126].shoot.org = v129;
          if ( v129 != v128 )
          {
            p_properties = &v158->properties;
            v131 = v158->properties;
            if ( (v131 & 1) != v129 > v128 )
            {
              v132 = v128 + v129;
              metrics->axis[1].blues[v126].shoot.org = v132 / 2;
              v127->ref.org = v132 / 2;
            }
            goto LABEL_266;
          }
LABEL_265:
          p_properties = &v158->properties;
          v131 = v158->properties;
LABEL_266:
          metrics->axis[1].blues[v126].ascender = v31;
          metrics->axis[1].blues[v126].descender = v32;
          v133 = (2 * (_BYTE)v131) & 2;
          metrics->axis[1].blues[v126].flags = v133;
          if ( (*p_properties & 6) != 0 )
            metrics->axis[1].blues[v126].flags = (2 * (unsigned __int8)*p_properties) & 4
                                               | (unsigned __int16)v133
                                               | (2 * (unsigned __int8)*p_properties) & 8;
          goto LABEL_268;
        }
      }
      else
      {
        v128 = *(&s + ((unsigned int)y >> 1));
      }
      metrics->axis[1].blues[v126].shoot.org = v128;
      v127->ref.org = v128;
      goto LABEL_265;
    }
LABEL_269:
    v134 = 0;
    v135 = 48;
    v136 = 0;
    do
    {
      v137 = FT_Get_Char_Index(metrics->root.globals->face, v135);
      if ( v137 && !FT_Get_Advance(v2, v137, 2051, (FT_Fixed *)&hints) )
      {
        if ( v136 )
        {
          if ( hints.memory != v134 )
          {
            v139 = 0;
            goto LABEL_278;
          }
        }
        else
        {
          v136 = 1;
          v134 = hints.memory;
        }
      }
      ++v135;
    }
    while ( v135 < 0x3A );
    v139 = 1;
LABEL_278:
    charmap = v159;
    metrics->root.digits_have_same_width = v139;
  }
  FT_Set_Charmap(v2, charmap);
  return 0;
}


// Address: 0x27defb0 | Name: af_latin_metrics_scale
void __fastcall af_latin_metrics_scale(AF_LatinMetrics metrics, AF_Scaler scaler)
{
  metrics->root.scaler.render_mode = scaler->render_mode;
  metrics->root.scaler.face = scaler->face;
  metrics->root.scaler.flags = scaler->flags;
  af_latin_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_HORZ);
  af_latin_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_VERT);
}


// Address: 0x27deff0 | Name: af_latin_get_standard_widths
void __fastcall af_latin_get_standard_widths(AF_LatinMetrics metrics, FT_Pos *stdHW, FT_Pos *stdVW)
{
  if ( stdHW )
    *stdHW = metrics->axis[1].standard_width;
  if ( stdVW )
    *stdVW = metrics->axis[0].standard_width;
}


// Address: 0x27df010 | Name: af_latin_hints_init
FT_Error __fastcall af_latin_hints_init(AF_GlyphHints hints, AF_LatinMetrics metrics)
{
  FT_Face face; // r8
  FT_UInt32 flags; // r9d
  FT_Render_Mode render_mode; // ecx
  FT_UInt32 v5; // eax
  FT_UInt32 v6; // edx
  FT_UInt32 v7; // edx
  FT_UInt32 v8; // eax
  FT_UInt32 v9; // edx

  face = metrics->root.scaler.face;
  hints->metrics = &metrics->root;
  flags = metrics->root.scaler.flags;
  hints->scaler_flags = flags;
  *(_OWORD *)&hints->x_scale = *(_OWORD *)&metrics->axis[0].scale;
  *(_OWORD *)&hints->y_scale = *(_OWORD *)&metrics->axis[1].scale;
  render_mode = metrics->root.scaler.render_mode;
  v5 = (render_mode | 1) == 3;
  v6 = v5 + 2;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LCD_V )
    v5 += 2;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_MONO )
    v5 = v6;
  v7 = v5 + 4;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT )
    v7 = v5;
  v8 = v7 | 8;
  if ( render_mode != FT_Render_Mode_::FT_RENDER_MODE_MONO )
    v8 = v7;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT || (face->style_flags & 1) != 0 )
    flags |= 1u;
  v9 = flags | 8;
  if ( metrics->root.globals->module->warping )
    v9 = flags;
  hints->scaler_flags = v9;
  hints->other_flags = v8;
  return 0;
}


// Address: 0x27df0b0 | Name: af_latin_hints_apply
FT_Error __fastcall af_latin_hints_apply(
        FT_UInt glyph_index,
        AF_GlyphHints hints,
        FT_Outline *outline,
        AF_LatinMetrics metrics)
{
  FT_Error result; // eax
  FT_UInt32 scaler_flags; // eax
  __int64 num_edges; // rax
  AF_Edge edges; // r13
  __int64 scale_low; // r14
  __int64 v10; // rcx
  __int64 blue_count; // rax
  AF_WidthRec_ *p_ref; // r12
  __int64 v13; // rdi
  AF_LatinBlueRec *blues; // rsi
  FT_UInt v15; // r15d
  __int64 v16; // r8
  FT_UInt flags; // ebp
  FT_UInt v18; // edx
  unsigned int v19; // ebp
  FT_Pos fpos; // rbx
  FT_Pos v21; // rcx
  unsigned __int64 v22; // r10
  __int64 v23; // rcx
  FT_UInt v24; // r11d
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rbx
  AF_GlyphHints v28; // r12
  AF_LatinMetrics v29; // r14
  FT_UInt32 *v30; // r15
  __int64 num_points; // rdx
  FT_Pos v32; // rax
  AF_Point points; // rcx
  AF_PointRec_ *v34; // rdx
  __int64 v35; // rsi
  AF_Edge v36; // r9
  __int64 v37; // rax
  unsigned __int64 v38; // r12
  unsigned __int64 v39; // r10
  FT_Byte *p_flags; // rbp
  FT_Byte v41; // cl
  __int64 v42; // rax
  FT_Byte *v43; // rbx
  FT_Byte v44; // dl
  FT_Byte *v45; // rdx
  FT_Byte *v46; // rsi
  __int64 v47; // r13
  FT_UInt v48; // ecx
  unsigned __int8 v49; // r15
  FT_Pos v50; // rax
  bool v51; // cf
  int v52; // r13d
  unsigned __int64 v53; // r14
  __int64 v54; // r13
  unsigned __int8 v55; // bl
  FT_Pos v56; // rax
  FT_Pos v57; // rdx
  unsigned __int64 v58; // r8
  __int64 v59; // rbx
  __int64 v60; // rsi
  unsigned __int64 v61; // r9
  __int64 v62; // rbx
  __int64 v63; // rdi
  unsigned __int64 v64; // rsi
  __int64 v65; // rdx
  __int64 v66; // rcx
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  __int64 v69; // rbx
  FT_Pos v70; // r13
  FT_Pos v71; // rax
  __int64 v72; // r8
  __int64 v73; // rdi
  FT_Pos v74; // rsi
  unsigned __int64 v75; // rcx
  __int64 v76; // rbx
  unsigned __int64 v77; // rdx
  __int64 v78; // rsi
  __int64 v79; // rdi
  unsigned __int64 v80; // rcx
  unsigned __int64 v81; // rbx
  unsigned __int8 v82; // bp
  unsigned __int64 v83; // rcx
  __int64 v84; // rbx
  unsigned __int64 v85; // rdi
  signed __int64 v86; // rdx
  __int64 v87; // rax
  FT_UInt v88; // ebp
  unsigned __int64 v89; // r15
  unsigned __int64 v90; // rbx
  FT_Pos v91; // rax
  AF_Edge v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rdx
  __int64 v96; // rax
  __int64 v97; // rdi
  __int64 v98; // rsi
  AF_Edge link; // rcx
  __int64 v100; // rdx
  unsigned __int64 v101; // rbx
  char v102; // al
  __int64 v103; // rcx
  __int64 v104; // rbp
  __int64 v105; // rdi
  signed __int64 v106; // rbp
  unsigned __int64 v107; // rax
  unsigned __int64 v108; // rdx
  unsigned __int64 v109; // rcx
  char v110; // bp
  unsigned __int64 v111; // rdi
  unsigned __int64 v112; // rsi
  bool v113; // zf
  __int64 v114; // r8
  FT_Long v115; // rdx
  unsigned __int64 v116; // r14
  FT_Long v117; // rax
  signed __int64 v118; // rax
  signed __int64 v119; // rcx
  AF_Segment segments; // rax
  __int64 num_segments; // rdx
  AF_SegmentRec_ *v122; // rcx
  AF_Edge edge; // rsi
  AF_Point *p_first; // rdi
  AF_Point last; // rdx
  FT_Pos pos; // rsi
  AF_Point v127; // rbp
  AF_Edge v128; // rsi
  AF_Point *p_next; // rdi
  AF_Point v130; // rdx
  FT_Pos v131; // rsi
  AF_Point v132; // rbp
  __int64 v133; // rax
  AF_Point v134; // rcx
  AF_PointRec_ *v135; // rdx
  FT_Vector *v136; // rsi
  char *tags; // rdi
  char v138; // bl
  __int64 v140; // [rsp+8h] [rbp-100h]
  AF_EdgeRec_ *v141; // [rsp+8h] [rbp-100h]
  AF_Dimension v142[2]; // [rsp+10h] [rbp-F8h]
  AF_Dimension v143[2]; // [rsp+10h] [rbp-F8h]
  __int64 v144; // [rsp+18h] [rbp-F0h]
  unsigned __int64 v145; // [rsp+18h] [rbp-F0h]
  unsigned __int64 v146; // [rsp+18h] [rbp-F0h]
  int v147; // [rsp+20h] [rbp-E8h]
  AF_LatinMetrics v148; // [rsp+28h] [rbp-E0h]
  FT_UInt32 *p_scaler_flags; // [rsp+30h] [rbp-D8h]
  int v150; // [rsp+38h] [rbp-D0h]
  __int64 v152; // [rsp+48h] [rbp-C0h]
  FT_Pos v153; // [rsp+50h] [rbp-B8h]
  FT_Pos a_delta; // [rsp+58h] [rbp-B0h] BYREF
  FT_Fixed a_scale; // [rsp+60h] [rbp-A8h] BYREF
  AF_WarperRec_ warper; // [rsp+68h] [rbp-A0h] BYREF

  result = af_glyph_hints_reload(hints, outline);
  if ( result )
    return result;
  scaler_flags = hints->scaler_flags;
  v148 = metrics;
  if ( !(metrics->root.scaler.render_mode ^ 1 | scaler_flags & 8) || (scaler_flags & 1) == 0 )
  {
    result = af_latin_hints_detect_features(
               hints,
               metrics->axis[0].width_count,
               metrics->axis[0].widths,
               AF_Dimension_::AF_DIMENSION_HORZ);
    if ( result )
      return result;
    p_scaler_flags = &hints->scaler_flags;
    if ( (hints->scaler_flags & 2) != 0 )
      goto LABEL_43;
LABEL_9:
    result = af_latin_hints_detect_features(
               hints,
               metrics->axis[1].width_count,
               metrics->axis[1].widths,
               AF_Dimension_::AF_DIMENSION_VERT);
    if ( result )
      return result;
    if ( (metrics->root.globals->glyph_styles[glyph_index] & 0x4000) == 0 )
    {
      num_edges = hints->axis[1].num_edges;
      if ( num_edges > 0 )
      {
        edges = hints->axis[1].edges;
        *(_QWORD *)v142 = &edges[num_edges];
        scale_low = SLODWORD(metrics->axis[1].scale);
        v10 = 32;
        if ( (int)((scale_low * (metrics->units_per_em / 0x28uLL)
                  + ((__int64)(scale_low * (metrics->units_per_em / 0x28uLL)) >> 63)
                  + 0x8000) >> 16) < 33LL )
          v10 = (int)((scale_low * (metrics->units_per_em / 0x28uLL)
                     + ((__int64)(scale_low * (metrics->units_per_em / 0x28uLL)) >> 63)
                     + 0x8000) >> 16);
        v140 = v10;
        blue_count = metrics->axis[1].blue_count;
        v144 = blue_count;
        do
        {
          if ( (_DWORD)blue_count )
          {
            p_ref = 0;
            v13 = blue_count;
            blues = v148->axis[1].blues;
            v15 = 0;
            v16 = v140;
            do
            {
              flags = blues->flags;
              if ( (flags & 1) != 0 )
              {
                v18 = blues->flags;
                LOBYTE(v18) = (flags & 4) != 0;
                v19 = (blues->flags & 2) >> 1;
                if ( (_BYTE)v18 || (unsigned __int8)v19 != (hints->axis[1].major_dir == edges->dir) )
                {
                  fpos = edges->fpos;
                  LODWORD(v21) = LODWORD(blues->ref.org) - edges->fpos;
                  if ( fpos - blues->ref.org >= 0 )
                    v21 = edges->fpos - blues->ref.org;
                  v22 = (unsigned __int64)(scale_low * (int)v21 + ((scale_low * (int)v21) >> 63) + 0x8000) >> 16;
                  v23 = (int)v22;
                  if ( v16 <= (int)v22 )
                    v23 = v16;
                  v24 = v18;
                  if ( v16 > (int)v22 )
                    p_ref = &blues->ref;
                  else
                    v24 = v15;
                  if ( (_BYTE)v19 == blues->ref.org > fpos || (_BYTE)v18 || (edges->flags & 1) == 0 || !(_DWORD)v22 )
                  {
                    v16 = v23;
                    v15 = v24;
                  }
                  else
                  {
                    v25 = fpos - blues->shoot.org;
                    v26 = -(int)v25;
                    if ( v25 >= 0 )
                      v26 = v25;
                    v16 = (int)((unsigned __int64)(scale_low * v26 + ((scale_low * v26) >> 63) + 0x8000) >> 16);
                    if ( v23 > v16 )
                    {
                      p_ref = &blues->shoot;
                    }
                    else
                    {
                      v16 = v23;
                      v18 = v24;
                    }
                    v15 = v18;
                  }
                }
              }
              ++blues;
              --v13;
            }
            while ( v13 );
            blue_count = v144;
            if ( p_ref )
            {
              edges->blue_edge = p_ref;
              if ( (_BYTE)v15 )
                edges->flags |= 8u;
            }
          }
          ++edges;
        }
        while ( (unsigned __int64)edges < *(_QWORD *)v142 );
      }
    }
    goto LABEL_43;
  }
  p_scaler_flags = &hints->scaler_flags;
  if ( (scaler_flags & 2) == 0 )
    goto LABEL_9;
LABEL_43:
  v27 = 0;
  v28 = hints;
  v29 = v148;
  v30 = p_scaler_flags;
  do
  {
    if ( v27 )
    {
      if ( (*(_BYTE *)v30 & 2) != 0 )
        goto LABEL_189;
    }
    else
    {
      if ( v29->root.scaler.render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT && (*(_BYTE *)v30 & 8) == 0 )
      {
        af_warper_compute(&warper, v28, AF_Dimension_::AF_DIMENSION_HORZ, &a_scale, &a_delta);
        num_points = v28->num_points;
        if ( num_points > 0 )
        {
          v32 = a_delta;
          points = v28->points;
          v34 = &points[num_points];
          v35 = (int)a_scale;
          do
          {
            points->x = v32 + (int)((unsigned __int64)(v35 * points->fx + ((v35 * points->fx) >> 63) + 0x8000) >> 16);
            ++points;
          }
          while ( points < v34 );
        }
        goto LABEL_189;
      }
      if ( (*(_BYTE *)v30 & 1) != 0 )
        goto LABEL_189;
    }
    v36 = v28->axis[v27].edges;
    v152 = v27;
    v37 = v28->axis[v27].num_edges;
    v38 = (unsigned __int64)&v36[v37];
    *(_QWORD *)v143 = v27;
    v141 = v36;
    v150 = v37;
    if ( v27 == 1 )
    {
      v39 = 0;
      if ( (int)v37 > 0 )
      {
        p_flags = &v36->flags;
        v39 = 0;
        while ( 1 )
        {
          v41 = *p_flags;
          if ( (*p_flags & 4) != 0 )
            goto LABEL_76;
          v42 = *((_QWORD *)p_flags + 2);
          v43 = (FT_Byte *)*((_QWORD *)p_flags + 3);
          if ( !v43 || !v42 )
            goto LABEL_65;
          if ( !*((_QWORD *)v43 + 5) )
            goto LABEL_70;
          v44 = v43[24];
          if ( (v44 & 8) != 0 )
            break;
          if ( (v41 & 8) == 0 )
            goto LABEL_70;
          *((_QWORD *)p_flags + 2) = 0;
          *p_flags = v41 & 0xF7;
          v42 = 0;
LABEL_66:
          if ( v43 )
          {
            v42 = *((_QWORD *)v43 + 5);
            if ( v42 )
            {
              v45 = v43 + 24;
              v46 = v43;
              v43 = p_flags - 24;
              goto LABEL_71;
            }
            goto LABEL_76;
          }
LABEL_69:
          if ( v42 )
          {
LABEL_70:
            v45 = p_flags;
            v46 = p_flags - 24;
LABEL_71:
            v47 = *(_QWORD *)(v42 + 16);
            *((_QWORD *)v46 + 2) = v47;
            v48 = *v45 | 4;
            *v45 |= 4u;
            if ( v43 && !*((_QWORD *)v43 + 5) )
            {
              v49 = v43[24];
              v145 = v39;
              v50 = af_latin_compute_stem_width(
                      hints,
                      AF_Dimension_::AF_DIMENSION_VERT,
                      *((_QWORD *)v43 + 1) - *((_QWORD *)v46 + 1),
                      v48,
                      v49);
              v39 = v145;
              v36 = v141;
              *((_QWORD *)v43 + 2) = v47 + v50;
              v43[24] = v49 | 4;
            }
            if ( !v39 )
              v39 = (unsigned __int64)(p_flags - 24);
          }
LABEL_76:
          v51 = (unsigned __int64)(p_flags + 64) < v38;
          p_flags += 88;
          if ( !v51 )
            goto LABEL_77;
        }
        *((_QWORD *)v43 + 5) = 0;
        v43[24] = v44 & 0xF7;
        v42 = *((_QWORD *)p_flags + 2);
LABEL_65:
        if ( v42 )
          goto LABEL_69;
        goto LABEL_66;
      }
LABEL_77:
      if ( v150 <= 0 )
        goto LABEL_128;
    }
    else
    {
      v39 = 0;
      if ( (int)v37 <= 0 )
      {
LABEL_128:
        v52 = 0;
        if ( !*(_QWORD *)v143 )
          goto LABEL_129;
        goto LABEL_142;
      }
    }
    v52 = 0;
    v53 = (unsigned __int64)v36;
    do
    {
      v88 = *(unsigned __int8 *)(v53 + 24);
      if ( (v88 & 4) != 0 )
        goto LABEL_124;
      v89 = *(_QWORD *)(v53 + 48);
      if ( !v89 )
      {
        ++v52;
        goto LABEL_124;
      }
      if ( *(_QWORD *)(v89 + 40) )
      {
        v90 = v39;
        v91 = af_latin_compute_stem_width(
                hints,
                v143[0],
                *(_QWORD *)(v53 + 8) - *(_QWORD *)(v89 + 8),
                *(unsigned __int8 *)(v89 + 24),
                *(unsigned __int8 *)(v53 + 24));
        v39 = v90;
        v36 = v141;
        *(_QWORD *)(v53 + 16) = *(_QWORD *)(v89 + 16) + v91;
        *(_BYTE *)(v53 + 24) = v88 | 4;
        goto LABEL_124;
      }
      v147 = v52;
      if ( v39 )
      {
        v146 = v39;
        v54 = *(_QWORD *)(v39 + 16) + *(_QWORD *)(v53 + 8) - *(_QWORD *)(v39 + 8);
        v55 = *(_BYTE *)(v89 + 24);
        v153 = *(_QWORD *)(v89 + 8) - *(_QWORD *)(v53 + 8);
        v56 = af_latin_compute_stem_width(hints, v143[0], v153, v88, v55);
        if ( (v55 & 4) != 0 )
        {
          v67 = *(_QWORD *)(v89 + 16) - v56;
          v68 = v53;
          v36 = v141;
          v39 = v146;
        }
        else
        {
          v57 = v54 + (v153 >> 1);
          if ( v56 <= 95 )
          {
            v58 = (v57 + 32) & 0xFFFFFFFFFFFFFFC0LL;
            v59 = 38;
            if ( v56 < 65 )
              v59 = 32;
            v60 = 26;
            if ( v56 < 65 )
              v60 = 32;
            v61 = v58 - v59;
            v62 = v57 - (v58 - v59);
            v63 = -v62;
            if ( -v62 < 1 )
              v63 = v62;
            v64 = v58 | v60;
            v65 = v57 - v64;
            v66 = -v65;
            if ( -v65 < 1 )
              v66 = v65;
            v39 = v146;
            v52 = v147;
            if ( v63 >= v66 )
              v61 = v64;
            *(_QWORD *)(v53 + 16) = v61 - v56 / 2;
            v67 = v61 + v56 / 2;
            v68 = v89;
            v36 = v141;
            goto LABEL_116;
          }
          v83 = (v54 + 32) & 0xFFFFFFFFFFFFFFC0LL;
          v84 = v57 - (v83 + ((unsigned __int64)v56 >> 1));
          if ( v84 < 1 )
            v84 = v83 + ((unsigned __int64)v56 >> 1) - v57;
          v85 = ((v153 + v54 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v56 + ((unsigned __int64)v56 >> 1) - v57;
          v86 = -(__int64)v85;
          if ( -(__int64)v85 < 1 )
            v86 = v85;
          v36 = v141;
          v39 = v146;
          if ( v84 >= v86 )
            v83 = ((v153 + v54 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v56;
          *(_QWORD *)(v53 + 16) = v83;
          v68 = v89;
          v67 = v83 + v56;
        }
        v52 = v147;
LABEL_116:
        *(_QWORD *)(v68 + 16) = v67;
        *(_BYTE *)(v53 + 24) = v88 | 4;
        *(_BYTE *)(v89 + 24) |= 4u;
        if ( v53 > (unsigned __int64)v36 )
        {
          v87 = *(_QWORD *)(v53 - 72);
          if ( *(_QWORD *)(v53 + 16) < v87 )
            *(_QWORD *)(v53 + 16) = v87;
        }
        goto LABEL_124;
      }
      v69 = *(_QWORD *)(v53 + 8);
      v70 = *(_QWORD *)(v89 + 8) - v69;
      v71 = af_latin_compute_stem_width(hints, v143[0], v70, v88, *(unsigned __int8 *)(v89 + 24));
      if ( v71 > 95 )
      {
        v81 = (v69 + 32) & 0xFFFFFFFFFFFFFFC0LL;
        *(_QWORD *)(v53 + 16) = v81;
      }
      else
      {
        v72 = 26;
        if ( v71 < 65 )
          v72 = 32;
        v73 = 38;
        if ( v71 < 65 )
          v73 = 32;
        v74 = (v70 >> 1) + v69;
        v75 = ((v74 + 32) & 0xFFFFFFFFFFFFFFC0LL) - v73;
        v76 = v75 - v74;
        if ( (__int64)(v75 - v74) < 1 )
          v76 = v74 - v75;
        v77 = v72 | (v74 + 32) & 0xFFFFFFFFFFFFFFC0LL;
        v78 = v74 - v77;
        v79 = -v78;
        if ( -v78 < 1 )
          v79 = v78;
        if ( v76 >= v79 )
          v75 = v77;
        v80 = v75 - v71 / 2;
        *(_QWORD *)(v53 + 16) = v80;
        *(_QWORD *)(v89 + 16) = v71 + v80;
        v81 = *(_QWORD *)(v53 + 16);
      }
      v82 = v88 | 4;
      *(_BYTE *)(v53 + 24) = v82;
      *(_QWORD *)(v89 + 16) = v81
                            + af_latin_compute_stem_width(hints, v143[0], v70, v82, *(unsigned __int8 *)(v89 + 24));
      v39 = v53;
      v36 = v141;
      v52 = v147;
LABEL_124:
      v53 += 88LL;
    }
    while ( v53 < v38 );
    if ( !*(_QWORD *)v143 )
    {
LABEL_129:
      if ( v150 == 6 )
      {
        v93 = 2;
        v94 = 4;
        v92 = v36;
LABEL_133:
        v95 = v93;
        v96 = v94;
        v97 = -(v36[v95].opos - v92->opos + v36[v95].opos - v36[v96].opos);
        if ( v97 < 1 )
          v97 = v36[v95].opos - v92->opos + v36[v95].opos - v36[v96].opos;
        if ( v97 <= 7 )
        {
          v98 = 2 * v36[v95].pos - v92->pos;
          link = v36[v96].link;
          v100 = v36[v96].pos - v98;
          v36[v96].pos = v98;
          if ( link )
            link->pos -= v100;
          if ( v150 == 12 )
          {
            v36[8].pos -= v100;
            v36[11].pos -= v100;
          }
          v36[v96].flags |= 4u;
          if ( link )
            link->flags |= 4u;
        }
      }
      else if ( v150 == 12 )
      {
        v92 = v36 + 1;
        v93 = 5;
        v94 = 9;
        goto LABEL_133;
      }
    }
LABEL_142:
    if ( v150 > 0 && (v39 == 0 || v52 != 0) )
    {
      v101 = (unsigned __int64)v36;
      do
      {
        v102 = *(_BYTE *)(v101 + 24);
        if ( (v102 & 4) != 0 )
        {
          v107 = v101 + 88;
        }
        else
        {
          v103 = *(_QWORD *)(v101 + 56);
          if ( !v103 )
            goto LABEL_152;
          v104 = *(_QWORD *)(v101 + 8);
          v105 = v104 - *(_QWORD *)(v103 + 8);
          if ( v105 < 1 )
            v105 = *(_QWORD *)(v103 + 8) - v104;
          if ( v105 <= 79 )
          {
            v106 = *(_QWORD *)(v103 + 16) + v104 - *(_QWORD *)(v103 + 8);
LABEL_167:
            *(_QWORD *)(v101 + 16) = v106;
          }
          else
          {
LABEL_152:
            if ( v39 )
            {
              v108 = v101 - 88;
              while ( 1 )
              {
                v109 = v108;
                if ( v108 < (unsigned __int64)v36 )
                  break;
                v108 -= 88LL;
                if ( (*(_BYTE *)(v109 + 24) & 4) != 0 )
                {
                  v110 = 1;
                  goto LABEL_159;
                }
              }
              v110 = 0;
LABEL_159:
              v111 = v101;
              do
              {
                v112 = v111 + 88;
                if ( v111 + 88 >= v38 )
                  goto LABEL_166;
                v113 = (*(_BYTE *)(v111 + 112) & 4) == 0;
                v111 += 88LL;
              }
              while ( v113 );
              if ( ((unsigned __int8)v110 & (v109 < v101)) != 1 || v112 <= v101 )
              {
LABEL_166:
                v106 = *(_QWORD *)(v39 + 16)
                     + ((*(_QWORD *)(v101 + 8) + 16LL - *(_QWORD *)(v39 + 8)) & 0xFFFFFFFFFFFFFFE0LL);
                goto LABEL_167;
              }
              v114 = *(_QWORD *)(v109 + 8);
              v106 = *(_QWORD *)(v109 + 16);
              v115 = *(_QWORD *)(v112 + 8) - v114;
              if ( !v115 )
                goto LABEL_167;
              v116 = v39;
              v117 = FT_MulDiv(*(_QWORD *)(v101 + 8) - v114, *(_QWORD *)(v112 + 16) - v106, v115);
              v39 = v116;
              v36 = v141;
              v106 += v117;
              *(_QWORD *)(v101 + 16) = v106;
              v102 = *(_BYTE *)(v101 + 24);
            }
            else
            {
              v106 = (*(_QWORD *)(v101 + 8) + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
              *(_QWORD *)(v101 + 16) = v106;
              v39 = v101;
            }
          }
          *(_BYTE *)(v101 + 24) = v102 | 4;
          if ( v101 > (unsigned __int64)v36 )
          {
            v118 = *(_QWORD *)(v101 - 72);
            if ( v106 < v118 )
            {
              *(_QWORD *)(v101 + 16) = v118;
              v106 = v118;
            }
          }
          v107 = v101 + 88;
          if ( v101 + 88 < v38 && (*(_BYTE *)(v101 + 112) & 4) != 0 )
          {
            v119 = *(_QWORD *)(v101 + 104);
            if ( v106 > v119 )
              *(_QWORD *)(v101 + 16) = v119;
          }
        }
        v101 = v107;
      }
      while ( v107 < v38 );
    }
    v28 = hints;
    segments = hints->axis[v152].segments;
    num_segments = hints->axis[v152].num_segments;
    v122 = &segments[num_segments];
    v27 = *(_QWORD *)v143;
    if ( *(_QWORD *)v143 )
    {
      v29 = v148;
      v30 = p_scaler_flags;
      if ( (int)num_segments > 0 )
      {
        do
        {
          edge = segments->edge;
          if ( edge )
          {
            p_first = &segments->first;
            last = segments->last;
            pos = edge->pos;
            do
            {
              v127 = *p_first;
              v127->y = pos;
              LOBYTE(v127->flags) |= 8u;
              p_first = &v127->next;
            }
            while ( v127 != last );
          }
          ++segments;
        }
        while ( segments < v122 );
      }
    }
    else
    {
      v29 = v148;
      v30 = p_scaler_flags;
      if ( (int)num_segments > 0 )
      {
        do
        {
          v128 = segments->edge;
          if ( v128 )
          {
            p_next = &segments->first;
            v130 = segments->last;
            v131 = v128->pos;
            do
            {
              v132 = *p_next;
              v132->x = v131;
              LOBYTE(v132->flags) |= 4u;
              p_next = &v132->next;
            }
            while ( v132 != v130 );
          }
          ++segments;
        }
        while ( segments < v122 );
      }
    }
    af_glyph_hints_align_strong_points(hints, v143[0]);
    af_glyph_hints_align_weak_points(hints, v143[0]);
LABEL_189:
    ++v27;
  }
  while ( v27 != 2 );
  v133 = v28->num_points;
  if ( v133 <= 0 )
    return 0;
  v134 = v28->points;
  v135 = &v134[v133];
  v136 = outline->points;
  tags = outline->tags;
  do
  {
    *v136 = *(FT_Vector *)&v134->x;
    result = 0;
    v138 = 0;
    if ( (v134->flags & 1) == 0 )
      v138 = 2 - ((v134->flags & 2) == 0);
    *tags = v138;
    ++v134;
    ++v136;
    ++tags;
  }
  while ( v134 < v135 );
  return result;
}


// Address: 0x27e2260 | Name: af_latin_hints_compute_segments
FT_Error __fastcall af_latin_hints_compute_segments(AF_GlyphHints hints, AF_Dimension dim)
{
  AF_StyleMetrics metrics; // rax
  AF_Point *contours; // r9
  __int64 num_contours; // r8
  unsigned int style_class; // ecx
  __int64 v6; // rdx
  AF_Direction major_dir; // r10d
  AF_Point points; // rbp
  __int64 num_points; // rax
  AF_PointRec_ *v10; // rbx
  signed __int64 v11; // r11
  AF_SegmentRec_ *v12; // rax
  AF_Direction v13; // r8d
  AF_Point prev; // rcx
  int out_dir; // edx
  int v16; // esi
  int v17; // edi
  int v18; // esi
  __int64 v19; // rbx
  AF_Point v20; // r14
  char *u; // rdi
  char *v; // rdx
  __int64 v23; // r9
  char v24; // r13
  __int64 v25; // rcx
  FT_UShort flags; // cx
  __int64 v27; // rsi
  AF_Point first; // rdi
  char *v29; // rcx
  int v30; // ebp
  bool v31; // zf
  FT_Char v32; // r12
  int v33; // ecx
  AF_AxisHintsRec *v34; // rbp
  int num_segments; // eax
  FT_Long max_segments; // rdx
  int v37; // ebx
  AF_Segment segments; // r8
  FT_Error result; // eax
  AF_SegmentRec_ *v40; // rcx
  AF_Segment v41; // rcx
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int64 v44; // rdx
  AF_Segment v45; // rcx
  AF_SegmentRec_ *v46; // rdx
  AF_Point v47; // rsi
  AF_Point last; // rdi
  FT_Pos v49; // rbp
  AF_Point v50; // rbx
  FT_Pos v51; // rsi
  FT_Pos v52; // rbx
  FT_Pos v53; // rdi
  FT_Pos v54; // rdi
  FT_Error p_error; // [rsp+Ch] [rbp-DCh] BYREF
  AF_Point next; // [rsp+10h] [rbp-D8h]
  void *src; // [rsp+18h] [rbp-D0h]
  AF_AxisHintsRec *v58; // [rsp+20h] [rbp-C8h]
  AF_Direction v59; // [rsp+2Ch] [rbp-BCh]
  FT_Memory memory; // [rsp+30h] [rbp-B8h]
  AF_Point *v61; // [rsp+38h] [rbp-B0h]
  AF_Point *v62; // [rsp+40h] [rbp-A8h]
  signed __int64 v63; // [rsp+48h] [rbp-A0h]
  __int128 v64; // [rsp+50h] [rbp-98h]
  AF_PointRec_ *v65; // [rsp+60h] [rbp-88h]
  __int128 v66; // [rsp+70h] [rbp-78h]
  __int128 v67; // [rsp+80h] [rbp-68h]
  _OWORD v68[2]; // [rsp+90h] [rbp-58h] BYREF
  unsigned __int64 v69; // [rsp+B0h] [rbp-38h]

  v69 = __readfsqword(0x28u);
  metrics = hints->metrics;
  memory = hints->memory;
  contours = hints->contours;
  num_contours = hints->num_contours;
  style_class = (unsigned int)metrics[1].style_class;
  memset(v68, 0, 23);
  v67 = 0;
  v66 = 0;
  v64 = 0;
  v65 = 0;
  v6 = (unsigned int)dim;
  major_dir = -hints->axis[v6].major_dir;
  if ( major_dir < AF_Direction_::AF_DIR_RIGHT )
    major_dir = hints->axis[v6].major_dir;
  hints->axis[v6].num_segments = 0;
  points = hints->points;
  num_points = hints->num_points;
  v10 = &points[num_points];
  if ( dim )
  {
    if ( (int)num_points > 0 )
    {
      do
      {
        points->u = points->fy;
        points->v = points->fx;
        ++points;
      }
      while ( points < v10 );
    }
  }
  else if ( (int)num_points > 0 )
  {
    do
    {
      points->u = points->fx;
      points->v = points->fy;
      ++points;
    }
    while ( points < v10 );
  }
  if ( (int)num_contours <= 0 )
    return 0;
  v61 = &contours[num_contours];
  v11 = style_class / 0xEuLL;
  v58 = &hints->axis[v6];
  src = &hints->axis[v6].embedded;
  v12 = 0;
  v13 = major_dir;
  v63 = v11;
  v59 = major_dir;
  do
  {
    prev = (*contours)->prev;
    next = *contours;
    if ( next == prev )
      goto LABEL_77;
    out_dir = prev->out_dir;
    v16 = -out_dir;
    if ( -out_dir < 1 )
      v16 = prev->out_dir;
    v62 = contours;
    if ( v16 == major_dir )
    {
      v17 = -next->out_dir;
      if ( v17 < 1 )
        v17 = next->out_dir;
      if ( v17 == major_dir )
      {
        while ( 1 )
        {
          v18 = -out_dir;
          if ( -out_dir < 1 )
            v18 = out_dir;
          if ( v18 != major_dir )
            break;
          if ( prev == next )
            goto LABEL_26;
          prev = prev->prev;
          out_dir = prev->out_dir;
        }
        next = prev->next;
      }
    }
LABEL_26:
    v19 = -32000;
    v20 = next;
    u = "pthread_mutexattr_settype";
    v = "pthread_mutexattr_settype";
    v23 = -32000;
    v24 = 0;
LABEL_51:
    v30 = 0;
    while ( v20 != next )
    {
LABEL_53:
      if ( !v30 )
      {
        v32 = v20->out_dir;
        v33 = -v32;
        if ( v33 < 1 )
          v33 = v32;
        v30 = 0;
        if ( v33 == major_dir )
        {
          p_error = 0;
          v34 = v58;
          num_segments = v58->num_segments;
          if ( v58->num_segments > 17 )
          {
            max_segments = v58->max_segments;
            if ( num_segments >= (int)max_segments )
            {
              if ( (int)max_segments >= 24403223 )
                return 64;
              v37 = max_segments + ((int)max_segments >> 2) + 4;
              if ( v37 > 24403223 )
                v37 = 24403223;
              if ( (int)max_segments < -16 )
                v37 = 24403223;
              segments = v58->segments;
              if ( segments == src )
              {
                v40 = (AF_SegmentRec_ *)ft_mem_realloc(memory, 88, 0, v37, 0, &p_error);
                v34->segments = v40;
                result = p_error;
                if ( p_error )
                  return result;
                memcpy(v40, src, 0x630u);
                v34 = v58;
              }
              else
              {
                v34->segments = (AF_Segment)ft_mem_realloc(memory, 88, max_segments, v37, segments, &p_error);
                result = p_error;
                if ( p_error )
                  return result;
              }
              v34->max_segments = v37;
              num_segments = v34->num_segments;
              major_dir = v59;
              v11 = v63;
            }
          }
          else if ( !v58->segments )
          {
            v58->segments = (AF_Segment)src;
            v34->max_segments = 18;
          }
          v41 = v34->segments;
          v34->num_segments = num_segments + 1;
          v12 = &v41[num_segments];
          v12->flags = 0;
          v12->num_linked = *(_QWORD *)((char *)v68 + 15);
          v42 = v66;
          v43 = v67;
          *(_OWORD *)((char *)&v12->link + 1) = v68[0];
          *(_OWORD *)((char *)&v12->edge + 1) = v43;
          *(_OWORD *)&v12->dir = v42;
          v12->score = 32000;
          *(_OWORD *)&v12->len = v64;
          v12->last = v65;
          v12->dir = v32;
          v12->first = v20;
          v12->last = v20;
          u = (char *)v20->u;
          v30 = 1;
          if ( (v20->flags & 3) != 0 )
          {
            v23 = -32000;
            v19 = v20->u;
            v = "pthread_mutexattr_settype";
          }
          else
          {
            v = (char *)v20->v;
            v19 = v20->u;
            v23 = (__int64)v;
          }
          v13 = v32;
        }
      }
      v20 = v20->next;
      if ( !v30 )
        goto LABEL_51;
      v25 = v20->u;
      if ( v25 <= (__int64)u )
        u = (char *)v20->u;
      if ( v25 >= v19 )
        v19 = v20->u;
      flags = v20->flags;
      if ( (v20->flags & 3) != 0 )
      {
        if ( v20 == next )
          goto LABEL_43;
      }
      else
      {
        v27 = v20->v;
        if ( v27 <= (__int64)v )
          v = (char *)v20->v;
        if ( v27 >= v23 )
          v23 = v20->v;
        if ( v20 == next )
        {
LABEL_43:
          v12->last = v20;
          v12->pos = (unsigned int)(v19 + (_DWORD)u) >> 1;
          first = v12->first;
          if ( v23 - (__int64)v < v11 && ((first->flags | flags) & 3) != 0 )
            v12->flags |= 1u;
          v19 = v20->v;
          v29 = (char *)first->v;
          u = (char *)v19;
          if ( (__int64)v29 <= v19 )
            u = v29;
          if ( (__int64)v29 >= v19 )
            v19 = (__int64)v29;
          v12->min_coord = (__int16)u;
          v12->max_coord = v19;
          v12->height = v19 - (_WORD)u;
          v12 = 0;
          goto LABEL_51;
        }
      }
      if ( v13 != v20->out_dir )
        goto LABEL_43;
    }
    v31 = v24 == 0;
    v24 = 1;
    if ( v31 )
      goto LABEL_53;
    contours = v62;
LABEL_77:
    ++contours;
  }
  while ( contours < v61 );
  v44 = v58->num_segments;
  result = 0;
  if ( v44 > 0 )
  {
    v45 = v58->segments;
    v46 = &v45[v44];
    do
    {
      v47 = v45->first;
      last = v45->last;
      v49 = v47->v;
      v50 = v47->prev;
      v51 = last->v;
      v52 = v50->v;
      if ( v49 >= v51 )
      {
        if ( v52 > v49 )
          v45->height += (unsigned int)(v52 - v49) >> 1;
        v54 = last->next->v;
        if ( v51 > v54 )
          v45->height += (unsigned int)(v51 - v54) >> 1;
      }
      else
      {
        if ( v49 > v52 )
          v45->height += (unsigned int)(v49 - v52) >> 1;
        v53 = last->next->v;
        if ( v53 > v51 )
          v45->height += (unsigned int)(v53 - v51) >> 1;
      }
      ++v45;
    }
    while ( v45 < v46 );
  }
  return result;
}


// Address: 0x27e27f0 | Name: af_latin_hints_link_segments
void __fastcall af_latin_hints_link_segments(
        AF_GlyphHints hints,
        FT_UInt width_count,
        AF_WidthRec *widths,
        AF_Dimension dim)
{
  __int64 v4; // rax
  AF_Segment segments; // r10
  __int64 num_segments; // r9
  FT_Pos org; // r11
  signed __int64 v8; // r15
  AF_SegmentRec_ *v9; // r13
  unsigned __int64 v10; // r8
  AF_Direction major_dir; // r12d
  AF_Segment v12; // rbx
  __int64 pos; // rdi
  AF_Segment v14; // rbp
  __int64 v15; // rsi
  int v16; // eax
  FT_Short max_coord; // cx
  __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  FT_Pos v21; // rax
  AF_Segment link; // rax

  v4 = (unsigned int)dim;
  segments = hints->axis[v4].segments;
  num_segments = hints->axis[v4].num_segments;
  if ( width_count )
    org = widths[width_count - 1].org;
  else
    org = 0;
  v8 = 1;
  if ( (unsigned __int64)LODWORD(hints->metrics[1].style_class) >> 8 )
    v8 = (unsigned __int64)LODWORD(hints->metrics[1].style_class) >> 8;
  if ( (int)num_segments > 0 )
  {
    v9 = &segments[num_segments];
    v10 = (6000 * (unsigned __int64)LODWORD(hints->metrics[1].style_class)) >> 11;
    major_dir = hints->axis[v4].major_dir;
    v12 = hints->axis[v4].segments;
    do
    {
      if ( major_dir == v12->dir )
      {
        pos = v12->pos;
        v14 = segments;
        do
        {
          v15 = v14->pos;
          if ( (__int16)v15 > (__int16)pos && major_dir == -v14->dir )
          {
            v16 = *(_DWORD *)&v12->min_coord;
            max_coord = v12->max_coord;
            if ( (__int16)v16 < (__int16)*(_DWORD *)&v14->min_coord )
              LOWORD(v16) = *(_DWORD *)&v14->min_coord;
            if ( max_coord > v14->max_coord )
              max_coord = v14->max_coord;
            v18 = max_coord - (__int64)(__int16)v16;
            if ( v18 >= v8 )
            {
              v19 = v15 - pos;
              if ( org )
              {
                v20 = (__int64)(v19 << 10) / org;
                if ( v20 <= 11024 )
                {
                  if ( v20 < 1025 )
                    v19 = 0;
                  else
                    v19 = (v20 - 1024) * (v20 - 1024) / 0xBB8uLL;
                }
                else
                {
                  v19 = 32000;
                }
              }
              v21 = v19 + v10 / (__int128)v18;
              if ( v21 < v12->score )
              {
                v12->score = v21;
                v12->link = v14;
              }
              if ( v21 < v14->score )
              {
                v14->score = v21;
                v14->link = v12;
              }
            }
          }
          ++v14;
        }
        while ( v14 < v9 );
      }
      ++v12;
    }
    while ( v12 < v9 );
    do
    {
      link = segments->link;
      if ( link )
      {
        if ( segments != link->link )
        {
          segments->link = 0;
          segments->serif = link->link;
        }
      }
      ++segments;
    }
    while ( segments < v9 );
  }
}


// Address: 0x27e2d60 | Name: af_latin_metrics_scale_dim
void __fastcall af_latin_metrics_scale_dim(AF_LatinMetrics metrics, AF_Scaler scaler, AF_Dimension dim)
{
  AF_Dimension v3; // ebx
  _BOOL8 v5; // rax
  FT_Fixed v6; // r15
  FT_Pos v7; // r13
  __int64 v8; // r12
  FT_UInt blue_count; // eax
  AF_WidthRec *p_shoot; // rcx
  FT_UInt v11; // edx
  __int64 org_low; // rcx
  __int64 y_scale_low; // rax
  FT_UInt increase_x_height; // edx
  unsigned int x_ppem; // edi
  __int64 v16; // rsi
  FT_Long v17; // rdx
  FT_Long v18; // rsi
  FT_Long v19; // rax
  FT_Pos units_per_em; // rbx
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rdi
  FT_Pos *p_descender; // rdx
  __int64 v25; // r9
  FT_Pos ascender; // rdx
  unsigned __int64 v27; // rcx
  unsigned int v28; // edx
  FT_Pos *p_y_delta; // rax
  unsigned __int64 width_count; // rcx
  FT_Pos *p_fit; // rdx
  unsigned __int64 v32; // rsi
  FT_Pos v33; // rdi
  unsigned __int64 v34; // r8
  FT_UInt *p_flags; // rdx
  unsigned __int64 v36; // rsi
  __int64 v37; // rbx
  int v38; // ebp
  FT_Pos v39; // rdi
  int v40; // ebp
  FT_Pos v41; // rcx
  FT_UInt v42; // ebx
  unsigned __int64 v43; // rbp
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned __int64 v48; // rdi
  AF_Dimension v49; // [rsp+0h] [rbp-34h]

  v3 = dim;
  v5 = dim != AF_Dimension_::AF_DIMENSION_HORZ;
  v6 = *(&scaler->x_scale + v5);
  v7 = *(&scaler->x_delta + v5);
  v8 = (unsigned int)dim;
  if ( *(_OWORD *)&metrics->axis[v8].org_scale == __PAIR128__(v7, v6) )
    return;
  metrics->axis[v8].org_scale = v6;
  metrics->axis[v8].org_delta = v7;
  blue_count = metrics->axis[1].blue_count;
  if ( blue_count )
  {
    p_shoot = &metrics->axis[1].blues[0].shoot;
    v11 = 0;
    while ( (metrics->axis[1].blues[v11].flags & 8) == 0 )
    {
      ++v11;
      p_shoot += 3;
      if ( v11 >= blue_count )
        goto LABEL_39;
    }
    org_low = SLODWORD(p_shoot->org);
    y_scale_low = SLODWORD(scaler->y_scale);
    increase_x_height = metrics->root.globals->increase_x_height;
    if ( increase_x_height )
    {
      x_ppem = metrics->root.scaler.face->size->metrics.x_ppem;
      v16 = 52;
      if ( increase_x_height < x_ppem )
        v16 = 40;
      if ( x_ppem <= 5 )
        v16 = 40;
      if ( v3 != AF_Dimension_::AF_DIMENSION_VERT )
        goto LABEL_39;
    }
    else
    {
      v16 = 40;
      if ( v3 != AF_Dimension_::AF_DIMENSION_VERT )
        goto LABEL_39;
    }
    v17 = (int)((unsigned __int64)(((org_low * y_scale_low) >> 63) + org_low * y_scale_low + 0x8000) >> 16);
    v18 = (v17 + v16) & 0xFFFFFFFFFFFFFFC0LL;
    if ( v18 != v17 )
    {
      v49 = v3;
      v19 = FT_MulDiv(v6, v18, v17);
      units_per_em = metrics->units_per_em;
      v21 = metrics->axis[1].blue_count;
      if ( metrics->axis[1].blue_count )
      {
        v22 = v21 & 1;
        if ( (_DWORD)v21 == 1 )
        {
          v23 = 0;
        }
        else
        {
          p_descender = &metrics->axis[1].blues[1].descender;
          v25 = v21 - v22;
          v23 = 0;
          do
          {
            if ( units_per_em < *(p_descender - 10) )
              units_per_em = *(p_descender - 10);
            if ( units_per_em < -*(p_descender - 9) )
              units_per_em = -*(p_descender - 9);
            if ( units_per_em < *(p_descender - 1) )
              units_per_em = *(p_descender - 1);
            if ( units_per_em < -*p_descender )
              units_per_em = -*p_descender;
            v23 += 2;
            p_descender += 18;
          }
          while ( v25 != v23 );
          if ( !v22 )
            goto LABEL_34;
        }
        ascender = metrics->axis[1].blues[v23].ascender;
        if ( units_per_em >= ascender )
          ascender = units_per_em;
        units_per_em = -metrics->axis[1].blues[v23].descender;
        if ( ascender >= units_per_em )
          LODWORD(units_per_em) = ascender;
      }
LABEL_34:
      v27 = (unsigned __int64)((((int)units_per_em * (__int64)((int)v19 - (int)v6)) >> 63)
                             + (int)units_per_em * (__int64)((int)v19 - (int)v6)
                             + 0x8000) >> 16;
      v28 = -(int)v27;
      if ( -(int)v27 < 1 )
        v28 = v27;
      if ( v28 < 0x80 )
        v6 = v19;
      v3 = v49;
    }
  }
LABEL_39:
  metrics->axis[v8].scale = v6;
  metrics->axis[v8].delta = v7;
  if ( v3 )
  {
    metrics->root.scaler.y_scale = v6;
    p_y_delta = &metrics->root.scaler.y_delta;
  }
  else
  {
    metrics->root.scaler.x_scale = v6;
    p_y_delta = &metrics->root.scaler.x_delta;
  }
  *p_y_delta = v7;
  width_count = metrics->axis[v8].width_count;
  if ( metrics->axis[v8].width_count )
  {
    p_fit = &metrics->axis[v8].widths[0].fit;
    v32 = 0;
    do
    {
      v33 = (int)((unsigned __int64)((int)v6 * (__int64)*((int *)p_fit - 4)
                                   + (((int)v6 * (__int64)*((int *)p_fit - 4)) >> 63)
                                   + 0x8000) >> 16);
      *(p_fit - 1) = v33;
      *p_fit = v33;
      ++v32;
      p_fit += 3;
    }
    while ( v32 < width_count );
  }
  metrics->axis[v8].extra_light = (int)((unsigned __int64)((((int)v6
                                                           * (__int64)SLODWORD(metrics->axis[v8].standard_width)) >> 63)
                                                         + (int)v6 * (__int64)SLODWORD(metrics->axis[v8].standard_width)
                                                         + 0x8000) >> 16) < 40;
  if ( v3 == AF_Dimension_::AF_DIMENSION_VERT )
  {
    v34 = metrics->axis[v8].blue_count;
    if ( metrics->axis[v8].blue_count )
    {
      p_flags = &metrics->axis[v8].blues[0].flags;
      v36 = 0;
      do
      {
        v37 = *((_QWORD *)p_flags - 5);
        v38 = *((_QWORD *)p_flags - 8);
        v39 = v7 + (int)((unsigned __int64)((((int)v6 * (__int64)v38) >> 63) + (int)v6 * (__int64)v38 + 0x8000) >> 16);
        *((_QWORD *)p_flags - 7) = v39;
        *((_QWORD *)p_flags - 6) = v39;
        v40 = v38 - v37;
        v41 = v7
            + (int)((unsigned __int64)((((int)v6 * (__int64)(int)v37) >> 63) + (int)v6 * (__int64)(int)v37 + 0x8000) >> 16);
        *((_QWORD *)p_flags - 4) = v41;
        *((_QWORD *)p_flags - 3) = v41;
        v42 = *p_flags;
        *p_flags &= ~1u;
        v43 = (unsigned __int64)((((int)v6 * (__int64)v40) >> 63) + (int)v6 * (__int64)v40 + 0x8000) >> 16;
        if ( (unsigned int)(v43 + 48) <= 0x60 )
        {
          v44 = -(__int64)(int)v43;
          if ( (v43 & 0x80000000) == 0LL )
            v44 = (int)v43;
          v45 = 0;
          if ( v44 < 32 )
          {
            v46 = 0;
          }
          else
          {
            LOBYTE(v45) = v44 > 47;
            v46 = 32 * v45 + 32;
          }
          v47 = -v46;
          if ( (v43 & 0x80000000) == 0LL )
            v47 = v46;
          v48 = (v39 + 32) & 0xFFFFFFFFFFFFFFC0LL;
          *((_QWORD *)p_flags - 6) = v48;
          *((_QWORD *)p_flags - 3) = v48 - v47;
          *p_flags = v42 | 1;
        }
        ++v36;
        p_flags += 18;
      }
      while ( v36 < v34 );
    }
  }
}


// Address: 0x27e3140 | Name: af_latin_hints_detect_features
FT_Error __fastcall af_latin_hints_detect_features(
        AF_GlyphHints hints,
        FT_UInt width_count,
        AF_WidthRec *widths,
        AF_Dimension dim)
{
  FT_Error result; // eax
  __int64 v8; // r12
  __int64 v9; // rbx
  AF_Segment segments; // r14
  AF_StyleMetrics metrics; // rcx
  FT_Long v12; // r15
  FT_Long v13; // rbp
  AF_StyleMetricsRec_ *v14; // rbp
  FT_Long v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  FT_Long v18; // rdi
  FT_Long v19; // r15
  AF_SegmentRec_ *v20; // r12
  AF_Edge *p_edges; // r13
  FT_Long height; // rax
  __int64 v23; // rsi
  FT_Long v24; // r9
  FT_Short pos; // r8
  FT_Char *p_dir; // rcx
  __int64 p_last; // rdx
  __int64 v28; // rbp
  __int64 v29; // rax
  AF_Edge v30; // rax
  __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  __int64 v33; // rax
  __int16 *v34; // r11
  unsigned __int64 v35; // rsi
  AF_Edge v36; // rax
  AF_Segment first; // rcx
  AF_Segment v38; // rdx
  __int64 v39; // r14
  _QWORD *v40; // r10
  _QWORD *v41; // r8
  unsigned int v42; // edi
  __int64 v43; // rbp
  unsigned int v44; // ebx
  int v45; // edx
  __int64 v46; // rax
  bool v47; // al
  int v48; // r15d
  __int64 v49; // rcx
  __int64 *v50; // rsi
  __int16 **v51; // rcx
  __int64 v52; // r12
  __int16 *v53; // r13
  __int64 v54; // rcx
  __int64 v55; // rsi
  FT_Int *p_num_edges; // [rsp+8h] [rbp-60h]
  unsigned __int64 v57; // [rsp+8h] [rbp-60h]
  __int64 num_segments; // [rsp+10h] [rbp-58h]
  __int64 v59; // [rsp+10h] [rbp-58h]
  AF_AxisHintsRec_ *axis; // [rsp+18h] [rbp-50h]
  __int64 v61; // [rsp+20h] [rbp-48h]
  FT_MemoryRec_ *memory; // [rsp+28h] [rbp-40h]
  AF_Edge anedge; // [rsp+30h] [rbp-38h] BYREF

  result = af_latin_hints_compute_segments(hints, dim);
  if ( !result )
  {
    af_latin_hints_link_segments(hints, width_count, widths, dim);
    v8 = (unsigned int)dim;
    v9 = (unsigned int)dim;
    segments = hints->axis[v9].segments;
    num_segments = hints->axis[v9].num_segments;
    memory = hints->memory;
    metrics = hints->metrics;
    hints->axis[v9].num_edges = 0;
    v12 = *(&hints->x_scale + 2 * (dim != AF_Dimension_::AF_DIMENSION_HORZ));
    if ( dim )
    {
      v13 = 0;
    }
    else
    {
      v14 = metrics;
      v15 = FT_DivFix(64, hints->y_scale);
      metrics = v14;
      v13 = v15;
    }
    p_num_edges = &hints->axis[v9].num_edges;
    v61 = (int)v12;
    v16 = (int)v12 * (__int64)*((int *)&metrics[6].digits_have_same_width + 1354 * v8);
    v17 = (int)((unsigned __int64)((v16 >> 63) + v16 + 0x8000) >> 16);
    v18 = 16;
    if ( v17 < 17 )
      v18 = v17;
    v19 = FT_DivFix(v18, v12);
    if ( (int)num_segments <= 0 )
    {
      p_edges = &hints->axis[v9].edges;
    }
    else
    {
      v20 = &segments[num_segments];
      axis = &hints->axis[v9];
      v59 = 3 * v13;
      p_edges = &hints->axis[v9].edges;
      do
      {
        height = segments->height;
        if ( v13 <= height && (!segments->serif || v59 <= 2 * height) )
        {
          v23 = *p_num_edges;
          if ( v23 <= 0 )
          {
            pos = segments->pos;
            p_dir = &segments->dir;
LABEL_21:
            result = af_axis_hints_new_edge(axis, pos, (AF_Direction)*p_dir, memory, &anedge);
            if ( result )
              return result;
            v30 = anedge;
            *(_OWORD *)&anedge->link = 0;
            *(_OWORD *)&v30->scale = 0;
            *(_OWORD *)&v30->pos = 0;
            *(_OWORD *)&v30->fpos = 0;
            *(_QWORD *)&v30->num_linked = 0;
            v30->first = segments;
            v30->last = segments;
            v30->dir = segments->dir;
            v31 = segments->pos;
            v30->fpos = v31;
            v32 = (unsigned __int64)(((v61 * v31) >> 63) + v61 * v31 + 0x8000) >> 16;
            v30->opos = (int)v32;
            v30->pos = (int)v32;
            segments->edge_next = segments;
          }
          else
          {
            v24 = v13;
            pos = segments->pos;
            p_dir = &segments->dir;
            p_last = (__int64)&(*p_edges)->last;
            v28 = 0;
            while ( 1 )
            {
              v29 = *(__int16 *)(p_last - 80) - (__int64)pos;
              if ( v29 < 1 )
                v29 = pos - (__int64)*(__int16 *)(p_last - 80);
              if ( v29 < v19 && *(_BYTE *)(p_last - 55) == *p_dir )
                break;
              ++v28;
              p_last += 88;
              if ( v28 >= v23 )
              {
                v13 = v24;
                goto LABEL_21;
              }
            }
            segments->edge_next = *(AF_Segment *)(p_last - 8);
            *(_QWORD *)(*(_QWORD *)p_last + 24LL) = segments;
            *(_QWORD *)p_last = segments;
            v13 = v24;
          }
        }
        ++segments;
      }
      while ( segments < v20 );
    }
    v33 = *p_num_edges;
    if ( v33 <= 0 )
      return 0;
    v34 = (__int16 *)*p_edges;
    v35 = (unsigned __int64)&(*p_edges)[v33];
    v36 = *p_edges;
    do
    {
      first = v36->first;
      if ( first )
      {
        v38 = v36->first;
        do
        {
          v38->edge = v36;
          v38 = v38->edge_next;
        }
        while ( v38 != first );
      }
      ++v36;
    }
    while ( (unsigned __int64)v36 < v35 );
    v57 = v35;
LABEL_34:
    v39 = *((_QWORD *)v34 + 9);
    v40 = v34 + 24;
    v41 = v34 + 28;
    v42 = 0;
    v43 = v39;
    v44 = 0;
    while ( 1 )
    {
      v45 = *(_BYTE *)v43 & 1;
      v46 = *(_QWORD *)(v43 + 40);
      if ( v46 )
        v47 = *(_QWORD *)(v46 + 16) != 0 && *(_QWORD *)(v46 + 16) != (_QWORD)v34;
      else
        v47 = 0;
      v48 = !(*(_BYTE *)v43 & 1);
      v49 = *(_QWORD *)(v43 + 32);
      if ( v49 )
      {
        if ( v47 || *(_QWORD *)(v49 + 16) != 0 )
          goto LABEL_42;
      }
      else if ( v47 )
      {
LABEL_42:
        v50 = (__int64 *)(v43 + 32);
        v51 = (__int16 **)(v34 + 24);
        if ( v47 )
        {
          v51 = (__int16 **)(v34 + 28);
          v50 = (__int64 *)(v43 + 40);
        }
        v52 = *v50;
        v53 = *v51;
        if ( !*v51 )
          goto LABEL_50;
        v54 = *v53 - (__int64)*v34;
        if ( v54 < 1 )
          v54 = *v34 - (__int64)*v53;
        v55 = *(__int16 *)(v52 + 2) - (__int64)*(__int16 *)(v43 + 2);
        if ( v55 < 1 )
          v55 = *(__int16 *)(v43 + 2) - (__int64)*(__int16 *)(v52 + 2);
        if ( v55 < v54 )
LABEL_50:
          v53 = *(__int16 **)(v52 + 16);
        if ( v47 )
        {
          *v41 = v53;
          *((_BYTE *)v53 + 24) |= 2u;
        }
        else
        {
          *v40 = v53;
        }
      }
      v42 += v45;
      v44 += v48;
      v43 = *(_QWORD *)(v43 + 24);
      if ( v43 == v39 )
      {
        *((_BYTE *)v34 + 24) = v42 != 0 && v42 >= v44;
        if ( *((_QWORD *)v34 + 7) )
        {
          if ( *v40 )
            *v41 = 0;
        }
        v34 += 44;
        if ( (unsigned __int64)v34 >= v57 )
          return 0;
        goto LABEL_34;
      }
    }
  }
  return result;
}


// Address: 0x27e4460 | Name: af_latin_compute_stem_width
FT_Pos __fastcall af_latin_compute_stem_width(
        AF_GlyphHints hints,
        AF_Dimension dim,
        FT_Pos width,
        FT_UInt base_flags,
        FT_UInt stem_flags)
{
  FT_UInt32 other_flags; // r9d
  AF_StyleMetrics metrics; // r10
  __int64 v7; // r11
  FT_Pos result; // rax
  FT_Pos v9; // r15
  FT_Pos v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // r13
  __int64 v18; // r12
  unsigned __int64 v19; // rcx
  __int64 *v20; // rdi
  __int64 v21; // r14
  __int64 v22; // rax
  __int64 v23; // rbp
  bool v24; // cc
  __int64 v25; // rbx
  bool v26; // cc
  char *v27; // r10
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // r12
  unsigned __int64 v31; // rcx
  __int64 v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rsi

  other_flags = hints->other_flags;
  if ( (other_flags & 4) == 0 )
    return width;
  metrics = hints->metrics;
  v7 = 5416LL * (unsigned int)dim;
  if ( *((_BYTE *)&metrics[7].style_class + v7) )
    return width;
  v9 = -width;
  if ( -width < 1 )
    v9 = width;
  if ( dim == AF_Dimension_::AF_DIMENSION_VERT )
  {
    if ( (other_flags & 2) == 0 )
    {
      if ( v9 <= 191 && (stem_flags & 2) != 0 )
      {
LABEL_10:
        v10 = v9;
        goto LABEL_75;
      }
LABEL_12:
      v11 = 64;
      if ( v9 >= 80 )
        v11 = v9;
      v10 = 56;
      if ( v9 > 55 )
        v10 = v9;
      if ( (base_flags & 1) != 0 )
        v10 = v11;
      if ( *(_DWORD *)((char *)&metrics[1].scaler.y_scale + v7) )
      {
        v12 = *(FT_Pos *)((char *)&metrics[1].scaler.y_delta + v7);
        v13 = v12 - v10;
        if ( v12 - v10 < 1 )
          v13 = v10 - v12;
        if ( v13 > 39 )
        {
          if ( v10 > 191 )
          {
            v10 = (v10 + 32) & 0x7FFFFFFFFFFFFFC0LL;
          }
          else
          {
            v31 = v10 & 0x3F;
            if ( v31 >= 0xA )
            {
              v32 = (unsigned __int8)v10 & 0xC0;
              if ( v31 > 0x1F )
              {
                v34 = v32 | 0x36;
                if ( v31 < 0x36 )
                  v10 = v34;
              }
              else
              {
                v10 = v32 | 0xA;
              }
            }
          }
        }
        else
        {
          v10 = 48;
          if ( v12 > 47 )
            v10 = *(FT_Pos *)((char *)&metrics[1].scaler.y_delta + v7);
        }
      }
      goto LABEL_75;
    }
  }
  else if ( (other_flags & 1) == 0 )
  {
    goto LABEL_12;
  }
  v14 = *(unsigned int *)((char *)&metrics[1].scaler.y_scale + v7);
  if ( !*(_DWORD *)((char *)&metrics[1].scaler.y_scale + v7) )
  {
    v19 = (v9 + 32) & 0x7FFFFFFFFFFFFFC0LL;
    v18 = v9;
    goto LABEL_55;
  }
  v15 = v14 & 1;
  if ( (_DWORD)v14 == 1 )
  {
    v16 = 98;
    v17 = 0;
    v18 = v9;
LABEL_44:
    v27 = (char *)metrics + v7;
    v28 = *(_QWORD *)&v27[24 * v17 + 112];
    v29 = v28 - v9;
    if ( v28 - v9 < 1 )
      v29 = v9 - v28;
    if ( v29 < v16 )
      v18 = *(_QWORD *)&v27[24 * v17 + 112];
    goto LABEL_48;
  }
  v20 = (__int64 *)((char *)&metrics[1].globals + v7);
  v21 = v14 - v15;
  v16 = 98;
  v17 = 0;
  v18 = v9;
  do
  {
    v22 = *(v20 - 3);
    v23 = v22 - v9;
    if ( v22 - v9 < 1 )
      v23 = v9 - v22;
    v24 = v23 < v16;
    if ( v23 > v16 )
      v23 = v16;
    v25 = *v20;
    if ( v24 )
      v18 = *(v20 - 3);
    v16 = v25 - v9;
    if ( v25 - v9 < 1 )
      v16 = v9 - v25;
    v26 = v16 < v23;
    if ( v16 > v23 )
      v16 = v23;
    if ( v26 )
      v18 = *v20;
    v17 += 2;
    v20 += 6;
  }
  while ( v21 != v17 );
  if ( v15 )
    goto LABEL_44;
LABEL_48:
  v19 = (v18 + 32) & 0xFFFFFFFFFFFFFFC0LL;
  if ( v18 > v9 )
  {
    if ( (__int64)(v19 - 48) >= v9 )
      v18 = v9;
    if ( dim != AF_Dimension_::AF_DIMENSION_VERT )
      goto LABEL_52;
LABEL_58:
    if ( v18 >= 64 )
    {
      v30 = v18 + 16;
LABEL_73:
      v10 = v30 & 0xFFFFFFFFFFFFFFC0LL;
      goto LABEL_75;
    }
    goto LABEL_61;
  }
LABEL_55:
  if ( (__int64)(v19 | 0x30) <= v9 )
    v18 = v9;
  if ( dim == AF_Dimension_::AF_DIMENSION_VERT )
    goto LABEL_58;
LABEL_52:
  if ( (other_flags & 8) != 0 )
  {
    if ( v18 >= 64 )
    {
LABEL_72:
      v30 = v18 + 32;
      goto LABEL_73;
    }
LABEL_61:
    v10 = 64;
    goto LABEL_75;
  }
  if ( v18 <= 47 )
  {
    v10 = (v18 + 64) >> 1;
    goto LABEL_75;
  }
  if ( v18 > 127 )
    goto LABEL_72;
  v10 = (v18 + 22) & 0xFFFFFFFFFFFFFFC0LL;
  v33 = v9 - v10;
  if ( v9 - v10 < 1 )
    v33 = v10 - v9;
  if ( v33 < 16 )
    goto LABEL_75;
  if ( v9 > 47 )
    goto LABEL_10;
  v10 = (unsigned __int64)(v9 + 64) >> 1;
LABEL_75:
  result = -v10;
  if ( width >= 0 )
    return v10;
  return result;
}


