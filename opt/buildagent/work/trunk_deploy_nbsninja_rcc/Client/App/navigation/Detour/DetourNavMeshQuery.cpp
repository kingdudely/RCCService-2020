// Address: 0x1ee0f80 | Name: _ZN13dtQueryFilterC2Ev
void __fastcall dtQueryFilter::dtQueryFilter(dtQueryFilter *this)
{
  this->m_agentWidth = (float)((float)dword_28690F8 + (float)dword_28690F8) + 0.5;
  this->m_agentHeight = dword_2869108;
  this->m_agentCanJump = 1;
  *(_DWORD *)&this->m_includeFlags = 0xFFFF;
  this->m_excludeJumpLinks_dep = 0;
  *(RBX::Vector4 *)this->m_areaCost = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[4] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[8] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[12] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[16] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[20] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[24] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[28] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[32] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[36] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[40] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[44] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[48] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[52] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[56] = stru_3E5460;
  *(RBX::Vector4 *)&this->m_areaCost[60] = stru_3E5460;
}


// Address: 0x1ee1020 | Name: _Z19dtAllocNavMeshQueryv
dtNavMeshQuery *__cdecl dtAllocNavMeshQuery()
{
  dtNavMeshQuery *v0; // r14
  dtNavMeshQuery *v1; // rax
  dtNavMeshQuery *v2; // rbx

  v0 = 0;
  v1 = (dtNavMeshQuery *)dtAlloc(0x150u, dtAllocHint::DT_ALLOC_PERM);
  if ( v1 )
  {
    v2 = v1;
    dtNavMeshQuery::dtNavMeshQuery(v1);
    return v2;
  }
  return v0;
}


// Address: 0x1ee1060 | Name: _Z18dtFreeNavMeshQueryP14dtNavMeshQuery
void __fastcall dtFreeNavMeshQuery(dtNavMeshQuery *navmesh)
{
  void *v2; // rdi
  _QWORD *v3; // r15
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  char *v6; // rdi
  unsigned __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  char *v11; // r15
  __int64 v12; // r12
  __int64 v13; // rax
  _QWORD *v14; // r15
  __int64 v15; // rbx
  _QWORD *v16; // rdi
  char *v17; // rdi
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // rbx
  char *v22; // r15
  __int64 v23; // r12
  __int64 v24; // rax

  if ( navmesh )
  {
    v2 = (void *)*((_QWORD *)navmesh + 39);
    if ( v2 )
    {
      *((_QWORD *)navmesh + 40) = v2;
      operator delete(v2);
    }
    v3 = (_QWORD *)*((_QWORD *)navmesh + 38);
    if ( v3 )
    {
      if ( *((_QWORD *)navmesh + 35) )
      {
        v4 = *((_QWORD *)navmesh + 34);
        v5 = (_QWORD *)v3[v4];
        do
        {
          v3[v4] = *v5;
          operator delete(v5);
          --*((_QWORD *)navmesh + 35);
          v5 = (_QWORD *)v3[v4];
        }
        while ( v5 );
        v3 = (_QWORD *)*((_QWORD *)navmesh + 38);
      }
      operator delete(v3);
      *(_OWORD *)((char *)navmesh + 296) = 0;
    }
    v6 = (char *)*((_QWORD *)navmesh + 27);
    if ( v6 )
    {
      v7 = *((_QWORD *)navmesh + 29);
      if ( v7 <= 8 )
        v7 = 8;
      v8 = *((_QWORD *)navmesh + 28);
      v9 = 8 - (v7 & 7);
      if ( (v7 & 7) == 0 )
        v9 = v7 & 7;
      v10 = v7 + v9;
      do
      {
        v11 = *(char **)&v6[v8 - 16];
        v12 = *(_QWORD *)&v6[v8 - 8];
        if ( v6 == &v6[v8 - 16] )
          goto LABEL_20;
        v13 = v8 - 16;
        do
          v13 -= v10;
        while ( v13 );
        if ( v6 )
LABEL_20:
          operator delete[](v6);
        v8 = v12;
        v6 = v11;
      }
      while ( v11 );
      *((_QWORD *)navmesh + 27) = 0;
    }
    v14 = (_QWORD *)*((_QWORD *)navmesh + 25);
    if ( v14 )
    {
      if ( *((_QWORD *)navmesh + 22) )
      {
        v15 = *((_QWORD *)navmesh + 21);
        v16 = (_QWORD *)v14[v15];
        do
        {
          v14[v15] = *v16;
          operator delete(v16);
          --*((_QWORD *)navmesh + 22);
          v16 = (_QWORD *)v14[v15];
        }
        while ( v16 );
        v14 = (_QWORD *)*((_QWORD *)navmesh + 25);
      }
      operator delete(v14);
      *((_OWORD *)navmesh + 12) = 0;
    }
    v17 = (char *)*((_QWORD *)navmesh + 14);
    if ( v17 )
    {
      v18 = *((_QWORD *)navmesh + 16);
      if ( v18 <= 8 )
        v18 = 8;
      v19 = *((_QWORD *)navmesh + 15);
      v20 = 8 - (v18 & 7);
      if ( (v18 & 7) == 0 )
        v20 = v18 & 7;
      v21 = v18 + v20;
      do
      {
        v22 = *(char **)&v17[v19 - 16];
        v23 = *(_QWORD *)&v17[v19 - 8];
        if ( v17 == &v17[v19 - 16] )
          goto LABEL_39;
        v24 = v19 - 16;
        do
          v24 -= v21;
        while ( v24 );
        if ( v17 )
LABEL_39:
          operator delete[](v17);
        v19 = v23;
        v17 = v22;
      }
      while ( v22 );
      *((_QWORD *)navmesh + 14) = 0;
    }
    dtFree(navmesh);
  }
}


// Address: 0x1ee1270 | Name: _ZN14dtNavMeshQueryC2Ev
void __fastcall dtNavMeshQuery::dtNavMeshQuery(dtNavMeshQuery *this)
{
  *(_QWORD *)this = 0;
  dtTilePolyRef::dtTilePolyRef((dtTilePolyRef *)this + 2);
  dtTilePolyRef::dtTilePolyRef((dtTilePolyRef *)this + 3);
  dtNodePool::dtNodePool((dtNodePool *)this + 1);
  dtNodePool::dtNodePool((dtNodePool *)this + 2);
  *(_OWORD *)((char *)this + 312) = 0;
  *((_QWORD *)this + 41) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
}


// Address: 0x1ee13e0 | Name: _ZN14dtNavMeshQuery4initEPK9dtNavMesh
dtStatus __fastcall dtNavMeshQuery::init(dtNavMeshQuery *this, const dtNavMesh *nav)
{
  *(_QWORD *)this = nav;
  dtNodePool::clear((dtNodePool *)this + 1);
  dtNodePool::clear((dtNodePool *)this + 2);
  *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
  return 0x40000000;
}


// Address: 0x1ee1420 | Name: _ZNK14dtNavMeshQuery15findRandomPointEPK13dtQueryFilterPFfvEP13dtTilePolyRefPf
dtStatus __fastcall dtNavMeshQuery::findRandomPoint(
        const dtNavMeshQuery *this,
        const dtQueryFilter *filter,
        float (*frand)(void),
        dtTilePolyRef *randomRef,
        float *randomPt)
{
  __int64 v5; // rbp
  dtStatus result; // eax
  _QWORD *v8; // r15
  __m128 v9; // xmm1
  const dtMeshTile_0 *v10; // r14
  const dtMeshTile_0 **v11; // rbx
  const dtMeshTile_0 **i; // r13
  const dtMeshTile_0 *v13; // rbp
  dtMeshHeader *header; // rdx
  __m128 v15; // xmm0
  __int64 v16; // r15
  dtPoly *polys; // rbx
  const dtQueryFilter *v18; // rdx
  float *verts; // rax
  __int64 v20; // rdx
  __m128 v21; // xmm0
  int m_includeFlags; // ecx
  unsigned __int16 flags; // ax
  unsigned __int64 vertCount; // r8
  float v25; // xmm5_4
  float *v26; // rcx
  __m128 v27; // xmm0
  __int64 v28; // rsi
  __m128 v29; // xmm0
  __int64 v30; // rdi
  __int64 v31; // rbp
  __m128 v32; // xmm2
  bool v33; // cf
  dtPoly *v34; // r15
  float *v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  _BOOL8 v38; // rcx
  __int64 v39; // rsi
  char *v40; // rdi
  unsigned __int64 v41; // rdx
  __int64 v42; // rsi
  __int64 v43; // rbp
  __int64 v44; // rbp
  __int64 v45; // rcx
  __int64 v46; // rdx
  float v47; // xmm0_4
  float v48; // eax
  float *v49; // rdx
  float sa; // [rsp+Ch] [rbp-FCh]
  float s; // [rsp+Ch] [rbp-FCh]
  float sb; // [rsp+Ch] [rbp-FCh]
  float height; // [rsp+10h] [rbp-F8h] BYREF
  float v54; // [rsp+14h] [rbp-F4h]
  dtPoly *v55; // [rsp+18h] [rbp-F0h]
  const dtQueryFilter *v56; // [rsp+20h] [rbp-E8h]
  dtTilePolyRef ref; // [rsp+28h] [rbp-E0h] BYREF
  float out[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  float *v59; // [rsp+48h] [rbp-C0h]
  dtTilePolyRef *v60; // [rsp+50h] [rbp-B8h]
  dtNavMeshQuery *v61; // [rsp+58h] [rbp-B0h]
  dtTilePolyRef v62; // [rsp+60h] [rbp-A8h] BYREF
  char v63; // [rsp+80h] [rbp-88h] BYREF
  dtTilePolyRef v64; // [rsp+B0h] [rbp-58h] BYREF
  float v65[18]; // [rsp+C0h] [rbp-48h] BYREF

  v5 = *(_QWORD *)this;
  result = 0x80000000;
  if ( *(_QWORD *)(*(_QWORD *)this + 112LL) )
  {
    v56 = filter;
    v8 = *(_QWORD **)(*(_QWORD *)(v5 + 136) + 8LL * *(_QWORD *)(v5 + 104));
    if ( !v8 )
      return 0x80000000;
    v61 = this;
    v59 = randomPt;
    v60 = randomRef;
    v9.m128_u64[0] = 0;
    v10 = 0;
    do
    {
      v11 = (const dtMeshTile_0 **)v8[3];
      for ( i = (const dtMeshTile_0 **)v8[4]; i != v11; ++v11 )
      {
        v13 = *v11;
        if ( *v11 )
        {
          if ( v13->header )
          {
            sa = v9.m128_f32[0] + 1.0;
            v9.m128_u64[0] = COERCE_UNSIGNED_INT(v9.m128_f32[0] + 1.0);
            if ( (float)(frand() * sa) <= 1.0 )
              v10 = v13;
          }
        }
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 );
    result = 0x80000000;
    if ( v10 )
    {
      dtTilePolyRef::dtTilePolyRef(&ref, 0, 0);
      dtTilePolyRef::dtTilePolyRef(&v64, v10, 0);
      header = v10->header;
      result = 0x80000000;
      if ( v10->header->polyCount > 0 )
      {
        v15.m128_u64[0] = 0;
        s = 0.0;
        v16 = 0;
        v55 = 0;
        do
        {
          polys = v10->polys;
          if ( polys[v16].areaAndtype <= 0x3Fu )
          {
            dtTilePolyRef::dtTilePolyRef(&v62, v64.tile, v16);
            v18 = v56;
            if ( polys[v16].areaAndtype != 65 )
              goto LABEL_23;
            if ( v56->m_agentCanJump )
            {
              if ( !v56->m_excludeJumpLinks_dep )
                goto LABEL_23;
              verts = v10->verts;
              v15.m128_u64[0] = LODWORD(verts[3 * polys[v16].verts[1] + 1]);
              if ( v15.m128_f32[0] <= verts[3 * polys[v16].verts[0] + 1] )
              {
                v20 = 3LL * polys[v16].verts[1];
                v21 = _mm_sub_ps(
                        _mm_unpacklo_ps((__m128)LODWORD(verts[v20]), (__m128)LODWORD(verts[v20 + 2])),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(verts[3 * polys[v16].verts[0]]),
                          (__m128)LODWORD(verts[3 * polys[v16].verts[0] + 2])));
                v15 = _mm_mul_ps(v21, v21);
                v9.m128_u64[0] = _mm_shuffle_ps(v15, v15, 229).m128_u64[0];
                v9.m128_f32[0] = v9.m128_f32[0] + v15.m128_f32[0];
                v18 = v56;
                if ( v9.m128_f32[0] <= 9.0 )
                {
LABEL_23:
                  m_includeFlags = v18->m_includeFlags;
                  flags = polys[v16].flags;
                  if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
                    && (flags & v18->m_excludeFlags) == 0
                    && v18->m_agentHeight <= polys[v16].maxAgentHeight )
                  {
                    vertCount = polys[v16].vertCount;
                    v25 = 0.0;
                    if ( vertCount >= 3 )
                    {
                      v26 = v10->verts;
                      v27 = (__m128)LODWORD(v26[3 * polys[v16].verts[0]]);
                      LOWORD(v28) = polys[v16].verts[1];
                      v9 = _mm_unpacklo_ps((__m128)LODWORD(v26[3 * polys[v16].verts[0] + 2]), v27);
                      v29 = _mm_unpacklo_ps(v27, (__m128)LODWORD(v26[3 * polys[v16].verts[0] + 2]));
                      v25 = 0.0;
                      v30 = 6;
                      do
                      {
                        v31 = 3LL * (unsigned __int16)v28;
                        v28 = *((unsigned __int16 *)&polys[v16].firstLink.ptr + v30);
                        v32 = _mm_mul_ps(
                                _mm_sub_ps(
                                  _mm_unpacklo_ps((__m128)LODWORD(v26[3 * v28]), (__m128)LODWORD(v26[3 * v28 + 2])),
                                  v29),
                                _mm_sub_ps(
                                  _mm_unpacklo_ps((__m128)LODWORD(v26[v31 + 2]), (__m128)LODWORD(v26[v31])),
                                  v9));
                        v25 = v25 + (float)(v32.m128_f32[0] - _mm_shuffle_ps(v32, v32, 229).m128_f32[0]);
                        v33 = v30 - 3 < vertCount;
                        ++v30;
                      }
                      while ( v33 );
                    }
                    v54 = v25;
                    v15.m128_u64[0] = LODWORD(s);
                    s = s + v25;
                    v15.m128_f32[0] = ((float (__fastcall *)(float, double))frand)(s, *(double *)v9.m128_u64) * s;
                    v9.m128_u64[0] = LODWORD(v54);
                    if ( v54 >= v15.m128_f32[0] )
                    {
                      v55 = &polys[v16];
                      ref = v62;
                    }
                  }
                }
              }
            }
            header = v10->header;
          }
          ++v16;
        }
        while ( v16 < header->polyCount );
        v34 = v55;
        result = 0x80000000;
        if ( v55 )
        {
          v35 = v10->verts;
          v36 = 3LL * v55->verts[0];
          *(float *)&v62.tile = v35[3 * v55->verts[0]];
          *((float *)&v62.tile + 1) = v35[v36 + 1];
          *((float *)&v62 + 2) = v35[v36 + 2];
          v37 = v55->vertCount;
          if ( v37 >= 2 )
          {
            v38 = (v37 & 1) == 0;
            if ( (_BYTE)v37 == 2 )
            {
              v39 = 1;
            }
            else
            {
              v40 = &v63;
              v41 = v37 - 1 - v38;
              v42 = 0;
              do
              {
                v43 = 3LL * v34->verts[v42 + 1];
                *((float *)v40 - 5) = v35[3 * v34->verts[v42 + 1]];
                *((float *)v40 - 4) = v35[v43 + 1];
                *((float *)v40 - 3) = v35[v43 + 2];
                v44 = 3LL * v34->verts[v42 + 2];
                *((float *)v40 - 2) = v35[3 * v34->verts[v42 + 2]];
                *((float *)v40 - 1) = v35[v44 + 1];
                *(float *)v40 = v35[v44 + 2];
                v42 += 2;
                v40 += 24;
              }
              while ( v41 != v42 );
              v39 = v42 + 1;
              if ( !v38 )
                goto LABEL_40;
            }
            v45 = 3LL * v34->verts[v39];
            v46 = 3 * v39;
            *((float *)&v62.tile + v46) = v35[3 * v34->verts[v39]];
            *((float *)&v62.tile + v46 + 1) = v35[v45 + 1];
            *((float *)&v62 + v46 + 2) = v35[v45 + 2];
          }
LABEL_40:
          sb = ((float (__fastcall *)(double, double))frand)(*(double *)v15.m128_u64, *(double *)v9.m128_u64);
          v47 = frand();
          dtRandomPointInConvexPoly((const float *)&v62, v34->vertCount, v65, sb, v47, out);
          height = 0.0;
          result = dtNavMeshQuery::getPolyHeight(v61, &ref, out, &height);
          if ( (result & 0x80000000) == 0 )
          {
            v48 = height;
            v49 = v59;
            *v59 = out[0];
            v49[1] = v48;
            v49[2] = out[2];
            *v60 = ref;
            return 0x40000000;
          }
        }
      }
    }
  }
  return result;
}


// Address: 0x1ee18e0 | Name: _ZNK14dtNavMeshQuery13getPolyHeightERK13dtTilePolyRefPKfPf
dtStatus __fastcall dtNavMeshQuery::getPolyHeight(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *ref,
        const float *pos,
        float *height)
{
  signed int TileAndPolyByRef; // eax
  dtStatus v7; // esi
  dtPoly *v8; // rax
  float *verts; // rcx
  float v10; // xmm3_4
  float v11; // xmm0_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm4_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  dtMeshTile_0 *v18; // rdi
  dtPolyDetail *detailMeshes; // rcx
  __int64 v20; // rdx
  unsigned __int8 *p_triCount; // r14
  unsigned int i; // r15d
  unsigned __int8 *detailTris; // rcx
  __int64 v24; // rbx
  int vertCount; // ebp
  __int64 v26; // rdx
  const float *v27; // rsi
  int v28; // edx
  const float *v29; // rdx
  int v30; // ecx
  const float *v31; // rcx
  dtMeshTile_0 *v33; // [rsp+8h] [rbp-50h] BYREF
  dtPoly *v34; // [rsp+10h] [rbp-48h] BYREF
  float h; // [rsp+1Ch] [rbp-3Ch] BYREF
  float *v36; // [rsp+20h] [rbp-38h]

  v33 = 0;
  v34 = 0;
  TileAndPolyByRef = dtNavMesh::getTileAndPolyByRef(
                       *(const dtNavMesh **)this,
                       ref,
                       (const dtMeshTile_0 **)&v33,
                       (const dtPoly **)&v34);
  v7 = -2147483640;
  if ( TileAndPolyByRef >= 0 )
  {
    v8 = v34;
    if ( (v34->areaAndtype & 0xC0) == 0x40 )
    {
      v7 = 0x40000000;
      if ( height )
      {
        verts = v33->verts;
        v10 = pos[2];
        v11 = verts[3 * v34->verts[0]] - *pos;
        v12 = verts[3 * v34->verts[0] + 2] - v10;
        v13 = fsqrt((float)(v12 * v12) + (float)(v11 * v11));
        v14 = verts[3 * v34->verts[1] + 2];
        v15 = verts[3 * v34->verts[1]] - *pos;
        v16 = v13 / (float)(fsqrt((float)((float)(v14 - v10) * (float)(v14 - v10)) + (float)(v15 * v15)) + v13);
        v17 = verts[3 * v34->verts[0] + 1];
        *height = (float)((float)(verts[3 * v34->verts[1] + 1] - v17) * v16) + v17;
      }
    }
    else
    {
      v18 = v33;
      detailMeshes = v33->detailMeshes;
      v20 = -2576980377LL * (unsigned int)((unsigned __int64)((char *)v34 - (char *)v33->polys) >> 3);
      if ( detailMeshes[-858993459 * (unsigned int)((unsigned __int64)((char *)v34 - (char *)v33->polys) >> 3)].triCount )
      {
        v36 = height;
        p_triCount = &detailMeshes[(unsigned __int64)v20 / 3].triCount;
        for ( i = 1; ; ++i )
        {
          detailTris = v18->detailTris;
          v24 = 4 * (i + *(_DWORD *)(p_triCount - 5)) - 4;
          vertCount = v8->vertCount;
          v26 = detailTris[v24];
          v27 = (unsigned __int8)v26 >= (unsigned __int8)vertCount
              ? &v18->detailVerts[(unsigned int)(3 * (*(_DWORD *)(p_triCount - 9) + v26 - vertCount))]
              : &v18->verts[3 * v8->verts[v26]];
          v28 = detailTris[v24 + 1];
          v29 = (unsigned __int8)v28 >= (unsigned __int8)vertCount
              ? &v18->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v28 - vertCount)]
              : &v18->verts[3 * v8->verts[detailTris[v24 + 1]]];
          v30 = detailTris[v24 + 2];
          v31 = (unsigned __int8)v30 >= (unsigned __int8)vertCount
              ? &v18->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v30 - vertCount)]
              : &v18->verts[3 * v8->verts[v30]];
          if ( dtClosestHeightPointTriangle(pos, v27, v29, v31, &h) )
            break;
          if ( i >= *p_triCount )
            return -2147483640;
          v18 = v33;
          v8 = v34;
        }
        if ( v36 )
          *v36 = h;
        return 0x40000000;
      }
    }
  }
  return v7;
}


// Address: 0x1ee1b30 | Name: _ZNK14dtNavMeshQuery27findRandomPointAroundCircleERK13dtTilePolyRefPKffPK13dtQueryFilterPFfvEPS0_Pf
__int64 __fastcall dtNavMeshQuery::findRandomPointAroundCircle(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *startRef,
        float *centerPos,
        const float maxRadius,
        const dtQueryFilter *filter,
        double (*frand)(void),
        dtTilePolyRef *randomRef,
        float *randomPt)
{
  unsigned int v8; // ebx
  float *v14; // rcx
  __m128 v15; // xmm0
  __m128 v16; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  dtMeshTile *v19; // rsi
  __int64 v20; // rdx
  dtNode *Node; // rax
  float *v22; // rdx
  dtNode **v23; // rcx
  __int64 v24; // rbp
  std::vector<dtNode *> *v25; // rbx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rsi
  float v30; // xmm0_4
  _QWORD *v31; // rdi
  _QWORD *v32; // rbp
  _QWORD *v33; // rax
  char *v34; // r10
  char *v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rsi
  __int64 v38; // rsi
  __int64 v39; // rdi
  float v40; // xmm0_4
  __int64 v41; // rbp
  __int64 v42; // r8
  float v43; // xmm0_4
  __int64 v44; // rcx
  signed __int64 v45; // r9
  __int64 v46; // rcx
  __int64 v47; // r9
  _QWORD *v48; // rdx
  _QWORD *v49; // rdi
  __int64 v50; // rdi
  __int64 v51; // rax
  dtNode *v52; // r15
  unsigned __int64 vertCount; // rcx
  float v54; // xmm5_4
  float *verts; // rdx
  __m128 v56; // xmm0
  __int64 v57; // rsi
  __m128 v58; // xmm1
  __m128 v59; // xmm0
  __int64 v60; // rdi
  __int64 v61; // rbx
  __m128 v62; // xmm2
  bool v63; // cf
  dtLink *ptr; // r13
  const dtNavMesh *v65; // rdi
  float *v66; // rcx
  __m128 v67; // xmm0
  __m128 v68; // xmm0
  int v69; // edx
  unsigned __int16 v70; // cx
  dtNode *v71; // rax
  char v72; // cl
  float v73; // xmm0_4
  float v74; // xmm1_4
  float v75; // xmm2_4
  float v76; // xmm0_4
  dtNode **v77; // rcx
  __int64 v78; // rbp
  std::vector<dtNode *> *v79; // rax
  __int64 v80; // rcx
  __int64 v81; // rsi
  unsigned __int64 v82; // rsi
  dtNode **v83; // rdx
  unsigned __int64 v84; // rdi
  std::vector<dtNode *> *v85; // rbp
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rsi
  float v90; // xmm0_4
  _QWORD *v91; // rdi
  _QWORD *v92; // rbp
  _QWORD *v93; // rax
  __int64 v94; // rsi
  __int64 v95; // rsi
  dtNode **v96; // rdi
  dtNode **v97; // rbp
  dtPoly *v98; // r14
  float *v99; // rax
  __int64 v100; // rcx
  unsigned __int64 v101; // rdx
  _BOOL8 v102; // rcx
  __int64 v103; // rsi
  char *v104; // rdi
  unsigned __int64 v105; // rdx
  __int64 v106; // rsi
  __int64 v107; // rbp
  __int64 v108; // rbp
  __int64 v109; // rcx
  __int64 v110; // rdx
  double v111; // xmm0_8
  dtStatus PolyHeight; // eax
  float v113; // eax
  float sa; // [rsp+Ch] [rbp-16Ch]
  float sb; // [rsp+Ch] [rbp-16Ch]
  dtTilePolyRef to; // [rsp+10h] [rbp-168h] BYREF
  float v119; // [rsp+20h] [rbp-158h]
  float left; // [rsp+24h] [rbp-154h] BYREF
  float v121; // [rsp+28h] [rbp-150h]
  float v122; // [rsp+2Ch] [rbp-14Ch]
  dtNode *v123; // [rsp+30h] [rbp-148h]
  dtPoly *fromPoly; // [rsp+38h] [rbp-140h] BYREF
  int v125; // [rsp+44h] [rbp-134h]
  std::vector<dtNode *> *v126; // [rsp+48h] [rbp-130h]
  dtMeshTile_0 *fromTile; // [rsp+50h] [rbp-128h] BYREF
  dtMeshTile_0 *v128; // [rsp+58h] [rbp-120h]
  dtPoly *v129; // [rsp+60h] [rbp-118h]
  float *v130; // [rsp+68h] [rbp-110h]
  dtPoly *toPoly; // [rsp+70h] [rbp-108h] BYREF
  dtMeshTile_0 *toTile; // [rsp+78h] [rbp-100h] BYREF
  dtTilePolyRef v133; // [rsp+80h] [rbp-F8h] BYREF
  dtPoly *poly; // [rsp+90h] [rbp-E8h] BYREF
  dtMeshTile_0 *tile; // [rsp+98h] [rbp-E0h] BYREF
  dtTilePolyRef ref; // [rsp+A0h] [rbp-D8h] BYREF
  float right[3]; // [rsp+BCh] [rbp-BCh] BYREF
  dtTilePolyRef *v138; // [rsp+C8h] [rbp-B0h]
  dtNodePool *v139; // [rsp+D0h] [rbp-A8h]
  float (*v140)(void); // [rsp+D8h] [rbp-A0h]
  dtPoly *v141; // [rsp+E0h] [rbp-98h] BYREF
  dtMeshTile_0 *v142; // [rsp+E8h] [rbp-90h] BYREF
  dtNode *v143; // [rsp+F0h] [rbp-88h] BYREF
  float v144; // [rsp+FCh] [rbp-7Ch] BYREF
  dtNode *__x[2]; // [rsp+100h] [rbp-78h] BYREF
  char v146; // [rsp+120h] [rbp-58h] BYREF
  dtTilePolyRef v147; // 0:kr00_16.16

  v8 = -2147483640;
  if ( !startRef->tile )
  {
    v130 = centerPos;
    if ( dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, startRef) )
    {
      tile = 0;
      poly = 0;
      dtNavMesh::getTileAndPolyByRefUnsafe(
        *(const dtNavMesh **)this,
        startRef,
        (const dtMeshTile_0 **)&tile,
        (const dtPoly **)&poly);
      if ( poly->areaAndtype != 65
        || (v8 = -2147483640, filter->m_agentCanJump)
        && (!filter->m_excludeJumpLinks_dep
         || (v14 = tile->verts, v14[3 * poly->verts[1] + 1] <= v14[3 * poly->verts[0] + 1])
         && (v15 = _mm_sub_ps(
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v14[3 * poly->verts[1]]),
                       (__m128)LODWORD(v14[3 * poly->verts[1] + 2])),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(v14[3 * poly->verts[0]]),
                       (__m128)LODWORD(v14[3 * poly->verts[0] + 2]))),
             v16 = _mm_mul_ps(v15, v15),
             (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]) <= 9.0)) )
      {
        m_includeFlags = filter->m_includeFlags;
        flags = poly->flags;
        v8 = -2147483640;
        if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
          && (flags & filter->m_excludeFlags) == 0
          && filter->m_agentHeight <= poly->maxAgentHeight )
        {
          dtNodePool::clear((dtNodePool *)this + 1);
          v126 = (const dtNavMeshQuery *)((char *)this + 312);
          *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
          v19 = startRef->tile;
          v20 = *((_QWORD *)startRef + 1);
          v139 = (dtNodePool *)((char *)this + 104);
          v147.tile = v19;
          *((_DWORD *)&v147 + 2) = v20;
          Node = dtNodePool::getOrCreateNode((dtNodePool *)this + 1, v147, 0);
          v22 = v130;
          Node->pos[0] = *v130;
          Node->pos[1] = v22[1];
          Node->pos[2] = v22[2];
          Node->parent = 0;
          *(_QWORD *)&Node->cost = 0;
          Node->id = *startRef;
          *((_BYTE *)Node + 56) = *((_BYTE *)Node + 56) & 0xE3 | 4;
          __x[0] = Node;
          v23 = (dtNode **)*((_QWORD *)this + 40);
          if ( v23 == *((dtNode ***)this + 41) )
          {
            v25 = v126;
            std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(v126, __x);
            v24 = *((_QWORD *)this + 40);
          }
          else
          {
            *v23 = Node;
            v24 = *((_QWORD *)this + 40) + 8LL;
            *((_QWORD *)this + 40) = v24;
            v25 = v126;
          }
          v26 = *(_QWORD *)v25;
          v27 = v24 - *(_QWORD *)v25;
          if ( v27 >= 9 )
          {
            v28 = (__int64)(((((unsigned __int64)v27 >> 3) - 2) >> 63) + ((unsigned __int64)v27 >> 3) - 2) >> 1;
            v29 = *(_QWORD *)(v24 - 8);
            v30 = *(float *)(v29 + 32);
            if ( *(float *)(*(_QWORD *)(v26 + 8 * v28) + 32LL) > v30 )
            {
              v31 = (_QWORD *)(v26 + 8 * v28);
              v32 = (_QWORD *)(v24 - 8);
              do
              {
                v33 = v32;
                v32 = v31;
                *v33 = *v31;
                if ( !v28 )
                  break;
                v28 = (__int64)(((unsigned __int64)(v28 - 1) >> 63) + v28 - 1) >> 1;
                v31 = (_QWORD *)(v26 + 8 * v28);
              }
              while ( *(float *)(*v31 + 32LL) > v30 );
              *v32 = v29;
            }
          }
          dtTilePolyRef::dtTilePolyRef(&v133, 0, 0);
          v34 = (char *)*((_QWORD *)this + 39);
          v35 = (char *)*((_QWORD *)this + 40);
          v8 = 0x80000000;
          if ( v34 != v35 )
          {
            sa = maxRadius * maxRadius;
            v119 = 0.0;
            v125 = 0x40000000;
            v128 = 0;
            v129 = 0;
            v138 = randomRef;
            v140 = (float (*)(void))frand;
            while ( 1 )
            {
              v36 = v35 - v34;
              if ( v35 - v34 >= 9 )
              {
                v37 = *(_QWORD *)v34;
                *(_QWORD *)v34 = *((_QWORD *)v35 - 1);
                *((_QWORD *)v35 - 1) = v37;
                if ( v36 != 16 )
                {
                  v38 = (__int64)(v34 + 8);
                  if ( v36 < 25 )
                  {
                    v41 = 1;
                  }
                  else
                  {
                    v39 = *((_QWORD *)v34 + 2);
                    v40 = *(float *)(*((_QWORD *)v34 + 1) + 32LL);
                    if ( v40 > *(float *)(v39 + 32) )
                      v38 = (__int64)(v34 + 16);
                    v41 = (v40 > *(float *)(v39 + 32)) + 1LL;
                  }
                  v42 = *(_QWORD *)v34;
                  v43 = *(float *)(*(_QWORD *)v34 + 32LL);
                  if ( *(float *)(*(_QWORD *)v38 + 32LL) <= v43 )
                  {
                    v44 = v36 >> 3;
                    v45 = v44 + ((unsigned __int64)(v44 - 3) >> 63) - 3;
                    v46 = v44 - 1;
                    v47 = v45 >> 1;
                    v48 = v34;
                    do
                    {
                      v49 = v48;
                      v48 = (_QWORD *)v38;
                      *v49 = *(_QWORD *)v38;
                      if ( v47 < v41 )
                        break;
                      v50 = v41 + v41 + 1;
                      v38 = (__int64)&v34[16 * v41 + 8];
                      if ( v41 + v41 + 2 < v46
                        && *(float *)(*(_QWORD *)&v34[16 * v41 + 8] + 32LL) > *(float *)(*(_QWORD *)&v34[16 * v41 + 16]
                                                                                       + 32LL) )
                      {
                        v38 = (__int64)&v34[16 * v41 + 16];
                        v50 = v41 + v41 + 2;
                      }
                      v41 = v50;
                    }
                    while ( *(float *)(*(_QWORD *)v38 + 32LL) <= v43 );
                    *v48 = v42;
                  }
                }
              }
              v51 = *((_QWORD *)this + 40);
              v52 = *(dtNode **)(v51 - 8);
              *((_QWORD *)this + 40) = v51 - 8;
              *((_BYTE *)v52 + 56) = *((_BYTE *)v52 + 56) & 0xF3 | 8;
              *(dtTilePolyRef *)__x = v52->id;
              fromTile = 0;
              fromPoly = 0;
              dtNavMesh::getTileAndPolyByRefUnsafe(
                *(const dtNavMesh **)this,
                (const dtTilePolyRef *)__x,
                (const dtMeshTile_0 **)&fromTile,
                (const dtPoly **)&fromPoly);
              if ( fromPoly->areaAndtype <= 0x3Fu )
              {
                vertCount = fromPoly->vertCount;
                v54 = 0.0;
                if ( vertCount >= 3 )
                {
                  verts = fromTile->verts;
                  v56 = (__m128)LODWORD(verts[3 * fromPoly->verts[0]]);
                  LOWORD(v57) = fromPoly->verts[1];
                  v58 = _mm_unpacklo_ps((__m128)LODWORD(verts[3 * fromPoly->verts[0] + 2]), v56);
                  v59 = _mm_unpacklo_ps(v56, (__m128)LODWORD(verts[3 * fromPoly->verts[0] + 2]));
                  v54 = 0.0;
                  v60 = 6;
                  do
                  {
                    v61 = 3LL * (unsigned __int16)v57;
                    v57 = *((unsigned __int16 *)&fromPoly->firstLink.ptr + v60);
                    v62 = _mm_mul_ps(
                            _mm_sub_ps(
                              _mm_unpacklo_ps((__m128)LODWORD(verts[3 * v57]), (__m128)LODWORD(verts[3 * v57 + 2])),
                              v59),
                            _mm_sub_ps(
                              _mm_unpacklo_ps((__m128)LODWORD(verts[v61 + 2]), (__m128)LODWORD(verts[v61])),
                              v58));
                    v54 = v54 + (float)(v62.m128_f32[0] - _mm_shuffle_ps(v62, v62, 229).m128_f32[0]);
                    v63 = v60 - 3 < vertCount;
                    ++v60;
                  }
                  while ( v63 );
                }
                *(float *)&v123 = v54;
                v119 = v119 + v54;
                if ( v54 >= (float)((float)frand() * v119) )
                {
                  v128 = fromTile;
                  v129 = fromPoly;
                  v133 = *(dtTilePolyRef *)__x;
                }
              }
              dtTilePolyRef::dtTilePolyRef(&ref, 0, 0);
              v142 = 0;
              v141 = 0;
              if ( v52->parent )
                ref = v52->parent->id;
              if ( ref.tile )
                dtNavMesh::getTileAndPolyByRefUnsafe(
                  *(const dtNavMesh **)this,
                  &ref,
                  (const dtMeshTile_0 **)&v142,
                  (const dtPoly **)&v141);
              ptr = fromPoly->firstLink.ptr;
              if ( fromPoly->firstLink.ptr )
                break;
LABEL_99:
              v34 = (char *)*((_QWORD *)this + 39);
              v35 = (char *)*((_QWORD *)this + 40);
              frand = (double (*)(void))v140;
              if ( v34 == v35 )
              {
                v98 = v129;
                v8 = 0x80000000;
                if ( !v129 )
                  return v8;
                v99 = v128->verts;
                v100 = 3LL * v129->verts[0];
                *(float *)__x = v99[3 * v129->verts[0]];
                *((float *)__x + 1) = v99[v100 + 1];
                *(float *)&__x[1] = v99[v100 + 2];
                v101 = v129->vertCount;
                if ( v101 < 2 )
                  goto LABEL_108;
                v102 = (v101 & 1) == 0;
                if ( (_BYTE)v101 == 2 )
                {
                  v103 = 1;
                }
                else
                {
                  v104 = &v146;
                  v105 = v101 - 1 - v102;
                  v106 = 0;
                  do
                  {
                    v107 = 3LL * v98->verts[v106 + 1];
                    *((float *)v104 - 5) = v99[3 * v98->verts[v106 + 1]];
                    *((float *)v104 - 4) = v99[v107 + 1];
                    *((float *)v104 - 3) = v99[v107 + 2];
                    v108 = 3LL * v98->verts[v106 + 2];
                    *((float *)v104 - 2) = v99[3 * v98->verts[v106 + 2]];
                    *((float *)v104 - 1) = v99[v108 + 1];
                    *(float *)v104 = v99[v108 + 2];
                    v106 += 2;
                    v104 += 24;
                  }
                  while ( v105 != v106 );
                  v103 = v106 + 1;
                  if ( !v102 )
                    goto LABEL_108;
                }
                v109 = 3LL * v98->verts[v103];
                v110 = 3 * v103;
                *((float *)__x + v110) = v99[3 * v98->verts[v103]];
                *((float *)__x + v110 + 1) = v99[v109 + 1];
                *((float *)&__x[1] + v110) = v99[v109 + 2];
LABEL_108:
                sb = frand();
                v111 = frand();
                dtRandomPointInConvexPoly(
                  (const float *)__x,
                  v98->vertCount,
                  (float *)&ref,
                  sb,
                  *(float *)&v111,
                  (float *)&to);
                left = 0.0;
                PolyHeight = dtNavMeshQuery::getPolyHeight(this, &v133, (const float *)&to, &left);
                if ( v125 < 0 )
                {
                  return PolyHeight;
                }
                else
                {
                  v113 = left;
                  *((float *)&to.tile + 1) = left;
                  *randomPt = *(float *)&to.tile;
                  randomPt[1] = v113;
                  randomPt[2] = *((float *)&to + 2);
                  *v138 = v133;
                  return 0x40000000;
                }
              }
            }
            while ( 1 )
            {
              while ( 1 )
              {
                to = ptr->ref;
                if ( to.tile && (to.tile != ref.tile || *((_DWORD *)&to + 2) != *((_DWORD *)&ref + 2)) )
                {
                  toTile = 0;
                  toPoly = 0;
                  v65 = *(const dtNavMesh **)this;
                  dtNavMesh::getTileAndPolyByRefUnsafe(
                    *(const dtNavMesh **)this,
                    &to,
                    (const dtMeshTile_0 **)&toTile,
                    (const dtPoly **)&toPoly);
                  if ( toPoly->areaAndtype != 65
                    || filter->m_agentCanJump
                    && (!filter->m_excludeJumpLinks_dep
                     || (v66 = toTile->verts, v66[3 * toPoly->verts[1] + 1] <= v66[3 * toPoly->verts[0] + 1])
                     && (v67 = _mm_sub_ps(
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(v66[3 * toPoly->verts[1]]),
                                   (__m128)LODWORD(v66[3 * toPoly->verts[1] + 2])),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(v66[3 * toPoly->verts[0]]),
                                   (__m128)LODWORD(v66[3 * toPoly->verts[0] + 2]))),
                         v68 = _mm_mul_ps(v67, v67),
                         (float)(_mm_shuffle_ps(v68, v68, 229).m128_f32[0] + v68.m128_f32[0]) <= 9.0)) )
                  {
                    v69 = filter->m_includeFlags;
                    v70 = toPoly->flags;
                    if ( (v69 == 0xFFFF || (v70 & (unsigned __int16)v69) != 0)
                      && (v70 & filter->m_excludeFlags) == 0
                      && filter->m_agentHeight <= toPoly->maxAgentHeight )
                    {
                      break;
                    }
                  }
                }
LABEL_50:
                ptr = ptr->next.ptr;
                if ( !ptr )
                  goto LABEL_99;
              }
              v123 = v52;
              if ( dtNavMeshQuery::getPortalPoints(
                     (const dtNavMeshQuery *)v65,
                     (const dtTilePolyRef *)__x,
                     fromPoly,
                     fromTile,
                     &to,
                     toPoly,
                     toTile,
                     &left,
                     right) )
              {
                if ( dtDistancePtSegSqr2D(v130, &left, right, &v144) <= sa )
                {
                  v71 = dtNodePool::getOrCreateNode(v139, to, 0);
                  v52 = v123;
                  if ( v71 )
                  {
                    v72 = *((_BYTE *)v71 + 56);
                    if ( (v72 & 8) == 0 )
                    {
                      if ( (v72 & 0x1C) != 0 )
                      {
                        v73 = v71->pos[0];
                        v74 = v71->pos[1];
                        v75 = v71->pos[2];
                      }
                      else
                      {
                        v73 = (float)((float)(right[0] - left) * 0.5) + left;
                        v71->pos[0] = v73;
                        v74 = (float)((float)(right[1] - v121) * 0.5) + v121;
                        v71->pos[1] = v74;
                        v75 = (float)((float)(right[2] - v122) * 0.5) + v122;
                        v71->pos[2] = v75;
                      }
                      v76 = fsqrt(
                              (float)((float)(v75 - v52->pos[2]) * (float)(v75 - v52->pos[2]))
                            + (float)((float)((float)(v74 - v52->pos[1]) * (float)(v74 - v52->pos[1]))
                                    + (float)((float)(v73 - v52->pos[0]) * (float)(v73 - v52->pos[0]))))
                          + v52->total;
                      if ( (v72 & 4) != 0 )
                      {
                        if ( v76 < v71->total )
                        {
                          v71->id = to;
                          *((_BYTE *)v71 + 56) = v72 & 0xF7;
                          v71->parent = v52;
                          v71->total = v76;
                          v80 = *((_QWORD *)this + 39);
                          v81 = *((_QWORD *)this + 40) - v80;
                          if ( v81 )
                          {
                            v82 = v81 >> 3;
                            v83 = (dtNode **)*((_QWORD *)this + 39);
                            v84 = 0;
                            while ( *v83 != v71 )
                            {
                              ++v84;
                              ++v83;
                              if ( v84 >= v82 )
                                goto LABEL_50;
                            }
                            v94 = (__int64)v83 - v80 + 8;
                            if ( v94 >= 9 )
                            {
                              v95 = (__int64)(((((unsigned __int64)v94 >> 3) - 2) >> 63)
                                            + ((unsigned __int64)v94 >> 3)
                                            - 2) >> 1;
                              if ( *(float *)(*(_QWORD *)(v80 + 8 * v95) + 32LL) > v76 )
                              {
                                v96 = (dtNode **)(v80 + 8 * v95);
                                do
                                {
                                  v97 = v83;
                                  v83 = v96;
                                  *v97 = *v96;
                                  if ( !v95 )
                                    break;
                                  v95 = (__int64)(((unsigned __int64)(v95 - 1) >> 63) + v95 - 1) >> 1;
                                  v96 = (dtNode **)(v80 + 8 * v95);
                                }
                                while ( (*v96)->total > v76 );
                                *v83 = v71;
                              }
                            }
                          }
                        }
                      }
                      else
                      {
                        v71->id = to;
                        v71->parent = v52;
                        v71->total = v76;
                        *((_BYTE *)v71 + 56) = v72 & 0xE3 | 4;
                        v143 = v71;
                        v77 = (dtNode **)*((_QWORD *)this + 40);
                        if ( v77 == *((dtNode ***)this + 41) )
                        {
                          v85 = v126;
                          std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(v126, &v143);
                          v79 = v85;
                          v78 = *((_QWORD *)this + 40);
                        }
                        else
                        {
                          *v77 = v71;
                          v78 = *((_QWORD *)this + 40) + 8LL;
                          *((_QWORD *)this + 40) = v78;
                          v79 = v126;
                        }
                        v86 = *(_QWORD *)v79;
                        v87 = v78 - *(_QWORD *)v79;
                        if ( v87 >= 9 )
                        {
                          v88 = (__int64)(((((unsigned __int64)v87 >> 3) - 2) >> 63) + ((unsigned __int64)v87 >> 3) - 2) >> 1;
                          v89 = *(_QWORD *)(v78 - 8);
                          v90 = *(float *)(v89 + 32);
                          if ( *(float *)(*(_QWORD *)(v86 + 8 * v88) + 32LL) > v90 )
                          {
                            v91 = (_QWORD *)(v86 + 8 * v88);
                            v92 = (_QWORD *)(v78 - 8);
                            do
                            {
                              v93 = v92;
                              v92 = v91;
                              *v93 = *v91;
                              if ( !v88 )
                                break;
                              v88 = (__int64)(((unsigned __int64)(v88 - 1) >> 63) + v88 - 1) >> 1;
                              v91 = (_QWORD *)(v86 + 8 * v88);
                            }
                            while ( *(float *)(*v91 + 32LL) > v90 );
                            *v92 = v89;
                          }
                        }
                      }
                    }
                    goto LABEL_50;
                  }
                  v125 |= 0x20u;
                  ptr = ptr->next.ptr;
                  if ( !ptr )
                    goto LABEL_99;
                }
                else
                {
                  v52 = v123;
                  ptr = ptr->next.ptr;
                  if ( !ptr )
                    goto LABEL_99;
                }
              }
              else
              {
                v52 = v123;
                ptr = ptr->next.ptr;
                if ( !ptr )
                  goto LABEL_99;
              }
            }
          }
        }
      }
    }
  }
  return v8;
}


// Address: 0x1ee27e0 | Name: _ZNK14dtNavMeshQuery15getPortalPointsERK13dtTilePolyRefPK6dtPolyPK10dtMeshTileS2_S5_S8_PfS9_
dtStatus __fastcall dtNavMeshQuery::getPortalPoints(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *from,
        const dtPoly *fromPoly,
        const dtMeshTile *fromTile,
        const dtTilePolyRef *to,
        const dtPoly *toPoly,
        const dtMeshTile *toTile,
        float *left,
        float *right)
{
  dtLink *ptr; // r12
  dtStatus result; // eax
  dtMeshTile *tile; // rdi
  dtLink *v12; // rbx
  int v13; // ebp
  dtLink *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rax
  float *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  unsigned __int8 bmin; // di
  unsigned __int8 bmax; // bl
  float v23; // xmm1_4
  float v24; // xmm0_4
  float *verts; // rcx
  __int64 v26; // rax
  __int64 edge; // rax
  __int64 v28; // rax

  ptr = fromPoly->firstLink.ptr;
  result = -2147483640;
  if ( fromPoly->firstLink.ptr )
  {
    tile = to->tile;
    v12 = fromPoly->firstLink.ptr;
    while ( 1 )
    {
      if ( v12->ref.tile == tile )
      {
        v13 = *((_DWORD *)&v12->ref + 2);
        if ( v13 == *((_DWORD *)to + 2) )
          break;
      }
      v12 = v12->next.ptr;
      if ( !v12 )
        return result;
    }
    if ( (fromPoly->areaAndtype & 0xC0) == 0x40 )
    {
      while ( ptr->ref.tile != tile || *((_DWORD *)&ptr->ref + 2) != v13 )
      {
        ptr = ptr->next.ptr;
        if ( !ptr )
          return result;
      }
      verts = fromTile->verts;
      v26 = fromPoly->verts[ptr->edge];
LABEL_24:
      v28 = 3 * v26;
      *left = verts[v28];
      left[1] = verts[v28 + 1];
      left[2] = verts[v28 + 2];
      *right = verts[v28];
      right[1] = verts[v28 + 1];
      right[2] = verts[v28 + 2];
      return 0x40000000;
    }
    if ( (toPoly->areaAndtype & 0xC0) == 0x40 )
    {
      v14 = toPoly->firstLink.ptr;
      if ( toPoly->firstLink.ptr )
      {
        while ( v14->ref.tile != from->tile || *((_DWORD *)&v14->ref + 2) != *((_DWORD *)from + 2) )
        {
          v14 = v14->next.ptr;
          if ( !v14 )
            return result;
        }
        edge = v14->edge;
        verts = toTile->verts;
        v26 = toPoly->verts[edge];
        goto LABEL_24;
      }
    }
    else
    {
      v15 = v12->edge;
      v16 = fromPoly->verts[v15];
      v17 = fromPoly->verts[(unsigned __int16)(v15 + 1) % fromPoly->vertCount];
      v18 = fromTile->verts;
      v19 = 3 * v16;
      *left = v18[3 * v16];
      left[1] = v18[3 * v16 + 1];
      left[2] = v18[3 * v16 + 2];
      v20 = 3 * v17;
      *right = v18[3 * v17];
      right[1] = v18[3 * v17 + 1];
      right[2] = v18[3 * v17 + 2];
      result = 0x40000000;
      if ( v12->side != 0xFF )
      {
        bmin = v12->bmin;
        bmax = v12->bmax;
        if ( bmin || bmax != 0xFF )
        {
          v23 = (float)bmin * 0.0039215689;
          v24 = (float)bmax * 0.0039215689;
          *left = (float)((float)(v18[v20] - v18[v19]) * v23) + v18[v19];
          left[1] = (float)((float)(v18[v20 + 1] - v18[v19 + 1]) * v23) + v18[v19 + 1];
          left[2] = (float)((float)(v18[v20 + 2] - v18[v19 + 2]) * v23) + v18[v19 + 2];
          *right = (float)((float)(v18[v20] - v18[v19]) * v24) + v18[v19];
          right[1] = (float)((float)(v18[v20 + 1] - v18[v19 + 1]) * v24) + v18[v19 + 1];
          right[2] = (float)((float)(v18[v20 + 2] - v18[v19 + 2]) * v24) + v18[v19 + 2];
        }
      }
    }
  }
  return result;
}


// Address: 0x1ee2a50 | Name: _ZNK14dtNavMeshQuery18closestPointOnPolyERK13dtTilePolyRefPKfPfPb
dtStatus __fastcall dtNavMeshQuery::closestPointOnPoly(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *ref,
        const float *pos,
        float *closest,
        bool *posOverPoly)
{
  signed int TileAndPolyByRef; // ecx
  dtStatus result; // eax
  dtPoly *v10; // rax
  float *verts; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  float v14; // xmm3_4
  float v15; // xmm4_4
  float v16; // xmm1_4
  float v17; // xmm6_4
  float v18; // xmm5_4
  float v19; // xmm1_4
  float v20; // xmm5_4
  float v21; // xmm7_4
  float v22; // xmm2_4
  float v23; // xmm1_4
  unsigned __int64 v24; // rdx
  __int64 v25; // rbp
  dtPolyDetail *detailMeshes; // rbx
  __int64 vertCount; // r15
  __int64 v28; // r10
  dtPolyDetail *v29; // r9
  float *v30; // rcx
  __int64 v31; // rsi
  char *v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rax
  int v37; // ecx
  __int64 v38; // r8
  float v39; // xmm0_4
  __int64 v40; // rax
  __int64 v41; // rdx
  float v42; // xmm1_4
  float v43; // xmm2_4
  float v44; // xmm1_4
  int v45; // edi
  float v46; // xmm2_4
  float v47; // xmm1_4
  int v48; // ebp
  float v49; // xmm1_4
  float v50; // xmm0_4
  __int64 v51; // rax
  float v52; // xmm1_4
  __int64 v53; // rsi
  __int64 v54; // rax
  float v55; // xmm0_4
  unsigned __int8 *p_triCount; // r15
  int v57; // ebx
  unsigned __int8 *detailTris; // rdi
  __int64 v59; // rbp
  int v60; // ecx
  __int64 v61; // rdx
  const float *v62; // rsi
  int v63; // edx
  const float *v64; // rdx
  int v65; // edi
  const float *v66; // rcx
  dtPoly *v67; // [rsp+8h] [rbp-D0h] BYREF
  dtMeshTile_0 *v68; // [rsp+10h] [rbp-C8h] BYREF
  float h; // [rsp+1Ch] [rbp-BCh] BYREF
  float ed[8]; // [rsp+20h] [rbp-B8h] BYREF
  float v71[5]; // [rsp+40h] [rbp-98h] BYREF
  char v72; // [rsp+54h] [rbp-84h] BYREF
  float et[18]; // [rsp+90h] [rbp-48h] BYREF

  v68 = 0;
  v67 = 0;
  TileAndPolyByRef = dtNavMesh::getTileAndPolyByRef(
                       *(const dtNavMesh **)this,
                       ref,
                       (const dtMeshTile_0 **)&v68,
                       (const dtPoly **)&v67);
  result = -2147483640;
  if ( TileAndPolyByRef >= 0 && v68 )
  {
    v10 = v67;
    if ( (v67->areaAndtype & 0xC0) == 0x40 )
    {
      verts = v68->verts;
      v12 = 3LL * v67->verts[0];
      v13 = 3LL * v67->verts[1];
      v14 = pos[1];
      v15 = verts[3 * v67->verts[0]] - *pos;
      v16 = verts[3 * v67->verts[0] + 1] - v14;
      v17 = pos[2];
      v18 = verts[3 * v67->verts[0] + 2] - v17;
      v19 = fsqrt((float)(v18 * v18) + (float)((float)(v16 * v16) + (float)(v15 * v15)));
      v20 = verts[3 * v67->verts[1] + 1];
      v21 = verts[3 * v67->verts[1]];
      v22 = verts[3 * v67->verts[1] + 2] - v17;
      v23 = v19
          / (float)(fsqrt(
                      (float)(v22 * v22)
                    + (float)((float)((float)(v20 - v14) * (float)(v20 - v14))
                            + (float)((float)(v21 - *pos) * (float)(v21 - *pos))))
                  + v19);
      *closest = (float)((float)(v21 - verts[3 * v67->verts[0]]) * v23) + verts[3 * v67->verts[0]];
      closest[1] = (float)((float)(verts[v13 + 1] - verts[v12 + 1]) * v23) + verts[v12 + 1];
      closest[2] = (float)((float)(verts[v13 + 2] - verts[v12 + 2]) * v23) + verts[v12 + 2];
      result = 0x40000000;
      if ( posOverPoly )
        *posOverPoly = 0;
    }
    else
    {
      v24 = (unsigned __int64)((char *)v67 - (char *)v68->polys) >> 3;
      v25 = (unsigned int)(-858993459 * v24);
      detailMeshes = v68->detailMeshes;
      vertCount = v67->vertCount;
      if ( v67->vertCount )
      {
        v28 = (unsigned int)(-858993459 * v24);
        v29 = v68->detailMeshes;
        v30 = v68->verts;
        if ( (_BYTE)vertCount == 1 )
        {
          v31 = 0;
        }
        else
        {
          v32 = &v72;
          v31 = 0;
          do
          {
            v33 = 3LL * v10->verts[v31];
            *((float *)v32 - 5) = v30[3 * v10->verts[v31]];
            *((float *)v32 - 4) = v30[v33 + 1];
            *((float *)v32 - 3) = v30[v33 + 2];
            v34 = 3LL * v10->verts[v31 + 1];
            *((float *)v32 - 2) = v30[3 * v10->verts[v31 + 1]];
            *((float *)v32 - 1) = v30[v34 + 1];
            *(float *)v32 = v30[v34 + 2];
            v31 += 2;
            v32 += 24;
          }
          while ( vertCount - (vertCount & 1) != v31 );
        }
        detailMeshes = v29;
        v25 = v28;
        if ( (vertCount & 1) != 0 )
        {
          v35 = 3 * v31;
          v36 = 3LL * v10->verts[v31];
          v71[v35] = v30[v36];
          v71[v35 + 1] = v30[v36 + 1];
          v71[v35 + 2] = v30[v36 + 2];
        }
      }
      *closest = *pos;
      closest[1] = pos[1];
      closest[2] = pos[2];
      if ( dtDistancePtPolyEdgesSqr(pos, v71, vertCount, ed, et) )
      {
        if ( posOverPoly )
          *posOverPoly = 1;
      }
      else
      {
        v37 = 0;
        if ( (unsigned __int8)vertCount >= 2u )
        {
          v38 = v25;
          v39 = ed[0];
          v40 = ((_BYTE)vertCount - 1) & 3;
          if ( (unsigned __int64)(vertCount - 2) >= 3 )
          {
            v37 = 0;
            v41 = 1;
            do
            {
              v42 = ed[v41];
              if ( v39 > v42 )
                v37 = v41;
              v43 = ed[v41 + 1];
              v44 = fminf(v42, v39);
              v45 = v41 + 1;
              if ( v44 <= v43 )
                v45 = v37;
              v46 = fminf(v43, v44);
              v47 = ed[v41 + 2];
              v48 = v41 + 2;
              if ( v46 <= v47 )
                v48 = v45;
              v49 = fminf(v47, v46);
              v50 = ed[v41 + 3];
              v37 = v41 + 3;
              if ( v49 <= v50 )
                v37 = v48;
              v39 = fminf(v50, v49);
              v41 += 4;
            }
            while ( vertCount - v40 != v41 );
          }
          else
          {
            v37 = 0;
            v41 = 1;
          }
          v25 = v38;
          if ( (_BYTE)v40 )
          {
            v51 = -v40;
            do
            {
              v52 = ed[v41];
              if ( v39 > v52 )
                v37 = v41;
              ++v41;
              v39 = fminf(v52, v39);
              ++v51;
            }
            while ( v51 );
          }
        }
        v53 = 3 * v37;
        v54 = 3 * ((v37 + 1) % (int)vertCount);
        v55 = et[v37];
        *closest = (float)((float)(v71[v54] - v71[v53]) * v55) + v71[v53];
        closest[1] = (float)((float)(v71[v54 + 1] - v71[v53 + 1]) * v55) + v71[v53 + 1];
        closest[2] = (float)((float)(v71[v54 + 2] - v71[v53 + 2]) * v55) + v71[v53 + 2];
        if ( posOverPoly )
          *posOverPoly = 0;
      }
      if ( detailMeshes[v25].triCount )
      {
        p_triCount = &detailMeshes[v25].triCount;
        v57 = 0;
        while ( 1 )
        {
          detailTris = v68->detailTris;
          v59 = (unsigned int)(4 * (v57 + *(_DWORD *)(p_triCount - 5)));
          v60 = v67->vertCount;
          v61 = detailTris[v59];
          v62 = (unsigned __int8)v61 >= (unsigned __int8)v60
              ? &v68->detailVerts[(unsigned int)(3 * (*(_DWORD *)(p_triCount - 9) + v61 - v60))]
              : &v68->verts[3 * v67->verts[v61]];
          v63 = detailTris[v59 + 1];
          v64 = (unsigned __int8)v63 >= (unsigned __int8)v60
              ? &v68->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v63 - v60)]
              : &v68->verts[3 * v67->verts[detailTris[v59 + 1]]];
          v65 = detailTris[v59 + 2];
          v66 = (unsigned __int8)v65 >= (unsigned __int8)v60
              ? &v68->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v65 - v60)]
              : &v68->verts[3 * v67->verts[v65]];
          if ( dtClosestHeightPointTriangle(closest, v62, v64, v66, &h) )
            break;
          if ( ++v57 >= (unsigned int)*p_triCount )
            return 0x40000000;
        }
        closest[1] = h;
      }
      return 0x40000000;
    }
  }
  return result;
}


// Address: 0x1ee2f70 | Name: _ZNK14dtNavMeshQuery26closestPointOnPolyBoundaryERK13dtTilePolyRefPKfPf
dtStatus __fastcall dtNavMeshQuery::closestPointOnPolyBoundary(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *ref,
        const float *pos,
        float *closest)
{
  const dtPoly *v6; // rax
  __int64 vertCount; // r9
  float *verts; // rcx
  __int64 v9; // r8
  __int64 v10; // rbx
  char *v12; // rdi
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // ecx
  float v19; // xmm0_4
  __int64 v20; // rax
  __int64 v21; // rdx
  float v22; // xmm1_4
  float v23; // xmm2_4
  float v24; // xmm1_4
  int v25; // edi
  float v26; // xmm2_4
  float v27; // xmm1_4
  int v28; // esi
  float v29; // xmm1_4
  float v30; // xmm0_4
  __int64 v31; // rax
  float v32; // xmm1_4
  __int64 v33; // rsi
  __int64 v34; // rax
  float v35; // xmm0_4
  const dtPoly *v36; // [rsp+0h] [rbp-B8h] BYREF
  dtMeshTile_0 *v37; // [rsp+8h] [rbp-B0h] BYREF
  float ed[8]; // [rsp+10h] [rbp-A8h] BYREF
  float v39[5]; // [rsp+30h] [rbp-88h] BYREF
  char v40; // [rsp+44h] [rbp-74h] BYREF
  float et[14]; // [rsp+80h] [rbp-38h] BYREF

  v37 = 0;
  v36 = 0;
  if ( (dtNavMesh::getTileAndPolyByRef(*(const dtNavMesh **)this, ref, (const dtMeshTile_0 **)&v37, &v36) & 0x80000000) != 0 )
    return -2147483640;
  v6 = v36;
  vertCount = v36->vertCount;
  if ( !v36->vertCount )
  {
    LODWORD(v10) = 0;
    goto LABEL_11;
  }
  verts = v37->verts;
  v9 = vertCount & 1;
  if ( (_BYTE)vertCount == 1 )
  {
    v10 = 0;
LABEL_10:
    v16 = 3 * v10;
    v17 = 3LL * v6->verts[v10];
    v39[v16] = verts[v17];
    v39[v16 + 1] = verts[v17 + 1];
    v39[v16 + 2] = verts[v17 + 2];
    LODWORD(v10) = v10 + 1;
    goto LABEL_11;
  }
  v12 = &v40;
  v13 = vertCount - v9;
  v10 = 0;
  do
  {
    v14 = 3LL * v6->verts[v10];
    *((float *)v12 - 5) = verts[3 * v6->verts[v10]];
    *((float *)v12 - 4) = verts[v14 + 1];
    *((float *)v12 - 3) = verts[v14 + 2];
    v15 = 3LL * v6->verts[v10 + 1];
    *((float *)v12 - 2) = verts[3 * v6->verts[v10 + 1]];
    *((float *)v12 - 1) = verts[v15 + 1];
    *(float *)v12 = verts[v15 + 2];
    v10 += 2;
    v12 += 24;
  }
  while ( v13 != v10 );
  if ( v9 )
    goto LABEL_10;
LABEL_11:
  if ( !dtDistancePtPolyEdgesSqr(pos, v39, v10, ed, et) )
  {
    v18 = 0;
    if ( (unsigned int)v10 >= 2 )
    {
      v19 = ed[0];
      v20 = ((_BYTE)v10 - 1) & 3;
      if ( (unsigned __int64)(unsigned int)v10 - 2 >= 3 )
      {
        v18 = 0;
        v21 = 1;
        do
        {
          v22 = ed[v21];
          if ( v19 > v22 )
            v18 = v21;
          v23 = ed[v21 + 1];
          v24 = fminf(v22, v19);
          v25 = v21 + 1;
          if ( v24 <= v23 )
            v25 = v18;
          v26 = fminf(v23, v24);
          v27 = ed[v21 + 2];
          v28 = v21 + 2;
          if ( v26 <= v27 )
            v28 = v25;
          v29 = fminf(v27, v26);
          v30 = ed[v21 + 3];
          v18 = v21 + 3;
          if ( v29 <= v30 )
            v18 = v28;
          v19 = fminf(v30, v29);
          v21 += 4;
        }
        while ( (unsigned int)v10 - v20 != v21 );
        if ( (((_BYTE)v10 - 1) & 3) == 0 )
          goto LABEL_32;
      }
      else
      {
        v18 = 0;
        v21 = 1;
        if ( (((_BYTE)v10 - 1) & 3) == 0 )
          goto LABEL_32;
      }
      v31 = -v20;
      do
      {
        v32 = ed[v21];
        if ( v19 > v32 )
          v18 = v21;
        ++v21;
        v19 = fminf(v32, v19);
        ++v31;
      }
      while ( v31 );
    }
LABEL_32:
    v33 = 3 * v18;
    v34 = 3 * ((v18 + 1) % (int)v10);
    v35 = et[v18];
    *closest = (float)((float)(v39[v34] - v39[v33]) * v35) + v39[v33];
    closest[1] = (float)((float)(v39[v34 + 1] - v39[v33 + 1]) * v35) + v39[v33 + 1];
    closest[2] = (float)((float)(v39[v34 + 2] - v39[v33 + 2]) * v35) + v39[v33 + 2];
    return 0x40000000;
  }
  *closest = *pos;
  closest[1] = pos[1];
  closest[2] = pos[2];
  return 0x40000000;
}


// Address: 0x1ee3200 | Name: _ZNK14dtNavMeshQuery15findNearestPolyEPKfS1_PK13dtQueryFilterP13dtTilePolyRefPf
dtStatus __fastcall dtNavMeshQuery::findNearestPoly(
        const dtNavMeshQuery *this,
        const float *center,
        const float *extents,
        const dtQueryFilter *filter,
        dtTilePolyRef *nearestRef,
        float *nearestPt)
{
  dtStatus result; // eax
  dtMeshTile *tile; // rcx
  int v12; // eax
  dtPolyQuery query; // [rsp+8h] [rbp-70h] BYREF
  const dtNavMeshQuery *v14; // [rsp+10h] [rbp-68h]
  const float *v15; // [rsp+18h] [rbp-60h]
  int v16; // [rsp+20h] [rbp-58h]
  dtTilePolyRef v17; // [rsp+28h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h]
  int v19; // [rsp+40h] [rbp-38h]

  if ( !nearestRef )
    return -2147483640;
  query._vptr$dtPolyQuery = (int (**)(void))&off_29A3848;
  v14 = this;
  v15 = center;
  v16 = 2139095039;
  dtTilePolyRef::dtTilePolyRef(&v17, 0, 0);
  v19 = 0;
  v18 = 0;
  result = dtNavMeshQuery::queryPolygons(this, center, extents, filter, &query);
  if ( (result & 0x80000000) == 0 )
  {
    tile = v17.tile;
    v12 = *((_DWORD *)&v17 + 2);
    nearestRef->tile = v17.tile;
    *((_DWORD *)nearestRef + 2) = v12;
    result = 0x40000000;
    if ( nearestPt )
    {
      if ( tile )
      {
        *(_QWORD *)nearestPt = v18;
        *((_DWORD *)nearestPt + 2) = v19;
      }
    }
  }
  return result;
}


// Address: 0x1ee32e0 | Name: _ZNK14dtNavMeshQuery13queryPolygonsEPKfS1_PK13dtQueryFilterP11dtPolyQuery
dtStatus __fastcall dtNavMeshQuery::queryPolygons(
        const dtNavMeshQuery *this,
        const float *center,
        const float *extents,
        const dtQueryFilter *filter,
        dtPolyQuery *query)
{
  dtStatus result; // eax
  float v8; // xmm0_4
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v11; // xmm3_4
  float v12; // xmm4_4
  float v13; // xmm5_4
  const dtNavMesh **v14; // rbp
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rdx
  dtNavMesh *v18; // rsi
  const dtMeshTile **v19; // r12
  const dtMeshTile **v20; // r15
  bool v21; // cc
  int v22; // [rsp+0h] [rbp-88h] BYREF
  int v23; // [rsp+4h] [rbp-84h] BYREF
  __int64 v24; // [rsp+8h] [rbp-80h]
  int ty; // [rsp+10h] [rbp-78h] BYREF
  int tx; // [rsp+14h] [rbp-74h] BYREF
  float qmax[3]; // [rsp+18h] [rbp-70h] BYREF
  float pos[3]; // [rsp+24h] [rbp-64h] BYREF
  const dtNavMesh **v29; // [rsp+30h] [rbp-58h]
  void *ptr; // [rsp+38h] [rbp-50h] BYREF
  const dtMeshTile **v31; // [rsp+40h] [rbp-48h]
  __int64 v32; // [rsp+50h] [rbp-38h]

  v29 = (const dtNavMesh **)this;
  result = -2147483640;
  if ( center && extents && filter && query )
  {
    v8 = *center;
    v9 = *extents;
    pos[0] = *center - *extents;
    v10 = center[1];
    v11 = extents[1];
    pos[1] = v10 - v11;
    v12 = center[2];
    v13 = extents[2];
    pos[2] = v12 - v13;
    qmax[0] = v8 + v9;
    qmax[1] = v10 + v11;
    qmax[2] = v12 + v13;
    v14 = v29;
    dtNavMesh::calcTileLoc(*v29, pos, &tx, &ty);
    dtNavMesh::calcTileLoc(*v14, qmax, &v23, &v22);
    v15 = v22;
    v24 = (unsigned int)ty;
    if ( ty <= v22 )
    {
      v16 = v23;
      do
      {
        v17 = (unsigned int)tx;
        if ( tx <= v16 )
        {
          do
          {
            v18 = (dtNavMesh *)*v29;
            v32 = v17;
            dtNavMesh::getTilesAt((dtNavMesh *)&ptr, v18, v17, v24);
            v19 = (const dtMeshTile **)ptr;
            v20 = v31;
            if ( ptr != v31 )
            {
              do
                dtNavMeshQuery::queryPolygonsInTile((const dtNavMeshQuery *)&ptr, *v19++, pos, qmax, filter, query);
              while ( v20 != v19 );
              v19 = (const dtMeshTile **)ptr;
            }
            if ( v19 )
            {
              v31 = v19;
              operator delete(v19);
            }
            v16 = v23;
            v17 = (unsigned int)(v32 + 1);
          }
          while ( (int)v32 < v23 );
          v15 = v22;
        }
        v21 = (int)v24 < v15;
        v24 = (unsigned int)(v24 + 1);
      }
      while ( v21 );
    }
    return 0x40000000;
  }
  return result;
}


// Address: 0x1ee34c0 | Name: _ZNK14dtNavMeshQuery19queryPolygonsInTileEPK10dtMeshTilePKfS4_PK13dtQueryFilterP11dtPolyQuery
void __fastcall dtNavMeshQuery::queryPolygonsInTile(
        const dtNavMeshQuery *this,
        const dtMeshTile *tile,
        const float *qmin,
        const float *qmax,
        const dtQueryFilter *filter,
        dtPolyQuery *query)
{
  dtMeshHeader *header; // rax
  dtBVNode *bvTree; // rbp
  __int64 bvNodeCount; // r8
  dtBVNode *v12; // r8
  float bvQuantFactor; // xmm8_4
  __m128 v14; // xmm9
  __m128 v15; // xmm2
  __m128 v16; // xmm1
  __m128 v17; // xmm0
  __m128 v18; // xmm7
  __m128 v19; // xmm12
  __m128 v20; // xmm2
  __m128 v21; // xmm10
  __m128 v22; // xmm0
  __m128 v23; // xmm1
  __m128 v24; // xmm3
  __m128 v25; // xmm11
  __m128 v26; // xmm4
  __m128 v27; // xmm3
  __m128 v28; // xmm6
  __m128 v29; // xmm4
  __m128 v30; // xmm6
  __m128 v31; // xmm4
  __m128 v32; // xmm5
  __m128 v33; // xmm5
  int v34; // edi
  int v35; // r13d
  int v36; // r15d
  int v37; // r14d
  int v38; // r9d
  int v39; // r10d
  bool v40; // al
  bool v41; // al
  bool v42; // al
  int *p_i; // rbx
  signed int i; // edx
  bool v45; // cl
  dtBVNode *v46; // r12
  dtPoly *polys; // r9
  float *verts; // rdx
  __int64 v49; // rdi
  __m128 v50; // xmm0
  __m128 v51; // xmm0
  int m_includeFlags; // edi
  unsigned __int16 flags; // dx
  __int64 v54; // rdx
  __int64 v55; // rax
  __int64 v56; // r14
  __int64 v57; // rcx
  dtPoly *v58; // r15
  float *v59; // rax
  __int64 v60; // rdx
  __m128 v61; // xmm0
  __m128 v62; // xmm0
  int v63; // ecx
  unsigned __int16 v64; // ax
  dtPoly *v65; // r8
  float *v66; // rcx
  float v67; // edx
  float v68; // esi
  float v69; // r9d
  unsigned __int64 vertCount; // r10
  __int64 v71; // rbx
  float v72; // eax
  float v73; // edi
  float v74; // r11d
  float *v75; // r15
  __m128i v76; // xmm0
  float v77; // xmm1_4
  float v78; // xmm2_4
  __m128i v79; // xmm0
  __m128i v80; // xmm0
  float v81; // xmm3_4
  __m128i v82; // xmm0
  __m128i v83; // xmm0
  __m128i v84; // xmm0
  bool v85; // cf
  bool v86; // al
  int v87; // [rsp+4h] [rbp-374h]
  __int16 v88; // [rsp+8h] [rbp-370h]
  __int16 v89; // [rsp+Ch] [rbp-36Ch]
  const dtMeshTile *v90; // [rsp+10h] [rbp-368h]
  __int16 v91; // [rsp+18h] [rbp-360h]
  const float *v92; // [rsp+18h] [rbp-360h]
  dtPolyQuery *v93; // [rsp+20h] [rbp-358h]
  dtTilePolyRef v95; // [rsp+30h] [rbp-348h] BYREF
  dtTilePolyRef v96; // [rsp+40h] [rbp-338h] BYREF
  dtTilePolyRef v97; // [rsp+50h] [rbp-328h] BYREF
  dtTilePolyRef v98; // [rsp+60h] [rbp-318h] BYREF
  dtTilePolyRef v99; // [rsp+70h] [rbp-308h] BYREF
  dtTilePolyRef v100; // [rsp+80h] [rbp-2F8h] BYREF
  dtTilePolyRef v101; // [rsp+90h] [rbp-2E8h] BYREF
  dtTilePolyRef v102; // [rsp+A0h] [rbp-2D8h] BYREF
  dtTilePolyRef v103; // [rsp+B0h] [rbp-2C8h] BYREF
  dtTilePolyRef v104; // [rsp+C0h] [rbp-2B8h] BYREF
  dtTilePolyRef v105; // [rsp+D0h] [rbp-2A8h] BYREF
  dtTilePolyRef v106; // [rsp+E0h] [rbp-298h] BYREF
  dtTilePolyRef v107; // [rsp+F0h] [rbp-288h] BYREF
  dtTilePolyRef v108; // [rsp+100h] [rbp-278h] BYREF
  dtTilePolyRef v109; // [rsp+110h] [rbp-268h] BYREF
  dtTilePolyRef v110; // [rsp+120h] [rbp-258h] BYREF
  dtTilePolyRef v111; // [rsp+130h] [rbp-248h] BYREF
  dtTilePolyRef v112; // [rsp+140h] [rbp-238h] BYREF
  dtTilePolyRef v113; // [rsp+150h] [rbp-228h] BYREF
  dtTilePolyRef v114; // [rsp+160h] [rbp-218h] BYREF
  dtTilePolyRef v115; // [rsp+170h] [rbp-208h] BYREF
  dtTilePolyRef v116; // [rsp+180h] [rbp-1F8h] BYREF
  dtTilePolyRef v117; // [rsp+190h] [rbp-1E8h] BYREF
  dtTilePolyRef v118; // [rsp+1A0h] [rbp-1D8h] BYREF
  dtTilePolyRef v119; // [rsp+1B0h] [rbp-1C8h] BYREF
  dtTilePolyRef v120; // [rsp+1C0h] [rbp-1B8h] BYREF
  dtTilePolyRef v121; // [rsp+1D0h] [rbp-1A8h] BYREF
  dtTilePolyRef v122; // [rsp+1E0h] [rbp-198h] BYREF
  dtTilePolyRef v123; // [rsp+1F0h] [rbp-188h] BYREF
  dtTilePolyRef v124; // [rsp+200h] [rbp-178h] BYREF
  dtTilePolyRef v125; // [rsp+210h] [rbp-168h] BYREF
  dtTilePolyRef v126; // [rsp+220h] [rbp-158h] BYREF
  dtTilePolyRef v127; // [rsp+230h] [rbp-148h] BYREF
  _QWORD v128[39]; // [rsp+240h] [rbp-138h] BYREF

  dtTilePolyRef::dtTilePolyRef(&v96);
  dtTilePolyRef::dtTilePolyRef(&v97);
  dtTilePolyRef::dtTilePolyRef(&v98);
  dtTilePolyRef::dtTilePolyRef(&v99);
  dtTilePolyRef::dtTilePolyRef(&v100);
  dtTilePolyRef::dtTilePolyRef(&v101);
  dtTilePolyRef::dtTilePolyRef(&v102);
  dtTilePolyRef::dtTilePolyRef(&v103);
  dtTilePolyRef::dtTilePolyRef(&v104);
  dtTilePolyRef::dtTilePolyRef(&v105);
  dtTilePolyRef::dtTilePolyRef(&v106);
  dtTilePolyRef::dtTilePolyRef(&v107);
  dtTilePolyRef::dtTilePolyRef(&v108);
  dtTilePolyRef::dtTilePolyRef(&v109);
  dtTilePolyRef::dtTilePolyRef(&v110);
  dtTilePolyRef::dtTilePolyRef(&v111);
  dtTilePolyRef::dtTilePolyRef(&v112);
  dtTilePolyRef::dtTilePolyRef(&v113);
  dtTilePolyRef::dtTilePolyRef(&v114);
  dtTilePolyRef::dtTilePolyRef(&v115);
  dtTilePolyRef::dtTilePolyRef(&v116);
  dtTilePolyRef::dtTilePolyRef(&v117);
  dtTilePolyRef::dtTilePolyRef(&v118);
  dtTilePolyRef::dtTilePolyRef(&v119);
  dtTilePolyRef::dtTilePolyRef(&v120);
  dtTilePolyRef::dtTilePolyRef(&v121);
  dtTilePolyRef::dtTilePolyRef(&v122);
  dtTilePolyRef::dtTilePolyRef(&v123);
  dtTilePolyRef::dtTilePolyRef(&v124);
  dtTilePolyRef::dtTilePolyRef(&v125);
  dtTilePolyRef::dtTilePolyRef(&v126);
  dtTilePolyRef::dtTilePolyRef(&v127);
  header = tile->header;
  bvTree = tile->bvTree;
  v90 = tile;
  if ( bvTree )
  {
    bvNodeCount = header->bvNodeCount;
    if ( bvNodeCount <= 0 )
      return;
    v93 = query;
    v12 = &bvTree[bvNodeCount];
    bvQuantFactor = header->bvQuantFactor;
    v14 = (__m128)LODWORD(header->bmax[0]);
    v15 = (__m128)*(unsigned int *)qmin;
    v16 = (__m128)*((unsigned int *)qmin + 1);
    v17 = v14;
    v17.m128_f32[0] = fminf(v14.m128_f32[0], v15.m128_f32[0]);
    v18.m128_i32[0] = LODWORD(header->bmin[0]);
    v19.m128_i32[0] = LODWORD(header->bmin[1]);
    v20 = _mm_cmplt_ss(v15, v18);
    v20.m128_f32[0] = COERCE_FLOAT(v20.m128_i32[0] & v18.m128_i32[0] | _mm_andnot_ps(v20, v17).m128_u32[0])
                    - v18.m128_f32[0];
    v21 = (__m128)LODWORD(header->bmax[1]);
    v22 = v21;
    v22.m128_f32[0] = fminf(v21.m128_f32[0], v16.m128_f32[0]);
    v23 = _mm_cmplt_ss(v16, v19);
    v23.m128_i32[0] = v23.m128_i32[0] & v19.m128_i32[0] | _mm_andnot_ps(v23, v22).m128_u32[0];
    v24 = (__m128)*((unsigned int *)qmin + 2);
    v22.m128_i32[0] = LODWORD(header->bmin[2]);
    v25 = (__m128)LODWORD(header->bmax[2]);
    v26 = v25;
    v26.m128_f32[0] = fminf(v25.m128_f32[0], v24.m128_f32[0]);
    v27 = _mm_cmplt_ss(v24, v22);
    v27.m128_i32[0] = v27.m128_i32[0] & v22.m128_i32[0] | _mm_andnot_ps(v27, v26).m128_u32[0];
    v28 = (__m128)*(unsigned int *)qmax;
    v29 = (__m128)*((unsigned int *)qmax + 1);
    v14.m128_f32[0] = fminf(v14.m128_f32[0], v28.m128_f32[0]);
    v30 = _mm_cmplt_ss(v28, v18);
    v21.m128_f32[0] = fminf(v21.m128_f32[0], v29.m128_f32[0]);
    v31 = _mm_cmplt_ss(v29, v19);
    v32 = (__m128)*((unsigned int *)qmax + 2);
    v25.m128_f32[0] = fminf(v25.m128_f32[0], v32.m128_f32[0]);
    v33 = _mm_cmplt_ss(v32, v22);
    v34 = (int)(float)(v20.m128_f32[0] * bvQuantFactor) & 0xFFFE;
    v35 = (int)(float)((float)(v23.m128_f32[0] - v19.m128_f32[0]) * bvQuantFactor) & 0xFFFE;
    v36 = (int)(float)((float)(v27.m128_f32[0] - v22.m128_f32[0]) * bvQuantFactor) & 0xFFFE;
    v37 = (int)(float)((float)((float)(COERCE_FLOAT(v30.m128_i32[0] & v18.m128_i32[0] | _mm_andnot_ps(v30, v14).m128_u32[0])
                                     - v18.m128_f32[0])
                             * bvQuantFactor)
                     + 1.0)
        | 1;
    v38 = (int)(float)((float)((float)(COERCE_FLOAT(v31.m128_i32[0] & v19.m128_i32[0] | _mm_andnot_ps(v31, v21).m128_u32[0])
                                     - v19.m128_f32[0])
                             * bvQuantFactor)
                     + 1.0)
        | 1;
    v39 = (int)(float)((float)((float)(COERCE_FLOAT(v33.m128_i32[0] & v22.m128_i32[0] | _mm_andnot_ps(v33, v25).m128_u32[0])
                                     - v22.m128_f32[0])
                             * bvQuantFactor)
                     + 1.0)
        | 1;
    v87 = 0;
    v91 = v34;
    v89 = v38;
    v88 = v39;
    while ( 1 )
    {
      if ( (unsigned __int16)v34 <= bvTree->bmax[0] )
      {
        v40 = (unsigned __int16)v37 >= bvTree->bmin[0];
        if ( (unsigned __int16)v35 <= bvTree->bmax[1] )
        {
LABEL_6:
          v41 = (unsigned __int16)v38 >= bvTree->bmin[1] && v40;
          if ( (unsigned __int16)v36 > bvTree->bmax[2] )
            goto LABEL_22;
          goto LABEL_7;
        }
      }
      else
      {
        v40 = 0;
        if ( (unsigned __int16)v35 <= bvTree->bmax[1] )
          goto LABEL_6;
      }
      v41 = 0;
      if ( (unsigned __int16)v36 > bvTree->bmax[2] )
      {
LABEL_22:
        p_i = &bvTree->i;
        v45 = bvTree->i >= 0;
        v42 = 0;
        goto LABEL_23;
      }
LABEL_7:
      v42 = (unsigned __int16)v39 >= bvTree->bmin[2] && v41;
      p_i = &bvTree->i;
      i = bvTree->i;
      v45 = i >= 0;
      if ( i >= 0 && v42 )
      {
        v46 = v12;
        dtTilePolyRef::dtTilePolyRef(&v95, tile, i);
        tile = v90;
        polys = v90->polys;
        if ( polys[*p_i].areaAndtype != 65
          || filter->m_agentCanJump
          && (!filter->m_excludeJumpLinks_dep
           || (verts = v90->verts, verts[3 * polys[*p_i].verts[1] + 1] <= verts[3 * polys[*p_i].verts[0] + 1])
           && (v49 = 3LL * polys[*p_i].verts[1],
               v50 = _mm_sub_ps(
                       _mm_unpacklo_ps((__m128)LODWORD(verts[v49]), (__m128)LODWORD(verts[v49 + 2])),
                       _mm_unpacklo_ps(
                         (__m128)LODWORD(verts[3 * polys[*p_i].verts[0]]),
                         (__m128)LODWORD(verts[3 * polys[*p_i].verts[0] + 2]))),
               v51 = _mm_mul_ps(v50, v50),
               (float)(_mm_shuffle_ps(v51, v51, 229).m128_f32[0] + v51.m128_f32[0]) <= 9.0)) )
        {
          m_includeFlags = filter->m_includeFlags;
          flags = polys[*p_i].flags;
          if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
            && (flags & filter->m_excludeFlags) == 0
            && filter->m_agentHeight <= polys[*p_i].maxAgentHeight )
          {
            v54 = 16LL * v87;
            *(_DWORD *)((char *)&v96 + v54 + 8) = *((_DWORD *)&v95 + 2);
            *(dtMeshTile **)((char *)&v96.tile + v54) = v95.tile;
            v128[v87] = &polys[*p_i];
            if ( v87 == 31 )
            {
              (*((void (__fastcall **)(dtPolyQuery *, const dtMeshTile *, _QWORD *, dtTilePolyRef *, __int64))v93->_vptr$dtPolyQuery
               + 2))(
                v93,
                v90,
                v128,
                &v96,
                32);
              tile = v90;
              v87 = 0;
            }
            else
            {
              ++v87;
            }
          }
        }
        v12 = v46;
        LOWORD(v34) = v91;
        LOWORD(v38) = v89;
        LOWORD(v39) = v88;
LABEL_28:
        v55 = 1;
        goto LABEL_29;
      }
LABEL_23:
      if ( v45 || v42 )
        goto LABEL_28;
      v55 = -(__int64)*p_i;
LABEL_29:
      bvTree += v55;
      if ( bvTree >= v12 )
        goto LABEL_64;
    }
  }
  if ( header->polyCount <= 0 )
    return;
  v92 = qmax;
  v93 = query;
  v56 = 0;
  v87 = 0;
  do
  {
    v58 = tile->polys;
    if ( (v58[v56].areaAndtype & 0xC0) == 0x40 )
      goto LABEL_63;
    dtTilePolyRef::dtTilePolyRef(&v95, tile, v56);
    if ( v58[v56].areaAndtype != 65 )
      goto LABEL_44;
    if ( !filter->m_agentCanJump )
      goto LABEL_61;
    if ( !filter->m_excludeJumpLinks_dep )
      goto LABEL_44;
    tile = v90;
    if ( v90->verts[3 * v58[v56].verts[1] + 1] <= v90->verts[3 * v58[v56].verts[0] + 1] )
    {
      v60 = 3LL * v58[v56].verts[1];
      v59 = v90->verts;
      v61 = _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v59[v60]), (__m128)LODWORD(v59[v60 + 2])),
              _mm_unpacklo_ps(
                (__m128)LODWORD(v59[3 * v58[v56].verts[0]]),
                (__m128)LODWORD(v59[3 * v58[v56].verts[0] + 2])));
      v62 = _mm_mul_ps(v61, v61);
      if ( (float)(_mm_shuffle_ps(v62, v62, 229).m128_f32[0] + v62.m128_f32[0]) <= 9.0 )
      {
LABEL_44:
        v63 = filter->m_includeFlags;
        v64 = v58[v56].flags;
        if ( (v63 == 0xFFFF || (v64 & (unsigned __int16)v63) != 0)
          && (v64 & filter->m_excludeFlags) == 0
          && filter->m_agentHeight <= v58[v56].maxAgentHeight )
        {
          v65 = &v58[v56];
          v66 = v90->verts;
          v67 = v66[3 * v65->verts[0]];
          v68 = v66[3 * v65->verts[0] + 1];
          v69 = v66[3 * v65->verts[0] + 2];
          vertCount = v65->vertCount;
          if ( vertCount < 2 )
          {
            v74 = v66[3 * v58[v56].verts[0] + 2];
            v73 = v66[3 * v58[v56].verts[0] + 1];
            v72 = v66[3 * v58[v56].verts[0]];
            v75 = (float *)v92;
          }
          else
          {
            v71 = 5;
            v72 = v66[3 * v58[v56].verts[0]];
            v73 = v66[3 * v58[v56].verts[0] + 1];
            v74 = v66[3 * v58[v56].verts[0] + 2];
            v75 = (float *)v92;
            do
            {
              v76 = _mm_cvtsi32_si128(LODWORD(v72));
              v77 = v66[3 * *((unsigned __int16 *)&v65->firstLink.ptr + v71)];
              v78 = v66[3 * *((unsigned __int16 *)&v65->firstLink.ptr + v71) + 1];
              *(float *)v76.m128i_i32 = fminf(*(float *)v76.m128i_i32, v77);
              v72 = COERCE_FLOAT(_mm_cvtsi128_si32(v76));
              v79 = _mm_cvtsi32_si128(LODWORD(v73));
              *(float *)v79.m128i_i32 = fminf(*(float *)v79.m128i_i32, v78);
              v73 = COERCE_FLOAT(_mm_cvtsi128_si32(v79));
              v80 = _mm_cvtsi32_si128(LODWORD(v74));
              v81 = v66[3 * *((unsigned __int16 *)&v65->firstLink.ptr + v71) + 2];
              *(float *)v80.m128i_i32 = fminf(*(float *)v80.m128i_i32, v81);
              v74 = COERCE_FLOAT(_mm_cvtsi128_si32(v80));
              v82 = _mm_cvtsi32_si128(LODWORD(v67));
              *(float *)v82.m128i_i32 = fmaxf(*(float *)v82.m128i_i32, v77);
              v67 = COERCE_FLOAT(_mm_cvtsi128_si32(v82));
              v83 = _mm_cvtsi32_si128(LODWORD(v68));
              *(float *)v83.m128i_i32 = fmaxf(*(float *)v83.m128i_i32, v78);
              v68 = COERCE_FLOAT(_mm_cvtsi128_si32(v83));
              v84 = _mm_cvtsi32_si128(LODWORD(v69));
              *(float *)v84.m128i_i32 = fmaxf(*(float *)v84.m128i_i32, v81);
              v69 = COERCE_FLOAT(_mm_cvtsi128_si32(v84));
              v85 = v71 - 3 < vertCount;
              ++v71;
            }
            while ( v85 );
          }
          v86 = *qmin <= v67 && v72 <= *v75;
          if ( qmin[1] > v68 || v73 > v75[1] )
            v86 = 0;
          if ( qmin[2] <= v69 && v74 <= v75[2] && v86 )
          {
            v57 = 16LL * v87;
            *(_DWORD *)((char *)&v96 + v57 + 8) = *((_DWORD *)&v95 + 2);
            *(dtMeshTile **)((char *)&v96.tile + v57) = v95.tile;
            v128[v87] = v65;
            tile = v90;
            if ( v87 == 31 )
            {
              (*((void (__fastcall **)(dtPolyQuery *, const dtMeshTile *, _QWORD *, dtTilePolyRef *, __int64))v93->_vptr$dtPolyQuery
               + 2))(
                v93,
                v90,
                v128,
                &v96,
                32);
              tile = v90;
              v87 = 0;
            }
            else
            {
              ++v87;
            }
            goto LABEL_62;
          }
        }
      }
LABEL_61:
      tile = v90;
    }
LABEL_62:
    header = tile->header;
LABEL_63:
    ++v56;
  }
  while ( v56 < header->polyCount );
LABEL_64:
  if ( v87 > 0 )
    (*((void (__fastcall **)(dtPolyQuery *, const dtMeshTile *, _QWORD *, dtTilePolyRef *))v93->_vptr$dtPolyQuery + 2))(
      v93,
      tile,
      v128,
      &v96);
}


// Address: 0x1ee3d70 | Name: _ZNK14dtNavMeshQuery13queryPolygonsEPKfS1_PK13dtQueryFilterP13dtTilePolyRefPii
signed int __fastcall dtNavMeshQuery::queryPolygons(
        const dtNavMeshQuery *this,
        const float *center,
        const float *extents,
        const dtQueryFilter *filter,
        dtTilePolyRef *polys,
        int *polyCount,
        int maxPolys)
{
  signed int result; // eax
  dtPolyQuery v9[2]; // [rsp+0h] [rbp-28h] BYREF
  int v10; // [rsp+10h] [rbp-18h]
  int v11; // [rsp+14h] [rbp-14h]
  unsigned __int8 v12; // [rsp+18h] [rbp-10h]

  result = -2147483640;
  if ( polys && polyCount && maxPolys >= 0 )
  {
    v9[0]._vptr$dtPolyQuery = (int (**)(void))&off_29A3898;
    v9[1]._vptr$dtPolyQuery = (int (**)(void))polys;
    v10 = maxPolys;
    v11 = 0;
    v12 = 0;
    result = dtNavMeshQuery::queryPolygons(this, center, extents, filter, v9);
    if ( result >= 0 )
    {
      *polyCount = v11;
      return (16 * v12) | 0x40000000;
    }
  }
  return result;
}


// Address: 0x1ee3de0 | Name: _ZNK14dtNavMeshQuery8findPathERK13dtTilePolyRefS2_PKfS4_PK13dtQueryFilterPS0_Pii
__int64 __fastcall dtNavMeshQuery::findPath(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *startRef,
        const dtTilePolyRef *endRef,
        float *startPos,
        const float *endPos,
        const dtQueryFilter *filter,
        dtTilePolyRef *path,
        int *pathCount,
        int maxPath)
{
  unsigned int v13; // ebp
  bool isValidPolyRef; // al
  _QWORD **v15; // r12
  dtMeshTile *v16; // rsi
  __int64 v17; // rdx
  dtNode *Node; // rax
  dtNode **v19; // rcx
  bool v20; // zf
  __int64 v21; // rcx
  const dtTilePolyRef *v22; // rbx
  _QWORD *v23; // r10
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rsi
  float v27; // xmm0_4
  _QWORD *v28; // rdi
  _QWORD *v29; // rcx
  _QWORD *v30; // rbp
  __int64 v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // rsi
  __int64 v34; // rdi
  float v35; // xmm0_4
  __int64 v36; // rbp
  __int64 v37; // r8
  float v38; // xmm0_4
  __int64 v39; // rdx
  signed __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // r9
  _QWORD *v43; // rcx
  _QWORD *v44; // rdi
  __int64 v45; // rdi
  __int64 v46; // rax
  dtNode *v47; // r14
  dtLink *i; // r12
  unsigned __int8 side; // al
  unsigned __int8 v50; // al
  dtNodePool *v51; // rdi
  dtNode *v52; // rax
  dtNode *v53; // rbp
  float v54; // xmm0_4
  dtPoly *v55; // rbx
  float v56; // xmm2_4
  unsigned __int8 areaAndtype; // al
  float v58; // xmm3_4
  float v59; // xmm2_4
  float v60; // xmm1_4
  float v61; // xmm3_4
  float v62; // xmm0_4
  char v63; // al
  dtNode **v64; // rax
  __int64 v65; // rbx
  std::vector<dtNode *> *v66; // rax
  __int64 v67; // rax
  __int64 v68; // rdx
  unsigned __int64 v69; // rdx
  dtNode **v70; // rcx
  unsigned __int64 v71; // rsi
  std::vector<dtNode *> *v72; // rbx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rsi
  float v77; // xmm0_4
  _QWORD *v78; // rdi
  _QWORD *v79; // rbx
  _QWORD *v80; // rax
  bool v81; // cc
  float v82; // xmm2_4
  dtNode *v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rdx
  dtNode **v86; // rsi
  dtNode **v87; // rdi
  int v88; // esi
  dtNode *v89; // r9
  dtNode *v90; // rax
  int v91; // r8d
  int v92; // eax
  int v93; // edi
  dtNode *v94; // rdx
  int v95; // ecx
  int v96; // edi
  __int64 v97; // rsi
  dtTilePolyRef *v98; // rdi
  int v99; // edx
  float v102; // [rsp+14h] [rbp-104h]
  dtPoly *poly; // [rsp+18h] [rbp-100h] BYREF
  dtNode *v104; // [rsp+20h] [rbp-F8h]
  float total; // [rsp+2Ch] [rbp-ECh]
  dtTilePolyRef nextRef; // [rsp+30h] [rbp-E8h] BYREF
  const float *v107; // [rsp+48h] [rbp-D0h]
  dtPoly *nextPoly; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v109; // [rsp+58h] [rbp-C0h]
  dtMeshTile_0 *nextTile; // [rsp+60h] [rbp-B8h] BYREF
  dtTilePolyRef parentRef; // [rsp+68h] [rbp-B0h] BYREF
  dtMeshTile_0 *tile; // [rsp+78h] [rbp-A0h] BYREF
  dtNode *left; // [rsp+80h] [rbp-98h] BYREF
  float v114; // [rsp+88h] [rbp-90h]
  dtNode *__x[2]; // [rsp+90h] [rbp-88h] BYREF
  std::vector<dtNode *> *v116; // [rsp+A8h] [rbp-70h]
  dtPoly *v117; // [rsp+B0h] [rbp-68h] BYREF
  dtMeshTile_0 *v118; // [rsp+B8h] [rbp-60h] BYREF
  float right[3]; // [rsp+C4h] [rbp-54h] BYREF
  dtNodePool *v120; // [rsp+D0h] [rbp-48h]
  dtTilePolyRef v121; // [rsp+D8h] [rbp-40h] BYREF
  dtTilePolyRef v122; // 0:kr00_16.16

  v107 = endPos;
  if ( pathCount )
    *pathCount = 0;
  v13 = -2147483640;
  if ( dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, startRef) )
  {
    isValidPolyRef = dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, endRef);
    if ( pathCount )
    {
      if ( path && maxPath > 0 && filter && v107 && startPos && isValidPolyRef )
      {
        if ( startRef->tile == endRef->tile && *((_DWORD *)startRef + 2) == *((_DWORD *)endRef + 2) )
        {
          *path = *startRef;
          *pathCount = 1;
          return 0x40000000;
        }
        dtNodePool::clear((dtNodePool *)this + 1);
        v15 = (_QWORD **)((char *)this + 312);
        *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
        v16 = startRef->tile;
        v17 = *((_QWORD *)startRef + 1);
        v120 = (dtNodePool *)((char *)this + 104);
        v122.tile = v16;
        *((_DWORD *)&v122 + 2) = v17;
        Node = dtNodePool::getOrCreateNode((dtNodePool *)this + 1, v122, 0);
        Node->pos[0] = *startPos;
        Node->pos[1] = startPos[1];
        Node->pos[2] = startPos[2];
        Node->parent = 0;
        Node->cost = 0.0;
        Node->total = fsqrt(
                        (float)((float)(v107[2] - startPos[2]) * (float)(v107[2] - startPos[2]))
                      + (float)((float)((float)(v107[1] - startPos[1]) * (float)(v107[1] - startPos[1]))
                              + (float)((float)(*v107 - *startPos) * (float)(*v107 - *startPos))))
                    * 0.99900001;
        Node->id = *startRef;
        *((_BYTE *)Node + 56) = *((_BYTE *)Node + 56) & 0xE3 | 4;
        __x[0] = Node;
        v19 = (dtNode **)*((_QWORD *)this + 40);
        v20 = v19 == *((dtNode ***)this + 41);
        v104 = Node;
        if ( v20 )
        {
          std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(
            (const dtNavMeshQuery *)((char *)this + 312),
            __x);
          v21 = *((_QWORD *)this + 40);
        }
        else
        {
          *v19 = Node;
          v21 = *((_QWORD *)this + 40) + 8LL;
          *((_QWORD *)this + 40) = v21;
        }
        v22 = endRef;
        v23 = *v15;
        v24 = v21 - (_QWORD)*v15;
        if ( v24 >= 9 )
        {
          v25 = (__int64)(((((unsigned __int64)v24 >> 3) - 2) >> 63) + ((unsigned __int64)v24 >> 3) - 2) >> 1;
          v26 = *(_QWORD *)(v21 - 8);
          v27 = *(float *)(v26 + 32);
          if ( *(float *)(v23[v25] + 32LL) > v27 )
          {
            v28 = &v23[v25];
            v29 = (_QWORD *)(v21 - 8);
            do
            {
              v30 = v29;
              v29 = v28;
              *v30 = *v28;
              if ( !v25 )
                break;
              v25 = (__int64)(((unsigned __int64)(v25 - 1) >> 63) + v25 - 1) >> 1;
              v28 = &v23[v25];
            }
            while ( *(float *)(*v28 + 32LL) > v27 );
            *v29 = v26;
            v23 = (_QWORD *)*((_QWORD *)this + 39);
            v21 = *((_QWORD *)this + 40);
          }
        }
        if ( v23 == (_QWORD *)v21 )
        {
          v109 = 0;
        }
        else
        {
          v116 = (const dtNavMeshQuery *)((char *)this + 312);
          total = v104->total;
          v109 = 0;
          while ( 1 )
          {
            v31 = v21 - (_QWORD)v23;
            if ( v21 - (__int64)v23 >= 9 )
            {
              v32 = *v23;
              *v23 = *(_QWORD *)(v21 - 8);
              *(_QWORD *)(v21 - 8) = v32;
              if ( v31 != 16 )
              {
                v33 = (__int64)(v23 + 1);
                if ( v31 < 25 )
                {
                  v36 = 1;
                }
                else
                {
                  v34 = v23[2];
                  v35 = *(float *)(v23[1] + 32LL);
                  if ( v35 > *(float *)(v34 + 32) )
                    v33 = (__int64)(v23 + 2);
                  v36 = (v35 > *(float *)(v34 + 32)) + 1LL;
                }
                v37 = *v23;
                v38 = *(float *)(*v23 + 32LL);
                if ( *(float *)(*(_QWORD *)v33 + 32LL) <= v38 )
                {
                  v39 = v31 >> 3;
                  v40 = v39 + ((unsigned __int64)(v39 - 3) >> 63) - 3;
                  v41 = v39 - 1;
                  v42 = v40 >> 1;
                  v43 = v23;
                  do
                  {
                    v44 = v43;
                    v43 = (_QWORD *)v33;
                    *v44 = *(_QWORD *)v33;
                    if ( v42 < v36 )
                      break;
                    v45 = v36 + v36 + 1;
                    v33 = (__int64)&v23[2 * v36 + 1];
                    if ( v36 + v36 + 2 < v41
                      && *(float *)(v23[2 * v36 + 1] + 32LL) > *(float *)(v23[2 * v36 + 2] + 32LL) )
                    {
                      v33 = (__int64)&v23[2 * v36 + 2];
                      v45 = v36 + v36 + 2;
                    }
                    v36 = v45;
                  }
                  while ( *(float *)(*(_QWORD *)v33 + 32LL) <= v38 );
                  *v43 = v37;
                  v22 = endRef;
                }
              }
            }
            v46 = *((_QWORD *)this + 40);
            v47 = *(dtNode **)(v46 - 8);
            *((_QWORD *)this + 40) = v46 - 8;
            *((_BYTE *)v47 + 56) = *((_BYTE *)v47 + 56) & 0xF3 | 8;
            if ( v47->id.tile == v22->tile && *((_DWORD *)&v47->id + 2) == *((_DWORD *)v22 + 2) )
              break;
            *(dtTilePolyRef *)__x = v47->id;
            tile = 0;
            poly = 0;
            dtNavMesh::getTileAndPolyByRefUnsafe(
              *(const dtNavMesh **)this,
              (const dtTilePolyRef *)__x,
              (const dtMeshTile_0 **)&tile,
              (const dtPoly **)&poly);
            dtTilePolyRef::dtTilePolyRef(&parentRef, 0, 0);
            v118 = 0;
            v117 = 0;
            if ( v47->parent )
              parentRef = v47->parent->id;
            if ( parentRef.tile )
              dtNavMesh::getTileAndPolyByRefUnsafe(
                *(const dtNavMesh **)this,
                &parentRef,
                (const dtMeshTile_0 **)&v118,
                (const dtPoly **)&v117);
            for ( i = poly->firstLink.ptr; i; i = i->next.ptr )
            {
              while ( 1 )
              {
                nextRef = i->ref;
                if ( nextRef.tile
                  && (nextRef.tile != parentRef.tile || *((_DWORD *)&nextRef + 2) != *((_DWORD *)&parentRef + 2)) )
                {
                  nextTile = 0;
                  nextPoly = 0;
                  dtNavMesh::getTileAndPolyByRefUnsafe(
                    *(const dtNavMesh **)this,
                    &nextRef,
                    (const dtMeshTile_0 **)&nextTile,
                    (const dtPoly **)&nextPoly);
                  if ( dtQueryFilter::passFilterForCustomAgentSize(
                         filter,
                         &parentRef,
                         v118,
                         v117,
                         (const dtTilePolyRef *)__x,
                         tile,
                         poly,
                         &nextRef,
                         nextTile,
                         nextPoly) )
                  {
                    break;
                  }
                }
LABEL_48:
                i = i->next.ptr;
                if ( !i )
                  goto LABEL_95;
              }
              side = i->side;
              if ( side == 0xFF )
                v50 = 0;
              else
                v50 = side >> 1;
              v51 = v120;
              v52 = dtNodePool::getOrCreateNode(v120, nextRef, v50);
              if ( v52 )
              {
                v53 = v52;
                if ( (*((_BYTE *)v52 + 56) & 0x1C) == 0
                  && (dtNavMeshQuery::getPortalPoints(
                        (const dtNavMeshQuery *)v51,
                        (const dtTilePolyRef *)__x,
                        poly,
                        tile,
                        &nextRef,
                        nextPoly,
                        nextTile,
                        (float *)&left,
                        right)
                    & 0x80000000) == 0 )
                {
                  v53->pos[0] = (float)(*(float *)&left + right[0]) * 0.5;
                  v53->pos[1] = (float)(*((float *)&left + 1) + right[1]) * 0.5;
                  v53->pos[2] = (float)(v114 + right[2]) * 0.5;
                }
                if ( nextRef.tile == v22->tile && *((_DWORD *)&nextRef + 2) == *((_DWORD *)v22 + 2) )
                {
                  v54 = v53->pos[0] - v47->pos[0];
                  v102 = fsqrt(
                           (float)((float)(v53->pos[2] - v47->pos[2]) * (float)(v53->pos[2] - v47->pos[2]))
                         + (float)((float)((float)(v53->pos[1] - v47->pos[1]) * (float)(v53->pos[1] - v47->pos[1]))
                                 + (float)(v54 * v54)))
                       * filter->m_areaCost[poly->areaAndtype & 0x3F];
                  v55 = nextPoly;
                  dtTilePolyRef::dtTilePolyRef(&v121, 0, 0);
                  v56 = v107[2] - v53->pos[2];
                  areaAndtype = v55->areaAndtype;
                  v22 = endRef;
                  v58 = (float)(v102 + v47->cost)
                      + (float)(fsqrt(
                                  (float)(v56 * v56)
                                + (float)((float)((float)(v107[1] - v53->pos[1]) * (float)(v107[1] - v53->pos[1]))
                                        + (float)((float)(*v107 - v53->pos[0]) * (float)(*v107 - v53->pos[0]))))
                              * filter->m_areaCost[areaAndtype & 0x3F]);
                  v59 = 0.0;
                }
                else
                {
                  v60 = v53->pos[0] - v47->pos[0];
                  v61 = v53->pos[1] - v47->pos[1];
                  v58 = (float)(fsqrt(
                                  (float)((float)(v53->pos[2] - v47->pos[2]) * (float)(v53->pos[2] - v47->pos[2]))
                                + (float)((float)(v61 * v61) + (float)(v60 * v60)))
                              * filter->m_areaCost[poly->areaAndtype & 0x3F])
                      + v47->cost;
                  v59 = fsqrt(
                          (float)((float)(v107[2] - v53->pos[2]) * (float)(v107[2] - v53->pos[2]))
                        + (float)((float)((float)(v107[1] - v53->pos[1]) * (float)(v107[1] - v53->pos[1]))
                                + (float)((float)(*v107 - v53->pos[0]) * (float)(*v107 - v53->pos[0]))))
                      * 0.99900001;
                }
                v62 = v59 + v58;
                v63 = *((_BYTE *)v53 + 56);
                if ( ((v63 & 4) == 0 || v62 < v53->total) && ((v63 & 8) == 0 || v62 < v53->total) )
                {
                  v53->parent = v47;
                  v53->id = nextRef;
                  *((_BYTE *)v53 + 56) = v63 & 0xF7;
                  v53->cost = v58;
                  v53->total = v62;
                  if ( (v63 & 4) != 0 )
                  {
                    v67 = *((_QWORD *)this + 39);
                    v68 = *((_QWORD *)this + 40) - v67;
                    if ( v68 )
                    {
                      v69 = v68 >> 3;
                      v70 = (dtNode **)*((_QWORD *)this + 39);
                      v71 = 0;
                      while ( *v70 != v53 )
                      {
                        ++v71;
                        ++v70;
                        if ( v71 >= v69 )
                          goto LABEL_86;
                      }
                      v84 = (__int64)v70 - v67 + 8;
                      if ( v84 >= 9 )
                      {
                        v85 = (__int64)(((((unsigned __int64)v84 >> 3) - 2) >> 63) + ((unsigned __int64)v84 >> 3) - 2) >> 1;
                        if ( *(float *)(*(_QWORD *)(v67 + 8 * v85) + 32LL) > v62 )
                        {
                          v86 = (dtNode **)(v67 + 8 * v85);
                          do
                          {
                            v87 = v70;
                            v70 = v86;
                            *v87 = *v86;
                            if ( !v85 )
                              break;
                            v85 = (__int64)(((unsigned __int64)(v85 - 1) >> 63) + v85 - 1) >> 1;
                            v86 = (dtNode **)(v67 + 8 * v85);
                          }
                          while ( (*v86)->total > v62 );
                          *v70 = v53;
                        }
                      }
                    }
                  }
                  else
                  {
                    *((_BYTE *)v53 + 56) = v63 & 0xF3 | 4;
                    left = v53;
                    v64 = (dtNode **)*((_QWORD *)this + 40);
                    if ( v64 == *((dtNode ***)this + 41) )
                    {
                      v72 = v116;
                      std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(v116, &left);
                      v66 = v72;
                      v65 = *((_QWORD *)this + 40);
                    }
                    else
                    {
                      *v64 = v53;
                      v65 = *((_QWORD *)this + 40) + 8LL;
                      *((_QWORD *)this + 40) = v65;
                      v66 = v116;
                    }
                    v73 = *(_QWORD *)v66;
                    v74 = v65 - *(_QWORD *)v66;
                    if ( v74 >= 9 )
                    {
                      v75 = (__int64)(((((unsigned __int64)v74 >> 3) - 2) >> 63) + ((unsigned __int64)v74 >> 3) - 2) >> 1;
                      v76 = *(_QWORD *)(v65 - 8);
                      v77 = *(float *)(v76 + 32);
                      if ( *(float *)(*(_QWORD *)(v73 + 8 * v75) + 32LL) > v77 )
                      {
                        v78 = (_QWORD *)(v73 + 8 * v75);
                        v79 = (_QWORD *)(v65 - 8);
                        do
                        {
                          v80 = v79;
                          v79 = v78;
                          *v80 = *v78;
                          if ( !v75 )
                            break;
                          v75 = (__int64)(((unsigned __int64)(v75 - 1) >> 63) + v75 - 1) >> 1;
                          v78 = (_QWORD *)(v73 + 8 * v75);
                        }
                        while ( *(float *)(*v78 + 32LL) > v77 );
                        *v79 = v76;
                      }
                    }
                    v22 = endRef;
                  }
LABEL_86:
                  v81 = total <= v59;
                  v82 = fminf(v59, total);
                  v83 = v104;
                  if ( !v81 )
                    v83 = v53;
                  v104 = v83;
                  total = v82;
                }
                goto LABEL_48;
              }
              v109 = 1;
            }
LABEL_95:
            v23 = (_QWORD *)*((_QWORD *)this + 39);
            v21 = *((_QWORD *)this + 40);
            if ( v23 == (_QWORD *)v21 )
              goto LABEL_99;
          }
          v104 = v47;
        }
LABEL_99:
        v88 = 1;
        v89 = v104;
        v90 = v104;
        do
        {
          v90 = v90->parent;
          ++v88;
        }
        while ( v90 );
        v91 = v88 - 2;
        v92 = v88 - 1;
        v93 = v88 - 1;
        v94 = v104;
        v95 = maxPath;
        if ( v88 - 2 >= maxPath )
        {
          v94 = v104;
          do
          {
            v96 = v88;
            v94 = v94->parent;
            --v88;
          }
          while ( v96 - 2 > maxPath );
          if ( v88 < 2 )
            goto LABEL_108;
          v93 = v88 - 1;
        }
        v97 = v93 + 1LL;
        v98 = &path[v93 - 1];
        do
        {
          *((_DWORD *)v98 + 2) = *((_DWORD *)&v94->id + 2);
          v98->tile = v94->id.tile;
          v94 = v94->parent;
          --v97;
          --v98;
        }
        while ( v97 > 1 );
LABEL_108:
        if ( v92 <= maxPath )
          v95 = v92;
        *pathCount = v95;
        v99 = (16 * (v91 >= maxPath)) | 0x40000000;
        if ( v89->id.tile != v22->tile || *((_DWORD *)&v89->id + 2) != *((_DWORD *)v22 + 2) )
          v99 = (16 * (v91 >= maxPath)) | 0x40000040;
        return v99 | (32 * (_BYTE)v109) & 0x20u;
      }
    }
  }
  return v13;
}


// Address: 0x1ee4910 | Name: _ZNK14dtNavMeshQuery15getEdgeMidPointERK13dtTilePolyRefPK6dtPolyPK10dtMeshTileS2_S5_S8_Pf
__int64 __fastcall dtNavMeshQuery::getEdgeMidPoint(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *from,
        const dtPoly *fromPoly,
        const dtMeshTile *fromTile,
        const dtTilePolyRef *to,
        const dtPoly *toPoly,
        const dtMeshTile *toTile,
        float *mid)
{
  float v9[3]; // [rsp+8h] [rbp-18h] BYREF
  float v10[3]; // [rsp+14h] [rbp-Ch] BYREF

  if ( (dtNavMeshQuery::getPortalPoints(
          (const dtNavMeshQuery *)v10,
          from,
          fromPoly,
          fromTile,
          to,
          toPoly,
          toTile,
          v10,
          v9)
      & 0x80000000) != 0 )
    return 2147483656LL;
  *mid = (float)(v10[0] + v9[0]) * 0.5;
  mid[1] = (float)(v10[1] + v9[1]) * 0.5;
  mid[2] = (float)(v10[2] + v9[2]) * 0.5;
  return 0x40000000;
}


// Address: 0x1ee4990 | Name: _ZNK14dtNavMeshQuery13getPathToNodeEP6dtNodeP13dtTilePolyRefPii
dtStatus __fastcall dtNavMeshQuery::getPathToNode(
        const dtNavMeshQuery *this,
        dtNode *endNode,
        dtTilePolyRef *path,
        int *pathCount,
        int maxPath)
{
  int v5; // eax
  dtNode *v6; // rdi
  int v7; // r9d
  int v8; // r10d
  int v9; // eax
  int v10; // edi
  __int64 v11; // rdi
  __int64 v12; // rax
  dtTilePolyRef *v13; // rdx
  _BOOL8 v14; // rax

  v5 = 1;
  v6 = endNode;
  do
  {
    v6 = v6->parent;
    ++v5;
  }
  while ( v6 );
  v7 = v5 - 2;
  v8 = v5 - 1;
  if ( v5 - 2 >= maxPath )
  {
    do
    {
      v10 = v5;
      endNode = endNode->parent;
      --v5;
    }
    while ( v10 - 2 > maxPath );
    if ( v5 < 2 )
      goto LABEL_10;
    v9 = v5 - 1;
  }
  else
  {
    v9 = v5 - 1;
  }
  v11 = v9;
  v12 = v9 + 1LL;
  v13 = &path[v11 - 1];
  do
  {
    *v13 = endNode->id;
    endNode = endNode->parent;
    --v12;
    --v13;
  }
  while ( v12 > 1 );
LABEL_10:
  v14 = v7 >= maxPath;
  if ( v8 <= maxPath )
    maxPath = v8;
  *pathCount = maxPath;
  return (16 * v14) | 0x40000000;
}


// Address: 0x1ee4a30 | Name: _ZN14dtNavMeshQuery18initSlicedFindPathERK13dtTilePolyRefS2_PKfS4_PK13dtQueryFilterj
__int64 __fastcall dtNavMeshQuery::initSlicedFindPath(
        dtNavMeshQuery *this,
        const dtTilePolyRef *startRef,
        const dtTilePolyRef *endRef,
        float *startPos,
        float *endPos,
        const dtQueryFilter *filter,
        unsigned int options)
{
  unsigned int v8; // ebp
  dtMeshTile_0 *Tile; // rax
  dtNode *Node; // r13
  dtNode **v14; // rax
  __int64 v15; // rbp
  __int64 *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rsi
  float v21; // xmm0_4
  _QWORD *v22; // rdi
  _QWORD *v23; // rbp
  _QWORD *v24; // rax
  dtNode *__x; // [rsp+10h] [rbp-38h] BYREF
  dtTilePolyRef v27; // 0:kr00_16.16

  *(_OWORD *)((char *)this + 8) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_DWORD *)this + 2) = 0x80000000;
  *((dtTilePolyRef *)this + 2) = *startRef;
  *((dtTilePolyRef *)this + 3) = *endRef;
  *((float *)this + 16) = *startPos;
  *((float *)this + 17) = startPos[1];
  *((float *)this + 18) = startPos[2];
  *((float *)this + 19) = *endPos;
  *((float *)this + 20) = endPos[1];
  *((float *)this + 21) = endPos[2];
  *((_QWORD *)this + 11) = filter;
  *((_DWORD *)this + 24) = options;
  *((_DWORD *)this + 25) = 2139095039;
  v8 = -2147483640;
  if ( startRef->tile
    && endRef->tile
    && dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, startRef)
    && dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, endRef) )
  {
    if ( (options & 2) != 0 )
    {
      Tile = dtTilePolyRef::getTile(startRef);
      *((float *)this + 25) = (float)(Tile->header->walkableRadius * 50.0)
                            * (float)(Tile->header->walkableRadius * 50.0);
    }
    if ( startRef->tile == endRef->tile && *((_DWORD *)startRef + 2) == *((_DWORD *)endRef + 2) )
    {
      *((_DWORD *)this + 2) = 0x40000000;
      return 0x40000000;
    }
    else
    {
      dtNodePool::clear((dtNodePool *)this + 1);
      *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
      v27.tile = startRef->tile;
      *((_DWORD *)&v27 + 2) = *((_QWORD *)startRef + 1);
      Node = dtNodePool::getOrCreateNode((dtNodePool *)this + 1, v27, 0);
      Node->pos[0] = *startPos;
      Node->pos[1] = startPos[1];
      Node->pos[2] = startPos[2];
      Node->parent = 0;
      Node->cost = 0.0;
      Node->total = fsqrt(
                      (float)((float)(endPos[2] - startPos[2]) * (float)(endPos[2] - startPos[2]))
                    + (float)((float)((float)(endPos[1] - startPos[1]) * (float)(endPos[1] - startPos[1]))
                            + (float)((float)(*endPos - *startPos) * (float)(*endPos - *startPos))))
                  * 0.99900001;
      Node->id = *startRef;
      *((_BYTE *)Node + 56) = *((_BYTE *)Node + 56) & 0xE3 | 4;
      __x = Node;
      v14 = (dtNode **)*((_QWORD *)this + 40);
      if ( v14 == *((dtNode ***)this + 41) )
      {
        v16 = (__int64 *)((char *)this + 312);
        std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>((dtNavMeshQuery *)((char *)this + 312), &__x);
        v15 = *((_QWORD *)this + 40);
      }
      else
      {
        *v14 = Node;
        v15 = *((_QWORD *)this + 40) + 8LL;
        *((_QWORD *)this + 40) = v15;
        v16 = (__int64 *)((char *)this + 312);
      }
      v17 = *v16;
      v18 = v15 - *v16;
      if ( v18 >= 9 )
      {
        v19 = (__int64)(((((unsigned __int64)v18 >> 3) - 2) >> 63) + ((unsigned __int64)v18 >> 3) - 2) >> 1;
        v20 = *(_QWORD *)(v15 - 8);
        v21 = *(float *)(v20 + 32);
        if ( *(float *)(*(_QWORD *)(v17 + 8 * v19) + 32LL) > v21 )
        {
          v22 = (_QWORD *)(v17 + 8 * v19);
          v23 = (_QWORD *)(v15 - 8);
          do
          {
            v24 = v23;
            v23 = v22;
            *v24 = *v22;
            if ( !v19 )
              break;
            v19 = (__int64)(((unsigned __int64)(v19 - 1) >> 63) + v19 - 1) >> 1;
            v22 = (_QWORD *)(v17 + 8 * v19);
          }
          while ( *(float *)(*v22 + 32LL) > v21 );
          *v23 = v20;
        }
      }
      *((_DWORD *)this + 2) = 0x20000000;
      *((_QWORD *)this + 2) = Node;
      *((_DWORD *)this + 6) = LODWORD(Node->total);
      return 0x20000000;
    }
  }
  return v8;
}


// Address: 0x1ee4d20 | Name: _ZN14dtNavMeshQuery20updateSlicedFindPathEiPi
dtStatus __fastcall dtNavMeshQuery::updateSlicedFindPath(dtNavMeshQuery *this, const int maxIter, int *doneIters)
{
  dtStatus result; // eax
  int v5; // r12d
  __int64 v7; // r15
  char *v8; // rax
  char *v9; // rdx
  __int64 v10; // r10
  __int64 v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rdi
  float v14; // xmm0_4
  __int64 v15; // rbp
  __int64 v16; // r8
  float v17; // xmm0_4
  __int64 v18; // r10
  signed __int64 v19; // r9
  __int64 v20; // r10
  __int64 v21; // r9
  _QWORD *v22; // rdx
  _QWORD *v23; // rdi
  __int64 v24; // rdi
  __int64 v25; // rax
  __int64 v26; // r13
  dtNode *v27; // r15
  int v28; // eax
  float v29; // xmm1_4
  __m128 v30; // xmm0
  __m128 v31; // xmm0
  int v32; // eax
  dtLink *ptr; // r12
  __int64 v34; // rdx
  __int64 v35; // rdx
  dtNode **v36; // rsi
  dtNode **v37; // rdi
  dtNode **v38; // rcx
  __int64 v39; // rax
  float *verts; // rdx
  __m128 v41; // xmm0
  __m128 v42; // xmm0
  int v43; // esi
  unsigned __int16 flags; // dx
  dtNodePool *v45; // rdi
  dtNode *Node; // rax
  dtNode *v47; // rbp
  dtNode *parent; // rax
  float v49; // xmm3_4
  char v50; // dl
  char v51; // bl
  float v52; // xmm0_4
  float v53; // xmm2_4
  float v54; // xmm2_4
  float v55; // xmm0_4
  char v56; // al
  dtNode *v57; // rcx
  char v58; // al
  dtNode **v59; // rax
  bool v60; // zf
  __int64 v61; // rbx
  std::vector<dtNode *> *v62; // rax
  __int64 v63; // rax
  __int64 v64; // rdx
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rsi
  std::vector<dtNode *> *v67; // rbx
  __int64 v68; // rcx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rsi
  float v72; // xmm0_4
  _QWORD *v73; // rdi
  _QWORD *v74; // rbx
  _QWORD *v75; // rax
  int v76; // eax
  dtStatus v77; // [rsp+18h] [rbp-160h]
  dtTilePolyRef id; // [rsp+20h] [rbp-158h] BYREF
  int v79; // [rsp+3Ch] [rbp-13Ch]
  __int64 v80; // [rsp+40h] [rbp-138h]
  dtPoly *toPoly; // [rsp+48h] [rbp-130h] BYREF
  dtTilePolyRef startRef; // [rsp+50h] [rbp-128h] BYREF
  dtPoly *poly; // [rsp+60h] [rbp-118h] BYREF
  int *v84; // [rsp+68h] [rbp-110h]
  dtMeshTile_0 *toTile; // [rsp+70h] [rbp-108h] BYREF
  dtNode *__x; // [rsp+78h] [rbp-100h] BYREF
  float v87; // [rsp+80h] [rbp-F8h]
  int v88; // [rsp+84h] [rbp-F4h]
  std::vector<dtNode *> *v89; // [rsp+88h] [rbp-F0h]
  dtTilePolyRef prevRef; // [rsp+90h] [rbp-E8h] BYREF
  dtMeshTile_0 *tile; // [rsp+A0h] [rbp-D8h] BYREF
  float right[3]; // [rsp+ACh] [rbp-CCh] BYREF
  dtPoly *v93; // [rsp+B8h] [rbp-C0h]
  __int64 v94; // [rsp+C0h] [rbp-B8h]
  dtMeshTile **v95; // [rsp+C8h] [rbp-B0h]
  float *startPos; // [rsp+D0h] [rbp-A8h]
  dtNodePool *v97; // [rsp+D8h] [rbp-A0h]
  dtPoly *v98; // [rsp+E0h] [rbp-98h] BYREF
  dtMeshTile_0 *v99; // [rsp+E8h] [rbp-90h] BYREF
  dtTilePolyRef ref; // [rsp+F0h] [rbp-88h] BYREF
  dtRaycastHit hit; // [rsp+108h] [rbp-70h] BYREF
  dtTilePolyRef v102; // [rsp+138h] [rbp-40h] BYREF

  result = *((_DWORD *)this + 2);
  if ( (result & 0x20000000) != 0 )
  {
    v5 = maxIter;
    if ( !dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, (const dtTilePolyRef *)this + 2)
      || !dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, (const dtTilePolyRef *)this + 3) )
    {
      *((_DWORD *)this + 2) = 0x80000000;
      return 0x80000000;
    }
    v95 = (dtMeshTile **)((char *)this + 48);
    hit.maxPath = 0;
    v97 = (dtNodePool *)((char *)this + 104);
    LODWORD(v7) = 0;
    v79 = maxIter;
    v89 = (dtNavMeshQuery *)((char *)this + 312);
    while ( 1 )
    {
      if ( (int)v7 >= v5 )
      {
        if ( *((_QWORD *)this + 39) == *((_QWORD *)this + 40) )
LABEL_111:
          *((_BYTE *)this + 11) = 64;
        if ( doneIters )
          goto LABEL_113;
        return *((_DWORD *)this + 2);
      }
      v8 = (char *)*((_QWORD *)this + 39);
      v9 = (char *)*((_QWORD *)this + 40);
      if ( v8 == v9 )
        goto LABEL_111;
      v10 = v9 - v8;
      if ( v9 - v8 >= 9 )
      {
        v11 = *(_QWORD *)v8;
        *(_QWORD *)v8 = *((_QWORD *)v9 - 1);
        *((_QWORD *)v9 - 1) = v11;
        if ( v10 != 16 )
        {
          v12 = (__int64)(v8 + 8);
          if ( v10 < 25 )
          {
            v15 = 1;
          }
          else
          {
            v13 = *((_QWORD *)v8 + 2);
            v14 = *(float *)(*((_QWORD *)v8 + 1) + 32LL);
            if ( v14 > *(float *)(v13 + 32) )
              v12 = (__int64)(v8 + 16);
            v15 = (v14 > *(float *)(v13 + 32)) + 1LL;
          }
          v16 = *(_QWORD *)v8;
          v17 = *(float *)(*(_QWORD *)v8 + 32LL);
          if ( *(float *)(*(_QWORD *)v12 + 32LL) <= v17 )
          {
            v18 = v10 >> 3;
            v19 = v18 + ((unsigned __int64)(v18 - 3) >> 63) - 3;
            v20 = v18 - 1;
            v21 = v19 >> 1;
            v22 = v8;
            do
            {
              v23 = v22;
              v22 = (_QWORD *)v12;
              *v23 = *(_QWORD *)v12;
              if ( v21 < v15 )
                break;
              v24 = v15 + v15 + 1;
              v12 = (__int64)&v8[16 * v15 + 8];
              if ( v15 + v15 + 2 < v20
                && *(float *)(*(_QWORD *)&v8[16 * v15 + 8] + 32LL) > *(float *)(*(_QWORD *)&v8[16 * v15 + 16] + 32LL) )
              {
                v12 = (__int64)&v8[16 * v15 + 16];
                v24 = v15 + v15 + 2;
              }
              v15 = v24;
            }
            while ( *(float *)(*(_QWORD *)v12 + 32LL) <= v17 );
            *v22 = v16;
          }
        }
      }
      v7 = (unsigned int)(v7 + 1);
      v25 = *((_QWORD *)this + 40);
      v26 = *(_QWORD *)(v25 - 8);
      *((_QWORD *)this + 40) = v25 - 8;
      *(_BYTE *)(v26 + 56) = *(_BYTE *)(v26 + 56) & 0xF3 | 8;
      if ( *(_QWORD *)(v26 + 40) == *((_QWORD *)this + 6) && *(_DWORD *)(v26 + 48) == *((_DWORD *)this + 14) )
      {
        v76 = *((_DWORD *)this + 2) & 0xFFFFFF | 0x40000000;
        *((_QWORD *)this + 2) = v26;
        v77 = v76;
        *((_DWORD *)this + 2) = v76;
        if ( !doneIters )
          return v77;
LABEL_113:
        *doneIters = v7;
        return *((_DWORD *)this + 2);
      }
      ref = *(dtTilePolyRef *)(v26 + 40);
      tile = 0;
      poly = 0;
      if ( (dtNavMesh::getTileAndPolyByRef(
              *(const dtNavMesh **)this,
              &ref,
              (const dtMeshTile_0 **)&tile,
              (const dtPoly **)&poly)
          & 0x80000000) == 0 )
        break;
      *((_DWORD *)this + 2) = 0x80000000;
      v32 = 1;
      if ( doneIters )
        goto LABEL_41;
      v77 = 0x80000000;
LABEL_107:
      if ( v32 )
        return v77;
    }
    v80 = v7;
    dtTilePolyRef::dtTilePolyRef(&startRef, 0, 0);
    dtTilePolyRef::dtTilePolyRef(&prevRef, 0, 0);
    v99 = 0;
    v98 = 0;
    v27 = *(dtNode **)v26;
    if ( *(_QWORD *)v26 )
    {
      startRef = v27->id;
      if ( v27->parent )
        prevRef = v27->id;
    }
    if ( !startRef.tile
      || (dtNavMesh::getTileAndPolyByRef(
            *(const dtNavMesh **)this,
            &startRef,
            (const dtMeshTile_0 **)&v99,
            (const dtPoly **)&v98)
        & 0x80000000) == 0
      && (!prevRef.tile || dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, &prevRef)) )
    {
      v28 = 0;
      if ( (*((_BYTE *)this + 96) & 2) != 0 )
      {
        dtTilePolyRef::dtTilePolyRef(&id, 0, 0);
        v28 = (int)startRef.tile;
        if ( startRef.tile == id.tile
          && (v28 = *((_DWORD *)&startRef + 2), *((_DWORD *)&startRef + 2) == *((_DWORD *)&id + 2))
          || (v29 = *(float *)(v26 + 20) - v27->pos[1],
              v30 = _mm_sub_ps(
                      _mm_unpacklo_ps((__m128)*(unsigned int *)(v26 + 16), (__m128)*(unsigned int *)(v26 + 24)),
                      _mm_unpacklo_ps((__m128)LODWORD(v27->pos[0]), (__m128)LODWORD(v27->pos[2]))),
              v31 = _mm_mul_ps(v30, v30),
              *((float *)this + 25) <= (float)(_mm_shuffle_ps(v31, v31, 229).m128_f32[0]
                                             + (float)((float)(v29 * v29) + v31.m128_f32[0]))) )
        {
          v28 = 0;
        }
        else
        {
          LOBYTE(v28) = 1;
        }
      }
      v88 = v28;
      ptr = poly->firstLink.ptr;
      if ( poly->firstLink.ptr )
      {
        startPos = v27->pos;
        do
        {
          id = ptr->ref;
          if ( id.tile && (id.tile != startRef.tile || *((_DWORD *)&id + 2) != *((_DWORD *)&startRef + 2)) )
          {
            toTile = 0;
            toPoly = 0;
            dtNavMesh::getTileAndPolyByRefUnsafe(
              *(const dtNavMesh **)this,
              &id,
              (const dtMeshTile_0 **)&toTile,
              (const dtPoly **)&toPoly);
            v39 = *((_QWORD *)this + 11);
            if ( toPoly->areaAndtype != 65
              || *(_BYTE *)(v39 + 8)
              && (!*(_BYTE *)(v39 + 272)
               || (verts = toTile->verts, verts[3 * toPoly->verts[1] + 1] <= verts[3 * toPoly->verts[0] + 1])
               && (v41 = _mm_sub_ps(
                           _mm_unpacklo_ps(
                             (__m128)LODWORD(verts[3 * toPoly->verts[1]]),
                             (__m128)LODWORD(verts[3 * toPoly->verts[1] + 2])),
                           _mm_unpacklo_ps(
                             (__m128)LODWORD(verts[3 * toPoly->verts[0]]),
                             (__m128)LODWORD(verts[3 * toPoly->verts[0] + 2]))),
                   v42 = _mm_mul_ps(v41, v41),
                   (float)(_mm_shuffle_ps(v42, v42, 229).m128_f32[0] + v42.m128_f32[0]) <= 9.0)) )
            {
              v43 = *(unsigned __int16 *)(v39 + 268);
              flags = toPoly->flags;
              if ( (v43 == 0xFFFF || (flags & (unsigned __int16)v43) != 0)
                && (flags & *(_WORD *)(v39 + 270)) == 0
                && *(_DWORD *)(v39 + 4) <= (unsigned int)toPoly->maxAgentHeight )
              {
                v45 = v97;
                Node = dtNodePool::getOrCreateNode(v97, id, 0);
                if ( Node )
                {
                  v47 = Node;
                  parent = Node->parent;
                  if ( !parent || parent != *(dtNode **)v26 )
                  {
                    if ( (*((_BYTE *)v47 + 56) & 0x1C) == 0
                      && (dtNavMeshQuery::getPortalPoints(
                            (const dtNavMeshQuery *)v45,
                            &ref,
                            poly,
                            tile,
                            &id,
                            toPoly,
                            toTile,
                            (float *)&__x,
                            right)
                        & 0x80000000) == 0 )
                    {
                      v47->pos[0] = (float)(*(float *)&__x + right[0]) * 0.5;
                      v47->pos[1] = (float)(*((float *)&__x + 1) + right[1]) * 0.5;
                      v47->pos[2] = (float)(v87 + right[2]) * 0.5;
                    }
                    hit.t = 0.0;
                    hit.pathCost = 0.0;
                    if ( (_BYTE)v88
                      && (dtNavMeshQuery::raycast(
                            this,
                            &startRef,
                            startPos,
                            v47->pos,
                            *((const dtQueryFilter **)this + 11),
                            1u,
                            &hit,
                            prevRef),
                          hit.t >= 1.0) )
                    {
                      v49 = v27->cost + hit.pathCost;
                      v50 = 1;
                    }
                    else
                    {
                      v49 = (float)(fsqrt(
                                      (float)((float)(v47->pos[2] - *(float *)(v26 + 24))
                                            * (float)(v47->pos[2] - *(float *)(v26 + 24)))
                                    + (float)((float)((float)(v47->pos[1] - *(float *)(v26 + 20))
                                                    * (float)(v47->pos[1] - *(float *)(v26 + 20)))
                                            + (float)((float)(v47->pos[0] - *(float *)(v26 + 16))
                                                    * (float)(v47->pos[0] - *(float *)(v26 + 16)))))
                                  * *(float *)(*((_QWORD *)this + 11) + 4LL * (poly->areaAndtype & 0x3F) + 12))
                          + *(float *)(v26 + 28);
                      v50 = 0;
                    }
                    if ( id.tile == *v95 && *((_DWORD *)&id + 2) == *((_DWORD *)this + 14) )
                    {
                      v94 = *((_QWORD *)this + 11);
                      v84 = doneIters;
                      v93 = toPoly;
                      v51 = v50;
                      dtTilePolyRef::dtTilePolyRef(&v102, 0, 0);
                      v50 = v51;
                      v52 = *((float *)this + 19) - v47->pos[0];
                      v53 = *((float *)this + 21) - v47->pos[2];
                      doneIters = v84;
                      v49 = v49
                          + (float)(fsqrt(
                                      (float)(v53 * v53)
                                    + (float)((float)((float)(*((float *)this + 20) - v47->pos[1])
                                                    * (float)(*((float *)this + 20) - v47->pos[1]))
                                            + (float)(v52 * v52)))
                                  * *(float *)(v94 + 4LL * (v93->areaAndtype & 0x3F) + 12));
                      v54 = 0.0;
                    }
                    else
                    {
                      v54 = fsqrt(
                              (float)((float)(*((float *)this + 21) - v47->pos[2])
                                    * (float)(*((float *)this + 21) - v47->pos[2]))
                            + (float)((float)((float)(*((float *)this + 20) - v47->pos[1])
                                            * (float)(*((float *)this + 20) - v47->pos[1]))
                                    + (float)((float)(*((float *)this + 19) - v47->pos[0])
                                            * (float)(*((float *)this + 19) - v47->pos[0]))))
                          * 0.99900001;
                    }
                    v55 = v54 + v49;
                    v56 = *((_BYTE *)v47 + 56);
                    if ( ((v56 & 4) == 0 || v55 < v47->total) && ((v56 & 8) == 0 || v55 < v47->total) )
                    {
                      v57 = (dtNode *)v26;
                      if ( v50 )
                        v57 = *(dtNode **)v26;
                      v47->parent = v57;
                      v47->id = id;
                      v58 = v56 & 0xE7;
                      *((_BYTE *)v47 + 56) = v58;
                      v47->cost = v49;
                      v47->total = v55;
                      if ( v50 )
                      {
                        v58 |= 0x10u;
                        *((_BYTE *)v47 + 56) = v58;
                      }
                      if ( (v58 & 4) != 0 )
                      {
                        v63 = *((_QWORD *)this + 39);
                        v64 = *((_QWORD *)this + 40) - v63;
                        if ( v64 )
                        {
                          v65 = v64 >> 3;
                          v38 = (dtNode **)*((_QWORD *)this + 39);
                          v66 = 0;
                          while ( *v38 != v47 )
                          {
                            ++v66;
                            ++v38;
                            if ( v66 >= v65 )
                              goto LABEL_103;
                          }
                          v34 = (__int64)v38 - v63 + 8;
                          if ( v34 >= 9 )
                          {
                            v35 = (__int64)(((((unsigned __int64)v34 >> 3) - 2) >> 63) + ((unsigned __int64)v34 >> 3) - 2) >> 1;
                            if ( *(float *)(*(_QWORD *)(v63 + 8 * v35) + 32LL) > v55 )
                            {
                              v36 = (dtNode **)(v63 + 8 * v35);
                              do
                              {
                                v37 = v38;
                                v38 = v36;
                                *v37 = *v36;
                                if ( !v35 )
                                  break;
                                v35 = (__int64)(((unsigned __int64)(v35 - 1) >> 63) + v35 - 1) >> 1;
                                v36 = (dtNode **)(v63 + 8 * v35);
                              }
                              while ( (*v36)->total > v55 );
                              *v38 = v47;
                            }
                          }
                        }
                      }
                      else
                      {
                        *((_BYTE *)v47 + 56) = v58 | 4;
                        __x = v47;
                        v59 = (dtNode **)*((_QWORD *)this + 40);
                        v60 = v59 == *((dtNode ***)this + 41);
                        v84 = doneIters;
                        if ( v60 )
                        {
                          v67 = v89;
                          std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(v89, &__x);
                          v62 = v67;
                          v61 = *((_QWORD *)this + 40);
                        }
                        else
                        {
                          *v59 = v47;
                          v61 = *((_QWORD *)this + 40) + 8LL;
                          *((_QWORD *)this + 40) = v61;
                          v62 = v89;
                        }
                        v68 = *(_QWORD *)v62;
                        v69 = v61 - *(_QWORD *)v62;
                        if ( v69 >= 9 )
                        {
                          v70 = (__int64)(((((unsigned __int64)v69 >> 3) - 2) >> 63) + ((unsigned __int64)v69 >> 3) - 2) >> 1;
                          v71 = *(_QWORD *)(v61 - 8);
                          v72 = *(float *)(v71 + 32);
                          if ( *(float *)(*(_QWORD *)(v68 + 8 * v70) + 32LL) > v72 )
                          {
                            v73 = (_QWORD *)(v68 + 8 * v70);
                            v74 = (_QWORD *)(v61 - 8);
                            do
                            {
                              v75 = v74;
                              v74 = v73;
                              *v75 = *v73;
                              if ( !v70 )
                                break;
                              v70 = (__int64)(((unsigned __int64)(v70 - 1) >> 63) + v70 - 1) >> 1;
                              v73 = (_QWORD *)(v68 + 8 * v70);
                            }
                            while ( *(float *)(*v73 + 32LL) > v72 );
                            *v74 = v71;
                          }
                        }
                        doneIters = v84;
                      }
LABEL_103:
                      if ( *((float *)this + 6) > v54 )
                      {
                        *((float *)this + 6) = v54;
                        *((_QWORD *)this + 2) = v47;
                      }
                    }
                  }
                }
                else
                {
                  *((_BYTE *)this + 8) |= 0x20u;
                }
              }
            }
          }
          ptr = ptr->next.ptr;
        }
        while ( ptr );
      }
      v5 = v79;
      LODWORD(v7) = v80;
      v32 = 0;
      goto LABEL_107;
    }
    *((_DWORD *)this + 2) = 0x80000000;
    v32 = 1;
    if ( !doneIters )
    {
      v77 = 0x80000000;
      LODWORD(v7) = v80;
      goto LABEL_107;
    }
    LODWORD(v7) = v80;
LABEL_41:
    *doneIters = v7;
    v77 = *((_DWORD *)this + 2);
    v32 = 1;
    goto LABEL_107;
  }
  return result;
}


// Address: 0x1ee57e0 | Name: _ZNK14dtNavMeshQuery7raycastERK13dtTilePolyRefPKfS4_PK13dtQueryFilterjP12dtRaycastHitS0_
__int64 __fastcall dtNavMeshQuery::raycast(
        const dtNavMesh **this,
        const dtTilePolyRef *startRef,
        float *startPos,
        float *endPos,
        const dtQueryFilter *filter,
        unsigned int options,
        dtRaycastHit *hit,
        dtTilePolyRef prevRef)
{
  const dtNavMesh **v8; // rbp
  unsigned int v11; // ecx
  int v12; // r15d
  int v13; // edi
  dtRaycastHit *v14; // rbx
  dtPoly *v15; // rax
  __int64 vertCount; // rdx
  float *verts; // rcx
  __int64 v18; // rsi
  int v19; // r13d
  __int64 v20; // r14
  __int64 v21; // rdx
  char *v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // rbp
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  const float *v28; // r13
  __int64 v29; // rdx
  int v30; // eax
  __m128i v31; // xmm0
  __m128i t_low; // xmm1
  const dtQueryFilter *v33; // r12
  const dtNavMesh **v34; // rbp
  dtLink *ptr; // r15
  float *v36; // rcx
  __m128 v37; // xmm0
  __m128 v38; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  unsigned __int8 side; // bl
  unsigned __int8 bmin; // r8
  __int64 edge; // rdi
  unsigned __int16 v44; // kr08_2
  float *v45; // rax
  float v46; // xmm0_4
  float v47; // xmm1_4
  __m128i v48; // xmm2
  float v49; // ecx
  __m128i v50; // xmm3
  int v51; // edx
  float v52; // eax
  float v53; // xmm0_4
  float v54; // xmm0_4
  float v55; // xmm1_4
  __m128i v56; // xmm2
  int v57; // ecx
  __m128i v58; // xmm3
  float v59; // edx
  float v60; // xmm0_4
  __int64 v61; // rax
  float v62; // xmm8_4
  __m128i v63; // xmm2
  float v64; // xmm6_4
  float v65; // xmm3_4
  __m128 v66; // xmm4
  float v67; // xmm9_4
  __m128 v68; // xmm7
  __m128 v69; // xmm5
  __m128 v70; // xmm5
  float v71; // xmm5_4
  float v72; // xmm7_4
  float v73; // xmm3_4
  int v74; // ecx
  float v75; // xmm2_4
  float v76; // xmm3_4
  float v77; // xmm4_4
  float v79; // [rsp+8h] [rbp-140h]
  float v80; // [rsp+Ch] [rbp-13Ch]
  dtPoly *v81; // [rsp+10h] [rbp-138h] BYREF
  int v82; // [rsp+1Ch] [rbp-12Ch] BYREF
  float v83; // [rsp+20h] [rbp-128h]
  float v84; // [rsp+24h] [rbp-124h]
  float v85; // [rsp+28h] [rbp-120h]
  int v86; // [rsp+2Ch] [rbp-11Ch]
  int v87; // [rsp+30h] [rbp-118h]
  float v88; // [rsp+34h] [rbp-114h] BYREF
  dtMeshTile_0 *v89; // [rsp+38h] [rbp-110h] BYREF
  float *p0; // [rsp+40h] [rbp-108h]
  dtTilePolyRef ref; // [rsp+48h] [rbp-100h] BYREF
  float v92; // [rsp+58h] [rbp-F0h]
  float v93; // [rsp+5Ch] [rbp-ECh]
  float v94; // [rsp+60h] [rbp-E8h]
  unsigned int v95; // [rsp+64h] [rbp-E4h]
  const dtNavMesh **v96; // [rsp+68h] [rbp-E0h]
  dtTilePolyRef v97; // [rsp+70h] [rbp-D8h] BYREF
  dtPoly *v98; // [rsp+80h] [rbp-C8h] BYREF
  dtMeshTile_0 *v99; // [rsp+88h] [rbp-C0h] BYREF
  int v100; // [rsp+94h] [rbp-B4h]
  const dtQueryFilter *v101; // [rsp+98h] [rbp-B0h]
  const float *v102; // [rsp+A0h] [rbp-A8h]
  dtPoly *v103; // [rsp+A8h] [rbp-A0h] BYREF
  dtMeshTile_0 *v104; // [rsp+B0h] [rbp-98h] BYREF
  int segMin; // [rsp+B8h] [rbp-90h] BYREF
  float tmin; // [rsp+BCh] [rbp-8Ch] BYREF
  float v107[5]; // [rsp+C0h] [rbp-88h] BYREF
  char v108; // [rsp+D4h] [rbp-74h] BYREF

  v95 = options;
  p0 = startPos;
  hit->t = 0.0;
  hit->pathCount = 0;
  hit->pathCost = 0.0;
  LODWORD(v8) = -2147483640;
  if ( startRef->tile )
  {
    if ( dtNavMesh::isValidPolyRef(*this, startRef) )
    {
      v96 = this;
      if ( !prevRef.tile || dtNavMesh::isValidPolyRef(*v96, &prevRef) )
      {
        v11 = *(_DWORD *)p0;
        v85 = p0[1];
        v93 = *(float *)&v11;
        v79 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(v11)));
        v92 = p0[2];
        v80 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(v92))));
        v84 = *endPos;
        v83 = endPos[2];
        *(_QWORD *)hit->hitNormal = 0;
        hit->hitNormal[2] = 0.0;
        dtTilePolyRef::dtTilePolyRef(&v97);
        v97 = *startRef;
        v89 = 0;
        v81 = 0;
        v8 = v96;
        dtNavMesh::getTileAndPolyByRefUnsafe(*v96, &v97, (const dtMeshTile_0 **)&v89, (const dtPoly **)&v81);
        v104 = v89;
        v99 = v89;
        v103 = v81;
        v98 = v81;
        if ( prevRef.tile )
          dtNavMesh::getTileAndPolyByRefUnsafe(*v8, &prevRef, (const dtMeshTile_0 **)&v104, (const dtPoly **)&v103);
        v94 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(v85))));
        v84 = v84 - v79;
        v83 = v83 - v80;
        v12 = 0x40000000;
        v13 = 0;
        v102 = endPos;
        v14 = hit;
        v101 = filter;
        do
        {
          if ( !v97.tile )
          {
            v14->pathCount = v13;
            LODWORD(v8) = v12;
            return (unsigned int)v8;
          }
          v15 = v81;
          vertCount = v81->vertCount;
          v100 = (int)v8;
          if ( !vertCount )
          {
            v19 = v13;
            LODWORD(v20) = 0;
            goto LABEL_18;
          }
          verts = v89->verts;
          v18 = vertCount & 1;
          v19 = v13;
          if ( (_BYTE)vertCount == 1 )
          {
            v20 = 0;
          }
          else
          {
            v21 = vertCount - v18;
            v22 = &v108;
            v20 = 0;
            do
            {
              v23 = 3LL * v15->verts[v20];
              *((float *)v22 - 5) = verts[3 * v15->verts[v20]];
              *((float *)v22 - 4) = verts[v23 + 1];
              *((float *)v22 - 3) = verts[v23 + 2];
              v24 = 3LL * v15->verts[v20 + 1];
              *((float *)v22 - 2) = verts[3 * v15->verts[v20 + 1]];
              *((float *)v22 - 1) = verts[v24 + 1];
              *(float *)v22 = verts[v24 + 2];
              v20 += 2;
              v22 += 24;
            }
            while ( v21 != v20 );
            if ( !v18 )
              goto LABEL_17;
          }
          v25 = 3 * v20;
          v26 = 3LL * v15->verts[v20];
          v107[v25] = verts[v26];
          v107[v25 + 1] = verts[v26 + 1];
          v107[v25 + 2] = verts[v26 + 2];
          LODWORD(v20) = v20 + 1;
LABEL_17:
          endPos = (float *)v102;
          v14 = hit;
LABEL_18:
          if ( dtIntersectSegmentPoly2D(p0, endPos, v107, v20, &tmin, &v88, &segMin, &v82) )
          {
            v27 = v82;
            v14->hitEdgeIndex = v82;
            if ( v88 > v14->t )
              v14->t = v88;
            v13 = v19;
            if ( v19 >= v14->maxPath )
            {
              v28 = endPos;
              v12 |= 0x10u;
            }
            else
            {
              v28 = endPos;
              v29 = v13++;
              v14->path[v29] = v97;
            }
            v33 = v101;
            v34 = v96;
            if ( v27 != -1 )
            {
              v86 = v13;
              v87 = v12;
              dtTilePolyRef::dtTilePolyRef(&ref, 0, 0);
              ptr = v81->firstLink.ptr;
              if ( v81->firstLink.ptr )
              {
                while ( 1 )
                {
                  if ( v82 == ptr->edge )
                  {
                    v99 = 0;
                    v98 = 0;
                    dtNavMesh::getTileAndPolyByRefUnsafe(
                      *v34,
                      &ptr->ref,
                      (const dtMeshTile_0 **)&v99,
                      (const dtPoly **)&v98);
                    if ( (v98->areaAndtype & 0xC0) != 0x40 )
                    {
                      if ( v98->areaAndtype != 65
                        || v33->m_agentCanJump
                        && (!v33->m_excludeJumpLinks_dep
                         || (v36 = v99->verts, v36[3 * v98->verts[1] + 1] <= v36[3 * v98->verts[0] + 1])
                         && (v37 = _mm_sub_ps(
                                     _mm_unpacklo_ps(
                                       (__m128)LODWORD(v36[3 * v98->verts[1]]),
                                       (__m128)LODWORD(v36[3 * v98->verts[1] + 2])),
                                     _mm_unpacklo_ps(
                                       (__m128)LODWORD(v36[3 * v98->verts[0]]),
                                       (__m128)LODWORD(v36[3 * v98->verts[0] + 2]))),
                             v38 = _mm_mul_ps(v37, v37),
                             (float)(_mm_shuffle_ps(v38, v38, 229).m128_f32[0] + v38.m128_f32[0]) <= 9.0)) )
                      {
                        m_includeFlags = v33->m_includeFlags;
                        flags = v98->flags;
                        if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
                          && (flags & v33->m_excludeFlags) == 0
                          && v33->m_agentHeight <= v98->maxAgentHeight )
                        {
                          side = ptr->side;
                          if ( side == 0xFF )
                            break;
                          bmin = ptr->bmin;
                          if ( !bmin && ptr->bmax == 0xFF )
                            break;
                          edge = ptr->edge;
                          v28 = v102;
                          v44 = (unsigned __int16)(edge + 1) % v81->vertCount;
                          v45 = v89->verts;
                          switch ( side )
                          {
                            case 0u:
                            case 4u:
                              v46 = v45[3 * v81->verts[edge] + 2];
                              v47 = v45[3 * v81->verts[v44] + 2] - v46;
                              v48 = 0;
                              *(float *)v48.m128i_i32 = (float)((float)((float)bmin * 0.0039215689) * v47) + v46;
                              v49 = COERCE_FLOAT(_mm_cvtsi128_si32(v48));
                              v50 = 0;
                              *(float *)v50.m128i_i32 = (float)((float)((float)ptr->bmax * 0.0039215689) * v47) + v46;
                              v51 = _mm_cvtsi128_si32(v50);
                              v52 = *(float *)&v51;
                              if ( *(float *)v48.m128i_i32 > *(float *)v50.m128i_i32 )
                              {
                                v52 = v49;
                                v49 = *(float *)&v51;
                              }
                              v53 = (float)((float)(v102[2] - p0[2]) * v88) + p0[2];
                              if ( v53 < v49 )
                                goto LABEL_52;
                              break;
                            case 2u:
                            case 6u:
                              v54 = v45[3 * v81->verts[edge]];
                              v55 = v45[3 * v81->verts[v44]] - v54;
                              v56 = 0;
                              *(float *)v56.m128i_i32 = (float)((float)((float)bmin * 0.0039215689) * v55) + v54;
                              v57 = _mm_cvtsi128_si32(v56);
                              v58 = 0;
                              *(float *)v58.m128i_i32 = (float)((float)((float)ptr->bmax * 0.0039215689) * v55) + v54;
                              v52 = COERCE_FLOAT(_mm_cvtsi128_si32(v58));
                              v59 = *(float *)&v57;
                              if ( *(float *)v56.m128i_i32 > *(float *)v58.m128i_i32 )
                              {
                                v59 = v52;
                                v52 = *(float *)&v57;
                              }
                              v53 = (float)((float)(*v102 - *p0) * v88) + *p0;
                              if ( v53 < v59 )
                                goto LABEL_52;
                              break;
                            default:
                              goto LABEL_52;
                          }
                          if ( v52 >= v53 )
                            break;
                        }
                      }
                    }
                  }
LABEL_52:
                  ptr = ptr->next.ptr;
                  if ( !ptr )
                    goto LABEL_53;
                }
                ref = ptr->ref;
                if ( (v95 & 1) != 0 )
                {
LABEL_59:
                  v14 = hit;
                  t_low = (__m128i)LODWORD(hit->t);
                  v31 = (__m128i)LODWORD(v84);
                  *(float *)v31.m128i_i32 = (float)(v84 * *(float *)t_low.m128i_i32) + *p0;
                  *(float *)t_low.m128i_i32 = (float)(*(float *)t_low.m128i_i32 * v83) + p0[2];
                  v61 = 3 * ((v82 + 1) % (int)v20);
                  v62 = v107[3 * v82];
                  v63 = (__m128i)LODWORD(v107[3 * v82 + 1]);
                  v64 = v107[v61] - v62;
                  v65 = v107[v61 + 1] - *(float *)v63.m128i_i32;
                  v66 = (__m128)LODWORD(v107[v61 + 2]);
                  v67 = v107[3 * v82 + 2];
                  v66.m128_f32[0] = v66.m128_f32[0] - v67;
                  v68.m128_f32[0] = v64 * v64;
                  v69 = v66;
                  v69.m128_f32[0] = v66.m128_f32[0] * v66.m128_f32[0];
                  v70 = _mm_cmplt_ss(v69, v68);
                  LODWORD(v71) = _mm_andnot_ps(v70, v66).m128_u32[0] | LODWORD(v64) & v70.m128_i32[0];
                  if ( (float)(v64 * v64) > (float)(v66.m128_f32[0] * v66.m128_f32[0]) )
                    v72 = *(float *)v31.m128i_i32 - v62;
                  else
                    v72 = *(float *)t_low.m128i_i32 - v67;
                  v12 = v87;
                  v13 = v86;
                  v93 = COERCE_FLOAT(_mm_cvtsi128_si32(v31));
                  v92 = COERCE_FLOAT(_mm_cvtsi128_si32(t_low));
                  *(float *)v63.m128i_i32 = *(float *)v63.m128i_i32 + (float)(v65 * (float)(v72 / v71));
                  v73 = fsqrt(
                          (float)((float)(*(float *)t_low.m128i_i32 - v80) * (float)(*(float *)t_low.m128i_i32 - v80))
                        + (float)((float)((float)(*(float *)v63.m128i_i32 - v94) * (float)(*(float *)v63.m128i_i32 - v94))
                                + (float)((float)(*(float *)v31.m128i_i32 - v79) * (float)(*(float *)v31.m128i_i32 - v79))))
                      * v33->m_areaCost[v81->areaAndtype & 0x3F];
                  v85 = COERCE_FLOAT(_mm_cvtsi128_si32(v63));
                  hit->pathCost = v73 + hit->pathCost;
                  v94 = *(float *)v63.m128i_i32;
                  goto LABEL_63;
                }
              }
              else
              {
LABEL_53:
                if ( (v95 & 1) != 0 )
                  goto LABEL_59;
              }
              *(float *)v31.m128i_i32 = v79;
              *(float *)t_low.m128i_i32 = v80;
              v14 = hit;
              v12 = v87;
              v13 = v86;
LABEL_63:
              endPos = (float *)v28;
              if ( ref.tile )
              {
                prevRef = v97;
                v97 = ref;
                v104 = v89;
                v89 = v99;
                v103 = v81;
                v81 = v98;
                v30 = 0;
                LODWORD(v8) = v100;
                goto LABEL_65;
              }
              v74 = 3 * (v82 + 1);
              if ( v82 + 1 >= (int)v20 )
                v74 = 0;
              v75 = v107[v74] - v107[3 * v82];
              v76 = v107[v74 + 2] - v107[3 * v82 + 2];
              v77 = fsqrt((float)(v75 * v75) + (float)((float)(v76 * v76) + 0.0));
              v14->hitNormal[0] = v76 * (float)(1.0 / v77);
              v14->hitNormal[1] = (float)(1.0 / v77) * 0.0;
              v14->hitNormal[2] = -(float)(v75 * (float)(1.0 / v77));
              v14->pathCount = v13;
              v30 = 1;
              goto LABEL_25;
            }
            v14->t = 3.4028235e38;
            v14->pathCount = v13;
            v30 = 1;
            if ( (v95 & 1) == 0 )
            {
              *(float *)v31.m128i_i32 = v79;
              *(float *)t_low.m128i_i32 = v80;
              LODWORD(v8) = v12;
              endPos = (float *)v28;
              goto LABEL_65;
            }
            v60 = fsqrt(
                    (float)((float)(v28[2] - v92) * (float)(v28[2] - v92))
                  + (float)((float)((float)(v28[1] - v85) * (float)(v28[1] - v85))
                          + (float)((float)(*v28 - v93) * (float)(*v28 - v93))))
                * v33->m_areaCost[v81->areaAndtype & 0x3F];
            endPos = (float *)v28;
            v14->pathCost = v60 + v14->pathCost;
          }
          else
          {
            v13 = v19;
            v14->pathCount = v19;
            v30 = 1;
          }
          *(float *)v31.m128i_i32 = v79;
          *(float *)t_low.m128i_i32 = v80;
LABEL_25:
          LODWORD(v8) = v12;
LABEL_65:
          v79 = *(float *)v31.m128i_i32;
          v80 = *(float *)t_low.m128i_i32;
        }
        while ( !v30 );
      }
    }
  }
  return (unsigned int)v8;
}


// Address: 0x1ee61d0 | Name: _ZN14dtNavMeshQuery22finalizeSlicedFindPathEP13dtTilePolyRefPii
dtStatus __fastcall dtNavMeshQuery::finalizeSlicedFindPath(
        dtNavMeshQuery *this,
        dtTilePolyRef *path,
        int *pathCount,
        const int maxPath)
{
  _OWORD *v4; // rbx
  int v5; // ebp
  __int64 v7; // r9
  int v8; // r9d
  __int64 *v9; // rsi
  char v10; // di
  __int64 *v11; // rbp
  __int64 *v12; // r10
  __int64 v13; // rax
  char v14; // dl
  __int64 *v15; // r15
  const dtTilePolyRef *v16; // r14
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rax
  int v21; // edx
  __int64 v22; // rsi
  int v24; // eax
  int v25; // [rsp+1Ch] [rbp-9Ch]
  int *v26; // [rsp+20h] [rbp-98h]
  _DWORD *v27; // [rsp+28h] [rbp-90h]
  dtQueryFilter *filter; // [rsp+38h] [rbp-80h]
  float *endPos; // [rsp+40h] [rbp-78h]
  dtTilePolyRef prevRef; // [rsp+48h] [rbp-70h] BYREF
  dtRaycastHit hit; // [rsp+58h] [rbp-60h] BYREF

  *pathCount = 0;
  v4 = (_OWORD *)((char *)this + 8);
  v5 = *((_DWORD *)this + 2);
  if ( v5 < 0 )
  {
    *(_OWORD *)((char *)this + 88) = 0;
    *(_OWORD *)((char *)this + 72) = 0;
    *(_OWORD *)((char *)this + 56) = 0;
    *(_OWORD *)((char *)this + 40) = 0;
    *(_OWORD *)((char *)this + 24) = 0;
    *v4 = 0;
    return 0x80000000;
  }
  v7 = *((_QWORD *)this + 6);
  if ( *((_QWORD *)this + 4) == v7 && *((_DWORD *)this + 10) == *((_DWORD *)this + 14) )
  {
    *path = (dtTilePolyRef)*((_OWORD *)this + 2);
    v8 = 1;
    goto LABEL_24;
  }
  v9 = (__int64 *)*((_QWORD *)this + 2);
  if ( v9[5] != v7 || *((_DWORD *)v9 + 12) != *((_DWORD *)this + 14) )
    *(_DWORD *)v4 = v5 | 0x40;
  v26 = pathCount;
  v27 = (_DWORD *)((char *)this + 8);
  v10 = 0;
  v11 = 0;
  do
  {
    v12 = v11;
    v11 = v9;
    v9 = (__int64 *)*v9;
    *v11 = (__int64)v12;
    v13 = (*((_BYTE *)v11 + 56) >> 2) & 4;
    v14 = (4 * (v10 | (*((_BYTE *)v11 + 56) >> 2) & 3)) | v11[7] & 0xE3;
    *((_BYTE *)v11 + 56) = v14;
    v10 = v13;
  }
  while ( v9 );
  v8 = 0;
  v25 = maxPath;
  while ( 1 )
  {
    v15 = v12;
    v16 = (const dtTilePolyRef *)(v11 + 5);
    if ( (v14 & 0x10) != 0 )
      break;
    v17 = v8++;
    v17 *= 16;
    *(_DWORD *)((char *)path + v17 + 8) = *((_DWORD *)v11 + 12);
    *(dtMeshTile **)((char *)&path->tile + v17) = v16->tile;
    v18 = (unsigned __int8)(16 * (v8 >= maxPath));
    if ( 16 * (v8 >= maxPath) )
      goto LABEL_21;
LABEL_14:
    if ( !v15 )
    {
      v4 = v27;
      goto LABEL_23;
    }
    v12 = (__int64 *)*v15;
    v14 = *((_BYTE *)v15 + 56);
    v11 = v15;
  }
  endPos = (float *)(v12 + 2);
  filter = (dtQueryFilter *)*((_QWORD *)this + 11);
  v19 = v8;
  hit.path = &path[v8];
  hit.maxPath = maxPath - v8;
  dtTilePolyRef::dtTilePolyRef(&prevRef, 0, 0);
  v20 = dtNavMeshQuery::raycast((const dtNavMesh **)this, v16, (float *)v11 + 4, endPos, filter, 0, &hit, prevRef);
  v8 = hit.pathCount + v19;
  v21 = hit.pathCount + v19 - 1;
  v22 = hit.pathCount + v19 - 1;
  if ( path[v22].tile == (dtMeshTile *)v15[5] )
  {
    if ( *((_DWORD *)&path[v22] + 2) != *((_DWORD *)v15 + 12) )
      v21 = hit.pathCount + v19;
    v8 = v21;
  }
  maxPath = v25;
  v18 = v20 & 0xFFFFFF;
  if ( !v18 )
    goto LABEL_14;
LABEL_21:
  v4 = v27;
  *v27 |= v18;
LABEL_23:
  pathCount = v26;
LABEL_24:
  v24 = *(_DWORD *)v4 & 0xFFFFFF;
  v4[5] = 0;
  v4[4] = 0;
  v4[3] = 0;
  v4[2] = 0;
  v4[1] = 0;
  *v4 = 0;
  *pathCount = v8;
  return v24 | 0x40000000;
}


// Address: 0x1ee6420 | Name: _ZNK14dtNavMeshQuery7raycastERK13dtTilePolyRefPKfS4_PK13dtQueryFilterPfS8_PS0_Pii
__int64 __fastcall dtNavMeshQuery::raycast(
        const dtNavMesh **this,
        const dtTilePolyRef *startRef,
        float *startPos,
        float *endPos,
        const dtQueryFilter *filter,
        float *t,
        float *hitNormal,
        dtTilePolyRef *path,
        int *pathCount,
        int maxPath)
{
  __int64 result; // rax
  dtRaycastHit hit; // [rsp+18h] [rbp-70h] BYREF
  dtTilePolyRef prevRef; // [rsp+48h] [rbp-40h] BYREF

  hit.path = path;
  hit.maxPath = maxPath;
  dtTilePolyRef::dtTilePolyRef(&prevRef, 0, 0);
  result = dtNavMeshQuery::raycast(this, startRef, startPos, endPos, filter, 0, &hit, prevRef);
  *t = hit.t;
  if ( hitNormal )
  {
    *hitNormal = hit.hitNormal[0];
    hitNormal[1] = hit.hitNormal[1];
    hitNormal[2] = hit.hitNormal[2];
  }
  if ( pathCount )
    *pathCount = hit.pathCount;
  return result;
}


// Address: 0x1ee64e0 | Name: _ZN14dtNavMeshQuery29finalizeSlicedFindPathPartialEPK13dtTilePolyRefiPS0_Pii
dtStatus __fastcall dtNavMeshQuery::finalizeSlicedFindPathPartial(
        dtNavMeshQuery *this,
        const dtTilePolyRef *existing,
        const int existingSize,
        dtTilePolyRef *path,
        int *pathCount,
        const int maxPath)
{
  dtStatus result; // eax
  _OWORD *v7; // rbp
  int v8; // ecx
  __int64 v9; // rbx
  __int64 *v10; // rbp
  char v11; // cc
  dtMeshTile *v12; // rsi
  __int64 v13; // rdx
  dtNode *v14; // rcx
  dtNavMeshQuery *v15; // rax
  char v16; // dl
  dtNode *v17; // rbp
  dtNode *parent; // rsi
  __int64 v19; // rbx
  char v20; // al
  dtTilePolyRef *v21; // rbx
  int v22; // esi
  dtNode *v23; // r15
  const dtTilePolyRef *p_id; // r14
  __int64 v25; // rax
  int v26; // eax
  const dtNavMesh **v27; // r13
  __int64 v28; // r12
  __int64 v29; // rax
  int v30; // edx
  __int64 v31; // rsi
  int v32; // eax
  dtNode *nodes; // [rsp+18h] [rbp-B0h] BYREF
  int v34; // [rsp+24h] [rbp-A4h]
  _DWORD *v35; // [rsp+28h] [rbp-A0h]
  dtNavMeshQuery *v36; // [rsp+30h] [rbp-98h]
  dtTilePolyRef *v37; // [rsp+38h] [rbp-90h]
  int *v38; // [rsp+40h] [rbp-88h]
  dtQueryFilter *filter; // [rsp+48h] [rbp-80h]
  float *endPos; // [rsp+50h] [rbp-78h]
  dtTilePolyRef prevRef; // [rsp+58h] [rbp-70h] BYREF
  dtRaycastHit hit; // [rsp+68h] [rbp-60h] BYREF
  dtTilePolyRef v43; // 0:kr00_16.16

  *pathCount = 0;
  result = 0x80000000;
  if ( !existingSize )
    return result;
  v7 = (_OWORD *)((char *)this + 8);
  if ( *((int *)this + 2) < 0 )
  {
    *(_OWORD *)((char *)this + 88) = 0;
    *(_OWORD *)((char *)this + 72) = 0;
    *(_OWORD *)((char *)this + 56) = 0;
    *(_OWORD *)((char *)this + 40) = 0;
    *(_OWORD *)((char *)this + 24) = 0;
    *v7 = 0;
    return result;
  }
  if ( *((_QWORD *)this + 4) == *((_QWORD *)this + 6) && *((_DWORD *)this + 10) == *((_DWORD *)this + 14) )
  {
    *path = (dtTilePolyRef)*((_OWORD *)this + 2);
    v8 = 1;
    goto LABEL_28;
  }
  v34 = maxPath;
  v37 = path;
  v35 = (_DWORD *)((char *)this + 8);
  v38 = pathCount;
  nodes = 0;
  v36 = this;
  v9 = existingSize + 1LL;
  v10 = (__int64 *)&existing[existingSize - 1] + 1;
  while ( 1 )
  {
    v11 = (v9 - 1 < 0) ^ __OFADD__(-1, v9) | (v9 == 1);
    --v9;
    if ( v11 )
      break;
    v12 = (dtMeshTile *)*(v10 - 1);
    v13 = *v10;
    v10 -= 2;
    v43.tile = v12;
    *((_DWORD *)&v43 + 2) = v13;
    dtNodePool::findNodes((dtNodePool *)this + 1, v43, &nodes, 1u);
    v14 = nodes;
    if ( nodes )
      goto LABEL_12;
  }
  v15 = v36;
  *((_BYTE *)v36 + 8) |= 0x40u;
  v14 = (dtNode *)*((_QWORD *)v15 + 2);
  nodes = v14;
LABEL_12:
  v16 = 0;
  v17 = 0;
  do
  {
    parent = v14->parent;
    v14->parent = v17;
    v17 = nodes;
    v19 = (*((_BYTE *)nodes + 56) >> 2) & 4;
    v20 = (4 * (v16 | (*((_BYTE *)nodes + 56) >> 2) & 3)) | *((_BYTE *)nodes + 56) & 0xE3;
    *((_BYTE *)nodes + 56) = v20;
    nodes = parent;
    v14 = parent;
    v16 = v19;
  }
  while ( parent );
  nodes = v17;
  v8 = 0;
  v21 = v37;
  v22 = v34;
  while ( 1 )
  {
    v23 = v17->parent;
    p_id = &v17->id;
    if ( (v20 & 0x10) != 0 )
      break;
    v25 = v8++;
    v25 *= 16;
    *(_DWORD *)((char *)v21 + v25 + 8) = *((_DWORD *)&v17->id + 2);
    *(dtMeshTile **)((char *)&v21->tile + v25) = p_id->tile;
    v26 = (unsigned __int8)(16 * (v8 >= v22));
    if ( 16 * (v8 >= v22) )
      goto LABEL_26;
LABEL_24:
    nodes = v23;
    if ( !v23 )
      goto LABEL_27;
    v20 = *((_BYTE *)v23 + 56);
    v17 = v23;
  }
  endPos = v23->pos;
  v27 = (const dtNavMesh **)v36;
  filter = (dtQueryFilter *)*((_QWORD *)v36 + 11);
  v28 = v8;
  hit.path = &v21[v8];
  hit.maxPath = v22 - v8;
  dtTilePolyRef::dtTilePolyRef(&prevRef, 0, 0);
  v29 = dtNavMeshQuery::raycast(v27, p_id, v17->pos, endPos, filter, 0, &hit, prevRef);
  v21 = v37;
  v8 = hit.pathCount + v28;
  v30 = hit.pathCount + v28 - 1;
  v31 = hit.pathCount + v28 - 1;
  if ( v37[v31].tile == v23->id.tile )
  {
    if ( *((_DWORD *)&v37[v31] + 2) != *((_DWORD *)&v23->id + 2) )
      v30 = hit.pathCount + v28;
    v8 = v30;
  }
  v22 = v34;
  v26 = v29 & 0xFFFFFF;
  if ( !v26 )
    goto LABEL_24;
LABEL_26:
  *v35 |= v26;
LABEL_27:
  pathCount = v38;
  v7 = v35;
LABEL_28:
  v32 = *(_DWORD *)v7 & 0xFFFFFF;
  v7[5] = 0;
  v7[4] = 0;
  v7[3] = 0;
  v7[2] = 0;
  v7[1] = 0;
  *v7 = 0;
  *pathCount = v8;
  return v32 | 0x40000000;
}


// Address: 0x1ee67b0 | Name: _ZNK14dtNavMeshQuery12appendVertexEPKfhRK13dtTilePolyRefPfPhPS2_Pii
__int64 __fastcall dtNavMeshQuery::appendVertex(
        const dtNavMeshQuery *this,
        const float *pos,
        unsigned __int8 flags,
        const dtTilePolyRef *ref,
        float *straightPath,
        unsigned __int8 *straightPathFlags,
        dtTilePolyRef *straightPathRefs,
        int *straightPathCount,
        int maxStraightPath)
{
  dtTilePolyRef *v12; // r8
  int v13; // eax
  __int64 v14; // r14
  float v15; // xmm1_4
  __m128 v16; // xmm4
  __m128 v17; // xmm4
  __int64 v18; // rax
  int v19; // edi
  float *v20; // rcx
  float *v21; // rbp
  __int64 v22; // rsi
  __int64 v23; // rax
  int v24; // esi
  __int64 result; // rax
  int v26; // eax
  unsigned __int8 v27; // [rsp+0h] [rbp-34h]

  v12 = straightPathRefs;
  v13 = *straightPathCount;
  if ( *straightPathCount <= 0 )
  {
    v19 = *(_DWORD *)pos;
    v20 = (float *)(pos + 1);
    v21 = (float *)(pos + 2);
  }
  else
  {
    v14 = 3 * v13 - 3;
    if ( !(_BYTE)byte_2AB6CA8 )
    {
      v27 = flags;
      v26 = __cxa_guard_acquire(&byte_2AB6CA8);
      v12 = straightPathRefs;
      flags = v27;
      if ( v26 )
      {
        dword_2AB6CA0 = 830472192;
        __cxa_guard_release(&byte_2AB6CA8);
        v12 = straightPathRefs;
        flags = v27;
      }
    }
    v15 = pos[1] - straightPath[v14 + 1];
    v16 = _mm_sub_ps(
            _mm_unpacklo_ps((__m128)*(unsigned int *)pos, (__m128)*((unsigned int *)pos + 2)),
            _mm_unpacklo_ps((__m128)LODWORD(straightPath[v14]), (__m128)LODWORD(straightPath[v14 + 2])));
    v17 = _mm_mul_ps(v16, v16);
    if ( *(float *)&dword_2AB6CA0 > (float)(_mm_shuffle_ps(v17, v17, 229).m128_f32[0]
                                          + (float)((float)(v15 * v15) + v17.m128_f32[0])) )
    {
      if ( straightPathFlags )
        straightPathFlags[*straightPathCount - 1] = flags;
      if ( v12 )
      {
        v18 = *straightPathCount;
        *((_DWORD *)&v12[v18 - 1] + 2) = *((_DWORD *)ref + 2);
        v12[v18 - 1].tile = ref->tile;
      }
      return 0x20000000;
    }
    v20 = (float *)(pos + 1);
    v21 = (float *)(pos + 2);
    v19 = _mm_cvtsi128_si32((__m128i)*(unsigned int *)pos);
    v13 = *straightPathCount;
  }
  v22 = 3 * v13;
  LODWORD(straightPath[v22]) = v19;
  straightPath[v22 + 1] = *v20;
  straightPath[v22 + 2] = *v21;
  if ( straightPathFlags )
    straightPathFlags[v13] = flags;
  if ( v12 )
  {
    v23 = *straightPathCount;
    *((_DWORD *)&v12[v23] + 2) = *((_DWORD *)ref + 2);
    v12[v23].tile = ref->tile;
  }
  v24 = *straightPathCount + 1;
  *straightPathCount = v24;
  result = 1073741840;
  if ( v24 < maxStraightPath )
  {
    result = 0x40000000;
    if ( flags != 2 )
      return 0x20000000;
  }
  return result;
}


// Address: 0x1ee6950 | Name: _ZNK14dtNavMeshQuery13appendPortalsEiiPKfPK13dtTilePolyRefPfPhPS2_Piii
__int64 __fastcall dtNavMeshQuery::appendPortals(
        const dtNavMesh **this,
        int startIdx,
        int endIdx,
        float *endPos,
        const dtTilePolyRef *path,
        float *straightPath,
        unsigned __int8 *straightPathFlags,
        dtTilePolyRef *straightPathRefs,
        int *straightPathCount,
        int maxStraightPath,
        char options)
{
  __int64 result; // rax
  __int64 v13; // rax
  __int64 v14; // r13
  __int64 v15; // rbp
  const dtTilePolyRef *i; // r12
  const dtNavMesh *v17; // rdi
  float *v18; // rdi
  unsigned int appended; // eax
  int v20; // ecx
  dtPoly *v21; // [rsp+0h] [rbp-C8h] BYREF
  dtPoly *poly; // [rsp+8h] [rbp-C0h] BYREF
  unsigned int v23; // [rsp+10h] [rbp-B8h]
  float v24; // [rsp+14h] [rbp-B4h] BYREF
  float bq[3]; // [rsp+18h] [rbp-B0h] BYREF
  float bp_0; // [rsp+24h] [rbp-A4h] BYREF
  float v27; // [rsp+28h] [rbp-A0h]
  float v28; // [rsp+2Ch] [rbp-9Ch]
  dtMeshTile_0 *toTile; // [rsp+30h] [rbp-98h] BYREF
  dtMeshTile_0 *tile; // [rsp+38h] [rbp-90h] BYREF
  float pos[3]; // [rsp+44h] [rbp-84h] BYREF
  float *v32; // [rsp+50h] [rbp-78h]
  float *ap; // [rsp+58h] [rbp-70h]
  float *aq; // [rsp+60h] [rbp-68h]
  float s; // [rsp+6Ch] [rbp-5Ch] BYREF
  dtTilePolyRef to; // [rsp+70h] [rbp-58h] BYREF
  dtTilePolyRef ref; // [rsp+80h] [rbp-48h] BYREF

  aq = endPos;
  result = 0x20000000;
  if ( startIdx < endIdx )
  {
    v13 = 3 * *straightPathCount - 3;
    v32 = straightPath;
    ap = &straightPath[v13];
    v14 = startIdx;
    v15 = endIdx;
    for ( i = &path[startIdx + 1]; ; ++i )
    {
      ref = i[-1];
      tile = 0;
      poly = 0;
      if ( (dtNavMesh::getTileAndPolyByRef(*this, &ref, (const dtMeshTile_0 **)&tile, (const dtPoly **)&poly)
          & 0x80000000) != 0 )
        return 2147483656LL;
      to = *i;
      toTile = 0;
      v21 = 0;
      v17 = *this;
      if ( (dtNavMesh::getTileAndPolyByRef(*this, &to, (const dtMeshTile_0 **)&toTile, (const dtPoly **)&v21)
          & 0x80000000) != 0 )
        return 2147483656LL;
      if ( (dtNavMeshQuery::getPortalPoints((const dtNavMeshQuery *)v17, &ref, poly, tile, &to, v21, toTile, &bp_0, bq)
          & 0x80000000) != 0 )
      {
        v20 = 2;
      }
      else if ( (options & 1) != 0 && ((poly->areaAndtype ^ v21->areaAndtype) & 0x3F) == 0 )
      {
        v20 = 4;
      }
      else
      {
        v18 = ap;
        if ( !dtIntersectSegSeg2D(ap, aq, &bp_0, bq, &s, &v24) )
          goto LABEL_16;
        pos[0] = (float)((float)(bq[0] - bp_0) * v24) + bp_0;
        pos[1] = (float)((float)(bq[1] - v27) * v24) + v27;
        pos[2] = (float)((float)(bq[2] - v28) * v24) + v28;
        appended = dtNavMeshQuery::appendVertex(
                     (const dtNavMeshQuery *)v18,
                     pos,
                     0,
                     i,
                     v32,
                     straightPathFlags,
                     straightPathRefs,
                     straightPathCount,
                     maxStraightPath);
        if ( appended == 0x20000000 )
          goto LABEL_16;
        v20 = 1;
        v23 = appended;
      }
      if ( v20 != 4 )
      {
        result = 0x20000000;
        if ( v20 != 2 )
          return v23;
        return result;
      }
LABEL_16:
      if ( ++v14 >= v15 )
        return 0x20000000;
    }
  }
  return result;
}


// Address: 0x1ee6be0 | Name: _ZNK14dtNavMeshQuery16findStraightPathEPKfS1_PK13dtTilePolyRefiPfPhPS2_Piii
__int64 __fastcall dtNavMeshQuery::findStraightPath(
        const dtNavMeshQuery *this,
        const float *startPos,
        float *endPos,
        dtTilePolyRef *path,
        __int64 pathSize,
        float *straightPath,
        unsigned __int8 *straightPathFlags,
        dtTilePolyRef *straightPathRefs,
        int *straightPathCount,
        int maxStraightPath,
        char options)
{
  int v11; // r12d
  int *v12; // r14
  __int64 result; // rax
  dtTilePolyRef *v17; // r15
  float *v18; // r8
  unsigned __int8 *v19; // r13
  int v20; // r14d
  dtMeshTile *tile; // rcx
  dtNavMeshQuery *v22; // rdi
  unsigned int v23; // r9d
  int v24; // r8d
  int v25; // ebx
  unsigned int v26; // ebp
  int v27; // r15d
  int v28; // eax
  int v29; // r10d
  int v30; // ebx
  unsigned int v31; // ebp
  int v32; // r15d
  int v33; // eax
  unsigned int v34; // r14d
  int v35; // ebx
  __int64 v36; // rbp
  int v37; // r13d
  const dtTilePolyRef *v38; // r12
  const dtNavMesh *v39; // rdi
  dtTilePolyRef *v40; // rbx
  unsigned int v41; // eax
  dtMeshTile *v42; // r14
  float v43; // xmm1_4
  float v44; // xmm0_4
  float v45; // xmm3_4
  float v46; // xmm2_4
  __m128 v47; // xmm2
  __m128 v48; // xmm3
  __m128 v49; // xmm3
  int v50; // ecx
  int v51; // eax
  __m128 v52; // xmm5
  float v53; // xmm0_4
  int v54; // r15d
  int v55; // ebx
  __m128 v56; // xmm2
  __m128 v57; // xmm3
  __m128 v58; // xmm3
  int v59; // ecx
  int v60; // eax
  __m128 v61; // xmm6
  int v62; // r13d
  unsigned int v63; // r15d
  int v64; // r12d
  int *v65; // r14
  unsigned int v66; // eax
  int v67; // ecx
  int v68; // eax
  int v69; // r13d
  unsigned int v70; // r15d
  int v71; // r12d
  int *v72; // r14
  int v73; // ecx
  int v74; // eax
  unsigned int v75; // ebx
  unsigned int v76; // eax
  int v77; // ecx
  __int64 v78; // rax
  unsigned int v79; // eax
  unsigned int v80; // eax
  int v81; // r13d
  dtNavMeshQuery *v82; // rdi
  float *v83; // rbx
  dtTilePolyRef *v84; // rbp
  unsigned __int8 *v85; // rax
  unsigned int appended; // [rsp+Ch] [rbp-10Ch]
  unsigned __int8 fromType; // [rsp+13h] [rbp-105h] BYREF
  unsigned __int64 pt; // [rsp+14h] [rbp-104h] BYREF
  float v89; // [rsp+1Ch] [rbp-FCh]
  unsigned __int64 v90; // [rsp+20h] [rbp-F8h] BYREF
  float v91; // [rsp+28h] [rbp-F0h]
  unsigned __int64 v92; // [rsp+2Ch] [rbp-ECh] BYREF
  float v93; // [rsp+34h] [rbp-E4h]
  float *v94; // [rsp+38h] [rbp-E0h]
  dtTilePolyRef *v95; // [rsp+40h] [rbp-D8h]
  dtTilePolyRef pos; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v97; // [rsp+58h] [rbp-C0h]
  int startIdx[2]; // [rsp+60h] [rbp-B8h]
  dtNavMeshQuery *v99; // [rsp+68h] [rbp-B0h]
  unsigned int q; // [rsp+70h] [rbp-A8h] BYREF
  unsigned int v101; // [rsp+74h] [rbp-A4h]
  float v102; // [rsp+78h] [rbp-A0h]
  unsigned int p; // [rsp+7Ch] [rbp-9Ch] BYREF
  unsigned int v104; // [rsp+80h] [rbp-98h]
  float v105; // [rsp+84h] [rbp-94h]
  unsigned int endIdx[3]; // [rsp+88h] [rbp-90h]
  unsigned int v107; // [rsp+94h] [rbp-84h] BYREF
  unsigned int v108; // [rsp+98h] [rbp-80h]
  float v109; // [rsp+9Ch] [rbp-7Ch]
  dtMeshTile *v110; // [rsp+A0h] [rbp-78h]
  dtTilePolyRef v111; // [rsp+A8h] [rbp-70h]
  __int64 v112; // [rsp+B8h] [rbp-60h]
  int v113; // [rsp+C4h] [rbp-54h]
  unsigned __int64 toType; // [rsp+C8h] [rbp-50h] BYREF
  float v115; // [rsp+D0h] [rbp-48h]
  unsigned __int64 closest; // [rsp+D4h] [rbp-44h] BYREF
  float v117; // [rsp+DCh] [rbp-3Ch]
  float *v118; // [rsp+E0h] [rbp-38h]
  dtTilePolyRef v119; // 0:kr00_16.16
  dtTilePolyRef v120; // 0:kr10_16.16

  v97 = pathSize;
  v11 = maxStraightPath;
  v12 = straightPathCount;
  *straightPathCount = 0;
  result = 2147483656LL;
  if ( !maxStraightPath || !path->tile )
    return result;
  if ( (dtNavMeshQuery::closestPointOnPolyBoundary(this, path, startPos, (float *)&closest) & 0x80000000) != 0 )
    return 2147483656LL;
  if ( (dtNavMeshQuery::closestPointOnPolyBoundary(this, &path[(int)v97 - 1], endPos, (float *)&v107) & 0x80000000) != 0 )
    return (unsigned int)-2147483640;
  v118 = endPos;
  v99 = this;
  v17 = straightPathRefs;
  v18 = straightPath;
  v19 = straightPathFlags;
  v95 = path;
  v94 = v18;
  appended = dtNavMeshQuery::appendVertex(
               this,
               (const float *)&closest,
               1u,
               path,
               v18,
               straightPathFlags,
               straightPathRefs,
               straightPathCount,
               maxStraightPath);
  if ( appended != 0x20000000 )
    return appended;
  if ( (int)v97 < 2 )
    goto LABEL_77;
  v20 = v97;
  v113 = v97 - 1;
  pt = closest;
  v89 = v117;
  v92 = closest;
  v93 = v117;
  v90 = closest;
  v91 = v117;
  tile = v95->tile;
  v112 = *((_QWORD *)v95 + 1);
  *((_QWORD *)&v111 + 1) = v112;
  *(_QWORD *)startIdx = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v111.tile = tile;
  v110 = tile;
  do
  {
    v29 = (_DWORD)v22 + 1;
    if ( (int)v22 + 1 >= v20 )
    {
      p = v107;
      v104 = v108;
      v105 = v109;
      q = v107;
      v101 = v108;
      v102 = v109;
      fromType = 0;
LABEL_22:
      v46 = *(float *)&v90;
      v45 = v91;
      v43 = *(float *)&pt;
      v44 = v89;
      goto LABEL_23;
    }
    v34 = v23;
    v35 = v24;
    v36 = (int)v22;
    v37 = (_DWORD)v22 + 1;
    v38 = &v95[v36];
    if ( (dtNavMeshQuery::getPortalPoints(
            v99,
            &v95[v36],
            &v95[v29],
            (float *)&p,
            (float *)&q,
            &fromType,
            (unsigned __int8 *)&toType)
        & 0x80000000) != 0 )
    {
      v81 = (int)v22;
      v82 = v99;
      if ( (dtNavMeshQuery::closestPointOnPolyBoundary(v99, v38, v118, (float *)&v107) & 0x80000000) != 0 )
      {
        return (unsigned int)-2147483640;
      }
      else
      {
        v83 = v94;
        v84 = straightPathRefs;
        v85 = straightPathFlags;
        if ( (options & 3) != 0 )
        {
          v82 = v99;
          dtNavMeshQuery::appendPortals(
            (const dtNavMesh **)v99,
            startIdx[0],
            v81,
            (float *)&v107,
            v95,
            v94,
            straightPathFlags,
            straightPathRefs,
            straightPathCount,
            maxStraightPath,
            options);
          v85 = straightPathFlags;
          v84 = straightPathRefs;
        }
        dtNavMeshQuery::appendVertex(
          v82,
          (const float *)&v107,
          0,
          v38,
          v83,
          v85,
          v84,
          straightPathCount,
          maxStraightPath);
        return (16 * (*straightPathCount >= maxStraightPath)) | 0x40000040u;
      }
    }
    if ( !(_DWORD)v22 )
    {
      v53 = dtDistancePtSegSqr2D((const float *)&pt, (const float *)&p, (const float *)&q, (float *)&pos);
      v24 = v35;
      v23 = v34;
      v20 = v97;
      v29 = 1;
      if ( v53 < 0.0000010000001 && (_BYTE)toType != 1 )
      {
        LODWORD(v22) = 0;
        goto LABEL_64;
      }
      goto LABEL_22;
    }
    v24 = v35;
    v23 = v34;
    v20 = v97;
    v29 = (_DWORD)v22 + 1;
    if ( (int)v22 <= 0 || fromType != 1 )
      goto LABEL_22;
    *(_QWORD *)endIdx = v22;
    v39 = *(const dtNavMesh **)v99;
    v40 = v95;
    v119.tile = v95[v36 - 1].tile;
    *((_DWORD *)&v119 + 2) = *((_QWORD *)&v95[v36 - 1] + 1);
    v120.tile = v95[v36].tile;
    *((_DWORD *)&v120 + 2) = *((_QWORD *)&v95[v36] + 1);
    dtNavMesh::getOffMeshConnectionPolyEndPoints(*(const dtNavMesh **)v99, v119, v120, (float *)&pos, (float *)&toType);
    v41 = dtNavMeshQuery::appendVertex(
            (const dtNavMeshQuery *)v39,
            (const float *)&pos,
            4u,
            v38,
            v94,
            straightPathFlags,
            straightPathRefs,
            straightPathCount,
            maxStraightPath);
    if ( v41 != 0x20000000 )
      return v41;
    pt = toType;
    v89 = v115;
    v92 = toType;
    v93 = v115;
    v90 = toType;
    v91 = v115;
    v42 = v38->tile;
    LODWORD(v112) = *((_DWORD *)&v40[v36] + 2);
    *((_DWORD *)&v111 + 2) = v112;
    v43 = *(float *)&toType;
    v44 = v115;
    v45 = v115;
    v46 = *(float *)&toType;
    v110 = v42;
    v111.tile = v42;
    v22 = *(dtNavMeshQuery **)endIdx;
    v24 = endIdx[0];
    v23 = endIdx[0];
    *(_QWORD *)startIdx = endIdx[0];
    v20 = v97;
    v29 = v37;
LABEL_23:
    if ( (float)((float)((float)(*(float *)&q - v43) * (float)(v45 - v44))
               - (float)((float)(v102 - v44) * (float)(v46 - v43))) <= 0.0 )
    {
      if ( !(_BYTE)byte_2AB6CA8 )
      {
        v25 = v24;
        v26 = v23;
        v27 = v29;
        v28 = __cxa_guard_acquire(&byte_2AB6CA8);
        v29 = v27;
        v23 = v26;
        v24 = v25;
        if ( v28 )
        {
          dword_2AB6CA0 = 830472192;
          __cxa_guard_release(&byte_2AB6CA8);
          v29 = v27;
          v23 = v26;
          v24 = v25;
        }
      }
      v43 = *(float *)&pt;
      v44 = v89;
      v47 = _mm_unpacklo_ps((__m128)(unsigned int)pt, (__m128)LODWORD(v89));
      v48 = _mm_sub_ps(_mm_unpacklo_ps((__m128)(unsigned int)v90, (__m128)LODWORD(v91)), v47);
      v49 = _mm_mul_ps(v48, v48);
      if ( *(float *)&dword_2AB6CA0 <= (float)(_mm_shuffle_ps(v49, v49, 229).m128_f32[0]
                                             + (float)((float)((float)(*((float *)&v90 + 1) - *((float *)&pt + 1))
                                                             * (float)(*((float *)&v90 + 1) - *((float *)&pt + 1)))
                                                     + v49.m128_f32[0])) )
      {
        v52 = _mm_mul_ps(
                _mm_sub_ps(_mm_unpacklo_ps((__m128)q, (__m128)LODWORD(v102)), v47),
                _mm_sub_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v93), (__m128)(unsigned int)v92),
                  _mm_unpacklo_ps((__m128)LODWORD(v89), (__m128)(unsigned int)pt)));
        if ( (float)(v52.m128_f32[0] - _mm_shuffle_ps(v52, v52, 229).m128_f32[0]) <= 0.0 )
        {
          v69 = (int)v22;
          endIdx[0] = v23;
          if ( (options & 3) != 0 )
          {
            v22 = v99;
            v70 = v24;
            v71 = maxStraightPath;
            v72 = straightPathCount;
            v66 = dtNavMeshQuery::appendPortals(
                    (const dtNavMesh **)v99,
                    startIdx[0],
                    v24,
                    (float *)&v92,
                    v95,
                    v94,
                    straightPathFlags,
                    straightPathRefs,
                    straightPathCount,
                    maxStraightPath,
                    options);
            if ( v66 != 0x20000000 )
              return v66;
            v73 = v92;
            v74 = LODWORD(v93);
          }
          else
          {
            v70 = v24;
            v74 = _mm_cvtsi128_si32((__m128i)LODWORD(v93));
            v73 = _mm_cvtsi128_si32((__m128i)(unsigned int)v92);
            v71 = maxStraightPath;
            v72 = straightPathCount;
          }
          pt = __PAIR64__(HIDWORD(v92), v73);
          v89 = *(float *)&v74;
          pos.tile = v110;
          *((_QWORD *)&pos + 1) = v112;
          v76 = dtNavMeshQuery::appendVertex(
                  v22,
                  (const float *)&pt,
                  2 * (v110 == 0),
                  &pos,
                  v94,
                  straightPathFlags,
                  straightPathRefs,
                  v72,
                  v71);
          if ( v76 == 0x20000000 )
          {
            v92 = pt;
            v93 = v89;
            v90 = pt;
            v91 = v89;
            v77 = 6;
            v24 = v70;
            v23 = v70;
            LODWORD(v22) = v70;
          }
          else
          {
            v77 = 1;
            appended = v76;
            v24 = v70;
            v23 = endIdx[0];
            LODWORD(v22) = v69;
          }
          v78 = v70;
          goto LABEL_62;
        }
        v50 = _mm_cvtsi128_si32((__m128i)q);
        v51 = _mm_cvtsi128_si32((__m128i)LODWORD(v102));
      }
      else
      {
        v50 = q;
        v51 = LODWORD(v102);
      }
      v90 = __PAIR64__(v101, v50);
      v91 = *(float *)&v51;
      if ( v29 >= v20 )
      {
        v54 = v29;
        v55 = v24;
        dtTilePolyRef::dtTilePolyRef(&pos, 0, 0);
        v29 = v54;
        v24 = v55;
        v43 = *(float *)&pt;
        v44 = v89;
      }
      else
      {
        pos = v95[v29];
      }
      v111 = pos;
      v23 = (unsigned int)v22;
    }
    if ( (float)((float)((float)(*(float *)&p - v43) * (float)(v93 - v44))
               - (float)((float)(v105 - v44) * (float)(*(float *)&v92 - v43))) < 0.0 )
      goto LABEL_64;
    if ( !(_BYTE)byte_2AB6CA8 )
    {
      v30 = v24;
      v31 = v23;
      v32 = v29;
      v33 = __cxa_guard_acquire(&byte_2AB6CA8);
      v29 = v32;
      v23 = v31;
      v24 = v30;
      if ( v33 )
      {
        dword_2AB6CA0 = 830472192;
        __cxa_guard_release(&byte_2AB6CA8);
        v29 = v32;
        v23 = v31;
        v24 = v30;
      }
    }
    v56 = _mm_unpacklo_ps((__m128)(unsigned int)pt, (__m128)LODWORD(v89));
    v57 = _mm_sub_ps(_mm_unpacklo_ps((__m128)(unsigned int)v92, (__m128)LODWORD(v93)), v56);
    v58 = _mm_mul_ps(v57, v57);
    if ( *(float *)&dword_2AB6CA0 > (float)(_mm_shuffle_ps(v58, v58, 229).m128_f32[0]
                                          + (float)((float)((float)(*((float *)&v92 + 1) - *((float *)&pt + 1))
                                                          * (float)(*((float *)&v92 + 1) - *((float *)&pt + 1)))
                                                  + v58.m128_f32[0])) )
    {
      v59 = p;
      *(float *)&v60 = v105;
LABEL_48:
      v92 = __PAIR64__(v104, v59);
      v93 = *(float *)&v60;
      if ( v29 >= v20 )
      {
        v75 = v23;
        dtTilePolyRef::dtTilePolyRef(&pos, 0, 0);
        v23 = v75;
      }
      else
      {
        pos = v95[v29];
      }
      v110 = pos.tile;
      LODWORD(v112) = *((_DWORD *)&pos + 2);
      v24 = (int)v22;
      goto LABEL_64;
    }
    v61 = _mm_mul_ps(
            _mm_sub_ps(_mm_unpacklo_ps((__m128)p, (__m128)LODWORD(v105)), v56),
            _mm_sub_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v91), (__m128)(unsigned int)v90),
              _mm_unpacklo_ps((__m128)LODWORD(v89), (__m128)(unsigned int)pt)));
    if ( (float)(v61.m128_f32[0] - _mm_shuffle_ps(v61, v61, 229).m128_f32[0]) <= 0.0 )
    {
      v59 = _mm_cvtsi128_si32((__m128i)p);
      *(float *)&v60 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)LODWORD(v105)));
      goto LABEL_48;
    }
    v62 = (int)v22;
    endIdx[0] = v24;
    if ( (options & 3) != 0 )
    {
      v22 = v99;
      v63 = v23;
      v64 = maxStraightPath;
      v65 = straightPathCount;
      v66 = dtNavMeshQuery::appendPortals(
              (const dtNavMesh **)v99,
              startIdx[0],
              v23,
              (float *)&v90,
              v95,
              v94,
              straightPathFlags,
              straightPathRefs,
              straightPathCount,
              maxStraightPath,
              options);
      if ( v66 != 0x20000000 )
        return v66;
      v67 = v90;
      v68 = LODWORD(v91);
    }
    else
    {
      v63 = v23;
      v68 = _mm_cvtsi128_si32((__m128i)LODWORD(v91));
      v67 = _mm_cvtsi128_si32((__m128i)(unsigned int)v90);
      v64 = maxStraightPath;
      v65 = straightPathCount;
    }
    pt = __PAIR64__(HIDWORD(v90), v67);
    v89 = *(float *)&v68;
    pos = v111;
    v79 = dtNavMeshQuery::appendVertex(
            v22,
            (const float *)&pt,
            2 * (v111.tile == 0),
            &pos,
            v94,
            straightPathFlags,
            straightPathRefs,
            v65,
            v64);
    if ( v79 == 0x20000000 )
    {
      v92 = pt;
      v93 = v89;
      v90 = pt;
      v91 = v89;
      v77 = 6;
      v23 = v63;
      v24 = v63;
      LODWORD(v22) = v63;
    }
    else
    {
      v77 = 1;
      appended = v79;
      v24 = endIdx[0];
      v23 = v63;
      LODWORD(v22) = v62;
    }
    v78 = v23;
LABEL_62:
    *(_QWORD *)startIdx = v78;
    if ( v77 != 6 )
      return appended;
    v20 = v97;
LABEL_64:
    v22 = (dtNavMeshQuery *)(unsigned int)((_DWORD)v22 + 1);
  }
  while ( (int)v22 < v20 );
  v11 = maxStraightPath;
  v12 = straightPathCount;
  v17 = straightPathRefs;
  v19 = straightPathFlags;
  if ( (options & 3) != 0 )
  {
    v80 = dtNavMeshQuery::appendPortals(
            (const dtNavMesh **)v99,
            startIdx[0],
            v113,
            (float *)&v107,
            v95,
            v94,
            straightPathFlags,
            straightPathRefs,
            straightPathCount,
            maxStraightPath,
            options);
    if ( v80 != 0x20000000 )
      return v80;
  }
LABEL_77:
  dtTilePolyRef::dtTilePolyRef(&pos, 0, 0);
  dtNavMeshQuery::appendVertex((const dtNavMeshQuery *)&pos, (const float *)&v107, 2u, &pos, v94, v19, v17, v12, v11);
  return (16 * (*v12 >= v11)) | 0x40000000u;
}


// Address: 0x1ee7880 | Name: _ZNK14dtNavMeshQuery15getPortalPointsERK13dtTilePolyRefS2_PfS3_RhS4_
dtStatus __fastcall dtNavMeshQuery::getPortalPoints(
        const dtNavMesh **this,
        const dtTilePolyRef *from,
        const dtTilePolyRef *to,
        float *left,
        float *right,
        unsigned __int8 *fromType,
        unsigned __int8 *toType)
{
  const dtNavMesh *v12; // rdi
  dtPoly *v13; // r9
  dtPoly *poly; // [rsp+8h] [rbp-50h] BYREF
  dtPoly *v16; // [rsp+10h] [rbp-48h] BYREF
  dtMeshTile_0 *toTile; // [rsp+18h] [rbp-40h] BYREF
  dtMeshTile_0 *tile; // [rsp+20h] [rbp-38h] BYREF

  tile = 0;
  poly = 0;
  if ( (dtNavMesh::getTileAndPolyByRef(*this, from, (const dtMeshTile_0 **)&tile, (const dtPoly **)&poly) & 0x80000000) != 0 )
    return -2147483640;
  *fromType = poly->areaAndtype >> 6;
  toTile = 0;
  v16 = 0;
  v12 = *this;
  if ( (dtNavMesh::getTileAndPolyByRef(*this, to, (const dtMeshTile_0 **)&toTile, (const dtPoly **)&v16) & 0x80000000) != 0 )
    return -2147483640;
  v13 = v16;
  *toType = v16->areaAndtype >> 6;
  return dtNavMeshQuery::getPortalPoints((const dtNavMeshQuery *)v12, from, poly, tile, to, v13, toTile, left, right);
}


// Address: 0x1ee7960 | Name: _ZNK14dtNavMeshQuery16moveAlongSurfaceERK13dtTilePolyRefPKfS4_PK13dtQueryFilterPfPbPS0_Pii
__int64 __fastcall dtNavMeshQuery::moveAlongSurface(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *startRef,
        const float *startPos,
        float *endPos,
        const dtQueryFilter *filter,
        float *resultPos,
        bool *reached,
        dtTilePolyRef *visited,
        int *visitedCount,
        int maxVisitedSize)
{
  unsigned int v10; // r15d
  dtTilePolyRef *v15; // r15
  dtMeshTile *v16; // rsi
  __int64 v17; // rdx
  dtNode *Node; // rax
  float v19; // ecx
  float v20; // edx
  float v21; // xmm2_4
  float v22; // xmm3_4
  float v23; // xmm4_4
  float v24; // xmm1_4
  const dtNavMesh **v25; // rbx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int128 v31; // xmm1
  __int128 v32; // xmm2
  __int128 v33; // xmm3
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int64 v36; // rdx
  __int128 v37; // xmm1
  _QWORD *v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rcx
  dtPoly *v41; // rax
  __int64 vertCount; // rdx
  float *verts; // rcx
  __int64 v44; // rdi
  char *v45; // rbx
  __int64 v46; // rsi
  __int64 v47; // rsi
  __int64 v48; // rsi
  __int64 v49; // rax
  __int64 v50; // rax
  int v51; // ebp
  unsigned __int64 v52; // r13
  int v53; // ebx
  __int64 v54; // rbx
  dtPoly *polys; // rax
  int v56; // r14d
  float *v57; // rdx
  __int64 v58; // rdi
  __m128 v59; // xmm0
  __m128 v60; // xmm0
  int v61; // esi
  unsigned __int16 v62; // dx
  bool v63; // cc
  dtLink *ptr; // r15
  float *v65; // rcx
  __m128 v66; // xmm0
  __m128 v67; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  __int64 v70; // rax
  const float *v71; // r15
  __int64 v72; // r14
  __int64 v73; // rbx
  dtNode *v74; // rax
  dtNode *v75; // rbp
  float v76; // xmm0_4
  __int64 v77; // rax
  float *v78; // rbx
  float *v79; // rbp
  float v80; // xmm0_4
  __m128i v81; // xmm4
  __m128i v82; // xmm5
  __m128i v83; // xmm3
  dtNode *v84; // rdx
  dtNode *v85; // rax
  dtNode *v86; // rcx
  __int64 v87; // rsi
  int v88; // edi
  int v89; // ebx
  unsigned int v90; // r8d
  float *v91; // rcx
  int v93; // [rsp+8h] [rbp-330h]
  unsigned int v94; // [rsp+Ch] [rbp-32Ch]
  int v95; // [rsp+10h] [rbp-328h]
  int v96; // [rsp+14h] [rbp-324h]
  dtNode *v98; // [rsp+20h] [rbp-318h]
  dtTilePolyRef v99; // [rsp+28h] [rbp-310h] BYREF
  dtPoly *poly; // [rsp+38h] [rbp-300h] BYREF
  float v101; // [rsp+44h] [rbp-2F4h]
  dtMeshTile_0 *tile; // [rsp+48h] [rbp-2F0h] BYREF
  dtNode *v103; // [rsp+50h] [rbp-2E8h]
  float v104; // [rsp+5Ch] [rbp-2DCh]
  __int64 v105; // [rsp+60h] [rbp-2D8h]
  float *v106; // [rsp+68h] [rbp-2D0h]
  dtPoly *v107; // [rsp+70h] [rbp-2C8h] BYREF
  float pt[3]; // [rsp+7Ch] [rbp-2BCh] BYREF
  float *v109; // [rsp+88h] [rbp-2B0h]
  const dtQueryFilter *v110; // [rsp+90h] [rbp-2A8h]
  dtNodePool *v111; // [rsp+98h] [rbp-2A0h]
  dtTilePolyRef ref; // [rsp+A0h] [rbp-298h] BYREF
  float q[5]; // [rsp+B0h] [rbp-288h] BYREF
  char v114; // [rsp+C4h] [rbp-274h] BYREF
  dtTilePolyRef id; // [rsp+100h] [rbp-238h] BYREF
  dtTilePolyRef v116; // [rsp+110h] [rbp-228h] BYREF
  dtTilePolyRef v117; // [rsp+120h] [rbp-218h] BYREF
  dtTilePolyRef v118; // [rsp+130h] [rbp-208h] BYREF
  dtTilePolyRef v119; // [rsp+140h] [rbp-1F8h] BYREF
  dtTilePolyRef v120; // [rsp+150h] [rbp-1E8h] BYREF
  dtTilePolyRef v121; // [rsp+160h] [rbp-1D8h] BYREF
  dtTilePolyRef v122; // [rsp+170h] [rbp-1C8h] BYREF
  _QWORD v123[55]; // [rsp+180h] [rbp-1B8h] BYREF
  dtTilePolyRef v124; // 0:kr00_16.16
  dtTilePolyRef v125; // 0:kr10_16.16

  *visitedCount = 0;
  v10 = -2147483640;
  if ( !startRef->tile )
    return v10;
  v109 = resultPos;
  if ( !dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, startRef) )
    return v10;
  v15 = visited;
  dtNodePool::clear((dtNodePool *)this + 2);
  v16 = startRef->tile;
  v17 = *((_QWORD *)startRef + 1);
  v105 = 0;
  v111 = (dtNodePool *)((char *)this + 208);
  v124.tile = v16;
  *((_DWORD *)&v124 + 2) = v17;
  Node = dtNodePool::getOrCreateNode((dtNodePool *)this + 2, v124, 0);
  Node->parent = 0;
  *(_QWORD *)&Node->cost = 0;
  Node->id = *startRef;
  *((_BYTE *)Node + 56) = *((_BYTE *)Node + 56) & 0xE3 | 8;
  v98 = Node;
  v123[0] = Node;
  v19 = startPos[1];
  v20 = startPos[2];
  v96 = *(_DWORD *)startPos;
  v21 = *endPos - *startPos;
  pt[0] = (float)(v21 * 0.5) + *startPos;
  v95 = LODWORD(v19);
  v22 = endPos[1] - v19;
  pt[1] = (float)(v22 * 0.5) + v19;
  v94 = LODWORD(v20);
  v23 = endPos[2] - v20;
  pt[2] = (float)(v23 * 0.5) + v20;
  v24 = fsqrt((float)(v23 * v23) + (float)((float)(v22 * v22) + (float)(v21 * v21)));
  v104 = (float)((float)(v24 * 0.5) + 0.001) * (float)((float)(v24 * 0.5) + 0.001);
  v93 = 1;
  v101 = 3.4028235e38;
  v103 = 0;
  v25 = (const dtNavMesh **)this;
  v110 = filter;
  v106 = endPos;
  while ( 2 )
  {
    v26 = v93--;
    if ( v26 < 2 )
      goto LABEL_19;
    if ( (unsigned int)v93 > 3 )
    {
      v27 = v93 & 0xFFFFFFFC;
      v28 = ((unsigned __int8)((unsigned __int64)(v27 - 4) >> 2) + 1) & 3;
      if ( (unsigned __int64)(v27 - 4) >= 0xC )
      {
        v30 = v28 - (((unsigned __int64)(v27 - 4) >> 2) + 1);
        v29 = 0;
        do
        {
          v31 = *(_OWORD *)&v123[v29 + 3];
          v32 = *(_OWORD *)&v123[v29 + 5];
          v33 = *(_OWORD *)&v123[v29 + 7];
          *(_OWORD *)&v123[v29] = *(_OWORD *)&v123[v29 + 1];
          *(_OWORD *)&v123[v29 + 2] = v31;
          *(_OWORD *)&v123[v29 + 4] = v32;
          *(_OWORD *)&v123[v29 + 6] = v33;
          v34 = *(_OWORD *)&v123[v29 + 11];
          *(_OWORD *)&v123[v29 + 8] = *(_OWORD *)&v123[v29 + 9];
          *(_OWORD *)&v123[v29 + 10] = v34;
          v35 = *(_OWORD *)&v123[v29 + 15];
          *(_OWORD *)&v123[v29 + 12] = *(_OWORD *)&v123[v29 + 13];
          *(_OWORD *)&v123[v29 + 14] = v35;
          v29 += 16;
          v30 += 4;
        }
        while ( v30 );
        if ( (((unsigned __int8)((unsigned __int64)(v27 - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_16:
          if ( v27 == v93 )
            goto LABEL_19;
          goto LABEL_17;
        }
      }
      else
      {
        v29 = 0;
        if ( (((unsigned __int8)((unsigned __int64)(v27 - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_16;
      }
      v36 = -v28;
      do
      {
        v37 = *(_OWORD *)((char *)&v123[2] + ((8 * v29) | 8));
        *(_OWORD *)&v123[v29] = *(_OWORD *)((char *)v123 + ((8 * v29) | 8));
        *(_OWORD *)&v123[v29 + 2] = v37;
        v29 += 4;
        ++v36;
      }
      while ( v36 );
      goto LABEL_16;
    }
    v27 = 0;
LABEL_17:
    v38 = &v123[v27 + 1];
    v39 = (unsigned int)v93 - v27;
    v40 = 0;
    do
    {
      v38[v40 - 1] = v38[v40];
      ++v40;
    }
    while ( v39 != v40 );
LABEL_19:
    ref = v98->id;
    tile = 0;
    poly = 0;
    dtNavMesh::getTileAndPolyByRefUnsafe(*v25, &ref, (const dtMeshTile_0 **)&tile, (const dtPoly **)&poly);
    v41 = poly;
    vertCount = poly->vertCount;
    if ( poly->vertCount )
    {
      verts = tile->verts;
      if ( (_BYTE)vertCount == 1 )
      {
        v44 = 0;
      }
      else
      {
        v45 = &v114;
        v44 = 0;
        do
        {
          v46 = 3LL * v41->verts[v44];
          *((float *)v45 - 5) = verts[3 * v41->verts[v44]];
          *((float *)v45 - 4) = verts[v46 + 1];
          *((float *)v45 - 3) = verts[v46 + 2];
          v47 = 3LL * v41->verts[v44 + 1];
          *((float *)v45 - 2) = verts[3 * v41->verts[v44 + 1]];
          *((float *)v45 - 1) = verts[v47 + 1];
          *(float *)v45 = verts[v47 + 2];
          v44 += 2;
          v45 += 24;
        }
        while ( vertCount - (vertCount & 1) != v44 );
      }
      v25 = (const dtNavMesh **)this;
      if ( (vertCount & 1) != 0 )
      {
        v48 = 3 * v44;
        v49 = 3LL * v41->verts[v44];
        q[v48] = verts[v49];
        q[v48 + 1] = verts[v49 + 1];
        q[v48 + 2] = verts[v49 + 2];
      }
    }
    if ( dtPointInPolygon(endPos, q, vertCount) )
    {
      v96 = *(_DWORD *)endPos;
      v95 = *((_DWORD *)endPos + 1);
      v94 = *((_DWORD *)endPos + 2);
      v50 = v94;
      LOBYTE(v50) = 1;
      v105 = v50;
      v103 = v98;
      break;
    }
    if ( !poly->vertCount )
      goto LABEL_28;
    v51 = poly->vertCount - 1;
    v52 = 0;
    do
    {
      dtTilePolyRef::dtTilePolyRef(&id);
      dtTilePolyRef::dtTilePolyRef(&v116);
      dtTilePolyRef::dtTilePolyRef(&v117);
      dtTilePolyRef::dtTilePolyRef(&v118);
      dtTilePolyRef::dtTilePolyRef(&v119);
      dtTilePolyRef::dtTilePolyRef(&v120);
      dtTilePolyRef::dtTilePolyRef(&v121);
      dtTilePolyRef::dtTilePolyRef(&v122);
      v53 = poly->neis[v51];
      if ( (v53 & 0x8000u) != 0 )
      {
        ptr = poly->firstLink.ptr;
        if ( !poly->firstLink.ptr )
          goto LABEL_71;
        v56 = 0;
        do
        {
          if ( v51 == ptr->edge )
          {
            dtTilePolyRef::dtTilePolyRef(&v99, 0, 0);
            if ( ptr->ref.tile != v99.tile || *((_DWORD *)&ptr->ref + 2) != *((_DWORD *)&v99 + 2) )
            {
              v99.tile = 0;
              v107 = 0;
              dtNavMesh::getTileAndPolyByRefUnsafe(
                *(const dtNavMesh **)this,
                &ptr->ref,
                (const dtMeshTile_0 **)&v99.tile,
                (const dtPoly **)&v107);
              if ( v107->areaAndtype != 65
                || filter->m_agentCanJump
                && (!filter->m_excludeJumpLinks_dep
                 || (v65 = v99.tile->verts, v65[3 * v107->verts[1] + 1] <= v65[3 * v107->verts[0] + 1])
                 && (v66 = _mm_sub_ps(
                             _mm_unpacklo_ps(
                               (__m128)LODWORD(v65[3 * v107->verts[1]]),
                               (__m128)LODWORD(v65[3 * v107->verts[1] + 2])),
                             _mm_unpacklo_ps(
                               (__m128)LODWORD(v65[3 * v107->verts[0]]),
                               (__m128)LODWORD(v65[3 * v107->verts[0] + 2]))),
                     v67 = _mm_mul_ps(v66, v66),
                     (float)(_mm_shuffle_ps(v67, v67, 229).m128_f32[0] + v67.m128_f32[0]) <= 9.0)) )
              {
                m_includeFlags = filter->m_includeFlags;
                flags = v107->flags;
                if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
                  && (flags & filter->m_excludeFlags) == 0
                  && v56 <= 7
                  && filter->m_agentHeight <= v107->maxAgentHeight )
                {
                  v70 = v56++;
                  v70 *= 16;
                  *(_DWORD *)((char *)&id + v70 + 8) = *((_DWORD *)&ptr->ref + 2);
                  *(dtMeshTile **)((char *)&id.tile + v70) = ptr->ref.tile;
                }
              }
            }
          }
          ptr = ptr->next.ptr;
        }
        while ( ptr );
      }
      else
      {
        if ( !(_WORD)v53 )
          goto LABEL_71;
        v54 = (unsigned int)(v53 - 1);
        dtTilePolyRef::dtTilePolyRef(&v99, tile, v54);
        polys = tile->polys;
        if ( polys[v54].areaAndtype != 65
          || (v56 = 0, filter->m_agentCanJump)
          && (!filter->m_excludeJumpLinks_dep
           || (v57 = tile->verts, v57[3 * polys[v54].verts[1] + 1] <= v57[3 * polys[v54].verts[0] + 1])
           && (v58 = 3LL * polys[v54].verts[1],
               v59 = _mm_sub_ps(
                       _mm_unpacklo_ps((__m128)LODWORD(v57[v58]), (__m128)LODWORD(v57[v58 + 2])),
                       _mm_unpacklo_ps(
                         (__m128)LODWORD(v57[3 * polys[v54].verts[0]]),
                         (__m128)LODWORD(v57[3 * polys[v54].verts[0] + 2]))),
               v60 = _mm_mul_ps(v59, v59),
               (float)(_mm_shuffle_ps(v60, v60, 229).m128_f32[0] + v60.m128_f32[0]) <= 9.0)) )
        {
          v61 = filter->m_includeFlags;
          v62 = polys[v54].flags;
          v56 = 0;
          if ( (v61 == 0xFFFF || (v62 & (unsigned __int16)v61) != 0)
            && (v62 & filter->m_excludeFlags) == 0
            && filter->m_agentHeight <= polys[v54].maxAgentHeight )
          {
            id = v99;
            v56 = 1;
            v63 = 0;
LABEL_62:
            if ( !v63 )
            {
              v71 = &q[3 * v51];
              v72 = 16LL * (unsigned int)v56;
              v73 = 0;
              do
              {
                v125.tile = *(dtMeshTile **)((char *)&id.tile + v73);
                *((_DWORD *)&v125 + 2) = *(_QWORD *)((char *)&id + v73 + 8);
                v74 = dtNodePool::getOrCreateNode(v111, v125, 0);
                if ( v74 )
                {
                  v75 = v74;
                  if ( (*((_BYTE *)v74 + 56) & 8) == 0 )
                  {
                    v76 = dtDistancePtSegSqr2D(pt, v71, &q[3 * v52], (float *)&v99);
                    if ( v93 <= 47 && v76 <= v104 )
                    {
                      v75->parent = v98;
                      *((_BYTE *)v75 + 56) |= 8u;
                      v77 = v93++;
                      v123[v77] = v75;
                    }
                  }
                }
                v73 += 16;
              }
              while ( v72 != v73 );
              filter = v110;
            }
            goto LABEL_73;
          }
        }
      }
      v63 = v56 <= 0;
      if ( v56 )
        goto LABEL_62;
LABEL_71:
      v78 = &q[3 * v51];
      v79 = &q[3 * v52];
      v80 = dtDistancePtSegSqr2D(v106, v78, v79, (float *)&v99);
      if ( v101 > v80 )
      {
        v81 = (__m128i)*(unsigned int *)v79;
        v82 = (__m128i)*((unsigned int *)v79 + 1);
        *(float *)v81.m128i_i32 = (float)((float)(*(float *)v81.m128i_i32 - *v78) * *(float *)&v99.tile) + *v78;
        v96 = _mm_cvtsi128_si32(v81);
        *(float *)v82.m128i_i32 = (float)((float)(*(float *)v82.m128i_i32 - v78[1]) * *(float *)&v99.tile) + v78[1];
        v95 = _mm_cvtsi128_si32(v82);
        v83 = (__m128i)*((unsigned int *)v79 + 2);
        *(float *)v83.m128i_i32 = (float)((float)(*(float *)v83.m128i_i32 - v78[2]) * *(float *)&v99.tile) + v78[2];
        v94 = _mm_cvtsi128_si32(v83);
        v103 = v98;
        v101 = v80;
      }
LABEL_73:
      v25 = (const dtNavMesh **)this;
      v51 = v52++;
    }
    while ( v52 < poly->vertCount );
    v15 = visited;
    endPos = v106;
LABEL_28:
    if ( v93 )
    {
      v98 = (dtNode *)v123[0];
      continue;
    }
    break;
  }
  v84 = v103;
  v85 = 0;
  if ( v103 )
  {
    do
    {
      v86 = v84;
      v84 = v84->parent;
      v86->parent = v85;
      v85 = v86;
    }
    while ( v84 );
    v87 = 1;
    v88 = v96;
    v89 = v95;
    v90 = v94;
    while ( 1 )
    {
      LODWORD(v85) = v87;
      *((_DWORD *)v15 + 2) = *((_DWORD *)&v86->id + 2);
      v15->tile = v86->id.tile;
      if ( v87 >= maxVisitedSize )
        break;
      v86 = v86->parent;
      ++v15;
      ++v87;
      if ( !v86 )
      {
        v10 = 0x40000000;
        goto LABEL_84;
      }
    }
    v10 = 1073741840;
  }
  else
  {
    v10 = 0x40000000;
    v88 = v96;
    v89 = v95;
    v90 = v94;
  }
LABEL_84:
  v91 = v109;
  *(_DWORD *)v109 = v88;
  *((_DWORD *)v91 + 1) = v89;
  *((_DWORD *)v91 + 2) = v90;
  *reached = v105 & 1;
  *visitedCount = (int)v85;
  return v10;
}


// Address: 0x1ee83b0 | Name: _ZNK14dtNavMeshQuery15getEdgeMidPointERK13dtTilePolyRefS2_Pf
dtStatus __fastcall dtNavMeshQuery::getEdgeMidPoint(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *from,
        const dtTilePolyRef *to,
        float *mid)
{
  unsigned __int8 toType; // [rsp+16h] [rbp-22h] BYREF
  unsigned __int8 fromType; // [rsp+17h] [rbp-21h] BYREF
  float v8[3]; // [rsp+18h] [rbp-20h] BYREF
  float v9[5]; // [rsp+24h] [rbp-14h] BYREF

  if ( (dtNavMeshQuery::getPortalPoints((const dtNavMesh **)this, from, to, v9, v8, &fromType, &toType) & 0x80000000) != 0 )
    return -2147483640;
  *mid = (float)(v9[0] + v8[0]) * 0.5;
  mid[1] = (float)(v9[1] + v8[1]) * 0.5;
  mid[2] = (float)(v9[2] + v8[2]) * 0.5;
  return 0x40000000;
}


// Address: 0x1ee8440 | Name: _ZNK14dtNavMeshQuery21findPolysAroundCircleERK13dtTilePolyRefPKffPK13dtQueryFilterPS0_S8_PfPii
__int64 __fastcall dtNavMeshQuery::findPolysAroundCircle(
        dtNodePool *this,
        const dtTilePolyRef *startRef,
        float *centerPos,
        float radius,
        const dtQueryFilter *filter,
        dtTilePolyRef *resultRef,
        dtTilePolyRef *resultParent,
        float *resultCost,
        int *resultCount,
        int maxResult)
{
  unsigned int v10; // ebx
  _QWORD **v16; // r12
  dtMeshTile *v17; // rsi
  __int64 v18; // rdx
  dtNode *Node; // rax
  float *v20; // rdx
  dtNode **v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // r10
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rsi
  float v27; // xmm0_4
  _QWORD *v28; // rdi
  _QWORD *v29; // rcx
  _QWORD *v30; // rbp
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // rsi
  __int64 v34; // rsi
  __int64 v35; // rdi
  float v36; // xmm0_4
  __int64 v37; // rbp
  __int64 v38; // r8
  float v39; // xmm0_4
  __int64 v40; // rdx
  signed __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r9
  _QWORD *v44; // rcx
  _QWORD *v45; // rdi
  __int64 v46; // rdi
  __int64 v47; // rax
  dtNode *v48; // rbp
  dtTilePolyRef *v49; // rdx
  __int64 v50; // rax
  dtTilePolyRef *v51; // rdx
  __int64 v52; // rax
  dtLink *i; // r14
  const dtNavMeshQuery *first; // rdi
  float *verts; // rcx
  __m128 v56; // xmm0
  __m128 v57; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  float v60; // xmm0_4
  dtNode *v61; // rax
  char v62; // cl
  float v63; // xmm0_4
  float v64; // xmm1_4
  float v65; // xmm2_4
  float v66; // xmm0_4
  dtNode **v67; // rcx
  __int64 v68; // rbx
  std::vector<dtNode *> *v69; // r12
  __int64 v70; // rcx
  __int64 v71; // rsi
  unsigned __int64 v72; // rsi
  dtNode **v73; // rdx
  unsigned __int64 v74; // rdi
  __int64 v75; // rcx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rsi
  float v79; // xmm0_4
  _QWORD *v80; // rdi
  _QWORD *v81; // rbx
  _QWORD *v82; // rax
  __int64 v83; // rsi
  __int64 v84; // rsi
  dtNode **v85; // rdi
  dtNode **v86; // rbx
  unsigned int v88; // [rsp+Ch] [rbp-FCh]
  dtTilePolyRef to; // [rsp+10h] [rbp-F8h] BYREF
  float v90; // [rsp+28h] [rbp-E0h]
  float left; // [rsp+2Ch] [rbp-DCh] BYREF
  float v92; // [rsp+30h] [rbp-D8h]
  float v93; // [rsp+34h] [rbp-D4h]
  dtPoly *poly; // [rsp+38h] [rbp-D0h] BYREF
  dtTilePolyRef ref; // [rsp+40h] [rbp-C8h] BYREF
  dtNode *__x[2]; // [rsp+50h] [rbp-B8h] BYREF
  std::vector<dtNode *> *v97; // [rsp+60h] [rbp-A8h]
  float *pt; // [rsp+68h] [rbp-A0h]
  __int64 v99; // [rsp+70h] [rbp-98h]
  dtPoly *toPoly; // [rsp+78h] [rbp-90h] BYREF
  dtMeshTile_0 *toTile; // [rsp+80h] [rbp-88h] BYREF
  dtMeshTile_0 *tile; // [rsp+88h] [rbp-80h] BYREF
  float right[3]; // [rsp+94h] [rbp-74h] BYREF
  dtNodePool *v104; // [rsp+A0h] [rbp-68h]
  dtTilePolyRef *v105; // [rsp+A8h] [rbp-60h]
  dtTilePolyRef *v106; // [rsp+B0h] [rbp-58h]
  dtPoly *v107; // [rsp+B8h] [rbp-50h] BYREF
  dtMeshTile_0 *v108; // [rsp+C0h] [rbp-48h] BYREF
  dtNode *v109; // [rsp+C8h] [rbp-40h] BYREF
  float t[13]; // [rsp+D4h] [rbp-34h] BYREF
  dtTilePolyRef v111; // 0:kr00_16.16

  v90 = radius;
  pt = centerPos;
  *resultCount = 0;
  v10 = -2147483640;
  if ( startRef->tile && dtNavMesh::isValidPolyRef((const dtNavMesh *)this->m_pool.first, startRef) )
  {
    v106 = resultParent;
    dtNodePool::clear(this + 1);
    v16 = (_QWORD **)(this + 3);
    *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
    v17 = startRef->tile;
    v18 = *((_QWORD *)startRef + 1);
    v104 = this + 1;
    v111.tile = v17;
    *((_DWORD *)&v111 + 2) = v18;
    Node = dtNodePool::getOrCreateNode(this + 1, v111, 0);
    v20 = pt;
    Node->pos[0] = *pt;
    Node->pos[1] = v20[1];
    Node->pos[2] = v20[2];
    Node->parent = 0;
    *(_QWORD *)&Node->cost = 0;
    Node->id = *startRef;
    *((_BYTE *)Node + 56) = *((_BYTE *)Node + 56) & 0xE3 | 4;
    __x[0] = Node;
    v21 = (dtNode **)*((_QWORD *)this + 40);
    if ( v21 == *((dtNode ***)this + 41) )
    {
      std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>((std::vector<dtNode *> *)(this + 3), __x);
      v22 = *((_QWORD *)this + 40);
    }
    else
    {
      *v21 = Node;
      v22 = *((_QWORD *)this + 40) + 8LL;
      *((_QWORD *)this + 40) = v22;
    }
    v23 = *v16;
    v24 = v22 - (_QWORD)*v16;
    if ( v24 >= 9 )
    {
      v25 = (__int64)(((((unsigned __int64)v24 >> 3) - 2) >> 63) + ((unsigned __int64)v24 >> 3) - 2) >> 1;
      v26 = *(_QWORD *)(v22 - 8);
      v27 = *(float *)(v26 + 32);
      if ( *(float *)(v23[v25] + 32LL) > v27 )
      {
        v28 = &v23[v25];
        v29 = (_QWORD *)(v22 - 8);
        do
        {
          v30 = v29;
          v29 = v28;
          *v30 = *v28;
          if ( !v25 )
            break;
          v25 = (__int64)(((unsigned __int64)(v25 - 1) >> 63) + v25 - 1) >> 1;
          v28 = &v23[v25];
        }
        while ( *(float *)(*v28 + 32LL) > v27 );
        *v29 = v26;
        v23 = (_QWORD *)*((_QWORD *)this + 39);
        v22 = *((_QWORD *)this + 40);
      }
    }
    if ( v23 == (_QWORD *)v22 )
    {
      v88 = 0x40000000;
      LODWORD(v31) = 0;
    }
    else
    {
      v97 = (std::vector<dtNode *> *)(this + 3);
      v105 = resultRef;
      v90 = v90 * v90;
      v31 = 0;
      v88 = 0x40000000;
      do
      {
        v32 = v22 - (_QWORD)v23;
        if ( v22 - (__int64)v23 >= 9 )
        {
          v33 = *v23;
          *v23 = *(_QWORD *)(v22 - 8);
          *(_QWORD *)(v22 - 8) = v33;
          if ( v32 != 16 )
          {
            v34 = (__int64)(v23 + 1);
            if ( v32 < 25 )
            {
              v37 = 1;
            }
            else
            {
              v35 = v23[2];
              v36 = *(float *)(v23[1] + 32LL);
              if ( v36 > *(float *)(v35 + 32) )
                v34 = (__int64)(v23 + 2);
              v37 = (v36 > *(float *)(v35 + 32)) + 1LL;
            }
            v38 = *v23;
            v39 = *(float *)(*v23 + 32LL);
            if ( *(float *)(*(_QWORD *)v34 + 32LL) <= v39 )
            {
              v40 = v32 >> 3;
              v41 = v40 + ((unsigned __int64)(v40 - 3) >> 63) - 3;
              v42 = v40 - 1;
              v43 = v41 >> 1;
              v44 = v23;
              do
              {
                v45 = v44;
                v44 = (_QWORD *)v34;
                *v45 = *(_QWORD *)v34;
                if ( v43 < v37 )
                  break;
                v46 = v37 + v37 + 1;
                v34 = (__int64)&v23[2 * v37 + 1];
                if ( v37 + v37 + 2 < v42 && *(float *)(v23[2 * v37 + 1] + 32LL) > *(float *)(v23[2 * v37 + 2] + 32LL) )
                {
                  v34 = (__int64)&v23[2 * v37 + 2];
                  v46 = v37 + v37 + 2;
                }
                v37 = v46;
              }
              while ( *(float *)(*(_QWORD *)v34 + 32LL) <= v39 );
              *v44 = v38;
            }
          }
        }
        v47 = *((_QWORD *)this + 40);
        v48 = *(dtNode **)(v47 - 8);
        *((_QWORD *)this + 40) = v47 - 8;
        *((_BYTE *)v48 + 56) = *((_BYTE *)v48 + 56) & 0xF3 | 8;
        *(dtTilePolyRef *)__x = v48->id;
        tile = 0;
        poly = 0;
        dtNavMesh::getTileAndPolyByRefUnsafe(
          (const dtNavMesh *)this->m_pool.first,
          (const dtTilePolyRef *)__x,
          (const dtMeshTile_0 **)&tile,
          (const dtPoly **)&poly);
        dtTilePolyRef::dtTilePolyRef(&ref, 0, 0);
        v108 = 0;
        v107 = 0;
        if ( v48->parent )
          ref = v48->parent->id;
        if ( ref.tile )
          dtNavMesh::getTileAndPolyByRefUnsafe(
            (const dtNavMesh *)this->m_pool.first,
            &ref,
            (const dtMeshTile_0 **)&v108,
            (const dtPoly **)&v107);
        if ( (int)v31 >= maxResult )
        {
          v99 = v31;
          v88 |= 0x10u;
        }
        else
        {
          v49 = v105;
          if ( v105 )
          {
            v50 = (int)v31;
            *((_DWORD *)&v105[v50] + 2) = __x[1];
            v49[v50].tile = (dtMeshTile *)__x[0];
          }
          v51 = v106;
          if ( v106 )
          {
            v52 = (int)v31;
            *((_DWORD *)&v106[v52] + 2) = *((_DWORD *)&ref + 2);
            v51[v52].tile = ref.tile;
          }
          if ( resultCost )
            resultCost[(int)v31] = v48->total;
          v99 = (unsigned int)(v31 + 1);
        }
        for ( i = poly->firstLink.ptr; i; i = i->next.ptr )
        {
          to = i->ref;
          if ( to.tile && (to.tile != ref.tile || *((_DWORD *)&to + 2) != *((_DWORD *)&ref + 2)) )
          {
            toTile = 0;
            toPoly = 0;
            first = (const dtNavMeshQuery *)this->m_pool.first;
            dtNavMesh::getTileAndPolyByRefUnsafe(
              (const dtNavMesh *)this->m_pool.first,
              &to,
              (const dtMeshTile_0 **)&toTile,
              (const dtPoly **)&toPoly);
            if ( toPoly->areaAndtype != 65
              || filter->m_agentCanJump
              && (!filter->m_excludeJumpLinks_dep
               || (verts = toTile->verts, verts[3 * toPoly->verts[1] + 1] <= verts[3 * toPoly->verts[0] + 1])
               && (v56 = _mm_sub_ps(
                           _mm_unpacklo_ps(
                             (__m128)LODWORD(verts[3 * toPoly->verts[1]]),
                             (__m128)LODWORD(verts[3 * toPoly->verts[1] + 2])),
                           _mm_unpacklo_ps(
                             (__m128)LODWORD(verts[3 * toPoly->verts[0]]),
                             (__m128)LODWORD(verts[3 * toPoly->verts[0] + 2]))),
                   v57 = _mm_mul_ps(v56, v56),
                   (float)(_mm_shuffle_ps(v57, v57, 229).m128_f32[0] + v57.m128_f32[0]) <= 9.0)) )
            {
              m_includeFlags = filter->m_includeFlags;
              flags = toPoly->flags;
              if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
                && (flags & filter->m_excludeFlags) == 0
                && filter->m_agentHeight <= toPoly->maxAgentHeight )
              {
                if ( dtNavMeshQuery::getPortalPoints(
                       first,
                       (const dtTilePolyRef *)__x,
                       poly,
                       tile,
                       &to,
                       toPoly,
                       toTile,
                       &left,
                       right) )
                {
                  v60 = dtDistancePtSegSqr2D(pt, &left, right, t);
                  if ( v60 <= v90 )
                  {
                    v61 = dtNodePool::getOrCreateNode(v104, to, 0);
                    if ( v61 )
                    {
                      v62 = *((_BYTE *)v61 + 56);
                      if ( (v62 & 8) == 0 )
                      {
                        if ( (v62 & 0x1C) != 0 )
                        {
                          v63 = v61->pos[0];
                          v64 = v61->pos[1];
                          v65 = v61->pos[2];
                        }
                        else
                        {
                          v63 = (float)((float)(right[0] - left) * 0.5) + left;
                          v61->pos[0] = v63;
                          v64 = (float)((float)(right[1] - v92) * 0.5) + v92;
                          v61->pos[1] = v64;
                          v65 = (float)((float)(right[2] - v93) * 0.5) + v93;
                          v61->pos[2] = v65;
                        }
                        v66 = (float)(fsqrt(
                                        (float)((float)(v65 - v48->pos[2]) * (float)(v65 - v48->pos[2]))
                                      + (float)((float)((float)(v64 - v48->pos[1]) * (float)(v64 - v48->pos[1]))
                                              + (float)((float)(v63 - v48->pos[0]) * (float)(v63 - v48->pos[0]))))
                                    * filter->m_areaCost[poly->areaAndtype & 0x3F])
                            + v48->total;
                        if ( (v62 & 4) != 0 )
                        {
                          if ( v66 < v61->total )
                          {
                            v61->id = to;
                            v61->parent = v48;
                            v61->total = v66;
                            v70 = *((_QWORD *)this + 39);
                            v71 = *((_QWORD *)this + 40) - v70;
                            if ( v71 )
                            {
                              v72 = v71 >> 3;
                              v73 = (dtNode **)*((_QWORD *)this + 39);
                              v74 = 0;
                              while ( *v73 != v61 )
                              {
                                ++v74;
                                ++v73;
                                if ( v74 >= v72 )
                                  goto LABEL_44;
                              }
                              v83 = (__int64)v73 - v70 + 8;
                              if ( v83 >= 9 )
                              {
                                v84 = (__int64)(((((unsigned __int64)v83 >> 3) - 2) >> 63)
                                              + ((unsigned __int64)v83 >> 3)
                                              - 2) >> 1;
                                if ( *(float *)(*(_QWORD *)(v70 + 8 * v84) + 32LL) > v66 )
                                {
                                  v85 = (dtNode **)(v70 + 8 * v84);
                                  do
                                  {
                                    v86 = v73;
                                    v73 = v85;
                                    *v86 = *v85;
                                    if ( !v84 )
                                      break;
                                    v84 = (__int64)(((unsigned __int64)(v84 - 1) >> 63) + v84 - 1) >> 1;
                                    v85 = (dtNode **)(v70 + 8 * v84);
                                  }
                                  while ( (*v85)->total > v66 );
                                  *v73 = v61;
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          v61->id = to;
                          v61->parent = v48;
                          v61->total = v66;
                          *((_BYTE *)v61 + 56) = v62 & 0xE3 | 4;
                          v109 = v61;
                          v67 = (dtNode **)*((_QWORD *)this + 40);
                          if ( v67 == *((dtNode ***)this + 41) )
                          {
                            v69 = v97;
                            std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(v97, &v109);
                            v68 = *((_QWORD *)this + 40);
                          }
                          else
                          {
                            *v67 = v61;
                            v68 = *((_QWORD *)this + 40) + 8LL;
                            *((_QWORD *)this + 40) = v68;
                            v69 = v97;
                          }
                          v75 = *(_QWORD *)v69;
                          v76 = v68 - *(_QWORD *)v69;
                          if ( v76 >= 9 )
                          {
                            v77 = (__int64)(((((unsigned __int64)v76 >> 3) - 2) >> 63) + ((unsigned __int64)v76 >> 3) - 2) >> 1;
                            v78 = *(_QWORD *)(v68 - 8);
                            v79 = *(float *)(v78 + 32);
                            if ( *(float *)(*(_QWORD *)(v75 + 8 * v77) + 32LL) > v79 )
                            {
                              v80 = (_QWORD *)(v75 + 8 * v77);
                              v81 = (_QWORD *)(v68 - 8);
                              do
                              {
                                v82 = v81;
                                v81 = v80;
                                *v82 = *v80;
                                if ( !v77 )
                                  break;
                                v77 = (__int64)(((unsigned __int64)(v77 - 1) >> 63) + v77 - 1) >> 1;
                                v80 = (_QWORD *)(v75 + 8 * v77);
                              }
                              while ( *(float *)(*v80 + 32LL) > v79 );
                              *v81 = v78;
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      v88 |= 0x20u;
                    }
                  }
                }
              }
            }
          }
LABEL_44:
          ;
        }
        v23 = (_QWORD *)*((_QWORD *)this + 39);
        v22 = *((_QWORD *)this + 40);
        v31 = v99;
      }
      while ( v23 != (_QWORD *)v22 );
    }
    *resultCount = v31;
    return v88;
  }
  return v10;
}


// Address: 0x1ee8d80 | Name: _ZNK14dtNavMeshQuery20findPolysAroundShapeERK13dtTilePolyRefPKfiPK13dtQueryFilterPS0_S8_PfPii
__int64 __fastcall dtNavMeshQuery::findPolysAroundShape(
        const dtNavMesh **this,
        const dtTilePolyRef *startRef,
        float *verts,
        unsigned int nverts,
        const dtQueryFilter *filter,
        dtTilePolyRef *resultRef,
        dtTilePolyRef *resultParent,
        float *resultCost,
        int *resultCount,
        int maxResult)
{
  float v15; // xmm3_4
  __int64 v16; // rax
  float v17; // xmm4_4
  float v18; // xmm0_4
  unsigned __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rsi
  unsigned int v22; // r12d
  float v23; // xmm1_4
  _QWORD **v24; // rbp
  dtNode *Node; // rax
  dtNode **v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // r10
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rsi
  float v32; // xmm0_4
  _QWORD *v33; // rdi
  _QWORD *v34; // rcx
  _QWORD *v35; // rbp
  __int64 v36; // r14
  __int64 v37; // rdx
  __int64 v38; // rsi
  _QWORD *v39; // rdi
  __int64 v40; // rsi
  __int64 v41; // r8
  float v42; // xmm0_4
  dtTilePolyRef *v43; // r11
  __int64 v44; // rdx
  signed __int64 v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r9
  _QWORD *v48; // rbp
  _QWORD *v49; // rcx
  __int64 v50; // rbx
  __int64 v51; // rsi
  __int64 v52; // rax
  dtNode *v53; // r12
  __int64 v54; // rax
  dtLink *ptr; // r14
  const dtNavMesh *v56; // rdi
  float *v57; // rcx
  __m128 v58; // xmm0
  __m128 v59; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  dtNode *v62; // rax
  char v63; // cl
  float v64; // xmm0_4
  float v65; // xmm1_4
  float v66; // xmm2_4
  float v67; // xmm0_4
  dtNode **v68; // rcx
  __int64 v69; // rbp
  std::vector<dtNode *> *v70; // rax
  __int64 v71; // rcx
  __int64 v72; // rsi
  unsigned __int64 v73; // rsi
  dtNode **v74; // rdx
  unsigned __int64 v75; // rdi
  std::vector<dtNode *> *v76; // rbp
  __int64 v77; // rcx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rsi
  float v81; // xmm0_4
  _QWORD *v82; // rdi
  _QWORD *v83; // rbp
  _QWORD *v84; // rax
  __int64 v85; // rsi
  __int64 v86; // rsi
  dtNode **v87; // rdi
  dtNode **v88; // rbp
  unsigned int v90; // [rsp+Ch] [rbp-FCh]
  float v91; // [rsp+Ch] [rbp-FCh]
  int v92; // [rsp+10h] [rbp-F8h]
  float left; // [rsp+14h] [rbp-F4h] BYREF
  float v94; // [rsp+18h] [rbp-F0h]
  float v95; // [rsp+1Ch] [rbp-ECh]
  dtTilePolyRef to; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v97; // [rsp+38h] [rbp-D0h]
  dtPoly *poly; // [rsp+40h] [rbp-C8h] BYREF
  dtTilePolyRef ref; // [rsp+48h] [rbp-C0h] BYREF
  float tmax; // [rsp+58h] [rbp-B0h] BYREF
  float v101; // [rsp+5Ch] [rbp-ACh] BYREF
  dtNode *__x[2]; // [rsp+60h] [rbp-A8h] BYREF
  std::vector<dtNode *> *v103; // [rsp+70h] [rbp-98h]
  dtNodePool *v104; // [rsp+78h] [rbp-90h]
  float *v105; // [rsp+80h] [rbp-88h]
  dtPoly *toPoly; // [rsp+88h] [rbp-80h] BYREF
  dtMeshTile_0 *toTile; // [rsp+90h] [rbp-78h] BYREF
  dtMeshTile_0 *tile; // [rsp+98h] [rbp-70h] BYREF
  float right[3]; // [rsp+A4h] [rbp-64h] BYREF
  dtTilePolyRef *v110; // [rsp+B0h] [rbp-58h]
  dtPoly *v111; // [rsp+B8h] [rbp-50h] BYREF
  dtMeshTile_0 *v112; // [rsp+C0h] [rbp-48h] BYREF
  dtNode *v113; // [rsp+C8h] [rbp-40h] BYREF
  int segMax; // [rsp+D0h] [rbp-38h] BYREF
  int segMin[13]; // [rsp+D4h] [rbp-34h] BYREF
  dtTilePolyRef v116; // 0:kr00_16.16

  *resultCount = 0;
  v90 = -2147483640;
  if ( !startRef->tile )
    return v90;
  v105 = verts;
  if ( !dtNavMesh::isValidPolyRef(*this, startRef) )
    return v90;
  v104 = (dtNodePool *)(this + 13);
  dtNodePool::clear((dtNodePool *)this + 1);
  *(this + 40) = *(this + 39);
  if ( (int)nverts <= 0 )
  {
    v18 = 0.0;
    v17 = 0.0;
    v15 = 0.0;
  }
  else
  {
    if ( nverts == 1 )
    {
      v15 = 0.0;
      v16 = 0;
      v17 = 0.0;
      v18 = 0.0;
LABEL_10:
      v18 = v18 + v105[v16 + 2];
      v17 = v17 + v105[v16 + 1];
      v15 = v15 + v105[v16];
      goto LABEL_11;
    }
    v19 = (nverts & 1) - (unsigned __int64)nverts;
    v15 = 0.0;
    v20 = 3;
    v17 = 0.0;
    v18 = 0.0;
    do
    {
      v21 = (v20 - 3) & 0xFFFFFFFE;
      v15 = (float)(v15 + v105[v21]) + v105[v20];
      v17 = (float)(v17 + v105[v21 + 1]) + v105[v20 + 1];
      v18 = (float)(v18 + v105[v21 + 2]) + v105[v20 + 2];
      v20 += 6;
      v19 += 2LL;
    }
    while ( v19 );
    v16 = (v20 - 3) & 0xFFFFFFFE;
    if ( (nverts & 1) != 0 )
      goto LABEL_10;
  }
LABEL_11:
  v22 = nverts;
  v23 = (float)(int)nverts;
  v24 = (_QWORD **)(this + 39);
  v91 = v17 * (float)(1.0 / v23);
  *(float *)&v97 = (float)(1.0 / v23) * v18;
  v116.tile = startRef->tile;
  *((_DWORD *)&v116 + 2) = *((_QWORD *)startRef + 1);
  Node = dtNodePool::getOrCreateNode(v104, v116, 0);
  Node->pos[0] = v15 * (float)(1.0 / v23);
  Node->pos[1] = v91;
  LODWORD(Node->pos[2]) = v97;
  Node->parent = 0;
  *(_QWORD *)&Node->cost = 0;
  Node->id = *startRef;
  *((_BYTE *)Node + 56) = *((_BYTE *)Node + 56) & 0xE3 | 4;
  __x[0] = Node;
  v26 = (dtNode **)*(this + 40);
  if ( v26 == (dtNode **)*(this + 41) )
  {
    std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>((std::vector<dtNode *> *)(this + 39), __x);
    v27 = (__int64)*(this + 40);
  }
  else
  {
    *v26 = Node;
    v27 = (__int64)&(*(this + 40))->m_params.orig[2];
    *(this + 40) = (const dtNavMesh *)v27;
  }
  v103 = (std::vector<dtNode *> *)(this + 39);
  v28 = *v24;
  v29 = v27 - (_QWORD)*v24;
  v92 = v22;
  if ( v29 >= 9 )
  {
    v30 = (__int64)(((((unsigned __int64)v29 >> 3) - 2) >> 63) + ((unsigned __int64)v29 >> 3) - 2) >> 1;
    v31 = *(_QWORD *)(v27 - 8);
    v32 = *(float *)(v31 + 32);
    if ( *(float *)(v28[v30] + 32LL) > v32 )
    {
      v33 = &v28[v30];
      v34 = (_QWORD *)(v27 - 8);
      do
      {
        v35 = v34;
        v34 = v33;
        *v35 = *v33;
        if ( !v30 )
          break;
        v30 = (__int64)(((unsigned __int64)(v30 - 1) >> 63) + v30 - 1) >> 1;
        v33 = &v28[v30];
      }
      while ( *(float *)(*v33 + 32LL) > v32 );
      *v34 = v31;
      v28 = *(this + 39);
      v27 = (__int64)*(this + 40);
    }
  }
  if ( v28 != (_QWORD *)v27 )
  {
    v36 = 0;
    v90 = 0x40000000;
    v110 = resultRef;
    while ( 1 )
    {
      v37 = v27 - (_QWORD)v28;
      if ( v27 - (__int64)v28 >= 9 )
      {
        v38 = *v28;
        *v28 = *(_QWORD *)(v27 - 8);
        *(_QWORD *)(v27 - 8) = v38;
        if ( v37 != 16 )
        {
          v39 = v28 + 1;
          if ( v37 < 25 )
          {
            v40 = 1;
          }
          else
          {
            if ( *(float *)(v28[1] + 32LL) > *(float *)(v28[2] + 32LL) )
              v39 = v28 + 2;
            v40 = (*(float *)(v28[1] + 32LL) > *(float *)(v28[2] + 32LL)) + 1LL;
          }
          v41 = *v28;
          v42 = *(float *)(*v28 + 32LL);
          if ( *(float *)(*v39 + 32LL) <= v42 )
          {
            v43 = resultRef;
            v44 = v37 >> 3;
            v45 = v44 + ((unsigned __int64)(v44 - 3) >> 63) - 3;
            v46 = v44 - 1;
            v47 = v45 >> 1;
            v48 = v28;
            do
            {
              v49 = v48;
              v48 = v39;
              *v49 = *v39;
              if ( v47 < v40 )
                break;
              v50 = 2 * v40 + 1;
              v39 = &v28[2 * v40 + 1];
              v51 = 2 * v40 + 2;
              if ( v51 < v46 && *(float *)(*v39 + 32LL) > *(float *)(v39[1] + 32LL) )
              {
                ++v39;
                v50 = v51;
              }
              v40 = v50;
            }
            while ( *(float *)(*v39 + 32LL) <= v42 );
            *v48 = v41;
            resultRef = v43;
          }
        }
      }
      v52 = (__int64)*(this + 40);
      v53 = *(dtNode **)(v52 - 8);
      *(this + 40) = (const dtNavMesh *)(v52 - 8);
      *((_BYTE *)v53 + 56) = *((_BYTE *)v53 + 56) & 0xF3 | 8;
      *(dtTilePolyRef *)__x = v53->id;
      tile = 0;
      poly = 0;
      dtNavMesh::getTileAndPolyByRefUnsafe(
        *this,
        (const dtTilePolyRef *)__x,
        (const dtMeshTile_0 **)&tile,
        (const dtPoly **)&poly);
      dtTilePolyRef::dtTilePolyRef(&ref, 0, 0);
      v112 = 0;
      v111 = 0;
      if ( v53->parent )
        ref = v53->parent->id;
      if ( ref.tile )
        dtNavMesh::getTileAndPolyByRefUnsafe(*this, &ref, (const dtMeshTile_0 **)&v112, (const dtPoly **)&v111);
      if ( (int)v36 >= maxResult )
      {
        v97 = v36;
        v90 |= 0x10u;
      }
      else
      {
        if ( resultRef )
        {
          v54 = (int)v36;
          *((_DWORD *)&resultRef[v54] + 2) = __x[1];
          resultRef[v54].tile = (dtMeshTile *)__x[0];
        }
        if ( resultParent )
          resultParent[(int)v36] = ref;
        if ( resultCost )
          resultCost[(int)v36] = v53->total;
        v97 = (unsigned int)(v36 + 1);
      }
      ptr = poly->firstLink.ptr;
      if ( poly->firstLink.ptr )
        break;
LABEL_101:
      v28 = *(this + 39);
      v27 = (__int64)*(this + 40);
      v36 = v97;
      resultRef = v110;
      if ( v28 == (_QWORD *)v27 )
        goto LABEL_104;
    }
    while ( 1 )
    {
      to = ptr->ref;
      if ( !to.tile || to.tile == ref.tile && *((_DWORD *)&to + 2) == *((_DWORD *)&ref + 2) )
        goto LABEL_52;
      toTile = 0;
      toPoly = 0;
      v56 = *this;
      dtNavMesh::getTileAndPolyByRefUnsafe(*this, &to, (const dtMeshTile_0 **)&toTile, (const dtPoly **)&toPoly);
      if ( toPoly->areaAndtype == 65 )
      {
        if ( !filter->m_agentCanJump )
          goto LABEL_52;
        if ( filter->m_excludeJumpLinks_dep )
        {
          v57 = toTile->verts;
          if ( v57[3 * toPoly->verts[1] + 1] > v57[3 * toPoly->verts[0] + 1] )
            goto LABEL_52;
          v58 = _mm_sub_ps(
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(v57[3 * toPoly->verts[1]]),
                    (__m128)LODWORD(v57[3 * toPoly->verts[1] + 2])),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(v57[3 * toPoly->verts[0]]),
                    (__m128)LODWORD(v57[3 * toPoly->verts[0] + 2])));
          v59 = _mm_mul_ps(v58, v58);
          if ( (float)(_mm_shuffle_ps(v59, v59, 229).m128_f32[0] + v59.m128_f32[0]) > 9.0 )
            goto LABEL_52;
        }
      }
      m_includeFlags = filter->m_includeFlags;
      flags = toPoly->flags;
      if ( m_includeFlags != 0xFFFF && (flags & (unsigned __int16)m_includeFlags) == 0 )
        goto LABEL_52;
      if ( (flags & filter->m_excludeFlags) != 0 || filter->m_agentHeight > toPoly->maxAgentHeight )
        goto LABEL_52;
      if ( dtNavMeshQuery::getPortalPoints(
             (const dtNavMeshQuery *)v56,
             (const dtTilePolyRef *)__x,
             poly,
             tile,
             &to,
             toPoly,
             toTile,
             &left,
             right) )
      {
        if ( dtIntersectSegmentPoly2D(&left, right, v105, v92, &v101, &tmax, segMin, &segMax)
          && v101 <= 1.0
          && tmax >= 0.0 )
        {
          v62 = dtNodePool::getOrCreateNode(v104, to, 0);
          if ( v62 )
          {
            v63 = *((_BYTE *)v62 + 56);
            if ( (v63 & 8) == 0 )
            {
              if ( (v63 & 0x1C) != 0 )
              {
                v64 = v62->pos[0];
                v65 = v62->pos[1];
                v66 = v62->pos[2];
              }
              else
              {
                v64 = (float)((float)(right[0] - left) * 0.5) + left;
                v62->pos[0] = v64;
                v65 = (float)((float)(right[1] - v94) * 0.5) + v94;
                v62->pos[1] = v65;
                v66 = (float)((float)(right[2] - v95) * 0.5) + v95;
                v62->pos[2] = v66;
              }
              v67 = (float)(fsqrt(
                              (float)((float)(v66 - v53->pos[2]) * (float)(v66 - v53->pos[2]))
                            + (float)((float)((float)(v65 - v53->pos[1]) * (float)(v65 - v53->pos[1]))
                                    + (float)((float)(v64 - v53->pos[0]) * (float)(v64 - v53->pos[0]))))
                          * filter->m_areaCost[poly->areaAndtype & 0x3F])
                  + v53->total;
              if ( (v63 & 4) != 0 )
              {
                if ( v67 < v62->total )
                {
                  v62->id = to;
                  v62->parent = v53;
                  v62->total = v67;
                  v71 = (__int64)*(this + 39);
                  v72 = (__int64)*(this + 40) - v71;
                  if ( v72 )
                  {
                    v73 = v72 >> 3;
                    v74 = (dtNode **)*(this + 39);
                    v75 = 0;
                    while ( *v74 != v62 )
                    {
                      ++v75;
                      ++v74;
                      if ( v75 >= v73 )
                        goto LABEL_52;
                    }
                    v85 = (__int64)v74 - v71 + 8;
                    if ( v85 >= 9 )
                    {
                      v86 = (__int64)(((((unsigned __int64)v85 >> 3) - 2) >> 63) + ((unsigned __int64)v85 >> 3) - 2) >> 1;
                      if ( *(float *)(*(_QWORD *)(v71 + 8 * v86) + 32LL) > v67 )
                      {
                        v87 = (dtNode **)(v71 + 8 * v86);
                        do
                        {
                          v88 = v74;
                          v74 = v87;
                          *v88 = *v87;
                          if ( !v86 )
                            break;
                          v86 = (__int64)(((unsigned __int64)(v86 - 1) >> 63) + v86 - 1) >> 1;
                          v87 = (dtNode **)(v71 + 8 * v86);
                        }
                        while ( (*v87)->total > v67 );
                        *v74 = v62;
                      }
                    }
                  }
                }
              }
              else
              {
                v62->id = to;
                v62->parent = v53;
                v62->total = v67;
                *((_BYTE *)v62 + 56) = v63 & 0xE3 | 4;
                v113 = v62;
                v68 = (dtNode **)*(this + 40);
                if ( v68 == (dtNode **)*(this + 41) )
                {
                  v76 = v103;
                  std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(v103, &v113);
                  v70 = v76;
                  v69 = (__int64)*(this + 40);
                }
                else
                {
                  *v68 = v62;
                  v69 = (__int64)&(*(this + 40))->m_params.orig[2];
                  *(this + 40) = (const dtNavMesh *)v69;
                  v70 = v103;
                }
                v77 = *(_QWORD *)v70;
                v78 = v69 - *(_QWORD *)v70;
                if ( v78 >= 9 )
                {
                  v79 = (__int64)(((((unsigned __int64)v78 >> 3) - 2) >> 63) + ((unsigned __int64)v78 >> 3) - 2) >> 1;
                  v80 = *(_QWORD *)(v69 - 8);
                  v81 = *(float *)(v80 + 32);
                  if ( *(float *)(*(_QWORD *)(v77 + 8 * v79) + 32LL) > v81 )
                  {
                    v82 = (_QWORD *)(v77 + 8 * v79);
                    v83 = (_QWORD *)(v69 - 8);
                    do
                    {
                      v84 = v83;
                      v83 = v82;
                      *v84 = *v82;
                      if ( !v79 )
                        break;
                      v79 = (__int64)(((unsigned __int64)(v79 - 1) >> 63) + v79 - 1) >> 1;
                      v82 = (_QWORD *)(v77 + 8 * v79);
                    }
                    while ( *(float *)(*v82 + 32LL) > v81 );
                    *v83 = v80;
                  }
                }
              }
            }
            goto LABEL_52;
          }
          v90 |= 0x20u;
          ptr = ptr->next.ptr;
          if ( !ptr )
            goto LABEL_101;
        }
        else
        {
LABEL_52:
          ptr = ptr->next.ptr;
          if ( !ptr )
            goto LABEL_101;
        }
      }
      else
      {
        ptr = ptr->next.ptr;
        if ( !ptr )
          goto LABEL_101;
      }
    }
  }
  v90 = 0x40000000;
  LODWORD(v36) = 0;
LABEL_104:
  *resultCount = v36;
  return v90;
}


// Address: 0x1ee97e0 | Name: _ZNK14dtNavMeshQuery25getPathFromDijkstraSearchERK13dtTilePolyRefPS0_Pii
dtStatus __fastcall dtNavMeshQuery::getPathFromDijkstraSearch(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *endRef,
        dtTilePolyRef *path,
        int *pathCount,
        int maxPath)
{
  bool isValidPolyRef; // cl
  dtStatus result; // eax
  dtMeshTile *tile; // rsi
  __int64 v12; // rdx
  size_t v13; // rcx
  dtTilePolyRef v14; // kr00_16
  dtNode *v15; // rcx
  int v16; // eax
  dtNode *v17; // rdx
  int v18; // esi
  int v19; // edx
  int v20; // eax
  int v21; // edi
  __int64 v22; // rdi
  __int64 v23; // rax
  dtTilePolyRef *v24; // rdi
  _BOOL8 v25; // rax
  dtNode *nodes; // [rsp+8h] [rbp-30h] BYREF

  isValidPolyRef = dtNavMesh::isValidPolyRef(*(const dtNavMesh **)this, endRef);
  result = -2147483640;
  if ( maxPath < 0 )
    return result;
  if ( !pathCount )
    return result;
  if ( !path )
    return result;
  if ( !isValidPolyRef )
    return result;
  *pathCount = 0;
  tile = endRef->tile;
  v12 = *((_QWORD *)endRef + 1);
  v14.tile = tile;
  *((_DWORD *)&v14 + 2) = v12;
  v13 = dtNodePool::findNodes((dtNodePool *)this + 1, v14, &nodes, 1u);
  result = -2147483640;
  if ( v13 != 1 )
    return result;
  v15 = nodes;
  if ( (*((_BYTE *)nodes + 56) & 8) == 0 )
    return result;
  v16 = 1;
  v17 = nodes;
  do
  {
    v17 = v17->parent;
    ++v16;
  }
  while ( v17 );
  v18 = v16 - 2;
  v19 = v16 - 1;
  if ( v16 - 2 >= maxPath )
  {
    do
    {
      v21 = v16;
      v15 = v15->parent;
      --v16;
    }
    while ( v21 - 2 > maxPath );
    if ( v16 < 2 )
      goto LABEL_16;
    v20 = v16 - 1;
  }
  else
  {
    v20 = v16 - 1;
  }
  v22 = v20;
  v23 = v20 + 1LL;
  v24 = &path[v22 - 1];
  do
  {
    *((_DWORD *)v24 + 2) = *((_DWORD *)&v15->id + 2);
    v24->tile = v15->id.tile;
    v15 = v15->parent;
    --v23;
    --v24;
  }
  while ( v23 > 1 );
LABEL_16:
  v25 = v18 >= maxPath;
  if ( v19 <= maxPath )
    maxPath = v19;
  *pathCount = maxPath;
  return (16 * v25) | 0x40000000;
}


// Address: 0x1ee9920 | Name: _ZNK14dtNavMeshQuery22findLocalNeighbourhoodERK13dtTilePolyRefPKffPK13dtQueryFilterPS0_S8_Pii
__int64 __fastcall dtNavMeshQuery::findLocalNeighbourhood(
        dtNodePool *this,
        const dtTilePolyRef *startRef,
        float *centerPos,
        const float radius,
        const dtQueryFilter *filter,
        dtTilePolyRef *resultRef,
        dtTilePolyRef *resultParent,
        int *resultCount,
        int maxResult)
{
  unsigned int v9; // r15d
  const dtNavMesh **v11; // r12
  dtNodePool *v12; // r15
  dtNode *Node; // rbp
  dtTilePolyRef *v14; // rdx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rsi
  __int64 v20; // rdi
  __int128 v21; // xmm1
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  __int128 v24; // xmm1
  __int128 v25; // xmm1
  __int64 v26; // rdx
  __int128 v27; // xmm1
  _QWORD *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  dtLink *j; // r12
  int v32; // ecx
  dtNode *v33; // rax
  dtNode *v34; // r14
  unsigned __int8 areaAndtype; // cl
  const dtQueryFilter *v36; // rsi
  float *v37; // rcx
  __m128 v38; // xmm0
  __m128 v39; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  dtPoly *v42; // rax
  __int64 vertCount; // r11
  float *verts; // rcx
  __int64 v45; // rsi
  char *v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rax
  __int64 k; // r13
  dtLink *ptr; // rax
  dtPoly *v53; // rax
  __int64 v54; // rcx
  float *v55; // rdx
  __int64 v56; // rdi
  char *v57; // rsi
  __int64 v58; // rbp
  __int64 v59; // rbp
  __int64 v60; // rsi
  __int64 v61; // rax
  __int64 v62; // rax
  dtTilePolyRef *v63; // rdx
  int v65; // [rsp+8h] [rbp-330h]
  unsigned int v66; // [rsp+Ch] [rbp-32Ch]
  float v67; // [rsp+10h] [rbp-328h]
  int v68; // [rsp+14h] [rbp-324h]
  dtMeshTile_0 *toTile; // [rsp+18h] [rbp-320h] BYREF
  dtPoly *poly; // [rsp+20h] [rbp-318h] BYREF
  float left[3]; // [rsp+2Ch] [rbp-30Ch] BYREF
  dtTilePolyRef *v72; // [rsp+38h] [rbp-300h]
  const dtNavMesh **i; // [rsp+40h] [rbp-2F8h]
  dtPoly *toPoly; // [rsp+48h] [rbp-2F0h] BYREF
  dtTilePolyRef id; // [rsp+50h] [rbp-2E8h] BYREF
  const dtQueryFilter *v76; // [rsp+60h] [rbp-2D8h]
  dtPoly *v77; // [rsp+68h] [rbp-2D0h] BYREF
  dtMeshTile_0 *v78; // [rsp+70h] [rbp-2C8h] BYREF
  dtMeshTile_0 *tile; // [rsp+78h] [rbp-2C0h] BYREF
  dtTilePolyRef ref; // [rsp+80h] [rbp-2B8h] BYREF
  dtTilePolyRef v81; // [rsp+90h] [rbp-2A8h] BYREF
  dtTilePolyRef *v82; // [rsp+A0h] [rbp-298h]
  float *pt; // [rsp+A8h] [rbp-290h]
  int npolya[2]; // [rsp+B0h] [rbp-288h]
  __int64 v85; // [rsp+B8h] [rbp-280h]
  dtNode *v86; // [rsp+C0h] [rbp-278h]
  float t; // [rsp+CCh] [rbp-26Ch] BYREF
  dtTilePolyRef v88; // [rsp+D0h] [rbp-268h] BYREF
  char v89; // [rsp+E4h] [rbp-254h] BYREF
  float right[3]; // [rsp+124h] [rbp-214h] BYREF
  float polyb[5]; // [rsp+130h] [rbp-208h] BYREF
  char v92; // [rsp+144h] [rbp-1F4h] BYREF
  _QWORD v93[55]; // [rsp+180h] [rbp-1B8h] BYREF
  dtTilePolyRef v94; // 0:kr00_16.16
  dtTilePolyRef v95; // 0:rsi.8,8:edx.4

  v72 = resultRef;
  v76 = filter;
  pt = centerPos;
  *resultCount = 0;
  v9 = -2147483640;
  if ( startRef->tile )
  {
    v11 = (const dtNavMesh **)this;
    if ( dtNavMesh::isValidPolyRef((const dtNavMesh *)this->m_pool.first, startRef) )
    {
      v12 = this + 2;
      dtNodePool::clear(this + 2);
      v94.tile = startRef->tile;
      *((_DWORD *)&v94 + 2) = *((_QWORD *)startRef + 1);
      Node = dtNodePool::getOrCreateNode(this + 2, v94, 0);
      Node->parent = 0;
      Node->id = *startRef;
      *((_BYTE *)Node + 56) = *((_BYTE *)Node + 56) & 0xE3 | 8;
      v93[0] = Node;
      v82 = resultParent;
      if ( maxResult <= 0 )
      {
        v65 = 0;
        v66 = 1073741840;
      }
      else
      {
        v14 = v72;
        *((_DWORD *)v72 + 2) = *((_DWORD *)&Node->id + 2);
        v14->tile = Node->id.tile;
        v66 = 0x40000000;
        v65 = 1;
        if ( resultParent )
        {
          dtTilePolyRef::dtTilePolyRef(&v88, 0, 0);
          *resultParent = v88;
        }
      }
      v67 = radius * radius;
      v15 = 1;
      for ( i = (const dtNavMesh **)this; ; v11 = i )
      {
        v16 = v15 - 1;
        if ( v15 < 2 )
          goto LABEL_23;
        if ( v16 > 3 )
          break;
        v17 = 0;
LABEL_21:
        v28 = &v93[v17 + 1];
        v29 = v16 - v17;
        v30 = 0;
        do
        {
          v28[v30 - 1] = v28[v30];
          ++v30;
        }
        while ( v29 != v30 );
LABEL_23:
        v68 = v16;
        v86 = Node;
        ref = Node->id;
        tile = 0;
        poly = 0;
        dtNavMesh::getTileAndPolyByRefUnsafe(*v11, &ref, (const dtMeshTile_0 **)&tile, (const dtPoly **)&poly);
        for ( j = poly->firstLink.ptr; j; j = j->next.ptr )
        {
          id = j->ref;
          v95.tile = id.tile;
          if ( id.tile )
          {
            *((_DWORD *)&v95 + 2) = *((_DWORD *)&id + 2);
            v33 = dtNodePool::getOrCreateNode(v12, v95, 0);
            if ( v33 )
            {
              v34 = v33;
              if ( (*((_BYTE *)v33 + 56) & 8) == 0 )
              {
                toTile = 0;
                toPoly = 0;
                dtNavMesh::getTileAndPolyByRefUnsafe(*i, &id, (const dtMeshTile_0 **)&toTile, (const dtPoly **)&toPoly);
                areaAndtype = toPoly->areaAndtype;
                if ( (areaAndtype & 0xC0) != 0x40 )
                {
                  v36 = v76;
                  if ( areaAndtype != 65
                    || v76->m_agentCanJump
                    && (!v76->m_excludeJumpLinks_dep
                     || (v37 = toTile->verts, v37[3 * toPoly->verts[1] + 1] <= v37[3 * toPoly->verts[0] + 1])
                     && (v38 = _mm_sub_ps(
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(v37[3 * toPoly->verts[1]]),
                                   (__m128)LODWORD(v37[3 * toPoly->verts[1] + 2])),
                                 _mm_unpacklo_ps(
                                   (__m128)LODWORD(v37[3 * toPoly->verts[0]]),
                                   (__m128)LODWORD(v37[3 * toPoly->verts[0] + 2]))),
                         v39 = _mm_mul_ps(v38, v38),
                         v36 = v76,
                         (float)(_mm_shuffle_ps(v39, v39, 229).m128_f32[0] + v39.m128_f32[0]) <= 9.0)) )
                  {
                    m_includeFlags = v36->m_includeFlags;
                    flags = toPoly->flags;
                    if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
                      && (flags & v36->m_excludeFlags) == 0
                      && v36->m_agentHeight <= toPoly->maxAgentHeight
                      && dtNavMeshQuery::getPortalPoints(
                           (const dtNavMeshQuery *)left,
                           &ref,
                           poly,
                           tile,
                           &id,
                           toPoly,
                           toTile,
                           left,
                           right)
                      && dtDistancePtSegSqr2D(pt, left, right, &t) <= v67 )
                    {
                      *((_BYTE *)v34 + 56) |= 8u;
                      v34->parent = v86;
                      v42 = toPoly;
                      vertCount = toPoly->vertCount;
                      if ( toPoly->vertCount )
                      {
                        verts = toTile->verts;
                        if ( (_BYTE)vertCount == 1 )
                        {
                          v45 = 0;
                        }
                        else
                        {
                          v46 = &v89;
                          v45 = 0;
                          do
                          {
                            v47 = 3LL * v42->verts[v45];
                            *((float *)v46 - 5) = verts[3 * v42->verts[v45]];
                            *((float *)v46 - 4) = verts[v47 + 1];
                            *((float *)v46 - 3) = verts[v47 + 2];
                            v48 = 3LL * v42->verts[v45 + 1];
                            *((float *)v46 - 2) = verts[3 * v42->verts[v45 + 1]];
                            *((float *)v46 - 1) = verts[v48 + 1];
                            *(float *)v46 = verts[v48 + 2];
                            v45 += 2;
                            v46 += 24;
                          }
                          while ( vertCount - (vertCount & 1) != v45 );
                        }
                        if ( (vertCount & 1) != 0 )
                        {
                          v49 = 3 * v45;
                          v50 = 3LL * v42->verts[v45];
                          *((float *)&v88.tile + v49) = verts[v50];
                          *((float *)&v88.tile + v49 + 1) = verts[v50 + 1];
                          *((float *)&v88 + v49 + 2) = verts[v50 + 2];
                        }
                      }
                      *(_QWORD *)npolya = vertCount;
                      if ( v65 > 0 )
                      {
                        v85 = v65;
                        for ( k = 0; k < v85; ++k )
                        {
                          v81 = v72[k];
                          ptr = poly->firstLink.ptr;
                          if ( poly->firstLink.ptr )
                          {
                            while ( ptr->ref.tile != v81.tile || *((_DWORD *)&ptr->ref + 2) != *((_DWORD *)&v81 + 2) )
                            {
                              ptr = ptr->next.ptr;
                              if ( !ptr )
                                goto LABEL_56;
                            }
                          }
                          else
                          {
LABEL_56:
                            v78 = 0;
                            v77 = 0;
                            dtNavMesh::getTileAndPolyByRefUnsafe(
                              *i,
                              &v81,
                              (const dtMeshTile_0 **)&v78,
                              (const dtPoly **)&v77);
                            v53 = v77;
                            v54 = v77->vertCount;
                            if ( v77->vertCount )
                            {
                              v55 = v78->verts;
                              if ( (_BYTE)v54 == 1 )
                              {
                                v56 = 0;
                              }
                              else
                              {
                                v57 = &v92;
                                v56 = 0;
                                do
                                {
                                  v58 = 3LL * v53->verts[v56];
                                  *((float *)v57 - 5) = v55[3 * v53->verts[v56]];
                                  *((float *)v57 - 4) = v55[v58 + 1];
                                  *((float *)v57 - 3) = v55[v58 + 2];
                                  v59 = 3LL * v53->verts[v56 + 1];
                                  *((float *)v57 - 2) = v55[3 * v53->verts[v56 + 1]];
                                  *((float *)v57 - 1) = v55[v59 + 1];
                                  *(float *)v57 = v55[v59 + 2];
                                  v56 += 2;
                                  v57 += 24;
                                }
                                while ( v54 - (v54 & 1) != v56 );
                              }
                              if ( (v54 & 1) != 0 )
                              {
                                v60 = 3 * v56;
                                v61 = 3LL * v53->verts[v56];
                                polyb[v60] = v55[v61];
                                polyb[v60 + 1] = v55[v61 + 1];
                                polyb[v60 + 2] = v55[v61 + 2];
                              }
                            }
                            if ( dtOverlapPolyPoly2D((const float *)&v88, npolya[0], polyb, v54) )
                              goto LABEL_69;
                          }
                        }
                      }
                      if ( v65 >= maxResult )
                      {
                        v66 |= 0x10u;
                      }
                      else
                      {
                        v62 = v65;
                        v72[v62] = id;
                        v63 = v82;
                        if ( v82 )
                        {
                          *((_DWORD *)&v82[v62] + 2) = *((_DWORD *)&ref + 2);
                          v63[v65].tile = ref.tile;
                        }
                        ++v65;
                      }
                      v32 = v68;
                      if ( v68 <= 47 )
                      {
                        ++v68;
                        v93[v32] = v34;
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_69:
          ;
        }
        v15 = v68;
        if ( !v68 )
        {
          *resultCount = v65;
          return v66;
        }
        Node = (dtNode *)v93[0];
      }
      v17 = v16 & 0xFFFFFFFC;
      v18 = ((unsigned __int8)((unsigned __int64)(v17 - 4) >> 2) + 1) & 3;
      if ( (unsigned __int64)(v17 - 4) >= 0xC )
      {
        v20 = v18 - (((unsigned __int64)(v17 - 4) >> 2) + 1);
        v19 = 0;
        do
        {
          v21 = *(_OWORD *)&v93[v19 + 3];
          v22 = *(_OWORD *)&v93[v19 + 5];
          v23 = *(_OWORD *)&v93[v19 + 7];
          *(_OWORD *)&v93[v19] = *(_OWORD *)&v93[v19 + 1];
          *(_OWORD *)&v93[v19 + 2] = v21;
          *(_OWORD *)&v93[v19 + 4] = v22;
          *(_OWORD *)&v93[v19 + 6] = v23;
          v24 = *(_OWORD *)&v93[v19 + 11];
          *(_OWORD *)&v93[v19 + 8] = *(_OWORD *)&v93[v19 + 9];
          *(_OWORD *)&v93[v19 + 10] = v24;
          v25 = *(_OWORD *)&v93[v19 + 15];
          *(_OWORD *)&v93[v19 + 12] = *(_OWORD *)&v93[v19 + 13];
          *(_OWORD *)&v93[v19 + 14] = v25;
          v19 += 16;
          v20 += 4;
        }
        while ( v20 );
        if ( (((unsigned __int8)((unsigned __int64)(v17 - 4) >> 2) + 1) & 3) == 0 )
        {
LABEL_20:
          if ( v17 == v16 )
            goto LABEL_23;
          goto LABEL_21;
        }
      }
      else
      {
        v19 = 0;
        if ( (((unsigned __int8)((unsigned __int64)(v17 - 4) >> 2) + 1) & 3) == 0 )
          goto LABEL_20;
      }
      v26 = -v18;
      do
      {
        v27 = *(_OWORD *)((char *)&v93[2] + ((8 * v19) | 8));
        *(_OWORD *)&v93[v19] = *(_OWORD *)((char *)v93 + ((8 * v19) | 8));
        *(_OWORD *)&v93[v19 + 2] = v27;
        v19 += 4;
        ++v26;
      }
      while ( v26 );
      goto LABEL_20;
    }
  }
  return v9;
}


// Address: 0x1eea150 | Name: _ZNK14dtNavMeshQuery19getPolyWallSegmentsERK13dtTilePolyRefPK13dtQueryFilterPfPS0_Pii
__int64 __fastcall dtNavMeshQuery::getPolyWallSegments(
        const dtNavMesh **this,
        const dtTilePolyRef *ref,
        const dtQueryFilter *filter,
        float *segmentVerts,
        dtTilePolyRef *segmentRefs,
        int *segmentCount,
        int maxSegments)
{
  const dtNavMesh **v9; // r13
  dtPoly *v10; // rax
  int v11; // ebp
  __int64 v12; // rbx
  int v13; // r12d
  __int64 v14; // r14
  bool v15; // sf
  int v16; // ebp
  __int64 v17; // rbp
  dtPoly *polys; // rax
  float *v19; // rdx
  __int64 v20; // rdi
  __m128 v21; // xmm0
  __m128 v22; // xmm0
  int v23; // esi
  unsigned __int16 v24; // dx
  bool v25; // al
  dtTilePolyRef *v26; // rbp
  float *v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // r8
  __int64 v30; // rax
  float *v31; // rdx
  dtLink *ptr; // r14
  float *verts; // rcx
  __m128 v34; // xmm0
  __m128 v35; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  int bmin; // r8d
  __int16 bmax; // bx
  __int16 *v40; // rdx
  __int64 i; // rax
  __int64 v42; // r13
  dtTilePolyRef *v43; // rsi
  int v44; // r15d
  __int64 v45; // r14
  __int16 *v46; // rdx
  __int64 j; // rax
  __int64 v48; // rbx
  dtTilePolyRef *v49; // rbp
  dtTilePolyRef *v50; // rsi
  __int16 *v51; // rdx
  __int64 k; // rax
  __int64 v53; // rbx
  dtTilePolyRef *v54; // rbp
  float *v55; // rbp
  __int64 v56; // r14
  __int64 v57; // rbx
  __int64 v58; // r15
  char *v59; // r13
  float v60; // xmm0_4
  float v61; // xmm1_4
  __int64 v62; // rax
  float *v63; // rcx
  __int64 v64; // rax
  __int16 v65; // ax
  __int16 v66; // cx
  float v67; // xmm0_4
  float v68; // xmm1_4
  __int64 v69; // rax
  float *v70; // rcx
  unsigned int v72; // [rsp+8h] [rbp-260h]
  int v73; // [rsp+Ch] [rbp-25Ch]
  dtPoly *v74; // [rsp+10h] [rbp-258h] BYREF
  dtTilePolyRef *v75; // [rsp+18h] [rbp-250h]
  dtTilePolyRef v76; // [rsp+20h] [rbp-248h] BYREF
  dtMeshTile_0 *v77; // [rsp+30h] [rbp-238h] BYREF
  float *v78; // [rsp+38h] [rbp-230h]
  int v79; // [rsp+44h] [rbp-224h]
  __int64 v80; // [rsp+48h] [rbp-220h]
  const dtNavMesh **v81; // [rsp+50h] [rbp-218h]
  const dtQueryFilter *v82; // [rsp+58h] [rbp-210h]
  __int64 v83; // [rsp+60h] [rbp-208h]
  dtPoly *v84; // [rsp+68h] [rbp-200h] BYREF
  int *v85; // [rsp+70h] [rbp-1F8h]
  dtTilePolyRef *v86; // [rsp+78h] [rbp-1F0h]
  dtTilePolyRef v87; // [rsp+80h] [rbp-1E8h] BYREF
  dtTilePolyRef v88; // [rsp+90h] [rbp-1D8h] BYREF
  dtTilePolyRef v89; // [rsp+A0h] [rbp-1C8h] BYREF
  _DWORD v90[2]; // [rsp+B0h] [rbp-1B8h] BYREF
  dtTilePolyRef v91; // [rsp+B8h] [rbp-1B0h] BYREF
  char v92; // [rsp+CAh] [rbp-19Eh] BYREF
  dtTilePolyRef v93; // [rsp+D0h] [rbp-198h] BYREF
  dtTilePolyRef v94; // [rsp+E8h] [rbp-180h] BYREF
  dtTilePolyRef v95; // [rsp+100h] [rbp-168h] BYREF
  dtTilePolyRef v96; // [rsp+118h] [rbp-150h] BYREF
  dtTilePolyRef v97; // [rsp+130h] [rbp-138h] BYREF
  dtTilePolyRef v98; // [rsp+148h] [rbp-120h] BYREF
  dtTilePolyRef v99; // [rsp+160h] [rbp-108h] BYREF
  dtTilePolyRef v100; // [rsp+178h] [rbp-F0h] BYREF
  dtTilePolyRef v101; // [rsp+190h] [rbp-D8h] BYREF
  dtTilePolyRef v102; // [rsp+1A8h] [rbp-C0h] BYREF
  dtTilePolyRef v103; // [rsp+1C0h] [rbp-A8h] BYREF
  dtTilePolyRef v104; // [rsp+1D8h] [rbp-90h] BYREF
  dtTilePolyRef v105; // [rsp+1F0h] [rbp-78h] BYREF
  dtTilePolyRef v106; // [rsp+208h] [rbp-60h] BYREF
  dtTilePolyRef v107; // [rsp+220h] [rbp-48h] BYREF
  unsigned __int64 v108; // [rsp+230h] [rbp-38h]

  v75 = segmentRefs;
  v78 = segmentVerts;
  v9 = this;
  v108 = __readfsqword(0x28u);
  *segmentCount = 0;
  v77 = 0;
  v74 = 0;
  if ( (dtNavMesh::getTileAndPolyByRef(*this, ref, (const dtMeshTile_0 **)&v77, (const dtPoly **)&v74) & 0x80000000) != 0 )
    return 2147483656LL;
  v85 = segmentCount;
  dtTilePolyRef::dtTilePolyRef(&v89);
  dtTilePolyRef::dtTilePolyRef(&v91);
  dtTilePolyRef::dtTilePolyRef(&v93);
  dtTilePolyRef::dtTilePolyRef(&v94);
  dtTilePolyRef::dtTilePolyRef(&v95);
  dtTilePolyRef::dtTilePolyRef(&v96);
  dtTilePolyRef::dtTilePolyRef(&v97);
  dtTilePolyRef::dtTilePolyRef(&v98);
  dtTilePolyRef::dtTilePolyRef(&v99);
  dtTilePolyRef::dtTilePolyRef(&v100);
  dtTilePolyRef::dtTilePolyRef(&v101);
  dtTilePolyRef::dtTilePolyRef(&v102);
  dtTilePolyRef::dtTilePolyRef(&v103);
  dtTilePolyRef::dtTilePolyRef(&v104);
  dtTilePolyRef::dtTilePolyRef(&v105);
  dtTilePolyRef::dtTilePolyRef(&v106);
  v10 = v74;
  if ( v74->vertCount )
  {
    v11 = v74->vertCount - 1;
    v72 = 0x40000000;
    v12 = 0;
    v13 = 0;
    v82 = filter;
    v81 = this;
    while ( 1 )
    {
      v14 = v11;
      v15 = (v10->neis[v11] & 0x8000u) != 0;
      v83 = v12;
      if ( v15 )
      {
        v80 = v11;
        ptr = v10->firstLink.ptr;
        if ( v10->firstLink.ptr )
        {
          v73 = 0;
          do
          {
            if ( v11 == ptr->edge )
            {
              dtTilePolyRef::dtTilePolyRef(&v107, 0, 0);
              if ( ptr->ref.tile != v107.tile || *((_DWORD *)&ptr->ref + 2) != *((_DWORD *)&v107 + 2) )
              {
                v76.tile = 0;
                v84 = 0;
                dtNavMesh::getTileAndPolyByRefUnsafe(
                  *v9,
                  &ptr->ref,
                  (const dtMeshTile_0 **)&v76.tile,
                  (const dtPoly **)&v84);
                if ( v84->areaAndtype != 65
                  || filter->m_agentCanJump
                  && (!filter->m_excludeJumpLinks_dep
                   || (verts = v76.tile->verts, verts[3 * v84->verts[1] + 1] <= verts[3 * v84->verts[0] + 1])
                   && (v34 = _mm_sub_ps(
                               _mm_unpacklo_ps(
                                 (__m128)LODWORD(verts[3 * v84->verts[1]]),
                                 (__m128)LODWORD(verts[3 * v84->verts[1] + 2])),
                               _mm_unpacklo_ps(
                                 (__m128)LODWORD(verts[3 * v84->verts[0]]),
                                 (__m128)LODWORD(verts[3 * v84->verts[0] + 2]))),
                       v35 = _mm_mul_ps(v34, v34),
                       (float)(_mm_shuffle_ps(v35, v35, 229).m128_f32[0] + v35.m128_f32[0]) <= 9.0)) )
                {
                  m_includeFlags = filter->m_includeFlags;
                  flags = v84->flags;
                  if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
                    && (flags & filter->m_excludeFlags) == 0
                    && filter->m_agentHeight <= v84->maxAgentHeight )
                  {
                    bmin = ptr->bmin;
                    bmax = ptr->bmax;
                    v107 = ptr->ref;
                    if ( v73 <= 15 )
                    {
                      if ( v73 <= 0 )
                      {
                        LODWORD(i) = 0;
                      }
                      else
                      {
                        v40 = (__int16 *)v90;
                        for ( i = 0; i < v73; ++i )
                        {
                          if ( *v40 >= bmax )
                            break;
                          v40 += 12;
                        }
                      }
                      v42 = 3LL * (unsigned int)i;
                      v43 = (dtTilePolyRef *)((char *)&v89 + 24 * (unsigned int)i);
                      if ( v73 != (_DWORD)i )
                      {
                        v79 = bmin;
                        v86 = (dtTilePolyRef *)((char *)&v89 + 24 * (unsigned int)i);
                        memmove((char *)&v43[1] + 8, v43, 24LL * (v73 - (int)i));
                        v43 = v86;
                        LOWORD(bmin) = v79;
                      }
                      *v43 = v107;
                      LOWORD(v90[2 * v42]) = bmin;
                      HIWORD(v90[2 * v42]) = bmax;
                      ++v73;
                      filter = v82;
                      v9 = v81;
                    }
                  }
                }
              }
            }
            ptr = ptr->next.ptr;
          }
          while ( ptr );
        }
        else
        {
          v73 = 0;
        }
        dtTilePolyRef::dtTilePolyRef(&v88, 0, 0);
        v107 = v88;
        v44 = v73;
        if ( v73 <= 15 )
        {
          v45 = v80;
          if ( v73 <= 0 )
          {
            LODWORD(j) = 0;
          }
          else
          {
            v46 = (__int16 *)v90;
            for ( j = 0; j < v73; ++j )
            {
              if ( *v46 >= 0 )
                break;
              v46 += 12;
            }
          }
          v48 = 3LL * (unsigned int)j;
          v49 = (dtTilePolyRef *)((char *)&v89 + 24 * (unsigned int)j);
          if ( v73 != (_DWORD)j )
            memmove((char *)&v49[1] + 8, v49, 24LL * (v73 - (int)j));
          *v49 = v107;
          v90[2 * v48] = 0xFFFF;
          v44 = v73 + 1;
        }
        else
        {
          v45 = v80;
        }
        dtTilePolyRef::dtTilePolyRef(&v87, 0, 0);
        v107 = v87;
        if ( v44 <= 15 )
        {
          if ( v44 <= 0 )
          {
            LODWORD(k) = 0;
          }
          else
          {
            v51 = (__int16 *)v90;
            for ( k = 0; k < v44; ++k )
            {
              if ( *v51 > 255 )
                break;
              v51 += 12;
            }
          }
          v53 = 3LL * (unsigned int)k;
          v54 = (dtTilePolyRef *)((char *)&v89 + 24 * (unsigned int)k);
          if ( v44 != (_DWORD)k )
            memmove((char *)&v54[1] + 8, v54, 24LL * (v44 - (int)k));
          v50 = v75;
          *v54 = v107;
          v90[2 * v53] = 16777471;
          if ( ++v44 < 2 )
            goto LABEL_87;
        }
        else
        {
          v50 = v75;
        }
        v55 = v77->verts;
        v56 = 3LL * v74->verts[v45];
        v57 = 3LL * v74->verts[v83];
        v58 = (unsigned int)v44 - 1LL;
        v59 = &v92;
        do
        {
          if ( v50 && *(_QWORD *)(v59 - 18) )
          {
            if ( v13 >= maxSegments )
            {
              v72 |= 0x10u;
            }
            else
            {
              v60 = (float)*(__int16 *)v59 / 255.0;
              v61 = (float)*((__int16 *)v59 - 1) / 255.0;
              v62 = 6 * v13;
              v63 = v78;
              v78[v62] = (float)((float)(v55[v57] - v55[v56]) * v61) + v55[v56];
              v63[v62 + 1] = (float)((float)(v55[v57 + 1] - v55[v56 + 1]) * v61) + v55[v56 + 1];
              v63[v62 + 2] = (float)((float)(v55[v57 + 2] - v55[v56 + 2]) * v61) + v55[v56 + 2];
              v63[v62 + 3] = (float)((float)(v55[v57] - v55[v56]) * v60) + v55[v56];
              v63[v62 + 4] = (float)((float)(v55[v57 + 1] - v55[v56 + 1]) * v60) + v55[v56 + 1];
              v63[v62 + 5] = (float)((float)(v55[v57 + 2] - v55[v56 + 2]) * v60) + v55[v56 + 2];
              v64 = v13;
              *((_DWORD *)&v50[v64] + 2) = *(_DWORD *)(v59 - 10);
              v50[v64].tile = *(dtMeshTile **)(v59 - 18);
              ++v13;
            }
          }
          v65 = *((_WORD *)v59 - 12);
          v66 = *((_WORD *)v59 - 1);
          if ( v65 != v66 )
          {
            if ( v13 >= maxSegments )
            {
              v72 |= 0x10u;
            }
            else
            {
              v67 = (float)v66 / 255.0;
              v68 = (float)v65 / 255.0;
              v69 = 6 * v13;
              v70 = v78;
              v78[v69] = (float)((float)(v55[v57] - v55[v56]) * v68) + v55[v56];
              v70[v69 + 1] = (float)((float)(v55[v57 + 1] - v55[v56 + 1]) * v68) + v55[v56 + 1];
              v70[v69 + 2] = (float)((float)(v55[v57 + 2] - v55[v56 + 2]) * v68) + v55[v56 + 2];
              v70[v69 + 3] = (float)((float)(v55[v57] - v55[v56]) * v67) + v55[v56];
              v70[v69 + 4] = (float)((float)(v55[v57 + 1] - v55[v56 + 1]) * v67) + v55[v56 + 1];
              v70[v69 + 5] = (float)((float)(v55[v57 + 2] - v55[v56 + 2]) * v67) + v55[v56 + 2];
              if ( v50 )
              {
                dtTilePolyRef::dtTilePolyRef(&v107, 0, 0);
                v50 = v75;
                v75[v13] = v107;
              }
              ++v13;
            }
          }
          v59 += 24;
          --v58;
        }
        while ( v58 );
      }
      else
      {
        dtTilePolyRef::dtTilePolyRef(&v107, 0, 0);
        v16 = v74->neis[v11];
        if ( v74->neis[v14] )
        {
          v17 = (unsigned int)(v16 - 1);
          dtTilePolyRef::dtTilePolyRef(&v76, v77, v17);
          v107 = v76;
          polys = v77->polys;
          if ( polys[v17].areaAndtype == 65 )
          {
            if ( !filter->m_agentCanJump )
              goto LABEL_15;
            if ( filter->m_excludeJumpLinks_dep )
            {
              v19 = v77->verts;
              if ( v19[3 * polys[v17].verts[1] + 1] > v19[3 * polys[v17].verts[0] + 1] )
                goto LABEL_15;
              v20 = 3LL * polys[v17].verts[1];
              v21 = _mm_sub_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(v19[v20]), (__m128)LODWORD(v19[v20 + 2])),
                      _mm_unpacklo_ps(
                        (__m128)LODWORD(v19[3 * polys[v17].verts[0]]),
                        (__m128)LODWORD(v19[3 * polys[v17].verts[0] + 2])));
              v22 = _mm_mul_ps(v21, v21);
              if ( (float)(_mm_shuffle_ps(v22, v22, 229).m128_f32[0] + v22.m128_f32[0]) > 9.0 )
                goto LABEL_15;
            }
          }
          if ( (v23 = filter->m_includeFlags, v24 = polys[v17].flags, v23 != 0xFFFF)
            && (v24 & (unsigned __int16)v23) == 0
            || (v24 & filter->m_excludeFlags) != 0
            || filter->m_agentHeight > polys[v17].maxAgentHeight )
          {
LABEL_15:
            dtTilePolyRef::dtTilePolyRef(&v76, 0, 0);
            v107 = v76;
          }
        }
        dtTilePolyRef::dtTilePolyRef(&v76, 0, 0);
        v25 = 1;
        if ( v107.tile == v76.tile )
          v25 = *((_DWORD *)&v107 + 2) != *((_DWORD *)&v76 + 2);
        v26 = v75;
        if ( v75 || !v25 )
        {
          if ( v13 >= maxSegments )
          {
            v72 |= 0x10u;
          }
          else
          {
            v27 = v77->verts;
            v28 = 3LL * v74->verts[v14];
            v29 = 3LL * v74->verts[v12];
            v30 = 6 * v13;
            v31 = v78;
            v78[v30] = v27[3 * v74->verts[v14]];
            v31[v30 + 1] = v27[v28 + 1];
            v31[v30 + 2] = v27[v28 + 2];
            v31[v30 + 3] = v27[v29];
            v31[v30 + 4] = v27[v29 + 1];
            v31[v30 + 5] = v27[v29 + 2];
            if ( v26 )
              v26[v13] = v107;
            ++v13;
          }
        }
      }
LABEL_87:
      v10 = v74;
      v11 = v83;
      v12 = v83 + 1;
      filter = v82;
      v9 = v81;
      if ( v83 + 1 >= (unsigned __int64)v74->vertCount )
        goto LABEL_91;
    }
  }
  v13 = 0;
  v72 = 0x40000000;
LABEL_91:
  *v85 = v13;
  return v72;
}


// Address: 0x1eeac60 | Name: _ZNK14dtNavMeshQuery18findDistanceToWallERK13dtTilePolyRefPKffPK13dtQueryFilterPfS8_S8_
__int64 __fastcall dtNavMeshQuery::findDistanceToWall(
        dtNodePool *this,
        const dtTilePolyRef *startRef,
        const float *centerPos,
        const float maxRadius,
        const dtQueryFilter *filter,
        float *hitDist,
        float *hitPos,
        float *hitNormal)
{
  unsigned int v8; // ebx
  dtNodePool *i; // r12
  dtMeshTile *v14; // rsi
  __int64 v15; // rdx
  dtNode *Node; // rax
  dtNode **v17; // rcx
  __int64 ptr; // rcx
  _QWORD *first; // r10
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rsi
  float v23; // xmm0_4
  _QWORD *v24; // rdi
  _QWORD *v25; // rcx
  _QWORD *v26; // rbp
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rbx
  __int64 v30; // rsi
  float v31; // xmm0_4
  __int64 v32; // rbp
  __int64 v33; // r8
  float v34; // xmm0_4
  __int64 v35; // rdx
  signed __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r9
  _QWORD *v39; // rcx
  _QWORD *v40; // rsi
  __int64 v41; // rdi
  char *v42; // rax
  float *v43; // rbx
  dtPoly *v44; // rax
  int vertCount; // ecx
  int v46; // ecx
  unsigned __int64 v47; // r12
  __int64 v48; // rbx
  int v49; // edx
  dtPoly *polys; // rcx
  __int64 v51; // rdx
  float *v52; // rsi
  __int64 v53; // rbp
  __m128 v54; // xmm0
  __m128 v55; // xmm0
  int v56; // edi
  unsigned __int16 v57; // si
  const dtQueryFilter *v58; // rbp
  dtLink *v59; // r14
  float *v60; // rcx
  __m128 v61; // xmm0
  __m128 v62; // xmm0
  int v63; // edx
  unsigned __int16 v64; // cx
  float *v65; // rcx
  float *v66; // rbp
  float *v67; // rbx
  float v68; // xmm0_4
  float v69; // xmm3_4
  dtLink *v70; // rbx
  char *v71; // rax
  __int64 v72; // rdx
  unsigned __int64 v73; // rdx
  _QWORD *v74; // rcx
  unsigned __int64 v75; // rsi
  std::vector<dtNode *> *v76; // rbp
  std::vector<dtNode *> *v77; // rax
  __int64 v78; // rbp
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rsi
  float v83; // xmm0_4
  _QWORD *v84; // rdi
  _QWORD *v85; // rbp
  _QWORD *v86; // rax
  __int64 v87; // rdx
  __int64 v88; // rdx
  char *v89; // rsi
  _QWORD *v90; // rdi
  float *verts; // rcx
  __m128 v92; // xmm0
  __m128 v93; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  dtNodePool *v96; // rdi
  dtNode *v97; // rax
  dtNode *v98; // rbp
  char v99; // al
  float *v100; // rdx
  float v101; // xmm0_4
  float v102; // xmm0_4
  char *v103; // rax
  float v104; // xmm0_4
  float v105; // xmm1_4
  float v106; // xmm2_4
  float v107; // xmm3_4
  float v110; // [rsp+Ch] [rbp-ECh]
  dtTilePolyRef id; // [rsp+10h] [rbp-E8h] BYREF
  unsigned int v112; // [rsp+24h] [rbp-D4h]
  dtPoly *poly; // [rsp+28h] [rbp-D0h] BYREF
  dtMeshTile_0 *tile; // [rsp+30h] [rbp-C8h] BYREF
  dtPoly *v115; // [rsp+38h] [rbp-C0h] BYREF
  float v116; // [rsp+40h] [rbp-B8h]
  std::vector<dtNode *> *v117; // [rsp+48h] [rbp-B0h]
  dtPoly *toPoly; // [rsp+50h] [rbp-A8h] BYREF
  dtMeshTile_0 *toTile; // [rsp+58h] [rbp-A0h] BYREF
  dtTilePolyRef ref; // [rsp+60h] [rbp-98h] BYREF
  float *v121; // [rsp+70h] [rbp-88h]
  const dtNavMesh **v122; // [rsp+78h] [rbp-80h]
  float right[3]; // [rsp+84h] [rbp-74h] BYREF
  dtNode *__x[2]; // [rsp+90h] [rbp-68h] BYREF
  float *v125; // [rsp+A0h] [rbp-58h]
  dtNodePool *v126; // [rsp+A8h] [rbp-50h]
  dtPoly *v127; // [rsp+B0h] [rbp-48h] BYREF
  dtMeshTile_0 *v128; // [rsp+B8h] [rbp-40h] BYREF
  float t[13]; // [rsp+C4h] [rbp-34h] BYREF
  dtTilePolyRef v130; // 0:kr00_16.16

  v8 = -2147483640;
  if ( startRef->tile )
  {
    i = this;
    v125 = hitDist;
    if ( dtNavMesh::isValidPolyRef((const dtNavMesh *)this->m_pool.first, startRef) )
    {
      dtNodePool::clear(this + 1);
      v117 = (std::vector<dtNode *> *)(this + 3);
      *((_QWORD *)this + 40) = *((_QWORD *)this + 39);
      v14 = startRef->tile;
      v15 = *((_QWORD *)startRef + 1);
      v126 = this + 1;
      v130.tile = v14;
      *((_DWORD *)&v130 + 2) = v15;
      Node = dtNodePool::getOrCreateNode(this + 1, v130, 0);
      Node->pos[0] = *centerPos;
      Node->pos[1] = centerPos[1];
      Node->pos[2] = centerPos[2];
      Node->parent = 0;
      *(_QWORD *)&Node->cost = 0;
      Node->id = *startRef;
      *((_BYTE *)Node + 56) = *((_BYTE *)Node + 56) & 0xE3 | 4;
      __x[0] = Node;
      v17 = (dtNode **)*((_QWORD *)this + 40);
      if ( v17 == *((dtNode ***)this + 41) )
      {
        std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(v117, __x);
        ptr = *((_QWORD *)this + 40);
      }
      else
      {
        *v17 = Node;
        ptr = *((_QWORD *)this + 40) + 8LL;
        *((_QWORD *)this + 40) = ptr;
      }
      first = *(_QWORD **)v117;
      v20 = ptr - *(_QWORD *)v117;
      if ( v20 >= 9 )
      {
        v21 = (__int64)(((((unsigned __int64)v20 >> 3) - 2) >> 63) + ((unsigned __int64)v20 >> 3) - 2) >> 1;
        v22 = *(_QWORD *)(ptr - 8);
        v23 = *(float *)(v22 + 32);
        if ( *(float *)(first[v21] + 32LL) > v23 )
        {
          v24 = &first[v21];
          v25 = (_QWORD *)(ptr - 8);
          do
          {
            v26 = v25;
            v25 = v24;
            *v26 = *v24;
            if ( !v21 )
              break;
            v21 = (__int64)(((unsigned __int64)(v21 - 1) >> 63) + v21 - 1) >> 1;
            v24 = &first[v21];
          }
          while ( *(float *)(*v24 + 32LL) > v23 );
          *v25 = v22;
          first = i[3].m_pool.first;
          ptr = (__int64)i[3].m_pool.list.ptr;
        }
      }
      v110 = maxRadius * maxRadius;
      if ( first != (_QWORD *)ptr )
      {
        v112 = 0x40000000;
        v122 = (const dtNavMesh **)i;
        while ( 1 )
        {
          v27 = ptr - (_QWORD)first;
          if ( ptr - (__int64)first >= 9 )
          {
            v28 = *first;
            *first = *(_QWORD *)(ptr - 8);
            *(_QWORD *)(ptr - 8) = v28;
            if ( v27 != 16 )
            {
              v29 = (__int64)(first + 1);
              if ( v27 < 25 )
              {
                v32 = 1;
              }
              else
              {
                v30 = first[2];
                v31 = *(float *)(first[1] + 32LL);
                if ( v31 > *(float *)(v30 + 32) )
                  v29 = (__int64)(first + 2);
                v32 = (v31 > *(float *)(v30 + 32)) + 1LL;
              }
              v33 = *first;
              v34 = *(float *)(*first + 32LL);
              if ( *(float *)(*(_QWORD *)v29 + 32LL) <= v34 )
              {
                v35 = v27 >> 3;
                v36 = v35 + ((unsigned __int64)(v35 - 3) >> 63) - 3;
                v37 = v35 - 1;
                v38 = v36 >> 1;
                v39 = first;
                do
                {
                  v40 = v39;
                  v39 = (_QWORD *)v29;
                  *v40 = *(_QWORD *)v29;
                  if ( v38 < v32 )
                    break;
                  v41 = v32 + v32 + 1;
                  v29 = (__int64)&first[2 * v32 + 1];
                  if ( v32 + v32 + 2 < v37
                    && *(float *)(first[2 * v32 + 1] + 32LL) > *(float *)(first[2 * v32 + 2] + 32LL) )
                  {
                    v29 = (__int64)&first[2 * v32 + 2];
                    v41 = v32 + v32 + 2;
                  }
                  v32 = v41;
                }
                while ( *(float *)(*(_QWORD *)v29 + 32LL) <= v34 );
                *v39 = v33;
              }
            }
          }
          v42 = i[3].m_pool.list.ptr;
          v43 = (float *)*((_QWORD *)v42 - 1);
          i[3].m_pool.list.ptr = v42 - 8;
          *((_BYTE *)v43 + 56) = (_BYTE)v43[14] & 0xF3 | 8;
          *(_OWORD *)__x = *(_OWORD *)(v43 + 10);
          tile = 0;
          poly = 0;
          dtNavMesh::getTileAndPolyByRefUnsafe(
            (const dtNavMesh *)i->m_pool.first,
            (const dtTilePolyRef *)__x,
            (const dtMeshTile_0 **)&tile,
            (const dtPoly **)&poly);
          dtTilePolyRef::dtTilePolyRef(&ref, 0, 0);
          v128 = 0;
          v127 = 0;
          if ( *(_QWORD *)v43 )
            ref = *(dtTilePolyRef *)(*(_QWORD *)v43 + 40LL);
          if ( ref.tile )
            dtNavMesh::getTileAndPolyByRefUnsafe(
              (const dtNavMesh *)i->m_pool.first,
              &ref,
              (const dtMeshTile_0 **)&v128,
              (const dtPoly **)&v127);
          v44 = poly;
          vertCount = poly->vertCount;
          v121 = v43;
          if ( vertCount )
            break;
LABEL_67:
          v70 = v44->firstLink.ptr;
          for ( i = (dtNodePool *)v122; v70; v70 = v70->next.ptr )
          {
            id = v70->ref;
            if ( id.tile && (id.tile != ref.tile || *((_DWORD *)&id + 2) != *((_DWORD *)&ref + 2)) )
            {
              toTile = 0;
              toPoly = 0;
              dtNavMesh::getTileAndPolyByRefUnsafe(
                (const dtNavMesh *)i->m_pool.first,
                &id,
                (const dtMeshTile_0 **)&toTile,
                (const dtPoly **)&toPoly);
              if ( (toPoly->areaAndtype & 0xC0) != 0x40
                && dtDistancePtSegSqr2D(
                     centerPos,
                     &tile->verts[3 * poly->verts[v70->edge]],
                     &tile->verts[3 * poly->verts[(unsigned __int16)(v70->edge + 1) % poly->vertCount]],
                     t) <= v110 )
              {
                if ( toPoly->areaAndtype != 65
                  || filter->m_agentCanJump
                  && (!filter->m_excludeJumpLinks_dep
                   || (verts = toTile->verts, verts[3 * toPoly->verts[1] + 1] <= verts[3 * toPoly->verts[0] + 1])
                   && (v92 = _mm_sub_ps(
                               _mm_unpacklo_ps(
                                 (__m128)LODWORD(verts[3 * toPoly->verts[1]]),
                                 (__m128)LODWORD(verts[3 * toPoly->verts[1] + 2])),
                               _mm_unpacklo_ps(
                                 (__m128)LODWORD(verts[3 * toPoly->verts[0]]),
                                 (__m128)LODWORD(verts[3 * toPoly->verts[0] + 2]))),
                       v93 = _mm_mul_ps(v92, v92),
                       (float)(_mm_shuffle_ps(v93, v93, 229).m128_f32[0] + v93.m128_f32[0]) <= 9.0)) )
                {
                  m_includeFlags = filter->m_includeFlags;
                  flags = toPoly->flags;
                  if ( (m_includeFlags == 0xFFFF || (flags & (unsigned __int16)m_includeFlags) != 0)
                    && (flags & filter->m_excludeFlags) == 0
                    && filter->m_agentHeight <= toPoly->maxAgentHeight )
                  {
                    v96 = v126;
                    v97 = dtNodePool::getOrCreateNode(v126, id, 0);
                    if ( v97 )
                    {
                      v98 = v97;
                      v99 = *((_BYTE *)v97 + 56);
                      if ( (v99 & 8) == 0 )
                      {
                        if ( (v99 & 0x1C) == 0 )
                        {
                          if ( (dtNavMeshQuery::getPortalPoints(
                                  (const dtNavMeshQuery *)v96,
                                  (const dtTilePolyRef *)__x,
                                  poly,
                                  tile,
                                  &id,
                                  toPoly,
                                  toTile,
                                  (float *)&v115,
                                  right)
                              & 0x80000000) == 0 )
                          {
                            v98->pos[0] = (float)(*(float *)&v115 + right[0]) * 0.5;
                            v98->pos[1] = (float)(*((float *)&v115 + 1) + right[1]) * 0.5;
                            v98->pos[2] = (float)(v116 + right[2]) * 0.5;
                          }
                          v99 = *((_BYTE *)v98 + 56);
                        }
                        v100 = v121;
                        v101 = v98->pos[0] - v121[4];
                        v102 = fsqrt(
                                 (float)((float)(v98->pos[2] - v121[6]) * (float)(v98->pos[2] - v121[6]))
                               + (float)((float)((float)(v98->pos[1] - v121[5]) * (float)(v98->pos[1] - v121[5]))
                                       + (float)(v101 * v101)))
                             + v121[8];
                        if ( (v99 & 4) != 0 )
                        {
                          if ( v102 < v98->total )
                          {
                            v98->id = id;
                            *((_BYTE *)v98 + 56) = v99 & 0xF7;
                            v98->parent = (dtNode *)v121;
                            v98->total = v102;
                            v71 = (char *)i[3].m_pool.first;
                            v72 = i[3].m_pool.list.ptr - v71;
                            if ( v72 )
                            {
                              v73 = v72 >> 3;
                              v74 = i[3].m_pool.first;
                              v75 = 0;
                              while ( (dtNode *)*v74 != v98 )
                              {
                                ++v75;
                                ++v74;
                                if ( v75 >= v73 )
                                  goto LABEL_112;
                              }
                              v87 = (char *)(v74 + 1) - v71;
                              if ( v87 >= 9 )
                              {
                                v88 = (__int64)(((((unsigned __int64)v87 >> 3) - 2) >> 63)
                                              + ((unsigned __int64)v87 >> 3)
                                              - 2) >> 1;
                                if ( *(float *)(*(_QWORD *)&v71[8 * v88] + 32LL) > v102 )
                                {
                                  v89 = &v71[8 * v88];
                                  do
                                  {
                                    v90 = v74;
                                    v74 = v89;
                                    *v90 = *(_QWORD *)v89;
                                    if ( !v88 )
                                      break;
                                    v88 = (__int64)(((unsigned __int64)(v88 - 1) >> 63) + v88 - 1) >> 1;
                                    v89 = &v71[8 * v88];
                                  }
                                  while ( *(float *)(*(_QWORD *)v89 + 32LL) > v102 );
                                  *v74 = v98;
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          v98->id = id;
                          v98->parent = (dtNode *)v100;
                          v98->total = v102;
                          *((_BYTE *)v98 + 56) = v99 & 0xF3 | 4;
                          v115 = (dtPoly *)v98;
                          v103 = i[3].m_pool.list.ptr;
                          if ( v103 == (char *)i[3].m_pool.list.sz )
                          {
                            v76 = v117;
                            std::vector<dtNode *>::__push_back_slow_path<dtNode * const&>(v117, (dtNode *const *)&v115);
                            v77 = v76;
                            v78 = (__int64)i[3].m_pool.list.ptr;
                          }
                          else
                          {
                            *(_QWORD *)v103 = v98;
                            v78 = (__int64)(i[3].m_pool.list.ptr + 8);
                            i[3].m_pool.list.ptr = (char *)v78;
                            v77 = v117;
                          }
                          v79 = *(_QWORD *)v77;
                          v80 = v78 - *(_QWORD *)v77;
                          if ( v80 >= 9 )
                          {
                            v81 = (__int64)(((((unsigned __int64)v80 >> 3) - 2) >> 63) + ((unsigned __int64)v80 >> 3) - 2) >> 1;
                            v82 = *(_QWORD *)(v78 - 8);
                            v83 = *(float *)(v82 + 32);
                            if ( *(float *)(*(_QWORD *)(v79 + 8 * v81) + 32LL) > v83 )
                            {
                              v84 = (_QWORD *)(v79 + 8 * v81);
                              v85 = (_QWORD *)(v78 - 8);
                              do
                              {
                                v86 = v85;
                                v85 = v84;
                                *v86 = *v84;
                                if ( !v81 )
                                  break;
                                v81 = (__int64)(((unsigned __int64)(v81 - 1) >> 63) + v81 - 1) >> 1;
                                v84 = (_QWORD *)(v79 + 8 * v81);
                              }
                              while ( *(float *)(*v84 + 32LL) > v83 );
                              *v85 = v82;
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      v112 |= 0x20u;
                    }
                  }
                }
              }
            }
LABEL_112:
            ;
          }
          first = i[3].m_pool.first;
          ptr = (__int64)i[3].m_pool.list.ptr;
          if ( first == (_QWORD *)ptr )
            goto LABEL_116;
        }
        v46 = vertCount - 1;
        v47 = 0;
        while ( 1 )
        {
          v48 = v46;
          v49 = v44->neis[v46];
          if ( (v49 & 0x8000u) != 0 )
          {
            v58 = filter;
            v59 = v44->firstLink.ptr;
            if ( !v44->firstLink.ptr )
              goto LABEL_63;
            while ( v46 != v59->edge )
            {
              v59 = v59->next.ptr;
              if ( !v59 )
                goto LABEL_63;
            }
            dtTilePolyRef::dtTilePolyRef(&id, 0, 0);
            if ( v59->ref.tile == id.tile && *((_DWORD *)&v59->ref + 2) == *((_DWORD *)&id + 2) )
              goto LABEL_63;
            id.tile = 0;
            v115 = 0;
            dtNavMesh::getTileAndPolyByRefUnsafe(
              *v122,
              &v59->ref,
              (const dtMeshTile_0 **)&id.tile,
              (const dtPoly **)&v115);
            if ( v115->areaAndtype == 65 )
            {
              if ( !v58->m_agentCanJump )
                goto LABEL_63;
              if ( v58->m_excludeJumpLinks_dep )
              {
                v60 = id.tile->verts;
                if ( v60[3 * v115->verts[1] + 1] > v60[3 * v115->verts[0] + 1] )
                  goto LABEL_63;
                v61 = _mm_sub_ps(
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v60[3 * v115->verts[1]]),
                          (__m128)LODWORD(v60[3 * v115->verts[1] + 2])),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v60[3 * v115->verts[0]]),
                          (__m128)LODWORD(v60[3 * v115->verts[0] + 2])));
                v62 = _mm_mul_ps(v61, v61);
                if ( (float)(_mm_shuffle_ps(v62, v62, 229).m128_f32[0] + v62.m128_f32[0]) > 9.0 )
                  goto LABEL_63;
              }
            }
            if ( (v63 = v58->m_includeFlags, v64 = v115->flags, v63 != 0xFFFF) && (v64 & (unsigned __int16)v63) == 0
              || (v64 & v58->m_excludeFlags) != 0
              || v58->m_agentHeight > v115->maxAgentHeight )
            {
LABEL_63:
              v44 = poly;
              filter = v58;
LABEL_64:
              v65 = tile->verts;
              v66 = &v65[3 * v44->verts[v48]];
              v67 = &v65[3 * v44->verts[v47]];
              v68 = dtDistancePtSegSqr2D(centerPos, v66, v67, (float *)&id);
              if ( v68 <= v110 )
              {
                v69 = *(float *)&id.tile;
                *hitPos = (float)((float)(*v67 - *v66) * *(float *)&id.tile) + *v66;
                hitPos[1] = (float)((float)(v67[1] - v66[1]) * v69) + v66[1];
                hitPos[2] = (float)((float)(v67[2] - v66[2]) * v69) + v66[2];
                v110 = v68;
              }
              goto LABEL_66;
            }
            filter = v58;
          }
          else
          {
            if ( !(_WORD)v49 )
              goto LABEL_64;
            polys = tile->polys;
            v51 = (unsigned int)(v49 - 1);
            if ( polys[v51].areaAndtype == 65 )
            {
              if ( !filter->m_agentCanJump )
                goto LABEL_64;
              if ( filter->m_excludeJumpLinks_dep )
              {
                v52 = tile->verts;
                if ( v52[3 * polys[v51].verts[1] + 1] > v52[3 * polys[v51].verts[0] + 1] )
                  goto LABEL_64;
                v53 = 3LL * polys[v51].verts[1];
                v54 = _mm_sub_ps(
                        _mm_unpacklo_ps((__m128)LODWORD(v52[v53]), (__m128)LODWORD(v52[v53 + 2])),
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v52[3 * polys[v51].verts[0]]),
                          (__m128)LODWORD(v52[3 * polys[v51].verts[0] + 2])));
                v55 = _mm_mul_ps(v54, v54);
                if ( (float)(_mm_shuffle_ps(v55, v55, 229).m128_f32[0] + v55.m128_f32[0]) > 9.0 )
                  goto LABEL_64;
              }
            }
            v56 = filter->m_includeFlags;
            v57 = polys[v51].flags;
            if ( v56 != 0xFFFF && (v57 & (unsigned __int16)v56) == 0 )
              goto LABEL_64;
            if ( (v57 & filter->m_excludeFlags) != 0 || filter->m_agentHeight > polys[v51].maxAgentHeight )
              goto LABEL_64;
          }
LABEL_66:
          v44 = poly;
          v46 = v47++;
          if ( v47 >= poly->vertCount )
            goto LABEL_67;
        }
      }
      v112 = 0x40000000;
LABEL_116:
      v104 = *centerPos - *hitPos;
      *hitNormal = v104;
      v105 = centerPos[1] - hitPos[1];
      hitNormal[1] = v105;
      v106 = centerPos[2] - hitPos[2];
      v107 = fsqrt((float)(v106 * v106) + (float)((float)(v105 * v105) + (float)(v104 * v104)));
      *hitNormal = v104 * (float)(1.0 / v107);
      hitNormal[1] = v105 * (float)(1.0 / v107);
      hitNormal[2] = (float)(1.0 / v107) * v106;
      *v125 = fsqrt(v110);
      return v112;
    }
  }
  return v8;
}


// Address: 0x1eeb8d0 | Name: _ZNK14dtNavMeshQuery14isValidPolyRefERK13dtTilePolyRefPK13dtQueryFilter
bool __fastcall dtNavMeshQuery::isValidPolyRef(
        const dtNavMeshQuery *this,
        const dtTilePolyRef *ref,
        const dtQueryFilter *filter)
{
  float *verts; // rcx
  __m128 v5; // xmm0
  __m128 v6; // xmm0
  int m_includeFlags; // edx
  unsigned __int16 flags; // cx
  bool result; // al
  const dtPoly *v10; // [rsp+0h] [rbp-18h] BYREF
  dtMeshTile_0 *v11; // [rsp+8h] [rbp-10h] BYREF

  v11 = 0;
  v10 = 0;
  result = (dtNavMesh::getTileAndPolyByRef(*(const dtNavMesh **)this, ref, (const dtMeshTile_0 **)&v11, &v10)
          & 0x80000000) == 0
        && (v10->areaAndtype != 65
         || filter->m_agentCanJump
         && (!filter->m_excludeJumpLinks_dep
          || (verts = v11->verts, verts[3 * v10->verts[1] + 1] <= verts[3 * v10->verts[0] + 1])
          && (v5 = _mm_sub_ps(
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(verts[3 * v10->verts[1]]),
                       (__m128)LODWORD(verts[3 * v10->verts[1] + 2])),
                     _mm_unpacklo_ps(
                       (__m128)LODWORD(verts[3 * v10->verts[0]]),
                       (__m128)LODWORD(verts[3 * v10->verts[0] + 2]))),
              v6 = _mm_mul_ps(v5, v5),
              (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0] + v6.m128_f32[0]) <= 9.0)))
        && ((m_includeFlags = filter->m_includeFlags, flags = v10->flags, m_includeFlags == 0xFFFF)
         || (flags & (unsigned __int16)m_includeFlags) != 0)
        && (flags & filter->m_excludeFlags) == 0
        && filter->m_agentHeight <= v10->maxAgentHeight;
  return result;
}


// Address: 0x1eeb9c0 | Name: _ZNK14dtNavMeshQuery14isInClosedListERK13dtTilePolyRef
bool __fastcall dtNavMeshQuery::isInClosedList(const dtNavMeshQuery *this, const dtTilePolyRef *ref)
{
  __int64 v2; // rdx
  dtMeshTile *tile; // rsi
  int Nodes; // eax
  dtTilePolyRef v5; // kr00_16
  __int64 v6; // rcx
  dtNode *v8[5]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *((_QWORD *)ref + 1);
  tile = ref->tile;
  v5.tile = tile;
  *((_DWORD *)&v5 + 2) = v2;
  Nodes = dtNodePool::findNodes((dtNodePool *)this + 1, v5, v8, 4u);
  if ( Nodes <= 0 )
    return 0;
  v6 = 0;
  while ( (*((_BYTE *)v8[v6] + 56) & 8) == 0 )
  {
    if ( ++v6 >= Nodes )
      return 0;
  }
  return 1;
}


// Address: 0x1eeba20 | Name: _ZL15getAdjacentPolyRK13dtTilePolyRefiPS_Ph
bool __fastcall getAdjacentPoly(
        const dtTilePolyRef *polyRef,
        int edge,
        dtTilePolyRef *outPolyRef,
        unsigned __int8 *outEdge)
{
  dtMeshTile *tile; // r8
  dtPoly *polys; // rcx
  __int64 v9; // rdi
  int v10; // edx
  dtMeshTile *v11; // rax
  dtLink *ptr; // rax
  dtPoly *v13; // rax
  __int64 v14; // rcx
  dtLink *v15; // rax
  unsigned __int8 v17; // al
  dtTilePolyRef v18; // [rsp+0h] [rbp-28h] BYREF

  tile = polyRef->tile;
  polys = polyRef->tile->polys;
  v9 = *((_DWORD *)polyRef + 2) & 0xFFFFF;
  v10 = polys[v9].neis[edge];
  if ( (v10 & 0x8000u) != 0 )
  {
    ptr = polys[v9].firstLink.ptr;
    if ( !ptr )
      goto LABEL_11;
    while ( ptr->edge != edge || !ptr->ref.tile )
    {
      ptr = ptr->next.ptr;
      if ( !ptr )
        goto LABEL_11;
    }
    *((_DWORD *)outPolyRef + 2) = *((_DWORD *)&ptr->ref + 2);
    v11 = ptr->ref.tile;
    goto LABEL_4;
  }
  if ( (_WORD)v10 )
  {
    dtTilePolyRef::dtTilePolyRef(&v18, tile, v10 - 1);
    *((_DWORD *)outPolyRef + 2) = *((_DWORD *)&v18 + 2);
    v11 = v18.tile;
LABEL_4:
    outPolyRef->tile = v11;
  }
LABEL_11:
  if ( !outPolyRef->tile )
    return 0;
  v13 = outPolyRef->tile->polys;
  v14 = *((_DWORD *)outPolyRef + 2) & 0xFFFFF;
  *outEdge = -1;
  v15 = v13[v14].firstLink.ptr;
  if ( !v15 )
    return 0;
  while ( v15->ref.tile != polyRef->tile || *((_DWORD *)&v15->ref + 2) != *((_DWORD *)polyRef + 2) )
  {
    v15 = v15->next.ptr;
    if ( !v15 )
      return 0;
  }
  v17 = v15->edge;
  *outEdge = v17;
  return v17 != 0xFF;
}


// Address: 0x1eebb10 | Name: _ZL19getPolyWidthForEdgeRK13dtTilePolyRefhfj
float __fastcall getPolyWidthForEdge(
        const dtTilePolyRef *polyRef,
        unsigned __int8 edge,
        float maxWidth,
        unsigned int recursionCounter)
{
  __m128 v4; // xmm3
  dtPoly *polys; // r8
  float *verts; // rdi
  int v8; // r10d
  dtPoly *v9; // r15
  int vertCount; // r11d
  int v11; // ecx
  int v12; // ebx
  __int64 v13; // rbp
  __m128 v14; // xmm8
  __m128 v15; // xmm5
  __m128 v16; // xmm9
  __m128 v17; // xmm1
  float v18; // xmm2_4
  __m128 v20; // xmm3
  __m128 v21; // xmm1
  float v22; // xmm6_4
  int v23; // ebp
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rdx
  float v28; // xmm7_4
  __m128 v29; // xmm4
  __m128 v30; // xmm2
  float v31; // xmm3_4
  __m128 v32; // xmm2
  __m128 v33; // xmm4
  bool v34; // cf
  unsigned int v35; // r14d
  __m128 v36; // xmm8
  __m128 v37; // xmm7
  __m128 v38; // xmm6
  __m128 v39; // xmm4
  __m128 v40; // xmm10
  int v41; // eax
  unsigned __int8 v42; // bl
  __int64 v43; // rcx
  __m128 v44; // xmm6
  __m128 v45; // xmm4
  __m128 v46; // xmm4
  __m128 v47; // xmm2
  __m128 v48; // xmm5
  __m128 v49; // xmm1
  __m128 v50; // xmm1
  int walls; // eax
  bool AdjacentPoly; // al
  float PolyWidthForEdge; // xmm0_4
  unsigned __int8 outEdge; // [rsp+7h] [rbp-61h] BYREF
  float v56; // [rsp+8h] [rbp-60h]
  float v57; // [rsp+Ch] [rbp-5Ch]
  __m128 v58; // [rsp+10h] [rbp-58h]
  dtTilePolyRef outPolyRef; // [rsp+28h] [rbp-40h] BYREF

  v4.m128_i32[0] = 0;
  if ( recursionCounter != 100 )
  {
    polys = polyRef->tile->polys;
    verts = polyRef->tile->verts;
    v8 = edge + 1;
    v9 = &polys[*((_DWORD *)polyRef + 2) & 0xFFFFF];
    vertCount = v9->vertCount;
    v11 = 0;
    v12 = 3 * v9->verts[edge];
    v13 = 0;
    if ( v8 != vertCount )
      v13 = (unsigned __int8)(edge + 1);
    v15 = (__m128)LODWORD(verts[3 * v9->verts[v13]]);
    v14 = (__m128)LODWORD(verts[3 * v9->verts[edge]]);
    v15.m128_f32[0] = v15.m128_f32[0] - v14.m128_f32[0];
    v16 = (__m128)*(unsigned __int64 *)&verts[3 * v9->verts[edge] + 1];
    v17 = _mm_sub_ps((__m128)*(unsigned __int64 *)&verts[3 * v9->verts[v13] + 1], v16);
    v4 = _mm_mul_ps(v17, v17);
    v18 = fsqrt(
            _mm_shuffle_ps(v4, v4, 229).m128_f32[0]
          + (float)((float)(v15.m128_f32[0] * v15.m128_f32[0]) + v4.m128_f32[0]));
    v4.m128_i32[0] = 0;
    if ( v18 > 0.0 )
    {
      if ( v8 != vertCount )
        v11 = edge + 1;
      if ( (_BYTE)v11 != edge )
      {
        v20 = (__m128)0x3F800000u;
        v20.m128_f32[0] = 1.0 / v18;
        v15.m128_f32[0] = v15.m128_f32[0] * (float)(1.0 / v18);
        v21 = _mm_mul_ps(v17, _mm_shuffle_ps(v20, v20, 224));
        LOBYTE(v12) = -1;
        v22 = 1.0;
        LOBYTE(v23) = v11;
        do
        {
          v24 = (unsigned __int8)v23;
          v23 = (unsigned __int8)v23 + 1;
          v25 = 3LL * v9->verts[v24];
          v26 = (unsigned __int8)(v11 + 1);
          if ( v23 == vertCount )
            v26 = 0;
          v27 = 3LL * v9->verts[v26];
          v28 = verts[v27] - verts[v25];
          v29 = _mm_sub_ps((__m128)*(unsigned __int64 *)&verts[v27 + 1], (__m128)*(unsigned __int64 *)&verts[v25 + 1]);
          v30 = _mm_mul_ps(v29, v29);
          v31 = fsqrt(_mm_shuffle_ps(v30, v30, 229).m128_f32[0] + (float)((float)(v28 * v28) + v30.m128_f32[0]));
          if ( v31 <= 0.0 )
          {
            v11 = v12;
          }
          else
          {
            v32 = (__m128)0x3F800000u;
            v32.m128_f32[0] = 1.0 / v31;
            v33 = _mm_mul_ps(_mm_mul_ps(v29, _mm_shuffle_ps(v32, v32, 224)), v21);
            v33.m128_f32[0] = _mm_shuffle_ps(v33, v33, 229).m128_f32[0]
                            + (float)((float)((float)(v28 * (float)(1.0 / v31)) * v15.m128_f32[0]) + v33.m128_f32[0]);
            v34 = v22 < v33.m128_f32[0];
            v22 = v33.m128_f32[0];
            if ( v34 )
              break;
          }
          v12 = v11;
          if ( v23 == vertCount )
            v23 = 0;
          v11 = v23;
        }
        while ( (_BYTE)v23 != edge );
        if ( (_BYTE)v12 == 0xFF )
        {
          v4.m128_i32[0] = 0;
        }
        else
        {
          v35 = (unsigned __int8)v12;
          v36 = _mm_unpacklo_ps(v14, v16);
          v37 = _mm_sub_ps((__m128)*(unsigned __int64 *)&verts[3 * v9->verts[(unsigned __int8)v12]], v36);
          v38 = (__m128)LODWORD(verts[3 * v9->verts[(unsigned __int8)v12] + 2]);
          v39 = _mm_mul_ps(v21, v37);
          v40 = _mm_unpacklo_ps(v15, v21);
          v41 = (unsigned __int8)v12 + 1;
          v42 = v12 + 1;
          v43 = 0;
          if ( v41 != vertCount )
            v43 = v42;
          v44 = _mm_sub_ps(
                  _mm_unpacklo_ps(v38, (__m128)LODWORD(verts[3 * v9->verts[v43] + 2])),
                  _mm_shuffle_ps(v16, v16, 229));
          v45 = _mm_sub_ps(v39, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v44, v37, 16), v37, 226), v40));
          v46 = _mm_mul_ps(v45, v45);
          v47 = _mm_sub_ps((__m128)*(unsigned __int64 *)&verts[3 * v9->verts[v43]], v36);
          v48 = _mm_sub_ps(
                  _mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v44),
                  _mm_mul_ps(_mm_unpacklo_ps(v37, v47), _mm_shuffle_ps(v21, v21, 229)));
          v49 = _mm_sub_ps(
                  _mm_mul_ps(v21, v47),
                  _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v44, v47, 17), v47, 226), v40));
          v50 = _mm_mul_ps(v49, v49);
          v4 = _mm_sqrt_ps(
                 _mm_add_ps(
                   _mm_unpacklo_ps(v46, v50),
                   _mm_add_ps(_mm_shuffle_ps(_mm_shuffle_ps(v50, v46, 17), v46, 226), _mm_mul_ps(v48, v48))));
          v4.m128_f32[0] = fmaxf(v4.m128_f32[0], _mm_shuffle_ps(v4, v4, 229).m128_f32[0]);
          walls = polys[*((_DWORD *)polyRef + 2) & 0xFFFFF].walls;
          if ( !_bittest(&walls, v35) && (float)(maxWidth - v4.m128_f32[0]) > 0.0 )
          {
            v56 = maxWidth - v4.m128_f32[0];
            v58 = v4;
            v57 = maxWidth;
            dtTilePolyRef::dtTilePolyRef(&outPolyRef);
            AdjacentPoly = getAdjacentPoly(polyRef, v35, &outPolyRef, &outEdge);
            v4.m128_f32[0] = v57;
            if ( AdjacentPoly )
            {
              PolyWidthForEdge = getPolyWidthForEdge(&outPolyRef, outEdge, v56, recursionCounter + 1);
              v4.m128_f32[0] = v58.m128_f32[0] + PolyWidthForEdge;
            }
          }
        }
      }
    }
  }
  return v4.m128_f32[0];
}


// Address: 0x1eebe40 | Name: _ZNK13dtQueryFilter28passFilterForCustomAgentSizeERK13dtTilePolyRefPK10dtMeshTilePK6dtPolyS2_S5_S8_S2_S5_S8_
__int64 __fastcall dtQueryFilter::passFilterForCustomAgentSize(
        const dtQueryFilter *this,
        const dtTilePolyRef *parentRef,
        const dtMeshTile *parentTile,
        const dtPoly *parentPoly,
        const dtTilePolyRef *curRef,
        const dtMeshTile *curTile,
        const dtPoly *curPoly,
        const dtTilePolyRef *nextRef,
        const dtMeshTile *nextTile,
        const dtPoly *nextPoly)
{
  unsigned int v10; // r13d
  unsigned __int8 areaAndtype; // bl
  float *verts; // rbp
  __m128 v14; // xmm0
  __m128 v15; // xmm0
  int m_includeFlags; // ebp
  unsigned __int16 flags; // ax
  dtLink *ptr; // rbp
  int v20; // ebx
  dtLink *v21; // rcx
  __int64 v22; // r11
  unsigned __int8 v23; // al
  float *v24; // rbp
  unsigned __int8 v25; // r12
  __int64 v26; // r9
  dtPoly *v27; // rcx
  int vertCount; // r10d
  unsigned __int8 v29; // dl
  __m128 v30; // xmm3
  __m128 v31; // xmm12
  __m128 v32; // xmm6
  __m128 v33; // xmm2
  __m128 v34; // xmm4
  float v35; // xmm3_4
  float v36; // xmm2_4
  __m128 v37; // xmm1
  __m128 v38; // xmm4
  float v39; // xmm4_4
  float m_agentWidth; // xmm9_4
  __m128 v41; // xmm0
  float v42; // xmm2_4
  __m128 v43; // xmm1
  int v44; // edi
  __int64 v45; // r15
  __m128 v46; // xmm0
  int v47; // esi
  float v48; // xmm5_4
  __m128 v49; // xmm0
  float v50; // xmm9_4
  char v51; // cl
  unsigned int v52; // edx
  unsigned int v53; // ebx
  int walls; // eax
  float PolyWidthForEdge; // xmm0_4
  int v56; // r15d
  char v57; // bp
  bool AdjacentPoly; // al
  float v59; // xmm0_4
  int v60; // eax
  int v61; // ebx
  bool v62; // al
  unsigned __int8 outEdge; // [rsp+Fh] [rbp-59h] BYREF
  dtPoly *maxWidth; // [rsp+10h] [rbp-58h]
  int edge[2]; // [rsp+18h] [rbp-50h]
  __int64 v66; // [rsp+20h] [rbp-48h]
  dtTilePolyRef outPolyRef; // [rsp+28h] [rbp-40h] BYREF

  areaAndtype = nextPoly->areaAndtype;
  if ( areaAndtype == 65 )
  {
    if ( !this->m_agentCanJump )
      return 0;
    if ( this->m_excludeJumpLinks_dep )
    {
      verts = nextTile->verts;
      if ( verts[3 * nextPoly->verts[1] + 1] > verts[3 * nextPoly->verts[0] + 1] )
        return 0;
      v14 = _mm_sub_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(verts[3 * nextPoly->verts[1]]),
                (__m128)LODWORD(verts[3 * nextPoly->verts[1] + 2])),
              _mm_unpacklo_ps(
                (__m128)LODWORD(verts[3 * nextPoly->verts[0]]),
                (__m128)LODWORD(verts[3 * nextPoly->verts[0] + 2])));
      v15 = _mm_mul_ps(v14, v14);
      if ( (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0]) > 9.0 )
        return 0;
    }
  }
  m_includeFlags = this->m_includeFlags;
  flags = nextPoly->flags;
  if ( m_includeFlags != 0xFFFF && (flags & (unsigned __int16)m_includeFlags) == 0 )
    return 0;
  if ( (flags & this->m_excludeFlags) != 0 || this->m_agentHeight > nextPoly->maxAgentHeight )
    return 0;
  LOBYTE(v10) = 1;
  if ( parentPoly && (areaAndtype & 0xC0) != 0x40 && (curPoly->areaAndtype & 0xC0) != 0x40 )
  {
    ptr = curPoly->firstLink.ptr;
    if ( curPoly->firstLink.ptr )
    {
      v20 = -858993459 * ((unsigned __int64)((char *)parentPoly - (char *)parentTile->polys) >> 3);
      v21 = curPoly->firstLink.ptr;
      while ( v21->ref.tile != parentTile || (*((_DWORD *)&v21->ref + 2) & 0xFFFFF) != v20 )
      {
        v21 = v21->next.ptr;
        if ( !v21 )
          goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      v21 = 0;
    }
    if ( ptr )
    {
      while ( ptr->ref.tile != nextTile
           || (*((_DWORD *)&ptr->ref + 2) & 0xFFFFF) != -858993459
                                                      * (unsigned int)((unsigned __int64)((char *)nextPoly
                                                                                        - (char *)nextTile->polys) >> 3) )
      {
        ptr = ptr->next.ptr;
        if ( !ptr )
          return v10;
      }
      if ( v21 )
      {
        v22 = v21->edge;
        LOBYTE(v10) = 1;
        if ( (_DWORD)v22 != 255 )
        {
          v23 = ptr->edge;
          if ( v23 != 0xFF )
          {
            v24 = curRef->tile->verts;
            v25 = v22 + 1;
            v26 = *((_DWORD *)curRef + 2) & 0xFFFFF;
            v27 = &curRef->tile->polys[*((_DWORD *)curRef + 2) & 0xFFFFF];
            maxWidth = curRef->tile->polys;
            vertCount = v27->vertCount;
            v10 = 0;
            if ( (_DWORD)v22 + 1 == vertCount )
              v25 = 0;
            v29 = v23 + 1;
            if ( v23 + 1 == vertCount )
              v29 = 0;
            v30 = _mm_unpacklo_ps(
                    (__m128)LODWORD(v24[3 * v27->verts[v22]]),
                    (__m128)LODWORD(v24[3 * v27->verts[v22] + 2]));
            v31 = _mm_add_ps(
                    _mm_mul_ps(
                      _mm_sub_ps(
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v24[3 * v27->verts[v29]]),
                          (__m128)LODWORD(v24[3 * v27->verts[v29] + 2])),
                        v30),
                      *(__m128 *)&stru_3EB1B0.x),
                    v30);
            v32 = _mm_unpacklo_ps(
                    (__m128)LODWORD(v24[3 * v27->verts[v25] + 1]),
                    (__m128)LODWORD(v24[3 * v27->verts[v22] + 1]));
            v33 = _mm_add_ps(
                    _mm_mul_ps(
                      _mm_sub_ps(
                        _mm_unpacklo_ps(
                          (__m128)LODWORD(v24[3 * v27->verts[v23] + 1]),
                          (__m128)LODWORD(v24[3 * v27->verts[v29] + 1])),
                        v32),
                      *(__m128 *)&stru_3EB1B0.x),
                    v32);
            v34 = _mm_unpacklo_ps(
                    (__m128)LODWORD(v24[3 * v27->verts[v25]]),
                    (__m128)LODWORD(v24[3 * v27->verts[v25] + 2]));
            v35 = _mm_shuffle_ps(v33, v33, 229).m128_f32[0];
            v36 = v33.m128_f32[0] - v35;
            v37 = _mm_sub_ps(
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_sub_ps(
                          _mm_unpacklo_ps(
                            (__m128)LODWORD(v24[3 * v27->verts[v23]]),
                            (__m128)LODWORD(v24[3 * v27->verts[v23] + 2])),
                          v34),
                        *(__m128 *)&stru_3EB1B0.x),
                      v34),
                    v31);
            v38 = _mm_mul_ps(v37, v37);
            v39 = fsqrt(_mm_shuffle_ps(v38, v38, 229).m128_f32[0] + (float)((float)(v36 * v36) + v38.m128_f32[0]));
            if ( v39 >= 0.00000011920929 )
            {
              m_agentWidth = this->m_agentWidth;
              LOBYTE(v10) = 1;
              if ( v39 <= this->m_agentWidth )
              {
                v41 = (__m128)0x3F800000u;
                v41.m128_f32[0] = 1.0 / v39;
                v42 = v36 * (float)(1.0 / v39);
                v43 = _mm_mul_ps(v37, _mm_shuffle_ps(v41, v41, 224));
                v66 = v23;
                *(_QWORD *)edge = v25;
                if ( v23 == v25 )
                {
                  LOBYTE(v44) = v25 + 1;
                  if ( v25 + 1 == vertCount )
                    LOBYTE(v44) = 0;
                  while ( v23 != (_BYTE)v44 )
                  {
                    v45 = v27->verts[(unsigned __int8)v44];
                    v46 = _mm_mul_ps(
                            _mm_sub_ps(
                              _mm_unpacklo_ps((__m128)LODWORD(v24[3 * v45]), (__m128)LODWORD(v24[3 * v45 + 2])),
                              v31),
                            v43);
                    v39 = fmaxf(
                            v39,
                            _mm_shuffle_ps(v46, v46, 229).m128_f32[0]
                          + (float)((float)((float)(v24[3 * v45 + 1] - v35) * v42) + v46.m128_f32[0]));
                    v44 = (unsigned __int8)v44 + 1;
                    if ( v44 == vertCount )
                      LOBYTE(v44) = 0;
                  }
                }
                if ( (_BYTE)v22 == v29 )
                {
                  v47 = v29 + 1;
                  if ( v47 == vertCount )
                    LOBYTE(v47) = 0;
                  v48 = 0.0;
                  if ( (_BYTE)v22 != (_BYTE)v47 )
                  {
                    v48 = 0.0;
                    do
                    {
                      v49 = _mm_mul_ps(
                              _mm_sub_ps(
                                _mm_unpacklo_ps(
                                  (__m128)LODWORD(v24[3 * v27->verts[(unsigned __int8)v47]]),
                                  (__m128)LODWORD(v24[3 * v27->verts[(unsigned __int8)v47] + 2])),
                                v31),
                              v43);
                      v48 = fmaxf(
                              v48,
                              -(float)(_mm_shuffle_ps(v49, v49, 229).m128_f32[0]
                                     + (float)((float)((float)(v24[3 * v27->verts[(unsigned __int8)v47] + 1] - v35) * v42)
                                             + v49.m128_f32[0])));
                      v47 = (unsigned __int8)v47 + 1;
                      if ( v47 == vertCount )
                        LOBYTE(v47) = 0;
                    }
                    while ( (_BYTE)v22 != (_BYTE)v47 );
                  }
                  v39 = v39 + v48;
                }
                v50 = m_agentWidth - v39;
                if ( (_BYTE)v22 == v29 )
                {
                  v51 = v66;
                  v52 = edge[0];
                }
                else
                {
                  v51 = v66;
                  v52 = edge[0];
                  if ( v50 > 0.0 )
                  {
                    if ( (_BYTE)v22 )
                      LOBYTE(vertCount) = v22;
                    v53 = (unsigned __int8)(vertCount - 1);
                    walls = maxWidth[v26].walls;
                    PolyWidthForEdge = 0.0;
                    if ( !_bittest(&walls, v53) )
                    {
                      v56 = edge[0];
                      v57 = v66;
                      *(float *)&maxWidth = v50;
                      dtTilePolyRef::dtTilePolyRef(&outPolyRef);
                      AdjacentPoly = getAdjacentPoly(curRef, v53, &outPolyRef, &outEdge);
                      PolyWidthForEdge = *(float *)&maxWidth;
                      if ( AdjacentPoly )
                        PolyWidthForEdge = getPolyWidthForEdge(&outPolyRef, outEdge, *(float *)&maxWidth, 0);
                      v51 = v57;
                      v52 = v56;
                      v50 = *(float *)&maxWidth;
                    }
                    v50 = v50 - PolyWidthForEdge;
                    if ( v51 == v25 )
                    {
LABEL_69:
                      if ( v50 <= 0.0 )
                        return v10;
                      return 0;
                    }
LABEL_63:
                    v59 = 0.0;
                    if ( v50 > 0.0 )
                    {
                      v60 = curRef->tile->polys[*((_DWORD *)curRef + 2) & 0xFFFFF].walls;
                      if ( !_bittest(&v60, v52) )
                      {
                        v61 = v52;
                        *(float *)&maxWidth = v50;
                        dtTilePolyRef::dtTilePolyRef(&outPolyRef);
                        v62 = getAdjacentPoly(curRef, v61, &outPolyRef, &outEdge);
                        v59 = *(float *)&maxWidth;
                        if ( v62 )
                          v59 = getPolyWidthForEdge(&outPolyRef, outEdge, *(float *)&maxWidth, 0);
                        v50 = *(float *)&maxWidth;
                      }
                      v50 = v50 - v59;
                    }
                    goto LABEL_69;
                  }
                }
                if ( v51 == v25 )
                  goto LABEL_69;
                goto LABEL_63;
              }
            }
          }
        }
      }
    }
  }
  return v10;
}


// Address: 0x1eec4e0 | Name: _ZN22dtFindNearestPolyQueryD0Ev
// Alternative name is 'j__ZdlPv_1703'
// attributes: thunk
void __fastcall dtFindNearestPolyQuery::~dtFindNearestPolyQuery(dtFindNearestPolyQuery *this)
{
  operator delete(this);
}


// Address: 0x1eec4f0 | Name: _ZN22dtFindNearestPolyQuery7processEPK10dtMeshTilePP6dtPolyP13dtTilePolyRefi
void __fastcall dtFindNearestPolyQuery::process(
        dtFindNearestPolyQuery *this,
        const dtMeshTile *tile,
        dtPoly **polys,
        dtTilePolyRef *refs,
        int count)
{
  const float *m_center; // rdx
  __int64 v7; // r13
  float v8; // xmm1_4
  __m128 v9; // xmm4
  float v10; // xmm2_4
  __m128 v11; // rt1
  __m128 v12; // xmm3
  float v13; // xmm3_4
  bool posOverPoly; // [rsp+3h] [rbp-55h] BYREF
  float closest; // [rsp+4h] [rbp-54h] BYREF
  float v16; // [rsp+8h] [rbp-50h]
  float v17; // [rsp+Ch] [rbp-4Ch]
  dtTilePolyRef ref; // [rsp+10h] [rbp-48h] BYREF

  if ( count > 0 )
  {
    m_center = this->m_center;
    v7 = (unsigned int)count;
    do
    {
      ref = *refs;
      posOverPoly = 0;
      dtNavMeshQuery::closestPointOnPoly(this->m_query, &ref, m_center, &closest, &posOverPoly);
      m_center = this->m_center;
      v8 = v16;
      v9 = (__m128)*((unsigned int *)m_center + 1);
      v9.m128_f32[0] = v9.m128_f32[0] - v16;
      v10 = v17;
      if ( posOverPoly )
      {
        v11.m128_i32[0] = 0;
        v12 = _mm_cmplt_ss(v9, v11);
        v12.m128_f32[0] = COERCE_FLOAT(v12.m128_i32[0] & COERCE_UNSIGNED_INT(-v9.m128_f32[0]) | _mm_andnot_ps(v12, v9).m128_u32[0])
                        - tile->header->walkableClimb;
        LODWORD(v13) = COERCE_UNSIGNED_INT(v12.m128_f32[0] * v12.m128_f32[0])
                     & _mm_cmplt_ss((__m128)0LL, v12).m128_u32[0];
      }
      else
      {
        v13 = (float)((float)(m_center[2] - v17) * (float)(m_center[2] - v17))
            + (float)((float)(v9.m128_f32[0] * v9.m128_f32[0])
                    + (float)((float)(*m_center - closest) * (float)(*m_center - closest)));
      }
      if ( this->m_nearestDistanceSqr > v13 )
      {
        this->m_nearestPoint[0] = closest;
        this->m_nearestPoint[1] = v8;
        this->m_nearestPoint[2] = v10;
        this->m_nearestDistanceSqr = v13;
        this->m_nearestRef = ref;
      }
      ++refs;
      --v7;
    }
    while ( v7 );
  }
}


// Address: 0x1eec640 | Name: _ZN19dtCollectPolysQueryD0Ev
// Alternative name is 'j__ZdlPv_1704'
// attributes: thunk
void __fastcall dtCollectPolysQuery::~dtCollectPolysQuery(dtCollectPolysQuery *this)
{
  operator delete(this);
}


// Address: 0x1eec650 | Name: _ZN19dtCollectPolysQuery7processEPK10dtMeshTilePP6dtPolyP13dtTilePolyRefi
void __fastcall dtCollectPolysQuery::process(
        dtCollectPolysQuery *this,
        const dtMeshTile *tile,
        dtPoly **polys,
        dtTilePolyRef *refs,
        int count)
{
  int m_maxPolys; // eax
  __int64 m_numCollected; // rdi
  int v8; // eax
  int v9; // r14d

  m_maxPolys = this->m_maxPolys;
  m_numCollected = this->m_numCollected;
  v8 = m_maxPolys - m_numCollected;
  if ( v8 < count )
  {
    this->m_overflow = 1;
    count = v8;
  }
  v9 = count;
  memcpy(&this->m_polys[m_numCollected], refs, 16LL * count);
  this->m_numCollected += v9;
}


// Address: 0x1eec6a0 | Name: _GLOBAL__sub_I_DetourNavMeshQuery.cpp
void __cdecl GLOBAL__sub_I_DetourNavMeshQuery_cpp()
{
  qword_2AB72D8 = (__int64)boost::system::generic_category();
  qword_2AB72E0 = (__int64)boost::system::generic_category();
  qword_2AB72E8 = (__int64)boost::system::system_category();
}


