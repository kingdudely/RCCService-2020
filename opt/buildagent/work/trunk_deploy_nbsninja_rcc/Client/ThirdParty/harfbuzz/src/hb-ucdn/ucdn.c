// Address: 0x1377e40 | Name: ucdn_get_unicode_version
const char *__cdecl ucdn_get_unicode_version()
{
  return "9.0.0";
}


// Address: 0x1377e50 | Name: ucdn_get_combining_class
int __fastcall ucdn_get_combining_class(uint32_t code)
{
  __int64 v1; // rax

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  return ucd_records[v1].combining;
}


// Address: 0x1377ec0 | Name: ucdn_get_east_asian_width
int __fastcall ucdn_get_east_asian_width(uint32_t code)
{
  __int64 v1; // rax

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  return ucd_records[v1].east_asian_width;
}


// Address: 0x1377f30 | Name: ucdn_get_general_category
int __fastcall ucdn_get_general_category(uint32_t code)
{
  __int64 v1; // rax

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  return ucd_records[v1].category;
}


// Address: 0x1377fa0 | Name: ucdn_get_bidi_class
int __fastcall ucdn_get_bidi_class(uint32_t code)
{
  __int64 v1; // rax

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  return ucd_records[v1].bidi_class;
}


// Address: 0x1378010 | Name: ucdn_get_mirrored
int __fastcall ucdn_get_mirrored(uint32_t code)
{
  __int64 v1; // rax

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  return ucd_records[v1].mirrored;
}


// Address: 0x1378080 | Name: ucdn_get_script
int __fastcall ucdn_get_script(uint32_t code)
{
  __int64 v1; // rax

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  return ucd_records[v1].script;
}


// Address: 0x13780f0 | Name: ucdn_get_linebreak_class
int __fastcall ucdn_get_linebreak_class(uint32_t code)
{
  __int64 v1; // rax

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  return ucd_records[v1].linebreak_class;
}


// Address: 0x1378160 | Name: ucdn_get_resolved_linebreak_class
int __fastcall ucdn_get_resolved_linebreak_class(uint32_t code)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  int linebreak_class; // esi
  char v4; // kr00_1
  int result; // eax
  unsigned __int8 category; // cl

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  v2 = v1;
  linebreak_class = ucd_records[v1].linebreak_class;
  v4 = ucd_records[v1].linebreak_class - 29;
  result = 12;
  switch ( v4 )
  {
    case 0:
    case 8:
    case 10:
      return result;
    case 2:
      result = 19;
      break;
    case 3:
      result = 5;
      break;
    case 6:
      result = 30;
      break;
    case 7:
      category = ucd_records[v2].category;
      result = 21;
      if ( category != 10 && category != 12 )
        result = 12;
      break;
    default:
      result = linebreak_class;
      break;
  }
  return result;
}


// Address: 0x1378220 | Name: ucdn_mirror
uint32_t __fastcall ucdn_mirror(uint32_t code)
{
  __int64 v1; // rax
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rsi
  int v5; // ecx

  if ( code <= 0x10FFFF )
    v1 = index2[8 * index1[(32LL * index0[(unsigned __int64)code >> 8]) | ((unsigned __int8)code >> 3)] + (code & 7)];
  else
    v1 = 0;
  if ( !ucd_records[v1].mirrored )
    return code;
  v2 = 364;
  v3 = 0;
  while ( 1 )
  {
    v4 = (v2 + v3) >> 1;
    v5 = (unsigned __int16)code - mirror_pairs[v4].from;
    if ( v5 < 0 )
    {
      v2 = (v2 + v3) >> 1;
      goto LABEL_10;
    }
    if ( !v5 )
      break;
    v3 = v4 + 1;
LABEL_10:
    if ( v3 >= v2 )
      return code;
  }
  if ( &mirror_pairs[v4] )
    return mirror_pairs[v4].to;
  return code;
}


// Address: 0x13782e0 | Name: ucdn_paired_bracket
uint32_t __fastcall ucdn_paired_bracket(uint32_t code)
{
  unsigned __int64 v1; // r10
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rsi
  int v4; // edx

  v1 = 120;
  v2 = 0;
  while ( 1 )
  {
    v3 = (v1 + v2) >> 1;
    v4 = (unsigned __int16)code - bracket_pairs[v3].from;
    if ( v4 < 0 )
    {
      v1 = (v1 + v2) >> 1;
      goto LABEL_6;
    }
    if ( !v4 )
      break;
    v2 = v3 + 1;
LABEL_6:
    if ( v2 >= v1 )
      return code;
  }
  if ( &bracket_pairs[v3] )
    return bracket_pairs[v3].to;
  return code;
}


// Address: 0x1378350 | Name: ucdn_paired_bracket_type
int __fastcall ucdn_paired_bracket_type(uint32_t code)
{
  int v1; // r9d
  unsigned __int64 v2; // r10
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  int v5; // ecx

  v1 = (unsigned __int16)code;
  v2 = 120;
  v3 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v4 = (v2 + v3) >> 1;
      v5 = v1 - bracket_pairs[v4].from;
      if ( v5 >= 0 )
        break;
      v2 = (v2 + v3) >> 1;
      if ( v3 >= v4 )
        return 2;
    }
    if ( !v5 )
      break;
    v3 = v4 + 1;
    if ( v4 + 1 >= v2 )
      return 2;
  }
  if ( &bracket_pairs[v4] )
    return bracket_pairs[v4].type;
  else
    return 2;
}


// Address: 0x13783d0 | Name: ucdn_decompose
int __fastcall ucdn_decompose(uint32_t code, uint32_t *a, uint32_t *b)
{
  int result; // eax
  __int64 v4; // rdi
  uint32_t v5; // ecx
  unsigned __int16 v6; // r9
  const unsigned __int16 *v7; // rax
  uint32_t v8; // edi
  int v9; // ecx

  if ( code - 44032 <= 0x2BA3 )
  {
    if ( (unsigned __int16)(code + 21504) % 0x1Cu )
    {
      *a = code - (unsigned __int16)(code + 21504) % 0x1Cu;
      v5 = (unsigned __int16)(code + 21504) % 0x1Cu + 4519;
    }
    else
    {
      *a = (unsigned __int16)(code + 21504) / 0x24Cu + 4352;
      v5 = ((unsigned int)(18725 * ((unsigned __int16)((unsigned __int16)(code + 21504) % 0x24Cu) >> 2)) >> 17) + 4449;
    }
LABEL_15:
    *b = v5;
    return 1;
  }
  result = 0;
  if ( code <= 0x10FFFF )
    v4 = decomp_index2[(16LL
                      * decomp_index1[((unsigned __int64)decomp_index0[(unsigned __int64)code >> 10] << 6)
                                    | (code >> 4) & 0x3F])
                     | code & 0xF];
  else
    v4 = 0;
  v6 = decomp_data[v4];
  if ( !(_BYTE)v6 && (v6 & 0xFF00) != 0 )
  {
    v7 = &decomp_data[v4];
    v8 = v7[1];
    if ( (v7[1] & 0xD800) == 0xD800 )
    {
      v9 = v7[2];
      ++v7;
      v8 = (v8 << 10) + v9 - 56613888;
    }
    *a = v8;
    v5 = 0;
    if ( v6 >= 0x200u )
    {
      v5 = v7[2];
      if ( (v7[2] & 0xD800) == 0xD800 )
        v5 = (v5 << 10) + v7[3] - 56613888;
    }
    goto LABEL_15;
  }
  return result;
}


// Address: 0x1378530 | Name: ucdn_compose
int __fastcall ucdn_compose(uint32_t *code, uint32_t a, uint32_t b)
{
  uint32_t v3; // r8d
  uint32_t v4; // r9d
  int start; // r10d
  const Reindex *v6; // rax
  uint32_t v7; // r9d
  uint32_t v8; // eax
  int v9; // esi
  const Reindex *v10; // rax
  uint32_t v11; // ecx
  uint32_t v12; // ecx
  __int64 v13; // rax

  if ( b - 4449 > 0x61 || a - 4352 >= 0x13 && a - 44032 > 0x2BA3 )
  {
    v3 = -1;
    v4 = -1;
    if ( a < 0x3C )
    {
LABEL_9:
      if ( b < 0x300 )
      {
LABEL_19:
        if ( ((v4 | v3) & 0x80000000) != 0 )
        {
          LODWORD(v13) = 0;
        }
        else
        {
          v12 = comp_data[2 * comp_index1[4 * comp_index0[(int)(62 * v4 + v3) >> 3] + (((62 * v4 + v3) >> 1) & 3)]
                        + ((62 * v4 + v3) & 1)];
          *code = v12;
          return v12 != 0;
        }
        return v13;
      }
    }
    else
    {
      start = 60;
      v6 = &nfc_first[1];
      while ( start + v6[-1].count < a )
      {
        start = v6->start;
        v7 = v6->start - 1;
        ++v6;
        if ( v7 >= a )
        {
          v4 = -1;
          goto LABEL_9;
        }
      }
      v4 = v6[-1].index + a - start;
      if ( b < 0x300 )
        goto LABEL_19;
    }
    v9 = 768;
    v10 = &nfc_last[1];
    while ( v9 + v10[-1].count < b )
    {
      v9 = v10->start;
      v11 = v10->start - 1;
      ++v10;
      if ( v11 >= b )
        goto LABEL_19;
    }
    v3 = v10[-1].index + b - v9;
    goto LABEL_19;
  }
  if ( a < 0xAC00 )
    v8 = 588 * a + 28 * b - 2639516;
  else
    v8 = a + b - 4519;
  *code = v8;
  LODWORD(v13) = 1;
  return v13;
}


// Address: 0x13786a0 | Name: ucdn_compat_decompose
int __fastcall ucdn_compat_decompose(uint32_t code, uint32_t *decomposed)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax
  const unsigned __int16 *v4; // r10
  __int64 v5; // rdx
  int v6; // edi
  int v7; // ecx
  unsigned __int16 *v8; // r10
  int v9; // edi
  int v10; // ecx
  int v11; // edi

  if ( code <= 0x10FFFF )
    v2 = decomp_index2[(16LL
                      * decomp_index1[((unsigned __int64)decomp_index0[(unsigned __int64)code >> 10] << 6)
                                    | (code >> 4) & 0x3F])
                     | code & 0xF];
  else
    v2 = 0;
  v3 = (unsigned __int64)decomp_data[v2] >> 8;
  if ( !HIBYTE(decomp_data[v2]) )
    return v3;
  v4 = &decomp_data[v2 + 1];
  if ( HIBYTE(decomp_data[v2]) == 1 )
  {
    v5 = 0;
    if ( (v3 & 1) == 0 )
      return v3;
    goto LABEL_17;
  }
  v5 = 0;
  do
  {
    v6 = *v4;
    if ( (*v4 & 0xD800) == 0xD800 )
    {
      v7 = v4[1];
      v8 = (unsigned __int16 *)(v4 + 2);
      v6 = (v6 << 10) + v7 - 56613888;
    }
    else
    {
      v8 = (unsigned __int16 *)(v4 + 1);
    }
    decomposed[v5] = v6;
    v9 = *v8;
    if ( (*v8 & 0xD800) == 0xD800 )
    {
      v10 = v8[1];
      v4 = v8 + 2;
      v9 = (v9 << 10) + v10 - 56613888;
    }
    else
    {
      v4 = v8 + 1;
    }
    decomposed[v5 + 1] = v9;
    v5 += 2;
  }
  while ( v3 - (v3 & 1) != v5 );
  if ( (v3 & 1) != 0 )
  {
LABEL_17:
    v11 = *v4;
    if ( (*v4 & 0xD800) == 0xD800 )
      v11 = (v11 << 10) + v4[1] - 56613888;
    decomposed[v5] = v11;
  }
  return v3;
}


