// Address: 0x1ed3e90 | Name: _Z22duDebugDrawNavMeshTileP11duDebugDrawPK14dtNavMeshQueryPK10dtMeshTileh
void __fastcall duDebugDrawNavMeshTile(
        duDebugDraw *dd,
        const dtNavMeshQuery *query,
        const dtMeshTile_0 *tile,
        unsigned __int8 flags)
{
  __int64 v5; // rcx
  unsigned int v6; // r13d
  __int64 v7; // r15
  dtPolyDetail *detailMeshes; // r14
  unsigned __int8 *p_triCount; // rbp
  unsigned __int8 *p_vertCount; // r12
  unsigned int v11; // r15d
  const dtMeshTile_0 *v12; // rdx
  unsigned __int8 *detailTris; // r14
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // ecx
  __int64 v17; // rsi
  int v18; // eax
  int v19; // ecx
  __int64 v20; // rsi
  int v21; // eax
  int v22; // ecx
  __int64 v23; // rsi
  dtMeshHeader *header; // rax
  __int64 v25; // rbp
  __int64 v26; // r15
  dtPoly *v27; // r14
  char v28; // cl
  unsigned int v29; // esi
  unsigned int v30; // eax
  dtOffMeshConnection *offMeshCons; // rcx
  __int64 v32; // rdx
  float v33; // xmm7_4
  __int64 v35; // [rsp+20h] [rbp-68h]
  dtPoly *polys; // [rsp+28h] [rbp-60h]
  const dtMeshTile_0 *v37; // [rsp+30h] [rbp-58h]
  unsigned int poly[2]; // [rsp+38h] [rbp-50h]
  dtTilePolyRef ref; // [rsp+48h] [rbp-40h] BYREF

  (*((void (__fastcall **)(duDebugDraw *, _QWORD))dd->_vptr$duDebugDraw + 2))(dd, 0);
  (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 2, 1.0);
  if ( tile->header->polyCount > 0 )
  {
    v5 = 0;
    v37 = tile;
    while ( 1 )
    {
      *(_QWORD *)poly = v5;
      polys = tile->polys;
      v35 = v5;
      if ( (polys[v5].areaAndtype & 0xC0) != 0x40 )
        break;
LABEL_23:
      v5 = *(_QWORD *)poly + 1LL;
      if ( *(_QWORD *)poly + 1LL >= tile->header->polyCount )
        goto LABEL_24;
    }
    detailMeshes = tile->detailMeshes;
    if ( query )
    {
      v7 = v5;
      dtTilePolyRef::dtTilePolyRef(&ref, tile, v5);
      v6 = 1090453568;
      if ( dtNavMeshQuery::isInClosedList(query, &ref) )
      {
        v6 = 1073792255;
        goto LABEL_11;
      }
      if ( (flags & 4) != 0 )
        goto LABEL_10;
    }
    else
    {
      v6 = 1090453568;
      v7 = v5;
      if ( (flags & 4) != 0 )
LABEL_10:
        v6 = duIntToCol((int)tile, 128);
    }
LABEL_11:
    if ( detailMeshes[v7].triCount )
    {
      p_triCount = &detailMeshes[v7].triCount;
      p_vertCount = &polys[v35].vertCount;
      v11 = 0;
      do
      {
        v12 = tile;
        detailTris = tile->detailTris;
        v14 = 4 * (v11 + *(_DWORD *)(p_triCount - 5));
        v15 = detailTris[v14];
        v16 = *p_vertCount;
        if ( (unsigned __int8)v15 >= (unsigned __int8)v16 )
          v17 = (__int64)&v12->detailVerts[(unsigned int)(3 * (*(_DWORD *)(p_triCount - 9) + v15 - v16))];
        else
          v17 = (__int64)&v12->verts[3 * polys[v35].verts[v15]];
        (*((void (__fastcall **)(duDebugDraw *, __int64, _QWORD))dd->_vptr$duDebugDraw + 5))(dd, v17, v6);
        v18 = detailTris[v14 + 1];
        v19 = *p_vertCount;
        if ( (unsigned __int8)v18 >= (unsigned __int8)v19 )
          v20 = (__int64)&v37->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v18 - v19)];
        else
          v20 = (__int64)&v37->verts[3 * polys[v35].verts[detailTris[v14 + 1]]];
        (*((void (__fastcall **)(duDebugDraw *, __int64, _QWORD))dd->_vptr$duDebugDraw + 5))(dd, v20, v6);
        v21 = detailTris[v14 + 2];
        v22 = *p_vertCount;
        tile = v37;
        if ( (unsigned __int8)v21 >= (unsigned __int8)v22 )
          v23 = (__int64)&v37->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v21 - v22)];
        else
          v23 = (__int64)&v37->verts[3 * polys[v35].verts[v21]];
        (*((void (__fastcall **)(duDebugDraw *, __int64, _QWORD))dd->_vptr$duDebugDraw + 5))(dd, v23, v6);
        ++v11;
      }
      while ( v11 < *p_triCount );
    }
    goto LABEL_23;
  }
LABEL_24:
  (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  if ( (flags & 8) != 0 )
  {
    drawPolyBoundaries(dd, tile, 0xFFFFFFFF, 1.5, 1);
    drawPolyBoundaries(dd, tile, 0xFFFFFFFF, 2.5, 0);
  }
  if ( (flags & 1) != 0 )
  {
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0);
    header = tile->header;
    if ( tile->header->polyCount > 0 )
    {
      v25 = 0;
      v26 = 35;
      while ( 1 )
      {
        v27 = tile->polys;
        v28 = *((_BYTE *)&v27->firstLink.ptr + v26);
        if ( (v28 & 0xC0) == 0x40 )
          break;
LABEL_38:
        ++v25;
        v26 += 40;
        if ( v25 >= header->polyCount )
          goto LABEL_39;
      }
      if ( query )
      {
        dtTilePolyRef::dtTilePolyRef(&ref, tile, v25);
        if ( dtNavMeshQuery::isInClosedList(query, &ref) )
        {
          v29 = -603929345;
LABEL_35:
          offMeshCons = tile->offMeshCons;
          v32 = (int)v25 - (__int64)tile->header->offMeshBase;
          v33 = 0.0;
          if ( (offMeshCons[v32].flags & 1) != 0 )
            v33 = 0.60000002;
          duAppendArc(
            dd,
            offMeshCons[v32].pos[0],
            offMeshCons[v32].pos[1],
            offMeshCons[v32].pos[2],
            offMeshCons[v32].pos[3],
            offMeshCons[v32].pos[4],
            offMeshCons[v32].pos[5],
            0.25,
            v33,
            v29,
            0.60000002);
          header = tile->header;
          goto LABEL_38;
        }
        v28 = *((_BYTE *)&v27->firstLink.ptr + v26);
      }
      v30 = duIntToCol(v28 & 0x3F, 220);
      v29 = (v30 >> 1) & 0x7F7F7F | v30 & 0xFF000000;
      goto LABEL_35;
    }
LABEL_39:
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
  (*((void (__fastcall **)(duDebugDraw *, __int64))dd->_vptr$duDebugDraw + 2))(dd, 1);
}


// Address: 0x1ed42a0 | Name: _ZL18drawPolyBoundariesP11duDebugDrawPK10dtMeshTilejfb
void __fastcall drawPolyBoundaries(
        duDebugDraw *dd,
        const dtMeshTile_0 *tile,
        const unsigned int col,
        float linew,
        bool inner)
{
  const dtMeshTile_0 *v5; // rbp
  __int64 v6; // rax
  unsigned __int8 *p_triCount; // rdx
  __int64 v8; // rsi
  unsigned __int16 v9; // ax
  __int64 v10; // rax
  float *verts; // rbx
  __int64 v12; // rdi
  __int64 v13; // r8
  int v14; // esi
  unsigned __int8 *detailTris; // r9
  __int64 v16; // r14
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // rax
  int v24; // eax
  __int64 i; // r12
  unsigned int *v26; // rsi
  __m128 v27; // xmm0
  __m128 v28; // xmm1
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  float v31; // xmm2_4
  __m128 v32; // xmm5
  __m128 v33; // xmm4
  __m128 v34; // xmm4
  __m128 v35; // xmm4
  unsigned int *v36; // rbp
  __m128 v37; // xmm3
  __m128 v38; // xmm5
  __m128 v39; // xmm4
  __m128 v40; // xmm0
  __m128 v41; // xmm0
  unsigned __int8 *v42; // rbx
  dtPoly *v43; // [rsp+8h] [rbp-C0h]
  __int64 v44; // [rsp+10h] [rbp-B8h]
  dtPoly *polys; // [rsp+18h] [rbp-B0h]
  __int64 v46; // [rsp+20h] [rbp-A8h]
  int v48; // [rsp+30h] [rbp-98h]
  __int64 v50; // [rsp+38h] [rbp-90h]
  __int64 vertCount; // [rsp+40h] [rbp-88h]
  unsigned __int8 *v54; // [rsp+58h] [rbp-70h]
  float *v55; // [rsp+68h] [rbp-60h]
  __int64 v56; // [rsp+70h] [rbp-58h]
  __int64 v57; // [rsp+78h] [rbp-50h]
  _QWORD v58[9]; // [rsp+80h] [rbp-48h]

  v5 = tile;
  (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, linew);
  if ( tile->header->polyCount > 0 )
  {
    v6 = 0;
    while ( 1 )
    {
      v50 = v6;
      polys = v5->polys;
      v44 = v6;
      if ( (polys[v6].areaAndtype & 0xC0) != 0x40 )
      {
        vertCount = polys[v6].vertCount;
        if ( polys[v6].vertCount )
          break;
      }
LABEL_35:
      v6 = v50 + 1;
      if ( v50 + 1 >= v5->header->polyCount )
        goto LABEL_36;
    }
    p_triCount = &v5->detailMeshes[v6].triCount;
    v8 = 0;
    v54 = p_triCount;
    while ( 1 )
    {
      v43 = &polys[v44];
      v9 = v43->neis[v8];
      v46 = v8;
      if ( inner )
      {
        if ( v9 )
          goto LABEL_10;
      }
      else if ( !v9 )
      {
LABEL_10:
        v10 = 0;
        if ( v8 + 1 != vertCount )
          v10 = (unsigned int)(v8 + 1);
        if ( *p_triCount )
        {
          verts = v5->verts;
          v12 = 3LL * v43->verts[v8];
          v13 = 3LL * v43->verts[v10];
          v14 = 0;
          v57 = 3LL * v43->verts[v46];
          v56 = v13;
          v55 = verts;
          do
          {
            detailTris = v5->detailTris;
            v16 = (unsigned int)(4 * (v14 + *(_DWORD *)(p_triCount - 5)));
            v17 = polys[v44].vertCount;
            v18 = detailTris[v16];
            v48 = v14;
            if ( (unsigned __int8)v18 >= (unsigned __int8)v17 )
              v19 = (__int64)&v5->detailVerts[(unsigned int)(3 * (*(_DWORD *)(p_triCount - 9) + v18 - v17))];
            else
              v19 = (__int64)&v5->verts[3 * v43->verts[v18]];
            v58[0] = v19;
            v20 = detailTris[v16 + 1];
            if ( (unsigned __int8)v20 >= (unsigned __int8)v17 )
              v21 = (__int64)&v5->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v20 - v17)];
            else
              v21 = (__int64)&v5->verts[3 * v43->verts[detailTris[v16 + 1]]];
            v58[1] = v21;
            v22 = detailTris[v16 + 2];
            if ( (unsigned __int8)v22 >= (unsigned __int8)v17 )
              v23 = (__int64)&v5->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v22 - v17)];
            else
              v23 = (__int64)&v5->verts[3 * v43->verts[detailTris[v16 + 2]]];
            v58[2] = v23;
            v24 = 2;
            for ( i = 0; i != 3; ++i )
            {
              if ( (detailTris[v16 + 3] & (3 << (2 * v24))) != 0 )
              {
                v26 = (unsigned int *)v58[v24];
                v27 = _mm_unpacklo_ps((__m128)LODWORD(verts[v12]), (__m128)LODWORD(verts[v12 + 2]));
                v28 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(verts[v13]), (__m128)LODWORD(verts[v13 + 2])), v27);
                v29 = _mm_unpacklo_ps((__m128)*v26, (__m128)v26[2]);
                v30 = _mm_mul_ps(v28, v28);
                v31 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0] + v30.m128_f32[0];
                v32 = _mm_mul_ps(_mm_sub_ps(v29, v27), v28);
                v33 = _mm_shuffle_ps(v32, v32, 229);
                v33.m128_f32[0] = v33.m128_f32[0] + v32.m128_f32[0];
                if ( v31 != 0.0 )
                  v33.m128_f32[0] = v33.m128_f32[0] / v31;
                v34 = _mm_sub_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v28), v27), v29);
                v35 = _mm_mul_ps(v34, v34);
                if ( (float)(_mm_shuffle_ps(v35, v35, 229).m128_f32[0] + v35.m128_f32[0]) < 0.000099999997 )
                {
                  v36 = (unsigned int *)v58[i];
                  v37 = _mm_unpacklo_ps((__m128)*v36, (__m128)v36[2]);
                  v38 = _mm_mul_ps(_mm_sub_ps(v37, v27), v28);
                  v39 = _mm_shuffle_ps(v38, v38, 229);
                  v39.m128_f32[0] = v39.m128_f32[0] + v38.m128_f32[0];
                  if ( v31 != 0.0 )
                    v39.m128_f32[0] = v39.m128_f32[0] / v31;
                  v40 = _mm_sub_ps(_mm_add_ps(v27, _mm_mul_ps(v28, _mm_shuffle_ps(v39, v39, 224))), v37);
                  v41 = _mm_mul_ps(v40, v40);
                  if ( (float)(_mm_shuffle_ps(v41, v41, 229).m128_f32[0] + v41.m128_f32[0]) < 0.000099999997 )
                  {
                    v42 = detailTris;
                    (*((void (__fastcall **)(duDebugDraw *, unsigned int *, _QWORD))dd->_vptr$duDebugDraw + 5))(
                      dd,
                      v26,
                      col);
                    (*((void (__fastcall **)(duDebugDraw *, unsigned int *, _QWORD))dd->_vptr$duDebugDraw + 5))(
                      dd,
                      v36,
                      col);
                    detailTris = v42;
                    verts = v55;
                    v13 = v56;
                    v12 = v57;
                  }
                }
              }
              v24 = i;
            }
            v14 = v48 + 1;
            p_triCount = v54;
            v5 = tile;
          }
          while ( v48 + 1 < (unsigned int)*v54 );
        }
      }
      v8 = v46 + 1;
      if ( v46 + 1 == vertCount )
        goto LABEL_35;
    }
  }
LABEL_36:
  (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
}


// Address: 0x1ed46b0 | Name: _Z18duDebugDrawNavMeshP11duDebugDrawRK9dtNavMeshh
void __fastcall duDebugDrawNavMesh(duDebugDraw *dd, const dtNavMesh *mesh, unsigned __int8 flags)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // r14
  const dtMeshTile_0 **next; // rbx
  const dtMeshTile_0 **j; // rbp

  if ( dd )
  {
    if ( mesh->m_tileMap.table_.size_ )
    {
      for ( i = mesh->m_tileMap.table_.buckets_[mesh->m_tileMap.table_.bucket_count_].next_; i; i = i->next_ )
      {
        next = (const dtMeshTile_0 **)i[3].next_;
        for ( j = (const dtMeshTile_0 **)i[4].next_; j != next; ++next )
        {
          if ( *next )
            duDebugDrawNavMeshTile(dd, 0, *next, flags);
        }
      }
    }
  }
}


// Address: 0x1ed4720 | Name: _Z32duDebugDrawNavMeshWithClosedListP11duDebugDrawRK9dtNavMeshRK14dtNavMeshQueryh
void __fastcall duDebugDrawNavMeshWithClosedList(
        duDebugDraw *dd,
        const dtNavMesh *mesh,
        const dtNavMeshQuery *query,
        unsigned __int8 flags)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // r15
  const dtMeshTile_0 **next; // rbx
  const dtMeshTile_0 **j; // rbp

  if ( dd )
  {
    if ( (flags & 2) == 0 )
      query = 0;
    if ( mesh->m_tileMap.table_.size_ )
    {
      for ( i = mesh->m_tileMap.table_.buckets_[mesh->m_tileMap.table_.bucket_count_].next_; i; i = i->next_ )
      {
        next = (const dtMeshTile_0 **)i[3].next_;
        for ( j = (const dtMeshTile_0 **)i[4].next_; j != next; ++next )
        {
          if ( *next )
            duDebugDrawNavMeshTile(dd, query, *next, flags);
        }
      }
    }
  }
}


// Address: 0x1ed47b0 | Name: _Z23duDebugDrawNavMeshNodesP11duDebugDrawRK14dtNavMeshQuery
void __fastcall duDebugDrawNavMeshNodes(duDebugDraw *dd, const dtNavMeshQuery *query)
{
  _QWORD *i; // r12
  __int64 j; // rbx
  _QWORD *k; // r14
  __int64 m; // rbx

  if ( dd && *((_QWORD *)query + 22) )
  {
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))dd->_vptr$duDebugDraw + 4))(dd, 0, 4.0);
    if ( *((_QWORD *)query + 22) )
    {
      for ( i = *(_QWORD **)(*((_QWORD *)query + 25) + 8LL * *((_QWORD *)query + 21)); i; i = (_QWORD *)*i )
      {
        for ( j = i[4]; j; j = *(_QWORD *)(j + 8) )
          (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
            dd,
            4278239487LL,
            *(float *)(j + 16),
            *(float *)(j + 20) + 0.5,
            *(float *)(j + 24));
      }
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0);
    if ( *((_QWORD *)query + 22) )
    {
      for ( k = *(_QWORD **)(*((_QWORD *)query + 25) + 8LL * *((_QWORD *)query + 21)); k; k = (_QWORD *)*k )
      {
        for ( m = k[4]; m; m = *(_QWORD *)(m + 8) )
        {
          if ( *(_QWORD *)m )
          {
            (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              2147533055LL,
              *(float *)(m + 16),
              *(float *)(m + 20) + 0.5,
              *(float *)(m + 24));
            (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              2147533055LL,
              *(float *)(*(_QWORD *)m + 16LL),
              *(float *)(*(_QWORD *)m + 20LL) + 0.5,
              *(float *)(*(_QWORD *)m + 24LL));
          }
        }
      }
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  }
}


// Address: 0x1ed4960 | Name: _Z24duDebugDrawNavMeshBVTreeP11duDebugDrawRK9dtNavMesh
void __fastcall duDebugDrawNavMeshBVTree(duDebugDraw *dd, const dtNavMesh *mesh)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  _QWORD **v3; // r15
  boost::unordered::detail::ptr_bucket::link_pointer i; // r12
  _QWORD *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r14
  __int64 v9; // rcx
  double v10; // xmm0_8
  float v11; // xmm5_4
  float maxz; // [rsp+Ch] [rbp-3Ch]
  _QWORD *p_next; // [rsp+10h] [rbp-38h]

  if ( dd )
  {
    if ( mesh->m_tileMap.table_.size_ )
    {
      next = mesh->m_tileMap.table_.buckets_[mesh->m_tileMap.table_.bucket_count_].next_;
      if ( next )
      {
        do
        {
          v3 = (_QWORD **)next[3].next_;
          p_next = &next->next_;
          for ( i = next[4].next_; v3 != (_QWORD **)i; ++v3 )
          {
            v5 = *v3;
            if ( *v3 )
            {
              maxz = 1.0 / *(float *)(*v5 + 96LL);
              (*((void (__fastcall **)(duDebugDraw *, __int64))dd->_vptr$duDebugDraw + 4))(dd, 1);
              v6 = *v5;
              if ( *(int *)(*v5 + 48LL) > 0 )
              {
                v7 = 12;
                v8 = 0;
                do
                {
                  v9 = v5[14];
                  if ( *(int *)(v9 + v7) >= 0 )
                  {
                    HIDWORD(v10) = 0;
                    v11 = *(float *)(v6 + 72);
                    *(float *)&v10 = (float)((float)*(unsigned __int16 *)(v9 + v7 - 12) * maxz) + v11;
                    duAppendBoxWire(
                      dd,
                      v10,
                      (float)((float)*(unsigned __int16 *)(v9 + v7 - 10) * maxz) + *(float *)(v6 + 76),
                      (float)((float)*(unsigned __int16 *)(v9 + v7 - 8) * maxz) + *(float *)(v6 + 80),
                      (float)((float)*(unsigned __int16 *)(v9 + v7 - 6) * maxz) + v11,
                      (float)((float)*(unsigned __int16 *)(v9 + v7 - 4) * maxz) + *(float *)(v6 + 76),
                      (float)((float)*(unsigned __int16 *)(v9 + v7 - 2) * maxz) + *(float *)(v6 + 80),
                      maxz,
                      0x80FFFFFF);
                    v6 = *v5;
                  }
                  ++v8;
                  v7 += 16;
                }
                while ( v8 < *(int *)(v6 + 48) );
              }
              (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
            }
          }
          next = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
        }
        while ( *p_next );
      }
    }
  }
}


// Address: 0x1ed4b20 | Name: _Z25duDebugDrawNavMeshPortalsP11duDebugDrawRK9dtNavMesh
void __fastcall duDebugDrawNavMeshPortals(duDebugDraw *dd, const dtNavMesh *mesh)
{
  boost::unordered::detail::ptr_bucket::link_pointer i; // rax
  boost::unordered::detail::ptr_bucket::link_pointer next; // rcx
  __int64 *v4; // r8
  __int64 v5; // rax
  int v6; // ecx
  int v7; // r9d
  unsigned int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rbp
  duDebugDraw *v19; // rbx
  double v20; // xmm2_8
  double v21; // xmm1_8
  int (**v22)(void); // rax
  duDebugDraw *v23; // rdi
  double v24; // xmm0_8
  __int64 v25; // rsi
  double v26; // xmm0_8
  duDebugDraw *v27; // rbx
  float v28; // [rsp+Ch] [rbp-9Ch]
  float v29; // [rsp+10h] [rbp-98h]
  unsigned int v30; // [rsp+10h] [rbp-98h]
  float v31; // [rsp+14h] [rbp-94h]
  float v32; // [rsp+18h] [rbp-90h]
  int v33; // [rsp+1Ch] [rbp-8Ch]
  _QWORD *p_next; // [rsp+28h] [rbp-80h]
  int v36; // [rsp+30h] [rbp-78h]
  unsigned int v37; // [rsp+34h] [rbp-74h]
  unsigned int v38; // [rsp+38h] [rbp-70h]
  int v39; // [rsp+3Ch] [rbp-6Ch]
  __int64 v40; // [rsp+40h] [rbp-68h]
  __int64 v41; // [rsp+48h] [rbp-60h]
  __int64 v42; // [rsp+50h] [rbp-58h]
  boost::unordered::detail::ptr_bucket *v43; // [rsp+58h] [rbp-50h]
  boost::unordered::detail::ptr_bucket::link_pointer v44; // [rsp+60h] [rbp-48h]
  boost::unordered::detail::ptr_bucket *v45; // [rsp+68h] [rbp-40h]
  __int64 v46; // [rsp+70h] [rbp-38h]

  if ( dd )
  {
    if ( mesh->m_tileMap.table_.size_ )
    {
      for ( i = mesh->m_tileMap.table_.buckets_[mesh->m_tileMap.table_.bucket_count_].next_; i; i = i->next_ )
      {
        next = i[3].next_;
        v44 = i[4].next_;
        v43 = i;
        if ( next == v44 )
          continue;
        do
        {
          if ( !next->next_ )
            goto LABEL_31;
          v45 = next;
          v28 = *((float *)&next->next_->next_[8].next_ + 1);
          p_next = &next->next_->next_;
          (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0);
          v4 = p_next;
          v5 = *p_next;
          v6 = 0;
          do
          {
            v36 = v6;
            if ( *(int *)(v5 + 24) <= 0 )
              goto LABEL_29;
            v32 = -0.039999999;
            if ( v6 )
              v32 = 0.039999999;
            v31 = -0.039999999;
            if ( v6 != 2 )
              v31 = 0.039999999;
            v7 = v6 | 0x8000;
            v39 = v6 | 4;
            v38 = ((v6 != 0) << 23) | 0x80000080;
            v8 = ((v6 != 2) << 23) | 0x80008000;
            v9 = 0;
            v33 = v6 | 0x8000;
            v37 = v8;
            do
            {
              v10 = v4[1];
              v11 = 5 * v9;
              v12 = *(unsigned __int8 *)(v10 + 40 * v9 + 34);
              if ( !*(_BYTE *)(v10 + 40 * v9 + 34) )
                goto LABEL_28;
              v46 = v9;
              v13 = 0;
              v42 = v4[1];
              v41 = 5 * v9;
              v40 = *(unsigned __int8 *)(v10 + 40 * v9 + 34);
              do
              {
                v14 = v10 + 8 * v11;
                if ( v7 == *(unsigned __int16 *)(v14 + 2 * v13 + 20) )
                {
                  v15 = v4[2];
                  v16 = 3LL * *(unsigned __int16 *)(v14 + 2 * v13++ + 8);
                  v17 = 0;
                  if ( v13 != v12 )
                    v17 = (unsigned int)v13;
                  v18 = 3LL * *(unsigned __int16 *)(v14 + 2 * v17 + 8);
                  if ( (v39 & 0x7FFFFFFF) == 6 )
                  {
                    *(_QWORD *)&v26 = *(unsigned int *)(v15 + 4 * v16 + 8);
                    *(float *)&v26 = *(float *)&v26 + v31;
                    v30 = LODWORD(v26);
                    v27 = dd;
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, double))dd->_vptr$duDebugDraw + 6))(
                      dd,
                      v8,
                      *(float *)(v15 + 4 * v16),
                      *(float *)(v15 + 4 * v16 + 4) - v28,
                      v26);
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v27->_vptr$duDebugDraw + 6))(
                      v27,
                      v8,
                      *(float *)(v15 + 4 * v16),
                      *(float *)(v15 + 4 * v16 + 4) + v28,
                      *(float *)&v26);
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v27->_vptr$duDebugDraw + 6))(
                      v27,
                      v8,
                      *(float *)(v15 + 4 * v16),
                      *(float *)(v15 + 4 * v16 + 4) + v28,
                      *(float *)&v26);
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v27->_vptr$duDebugDraw + 6))(
                      v27,
                      v8,
                      *(float *)(v15 + 4 * v18),
                      *(float *)(v15 + 4 * v18 + 4) + v28,
                      *(float *)&v26);
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v27->_vptr$duDebugDraw + 6))(
                      v27,
                      v8,
                      *(float *)(v15 + 4 * v18),
                      *(float *)(v15 + 4 * v18 + 4) + v28,
                      *(float *)&v26);
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v27->_vptr$duDebugDraw + 6))(
                      v27,
                      v8,
                      *(float *)(v15 + 4 * v18),
                      *(float *)(v15 + 4 * v18 + 4) - v28,
                      *(float *)&v26);
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v27->_vptr$duDebugDraw + 6))(
                      v27,
                      v8,
                      *(float *)(v15 + 4 * v18),
                      *(float *)(v15 + 4 * v18 + 4) - v28,
                      *(float *)&v26);
                    *(_QWORD *)&v24 = *(unsigned int *)(v15 + 4 * v16);
                    *(_QWORD *)&v21 = *(unsigned int *)(v15 + 4 * v16 + 4);
                    *(float *)&v21 = *(float *)&v21 - v28;
                    v22 = dd->_vptr$duDebugDraw;
                    v23 = dd;
                    *(_QWORD *)&v20 = v30;
                    v25 = v8;
                  }
                  else
                  {
                    if ( (v39 & 0x7FFFFFFF) != 4 )
                      continue;
                    v29 = *(float *)(v15 + 4 * v16) + v32;
                    v19 = dd;
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                      dd,
                      v38,
                      v29,
                      *(float *)(v15 + 4 * v16 + 4) - v28,
                      *(float *)(v15 + 4 * v16 + 8));
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v19->_vptr$duDebugDraw + 6))(
                      v19,
                      v38,
                      v29,
                      *(float *)(v15 + 4 * v16 + 4) + v28,
                      *(float *)(v15 + 4 * v16 + 8));
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v19->_vptr$duDebugDraw + 6))(
                      v19,
                      v38,
                      v29,
                      *(float *)(v15 + 4 * v16 + 4) + v28,
                      *(float *)(v15 + 4 * v16 + 8));
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v19->_vptr$duDebugDraw + 6))(
                      v19,
                      v38,
                      v29,
                      *(float *)(v15 + 4 * v18 + 4) + v28,
                      *(float *)(v15 + 4 * v18 + 8));
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v19->_vptr$duDebugDraw + 6))(
                      v19,
                      v38,
                      v29,
                      *(float *)(v15 + 4 * v18 + 4) + v28,
                      *(float *)(v15 + 4 * v18 + 8));
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v19->_vptr$duDebugDraw + 6))(
                      v19,
                      v38,
                      v29,
                      *(float *)(v15 + 4 * v18 + 4) - v28,
                      *(float *)(v15 + 4 * v18 + 8));
                    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v19->_vptr$duDebugDraw + 6))(
                      v19,
                      v38,
                      v29,
                      *(float *)(v15 + 4 * v18 + 4) - v28,
                      *(float *)(v15 + 4 * v18 + 8));
                    *(_QWORD *)&v21 = *(unsigned int *)(v15 + 4 * v16 + 4);
                    *(_QWORD *)&v20 = *(unsigned int *)(v15 + 4 * v16 + 8);
                    *(float *)&v21 = *(float *)&v21 - v28;
                    v22 = dd->_vptr$duDebugDraw;
                    v23 = dd;
                    *(_QWORD *)&v24 = LODWORD(v29);
                    v25 = v38;
                    v8 = v37;
                  }
                  ((void (__fastcall *)(duDebugDraw *, __int64, double, double, double))v22[6])(v23, v25, v24, v21, v20);
                  v12 = v40;
                  v11 = v41;
                  v10 = v42;
                  v7 = v33;
                  v4 = p_next;
                }
                else
                {
                  ++v13;
                }
              }
              while ( v13 != v12 );
              v5 = *v4;
              v9 = v46;
LABEL_28:
              ++v9;
            }
            while ( v9 < *(int *)(v5 + 24) );
LABEL_29:
            v6 = v36 + 1;
          }
          while ( v36 != 7 );
          (*((void (__fastcall **)(duDebugDraw *, double))dd->_vptr$duDebugDraw + 9))(dd, COERCE_DOUBLE(3173242634LL));
          i = v43;
          next = v45;
LABEL_31:
          ++next;
        }
        while ( next != v44 );
      }
    }
  }
}


// Address: 0x1ed5020 | Name: _Z32duDebugDrawNavMeshPolysWithFlagsP11duDebugDrawRK9dtNavMeshtj
void __fastcall duDebugDrawNavMeshPolysWithFlags(
        duDebugDraw *dd,
        const dtNavMesh *mesh,
        const unsigned __int16 polyFlags,
        const unsigned int col)
{
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  const dtMeshTile_0 **v6; // r14
  const dtMeshTile_0 *v7; // rbx
  dtMeshHeader *header; // rax
  __int64 v9; // r15
  __int64 v10; // r12
  _QWORD *p_next; // [rsp+18h] [rbp-50h]
  const dtMeshTile_0 **i; // [rsp+20h] [rbp-48h]
  dtTilePolyRef ref; // [rsp+28h] [rbp-40h] BYREF

  if ( dd )
  {
    if ( mesh->m_tileMap.table_.size_ )
    {
      next = mesh->m_tileMap.table_.buckets_[mesh->m_tileMap.table_.bucket_count_].next_;
      if ( next )
      {
        do
        {
          v6 = (const dtMeshTile_0 **)next[3].next_;
          p_next = &next->next_;
          for ( i = (const dtMeshTile_0 **)next[4].next_; v6 != i; ++v6 )
          {
            v7 = *v6;
            if ( *v6 )
            {
              header = v7->header;
              if ( v7->header->polyCount > 0 )
              {
                v9 = 32;
                v10 = 0;
                do
                {
                  if ( (polyFlags & *(_WORD *)((_BYTE *)&v7->polys->firstLink.ptr + v9)) != 0 )
                  {
                    dtTilePolyRef::dtTilePolyRef(&ref, v7, v10);
                    duDebugDrawNavMeshPoly(dd, mesh, ref, col);
                    header = v7->header;
                  }
                  ++v10;
                  v9 += 40;
                }
                while ( v10 < header->polyCount );
              }
            }
          }
          next = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
        }
        while ( *p_next );
      }
    }
  }
}


// Address: 0x1ed5140 | Name: _Z22duDebugDrawNavMeshPolyP11duDebugDrawRK9dtNavMesh13dtTilePolyRefj
void __fastcall duDebugDrawNavMeshPoly(
        duDebugDraw *dd,
        const dtNavMesh *mesh,
        dtTilePolyRef ref,
        const unsigned int col)
{
  unsigned int v5; // r14d
  int v6; // ebx
  dtOffMeshConnection *offMeshCons; // rbp
  int v8; // ebx
  float v9; // xmm7_4
  dtPolyDetail *detailMeshes; // rbp
  unsigned __int8 *p_triCount; // r15
  unsigned int v12; // ebp
  unsigned __int8 *detailTris; // r13
  __int64 v14; // rbx
  __int64 v15; // rcx
  int vertCount; // edx
  float *v17; // rsi
  int v18; // ecx
  int v19; // esi
  float *v20; // rsi
  int v21; // ecx
  int v22; // esi
  float *v23; // rsi
  dtPoly *v24; // [rsp+8h] [rbp-50h] BYREF
  dtMeshTile_0 *v25; // [rsp+10h] [rbp-48h] BYREF
  dtTilePolyRef refa; // [rsp+18h] [rbp-40h] BYREF

  refa = ref;
  if ( dd )
  {
    v25 = 0;
    v24 = 0;
    if ( (dtNavMesh::getTileAndPolyByRef(mesh, &refa, (const dtMeshTile_0 **)&v25, (const dtPoly **)&v24) & 0x80000000) == 0 )
    {
      (*((void (__fastcall **)(duDebugDraw *, _QWORD))dd->_vptr$duDebugDraw + 2))(dd, 0);
      v5 = col & 0xFFFFFF | 0x40000000;
      v6 = -858993459 * (((char *)v24 - (char *)v25->polys) >> 3);
      if ( (v24->areaAndtype & 0xC0) == 0x40 )
      {
        offMeshCons = v25->offMeshCons;
        v8 = v6 - v25->header->offMeshBase;
        (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0);
        v9 = 0.0;
        if ( (offMeshCons[v8].flags & 1) != 0 )
          v9 = 0.60000002;
        duAppendArc(
          dd,
          offMeshCons[v8].pos[0],
          offMeshCons[v8].pos[1],
          offMeshCons[v8].pos[2],
          offMeshCons[v8].pos[3],
          offMeshCons[v8].pos[4],
          offMeshCons[v8].pos[5],
          0.25,
          v9,
          v5,
          0.60000002);
      }
      else
      {
        detailMeshes = v25->detailMeshes;
        (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 2, 1.0);
        if ( detailMeshes[v6].triCount )
        {
          p_triCount = &detailMeshes[v6].triCount;
          v12 = 0;
          do
          {
            detailTris = v25->detailTris;
            v14 = 4 * (v12 + *(_DWORD *)(p_triCount - 5));
            v15 = detailTris[v14];
            vertCount = v24->vertCount;
            if ( (unsigned __int8)v15 >= (unsigned __int8)vertCount )
              v17 = &v25->detailVerts[(unsigned int)(3 * (*(_DWORD *)(p_triCount - 9) + v15 - vertCount))];
            else
              v17 = &v25->verts[3 * v24->verts[v15]];
            (*((void (__fastcall **)(duDebugDraw *, float *, _QWORD))dd->_vptr$duDebugDraw + 5))(dd, v17, v5);
            v18 = detailTris[v14 + 1];
            v19 = v24->vertCount;
            if ( (unsigned __int8)v18 >= (unsigned __int8)v19 )
              v20 = &v25->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v18 - v19)];
            else
              v20 = &v25->verts[3 * v24->verts[detailTris[v14 + 1]]];
            (*((void (__fastcall **)(duDebugDraw *, float *, _QWORD))dd->_vptr$duDebugDraw + 5))(dd, v20, v5);
            v21 = detailTris[v14 + 2];
            v22 = v24->vertCount;
            if ( (unsigned __int8)v21 >= (unsigned __int8)v22 )
              v23 = &v25->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v21 - v22)];
            else
              v23 = &v25->verts[3 * v24->verts[detailTris[v14 + 2]]];
            (*((void (__fastcall **)(duDebugDraw *, float *, _QWORD))dd->_vptr$duDebugDraw + 5))(dd, v23, v5);
            ++v12;
          }
          while ( v12 < *p_triCount );
        }
      }
      (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
      (*((void (__fastcall **)(duDebugDraw *, __int64))dd->_vptr$duDebugDraw + 2))(dd, 1);
    }
  }
}


// Address: 0x1ed53e0 | Name: _Z30duDebugDrawTileCacheLayerAreasP11duDebugDrawRK16dtTileCacheLayerff
void __fastcall duDebugDrawTileCacheLayerAreas(
        duDebugDraw *dd,
        const dtTileCacheLayer *layer,
        float a3,
        float cs_0,
        const float ch_0)
{
  dtTileCacheLayerHeader *header; // rbp
  __int64 width; // rbx
  __int64 height; // r12
  unsigned int v9; // eax
  float v10; // xmm4_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm6_4
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm4_4
  unsigned int v17; // ebp
  const dtTileCacheLayer *v18; // rcx
  int v19; // r8d
  int v20; // r9d
  unsigned int v21; // edx
  unsigned int v22; // edi
  unsigned int v23; // ebp
  __int64 v24; // rbp
  __int64 i; // r13
  int v26; // r14d
  const dtTileCacheLayer *v27; // r12
  int v28; // edi
  unsigned int v29; // ebx
  unsigned int v30; // eax
  const dtTileCacheLayer *v31; // rbx
  float v33; // [rsp+8h] [rbp-90h]
  float v34; // [rsp+8h] [rbp-90h]
  float v35; // [rsp+Ch] [rbp-8Ch]
  float v37; // [rsp+14h] [rbp-84h]
  __int64 v38; // [rsp+18h] [rbp-80h]
  int v39; // [rsp+24h] [rbp-74h]
  unsigned int v40; // [rsp+28h] [rbp-70h]
  unsigned int v41; // [rsp+2Ch] [rbp-6Ch]
  __int64 v42; // [rsp+38h] [rbp-60h]
  int v43; // [rsp+40h] [rbp-58h]
  int v44; // [rsp+48h] [rbp-50h]
  int v45; // [rsp+50h] [rbp-48h]
  __int64 v46; // [rsp+58h] [rbp-40h]
  float *p_magic; // [rsp+60h] [rbp-38h]

  header = layer->header;
  width = layer->header->width;
  height = layer->header->height;
  v9 = duIntToCol(layer->header->tlayer + 1, 255);
  v10 = header->bmin[0];
  v11 = header->bmin[1];
  v12 = (float)((float)layer->header->minx * a3) + v10;
  v13 = header->bmin[2];
  v14 = (float)((float)layer->header->miny * a3) + v13;
  v15 = (float)((float)(layer->header->maxx + 1) * a3) + v10;
  p_magic = (float *)&header->magic;
  v16 = header->bmax[1];
  v17 = v9;
  duDebugDrawBoxWire(
    dd,
    v12,
    v11,
    v14,
    v15,
    v16,
    (float)((float)(layer->header->maxy + 1) * a3) + v13,
    COERCE_DOUBLE(0x40000000),
    (v9 & 0xFFFFFF) + 0x80000000,
    a3);
  (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 3, 1.0);
  v18 = layer;
  v42 = height;
  if ( height )
  {
    v19 = BYTE2(v17);
    v39 = 223 * (unsigned __int8)v17;
    v20 = BYTE1(v17);
    v21 = (7336031 * (unsigned int)(unsigned __int8)v17) >> 23;
    v45 = 223 * BYTE1(v17);
    v44 = 223 * BYTE2(v17);
    v22 = ((32897 * (unsigned int)(unsigned __int16)(223 * BYTE2(v17) + 8160)) >> 7) & 0x1FF0000;
    v43 = 223 * HIBYTE(v17);
    v23 = (65794 * (unsigned __int16)(223 * HIBYTE(v17) + 2048)) & 0xFF000000;
    v41 = v22 | ((32897 * (unsigned int)(unsigned __int16)(v45 + 6144)) >> 15) & 0x1FF00 | (v21 + v23);
    v40 = v23 | ((unsigned int)(7336031 * v19) >> 7) & 0xFF0000 | v21 | ((unsigned int)(7336031 * v20) >> 15) & 0xFF00;
    v24 = 0;
    v38 = 0;
    v46 = width;
    do
    {
      if ( (_BYTE)width )
      {
        for ( i = 0; i != width; ++i )
        {
          v26 = v18->heights[v24 + i];
          if ( v26 != 255 )
          {
            v27 = v18;
            v28 = v18->areas[v24 + i];
            v29 = v41;
            if ( v28 != 63 )
            {
              v29 = v40;
              if ( (_BYTE)v28 )
              {
                v30 = duIntToCol(v28, 255);
                v29 = ((((2155905153u * (unsigned __int64)(v44 + ((v30 >> 11) & 0x1FE0))) >> 32) & 0xFFFFFF80) << 9)
                    | ((((2155905153u * (unsigned __int64)(v43 + ((v30 >> 19) & 0xFFFFFFE0))) >> 32) & 0xFFFFFF80) << 17)
                    | ((v39 + ((32 * (_WORD)v30) & 0x1FE0u)) / 0xFF)
                    | (2 * (((2155905153u * (unsigned __int64)(v45 + ((v30 >> 3) & 0x1FE0))) >> 32) & 0xFFFFFF80));
              }
            }
            v33 = (float)((float)(int)i * a3) + p_magic[5];
            v35 = (float)((float)(v26 + 1) * cs_0) + p_magic[6];
            v37 = p_magic[7] + (float)((float)(int)v38 * a3);
            (*((void (__fastcall **)(duDebugDraw *, _QWORD))dd->_vptr$duDebugDraw + 6))(dd, v29);
            (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float))dd->_vptr$duDebugDraw + 6))(dd, v29, v33, v35);
            v34 = v33 + a3;
            (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              v29,
              v34,
              v35,
              v37 + a3);
            v14 = v37;
            (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              v29,
              v34,
              v35,
              v37);
            v18 = v27;
            width = v46;
          }
        }
      }
      v24 += width;
      ++v38;
    }
    while ( v38 != v42 );
  }
  v31 = v18;
  (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
  debugDrawTileCachePortals(dd, v31, cs_0, v14);
}


// Address: 0x1ed57c0 | Name: _ZL25debugDrawTileCachePortalsP11duDebugDrawRK16dtTileCacheLayerff
void __fastcall debugDrawTileCachePortals(
        duDebugDraw *dd,
        const dtTileCacheLayer *layer,
        float a3,
        float cs_0,
        float ch_0)
{
  dtTileCacheLayerHeader *header; // r12
  __int64 height; // rbx
  __int64 i; // r13
  int v8; // eax
  _DWORD *v9; // rbp
  __int64 j; // rbx
  float v11; // xmm5_4
  float v12; // xmm3_4
  double v13; // xmm2_8
  __int64 v14; // [rsp+8h] [rbp-70h]
  __int64 width; // [rsp+10h] [rbp-68h]
  float v16; // [rsp+20h] [rbp-58h]
  float v17; // [rsp+28h] [rbp-50h]
  float v18; // [rsp+2Ch] [rbp-4Ch]
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]

  header = layer->header;
  width = layer->header->width;
  height = layer->header->height;
  (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 4))(
    dd,
    1,
    2.0,
    cs_0,
    ch_0);
  v19 = height;
  if ( height )
  {
    v14 = 0;
    do
    {
      if ( (_BYTE)width )
      {
        v20 = width * v14;
        for ( i = 0; i != width; ++i )
        {
          v8 = layer->heights[v20 + i];
          if ( v8 != 255 )
          {
            v16 = (float)(v8 + 2) * cs_0;
            v9 = &unk_5872FC;
            for ( j = 0; j != 4; ++j )
            {
              if ( (layer->cons[v20 + i] & (16 << j)) != 0 )
              {
                v11 = header->bmin[0];
                v12 = header->bmin[2];
                *(_QWORD *)&v13 = LODWORD(header->bmin[1]);
                *(float *)&v13 = *(float *)&v13 + v16;
                v18 = (float)((float)(i + *(v9 - 1)) * a3) + v11;
                v17 = (float)((float)(v14 + *v9) * a3) + v12;
                (*((void (__fastcall **)(duDebugDraw *, __int64, float, double, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  0xFFFFFFFFLL,
                  (float)((float)(i + *(v9 - 3)) * a3) + v11,
                  v13,
                  (float)((float)(v14 + *(v9 - 2)) * a3) + v12);
                (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
                  dd,
                  0xFFFFFFFFLL,
                  v18,
                  *(float *)&v13,
                  v17);
              }
              v9 += 4;
            }
          }
        }
      }
      ++v14;
    }
    while ( v14 != v19 );
  }
  (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
}


// Address: 0x1ed59d0 | Name: _Z32duDebugDrawTileCacheLayerRegionsP11duDebugDrawRK16dtTileCacheLayerff
void __fastcall duDebugDrawTileCacheLayerRegions(
        duDebugDraw *dd,
        const dtTileCacheLayer *layer,
        float a3,
        float cs_0,
        const float ch_0)
{
  const dtTileCacheLayer *v5; // rbx
  dtTileCacheLayerHeader *header; // r14
  __int64 width; // rbp
  __int64 height; // r12
  unsigned int v9; // eax
  float v10; // xmm4_4
  float v11; // xmm1_4
  float v12; // xmm0_4
  float v13; // xmm6_4
  float v14; // xmm2_4
  float v15; // xmm3_4
  float v16; // xmm4_4
  unsigned int v17; // r14d
  __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r14
  int v22; // r13d
  unsigned int v23; // eax
  const dtTileCacheLayer *v24; // r12
  unsigned int v25; // ebx
  float v27; // [rsp+10h] [rbp-78h]
  float v28; // [rsp+10h] [rbp-78h]
  float v29; // [rsp+14h] [rbp-74h]
  float v31; // [rsp+1Ch] [rbp-6Ch]
  __int64 v32; // [rsp+20h] [rbp-68h]
  int v33; // [rsp+28h] [rbp-60h]
  int v34; // [rsp+2Ch] [rbp-5Ch]
  int v35; // [rsp+30h] [rbp-58h]
  int v36; // [rsp+34h] [rbp-54h]
  __int64 v37; // [rsp+40h] [rbp-48h]
  float *p_magic; // [rsp+48h] [rbp-40h]
  __int64 v39; // [rsp+50h] [rbp-38h]

  v5 = layer;
  header = layer->header;
  width = layer->header->width;
  height = layer->header->height;
  v9 = duIntToCol(layer->header->tlayer + 1, 255);
  v10 = header->bmin[0];
  v11 = header->bmin[1];
  v12 = (float)((float)layer->header->minx * a3) + v10;
  v13 = header->bmin[2];
  v14 = (float)((float)layer->header->miny * a3) + v13;
  v15 = (float)((float)(layer->header->maxx + 1) * a3) + v10;
  p_magic = (float *)&header->magic;
  v16 = header->bmax[1];
  v17 = v9;
  duDebugDrawBoxWire(
    dd,
    v12,
    v11,
    v14,
    v15,
    v16,
    (float)((float)(layer->header->maxy + 1) * a3) + v13,
    COERCE_DOUBLE(0x40000000),
    (v9 & 0xFFFFFF) + 0x80000000,
    a3);
  v18 = 3;
  (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 3, 1.0);
  v37 = height;
  if ( height )
  {
    v18 = 63 * (unsigned int)(unsigned __int8)v17;
    v36 = 63 * (unsigned __int8)v17;
    v35 = 63 * BYTE1(v17);
    v34 = 63 * BYTE2(v17);
    v33 = 63 * HIBYTE(v17);
    v20 = 0;
    v32 = 0;
    do
    {
      if ( (_BYTE)width )
      {
        v21 = 0;
        v39 = v20;
        do
        {
          v22 = v5->heights[v20 + v21];
          if ( v22 != 255 )
          {
            v23 = duIntToCol(v5->regs[v20 + v21], 255);
            v24 = v5;
            v27 = (float)((float)(int)v21 * a3) + p_magic[5];
            v29 = (float)((float)(v22 + 1) * cs_0) + p_magic[6];
            v25 = ((((2155905153u * (unsigned __int64)(v34 + 192 * (unsigned int)BYTE2(v23))) >> 32) & 0xFFFFFF80) << 9)
                | (2 * (((2155905153u * (unsigned __int64)(v35 + 192 * (unsigned int)BYTE1(v23))) >> 32) & 0xFFFFFF80))
                | ((v36 + 192 * (unsigned int)(unsigned __int8)v23) / 0xFF)
                | ((((2155905153u * (unsigned __int64)(v33 + 192 * HIBYTE(v23))) >> 32) & 0xFFFFFF80) << 17);
            v31 = p_magic[7] + (float)((float)(int)v32 * a3);
            (*((void (__fastcall **)(duDebugDraw *, _QWORD))dd->_vptr$duDebugDraw + 6))(dd, v25);
            (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float))dd->_vptr$duDebugDraw + 6))(dd, v25, v27, v29);
            v28 = v27 + a3;
            (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              v25,
              v28,
              v29,
              v31 + a3);
            v14 = v31;
            v18 = v25;
            v5 = v24;
            (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              v18,
              v28,
              v29,
              v31);
            v20 = v39;
          }
          ++v21;
        }
        while ( width != v21 );
      }
      v20 += width;
      v19 = ++v32;
    }
    while ( v32 != v37 );
  }
  (*((void (__fastcall **)(duDebugDraw *, __int64, __int64, __int64))dd->_vptr$duDebugDraw + 9))(dd, v18, v19, v20);
  debugDrawTileCachePortals(dd, v5, a3, cs_0, v14);
}


// Address: 0x1ed5d20 | Name: _Z28duDebugDrawTileCacheContoursP11duDebugDrawRK21dtTileCacheContourSetPKfff
void __fastcall duDebugDrawTileCacheContours(
        duDebugDraw *dd,
        const dtTileCacheContourSet_0 *lcset,
        const float *orig,
        const float cs_0,
        const float ch_0)
{
  const dtTileCacheContourSet_0 *v6; // r15
  duDebugDraw *v7; // r14
  __int64 v8; // rbp
  dtTileCacheContour *conts; // r15
  __int64 nverts; // rcx
  dtTileCacheContour *v11; // r12
  int v12; // r15d
  int v13; // r13d
  __int64 v14; // rbp
  int v15; // edx
  unsigned __int8 *verts; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  float v19; // xmm9_4
  float v20; // xmm8_4
  float v21; // xmm10_4
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm7_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  unsigned __int8 v27; // al
  unsigned int v28; // esi
  float v29; // xmm0_4
  double v30; // xmm2_8
  __int64 v31; // rax
  int nconts; // eax
  __int64 v33; // rbp
  dtTileCacheContour *v34; // rcx
  int v35; // r14d
  __int64 v36; // r12
  unsigned __int8 *v37; // r13
  __int64 v38; // r15
  unsigned int v39; // eax
  __int64 v40; // rsi
  unsigned int v42; // [rsp+18h] [rbp-80h]
  dtTileCacheContour *v43; // [rsp+18h] [rbp-80h]
  float v44; // [rsp+28h] [rbp-70h]
  float v45; // [rsp+2Ch] [rbp-6Ch]
  float z1; // [rsp+30h] [rbp-68h]
  float y1; // [rsp+34h] [rbp-64h]
  __int64 v49; // [rsp+50h] [rbp-48h]

  if ( dd )
  {
    v6 = lcset;
    v7 = dd;
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 1, 2.0);
    if ( lcset->nconts > 0 )
    {
      v8 = 0;
      do
      {
        conts = v6->conts;
        v42 = duIntToCol(v8, 255);
        v49 = v8;
        LODWORD(nverts) = conts[v8].nverts;
        if ( (int)nverts > 0 )
        {
          v11 = &conts[v8];
          v12 = (v8 & 1) + 1;
          v13 = 0;
          v14 = 0;
          do
          {
            v15 = (int)++v14 % (int)nverts;
            verts = v11->verts;
            v17 = v13 & 0xFFFFFFFC;
            v18 = (unsigned int)(4 * v15);
            v19 = orig[1];
            v20 = (float)((float)verts[v17] * cs_0) + *orig;
            v21 = (float)((float)(v12 + verts[v17 + 1]) * ch_0) + v19;
            v22 = orig[2];
            v23 = (float)((float)verts[v18] * cs_0) + *orig;
            v24 = (float)((float)verts[v17 + 2] * cs_0) + v22;
            v25 = (float)((float)(v12 + verts[v18 + 1]) * ch_0) + v19;
            v26 = (float)((float)verts[v18 + 2] * cs_0) + v22;
            v27 = verts[v17 + 3];
            v28 = v42;
            if ( (v27 & 0xF) != 0xF )
            {
              v29 = (float)(v20 + v23) * 0.5;
              HIDWORD(v30) = 0;
              *(float *)&v30 = (float)(v21 + v25) * 0.5;
              v31 = (2 * v27) & 0x1E;
              v45 = (float)((float)(2 * dword_4E6680[v31]) * cs_0) + v29;
              v44 = (float)((float)(2 * dword_4E6680[(unsigned __int8)v31 | 1]) * cs_0)
                  + (float)((float)(v24 + v26) * 0.5);
              y1 = v25;
              z1 = v26;
              (*((void (__fastcall **)(duDebugDraw *, __int64, float, double))dd->_vptr$duDebugDraw + 6))(
                dd,
                4278190335LL,
                v29,
                v30);
              (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
                dd,
                4278190335LL,
                v45,
                *(float *)&v30,
                v44);
              v26 = z1;
              v25 = y1;
              v28 = -2130706433;
            }
            duAppendArrow(dd, v20, v21, v24, v23, v25, v26, 0.0, 0.5 * cs_0, v28);
            nverts = v11->nverts;
            v13 += 4;
          }
          while ( v14 < nverts );
        }
        v8 = v49 + 1;
        v6 = lcset;
      }
      while ( v49 + 1 < lcset->nconts );
    }
    (*((void (__fastcall **)(duDebugDraw *))dd->_vptr$duDebugDraw + 9))(dd);
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))dd->_vptr$duDebugDraw + 4))(dd, 0, 4.0);
    nconts = v6->nconts;
    if ( v6->nconts > 0 )
    {
      v33 = 0;
      do
      {
        v34 = v6->conts;
        if ( v34[v33].nverts > 0 )
        {
          v43 = &v34[v33];
          v35 = 0;
          v36 = 0;
          do
          {
            v37 = v43->verts;
            v38 = v35 & 0xFFFFFFFC;
            v39 = duIntToCol(v33, 255);
            v40 = (v39 & 0xFF000000) + ((v39 >> 1) & 0x7F7F7F);
            if ( (v37[v38 + 3] & 0x80u) != 0 )
              v40 = 4278190335LL;
            (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))dd->_vptr$duDebugDraw + 6))(
              dd,
              v40,
              (float)((float)v37[v38] * cs_0) + *orig,
              (float)((float)(int)((v33 & 1) + 1 + v37[v38 + 1]) * ch_0) + orig[1],
              (float)((float)v37[v38 + 2] * cs_0) + orig[2]);
            ++v36;
            v35 += 4;
          }
          while ( v36 < v43->nverts );
          v6 = lcset;
          nconts = lcset->nconts;
          v7 = dd;
        }
        ++v33;
      }
      while ( v33 < nconts );
    }
    (*((void (__fastcall **)(duDebugDraw *))v7->_vptr$duDebugDraw + 9))(v7);
  }
}


// Address: 0x1ed6160 | Name: _Z28duDebugDrawTileCachePolyMeshP11duDebugDrawRK19dtTileCachePolyMeshPKfff
void __fastcall duDebugDrawTileCachePolyMesh(
        duDebugDraw *dd,
        const dtTileCachePolyMesh *lmesh,
        const float *orig,
        const float cs_0,
        double ch_0)
{
  const dtTileCachePolyMesh *v6; // r12
  duDebugDraw *v7; // r14
  __int64 nvp; // rbp
  int v9; // edx
  __int64 v10; // rsi
  int v11; // edi
  unsigned int v12; // eax
  unsigned __int16 *v13; // r14
  __int64 v14; // r13
  __int64 v15; // r15
  unsigned __int16 *verts; // rcx
  duDebugDraw *v17; // rbp
  unsigned __int16 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rsi
  unsigned __int16 *v22; // rdx
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r12
  bool v27; // zf
  int v28; // ecx
  __int64 v29; // rbp
  unsigned __int16 *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rsi
  unsigned __int16 *v34; // rdx
  __int64 v35; // rdi
  __int64 v36; // rbp
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int16 v39; // ax
  __int64 v40; // r13
  int v41; // ecx
  __int64 v42; // rsi
  __int64 v43; // rax
  int v44; // r15d
  unsigned int v45; // ebp
  unsigned __int16 *v46; // rcx
  double v47; // xmm3_8
  float v48; // xmm0_4
  unsigned __int16 *v49; // rax
  unsigned __int16 *v50; // rax
  double v51; // xmm0_8
  double v52; // xmm2_8
  double v53; // xmm3_8
  __int64 v54; // r15
  __int64 v55; // rbp
  unsigned __int16 *v56; // rax
  float v58; // [rsp+Ch] [rbp-9Ch]
  unsigned int v59; // [rsp+10h] [rbp-98h]
  __int64 v60; // [rsp+10h] [rbp-98h]
  __int64 v61; // [rsp+10h] [rbp-98h]
  int v63; // [rsp+18h] [rbp-90h]
  __int64 v64; // [rsp+18h] [rbp-90h]
  int v65; // [rsp+20h] [rbp-88h]
  __int64 v66; // [rsp+20h] [rbp-88h]
  __int64 v67; // [rsp+28h] [rbp-80h]
  int v68; // [rsp+28h] [rbp-80h]
  __int64 v69; // [rsp+30h] [rbp-78h]
  int v70; // [rsp+30h] [rbp-78h]
  float v71; // [rsp+30h] [rbp-78h]
  unsigned __int16 *polys; // [rsp+38h] [rbp-70h]
  unsigned __int16 *v73; // [rsp+38h] [rbp-70h]
  unsigned __int16 *v74; // [rsp+38h] [rbp-70h]
  __int64 v75; // [rsp+40h] [rbp-68h]
  __int64 v76; // [rsp+40h] [rbp-68h]
  int v77; // [rsp+40h] [rbp-68h]
  __int64 v78; // [rsp+48h] [rbp-60h]
  int v80; // [rsp+58h] [rbp-50h]
  int v81; // [rsp+64h] [rbp-44h]
  float v82; // [rsp+68h] [rbp-40h]

  if ( dd )
  {
    v6 = lmesh;
    v7 = dd;
    v58 = *(float *)&ch_0;
    nvp = lmesh->nvp;
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))dd->_vptr$duDebugDraw + 4))(dd, 2, 1.0);
    v78 = nvp;
    if ( lmesh->npolys > 0 )
    {
      v9 = nvp;
      v65 = 2 * nvp;
      v80 = 0;
      v10 = 0;
      do
      {
        polys = v6->polys;
        v11 = v6->areas[v10];
        v67 = v10;
        if ( v11 == 63 )
        {
          v59 = 1090502656;
          if ( v9 >= 3 )
            goto LABEL_11;
        }
        else if ( (_BYTE)v11 )
        {
          v12 = duIntToCol(v11, 255);
          v9 = v78;
          v59 = v12;
          if ( (int)v78 >= 3 )
          {
LABEL_11:
            v13 = &polys[v80];
            v14 = 2;
            do
            {
              v15 = v13[v14];
              if ( v15 == 0xFFFF )
                break;
              verts = v6->verts;
              v75 = v13[v14 - 1];
              v17 = dd;
              v69 = (int)v10 * v65;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))dd->_vptr$duDebugDraw + 6))(
                dd,
                v59,
                (float)((float)verts[3 * polys[v69]] * cs_0) + *orig,
                (float)((float)(verts[3 * polys[v69] + 1] + 1) * v58) + orig[1],
                (float)((float)verts[3 * polys[v69] + 2] * cs_0) + orig[2]);
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v17->_vptr$duDebugDraw + 6))(
                v17,
                v59,
                (float)((float)lmesh->verts[3 * v75] * cs_0) + *orig,
                (float)((float)(lmesh->verts[3 * v75 + 1] + 1) * v58) + orig[1],
                (float)((float)lmesh->verts[3 * v75 + 2] * cs_0) + orig[2]);
              v18 = lmesh->verts;
              HIDWORD(ch_0) = 0;
              *(float *)&ch_0 = (float)((float)(v18[3 * v15 + 1] + 1) * v58) + orig[1];
              v6 = lmesh;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v17->_vptr$duDebugDraw + 6))(
                v17,
                v59,
                (float)((float)v18[3 * v15] * cs_0) + *orig,
                *(float *)&ch_0,
                (float)((float)v18[3 * v15 + 2] * cs_0) + orig[2]);
              v13 = &polys[v80];
              v9 = v78;
              ++v14;
            }
            while ( v14 < v78 );
          }
        }
        else
        {
          v59 = 0x40000000;
          if ( v9 >= 3 )
            goto LABEL_11;
        }
        ++v10;
        v80 += v65;
        v7 = dd;
      }
      while ( v67 + 1 < v6->npolys );
    }
    (*((void (__fastcall **)(duDebugDraw *))v7->_vptr$duDebugDraw + 9))(v7);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))v7->_vptr$duDebugDraw + 4))(v7, 1, 1.5);
    v21 = v78;
    if ( v6->npolys > 0 )
    {
      v70 = 2 * v78;
      v63 = 0;
      v60 = 0;
      do
      {
        if ( (int)v21 > 0 )
        {
          v22 = lmesh->polys;
          v73 = &v22[(int)v60 * v70];
          v23 = (__int64)&v22[v63 + 1];
          v76 = (__int64)&v22[v21 + v63];
          v24 = 0;
          do
          {
            v25 = *(unsigned __int16 *)(v23 + 2 * v24 - 2);
            if ( v25 == 0xFFFF )
              break;
            v26 = v24 + 1;
            if ( *(__int16 *)(v76 + 2 * v24) >= 0 )
            {
              if ( v26 >= v21 )
              {
                v28 = 0;
              }
              else
              {
                v27 = *(unsigned __int16 *)(v23 + 2 * v24) == 0xFFFF;
                v28 = v24 + 1;
                if ( v27 )
                  v28 = 0;
              }
              v29 = v73[v28];
              (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))v7->_vptr$duDebugDraw + 6))(
                v7,
                541077504,
                (float)((float)lmesh->verts[3 * v25] * cs_0) + *orig,
                (float)((float)((float)(lmesh->verts[3 * v25 + 1] + 1) * v58) + orig[1]) + 0.1,
                (float)((float)lmesh->verts[3 * v25 + 2] * cs_0) + orig[2]);
              v30 = lmesh->verts;
              HIDWORD(ch_0) = 0;
              *(float *)&ch_0 = (float)((float)((float)(v30[3 * v29 + 1] + 1) * v58) + orig[1]) + 0.1;
              (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))v7->_vptr$duDebugDraw + 6))(
                v7,
                541077504,
                (float)((float)v30[3 * v29] * cs_0) + *orig,
                *(float *)&ch_0,
                (float)((float)v30[3 * v29 + 2] * cs_0) + orig[2]);
              v21 = v78;
            }
            v24 = v26;
          }
          while ( v26 < v21 );
        }
        v19 = v60 + 1;
        v6 = lmesh;
        v63 += v70;
        v20 = v19;
        ++v60;
      }
      while ( v19 < lmesh->npolys );
    }
    (*((void (__fastcall **)(duDebugDraw *, __int64, __int64, __int64))v7->_vptr$duDebugDraw + 9))(v7, v21, v19, v20);
    (*((void (__fastcall **)(duDebugDraw *, __int64, float))v7->_vptr$duDebugDraw + 4))(v7, 1, 2.5);
    v33 = v78;
    if ( v6->npolys > 0 )
    {
      v81 = 2 * v78;
      v68 = 0;
      v66 = 0;
      do
      {
        if ( (int)v33 > 0 )
        {
          v34 = v6->polys;
          v74 = &v34[(int)v66 * v81];
          v35 = (__int64)&v34[v68 + 1];
          v36 = (__int64)&v34[v33 + v68];
          v37 = 0;
          v64 = v35;
          v61 = v36;
          do
          {
            v38 = *(unsigned __int16 *)(v35 + 2 * v37 - 2);
            if ( (_DWORD)v38 == 0xFFFF )
              break;
            v39 = *(_WORD *)(v36 + 2 * v37);
            v40 = v37 + 1;
            if ( v39 < 0 )
            {
              if ( v40 >= v33 )
              {
                v41 = 0;
              }
              else
              {
                v27 = *(unsigned __int16 *)(v35 + 2 * v37) == 0xFFFF;
                v41 = v37 + 1;
                if ( v27 )
                  v41 = 0;
              }
              v42 = v74[v41];
              v43 = v39 & 0xF;
              if ( (_DWORD)v43 == 15 )
              {
                v44 = 3 * v38;
                v77 = 3 * v42;
                v45 = -599773184;
              }
              else
              {
                v46 = v6->verts;
                v44 = 3 * v38;
                HIDWORD(v47) = 0;
                v77 = 3 * v42;
                v48 = (float)((float)((float)((float)v46[3 * v42] * cs_0) + *orig)
                            + (float)((float)((float)v46[3 * v38] * cs_0) + *orig))
                    * 0.5;
                *(float *)&v47 = (float)((float)((float)((float)(int)((v66 & 1) + 1 + v46[3 * v42 + 1]) * v58) + orig[1])
                                       + (float)((float)((float)(int)((v66 & 1) + 1 + v46[3 * v38 + 1]) * v58) + orig[1]))
                               * 0.5;
                v71 = (float)((float)(2 * dword_4E6680[2 * v43]) * cs_0) + v48;
                v82 = (float)((float)(2 * dword_4E6680[(2 * (_DWORD)v43) | 1]) * cs_0)
                    + (float)((float)((float)((float)((float)v46[3 * v42 + 2] * cs_0) + orig[2])
                                    + (float)((float)((float)v46[3 * v38 + 2] * cs_0) + orig[2]))
                            * 0.5);
                (*((void (__fastcall **)(duDebugDraw *, __int64, float, double))v7->_vptr$duDebugDraw + 6))(
                  v7,
                  4278190335LL,
                  v48,
                  v47);
                (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))v7->_vptr$duDebugDraw + 6))(
                  v7,
                  4278190335LL,
                  v71,
                  *(float *)&v47,
                  v82);
                v45 = -2130706433;
              }
              v6 = lmesh;
              v49 = lmesh->verts;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v7->_vptr$duDebugDraw + 6))(
                v7,
                v45,
                (float)((float)v49[v44] * cs_0) + *orig,
                (float)((float)((float)(v49[v44 + 1] + 1) * v58) + orig[1]) + 0.1,
                (float)((float)v49[v44 + 2] * cs_0) + orig[2]);
              v50 = lmesh->verts;
              HIDWORD(ch_0) = 0;
              *(float *)&ch_0 = (float)((float)((float)(v50[v77 + 1] + 1) * v58) + orig[1]) + 0.1;
              (*((void (__fastcall **)(duDebugDraw *, _QWORD, float, float, float))v7->_vptr$duDebugDraw + 6))(
                v7,
                v45,
                (float)((float)v50[v77] * cs_0) + *orig,
                *(float *)&ch_0,
                (float)((float)v50[v77 + 2] * cs_0) + orig[2]);
              v33 = v78;
              v35 = v64;
              v36 = v61;
            }
            v37 = v40;
          }
          while ( v40 < v33 );
        }
        v31 = v66 + 1;
        v68 += v81;
        v32 = v31;
        ++v66;
      }
      while ( v31 < v6->npolys );
    }
    (*((void (__fastcall **)(duDebugDraw *, __int64, __int64, __int64))v7->_vptr$duDebugDraw + 9))(v7, v33, v31, v32);
    *(_QWORD *)&v51 = 1077936128;
    (*((void (__fastcall **)(duDebugDraw *, _QWORD, float))v7->_vptr$duDebugDraw + 4))(v7, 0, 3.0);
    *(_QWORD *)&v52 = LODWORD(v58);
    *(_QWORD *)&v53 = LODWORD(cs_0);
    if ( v6->nverts > 0 )
    {
      v54 = 0;
      v55 = 0;
      do
      {
        v56 = v6->verts;
        HIDWORD(v51) = 0;
        *(float *)&v51 = (float)((float)v56[(unsigned int)v54] * *(float *)&v53) + *orig;
        HIDWORD(ch_0) = 0;
        *(float *)&ch_0 = (float)((float)((float)(v56[(unsigned int)v54 + 1] + 1) * *(float *)&v52) + orig[1]) + 0.1;
        (*((void (__fastcall **)(duDebugDraw *, __int64, float, float, float))v7->_vptr$duDebugDraw + 6))(
          v7,
          3690987520LL,
          *(float *)&v51,
          *(float *)&ch_0,
          (float)((float)v56[(unsigned int)v54 + 2] * *(float *)&v53) + orig[2]);
        *(_QWORD *)&v53 = LODWORD(cs_0);
        *(_QWORD *)&v52 = LODWORD(v58);
        ++v55;
        v54 += 3;
      }
      while ( v55 < v6->nverts );
    }
    (*((void (__fastcall **)(duDebugDraw *, double, double, double, double))v7->_vptr$duDebugDraw + 9))(
      v7,
      v51,
      ch_0,
      v52,
      v53);
  }
}


// Address: 0x1ed6ac0 | Name: _GLOBAL__sub_I_DetourDebugDraw.cpp
void __cdecl GLOBAL__sub_I_DetourDebugDraw_cpp()
{
  qword_2AB7248 = (__int64)boost::system::generic_category();
  qword_2AB7250 = (__int64)boost::system::generic_category();
  qword_2AB7258 = (__int64)boost::system::system_category();
}


