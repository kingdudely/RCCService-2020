// Address: 0x27c9840 | Name: _ZN4utf820getSpanOfCodepointAtEPKcmm
std::pair<unsigned long,unsigned long> __fastcall utf8::getSpanOfCodepointAt(
        const char *s,
        size_t length,
        size_t offset)
{
  char v3; // r9
  unsigned __int64 v4; // r8
  std::pair<unsigned long,unsigned long> result; // rax
  size_t v6; // rcx
  size_t v7; // r9
  size_t v8; // r8
  __int64 v9; // r11
  __int64 v10; // rax

  if ( offset >= length )
  {
    v4 = 0;
  }
  else
  {
    v3 = s[offset];
    if ( v3 < 0 )
    {
      if ( offset )
      {
        v6 = offset;
        if ( (v3 & 0xC0) == 0x80 )
        {
          v6 = offset;
          do
            v3 = s[--v6];
          while ( v6 && (v3 & 0xC0) == 0x80 );
        }
      }
      else
      {
        v6 = 0;
      }
      v7 = v6 + !((unsigned __int8)v3 >> 7);
      v8 = v7 + 1;
      if ( v7 < offset )
        v8 = offset;
      for ( ; v8 < length; ++v8 )
      {
        if ( (s[v8] & 0xC0) != 0x80 )
          break;
      }
      v9 = 0;
      v10 = 0;
      length = v7;
      do
      {
        if ( length >= v8 )
        {
          v4 = v8 - v7;
          length = v7;
          goto LABEL_5;
        }
        v10 = byte_6143A0[16 * v10 + 256 + byte_6143A0[(unsigned __int8)s[length++]]];
        --v9;
      }
      while ( v10 );
      if ( length <= offset )
      {
        v4 = v8 - length;
      }
      else
      {
        length = v7;
        v4 = -v9;
      }
    }
    else
    {
      v4 = 1;
      length = offset;
    }
  }
LABEL_5:
  result.first = length;
  result.second = v4;
  return result;
}


// Address: 0x27c9a80 | Name: _ZN4utf825decodeSubstituteOnInvalidEPKcmPNSt3__16vectorIjNS2_9allocatorIjEEEES7_
void __fastcall utf8::decodeSubstituteOnInvalid(
        const char *s,
        size_t length,
        std::vector<unsigned int> *out,
        std::vector<unsigned int> *indices)
{
  size_t v7; // r13
  unsigned int v8; // edx
  size_t v9; // rsi
  unsigned int *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // esi
  unsigned __int8 v14; // al
  unsigned int *v15; // rax
  _DWORD *v16; // rax
  unsigned int *v17; // rax
  unsigned int *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // edx
  unsigned int *v22; // rax
  _DWORD *v23; // rax
  unsigned int *v24; // rax
  unsigned int v25; // [rsp+8h] [rbp-40h] BYREF
  unsigned int __x; // [rsp+Ch] [rbp-3Ch] BYREF
  size_t v27; // [rsp+10h] [rbp-38h]

  *((_QWORD *)out + 1) = *(_QWORD *)out;
  std::vector<unsigned int>::reserve(out, length);
  if ( indices )
  {
    *((_QWORD *)indices + 1) = *(_QWORD *)indices;
    std::vector<unsigned int>::reserve(indices, length);
  }
  v25 = 0;
  if ( !length )
    return;
  v7 = 0;
  v8 = 0;
  do
  {
    v11 = (unsigned __int8)s[v7];
    v12 = byte_6143A0[v11];
    if ( v8 )
      v13 = v11 & 0x3F | (__x << 6);
    else
      v13 = v11 & (0xFFu >> v12);
    __x = v13;
    v14 = byte_6143A0[16 * v8 + 256 + v12];
    if ( v14 != 1 )
    {
      if ( v14 )
        goto LABEL_40;
      v15 = (unsigned int *)*((_QWORD *)out + 1);
      if ( v15 == *((unsigned int **)out + 2) )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(out, &__x);
        if ( !indices )
        {
LABEL_38:
          v25 = v7 + 1;
          goto LABEL_39;
        }
      }
      else
      {
        *v15 = v13;
        *((_QWORD *)out + 1) = v15 + 1;
        if ( !indices )
          goto LABEL_38;
      }
      v17 = (unsigned int *)*((_QWORD *)indices + 1);
      if ( v17 == *((unsigned int **)indices + 2) )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(indices, &v25);
      }
      else
      {
        *v17 = v25;
        *((_QWORD *)indices + 1) = v17 + 1;
      }
      goto LABEL_38;
    }
    v16 = (_DWORD *)*((_QWORD *)out + 1);
    if ( v16 == *((_DWORD **)out + 2) )
    {
      std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(out, &_x);
      if ( indices )
      {
LABEL_25:
        v18 = (unsigned int *)*((_QWORD *)indices + 1);
        if ( v18 == *((unsigned int **)indices + 2) )
        {
          std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(indices, &v25);
          if ( v7 >= length )
            goto LABEL_38;
        }
        else
        {
          *v18 = v25;
          *((_QWORD *)indices + 1) = v18 + 1;
          if ( v7 >= length )
            goto LABEL_38;
        }
        goto LABEL_33;
      }
    }
    else
    {
      *v16 = 65533;
      *((_QWORD *)out + 1) = v16 + 1;
      if ( indices )
        goto LABEL_25;
    }
    while ( 1 )
    {
      if ( v7 >= length )
        goto LABEL_38;
LABEL_33:
      v19 = (unsigned __int8)s[v7];
      if ( (s[v7] & 0xC0) != 0x80 )
        break;
      ++v7;
    }
    v9 = v7 + 1;
    v25 = v7 + 1;
    v20 = byte_6143A0[v19];
    v21 = (0xFFu >> v20) & v19;
    __x = v21;
    v14 = byte_6143A0[v20 + 256];
    if ( v14 )
      goto LABEL_40;
    v22 = (unsigned int *)*((_QWORD *)out + 1);
    if ( v22 == *((unsigned int **)out + 2) )
    {
      v27 = v7 + 1;
      std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(out, &__x);
      v9 = v27;
      if ( indices )
        goto LABEL_6;
    }
    else
    {
      *v22 = v21;
      *((_QWORD *)out + 1) = v22 + 1;
      if ( indices )
      {
LABEL_6:
        v10 = (unsigned int *)*((_QWORD *)indices + 1);
        if ( v10 == *((unsigned int **)indices + 2) )
        {
          v27 = v9;
          std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(indices, &v25);
          LODWORD(v9) = v27;
        }
        else
        {
          *v10 = v25;
          *((_QWORD *)indices + 1) = v10 + 1;
        }
      }
    }
    v25 = v9;
LABEL_39:
    v14 = 0;
LABEL_40:
    v8 = v14;
    ++v7;
  }
  while ( v7 < length );
  if ( !v14 )
    return;
  v23 = (_DWORD *)*((_QWORD *)out + 1);
  if ( v23 == *((_DWORD **)out + 2) )
  {
    std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(out, &_x);
    if ( !indices )
      return;
  }
  else
  {
    *v23 = 65533;
    *((_QWORD *)out + 1) = v23 + 1;
    if ( !indices )
      return;
  }
  v24 = (unsigned int *)*((_QWORD *)indices + 1);
  if ( v24 == *((unsigned int **)indices + 2) )
  {
    std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(indices, &v25);
  }
  else
  {
    *v24 = v25;
    *((_QWORD *)indices + 1) = v24 + 1;
  }
}


// Address: 0x27c9d70 | Name: _ZN4utf825decodeSubstituteOnInvalidERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPNS0_6vectorIjNS4_IjEEEESC_
void __fastcall utf8::decodeSubstituteOnInvalid(
        const std::string *string,
        std::vector<unsigned int> *out,
        std::vector<unsigned int> *indices)
{
  unsigned __int64 v4; // rsi
  size_t v5; // rsi
  const char *v6; // rdi

  v4 = *(unsigned __int8 *)string;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)string + 1);
    v6 = (const char *)*((_QWORD *)string + 2);
  }
  else
  {
    v6 = (char *)string + 1;
    v5 = v4 >> 1;
  }
  utf8::decodeSubstituteOnInvalid(v6, v5, out, indices);
}


// Address: 0x27c9da0 | Name: _ZN4utf823decodeTruncateOnInvalidEPKcmPNSt3__16vectorIjNS2_9allocatorIjEEEES7_
void __fastcall utf8::decodeTruncateOnInvalid(
        const char *string,
        size_t len,
        std::vector<unsigned int> *out,
        std::vector<unsigned int> *indices)
{
  const char *v7; // rsi
  __int64 v8; // rbp
  unsigned int v9; // r12d
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int *v14; // rcx
  unsigned int *v15; // rax
  unsigned int v16; // [rsp+8h] [rbp-40h] BYREF
  unsigned int __x; // [rsp+Ch] [rbp-3Ch] BYREF
  const char *v18; // [rsp+10h] [rbp-38h]

  v18 = string;
  *((_QWORD *)out + 1) = *(_QWORD *)out;
  std::vector<unsigned int>::reserve(out, len);
  if ( indices )
  {
    *((_QWORD *)indices + 1) = *(_QWORD *)indices;
    std::vector<unsigned int>::reserve(indices, len);
  }
  v16 = 0;
  v7 = v18;
  if ( len )
  {
    v8 = 0;
    v9 = 0;
    do
    {
      v10 = (unsigned __int8)v7[v8];
      v11 = byte_6143A0[v10];
      if ( v9 )
        v12 = v10 & 0x3F | (__x << 6);
      else
        v12 = v10 & (0xFFu >> v11);
      __x = v12;
      v13 = 16LL * v9 + v11 + 256;
      v9 = byte_6143A0[v13];
      if ( byte_6143A0[v13] )
        goto LABEL_17;
      v14 = (unsigned int *)*((_QWORD *)out + 1);
      if ( v14 == *((unsigned int **)out + 2) )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(out, &__x);
        v7 = v18;
        if ( indices )
        {
LABEL_13:
          v15 = (unsigned int *)*((_QWORD *)indices + 1);
          if ( v15 == *((unsigned int **)indices + 2) )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int const&>(indices, &v16);
            v7 = v18;
          }
          else
          {
            *v15 = v16;
            *((_QWORD *)indices + 1) = v15 + 1;
          }
        }
      }
      else
      {
        *v14 = v12;
        *((_QWORD *)out + 1) = v14 + 1;
        if ( indices )
          goto LABEL_13;
      }
      v16 = v8 + 1;
LABEL_17:
      ++v8;
    }
    while ( len != v8 );
  }
}


// Address: 0x27c9ee0 | Name: _ZN4utf823decodeTruncateOnInvalidERKNSt3__112basic_stringIcNS0_11char_traitsIcEENS0_9allocatorIcEEEEPNS0_6vectorIjNS4_IjEEEESC_
void __fastcall utf8::decodeTruncateOnInvalid(
        const std::string *string,
        std::vector<unsigned int> *out,
        std::vector<unsigned int> *indices)
{
  unsigned __int64 v4; // rsi
  size_t v5; // rsi
  const char *v6; // rdi

  v4 = *(unsigned __int8 *)string;
  if ( (v4 & 1) != 0 )
  {
    v5 = *((_QWORD *)string + 1);
    v6 = (const char *)*((_QWORD *)string + 2);
  }
  else
  {
    v6 = (char *)string + 1;
    v5 = v4 >> 1;
  }
  utf8::decodeTruncateOnInvalid(v6, v5, out, indices);
}


// Address: 0x27c9f10 | Name: _ZN4utf86encodeEjPc
int __fastcall utf8::encode(uint32_t codepoint, char *buffer)
{
  int result; // eax

  if ( codepoint > 0x7F )
  {
    if ( codepoint > 0x7FF )
    {
      if ( codepoint > 0xFFFF )
      {
        result = 0;
        if ( codepoint <= 0x10FFFF )
        {
          *buffer = (codepoint >> 18) & 7 | 0xF0;
          buffer[1] = (codepoint >> 12) & 0x3F | 0x80;
          buffer[2] = (codepoint >> 6) & 0x3F | 0x80;
          buffer[3] = codepoint & 0x3F | 0x80;
          return 4;
        }
      }
      else
      {
        *buffer = (codepoint >> 12) & 0xF | 0xE0;
        buffer[1] = (codepoint >> 6) & 0x3F | 0x80;
        buffer[2] = codepoint & 0x3F | 0x80;
        return 3;
      }
    }
    else
    {
      *buffer = (codepoint >> 6) & 0x1F | 0xC0;
      buffer[1] = codepoint & 0x3F | 0x80;
      return 2;
    }
  }
  else
  {
    *buffer = codepoint;
    return 1;
  }
  return result;
}


// Address: 0x27c9fc0 | Name: _ZN4utf86encodeERKNSt3__16vectorIjNS0_9allocatorIjEEEE
__int64 __fastcall utf8::encode(__int64 a1, unsigned int **a2)
{
  __int64 v2; // rax
  unsigned int *v3; // rbx
  unsigned int *v4; // r12
  unsigned int v5; // eax
  __int64 v6; // rdx
  int v8; // [rsp+0h] [rbp-24h] BYREF

  v8 = HIDWORD(v2);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  std::string::reserve(a1, a2[1] - *a2);
  v3 = *a2;
  v4 = a2[1];
  if ( *a2 != v4 )
  {
    do
    {
      v5 = *v3;
      if ( *v3 > 0x7F )
      {
        if ( v5 > 0x7FF )
        {
          if ( v5 > 0xFFFF )
          {
            if ( v5 > 0x10FFFF )
            {
              v6 = 0;
            }
            else
            {
              LOBYTE(v8) = (v5 >> 18) & 7 | 0xF0;
              BYTE1(v8) = (v5 >> 12) & 0x3F | 0x80;
              BYTE2(v8) = (v5 >> 6) & 0x3F | 0x80;
              HIBYTE(v8) = v5 & 0x3F | 0x80;
              v6 = 4;
            }
          }
          else
          {
            LOBYTE(v8) = (v5 >> 12) & 0xF | 0xE0;
            BYTE1(v8) = (v5 >> 6) & 0x3F | 0x80;
            BYTE2(v8) = v5 & 0x3F | 0x80;
            v6 = 3;
          }
        }
        else
        {
          LOBYTE(v8) = (v5 >> 6) & 0x1F | 0xC0;
          BYTE1(v8) = v5 & 0x3F | 0x80;
          v6 = 2;
        }
      }
      else
      {
        LOBYTE(v8) = *v3;
        v6 = 1;
      }
      std::string::append(a1, &v8, v6);
      ++v3;
    }
    while ( v4 != v3 );
  }
  return a1;
}


