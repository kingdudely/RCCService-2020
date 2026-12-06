// Address: 0x27ddec0 | Name: af_dummy_hints_init
FT_Error __fastcall af_dummy_hints_init(AF_GlyphHints hints, AF_StyleMetrics metrics)
{
  hints->metrics = metrics;
  hints->scaler_flags = metrics->scaler.flags;
  hints->x_scale = metrics->scaler.x_scale;
  *(__m128i *)&hints->x_delta = _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)&metrics->scaler.y_scale), 78);
  hints->y_delta = metrics->scaler.y_delta;
  return 0;
}


// Address: 0x27e0520 | Name: af_cjk_hints_init
FT_Error __fastcall af_cjk_hints_init(AF_GlyphHints hints, AF_CJKMetrics metrics)
{
  FT_UInt32 flags; // r8d
  FT_Render_Mode render_mode; // ecx
  FT_UInt32 v4; // eax
  FT_UInt32 v5; // edx
  FT_UInt32 v6; // edx
  FT_UInt32 v7; // eax

  hints->metrics = &metrics->root;
  flags = metrics->root.scaler.flags;
  *(_OWORD *)&hints->x_scale = *(_OWORD *)&metrics->axis[0].scale;
  *(_OWORD *)&hints->y_scale = *(_OWORD *)&metrics->axis[1].scale;
  render_mode = metrics->root.scaler.render_mode;
  v4 = (render_mode | 1) == 3;
  v5 = v4 + 2;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LCD_V )
    v4 += 2;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_MONO )
    v4 = v5;
  v6 = v4 + 4;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT )
    v6 = v4;
  v7 = v6 | 8;
  if ( render_mode != FT_Render_Mode_::FT_RENDER_MODE_MONO )
    v7 = v6;
  hints->scaler_flags = flags | (8 * (metrics->root.globals->module->warping == 0)) | 4;
  hints->other_flags = v7;
  return 0;
}


// Address: 0x27e0f30 | Name: af_indic_hints_init
FT_Error __fastcall af_indic_hints_init(AF_GlyphHints hints, AF_CJKMetrics metrics)
{
  FT_UInt32 flags; // r8d
  FT_Render_Mode render_mode; // ecx
  FT_UInt32 v4; // eax
  FT_UInt32 v5; // edx
  FT_UInt32 v6; // edx
  FT_UInt32 v7; // eax

  hints->metrics = &metrics->root;
  flags = metrics->root.scaler.flags;
  *(_OWORD *)&hints->x_scale = *(_OWORD *)&metrics->axis[0].scale;
  *(_OWORD *)&hints->y_scale = *(_OWORD *)&metrics->axis[1].scale;
  render_mode = metrics->root.scaler.render_mode;
  v4 = (render_mode | 1) == 3;
  v5 = v4 + 2;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LCD_V )
    v4 += 2;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_MONO )
    v4 = v5;
  v6 = v4 + 4;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT )
    v6 = v4;
  v7 = v6 | 8;
  if ( render_mode != FT_Render_Mode_::FT_RENDER_MODE_MONO )
    v7 = v6;
  hints->scaler_flags = flags | (8 * (metrics->root.globals->module->warping == 0)) | 4;
  hints->other_flags = v7;
  return 0;
}


// Address: 0x27e1aa0 | Name: af_glyph_hints_reload
FT_Error __fastcall af_glyph_hints_reload(AF_GlyphHints hints, FT_Outline *outline)
{
  FT_MemoryRec_ *memory; // r15
  FT_Fixed x_scale; // rbp
  FT_Fixed y_scale; // rbx
  FT_Pos y_delta; // r14
  unsigned int n_contours; // r12d
  FT_Long max_contours; // rdx
  AF_Point *contours; // r8
  unsigned int v10; // r12d
  FT_Int n_points; // r12d
  FT_Long max_points; // rdx
  AF_GlyphHintsRec_ *points; // r8
  unsigned int v14; // r12d
  FT_Outline_0 *v15; // rdi
  __int64 num_points; // rdx
  short *v17; // r11
  AF_PointRec_ *v18; // r12
  FT_Vector *v19; // rax
  char *tags; // rcx
  __int64 v21; // r10
  __int64 v22; // r8
  int v23; // r15d
  AF_Point v24; // rbp
  AF_PointRec_ *v25; // rdx
  FT_Pos x; // rdi
  FT_Pos y; // rbx
  FT_Pos v28; // rsi
  FT_Pos v29; // rsi
  __int16 v30; // si
  FT_Pos v31; // rbp
  __int64 num_contours; // rax
  FT_Outline_0 *v33; // rdx
  AF_Point *v34; // rcx
  unsigned __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rsi
  AF_Point v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rdi
  signed __int64 v41; // r13
  int v42; // eax
  __int64 v43; // rbx
  __int64 v44; // rdx
  __int64 v45; // rdi
  __int64 v46; // r11
  __int16 v47; // r8
  __int64 v48; // rbp
  __int64 v49; // rcx
  __int16 v50; // r15
  __int64 v51; // rbp
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r9
  __int64 v55; // rbx
  __int64 v56; // rbp
  __int16 v57; // r10
  __int64 v58; // r12
  __int64 v59; // rax
  __int64 v60; // rsi
  __int16 v61; // r8
  __int64 v62; // rdi
  __int64 v63; // rcx
  __int64 v64; // rbx
  char v65; // r15
  __int64 v66; // rcx
  __int64 i; // rcx
  int v68; // r11d
  AF_Point v69; // rax
  AF_PointRec_ *v70; // rsi
  FT_Pos u; // r9
  FT_Pos v; // r8
  __int64 v73; // r10
  __int64 v74; // rdx
  __int64 v75; // r9
  AF_Point v76; // rbx
  int out_dir; // ecx
  FT_Pos v78; // r15
  FT_Pos v79; // r13
  FT_Int is_flat; // eax
  FT_UShort flags; // ax
  FT_Error p_error; // [rsp+4h] [rbp-64h] BYREF
  FT_Outline_0 *v84; // [rsp+8h] [rbp-60h]
  AF_Point v85; // [rsp+10h] [rbp-58h]
  FT_Pos x_delta; // [rsp+18h] [rbp-50h]
  AF_PointRec_ *v87; // [rsp+20h] [rbp-48h]
  __int64 v88; // [rsp+28h] [rbp-40h]
  __int64 v89; // [rsp+30h] [rbp-38h]

  p_error = 0;
  memory = hints->memory;
  x_scale = hints->x_scale;
  y_scale = hints->y_scale;
  x_delta = hints->x_delta;
  y_delta = hints->y_delta;
  hints->num_points = 0;
  hints->num_contours = 0;
  hints->axis[0].num_segments = 0;
  hints->axis[0].num_edges = 0;
  hints->axis[1].num_segments = 0;
  hints->axis[1].num_edges = 0;
  v84 = outline;
  n_contours = outline->n_contours;
  if ( n_contours > 8 )
  {
    max_contours = (unsigned int)hints->max_contours;
    if ( (unsigned int)max_contours < n_contours )
    {
      contours = hints->contours;
      if ( contours == (AF_Point *)&hints->embedded )
      {
        hints->contours = 0;
        contours = 0;
      }
      v10 = (n_contours + 3) & 0xFFFFFFFC;
      hints->contours = (AF_Point *)ft_mem_realloc(memory, 8, max_contours, v10, contours, &p_error);
      if ( p_error )
        return p_error;
      hints->max_contours = v10;
    }
  }
  else if ( !hints->contours )
  {
    hints->contours = hints->embedded.contours;
    hints->max_contours = 8;
  }
  n_points = v84->n_points;
  if ( (unsigned int)(n_points + 2) > 0x60 )
  {
    max_points = (unsigned int)hints->max_points;
    if ( n_points + 2 > (unsigned int)max_points )
    {
      points = (AF_GlyphHintsRec_ *)hints->points;
      if ( points == (AF_GlyphHintsRec_ *)hints->embedded.points )
      {
        hints->points = 0;
        points = 0;
      }
      v14 = (n_points + 11) & 0xFFFFFFF8;
      hints->points = (AF_Point)ft_mem_realloc(memory, 80, max_points, v14, points, &p_error);
      if ( p_error )
        return p_error;
      hints->max_points = v14;
      n_points = v84->n_points;
    }
  }
  else if ( !hints->points )
  {
    hints->points = hints->embedded.points;
    hints->max_points = 96;
  }
  hints->num_points = n_points;
  v15 = v84;
  hints->num_contours = v84->n_contours;
  hints->axis[0].major_dir = AF_Direction_::AF_DIR_UP;
  hints->axis[1].major_dir = AF_Direction_::AF_DIR_LEFT;
  if ( FT_Outline_Get_Orientation(v15) == FT_Orientation_::FT_ORIENTATION_POSTSCRIPT )
  {
    hints->axis[0].major_dir = AF_Direction_::AF_DIR_DOWN;
    hints->axis[1].major_dir = AF_Direction_::AF_DIR_RIGHT;
  }
  hints->x_scale = x_scale;
  hints->y_scale = y_scale;
  hints->x_delta = x_delta;
  hints->y_delta = y_delta;
  *(_OWORD *)&hints->xmin_delta = 0;
  num_points = hints->num_points;
  if ( hints->num_points )
  {
    v85 = hints->points;
    v87 = &v85[num_points];
    v17 = v84->contours;
    v88 = num_points;
    if ( (int)num_points > 0 )
    {
      v18 = &v85[*v17];
      v19 = v84->points;
      tags = v84->tags;
      v21 = (int)x_scale;
      v22 = (int)y_scale;
      v23 = 0;
      v24 = v85;
      v25 = v18;
      do
      {
        *(_WORD *)&v24->in_dir = 1028;
        x = v19->x;
        v24->fx = v19->x;
        y = v19->y;
        v24->fy = y;
        v28 = x_delta + (int)((unsigned __int64)(((v21 * (int)x) >> 63) + v21 * (int)x + 0x8000) >> 16);
        v24->x = v28;
        v24->ox = v28;
        v29 = y_delta + (int)((unsigned __int64)(((v22 * (int)y) >> 63) + v22 * (int)y + 0x8000) >> 16);
        v24->y = v29;
        v24->oy = v29;
        LOBYTE(y) = *tags & 3;
        v30 = 2 * ((_BYTE)y == 2);
        if ( !(_BYTE)y )
          v30 = 1;
        v24->flags = v30;
        v24->prev = v25;
        v25->next = v24;
        if ( v24 == v18 )
        {
          if ( ++v23 >= v84->n_contours )
          {
            v25 = v24;
            v18 = v24;
          }
          else
          {
            v25 = &v85[v17[v23]];
            v18 = v25;
          }
        }
        else
        {
          v25 = v24;
        }
        ++v24;
        ++tags;
        ++v19;
      }
      while ( v24 < v87 );
    }
    v31 = (FT_Pos)hints->contours;
    num_contours = hints->num_contours;
    v33 = (FT_Outline_0 *)(v31 + 8 * num_contours);
    if ( num_contours > 0 )
    {
      v34 = (AF_Point *)(v31 + 8);
      if ( (unsigned __int64)v33 > v31 + 8 )
        v34 = (AF_Point *)(v31 + 8 * num_contours);
      v35 = ((unsigned __int64)v34 + ~v31) >> 3;
      v36 = ((_BYTE)v35 + 1) & 1;
      v37 = 0;
      v38 = v85;
      if ( v35 )
      {
        v39 = v35 + 1 - v36;
        v40 = 0;
        do
        {
          *(_QWORD *)v31 = &v38[(__int16)v37];
          *(_QWORD *)(v31 + 8) = &v38[(((unsigned __int16)v17[v40] << 16) + 0x10000) >> 16];
          LOWORD(v37) = v17[v40 + 1] + 1;
          v31 += 16LL;
          v40 += 2;
        }
        while ( v39 != v40 );
        v37 = (__int16)v37;
      }
      if ( v36 )
        *(_QWORD *)v31 = &v38[v37];
      v31 = (FT_Pos)hints->contours;
      v33 = (FT_Outline_0 *)(v31 + 8 * num_contours);
    }
    if ( (int)num_contours > 0 )
    {
      v41 = (20 * (unsigned __int64)hints->metrics->scaler.face->units_per_EM) >> 11;
      v42 = 2 * v41 - 1;
      v43 = v42;
      v89 = v42;
      v84 = v33;
      do
      {
        x_delta = v31;
        v44 = *(_QWORD *)v31;
        v45 = *(_QWORD *)v31;
        while ( 1 )
        {
          v46 = v45;
          v45 = *(_QWORD *)(v45 + 72);
          v47 = *(_WORD *)(v46 + 24);
          if ( v45 == v44 )
            break;
          v48 = *(__int16 *)(v45 + 24);
          v49 = v48 - v47;
          if ( v49 < 1 )
            v49 = v47 - v48;
          v50 = *(_WORD *)(v46 + 26);
          v51 = *(__int16 *)(v45 + 26);
          v52 = v51 - v50;
          if ( v52 < 1 )
            v52 = *(__int16 *)(v46 + 26) - v51;
          if ( v49 + v52 >= v43 )
            goto LABEL_51;
        }
        v50 = *(_WORD *)(v46 + 26);
LABEL_51:
        *(_OWORD *)(v46 + 48) = 0;
        v53 = v46;
        v54 = v46;
        v55 = 0;
        v56 = 0;
        do
        {
          v53 = *(_QWORD *)(v53 + 64);
          v57 = *(_WORD *)(v53 + 24);
          v58 = v55 + v57 - (__int64)v47;
          v59 = -v58;
          v60 = v58;
          if ( -v58 >= 1 )
            v60 = -(v55 + *(__int16 *)(v53 + 24) - (__int64)v47);
          v61 = *(_WORD *)(v53 + 26);
          v62 = v56 + v61 - (__int64)v50;
          v63 = -v62;
          v64 = v62;
          if ( -v62 >= 1 )
            v64 = -(v56 + *(__int16 *)(v53 + 26) - (__int64)v50);
          if ( v60 + v64 >= v41 )
          {
            *(_QWORD *)(v54 + 48) = 0xCCCCCCCCCCCCCCCDLL * ((v53 - v54) >> 4);
            *(_QWORD *)(v53 + 56) = 0x3333333333333333LL * ((v53 - v54) >> 4);
            if ( v62 >= v58 )
            {
              v65 = 2;
              if ( v62 < v59 )
              {
                v58 = v62;
                v65 = -1;
              }
              else
              {
                v59 = v62;
              }
            }
            else
            {
              v65 = 1;
              if ( v62 < v59 )
              {
                v65 = -2;
              }
              else
              {
                v63 = v58;
                v58 = v62;
              }
              v59 = v63;
            }
            v66 = -v58;
            if ( -v58 < 1 )
              v66 = v58;
            if ( v59 <= 14 * v66 )
              v65 = 4;
            *(_BYTE *)(v54 + 3) = v65;
            for ( i = *(_QWORD *)(v54 + 64); i != v53; i = *(_QWORD *)(i + 64) )
            {
              *(_BYTE *)(i + 2) = v65;
              *(_BYTE *)(i + 3) = v65;
            }
            *(_BYTE *)(v53 + 2) = v65;
            *(_QWORD *)(v53 + 48) = 0xCCCCCCCCCCCCCCCDLL * ((v46 - v53) >> 4);
            *(_QWORD *)(v46 + 56) = 0x3333333333333333LL * ((v46 - v53) >> 4);
            v54 = v53;
            v58 = 0;
            v62 = 0;
          }
          else
          {
            *(_BYTE *)v53 |= 0x10u;
          }
          v50 = v61;
          v47 = v57;
          v55 = v58;
          v56 = v62;
        }
        while ( v53 != v46 );
        v31 = x_delta + 8;
        v43 = v89;
      }
      while ( x_delta + 8 < (unsigned __int64)v84 );
    }
    v68 = v88;
    v69 = v85;
    v70 = v87;
    if ( (int)v88 > 0 )
    {
      do
      {
        if ( (v69->flags & 0x10) == 0 && v69->in_dir == 4 && v69->out_dir == 4 )
        {
          u = v69->u;
          v = v69->v;
          v73 = v;
          v74 = u;
          if ( ((v69[u].fx - v69->fx) ^ (v69->fx - v69[v].fx)) >= 0
            && ((v69[v74].fy - v69->fy) ^ (v69->fy - v69[v73].fy)) >= 0 )
          {
            v69->flags |= 0x10u;
            v75 = 16 * (u - v);
            v69[v73].u = 0xCCCCCCCCCCCCCCCDLL * ((5 * v75) >> 4);
            v69[v74].v = 0x3333333333333333LL * ((5 * v75) >> 4);
          }
        }
        ++v69;
      }
      while ( v69 < v70 );
      v76 = v85;
      if ( v68 > 0 )
      {
        do
        {
          flags = v76->flags;
          if ( (v76->flags & 0x10) == 0 )
          {
            if ( (flags & 3) != 0 )
              goto LABEL_93;
            out_dir = v76->out_dir;
            if ( v76->out_dir != v76->in_dir )
            {
              if ( out_dir + v76->in_dir )
                goto LABEL_94;
              goto LABEL_93;
            }
            if ( (_BYTE)out_dir != 4 )
              goto LABEL_93;
            v78 = v76->u;
            v79 = v76->v;
            is_flat = ft_corner_is_flat(
                        v76->fx - (__int64)v76[v79].fx,
                        v76->fy - (__int64)v76[v79].fy,
                        v76[v78].fx - (__int64)v76->fx,
                        v76[v78].fy - (__int64)v76->fy);
            v70 = v87;
            if ( is_flat )
            {
              v76[v79].u = 0xCCCCCCCCCCCCCCCDLL * ((80 * (v78 - v79)) >> 4);
              v76[v78].v = 0x3333333333333333LL * ((80 * (v78 - v79)) >> 4);
              flags = v76->flags;
LABEL_93:
              v76->flags = flags | 0x10;
            }
          }
LABEL_94:
          ++v76;
        }
        while ( v76 < v70 );
      }
    }
  }
  return p_error;
}


// Address: 0x27e2c30 | Name: af_glyph_hints_done
void __fastcall af_glyph_hints_done(AF_GlyphHints hints)
{
  FT_MemoryRec_ *memory; // r14
  AF_GlyphHintsRec_ *segments; // rsi
  AF_GlyphHintsRec_ *edges; // rsi
  AF_GlyphHintsRec_ *v4; // rsi
  AF_GlyphHintsRec_ *v5; // rsi
  AF_GlyphHintsRec_ *contours; // rsi
  AF_GlyphHintsRec_ *points; // rsi

  if ( hints )
  {
    memory = hints->memory;
    if ( hints->memory )
    {
      *(_QWORD *)&hints->axis[0].num_segments = 0;
      segments = (AF_GlyphHintsRec_ *)hints->axis[0].segments;
      if ( segments != (AF_GlyphHintsRec_ *)&hints->axis[0].embedded )
      {
        ft_mem_free(memory, segments);
        hints->axis[0].segments = 0;
      }
      *(_QWORD *)&hints->axis[0].num_edges = 0;
      edges = (AF_GlyphHintsRec_ *)hints->axis[0].edges;
      if ( edges != (AF_GlyphHintsRec_ *)hints->axis[0].embedded.edges )
      {
        ft_mem_free(memory, edges);
        hints->axis[0].edges = 0;
      }
      *(_QWORD *)&hints->axis[1].num_segments = 0;
      v4 = (AF_GlyphHintsRec_ *)hints->axis[1].segments;
      if ( v4 != (AF_GlyphHintsRec_ *)&hints->axis[1].embedded )
      {
        ft_mem_free(memory, v4);
        hints->axis[1].segments = 0;
      }
      *(_QWORD *)&hints->axis[1].num_edges = 0;
      v5 = (AF_GlyphHintsRec_ *)hints->axis[1].edges;
      if ( v5 != (AF_GlyphHintsRec_ *)hints->axis[1].embedded.edges )
      {
        ft_mem_free(memory, v5);
        hints->axis[1].edges = 0;
      }
      contours = (AF_GlyphHintsRec_ *)hints->contours;
      if ( contours != (AF_GlyphHintsRec_ *)&hints->embedded )
      {
        ft_mem_free(memory, contours);
        hints->contours = 0;
      }
      *(_QWORD *)&hints->max_contours = 0;
      points = (AF_GlyphHintsRec_ *)hints->points;
      if ( points != (AF_GlyphHintsRec_ *)hints->embedded.points )
      {
        ft_mem_free(memory, points);
        hints->points = 0;
      }
      *(_QWORD *)&hints->max_points = 0;
      hints->memory = 0;
    }
  }
}


// Address: 0x27e3df0 | Name: af_glyph_hints_align_strong_points
void __fastcall af_glyph_hints_align_strong_points(AF_GlyphHints hints, AF_Dimension dim)
{
  __int64 v2; // rcx
  __int64 num_edges; // r15
  int v4; // eax
  bool v5; // dl
  AF_Dimension v6; // r8d
  __int64 num_points; // rsi
  AF_Point points; // rbp
  AF_PointRec_ *v9; // r12
  AF_Edge edges; // rbx
  __int64 v11; // r9
  AF_EdgeRec_ *v12; // r10
  unsigned __int16 v13; // r13
  AF_Edge v14; // r11
  _BOOL8 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rax
  __int16 fpos; // cx
  __int16 *p_fpos; // rdx
  __int64 v20; // rax
  __int16 v21; // cx
  FT_Pos pos; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int16 v25; // di
  __int64 v26; // rcx
  AF_EdgeRec_ *v27; // rdx
  FT_Long scale; // rax
  __int64 v29; // rax
  AF_Dimension v30; // [rsp+4h] [rbp-54h]
  AF_EdgeRec_ *v31; // [rsp+8h] [rbp-50h]
  AF_EdgeRec_ *v32; // [rsp+10h] [rbp-48h]
  AF_EdgeRec_ *v33; // [rsp+18h] [rbp-40h]
  __int64 v34; // [rsp+20h] [rbp-38h]

  v2 = (unsigned int)dim;
  num_edges = hints->axis[v2].num_edges;
  v4 = 0;
  v5 = dim != AF_Dimension_::AF_DIMENSION_HORZ;
  if ( num_edges > 0 )
  {
    v6 = dim;
    num_points = hints->num_points;
    if ( (int)num_points > 0 )
    {
      points = hints->points;
      v9 = &points[num_points];
      edges = hints->axis[v2].edges;
      LOBYTE(v4) = v5;
      v11 = (unsigned int)(4 * v4 + 4);
      v12 = &edges[num_edges];
      v13 = 4 * v4 + 20;
      v14 = edges + 1;
      while ( (points->flags & v13) != 0 )
      {
LABEL_30:
        if ( ++points >= v9 )
          return;
      }
      v15 = v6 == AF_Dimension_::AF_DIMENSION_VERT;
      v16 = *(&points->fx + v15);
      v17 = *(&points->ox + v15);
      fpos = edges->fpos;
      if ( edges->fpos >= (__int16)v16 )
      {
        pos = edges->pos + v17 - edges->opos;
      }
      else if ( (__int16)v16 >= v12[-1].fpos )
      {
        pos = v12[-1].pos + v17 - v12[-1].opos;
      }
      else
      {
        if ( (int)num_edges >= 9 )
        {
          v23 = num_edges;
          v20 = 0;
          while ( 1 )
          {
            while ( 1 )
            {
              v24 = (v23 + v20) >> 1;
              v25 = edges[v24].fpos;
              if ( (__int16)v16 >= v25 )
                break;
              v23 = (v23 + v20) >> 1;
              if ( v20 >= v24 )
                goto LABEL_25;
            }
            if ( (__int16)v16 <= v25 )
              break;
            v20 = v24 + 1;
            if ( v24 + 1 >= v23 )
              goto LABEL_25;
          }
          pos = edges[v24].pos;
          goto LABEL_29;
        }
        if ( fpos >= (__int16)v16 )
        {
          v20 = 0;
          if ( fpos != (_WORD)v16 )
          {
LABEL_25:
            v26 = v20;
            v27 = &edges[v20];
            scale = v27[-1].scale;
            if ( !scale )
            {
              v30 = v6;
              v34 = v11;
              v33 = v12;
              v32 = v14;
              v31 = v27;
              scale = FT_DivFix(edges[v26].pos - v27[-1].pos, v27->fpos - (__int64)v27[-1].fpos);
              v27 = v31;
              v14 = v32;
              v12 = v33;
              v11 = v34;
              v6 = v30;
              v31[-1].scale = scale;
            }
            v29 = (v16 - v27[-1].fpos) * (int)scale;
            pos = v27[-1].pos + (int)((unsigned __int64)((v29 >> 63) + v29 + 0x8000) >> 16);
            goto LABEL_29;
          }
        }
        else
        {
          p_fpos = &v14->fpos;
          v20 = 0;
          do
          {
            ++v20;
            v21 = *p_fpos;
            if ( v20 >= num_edges )
              break;
            p_fpos += 44;
          }
          while ( v21 < (__int16)v16 );
          if ( v21 != (_WORD)v16 )
            goto LABEL_25;
        }
        pos = edges[v20].pos;
      }
LABEL_29:
      *(&points->x + (v6 != AF_Dimension_::AF_DIMENSION_HORZ)) = pos;
      points->flags |= v11;
      goto LABEL_30;
    }
  }
}


// Address: 0x27e4000 | Name: af_glyph_hints_align_weak_points
void __fastcall af_glyph_hints_align_weak_points(AF_GlyphHints hints, AF_Dimension dim)
{
  AF_Point points; // rbp
  AF_Point *contours; // r8
  __int64 num_points; // rax
  AF_PointRec_ *v5; // rbx
  __int64 num_contours; // rdi
  int v7; // r14d
  AF_PointRec_ *v8; // rcx
  FT_Pos oy; // rdx
  AF_PointRec_ *v10; // rcx
  FT_Pos ox; // rdx
  AF_Point *v12; // rdx
  AF_PointRec_ *v13; // r15
  AF_PointRec_ *prev; // r12
  AF_PointRec_ *v15; // rbx
  AF_PointRec_ *v16; // r13
  char v17; // al
  AF_PointRec_ *v18; // rbp
  int flags; // ecx
  AF_PointRec_ *v20; // rsi
  AF_PointRec_ *v21; // rbp
  FT_Pos v22; // rax
  AF_Point v23; // rcx
  AF_Point v24; // rcx
  AF_Point v25; // [rsp+8h] [rbp-60h]
  AF_Point *v26; // [rsp+10h] [rbp-58h]
  AF_Point *v27; // [rsp+18h] [rbp-50h]
  int v29; // [rsp+28h] [rbp-40h]
  AF_PointRec_ *v30; // [rsp+30h] [rbp-38h]

  points = hints->points;
  contours = hints->contours;
  num_points = hints->num_points;
  v5 = &points[num_points];
  num_contours = hints->num_contours;
  v25 = points;
  v30 = v5;
  v29 = num_points;
  if ( dim )
  {
    v7 = 8;
    if ( (int)num_points > 0 )
    {
      v8 = points;
      do
      {
        oy = v8->oy;
        v8->u = v8->y;
        v8->v = oy;
        ++v8;
      }
      while ( v8 < v5 );
    }
  }
  else
  {
    v7 = 4;
    if ( (int)num_points > 0 )
    {
      v10 = points;
      do
      {
        ox = v10->ox;
        v10->u = v10->x;
        v10->v = ox;
        ++v10;
      }
      while ( v10 < v5 );
    }
  }
  if ( (int)num_contours > 0 )
  {
    v12 = &contours[num_contours];
    v26 = v12;
    do
    {
      v13 = *contours;
      prev = (*contours)->prev;
      if ( *contours <= prev )
      {
        v15 = *contours;
        while ( (v15->flags & (unsigned __int16)v7) == 0 )
        {
          if ( ++v15 > prev )
            goto LABEL_39;
        }
        v16 = v15;
        v27 = contours;
        if ( v15 < prev )
          goto LABEL_19;
LABEL_21:
        v17 = 0;
LABEL_22:
        v18 = v16 + 1;
        while ( v18 <= prev )
        {
          flags = v18->flags;
          ++v18;
          if ( (flags & v7) != 0 )
          {
            v20 = v18 - 2;
            v21 = v18 - 1;
            af_iup_interp(v16 + 1, v20, v16, v21);
            v12 = v26;
            contours = v27;
            v16 = v21;
            if ( v21 >= prev )
              goto LABEL_21;
LABEL_19:
            while ( (v16[1].flags & (unsigned __int16)v7) != 0 )
            {
              if ( ++v16 >= prev )
                goto LABEL_21;
            }
            v17 = 1;
            goto LABEL_22;
          }
        }
        if ( v16 == v15 )
        {
          v22 = v15->u - v15->v;
          if ( v22 )
          {
            while ( v13 < v15 )
            {
              v13->u = v22 + v13->v;
              ++v13;
            }
            while ( ++v15 <= prev )
              v15->u = v22 + v15->v;
          }
        }
        else
        {
          if ( v17 )
          {
            af_iup_interp(v16 + 1, prev, v16, v15);
            v12 = v26;
            contours = v27;
          }
          if ( v15 > v25 )
          {
            af_iup_interp(v13, v15 - 1, v16, v15);
            v12 = v26;
            contours = v27;
          }
        }
      }
LABEL_39:
      ++contours;
    }
    while ( contours < v12 );
  }
  if ( dim )
  {
    v23 = v25;
    if ( v29 > 0 )
    {
      do
      {
        v23->y = v23->u;
        ++v23;
      }
      while ( v23 < v30 );
    }
  }
  else
  {
    v24 = v25;
    if ( v29 > 0 )
    {
      do
      {
        v24->x = v24->u;
        ++v24;
      }
      while ( v24 < v30 );
    }
  }
}


// Address: 0x27e4290 | Name: af_axis_hints_new_edge
FT_Error __fastcall af_axis_hints_new_edge(
        AF_AxisHints axis,
        FT_Int fpos,
        AF_Direction dir,
        FT_Memory memory,
        AF_Edge *anedge)
{
  __int64 num_edges; // rax
  AF_Edge *p_edges; // r12
  AF_Edge edges; // rcx
  AF_EdgeRec_ *v9; // rbp
  FT_Long max_edges; // rdx
  AF_EdgeRec_ *v11; // rax
  FT_Int v12; // edx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  FT_Error result; // eax
  FT_Int v17; // r14d
  AF_AxisHintsRec_ *v18; // r8
  AF_EdgeRec_ *v19; // rcx
  FT_Error p_error; // [rsp+4h] [rbp-44h] BYREF
  AF_Edge *v21; // [rsp+8h] [rbp-40h]
  void *src; // [rsp+10h] [rbp-38h]

  p_error = 0;
  num_edges = axis->num_edges;
  if ( num_edges > 11 )
  {
    max_edges = axis->max_edges;
    if ( (int)num_edges < (int)max_edges )
    {
      edges = axis->edges;
      v9 = &edges[num_edges];
LABEL_8:
      v11 = v9;
      while ( 1 )
      {
        v9 = v11 - 1;
        v12 = v11[-1].fpos;
        if ( v12 < fpos || v12 == fpos && axis->major_dir == dir )
          break;
        v11->last = v11[-1].last;
        *(_OWORD *)&v11->num_linked = *(_OWORD *)&v11[-1].num_linked;
        v13 = *(_OWORD *)&v11[-1].fpos;
        v14 = *(_OWORD *)&v11[-1].pos;
        v15 = *(_OWORD *)&v11[-1].scale;
        *(_OWORD *)&v11->link = *(_OWORD *)&v11[-1].link;
        *(_OWORD *)&v11->scale = v15;
        *(_OWORD *)&v11->pos = v14;
        *(_OWORD *)&v11->fpos = v13;
        --v11;
        if ( v9 <= edges )
          goto LABEL_15;
      }
      v9 = v11;
LABEL_15:
      LODWORD(num_edges) = axis->num_edges;
      goto LABEL_16;
    }
    if ( (int)max_edges >= 24403223 )
    {
      p_error = 64;
      result = 64;
      v9 = 0;
      goto LABEL_17;
    }
    v21 = anedge;
    v17 = max_edges + ((int)max_edges >> 2) + 4;
    if ( v17 > 24403223 )
      v17 = 24403223;
    if ( (int)max_edges < -16 )
      v17 = 24403223;
    p_edges = &axis->edges;
    v18 = (AF_AxisHintsRec_ *)axis->edges;
    if ( v18 == (AF_AxisHintsRec_ *)axis->embedded.edges )
    {
      src = axis->edges;
      v9 = 0;
      v19 = (AF_EdgeRec_ *)ft_mem_realloc(memory, 88, 0, v17, 0, &p_error);
      *p_edges = v19;
      result = p_error;
      anedge = v21;
      if ( p_error )
        goto LABEL_17;
      memcpy(v19, src, 0x420u);
    }
    else
    {
      *p_edges = (AF_Edge)ft_mem_realloc(memory, 88, max_edges, v17, v18, &p_error);
      result = p_error;
      if ( p_error )
      {
        v9 = 0;
        anedge = v21;
        goto LABEL_17;
      }
    }
    axis->max_edges = v17;
    LODWORD(num_edges) = axis->num_edges;
    anedge = v21;
  }
  else
  {
    p_edges = &axis->edges;
    if ( !axis->edges )
    {
      axis->edges = axis->embedded.edges;
      axis->max_edges = 12;
    }
  }
  edges = *p_edges;
  v9 = &(*p_edges)[(int)num_edges];
  if ( (int)num_edges > 0 )
    goto LABEL_8;
LABEL_16:
  axis->num_edges = num_edges + 1;
  result = 0;
LABEL_17:
  *anedge = v9;
  return result;
}


// Address: 0x27e4730 | Name: af_iup_interp
void __fastcall af_iup_interp(AF_Point p1, AF_Point p2, AF_Point ref1, AF_Point ref2)
{
  AF_Point v4; // rbx
  AF_Point v5; // rax
  FT_Pos u; // rcx
  FT_Pos v; // r12
  FT_Pos v8; // r13
  FT_Pos v9; // rbp
  FT_Pos v10; // r15
  FT_Long v11; // rdi
  int v12; // eax
  FT_Pos v13; // rcx
  FT_Pos v14; // rcx
  FT_Pos v15; // rax
  bool v16; // cc
  FT_Pos v17; // rax
  FT_Pos v18; // [rsp+0h] [rbp-38h]

  if ( p1 <= p2 )
  {
    v4 = p1;
    v5 = ref2;
    if ( ref1->v > ref2->v )
    {
      v5 = ref1;
      ref1 = ref2;
    }
    u = ref1->u;
    v = ref1->v;
    v8 = v5->v;
    v9 = u - v;
    v10 = v5->u - v8;
    if ( v8 == v || (v11 = v5->u - u) == 0 )
    {
      do
      {
        v15 = v4->v;
        if ( v15 <= v )
        {
          v17 = v9 + v15;
        }
        else
        {
          v16 = v15 < v8;
          v17 = v15 + v10;
          if ( v16 )
            v17 = u;
        }
        v4->u = v17;
        ++v4;
      }
      while ( v4 <= p2 );
    }
    else
    {
      v18 = ref1->u;
      v12 = FT_DivFix(v11, v8 - v);
      do
      {
        v13 = v4->v;
        if ( v13 <= v )
        {
          v14 = v9 + v13;
        }
        else if ( v13 >= v8 )
        {
          v14 = v10 + v13;
        }
        else
        {
          v14 = v18
              + (int)((unsigned __int64)(((v12 * (__int64)((int)v13 - (int)v)) >> 63)
                                       + v12 * (__int64)((int)v13 - (int)v)
                                       + 0x8000) >> 16);
        }
        v4->u = v14;
        ++v4;
      }
      while ( v4 <= p2 );
    }
  }
}


