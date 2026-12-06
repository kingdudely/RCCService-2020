// Address: 0x1378830 | Name: FSE_versionNumber
unsigned int __cdecl FSE_versionNumber()
{
  return 900;
}


// Address: 0x13788a0 | Name: FSE_readNCount
size_t __fastcall FSE_readNCount(
        short *normalizedCounter,
        unsigned int *maxSVPtr,
        unsigned int *tableLogPtr,
        const void *headerBuffer,
        size_t hbSize)
{
  size_t result; // rax
  unsigned int *v6; // r9
  unsigned int v7; // r15d
  int v8; // ebx
  int v9; // r14d
  int v10; // r11d
  short *v11; // r10
  _DWORD *v12; // r13
  char *v13; // r8
  unsigned int v14; // edx
  int v15; // ebx
  unsigned int v16; // r15d
  char *v17; // r8
  int v18; // ebp
  int j; // esi
  unsigned int v20; // eax
  unsigned int i; // r12d
  unsigned int v22; // r15d
  int v23; // ecx
  unsigned int v24; // r12d
  _DWORD *v25; // rdx
  unsigned int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // r15d
  int v30; // r15d
  int v31; // eax
  int v32; // esi
  int v33; // eax
  int v35; // [rsp+Ch] [rbp-5Ch]
  char *v36; // [rsp+10h] [rbp-58h]
  char *v37; // [rsp+18h] [rbp-50h]
  unsigned int *v38; // [rsp+28h] [rbp-40h]
  char *v39; // [rsp+30h] [rbp-38h]

  result = -72;
  if ( hbSize >= 4 )
  {
    v6 = maxSVPtr;
    v7 = *(_DWORD *)headerBuffer;
    v8 = *(_DWORD *)headerBuffer & 0xF;
    result = -44;
    if ( (unsigned int)(v8 + 5) <= 0xF )
    {
      v9 = 32 << v8;
      *tableLogPtr = v8 + 5;
      v10 = (32 << v8) | 1;
      if ( (unsigned int)(32 << v8) >= 2 )
      {
        v11 = normalizedCounter;
        v12 = headerBuffer;
        v13 = (char *)headerBuffer + hbSize;
        v14 = *maxSVPtr;
        v15 = v8 + 6;
        v16 = v7 >> 4;
        v39 = v13 - 5;
        v36 = v13 - 7;
        v17 = v13 - 4;
        v18 = 4;
        j = 0;
        v20 = 0;
        v38 = v6;
        v37 = v17;
        while ( 1 )
        {
          if ( j )
          {
            for ( i = v20; (unsigned __int16)v16 == 0xFFFF; i += 24 )
            {
              if ( v12 >= (_DWORD *)v39 )
              {
                v16 >>= 16;
                v18 += 16;
              }
              else
              {
                v22 = *(_DWORD *)((char *)v12 + 2);
                v12 = (_DWORD *)((char *)v12 + 2);
                v16 = v22 >> v18;
              }
            }
            while ( 1 )
            {
              v23 = v16 & 3;
              if ( v23 != 3 )
                break;
              i += 3;
              v16 >>= 2;
              v18 += 2;
            }
            v24 = v23 + i;
            if ( v24 > v14 )
              return -48;
            v18 += 2;
            if ( v20 >= v24 )
            {
              v24 = v20;
            }
            else
            {
              v35 = v10;
              memset(&v11[v20], 0, 2 * (v24 - (unsigned __int64)v20));
              v17 = v37;
              v10 = v35;
              v11 = normalizedCounter;
              v6 = v38;
            }
            v25 = (_DWORD *)((char *)v12 + (v18 >> 3));
            if ( v12 <= (_DWORD *)v36 || v25 <= (_DWORD *)v17 )
            {
              v18 &= 7u;
              v16 = *v25 >> v18;
            }
            else
            {
              v16 >>= 2;
              v25 = v12;
            }
          }
          else
          {
            v25 = v12;
            v24 = v20;
          }
          v26 = 2 * v9 - 1 - v10;
          v27 = v16 & (v9 - 1);
          if ( v27 >= v26 )
          {
            v29 = (2 * v9 - 1) & v16;
            if ( v29 < v9 )
              v26 = 0;
            v30 = v29 - v26;
            v28 = v15;
            v27 = v30;
          }
          else
          {
            v28 = v15 - 1;
          }
          v31 = v18 + v28;
          v32 = 1 - v27;
          if ( v27 > 0 )
            v32 = v27 - 1;
          v10 -= v32;
          v11[v24] = v27 - 1;
          for ( j = 0; v10 < v9; v9 >>= 1 )
            --v15;
          v12 = (_DWORD *)((char *)v25 + (v31 >> 3));
          if ( v25 <= (_DWORD *)v36 || v12 <= (_DWORD *)v17 )
          {
            v33 = v31 & 7;
          }
          else
          {
            v33 = v31 - 8 * ((_DWORD)v17 - (_DWORD)v25);
            v12 = v17;
          }
          v18 = v33;
          v16 = *v12 >> v33;
          if ( v10 >= 2 )
          {
            v20 = v24 + 1;
            LOBYTE(j) = v27 == 1;
            v14 = *v6;
            if ( v24 + 1 <= *v6 )
              continue;
          }
          goto LABEL_40;
        }
      }
      v24 = -1;
      v18 = 4;
      v12 = headerBuffer;
LABEL_40:
      result = -20;
      if ( v10 == 1 && v18 <= 32 )
      {
        *v6 = v24;
        return (char *)v12 + ((v18 + 7) >> 3) - (_BYTE *)headerBuffer;
      }
    }
  }
  return result;
}


// Address: 0x1378b80 | Name: HUF_readStats
size_t __fastcall HUF_readStats(
        BYTE *huffWeight,
        size_t hwSize,
        U32 *rankStats,
        U32 *nbSymbolsPtr,
        U32 *tableLogPtr,
        _BYTE *src,
        size_t srcSize)
{
  size_t result; // rax
  U32 *v10; // r9
  size_t v12; // r12
  char *v13; // rbp
  size_t v14; // rax
  size_t v15; // rdx
  size_t v16; // r13
  unsigned __int64 v17; // rdi
  size_t v18; // r12
  unsigned int v19; // eax
  size_t v20; // rdx
  unsigned __int64 v21; // rsi
  size_t v22; // rcx
  unsigned int v23; // edi
  unsigned int v24; // esi
  unsigned __int64 v25; // rbp
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // edi
  char v29; // cl
  unsigned int v30; // ecx
  U32 v31; // ecx
  unsigned int maxSVPtr; // [rsp+8h] [rbp-360h] BYREF
  unsigned int v33; // [rsp+Ch] [rbp-35Ch] BYREF
  U32 *v34; // [rsp+10h] [rbp-358h]
  U32 *v35; // [rsp+18h] [rbp-350h]
  FSE_DTable dt[68]; // [rsp+20h] [rbp-348h] BYREF
  short normalizedCounter[284]; // [rsp+130h] [rbp-238h] BYREF

  result = -72;
  if ( !srcSize )
    return result;
  v10 = nbSymbolsPtr;
  v12 = (unsigned __int8)*src;
  if ( (v12 & 0x80u) != 0LL )
  {
    v17 = (v12 - 126) >> 1;
    if ( v17 >= srcSize )
      return result;
    v18 = v12 - 127;
    result = -20;
    if ( v18 >= hwSize )
      return result;
    if ( !v18 )
    {
      *((_OWORD *)rankStats + 2) = 0;
      *((_OWORD *)rankStats + 1) = 0;
      *(_OWORD *)rankStats = 0;
      rankStats[12] = 0;
      return result;
    }
    v19 = 2;
    v20 = 0;
    do
    {
      v21 = (unsigned __int64)(v19 - 2) >> 1;
      huffWeight[v20] = src[v21 + 1] >> 4;
      huffWeight[v19 - 1] = src[v21 + 1] & 0xF;
      v20 = v19;
      v19 += 2;
    }
    while ( v18 > v20 );
    v15 = v18;
    v12 = v17;
  }
  else
  {
    if ( v12 >= srcSize )
      return result;
    v34 = tableLogPtr;
    v35 = nbSymbolsPtr;
    v13 = src + 1;
    maxSVPtr = 255;
    v14 = FSE_readNCount(normalizedCounter, &maxSVPtr, &v33, v13, v12);
    v15 = v14;
    if ( v14 <= 0xFFFFFFFFFFFFFF88LL )
    {
      v15 = -44;
      if ( v33 <= 6 )
      {
        v16 = v14;
        v15 = FSE_buildDTable(dt, normalizedCounter, maxSVPtr, v33);
        if ( v15 <= 0xFFFFFFFFFFFFFF88LL )
          v15 = FSE_decompress_usingDTable(huffWeight, hwSize - 1, &v13[v16], v12 - v16, dt);
      }
    }
    result = v15;
    v10 = v35;
    tableLogPtr = v34;
    if ( v15 > 0xFFFFFFFFFFFFFF88LL )
      return result;
  }
  *((_OWORD *)rankStats + 2) = 0;
  *((_OWORD *)rankStats + 1) = 0;
  *(_OWORD *)rankStats = 0;
  rankStats[12] = 0;
  result = -20;
  if ( v15 )
  {
    v22 = 0;
    v23 = 1;
    v24 = 0;
    while ( 1 )
    {
      v25 = huffWeight[v22];
      if ( v25 > 0xB )
        break;
      ++rankStats[v25];
      v24 += 1 << huffWeight[v22] >> 1;
      v22 = v23++;
      if ( v15 <= v22 )
      {
        if ( v24 )
        {
          _BitScanReverse(&v26, v24);
          v27 = (v26 ^ 0xFFFFFFE0) + 33;
          if ( v27 <= 0xC )
          {
            *tableLogPtr = v27;
            v28 = (1 << v27) - v24;
            _BitScanReverse(&v27, v28);
            if ( 1 << v29 == v28 )
            {
              v30 = v27 + 1;
              huffWeight[v15] = v30;
              ++rankStats[v30];
              v31 = rankStats[1];
              if ( v31 >= 2 && (v31 & 1) == 0 )
              {
                *v10 = v15 + 1;
                return v12 + 1;
              }
            }
          }
        }
        return result;
      }
    }
  }
  return result;
}


