// Address: 0x24ee270 | Name: I422AlphaToARGBRow_Any_SSSE3
void __fastcall I422AlphaToARGBRow_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        const uint8_t *a_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v9; // ebx
  signed int v10; // r13d
  uint8_t *v11; // r14
  __int64 v12; // r12
  YuvConstants *v15; // [rsp+38h] [rbp-190h]
  _OWORD dest[4]; // [rsp+40h] [rbp-188h] BYREF
  uint8_t v17[16]; // [rsp+80h] [rbp-148h] BYREF
  __int128 v18; // [rsp+90h] [rbp-138h]
  __int128 v19; // [rsp+A0h] [rbp-128h]
  __int128 v20; // [rsp+B0h] [rbp-118h]
  uint8_t v21[16]; // [rsp+C0h] [rbp-108h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-F8h]
  __int128 v23; // [rsp+E0h] [rbp-E8h]
  __int128 v24; // [rsp+F0h] [rbp-D8h]
  uint8_t v25[16]; // [rsp+100h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+110h] [rbp-B8h]
  __int128 v27; // [rsp+120h] [rbp-A8h]
  __int128 v28; // [rsp+130h] [rbp-98h]
  uint8_t dst_argb[64]; // [rsp+140h] [rbp-88h] BYREF
  unsigned __int64 v30; // [rsp+180h] [rbp-48h]

  v30 = __readfsqword(0x28u);
  v28 = 0;
  v27 = 0;
  v26 = 0;
  *(_OWORD *)v25 = 0;
  v24 = 0;
  v23 = 0;
  v22 = 0;
  *(_OWORD *)v21 = 0;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  *(_OWORD *)v17 = 0;
  memset(dest, 0, sizeof(dest));
  v9 = width & 7;
  v10 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    I422AlphaToARGBRow_SSSE3(y_buf, u_buf, v_buf, a_buf, dst_ptr, yuvconstants, width & 0xFFFFFFF8);
  memcpy(dest, &y_buf[v10], width & 7);
  v15 = (YuvConstants *)yuvconstants;
  v11 = dst_ptr;
  v12 = v10 >> 1;
  memcpy(v17, &u_buf[v12], (unsigned int)(v9 + 1) >> 1);
  memcpy(v21, &v_buf[v12], (unsigned int)(v9 + 1) >> 1);
  memcpy(v25, &a_buf[v10], width & 7);
  I422AlphaToARGBRow_SSSE3((const uint8_t *)dest, v17, v21, v25, dst_argb, v15, 8);
  memcpy(&v11[4 * v10], dst_argb, (unsigned int)(4 * v9));
}


// Address: 0x24ee460 | Name: I422AlphaToARGBRow_Any_AVX2
void __fastcall I422AlphaToARGBRow_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        const uint8_t *a_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v9; // ebx
  signed int v10; // r13d
  uint8_t *v11; // r14
  __int64 v12; // r12
  YuvConstants *v15; // [rsp+38h] [rbp-190h]
  _OWORD dest[4]; // [rsp+40h] [rbp-188h] BYREF
  uint8_t v17[16]; // [rsp+80h] [rbp-148h] BYREF
  __int128 v18; // [rsp+90h] [rbp-138h]
  __int128 v19; // [rsp+A0h] [rbp-128h]
  __int128 v20; // [rsp+B0h] [rbp-118h]
  uint8_t v21[16]; // [rsp+C0h] [rbp-108h] BYREF
  __int128 v22; // [rsp+D0h] [rbp-F8h]
  __int128 v23; // [rsp+E0h] [rbp-E8h]
  __int128 v24; // [rsp+F0h] [rbp-D8h]
  uint8_t v25[16]; // [rsp+100h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+110h] [rbp-B8h]
  __int128 v27; // [rsp+120h] [rbp-A8h]
  __int128 v28; // [rsp+130h] [rbp-98h]
  uint8_t dst_argb[64]; // [rsp+140h] [rbp-88h] BYREF
  unsigned __int64 v30; // [rsp+180h] [rbp-48h]

  v30 = __readfsqword(0x28u);
  v28 = 0;
  v27 = 0;
  v26 = 0;
  *(_OWORD *)v25 = 0;
  v24 = 0;
  v23 = 0;
  v22 = 0;
  *(_OWORD *)v21 = 0;
  v20 = 0;
  v19 = 0;
  v18 = 0;
  *(_OWORD *)v17 = 0;
  memset(dest, 0, sizeof(dest));
  v9 = width & 0xF;
  v10 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    I422AlphaToARGBRow_AVX2(y_buf, u_buf, v_buf, a_buf, dst_ptr, yuvconstants, width & 0xFFFFFFF0);
  memcpy(dest, &y_buf[v10], width & 0xF);
  v15 = (YuvConstants *)yuvconstants;
  v11 = dst_ptr;
  v12 = v10 >> 1;
  memcpy(v17, &u_buf[v12], (unsigned int)(v9 + 1) >> 1);
  memcpy(v21, &v_buf[v12], (unsigned int)(v9 + 1) >> 1);
  memcpy(v25, &a_buf[v10], width & 0xF);
  I422AlphaToARGBRow_AVX2((const uint8_t *)dest, v17, v21, v25, dst_argb, v15, 16);
  memcpy(&v11[4 * v10], dst_argb, (unsigned int)(4 * v9));
}


// Address: 0x24ee650 | Name: MergeRGBRow_Any_SSSE3
void __fastcall MergeRGBRow_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        int width)
{
  const uint8_t *v6; // rcx
  unsigned int v7; // r14d
  signed int v8; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-148h] BYREF
  uint8_t src_g[16]; // [rsp+60h] [rbp-108h] BYREF
  __int128 v12; // [rsp+70h] [rbp-F8h]
  __int128 v13; // [rsp+80h] [rbp-E8h]
  __int128 v14; // [rsp+90h] [rbp-D8h]
  uint8_t src_b[16]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v16; // [rsp+B0h] [rbp-B8h]
  __int128 v17; // [rsp+C0h] [rbp-A8h]
  __int128 v18; // [rsp+D0h] [rbp-98h]
  uint8_t src[64]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned __int64 v20; // [rsp+120h] [rbp-48h]

  v6 = y_buf;
  v20 = __readfsqword(0x28u);
  v18 = 0;
  v17 = 0;
  v16 = 0;
  *(_OWORD *)src_b = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  *(_OWORD *)src_g = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
  {
    MergeRGBRow_SSSE3(y_buf, u_buf, v_buf, dst_ptr, v8);
    v6 = y_buf;
  }
  memcpy(dest, &v6[v8], v7);
  memcpy(src_g, &u_buf[v8], v7);
  memcpy(src_b, &v_buf[v8], v7);
  MergeRGBRow_SSSE3((const uint8_t *)dest, src_g, src_b, src, 16);
  memcpy(&dst_ptr[3 * v8], src, 3 * v7);
}


// Address: 0x24ee7c0 | Name: I422ToYUY2Row_Any_SSE2
void __fastcall I422ToYUY2Row_Any_SSE2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        int width)
{
  unsigned int v6; // ebx
  signed int v7; // r15d
  __int64 v8; // r14
  unsigned int v9; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-148h] BYREF
  uint8_t src_u[16]; // [rsp+60h] [rbp-108h] BYREF
  __int128 v13; // [rsp+70h] [rbp-F8h]
  __int128 v14; // [rsp+80h] [rbp-E8h]
  __int128 v15; // [rsp+90h] [rbp-D8h]
  uint8_t src_v[16]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+B0h] [rbp-B8h]
  __int128 v18; // [rsp+C0h] [rbp-A8h]
  __int128 v19; // [rsp+D0h] [rbp-98h]
  uint8_t src[64]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned __int64 v21; // [rsp+120h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  v19 = 0;
  v18 = 0;
  v17 = 0;
  *(_OWORD *)src_v = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  *(_OWORD *)src_u = 0;
  memset(dest, 0, sizeof(dest));
  v6 = width & 0xF;
  v7 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    I422ToYUY2Row_SSE2(y_buf, u_buf, v_buf, dst_ptr, v7);
  memcpy(dest, &y_buf[v7], v6);
  v8 = v7 >> 1;
  v9 = (v6 + 1) >> 1;
  memcpy(src_u, &u_buf[v8], v9);
  memcpy(src_v, &v_buf[v8], v9);
  I422ToYUY2Row_SSE2((const uint8_t *)dest, src_u, src_v, src, 16);
  memcpy(&dst_ptr[2 * v7], src, 4 * v9);
}


// Address: 0x24ee930 | Name: I422ToUYVYRow_Any_SSE2
void __fastcall I422ToUYVYRow_Any_SSE2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        int width)
{
  unsigned int v6; // ebx
  signed int v7; // r15d
  __int64 v8; // r14
  unsigned int v9; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-148h] BYREF
  uint8_t src_u[16]; // [rsp+60h] [rbp-108h] BYREF
  __int128 v13; // [rsp+70h] [rbp-F8h]
  __int128 v14; // [rsp+80h] [rbp-E8h]
  __int128 v15; // [rsp+90h] [rbp-D8h]
  uint8_t src_v[16]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+B0h] [rbp-B8h]
  __int128 v18; // [rsp+C0h] [rbp-A8h]
  __int128 v19; // [rsp+D0h] [rbp-98h]
  uint8_t src[64]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned __int64 v21; // [rsp+120h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  v19 = 0;
  v18 = 0;
  v17 = 0;
  *(_OWORD *)src_v = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  *(_OWORD *)src_u = 0;
  memset(dest, 0, sizeof(dest));
  v6 = width & 0xF;
  v7 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    I422ToUYVYRow_SSE2(y_buf, u_buf, v_buf, dst_ptr, v7);
  memcpy(dest, &y_buf[v7], v6);
  v8 = v7 >> 1;
  v9 = (v6 + 1) >> 1;
  memcpy(src_u, &u_buf[v8], v9);
  memcpy(src_v, &v_buf[v8], v9);
  I422ToUYVYRow_SSE2((const uint8_t *)dest, src_u, src_v, src, 16);
  memcpy(&dst_ptr[2 * v7], src, 4 * v9);
}


// Address: 0x24eeaa0 | Name: I422ToYUY2Row_Any_AVX2
void __fastcall I422ToYUY2Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        int width)
{
  unsigned int v6; // ebx
  signed int v7; // r15d
  __int64 v8; // r14
  unsigned int v9; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-148h] BYREF
  uint8_t src_u[16]; // [rsp+60h] [rbp-108h] BYREF
  __int128 v13; // [rsp+70h] [rbp-F8h]
  __int128 v14; // [rsp+80h] [rbp-E8h]
  __int128 v15; // [rsp+90h] [rbp-D8h]
  uint8_t src_v[16]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+B0h] [rbp-B8h]
  __int128 v18; // [rsp+C0h] [rbp-A8h]
  __int128 v19; // [rsp+D0h] [rbp-98h]
  uint8_t src[64]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned __int64 v21; // [rsp+120h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  v19 = 0;
  v18 = 0;
  v17 = 0;
  *(_OWORD *)src_v = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  *(_OWORD *)src_u = 0;
  memset(dest, 0, sizeof(dest));
  v6 = width & 0x1F;
  v7 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    I422ToYUY2Row_AVX2(y_buf, u_buf, v_buf, dst_ptr, v7);
  memcpy(dest, &y_buf[v7], v6);
  v8 = v7 >> 1;
  v9 = (v6 + 1) >> 1;
  memcpy(src_u, &u_buf[v8], v9);
  memcpy(src_v, &v_buf[v8], v9);
  I422ToYUY2Row_AVX2((const uint8_t *)dest, src_u, src_v, src, 32);
  memcpy(&dst_ptr[2 * v7], src, 4 * v9);
}


// Address: 0x24eec10 | Name: I422ToUYVYRow_Any_AVX2
void __fastcall I422ToUYVYRow_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        int width)
{
  unsigned int v6; // ebx
  signed int v7; // r15d
  __int64 v8; // r14
  unsigned int v9; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-148h] BYREF
  uint8_t src_u[16]; // [rsp+60h] [rbp-108h] BYREF
  __int128 v13; // [rsp+70h] [rbp-F8h]
  __int128 v14; // [rsp+80h] [rbp-E8h]
  __int128 v15; // [rsp+90h] [rbp-D8h]
  uint8_t src_v[16]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v17; // [rsp+B0h] [rbp-B8h]
  __int128 v18; // [rsp+C0h] [rbp-A8h]
  __int128 v19; // [rsp+D0h] [rbp-98h]
  uint8_t src[64]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned __int64 v21; // [rsp+120h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  v19 = 0;
  v18 = 0;
  v17 = 0;
  *(_OWORD *)src_v = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  *(_OWORD *)src_u = 0;
  memset(dest, 0, sizeof(dest));
  v6 = width & 0x1F;
  v7 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    I422ToUYVYRow_AVX2(y_buf, u_buf, v_buf, dst_ptr, v7);
  memcpy(dest, &y_buf[v7], v6);
  v8 = v7 >> 1;
  v9 = (v6 + 1) >> 1;
  memcpy(src_u, &u_buf[v8], v9);
  memcpy(src_v, &v_buf[v8], v9);
  I422ToUYVYRow_AVX2((const uint8_t *)dest, src_u, src_v, src, 32);
  memcpy(&dst_ptr[2 * v7], src, 4 * v9);
}


// Address: 0x24eed80 | Name: BlendPlaneRow_Any_AVX2
void __fastcall BlendPlaneRow_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        int width)
{
  unsigned int v6; // r15d
  unsigned int v7; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-148h] BYREF
  uint8_t src1[16]; // [rsp+60h] [rbp-108h] BYREF
  __int128 v11; // [rsp+70h] [rbp-F8h]
  __int128 v12; // [rsp+80h] [rbp-E8h]
  __int128 v13; // [rsp+90h] [rbp-D8h]
  uint8_t v14[16]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+B0h] [rbp-B8h]
  __int128 v16; // [rsp+C0h] [rbp-A8h]
  __int128 v17; // [rsp+D0h] [rbp-98h]
  uint8_t dst[64]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned __int64 v19; // [rsp+120h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  *(_OWORD *)v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)src1 = 0;
  memset(dest, 0, sizeof(dest));
  v6 = width & 0x1F;
  v7 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    BlendPlaneRow_AVX2(y_buf, u_buf, v_buf, dst_ptr, v7);
  memcpy(dest, &y_buf[v7], v6);
  memcpy(src1, &u_buf[v7], v6);
  memcpy(v14, &v_buf[v7], v6);
  BlendPlaneRow_AVX2((const uint8_t *)dest, src1, v14, dst, 32);
  memcpy(&dst_ptr[v7], dst, v6);
}


// Address: 0x24eeee0 | Name: BlendPlaneRow_Any_SSSE3
void __fastcall BlendPlaneRow_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        int width)
{
  unsigned int v6; // r15d
  unsigned int v7; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-148h] BYREF
  uint8_t src1[16]; // [rsp+60h] [rbp-108h] BYREF
  __int128 v11; // [rsp+70h] [rbp-F8h]
  __int128 v12; // [rsp+80h] [rbp-E8h]
  __int128 v13; // [rsp+90h] [rbp-D8h]
  uint8_t v14[16]; // [rsp+A0h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+B0h] [rbp-B8h]
  __int128 v16; // [rsp+C0h] [rbp-A8h]
  __int128 v17; // [rsp+D0h] [rbp-98h]
  uint8_t dst[64]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned __int64 v19; // [rsp+120h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  *(_OWORD *)v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)src1 = 0;
  memset(dest, 0, sizeof(dest));
  v6 = width & 7;
  v7 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    BlendPlaneRow_SSSE3(y_buf, u_buf, v_buf, dst_ptr, v7);
  memcpy(dest, &y_buf[v7], v6);
  memcpy(src1, &u_buf[v7], v6);
  memcpy(v14, &v_buf[v7], v6);
  BlendPlaneRow_SSSE3((const uint8_t *)dest, src1, v14, dst, 8);
  memcpy(&dst_ptr[v7], dst, v6);
}


// Address: 0x24ef040 | Name: I422ToARGBRow_Any_SSSE3
void __fastcall I422ToARGBRow_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 7;
  v11 = width;
  v8 = width & 0xFFFFFFF8;
  if ( v8 > 0 )
    I422ToARGBRow_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToARGBRow_SSSE3(s, dest, v17, src, yuvconstants, 8);
  memcpy(&dst_ptr[4 * v8], src, 4 * v7);
}


// Address: 0x24ef1c0 | Name: I422ToAR30Row_Any_SSSE3
void __fastcall I422ToAR30Row_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 7;
  v11 = width;
  v8 = width & 0xFFFFFFF8;
  if ( v8 > 0 )
    I422ToAR30Row_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToAR30Row_SSSE3(s, dest, v17, src, yuvconstants, 8);
  memcpy(&dst_ptr[4 * v8], src, 4 * v7);
}


// Address: 0x24ef340 | Name: I422ToAR30Row_Any_AVX2
void __fastcall I422ToAR30Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 0xF;
  v11 = width;
  v8 = width & 0xFFFFFFF0;
  if ( v8 > 0 )
    I422ToAR30Row_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToAR30Row_AVX2(s, dest, v17, src, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v8], src, 4 * v7);
}


// Address: 0x24ef4c0 | Name: I444ToARGBRow_Any_SSSE3
void __fastcall I444ToARGBRow_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  signed int v9; // ebx
  char v10; // [rsp+1Ch] [rbp-26Ch]
  unsigned int n; // [rsp+28h] [rbp-260h]
  uint8_t s[128]; // [rsp+40h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+C0h] [rbp-1C8h] BYREF
  uint8_t v15[128]; // [rsp+140h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+1C0h] [rbp-C8h] BYREF
  unsigned __int64 v17; // [rsp+240h] [rbp-48h]

  v17 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  n = width & 7;
  v10 = width;
  v9 = width & 0xFFFFFFF8;
  if ( v9 > 0 )
    I444ToARGBRow_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v9);
  memcpy(s, &y_buf[v9], n);
  memcpy(dest, &u_buf[v9], n);
  memcpy(v15, &v_buf[v9], n);
  if ( (v10 & 1) != 0 )
  {
    dest[n] = s[n + 127];
    v15[n] = s[n + 255];
  }
  I444ToARGBRow_SSSE3(s, dest, v15, dst_argb, yuvconstants, 8);
  memcpy(&dst_ptr[4 * v9], dst_argb, 4 * n);
}


// Address: 0x24ef640 | Name: I422ToRGBARow_Any_SSSE3
void __fastcall I422ToRGBARow_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 7;
  v11 = width;
  v8 = width & 0xFFFFFFF8;
  if ( v8 > 0 )
    I422ToRGBARow_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToRGBARow_SSSE3(s, dest, v17, src, yuvconstants, 8);
  memcpy(&dst_ptr[4 * v8], src, 4 * v7);
}


// Address: 0x24ef7c0 | Name: I422ToARGB4444Row_Any_SSSE3
void __fastcall I422ToARGB4444Row_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 7;
  v11 = width;
  v8 = width & 0xFFFFFFF8;
  if ( v8 > 0 )
    I422ToARGB4444Row_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToARGB4444Row_SSSE3(s, dest, v17, src, yuvconstants, 8);
  memcpy(&dst_ptr[2 * v8], src, 2 * v7);
}


// Address: 0x24ef940 | Name: I422ToARGB1555Row_Any_SSSE3
void __fastcall I422ToARGB1555Row_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 7;
  v11 = width;
  v8 = width & 0xFFFFFFF8;
  if ( v8 > 0 )
    I422ToARGB1555Row_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToARGB1555Row_SSSE3(s, dest, v17, src, yuvconstants, 8);
  memcpy(&dst_ptr[2 * v8], src, 2 * v7);
}


// Address: 0x24efac0 | Name: I422ToRGB565Row_Any_SSSE3
void __fastcall I422ToRGB565Row_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 7;
  v11 = width;
  v8 = width & 0xFFFFFFF8;
  if ( v8 > 0 )
    I422ToRGB565Row_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToRGB565Row_SSSE3(s, dest, v17, src, yuvconstants, 8);
  memcpy(&dst_ptr[2 * v8], src, 2 * v7);
}


// Address: 0x24efc40 | Name: I422ToRGB24Row_Any_SSSE3
void __fastcall I422ToRGB24Row_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  signed int v8; // r12d
  __int64 v9; // r15
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  int n; // [rsp+10h] [rbp-258h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  n = width & 0xF;
  v11 = width;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    I422ToRGB24Row_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], width & 0xF);
  v9 = v8 >> 1;
  v10 = (unsigned int)(n + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToRGB24Row_SSSE3(s, dest, v17, src, yuvconstants, 16);
  memcpy(&dst_ptr[3 * v8], src, (unsigned int)(3 * n));
}


// Address: 0x24efdd0 | Name: I422ToRGB24Row_Any_AVX2
void __fastcall I422ToRGB24Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  signed int v8; // r12d
  __int64 v9; // r15
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  int n; // [rsp+10h] [rbp-258h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src_v[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  n = width & 0x1F;
  v11 = width;
  v8 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    I422ToRGB24Row_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], width & 0x1F);
  v9 = v8 >> 1;
  v10 = (unsigned int)(n + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(src_v, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    src_v[v10] = s[v10 + 255];
  }
  I422ToRGB24Row_AVX2(s, dest, src_v, src, yuvconstants, 32);
  memcpy(&dst_ptr[3 * v8], src, (unsigned int)(3 * n));
}


// Address: 0x24eff60 | Name: I422ToARGBRow_Any_AVX2
void __fastcall I422ToARGBRow_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 0xF;
  v11 = width;
  v8 = width & 0xFFFFFFF0;
  if ( v8 > 0 )
    I422ToARGBRow_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToARGBRow_AVX2(s, dest, v17, src, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v8], src, 4 * v7);
}


// Address: 0x24f00e0 | Name: I422ToRGBARow_Any_AVX2
void __fastcall I422ToRGBARow_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 0xF;
  v11 = width;
  v8 = width & 0xFFFFFFF0;
  if ( v8 > 0 )
    I422ToRGBARow_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToRGBARow_AVX2(s, dest, v17, src, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v8], src, 4 * v7);
}


// Address: 0x24f0260 | Name: I444ToARGBRow_Any_AVX2
void __fastcall I444ToARGBRow_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  signed int v9; // ebx
  char v10; // [rsp+1Ch] [rbp-26Ch]
  unsigned int n; // [rsp+28h] [rbp-260h]
  uint8_t s[128]; // [rsp+40h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+C0h] [rbp-1C8h] BYREF
  uint8_t v15[128]; // [rsp+140h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+1C0h] [rbp-C8h] BYREF
  unsigned __int64 v17; // [rsp+240h] [rbp-48h]

  v17 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  n = width & 0xF;
  v10 = width;
  v9 = width & 0xFFFFFFF0;
  if ( v9 > 0 )
    I444ToARGBRow_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v9);
  memcpy(s, &y_buf[v9], n);
  memcpy(dest, &u_buf[v9], n);
  memcpy(v15, &v_buf[v9], n);
  if ( (v10 & 1) != 0 )
  {
    dest[n] = s[n + 127];
    v15[n] = s[n + 255];
  }
  I444ToARGBRow_AVX2(s, dest, v15, dst_argb, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v9], dst_argb, 4 * n);
}


// Address: 0x24f03e0 | Name: I422ToARGB4444Row_Any_AVX2
void __fastcall I422ToARGB4444Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 0xF;
  v11 = width;
  v8 = width & 0xFFFFFFF0;
  if ( v8 > 0 )
    I422ToARGB4444Row_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToARGB4444Row_AVX2(s, dest, v17, src, yuvconstants, 16);
  memcpy(&dst_ptr[2 * v8], src, 2 * v7);
}


// Address: 0x24f0560 | Name: I422ToARGB1555Row_Any_AVX2
void __fastcall I422ToARGB1555Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 0xF;
  v11 = width;
  v8 = width & 0xFFFFFFF0;
  if ( v8 > 0 )
    I422ToARGB1555Row_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToARGB1555Row_AVX2(s, dest, v17, src, yuvconstants, 16);
  memcpy(&dst_ptr[2 * v8], src, 2 * v7);
}


// Address: 0x24f06e0 | Name: I422ToRGB565Row_Any_AVX2
void __fastcall I422ToRGB565Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *u_buf,
        const uint8_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  signed int v8; // r14d
  __int64 v9; // r13
  unsigned int v10; // ebx
  char v11; // [rsp+4h] [rbp-264h]
  uint8_t s[128]; // [rsp+20h] [rbp-248h] BYREF
  uint8_t dest[128]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t v17[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t src[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+220h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  memset(s, 0, 0x180u);
  v7 = width & 0xF;
  v11 = width;
  v8 = width & 0xFFFFFFF0;
  if ( v8 > 0 )
    I422ToRGB565Row_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(s, &y_buf[v8], v7);
  v9 = v8 >> 1;
  v10 = (v7 + 1) >> 1;
  memcpy(dest, &u_buf[v9], v10);
  memcpy(v17, &v_buf[v9], v10);
  if ( (v11 & 1) != 0 )
  {
    dest[v10] = s[v10 + 127];
    v17[v10] = s[v10 + 255];
  }
  I422ToRGB565Row_AVX2(s, dest, v17, src, yuvconstants, 16);
  memcpy(&dst_ptr[2 * v8], src, 2 * v7);
}


// Address: 0x24f0860 | Name: I210ToAR30Row_Any_SSSE3
void __fastcall I210ToAR30Row_Any_SSSE3(
        const uint16_t *y_buf,
        const uint16_t *u_buf,
        const uint16_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v7; // r12d
  signed int v8; // r15d
  __int64 v9; // r13
  _OWORD dest[2]; // [rsp+20h] [rbp-E8h] BYREF
  uint16_t v13[8]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B8h]
  uint16_t v15[8]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+70h] [rbp-98h]
  uint8_t dst_ar30[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v18; // [rsp+C0h] [rbp-48h]

  v18 = __readfsqword(0x28u);
  v16 = 0;
  *(_OWORD *)v15 = 0;
  v14 = 0;
  *(_OWORD *)v13 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 7;
  v8 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    I210ToAR30Row_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], (unsigned int)(2 * v7));
  v9 = v8 >> 1;
  memcpy(v13, &u_buf[v9], (v7 + 1) & 0xFFFFFFFE);
  memcpy(v15, &v_buf[v9], (v7 + 1) & 0xFFFFFFFE);
  I210ToAR30Row_SSSE3((const uint16_t *)dest, v13, v15, dst_ar30, yuvconstants, 8);
  memcpy(&dst_ptr[4 * v8], dst_ar30, (unsigned int)(4 * v7));
}


// Address: 0x24f09b0 | Name: I210ToARGBRow_Any_SSSE3
void __fastcall I210ToARGBRow_Any_SSSE3(
        const uint16_t *y_buf,
        const uint16_t *u_buf,
        const uint16_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v7; // r12d
  signed int v8; // r15d
  __int64 v9; // r13
  _OWORD dest[2]; // [rsp+20h] [rbp-E8h] BYREF
  uint16_t v13[8]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B8h]
  uint16_t v15[8]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+70h] [rbp-98h]
  uint8_t dst_argb[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v18; // [rsp+C0h] [rbp-48h]

  v18 = __readfsqword(0x28u);
  v16 = 0;
  *(_OWORD *)v15 = 0;
  v14 = 0;
  *(_OWORD *)v13 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 7;
  v8 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    I210ToARGBRow_SSSE3(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], (unsigned int)(2 * v7));
  v9 = v8 >> 1;
  memcpy(v13, &u_buf[v9], (v7 + 1) & 0xFFFFFFFE);
  memcpy(v15, &v_buf[v9], (v7 + 1) & 0xFFFFFFFE);
  I210ToARGBRow_SSSE3((const uint16_t *)dest, v13, v15, dst_argb, yuvconstants, 8);
  memcpy(&dst_ptr[4 * v8], dst_argb, (unsigned int)(4 * v7));
}


// Address: 0x24f0b00 | Name: I210ToARGBRow_Any_AVX2
void __fastcall I210ToARGBRow_Any_AVX2(
        const uint16_t *y_buf,
        const uint16_t *u_buf,
        const uint16_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v7; // r12d
  signed int v8; // r15d
  __int64 v9; // r13
  _OWORD dest[2]; // [rsp+20h] [rbp-E8h] BYREF
  uint16_t v13[8]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B8h]
  uint16_t v15[8]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+70h] [rbp-98h]
  uint8_t dst_argb[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v18; // [rsp+C0h] [rbp-48h]

  v18 = __readfsqword(0x28u);
  v16 = 0;
  *(_OWORD *)v15 = 0;
  v14 = 0;
  *(_OWORD *)v13 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    I210ToARGBRow_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], (unsigned int)(2 * v7));
  v9 = v8 >> 1;
  memcpy(v13, &u_buf[v9], (v7 + 1) & 0xFFFFFFFE);
  memcpy(v15, &v_buf[v9], (v7 + 1) & 0xFFFFFFFE);
  I210ToARGBRow_AVX2((const uint16_t *)dest, v13, v15, dst_argb, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v8], dst_argb, (unsigned int)(4 * v7));
}


// Address: 0x24f0c50 | Name: I210ToAR30Row_Any_AVX2
void __fastcall I210ToAR30Row_Any_AVX2(
        const uint16_t *y_buf,
        const uint16_t *u_buf,
        const uint16_t *v_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v7; // r12d
  signed int v8; // r15d
  __int64 v9; // r13
  _OWORD dest[2]; // [rsp+20h] [rbp-E8h] BYREF
  uint16_t v13[8]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+50h] [rbp-B8h]
  uint16_t v15[8]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+70h] [rbp-98h]
  uint8_t dst_ar30[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v18; // [rsp+C0h] [rbp-48h]

  v18 = __readfsqword(0x28u);
  v16 = 0;
  *(_OWORD *)v15 = 0;
  v14 = 0;
  *(_OWORD *)v13 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    I210ToAR30Row_AVX2(y_buf, u_buf, v_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], (unsigned int)(2 * v7));
  v9 = v8 >> 1;
  memcpy(v13, &u_buf[v9], (v7 + 1) & 0xFFFFFFFE);
  memcpy(v15, &v_buf[v9], (v7 + 1) & 0xFFFFFFFE);
  I210ToAR30Row_AVX2((const uint16_t *)dest, v13, v15, dst_ar30, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v8], dst_ar30, (unsigned int)(4 * v7));
}


// Address: 0x24f0da0 | Name: MergeUVRow_Any_SSE2
void __fastcall MergeUVRow_Any_SSE2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-108h] BYREF
  uint8_t src_v[16]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v9; // [rsp+70h] [rbp-B8h]
  __int128 v10; // [rsp+80h] [rbp-A8h]
  __int128 v11; // [rsp+90h] [rbp-98h]
  uint8_t src[64]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v13; // [rsp+E0h] [rbp-48h]

  v13 = __readfsqword(0x28u);
  v11 = 0;
  v10 = 0;
  v9 = 0;
  *(_OWORD *)src_v = 0;
  memset(dest, 0, sizeof(dest));
  v4 = width & 0xF;
  v5 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    MergeUVRow_SSE2(y_buf, uv_buf, dst_ptr, v5);
  memcpy(dest, &y_buf[v5], v4);
  memcpy(src_v, &uv_buf[v5], v4);
  MergeUVRow_SSE2((const uint8_t *)dest, src_v, src, 16);
  memcpy(&dst_ptr[2 * v5], src, 2 * v4);
}


// Address: 0x24f0ec0 | Name: MergeUVRow_Any_AVX2
void __fastcall MergeUVRow_Any_AVX2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-108h] BYREF
  uint8_t src_v[16]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v9; // [rsp+70h] [rbp-B8h]
  __int128 v10; // [rsp+80h] [rbp-A8h]
  __int128 v11; // [rsp+90h] [rbp-98h]
  uint8_t src[64]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v13; // [rsp+E0h] [rbp-48h]

  v13 = __readfsqword(0x28u);
  v11 = 0;
  v10 = 0;
  v9 = 0;
  *(_OWORD *)src_v = 0;
  memset(dest, 0, sizeof(dest));
  v4 = width & 0x1F;
  v5 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    MergeUVRow_AVX2(y_buf, uv_buf, dst_ptr, v5);
  memcpy(dest, &y_buf[v5], v4);
  memcpy(src_v, &uv_buf[v5], v4);
  MergeUVRow_AVX2((const uint8_t *)dest, src_v, src, 32);
  memcpy(&dst_ptr[2 * v5], src, 2 * v4);
}


// Address: 0x24f0fe0 | Name: ARGBMultiplyRow_Any_SSE2
void __fastcall ARGBMultiplyRow_Any_SSE2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  char v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r13d
  _OWORD v9[4]; // [rsp+0h] [rbp-108h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-C8h] BYREF
  uint8_t dst_argb[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+C0h] [rbp-48h]

  v4 = width;
  v12 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v9, 0, sizeof(v9));
  v6 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBMultiplyRow_SSE2(y_buf, uv_buf, dst_ptr, v6);
  v7 = (int)(4 * v6);
  v8 = (4 * v4) & 0xC;
  memcpy(v9, &y_buf[v7], v8);
  memcpy(dest, &uv_buf[v7], v8);
  ARGBMultiplyRow_SSE2((const uint8_t *)v9, (const uint8_t *)dest, dst_argb, 4);
  memcpy(&dst_ptr[v7], dst_argb, v8);
}


// Address: 0x24f10e0 | Name: ARGBAddRow_Any_SSE2
void __fastcall ARGBAddRow_Any_SSE2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  char v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r13d
  _OWORD v9[4]; // [rsp+0h] [rbp-108h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-C8h] BYREF
  uint8_t dst_argb[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+C0h] [rbp-48h]

  v4 = width;
  v12 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v9, 0, sizeof(v9));
  v6 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBAddRow_SSE2(y_buf, uv_buf, dst_ptr, v6);
  v7 = (int)(4 * v6);
  v8 = (4 * v4) & 0xC;
  memcpy(v9, &y_buf[v7], v8);
  memcpy(dest, &uv_buf[v7], v8);
  ARGBAddRow_SSE2((const uint8_t *)v9, (const uint8_t *)dest, dst_argb, 4);
  memcpy(&dst_ptr[v7], dst_argb, v8);
}


// Address: 0x24f11e0 | Name: ARGBSubtractRow_Any_SSE2
void __fastcall ARGBSubtractRow_Any_SSE2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  char v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r13d
  _OWORD v9[4]; // [rsp+0h] [rbp-108h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-C8h] BYREF
  uint8_t dst_argb[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+C0h] [rbp-48h]

  v4 = width;
  v12 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v9, 0, sizeof(v9));
  v6 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBSubtractRow_SSE2(y_buf, uv_buf, dst_ptr, v6);
  v7 = (int)(4 * v6);
  v8 = (4 * v4) & 0xC;
  memcpy(v9, &y_buf[v7], v8);
  memcpy(dest, &uv_buf[v7], v8);
  ARGBSubtractRow_SSE2((const uint8_t *)v9, (const uint8_t *)dest, dst_argb, 4);
  memcpy(&dst_ptr[v7], dst_argb, v8);
}


// Address: 0x24f12e0 | Name: ARGBMultiplyRow_Any_AVX2
void __fastcall ARGBMultiplyRow_Any_AVX2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  char v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r13d
  _OWORD v9[4]; // [rsp+0h] [rbp-108h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-C8h] BYREF
  uint8_t dst_argb[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+C0h] [rbp-48h]

  v4 = width;
  v12 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v9, 0, sizeof(v9));
  v6 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBMultiplyRow_AVX2(y_buf, uv_buf, dst_ptr, v6);
  v7 = (int)(4 * v6);
  v8 = (4 * v4) & 0x1C;
  memcpy(v9, &y_buf[v7], v8);
  memcpy(dest, &uv_buf[v7], v8);
  ARGBMultiplyRow_AVX2((const uint8_t *)v9, (const uint8_t *)dest, dst_argb, 8);
  memcpy(&dst_ptr[v7], dst_argb, v8);
}


// Address: 0x24f13e0 | Name: ARGBAddRow_Any_AVX2
void __fastcall ARGBAddRow_Any_AVX2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  char v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r13d
  _OWORD v9[4]; // [rsp+0h] [rbp-108h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-C8h] BYREF
  uint8_t dst_argb[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+C0h] [rbp-48h]

  v4 = width;
  v12 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v9, 0, sizeof(v9));
  v6 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBAddRow_AVX2(y_buf, uv_buf, dst_ptr, v6);
  v7 = (int)(4 * v6);
  v8 = (4 * v4) & 0x1C;
  memcpy(v9, &y_buf[v7], v8);
  memcpy(dest, &uv_buf[v7], v8);
  ARGBAddRow_AVX2((const uint8_t *)v9, (const uint8_t *)dest, dst_argb, 8);
  memcpy(&dst_ptr[v7], dst_argb, v8);
}


// Address: 0x24f14e0 | Name: ARGBSubtractRow_Any_AVX2
void __fastcall ARGBSubtractRow_Any_AVX2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  char v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // rbx
  unsigned int v8; // r13d
  _OWORD v9[4]; // [rsp+0h] [rbp-108h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-C8h] BYREF
  uint8_t dst_argb[64]; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+C0h] [rbp-48h]

  v4 = width;
  v12 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v9, 0, sizeof(v9));
  v6 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBSubtractRow_AVX2(y_buf, uv_buf, dst_ptr, v6);
  v7 = (int)(4 * v6);
  v8 = (4 * v4) & 0x1C;
  memcpy(v9, &y_buf[v7], v8);
  memcpy(dest, &uv_buf[v7], v8);
  ARGBSubtractRow_AVX2((const uint8_t *)v9, (const uint8_t *)dest, dst_argb, 8);
  memcpy(&dst_ptr[v7], dst_argb, v8);
}


// Address: 0x24f15e0 | Name: SobelRow_Any_SSE2
void __fastcall SobelRow_Any_SSE2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-108h] BYREF
  uint8_t src_sobely[16]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v9; // [rsp+70h] [rbp-B8h]
  __int128 v10; // [rsp+80h] [rbp-A8h]
  __int128 v11; // [rsp+90h] [rbp-98h]
  uint8_t src[64]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v13; // [rsp+E0h] [rbp-48h]

  v13 = __readfsqword(0x28u);
  v11 = 0;
  v10 = 0;
  v9 = 0;
  *(_OWORD *)src_sobely = 0;
  memset(dest, 0, sizeof(dest));
  v4 = width & 0xF;
  v5 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    SobelRow_SSE2(y_buf, uv_buf, dst_ptr, v5);
  memcpy(dest, &y_buf[v5], v4);
  memcpy(src_sobely, &uv_buf[v5], v4);
  SobelRow_SSE2((const uint8_t *)dest, src_sobely, src, 16);
  memcpy(&dst_ptr[4 * v5], src, 4 * v4);
}


// Address: 0x24f1700 | Name: SobelToPlaneRow_Any_SSE2
void __fastcall SobelToPlaneRow_Any_SSE2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  unsigned int v5; // r13d
  unsigned int v6; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-108h] BYREF
  uint8_t src_sobely[16]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v9; // [rsp+70h] [rbp-B8h]
  __int128 v10; // [rsp+80h] [rbp-A8h]
  __int128 v11; // [rsp+90h] [rbp-98h]
  uint8_t dst_y[64]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v13; // [rsp+E0h] [rbp-48h]

  v13 = __readfsqword(0x28u);
  v11 = 0;
  v10 = 0;
  v9 = 0;
  *(_OWORD *)src_sobely = 0;
  memset(dest, 0, sizeof(dest));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    SobelToPlaneRow_SSE2(y_buf, uv_buf, dst_ptr, v6);
  memcpy(dest, &y_buf[v6], v5);
  memcpy(src_sobely, &uv_buf[v6], v5);
  SobelToPlaneRow_SSE2((const uint8_t *)dest, src_sobely, dst_y, 16);
  memcpy(&dst_ptr[v6], dst_y, v5);
}


// Address: 0x24f1810 | Name: SobelXYRow_Any_SSE2
void __fastcall SobelXYRow_Any_SSE2(const uint8_t *y_buf, const uint8_t *uv_buf, uint8_t *dst_ptr, int width)
{
  unsigned int v4; // r15d
  unsigned int v5; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-108h] BYREF
  uint8_t src_sobely[16]; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v9; // [rsp+70h] [rbp-B8h]
  __int128 v10; // [rsp+80h] [rbp-A8h]
  __int128 v11; // [rsp+90h] [rbp-98h]
  uint8_t src[64]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v13; // [rsp+E0h] [rbp-48h]

  v13 = __readfsqword(0x28u);
  v11 = 0;
  v10 = 0;
  v9 = 0;
  *(_OWORD *)src_sobely = 0;
  memset(dest, 0, sizeof(dest));
  v4 = width & 0xF;
  v5 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    SobelXYRow_SSE2(y_buf, uv_buf, dst_ptr, v5);
  memcpy(dest, &y_buf[v5], v4);
  memcpy(src_sobely, &uv_buf[v5], v4);
  SobelXYRow_SSE2((const uint8_t *)dest, src_sobely, src, 16);
  memcpy(&dst_ptr[4 * v5], src, 4 * v4);
}


// Address: 0x24f1930 | Name: NV12ToARGBRow_Any_SSSE3
void __fastcall NV12ToARGBRow_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_argb[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 7;
  v8 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    NV12ToARGBRow_SSSE3(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV12ToARGBRow_SSSE3((const uint8_t *)dest, v10, dst_argb, yuvconstants, 8);
  memcpy(&dst_ptr[4 * v8], dst_argb, 4 * v7);
}


// Address: 0x24f1ab0 | Name: NV12ToARGBRow_Any_AVX2
void __fastcall NV12ToARGBRow_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_argb[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    NV12ToARGBRow_AVX2(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV12ToARGBRow_AVX2((const uint8_t *)dest, v10, dst_argb, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v8], dst_argb, 4 * v7);
}


// Address: 0x24f1c30 | Name: NV21ToARGBRow_Any_SSSE3
void __fastcall NV21ToARGBRow_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_argb[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 7;
  v8 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    NV21ToARGBRow_SSSE3(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV21ToARGBRow_SSSE3((const uint8_t *)dest, v10, dst_argb, yuvconstants, 8);
  memcpy(&dst_ptr[4 * v8], dst_argb, 4 * v7);
}


// Address: 0x24f1db0 | Name: NV21ToARGBRow_Any_AVX2
void __fastcall NV21ToARGBRow_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_argb[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    NV21ToARGBRow_AVX2(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV21ToARGBRow_AVX2((const uint8_t *)dest, v10, dst_argb, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v8], dst_argb, 4 * v7);
}


// Address: 0x24f1f30 | Name: NV12ToRGB24Row_Any_SSSE3
void __fastcall NV12ToRGB24Row_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_rgb24[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    NV12ToRGB24Row_SSSE3(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV12ToRGB24Row_SSSE3((const uint8_t *)dest, v10, dst_rgb24, yuvconstants, 16);
  memcpy(&dst_ptr[3 * v8], dst_rgb24, 3 * v7);
}


// Address: 0x24f20a0 | Name: NV21ToRGB24Row_Any_SSSE3
void __fastcall NV21ToRGB24Row_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_rgb24[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    NV21ToRGB24Row_SSSE3(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV21ToRGB24Row_SSSE3((const uint8_t *)dest, v10, dst_rgb24, yuvconstants, 16);
  memcpy(&dst_ptr[3 * v8], dst_rgb24, 3 * v7);
}


// Address: 0x24f2210 | Name: NV12ToRGB24Row_Any_AVX2
void __fastcall NV12ToRGB24Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_rgb24[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0x1F;
  v8 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    NV12ToRGB24Row_AVX2(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV12ToRGB24Row_AVX2((const uint8_t *)dest, v10, dst_rgb24, yuvconstants, 32);
  memcpy(&dst_ptr[3 * v8], dst_rgb24, 3 * v7);
}


// Address: 0x24f2380 | Name: NV21ToRGB24Row_Any_AVX2
void __fastcall NV21ToRGB24Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r15d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_rgb24[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0x1F;
  v8 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    NV21ToRGB24Row_AVX2(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV21ToRGB24Row_AVX2((const uint8_t *)dest, v10, dst_rgb24, yuvconstants, 32);
  memcpy(&dst_ptr[3 * v8], dst_rgb24, 3 * v7);
}


// Address: 0x24f24f0 | Name: NV12ToRGB565Row_Any_SSSE3
void __fastcall NV12ToRGB565Row_Any_SSSE3(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_rgb565[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 7;
  v8 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    NV12ToRGB565Row_SSSE3(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV12ToRGB565Row_SSSE3((const uint8_t *)dest, v10, dst_rgb565, yuvconstants, 8);
  memcpy(&dst_ptr[2 * v8], dst_rgb565, 2 * v7);
}


// Address: 0x24f2660 | Name: NV12ToRGB565Row_Any_AVX2
void __fastcall NV12ToRGB565Row_Any_AVX2(
        const uint8_t *y_buf,
        const uint8_t *uv_buf,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  unsigned int v7; // r12d
  unsigned int v8; // ebx
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t v10[16]; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v11; // [rsp+B0h] [rbp-138h]
  __int128 v12; // [rsp+C0h] [rbp-128h]
  __int128 v13; // [rsp+D0h] [rbp-118h]
  __int128 v14; // [rsp+E0h] [rbp-108h]
  __int128 v15; // [rsp+F0h] [rbp-F8h]
  __int128 v16; // [rsp+100h] [rbp-E8h]
  __int128 v17; // [rsp+110h] [rbp-D8h]
  uint8_t dst_rgb565[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+1A0h] [rbp-48h]

  v19 = __readfsqword(0x28u);
  v17 = 0;
  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  v12 = 0;
  v11 = 0;
  *(_OWORD *)v10 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    NV12ToRGB565Row_AVX2(y_buf, uv_buf, dst_ptr, yuvconstants, v8);
  memcpy(dest, &y_buf[v8], v7);
  memcpy(v10, &uv_buf[v8], (v7 + 1) & 0xFFFFFFFE);
  NV12ToRGB565Row_AVX2((const uint8_t *)dest, v10, dst_rgb565, yuvconstants, 16);
  memcpy(&dst_ptr[2 * v8], dst_rgb565, 2 * v7);
}


// Address: 0x24f27d0 | Name: CopyRow_Any_AVX
void __fastcall CopyRow_Any_AVX(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r12d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x3F;
  v4 = width & 0xFFFFFFC0;
  if ( width >= 0 && (width & 0xFFFFFFC0) != 0 )
    CopyRow_AVX(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[v4], v3);
  CopyRow_AVX((const uint8_t *)v5, dst, 64);
  memcpy(&dst_ptr[v4], dst, v3);
}


// Address: 0x24f28b0 | Name: CopyRow_Any_SSE2
void __fastcall CopyRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r12d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    CopyRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[v4], v3);
  CopyRow_SSE2((const uint8_t *)v5, dst, 32);
  memcpy(&dst_ptr[v4], dst, v3);
}


// Address: 0x24f2990 | Name: ARGBToRGB24Row_Any_SSSE3
void __fastcall ARGBToRGB24Row_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBToRGB24Row_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], (unsigned int)(4 * v3));
  ARGBToRGB24Row_SSSE3((const uint8_t *)v5, dst, 16);
  memcpy(&dst_ptr[3 * v4], dst, (unsigned int)(3 * v3));
}


// Address: 0x24f2a80 | Name: ARGBToRAWRow_Any_SSSE3
void __fastcall ARGBToRAWRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBToRAWRow_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], (unsigned int)(4 * v3));
  ARGBToRAWRow_SSSE3((const uint8_t *)v5, dst, 16);
  memcpy(&dst_ptr[3 * v4], dst, (unsigned int)(3 * v3));
}


// Address: 0x24f2b70 | Name: ARGBToRGB565Row_Any_SSE2
void __fastcall ARGBToRGB565Row_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 3;
  v4 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBToRGB565Row_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], (unsigned int)(4 * v3));
  ARGBToRGB565Row_SSE2((const uint8_t *)v5, dst, 4);
  memcpy(&dst_ptr[2 * v4], dst, (unsigned int)(2 * v3));
}


// Address: 0x24f2c60 | Name: ARGBToARGB1555Row_Any_SSE2
void __fastcall ARGBToARGB1555Row_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 3;
  v4 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBToARGB1555Row_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], (unsigned int)(4 * v3));
  ARGBToARGB1555Row_SSE2((const uint8_t *)v5, dst, 4);
  memcpy(&dst_ptr[2 * v4], dst, (unsigned int)(2 * v3));
}


// Address: 0x24f2d50 | Name: ARGBToARGB4444Row_Any_SSE2
void __fastcall ARGBToARGB4444Row_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 3;
  v4 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBToARGB4444Row_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], (unsigned int)(4 * v3));
  ARGBToARGB4444Row_SSE2((const uint8_t *)v5, dst, 4);
  memcpy(&dst_ptr[2 * v4], dst, (unsigned int)(2 * v3));
}


// Address: 0x24f2e40 | Name: ARGBToRGB24Row_Any_AVX2
void __fastcall ARGBToRGB24Row_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    ARGBToRGB24Row_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], (unsigned int)(4 * v3));
  ARGBToRGB24Row_AVX2((const uint8_t *)v5, dst, 32);
  memcpy(&dst_ptr[3 * v4], dst, (unsigned int)(3 * v3));
}


// Address: 0x24f2f30 | Name: ARGBToRGB24Row_Any_AVX512VBMI
void __fastcall ARGBToRGB24Row_Any_AVX512VBMI(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    ARGBToRGB24Row_AVX512VBMI(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], (unsigned int)(4 * v3));
  ARGBToRGB24Row_AVX512VBMI((const uint8_t *)v5, dst, 32);
  memcpy(&dst_ptr[3 * v4], dst, (unsigned int)(3 * v3));
}


// Address: 0x24f3020 | Name: ARGBToRAWRow_Any_AVX2
void __fastcall ARGBToRAWRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    ARGBToRAWRow_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], (unsigned int)(4 * v3));
  ARGBToRAWRow_AVX2((const uint8_t *)v5, dst, 32);
  memcpy(&dst_ptr[3 * v4], dst, (unsigned int)(3 * v3));
}


// Address: 0x24f3110 | Name: ABGRToAR30Row_Any_SSSE3
void __fastcall ABGRToAR30Row_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ABGRToAR30Row_SSSE3(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0xC;
  memcpy(v7, &src_ptr[v5], v6);
  ABGRToAR30Row_SSSE3((const uint8_t *)v7, dst, 4);
  memcpy(&dst_ptr[v5], dst, v6);
}


// Address: 0x24f3200 | Name: ARGBToAR30Row_Any_SSSE3
void __fastcall ARGBToAR30Row_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBToAR30Row_SSSE3(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0xC;
  memcpy(v7, &src_ptr[v5], v6);
  ARGBToAR30Row_SSSE3((const uint8_t *)v7, dst, 4);
  memcpy(&dst_ptr[v5], dst, v6);
}


// Address: 0x24f32f0 | Name: ABGRToAR30Row_Any_AVX2
void __fastcall ABGRToAR30Row_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ABGRToAR30Row_AVX2(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0x1C;
  memcpy(v7, &src_ptr[v5], v6);
  ABGRToAR30Row_AVX2((const uint8_t *)v7, dst, 8);
  memcpy(&dst_ptr[v5], dst, v6);
}


// Address: 0x24f33e0 | Name: ARGBToAR30Row_Any_AVX2
void __fastcall ARGBToAR30Row_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBToAR30Row_AVX2(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0x1C;
  memcpy(v7, &src_ptr[v5], v6);
  ARGBToAR30Row_AVX2((const uint8_t *)v7, dst, 8);
  memcpy(&dst_ptr[v5], dst, v6);
}


// Address: 0x24f34d0 | Name: J400ToARGBRow_Any_SSE2
void __fastcall J400ToARGBRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 7;
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    J400ToARGBRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[v4], v3);
  J400ToARGBRow_SSE2((const uint8_t *)v5, dst_argb, 8);
  memcpy(&dst_ptr[4 * v4], dst_argb, 4 * v3);
}


// Address: 0x24f35c0 | Name: I400ToARGBRow_Any_SSE2
void __fastcall I400ToARGBRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 7;
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    I400ToARGBRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[v4], v3);
  I400ToARGBRow_SSE2((const uint8_t *)v5, dst_argb, 8);
  memcpy(&dst_ptr[4 * v4], dst_argb, 4 * v3);
}


// Address: 0x24f36b0 | Name: I400ToARGBRow_Any_AVX2
void __fastcall I400ToARGBRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    I400ToARGBRow_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[v4], v3);
  I400ToARGBRow_AVX2((const uint8_t *)v5, dst_argb, 16);
  memcpy(&dst_ptr[4 * v4], dst_argb, 4 * v3);
}


// Address: 0x24f37a0 | Name: RGB24ToARGBRow_Any_SSSE3
void __fastcall RGB24ToARGBRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    RGB24ToARGBRow_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[3 * v4], (unsigned int)(3 * v3));
  RGB24ToARGBRow_SSSE3((const uint8_t *)v5, dst_argb, 16);
  memcpy(&dst_ptr[4 * v4], dst_argb, (unsigned int)(4 * v3));
}


// Address: 0x24f3890 | Name: RAWToARGBRow_Any_SSSE3
void __fastcall RAWToARGBRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    RAWToARGBRow_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[3 * v4], (unsigned int)(3 * v3));
  RAWToARGBRow_SSSE3((const uint8_t *)v5, dst_argb, 16);
  memcpy(&dst_ptr[4 * v4], dst_argb, (unsigned int)(4 * v3));
}


// Address: 0x24f3980 | Name: RGB565ToARGBRow_Any_SSE2
void __fastcall RGB565ToARGBRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 7;
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    RGB565ToARGBRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[2 * v4], (unsigned int)(2 * v3));
  RGB565ToARGBRow_SSE2((const uint8_t *)v5, dst, 8);
  memcpy(&dst_ptr[4 * v4], dst, (unsigned int)(4 * v3));
}


// Address: 0x24f3a70 | Name: ARGB1555ToARGBRow_Any_SSE2
void __fastcall ARGB1555ToARGBRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 7;
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGB1555ToARGBRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[2 * v4], (unsigned int)(2 * v3));
  ARGB1555ToARGBRow_SSE2((const uint8_t *)v5, dst, 8);
  memcpy(&dst_ptr[4 * v4], dst, (unsigned int)(4 * v3));
}


// Address: 0x24f3b60 | Name: ARGB4444ToARGBRow_Any_SSE2
void __fastcall ARGB4444ToARGBRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r15d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 7;
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGB4444ToARGBRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[2 * v4], (unsigned int)(2 * v3));
  ARGB4444ToARGBRow_SSE2((const uint8_t *)v5, dst, 8);
  memcpy(&dst_ptr[4 * v4], dst, (unsigned int)(4 * v3));
}


// Address: 0x24f3c50 | Name: RAWToRGB24Row_Any_SSSE3
void __fastcall RAWToRGB24Row_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  int v3; // r12d
  unsigned int v4; // ebx
  __int64 v5; // r13
  size_t v6; // rbx
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_rgb24[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v3 = width & 7;
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    RAWToRGB24Row_SSSE3(src_ptr, dst_ptr, v4);
  v5 = (int)(3 * v4);
  v6 = (unsigned int)(3 * v3);
  memcpy(v7, &src_ptr[v5], v6);
  RAWToRGB24Row_SSSE3((const uint8_t *)v7, dst_rgb24, 8);
  memcpy(&dst_ptr[v5], dst_rgb24, v6);
}


// Address: 0x24f3d40 | Name: ARGBToYRow_Any_AVX2
void __fastcall ARGBToYRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    ARGBToYRow_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  ARGBToYRow_AVX2((const uint8_t *)v5, dst_y, 32);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f3e30 | Name: ARGBToYJRow_Any_AVX2
void __fastcall ARGBToYJRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    ARGBToYJRow_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  ARGBToYJRow_AVX2((const uint8_t *)v5, dst_y, 32);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f3f20 | Name: UYVYToYRow_Any_AVX2
void __fastcall UYVYToYRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    UYVYToYRow_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[2 * v4], 2 * v3);
  UYVYToYRow_AVX2((const uint8_t *)v5, dst_y, 32);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f4010 | Name: YUY2ToYRow_Any_AVX2
void __fastcall YUY2ToYRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    YUY2ToYRow_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[2 * v4], (2 * v3 + 2) & 0xFFFFFFFC);
  YUY2ToYRow_AVX2((const uint8_t *)v5, dst_y, 32);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f4100 | Name: ARGBToYRow_Any_SSSE3
void __fastcall ARGBToYRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBToYRow_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  ARGBToYRow_SSSE3((const uint8_t *)v5, dst_y, 16);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f41f0 | Name: BGRAToYRow_Any_SSSE3
void __fastcall BGRAToYRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    BGRAToYRow_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  BGRAToYRow_SSSE3((const uint8_t *)v5, dst_y, 16);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f42e0 | Name: ABGRToYRow_Any_SSSE3
void __fastcall ABGRToYRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ABGRToYRow_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  ABGRToYRow_SSSE3((const uint8_t *)v5, dst_y, 16);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f43d0 | Name: RGBAToYRow_Any_SSSE3
void __fastcall RGBAToYRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    RGBAToYRow_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  RGBAToYRow_SSSE3((const uint8_t *)v5, dst_y, 16);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f44c0 | Name: YUY2ToYRow_Any_SSE2
void __fastcall YUY2ToYRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    YUY2ToYRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[2 * v4], (2 * v3 + 2) & 0xFFFFFFFC);
  YUY2ToYRow_SSE2((const uint8_t *)v5, dst_y, 16);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f45b0 | Name: UYVYToYRow_Any_SSE2
void __fastcall UYVYToYRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    UYVYToYRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[2 * v4], (2 * v3 + 2) & 0xFFFFFFFC);
  UYVYToYRow_SSE2((const uint8_t *)v5, dst_y, 16);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f46a0 | Name: ARGBToYJRow_Any_SSSE3
void __fastcall ARGBToYJRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_y[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBToYJRow_SSSE3(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  ARGBToYJRow_SSSE3((const uint8_t *)v5, dst_y, 16);
  memcpy(&dst_ptr[v4], dst_y, v3);
}


// Address: 0x24f4790 | Name: ARGBAttenuateRow_Any_SSSE3
void __fastcall ARGBAttenuateRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBAttenuateRow_SSSE3(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0xC;
  memcpy(v7, &src_ptr[v5], v6);
  ARGBAttenuateRow_SSSE3((const uint8_t *)v7, dst_argb, 4);
  memcpy(&dst_ptr[v5], dst_argb, v6);
}


// Address: 0x24f4880 | Name: ARGBUnattenuateRow_Any_SSE2
void __fastcall ARGBUnattenuateRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBUnattenuateRow_SSE2(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0xC;
  memcpy(v7, &src_ptr[v5], v6);
  ARGBUnattenuateRow_SSE2((const uint8_t *)v7, dst_argb, 4);
  memcpy(&dst_ptr[v5], dst_argb, v6);
}


// Address: 0x24f4970 | Name: ARGBAttenuateRow_Any_AVX2
void __fastcall ARGBAttenuateRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBAttenuateRow_AVX2(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0x1C;
  memcpy(v7, &src_ptr[v5], v6);
  ARGBAttenuateRow_AVX2((const uint8_t *)v7, dst_argb, 8);
  memcpy(&dst_ptr[v5], dst_argb, v6);
}


// Address: 0x24f4a60 | Name: ARGBUnattenuateRow_Any_AVX2
void __fastcall ARGBUnattenuateRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r12d
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBUnattenuateRow_AVX2(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0x1C;
  memcpy(v7, &src_ptr[v5], v6);
  ARGBUnattenuateRow_AVX2((const uint8_t *)v7, dst_argb, 8);
  memcpy(&dst_ptr[v5], dst_argb, v6);
}


// Address: 0x24f4b50 | Name: ARGBExtractAlphaRow_Any_SSE2
void __fastcall ARGBExtractAlphaRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_a[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 7;
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBExtractAlphaRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  ARGBExtractAlphaRow_SSE2((const uint8_t *)v5, dst_a, 8);
  memcpy(&dst_ptr[v4], dst_a, v3);
}


// Address: 0x24f4c40 | Name: ARGBExtractAlphaRow_Any_AVX2
void __fastcall ARGBExtractAlphaRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r13d
  unsigned int v4; // ebx
  _OWORD v5[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_a[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v7; // [rsp+100h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    ARGBExtractAlphaRow_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v5, &src_ptr[4 * v4], 4 * v3);
  ARGBExtractAlphaRow_AVX2((const uint8_t *)v5, dst_a, 32);
  memcpy(&dst_ptr[v4], dst_a, v3);
}


// Address: 0x24f4d30 | Name: ARGBCopyAlphaRow_Any_AVX2
void __fastcall ARGBCopyAlphaRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // r13
  unsigned int v6; // r12d
  _OWORD v7[4]; // [rsp+0h] [rbp-C8h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBCopyAlphaRow_AVX2(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0x3C;
  memcpy(v7, &src_ptr[v5], v6);
  memcpy(dest, &dst_ptr[v5], v6);
  ARGBCopyAlphaRow_AVX2((const uint8_t *)v7, (uint8_t *)dest, 16);
  memcpy(&dst_ptr[v5], dest, v6);
}


// Address: 0x24f4e20 | Name: ARGBCopyAlphaRow_Any_SSE2
void __fastcall ARGBCopyAlphaRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  char v3; // r12
  unsigned int v4; // ebx
  __int64 v5; // r13
  unsigned int v6; // r12d
  _OWORD v7[4]; // [rsp+0h] [rbp-C8h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v3 = width;
  v9 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v7, 0, sizeof(v7));
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBCopyAlphaRow_SSE2(src_ptr, dst_ptr, v4);
  v5 = (int)(4 * v4);
  v6 = (4 * v3) & 0x1C;
  memcpy(v7, &src_ptr[v5], v6);
  memcpy(dest, &dst_ptr[v5], v6);
  ARGBCopyAlphaRow_SSE2((const uint8_t *)v7, (uint8_t *)dest, 8);
  memcpy(&dst_ptr[v5], dest, v6);
}


// Address: 0x24f4f10 | Name: ARGBCopyYToAlphaRow_Any_AVX2
void __fastcall ARGBCopyYToAlphaRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  uint8_t *v5; // r14
  unsigned int v6; // r15d
  _OWORD v7[4]; // [rsp+0h] [rbp-C8h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v7, 0, sizeof(v7));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBCopyYToAlphaRow_AVX2(src_ptr, dst_ptr, v4);
  memcpy(v7, &src_ptr[v4], v3);
  v5 = &dst_ptr[4 * v4];
  v6 = 4 * v3;
  memcpy(dest, v5, v6);
  ARGBCopyYToAlphaRow_AVX2((const uint8_t *)v7, (uint8_t *)dest, 16);
  memcpy(v5, dest, v6);
}


// Address: 0x24f5010 | Name: ARGBCopyYToAlphaRow_Any_SSE2
void __fastcall ARGBCopyYToAlphaRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // r15d
  unsigned int v4; // ebx
  uint8_t *v5; // r14
  unsigned int v6; // r15d
  _OWORD v7[4]; // [rsp+0h] [rbp-C8h] BYREF
  _OWORD dest[4]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  memset(v7, 0, sizeof(v7));
  v3 = width & 7;
  v4 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBCopyYToAlphaRow_SSE2(src_ptr, dst_ptr, v4);
  memcpy(v7, &src_ptr[v4], v3);
  v5 = &dst_ptr[4 * v4];
  v6 = 4 * v3;
  memcpy(dest, v5, v6);
  ARGBCopyYToAlphaRow_SSE2((const uint8_t *)v7, (uint8_t *)dest, 8);
  memcpy(v5, dest, v6);
}


// Address: 0x24f5110 | Name: ARGBToRGB565DitherRow_Any_SSE2
void __fastcall ARGBToRGB565DitherRow_Any_SSE2(
        const uint8_t *src_ptr,
        uint8_t *dst_ptr,
        const uint32_t param,
        int width)
{
  int v5; // r15d
  unsigned int v6; // ebx
  _OWORD v7[4]; // [rsp+0h] [rbp-C8h] BYREF
  uint8_t dst[64]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 3;
  v6 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBToRGB565DitherRow_SSE2(src_ptr, dst_ptr, param, v6);
  memcpy(v7, &src_ptr[4 * v6], (unsigned int)(4 * v5));
  ARGBToRGB565DitherRow_SSE2((const uint8_t *)v7, dst, param, 4);
  memcpy(&dst_ptr[2 * v6], dst, (unsigned int)(2 * v5));
}


// Address: 0x24f51f0 | Name: ARGBToRGB565DitherRow_Any_AVX2
void __fastcall ARGBToRGB565DitherRow_Any_AVX2(
        const uint8_t *src_ptr,
        uint8_t *dst_ptr,
        const uint32_t param,
        int width)
{
  int v5; // r15d
  unsigned int v6; // ebx
  _OWORD v7[4]; // [rsp+0h] [rbp-C8h] BYREF
  uint8_t dst[64]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 7;
  v6 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBToRGB565DitherRow_AVX2(src_ptr, dst_ptr, param, v6);
  memcpy(v7, &src_ptr[4 * v6], (unsigned int)(4 * v5));
  ARGBToRGB565DitherRow_AVX2((const uint8_t *)v7, dst, param, 8);
  memcpy(&dst_ptr[2 * v6], dst, (unsigned int)(2 * v5));
}


// Address: 0x24f52d0 | Name: ARGBShuffleRow_Any_SSSE3
void __fastcall ARGBShuffleRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, const uint8_t *param, int width)
{
  char v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // r15
  unsigned int v8; // r13d
  uint8_t *shuffler; // [rsp+18h] [rbp-D0h]
  _OWORD dest[4]; // [rsp+20h] [rbp-C8h] BYREF
  uint8_t dst_argb[64]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+A0h] [rbp-48h]

  v4 = width;
  v12 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v6 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBShuffleRow_SSSE3(src_ptr, dst_ptr, param, v6);
  shuffler = (uint8_t *)param;
  v7 = (int)(4 * v6);
  v8 = (4 * v4) & 0x1C;
  memcpy(dest, &src_ptr[v7], v8);
  ARGBShuffleRow_SSSE3((const uint8_t *)dest, dst_argb, shuffler, 8);
  memcpy(&dst_ptr[v7], dst_argb, v8);
}


// Address: 0x24f53b0 | Name: ARGBShuffleRow_Any_AVX2
void __fastcall ARGBShuffleRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, const uint8_t *param, int width)
{
  char v4; // r13
  unsigned int v6; // ebx
  __int64 v7; // r15
  unsigned int v8; // r13d
  uint8_t *shuffler; // [rsp+18h] [rbp-D0h]
  _OWORD dest[4]; // [rsp+20h] [rbp-C8h] BYREF
  uint8_t dst_argb[64]; // [rsp+60h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+A0h] [rbp-48h]

  v4 = width;
  v12 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBShuffleRow_AVX2(src_ptr, dst_ptr, param, v6);
  shuffler = (uint8_t *)param;
  v7 = (int)(4 * v6);
  v8 = (4 * v4) & 0x3C;
  memcpy(dest, &src_ptr[v7], v8);
  ARGBShuffleRow_AVX2((const uint8_t *)dest, dst_argb, shuffler, 16);
  memcpy(&dst_ptr[v7], dst_argb, v8);
}


// Address: 0x24f5490 | Name: Convert16To8Row_Any_SSSE3
void __fastcall Convert16To8Row_Any_SSSE3(const uint16_t *src_ptr, uint8_t *dst_ptr, int scale, int width)
{
  unsigned int v5; // r13d
  unsigned int v6; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-A8h] BYREF
  uint8_t dst_y[32]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    Convert16To8Row_SSSE3(src_ptr, dst_ptr, scale, v6);
  memcpy(dest, &src_ptr[v6], 2 * v5);
  Convert16To8Row_SSSE3((const uint16_t *)dest, dst_y, scale, 16);
  memcpy(&dst_ptr[v6], dst_y, v5);
}


// Address: 0x24f5570 | Name: Convert16To8Row_Any_AVX2
void __fastcall Convert16To8Row_Any_AVX2(const uint16_t *src_ptr, uint8_t *dst_ptr, int scale, int width)
{
  unsigned int v5; // r13d
  unsigned int v6; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-A8h] BYREF
  uint8_t dst_y[32]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v5 = width & 0x1F;
  v6 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    Convert16To8Row_AVX2(src_ptr, dst_ptr, scale, v6);
  memcpy(dest, &src_ptr[v6], 2 * v5);
  Convert16To8Row_AVX2((const uint16_t *)dest, dst_y, scale, 32);
  memcpy(&dst_ptr[v6], dst_y, v5);
}


// Address: 0x24f5650 | Name: Convert8To16Row_Any_SSE2
void __fastcall Convert8To16Row_Any_SSE2(const uint8_t *src_ptr, uint16_t *dst_ptr, int scale, int width)
{
  unsigned int v5; // r13d
  unsigned int v6; // ebx
  uint16_t dst_y[32]; // [rsp+20h] [rbp-A8h] BYREF
  _OWORD dest[2]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    Convert8To16Row_SSE2(src_ptr, dst_ptr, scale, v6);
  memcpy(dest, &src_ptr[v6], v5);
  Convert8To16Row_SSE2((const uint8_t *)dest, dst_y, scale, 16);
  memcpy(&dst_ptr[v6], dst_y, 2 * v5);
}


// Address: 0x24f5730 | Name: Convert8To16Row_Any_AVX2
void __fastcall Convert8To16Row_Any_AVX2(const uint8_t *src_ptr, uint16_t *dst_ptr, int scale, int width)
{
  unsigned int v5; // r13d
  unsigned int v6; // ebx
  uint16_t dst_y[32]; // [rsp+20h] [rbp-A8h] BYREF
  _OWORD dest[2]; // [rsp+60h] [rbp-68h] BYREF
  unsigned __int64 v9; // [rsp+80h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v5 = width & 0x1F;
  v6 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    Convert8To16Row_AVX2(src_ptr, dst_ptr, scale, v6);
  memcpy(dest, &src_ptr[v6], v5);
  Convert8To16Row_AVX2((const uint8_t *)dest, dst_y, scale, 32);
  memcpy(&dst_ptr[v6], dst_y, 2 * v5);
}


// Address: 0x24f5810 | Name: HalfFloatRow_Any_SSE2
void __fastcall HalfFloatRow_Any_SSE2(const uint16_t *src_ptr, uint16_t *dst_ptr, float param, int width)
{
  char v4; // r12
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  _OWORD dest[4]; // [rsp+20h] [rbp-C8h] BYREF
  uint16_t dst[68]; // [rsp+60h] [rbp-88h] BYREF

  v4 = width;
  memset(dest, 0, sizeof(dest));
  v5 = width & 0xFFFFFFF8;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    HalfFloatRow_SSE2(src_ptr, dst_ptr, param, v5);
  v6 = (2 * v4) & 0xE;
  memcpy(dest, &src_ptr[v5], v6);
  HalfFloatRow_SSE2((const uint16_t *)dest, dst, param, 8);
  memcpy(&dst_ptr[v5], dst, v6);
}


// Address: 0x24f58d0 | Name: HalfFloatRow_Any_AVX2
void __fastcall HalfFloatRow_Any_AVX2(const uint16_t *src_ptr, uint16_t *dst_ptr, float param, int width)
{
  char v4; // r12
  unsigned int v5; // ebx
  unsigned int v6; // r12d
  _OWORD dest[4]; // [rsp+20h] [rbp-C8h] BYREF
  uint16_t dst[68]; // [rsp+60h] [rbp-88h] BYREF

  v4 = width;
  memset(dest, 0, sizeof(dest));
  v5 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    HalfFloatRow_AVX2(src_ptr, dst_ptr, param, v5);
  v6 = (2 * v4) & 0x1E;
  memcpy(dest, &src_ptr[v5], v6);
  HalfFloatRow_AVX2((const uint16_t *)dest, dst, param, 16);
  memcpy(&dst_ptr[v5], dst, v6);
}


// Address: 0x24f5990 | Name: YUY2ToARGBRow_Any_SSSE3
void __fastcall YUY2ToARGBRow_Any_SSSE3(
        const uint8_t *src_ptr,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // r12d
  unsigned int v6; // ebx
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    YUY2ToARGBRow_SSSE3(src_ptr, dst_ptr, yuvconstants, v6);
  memcpy(v7, &src_ptr[2 * v6], (2 * v5 + 2) & 0xFFFFFFFC);
  YUY2ToARGBRow_SSSE3((const uint8_t *)v7, dst_argb, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v6], dst_argb, (unsigned int)(4 * v5));
}


// Address: 0x24f5a90 | Name: UYVYToARGBRow_Any_SSSE3
void __fastcall UYVYToARGBRow_Any_SSSE3(
        const uint8_t *src_ptr,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // r12d
  unsigned int v6; // ebx
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    UYVYToARGBRow_SSSE3(src_ptr, dst_ptr, yuvconstants, v6);
  memcpy(v7, &src_ptr[2 * v6], (2 * v5 + 2) & 0xFFFFFFFC);
  UYVYToARGBRow_SSSE3((const uint8_t *)v7, dst_argb, yuvconstants, 16);
  memcpy(&dst_ptr[4 * v6], dst_argb, (unsigned int)(4 * v5));
}


// Address: 0x24f5b90 | Name: YUY2ToARGBRow_Any_AVX2
void __fastcall YUY2ToARGBRow_Any_AVX2(
        const uint8_t *src_ptr,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // r12d
  unsigned int v6; // ebx
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 0x1F;
  v6 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    YUY2ToARGBRow_AVX2(src_ptr, dst_ptr, yuvconstants, v6);
  memcpy(v7, &src_ptr[2 * v6], (2 * v5 + 2) & 0xFFFFFFFC);
  YUY2ToARGBRow_AVX2((const uint8_t *)v7, dst_argb, yuvconstants, 32);
  memcpy(&dst_ptr[4 * v6], dst_argb, (unsigned int)(4 * v5));
}


// Address: 0x24f5c90 | Name: UYVYToARGBRow_Any_AVX2
void __fastcall UYVYToARGBRow_Any_AVX2(
        const uint8_t *src_ptr,
        uint8_t *dst_ptr,
        const YuvConstants *yuvconstants,
        int width)
{
  int v5; // r12d
  unsigned int v6; // ebx
  _OWORD v7[8]; // [rsp+0h] [rbp-148h] BYREF
  uint8_t dst_argb[128]; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int64 v9; // [rsp+100h] [rbp-48h]

  v9 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 0x1F;
  v6 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    UYVYToARGBRow_AVX2(src_ptr, dst_ptr, yuvconstants, v6);
  memcpy(v7, &src_ptr[2 * v6], (2 * v5 + 2) & 0xFFFFFFFC);
  UYVYToARGBRow_AVX2((const uint8_t *)v7, dst_argb, yuvconstants, 32);
  memcpy(&dst_ptr[4 * v6], dst_argb, (unsigned int)(4 * v5));
}


// Address: 0x24f5d90 | Name: InterpolateRow_Any_AVX2
void __fastcall InterpolateRow_Any_AVX2(
        uint8_t *dst_ptr,
        const uint8_t *src_ptr,
        ptrdiff_t src_stride_ptr,
        int width,
        int source_y_fraction)
{
  unsigned int v6; // r13d
  signed int v7; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-108h] BYREF
  _OWORD v10[4]; // [rsp+60h] [rbp-C8h] BYREF
  uint8_t src[64]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+E0h] [rbp-48h]

  v12 = __readfsqword(0x28u);
  memset(v10, 0, sizeof(v10));
  memset(dest, 0, sizeof(dest));
  v6 = width & 0x1F;
  v7 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    InterpolateRow_AVX2(dst_ptr, src_ptr, src_stride_ptr, v7, source_y_fraction);
  memcpy(dest, &src_ptr[v7], v6);
  memcpy(v10, &src_ptr[src_stride_ptr + v7], v6);
  InterpolateRow_AVX2(src, (const uint8_t *)dest, 64, 32, source_y_fraction);
  memcpy(&dst_ptr[v7], src, v6);
}


// Address: 0x24f5eb0 | Name: InterpolateRow_Any_SSSE3
void __fastcall InterpolateRow_Any_SSSE3(
        uint8_t *dst_ptr,
        const uint8_t *src_ptr,
        ptrdiff_t src_stride_ptr,
        int width,
        int source_y_fraction)
{
  unsigned int v6; // r13d
  signed int v7; // ebx
  _OWORD dest[4]; // [rsp+20h] [rbp-108h] BYREF
  _OWORD v10[4]; // [rsp+60h] [rbp-C8h] BYREF
  uint8_t src[64]; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v12; // [rsp+E0h] [rbp-48h]

  v12 = __readfsqword(0x28u);
  memset(v10, 0, sizeof(v10));
  memset(dest, 0, sizeof(dest));
  v6 = width & 0xF;
  v7 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    InterpolateRow_SSSE3(dst_ptr, src_ptr, src_stride_ptr, v7, source_y_fraction);
  memcpy(dest, &src_ptr[v7], v6);
  memcpy(v10, &src_ptr[src_stride_ptr + v7], v6);
  InterpolateRow_SSSE3(src, (const uint8_t *)dest, 64, 16, source_y_fraction);
  memcpy(&dst_ptr[v7], src, v6);
}


// Address: 0x24f5fd0 | Name: MirrorRow_Any_AVX2
void __fastcall MirrorRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  size_t v3; // r15
  unsigned int v4; // r13d
  _OWORD v5[4]; // [rsp+0h] [rbp-C8h] BYREF
  uint8_t dst[64]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0x1F;
  v4 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    MirrorRow_AVX2(&src_ptr[v3], dst_ptr, v4);
  memcpy(v5, src_ptr, v3);
  MirrorRow_AVX2((const uint8_t *)v5, dst, 32);
  memcpy(&dst_ptr[v4], &dst[(unsigned int)(32 - v3)], v3);
}


// Address: 0x24f60a0 | Name: MirrorRow_Any_SSSE3
void __fastcall MirrorRow_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  size_t v3; // r15
  unsigned int v4; // r13d
  _OWORD v5[4]; // [rsp+0h] [rbp-C8h] BYREF
  uint8_t dst[64]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xF;
  v4 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    MirrorRow_SSSE3(&src_ptr[v3], dst_ptr, v4);
  memcpy(v5, src_ptr, v3);
  MirrorRow_SSSE3((const uint8_t *)v5, dst, 16);
  memcpy(&dst_ptr[v4], &dst[(unsigned int)(16 - v3)], v3);
}


// Address: 0x24f6170 | Name: ARGBMirrorRow_Any_AVX2
void __fastcall ARGBMirrorRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // ebx
  size_t v4; // r15
  _OWORD v5[4]; // [rsp+0h] [rbp-C8h] BYREF
  uint8_t dst[64]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xFFFFFFF8;
  v4 = (4 * (_BYTE)width) & 0x1C;
  if ( width >= 0 && (width & 0xFFFFFFF8) != 0 )
    ARGBMirrorRow_AVX2(&src_ptr[v4], dst_ptr, v3);
  memcpy(v5, src_ptr, v4);
  ARGBMirrorRow_AVX2((const uint8_t *)v5, dst, 8);
  memcpy(&dst_ptr[4 * v3], &dst[(unsigned int)(32 - v4)], v4);
}


// Address: 0x24f6250 | Name: ARGBMirrorRow_Any_SSE2
void __fastcall ARGBMirrorRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_ptr, int width)
{
  unsigned int v3; // ebx
  size_t v4; // r15
  _OWORD v5[4]; // [rsp+0h] [rbp-C8h] BYREF
  uint8_t dst[64]; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v7; // [rsp+80h] [rbp-48h]

  v7 = __readfsqword(0x28u);
  memset(v5, 0, sizeof(v5));
  v3 = width & 0xFFFFFFFC;
  v4 = (4 * (_BYTE)width) & 0xC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    ARGBMirrorRow_SSE2(&src_ptr[v4], dst_ptr, v3);
  memcpy(v5, src_ptr, v4);
  ARGBMirrorRow_SSE2((const uint8_t *)v5, dst, 4);
  memcpy(&dst_ptr[4 * v3], &dst[(unsigned int)(16 - v4)], v4);
}


// Address: 0x24f6330 | Name: SetRow_Any_X86
void __fastcall SetRow_Any_X86(uint8_t *dst_ptr, uint8_t v32, int width)
{
  unsigned int v3; // r12d
  unsigned int v4; // ebx
  uint8_t v5[72]; // [rsp+0h] [rbp-80h] BYREF
  unsigned __int64 v6; // [rsp+48h] [rbp-38h]

  v6 = __readfsqword(0x28u);
  v3 = width & 3;
  v4 = width & 0xFFFFFFFC;
  if ( width >= 0 && (width & 0xFFFFFFFC) != 0 )
    SetRow_X86(dst_ptr, v32, v4);
  SetRow_X86(v5, v32, 4);
  memcpy(&dst_ptr[v4], v5, v3);
}


// Address: 0x24f63c0 | Name: SplitUVRow_Any_SSE2
void __fastcall SplitUVRow_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  unsigned int v5; // r13d
  unsigned int v6; // ebx
  _OWORD v7[8]; // [rsp+0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+80h] [rbp-148h] BYREF
  uint8_t v9[128]; // [rsp+100h] [rbp-C8h] BYREF
  unsigned __int64 v10; // [rsp+180h] [rbp-48h]

  v10 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    SplitUVRow_SSE2(src_ptr, dst_u, dst_v, v6);
  memcpy(v7, &src_ptr[2 * v6], 2 * v5);
  SplitUVRow_SSE2((const uint8_t *)v7, src, v9, 16);
  memcpy(&dst_u[v6], src, v5);
  memcpy(&dst_v[v6], v9, v5);
}


// Address: 0x24f64d0 | Name: SplitUVRow_Any_AVX2
void __fastcall SplitUVRow_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  unsigned int v5; // r13d
  unsigned int v6; // ebx
  _OWORD v7[8]; // [rsp+0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+80h] [rbp-148h] BYREF
  uint8_t v9[128]; // [rsp+100h] [rbp-C8h] BYREF
  unsigned __int64 v10; // [rsp+180h] [rbp-48h]

  v10 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 0x1F;
  v6 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    SplitUVRow_AVX2(src_ptr, dst_u, dst_v, v6);
  memcpy(v7, &src_ptr[2 * v6], 2 * v5);
  SplitUVRow_AVX2((const uint8_t *)v7, src, v9, 32);
  memcpy(&dst_u[v6], src, v5);
  memcpy(&dst_v[v6], v9, v5);
}


// Address: 0x24f65e0 | Name: ARGBToUV444Row_Any_SSSE3
void __fastcall ARGBToUV444Row_Any_SSSE3(const uint8_t *src_ptr, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  unsigned int v5; // r13d
  unsigned int v6; // ebx
  _OWORD v7[8]; // [rsp+0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+80h] [rbp-148h] BYREF
  uint8_t v9[128]; // [rsp+100h] [rbp-C8h] BYREF
  unsigned __int64 v10; // [rsp+180h] [rbp-48h]

  v10 = __readfsqword(0x28u);
  memset(v7, 0, sizeof(v7));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBToUV444Row_SSSE3(src_ptr, dst_u, dst_v, v6);
  memcpy(v7, &src_ptr[4 * v6], 4 * v5);
  ARGBToUV444Row_SSSE3((const uint8_t *)v7, src, v9, 16);
  memcpy(&dst_u[v6], src, v5);
  memcpy(&dst_v[v6], v9, v5);
}


// Address: 0x24f6700 | Name: YUY2ToUV422Row_Any_AVX2
void __fastcall YUY2ToUV422Row_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r13d
  signed int v6; // ebx
  unsigned int v7; // r13d
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+A0h] [rbp-148h] BYREF
  uint8_t v10[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v11; // [rsp+1A0h] [rbp-48h]

  v11 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v5 = width & 0x1F;
  v6 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    YUY2ToUV422Row_AVX2(src_ptr, dst_u, dst_v, v6);
  v7 = (unsigned int)(v5 + 1) >> 1;
  memcpy(dest, &src_ptr[2 * v6], 4 * v7);
  YUY2ToUV422Row_AVX2((const uint8_t *)dest, src, v10, 32);
  memcpy(&dst_u[v6 >> 1], src, v7);
  memcpy(&dst_v[v6 >> 1], v10, v7);
}


// Address: 0x24f6830 | Name: UYVYToUV422Row_Any_AVX2
void __fastcall UYVYToUV422Row_Any_AVX2(const uint8_t *src_ptr, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r13d
  signed int v6; // ebx
  unsigned int v7; // r13d
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+A0h] [rbp-148h] BYREF
  uint8_t v10[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v11; // [rsp+1A0h] [rbp-48h]

  v11 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v5 = width & 0x1F;
  v6 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    UYVYToUV422Row_AVX2(src_ptr, dst_u, dst_v, v6);
  v7 = (unsigned int)(v5 + 1) >> 1;
  memcpy(dest, &src_ptr[2 * v6], 4 * v7);
  UYVYToUV422Row_AVX2((const uint8_t *)dest, src, v10, 32);
  memcpy(&dst_u[v6 >> 1], src, v7);
  memcpy(&dst_v[v6 >> 1], v10, v7);
}


// Address: 0x24f6960 | Name: YUY2ToUV422Row_Any_SSE2
void __fastcall YUY2ToUV422Row_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r13d
  signed int v6; // ebx
  unsigned int v7; // r13d
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+A0h] [rbp-148h] BYREF
  uint8_t v10[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v11; // [rsp+1A0h] [rbp-48h]

  v11 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    YUY2ToUV422Row_SSE2(src_ptr, dst_u, dst_v, v6);
  v7 = (unsigned int)(v5 + 1) >> 1;
  memcpy(dest, &src_ptr[2 * v6], 4 * v7);
  YUY2ToUV422Row_SSE2((const uint8_t *)dest, src, v10, 16);
  memcpy(&dst_u[v6 >> 1], src, v7);
  memcpy(&dst_v[v6 >> 1], v10, v7);
}


// Address: 0x24f6a90 | Name: UYVYToUV422Row_Any_SSE2
void __fastcall UYVYToUV422Row_Any_SSE2(const uint8_t *src_ptr, uint8_t *dst_u, uint8_t *dst_v, int width)
{
  int v5; // r13d
  signed int v6; // ebx
  unsigned int v7; // r13d
  _OWORD dest[8]; // [rsp+20h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+A0h] [rbp-148h] BYREF
  uint8_t v10[128]; // [rsp+120h] [rbp-C8h] BYREF
  unsigned __int64 v11; // [rsp+1A0h] [rbp-48h]

  v11 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v5 = width & 0xF;
  v6 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    UYVYToUV422Row_SSE2(src_ptr, dst_u, dst_v, v6);
  v7 = (unsigned int)(v5 + 1) >> 1;
  memcpy(dest, &src_ptr[2 * v6], 4 * v7);
  UYVYToUV422Row_SSE2((const uint8_t *)dest, src, v10, 16);
  memcpy(&dst_u[v6 >> 1], src, v7);
  memcpy(&dst_v[v6 >> 1], v10, v7);
}


// Address: 0x24f6bc0 | Name: SplitRGBRow_Any_SSSE3
void __fastcall SplitRGBRow_Any_SSSE3(
        const uint8_t *src_ptr,
        uint8_t *dst_r,
        uint8_t *dst_g,
        uint8_t *dst_b,
        int width)
{
  unsigned int v6; // r14d
  unsigned int v7; // ebx
  _OWORD dest[3]; // [rsp+20h] [rbp-A8h] BYREF
  uint8_t src[16]; // [rsp+50h] [rbp-78h] BYREF
  uint8_t v11[16]; // [rsp+60h] [rbp-68h] BYREF
  uint8_t v12[16]; // [rsp+70h] [rbp-58h] BYREF
  unsigned __int64 v13; // [rsp+80h] [rbp-48h]

  v13 = __readfsqword(0x28u);
  memset(dest, 0, sizeof(dest));
  v6 = width & 0xF;
  v7 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    SplitRGBRow_SSSE3(src_ptr, dst_r, dst_g, dst_b, v7);
  memcpy(dest, &src_ptr[3 * v7], 3 * v6);
  SplitRGBRow_SSSE3((const uint8_t *)dest, src, v11, v12, 16);
  memcpy(&dst_r[v7], src, v6);
  memcpy(&dst_g[v7], v11, v6);
  memcpy(&dst_b[v7], v12, v6);
}


// Address: 0x24f6cd0 | Name: ARGBToUVRow_Any_AVX2
void __fastcall ARGBToUVRow_Any_AVX2(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  unsigned int v7; // r13d
  signed int v8; // ebx
  __int64 v9; // r12
  int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // r13d
  char v13; // [rsp+Ch] [rbp-25Ch]
  uint8_t *v14; // [rsp+10h] [rbp-258h]
  uint8_t *v15; // [rsp+18h] [rbp-250h]
  _OWORD dest[7]; // [rsp+20h] [rbp-248h] BYREF
  __int128 v17; // [rsp+90h] [rbp-1D8h]
  _OWORD v18[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v20[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+220h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  memset(v18, 0, sizeof(v18));
  v17 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0x1F;
  v13 = width;
  v8 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    ARGBToUVRow_AVX2(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v14 = dst_u;
  v15 = dst_v;
  v9 = 4 * v8;
  memcpy(dest, &src_ptr[v9], 4LL * v7);
  memcpy(v18, &src_ptr[src_stride_ptr + v9], 4LL * v7);
  if ( (v13 & 1) != 0 )
  {
    v10 = *((_DWORD *)&v17 + v7 + 3);
    *((_DWORD *)dest + v7) = *((_DWORD *)&v15 + v7 + 1);
    *((_DWORD *)v18 + v7) = v10;
  }
  ARGBToUVRow_AVX2((const uint8_t *)dest, 128, src, v20, 32);
  v11 = v8 >> 1;
  v12 = (v7 + 1) >> 1;
  memcpy(&v14[v11], src, v12);
  memcpy(&v15[v11], v20, v12);
}


// Address: 0x24f6e90 | Name: ARGBToUVJRow_Any_AVX2
void __fastcall ARGBToUVJRow_Any_AVX2(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  unsigned int v7; // r13d
  signed int v8; // ebx
  __int64 v9; // r12
  int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // r13d
  char v13; // [rsp+Ch] [rbp-25Ch]
  uint8_t *v14; // [rsp+10h] [rbp-258h]
  uint8_t *v15; // [rsp+18h] [rbp-250h]
  _OWORD dest[7]; // [rsp+20h] [rbp-248h] BYREF
  __int128 v17; // [rsp+90h] [rbp-1D8h]
  _OWORD v18[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v20[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+220h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  memset(v18, 0, sizeof(v18));
  v17 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0x1F;
  v13 = width;
  v8 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    ARGBToUVJRow_AVX2(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v14 = dst_u;
  v15 = dst_v;
  v9 = 4 * v8;
  memcpy(dest, &src_ptr[v9], 4LL * v7);
  memcpy(v18, &src_ptr[src_stride_ptr + v9], 4LL * v7);
  if ( (v13 & 1) != 0 )
  {
    v10 = *((_DWORD *)&v17 + v7 + 3);
    *((_DWORD *)dest + v7) = *((_DWORD *)&v15 + v7 + 1);
    *((_DWORD *)v18 + v7) = v10;
  }
  ARGBToUVJRow_AVX2((const uint8_t *)dest, 128, src, v20, 32);
  v11 = v8 >> 1;
  v12 = (v7 + 1) >> 1;
  memcpy(&v14[v11], src, v12);
  memcpy(&v15[v11], v20, v12);
}


// Address: 0x24f7050 | Name: ARGBToUVRow_Any_SSSE3
void __fastcall ARGBToUVRow_Any_SSSE3(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  unsigned int v7; // r13d
  signed int v8; // ebx
  __int64 v9; // r12
  int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // r13d
  char v13; // [rsp+Ch] [rbp-25Ch]
  uint8_t *v14; // [rsp+10h] [rbp-258h]
  uint8_t *v15; // [rsp+18h] [rbp-250h]
  _OWORD dest[7]; // [rsp+20h] [rbp-248h] BYREF
  __int128 v17; // [rsp+90h] [rbp-1D8h]
  _OWORD v18[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v20[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+220h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  memset(v18, 0, sizeof(v18));
  v17 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v13 = width;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBToUVRow_SSSE3(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v14 = dst_u;
  v15 = dst_v;
  v9 = 4 * v8;
  memcpy(dest, &src_ptr[v9], 4LL * v7);
  memcpy(v18, &src_ptr[src_stride_ptr + v9], 4LL * v7);
  if ( (v13 & 1) != 0 )
  {
    v10 = *((_DWORD *)&v17 + v7 + 3);
    *((_DWORD *)dest + v7) = *((_DWORD *)&v15 + v7 + 1);
    *((_DWORD *)v18 + v7) = v10;
  }
  ARGBToUVRow_SSSE3((const uint8_t *)dest, 128, src, v20, 16);
  v11 = v8 >> 1;
  v12 = (v7 + 1) >> 1;
  memcpy(&v14[v11], src, v12);
  memcpy(&v15[v11], v20, v12);
}


// Address: 0x24f7210 | Name: ARGBToUVJRow_Any_SSSE3
void __fastcall ARGBToUVJRow_Any_SSSE3(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  unsigned int v7; // r13d
  signed int v8; // ebx
  __int64 v9; // r12
  int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // r13d
  char v13; // [rsp+Ch] [rbp-25Ch]
  uint8_t *v14; // [rsp+10h] [rbp-258h]
  uint8_t *v15; // [rsp+18h] [rbp-250h]
  _OWORD dest[7]; // [rsp+20h] [rbp-248h] BYREF
  __int128 v17; // [rsp+90h] [rbp-1D8h]
  _OWORD v18[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v20[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+220h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  memset(v18, 0, sizeof(v18));
  v17 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v13 = width;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ARGBToUVJRow_SSSE3(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v14 = dst_u;
  v15 = dst_v;
  v9 = 4 * v8;
  memcpy(dest, &src_ptr[v9], 4LL * v7);
  memcpy(v18, &src_ptr[src_stride_ptr + v9], 4LL * v7);
  if ( (v13 & 1) != 0 )
  {
    v10 = *((_DWORD *)&v17 + v7 + 3);
    *((_DWORD *)dest + v7) = *((_DWORD *)&v15 + v7 + 1);
    *((_DWORD *)v18 + v7) = v10;
  }
  ARGBToUVJRow_SSSE3((const uint8_t *)dest, 128, src, v20, 16);
  v11 = v8 >> 1;
  v12 = (v7 + 1) >> 1;
  memcpy(&v14[v11], src, v12);
  memcpy(&v15[v11], v20, v12);
}


// Address: 0x24f73d0 | Name: BGRAToUVRow_Any_SSSE3
void __fastcall BGRAToUVRow_Any_SSSE3(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  unsigned int v7; // r13d
  signed int v8; // ebx
  __int64 v9; // r12
  int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // r13d
  char v13; // [rsp+Ch] [rbp-25Ch]
  uint8_t *v14; // [rsp+10h] [rbp-258h]
  uint8_t *v15; // [rsp+18h] [rbp-250h]
  _OWORD dest[7]; // [rsp+20h] [rbp-248h] BYREF
  __int128 v17; // [rsp+90h] [rbp-1D8h]
  _OWORD v18[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v20[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+220h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  memset(v18, 0, sizeof(v18));
  v17 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v13 = width;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    BGRAToUVRow_SSSE3(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v14 = dst_u;
  v15 = dst_v;
  v9 = 4 * v8;
  memcpy(dest, &src_ptr[v9], 4LL * v7);
  memcpy(v18, &src_ptr[src_stride_ptr + v9], 4LL * v7);
  if ( (v13 & 1) != 0 )
  {
    v10 = *((_DWORD *)&v17 + v7 + 3);
    *((_DWORD *)dest + v7) = *((_DWORD *)&v15 + v7 + 1);
    *((_DWORD *)v18 + v7) = v10;
  }
  BGRAToUVRow_SSSE3((const uint8_t *)dest, 128, src, v20, 16);
  v11 = v8 >> 1;
  v12 = (v7 + 1) >> 1;
  memcpy(&v14[v11], src, v12);
  memcpy(&v15[v11], v20, v12);
}


// Address: 0x24f7590 | Name: ABGRToUVRow_Any_SSSE3
void __fastcall ABGRToUVRow_Any_SSSE3(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  unsigned int v7; // r13d
  signed int v8; // ebx
  __int64 v9; // r12
  int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // r13d
  char v13; // [rsp+Ch] [rbp-25Ch]
  uint8_t *v14; // [rsp+10h] [rbp-258h]
  uint8_t *v15; // [rsp+18h] [rbp-250h]
  _OWORD dest[7]; // [rsp+20h] [rbp-248h] BYREF
  __int128 v17; // [rsp+90h] [rbp-1D8h]
  _OWORD v18[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v20[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+220h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  memset(v18, 0, sizeof(v18));
  v17 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v13 = width;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    ABGRToUVRow_SSSE3(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v14 = dst_u;
  v15 = dst_v;
  v9 = 4 * v8;
  memcpy(dest, &src_ptr[v9], 4LL * v7);
  memcpy(v18, &src_ptr[src_stride_ptr + v9], 4LL * v7);
  if ( (v13 & 1) != 0 )
  {
    v10 = *((_DWORD *)&v17 + v7 + 3);
    *((_DWORD *)dest + v7) = *((_DWORD *)&v15 + v7 + 1);
    *((_DWORD *)v18 + v7) = v10;
  }
  ABGRToUVRow_SSSE3((const uint8_t *)dest, 128, src, v20, 16);
  v11 = v8 >> 1;
  v12 = (v7 + 1) >> 1;
  memcpy(&v14[v11], src, v12);
  memcpy(&v15[v11], v20, v12);
}


// Address: 0x24f7750 | Name: RGBAToUVRow_Any_SSSE3
void __fastcall RGBAToUVRow_Any_SSSE3(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  unsigned int v7; // r13d
  signed int v8; // ebx
  __int64 v9; // r12
  int v10; // ecx
  __int64 v11; // rbx
  unsigned int v12; // r13d
  char v13; // [rsp+Ch] [rbp-25Ch]
  uint8_t *v14; // [rsp+10h] [rbp-258h]
  uint8_t *v15; // [rsp+18h] [rbp-250h]
  _OWORD dest[7]; // [rsp+20h] [rbp-248h] BYREF
  __int128 v17; // [rsp+90h] [rbp-1D8h]
  _OWORD v18[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v20[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v21; // [rsp+220h] [rbp-48h]

  v21 = __readfsqword(0x28u);
  memset(v18, 0, sizeof(v18));
  v17 = 0;
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v13 = width;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    RGBAToUVRow_SSSE3(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v14 = dst_u;
  v15 = dst_v;
  v9 = 4 * v8;
  memcpy(dest, &src_ptr[v9], 4LL * v7);
  memcpy(v18, &src_ptr[src_stride_ptr + v9], 4LL * v7);
  if ( (v13 & 1) != 0 )
  {
    v10 = *((_DWORD *)&v17 + v7 + 3);
    *((_DWORD *)dest + v7) = *((_DWORD *)&v15 + v7 + 1);
    *((_DWORD *)v18 + v7) = v10;
  }
  RGBAToUVRow_SSSE3((const uint8_t *)dest, 128, src, v20, 16);
  v11 = v8 >> 1;
  v12 = (v7 + 1) >> 1;
  memcpy(&v14[v11], src, v12);
  memcpy(&v15[v11], v20, v12);
}


// Address: 0x24f7910 | Name: YUY2ToUVRow_Any_AVX2
void __fastcall YUY2ToUVRow_Any_AVX2(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  int v7; // ebx
  signed int v8; // r13d
  __int64 v9; // r15
  unsigned int v10; // ebx
  uint8_t *v11; // [rsp+10h] [rbp-258h]
  _OWORD dest[8]; // [rsp+20h] [rbp-248h] BYREF
  _OWORD v13[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v15[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v16; // [rsp+220h] [rbp-48h]

  v16 = __readfsqword(0x28u);
  memset(v13, 0, sizeof(v13));
  memset(dest, 0, sizeof(dest));
  v7 = width & 0x1F;
  v8 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    YUY2ToUVRow_AVX2(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v11 = dst_u;
  v9 = 2 * v8;
  v10 = (unsigned int)(v7 + 1) >> 1;
  memcpy(dest, &src_ptr[v9], 4 * v10);
  memcpy(v13, &src_ptr[src_stride_ptr + v9], 4 * v10);
  YUY2ToUVRow_AVX2((const uint8_t *)dest, 128, src, v15, 32);
  memcpy(&v11[v8 >> 1], src, v10);
  memcpy(&dst_v[v8 >> 1], v15, v10);
}


// Address: 0x24f7ab0 | Name: UYVYToUVRow_Any_AVX2
void __fastcall UYVYToUVRow_Any_AVX2(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  int v7; // ebx
  signed int v8; // r13d
  __int64 v9; // r15
  unsigned int v10; // ebx
  uint8_t *v11; // [rsp+10h] [rbp-258h]
  _OWORD dest[8]; // [rsp+20h] [rbp-248h] BYREF
  _OWORD v13[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v15[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v16; // [rsp+220h] [rbp-48h]

  v16 = __readfsqword(0x28u);
  memset(v13, 0, sizeof(v13));
  memset(dest, 0, sizeof(dest));
  v7 = width & 0x1F;
  v8 = width & 0xFFFFFFE0;
  if ( width >= 0 && (width & 0xFFFFFFE0) != 0 )
    UYVYToUVRow_AVX2(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v11 = dst_u;
  v9 = 2 * v8;
  v10 = (unsigned int)(v7 + 1) >> 1;
  memcpy(dest, &src_ptr[v9], 4 * v10);
  memcpy(v13, &src_ptr[src_stride_ptr + v9], 4 * v10);
  UYVYToUVRow_AVX2((const uint8_t *)dest, 128, src, v15, 32);
  memcpy(&v11[v8 >> 1], src, v10);
  memcpy(&dst_v[v8 >> 1], v15, v10);
}


// Address: 0x24f7c50 | Name: YUY2ToUVRow_Any_SSE2
void __fastcall YUY2ToUVRow_Any_SSE2(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  int v7; // ebx
  signed int v8; // r13d
  __int64 v9; // r15
  unsigned int v10; // ebx
  uint8_t *v11; // [rsp+10h] [rbp-258h]
  _OWORD dest[8]; // [rsp+20h] [rbp-248h] BYREF
  _OWORD v13[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v15[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v16; // [rsp+220h] [rbp-48h]

  v16 = __readfsqword(0x28u);
  memset(v13, 0, sizeof(v13));
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    YUY2ToUVRow_SSE2(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v11 = dst_u;
  v9 = 2 * v8;
  v10 = (unsigned int)(v7 + 1) >> 1;
  memcpy(dest, &src_ptr[v9], 4 * v10);
  memcpy(v13, &src_ptr[src_stride_ptr + v9], 4 * v10);
  YUY2ToUVRow_SSE2((const uint8_t *)dest, 128, src, v15, 16);
  memcpy(&v11[v8 >> 1], src, v10);
  memcpy(&dst_v[v8 >> 1], v15, v10);
}


// Address: 0x24f7df0 | Name: UYVYToUVRow_Any_SSE2
void __fastcall UYVYToUVRow_Any_SSE2(
        const uint8_t *src_ptr,
        int src_stride_ptr,
        uint8_t *dst_u,
        uint8_t *dst_v,
        int width)
{
  int v7; // ebx
  signed int v8; // r13d
  __int64 v9; // r15
  unsigned int v10; // ebx
  uint8_t *v11; // [rsp+10h] [rbp-258h]
  _OWORD dest[8]; // [rsp+20h] [rbp-248h] BYREF
  _OWORD v13[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  uint8_t src[128]; // [rsp+120h] [rbp-148h] BYREF
  uint8_t v15[128]; // [rsp+1A0h] [rbp-C8h] BYREF
  unsigned __int64 v16; // [rsp+220h] [rbp-48h]

  v16 = __readfsqword(0x28u);
  memset(v13, 0, sizeof(v13));
  memset(dest, 0, sizeof(dest));
  v7 = width & 0xF;
  v8 = width & 0xFFFFFFF0;
  if ( width >= 0 && (width & 0xFFFFFFF0) != 0 )
    UYVYToUVRow_SSE2(src_ptr, src_stride_ptr, dst_u, dst_v, v8);
  v11 = dst_u;
  v9 = 2 * v8;
  v10 = (unsigned int)(v7 + 1) >> 1;
  memcpy(dest, &src_ptr[v9], 4 * v10);
  memcpy(v13, &src_ptr[src_stride_ptr + v9], 4 * v10);
  UYVYToUVRow_SSE2((const uint8_t *)dest, 128, src, v15, 16);
  memcpy(&v11[v8 >> 1], src, v10);
  memcpy(&dst_v[v8 >> 1], v15, v10);
}


