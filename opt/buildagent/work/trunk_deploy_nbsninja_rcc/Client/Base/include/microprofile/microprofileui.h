// Address: 0x27a89d0 | Name: _Z18MicroProfileInitUIv
void __cdecl MicroProfileInitUI()
{
  SOptionDesc v0; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v1; // [rsp+28h] [rbp-20h]

  v1 = __readfsqword(0x28u);
  if ( !byte_2CDCA38 )
  {
    byte_2CDCA38 = 1;
    memset(&g_MicroProfileUI, 0, sizeof(g_MicroProfileUI));
    g_MicroProfileUI.nActiveMenu = -1;
    *(_OWORD *)&g_MicroProfileUI.fDetailedOffset = xmmword_3E71B0;
    *(_QWORD *)&g_MicroProfileUI.nOpacityBackground = 0xFF000000FF000000LL;
    g_MicroProfileUI.bShowSpikes = 0;
    *(_QWORD *)&g_MicroProfileUI.nWidth = 0x6400000064LL;
    *(_QWORD *)&g_MicroProfileUI.nCustomActive = 0xFFFFFFFFLL;
    g_MicroProfileUI.nCustomCount = 0;
    SOptionDesc::SOptionDesc(&v0, 0xFFu, 0, "%s", "Reference");
    g_MicroProfileUI.Options[0] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 0, "  %6.2fms", 5.0);
    g_MicroProfileUI.Options[1] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 1u, "  %6.2fms", 10.0);
    g_MicroProfileUI.Options[2] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 2u, "  %6.2fms", 15.0);
    g_MicroProfileUI.Options[3] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 3u, "  %6.2fms", 20.0);
    g_MicroProfileUI.Options[4] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 4u, "  %6.2fms", 33.33000183105469);
    g_MicroProfileUI.Options[5] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 5u, "  %6.2fms", 66.66000366210938);
    g_MicroProfileUI.Options[6] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 6u, "  %6.2fms", 100.0);
    g_MicroProfileUI.Options[7] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 7u, "  %6.2fms", 250.0);
    g_MicroProfileUI.Options[8] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 8u, "  %6.2fms", 500.0);
    g_MicroProfileUI.Options[9] = v0;
    SOptionDesc::SOptionDesc(&v0, 0, 9u, "  %6.2fms", 1000.0);
    g_MicroProfileUI.Options[10] = v0;
    SOptionDesc::SOptionDesc(&v0, 0xFFu, 0, "%s", "BG Opacity");
    g_MicroProfileUI.Options[11] = v0;
    SOptionDesc::SOptionDesc(&v0, 1u, 0, "  %7d%%", 25);
    g_MicroProfileUI.Options[12] = v0;
    SOptionDesc::SOptionDesc(&v0, 1u, 1u, "  %7d%%", 50);
    g_MicroProfileUI.Options[13] = v0;
    SOptionDesc::SOptionDesc(&v0, 1u, 2u, "  %7d%%", 75);
    g_MicroProfileUI.Options[14] = v0;
    SOptionDesc::SOptionDesc(&v0, 1u, 3u, "  %7d%%", 100);
    g_MicroProfileUI.Options[15] = v0;
    SOptionDesc::SOptionDesc(&v0, 0xFFu, 0, "%s", "FG Opacity");
    g_MicroProfileUI.Options[16] = v0;
    SOptionDesc::SOptionDesc(&v0, 2u, 0, "  %7d%%", 25);
    g_MicroProfileUI.Options[17] = v0;
    SOptionDesc::SOptionDesc(&v0, 2u, 1u, "  %7d%%", 50);
    g_MicroProfileUI.Options[18] = v0;
    SOptionDesc::SOptionDesc(&v0, 2u, 2u, "  %7d%%", 75);
    g_MicroProfileUI.Options[19] = v0;
    SOptionDesc::SOptionDesc(&v0, 2u, 3u, "  %7d%%", 100);
    g_MicroProfileUI.Options[20] = v0;
    SOptionDesc::SOptionDesc(&v0, 0xFFu, 0, "%s", "Spike Display");
    g_MicroProfileUI.Options[21] = v0;
    SOptionDesc::SOptionDesc(&v0, 3u, 0, "%s", "  Enable");
    g_MicroProfileUI.Options[22] = v0;
    *(_OWORD *)&g_MicroProfileUI.nCounterWidth = xmmword_3E7050;
  }
}


// Address: 0x27a9160 | Name: _Z26MicroProfileSetDisplayModei
// local variable allocation has failed, the output may be wrong!
void __fastcall MicroProfileSetDisplayMode(int nValue)
{
  if ( (unsigned int)nValue >= 6 )
    *(_QWORD *)&nValue = g_MicroProfile.nDisplay;
  g_MicroProfile.nDisplay = nValue;
  g_MicroProfileUI.nOffsetY[*(_QWORD *)&nValue] = 0;
}


// Address: 0x27a9180 | Name: _Z29MicroProfileToggleDisplayModev
void __cdecl MicroProfileToggleDisplayMode()
{
  g_MicroProfile.nDisplay = g_MicroProfile.nDisplay - 6 * ((g_MicroProfile.nDisplay + 1) / 6) + 1;
  g_MicroProfileUI.nOffsetY[g_MicroProfile.nDisplay] = 0;
}


// Address: 0x27a91c0 | Name: _Z28MicroProfileStringArrayClearP23MicroProfileStringArray
void __fastcall MicroProfileStringArrayClear(MicroProfileStringArray *pArray)
{
  pArray->nNumStrings = 0;
  pArray->pBufferPos = pArray->Buffer;
}


// Address: 0x27a91e0 | Name: _Z33MicroProfileStringArrayAddLiteralP23MicroProfileStringArrayPKc
void __fastcall MicroProfileStringArrayAddLiteral(MicroProfileStringArray *pArray, const char *pLiteral)
{
  __int64 nNumStrings; // rax

  nNumStrings = pArray->nNumStrings;
  pArray->nNumStrings = nNumStrings + 1;
  pArray->ppStrings[nNumStrings] = pLiteral;
}


// Address: 0x27a9200 | Name: _Z29MicroProfileStringArrayFormatP23MicroProfileStringArrayPKcz
void MicroProfileStringArrayFormat(MicroProfileStringArray *pArray, const char *fmt, ...)
{
  char *pBufferPos; // rax
  __int64 nNumStrings; // rcx
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, fmt);
  pBufferPos = pArray->pBufferPos;
  nNumStrings = pArray->nNumStrings;
  pArray->nNumStrings = nNumStrings + 1;
  pArray->ppStrings[nNumStrings] = pBufferPos;
  pArray->pBufferPos += (int)((__int64 (__fastcall *)(char *, __int64, __int64, const char *, __va_list_tag *))__vsprintf_chk)(
                               pArray->pBufferPos,
                               1,
                               -1,
                               fmt,
                               va)
                      + 1;
}


// Address: 0x27a92f0 | Name: _Z27MicroProfileStringArrayCopyP23MicroProfileStringArrayS0_
void __fastcall MicroProfileStringArrayCopy(MicroProfileStringArray *pDest, MicroProfileStringArray *pSrc)
{
  char *Buffer; // rbx
  unsigned __int64 nNumStrings; // rax
  char **p_pBufferPos; // rcx
  signed __int64 v7; // r15
  unsigned __int64 i; // rdx
  const char *v9; // rsi
  const char *v10; // rdi

  memcpy(pDest, pSrc, 0x400u);
  Buffer = pSrc->Buffer;
  memcpy(pDest->Buffer, pSrc->Buffer, sizeof(pDest->Buffer));
  nNumStrings = pSrc->nNumStrings;
  p_pBufferPos = &pSrc->pBufferPos;
  v7 = (char *)pDest - (char *)pSrc;
  for ( i = 0; i != 128; i += 2LL )
  {
    if ( i < nNumStrings )
    {
      v9 = pSrc->ppStrings[i];
      if ( v9 >= Buffer && v9 < (const char *)p_pBufferPos )
        pDest->ppStrings[i] += v7;
    }
    if ( i + 1 < nNumStrings )
    {
      v10 = pSrc->ppStrings[i + 1];
      if ( v10 >= Buffer && v10 < (const char *)p_pBufferPos )
        pDest->ppStrings[i + 1] += v7;
    }
  }
  pDest->nNumStrings = nNumStrings;
}


// Address: 0x27a93a0 | Name: _Z27MicroProfileFloatWindowSizePPKcjPjRjS3_S2_
void __fastcall MicroProfileFloatWindowSize(
        const char **ppStrings,
        uint32_t nNumStrings,
        uint32_t *pColors,
        uint32_t *nWidth,
        uint32_t *nHeight,
        uint32_t *pStringLengths)
{
  uint32_t *v6; // r14
  uint32_t v8; // esi
  unsigned __int64 v9; // r15
  uint32_t v10; // r12d
  uint32_t v11; // eax
  uint32_t v12; // eax
  int v13; // edx
  __int64 v14; // [rsp+0h] [rbp-50h] BYREF
  uint32_t *nHeighta; // [rsp+8h] [rbp-48h]
  __int64 v16; // [rsp+10h] [rbp-40h]
  uint32_t *pColorsa; // [rsp+18h] [rbp-38h]
  unsigned __int64 v18; // [rsp+20h] [rbp-30h]

  v6 = pStringLengths;
  nHeighta = nHeight;
  pColorsa = pColors;
  v18 = __readfsqword(0x28u);
  if ( !pStringLengths )
    v6 = (uint32_t *)((char *)&v14 - ((4LL * nNumStrings + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v8 = nNumStrings >> 1;
  v16 = v8;
  if ( v8 )
  {
    v14 = 8LL * v8;
    v9 = 0;
    do
    {
      v10 = strlen(ppStrings[v9 / 4]);
      v6[v9 / 4] = v10;
      v11 = strlen(ppStrings[v9 / 4 + 1]);
      v6[v9 / 4 + 1] = v11;
      v12 = v10 + v11;
      if ( v12 <= *nWidth )
        v12 = *nWidth;
      *nWidth = v12;
      v9 += 8LL;
    }
    while ( v14 != v9 );
  }
  else
  {
    v12 = *nWidth;
  }
  v13 = 20;
  if ( !pColorsa )
    v13 = 14;
  *nWidth = v13 + 6 * v12;
  *nHeighta = 9 * v16 + 2;
}


// Address: 0x27a9490 | Name: _Z27MicroProfileDrawFloatWindowjjPPKcjjPj
// local variable allocation has failed, the output may be wrong!
void __fastcall MicroProfileDrawFloatWindow(
        uint32_t nX,
        uint32_t nY,
        const char **ppStrings,
        uint32_t nNumStrings,
        uint32_t nColor,
        uint32_t *pColors)
{
  uint32_t v6; // r11d
  uint32_t v7; // ecx
  __int64 v8; // r15
  unsigned __int64 v9; // rbx
  uint32_t v10; // eax
  const char **v11; // r14
  uint32_t v12; // r13d
  uint32_t v13; // r12d
  uint32_t v14; // eax
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rbx
  unsigned int v18; // r12d
  __int64 v19; // rdx
  int v20; // r13d
  uint32_t nHeight; // r14d
  uint32_t v22; // r15d
  int (**v23)(void); // r10
  int v24; // ecx
  unsigned int v25; // r14d
  __int64 v26; // r12
  __int64 v27; // r13
  __int64 v28; // r15
  const char **v29; // rbx
  int (**v30)(void); // rax
  unsigned int v31; // r14d
  const char *v32; // rbx
  unsigned int v33; // eax
  __int64 v34; // rax
  const char *v35; // r14
  unsigned int v36; // eax
  __int64 v37; // [rsp+0h] [rbp-90h] BYREF
  __int64 v38; // [rsp+8h] [rbp-88h]
  __int64 v39; // [rsp+10h] [rbp-80h]
  __int64 v40; // [rsp+18h] [rbp-78h]
  unsigned int v41; // [rsp+24h] [rbp-6Ch]
  uint32_t *nStringLengths; // [rsp+28h] [rbp-68h]
  const char **ppStringsa; // [rsp+30h] [rbp-60h]
  uint32_t *pColorsa; // [rsp+38h] [rbp-58h]
  __int64 v45; // [rsp+40h] [rbp-50h]
  __int64 v46; // [rsp+48h] [rbp-48h]
  __int64 nWidth; // [rsp+50h] [rbp-40h]
  __int64 v48; // [rsp+58h] [rbp-38h]
  unsigned __int64 v49; // [rsp+60h] [rbp-30h]

  v6 = nColor;
  ppStringsa = ppStrings;
  nWidth = *(_QWORD *)&nX;
  v49 = __readfsqword(0x28u);
  nStringLengths = (uint32_t *)((char *)&v37 - ((4LL * nNumStrings + 15) & 0xFFFFFFFFFFFFFFF0LL));
  v7 = nNumStrings >> 1;
  pColorsa = pColors;
  v45 = v7;
  v46 = *(_QWORD *)&nY;
  if ( v7 )
  {
    v48 = nColor;
    v8 = 8LL * v7;
    v9 = 0;
    v10 = 0;
    v11 = ppStringsa;
    do
    {
      v12 = v10;
      v13 = strlen(v11[v9 / 4]);
      nStringLengths[v9 / 4] = v13;
      v14 = strlen(v11[v9 / 4 + 1]);
      nStringLengths[v9 / 4 + 1] = v14;
      v10 = v13 + v14;
      if ( v10 <= v12 )
        v10 = v12;
      v9 += 8LL;
    }
    while ( v8 != v9 );
    v15 = 6 * v10;
    pColors = pColorsa;
    nY = v46;
    v6 = v48;
  }
  else
  {
    v15 = 0;
  }
  v16 = 20;
  if ( !pColors )
    v16 = 14;
  v17 = (unsigned int)(v15 + v16);
  v18 = nWidth;
  if ( (unsigned int)(v17 + nWidth) > g_MicroProfileUI.nWidth )
    v18 = g_MicroProfileUI.nWidth - v17;
  v19 = v18 + 6;
  v20 = 9 * v45;
  nHeight = g_MicroProfileUI.nHeight;
  if ( !pColors )
    v19 = v18;
  v40 = v19;
  v22 = g_MicroProfileUI.nHeight - (v20 + 2);
  if ( nY + v20 + 2 <= g_MicroProfileUI.nHeight )
    v22 = nY;
  LODWORD(v48) = v22 + v20 + 2;
  v23 = gProfileRenderer->_vptr$Renderer;
  nWidth = v17;
  v48 = v6 | 0xFF000000;
  ((void (__fastcall *)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v23[3])(
    gProfileRenderer,
    v18 - 1,
    v22 - 1,
    v18 + (unsigned int)v17 + 1,
    v22 + v20 + 3,
    (unsigned int)v48);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    v18,
    v22,
    v18 + (unsigned int)v17,
    (unsigned int)v48,
    4278190080LL,
    -16777216);
  if ( (_DWORD)v45 )
  {
    v24 = nWidth;
    if ( pColorsa )
      v24 = nWidth - 6;
    v41 = v40 - 5;
    LODWORD(v48) = v40 + 1;
    nWidth = (unsigned int)(v40 + v24);
    v25 = ~nHeight;
    if ( -3 - (int)v46 - v20 > v25 )
      v25 = -3 - v46 - v20;
    v46 = 9LL * (unsigned int)v45;
    v38 = -v25 - v20;
    v37 = -2 - v25 - v20;
    v39 = v22;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    do
    {
      v29 = ppStringsa;
      if ( pColorsa )
      {
        v30 = gProfileRenderer->_vptr$Renderer;
        v48 = pColorsa[v28] | 0xFF000000;
        ((void (__fastcall *)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, _QWORD))v30[3])(
          gProfileRenderer,
          v41,
          v39 + v26,
          v40,
          (unsigned int)(v38 + v26 + 2));
      }
      v31 = v37 + v26;
      LODWORD(v45) = v37 + v26;
      v32 = *(const char **)((char *)v29 + (v27 >> 29));
      v33 = strlen(v32);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, const char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        (unsigned int)v48,
        v31,
        0xFFFFFFFFLL,
        v32,
        v33,
        5,
        8);
      v34 = (int)(v28 * 2) + 1;
      LODWORD(v32) = nWidth - 6 * nStringLengths[v34];
      v35 = ppStringsa[v34];
      v36 = strlen(v35);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, const char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        (unsigned int)v32,
        (unsigned int)v45,
        0xFFFFFFFFLL,
        v35,
        v36,
        5,
        8);
      ++v28;
      v27 += 0x200000000LL;
      v26 += 9;
    }
    while ( v46 != v26 );
  }
}


// Address: 0x27a9900 | Name: _Z30MicroProfileDrawTextBackgroundjjjjPKcj
void __fastcall MicroProfileDrawTextBackground(
        uint32_t nX,
        uint32_t nY,
        uint32_t nColor,
        uint32_t nBgColor,
        const char *pString,
        uint32_t nStrLen)
{
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    nX,
    nY,
    nX + 6 * nStrLen + 2,
    nY + 9,
    nBgColor,
    nBgColor);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, const char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    nX,
    nY,
    nColor,
    pString,
    nStrLen,
    5,
    8);
}


// Address: 0x27a9970 | Name: _Z23MicroProfileToolTipMetaP23MicroProfileStringArray
void __fastcall MicroProfileToolTipMeta(MicroProfileStringArray *pToolTip)
{
  uint32_t nRangeBeginIndex; // edi
  uint32_t nRangeEndIndex; // eax
  MicroProfileThreadLog *pRangeLog; // r8
  __int64 v5; // rcx
  uint32_t v6; // ebp
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // rdi
  __int64 v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  __m128i v17; // xmm2
  __m128i v18; // xmm3
  __m128i v19; // xmm1
  __m128i v20; // xmm4
  __m128i v21; // xmm2
  __m128i v22; // xmm3
  const char **p_pName; // rbp
  __int64 v24; // r14
  char v25; // r12
  const char *v26; // rdx
  __int64 v27; // rbx
  __int64 nNumStrings; // rax
  int v29; // [rsp+8h] [rbp-C0h]
  uint32_t v30; // [rsp+Ch] [rbp-BCh]
  __m128i v31; // [rsp+10h] [rbp-B8h] BYREF
  __m128i v32; // [rsp+20h] [rbp-A8h] BYREF
  __m128i v33; // [rsp+30h] [rbp-98h] BYREF
  __m128i v34; // [rsp+40h] [rbp-88h] BYREF
  __m128i v35; // [rsp+50h] [rbp-78h]
  __m128i v36; // [rsp+60h] [rbp-68h]
  __m128i v37; // [rsp+70h] [rbp-58h]
  __m128i v38; // [rsp+80h] [rbp-48h]

  nRangeBeginIndex = g_MicroProfileUI.nRangeBeginIndex;
  nRangeEndIndex = g_MicroProfileUI.nRangeEndIndex;
  if ( g_MicroProfileUI.nRangeBeginIndex != g_MicroProfileUI.nRangeEndIndex )
  {
    pRangeLog = g_MicroProfileUI.pRangeLog;
    if ( g_MicroProfileUI.pRangeLog )
    {
      v38 = 0;
      v37 = 0;
      v36 = 0;
      v35 = 0;
      v34 = 0;
      v33 = 0;
      v32 = 0;
      v31 = 0;
      v5 = 0;
      v6 = 0x80000;
      if ( g_MicroProfileUI.nRangeEndIndex > g_MicroProfileUI.nRangeBeginIndex )
      {
        v6 = g_MicroProfileUI.nRangeEndIndex;
        nRangeEndIndex = 0;
      }
      v30 = nRangeEndIndex;
      v29 = 0;
      v7 = 0;
      if ( g_MicroProfileUI.nRangeBeginIndex < v6 )
      {
LABEL_8:
        v8 = nRangeBeginIndex;
        v9 = v6;
        v10 = (__int64)&pRangeLog->Log[v8];
        v11 = v9 - v8;
        v12 = 0;
        do
        {
          v13 = *(_QWORD *)(v10 + 8 * v12);
          v14 = v13 >> 61;
          if ( v13 >> 61 )
          {
            if ( (_BYTE)v14 == 1 )
            {
              ++v7;
            }
            else if ( (_BYTE)v14 == 2 )
            {
              v15 = HIWORD(v13) & 0x1FFF;
              v16 = v13 & 0xFFFFFFFFFFFFLL;
              if ( v7 < 2 )
                v35.m128i_i64[v15] += v16;
              else
                v31.m128i_i64[v15] += v16;
            }
          }
          else if ( v7 )
          {
            --v7;
          }
          else
          {
            v17 = _mm_load_si128(&v32);
            v18 = _mm_load_si128(&v33);
            v19 = _mm_add_epi64(_mm_load_si128(&v31), v35);
            v20 = _mm_load_si128(&v34);
            v35 = 0;
            v21 = _mm_add_epi64(v17, v36);
            v31 = v19;
            v36 = 0;
            v22 = _mm_add_epi64(v18, v37);
            v32 = v21;
            v37 = 0;
            v33 = v22;
            v34 = _mm_add_epi64(v20, v38);
            v38 = 0;
            v7 = 0;
          }
          ++v12;
        }
        while ( v11 != v12 );
      }
      while ( v5 != 1 )
      {
        nRangeBeginIndex = *(&v29 + 2 * v5);
        v6 = *(&v30 + 2 * v5++);
        if ( nRangeBeginIndex < v6 )
          goto LABEL_8;
      }
      p_pName = &g_MicroProfile.MetaCounters[0].pName;
      v24 = 0;
      v25 = 0;
      do
      {
        v26 = *p_pName;
        if ( *p_pName )
        {
          v27 = v35.m128i_i64[v24];
          if ( v27 || v31.m128i_i64[v24] )
          {
            if ( (v25 & 1) == 0 )
            {
              nNumStrings = pToolTip->nNumStrings;
              pToolTip->ppStrings[nNumStrings] = (const char *)&uri_string;
              pToolTip->nNumStrings = nNumStrings + 2;
              pToolTip->ppStrings[(unsigned int)(nNumStrings + 1)] = (const char *)&uri_string;
              v26 = *p_pName;
              v25 = 1;
            }
            MicroProfileStringArrayFormat(pToolTip, "%s excl", v26);
            MicroProfileStringArrayFormat(pToolTip, "%5lld", v27);
            MicroProfileStringArrayFormat(pToolTip, "%s incl", *p_pName);
            MicroProfileStringArrayFormat(pToolTip, "%5lld", v31.m128i_i64[v24] + v27);
          }
        }
        ++v24;
        p_pName += 5126;
      }
      while ( v24 != 8 );
    }
  }
}


// Address: 0x27a9c10 | Name: _Z24MicroProfileToolTipLabelP23MicroProfileStringArray
void __fastcall MicroProfileToolTipLabel(MicroProfileStringArray *pToolTip)
{
  __int64 nRangeBeginIndex; // rdx
  uint32_t nRangeEndIndex; // r10d
  MicroProfileThreadLog *pRangeLog; // r12
  int v4; // esi
  uint32_t v5; // eax
  char v6; // r9
  __int64 v7; // r13
  MicroProfileLogEntry v8; // rax
  MicroProfileLogEntry v9; // rcx
  const char *v10; // rbx
  char *v11; // rax
  bool v12; // cc
  __int64 nNumStrings; // rcx
  __int64 v14; // rax
  uint32_t v15; // eax
  __int64 v16; // r14
  __int64 v17; // rcx
  int v18; // eax
  __int64 i; // rdx
  MicroProfileLogEntry v20; // rbp
  MicroProfileLogEntry v21; // rax
  const char *v22; // rbx
  char *v23; // rbp
  __int64 v24; // rax
  __int64 v25; // rsi
  uint32_t v26; // ebp
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // eax

  nRangeBeginIndex = g_MicroProfileUI.nRangeBeginIndex;
  nRangeEndIndex = g_MicroProfileUI.nRangeEndIndex;
  if ( g_MicroProfileUI.nRangeBeginIndex != g_MicroProfileUI.nRangeEndIndex )
  {
    pRangeLog = g_MicroProfileUI.pRangeLog;
    if ( g_MicroProfileUI.pRangeLog )
    {
      v4 = 0;
      v5 = 0x80000;
      if ( g_MicroProfileUI.nRangeEndIndex > g_MicroProfileUI.nRangeBeginIndex )
      {
        v5 = g_MicroProfileUI.nRangeEndIndex;
        nRangeEndIndex = 0;
      }
      v6 = 0;
      if ( g_MicroProfileUI.nRangeBeginIndex < v5 )
      {
        v7 = v5;
        v6 = 0;
        v4 = 0;
        do
        {
          v8 = pRangeLog->Log[nRangeBeginIndex];
          v9 = v8 >> 61;
          if ( (unsigned __int8)(v8 >> 61) <= 5u )
          {
            switch ( v9 )
            {
              case 0uLL:
                v18 = v4 - 1;
                if ( !v4 )
                  v18 = 0;
                v4 = v18;
                break;
              case 1uLL:
                ++v4;
                break;
              case 2uLL:
              case 4uLL:
                break;
              case 3uLL:
              case 5uLL:
                if ( v4 == 1 )
                {
                  v10 = (const char *)(v8 & 0xFFFFFFFFFFFFLL);
                  if ( v9 != 5 )
                  {
                    v11 = &g_MicroProfile.LabelBuffer.__a_[v8 & 0xFFFFF];
                    v12 = g_MicroProfile.nLabelPut.__a_ - (unsigned __int64)v10 <= 0x100000;
                    v10 = 0;
                    if ( v12 )
                      v10 = v11;
                  }
                  nNumStrings = pToolTip->nNumStrings;
                  if ( (v6 & 1) == 0 )
                  {
                    v14 = (unsigned int)(nNumStrings + 1);
                    pToolTip->ppStrings[nNumStrings] = (const char *)&uri_string;
                    LODWORD(nNumStrings) = nNumStrings + 2;
                    pToolTip->nNumStrings = nNumStrings;
                    pToolTip->ppStrings[v14] = (const char *)&uri_string;
                    v6 = 1;
                  }
                  v15 = nNumStrings + 2;
                  v4 = 1;
                  if ( (unsigned int)(nNumStrings + 2) <= 0x80 )
                  {
                    v16 = (unsigned int)nNumStrings;
                    v17 = (unsigned int)(nNumStrings + 1);
                    pToolTip->ppStrings[v16] = "Label:";
                    if ( !v10 )
                      v10 = "??";
                    pToolTip->nNumStrings = v15;
                    pToolTip->ppStrings[v17] = v10;
                  }
                }
                break;
            }
          }
          ++nRangeBeginIndex;
        }
        while ( v7 != nRangeBeginIndex );
      }
      if ( nRangeEndIndex )
      {
        for ( i = 0; i != nRangeEndIndex; ++i )
        {
          v20 = pRangeLog->Log[i];
          v21 = v20 >> 61;
          if ( (unsigned __int8)(v20 >> 61) <= 5u )
          {
            switch ( v21 )
            {
              case 0uLL:
                v29 = v4 - 1;
                if ( !v4 )
                  v29 = 0;
                v4 = v29;
                break;
              case 1uLL:
                ++v4;
                break;
              case 2uLL:
              case 4uLL:
                break;
              case 3uLL:
              case 5uLL:
                if ( v4 == 1 )
                {
                  v22 = (const char *)(v20 & 0xFFFFFFFFFFFFLL);
                  if ( v21 != 5 )
                  {
                    v23 = &g_MicroProfile.LabelBuffer.__a_[v20 & 0xFFFFF];
                    v12 = g_MicroProfile.nLabelPut.__a_ - (unsigned __int64)v22 <= 0x100000;
                    v22 = 0;
                    if ( v12 )
                      v22 = v23;
                  }
                  v24 = pToolTip->nNumStrings;
                  if ( (v6 & 1) == 0 )
                  {
                    v25 = (unsigned int)(v24 + 1);
                    pToolTip->ppStrings[v24] = (const char *)&uri_string;
                    LODWORD(v24) = v24 + 2;
                    pToolTip->nNumStrings = v24;
                    pToolTip->ppStrings[v25] = (const char *)&uri_string;
                    v6 = 1;
                  }
                  v26 = v24 + 2;
                  v4 = 1;
                  if ( (unsigned int)(v24 + 2) <= 0x80 )
                  {
                    v27 = (unsigned int)v24;
                    v28 = (unsigned int)(v24 + 1);
                    pToolTip->ppStrings[v27] = "Label:";
                    if ( !v22 )
                      v22 = "??";
                    pToolTip->nNumStrings = v26;
                    pToolTip->ppStrings[v28] = v22;
                  }
                }
                break;
            }
          }
        }
      }
    }
  }
}


// Address: 0x27a9e90 | Name: _Z28MicroProfileDrawFloatTooltipjjjm
void __fastcall MicroProfileDrawFloatTooltip(uint32_t nX, uint32_t nY, uint32_t nToken, uint64_t nTime)
{
  uint32_t nAggregateFrames; // r12d
  __int64 v5; // r13
  __int64 v6; // rbp
  int v7; // ebx
  __int64 v8; // r14
  __int64 v9; // r8
  float v10; // xmm8_4
  int v11; // eax
  signed __int64 nTicks; // rax
  float v13; // xmm9_4
  uint64_t v14; // rax
  uint64_t v15; // rax
  float v16; // xmm10_4
  uint64_t v17; // rax
  float v18; // xmm11_4
  __int64 v19; // rax
  float v20; // xmm12_4
  uint64_t v21; // rax
  __int64 v22; // rax
  float v23; // xmm1_4
  uint64_t v24; // rax
  __int64 v25; // rax
  float v26; // xmm5_4
  uint64_t v27; // rax
  unsigned __int64 v28; // rax
  float v29; // xmm7_4
  __int64 v30; // rax
  float v31; // xmm0_4
  uint64_t v32; // rax
  uint64_t v33; // rax
  float v34; // xmm2_4
  __int64 v35; // rax
  float v36; // xmm3_4
  uint64_t v37; // rax
  float v38; // xmm4_4
  __int64 v39; // rax
  float v40; // xmm6_4
  __int64 v41; // r12
  float v42; // xmm0_4
  uint32_t v43; // eax
  __int64 v44; // rax
  uint32_t nNumStrings; // eax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  uint32_t v50; // eax
  __int64 v51; // rcx
  __int64 v52; // rax
  uint32_t v53; // eax
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rax
  uint32_t v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  uint32_t *p_nColor; // rax
  int v63; // r12d
  __int64 v64; // r13
  MicroProfileStringArray *v65; // rbx
  unsigned __int64 v66; // rax
  signed __int64 v67; // rbp
  unsigned __int64 i; // rdx
  const char *v69; // rsi
  unsigned __int64 v70; // rdi
  float v71; // [rsp+Ch] [rbp-149Ch]
  float v72; // [rsp+10h] [rbp-1498h]
  float v73; // [rsp+14h] [rbp-1494h]
  float v74; // [rsp+18h] [rbp-1490h]
  float v75; // [rsp+1Ch] [rbp-148Ch]
  float v76; // [rsp+20h] [rbp-1488h]
  float v77; // [rsp+24h] [rbp-1484h]
  float v78; // [rsp+28h] [rbp-1480h]
  float v79; // [rsp+2Ch] [rbp-147Ch]
  float v80; // [rsp+30h] [rbp-1478h]
  float v81; // [rsp+34h] [rbp-1474h]
  MicroProfileGroupInfo *v82; // [rsp+40h] [rbp-1468h]
  int v84; // [rsp+58h] [rbp-1450h]
  MicroProfileStringArray pArray; // [rsp+60h] [rbp-1448h] BYREF
  unsigned __int64 v86; // [rsp+1470h] [rbp-38h]

  v86 = __readfsqword(0x28u);
  nAggregateFrames = g_MicroProfile.nAggregateFrames;
  if ( !g_MicroProfile.nAggregateFrames )
    nAggregateFrames = 1;
  v5 = (unsigned __int16)nToken;
  v6 = (unsigned __int16)nToken;
  v7 = *(_DWORD *)((char *)&stru_2BC80.r_offset + (_QWORD)&g_MicroProfile + v6 * 16);
  if ( !v7 )
    v7 = 1;
  v8 = *((unsigned __int8 *)&stru_19878.r_offset + (_QWORD)&g_MicroProfile + (unsigned __int16)nToken);
  v9 = v8;
  v10 = 1000000000.0;
  if ( g_MicroProfile.GroupInfo[v8].Type == MicroProfileTokenType::MicroProfileTokenTypeGpu
    && g_MicroProfile.GPU.GetTicksPerSecond )
  {
    v11 = g_MicroProfile.GPU.GetTicksPerSecond();
    v9 = v8;
    v10 = (float)v11;
  }
  nTicks = g_MicroProfile.Frame[v6].nTicks;
  if ( nTicks < 0 )
  {
    v14 = (g_MicroProfile.Frame[v6].nTicks >> 1) | g_MicroProfile.Frame[v6].nTicks & 1;
    v13 = (float)(int)v14 + (float)(int)v14;
  }
  else
  {
    v13 = (float)(int)nTicks;
  }
  v15 = g_MicroProfile.Aggregate[v6].nTicks / nAggregateFrames;
  if ( (v15 & 0x8000000000000000LL) != 0LL )
    v16 = (float)(int)((v15 >> 1) | v15 & 1) + (float)(int)((v15 >> 1) | v15 & 1);
  else
    v16 = (float)(int)v15;
  v17 = g_MicroProfile.Aggregate[v6].nTicks / (unsigned int)v7;
  if ( (v17 & 0x8000000000000000LL) != 0LL )
    v18 = (float)(int)((v17 >> 1) | v17 & 1) + (float)(int)((v17 >> 1) | v17 & 1);
  else
    v18 = (float)(int)v17;
  v19 = g_MicroProfile.AggregateMax[v5];
  if ( v19 < 0 )
  {
    v21 = (g_MicroProfile.AggregateMax[v5] >> 1) | g_MicroProfile.AggregateMax[v5] & 1;
    v20 = (float)(int)v21 + (float)(int)v21;
  }
  else
  {
    v20 = (float)(int)v19;
  }
  v22 = g_MicroProfile.AggregateMin[v5];
  if ( v22 < 0 )
  {
    v24 = (g_MicroProfile.AggregateMin[v5] >> 1) | g_MicroProfile.AggregateMin[v5] & 1;
    v23 = (float)(int)v24 + (float)(int)v24;
  }
  else
  {
    v23 = (float)(int)v22;
  }
  v25 = g_MicroProfile.FrameExclusive[v5];
  if ( v25 < 0 )
  {
    v27 = (g_MicroProfile.FrameExclusive[v5] >> 1) | g_MicroProfile.FrameExclusive[v5] & 1;
    v26 = (float)(int)v27 + (float)(int)v27;
  }
  else
  {
    v26 = (float)(int)v25;
  }
  v28 = *(unsigned __int64 *)((char *)&stru_33C78.r_offset + (_QWORD)&g_MicroProfile + 8 * v5) / nAggregateFrames;
  if ( (v28 & 0x8000000000000000LL) != 0LL )
    v29 = (float)(int)((v28 >> 1) | v28 & 1) + (float)(int)((v28 >> 1) | v28 & 1);
  else
    v29 = (float)(int)v28;
  v30 = g_MicroProfile.AggregateMaxExclusive[v5];
  if ( v30 < 0 )
  {
    v32 = (g_MicroProfile.AggregateMaxExclusive[v5] >> 1) | g_MicroProfile.AggregateMaxExclusive[v5] & 1;
    v31 = (float)(int)v32 + (float)(int)v32;
  }
  else
  {
    v31 = (float)(int)v30;
  }
  v33 = g_MicroProfile.AggregateGroup[v8] / nAggregateFrames;
  if ( (v33 & 0x8000000000000000LL) != 0LL )
    v34 = (float)(int)((v33 >> 1) | v33 & 1) + (float)(int)((v33 >> 1) | v33 & 1);
  else
    v34 = (float)(int)v33;
  v35 = g_MicroProfile.AggregateGroupMax[v8];
  if ( v35 < 0 )
  {
    v37 = (g_MicroProfile.AggregateGroupMax[v8] >> 1) | g_MicroProfile.AggregateGroupMax[v8] & 1;
    v36 = (float)(int)v37 + (float)(int)v37;
  }
  else
  {
    v36 = (float)(int)v35;
  }
  v38 = 1000.0 / v10;
  v39 = g_MicroProfile.FrameGroup[v8];
  v84 = nAggregateFrames;
  if ( v39 < 0 )
    v40 = (float)(int)(((unsigned __int64)v39 >> 1) | v39 & 1) + (float)(int)(((unsigned __int64)v39 >> 1) | v39 & 1);
  else
    v40 = (float)(int)v39;
  v78 = v13 * v38;
  v76 = v16 * v38;
  v81 = v18 * v38;
  v73 = v20 * v38;
  v71 = v23 * v38;
  v77 = v26 * v38;
  v75 = v29 * v38;
  v74 = v31 * v38;
  v80 = v34 * v38;
  v79 = v36 * v38;
  v72 = v40 * v38;
  pArray.pBufferPos = pArray.Buffer;
  v82 = &g_MicroProfile.GroupInfo[v9];
  v41 = v5;
  pArray.nNumStrings = 1;
  pArray.ppStrings[0] = "Timer:";
  MicroProfileStringArrayFormat(&pArray, "%s", g_MicroProfile.TimerInfo[v5].pName);
  if ( nTime )
  {
    if ( (nTime & 0x8000000000000000LL) != 0LL )
      v42 = (float)(int)((nTime >> 1) | nTime & 1) + (float)(int)((nTime >> 1) | nTime & 1);
    else
      v42 = (float)(int)nTime;
    v44 = pArray.nNumStrings++;
    pArray.ppStrings[v44] = "Time:";
    MicroProfileStringArrayFormat(&pArray, "%6.3fms", (float)((float)(1000.0 / v10) * v42));
    nNumStrings = pArray.nNumStrings;
    v46 = pArray.nNumStrings + 1;
    pArray.ppStrings[pArray.nNumStrings] = (const char *)&uri_string;
    v43 = nNumStrings + 2;
    pArray.nNumStrings = v43;
    pArray.ppStrings[v46] = (const char *)&uri_string;
  }
  else
  {
    v43 = pArray.nNumStrings;
  }
  pArray.nNumStrings = v43 + 1;
  pArray.ppStrings[v43] = "Frame Time:";
  MicroProfileStringArrayFormat(&pArray, "%6.3fms", v78);
  v47 = pArray.nNumStrings++;
  pArray.ppStrings[v47] = "Average:";
  MicroProfileStringArrayFormat(&pArray, "%6.3fms", v76);
  v48 = pArray.nNumStrings++;
  pArray.ppStrings[v48] = "Max:";
  MicroProfileStringArrayFormat(&pArray, "%6.3fms", v73);
  v49 = pArray.nNumStrings++;
  pArray.ppStrings[v49] = "Min:";
  MicroProfileStringArrayFormat(&pArray, "%6.3fms", v71);
  v50 = pArray.nNumStrings;
  v51 = pArray.nNumStrings + 1;
  pArray.ppStrings[pArray.nNumStrings] = (const char *)&uri_string;
  pArray.ppStrings[v51] = (const char *)&uri_string;
  pArray.nNumStrings = v50 + 3;
  pArray.ppStrings[v50 + 2] = "Call Average:";
  MicroProfileStringArrayFormat(&pArray, "%6.3fms", v81);
  v52 = pArray.nNumStrings++;
  pArray.ppStrings[v52] = "Call Count:";
  MicroProfileStringArrayFormat(&pArray, "%6.2f", (double)v7 / (double)v84);
  v53 = pArray.nNumStrings;
  v54 = pArray.nNumStrings + 1;
  pArray.ppStrings[pArray.nNumStrings] = (const char *)&uri_string;
  pArray.ppStrings[v54] = (const char *)&uri_string;
  pArray.nNumStrings = v53 + 3;
  pArray.ppStrings[v53 + 2] = "Exclusive Frame Time:";
  MicroProfileStringArrayFormat(&pArray, "%6.3fms", v77);
  v55 = pArray.nNumStrings++;
  pArray.ppStrings[v55] = "Exclusive Average:";
  MicroProfileStringArrayFormat(&pArray, "%6.3fms", v75);
  v56 = pArray.nNumStrings++;
  pArray.ppStrings[v56] = "Exclusive Max:";
  MicroProfileStringArrayFormat(&pArray, "%6.3fms", v74);
  v57 = pArray.nNumStrings;
  v58 = pArray.nNumStrings + 1;
  pArray.ppStrings[pArray.nNumStrings] = (const char *)&uri_string;
  pArray.ppStrings[v58] = (const char *)&uri_string;
  pArray.nNumStrings = v57 + 3;
  pArray.ppStrings[v57 + 2] = "Group:";
  MicroProfileStringArrayFormat(&pArray, "%s", v82->pName);
  v59 = pArray.nNumStrings++;
  pArray.ppStrings[v59] = "Frame Time:";
  MicroProfileStringArrayFormat(&pArray, "%6.3f", v72);
  v60 = pArray.nNumStrings++;
  pArray.ppStrings[v60] = "Frame Average:";
  MicroProfileStringArrayFormat(&pArray, "%6.3f", v80);
  v61 = pArray.nNumStrings++;
  pArray.ppStrings[v61] = "Frame Max:";
  MicroProfileStringArrayFormat(&pArray, "%6.3f", v79);
  MicroProfileToolTipMeta(&pArray);
  MicroProfileToolTipLabel(&pArray);
  MicroProfileDrawFloatWindow(
    nX,
    nY + 20,
    pArray.ppStrings,
    pArray.nNumStrings,
    g_MicroProfile.TimerInfo[v41].nColor,
    0);
  if ( g_MicroProfileUI.nMouseLeftMod )
  {
    p_nColor = &g_MicroProfile.TimerInfo[v41].nColor;
    v63 = g_MicroProfileUI.LockedToolTipFront - 3 * ((g_MicroProfileUI.LockedToolTipFront + 2) / 3) + 2;
    g_MicroProfileUI.nLockedToolTipColor[v63] = *p_nColor;
    v64 = v63;
    v65 = &g_MicroProfileUI.LockedToolTips[v64];
    memcpy(v65, &pArray, 0x400u);
    memcpy(
      g_MicroProfileUI.LockedToolTips[v64].Buffer,
      pArray.Buffer,
      sizeof(g_MicroProfileUI.LockedToolTips[v64].Buffer));
    v66 = pArray.nNumStrings;
    v67 = g_MicroProfileUI.LockedToolTips[v64].Buffer - pArray.Buffer;
    for ( i = 0; i != 128; i += 2LL )
    {
      if ( i < v66 )
      {
        v69 = pArray.ppStrings[i];
        if ( v69 >= pArray.Buffer && v69 < (const char *)&pArray.pBufferPos )
          v65->ppStrings[i] += v67;
      }
      if ( i + 1 < v66 )
      {
        v70 = *(_QWORD *)&pArray.Buffer[8 * i - 1016];
        if ( v70 >= (unsigned __int64)pArray.Buffer && v70 < (unsigned __int64)&pArray.pBufferPos )
          v65->ppStrings[i + 1] += v67;
      }
    }
    g_MicroProfileUI.LockedToolTips[v64].nNumStrings = v66;
    g_MicroProfileUI.LockedToolTipFront = v63;
  }
}


// Address: 0x27aa710 | Name: _Z26MicroProfileGetGpuTickSyncll
int64_t __fastcall MicroProfileGetGpuTickSync(int64_t nTickCpu, int64_t nTickGpu)
{
  int nTickReferenceCpu; // ecx
  int nTickReferenceGpu; // eax
  double v4; // xmm0_8

  nTickReferenceCpu = g_MicroProfileUI.nTickReferenceCpu;
  if ( g_MicroProfileUI.nTickReferenceCpu )
  {
    nTickReferenceGpu = g_MicroProfileUI.nTickReferenceGpu;
    if ( g_MicroProfileUI.nTickReferenceGpu )
    {
      if ( g_MicroProfile.GPU.GetTicksPerSecond )
      {
        v4 = (double)(int)g_MicroProfile.GPU.GetTicksPerSecond();
        nTickReferenceCpu = g_MicroProfileUI.nTickReferenceCpu;
        nTickReferenceGpu = g_MicroProfileUI.nTickReferenceGpu;
      }
      else
      {
        v4 = 1000000000.0;
      }
      return (unsigned int)(int)((double)nTickReferenceGpu
                               + v4 / 1000000000.0 * (double)((int)nTickCpu - nTickReferenceCpu));
    }
  }
  return nTickGpu;
}


// Address: 0x27aa780 | Name: _Z18MicroProfileZoomToll21MicroProfileTokenType
void __fastcall MicroProfileZoomTo(int64_t nTickStart, int64_t nTickEnd, MicroProfileTokenType eToken)
{
  unsigned __int64 v3; // rax
  __int64 v4; // r12
  float v5; // xmm3_4
  int64_t nFrameStartGpu; // r15
  int nTickReferenceCpu; // ecx
  int nTickReferenceGpu; // eax
  double v9; // xmm0_8

  v3 = 152LL * g_MicroProfile.nFrameCurrent;
  v4 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v3);
  v5 = 1000000000.0;
  if ( eToken == MicroProfileTokenType::MicroProfileTokenTypeGpu )
  {
    nFrameStartGpu = g_MicroProfile.Frames[v3 / 0x98].nFrameStartGpu;
    nTickReferenceCpu = g_MicroProfileUI.nTickReferenceCpu;
    if ( g_MicroProfileUI.nTickReferenceCpu )
    {
      nTickReferenceGpu = g_MicroProfileUI.nTickReferenceGpu;
      if ( g_MicroProfileUI.nTickReferenceGpu )
      {
        if ( g_MicroProfile.GPU.GetTicksPerSecond )
        {
          v5 = 1000000000.0;
          v9 = (double)(int)g_MicroProfile.GPU.GetTicksPerSecond();
          nTickReferenceCpu = g_MicroProfileUI.nTickReferenceCpu;
          nTickReferenceGpu = g_MicroProfileUI.nTickReferenceGpu;
        }
        else
        {
          v9 = 1000000000.0;
        }
        nFrameStartGpu = (unsigned int)(int)((double)nTickReferenceGpu
                                           + v9 / 1000000000.0 * (double)((int)v4 - nTickReferenceCpu));
      }
    }
    if ( g_MicroProfile.GPU.GetTicksPerSecond )
      v5 = (float)(int)g_MicroProfile.GPU.GetTicksPerSecond();
  }
  else
  {
    nFrameStartGpu = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v3);
  }
  g_MicroProfileUI.fDetailedOffsetTarget = (float)(int)((nTickStart - nFrameStartGpu) << 16 >> 16)
                                         * (float)(1000.0 / v5);
  g_MicroProfileUI.fDetailedRangeTarget = fmaxf(
                                            (float)(int)((nTickEnd - nTickStart) << 16 >> 16) * (float)(1000.0 / v5),
                                            0.0099999998);
}


// Address: 0x27aa8b0 | Name: _Z18MicroProfileCenterl
void __fastcall MicroProfileCenter(int64_t nTickCenter)
{
  g_MicroProfileUI.fDetailedOffset = (float)(g_MicroProfileUI.fDetailedRange * -0.5)
                                   + (float)((float)(int)((signed __int64)((nTickCenter
                                                                          - *(unsigned __int64 *)((char *)&stru_89B68.r_offset
                                                                                                + (_QWORD)&g_MicroProfile
                                                                                                + 152
                                                                                                * g_MicroProfile.nFrameCurrent)) << 16) >> 16)
                                           * 0.000001);
  g_MicroProfileUI.fDetailedOffsetTarget = g_MicroProfileUI.fDetailedOffset;
}


// Address: 0x27aa910 | Name: _Z41MicroProfileDrawDetailedContextSwitchBarsjjjjlj
// local variable allocation has failed, the output may be wrong!
void __fastcall MicroProfileDrawDetailedContextSwitchBars(
        uint32_t nY,
        uint32_t nThreadId,
        uint32_t nContextSwitchStart,
        uint32_t nContextSwitchEnd,
        int64_t nBaseTicks,
        uint32_t nBaseY)
{
  float nMouseY; // xmm3_4
  float v7; // xmm2_4
  __int64 v8; // rdx
  uint32_t v9; // r14d
  int64_t v10; // rbx
  __int64 v11; // rdi
  uint32_t v12; // ebp
  MicroProfileThreadIdType nThreadIn; // r9d
  __int64 v14; // rdx
  int64_t v15; // rdx
  float v16; // xmm0_4
  float v17; // xmm1_4
  __int64 v18; // r15
  signed __int8 v19; // r8
  float v20; // xmm0_4
  float v21; // xmm1_4
  uint32_t *p_nHoverColor; // rdi
  uint32_t v23; // r13d
  unsigned int v24; // ebx
  float v25; // [rsp+Ch] [rbp-6Ch]
  uint32_t v26; // [rsp+10h] [rbp-68h]
  uint32_t v27; // [rsp+14h] [rbp-64h]
  int v28; // [rsp+18h] [rbp-60h]
  unsigned int v29; // [rsp+20h] [rbp-58h]
  float nMouseX; // [rsp+24h] [rbp-54h]
  unsigned int v31; // [rsp+2Ch] [rbp-4Ch]
  float v32; // [rsp+30h] [rbp-48h]
  float v33; // [rsp+38h] [rbp-40h]
  float v34; // [rsp+3Ch] [rbp-3Ch]

  if ( nContextSwitchStart != nContextSwitchEnd )
  {
    nMouseX = (float)(int)g_MicroProfileUI.nMouseX;
    nMouseY = (float)(int)g_MicroProfileUI.nMouseY;
    v34 = (float)(int)g_MicroProfileUI.nWidth / g_MicroProfileUI.fDetailedRange;
    v7 = (float)(int)nY + 7.0;
    v33 = (float)(int)nBaseY;
    v31 = (int)(float)(int)nY;
    v32 = (float)(int)nY;
    v29 = (int)(float)((float)(int)nY + 0.5);
    v8 = nContextSwitchStart;
    v9 = -1;
    v10 = -1;
    v28 = -1;
    v25 = (float)(int)g_MicroProfileUI.nMouseY;
    v27 = nContextSwitchEnd;
    v26 = nThreadId;
    while ( 1 )
    {
      v11 = *(_QWORD *)&nContextSwitchStart;
      v12 = *(_DWORD *)((char *)&stru_9CBD0.r_offset + (_QWORD)&g_MicroProfile + 24 * *(_QWORD *)&nContextSwitchStart);
      nThreadIn = g_MicroProfile.ContextSwitch[*(_QWORD *)&nContextSwitchStart].nThreadIn;
      v14 = *((_QWORD *)&g_MicroProfile.ContextSwitch[*(_QWORD *)&nContextSwitchStart] + 2);
      if ( v10 != -1 )
        break;
      v18 = -1;
      if ( nThreadIn != nThreadId )
        goto LABEL_17;
      v18 = v14 << 8 >> 8;
LABEL_22:
      v10 = v18;
      v9 = v12;
      *(_QWORD *)&nContextSwitchStart = 0;
      if ( !nContextSwitchEnd )
        return;
    }
    if ( v12 != nThreadId )
    {
      v12 = v9;
      v18 = v10;
      goto LABEL_22;
    }
    v15 = v14 << 8 >> 8;
    v16 = (float)(int)((v10 - nBaseTicks) << 16 >> 16) * 0.000001;
    v17 = (float)(int)((v15 - nBaseTicks) << 16 >> 16) * 0.000001;
    v18 = -1;
    if ( v17 >= v16 )
    {
      v19 = *((_BYTE *)&g_MicroProfile.ContextSwitch[v11] + 12);
      v20 = v16 * v34;
      v21 = v17 * v34;
      p_nHoverColor = &g_nMicroProfileContextSwitchThreadColors[v19 % 16];
      if ( nMouseY > v33 && v7 >= nMouseY && nMouseY >= v32 && fmaxf(v20 - nMouseX, nMouseX - v21) < 0.5 )
      {
        g_MicroProfileUI.nRangeBegin = v10;
        g_MicroProfileUI.nRangeEnd = v15;
        g_MicroProfile.nContextSwitchHoverTickIn = v10;
        g_MicroProfile.nContextSwitchHoverTickOut = v15;
        g_MicroProfile.nContextSwitchHoverThread = nThreadId;
        g_MicroProfile.nContextSwitchHoverThreadBefore = v9;
        g_MicroProfile.nContextSwitchHoverThreadAfter = nThreadIn;
        g_MicroProfile.nContextSwitchHoverCpuNext = v19;
        p_nHoverColor = &g_MicroProfileUI.nHoverColor;
      }
      if ( v19 == g_MicroProfile.nContextSwitchHoverCpu )
        p_nHoverColor = &g_MicroProfileUI.nHoverColorShared;
      v23 = *p_nHoverColor;
      if ( (int)(float)(v21 - v20) )
      {
        (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, uint32_t))gProfileRenderer->_vptr$Renderer
         + 3))(
          gProfileRenderer,
          (unsigned int)(int)v20,
          v31,
          (unsigned int)(int)v21,
          (unsigned int)(int)v7,
          g_MicroProfileUI.nOpacityForeground | v23,
          g_MicroProfileUI.nOpacityForeground | v23);
      }
      else
      {
        v24 = (int)floorf((float)((float)(v20 + v21) * 0.5) + 0.5);
        if ( v28 != v24 )
        {
          (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, uint32_t))gProfileRenderer->_vptr$Renderer
           + 3))(
            gProfileRenderer,
            v24,
            v29,
            v24 + 1,
            (unsigned int)(int)(float)(v7 + 0.5),
            g_MicroProfileUI.nOpacityForeground | v23,
            g_MicroProfileUI.nOpacityForeground | v23);
          v28 = v24;
        }
      }
      v12 = v9;
      nContextSwitchEnd = v27;
      nThreadId = v26;
      nMouseY = v25;
      goto LABEL_22;
    }
LABEL_17:
    v12 = v9;
    goto LABEL_22;
  }
}


// Address: 0x27aac70 | Name: _Z28MicroProfileDrawLineVerticaliiij
void __fastcall MicroProfileDrawLineVertical(int nX, int nTop, int nBottom, uint32_t nColor)
{
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)nX,
    (unsigned int)nTop,
    (unsigned int)(nX + 1),
    (unsigned int)nBottom,
    nColor);
}


// Address: 0x27aaca0 | Name: _Z29MicroProfileWriteThreadHeaderjiPKcS0_
void __fastcall MicroProfileWriteThreadHeader(
        uint32_t nY,
        MicroProfileThreadIdType ThreadId,
        const char *pNamedThread,
        const char *pThreadModule)
{
  const char *v4; // r8
  unsigned int v5; // ebx
  char v6[520]; // [rsp+0h] [rbp-228h] BYREF
  unsigned __int64 v7; // [rsp+208h] [rbp-20h]

  v7 = __readfsqword(0x28u);
  v4 = (const char *)&uri_string;
  if ( pNamedThread )
    v4 = pNamedThread;
  if ( pThreadModule )
    snprintf(v6, 0x1FFu, "%04x: %s [%s]", ThreadId, v4, pThreadModule);
  else
    snprintf(v6, 0x1FFu, "%04x: %s", ThreadId, v4);
  v5 = strlen(v6);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    10,
    nY,
    6 * v5 + 12,
    nY + 9,
    2289530743LL,
    -2005436553);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    10,
    nY,
    0xFFFFFF,
    v6,
    v5,
    5,
    8);
}


// Address: 0x27aada0 | Name: _Z30MicroProfileWriteProcessHeaderjj
uint32_t __fastcall MicroProfileWriteProcessHeader(uint32_t nY, uint32_t nProcessId)
{
  unsigned int v2; // ebp
  char v4[512]; // [rsp+0h] [rbp-228h] BYREF
  unsigned __int64 v5; // [rsp+200h] [rbp-28h]

  v5 = __readfsqword(0x28u);
  snprintf(v4, 0x1FFu, "* %04x", nProcessId);
  v2 = strlen(v4);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    0,
    nY + 9,
    6 * v2 + 2,
    nY + 18,
    2289530743LL,
    -2005436553);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    0,
    nY + 9,
    0xFFFFFF,
    v4,
    v2,
    5,
    8);
  return nY + 18;
}


// Address: 0x27aae70 | Name: _Z25MicroProfileGetFrameRangelliPjS_
void __fastcall MicroProfileGetFrameRange(
        int64_t nTicks,
        int64_t nTicksEnd,
        int32_t nLogIndex,
        uint32_t *nFrameBegin,
        uint32_t *nFrameEnd)
{
  MicroProfileThreadLog *v5; // rax
  bool v6; // r10
  uint32_t a; // r14d
  unsigned int v8; // ebx
  __int16 nFrameCurrent; // ax
  uint32_t v10; // r12d
  int v11; // ebp
  uint32_t v12; // r8d
  __int64 v13; // r13
  uint32_t v14; // r9d
  MicroProfileFrameState *p_nFrameStartGpu; // rcx
  __int64 v17; // rax
  MicroProfileFrameState *v18; // rcx

  if ( nLogIndex < 0 )
  {
    v6 = 0;
    a = 0;
  }
  else
  {
    v5 = g_MicroProfile.Pool[nLogIndex];
    v6 = v5->nGpu != 0;
    a = v5->nPut.__a_;
  }
  v8 = 1;
  nFrameCurrent = g_MicroProfile.nFrameCurrent;
  v10 = g_MicroProfile.nFrameCurrent;
  while ( 1 )
  {
    v11 = nFrameCurrent & 0x1FF;
    if ( nLogIndex < 0 )
    {
      v13 = nFrameCurrent & 0x1FF;
      goto LABEL_12;
    }
    v12 = g_MicroProfile.Frames[v10].nLogStart[nLogIndex];
    v13 = nFrameCurrent & 0x1FF;
    v14 = g_MicroProfile.Frames[v13].nLogStart[nLogIndex];
    if ( v14 <= v12 )
    {
      if ( a >= v12 )
        goto LABEL_12;
    }
    else if ( a < v12 )
    {
      goto LABEL_18;
    }
    if ( a >= v14 )
      goto LABEL_18;
LABEL_12:
    p_nFrameStartGpu = &g_MicroProfile.Frames[v13];
    if ( v6 )
      p_nFrameStartGpu = (MicroProfileFrameState *)&g_MicroProfile.Frames[v13].nFrameStartGpu;
    if ( p_nFrameStartGpu->nFrameStartCpu <= nTicks )
      break;
    --nFrameCurrent;
    v10 = v11;
    if ( v8++ >= 0x1FD )
      goto LABEL_18;
  }
  v10 = nFrameCurrent & 0x1FF;
LABEL_18:
  LODWORD(v17) = v10;
  while ( (_DWORD)v17 != g_MicroProfile.nFrameCurrent )
  {
    v17 = ((_WORD)v17 + 1) & 0x1FF;
    v18 = &g_MicroProfile.Frames[v17];
    if ( v6 )
      v18 = (MicroProfileFrameState *)&g_MicroProfile.Frames[v17].nFrameStartGpu;
    if ( v18->nFrameStartCpu >= nTicksEnd )
      goto LABEL_25;
  }
  LODWORD(v17) = g_MicroProfile.nFrameCurrent;
LABEL_25:
  *nFrameBegin = v10;
  *nFrameEnd = v17;
}


// Address: 0x27aaff0 | Name: _Z28MicroProfileDrawDetailedBarsjjii
// local variable allocation has failed, the output may be wrong!
void __fastcall MicroProfileDrawDetailedBars(uint32_t nWidth, uint32_t nHeight, int nBaseY, int nSelectedFrame)
{
  __int64 nFrameCurrent; // rax
  int64_t v5; // rbx
  int v6; // ebp
  float v7; // xmm1_4
  __int64 v8; // r12
  int v9; // eax
  int64_t v10; // rbx
  int nTickReferenceCpu; // ecx
  int nTickReferenceGpu; // eax
  double v13; // xmm0_8
  float v14; // xmm2_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  __int64 v17; // r9
  int v18; // eax
  signed __int64 v19; // r9
  unsigned int v20; // esi
  __int16 v21; // dx
  __int64 v22; // rbp
  int64_t v23; // rax
  __int64 v25; // rbx
  __int64 v26; // rsi
  float v27; // xmm0_4
  float v28; // xmm1_4
  unsigned int v29; // eax
  float v30; // xmm1_4
  unsigned int v31; // ebp
  int v32; // ebx
  __int64 v33; // rax
  uint32_t v34; // r14d
  int v35; // edx
  int v36; // edx
  char v37; // si
  __int64 v38; // rdx
  uint64_t *p_nGroupMask; // rdi
  __int64 v40; // r15
  MicroProfileThreadLog *v41; // rax
  MicroProfileThreadIdType nThreadId; // r14d
  uint32_t v43; // r10d
  int64_t v44; // rcx
  signed __int64 v45; // rcx
  uint64_t v46; // rax
  MicroProfileThreadLog *v47; // rcx
  unsigned __int64 v48; // rdx
  int64_t v49; // r9
  uint32_t a; // r11d
  uint32_t v51; // ecx
  unsigned int v52; // ebp
  __int16 v53; // bx
  uint32_t v54; // r13d
  __int64 v55; // rax
  __int64 v56; // r12
  uint32_t v57; // r15d
  int64_t *p_nFrameStartGpu; // rcx
  int v59; // esi
  __int64 v60; // rax
  int64_t *v61; // rcx
  uint32_t v62; // ebx
  MicroProfileThreadLog *v63; // rax
  uint32_t v64; // ebp
  bool v65; // cc
  unsigned int v66; // r12d
  unsigned int v67; // r15d
  MicroProfileThreadLog *v68; // r8
  unsigned __int64 v69; // r13
  unsigned __int64 v70; // rbx
  __int64 v71; // rbp
  int64_t v72; // rsi
  MicroProfileLogEntry *Log; // r14
  MicroProfileLogEntry v74; // r12
  __int64 v75; // rax
  unsigned __int64 v76; // r9
  MicroProfileLogEntry v77; // r11
  __int64 v78; // rcx
  uint64_t v79; // rdi
  uint32_t nHoverColorShared; // edx
  char *pName; // rsi
  size_t nNameLen; // rax
  MicroProfileLogEntry v83; // rdi
  MicroProfileLogEntry v84; // rcx
  const char *v85; // rbx
  MicroProfileLogEntry *v86; // r14
  bool v87; // di
  __int64 v88; // rcx
  float v89; // xmm5_4
  float v90; // xmm0_4
  float v91; // xmm4_4
  float v92; // xmm6_4
  bool v93; // bl
  uint32_t v94; // ecx
  unsigned int v95; // r10d
  __int16 v96; // dx
  unsigned int v97; // eax
  unsigned int v98; // ebx
  float v99; // xmm0_4
  int v100; // eax
  __int64 v101; // r9
  __int64 v102; // rsi
  __int64 v103; // rdx
  int64_t nRangeBegin; // rax
  __int64 v105; // rsi
  int64_t nRangeEnd; // rcx
  float v107; // xmm1_4
  unsigned int v108; // ebx
  float v109; // xmm0_4
  float v110; // xmm1_4
  unsigned int v111; // ebx
  unsigned int v112; // ebx
  float v113; // xmm0_4
  unsigned int v114; // ebx
  int64_t nRangeBeginGpu; // rbp
  int64_t nRangeEndGpu; // rbx
  __int64 v117; // rdx
  int64_t v118; // r14
  int v119; // ecx
  int v120; // eax
  __int64 v121; // r14
  double v122; // xmm0_8
  float v123; // xmm0_4
  float v124; // [rsp+1Ch] [rbp-9DCh]
  uint32_t nHoverColor; // [rsp+1Ch] [rbp-9DCh]
  float v126; // [rsp+1Ch] [rbp-9DCh]
  float x; // [rsp+20h] [rbp-9D8h]
  float xa; // [rsp+20h] [rbp-9D8h]
  uint32_t xb; // [rsp+20h] [rbp-9D8h]
  __int64 xc; // [rsp+20h] [rbp-9D8h]
  float xd; // [rsp+20h] [rbp-9D8h]
  float xe; // [rsp+20h] [rbp-9D8h]
  float v133; // [rsp+28h] [rbp-9D0h]
  float v134; // [rsp+28h] [rbp-9D0h]
  unsigned int v135; // [rsp+28h] [rbp-9D0h]
  float v136; // [rsp+28h] [rbp-9D0h]
  float v137; // [rsp+28h] [rbp-9D0h]
  float v138; // [rsp+34h] [rbp-9C4h]
  float v139; // [rsp+34h] [rbp-9C4h]
  float v140; // [rsp+38h] [rbp-9C0h]
  __int64 v141; // [rsp+38h] [rbp-9C0h]
  float v142; // [rsp+38h] [rbp-9C0h]
  uint32_t v143[2]; // [rsp+40h] [rbp-9B8h]
  float v144; // [rsp+4Ch] [rbp-9ACh]
  float v145; // [rsp+4Ch] [rbp-9ACh]
  MicroProfileThreadLog *v146; // [rsp+50h] [rbp-9A8h]
  int v147; // [rsp+5Ch] [rbp-99Ch]
  float v148; // [rsp+5Ch] [rbp-99Ch]
  int64_t v149; // [rsp+60h] [rbp-998h]
  uint32_t nGpu; // [rsp+6Ch] [rbp-98Ch]
  float v151; // [rsp+70h] [rbp-988h]
  unsigned __int64 v152; // [rsp+70h] [rbp-988h]
  int64_t nFrameStartGpu; // [rsp+78h] [rbp-980h]
  int64_t v154; // [rsp+78h] [rbp-980h]
  uint64_t v155; // [rsp+80h] [rbp-978h]
  int64_t v156; // [rsp+88h] [rbp-970h]
  MicroProfileLogEntry v157; // [rsp+90h] [rbp-968h]
  unsigned int v158; // [rsp+90h] [rbp-968h]
  MicroProfileLogEntry v159; // [rsp+90h] [rbp-968h]
  float fDetailedOffset; // [rsp+98h] [rbp-960h]
  uint32_t v161; // [rsp+9Ch] [rbp-95Ch]
  float v162; // [rsp+A0h] [rbp-958h]
  float v163; // [rsp+A4h] [rbp-954h]
  MicroProfileLogEntry *v165; // [rsp+B0h] [rbp-948h]
  float v166; // [rsp+B8h] [rbp-940h]
  uint64_t v167; // [rsp+B8h] [rbp-940h]
  __int128 v168; // [rsp+C0h] [rbp-938h]
  signed __int64 v169; // [rsp+D0h] [rbp-928h]
  int64_t *pDisplayMouseOver; // [rsp+D8h] [rbp-920h]
  __int64 v171; // [rsp+E0h] [rbp-918h]
  int64_t v172; // [rsp+E8h] [rbp-910h]
  __int64 v173; // [rsp+F0h] [rbp-908h]
  uint32_t nContextSwitchEnd; // [rsp+F8h] [rbp-900h]
  float v175; // [rsp+FCh] [rbp-8FCh]
  float nMouseY; // [rsp+100h] [rbp-8F8h]
  float nMouseX; // [rsp+104h] [rbp-8F4h]
  signed __int64 v178; // [rsp+108h] [rbp-8F0h]
  __int64 v179; // [rsp+110h] [rbp-8E8h]
  __int64 v180; // [rsp+118h] [rbp-8E0h]
  signed __int64 v181; // [rsp+120h] [rbp-8D8h]
  __int64 v182; // [rsp+128h] [rbp-8D0h]
  size_t v183; // [rsp+130h] [rbp-8C8h]
  char *v184; // [rsp+138h] [rbp-8C0h]
  _OWORD v185[8]; // [rsp+140h] [rbp-8B8h] BYREF
  MicroProfileThreadInfo __last[2]; // [rsp+1C0h] [rbp-838h] BYREF
  __int128 v187; // [rsp+1D0h] [rbp-828h]
  __int128 v188; // [rsp+1E0h] [rbp-818h]
  __int128 v189; // [rsp+1F0h] [rbp-808h]
  unsigned __int64 v190; // [rsp+9C0h] [rbp-38h]

  v180 = *(_QWORD *)&nSelectedFrame;
  *(_QWORD *)v143 = *(_QWORD *)&nBaseY;
  v190 = __readfsqword(0x28u);
  v147 = g_MicroProfileUI.nOffsetY[2];
  *(_OWORD *)&g_MicroProfileUI.nRangeBeginIndex = 0;
  *(_OWORD *)&g_MicroProfileUI.nRangeBeginGpu = 0;
  *(_OWORD *)&g_MicroProfileUI.nRangeBegin = 0;
  nFrameCurrent = g_MicroProfile.nFrameCurrent;
  v5 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + nFrameCurrent * 152);
  nFrameStartGpu = g_MicroProfile.Frames[nFrameCurrent].nFrameStartGpu;
  if ( g_MicroProfile.GPU.GetTicksPerSecond )
  {
    v6 = g_MicroProfile.GPU.GetTicksPerSecond();
    if ( !g_MicroProfile.nRunning )
    {
LABEL_3:
      if ( g_MicroProfileUI.nTickReferenceCpu < v5 )
      {
        __last[0] = 0;
        *(_QWORD *)&v185[0] = 0;
        if ( g_MicroProfile.GPU.GetTickReference )
        {
          if ( g_MicroProfile.GPU.GetTickReference((int64_t *)__last, (int64_t *)v185) )
          {
            g_MicroProfileUI.nTickReferenceCpu = (int64_t)__last[0];
            g_MicroProfileUI.nTickReferenceGpu = *(_QWORD *)&v185[0];
          }
        }
      }
    }
  }
  else
  {
    v6 = 1000000000;
    if ( !g_MicroProfile.nRunning )
      goto LABEL_3;
  }
  x = g_MicroProfileUI.fDetailedRange;
  fDetailedOffset = g_MicroProfileUI.fDetailedOffset;
  v7 = 0.001 * g_MicroProfileUI.fDetailedOffset;
  v8 = (unsigned int)(int)(float)(1000000000.0 * (float)(0.001 * g_MicroProfileUI.fDetailedOffset));
  if ( g_MicroProfile.GPU.GetTicksPerSecond )
  {
    v133 = 0.001 * g_MicroProfileUI.fDetailedOffset;
    v9 = g_MicroProfile.GPU.GetTicksPerSecond();
    v7 = v133;
  }
  else
  {
    v9 = 1000000000;
  }
  v154 = (unsigned int)(int)(float)(v7 * (float)v9) + nFrameStartGpu;
  v10 = v8 + v5;
  nTickReferenceCpu = g_MicroProfileUI.nTickReferenceCpu;
  v149 = v10;
  if ( g_MicroProfileUI.nTickReferenceCpu )
  {
    nTickReferenceGpu = g_MicroProfileUI.nTickReferenceGpu;
    if ( g_MicroProfileUI.nTickReferenceGpu )
    {
      if ( g_MicroProfile.GPU.GetTicksPerSecond )
      {
        v13 = (double)(int)g_MicroProfile.GPU.GetTicksPerSecond();
        nTickReferenceCpu = g_MicroProfileUI.nTickReferenceCpu;
        nTickReferenceGpu = g_MicroProfileUI.nTickReferenceGpu;
      }
      else
      {
        v13 = 1000000000.0;
      }
      v154 = (unsigned int)(int)((double)nTickReferenceGpu + v13 / 1000000000.0 * (double)((int)v10 - nTickReferenceCpu));
    }
  }
  v14 = (float)v6;
  v15 = 0.001 * x;
  v16 = 1000000000.0 * (float)(0.001 * x);
  v17 = (unsigned int)(int)v16;
  if ( g_MicroProfile.GPU.GetTicksPerSecond )
  {
    v18 = g_MicroProfile.GPU.GetTicksPerSecond();
    v14 = (float)v6;
    v15 = 0.001 * x;
    v17 = (unsigned int)(int)v16;
  }
  else
  {
    v18 = 1000000000;
  }
  v162 = 1000.0 / v14;
  v19 = v10 + v17;
  v169 = (unsigned int)(int)(float)(v15 * (float)v18);
  v20 = 1;
  v21 = g_MicroProfile.nFrameCurrent;
  do
  {
    v22 = v21 & 0x1FF;
    v23 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * v22);
    if ( v23 <= v10 )
      break;
    --v21;
  }
  while ( v20++ < 0x1FD );
  v169 += v154;
  LODWORD(v25) = v22;
  while ( (_DWORD)v25 != g_MicroProfile.nFrameCurrent )
  {
    v25 = ((_WORD)v25 + 1) & 0x1FF;
    if ( *(signed __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * v25) >= v19 )
      goto LABEL_28;
  }
  LODWORD(v25) = g_MicroProfile.nFrameCurrent;
LABEL_28:
  v181 = v19;
  v124 = (float)(int)v8 * 0.000001;
  v138 = (float)(int)nWidth / x;
  if ( (_DWORD)v22 != (_DWORD)v25 )
  {
    while ( 1 )
    {
      v26 = (unsigned int)(int)(float)((float)((float)(int)((v23 - v149) << 16 >> 16) * 0.000001) * v138);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, uint32_t *, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        v26,
        *(uint32_t **)v143,
        (unsigned int)(v26 + 1),
        v143[0] + nHeight);
      LODWORD(v22) = ((_WORD)v22 + 1) & 0x1FF;
      if ( (_DWORD)v22 == (_DWORD)v25 )
        break;
      v23 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * (unsigned int)v22);
    }
  }
  v166 = x + v124;
  v27 = log10f(x);
  v28 = floorf((float)(v27 + -1.0) + (float)(v27 + -1.0)) * 0.5;
  v140 = powf(10.0, v28);
  v134 = floorf((float)(1.0 / v140) * v124);
  v189 = 0;
  v188 = 0;
  v187 = 0;
  *(_OWORD *)&__last[0].nProcessId = 0;
  if ( v140 <= 1000.0 && v140 >= 0.005 )
  {
    if ( v140 >= 1.0 )
      sprintf((char *)__last, "%.3gms");
    else
      sprintf((char *)__last, "%.2fms");
  }
  v29 = strlen((const char *)__last);
  v30 = v140 * v134;
  if ( v166 > (float)(v140 * v134) )
  {
    v31 = v29;
    v32 = (int)v134;
    v151 = (float)((float)(v138 * v140) - (float)(int)(6 * v29)) * 0.5;
    do
    {
      xa = v140 + v30;
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)(float)((float)(v30 - v124) * v138),
        v143[0],
        (unsigned int)(int)(float)((float)((float)((float)(v140 + v30) - v124) * v138) + 1.0),
        v143[0] + nHeight);
      if ( v31 )
        (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, MicroProfileThreadInfo *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
         + 2))(
          gProfileRenderer,
          (unsigned int)(int)(float)((float)((float)(v30 - v124) * v138) + v151),
          v143[0],
          (unsigned int)&unk_808080 | g_MicroProfileUI.nOpacityForeground,
          __last,
          v31,
          5,
          8);
      ++v32;
      v30 = v140 + v30;
    }
    while ( v166 > xa );
  }
  pDisplayMouseOver = (int64_t *)g_MicroProfileUI.pDisplayMouseOver;
  if ( g_MicroProfileUI.pDisplayMouseOver )
    v33 = *((_WORD *)g_MicroProfileUI.pDisplayMouseOver + 3) & 0x1FFF;
  else
    v33 = 0;
  v179 = v33;
  v34 = v143[0];
  v35 = 10;
  if ( byte_2CDCA3C )
    v35 = -10;
  v36 = dword_2870E00 + v35;
  dword_2870E00 = v36;
  v37 = 1;
  if ( v36 <= 244 )
  {
    if ( v36 > 99 )
      goto LABEL_51;
    v37 = 0;
  }
  byte_2CDCA3C = v37;
LABEL_51:
  v161 = v143[0] + 9;
  g_MicroProfileUI.nHoverColor = (v36 << 24) | (v36 << 8) | v36 | (v36 << 16);
  v38 = (v36 >> 2) | (v36 >> 2 << 16) | (v36 >> 2 << 24) | (unsigned int)(v36 >> 2 << 8);
  g_MicroProfileUI.nHoverColorShared = v38;
  memset(&v185[1], 0, 112);
  g_MicroProfile.nContextSwitchHoverCpuNext = -1;
  *(_OWORD *)((char *)&g_MicroProfile.nContextSwitchHoverTickOut + 4) = -1;
  *(_OWORD *)&g_MicroProfile.nContextSwitchHoverTickIn = -1;
  LOBYTE(v38) = g_MicroProfile.bContextSwitchRunning;
  nContextSwitchEnd = -!g_MicroProfile.bContextSwitchRunning;
  p_nGroupMask = &g_MicroProfile.nGroupMask;
  if ( !g_MicroProfile.nAllGroupsWanted )
    p_nGroupMask = &g_MicroProfile.nActiveGroupWanted;
  v185[0] = 0;
  v167 = *p_nGroupMask;
  if ( !g_MicroProfile.bContextSwitchNoBars || (v156 = 0, v155 = 0, v165 = 0, !g_MicroProfile.bContextSwitchRunning) )
  {
    nMouseX = (float)(int)g_MicroProfileUI.nMouseX;
    nMouseY = (float)(int)g_MicroProfileUI.nMouseY;
    v38 = v161 - v147;
    xb = v161 - v147;
    v175 = (float)(int)v143[0];
    v40 = 0;
    v165 = 0;
    v155 = 0;
    v156 = 0;
    while ( 1 )
    {
      v41 = g_MicroProfile.Pool[v40];
      if ( !v41 )
        goto LABEL_162;
      nThreadId = v41->nThreadId;
      v43 = 0;
      v163 = 1000.0 / v14;
      nGpu = v41->nGpu;
      if ( !nGpu )
        v163 = 0.000001;
      v44 = v149;
      if ( nGpu )
        v44 = v154;
      v172 = v44;
      v45 = v181;
      if ( nGpu )
        v45 = v169;
      v178 = v45;
      v146 = v41;
      if ( !nGpu )
        goto LABEL_67;
      if ( !g_MicroProfile.GPU.GetTicksPerSecond )
        break;
      v46 = g_MicroProfile.GPU.GetTicksPerSecond();
      v47 = g_MicroProfile.Pool[v40];
      v43 = v47->nGpu;
LABEL_68:
      v48 = 50 * v46 / 0x3E8;
      v49 = v172 - v48;
      v38 = v178 + v48;
      a = v47->nPut.__a_;
      v173 = v40;
      v51 = g_MicroProfile.Frames[g_MicroProfile.nFrameCurrent].nLogStart[v40];
      v52 = 1;
      v53 = g_MicroProfile.nFrameCurrent;
      v54 = g_MicroProfile.nFrameCurrent;
      while ( 1 )
      {
        v55 = v53 & 0x1FF;
        v56 = v55;
        v57 = g_MicroProfile.Frames[v55].nLogStart[v173];
        if ( v57 <= v51 )
        {
          if ( a >= v51 )
            goto LABEL_74;
        }
        else if ( a < v51 )
        {
          v59 = v54;
          goto LABEL_80;
        }
        v59 = v54;
        if ( a >= v57 )
          goto LABEL_80;
LABEL_74:
        p_nFrameStartGpu = (int64_t *)((char *)&stru_89B68 + (_QWORD)&g_MicroProfile + v56 * 152);
        if ( v43 )
          p_nFrameStartGpu = &g_MicroProfile.Frames[v56].nFrameStartGpu;
        if ( v52 > 0x1FC )
          break;
        ++v52;
        --v53;
        v65 = *p_nFrameStartGpu <= v49;
        v51 = g_MicroProfile.Frames[v55].nLogStart[v173];
        v54 = v55;
        v59 = v55;
        if ( v65 )
          goto LABEL_80;
      }
      v59 = v53 & 0x1FF;
LABEL_80:
      LODWORD(v60) = v59;
      v40 = v173;
      do
      {
        if ( (_DWORD)v60 == g_MicroProfile.nFrameCurrent )
        {
          v62 = g_MicroProfile.Frames[v59].nLogStart[v173];
          goto LABEL_88;
        }
        v60 = ((_WORD)v60 + 1) & 0x1FF;
        v61 = (int64_t *)((char *)&stru_89B68 + (_QWORD)&g_MicroProfile + 152 * v60);
        if ( v43 )
          v61 = &g_MicroProfile.Frames[v60].nFrameStartGpu;
      }
      while ( *v61 < v38 );
      v62 = g_MicroProfile.Frames[v59].nLogStart[v173];
      if ( (_DWORD)v60 == g_MicroProfile.nFrameCurrent )
      {
LABEL_88:
        v63 = v146;
        v64 = v146->nPut.__a_;
        v65 = v64 <= v62;
        if ( v64 == v62 )
          goto LABEL_162;
LABEL_91:
        v168 = 0;
        if ( v65 )
        {
          DWORD2(v168) = 0;
          HIDWORD(v168) = v64;
          v64 = 0x80000;
        }
        else
        {
          *((_QWORD *)&v168 + 1) = 0;
        }
        snprintf((char *)__last, 0x1FFu, "%04x: %s", nThreadId, v63->ThreadName);
        v66 = strlen((const char *)__last);
        (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
         + 3))(
          gProfileRenderer,
          10,
          xb + 3,
          6 * v66 + 12,
          xb + 12,
          2289530743LL,
          -2005436553);
        (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, MicroProfileThreadInfo *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
         + 2))(
          gProfileRenderer,
          10,
          xb + 3,
          0xFFFFFF,
          __last,
          v66,
          5,
          8);
        if ( g_MicroProfile.bContextSwitchRunning )
        {
          MicroProfileDrawDetailedContextSwitchBars(
            xb + 15,
            v146->nThreadId,
            nContextSwitchEnd,
            nContextSwitchEnd,
            v172,
            v143[0]);
          v171 = xb + 11;
        }
        else
        {
          v171 = xb + 15;
        }
        v182 = 1 - ((nGpu == 0) - 1LL);
        v141 = 0;
        xc = 0;
        v67 = 0;
        v68 = v146;
        if ( v62 < v64 )
        {
LABEL_100:
          v69 = v62;
          v70 = v64;
          v71 = 8 * v69;
          v152 = v70;
          while ( 1 )
          {
            Log = v68->Log;
            v74 = v68->Log[(unsigned __int64)v71 / 8];
            if ( v74 >> 61 )
            {
              if ( v74 >> 61 == 1 )
              {
                v75 = v67++;
                *(&__last[0].nProcessId + v75) = v69;
              }
              goto LABEL_159;
            }
            if ( !v67 )
            {
              v67 = 0;
              goto LABEL_159;
            }
            v76 = *((unsigned int *)__last + v67 - 1);
            v77 = Log[v76];
            v38 = HIWORD(v77) & 0x1FFF;
            if ( v38 == (HIWORD(v74) & 0x1FFF) )
              break;
LABEL_159:
            ++v69;
            v71 += 8;
            if ( v69 >= v70 )
              goto LABEL_160;
          }
          v78 = v38;
          v79 = v167;
          if ( !_bittest64((const __int64 *)&v79, LOBYTE(g_MicroProfile.TimerInfo[v38].nGroupIndex)) )
          {
            --v67;
            goto LABEL_159;
          }
          if ( v179 == v38 )
          {
            if ( (char *)pDisplayMouseOver - (char *)Log != v71 )
            {
              nHoverColorShared = g_MicroProfileUI.nHoverColorShared;
              goto LABEL_120;
            }
            nHoverColor = g_MicroProfileUI.nHoverColor;
            if ( nGpu )
            {
              g_MicroProfileUI.nRangeBeginGpu = Log[v76];
              g_MicroProfileUI.nRangeEndGpu = *pDisplayMouseOver;
              if ( (Log[((_DWORD)v76 + 1) & 0x7FFFF] & 0xE000000000000000LL) == 0x8000000000000000LL )
              {
                v72 = Log[((_DWORD)v69 + 1) & 0x7FFFF];
                if ( (v72 & 0xE000000000000000LL) == 0x8000000000000000LL )
                {
                  g_MicroProfileUI.nRangeBegin = Log[((_DWORD)v76 + 1) & 0x7FFFF];
                  g_MicroProfileUI.nRangeEnd = v72;
                }
              }
            }
            else
            {
              g_MicroProfileUI.nRangeBegin = Log[v76];
              g_MicroProfileUI.nRangeEnd = *pDisplayMouseOver;
            }
            g_MicroProfileUI.nRangeBeginIndex = v76;
            g_MicroProfileUI.nRangeEndIndex = v69;
            g_MicroProfileUI.pRangeLog = v68;
          }
          else
          {
            nHoverColorShared = g_MicroProfile.TimerInfo[v78].nColor;
LABEL_120:
            nHoverColor = nHoverColorShared;
          }
          pName = g_MicroProfile.TimerInfo[v78].pName;
          nNameLen = g_MicroProfile.TimerInfo[v78].nNameLen;
          v135 = v67 - 1;
          if ( v69 > v76 && g_MicroProfile.TimerInfo[v78].pName[0] == 36 )
          {
            v83 = Log[v76 + v182];
            v84 = v83 >> 61;
            if ( v83 >> 61 == 5 || (_BYTE)v84 == 3 )
            {
              v85 = (const char *)(v83 & 0xFFFFFFFFFFFFLL);
              if ( v84 == 5 )
              {
LABEL_128:
                if ( v85 )
                {
                  v157 = v77;
                  nNameLen = strlen(v85);
                  v77 = v157;
                  pName = (char *)v85;
                }
              }
              else if ( g_MicroProfile.nLabelPut.__a_ - (unsigned __int64)v85 <= 0x100000 )
              {
                v85 = &g_MicroProfile.LabelBuffer.__a_[Log[v76 + v182] & 0xFFFFF];
                goto LABEL_128;
              }
            }
          }
          v86 = &Log[(unsigned __int64)v71 / 8];
          v87 = nMouseY > v175;
          v88 = xc;
          if ( (unsigned int)xc <= v67 )
            v88 = v67;
          xc = v88;
          v89 = (float)((float)(int)((__int64)((v77 - v172) << 16) >> 16) * v163) * v138;
          v90 = (float)((float)(int)((__int64)((v74 - v172) << 16) >> 16) * v163) * v138;
          v91 = (float)(int)(v171 + 12 * v67);
          v92 = fmaxf(v89 - nMouseX, nMouseX - v90);
          v93 = v92 < 0.5 && v87 && nMouseY >= v91 && (float)(v91 + 12.0) >= nMouseY;
          v148 = v91;
          if ( (int)(float)(v90 - v89) )
          {
            v158 = (int)(float)(v90 - v89);
            v183 = nNameLen;
            v184 = pName;
            if ( g_MicroProfileUI.nActiveMenu == -1
              && v92 < 0.5
              && v87
              && nMouseY >= v91
              && (float)(v91 + 12.0) >= nMouseY )
            {
              v155 = *((_WORD *)v86 + 3) & 0x1FFF;
              v156 = (__int64)((v74 - v77) << 16) >> 16;
              v165 = v86;
            }
            v94 = g_MicroProfileUI.nOpacityForeground | nHoverColor;
            v95 = (unsigned __int8)((g_MicroProfileUI.nOpacityForeground | nHoverColor) >> 16);
            v96 = (unsigned __int8)((unsigned __int16)(LOWORD(g_MicroProfileUI.nOpacityForeground) | nHoverColor) >> 8);
            v97 = (unsigned __int8)((unsigned __int16)(LOWORD(g_MicroProfileUI.nOpacityForeground) | nHoverColor) >> 8);
            if ( v95 > v97 )
              v97 = (unsigned __int8)((g_MicroProfileUI.nOpacityForeground | nHoverColor) >> 16);
            v98 = (unsigned __int8)((unsigned __int16)(LOWORD(g_MicroProfileUI.nOpacityForeground) | nHoverColor) >> 8);
            if ( v95 < BYTE1(v94) )
              v98 = (unsigned __int8)((g_MicroProfileUI.nOpacityForeground | nHoverColor) >> 16);
            if ( v97 <= (unsigned __int8)v94 )
              v97 = (unsigned __int8)v94;
            if ( v97 <= 0x1E )
              v97 = 30;
            if ( v98 >= (unsigned __int8)v94 )
              v98 = (unsigned __int8)v94;
            if ( v98 >= 0xB4 )
              v98 = 180;
            v126 = (float)((float)(int)((__int64)((v77 - v172) << 16) >> 16) * v163) * v138;
            v144 = (float)((float)(int)((__int64)((v74 - v172) << 16) >> 16) * v163) * v138;
            (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, unsigned int))gProfileRenderer->_vptr$Renderer
             + 3))(
              gProfileRenderer,
              (unsigned int)(int)v89,
              (unsigned int)(int)v91,
              (unsigned int)(int)v90,
              (unsigned int)(int)(float)(v91 + 12.0),
              (((unsigned __int8)v94 + v97) >> 1)
            | ((v97 + v95) << 15) & 0xFF0000
            | v94 & 0xFF000000
            | (((_WORD)v97 + v96) << 7) & 0xFF00,
              ((v98 + v95) << 15) & 0xFF0000
            | (((_WORD)v98 + v96) << 7) & 0xFF00
            | (((unsigned __int8)v94 + v98) >> 1)
            | v94 & 0xFF000000);
            if ( v158 >= 0x10 )
            {
              v99 = fmaxf(v126, 0.0);
              v100 = (int)(float)(v144 - v99);
              v70 = v152;
              if ( v100 < 11 )
              {
                v68 = v146;
              }
              else
              {
                v101 = (unsigned int)((v100 - 5) / 6);
                if ( (unsigned int)v183 < (unsigned int)v101 )
                  v101 = (unsigned int)v183;
                (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, __int64, int, int))gProfileRenderer->_vptr$Renderer
                 + 2))(
                  gProfileRenderer,
                  (unsigned int)(int)(float)(v99 + 1.0),
                  (unsigned int)(int)(float)(v148 + 1.0),
                  0xFFFFFFFFLL,
                  v184,
                  v101,
                  5,
                  8);
                v68 = v146;
              }
LABEL_157:
              --v67;
              if ( !v135 )
              {
                v67 = 0;
                if ( ((v178 - v74) & 0x800000000000LL) != 0 )
                  goto LABEL_160;
              }
              goto LABEL_159;
            }
          }
          else
          {
            v145 = v91 + 12.0;
            v159 = v77;
            v102 = (unsigned int)(int)floorf((float)((float)(v90 + v89) * 0.5) + 0.5);
            if ( *((_DWORD *)v185 + v67) != (_DWORD)v102 )
            {
              if ( g_MicroProfileUI.nActiveMenu == -1 && v93 )
              {
                v155 = *((_WORD *)v86 + 3) & 0x1FFF;
                v156 = (__int64)((v74 - v159) << 16) >> 16;
                v165 = v86;
              }
              *((_DWORD *)v185 + v67) = v102;
              (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
               + 3))(
                gProfileRenderer,
                v102,
                (unsigned int)(int)(float)(v148 + 0.5),
                (unsigned int)(v102 + 1),
                (unsigned int)(int)(float)(v145 + 0.5));
            }
          }
          v68 = v146;
          v70 = v152;
          goto LABEL_157;
        }
LABEL_160:
        while ( v141 != 1 )
        {
          v62 = *((_DWORD *)&v168 + 2 * v141 + 2);
          v64 = *((_DWORD *)&v168 + 2 * v141++ + 3);
          if ( v62 < v64 )
            goto LABEL_100;
        }
        xb = v171 + 12 * xc + 13;
        v40 = v173;
      }
      else
      {
        v64 = g_MicroProfile.Frames[(unsigned int)v60].nLogStart[v173];
        v63 = v146;
        v65 = v64 <= v62;
        if ( v64 != v62 )
          goto LABEL_91;
      }
LABEL_162:
      if ( ++v40 == 32 )
      {
        LOBYTE(v38) = g_MicroProfile.bContextSwitchRunning;
        v34 = v143[0];
        goto LABEL_164;
      }
    }
    v43 = nGpu;
LABEL_67:
    v47 = v41;
    v46 = 1000000000;
    goto LABEL_68;
  }
LABEL_164:
  if ( (_BYTE)v38 && *(_WORD *)&g_MicroProfile.bContextSwitchAllThreads )
  {
    std::__sort<MicroProfileDrawDetailedBars(unsigned int,unsigned int,int,int)::$_2 &,MicroProfileThreadInfo *>(
      __last,
      __last,
      (struct {_BYTE gap0;} *)v38);
    getpid();
  }
  g_MicroProfile.nContextSwitchHoverCpu = g_MicroProfile.nContextSwitchHoverCpuNext;
  g_MicroProfileUI.pDisplayMouseOver = v165;
  if ( !g_MicroProfile.nRunning )
  {
    if ( v156 && v155 )
    {
      g_MicroProfileUI.nHoverToken = v155;
      g_MicroProfileUI.nHoverTime = v156;
    }
    if ( (_DWORD)v180 == -1 )
    {
      nRangeBegin = g_MicroProfileUI.nRangeBegin;
      nRangeEnd = g_MicroProfileUI.nRangeEnd;
    }
    else
    {
      v103 = (int)v180;
      nRangeBegin = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v103 * 152);
      g_MicroProfileUI.nRangeBegin = nRangeBegin;
      v105 = (int)(v180 - ((v180 + ((unsigned int)(((int)v180 + 1) >> 31) >> 23) + 1) & 0xFFFFFE00) + 1);
      nRangeEnd = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v105 * 152);
      g_MicroProfileUI.nRangeEnd = nRangeEnd;
      g_MicroProfileUI.nRangeBeginGpu = g_MicroProfile.Frames[v103].nFrameStartGpu;
      g_MicroProfileUI.nRangeEndGpu = g_MicroProfile.Frames[v105].nFrameStartGpu;
    }
    if ( nRangeBegin != nRangeEnd )
    {
      v107 = (float)(int)((nRangeBegin - v149) << 16 >> 16) * 0.000001;
      xd = (float)(int)((nRangeEnd - v149) << 16 >> 16) * 0.000001;
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)(float)(v138 * v107),
        v34,
        (unsigned int)(int)(float)(v138 * xd),
        nHeight,
        536910080,
        536910080);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)(float)(v138 * v107),
        v34,
        (unsigned int)((int)(float)(v138 * v107) + 1),
        nHeight,
        1677760768,
        1677760768);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)(float)(v138 * xd),
        v34,
        (unsigned int)((int)(float)(v138 * xd) + 1),
        nHeight,
        1677760768,
        1677760768);
      snprintf((char *)__last, 0x1Fu, "%.2fms", (float)(v107 + fDetailedOffset));
      v108 = strlen((const char *)__last);
      v109 = (float)(int)(6 * v108);
      v110 = (float)((float)(v138 * v107) - v109) + -2.0;
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, uint32_t *, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)v110,
        *(uint32_t **)v143,
        (unsigned int)(int)(float)((float)(v110 + v109) + 2.0),
        v143[0] + 10,
        855638016,
        855638016);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, uint32_t *, __int64, MicroProfileThreadInfo *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        (unsigned int)((int)v110 + 1),
        *(uint32_t **)v143,
        0xFFFFFFFFLL,
        __last,
        v108,
        5,
        8);
      v34 = v143[0];
      snprintf((char *)__last, 0x1Fu, "%.2fms", (float)(xd + fDetailedOffset));
      v111 = strlen((const char *)__last);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)(float)((float)(v138 * xd) + 1.0),
        v143[0],
        (unsigned int)(int)(float)((float)((float)(int)(6 * v111) + (float)((float)(v138 * xd) + 1.0)) + 3.0),
        v143[0] + 10,
        855638016,
        855638016);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, MicroProfileThreadInfo *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        (unsigned int)(int)(float)((float)(v138 * xd) + 2.0),
        v143[0] + 1,
        0xFFFFFFFFLL,
        __last,
        v111,
        5,
        8);
      if ( g_MicroProfileUI.nMouseRight )
      {
        g_MicroProfileUI.fDetailedOffsetTarget = (float)(int)((__int64)((g_MicroProfileUI.nRangeBegin
                                                                       - *(unsigned __int64 *)((char *)&stru_89B68.r_offset
                                                                                             + (_QWORD)&g_MicroProfile
                                                                                             + 152
                                                                                             * g_MicroProfile.nFrameCurrent)) << 16) >> 16)
                                               * 0.000001;
        g_MicroProfileUI.fDetailedRangeTarget = fmaxf(
                                                  (float)(int)((g_MicroProfileUI.nRangeEnd - g_MicroProfileUI.nRangeBegin) << 16 >> 16)
                                                * 0.000001,
                                                  0.0099999998);
      }
    }
    if ( g_MicroProfileUI.nRangeBeginGpu != g_MicroProfileUI.nRangeEndGpu )
    {
      v142 = (float)(int)((g_MicroProfileUI.nRangeBeginGpu - v154) << 16 >> 16) * v162;
      xe = (float)(int)((g_MicroProfileUI.nRangeEndGpu - v154) << 16 >> 16) * v162;
      v136 = v138 * v142;
      v139 = v138 * xe;
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)v136,
        v34,
        (unsigned int)(int)v139,
        nHeight,
        546924032,
        546924032);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)v136,
        v34,
        (unsigned int)((int)v136 + 1),
        nHeight,
        1687774720,
        1687774720);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)v139,
        v34,
        (unsigned int)((int)v139 + 1),
        nHeight,
        1687774720,
        1687774720);
      snprintf((char *)__last, 0x1Fu, "%.2fms", (float)(v142 + fDetailedOffset));
      v112 = strlen((const char *)__last);
      v113 = (float)(int)(6 * v112);
      v137 = (float)(v136 - v113) + -2.0;
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)v137,
        v161,
        (unsigned int)(int)(float)((float)(v113 + v137) + 2.0),
        v34 + 19,
        855638016,
        855638016);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, MicroProfileThreadInfo *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        (unsigned int)(int)(float)(v137 + 1.0),
        v161,
        0xFFFFFFFFLL,
        __last,
        v112,
        5,
        8);
      snprintf((char *)__last, 0x1Fu, "%.2fms", (float)(xe + fDetailedOffset));
      v114 = strlen((const char *)__last);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        (unsigned int)(int)(float)(v139 + 1.0),
        v161,
        (unsigned int)(int)(float)((float)((float)(int)(6 * v114) + (float)(v139 + 1.0)) + 3.0),
        v34 + 19,
        855638016,
        855638016);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, MicroProfileThreadInfo *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        (unsigned int)(int)(float)(v139 + 2.0),
        v34 + 10,
        0xFFFFFFFFLL,
        __last,
        v114,
        5,
        8);
      if ( g_MicroProfileUI.nMouseRight )
      {
        nRangeBeginGpu = g_MicroProfileUI.nRangeBeginGpu;
        nRangeEndGpu = g_MicroProfileUI.nRangeEndGpu;
        v117 = g_MicroProfile.nFrameCurrent;
        v118 = g_MicroProfile.Frames[v117].nFrameStartGpu;
        v119 = g_MicroProfileUI.nTickReferenceCpu;
        if ( g_MicroProfileUI.nTickReferenceCpu )
        {
          v120 = g_MicroProfileUI.nTickReferenceGpu;
          if ( g_MicroProfileUI.nTickReferenceGpu )
          {
            v121 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v117 * 152);
            if ( g_MicroProfile.GPU.GetTicksPerSecond )
            {
              v122 = (double)(int)g_MicroProfile.GPU.GetTicksPerSecond();
              v119 = g_MicroProfileUI.nTickReferenceCpu;
              v120 = g_MicroProfileUI.nTickReferenceGpu;
            }
            else
            {
              v122 = 1000000000.0;
            }
            v118 = (unsigned int)(int)((double)v120 + v122 / 1000000000.0 * (double)((int)v121 - v119));
          }
        }
        if ( g_MicroProfile.GPU.GetTicksPerSecond )
          v123 = (float)(int)g_MicroProfile.GPU.GetTicksPerSecond();
        else
          v123 = 1000000000.0;
        g_MicroProfileUI.fDetailedOffsetTarget = (float)(int)((nRangeBeginGpu - v118) << 16 >> 16)
                                               * (float)(1000.0 / v123);
        g_MicroProfileUI.fDetailedRangeTarget = fmaxf(
                                                  (float)(int)((nRangeEndGpu - nRangeBeginGpu) << 16 >> 16)
                                                * (float)(1000.0 / v123),
                                                  0.0099999998);
      }
    }
  }
}


// Address: 0x27acae0 | Name: _Z36MicroProfileDrawDetailedFrameHistoryjjjj
void __fastcall MicroProfileDrawDetailedFrameHistory(
        uint32_t nWidth,
        uint32_t nHeight,
        uint32_t nBaseY,
        uint32_t nSelectedFrame)
{
  __m128 v4; // xmm0
  __int64 v5; // rbx
  __int64 v6; // r13
  int v7; // ebp
  __m128 v8; // xmm3
  __int16 nFrameCurrent; // ax
  signed __int64 v10; // rcx
  float v11; // xmm4_4
  __int64 v12; // rdx
  __int64 v13; // r14
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  float v16; // xmm4_4
  __int16 v17; // cx
  __int64 v18; // rdx
  unsigned int v19; // edi
  float v20; // xmm0_4
  __m128 v21; // rt1
  __m128 v22; // xmm1
  __m128 v23; // xmm2
  __m128 v24; // xmm1
  float fRcpReferenceTime; // [rsp+10h] [rbp-98h]
  float v26; // [rsp+10h] [rbp-98h]
  uint32_t v27; // [rsp+14h] [rbp-94h]
  float v28; // [rsp+18h] [rbp-90h]
  float v29; // [rsp+20h] [rbp-88h]
  float v31; // [rsp+28h] [rbp-80h]
  signed __int64 v32; // [rsp+50h] [rbp-58h]
  signed __int64 v33; // [rsp+58h] [rbp-50h]
  __m128 v34; // [rsp+60h] [rbp-48h]

  v4.m128_f32[0] = (float)(int)nWidth;
  v5 = nBaseY;
  LODWORD(v6) = (LOWORD(g_MicroProfile.nFrameCurrent) + 1) & 0x1FF;
  v7 = 0;
  v27 = nBaseY + 50;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, uint32_t, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    0,
    nBaseY,
    nWidth,
    nBaseY + 50,
    4282861383LL,
    -12105913);
  fRcpReferenceTime = g_MicroProfile.fRcpReferenceTime;
  if ( g_MicroProfile.GPU.GetTicksPerSecond )
    g_MicroProfile.GPU.GetTicksPerSecond();
  v8 = v4;
  v29 = v4.m128_f32[0] / 508.0;
  v26 = fRcpReferenceTime * 0.000001;
  nFrameCurrent = g_MicroProfile.nFrameCurrent;
  v33 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile
                                                           + 152 * g_MicroProfile.nFrameCurrent)
      + (unsigned int)(int)(float)((float)(g_MicroProfileUI.fDetailedOffset * 0.001) * 1000000000.0);
  v32 = v33 + (unsigned int)(int)(float)((float)(0.001 * g_MicroProfileUI.fDetailedRange) * 1000000000.0);
  v10 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * (unsigned int)v6);
  v28 = (float)(int)nWidth;
  v34 = 0;
  v11 = (float)(int)nWidth;
  while ( 1 )
  {
    v12 = (unsigned int)v6;
    v6 = ((_WORD)v7 + nFrameCurrent) & 0x1FF;
    v13 = 152 * v12;
    v14.m128_f32[0] = (float)(v10 - *(_DWORD *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * v6))
                    * v26;
    v15 = (__m128)0x3F800000u;
    v16 = v11 - v29;
    v31 = v16;
    v17 = 32551;
    if ( (_DWORD)v6 == nSelectedFrame )
      v17 = -1;
    v15.m128_f32[0] = (float)(1.0 - v14.m128_f32[0]) * 50.0;
    v18 = (unsigned int)(int)(float)(_mm_andnot_ps(_mm_cmplt_ss((__m128)0x3F800000u, v14), v15).m128_f32[0]
                                   + (float)(int)v5);
    v19 = (unsigned __int8)v17;
    if ( HIBYTE(v17) < (unsigned int)(unsigned __int8)v17 )
      v19 = HIBYTE(v17);
    if ( v19 >= 0xB4 )
      v19 = 180;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, _QWORD, _QWORD, unsigned int))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)(int)v16,
      v18,
      (unsigned int)(int)v8.m128_f32[0],
      v27,
      (unsigned __int16)(((unsigned int)(unsigned __int8)v17 + 255) >> 1)
    | (unsigned __int16)((HIBYTE(v17) << 7) + 32640)
    | 0xFFFF0000,
      ((v19 << 15) + 8355840) & 0xFF0000
    | ((v19 + (unsigned __int8)v17) >> 1)
    | (((_WORD)v19 + HIBYTE(v17)) << 7) & 0xFF00
    | 0xFF000000);
    v11 = v31;
    v20 = v31;
    if ( *(signed __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v13) <= v33 )
      v20 = v28;
    v10 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * v6);
    v21.m128_i32[0] = 0;
    v22 = _mm_cmpeq_ss(v34, v21);
    v23 = v8;
    if ( v10 >= v32 )
      v23 = v34;
    v24 = _mm_or_ps(_mm_andnot_ps(v22, v34), _mm_and_ps(v23, v22));
    if ( v7 == -507 )
      break;
    nFrameCurrent = g_MicroProfile.nFrameCurrent;
    --v7;
    v8 = (__m128)LODWORD(v31);
    v28 = v20;
    v34 = v24;
  }
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)(int)v20,
    v5,
    (unsigned int)(int)v24.m128_f32[0],
    v27,
    1999878980,
    1999878980);
}


// Address: 0x27acdd0 | Name: _Z28MicroProfileDrawDetailedViewjjb
// local variable allocation has failed, the output may be wrong!
void __fastcall MicroProfileDrawDetailedView(uint32_t nWidth, uint32_t nHeight, bool bDrawBars)
{
  uint32_t v4; // r15d
  MicroProfileToken v5; // rbx
  uint64_t v6; // r14
  uint32_t v7; // eax
  unsigned int v8; // ebp
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx

  v4 = nHeight;
  v5 = g_mp_g_MicroProfileDetailed;
  v6 = MicroProfileEnter(g_mp_g_MicroProfileDetailed);
  if ( g_MicroProfileUI.nMouseY < 0xA || g_MicroProfileUI.nMouseY > 0x3B || g_MicroProfileUI.nActiveMenu != -1 )
  {
    g_MicroProfileUI.nHoverFrame = -1;
    v8 = -1;
    if ( !bDrawBars )
      goto LABEL_12;
LABEL_11:
    nHeight = v4;
    MicroProfileDrawDetailedBars(nWidth, v4, 59, v8);
    goto LABEL_12;
  }
  v7 = 508 * (g_MicroProfileUI.nWidth - g_MicroProfileUI.nMouseX) / g_MicroProfileUI.nWidth;
  nHeight = g_MicroProfile.nFrameCurrent - v7;
  v8 = (LOWORD(g_MicroProfile.nFrameCurrent) - (_WORD)v7) & 0x1FF;
  g_MicroProfileUI.nHoverFrame = v8;
  if ( g_MicroProfileUI.nMouseRight )
  {
    v9 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset
                             + (_QWORD)&g_MicroProfile
                             + 152 * ((LOWORD(g_MicroProfile.nFrameCurrent) - (unsigned __int16)v7) & 0x1FF));
    v10 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset
                              + (_QWORD)&g_MicroProfile
                              + 152 * (((unsigned __int16)nHeight + 1) & 0x1FF))
        - v9;
    g_MicroProfileUI.fDetailedOffsetTarget = (float)(int)((signed __int64)((v9
                                                                          - *(unsigned __int64 *)((char *)&stru_89B68.r_offset
                                                                                                + (_QWORD)&g_MicroProfile
                                                                                                + 152
                                                                                                * g_MicroProfile.nFrameCurrent)) << 16) >> 16)
                                           * 0.000001;
    g_MicroProfileUI.fDetailedRangeTarget = fmaxf((float)(int)(v10 << 16 >> 16) * 0.000001, 0.0099999998);
  }
  if ( g_MicroProfileUI.nMouseDownLeft )
  {
    v11 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + 152 * v8);
    *(_QWORD *)&nHeight = (((520192 * g_MicroProfileUI.nMouseX / g_MicroProfileUI.nWidth) & 0x3FF)
                         * (*(unsigned __int64 *)((char *)&stru_89B68.r_offset
                                                + (_QWORD)&g_MicroProfile
                                                + 152 * (((unsigned __int16)nHeight + 1) & 0x1FF))
                          - v11)) >> 10;
    g_MicroProfileUI.fDetailedOffset = (float)(g_MicroProfileUI.fDetailedRange * -0.5)
                                     + (float)((float)(int)((signed __int64)((*(_QWORD *)&nHeight
                                                                            + v11
                                                                            - *(unsigned __int64 *)((char *)&stru_89B68.r_offset
                                                                                                  + (_QWORD)&g_MicroProfile
                                                                                                  + 152 * g_MicroProfile.nFrameCurrent)) << 16) >> 16)
                                             * 0.000001);
    g_MicroProfileUI.fDetailedOffsetTarget = g_MicroProfileUI.fDetailedOffset;
  }
  if ( bDrawBars )
    goto LABEL_11;
LABEL_12:
  MicroProfileDrawDetailedFrameHistory(nWidth, nHeight, 9u, v8);
  MicroProfileLeave(v5, v6);
}


// Address: 0x27ad010 | Name: _Z25MicroProfileDrawTextRightjjjPKcj
void __fastcall MicroProfileDrawTextRight(
        uint32_t nX,
        uint32_t nY,
        uint32_t nColor,
        const char *pStr,
        uint32_t nStrLen)
{
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, const char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    nX - 6 * nStrLen,
    nY,
    nColor,
    pStr,
    nStrLen,
    5,
    8);
}


// Address: 0x27ad040 | Name: _Z22MicroProfileDrawHeaderijPKc
void __fastcall MicroProfileDrawHeader(int32_t nX, uint32_t nWidth, const char *pName)
{
  __int64 v3; // rax
  unsigned int v5; // eax
  __int64 v6; // [rsp-8h] [rbp-18h]

  v6 = v3;
  if ( pName )
  {
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)(nX - 8),
      10,
      nX + nWidth + 5,
      19,
      4281413937LL,
      -13553359);
    v5 = strlen(pName);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, _QWORD, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      (unsigned int)nX,
      10,
      0xFFFFFFFFLL,
      pName,
      v5,
      5,
      8,
      v6);
  }
}


// Address: 0x27ad0d0 | Name: _Z32MicroProfileLoopActiveGroupsDrawiiPFvjjjjPvES_
void __fastcall MicroProfileLoopActiveGroupsDraw(int32_t nX, int32_t nY, MicroProfileLoopGroupCallback CB, void *pData)
{
  signed int v4; // ebp
  uint64_t *p_nGroupMask; // rcx
  unsigned __int64 v6; // r13
  uint32_t v7; // ebx
  uint64_t v8; // rax
  uint32_t nTotalTimers; // eax
  MicroProfileTimerInfo *TimerInfo; // r12
  unsigned __int64 i; // r14
  uint64_t v12; // [rsp+10h] [rbp-48h]

  v4 = nY + 10;
  p_nGroupMask = &g_MicroProfile.nGroupMask;
  if ( !g_MicroProfile.nAllGroupsWanted )
    p_nGroupMask = &g_MicroProfile.nActiveGroupWanted;
  v12 = *p_nGroupMask;
  v6 = 0;
  v7 = 0;
  do
  {
    v8 = v12;
    if ( _bittest64((const __int64 *)&v8, v6) )
    {
      v4 += 9;
      nTotalTimers = g_MicroProfile.nTotalTimers;
      if ( g_MicroProfile.nTotalTimers )
      {
        TimerInfo = g_MicroProfile.TimerInfo;
        for ( i = 0; i < nTotalTimers; ++i )
        {
          if ( ((1LL << v6) & (TimerInfo->nToken >> 16)) != 0 )
          {
            if ( v4 >= 0 )
              CB(i, v7, nX, v4, pData);
            v4 += 9;
            if ( v4 > (int)g_MicroProfileUI.nHeight )
              return;
            v7 += 2;
            nTotalTimers = g_MicroProfile.nTotalTimers;
          }
          ++TimerInfo;
        }
      }
    }
    ++v6;
  }
  while ( v6 < 0x30 );
}


// Address: 0x27ad1c0 | Name: _Z22MicroProfileCalcTimersPfS_S_S_S_S_S_S_mj
void __fastcall MicroProfileCalcTimers(
        float *pTimers,
        float *pAverage,
        float *pMax,
        float *pMin,
        float *pCallAverage,
        float *pExclusive,
        float *pAverageExclusive,
        float *pMaxExclusive,
        uint64_t nGroup)
{
  __int64 v10; // rcx
  __int64 v11; // r14
  int v12; // r12d
  float *v13; // rbx
  float *v14; // rbp
  int v15; // eax
  unsigned __int64 nTotalTimers; // r11
  float v17; // xmm5_4
  unsigned __int64 nAggregateFrames; // r10
  uint32_t *p_nCount; // rbx
  MicroProfileTimerInfo *TimerInfo; // rbp
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rdi
  float fRcpReferenceTime; // xmm9_4
  __int64 v24; // rax
  float v25; // xmm0_4
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  float v28; // xmm10_4
  __int64 v29; // rax
  __int64 v30; // rax
  float v31; // xmm11_4
  uint64_t v32; // rax
  __int64 v33; // rax
  float v34; // xmm12_4
  unsigned __int64 v35; // rax
  float v36; // xmm13_4
  float v37; // xmm0_4
  float v38; // xmm10_4
  float v39; // xmm11_4
  float v40; // xmm12_4
  float v41; // xmm13_4
  __int64 v42; // rax
  float v43; // xmm14_4
  uint64_t v44; // rax
  float v45; // xmm14_4
  unsigned __int64 v46; // rax
  float v47; // xmm7_4
  float v48; // xmm1_4
  float v49; // xmm2_4
  float v50; // xmm15_4
  float v51; // xmm3_4
  float v52; // xmm4_4
  float v53; // xmm5_4
  float v54; // xmm7_4
  float v55; // xmm6_4
  __int64 v56; // rax
  float v57; // xmm8_4
  uint64_t v58; // rax
  __int64 v59; // rcx
  float v60; // xmm8_4
  float v61; // [rsp+4h] [rbp-54h]
  __int64 v62; // [rsp+8h] [rbp-50h]

  v10 = 0;
  v11 = 1;
  v12 = 0;
  do
  {
    v62 = v10;
    if ( (v11 & nGroup) != 0 )
    {
      if ( g_MicroProfile.GroupInfo[v10].Type == MicroProfileTokenType::MicroProfileTokenTypeGpu
        && g_MicroProfile.GPU.GetTicksPerSecond )
      {
        v13 = pExclusive;
        v14 = pCallAverage;
        v15 = g_MicroProfile.GPU.GetTicksPerSecond();
        pCallAverage = v14;
        pExclusive = v13;
      }
      else
      {
        v15 = 1000000000;
      }
      nTotalTimers = g_MicroProfile.nTotalTimers;
      if ( g_MicroProfile.nTotalTimers )
      {
        v17 = 1000.0 / (float)v15;
        nAggregateFrames = g_MicroProfile.nAggregateFrames;
        if ( !g_MicroProfile.nAggregateFrames )
          nAggregateFrames = 1;
        p_nCount = &g_MicroProfile.Aggregate[0].nCount;
        TimerInfo = g_MicroProfile.TimerInfo;
        v21 = 0;
        v61 = 1000.0 / (float)v15;
        do
        {
          if ( (v11 & (TimerInfo->nToken >> 16)) != 0 )
          {
            v22 = *p_nCount;
            if ( !(_DWORD)v22 )
              v22 = 1;
            fRcpReferenceTime = g_MicroProfile.fRcpReferenceTime;
            v24 = *((_QWORD *)p_nCount - 3073);
            if ( v24 < 0 )
            {
              v26 = (*((_QWORD *)p_nCount - 3073) >> 1) | *((_QWORD *)p_nCount - 3073) & 1LL;
              v25 = (float)(int)v26 + (float)(int)v26;
            }
            else
            {
              v25 = (float)(int)v24;
            }
            v27 = *((_QWORD *)p_nCount - 1);
            if ( ((v27 / nAggregateFrames) & 0x8000000000000000LL) != 0LL )
            {
              v29 = ((*((_QWORD *)p_nCount - 1) / nAggregateFrames) >> 1)
                  | (*((_QWORD *)p_nCount - 1) / nAggregateFrames) & 1;
              v28 = (float)(int)v29 + (float)(int)v29;
            }
            else
            {
              v28 = (float)(int)(v27 / nAggregateFrames);
            }
            v30 = g_MicroProfile.AggregateMax[v21];
            if ( v30 < 0 )
            {
              v32 = (g_MicroProfile.AggregateMax[v21] >> 1) | g_MicroProfile.AggregateMax[v21] & 1;
              v31 = (float)(int)v32 + (float)(int)v32;
            }
            else
            {
              v31 = (float)(int)v30;
            }
            v33 = 0;
            if ( g_MicroProfile.AggregateMin[v21] != -1 )
              v33 = g_MicroProfile.AggregateMin[v21];
            if ( v33 < 0 )
              v34 = (float)(int)(((unsigned __int64)v33 >> 1) | v33 & 1)
                  + (float)(int)(((unsigned __int64)v33 >> 1) | v33 & 1);
            else
              v34 = (float)(int)v33;
            v35 = v27 / v22;
            if ( ((v27 / v22) & 0x8000000000000000LL) != 0LL )
              v36 = (float)(int)((v35 >> 1) | v35 & 1) + (float)(int)((v35 >> 1) | v35 & 1);
            else
              v36 = (float)(int)v35;
            v37 = v25 * v17;
            v38 = v28 * v17;
            v39 = v31 * v17;
            v40 = v34 * v17;
            v41 = v36 * v17;
            v42 = g_MicroProfile.FrameExclusive[v21];
            if ( v42 < 0 )
            {
              v44 = (g_MicroProfile.FrameExclusive[v21] >> 1) | g_MicroProfile.FrameExclusive[v21] & 1;
              v43 = (float)(int)v44 + (float)(int)v44;
            }
            else
            {
              v43 = (float)(int)v42;
            }
            v45 = v43 * v17;
            v46 = *(unsigned __int64 *)((char *)&stru_33C78.r_offset + (_QWORD)&g_MicroProfile + 8 * v21)
                / nAggregateFrames;
            if ( (v46 & 0x8000000000000000LL) != 0LL )
              v47 = (float)(int)((v46 >> 1) | v46 & 1) + (float)(int)((v46 >> 1) | v46 & 1);
            else
              v47 = (float)(int)v46;
            v48 = fminf(g_MicroProfile.fRcpReferenceTime * v37, 1.0);
            v49 = fminf(g_MicroProfile.fRcpReferenceTime * v38, 1.0);
            v50 = fminf(g_MicroProfile.fRcpReferenceTime * v39, 1.0);
            v51 = fminf(g_MicroProfile.fRcpReferenceTime * v40, 1.0);
            v52 = fminf(g_MicroProfile.fRcpReferenceTime * v41, 1.0);
            v53 = fminf(g_MicroProfile.fRcpReferenceTime * v45, 1.0);
            v54 = v47 * v61;
            v55 = fminf(g_MicroProfile.fRcpReferenceTime * v54, 1.0);
            v56 = g_MicroProfile.AggregateMaxExclusive[v21];
            if ( v56 < 0 )
            {
              v58 = (g_MicroProfile.AggregateMaxExclusive[v21] >> 1) | g_MicroProfile.AggregateMaxExclusive[v21] & 1;
              v57 = (float)(int)v58 + (float)(int)v58;
            }
            else
            {
              v57 = (float)(int)v56;
            }
            pTimers[v12] = v37;
            v59 = (unsigned int)(v12 + 1);
            pTimers[v59] = v48;
            pAverage[v12] = v38;
            pAverage[v59] = v49;
            pMax[v12] = v39;
            pMax[v59] = v50;
            pMin[v12] = v40;
            pMin[v59] = v51;
            pCallAverage[v12] = v41;
            pCallAverage[v59] = v52;
            pExclusive[v12] = v45;
            pExclusive[v59] = v53;
            pAverageExclusive[v12] = v54;
            pAverageExclusive[v59] = v55;
            v17 = v61;
            v60 = v57 * v61;
            pMaxExclusive[v12] = v60;
            pMaxExclusive[v59] = fminf(fRcpReferenceTime * v60, 1.0);
            v12 += 2;
          }
          ++v21;
          ++TimerInfo;
          p_nCount += 4;
        }
        while ( v21 < nTotalTimers );
      }
    }
    v11 *= 2;
    v10 = v62 + 1;
  }
  while ( v62 != 47 );
}


// Address: 0x27ad5d0 | Name: _Z32MicroProfileDrawBarArrayCallbackjjjjPv
void __fastcall MicroProfileDrawBarArrayCallback(
        uint32_t nTimer,
        uint32_t nIdx,
        uint32_t nX,
        uint32_t nY,
        void *pExtra)
{
  __int64 v7; // rbp
  __int64 v8; // rcx
  float v9; // xmm1_4
  float v10; // xmm2_4
  double v11; // xmm0_8
  __int64 v13; // rsi
  __int64 v14; // rcx
  uint32_t v15; // eax
  unsigned int v16; // ebp
  unsigned int v17; // edx
  int v18; // ebx
  int v19; // ebp
  unsigned int v20; // eax
  char v21[40]; // [rsp+0h] [rbp-58h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-30h]

  v22 = __readfsqword(0x28u);
  v7 = *(_QWORD *)pExtra;
  v8 = *((_QWORD *)pExtra + 1);
  if ( v8 )
  {
    v9 = *(float *)(v8 + 4LL * nIdx);
    v10 = *(float *)(v7 + 4LL * nIdx);
    v11 = v10;
    if ( v9 <= 0.1 )
      snprintf(v21, 0x1Fu, "%5.2f", v11);
    else
      snprintf(v21, 0x1Fu, "%5.2f %3.1fx", v11, (float)(v10 / v9));
  }
  else
  {
    snprintf(v21, 0x1Fu, "%5.2f", *(float *)(v7 + 4LL * nIdx));
    v13 = nX + 36;
    v14 = (unsigned int)(int)(float)((float)(*(float *)(v7 + 4LL * (nIdx + 1)) * 100.0) + (float)(int)v13);
    v15 = g_MicroProfileUI.nOpacityForeground | g_MicroProfile.TimerInfo[nTimer].nColor;
    v16 = BYTE1(v15);
    if ( BYTE2(v15) > (unsigned int)BYTE1(v15) )
      v16 = BYTE2(v15);
    v17 = BYTE1(v15);
    if ( BYTE2(v15) < (unsigned int)BYTE1(v15) )
      v17 = BYTE2(v15);
    if ( v16 <= (unsigned __int8)v15 )
      v16 = (unsigned __int8)v15;
    v18 = 30;
    if ( v16 > 0x1E )
      v18 = v16;
    if ( v17 >= (unsigned __int8)v15 )
      v17 = (unsigned __int8)v15;
    v19 = 180;
    if ( v17 < 0xB4 )
      v19 = v17;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      v13,
      nY,
      v14,
      nY + 8,
      (((unsigned int)(unsigned __int8)v15 + v18) >> 1)
    | ((v18 + BYTE2(v15)) << 15) & 0xFF0000
    | v15 & 0xFF000000
    | (((_WORD)v18 + BYTE1(v15)) << 7) & 0xFF00,
      ((v19 + BYTE2(v15)) << 15) & 0xFF0000
    | (((_WORD)v19 + BYTE1(v15)) << 7) & 0xFF00
    | (((unsigned int)(unsigned __int8)v15 + v19) >> 1)
    | v15 & 0xFF000000);
  }
  v20 = strlen(v21);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    nX,
    nY,
    0xFFFFFFFFLL,
    v21,
    v20,
    5,
    8);
}


// Address: 0x27ad7d0 | Name: _Z24MicroProfileDrawBarArrayiiPfPKcjS_
uint32_t __fastcall MicroProfileDrawBarArray(
        int32_t nX,
        int32_t nY,
        float *pTimers,
        const char *pName,
        uint32_t nTotalHeight,
        float *pTimers2)
{
  unsigned __int64 v8; // r13
  signed int v9; // ebp
  uint64_t *p_nGroupMask; // rcx
  uint32_t v11; // ebx
  uint64_t v12; // rax
  uint32_t nTotalTimers; // eax
  MicroProfileTimerInfo *TimerInfo; // r15
  unsigned __int64 i; // r14
  unsigned int v16; // eax
  uint64_t v19; // [rsp+28h] [rbp-50h]
  _QWORD pExtra[9]; // [rsp+30h] [rbp-48h] BYREF

  v8 = 0;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)(nX - 5),
    0,
    (unsigned int)(nX - 4),
    nY + nTotalHeight);
  pExtra[0] = pTimers;
  pExtra[1] = pTimers2;
  v9 = nY + 10;
  p_nGroupMask = &g_MicroProfile.nGroupMask;
  if ( !g_MicroProfile.nAllGroupsWanted )
    p_nGroupMask = &g_MicroProfile.nActiveGroupWanted;
  v19 = *p_nGroupMask;
  v11 = 0;
  do
  {
    v12 = v19;
    if ( _bittest64((const __int64 *)&v12, v8) )
    {
      v9 += 9;
      nTotalTimers = g_MicroProfile.nTotalTimers;
      if ( g_MicroProfile.nTotalTimers )
      {
        TimerInfo = g_MicroProfile.TimerInfo;
        for ( i = 0; i < nTotalTimers; ++i )
        {
          if ( ((1LL << v8) & (TimerInfo->nToken >> 16)) != 0 )
          {
            if ( v9 >= 0 )
              MicroProfileDrawBarArrayCallback(i, v11, nX, v9, pExtra);
            v9 += 9;
            if ( v9 > (int)g_MicroProfileUI.nHeight )
              goto LABEL_14;
            v11 += 2;
            nTotalTimers = g_MicroProfile.nTotalTimers;
          }
          ++TimerInfo;
        }
      }
    }
    ++v8;
  }
  while ( v8 < 0x30 );
LABEL_14:
  if ( pName )
  {
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, int))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)(nX - 8),
      10,
      (unsigned int)(nX + 141),
      19,
      4281413937LL,
      -13553359);
    v16 = strlen(pName);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      (unsigned int)nX,
      10,
      0xFFFFFFFFLL,
      pName,
      v16,
      5,
      8);
  }
  return 141;
}


// Address: 0x27ad960 | Name: _Z36MicroProfileDrawBarCallCountCallbackjjjjPv
void __fastcall MicroProfileDrawBarCallCountCallback(
        uint32_t nTimer,
        uint32_t nIdx,
        uint32_t nX,
        uint32_t nY,
        void *pExtra)
{
  unsigned int v7; // eax
  char v8[32]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+20h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  snprintf(v8, 0x1Fu, "%5d", *(_DWORD *)((char *)&stru_25C80.r_offset + (_QWORD)&g_MicroProfile + 16 * nTimer));
  v7 = strlen(v8);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    nX,
    nY,
    0xFFFFFFFFLL,
    v8,
    v7,
    5,
    8);
}


// Address: 0x27ada00 | Name: _Z28MicroProfileDrawBarCallCountiiPKc
uint32_t __fastcall MicroProfileDrawBarCallCount(int32_t nX, int32_t nY, const char *pName)
{
  int v3; // ebp
  uint64_t *p_nGroupMask; // rcx
  __int64 v5; // rdx
  uint64_t v6; // rax
  uint32_t nTotalTimers; // eax
  MicroProfileTimerInfo *TimerInfo; // r15
  uint32_t *p_nCount; // r12
  unsigned __int64 v10; // r13
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned __int64 i; // [rsp+8h] [rbp-80h]
  uint64_t v16; // [rsp+20h] [rbp-68h]
  char s[32]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v18; // [rsp+50h] [rbp-38h]

  v18 = __readfsqword(0x28u);
  v3 = nY + 10;
  p_nGroupMask = &g_MicroProfile.nGroupMask;
  if ( !g_MicroProfile.nAllGroupsWanted )
    p_nGroupMask = &g_MicroProfile.nActiveGroupWanted;
  v16 = *p_nGroupMask;
  for ( i = 0; i < 0x30; ++i )
  {
    v5 = 1LL << i;
    v6 = v16;
    if ( _bittest64((const __int64 *)&v6, i) )
    {
      v3 += 9;
      nTotalTimers = g_MicroProfile.nTotalTimers;
      if ( g_MicroProfile.nTotalTimers )
      {
        TimerInfo = g_MicroProfile.TimerInfo;
        p_nCount = &g_MicroProfile.Frame[0].nCount;
        v10 = 0;
        do
        {
          if ( (v5 & (TimerInfo->nToken >> 16)) != 0 )
          {
            if ( v3 >= 0 )
            {
              snprintf(s, 0x1Fu, "%5d", *p_nCount);
              v11 = strlen(s);
              (*((void (__fastcall **)(RBX::Profiler::Renderer *, int32_t, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
               + 2))(
                gProfileRenderer,
                nX,
                (unsigned int)v3,
                0xFFFFFFFFLL,
                s,
                v11,
                5,
                8);
              v5 = 1LL << i;
            }
            v3 += 9;
            if ( v3 > (int)g_MicroProfileUI.nHeight )
              goto LABEL_14;
            nTotalTimers = g_MicroProfile.nTotalTimers;
          }
          ++v10;
          p_nCount += 4;
          ++TimerInfo;
        }
        while ( v10 < nTotalTimers );
      }
    }
  }
LABEL_14:
  if ( pName )
  {
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)(nX - 8),
      10,
      (unsigned int)(nX + 40),
      19,
      4281413937LL,
      -13553359);
    v12 = strlen(pName);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      (unsigned int)nX,
      10,
      0xFFFFFFFFLL,
      pName,
      v12,
      5,
      8);
  }
  return 35;
}


// Address: 0x27adc00 | Name: _Z38MicroProfileDrawBarMetaAverageCallbackjjjjPv
void __fastcall MicroProfileDrawBarMetaAverageCallback(
        uint32_t nTimer,
        uint32_t nIdx,
        uint32_t nX,
        uint32_t nY,
        void *pExtra)
{
  __int64 v7; // rax
  float v8; // xmm1_4
  unsigned int v9; // eax
  char v10[32]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v11; // [rsp+20h] [rbp-28h]

  v11 = __readfsqword(0x28u);
  v7 = *(_QWORD *)(*(_QWORD *)pExtra + 8LL * nTimer);
  if ( v7 < 0 )
    v8 = (float)(int)(((unsigned __int64)v7 >> 1) | v7 & 1) + (float)(int)(((unsigned __int64)v7 >> 1) | v7 & 1);
  else
    v8 = (float)(int)v7;
  snprintf(v10, 0x1Fu, "%5.2f", (float)(*((float *)pExtra + 2) * v8));
  v9 = strlen(v10);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    nX - 6 * v9,
    nY,
    0xFFFFFFFFLL,
    v10,
    v9,
    5,
    8);
}


// Address: 0x27adcd0 | Name: _Z30MicroProfileDrawBarMetaAverageiiPmPKcj
uint32_t __fastcall MicroProfileDrawBarMetaAverage(
        int32_t nX,
        int32_t nY,
        uint64_t *pCounters,
        const char *pName,
        uint32_t nTotalHeight)
{
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // ecx
  uint32_t v9; // r14d
  int v10; // ebp
  uint64_t *p_nGroupMask; // rcx
  uint64_t v12; // rax
  uint32_t nTotalTimers; // eax
  MicroProfileTimerInfo *TimerInfo; // r12
  unsigned __int64 j; // r15
  __int64 v16; // rax
  float v17; // xmm0_4
  uint64_t v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // eax
  float v22; // [rsp+4h] [rbp-94h]
  unsigned __int64 i; // [rsp+8h] [rbp-90h]
  int v24; // [rsp+14h] [rbp-84h]
  int v25; // [rsp+18h] [rbp-80h]
  char *v26; // [rsp+28h] [rbp-70h]
  uint64_t v27; // [rsp+30h] [rbp-68h]
  char s[32]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v30; // [rsp+60h] [rbp-38h]

  v30 = __readfsqword(0x28u);
  if ( !pName )
    return 0;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)(nX - 5),
    0,
    (unsigned int)(nX - 4),
    nY + nTotalHeight);
  v6 = strlen(pName);
  v7 = 6;
  if ( v6 > 6 )
    v7 = v6;
  v8 = 6 * v7;
  if ( g_MicroProfile.nAggregateFrames )
    v22 = 1.0 / (float)(int)g_MicroProfile.nAggregateFrames;
  else
    v22 = 1.0;
  v26 = (char *)pName;
  v25 = v8;
  v24 = v8 + nX;
  v10 = nY + 10;
  p_nGroupMask = &g_MicroProfile.nGroupMask;
  if ( !g_MicroProfile.nAllGroupsWanted )
    p_nGroupMask = &g_MicroProfile.nActiveGroupWanted;
  v27 = *p_nGroupMask;
  for ( i = 0; i < 0x30; ++i )
  {
    v12 = v27;
    if ( _bittest64((const __int64 *)&v12, i) )
    {
      v10 += 9;
      nTotalTimers = g_MicroProfile.nTotalTimers;
      if ( g_MicroProfile.nTotalTimers )
      {
        TimerInfo = g_MicroProfile.TimerInfo;
        for ( j = 0; j < nTotalTimers; ++j )
        {
          if ( ((1LL << i) & (TimerInfo->nToken >> 16)) != 0 )
          {
            if ( v10 >= 0 )
            {
              v16 = pCounters[j];
              if ( v16 < 0 )
              {
                v18 = (pCounters[j] >> 1) | pCounters[j] & 1;
                v17 = (float)(int)v18 + (float)(int)v18;
              }
              else
              {
                v17 = (float)(int)v16;
              }
              snprintf(s, 0x1Fu, "%5.2f", (float)(v17 * v22));
              v19 = strlen(s);
              (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
               + 2))(
                gProfileRenderer,
                v24 - 6 * v19,
                (unsigned int)v10,
                0xFFFFFFFFLL,
                s,
                v19,
                5,
                8);
            }
            v10 += 9;
            if ( v10 > (int)g_MicroProfileUI.nHeight )
              goto LABEL_24;
            nTotalTimers = g_MicroProfile.nTotalTimers;
          }
          ++TimerInfo;
        }
      }
    }
  }
LABEL_24:
  v9 = v25 + 5;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)(nX - 8),
    10,
    (unsigned int)(v25 + nX + 10),
    19,
    4281413937LL,
    -13553359);
  v20 = strlen(v26);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    (unsigned int)nX,
    10,
    0xFFFFFFFFLL,
    v26,
    v20,
    5,
    8);
  return v9;
}


// Address: 0x27adf90 | Name: _Z36MicroProfileDrawBarMetaCountCallbackjjjjPv
void __fastcall MicroProfileDrawBarMetaCountCallback(
        uint32_t nTimer,
        uint32_t nIdx,
        uint32_t nX,
        uint32_t nY,
        void *pExtra)
{
  unsigned int v7; // eax
  char v8[32]; // [rsp+0h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+20h] [rbp-28h]

  v9 = __readfsqword(0x28u);
  snprintf(v8, 0x1Fu, "%5lld", *((_QWORD *)pExtra + nTimer));
  v7 = strlen(v8);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    nX - 6 * v7,
    nY,
    0xFFFFFFFFLL,
    v8,
    v7,
    5,
    8);
}


// Address: 0x27ae020 | Name: _Z28MicroProfileDrawBarMetaCountiiPmPKcj
uint32_t __fastcall MicroProfileDrawBarMetaCount(
        int32_t nX,
        int32_t nY,
        uint64_t *pCounters,
        const char *pName,
        uint32_t nTotalHeight)
{
  unsigned int v6; // eax
  int v7; // ecx
  int v8; // ebp
  uint64_t *p_nGroupMask; // rcx
  uint64_t v10; // rax
  uint32_t nTotalTimers; // eax
  MicroProfileTimerInfo *TimerInfo; // r13
  unsigned __int64 j; // r15
  unsigned int v14; // eax
  uint32_t v15; // r14d
  unsigned int v16; // eax
  unsigned __int64 i; // [rsp+8h] [rbp-90h]
  int v19; // [rsp+14h] [rbp-84h]
  int v20; // [rsp+18h] [rbp-80h]
  uint64_t v21; // [rsp+30h] [rbp-68h]
  char s[32]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-38h]

  v24 = __readfsqword(0x28u);
  if ( !pName )
    return 0;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)(nX - 5),
    0,
    (unsigned int)(nX - 4),
    nY + nTotalHeight);
  v6 = strlen(pName);
  v7 = 6;
  if ( v6 > 6 )
    v7 = v6;
  v20 = 6 * v7;
  v19 = 6 * v7 + nX;
  v8 = nY + 10;
  p_nGroupMask = &g_MicroProfile.nGroupMask;
  if ( !g_MicroProfile.nAllGroupsWanted )
    p_nGroupMask = &g_MicroProfile.nActiveGroupWanted;
  v21 = *p_nGroupMask;
  for ( i = 0; i < 0x30; ++i )
  {
    v10 = v21;
    if ( _bittest64((const __int64 *)&v10, i) )
    {
      v8 += 9;
      nTotalTimers = g_MicroProfile.nTotalTimers;
      if ( g_MicroProfile.nTotalTimers )
      {
        TimerInfo = g_MicroProfile.TimerInfo;
        for ( j = 0; j < nTotalTimers; ++j )
        {
          if ( ((1LL << i) & (TimerInfo->nToken >> 16)) != 0 )
          {
            if ( v8 >= 0 )
            {
              snprintf(s, 0x1Fu, "%5lld", pCounters[j]);
              v14 = strlen(s);
              (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
               + 2))(
                gProfileRenderer,
                v19 - 6 * v14,
                (unsigned int)v8,
                0xFFFFFFFFLL,
                s,
                v14,
                5,
                8);
            }
            v8 += 9;
            if ( v8 > (int)g_MicroProfileUI.nHeight )
              goto LABEL_17;
            nTotalTimers = g_MicroProfile.nTotalTimers;
          }
          ++TimerInfo;
        }
      }
    }
  }
LABEL_17:
  v15 = v20 + 5;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)(nX - 8),
    10,
    (unsigned int)(v20 + nX + 10),
    19,
    4281413937LL,
    -13553359);
  v16 = strlen(pName);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    (unsigned int)nX,
    10,
    0xFFFFFFFFLL,
    pName,
    v16,
    5,
    8);
  return v15;
}


// Address: 0x27ae270 | Name: _Z33MicroProfileDrawBarLegendCallbackjjjjPv
void __fastcall MicroProfileDrawBarLegendCallback(
        uint32_t nTimer,
        uint32_t nIdx,
        uint32_t nX,
        uint32_t nY,
        void *pExtra)
{
  __int64 v7; // rbp
  uint32_t *p_nColor; // r14
  uint32_t v9; // r14d
  char *pName; // rbp
  unsigned int v11; // eax

  v7 = nTimer;
  p_nColor = &g_MicroProfile.TimerInfo[v7].nColor;
  if ( g_MicroProfile.TimerInfo[v7].bGraph )
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      nX,
      nY,
      *p_nColor,
      ">",
      1,
      5,
      8);
  v9 = *p_nColor;
  pName = g_MicroProfile.TimerInfo[v7].pName;
  v11 = strlen(pName);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    nX - 6 * v11,
    nY,
    v9,
    pName,
    v11,
    5,
    8);
  if ( g_MicroProfileUI.nMouseY >= nY && g_MicroProfileUI.nMouseY < nY + 9 )
  {
    g_MicroProfileUI.nHoverToken = nTimer;
    g_MicroProfileUI.nHoverTime = 0;
  }
}


// Address: 0x27ae350 | Name: _Z25MicroProfileDrawBarLegendiijj
uint32_t __fastcall MicroProfileDrawBarLegend(int32_t nX, int32_t nY, uint32_t nTotalHeight, uint32_t nMaxWidth)
{
  uint32_t v5; // ebx
  uint32_t v6; // ebp
  uint64_t *p_nGroupMask; // rcx
  __int64 v8; // rsi
  uint64_t v9; // rax
  uint32_t nTotalTimers; // ecx
  bool *p_bGraph; // r12
  uint64_t v12; // r13
  unsigned int v13; // r15d
  unsigned int v14; // eax
  uint32_t v15; // eax
  unsigned __int64 i; // [rsp+10h] [rbp-50h]
  uint64_t v18; // [rsp+28h] [rbp-38h]

  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)(nX - 5),
    (unsigned int)nY,
    (unsigned int)(nX - 4),
    nTotalHeight);
  v5 = nMaxWidth;
  v6 = nY + 10;
  p_nGroupMask = &g_MicroProfile.nGroupMask;
  if ( !g_MicroProfile.nAllGroupsWanted )
    p_nGroupMask = &g_MicroProfile.nActiveGroupWanted;
  v18 = *p_nGroupMask;
  for ( i = 0; i < 0x30; ++i )
  {
    v8 = 1LL << i;
    v9 = v18;
    if ( _bittest64((const __int64 *)&v9, i) )
    {
      v6 += 9;
      nTotalTimers = g_MicroProfile.nTotalTimers;
      if ( g_MicroProfile.nTotalTimers )
      {
        p_bGraph = &g_MicroProfile.TimerInfo[0].bGraph;
        v12 = 0;
        while ( 1 )
        {
          if ( (v8 & (*((_QWORD *)p_bGraph - 11) >> 16)) != 0 )
          {
            if ( (v6 & 0x80000000) != 0 )
            {
              v15 = v6 + 9;
              if ( (int)(v6 + 9) > (int)g_MicroProfileUI.nHeight )
                return nX;
            }
            else
            {
              if ( *p_bGraph )
                (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
                 + 2))(
                  gProfileRenderer,
                  v5,
                  v6,
                  *((unsigned int *)p_bGraph - 1),
                  ">",
                  1,
                  5,
                  8);
              v13 = *((_DWORD *)p_bGraph - 1);
              v14 = strlen((const char *)p_bGraph - 72);
              (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, bool *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
               + 2))(
                gProfileRenderer,
                v5 - 6 * v14,
                v6,
                v13,
                p_bGraph - 72,
                v14,
                5,
                8);
              v15 = v6 + 9;
              if ( g_MicroProfileUI.nMouseY >= v6 && g_MicroProfileUI.nMouseY < v15 )
              {
                g_MicroProfileUI.nHoverToken = v12;
                g_MicroProfileUI.nHoverTime = 0;
              }
              v5 = nMaxWidth;
              v8 = 1LL << i;
              if ( (int)v15 > (int)g_MicroProfileUI.nHeight )
                return nX;
            }
            nTotalTimers = g_MicroProfile.nTotalTimers;
          }
          else
          {
            v15 = v6;
          }
          ++v12;
          p_bGraph += 96;
          v6 = v15;
          if ( v12 >= nTotalTimers )
            goto LABEL_22;
        }
      }
    }
    v15 = v6;
LABEL_22:
    v6 = v15;
  }
  return nX;
}


// Address: 0x27ae550 | Name: _Z21MicroProfileDrawGraphjj
bool __fastcall MicroProfileDrawGraph(uint32_t nScreenWidth, uint32_t nScreenHeight)
{
  MicroProfileToken v2; // r14
  uint64_t v3; // r15
  uint32_t v4; // r12d
  void (__fastcall *v5)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64); // rax
  __int64 v6; // rsi
  int v7; // ebx
  unsigned int v8; // ebx
  float v9; // xmm4_4
  char nGraphPut; // bl
  uint32_t *v11; // r14
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r15
  MicroProfileToken nToken; // rax
  int v15; // eax
  double v16; // xmm0_8
  __int64 v17; // rcx
  float v18; // xmm1_4
  uint32_t v19; // xmm2_4
  uint32_t v20; // r14d
  unsigned int v21; // ebx
  unsigned int v22; // eax
  __int64 v23; // r15
  MicroProfileToken *p_nToken; // r13
  unsigned __int64 i; // r14
  MicroProfileToken v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  float v29; // xmm1_4
  char *pName; // rax
  __int64 v31; // rdx
  __int64 nNumStrings; // rcx
  float v33; // xmm0_4
  uint32_t pColors[6]; // [rsp+0h] [rbp-1490h] BYREF
  __int64 v36; // [rsp+18h] [rbp-1478h]
  uint32_t v37; // [rsp+24h] [rbp-146Ch]
  signed int v38; // [rsp+28h] [rbp-1468h]
  float v39; // [rsp+2Ch] [rbp-1464h]
  uint64_t nTickStart; // [rsp+30h] [rbp-1460h]
  MicroProfileToken nToken_; // [rsp+38h] [rbp-1458h]
  __int64 fY; // [rsp+40h] [rbp-1450h]
  float fY1; // [rsp+48h] [rbp-1448h]
  bool v44; // [rsp+4Fh] [rbp-1441h]
  MicroProfileStringArray Strings; // [rsp+50h] [rbp-1440h] BYREF
  unsigned __int64 v46; // [rsp+1460h] [rbp-30h]

  v46 = __readfsqword(0x28u);
  v2 = g_mp_g_MicroProfileDrawGraph;
  v3 = MicroProfileEnter(g_mp_g_MicroProfileDrawGraph);
  if ( g_MicroProfile.Graph[4].nToken
     | g_MicroProfile.Graph[3].nToken
     | g_MicroProfile.Graph[2].nToken
     | g_MicroProfile.Graph[1].nToken
     | g_MicroProfile.Graph[0].nToken )
  {
    v4 = nScreenHeight - 256;
    v5 = (void (__fastcall *)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))*((_QWORD *)gProfileRenderer->_vptr$Renderer + 3);
    fY = nScreenHeight;
    nToken_ = v2;
    nTickStart = v3;
    v5(
      gProfileRenderer,
      nScreenWidth - 256,
      nScreenHeight - 256,
      nScreenWidth,
      nScreenHeight,
      2286372679LL,
      -2008594617);
    v44 = g_MicroProfileUI.nMouseX >= nScreenWidth - 256 && g_MicroProfileUI.nMouseY >= nScreenHeight - 256;
    v36 = nScreenWidth;
    v39 = (float)(int)(g_MicroProfileUI.nMouseX - (nScreenWidth - 256)) * 0.00390625;
    v37 = nScreenWidth - 256;
    v38 = nScreenHeight - 256;
    fY1 = (float)(int)(nScreenWidth - 256);
    if ( v44 )
    {
      v6 = (unsigned int)(int)(float)((float)(256.0
                                            * (float)((float)(int)(g_MicroProfileUI.nMouseX - (nScreenWidth - 256))
                                                    * 0.00390625))
                                    + (float)(int)(nScreenWidth - 256));
      v7 = fY;
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        v6,
        v4,
        (unsigned int)(v6 + 1),
        (unsigned int)fY,
        0xFFFFFFFFLL,
        -1);
    }
    else
    {
      v7 = fY;
    }
    v9 = (float)v7;
    nGraphPut = g_MicroProfile.nGraphPut;
    v11 = &pColors[-256];
    v12 = 0;
    *(float *)&fY = v9;
    do
    {
      v13 = v12;
      nToken = g_MicroProfile.Graph[v12].nToken;
      if ( nToken )
      {
        if ( g_MicroProfile.GroupInfo[*((unsigned __int8 *)&stru_19878.r_offset
                                      + (_QWORD)&g_MicroProfile
                                      + (unsigned __int16)nToken)].Type == MicroProfileTokenType::MicroProfileTokenTypeGpu
          && g_MicroProfile.GPU.GetTicksPerSecond )
        {
          v15 = g_MicroProfile.GPU.GetTicksPerSecond();
          v9 = *(float *)&fY;
        }
        else
        {
          v15 = 1000000000;
        }
        HIDWORD(v16) = 0;
        *(float *)&v16 = (float)((float)((float)(1000.0 / (float)v15) * g_MicroProfile.fRcpReferenceTime) * 3.0) * 0.25;
        v17 = 0;
        v18 = fY1;
        do
        {
          *(float *)&v19 = (float)(fminf(
                                     (float)(int)*(unsigned __int64 *)((char *)&stru_88578.r_offset
                                                                     + (_QWORD)&g_MicroProfile
                                                                     + 8 * ((nGraphPut + (unsigned __int8)v17) & 0x7F)
                                                                     + v13 * 1040)
                                   * *(float *)&v16,
                                     1.0)
                                 * -256.0)
                         + v9;
          *(float *)&v11[2 * v17] = v18;
          v11[2 * v17 + 1] = v19;
          v18 = v18 + 2.0;
          ++v17;
        }
        while ( v17 != 128 );
        (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, uint32_t *, _QWORD, double, float))gProfileRenderer->_vptr$Renderer
         + 4))(
          gProfileRenderer,
          128,
          &pColors[-256],
          g_MicroProfileUI.nOpacityForeground
        | g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[v13].nToken)].nColor,
          v16,
          v18);
        v9 = *(float *)&fY;
      }
      ++v12;
    }
    while ( v12 < 5 );
    *(float *)&fY = (float)v38;
    fY1 = (float)v38 + 64.0;
    v20 = v37;
    v21 = v36;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      v37,
      (unsigned int)(int)fY1,
      (unsigned int)v36,
      (unsigned int)((int)fY1 + 1),
      4292691012LL,
      -2276284);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      v20,
      (unsigned int)(int)(float)(*(float *)&fY + 128.0),
      v21,
      (unsigned int)((int)(float)(*(float *)&fY + 128.0) + 1),
      4282861383LL,
      -12105913);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      v20,
      (unsigned int)(int)(float)(*(float *)&fY + 192.0),
      v21,
      (unsigned int)((int)(float)(*(float *)&fY + 192.0) + 1),
      4282861383LL,
      -12105913);
    snprintf((char *)&Strings, 0x1Fu, "%5.2fms", g_MicroProfile.fReferenceTime);
    v22 = strlen((const char *)&Strings);
    v3 = nTickStart;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, MicroProfileStringArray *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      v21 - 255,
      (unsigned int)(int)(float)(fY1 + -10.0),
      0xFFFFFFFFLL,
      &Strings,
      v22,
      5,
      8);
    v8 = 0;
    v2 = nToken_;
    if ( v44 )
    {
      Strings.nNumStrings = 0;
      Strings.pBufferPos = Strings.Buffer;
      v23 = (LOBYTE(g_MicroProfile.nGraphPut) - (unsigned __int8)(int)(float)((float)(1.0 - v39) * 128.0)) & 0x7F;
      LODWORD(fY) = g_MicroProfileUI.nMouseX;
      LODWORD(fY1) = g_MicroProfileUI.nMouseY + 20;
      p_nToken = &g_MicroProfile.Graph[0].nToken;
      for ( i = 0; i < 5; ++i )
      {
        v26 = *p_nToken;
        if ( *p_nToken )
        {
          v27 = (unsigned __int16)v26;
          if ( g_MicroProfile.GroupInfo[*((unsigned __int8 *)&stru_19878.r_offset
                                        + (_QWORD)&g_MicroProfile
                                        + (unsigned __int16)v26)].Type == MicroProfileTokenType::MicroProfileTokenTypeGpu
            && g_MicroProfile.GPU.GetTicksPerSecond )
          {
            v28 = g_MicroProfile.GPU.GetTicksPerSecond();
            v27 = *(unsigned __int16 *)p_nToken;
          }
          else
          {
            v28 = 1000000000;
          }
          v29 = 1000.0 / (float)v28;
          pName = g_MicroProfile.TimerInfo[v27].pName;
          v31 = v8++;
          pColors[v31] = g_MicroProfile.TimerInfo[v27].nColor;
          nNumStrings = Strings.nNumStrings;
          v33 = (float)(int)p_nToken[v23 - 128];
          ++Strings.nNumStrings;
          Strings.ppStrings[nNumStrings] = pName;
          MicroProfileStringArrayFormat(&Strings, "%5.2fms", (float)(v33 * v29));
        }
        p_nToken += 130;
      }
      if ( v8 )
        MicroProfileDrawFloatWindow(fY, LODWORD(fY1), Strings.ppStrings, Strings.nNumStrings, 0, pColors);
      v2 = nToken_;
      v3 = nTickStart;
      if ( g_MicroProfileUI.nMouseRight )
      {
        g_MicroProfile.Graph[0].nToken = 0;
        g_MicroProfile.Graph[1].nToken = 0;
        g_MicroProfile.Graph[2].nToken = 0;
        g_MicroProfile.Graph[3].nToken = 0;
        g_MicroProfile.Graph[4].nToken = 0;
      }
      LOBYTE(v8) = 1;
    }
  }
  else
  {
    LOBYTE(v8) = 0;
  }
  MicroProfileLeave(v2, v3);
  return v8;
}


// Address: 0x27aec30 | Name: _Z30MicroProfileDrawLineHorizontaliiij
void __fastcall MicroProfileDrawLineHorizontal(int nLeft, int nRight, int nY, uint32_t nColor)
{
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, int, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    (unsigned int)nLeft,
    nY,
    (unsigned int)nRight,
    (unsigned int)(nY + 1),
    nColor);
}


// Address: 0x27aec60 | Name: _Z22MicroProfileDumpTimersv
void __cdecl MicroProfileDumpTimers()
{
  float *v0; // rdi
  unsigned __int64 v1; // rcx
  uint64_t v2; // rax
  uint32_t nTotalTimers; // eax
  __int64 v4; // rbx
  __int64 v5; // r12
  unsigned __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // [rsp+0h] [rbp-90h] BYREF
  uint64_t nMask; // [rsp+8h] [rbp-88h]
  float *pTimers; // [rsp+10h] [rbp-80h]
  float *pAverage; // [rsp+18h] [rbp-78h]
  float *pMax; // [rsp+20h] [rbp-70h]
  float *pMin; // [rsp+28h] [rbp-68h]
  float *pCallAverage; // [rsp+30h] [rbp-60h]
  float *pTimersExclusive; // [rsp+38h] [rbp-58h]
  float *pAverageExclusive; // [rsp+40h] [rbp-50h]
  float *pMaxExclusive; // [rsp+48h] [rbp-48h]
  uint64_t nActiveGroup; // [rsp+50h] [rbp-40h]
  unsigned __int64 j; // [rsp+58h] [rbp-38h]
  unsigned __int64 v20; // [rsp+60h] [rbp-30h]

  v20 = __readfsqword(0x28u);
  v0 = (float *)&v8 - 16 * g_MicroProfile.nTotalTimers;
  pTimers = v0;
  pAverage = &v0[2 * g_MicroProfile.nTotalTimers];
  pMax = &v0[4 * g_MicroProfile.nTotalTimers];
  pMin = &v0[6 * g_MicroProfile.nTotalTimers];
  pCallAverage = &v0[8 * g_MicroProfile.nTotalTimers];
  pTimersExclusive = &v0[10 * g_MicroProfile.nTotalTimers];
  nActiveGroup = (uint64_t)&v0[14 * g_MicroProfile.nTotalTimers];
  pAverageExclusive = &v0[12 * g_MicroProfile.nTotalTimers];
  MicroProfileCalcTimers(
    v0,
    pAverage,
    pMax,
    pMin,
    pCallAverage,
    pTimersExclusive,
    pAverageExclusive,
    (float *)nActiveGroup,
    g_MicroProfile.nGroupMask);
  printf("%11s, ", "Time");
  printf("%11s, ", "Average");
  printf("%11s, ", "Max");
  printf("%11s, ", "Min");
  printf("%11s, ", "Call Avg");
  printf("%9s, ", "Count");
  printf("%11s, ", "Excl");
  printf("%11s, ", "Avg Excl");
  printf("%11s, \n", "Max Excl");
  v1 = 0;
  do
  {
    nMask = 1LL << v1;
    v2 = nActiveGroup;
    j = v1;
    if ( _bittest64((const __int64 *)&v2, v1) )
    {
      puts(g_MicroProfile.GroupInfo[j].pName);
      nTotalTimers = g_MicroProfile.nTotalTimers;
      if ( g_MicroProfile.nTotalTimers )
      {
        v4 = 0;
        v5 = 0;
        v6 = 0;
        do
        {
          if ( ((g_MicroProfile.TimerInfo[v4].nToken >> 16) & nMask) != 0 )
          {
            v7 = (4 * v5) & 0x3FFFFFFF8LL;
            printf("%9.2fms, ", *(float *)((char *)pTimers + v7));
            printf("%9.2fms, ", *(float *)((char *)pAverage + v7));
            printf("%9.2fms, ", *(float *)((char *)pMax + v7));
            printf("%9.2fms, ", *(float *)((char *)pMin + v7));
            printf("%9.2fms, ", *(float *)((char *)pCallAverage + v7));
            printf("%9d, ", *(_DWORD *)((char *)&stru_25C80.r_offset + (_QWORD)&g_MicroProfile + 8 * v5));
            printf("%9.2fms, ", *(float *)((char *)pTimersExclusive + v7));
            printf("%9.2fms, ", *(float *)((char *)pAverageExclusive + v7));
            printf("%9.2fms, ", *(float *)((char *)pMaxExclusive + v7));
            puts(g_MicroProfile.TimerInfo[v4].pName);
            nTotalTimers = g_MicroProfile.nTotalTimers;
          }
          ++v6;
          v5 += 2;
          ++v4;
        }
        while ( v6 < nTotalTimers );
      }
    }
    v1 = j + 1;
  }
  while ( j != 47 );
}


// Address: 0x27aefa0 | Name: _Z32MicroProfileDrawCounterRecursivejjjj
// local variable allocation has failed, the output may be wrong!
uint32_t __fastcall MicroProfileDrawCounterRecursive(
        uint32_t nIndex,
        uint32_t nY,
        uint32_t nOffset,
        uint32_t nTimerWidth)
{
  __int64 v4; // r14
  int v5; // r13d
  uint32_t v6; // r15d
  int v7; // r10d
  bool v8; // al
  __int64 v9; // rcx
  int v10; // r9d
  int (**v11)(void); // rax
  unsigned int v12; // ebx
  int64_t a; // r12
  uint32_t v14; // eax
  uint32_t nCounterWidthTemp; // ecx
  int v16; // edx
  int64_t nLimit; // r14
  int v18; // ebp
  uint32_t v19; // eax
  uint32_t nLimitWidthTemp; // ecx
  float v21; // xmm2_4
  __int64 v22; // r12
  float v23; // xmm2_4
  int v24; // ecx
  uint32_t v25; // ebx
  uint32_t v26; // r15d
  uint32_t v27; // r9d
  uint32_t *v28; // rsi
  uint32_t v29; // eax
  unsigned int v30; // eax
  uint32_t nMouseX; // r10d
  int64_t v32; // r12
  int64_t v33; // rbx
  float v34; // xmm0_4
  char nCounterHistoryPut; // si
  __int64 v36; // r14
  int v37; // eax
  float v38; // xmm7_4
  float v39; // xmm1_4
  unsigned __int64 v40; // rax
  int64_t v41; // rdi
  int v42; // ebp
  float v43; // xmm3_4
  float v44; // xmm4_4
  int v45; // ebp
  int v46; // r15d
  float v47; // xmm2_4
  int64_t v48; // rbp
  float v49; // xmm0_4
  float v50; // xmm3_4
  unsigned int v51; // eax
  unsigned int v52; // ebp
  int *v53; // r14
  unsigned int v54; // eax
  unsigned int v55; // ebp
  unsigned int v56; // eax
  uint32_t v57; // r13d
  uint32_t nFirstChild; // ebx
  uint32_t v59; // r14d
  uint32_t v60; // ebp
  uint32_t v62; // [rsp+Ch] [rbp-FCh]
  uint32_t nLimitWidth; // [rsp+10h] [rbp-F8h]
  float v64; // [rsp+10h] [rbp-F8h]
  bool v65; // [rsp+1Ch] [rbp-ECh]
  char v66; // [rsp+20h] [rbp-E8h]
  __int64 v67; // [rsp+28h] [rbp-E0h]
  float v68; // [rsp+30h] [rbp-D8h] BYREF
  float v69; // [rsp+34h] [rbp-D4h]
  float v70; // [rsp+38h] [rbp-D0h]
  float v71; // [rsp+3Ch] [rbp-CCh]
  __int64 v72; // [rsp+40h] [rbp-C8h]
  __int64 v73; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v74; // [rsp+50h] [rbp-B8h]
  uint32_t *p_nFlags; // [rsp+58h] [rbp-B0h]
  float v76; // [rsp+60h] [rbp-A8h]
  uint32_t v77; // [rsp+64h] [rbp-A4h]
  int *p_eFormat; // [rsp+68h] [rbp-A0h]
  __int64 nCounterWidth; // [rsp+70h] [rbp-98h]
  uint32_t v80[2]; // [rsp+78h] [rbp-90h]
  double v81; // [rsp+80h] [rbp-88h]
  __int64 v82; // [rsp+88h] [rbp-80h]
  char pOut[64]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v84; // [rsp+D0h] [rbp-38h]

  v84 = __readfsqword(0x28u);
  v67 = nIndex;
  v4 = nIndex;
  v72 = *(_DWORD *)((_BYTE *)&stru_A2C30.r_offset + (_QWORD)&g_MicroProfile + v4 * 48) & 2;
  v5 = 2 * v72 + 1;
  v6 = nY + 9 * nOffset;
  v7 = 9 * v5;
  v8 = 0;
  if ( g_MicroProfileUI.nActiveMenu == -1 )
    v8 = g_MicroProfileUI.nMouseY >= v6 && g_MicroProfileUI.nMouseY < v7 + v6;
  v77 = nY;
  nCounterWidth = g_MicroProfileUI.nCounterWidth;
  *(_QWORD *)v80 = *(_QWORD *)&nTimerWidth;
  nLimitWidth = g_MicroProfileUI.nLimitWidth;
  v9 = g_MicroProfileUI.nLimitWidth + nTimerWidth + 3 * g_MicroProfileUI.nCounterWidth + 256;
  v82 = *(_QWORD *)&nOffset;
  v65 = v8;
  v10 = 2894892;
  if ( !v8 )
    v10 = 0;
  v11 = gProfileRenderer->_vptr$Renderer;
  v73 = (g_nMicroProfileBackColors[nOffset & 1] + v10) | 0xFF000000;
  ((void (__fastcall *)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, _QWORD))v11[3])(
    gProfileRenderer,
    0,
    v6,
    v9,
    v6 + v7 + 1);
  v12 = 24 * g_MicroProfile.CounterInfo[v4].nLevel;
  v74 = 48LL * nIndex;
  if ( g_MicroProfile.CounterInfo[v4].nFirstChild != -1 && (g_MicroProfile.CounterInfo[v4].nFlags & 8) != 0 )
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      v12,
      v6,
      0xFFFFFFFFLL,
      "*",
      1,
      5,
      8);
  p_nFlags = &g_MicroProfile.CounterInfo[v4].nFlags;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    (v12 | 5) + 1,
    v6,
    0xFFFFFFFFLL,
    g_MicroProfile.CounterInfo[v74 / 0x30].pName,
    g_MicroProfile.CounterInfo[v74 / 0x30].nNameLen,
    5,
    8);
  a = g_MicroProfile.Counters[nIndex].__a_;
  v14 = MicroProfileFormatCounter(g_MicroProfile.CounterInfo[v74 / 0x30].eFormat, a, pOut, 0x40u);
  nCounterWidthTemp = g_MicroProfileUI.nCounterWidthTemp;
  if ( v14 > g_MicroProfileUI.nCounterWidthTemp )
    nCounterWidthTemp = v14;
  g_MicroProfileUI.nCounterWidthTemp = nCounterWidthTemp;
  if ( a || (*(_BYTE *)p_nFlags & 0x20) != 0 )
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      (_DWORD)nCounterWidth + v80[0] - 6 * v14,
      v6,
      0xFFFFFFFFLL,
      pOut,
      v14,
      5,
      8);
  v16 = nCounterWidth + v80[0];
  nLimit = g_MicroProfile.CounterInfo[v74 / 0x30].nLimit;
  p_eFormat = (int *)&g_MicroProfile.CounterInfo[v74 / 0x30].eFormat;
  if ( nLimit )
  {
    v62 = v6 + 1;
    v18 = nCounterWidth + v80[0];
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, const boost::filesystem::path::value_type *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      (unsigned int)(v16 + 6),
      v6,
      0xFFFFFFFFLL,
      "/",
      1,
      5,
      8);
    v19 = MicroProfileFormatCounter(g_MicroProfile.CounterInfo[v74 / 0x30].eFormat, nLimit, pOut, 0x40u);
    nLimitWidthTemp = g_MicroProfileUI.nLimitWidthTemp;
    if ( g_MicroProfileUI.nLimitWidthTemp <= v19 )
      nLimitWidthTemp = v19;
    g_MicroProfileUI.nLimitWidthTemp = nLimitWidthTemp;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      (unsigned int)(v18 + 18),
      v6,
      0xFFFFFFFFLL,
      pOut,
      v19,
      5,
      8);
    v21 = (float)(int)a;
    v22 = v18 + nLimitWidth + 18;
    v23 = fmaxf(v21 / (float)(int)nLimit, 0.0);
    v24 = 100;
    if ( v23 <= 1.0 )
    {
      v64 = v23;
    }
    else
    {
      v24 = (int)(float)((float)(1.0 / v23) * 100.0);
      v64 = 1.0;
    }
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)v22,
      v62,
      (unsigned int)(v22 + v24),
      v6 + 9,
      0xFFFFFFFFLL,
      -1);
    v25 = v6 + 2;
    v26 = v6 + 8;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)(v22 + 1),
      v25,
      (unsigned int)(v22 + 99),
      v26);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      (unsigned int)(v22 + 1),
      v25,
      (unsigned int)(v22 + (int)(float)(v64 * 99.0)),
      v26,
      4278225151LL,
      -16742145);
  }
  else
  {
    v22 = v16 + nLimitWidth + 18;
    v62 = v6;
  }
  v27 = v22 + 105;
  v28 = p_nFlags;
  if ( !v65 || !*(_QWORD *)&g_MicroProfileUI.nMouseLeft )
  {
LABEL_36:
    if ( (*(_BYTE *)v28 & 1) == 0 )
      goto LABEL_53;
    goto LABEL_37;
  }
  if ( g_MicroProfileUI.nMouseX > v27 )
  {
    v29 = *p_nFlags;
    if ( g_MicroProfileUI.nMouseRight )
    {
      v30 = v29 & 0xFFFFFFFE;
    }
    else if ( (v29 & 1) != 0 )
    {
      v30 = v29 ^ 2;
    }
    else
    {
      v30 = v29 | 1;
    }
    *p_nFlags = v30;
    if ( (v30 & 1) == 0 )
      *v28 = v30 & 0xFFFFFFFD;
    goto LABEL_36;
  }
  if ( !g_MicroProfileUI.nMouseLeft )
    goto LABEL_36;
  *(_BYTE *)p_nFlags ^= 8u;
  if ( (*(_BYTE *)v28 & 1) == 0 )
    goto LABEL_53;
LABEL_37:
  v73 = v22;
  nMouseX = g_MicroProfileUI.nMouseX;
  v32 = g_MicroProfile.nCounterMax[nIndex];
  v33 = g_MicroProfile.nCounterMin[nIndex];
  v34 = (float)(int)v27;
  nCounterHistoryPut = g_MicroProfile.nCounterHistoryPut;
  v36 = (v33 >> 63) & -v33;
  v37 = v62 + (v72 | 1);
  v38 = (float)v37;
  v39 = (float)(v37 + 8 * v5);
  v40 = 0;
  v66 = g_MicroProfile.nCounterHistoryPut;
  do
  {
    v41 = v33;
    if ( v33 < g_MicroProfile.nCounterHistory[(unsigned __int64)(nCounterHistoryPut & 0x7F)][v67] )
      v41 = g_MicroProfile.nCounterHistory[(unsigned __int64)(nCounterHistoryPut & 0x7F)][v67];
    v42 = v32;
    if ( v41 <= v32 )
      v42 = v41;
    v43 = (double)((int)v36 + v42) * ((double)(8 * v5) / (double)(int)(v32 - (v33 & (v33 >> 63))));
    flt_2CDCA40[v40 / 2] = v34;
    v44 = (float)((float)(8 * v5) - v43) + v38;
    flt_2CDCA40[v40 / 2 + 1] = v44;
    flt_2CDCE40[v40] = v34;
    flt_2CDCE40[v40 + 1] = v44;
    flt_2CDCE40[v40 + 2] = v34;
    flt_2CDCE40[v40 + 3] = v39;
    v34 = v34 + 1.0;
    v40 += 4LL;
    ++nCounterHistoryPut;
  }
  while ( v40 != 512 );
  v76 = v38;
  v81 = (double)(8 * v5) / (double)(int)(v32 - (v33 & (v33 >> 63)));
  v45 = nMouseX;
  LODWORD(v72) = v27;
  v46 = nMouseX - v27;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, float *, __int64, float))gProfileRenderer->_vptr$Renderer
   + 4))(
    gProfileRenderer,
    256,
    flt_2CDCE40,
    855673087,
    v34);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, float *, __int64))gProfileRenderer->_vptr$Renderer + 4))(
    gProfileRenderer,
    128,
    flt_2CDCA40,
    4278225151LL);
  if ( v46 <= 127 && v65 && v32 >= v33 )
  {
    v47 = (float)v45;
    v48 = g_MicroProfile.nCounterHistory[(unsigned __int64)(((_BYTE)v46 + v66) & 0x7F)][v67];
    if ( v33 >= v48 )
      v48 = v33;
    if ( v48 > v32 )
      v48 = v32;
    v49 = v81 * (double)((int)v48 + (int)v36);
    v68 = v47 + -2.0;
    v50 = (float)((float)(8 * v5) - v49) + v76;
    v69 = v50 + 2.0;
    v70 = v47 + 2.0;
    v71 = v50 + -2.0;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, float *, __int64))gProfileRenderer->_vptr$Renderer + 4))(
      gProfileRenderer,
      2,
      &v68,
      3724511232LL);
    v68 = v47 + 2.0;
    v69 = v50 + 2.0;
    v70 = v47 + -2.0;
    v71 = v50 + -2.0;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, float *, __int64))gProfileRenderer->_vptr$Renderer + 4))(
      gProfileRenderer,
      2,
      &v68,
      3724511232LL);
    v51 = MicroProfileFormatCounter(*p_eFormat, v48, pOut, 0x40u);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      (unsigned int)v72,
      v62,
      0xFFFFFFFFLL,
      pOut,
      v51,
      5,
      8);
  }
  if ( v32 >= v33 )
  {
    v52 = v73 + 238;
    v53 = p_eFormat;
    v54 = MicroProfileFormatCounter(*p_eFormat, v33, pOut, 0x40u);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      v52,
      v62,
      0xFFFFFFFFLL,
      pOut,
      v54,
      5,
      8);
    v55 = nCounterWidth + v52;
    v56 = MicroProfileFormatCounter(*v53, v32, pOut, 0x40u);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      v55,
      v62,
      0xFFFFFFFFLL,
      pOut,
      v56,
      5,
      8);
  }
LABEL_53:
  v57 = v82 + v5;
  if ( (*(_BYTE *)p_nFlags & 8) == 0 )
  {
    nFirstChild = g_MicroProfile.CounterInfo[v74 / 0x30].nFirstChild;
    if ( nFirstChild != -1 )
    {
      v59 = v80[0];
      v60 = v77;
      do
      {
        v57 = MicroProfileDrawCounterRecursive(nFirstChild, v60, v57, v59);
        nFirstChild = g_MicroProfile.CounterInfo[nFirstChild].nSibling;
      }
      while ( nFirstChild != -1 );
    }
  }
  return v57;
}


// Address: 0x27af880 | Name: _Z27MicroProfileDrawCounterViewjj
void __fastcall MicroProfileDrawCounterView(uint32_t nScreenWidth, uint32_t nScreenHeight)
{
  MicroProfileToken v2; // rbx
  unsigned __int64 nNumCounters; // r14
  uint32_t v4; // r12d
  __int64 v5; // rcx
  uint32_t v6; // r15d
  uint8_t *p_nLevel; // rsi
  unsigned int v8; // eax
  uint32_t v9; // r13d
  unsigned __int64 v10; // rbp
  MicroProfileCounterInfo *CounterInfo; // rbx
  uint32_t v12; // ebx
  uint32_t nLimitWidth; // ebp
  unsigned int v14; // r14d
  uint32_t v15; // r13d
  uint32_t nCounterWidth; // r14d
  int v17; // [rsp+14h] [rbp-44h]
  uint64_t nTickStart; // [rsp+18h] [rbp-40h]
  MicroProfileToken nToken_; // [rsp+20h] [rbp-38h]

  v2 = g_mp_g_MicroProfileDrawBarView;
  nTickStart = MicroProfileEnter(g_mp_g_MicroProfileDrawBarView);
  *(_QWORD *)&g_MicroProfileUI.nCounterWidthTemp = 0x700000007LL;
  nNumCounters = g_MicroProfile.nNumCounters;
  nToken_ = v2;
  if ( !g_MicroProfile.nNumCounters )
  {
    v17 = 19 - g_MicroProfileUI.nOffsetY[3];
    v6 = 0;
    v4 = 42;
    goto LABEL_22;
  }
  if ( g_MicroProfile.nNumCounters == 1 )
  {
    v4 = 42;
    v5 = 0;
  }
  else
  {
    v4 = 42;
    p_nLevel = &g_MicroProfile.CounterInfo[1].nLevel;
    v5 = 0;
    do
    {
      if ( v4 <= 6 * (*((unsigned __int16 *)p_nLevel - 25) + 4 * (unsigned int)*(p_nLevel - 48)) + 12 )
        v4 = 6 * (*((unsigned __int16 *)p_nLevel - 25) + 4 * *(p_nLevel - 48)) + 12;
      if ( v4 <= 6 * (*((unsigned __int16 *)p_nLevel - 1) + 4 * (unsigned int)*p_nLevel) + 12 )
        v4 = 6 * (*((unsigned __int16 *)p_nLevel - 1) + 4 * *p_nLevel) + 12;
      v5 += 2;
      p_nLevel += 96;
    }
    while ( g_MicroProfile.nNumCounters - (unsigned __int64)(g_MicroProfile.nNumCounters & 1) != v5 );
    if ( (g_MicroProfile.nNumCounters & 1) == 0 )
      goto LABEL_15;
  }
  v8 = 6 * (g_MicroProfile.CounterInfo[v5].nNameLen + 4 * g_MicroProfile.CounterInfo[v5].nLevel) + 12;
  if ( v4 > v8 )
    v8 = v4;
  v4 = v8;
LABEL_15:
  v9 = 19 - g_MicroProfileUI.nOffsetY[3];
  v17 = 19 - g_MicroProfileUI.nOffsetY[3];
  if ( g_MicroProfile.nNumCounters )
  {
    v10 = 0;
    CounterInfo = g_MicroProfile.CounterInfo;
    v6 = 0;
    do
    {
      if ( CounterInfo->nParent == -1 )
        v6 = MicroProfileDrawCounterRecursive(v10, v9, v6, v4);
      ++v10;
      ++CounterInfo;
    }
    while ( v10 < nNumCounters );
  }
  else
  {
    v6 = 0;
  }
LABEL_22:
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, __int64, _QWORD, __int64, __int64, int))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    4294967288LL,
    10,
    v4 + 5,
    19,
    4281413937LL,
    -13553359);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const boost::unordered::detail::no_key *, __int64, int, int))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    0,
    10,
    0xFFFFFFFFLL,
    &stru_440A26,
    4,
    5,
    8);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, int))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    v4 - 8,
    10,
    v4 + g_MicroProfileUI.nCounterWidth + 20,
    19,
    4281413937LL,
    -13553359);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, __int64, int, int))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    v4,
    10,
    0xFFFFFFFFLL,
    "Value",
    5,
    5,
    8);
  v12 = g_MicroProfileUI.nCounterWidth + v4;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, int))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    g_MicroProfileUI.nCounterWidth + v4 + 7,
    10,
    g_MicroProfileUI.nLimitWidth + g_MicroProfileUI.nCounterWidth + v4 + 120,
    19,
    4281413937LL,
    -13553359);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, __int64, int, int))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    v12 + 15,
    10,
    0xFFFFFFFFLL,
    "Limit",
    5,
    5,
    8);
  nLimitWidth = g_MicroProfileUI.nLimitWidth;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, int))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    v12 + g_MicroProfileUI.nLimitWidth + 111,
    10,
    v12 + g_MicroProfileUI.nLimitWidth + 252,
    19,
    4281413937LL,
    -13553359);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, __int64, int, int))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    v12 + nLimitWidth + 119,
    10,
    0xFFFFFFFFLL,
    "Graph",
    5,
    5,
    8);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, int))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    v12 + nLimitWidth + 243,
    10,
    v12 + nLimitWidth + 119 + g_MicroProfileUI.nCounterWidth + 137,
    19,
    4281413937LL,
    -13553359);
  v14 = v12 + nLimitWidth + 251;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, __int64, int, int))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    v14,
    10,
    0xFFFFFFFFLL,
    "Min",
    3,
    5,
    8);
  v15 = g_MicroProfileUI.nCounterWidth + v14;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, __int64, int))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    g_MicroProfileUI.nCounterWidth + v14 - 8,
    10,
    g_MicroProfileUI.nCounterWidth + g_MicroProfileUI.nCounterWidth + v14 + 5,
    19,
    4281413937LL,
    -13553359);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, __int64, int, int))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    v15,
    10,
    0xFFFFFFFFLL,
    "Max",
    3,
    5,
    8);
  nCounterWidth = g_MicroProfileUI.nCounterWidth;
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    v4 - 2,
    0,
    v4 - 1,
    v17 + 9 * v6);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, _QWORD, __int64, _QWORD, uint32_t))gProfileRenderer->_vptr$Renderer
   + 3))(
    gProfileRenderer,
    0,
    19,
    v15 + nCounterWidth,
    20,
    g_MicroProfileUI.nOpacityBackground | (unsigned int)&unk_777777,
    g_MicroProfileUI.nOpacityBackground | (unsigned int)&unk_777777);
  g_MicroProfileUI.nCounterWidth = 6 * g_MicroProfileUI.nCounterWidthTemp + 6;
  g_MicroProfileUI.nLimitWidth = 6 * g_MicroProfileUI.nLimitWidthTemp + 6;
  MicroProfileLeave(nToken_, nTickStart);
}


// Address: 0x27afdb0 | Name: _Z23MicroProfileDrawBarViewjj
void __fastcall MicroProfileDrawBarView(uint32_t nScreenWidth, uint32_t nScreenHeight)
{
  uint64_t *p_nGroupMask; // rcx
  uint64_t v3; // r14
  unsigned __int64 v4; // rax
  unsigned int v5; // ebx
  uint32_t *p_nMaxTimerNameLen; // rcx
  __int64 v7; // r15
  __int64 v8; // rsi
  int v9; // ebx
  int v10; // r12d
  float *v11; // rdi
  uint32_t nBars; // ebx
  int v13; // r15d
  unsigned int v14; // r14d
  unsigned int v15; // r13d
  int v16; // r12d
  const char *v17; // rdi
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r12
  unsigned int v22; // r15d
  unsigned int v23; // ebx
  __int64 v24; // r13
  uint32_t v25; // r8d
  float *v26; // r14
  float *v27; // r9
  const char *v28; // rcx
  float *v29; // r9
  const char *v30; // rcx
  float *v31; // r9
  const char *v32; // rcx
  int v33; // ebx
  MicroProfile::$C39469A3E257B5B6D1DE0C309A12EF9A *MetaCounters; // rbx
  unsigned __int64 v35; // r12
  char v36; // r15
  const char *pName; // r13
  char *v38; // rsi
  unsigned __int64 v39; // rax
  char *v40; // r14
  int v41; // r15d
  int v42; // r15d
  int v43; // r15d
  int v44; // r14d
  unsigned int v45; // ebx
  unsigned int v46; // r15d
  int v47; // r15d
  uint64_t v48; // r13
  int v49; // r14d
  MicroProfileGroupInfo *GroupInfo; // r12
  unsigned __int64 i; // rbx
  unsigned int v52; // r14d
  __int64 v53; // [rsp+0h] [rbp-D0h] BYREF
  uint64_t nActiveGroup; // [rsp+8h] [rbp-C8h]
  __int64 v55; // [rsp+10h] [rbp-C0h]
  float *pTimers; // [rsp+18h] [rbp-B8h]
  float *pMax; // [rsp+20h] [rbp-B0h]
  float *pMin; // [rsp+28h] [rbp-A8h]
  float *pCallAverage; // [rsp+30h] [rbp-A0h]
  float *pTimersExclusive; // [rsp+38h] [rbp-98h]
  float *pMaxExclusive; // [rsp+40h] [rbp-90h]
  MicroProfileToken nToken_; // [rsp+48h] [rbp-88h]
  uint64_t nTickStart; // [rsp+50h] [rbp-80h]
  float *pAverageExclusive; // [rsp+58h] [rbp-78h]
  __int64 v65; // [rsp+60h] [rbp-70h]
  __int64 v66; // [rsp+68h] [rbp-68h]
  uint32_t nTimerWidth; // [rsp+74h] [rbp-5Ch]
  char *buffer; // [rsp+78h] [rbp-58h]
  __int64 nColorIndex; // [rsp+80h] [rbp-50h]
  uint32_t nY; // [rsp+8Ch] [rbp-44h]
  __int64 nX; // [rsp+90h] [rbp-40h]
  int nTotalHeight; // [rsp+9Ch] [rbp-34h]
  unsigned __int64 v73; // [rsp+A0h] [rbp-30h]

  v73 = __readfsqword(0x28u);
  p_nGroupMask = &g_MicroProfile.nGroupMask;
  if ( !g_MicroProfile.nAllGroupsWanted )
    p_nGroupMask = &g_MicroProfile.nActiveGroupWanted;
  v3 = *p_nGroupMask;
  if ( *p_nGroupMask )
  {
    nToken_ = g_mp_g_MicroProfileDrawBarView;
    nTickStart = MicroProfileEnter(g_mp_g_MicroProfileDrawBarView);
    v4 = 0;
    v5 = 1;
    p_nMaxTimerNameLen = &g_MicroProfile.GroupInfo[0].nMaxTimerNameLen;
    v7 = 0;
    v8 = 0;
    do
    {
      if ( _bittest64((const __int64 *)&v3, v4) )
      {
        v7 = *(p_nMaxTimerNameLen - 1) + (unsigned int)v7;
        v8 = (unsigned int)(v8 + 1);
        if ( v5 <= *p_nMaxTimerNameLen )
          v5 = *p_nMaxTimerNameLen;
      }
      ++v4;
      p_nMaxTimerNameLen += 23;
    }
    while ( v4 != 48 );
    v65 = v8;
    v9 = 2 * v5;
    nTimerWidth = 3 * v9 + 26;
    nX = nTimerWidth + g_MicroProfileUI.nOffsetX[1];
    v10 = g_MicroProfileUI.nOffsetY[1];
    v11 = (float *)&v53 - (unsigned int)(16 * v7);
    nColorIndex = v7;
    pTimers = v11;
    buffer = (char *)&v11[(unsigned int)(2 * v7)];
    pMax = &v11[(unsigned int)(4 * v7)];
    pMin = &v11[(unsigned int)(6 * v7)];
    pCallAverage = &v11[(unsigned int)(8 * v7)];
    pTimersExclusive = &v11[(unsigned int)(10 * v7)];
    nActiveGroup = v3;
    pMaxExclusive = &v11[(unsigned int)(14 * v7)];
    pAverageExclusive = &v11[(unsigned int)(12 * v7)];
    MicroProfileCalcTimers(
      v11,
      (float *)buffer,
      pMax,
      pMin,
      pCallAverage,
      pTimersExclusive,
      pAverageExclusive,
      pMaxExclusive,
      v3);
    v66 = (unsigned int)(3 * v9);
    nTotalHeight = v10;
    nY = 11 - v10;
    nBars = g_MicroProfile.nBars;
    v13 = g_MicroProfile.nBars & 1;
    v14 = 0;
    v15 = 1;
    v16 = 0;
    while ( 1 )
    {
      if ( (v15 & nBars) != 0 )
      {
        if ( v15 < 0x100 )
        {
          v19 = 178;
          if ( (v15 & 0x10) == 0 )
            v19 = 142;
          v16 += v19;
          goto LABEL_26;
        }
        if ( v14 <= 7 )
        {
          v17 = *(const char **)((char *)&stru_42420.r_offset + (_QWORD)&g_MicroProfile + 41008 * v14);
          if ( v17 )
          {
            v18 = strlen(v17);
            if ( v13 )
              v16 += 6 * v18 + 6;
            if ( (nBars & 2) != 0 )
            {
              v16 += 6 * v18 + 30;
              if ( (nBars & 4) == 0 )
                goto LABEL_21;
            }
            else if ( (nBars & 4) == 0 )
            {
LABEL_21:
              if ( (nBars & 8) == 0 )
                goto LABEL_26;
LABEL_12:
              v16 += 6 * v18 + 30;
              goto LABEL_26;
            }
            v16 += 6 * v18 + 30;
            if ( (nBars & 8) != 0 )
              goto LABEL_12;
          }
        }
      }
LABEL_26:
      v14 += v15 > 0xFF;
      v15 *= 2;
      if ( !v15 )
      {
        v20 = (unsigned int)(v16 + v66 + 6);
        v21 = (unsigned int)(nColorIndex + v65 + 1);
        v55 = v20;
        if ( (_DWORD)nColorIndex + (_DWORD)v65 == -1 )
        {
          nColorIndex = 0;
        }
        else
        {
          v22 = nX + v20;
          v23 = 21 - nTotalHeight;
          LODWORD(v24) = 0;
          do
          {
            (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
             + 3))(
              gProfileRenderer,
              nX,
              v23 - 10,
              v22,
              v23);
            v24 = (unsigned int)(v24 + 1);
            v23 += 9;
          }
          while ( (unsigned int)v24 < (unsigned int)v21 );
          nColorIndex = v24;
          LOBYTE(nBars) = g_MicroProfile.nBars;
          v13 = g_MicroProfile.nBars & 1;
        }
        v25 = 9 * v21;
        nTotalHeight = 9 * v21;
        v26 = (float *)buffer;
        if ( v13 )
        {
          MicroProfileDrawBarArray(nX + 10, nY, pTimers, "Time", v25, 0);
          LOBYTE(nBars) = g_MicroProfile.nBars;
          nX = (unsigned int)(nX + 152);
          v25 = nTotalHeight;
          if ( (g_MicroProfile.nBars & 2) == 0 )
            goto LABEL_34;
LABEL_41:
          nBars = nX;
          MicroProfileDrawBarArray(nX, nY, v26, "Average", v25, 0);
          nX = nBars + 142;
          LOBYTE(nBars) = g_MicroProfile.nBars;
          v25 = nTotalHeight;
          if ( (g_MicroProfile.nBars & 4) != 0 )
            goto LABEL_42;
LABEL_35:
          if ( (nBars & 8) == 0 )
            goto LABEL_36;
LABEL_45:
          v29 = 0;
          v30 = "Min Time";
          if ( g_MicroProfileUI.bShowSpikes )
          {
            v30 = "Min Time, Spike";
            v29 = v26;
          }
          nBars = nX;
          MicroProfileDrawBarArray(nX, nY, pMin, v30, v25, v29);
          nX = nBars + 142;
          LOBYTE(nBars) = g_MicroProfile.nBars;
          v25 = nTotalHeight;
          if ( (g_MicroProfile.nBars & 0x10) != 0 )
            goto LABEL_48;
LABEL_37:
          if ( (nBars & 0x20) == 0 )
            goto LABEL_38;
LABEL_49:
          nBars = nX;
          MicroProfileDrawBarArray(nX, nY, pTimersExclusive, "Exclusive Time", v25, 0);
          nX = nBars + 142;
          LOBYTE(nBars) = g_MicroProfile.nBars;
          v25 = nTotalHeight;
          if ( (g_MicroProfile.nBars & 0x40) != 0 )
            goto LABEL_50;
        }
        else
        {
          nX = (unsigned int)(nX + 10);
          if ( (nBars & 2) != 0 )
            goto LABEL_41;
LABEL_34:
          if ( (nBars & 4) == 0 )
            goto LABEL_35;
LABEL_42:
          v27 = 0;
          v28 = "Max Time";
          if ( g_MicroProfileUI.bShowSpikes )
          {
            v28 = "Max Time, Spike";
            v27 = v26;
          }
          nBars = nX;
          MicroProfileDrawBarArray(nX, nY, pMax, v28, v25, v27);
          nX = nBars + 142;
          LOBYTE(nBars) = g_MicroProfile.nBars;
          v25 = nTotalHeight;
          if ( (g_MicroProfile.nBars & 8) != 0 )
            goto LABEL_45;
LABEL_36:
          if ( (nBars & 0x10) == 0 )
            goto LABEL_37;
LABEL_48:
          nBars = nX;
          MicroProfileDrawBarArray(nX, nY, pCallAverage, "Call Average", v25, 0);
          MicroProfileDrawBarCallCount(nBars + 142, nY, "Count");
          nX = nBars + 178;
          LOBYTE(nBars) = g_MicroProfile.nBars;
          v25 = nTotalHeight;
          if ( (g_MicroProfile.nBars & 0x20) != 0 )
            goto LABEL_49;
LABEL_38:
          if ( (nBars & 0x40) != 0 )
          {
LABEL_50:
            nBars = nX;
            MicroProfileDrawBarArray(nX, nY, pAverageExclusive, "Exclusive Average", v25, 0);
            nX = nBars + 142;
            LOBYTE(nBars) = g_MicroProfile.nBars;
            v25 = nTotalHeight;
          }
        }
        v65 = v21;
        if ( (nBars & 0x80u) != 0 )
        {
          v31 = 0;
          v32 = "Exclusive Max Time";
          if ( g_MicroProfileUI.bShowSpikes )
          {
            v32 = "Excl Max Time, Spike";
            v31 = pAverageExclusive;
          }
          v33 = nX;
          MicroProfileDrawBarArray(nX, nY, pMaxExclusive, v32, v25, v31);
          nX = (unsigned int)(v33 + 142);
        }
        MetaCounters = g_MicroProfile.MetaCounters;
        v35 = 0;
        while ( 2 )
        {
          v36 = g_MicroProfile.nBars;
          if ( ((256 << v35) & g_MicroProfile.nBars) != 0 )
          {
            pName = MetaCounters->pName;
            if ( pName )
            {
              v38 = (char *)strlen(MetaCounters->pName);
              v39 = ((unsigned int)((_DWORD)v38 + 32) + 15LL) & 0xFFFFFFFFFFFFFFF0LL;
              v40 = (char *)&v53 - v39;
              if ( (v36 & 1) != 0 )
              {
                buffer = (char *)&v53 - v39;
                v41 = nX;
                nX = v41 + MicroProfileDrawBarMetaCount(nX, nY, MetaCounters->nCounters, pName, nTotalHeight) + 1;
                v36 = g_MicroProfile.nBars;
                v40 = buffer;
              }
              if ( (v36 & 2) != 0 )
              {
                buffer = v38;
                snprintf(v40, (unsigned int)((_DWORD)v38 + 31), "%s Avg", MetaCounters->pName);
                v42 = nX;
                nX = v42 + MicroProfileDrawBarMetaAverage(nX, nY, MetaCounters->nAggregate, v40, nTotalHeight) + 1;
                LODWORD(v38) = (_DWORD)buffer;
                if ( (g_MicroProfile.nBars & 4) == 0 )
                  goto LABEL_65;
              }
              else if ( (v36 & 4) == 0 )
              {
                goto LABEL_65;
              }
              snprintf(v40, (unsigned int)((_DWORD)v38 + 31), "%s Max", MetaCounters->pName);
              v43 = nX;
              nX = v43 + MicroProfileDrawBarMetaCount(nX, nY, MetaCounters->nAggregateMax, v40, nTotalHeight) + 1;
            }
          }
LABEL_65:
          ++v35;
          ++MetaCounters;
          if ( v35 >= 8 )
          {
            v44 = g_MicroProfileUI.nOffsetY[1];
            if ( (_DWORD)v65 )
            {
              v45 = 21 - g_MicroProfileUI.nOffsetY[1];
              v46 = 0;
              do
              {
                (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
                 + 3))(
                  gProfileRenderer,
                  0,
                  v45 - 10,
                  nTimerWidth,
                  v45);
                ++v46;
                v45 += 9;
              }
              while ( v46 < (unsigned int)v65 );
            }
            v47 = 11 - v44;
            MicroProfileDrawBarLegend(0, 11 - v44, nTotalHeight, v66 + 21);
            v48 = nActiveGroup;
            v49 = 1;
            GroupInfo = g_MicroProfile.GroupInfo;
            for ( i = 0; i < 0x30; ++i )
            {
              if ( _bittest64((const __int64 *)&v48, i) )
              {
                (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, MicroProfileGroupInfo *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
                 + 2))(
                  gProfileRenderer,
                  1,
                  (unsigned int)(v47 + 9 * v49),
                  0xFFFFFFFFLL,
                  GroupInfo,
                  GroupInfo->nNameLen,
                  5,
                  8);
                v49 += GroupInfo->nNumTimers + 1;
              }
              ++GroupInfo;
            }
            v52 = v66 + 27;
            (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, __int64, _QWORD, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
             + 3))(
              gProfileRenderer,
              4294967289LL,
              10,
              (unsigned int)(v66 + 27),
              19,
              4281413937LL,
              -13553359);
            (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, __int64, __int64, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
             + 2))(
              gProfileRenderer,
              1,
              10,
              0xFFFFFFFFLL,
              "Group",
              5,
              5,
              8);
            (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
             + 2))(
              gProfileRenderer,
              (unsigned int)(v66 - 7),
              10,
              0xFFFFFFFFLL,
              "Timer",
              5,
              5,
              8);
            (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
             + 3))(
              gProfileRenderer,
              nTimerWidth,
              0,
              v52,
              (unsigned int)(nTotalHeight + v47));
            (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
             + 3))(
              gProfileRenderer,
              0,
              19,
              v55,
              20,
              g_MicroProfileUI.nOpacityBackground | (unsigned int)&unk_777777,
              g_MicroProfileUI.nOpacityBackground | (unsigned int)&unk_777777);
            MicroProfileLeave(nToken_, nTickStart);
            return;
          }
          continue;
        }
      }
    }
  }
}


// Address: 0x27b0780 | Name: _Z22MicroProfileUIMenuModeiPb
const char *__fastcall MicroProfileUIMenuMode(int nIndex, bool *bSelected)
{
  bool v2; // cl
  const char *result; // rax

  v2 = 0;
  result = "Off";
  switch ( nIndex )
  {
    case 0:
      *bSelected = g_MicroProfile.nDisplay == 2;
      result = "Detailed";
      break;
    case 1:
      *bSelected = g_MicroProfile.nDisplay == 1;
      result = "Timers";
      break;
    case 2:
      *bSelected = g_MicroProfile.nDisplay == 3;
      result = "Counters";
      break;
    case 3:
      *bSelected = g_MicroProfile.nDisplay == 4;
      result = "Frame";
      break;
    case 4:
      *bSelected = g_MicroProfile.nDisplay == 5;
      result = "Hidden";
      break;
    case 5:
      goto LABEL_10;
    case 6:
      *bSelected = 0;
      result = "------";
      break;
    case 7:
      v2 = g_MicroProfile.nForceEnable != 0;
      result = "Force Enable";
LABEL_10:
      *bSelected = v2;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}


// Address: 0x27b0830 | Name: _Z24MicroProfileUIMenuGroupsiPb
const char *__fastcall MicroProfileUIMenuGroups(int nIndex, bool *bSelected)
{
  const char *v2; // rbx
  int v3; // edi
  uint64_t nGroupMask; // rdx
  uint64_t nActiveGroupWanted; // rdx

  *bSelected = 0;
  if ( nIndex )
  {
    if ( (int)g_MicroProfileUI.GroupMenuCount >= nIndex )
    {
      v3 = nIndex - 1;
      if ( g_MicroProfileUI.GroupMenu[v3].nIsCategory )
      {
        nGroupMask = g_MicroProfile.CategoryInfo[g_MicroProfileUI.GroupMenu[v3].nIndex].nGroupMask;
        *bSelected = nGroupMask == (nGroupMask & g_MicroProfile.nActiveGroupWanted);
        v2 = byte_2CDD640;
        snprintf(byte_2CDD640, 0x5Fu, "[%s]", g_MicroProfileUI.GroupMenu[v3].pName);
      }
      else
      {
        nActiveGroupWanted = g_MicroProfile.nActiveGroupWanted;
        *bSelected = _bittest64((const __int64 *)&nActiveGroupWanted, LOBYTE(g_MicroProfileUI.GroupMenu[v3].nIndex));
        v2 = byte_2CDD640;
        snprintf(byte_2CDD640, 0x5Fu, "   %s", g_MicroProfileUI.GroupMenu[v3].pName);
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *bSelected = g_MicroProfile.nAllGroupsWanted != 0;
    return "[ALL]";
  }
  return v2;
}


// Address: 0x27b0900 | Name: _Z27MicroProfileUIMenuAggregateiPb
const char *__fastcall MicroProfileUIMenuAggregate(int nIndex, bool *bSelected)
{
  uint32_t v2; // ecx
  const char *v3; // rbx

  if ( nIndex > 5 )
    return 0;
  v2 = g_MicroProfileAggregatePresets[nIndex];
  *bSelected = g_MicroProfile.nAggregateFlip == v2;
  if ( !nIndex )
    return "Infinite";
  v3 = byte_2CDD6A0;
  snprintf(byte_2CDD6A0, 0x7Fu, "%7d", v2);
  return v3;
}


// Address: 0x27b0950 | Name: _Z24MicroProfileUIMenuTimersiPb
const char *__fastcall MicroProfileUIMenuTimers(int nIndex, bool *bSelected)
{
  uint32_t nBars; // eax
  int v4; // edi

  if ( nIndex > 7 )
  {
    if ( nIndex == 8 )
    {
      *bSelected = 0;
      return "------";
    }
    else if ( nIndex > 16 )
    {
      return 0;
    }
    else
    {
      v4 = nIndex - 9;
      *bSelected = ((256 << v4) & g_MicroProfile.nBars) != 0;
      return *(const char **)((char *)&stru_42420.r_offset + (_QWORD)&g_MicroProfile + 41008 * v4);
    }
  }
  else
  {
    nBars = g_MicroProfile.nBars;
    *bSelected = _bittest((const int *)&nBars, nIndex);
    return off_29CADD0[nIndex];
  }
}


// Address: 0x27b09c0 | Name: _Z25MicroProfileUIMenuOptionsiPb
const char *__fastcall MicroProfileUIMenuOptions(int nIndex, bool *bSelected)
{
  __int64 v3; // rax
  __m128 v4; // rt1
  _BOOL4 v5; // edx
  int nOpacityBackground_high; // r8d

  if ( nIndex > 22 )
    return 0;
  v3 = nIndex;
  switch ( g_MicroProfileUI.Options[v3].nSubType )
  {
    case 0u:
      v4.m128_i32[0] = LODWORD(g_MicroProfile.fReferenceTime);
      v5 = _mm_cvtsi128_si32((__m128i)_mm_cmpeq_ss(
                                        (__m128)LODWORD(g_MicroProfileReferenceTimePresets[g_MicroProfileUI.Options[v3].nIndex]),
                                        v4))
         & 1;
      goto LABEL_9;
    case 1u:
      nOpacityBackground_high = HIBYTE(g_MicroProfileUI.nOpacityBackground);
      goto LABEL_7;
    case 2u:
      nOpacityBackground_high = HIBYTE(g_MicroProfileUI.nOpacityForeground);
LABEL_7:
      LOBYTE(v5) = nOpacityBackground_high == g_MicroProfileOpacityPresets[g_MicroProfileUI.Options[v3].nIndex];
      goto LABEL_9;
    case 3u:
      LOBYTE(v5) = g_MicroProfileUI.bShowSpikes;
LABEL_9:
      *bSelected = v5;
      break;
    default:
      return g_MicroProfileUI.Options[v3].Text;
  }
  return g_MicroProfileUI.Options[v3].Text;
}


// Address: 0x27b0a60 | Name: _Z24MicroProfileUIMenuPresetiPb
const char *__fastcall MicroProfileUIMenuPreset(int nIndex, bool *bSelected)
{
  const char *v2; // rbx

  *bSelected = 0;
  if ( nIndex == 7 )
    return "--";
  if ( (unsigned int)(nIndex - 8) > 6 )
  {
    if ( nIndex > 6 )
    {
      return 0;
    }
    else
    {
      v2 = byte_2CDD720;
      snprintf(byte_2CDD720, 0x7Fu, "Load '%s'", g_MicroProfilePresetNames[nIndex]);
    }
  }
  else
  {
    v2 = byte_2CDD720;
    snprintf(byte_2CDD720, 0x7Fu, "Save '%s'", g_MicroProfilePresetNames[nIndex - 8]);
  }
  return v2;
}


// Address: 0x27b0ad0 | Name: _Z24MicroProfileUIMenuCustomiPb
const char *__fastcall MicroProfileUIMenuCustom(int nIndex, bool *bSelected)
{
  int v2; // eax
  bool v3; // cl

  v2 = nIndex - 2;
  v3 = nIndex == 0;
  if ( g_MicroProfileUI.nCustomActive != -1 )
    v3 = v2 == g_MicroProfileUI.nCustomActive;
  *bSelected = v3;
  if ( !nIndex )
    return "Disable";
  if ( nIndex == 1 )
    return "--";
  if ( v2 >= (int)g_MicroProfileUI.nCustomCount )
    return 0;
  return g_MicroProfileUI.Custom[v2].pName;
}


// Address: 0x27b0b30 | Name: _Z22MicroProfileUIMenuDumpiPb
const char *__fastcall MicroProfileUIMenuDump(int nIndex, bool *bSelected)
{
  const char *v2; // rbx

  *bSelected = 0;
  if ( nIndex > 4 )
    return 0;
  v2 = byte_2CDD7A0;
  snprintf(byte_2CDD7A0, 0x7Fu, "%d frames", 32 << nIndex);
  return v2;
}


// Address: 0x27b0b70 | Name: _Z23MicroProfileUIClickModei
void __fastcall MicroProfileUIClickMode(int nIndex)
{
  switch ( nIndex )
  {
    case 0:
      g_MicroProfile.nDisplay = 2;
      break;
    case 1:
      g_MicroProfile.nDisplay = 1;
      break;
    case 2:
      g_MicroProfile.nDisplay = 3;
      break;
    case 3:
      g_MicroProfile.nDisplay = 4;
      break;
    case 4:
      g_MicroProfile.nDisplay = 5;
      break;
    case 5:
      g_MicroProfile.nDisplay = 0;
      break;
    case 7:
      g_MicroProfile.nForceEnable = g_MicroProfile.nForceEnable == 0;
      break;
    default:
      return;
  }
}


// Address: 0x27b0be0 | Name: _Z25MicroProfileUIClickGroupsi
void __fastcall MicroProfileUIClickGroups(int nIndex)
{
  int v1; // edi
  __int64 v2; // rcx
  uint64_t nGroupMask; // rcx
  uint64_t v4; // rax

  if ( nIndex )
  {
    if ( (int)g_MicroProfileUI.GroupMenuCount >= nIndex )
    {
      v1 = nIndex - 1;
      v2 = g_MicroProfileUI.GroupMenu[v1].nIndex;
      if ( g_MicroProfileUI.GroupMenu[v1].nIsCategory )
      {
        nGroupMask = g_MicroProfile.CategoryInfo[v2].nGroupMask;
        v4 = nGroupMask | g_MicroProfile.nActiveGroupWanted;
        if ( nGroupMask == (nGroupMask & g_MicroProfile.nActiveGroupWanted) )
          v4 = g_MicroProfile.nActiveGroupWanted & ~nGroupMask;
      }
      else
      {
        v4 = g_MicroProfile.nActiveGroupWanted ^ (1LL << v2);
      }
      g_MicroProfile.nActiveGroupWanted = v4;
    }
  }
  else
  {
    g_MicroProfile.nAllGroupsWanted = 1 - g_MicroProfile.nAllGroupsWanted;
  }
}


// Address: 0x27b0c70 | Name: _Z28MicroProfileUIClickAggregatei
void __fastcall MicroProfileUIClickAggregate(int nIndex)
{
  g_MicroProfile.nAggregateFlip = g_MicroProfileAggregatePresets[nIndex];
  if ( !nIndex )
    g_MicroProfile.nAggregateClear = 1;
}


// Address: 0x27b0ca0 | Name: _Z25MicroProfileUIClickTimersi
void __fastcall MicroProfileUIClickTimers(int nIndex)
{
  int v1; // eax

  if ( nIndex <= 7 )
  {
    v1 = 1;
LABEL_6:
    g_MicroProfile.nBars ^= v1 << nIndex;
    return;
  }
  if ( nIndex != 8 && nIndex <= 16 )
  {
    LOBYTE(nIndex) = nIndex - 9;
    v1 = 256;
    goto LABEL_6;
  }
}


// Address: 0x27b0cd0 | Name: _Z26MicroProfileUIClickOptionsi
void __fastcall MicroProfileUIClickOptions(int nIndex)
{
  __int64 v1; // rax

  v1 = nIndex;
  switch ( g_MicroProfileUI.Options[v1].nSubType )
  {
    case 0u:
      g_MicroProfile.fReferenceTime = g_MicroProfileReferenceTimePresets[g_MicroProfileUI.Options[v1].nIndex];
      g_MicroProfile.fRcpReferenceTime = 1.0 / g_MicroProfile.fReferenceTime;
      break;
    case 1u:
      g_MicroProfileUI.nOpacityBackground = g_MicroProfileOpacityPresets[g_MicroProfileUI.Options[v1].nIndex] << 24;
      break;
    case 2u:
      g_MicroProfileUI.nOpacityForeground = g_MicroProfileOpacityPresets[g_MicroProfileUI.Options[v1].nIndex] << 24;
      break;
    case 3u:
      g_MicroProfileUI.bShowSpikes ^= 1u;
      break;
    default:
      return;
  }
}


// Address: 0x27b0d80 | Name: _Z25MicroProfileUIClickPreseti
void __fastcall MicroProfileUIClickPreset(int nIndex)
{
  if ( (unsigned int)(nIndex - 8) > 6 )
  {
    if ( (unsigned int)nIndex <= 6 )
      MicroProfileLoadPreset(g_MicroProfilePresetNames[nIndex]);
  }
  else
  {
    MicroProfileSavePreset(g_MicroProfilePresetNames[nIndex - 8]);
  }
}


// Address: 0x27b0db0 | Name: _Z22MicroProfileSavePresetPKc
void __fastcall MicroProfileSavePreset(const char *pPresetName)
{
  FILE *v1; // rax
  FILE *v2; // r15
  __int64 v3; // r14
  MicroProfileGroupInfo *GroupInfo; // rbx
  __int64 i; // rbp
  int v6; // r12d
  size_t v7; // rax
  __int64 j; // rbp
  __int64 v9; // rbx
  int v10; // r12d
  const char *v11; // rbx
  size_t v12; // rax
  MicroProfileToken *p_nToken; // r15
  __int64 v14; // r12
  MicroProfileToken v15; // rax
  char *pName; // rbx
  size_t v17; // rbp
  size_t v18; // r14
  FILE *v19; // r13
  FILE *v20; // rbx
  _DWORD v21[70414]; // [rsp+0h] [rbp-44E28h]
  FILE *stream; // [rsp+44C38h] [rbp-1F0h]
  std::recursive_mutex *Mutex; // [rsp+44C40h] [rbp-1E8h]
  void *v24; // [rsp+44C48h] [rbp-1E0h]
  __int64 v25; // [rsp+44C50h] [rbp-1D8h]
  void *v26; // [rsp+44C58h] [rbp-1D0h]
  __int64 ptr; // [rsp+44C60h] [rbp-1C8h] BYREF
  _BYTE s[360]; // [rsp+44C68h] [rbp-1C0h] BYREF
  __int64 v29; // [rsp+44DD0h] [rbp-58h]
  uint32_t nAggregateFlip; // [rsp+44DD8h] [rbp-50h]
  float fReferenceTime; // [rsp+44DDCh] [rbp-4Ch]
  uint32_t nBars; // [rsp+44DE0h] [rbp-48h]
  uint32_t nDisplay; // [rsp+44DE4h] [rbp-44h]
  __int64 v34; // [rsp+44DE8h] [rbp-40h]
  _BOOL4 bShowSpikes; // [rsp+44DF0h] [rbp-38h]

  Mutex = MicroProfileGetMutex();
  std::recursive_mutex::lock(Mutex);
  snprintf(byte_2CE3F30, 0x1FFu, ".microprofilepreset.%s", pPresetName);
  v1 = fopen(byte_2CE3F30, "wb");
  if ( v1 )
  {
    v2 = v1;
    memset(s, 0, sizeof(s));
    nAggregateFlip = g_MicroProfile.nAggregateFlip;
    nBars = g_MicroProfile.nBars;
    fReferenceTime = g_MicroProfile.fReferenceTime;
    v29 = *(_QWORD *)&g_MicroProfile.nAllGroupsWanted;
    ptr = 0x10228586813LL;
    nDisplay = g_MicroProfile.nDisplay;
    v34 = *(_QWORD *)&g_MicroProfileUI.nOpacityBackground;
    bShowSpikes = g_MicroProfileUI.bShowSpikes;
    v3 = 1;
    fwrite_unlocked(&ptr, 0x194u, 1u, v2);
    GroupInfo = g_MicroProfile.GroupInfo;
    for ( i = 2; i != 50; ++i )
    {
      if ( (v3 & g_MicroProfile.nActiveGroupWanted) != 0 )
      {
        v6 = ftell(v2);
        v7 = strlen(GroupInfo->pName);
        fwrite_unlocked(GroupInfo, (__int64)((v7 << 32) + 0x100000000LL) >> 32, 1u, v2);
        *(_DWORD *)&s[4 * i - 8] = v6;
      }
      v3 *= 2;
      ++GroupInfo;
    }
    for ( j = 70474; j != 70506; ++j )
    {
      v9 = *((_QWORD *)&g_MicroProfile.nTotalTimers + j);
      if ( v9 && *((_DWORD *)&g_MicroProfile.MetaCounters[1].nAccum[271] + j + 1) )
      {
        v10 = ftell(v2);
        v11 = (const char *)(v9 + 1272);
        v12 = strlen(v11);
        fwrite_unlocked(v11, (__int64)((v12 << 32) + 0x100000000LL) >> 32, 1u, v2);
        v21[j] = v10;
      }
    }
    stream = v2;
    p_nToken = &g_MicroProfile.Graph[0].nToken;
    v14 = -5;
    do
    {
      v15 = *p_nToken;
      if ( *p_nToken )
      {
        v24 = &g_MicroProfile.GroupInfo[*((unsigned __int8 *)&stru_19878.r_offset
                                        + (_QWORD)&g_MicroProfile
                                        + (unsigned __int16)v15)];
        pName = g_MicroProfile.TimerInfo[(unsigned __int16)v15].pName;
        v26 = pName;
        v17 = strlen((const char *)v24);
        v18 = strlen(pName);
        v19 = stream;
        v25 = ftell(stream);
        fwrite_unlocked(v24, (__int64)((v17 << 32) + 0x100000000LL) >> 32, 1u, v19);
        LODWORD(pName) = ftell(v19);
        fwrite_unlocked(v26, (__int64)((v18 << 32) + 0x100000000LL) >> 32, 1u, v19);
        *(_DWORD *)&s[4 * v14 + 340] = (_DWORD)pName;
        *((_DWORD *)&v29 + v14) = v25;
      }
      p_nToken += 130;
      ++v14;
    }
    while ( v14 );
    v20 = stream;
    fseek(stream, 0, 0);
    fwrite_unlocked(&ptr, 0x194u, 1u, v20);
    fclose(v20);
  }
  std::recursive_mutex::unlock(Mutex);
}


// Address: 0x27b10f0 | Name: _Z22MicroProfileLoadPresetPKc
void __fastcall MicroProfileLoadPreset(const char *pSuffix)
{
  FILE *v1; // rax
  FILE *v2; // rbx
  size_t v3; // r12
  _DWORD *v4; // r14
  uint32_t v5; // eax
  bool v6; // zf
  uint64_t v7; // r14
  __int64 i; // r13
  const char *v9; // r12
  MicroProfileGroupInfo *GroupInfo; // rbx
  __int64 j; // r15
  __int64 v12; // r15
  char *v13; // r12
  const char *v14; // r14
  unsigned __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r13
  unsigned __int64 nTotalTimers; // r12
  const char *v21; // r13
  uint32_t *p_nGroupIndex; // r15
  unsigned __int64 v23; // r14
  __int64 v24; // rbx
  __int64 v25; // [rsp+0h] [rbp-70h] BYREF
  MicroProfileToken nPrevToken; // [rsp+8h] [rbp-68h]
  std::recursive_mutex *Mutex; // [rsp+10h] [rbp-60h]
  MicroProfileToken *p_nToken; // [rsp+18h] [rbp-58h]
  const char *pGraphGroupName; // [rsp+20h] [rbp-50h]
  __int64 v30; // [rsp+28h] [rbp-48h]
  unsigned __int64 v31; // [rsp+30h] [rbp-40h]
  char *pBuffer; // [rsp+38h] [rbp-38h]
  unsigned __int64 v33; // [rsp+40h] [rbp-30h]

  v33 = __readfsqword(0x28u);
  Mutex = MicroProfileGetMutex();
  std::recursive_mutex::lock(Mutex);
  snprintf(byte_2CE3F30, 0x1FFu, ".microprofilepreset.%s", pSuffix);
  v1 = fopen(byte_2CE3F30, "rb");
  if ( v1 )
  {
    v2 = v1;
    fseek(v1, 0, 2);
    v3 = (int)ftell(v2);
    v4 = (_DWORD *)((char *)&v25 - ((v3 + 15) & 0xFFFFFFFFFFFFFFF0LL));
    fseek(v2, 0, 0);
    LODWORD(v3) = fread_unlocked(v4, v3, 1u, v2);
    fclose(v2);
    if ( (_DWORD)v3 == 1 && *v4 == 676882451 && v4[1] == 258 )
    {
      g_MicroProfile.nAggregateFlip = v4[94];
      g_MicroProfile.nBars = v4[96];
      g_MicroProfile.fReferenceTime = (float)v4[95];
      g_MicroProfile.fRcpReferenceTime = 1.0 / g_MicroProfile.fReferenceTime;
      g_MicroProfile.nAllGroupsWanted = v4[92];
      g_MicroProfile.nAllThreadsWanted = v4[93];
      g_MicroProfile.nDisplay = v4[97];
      g_MicroProfile.nActiveGroupWanted = 0;
      g_MicroProfileUI.nOpacityBackground = v4[98];
      v5 = v4[99];
      pBuffer = (char *)v4;
      v6 = v4[100] == 1;
      g_MicroProfileUI.nOpacityForeground = v5;
      g_MicroProfileUI.bShowSpikes = v6;
      *(_OWORD *)&g_MicroProfile.nThreadActive[28] = 0;
      *(_OWORD *)&g_MicroProfile.nThreadActive[24] = 0;
      *(_OWORD *)&g_MicroProfile.nThreadActive[20] = 0;
      *(_OWORD *)&g_MicroProfile.nThreadActive[16] = 0;
      *(_OWORD *)&g_MicroProfile.nThreadActive[12] = 0;
      *(_OWORD *)&g_MicroProfile.nThreadActive[8] = 0;
      *(_OWORD *)&g_MicroProfile.nThreadActive[4] = 0;
      *(_OWORD *)g_MicroProfile.nThreadActive = 0;
      v7 = 0;
      for ( i = 0; i != 48; ++i )
      {
        if ( *(_DWORD *)&pBuffer[4 * i + 8] )
        {
          v9 = &pBuffer[*(unsigned int *)&pBuffer[4 * i + 8]];
          GroupInfo = g_MicroProfile.GroupInfo;
          for ( j = 0; j != 48; ++j )
          {
            if ( !strcasecmp(v9, GroupInfo->pName) )
            {
              v7 |= 1LL << j;
              g_MicroProfile.nActiveGroupWanted = v7;
            }
            ++GroupInfo;
          }
        }
      }
      v12 = 0;
      v13 = pBuffer;
      do
      {
        if ( *(_DWORD *)&v13[4 * v12 + 200] )
        {
          v14 = &v13[*(unsigned int *)&v13[4 * v12 + 200]];
          v15 = -128;
          do
          {
            while ( 1 )
            {
              v16 = *(unsigned __int64 *)((char *)&stru_89B50.r_offset + (_QWORD)&g_MicroProfile + 2 * v15);
              if ( v16 )
              {
                if ( !strcasecmp(v14, (const char *)(v16 + 1272)) )
                  break;
              }
              v15 += 4LL;
              if ( !v15 )
                goto LABEL_20;
            }
            g_MicroProfile.nThreadActive[v15 / 4 + 32] = 1;
            v15 += 4LL;
          }
          while ( v15 );
        }
LABEL_20:
        ++v12;
      }
      while ( v12 != 32 );
      v17 = 0;
      do
      {
        nPrevToken = g_MicroProfile.Graph[v17].nToken;
        v31 = 1040 * v17;
        g_MicroProfile.Graph[v31 / 0x410].nToken = 0;
        v30 = v17;
        v19 = *(unsigned int *)&v13[4 * v17 + 328];
        if ( *(_DWORD *)&v13[4 * v17 + 328] )
        {
          pGraphGroupName = (const char *)*(unsigned int *)&pBuffer[4 * v30 + 348];
          if ( pGraphGroupName )
          {
            nTotalTimers = g_MicroProfile.nTotalTimers;
            if ( g_MicroProfile.nTotalTimers )
            {
              p_nToken = &g_MicroProfile.Graph[v31 / 0x410].nToken;
              v21 = &pBuffer[v19];
              pGraphGroupName = &pGraphGroupName[(_QWORD)pBuffer];
              p_nGroupIndex = &g_MicroProfile.TimerInfo[0].nGroupIndex;
              v23 = 0;
              while ( 1 )
              {
                if ( !strcasecmp(v21, (const char *)p_nGroupIndex + 4) )
                {
                  v24 = *p_nGroupIndex;
                  if ( !strcasecmp(pGraphGroupName, g_MicroProfile.GroupInfo[v24].pName) )
                    break;
                }
                ++v23;
                p_nGroupIndex += 24;
                if ( v23 >= nTotalTimers )
                  goto LABEL_31;
              }
              v18 = (0x10000LL << v24) | (unsigned __int16)v23;
              *p_nToken = v18;
              *((_BYTE *)p_nGroupIndex + 76) = 1;
              if ( v18 != nPrevToken )
                memset(&g_MicroProfile.Graph[v31 / 0x410], 0, 0x400u);
            }
          }
        }
LABEL_31:
        v17 = v30 + 1;
        v13 = pBuffer;
      }
      while ( v30 != 4 );
    }
  }
  std::recursive_mutex::unlock(Mutex);
}


// Address: 0x27b1530 | Name: _Z25MicroProfileUIClickCustomi
void __fastcall MicroProfileUIClickCustom(int nIndex)
{
  if ( nIndex )
  {
    MicroProfileCustomGroupEnable(nIndex - 2);
  }
  else
  {
    g_MicroProfile.nForceGroupUI = 0;
    g_MicroProfileUI.nCustomActive = -1;
  }
}


// Address: 0x27b1550 | Name: _Z30MicroProfileCustomGroupDisablev
void __cdecl MicroProfileCustomGroupDisable()
{
  g_MicroProfile.nForceGroupUI = 0;
  g_MicroProfileUI.nCustomActive = -1;
}


// Address: 0x27b1570 | Name: _Z29MicroProfileCustomGroupEnablej
void __fastcall MicroProfileCustomGroupEnable(uint32_t nIndex)
{
  __int64 v1; // rax
  uint32_t nNumTimers; // edx
  uint64_t *pTimers; // rcx

  if ( g_MicroProfileUI.nCustomCount > nIndex )
  {
    v1 = nIndex;
    g_MicroProfile.nForceGroupUI = g_MicroProfileUI.Custom[v1].nGroupMask;
    g_MicroProfile.nAggregateFlip = g_MicroProfileUI.Custom[v1].nAggregateFlip;
    if ( !g_MicroProfile.nAggregateFlip )
      g_MicroProfile.nAggregateClear = 1;
    g_MicroProfile.fReferenceTime = g_MicroProfileUI.Custom[v1].fReference;
    g_MicroProfile.fRcpReferenceTime = 1.0 / g_MicroProfile.fReferenceTime;
    g_MicroProfileUI.nCustomActive = nIndex;
    if ( g_MicroProfile.Graph[0].nToken )
    {
      g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[0].nToken)].bGraph = 0;
      g_MicroProfile.Graph[0].nToken = 0;
    }
    if ( g_MicroProfile.Graph[1].nToken )
    {
      g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[1].nToken)].bGraph = 0;
      g_MicroProfile.Graph[1].nToken = 0;
    }
    if ( g_MicroProfile.Graph[2].nToken )
    {
      g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[2].nToken)].bGraph = 0;
      g_MicroProfile.Graph[2].nToken = 0;
    }
    if ( g_MicroProfile.Graph[3].nToken )
    {
      g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[3].nToken)].bGraph = 0;
      g_MicroProfile.Graph[3].nToken = 0;
    }
    if ( g_MicroProfile.Graph[4].nToken )
    {
      g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[4].nToken)].bGraph = 0;
      g_MicroProfile.Graph[4].nToken = 0;
    }
    nNumTimers = g_MicroProfileUI.Custom[v1].nNumTimers;
    if ( nNumTimers )
    {
      pTimers = g_MicroProfileUI.Custom[v1].pTimers;
      g_MicroProfile.Graph[0].nToken = *pTimers;
      g_MicroProfile.Graph[0].nKey = 0;
      g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[0].nToken)].bGraph = 1;
      if ( nNumTimers >= 2 )
      {
        g_MicroProfile.Graph[1].nToken = pTimers[1];
        g_MicroProfile.Graph[1].nKey = 1;
        g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[1].nToken)].bGraph = 1;
        if ( nNumTimers != 2 )
        {
          g_MicroProfile.Graph[2].nToken = pTimers[2];
          g_MicroProfile.Graph[2].nKey = 2;
          g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[2].nToken)].bGraph = 1;
          if ( nNumTimers >= 4 )
          {
            g_MicroProfile.Graph[3].nToken = pTimers[3];
            g_MicroProfile.Graph[3].nKey = 3;
            g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[3].nToken)].bGraph = 1;
            if ( nNumTimers != 4 )
            {
              g_MicroProfile.Graph[4].nToken = pTimers[4];
              g_MicroProfile.Graph[4].nKey = 4;
              g_MicroProfile.TimerInfo[LOWORD(g_MicroProfile.Graph[4].nToken)].bGraph = 1;
            }
          }
        }
      }
    }
  }
}


// Address: 0x27b17e0 | Name: _Z23MicroProfileUIClickDumpi
void __fastcall MicroProfileUIClickDump(int nIndex)
{
  struct tm *v1; // rax
  char *v2; // rbp
  char *v3; // rbx
  char *v4; // rax
  size_t v5; // rax
  time_t timer; // [rsp+8h] [rbp-2B0h] BYREF
  char src[512]; // [rsp+10h] [rbp-2A8h] BYREF
  char s[16]; // [rsp+210h] [rbp-A8h] BYREF
  __int128 v9; // [rsp+220h] [rbp-98h]
  __int128 v10; // [rsp+230h] [rbp-88h]
  __int128 v11; // [rsp+240h] [rbp-78h]
  __int128 v12; // [rsp+250h] [rbp-68h]
  __int128 v13; // [rsp+260h] [rbp-58h]
  __int128 v14; // [rsp+270h] [rbp-48h]
  __int128 v15; // [rsp+280h] [rbp-38h]
  unsigned __int64 v16; // [rsp+298h] [rbp-20h]

  v16 = __readfsqword(0x28u);
  timer = time(0);
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  v10 = 0;
  v9 = 0;
  *(_OWORD *)s = 0;
  v1 = localtime(&timer);
  strftime(s, 0x80u, "microprofile-%Y%m%d-%H%M%S.html", v1);
  memset(src, 0, sizeof(src));
  v2 = getenv("HOME");
  v3 = getenv("HOMEDRIVE");
  v4 = getenv("HOMEPATH");
  if ( v2 )
  {
    snprintf(src, 0x1FFu, "%s/%s", v2, s);
  }
  else if ( v3 && v4 )
  {
    snprintf(src, 0x1FFu, "%s%s/%s", v3, v4, s);
  }
  else
  {
    snprintf(src, 0x1FFu, "%s", s);
  }
  v5 = strlen(src);
  if ( v5 <= 0x1FF )
  {
    memcpy(g_MicroProfile.DumpPath, src, v5 + 1);
    g_MicroProfile.nDumpFileNextFrame = 1;
    g_MicroProfile.eDumpType = MicroProfileDumpType::MicroProfileDumpTypeHtml;
    g_MicroProfile.nDumpFrames = 32 << nIndex;
  }
}


// Address: 0x27b19a0 | Name: _Z20MicroProfileDrawMenujj
void __fastcall MicroProfileDrawMenu(uint32_t nWidth, uint32_t nHeight)
{
  int (**v2)(void); // rax
  unsigned int v3; // eax
  const char *v4; // r14
  uint32_t nAggregateFlip; // ecx
  struct {_BYTE gap0;} *nCategory; // rdx
  const char *v7; // rcx
  __int64 v8; // r15
  __int64 nGroupCount; // rax
  __int64 nCategoryCount; // rcx
  uint32_t v11; // r8d
  const char **p_pName; // rsi
  MicroProfileCategory *CategoryInfo; // rdi
  __int64 v14; // rbp
  MicroProfileGroupInfo *GroupInfo; // rsi
  __int64 i; // rdi
  __int64 v17; // rbx
  __int64 v18; // r15
  uint32_t v19; // r12d
  __int64 j; // r13
  uint32_t v21; // ebx
  unsigned int v22; // eax
  uint32_t nActiveMenu; // r12d
  const char *(__fastcall *v24)(int, bool *); // rbp
  uint32_t v25; // ebx
  int v26; // r15d
  const char *v27; // rax
  int v28; // ebx
  int v29; // ebp
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rcx
  int (**v33)(void); // rax
  uint32_t v34; // ebx
  unsigned int k; // r13d
  uint32_t v36; // r14d
  const char *v37; // rbp
  void (__fastcall *v38)(int); // rax
  __int64 v39; // rcx
  unsigned int v40; // eax
  unsigned __int64 nAggregateFrames; // rcx
  float nFlipTicks_low; // xmm0_4
  uint64_t v43; // rax
  float v44; // xmm2_4
  float v45; // xmm0_4
  float v46; // xmm2_4
  float nFlipMaxDisplay_low; // xmm3_4
  unsigned int v48; // eax
  char v49; // [rsp+12h] [rbp-256h] BYREF
  bool bSelected; // [rsp+13h] [rbp-255h] BYREF
  uint32_t v51; // [rsp+14h] [rbp-254h]
  const char *(__fastcall *v52)(int, bool *); // [rsp+18h] [rbp-250h]
  uint32_t v53; // [rsp+20h] [rbp-248h]
  unsigned int v54; // [rsp+24h] [rbp-244h]
  __int64 v55; // [rsp+28h] [rbp-240h]
  _OWORD v56[4]; // [rsp+30h] [rbp-238h] BYREF
  __m128i v57; // [rsp+70h] [rbp-1F8h]
  char *v58; // [rsp+80h] [rbp-1E8h]
  __m128i v59; // [rsp+88h] [rbp-1E0h]
  __m128i v60; // [rsp+98h] [rbp-1D0h]
  const char *v61; // [rsp+A8h] [rbp-1C0h]
  const char *v62; // [rsp+B0h] [rbp-1B8h]
  const char *v63; // [rsp+B8h] [rbp-1B0h]
  __int128 v64; // [rsp+C0h] [rbp-1A8h]
  __int128 v65; // [rsp+D0h] [rbp-198h]
  __int128 v66; // [rsp+E0h] [rbp-188h]
  char v67[64]; // [rsp+F0h] [rbp-178h] BYREF
  char s[256]; // [rsp+130h] [rbp-138h] BYREF
  unsigned __int64 v69; // [rsp+230h] [rbp-38h]

  v69 = __readfsqword(0x28u);
  v2 = gProfileRenderer->_vptr$Renderer;
  v53 = nWidth;
  ((void (__fastcall *)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, __int64, __int64, int))v2[3])(
    gProfileRenderer,
    0,
    0,
    nWidth,
    10,
    4281413937LL,
    -13553359);
  v66 = 0;
  v65 = 0;
  v64 = 0;
  memset(v56, 0, sizeof(v56));
  strcpy(s, "MicroProfile");
  v3 = strlen(s);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    0,
    0,
    0xFFFFFFFFLL,
    s,
    v3,
    5,
    8);
  v4 = "Mode";
  v57 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"Mode", (__m128i)(unsigned __int64)"Groups");
  nAggregateFlip = g_MicroProfile.nAggregateFlip;
  if ( !g_MicroProfile.nAggregateFlip )
    nAggregateFlip = g_MicroProfile.nAggregateFlipCount;
  snprintf(v67, 0x3Fu, "Aggregate[%d]", nAggregateFlip);
  v58 = v67;
  v59 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"Timers", (__m128i)(unsigned __int64)"Options");
  v60 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"Preset", (__m128i)(unsigned __int64)"Custom");
  v61 = "Dump";
  v7 = "Pause";
  if ( !g_MicroProfile.nRunning )
    v7 = "Unpause";
  v62 = v7;
  v63 = "Help";
  if ( g_MicroProfile.nOverflow )
  {
    *(_QWORD *)&v64 = "!BUFFERSFULL!";
    v8 = 11;
  }
  else
  {
    v8 = 10;
  }
  nGroupCount = g_MicroProfile.nGroupCount;
  nCategoryCount = g_MicroProfile.nCategoryCount;
  v11 = g_MicroProfile.nCategoryCount + g_MicroProfile.nGroupCount;
  if ( g_MicroProfileUI.GroupMenuCount != g_MicroProfile.nCategoryCount + g_MicroProfile.nGroupCount )
  {
    g_MicroProfileUI.GroupMenuCount = g_MicroProfile.nCategoryCount + g_MicroProfile.nGroupCount;
    if ( g_MicroProfile.nCategoryCount )
    {
      p_pName = &g_MicroProfileUI.GroupMenu[0].pName;
      CategoryInfo = g_MicroProfile.CategoryInfo;
      v14 = 0;
      do
      {
        *((_DWORD *)p_pName - 4) = 1;
        *((_DWORD *)p_pName - 3) = v14;
        *((_DWORD *)p_pName - 2) = v14;
        *p_pName = (const char *)CategoryInfo;
        ++v14;
        p_pName += 3;
        ++CategoryInfo;
      }
      while ( nCategoryCount != v14 );
    }
    if ( (_DWORD)nGroupCount )
    {
      GroupInfo = g_MicroProfile.GroupInfo;
      for ( i = 0; i != nGroupCount; ++i )
      {
        v17 = (unsigned int)(nCategoryCount + i);
        g_MicroProfileUI.GroupMenu[v17].nIsCategory = 0;
        nCategory = (struct {_BYTE gap0;} *)GroupInfo->nCategory;
        g_MicroProfileUI.GroupMenu[v17].nCategoryIndex = (unsigned int)nCategory;
        g_MicroProfileUI.GroupMenu[v17].nIndex = i;
        g_MicroProfileUI.GroupMenu[v17].pName = (const char *)GroupInfo++;
      }
    }
    std::__sort<MicroProfileDrawMenu(unsigned int,unsigned int)::$_3 &,MicroProfileGroupMenuItem *>(
      g_MicroProfileUI.GroupMenu,
      &g_MicroProfileUI.GroupMenu[v11],
      nCategory);
  }
  v18 = v8 - 1;
  LODWORD(v52) = -1;
  v19 = 90;
  for ( j = 0; ; ++j )
  {
    *((_DWORD *)v56 + j) = v19;
    v21 = v19 + 6 * strlen(v4);
    if ( g_MicroProfileUI.nMouseY <= 8 && g_MicroProfileUI.nMouseX <= v21 && g_MicroProfileUI.nMouseX >= v19 )
    {
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, __int64, __int64, int))gProfileRenderer->_vptr$Renderer
       + 3))(
        gProfileRenderer,
        v19 - 1,
        0,
        v21,
        10,
        4287137928LL,
        -7829368);
      if ( j == 8 && *(_QWORD *)&g_MicroProfileUI.nMouseLeft )
      {
        g_MicroProfile.nToggleRunning = 1;
        LODWORD(v52) = 8;
      }
      else
      {
        LODWORD(v52) = j;
      }
    }
    v22 = strlen(v4);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, const char *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      v19,
      0,
      0xFFFFFFFFLL,
      v4,
      v22,
      5,
      8);
    if ( v18 == j )
      break;
    v4 = (const char *)v57.m128i_i64[j + 1];
    v19 = v21 + 6;
  }
  nActiveMenu = (unsigned int)v52;
  if ( (_DWORD)v52 == -1 )
    nActiveMenu = g_MicroProfileUI.nActiveMenu;
  g_MicroProfileUI.nActiveMenu = (unsigned int)v52;
  if ( nActiveMenu != -1 )
  {
    v24 = (const char *(__fastcall *)(int, bool *))funcs_27B1DAB[nActiveMenu];
    if ( v24 )
    {
      v25 = *((_DWORD *)v56 + nActiveMenu);
      bSelected = 0;
      v26 = 0;
      v27 = v24(0, &bSelected);
      v52 = v24;
      v51 = v25;
      if ( v27 )
      {
        v26 = 0;
        v28 = 0;
        do
        {
          v29 = v28;
          v28 = strlen(v27);
          if ( v29 >= v28 )
            v28 = v29;
          v24 = v52;
          v27 = v52(++v26, &bSelected);
        }
        while ( v27 );
        v30 = 6 * v28 + 12;
        v25 = v51;
      }
      else
      {
        v30 = 12;
      }
      v31 = (unsigned int)(9 * v26 + 9);
      v55 = nActiveMenu;
      if ( g_MicroProfileUI.nMouseY > (unsigned int)v31 || g_MicroProfileUI.nMouseY <= 8 )
      {
        v32 = v25 + v30;
      }
      else
      {
        v32 = v25 + v30;
        if ( g_MicroProfileUI.nMouseX <= (unsigned int)v32 && g_MicroProfileUI.nMouseX >= v25 )
          g_MicroProfileUI.nActiveMenu = nActiveMenu;
      }
      v33 = gProfileRenderer->_vptr$Renderer;
      v54 = v32;
      ((void (__fastcall *)(RBX::Profiler::Renderer *, _QWORD, __int64, __int64, __int64, __int64, int))v33[3])(
        gProfileRenderer,
        v25,
        9,
        v32,
        v31,
        4281413937LL,
        -13553359);
      if ( v26 )
      {
        v34 = 18;
        for ( k = 0; k != v26; ++k )
        {
          v36 = v34 - 9;
          v49 = 0;
          v37 = v24(k, (bool *)&v49);
          if ( g_MicroProfileUI.nMouseY >= v34 - 9 && g_MicroProfileUI.nMouseY < v34 )
          {
            if ( *(_QWORD *)&g_MicroProfileUI.nMouseLeft )
            {
              v38 = (void (__fastcall *)(int))funcs_27B1ECB[v55];
              if ( v38 )
                v38(k);
            }
            (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD, __int64, int))gProfileRenderer->_vptr$Renderer
             + 3))(
              gProfileRenderer,
              v51,
              v36,
              v54,
              v34,
              4287137928LL,
              -7829368);
          }
          v39 = 42;
          if ( !v49 )
            v39 = 32;
          snprintf(s, 0xFFu, "%c %s", v39, v37);
          v40 = strlen(s);
          (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
           + 2))(
            gProfileRenderer,
            v51,
            v36,
            0xFFFFFFFFLL,
            s,
            v40,
            5,
            8);
          v24 = v52;
          v34 += 9;
        }
      }
    }
  }
  nAggregateFrames = 1;
  if ( g_MicroProfile.nAggregateFrames )
    nAggregateFrames = g_MicroProfile.nAggregateFrames;
  if ( (g_MicroProfile.nFlipTicks & 0x8000000000000000LL) != 0LL )
    nFlipTicks_low = (float)(int)((g_MicroProfile.nFlipTicks >> 1) | g_MicroProfile.nFlipTicks & 1)
                   + (float)(int)((g_MicroProfile.nFlipTicks >> 1) | g_MicroProfile.nFlipTicks & 1);
  else
    nFlipTicks_low = (float)SLODWORD(g_MicroProfile.nFlipTicks);
  v43 = g_MicroProfile.nFlipAggregateDisplay / nAggregateFrames;
  if ( ((g_MicroProfile.nFlipAggregateDisplay / nAggregateFrames) & 0x8000000000000000LL) != 0LL )
    v44 = (float)(int)((v43 >> 1) | v43 & 1) + (float)(int)((v43 >> 1) | v43 & 1);
  else
    v44 = (float)(int)v43;
  v45 = nFlipTicks_low * 0.000001;
  v46 = v44 * 0.000001;
  if ( (g_MicroProfile.nFlipMaxDisplay & 0x8000000000000000LL) != 0LL )
    nFlipMaxDisplay_low = (float)(int)((g_MicroProfile.nFlipMaxDisplay >> 1) | g_MicroProfile.nFlipMaxDisplay & 1)
                        + (float)(int)((g_MicroProfile.nFlipMaxDisplay >> 1) | g_MicroProfile.nFlipMaxDisplay & 1);
  else
    nFlipMaxDisplay_low = (float)SLODWORD(g_MicroProfile.nFlipMaxDisplay);
  snprintf(byte_2CDD820, 0x3Fu, "Time[%6.2f] Avg[%6.2f] Max[%6.2f]", v45, v46, (float)(nFlipMaxDisplay_low * 0.000001));
  v48 = strlen(byte_2CDD820);
  (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, int, int))gProfileRenderer->_vptr$Renderer
   + 2))(
    gProfileRenderer,
    v53 - 6 * v48,
    0,
    0xFFFFFFFFLL,
    byte_2CDD820,
    v48,
    5,
    8);
}


// Address: 0x27b20b0 | Name: _Z21MicroProfileMoveGraphv
void __cdecl MicroProfileMoveGraph()
{
  uint32_t v0; // ecx
  uint32_t nMouseY; // eax
  uint32_t v2; // r8d
  float fDetailedRange; // xmm0_4
  float v4; // xmm1_4
  float v5; // xmm1_4
  __int64 nDisplay; // rdx
  int v7; // ecx
  bool v8; // sf

  if ( !g_MicroProfileUI.nMouseDownLeft || g_MicroProfileUI.nModDown )
  {
    v2 = 0;
    nMouseY = g_MicroProfileUI.nMouseY;
    v0 = 0;
  }
  else
  {
    v0 = g_MicroProfileUI.nMouseX - dword_2CDD860;
    nMouseY = g_MicroProfileUI.nMouseY;
    v2 = g_MicroProfileUI.nMouseY - dword_2CDD864;
  }
  dword_2CDD860 = g_MicroProfileUI.nMouseX;
  dword_2CDD864 = nMouseY;
  if ( g_MicroProfileUI.nMouseWheelDelta )
  {
    fDetailedRange = g_MicroProfileUI.fDetailedRange;
    v4 = flt_490340[g_MicroProfileUI.nModDown == 0];
    if ( g_MicroProfileUI.nMouseWheelDelta <= 0 )
      v5 = fmaxf(0.000099999997, g_MicroProfileUI.fDetailedRange / v4);
    else
      v5 = v4 * g_MicroProfileUI.fDetailedRange;
    g_MicroProfileUI.fDetailedRange = v5;
    g_MicroProfileUI.fDetailedRangeTarget = v5;
    g_MicroProfileUI.fDetailedOffset = (float)(fmaxf(
                                                 (float)(int)g_MicroProfileUI.nMouseX
                                               / (float)(int)g_MicroProfileUI.nWidth,
                                                 0.0)
                                             * (float)(fDetailedRange - v5))
                                     + g_MicroProfileUI.fDetailedOffset;
    g_MicroProfileUI.fDetailedOffsetTarget = g_MicroProfileUI.fDetailedOffset;
  }
  if ( v0 )
  {
    g_MicroProfileUI.fDetailedOffset = (float)((float)((float)-v0 * g_MicroProfileUI.fDetailedRange)
                                             / (float)(int)g_MicroProfileUI.nWidth)
                                     + g_MicroProfileUI.fDetailedOffset;
    g_MicroProfileUI.fDetailedOffsetTarget = g_MicroProfileUI.fDetailedOffset;
  }
  nDisplay = (int)g_MicroProfile.nDisplay;
  if ( (int)g_MicroProfile.nDisplay <= 5LL )
  {
    v7 = g_MicroProfileUI.nOffsetX[g_MicroProfile.nDisplay] + v0;
    v8 = (int)(g_MicroProfileUI.nOffsetY[g_MicroProfile.nDisplay] - v2) < 0;
    g_MicroProfileUI.nOffsetY[g_MicroProfile.nDisplay] -= v2;
    g_MicroProfileUI.nOffsetX[nDisplay] = v7 & (v7 >> 31);
    if ( v8 )
      g_MicroProfileUI.nOffsetY[nDisplay] = 0;
  }
}


// Address: 0x27b2210 | Name: _Z22MicroProfileDrawCustomjj
// local variable allocation has failed, the output may be wrong!
void __fastcall MicroProfileDrawCustom(uint32_t nWidth, uint32_t nHeight)
{
  __int64 nCustomActive; // rcx
  uint32_t nFlags; // edx
  __int64 nAggregateFrames; // rbx
  __int64 nNumTimers; // r14
  int v6; // edx
  float *v7; // rdi
  float *v8; // rsi
  _QWORD *v9; // rbx
  __int64 v10; // r14
  unsigned __int64 v11; // r15
  __int64 v12; // r13
  int v13; // eax
  float v14; // xmm0_4
  uint64_t v15; // rax
  float v16; // xmm1_4
  __int64 v17; // rax
  float v18; // xmm1_4
  uint64_t v19; // rax
  __int64 v20; // r14
  char *v21; // r15
  uint32_t v22; // ebx
  __int64 v23; // r13
  unsigned int v24; // r15d
  unsigned __int64 v25; // r14
  unsigned int v26; // r12d
  unsigned int v27; // ebx
  int v28; // r13d
  unsigned int v29; // ebx
  __int64 v30; // rbx
  unsigned int v31; // r13d
  uint32_t v32; // r14d
  bool v33; // zf
  float *v34; // rax
  const char *v35; // r8
  uint32_t v36; // r15d
  unsigned int v37; // eax
  unsigned int v38; // r14d
  __int64 v39; // r13
  unsigned int v40; // ebx
  __int64 v41; // r15
  int v42; // ecx
  uint32_t v43; // r12d
  const char *v44; // r8
  unsigned int v45; // eax
  float *v46; // r12
  uint32_t v47; // r15d
  float v48; // xmm1_4
  uint32_t v49; // r14d
  __int64 v50; // r13
  float v51; // xmm2_4
  unsigned __int64 v52; // rbx
  __int64 v53; // rsi
  __int64 v54; // rcx
  int (**v55)(void); // rax
  __int64 v56; // [rsp+0h] [rbp-160h] BYREF
  _QWORD *v57; // [rsp+8h] [rbp-158h]
  __int64 v58; // [rsp+10h] [rbp-150h]
  __int64 v59; // [rsp+18h] [rbp-148h]
  __int64 nExtraOffset; // [rsp+20h] [rbp-140h]
  uint32_t nOffsetX_0; // [rsp+2Ch] [rbp-134h]
  __int64 nOffsetX; // [rsp+30h] [rbp-130h]
  uint32_t *pColors; // [rsp+38h] [rbp-128h]
  __int64 v64; // [rsp+40h] [rbp-120h]
  float *pTimeMax; // [rsp+48h] [rbp-118h]
  float *pTimeAvg; // [rsp+50h] [rbp-110h]
  __int64 nCount; // [rsp+58h] [rbp-108h]
  __int64 v68; // [rsp+60h] [rbp-100h]
  char *v69; // [rsp+68h] [rbp-F8h]
  uint32_t nOffsetY; // [rsp+74h] [rbp-ECh]
  __int64 nReducedWidth; // [rsp+78h] [rbp-E8h]
  float fReference; // [rsp+84h] [rbp-DCh]
  unsigned __int64 fPosX; // [rsp+88h] [rbp-D8h]
  __int64 v74; // [rsp+90h] [rbp-D0h]
  float fRcpReference; // [rsp+9Ch] [rbp-C4h]
  char Buffer[144]; // [rsp+A0h] [rbp-C0h] BYREF
  unsigned __int64 v77; // [rsp+130h] [rbp-30h]

  v77 = __readfsqword(0x28u);
  if ( g_MicroProfileUI.nCustomActive != 0xFFFFFFFFLL )
  {
    nCustomActive = g_MicroProfileUI.nCustomActive;
    nFlags = g_MicroProfileUI.Custom[nCustomActive].nFlags;
    nAggregateFrames = 1;
    if ( g_MicroProfile.nAggregateFrames )
      nAggregateFrames = g_MicroProfile.nAggregateFrames;
    fPosX = nAggregateFrames;
    nNumTimers = g_MicroProfileUI.Custom[nCustomActive].nNumTimers;
    nReducedWidth = (unsigned __int8)(nFlags & 4) >> 2;
    v59 = (unsigned int)(nNumTimers + 3 * nReducedWidth + 1);
    v68 = *(_QWORD *)&nHeight;
    v6 = nHeight - 9 * v59;
    nOffsetY = v6 - 12;
    v74 = 104LL * g_MicroProfileUI.nCustomActive;
    fReference = g_MicroProfileUI.Custom[nCustomActive].fReference;
    pColors = (uint32_t *)((char *)&v56 - ((4 * nNumTimers + 15) & 0xFFFFFFFFFFFFFFF0LL));
    v64 = g_MicroProfileUI.nWidth;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, _QWORD, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 3))(
      gProfileRenderer,
      11,
      (unsigned int)(v6 - 13),
      g_MicroProfileUI.nWidth - 267,
      g_MicroProfileUI.nHeight - 11,
      2286372679LL,
      -2008594617);
    nCount = nNumTimers;
    pTimeMax = (float *)((char *)&v56 - ((4 * nNumTimers + 15) & 0xFFFFFFFFFFFFFFF0LL));
    pTimeAvg = pTimeMax;
    if ( nNumTimers )
    {
      v7 = (float *)((char *)&v56 - ((4 * nNumTimers + 15) & 0xFFFFFFFFFFFFFFF0LL));
      v8 = v7;
      v9 = (uint64_t **)((char *)&g_MicroProfileUI.Custom[0].pTimers + v74);
      v10 = 4 * nCount;
      v11 = 0;
      do
      {
        v12 = *(unsigned __int16 *)(*v9 + 2 * v11);
        if ( g_MicroProfile.GroupInfo[*((unsigned __int8 *)&stru_19878.r_offset + (_QWORD)&g_MicroProfile + v12)].Type == MicroProfileTokenType::MicroProfileTokenTypeGpu
          && g_MicroProfile.GPU.GetTicksPerSecond )
        {
          v13 = g_MicroProfile.GPU.GetTicksPerSecond();
          v7 = pTimeAvg;
          v8 = pTimeMax;
        }
        else
        {
          v13 = 1000000000;
        }
        v14 = 1000.0 / (float)v13;
        v15 = g_MicroProfile.Aggregate[v12].nTicks / fPosX;
        if ( (v15 & 0x8000000000000000LL) != 0LL )
          v16 = (float)(int)((v15 >> 1) | v15 & 1) + (float)(int)((v15 >> 1) | v15 & 1);
        else
          v16 = (float)(int)v15;
        v7[v11 / 4] = v16 * v14;
        v17 = g_MicroProfile.AggregateMax[v12];
        if ( v17 < 0 )
        {
          v19 = (g_MicroProfile.AggregateMax[v12] >> 1) | g_MicroProfile.AggregateMax[v12] & 1;
          v18 = (float)(int)v19 + (float)(int)v19;
        }
        else
        {
          v18 = (float)(int)v17;
        }
        v8[v11 / 4] = v14 * v18;
        pColors[v11 / 4] = g_MicroProfile.TimerInfo[v12].nColor;
        v11 += 4LL;
      }
      while ( v10 != v11 );
    }
    fRcpReference = 1.0;
    v20 = v74;
    v21 = &g_MicroProfileUI.Custom[0].pName[v74 + 64];
    nExtraOffset = (unsigned int)(3 * nReducedWidth + 1);
    v22 = nOffsetY;
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      27,
      nOffsetY,
      0xFFFFFFFFLL,
      "Avg",
      3,
      5,
      8);
    (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
     + 2))(
      gProfileRenderer,
      77,
      v22,
      0xFFFFFFFFLL,
      "Max",
      3,
      5,
      8);
    v23 = nCount;
    v69 = v21;
    if ( (_DWORD)nCount )
    {
      v57 = (uint64_t **)((char *)&g_MicroProfileUI.Custom[0].pTimers + v20);
      v58 = 4 * nCount;
      v24 = v68 - 3 - 9 * v59;
      v25 = 0;
      v26 = 0;
      do
      {
        LODWORD(fPosX) = v26;
        v74 = *(unsigned __int16 *)(*v57 + 2 * v25);
        nReducedWidth = *((unsigned __int8 *)&stru_19878.r_offset + (_QWORD)&g_MicroProfile + v74);
        snprintf(Buffer, 0x80u, "%6.2f", pTimeAvg[v25 / 4]);
        v27 = strlen(Buffer);
        (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
         + 2))(
          gProfileRenderer,
          12,
          v24,
          0xFFFFFFFFLL,
          Buffer,
          v27,
          5,
          8);
        v28 = 6 * v27;
        LODWORD(nOffsetX) = 6 * v27 + 24;
        snprintf(Buffer, 0x80u, "%6.2f", pTimeMax[v25 / 4]);
        v29 = strlen(Buffer);
        (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
         + 2))(
          gProfileRenderer,
          (unsigned int)nOffsetX,
          v24,
          0xFFFFFFFFLL,
          Buffer,
          v29,
          5,
          8);
        nOffsetX = v28 + 6 * v29;
        nOffsetX_0 = nOffsetX + 36;
        v30 = v74;
        snprintf(
          Buffer,
          0x80u,
          "%s:%s",
          g_MicroProfile.GroupInfo[nReducedWidth].pName,
          g_MicroProfile.TimerInfo[v74].pName);
        v31 = strlen(Buffer);
        (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
         + 2))(
          gProfileRenderer,
          nOffsetX_0,
          v24,
          g_MicroProfile.TimerInfo[v30].nColor,
          Buffer,
          v31,
          5,
          8);
        v26 = nOffsetX + 6 * v31 + 48;
        if ( (unsigned int)fPosX > v26 )
          v26 = fPosX;
        v25 += 4LL;
        v24 += 9;
      }
      while ( v58 != v25 );
      v32 = v68 - 9 * nExtraOffset - 12;
      v23 = nCount;
      v21 = v69;
    }
    else
    {
      v26 = 0;
      v32 = v22;
    }
    LODWORD(nReducedWidth) = v64 - 280;
    fRcpReference = fRcpReference / fReference;
    if ( (*(_DWORD *)v21 & 1) != 0 )
    {
      v33 = (*(_DWORD *)v21 & 2u) >> 1 == 0;
      v34 = pTimeAvg;
      if ( (*(_DWORD *)v21 & 2u) >> 1 )
        v34 = pTimeMax;
      fPosX = (unsigned __int64)v34;
      v35 = "Avg";
      if ( !v33 )
        v35 = "Max";
      v36 = nOffsetY;
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        v26,
        nOffsetY,
        0xFFFFFFFFLL,
        v35,
        3,
        5,
        8);
      snprintf(Buffer, 0x80u, "%6.2fms", fReference);
      v37 = strlen(Buffer);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        (unsigned int)v64 - 6 * v37 - 286,
        v36,
        0xFFFFFFFFLL,
        Buffer,
        v37,
        5,
        8);
      v32 = v36;
      v21 = v69;
      if ( (_DWORD)v23 )
      {
        v38 = nReducedWidth - v26;
        *(float *)&v74 = (float)(int)(nReducedWidth - v26);
        v39 = 4 * v23;
        v40 = v68 - 3 - 9 * v59;
        v41 = 0;
        do
        {
          v42 = v38;
          if ( v38 >= (int)(float)((float)(*(float *)(fPosX + v41) * *(float *)&v74) * fRcpReference) )
            v42 = (int)(float)((float)(*(float *)(fPosX + v41) * *(float *)&v74) * fRcpReference);
          (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, _QWORD, _QWORD))gProfileRenderer->_vptr$Renderer
           + 3))(
            gProfileRenderer,
            v26,
            v40,
            v26 + v42,
            v40 + 8);
          v41 += 4;
          v40 += 9;
        }
        while ( v39 != v41 );
        v32 = v68 - 9 * nExtraOffset - 12;
        v23 = nCount;
        v21 = v69;
      }
    }
    if ( (*(_DWORD *)v21 & 4) != 0 )
    {
      v43 = v32 + 18;
      v44 = "Max";
      if ( (*(_DWORD *)v21 & 8) == 0 )
        v44 = "Avg";
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, const char *, __int64, __int64, __int64))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        12,
        v43,
        0xFFFFFFFFLL,
        v44,
        3,
        5,
        8);
      snprintf(Buffer, 0x80u, "%6.2fms", fReference);
      v45 = strlen(Buffer);
      (*((void (__fastcall **)(RBX::Profiler::Renderer *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64))gProfileRenderer->_vptr$Renderer
       + 2))(
        gProfileRenderer,
        (unsigned int)v64 - 6 * v45 - 286,
        v43,
        0xFFFFFFFFLL,
        Buffer,
        v45,
        5,
        8);
      v46 = pTimeMax;
      if ( (*v69 & 8) == 0 )
        v46 = pTimeAvg;
      if ( (_DWORD)v23 )
      {
        v47 = v32 + 27;
        v48 = (float)(int)nReducedWidth;
        v49 = v32 + 35;
        v50 = 4 * v23;
        v51 = 12.0;
        v52 = 0;
        *(float *)&v74 = (float)(int)nReducedWidth;
        do
        {
          v53 = (unsigned int)(int)v51;
          v51 = (float)((float)(v46[v52 / 4] * fRcpReference) * v48) + v51;
          v54 = (unsigned int)(int)v51;
          if ( (unsigned int)v53 < (unsigned int)v54 )
          {
            v55 = gProfileRenderer->_vptr$Renderer;
            *(float *)&fPosX = v51;
            ((void (__fastcall *)(RBX::Profiler::Renderer *, __int64, _QWORD, __int64, _QWORD))v55[3])(
              gProfileRenderer,
              v53,
              v47,
              v54,
              v49);
            v51 = *(float *)&fPosX;
            v48 = *(float *)&v74;
          }
          v52 += 4LL;
        }
        while ( v50 != v52 );
      }
    }
  }
}


// Address: 0x27b2b50 | Name: _Z16MicroProfileDrawjj
void __fastcall MicroProfileDraw(uint32_t nWidth, uint32_t nHeight)
{
  uint32_t v2; // ebp
  MicroProfileToken v3; // r14
  uint64_t v4; // r12
  std::recursive_mutex *Mutex; // r13
  std::recursive_mutex *v6; // rbx
  uint32_t nDisplay; // ebp
  std::recursive_mutex *v8; // rbx
  std::recursive_mutex *v9; // rdi
  char v10; // r14
  __int64 v11; // r8
  unsigned int v12; // esi
  __int64 v13; // rbp
  __int64 v14; // rbx
  uint32_t v15; // esi
  unsigned int v16; // r14d
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rbp
  MicroProfileStringArray *v20; // rbx
  __int64 v21; // r13
  char *Buffer; // rbp
  char *v23; // r15
  unsigned __int64 nNumStrings; // rax
  signed __int64 v25; // rbp
  unsigned __int64 i; // rdx
  const char *v27; // rsi
  __int64 v28; // rax
  uint32_t nActiveMenu; // eax
  __int64 v30; // rax
  uint32_t v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  uint32_t v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  uint32_t v39; // ecx
  __int64 nFrameCurrent; // rax
  __int64 v41; // rcx
  uint32_t v42; // edx
  __int64 v43; // rsi
  uint32_t *nLogStart; // rbp
  uint32_t *v45; // r13
  MicroProfileThreadLog **Pool; // r14
  __int64 j; // r15
  uint32_t v48; // eax
  MicroProfileThreadLog *v49; // rcx
  uint32_t v50; // edx
  uint32_t v51; // esi
  unsigned int v52; // ebx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  float v56; // xmm0_4
  __int64 v57; // rax
  int nHoverFrame; // edx
  __int64 v59; // r15
  int64_t nFrameStartGpu; // r14
  __int64 v61; // rax
  __int64 v62; // rbx
  int64_t v63; // rbp
  int v64; // eax
  float v65; // xmm0_4
  uint32_t v66; // eax
  __int64 v67; // rcx
  __int64 v68; // rax
  bool v69; // [rsp+7h] [rbp-28A1h]
  MicroProfileToken nToken_; // [rsp+8h] [rbp-28A0h]
  uint64_t nTickStart; // [rsp+10h] [rbp-2898h]
  unsigned int v72; // [rsp+1Ch] [rbp-288Ch]
  uint32_t v74; // [rsp+2Ch] [rbp-287Ch]
  uint32_t nX[2]; // [rsp+30h] [rbp-2878h]
  __int64 v76; // [rsp+38h] [rbp-2870h]
  std::recursive_mutex *v77; // [rsp+48h] [rbp-2860h]
  MicroProfileStringArray v78; // [rsp+50h] [rbp-2858h] BYREF
  MicroProfileStringArray v79; // [rsp+1460h] [rbp-1448h] BYREF
  unsigned __int64 v80; // [rsp+2870h] [rbp-38h]

  v2 = nWidth;
  v80 = __readfsqword(0x28u);
  v3 = g_mp_g_MicroProfileDraw;
  v4 = MicroProfileEnter(g_mp_g_MicroProfileDraw);
  if ( dword_2CDD868 )
  {
    if ( g_MicroProfile.nDisplay )
    {
LABEL_3:
      Mutex = MicroProfileGetMutex();
      std::recursive_mutex::lock(Mutex);
      g_MicroProfileUI.nWidth = v2;
      g_MicroProfileUI.nHeight = nHeight;
      *(_OWORD *)&g_MicroProfileUI.nHoverToken = 0;
      g_MicroProfileUI.nHoverFrame = -1;
      if ( g_MicroProfile.nDisplay != 2 )
      {
        g_MicroProfile.nContextSwitchHoverThreadAfter = -1;
        *(_QWORD *)&g_MicroProfile.nContextSwitchHoverThread = -1;
      }
      MicroProfileMoveGraph();
      switch ( g_MicroProfile.nDisplay )
      {
        case 1u:
          if ( g_MicroProfile.nBars )
            MicroProfileDrawBarView((uint32_t)Mutex, nHeight);
          break;
        case 2u:
        case 4u:
          MicroProfileDrawDetailedView(v2, nHeight, g_MicroProfile.nDisplay == 2);
          break;
        case 3u:
          MicroProfileDrawCounterView((uint32_t)Mutex, nHeight);
          break;
        default:
          break;
      }
      MicroProfileDrawMenu(v2, nHeight);
      v74 = v2;
      v69 = MicroProfileDrawGraph(v2, nHeight);
      MicroProfileDrawCustom(v2, nHeight);
      if ( g_MicroProfile.nDisplay != 5 )
      {
        nToken_ = v3;
        v10 = 0;
        v11 = 3;
        v12 = 0;
        v77 = Mutex;
        nTickStart = v4;
        do
        {
          v13 = (int)(v12 + g_MicroProfileUI.LockedToolTipFront) % 3;
          v14 = v13;
          if ( g_MicroProfileUI.LockedToolTips[v13].ppStrings[0] )
          {
            v72 = v12;
            LODWORD(v79.ppStrings[0]) = 0;
            LODWORD(v78.ppStrings[0]) = 0;
            *(_QWORD *)nX = v11;
            MicroProfileFloatWindowSize(
              g_MicroProfileUI.LockedToolTips[v14].ppStrings,
              g_MicroProfileUI.LockedToolTips[v14].nNumStrings,
              0,
              (uint32_t *)&v79,
              (uint32_t *)&v78,
              0);
            v15 = nHeight - 2 - LODWORD(v78.ppStrings[0]);
            if ( (v10 & 1) != 0
              || g_MicroProfileUI.nMouseY <= v15
              || g_MicroProfileUI.nMouseX <= nX[0]
              || g_MicroProfileUI.nMouseX > nX[0] + LODWORD(v79.ppStrings[0])
              || !*(_QWORD *)&g_MicroProfileUI.nMouseLeft )
            {
              MicroProfileDrawFloatWindow(
                nX[0],
                v15,
                g_MicroProfileUI.LockedToolTips[v14].ppStrings,
                g_MicroProfileUI.LockedToolTips[v14].nNumStrings,
                g_MicroProfileUI.nLockedToolTipColor[v13],
                0);
              v11 = nX[0] + LODWORD(v79.ppStrings[0]) + 4;
            }
            else
            {
              v16 = v72;
              v17 = v72 + g_MicroProfileUI.LockedToolTipFront;
              v18 = (int)(v72 + g_MicroProfileUI.LockedToolTipFront) % 3;
              if ( v72 <= 1 )
              {
                do
                {
                  v19 = v18;
                  v20 = &g_MicroProfileUI.LockedToolTips[v19];
                  v21 = (v17 + 1) % 3;
                  memcpy(v20, &g_MicroProfileUI.LockedToolTips[v21], 0x400u);
                  v76 = v19 * 5136;
                  Buffer = g_MicroProfileUI.LockedToolTips[v19].Buffer;
                  v23 = g_MicroProfileUI.LockedToolTips[v21].Buffer;
                  memcpy(Buffer, v23, 0x1000u);
                  nNumStrings = g_MicroProfileUI.LockedToolTips[v21].nNumStrings;
                  v25 = Buffer - v23;
                  for ( i = 0; i != 128; ++i )
                  {
                    if ( i < nNumStrings )
                    {
                      v27 = g_MicroProfileUI.LockedToolTips[v21].ppStrings[i];
                      if ( v27 >= v23 && v27 < (const char *)&g_MicroProfileUI.LockedToolTips[v21].pBufferPos )
                        v20->ppStrings[i] += v25;
                    }
                  }
                  *(uint32_t *)((char *)&g_MicroProfileUI.LockedToolTips[0].nNumStrings + v76) = nNumStrings;
                  v17 = ++v16 + g_MicroProfileUI.LockedToolTipFront;
                  v18 = (int)(v16 + g_MicroProfileUI.LockedToolTipFront) % 3;
                }
                while ( v16 != 2 );
              }
              v28 = v18;
              g_MicroProfileUI.LockedToolTips[v28].nNumStrings = 0;
              g_MicroProfileUI.LockedToolTips[v28].pBufferPos = g_MicroProfileUI.LockedToolTips[v28].Buffer;
              v10 = 1;
              v4 = nTickStart;
              Mutex = v77;
              v11 = *(_QWORD *)nX;
            }
            v12 = v72;
          }
          ++v12;
        }
        while ( v12 < 3 );
        nActiveMenu = g_MicroProfileUI.nActiveMenu;
        v3 = nToken_;
        if ( g_MicroProfileUI.nActiveMenu == 9 )
        {
          if ( (g_MicroProfile.nDisplay & 2) != 0 )
          {
            v79.nNumStrings = 0;
            v79.pBufferPos = v79.Buffer;
            MicroProfileStringArrayFormat(&v79, "%s", "Left-Click");
            v33 = v79.nNumStrings++;
            v79.ppStrings[v33] = "Toggle Graph";
            MicroProfileStringArrayFormat(&v79, "%s", "Right-Click");
            v34 = v79.nNumStrings++;
            v79.ppStrings[v34] = "Zoom";
            MicroProfileStringArrayFormat(&v79, "%s + %s", "Mod", "Left-Click");
            v35 = v79.nNumStrings;
            v36 = v79.nNumStrings + 1;
            v79.ppStrings[v79.nNumStrings] = "Lock Tooltip";
            v79.ppStrings[v36] = "Drag";
            v79.ppStrings[v35 + 2] = "Pan View";
            v79.ppStrings[v35 + 3] = "Mouse Wheel";
            v79.nNumStrings = v35 + 5;
            v79.ppStrings[v35 + 4] = "Zoom";
            MicroProfileDrawFloatWindow(v74, 0x46u, v79.ppStrings, v35 + 5, 0xFF777777, 0);
            v78.nNumStrings = 0;
            v78.pBufferPos = v78.Buffer;
            MicroProfileStringArrayFormat(&v78, "%s", "Left-Click");
            v37 = v78.nNumStrings++;
            v78.ppStrings[v37] = "Center View";
            MicroProfileStringArrayFormat(&v78, "%s", "Right-Click");
            v38 = v78.nNumStrings;
            v39 = ++v78.nNumStrings;
            v78.ppStrings[v38] = "Zoom to frame";
            MicroProfileDrawFloatWindow(v74, 0x14u, v78.ppStrings, v39, 0xFF777777, 0);
          }
          else if ( (g_MicroProfile.nDisplay & 1) != 0 && g_MicroProfile.nBars )
          {
            v79.nNumStrings = 0;
            v79.pBufferPos = v79.Buffer;
            MicroProfileStringArrayFormat(&v79, "%s", "Left-Click");
            v30 = v79.nNumStrings++;
            v79.ppStrings[v30] = "Toggle Graph";
            MicroProfileStringArrayFormat(&v79, "%s + %s", "Mod", "Left-Click");
            v31 = v79.nNumStrings;
            v32 = v79.nNumStrings + 1;
            v79.ppStrings[v79.nNumStrings] = "Lock Tooltip";
            v79.ppStrings[v32] = "Drag";
            v79.nNumStrings = v31 + 3;
            v79.ppStrings[v31 + 2] = "Pan View";
            MicroProfileDrawFloatWindow(v74, 0x46u, v79.ppStrings, v31 + 3, 0xFF777777, 0);
          }
          v79.pBufferPos = v79.Buffer;
          v79.nNumStrings = 1;
          v79.ppStrings[0] = "Memory Usage";
          MicroProfileStringArrayFormat(
            &v79,
            "%4.2fmb",
            (float)((float)(int)g_MicroProfile.nMemUsage * 0.00000095367432));
          nFrameCurrent = g_MicroProfile.nFrameCurrent;
          v41 = (LOWORD(g_MicroProfile.nFrameCurrent) + 1) & 0x1FF;
          v42 = v79.nNumStrings;
          v43 = v79.nNumStrings + 1;
          v79.ppStrings[v79.nNumStrings] = (const char *)&uri_string;
          v79.ppStrings[v43] = (const char *)&uri_string;
          v79.ppStrings[v42 + 2] = "Usage";
          v79.nNumStrings = v42 + 4;
          v79.ppStrings[v42 + 3] = "markers [frames] ";
          nLogStart = g_MicroProfile.Frames[nFrameCurrent].nLogStart;
          v45 = g_MicroProfile.Frames[v41].nLogStart;
          Pool = g_MicroProfile.Pool;
          for ( j = 0; j != 32; ++j )
          {
            v48 = *nLogStart;
            if ( *nLogStart )
            {
              v49 = *Pool;
              if ( *Pool )
              {
                v50 = v45[j];
                v51 = v50 + 0x80000;
                if ( v50 >= v48 )
                  v51 = v45[j];
                LODWORD(v78.ppStrings[0]) = v51 - v48;
                if ( v51 == v48 )
                  v52 = 0x80000;
                else
                  v52 = 0x80000u / LODWORD(v78.ppStrings[0]);
                MicroProfileStringArrayFormat(&v79, "%s", v49->ThreadName);
                MicroProfileStringArrayFormat(&v79, "%9d [%7d]", LODWORD(v78.ppStrings[0]), v52);
              }
            }
            ++nLogStart;
            ++Pool;
          }
          MicroProfileDrawFloatWindow(0, nHeight - 10, v79.ppStrings, v79.nNumStrings, 0xFF777777, 0);
          nActiveMenu = g_MicroProfileUI.nActiveMenu;
          v3 = nToken_;
          v4 = nTickStart;
          Mutex = v77;
        }
        if ( nActiveMenu == -1 && !v69 )
        {
          if ( g_MicroProfileUI.nHoverToken )
          {
            MicroProfileDrawFloatTooltip(
              g_MicroProfileUI.nMouseX,
              g_MicroProfileUI.nMouseY,
              g_MicroProfileUI.nHoverToken,
              g_MicroProfileUI.nHoverTime);
          }
          else if ( g_MicroProfile.nContextSwitchHoverThreadAfter == -1
                 || g_MicroProfile.nContextSwitchHoverThreadBefore == -1 )
          {
            nHoverFrame = g_MicroProfileUI.nHoverFrame;
            if ( g_MicroProfileUI.nHoverFrame != -1 )
            {
              v59 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset
                                        + (_QWORD)&g_MicroProfile
                                        + 152 * g_MicroProfileUI.nHoverFrame);
              nFrameStartGpu = g_MicroProfile.Frames[g_MicroProfileUI.nHoverFrame].nFrameStartGpu;
              v61 = g_MicroProfileUI.nHoverFrame
                  + 1
                  - ((g_MicroProfileUI.nHoverFrame + ((unsigned int)((g_MicroProfileUI.nHoverFrame + 1) >> 31) >> 23) + 1)
                   & 0xFFFFFE00);
              v62 = *(unsigned __int64 *)((char *)&stru_89B68.r_offset + (_QWORD)&g_MicroProfile + v61 * 152);
              v63 = g_MicroProfile.Frames[v61].nFrameStartGpu;
              if ( g_MicroProfile.GPU.GetTicksPerSecond )
              {
                v64 = g_MicroProfile.GPU.GetTicksPerSecond();
                nHoverFrame = g_MicroProfileUI.nHoverFrame;
                v65 = (float)v64;
              }
              else
              {
                v65 = 1000000000.0;
              }
              v79.nNumStrings = 0;
              v79.pBufferPos = v79.Buffer;
              MicroProfileStringArrayFormat(&v79, "Frame %d", nHoverFrame);
              v66 = v79.nNumStrings;
              v67 = v79.nNumStrings + 1;
              v79.ppStrings[v79.nNumStrings] = (const char *)&uri_string;
              v79.nNumStrings = v66 + 2;
              v79.ppStrings[v67] = "CPU Time";
              MicroProfileStringArrayFormat(&v79, "%6.2fms", (float)((float)(v62 - v59) * 0.000001));
              v68 = v79.nNumStrings++;
              v79.ppStrings[v68] = "GPU Time";
              MicroProfileStringArrayFormat(
                &v79,
                "%6.2fms",
                (float)((float)(v63 - nFrameStartGpu) * (float)(1000.0 / v65)));
              MicroProfileDrawFloatWindow(
                g_MicroProfileUI.nMouseX,
                g_MicroProfileUI.nMouseY + 20,
                v79.ppStrings,
                v79.nNumStrings,
                0xFFFFFFFF,
                0);
              v3 = nToken_;
            }
          }
          else
          {
            v79.pBufferPos = v79.Buffer;
            v79.nNumStrings = 1;
            v79.ppStrings[0] = "Context Switch";
            MicroProfileStringArrayFormat(&v79, "%04x", g_MicroProfile.nContextSwitchHoverThread);
            v53 = v79.nNumStrings++;
            v79.ppStrings[v53] = "Before";
            MicroProfileStringArrayFormat(&v79, "%04x", g_MicroProfile.nContextSwitchHoverThreadBefore);
            v54 = v79.nNumStrings++;
            v79.ppStrings[v54] = "After";
            MicroProfileStringArrayFormat(&v79, "%04x", g_MicroProfile.nContextSwitchHoverThreadAfter);
            v55 = v79.nNumStrings++;
            v56 = (float)(int)((g_MicroProfile.nContextSwitchHoverTickOut - g_MicroProfile.nContextSwitchHoverTickIn) << 16 >> 16);
            v79.ppStrings[v55] = "Duration";
            MicroProfileStringArrayFormat(&v79, "%6.2fms", (float)(v56 * 0.000001));
            v57 = v79.nNumStrings++;
            v79.ppStrings[v57] = "CPU";
            MicroProfileStringArrayFormat(&v79, "%d", g_MicroProfile.nContextSwitchHoverCpu);
            MicroProfileDrawFloatWindow(
              g_MicroProfileUI.nMouseX,
              g_MicroProfileUI.nMouseY + 20,
              v79.ppStrings,
              v79.nNumStrings,
              0xFFFFFFFF,
              0);
          }
          if ( g_MicroProfileUI.nMouseLeft && g_MicroProfileUI.nHoverToken )
            MicroProfileToggleGraph(g_MicroProfileUI.nHoverToken);
        }
      }
      v9 = Mutex;
      goto LABEL_65;
    }
  }
  else
  {
    v6 = MicroProfileGetMutex();
    std::recursive_mutex::lock(v6);
    MicroProfileInitUI();
    nDisplay = g_MicroProfile.nDisplay;
    MicroProfileLoadPreset("Default");
    ++dword_2CDD868;
    g_MicroProfile.nDisplay = nDisplay;
    std::recursive_mutex::unlock(v6);
    v2 = nWidth;
    if ( g_MicroProfile.nDisplay )
      goto LABEL_3;
  }
  if ( g_MicroProfileUI.nCustomActive == -1 )
    goto LABEL_66;
  v8 = MicroProfileGetMutex();
  std::recursive_mutex::lock(v8);
  MicroProfileDrawGraph(v2, nHeight);
  MicroProfileDrawCustom(v2, nHeight);
  v9 = v8;
LABEL_65:
  std::recursive_mutex::unlock(v9);
LABEL_66:
  g_MicroProfileUI.nMouseWheelDelta = 0;
  *(_OWORD *)&g_MicroProfileUI.nMouseLeft = 0;
  if ( g_MicroProfile.nOverflow )
    --g_MicroProfile.nOverflow;
  g_MicroProfileUI.fDetailedOffset = (float)((float)(g_MicroProfileUI.fDetailedOffsetTarget
                                                   - g_MicroProfileUI.fDetailedOffset)
                                           * 0.5)
                                   + g_MicroProfileUI.fDetailedOffset;
  g_MicroProfileUI.fDetailedRange = (float)((float)(g_MicroProfileUI.fDetailedRangeTarget
                                                  - g_MicroProfileUI.fDetailedRange)
                                          * 0.5)
                                  + g_MicroProfileUI.fDetailedRange;
  MicroProfileLeave(v3, v4);
}


// Address: 0x27b3930 | Name: _Z23MicroProfileToggleGraphm
void __fastcall MicroProfileToggleGraph(MicroProfileToken nToken)
{
  MicroProfileToken v1; // rbx
  MicroProfileToken *p_nToken; // rax
  int32_t nKey; // esi
  int32_t v4; // eax
  int32_t v5; // r11d
  bool v6; // al
  __int64 v7; // r8
  bool v8; // cc
  int v9; // edi
  __int64 v10; // rdx
  MicroProfileToken *v11; // rsi

  v1 = (unsigned __int16)nToken;
  if ( g_MicroProfile.Graph[0].nToken == (unsigned __int16)nToken )
  {
    p_nToken = &g_MicroProfile.Graph[0].nToken;
LABEL_21:
    *p_nToken = 0;
    v6 = 0;
    goto LABEL_22;
  }
  if ( g_MicroProfile.Graph[1].nToken == (unsigned __int16)nToken )
  {
    p_nToken = &g_MicroProfile.Graph[1].nToken;
    goto LABEL_21;
  }
  nKey = g_MicroProfile.Graph[0].nKey;
  if ( g_MicroProfile.Graph[1].nKey <= g_MicroProfile.Graph[0].nKey )
    nKey = g_MicroProfile.Graph[1].nKey;
  v4 = g_MicroProfile.Graph[0].nKey;
  if ( g_MicroProfile.Graph[1].nKey >= g_MicroProfile.Graph[0].nKey )
    v4 = g_MicroProfile.Graph[1].nKey;
  if ( g_MicroProfile.Graph[2].nToken == (unsigned __int16)nToken )
  {
    p_nToken = &g_MicroProfile.Graph[2].nToken;
    goto LABEL_21;
  }
  v5 = nKey;
  if ( g_MicroProfile.Graph[2].nKey <= nKey )
    v5 = g_MicroProfile.Graph[2].nKey;
  if ( g_MicroProfile.Graph[2].nKey >= v4 )
    v4 = g_MicroProfile.Graph[2].nKey;
  if ( g_MicroProfile.Graph[3].nToken == (unsigned __int16)nToken )
  {
    p_nToken = &g_MicroProfile.Graph[3].nToken;
    goto LABEL_21;
  }
  if ( g_MicroProfile.Graph[3].nKey >= v4 )
    v4 = g_MicroProfile.Graph[3].nKey;
  if ( g_MicroProfile.Graph[4].nToken == (unsigned __int16)nToken )
  {
    p_nToken = &g_MicroProfile.Graph[4].nToken;
    goto LABEL_21;
  }
  v7 = g_MicroProfile.Graph[1].nKey < g_MicroProfile.Graph[0].nKey;
  if ( g_MicroProfile.Graph[2].nKey < nKey )
    LODWORD(v7) = 2;
  v8 = g_MicroProfile.Graph[3].nKey < v5;
  if ( g_MicroProfile.Graph[3].nKey <= v5 )
    v5 = g_MicroProfile.Graph[3].nKey;
  if ( v8 )
    LODWORD(v7) = 3;
  v9 = 1;
  if ( g_MicroProfile.Graph[1].nToken )
    v9 = -(g_MicroProfile.Graph[0].nToken != 0);
  if ( !g_MicroProfile.Graph[2].nToken )
    v9 = 2;
  if ( !g_MicroProfile.Graph[3].nToken )
    v9 = 3;
  if ( !g_MicroProfile.Graph[4].nToken )
    v9 = 4;
  if ( g_MicroProfile.Graph[4].nKey < v5 )
    LODWORD(v7) = 4;
  if ( g_MicroProfile.Graph[4].nKey >= v4 )
    v4 = g_MicroProfile.Graph[4].nKey;
  if ( v9 >= 0 )
    LODWORD(v7) = v9;
  v10 = (int)v7;
  v11 = &g_MicroProfile.Graph[v10].nToken;
  if ( v9 == -1 )
    g_MicroProfile.TimerInfo[*(unsigned __int16 *)v11].bGraph = 0;
  *v11 = v1;
  *(_DWORD *)((char *)&stru_88980.r_offset + (_QWORD)&g_MicroProfile + v10 * 1040) = v4 + 1;
  memset(&g_MicroProfile.Graph[v10], 0, 0x400u);
  v6 = 1;
LABEL_22:
  g_MicroProfile.TimerInfo[v1].bGraph = v6;
}


// Address: 0x27b3ad0 | Name: _Z21MicroProfileIsDrawingv
bool __cdecl MicroProfileIsDrawing()
{
  return g_MicroProfile.nDisplay != 0;
}


// Address: 0x27b3ae0 | Name: _Z25MicroProfileMousePositionjji
void __fastcall MicroProfileMousePosition(uint32_t nX, uint32_t nY, int nWheelDelta)
{
  g_MicroProfileUI.nMouseX = nX;
  g_MicroProfileUI.nMouseY = nY;
  g_MicroProfileUI.nMouseWheelDelta = nWheelDelta;
}


// Address: 0x27b3b00 | Name: _Z18MicroProfileModKeyj
void __fastcall MicroProfileModKey(uint32_t nKeyState)
{
  g_MicroProfileUI.nModDown = nKeyState != 0;
}


// Address: 0x27b3b10 | Name: _Z22MicroProfileClearGraphv
void __cdecl MicroProfileClearGraph()
{
  if ( g_MicroProfile.Graph[0].nToken )
    g_MicroProfile.Graph[0].nToken = 0;
  if ( g_MicroProfile.Graph[1].nToken )
    g_MicroProfile.Graph[1].nToken = 0;
  if ( g_MicroProfile.Graph[2].nToken )
    g_MicroProfile.Graph[2].nToken = 0;
  if ( g_MicroProfile.Graph[3].nToken )
    g_MicroProfile.Graph[3].nToken = 0;
  if ( g_MicroProfile.Graph[4].nToken )
    g_MicroProfile.Graph[4].nToken = 0;
}


// Address: 0x27b3b80 | Name: _Z23MicroProfileMouseButtonjj
void __fastcall MicroProfileMouseButton(uint32_t nLeft, uint32_t nRight)
{
  uint32_t nMouseX; // r8d
  uint32_t v3; // ecx
  uint32_t nMouseY; // r9d
  uint32_t v5; // eax
  int v6; // eax
  uint32_t nMouseDownLeft; // edx
  uint32_t nMouseDownRight; // ecx

  nMouseX = g_MicroProfileUI.nMouseX;
  v3 = g_MicroProfileUI.nMouseX - g_MicroProfileUI.nMouseDownX;
  if ( (signed int)(g_MicroProfileUI.nMouseX - g_MicroProfileUI.nMouseDownX) < 1 )
    v3 = g_MicroProfileUI.nMouseDownX - g_MicroProfileUI.nMouseX;
  nMouseY = g_MicroProfileUI.nMouseY;
  v5 = g_MicroProfileUI.nMouseY - g_MicroProfileUI.nMouseDownY;
  if ( (signed int)(g_MicroProfileUI.nMouseY - g_MicroProfileUI.nMouseDownY) < 1 )
    v5 = g_MicroProfileUI.nMouseDownY - g_MicroProfileUI.nMouseY;
  v6 = v3 + v5;
  nMouseDownLeft = g_MicroProfileUI.nMouseDownLeft;
  if ( !nLeft && g_MicroProfileUI.nMouseDownLeft && v6 <= 2 )
    *(&g_MicroProfileUI.nMouseLeft + 2 * (g_MicroProfileUI.nModDown != 0)) = 1;
  nMouseDownRight = g_MicroProfileUI.nMouseDownRight;
  if ( v6 <= 2 && !nRight && g_MicroProfileUI.nMouseDownRight )
    *(&g_MicroProfileUI.nMouseRight + 2 * (g_MicroProfileUI.nModDown != 0)) = 1;
  if ( nLeft | nRight && !(nMouseDownLeft | nMouseDownRight) )
  {
    g_MicroProfileUI.nMouseDownX = nMouseX;
    g_MicroProfileUI.nMouseDownY = nMouseY;
  }
  g_MicroProfileUI.nMouseDownLeft = nLeft;
  g_MicroProfileUI.nMouseDownRight = nRight;
}


// Address: 0x27b3c40 | Name: _Z27MicroProfileCustomGroupFindPKc
uint32_t __fastcall MicroProfileCustomGroupFind(const char *pCustomName)
{
  unsigned __int64 nCustomCount; // r12
  uint32_t v2; // r14d
  MicroProfileCustom *Custom; // rbp
  unsigned __int64 v4; // rbx

  nCustomCount = g_MicroProfileUI.nCustomCount;
  v2 = -1;
  if ( g_MicroProfileUI.nCustomCount )
  {
    Custom = g_MicroProfileUI.Custom;
    v4 = 0;
    while ( strcasecmp(pCustomName, Custom->pName) )
    {
      ++v4;
      ++Custom;
      if ( v4 >= nCustomCount )
        return v2;
    }
    return v4;
  }
  return v2;
}


// Address: 0x27b3ca0 | Name: _Z23MicroProfileCustomGroupPKc
uint32_t __fastcall MicroProfileCustomGroup(const char *pCustomName)
{
  unsigned __int64 nCustomCount; // r15
  MicroProfileCustom *Custom; // rbx
  unsigned __int64 v3; // r12
  char *v4; // r13
  unsigned int v5; // eax
  size_t v6; // rbx

  nCustomCount = g_MicroProfileUI.nCustomCount;
  if ( g_MicroProfileUI.nCustomCount )
  {
    Custom = g_MicroProfileUI.Custom;
    v3 = 0;
    while ( strcasecmp(pCustomName, Custom->pName) )
    {
      ++v3;
      ++Custom;
      if ( v3 >= nCustomCount )
        goto LABEL_5;
    }
    LODWORD(nCustomCount) = v3;
  }
  else
  {
LABEL_5:
    g_MicroProfileUI.nCustomCount = nCustomCount + 1;
    v4 = (char *)&g_MicroProfileUI + 104 * nCustomCount;
    *((_OWORD *)v4 + 1081) = 0;
    *((_OWORD *)v4 + 1080) = 0;
    *((_OWORD *)v4 + 1079) = 0;
    *((_OWORD *)v4 + 1078) = 0;
    *((_OWORD *)v4 + 1077) = 0;
    *((_OWORD *)v4 + 1076) = 0;
    *((_QWORD *)v4 + 2164) = 0;
    v5 = strlen(pCustomName);
    v6 = 63;
    if ( v5 < 0x3F )
      v6 = v5;
    memcpy(&g_MicroProfileUI.Custom[nCustomCount], pCustomName, v6);
    v4[v6 + 17216] = 0;
  }
  return nCustomCount;
}


// Address: 0x27b3da0 | Name: _Z23MicroProfileCustomGroupPKcjjfj
void __fastcall MicroProfileCustomGroup(
        const char *pCustomName,
        uint32_t nMaxTimers,
        uint32_t nAggregateFlip,
        float fReferenceTime,
        uint32_t nFlags)
{
  uint32_t v5; // r13d
  unsigned __int64 nCustomCount; // rbp
  MicroProfileCustom *Custom; // rbx
  unsigned __int64 v9; // r14
  char *v10; // rbp
  unsigned int v11; // eax
  size_t v12; // rbx
  uint32_t nCustomTimerCount; // eax
  unsigned __int64 v14; // rsi
  uint32_t v15; // [rsp+Ch] [rbp-3Ch]

  v5 = nFlags;
  nCustomCount = g_MicroProfileUI.nCustomCount;
  if ( g_MicroProfileUI.nCustomCount )
  {
    Custom = g_MicroProfileUI.Custom;
    v9 = 0;
    while ( strcasecmp(pCustomName, Custom->pName) )
    {
      ++v9;
      ++Custom;
      if ( v9 >= nCustomCount )
      {
        v15 = v5;
        v9 = nCustomCount;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v15 = nFlags;
    v9 = 0;
LABEL_7:
    g_MicroProfileUI.nCustomCount = nCustomCount + 1;
    v10 = (char *)&g_MicroProfileUI + 104 * v9;
    *((_OWORD *)v10 + 1081) = 0;
    *((_OWORD *)v10 + 1080) = 0;
    *((_OWORD *)v10 + 1079) = 0;
    *((_OWORD *)v10 + 1078) = 0;
    *((_OWORD *)v10 + 1077) = 0;
    *((_OWORD *)v10 + 1076) = 0;
    *((_QWORD *)v10 + 2164) = 0;
    v11 = strlen(pCustomName);
    v12 = 63;
    if ( v11 < 0x3F )
      v12 = v11;
    memcpy(&g_MicroProfileUI.Custom[v9], pCustomName, v12);
    v10[v12 + 17216] = 0;
    v5 = v15;
  }
  nCustomTimerCount = g_MicroProfileUI.nCustomTimerCount;
  v14 = v9;
  g_MicroProfileUI.Custom[v14].pTimers = &g_MicroProfileUI.CustomTimer[g_MicroProfileUI.nCustomTimerCount];
  g_MicroProfileUI.Custom[v14].nMaxTimers = nMaxTimers;
  g_MicroProfileUI.Custom[v14].fReference = fReferenceTime;
  g_MicroProfileUI.nCustomTimerCount = nCustomTimerCount + nMaxTimers;
  g_MicroProfileUI.Custom[v14].nFlags = v5;
  g_MicroProfileUI.Custom[v14].nAggregateFlip = nAggregateFlip;
}


// Address: 0x27b3f10 | Name: _Z29MicroProfileCustomGroupTogglePKc
void __fastcall MicroProfileCustomGroupToggle(const char *pCustomName)
{
  unsigned __int64 nCustomCount; // r12
  MicroProfileCustom *Custom; // rbx
  unsigned __int64 v3; // r15

  nCustomCount = g_MicroProfileUI.nCustomCount;
  if ( !g_MicroProfileUI.nCustomCount )
    goto LABEL_9;
  Custom = g_MicroProfileUI.Custom;
  v3 = 0;
  while ( strcasecmp(pCustomName, Custom->pName) )
  {
    ++v3;
    ++Custom;
    if ( v3 >= nCustomCount )
      goto LABEL_9;
  }
  if ( (_DWORD)v3 == -1 || g_MicroProfileUI.nCustomActive == (_DWORD)v3 )
  {
LABEL_9:
    g_MicroProfile.nForceGroupUI = 0;
    g_MicroProfileUI.nCustomActive = -1;
  }
  else
  {
    MicroProfileCustomGroupEnable(v3);
  }
}


// Address: 0x27b3fb0 | Name: _Z29MicroProfileCustomGroupEnablePKc
void __fastcall MicroProfileCustomGroupEnable(const char *pCustomName)
{
  unsigned __int64 nCustomCount; // r12
  uint32_t v2; // r14d
  MicroProfileCustom *Custom; // rbp
  unsigned __int64 v4; // rbx

  nCustomCount = g_MicroProfileUI.nCustomCount;
  v2 = -1;
  if ( g_MicroProfileUI.nCustomCount )
  {
    Custom = g_MicroProfileUI.Custom;
    v4 = 0;
    while ( strcasecmp(pCustomName, Custom->pName) )
    {
      ++v4;
      ++Custom;
      if ( v4 >= nCustomCount )
        goto LABEL_7;
    }
    v2 = v4;
  }
LABEL_7:
  MicroProfileCustomGroupEnable(v2);
}


// Address: 0x27b4020 | Name: _Z31MicroProfileCustomGroupAddTimerPKcS0_S0_
void __fastcall MicroProfileCustomGroupAddTimer(const char *pCustomName, const char *pGroup, const char *pTimer)
{
  unsigned __int64 nCustomCount; // r13
  MicroProfileCustom *Custom; // rbx
  unsigned __int64 v6; // rbp
  __int64 nNumTimers; // rbp
  MicroProfileToken Token; // rax

  nCustomCount = g_MicroProfileUI.nCustomCount;
  if ( g_MicroProfileUI.nCustomCount )
  {
    Custom = g_MicroProfileUI.Custom;
    v6 = 0;
    while ( strcasecmp(pCustomName, Custom->pName) )
    {
      ++v6;
      ++Custom;
      if ( v6 >= nCustomCount )
        return;
    }
    if ( (_DWORD)v6 != -1 )
    {
      nNumTimers = Custom->nNumTimers;
      Token = MicroProfileFindToken(pGroup, pTimer);
      Custom->pTimers[nNumTimers] = Token;
      Custom->nGroupMask |= 1LL << *((_BYTE *)&stru_19878.r_offset + (_QWORD)&g_MicroProfile + (unsigned __int16)Token);
      ++Custom->nNumTimers;
    }
  }
}


// Address: 0x27baba0 | Name: _ZNSt3__17__sort3IRZ28MicroProfileDrawDetailedBarsjjiiE3$_2P22MicroProfileThreadInfoEEjT0_S5_S5_T_
__int64 __fastcall std::__sort3<MicroProfileDrawDetailedBars(unsigned int,unsigned int,int,int)::$_2 &,MicroProfileThreadInfo *>(
        MicroProfileThreadInfo *__x,
        MicroProfileThreadInfo *__y,
        MicroProfileThreadInfo *__z,
        struct {_BYTE gap0;} *__c)
{
  MicroProfileProcessIdType nProcessId; // ecx
  bool v5; // al
  bool v6; // cf
  bool v7; // zf
  bool v8; // cl
  __int64 result; // rax
  MicroProfileThreadInfo v10; // rax
  MicroProfileThreadInfo v11; // r8
  MicroProfileThreadInfo v12; // rax

  nProcessId = __y->nProcessId;
  if ( __y->nProcessId == __x->nProcessId )
  {
    v5 = __y->nThreadId < __x->nThreadId;
    v6 = __z->nProcessId < nProcessId;
    v7 = __z->nProcessId == nProcessId;
    if ( __z->nProcessId != nProcessId )
      goto LABEL_3;
LABEL_9:
    v8 = __z->nThreadId < __y->nThreadId;
    if ( !v5 )
      goto LABEL_4;
    goto LABEL_10;
  }
  v5 = nProcessId > __x->nProcessId;
  v6 = __z->nProcessId < nProcessId;
  v7 = __z->nProcessId == nProcessId;
  if ( __z->nProcessId == nProcessId )
    goto LABEL_9;
LABEL_3:
  v8 = !v6 && !v7;
  if ( !v5 )
  {
LABEL_4:
    result = 0;
    if ( !v8 )
      return result;
    v10 = *__y;
    *__y = *__z;
    *__z = v10;
    if ( __y->nProcessId == __x->nProcessId )
    {
      result = 1;
      if ( __y->nThreadId >= __x->nThreadId )
        return result;
    }
    else
    {
      result = 1;
      if ( __y->nProcessId <= __x->nProcessId )
        return result;
    }
    v12 = *__x;
    *__x = *__y;
    *__y = v12;
    return 2;
  }
LABEL_10:
  v11 = *__x;
  if ( v8 )
  {
    *__x = *__z;
    *__z = v11;
    return 1;
  }
  *__x = *__y;
  *__y = v11;
  if ( __z->nProcessId != v11.nProcessId )
  {
    result = 1;
    if ( __z->nProcessId <= v11.nProcessId )
      return result;
    goto LABEL_18;
  }
  result = 1;
  if ( __z->nThreadId < v11.nThreadId )
  {
LABEL_18:
    *__y = *__z;
    *__z = v11;
    return 2;
  }
  return result;
}


// Address: 0x27bc220 | Name: _ZN11SOptionDescC2EhhPKcz
void SOptionDesc::SOptionDesc(SOptionDesc *this, uint8_t nSubType, uint8_t nIndex, const char *fmt, ...)
{
  va_list va; // [rsp+0h] [rbp-D8h] BYREF

  va_start(va, fmt);
  this->nSubType = nSubType;
  this->nIndex = nIndex;
  __vsprintf_chk(this, 1, -1, fmt, va);
}


