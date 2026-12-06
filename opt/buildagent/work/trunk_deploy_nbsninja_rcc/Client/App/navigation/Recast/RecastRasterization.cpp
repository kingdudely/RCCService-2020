// Address: 0x1f03470 | Name: _Z9rcAddSpanP9rcContextR13rcHeightfieldiitthi
__int64 __fastcall rcAddSpan(
        rcContext *ctx,
        rcHeightfield *hf,
        int x,
        int y,
        unsigned __int16 smin,
        unsigned __int16 smax,
        unsigned __int8 area,
        int flagMergeThr)
{
  unsigned int v8; // ebp

  LOBYTE(v8) = 1;
  if ( !addSpan(hf, x, y, smin, smax, area, flagMergeThr) )
  {
    v8 = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcAddSpan: Out of memory.");
  }
  return v8;
}


// Address: 0x1f034c0 | Name: _ZL7addSpanR13rcHeightfieldiitthi
__int64 __fastcall addSpan(
        rcHeightfield *hf,
        const int x,
        const int y,
        const unsigned __int16 smin,
        unsigned __int16 smax,
        unsigned __int8 area,
        int flagMergeThr)
{
  rcSpan **v7; // r14
  int width; // r15d
  rcSpan *freelist; // r11
  rcSpan **p_next; // rax
  rcSpanPool *v15; // rax
  rcSpan *v16; // rsi
  rcSpan *v17; // rcx
  __int64 i; // rdx
  int v19; // r15d
  unsigned int v20; // ebp
  rcSpan **spans; // rcx
  __int64 v22; // r9
  rcSpan *v23; // r15
  unsigned int v24; // esi
  unsigned int v25; // ecx
  unsigned int v26; // edi
  char v27; // r10
  rcSpan *v28; // r14
  unsigned int v29; // edx
  unsigned int v30; // ebx
  int v31; // ecx
  int v32; // edx
  int v33; // ecx
  unsigned int v34; // esi
  rcSpan *next; // rcx
  unsigned __int16 v37; // [rsp+0h] [rbp-38h]
  unsigned __int8 v38; // [rsp+4h] [rbp-34h]

  width = hf->width;
  freelist = hf->freelist;
  if ( freelist && freelist->next )
  {
    p_next = &freelist->next;
  }
  else
  {
    v37 = smax;
    v38 = area;
    LODWORD(v7) = 0;
    v15 = (rcSpanPool *)rcAlloc(0x8008u, rcAllocHint::RC_ALLOC_PERM);
    if ( !v15 )
      return (unsigned int)v7;
    v15->next = hf->pools;
    hf->pools = v15;
    v16 = hf->freelist;
    freelist = v15->items;
    v17 = (rcSpan *)&v15[1];
    for ( i = 0; i != -2048; i -= 16 )
    {
      v15->items[i + 2047].next = v16;
      v15->items[i + 2046].next = &v15->items[i + 2047];
      v15->items[i + 2045].next = &v15->items[i + 2046];
      v15->items[i + 2044].next = &v15->items[i + 2045];
      v15->items[i + 2043].next = &v15->items[i + 2044];
      v15->items[i + 2042].next = &v15->items[i + 2043];
      v15->items[i + 2041].next = &v15->items[i + 2042];
      v15->items[i + 2040].next = &v15->items[i + 2041];
      v15->items[i + 2039].next = &v15->items[i + 2040];
      v15->items[i + 2038].next = &v15->items[i + 2039];
      v15->items[i + 2037].next = &v15->items[i + 2038];
      v15->items[i + 2036].next = &v15->items[i + 2037];
      v15->items[i + 2035].next = &v15->items[i + 2036];
      v15->items[i + 2034].next = &v15->items[i + 2035];
      v15->items[i + 2033].next = &v15->items[i + 2034];
      v17 -= 16;
      v15->items[i + 2032].next = &v15->items[i + 2033];
      v16 = v17;
    }
    hf->freelist = freelist;
    p_next = &v15->items[0].next;
    area = v38;
    smax = v37;
  }
  hf->freelist = *p_next;
  v19 = x + y * width;
  v20 = (area << 26) | smin & 0x1FFF | (smax << 13) & 0x3FFE000;
  *(_DWORD *)freelist = v20;
  *p_next = 0;
  spans = hf->spans;
  v22 = v19;
  v23 = spans[v19];
  if ( !v23 )
  {
    ++hf->spanCount;
    spans[v22] = freelist;
    LOBYTE(v7) = 1;
    return (unsigned int)v7;
  }
  v24 = *(_DWORD *)v23;
  v25 = *(_DWORD *)v23 & 0x1FFF;
  v26 = smax & 0x1FFF;
  if ( v25 > v26 )
  {
    v27 = 0;
LABEL_34:
    v7 = &hf->spans[v22];
    goto LABEL_35;
  }
  v28 = 0;
  v27 = 0;
  do
  {
    v29 = (v24 >> 13) & 0x1FFF;
    v30 = v20 & 0x1FFF;
    if ( v29 < v30 )
    {
      v28 = v23;
      v23 = v23->next;
      if ( !v23 )
        break;
      goto LABEL_31;
    }
    if ( v25 < v30 )
    {
      *(_DWORD *)freelist = v25 | v20 & 0xFFFFE000;
      v24 = *(_DWORD *)v23;
      v29 = (*(_DWORD *)v23 >> 13) & 0x1FFF;
      v26 = (v20 >> 13) & 0x1FFF;
      v20 = v25 | v20 & 0xFFFFE000;
      if ( v29 > v26 )
      {
LABEL_18:
        v20 = (v29 << 13) | v20 & 0xFC001FFF;
        *(_DWORD *)freelist = v20;
        v24 = *(_DWORD *)v23;
        v31 = (*(_DWORD *)v23 >> 13) & 0x1FFF;
        goto LABEL_21;
      }
    }
    else if ( v29 > v26 )
    {
      goto LABEL_18;
    }
    v31 = v29;
    v29 = v26;
LABEL_21:
    v32 = v29 - v31;
    v33 = -v32;
    if ( -v32 < 1 )
      v33 = v32;
    if ( v33 <= flagMergeThr )
    {
      v34 = v24 >> 26;
      if ( v20 >> 26 > v34 )
        v34 = v20 >> 26;
      *(_DWORD *)freelist = (v34 << 26) | v20 & 0x3FFFFFF;
    }
    next = v23->next;
    v23->next = hf->freelist;
    hf->freelist = v23;
    if ( v28 )
    {
      v28->next = next;
      v27 = 1;
    }
    else
    {
      hf->spans[v22] = next;
      v27 = 1;
      v28 = 0;
    }
    v23 = next;
    if ( !next )
      break;
LABEL_31:
    v20 = *(_DWORD *)freelist;
    v24 = *(_DWORD *)v23;
    v25 = *(_DWORD *)v23 & 0x1FFF;
    v26 = (*(_DWORD *)freelist >> 13) & 0x1FFF;
  }
  while ( v25 <= v26 );
  if ( !v28 )
    goto LABEL_34;
  v7 = &v28->next;
LABEL_35:
  *p_next = *v7;
  *v7 = freelist;
  LOBYTE(v7) = 1;
  if ( (v27 & 1) == 0 )
    ++hf->spanCount;
  return (unsigned int)v7;
}


// Address: 0x1f03860 | Name: _Z19rcRasterizeTriangleP9rcContextPKfS2_S2_hR13rcHeightfieldi
__int64 __fastcall rcRasterizeTriangle(
        rcContext *ctx,
        const float *v0,
        const float *v1,
        const float *v2,
        unsigned __int8 area,
        rcHeightfield *solid,
        int flagMergeThr)
{
  unsigned int v7; // ebp

  v7 = (_DWORD)solid + 8;
  LOBYTE(v7) = 1;
  if ( !rasterizeTri(
          v0,
          v1,
          v2,
          area,
          solid,
          solid->bmin,
          solid->bmax,
          solid->cs,
          1.0 / solid->cs,
          1.0 / solid->ch,
          flagMergeThr) )
  {
    v7 = 0;
    rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcRasterizeTriangle: Out of memory.");
  }
  return v7;
}


// Address: 0x1f038e0 | Name: _ZL12rasterizeTriPKfS0_S0_hR13rcHeightfieldS0_S0_fffi
bool __fastcall rasterizeTri(
        float *v0,
        float *v1,
        float *v2,
        int area,
        rcHeightfield *hf,
        float *bmin,
        const float cs_0,
        float ics,
        const float ich,
        const float *bmax,
        int flagMergeThr)
{
  int width; // r14d
  int height; // r15d
  float v13; // xmm8_4
  float v14; // ebp
  float v15; // r8d
  float v16; // edi
  float v17; // xmm2_4
  float v18; // xmm9_4
  float v19; // xmm11_4
  float v20; // xmm5_4
  float v21; // xmm10_4
  float v22; // xmm12_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  bool result; // al
  bool v26; // dl
  float v27; // xmm7_4
  float v28; // xmm3_4
  int v29; // ecx
  int v30; // edx
  int v31; // r15d
  int v32; // r13d
  float *v33; // rbx
  float *p_out2; // rax
  float *p_out1; // r12
  float *v36; // rbp
  int v37; // r14d
  int v38; // esi
  int v39; // esi
  float v40; // xmm0_4
  unsigned __int64 v41; // rdx
  unsigned int v42; // ecx
  float v43; // xmm1_4
  float v44; // xmm2_4
  int v45; // eax
  int v46; // ecx
  int v47; // r15d
  int v48; // r13d
  const float *v49; // r14
  float v50; // xmm1_4
  __int64 v51; // rdx
  unsigned int v52; // ecx
  float v53; // xmm2_4
  float v54; // xmm0_4
  float v55; // xmm2_4
  float v56; // xmm1_4
  float v57; // xmm0_4
  float v58; // xmm0_4
  float v59; // xmm0_4
  float v60; // xmm1_4
  float v61; // xmm2_4
  int v62; // ebx
  int v63; // eax
  int v64; // ecx
  unsigned __int16 v65; // bx
  unsigned __int16 v66; // dx
  float v67; // [rsp+14h] [rbp-1D4h]
  float v68; // [rsp+14h] [rbp-1D4h]
  int v70; // [rsp+20h] [rbp-1C8h]
  int nin; // [rsp+2Ch] [rbp-1BCh] BYREF
  int nout2; // [rsp+30h] [rbp-1B8h] BYREF
  int v75; // [rsp+34h] [rbp-1B4h]
  int v76; // [rsp+38h] [rbp-1B0h]
  float v77; // [rsp+3Ch] [rbp-1ACh]
  int v78; // [rsp+40h] [rbp-1A8h]
  float v79; // [rsp+44h] [rbp-1A4h]
  int v80; // [rsp+48h] [rbp-1A0h] BYREF
  int nout1; // [rsp+4Ch] [rbp-19Ch] BYREF
  float *v82; // [rsp+50h] [rbp-198h]
  rcHeightfield *v83; // [rsp+58h] [rbp-190h]
  float v84[21]; // [rsp+60h] [rbp-188h] BYREF
  float out1; // [rsp+B4h] [rbp-134h] BYREF
  float out2; // [rsp+108h] [rbp-E0h] BYREF
  float v87; // [rsp+15Ch] [rbp-8Ch] BYREF

  v78 = area;
  width = hf->width;
  v83 = hf;
  height = hf->height;
  v67 = bmax[1];
  v13 = bmin[1];
  v14 = *v0;
  v15 = v0[1];
  v16 = v0[2];
  v17 = *v1;
  v18 = v1[1];
  v19 = v1[2];
  v20 = *v2;
  v21 = v2[1];
  v22 = v2[2];
  v23 = fmaxf(fmaxf(v14, *v1), *v2);
  v24 = fmaxf(fmaxf(v16, v19), v22);
  result = 1;
  v26 = 1;
  if ( *bmin <= v23 )
    v26 = fminf(fminf(v14, v17), v20) > *bmax;
  v27 = bmin[2];
  if ( v27 > v24 )
    return result;
  if ( v26 | (v13 > fmaxf(fmaxf(v15, v18), v21)) | (fminf(fminf(v15, v18), v21) > v67) )
    return result;
  v28 = fminf(fminf(v16, v19), v22);
  if ( v28 > bmax[2] )
    return result;
  v29 = (int)(float)((float)(v28 - v27) * ics);
  v30 = (int)(float)((float)(v24 - v27) * ics);
  v31 = height - 1;
  v32 = v29;
  if ( v31 <= v29 )
    v32 = v31;
  if ( v29 < 0 )
    v32 = 0;
  if ( v31 > v30 )
    v31 = (int)(float)((float)(v24 - v27) * ics);
  if ( v30 < 0 )
    v31 = 0;
  v84[0] = v14;
  v84[1] = v15;
  v84[2] = v16;
  v84[3] = v17;
  v84[4] = v18;
  v84[5] = v19;
  v84[6] = v20;
  v84[7] = v21;
  v84[8] = v22;
  nout2 = 3;
  result = 1;
  if ( v32 > v31 )
    return result;
  v77 = ics;
  v68 = v67 - v13;
  v33 = &v87;
  p_out2 = &out2;
  p_out1 = &out1;
  v36 = v84;
  v37 = width - 1;
  v38 = 3;
  v75 = v31;
  v76 = v37;
  while ( 1 )
  {
    v82 = p_out2;
    dividePoly(v36, v38, p_out1, &nout1, p_out2, &nout2, (float)((float)((float)v32 * cs_0) + v27) + cs_0, 2);
    v39 = nout1;
    if ( nout1 < 3 )
      goto LABEL_53;
    v40 = *p_out1;
    v41 = ((nout1 & 1) == 0) - (unsigned __int64)(unsigned int)nout1 + 1;
    v42 = 6;
    v43 = *p_out1;
    do
    {
      v43 = fminf(p_out1[v42], fminf(p_out1[v42 - 3], v43));
      v40 = fmaxf(p_out1[v42], fmaxf(p_out1[v42 - 3], v40));
      v42 += 6;
      v41 += 2LL;
    }
    while ( v41 );
    v70 = v32;
    if ( (nout1 & 1) == 0 )
    {
      v43 = fminf(p_out1[v42 - 3], v43);
      v40 = fmaxf(p_out1[v42 - 3], v40);
    }
    v44 = *bmin;
    v45 = (int)(float)((float)(v43 - *bmin) * v77);
    v46 = (int)(float)((float)(v40 - *bmin) * v77);
    v47 = v45;
    if ( v37 <= v45 )
      v47 = v37;
    if ( v45 < 0 )
      v47 = 0;
    v48 = (int)(float)((float)(v40 - *bmin) * v77);
    if ( v37 <= v46 )
      v48 = v37;
    if ( v46 < 0 )
      v48 = 0;
    nin = nout1;
    v49 = p_out1;
    if ( v47 <= v48 )
      break;
LABEL_52:
    v37 = v76;
    v31 = v75;
    v32 = v70;
LABEL_53:
    if ( v32 >= v31 )
      return 1;
    ++v32;
    v27 = bmin[2];
    v38 = nout2;
    p_out2 = v36;
    v36 = v82;
  }
  while ( 1 )
  {
    p_out1 = v33;
    dividePoly(v49, v39, v36, &v80, v33, &nin, (float)((float)((float)v47 * cs_0) + v44) + cs_0, 0);
    if ( v80 >= 3 )
    {
      v50 = v36[1];
      v51 = ((v80 & 1) == 0) + 1LL - (unsigned int)v80;
      v52 = 7;
      v53 = v50;
      do
      {
        v54 = v36[v52 - 3];
        v55 = fminf(v53, v54);
        v56 = fmaxf(v50, v54);
        v57 = v36[v52];
        v53 = fminf(v55, v57);
        v50 = fmaxf(v56, v57);
        v52 += 6;
        v51 += 2;
      }
      while ( v51 );
      if ( (v80 & 1) == 0 )
      {
        v58 = v36[v52 - 3];
        v50 = fmaxf(v50, v58);
        v53 = fminf(v53, v58);
      }
      v59 = bmin[1];
      v60 = v50 - v59;
      if ( v60 >= 0.0 )
      {
        v61 = v53 - v59;
        if ( v61 <= v68 )
        {
          v79 = fminf(v68, v60);
          v62 = (int)floorf(fmaxf(0.0, v61) * ich);
          if ( v62 >= 0x2000 )
            v62 = 0x1FFF;
          if ( v62 < 0 )
            LOWORD(v62) = 0;
          v63 = (int)ceilf(v79 * ich);
          v64 = (unsigned __int16)v62;
          v65 = v62 + 1;
          v66 = 0x1FFF;
          if ( v63 < 0x2000 )
            v66 = v63;
          if ( v64 >= v63 )
            v66 = v65;
          if ( !(unsigned __int8)addSpan(v83, v47, v70, v64, v66, v78, flagMergeThr) )
            return 0;
        }
      }
    }
    if ( v47 >= v48 )
    {
      v33 = (float *)v49;
      goto LABEL_52;
    }
    ++v47;
    v44 = *bmin;
    v39 = nin;
    v33 = (float *)v49;
    v49 = p_out1;
  }
}


// Address: 0x1f03dd0 | Name: _Z20rcRasterizeTrianglesP9rcContextPKfiPKiPKhiR13rcHeightfieldi
__int64 __fastcall rcRasterizeTriangles(
        rcContext *ctx,
        const float *verts,
        const int a3,
        const int *tris,
        const unsigned __int8 *areas,
        const int nt,
        rcHeightfield *solid,
        int flagMergeThr)
{
  unsigned int v8; // ebp
  float cs; // xmm0_4
  int v12; // r13d
  __int64 i; // r12
  float v15; // [rsp+10h] [rbp-58h]
  float v16; // [rsp+14h] [rbp-54h]
  __int64 v17; // [rsp+18h] [rbp-50h]

  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 2);
  LOBYTE(v8) = 1;
  if ( nt <= 0 )
  {
LABEL_11:
    if ( ctx->m_timerEnabled )
LABEL_12:
      (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 2);
  }
  else
  {
    v8 = (unsigned int)solid;
    cs = solid->cs;
    v15 = 1.0 / cs;
    v16 = 1.0 / solid->ch;
    v17 = nt;
    v12 = 0;
    for ( i = 1; ; ++i )
    {
      if ( !rasterizeTri(
              (float *)&verts[3 * tris[v12]],
              (float *)&verts[3 * tris[v12 + 1]],
              (float *)&verts[3 * tris[v12 + 2]],
              areas[i - 1],
              solid,
              solid->bmin,
              cs,
              v15,
              v16,
              solid->bmax,
              flagMergeThr) )
      {
        v8 = 0;
        rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcRasterizeTriangles: Out of memory.");
        goto LABEL_11;
      }
      if ( i >= v17 )
        break;
      cs = solid->cs;
      v12 += 3;
    }
    LOBYTE(v8) = 1;
    if ( ctx->m_timerEnabled )
      goto LABEL_12;
  }
  return v8;
}


// Address: 0x1f03f80 | Name: _Z20rcRasterizeTrianglesP9rcContextPKfiPKtPKhiR13rcHeightfieldi
__int64 __fastcall rcRasterizeTriangles(
        rcContext *ctx,
        const float *verts,
        const int a3,
        const unsigned __int16 *tris,
        const unsigned __int8 *areas,
        const int nt,
        rcHeightfield *solid,
        int flagMergeThr)
{
  unsigned int v8; // ebx
  rcContext *v11; // rbp
  float cs; // xmm0_4
  int v13; // r13d
  __int64 i; // r12
  float v16; // [rsp+10h] [rbp-58h]
  float v17; // [rsp+14h] [rbp-54h]
  __int64 v18; // [rsp+18h] [rbp-50h]

  v11 = ctx;
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 2);
  LOBYTE(v8) = 1;
  if ( nt <= 0 )
  {
LABEL_11:
    if ( v11->m_timerEnabled )
LABEL_12:
      (*((void (__fastcall **)(rcContext *, __int64))v11->_vptr$rcContext + 6))(v11, 2);
  }
  else
  {
    cs = solid->cs;
    v16 = 1.0 / cs;
    v17 = 1.0 / solid->ch;
    v18 = nt;
    v13 = 0;
    for ( i = 1; ; ++i )
    {
      v8 = (unsigned int)solid;
      if ( !rasterizeTri(
              (float *)&verts[3 * tris[v13]],
              (float *)&verts[3 * tris[v13 + 1]],
              (float *)&verts[3 * tris[v13 + 2]],
              areas[i - 1],
              solid,
              solid->bmin,
              cs,
              v16,
              v17,
              solid->bmax,
              flagMergeThr) )
      {
        v8 = 0;
        v11 = ctx;
        rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcRasterizeTriangles: Out of memory.");
        goto LABEL_11;
      }
      if ( i >= v18 )
        break;
      cs = solid->cs;
      v13 += 3;
    }
    v11 = ctx;
    LOBYTE(v8) = 1;
    if ( ctx->m_timerEnabled )
      goto LABEL_12;
  }
  return v8;
}


// Address: 0x1f04130 | Name: _Z20rcRasterizeTrianglesP9rcContextPKfPKhiR13rcHeightfieldi
bool __fastcall rcRasterizeTriangles(
        rcContext *ctx,
        const float *verts,
        const unsigned __int8 *areas,
        const int nt,
        rcHeightfield *solid,
        const int flagMergeThr)
{
  bool v8; // r15
  float cs; // xmm0_4
  int v10; // r13d
  __int64 i; // r12
  float v13; // [rsp+8h] [rbp-50h]
  float v14; // [rsp+Ch] [rbp-4Ch]
  __int64 v15; // [rsp+10h] [rbp-48h]

  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 2);
  v8 = 1;
  if ( nt <= 0 )
  {
LABEL_11:
    if ( ctx->m_timerEnabled )
LABEL_12:
      (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 2);
  }
  else
  {
    cs = solid->cs;
    v13 = 1.0 / cs;
    v14 = 1.0 / solid->ch;
    v15 = nt;
    v10 = 6;
    for ( i = 1; ; ++i )
    {
      if ( !rasterizeTri(
              (float *)&verts[v10 - 6],
              (float *)&verts[v10 - 3],
              (float *)&verts[v10],
              areas[i - 1],
              solid,
              solid->bmin,
              cs,
              v13,
              v14,
              solid->bmax,
              flagMergeThr) )
      {
        v8 = 0;
        rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcRasterizeTriangles: Out of memory.");
        goto LABEL_11;
      }
      if ( i >= v15 )
        break;
      cs = solid->cs;
      v10 += 9;
    }
    v8 = 1;
    if ( ctx->m_timerEnabled )
      goto LABEL_12;
  }
  return v8;
}


// Address: 0x1f042c0 | Name: _ZL10dividePolyPKfiPfPiS1_S2_fi
void __fastcall dividePoly(
        const float *in,
        unsigned int nin,
        float *out1,
        int *nout1,
        float *out2,
        int *nout2,
        float x,
        int axis)
{
  __int64 v8; // r9
  __int64 v9; // rax
  const float *v10; // rbx
  unsigned int v11; // esi
  int v12; // r11d
  __int64 v13; // r10
  int v14; // ebp
  int v15; // r14d
  float v16; // xmm2_4
  float v17; // xmm1_4
  float v18; // xmm2_4
  __int64 v19; // rax
  float v20; // xmm3_4
  __int64 v21; // rsi
  __int64 v22; // rax
  int v23; // r12d
  int v24; // r15d
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  float *v28; // r13
  float *v29; // r12
  float *v30; // r15
  __int64 v31; // rax
  _DWORD v33[14]; // [rsp+8h] [rbp-68h]

  if ( (int)nin > 0 )
  {
    v8 = nin;
    if ( nin == 1 )
    {
      v9 = 0;
    }
    else
    {
      v10 = &in[axis];
      v9 = 0;
      do
      {
        *(float *)&v33[v9] = x - *v10;
        *(float *)&v33[v9 + 1] = x - v10[3];
        v9 += 2;
        v10 += 6;
      }
      while ( nin - (unsigned __int64)(nin & 1) != v9 );
      if ( (nin & 1) == 0 )
        goto LABEL_8;
    }
    *(float *)&v33[v9] = x - in[3 * v9 + axis];
LABEL_8:
    v11 = nin - 1;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    while ( 1 )
    {
      v16 = *(float *)&v33[v11];
      v17 = *(float *)&v33[v13];
      if ( v16 >= 0.0 == v17 >= 0.0 )
        break;
      v18 = v16 / (float)(v16 - v17);
      v19 = (int)(3 * v11);
      v20 = (float)((float)(in[v12] - in[v19]) * v18) + in[v19];
      v21 = 3 * v14;
      out1[v21] = v20;
      out1[v21 + 1] = (float)((float)(in[v12 + 1] - in[v19 + 1]) * v18) + in[v19 + 1];
      out1[v21 + 2] = (float)((float)(in[v12 + 2] - in[v19 + 2]) * v18) + in[v19 + 2];
      v22 = 3 * v15;
      out2[v22] = v20;
      out2[v22 + 1] = out1[v21 + 1];
      out2[v22 + 2] = out1[v21 + 2];
      v23 = v14 + 1;
      v24 = v15 + 1;
      if ( v17 <= 0.0 )
      {
        if ( v17 >= 0.0 )
        {
          v11 = v13;
        }
        else
        {
          v27 = 3 * v24;
          out2[v27] = in[v12];
          out2[v27 + 1] = in[v12 + 1];
          out2[v27 + 2] = in[v12 + 2];
          v11 = v13;
          v24 = v15 + 2;
        }
        goto LABEL_23;
      }
      v25 = 3 * v23;
      out1[v25] = in[v12];
      out1[v25 + 1] = in[v12 + 1];
      out1[v25 + 2] = in[v12 + 2];
      v14 += 2;
      v11 = v13;
LABEL_22:
      v23 = v14;
LABEL_23:
      ++v13;
      v12 += 3;
      v14 = v23;
      v15 = v24;
      if ( v8 == v13 )
        goto LABEL_26;
    }
    if ( v17 < 0.0 )
    {
      v28 = (float *)&in[v12];
      v29 = v28 + 1;
      v30 = v28 + 2;
    }
    else
    {
      v26 = 3 * v14;
      out1[v26] = in[v12];
      out1[v26 + 1] = in[v12 + 1];
      out1[v26 + 2] = in[v12 + 2];
      ++v14;
      if ( v17 != 0.0 )
      {
        v11 = v13;
LABEL_21:
        v24 = v15;
        goto LABEL_22;
      }
      v28 = (float *)&in[v12];
      v29 = v28 + 1;
      v30 = v28 + 2;
    }
    v11 = v13;
    v31 = 3 * v15;
    out2[v31] = *v28;
    out2[v31 + 1] = *v29;
    out2[v31 + 2] = *v30;
    ++v15;
    goto LABEL_21;
  }
  v24 = 0;
  v23 = 0;
LABEL_26:
  *nout1 = v23;
  *nout2 = v24;
}


// Address: 0x1f04590 | Name: _GLOBAL__sub_I_RecastRasterization.cpp
void __cdecl GLOBAL__sub_I_RecastRasterization_cpp()
{
  qword_2AB73A0 = (__int64)boost::system::generic_category();
  qword_2AB73A8 = (__int64)boost::system::generic_category();
  qword_2AB73B0 = (__int64)boost::system::system_category();
}


