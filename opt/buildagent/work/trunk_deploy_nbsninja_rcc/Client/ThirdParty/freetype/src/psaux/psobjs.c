// Address: 0x2805be0 | Name: ps_table_new
FT_Error __fastcall ps_table_new(PS_Table table, FT_Int count, FT_Memory memory)
{
  FT_Error v4; // r12d
  FT_Error p_error[11]; // [rsp+Ch] [rbp-2Ch] BYREF

  table->memory = memory;
  table->elements = (FT_Byte **)ft_mem_realloc(memory, 8, 0, count, 0, p_error);
  if ( p_error[0] || (v4 = 0, table->lengths = (FT_UInt *)ft_mem_realloc(memory, 4, 0, count, 0, p_error), p_error[0]) )
  {
    ft_mem_free(memory, table->elements);
    table->elements = 0;
    return p_error[0];
  }
  else
  {
    table->max_elems = count;
    table->init = 3735928559LL;
    table->num_elems = 0;
    *(_OWORD *)&table->block = 0;
    table->capacity = 0;
    table->funcs = ps_table_funcs;
  }
  return v4;
}


// Address: 0x2805cb0 | Name: ps_table_done
void __fastcall ps_table_done(PS_Table table)
{
  FT_Byte *block; // r14
  FT_MemoryRec_ *memory; // r15
  FT_Byte *v4; // rax
  __int64 max_elems; // rdx
  FT_Byte **elements; // rcx
  FT_Byte *v7; // rax
  unsigned __int64 v8; // rdx
  FT_Byte **v9; // rsi
  unsigned __int64 v10; // r8
  __int64 v11; // rdi
  FT_Byte *v12; // rsi
  FT_Byte *v13; // rsi
  FT_Byte *v14; // rsi
  FT_Error p_error[7]; // [rsp+Ch] [rbp-1Ch] BYREF

  block = table->block;
  if ( table->block )
  {
    memory = table->memory;
    v4 = (FT_Byte *)ft_mem_alloc(memory, table->cursor, p_error);
    table->block = v4;
    if ( !p_error[0] )
    {
      memcpy(v4, block, table->cursor);
      max_elems = table->max_elems;
      if ( max_elems > 0 )
      {
        elements = table->elements;
        v7 = (FT_Byte *)(table->block - block);
        v8 = (unsigned __int64)&elements[max_elems];
        v9 = elements + 1;
        if ( v8 > (unsigned __int64)(elements + 1) )
          v9 = (FT_Byte **)v8;
        v10 = (unsigned __int64)v9 + ~(unsigned __int64)elements;
        if ( (((unsigned __int8)((unsigned int)((_DWORD)v9 + ~(_DWORD)elements) >> 3) + 1) & 3) != 0 )
        {
          v11 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v9 + ~(_DWORD)elements) >> 3) + 1) & 3);
          do
          {
            if ( *elements )
              *elements = &(*elements)[(_QWORD)v7];
            ++elements;
            ++v11;
          }
          while ( v11 );
        }
        if ( v10 >= 0x18 )
        {
          do
          {
            if ( *elements )
              *elements = &(*elements)[(_QWORD)v7];
            v12 = elements[1];
            if ( v12 )
              elements[1] = &v12[(_QWORD)v7];
            v13 = elements[2];
            if ( v13 )
              elements[2] = &v13[(_QWORD)v7];
            v14 = elements[3];
            if ( v14 )
              elements[3] = &v14[(_QWORD)v7];
            elements += 4;
          }
          while ( (unsigned __int64)elements < v8 );
        }
      }
      table->capacity = table->cursor;
      ft_mem_free(memory, block);
    }
  }
}


// Address: 0x2805dd0 | Name: ps_table_add
FT_Error __fastcall ps_table_add(PS_Table table, FT_Int idx, void *object, FT_UInt length)
{
  FT_Error result; // eax
  size_t v8; // rbx
  FT_Offset v9; // rax
  FT_Offset capacity; // rbp
  FT_Byte *block; // rsi
  char *v12; // rcx
  bool v13; // dl
  __int64 v14; // rbx
  FT_MemoryRec_ *memory; // r14
  FT_Byte *v16; // rcx
  __int64 max_elems; // rdx
  FT_Byte **elements; // rcx
  FT_Byte *v19; // rax
  unsigned __int64 v20; // r9
  FT_Byte **v21; // rdx
  unsigned __int64 v22; // r8
  __int64 v23; // rbx
  FT_Byte *v24; // rdx
  FT_Byte *v25; // rdx
  FT_Byte *v26; // rdx
  FT_Offset cursor; // rdi
  FT_Error p_error; // [rsp+Ch] [rbp-4Ch] BYREF
  __int64 v29; // [rsp+10h] [rbp-48h]
  void *v30; // [rsp+18h] [rbp-40h]
  size_t v31; // [rsp+20h] [rbp-38h]

  result = 6;
  if ( idx >= 0 && table->max_elems > idx )
  {
    v8 = length;
    v9 = length + table->cursor;
    capacity = table->capacity;
    if ( v9 > capacity )
    {
      v31 = length;
      block = table->block;
      v30 = object;
      v12 = (char *)((_BYTE *)object - block);
      v13 = (_BYTE *)object - block >= 0 && (_BYTE *)object - block < capacity;
      do
        capacity = ((capacity >> 2) + capacity + 1024) & 0xFFFFFFFFFFFFFC00LL;
      while ( capacity < v9 );
      v14 = -1;
      if ( v13 )
        v14 = (__int64)v12;
      memory = table->memory;
      v16 = (FT_Byte *)ft_mem_alloc(memory, capacity, &p_error);
      table->block = v16;
      result = p_error;
      if ( p_error )
      {
        table->block = block;
        return result;
      }
      v29 = v14;
      if ( block )
      {
        memcpy(v16, block, table->capacity);
        max_elems = table->max_elems;
        if ( max_elems > 0 )
        {
          elements = table->elements;
          v19 = (FT_Byte *)(table->block - block);
          v20 = (unsigned __int64)&elements[max_elems];
          v21 = elements + 1;
          if ( v20 > (unsigned __int64)(elements + 1) )
            v21 = (FT_Byte **)v20;
          v22 = (unsigned __int64)v21 + ~(unsigned __int64)elements;
          if ( (((unsigned __int8)((unsigned int)((_DWORD)v21 + ~(_DWORD)elements) >> 3) + 1) & 3) != 0 )
          {
            v23 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v21 + ~(_DWORD)elements) >> 3) + 1) & 3);
            do
            {
              if ( *elements )
                *elements = &(*elements)[(_QWORD)v19];
              ++elements;
              ++v23;
            }
            while ( v23 );
          }
          if ( v22 >= 0x18 )
          {
            do
            {
              if ( *elements )
                *elements = &(*elements)[(_QWORD)v19];
              v24 = elements[1];
              if ( v24 )
                elements[1] = &v24[(_QWORD)v19];
              v25 = elements[2];
              if ( v25 )
                elements[2] = &v25[(_QWORD)v19];
              v26 = elements[3];
              if ( v26 )
                elements[3] = &v26[(_QWORD)v19];
              elements += 4;
            }
            while ( (unsigned __int64)elements < v20 );
          }
        }
        ft_mem_free(memory, block);
      }
      table->capacity = capacity;
      v8 = v31;
      object = v30;
      if ( v29 >= 0 )
        object = &table->block[v29];
    }
    cursor = table->cursor;
    table->elements[idx] = &table->block[cursor];
    table->lengths[idx] = length;
    memcpy(&table->block[cursor], object, v8);
    table->cursor += v8;
    return 0;
  }
  return result;
}


// Address: 0x2805fd0 | Name: ps_table_release
void __fastcall ps_table_release(PS_Table table)
{
  FT_MemoryRec_ *memory; // r14

  if ( table->init == 3735928559 )
  {
    memory = table->memory;
    ft_mem_free(memory, table->block);
    table->block = 0;
    ft_mem_free(memory, table->elements);
    table->elements = 0;
    ft_mem_free(memory, table->lengths);
    table->lengths = 0;
    table->init = 0;
  }
}


// Address: 0x2806030 | Name: ps_parser_init
void __fastcall ps_parser_init(PS_Parser parser, FT_Byte *base, FT_Byte *limit, FT_Memory memory)
{
  parser->error = 0;
  parser->base = base;
  parser->limit = limit;
  parser->cursor = base;
  parser->memory = memory;
  parser->funcs.load_field_table = ps_parser_load_field_table;
  *(_OWORD *)&parser->funcs.to_token_array = *(_OWORD *)&ps_parser_funcs.to_token_array;
  *(_OWORD *)&parser->funcs.to_fixed_array = *(_OWORD *)&ps_parser_funcs.to_fixed_array;
  *(_OWORD *)&parser->funcs.to_bytes = *(_OWORD *)&ps_parser_funcs.to_bytes;
  *(_OWORD *)&parser->funcs.to_int = *(_OWORD *)&ps_parser_funcs.to_int;
  *(_OWORD *)&parser->funcs.skip_spaces = *(_OWORD *)&ps_parser_funcs.skip_spaces;
  *(_OWORD *)&parser->funcs.init = *(_OWORD *)&ps_parser_funcs.init;
}


// Address: 0x28060a0 | Name: ps_parser_done
void __fastcall ps_parser_done(PS_Parser parser)
{
  ;
}


// Address: 0x28060b0 | Name: ps_parser_skip_spaces
void __fastcall ps_parser_skip_spaces(PS_Parser parser)
{
  FT_Byte *cursor; // rax
  FT_Byte *limit; // rcx
  __int64 v3; // rdx
  unsigned __int64 v4; // rsi

  cursor = parser->cursor;
  limit = parser->limit;
  if ( limit > parser->cursor )
  {
    v3 = 0x100003601LL;
    do
    {
      v4 = *cursor;
      if ( v4 > 0x25 )
        break;
      if ( !_bittest64(&v3, v4) )
      {
        if ( v4 != 37 )
          break;
        while ( 1 )
        {
          ++cursor;
          if ( (_BYTE)v4 == 10 || (_BYTE)v4 == 13 )
            break;
          if ( cursor >= limit )
            goto LABEL_13;
          LOBYTE(v4) = *cursor;
        }
        --cursor;
      }
LABEL_13:
      ++cursor;
    }
    while ( cursor < limit );
  }
  parser->cursor = cursor;
}


// Address: 0x2806110 | Name: ps_parser_skip_PS_token
void __fastcall ps_parser_skip_PS_token(PS_Parser parser)
{
  FT_Byte *v1; // rax
  FT_Byte *cursor; // rcx
  FT_Byte *limit; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  FT_Error v7; // eax
  FT_Byte *v8; // rcx
  FT_Byte *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  unsigned __int8 v13; // cl
  FT_Byte *v14; // rcx
  FT_Byte *v15[3]; // [rsp+0h] [rbp-18h] BYREF

  v15[0] = v1;
  cursor = parser->cursor;
  v15[0] = cursor;
  limit = parser->limit;
  if ( limit > cursor )
  {
    v5 = 0x100003601LL;
    do
    {
      v6 = *cursor;
      if ( v6 > 0x25 )
        break;
      if ( !_bittest64(&v5, v6) )
      {
        if ( v6 != 37 )
          break;
        while ( 1 )
        {
          ++cursor;
          if ( (_BYTE)v6 == 10 || (_BYTE)v6 == 13 )
            break;
          if ( cursor >= limit )
            goto LABEL_13;
          LOBYTE(v6) = *cursor;
        }
        --cursor;
      }
LABEL_13:
      ++cursor;
    }
    while ( cursor < limit );
  }
  v15[0] = cursor;
  v7 = 0;
  if ( limit > cursor )
  {
    switch ( *cursor )
    {
      case '(':
        v7 = skip_literal_string(v15, limit);
        break;
      case ')':
      case '*':
      case '+':
      case ',':
      case '-':
      case '.':
      case '0':
      case '1':
      case '2':
      case '3':
      case '4':
      case '5':
      case '6':
      case '7':
      case '8':
      case '9':
      case ':':
      case ';':
      case '=':
      case '?':
      case '@':
      case 'A':
      case 'B':
      case 'C':
      case 'D':
      case 'E':
      case 'F':
      case 'G':
      case 'H':
      case 'I':
      case 'J':
      case 'K':
      case 'L':
      case 'M':
      case 'N':
      case 'O':
      case 'P':
      case 'Q':
      case 'R':
      case 'S':
      case 'T':
      case 'U':
      case 'V':
      case 'W':
      case 'X':
      case 'Y':
      case 'Z':
      case '\\':
        goto LABEL_22;
      case '/':
        v15[0] = ++cursor;
        goto LABEL_22;
      case '<':
        v9 = cursor + 1;
        if ( cursor + 1 >= limit )
          goto LABEL_49;
        if ( *v9 != 60 )
        {
          v10 = 0x3F0000003FLL;
          v11 = 0x100003601LL;
          while ( 1 )
          {
            do
            {
              v12 = *v9;
              if ( v12 > 0x25 )
                break;
              if ( !_bittest64(&v11, v12) )
              {
                if ( v12 != 37 )
                  break;
                while ( 1 )
                {
                  ++v9;
                  if ( (_BYTE)v12 == 10 || (_BYTE)v12 == 13 )
                    break;
                  if ( v9 >= limit )
                    goto LABEL_31;
                  LOBYTE(v12) = *v9;
                }
                --v9;
              }
LABEL_31:
              ++v9;
            }
            while ( v9 < limit );
            if ( limit > v9 )
            {
              if ( (unsigned __int8)(*v9 - 48) <= 9u || (v13 = *v9 - 65, v13 <= 0x25u) && _bittest64(&v10, v13) )
              {
                if ( ++v9 < limit )
                  continue;
              }
            }
LABEL_49:
            if ( limit <= v9 || (v7 = 3, *v9 == 62) )
            {
              ++v9;
              v7 = 0;
            }
            v15[0] = v9;
            goto LABEL_53;
          }
        }
LABEL_48:
        v8 = cursor + 2;
LABEL_17:
        v15[0] = v8;
        v7 = 0;
        break;
      case '>':
        v15[0] = cursor + 1;
        v7 = 3;
        if ( cursor + 1 < limit && cursor[1] == 62 )
          goto LABEL_48;
        break;
      case '[':
      case ']':
        v8 = cursor + 1;
        goto LABEL_17;
      default:
        if ( *cursor == 123 )
        {
          v7 = skip_procedure(v15, limit);
        }
        else
        {
LABEL_22:
          if ( cursor < limit )
          {
            while ( 2 )
            {
              switch ( *cursor )
              {
                case 0u:
                case 9u:
                case 0xAu:
                case 0xCu:
                case 0xDu:
                case 0x20u:
                case 0x25u:
                case 0x28u:
                case 0x29u:
                case 0x2Fu:
                case 0x3Cu:
                case 0x3Eu:
                case 0x5Bu:
                case 0x5Du:
                case 0x7Bu:
                case 0x7Du:
                  break;
                default:
                  if ( ++cursor < limit )
                    continue;
                  break;
              }
              break;
            }
            v15[0] = cursor;
          }
        }
        break;
    }
  }
LABEL_53:
  v14 = v15[0];
  if ( v15[0] < limit && v15[0] == parser->cursor )
    v7 = 3;
  if ( v15[0] > limit )
  {
    v15[0] = limit;
    v14 = limit;
  }
  parser->error = v7;
  parser->cursor = v14;
}


// Address: 0x2806330 | Name: ps_parser_to_int
FT_Long __fastcall ps_parser_to_int(PS_Parser parser)
{
  int v1; // r13d
  FT_Byte *cursor; // rax
  FT_Byte *limit; // rcx
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  FT_Byte v6; // dl
  bool v7; // r9
  FT_Byte *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rbx
  char v11; // r8
  unsigned __int64 v12; // rbp
  __int64 v13; // rbp
  FT_Long v14; // r8
  FT_Byte *v15; // rbp
  FT_Long result; // rax
  FT_Byte v17; // al
  bool v18; // bl
  __int64 v19; // r9
  FT_Long v20; // rax
  FT_Long v21; // rdx
  int v22; // r10d
  unsigned __int64 v23; // rbp
  __int64 v24; // rbx
  int v25; // r14d
  __int64 v26; // r12
  unsigned __int64 v27; // rbp
  bool v28; // [rsp+0h] [rbp-34h]

  cursor = parser->cursor;
  limit = parser->limit;
  if ( limit > parser->cursor )
  {
    v4 = 0x100003601LL;
    do
    {
      v5 = *cursor;
      if ( v5 > 0x25 )
        break;
      if ( !_bittest64(&v4, v5) )
      {
        if ( v5 != 37 )
          break;
        while ( 1 )
        {
          ++cursor;
          if ( (_BYTE)v5 == 10 || (_BYTE)v5 == 13 )
            break;
          if ( cursor >= limit )
            goto LABEL_13;
          LOBYTE(v5) = *cursor;
        }
        --cursor;
      }
LABEL_13:
      ++cursor;
    }
    while ( cursor < limit );
  }
  parser->cursor = cursor;
  if ( limit <= cursor )
    return 0;
  v6 = *cursor;
  if ( *cursor == 45 || v6 == 43 )
  {
    v7 = v6 == 45;
    v8 = cursor + 1;
    if ( cursor + 1 == limit )
      return 0;
  }
  else
  {
    v7 = 0;
    v8 = cursor;
  }
  v9 = 0;
  if ( v8 < limit )
  {
    v10 = 0x100003601LL;
    v11 = 0;
    do
    {
      v12 = *v8;
      if ( v12 <= 0x20 && _bittest64(&v10, v12) )
        break;
      if ( (v12 & 0x80u) != 0LL )
        break;
      v13 = ft_char_table[v12 & 0x7F];
      if ( v13 < 0 || (char)v13 > 9 )
        break;
      if ( v9 <= 214748364 )
      {
        if ( v9 == 214748364 && (char)v13 > 7 )
        {
          v11 = 1;
          v9 = 214748364;
        }
        else
        {
          v9 = v13 + 10 * v9;
        }
      }
      else
      {
        v11 = 1;
      }
      ++v8;
    }
    while ( v8 < limit );
    if ( v11 )
      v9 = 0x7FFFFFFF;
  }
  v14 = -v9;
  if ( !v7 )
    v14 = v9;
  if ( v8 == cursor )
    return 0;
  if ( v8 >= limit || *v8 != 35 )
    goto LABEL_73;
  v15 = v8 + 1;
  result = 0;
  if ( v8 + 1 < limit && (unsigned __int64)(v14 - 2) <= 0x22 )
  {
    v17 = *v15;
    if ( *v15 == 45 || v17 == 43 )
    {
      v18 = v17 == 45;
      v15 = v8 + 2;
      if ( v8 + 2 == limit )
        return 0;
      v19 = 2;
    }
    else
    {
      v19 = 1;
      v18 = 0;
    }
    v20 = 0x7FFFFFFF / (unsigned int)v14;
    if ( v15 >= limit )
    {
      v26 = 0;
      goto LABEL_67;
    }
    v28 = v18;
    v21 = 0;
    v22 = 0;
    while ( 1 )
    {
      v23 = v8[v19];
      if ( v23 <= 0x20 && (v24 = 0x100003601LL, _bittest64(&v24, v23))
        || (v23 & 0x80u) != 0LL
        || (v25 = ft_char_table[v23 & 0x7F], v25 < 0)
        || v14 <= ft_char_table[v23 & 0x7F] )
      {
        LOBYTE(v1) = v22;
        v26 = v21;
LABEL_64:
        if ( (_BYTE)v1 )
          v26 = 0x7FFFFFFF;
        v18 = v28;
LABEL_67:
        v14 = -v26;
        if ( !v18 )
          v14 = v26;
        if ( v19 == 1 )
          return 0;
        v8 += v19;
LABEL_73:
        parser->cursor = v8;
        return v14;
      }
      LOBYTE(v1) = 1;
      if ( v21 <= v20 )
      {
        if ( v21 == v20 )
        {
          v26 = 0x7FFFFFFF / (unsigned int)v14;
          if ( (char)(0x7FFFFFFF % (unsigned int)v14) < v25 )
            goto LABEL_60;
        }
        v21 = ft_char_table[v23 & 0x7F] + v14 * v21;
        v1 = v22;
      }
      v26 = v21;
LABEL_60:
      v27 = (unsigned __int64)&v8[++v19];
      v21 = v26;
      v22 = v1;
      if ( v27 >= (unsigned __int64)limit )
        goto LABEL_64;
    }
  }
  return result;
}


// Address: 0x28065c0 | Name: ps_parser_to_fixed
FT_Fixed __fastcall ps_parser_to_fixed(PS_Parser parser, FT_Int power_ten)
{
  FT_Byte *cursor; // rcx
  FT_Byte *limit; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rdx

  cursor = parser->cursor;
  limit = parser->limit;
  if ( limit > parser->cursor )
  {
    v4 = 0x100003601LL;
    do
    {
      v5 = *cursor;
      if ( v5 > 0x25 )
        break;
      if ( !_bittest64(&v4, v5) )
      {
        if ( v5 != 37 )
          break;
        while ( 1 )
        {
          ++cursor;
          if ( (_BYTE)v5 == 10 || (_BYTE)v5 == 13 )
            break;
          if ( cursor >= limit )
            goto LABEL_13;
          LOBYTE(v5) = *cursor;
        }
        --cursor;
      }
LABEL_13:
      ++cursor;
    }
    while ( cursor < limit );
  }
  parser->cursor = cursor;
  return PS_Conv_ToFixed(&parser->cursor, limit, power_ten);
}


// Address: 0x2806630 | Name: ps_parser_to_bytes
FT_Error __fastcall ps_parser_to_bytes(
        PS_Parser parser,
        FT_Byte *bytes,
        FT_Offset max_bytes,
        FT_ULong *pnum_bytes,
        FT_Bool delimiters)
{
  FT_Byte *cursor; // r9
  FT_Byte *limit; // r10
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  FT_Error result; // eax
  FT_Byte *v10; // r9
  unsigned int v11; // r8d
  FT_Offset v12; // rdx
  FT_Offset v13; // r10
  FT_Offset v14; // r10
  int v15; // r11d
  __int64 v16; // r15
  FT_Offset v17; // rdx
  FT_Offset v18; // r10
  FT_Offset v19; // rax
  int v20; // r10d
  __int64 v21; // r14
  unsigned int v22; // r8d
  unsigned int v23; // ebx
  __int64 v24; // rbx
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  unsigned int v27; // ebx
  __int64 v28; // rbx
  unsigned __int64 v29; // rbx
  __int64 v30; // rdx
  FT_Byte *v31; // r9

  cursor = parser->cursor;
  limit = parser->limit;
  if ( limit > parser->cursor )
  {
    v7 = 0x100003601LL;
    do
    {
      v8 = *cursor;
      if ( v8 > 0x25 )
        break;
      if ( !_bittest64(&v7, v8) )
      {
        if ( v8 != 37 )
          break;
        while ( 1 )
        {
          ++cursor;
          if ( (_BYTE)v8 == 10 || (_BYTE)v8 == 13 )
            break;
          if ( cursor >= limit )
            goto LABEL_13;
          LOBYTE(v8) = *cursor;
        }
        --cursor;
      }
LABEL_13:
      ++cursor;
    }
    while ( cursor < limit );
  }
  parser->cursor = cursor;
  result = 0;
  if ( limit <= cursor )
    return result;
  if ( !delimiters )
  {
    v17 = 2 * max_bytes;
    v18 = (unsigned int)((_DWORD)limit - (_DWORD)cursor);
    if ( v17 > v18 )
      v17 = v18;
    v19 = 0;
    if ( v17 )
    {
      v20 = 1;
      v21 = 0x100003601LL;
      v22 = 0;
      while ( 1 )
      {
        v25 = cursor[v19];
        if ( v25 > 0x20 || !_bittest64(&v21, v25) )
        {
          if ( (v25 & 0x80u) != 0LL || (v23 = ft_char_table[v25 & 0x7F], v23 > 0xF) )
          {
LABEL_33:
            if ( v20 != 1 )
            {
              v26 = v22++;
              bytes[v26] = 16 * v20;
            }
            goto LABEL_45;
          }
          v20 = v23 | (16 * v20);
          if ( (v20 & 0x100) != 0 )
          {
            v24 = v22++;
            bytes[v24] = v20;
            v20 = 1;
          }
        }
        v19 = (unsigned int)(v19 + 1);
        if ( v17 <= v19 )
          goto LABEL_33;
      }
    }
    v22 = 0;
LABEL_45:
    v31 = &cursor[v19];
    *pnum_bytes = v22;
    goto LABEL_51;
  }
  result = 3;
  if ( *cursor != 60 )
    return result;
  v10 = cursor + 1;
  v11 = 0;
  if ( v10 >= limit )
    goto LABEL_48;
  v12 = 2 * max_bytes;
  v13 = (unsigned int)((_DWORD)limit - (_DWORD)v10);
  if ( v12 > v13 )
    v12 = v13;
  v14 = 0;
  if ( !v12 )
  {
    v11 = 0;
    goto LABEL_47;
  }
  v15 = 1;
  v16 = 0x100003601LL;
  v11 = 0;
  while ( 1 )
  {
    v29 = v10[v14];
    if ( v29 > 0x20 || !_bittest64(&v16, v29) )
      break;
LABEL_41:
    v14 = (unsigned int)(v14 + 1);
    if ( v12 <= v14 )
      goto LABEL_42;
  }
  if ( (v29 & 0x80u) == 0LL )
  {
    v27 = ft_char_table[v29 & 0x7F];
    if ( v27 <= 0xF )
    {
      v15 = v27 | (16 * v15);
      if ( (v15 & 0x100) != 0 )
      {
        v28 = v11++;
        bytes[v28] = v15;
        v15 = 1;
      }
      goto LABEL_41;
    }
  }
LABEL_42:
  if ( v15 != 1 )
  {
    v30 = v11++;
    bytes[v30] = 16 * v15;
  }
LABEL_47:
  v10 += v14;
  limit = parser->limit;
LABEL_48:
  *pnum_bytes = v11;
  if ( v10 >= limit || *v10 == 62 )
  {
    v31 = v10 + 1;
LABEL_51:
    parser->cursor = v31;
    return 0;
  }
  return result;
}


// Address: 0x2806850 | Name: ps_parser_to_coord_array
FT_Int __fastcall ps_parser_to_coord_array(PS_Parser parser, FT_Int max_coords, FT_Short *coords)
{
  FT_Byte *v3; // rbp
  FT_Byte *limit; // rbx
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  __int64 v7; // r12
  char v8; // al
  char v9; // r13
  FT_Byte *v10; // rax
  __int64 v11; // r15
  bool v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  FT_Short *v15; // rcx
  FT_Byte *cursor; // [rsp+8h] [rbp-50h] BYREF
  char v18; // [rsp+16h] [rbp-42h] BYREF
  FT_Short *v19; // [rsp+18h] [rbp-40h]
  __int64 v20; // [rsp+20h] [rbp-38h]

  v19 = coords;
  v3 = parser->cursor;
  limit = parser->limit;
  if ( limit > parser->cursor )
  {
    v5 = 0x100003601LL;
    do
    {
      v6 = *v3;
      if ( v6 > 0x25 )
        break;
      if ( !_bittest64(&v5, v6) )
      {
        if ( v6 != 37 )
          break;
        while ( 1 )
        {
          ++v3;
          if ( (_BYTE)v6 == 10 || (_BYTE)v6 == 13 )
            break;
          if ( v3 >= limit )
            goto LABEL_13;
          LOBYTE(v6) = *v3;
        }
        --v3;
      }
LABEL_13:
      ++v3;
    }
    while ( v3 < limit );
  }
  parser->cursor = v3;
  cursor = v3;
  LODWORD(v7) = 0;
  if ( limit > v3 )
  {
    v8 = 125;
    if ( *v3 != 123 )
      v8 = 0;
    v9 = 93;
    if ( *v3 != 91 )
      v9 = v8;
    if ( v9 )
      cursor = ++v3;
    v10 = v3;
    v20 = max_coords;
    v7 = 0;
    v11 = 0x100003601LL;
    v12 = v19 != 0;
    while ( v10 < limit )
    {
      for ( ; v3 < limit; ++v3 )
      {
        v13 = *v3;
        if ( v13 > 0x25 )
          break;
        if ( !_bittest64(&v11, v13) )
        {
          if ( v13 != 37 )
            break;
          while ( 1 )
          {
            ++v3;
            if ( (_BYTE)v13 == 10 || (_BYTE)v13 == 13 )
              break;
            if ( v3 >= limit )
              goto LABEL_35;
            LOBYTE(v13) = *v3;
          }
          --v3;
        }
LABEL_35:
        ;
      }
      cursor = v3;
      if ( limit <= v3 )
        break;
      if ( *v3 == v9 )
      {
        cursor = ++v3;
        break;
      }
      if ( v12 && v7 >= v20 )
        break;
      v14 = (unsigned __int64)PS_Conv_ToFixed(&cursor, limit, 0) >> 16;
      v15 = &v19[v7];
      if ( !v19 )
        v15 = (FT_Short *)&v18;
      *v15 = v14;
      v10 = cursor;
      if ( cursor == v3 )
      {
        LODWORD(v7) = -1;
        break;
      }
      ++v7;
      v3 = cursor;
      if ( !v9 )
      {
        v3 = cursor;
        break;
      }
    }
  }
  parser->cursor = v3;
  return v7;
}


// Address: 0x2806a20 | Name: ps_parser_to_fixed_array
FT_Int __fastcall ps_parser_to_fixed_array(PS_Parser parser, FT_Int max_values, FT_Fixed *values, FT_Int power_ten)
{
  FT_Byte *cursor; // rax
  FT_Byte *limit; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx

  cursor = parser->cursor;
  limit = parser->limit;
  if ( limit > parser->cursor )
  {
    v9 = 0x100003601LL;
    do
    {
      v10 = *cursor;
      if ( v10 > 0x25 )
        break;
      if ( !_bittest64(&v9, v10) )
      {
        if ( v10 != 37 )
          break;
        while ( 1 )
        {
          ++cursor;
          if ( (_BYTE)v10 == 10 || (_BYTE)v10 == 13 )
            break;
          if ( cursor >= limit )
            goto LABEL_13;
          LOBYTE(v10) = *cursor;
        }
        --cursor;
      }
LABEL_13:
      ++cursor;
    }
    while ( cursor < limit );
  }
  parser->cursor = cursor;
  return ps_tofixedarray(&parser->cursor, limit, max_values, values, power_ten);
}


// Address: 0x2806aa0 | Name: ps_parser_to_token
void __fastcall ps_parser_to_token(PS_Parser parser, T1_Token token)
{
  FT_Byte *cursor; // rcx
  FT_Byte *limit; // rbx
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  FT_Byte v6; // al
  FT_Byte *v7; // rax
  FT_Byte *v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  int v11; // r12d
  __int64 v12; // rbp
  FT_Byte *v13; // rcx
  unsigned __int64 v14; // rdx
  FT_Byte *acur[6]; // [rsp+8h] [rbp-30h] BYREF

  *(_OWORD *)&token->start = 0;
  token->type = T1_TokenType_::T1_TOKEN_TYPE_NONE;
  cursor = parser->cursor;
  limit = parser->limit;
  if ( limit > parser->cursor )
  {
    v4 = 0x100003601LL;
    do
    {
      v5 = *cursor;
      if ( v5 > 0x25 )
        break;
      if ( !_bittest64(&v4, v5) )
      {
        if ( v5 != 37 )
          break;
        while ( 1 )
        {
          ++cursor;
          if ( (_BYTE)v5 == 10 || (_BYTE)v5 == 13 )
            break;
          if ( cursor >= limit )
            goto LABEL_13;
          LOBYTE(v5) = *cursor;
        }
        --cursor;
      }
LABEL_13:
      ++cursor;
    }
    while ( cursor < limit );
  }
  parser->cursor = cursor;
  acur[0] = cursor;
  if ( limit > cursor )
  {
    v6 = *cursor;
    if ( *cursor == 123 )
    {
      token->type = T1_TokenType_::T1_TOKEN_TYPE_ARRAY;
      token->start = cursor;
      if ( !skip_procedure(acur, limit) )
      {
LABEL_21:
        v7 = acur[0];
        goto LABEL_61;
      }
    }
    else if ( v6 == 91 )
    {
      token->type = T1_TokenType_::T1_TOKEN_TYPE_ARRAY;
      v8 = cursor + 1;
      acur[0] = cursor + 1;
      token->start = cursor;
      parser->cursor = cursor + 1;
      if ( limit > cursor + 1 )
      {
        v9 = 0x100003601LL;
        do
        {
          v10 = *v8;
          if ( v10 > 0x25 )
            break;
          if ( !_bittest64(&v9, v10) )
          {
            if ( v10 != 37 )
              break;
            while ( 1 )
            {
              ++v8;
              if ( (_BYTE)v10 == 10 || (_BYTE)v10 == 13 )
                break;
              if ( v8 >= limit )
                goto LABEL_34;
              LOBYTE(v10) = *v8;
            }
            --v8;
          }
LABEL_34:
          ++v8;
        }
        while ( v8 < limit );
      }
      parser->cursor = v8;
      acur[0] = v8;
      if ( limit > v8 )
      {
        v11 = 1;
        v12 = 0x100003601LL;
        while ( !parser->error )
        {
          if ( *v8 == 93 )
          {
            if ( v11 <= 1 )
            {
              acur[0] = v8 + 1;
              token->limit = v8 + 1;
              goto LABEL_63;
            }
            --v11;
          }
          else if ( *v8 == 91 )
          {
            ++v11;
          }
          parser->cursor = v8;
          ps_parser_skip_PS_token(parser);
          v8 = parser->cursor;
          v13 = parser->limit;
          if ( v13 > parser->cursor )
          {
            do
            {
              v14 = *v8;
              if ( v14 > 0x25 )
                break;
              if ( !_bittest64(&v12, v14) )
              {
                if ( v14 != 37 )
                  break;
                while ( 1 )
                {
                  ++v8;
                  if ( (_BYTE)v14 == 10 || (_BYTE)v14 == 13 )
                    break;
                  if ( v8 >= v13 )
                    goto LABEL_55;
                  LOBYTE(v14) = *v8;
                }
                --v8;
              }
LABEL_55:
              ++v8;
            }
            while ( v8 < v13 );
          }
          parser->cursor = v8;
          acur[0] = v8;
          if ( limit <= v8 )
            break;
        }
      }
    }
    else if ( v6 == 40 )
    {
      token->type = T1_TokenType_::T1_TOKEN_TYPE_STRING;
      token->start = cursor;
      if ( !skip_literal_string(acur, limit) )
        goto LABEL_21;
    }
    else
    {
      token->start = cursor;
      token->type = 3 * (*cursor == 47) + 1;
      ps_parser_skip_PS_token(parser);
      v7 = parser->cursor;
      acur[0] = parser->cursor;
      if ( !parser->error )
      {
LABEL_61:
        token->limit = v7;
        if ( !v7 )
        {
LABEL_62:
          token->start = 0;
          token->type = T1_TokenType_::T1_TOKEN_TYPE_NONE;
        }
LABEL_63:
        parser->cursor = acur[0];
        return;
      }
    }
    if ( !token->limit )
      goto LABEL_62;
    goto LABEL_63;
  }
}


// Address: 0x2806d30 | Name: ps_parser_to_token_array
void __fastcall ps_parser_to_token_array(PS_Parser parser, T1_Token tokens, FT_UInt max_tokens, FT_Int *pnum_tokens)
{
  FT_Byte *v6; // rax
  FT_Byte *v7; // rcx
  T1_Token v8; // r15
  T1_TokenRec_ *v9; // rbp
  FT_Byte *limit; // [rsp+8h] [rbp-70h]
  FT_Byte *cursor; // [rsp+10h] [rbp-68h]
  T1_TokenRec_ v12; // [rsp+18h] [rbp-60h] BYREF
  T1_TokenRec_ token; // [rsp+30h] [rbp-48h] BYREF

  *pnum_tokens = -1;
  ps_parser_to_token(parser, &token);
  if ( token.type == T1_TokenType_::T1_TOKEN_TYPE_ARRAY )
  {
    cursor = parser->cursor;
    limit = parser->limit;
    v6 = token.start + 1;
    parser->cursor = token.start + 1;
    v7 = token.limit - 1;
    parser->limit = token.limit - 1;
    v8 = tokens;
    if ( v6 < v7 )
    {
      v9 = &tokens[max_tokens];
      v8 = tokens;
      do
      {
        ps_parser_to_token(parser, &v12);
        if ( v12.type == T1_TokenType_::T1_TOKEN_TYPE_NONE )
          break;
        if ( tokens )
        {
          if ( v8 < v9 )
            *v8 = v12;
        }
        ++v8;
      }
      while ( parser->cursor < parser->limit );
    }
    *pnum_tokens = -1431655765 * ((unsigned __int64)((char *)v8 - (char *)tokens) >> 3);
    parser->cursor = cursor;
    parser->limit = limit;
  }
}


// Address: 0x2806e20 | Name: ps_parser_load_field
// local variable allocation has failed, the output may be wrong!
FT_Error __fastcall ps_parser_load_field(
        PS_Parser parser,
        const T1_Field field,
        void **objects,
        FT_UInt max_objects,
        FT_ULong *pflags)
{
  T1_Field v6; // r14
  FT_Byte *start; // rbp
  FT_Byte *limit; // rbx
  T1_FieldType v9; // r15d
  PS_Parser v11; // r12
  FT_Byte *v12; // r14
  FT_Byte *v13; // r15
  FT_Int v14; // r9d
  __int64 v15; // rsi
  __int64 v16; // r13
  __int64 v17; // r15
  void *v18; // r11
  FT_MemoryRec_ *i; // r10
  unsigned __int64 v20; // rax
  FT_MemoryRec_ *memory; // r12
  int v22; // r14d
  unsigned int v23; // r14d
  FT_Byte *v24; // rbp
  FT_Fixed v25; // rax
  FT_Byte v26; // al
  bool v27; // r8
  FT_Byte *v28; // rcx
  FT_Long v29; // rdx
  FT_Int v30; // r12d
  void *v31; // rbp
  __int64 v32; // r14
  FT_MemoryRec_ *v33; // r15
  FT_MemoryRec_ *v34; // r15
  void *v35; // r12
  FT_MemoryRec_ *v36; // r13
  FT_Fixed *v37; // rcx
  FT_Error result; // eax
  unsigned int v39; // r15d
  FT_Fixed *v40; // r14
  FT_Int v41; // eax
  __int64 v42; // rbp
  __int64 v43; // r12
  FT_Byte *v44; // rax
  unsigned __int64 v45; // rcx
  FT_Int v46; // eax
  FT_Byte *v47; // rax
  __int64 v48; // rdx
  unsigned __int64 v49; // rcx
  const void *v50; // rsi
  void *v51; // r13
  FT_MemoryRec_ *v52; // r15
  FT_Pointer v53; // r12
  FT_Int v54; // r9d
  FT_Int v55; // eax
  FT_Byte *j; // rax
  unsigned __int64 v57; // rcx
  FT_Int v58; // eax
  FT_Byte *v59; // rax
  unsigned __int64 v60; // rcx
  bool v61; // zf
  int v62; // r13d
  __int64 v63; // r15
  FT_Fixed *v64; // r12
  __int64 v65; // rbp
  FT_Fixed *v66; // r14
  __int64 v67; // rdx
  char v68; // r15
  unsigned __int64 v69; // rdi
  __int64 v70; // rdi
  FT_Fixed v71; // rdi
  FT_Byte *v72; // rsi
  FT_Byte v73; // al
  bool v74; // r8
  __int64 v75; // r12
  FT_Byte size; // cl
  __int64 v77; // rax
  __int64 v78; // rsi
  int v79; // r14d
  unsigned __int64 v80; // rdx
  int v81; // ebp
  __int64 v82; // r10
  unsigned __int64 v83; // rdx
  FT_Byte *cursor; // [rsp+8h] [rbp-E0h] BYREF
  FT_Error p_error; // [rsp+10h] [rbp-D8h] BYREF
  FT_Int v86; // [rsp+14h] [rbp-D4h]
  void **v87; // [rsp+18h] [rbp-D0h]
  __int64 v88; // [rsp+20h] [rbp-C8h]
  __int64 v89; // [rsp+28h] [rbp-C0h]
  T1_FieldRec_ *v90; // [rsp+30h] [rbp-B8h]
  T1_TokenType type; // [rsp+3Ch] [rbp-ACh]
  FT_Memory k; // [rsp+40h] [rbp-A8h]
  FT_Int max_values[2]; // [rsp+48h] [rbp-A0h]
  __int64 v94; // [rsp+50h] [rbp-98h]
  PS_Parser v95; // [rsp+58h] [rbp-90h]
  void *v96; // [rsp+60h] [rbp-88h]
  __int64 v97; // [rsp+68h] [rbp-80h]
  __int64 v98; // [rsp+70h] [rbp-78h]
  FT_Long new_count; // [rsp+78h] [rbp-70h]
  T1_TokenRec_ v100; // [rsp+80h] [rbp-68h] BYREF
  FT_Fixed a; // [rsp+98h] [rbp-50h]
  T1_TokenRec_ token; // [rsp+A0h] [rbp-48h] BYREF

  *(_QWORD *)max_values = *(_QWORD *)&max_objects;
  v6 = field;
  v95 = parser;
  ps_parser_to_token(parser, &token);
  type = token.type;
  if ( token.type == T1_TokenType_::T1_TOKEN_TYPE_NONE )
    goto LABEL_199;
  start = token.start;
  limit = token.limit;
  cursor = token.start;
  v9 = field->type;
  v87 = objects;
  if ( v9 == T1_FieldType_::T1_FIELD_TYPE_BBOX )
  {
    v11 = v95;
    v12 = v95->cursor;
    v13 = v95->limit;
    v95->cursor = token.start + 1;
    v11->limit = limit - 1;
    ps_parser_to_token(v11, &v100);
    v11->cursor = v12;
    v11->limit = v13;
    v14 = 1;
    v9 = T1_FieldType_::T1_FIELD_TYPE_MM_BBOX;
    if ( v100.type != T1_TokenType_::T1_TOKEN_TYPE_ARRAY )
    {
      v15 = 0;
      v9 = T1_FieldType_::T1_FIELD_TYPE_BBOX;
      v6 = field;
      objects = v87;
      goto LABEL_12;
    }
    v6 = field;
    objects = v87;
    if ( !max_values[0] )
      goto LABEL_199;
  }
  else
  {
    if ( type != T1_TokenType_::T1_TOKEN_TYPE_ARRAY )
    {
      v14 = 1;
      v15 = 0;
      goto LABEL_12;
    }
    v14 = max_values[0];
    if ( !max_values[0] )
      goto LABEL_199;
  }
  cursor = ++start;
  if ( !v14 )
    goto LABEL_200;
  --limit;
  v15 = 1;
LABEL_12:
  new_count = (unsigned int)(4 * max_values[0]);
  v94 = (unsigned int)(2 * max_values[0]);
  v98 = (unsigned int)(3 * max_values[0]);
  v97 = (unsigned int)max_values[0];
  v16 = 0x100003601LL;
  v17 = (unsigned int)(v9 - 1);
  v89 = v17;
  v90 = v6;
LABEL_14:
  v18 = objects[v15];
  for ( i = (FT_MemoryRec_ *)v6->offset; start < limit; ++start )
  {
    v20 = *start;
    if ( v20 > 0x25 )
      break;
    if ( !_bittest64(&v16, v20) )
    {
      if ( v20 != 37 )
        break;
      while ( 1 )
      {
        ++start;
        if ( (_BYTE)v20 == 10 || (_BYTE)v20 == 13 )
          break;
        if ( start >= limit )
          goto LABEL_26;
        LOBYTE(v20) = *start;
      }
      --start;
    }
LABEL_26:
    ;
  }
  cursor = start;
  switch ( (int)v17 )
  {
    case 0:
      v88 = v15;
      if ( start + 3 < limit && *start == 116 && start[1] == 114 && start[2] == 117 && start[3] == 101 )
      {
        v25 = 1;
        cursor = start + 5;
      }
      else
      {
        if ( start + 4 < limit
          && *start == 102
          && start[1] == 97
          && start[2] == 108
          && start[3] == 115
          && start[4] == 101 )
        {
          start += 6;
        }
        v25 = 0;
        cursor = start;
      }
      goto LABEL_162;
    case 1:
      v88 = v15;
      if ( limit <= start )
        goto LABEL_161;
      v26 = *start;
      if ( *start == 45 || v26 == 43 )
      {
        v27 = v26 == 45;
        v28 = start + 1;
        if ( start + 1 == limit )
          goto LABEL_161;
      }
      else
      {
        v27 = 0;
        v28 = start;
      }
      v67 = 0;
      if ( v28 < limit )
      {
        v68 = 0;
        do
        {
          v69 = *v28;
          if ( v69 <= 0x20 && _bittest64(&v16, v69) )
            break;
          if ( (v69 & 0x80u) != 0LL )
            break;
          v70 = ft_char_table[v69 & 0x7F];
          if ( v70 < 0 || (char)v70 > 9 )
            break;
          if ( v67 <= 214748364 )
          {
            if ( v67 == 214748364 && (char)v70 > 7 )
            {
              v68 = 1;
              v67 = 214748364;
            }
            else
            {
              v67 = v70 + 10 * v67;
            }
          }
          else
          {
            v68 = 1;
          }
          ++v28;
        }
        while ( v28 < limit );
        if ( v68 )
          v67 = 0x7FFFFFFF;
        v17 = v89;
      }
      v71 = -v67;
      if ( !v27 )
        v71 = v67;
      if ( v28 == start )
        goto LABEL_161;
      if ( v28 >= limit || *v28 != 35 )
        goto LABEL_198;
      v72 = v28 + 1;
      if ( v28 + 1 >= limit )
        goto LABEL_161;
      v25 = 0;
      if ( (unsigned __int64)(v71 - 2) > 0x22 )
        goto LABEL_162;
      v73 = *v72;
      if ( *v72 == 45 || v73 == 43 )
      {
        v74 = v73 == 45;
        v72 = v28 + 2;
        if ( v28 + 2 == limit )
        {
LABEL_161:
          v25 = 0;
          goto LABEL_162;
        }
        v75 = 2;
      }
      else
      {
        v74 = 0;
        v75 = 1;
      }
      k = i;
      v77 = 0x7FFFFFFF / (unsigned int)v71;
      if ( v72 >= limit )
      {
        v82 = 0;
        goto LABEL_193;
      }
      v96 = v18;
      v86 = v14;
      v78 = 0;
      v79 = 0;
      while ( 1 )
      {
        v80 = v28[v75];
        if ( v80 <= 0x20 && _bittest64(&v16, v80)
          || (v80 & 0x80u) != 0LL
          || (v81 = ft_char_table[v80 & 0x7F], v81 < 0)
          || v71 <= ft_char_table[v80 & 0x7F] )
        {
          LOBYTE(v18) = v79;
          v82 = v78;
LABEL_190:
          if ( (_BYTE)v18 )
            v82 = 0x7FFFFFFF;
          v14 = v86;
          v18 = v96;
LABEL_193:
          v71 = -v82;
          if ( !v74 )
            v71 = v82;
          if ( v75 == 1 )
          {
            v25 = 0;
            objects = v87;
            v17 = v89;
            v6 = v90;
            i = k;
            goto LABEL_162;
          }
          v28 += v75;
          objects = v87;
          v17 = v89;
          v6 = v90;
          i = k;
LABEL_198:
          cursor = v28;
          v25 = v71;
LABEL_162:
          size = v6->size;
          if ( size == 4 )
          {
            *(_DWORD *)((char *)&i->user + (_QWORD)v18) = v25;
            v15 = v88;
            if ( --v14 )
              goto LABEL_13;
          }
          else
          {
            v15 = v88;
            if ( size == 2 )
            {
              *(_WORD *)((char *)&i->user + (_QWORD)v18) = v25;
              if ( --v14 )
                goto LABEL_13;
            }
            else
            {
              if ( size == 1 )
              {
                *((_BYTE *)&i->user + (_QWORD)v18) = v25;
                if ( !--v14 )
                  goto LABEL_200;
LABEL_13:
                ++v15;
                start = cursor;
                goto LABEL_14;
              }
              *(void **)((char *)&i->user + (_QWORD)v18) = (void *)v25;
              if ( --v14 )
                goto LABEL_13;
            }
          }
LABEL_200:
          p_error = 0;
          return 0;
        }
        LOBYTE(v18) = 1;
        if ( v78 <= v77 )
        {
          if ( v78 == v77 )
          {
            v82 = 0x7FFFFFFF / (unsigned int)v71;
            if ( (char)(0x7FFFFFFF % (unsigned int)v71) < v81 )
              goto LABEL_186;
          }
          v78 = ft_char_table[v80 & 0x7F] + v71 * v78;
          LODWORD(v18) = v79;
        }
        v82 = v78;
LABEL_186:
        v83 = (unsigned __int64)&v28[++v75];
        v78 = v82;
        v79 = (int)v18;
        if ( v83 >= (unsigned __int64)limit )
          goto LABEL_190;
      }
    case 2:
      v88 = v15;
      v29 = 0;
      goto LABEL_45;
    case 3:
      v88 = v15;
      v29 = 3;
LABEL_45:
      v30 = v14;
      v31 = v18;
      v32 = v17;
      v33 = i;
      v25 = PS_Conv_ToFixed(&cursor, limit, v29);
      i = v33;
      v17 = v32;
      v18 = v31;
      v14 = v30;
      objects = v87;
      v6 = v90;
      goto LABEL_162;
    case 4:
    case 5:
      if ( limit <= start )
        goto LABEL_48;
      memory = v95->memory;
      v22 = (_DWORD)limit - (_DWORD)start;
      v86 = v14;
      v88 = v15;
      if ( type != T1_TokenType_::T1_TOKEN_TYPE_STRING )
      {
        if ( type == T1_TokenType_::T1_TOKEN_TYPE_KEY )
        {
          v23 = v22 - 1;
          v24 = start + 1;
          cursor = v24;
          goto LABEL_91;
        }
LABEL_199:
        p_error = 3;
        return 3;
      }
      v24 = start + 1;
      cursor = v24;
      v23 = v22 - 2;
LABEL_91:
      v50 = *(void **)((char *)&i->user + (_QWORD)v18);
      v51 = v18;
      v52 = i;
      if ( v50 )
      {
        ft_mem_free(memory, v50);
        *(void **)((char *)&v52->user + (_QWORD)v51) = 0;
      }
      v53 = ft_mem_alloc(memory, v23 + 1, &p_error);
      result = p_error;
      if ( !p_error )
      {
        memcpy(v53, v24, v23);
        *((_BYTE *)v53 + v23) = 0;
        *(void **)((char *)&v52->user + (_QWORD)v51) = v53;
        objects = v87;
        v17 = v89;
        v54 = v86;
        v15 = v88;
        v6 = v90;
LABEL_130:
        v16 = 0x100003601LL;
        v14 = v54 - 1;
        if ( !v14 )
          goto LABEL_200;
        goto LABEL_13;
      }
      return result;
    case 6:
      v34 = i;
      v35 = v18;
      v86 = v14;
      if ( ps_tofixedarray(&cursor, limit, 4, (FT_Fixed *)&v100, 0) < 4 )
        goto LABEL_199;
      *(void **)((char *)&v34->user + (_QWORD)v35) = (void *)FT_RoundFix((FT_Fixed)v100.start);
      *(FT_Alloc_Func *)((char *)&v34->alloc + (_QWORD)v35) = (FT_Alloc_Func)FT_RoundFix((FT_Fixed)v100.limit);
      *(FT_Free_Func *)((char *)&v34->free + (_QWORD)v35) = (FT_Free_Func)FT_RoundFix(*(FT_Fixed *)&v100.type);
      *(FT_Realloc_Func *)((char *)&v34->realloc + (_QWORD)v35) = (FT_Realloc_Func)FT_RoundFix(a);
      v14 = v86;
      objects = v87;
      v17 = v89;
LABEL_48:
      if ( !--v14 )
        goto LABEL_200;
      goto LABEL_13;
    case 7:
      v88 = v15;
      v86 = v14;
      v36 = v95->memory;
      v37 = (FT_Fixed *)ft_mem_realloc(v36, 8, 0, new_count, 0, &p_error);
      result = p_error;
      if ( p_error )
        return result;
      v39 = max_values[0];
      v40 = v37;
      v41 = ps_tofixedarray(&cursor, limit, max_values[0], v37, 0);
      v42 = 0x100003601LL;
      v43 = v98;
      if ( v41 < 0 || v41 < v39 )
        goto LABEL_201;
      v44 = cursor;
      if ( limit <= cursor )
        goto LABEL_66;
      do
      {
        v45 = *v44;
        if ( v45 > 0x25 )
          break;
        if ( !_bittest64(&v42, v45) )
        {
          if ( v45 != 37 )
            break;
          while ( 1 )
          {
            ++v44;
            if ( (_BYTE)v45 == 10 || (_BYTE)v45 == 13 )
              break;
            if ( v44 >= limit )
              goto LABEL_65;
            LOBYTE(v45) = *v44;
          }
          --v44;
        }
LABEL_65:
        ++v44;
      }
      while ( v44 < limit );
LABEL_66:
      cursor = v44;
      v46 = ps_tofixedarray(&cursor, limit, v39, &v40[v97], 0);
      if ( v46 < 0 || v46 < v39 )
        goto LABEL_201;
      v47 = cursor;
      if ( limit <= cursor )
      {
        v48 = v94;
      }
      else
      {
        v48 = v94;
        do
        {
          v49 = *v47;
          if ( v49 > 0x25 )
            break;
          if ( !_bittest64(&v42, v49) )
          {
            if ( v49 != 37 )
              break;
            while ( 1 )
            {
              ++v47;
              if ( (_BYTE)v49 == 10 || (_BYTE)v49 == 13 )
                break;
              if ( v47 >= limit )
                goto LABEL_80;
              LOBYTE(v49) = *v47;
            }
            --v47;
          }
LABEL_80:
          ++v47;
        }
        while ( v47 < limit );
      }
      cursor = v47;
      v55 = ps_tofixedarray(&cursor, limit, v39, &v40[v48], 0);
      if ( v55 < 0 || v55 < v39 )
        goto LABEL_201;
      for ( j = cursor; j < limit; ++j )
      {
        v57 = *j;
        if ( v57 > 0x25 )
          break;
        if ( !_bittest64(&v42, v57) )
        {
          if ( v57 != 37 )
            break;
          while ( 1 )
          {
            ++j;
            if ( (_BYTE)v57 == 10 || (_BYTE)v57 == 13 )
              break;
            if ( j >= limit )
              goto LABEL_110;
            LOBYTE(v57) = *j;
          }
          --j;
        }
LABEL_110:
        ;
      }
      cursor = j;
      v58 = ps_tofixedarray(&cursor, limit, v39, &v40[v43], 0);
      if ( v58 < 0 || v58 < v39 )
      {
LABEL_201:
        p_error = 3;
        ft_mem_free(v36, v40);
        return p_error;
      }
      v59 = cursor;
      for ( k = v36; v59 < limit; ++v59 )
      {
        v60 = *v59;
        if ( v60 > 0x25 )
          break;
        if ( !_bittest64(&v42, v60) )
        {
          if ( v60 != 37 )
            break;
          while ( 1 )
          {
            ++v59;
            if ( (_BYTE)v60 == 10 || (_BYTE)v60 == 13 )
              break;
            if ( v59 >= limit )
              goto LABEL_125;
            LOBYTE(v60) = *v59;
          }
          --v59;
        }
LABEL_125:
        ;
      }
      cursor = v59;
      v61 = v39 == 0;
      v62 = v94;
      v63 = v97;
      v64 = v40;
      if ( !v61 )
      {
        v65 = 0;
        do
        {
          v66 = (FT_Fixed *)v87[v65];
          *v66 = FT_RoundFix(v64[v65]);
          v66[1] = FT_RoundFix(v64[(unsigned int)(v63 + v65)]);
          v66[2] = FT_RoundFix(v64[(unsigned int)(v62 + v65)]);
          v66[3] = FT_RoundFix(v64[(unsigned int)(v98 + v65++)]);
        }
        while ( v63 != v65 );
      }
      ft_mem_free(k, v64);
      objects = v87;
      v6 = v90;
      v17 = v89;
      v54 = v86;
      v15 = v88;
      goto LABEL_130;
    default:
      goto LABEL_199;
  }
}


// Address: 0x2807860 | Name: ps_parser_load_field_table
FT_Error __fastcall ps_parser_load_field_table(
        PS_Parser parser,
        const T1_Field field,
        void **objects,
        FT_UInt max_objects,
        FT_ULong *pflags)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm2
  T1_FieldType type; // eax
  T1_TokenRec_ *v9; // rbp
  FT_Byte *v10; // rax
  FT_Byte *v11; // rcx
  int array_max; // ebp
  FT_Byte **v13; // rbx
  int v14; // ebp
  FT_Error result; // eax
  FT_Byte *limit; // [rsp+10h] [rbp-3A8h]
  FT_Byte *cursor; // [rsp+18h] [rbp-3A0h]
  T1_FieldRec_ v19; // [rsp+20h] [rbp-398h] BYREF
  T1_TokenRec_ v20; // [rsp+50h] [rbp-368h] BYREF
  T1_TokenRec_ v21; // [rsp+68h] [rbp-350h] BYREF
  _BYTE v22[768]; // [rsp+80h] [rbp-338h] BYREF
  char v23; // [rsp+380h] [rbp-38h] BYREF

  v6 = *(_OWORD *)&field->reader;
  v7 = *(_OWORD *)&field->array_max;
  *(_OWORD *)&v19.ident = *(_OWORD *)&field->ident;
  *(_OWORD *)&v19.array_max = v7;
  *(_OWORD *)&v19.reader = v6;
  v19.type = T1_FieldType_::T1_FIELD_TYPE_INTEGER;
  type = field->type;
  if ( type == T1_FieldType_::T1_FIELD_TYPE_FIXED_ARRAY || type == T1_FieldType_::T1_FIELD_TYPE_BBOX )
    v19.type = T1_FieldType_::T1_FIELD_TYPE_FIXED;
  ps_parser_to_token(parser, &v21);
  if ( v21.type != T1_TokenType_::T1_TOKEN_TYPE_ARRAY )
    return 162;
  v9 = (T1_TokenRec_ *)v22;
  cursor = parser->cursor;
  limit = parser->limit;
  v10 = v21.start + 1;
  parser->cursor = v21.start + 1;
  v11 = v21.limit - 1;
  parser->limit = v21.limit - 1;
  if ( v10 < v11 )
  {
    v9 = (T1_TokenRec_ *)v22;
    do
    {
      ps_parser_to_token(parser, &v20);
      if ( v20.type == T1_TokenType_::T1_TOKEN_TYPE_NONE )
        break;
      if ( v9 < (T1_TokenRec_ *)&v23 )
        *v9 = v20;
      ++v9;
    }
    while ( parser->cursor < parser->limit );
  }
  array_max = -1431655765 * ((unsigned __int64)((char *)v9 - v22) >> 3);
  parser->cursor = cursor;
  parser->limit = limit;
  if ( array_max < 0 )
    return 162;
  if ( field->array_max < array_max )
    array_max = field->array_max;
  if ( field->type != T1_FieldType_::T1_FIELD_TYPE_BBOX )
  {
    if ( field->count_offset )
      *((_BYTE *)*objects + field->count_offset) = array_max;
  }
  if ( array_max <= 0 )
  {
LABEL_21:
    result = 0;
  }
  else
  {
    v13 = (FT_Byte **)v22;
    v14 = array_max + 1;
    while ( 1 )
    {
      parser->cursor = *v13;
      parser->limit = v13[1];
      result = ps_parser_load_field(parser, &v19, objects, max_objects, 0);
      if ( result )
        break;
      v19.offset += v19.size;
      --v14;
      v13 += 3;
      if ( v14 <= 1 )
        goto LABEL_21;
    }
  }
  parser->cursor = cursor;
  parser->limit = limit;
  return result;
}


// Address: 0x2807a30 | Name: t1_builder_init
void __fastcall t1_builder_init(T1_Builder builder, FT_Face face, FT_Size size, FT_GlyphSlot glyph, FT_Bool hinting)
{
  FT_GlyphLoader loader; // rdi

  builder->parse_state = T1_ParseState_::T1_Parse_Start;
  builder->load_points = 1;
  builder->face = face;
  builder->glyph = glyph;
  builder->memory = face->memory;
  if ( glyph )
  {
    loader = glyph->internal->loader;
    builder->loader = loader;
    builder->base = &loader->base.outline;
    builder->current = &loader->current.outline;
    FT_GlyphLoader_Rewind(loader);
    builder->hints_globals = size->internal;
    builder->hints_funcs = 0;
    if ( hinting )
      builder->hints_funcs = glyph->internal->glyph_hints;
  }
  builder->advance = 0;
  builder->left_bearing = 0;
  *(_OWORD *)&builder->pos_x = 0;
  builder->funcs = t1_builder_funcs;
}


// Address: 0x2807b10 | Name: t1_builder_done
void __fastcall t1_builder_done(T1_Builder builder)
{
  FT_GlyphSlot glyph; // rax
  FT_Outline *base; // rcx
  __int128 v3; // xmm0

  glyph = builder->glyph;
  if ( glyph )
  {
    base = builder->base;
    *(_QWORD *)&glyph->outline.flags = *(_QWORD *)&base->flags;
    v3 = *(_OWORD *)&base->n_contours;
    *(_OWORD *)&glyph->outline.tags = *(_OWORD *)&base->tags;
    *(_OWORD *)&glyph->outline.n_contours = v3;
  }
}


// Address: 0x2807b40 | Name: t1_builder_check_points
FT_Error __fastcall t1_builder_check_points(T1_Builder builder, FT_Int count)
{
  FT_GlyphLoader loader; // rdi

  if ( count
    && (loader = builder->loader,
        loader->current.outline.n_points + count + loader->base.outline.n_points > loader->max_points) )
  {
    return FT_GlyphLoader_CheckPoints(loader, count, 0);
  }
  else
  {
    return 0;
  }
}


// Address: 0x2807b70 | Name: t1_builder_add_point
void __fastcall t1_builder_add_point(T1_Builder builder, FT_Pos x, FT_Pos y, FT_Byte flag)
{
  FT_Outline *current; // rbp
  __int64 n_points; // r13
  FT_Vector *points; // rbx
  short *p_n_points; // rbp
  char *tags; // [rsp+0h] [rbp-38h]

  current = builder->current;
  if ( builder->load_points )
  {
    n_points = current->n_points;
    points = current->points;
    tags = current->tags;
    p_n_points = &current->n_points;
    points[n_points].x = FT_RoundFix(x) >> 16;
    points[n_points].y = FT_RoundFix(y) >> 16;
    tags[n_points] = (flag == 0) + 1;
  }
  else
  {
    p_n_points = &current->n_points;
  }
  ++*p_n_points;
}


// Address: 0x2807c00 | Name: t1_builder_add_point1
FT_Error __fastcall t1_builder_add_point1(T1_Builder builder, FT_Pos x, FT_Pos y)
{
  FT_GlyphLoader loader; // rdi
  FT_Error result; // eax
  FT_Outline *current; // r12
  __int64 n_points; // r13
  FT_Vector *points; // rbx
  short *p_n_points; // r12
  char *tags; // [rsp+0h] [rbp-38h]

  loader = builder->loader;
  if ( loader->base.outline.n_points + loader->current.outline.n_points + 1 <= loader->max_points
    || (result = FT_GlyphLoader_CheckPoints(loader, 1u, 0)) == 0 )
  {
    current = builder->current;
    if ( builder->load_points )
    {
      n_points = current->n_points;
      points = current->points;
      tags = current->tags;
      p_n_points = &current->n_points;
      points[n_points].x = FT_RoundFix(x) >> 16;
      points[n_points].y = FT_RoundFix(y) >> 16;
      tags[n_points] = 1;
    }
    else
    {
      p_n_points = &current->n_points;
    }
    ++*p_n_points;
    return 0;
  }
  return result;
}


// Address: 0x2807cb0 | Name: t1_builder_add_contour
FT_Error __fastcall t1_builder_add_contour(T1_Builder builder)
{
  FT_Outline *current; // rbx
  FT_GlyphLoader loader; // rdi
  FT_Error result; // eax
  __int64 n_contours; // rax

  current = builder->current;
  if ( !current )
    return 3;
  if ( !builder->load_points )
  {
    ++current->n_contours;
    return 0;
  }
  loader = builder->loader;
  if ( loader->base.outline.n_contours + loader->current.outline.n_contours + 1 <= loader->max_contours
    || (result = FT_GlyphLoader_CheckPoints(loader, 0, 1u)) == 0 )
  {
    n_contours = current->n_contours;
    if ( n_contours > 0 )
    {
      current->contours[n_contours - 1] = current->n_points - 1;
      LOWORD(n_contours) = current->n_contours;
    }
    current->n_contours = n_contours + 1;
    return 0;
  }
  return result;
}


// Address: 0x2807d20 | Name: t1_builder_start_point
FT_Error __fastcall t1_builder_start_point(T1_Builder builder, FT_Pos x, FT_Pos y)
{
  FT_Error result; // eax
  FT_Outline *current; // r12
  FT_GlyphLoader loader; // rdi
  __int64 n_contours; // rax
  FT_GlyphLoader *p_loader; // rcx
  FT_Outline *v10; // r12
  __int64 n_points; // r13
  FT_Vector *points; // rbx
  short *p_n_points; // r12
  char *tags; // [rsp+0h] [rbp-38h]

  result = 0;
  if ( builder->parse_state != T1_ParseState_::T1_Parse_Have_Path )
  {
    builder->parse_state = T1_ParseState_::T1_Parse_Have_Path;
    current = builder->current;
    if ( !current )
      return 3;
    if ( builder->load_points )
    {
      loader = builder->loader;
      if ( loader->base.outline.n_contours + loader->current.outline.n_contours + 1 > loader->max_contours )
      {
        result = FT_GlyphLoader_CheckPoints(loader, 0, 1u);
        if ( result )
          return result;
      }
      n_contours = current->n_contours;
      if ( n_contours > 0 )
      {
        current->contours[n_contours - 1] = current->n_points - 1;
        LOWORD(n_contours) = current->n_contours;
      }
      p_loader = &builder->loader;
      current->n_contours = n_contours + 1;
    }
    else
    {
      ++current->n_contours;
      p_loader = &builder->loader;
    }
    if ( (*p_loader)->base.outline.n_points + (*p_loader)->current.outline.n_points + 1 <= (*p_loader)->max_points
      || (result = FT_GlyphLoader_CheckPoints(*p_loader, 1u, 0)) == 0 )
    {
      v10 = builder->current;
      if ( builder->load_points )
      {
        n_points = v10->n_points;
        points = v10->points;
        tags = v10->tags;
        p_n_points = &v10->n_points;
        points[n_points].x = FT_RoundFix(x) >> 16;
        points[n_points].y = FT_RoundFix(y) >> 16;
        tags[n_points] = 1;
      }
      else
      {
        p_n_points = &v10->n_points;
      }
      ++*p_n_points;
      return 0;
    }
  }
  return result;
}


// Address: 0x2807e70 | Name: t1_builder_close_contour
void __fastcall t1_builder_close_contour(T1_Builder builder)
{
  FT_Outline *current; // rax
  __int64 n_contours; // r9
  int v3; // r8d
  __int64 n_points; // r10
  FT_Vector *points; // rdi
  __int64 v6; // rcx
  int v7; // ecx

  current = builder->current;
  if ( current )
  {
    n_contours = current->n_contours;
    v3 = 0;
    if ( n_contours >= 2 )
      v3 = current->contours[n_contours - 2] + 1;
    n_points = current->n_points;
    if ( n_points >= 2 )
    {
      points = current->points;
      v6 = v3;
      if ( points[v6].x == points[n_points - 1].x
        && points[v6].y == points[n_points - 1].y
        && current->tags[n_points - 1] == 1 )
      {
        LOWORD(n_points) = n_points - 1;
        current->n_points = n_points;
      }
    }
    if ( (__int16)n_contours > 0 )
    {
      v7 = (__int16)n_points - 1;
      if ( v3 == v7 )
      {
        current->n_contours = n_contours - 1;
        current->n_points = n_points - 1;
      }
      else
      {
        current->contours[n_contours - 1] = v7;
      }
    }
  }
}


// Address: 0x28080a0 | Name: t1_decoder_done
void __fastcall t1_decoder_done(T1_Decoder decoder)
{
  FT_GlyphSlot glyph; // rax
  FT_Outline *base; // rcx
  __int128 v3; // xmm0

  glyph = decoder->builder.glyph;
  if ( glyph )
  {
    base = decoder->builder.base;
    *(_QWORD *)&glyph->outline.flags = *(_QWORD *)&base->flags;
    v3 = *(_OWORD *)&base->n_contours;
    *(_OWORD *)&glyph->outline.tags = *(_OWORD *)&base->tags;
    *(_OWORD *)&glyph->outline.n_contours = v3;
  }
}


// Address: 0x280a8a0 | Name: skip_procedure
FT_Error __fastcall skip_procedure(FT_Byte **acur, FT_Byte *limit)
{
  FT_Byte *v2; // rax
  FT_Byte *v3; // rdx
  FT_Error v4; // eax
  int v5; // ebp
  __int64 v6; // r12
  __int64 v7; // r13
  FT_Byte v8; // al
  unsigned __int64 v9; // rax
  unsigned __int8 v10; // al
  FT_Error v11; // ecx
  FT_Byte *v13; // [rsp+0h] [rbp-38h] BYREF

  v13 = v2;
  v3 = *acur;
  v13 = v3;
  v4 = 0;
  if ( v3 >= limit )
  {
LABEL_45:
    v11 = v4;
    goto LABEL_46;
  }
  v5 = 0;
  v6 = 0x3F0000003FLL;
  v7 = 0x100003601LL;
  do
  {
    v8 = *v3;
    if ( (char)*v3 <= 59 )
    {
      if ( v8 == 37 )
      {
        while ( 1 )
        {
          ++v3;
          if ( v8 == 10 || v8 == 13 )
            break;
          if ( v3 >= limit )
            goto LABEL_40;
          v8 = *v3;
        }
        --v3;
LABEL_40:
        v13 = v3;
LABEL_41:
        v4 = 0;
        goto LABEL_42;
      }
      if ( v8 != 40 )
        goto LABEL_41;
      v4 = skip_literal_string(&v13, limit);
      v3 = v13;
    }
    else
    {
      if ( v8 != 60 )
      {
        if ( v8 == 123 )
        {
          ++v5;
        }
        else if ( v8 == 125 && !--v5 )
        {
          v13 = ++v3;
          v4 = 0;
          goto LABEL_45;
        }
        goto LABEL_41;
      }
      while ( ++v3 < limit )
      {
        do
        {
          v9 = *v3;
          if ( v9 > 0x25 )
            break;
          if ( !_bittest64(&v7, v9) )
          {
            if ( v9 != 37 )
              break;
            while ( 1 )
            {
              ++v3;
              if ( (_BYTE)v9 == 10 || (_BYTE)v9 == 13 )
                break;
              if ( v3 >= limit )
                goto LABEL_22;
              LOBYTE(v9) = *v3;
            }
            --v3;
          }
LABEL_22:
          ++v3;
        }
        while ( v3 < limit );
        if ( v3 >= limit )
          break;
        if ( (unsigned __int8)(*v3 - 48) > 9u )
        {
          v10 = *v3 - 65;
          if ( v10 > 0x25u || !_bittest64(&v6, v10) )
            break;
        }
      }
      if ( v3 >= limit || *v3 == 62 )
      {
        ++v3;
        v4 = 0;
        v13 = v3;
      }
      else
      {
        v4 = 3;
        v13 = v3;
      }
    }
LABEL_42:
    v13 = ++v3;
  }
  while ( !v4 && v3 < limit );
  v11 = 3;
  if ( !v5 )
    goto LABEL_45;
LABEL_46:
  *acur = v3;
  return v11;
}


// Address: 0x280aa50 | Name: skip_literal_string
FT_Error __fastcall skip_literal_string(FT_Byte **acur, FT_Byte *limit)
{
  FT_Byte *v2; // rdx
  FT_Error result; // eax
  int v4; // r9d
  FT_Byte v5; // cl
  FT_Byte *v6; // r11
  FT_Byte *v7; // r10
  unsigned __int64 v8; // r10

  v2 = *acur;
  result = 3;
  if ( *acur >= limit )
  {
LABEL_33:
    *acur = v2;
  }
  else
  {
    v4 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v5 = *v2;
          v6 = v2 + 1;
          if ( *v2 != 40 )
            break;
          ++v4;
          ++v2;
          if ( v6 >= limit )
            goto LABEL_33;
        }
        if ( v5 == 41 )
          break;
        if ( v5 == 92 )
        {
          if ( v6 == limit )
          {
            *acur = limit;
            return result;
          }
          switch ( *v6 )
          {
            case '(':
            case ')':
            case '\\':
            case 'b':
            case 'f':
            case 'n':
            case 'r':
            case 't':
              v2 += 2;
              if ( v2 >= limit )
                goto LABEL_33;
              continue;
            default:
              if ( v6 >= limit )
              {
                ++v2;
                goto LABEL_33;
              }
              if ( (*v6 & 0xF8) == 0x30 )
              {
                v7 = v2 + 2;
                if ( v2 + 2 >= limit )
                {
                  v2 += 2;
                  goto LABEL_33;
                }
                if ( (*v7 & 0xF8) == 0x30 )
                {
                  v8 = (unsigned __int64)(v2 + 3);
                  if ( v2 + 3 >= limit )
                  {
                    v2 += 3;
                    goto LABEL_33;
                  }
                  if ( (v2[3] & 0xF8) == 0x30 )
                  {
                    v2 += 4;
                    if ( v2 >= limit )
                      goto LABEL_33;
                  }
                  else
                  {
                    v2 += 3;
                    if ( v8 >= (unsigned __int64)limit )
                      goto LABEL_33;
                  }
                }
                else
                {
                  v2 += 2;
                  if ( v7 >= limit )
                    goto LABEL_33;
                }
              }
              else
              {
                ++v2;
                if ( v6 >= limit )
                  goto LABEL_33;
              }
              break;
          }
        }
        else
        {
          ++v2;
          if ( v6 >= limit )
            goto LABEL_33;
        }
      }
      if ( !--v4 )
        break;
      ++v2;
      if ( v6 >= limit )
        goto LABEL_33;
    }
    *acur = v6;
    return 0;
  }
  return result;
}


// Address: 0x280b2f0 | Name: ps_tofixedarray
FT_Int __fastcall ps_tofixedarray(
        FT_Byte **acur,
        FT_Byte *limit,
        FT_Int max_values,
        FT_Fixed *values,
        FT_Int power_ten)
{
  FT_Byte *v5; // rbp
  __int64 v6; // r12
  char v8; // al
  char v9; // r14
  FT_Byte *v10; // rax
  __int64 v11; // r13
  unsigned __int64 v12; // rax
  FT_Fixed v13; // rax
  FT_Fixed *v14; // rcx
  FT_Byte *cursor; // [rsp+18h] [rbp-50h] BYREF
  FT_Long v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  char v19; // [rsp+30h] [rbp-38h] BYREF

  v5 = *acur;
  cursor = v5;
  LODWORD(v6) = 0;
  if ( v5 < limit )
  {
    v8 = 125;
    if ( *v5 != 123 )
      v8 = 0;
    v9 = 93;
    if ( *v5 != 91 )
      v9 = v8;
    if ( v9 )
      cursor = ++v5;
    v10 = v5;
    v17 = power_ten;
    v18 = max_values;
    v6 = 0;
    v11 = 0x100003601LL;
    while ( v10 < limit )
    {
      while ( v5 < limit )
      {
        v12 = *v5;
        if ( v12 > 0x25 )
          break;
        if ( !_bittest64(&v11, v12) )
        {
          if ( v12 != 37 )
            break;
          while ( 1 )
          {
            ++v5;
            if ( (_BYTE)v12 == 10 || (_BYTE)v12 == 13 )
              break;
            if ( v5 >= limit )
              goto LABEL_11;
            LOBYTE(v12) = *v5;
          }
          --v5;
        }
LABEL_11:
        ++v5;
      }
      cursor = v5;
      if ( v5 >= limit )
        break;
      if ( *v5 == v9 )
      {
        cursor = ++v5;
        break;
      }
      if ( v6 >= v18 && values != 0 )
        break;
      v13 = PS_Conv_ToFixed(&cursor, limit, v17);
      v14 = &values[v6];
      if ( !values )
        v14 = (FT_Fixed *)&v19;
      *v14 = v13;
      v10 = cursor;
      if ( cursor == v5 )
      {
        LODWORD(v6) = -1;
LABEL_33:
        v5 = cursor;
        break;
      }
      ++v6;
      v5 = cursor;
      if ( !v9 )
        goto LABEL_33;
    }
  }
  *acur = v5;
  return v6;
}


