// Address: 0x2811140 | Name: ft_black_new
int __fastcall ft_black_new(FT_Memory memory, black_PRaster *araster)
{
  __int64 v2; // rax
  black_TRaster_ *v3; // rcx
  int result; // eax
  FT_Error p_error[5]; // [rsp+0h] [rbp-14h] BYREF

  p_error[0] = HIDWORD(v2);
  *araster = 0;
  v3 = (black_TRaster_ *)ft_mem_alloc(memory, 8, p_error);
  result = p_error[0];
  if ( !p_error[0] )
  {
    v3->memory = memory;
    *araster = v3;
  }
  return result;
}


// Address: 0x2811180 | Name: ft_black_reset
void __fastcall ft_black_reset(black_PRaster raster, char *pool_base, Long pool_size)
{
  ;
}


// Address: 0x2811190 | Name: ft_black_set_mode
int __fastcall ft_black_set_mode(black_PRaster raster, ULong mode, const char *palette)
{
  return 0;
}


// Address: 0x28111a0 | Name: ft_black_render
int __fastcall ft_black_render(black_PRaster raster, const FT_Raster_Params *params)
{
  __int16 *source; // rcx
  __int64 v3; // rdx
  __int64 v4; // rdi
  int result; // eax
  const FT_Bitmap *target; // rdx
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  Int v9; // ecx
  Int v10; // esi
  Int v11; // edi
  Byte v12; // cl
  black_TWorker_ v13; // [rsp+0h] [rbp-47A8h] BYREF
  char v14; // [rsp+7A0h] [rbp-4008h] BYREF
  char v15; // [rsp+47A0h] [rbp-8h] BYREF

  if ( !raster )
    return 96;
  source = (__int16 *)params->source;
  if ( !source )
    return 20;
  if ( !source[1] )
    return 0;
  v3 = *source;
  if ( v3 <= 0 )
    return 0;
  v4 = *((_QWORD *)source + 3);
  if ( !v4 )
    return 20;
  if ( !*((_QWORD *)source + 1) )
    return 20;
  if ( *(__int16 *)(v4 + 2 * v3 - 2) + 1 != source[1] )
    return 20;
  result = 19;
  if ( (params->flags & 3) == 0 )
  {
    target = params->target;
    if ( !params->target )
      return 20;
    if ( !target->width )
      return 0;
    result = 0;
    if ( target->rows )
    {
      result = 20;
      if ( target->buffer )
      {
        *(_QWORD *)&v13.outline.flags = *((_QWORD *)source + 4);
        v7 = *(_OWORD *)source;
        *(_OWORD *)&v13.outline.tags = *((_OWORD *)source + 1);
        *(_OWORD *)&v13.outline.n_contours = v7;
        v13.target.palette = target->palette;
        v8 = *(_OWORD *)&target->rows;
        *(_OWORD *)&v13.target.buffer = *(_OWORD *)&target->buffer;
        *(_OWORD *)&v13.target.rows = v8;
        v13.buff = (PLong)&v14;
        v13.sizeBuff = (PLong)&v15;
        v9 = 12;
        if ( (v13.outline.flags & 0x100) == 0 )
          v9 = 6;
        v10 = 256;
        if ( (v13.outline.flags & 0x100) == 0 )
          v10 = 32;
        v11 = 30;
        if ( (v13.outline.flags & 0x100) == 0 )
          v11 = 2;
        v13.precision_bits = v9;
        v13.precision_step = v10;
        v13.precision_jitter = v11;
        v13.precision = 1 << v9;
        v13.precision_half = (unsigned int)(1 << v9) >> 1;
        v13.precision_shift = v9 - 6;
        v13.scale_shift = v9 - 6;
        v12 = 2;
        if ( (v13.outline.flags & 8) == 0 )
        {
          v13.dropOutControl = (LOBYTE(v13.outline.flags) >> 2) & 4;
          if ( (v13.outline.flags & 0x20) != 0 )
          {
LABEL_23:
            v13.second_pass = (v13.outline.flags & 0x200) == 0;
            v13.Proc_Sweep_Init = Vertical_Sweep_Init;
            *(__m128i *)&v13.Proc_Sweep_Span = _mm_unpacklo_epi64(
                                                 (__m128i)(unsigned __int64)Vertical_Sweep_Span,
                                                 (__m128i)(unsigned __int64)Vertical_Sweep_Drop);
            v13.Proc_Sweep_Step = Vertical_Sweep_Step;
            v13.band_top = 0;
            v13.band_stack[0].y_min = 0;
            v13.band_stack[0].y_max = LOWORD(v13.target.rows) - 1;
            v13.bWidth = v13.target.width;
            v13.bTarget = v13.target.buffer;
            result = Render_Single_Pass(&v13, 0);
            if ( !result )
            {
              if ( !v13.second_pass )
                return 0;
              if ( v13.dropOutControl == 2 )
                return 0;
              v13.Proc_Sweep_Init = Horizontal_Sweep_Init;
              *(__m128i *)&v13.Proc_Sweep_Span = _mm_unpacklo_epi64(
                                                   (__m128i)(unsigned __int64)Horizontal_Sweep_Span,
                                                   (__m128i)(unsigned __int64)Horizontal_Sweep_Drop);
              v13.Proc_Sweep_Step = Horizontal_Sweep_Step;
              v13.band_top = 0;
              v13.band_stack[0].y_min = 0;
              v13.band_stack[0].y_max = LOWORD(v13.target.width) - 1;
              result = Render_Single_Pass(&v13, 1);
              if ( !result )
                return 0;
            }
            return result;
          }
          v12 = (LOBYTE(v13.outline.flags) >> 2) & 4 | 1;
        }
        v13.dropOutControl = v12;
        goto LABEL_23;
      }
    }
  }
  return result;
}


// Address: 0x28114b0 | Name: ft_black_done
void __fastcall ft_black_done(black_PRaster raster)
{
  ft_mem_free((FT_Memory)raster->memory, raster);
}


// Address: 0x28117e0 | Name: Vertical_Sweep_Init
void __fastcall Vertical_Sweep_Init(black_PWorker worker, Short *min, Short *max)
{
  __int64 pitch; // rax
  Long v4; // rcx

  pitch = worker->target.pitch;
  worker->traceIncr = -LOWORD(worker->target.pitch);
  v4 = *min * -pitch;
  worker->traceOfs = v4;
  if ( pitch > 0 )
    worker->traceOfs = v4 + pitch * (worker->target.rows - 1);
}


// Address: 0x2811830 | Name: Vertical_Sweep_Span
void __fastcall Vertical_Sweep_Span(
        black_PWorker worker,
        Short y,
        FT_F26Dot6 x1,
        FT_F26Dot6 x2,
        PProfile left,
        PProfile right)
{
  __int64 precision; // rbx
  __int64 v7; // rbp
  FT_F26Dot6 v8; // rsi
  FT_F26Dot6 v9; // rax
  FT_F26Dot6 v10; // rdx
  FT_F26Dot6 bWidth; // rax
  unsigned int v12; // ecx
  bool v13; // cc
  unsigned int v14; // eax
  int v15; // esi
  unsigned int v16; // edx
  int v17; // r14d
  int v18; // ebp
  PByte bTarget; // rax
  Long traceOfs; // rcx
  __int64 v21; // r15
  unsigned __int8 *v22; // rbx
  int v23; // esi
  Long v24; // rcx
  int v25; // esi
  int v26; // ebp

  precision = worker->precision;
  v7 = -precision;
  v8 = (-precision & (x1 + precision - 1)) >> worker->precision_bits;
  if ( (left->flags & 7) == 2
    || (v9 = x2 - x1 - precision,
        v10 = (v7 & (x1 + precision - 1)) >> worker->precision_bits,
        v9 > worker->precision_jitter) )
  {
    v10 = (x2 & v7) >> worker->precision_bits;
  }
  if ( v10 >= 0 )
  {
    bWidth = worker->bWidth;
    if ( v8 < bWidth )
    {
      v12 = 0;
      if ( v8 >= 0 )
        v12 = v8;
      v13 = v10 < bWidth;
      v14 = bWidth - 1;
      if ( v13 )
        v14 = v10;
      v15 = (__int16)(v12 >> 3);
      v16 = 0xFFu >> (v12 & 7);
      v17 = -128 >> (v14 & 7);
      v18 = (__int16)(v14 >> 3);
      bTarget = worker->bTarget;
      traceOfs = worker->traceOfs;
      v21 = v15;
      v22 = &bTarget[traceOfs + v15];
      v23 = v18 - v15;
      if ( v18 <= (int)v21 )
      {
        *v22 |= (unsigned __int8)v16 & (unsigned __int8)v17;
      }
      else
      {
        *v22 |= v16;
        if ( v23 != 1 )
        {
          v24 = v21 + traceOfs;
          v25 = -3;
          if ( (int)v21 + ~v18 > -4 )
            v25 = v21 + ~v18;
          memset(&bTarget[v24 + 1], 255, (unsigned int)(v25 + v18 + 1 - v21) + 1LL);
          v26 = v18 + 1 - v21;
          do
          {
            ++v22;
            --v26;
          }
          while ( v26 > 2 );
        }
        v22[1] |= v17;
      }
    }
  }
}


// Address: 0x2811960 | Name: Vertical_Sweep_Drop
void __fastcall Vertical_Sweep_Drop(
        black_PWorker worker,
        Short y,
        FT_F26Dot6 x1,
        FT_F26Dot6 x2,
        PProfile left,
        PProfile right)
{
  __int64 precision; // rbx
  __int64 v7; // rax
  FT_F26Dot6 v8; // r10
  FT_F26Dot6 v9; // r11
  UShort flags; // r15
  FT_F26Dot6 v11; // rbx
  Int precision_bits; // edx
  __int64 v13; // rax
  __int64 v14; // r11
  __int64 v15; // rax
  unsigned int v16; // edx
  Long v17; // rax

  precision = worker->precision;
  v7 = -precision;
  v8 = -precision & (x1 + precision - 1);
  v9 = x2 & -precision;
  if ( v8 <= v9 )
  {
    precision_bits = worker->precision_bits;
    v13 = v8;
LABEL_23:
    v15 = v13 >> precision_bits;
    if ( v15 >= 0 && v15 < worker->bWidth )
    {
      v16 = 0x80u >> (v15 & 7);
      v17 = worker->traceOfs + (__int16)((unsigned __int64)v15 >> 3);
      worker->bTarget[v17] |= v16;
    }
  }
  else if ( v8 == v9 + precision )
  {
    flags = left->flags;
    v11 = x2 & -(__int64)worker->precision;
    switch ( flags & 7 )
    {
      case 0:
        goto LABEL_12;
      case 1:
      case 5:
        if ( left->next == right && left->height <= 0 && ((flags & 0x10) == 0 || x2 - x1 < worker->precision_half)
          || right->next == left && left->start == y && ((flags & 0x20) == 0 || x2 - x1 < worker->precision_half) )
        {
          return;
        }
        v11 = x2 & -(__int64)worker->precision;
        if ( (flags & 7) != 1 )
LABEL_11:
          v11 = v7 & ((x2 + x1 - 1) / 2 + worker->precision_half);
LABEL_12:
        precision_bits = worker->precision_bits;
        v13 = v8;
        if ( v11 >= 0 )
        {
          if ( (__int64)((unsigned __int64)v11 >> precision_bits) >= worker->bWidth )
            v11 = x2 & -(__int64)worker->precision;
          v13 = v11;
        }
        if ( v13 != v8 )
          v9 = v8;
        v14 = v9 >> precision_bits;
        if ( v14 < 0
          || v14 >= worker->bWidth
          || (worker->bTarget[worker->traceOfs + (__int16)((unsigned __int64)v14 >> 3)] & (0x80u >> (v14 & 7))) == 0 )
        {
          goto LABEL_23;
        }
        return;
      case 4:
        goto LABEL_11;
      default:
        return;
    }
  }
}


// Address: 0x2811b00 | Name: Vertical_Sweep_Step
void __fastcall Vertical_Sweep_Step(black_PWorker worker)
{
  worker->traceOfs += worker->traceIncr;
}


// Address: 0x2811b10 | Name: Render_Single_Pass
int __fastcall Render_Single_Pass(black_PWorker worker, Bool flipped)
{
  __int64 numTurns; // r8
  __int64 contours; // r9
  Int band_top; // eax
  black_PWorker v5; // r10
  __int64 precision; // rdx
  TProfile *buff; // r15
  PLong sizeBuff; // r12
  __int64 *maxBuff; // r12
  Long v10; // rdi
  unsigned __int16 v11; // dx
  __int64 v12; // r9
  FT_Vector *points; // r15
  char *tags; // r11
  unsigned __int8 v15; // al
  __int64 v16; // r12
  char scale_shift; // cl
  FT_Pos v18; // rbp
  Long v19; // rbx
  Long v20; // rdi
  Long v21; // rbp
  Long v22; // r8
  Long v23; // rcx
  Long v24; // rcx
  char *v25; // r14
  FT_Vector *v26; // r12
  char v27; // al
  FT_Vector *v28; // rbx
  char *v29; // rbp
  char v30; // cl
  FT_Pos v31; // rax
  FT_Pos v32; // rdx
  __int64 precision_half; // rcx
  Long v34; // rax
  Long v35; // rdx
  Long v36; // rsi
  Bool v37; // al
  char v38; // cl
  FT_Pos v39; // rax
  FT_Pos v40; // r14
  __int64 v41; // rcx
  Long v42; // rax
  Long v43; // r14
  bool v44; // si
  Long v45; // r12
  FT_Vector *v46; // r15
  char v47; // cl
  __int64 v48; // rax
  Long v49; // rdx
  Long v50; // rbx
  Long v51; // r13
  char v52; // al
  Bool v53; // al
  char v54; // cl
  Bool v55; // al
  Int v56; // ecx
  __int64 v57; // rbp
  Long v58; // rdx
  Long v59; // r8
  Long v60; // rsi
  black_TWorker_ *v61; // rdi
  Long v62; // r10
  Bool v63; // al
  Long v64; // rax
  Long v65; // r9
  Bool v66; // al
  Bool v67; // al
  Long lastY; // rbp
  Long v69; // rdi
  __int16 v70; // dx
  __int64 v71; // rax
  Long v72; // rcx
  PProfile gProfile; // rsi
  PProfile cProfile; // r11
  __int64 v75; // rbx
  PProfile v76; // rax
  unsigned int num_Profs; // r14d
  PProfile fProfile; // r13
  unsigned __int64 v79; // rax
  __int64 v80; // r11
  __int64 v81; // rdx
  __int64 v82; // rdi
  int v83; // esi
  __int64 v84; // rcx
  __int64 v85; // rdx
  Long v86; // rbx
  __int64 v87; // rdi
  int v88; // eax
  __int64 v89; // r10
  __int64 v90; // rax
  __int64 v91; // rcx
  bool v92; // cc
  __int64 v93; // rax
  Long v94; // rsi
  int v95; // r11d
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rdi
  __int64 v99; // rax
  __int64 v100; // rcx
  int v101; // ecx
  char precision_bits; // cl
  __int64 v103; // rax
  __int64 v104; // rsi
  PProfile v105; // rcx
  Long start; // rdi
  int v107; // edx
  __int64 *v108; // rdi
  __int64 **v109; // rdx
  __int64 *v110; // rdx
  __int64 *v111; // rcx
  int v112; // r15d
  __int64 v113; // rdx
  __int64 *v114; // rax
  int v115; // edx
  __int64 *v116; // rsi
  bool v117; // zf
  __int64 **v118; // rdi
  __int64 *v119; // rbx
  __int64 **v120; // rbp
  FT_F26Dot6 v121; // rbx
  TProfile *v122; // rdi
  TProfile **p_link; // rbp
  TProfile *v124; // rbp
  TProfile *v125; // rbx
  TProfile *v126; // rcx
  TProfile *link; // rdx
  FT_F26Dot6 *offset; // rsi
  TProfile *v129; // rcx
  TProfile **v130; // rdx
  TProfile *v131; // rsi
  TProfile **v132; // rdi
  Long v133; // rbp
  TProfile *v134; // rcx
  TProfile *v135; // rdx
  FT_F26Dot6 *v136; // rsi
  TProfile *v137; // rcx
  TProfile **v138; // rdx
  TProfile *v139; // rsi
  TProfile **v140; // rdi
  PLong v141; // rcx
  Long v142; // r8
  Long v143; // rbp
  TProfile *v144; // r14
  __int16 v145; // r12
  TProfile *v146; // r13
  TProfile *v147; // rbp
  FT_F26Dot6 v148; // rcx
  FT_F26Dot6 v149; // rdx
  FT_F26Dot6 v150; // rbx
  __int64 v151; // rsi
  __int64 v152; // rdi
  TProfile *v153; // rbx
  Long v154; // rax
  Long v155; // rcx
  _QWORD *v156; // rdx
  TProfile *v157; // rax
  TProfile **v158; // rcx
  TProfile *v159; // rdx
  TProfile **v160; // rsi
  Long v161; // rax
  Long v162; // rcx
  _QWORD *v163; // rdx
  TProfile *v164; // rax
  TProfile *v165; // rdx
  TProfile **v166; // rcx
  TProfile **v167; // rsi
  TProfile *v168; // rax
  TProfile **v169; // rdx
  TProfile *v170; // rsi
  TProfile **v171; // rcx
  Long v172; // rax
  TProfile **v173; // rdx
  TProfile *v174; // rsi
  TProfile **v175; // rcx
  __int64 v176; // rax
  int y_min; // esi
  int y_max; // edx
  int v179; // ecx
  __int16 v182; // [rsp+1Ch] [rbp-7Ch] BYREF
  unsigned __int16 v183; // [rsp+1Eh] [rbp-7Ah] BYREF
  unsigned __int64 v184; // [rsp+20h] [rbp-78h]
  _BOOL4 v185; // [rsp+2Ch] [rbp-6Ch]
  Long y; // [rsp+30h] [rbp-68h]
  Long x; // [rsp+38h] [rbp-60h]
  Long v188; // [rsp+40h] [rbp-58h]
  TProfile *v189; // [rsp+48h] [rbp-50h] BYREF
  TProfile *v190; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v191; // [rsp+58h] [rbp-40h] BYREF
  int v192; // [rsp+64h] [rbp-34h]

  band_top = worker->band_top;
  if ( band_top < 0 )
    return 0;
  v5 = worker;
  v185 = flipped;
LABEL_4:
  precision = v5->precision;
  v5->maxY = precision * v5->band_stack[band_top].y_max;
  v5->minY = precision * v5->band_stack[band_top].y_min;
  buff = (TProfile *)v5->buff;
  sizeBuff = v5->sizeBuff;
  v5->top = &buff->X;
  *(_QWORD *)&v5->error = 0;
  v5->fProfile = 0;
  *(_WORD *)&v5->fresh = 0;
  maxBuff = sizeBuff - 8;
  v5->maxBuff = maxBuff;
  v5->cProfile = buff;
  buff->offset = &buff->X;
  v5->num_Profs = 0;
  if ( v5->outline.n_contours <= 0 )
    goto LABEL_120;
  contours = (__int64)v5->outline.contours;
  LODWORD(numTurns) = v5->precision_half;
  v10 = 0;
  v11 = 0;
  while ( 1 )
  {
    v5->state = TStates_::Unknown_State;
    v5->gProfile = 0;
    v188 = v10;
    v12 = *(unsigned __int16 *)(contours + 2 * v10);
    points = v5->outline.points;
    tags = v5->outline.tags;
    v15 = tags[v11];
    v16 = v11;
    scale_shift = v5->scale_shift;
    v18 = points[v12].x << scale_shift;
    v19 = (points[v16].x << scale_shift) - (int)numTurns;
    v20 = (points[v16].y << scale_shift) - (int)numTurns;
    v184 = 16 * v12;
    v21 = v18 - (int)numTurns;
    v22 = (points[v12].y << scale_shift) - (int)numTurns;
    v23 = v19;
    if ( flipped )
      v23 = v20;
    x = v23;
    if ( flipped )
      v20 = v19;
    y = v20;
    v24 = v21;
    if ( flipped )
      v24 = v22;
    v25 = &tags[v11];
    if ( flipped )
      v22 = v21;
    if ( (v15 & 4) != 0 )
    {
      v5->dropOutControl = v15 >> 5;
      v15 = *v25;
    }
    v184 += (unsigned __int64)points;
    v26 = &points[v16];
    v27 = v15 & 3;
    if ( v27 )
    {
      if ( v27 == 2 )
        goto LABEL_263;
    }
    else
    {
      if ( (tags[v12] & 3) == 1 )
      {
        v184 -= 16LL;
      }
      else
      {
        v24 = (x + v24) / 2;
        v22 = (y + v22) / 2;
      }
      --v26;
      --v25;
      x = v24;
      y = v22;
    }
    v5->lastX = x;
    v5->lastY = y;
    if ( (unsigned __int64)v26 >= v184 )
    {
LABEL_63:
      v67 = Line_To(v5, x, y);
LABEL_65:
      v5 = worker;
      if ( v67 )
        goto LABEL_257;
    }
    else
    {
      while ( 1 )
      {
        v28 = v26 + 1;
        v29 = v25 + 1;
        if ( (v25[1] & 3) == 0 )
          break;
        if ( (v25[1] & 3) == 1 )
        {
          v30 = v5->scale_shift;
          v31 = v26[1].x << v30;
          v32 = v26[1].y << v30;
          precision_half = v5->precision_half;
          v34 = v31 - precision_half;
          v35 = v32 - precision_half;
          v36 = v34;
          if ( v185 )
          {
            v36 = v35;
            v35 = v34;
          }
          v37 = Line_To(v5, v36, v35);
          v5 = worker;
          if ( v37 )
            goto LABEL_257;
          goto LABEL_62;
        }
        if ( (unsigned __int64)&v26[2] > v184 || (v25[2] & 3) != 2 )
        {
LABEL_263:
          v5->error = 20;
          return 1;
        }
        v56 = v5->scale_shift;
        v57 = v5->precision_half;
        v58 = (v26[1].y << v56) - v57;
        v59 = (v26[2].y << v56) - v57;
        v60 = (v26[1].x << v56) - v57;
        if ( v185 )
        {
          v60 = (v26[1].y << v56) - v57;
          v58 = (v26[1].x << v56) - v57;
        }
        v61 = v5;
        v62 = (v26[2].x << v56) - v57;
        if ( v185 )
          v62 = (v26[2].y << v56) - v57;
        v28 = v26 + 3;
        if ( v185 )
          v59 = (v26[2].x << v56) - v57;
        if ( (unsigned __int64)v28 <= v184 )
        {
          v64 = (v26[3].y << v56) - v57;
          v65 = (v26[3].x << v56) - v57;
          if ( v185 )
          {
            v65 = (v26[3].y << v56) - v57;
            v64 = (v26[3].x << v56) - v57;
          }
          v66 = Cubic_To(v61, v60, v58, v62, v59, v65, v64);
          v54 = 7;
          if ( !v66 )
            goto LABEL_60;
        }
        else
        {
          v63 = Cubic_To(v61, v60, v58, v62, v59, x, y);
          v54 = 18;
          if ( !v63 )
            goto LABEL_60;
        }
        v54 = 12;
LABEL_60:
        v5 = worker;
        if ( v54 != 7 )
          goto LABEL_85;
        v29 = v25 + 3;
LABEL_62:
        v26 = v28;
        v25 = v29;
        if ( (unsigned __int64)v28 >= v184 )
          goto LABEL_63;
      }
      v38 = v5->scale_shift;
      v39 = v26[1].x << v38;
      v40 = v26[1].y << v38;
      v41 = v5->precision_half;
      v42 = v39 - v41;
      v43 = v40 - v41;
      v44 = v185;
      v45 = v42;
      if ( v185 )
      {
        v45 = v43;
        v43 = v42;
      }
      do
      {
        if ( (unsigned __int64)v28 >= v184 )
        {
          v67 = Conic_To(v5, v45, v43, x, y);
          goto LABEL_65;
        }
        v46 = v28;
        v47 = v5->scale_shift;
        v48 = v5->precision_half;
        v49 = (v28[1].x << v47) - v48;
        v50 = (v28[1].y << v47) - v48;
        v51 = v49;
        if ( v44 )
        {
          v51 = v50;
          v50 = v49;
        }
        v52 = v29[1] & 3;
        if ( v52 )
        {
          if ( v52 != 1 )
            goto LABEL_263;
          v53 = Conic_To(v5, v45, v43, v51, v50);
          v54 = 7;
          if ( v53 )
            v54 = 12;
        }
        else
        {
          v55 = Conic_To(v5, v45, v43, (v45 + v51) / 2, (v50 + v43) / 2);
          v54 = 15;
          if ( v55 )
          {
            v54 = 12;
          }
          else
          {
            v45 = v51;
            v43 = v50;
          }
        }
        v5 = worker;
        ++v29;
        v28 = v46 + 1;
        v44 = v185;
      }
      while ( v54 == 15 );
      if ( v54 == 7 )
      {
        v28 = v46 + 1;
        goto LABEL_62;
      }
LABEL_85:
      if ( v54 == 12 )
      {
LABEL_257:
        if ( v5->error != 98 )
          return 1;
LABEL_258:
        v5->error = 0;
        v176 = v5->band_top;
        if ( v176 > 6
          || (y_min = v5->band_stack[v176].y_min,
              y_max = v5->band_stack[v176].y_max,
              v179 = (y_max + y_min) / 2,
              v179 < y_min) )
        {
          v5->band_top = 0;
LABEL_267:
          v5->error = 20;
          return 20;
        }
        v5->band_stack[v176 + 1].y_min = v179;
        v5->band_stack[v176 + 1].y_max = y_max;
        v5->band_stack[v176].y_max = v179 - 1;
        band_top = v176 + 1;
LABEL_261:
        v5->band_top = band_top;
        flipped = v185;
        if ( band_top < 0 )
          return 0;
        goto LABEL_4;
      }
    }
    lastY = v5->lastY;
    contours = (__int64)v5->outline.contours;
    v69 = v188;
    v70 = *(_WORD *)(contours + 2 * v188);
    v71 = v5->precision;
    v72 = lastY & ((int)v71 - 1);
    if ( !v72 && lastY >= v5->minY && lastY <= v5->maxY )
    {
      gProfile = v5->gProfile;
      if ( gProfile )
      {
        if ( ((LOBYTE(gProfile->flags) ^ LOBYTE(v5->cProfile->flags)) & 8) == 0 )
          --v5->top;
      }
    }
    buff = (TProfile *)v5->top;
    cProfile = v5->cProfile;
    v75 = (char *)buff - (char *)cProfile->offset;
    if ( !v75 || (cProfile->flags & 8) == 0 )
      v72 = ((v71 + lastY - 1) & -(int)v71) - lastY;
    numTurns = (unsigned int)v5->precision_half;
    v11 = v70 + 1;
    if ( v75 < 0 )
      break;
    if ( v75 )
    {
      cProfile->height = v75 >> 3;
      if ( v72 >= (int)numTurns )
        cProfile->flags |= 16 * ((cProfile->flags & 8) == 0) + 16;
      v5->cProfile = buff;
      v5->top = &buff[1].X;
      buff->height = 0;
      buff->offset = &buff[1].X;
      cProfile->next = buff;
      ++v5->num_Profs;
      ++buff;
    }
    maxBuff = v5->maxBuff;
    if ( buff >= (TProfile *)maxBuff )
    {
LABEL_3:
      v5->error = 98;
      goto LABEL_258;
    }
    v5->joint = 0;
    v76 = v5->gProfile;
    if ( v76 )
      cProfile->next = v76;
    v10 = v69 + 1;
    flipped = v185;
    if ( v10 >= v5->outline.n_contours )
    {
      num_Profs = v5->num_Profs;
      if ( num_Profs >= 2 )
      {
        fProfile = v5->fProfile;
        if ( fProfile )
        {
          y = (Long)v5->sizeBuff;
          v188 = y - 8;
          v79 = (unsigned __int64)fProfile;
          while ( 1 )
          {
            if ( (unsigned __int16)num_Profs < 2u )
            {
              *(_QWORD *)(v79 + 8) = 0;
              v184 = 0;
            }
            else
            {
              v184 = *(_QWORD *)(v79 + 16) + 8LL * *(_QWORD *)(v79 + 32);
              *(_QWORD *)(v79 + 8) = v184;
            }
            v80 = *(_QWORD *)(v79 + 40);
            if ( (*(_BYTE *)(v79 + 24) & 8) != 0 )
            {
              v84 = (int)v80;
              v83 = *(_QWORD *)(v79 + 40);
              v80 = *(_QWORD *)(v79 + 32) + v80 - 1;
            }
            else
            {
              v81 = *(_QWORD *)(v79 + 16);
              v82 = *(_QWORD *)(v79 + 32);
              v83 = v80 - v82 + 1;
              v84 = v83;
              *(_QWORD *)(v79 + 40) = v83;
              *(_QWORD *)(v79 + 16) = v81 + 8 * v82 - 8;
            }
            x = (unsigned int)v5->numTurns;
            v85 = (int)x;
            v86 = y - 8LL * (int)x;
            v87 = (__int64)(int)x << 32;
            numTurns = v188;
            contours = (int)x;
            do
            {
              v88 = contours;
              if ( contours <= 0 )
                goto LABEL_103;
              --contours;
              v89 = *(_QWORD *)numTurns;
              v87 -= 0x100000000LL;
              numTurns -= 8;
            }
            while ( v89 > v84 );
            if ( v89 >= v84 )
            {
LABEL_103:
              LODWORD(v90) = v88 - 1;
              goto LABEL_104;
            }
            v90 = v87 >> 32;
            do
            {
              v91 = *(_QWORD *)(v86 + 8 * v90);
              *(_QWORD *)(v86 + 8 * v90) = v83;
              v83 = v91;
              v92 = v90-- <= 0;
            }
            while ( !v92 );
            v83 = v91;
LABEL_104:
            v5 = worker;
            if ( (int)v90 < 0 )
            {
              worker->maxBuff = --maxBuff;
              if ( maxBuff <= (__int64 *)buff )
                goto LABEL_3;
              worker->numTurns = v85 + 1;
              v93 = v83;
              v94 = y;
              *(_QWORD *)(y + 8LL * ~(_DWORD)v85) = v93;
              v86 = v94 - (8 * v85 + 8);
              x = ++v85;
            }
            v95 = v80 + 1;
            v96 = v85 << 32;
            do
            {
              v97 = v85;
              if ( v85 <= 0 )
                goto LABEL_115;
              --v85;
              v98 = *(_QWORD *)(v86 + 8 * v97 - 8);
              v96 -= 0x100000000LL;
            }
            while ( v98 > v95 );
            if ( v98 >= v95 )
            {
LABEL_115:
              if ( (int)v97 - 1 < 0 )
                goto LABEL_116;
            }
            else
            {
              v99 = v96 >> 32;
              do
              {
                v100 = *(_QWORD *)(v86 + 8 * v99);
                *(_QWORD *)(v86 + 8 * v99) = v95;
                v95 = v100;
                v92 = v99-- <= 0;
              }
              while ( !v92 );
              v95 = v100;
              if ( (int)v99 < 0 )
              {
LABEL_116:
                worker->maxBuff = --maxBuff;
                if ( maxBuff <= (__int64 *)buff )
                  goto LABEL_3;
                v101 = x;
                worker->numTurns = x + 1;
                *(_QWORD *)(y + 8LL * ~v101) = v95;
              }
            }
            v79 = v184;
            LOWORD(num_Profs) = num_Profs - 1;
            if ( !(_WORD)num_Profs )
              goto LABEL_121;
          }
        }
      }
LABEL_120:
      v5->fProfile = 0;
      fProfile = 0;
LABEL_121:
      if ( buff >= (TProfile *)maxBuff )
        goto LABEL_257;
      if ( !fProfile )
        goto LABEL_256;
      v191 = 0;
      v190 = 0;
      v189 = 0;
      precision_bits = v5->precision_bits;
      v103 = v5->minY >> LOBYTE(v5->precision_bits);
      v182 = v103;
      v104 = v5->maxY >> precision_bits;
      v183 = v104;
      do
      {
        v105 = fProfile;
        fProfile = fProfile->link;
        start = v105->start;
        v107 = LODWORD(v105->height) + start - 1;
        if ( (__int16)v104 > (__int16)start )
        {
          v183 = v105->start;
          LOWORD(v104) = start;
        }
        if ( (__int16)v103 < (__int16)v107 )
        {
          v182 = v107;
          LOWORD(v103) = v107;
        }
        v105->X = 0;
        v108 = v191;
        if ( v191 )
        {
          v109 = &v191;
          if ( *v191 <= 0 )
          {
            while ( 1 )
            {
              v110 = v108;
              v108 = (__int64 *)v108[1];
              if ( !v108 )
                break;
              if ( *v108 > 0 )
                goto LABEL_135;
            }
            v108 = 0;
LABEL_135:
            v109 = (__int64 **)(v110 + 1);
          }
        }
        else
        {
          v109 = &v191;
          v108 = 0;
        }
        v105->link = (PProfile)v108;
        *v109 = &v105->X;
      }
      while ( fProfile );
      if ( !v5->numTurns )
        goto LABEL_267;
      ((void (__fastcall *)(black_PWorker, unsigned __int16 *, __int16 *, PProfile, __int64, __int64))v5->Proc_Sweep_Init)(
        v5,
        &v183,
        &v182,
        v105,
        numTurns,
        contours);
      v111 = v191;
      v112 = v183;
      v113 = (__int16)v183;
      if ( v191 )
      {
        v114 = v191;
        do
        {
          *((_DWORD *)v114 + 12) = *((_DWORD *)v114 + 10) - v113;
          v114 = (__int64 *)v114[1];
        }
        while ( v114 );
      }
      v5 = worker;
      numTurns = worker->numTurns;
      if ( numTurns <= 0
        || worker->sizeBuff[-numTurns] == v113
        && (worker->numTurns = numTurns - 1, v92 = (int)numTurns < 2, numTurns = (unsigned int)(numTurns - 1), v92) )
      {
        while ( (__int16)v112 <= v182 )
        {
LABEL_254:
          worker->Proc_Sweep_Step(v5);
          v5 = worker;
          LOWORD(v112) = v112 + 1;
        }
LABEL_256:
        band_top = v5->band_top - 1;
        goto LABEL_261;
      }
      LODWORD(v188) = 0;
      if ( !v111 )
        goto LABEL_170;
LABEL_145:
      v115 = (__int16)v188;
      while ( 2 )
      {
        v116 = (__int64 *)v111[1];
        v117 = *((_DWORD *)v111 + 12) == v115;
        *((_DWORD *)v111 + 12) -= v115;
        if ( v117 )
        {
          v118 = &v191;
          do
          {
            v119 = *v118;
            if ( !*v118 )
              goto LABEL_151;
            v120 = v118;
            v118 = (__int64 **)(v119 + 1);
          }
          while ( v119 != v111 );
          *v120 = *v118;
LABEL_151:
          v121 = *v111;
          if ( (v111[3] & 8) != 0 )
          {
            v122 = v190;
            if ( v190 )
            {
              p_link = &v190;
              if ( v121 >= v190->X )
              {
                while ( 1 )
                {
                  v124 = v122;
                  v122 = v122->link;
                  if ( !v122 )
                    break;
                  if ( v121 < v122->X )
                    goto LABEL_165;
                }
LABEL_164:
                v122 = 0;
LABEL_165:
                p_link = &v124->link;
              }
            }
            else
            {
              v122 = 0;
              p_link = &v190;
            }
          }
          else
          {
            v122 = v189;
            if ( v189 )
            {
              p_link = &v189;
              if ( v121 >= v189->X )
              {
                while ( 1 )
                {
                  v124 = v122;
                  v122 = v122->link;
                  if ( !v122 )
                    goto LABEL_164;
                  if ( v121 < v122->X )
                    goto LABEL_165;
                }
              }
            }
            else
            {
              v122 = 0;
              p_link = &v189;
            }
          }
          v111[1] = (__int64)v122;
          *p_link = (TProfile *)v111;
        }
        v111 = v116;
        if ( !v116 )
        {
          while ( 1 )
          {
LABEL_170:
            v125 = v190;
            if ( v190 )
            {
              v126 = v190;
              do
              {
                link = v126->link;
                offset = v126->offset;
                v126->X = *offset;
                v126->offset = (FT_F26Dot6 *)((char *)offset + 2 * (v126->flags & 8) - 8);
                --v126->height;
                v126 = link;
              }
              while ( link );
              v129 = v125->link;
              if ( v129 )
              {
                v130 = &v125->link;
                v131 = v125;
                v132 = &v190;
                do
                {
                  if ( v131->X > v129->X )
                  {
                    *v132 = v129;
                    *v130 = v129->link;
                    v129->link = v131;
                    v125 = v190;
                    v130 = &v190;
                    v129 = v190;
                  }
                  v131 = v129;
                  v132 = v130;
                  v130 = &v129->link;
                  v129 = v129->link;
                }
                while ( v129 );
              }
            }
            else
            {
              v125 = 0;
            }
            v133 = (Long)v189;
            if ( v189 )
            {
              v134 = v189;
              do
              {
                v135 = v134->link;
                v136 = v134->offset;
                v134->X = *v136;
                v134->offset = (FT_F26Dot6 *)((char *)v136 + 2 * (v134->flags & 8) - 8);
                --v134->height;
                v134 = v135;
              }
              while ( v135 );
              v137 = *(TProfile **)(v133 + 8);
              if ( v137 )
              {
                v138 = (TProfile **)(v133 + 8);
                v139 = (TProfile *)v133;
                v140 = &v189;
                do
                {
                  if ( v139->X > v137->X )
                  {
                    *v140 = v137;
                    *v138 = v137->link;
                    v137->link = v139;
                    v133 = (Long)v189;
                    v138 = &v189;
                    v137 = v189;
                  }
                  v139 = v137;
                  v140 = v138;
                  v138 = &v137->link;
                  v137 = v137->link;
                }
                while ( v137 );
              }
            }
            else
            {
              v133 = 0;
            }
            v141 = v5->sizeBuff;
            v5->numTurns = numTurns - 1;
            LODWORD(v188) = SLOWORD(v141[-(int)numTurns]);
            v192 = v112;
            if ( (int)v188 > (__int16)v112 )
              break;
LABEL_240:
            while ( v125 )
            {
              v168 = v125;
              v125 = v125->link;
              if ( !v168->height )
              {
                v169 = &v190;
                while ( 1 )
                {
                  v170 = *v169;
                  if ( !*v169 )
                    break;
                  v171 = v169;
                  v169 = &v170->link;
                  if ( v170 == v168 )
                  {
                    *v171 = *v169;
                    goto LABEL_240;
                  }
                }
              }
            }
LABEL_246:
            while ( v133 )
            {
              v172 = v133;
              v133 = *(_QWORD *)(v133 + 8);
              if ( !*(_QWORD *)(v172 + 32) )
              {
                v173 = &v189;
                while ( 1 )
                {
                  v174 = *v173;
                  if ( !*v173 )
                    break;
                  v175 = v173;
                  v173 = &v174->link;
                  if ( v174 == (TProfile *)v172 )
                  {
                    *v175 = *v173;
                    goto LABEL_246;
                  }
                }
              }
            }
            numTurns = (unsigned int)v5->numTurns;
            if ( (int)numTurns <= 0 )
            {
              if ( (__int16)v112 <= v182 )
                goto LABEL_254;
              goto LABEL_256;
            }
            LODWORD(v188) = v188 - v192;
            v111 = v191;
            if ( v191 )
              goto LABEL_145;
          }
          v142 = v133;
          v143 = (Long)v125;
          v144 = v125;
          while ( 1 )
          {
            y = v143;
            v184 = (unsigned __int64)v125;
            v133 = v142;
            if ( v144 )
            {
              v145 = 0;
              x = v142;
              v146 = (TProfile *)v142;
              v147 = v144;
              while ( 1 )
              {
                v148 = v146->X;
                v149 = v147->X;
                if ( v147->X > v146->X )
                  v149 = v146->X;
                if ( v147->X >= v146->X )
                  v148 = v147->X;
                v150 = v5->precision;
                if ( v148 - v149 > v150
                  || (v151 = -v150 & v149, v151 == v149)
                  || (v152 = -v150 & (v150 + v148 - 1), v152 == v148)
                  || v151 <= v152 && v152 != v150 + v151 )
                {
                  v5->Proc_Sweep_Span(v5, v112, v149, v148, v147, v146);
                }
                else if ( (v147->flags & 7) != 2 )
                {
                  v147->X = v149;
                  v146->X = v148;
                  v147->countL = 1;
                  ++v145;
                }
                v147 = v147->link;
                if ( !v147 )
                  break;
                v146 = v146->link;
                v5 = worker;
              }
              v133 = x;
              v153 = (TProfile *)x;
              v5 = worker;
              if ( v145 > 0 )
              {
                while ( 1 )
                {
                  if ( v144->countL )
                  {
                    v144->countL = 0;
                    worker->Proc_Sweep_Drop(v5, v112, v144->X, v153->X, v144, v153);
                    v5 = worker;
                  }
                  v144 = v144->link;
                  if ( !v144 )
                    break;
                  v153 = v153->link;
                }
              }
            }
            v5->Proc_Sweep_Step(v5);
            if ( (int)v188 <= (__int16)++v112 )
            {
              v5 = worker;
              v125 = (TProfile *)v184;
              goto LABEL_240;
            }
            v142 = v133;
            v143 = y;
            if ( y )
            {
              v154 = y;
              do
              {
                v155 = *(_QWORD *)(v154 + 8);
                v156 = *(_QWORD **)(v154 + 16);
                *(_QWORD *)v154 = *v156;
                *(_QWORD *)(v154 + 16) = (char *)v156 + 2 * (*(_WORD *)(v154 + 24) & 8) - 8;
                --*(_QWORD *)(v154 + 32);
                v154 = v155;
              }
              while ( v155 );
              v157 = *(TProfile **)(v143 + 8);
              v5 = worker;
              v125 = (TProfile *)v184;
              if ( v157 )
              {
                v158 = (TProfile **)(v143 + 8);
                v144 = (TProfile *)v143;
                v159 = (TProfile *)v143;
                v160 = &v190;
                do
                {
                  if ( v159->X > v157->X )
                  {
                    *v160 = v157;
                    *v158 = v157->link;
                    v157->link = v159;
                    v125 = v190;
                    v143 = (Long)v190;
                    v144 = v190;
                    v158 = &v190;
                    v157 = v190;
                  }
                  v159 = v157;
                  v160 = v158;
                  v158 = &v157->link;
                  v157 = v157->link;
                }
                while ( v157 );
                if ( !v142 )
                {
LABEL_193:
                  v142 = 0;
                  continue;
                }
              }
              else
              {
                v144 = (TProfile *)v143;
                if ( !v142 )
                  goto LABEL_193;
              }
            }
            else
            {
              v143 = 0;
              v144 = 0;
              v5 = worker;
              v125 = (TProfile *)v184;
              if ( !v142 )
                goto LABEL_193;
            }
            v161 = v142;
            do
            {
              v162 = *(_QWORD *)(v161 + 8);
              v163 = *(_QWORD **)(v161 + 16);
              *(_QWORD *)v161 = *v163;
              *(_QWORD *)(v161 + 16) = (char *)v163 + 2 * (*(_WORD *)(v161 + 24) & 8) - 8;
              --*(_QWORD *)(v161 + 32);
              v161 = v162;
            }
            while ( v162 );
            v164 = *(TProfile **)(v142 + 8);
            if ( v164 )
            {
              v165 = (TProfile *)v142;
              v166 = (TProfile **)(v142 + 8);
              v167 = &v189;
              do
              {
                if ( v165->X > v164->X )
                {
                  *v167 = v164;
                  *v166 = v164->link;
                  v164->link = v165;
                  v164 = v189;
                  v166 = &v189;
                  v142 = (Long)v189;
                }
                v165 = v164;
                v167 = v166;
                v166 = &v164->link;
                v164 = v164->link;
              }
              while ( v164 );
            }
          }
        }
        continue;
      }
    }
  }
  v5->error = 99;
  return 1;
}


// Address: 0x2812c70 | Name: Horizontal_Sweep_Init
void __fastcall Horizontal_Sweep_Init(black_PWorker worker, Short *min, Short *max)
{
  ;
}


// Address: 0x2812c80 | Name: Horizontal_Sweep_Span
void __fastcall Horizontal_Sweep_Span(
        black_PWorker worker,
        Short y,
        FT_F26Dot6 x1,
        FT_F26Dot6 x2,
        PProfile left,
        PProfile right)
{
  FT_F26Dot6 precision; // r8
  __int64 v7; // rax
  FT_F26Dot6 v8; // rdx
  __int64 v9; // rdx
  unsigned __int64 rows; // rax
  __int64 pitch; // rcx
  unsigned __int8 *v12; // rdx
  unsigned __int8 *v13; // rax

  precision = worker->precision;
  if ( x2 - x1 < precision )
  {
    v7 = -(int)precision;
    v8 = v7 & (precision + x1 - 1);
    if ( v8 == (v7 & x2) )
    {
      v9 = v8 >> LOBYTE(worker->precision_bits);
      if ( v9 >= 0 )
      {
        rows = worker->target.rows;
        if ( v9 < rows )
        {
          pitch = worker->target.pitch;
          v12 = &worker->bTarget[(y >> 3) + pitch * -v9];
          v13 = &v12[pitch * (unsigned int)(rows - 1)];
          if ( pitch <= 0 )
            v13 = v12;
          *v13 |= 0x80u >> (y & 7);
        }
      }
    }
  }
}


// Address: 0x2812d00 | Name: Horizontal_Sweep_Drop
void __fastcall Horizontal_Sweep_Drop(
        black_PWorker worker,
        Short y,
        FT_F26Dot6 x1,
        FT_F26Dot6 x2,
        PProfile left,
        PProfile right)
{
  __int64 precision; // rbx
  __int64 v7; // rax
  FT_F26Dot6 v8; // r11
  FT_F26Dot6 v9; // r10
  UShort flags; // r15
  FT_F26Dot6 v11; // rbx
  Int precision_bits; // edx
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // rbx
  unsigned __int8 *v16; // rcx
  __int64 v17; // rax
  unsigned __int64 rows; // rdx
  __int64 pitch; // rcx
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // rdx

  precision = worker->precision;
  v7 = -precision;
  v8 = -precision & (x1 + precision - 1);
  v9 = x2 & -precision;
  if ( v8 <= v9 )
  {
    precision_bits = worker->precision_bits;
    v13 = v8;
LABEL_25:
    v17 = v13 >> precision_bits;
    if ( v17 >= 0 )
    {
      rows = worker->target.rows;
      if ( v17 < rows )
      {
        pitch = worker->target.pitch;
        v20 = &worker->bTarget[(y >> 3) + pitch * -v17];
        v21 = &v20[pitch * (unsigned int)(rows - 1)];
        if ( pitch <= 0 )
          v21 = v20;
        *v21 |= 0x80u >> (y & 7);
      }
    }
  }
  else if ( v8 == v9 + precision )
  {
    flags = left->flags;
    v11 = x2 & -(__int64)worker->precision;
    switch ( flags & 7 )
    {
      case 0:
        goto LABEL_12;
      case 1:
      case 5:
        if ( left->next == right && left->height <= 0 && ((flags & 0x10) == 0 || x2 - x1 < worker->precision_half)
          || right->next == left && left->start == y && ((flags & 0x20) == 0 || x2 - x1 < worker->precision_half) )
        {
          return;
        }
        v11 = x2 & -(__int64)worker->precision;
        if ( (flags & 7) != 1 )
LABEL_11:
          v11 = v7 & ((x2 + x1 - 1) / 2 + worker->precision_half);
LABEL_12:
        precision_bits = worker->precision_bits;
        v13 = v8;
        if ( v11 >= 0 )
        {
          if ( (unsigned __int64)v11 >> precision_bits >= worker->target.rows )
            v11 = x2 & -(__int64)worker->precision;
          v13 = v11;
        }
        if ( v13 != v8 )
          v9 = v8;
        v14 = v9 >> precision_bits;
        v15 = worker->target.pitch;
        v16 = &worker->bTarget[(y >> 3) + v15 * -v14];
        if ( v15 > 0 )
          v16 += v15 * (worker->target.rows - 1);
        if ( v14 < 0 || v14 >= (unsigned __int64)worker->target.rows || (*v16 & (0x80u >> (y & 7))) == 0 )
          goto LABEL_25;
        return;
      case 4:
        goto LABEL_11;
      default:
        return;
    }
  }
}


// Address: 0x2812ee0 | Name: Horizontal_Sweep_Step
void __fastcall Horizontal_Sweep_Step(black_PWorker worker)
{
  ;
}


// Address: 0x2812ef0 | Name: Line_To
Bool __fastcall Line_To(black_PWorker worker, Long x, Long y)
{
  TStates state; // eax
  Long v7; // rax
  __int64 precision; // rcx
  Long v9; // rdx
  __int64 *v10; // rsi
  Long lastY; // rdx
  Long v12; // rcx
  TProfile *top; // rsi
  PProfile cProfile; // rax
  Long precision_half; // r8
  PLong p_X; // rdi
  Long v17; // rdx
  signed __int64 v18; // rdx
  TProfile *v19; // rsi
  PProfile v20; // rax
  signed __int64 v21; // r8
  PLong v22; // rdi
  Int v23; // edx
  signed __int64 v24; // rcx
  __int64 *v25; // rsi
  Long *p_lastX; // rax
  Long *p_lastY; // r12
  TProfile *v28; // rsi
  _BOOL4 v29; // edi
  Bool v30; // cl
  PLong maxBuff; // rdx
  PLong v32; // rcx
  UShort v33; // cx
  TProfile *v34; // rsi
  signed __int64 v35; // rax
  PProfile v36; // rdx
  UShort dropOutControl; // si
  Bool fresh; // bp
  Bool result; // al

  state = worker->state;
  if ( state == TStates_::Descending_State )
  {
    lastY = worker->lastY;
    if ( lastY >= y )
    {
      p_lastY = &worker->lastY;
      goto LABEL_55;
    }
    v12 = ((lastY + worker->precision - 1) & -(__int64)worker->precision) - lastY;
    top = (TProfile *)worker->top;
    cProfile = worker->cProfile;
    if ( (char *)top - (char *)cProfile->offset >= 0 )
    {
      precision_half = worker->precision_half;
      if ( worker->top == cProfile->offset )
      {
        p_X = worker->top;
      }
      else
      {
        cProfile->height = worker->top - cProfile->offset;
        if ( v12 >= precision_half )
          cProfile->flags |= 16 * ((cProfile->flags & 8) == 0) + 16;
        worker->cProfile = top;
        p_X = &top[1].X;
        worker->top = &top[1].X;
        top->height = 0;
        top->offset = &top[1].X;
        cProfile->next = top;
        ++worker->num_Profs;
        cProfile = top++;
      }
      maxBuff = worker->maxBuff;
      if ( p_X >= maxBuff )
        goto LABEL_61;
      worker->joint = 0;
      if ( !worker->fProfile )
      {
        worker->cProfile = top;
        worker->fProfile = top;
        p_X = &top[1].X;
        worker->top = &top[1].X;
        cProfile = top;
      }
      if ( p_X >= maxBuff )
        goto LABEL_61;
      *(_OWORD *)&cProfile->height = 0;
      cProfile->offset = p_X;
      cProfile->link = 0;
      cProfile->next = 0;
      cProfile->flags = worker->dropOutControl | (unsigned __int16)(32 * (v12 >= precision_half)) | 8;
      if ( worker->gProfile )
        goto LABEL_31;
      goto LABEL_30;
    }
  }
  else
  {
    if ( state != TStates_::Ascending_State )
    {
      if ( state )
        goto LABEL_24;
      v7 = worker->lastY;
      if ( v7 < y )
      {
        precision = worker->precision;
        v9 = worker->precision_half;
        if ( worker->fProfile )
        {
          v10 = worker->top;
          if ( v10 >= worker->maxBuff )
            goto LABEL_61;
LABEL_29:
          v29 = ((v7 + precision - 1) & -precision) - v7 >= v9;
          cProfile = worker->cProfile;
          *(_OWORD *)&cProfile->height = 0;
          cProfile->offset = v10;
          cProfile->link = 0;
          cProfile->next = 0;
          cProfile->flags = worker->dropOutControl | (unsigned __int16)(32 * v29) | 8;
          if ( worker->gProfile )
          {
LABEL_31:
            worker->state = TStates_::Ascending_State;
            worker->fresh = 1;
            worker->joint = 0;
            p_lastY = &worker->lastY;
            v17 = worker->lastY;
            goto LABEL_32;
          }
LABEL_30:
          worker->gProfile = cProfile;
          goto LABEL_31;
        }
        v28 = (TProfile *)worker->top;
        worker->cProfile = v28;
        worker->fProfile = v28;
        v10 = &v28[1].X;
        worker->top = v10;
        if ( v10 < worker->maxBuff )
          goto LABEL_29;
LABEL_61:
        worker->error = 98;
        return 1;
      }
      if ( v7 <= y )
      {
LABEL_24:
        p_lastX = &worker->lastX;
        p_lastY = &worker->lastY;
LABEL_60:
        *p_lastX = x;
        *p_lastY = y;
        return 0;
      }
      v23 = worker->precision;
      v24 = worker->precision_half;
      if ( worker->fProfile )
      {
        v25 = worker->top;
        if ( v25 >= worker->maxBuff )
          goto LABEL_61;
      }
      else
      {
        v34 = (TProfile *)worker->top;
        worker->cProfile = v34;
        worker->fProfile = v34;
        v25 = &v34[1].X;
        worker->top = v25;
        if ( v25 >= worker->maxBuff )
          goto LABEL_61;
      }
      v35 = (v23 - 1) & (unsigned __int64)v7;
      v36 = worker->cProfile;
      *(_OWORD *)&v36->height = 0;
      v36->offset = v25;
      v36->link = 0;
      v36->next = 0;
      dropOutControl = worker->dropOutControl;
      if ( v35 >= v24 )
        dropOutControl |= 0x10u;
      v36->flags = dropOutControl;
      if ( !worker->gProfile )
        worker->gProfile = v36;
      goto LABEL_54;
    }
    v17 = worker->lastY;
    if ( v17 <= y )
    {
      p_lastY = &worker->lastY;
LABEL_32:
      v30 = Line_Up(worker, worker->lastX, v17, x, y, worker->minY, worker->maxY);
LABEL_58:
      result = 1;
      if ( v30 )
        return result;
      p_lastX = &worker->lastX;
      goto LABEL_60;
    }
    v18 = (worker->precision - 1) & (unsigned __int64)v17;
    v19 = (TProfile *)worker->top;
    v20 = worker->cProfile;
    if ( (char *)v19 - (char *)v20->offset >= 0 )
    {
      v21 = worker->precision_half;
      if ( worker->top == v20->offset )
      {
        v22 = worker->top;
      }
      else
      {
        v20->height = worker->top - v20->offset;
        if ( v18 >= v21 )
          v20->flags |= 16 * ((v20->flags & 8) == 0) + 16;
        worker->cProfile = v19;
        v22 = &v19[1].X;
        worker->top = &v19[1].X;
        v19->height = 0;
        v19->offset = &v19[1].X;
        v20->next = v19;
        ++worker->num_Profs;
        v20 = v19++;
      }
      v32 = worker->maxBuff;
      if ( v22 >= v32 )
        goto LABEL_61;
      worker->joint = 0;
      if ( !worker->fProfile )
      {
        worker->cProfile = v19;
        worker->fProfile = v19;
        v22 = &v19[1].X;
        worker->top = &v19[1].X;
        v20 = v19;
      }
      if ( v22 >= v32 )
        goto LABEL_61;
      *(_OWORD *)&v20->height = 0;
      v20->offset = v22;
      v20->link = 0;
      v20->next = 0;
      v33 = worker->dropOutControl;
      if ( v18 >= v21 )
        v33 = worker->dropOutControl | 0x10;
      v20->flags = v33;
      if ( !worker->gProfile )
        worker->gProfile = v20;
LABEL_54:
      worker->state = TStates_::Descending_State;
      worker->fresh = 1;
      worker->joint = 0;
      p_lastY = &worker->lastY;
      lastY = worker->lastY;
LABEL_55:
      fresh = worker->fresh;
      v30 = Line_Up(worker, worker->lastX, -lastY, x, -y, -worker->maxY, -worker->minY);
      if ( fresh )
      {
        if ( !worker->fresh )
          worker->cProfile->start = -worker->cProfile->start;
      }
      goto LABEL_58;
    }
  }
  worker->error = 99;
  return 1;
}


// Address: 0x28133e0 | Name: Conic_To
Bool __fastcall Conic_To(black_PWorker worker, Long cx_0, Long cy, Long x, Long y)
{
  Long v5; // r14
  TPoint *arcs; // r12
  TPoint *i; // rax
  Long v9; // rcx
  Long v10; // rbx
  Long v11; // rdx
  Long v12; // rsi
  Long v13; // rdi
  Long v14; // rdi
  Long v15; // rdx
  __int64 v16; // rbp
  __int64 v17; // rdx
  __int64 v18; // rdx
  Long v19; // rsi
  TStates v20; // r9d
  TStates state; // esi
  __int64 precision; // rdx
  Long v23; // rdx
  Long precision_half; // r8
  TProfile *v25; // rax
  PProfile v26; // rsi
  __int64 *top; // rsi
  TProfile *v28; // rsi
  PProfile cProfile; // rdi
  UShort dropOutControl; // si
  Long minY; // r8
  Long maxY; // rax
  TPoint *arc; // rbp
  Bool fresh; // r15
  Bool v35; // al

  v5 = x;
  arcs = worker->arcs;
  worker->arc = worker->arcs;
  worker->arcs[2] = *(TPoint *)&worker->lastX;
  worker->arcs[1].x = cx_0;
  worker->arcs[1].y = cy;
  worker->arcs[0].x = x;
  worker->arcs[0].y = y;
  for ( i = worker->arcs; ; v5 = i->x )
  {
    v9 = i[2].y;
    v10 = i->y;
    v11 = v10;
    if ( v9 >= v10 )
      v11 = i[2].y;
    v12 = i[1].y;
    v13 = i[2].y;
    if ( v9 > v10 )
      v13 = i->y;
    if ( v12 < v13 || v12 > v11 )
    {
      v14 = i[1].x;
      v15 = i[2].x;
      i[4].x = v15;
      v16 = (v14 + v15) / 2;
      i[3].x = v16;
      v17 = (v5 + v14) / 2;
      i[1].x = v17;
      i[2].x = (v16 + v17) / 2;
      i[4].y = v9;
      v18 = (v12 + v9) / 2;
      i[3].y = v18;
      v19 = v10 + v12;
      i[1].y = v19 / 2;
      i[2].y = (v18 + v19 / 2) / 2;
      worker->arc = i + 2;
      goto LABEL_12;
    }
    if ( v9 == v10 )
    {
      worker->arc = i - 2;
      goto LABEL_12;
    }
    v20 = 2 - (v9 < v10);
    state = worker->state;
    if ( state != v20 )
      break;
LABEL_40:
    minY = worker->minY;
    maxY = worker->maxY;
    if ( v9 >= v10 )
    {
      arc = worker->arc;
      arc->y = -arc->y;
      arc[1].y = -arc[1].y;
      arc[2].y = -arc[2].y;
      fresh = worker->fresh;
      v35 = Bezier_Up(worker, 2, Split_Conic, -maxY, -minY);
      if ( fresh )
      {
        if ( !worker->fresh )
          worker->cProfile->start = -worker->cProfile->start;
      }
      arc->y = -arc->y;
      if ( v35 )
        return 1;
    }
    else if ( Bezier_Up(worker, 2, Split_Conic, worker->minY, worker->maxY) )
    {
      return 1;
    }
LABEL_12:
    i = worker->arc;
    if ( i < arcs )
    {
      worker->lastX = v5;
      worker->lastY = v10;
      return 0;
    }
  }
  precision = worker->precision;
  if ( v9 >= v10 )
    v23 = v9 & ((int)precision - 1);
  else
    v23 = ((v9 + precision - 1) & -precision) - v9;
  precision_half = worker->precision_half;
  if ( state == TStates_::Unknown_State )
  {
LABEL_27:
    if ( worker->fProfile )
    {
      top = worker->top;
      if ( top >= worker->maxBuff )
        goto LABEL_48;
    }
    else
    {
      v28 = (TProfile *)worker->top;
      worker->cProfile = v28;
      worker->fProfile = v28;
      top = &v28[1].X;
      worker->top = top;
      if ( top >= worker->maxBuff )
        goto LABEL_48;
    }
    cProfile = worker->cProfile;
    *(_OWORD *)&cProfile->height = 0;
    cProfile->offset = top;
    cProfile->link = 0;
    cProfile->next = 0;
    dropOutControl = worker->dropOutControl;
    cProfile->flags = dropOutControl;
    if ( v9 >= v10 )
    {
      if ( v23 >= precision_half )
        cProfile->flags = dropOutControl | 0x10;
    }
    else
    {
      cProfile->flags = dropOutControl | 8;
      if ( v23 >= precision_half )
      {
        cProfile->flags = dropOutControl | 0x28;
        if ( !worker->gProfile )
          goto LABEL_38;
        goto LABEL_39;
      }
    }
    if ( !worker->gProfile )
LABEL_38:
      worker->gProfile = cProfile;
LABEL_39:
    worker->state = v20;
    *(_WORD *)&worker->fresh = 1;
    goto LABEL_40;
  }
  v25 = (TProfile *)worker->top;
  v26 = worker->cProfile;
  if ( (char *)v25 - (char *)v26->offset >= 0 )
  {
    if ( worker->top == v26->offset )
    {
      if ( (PLong)v25 >= worker->maxBuff )
        goto LABEL_48;
    }
    else
    {
      v26->height = worker->top - v26->offset;
      if ( v23 >= precision_half )
        v26->flags |= 16 * ((v26->flags & 8) == 0) + 16;
      worker->cProfile = v25;
      worker->top = &v25[1].X;
      v25->height = 0;
      v25->offset = &v25[1].X;
      v26->next = v25;
      ++worker->num_Profs;
      if ( (PLong)&v25[1] >= worker->maxBuff )
      {
LABEL_48:
        worker->error = 98;
        return 1;
      }
    }
    worker->joint = 0;
    goto LABEL_27;
  }
  worker->error = 99;
  return 1;
}


// Address: 0x2813790 | Name: Cubic_To
Bool __fastcall Cubic_To(black_PWorker worker, Long cx1, Long cy1, Long cx2, Long cy2, Long x, Long y)
{
  Long v7; // r14
  TPoint *arcs; // r12
  TPoint *i; // rax
  Long v11; // r9
  Long v12; // rcx
  Long v13; // r15
  Long v14; // rsi
  Long v15; // rbx
  Long v16; // rbp
  Long v17; // rdx
  Long v18; // rdi
  Long v19; // rdx
  Long v20; // rdi
  Long v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rsi
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  TStates v32; // eax
  TStates state; // esi
  __int64 precision; // rdx
  Long v35; // rdx
  Long precision_half; // r8
  TProfile *v37; // rdi
  PProfile v38; // rsi
  __int64 *top; // rsi
  TProfile *v40; // rsi
  PProfile cProfile; // rdi
  UShort dropOutControl; // si
  Long minY; // r8
  Long maxY; // rax
  TPoint *arc; // rbp
  Bool fresh; // bl
  Bool v47; // al

  v7 = x;
  arcs = worker->arcs;
  worker->arc = worker->arcs;
  worker->arcs[3] = *(TPoint *)&worker->lastX;
  worker->arcs[2].x = cx1;
  worker->arcs[2].y = cy1;
  worker->arcs[1].x = cx2;
  worker->arcs[1].y = cy2;
  worker->arcs[0].x = x;
  worker->arcs[0].y = y;
  for ( i = worker->arcs; ; v7 = i->x )
  {
    v11 = i[3].y;
    v12 = i[2].y;
    v13 = i->y;
    v14 = v11;
    if ( v11 <= v13 )
      v14 = i->y;
    v15 = i->y;
    if ( v11 <= v13 )
      v15 = i[3].y;
    v16 = i[1].y;
    v17 = i[2].y;
    if ( v12 > v16 )
      v17 = i[1].y;
    v18 = i[1].y;
    if ( v12 >= v16 )
      v18 = i[2].y;
    if ( v17 < v15 || v18 > v14 )
    {
      v19 = i[3].x;
      i[6].x = v19;
      v20 = i[1].x;
      v21 = i[2].x;
      v22 = (v20 + v7 + 1) >> 1;
      i[1].x = v22;
      v23 = (v21 + v19 + 1) >> 1;
      i[5].x = v23;
      v24 = (v21 + v20 + 1) >> 1;
      v25 = (v24 + v22 + 1) >> 1;
      i[2].x = v25;
      v26 = (v24 + v23 + 1) >> 1;
      i[4].x = v26;
      i[3].x = (v25 + v26 + 1) >> 1;
      i[6].y = v11;
      v27 = (v13 + v16 + 1) >> 1;
      i[1].y = v27;
      v28 = (v11 + v12 + 1) >> 1;
      i[5].y = v28;
      v29 = (v16 + v12 + 1) >> 1;
      v30 = (v29 + v27 + 1) >> 1;
      i[2].y = v30;
      v31 = (v28 + v29 + 1) >> 1;
      i[4].y = v31;
      i[3].y = (v30 + v31 + 1) >> 1;
      worker->arc = i + 3;
      goto LABEL_16;
    }
    if ( v11 == v13 )
    {
      worker->arc = i - 3;
      goto LABEL_16;
    }
    v32 = 2 - (v11 <= v13);
    state = worker->state;
    if ( state != v32 )
      break;
LABEL_44:
    minY = worker->minY;
    maxY = worker->maxY;
    if ( v11 > v13 )
    {
      arc = worker->arc;
      arc->y = -arc->y;
      arc[1].y = -arc[1].y;
      arc[2].y = -arc[2].y;
      arc[3].y = -arc[3].y;
      fresh = worker->fresh;
      v47 = Bezier_Up(worker, 3, Split_Cubic, -maxY, -minY);
      if ( fresh )
      {
        if ( !worker->fresh )
          worker->cProfile->start = -worker->cProfile->start;
      }
      arc->y = -arc->y;
      if ( v47 )
        return 1;
    }
    else if ( Bezier_Up(worker, 3, Split_Cubic, worker->minY, worker->maxY) )
    {
      return 1;
    }
LABEL_16:
    i = worker->arc;
    if ( i < arcs )
    {
      worker->lastX = v7;
      worker->lastY = v13;
      return 0;
    }
  }
  precision = worker->precision;
  if ( v11 > v13 )
    v35 = v11 & ((int)precision - 1);
  else
    v35 = ((v11 + precision - 1) & -precision) - v11;
  precision_half = worker->precision_half;
  if ( state == TStates_::Unknown_State )
  {
LABEL_31:
    if ( worker->fProfile )
    {
      top = worker->top;
      if ( top >= worker->maxBuff )
        goto LABEL_52;
    }
    else
    {
      v40 = (TProfile *)worker->top;
      worker->cProfile = v40;
      worker->fProfile = v40;
      top = &v40[1].X;
      worker->top = top;
      if ( top >= worker->maxBuff )
        goto LABEL_52;
    }
    cProfile = worker->cProfile;
    *(_OWORD *)&cProfile->height = 0;
    cProfile->offset = top;
    cProfile->link = 0;
    cProfile->next = 0;
    dropOutControl = worker->dropOutControl;
    cProfile->flags = dropOutControl;
    if ( v11 > v13 )
    {
      if ( v35 >= precision_half )
        cProfile->flags = dropOutControl | 0x10;
    }
    else
    {
      cProfile->flags = dropOutControl | 8;
      if ( v35 >= precision_half )
      {
        cProfile->flags = dropOutControl | 0x28;
        if ( !worker->gProfile )
          goto LABEL_42;
        goto LABEL_43;
      }
    }
    if ( !worker->gProfile )
LABEL_42:
      worker->gProfile = cProfile;
LABEL_43:
    worker->state = v32;
    *(_WORD *)&worker->fresh = 1;
    goto LABEL_44;
  }
  v37 = (TProfile *)worker->top;
  v38 = worker->cProfile;
  if ( (char *)v37 - (char *)v38->offset >= 0 )
  {
    if ( worker->top == v38->offset )
    {
      if ( (PLong)v37 >= worker->maxBuff )
        goto LABEL_52;
    }
    else
    {
      v38->height = worker->top - v38->offset;
      if ( v35 >= precision_half )
        v38->flags |= 16 * ((v38->flags & 8) == 0) + 16;
      worker->cProfile = v37;
      worker->top = &v37[1].X;
      v37->height = 0;
      v37->offset = &v37[1].X;
      v38->next = v37;
      ++worker->num_Profs;
      if ( (PLong)&v37[1] >= worker->maxBuff )
      {
LABEL_52:
        worker->error = 98;
        return 1;
      }
    }
    worker->joint = 0;
    goto LABEL_31;
  }
  worker->error = 99;
  return 1;
}


// Address: 0x2813ba0 | Name: Line_Up
bool __fastcall Line_Up(black_PWorker worker, Long x1, Long y1, Long x2, Long y2, Long miny, Long maxy)
{
  bool result; // al
  FT_Long v9; // r15
  __int64 v11; // rbp
  Long v12; // rbx
  black_PWorker v13; // r8
  FT_Long v14; // r9
  FT_Long v15; // r14
  FT_Long v16; // rax
  Int precision_bits; // ecx
  Long v18; // r12
  int v19; // edx
  int v20; // r14d
  __int64 v21; // rbp
  FT_Long v22; // r13
  FT_Long v23; // rax
  FT_Long precision; // rdi
  black_PWorker v25; // r14
  FT_Long v26; // rax
  FT_Long v27; // rcx
  FT_Long v28; // r8
  FT_Long v29; // rax
  __int64 v30; // r9
  __int64 v31; // rdx
  Long *top; // rax
  FT_Long v33; // rdi
  int v34; // ebp
  FT_Long v35; // rbx
  bool v36; // sf
  __int64 v37; // rdi
  __int64 v38; // rsi
  FT_Long v39; // rcx
  black_TWorker_ *v40; // [rsp+0h] [rbp-38h]
  FT_Long v41; // [rsp+0h] [rbp-38h]
  FT_Long v42; // [rsp+0h] [rbp-38h]

  result = 0;
  v9 = y2 - y1;
  if ( y2 > y1 && y2 >= miny )
  {
    v11 = maxy;
    if ( y1 <= maxy )
    {
      v12 = x1;
      v13 = worker;
      v14 = x2 - x1;
      if ( miny <= y1 )
      {
        precision_bits = worker->precision_bits;
        v18 = y1 >> worker->precision_bits;
        v19 = (worker->precision - 1) & y1;
      }
      else
      {
        v15 = x2 - x1;
        v16 = FT_MulDiv(v14, miny - y1, v9);
        v14 = v15;
        v13 = worker;
        v12 = v16 + x1;
        precision_bits = worker->precision_bits;
        v18 = miny >> worker->precision_bits;
        v19 = 0;
      }
      v20 = 0;
      if ( y2 <= maxy )
      {
        v20 = (v13->precision - 1) & y2;
        v11 = y2;
      }
      v21 = v11 >> precision_bits;
      if ( v19 <= 0 )
      {
        if ( v13->joint )
        {
          --v13->top;
          v13->joint = 0;
        }
      }
      else
      {
        if ( (_DWORD)v18 == (_DWORD)v21 )
          return 0;
        v40 = v13;
        v22 = v14;
        v23 = FT_MulDiv(v14, v13->precision - (__int64)v19, v9);
        v14 = v22;
        v13 = v40;
        v12 += v23;
        LODWORD(v18) = v18 + 1;
      }
      v13->joint = v20 == 0;
      if ( v13->fresh )
      {
        v13->cProfile->start = (int)v18;
        v13->fresh = 0;
      }
      if ( &v13->top[(int)v21 - (int)v18 + 1] >= v13->maxBuff )
      {
        v13->error = 98;
        return 1;
      }
      precision = v13->precision;
      v25 = v13;
      if ( v14 <= 0 )
      {
        v42 = -v14;
        v28 = -FT_MulDiv_No_Round(precision, -v14, v9);
        v29 = v42;
        v27 = v25->precision;
        v30 = -1;
      }
      else
      {
        v41 = v14;
        v26 = FT_MulDiv_No_Round(precision, v14, v9);
        v27 = v41;
        v28 = v26;
        v29 = v25->precision;
        v30 = 1;
      }
      v31 = v27 * v29 % v9;
      top = v25->top;
      if ( (int)v21 - (int)v18 >= 0 )
      {
        v33 = -v9;
        v34 = v21 + 2 - v18;
        do
        {
          *top = v12;
          v35 = v28 + v12;
          v36 = v31 + v33 < 0;
          v37 = v31 + v33;
          v38 = v30;
          v39 = v9;
          if ( v36 )
          {
            v38 = 0;
            v39 = 0;
          }
          v33 = v37 - v39;
          v12 = v38 + v35;
          ++top;
          --v34;
        }
        while ( v34 > 1 );
      }
      v25->top = top;
      return 0;
    }
  }
  return result;
}


// Address: 0x2813da0 | Name: Split_Conic
void __fastcall Split_Conic(TPoint *base)
{
  Long x; // rcx
  Long v2; // rdx
  Long y; // rax
  Long v4; // rsi
  Long v5; // rcx
  Long v6; // rcx
  Long v7; // rdx
  Long v8; // rcx

  x = base[2].x;
  base[4].x = x;
  v2 = base[1].x;
  y = base[1].y;
  v4 = (v2 + x) / 2;
  base[3].x = v4;
  v5 = (base->x + v2) / 2;
  base[1].x = v5;
  base[2].x = (v4 + v5) / 2;
  v6 = base[2].y;
  base[4].y = v6;
  v7 = (y + v6) / 2;
  base[3].y = v7;
  v8 = (base->y + y) / 2;
  base[1].y = v8;
  base[2].y = (v7 + v8) / 2;
}


// Address: 0x2813e40 | Name: Bezier_Up
Bool __fastcall Bezier_Up(black_PWorker worker, Int degree, TSplitter splitter, Long miny, Long maxy)
{
  black_PWorker v5; // r15
  PLong top; // r9
  TPoint *arc; // r14
  __int64 v8; // r11
  __int64 v9; // r10
  Long v10; // rdx
  Long v11; // rbx
  Long y; // r13
  __int64 precision; // rcx
  __int64 v14; // rsi
  Long v15; // r13
  __int64 v16; // rax
  __int64 v17; // r11
  TPoint *v18; // rdi
  Long v19; // rcx
  TPoint *v20; // r12
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 *v23; // rbp
  __int64 v24; // r14
  Long v25; // r15
  __int64 v26; // r13
  TPoint *v28; // [rsp+0h] [rbp-48h]
  black_TWorker_ *v29; // [rsp+8h] [rbp-40h]

  v5 = worker;
  top = worker->top;
  arc = worker->arc;
  v8 = degree;
  v9 = 16LL * degree;
  v10 = *(Long *)((char *)&arc->y + v9);
  if ( v10 > maxy || (v11 = miny, y = arc->y, y < miny) )
  {
LABEL_22:
    v5->top = top;
    v5->arc = (TPoint *)((char *)arc - v9);
    return 0;
  }
  precision = worker->precision;
  v14 = -precision;
  v15 = -precision & y;
  if ( v15 > maxy )
    v15 = maxy;
  if ( v10 >= v11 )
  {
    v16 = v14 & (v10 + precision - 1);
    if ( ((unsigned __int16)(precision - 1) & (unsigned __int16)v10) != 0 )
    {
      v11 = v14 & (v10 + precision - 1);
      if ( !worker->fresh )
        goto LABEL_8;
    }
    else
    {
      if ( worker->joint )
      {
        --top;
        worker->joint = 0;
      }
      *top++ = *(Long *)((char *)&arc->x + v9);
      v11 = v16 + precision;
      if ( !worker->fresh )
        goto LABEL_8;
    }
    goto LABEL_7;
  }
  v16 = v11;
  if ( worker->fresh )
  {
LABEL_7:
    worker->cProfile->start = v16 >> LOBYTE(worker->precision_bits);
    worker->fresh = 0;
  }
LABEL_8:
  if ( v15 < v11 )
    goto LABEL_22;
  if ( &top[((v15 - v11) >> LOBYTE(worker->precision_bits)) + 1] < worker->maxBuff )
  {
    v17 = -v8;
    v18 = arc;
    v29 = v5;
    v28 = arc;
    while ( 1 )
    {
      v5->joint = 0;
      v19 = v18->y;
      if ( v19 <= v11 )
      {
        if ( v19 == v11 )
        {
          v5->joint = 1;
          *top++ = v18->x;
          v11 += v5->precision;
        }
        v18 += v17;
        if ( v11 > v15 )
        {
LABEL_21:
          arc = v5->arc;
          goto LABEL_22;
        }
      }
      else
      {
        v20 = (TPoint *)((char *)v18 + v9);
        v21 = *(Long *)((char *)&v18->y + v9);
        v22 = v19 - v21;
        if ( v22 >= v5->precision_step )
        {
          v23 = top;
          v24 = v9;
          v25 = v15;
          v26 = v17;
          ((void (*)(void))splitter)();
          v17 = v26;
          v15 = v25;
          v9 = v24;
          arc = v28;
          v5 = v29;
          top = v23;
          v18 = v20;
          if ( v11 > v15 )
            goto LABEL_21;
        }
        else
        {
          *top++ = v20->x + (v18->x - v20->x) * (v11 - v21) / v22;
          v18 += v17;
          v11 += v5->precision;
          if ( v11 > v15 )
            goto LABEL_21;
        }
      }
      if ( v18 < arc )
        goto LABEL_21;
    }
  }
  worker->top = top;
  worker->error = 98;
  return 1;
}


// Address: 0x2814070 | Name: Split_Cubic
void __fastcall Split_Cubic(TPoint *base)
{
  Long x; // rcx
  Long v2; // rdx
  Long v3; // rsi
  Long y; // r8
  Long v5; // rax
  Long v6; // rcx
  __int64 v7; // rdx
  Long v8; // rax
  Long v9; // rcx
  Long v10; // rax
  Long v11; // rcx
  Long v12; // rdx
  Long v13; // rax
  __int64 v14; // rcx
  Long v15; // rdx
  Long v16; // rax

  x = base[3].x;
  base[6].x = x;
  v2 = base[2].x;
  v3 = base[1].x;
  y = base[1].y;
  v5 = (base->x + v3 + 1) >> 1;
  base[1].x = v5;
  v6 = (v2 + x + 1) >> 1;
  base[5].x = v6;
  v7 = (v3 + v2 + 1) >> 1;
  v8 = (v7 + v5 + 1) >> 1;
  base[2].x = v8;
  v9 = (v7 + v6 + 1) >> 1;
  base[4].x = v9;
  base[3].x = (v9 + v8 + 1) >> 1;
  v10 = base[3].y;
  base[6].y = v10;
  v11 = base[2].y;
  v12 = (base->y + y + 1) >> 1;
  base[1].y = v12;
  v13 = (v11 + v10 + 1) >> 1;
  base[5].y = v13;
  v14 = (y + v11 + 1) >> 1;
  v15 = (v14 + v12 + 1) >> 1;
  base[2].y = v15;
  v16 = (v14 + v13 + 1) >> 1;
  base[4].y = v16;
  base[3].y = (v15 + v16 + 1) >> 1;
}


