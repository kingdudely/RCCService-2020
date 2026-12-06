// Address: 0x27d29d0 | Name: FT_GlyphLoader_New
FT_Error __fastcall FT_GlyphLoader_New(FT_Memory memory, FT_GlyphLoader *aloader)
{
  char *v2; // rax

  v2 = (char *)memory->alloc(memory, 176);
  if ( !v2 )
    return 64;
  *(_OWORD *)(v2 + 152) = 0;
  *(_OWORD *)(v2 + 136) = 0;
  *(_OWORD *)(v2 + 120) = 0;
  *(_OWORD *)(v2 + 104) = 0;
  *(_OWORD *)(v2 + 88) = 0;
  *(_OWORD *)(v2 + 72) = 0;
  *(_OWORD *)(v2 + 56) = 0;
  *(_OWORD *)(v2 + 40) = 0;
  *(_OWORD *)(v2 + 24) = 0;
  *(_OWORD *)(v2 + 8) = 0;
  *((_QWORD *)v2 + 21) = 0;
  *(_QWORD *)v2 = memory;
  *aloader = (FT_GlyphLoader)v2;
  return 0;
}


// Address: 0x27d2aa0 | Name: FT_GlyphLoader_Rewind
void __fastcall FT_GlyphLoader_Rewind(FT_GlyphLoader loader)
{
  __int128 v1; // xmm1

  *(_DWORD *)&loader->base.outline.n_contours = 0;
  loader->base.num_subglyphs = 0;
  v1 = *(_OWORD *)&loader->base.outline.flags;
  *(_OWORD *)&loader->current.outline.tags = *(_OWORD *)&loader->base.outline.tags;
  *(_OWORD *)&loader->current.outline.flags = v1;
  loader->current.subglyphs = loader->base.subglyphs;
  *(_DWORD *)&loader->current.outline.n_contours = *(_DWORD *)&loader->base.outline.n_contours;
  *(_QWORD *)(&loader->current.outline.n_points + 1) = *(_QWORD *)(&loader->base.outline.n_points + 1);
  HIDWORD(loader->current.outline.points) = HIDWORD(loader->base.outline.points);
  loader->current.extra_points2 = loader->base.extra_points2;
  loader->current.num_subglyphs = loader->base.num_subglyphs;
  *(&loader->current.num_subglyphs + 1) = *(&loader->base.num_subglyphs + 1);
}


// Address: 0x27d2b00 | Name: FT_GlyphLoader_Reset
void __fastcall FT_GlyphLoader_Reset(FT_GlyphLoader loader)
{
  FT_Memory memory; // r14
  __int64 v2; // rax
  FT_Vector *extra_points; // rcx

  memory = loader->memory;
  if ( loader->base.outline.points )
    ((void (__fastcall *)(FT_Memory))memory->free)(loader->memory);
  loader->base.outline.points = 0;
  if ( loader->base.outline.tags )
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  loader->base.outline.tags = 0;
  if ( loader->base.outline.contours )
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  loader->base.outline.contours = 0;
  if ( loader->base.extra_points )
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  loader->base.extra_points = 0;
  if ( loader->base.subglyphs )
    ((void (__fastcall *)(FT_Memory))memory->free)(memory);
  loader->base.subglyphs = 0;
  loader->base.extra_points2 = 0;
  *(_QWORD *)&loader->max_points = 0;
  loader->max_subglyphs = 0;
  *(_DWORD *)&loader->base.outline.n_contours = 0;
  loader->base.num_subglyphs = 0;
  v2 = *(_QWORD *)&loader->base.outline.flags;
  extra_points = loader->base.extra_points;
  *(_OWORD *)&loader->current.outline.tags = *(_OWORD *)&loader->base.outline.tags;
  *(_QWORD *)&loader->current.outline.flags = v2;
  loader->current.extra_points = extra_points;
  *(_DWORD *)&loader->current.outline.n_contours = *(_DWORD *)&loader->base.outline.n_contours;
  *(_QWORD *)(&loader->current.outline.n_points + 1) = *(_QWORD *)(&loader->base.outline.n_points + 1);
  HIDWORD(loader->current.outline.points) = HIDWORD(loader->base.outline.points);
  loader->current.extra_points2 = loader->base.extra_points2;
  loader->current.num_subglyphs = loader->base.num_subglyphs;
  *(&loader->current.num_subglyphs + 1) = *(&loader->base.num_subglyphs + 1);
  loader->current.subglyphs = 0;
}


// Address: 0x27d2c20 | Name: FT_GlyphLoader_Done
void __fastcall FT_GlyphLoader_Done(FT_GlyphLoader loader)
{
  FT_Memory memory; // r14
  __int128 v2; // xmm0

  if ( loader )
  {
    memory = loader->memory;
    if ( loader->base.outline.points )
      ((void (__fastcall *)(FT_Memory))memory->free)(loader->memory);
    loader->base.outline.points = 0;
    if ( loader->base.outline.tags )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    loader->base.outline.tags = 0;
    if ( loader->base.outline.contours )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    loader->base.outline.contours = 0;
    if ( loader->base.extra_points )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    loader->base.extra_points = 0;
    if ( loader->base.subglyphs )
      ((void (__fastcall *)(FT_Memory))memory->free)(memory);
    loader->base.subglyphs = 0;
    loader->base.extra_points2 = 0;
    *(_QWORD *)&loader->max_points = 0;
    loader->max_subglyphs = 0;
    *(_DWORD *)&loader->base.outline.n_contours = 0;
    loader->base.num_subglyphs = 0;
    v2 = *(_OWORD *)&loader->base.outline.tags;
    *(_QWORD *)&loader->current.outline.flags = *(_QWORD *)&loader->base.outline.flags;
    loader->current.extra_points = loader->base.extra_points;
    *(_OWORD *)&loader->current.outline.tags = v2;
    loader->current.extra_points2 = loader->base.extra_points2;
    loader->current.num_subglyphs = loader->base.num_subglyphs;
    *(&loader->current.num_subglyphs + 1) = *(&loader->base.num_subglyphs + 1);
    *(_DWORD *)&loader->current.outline.n_contours = *(_DWORD *)&loader->base.outline.n_contours;
    *(_QWORD *)(&loader->current.outline.n_points + 1) = *(_QWORD *)(&loader->base.outline.n_points + 1);
    HIDWORD(loader->current.outline.points) = HIDWORD(loader->base.outline.points);
    loader->current.subglyphs = 0;
    memory->free(memory, loader);
  }
}


// Address: 0x27d2d40 | Name: FT_GlyphLoader_CreateExtra
FT_Error __fastcall FT_GlyphLoader_CreateExtra(FT_GlyphLoader loader)
{
  FT_UInt max_points; // eax
  FT_Error v2; // r14d
  __int64 v3; // r12
  FT_Error v4; // eax
  __int64 v5; // r12
  FT_Vector *v6; // rax
  FT_Vector *v7; // r15
  FT_Vector *v8; // rax
  __int64 n_points; // rcx

  max_points = loader->max_points;
  v2 = 0;
  v3 = 2 * max_points;
  if ( !(_DWORD)v3 )
  {
    v7 = 0;
    goto LABEL_6;
  }
  v4 = 10;
  if ( (unsigned int)v3 > 0x7FFFFFF )
  {
LABEL_8:
    loader->base.extra_points = 0;
    return v4;
  }
  v5 = 16 * v3;
  v6 = (FT_Vector *)loader->memory->alloc(loader->memory, v5);
  if ( !v6 )
  {
    v4 = 64;
    goto LABEL_8;
  }
  v7 = v6;
  memset(v6, 0, v5);
  memset(v7, 0, v5);
  max_points = loader->max_points;
LABEL_6:
  loader->base.extra_points = v7;
  loader->use_extra = 1;
  v8 = &v7[max_points];
  loader->base.extra_points2 = v8;
  n_points = loader->base.outline.n_points;
  loader->current.outline.points = &loader->base.outline.points[n_points];
  loader->current.outline.tags = &loader->base.outline.tags[n_points];
  loader->current.outline.contours = &loader->base.outline.contours[loader->base.outline.n_contours];
  loader->current.extra_points = &v7[n_points];
  loader->current.extra_points2 = &v8[n_points];
  return v2;
}


// Address: 0x27d2f40 | Name: FT_GlyphLoader_CheckPoints
FT_Error __fastcall FT_GlyphLoader_CheckPoints(FT_GlyphLoader loader, FT_UInt n_points, FT_UInt n_contours)
{
  __int64 v3; // rcx
  FT_Memory memory; // rdi
  FT_UInt v7; // ebp
  __int64 max_points; // rax
  FT_UInt v9; // ebp
  FT_Error v10; // r15d
  FT_Vector *points; // r14
  FT_Vector *v12; // r12
  __int64 v13; // rax
  int v14; // r15d
  __int64 max_contours; // r12
  int v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // r13d
  FT_UInt v19; // r13d
  short *v20; // rax
  short *v21; // rbp
  short *contours; // r14
  int v23; // r15d
  FT_Vector *v24; // rax
  char *tags; // r14
  char *v26; // r12
  __int64 v27; // rax
  int v28; // r15d
  char *v29; // rax
  __int64 v30; // rax
  FT_Vector *extra_points; // r14
  __int64 v32; // rdx
  __int64 v33; // rax
  FT_Vector *v34; // r12
  int v35; // r15d
  short *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  size_t v39; // r14
  FT_Vector *v40; // rax
  FT_Memory v41; // rbp
  __int64 v42; // rax
  FT_Vector *v43; // rcx
  __int64 v45; // [rsp+0h] [rbp-58h]

  memory = loader->memory;
  v7 = loader->current.outline.n_points + n_points + loader->base.outline.n_points;
  max_points = loader->max_points;
  if ( v7 <= (unsigned int)max_points )
  {
    v3 = 0;
    goto LABEL_11;
  }
  v9 = (v7 + 7) & 0xFFFFFFF8;
  v10 = 10;
  if ( v9 > 0x7FFF )
    return v10;
  points = loader->base.outline.points;
  v45 = loader->max_points;
  if ( v9 )
  {
    if ( (_DWORD)max_points )
    {
      v12 = (FT_Vector *)memory->realloc(memory, 16 * max_points, 16LL * v9, points);
      v13 = v45;
      v14 = v12 == 0;
      if ( !v12 )
        v12 = points;
      v10 = v14 << 6;
      if ( v9 <= (unsigned int)v45 )
        goto LABEL_29;
    }
    else
    {
      v24 = (FT_Vector *)memory->alloc(memory, 16LL * v9);
      if ( !v24 )
      {
        loader->base.outline.points = 0;
        goto LABEL_77;
      }
      v12 = v24;
      v10 = 0;
      memset(v24, 0, 16LL * v9);
      v13 = v45;
      if ( v9 <= (unsigned int)v45 )
        goto LABEL_29;
    }
    if ( !v10 )
    {
      memset(&v12[v13], 0, 16 * (v9 - v13));
      loader->base.outline.points = v12;
      goto LABEL_30;
    }
  }
  else
  {
    if ( points )
      memory->free(memory, points);
    v10 = 0;
    v12 = 0;
  }
LABEL_29:
  loader->base.outline.points = v12;
  if ( v10 )
    goto LABEL_78;
LABEL_30:
  tags = loader->base.outline.tags;
  if ( !v9 )
  {
    if ( tags )
      memory->free(memory, loader->base.outline.tags);
    v10 = 0;
    v26 = 0;
    goto LABEL_47;
  }
  if ( !(_DWORD)v45 )
  {
    v29 = (char *)memory->alloc(memory, v9);
    if ( !v29 )
    {
      loader->base.outline.tags = 0;
      goto LABEL_77;
    }
    v26 = v29;
    v10 = 0;
    memset(v29, 0, v9);
LABEL_47:
    v27 = v45;
    if ( v9 > (unsigned int)v45 )
      goto LABEL_35;
LABEL_48:
    loader->base.outline.tags = v26;
    if ( v10 )
      goto LABEL_78;
    if ( !loader->use_extra )
      goto LABEL_73;
    goto LABEL_50;
  }
  v26 = (char *)memory->realloc(memory, v45, v9, loader->base.outline.tags);
  v27 = v45;
  v28 = v26 == 0;
  if ( !v26 )
    v26 = tags;
  v10 = v28 << 6;
  if ( v9 <= (unsigned int)v45 )
    goto LABEL_48;
LABEL_35:
  if ( v10 )
    goto LABEL_48;
  memset(&v26[v27], 0, v9 - v27);
  loader->base.outline.tags = v26;
  if ( !loader->use_extra )
    goto LABEL_73;
LABEL_50:
  v30 = (unsigned int)(2 * v45);
  extra_points = loader->base.extra_points;
  v32 = 2 * v9;
  if ( 2 * v9 )
  {
    if ( (_DWORD)v30 )
    {
      v33 = (__int64)memory->realloc(memory, 16 * v30, 16 * v32, loader->base.extra_points);
      v32 = 2 * v9;
      v34 = (FT_Vector *)v33;
      v30 = (unsigned int)(2 * v45);
      v35 = v34 == 0;
      if ( !v34 )
        v34 = extra_points;
      v10 = v35 << 6;
      if ( (unsigned int)v32 <= (unsigned int)v30 )
        goto LABEL_71;
    }
    else
    {
      v39 = 16 * v32;
      v40 = (FT_Vector *)memory->alloc(memory, 16 * v32);
      if ( !v40 )
      {
        loader->base.extra_points = 0;
        goto LABEL_77;
      }
      v34 = v40;
      v10 = 0;
      memset(v40, 0, v39);
      v30 = (unsigned int)(2 * v45);
      v32 = 2 * v9;
      if ( 2 * v9 <= 2 * (int)v45 )
        goto LABEL_71;
    }
  }
  else
  {
    if ( extra_points )
    {
      memory->free(memory, loader->base.extra_points);
      v32 = 2 * v9;
      v30 = (unsigned int)(2 * v45);
    }
    v10 = 0;
    v34 = 0;
    if ( (unsigned int)v32 <= (unsigned int)v30 )
    {
LABEL_71:
      loader->base.extra_points = v34;
      if ( v10 )
        goto LABEL_78;
      goto LABEL_72;
    }
  }
  if ( v10 )
    goto LABEL_71;
  memset(&v34[v30], 0, 16 * (v32 - v30));
  loader->base.extra_points = v34;
LABEL_72:
  memmove(&v34[v9], &v34[v45], 16 * v45);
  loader->base.extra_points2 = &loader->base.extra_points[v9];
LABEL_73:
  loader->max_points = v9;
  LOBYTE(v3) = 1;
LABEL_11:
  max_contours = loader->max_contours;
  v16 = loader->base.outline.n_contours;
  v17 = (unsigned int)loader->current.outline.n_contours;
  v18 = v17 + v16 + n_contours;
  if ( v18 <= (unsigned int)max_contours )
  {
    if ( !(_BYTE)v3 )
      return 0;
    contours = loader->base.outline.contours;
    goto LABEL_60;
  }
  v19 = (v18 + 3) & 0xFFFFFFFC;
  v10 = 10;
  if ( v19 > 0x7FFF )
    return v10;
  v20 = loader->base.outline.contours;
  if ( !v19 )
  {
    if ( v20 )
      ((void (__fastcall *)(FT_Memory, short *, __int64, __int64))memory->free)(memory, v20, v17, v3);
    v10 = 0;
    contours = 0;
    goto LABEL_58;
  }
  if ( !(_DWORD)max_contours )
  {
    v36 = (short *)((__int64 (__fastcall *)(FT_Memory, __int64, __int64, __int64))memory->alloc)(
                     memory,
                     2LL * v19,
                     v17,
                     v3);
    if ( v36 )
    {
      contours = v36;
      v10 = 0;
      memset(v36, 0, 2LL * v19);
      goto LABEL_18;
    }
    loader->base.outline.contours = 0;
LABEL_77:
    v10 = 64;
    goto LABEL_78;
  }
  v21 = loader->base.outline.contours;
  contours = (short *)memory->realloc(memory, 2 * max_contours, 2LL * v19, v20);
  v23 = contours == 0;
  if ( !contours )
    contours = v21;
  v10 = v23 << 6;
  if ( v19 > (unsigned int)max_contours )
  {
LABEL_18:
    if ( !v10 )
    {
      memset(&contours[max_contours], 0, 2 * (v19 - max_contours));
      loader->base.outline.contours = contours;
LABEL_59:
      loader->max_contours = v19;
      LOWORD(v16) = loader->base.outline.n_contours;
LABEL_60:
      v37 = loader->base.outline.n_points;
      v38 = v37;
      loader->current.outline.points = &loader->base.outline.points[v37];
      loader->current.outline.tags = &loader->base.outline.tags[v37];
      loader->current.outline.contours = &contours[(__int16)v16];
      v10 = 0;
      if ( loader->use_extra )
      {
        loader->current.extra_points = &loader->base.extra_points[v38];
        loader->current.extra_points2 = &loader->base.extra_points2[v38];
      }
      return v10;
    }
  }
LABEL_58:
  loader->base.outline.contours = contours;
  if ( !v10 )
    goto LABEL_59;
LABEL_78:
  v41 = loader->memory;
  if ( loader->base.outline.points )
    ((void (__fastcall *)(FT_Memory))v41->free)(loader->memory);
  loader->base.outline.points = 0;
  if ( loader->base.outline.tags )
    ((void (__fastcall *)(FT_Memory))v41->free)(v41);
  loader->base.outline.tags = 0;
  if ( loader->base.outline.contours )
    ((void (__fastcall *)(FT_Memory))v41->free)(v41);
  loader->base.outline.contours = 0;
  if ( loader->base.extra_points )
    ((void (__fastcall *)(FT_Memory))v41->free)(v41);
  loader->base.extra_points = 0;
  if ( loader->base.subglyphs )
    ((void (__fastcall *)(FT_Memory))v41->free)(v41);
  loader->base.subglyphs = 0;
  loader->base.extra_points2 = 0;
  *(_QWORD *)&loader->max_points = 0;
  loader->max_subglyphs = 0;
  *(_DWORD *)&loader->base.outline.n_contours = 0;
  loader->base.num_subglyphs = 0;
  v42 = *(_QWORD *)&loader->base.outline.flags;
  v43 = loader->base.extra_points;
  *(_OWORD *)&loader->current.outline.tags = *(_OWORD *)&loader->base.outline.tags;
  *(_QWORD *)&loader->current.outline.flags = v42;
  loader->current.extra_points = v43;
  *(_DWORD *)&loader->current.outline.n_contours = *(_DWORD *)&loader->base.outline.n_contours;
  *(_QWORD *)(&loader->current.outline.n_points + 1) = *(_QWORD *)(&loader->base.outline.n_points + 1);
  HIDWORD(loader->current.outline.points) = HIDWORD(loader->base.outline.points);
  loader->current.extra_points2 = loader->base.extra_points2;
  loader->current.num_subglyphs = loader->base.num_subglyphs;
  *(&loader->current.num_subglyphs + 1) = *(&loader->base.num_subglyphs + 1);
  loader->current.subglyphs = 0;
  return v10;
}


// Address: 0x27d3530 | Name: FT_GlyphLoader_CheckSubGlyphs
FT_Error __fastcall FT_GlyphLoader_CheckSubGlyphs(FT_GlyphLoader loader, FT_UInt n_subs)
{
  FT_UInt v2; // ebx
  __int64 max_subglyphs; // rbp
  FT_Error v4; // r15d
  FT_Memory memory; // rdi
  FT_SubGlyphRec_ *subglyphs; // r13
  __int64 v8; // rbx
  FT_SubGlyphRec_ *v9; // r12
  int v10; // r15d
  FT_SubGlyphRec_ *v11; // rax

  v2 = loader->current.num_subglyphs + loader->base.num_subglyphs + n_subs;
  max_subglyphs = loader->max_subglyphs;
  v4 = 0;
  if ( v2 > (unsigned int)max_subglyphs )
  {
    memory = loader->memory;
    subglyphs = loader->base.subglyphs;
    v8 = (v2 + 1) & 0xFFFFFFFE;
    if ( (_DWORD)v8 )
    {
      v4 = 10;
      if ( (unsigned int)v8 > (unsigned int)&unk_2AAAAAA )
      {
LABEL_4:
        loader->base.subglyphs = subglyphs;
        return v4;
      }
      if ( (_DWORD)max_subglyphs )
      {
        v9 = (FT_SubGlyphRec_ *)memory->realloc(
                                  memory,
                                  48 * max_subglyphs,
                                  48LL * (unsigned int)v8,
                                  loader->base.subglyphs);
        v10 = v9 == 0;
        if ( !v9 )
          v9 = subglyphs;
        v4 = v10 << 6;
        if ( (unsigned int)v8 <= (unsigned int)max_subglyphs )
          goto LABEL_17;
      }
      else
      {
        v11 = (FT_SubGlyphRec_ *)memory->alloc(memory, 48LL * (unsigned int)v8);
        v4 = 0;
        if ( !v11 )
        {
          v4 = 64;
          subglyphs = 0;
          goto LABEL_4;
        }
        v9 = v11;
        memset(v11, 0, 48 * v8);
      }
      if ( !v4 )
      {
        memset(&v9[max_subglyphs], 0, 48 * ((unsigned int)v8 - max_subglyphs));
        loader->base.subglyphs = v9;
        goto LABEL_18;
      }
    }
    else
    {
      if ( subglyphs )
        memory->free(memory, loader->base.subglyphs);
      v4 = 0;
      v9 = 0;
    }
LABEL_17:
    loader->base.subglyphs = v9;
    if ( v4 )
      return v4;
LABEL_18:
    loader->max_subglyphs = v8;
    loader->current.subglyphs = &v9[loader->base.num_subglyphs];
    return 0;
  }
  return v4;
}


// Address: 0x27d3680 | Name: FT_GlyphLoader_Prepare
void __fastcall FT_GlyphLoader_Prepare(FT_GlyphLoader loader)
{
  __int64 n_points; // rcx
  __int64 v2; // rax

  *(_DWORD *)&loader->current.outline.n_contours = 0;
  loader->current.num_subglyphs = 0;
  n_points = loader->base.outline.n_points;
  v2 = n_points;
  loader->current.outline.points = &loader->base.outline.points[n_points];
  loader->current.outline.tags = &loader->base.outline.tags[n_points];
  loader->current.outline.contours = &loader->base.outline.contours[loader->base.outline.n_contours];
  if ( loader->use_extra )
  {
    loader->current.extra_points = &loader->base.extra_points[v2];
    loader->current.extra_points2 = &loader->base.extra_points2[v2];
  }
  loader->current.subglyphs = &loader->base.subglyphs[loader->base.num_subglyphs];
}


// Address: 0x27d3700 | Name: FT_GlyphLoader_Add
void __fastcall FT_GlyphLoader_Add(FT_GlyphLoader loader)
{
  __int64 n_contours; // r9
  unsigned int n_points; // r10d
  short v3; // dx
  short v4; // ax
  FT_UInt v5; // r8d
  short *contours; // rsi
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // r9
  __m128i v10; // xmm0
  __int64 v11; // rcx
  __m128i v12; // xmm2
  __int64 v13; // rcx

  if ( !loader )
    return;
  n_contours = loader->current.outline.n_contours;
  n_points = (unsigned __int16)loader->base.outline.n_points;
  v3 = n_points + loader->current.outline.n_points;
  v4 = n_contours + loader->base.outline.n_contours;
  v5 = loader->current.num_subglyphs + loader->base.num_subglyphs;
  loader->base.outline.n_points = v3;
  loader->base.outline.n_contours = v4;
  loader->base.num_subglyphs = v5;
  if ( n_contours > 0 )
  {
    contours = loader->current.outline.contours;
    v7 = (unsigned int)n_contours;
    if ( (unsigned int)n_contours >= 0x10uLL )
    {
      v9 = n_contours & 0xF;
      v8 = v7 - v9;
      v10 = _mm_shuffle_epi32(_mm_shufflelo_epi16(_mm_cvtsi32_si128(n_points), 224), 0);
      v11 = 0;
      do
      {
        v12 = _mm_add_epi16(_mm_loadu_si128((const __m128i *)&contours[v11 + 8]), v10);
        *(__m128i *)&contours[v11] = _mm_add_epi16(_mm_loadu_si128((const __m128i *)&contours[v11]), v10);
        *(__m128i *)&contours[v11 + 8] = v12;
        v11 += 16;
      }
      while ( v8 != v11 );
      if ( !v9 )
        goto LABEL_9;
    }
    else
    {
      v8 = 0;
    }
    do
      contours[v8++] += n_points;
    while ( v7 != v8 );
LABEL_9:
    v4 = loader->base.outline.n_contours;
    v3 = loader->base.outline.n_points;
  }
  *(_DWORD *)&loader->current.outline.n_contours = 0;
  loader->current.num_subglyphs = 0;
  v13 = v3;
  loader->current.outline.points = &loader->base.outline.points[v13];
  loader->current.outline.tags = &loader->base.outline.tags[v3];
  loader->current.outline.contours = &loader->base.outline.contours[v4];
  if ( loader->use_extra )
  {
    loader->current.extra_points = &loader->base.extra_points[v13];
    loader->current.extra_points2 = &loader->base.extra_points2[v13];
  }
  loader->current.subglyphs = &loader->base.subglyphs[v5];
}


// Address: 0x27d3830 | Name: FT_GlyphLoader_CopyPoints
FT_Error __fastcall FT_GlyphLoader_CopyPoints(FT_GlyphLoader target, FT_GlyphLoader source)
{
  short n_contours; // r15
  short n_points; // bx
  FT_Error result; // eax
  FT_Bool use_extra; // al
  __int64 v6; // rcx
  bool v7; // zf

  n_contours = source->base.outline.n_contours;
  n_points = source->base.outline.n_points;
  result = FT_GlyphLoader_CheckPoints(target, n_points, n_contours);
  if ( !result )
  {
    memcpy(target->base.outline.points, source->base.outline.points, 16LL * (unsigned int)n_points);
    memcpy(target->base.outline.tags, source->base.outline.tags, (unsigned int)n_points);
    memcpy(target->base.outline.contours, source->base.outline.contours, 2LL * (unsigned int)n_contours);
    use_extra = target->use_extra;
    if ( use_extra )
    {
      if ( source->use_extra )
      {
        memcpy(target->base.extra_points, source->base.extra_points, 16LL * (unsigned int)n_points);
        memcpy(target->base.extra_points2, source->base.extra_points2, 16LL * (unsigned int)n_points);
        use_extra = target->use_extra;
      }
    }
    else
    {
      use_extra = 0;
    }
    target->base.outline.n_points = n_points;
    target->base.outline.n_contours = n_contours;
    v6 = n_points;
    target->current.outline.points = &target->base.outline.points[v6];
    target->current.outline.tags = &target->base.outline.tags[n_points];
    target->current.outline.contours = &target->base.outline.contours[n_contours];
    v7 = use_extra == 0;
    result = 0;
    if ( !v7 )
    {
      target->current.extra_points = &target->base.extra_points[v6];
      target->current.extra_points2 = &target->base.extra_points2[v6];
    }
  }
  return result;
}


