// Address: 0x1eed160 | Name: _Z6rcSqrtf
float __fastcall rcSqrt(float a1, float x)
{
  return fsqrt(a1);
}


// Address: 0x1eed170 | Name: _ZN9rcContext3logE13rcLogCategoryPKcz
void rcContext::log(rcContext *this, const rcLogCategory category, const char *format, ...)
{
  int v3; // eax
  va_list va; // [rsp+0h] [rbp-2F8h] BYREF
  _BYTE v5[520]; // [rsp+D0h] [rbp-228h] BYREF
  unsigned __int64 v6; // [rsp+2D8h] [rbp-20h]

  v6 = __readfsqword(0x28u);
  if ( this->m_logEnabled )
  {
    va_start(va, format);
    v3 = __vsnprintf_chk(v5, 512, 1, 512, format, va);
    if ( v3 >= 512 )
    {
      v5[511] = 0;
      v3 = 511;
    }
    (*((void (__fastcall **)(rcContext *, _QWORD, _BYTE *, _QWORD))this->_vptr$rcContext + 3))(
      this,
      (unsigned int)category,
      v5,
      (unsigned int)v3);
  }
}


// Address: 0x1eed290 | Name: _Z18rcAllocHeightfieldv
rcHeightfield *__cdecl rcAllocHeightfield()
{
  rcHeightfield *result; // rax

  result = (rcHeightfield *)rcAlloc(0x48u, rcAllocHint::RC_ALLOC_PERM);
  *(_OWORD *)&result->pools = 0;
  *(_OWORD *)&result->cs = 0;
  *(_OWORD *)&result->bmin[2] = 0;
  *(_OWORD *)&result->width = 0;
  result->spanCount = 0;
  return result;
}


// Address: 0x1eed2c0 | Name: _ZN13rcHeightfieldC2Ev
void __fastcall rcHeightfield::rcHeightfield(rcHeightfield *this)
{
  *(_OWORD *)&this->pools = 0;
  *(_OWORD *)&this->cs = 0;
  *(_OWORD *)&this->bmin[2] = 0;
  *(_OWORD *)&this->width = 0;
  this->spanCount = 0;
}


// Address: 0x1eed2e0 | Name: _ZN13rcHeightfieldD2Ev
void __fastcall rcHeightfield::~rcHeightfield(rcHeightfield *this)
{
  rcSpanPool *pools; // rdi
  rcSpanPool *next; // rbx

  rcFree(this->spans);
  pools = this->pools;
  if ( pools )
  {
    do
    {
      next = pools->next;
      rcFree(pools);
      this->pools = next;
      pools = next;
    }
    while ( next );
  }
}


// Address: 0x1eed330 | Name: _Z17rcFreeHeightFieldP13rcHeightfield
void __fastcall rcFreeHeightField(rcHeightfield *hf)
{
  rcSpanPool *pools; // rdi
  rcSpanPool *next; // rbx

  if ( hf )
  {
    rcFree(hf->spans);
    pools = hf->pools;
    if ( pools )
    {
      do
      {
        next = pools->next;
        rcFree(pools);
        hf->pools = next;
        pools = next;
      }
      while ( next );
    }
    rcFree(hf);
  }
}


// Address: 0x1eed390 | Name: _Z25rcAllocCompactHeightfieldv
rcCompactHeightfield *__cdecl rcAllocCompactHeightfield()
{
  rcCompactHeightfield *result; // rax

  result = (rcCompactHeightfield *)rcAlloc(0x90u, rcAllocHint::RC_ALLOC_PERM);
  *((_OWORD *)result + 8) = 0;
  *((_OWORD *)result + 7) = 0;
  *((_OWORD *)result + 6) = 0;
  *((_OWORD *)result + 5) = 0;
  *((_OWORD *)result + 4) = 0;
  *((_OWORD *)result + 3) = 0;
  *((_OWORD *)result + 2) = 0;
  *((_OWORD *)result + 1) = 0;
  *(_OWORD *)result = 0;
  return result;
}


// Address: 0x1eed3d0 | Name: _Z24rcFreeCompactHeightfieldP20rcCompactHeightfield
void __fastcall rcFreeCompactHeightfield(rcCompactHeightfield *chf)
{
  void *v2; // rdi

  if ( chf )
  {
    rcFree(*((void **)chf + 8));
    rcFree(*((void **)chf + 9));
    rcFree(*((void **)chf + 10));
    rcFree(*((void **)chf + 11));
    rcFree(*((void **)chf + 12));
    rcFree(*((void **)chf + 13));
    v2 = (void *)*((_QWORD *)chf + 15);
    if ( v2 )
    {
      *((_QWORD *)chf + 16) = v2;
      operator delete(v2);
    }
    rcFree(chf);
  }
}


// Address: 0x1eed430 | Name: _Z26rcAllocHeightfieldLayerSetv
rcHeightfieldLayerSet *__cdecl rcAllocHeightfieldLayerSet()
{
  rcHeightfieldLayerSet *result; // rax

  result = (rcHeightfieldLayerSet *)rcAlloc(0x10u, rcAllocHint::RC_ALLOC_PERM);
  *result = 0;
  return result;
}


// Address: 0x1eed450 | Name: _Z25rcFreeHeightfieldLayerSetP21rcHeightfieldLayerSet
void __fastcall rcFreeHeightfieldLayerSet(rcHeightfieldLayerSet *lset)
{
  __int64 v1; // rbx
  __int64 v2; // r15

  if ( lset )
  {
    if ( lset->nlayers > 0 )
    {
      v1 = 0;
      v2 = 0;
      do
      {
        rcFree(lset->layers[v1].heights);
        rcFree(lset->layers[v1].areas);
        rcFree(lset->layers[v1].cons);
        ++v2;
        ++v1;
      }
      while ( v2 < lset->nlayers );
    }
    rcFree(lset->layers);
    rcFree(lset);
  }
}


// Address: 0x1eed4d0 | Name: _Z17rcAllocContourSetv
rcContourSet *__cdecl rcAllocContourSet()
{
  rcContourSet *result; // rax

  result = (rcContourSet *)rcAlloc(0x40u, rcAllocHint::RC_ALLOC_PERM);
  *(_OWORD *)&result->height = 0;
  *(_OWORD *)&result->bmax[2] = 0;
  *(_OWORD *)&result->bmin[1] = 0;
  *(_OWORD *)&result->conts = 0;
  return result;
}


// Address: 0x1eed500 | Name: _Z16rcFreeContourSetP12rcContourSet
void __fastcall rcFreeContourSet(rcContourSet *cset)
{
  __int64 v1; // rbx
  __int64 v2; // r15

  if ( cset )
  {
    if ( cset->nconts > 0 )
    {
      v1 = 0;
      v2 = 0;
      do
      {
        rcFree(cset->conts[v1].verts);
        rcFree(cset->conts[v1].rverts);
        ++v2;
        ++v1;
      }
      while ( v2 < cset->nconts );
    }
    rcFree(cset->conts);
    rcFree(cset);
  }
}


// Address: 0x1eed570 | Name: _Z15rcAllocPolyMeshv
rcPolyMesh *__cdecl rcAllocPolyMesh()
{
  rcPolyMesh *result; // rax

  result = (rcPolyMesh *)rcAlloc(0x70u, rcAllocHint::RC_ALLOC_PERM);
  *(_OWORD *)&result->cs = 0;
  *(_OWORD *)&result->bmin[2] = 0;
  *(_OWORD *)&result->maxpolys = 0;
  *(_OWORD *)&result->walls = 0;
  *(_OWORD *)&result->areas = 0;
  *(_OWORD *)&result->regs = 0;
  *(_OWORD *)&result->verts = 0;
  return result;
}


// Address: 0x1eed5a0 | Name: _Z14rcFreePolyMeshP10rcPolyMesh
void __fastcall rcFreePolyMesh(rcPolyMesh *pmesh)
{
  if ( pmesh )
  {
    rcFree(pmesh->verts);
    rcFree(pmesh->polys);
    rcFree(pmesh->regs);
    rcFree(pmesh->flags);
    rcFree(pmesh->areas);
    rcFree(pmesh->heights);
    rcFree(pmesh->walls);
    rcFree(pmesh);
  }
}


// Address: 0x1eed600 | Name: _Z21rcAllocPolyMeshDetailv
rcPolyMeshDetail *__cdecl rcAllocPolyMeshDetail()
{
  rcPolyMeshDetail *result; // rax

  result = (rcPolyMeshDetail *)rcAlloc(0x28u, rcAllocHint::RC_ALLOC_PERM);
  *(_OWORD *)&result->tris = 0;
  *(_OWORD *)&result->meshes = 0;
  *(_QWORD *)&result->ntris = 0;
  return result;
}


// Address: 0x1eed630 | Name: _Z20rcFreePolyMeshDetailP16rcPolyMeshDetail
void __fastcall rcFreePolyMeshDetail(rcPolyMeshDetail *dmesh)
{
  if ( dmesh )
  {
    rcFree(dmesh->meshes);
    rcFree(dmesh->verts);
    rcFree(dmesh->tris);
    rcFree(dmesh);
  }
}


// Address: 0x1eed710 | Name: _Z14rcCalcGridSizePKfS0_fPiS1_
void __fastcall rcCalcGridSize(const float *bmin, const float *bmax, float cs_0, int *w, int *h)
{
  *w = (int)(float)((float)((float)(*bmax - *bmin) / cs_0) + 0.5);
  *h = (int)(float)((float)((float)(bmax[2] - bmin[2]) / cs_0) + 0.5);
}


// Address: 0x1eed750 | Name: _Z19rcCreateHeightfieldP9rcContextR13rcHeightfieldiiPKfS4_ff
__int64 __fastcall rcCreateHeightfield(
        rcContext *ctx,
        rcHeightfield *hf,
        int width,
        int height,
        float *bmin,
        float *bmax,
        float cs_0,
        float ch_0)
{
  unsigned int v8; // ebp
  rcSpan **v9; // rax

  hf->width = width;
  hf->height = height;
  hf->bmin[0] = *bmin;
  hf->bmin[1] = bmin[1];
  hf->bmin[2] = bmin[2];
  hf->bmax[0] = *bmax;
  hf->bmax[1] = bmax[1];
  hf->bmax[2] = bmax[2];
  hf->cs = cs_0;
  hf->ch = ch_0;
  v8 = 0;
  v9 = (rcSpan **)rcAlloc(8 * width * (__int64)height, rcAllocHint::RC_ALLOC_PERM);
  hf->spans = v9;
  if ( v9 )
  {
    memset(v9, 0, 8 * hf->width * (__int64)hf->height);
    LOBYTE(v8) = 1;
  }
  return v8;
}


// Address: 0x1eed7e0 | Name: _Z23rcMarkWalkableTrianglesP9rcContextfPKfiPKiiPh
void __fastcall rcMarkWalkableTriangles(
        rcContext *ctx,
        const float walkableSlopeAngle,
        const float *verts,
        int nv,
        const int *tris,
        int nt,
        unsigned __int8 *areas)
{
  float v10; // xmm0_4
  int v11; // ecx
  __int64 v12; // rdx
  __m128 v13; // xmm4
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm6
  __m128 v17; // xmm5
  __m128 v18; // xmm4
  __m128 v19; // xmm7
  __m128 v20; // xmm6
  __m128 v21; // xmm2
  __m128 v22; // xmm6
  __m128 v23; // xmm6

  v10 = cosf((float)(walkableSlopeAngle / 180.0) * 3.1415927);
  if ( nt > 0 )
  {
    v11 = 0;
    v12 = 0;
    do
    {
      v13 = (__m128)*(unsigned __int64 *)&verts[3 * tris[v11]];
      v14 = _mm_sub_ps((__m128)*(unsigned __int64 *)&verts[3 * tris[v11 + 1]], v13);
      v15 = (__m128)LODWORD(verts[3 * tris[v11 + 1] + 2]);
      v16 = (__m128)LODWORD(verts[3 * tris[v11] + 2]);
      v15.m128_f32[0] = v15.m128_f32[0] - v16.m128_f32[0];
      v17 = (__m128)LODWORD(verts[3 * tris[v11 + 2]]);
      v17.m128_f32[0] = v17.m128_f32[0] - v13.m128_f32[0];
      v18 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
      v19 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&verts[3 * tris[v11 + 2] + 1],
              _mm_shuffle_ps(_mm_shuffle_ps(v16, v18, 0), v18, 226));
      v20 = _mm_mul_ps(v14, v19);
      v18.m128_f32[0] = (float)(v15.m128_f32[0] * v17.m128_f32[0])
                      - (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] * v14.m128_f32[0]);
      v21 = _mm_shuffle_ps(v14, v14, 229);
      v22 = _mm_sub_ps(
              v20,
              _mm_mul_ps(_mm_unpacklo_ps(v17, v19), _mm_shuffle_ps(_mm_shuffle_ps(v15, v21, 0), v21, 226)));
      v23 = _mm_mul_ps(v22, v22);
      if ( (float)((float)(1.0
                         / fsqrt(
                             (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0]
                                   + (float)(v18.m128_f32[0] * v18.m128_f32[0]))
                           + v23.m128_f32[0]))
                 * v18.m128_f32[0]) > v10 )
        areas[v12] = 63;
      ++v12;
      v11 += 3;
    }
    while ( nt != v12 );
  }
}


// Address: 0x1eed900 | Name: _Z26rcClearUnwalkableTrianglesP9rcContextfPKfiPKiiPh
void __fastcall rcClearUnwalkableTriangles(
        rcContext *ctx,
        const float walkableSlopeAngle,
        const float *verts,
        int a4,
        const int *tris,
        int nt,
        unsigned __int8 *areas)
{
  float v10; // xmm0_4
  int v11; // ecx
  __int64 v12; // rdx
  __m128 v13; // xmm4
  __m128 v14; // xmm2
  __m128 v15; // xmm3
  __m128 v16; // xmm6
  __m128 v17; // xmm5
  __m128 v18; // xmm4
  __m128 v19; // xmm7
  __m128 v20; // xmm6
  __m128 v21; // xmm2
  __m128 v22; // xmm6
  __m128 v23; // xmm6

  v10 = cosf((float)(walkableSlopeAngle / 180.0) * 3.1415927);
  if ( nt > 0 )
  {
    v11 = 0;
    v12 = 0;
    do
    {
      v13 = (__m128)*(unsigned __int64 *)&verts[3 * tris[v11]];
      v14 = _mm_sub_ps((__m128)*(unsigned __int64 *)&verts[3 * tris[v11 + 1]], v13);
      v15 = (__m128)LODWORD(verts[3 * tris[v11 + 1] + 2]);
      v16 = (__m128)LODWORD(verts[3 * tris[v11] + 2]);
      v15.m128_f32[0] = v15.m128_f32[0] - v16.m128_f32[0];
      v17 = (__m128)LODWORD(verts[3 * tris[v11 + 2]]);
      v17.m128_f32[0] = v17.m128_f32[0] - v13.m128_f32[0];
      v18 = (__m128)_mm_shuffle_epi32((__m128i)v13, 229);
      v19 = _mm_sub_ps(
              (__m128)*(unsigned __int64 *)&verts[3 * tris[v11 + 2] + 1],
              _mm_shuffle_ps(_mm_shuffle_ps(v16, v18, 0), v18, 226));
      v20 = _mm_mul_ps(v14, v19);
      v18.m128_f32[0] = (float)(v15.m128_f32[0] * v17.m128_f32[0])
                      - (float)(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] * v14.m128_f32[0]);
      v21 = _mm_shuffle_ps(v14, v14, 229);
      v22 = _mm_sub_ps(
              v20,
              _mm_mul_ps(_mm_unpacklo_ps(v17, v19), _mm_shuffle_ps(_mm_shuffle_ps(v15, v21, 0), v21, 226)));
      v23 = _mm_mul_ps(v22, v22);
      if ( v10 >= (float)((float)(1.0
                                / fsqrt(
                                    (float)(_mm_shuffle_ps(v23, v23, 229).m128_f32[0]
                                          + (float)(v18.m128_f32[0] * v18.m128_f32[0]))
                                  + v23.m128_f32[0]))
                        * v18.m128_f32[0]) )
        areas[v12] = 0;
      ++v12;
      v11 += 3;
    }
    while ( nt != v12 );
  }
}


// Address: 0x1eeda20 | Name: _Z25rcGetHeightFieldSpanCountP9rcContextR13rcHeightfield
int __fastcall rcGetHeightFieldSpanCount(rcContext *ctx, rcHeightfield *hf)
{
  __int64 height; // r11
  __int64 width; // r14
  __int64 v4; // r15
  int result; // eax
  __int64 v6; // rdi
  rcSpan **spans; // r12
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 i; // rbx
  __int64 j; // rbx
  rcSpan *k; // rcx

  height = (unsigned int)hf->height;
  if ( (int)height <= 0 )
    return 0;
  width = hf->width;
  v4 = 0;
  result = 0;
  do
  {
    if ( (int)width > 0 )
    {
      v6 = width * v4;
      spans = hf->spans;
      v8 = 0;
      if ( hf->width != 1 )
      {
        v9 = (unsigned int)hf->width - (unsigned __int64)(hf->width & 1);
        do
        {
          for ( i = (__int64)*(&spans[v8] + v6); i; i = *(_QWORD *)(i + 8) )
            result += *(_DWORD *)i > 0x3FFFFFFu;
          for ( j = (__int64)*(&spans[v6] + (v8 | 1)); j; j = *(_QWORD *)(j + 8) )
            result += *(_DWORD *)j > 0x3FFFFFFu;
          v8 += 2;
          v9 -= 2LL;
        }
        while ( v9 );
      }
      if ( (hf->width & 1) != 0 )
      {
        for ( k = (&spans[v6])[v8]; k; k = k->next )
          result += *(_DWORD *)k > 0x3FFFFFFu;
      }
    }
    ++v4;
  }
  while ( v4 != height );
  return result;
}


// Address: 0x1eedb20 | Name: _Z25rcBuildCompactHeightfieldP9rcContextiRK10rcIntArrayR13rcHeightfieldR20rcCompactHeightfield
bool __fastcall rcBuildCompactHeightfield(
        rcContext *ctx,
        const int walkableClimb,
        const rcIntArray *agentHeights,
        rcHeightfield *hf,
        rcCompactHeightfield *chf)
{
  __int64 width; // r13
  __int64 v8; // rdx
  int v9; // r14d
  __int64 v10; // rsi
  rcSpan **spans; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 i; // rbp
  __int64 j; // rbp
  rcSpan *k; // rcx
  float v17; // xmm0_4
  float v18; // eax
  void *v19; // rax
  void *v20; // rax
  void *v21; // rax
  void *v22; // rax
  void *v23; // rax
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // r15
  __int64 v27; // r13
  __int64 v28; // rdx
  rcHeightfield *v29; // r9
  __int64 v30; // r12
  unsigned int v31; // ebp
  int v32; // esi
  _DWORD *v33; // rax
  int v34; // ecx
  __int64 *v35; // rdx
  rcCompactHeightfield *v36; // rdi
  int v37; // ecx
  char v38; // r8
  __int64 v39; // rax
  int *m_data; // rax
  int v41; // ebp
  unsigned __int8 v42; // di
  unsigned int v43; // ebp
  __int64 v44; // rdx
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rax
  unsigned int v49; // r12d
  int v50; // r15d
  int v51; // r8d
  unsigned int v52; // r11d
  int v53; // edx
  int v54; // ebp
  __int64 v55; // rdi
  __int64 v56; // rdx
  unsigned int v57; // r9d
  unsigned __int64 v58; // rbp
  unsigned __int64 v59; // r13
  unsigned int v60; // edx
  int v61; // r14d
  __int64 v62; // r9
  unsigned int v63; // r12d
  __int64 v64; // r10
  int v65; // ebx
  int v66; // edi
  int v67; // esi
  unsigned __int64 v68; // rsi
  bool v69; // bl
  rcCompactHeightfield *v71; // [rsp+8h] [rbp-A0h]
  int v74; // [rsp+18h] [rbp-90h]
  __int64 height; // [rsp+20h] [rbp-88h]
  __int64 v76; // [rsp+28h] [rbp-80h]
  __int64 v77; // [rsp+28h] [rbp-80h]
  __int64 v78; // [rsp+30h] [rbp-78h]
  __int64 v79; // [rsp+30h] [rbp-78h]
  __int64 v81; // [rsp+40h] [rbp-68h]
  __int64 v82; // [rsp+48h] [rbp-60h]
  __int64 v83; // [rsp+50h] [rbp-58h]
  __int64 v84; // [rsp+58h] [rbp-50h]
  __int64 v85; // [rsp+60h] [rbp-48h]
  __int64 v86; // [rsp+68h] [rbp-40h]
  unsigned __int64 v87; // [rsp+70h] [rbp-38h]

  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 5))(ctx, 3);
  width = (unsigned int)hf->width;
  height = hf->height;
  v71 = chf;
  if ( height <= 0 )
  {
    v9 = 0;
  }
  else
  {
    v8 = 0;
    v9 = 0;
    do
    {
      if ( (int)width > 0 )
      {
        v10 = (int)width * v8;
        spans = hf->spans;
        v12 = 0;
        if ( (_DWORD)width != 1 )
        {
          v13 = width - (width & 1);
          do
          {
            for ( i = (__int64)*(&spans[v12] + v10); i; i = *(_QWORD *)(i + 8) )
              v9 += *(_DWORD *)i > 0x3FFFFFFu;
            for ( j = (__int64)*(&spans[v10] + (v12 | 1)); j; j = *(_QWORD *)(j + 8) )
              v9 += *(_DWORD *)j > 0x3FFFFFFu;
            v12 += 2;
            v13 -= 2;
          }
          while ( v13 );
        }
        chf = v71;
        if ( (width & 1) != 0 )
        {
          for ( k = (&spans[v10])[v12]; k; k = k->next )
            v9 += *(_DWORD *)k > 0x3FFFFFFu;
        }
      }
      ++v8;
    }
    while ( v8 != hf->height );
  }
  v83 = (unsigned int)hf->height;
  if ( (unsigned int)agentHeights->m_impl.m_size )
    v17 = (float)*(int *)((char *)agentHeights->m_impl.m_data
                        + (((agentHeights->m_impl.m_size << 32) - 0x100000000LL) >> 30));
  else
    v17 = 0.0;
  *(_DWORD *)chf = width;
  *((_DWORD *)chf + 1) = height;
  *((_DWORD *)chf + 2) = v9;
  *((_DWORD *)chf + 4) = walkableClimb;
  *((_WORD *)chf + 13) = 0;
  *((_DWORD *)chf + 28) = 0;
  *((_DWORD *)chf + 7) = LODWORD(hf->bmin[0]);
  *((_DWORD *)chf + 8) = LODWORD(hf->bmin[1]);
  *((_DWORD *)chf + 9) = LODWORD(hf->bmin[2]);
  *((_DWORD *)chf + 10) = LODWORD(hf->bmax[0]);
  v18 = hf->bmax[1];
  *((float *)chf + 11) = v18;
  *((_DWORD *)chf + 12) = LODWORD(hf->bmax[2]);
  *((float *)chf + 11) = v18 + (float)(v17 * hf->ch);
  *((_DWORD *)chf + 13) = LODWORD(hf->cs);
  *((_DWORD *)chf + 14) = LODWORD(hf->ch);
  v82 = (int)width;
  v19 = rcAlloc(8 * (int)width * height, rcAllocHint::RC_ALLOC_PERM);
  *((_QWORD *)chf + 8) = v19;
  if ( v19 )
  {
    memset(v19, 0, 8 * (int)width * height);
    v20 = rcAlloc(8LL * v9, rcAllocHint::RC_ALLOC_PERM);
    *((_QWORD *)chf + 9) = v20;
    if ( v20 )
    {
      memset(v20, 0, 8LL * v9);
      v21 = rcAlloc(v9, rcAllocHint::RC_ALLOC_PERM);
      *((_QWORD *)chf + 11) = v21;
      if ( v21 )
      {
        memset(v21, 0, v9);
        v22 = rcAlloc(v9, rcAllocHint::RC_ALLOC_PERM);
        *((_QWORD *)chf + 12) = v22;
        if ( v22 )
        {
          memset(v22, 0, v9);
          v23 = rcAlloc(v9, rcAllocHint::RC_ALLOC_PERM);
          *((_QWORD *)chf + 13) = v23;
          if ( v23 )
          {
            v24 = 0;
            memset(v23, 0, v9);
            if ( (int)height <= 0 )
            {
              v69 = 1;
            }
            else
            {
              v25 = 0;
              v85 = width;
              do
              {
                v76 = v25;
                if ( (int)width > 0 )
                {
                  v78 = v82 * v25;
                  v26 = 0;
                  do
                  {
                    v27 = v26 + v78;
                    v28 = *((_QWORD *)&hf->spans[v26] + v78);
                    if ( v28 )
                    {
                      v29 = hf;
                      v30 = *((_QWORD *)chf + 8);
                      v31 = v24 & 0xFFFFFF;
                      *(_DWORD *)(v30 + 8 * v27) = v24 & 0xFFFFFF;
                      *(_WORD *)(v30 + 8 * v27 + 4) = *(_WORD *)v28 & 0x1FFF;
                      do
                      {
                        if ( *(_DWORD *)v28 <= 0x3FFFFFFu )
                        {
                          v35 = (__int64 *)(v28 + 8);
                        }
                        else
                        {
                          v32 = (*(_DWORD *)v28 >> 13) & 0x1FFF;
                          v33 = *(_DWORD **)(v28 + 8);
                          if ( v33 )
                            v34 = *v33 & 0x1FFF;
                          else
                            v34 = 0xFFFF;
                          v36 = v71;
                          v37 = v34 - v32;
                          if ( v37 >= 256 )
                            v37 = 255;
                          v38 = 0;
                          if ( v37 < 0 )
                            LOBYTE(v37) = 0;
                          v39 = *((_QWORD *)v71 + 9);
                          *(_WORD *)(v39 + 8LL * v24) = v32;
                          *(_BYTE *)(v39 + 8LL * v24 + 7) = v37;
                          *(_BYTE *)(*((_QWORD *)v71 + 11) + v24) = *(_DWORD *)v28 >> 26;
                          if ( SLODWORD(agentHeights->m_impl.m_size) > 0 )
                          {
                            m_data = agentHeights->m_impl.m_data;
                            v41 = *m_data;
                            if ( *m_data <= (unsigned __int8)v37 )
                            {
                              v42 = 1;
                              do
                              {
                                v38 = v41;
                                if ( SLODWORD(agentHeights->m_impl.m_size) <= v42 )
                                  break;
                                v41 = m_data[v42++];
                              }
                              while ( v41 <= (unsigned __int8)v37 );
                            }
                            else
                            {
                              v38 = 0;
                            }
                            v36 = v71;
                          }
                          v35 = (__int64 *)(v28 + 8);
                          *(_BYTE *)(*((_QWORD *)v36 + 12) + v24++) = v38;
                          v31 = *(_DWORD *)(v30 + 8 * v27) + 0x1000000;
                          *(_DWORD *)(v30 + 8 * v27) = v31;
                        }
                        v28 = *v35;
                      }
                      while ( v28 );
                      v43 = HIBYTE(v31);
                      if ( *((_DWORD *)v71 + 28) > v43 )
                        v43 = *((_DWORD *)v71 + 28);
                      *((_DWORD *)v71 + 28) = v43;
                      chf = v71;
                      hf = v29;
                    }
                    ++v26;
                    width = v85;
                  }
                  while ( v26 != v85 );
                }
                v25 = v76 + 1;
              }
              while ( v76 + 1 != v83 );
              v81 = 0;
              v74 = 0;
              do
              {
                if ( (int)width > 0 )
                {
                  v86 = v82 * v81;
                  v44 = 0;
                  do
                  {
                    v84 = v44;
                    v45 = *(unsigned int *)(*((_QWORD *)chf + 8) + 8 * (v44 + v86));
                    v46 = v45 >> 24;
                    if ( HIBYTE(*(_DWORD *)(*((_QWORD *)chf + 8) + 8 * (v44 + v86))) )
                    {
                      v47 = v45 & 0xFFFFFF;
                      v87 = v47 + v46;
                      do
                      {
                        v79 = *((_QWORD *)chf + 9);
                        v48 = 0;
                        v77 = v47;
                        do
                        {
                          v49 = *(_DWORD *)(v79 + 8 * v47 + 4);
                          v50 = (63 << (6 * v48)) ^ 0xFFFFFF;
                          v51 = (63 << (6 * v48)) | v50 & v49;
                          v52 = v49 & 0xFF000000;
                          *(_DWORD *)(v79 + 8 * v47 + 4) = v49 & 0xFF000000 | v51 & 0xFFFFFF;
                          v53 = v81 + dword_587430[v48];
                          if ( v53 < (int)height )
                          {
                            v54 = v84 + dword_587420[v48];
                            if ( v54 < (int)width && (v54 | v53) >= 0 )
                            {
                              v55 = *((_QWORD *)v71 + 8);
                              v56 = v54 + (int)width * v53;
                              v57 = *(_DWORD *)(v55 + 8 * v56);
                              v58 = (unsigned __int64)v57 >> 24;
                              if ( (_DWORD)v58 )
                              {
                                v59 = v58 + (v57 & 0xFFFFFF);
                                v60 = *(unsigned __int16 *)(v55 + 8 * v56 + 4);
                                v61 = *(unsigned __int16 *)(v79 + 8 * v47);
                                v62 = v57 & 0xFFFFFF;
                                v63 = v61 + HIBYTE(v49);
                                v64 = 0;
                                do
                                {
                                  v65 = *(unsigned __int16 *)(*((_QWORD *)v71 + 9) + 8 * v62 + 8 * v64);
                                  v66 = v61 - v65;
                                  if ( v61 - v65 < 1 )
                                    v66 = *(unsigned __int16 *)(*((_QWORD *)v71 + 9) + 8 * v62 + 8 * v64) - v61;
                                  if ( v66 <= walkableClimb )
                                  {
                                    if ( (unsigned int)v64 < 0x3F )
                                    {
                                      *(_DWORD *)(v79 + 8 * v77 + 4) = v52
                                                                     | (v50 & v51
                                                                      | ((v64 & 0x3F) << (6 * (unsigned __int8)v48)))
                                                                     & 0xFFFFFF;
                                      break;
                                    }
                                    v67 = v74;
                                    if ( v74 < (int)v64 )
                                      v67 = v64;
                                    v74 = v67;
                                  }
                                  else
                                  {
                                    if ( (unsigned __int16)v65 >= (unsigned __int16)v61 && v63 >= v60 )
                                    {
                                      *(_BYTE *)(*((_QWORD *)v71 + 13) + v77) |= 1 << v48;
                                      break;
                                    }
                                    v60 = v65 + *(unsigned __int8 *)(*((_QWORD *)v71 + 9) + 8 * v62 + 4 + 8 * v64 + 3);
                                  }
                                  v68 = v62 + v64++ + 1;
                                }
                                while ( v68 < v59 );
                              }
                            }
                          }
                          ++v48;
                          width = v85;
                          v47 = v77;
                        }
                        while ( v48 != 4 );
                        v47 = v77 + 1;
                        chf = v71;
                      }
                      while ( v77 + 1 < v87 );
                    }
                    v44 = v84 + 1;
                  }
                  while ( v84 + 1 != width );
                }
                ++v81;
              }
              while ( v81 != v83 );
              v69 = 1;
              if ( v74 > 62 )
                rcContext::log(
                  ctx,
                  rcLogCategory::RC_LOG_ERROR,
                  "rcBuildCompactHeightfield: Heightfield has too many layers %d (max: %d)",
                  v74,
                  62);
            }
          }
          else
          {
            v69 = 0;
            rcContext::log(
              ctx,
              rcLogCategory::RC_LOG_ERROR,
              "rcBuildCompactHeightfield: Out of memory 'chf.walls' (%d)",
              v9);
          }
        }
        else
        {
          v69 = 0;
          rcContext::log(
            ctx,
            rcLogCategory::RC_LOG_ERROR,
            "rcBuildCompactHeightfield: Out of memory 'chf.heightIds' (%d)",
            v9);
        }
      }
      else
      {
        v69 = 0;
        rcContext::log(
          ctx,
          rcLogCategory::RC_LOG_ERROR,
          "rcBuildCompactHeightfield: Out of memory 'chf.areas' (%d)",
          v9);
      }
    }
    else
    {
      v69 = 0;
      rcContext::log(ctx, rcLogCategory::RC_LOG_ERROR, "rcBuildCompactHeightfield: Out of memory 'chf.spans' (%d)", v9);
    }
  }
  else
  {
    v69 = 0;
    rcContext::log(
      ctx,
      rcLogCategory::RC_LOG_ERROR,
      "rcBuildCompactHeightfield: Out of memory 'chf.cells' (%d)",
      height * width);
  }
  if ( ctx->m_timerEnabled )
    (*((void (__fastcall **)(rcContext *, __int64))ctx->_vptr$rcContext + 6))(ctx, 3);
  return v69;
}


// Address: 0x1eee330 | Name: _GLOBAL__sub_I_Recast.cpp
void __cdecl GLOBAL__sub_I_Recast_cpp()
{
  qword_2AB7308 = (__int64)boost::system::generic_category();
  qword_2AB7310 = (__int64)boost::system::generic_category();
  qword_2AB7318 = (__int64)boost::system::system_category();
}


