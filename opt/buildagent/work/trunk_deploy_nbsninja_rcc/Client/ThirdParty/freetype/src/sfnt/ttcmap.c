// Address: 0x2814140 | Name: tt_cmap_init
FT_Error __fastcall tt_cmap_init(TT_CMap cmap, FT_Byte *table)
{
  cmap->data = table;
  return 0;
}


// Address: 0x2814150 | Name: tt_cmap0_char_index
FT_UInt __fastcall tt_cmap0_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt result; // eax

  result = 0;
  if ( char_code <= 0xFF )
    return cmap->data[char_code + 6];
  return result;
}


// Address: 0x2814170 | Name: tt_cmap0_char_next
FT_UInt32 __fastcall tt_cmap0_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_Byte *data; // rdx
  FT_UInt32 v3; // ecx
  FT_UInt32 result; // eax

  data = cmap->data;
  v3 = *pchar_code;
  while ( ++v3 <= 0xFF )
  {
    result = data[v3 + 6];
    if ( data[v3 + 6] )
    {
      *pchar_code = v3;
      return result;
    }
  }
  *pchar_code = 0;
  return 0;
}


// Address: 0x28141a0 | Name: tt_cmap0_validate
FT_Error __fastcall tt_cmap0_validate(FT_Byte *table, FT_Validator valid)
{
  unsigned __int64 v2; // rax
  __int64 v3; // rbx

  if ( table + 4 > valid->limit )
    ft_validator_error(valid, 8);
  v2 = ((unsigned __int64)table[2] << 8) | table[3];
  if ( (unsigned int)v2 < 0x106 || &table[v2] > valid->limit )
    ft_validator_error(valid, 8);
  if ( valid->level )
  {
    v3 = 0;
    do
    {
      if ( LODWORD(valid[1].jump_buffer[0].__jmpbuf[0]) <= table[v3 + 6] )
        ft_validator_error(valid, 16);
      ++v3;
    }
    while ( (_DWORD)v3 != 256 );
  }
  return 0;
}


// Address: 0x2814240 | Name: tt_cmap0_get_info
FT_Error __fastcall tt_cmap0_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // rax

  data = cmap->data;
  cmap_info->format = 0;
  cmap_info->language = ((unsigned __int64)data[4] << 8) | data[5];
  return 0;
}


// Address: 0x2814270 | Name: tt_cmap2_char_index
FT_UInt __fastcall tt_cmap2_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt result; // eax
  FT_Byte *data; // rdx
  unsigned __int8 *v4; // r8
  unsigned __int64 v5; // rdx
  unsigned int v6; // edx
  int v7; // esi
  int v8; // edx

  result = 0;
  if ( char_code <= 0xFFFF )
  {
    data = cmap->data;
    v4 = data + 518;
    if ( char_code >> 8 )
    {
      v5 = ((unsigned __int64)data[2 * (char_code >> 8) + 6] << 8) | data[2 * (char_code >> 8) + 7] & 0xF8;
      if ( !v5 )
        return result;
      v4 += v5;
    }
    else if ( (data[((2 * (_WORD)char_code) & 0x1FE) + 6] << 8) | data[((2 * (_WORD)char_code) & 0x1FE) + 7] )
    {
      return result;
    }
    v6 = (unsigned __int8)char_code - ((*v4 << 8) | v4[1]);
    if ( v6 < ((v4[2] << 8) | (unsigned int)v4[3]) )
    {
      v7 = (v4[6] << 8) | v4[7];
      if ( v7 )
      {
        v8 = (v4[2 * v6 + 6 + v7] << 8) | v4[2 * v6 + 7 + v7];
        if ( v8 )
          return (unsigned __int16)(_byteswap_ushort(*((_WORD *)v4 + 2)) + v8);
      }
    }
  }
  return result;
}


// Address: 0x2814340 | Name: tt_cmap2_char_next
FT_UInt32 __fastcall tt_cmap2_char_next(TT_CMap cmap, FT_UInt32 *pcharcode)
{
  unsigned int v2; // edx
  FT_UInt32 v3; // r8d
  FT_Byte *data; // r10
  unsigned __int64 v5; // rax
  FT_Byte *v6; // rax
  int v7; // r14d
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  int v10; // edi
  unsigned int v11; // edi
  unsigned __int16 v12; // r11
  unsigned __int8 *v13; // rbx
  unsigned __int16 v14; // ax
  FT_UInt32 result; // eax

  v2 = *pcharcode + 1;
  v3 = 0;
  if ( v2 > 0xFFFF )
  {
LABEL_16:
    result = 0;
    goto LABEL_18;
  }
  data = cmap->data;
  while ( !(v2 >> 8) )
  {
    v6 = data + 518;
    if ( !((data[((2 * (_WORD)v2) & 0x1FE) + 6] << 8) | data[((2 * (_WORD)v2) & 0x1FE) + 7]) )
      goto LABEL_7;
LABEL_15:
    v2 = (v2 + 256) & 0xFFFFFF00;
    if ( v2 >= 0x10000 )
      goto LABEL_16;
  }
  v5 = ((unsigned __int64)data[2 * (v2 >> 8) + 6] << 8) | data[2 * (v2 >> 8) + 7] & 0xF8;
  if ( !v5 )
    goto LABEL_15;
  v6 = &data[v5 + 518];
LABEL_7:
  v7 = (v6[6] << 8) | v6[7];
  if ( !v7 )
    goto LABEL_15;
  v8 = (*v6 << 8) | v6[1];
  v9 = (v6[2] << 8) | v6[3];
  v10 = (unsigned __int8)v2;
  if ( (unsigned __int8)v2 < v8 )
    v10 = (*v6 << 8) | v6[1];
  v2 = v10 + (v2 & 0xFFFFFF00);
  v11 = v10 - v8;
  if ( v11 >= v9 )
    goto LABEL_15;
  v12 = _byteswap_ushort(*((_WORD *)v6 + 2));
  v13 = &v6[2 * v11 + 6 + v7];
  while ( 1 )
  {
    v14 = _byteswap_ushort(*(_WORD *)v13);
    if ( (*v13 << 8) | v13[1] )
    {
      result = (unsigned __int16)(v12 + v14);
      if ( result )
        break;
    }
    ++v11;
    ++v2;
    v13 += 2;
    if ( v11 >= v9 )
      goto LABEL_15;
  }
  v3 = v2;
LABEL_18:
  *pcharcode = v3;
  return result;
}


// Address: 0x2814480 | Name: tt_cmap2_validate
FT_Error __fastcall tt_cmap2_validate(FT_Byte *table, FT_Validator valid)
{
  __int64 v2; // rbp
  unsigned int v3; // r14d
  unsigned int v4; // ebx
  int v5; // eax
  FT_Byte *v6; // r12
  unsigned int v7; // ecx
  unsigned __int64 v8; // rbx
  FT_Byte *v9; // r13
  unsigned __int64 v10; // rbp
  unsigned int v11; // eax
  FT_Byte *v12; // rax
  unsigned __int64 v13; // rbx
  FT_Byte *v14; // rbp
  unsigned __int16 v15; // ax
  const FT_Byte *v17; // [rsp+18h] [rbp-40h]
  const FT_Byte *v18; // [rsp+20h] [rbp-38h]

  if ( table + 4 > valid->limit )
    ft_validator_error(valid, 8);
  v17 = &table[((unsigned __int64)table[2] << 8) | table[3]];
  if ( ((table[2] << 8) | (unsigned int)table[3]) < 0x206 || v17 > valid->limit )
    ft_validator_error(valid, 8);
  v2 = 0;
  v3 = 0;
  do
  {
    v4 = v3;
    v5 = table[2 * v2 + 7];
    if ( valid->level >= (unsigned int)FT_ValidationLevel_::FT_VALIDATE_PARANOID && (v5 & 7) != 0 )
      ft_validator_error(valid, 8);
    v3 = (unsigned int)(v5 | (table[2 * v2 + 6] << 8)) >> 3;
    if ( v3 <= v4 )
      v3 = v4;
    ++v2;
  }
  while ( (_DWORD)v2 != 256 );
  v18 = &table[8 * v3 + 526];
  if ( v18 > valid->limit )
    ft_validator_error(valid, 8);
  v6 = table + 518;
  v7 = 0;
  do
  {
    v8 = ((unsigned __int64)v6[2] << 8) | v6[3];
    v9 = v6 + 8;
    if ( (_DWORD)v8 )
    {
      v10 = ((unsigned __int64)v6[6] << 8) | v6[7];
      if ( valid->level >= (unsigned int)FT_ValidationLevel_::FT_VALIDATE_PARANOID )
      {
        v11 = v6[1] | (*v6 << 8);
        if ( v11 > 0xFF || (unsigned int)v8 + v11 >= 0x101 )
          ft_validator_error(valid, 8);
      }
      if ( (_DWORD)v10 )
      {
        v12 = &v6[v10 + 6];
        if ( v12 < v18 || &v12[2 * v8] > v17 )
          ft_validator_error(valid, 9);
        if ( valid->level )
        {
          v13 = (unsigned __int64)&v6[(unsigned int)(2 * v8) + 8];
          do
          {
            v14 = v9;
            v15 = _byteswap_ushort(*(_WORD *)v9);
            if ( (*v9 << 8) | v9[1]
              && (unsigned int)(unsigned __int16)(v6[5] + (v6[4] << 8) + v15) >= LODWORD(valid[1].jump_buffer[0].__jmpbuf[0]) )
            {
              ft_validator_error(valid, 16);
            }
            v9 += 2;
          }
          while ( (unsigned __int64)(v14 + 2) < v13 );
          v9 = v14 + 2;
        }
      }
    }
    ++v7;
    v6 = v9;
  }
  while ( v7 <= v3 );
  return 0;
}


// Address: 0x28146e0 | Name: tt_cmap2_get_info
FT_Error __fastcall tt_cmap2_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // rax

  data = cmap->data;
  cmap_info->format = 2;
  cmap_info->language = ((unsigned __int64)data[4] << 8) | data[5];
  return 0;
}


// Address: 0x2814710 | Name: tt_cmap4_init
FT_Error __fastcall tt_cmap4_init(TT_CMap4 cmap, FT_Byte *table)
{
  cmap->cmap.data = table;
  cmap->num_ranges = ((table[6] << 8) | (unsigned int)table[7]) >> 1;
  *(_QWORD *)&cmap->cur_charcode = 0xFFFFFFFFLL;
  return 0;
}


// Address: 0x2814740 | Name: tt_cmap4_char_index
FT_UInt __fastcall tt_cmap4_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt result; // eax
  FT_UInt32 pcharcode; // [rsp+0h] [rbp-4h] BYREF

  pcharcode = char_code;
  result = 0;
  if ( char_code <= 0xFFFF )
  {
    if ( (cmap->flags & 1) != 0 )
      return tt_cmap4_char_map_linear(cmap, &pcharcode, 0);
    else
      return tt_cmap4_char_map_binary(cmap, &pcharcode, 0);
  }
  return result;
}


// Address: 0x2814780 | Name: tt_cmap4_char_next
FT_UInt32 __fastcall tt_cmap4_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // ebp
  FT_UInt32 face_high; // eax

  v2 = 0;
  if ( *pchar_code > 0xFFFE )
    return v2;
  if ( (cmap->flags & 1) != 0 )
    return tt_cmap4_char_map_linear(cmap, pchar_code, 1u);
  if ( *pchar_code == LODWORD(cmap[1].cmap.charmap.face) )
  {
    tt_cmap4_next((TT_CMap4)cmap);
    face_high = HIDWORD(cmap[1].cmap.charmap.face);
    if ( face_high )
    {
      *pchar_code = (FT_UInt32)cmap[1].cmap.charmap.face;
      return face_high;
    }
    return v2;
  }
  return tt_cmap4_char_map_binary(cmap, pchar_code, 1u);
}


// Address: 0x28147f0 | Name: tt_cmap4_validate
FT_Error __fastcall tt_cmap4_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Validator v2; // r9
  FT_Byte *v3; // r14
  unsigned int v4; // r12d
  int v5; // eax
  unsigned int v6; // r15d
  unsigned int v7; // ebp
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // edx
  unsigned int v11; // eax
  unsigned __int8 *v12; // rbx
  FT_Byte *v13; // rsi
  FT_Byte *v14; // r8
  unsigned __int8 *v15; // r14
  FT_Byte *v16; // rdi
  unsigned int v17; // r15d
  int v18; // r12d
  unsigned int v19; // edx
  unsigned int v20; // ebp
  unsigned __int64 v21; // r13
  unsigned int v22; // ebx
  unsigned __int8 *v23; // r15
  unsigned __int64 v24; // r13
  __int64 v25; // rbp
  int v26; // ecx
  FT_Error v29; // [rsp+8h] [rbp-90h]
  int v30; // [rsp+Ch] [rbp-8Ch]
  unsigned int v31; // [rsp+10h] [rbp-88h]
  __int64 v32; // [rsp+18h] [rbp-80h]
  unsigned __int8 *v33; // [rsp+18h] [rbp-80h]
  unsigned int v34; // [rsp+24h] [rbp-74h]
  unsigned int v35; // [rsp+38h] [rbp-60h]
  unsigned __int64 v36; // [rsp+40h] [rbp-58h]
  FT_Byte *v37; // [rsp+48h] [rbp-50h]
  unsigned __int8 *v38; // [rsp+60h] [rbp-38h]

  v2 = valid;
  v3 = table;
  if ( table + 4 > valid->limit )
    ft_validator_error(valid, 8);
  v4 = (table[2] << 8) | table[3];
  if ( &table[((unsigned __int64)table[2] << 8) | table[3]] > valid->limit )
  {
    if ( valid->level )
      ft_validator_error(valid, 8);
    v4 = (unsigned int)&valid->limit[-(_DWORD)table];
  }
  if ( v4 <= 0xF )
    ft_validator_error(valid, 8);
  v5 = table[7];
  v6 = v5 + (table[6] << 8);
  if ( valid->level >= (unsigned int)FT_ValidationLevel_::FT_VALIDATE_PARANOID && (v5 & 1) != 0 )
    ft_validator_error(valid, 8);
  v32 = v6 & 0xFFFFFFFE;
  if ( v4 < 4 * (int)v32 + 16 )
    ft_validator_error(valid, 8);
  v7 = v6 >> 1;
  v35 = v6 >> 1;
  if ( valid->level >= (unsigned int)FT_ValidationLevel_::FT_VALIDATE_PARANOID )
  {
    v8 = table[9];
    v9 = v8 | (table[8] << 8);
    v10 = table[13];
    if ( (((unsigned __int8)v10 | (unsigned __int8)v8) & 1) != 0 )
      ft_validator_error(valid, 8);
    v11 = v9 >> 1;
    v7 = v6 >> 1;
    v3 = table;
    if ( v9 >> 1 != 1 << table[11]
      || (v9 & 0xFFFFFFFE) < v35
      || v11 > v35
      || v11 + ((unsigned int)(v10 | (table[12] << 8)) >> 1) != v35 )
    {
      ft_validator_error(valid, 8);
    }
  }
  v12 = v3 + 14;
  if ( valid->level >= (unsigned int)FT_ValidationLevel_::FT_VALIDATE_PARANOID
    && ((v12[(unsigned int)(v32 - 2)] << 8) | v12[(unsigned int)(v32 - 2) + 1]) != 0xFFFF )
  {
    ft_validator_error(valid, 8);
  }
  if ( v7 )
  {
    v13 = &v3[v32 + 16 + v32];
    v14 = v3;
    v15 = &v13[v32];
    v16 = &v14[v32 + 16];
    v33 = &v13[v32 + v32];
    v34 = v7 - 1;
    v37 = &v14[v4];
    v36 = (unsigned __int64)&v14[6 * ((unsigned __int64)v6 >> 1) + 17];
    v31 = 0;
    v17 = 0;
    v18 = 0;
    v29 = 0;
    while ( 1 )
    {
      v19 = v31;
      v20 = (*v16 << 8) | v16[1];
      v38 = v12;
      v21 = ((unsigned __int64)*v15 << 8) | v15[1];
      v31 = (*v12 << 8) | v12[1];
      v22 = v31 - v20;
      if ( v31 < v20 )
        ft_validator_error(v2, 8);
      if ( v18 && v20 <= v19 )
      {
        if ( v2->level )
          ft_validator_error(v2, 8);
        if ( v17 > v20 || v19 > v31 )
          v29 |= 1u;
        else
          v29 |= 2u;
      }
      v30 = (*v16 << 8) | v16[1];
      if ( (_DWORD)v21 == 0xFFFF )
      {
        v2 = valid;
        if ( valid->level > (unsigned int)FT_ValidationLevel_::FT_VALIDATE_TIGHT
          || v18 != v34
          || v20 != 0xFFFF
          || v31 != 0xFFFF )
        {
          ft_validator_error(valid, 8);
        }
      }
      else
      {
        v2 = valid;
        if ( _byteswap_ushort(*(_WORD *)v15) )
        {
          v23 = &v15[v21];
          if ( valid->level )
          {
            if ( v23 < v33 || &v23[2 * v22 + 2] > v37 )
              goto LABEL_54;
          }
          else if ( (v18 != v34 || v20 != 0xFFFF || v31 != 0xFFFF) && (v23 < v33 || &v23[2 * v22 + 2] > valid->limit) )
          {
LABEL_54:
            ft_validator_error(valid, 8);
          }
          if ( valid->level && v31 > v20 )
          {
            v24 = v36 + v21;
            v25 = 0;
            do
            {
              v26 = v23[2 * v25] << 8;
              if ( v26 | *(unsigned __int8 *)(v24 + 2 * v25)
                && (unsigned int)(unsigned __int16)(v13[1] + (*v13 << 8) + (v26 | *(unsigned __int8 *)(v24 + 2 * v25))) >= LODWORD(valid[1].jump_buffer[0].__jmpbuf[0]) )
              {
                ft_validator_error(valid, 16);
              }
              ++v25;
            }
            while ( v31 - v30 != (_DWORD)v25 );
          }
        }
      }
      v16 += 2;
      v12 = v38 + 2;
      v13 += 2;
      v15 += 2;
      ++v18;
      v36 += 2LL;
      v17 = v30;
      if ( v18 == v35 )
        return v29;
    }
  }
  return 0;
}


// Address: 0x2814cc0 | Name: tt_cmap4_get_info
FT_Error __fastcall tt_cmap4_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // rax

  data = cmap->data;
  cmap_info->format = 4;
  cmap_info->language = ((unsigned __int64)data[4] << 8) | data[5];
  return 0;
}


// Address: 0x2814cf0 | Name: tt_cmap6_char_index
FT_UInt __fastcall tt_cmap6_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // rcx
  unsigned int v3; // esi
  FT_UInt result; // eax

  data = cmap->data;
  v3 = char_code - ((data[6] << 8) | data[7]);
  result = 0;
  if ( v3 < ((data[8] << 8) | (unsigned int)data[9]) )
    return (data[2 * v3 + 10] << 8) | data[2 * v3 + 11];
  return result;
}


// Address: 0x2814d30 | Name: tt_cmap6_char_next
FT_UInt32 __fastcall tt_cmap6_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  unsigned int v2; // ecx
  FT_UInt32 result; // eax
  FT_Byte *data; // r9
  unsigned int v5; // r11d
  unsigned int v6; // r8d
  FT_UInt32 v7; // r10d
  FT_Byte *v8; // rdi
  int v9; // r11d
  unsigned int v10; // eax

  v2 = *pchar_code + 1;
  result = 0;
  if ( v2 <= 0xFFFF )
  {
    data = cmap->data;
    v5 = (data[6] << 8) | data[7];
    v6 = (data[8] << 8) | data[9];
    if ( v2 < v5 )
      v2 = (data[6] << 8) | data[7];
    result = 0;
    v7 = 0;
    if ( v2 - v5 >= v6 )
    {
LABEL_11:
      *pchar_code = v7;
    }
    else
    {
      v8 = &data[2 * (v2 - v5) + 10];
      v9 = -v5;
      while ( 1 )
      {
        result = (*v8 << 8) | v8[1];
        if ( result )
        {
          v7 = v2;
          goto LABEL_11;
        }
        if ( v2 > 0xFFFE )
          return 0;
        v10 = v9 + v2++ + 1;
        v8 += 2;
        if ( v10 >= v6 )
        {
          result = 0;
          v7 = 0;
          goto LABEL_11;
        }
      }
    }
  }
  return result;
}


// Address: 0x2814dd0 | Name: tt_cmap6_validate
FT_Error __fastcall tt_cmap6_validate(FT_Byte *table, FT_Validator valid)
{
  unsigned __int64 v2; // rax
  int v3; // r12d
  __int64 v4; // rbx

  if ( table + 10 > valid->limit )
    ft_validator_error(valid, 8);
  v2 = ((unsigned __int64)table[2] << 8) | table[3];
  v3 = (table[8] << 8) | table[9];
  if ( &table[v2] > valid->limit || (unsigned int)v2 < 2 * v3 + 10 )
    ft_validator_error(valid, 8);
  if ( valid->level && v3 )
  {
    v4 = 0;
    do
    {
      if ( ((table[2 * v4 + 10] << 8) | (unsigned int)table[2 * v4 + 11]) >= LODWORD(valid[1].jump_buffer[0].__jmpbuf[0]) )
        ft_validator_error(valid, 16);
      ++v4;
    }
    while ( v3 != (_DWORD)v4 );
  }
  return 0;
}


// Address: 0x2814e90 | Name: tt_cmap6_get_info
FT_Error __fastcall tt_cmap6_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // rax

  data = cmap->data;
  cmap_info->format = 6;
  cmap_info->language = ((unsigned __int64)data[4] << 8) | data[5];
  return 0;
}


// Address: 0x2814ec0 | Name: tt_cmap8_char_index
FT_UInt __fastcall tt_cmap8_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // rax
  unsigned __int32 v3; // ecx
  FT_Byte *v4; // rax
  FT_UInt32 v5; // edx
  FT_UInt result; // eax
  unsigned int v7; // ecx
  FT_UInt32 v8; // esi

  data = cmap->data;
  v3 = _byteswap_ulong(*((_DWORD *)data + 2051));
  if ( v3 )
  {
    v4 = data + 8219;
    do
    {
      v5 = _byteswap_ulong(*(_DWORD *)(v4 - 11));
      if ( v5 > char_code )
        break;
      if ( _byteswap_ulong(*(_DWORD *)(v4 - 7)) >= char_code )
      {
        v7 = _byteswap_ulong(*(_DWORD *)(v4 - 3));
        v8 = char_code - v5;
        result = 0;
        if ( v7 <= ~v8 )
          return v7 + v8;
        return result;
      }
      --v3;
      v4 += 12;
    }
    while ( v3 );
  }
  return 0;
}


// Address: 0x2814f20 | Name: tt_cmap8_char_next
FT_UInt32 __fastcall tt_cmap8_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_Byte *data; // r10
  unsigned __int32 v3; // r8d
  FT_Face face; // r9
  unsigned int *v5; // r10
  FT_UInt32 v6; // ecx
  unsigned __int32 v7; // edi
  unsigned __int32 v8; // edx
  unsigned __int32 v9; // r11d
  unsigned __int32 v10; // ebx
  unsigned __int32 v11; // edi
  FT_UInt32 result; // eax

  if ( *pchar_code == -1 )
    return 0;
  data = cmap->data;
  v3 = _byteswap_ulong(*((_DWORD *)data + 2051));
  if ( v3 )
  {
    face = cmap->cmap.charmap.face;
    v5 = (unsigned int *)(data + 8208);
    v6 = *pchar_code + 1;
    do
    {
      v7 = _byteswap_ulong(*v5);
      v8 = _byteswap_ulong(v5[1]);
      if ( v6 < v7 )
        v6 = v7;
      if ( v6 <= v8 )
      {
        v9 = _byteswap_ulong(v5[2]);
        v10 = v9 - v7;
        v11 = v7 - 1 - v6;
        while ( v9 <= v11 )
        {
          result = v6 + v10;
          if ( v6 + v10 )
          {
            if ( result < LODWORD(face->num_glyphs) )
              goto LABEL_16;
            break;
          }
          if ( v6 == -1 )
            goto LABEL_15;
          ++v6;
          --v11;
          if ( v6 > v8 )
            break;
        }
      }
      v5 += 3;
      --v3;
    }
    while ( v3 );
  }
LABEL_15:
  result = 0;
  v6 = 0;
LABEL_16:
  *pchar_code = v6;
  return result;
}


// Address: 0x2814fd0 | Name: tt_cmap8_validate
FT_Error __fastcall tt_cmap8_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v3; // rbx
  unsigned int v4; // eax
  unsigned int v5; // ebp
  int v6; // ecx
  unsigned int v7; // esi
  int v8; // r12d
  unsigned int v9; // ebp
  int v10; // r13d
  unsigned int v11; // edx
  unsigned int v12; // ebx
  unsigned int v13; // r14d
  unsigned int v14; // eax
  bool v15; // cf
  unsigned __int32 v16; // eax
  unsigned int v17; // r14d
  int v19; // [rsp+Ch] [rbp-4Ch]
  unsigned int v20; // [rsp+10h] [rbp-48h]
  unsigned int v21; // [rsp+1Ch] [rbp-3Ch]
  FT_Byte *v22; // [rsp+20h] [rbp-38h]

  v3 = table + 8208;
  if ( table + 8208 > valid->limit )
    ft_validator_error(valid, 8);
  v4 = _byteswap_ulong(*((_DWORD *)table + 1));
  if ( v4 < 0x2010 || v4 > (unsigned int)valid->limit - (unsigned int)table )
    ft_validator_error(valid, 8);
  v5 = _byteswap_ulong(*((_DWORD *)table + 2051));
  if ( v5 > ((unsigned int)valid->limit - (unsigned int)v3) / 0xC )
    ft_validator_error(valid, 8);
  if ( v5 )
  {
    v6 = 0;
    v20 = 0;
    v21 = v5;
    do
    {
      v7 = v20;
      v8 = (*v3 << 24) | (v3[1] << 16);
      v9 = _byteswap_ulong(*(_DWORD *)v3);
      v10 = (v3[4] << 24) | (v3[5] << 16);
      v11 = _byteswap_ulong(*((_DWORD *)v3 + 1));
      v22 = v3;
      v12 = *((_DWORD *)v3 + 2);
      v20 = v11;
      v13 = v11 - v9;
      v19 = v6;
      if ( v11 < v9 )
        ft_validator_error(valid, 8);
      if ( v6 && v9 <= v7 )
        ft_validator_error(valid, 8);
      if ( valid->level )
      {
        v14 = valid[1].jump_buffer[0].__jmpbuf[0];
        v15 = v14 < v13;
        v16 = v14 - v13;
        if ( v15 || _byteswap_ulong(v12) >= v16 )
          ft_validator_error(valid, 16);
        v17 = v13 + 1;
        if ( v8 )
        {
          if ( v17 )
          {
            do
            {
              if ( (table[((unsigned __int64)v9 >> 19) + 12] & (0x80u >> (BYTE2(v9) & 7))) == 0 )
                ft_validator_error(valid, 8);
              if ( (table[((unsigned __int16)v9 >> 3) + 12] & (0x80u >> (v9 & 7))) == 0 )
                ft_validator_error(valid, 8);
              ++v9;
            }
            while ( v11 + 1 != v9 );
          }
        }
        else
        {
          if ( v10 )
            ft_validator_error(valid, 8);
          if ( v17 )
          {
            do
            {
              if ( (table[((unsigned __int16)v9 >> 3) + 12] & (0x80u >> (v9 & 7))) != 0 )
                ft_validator_error(valid, 8);
              ++v9;
            }
            while ( v11 + 1 != v9 );
          }
        }
      }
      v3 = v22 + 12;
      ++v6;
    }
    while ( v19 + 1 != v21 );
  }
  return 0;
}


// Address: 0x2815280 | Name: tt_cmap8_get_info
FT_Error __fastcall tt_cmap8_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // rax

  data = cmap->data;
  cmap_info->format = 8;
  cmap_info->language = ((unsigned __int64)data[8] << 24)
                      | ((unsigned __int64)data[9] << 16)
                      | ((unsigned __int64)data[10] << 8)
                      | data[11];
  return 0;
}


// Address: 0x28152c0 | Name: tt_cmap10_char_index
FT_UInt __fastcall tt_cmap10_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // rcx
  FT_UInt32 v3; // edx
  FT_UInt result; // eax
  unsigned __int32 v5; // esi

  data = cmap->data;
  v3 = _byteswap_ulong(*((_DWORD *)data + 3));
  result = 0;
  if ( v3 <= char_code )
  {
    v5 = char_code - v3;
    if ( v5 < _byteswap_ulong(*((_DWORD *)data + 4)) )
      return (data[2 * v5 + 20] << 8) | data[2 * v5 + 21];
  }
  return result;
}


// Address: 0x28152f0 | Name: tt_cmap10_char_next
FT_UInt32 __fastcall tt_cmap10_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_Byte *data; // rdx
  unsigned __int32 v3; // r9d
  FT_UInt32 v4; // ecx
  unsigned int v5; // r8d
  FT_UInt32 result; // eax
  FT_Byte *v7; // rdi
  int v8; // r9d
  FT_UInt32 v9; // edx
  unsigned int v10; // eax

  if ( *pchar_code == -1 )
    return 0;
  data = cmap->data;
  v3 = _byteswap_ulong(*((_DWORD *)data + 3));
  v4 = *pchar_code + 1;
  if ( v4 < v3 )
    v4 = v3;
  v5 = _byteswap_ulong(*((_DWORD *)data + 4));
  result = 0;
  if ( v4 - v3 >= v5 )
  {
    *pchar_code = v4;
  }
  else
  {
    v7 = &data[2 * (v4 - v3) + 20];
    v8 = -v3;
    while ( 1 )
    {
      result = (*v7 << 8) | v7[1];
      if ( result )
      {
        *pchar_code = v4;
        return result;
      }
      if ( v4 == -1 )
        break;
      v9 = v4 + 1;
      v10 = v8 + v4 + 1;
      v7 += 2;
      ++v4;
      if ( v10 >= v5 )
      {
        *pchar_code = v9;
        return 0;
      }
    }
    return 0;
  }
  return result;
}


// Address: 0x2815370 | Name: tt_cmap10_validate
FT_Error __fastcall tt_cmap10_validate(FT_Byte *table, FT_Validator valid)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r12
  __int64 i; // rbx

  if ( table + 20 > valid->limit )
    ft_validator_error(valid, 8);
  v2 = ((unsigned __int64)table[4] << 24)
     | ((unsigned __int64)table[5] << 16)
     | ((unsigned __int64)table[6] << 8)
     | table[7];
  v3 = ((unsigned __int64)table[16] << 24)
     | ((unsigned __int64)table[17] << 16)
     | ((unsigned __int64)table[18] << 8)
     | table[19];
  if ( v2 < 0x14 || v2 > valid->limit - (const FT_Byte *)table || (v2 - 20) >> 1 < v3 )
    ft_validator_error(valid, 8);
  if ( valid->level && v3 )
  {
    for ( i = 0; i != v3; ++i )
    {
      if ( ((table[2 * i + 20] << 8) | (unsigned int)table[2 * i + 21]) >= LODWORD(valid[1].jump_buffer[0].__jmpbuf[0]) )
        ft_validator_error(valid, 16);
    }
  }
  return 0;
}


// Address: 0x2815470 | Name: tt_cmap10_get_info
FT_Error __fastcall tt_cmap10_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // rax

  data = cmap->data;
  cmap_info->format = 10;
  cmap_info->language = ((unsigned __int64)data[8] << 24)
                      | ((unsigned __int64)data[9] << 16)
                      | ((unsigned __int64)data[10] << 8)
                      | data[11];
  return 0;
}


// Address: 0x28154b0 | Name: tt_cmap12_init
FT_Error __fastcall tt_cmap12_init(TT_CMap12 cmap, FT_Byte *table)
{
  cmap->cmap.data = table;
  cmap->num_groups = ((unsigned __int64)table[12] << 24)
                   | ((unsigned __int64)table[13] << 16)
                   | ((unsigned __int64)table[14] << 8)
                   | table[15];
  cmap->valid = 0;
  return 0;
}


// Address: 0x28154f0 | Name: tt_cmap12_char_index
FT_UInt __fastcall tt_cmap12_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_UInt32 pchar_code; // [rsp+0h] [rbp-4h] BYREF

  pchar_code = char_code;
  return tt_cmap12_char_map_binary(cmap, &pchar_code, 0);
}


// Address: 0x2815510 | Name: tt_cmap12_char_next
FT_UInt32 __fastcall tt_cmap12_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 result; // eax

  if ( !LOBYTE(cmap[1].cmap.charmap.face) || *(_QWORD *)&cmap[1].cmap.charmap.encoding != *pchar_code )
    return tt_cmap12_char_map_binary(cmap, pchar_code, 1u);
  tt_cmap12_next((TT_CMap12)cmap);
  if ( !LOBYTE(cmap[1].cmap.charmap.face) )
    return 0;
  result = (FT_UInt32)cmap[1].cmap.clazz;
  *pchar_code = cmap[1].cmap.charmap.encoding;
  return result;
}


// Address: 0x2815570 | Name: tt_cmap12_validate
FT_Error __fastcall tt_cmap12_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v2; // rbx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r13
  __int64 i; // r14
  unsigned __int64 v6; // r12
  unsigned int v7; // eax
  bool v8; // cf
  unsigned int v9; // eax
  unsigned __int64 v11; // [rsp+8h] [rbp-50h]
  unsigned __int64 v12; // [rsp+20h] [rbp-38h]

  v2 = table + 16;
  if ( table + 16 > valid->limit )
    ft_validator_error(valid, 8);
  v3 = ((unsigned __int64)table[4] << 24)
     | ((unsigned __int64)table[5] << 16)
     | ((unsigned __int64)table[6] << 8)
     | table[7];
  v11 = ((unsigned __int64)table[12] << 24)
      | ((unsigned __int64)table[13] << 16)
      | ((unsigned __int64)table[14] << 8)
      | table[15];
  if ( v3 < 0x10 || v3 > valid->limit - (const FT_Byte *)table || (v3 - 16) / 0xC < v11 )
    ft_validator_error(valid, 8);
  if ( v11 )
  {
    v4 = 0;
    for ( i = 0; i != v11; ++i )
    {
      v12 = v4;
      v6 = ((unsigned __int64)*v2 << 24) | ((unsigned __int64)v2[1] << 16) | ((unsigned __int64)v2[2] << 8) | v2[3];
      v4 = ((unsigned __int64)v2[4] << 24) | ((unsigned __int64)v2[5] << 16) | ((unsigned __int64)v2[6] << 8) | v2[7];
      if ( v4 < v6 )
        ft_validator_error(valid, 8);
      if ( i && v6 <= v12 )
        ft_validator_error(valid, 8);
      if ( valid->level )
      {
        v7 = valid[1].jump_buffer[0].__jmpbuf[0];
        v8 = v7 < _byteswap_ulong(*((_DWORD *)v2 + 1)) - _byteswap_ulong(*(_DWORD *)v2);
        v9 = v7 - (_byteswap_ulong(*((_DWORD *)v2 + 1)) - _byteswap_ulong(*(_DWORD *)v2));
        if ( v8
          || (((unsigned __int64)v2[8] << 24)
            | ((unsigned __int64)v2[9] << 16)
            | ((unsigned __int64)v2[10] << 8)
            | v2[11]) >= v9 )
        {
          ft_validator_error(valid, 16);
        }
      }
      v2 += 12;
    }
  }
  return 0;
}


// Address: 0x2815780 | Name: tt_cmap12_get_info
FT_Error __fastcall tt_cmap12_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // rax

  data = cmap->data;
  cmap_info->format = 12;
  cmap_info->language = ((unsigned __int64)data[8] << 24)
                      | ((unsigned __int64)data[9] << 16)
                      | ((unsigned __int64)data[10] << 8)
                      | data[11];
  return 0;
}


// Address: 0x28157c0 | Name: tt_cmap13_init
FT_Error __fastcall tt_cmap13_init(TT_CMap13 cmap, FT_Byte *table)
{
  cmap->cmap.data = table;
  cmap->num_groups = ((unsigned __int64)table[12] << 24)
                   | ((unsigned __int64)table[13] << 16)
                   | ((unsigned __int64)table[14] << 8)
                   | table[15];
  cmap->valid = 0;
  return 0;
}


// Address: 0x2815800 | Name: tt_cmap13_char_index
FT_UInt __fastcall tt_cmap13_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  FT_Byte *data; // r8
  unsigned int v3; // r9d
  unsigned int v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rax

  data = cmap->data;
  v3 = _byteswap_ulong(*((_DWORD *)data + 3));
  if ( !v3 )
    return 0;
  v4 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v5 = (v3 + v4) >> 1;
      v6 = 12 * v5;
      if ( _byteswap_ulong(*(_DWORD *)&data[v6 + 16]) <= char_code )
        break;
      v3 = (v3 + v4) >> 1;
      if ( v4 >= v5 )
        return 0;
    }
    if ( _byteswap_ulong(*(_DWORD *)&data[v6 + 20]) >= char_code )
      break;
    v4 = v5 + 1;
    if ( v5 + 1 >= v3 )
      return 0;
  }
  return _byteswap_ulong(*(_DWORD *)&data[v6 + 24]);
}


// Address: 0x2815870 | Name: tt_cmap13_char_next
FT_UInt32 __fastcall tt_cmap13_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  __int64 v4; // r9
  FT_UInt32 result; // eax
  FT_Byte *data; // r10
  unsigned __int32 v7; // r8d
  unsigned __int32 v8; // r9d
  unsigned int v9; // r11d
  unsigned __int32 v10; // ebx
  unsigned int v11; // esi
  __int64 v12; // rcx
  unsigned __int32 v13; // eax
  unsigned int v14; // edi
  FT_UInt32 clazz; // edi
  FT_Face face; // rdx

  if ( LOBYTE(cmap[1].cmap.charmap.face) )
  {
    v4 = *pchar_code;
    if ( *(_QWORD *)&cmap[1].cmap.charmap.encoding == v4 )
    {
      tt_cmap13_next((TT_CMap13)cmap);
      if ( !LOBYTE(cmap[1].cmap.charmap.face) )
        return 0;
      result = (FT_UInt32)cmap[1].cmap.clazz;
      *pchar_code = cmap[1].cmap.charmap.encoding;
      return result;
    }
  }
  else
  {
    LODWORD(v4) = *pchar_code;
  }
  result = 0;
  if ( (_DWORD)v4 != -1 )
  {
    data = cmap->data;
    v7 = _byteswap_ulong(*((_DWORD *)data + 3));
    if ( v7 )
    {
      v8 = v4 + 1;
      v9 = 0;
      v10 = v7;
      while ( 1 )
      {
        v11 = (v10 + v9) >> 1;
        v12 = 12 * v11;
        v13 = _byteswap_ulong(*(_DWORD *)&data[v12 + 20]);
        v14 = v11;
        if ( v8 >= _byteswap_ulong(*(_DWORD *)&data[v12 + 16]) )
        {
          if ( v8 <= v13 )
          {
            clazz = _byteswap_ulong(*(_DWORD *)&data[v12 + 24]);
LABEL_16:
            face = cmap->cmap.charmap.face;
            if ( v8 <= v13 || (++v11, result = 0, v11 != v7) )
            {
              LOBYTE(cmap[1].cmap.charmap.face) = 1;
              *(_QWORD *)&cmap[1].cmap.charmap.encoding = v8;
              cmap[1].data = (FT_Byte *)v11;
              if ( clazz && clazz < LODWORD(face->num_glyphs) )
              {
                LODWORD(cmap[1].cmap.clazz) = clazz;
              }
              else
              {
                tt_cmap13_next((TT_CMap13)cmap);
                if ( LOBYTE(cmap[1].cmap.charmap.face) )
                  clazz = (FT_UInt32)cmap[1].cmap.clazz;
                else
                  clazz = 0;
              }
              *pchar_code = cmap[1].cmap.charmap.encoding;
              return clazz;
            }
            return result;
          }
          v9 = v11 + 1;
          v14 = v10;
        }
        v10 = v14;
        if ( v9 >= v14 )
        {
          clazz = 0;
          goto LABEL_16;
        }
      }
    }
  }
  return result;
}


// Address: 0x2815980 | Name: tt_cmap13_validate
FT_Error __fastcall tt_cmap13_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v2; // rbx
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r13
  __int64 i; // r14
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r12
  unsigned __int64 v9; // [rsp+8h] [rbp-50h]

  v2 = table + 16;
  if ( table + 16 > valid->limit )
    ft_validator_error(valid, 8);
  v3 = ((unsigned __int64)table[4] << 24)
     | ((unsigned __int64)table[5] << 16)
     | ((unsigned __int64)table[6] << 8)
     | table[7];
  v9 = ((unsigned __int64)table[12] << 24)
     | ((unsigned __int64)table[13] << 16)
     | ((unsigned __int64)table[14] << 8)
     | table[15];
  if ( v3 < 0x10 || v3 > valid->limit - (const FT_Byte *)table || (v3 - 16) / 0xC < v9 )
    ft_validator_error(valid, 8);
  if ( v9 )
  {
    v4 = 0;
    for ( i = 0; i != v9; ++i )
    {
      v6 = v4;
      v7 = ((unsigned __int64)*v2 << 24) | ((unsigned __int64)v2[1] << 16) | ((unsigned __int64)v2[2] << 8) | v2[3];
      v4 = ((unsigned __int64)v2[4] << 24) | ((unsigned __int64)v2[5] << 16) | ((unsigned __int64)v2[6] << 8) | v2[7];
      if ( v7 > v4 )
        ft_validator_error(valid, 8);
      if ( i && v7 <= v6 )
        ft_validator_error(valid, 8);
      if ( valid->level
        && (((unsigned __int64)v2[8] << 24) | ((unsigned __int64)v2[9] << 16) | ((unsigned __int64)v2[10] << 8) | v2[11]) >= LODWORD(valid[1].jump_buffer[0].__jmpbuf[0]) )
      {
        ft_validator_error(valid, 16);
      }
      v2 += 12;
    }
  }
  return 0;
}


// Address: 0x2815b90 | Name: tt_cmap13_get_info
FT_Error __fastcall tt_cmap13_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  FT_Byte *data; // rax

  data = cmap->data;
  cmap_info->format = 13;
  cmap_info->language = ((unsigned __int64)data[8] << 24)
                      | ((unsigned __int64)data[9] << 16)
                      | ((unsigned __int64)data[10] << 8)
                      | data[11];
  return 0;
}


// Address: 0x2815bd0 | Name: tt_cmap14_init
FT_Error __fastcall tt_cmap14_init(TT_CMap14 cmap, FT_Byte *table)
{
  cmap->cmap.data = table;
  cmap->num_selectors = ((unsigned __int64)table[6] << 24)
                      | ((unsigned __int64)table[7] << 16)
                      | ((unsigned __int64)table[8] << 8)
                      | table[9];
  cmap->max_results = 0;
  cmap->results = 0;
  return 0;
}


// Address: 0x2815c10 | Name: tt_cmap14_done
void __fastcall tt_cmap14_done(TT_CMap14 cmap)
{
  FT_MemoryRec_ *memory; // rdi
  FT_UInt32 *results; // rsi

  memory = cmap->memory;
  cmap->max_results = 0;
  if ( memory )
  {
    results = cmap->results;
    if ( results )
    {
      ft_mem_free(memory, results);
      cmap->results = 0;
    }
  }
}


// Address: 0x2815c40 | Name: tt_cmap14_char_index
FT_UInt __fastcall tt_cmap14_char_index(TT_CMap cmap, FT_UInt32 char_code)
{
  return 0;
}


// Address: 0x2815c50 | Name: tt_cmap14_char_next
FT_UInt32 __fastcall tt_cmap14_char_next(TT_CMap cmap, FT_UInt32 *pchar_code)
{
  *pchar_code = 0;
  return 0;
}


// Address: 0x2815c60 | Name: tt_cmap14_char_var_index
FT_UInt __fastcall tt_cmap14_char_var_index(TT_CMap cmap, TT_CMap ucmap, FT_UInt32 charcode, FT_UInt32 variantSelector)
{
  FT_Byte *data; // r15
  unsigned int v5; // r9d
  unsigned __int64 v6; // r8
  unsigned int v7; // r10d
  FT_UInt result; // eax
  unsigned int v9; // ecx
  __int64 v10; // rdi
  unsigned __int64 v11; // rbp
  __int64 v12; // rsi
  __int64 v13; // r11
  __int64 v14; // r9
  __int64 v15; // r8
  unsigned __int64 v16; // rcx
  FT_Byte *v17; // r13
  unsigned __int32 v18; // edi
  unsigned int v19; // r12d
  unsigned int v20; // ebx
  __int64 v21; // rcx
  unsigned __int64 v22; // rbp
  __int64 v23; // r8
  unsigned int v24; // ecx
  FT_Byte *v25; // r15
  unsigned int v26; // eax
  unsigned int v27; // esi
  __int64 v28; // rdi
  FT_UInt32 v29; // ebp

  data = cmap->data;
  v5 = _byteswap_ulong(*(_DWORD *)(data + 6));
  v6 = variantSelector;
  v7 = 0;
  while ( 1 )
  {
    result = 0;
    if ( v7 >= v5 )
      return result;
    v9 = (v7 + v5) >> 1;
    v10 = 11 * v9;
    v11 = ((unsigned __int64)data[v10 + 10] << 16) | ((unsigned __int64)data[v10 + 11] << 8) | data[v10 + 12];
    if ( v11 > v6 )
    {
      v5 = (v7 + v5) >> 1;
    }
    else
    {
      v7 = v9 + 1;
      if ( v11 >= v6 )
      {
        v12 = data[v10 + 17];
        v13 = data[v10 + 18];
        v14 = data[v10 + 19];
        v15 = data[v10 + 20];
        v16 = ((unsigned __int64)data[v10 + 13] << 24)
            | ((unsigned __int64)data[v10 + 14] << 16)
            | ((unsigned __int64)data[v10 + 15] << 8)
            | data[v10 + 16];
        if ( v16 )
        {
          v17 = &data[v16];
          v18 = _byteswap_ulong(*(_DWORD *)&data[v16]);
          v19 = 0;
LABEL_8:
          v20 = v18;
          while ( v19 < v20 )
          {
            v18 = v20;
            v20 = (v20 + v19) >> 1;
            v21 = 4 * v20;
            v22 = ((unsigned __int64)v17[v21 + 4] << 16) | ((unsigned __int64)v17[v21 + 5] << 8) | v17[v21 + 6];
            if ( v22 <= charcode )
            {
              v19 = v20 + 1;
              if ( v17[v21 + 7] + v22 < charcode )
                goto LABEL_8;
              return ucmap->cmap.clazz->char_index((FT_CMap)ucmap, charcode);
            }
          }
        }
        v23 = (v12 << 24) | (v13 << 16) | (v14 << 8) | v15;
        if ( v23 )
        {
          v24 = _byteswap_ulong(*(_DWORD *)&data[v23]);
          if ( v24 )
          {
            v25 = &data[v23];
            v26 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                v27 = (v24 + v26) >> 1;
                v28 = 5 * v27;
                v29 = (v25[v28 + 4] << 16) | (v25[v28 + 5] << 8) | v25[v28 + 6];
                if ( v29 <= charcode )
                  break;
                v24 = (v24 + v26) >> 1;
                if ( v26 >= v27 )
                  return 0;
              }
              if ( v29 >= charcode )
                break;
              v26 = v27 + 1;
              if ( v27 + 1 >= v24 )
                return 0;
            }
            return (v25[v28 + 7] << 8) | v25[v28 + 8];
          }
        }
        return result;
      }
    }
  }
}


// Address: 0x2815e30 | Name: tt_cmap14_char_var_isdefault
FT_Int __fastcall tt_cmap14_char_var_isdefault(TT_CMap cmap, FT_UInt32 charcode, FT_UInt32 variantSelector)
{
  FT_Byte *data; // r15
  unsigned int v4; // r9d
  unsigned __int64 v5; // r8
  unsigned int v6; // ebx
  FT_Int result; // eax
  unsigned int v8; // ecx
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r11
  __int64 v13; // r10
  __int64 v14; // r8
  unsigned __int64 v15; // rcx
  FT_Byte *v16; // r13
  unsigned __int32 v17; // ecx
  unsigned int v18; // r12d
  unsigned int v19; // edx
  __int64 v20; // rax
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  __int64 v23; // r8
  unsigned int v24; // r9d
  FT_Byte *v25; // r15
  unsigned int v26; // edx
  unsigned int v27; // ecx
  __int64 v28; // rdi
  FT_UInt32 v29; // ebx

  data = cmap->data;
  v4 = _byteswap_ulong(*(_DWORD *)(data + 6));
  v5 = variantSelector;
  v6 = 0;
  do
  {
    while ( 1 )
    {
      result = -1;
      if ( v6 >= v4 )
        return result;
      v8 = (v6 + v4) >> 1;
      v9 = 11 * v8;
      v10 = ((unsigned __int64)data[v9 + 10] << 16) | ((unsigned __int64)data[v9 + 11] << 8) | data[v9 + 12];
      if ( v10 <= v5 )
        break;
      v4 = (v6 + v4) >> 1;
    }
    v6 = v8 + 1;
  }
  while ( v10 < v5 );
  v11 = data[v9 + 17];
  v12 = data[v9 + 18];
  v13 = data[v9 + 19];
  v14 = data[v9 + 20];
  v15 = ((unsigned __int64)data[v9 + 13] << 24)
      | ((unsigned __int64)data[v9 + 14] << 16)
      | ((unsigned __int64)data[v9 + 15] << 8)
      | data[v9 + 16];
  if ( v15 )
  {
    v16 = &data[v15];
    v17 = _byteswap_ulong(*(_DWORD *)&data[v15]);
    v18 = 0;
LABEL_8:
    v19 = v17;
    while ( v18 < v19 )
    {
      v17 = v19;
      v19 = (v19 + v18) >> 1;
      v20 = 4 * v19;
      v21 = ((unsigned __int64)v16[v20 + 4] << 16) | ((unsigned __int64)v16[v20 + 5] << 8) | v16[v20 + 6];
      if ( v21 <= charcode )
      {
        v22 = v16[v20 + 7] + v21;
        result = 1;
        v18 = v19 + 1;
        if ( v22 >= charcode )
          return result;
        goto LABEL_8;
      }
    }
  }
  v23 = (v11 << 24) | (v12 << 16) | (v13 << 8) | v14;
  if ( !v23 )
    return -1;
  v24 = _byteswap_ulong(*(_DWORD *)&data[v23]);
  if ( !v24 )
    return -1;
  v25 = &data[v23];
  v26 = 0;
  while ( 1 )
  {
    v27 = (v24 + v26) >> 1;
    v28 = 5 * v27;
    v29 = (v25[v28 + 4] << 16) | (v25[v28 + 5] << 8) | v25[v28 + 6];
    if ( v29 <= charcode )
      break;
    v24 = (v24 + v26) >> 1;
LABEL_20:
    if ( v26 >= v24 )
      return -1;
  }
  if ( v29 < charcode )
  {
    v26 = v27 + 1;
    goto LABEL_20;
  }
  result = 0;
  if ( !((v25[v28 + 7] << 8) | v25[v28 + 8]) )
    return -1;
  return result;
}


// Address: 0x2815ff0 | Name: tt_cmap14_variants
FT_UInt32 *__fastcall tt_cmap14_variants(TT_CMap cmap, FT_Memory memory)
{
  __int64 v2; // rax
  FT_Byte *data; // rbx
  FT_Face face; // r15
  FT_Encoding v5; // ebp
  FT_Long encoding; // rdx
  FT_UInt32 *result; // rax
  __int64 v8; // r8
  unsigned __int8 *v9; // rbx
  __int64 v10; // rdx
  FT_Error p_error[9]; // [rsp+0h] [rbp-24h] BYREF

  p_error[0] = HIDWORD(v2);
  data = cmap->data;
  face = cmap[1].cmap.charmap.face;
  v5 = (_DWORD)face + 1;
  encoding = (unsigned int)cmap[1].cmap.charmap.encoding;
  p_error[0] = 0;
  if ( (unsigned int)encoding >= (int)face + 1 )
  {
    result = (FT_UInt32 *)cmap[1].cmap.clazz;
    if ( !(_DWORD)face )
    {
LABEL_13:
      v8 = 0;
      goto LABEL_14;
    }
  }
  else
  {
    cmap[1].data = (FT_Byte *)memory;
    result = (FT_UInt32 *)ft_mem_realloc(memory, 4, encoding, (unsigned int)v5, (void *)cmap[1].cmap.clazz, p_error);
    cmap[1].cmap.clazz = (FT_CMap_Class)result;
    if ( p_error[0] )
      return 0;
    cmap[1].cmap.charmap.encoding = v5;
    if ( !(_DWORD)face )
      goto LABEL_13;
  }
  v8 = (unsigned int)face;
  v9 = data + 10;
  if ( (unsigned int)face == 1 )
  {
    v10 = 0;
    if ( ((unsigned __int8)face & 1) == 0 )
      goto LABEL_14;
  }
  else
  {
    v10 = 0;
    do
    {
      result[v10] = (*v9 << 16) | (v9[1] << 8) | v9[2];
      result[v10 + 1] = (v9[11] << 16) | (v9[12] << 8) | v9[13];
      v9 += 22;
      v10 += 2;
    }
    while ( (unsigned int)face - (unsigned __int64)((unsigned __int8)face & 1) != v10 );
    if ( ((unsigned __int8)face & 1) == 0 )
      goto LABEL_14;
  }
  result[v10] = (*v9 << 16) | (v9[1] << 8) | v9[2];
LABEL_14:
  result[v8] = 0;
  return result;
}


// Address: 0x2816110 | Name: tt_cmap14_char_variants
FT_UInt32 *__fastcall tt_cmap14_char_variants(TT_CMap cmap, FT_Memory memory, FT_UInt32 charCode)
{
  int face; // ecx
  FT_Byte *data; // r12
  FT_Encoding v6; // ebp
  FT_Long encoding; // rdx
  int v8; // r15d
  const FT_CMap_ClassRec_ *clazz; // rax
  unsigned __int8 *v11; // r12
  unsigned __int64 v12; // r13
  int v13; // ebx
  unsigned __int64 v14; // rax
  unsigned int *v15; // rbp
  unsigned __int32 v16; // r9d
  unsigned int v17; // eax
  unsigned int v18; // r8d
  __int64 v19; // r14
  unsigned __int64 v20; // r10
  unsigned __int64 v21; // r11
  FT_Byte *v22; // rsi
  unsigned int v23; // edi
  int v24; // r8d
  FT_Byte *v25; // rsi
  unsigned int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // rbp
  unsigned int v29; // ebx
  _DWORD *v30; // rax
  int v31; // [rsp+0h] [rbp-68h]
  FT_Error p_error; // [rsp+Ch] [rbp-5Ch] BYREF
  _DWORD *v33; // [rsp+10h] [rbp-58h]
  TT_CMap v34; // [rsp+18h] [rbp-50h]
  FT_UInt32 v35; // [rsp+24h] [rbp-44h]
  int v36; // [rsp+28h] [rbp-40h]
  int v37; // [rsp+2Ch] [rbp-3Ch]
  FT_UInt32 *v38; // [rsp+30h] [rbp-38h]

  face = (int)cmap[1].cmap.charmap.face;
  data = cmap->data;
  v6 = face + 1;
  encoding = (unsigned int)cmap[1].cmap.charmap.encoding;
  p_error = 0;
  if ( (unsigned int)encoding >= face + 1 )
  {
    v34 = cmap;
    clazz = cmap[1].cmap.clazz;
  }
  else
  {
    v8 = face;
    cmap[1].data = (FT_Byte *)memory;
    clazz = (const FT_CMap_ClassRec_ *)ft_mem_realloc(
                                         memory,
                                         4,
                                         encoding,
                                         (unsigned int)v6,
                                         (void *)cmap[1].cmap.clazz,
                                         &p_error);
    cmap[1].cmap.clazz = clazz;
    if ( p_error )
      return 0;
    v34 = cmap;
    cmap[1].cmap.charmap.encoding = v6;
    face = v8;
  }
  v38 = (FT_UInt32 *)clazz;
  v33 = clazz;
  if ( !face )
    goto LABEL_27;
  v11 = data + 10;
  v12 = charCode;
  v33 = v38;
  v35 = charCode;
  do
  {
    v31 = face;
    v37 = *v11;
    v13 = v11[1];
    v36 = v11[2];
    v14 = ((unsigned __int64)v11[3] << 24) | ((unsigned __int64)v11[4] << 16) | ((unsigned __int64)v11[5] << 8) | v11[6];
    if ( v14 )
    {
      v15 = (unsigned int *)&v34->data[v14];
      v16 = _byteswap_ulong(*v15);
      v17 = 0;
LABEL_10:
      v18 = v16;
      while ( v17 < v18 )
      {
        v16 = v18;
        v18 = (v18 + v17) >> 1;
        v19 = v18;
        v20 = ((unsigned __int64)LOBYTE(v15[v19 + 1]) << 16)
            | ((unsigned __int64)BYTE1(v15[v19 + 1]) << 8)
            | BYTE2(v15[v19 + 1]);
        if ( v20 <= v12 )
        {
          v17 = v18 + 1;
          if ( HIBYTE(v15[v19 + 1]) + v20 >= v12 )
          {
LABEL_25:
            v30 = v33;
            *v33 = v36 + ((v37 << 16) | (v13 << 8));
            v33 = v30 + 1;
            goto LABEL_26;
          }
          goto LABEL_10;
        }
      }
    }
    v21 = ((unsigned __int64)v11[7] << 24)
        | ((unsigned __int64)v11[8] << 16)
        | ((unsigned __int64)v11[9] << 8)
        | v11[10];
    if ( !v21 )
      goto LABEL_26;
    v22 = v34->data;
    v23 = _byteswap_ulong(*(_DWORD *)&v22[v21]);
    if ( !v23 )
      goto LABEL_26;
    v24 = v13;
    v25 = &v22[v21];
    v26 = 0;
    while ( 1 )
    {
      v27 = (v23 + v26) >> 1;
      v28 = 5 * v27;
      v29 = (v25[v28 + 4] << 16) | (v25[v28 + 5] << 8) | v25[v28 + 6];
      if ( v29 <= v35 )
        break;
      v23 = (v23 + v26) >> 1;
LABEL_22:
      if ( v26 >= v23 )
        goto LABEL_26;
    }
    if ( v29 < v35 )
    {
      v26 = v27 + 1;
      goto LABEL_22;
    }
    v13 = v24;
    if ( (v25[v28 + 7] << 8) | v25[v28 + 8] )
      goto LABEL_25;
LABEL_26:
    v11 += 11;
    face = v31 - 1;
  }
  while ( v31 != 1 );
LABEL_27:
  *v33 = 0;
  return v38;
}


// Address: 0x2816390 | Name: tt_cmap14_variant_chars
FT_UInt32 *__fastcall tt_cmap14_variant_chars(TT_CMap cmap, FT_Memory memory, FT_UInt32 variantSelector)
{
  FT_Byte *data; // r14
  unsigned int v6; // esi
  FT_UInt32 *result; // rax
  unsigned int v8; // ebp
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbp
  unsigned __int8 *v14; // r13
  __int64 v15; // r12
  unsigned __int64 v16; // r9
  FT_Byte v17; // r8
  unsigned int v18; // r15d
  unsigned __int8 *v19; // rdx
  unsigned __int64 v20; // rcx
  int v21; // edi
  unsigned int v22; // r9d
  unsigned __int64 v23; // r15
  unsigned int v24; // r12d
  FT_Long encoding; // rdx
  TT_CMap v26; // rbx
  unsigned __int8 *v27; // r12
  unsigned int v28; // r15d
  unsigned __int8 *v29; // rcx
  unsigned __int64 v30; // rsi
  int v31; // ebp
  unsigned int v32; // edx
  unsigned __int8 *v33; // r14
  __int64 v34; // rcx
  unsigned __int8 *v35; // rdx
  unsigned __int64 v36; // rsi
  int v37; // ebp
  unsigned int v38; // ecx
  __int64 v39; // rdi
  unsigned __int64 v40; // rcx
  __int64 v41; // rdi
  __m128i v42; // xmm0
  __int64 v43; // rsi
  __m128i v44; // xmm2
  __m128i v45; // xmm1
  __m128i v46; // xmm1
  __m128i v47; // xmm0
  unsigned int v48; // ecx
  __int64 v49; // rsi
  unsigned __int8 *v50; // r12
  unsigned int v51; // ebp
  unsigned int v52; // r14d
  unsigned int v53; // ebp
  FT_Long v54; // rdx
  TT_CMap v55; // rbx
  FT_Long v56; // rdx
  unsigned __int64 v57; // r14
  TT_CMap v58; // rbx
  unsigned int v59; // ebp
  unsigned __int8 *v60; // r13
  unsigned int v61; // ebp
  unsigned int v62; // edi
  unsigned __int8 *v63; // r13
  unsigned int v64; // r9d
  unsigned __int8 *v65; // r12
  unsigned int v66; // r8d
  int v67; // r10d
  unsigned int v68; // r11d
  __int64 v69; // rsi
  __int64 v70; // rcx
  unsigned int v71; // esi
  __int64 v72; // rbp
  int v73; // r14d
  __m128i v74; // xmm0
  __m128i v75; // xmm1
  __m128i v76; // xmm2
  unsigned int v77; // ebp
  __int64 v78; // r11
  __int64 v79; // r10
  int v80; // r12d
  unsigned __int8 v81; // cl
  __int64 v82; // rbx
  __m128i v83; // xmm3
  __int64 v84; // rdi
  __m128i v85; // xmm4
  __m128i v86; // xmm5
  int v87; // ebp
  __int64 v88; // rdi
  __int64 v89; // rdi
  unsigned __int64 v90; // rsi
  __int64 v91; // rax
  __m128i v92; // xmm0
  __int64 v93; // rdi
  __m128i si128; // xmm2
  __m128i v95; // xmm1
  __m128i v96; // xmm1
  __m128i v97; // xmm0
  unsigned int v98; // eax
  __int64 v99; // rdx
  FT_Long v100; // rdx
  TT_CMap v101; // rbx
  FT_UInt32 *v102; // rcx
  __m128i v103; // xmm0
  __m128i v104; // xmm1
  __m128i v105; // xmm2
  unsigned int v106; // esi
  __int64 v107; // r8
  int v108; // ebp
  FT_UInt32 *v109; // rdi
  unsigned __int8 v110; // r9
  __int64 v111; // rbx
  __m128i v112; // xmm3
  __m128i v113; // xmm3
  __int64 v114; // rdx
  int v115; // edx
  __int64 v116; // rbp
  unsigned int v117; // ebp
  __int64 v118; // rdx
  unsigned int v119; // edi
  unsigned int v120; // r8d
  __int64 v121; // rcx
  unsigned __int64 v122; // rsi
  __int64 v123; // rax
  __m128i v124; // xmm0
  __int64 v125; // rdi
  __m128i v126; // xmm2
  __m128i v127; // xmm1
  __m128i v128; // xmm1
  __m128i v129; // xmm0
  unsigned int v130; // eax
  __int64 v131; // rcx
  FT_Long v132; // rdx
  TT_CMap v133; // rbx
  __int64 v134; // rcx
  __m128i v135; // xmm0
  __m128i v136; // xmm1
  __m128i v137; // xmm2
  unsigned int v138; // esi
  __int64 v139; // r8
  int v140; // ebp
  FT_UInt32 *v141; // rdi
  unsigned __int8 v142; // r9
  __int64 v143; // rbx
  __m128i v144; // xmm3
  __m128i v145; // xmm3
  __int64 v146; // rdx
  int v147; // edx
  __int64 v148; // rbp
  int v149; // r10d
  FT_UInt32 *v150; // rdx
  __int64 v151; // rsi
  FT_Error p_error; // [rsp+Ch] [rbp-3Ch] BYREF
  __int64 v153; // [rsp+10h] [rbp-38h]

  data = cmap->data;
  v6 = _byteswap_ulong(*(_DWORD *)(data + 6));
  result = 0;
  v8 = 0;
  do
  {
    while ( 1 )
    {
      if ( v8 >= v6 )
        return result;
      v9 = (v6 + v8) >> 1;
      v10 = 11 * v9;
      v11 = ((unsigned __int64)data[v10 + 10] << 16) | ((unsigned __int64)data[v10 + 11] << 8) | data[v10 + 12];
      if ( v11 <= variantSelector )
        break;
      v6 = (v6 + v8) >> 1;
    }
    v8 = v9 + 1;
  }
  while ( v11 < variantSelector );
  v12 = ((unsigned __int64)data[v10 + 13] << 24)
      | ((unsigned __int64)data[v10 + 14] << 16)
      | ((unsigned __int64)data[v10 + 15] << 8)
      | data[v10 + 16];
  v13 = ((unsigned __int64)data[v10 + 17] << 24)
      | ((unsigned __int64)data[v10 + 18] << 16)
      | ((unsigned __int64)data[v10 + 19] << 8)
      | data[v10 + 20];
  if ( !(v12 | v13) )
    return 0;
  if ( !v12 )
  {
    v23 = ((unsigned __int64)data[v13] << 24)
        | ((unsigned __int64)data[v13 + 1] << 16)
        | ((unsigned __int64)data[v13 + 2] << 8)
        | data[v13 + 3];
    v24 = _byteswap_ulong(*(_DWORD *)&data[v13]) + 1;
    encoding = (unsigned int)cmap[1].cmap.charmap.encoding;
    p_error = 0;
    if ( (unsigned int)encoding >= v24 )
    {
      result = (FT_UInt32 *)cmap[1].cmap.clazz;
      if ( !(_DWORD)v23 )
        goto LABEL_15;
    }
    else
    {
      cmap[1].data = (FT_Byte *)memory;
      v26 = cmap;
      result = (FT_UInt32 *)ft_mem_realloc(memory, 4, encoding, v24, (void *)cmap[1].cmap.clazz, &p_error);
      v26[1].cmap.clazz = (FT_CMap_Class)result;
      if ( p_error )
        return 0;
      v26[1].cmap.charmap.encoding = v24;
      if ( !(_DWORD)v23 )
      {
LABEL_15:
        *result = 0;
        return result;
      }
    }
    v33 = &data[v13 + 4];
    if ( (_DWORD)v23 == 1 )
    {
      v34 = 0;
    }
    else
    {
      v34 = 0;
      do
      {
        result[v34] = (*v33 << 16) | (v33[1] << 8) | v33[2];
        result[v34 + 1] = (v33[5] << 16) | (v33[6] << 8) | v33[7];
        v33 += 10;
        v34 += 2;
      }
      while ( v23 - (v23 & 1) != v34 );
      if ( (v23 & 1) == 0 )
        goto LABEL_46;
    }
    result[v34] = (*v33 << 16) | (v33[1] << 8) | v33[2];
LABEL_46:
    result[v23] = 0;
    return result;
  }
  if ( !v13 )
  {
    v27 = &data[v12];
    v28 = _byteswap_ulong(*(_DWORD *)&data[v12]);
    if ( v28 )
    {
      v29 = v27 + 7;
      v30 = v28 - 1 + 1LL;
      v31 = 0;
      if ( v30 >= 9 )
      {
        v89 = 8;
        if ( (data[v12 + 3] & 7) != 0 )
          v89 = data[v12 + 3] & 7;
        v90 = v30 - v89;
        v32 = v28 - v90;
        v29 += 4 * v90;
        v91 = (__int64)&data[v12 + 23];
        v92 = 0;
        v93 = 0;
        si128 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v95 = 0;
        do
        {
          v92 = _mm_sub_epi32(
                  _mm_add_epi32(v92, _mm_and_si128(_mm_loadu_si128((const __m128i *)(v91 + 4 * v93 - 16)), si128)),
                  (__m128i)-1LL);
          v95 = _mm_sub_epi32(
                  _mm_add_epi32(v95, _mm_and_si128(_mm_loadu_si128((const __m128i *)(v91 + 4 * v93)), si128)),
                  (__m128i)-1LL);
          v93 += 8;
        }
        while ( v90 != v93 );
        v96 = _mm_add_epi32(v95, v92);
        v97 = _mm_add_epi32(_mm_shuffle_epi32(v96, 78), v96);
        v31 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v97, 229), v97));
      }
      else
      {
        v32 = v28;
      }
      v98 = v32;
      v99 = 0;
      do
        v31 += v29[4 * v99++] + 1;
      while ( v98 != (_DWORD)v99 );
      v59 = v31 + 1;
    }
    else
    {
      v59 = 1;
    }
    v100 = (unsigned int)cmap[1].cmap.charmap.encoding;
    p_error = 0;
    if ( (unsigned int)v100 >= v59 )
    {
      result = (FT_UInt32 *)cmap[1].cmap.clazz;
    }
    else
    {
      cmap[1].data = (FT_Byte *)memory;
      v101 = cmap;
      result = (FT_UInt32 *)ft_mem_realloc(memory, 4, v100, v59, (void *)cmap[1].cmap.clazz, &p_error);
      v101[1].cmap.clazz = (FT_CMap_Class)result;
      if ( p_error )
        return 0;
      v101[1].cmap.charmap.encoding = v59;
    }
    v102 = result;
    if ( !v28 )
      goto LABEL_131;
    v103 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
    v104 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
    v105 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
    v102 = result;
    while ( 1 )
    {
      v106 = (v27[4] << 16) | (v27[5] << 8) | v27[6];
      v107 = v27[7];
      v108 = v27[7] + 1;
      if ( (unsigned __int64)(v107 + 1) >= 8 )
      {
        v110 = (v107 + 1) & 7;
        v111 = v107 + 1 - v110;
        v108 -= v111;
        v109 = &v102[v111];
        v112 = _mm_cvtsi32_si128(v106);
        v106 += v111;
        v113 = _mm_add_epi32(_mm_shuffle_epi32(v112, 0), v103);
        v114 = 0;
        do
        {
          *(__m128i *)&v102[v114] = v113;
          *(__m128i *)&v102[v114 + 4] = _mm_add_epi32(v113, v104);
          v114 += 8;
          v113 = _mm_add_epi32(v113, v105);
        }
        while ( v111 != v114 );
        if ( !v110 )
          goto LABEL_94;
      }
      else
      {
        v109 = v102;
      }
      v115 = v108;
      v116 = 0;
      do
      {
        v109[v116] = v106 + v116;
        ++v116;
      }
      while ( v115 != (_DWORD)v116 );
LABEL_94:
      v27 += 4;
      v102 += v107 + 1;
      if ( !--v28 )
        goto LABEL_131;
    }
  }
  v14 = &data[v12];
  v15 = data[v13 + 3];
  v16 = v15
      | ((unsigned __int64)data[v13] << 24)
      | ((unsigned __int64)data[v13 + 1] << 16)
      | ((unsigned __int64)data[v13 + 2] << 8);
  v17 = data[v12 + 3];
  v18 = _byteswap_ulong(*(_DWORD *)&data[v12]);
  if ( !v18 )
  {
    v21 = 0;
    if ( (_DWORD)v16 )
      goto LABEL_34;
LABEL_23:
    if ( v18 )
    {
      v35 = v14 + 7;
      v36 = v18 - 1 + 1LL;
      v37 = 0;
      if ( v36 >= 9 )
      {
        v120 = v17 & 7;
        v121 = 8;
        if ( v120 )
          v121 = v120;
        v122 = v36 - v121;
        v38 = v18 - v122;
        v35 += 4 * v122;
        v123 = (__int64)&data[v12 + 23];
        v124 = 0;
        v125 = 0;
        v126 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
        v127 = 0;
        do
        {
          v124 = _mm_sub_epi32(
                   _mm_add_epi32(v124, _mm_and_si128(_mm_loadu_si128((const __m128i *)(v123 + 4 * v125 - 16)), v126)),
                   (__m128i)-1LL);
          v127 = _mm_sub_epi32(
                   _mm_add_epi32(v127, _mm_and_si128(_mm_loadu_si128((const __m128i *)(v123 + 4 * v125)), v126)),
                   (__m128i)-1LL);
          v125 += 8;
        }
        while ( v122 != v125 );
        v128 = _mm_add_epi32(v127, v124);
        v129 = _mm_add_epi32(_mm_shuffle_epi32(v128, 78), v128);
        v37 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v129, 229), v129));
      }
      else
      {
        v38 = v18;
      }
      v130 = v38;
      v131 = 0;
      do
        v37 += v35[4 * v131++] + 1;
      while ( v130 != (_DWORD)v131 );
      v117 = v37 + 1;
    }
    else
    {
      v117 = 1;
    }
    v132 = (unsigned int)cmap[1].cmap.charmap.encoding;
    p_error = 0;
    if ( (unsigned int)v132 >= v117 )
    {
      result = (FT_UInt32 *)cmap[1].cmap.clazz;
    }
    else
    {
      cmap[1].data = (FT_Byte *)memory;
      v133 = cmap;
      result = (FT_UInt32 *)ft_mem_realloc(memory, 4, v132, v117, (void *)cmap[1].cmap.clazz, &p_error);
      v133[1].cmap.clazz = (FT_CMap_Class)result;
      if ( p_error )
        return 0;
      v133[1].cmap.charmap.encoding = v117;
    }
    v102 = result;
    if ( v18 )
    {
      v135 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v136 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      v137 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
      v102 = result;
      do
      {
        v138 = (v14[4] << 16) | (v14[5] << 8) | v14[6];
        v139 = v14[7];
        v140 = v14[7] + 1;
        if ( (unsigned __int64)(v139 + 1) >= 8 )
        {
          v142 = (v139 + 1) & 7;
          v143 = v139 + 1 - v142;
          v140 -= v143;
          v141 = &v102[v143];
          v144 = _mm_cvtsi32_si128(v138);
          v138 += v143;
          v145 = _mm_add_epi32(_mm_shuffle_epi32(v144, 0), v135);
          v146 = 0;
          do
          {
            *(__m128i *)&v102[v146] = v145;
            *(__m128i *)&v102[v146 + 4] = _mm_add_epi32(v145, v136);
            v146 += 8;
            v145 = _mm_add_epi32(v145, v137);
          }
          while ( v143 != v146 );
          if ( !v142 )
            goto LABEL_130;
        }
        else
        {
          v141 = v102;
        }
        v147 = v140;
        v148 = 0;
        do
        {
          v141[v148] = v138 + v148;
          ++v148;
        }
        while ( v147 != (_DWORD)v148 );
LABEL_130:
        v14 += 4;
        v102 += v139 + 1;
        --v18;
      }
      while ( v18 );
    }
LABEL_131:
    *v102 = 0;
    return result;
  }
  v19 = v14 + 7;
  v20 = v18 - 1 + 1LL;
  v21 = 0;
  if ( v20 >= 9 )
  {
    v39 = 8;
    if ( (v17 & 7) != 0 )
      v39 = v17 & 7;
    v40 = v20 - v39;
    v22 = v18 - v40;
    v19 += 4 * v40;
    v41 = (__int64)&data[v12 + 23];
    v42 = 0;
    v43 = 0;
    v44 = _mm_load_si128((const __m128i *)&xmmword_3E58A0);
    v45 = 0;
    do
    {
      v42 = _mm_sub_epi32(
              _mm_add_epi32(v42, _mm_and_si128(_mm_loadu_si128((const __m128i *)(v41 + 4 * v43 - 16)), v44)),
              (__m128i)-1LL);
      v45 = _mm_sub_epi32(
              _mm_add_epi32(v45, _mm_and_si128(_mm_loadu_si128((const __m128i *)(v41 + 4 * v43)), v44)),
              (__m128i)-1LL);
      v43 += 8;
    }
    while ( v40 != v43 );
    v46 = _mm_add_epi32(v45, v42);
    v47 = _mm_add_epi32(_mm_shuffle_epi32(v46, 78), v46);
    v21 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v47, 229), v47));
  }
  else
  {
    v22 = v18;
  }
  v48 = v22;
  v49 = 0;
  v16 = v15
      | ((unsigned __int64)data[v13] << 24)
      | ((unsigned __int64)data[v13 + 1] << 16)
      | ((unsigned __int64)data[v13 + 2] << 8);
  do
    v21 += v19[4 * v49++] + 1;
  while ( v48 != (_DWORD)v49 );
  if ( !(_DWORD)v16 )
    goto LABEL_23;
LABEL_34:
  v153 = data[v13 + 3];
  v50 = &data[v13 + 4];
  v51 = v16 + 1;
  if ( !v21 )
  {
    v56 = (unsigned int)cmap[1].cmap.charmap.encoding;
    p_error = 0;
    if ( (unsigned int)v56 >= v51 )
    {
      result = (FT_UInt32 *)cmap[1].cmap.clazz;
    }
    else
    {
      v57 = v16;
      cmap[1].data = (FT_Byte *)memory;
      v58 = cmap;
      result = (FT_UInt32 *)ft_mem_realloc(memory, 4, v56, v51, (void *)cmap[1].cmap.clazz, &p_error);
      v58[1].cmap.clazz = (FT_CMap_Class)result;
      if ( p_error )
        return 0;
      v58[1].cmap.charmap.encoding = v51;
      v16 = v57;
    }
    if ( (_DWORD)v16 == 1 )
    {
      v134 = 0;
    }
    else
    {
      v134 = 0;
      do
      {
        result[v134] = (*v50 << 16) | (v50[1] << 8) | v50[2];
        result[v134 + 1] = (v50[5] << 16) | (v50[6] << 8) | v50[7];
        v50 += 10;
        v134 += 2;
      }
      while ( v16 - (v16 & 1) != v134 );
      if ( (v16 & 1) == 0 )
        goto LABEL_119;
    }
    result[v134] = (*v50 << 16) | (v50[1] << 8) | v50[2];
LABEL_119:
    result[v16] = 0;
    return result;
  }
  v52 = v16;
  v53 = v21 + v51;
  v54 = (unsigned int)cmap[1].cmap.charmap.encoding;
  p_error = 0;
  if ( (unsigned int)v54 < v53 )
  {
    cmap[1].data = (FT_Byte *)memory;
    v55 = cmap;
    result = (FT_UInt32 *)ft_mem_realloc(memory, 4, v54, v53, (void *)cmap[1].cmap.clazz, &p_error);
    v55[1].cmap.clazz = (FT_CMap_Class)result;
    if ( !p_error )
    {
      v55[1].cmap.charmap.encoding = v53;
      goto LABEL_48;
    }
    return 0;
  }
  result = (FT_UInt32 *)cmap[1].cmap.clazz;
LABEL_48:
  v60 = v14 + 4;
  v61 = (*v60 << 16) | (v60[1] << 8) | v60[2];
  v62 = v60[3];
  v63 = v60 + 4;
  v64 = (*v50 << 16) | (v50[1] << 8) | v50[2];
  v65 = v50 + 5;
  v66 = 1;
  v67 = 0;
  v68 = 1;
  while ( 1 )
  {
    while ( v64 <= v62 + v61 )
    {
      if ( v64 < v61 )
      {
        v70 = v67++;
        result[v70] = v64;
      }
      if ( ++v68 > v52 )
        goto LABEL_59;
      v64 = (*v65 << 16) | (v65[1] << 8) | v65[2];
      v65 += 5;
    }
    v69 = 0;
    do
    {
      result[v67 + v69] = v61 + v69;
      ++v69;
    }
    while ( (unsigned int)v69 <= v62 );
    if ( ++v66 > v18 )
      break;
    v67 += v69;
    v61 = (*v63 << 16) | (v63[1] << 8) | v63[2];
    v62 = v63[3];
    v63 += 4;
  }
  v67 += v69;
LABEL_59:
  if ( v52 >= v68 )
  {
    result[v67++] = v64;
    if ( v52 > v68 )
    {
      v118 = v67;
      if ( (((_BYTE)v153 - (_BYTE)v68) & 1) != 0 )
      {
        result[v67] = (*v65 << 16) | (v65[1] << 8) | v65[2];
        v65 += 5;
        v119 = v68 + 1;
        v118 = v67 + 1LL;
      }
      else
      {
        v119 = v68;
      }
      v149 = v52 + ~v68 + v67;
      if ( v52 != v68 + 1 )
      {
        v150 = &result[v118 + 1];
        v151 = 0;
        do
        {
          v150[v151 - 1] = (*v65 << 16) | (v65[1] << 8) | v65[2];
          v150[v151] = (v65[5] << 16) | (v65[6] << 8) | v65[7];
          v151 += 2;
          v65 += 10;
        }
        while ( v52 - v119 != (_DWORD)v151 );
      }
      v67 = v149 + 1;
    }
  }
  else if ( v66 <= v18 )
  {
    v71 = v61;
    v72 = 0;
    do
    {
      result[v67 + v72] = v71 + v72;
      ++v72;
    }
    while ( (unsigned int)v72 <= v62 );
    if ( v66 >= v18 )
    {
      v67 += v72;
    }
    else
    {
      v73 = v72 + v67;
      v74 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
      v75 = _mm_load_si128((const __m128i *)&xmmword_3E9690);
      v76 = _mm_load_si128((const __m128i *)&xmmword_3E8240);
      do
      {
        v77 = (*v63 << 16) | (v63[1] << 8) | v63[2];
        v78 = v63[3];
        v79 = v73;
        v80 = 0;
        if ( (unsigned __int64)(v78 + 1) < 8 )
          goto LABEL_69;
        v81 = (v78 + 1) & 7;
        v82 = v78 + 1 - v81;
        v79 = v73 + v82;
        v80 = v78 + 1 - v81;
        v83 = _mm_shuffle_epi32(_mm_cvtsi32_si128(v77), 0);
        v84 = 0;
        v85 = v74;
        do
        {
          v86 = _mm_add_epi32(v85, v83);
          *(__m128i *)&result[v73 + v84] = v86;
          *(__m128i *)&result[v73 + 4 + v84] = _mm_add_epi32(v86, v75);
          v84 += 8;
          v85 = _mm_add_epi32(v85, v76);
        }
        while ( v82 != v84 );
        if ( v81 )
        {
LABEL_69:
          v87 = v80 + v77;
          v88 = 0;
          do
          {
            result[v79 + v88] = v88 + v87;
            ++v88;
          }
          while ( (_DWORD)v78 + 1 - v80 != (_DWORD)v88 );
        }
        v63 += 4;
        v73 += v78 + 1;
        ++v66;
      }
      while ( v66 != v18 );
      v67 = v73;
    }
  }
  result[v67] = 0;
  return result;
}


// Address: 0x2816ff0 | Name: tt_cmap14_validate
FT_Error __fastcall tt_cmap14_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v2; // rbx
  unsigned __int64 v3; // r15
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // r12
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // r13
  unsigned __int64 v11; // rbp
  FT_Byte *v12; // r14
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rbx
  FT_Byte *v17; // [rsp+10h] [rbp-68h]
  unsigned __int64 v18; // [rsp+18h] [rbp-60h]
  unsigned __int64 v19; // [rsp+20h] [rbp-58h]
  FT_Byte *v20; // [rsp+28h] [rbp-50h]
  unsigned __int64 v21; // [rsp+30h] [rbp-48h]
  __int64 v22; // [rsp+38h] [rbp-40h]
  FT_Byte *v23; // [rsp+40h] [rbp-38h]

  v2 = table + 10;
  if ( table + 10 > valid->limit )
    ft_validator_error(valid, 8);
  v19 = ((unsigned __int64)table[6] << 24)
      | ((unsigned __int64)table[7] << 16)
      | ((unsigned __int64)table[8] << 8)
      | table[9];
  v18 = ((unsigned __int64)table[2] << 24)
      | ((unsigned __int64)table[3] << 16)
      | ((unsigned __int64)table[4] << 8)
      | table[5];
  if ( v18 < 0xA || v18 > valid->limit - (const FT_Byte *)table || (v18 - 10) / 0xB < v19 )
    ft_validator_error(valid, 8);
  if ( v19 )
  {
    v17 = table + 4;
    v3 = 1;
    v4 = 0;
    do
    {
      v22 = v4;
      v5 = ((unsigned __int64)v2[3] << 24) | ((unsigned __int64)v2[4] << 16) | ((unsigned __int64)v2[5] << 8) | v2[6];
      v6 = ((unsigned __int64)v2[7] << 24) | ((unsigned __int64)v2[8] << 16) | ((unsigned __int64)v2[9] << 8) | v2[10];
      if ( v5 >= v18 || v6 >= v18 )
        ft_validator_error(valid, 8);
      v23 = v2;
      v21 = ((unsigned __int64)*v2 << 16) | ((unsigned __int64)v2[1] << 8) | v2[2];
      if ( v21 < v3 )
        ft_validator_error(valid, 8);
      if ( v5 )
      {
        v20 = &v17[v5];
        if ( &v17[v5] > valid->limit )
          ft_validator_error(valid, 8);
        v7 = ((unsigned __int64)*(v20 - 4) << 24)
           | ((unsigned __int64)*(v20 - 3) << 16)
           | ((unsigned __int64)*(v20 - 2) << 8)
           | *(v20 - 1);
        if ( v7 > (unsigned __int64)(valid->limit - (const FT_Byte *)v20) >> 2 )
          ft_validator_error(valid, 8);
        if ( v7 )
        {
          v8 = 0;
          v9 = 0;
          do
          {
            v10 = ((unsigned __int64)v20[4 * v8] << 16) | ((unsigned __int64)v20[4 * v8 + 1] << 8) | v20[4 * v8 + 2];
            v11 = v10 + v20[4 * v8 + 3];
            if ( v11 >= 0x110000 )
              ft_validator_error(valid, 8);
            if ( v10 < v9 )
              ft_validator_error(valid, 8);
            ++v8;
            v9 = v11 + 1;
          }
          while ( v7 != v8 );
        }
      }
      if ( v6 )
      {
        v12 = &v17[v6];
        if ( v12 > valid->limit )
          ft_validator_error(valid, 8);
        v13 = ((unsigned __int64)*(v12 - 4) << 24)
            | ((unsigned __int64)*(v12 - 3) << 16)
            | ((unsigned __int64)*(v12 - 2) << 8)
            | *(v12 - 1);
        if ( v13 > (valid->limit - (const FT_Byte *)v12) / 5uLL )
          ft_validator_error(valid, 8);
        if ( v13 )
        {
          v14 = 0;
          do
          {
            v15 = ((unsigned __int64)*v12 << 16) | ((unsigned __int64)v12[1] << 8) | v12[2];
            if ( v15 >= 0x110000 )
              ft_validator_error(valid, 8);
            if ( v15 < v14 )
              ft_validator_error(valid, 8);
            if ( valid->level
              && (((unsigned __int64)v12[3] << 8) | v12[4]) >= LODWORD(valid[1].jump_buffer[0].__jmpbuf[0]) )
            {
              ft_validator_error(valid, 16);
            }
            v12 += 5;
            v14 = v15 + 1;
            --v13;
          }
          while ( v13 );
        }
      }
      v2 = v23 + 11;
      ++v4;
      v3 = v21 + 1;
    }
    while ( v22 + 1 != v19 );
  }
  return 0;
}


// Address: 0x2817430 | Name: tt_cmap14_get_info
FT_Error __fastcall tt_cmap14_get_info(TT_CMap cmap, TT_CMapInfo *cmap_info)
{
  *cmap_info = (TT_CMapInfo)xmmword_3E79B0;
  return 0;
}


// Address: 0x2817450 | Name: tt_cmap4_char_map_linear
FT_UInt __fastcall tt_cmap4_char_map_linear(TT_CMap cmap, FT_UInt32 *pcharcode, FT_Bool next)
{
  FT_Byte *data; // r11
  unsigned __int64 v4; // r8
  FT_UInt result; // eax
  FT_UInt32 v6; // r14d
  FT_Byte *v7; // r9
  unsigned __int8 *v8; // r11
  unsigned int v9; // ecx
  unsigned int v10; // r13d
  FT_UInt32 v11; // eax
  unsigned int v12; // ebp
  int v13; // r15d
  unsigned __int8 *v14; // r10
  unsigned __int64 v15; // r12
  unsigned __int8 *v16; // rax
  int v17; // eax
  unsigned int v18; // esi
  int v19; // esi
  int v20; // [rsp+0h] [rbp-64h]
  unsigned int v22; // [rsp+18h] [rbp-4Ch]
  unsigned __int8 *v23; // [rsp+1Ch] [rbp-48h]
  FT_Face face; // [rsp+24h] [rbp-40h]

  data = cmap->data;
  v4 = ((unsigned __int64)data[6] << 8) | data[7] & 0xFE;
  result = 0;
  if ( (_DWORD)v4 )
  {
    v6 = *pcharcode - ((next == 0) - 1);
    if ( v6 <= 0xFFFF )
    {
      face = cmap->cmap.charmap.face;
      v23 = (unsigned __int8 *)cmap->cmap.charmap.face[3].available_sizes
          + *(_QWORD *)&cmap->cmap.charmap.face[3].num_fixed_sizes;
      v7 = &data[v4 + 16];
      v8 = data + 14;
      v9 = 0;
      do
      {
        v10 = (*v7 << 8) | v7[1];
        v11 = v10;
        if ( v6 >= v10 )
          v11 = v6;
        if ( !next && v6 < v10 )
          break;
        v12 = v8[1] | (*v8 << 8);
        v22 = v9;
        if ( v11 <= v12 )
        {
          v13 = v7[v4 + 1] | (__int16)(v7[v4] << 8);
          v14 = &v7[v4 + v4];
          v15 = ((unsigned __int64)*v14 << 8) | v14[1];
          if ( &v14[v15 + 2] > v23
            && v9 >= ((unsigned int)v4 >> 1) - 1
            && v10 == 0xFFFF
            && v12 == 0xFFFF
            && (_DWORD)v15 != 0 )
          {
            LODWORD(v15) = 0;
            v13 = 1;
          }
          v20 = v13 + v12;
          v6 = v11;
          do
          {
            if ( (_WORD)v15 )
            {
              if ( (unsigned __int16)v15 == 0xFFFF )
                break;
              v16 = &v14[2 * (v6 - v10) + (unsigned int)v15];
              if ( next )
              {
                if ( v16 > v23 )
                  break;
              }
              v17 = (*v16 << 8) | v16[1];
              if ( v17 )
              {
                result = (unsigned __int16)(v13 + v17);
                if ( result >= LODWORD(face->num_glyphs) )
                  result = 0;
                v18 = v6;
              }
              else
              {
                result = 0;
                v18 = v6;
              }
            }
            else
            {
              v19 = v13 + v6;
              result = (unsigned __int16)(v13 + v6);
              if ( !next )
                goto LABEL_34;
              if ( result >= LODWORD(face->num_glyphs) )
              {
                result = 0;
                if ( v19 >= 0 || v20 < 0 )
                {
                  if ( v19 > 0xFFFF )
                    break;
                  v18 = 0x10000 - v13;
                  if ( v20 < 0x10000 )
                    break;
                }
                else
                {
                  v18 = -v13;
                }
              }
              else
              {
                v18 = v6;
              }
            }
            v6 = v18 + (result == 0 && next != 0 && v18 <= 0xFFFE);
            if ( result != 0 || next == 0 || v18 > 0xFFFE )
              goto LABEL_34;
          }
          while ( v6 <= v12 );
        }
        else
        {
          v6 = v11;
        }
        v8 += 2;
        v7 += 2;
        ++v9;
      }
      while ( v22 + 1 < (unsigned int)v4 >> 1 );
      result = 0;
LABEL_34:
      if ( next )
        *pcharcode = v6;
    }
  }
  return result;
}


// Address: 0x28176f0 | Name: tt_cmap4_char_map_binary
FT_UInt __fastcall tt_cmap4_char_map_binary(TT_CMap cmap, FT_UInt32 *pcharcode, FT_Bool next)
{
  FT_Byte *data; // r13
  unsigned __int64 v4; // r15
  unsigned int v5; // r14d
  FT_UInt32 v6; // r8d
  FT_Byte *v7; // r13
  unsigned __int64 v8; // r9
  unsigned int v9; // r12d
  unsigned int v10; // ebp
  unsigned int v11; // r11d
  FT_Byte *v12; // rbx
  unsigned int v13; // r10d
  unsigned int v14; // ecx
  unsigned int v15; // eax
  FT_UInt v16; // ebp
  FT_UInt result; // eax
  FT_UInt32 cur_charcode; // r10d
  unsigned __int64 encoding; // r9
  __int64 v20; // rdx
  __int64 v21; // r14
  unsigned __int64 v22; // r15
  int v23; // r12d
  FT_Byte *v24; // rsi
  int v25; // ebp
  int v26; // ecx
  int v27; // ebx
  unsigned __int8 *v28; // rsi
  int v29; // ebx
  unsigned __int8 *v30; // r11
  unsigned __int64 v31; // rcx
  FT_UInt cur_gindex; // ecx
  unsigned __int8 *v33; // rbx
  unsigned __int16 v34; // r12
  unsigned __int64 v35; // rbx
  __int16 v36; // bp
  int v37; // eax
  FT_Byte *v38; // r11
  int v39; // ecx
  unsigned int v40; // ebp
  __int64 v41; // rdx
  unsigned int v42; // ebx
  unsigned int v43; // edi
  __int64 v44; // r15
  unsigned int v45; // r14d
  unsigned int v46; // edx
  unsigned int v47; // r12d
  unsigned int v48; // r12d
  unsigned int v49; // edx
  FT_Byte *v50; // rbp
  unsigned __int16 *v51; // r8
  __int64 v52; // rax
  unsigned int v53; // edx
  __int64 v54; // rbp
  FT_Byte *v55; // rax
  unsigned int v56; // edx
  FT_Byte *v57; // rcx
  unsigned __int8 *v58; // r9
  __int64 v59; // rdi
  unsigned int v60; // esi
  unsigned int v61; // r15d
  unsigned int v62; // ebx
  unsigned __int8 *v63; // r10
  unsigned __int16 *v64; // r14
  int v65; // r12d
  unsigned int v66; // r8d
  unsigned __int16 v67; // bx
  unsigned int v68; // ebx
  unsigned int v69; // ebx
  bool v70; // zf
  unsigned __int16 v71; // [rsp+Ch] [rbp-9Ch]
  FT_UInt v72; // [rsp+10h] [rbp-98h]
  __int64 v73; // [rsp+10h] [rbp-98h]
  unsigned __int64 v74; // [rsp+10h] [rbp-98h]
  unsigned int v75; // [rsp+18h] [rbp-90h]
  unsigned int v76; // [rsp+18h] [rbp-90h]
  FT_Bool v77; // [rsp+1Ch] [rbp-8Ch]
  FT_UInt32 *v78; // [rsp+20h] [rbp-88h]
  FT_UInt32 *v79; // [rsp+20h] [rbp-88h]
  TT_CMap4 v80; // [rsp+28h] [rbp-80h]
  TT_CMap4 v81; // [rsp+28h] [rbp-80h]
  TT_CMap4 v82; // [rsp+28h] [rbp-80h]
  int v83; // [rsp+34h] [rbp-74h]
  unsigned __int8 *v84; // [rsp+38h] [rbp-70h]
  unsigned __int16 v85; // [rsp+44h] [rbp-64h]
  unsigned int v86; // [rsp+48h] [rbp-60h]
  unsigned int v87; // [rsp+48h] [rbp-60h]
  unsigned int v88; // [rsp+50h] [rbp-58h]
  unsigned int v89; // [rsp+50h] [rbp-58h]
  unsigned __int64 v90; // [rsp+58h] [rbp-50h]
  int v91; // [rsp+68h] [rbp-40h]
  int v92; // [rsp+70h] [rbp-38h]

  data = cmap->data;
  v4 = ((unsigned __int64)data[6] << 8) | data[7] & 0xFE;
  if ( !(_DWORD)v4 )
    return 0;
  v5 = (unsigned int)v4 >> 1;
  v6 = *pcharcode - ((next == 0) - 1);
  v7 = data + 14;
  v8 = v4 + 2;
  v9 = 0;
  v10 = (unsigned int)v4 >> 1;
  while ( 1 )
  {
    v11 = (v9 + v10) >> 1;
    v12 = &v7[(v9 + v10) & 0xFFFFFFFE];
    v13 = (*v12 << 8) | v12[1];
    v14 = (v12[v8] << 8) | v12[v8 + 1];
    v15 = v11;
    if ( v6 >= v14 )
      break;
LABEL_6:
    v10 = v15;
    if ( v9 >= v15 )
      goto LABEL_7;
  }
  if ( v6 > v13 )
  {
    v9 = v11 + 1;
    v15 = v10;
    goto LABEL_6;
  }
  v77 = next;
  v33 = &v12[v8];
  v34 = _byteswap_ushort(*(_WORD *)&v33[v4]);
  v84 = &v33[v4 + v4];
  v35 = ((unsigned __int64)*v84 << 8) | v84[1];
  v36 = v34;
  v37 = (*v84 << 8) | v84[1];
  if ( v13 == 0xFFFF )
  {
    v36 = v34;
    v37 = (*v84 << 8) | v84[1];
    if ( v11 >= v5 - 1 )
    {
      v36 = v34;
      v37 = (*v84 << 8) | v84[1];
      if ( v14 == 0xFFFF )
      {
        if ( (_DWORD)v35 )
        {
          v37 = 0;
          v36 = 1;
          if ( &v84[v35 + 2] <= (unsigned __int8 *)cmap->cmap.charmap.face[3].available_sizes
                              + *(_QWORD *)&cmap->cmap.charmap.face[3].num_fixed_sizes )
          {
            v36 = v34;
            v37 = (*v84 << 8) | v84[1];
          }
        }
        else
        {
          v37 = 0;
          v36 = v34;
        }
      }
    }
  }
  v92 = (*v84 << 8) | v84[1];
  v71 = v36;
  if ( (cmap->flags & 2) != 0 )
  {
    v40 = v11 + 1;
    v41 = v11;
    if ( v37 == 0xFFFF )
      v41 = v40;
    v73 = v41;
    v42 = 0;
    v90 = v4;
    if ( v11 )
    {
      v86 = (unsigned int)v4 >> 1;
      v81 = (TT_CMap4)cmap;
      v43 = v11;
      v44 = 2 * v11 - 2;
      v45 = (v7[v44] << 8) | v7[v44 + 1];
      if ( v6 <= v45 )
      {
        v85 = v34;
        v75 = v6;
        v48 = v11 - 1;
        v49 = 2 * v11 - 4;
        while ( 1 )
        {
          v88 = v45;
          v50 = &v7[v8 + v44];
          v4 = v90;
          v51 = (unsigned __int16 *)&v50[v90];
          v52 = v73;
          if ( ((v50[v90 + v90] << 8) | v50[v90 + 1 + v90]) != 0xFFFF )
            v52 = v48;
          v73 = v52;
          if ( !v48 )
            break;
          v48 = --v43 - 1;
          v44 = v49;
          v45 = (v7[v49] << 8) | v7[v49 + 1];
          v49 -= 2;
          if ( v75 > v45 )
          {
            v84 = &v50[v90 + v90];
            v83 = (*v50 << 8) | v50[1];
            v71 = _byteswap_ushort(*v51);
            v6 = v75;
            v5 = v86;
            v4 = v90;
            v37 = (*v84 << 8) | v84[1];
            v34 = v85;
            v46 = v88;
            v40 = v11 + 1;
            goto LABEL_54;
          }
        }
        v84 = &v50[v90 + v90];
        v83 = (*v50 << 8) | v50[1];
        v71 = _byteswap_ushort(*v51);
        cmap = &v81->cmap;
        v6 = v75;
        v5 = v86;
        v37 = (*v84 << 8) | v84[1];
        v34 = v85;
        v42 = 0;
        v46 = v88;
        v40 = v11 + 1;
        if ( (_DWORD)v73 == v11 + 1 )
        {
LABEL_55:
          if ( v42 == v11 )
            v13 = v46;
          v53 = v40;
          v16 = 0;
          if ( v53 >= v5 )
          {
            if ( !v77 )
              return v16;
            goto LABEL_9;
          }
          v79 = pcharcode;
          v82 = (TT_CMap4)cmap;
          if ( v42 == v11 )
            v14 = v83;
          else
            v37 = v92;
          v91 = v37;
          if ( v42 == v11 )
            v34 = v71;
          v89 = v11 + 1;
          v54 = 2 * v11 + 2;
          v55 = &v7[v54];
          v56 = (v7[v54 + v8] << 8) | v7[v54 + 1 + v8];
          if ( v6 >= v56 )
          {
            v87 = v5;
            v76 = v6;
            v74 = (unsigned __int64)&v7[v8 + v4];
            v59 = 2LL * v11 + 4;
            v60 = v11;
            v61 = v11 + 1;
            while ( 1 )
            {
              v62 = v60;
              v63 = v55;
              v14 = v56;
              v64 = (unsigned __int16 *)(v74 + v54);
              v65 = (*((unsigned __int8 *)v64 + v90) << 8) | *((unsigned __int8 *)v64 + v90 + 1);
              v60 = v61;
              if ( v65 == 0xFFFF )
                v60 = v62;
              v66 = v61 + 1;
              if ( v61 + 1 >= v87 )
                break;
              v54 = (unsigned int)v59 & 0xFFFFFFFE;
              v55 = &v7[v54];
              v56 = (v7[v54 + v8] << 8) | v7[v54 + 1 + v8];
              v59 += 2;
              ++v61;
              if ( v76 < v56 )
              {
                LODWORD(v73) = v60;
                v84 = &v55[v8];
                v13 = (*v63 << 8) | v63[1];
                v67 = _byteswap_ushort(*v64);
                v89 = v66;
                cmap = &v82->cmap;
                pcharcode = v79;
                v6 = v76;
                next = v77;
                v5 = v87;
                v4 = v90;
                v16 = 0;
                v37 = v65;
                v34 = v67;
                goto LABEL_88;
              }
            }
            v69 = v61;
            LODWORD(v73) = v60;
            v13 = (*v55 << 8) | v55[1];
            v4 = v90;
            v84 = (unsigned __int8 *)v64 + v90;
            v37 = (*((unsigned __int8 *)v64 + v90) << 8) | *((unsigned __int8 *)v64 + v90 + 1);
            v71 = _byteswap_ushort(*v64);
            v68 = v69 + 1;
            v47 = v13;
            cmap = &v82->cmap;
            pcharcode = v79;
            v6 = v76;
            next = v77;
            v5 = v87;
            v16 = 0;
          }
          else
          {
            v84 = &v55[v8];
            LODWORD(v73) = v11;
            v16 = 0;
            v37 = v91;
            next = v77;
LABEL_88:
            v68 = v89;
            v71 = v34;
            v47 = v13;
          }
          v42 = v68 - 1;
          v70 = (_DWORD)v73 == v11;
          v11 = v42;
          if ( v70 )
            goto LABEL_8;
LABEL_45:
          if ( (_DWORD)v73 == v42 )
          {
            v11 = v73;
            v13 = v47;
            if ( !v37 )
              goto LABEL_66;
          }
          else
          {
            v57 = &v7[(unsigned int)(2 * v73)];
            v11 = v73;
            v13 = (*v57 << 8) | v57[1];
            v58 = &v57[v8];
            v14 = (v57[v4 + 2] << 8) | v57[v4 + 3];
            v71 = _byteswap_ushort(*(_WORD *)&v58[v4]);
            v84 = &v58[v4 + v4];
            v37 = (*v84 << 8) | v84[1];
            if ( !v37 )
              goto LABEL_66;
          }
LABEL_35:
          v39 = (v84[2 * (v6 - v14) + v37] << 8) | v84[2 * (v6 - v14) + 1 + v37];
          if ( v39 )
          {
            v16 = (unsigned __int16)(v71 + v39);
            if ( !next )
              return v16;
            goto LABEL_9;
          }
LABEL_7:
          v16 = 0;
          goto LABEL_8;
        }
      }
      else
      {
        v83 = v14;
        v46 = v13;
        v5 = v86;
        v4 = v90;
LABEL_54:
        v42 = v43;
        cmap = &v81->cmap;
        if ( (_DWORD)v73 == v40 )
          goto LABEL_55;
      }
    }
    else
    {
      v46 = v13;
      v83 = v14;
      if ( (_DWORD)v73 == v40 )
        goto LABEL_55;
    }
    v47 = v46;
    next = v77;
    v14 = v83;
    goto LABEL_45;
  }
  v16 = 0;
  if ( v37 == 0xFFFF )
  {
LABEL_8:
    if ( !next )
      return v16;
    goto LABEL_9;
  }
  if ( v37 )
    goto LABEL_35;
LABEL_66:
  v16 = (unsigned __int16)(v6 + v71);
  if ( !next )
    return v16;
LABEL_9:
  if ( v6 > v13 )
  {
    ++v11;
    result = 0;
    if ( v11 == v5 )
      return result;
  }
  v72 = v16;
  cur_charcode = v6;
  v78 = pcharcode;
  encoding = (unsigned int)cmap[1].cmap.charmap.encoding;
  if ( (unsigned int)encoding <= v11 )
  {
LABEL_20:
    cur_gindex = v72;
    if ( !v72 )
      return 0;
    *v78 = v6;
    return cur_gindex;
  }
  v20 = (unsigned int)(2 * encoding);
  v21 = (unsigned int)(2 * encoding + 2);
  v22 = v11;
  v23 = 2 * v11;
  v80 = (TT_CMap4)cmap;
  while ( 1 )
  {
    v24 = &v7[v23 & 0xFFFFFFFE];
    v25 = (*v24 << 8) | v24[1];
    HIDWORD(cmap[1].cmap.clazz) = v25;
    v26 = v24[v21] << 8;
    v27 = v24[v21 + 1];
    v28 = &v24[v21];
    v29 = v26 | v27;
    LODWORD(cmap[1].cmap.clazz) = v29;
    LODWORD(cmap[1].data) = v28[v20 + 1] | (__int16)(v28[v20] << 8);
    v30 = &v28[v20 + v20];
    v31 = ((unsigned __int64)*v30 << 8) | v30[1];
    if ( v25 == 0xFFFF && v22 >= (unsigned int)(encoding - 1) && v29 == 0xFFFF )
    {
      if ( !(_DWORD)v31 )
        goto LABEL_71;
      if ( &v30[v31 + 2] > (unsigned __int8 *)v80->cmap.cmap.charmap.face[3].available_sizes
                         + *(_QWORD *)&v80->cmap.cmap.charmap.face[3].num_fixed_sizes )
      {
        v80->cur_delta = 1;
        goto LABEL_71;
      }
    }
    if ( (_DWORD)v31 != 0xFFFF )
      break;
    ++v22;
    v23 += 2;
    cmap = &v80->cmap;
    if ( v22 >= encoding )
      goto LABEL_20;
  }
  if ( (_DWORD)v31 )
  {
    v38 = &v30[(unsigned int)v31];
    goto LABEL_72;
  }
LABEL_71:
  v38 = 0;
LABEL_72:
  cur_gindex = v72;
  v80->cur_values = v38;
  v80->cur_range = v22;
  v80->cur_charcode = v6;
  if ( v72 )
  {
    v80->cur_gindex = v72;
    goto LABEL_76;
  }
  v80->cur_charcode = v6;
  tt_cmap4_next(v80);
  cur_gindex = v80->cur_gindex;
  if ( !cur_gindex )
    return 0;
  cur_charcode = v80->cur_charcode;
LABEL_76:
  *v78 = cur_charcode;
  return cur_gindex;
}


// Address: 0x2817ef0 | Name: tt_cmap4_next
void __fastcall tt_cmap4_next(TT_CMap4 cmap)
{
  TT_CMap4 v1; // r8
  FT_UInt32 cur_charcode; // r11d
  FT_UInt v3; // eax
  int v4; // ecx
  FT_UInt v5; // r11d
  FT_UInt cur_start; // r13d
  FT_UInt cur_end; // r10d
  FT_Byte *cur_values; // rcx
  FT_Int cur_delta; // edi
  FT_Byte *v10; // rcx
  unsigned __int16 v11; // ax
  unsigned __int64 num_ranges; // rdx
  unsigned int v13; // ecx
  __int64 v14; // r15
  __int64 v15; // rbx
  __int64 v16; // r12
  unsigned __int64 v17; // r14
  int v18; // ebp
  unsigned __int8 *v19; // rsi
  TT_CMap4Rec_ *v20; // r9
  unsigned __int8 *v21; // rcx
  unsigned __int64 v22; // r8

  v1 = cmap;
  cur_charcode = cmap->cur_charcode;
  v3 = 0;
  v4 = -1;
  if ( cur_charcode <= 0xFFFE )
  {
    v5 = cur_charcode + 1;
    cur_start = cmap->cur_start;
    cur_end = cmap->cur_end;
    if ( v5 < cur_start )
      v5 = cmap->cur_start;
    cur_values = cmap->cur_values;
    cur_delta = cmap->cur_delta;
    if ( v5 > cur_end )
    {
LABEL_18:
      while ( 1 )
      {
        num_ranges = v1->num_ranges;
        v13 = v1->cur_range + 1;
        v3 = 0;
        if ( (unsigned int)num_ranges <= v13 )
          break;
        v14 = (__int64)(v1->cmap.data + 14);
        v15 = (unsigned int)(2 * num_ranges);
        v16 = (unsigned int)(2 * num_ranges + 2);
        v17 = v13;
        v18 = 2 * v13;
        while ( 1 )
        {
          v19 = (unsigned __int8 *)(v14 + (v18 & 0xFFFFFFFE));
          cur_end = (*v19 << 8) | v19[1];
          v1->cur_end = cur_end;
          cur_start = (v19[v16] << 8) | v19[v16 + 1];
          v1->cur_start = cur_start;
          cur_delta = v19[v16 + 1 + v15] | (__int16)(v19[v16 + v15] << 8);
          v20 = v1;
          v1->cur_delta = cur_delta;
          v21 = &v19[v16 + v15 + v15];
          v22 = ((unsigned __int64)*v21 << 8) | v21[1];
          if ( cur_end == 0xFFFF && v17 >= (unsigned int)(num_ranges - 1) && cur_start == 0xFFFF )
          {
            if ( !(_DWORD)v22 )
              goto LABEL_30;
            if ( &v21[v22 + 2] > (unsigned __int8 *)v20->cmap.cmap.charmap.face[3].available_sizes
                               + *(_QWORD *)&v20->cmap.cmap.charmap.face[3].num_fixed_sizes )
            {
              v1 = v20;
              v20->cur_delta = 1;
              LOWORD(cur_delta) = 1;
              cur_values = 0;
              goto LABEL_15;
            }
          }
          if ( (_DWORD)v22 != 0xFFFF )
            break;
          ++v17;
          v18 += 2;
          v1 = v20;
          if ( v17 >= num_ranges )
            goto LABEL_32;
        }
        if ( (_DWORD)v22 )
        {
          cur_values = &v21[(unsigned int)v22];
          goto LABEL_31;
        }
LABEL_30:
        cur_values = 0;
LABEL_31:
        v1 = v20;
LABEL_15:
        v1->cur_values = cur_values;
        v1->cur_range = v17;
        if ( v5 < cur_start )
          v5 = cur_start;
        if ( v5 <= cur_end )
          goto LABEL_5;
      }
LABEL_32:
      v4 = -1;
    }
    else
    {
LABEL_5:
      if ( cur_values )
      {
        v10 = &cur_values[2 * (v5 - cur_start)];
        while ( 1 )
        {
          v11 = _byteswap_ushort(*(_WORD *)v10);
          if ( (*v10 << 8) | v10[1] )
          {
            v3 = (unsigned __int16)(cur_delta + v11);
            if ( v3 )
              break;
          }
          ++v5;
          v10 += 2;
          if ( v5 > cur_end )
            goto LABEL_18;
        }
      }
      else
      {
        while ( 1 )
        {
          v3 = (unsigned __int16)(cur_delta + v5);
          if ( (_WORD)cur_delta + (_WORD)v5 )
            break;
          if ( ++v5 > cur_end )
            goto LABEL_18;
        }
      }
      v4 = v5;
    }
  }
  v1->cur_charcode = v4;
  v1->cur_gindex = v3;
}


// Address: 0x2818110 | Name: tt_cmap12_char_map_binary
FT_UInt __fastcall tt_cmap12_char_map_binary(TT_CMap cmap, FT_UInt32 *pchar_code, FT_Bool next)
{
  FT_Byte *data; // r10
  unsigned __int32 v4; // r8d
  FT_UInt result; // eax
  FT_UInt32 v8; // r9d
  unsigned int v9; // r11d
  unsigned __int32 v10; // ecx
  unsigned int v11; // edi
  __int64 v12; // rsi
  unsigned __int32 v13; // eax
  unsigned __int32 v14; // r12d
  unsigned int v15; // ebp
  unsigned __int32 v16; // ebx
  FT_UInt clazz; // esi
  unsigned int v18; // eax
  FT_Face face; // rcx

  data = cmap->data;
  v4 = _byteswap_ulong(*((_DWORD *)data + 3));
  result = 0;
  if ( v4 )
  {
    v8 = *pchar_code;
    if ( next )
    {
      if ( v8 == -1 )
        return result;
      ++v8;
    }
    v9 = 0;
    v10 = v4;
    do
    {
      v11 = (v9 + v10) >> 1;
      v12 = 12 * v11;
      v13 = _byteswap_ulong(*(_DWORD *)&data[v12 + 16]);
      v14 = _byteswap_ulong(*(_DWORD *)&data[v12 + 20]);
      v15 = v11;
      v16 = v8 - v13;
      if ( v8 >= v13 )
      {
        if ( v8 <= v14 )
        {
          v18 = _byteswap_ulong(*(_DWORD *)&data[v12 + 24]);
          clazz = 0;
          if ( v18 <= ~v16 )
            clazz = v18 + v16;
          if ( !next )
            return clazz;
          goto LABEL_15;
        }
        v9 = v11 + 1;
        v15 = v10;
      }
      v10 = v15;
    }
    while ( v9 < v15 );
    clazz = 0;
    if ( !next )
      return clazz;
LABEL_15:
    face = cmap->cmap.charmap.face;
    if ( v8 <= v14 || (++v11, result = 0, v11 != v4) )
    {
      LOBYTE(cmap[1].cmap.charmap.face) = 1;
      *(_QWORD *)&cmap[1].cmap.charmap.encoding = v8;
      cmap[1].data = (FT_Byte *)v11;
      if ( clazz && clazz < LODWORD(face->num_glyphs) )
      {
        LODWORD(cmap[1].cmap.clazz) = clazz;
      }
      else
      {
        tt_cmap12_next((TT_CMap12)cmap);
        if ( LOBYTE(cmap[1].cmap.charmap.face) )
          clazz = (FT_UInt)cmap[1].cmap.clazz;
        else
          clazz = 0;
      }
      *pchar_code = cmap[1].cmap.charmap.encoding;
      return clazz;
    }
  }
  return result;
}


// Address: 0x2818210 | Name: tt_cmap12_next
void __fastcall tt_cmap12_next(TT_CMap12 cmap)
{
  FT_ULong cur_charcode; // rcx
  FT_ULong cur_group; // r11
  FT_ULong num_groups; // r9
  unsigned __int64 v4; // rcx
  FT_Byte *data; // r14
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  FT_ULong v8; // rdx
  FT_UInt v9; // ebp
  unsigned __int64 v10; // rsi

  cur_charcode = cmap->cur_charcode;
  if ( cur_charcode <= 0xFFFFFFFE )
  {
    cur_group = cmap->cur_group;
    num_groups = cmap->num_groups;
    if ( cur_group < num_groups )
    {
      v4 = cur_charcode + 1;
      data = cmap->cmap.data;
      do
      {
        v6 = ((unsigned __int64)data[12 * cur_group + 16] << 24)
           | ((unsigned __int64)data[12 * cur_group + 17] << 16)
           | ((unsigned __int64)data[12 * cur_group + 18] << 8)
           | data[12 * cur_group + 19];
        v7 = ((unsigned __int64)data[12 * cur_group + 20] << 24)
           | ((unsigned __int64)data[12 * cur_group + 21] << 16)
           | ((unsigned __int64)data[12 * cur_group + 22] << 8)
           | data[12 * cur_group + 23];
        v8 = v4;
        if ( v4 < v6 )
          v8 = ((unsigned __int64)data[12 * cur_group + 16] << 24)
             | ((unsigned __int64)data[12 * cur_group + 17] << 16)
             | ((unsigned __int64)data[12 * cur_group + 18] << 8)
             | data[12 * cur_group + 19];
        if ( v8 <= v7 )
        {
          v9 = _byteswap_ulong(*(_DWORD *)&data[12 * cur_group + 24])
             + v8
             - _byteswap_ulong(*(_DWORD *)&data[12 * cur_group + 16]);
          v10 = v6 + 0xFFFFFFFF - v8;
          while ( (((unsigned __int64)data[12 * cur_group + 24] << 24)
                 | ((unsigned __int64)data[12 * cur_group + 25] << 16)
                 | ((unsigned __int64)data[12 * cur_group + 26] << 8)
                 | data[12 * cur_group + 27]) <= v10 )
          {
            if ( v9 )
            {
              if ( v9 >= LODWORD(cmap->cmap.cmap.charmap.face->num_glyphs) )
                break;
              cmap->cur_charcode = v8;
              cmap->cur_gindex = v9;
              cmap->cur_group = cur_group;
              return;
            }
            if ( v8 > 0xFFFFFFFE )
              goto LABEL_16;
            v4 = v8 + 1;
            v9 = 1;
            --v10;
            if ( v8++ >= v7 )
              goto LABEL_15;
          }
        }
        v4 = v8;
LABEL_15:
        ++cur_group;
      }
      while ( cur_group < num_groups );
    }
  }
LABEL_16:
  cmap->valid = 0;
}


// Address: 0x2818360 | Name: tt_cmap13_next
void __fastcall tt_cmap13_next(TT_CMap13 cmap)
{
  FT_ULong cur_charcode; // rsi
  FT_ULong cur_group; // r11
  FT_ULong num_groups; // r9
  FT_ULong v4; // rsi
  FT_Byte *v5; // rdx
  FT_ULong v6; // r10
  FT_UInt v7; // ecx

  cur_charcode = cmap->cur_charcode;
  if ( cur_charcode > 0xFFFFFFFE
    || (cur_group = cmap->cur_group, num_groups = cmap->num_groups, cur_group >= num_groups) )
  {
LABEL_10:
    cmap->valid = 0;
  }
  else
  {
    v4 = cur_charcode + 1;
    v5 = &cmap->cmap.data[12 * cur_group + 27];
    while ( 1 )
    {
      v6 = v4;
      v4 = ((unsigned __int64)*(v5 - 11) << 24)
         | ((unsigned __int64)*(v5 - 10) << 16)
         | ((unsigned __int64)*(v5 - 9) << 8)
         | *(v5 - 8);
      if ( v6 >= v4 )
        v4 = v6;
      if ( v4 <= (((unsigned __int64)*(v5 - 7) << 24)
                | ((unsigned __int64)*(v5 - 6) << 16)
                | ((unsigned __int64)*(v5 - 5) << 8)
                | *(v5 - 4)) )
      {
        v7 = _byteswap_ulong(*(_DWORD *)(v5 - 3));
        if ( v7 )
        {
          if ( v7 < LODWORD(cmap->cmap.cmap.charmap.face->num_glyphs) )
            break;
        }
      }
      ++cur_group;
      v5 += 12;
      if ( cur_group >= num_groups )
        goto LABEL_10;
    }
    cmap->cur_charcode = v4;
    cmap->cur_gindex = v7;
    cmap->cur_group = cur_group;
  }
}


// Address: 0x281bd10 | Name: tt_face_build_cmaps
FT_Error __fastcall tt_face_build_cmaps(TT_Face face)
{
  unsigned __int64 v1; // rax
  FT_Byte *cmap_table; // rbp
  const FT_Byte *v3; // r14
  FT_Byte *v5; // [rsp+0h] [rbp-168h]
  FT_Byte *v6; // [rsp+0h] [rbp-168h]
  int i; // [rsp+Ch] [rbp-15Ch]
  const TT_CMap_Class *j; // [rsp+10h] [rbp-158h]
  FT_Byte *base; // [rsp+18h] [rbp-150h]
  FT_Encoding v10; // [rsp+24h] [rbp-144h]
  FT_CMap_Class v11; // [rsp+28h] [rbp-140h]
  FT_CharMapRec_ charmap; // [rsp+38h] [rbp-130h] BYREF
  FT_CMap acmap; // [rsp+48h] [rbp-120h] BYREF
  FT_ValidatorRec_ valid; // [rsp+50h] [rbp-118h] BYREF
  int numGlyphs; // [rsp+130h] [rbp-38h]

  cmap_table = face->cmap_table;
  v3 = &cmap_table[face->cmap_size];
  if ( cmap_table )
  {
    LODWORD(v1) = (_DWORD)cmap_table + 4;
    if ( cmap_table + 4 <= v3 )
    {
      LODWORD(v1) = *cmap_table << 8;
      if ( !((unsigned int)v1 | cmap_table[1]) )
      {
        v5 = cmap_table + 4;
        LODWORD(v1) = cmap_table[2] << 8;
        for ( i = v1 | cmap_table[3]; i; --i )
        {
          LODWORD(v1) = (_DWORD)v5 + 8;
          if ( v5 + 8 > v3 )
            break;
          v6 = v5 + 2;
          charmap.platform_id = _byteswap_ushort(*((_WORD *)v6 - 1));
          v6 += 2;
          charmap.encoding_id = _byteswap_ushort(*((_WORD *)v6 - 1));
          charmap.face = (FT_Face)face;
          charmap.encoding = FT_Encoding_::FT_ENCODING_NONE;
          v5 = v6 + 4;
          v1 = ((unsigned __int64)*(v5 - 4) << 24)
             | ((unsigned __int64)*(v5 - 3) << 16)
             | ((unsigned __int64)*(v5 - 2) << 8)
             | *(v5 - 1);
          if ( _byteswap_ulong(*((_DWORD *)v5 - 1)) && face->cmap_size - 2 >= v1 )
          {
            base = &cmap_table[v1];
            for ( j = tt_cmap_classes; *j; ++j )
            {
              v11 = (FT_CMap_Class)*j;
              if ( (*j)->format == ((cmap_table[v1] << 8) | cmap_table[v1 + 1]) )
              {
                v10 = FT_Encoding_::FT_ENCODING_NONE;
                ft_validator_init(&valid, base, v3, FT_ValidationLevel_::FT_VALIDATE_DEFAULT);
                numGlyphs = face->max_profile.numGlyphs;
                if ( !_setjmp(valid.jump_buffer) )
                  v10 = v11[1].init((FT_CMap)base, &valid);
                if ( !valid.error && !FT_CMap_New(v11, base, &charmap, &acmap) )
                  acmap[1].charmap.encoding = v10;
                break;
              }
            }
            LODWORD(v1) = (_DWORD)j;
          }
        }
      }
    }
  }
  return v1;
}


// Address: 0x281dfa0 | Name: tt_get_cmap_info
FT_Error __fastcall tt_get_cmap_info(FT_CharMap_0 charmap, TT_CMapInfo *cmap_info)
{
  return ((FT_Error (__fastcall *)(FT_CharMap_0, TT_CMapInfo *))charmap[1].face->Freetype_Internal_generic.finalizer)(
           charmap,
           cmap_info);
}


