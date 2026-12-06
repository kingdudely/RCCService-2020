// Address: 0x2801b70 | Name: ft_lzwstate_reset
void __fastcall ft_lzwstate_reset(FT_LzwState state)
{
  state->buf_total = 0;
  state->stack_top = 0;
  state->buf_clear = 0;
  *(_QWORD *)&state->buf_offset = 0;
  state->num_bits = 9;
  *(_QWORD *)&state->phase = 0;
}


// Address: 0x2801ba0 | Name: ft_lzwstate_init
void __fastcall ft_lzwstate_init(FT_LzwState state, FT_Stream source)
{
  *(_OWORD *)&state->stack_0[48] = 0;
  *(_OWORD *)&state->stack_0[32] = 0;
  *(_OWORD *)&state->stack_0[16] = 0;
  *(_OWORD *)state->stack_0 = 0;
  *(_OWORD *)&state->stack_top = 0;
  *(_OWORD *)&state->prefix_size = 0;
  *(_OWORD *)&state->prefix = 0;
  *(_OWORD *)&state->old_code = 0;
  *(_OWORD *)&state->max_free = 0;
  *(_OWORD *)&state->buf_total = 0;
  *(_OWORD *)&state->buf_offset = 0;
  *(_OWORD *)state->buf_tab = 0;
  state->source = source;
  state->memory = source->memory;
  *(_OWORD *)&state->prefix = 0;
  state->prefix_size = 0;
  state->stack = state->stack_0;
  state->stack_size = 64;
  state->buf_total = 0;
  state->stack_top = 0;
  state->buf_clear = 0;
  *(_QWORD *)&state->buf_offset = 0;
  state->num_bits = 9;
  *(_QWORD *)&state->phase = 0;
}


// Address: 0x2801c40 | Name: ft_lzwstate_done
void __fastcall ft_lzwstate_done(FT_LzwState state)
{
  FT_LzwStateRec_ *stack; // rsi
  FT_MemoryRec_ *memory; // r14

  stack = (FT_LzwStateRec_ *)state->stack;
  memory = state->memory;
  state->buf_total = 0;
  state->stack_top = 0;
  state->buf_clear = 0;
  *(_QWORD *)&state->buf_offset = 0;
  state->num_bits = 9;
  *(_QWORD *)&state->phase = 0;
  if ( stack != (FT_LzwStateRec_ *)state->stack_0 )
  {
    ft_mem_free(memory, stack);
    state->stack = 0;
  }
  ft_mem_free(memory, state->prefix);
  *(_OWORD *)&state->stack_0[56] = 0;
  *(_OWORD *)&state->stack_0[40] = 0;
  *(_OWORD *)&state->stack_0[24] = 0;
  *(_OWORD *)&state->stack_0[8] = 0;
  *(_OWORD *)&state->stack_size = 0;
  *(_OWORD *)&state->stack = 0;
  *(_OWORD *)&state->suffix = 0;
  *(_OWORD *)&state->in_code = 0;
  *(_OWORD *)&state->free_ent = 0;
  *(_OWORD *)&state->max_bits = 0;
  *(_OWORD *)&state->buf_clear = 0;
  *(_OWORD *)&state->buf_tab[8] = 0;
  *(_OWORD *)&state->phase = 0;
  state->memory = 0;
}


// Address: 0x2801d00 | Name: ft_lzwstate_io
FT_ULong __fastcall ft_lzwstate_io(FT_LzwState state, FT_Byte *buffer, FT_ULong out_size)
{
  FT_UInt old_code; // ebx
  FT_UInt old_char; // ebp
  int in_code; // r15d
  FT_LzwPhase phase; // eax
  FT_ULong v8; // r12
  FT_UInt *p_stack_top; // rcx
  FT_Byte **p_stack; // r14
  FT_ULong v11; // r14
  unsigned int v12; // eax
  FT_UInt v13; // ecx
  FT_UInt v14; // eax
  unsigned int code; // eax
  FT_Int32 v16; // eax
  unsigned int v17; // r14d
  bool v18; // cf
  bool v19; // cc
  FT_Offset stack_top; // rcx
  FT_Offset stack_size; // rdx
  FT_Byte *v22; // rax
  FT_MemoryRec_ *memory; // rdi
  unsigned __int64 v24; // rbx
  FT_Byte *stack; // r8
  FT_UShort *prefix; // rax
  FT_Offset v27; // rcx
  FT_Offset v28; // rdx
  FT_Byte *v29; // rax
  FT_UInt v30; // edx
  FT_MemoryRec_ *v31; // rdi
  unsigned __int64 v32; // rbp
  FT_Byte *v33; // r8
  __int64 v34; // r14
  FT_Byte v35; // bl
  FT_Offset v36; // rdi
  FT_Offset v37; // rdx
  FT_Byte *v38; // rax
  FT_UInt v39; // ebp
  FT_MemoryRec_ *v40; // rdi
  unsigned __int64 v41; // rbp
  FT_Byte *v42; // r8
  unsigned int v43; // eax
  FT_UInt free_ent; // eax
  size_t prefix_size; // rbp
  FT_Long v46; // rcx
  FT_Long v47; // r14
  FT_UShort *v48; // rax
  FT_Byte *v49; // rdi
  FT_Byte v51[4]; // [rsp+4h] [rbp-54h] BYREF
  FT_UInt v52; // [rsp+8h] [rbp-50h]
  unsigned int v53; // [rsp+Ch] [rbp-4Ch]
  FT_Byte *stack_0; // [rsp+10h] [rbp-48h]
  FT_Byte *v55; // [rsp+18h] [rbp-40h]
  FT_ULong v56; // [rsp+20h] [rbp-38h]

  old_code = state->old_code;
  old_char = state->old_char;
  in_code = state->in_code;
  if ( !out_size )
  {
    v8 = 0;
    goto LABEL_80;
  }
  phase = state->phase;
  if ( state->phase == FT_LzwPhase_::FT_LZW_PHASE_START )
  {
    v11 = out_size;
    v55 = buffer;
    if ( FT_Stream_Seek(state->source, 2u) )
      goto LABEL_13;
    if ( FT_Stream_TryRead(state->source, v51, 1u) != 1 )
      goto LABEL_13;
    v12 = v51[0];
    v13 = v51[0] & 0x1F;
    state->max_bits = v13;
    state->block_mode = v12 & 0xFFFFFF80;
    state->max_free = (1 << v13) - 256;
    if ( (unsigned __int8)v13 > 0x10u )
      goto LABEL_13;
    state->num_bits = 9;
    state->free_ent = v12 >> 7;
    v14 = 256;
    if ( (unsigned __int8)v13 <= 9u )
      v14 = (1 << v13) - 255;
    state->free_bits = v14;
    code = ft_lzwstate_get_code(state);
    in_code = 0;
    if ( code > 0xFF )
    {
LABEL_13:
      v8 = 0;
      goto LABEL_79;
    }
    old_char = code;
    if ( v55 )
      *v55 = code;
    if ( v11 < 2 )
    {
      in_code = 0;
      v8 = 1;
      old_code = code;
      goto LABEL_80;
    }
    state->phase = FT_LzwPhase_::FT_LZW_PHASE_CODE;
    v52 = 0;
    v8 = 1;
    old_code = code;
    goto LABEL_21;
  }
  v8 = 0;
  if ( phase == FT_LzwPhase_::FT_LZW_PHASE_CODE )
  {
    v11 = out_size;
    v55 = buffer;
    goto LABEL_20;
  }
  if ( phase != FT_LzwPhase_::FT_LZW_PHASE_STACK )
    goto LABEL_80;
  p_stack_top = &state->stack_top;
  p_stack = &state->stack;
  v8 = 0;
LABEL_64:
  while ( *p_stack_top )
  {
    v43 = *p_stack_top - 1;
    *p_stack_top = v43;
    if ( buffer )
      buffer[v8] = (*p_stack)[v43];
    if ( out_size == ++v8 )
    {
      v8 = out_size;
      goto LABEL_80;
    }
  }
  free_ent = state->free_ent;
  v18 = free_ent < state->max_free;
  v55 = buffer;
  if ( v18 )
  {
    LODWORD(stack_0) = old_char;
    prefix_size = state->prefix_size;
    if ( free_ent >= (unsigned int)prefix_size )
    {
      v56 = out_size;
      v46 = 512;
      if ( (_DWORD)prefix_size )
        v46 = (unsigned int)prefix_size + ((unsigned int)prefix_size >> 2);
      v47 = v46;
      v48 = (FT_UShort *)ft_mem_realloc(state->memory, 3, prefix_size, v46, state->prefix, (FT_Error *)v51);
      state->prefix = v48;
      if ( *(_DWORD *)v51 )
        goto LABEL_81;
      v49 = (FT_Byte *)&v48[v47];
      state->suffix = v49;
      memmove(v49, &v48[prefix_size], prefix_size);
      state->prefix_size = v47;
      free_ent = state->free_ent;
      out_size = v56;
    }
    state->prefix[free_ent] = old_code;
    old_char = (unsigned int)stack_0;
    state->suffix[free_ent] = (unsigned __int8)stack_0;
    ++state->free_ent;
  }
  v11 = out_size;
  state->phase = FT_LzwPhase_::FT_LZW_PHASE_CODE;
  old_code = in_code;
LABEL_20:
  v52 = in_code;
LABEL_21:
  v16 = ft_lzwstate_get_code(state);
  if ( v16 < 0 )
    goto LABEL_27;
  in_code = v16;
  v56 = v11;
  do
  {
    if ( in_code != 256 )
    {
      LODWORD(stack_0) = in_code;
      if ( (unsigned int)in_code >= 0x100 )
      {
LABEL_29:
        v53 = old_code;
        v17 = in_code;
        v18 = in_code - 256 < state->free_ent;
        v19 = in_code - 256 <= state->free_ent;
        v52 = old_char;
        if ( v18 )
          goto LABEL_41;
        if ( !v19 )
          goto LABEL_79;
        stack_top = state->stack_top;
        stack_size = state->stack_size;
        if ( stack_size <= stack_top )
        {
          memory = state->memory;
          v24 = stack_size + (stack_size >> 1) + 4;
          stack = state->stack;
          if ( stack == state->stack_0 )
          {
            state->stack = 0;
            stack = 0;
            stack_size = 0;
          }
          if ( v24 >= 0x10001 )
          {
            if ( stack_size == 0x10000 )
              goto LABEL_77;
            v24 = 0x10000;
          }
          v22 = (FT_Byte *)ft_mem_realloc(memory, 1, stack_size, v24, stack, (FT_Error *)v51);
          old_char = v52;
          state->stack = v22;
          if ( *(_DWORD *)v51 )
          {
LABEL_77:
            old_code = v53;
            goto LABEL_79;
          }
          state->stack_size = v24;
          stack_top = state->stack_top;
        }
        else
        {
          v22 = state->stack;
        }
        state->stack_top = stack_top + 1;
        v22[stack_top] = old_char;
        old_code = v53;
        v17 = v53;
        LODWORD(stack_0) = v53;
        if ( v53 >= 0x100 )
        {
LABEL_41:
          stack_0 = state->stack_0;
          prefix = state->prefix;
          while ( 1 )
          {
            if ( !prefix )
              goto LABEL_77;
            v27 = state->stack_top;
            v28 = state->stack_size;
            if ( v28 > v27 )
            {
              v29 = state->stack;
              v30 = state->stack_top;
              goto LABEL_52;
            }
            v31 = state->memory;
            v32 = v28 + (v28 >> 1) + 4;
            v33 = state->stack;
            if ( v33 == stack_0 )
            {
              state->stack = 0;
              v33 = 0;
              v28 = 0;
              if ( v32 < 0x10001 )
                goto LABEL_50;
            }
            else if ( v32 < 0x10001 )
            {
              goto LABEL_50;
            }
            if ( v28 == 0x10000 )
              goto LABEL_78;
            v32 = 0x10000;
LABEL_50:
            v29 = (FT_Byte *)ft_mem_realloc(v31, 1, v28, v32, v33, (FT_Error *)v51);
            state->stack = v29;
            if ( *(_DWORD *)v51 )
            {
LABEL_78:
              old_code = v53;
              old_char = v52;
              goto LABEL_79;
            }
            state->stack_size = v32;
            v27 = state->stack_top;
            v30 = state->stack_top;
            old_char = v52;
LABEL_52:
            v34 = v17 - 256;
            v35 = state->suffix[v34];
            state->stack_top = v30 + 1;
            v29[v27] = v35;
            prefix = state->prefix;
            v17 = prefix[v34];
            if ( v17 <= 0xFF )
            {
              LODWORD(stack_0) = v17;
              old_code = v53;
              break;
            }
          }
        }
      }
      v36 = state->stack_top;
      v37 = state->stack_size;
      if ( v37 <= v36 )
      {
        v40 = state->memory;
        v41 = v37 + (v37 >> 1) + 4;
        p_stack = &state->stack;
        v42 = state->stack;
        if ( v42 == state->stack_0 )
        {
          *p_stack = 0;
          v42 = 0;
          v37 = 0;
        }
        if ( v41 >= 0x10001 )
        {
          if ( v37 == 0x10000 )
            goto LABEL_81;
          v41 = 0x10000;
        }
        v38 = (FT_Byte *)ft_mem_realloc(v40, 1, v37, v41, v42, (FT_Error *)v51);
        *p_stack = v38;
        if ( *(_DWORD *)v51 )
        {
LABEL_81:
          old_char = (unsigned int)stack_0;
          goto LABEL_79;
        }
        state->stack_size = v41;
        v36 = state->stack_top;
        v39 = state->stack_top;
        buffer = v55;
        out_size = v56;
      }
      else
      {
        p_stack = &state->stack;
        v38 = state->stack;
        v39 = state->stack_top;
        out_size = v56;
        buffer = v55;
      }
      p_stack_top = &state->stack_top;
      state->stack_top = v39 + 1;
      old_char = (unsigned int)stack_0;
      v38[v36] = (unsigned __int8)stack_0;
      state->phase = FT_LzwPhase_::FT_LZW_PHASE_STACK;
      goto LABEL_64;
    }
    if ( !state->block_mode )
      goto LABEL_29;
    state->free_ent = 0;
    state->buf_clear = 1;
    in_code = ft_lzwstate_get_code(state);
    old_code = 0;
    old_char = 0;
  }
  while ( in_code >= 0 );
  old_char = 0;
LABEL_27:
  in_code = v52;
LABEL_79:
  state->phase = FT_LzwPhase_::FT_LZW_PHASE_EOF;
LABEL_80:
  state->old_code = old_code;
  state->old_char = old_char;
  state->in_code = in_code;
  return v8;
}


// Address: 0x28022a0 | Name: ft_lzwstate_get_code
FT_Int32 __fastcall ft_lzwstate_get_code(FT_LzwState state)
{
  FT_UInt num_bits; // r14d
  FT_Bool buf_clear; // al
  FT_UInt buf_offset; // ecx
  FT_UInt v4; // edx
  FT_Int32 v5; // ebp
  FT_ULong v6; // rax
  FT_ULong v7; // rcx
  unsigned __int64 v8; // rdx
  int v9; // ecx
  char v10; // al
  unsigned int v11; // r14d
  FT_Byte *v12; // rdx
  int v13; // esi
  FT_Byte *v14; // rdx

  num_bits = state->num_bits;
  buf_clear = state->buf_clear;
  if ( !buf_clear )
  {
    buf_offset = state->buf_offset;
    if ( buf_offset < state->buf_size && state->free_ent < state->free_bits )
      goto LABEL_13;
  }
  if ( state->free_ent >= state->free_bits )
  {
    state->num_bits = ++num_bits;
    if ( num_bits >= state->max_bits )
      v4 = state->max_free + 1;
    else
      v4 = (1LL << num_bits) - 256;
    state->free_bits = v4;
  }
  if ( buf_clear )
  {
    state->num_bits = 9;
    state->free_bits = 256;
    state->buf_clear = 0;
    num_bits = 9;
  }
  v5 = -1;
  if ( !state->in_eof )
  {
    v6 = FT_Stream_TryRead(state->source, state->buf_tab, num_bits);
    state->buf_total += v6;
    v7 = state->num_bits;
    state->in_eof = v6 < v7;
    state->buf_offset = 0;
    state->buf_size = 8 * v6 + 1 - v7;
    buf_offset = 0;
    if ( v6 )
    {
LABEL_13:
      state->buf_offset = buf_offset + num_bits;
      v8 = (unsigned __int64)buf_offset >> 3;
      v9 = buf_offset & 7;
      v5 = state->buf_tab[v8] >> v9;
      v10 = 8 - v9;
      v11 = num_bits - (8 - v9);
      if ( v11 >= 8 )
      {
        v12 = &state->buf_tab[v8];
        v13 = v12[1] << v10;
        v14 = v12 + 2;
        v5 |= v13;
        v10 += 8;
        v11 -= 8;
        if ( !v11 )
          return v5;
        return ((*v14 & ~(-1 << v11)) << v10) | v5;
      }
      v14 = &state->buf_tab[v8 + 1];
      if ( v11 )
        return ((*v14 & ~(-1 << v11)) << v10) | v5;
    }
  }
  return v5;
}


