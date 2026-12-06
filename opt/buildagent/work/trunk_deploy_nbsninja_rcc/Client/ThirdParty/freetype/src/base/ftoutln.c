// Address: 0x27d41f0 | Name: FT_Outline_Check
FT_Error __fastcall FT_Outline_Check(FT_Outline_0 *outline)
{
  int n_points; // ecx
  __int64 n_contours; // rax
  short *contours; // r8
  int v4; // edx
  __int64 v5; // rsi
  int v6; // edi
  FT_Error result; // eax

  if ( outline )
  {
    n_points = outline->n_points;
    n_contours = outline->n_contours;
    if ( !*(_DWORD *)&outline->n_contours )
      return 0;
    if ( (__int16)n_points > 0 && (__int16)n_contours > 0 )
    {
      contours = outline->contours;
      v4 = -1;
      v5 = 0;
      while ( 1 )
      {
        v6 = contours[v5];
        if ( contours[v5] >= (__int16)n_points || v4 >= v6 )
          break;
        ++v5;
        v4 = v6;
        if ( v5 >= n_contours )
        {
          result = 0;
          if ( n_points - 1 == v6 )
            return result;
          return 6;
        }
      }
    }
  }
  return 6;
}


// Address: 0x27d4250 | Name: FT_Outline_Transform
void __fastcall FT_Outline_Transform(const FT_Outline_0 *outline, const FT_Matrix *matrix)
{
  __int64 n_points; // r8
  FT_Vector *points; // rcx
  FT_Vector *v4; // r8
  __int64 x_low; // r10
  __int64 y_low; // r11
  __int64 v7; // r9
  __int64 v8; // rdx

  if ( outline )
  {
    if ( matrix )
    {
      n_points = outline->n_points;
      if ( n_points > 0 )
      {
        points = outline->points;
        v4 = &points[n_points];
        do
        {
          if ( points )
          {
            x_low = SLODWORD(points->x);
            y_low = SLODWORD(points->y);
            v7 = (int)((unsigned __int64)(x_low * SLODWORD(matrix->yx) + ((x_low * SLODWORD(matrix->yx)) >> 63) + 0x8000) >> 16);
            v8 = (int)((unsigned __int64)(((y_low * SLODWORD(matrix->yy)) >> 63) + y_low * SLODWORD(matrix->yy) + 0x8000) >> 16);
            points->x = (int)((unsigned __int64)(((x_low * SLODWORD(matrix->xx)) >> 63)
                                               + x_low * SLODWORD(matrix->xx)
                                               + 0x8000) >> 16)
                      + (__int64)(int)((unsigned __int64)(y_low * SLODWORD(matrix->xy)
                                                        + ((y_low * SLODWORD(matrix->xy)) >> 63)
                                                        + 0x8000) >> 16);
            points->y = v7 + v8;
          }
          ++points;
        }
        while ( points < v4 );
      }
    }
  }
}


// Address: 0x27d4330 | Name: FT_Outline_Translate
void __fastcall FT_Outline_Translate(const FT_Outline_0 *outline, FT_Pos xOffset, FT_Pos yOffset)
{
  int n_points; // eax
  __m128i *points; // rcx
  __m128i v5; // xmm0
  int v6; // esi

  if ( outline )
  {
    n_points = outline->n_points;
    if ( n_points > 0 )
    {
      points = (__m128i *)outline->points;
      v5 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)xOffset, (__m128i)(unsigned __int64)yOffset);
      LOWORD(yOffset) = 1;
      do
      {
        *points = _mm_add_epi64(_mm_loadu_si128(points), v5);
        ++points;
        v6 = (unsigned __int16)yOffset;
        LODWORD(yOffset) = yOffset + 1;
      }
      while ( v6 < n_points );
    }
  }
}


// Address: 0x27d4380 | Name: FT_Vector_Transform
void __fastcall FT_Vector_Transform(FT_Vector *vector, const FT_Matrix *matrix)
{
  __int64 x_low; // r9
  __int64 y_low; // r10
  __int64 v4; // rcx
  __int64 v5; // rdx

  if ( vector )
  {
    if ( matrix )
    {
      x_low = SLODWORD(vector->x);
      y_low = SLODWORD(vector->y);
      v4 = (int)((unsigned __int64)(x_low * SLODWORD(matrix->yx) + ((x_low * SLODWORD(matrix->yx)) >> 63) + 0x8000) >> 16);
      v5 = (int)((unsigned __int64)(((y_low * SLODWORD(matrix->yy)) >> 63) + y_low * SLODWORD(matrix->yy) + 0x8000) >> 16);
      vector->x = (int)((unsigned __int64)(((x_low * SLODWORD(matrix->xx)) >> 63) + x_low * SLODWORD(matrix->xx) + 0x8000) >> 16)
                + (__int64)(int)((unsigned __int64)(((y_low * SLODWORD(matrix->xy)) >> 63)
                                                  + y_low * SLODWORD(matrix->xy)
                                                  + 0x8000) >> 16);
      vector->y = v4 + v5;
    }
  }
}


// Address: 0x27d88a0 | Name: FT_Outline_Decompose
FT_Error __fastcall FT_Outline_Decompose(FT_Outline_0 *outline, const FT_Outline_Funcs_0 *func_interface, void *user)
{
  FT_Outline_0 *v3; // r15
  FT_Pos delta; // rbp
  int shift; // ecx
  __int64 v6; // r12
  FT_Pos v7; // rbp
  FT_Pos v8; // rdi
  unsigned __int64 v9; // r13
  char *v10; // r14
  FT_Error v11; // eax
  FT_Error v12; // eax
  unsigned __int64 v13; // r12
  char *v14; // r15
  FT_Error v15; // ecx
  void *v16; // r14
  const FT_Outline_Funcs_0 *v17; // r13
  unsigned __int64 v18; // rbp
  char v19; // bl
  FT_Pos v20; // rsi
  FT_Pos v21; // rdx
  char v22; // bl
  int v23; // edx
  __int64 v24; // r12
  int v25; // edx
  int v26; // r10d
  FT_Vector *points; // rdi
  FT_Pos v28; // rsi
  FT_Pos v29; // rax
  FT_Pos v30; // r9
  FT_Pos v31; // rbp
  FT_Pos v32; // rdi
  char *tags; // rdx
  FT_Error v35; // [rsp+Ch] [rbp-CCh]
  char v36; // [rsp+10h] [rbp-C8h]
  int v37; // [rsp+18h] [rbp-C0h]
  int v38; // [rsp+1Ch] [rbp-BCh]
  FT_Vector v39; // [rsp+20h] [rbp-B8h] BYREF
  const FT_Outline_Funcs_0 *v40; // [rsp+30h] [rbp-A8h]
  void *v41; // [rsp+38h] [rbp-A0h]
  FT_Pos v42; // [rsp+40h] [rbp-98h]
  FT_Vector *v43; // [rsp+48h] [rbp-90h]
  FT_Outline_0 *v44; // [rsp+50h] [rbp-88h]
  __int64 v45; // [rsp+58h] [rbp-80h]
  FT_Vector v46; // [rsp+60h] [rbp-78h] BYREF
  FT_Vector v47; // [rsp+70h] [rbp-68h] BYREF
  __int64 v48; // [rsp+88h] [rbp-50h] BYREF
  __int64 v49; // [rsp+90h] [rbp-48h]
  _QWORD v50[8]; // [rsp+98h] [rbp-40h] BYREF

  if ( !outline )
    return 20;
  if ( !func_interface )
    return 6;
  v3 = outline;
  if ( outline->n_contours > 0 )
  {
    v35 = 20;
    delta = func_interface->delta;
    shift = func_interface->shift;
    v6 = 0;
    v38 = 0;
    v42 = delta;
    v41 = user;
    v40 = func_interface;
    v44 = outline;
    v36 = shift;
    while ( 1 )
    {
      v26 = v3->contours[v6];
      if ( v26 < 0 )
        return 20;
      points = v3->points;
      v43 = &points[v3->contours[v6]];
      v9 = (unsigned __int64)&points[v38];
      v39 = *(FT_Vector *)v9;
      v28 = (v39.x << shift) - delta;
      v39.x = v28;
      v29 = (v39.y << shift) - delta;
      v39.y = v29;
      v30 = delta;
      v31 = v43->x << shift;
      v32 = v43->y << shift;
      v47 = v39;
      tags = v3->tags;
      v10 = &tags[v38];
      if ( (*v10 & 3) != 0 )
      {
        delta = v30;
        if ( (tags[v38] & 3) == 2 )
          return 20;
      }
      else
      {
        v7 = v31 - v30;
        v8 = v32 - v30;
        if ( (tags[v26] & 3) == 1 )
        {
          v39.x = v7;
          v39.y = v8;
          --v43;
        }
        else
        {
          v39.x = (v28 + v7) / 2;
          v39.y = (v29 + v8) / 2;
        }
        v9 -= 16LL;
        --v10;
        delta = v42;
      }
      v37 = v26;
      v11 = v40->move_to(&v39, v41);
      if ( v11 )
        return v11;
      v45 = v6;
      if ( v9 >= (unsigned __int64)v43 )
      {
LABEL_32:
        v12 = v40->line_to(&v39, v41);
        v3 = v44;
        LOBYTE(shift) = v36;
LABEL_34:
        v24 = v45;
        v25 = v38;
        if ( !v12 )
          v25 = v37 + 1;
        v38 = v25;
        v23 = 10;
        if ( !v12 )
          v23 = 0;
        if ( v23 )
          goto LABEL_53;
      }
      else
      {
        v12 = 0;
        while ( 1 )
        {
          v13 = v9 + 16;
          v14 = v10 + 1;
          if ( (v10[1] & 3) == 0 )
            break;
          if ( (v10[1] & 3) == 1 )
          {
            v46.x = (*(_QWORD *)(v9 + 16) << v36) - delta;
            v46.y = (*(_QWORD *)(v9 + 24) << v36) - delta;
            v15 = v40->line_to(&v46, v41);
            v12 = 0;
            if ( v15 )
              return v15;
          }
          else
          {
            if ( v9 + 32 > (unsigned __int64)v43 || (v10[2] & 3) != 2 )
              return v35;
            v46.x = (*(_QWORD *)(v9 + 16) << v36) - delta;
            v46.y = (*(_QWORD *)(v9 + 24) << v36) - delta;
            v48 = (*(_QWORD *)(v9 + 32) << v36) - delta;
            v13 = v9 + 48;
            v49 = (*(_QWORD *)(v9 + 40) << v36) - delta;
            if ( v9 + 48 > (unsigned __int64)v43 )
            {
              v12 = v40->cubic_to(&v46, (const FT_Vector *)&v48, &v39, v41);
              LOBYTE(shift) = v36;
              v3 = v44;
              goto LABEL_34;
            }
            v50[0] = (*(_QWORD *)(v9 + 48) << v36) - delta;
            v50[1] = (*(_QWORD *)(v9 + 56) << v36) - delta;
            v11 = v40->cubic_to(&v46, (const FT_Vector *)&v48, (const FT_Vector *)v50, v41);
            if ( v11 )
              return v11;
            v12 = 0;
            v14 = v10 + 3;
          }
LABEL_31:
          v10 = v14;
          v9 = v13;
          if ( v13 >= (unsigned __int64)v43 )
            goto LABEL_32;
        }
        LOBYTE(shift) = v36;
        v47.x = (*(_QWORD *)(v9 + 16) << v36) - delta;
        v47.y = (*(_QWORD *)(v9 + 24) << v36) - delta;
        v16 = v41;
        v17 = v40;
        do
        {
          if ( v13 >= (unsigned __int64)v43 )
          {
            v12 = v17->conic_to(&v47, &v39, v16);
            LOBYTE(shift) = v36;
            v3 = v44;
            delta = v42;
            goto LABEL_34;
          }
          v18 = v13;
          v19 = v14[1];
          v20 = (*(_QWORD *)(v13 + 16) << shift) - v42;
          v46.x = v20;
          v21 = (*(_QWORD *)(v13 + 24) << shift) - v42;
          v46.y = v21;
          v22 = v19 & 3;
          if ( v22 )
          {
            if ( v22 != 1 )
            {
              v23 = 7;
              goto LABEL_42;
            }
            v12 = v17->conic_to(&v47, &v46, v16);
            LOBYTE(shift) = v36;
            v23 = (v12 == 0) | 0xA;
          }
          else
          {
            v48 = (v47.x + v20) / 2;
            v49 = (v47.y + v21) / 2;
            v12 = v17->conic_to(&v47, (const FT_Vector *)&v48, v16);
            if ( v12 )
            {
              v23 = 10;
              LOBYTE(shift) = v36;
              goto LABEL_42;
            }
            v47 = v46;
            v23 = 16;
            v12 = 0;
            LOBYTE(shift) = v36;
          }
          ++v14;
          v13 += 16LL;
        }
        while ( (_BYTE)v23 == 16 );
        if ( (_BYTE)v23 == 11 )
        {
          v13 = v18 + 16;
          delta = v42;
          goto LABEL_31;
        }
LABEL_42:
        v3 = v44;
        delta = v42;
        v24 = v45;
        if ( v23 )
        {
LABEL_53:
          v35 = v12;
          if ( v23 != 7 )
            return v35;
          return 20;
        }
      }
      v6 = v24 + 1;
      if ( v6 >= v3->n_contours )
        return 0;
    }
  }
  return 0;
}


// Address: 0x27d8e00 | Name: FT_Outline_New_Internal
// local variable allocation has failed, the output may be wrong!
FT_Error __fastcall FT_Outline_New_Internal(
        FT_Memory memory,
        FT_UInt numPoints,
        FT_Int numContours,
        FT_Outline_0 *anoutline)
{
  FT_Error v4; // ebp
  FT_Vector *v7; // rax
  FT_Vector *v8; // r13
  void *v9; // rax
  void *v10; // rbp
  int v11; // ecx
  void *v12; // rax
  void *v13; // r13
  _QWORD *p_contours; // rax
  __int64 n; // [rsp+0h] [rbp-38h]

  v4 = 6;
  if ( !memory )
    return v4;
  if ( !anoutline )
    return v4;
  *(_OWORD *)&anoutline->tags = 0;
  *(_OWORD *)&anoutline->n_contours = 0;
  *(_QWORD *)&anoutline->flags = 0;
  if ( numContours < 0 )
    return v4;
  if ( numContours > numPoints )
    return v4;
  v4 = 10;
  if ( numPoints > 0x7FFF )
    return v4;
  if ( !numPoints )
  {
    anoutline->points = 0;
    v10 = 0;
    goto LABEL_11;
  }
  v7 = (FT_Vector *)memory->alloc(memory, 16LL * numPoints);
  if ( v7 )
  {
    v8 = v7;
    memset(v7, 0, 16LL * numPoints);
    memset(v8, 0, 16LL * numPoints);
    anoutline->points = v8;
    v9 = memory->alloc(memory, numPoints);
    if ( v9 )
    {
      v10 = v9;
      memset(v9, 0, numPoints);
      memset(v10, 0, numPoints);
LABEL_11:
      anoutline->tags = (char *)v10;
      v4 = 0;
      if ( !numContours )
      {
        v13 = 0;
        goto LABEL_17;
      }
      v11 = 10;
      if ( numContours <= 0x3FFFFFFF )
      {
        n = 2LL * numContours;
        v12 = (void *)((__int64 (__fastcall *)(FT_Memory, __int64, _QWORD, __int64))memory->alloc)(
                        memory,
                        n,
                        *(_QWORD *)&numContours,
                        10);
        if ( v12 )
        {
          v13 = v12;
          memset(v12, 0, n);
          memset(v13, 0, n);
LABEL_17:
          anoutline->contours = (short *)v13;
          anoutline->n_points = numPoints;
          anoutline->n_contours = numContours;
          LOBYTE(anoutline->flags) |= 1u;
          return v4;
        }
        v11 = 64;
      }
      p_contours = &anoutline->contours;
      v4 = v11;
      goto LABEL_22;
    }
    p_contours = &anoutline->tags;
  }
  else
  {
    p_contours = &anoutline->points;
  }
  v4 = 64;
LABEL_22:
  *p_contours = 0;
  LOBYTE(anoutline->flags) |= 1u;
  if ( anoutline->points )
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  anoutline->points = 0;
  if ( anoutline->tags )
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  anoutline->tags = 0;
  if ( anoutline->contours )
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  *(_OWORD *)&anoutline->tags = 0;
  *(_OWORD *)&anoutline->n_contours = 0;
  *(_QWORD *)&anoutline->flags = 0;
  return v4;
}


// Address: 0x27d8fe0 | Name: FT_Outline_Done_Internal
FT_Error __fastcall FT_Outline_Done_Internal(FT_Memory memory, FT_Outline_0 *outline)
{
  if ( !outline )
    return 20;
  if ( !memory )
    return 6;
  if ( (outline->flags & 1) != 0 )
  {
    if ( outline->points )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    outline->points = 0;
    if ( outline->tags )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    outline->tags = 0;
    if ( outline->contours )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    outline->contours = 0;
  }
  *(_OWORD *)&outline->tags = 0;
  *(_OWORD *)&outline->n_contours = 0;
  *(_QWORD *)&outline->flags = 0;
  return 0;
}


// Address: 0x27d9070 | Name: FT_Outline_New
FT_Error __fastcall FT_Outline_New(FT_Library library, FT_UInt numPoints, FT_Int numContours, FT_Outline_0 *anoutline)
{
  if ( library )
    return FT_Outline_New_Internal(library->memory, numPoints, numContours, anoutline);
  else
    return 33;
}


// Address: 0x27d9090 | Name: FT_Outline_Copy
FT_Error __fastcall FT_Outline_Copy(const FT_Outline_0 *source, FT_Outline_0 *target)
{
  FT_Error v2; // r14d

  v2 = 20;
  if ( source )
  {
    if ( target )
    {
      v2 = 6;
      if ( *(_DWORD *)&source->n_contours == *(_DWORD *)&target->n_contours )
      {
        v2 = 0;
        if ( source != target )
        {
          memcpy(target->points, source->points, 16LL * source->n_points);
          memcpy(target->tags, source->tags, source->n_points);
          memcpy(target->contours, source->contours, 2LL * source->n_contours);
          target->flags = target->flags & 1 | source->flags & 0xFFFFFFFE;
        }
      }
    }
  }
  return v2;
}


// Address: 0x27d9120 | Name: FT_Outline_Done
FT_Error __fastcall FT_Outline_Done(FT_Library library, FT_Outline_0 *outline)
{
  FT_Memory memory; // r14

  if ( !library )
    return 33;
  if ( !outline )
    return 20;
  memory = library->memory;
  if ( !library->memory )
    return 6;
  if ( (outline->flags & 1) != 0 )
  {
    if ( outline->points )
      ((void (__fastcall *)(FT_Memory))memory->free)(library->memory);
    outline->points = 0;
    if ( outline->tags )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    outline->tags = 0;
    if ( outline->contours )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    outline->contours = 0;
  }
  *(_OWORD *)&outline->tags = 0;
  *(_OWORD *)&outline->n_contours = 0;
  *(_QWORD *)&outline->flags = 0;
  return 0;
}


// Address: 0x27d91c0 | Name: FT_Outline_Get_CBox
void __fastcall FT_Outline_Get_CBox(const FT_Outline_0 *outline, FT_BBox *acbox)
{
  FT_Pos v2; // r9
  FT_Pos v3; // r10
  __int64 n_points; // r8
  FT_Vector *points; // rbx
  FT_Pos x; // r14
  FT_Pos y; // r11
  unsigned __int64 v8; // r8
  FT_Vector *v9; // rdi
  FT_Vector *v10; // rcx
  FT_Pos *p_x; // r13
  FT_Pos v12; // rax
  unsigned __int64 v13; // r15
  FT_Pos v14; // rax
  FT_Pos v15; // rcx
  FT_Pos v16; // r12
  FT_Pos v17; // rbx
  FT_Pos *v18; // rdi
  FT_Pos *v19; // rax
  FT_Pos v20; // rdi
  FT_Pos v21; // rcx
  FT_Pos v22; // rdx
  FT_Pos v23; // rax
  FT_Pos v24; // rdi

  if ( outline && acbox )
  {
    n_points = outline->n_points;
    if ( outline->n_points )
    {
      points = outline->points;
      x = points->x;
      y = points->y;
      if ( (int)n_points < 2 )
      {
        v12 = points->y;
        v16 = points->x;
        v3 = v12;
        v2 = points->x;
      }
      else
      {
        v8 = (unsigned __int64)&points[n_points];
        v9 = points + 2;
        v10 = points + 2;
        if ( v8 > (unsigned __int64)&points[2] )
          v10 = (FT_Vector *)v8;
        p_x = &points[1].x;
        v12 = ~(unsigned __int64)points;
        v13 = (unsigned __int64)&v10[-1] + ~(unsigned __int64)points;
        if ( (v13 & 0x10) == 0 )
        {
          v14 = points[1].x;
          v2 = points->x;
          if ( v14 <= x )
            v2 = points[1].x;
          v15 = points[1].y;
          v16 = points->x;
          if ( v14 >= x )
            v16 = points[1].x;
          v3 = points->y;
          if ( v15 <= y )
            v3 = points[1].y;
          v17 = points->y;
          if ( v15 >= y )
            v17 = v15;
          x = v2;
          y = v3;
          v12 = v17;
          if ( v13 < 0x10 )
            goto LABEL_39;
          goto LABEL_21;
        }
        v9 = points + 1;
        v16 = points->x;
        p_x = &points->x;
        v17 = points->y;
        if ( v13 >= 0x10 )
        {
LABEL_21:
          v18 = &v9[1].x;
          v2 = x;
          v3 = y;
          do
          {
            v19 = p_x;
            p_x = v18;
            v20 = *(v18 - 2);
            v21 = v2;
            if ( v20 <= v2 )
              v21 = v20;
            v22 = v19[3];
            v23 = v16;
            if ( v20 >= v16 )
              v23 = v20;
            v16 = *p_x;
            v24 = v3;
            if ( v22 <= v3 )
              v24 = v22;
            if ( v22 >= v17 )
              v17 = v22;
            v2 = *p_x;
            if ( v16 > v21 )
              v2 = v21;
            if ( v16 < v23 )
              v16 = v23;
            v12 = p_x[1];
            v3 = v12;
            if ( v12 > v24 )
              v3 = v24;
            if ( v12 < v17 )
              v12 = v17;
            v18 = p_x + 4;
            v17 = v12;
          }
          while ( (unsigned __int64)(p_x + 2) < v8 );
        }
      }
    }
    else
    {
      v12 = 0;
      v16 = 0;
      v3 = 0;
      v2 = 0;
    }
LABEL_39:
    acbox->xMin = v2;
    acbox->xMax = v16;
    acbox->yMin = v3;
    acbox->yMax = v12;
  }
}


// Address: 0x27d9330 | Name: FT_Outline_Reverse
void __fastcall FT_Outline_Reverse(FT_Outline_0 *outline)
{
  unsigned __int16 v1; // r9
  __int64 v2; // rax
  __int64 v3; // r8
  FT_Vector *points; // rcx
  FT_Vector *v5; // rsi
  unsigned __int64 v6; // rcx
  bool v7; // cf
  char *tags; // rsi
  unsigned __int64 v9; // rcx
  char *v10; // rsi
  char v11; // al
  FT_Vector v12; // [rsp+0h] [rbp-18h]

  if ( outline )
  {
    if ( outline->n_contours > 0 )
    {
      v1 = 0;
      v2 = 0;
      do
      {
        v3 = outline->contours[v1];
        if ( v2 < v3 )
        {
          points = outline->points;
          v5 = &points[v3];
          v6 = (unsigned __int64)&points[v2 + 1];
          do
          {
            v12 = *(FT_Vector *)(v6 - 16);
            *(FT_Vector *)(v6 - 16) = *v5;
            *v5-- = v12;
            v7 = v6 < (unsigned __int64)v5;
            v6 += 16LL;
          }
          while ( v7 );
          if ( v2 < v3 )
          {
            tags = outline->tags;
            v9 = (unsigned __int64)&tags[v2 + 1];
            v10 = &tags[v3];
            do
            {
              v11 = *(_BYTE *)(v9 - 1);
              *(_BYTE *)(v9 - 1) = *v10;
              *v10-- = v11;
              v7 = v9++ < (unsigned __int64)v10;
            }
            while ( v7 );
          }
        }
        ++v1;
        v2 = v3 + 1;
      }
      while ( v1 < outline->n_contours );
    }
    LOBYTE(outline->flags) ^= 4u;
  }
}


// Address: 0x27d9400 | Name: FT_Outline_Render
FT_Error __fastcall FT_Outline_Render(FT_Library library, FT_Outline_0 *outline, FT_Raster_Params_0 *params)
{
  FT_ListNode head; // rbx
  FT_Renderer cur_renderer; // rcx
  FT_Error result; // eax
  FT_ListRec *p_next; // rcx

  if ( !library )
    return 33;
  if ( !outline )
    return 20;
  if ( !params )
    return 6;
  head = library->renderers.head;
  cur_renderer = library->cur_renderer;
  params->source = outline;
  if ( !cur_renderer )
    return 19;
  do
  {
    result = cur_renderer->raster_render(cur_renderer->raster, params);
    if ( (_BYTE)result != 19 )
      break;
    p_next = (FT_ListRec *)&head->next;
    if ( !head )
      p_next = &library->renderers;
    head = p_next->head;
    if ( !p_next->head )
      break;
    while ( 1 )
    {
      cur_renderer = (FT_Renderer)head->data;
      if ( cur_renderer->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
        break;
      head = head->next;
      if ( !head )
        return result;
    }
  }
  while ( cur_renderer );
  return result;
}


// Address: 0x27d94a0 | Name: FT_Outline_Get_Bitmap
FT_Error __fastcall FT_Outline_Get_Bitmap(FT_Library library, FT_Outline_0 *outline, const FT_Bitmap *abitmap)
{
  unsigned __int8 pixel_mode; // al
  int v4; // ecx
  FT_ListNode head; // rbx
  FT_Renderer cur_renderer; // rcx
  FT_Error result; // eax
  FT_ListRec *p_next; // rcx
  _QWORD v9[2]; // [rsp+0h] [rbp-78h] BYREF
  int v10; // [rsp+10h] [rbp-68h]

  if ( !abitmap )
    return 6;
  v9[0] = abitmap;
  v10 = 0;
  pixel_mode = abitmap->pixel_mode;
  if ( pixel_mode <= 6u )
  {
    v4 = 100;
    v10 = _bittest(&v4, pixel_mode);
  }
  if ( !library )
    return 33;
  if ( !outline )
    return 20;
  head = library->renderers.head;
  cur_renderer = library->cur_renderer;
  v9[1] = outline;
  if ( !cur_renderer )
    return 19;
  do
  {
    result = cur_renderer->raster_render(cur_renderer->raster, (const FT_Raster_Params *)v9);
    if ( (_BYTE)result != 19 )
      break;
    p_next = (FT_ListRec *)&head->next;
    if ( !head )
      p_next = &library->renderers;
    head = p_next->head;
    if ( !p_next->head )
      break;
    while ( 1 )
    {
      cur_renderer = (FT_Renderer)head->data;
      if ( cur_renderer->glyph_format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
        break;
      head = head->next;
      if ( !head )
        return result;
    }
  }
  while ( cur_renderer );
  return result;
}


// Address: 0x27d9580 | Name: FT_Outline_Embolden
FT_Error __fastcall FT_Outline_Embolden(FT_Outline_0 *outline, FT_Pos strength)
{
  return FT_Outline_EmboldenXY(outline, strength, strength);
}


// Address: 0x27d9590 | Name: FT_Outline_EmboldenXY
FT_Error __fastcall FT_Outline_EmboldenXY(FT_Outline_0 *outline, FT_Pos xstrength, FT_Pos ystrength)
{
  FT_Outline_0 *v3; // rbp
  FT_Error v4; // ebx
  FT_Orientation Orientation; // eax
  short n_contours; // dx
  FT_Vector *points; // r14
  FT_Pos v9; // rdi
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // r13d
  short v13; // cx
  int v14; // ebx
  int v15; // ebp
  int v16; // r15d
  int v17; // r12d
  __int64 v18; // r9
  __int64 v19; // rcx
  FT_Pos v20; // r10
  FT_Pos v21; // rsi
  FT_Pos x; // r8
  FT_Pos y; // r11
  __int64 v24; // rax
  __int64 v25; // rbp
  __int64 v26; // rsi
  FT_Pos v27; // r11
  FT_Pos v28; // r8
  FT_Pos v29; // r10
  FT_Pos v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // rcx
  __int64 v34; // r11
  unsigned __int64 v35; // rbp
  int v36; // r9d
  __int64 v37; // rdx
  FT_Pos v38; // rsi
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rbp
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rsi
  FT_Pos v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rdi
  int v48; // r8d
  __int64 v49; // rax
  FT_Pos v50; // rcx
  __int64 v51; // rax
  FT_Pos v52; // rcx
  FT_Pos v53; // rbp
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // rdx
  FT_Pos v58; // [rsp+8h] [rbp-F0h]
  __int64 v59; // [rsp+10h] [rbp-E8h]
  FT_Pos v60; // [rsp+10h] [rbp-E8h]
  FT_Pos v61; // [rsp+18h] [rbp-E0h]
  FT_Pos v62; // [rsp+18h] [rbp-E0h]
  int v63; // [rsp+20h] [rbp-D8h]
  FT_Pos v64; // [rsp+20h] [rbp-D8h]
  __int64 v65; // [rsp+28h] [rbp-D0h]
  int v66; // [rsp+34h] [rbp-C4h]
  FT_Vector vector; // [rsp+40h] [rbp-B8h] BYREF
  FT_Pos v68; // [rsp+50h] [rbp-A8h]
  FT_Pos v69; // [rsp+58h] [rbp-A0h]
  __int64 v70; // [rsp+60h] [rbp-98h]
  FT_Orientation v71; // [rsp+6Ch] [rbp-8Ch]
  FT_Pos v72; // [rsp+70h] [rbp-88h]
  FT_Outline_0 *v73; // [rsp+78h] [rbp-80h]
  __int64 v74; // [rsp+80h] [rbp-78h]
  __int64 v75; // [rsp+88h] [rbp-70h]
  FT_Pos v76; // [rsp+90h] [rbp-68h]
  FT_Pos v77; // [rsp+98h] [rbp-60h]
  __int64 v78; // [rsp+A0h] [rbp-58h]
  __int64 v79; // [rsp+A8h] [rbp-50h]
  __int64 v80; // [rsp+B0h] [rbp-48h]
  FT_Pos v81; // [rsp+B8h] [rbp-40h]
  __int64 v82; // [rsp+C0h] [rbp-38h]

  v68 = ystrength;
  if ( !outline )
    return 20;
  v3 = outline;
  v4 = 0;
  if ( (unsigned __int64)(xstrength + 1) > 2 || (unsigned __int64)(v68 + 1) >= 3 )
  {
    Orientation = FT_Outline_Get_Orientation(outline);
    if ( Orientation == FT_Orientation_::FT_ORIENTATION_NONE )
    {
      v4 = 6;
      if ( !outline->n_contours )
        return 0;
      return v4;
    }
    n_contours = outline->n_contours;
    if ( outline->n_contours <= 0 )
      return v4;
    v71 = Orientation;
    points = outline->points;
    v79 = (int)(xstrength / 2);
    v9 = xstrength / -2;
    v77 = xstrength;
    v81 = xstrength / 2;
    if ( xstrength >= -1 )
      v9 = xstrength / 2;
    v76 = v9;
    v10 = v68 / -2;
    if ( v68 >= -1 )
      v10 = v68 / 2;
    v75 = v10;
    v80 = v68 / 2;
    v78 = (int)(v68 / 2);
    v11 = 0;
    v12 = 0;
    v73 = v3;
    while ( 1 )
    {
      v13 = v3->contours[v11];
      v14 = v13;
      if ( v12 != v13 && (unsigned __int16)v13 != 0xFFFF )
        break;
LABEL_95:
      ++v11;
      v12 = v14 + 1;
      if ( v11 >= n_contours )
        return 0;
    }
    v74 = v11;
    v15 = -1;
    v16 = v12;
    v17 = v13;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    x = 0;
    y = 0;
    v66 = v14;
    while ( 1 )
    {
      v65 = v19;
      if ( v16 == v15 )
      {
        vector.x = v20;
        vector.y = v21;
        v24 = v18;
        if ( v19 )
          goto LABEL_21;
      }
      else
      {
        v64 = x;
        v60 = y;
        v62 = v20;
        v40 = v18;
        vector = (FT_Vector)_mm_sub_epi64(
                              _mm_loadu_si128((const __m128i *)&points[v16]),
                              _mm_loadu_si128((const __m128i *)&points[v17]));
        LODWORD(v24) = FT_Vector_NormLen(&vector);
        if ( !(_DWORD)v24 )
        {
          v18 = v40;
          v14 = v66;
          v20 = v62;
          v19 = v65;
          y = v60;
          x = v64;
          goto LABEL_90;
        }
        v24 = (unsigned int)v24;
        v18 = v40;
        v14 = v66;
        v20 = v62;
        v19 = v65;
        y = v60;
        x = v64;
        if ( v65 )
        {
LABEL_21:
          v59 = v24;
          if ( v15 < 0 )
            v21 = y;
          v58 = v21;
          if ( v15 < 0 )
            v20 = x;
          v61 = v20;
          if ( v15 < 0 )
            v18 = v19;
          v70 = v18;
          if ( v15 < 0 )
            v15 = v17;
          v63 = v15;
          v69 = (int)x;
          v25 = (int)y;
          v26 = (int)((unsigned __int64)((((int)x * (__int64)SLODWORD(vector.x)) >> 63)
                                       + (int)x * (__int64)SLODWORD(vector.x)
                                       + 0x8000) >> 16)
              + (__int64)(int)((unsigned __int64)((((int)y * (__int64)SLODWORD(vector.y)) >> 63)
                                                + (int)y * (__int64)SLODWORD(vector.y)
                                                + 0x8000) >> 16);
          if ( v26 < -61439 )
          {
            v41 = 0;
            v42 = 0;
            x = vector.x;
            y = vector.y;
            v18 = v70;
            v21 = v58;
            if ( v17 != v16 )
              goto LABEL_85;
          }
          else
          {
            v27 = vector.y + y;
            v72 = vector.x;
            v28 = vector.x + x;
            v29 = -v27;
            v30 = -v28;
            v31 = v69 * SLODWORD(vector.y);
            v32 = (int)((unsigned __int64)((v31 >> 63) + v31 + 0x8000) >> 16)
                - (__int64)(int)((unsigned __int64)(((v25 * SLODWORD(vector.x)) >> 63)
                                                  + v25 * SLODWORD(vector.x)
                                                  + 0x8000) >> 16);
            if ( v71 == FT_Orientation_::FT_ORIENTATION_TRUETYPE )
              v30 = v28;
            v69 = v30;
            if ( v71 )
            {
              v29 = v27;
              v32 = (int)((unsigned __int64)(((v25 * SLODWORD(vector.x)) >> 63) + v25 * SLODWORD(vector.x) + 0x8000) >> 16)
                  - (__int64)(int)((unsigned __int64)((v31 >> 63) + v31 + 0x8000) >> 16);
            }
            v33 = v65;
            if ( v65 > v59 )
              v33 = v59;
            v82 = (int)((unsigned __int64)((int)v33 * (__int64)((int)v26 + 0x10000)
                                         + (((int)v33 * (__int64)((int)v26 + 0x10000)) >> 63)
                                         + 0x8000) >> 16);
            if ( (int)((unsigned __int64)(v79 * (int)v32 + ((v79 * (int)v32) >> 63) + 0x8000) >> 16) <= v82 )
            {
              v43 = v26 + 0x10000;
              v36 = 1 - 2 * (v29 >= 0);
              if ( v77 >= -1 )
                v36 = 2 * (v29 >= 0) - 1;
              v44 = v26 + 0x10000;
              if ( v43 )
              {
                v45 = -v29;
                if ( -v29 < 1 )
                  v45 = v29;
                v39 = (v76 * v45 + (v43 >> 1)) / v43;
              }
              else
              {
                v39 = 0x7FFFFFFF;
              }
            }
            else
            {
              v34 = v26 + 0x10000;
              v35 = -v32;
              if ( -v32 < 1 )
                v35 = v32;
              v36 = 1 - 2 * (v29 >= 0);
              if ( v32 >= 0 )
                v36 = 2 * (v29 >= 0) - 1;
              if ( v35 )
              {
                v37 = -v33;
                if ( -v33 < 1 )
                  v37 = v33;
                v38 = -v29;
                if ( -v29 < 1 )
                  v38 = v29;
                v39 = (v37 * v38 + (v35 >> 1)) / v35;
              }
              else
              {
                v39 = 0x7FFFFFFF;
              }
              v44 = v34;
            }
            v42 = -v39;
            if ( v36 >= 0 )
              v42 = v39;
            if ( (int)((unsigned __int64)(v78 * (int)v32 + ((v78 * (int)v32) >> 63) + 0x8000) >> 16) > v82 )
            {
              v46 = v32;
              v47 = -v32;
              if ( v47 < 1 )
                v47 = v46;
              v48 = 1 - 2 * (v69 >= 0);
              if ( v46 >= 0 )
                v48 = 2 * (v69 >= 0) - 1;
              v18 = v70;
              v20 = v61;
              if ( v47 )
              {
                v49 = -v33;
                if ( -v33 < 1 )
                  v49 = v33;
                v50 = -v69;
                if ( -v69 < 1 )
                  v50 = v69;
                v51 = (v49 * v50 + ((unsigned __int64)v47 >> 1)) / v47;
                goto LABEL_82;
              }
LABEL_81:
              v51 = 0x7FFFFFFF;
              goto LABEL_82;
            }
            v48 = 1 - 2 * (v69 >= 0);
            if ( v68 >= -1 )
              v48 = 2 * (v69 >= 0) - 1;
            v18 = v70;
            v20 = v61;
            if ( !v44 )
              goto LABEL_81;
            v52 = -v69;
            if ( -v69 < 1 )
              v52 = v69;
            v51 = (v75 * v52 + (v44 >> 1)) / v44;
LABEL_82:
            v21 = v58;
            y = vector.y;
            v41 = -v51;
            if ( v48 >= 0 )
              v41 = v51;
            x = v72;
            if ( v17 != v16 )
            {
LABEL_85:
              v53 = v81 + v42;
              v54 = v80 + v41;
              do
              {
                v55 = v17;
                v56 = v17;
                points[v56].x += v53;
                points[v56].y += v54;
                ++v17;
                if ( v55 >= v14 )
                  v17 = v12;
              }
              while ( v17 != v16 );
            }
          }
          v19 = v59;
          v17 = v16;
          v15 = v63;
          goto LABEL_90;
        }
      }
      x = vector.x;
      y = vector.y;
      v19 = v24;
      v17 = v16;
LABEL_90:
      if ( v16++ >= v14 )
        v16 = v12;
      if ( v16 == v17 || v17 == v15 )
      {
        v3 = v73;
        n_contours = v73->n_contours;
        v11 = v74;
        goto LABEL_95;
      }
    }
  }
  return v4;
}


// Address: 0x27d9be0 | Name: FT_Outline_Get_Orientation
FT_Orientation __fastcall FT_Outline_Get_Orientation(FT_Outline_0 *outline)
{
  FT_Pos v1; // r10
  __int64 v2; // r11
  FT_Orientation result; // eax
  __int64 n_points; // r9
  FT_Vector *points; // rbp
  unsigned __int64 v6; // r9
  FT_Pos x; // r12
  FT_Pos y; // r15
  FT_Vector *v9; // rbx
  FT_Vector *v10; // rcx
  FT_Vector *v11; // r13
  signed __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  FT_Pos v14; // rcx
  FT_Pos v15; // rdx
  __int64 v16; // r14
  FT_Pos v17; // rcx
  FT_Vector *v18; // rbx
  FT_Vector *v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rbp
  FT_Pos v22; // rsi
  __int64 v23; // rdx
  signed __int64 v24; // rbx
  int v25; // eax
  int v26; // ecx
  __int64 n_contours; // r9
  unsigned int v28; // r12d
  signed int v29; // r12d
  unsigned int v30; // r13d
  __int64 v31; // r15
  signed int v32; // r13d
  short *contours; // r10
  __int64 v34; // rdi
  int v35; // eax
  __int64 v36; // r14
  __int64 v37; // r8
  __int64 v38; // rbx
  __int64 v39; // rdx
  __int64 *p_y; // rsi
  __int64 v41; // r11
  __int64 v42; // rbp
  FT_Vector *v43; // [rsp+0h] [rbp-40h]

  result = FT_Orientation_::FT_ORIENTATION_TRUETYPE;
  if ( !outline )
    return result;
  n_points = outline->n_points;
  if ( n_points <= 0 )
    return result;
  result = FT_Orientation_::FT_ORIENTATION_NONE;
  if ( (unsigned __int16)n_points == 1 )
    return result;
  points = outline->points;
  v6 = (unsigned __int64)&points[n_points];
  x = points->x;
  y = points->y;
  v9 = points + 2;
  v10 = points + 2;
  if ( v6 > (unsigned __int64)&points[2] )
    v10 = (FT_Vector *)v6;
  v11 = points + 1;
  v12 = ~(unsigned __int64)points;
  v13 = (unsigned __int64)&v10[-1] + ~(unsigned __int64)points;
  v43 = outline->points;
  if ( (v13 & 0x10) == 0 )
  {
    v14 = points[1].x;
    v2 = points->x;
    if ( v14 <= x )
      v2 = points[1].x;
    v15 = points[1].y;
    v16 = points->x;
    if ( v14 >= x )
      v16 = points[1].x;
    v1 = points->y;
    if ( v15 <= y )
      v1 = points[1].y;
    v17 = points->y;
    if ( v15 >= y )
      v17 = points[1].y;
    x = v2;
    y = v1;
    v12 = v17;
    if ( v13 < 0x10 )
      goto LABEL_36;
    goto LABEL_18;
  }
  v9 = points + 1;
  v16 = points->x;
  v11 = outline->points;
  v17 = points->y;
  if ( v13 >= 0x10 )
  {
LABEL_18:
    v18 = v9 + 1;
    v2 = x;
    v1 = y;
    do
    {
      v19 = v11;
      v11 = v18;
      v20 = v18[-1].x;
      v21 = v2;
      if ( v20 <= v2 )
        v21 = v20;
      v22 = v19[1].y;
      v23 = v16;
      if ( v20 >= v16 )
        v23 = v20;
      v16 = v11->x;
      v24 = v1;
      if ( v22 <= v1 )
        v24 = v22;
      if ( v22 >= v17 )
        v17 = v22;
      v2 = v11->x;
      if ( v16 > v21 )
        v2 = v21;
      if ( v16 < v23 )
        v16 = v23;
      v12 = v11->y;
      v1 = v12;
      if ( v12 > v24 )
        v1 = v24;
      if ( v12 < v17 )
        v12 = v17;
      v18 = v11 + 2;
      v17 = v12;
    }
    while ( (unsigned __int64)&v11[1] < v6 );
  }
LABEL_36:
  if ( v2 != v16 && v12 != v1 )
  {
    v25 = -(int)v16;
    v26 = -(int)v2;
    if ( v2 >= 0 )
      v26 = v2;
    if ( v16 >= 0 )
      v25 = v16;
    n_contours = outline->n_contours;
    if ( n_contours <= 0 )
      return FT_Orientation_::FT_ORIENTATION_NONE;
    _BitScanReverse(&v28, v26 | v25);
    v29 = (v28 ^ 0xFFFFFFE0) + 18;
    _BitScanReverse(&v30, v12 - v1);
    v31 = 0;
    v32 = (v30 ^ 0xFFFFFFE0) + 18;
    if ( v32 < 0 )
      LOBYTE(v32) = 0;
    if ( v29 < 0 )
      LOBYTE(v29) = 0;
    contours = outline->contours;
    v34 = 0;
    v35 = 0;
    do
    {
      v36 = contours[v31];
      if ( v35 <= (int)v36 )
      {
        v37 = v43[v36].y >> v32;
        v38 = v43[v36].x >> v29;
        v39 = v35 - 1LL;
        p_y = &v43[v35].y;
        do
        {
          v41 = *(p_y - 1) >> v29;
          v42 = *p_y >> v32;
          v34 += (v42 - v37) * (v41 + v38);
          ++v39;
          p_y += 2;
          v38 = v41;
          v37 = v42;
        }
        while ( v39 < contours[v31] );
      }
      v35 = v36 + 1;
      ++v31;
    }
    while ( v31 < n_contours );
    result = FT_Orientation_::FT_ORIENTATION_POSTSCRIPT;
    if ( v34 <= 0 )
    {
      result = FT_Orientation_::FT_ORIENTATION_TRUETYPE;
      if ( !v34 )
        return FT_Orientation_::FT_ORIENTATION_NONE;
    }
  }
  return result;
}


