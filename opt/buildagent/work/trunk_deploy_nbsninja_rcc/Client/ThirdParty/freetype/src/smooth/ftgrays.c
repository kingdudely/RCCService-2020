// Address: 0x281ff40 | Name: gray_raster_new
int __fastcall gray_raster_new(FT_Memory memory, FT_Raster *araster)
{
  __int64 v2; // rax
  FT_RasterRec_ *v3; // rcx
  int result; // eax
  FT_Error p_error[5]; // [rsp+0h] [rbp-14h] BYREF

  p_error[0] = HIDWORD(v2);
  *araster = 0;
  v3 = (FT_RasterRec_ *)ft_mem_alloc(memory, 8, p_error);
  result = p_error[0];
  if ( !p_error[0] )
  {
    *(_QWORD *)v3 = memory;
    *araster = v3;
  }
  return result;
}


// Address: 0x281ff80 | Name: gray_raster_reset
void __fastcall gray_raster_reset(FT_Raster raster, char *pool_base, __int64 pool_size)
{
  ;
}


// Address: 0x281ff90 | Name: gray_raster_set_mode
int __fastcall gray_raster_set_mode(FT_Raster raster, unsigned __int64 mode, void *args)
{
  return 0;
}


// Address: 0x281ffa0 | Name: gray_raster_render
int __fastcall gray_raster_render(gray_PRaster raster, const FT_Raster_Params *params)
{
  __int16 *source; // rcx
  int result; // eax
  __int64 v4; // rdi
  __int64 v5; // rbp
  const FT_Bitmap *target; // rdx
  int flags; // edi
  __int128 v8; // xmm0
  __int128 v9; // xmm0
  __int128 v10; // xmm0
  void *user; // rax
  TPos x; // rsi
  TPos y; // rcx
  __int64 v14; // r10
  __int64 v15; // rbx
  TPos yMin; // r10
  TPos yMax; // rcx
  TPos xMin; // rbx
  TPos xMax; // rsi
  FT_Vector *v20; // rbp
  TPos v21; // rdi
  TPos v22; // rdx
  int band_size; // eax
  TPos v24; // rax
  TPos v25; // rcx
  TPos v26; // rsi
  __int64 v27; // rbx
  __int64 v28; // rdi
  signed __int64 v29; // rbx
  signed __int64 v30; // rbp
  __int64 v31; // rbp
  TPos v32; // rdx
  unsigned __int64 v33; // rax
  TPos v34; // rcx
  __int64 v35; // rax
  TPos v36; // rdx
  __int64 v37; // rax
  TPos v38; // rcx
  int v39; // eax
  TPos v40; // r12
  PCell v41; // r14
  TCoord v42; // rsi
  __int64 v43; // rbp
  __int64 area; // rax
  TCoord v45; // rsi
  TPos v46; // rdx
  TPos v47; // rax
  __int64 v48; // rcx
  TPos v49; // rcx
  TPos *v50; // [rsp+8h] [rbp-4C30h]
  int v51; // [rsp+10h] [rbp-4C28h]
  int v52; // [rsp+14h] [rbp-4C24h]
  TPos v53; // [rsp+18h] [rbp-4C20h]
  TPos v54; // [rsp+20h] [rbp-4C18h]
  TPos v55; // [rsp+28h] [rbp-4C10h]
  gray_TWorker_ v56; // [rsp+30h] [rbp-4C08h] BYREF
  _QWORD v57[80]; // [rsp+980h] [rbp-42B8h] BYREF
  _BYTE v58[16440]; // [rsp+C00h] [rbp-4038h] BYREF

  if ( !raster )
    return 6;
  source = (__int16 *)params->source;
  result = 20;
  if ( !source )
    return result;
  if ( !source[1] )
    return 0;
  v4 = *source;
  if ( v4 <= 0 )
    return 0;
  v5 = *((_QWORD *)source + 3);
  if ( !v5 || !*((_QWORD *)source + 1) || *(__int16 *)(v5 + 2 * v4 - 2) + 1 != source[1] )
    return result;
  target = params->target;
  flags = params->flags;
  if ( (flags & 2) == 0 )
  {
    if ( target )
    {
      if ( target->width )
      {
        result = 0;
        if ( !target->rows )
          return result;
        result = 6;
        if ( !target->buffer )
          return result;
        goto LABEL_13;
      }
      return 0;
    }
    return 6;
  }
LABEL_13:
  result = 19;
  if ( (flags & 1) == 0 )
    return result;
  if ( (flags & 2) != 0 )
  {
    if ( (flags & 4) != 0 )
    {
      v8 = *(_OWORD *)&params->clip_box.xMin;
      *(_OWORD *)&v56.clip_box.xMax = *(_OWORD *)&params->clip_box.xMax;
      *(_OWORD *)&v56.clip_box.xMin = v8;
    }
    else
    {
      *(_OWORD *)&v56.clip_box.xMin = xmmword_3E9260;
      *(_OWORD *)&v56.clip_box.xMax = xmmword_3EB160;
    }
  }
  else
  {
    *(_OWORD *)&v56.clip_box.xMin = 0;
    v56.clip_box.xMax = target->width;
    v56.clip_box.yMax = target->rows;
  }
  v56.buffer = v58;
  v56.buffer_size = 0x4000;
  v56.ycells = (PCell *)v58;
  v56.area = 0;
  v56.cover = 0;
  memset(&v56.cells, 0, 24);
  v56.invalid = 1;
  *(_QWORD *)&v56.outline.flags = *((_QWORD *)source + 4);
  v9 = *(_OWORD *)source;
  *(_OWORD *)&v56.outline.tags = *((_OWORD *)source + 1);
  *(_OWORD *)&v56.outline.n_contours = v9;
  v56.num_cells = 0;
  v56.invalid = 1;
  v56.num_gray_spans = 0;
  *(_QWORD *)&v56.span_y = 0x4000000000LL;
  if ( (flags & 2) != 0 )
  {
    v56.render_span = params->gray_spans;
    user = params->user;
  }
  else
  {
    v56.target.palette = target->palette;
    v10 = *(_OWORD *)&target->rows;
    *(_OWORD *)&v56.target.buffer = *(_OWORD *)&target->buffer;
    *(_OWORD *)&v56.target.rows = v10;
    v56.render_span = (FT_SpanFunc)gray_render_span;
    user = &v56;
  }
  v56.render_span_data = user;
  if ( v56.outline.n_points <= 0 )
  {
    memset(&v56.min_ex, 0, 32);
    yMin = 0;
    yMax = 0;
    xMin = 0;
    xMax = 0;
    goto LABEL_41;
  }
  x = v56.outline.points->x;
  v56.max_ex = x;
  v56.min_ex = x;
  y = v56.outline.points->y;
  v56.max_ey = y;
  v56.min_ey = y;
  if ( v56.outline.n_points != 1 )
  {
    v20 = v56.outline.points + 1;
    v14 = y;
    v15 = x;
    while ( 1 )
    {
      v21 = v20->x;
      v22 = v20->y;
      if ( v20->x >= v15 )
      {
        if ( v21 <= x )
        {
LABEL_32:
          if ( v22 < v14 )
            goto LABEL_33;
          goto LABEL_37;
        }
      }
      else
      {
        v56.min_ex = v20->x;
        v15 = v21;
        if ( v21 <= x )
          goto LABEL_32;
      }
      v56.max_ex = v21;
      x = v21;
      if ( v22 < v14 )
      {
LABEL_33:
        v56.min_ey = v22;
        v14 = v22;
        if ( v22 <= y )
          goto LABEL_39;
LABEL_38:
        v56.max_ey = v22;
        y = v22;
        goto LABEL_39;
      }
LABEL_37:
      if ( v22 > y )
        goto LABEL_38;
LABEL_39:
      if ( ++v20 >= &v56.outline.points[v56.outline.n_points] )
        goto LABEL_40;
    }
  }
  v14 = y;
  v15 = x;
LABEL_40:
  xMin = v15 >> 6;
  v56.min_ex = xMin;
  yMin = v14 >> 6;
  v56.min_ey = yMin;
  xMax = (x + 63) >> 6;
  v56.max_ex = xMax;
  yMax = (y + 63) >> 6;
  v56.max_ey = yMax;
LABEL_41:
  result = 0;
  if ( xMax <= v56.clip_box.xMin || xMin >= v56.clip_box.xMax || yMax <= v56.clip_box.yMin || yMin >= v56.clip_box.yMax )
    return result;
  if ( xMin >= v56.clip_box.xMin )
  {
    if ( yMin >= v56.clip_box.yMin )
    {
LABEL_47:
      if ( xMax > v56.clip_box.xMax )
        goto LABEL_48;
      goto LABEL_52;
    }
  }
  else
  {
    v56.min_ex = v56.clip_box.xMin;
    xMin = v56.clip_box.xMin;
    if ( yMin >= v56.clip_box.yMin )
      goto LABEL_47;
  }
  v56.min_ey = v56.clip_box.yMin;
  yMin = v56.clip_box.yMin;
  if ( xMax > v56.clip_box.xMax )
  {
LABEL_48:
    v56.max_ex = v56.clip_box.xMax;
    xMax = v56.clip_box.xMax;
    if ( yMax <= v56.clip_box.yMax )
      goto LABEL_54;
    goto LABEL_53;
  }
LABEL_52:
  if ( yMax > v56.clip_box.yMax )
  {
LABEL_53:
    v56.max_ey = v56.clip_box.yMax;
    yMax = v56.clip_box.yMax;
  }
LABEL_54:
  v56.count_ex = xMax - xMin;
  v56.count_ey = yMax - yMin;
  v51 = (yMax - yMin) / 64;
  if ( !v51 )
    v51 = 1;
  if ( v51 >= 39 )
    v51 = 39;
  v56.band_shoot = 0;
  v54 = yMin;
  v55 = yMax;
  v52 = 0;
  if ( v51 <= 0 )
    return result;
  band_size = 64;
  while ( 2 )
  {
    v53 = v54 + band_size;
    if ( v52 == v51 - 1 || v53 > v55 )
      v53 = v55;
    v57[0] = v54;
    v57[1] = v53;
    v50 = v57;
    do
    {
      v56.ycells = (PCell *)v56.buffer;
      v24 = v50[1];
      v25 = *v50;
      v26 = v24 - *v50;
      v56.ycount = v26;
      v27 = 8 * v26 % 32;
      v28 = 32 - v27;
      if ( v27 <= 0 )
        v28 = 0;
      v29 = v28 + 8 * v26;
      v30 = (v56.buffer_size + ((unsigned __int64)(v56.buffer_size >> 63) >> 59)) & 0xFFFFFFFFFFFFFFE0LL;
      v56.cells = (PCell)((char *)v56.buffer + v29);
      if ( v29 >= v30 )
        goto LABEL_100;
      v31 = v30 - v29;
      v56.max_cells = v31 >> 5;
      if ( v31 < 64 )
        goto LABEL_100;
      if ( v26 > 0 )
      {
        *(_QWORD *)v56.buffer = 0;
        if ( v26 != 1 )
        {
          v32 = v24 + ~v25;
          v33 = v24 - 2 - v25;
          v34 = v32 & 3;
          if ( v33 < 3 )
          {
            v35 = 1;
            if ( (v32 & 3) == 0 )
              goto LABEL_79;
LABEL_77:
            v38 = -v34;
            do
            {
              v56.ycells[v35++] = 0;
              ++v38;
            }
            while ( v38 );
            goto LABEL_79;
          }
          v36 = v32 - v34;
          v37 = 0;
          do
          {
            v56.ycells[v37 + 1] = 0;
            v56.ycells[v37 + 2] = 0;
            v56.ycells[v37 + 3] = 0;
            v56.ycells[v37 + 4] = 0;
            v37 += 4;
          }
          while ( v36 != v37 );
          v35 = v37 + 1;
          if ( v34 )
            goto LABEL_77;
        }
      }
LABEL_79:
      v56.num_cells = 0;
      v56.invalid = 1;
      v56.min_ey = *v50;
      v56.max_ey = v50[1];
      v56.count_ey = v50[1] - *v50;
      v39 = gray_convert_glyph_inner(&v56);
      if ( v39 != 64 )
      {
        if ( v39 )
          return 1;
        if ( v56.num_cells )
        {
          v56.num_gray_spans = 0;
          if ( v56.ycount > 0 )
          {
            v40 = 0;
            do
            {
              v41 = v56.ycells[v40];
              if ( v41 )
              {
                v42 = 0;
                v43 = 0;
                do
                {
                  if ( v43 && v41->x > v42 )
                    gray_hline(&v56, v42, v40, v43 << 9, v41->x - v42);
                  v43 += v41->cover;
                  area = v41->area;
                  if ( v43 << 9 != area && v41->x >= 0 )
                    gray_hline(&v56, v41->x, v40, (v43 << 9) - area, 1);
                  v45 = v41->x;
                  v41 = v41->next;
                  v42 = v45 + 1;
                }
                while ( v41 );
                if ( v43 )
                  gray_hline(&v56, v42, v40, v43 << 9, v56.count_ex - v42);
              }
              ++v40;
            }
            while ( v56.ycount > v40 );
          }
          if ( v56.render_span && v56.num_gray_spans > 0 )
            v56.render_span(v56.span_y, v56.num_gray_spans, v56.gray_spans, v56.render_span_data);
        }
        v50 -= 2;
        continue;
      }
LABEL_100:
      v46 = *v50;
      v47 = v50[1];
      v48 = (v47 - *v50) >> 1;
      if ( !v48 )
        return 1;
      v49 = v46 + v48;
      if ( v46 - v47 >= v56.band_size )
        ++v56.band_shoot;
      v50[2] = v46;
      v50[3] = v49;
      *v50 = v49;
      v50[1] = v47;
      v50 += 2;
    }
    while ( v50 >= v57 );
    ++v52;
    v54 = v53;
    if ( v52 < v51 )
    {
      band_size = v56.band_size;
      continue;
    }
    break;
  }
  result = 0;
  if ( v56.band_shoot >= 9 && v56.band_size >= 17 )
    v56.band_size = (unsigned int)v56.band_size >> 1;
  return result;
}


// Address: 0x2820820 | Name: gray_raster_done
void __fastcall gray_raster_done(FT_Raster raster)
{
  ft_mem_free(*(FT_Memory *)raster, raster);
}


// Address: 0x2820960 | Name: gray_render_span
void __fastcall gray_render_span(int y, int count, const FT_Span *spans, gray_PWorker worker)
{
  int pitch; // eax
  unsigned __int8 *v5; // r14
  int v6; // ebp
  unsigned __int8 *p_coverage; // rbx
  unsigned __int8 v8; // al
  size_t v9; // rdx
  unsigned __int8 *v10; // rdi

  pitch = worker->target.pitch;
  v5 = &worker->target.buffer[-(pitch * y)];
  if ( pitch >= 0 )
    v5 += pitch * (worker->target.rows - 1);
  if ( count > 0 )
  {
    v6 = count + 1;
    p_coverage = &spans->coverage;
    do
    {
      v8 = *p_coverage;
      if ( *p_coverage )
      {
        v9 = *((unsigned __int16 *)p_coverage - 1);
        v10 = &v5[*((__int16 *)p_coverage - 2)];
        if ( v9 < 8 )
        {
          switch ( (__int16)v9 )
          {
            case 1:
              goto LABEL_15;
            case 2:
              goto LABEL_14;
            case 3:
              goto LABEL_13;
            case 4:
              goto LABEL_12;
            case 5:
              goto LABEL_11;
            case 6:
              goto LABEL_10;
            case 7:
              *v10++ = v8;
LABEL_10:
              *v10++ = v8;
LABEL_11:
              *v10++ = v8;
LABEL_12:
              *v10++ = v8;
LABEL_13:
              *v10++ = v8;
LABEL_14:
              *v10++ = v8;
LABEL_15:
              *v10 = v8;
              break;
            default:
              break;
          }
        }
        else
        {
          memset(v10, v8, v9);
        }
      }
      --v6;
      p_coverage += 6;
    }
    while ( v6 > 1 );
  }
}


// Address: 0x2820a40 | Name: gray_convert_glyph_inner
int __fastcall gray_convert_glyph_inner(gray_PWorker worker)
{
  FT_Error v2; // [rsp+Ch] [rbp-Ch]

  if ( _setjmp(worker->jump_buffer) )
    return 64;
  v2 = FT_Outline_Decompose(&worker->outline, &func_interface, worker);
  if ( !worker->invalid )
    gray_record_cell(worker);
  return v2;
}


// Address: 0x2820aa0 | Name: gray_record_cell
void __fastcall gray_record_cell(gray_PWorker worker)
{
  unsigned __int64 area; // r8
  TCoord cover; // r9
  TPos ex; // r10
  PCell *p_next; // rcx
  TCell_ *v5; // rdx
  TPos x; // rax
  TCell_ *v7; // rcx
  FT_PtrDist num_cells; // rax
  PCell cells; // rdx
  __int64 v10; // rax

  area = worker->area;
  cover = worker->cover;
  if ( __PAIR128__(cover, area) != 0 )
  {
    ex = worker->ex;
    if ( ex > worker->count_ex )
      ex = worker->count_ex;
    p_next = &worker->ycells[worker->ey];
    v5 = *p_next;
    if ( *p_next && (x = v5->x, v5->x <= ex) )
    {
      while ( 1 )
      {
        v7 = v5;
        if ( x == ex )
          break;
        v5 = v5->next;
        if ( v5 )
        {
          x = v5->x;
          if ( v5->x <= ex )
            continue;
        }
        p_next = &v7->next;
        goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      num_cells = worker->num_cells;
      if ( num_cells >= worker->max_cells )
        __longjmp_chk(worker, 1);
      cells = worker->cells;
      worker->num_cells = num_cells + 1;
      v10 = num_cells;
      cells[v10].x = ex;
      cells[v10].area = 0;
      cells[v10].cover = 0;
      cells[v10].next = *p_next;
      *p_next = &cells[v10];
      v7 = &cells[v10];
    }
    v7->area += area;
    v7->cover += cover;
  }
}


// Address: 0x2820b80 | Name: gray_move_to
int __fastcall gray_move_to(const FT_Vector *to, gray_PWorker worker)
{
  __m128i si128; // xmm1
  __int64 v4; // rax
  __int64 v5; // xmm0_8
  TPos min_ex; // rcx
  TPos max_ex; // rdx
  TPos v8; // rsi
  TPos v9; // rax
  TCoord v10; // r14
  __int64 v11; // rsi
  TPos v12; // r15
  _BOOL8 v13; // rax
  __m128i v15[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( !worker->invalid )
    gray_record_cell(worker);
  si128 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)to), 2u);
  v4 = si128.m128i_i64[0] >> 8;
  v5 = _mm_shuffle_epi32(si128, 78).m128i_u64[0];
  min_ex = worker->min_ex;
  max_ex = worker->max_ex;
  if ( max_ex <= si128.m128i_i64[0] >> 8 )
    v4 = worker->max_ex;
  v8 = min_ex - 1;
  if ( v4 >= min_ex )
    v8 = v4;
  worker->area = 0;
  worker->cover = 0;
  v9 = v8 - min_ex;
  worker->ex = v8 - min_ex;
  v10 = (v5 >> 8) - worker->min_ey;
  worker->ey = v10;
  worker->invalid = 0;
  if ( max_ex <= v8 )
    v8 = max_ex;
  v11 = v8 - min_ex;
  v12 = -1;
  if ( v11 > -2 )
    v12 = v11;
  if ( v12 != v9 )
  {
    v15[0] = si128;
    gray_record_cell(worker);
    si128 = _mm_load_si128(v15);
    worker->area = 0;
    worker->cover = 0;
    worker->ex = v12;
    worker->ey = v10;
  }
  LODWORD(v13) = 1;
  if ( (unsigned int)v10 < LODWORD(worker->count_ey) )
    v13 = v12 >= worker->count_ex;
  worker->invalid = v13;
  *(__m128i *)&worker->x = si128;
  return 0;
}


// Address: 0x2820cb0 | Name: gray_line_to
int __fastcall gray_line_to(const FT_Vector *to, gray_PWorker worker)
{
  gray_render_line(worker, 4 * to->x, 4 * to->y);
  return 0;
}


// Address: 0x2820cd0 | Name: gray_conic_to
int __fastcall gray_conic_to(const FT_Vector *control, const FT_Vector *to, gray_PWorker worker)
{
  FT_Vector *bez_stack; // rbx
  __m128i v5; // xmm0
  FT_Pos x; // rcx
  FT_Pos y; // rbp
  __int64 v8; // r8
  TPos v9; // rdi
  TPos v10; // r9
  __int64 v11; // rcx
  TPos v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rbp
  signed __int64 v15; // xmm0_8
  __int64 v16; // rdi
  __int64 v17; // rcx
  int v18; // ebp
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  bool v22; // cc
  __int64 v23; // r8
  FT_Pos v24; // rcx
  FT_Pos v25; // rbp
  FT_Pos v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rcx
  FT_Pos v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // rcx
  int v32; // eax

  bez_stack = worker->bez_stack;
  v5 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)to), 2u);
  worker->bez_stack[0] = (FT_Vector)v5;
  x = control->x;
  worker->bez_stack[1].x = 4 * control->x;
  y = control->y;
  v8 = 4 * y;
  worker->bez_stack[1].y = 4 * y;
  v9 = worker->x;
  v10 = worker->y;
  worker->bez_stack[2].x = v9;
  worker->bez_stack[2].y = v10;
  v11 = 8 * x;
  v12 = v5.m128i_i64[0];
  v13 = -(v9 + v5.m128i_i64[0] - v11);
  if ( v13 < 1 )
    v13 = v9 + v5.m128i_i64[0] - v11;
  v14 = 8 * y;
  v15 = _mm_shuffle_epi32(v5, 78).m128i_u64[0];
  v16 = v15;
  v17 = -(v10 + v15 - v14);
  if ( v17 < 1 )
    v17 = v10 + v15 - v14;
  if ( v13 >= v17 )
    v17 = v13;
  v18 = 0;
  if ( (unsigned __int64)v17 < 0x40 )
    goto LABEL_24;
  v19 = v15;
  if ( v8 <= v15 )
    v19 = v8;
  if ( v8 >= v15 )
    v16 = v8;
  if ( v10 <= v19 )
    v19 = v10;
  if ( v19 >> 8 >= worker->max_ey )
    goto LABEL_24;
  if ( v10 >= v16 )
    v16 = v10;
  if ( v16 >> 8 < worker->min_ey )
    goto LABEL_24;
  v20 = 0;
  v21 = v17;
  do
  {
    v21 >>= 2;
    ++v20;
    v22 = v17 <= 259;
    v17 = v21;
  }
  while ( !v22 );
  worker->lev_stack[0] = v20;
  v18 = 0;
  while ( 1 )
  {
    v23 = v18;
    v24 = bez_stack[2].x;
    bez_stack[4].x = v24;
    v25 = bez_stack[1].x;
    v26 = bez_stack[1].y;
    v27 = (v25 + v24) / 2;
    bez_stack[3].x = v27;
    v28 = (v25 + v12) / 2;
    bez_stack[1].x = v28;
    bez_stack[2].x = (v27 + v28) / 2;
    v29 = bez_stack[2].y;
    bez_stack[4].y = v29;
    v30 = (v26 + v29) / 2;
    bez_stack[3].y = v30;
    v31 = (bez_stack->y + v26) / 2;
    bez_stack[1].y = v31;
    bez_stack[2].y = (v30 + v31) / 2;
    bez_stack += 2;
    v18 = v23 + 1;
    v32 = v20 - 1;
    worker->lev_stack[v23] = v32;
    worker->lev_stack[v23 + 1] = v32;
    if ( (int)v23 + 1 < 0 )
      break;
    while ( 1 )
    {
      v20 = worker->lev_stack[v18];
      v12 = bez_stack->x;
      if ( v20 > 0 )
        break;
LABEL_24:
      gray_render_line(worker, v12, bez_stack->y);
      --v18;
      bez_stack -= 2;
      if ( v18 < 0 )
        return 0;
    }
  }
  return 0;
}


// Address: 0x2820ee0 | Name: gray_cubic_to
int __fastcall gray_cubic_to(
        const FT_Vector *control1,
        const FT_Vector *control2,
        const FT_Vector *to,
        gray_PWorker worker)
{
  gray_TWorker_ *v4; // r14
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __m128i v7; // xmm2
  __m128i v8; // xmm3
  signed __int64 v9; // xmm4_8
  TPos v10; // rdx
  signed __int64 v11; // xmm1_8
  __int64 v12; // rax
  __int64 v13; // rdi
  signed __int64 v14; // xmm1_8
  signed __int64 v15; // xmm1_8
  TPos v16; // rsi
  __int64 v17; // r13
  TPos *i; // rax
  TPos v19; // rbp
  __int64 v20; // rdi
  TPos v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rbp
  __int64 v24; // rsi
  TPos v25; // rcx
  __int64 v26; // rsi
  TPos v27; // r15
  __int64 v28; // rdi
  __int64 v29; // rsi
  __int64 v30; // rdi
  TPos v31; // r10
  TPos v32; // r8
  __int64 v33; // rbx
  TPos v34; // r15
  TPos v35; // r12
  signed __int64 v36; // rcx
  __int64 v37; // r9
  unsigned __int64 v38; // rdi
  unsigned __int64 v39; // rbp
  unsigned __int64 v40; // rbp
  __int64 *v41; // rcx
  TPos v42; // r11
  TPos v43; // rbx
  __int64 *v44; // r9
  __int64 v45; // r14
  TPos v46; // r13
  TPos v47; // rbp
  __int64 v48; // rdi
  __int64 v49; // rcx
  TPos v50; // rcx
  TPos v51; // rdi
  char v52; // cc
  __int64 *v55; // [rsp+8h] [rbp-50h]
  __int64 v56; // [rsp+10h] [rbp-48h]

  v4 = worker;
  v5 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)to), 2u);
  worker->bez_stack[0] = (FT_Vector)v5;
  v6 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)control2), 2u);
  worker->bez_stack[1] = (FT_Vector)v6;
  v7 = _mm_slli_epi64(_mm_loadu_si128((const __m128i *)control1), 2u);
  worker->bez_stack[2] = (FT_Vector)v7;
  v8 = _mm_loadu_si128((const __m128i *)&worker->x);
  v9 = _mm_shuffle_epi32(v5, 78).m128i_u64[0];
  v10 = v9;
  v11 = _mm_shuffle_epi32(v6, 78).m128i_u64[0];
  v12 = v11;
  v13 = v9;
  if ( v11 <= v9 )
    v13 = v11;
  worker->bez_stack[3] = (FT_Vector)v8;
  if ( v11 < v9 )
    v12 = v9;
  v14 = _mm_shuffle_epi32(v7, 78).m128i_u64[0];
  if ( v14 <= v13 )
    v13 = v14;
  if ( v14 >= v12 )
    v12 = v14;
  v15 = _mm_shuffle_epi32(v8, 78).m128i_u64[0];
  if ( v15 <= v13 )
    v13 = v15;
  v16 = v5.m128i_i64[0];
  if ( v13 >> 8 >= worker->max_ey )
  {
    v17 = 0;
  }
  else
  {
    if ( v15 >= v12 )
      v12 = v15;
    v17 = 0;
    if ( v12 >> 8 >= worker->min_ey )
      goto LABEL_19;
  }
LABEL_17:
  gray_render_line(v4, v16, v10);
  if ( v17 )
  {
    v17 -= 3;
LABEL_19:
    for ( i = &v4->bez_stack[v17].x; ; i += 6 )
    {
      v31 = i[6];
      v16 = *i;
      v10 = i[1];
      v32 = v31 - *i;
      v33 = *i - v31;
      if ( v33 < 1 )
        v33 = i[6] - *i;
      v34 = i[7];
      v35 = v34 - v10;
      v36 = v10 - v34;
      if ( v10 - v34 < 1 )
        v36 = i[7] - v10;
      v37 = (__int64)&v4->bez_stack[v17];
      v38 = (unsigned __int64)(3 * v33) >> 3;
      v39 = (unsigned __int64)(3 * v36) >> 3;
      if ( v33 <= v36 )
        v39 = v36;
      else
        v38 = v33;
      v40 = v38 + v39;
      if ( v40 < 0x8000 )
      {
        v56 = v17;
        v45 = 42 * v40;
        v42 = i[2];
        v43 = i[3];
        v46 = v42 - v16;
        v55 = (__int64 *)(v37 + 16);
        v44 = (__int64 *)(v37 + 24);
        v48 = v32 * (v43 - v10) - v35 * (v42 - v16);
        if ( v48 < 1 )
          v48 = v35 * v46 - v32 * (v43 - v10);
        if ( v48 <= v45 )
        {
          v49 = v32 * (i[5] - v10) - v35 * (i[4] - v16);
          if ( v49 < 1 )
            v49 = v35 * (i[4] - v16) - v32 * (i[5] - v10);
          if ( v49 <= v45
            && (v47 = v43 - v10,
                (v46 * (v46 - v32) + v47 * (v47 - v35) < 0) ^ __OFADD__(v46 * (v46 - v32), v47 * (v47 - v35))
              | (v46 * (v46 - v32) + v47 * (v47 - v35) == 0)) )
          {
            v50 = (i[4] - v16) * (i[4] - v16 - v32);
            v51 = (i[5] - v10) * (i[5] - i[7]);
            v52 = (v50 + v51 < 0) ^ __OFADD__(v50, v51) | (v50 + v51 == 0);
            v4 = worker;
            v17 = v56;
            v41 = v55;
            if ( v52 )
              goto LABEL_17;
          }
          else
          {
            v4 = worker;
            v17 = v56;
            v41 = v55;
          }
        }
        else
        {
          v4 = worker;
          v17 = v56;
          v41 = v55;
        }
      }
      else
      {
        v41 = i + 2;
        v42 = i[2];
        v43 = i[3];
        v44 = i + 3;
      }
      v17 += 3;
      i[12] = v31;
      v19 = i[4];
      v20 = (v42 + v16) / 2;
      *v41 = v20;
      v21 = v19 + v31;
      i[10] = v21 / 2;
      v22 = (v42 + v19) / 2;
      v23 = (v22 + v20) / 2;
      i[4] = v23;
      v24 = (v21 / 2 + v22) / 2;
      i[8] = v24;
      i[6] = (v23 + v24) / 2;
      i[13] = v34;
      v25 = i[5];
      v26 = (v43 + v10) / 2;
      *v44 = v26;
      v27 = v25 + v34;
      i[11] = v27 / 2;
      v28 = (v43 + v25) / 2;
      v29 = v28 + v26;
      i[5] = v29 / 2;
      v30 = v27 / 2 + v28;
      i[9] = v30 / 2;
      i[7] = (v29 / 2 + v30 / 2) / 2;
    }
  }
  return 0;
}


// Address: 0x2821280 | Name: gray_render_line
void __fastcall gray_render_line(gray_PWorker worker, TPos to_x, TPos to_y)
{
  TPos max_ey; // rdi
  TPos x; // rax
  TPos y; // rcx
  __int64 v7; // r13
  TPos v8; // r15
  TPos min_ey; // r14
  TCoord v10; // rbp
  __int64 v11; // r8
  TPos max_ex; // r11
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r9
  __int64 v15; // r10
  TPos v16; // rsi
  int v17; // ebp
  __int64 v18; // rcx
  __int64 v19; // rax
  TPos v20; // rsi
  __int64 v21; // r10
  __int64 v22; // rax
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rcx
  TCoord v26; // r12
  TPos v27; // r14
  TPos v28; // r14
  __int64 v29; // r13
  TPos v30; // r15
  _BOOL8 v31; // rax
  __int64 v32; // r11
  TPos v33; // r14
  unsigned __int64 v34; // r12
  _BOOL8 v35; // rax
  __int64 v36; // rsi
  TCoord v37; // rcx
  TArea v38; // eax
  TCoord v39; // rdx
  __int64 v40; // r13
  TPos v41; // rbp
  TPos v42; // rbp
  TCoord v43; // r12
  _BOOL8 v44; // rdx
  __int64 v45; // r10
  TCoord cover; // rcx
  TArea area; // eax
  TCoord ex; // rdx
  __int64 v49; // r13
  TPos v50; // rbp
  TPos v51; // rbp
  TCoord v52; // r12
  _BOOL8 v53; // rdx
  unsigned __int64 v54; // rcx
  __int64 v55; // [rsp+0h] [rbp-98h]
  __int64 v56; // [rsp+0h] [rbp-98h]
  int v57; // [rsp+8h] [rbp-90h]
  unsigned __int64 v58; // [rsp+10h] [rbp-88h]
  __int64 v59; // [rsp+10h] [rbp-88h]
  int v60; // [rsp+1Ch] [rbp-7Ch]
  TPos v61; // [rsp+20h] [rbp-78h]
  TPos v62; // [rsp+28h] [rbp-70h]
  __int64 v63; // [rsp+30h] [rbp-68h]
  __int64 v64; // [rsp+38h] [rbp-60h]
  __int64 v65; // [rsp+40h] [rbp-58h]
  TPos v66; // [rsp+48h] [rbp-50h]
  __int64 v67; // [rsp+50h] [rbp-48h]
  TPos v68; // [rsp+58h] [rbp-40h]
  __int64 v69; // [rsp+60h] [rbp-38h]

  max_ey = worker->max_ey;
  x = worker->x;
  y = worker->y;
  v7 = y >> 8;
  v8 = to_y >> 8;
  if ( y >> 8 < max_ey || v8 < max_ey )
  {
    min_ey = worker->min_ey;
    v10 = v7 - min_ey;
    if ( v7 >= min_ey || v8 >= min_ey )
    {
      v62 = to_y;
      v11 = x >> 8;
      v61 = to_x;
      max_ex = to_x >> 8;
      v13 = (unsigned __int8)x;
      v14 = (unsigned __int8)y;
      if ( x >> 8 != to_x >> 8 || v7 != v8 )
      {
        v15 = to_y - y;
        if ( to_y == y )
        {
          if ( worker->max_ex <= max_ex )
            max_ex = worker->max_ex;
          v32 = max_ex - worker->min_ex;
          v33 = -1;
          if ( v32 > -2 )
            v33 = v32;
          if ( v33 != worker->ex || v10 != worker->ey )
          {
            if ( !worker->invalid )
            {
              v34 = (unsigned __int8)y;
              gray_record_cell(worker);
              v14 = v34;
            }
            worker->area = 0;
            worker->cover = 0;
            worker->ex = v33;
            worker->ey = v10;
          }
          LODWORD(v35) = 1;
          if ( (unsigned int)v10 < LODWORD(worker->count_ey) )
            v35 = v33 >= worker->count_ex;
          worker->invalid = v35;
        }
        else
        {
          v16 = to_x - x;
          if ( v61 == x )
          {
            v56 = x >> 8;
            v57 = (unsigned __int8)x;
            if ( v15 <= 0 )
            {
              v45 = -(__int64)(unsigned __int8)x;
              cover = worker->cover;
              area = worker->area;
              ex = worker->ex;
              v49 = v7 - 1;
              v59 = -(__int64)v13;
              while ( 1 )
              {
                cover -= v14;
                worker->cover = cover;
                area += 2 * v45 * v14;
                worker->area = area;
                v50 = worker->max_ex;
                if ( v50 > v11 )
                  v50 = v11;
                v51 = v50 - worker->min_ex;
                if ( v51 <= -2 )
                  v51 = -1;
                v52 = v49 - min_ey;
                if ( v51 != ex || v52 != worker->ey )
                {
                  if ( !worker->invalid )
                  {
                    gray_record_cell(worker);
                    LODWORD(v45) = v59;
                    v11 = v56;
                    LODWORD(v13) = v57;
                  }
                  worker->area = 0;
                  worker->cover = 0;
                  worker->ex = v51;
                  worker->ey = v52;
                  area = 0;
                  cover = 0;
                }
                LODWORD(v53) = 1;
                if ( (unsigned int)(v49 - min_ey) < LODWORD(worker->count_ey) )
                  v53 = v51 >= worker->count_ex;
                worker->invalid = v53;
                if ( v8 == v49 )
                  break;
                min_ey = worker->min_ey;
                --v49;
                ex = v51;
                v14 = 256;
              }
              v14 = 256;
            }
            else
            {
              v36 = 256LL - (unsigned __int8)y;
              v37 = worker->cover;
              v38 = worker->area;
              v39 = worker->ex;
              v40 = v7 + 1;
              v14 = 0;
              while ( 1 )
              {
                v37 += v36;
                worker->cover = v37;
                v38 += 2 * v13 * v36;
                worker->area = v38;
                v41 = worker->max_ex;
                if ( v41 > v11 )
                  v41 = v11;
                v42 = v41 - worker->min_ex;
                if ( v42 <= -2 )
                  v42 = -1;
                v43 = v40 - min_ey;
                if ( v42 != v39 || v43 != worker->ey )
                {
                  if ( !worker->invalid )
                  {
                    gray_record_cell(worker);
                    v14 = 0;
                    v11 = v56;
                    LODWORD(v13) = v57;
                  }
                  worker->area = 0;
                  worker->cover = 0;
                  worker->ex = v42;
                  worker->ey = v43;
                  v38 = 0;
                  v37 = 0;
                }
                LODWORD(v44) = 1;
                if ( (unsigned int)(v40 - min_ey) < LODWORD(worker->count_ey) )
                  v44 = v42 >= worker->count_ex;
                worker->invalid = v44;
                if ( v8 == v40 )
                  break;
                min_ey = worker->min_ey;
                ++v40;
                v39 = v42;
                v36 = 256;
              }
            }
          }
          else
          {
            v17 = v16 * (unsigned __int8)y - (unsigned __int8)x * (_DWORD)v15;
            v18 = 0xFFFFFFFFFFFFFFLL / (__int128)v16;
            v19 = 0xFFFFFFFFFFFFFFLL / (__int128)v15;
            v20 = v16 << 8;
            v63 = v18;
            v69 = -v18;
            v60 = (_DWORD)v15 << 8;
            v21 = v15 << 8;
            v65 = v19;
            v64 = -v19;
            v68 = to_y >> 8;
            v67 = v21;
            v66 = v20;
            do
            {
              v22 = v17;
              if ( v17 > 0 || v20 >= v17 )
              {
                v17 -= v20;
                v24 = v21 + v22 - v20;
                if ( v22 - v20 > 0 || v24 <= 0 )
                {
                  if ( v24 > 0 || (v17 = v22 + v21, v22 + v21 < 0) )
                  {
                    worker->cover -= v14;
                    worker->area += -(int)v14 * (((unsigned int)((unsigned __int64)(v22 * v64) >> 32) >> 24) + v13);
                    --v7;
                    v17 = v20 + v22;
                    v14 = 256;
                    v13 = (unsigned __int64)(v22 * v64) >> 56;
                  }
                  else
                  {
                    v25 = ((unsigned __int64)(v63 * v17) >> 56) - v14;
                    worker->cover += v25;
                    worker->area += (v13 + 256) * v25;
                    ++v11;
                    v14 = (unsigned __int64)(v63 * v17) >> 56;
                    LODWORD(v13) = 0;
                  }
                }
                else
                {
                  worker->cover += 256 - v14;
                  worker->area += (((unsigned int)((unsigned __int64)(v65 * -v17) >> 32) >> 24) + v13) * (256 - v14);
                  ++v7;
                  v14 = 0;
                  v13 = (unsigned __int64)(v65 * -v17) >> 56;
                }
              }
              else
              {
                v23 = (unsigned __int64)(v69 * -v17) >> 56;
                worker->cover += v23 - v14;
                worker->area += (v23 - v14) * v13;
                v17 -= v60;
                --v11;
                v14 = v23;
                LODWORD(v13) = 256;
              }
              v26 = v7 - worker->min_ey;
              v27 = worker->max_ex;
              if ( v27 > v11 )
                v27 = v11;
              v28 = v27 - worker->min_ex;
              if ( v28 <= -2 )
                v28 = -1;
              if ( v28 != worker->ex || v26 != worker->ey )
              {
                if ( !worker->invalid )
                {
                  v55 = v7;
                  v29 = v11;
                  v58 = v14;
                  v30 = max_ex;
                  gray_record_cell(worker);
                  v20 = v66;
                  v21 = v67;
                  max_ex = v30;
                  v14 = v58;
                  v11 = v29;
                  v8 = v68;
                  v7 = v55;
                }
                worker->area = 0;
                worker->cover = 0;
                worker->ex = v28;
                worker->ey = v26;
              }
              LODWORD(v31) = 1;
              if ( (unsigned int)v26 < LODWORD(worker->count_ey) )
                v31 = v28 >= worker->count_ex;
              worker->invalid = v31;
            }
            while ( v11 != max_ex || v7 != v8 );
          }
        }
      }
      to_x = v61;
      to_y = v62;
      v54 = (unsigned __int8)v62 - v14;
      worker->cover += v54;
      worker->area += ((unsigned __int8)v61 + (_DWORD)v13) * v54;
    }
  }
  worker->x = to_x;
  worker->y = to_y;
}


// Address: 0x28218a0 | Name: gray_hline
void __fastcall gray_hline(gray_PWorker worker, TCoord x, TCoord y, TPos area, TCoord acount)
{
  unsigned __int16 v5; // r14
  unsigned __int64 v7; // rcx
  int v8; // eax
  int v9; // r12d
  unsigned int v10; // eax
  TPos v11; // rdx
  TPos v12; // rsi
  int v13; // r13d
  __int64 v14; // rbp
  __int64 num_gray_spans; // rsi
  FT_Span *gray_spans; // r15
  __int64 span_y; // rdi
  int v18; // eax
  FT_SpanFunc render_span; // rax

  v5 = acount;
  v7 = (unsigned __int64)area >> 9;
  v8 = -(int)v7;
  if ( -(int)v7 < 1 )
    v8 = v7;
  if ( (worker->outline.flags & 2) != 0 )
  {
    v10 = v8 & 0x1FF;
    if ( v10 < 0x101 )
    {
      v9 = 255;
      if ( v10 != 256 )
        v9 = v10;
    }
    else
    {
      v9 = 512 - v10;
    }
  }
  else
  {
    v9 = 255;
    if ( v8 < 256 )
      v9 = v8;
  }
  v11 = worker->min_ey + y;
  v12 = worker->min_ex + x;
  v13 = 0x7FFF;
  if ( v12 < 0x8000 )
    v13 = v12;
  v14 = 0x7FFFFFFF;
  if ( v11 < 0x80000000LL )
    v14 = v11;
  if ( v9 )
  {
    num_gray_spans = worker->num_gray_spans;
    gray_spans = &worker->gray_spans[num_gray_spans];
    span_y = worker->span_y;
    if ( num_gray_spans > 0
      && v14 == span_y
      && (v18 = *((unsigned __int16 *)&worker->clip_box.yMax + 3 * num_gray_spans + 2),
          v18 + *((__int16 *)&worker->clip_box.yMax + 3 * num_gray_spans + 1) == v13)
      && v9 == *((unsigned __int8 *)&worker->clip_box.yMax + 6 * num_gray_spans + 6) )
    {
      *((_WORD *)&worker->clip_box.yMax + 3 * num_gray_spans + 2) = acount + v18;
    }
    else
    {
      if ( (int)num_gray_spans > 31 || v14 != span_y )
      {
        gray_spans = worker->gray_spans;
        if ( (int)num_gray_spans > 0 )
        {
          render_span = worker->render_span;
          if ( render_span )
            render_span(span_y, num_gray_spans, worker->gray_spans, worker->render_span_data);
        }
        worker->num_gray_spans = 0;
        worker->span_y = v14;
        LODWORD(num_gray_spans) = 0;
      }
      gray_spans->x = v13;
      gray_spans->len = v5;
      gray_spans->coverage = v9;
      worker->num_gray_spans = num_gray_spans + 1;
    }
  }
}


