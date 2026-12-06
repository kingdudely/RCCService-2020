// Address: 0x27dfc80 | Name: af_cjk_metrics_init
FT_Error __fastcall af_cjk_metrics_init(AF_CJKMetrics metrics, FT_Face face)
{
  FT_Face v2; // r14
  __int64 v3; // rbp
  FT_CharMapRec_ *charmap; // rbx
  __int64 blue_stringset; // rcx
  AF_Blue_String string; // eax
  AF_CJKMetrics v7; // r14
  const AF_Blue_StringRec *v8; // r13
  FT_Face **p_globals; // r15
  __int64 v10; // r12
  AF_CJKAxisRec *v11; // rax
  char v12; // al
  const char *v13; // r12
  FT_ULong v14; // rsi
  int v15; // ecx
  char v16; // di
  _BOOL4 v17; // ecx
  FT_UInt Char_Index; // eax
  FT_Fixed v19; // r10
  FT_GlyphSlot glyph; // rax
  unsigned int n_contours; // ecx
  FT_Vector *points; // rdx
  AF_CJKMetricsRec_ *contours; // r14
  int v24; // r11d
  __int64 v25; // rsi
  __int64 v26; // rdi
  FT_Fixed x; // r8
  __int64 v28; // rdx
  __int64 v29; // r9
  bool v30; // zf
  FT_Fixed *v31; // rdx
  FT_Fixed v32; // rcx
  int v33; // ebx
  FT_Fixed *p_x; // rdx
  FT_Fixed v35; // rcx
  int v36; // ebx
  FT_Fixed *v37; // rdi
  FT_Fixed v38; // rcx
  int v39; // ebx
  FT_Fixed *v40; // rdi
  FT_Fixed v41; // rcx
  int v42; // ebx
  int v43; // r13d
  FT_UShort properties; // dx
  __int64 v45; // r14
  char v46; // cl
  __int64 v47; // rax
  __int64 v48; // rax
  unsigned int v49; // r9d
  __int64 v50; // rcx
  __int64 i; // rdx
  FT_Fixed v52; // rsi
  __int64 v53; // rdi
  FT_Fixed v54; // rbx
  __int64 v55; // rcx
  __int64 j; // rdx
  __int64 v57; // rsi
  __int64 v58; // rdi
  __int64 v59; // rbx
  __int64 blue_count; // rcx
  __int64 v61; // rax
  FT_UInt v62; // edx
  FT_Fixed *p_org; // rcx
  FT_Fixed v64; // rsi
  FT_Fixed v65; // rdi
  FT_UShort v66; // dx
  FT_Fixed v67; // rdi
  FT_Fixed *v68; // rdx
  FT_Fixed v69; // rdx
  FT_Fixed v70; // r15
  FT_ULong v71; // rbx
  char v72; // r12
  char v74; // al
  char v75; // [rsp+Ch] [rbp-3DCh]
  FT_Face **v76; // [rsp+10h] [rbp-3D8h]
  unsigned int v78; // [rsp+20h] [rbp-3C8h]
  unsigned int v79; // [rsp+28h] [rbp-3C0h]
  FT_Vector *v80; // [rsp+30h] [rbp-3B8h]
  const AF_Blue_StringRec *v81; // [rsp+38h] [rbp-3B0h]
  FT_Pos *p_y; // [rsp+40h] [rbp-3A8h]
  FT_Vector *v83; // [rsp+48h] [rbp-3A0h]
  FT_CharMapRec_ *v85; // [rsp+58h] [rbp-390h]
  AF_CJKAxisRec *v86; // [rsp+60h] [rbp-388h]
  AF_CJKAxisRec *axis; // [rsp+68h] [rbp-380h]
  AF_CJKAxisRec *v88; // [rsp+70h] [rbp-378h]
  __int64 v89; // [rsp+78h] [rbp-370h]
  FT_Fixed padvance[52]; // [rsp+80h] [rbp-368h] BYREF
  _QWORD v91[57]; // [rsp+220h] [rbp-1C8h] BYREF

  v2 = face;
  v3 = (__int64)metrics;
  charmap = face->charmap;
  metrics->units_per_em = face->units_per_EM;
  if ( FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
    goto LABEL_126;
  af_cjk_metrics_init_widths(metrics, face);
  blue_stringset = (unsigned int)metrics->root.style_class->blue_stringset;
  string = af_blue_stringsets[blue_stringset].string;
  v85 = charmap;
  if ( string != AF_Blue_String_::AF_BLUE_STRING_MAX )
  {
    v8 = &af_blue_stringsets[blue_stringset];
    axis = metrics->axis;
    v86 = &metrics->axis[1];
    p_globals = (FT_Face **)&metrics->root.globals;
    v76 = (FT_Face **)&metrics->root.globals;
    while ( 1 )
    {
      v10 = (unsigned int)string;
      v11 = axis;
      if ( (v8->properties & 2) == 0 )
        v11 = v86;
      v88 = v11;
      v12 = af_blue_strings[v10];
      v78 = 0;
      v79 = 0;
      if ( v12 )
      {
        v13 = &af_blue_strings[v10];
        v75 = 1;
        v79 = 0;
        v78 = 0;
        v81 = v8;
        do
        {
          v14 = (unsigned __int8)v12;
          if ( v12 < 0 )
          {
            if ( (unsigned __int8)v12 >= 0xE0u )
            {
              v17 = (unsigned __int8)v12 < 0xF0u;
              v16 = 8 * v17 + 7;
              v15 = v17 ^ 3;
            }
            else
            {
              v15 = 1;
              v16 = 31;
            }
            v14 = ((unsigned __int64)(unsigned __int8)(v12 & v16) << 6) | v13[1] & 0x3F;
            if ( v15 != 1 )
            {
              v14 = (v14 << 6) | v13[2] & 0x3F;
              if ( v15 != 2 )
                v14 = v13[3] & 0x3F | (v14 << 6);
            }
            v13 += (unsigned int)(v15 - 1) + 2;
            if ( v14 != 124 )
            {
LABEL_19:
              Char_Index = FT_Get_Char_Index(**p_globals, v14);
              if ( !Char_Index )
                goto LABEL_87;
              if ( FT_Load_Glyph(v2, Char_Index, 1) )
                goto LABEL_87;
              glyph = v2->glyph;
              if ( glyph->outline.n_points <= 0 )
                goto LABEL_87;
              n_contours = glyph->outline.n_contours;
              if ( (__int16)n_contours <= 0 )
              {
                v19 = 0;
                if ( v75 )
                  goto LABEL_83;
              }
              else
              {
                points = glyph->outline.points;
                contours = (AF_CJKMetricsRec_ *)glyph->outline.contours;
                v89 = n_contours;
                v83 = points + 1;
                v80 = points;
                p_y = &points[1].y;
                v24 = -1;
                v25 = 0;
                LODWORD(v26) = 0;
                x = 0;
                do
                {
                  v43 = *((__int16 *)&contours->root.style_class + v25);
                  if ( (int)v26 >= v43 )
                  {
                    v19 = x;
                  }
                  else
                  {
                    v3 = (__int64)contours;
                    properties = v81->properties;
                    v45 = (int)v26;
                    v46 = v43 + 1 - v26;
                    if ( (properties & 2) != 0 )
                    {
                      if ( (properties & 1) != 0 )
                      {
                        if ( (v46 & 1) != 0 )
                        {
                          if ( v24 < 0 || v80[(int)v26].x > x )
                          {
                            x = v80[(int)v26].x;
                            v24 = v26;
                          }
                          v26 = (int)v26 + 1LL;
                          v19 = x;
                        }
                        else
                        {
                          v26 = (int)v26;
                        }
                        v30 = v43 == v45;
                        contours = (AF_CJKMetricsRec_ *)v3;
                        if ( !v30 )
                        {
                          p_x = &v83[v26].x;
                          do
                          {
                            v35 = *(p_x - 2);
                            v19 = *p_x;
                            v36 = v26;
                            if ( v24 >= 0 && v35 <= x )
                            {
                              v35 = x;
                              v36 = v24;
                            }
                            v3 = v26 + 1;
                            v24 = v26 + 1;
                            if ( v36 >= 0 && v19 <= v35 )
                            {
                              v19 = v35;
                              v24 = v36;
                            }
                            v26 += 2;
                            p_x += 4;
                            x = v19;
                          }
                          while ( v3 < v43 );
                        }
                      }
                      else
                      {
                        if ( (v46 & 1) != 0 )
                        {
                          if ( v24 < 0 || v80[(int)v26].x < x )
                          {
                            x = v80[(int)v26].x;
                            v24 = v26;
                          }
                          v29 = (int)v26 + 1LL;
                          v19 = x;
                        }
                        else
                        {
                          v29 = (int)v26;
                        }
                        contours = (AF_CJKMetricsRec_ *)v3;
                        if ( v43 != (__int64)(int)v26 )
                        {
                          v40 = &v83[v29].x;
                          do
                          {
                            v41 = *(v40 - 2);
                            v19 = *v40;
                            v42 = v29;
                            if ( v24 >= 0 && v41 >= x )
                            {
                              v41 = x;
                              v42 = v24;
                            }
                            v3 = v29 + 1;
                            v24 = v29 + 1;
                            if ( v42 >= 0 && v19 >= v41 )
                            {
                              v19 = v41;
                              v24 = v42;
                            }
                            v29 += 2;
                            v40 += 4;
                            x = v19;
                          }
                          while ( v3 < v43 );
                        }
                      }
                    }
                    else if ( (properties & 1) != 0 )
                    {
                      if ( (v46 & 1) != 0 )
                      {
                        if ( v24 < 0 || v80[(int)v26].y > x )
                        {
                          x = v80[(int)v26].y;
                          v24 = v26;
                        }
                        v26 = (int)v26 + 1LL;
                        v19 = x;
                      }
                      else
                      {
                        v26 = (int)v26;
                      }
                      v30 = v43 == v45;
                      contours = (AF_CJKMetricsRec_ *)v3;
                      if ( !v30 )
                      {
                        v31 = &p_y[2 * v26];
                        do
                        {
                          v32 = *(v31 - 2);
                          v19 = *v31;
                          v33 = v26;
                          if ( v24 >= 0 && v32 <= x )
                          {
                            v32 = x;
                            v33 = v24;
                          }
                          v3 = v26 + 1;
                          v24 = v26 + 1;
                          if ( v33 >= 0 && v19 <= v32 )
                          {
                            v19 = v32;
                            v24 = v33;
                          }
                          v26 += 2;
                          v31 += 4;
                          x = v19;
                        }
                        while ( v3 < v43 );
                      }
                    }
                    else
                    {
                      if ( (v46 & 1) != 0 )
                      {
                        if ( v24 < 0 || v80[(int)v26].y < x )
                        {
                          x = v80[(int)v26].y;
                          v24 = v26;
                        }
                        v28 = (int)v26 + 1LL;
                        v19 = x;
                      }
                      else
                      {
                        v28 = (int)v26;
                      }
                      contours = (AF_CJKMetricsRec_ *)v3;
                      if ( v43 != (__int64)(int)v26 )
                      {
                        v37 = &p_y[2 * v28];
                        do
                        {
                          v38 = *(v37 - 2);
                          v19 = *v37;
                          v39 = v28;
                          if ( v24 >= 0 && v38 >= x )
                          {
                            v38 = x;
                            v39 = v24;
                          }
                          v3 = v28 + 1;
                          v24 = v28 + 1;
                          if ( v39 >= 0 && v19 >= v38 )
                          {
                            v19 = v38;
                            v24 = v39;
                          }
                          v28 += 2;
                          v37 += 4;
                          x = v19;
                        }
                        while ( v3 < v43 );
                      }
                    }
                  }
                  ++v25;
                  LODWORD(v26) = v43 + 1;
                  x = v19;
                }
                while ( v25 != v89 );
                if ( v75 )
                {
LABEL_83:
                  v47 = v79++;
                  padvance[v47] = v19;
LABEL_86:
                  v2 = face;
                  p_globals = v76;
                  v8 = v81;
                  goto LABEL_87;
                }
              }
              v48 = v78++;
              v91[v48] = v19;
              v75 = 0;
              goto LABEL_86;
            }
          }
          else
          {
            ++v13;
            if ( v12 != 124 )
              goto LABEL_19;
          }
          v75 = 0;
LABEL_87:
          v12 = *v13;
        }
        while ( *v13 );
      }
      v49 = v79;
      if ( v78 | v79 )
        break;
LABEL_112:
      string = v8[1].string;
      ++v8;
      if ( string == AF_Blue_String_::AF_BLUE_STRING_MAX )
      {
        v7 = metrics;
        goto LABEL_114;
      }
    }
    if ( v79 >= 2 )
    {
      v50 = 0;
      for ( i = 1; i != v79; ++i )
      {
        v52 = padvance[i];
        v53 = v50;
        do
        {
          v3 = (unsigned int)v53;
          v54 = padvance[(unsigned int)v53];
          if ( v52 >= v54 )
            break;
          padvance[v53 + 1] = v54;
          padvance[(unsigned int)v53--] = v52;
        }
        while ( (_DWORD)v53 != -1 );
        ++v50;
      }
    }
    if ( v78 >= 2 )
    {
      v55 = 0;
      for ( j = 1; j != v78; ++j )
      {
        v57 = v91[j];
        v58 = v55;
        do
        {
          v3 = (unsigned int)v58;
          v59 = v91[(unsigned int)v58];
          if ( v57 >= v59 )
            break;
          v91[v58 + 1] = v59;
          v91[(unsigned int)v58--] = v57;
        }
        while ( (_DWORD)v58 != -1 );
        ++v55;
      }
    }
    blue_count = v88->blue_count;
    v61 = blue_count;
    v62 = blue_count + 1;
    p_org = &v88->blues[blue_count].ref.org;
    v88->blue_count = v62;
    if ( v78 && v79 )
    {
      v64 = padvance[v79 >> 1];
      *p_org = v64;
      v65 = v91[v78 >> 1];
      p_org[3] = v65;
      if ( v65 != v64 )
      {
        v66 = v8->properties;
        v3 = v66 & 1;
        if ( (_DWORD)v3 != v65 < v64 )
        {
          v67 = v64 + v65;
          p_org[3] = v67 / 2;
          *p_org = v67 / 2;
        }
        goto LABEL_111;
      }
    }
    else
    {
      v68 = v91;
      if ( v78 )
        v49 = v78;
      else
        v68 = padvance;
      v69 = v68[v49 >> 1];
      p_org[3] = v69;
      *p_org = v69;
    }
    v66 = v8->properties;
LABEL_111:
    v88->blues[v61].flags = (2 * (_BYTE)v66) & 2;
    goto LABEL_112;
  }
  v76 = (FT_Face **)&metrics->root.globals;
  v7 = metrics;
LABEL_114:
  v70 = 0;
  v71 = 48;
  v72 = 0;
  do
  {
    if ( v7 )
      v3 = FT_Get_Char_Index(**v76, v71);
    if ( v3 && !FT_Get_Advance(face, v3, 2051, padvance) )
    {
      if ( v72 )
      {
        if ( padvance[0] != v70 )
        {
          v74 = 0;
          goto LABEL_125;
        }
      }
      else
      {
        v72 = 1;
        v70 = padvance[0];
      }
    }
    ++v71;
  }
  while ( v71 < 0x3A );
  v74 = 1;
LABEL_125:
  v7->root.digits_have_same_width = v74;
  v2 = face;
  charmap = v85;
LABEL_126:
  FT_Set_Charmap(v2, charmap);
  return 0;
}


// Address: 0x27e04c0 | Name: af_cjk_metrics_scale
void __fastcall af_cjk_metrics_scale(AF_CJKMetrics metrics, AF_Scaler scaler)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1

  v2 = *(_OWORD *)&scaler->face;
  v3 = *(_OWORD *)&scaler->y_scale;
  *(_OWORD *)&metrics->root.scaler.y_delta = *(_OWORD *)&scaler->y_delta;
  *(_OWORD *)&metrics->root.scaler.y_scale = v3;
  *(_OWORD *)&metrics->root.scaler.face = v2;
  af_cjk_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_HORZ);
  af_cjk_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_VERT);
}


// Address: 0x27e0500 | Name: af_cjk_get_standard_widths
void __fastcall af_cjk_get_standard_widths(AF_CJKMetrics metrics, FT_Pos *stdHW, FT_Pos *stdVW)
{
  if ( stdHW )
    *stdHW = metrics->axis[1].standard_width;
  if ( stdVW )
    *stdVW = metrics->axis[0].standard_width;
}


// Address: 0x27e05a0 | Name: af_cjk_hints_apply
FT_Error __fastcall af_cjk_hints_apply(
        FT_UInt glyph_index,
        AF_GlyphHints hints,
        FT_Outline *outline,
        AF_CJKMetrics metrics)
{
  FT_Error result; // eax
  FT_UInt v7; // r8d
  FT_UInt32 scaler_flags; // eax
  AF_GlyphHints v9; // r9
  AF_GlyphHintsRec_ *v10; // rbp
  __int64 v11; // r12
  FT_UInt32 *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rax
  _QWORD *p_fpos; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rsi
  AF_Edge v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  FT_UInt32 v22; // eax
  AF_Edge edges; // r10
  __int64 num_edges; // rax
  unsigned __int64 v25; // rbx
  FT_Byte *p_flags; // rbp
  AF_EdgeRec_ *v27; // rdi
  __int64 v28; // rcx
  FT_Byte *v29; // rdx
  FT_Byte v30; // al
  FT_Byte *v31; // rsi
  FT_Byte *v32; // r13
  __int64 v33; // r14
  FT_Pos v34; // rax
  bool v35; // cf
  AF_EdgeRec_ *v36; // rbp
  FT_Pos pos; // rcx
  __int64 v38; // rdx
  int v39; // r14d
  FT_Byte flags; // r13
  AF_Edge link; // r15
  FT_Pos v42; // r14
  FT_Pos v43; // rax
  FT_Pos v44; // rax
  __int64 num_points; // rdx
  FT_Pos v46; // rax
  AF_Point points; // rcx
  AF_PointRec_ *v48; // rdx
  __int64 v49; // rsi
  _QWORD *p_edges; // r11
  unsigned __int64 v51; // rax
  char v52; // cl
  __int64 v53; // rdx
  AF_Edge v54; // r15
  AF_Edge v55; // rbp
  __int16 *v56; // r13
  __int16 *v57; // rcx
  __int16 *v58; // rax
  char v59; // dl
  char v60; // si
  __int16 *v61; // rdi
  __int16 *v62; // rcx
  char v63; // si
  FT_Long v64; // rax
  __int64 v65; // r14
  FT_Long v66; // rax
  _QWORD *v67; // r10
  __int64 v68; // rdx
  char other_flags; // r8
  char v70; // r8
  _QWORD *v71; // r9
  __int16 v72; // si
  __int64 v73; // rdi
  __int64 v74; // r11
  __int64 v75; // rbp
  _WORD **v76; // rax
  _WORD *v77; // rcx
  _WORD *v78; // rbx
  __int64 v79; // rdi
  __int64 v80; // rcx
  _WORD **v81; // rax
  _WORD *v82; // rbp
  _WORD *v83; // rbx
  __int64 v84; // rax
  AF_Point v85; // rcx
  AF_PointRec_ *v86; // rdx
  FT_Vector *v87; // rsi
  char *tags; // rdi
  char v89; // bl
  AF_GlyphHints v90; // [rsp+0h] [rbp-108h]
  int v91; // [rsp+Ch] [rbp-FCh]
  AF_EdgeRec_ *v92; // [rsp+10h] [rbp-F8h]
  __int64 v93; // [rsp+18h] [rbp-F0h]
  FT_UInt32 *p_scaler_flags; // [rsp+20h] [rbp-E8h]
  FT_Pos anchor; // [rsp+28h] [rbp-E0h]
  FT_Outline *v96; // [rsp+30h] [rbp-D8h]
  AF_CJKMetrics v97; // [rsp+38h] [rbp-D0h]
  int v98; // [rsp+48h] [rbp-C0h]
  __int64 v99; // [rsp+50h] [rbp-B8h]
  FT_Pos a_delta; // [rsp+58h] [rbp-B0h] BYREF
  FT_Fixed a_scale; // [rsp+60h] [rbp-A8h] BYREF
  AF_WarperRec_ warper; // [rsp+68h] [rbp-A0h] BYREF

  result = af_glyph_hints_reload(hints, outline);
  if ( result )
    return result;
  p_scaler_flags = &hints->scaler_flags;
  scaler_flags = hints->scaler_flags;
  v9 = hints;
  if ( !(metrics->root.scaler.render_mode ^ 1 | scaler_flags & 8) || (scaler_flags & 1) == 0 )
  {
    result = af_cjk_hints_detect_features(hints, AF_Dimension_::AF_DIMENSION_HORZ);
    if ( result )
      return result;
    af_cjk_hints_compute_blue_edges(hints, metrics, AF_Dimension_::AF_DIMENSION_HORZ);
    v9 = hints;
    if ( (hints->scaler_flags & 2) != 0 )
      goto LABEL_11;
LABEL_9:
    v10 = v9;
    result = af_cjk_hints_detect_features(v9, AF_Dimension_::AF_DIMENSION_VERT);
    if ( result )
      return result;
    af_cjk_hints_compute_blue_edges(v10, metrics, AF_Dimension_::AF_DIMENSION_VERT);
    v9 = v10;
    goto LABEL_11;
  }
  if ( (scaler_flags & 2) == 0 )
    goto LABEL_9;
LABEL_11:
  v97 = metrics;
  v96 = outline;
  v11 = 0;
  v90 = v9;
  v12 = &hints->scaler_flags;
  do
  {
    v22 = *v12;
    if ( v11 )
    {
      if ( (v22 & 2) != 0 )
        goto LABEL_120;
    }
    else
    {
      if ( (v22 & 1) != 0 )
        goto LABEL_120;
      if ( v97->root.scaler.render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT && (v22 & 8) == 0 )
      {
        af_warper_compute(&warper, v9, AF_Dimension_::AF_DIMENSION_HORZ, &a_scale, &a_delta);
        v9 = v90;
        num_points = v90->num_points;
        if ( num_points > 0 )
        {
          v46 = a_delta;
          points = v90->points;
          v48 = &points[num_points];
          v49 = (int)a_scale;
          do
          {
            points->x = v46 + (int)((unsigned __int64)(v49 * points->fx + ((v49 * points->fx) >> 63) + 0x8000) >> 16);
            ++points;
          }
          while ( points < v48 );
        }
        goto LABEL_120;
      }
    }
    edges = v9->axis[v11].edges;
    num_edges = v9->axis[v11].num_edges;
    v25 = (unsigned __int64)&edges[num_edges];
    v92 = edges;
    v98 = v9->axis[v11].num_edges;
    if ( num_edges <= 0 )
    {
      v39 = 0;
      goto LABEL_67;
    }
    p_flags = &edges->flags;
    v27 = 0;
    do
    {
      v30 = *p_flags;
      if ( (*p_flags & 4) != 0 )
        goto LABEL_40;
      v28 = *((_QWORD *)p_flags + 2);
      v32 = (FT_Byte *)*((_QWORD *)p_flags + 3);
      if ( v28 )
      {
        v29 = p_flags;
        v31 = p_flags - 24;
      }
      else
      {
        if ( !v32 )
          goto LABEL_40;
        v28 = *((_QWORD *)v32 + 5);
        if ( !v28 )
          goto LABEL_40;
        v29 = v32 + 24;
        v30 = v32[24];
        v31 = (FT_Byte *)*((_QWORD *)p_flags + 3);
        v32 = p_flags - 24;
      }
      v33 = *(_QWORD *)(v28 + 16);
      *((_QWORD *)v31 + 2) = v33;
      *v29 = v30 | 4;
      if ( v32 && !*((_QWORD *)v32 + 5) )
      {
        v34 = af_cjk_compute_stem_width(v9, (AF_Dimension)v11, *((_QWORD *)v32 + 1) - *((_QWORD *)v31 + 1), v28, v7);
        edges = v92;
        v9 = v90;
        *((_QWORD *)v32 + 2) = v33 + v34;
        v32[24] |= 4u;
      }
      if ( !v27 )
        v27 = (AF_EdgeRec_ *)(p_flags - 24);
LABEL_40:
      v35 = (unsigned __int64)(p_flags + 64) < v25;
      p_flags += 88;
    }
    while ( v35 );
    anchor = 0;
    v36 = edges;
    pos = 0;
    v38 = 0;
    v39 = 0;
    do
    {
      flags = v36->flags;
      if ( (flags & 4) == 0 )
      {
        link = v36->link;
        if ( link && (!(_BYTE)v38 || v36->pos >= pos + 64 && link->pos >= pos + 64) )
        {
          if ( link->blue_edge )
          {
            v99 = v38;
            v91 = v39;
            v42 = pos;
            v43 = af_cjk_compute_stem_width(v9, (AF_Dimension)v11, v36->opos - link->opos, pos, v7);
            v38 = v99;
            pos = v42;
            v39 = v91;
            edges = v92;
            v9 = v90;
            v36->pos = link->pos + v43;
            v36->flags = flags | 4;
          }
          else if ( link >= v36 )
          {
            if ( v11 == 1 || v27 )
              af_hint_normal_stem(v9, v36, v36->link, anchor, (AF_Dimension)v11);
            else
              anchor = af_hint_normal_stem(v9, v36, v36->link, 0, AF_Dimension_::AF_DIMENSION_HORZ);
            v36->flags |= 4u;
            link->flags |= 4u;
            pos = link->pos;
            LOBYTE(v38) = 1;
            v27 = v36;
            v9 = v90;
            edges = v92;
          }
          else
          {
            v44 = af_cjk_compute_stem_width(v9, (AF_Dimension)v11, v36->opos - link->opos, pos, v7);
            edges = v92;
            v9 = v90;
            pos = link->pos + v44;
            v36->pos = pos;
            v36->flags = flags | 4;
            LOBYTE(v38) = 1;
          }
        }
        else
        {
          ++v39;
        }
      }
      ++v36;
    }
    while ( (unsigned __int64)v36 < v25 );
LABEL_67:
    if ( !v11 )
    {
      if ( v98 == 6 )
      {
        v13 = 2;
        v14 = 4;
        p_fpos = &edges->fpos;
      }
      else
      {
        if ( v98 != 12 )
          goto LABEL_68;
        p_fpos = &edges[1].fpos;
        v13 = 5;
        v14 = 9;
      }
      v16 = v13;
      v17 = v14;
      v18 = -(edges[v16].opos - p_fpos[1] + edges[v16].opos - edges[v17].opos);
      if ( v18 < 1 )
        v18 = edges[v16].opos - p_fpos[1] + edges[v16].opos - edges[v17].opos;
      if ( (_QWORD *)p_fpos[6] == p_fpos + 11 && edges[v16].link == &edges[v16 + 1] && v18 <= 7 )
      {
        v19 = edges[v17].link;
        if ( v19 == &edges[v17 + 1] )
        {
          v20 = 2 * edges[v16].pos - p_fpos[2];
          v21 = edges[v17].pos - v20;
          edges[v17].pos = v20;
          if ( v19 )
            v19->pos -= v21;
          if ( v98 == 12 )
          {
            edges[8].pos -= v21;
            edges[11].pos -= v21;
          }
          edges[v17].flags |= 4u;
          if ( v19 )
            v19->flags |= 4u;
        }
      }
    }
LABEL_68:
    p_edges = &v9->axis[v11].edges;
    if ( v39 && v98 > 0 )
    {
      v51 = (unsigned __int64)edges;
      do
      {
        v52 = *(_BYTE *)(v51 + 24);
        if ( (v52 & 4) == 0 )
        {
          v53 = *(_QWORD *)(v51 + 56);
          if ( v53 )
          {
            *(_QWORD *)(v51 + 16) = *(_QWORD *)(v53 + 16) + *(_QWORD *)(v51 + 8) - *(_QWORD *)(v53 + 8);
            *(_BYTE *)(v51 + 24) = v52 | 4;
            --v39;
          }
        }
        v51 += 88LL;
      }
      while ( v51 < v25 );
      if ( v39 )
      {
        v54 = edges - 1;
        v55 = edges + 1;
        v56 = &edges->fpos;
        v93 = (__int64)&v9->axis[v11].edges;
        do
        {
          if ( (v56[12] & 4) == 0 )
          {
            v57 = &v54->fpos;
            while ( 1 )
            {
              v58 = v57;
              if ( v57 < (__int16 *)edges )
                break;
              v57 -= 44;
              if ( (v58[12] & 4) != 0 )
              {
                v59 = 0;
                v60 = 1;
                goto LABEL_83;
              }
            }
            v59 = 1;
            v60 = 0;
LABEL_83:
            v61 = &v55->fpos;
            do
            {
              v62 = v61;
              if ( (unsigned __int64)v61 >= v25 )
              {
                if ( !v60 )
                  goto LABEL_96;
                v63 = 0;
                if ( v59 )
                  goto LABEL_87;
                goto LABEL_90;
              }
              v61 += 44;
            }
            while ( (v62[12] & 4) == 0 );
            v63 = 1;
            if ( v59 )
            {
LABEL_87:
              v64 = *((_QWORD *)v62 + 2) + *((_QWORD *)v56 + 1) - *((_QWORD *)v62 + 1);
              goto LABEL_95;
            }
LABEL_90:
            if ( !v63 )
            {
              *((_QWORD *)v56 + 2) = *((_QWORD *)v58 + 2) + *((_QWORD *)v56 + 1) - *((_QWORD *)v58 + 1);
              goto LABEL_96;
            }
            v65 = *((_QWORD *)v58 + 2);
            if ( *v62 == *v58 )
            {
              *((_QWORD *)v56 + 2) = v65;
              goto LABEL_96;
            }
            v66 = FT_MulDiv(*v56 - (__int64)*v58, *((_QWORD *)v62 + 2) - v65, *v62 - *v58);
            p_edges = (_QWORD *)v93;
            edges = v92;
            v9 = v90;
            v64 = v65 + v66;
LABEL_95:
            *((_QWORD *)v56 + 2) = v64;
          }
LABEL_96:
          v56 += 44;
          ++v54;
          ++v55;
        }
        while ( (unsigned __int64)v56 < v25 );
      }
    }
    v67 = (_QWORD *)*p_edges;
    v68 = *((int *)p_edges - 2);
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        other_flags = LOBYTE(v9->other_flags) >> 1;
        goto LABEL_104;
      }
      v70 = 0;
      if ( (int)v68 > 0 )
      {
LABEL_107:
        v71 = &v67[11 * v68];
        v72 = 4 * (v11 != 0) + 4;
        do
        {
          v73 = v67[2];
          v74 = v67[9];
          if ( v70 )
          {
            v75 = v67[9];
            do
            {
              v76 = (_WORD **)(v75 + 72);
              v77 = *(_WORD **)(v75 + 80);
              do
              {
                v78 = *v76;
                *(_QWORD *)&v78[4 * (v11 != 0) + 16] = v73;
                *v78 |= v72;
                v76 = (_WORD **)(v78 + 32);
              }
              while ( v78 != v77 );
              v75 = *(_QWORD *)(v75 + 24);
            }
            while ( v75 != v74 );
          }
          else
          {
            v79 = v73 - v67[1];
            v80 = v67[9];
            do
            {
              v81 = (_WORD **)(v80 + 72);
              v82 = *(_WORD **)(v80 + 80);
              do
              {
                v83 = *v81;
                *(_QWORD *)&v83[4 * (v11 != 0) + 16] += v79;
                *v83 |= v72;
                v81 = (_WORD **)(v83 + 32);
              }
              while ( v83 != v82 );
              v80 = *(_QWORD *)(v80 + 24);
            }
            while ( v80 != v74 );
          }
          v67 += 11;
        }
        while ( v67 < v71 );
      }
    }
    else
    {
      other_flags = v9->other_flags;
LABEL_104:
      v70 = other_flags & 1;
      if ( (int)v68 > 0 )
        goto LABEL_107;
    }
    af_glyph_hints_align_strong_points(v90, (AF_Dimension)v11);
    af_glyph_hints_align_weak_points(v90, (AF_Dimension)v11);
    v9 = v90;
    v12 = p_scaler_flags;
LABEL_120:
    ++v11;
  }
  while ( v11 != 2 );
  v84 = v9->num_points;
  if ( v84 <= 0 )
    return 0;
  v85 = v9->points;
  v86 = &v85[v84];
  v87 = v96->points;
  tags = v96->tags;
  do
  {
    *v87 = *(FT_Vector *)&v85->x;
    result = 0;
    v89 = 0;
    if ( (v85->flags & 1) == 0 )
      v89 = 2 - ((v85->flags & 2) == 0);
    *tags = v89;
    ++v85;
    ++v87;
    ++tags;
  }
  while ( v85 < v86 );
  return result;
}


// Address: 0x27e4850 | Name: af_cjk_metrics_init_widths
void __fastcall af_cjk_metrics_init_widths(AF_CJKMetrics metrics, FT_Face face)
{
  FT_MemoryRec_ *memory; // rbx
  AF_ScriptClass v4; // r15
  FT_UInt Char_Index; // eax
  FT_Pos org; // rcx
  FT_GlyphSlot glyph; // r15
  FT_UInt v8; // r14d
  AF_Segment segments; // rax
  AF_SegmentRec_ *v10; // rcx
  AF_Segment link; // rdx
  __int64 v12; // rsi
  FT_Pos v13; // rdx
  __int64 v14; // rsi
  FT_UInt v15; // r14d
  AF_Segment v16; // rax
  AF_SegmentRec_ *v17; // rcx
  AF_Segment v18; // rdx
  __int64 v19; // rsi
  FT_Pos v20; // rdx
  __int64 v21; // rsi
  FT_Pos v22; // rcx
  FT_ULong standard_char3; // rsi
  FT_UInt count; // [rsp+Ch] [rbp-55CCh] BYREF
  AF_GlyphHintsRec_ s; // [rsp+10h] [rbp-55C8h] BYREF
  _BYTE v26[8]; // [rsp+33B0h] [rbp-2228h] BYREF
  FT_Face v27; // [rsp+33B8h] [rbp-2220h]
  __int128 v28; // [rsp+33C0h] [rbp-2218h]
  __int128 v29; // [rsp+33D0h] [rbp-2208h]
  __int64 v30; // [rsp+33E0h] [rbp-21F8h]
  FT_UInt units_per_em; // [rsp+33F8h] [rbp-21E0h]

  memory = face->memory;
  memset(&s.x_scale, 0, 0x1550u);
  s.memory = memory;
  metrics->axis[0].width_count = 0;
  metrics->axis[1].width_count = 0;
  v4 = af_script_classes[metrics->root.style_class->script];
  if ( metrics && (Char_Index = FT_Get_Char_Index(metrics->root.globals->face, v4->standard_char1)) != 0
    || v4->standard_char2
    && metrics
    && ((Char_Index = FT_Get_Char_Index(metrics->root.globals->face, v4->standard_char2)) != 0
     || (standard_char3 = v4->standard_char3, (_DWORD)standard_char3)
     && (Char_Index = FT_Get_Char_Index(metrics->root.globals->face, standard_char3)) != 0) )
  {
    if ( !FT_Load_Glyph(face, Char_Index, 1) )
    {
      glyph = face->glyph;
      if ( glyph->outline.n_points > 0 )
      {
        memset(v26, 0, 0x2200u);
        units_per_em = metrics->units_per_em;
        v28 = xmmword_3EB130;
        v29 = 0;
        v27 = face;
        v30 = 0;
        s.metrics = (AF_StyleMetrics)v26;
        s.scaler_flags = 0;
        if ( !af_glyph_hints_reload(&s, &glyph->outline) )
        {
          count = 0;
          if ( !af_latin_hints_compute_segments(&s, AF_Dimension_::AF_DIMENSION_HORZ) )
          {
            v8 = 0;
            af_latin_hints_link_segments(&s, 0, 0, AF_Dimension_::AF_DIMENSION_HORZ);
            if ( s.axis[0].num_segments > 0 )
            {
              segments = s.axis[0].segments;
              v10 = &s.axis[0].segments[s.axis[0].num_segments];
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
            if ( !af_latin_hints_compute_segments(&s, AF_Dimension_::AF_DIMENSION_VERT) )
            {
              v15 = 0;
              af_latin_hints_link_segments(&s, 0, 0, AF_Dimension_::AF_DIMENSION_VERT);
              if ( s.axis[1].num_segments > 0 )
              {
                v16 = s.axis[1].segments;
                v17 = &s.axis[1].segments[s.axis[1].num_segments];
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
              if ( !metrics->axis[0].width_count )
                goto LABEL_36;
LABEL_8:
              org = metrics->axis[0].widths[0].org;
              goto LABEL_37;
            }
          }
        }
      }
    }
  }
  if ( metrics->axis[0].width_count )
    goto LABEL_8;
LABEL_36:
  org = (50 * (unsigned __int64)metrics->units_per_em) >> 11;
LABEL_37:
  metrics->axis[0].edge_distance_threshold = org / 5;
  metrics->axis[0].standard_width = org;
  metrics->axis[0].extra_light = 0;
  if ( metrics->axis[1].width_count )
    v22 = metrics->axis[1].widths[0].org;
  else
    v22 = (50 * (unsigned __int64)metrics->units_per_em) >> 11;
  metrics->axis[1].edge_distance_threshold = v22 / 5;
  metrics->axis[1].standard_width = v22;
  metrics->axis[1].extra_light = 0;
  af_glyph_hints_done(&s);
}


// Address: 0x27e4c20 | Name: af_cjk_metrics_scale_dim
void __fastcall af_cjk_metrics_scale_dim(AF_CJKMetrics metrics, AF_Scaler scaler, AF_Dimension dim)
{
  _BOOL8 v3; // rax
  FT_Fixed v4; // r14
  FT_Pos v5; // r12
  __int64 v6; // rcx
  FT_UInt blue_count; // r8d
  FT_UInt *p_blue_count; // r15
  FT_UInt *p_flags; // rbx
  unsigned __int64 i; // rbp
  __int64 v11; // rdx
  int v12; // ecx
  FT_Pos v13; // rdi
  int v14; // eax
  FT_Pos v15; // rdx
  FT_Long v16; // rdi
  FT_Long v17; // rax
  int v18; // ecx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx

  v3 = dim != AF_Dimension_::AF_DIMENSION_HORZ;
  v4 = *(&scaler->x_scale + v3);
  v5 = *(&scaler->x_delta + v3);
  v6 = (unsigned int)dim;
  if ( *(_OWORD *)&metrics->axis[v6].org_scale != __PAIR128__(v5, v4) )
  {
    metrics->axis[v6].org_scale = v4;
    metrics->axis[v6].org_delta = v5;
    metrics->axis[v6].scale = v4;
    metrics->axis[v6].delta = v5;
    blue_count = metrics->axis[v6].blue_count;
    if ( blue_count )
    {
      p_blue_count = &metrics->axis[v6].blue_count;
      p_flags = &metrics->axis[v6].blues[0].flags;
      for ( i = 0; i < blue_count; ++i )
      {
        v11 = *((_QWORD *)p_flags - 3);
        v12 = *((_QWORD *)p_flags - 6);
        v13 = v5 + (int)((unsigned __int64)((((int)v4 * (__int64)v12) >> 63) + (int)v4 * (__int64)v12 + 0x8000) >> 16);
        *((_QWORD *)p_flags - 5) = v13;
        *((_QWORD *)p_flags - 4) = v13;
        v14 = v11;
        v15 = v5
            + (int)((unsigned __int64)((((int)v4 * (__int64)(int)v11) >> 63) + (int)v4 * (__int64)(int)v11 + 0x8000) >> 16);
        *((_QWORD *)p_flags - 2) = v15;
        *((_QWORD *)p_flags - 1) = v15;
        *(_BYTE *)p_flags &= ~1u;
        if ( (unsigned int)((unsigned __int64)((((int)v4 * (__int64)(v12 - v14)) >> 63)
                                             + (int)v4 * (__int64)(v12 - v14)
                                             + 0x8000) >> 16)
           + 48 <= 0x60 )
        {
          v16 = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
          *((_QWORD *)p_flags - 4) = v16;
          v17 = FT_DivFix(v16, v4) - *((_QWORD *)p_flags - 3);
          v18 = -(int)v17;
          if ( v17 >= 0 )
            v18 = v17;
          v19 = (unsigned __int64)((((int)v4 * (__int64)v18) >> 63) + (int)v4 * (__int64)v18 + 0x8000) >> 16;
          if ( (int)v19 >= 32 )
            v20 = ((int)v19 + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
          else
            v20 = 0;
          v21 = -(__int64)v20;
          if ( v17 >= 0 )
            v21 = v20;
          *((_QWORD *)p_flags - 1) = *((_QWORD *)p_flags - 4) - v21;
          *(_BYTE *)p_flags |= 1u;
          blue_count = *p_blue_count;
        }
        p_flags += 14;
      }
    }
  }
}


// Address: 0x27e4de0 | Name: af_cjk_hints_detect_features
FT_Error __fastcall af_cjk_hints_detect_features(AF_GlyphHints hints, AF_Dimension dim)
{
  __int64 v4; // r12
  AF_Segment segments; // rbx
  __int64 num_segments; // r13
  FT_Error result; // eax
  AF_Segment *p_segments; // r8
  AF_SegmentRec_ *v9; // rbp
  AF_Point first; // rdx
  AF_Point last; // rsi
  FT_UShort flags; // di
  FT_Byte v13; // al
  unsigned __int16 v14; // di
  unsigned __int16 v15; // cx
  _QWORD *v16; // r13
  __int64 v17; // rbx
  AF_Direction major_dir; // r12d
  AF_GlyphHints v19; // rcx
  unsigned __int64 style_class_low; // r14
  __int64 v21; // rax
  FT_Long v22; // rax
  _QWORD *v23; // r11
  __int64 v24; // r14
  __int64 v25; // r8
  _QWORD *v26; // r10
  __int64 v27; // rdi
  _QWORD *v28; // rbp
  __int64 v29; // rdx
  int v30; // ecx
  __int16 v31; // bx
  __int64 v32; // rbx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rcx
  _QWORD *v36; // rdx
  __int64 v37; // r12
  __int16 v38; // r10
  __int16 v39; // r15
  FT_Long v40; // r9
  _QWORD *i; // rbx
  __int16 v42; // cx
  __int64 v43; // rdi
  __int16 v44; // r14
  __int64 v45; // rcx
  _QWORD *v46; // rcx
  _QWORD *v47; // rbp
  _QWORD *v48; // rsi
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  FT_Long v51; // rsi
  AF_StyleMetrics metrics; // rax
  AF_Segment v53; // rbx
  __int64 v54; // r14
  FT_Long v55; // rsi
  FT_Long v56; // r15
  int *v57; // rbp
  __int64 v58; // r8
  __int64 v59; // r9
  FT_Char dir; // r11
  FT_Short *p_pos; // rcx
  __int64 v62; // rsi
  __int64 v63; // rdi
  __int64 v64; // rdx
  __int64 v65; // r10
  __int64 v66; // rbp
  AF_Segment link; // rax
  __int64 v68; // r12
  __int64 v69; // r14
  FT_Long v70; // r13
  __int64 v71; // rdx
  int v72; // ecx
  int v73; // edx
  AF_Edge v74; // rax
  __int64 pos; // rcx
  unsigned __int64 v76; // rcx
  __int64 v77; // rax
  __int16 *v78; // r9
  __int16 *v79; // rsi
  __int16 *v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // r14
  __int16 *v84; // r10
  __int16 **v85; // r8
  unsigned int v86; // edi
  __int64 v87; // rbp
  unsigned int v88; // ebx
  int v89; // edx
  __int64 v90; // rax
  bool v91; // r13
  int v92; // r12d
  __int64 *v93; // rsi
  __int16 **v94; // rcx
  __int64 v95; // r15
  __int16 *v96; // rcx
  __int64 v97; // rax
  int v98; // r9d
  int v99; // r10d
  int v100; // esi
  __int16 **v101; // r11
  int v102; // r8d
  bool v103; // cc
  __int64 v104; // rsi
  __int64 v105; // [rsp+8h] [rbp-80h]
  __int64 v106; // [rsp+8h] [rbp-80h]
  __int16 *v107; // [rsp+8h] [rbp-80h]
  __int64 v108; // [rsp+10h] [rbp-78h]
  AF_SegmentRec_ *v109; // [rsp+10h] [rbp-78h]
  unsigned __int64 v110; // [rsp+10h] [rbp-78h]
  AF_GlyphHints v111; // [rsp+18h] [rbp-70h]
  __int16 *v112; // [rsp+18h] [rbp-70h]
  __int64 v113; // [rsp+20h] [rbp-68h]
  AF_SegmentRec_ *v114; // [rsp+20h] [rbp-68h]
  AF_Segment *v115; // [rsp+28h] [rbp-60h]
  FT_Short *v116; // [rsp+28h] [rbp-60h]
  AF_AxisHintsRec_ *axis; // [rsp+30h] [rbp-58h]
  __int64 v118; // [rsp+38h] [rbp-50h]
  __int64 v119; // [rsp+40h] [rbp-48h]
  FT_MemoryRec_ *memory; // [rsp+48h] [rbp-40h]
  AF_Edge anedge; // [rsp+50h] [rbp-38h] BYREF

  v4 = (unsigned int)dim;
  segments = hints->axis[v4].segments;
  num_segments = hints->axis[v4].num_segments;
  result = af_latin_hints_compute_segments(hints, dim);
  if ( !result )
  {
    v108 = (unsigned int)dim;
    p_segments = &hints->axis[v4].segments;
    axis = &hints->axis[v4];
    if ( (int)num_segments > 0 )
    {
      v9 = &segments[num_segments];
      do
      {
        first = segments->first;
        last = segments->last;
        flags = first->flags;
        v13 = segments->flags;
        segments->flags &= ~1u;
        if ( first != last )
        {
          v14 = flags & 3;
          while ( 1 )
          {
            v15 = v14;
            first = first->next;
            v14 = first->flags & 3;
            if ( !(v14 | v15) )
              break;
            if ( first == last )
            {
              segments->flags = v13 | 1;
              break;
            }
          }
        }
        ++segments;
      }
      while ( segments < v9 );
    }
    v115 = &hints->axis[v4].segments;
    v16 = *p_segments;
    v17 = axis->num_segments;
    v105 = v4 * 2680;
    major_dir = hints->axis[v4].major_dir;
    v19 = hints;
    style_class_low = LODWORD(hints->metrics[1].style_class);
    v21 = 16LL * (dim != AF_Dimension_::AF_DIMENSION_HORZ);
    v111 = v19;
    v113 = v21 | 8;
    v22 = FT_DivFix(192, *(FT_Fixed *)((char *)&v19->x_scale + v21));
    if ( v17 > 0 )
    {
      v23 = &v16[11 * v17];
      v24 = style_class_low >> 8;
      v25 = 0;
      v26 = v16;
      do
      {
        if ( major_dir == *((char *)v26 + 1) )
        {
          v27 = v25;
          v28 = v16;
          do
          {
            if ( v27 )
            {
              if ( !(major_dir + *((char *)v28 + 1)) )
              {
                v29 = *((__int16 *)v28 + 1) - (__int64)*((__int16 *)v26 + 1);
                if ( v29 >= 0 )
                {
                  v30 = *((_DWORD *)v26 + 1);
                  v31 = *((_WORD *)v26 + 3);
                  if ( (__int16)v30 < (__int16)*((_DWORD *)v28 + 1) )
                    LOWORD(v30) = *((_DWORD *)v28 + 1);
                  if ( v31 > *((__int16 *)v28 + 3) )
                    v31 = *((_WORD *)v28 + 3);
                  v32 = v31 - (__int64)(__int16)v30;
                  if ( v32 >= v24 )
                  {
                    v33 = 8 * v29;
                    v34 = v26[7];
                    if ( 8 * v29 < 9 * v34 && (v33 < 7 * v34 || v26[8] < v32) )
                    {
                      v26[7] = v29;
                      v26[8] = v32;
                      v26[4] = v28;
                    }
                    v35 = v28[7];
                    if ( v33 < 9 * v35 && (v33 < 7 * v35 || v28[8] < v32) )
                    {
                      v28[7] = v29;
                      v28[8] = v32;
                      v28[4] = v26;
                    }
                  }
                }
              }
            }
            v28 += 11;
            v27 -= 88;
          }
          while ( v28 < v23 );
        }
        v26 += 11;
        v25 += 88;
      }
      while ( v26 < v23 );
      v36 = v16;
      do
      {
        v37 = v36[4];
        if ( v37 )
        {
          if ( *(_QWORD **)(v37 + 32) == v36 )
          {
            v38 = *(_WORD *)(v37 + 2);
            v39 = *((_WORD *)v36 + 1);
            if ( v38 > v39 )
            {
              v40 = v36[7];
              if ( v40 < v22 )
              {
                for ( i = v16; i < v23; i += 11 )
                {
                  if ( v36 != i )
                  {
                    v42 = *((_WORD *)i + 1);
                    if ( v42 <= v39 )
                    {
                      v43 = i[4];
                      if ( v43 )
                      {
                        if ( *(_QWORD **)(v43 + 32) == i )
                        {
                          v44 = *(_WORD *)(v43 + 2);
                          if ( v44 >= v38 && (v39 != v42 || v38 != v44) )
                          {
                            v45 = i[7];
                            if ( v45 > v40 && 4 * v40 > v45 )
                            {
                              if ( v36[8] < 3LL * i[8] )
                              {
                                *(_QWORD *)(v37 + 32) = 0;
                                v36[4] = 0;
                                break;
                              }
                              v46 = v16;
                              do
                              {
                                v47 = (_QWORD *)v46[4];
                                v48 = (_QWORD *)v37;
                                if ( v47 == i || (v48 = v36, v47 == (_QWORD *)v43) )
                                {
                                  v46[4] = 0;
                                  v46[5] = v48;
                                }
                                v46 += 11;
                              }
                              while ( v46 < v23 );
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v36 += 11;
      }
      while ( v36 < v23 );
      do
      {
        v49 = (_QWORD *)v16[4];
        if ( v49 )
        {
          v50 = v49[6];
          v49[6] = v50 + 1;
          if ( v16 != (_QWORD *)v49[4] )
          {
            v16[4] = 0;
            v51 = v49[7];
            if ( v51 >= v22 && v16[7] >= 4 * v51 )
              v49[6] = v50;
            else
              v16[5] = v49[4];
          }
        }
        v16 += 11;
      }
      while ( v16 < v23 );
    }
    memory = v111->memory;
    metrics = v111->metrics;
    v53 = *v115;
    v54 = *(int *)((char *)&v111->axis[0].num_segments + v105);
    *(FT_Int *)((char *)&v111->axis[0].num_edges + v105) = 0;
    v55 = *(FT_Long *)((char *)&v111->memory + v113);
    v56 = *((_QWORD *)&metrics[6].digits_have_same_width + 539 * v108);
    v118 = (int)v55;
    if ( (int)((unsigned __int64)((((int)v55 * (__int64)(int)v56) >> 63) + (int)v55 * (__int64)(int)v56 + 0x8000) >> 16) >= 17 )
      v56 = FT_DivFix(16, v55);
    v57 = (FT_Int *)((char *)&v111->axis[0].num_edges + v105);
    if ( (int)v54 > 0 )
    {
      v114 = &v53[v54];
      v119 = (__int64)&v111->axis[0].num_edges + v105;
      while ( 1 )
      {
        v58 = *v57;
        if ( v58 <= 0 )
          break;
        v59 = *((_QWORD *)v57 + 1);
        dir = v53->dir;
        p_pos = &v53->pos;
        v62 = 0;
        v106 = 0;
        v63 = 0xFFFF;
        v109 = v53;
        v116 = &v53->pos;
        do
        {
          v64 = 88 * v62;
          if ( *(_BYTE *)(v59 + 88 * v62 + 25) == dir )
          {
            v65 = v59 + v64;
            v66 = *(__int16 *)(v59 + 88 * v62) - (__int64)*p_pos;
            if ( v66 < 1 )
              v66 = *p_pos - (__int64)*(__int16 *)(v59 + 88 * v62);
            if ( v66 < v56 && v66 < v63 )
            {
              link = v53->link;
              if ( !link )
                goto LABEL_82;
              v68 = *(_QWORD *)(v59 + v64 + 72);
              v69 = v68;
              v70 = 0;
              do
              {
                v71 = *(_QWORD *)(v69 + 32);
                if ( v71 )
                {
                  v72 = *(__int16 *)(v71 + 2);
                  v73 = v72 - link->pos;
                  if ( link->pos > (__int16)v72 )
                    v73 = link->pos - v72;
                  v70 = v73;
                  if ( v56 <= v73 )
                    break;
                }
                v69 = *(_QWORD *)(v69 + 24);
              }
              while ( v69 != v68 );
              v53 = v109;
              p_pos = v116;
              if ( v70 < v56 )
              {
LABEL_82:
                v63 = v66;
                v106 = v65;
              }
            }
          }
          ++v62;
        }
        while ( v62 != v58 );
        v57 = (int *)v119;
        if ( !v106 )
          goto LABEL_87;
        v53->edge_next = *(AF_Segment *)(v106 + 72);
        *(_QWORD *)(*(_QWORD *)(v106 + 80) + 24LL) = v53;
        *(_QWORD *)(v106 + 80) = v53;
LABEL_89:
        if ( ++v53 >= v114 )
          goto LABEL_90;
      }
      dir = v53->dir;
      p_pos = &v53->pos;
LABEL_87:
      result = af_axis_hints_new_edge(axis, *p_pos, (AF_Direction)dir, memory, &anedge);
      if ( result )
        return result;
      v74 = anedge;
      *(_OWORD *)&anedge->link = 0;
      *(_OWORD *)&v74->scale = 0;
      *(_OWORD *)&v74->pos = 0;
      *(_OWORD *)&v74->fpos = 0;
      *(_QWORD *)&v74->num_linked = 0;
      v74->first = v53;
      v74->last = v53;
      v74->dir = v53->dir;
      pos = v53->pos;
      v74->fpos = pos;
      v76 = (unsigned __int64)(((v118 * pos) >> 63) + v118 * pos + 0x8000) >> 16;
      v74->opos = (int)v76;
      v74->pos = (int)v76;
      v53->edge_next = v53;
      goto LABEL_89;
    }
LABEL_90:
    v77 = *v57;
    if ( v77 > 0 )
    {
      v78 = (__int16 *)*((_QWORD *)v57 + 1);
      v79 = &v78[44 * v77];
      v80 = v78;
      do
      {
        v81 = *((_QWORD *)v80 + 9);
        if ( v81 )
        {
          v82 = *((_QWORD *)v80 + 9);
          do
          {
            *(_QWORD *)(v82 + 16) = v80;
            v82 = *(_QWORD *)(v82 + 24);
          }
          while ( v82 != v81 );
        }
        v80 += 44;
      }
      while ( v80 < v79 );
      v110 = (unsigned __int64)v79;
      do
      {
        v83 = *((_QWORD *)v78 + 9);
        v84 = v78 + 24;
        v85 = (__int16 **)(v78 + 28);
        v86 = 0;
        v87 = v83;
        v88 = 0;
        v112 = v78;
        v107 = v78 + 24;
        do
        {
          v89 = *(_BYTE *)v87 & 1;
          v90 = *(_QWORD *)(v87 + 40);
          if ( v90 )
            v91 = *(_QWORD *)(v90 + 16) != (_QWORD)v78;
          else
            v91 = 0;
          v92 = !(*(_BYTE *)v87 & 1);
          if ( v91 || *(_QWORD *)(v87 + 32) )
          {
            v93 = (__int64 *)(v87 + 32);
            v94 = (__int16 **)v84;
            if ( v91 )
            {
              v94 = v85;
              v93 = (__int64 *)(v87 + 40);
            }
            v95 = *v93;
            v96 = *v94;
            if ( !v96 )
              goto LABEL_111;
            v97 = *v96 - (__int64)*v78;
            if ( v97 < 1 )
              v97 = *v78 - (__int64)*v96;
            v98 = *(__int16 *)(v87 + 2);
            v99 = *(__int16 *)(v95 + 2);
            v100 = v98 - v99;
            v101 = v85;
            v102 = v99 - v98;
            v103 = (__int16)v98 <= (__int16)v99;
            v84 = v107;
            v78 = v112;
            if ( !v103 )
              v102 = v100;
            v104 = v102;
            v85 = v101;
            if ( v97 > v104 )
LABEL_111:
              v96 = *(__int16 **)(v95 + 16);
            if ( v91 )
            {
              *v85 = v96;
              *((_BYTE *)v96 + 24) |= 2u;
            }
            else
            {
              *(_QWORD *)v84 = v96;
            }
          }
          v86 += v89;
          v88 += v92;
          v87 = *(_QWORD *)(v87 + 24);
        }
        while ( v87 != v83 );
        *((_BYTE *)v78 + 24) = v86 != 0 && v86 >= v88;
        if ( *((_QWORD *)v78 + 7) )
        {
          if ( *(_QWORD *)v84 )
            *v85 = 0;
        }
        v78 += 44;
      }
      while ( (unsigned __int64)v78 < v110 );
    }
    return 0;
  }
  return result;
}


// Address: 0x27e5560 | Name: af_cjk_hints_compute_blue_edges
void __fastcall af_cjk_hints_compute_blue_edges(AF_GlyphHints hints, AF_CJKMetrics metrics, AF_Dimension dim)
{
  __int64 v3; // rax
  __int64 num_edges; // r9
  __int64 v5; // rbx
  __int64 scale_low; // r11
  __int64 v7; // rdx
  __int64 v8; // r8
  AF_Edge edges; // rdx
  AF_EdgeRec_ *v10; // r9
  unsigned __int64 blue_count; // r13
  AF_Direction *p_major_dir; // r14
  AF_CJKBlueRec *blues; // r10
  AF_CJKBlueRec *v14; // rax
  unsigned __int64 v15; // rbx
  __int64 v16; // r12
  AF_WidthRec_ *p_ref; // r15
  FT_UInt flags; // esi
  __int64 fpos; // rsi
  __int64 v20; // rdi
  __int64 v21; // rbp
  AF_CJKBlueRec *p_shoot; // rdi
  __int64 v23; // rsi
  int v24; // ecx
  __int64 v25; // rcx

  v3 = (unsigned int)dim;
  num_edges = hints->axis[v3].num_edges;
  v5 = (unsigned int)dim;
  scale_low = SLODWORD(metrics->axis[v5].scale);
  v7 = (__int64)(scale_low * (metrics->units_per_em / 0x28uLL)) >> 63;
  v8 = 32;
  if ( (int)((v7 + scale_low * (metrics->units_per_em / 0x28uLL) + 0x8000) >> 16) < 33LL )
    v8 = (int)((v7 + scale_low * (metrics->units_per_em / 0x28uLL) + 0x8000) >> 16);
  if ( num_edges > 0 )
  {
    edges = hints->axis[v3].edges;
    v10 = &edges[num_edges];
    blue_count = metrics->axis[v5].blue_count;
    p_major_dir = &hints->axis[v3].major_dir;
    blues = metrics->axis[v5].blues;
    do
    {
      if ( (_DWORD)blue_count )
      {
        v14 = blues;
        v15 = 0;
        v16 = v8;
        p_ref = 0;
        do
        {
          flags = v14->flags;
          if ( (flags & 1) != 0 && (unsigned __int8)(flags & 2) >> 1 != (*p_major_dir == edges->dir) )
          {
            fpos = edges->fpos;
            v20 = v14->ref.org - fpos;
            if ( v20 < 1 )
              v20 = edges->fpos - v14->ref.org;
            v21 = v14->shoot.org - fpos;
            if ( v21 < 1 )
              v21 = fpos - v14->shoot.org;
            if ( v20 > v21 )
              p_shoot = (AF_CJKBlueRec *)&v14->shoot;
            else
              p_shoot = v14;
            v23 = fpos - p_shoot->ref.org;
            v24 = -(int)v23;
            if ( v23 >= 0 )
              v24 = v23;
            v25 = (int)((unsigned __int64)(((scale_low * v24) >> 63) + scale_low * v24 + 0x8000) >> 16);
            if ( v16 > v25 )
            {
              p_ref = &p_shoot->ref;
              v16 = v25;
            }
          }
          ++v15;
          ++v14;
        }
        while ( v15 < blue_count );
        if ( p_ref )
          edges->blue_edge = p_ref;
      }
      ++edges;
    }
    while ( edges < v10 );
  }
}


// Address: 0x27e56d0 | Name: af_hint_normal_stem
FT_Pos __fastcall af_hint_normal_stem(
        AF_GlyphHints hints,
        AF_Edge edge,
        AF_Edge edge2,
        FT_Pos anchor,
        AF_Dimension dim)
{
  unsigned __int64 v7; // r14
  FT_Pos opos; // r12
  FT_Pos v9; // r13
  FT_Pos v10; // rax
  FT_Pos v11; // rdx
  unsigned __int64 v12; // rbx
  FT_Pos v13; // rcx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rbx
  signed __int64 v17; // rcx
  FT_Pos v18; // rdi
  FT_Pos v19; // r14
  FT_Pos v20; // rsi
  FT_Pos v21; // rbp
  FT_Pos v22; // rdi
  FT_Pos v23; // rsi
  FT_Pos v24; // rdx
  FT_Pos v25; // rax
  FT_Pos v26; // rsi
  FT_UInt32 other_flags; // [rsp+Ch] [rbp-3Ch]

  other_flags = hints->other_flags;
  if ( (other_flags & 4) != 0 )
  {
    v7 = 64;
  }
  else if ( (edge->flags & 1) != 0 && (edge2->flags & 1) != 0 )
  {
    v7 = 49;
    if ( dim == AF_Dimension_::AF_DIMENSION_VERT )
      v7 = 55;
  }
  else
  {
    v7 = 2LL * (dim == AF_Dimension_::AF_DIMENSION_VERT) + 59;
  }
  opos = edge2->opos;
  v9 = edge->opos;
  v10 = af_cjk_compute_stem_width(hints, dim, opos - v9, anchor, dim);
  v11 = anchor + (opos + v9) / 2 - v10 / 2;
  v12 = ((_BYTE)anchor + (unsigned __int8)((opos + v9) / 2) - (unsigned __int8)(v10 / 2)) & 0x3F;
  v13 = 0;
  if ( !v12 )
    goto LABEL_23;
  v14 = ((_BYTE)v11 + (_BYTE)v10) & 0x3F;
  if ( (((_BYTE)v11 + (_BYTE)v10) & 0x3F) == 0 )
    goto LABEL_23;
  v15 = 64 - v12;
  if ( v10 <= (__int64)v7 )
  {
    if ( (__int64)v14 >= v10 )
    {
      v13 = 0;
      if ( (other_flags & 4) != 0 )
        goto LABEL_43;
      goto LABEL_24;
    }
    v13 = -(__int64)v14;
    if ( v15 <= v14 )
      v13 = 64 - v12;
    goto LABEL_23;
  }
  if ( v7 <= 0x3F )
  {
    v13 = 0;
    if ( 64 - v14 >= v7 || v7 <= v14 || v12 >= v7 || v7 <= v15 )
    {
LABEL_23:
      if ( (other_flags & 4) != 0 )
        goto LABEL_43;
      goto LABEL_24;
    }
  }
  v16 = v10 & 0x3F;
  if ( v16 > 0x1F )
  {
    v16 = 64 - v7;
  }
  else
  {
    v13 = 0;
    if ( v15 <= v16 || v14 <= v16 )
      goto LABEL_23;
  }
  v17 = v7 - v15;
  v18 = v15 - v16;
  v19 = v7 - v14;
  v20 = v14 - v16;
  v21 = -v17;
  if ( v17 > v18 )
    v21 = v18;
  v22 = -v21;
  if ( -v21 < 1 )
    v22 = v21;
  v13 = -v20;
  if ( v20 > v19 )
    v13 = v19;
  v23 = -v13;
  if ( -v13 < 1 )
    v23 = v13;
  if ( v22 <= v23 )
    v13 = v21;
  if ( (other_flags & 4) == 0 )
  {
LABEL_24:
    if ( v13 <= 14 )
    {
      if ( v13 <= -15 )
        v13 = -14;
    }
    else
    {
      v13 = 14;
    }
  }
LABEL_43:
  v24 = v13 + v11;
  v25 = v24 + v10;
  v26 = v25;
  if ( opos <= v9 )
    v25 = v24;
  else
    v26 = v24;
  edge->pos = v26;
  edge2->pos = v25;
  return v13;
}


// Address: 0x27e58a0 | Name: af_cjk_compute_stem_width
FT_Pos __fastcall af_cjk_compute_stem_width(
        AF_GlyphHints hints,
        unsigned int dim,
        FT_Pos width,
        FT_UInt base_flags,
        FT_UInt stem_flags)
{
  FT_UInt32 other_flags; // r11d
  AF_StyleMetrics metrics; // r8
  FT_Pos v7; // r15
  __int64 v8; // r9
  __int64 v9; // r14
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // r14
  __int64 v22; // rdi
  __int64 v23; // rbp
  bool v24; // cc
  __int64 v25; // rbx
  bool v26; // cc
  char *v27; // r8
  __int64 v28; // rax
  __int64 v29; // rdi
  unsigned __int64 v30; // r12
  __int64 v31; // r12
  FT_Pos v32; // rax
  __int64 v34; // rcx

  other_flags = hints->other_flags;
  if ( (other_flags & 4) == 0 )
    return width;
  metrics = hints->metrics;
  v7 = -width;
  if ( -width < 1 )
    v7 = width;
  if ( dim == 1 )
  {
    if ( (other_flags & 2) != 0 )
      goto LABEL_6;
LABEL_10:
    v14 = 4312LL * dim;
    if ( !*(_DWORD *)((char *)&metrics[1].scaler.y_scale + v14) )
      goto LABEL_17;
    v15 = *(FT_Pos *)((char *)&metrics[1].scaler.y_delta + v14);
    v16 = v15 - v7;
    if ( v15 - v7 < 1 )
      v16 = v7 - v15;
    if ( v16 <= 39 )
    {
      v7 = 48;
      if ( v15 > 47 )
        v7 = v15;
    }
    else
    {
LABEL_17:
      if ( v7 > 53 )
      {
        if ( v7 <= 191 )
        {
          v18 = v7 & 0x3F;
          if ( v18 >= 0xA )
          {
            v19 = (unsigned __int8)v7 & 0xC0;
            if ( v18 > 0x15 )
            {
              v34 = v19 | 0x36;
              if ( v18 - 42 < 0xC )
                v7 = v34;
            }
            else
            {
              v7 = v19 | 0xA;
            }
          }
        }
      }
      else
      {
        v7 += (54 - v7) / 2;
      }
    }
    goto LABEL_62;
  }
  if ( (other_flags & 1) == 0 )
    goto LABEL_10;
LABEL_6:
  v8 = 4312LL * dim;
  v9 = *(unsigned int *)((char *)&metrics[1].scaler.y_scale + v8);
  if ( !*(_DWORD *)((char *)&metrics[1].scaler.y_scale + v8) )
  {
    v17 = (v7 + 32) & 0x7FFFFFFFFFFFFFC0LL;
    v13 = v7;
    goto LABEL_50;
  }
  v10 = v9 & 1;
  if ( (_DWORD)v9 == 1 )
  {
    v11 = 98;
    v12 = 0;
    v13 = v7;
LABEL_39:
    v27 = (char *)metrics + v8;
    v28 = *(_QWORD *)&v27[24 * v12 + 112];
    v29 = v28 - v7;
    if ( v28 - v7 < 1 )
      v29 = v7 - v28;
    if ( v29 < v11 )
      v13 = *(_QWORD *)&v27[24 * v12 + 112];
    goto LABEL_43;
  }
  v20 = (__int64 *)((char *)&metrics[1].globals + v8);
  v21 = v9 - v10;
  v11 = 98;
  v12 = 0;
  v13 = v7;
  do
  {
    v22 = *(v20 - 3);
    v23 = v22 - v7;
    if ( v22 - v7 < 1 )
      v23 = v7 - v22;
    v24 = v23 < v11;
    if ( v23 > v11 )
      v23 = v11;
    v25 = *v20;
    if ( v24 )
      v13 = *(v20 - 3);
    v11 = v25 - v7;
    if ( v25 - v7 < 1 )
      v11 = v7 - v25;
    v26 = v11 < v23;
    if ( v11 > v23 )
      v11 = v23;
    if ( v26 )
      v13 = *v20;
    v12 += 2;
    v20 += 6;
  }
  while ( v21 != v12 );
  if ( v10 )
    goto LABEL_39;
LABEL_43:
  v17 = (v13 + 32) & 0xFFFFFFFFFFFFFFC0LL;
  if ( v13 <= v7 )
  {
LABEL_50:
    if ( (__int64)(v17 | 0x30) <= v7 )
      v13 = v7;
    if ( dim != 1 )
      goto LABEL_47;
LABEL_53:
    if ( v13 >= 64 )
    {
      v31 = v13 + 16;
LABEL_60:
      v30 = v31 & 0xFFFFFFFFFFFFFFC0LL;
      goto LABEL_61;
    }
    goto LABEL_56;
  }
  if ( (__int64)(v17 - 48) >= v7 )
    v13 = v7;
  if ( dim == 1 )
    goto LABEL_53;
LABEL_47:
  if ( (other_flags & 8) == 0 )
  {
    if ( v13 <= 47 )
    {
      v30 = (v13 + 64) >> 1;
LABEL_61:
      v7 = v30;
      goto LABEL_62;
    }
    if ( v13 <= 127 )
    {
      v31 = v13 + 22;
      goto LABEL_60;
    }
LABEL_59:
    v31 = v13 + 32;
    goto LABEL_60;
  }
  if ( v13 >= 64 )
    goto LABEL_59;
LABEL_56:
  v7 = 64;
LABEL_62:
  v32 = -v7;
  if ( width >= 0 )
    return v7;
  return v32;
}


