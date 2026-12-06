// Address: 0x280f3f0 | Name: t1_hints_open
void __fastcall t1_hints_open(T1_Hints hints)
{
  *((_DWORD *)hints + 2) = 0;
  *((_DWORD *)hints + 4) = 1;
  *((_DWORD *)hints + 6) = 0;
  *((_DWORD *)hints + 10) = 0;
  *((_DWORD *)hints + 14) = 0;
  *((_DWORD *)hints + 18) = 0;
  *((_DWORD *)hints + 22) = 0;
  *((_DWORD *)hints + 26) = 0;
}


// Address: 0x280f430 | Name: ps_hints_close
FT_Error __fastcall ps_hints_close(PS_Hints hints, FT_UInt end_point)
{
  FT_Error result; // eax
  FT_MemoryRec_ *memory; // r14

  result = hints->error;
  if ( !result )
  {
    memory = hints->memory;
    result = ps_dimension_end(hints->dimension, end_point, hints->memory);
    if ( !result )
      return ps_dimension_end(&hints->dimension[1], end_point, memory);
  }
  return result;
}


// Address: 0x280f470 | Name: t1_hints_stem
void __fastcall t1_hints_stem(T1_Hints hints, FT_UInt dimension, FT_Fixed *coords)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rax
  FT_Error v6; // eax

  v4 = FT_RoundFix(*coords);
  v5 = FT_RoundFix(coords[1]);
  if ( !*((_DWORD *)hints + 2) )
  {
    v6 = ps_dimension_add_t1stem(
           (PS_Dimension)((char *)hints + 48 * (dimension != 0) + 24),
           v4 >> 16,
           v5 >> 16,
           *(FT_Memory *)hints,
           0);
    if ( v6 )
      *((_DWORD *)hints + 2) = v6;
  }
}


// Address: 0x280f4e0 | Name: ps_hints_t1stem3
void __fastcall ps_hints_t1stem3(PS_Hints hints, FT_UInt dimension, FT_Fixed *stems)
{
  __int64 v4; // rcx
  FT_Error v5; // eax
  FT_MemoryRec_ *memory; // r14
  __int64 v7; // r13
  PS_DimensionRec_ *v8; // r15
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // r10
  PS_Mask masks; // r15
  int v19; // ecx
  unsigned int num_bits; // ebp
  FT_UInt v21; // ebx
  FT_Long max_masks; // rdx
  unsigned __int64 v23; // rbp
  FT_UInt v24; // r15d
  PS_MaskRec_ *v25; // rcx
  unsigned int v26; // eax
  unsigned int v27; // r13d
  unsigned __int64 v28; // rbp
  unsigned __int64 v29; // rbx
  unsigned int v30; // r13d
  unsigned int v31; // eax
  unsigned int v32; // ebp
  unsigned __int64 v33; // r13
  unsigned __int64 v34; // rbx
  unsigned int v35; // ebp
  unsigned int v36; // eax
  unsigned int v37; // ebp
  unsigned __int64 v38; // rbx
  unsigned int v39; // ebp
  FT_Error p_error; // [rsp+Ch] [rbp-5Ch] BYREF
  unsigned __int64 v41; // [rsp+10h] [rbp-58h]
  FT_Int aindex; // [rsp+1Ch] [rbp-4Ch] BYREF
  FT_Int v43; // [rsp+20h] [rbp-48h] BYREF
  FT_Int v44; // [rsp+24h] [rbp-44h] BYREF
  __int64 num_masks; // [rsp+28h] [rbp-40h]
  unsigned __int64 v46; // [rsp+30h] [rbp-38h]

  if ( !hints->error )
  {
    v4 = 0;
    v5 = 6;
    if ( hints->hint_type != PS_Hint_Type_::PS_HINT_TYPE_1 )
      goto LABEL_6;
    memory = hints->memory;
    LOBYTE(v4) = dimension != 0;
    v7 = v4;
    v8 = &hints->dimension[v4];
    v9 = (unsigned __int64)FT_RoundFix(*stems) >> 16;
    v10 = FT_RoundFix(stems[1]);
    v5 = ps_dimension_add_t1stem(v8, v9, v10 >> 16, memory, &aindex);
    if ( v5 )
      goto LABEL_6;
    v11 = (unsigned __int64)FT_RoundFix(stems[2]) >> 16;
    v12 = FT_RoundFix(stems[3]);
    v5 = ps_dimension_add_t1stem(v8, v11, v12 >> 16, memory, &v43);
    if ( v5 )
      goto LABEL_6;
    v13 = (unsigned __int64)FT_RoundFix(stems[4]) >> 16;
    v14 = FT_RoundFix(stems[5]);
    v5 = ps_dimension_add_t1stem(v8, v13, v14 >> 16, memory, &v44);
    if ( v5 )
      goto LABEL_6;
    v15 = (unsigned int)aindex;
    v16 = (unsigned int)v43;
    v17 = (unsigned int)v44;
    num_masks = hints->dimension[v7].counters.num_masks;
    v41 = (unsigned int)aindex;
    if ( (_DWORD)num_masks )
    {
      masks = hints->dimension[v7].counters.masks;
      v19 = num_masks;
      while ( 1 )
      {
        num_bits = masks->num_bits;
        if ( masks->num_bits > (unsigned int)v15 )
        {
          v15 = v41;
          if ( (masks->bytes[aindex >> 3] & (0x80u >> (aindex & 7))) != 0 )
            break;
        }
        if ( num_bits > v43 )
        {
          v15 = v41;
          if ( (masks->bytes[v43 >> 3] & (0x80u >> (v43 & 7))) != 0 )
            break;
        }
        if ( num_bits > v44 && (masks->bytes[v44 >> 3] & (0x80u >> (v44 & 7))) != 0 )
          break;
        ++masks;
        if ( !--v19 )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      v21 = num_masks + 1;
      max_masks = hints->dimension[v7].counters.max_masks;
      if ( (int)num_masks + 1 <= (unsigned int)max_masks )
      {
        v25 = hints->dimension[v7].counters.masks;
      }
      else
      {
        v46 = (unsigned int)v43;
        v23 = (unsigned int)v44;
        p_error = 0;
        v24 = (num_masks + 8) & 0xFFFFFFF8;
        v25 = (PS_MaskRec_ *)ft_mem_realloc(memory, 24, max_masks, v24, hints->dimension[v7].counters.masks, &p_error);
        hints->dimension[v7].counters.masks = v25;
        v5 = p_error;
        if ( p_error )
          goto LABEL_6;
        hints->dimension[v7].counters.max_masks = v24;
        v17 = v23;
        v16 = v46;
      }
      masks = &v25[v21 - 1];
      masks->num_bits = 0;
      v25[v21 - 1].end_point = 0;
      hints->dimension[v7].counters.num_masks = v21;
      v15 = v41;
    }
    if ( (v15 & 0x80000000) == 0LL )
    {
      if ( masks->num_bits <= (unsigned int)v15 )
      {
        v26 = (masks->max_bits + 7) >> 3;
        v27 = (unsigned int)(v15 + 8) >> 3;
        p_error = 0;
        if ( v27 > v26 )
        {
          v28 = v16;
          v29 = v17;
          v30 = (v27 + 7) & 0xFFFFFFF8;
          masks->bytes = (FT_Byte *)ft_mem_realloc(memory, 1, v26, v30, masks->bytes, &p_error);
          v5 = p_error;
          if ( p_error )
            goto LABEL_6;
          masks->max_bits = 8 * v30;
          v17 = v29;
          v16 = v28;
          v15 = v41;
        }
        masks->num_bits = v15 + 1;
      }
      masks->bytes[v15 >> 3] |= 0x80u >> (v15 & 7);
    }
    if ( (v16 & 0x80000000) == 0LL )
    {
      if ( masks->num_bits <= (unsigned int)v16 )
      {
        v31 = (masks->max_bits + 7) >> 3;
        v32 = (unsigned int)(v16 + 8) >> 3;
        p_error = 0;
        if ( v32 > v31 )
        {
          v33 = v16;
          v34 = v17;
          v35 = (v32 + 7) & 0xFFFFFFF8;
          masks->bytes = (FT_Byte *)ft_mem_realloc(memory, 1, v31, v35, masks->bytes, &p_error);
          v5 = p_error;
          if ( p_error )
            goto LABEL_6;
          masks->max_bits = 8 * v35;
          v17 = v34;
          v16 = v33;
        }
        masks->num_bits = v16 + 1;
      }
      masks->bytes[v16 >> 3] |= 0x80u >> (v16 & 7);
    }
    if ( (v17 & 0x80000000) == 0LL )
    {
      if ( masks->num_bits > (unsigned int)v17 )
      {
LABEL_42:
        masks->bytes[v17 >> 3] |= 0x80u >> (v17 & 7);
        return;
      }
      v36 = (masks->max_bits + 7) >> 3;
      v37 = (unsigned int)(v17 + 8) >> 3;
      p_error = 0;
      if ( v37 <= v36 )
      {
LABEL_41:
        masks->num_bits = v17 + 1;
        goto LABEL_42;
      }
      v38 = v17;
      v39 = (v37 + 7) & 0xFFFFFFF8;
      masks->bytes = (FT_Byte *)ft_mem_realloc(memory, 1, v36, v39, masks->bytes, &p_error);
      v5 = p_error;
      if ( !p_error )
      {
        masks->max_bits = 8 * v39;
        v17 = v38;
        goto LABEL_41;
      }
LABEL_6:
      hints->error = v5;
    }
  }
}


// Address: 0x280f900 | Name: ps_hints_t1reset
void __fastcall ps_hints_t1reset(PS_Hints hints, FT_UInt end_point)
{
  FT_Error v2; // ecx
  FT_MemoryRec_ *memory; // r14
  __int64 num_masks; // rbp
  FT_UInt v5; // r12d
  FT_Long max_masks; // rdx
  FT_UInt v7; // ebp
  PS_MaskRec_ *masks; // rax
  __int64 v9; // rcx
  __int64 v10; // rbp
  FT_UInt v11; // r15d
  FT_Long v12; // rdx
  FT_UInt v13; // ebp
  PS_MaskRec_ *v14; // rax
  __int64 v15; // rcx
  FT_Error p_error; // [rsp+8h] [rbp-30h] BYREF
  FT_Error v17[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  if ( hints->error )
    return;
  v2 = 6;
  if ( hints->hint_type != PS_Hint_Type_::PS_HINT_TYPE_1 )
    goto LABEL_13;
  memory = hints->memory;
  num_masks = hints->dimension[0].masks.num_masks;
  if ( hints->dimension[0].masks.num_masks )
    hints->dimension[0].masks.masks[num_masks - 1].end_point = end_point;
  v5 = num_masks + 1;
  max_masks = hints->dimension[0].masks.max_masks;
  if ( (int)num_masks + 1 <= (unsigned int)max_masks )
  {
    masks = hints->dimension[0].masks.masks;
    goto LABEL_9;
  }
  p_error = 0;
  v7 = (num_masks + 8) & 0xFFFFFFF8;
  masks = (PS_MaskRec_ *)ft_mem_realloc(memory, 24, max_masks, v7, hints->dimension[0].masks.masks, &p_error);
  hints->dimension[0].masks.masks = masks;
  v2 = p_error;
  if ( p_error )
  {
LABEL_13:
    hints->error = v2;
    return;
  }
  hints->dimension[0].masks.max_masks = v7;
LABEL_9:
  v9 = v5;
  masks[v9 - 1].num_bits = 0;
  masks[v9 - 1].end_point = 0;
  hints->dimension[0].masks.num_masks = v5;
  v10 = hints->dimension[1].masks.num_masks;
  if ( hints->dimension[1].masks.num_masks )
    hints->dimension[1].masks.masks[v10 - 1].end_point = end_point;
  v11 = v10 + 1;
  v12 = hints->dimension[1].masks.max_masks;
  if ( (int)v10 + 1 <= (unsigned int)v12 )
  {
    v14 = hints->dimension[1].masks.masks;
  }
  else
  {
    v17[0] = 0;
    v13 = (v10 + 8) & 0xFFFFFFF8;
    v14 = (PS_MaskRec_ *)ft_mem_realloc(memory, 24, v12, v13, hints->dimension[1].masks.masks, v17);
    hints->dimension[1].masks.masks = v14;
    v2 = v17[0];
    if ( v17[0] )
      goto LABEL_13;
    hints->dimension[1].masks.max_masks = v13;
  }
  v15 = v11;
  v14[v15 - 1].num_bits = 0;
  v14[v15 - 1].end_point = 0;
  hints->dimension[1].masks.num_masks = v11;
}


// Address: 0x280fa40 | Name: ps_dimension_end
FT_Error __fastcall ps_dimension_end(PS_Dimension dim, FT_UInt end_point, FT_Memory memory)
{
  int num_masks; // r8d
  FT_Error result; // eax
  __int64 v5; // r13
  __int64 v6; // r10
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rbp
  unsigned __int64 v10; // rax
  FT_Byte *v11; // rcx
  unsigned int v12; // r15d
  __int64 v13; // rbx
  __m128 v14; // xmm0
  bool v15; // zf
  unsigned int v16; // r8d
  __int64 v17; // r11
  PS_Mask masks; // r14
  __int64 v19; // rax
  FT_Byte *bytes; // rbp
  unsigned int num_bits; // ecx
  FT_Byte *v22; // rsi
  unsigned int v24; // r12d
  __int64 v25; // r9
  unsigned int v26; // r15d
  __int64 v27; // rsi
  unsigned __int64 v28; // rbp
  char v29; // cl
  unsigned int v30; // eax
  FT_Long v31; // rbx
  FT_Byte **v32; // r9
  FT_UInt *v33; // rdx
  FT_UInt v34; // esi
  FT_UInt v35; // esi
  unsigned __int64 v36; // rsi
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  unsigned int v39; // edx
  __int64 v40; // rsi
  __int64 v41; // rsi
  PS_MaskRec_ *v42; // rbx
  FT_UInt v43; // r8d
  int v44; // r12d
  PS_MaskRec_ *v45; // rdi
  __int64 v46; // rbp
  __int64 v47; // r14
  __int64 v48; // rax
  __int64 v49; // [rsp+0h] [rbp-88h]
  PS_Dimension v50; // [rsp+18h] [rbp-70h]
  FT_Error p_error[4]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v52; // [rsp+30h] [rbp-58h]
  FT_Memory v53; // [rsp+38h] [rbp-50h]
  __int64 v54; // [rsp+40h] [rbp-48h]
  __int64 v55; // [rsp+48h] [rbp-40h]
  __int64 v56; // [rsp+50h] [rbp-38h]

  v53 = memory;
  if ( dim->masks.num_masks )
    dim->masks.masks[dim->masks.num_masks - 1].end_point = end_point;
  num_masks = dim->counters.num_masks;
  result = 0;
  if ( num_masks >= 2 )
  {
    v5 = (unsigned int)(num_masks - 2);
    v6 = dim->counters.num_masks;
    v50 = dim;
    while ( 1 )
    {
      v17 = v6--;
      masks = dim->counters.masks;
      v19 = v5;
      while ( 1 )
      {
        bytes = masks[v19].bytes;
        num_bits = masks[v19].num_bits;
        if ( masks[(unsigned int)v6].num_bits < num_bits )
          num_bits = masks[(unsigned int)v6].num_bits;
        v22 = masks[(unsigned int)v6].bytes;
        if ( num_bits >= 8 )
          break;
LABEL_15:
        if ( num_bits && ((unsigned __int8)(*v22 & *bytes) & (-256 >> num_bits)) != 0 )
          goto LABEL_19;
        if ( (int)v19-- <= 0 )
          goto LABEL_56;
      }
      while ( (*v22 & *bytes) == 0 )
      {
        ++v22;
        ++bytes;
        num_bits -= 8;
        if ( num_bits <= 7 )
          goto LABEL_15;
      }
LABEL_19:
      v24 = v6;
      if ( (unsigned int)v6 < (unsigned int)v19 )
      {
        v24 = v19;
        LODWORD(v19) = v6;
      }
      if ( (unsigned int)v19 >= v24 || v24 >= num_masks )
        goto LABEL_56;
      v25 = v24;
      v26 = masks[v24].num_bits;
      if ( v26 )
      {
        v27 = 3LL * (unsigned int)v19;
        v28 = masks[(unsigned int)v19].num_bits;
        v29 = v26 - v28;
        if ( v26 <= (unsigned int)v28 )
        {
          v16 = (v26 + 7) >> 3;
          if ( !v16 )
            goto LABEL_53;
        }
        else
        {
          v30 = (masks[(unsigned int)v19].max_bits + 7) >> 3;
          v16 = (v26 + 7) >> 3;
          p_error[0] = 0;
          v49 = v27;
          if ( v16 <= v30 )
          {
            v32 = &masks->bytes + v27;
          }
          else
          {
            v55 = v17;
            v56 = v6;
            v54 = (v26 + 7) >> 3;
            v31 = (v16 + 7) & 0xFFFFFFF8;
            *((_QWORD *)&masks->bytes + v27) = ft_mem_realloc(
                                                 v53,
                                                 1,
                                                 v30,
                                                 v31,
                                                 *((void **)&masks->bytes + v27),
                                                 p_error);
            result = p_error[0];
            if ( p_error[0] )
              return result;
            v32 = &masks->bytes + v27;
            *(&masks->max_bits + 2 * v27) = 8 * v31;
            dim = v50;
            v6 = v56;
            v17 = v55;
            v16 = v54;
            v29 = v26 - v28;
          }
          v33 = &masks->num_bits + 2 * v27;
          v34 = v28;
          if ( (v29 & 1) != 0 )
          {
            if ( *v33 > (unsigned int)v28 )
              (*v32)[v28 >> 3] &= -129 >> (v28 & 7);
            v34 = v28 + 1;
          }
          if ( v26 != (_DWORD)v28 + 1 )
          {
            do
            {
              if ( *v33 > v34 )
                (*v32)[(unsigned __int64)v34 >> 3] &= -129 >> (v34 & 7);
              v35 = v34 + 1;
              if ( *v33 > v35 )
                (*v32)[(unsigned __int64)v35 >> 3] &= -129 >> (v35 & 7);
              v34 = v35 + 1;
            }
            while ( v34 != v26 );
          }
          v25 = v24;
          v27 = v49;
          if ( !v16 )
            goto LABEL_53;
        }
        v36 = *((_QWORD *)&masks->bytes + v27);
        v37 = (unsigned __int64)masks[v25].bytes;
        v38 = v16 - 1;
        if ( (unsigned __int64)(v38 + 1) < 0x20 || v36 < v37 + v38 + 1 && v37 < v36 + v38 + 1 )
        {
          v10 = v36;
          v11 = masks[v25].bytes;
LABEL_46:
          v39 = v16 - 1;
          if ( (v16 & 3) != 0 )
          {
            v40 = 0;
            do
            {
              *(_BYTE *)(v10 + v40) |= v11[v40];
              ++v40;
            }
            while ( (v16 & 3) != (_DWORD)v40 );
            v10 += v40;
            v11 += v40;
            v16 -= v40;
          }
          if ( v39 >= 3 )
          {
            v41 = 0;
            do
            {
              *(_BYTE *)(v10 + v41) |= v11[v41];
              *(_BYTE *)(v10 + v41 + 1) |= v11[v41 + 1];
              *(_BYTE *)(v10 + v41 + 2) |= v11[v41 + 2];
              *(_BYTE *)(v10 + v41 + 3) |= v11[v41 + 3];
              v41 += 4;
            }
            while ( v16 != (_DWORD)v41 );
          }
          goto LABEL_53;
        }
        v7 = v16;
        v8 = v16 & 0x1F;
        v9 = v38 + 1 - v8;
        v10 = v36 + v9;
        v11 = (FT_Byte *)(v37 + v9);
        v12 = v7 - v9;
        v13 = 0;
        do
        {
          v14 = _mm_or_ps(*(__m128 *)(v37 + v13 + 16), *(__m128 *)(v36 + v13 + 16));
          *(__m128 *)(v36 + v13) = _mm_or_ps(*(__m128 *)(v37 + v13), *(__m128 *)(v36 + v13));
          *(__m128 *)(v36 + v13 + 16) = v14;
          v13 += 32;
        }
        while ( v9 != v13 );
        v15 = (_DWORD)v8 == 0;
        v16 = v12;
        if ( !v15 )
          goto LABEL_46;
      }
LABEL_53:
      v42 = &masks[v25];
      v42->num_bits = 0;
      v42->end_point = 0;
      v43 = dim->counters.num_masks;
      v44 = v43 + ~v24;
      if ( v44 > 0 )
      {
        v52 = *(_QWORD *)&v42->end_point;
        *(_OWORD *)p_error = *(_OWORD *)&v42->num_bits;
        v45 = &masks[v25];
        v46 = v6;
        v47 = v17;
        memmove(v45, &v42[1], 24LL * (unsigned int)v44);
        v17 = v47;
        v6 = v46;
        dim = v50;
        v48 = v44;
        *(_OWORD *)&v42[v48].num_bits = *(_OWORD *)p_error;
        *(_QWORD *)&v42[v48].end_point = v52;
        v43 = v50->counters.num_masks;
      }
      num_masks = v43 - 1;
      dim->counters.num_masks = num_masks;
LABEL_56:
      --v5;
      if ( v17 <= 2 )
        return 0;
    }
  }
  return result;
}


// Address: 0x280fe70 | Name: ps_dimension_add_t1stem
FT_Error __fastcall ps_dimension_add_t1stem(PS_Dimension dim, FT_Int pos, FT_Int len, FT_Memory memory, FT_Int *aindex)
{
  FT_Int v6; // r13d
  int v8; // esi
  FT_UInt num_hints; // ebx
  PS_HintRec_ *hints; // rax
  FT_Int *p_len; // rcx
  unsigned int v12; // r14d
  int v13; // ecx
  FT_UInt v14; // r15d
  FT_Long max_hints; // rdx
  FT_UInt v16; // ebx
  FT_Error v17; // ecx
  __int64 v18; // rcx
  PS_Mask masks; // rbx
  unsigned int v20; // eax
  unsigned int v21; // ebp
  FT_Int *v22; // r15
  unsigned int v23; // ebp
  FT_Int *v25; // r15
  FT_MemoryRec_ *v26; // rbp
  PS_MaskRec_ *v27; // rax
  FT_Error p_error; // [rsp+8h] [rbp-50h] BYREF
  FT_Error v29; // [rsp+Ch] [rbp-4Ch] BYREF
  FT_Error v30; // [rsp+10h] [rbp-48h] BYREF
  int v31; // [rsp+14h] [rbp-44h]
  FT_MemoryRec_ *v32; // [rsp+18h] [rbp-40h]
  FT_Int *v33; // [rsp+20h] [rbp-38h]

  v6 = len;
  v8 = 0;
  if ( len >= 0 )
  {
    if ( !aindex )
      goto LABEL_4;
    goto LABEL_3;
  }
  v13 = 0;
  if ( len != -21 )
    v6 = 0;
  LOBYTE(v13) = len == -21;
  pos += v6;
  v8 = 2 * v13 + 1;
  v6 = 0;
  if ( aindex )
LABEL_3:
    *aindex = -1;
LABEL_4:
  num_hints = dim->hints.num_hints;
  hints = dim->hints.hints;
  if ( dim->hints.num_hints )
  {
    p_len = &hints->len;
    v12 = 0;
    while ( *(p_len - 1) != pos || *p_len != v6 )
    {
      ++v12;
      p_len += 3;
      if ( v12 >= num_hints )
        goto LABEL_15;
    }
  }
  else
  {
    v12 = 0;
LABEL_15:
    v14 = num_hints + 1;
    max_hints = dim->hints.max_hints;
    if ( num_hints + 1 >= (unsigned int)max_hints )
    {
      p_error = 0;
      if ( (unsigned int)max_hints < v14 )
      {
        v31 = v8;
        v33 = aindex;
        v16 = (num_hints + 8) & 0xFFFFFFF8;
        v32 = memory;
        hints = (PS_HintRec_ *)ft_mem_realloc(memory, 12, max_hints, v16, hints, &p_error);
        dim->hints.hints = hints;
        v17 = p_error;
        if ( p_error )
          return v17;
        dim->hints.max_hints = v16;
        aindex = v33;
        memory = v32;
        v8 = v31;
      }
    }
    v18 = v14;
    dim->hints.num_hints = v14;
    hints[v18 - 1].pos = pos;
    hints[v18 - 1].len = v6;
    hints[v18 - 1].flags = v8;
  }
  if ( !dim->masks.num_masks )
  {
    if ( dim->masks.max_masks )
    {
      masks = dim->masks.masks;
    }
    else
    {
      v25 = aindex;
      v29 = 0;
      v26 = memory;
      v27 = (PS_MaskRec_ *)ft_mem_realloc(memory, 24, 0, 8, dim->masks.masks, &v29);
      dim->masks.masks = v27;
      v17 = v29;
      if ( v29 )
        return v17;
      masks = v27;
      dim->masks.max_masks = 8;
      aindex = v25;
      memory = v26;
    }
    masks->num_bits = 0;
    masks->end_point = 0;
    dim->masks.num_masks = 1;
    goto LABEL_26;
  }
  masks = &dim->masks.masks[dim->masks.num_masks - 1];
  if ( masks->num_bits <= v12 )
  {
LABEL_26:
    v20 = (masks->max_bits + 7) >> 3;
    v21 = (v12 + 8) >> 3;
    v30 = 0;
    if ( v21 > v20 )
    {
      v22 = aindex;
      v23 = (v21 + 7) & 0xFFFFFFF8;
      masks->bytes = (FT_Byte *)ft_mem_realloc(memory, 1, v20, v23, masks->bytes, &v30);
      v17 = v30;
      if ( v30 )
        return v17;
      masks->max_bits = 8 * v23;
      aindex = v22;
    }
    masks->num_bits = v12 + 1;
  }
  masks->bytes[(unsigned __int64)v12 >> 3] |= 0x80u >> (v12 & 7);
  v17 = 0;
  if ( aindex )
    *aindex = v12;
  return v17;
}


// Address: 0x28100b0 | Name: t2_hints_open
void __fastcall t2_hints_open(T2_Hints hints)
{
  *((_DWORD *)hints + 2) = 0;
  *((_DWORD *)hints + 4) = 2;
  *((_DWORD *)hints + 6) = 0;
  *((_DWORD *)hints + 10) = 0;
  *((_DWORD *)hints + 14) = 0;
  *((_DWORD *)hints + 18) = 0;
  *((_DWORD *)hints + 22) = 0;
  *((_DWORD *)hints + 26) = 0;
}


// Address: 0x28100f0 | Name: t2_hints_stems
void __fastcall t2_hints_stems(T2_Hints hints, FT_UInt dimension, FT_Int count, FT_Fixed *coords)
{
  FT_Int v5; // r12d
  FT_Fixed v7; // rbp
  int v8; // eax
  __int64 v9; // r13
  __int64 v10; // rbx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  int v15; // r13d
  FT_Int *v16; // rbx
  FT_Error v17; // eax
  bool v18; // cc
  FT_Int v19; // [rsp+0h] [rbp-148h]
  PS_DimensionRec_ *dim; // [rsp+8h] [rbp-140h]
  _QWORD v21[39]; // [rsp+10h] [rbp-138h] BYREF

  if ( count > 0 )
  {
    v5 = count;
    dim = (PS_DimensionRec_ *)((char *)hints + 48 * (dimension != 0) + 24);
    v7 = 0;
    while ( 1 )
    {
      v8 = 16;
      if ( v5 < 17 )
        v8 = v5;
      v19 = v8;
      v9 = 2 * v8;
      v10 = 0;
      do
      {
        v7 += coords[v10];
        v21[v10++] = FT_RoundFix(v7) >> 16;
      }
      while ( v10 < v9 );
      if ( v9 <= 1 )
        v9 = 2;
      v11 = (unsigned __int64)(v9 - 1) >> 1;
      if ( v11 )
      {
        v12 = (((_BYTE)v11 + 1) & 1) - 1LL - v11;
        v13 = 0;
        do
        {
          v14 = v21[v13 + 2];
          v21[v13 + 1] -= v21[v13];
          v21[v13 + 3] -= v14;
          v13 += 4;
          v12 += 2LL;
        }
        while ( v12 );
        if ( (((_BYTE)v11 + 1) & 1) == 0 )
          goto LABEL_14;
      }
      else
      {
        v13 = 0;
      }
      *(_QWORD *)((char *)v21 + ((8 * v13) | 8)) -= v21[v13];
LABEL_14:
      if ( *((_DWORD *)hints + 2) )
      {
LABEL_18:
        v18 = v5 <= v19;
        v5 -= v19;
        if ( v18 )
          return;
      }
      else
      {
        v15 = v19 + 1;
        v16 = (FT_Int *)v21;
        while ( 1 )
        {
          v17 = ps_dimension_add_t1stem(dim, *v16, v16[2], *(FT_Memory *)hints, 0);
          if ( v17 )
            break;
          --v15;
          v16 += 4;
          if ( v15 <= 1 )
            goto LABEL_18;
        }
        *((_DWORD *)hints + 2) = v17;
        v18 = v5 <= v19;
        v5 -= v19;
        if ( v18 )
          return;
      }
    }
  }
}


// Address: 0x2810260 | Name: ps_hints_t2mask
void __fastcall ps_hints_t2mask(PS_Hints hints, FT_UInt end_point, FT_UInt bit_count, const FT_Byte *bytes)
{
  FT_UInt num_hints; // ecx
  FT_UInt v6; // r15d
  FT_MemoryRec_ *memory; // r12
  FT_Error v8; // eax

  if ( !hints->error )
  {
    num_hints = hints->dimension[0].hints.num_hints;
    v6 = hints->dimension[1].hints.num_hints;
    if ( v6 + num_hints == bit_count )
    {
      memory = hints->memory;
      v8 = ps_dimension_set_mask_bits(hints->dimension, bytes, v6, num_hints, end_point, hints->memory);
      if ( v8 || (v8 = ps_dimension_set_mask_bits(&hints->dimension[1], bytes, 0, v6, end_point, memory)) != 0 )
        hints->error = v8;
    }
  }
}


// Address: 0x28102d0 | Name: ps_hints_t2counter
void __fastcall ps_hints_t2counter(PS_Hints hints, FT_UInt bit_count, const FT_Byte *bytes)
{
  FT_UInt num_hints; // r15d
  FT_UInt v4; // r12d
  FT_MemoryRec_ *memory; // r13
  FT_Error v7; // eax

  if ( !hints->error )
  {
    num_hints = hints->dimension[0].hints.num_hints;
    v4 = hints->dimension[1].hints.num_hints;
    if ( v4 + num_hints == bit_count )
    {
      memory = hints->memory;
      v7 = ps_dimension_set_mask_bits(hints->dimension, bytes, 0, num_hints, 0, hints->memory);
      if ( v7 || (v7 = ps_dimension_set_mask_bits(&hints->dimension[1], bytes, num_hints, v4, 0, memory)) != 0 )
        hints->error = v7;
    }
  }
}


// Address: 0x2810340 | Name: ps_dimension_set_mask_bits
FT_Error __fastcall ps_dimension_set_mask_bits(
        PS_Dimension dim,
        const FT_Byte *source,
        FT_UInt source_pos,
        FT_UInt source_bits,
        FT_UInt end_point,
        FT_Memory memory)
{
  __int64 v8; // r9
  __int64 num_masks; // r15
  FT_UInt v11; // r12d
  FT_Long max_masks; // rdx
  FT_UInt v13; // r15d
  PS_Mask v14; // r8
  PS_MaskRec_ *masks; // rbx
  FT_Error result; // eax
  __int64 v17; // rax
  unsigned int v18; // eax
  FT_UInt v19; // ebp
  int v20; // r15d
  unsigned int v21; // ebp
  FT_Byte *bytes; // rdx
  int v23; // esi
  const FT_Byte *v24; // r13
  int v25; // edi
  FT_Byte v26; // bp
  int v27; // r15d
  FT_MemoryRec_ *v28; // r12
  FT_Error p_error; // [rsp+Ch] [rbp-4Ch] BYREF
  FT_Error v30; // [rsp+10h] [rbp-48h] BYREF
  FT_Error v31; // [rsp+14h] [rbp-44h] BYREF
  FT_Memory v32; // [rsp+18h] [rbp-40h]
  __int64 v33; // [rsp+20h] [rbp-38h]

  v8 = source_pos;
  num_masks = dim->masks.num_masks;
  if ( dim->masks.num_masks )
    dim->masks.masks[num_masks - 1].end_point = end_point;
  v11 = num_masks + 1;
  max_masks = dim->masks.max_masks;
  if ( (int)num_masks + 1 <= (unsigned int)max_masks )
  {
    masks = dim->masks.masks;
  }
  else
  {
    v33 = v8;
    p_error = 0;
    v13 = (num_masks + 8) & 0xFFFFFFF8;
    v14 = dim->masks.masks;
    v32 = memory;
    masks = (PS_MaskRec_ *)ft_mem_realloc(memory, 24, max_masks, v13, v14, &p_error);
    dim->masks.masks = masks;
    result = p_error;
    if ( p_error )
      return result;
    dim->masks.max_masks = v13;
    LODWORD(max_masks) = v13;
    LODWORD(v8) = v33;
    memory = v32;
  }
  v17 = v11;
  masks[v17 - 1].num_bits = 0;
  masks[v17 - 1].end_point = 0;
  dim->masks.num_masks = v11;
  if ( v11 )
  {
    masks = &masks[v11 - 1];
  }
  else
  {
    if ( !(_DWORD)max_masks )
    {
      v27 = v8;
      v30 = 0;
      v28 = memory;
      masks = (PS_MaskRec_ *)ft_mem_realloc(memory, 24, 0, 8, masks, &v30);
      dim->masks.masks = masks;
      result = v30;
      if ( v30 )
        return result;
      dim->masks.max_masks = 8;
      LODWORD(v8) = v27;
      memory = v28;
    }
    masks->num_bits = 0;
    masks->end_point = 0;
    dim->masks.num_masks = 1;
  }
  v18 = (masks->max_bits + 7) >> 3;
  v19 = (source_bits + 7) >> 3;
  v31 = 0;
  if ( v19 <= v18 )
  {
    bytes = masks->bytes;
  }
  else
  {
    v20 = v8;
    v21 = (v19 + 7) & 0xFFFFFFF8;
    bytes = (FT_Byte *)ft_mem_realloc(memory, 1, v18, v21, masks->bytes, &v31);
    masks->bytes = bytes;
    result = v31;
    if ( v31 )
      return result;
    masks->max_bits = 8 * v21;
    LODWORD(v8) = v20;
  }
  masks->num_bits = source_bits;
  result = 0;
  if ( source_bits )
  {
    v23 = 0x80u >> (v8 & 7);
    v24 = &source[(unsigned int)v8 >> 3];
    v25 = 128;
    do
    {
      v26 = v25 | *bytes;
      if ( (*v24 & (unsigned __int8)v23) == 0 )
        v26 = *bytes & ~(_BYTE)v25;
      v23 >>= 1;
      if ( !v23 )
        ++v24;
      *bytes = v26;
      if ( !v23 )
        v23 = 128;
      v25 >>= 1;
      if ( !v25 )
      {
        ++bytes;
        v25 = 128;
      }
      --source_bits;
    }
    while ( source_bits );
  }
  return result;
}


// Address: 0x2810550 | Name: ps_dimension_done
void __fastcall ps_dimension_done(PS_Dimension dimension, FT_Memory memory)
{
  FT_UInt max_masks; // ebp
  PS_Mask masks; // rbx
  FT_Byte **p_bytes; // rbx
  FT_UInt v5; // ebp
  PS_Mask v6; // rbx
  FT_Byte **v7; // rbx

  max_masks = dimension->counters.max_masks;
  masks = dimension->counters.masks;
  if ( max_masks )
  {
    p_bytes = &masks->bytes;
    do
    {
      ft_mem_free(memory, *p_bytes);
      *(_OWORD *)(p_bytes - 1) = 0;
      *((_DWORD *)p_bytes + 2) = 0;
      p_bytes += 3;
      --max_masks;
    }
    while ( max_masks );
    masks = dimension->counters.masks;
  }
  ft_mem_free(memory, masks);
  dimension->counters = 0;
  v5 = dimension->masks.max_masks;
  v6 = dimension->masks.masks;
  if ( v5 )
  {
    v7 = &v6->bytes;
    do
    {
      ft_mem_free(memory, *v7);
      *(_OWORD *)(v7 - 1) = 0;
      *((_DWORD *)v7 + 2) = 0;
      v7 += 3;
      --v5;
    }
    while ( v5 );
    v6 = dimension->masks.masks;
  }
  ft_mem_free(memory, v6);
  dimension->masks = 0;
  ft_mem_free(memory, dimension->hints.hints);
  dimension->hints = 0;
}


