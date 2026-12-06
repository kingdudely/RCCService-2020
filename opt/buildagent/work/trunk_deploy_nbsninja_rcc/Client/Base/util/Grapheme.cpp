// Address: 0x27cb2d0 | Name: _ZN3RBX15isGraphemeBreakEjj
bool __fastcall RBX::isGraphemeBreak(uint32_t left, uint32_t right)
{
  bool result; // al
  const GraphemeEntry *v3; // r9
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  __int16 packed; // r8
  const GraphemeEntry *v7; // r11
  __int64 v8; // r9
  unsigned __int64 v9; // rcx
  __int16 v10; // r9
  bool v11; // r9

  if ( left == 13 && right == 10 )
    return 0;
  result = 1;
  if ( (left | right) >= 0x80 )
  {
    v3 = GraphemeTable;
    v4 = 1532;
    v5 = 1532;
    do
    {
      v5 = (__int64)(v4 + (v5 >> 63)) >> 1;
      if ( ((v3[v5].packed >> 16) & 0xFFFFFF) < left )
      {
        v3 += v5 + 1;
        v5 = v4 + ~v5;
      }
      v4 = v5;
    }
    while ( v5 );
    packed = 0;
    if ( v3 != (const GraphemeEntry *)&unk_617520 && v3->packed >> 40 <= left && ((v3->packed >> 16) & 0xFFFFFF) >= left )
      packed = v3->packed;
    v7 = GraphemeTable;
    v8 = 1532;
    v9 = 1532;
    do
    {
      v9 = (__int64)(v8 + (v9 >> 63)) >> 1;
      if ( ((v7[v9].packed >> 16) & 0xFFFFFF) < right )
      {
        v7 += v9 + 1;
        v9 = v8 + ~v9;
      }
      v8 = v9;
    }
    while ( v9 );
    v10 = 0;
    if ( v7 != (const GraphemeEntry *)&unk_617520
      && v7->packed >> 40 <= right
      && ((v7->packed >> 16) & 0xFFFFFF) >= right )
    {
      v10 = v7->packed;
    }
    if ( (packed & 2) == 0 && left != 10 && left != 13 && (v10 & 2) == 0 && right != 10 && right != 13 )
    {
      if ( (packed & 0x10) != 0 && (v10 & 0x1B0) != 0
        || (packed & 0xA0) != 0 && (v10 & 0x60) != 0
        || (packed & 0x140) != 0 && (v10 & 0x40) != 0 )
      {
        return 0;
      }
      result = 0;
      if ( right != 8205 && !(packed & 1 | v10 & 0xC) )
      {
        v11 = (v10 & 0x200) == 0;
        result = 0;
        if ( (right - 127995 > 4 || (packed & 0x204) == 0) && (v11 || left != 8205) )
          return left - 127462 > 0x19 || right - 127462 > 0x19;
      }
    }
  }
  return result;
}


// Address: 0x27cb4b0 | Name: _ZN3RBX17getGraphemeLengthEPKjjj
unsigned int __fastcall RBX::getGraphemeLength(
        const uint32_t *buffer,
        unsigned int startIndex,
        unsigned int bufferLength)
{
  unsigned int v3; // edx
  unsigned __int64 v4; // r15
  unsigned __int64 i; // rbx

  v3 = bufferLength - startIndex;
  if ( v3 )
  {
    v4 = v3;
    for ( i = 0; i < v4; ++i )
    {
      if ( i && RBX::isGraphemeBreak(buffer[startIndex + (unsigned int)(i - 1)], buffer[startIndex + i]) )
        break;
    }
  }
  else
  {
    LODWORD(i) = 0;
  }
  return i;
}


// Address: 0x27cb500 | Name: _ZN3RBX13readCodepointEPKcmm
uint32_t __fastcall RBX::readCodepoint(const char *str, size_t offset, size_t length)
{
  uint32_t v3; // r10d
  size_t v4; // rdx
  uint32_t result; // eax
  unsigned int v6; // r9d
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax

  v4 = offset + length;
  result = 0;
  if ( v4 > offset )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = (unsigned __int8)str[offset];
      v8 = byte_6143A0[v7];
      v3 = v6 ? v7 & 0x3F | (v3 << 6) : (unsigned int)v7 & (0xFFu >> v8);
      v9 = v8 + 16LL * v6 + 256;
      v6 = byte_6143A0[v9];
      if ( !byte_6143A0[v9] )
        break;
      result = 0;
      if ( (_BYTE)v6 != 1 && ++offset < v4 )
        continue;
      return result;
    }
    return v3;
  }
  return result;
}


// Address: 0x27cb580 | Name: _ZN3RBX19getSpanOfGraphemeAtEPKcmm
std::pair<unsigned long,unsigned long> __fastcall RBX::getSpanOfGraphemeAt(
        const char *str,
        size_t length,
        size_t offset)
{
  const char *v4; // r14
  std::pair<unsigned long,unsigned long> result; // rax
  uint32_t v6; // ecx
  size_t v7; // r12
  unsigned int v8; // esi
  unsigned __int64 first; // rdx
  __int64 v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v13; // r15
  uint32_t v14; // r15d
  uint32_t v15; // esi
  unsigned __int64 v16; // rbx
  std::pair<unsigned long,unsigned long> SpanOfCodepointAt; // rax
  unsigned int v18; // edi
  __int64 v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // rcx
  size_t v22; // r15
  std::pair<unsigned long,unsigned long> v23; // rax
  uint32_t second; // ebp
  unsigned int v25; // esi
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rcx
  bool isGraphemeBreak; // al
  unsigned __int64 v30; // [rsp+8h] [rbp-50h]
  uint32_t right; // [rsp+14h] [rbp-44h]
  size_t v32; // [rsp+18h] [rbp-40h]
  uint32_t left; // [rsp+20h] [rbp-38h]

  v4 = str;
  result = utf8::getSpanOfCodepointAt(str, length, offset);
  v6 = 0;
  if ( result.second )
  {
    v7 = result.first + result.second;
    if ( result.first + result.second > result.first )
    {
      v8 = 0;
      first = result.first;
      while ( 1 )
      {
        v10 = (unsigned __int8)v4[first];
        v11 = byte_6143A0[v10];
        LODWORD(str) = v8 ? v10 & 0x3F | ((_DWORD)str << 6) : (unsigned int)v10 & (0xFFu >> v11);
        v12 = 16LL * v8 + v11 + 256;
        v8 = byte_6143A0[v12];
        if ( !byte_6143A0[v12] )
          break;
        v6 = 0;
        if ( (_BYTE)v8 != 1 && ++first < v7 )
          continue;
        goto LABEL_13;
      }
      v6 = (unsigned int)str;
    }
LABEL_13:
    v32 = length;
    left = v6;
    if ( result.first )
    {
      v14 = v6;
      while ( 1 )
      {
        right = v14;
        v30 = result.first;
        v15 = v32;
        SpanOfCodepointAt = utf8::getSpanOfCodepointAt(v4, v32, result.first - 1);
        v16 = SpanOfCodepointAt.first;
        SpanOfCodepointAt.second += SpanOfCodepointAt.first;
        v14 = 0;
        if ( SpanOfCodepointAt.second > SpanOfCodepointAt.first )
        {
          v18 = 0;
          while ( 1 )
          {
            v19 = (unsigned __int8)v4[SpanOfCodepointAt.first];
            v20 = byte_6143A0[v19];
            v15 = v18 ? v19 & 0x3F | (v15 << 6) : (unsigned int)v19 & (0xFFu >> v20);
            v21 = 16LL * v18 + v20 + 256;
            v18 = byte_6143A0[v21];
            if ( !byte_6143A0[v21] )
              break;
            v14 = 0;
            if ( (_BYTE)v18 != 1 && ++SpanOfCodepointAt.first < SpanOfCodepointAt.second )
              continue;
            goto LABEL_25;
          }
          v14 = v15;
        }
LABEL_25:
        if ( RBX::isGraphemeBreak(v14, right) )
          break;
        result.first = v16;
        if ( !v16 )
          goto LABEL_27;
      }
    }
    else
    {
LABEL_27:
      v30 = 0;
    }
    do
    {
      v22 = v7;
      if ( v7 >= v32 )
        break;
      v23 = utf8::getSpanOfCodepointAt(v4, v32, v7);
      v7 = v23.first + v23.second;
      second = 0;
      if ( v23.first + v23.second > v23.first )
      {
        v25 = 0;
        while ( 1 )
        {
          v26 = (unsigned __int8)v4[v23.first];
          v27 = byte_6143A0[v26];
          LODWORD(v23.second) = v25 ? v26 & 0x3F | (LODWORD(v23.second) << 6) : (unsigned int)v26 & (0xFFu >> v27);
          v28 = 16LL * v25 + v27 + 256;
          v25 = byte_6143A0[v28];
          if ( !byte_6143A0[v28] )
            break;
          second = 0;
          if ( (_BYTE)v25 != 1 && ++v23.first < v7 )
            continue;
          goto LABEL_39;
        }
        second = v23.second;
      }
LABEL_39:
      isGraphemeBreak = RBX::isGraphemeBreak(left, second);
      left = second;
    }
    while ( !isGraphemeBreak );
    result.first = v30;
    v13 = v22 - v30;
  }
  else
  {
    v13 = 0;
  }
  result.second = v13;
  return result;
}


// Address: 0x27cb7e0 | Name: _ZN3RBX19getSpanOfGraphemeAtERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEm
std::pair<unsigned long,unsigned long> __fastcall RBX::getSpanOfGraphemeAt(const std::string *str, size_t offset)
{
  unsigned __int64 v3; // rsi

  v3 = *(unsigned __int8 *)str;
  if ( (v3 & 1) != 0 )
    return RBX::getSpanOfGraphemeAt((const char *)*((_QWORD *)str + 2), *((_QWORD *)str + 1), offset);
  else
    return RBX::getSpanOfGraphemeAt((const char *)str + 1, v3 >> 1, offset);
}


