// Address: 0x1ed9d30 | Name: _ZN13dtTilePolyRefC2Ev
void __fastcall dtTilePolyRef::dtTilePolyRef(dtTilePolyRef *this)
{
  this->tile = 0;
  *((_DWORD *)this + 2) = 0;
}


// Address: 0x1ed9d40 | Name: _ZN13dtTilePolyRefC2EPK10dtMeshTilej
void __fastcall dtTilePolyRef::dtTilePolyRef(dtTilePolyRef *this, const dtMeshTile_0 *tile, unsigned int poly)
{
  unsigned int v3; // edx
  unsigned int v4; // eax

  this->tile = (dtMeshTile *)tile;
  v3 = poly & 0xFFFFF;
  *((_DWORD *)this + 2) = v3 | *((_DWORD *)this + 2) & 0xFFF00000;
  if ( tile )
    v4 = tile->salt << 20;
  else
    v4 = 0;
  *((_DWORD *)this + 2) = v3 | v4;
}


// Address: 0x1ed9d70 | Name: _ZNK13dtTilePolyRef11isSaltValidEv
bool __fastcall dtTilePolyRef::isSaltValid(const dtTilePolyRef *this)
{
  return this->tile && this->tile->salt == *((_DWORD *)this + 2) >> 20;
}


// Address: 0x1ed9d90 | Name: _ZNK13dtTilePolyRef7getTileEv
dtMeshTile_0 *__fastcall dtTilePolyRef::getTile(const dtTilePolyRef *this)
{
  dtMeshTile_0 *result; // rax

  if ( !this->tile )
    return 0;
  result = 0;
  if ( this->tile->salt == *((_DWORD *)this + 2) >> 20 )
    return this->tile;
  return result;
}


// Address: 0x1ed9db0 | Name: _ZNK13dtTilePolyRef13getPolyUnsafeEv
dtPoly *__fastcall dtTilePolyRef::getPolyUnsafe(const dtTilePolyRef *this)
{
  return &this->tile->polys[*((_DWORD *)this + 2) & 0xFFFFF];
}


// Address: 0x1ed9dd0 | Name: _ZNK10dtMeshTile3Key6HasherclERKS0_
size_t __fastcall dtMeshTile::Key::Hasher::operator()(const dtMeshTile::Key::Hasher *this, const dtMeshTile::Key *key)
{
  return (unsigned int)(-1918454973 * key->x - 669632447 * key->y);
}


// Address: 0x1ed9de0 | Name: _Z14dtAllocNavMeshv
dtNavMesh *__cdecl dtAllocNavMesh()
{
  dtNavMesh *v0; // rbx
  _OWORD *v1; // rax

  v0 = 0;
  v1 = dtAlloc(0xA8u, dtAllocHint::DT_ALLOC_PERM);
  if ( v1 )
  {
    v1[3] = 0;
    v1[2] = 0;
    v1[4] = xmmword_3E9020;
    v1[5] = 0x20u;
    *((_BYTE *)v1 + 96) = 0;
    *(_OWORD *)((char *)v1 + 104) = 0x10u;
    *((_DWORD *)v1 + 30) = 1065353216;
    *(_OWORD *)((char *)v1 + 152) = 0;
    v1[1] = 0;
    *v1 = 0;
    v1[8] = 0;
    *((_BYTE *)v1 + 144) = 0;
    return (dtNavMesh *)v1;
  }
  return v0;
}


// Address: 0x1ed9e60 | Name: _Z13dtFreeNavMeshP9dtNavMesh
void __fastcall dtFreeNavMesh(dtNavMesh *navmesh)
{
  if ( navmesh )
  {
    dtNavMesh::~dtNavMesh(navmesh);
    dtFree(navmesh);
  }
}


// Address: 0x1ed9e80 | Name: _ZN10dtMeshTileD2Ev
void __fastcall dtMeshTile::~dtMeshTile(dtMeshTile_0 *this)
{
  char *ptr; // rdi
  boost::pool<boost::default_user_allocator_new_delete>::size_type requested_size; // rcx
  boost::details::PODptr<unsigned long>::size_type sz; // rax
  __int64 v5; // rbx
  boost::pool<boost::default_user_allocator_new_delete>::size_type v6; // rbx
  char *v7; // r14
  boost::details::PODptr<unsigned long>::size_type v8; // r12
  boost::details::PODptr<unsigned long>::size_type v9; // rax

  dtFree(this->data);
  this->data = 0;
  this->dataSize = 0;
  ptr = this->linkPool.list.ptr;
  if ( ptr )
  {
    requested_size = this->linkPool.requested_size;
    if ( requested_size <= 8 )
      requested_size = 8;
    sz = this->linkPool.list.sz;
    v5 = 8 - (requested_size & 7);
    if ( (requested_size & 7) == 0 )
      v5 = requested_size & 7;
    v6 = requested_size + v5;
    do
    {
      v7 = *(char **)&ptr[sz - 16];
      v8 = *(_QWORD *)&ptr[sz - 8];
      if ( ptr == &ptr[sz - 16] )
        goto LABEL_11;
      v9 = sz - 16;
      do
        v9 -= v6;
      while ( v9 );
      if ( ptr )
LABEL_11:
        operator delete[](ptr);
      sz = v8;
      ptr = v7;
    }
    while ( v7 );
    this->linkPool.list.ptr = 0;
  }
}


// Address: 0x1ed9f50 | Name: _ZN9dtNavMeshC2Ev
void __fastcall dtNavMesh::dtNavMesh(dtNavMesh *this)
{
  this->m_tilePool.list = 0;
  *(_OWORD *)&this->m_tileWidth = 0;
  *(_OWORD *)&this->m_tilePool.requested_size = xmmword_3E9020;
  *(_OWORD *)&this->m_tilePool.start_size = 0x20u;
  this->m_tileMap.table_.current_ = 0;
  *(_OWORD *)&this->m_tileMap.table_.bucket_count_ = 0x10u;
  this->m_tileMap.table_.mlf_ = 1.0;
  this->debugQuery = 0;
  *(_OWORD *)&this->m_params.tileHeight = 0;
  *(_OWORD *)this->m_params.orig = 0;
  *(_OWORD *)&this->m_tileMap.table_.max_load_ = 0;
  this->debugForceRedraw = 0;
}


// Address: 0x1ed9fb0 | Name: _ZN9dtNavMeshD2Ev
void __fastcall dtNavMesh::~dtNavMesh(dtNavMesh *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const dtMeshTile::Key,std::vector<dtMeshTile *> > >,dtMeshTile::Key,std::vector<dtMeshTile *>,dtMeshTile::Key::Hasher,std::equal_to<dtMeshTile::Key> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // r12
  boost::unordered::detail::ptr_bucket *next; // rbx
  boost::unordered::detail::ptr_bucket *v6; // rdi

  pi = this->debugQuery.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  buckets = this->m_tileMap.table_.buckets_;
  if ( buckets )
  {
    if ( this->m_tileMap.table_.size_ )
    {
      bucket_count = this->m_tileMap.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        v6 = next[3].next_;
        if ( v6 )
        {
          next[4].next_ = v6;
          operator delete(v6);
        }
        operator delete(next);
        --this->m_tileMap.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->m_tileMap.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->m_tileMap.table_.max_load_ = 0;
  }
  boost::object_pool<dtMeshTile,dtMeshTileAllocator>::~object_pool(&this->m_tilePool);
}


// Address: 0x1eda080 | Name: _ZN9dtNavMesh4initEPK15dtNavMeshParams
dtStatus __fastcall dtNavMesh::init(dtNavMesh *this, const dtNavMeshParams *params)
{
  this->m_params = *params;
  *(dtNavMeshParams *)this->m_orig = *params;
  return 0x40000000;
}


// Address: 0x1eda0b0 | Name: _ZN9dtNavMesh4initEPhii
dtStatus __fastcall dtNavMesh::init(dtNavMesh *this, unsigned __int8 *data, const int dataSize, const int flags)
{
  dtStatus result; // eax
  float v5; // eax
  float v6; // r8d
  float v7; // r9d
  float v8; // xmm0_4
  float v9; // xmm1_4

  result = -2147483647;
  if ( *(_DWORD *)data == 1145979222 )
  {
    result = -2147483646;
    if ( *((_DWORD *)data + 1) == 7 )
    {
      v5 = *((float *)data + 18);
      v6 = *((float *)data + 19);
      v7 = *((float *)data + 20);
      v8 = *((float *)data + 21) - v5;
      v9 = *((float *)data + 23) - v7;
      this->m_params.orig[0] = v5;
      this->m_params.orig[1] = v6;
      this->m_params.orig[2] = v7;
      this->m_params.tileWidth = v8;
      this->m_params.tileHeight = v9;
      this->m_orig[0] = v5;
      this->m_orig[1] = v6;
      this->m_orig[2] = v7;
      this->m_tileWidth = v8;
      this->m_tileHeight = v9;
      return dtNavMesh::addTile(this, data, dataSize, flags);
    }
  }
  return result;
}


// Address: 0x1eda120 | Name: _ZN9dtNavMesh7addTileEPhii
dtStatus __fastcall dtNavMesh::addTile(dtNavMesh *this, unsigned __int8 *data, int dataSize, int flags)
{
  dtStatus result; // eax
  _QWORD *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  dtTilePool *p_m_tilePool; // rdi
  char *first; // rax
  __int64 v15; // rdx
  __int64 v16; // rsi
  _QWORD *v17; // rcx
  int v18; // r9d
  int v19; // esi
  int v20; // r10d
  int v21; // r11d
  int v22; // ecx
  int v23; // edx
  float *v24; // rdi
  unsigned __int8 *v25; // rbx
  unsigned __int8 *v26; // rbp
  dtMeshTile_0 *v27; // rax
  dtLink *v28; // rdi
  dtPolyDetail *v29; // rsi
  dtNavMesh *v30; // rdi
  unsigned __int8 *v31; // rsi
  dtBVNode *v32; // rcx
  dtMeshTile_0 *v33; // rsi
  dtNavMesh *v34; // rdi
  dtMeshTile_0 **v35; // rbp
  dtMeshTile_0 **i; // r14
  dtMeshTile_0 *v37; // rbx
  unsigned int v38; // r12d
  unsigned __int8 *v39; // rbp
  dtNavMesh *p_ptr; // rdi
  dtMeshTile_0 **v41; // rbx
  dtMeshTile_0 **v42; // r14
  dtMeshTile_0 *v43; // r15
  dtMeshTile_0 *__x; // [rsp+8h] [rbp-60h] BYREF
  unsigned __int8 *v45; // [rsp+10h] [rbp-58h]
  void *ptr; // [rsp+18h] [rbp-50h] BYREF
  dtMeshTile_0 **v47; // [rsp+20h] [rbp-48h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const dtMeshTile::Key,std::vector<dtMeshTile *> > >,dtMeshTile::Key,std::vector<dtMeshTile *>,dtMeshTile::Key::Hasher,std::equal_to<dtMeshTile::Key> > >::key_type k; // [rsp+30h] [rbp-38h] BYREF

  result = -2147483647;
  if ( *(_DWORD *)data != 1145979222 )
    return result;
  result = -2147483646;
  if ( *((_DWORD *)data + 1) != 7 )
    return result;
  k = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const dtMeshTile::Key,std::vector<dtMeshTile *> > >,dtMeshTile::Key,std::vector<dtMeshTile *>,dtMeshTile::Key::Hasher,std::equal_to<dtMeshTile::Key> > >::key_type)*((_QWORD *)data + 1);
  v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<dtMeshTile::Key const,std::vector<dtMeshTile*>>>,dtMeshTile::Key,std::vector<dtMeshTile*>,dtMeshTile::Key::Hasher,std::equal_to<dtMeshTile::Key>>>::operator[](
         &this->m_tileMap.table_,
         &k);
  v10 = *((int *)data + 4);
  v11 = v9[1];
  v12 = (unsigned __int64)(v9[2] - v11) >> 3;
  result = -2147483640;
  if ( (int)v10 >= (int)v12 )
  {
    if ( (int)v10 > (int)v12 )
      return result;
  }
  else if ( *(_QWORD *)(v11 + 8 * v10) )
  {
    return result;
  }
  p_m_tilePool = &this->m_tilePool;
  first = (char *)this->m_tilePool.first;
  if ( first )
  {
    p_m_tilePool->first = *(void **)first;
  }
  else
  {
    first = (char *)boost::pool<dtMeshTileAllocator>::ordered_malloc_need_resize(p_m_tilePool);
    if ( !first )
      goto LABEL_11;
  }
  *(_OWORD *)(first + 40) = 0;
  *((_QWORD *)first + 7) = 0;
  *((_OWORD *)first + 4) = xmmword_3EADD0;
  *((_OWORD *)first + 5) = 0x20u;
LABEL_11:
  __x = (dtMeshTile_0 *)first;
  if ( !first )
    return -2147483644;
  v15 = *((int *)data + 4);
  v16 = v9[1];
  v17 = (_QWORD *)v9[2];
  if ( ((__int64)v17 - v16) >> 3 == v15 )
  {
    if ( (_QWORD *)v9[3] == v17 )
    {
      std::vector<dtMeshTile *>::__push_back_slow_path<dtMeshTile * const&>((std::vector<dtMeshTile *> *)(v9 + 1), &__x);
    }
    else
    {
      *v17 = first;
      v9[2] += 8LL;
    }
  }
  else
  {
    *(_QWORD *)(v16 + 8 * v15) = first;
  }
  v18 = 40 * *((_DWORD *)data + 6);
  v19 = *((_DWORD *)data + 8);
  v20 = *((_DWORD *)data + 9);
  v21 = 12 * *((_DWORD *)data + 10);
  v22 = 4 * *((_DWORD *)data + 11);
  v23 = *((_DWORD *)data + 12);
  v24 = (float *)(data + 100);
  v25 = data;
  v26 = &data[12 * *((_DWORD *)data + 7) + 100];
  v27 = __x;
  __x->verts = v24;
  v28 = (dtLink *)&v26[v18];
  v27->polys = (dtPoly *)v26;
  v29 = (dtPolyDetail *)&v28[v19];
  v27->links = v28;
  v30 = (dtNavMesh *)&v29[v20];
  v27->detailMeshes = v29;
  v31 = (unsigned __int8 *)v30 + v21;
  v27->detailVerts = (float *)v30;
  v32 = (dtBVNode *)&v31[v22];
  v27->detailTris = v31;
  v27->bvTree = v32;
  v27->offMeshCons = (dtOffMeshConnection *)&v32[v23];
  if ( !(v23 * 16) )
    v27->bvTree = 0;
  v27->header = (dtMeshHeader *)v25;
  v33 = __x;
  v45 = v25;
  __x->data = v25;
  v33->dataSize = dataSize;
  v33->flags = flags;
  dtNavMesh::connectIntLinks(v30, v33);
  dtNavMesh::baseOffMeshLinks(this, __x);
  v34 = this;
  dtNavMesh::connectExtOffMeshLinks(this, __x, __x, -1);
  v35 = (dtMeshTile_0 **)v9[1];
  for ( i = (dtMeshTile_0 **)v9[2]; i != v35; ++v35 )
  {
    v37 = *v35;
    if ( *v35 && v37 != __x )
    {
      dtNavMesh::connectExtLinks(v34, __x, *v35, -1);
      dtNavMesh::connectExtLinks(v34, v37, __x, -1);
      dtNavMesh::connectExtOffMeshLinks(this, __x, v37, -1);
      v34 = this;
      dtNavMesh::connectExtOffMeshLinks(this, v37, __x, -1);
    }
  }
  v38 = 0;
  v39 = v45;
  do
  {
    p_ptr = (dtNavMesh *)&ptr;
    dtNavMesh::getNeighbourTilesAt((dtNavMesh *)&ptr, (int)this, *((_DWORD *)v39 + 2), *((_DWORD *)v39 + 3));
    v41 = (dtMeshTile_0 **)ptr;
    v42 = v47;
    if ( ptr != v47 )
    {
      do
      {
        v43 = *v41;
        if ( *v41 )
        {
          dtNavMesh::connectExtLinks(p_ptr, __x, *v41, v38);
          dtNavMesh::connectExtLinks(p_ptr, v43, __x, ((_BYTE)v38 + 4) & 7);
          dtNavMesh::connectExtOffMeshLinks(this, __x, v43, v38);
          p_ptr = this;
          dtNavMesh::connectExtOffMeshLinks(this, v43, __x, ((_BYTE)v38 + 4) & 7);
        }
        ++v41;
      }
      while ( v42 != v41 );
      v41 = (dtMeshTile_0 **)ptr;
      v39 = v45;
    }
    if ( v41 )
    {
      v47 = v41;
      operator delete(v41);
    }
    ++v38;
  }
  while ( v38 < 8 );
  return 0x40000000;
}


// Address: 0x1eda4a0 | Name: _ZNK9dtNavMesh9getParamsEv
const dtNavMeshParams *__fastcall dtNavMesh::getParams(const dtNavMesh *this)
{
  return &this->m_params;
}


// Address: 0x1eda4b0 | Name: _ZNK9dtNavMesh19findConnectingPolysEPKfS1_PK10dtMeshTileiP13dtTilePolyRefPfi
__int64 __fastcall dtNavMesh::findConnectingPolys(
        const dtNavMesh *this,
        float *va,
        float *vb,
        dtMeshTile_0 *tile,
        int side,
        dtTilePolyRef *con,
        double a7,
        double a8,
        float a9,
        double a10,
        float a11,
        float *conarea,
        int maxcon)
{
  int v13; // r12d
  float v14; // xmm0_4
  float v15; // xmm2_4
  const float *v16; // rdi
  float v17; // xmm0_4
  __m128 v18; // xmm11
  dtMeshHeader *header; // rax
  int v20; // r15d
  float v21; // xmm4_4
  float v22; // xmm2_4
  __int64 v23; // r8
  __m128 v24; // xmm8
  int v25; // edx
  __int64 v26; // rax
  dtPoly *polys; // r13
  unsigned __int64 vertCount; // r14
  unsigned __int64 v29; // rbp
  float v30; // xmm5_4
  float v31; // xmm2_4
  float *v32; // rdx
  float v33; // xmm7_4
  float v34; // xmm14_4
  float v35; // xmm5_4
  float v36; // xmm6_4
  float v37; // xmm7_4
  float v38; // xmm5_4
  float v39; // xmm1_4
  dtPoly *v40; // rdx
  float *verts; // rbx
  float *v42; // r9
  __int64 v43; // rdi
  __int64 v44; // r10
  float *v45; // rdx
  float v46; // xmm1_4
  __m128 v47; // xmm5
  __m128 v48; // xmm1
  float *v49; // rbx
  float v51; // [rsp+0h] [rbp-58h]
  float v52; // [rsp+4h] [rbp-54h]
  __int64 v53; // [rsp+8h] [rbp-50h]
  float v54; // [rsp+10h] [rbp-48h]
  float v55; // [rsp+14h] [rbp-44h]
  float v56; // [rsp+18h] [rbp-40h]
  float v57; // [rsp+1Ch] [rbp-3Ch]

  v53 = 0;
  if ( !tile )
    return v53;
  v13 = side | 4;
  if ( (side | 4) == 6 )
  {
    v17 = *vb;
    v16 = vb;
    if ( *vb <= *va )
      vb = va;
    else
      v16 = va;
    v52 = fminf(*va, v17);
    v51 = *vb;
    va += 2;
  }
  else
  {
    if ( v13 != 4 )
    {
      v18 = 0;
      goto LABEL_15;
    }
    v14 = va[2];
    v15 = vb[2];
    v16 = vb;
    if ( v15 > v14 )
      v16 = va;
    v52 = fminf(v14, v15);
    if ( v15 <= v14 )
      vb = va;
    v51 = fmaxf(v15, v14);
  }
  a11 = vb[1];
  a9 = v16[1];
  v18 = (__m128)*(unsigned int *)va;
LABEL_15:
  header = tile->header;
  if ( tile->header->polyCount <= 0 )
    return v53;
  v20 = (unsigned __int16)side | 0x8000;
  v21 = (float)(a11 - a9) / (float)(v51 - v52);
  v54 = v21;
  v22 = a9 - (float)(v52 * v21);
  v55 = v22;
  v23 = 0;
  v24.m128_i32[0] = 0;
  v53 = 0;
  do
  {
    polys = tile->polys;
    vertCount = polys[v23].vertCount;
    if ( !polys[v23].vertCount )
      goto LABEL_44;
    v29 = 0;
    while ( 1 )
    {
      v40 = &polys[v23];
      if ( v20 != v40->neis[v29] )
      {
        ++v29;
        goto LABEL_43;
      }
      verts = tile->verts;
      v42 = &verts[3 * v40->verts[v29++]];
      v43 = 0;
      if ( v29 != vertCount )
        v43 = (unsigned int)v29;
      v44 = v40->verts[v43];
      v45 = v42;
      if ( v13 != 4 )
      {
        v46 = 0.0;
        if ( v13 != 6 )
          goto LABEL_37;
        v45 = v42 + 2;
      }
      v46 = *v45;
LABEL_37:
      v47 = v18;
      v47.m128_f32[0] = v18.m128_f32[0] - v46;
      v48 = _mm_cmplt_ss(v47, v24);
      if ( COERCE_FLOAT(v48.m128_i32[0] & COERCE_UNSIGNED_INT(-v47.m128_f32[0]) | _mm_andnot_ps(v48, v47).m128_u32[0]) > 0.0099999998 )
        goto LABEL_43;
      v49 = &verts[3 * v44];
      if ( v13 == 6 )
      {
        v30 = *v42;
        v31 = *v49;
        if ( *v49 <= *v42 )
          goto LABEL_23;
LABEL_41:
        v32 = v42;
        v42 = v49;
LABEL_24:
        v21 = fminf(v30, v31);
        v22 = fmaxf(v31, v30);
        v56 = v32[1];
        v57 = v42[1];
        goto LABEL_25;
      }
      if ( v13 == 4 )
      {
        v30 = v42[2];
        v31 = v49[2];
        if ( v31 > v30 )
          goto LABEL_41;
LABEL_23:
        v32 = v49;
        goto LABEL_24;
      }
LABEL_25:
      v33 = fmaxf(v52 + 0.0099999998, v21 + 0.0099999998);
      v34 = fminf(v51 + -0.0099999998, v22 + -0.0099999998);
      if ( v33 <= v34 )
        break;
LABEL_43:
      if ( v29 >= vertCount )
        goto LABEL_44;
    }
    v35 = (float)(v57 - v56) / (float)(v22 - v21);
    v36 = v56 - (float)(v21 * v35);
    v37 = (float)((float)(v33 * v35) + v36) - (float)((float)(v54 * v33) + v55);
    v38 = (float)((float)(v35 * v34) + v36) - (float)((float)(v54 * v34) + v55);
    if ( (float)(v37 * v38) >= 0.0 )
    {
      v39 = (float)(header->walkableClimb + header->walkableClimb)
          * (float)(header->walkableClimb + header->walkableClimb);
      if ( v39 < (float)(v38 * v38) && v39 < (float)(v37 * v37) )
      {
        v24.m128_i32[0] = 0;
        goto LABEL_43;
      }
    }
    if ( (int)v53 < maxcon )
    {
      conarea[2 * (_DWORD)v53] = fmaxf(v52, v21);
      conarea[2 * (int)v53 + 1] = fminf(v51, v22);
      v25 = v23 & 0xFFFFF | (tile->salt << 20);
      v26 = (int)v53;
      con[v26].tile = tile;
      *((_DWORD *)&con[v26] + 2) = v25;
      v53 = (unsigned int)(v53 + 1);
      header = tile->header;
    }
    v24.m128_i32[0] = 0;
LABEL_44:
    ++v23;
  }
  while ( v23 < header->polyCount );
  return v53;
}


// Address: 0x1eda8a0 | Name: _ZN9dtNavMesh14unconnectLinksEP10dtMeshTileS1_
void __fastcall dtNavMesh::unconnectLinks(dtNavMesh *this, dtMeshTile_0 *tile, dtMeshTile_0 *target)
{
  dtMeshHeader *header; // r9
  __int64 v4; // r8
  dtPoly *polys; // rdi
  dtLink *ptr; // rax
  dtPoly *v7; // r9
  dtLink *v8; // r10
  dtLink *v9; // r11
  dtPoly *p_next; // rcx
  dtLink *first; // rdi
  _QWORD *p_tile; // rcx

  if ( tile )
  {
    if ( target )
    {
      header = tile->header;
      if ( tile->header->polyCount > 0 )
      {
        v4 = 0;
        do
        {
          polys = tile->polys;
          ptr = polys[v4].firstLink.ptr;
          if ( ptr )
          {
            v7 = &polys[v4];
            v8 = 0;
            do
            {
              if ( ptr->ref.tile == target )
              {
                p_next = (dtPoly *)&v8->next;
                if ( !v8 )
                  p_next = v7;
                v9 = ptr->next.ptr;
                p_next->firstLink.ptr = v9;
                first = (dtLink *)tile->linkPool.first;
                if ( first && first <= ptr )
                {
                  do
                  {
                    p_tile = &first->ref.tile;
                    first = (dtLink *)first->ref.tile;
                  }
                  while ( first && first <= ptr );
                  ptr->ref.tile = (dtMeshTile *)first;
                  *p_tile = ptr;
                }
                else
                {
                  ptr->ref.tile = (dtMeshTile *)first;
                  tile->linkPool.first = ptr;
                }
              }
              else
              {
                v9 = ptr->next.ptr;
                v8 = ptr;
              }
              ptr = v9;
            }
            while ( v9 );
            header = tile->header;
          }
          ++v4;
        }
        while ( v4 < header->polyCount );
      }
    }
  }
}


// Address: 0x1eda960 | Name: _ZN9dtNavMesh15connectExtLinksEP10dtMeshTileS1_i
void __fastcall dtNavMesh::connectExtLinks(dtNavMesh *this, dtMeshTile_0 *tile, dtMeshTile_0 *target, int side)
{
  double v4; // xmm0_8
  __m128 v5; // xmm1
  float v6; // xmm2_4
  __int64 v7; // xmm3_8
  float v8; // xmm4_4
  dtMeshHeader *header; // rax
  boost::object_pool<dtLink,boost::default_user_allocator_new_delete> *p_linkPool; // r14
  __int64 v11; // rdi
  dtPoly *polys; // rsi
  __int64 vertCount; // rbx
  dtPoly *v14; // rbp
  __int64 v15; // r13
  const dtNavMesh *v16; // rdi
  float *verts; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int ConnectingPolys; // eax
  char v22; // r8
  __int128 v23; // xmm5
  char v24; // bl
  __int64 v25; // rdi
  dtTilePolyRef *p_con; // r15
  __int64 i; // r12
  void **first; // rax
  __m128 v29; // xmm0
  __m128 v30; // xmm1
  __m128 v31; // xmm2
  int v32; // ecx
  __m128i v33; // xmm0
  unsigned int v34; // edx
  unsigned int v35; // esi
  __m128 v36; // xmm0
  __m128 v37; // xmm1
  __m128 v38; // xmm0
  dtPoly *v40; // [rsp+10h] [rbp-D8h]
  char v41; // [rsp+18h] [rbp-D0h]
  int v42; // [rsp+24h] [rbp-C4h]
  float *v43; // [rsp+28h] [rbp-C0h]
  float *v44; // [rsp+30h] [rbp-B8h]
  __int64 v45; // [rsp+38h] [rbp-B0h]
  __int64 v47; // [rsp+48h] [rbp-A0h]
  dtTilePolyRef con; // [rsp+50h] [rbp-98h] BYREF
  __int64 v49; // [rsp+60h] [rbp-88h]
  int v50; // [rsp+68h] [rbp-80h]
  __int64 v51; // [rsp+70h] [rbp-78h]
  int v52; // [rsp+78h] [rbp-70h]
  __int64 v53; // [rsp+80h] [rbp-68h]
  int v54; // [rsp+88h] [rbp-60h]
  _QWORD conarea[11]; // [rsp+90h] [rbp-58h] BYREF

  if ( tile )
  {
    header = tile->header;
    if ( tile->header->polyCount > 0 )
    {
      p_linkPool = &tile->linkPool;
      v11 = 0;
      v42 = side;
      do
      {
        polys = tile->polys;
        vertCount = polys[v11].vertCount;
        if ( polys[v11].vertCount )
        {
          v45 = v11;
          v14 = &polys[v11];
          v15 = 0;
          v47 = v14->vertCount;
          v40 = v14;
          do
          {
            v16 = (const dtNavMesh *)v14->neis[v15];
            if ( (__int16)v16 < 0 && (side == -1 || (unsigned __int8)v16 == side) )
            {
              verts = tile->verts;
              v18 = 0;
              if ( v15 + 1 != vertCount )
                v18 = (unsigned int)(v15 + 1);
              v19 = v14->verts[v15];
              v20 = v14->verts[v18];
              con.tile = 0;
              *((_DWORD *)&con + 2) = 0;
              v49 = 0;
              v50 = 0;
              v51 = 0;
              v52 = 0;
              v53 = 0;
              v54 = 0;
              v44 = &verts[3 * v19];
              v43 = &verts[3 * v20];
              v41 = (char)v16;
              ConnectingPolys = dtNavMesh::findConnectingPolys(
                                  v16,
                                  v44,
                                  v43,
                                  target,
                                  ((_BYTE)v16 + 4) & 7,
                                  &con,
                                  v4,
                                  *(double *)v5.m128_u64,
                                  v6,
                                  *(double *)&v7,
                                  v8,
                                  (float *)conarea,
                                  4);
              v14 = v40;
              v22 = (char)v16;
              v23 = 0;
              if ( ConnectingPolys > 0 )
              {
                v24 = (unsigned __int8)v16 | 4;
                v25 = (unsigned int)ConnectingPolys;
                p_con = &con;
                for ( i = 0; v25 != i; ++i )
                {
                  first = (void **)p_linkPool->first;
                  if ( p_linkPool->first )
                  {
                    p_linkPool->first = *first;
                  }
                  else
                  {
                    first = (void **)boost::pool<boost::default_user_allocator_new_delete>::ordered_malloc_need_resize(p_linkPool);
                    if ( !first )
                    {
                      v23 = 0;
                      v22 = v41;
                      v14 = v40;
                      goto LABEL_26;
                    }
                    v23 = 0;
                    v22 = v41;
                    v14 = v40;
                  }
                  *((_OWORD *)first + 1) = v23;
                  *(_OWORD *)first = v23;
                  if ( first )
                  {
                    *((_DWORD *)first + 2) = *((_DWORD *)p_con + 2);
                    *first = p_con->tile;
                    *((_BYTE *)first + 24) = v15;
                    *((_BYTE *)first + 25) = v22;
                    first[2] = v14->firstLink.ptr;
                    v14->firstLink.ptr = (dtLink *)first;
                    if ( v24 == 6 )
                    {
                      v29 = (__m128)*(unsigned int *)v44;
                      v30 = (__m128)*(unsigned int *)v43;
                      goto LABEL_23;
                    }
                    if ( v24 == 4 )
                    {
                      v29 = (__m128)*((unsigned int *)v44 + 2);
                      v30 = (__m128)*((unsigned int *)v43 + 2);
LABEL_23:
                      v30.m128_f32[0] = v30.m128_f32[0] - v29.m128_f32[0];
                      v31 = _mm_div_ps(
                              _mm_sub_ps((__m128)(unsigned __int64)conarea[i], _mm_shuffle_ps(v29, v29, 224)),
                              _mm_shuffle_ps(v30, v30, 224));
                      v32 = _mm_cvtsi128_si32((__m128i)v31);
                      v33 = (__m128i)_mm_shuffle_ps(v31, v31, 229);
                      v34 = _mm_cvtsi128_si32(v33);
                      v35 = v32;
                      if ( v31.m128_f32[0] > *(float *)v33.m128i_i32 )
                      {
                        v35 = v34;
                        v34 = v32;
                      }
                      v36 = (__m128)_mm_cvtsi32_si128(v35);
                      v37 = (__m128)0x3F800000u;
                      v6 = 1.0;
                      v7 = 1132396544;
                      v37.m128_f32[0] = fminf(1.0, v36.m128_f32[0]) * 255.0;
                      v8 = 0.0;
                      *((_BYTE *)first + 26) = (int)_mm_andnot_ps(_mm_cmplt_ss(v36, (__m128)0LL), v37).m128_f32[0];
                      v38 = (__m128)_mm_cvtsi32_si128(v34);
                      v5 = (__m128)0x3F800000u;
                      v5.m128_f32[0] = fminf(1.0, v38.m128_f32[0]) * 255.0;
                      *(_QWORD *)&v4 = _mm_andnot_ps(_mm_cmplt_ss(v38, (__m128)0LL), v5).m128_u64[0];
                      *((_BYTE *)first + 27) = (int)*(float *)&v4;
                    }
                  }
LABEL_26:
                  ++p_con;
                }
              }
              side = v42;
              vertCount = v47;
            }
            ++v15;
          }
          while ( v15 != vertCount );
          header = tile->header;
          v11 = v45;
        }
        ++v11;
      }
      while ( v11 < header->polyCount );
    }
  }
}


// Address: 0x1edaca0 | Name: _ZN9dtNavMesh22connectExtOffMeshLinksEP10dtMeshTileS1_i
void __fastcall dtNavMesh::connectExtOffMeshLinks(dtNavMesh *this, dtMeshTile_0 *tile, dtMeshTile_0 *target, int side)
{
  char v5; // r8
  dtMeshHeader *header; // rax
  __int64 v7; // r15
  __int64 v8; // r14
  dtOffMeshConnection *offMeshCons; // r12
  dtPoly *polys; // r13
  __int64 v11; // rcx
  __int64 v12; // rbp
  dtTilePolyRef NearestPolyInTile; // rax
  float v14; // xmm0_4
  __m128 v15; // xmm3
  __m128 v16; // xmm3
  dtMeshTile *v17; // rdi
  int v18; // esi
  float *verts; // rax
  __int64 v20; // rcx
  void **first; // rax
  dtPoly *v22; // rcx
  dtLink *v23; // rax
  dtPoly *v24; // rcx
  unsigned int v25; // edi
  char v26; // [rsp+Eh] [rbp-7Ah]
  char v27; // [rsp+Fh] [rbp-79h]
  boost::object_pool<dtLink,boost::default_user_allocator_new_delete> *p_linkPool; // [rsp+18h] [rbp-70h]
  float v30[2]; // [rsp+20h] [rbp-68h] BYREF
  float v31; // [rsp+28h] [rbp-60h]
  float extents[3]; // [rsp+2Ch] [rbp-5Ch] BYREF
  dtMeshTile *v33; // [rsp+38h] [rbp-50h]
  __int64 v34; // [rsp+40h] [rbp-48h]
  boost::pool<boost::default_user_allocator_new_delete> *v35; // [rsp+48h] [rbp-40h]
  dtNavMesh *v36; // [rsp+50h] [rbp-38h]

  v36 = this;
  if ( tile )
  {
    v5 = -1;
    if ( side != -1 )
      v5 = (side + 4) & 7;
    header = target->header;
    if ( target->header->offMeshConCount > 0 )
    {
      v27 = -1;
      if ( side != -1 )
        v27 = side;
      p_linkPool = &target->linkPool;
      v7 = 0;
      v8 = 3;
      v26 = v5;
      v35 = &tile->linkPool;
      while ( 1 )
      {
        offMeshCons = target->offMeshCons;
        if ( HIBYTE(offMeshCons->pos[v8 + 4]) != v5 )
          goto LABEL_26;
        polys = target->polys;
        v11 = LOWORD(offMeshCons->pos[v8 + 4]);
        v12 = v11;
        if ( !polys[v11].firstLink.ptr )
          goto LABEL_26;
        extents[0] = offMeshCons->pos[v8 + 3];
        extents[1] = header->walkableClimb;
        extents[2] = extents[0];
        NearestPolyInTile = dtNavMesh::findNearestPolyInTile(v36, tile, &offMeshCons->pos[v8], extents, v30);
        v5 = v26;
        if ( NearestPolyInTile.tile )
        {
          v14 = v31;
          v15 = _mm_sub_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(v30[0]), (__m128)LODWORD(v31)),
                  _mm_unpacklo_ps((__m128)LODWORD(offMeshCons->pos[v8]), (__m128)LODWORD(offMeshCons->pos[v8 + 2])));
          v16 = _mm_mul_ps(v15, v15);
          if ( (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0] + v16.m128_f32[0]) <= (float)(offMeshCons->pos[v8 + 3]
                                                                                             * offMeshCons->pos[v8 + 3]) )
            break;
        }
LABEL_25:
        header = target->header;
LABEL_26:
        ++v7;
        v8 += 9;
        if ( v7 >= header->offMeshConCount )
          return;
      }
      v17 = NearestPolyInTile.tile;
      v18 = *((_DWORD *)&NearestPolyInTile + 2);
      verts = target->verts;
      v20 = 3LL * polys[v12].verts[1];
      verts[v20] = v30[0];
      verts[v20 + 1] = v30[1];
      verts[v20 + 2] = v14;
      first = (void **)target->linkPool.first;
      if ( first )
      {
        p_linkPool->first = *first;
      }
      else
      {
        v33 = v17;
        v34 = *((_QWORD *)&NearestPolyInTile + 1);
        first = (void **)boost::pool<boost::default_user_allocator_new_delete>::ordered_malloc_need_resize(p_linkPool);
        v17 = v33;
        v18 = v34;
        v5 = v26;
        if ( !first )
          goto LABEL_16;
      }
      *((_OWORD *)first + 1) = 0;
      *(_OWORD *)first = 0;
LABEL_16:
      if ( first )
      {
        v22 = &polys[v12];
        *first = v17;
        *((_DWORD *)first + 2) = v18;
        *((_BYTE *)first + 24) = 1;
        *((_BYTE *)first + 25) = v5;
        *((_WORD *)first + 13) = 0;
        first[2] = v22->firstLink.ptr;
        v22->firstLink.ptr = (dtLink *)first;
      }
      if ( (BYTE2(offMeshCons->pos[v8 + 4]) & 1) == 0 )
        goto LABEL_25;
      v23 = (dtLink *)v35->first;
      if ( v35->first )
      {
        v35->first = v23->ref.tile;
      }
      else
      {
        v23 = (dtLink *)boost::pool<boost::default_user_allocator_new_delete>::ordered_malloc_need_resize(v35);
        v5 = v26;
        if ( !v23 )
          goto LABEL_23;
      }
      *(_OWORD *)&v23->next.ptr = 0;
      v23->ref = 0;
LABEL_23:
      if ( v23 )
      {
        v24 = tile->polys;
        v25 = LOWORD(offMeshCons->pos[v8 + 4]) | (target->salt << 20);
        v23->ref.tile = target;
        *((_DWORD *)&v23->ref + 2) = v25;
        v23->edge = -1;
        v23->side = v27;
        *(_WORD *)&v23->bmin = 0;
        v23->next.ptr = v24[(unsigned __int16)v18].firstLink.ptr;
        v24[(unsigned __int16)v18].firstLink.ptr = v23;
      }
      goto LABEL_25;
    }
  }
}


// Address: 0x1edaf30 | Name: _ZNK9dtNavMesh21findNearestPolyInTileEPK10dtMeshTilePKfS4_Pf
dtTilePolyRef __fastcall dtNavMesh::findNearestPolyInTile(
        const dtNavMesh *this,
        const dtMeshTile_0 *tile,
        const float *center,
        const float *extents,
        float *nearestPt)
{
  float v7; // xmm0_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm5_4
  dtTilePolyRef *v13; // rax
  int v14; // eax
  __int64 v15; // r15
  __int64 *v16; // r12
  dtMeshTile *v17; // r13
  __int64 v18; // rbp
  float v19; // xmm1_4
  __m128 v20; // xmm4
  float v21; // xmm2_4
  __m128 v22; // rt1
  __m128 v23; // xmm3
  float v24; // xmm3_4
  bool posOverPoly; // [rsp+3h] [rbp-885h] BYREF
  float v26; // [rsp+4h] [rbp-884h]
  dtMeshTile *v27; // [rsp+8h] [rbp-880h]
  __int64 v28; // [rsp+10h] [rbp-878h]
  dtMeshTile_0 *v29; // [rsp+18h] [rbp-870h]
  float closest; // [rsp+24h] [rbp-864h] BYREF
  float v31; // [rsp+28h] [rbp-860h]
  float v32; // [rsp+2Ch] [rbp-85Ch]
  float qmax[3]; // [rsp+30h] [rbp-858h] BYREF
  float qmin[3]; // [rsp+3Ch] [rbp-84Ch] BYREF
  dtNavMesh *v35; // [rsp+48h] [rbp-840h]
  dtTilePolyRef v36; // [rsp+50h] [rbp-838h] BYREF
  char v37; // [rsp+850h] [rbp-38h] BYREF
  dtTilePolyRef result; // 0:rax.12
  dtTilePolyRef v39; // 0:rsi.8,8:edx.4

  v29 = (dtMeshTile_0 *)tile;
  v35 = (dtNavMesh *)this;
  v7 = *center;
  v8 = *extents;
  qmin[0] = *center - *extents;
  v9 = center[1];
  v10 = extents[1];
  qmin[1] = v9 - v10;
  v11 = center[2];
  v12 = extents[2];
  qmin[2] = v11 - v12;
  qmax[0] = v7 + v8;
  qmax[1] = v9 + v10;
  qmax[2] = v11 + v12;
  v13 = &v36;
  do
  {
    v13->tile = 0;
    *((_DWORD *)v13 + 2) = 0;
    v13[1].tile = 0;
    *((_DWORD *)&v13[1] + 2) = 0;
    v13[2].tile = 0;
    *((_DWORD *)&v13[2] + 2) = 0;
    v13[3].tile = 0;
    *((_DWORD *)&v13[3] + 2) = 0;
    v13[4].tile = 0;
    *((_DWORD *)&v13[4] + 2) = 0;
    v13[5].tile = 0;
    *((_DWORD *)&v13[5] + 2) = 0;
    v13[6].tile = 0;
    *((_DWORD *)&v13[6] + 2) = 0;
    v13[7].tile = 0;
    *((_DWORD *)&v13[7] + 2) = 0;
    v13 += 8;
  }
  while ( v13 != (dtTilePolyRef *)&v37 );
  v14 = dtNavMesh::queryPolygonsInTile(this, v29, qmin, qmax, &v36, 128);
  if ( v14 <= 0 )
  {
    v27 = 0;
    v28 = 0;
  }
  else
  {
    v15 = (unsigned int)v14;
    v16 = (__int64 *)&v36 + 1;
    v28 = 0;
    v26 = 3.4028235e38;
    v27 = 0;
    do
    {
      v17 = (dtMeshTile *)*(v16 - 1);
      v18 = *v16;
      posOverPoly = 0;
      v39.tile = v17;
      *((_DWORD *)&v39 + 2) = v18;
      dtNavMesh::closestPointOnPoly(v35, v39, center, &closest, &posOverPoly);
      v19 = v31;
      v20 = (__m128)*((unsigned int *)center + 1);
      v20.m128_f32[0] = v20.m128_f32[0] - v31;
      v21 = v32;
      if ( posOverPoly )
      {
        v22.m128_i32[0] = 0;
        v23 = _mm_cmplt_ss(v20, v22);
        v23.m128_f32[0] = COERCE_FLOAT(
                            v23.m128_i32[0] & COERCE_UNSIGNED_INT(-v20.m128_f32[0])
                          | _mm_andnot_ps(v23, v20).m128_u32[0])
                        - v29->header->walkableClimb;
        LODWORD(v24) = COERCE_UNSIGNED_INT(v23.m128_f32[0] * v23.m128_f32[0])
                     & _mm_cmplt_ss((__m128)0LL, v23).m128_u32[0];
      }
      else
      {
        v24 = (float)((float)(center[2] - v32) * (float)(center[2] - v32))
            + (float)((float)(v20.m128_f32[0] * v20.m128_f32[0])
                    + (float)((float)(*center - closest) * (float)(*center - closest)));
      }
      if ( v26 > v24 )
      {
        *nearestPt = closest;
        nearestPt[1] = v19;
        nearestPt[2] = v21;
        v27 = v17;
        v28 = v18;
        v26 = v24;
      }
      v16 += 2;
      --v15;
    }
    while ( v15 );
  }
  *((_DWORD *)&result + 2) = v28;
  result.tile = v27;
  return result;
}


// Address: 0x1edb1b0 | Name: _ZN9dtNavMesh15connectIntLinksEP10dtMeshTile
void __fastcall dtNavMesh::connectIntLinks(dtNavMesh *this, dtMeshTile_0 *tile)
{
  boost::object_pool<dtLink,boost::default_user_allocator_new_delete> *p_linkPool; // r12
  __int64 v3; // r15
  __int128 v4; // xmm0
  dtPoly *polys; // rax
  dtPoly *v6; // r13
  __int64 v7; // rbx
  char *first; // rax
  unsigned int v9; // edx
  bool v10; // cc

  if ( tile && tile->header->polyCount > 0 )
  {
    p_linkPool = &tile->linkPool;
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      polys = tile->polys;
      polys[v3].firstLink.ptr = 0;
      if ( (polys[v3].areaAndtype & 0xC0) != 0x40 )
      {
        if ( polys[v3].vertCount )
          break;
      }
LABEL_15:
      if ( ++v3 >= tile->header->polyCount )
        return;
    }
    v6 = &polys[v3];
    v7 = v6->vertCount + 9LL;
    while ( *((__int16 *)&v6->firstLink.ptr + v7) <= 0 )
    {
LABEL_14:
      v10 = v7 - 9 <= 1;
      --v7;
      if ( v10 )
        goto LABEL_15;
    }
    first = (char *)p_linkPool->first;
    if ( p_linkPool->first )
    {
      p_linkPool->first = *(void **)first;
    }
    else
    {
      first = (char *)boost::pool<boost::default_user_allocator_new_delete>::ordered_malloc_need_resize(&tile->linkPool);
      v4 = 0;
      if ( !first )
        goto LABEL_12;
    }
    *((_OWORD *)first + 1) = v4;
    *(_OWORD *)first = v4;
LABEL_12:
    if ( first )
    {
      v9 = (*((unsigned __int16 *)&v6->firstLink.ptr + v7) - 1) & 0xFFFFF | (tile->salt << 20);
      *(_QWORD *)first = tile;
      *((_DWORD *)first + 2) = v9;
      first[24] = v7 - 10;
      *(_WORD *)(first + 25) = 255;
      first[27] = 0;
      *((_QWORD *)first + 2) = v6->firstLink.ptr;
      v6->firstLink.ptr = (dtLink *)first;
    }
    goto LABEL_14;
  }
}


// Address: 0x1edb2d0 | Name: _ZN9dtNavMesh16baseOffMeshLinksEP10dtMeshTile
void __fastcall dtNavMesh::baseOffMeshLinks(dtNavMesh *this, dtMeshTile_0 *tile)
{
  dtMeshHeader *header; // rax
  __int64 v3; // r13
  __int64 v4; // r15
  dtOffMeshConnection *offMeshCons; // r14
  __int64 poly; // rbp
  dtTilePolyRef NearestPolyInTile; // rax
  float v8; // xmm0_4
  __m128 v9; // xmm3
  __m128 v10; // xmm3
  dtMeshHeader *v11; // r12
  float *verts; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  dtMeshTile **v15; // rbp
  boost::pool<boost::default_user_allocator_new_delete> *v16; // rdi
  __int16 v17; // bp
  dtPoly *v18; // rcx
  unsigned int v19; // edi
  boost::object_pool<dtLink,boost::default_user_allocator_new_delete> *p_linkPool; // [rsp+8h] [rbp-70h]
  dtPoly *polys; // [rsp+10h] [rbp-68h]
  float v22[2]; // [rsp+18h] [rbp-60h] BYREF
  float v23; // [rsp+20h] [rbp-58h]
  float extents[3]; // [rsp+24h] [rbp-54h] BYREF
  __int64 v25; // [rsp+30h] [rbp-48h]
  __int64 v26; // [rsp+38h] [rbp-40h]
  dtNavMesh *v27; // [rsp+40h] [rbp-38h]

  v27 = this;
  if ( tile )
  {
    header = tile->header;
    if ( tile->header->offMeshConCount > 0 )
    {
      p_linkPool = &tile->linkPool;
      v3 = 0;
      v4 = 0;
      do
      {
        polys = tile->polys;
        offMeshCons = tile->offMeshCons;
        poly = offMeshCons[v3].poly;
        extents[0] = offMeshCons[v3].rad;
        extents[1] = header->walkableClimb;
        extents[2] = extents[0];
        NearestPolyInTile = dtNavMesh::findNearestPolyInTile(v27, tile, offMeshCons[v3].pos, extents, v22);
        if ( !NearestPolyInTile.tile )
          goto LABEL_18;
        v8 = v23;
        v9 = _mm_sub_ps(
               _mm_unpacklo_ps((__m128)LODWORD(v22[0]), (__m128)LODWORD(v23)),
               _mm_unpacklo_ps((__m128)LODWORD(offMeshCons[v3].pos[0]), (__m128)LODWORD(offMeshCons[v3].pos[2])));
        v10 = _mm_mul_ps(v9, v9);
        if ( (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0] + v10.m128_f32[0]) > (float)(offMeshCons[v3].rad
                                                                                          * offMeshCons[v3].rad) )
          goto LABEL_18;
        v11 = (dtMeshHeader *)NearestPolyInTile.tile;
        verts = tile->verts;
        v13 = 5 * poly;
        v14 = 3LL * polys[poly].verts[0];
        verts[v14] = v22[0];
        verts[v14 + 1] = v22[1];
        verts[v14 + 2] = v8;
        NearestPolyInTile.tile = (dtMeshTile *)tile->linkPool.first;
        if ( NearestPolyInTile.tile )
        {
          v15 = (dtMeshTile **)&tile->linkPool;
          p_linkPool->first = NearestPolyInTile.tile->header;
        }
        else
        {
          v15 = (dtMeshTile **)&tile->linkPool;
          v25 = v13;
          v26 = *((_QWORD *)&NearestPolyInTile + 1);
          NearestPolyInTile.tile = (dtMeshTile *)boost::pool<boost::default_user_allocator_new_delete>::ordered_malloc_need_resize(p_linkPool);
          v13 = v25;
          *((_DWORD *)&NearestPolyInTile + 2) = v26;
          if ( !NearestPolyInTile.tile )
            goto LABEL_10;
        }
        *(_OWORD *)&NearestPolyInTile.tile->verts = 0;
        *(_OWORD *)&NearestPolyInTile.tile->header = 0;
LABEL_10:
        if ( NearestPolyInTile.tile )
        {
          NearestPolyInTile.tile->header = v11;
          LODWORD(NearestPolyInTile.tile->polys) = *((_DWORD *)&NearestPolyInTile + 2);
          LODWORD(NearestPolyInTile.tile->links) = 65280;
          NearestPolyInTile.tile->verts = (float *)*((_QWORD *)&polys->firstLink.ptr + v13);
          *((_QWORD *)&polys->firstLink.ptr + v13) = NearestPolyInTile.tile;
        }
        NearestPolyInTile.tile = *v15;
        if ( *v15 )
        {
          *v15 = (dtMeshTile *)NearestPolyInTile.tile->header;
        }
        else
        {
          v16 = (boost::pool<boost::default_user_allocator_new_delete> *)v15;
          v17 = *((_WORD *)&NearestPolyInTile + 4);
          NearestPolyInTile.tile = (dtMeshTile *)boost::pool<boost::default_user_allocator_new_delete>::ordered_malloc_need_resize(v16);
          *((_WORD *)&NearestPolyInTile + 4) = v17;
          if ( !NearestPolyInTile.tile )
            goto LABEL_16;
        }
        *(_OWORD *)&NearestPolyInTile.tile->verts = 0;
        *(_OWORD *)&NearestPolyInTile.tile->header = 0;
LABEL_16:
        if ( NearestPolyInTile.tile )
        {
          v18 = tile->polys;
          v19 = offMeshCons[v3].poly | (tile->salt << 20);
          NearestPolyInTile.tile->header = (dtMeshHeader *)tile;
          LODWORD(NearestPolyInTile.tile->polys) = v19;
          LODWORD(NearestPolyInTile.tile->links) = 0xFFFF;
          *((_QWORD *)&NearestPolyInTile + 1) = 5LL * *((unsigned __int16 *)&NearestPolyInTile + 4);
          NearestPolyInTile.tile->verts = (float *)*((_QWORD *)&v18->firstLink.ptr + *((_QWORD *)&NearestPolyInTile + 1));
          *((_QWORD *)&v18->firstLink.ptr + *((_QWORD *)&NearestPolyInTile + 1)) = NearestPolyInTile.tile;
        }
LABEL_18:
        ++v4;
        header = tile->header;
        ++v3;
      }
      while ( v4 < tile->header->offMeshConCount );
    }
  }
}


// Address: 0x1edb4e0 | Name: _ZNK9dtNavMesh18closestPointOnPolyE13dtTilePolyRefPKfPfPb
void __fastcall dtNavMesh::closestPointOnPoly(
        const dtNavMesh *this,
        dtTilePolyRef ref,
        const float *pos,
        float *closest,
        bool *posOverPoly)
{
  dtMeshTile *tile; // r13
  dtPoly *polys; // rbp
  __int64 v8; // r12
  float *verts; // rax
  __int64 v10; // rdx
  __int64 v11; // rsi
  float v12; // xmm0_4
  float v13; // xmm3_4
  float v14; // xmm1_4
  float v15; // xmm6_4
  float v16; // xmm5_4
  float v17; // xmm1_4
  float v18; // xmm5_4
  float v19; // xmm7_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  __int64 vertCount; // rdx
  float *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r10
  dtPoly *v26; // r11
  __int64 v27; // rsi
  char *v28; // rdi
  unsigned __int16 *v29; // rbx
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 v34; // rsi
  __int64 v35; // rbx
  int v36; // ecx
  dtPoly *v37; // r8
  float v38; // xmm0_4
  __int64 v39; // rax
  __int64 v40; // rdx
  float v41; // xmm1_4
  float v42; // xmm2_4
  float v43; // xmm1_4
  int v44; // edi
  float v45; // xmm2_4
  float v46; // xmm1_4
  int v47; // ebp
  float v48; // xmm1_4
  float v49; // xmm0_4
  __int64 v50; // rax
  float v51; // xmm1_4
  __int64 v52; // rsi
  __int64 v53; // rax
  float v54; // xmm0_4
  __int64 v55; // rax
  unsigned __int8 *p_vertCount; // r12
  unsigned __int8 *p_triCount; // rbx
  int v58; // ebp
  unsigned __int8 *detailTris; // rax
  __int64 v60; // rdi
  int v61; // ecx
  __int64 v62; // rdx
  const float *v63; // rsi
  int v64; // edx
  const float *v65; // rdx
  int v66; // eax
  const float *v67; // rcx
  float h; // [rsp+4h] [rbp-C4h] BYREF
  bool *v69; // [rsp+8h] [rbp-C0h]
  float ed[6]; // [rsp+10h] [rbp-B8h] BYREF
  dtPolyDetail *detailMeshes; // [rsp+28h] [rbp-A0h]
  float v72[5]; // [rsp+30h] [rbp-98h] BYREF
  char v73; // [rsp+44h] [rbp-84h] BYREF
  float et[18]; // [rsp+80h] [rbp-48h] BYREF

  tile = ref.tile;
  polys = ref.tile->polys;
  v8 = *((_DWORD *)&ref + 2) & 0xFFFFF;
  if ( (polys[v8].areaAndtype & 0xC0) == 0x40 )
  {
    verts = ref.tile->verts;
    v10 = 3LL * polys[v8].verts[0];
    v11 = 3LL * polys[v8].verts[1];
    v12 = verts[3 * polys[v8].verts[0]];
    v13 = pos[1];
    v14 = verts[3 * polys[v8].verts[0] + 1] - v13;
    v15 = pos[2];
    v16 = verts[3 * polys[v8].verts[0] + 2] - v15;
    v17 = fsqrt((float)(v16 * v16) + (float)((float)(v14 * v14) + (float)((float)(v12 - *pos) * (float)(v12 - *pos))));
    v18 = verts[3 * polys[v8].verts[1] + 1];
    v19 = verts[3 * polys[v8].verts[1]];
    v20 = verts[3 * polys[v8].verts[1] + 2] - v15;
    v21 = v17
        / (float)(fsqrt(
                    (float)(v20 * v20)
                  + (float)((float)((float)(v18 - v13) * (float)(v18 - v13))
                          + (float)((float)(v19 - *pos) * (float)(v19 - *pos))))
                + v17);
    *closest = (float)((float)(v19 - v12) * v21) + v12;
    closest[1] = (float)((float)(verts[v11 + 1] - verts[v10 + 1]) * v21) + verts[v10 + 1];
    closest[2] = (float)((float)(verts[v11 + 2] - verts[v10 + 2]) * v21) + verts[v10 + 2];
    if ( posOverPoly )
      *posOverPoly = 0;
  }
  else
  {
    detailMeshes = ref.tile->detailMeshes;
    vertCount = polys[v8].vertCount;
    v69 = posOverPoly;
    if ( (_DWORD)vertCount )
    {
      v23 = ref.tile->verts;
      v24 = vertCount & 1;
      if ( (_BYTE)vertCount == 1 )
      {
        v25 = vertCount;
        v26 = polys;
        v27 = 0;
      }
      else
      {
        v28 = &v73;
        v26 = polys;
        v29 = &polys[v8].verts[1];
        v25 = vertCount;
        v30 = vertCount - v24;
        v27 = 0;
        do
        {
          v31 = 3LL * v29[v27 - 1];
          *((float *)v28 - 5) = v23[3 * v29[v27 - 1]];
          *((float *)v28 - 4) = v23[v31 + 1];
          *((float *)v28 - 3) = v23[v31 + 2];
          v32 = 3LL * v29[v27];
          *((float *)v28 - 2) = v23[3 * v29[v27]];
          *((float *)v28 - 1) = v23[v32 + 1];
          *(float *)v28 = v23[v32 + 2];
          v27 += 2;
          v28 += 24;
        }
        while ( v30 != v27 );
      }
      polys = v26;
      vertCount = v25;
      if ( v24 )
      {
        v33 = 3 * v27;
        v34 = 3LL * v26[v8].verts[v27];
        v72[v33] = v23[v34];
        v72[v33 + 1] = v23[v34 + 1];
        v72[v33 + 2] = v23[v34 + 2];
      }
    }
    *closest = *pos;
    closest[1] = pos[1];
    closest[2] = pos[2];
    v35 = vertCount;
    if ( dtDistancePtPolyEdgesSqr(pos, v72, vertCount, ed, et) )
    {
      if ( v69 )
        *v69 = 1;
    }
    else
    {
      v36 = 0;
      if ( (unsigned __int8)v35 >= 2u )
      {
        v37 = polys;
        v38 = ed[0];
        v39 = ((_BYTE)v35 - 1) & 3;
        if ( (unsigned __int64)(v35 - 2) >= 3 )
        {
          v36 = 0;
          v40 = 1;
          do
          {
            v41 = ed[v40];
            if ( v38 > v41 )
              v36 = v40;
            v42 = ed[v40 + 1];
            v43 = fminf(v41, v38);
            v44 = v40 + 1;
            if ( v43 <= v42 )
              v44 = v36;
            v45 = fminf(v42, v43);
            v46 = ed[v40 + 2];
            v47 = v40 + 2;
            if ( v45 <= v46 )
              v47 = v44;
            v48 = fminf(v46, v45);
            v49 = ed[v40 + 3];
            v36 = v40 + 3;
            if ( v48 <= v49 )
              v36 = v47;
            v38 = fminf(v49, v48);
            v40 += 4;
          }
          while ( v35 - v39 != v40 );
        }
        else
        {
          v36 = 0;
          v40 = 1;
        }
        polys = v37;
        if ( (_BYTE)v39 )
        {
          v50 = -v39;
          do
          {
            v51 = ed[v40];
            if ( v38 > v51 )
              v36 = v40;
            ++v40;
            v38 = fminf(v51, v38);
            ++v50;
          }
          while ( v50 );
        }
      }
      v52 = 3 * v36;
      v53 = 3 * ((v36 + 1) % (int)v35);
      v54 = et[v36];
      *closest = (float)((float)(v72[v53] - v72[v52]) * v54) + v72[v52];
      closest[1] = (float)((float)(v72[v53 + 1] - v72[v52 + 1]) * v54) + v72[v52 + 1];
      closest[2] = (float)((float)(v72[v53 + 2] - v72[v52 + 2]) * v54) + v72[v52 + 2];
      if ( v69 )
        *v69 = 0;
    }
    v55 = v8;
    if ( detailMeshes[v8].triCount )
    {
      p_vertCount = &polys[v8].vertCount;
      p_triCount = &detailMeshes[v55].triCount;
      v58 = 0;
      while ( 1 )
      {
        detailTris = tile->detailTris;
        v60 = (unsigned int)(4 * (v58 + *(_DWORD *)(p_triCount - 5)));
        v61 = *p_vertCount;
        v62 = detailTris[v60];
        v63 = (unsigned __int8)v62 >= (unsigned __int8)v61
            ? &tile->detailVerts[(unsigned int)(3 * (*(_DWORD *)(p_triCount - 9) + v62 - v61))]
            : &tile->verts[3 * *(unsigned __int16 *)&p_vertCount[2 * v62 - 26]];
        v64 = detailTris[v60 + 1];
        v65 = (unsigned __int8)v64 >= (unsigned __int8)v61
            ? &tile->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v64 - v61)]
            : &tile->verts[3 * *(unsigned __int16 *)&p_vertCount[2 * detailTris[v60 + 1] - 26]];
        v66 = detailTris[v60 + 2];
        v67 = (unsigned __int8)v66 >= (unsigned __int8)v61
            ? &tile->detailVerts[3 * (*(_DWORD *)(p_triCount - 9) + v66 - v61)]
            : &tile->verts[3 * *(unsigned __int16 *)&p_vertCount[2 * v66 - 26]];
        if ( dtClosestHeightPointTriangle(closest, v63, v65, v67, &h) )
          break;
        if ( ++v58 >= (unsigned int)*p_triCount )
          return;
      }
      closest[1] = h;
    }
  }
}


// Address: 0x1edb990 | Name: _ZNK9dtNavMesh25getTileAndPolyByRefUnsafeERK13dtTilePolyRefPPK10dtMeshTilePPK6dtPoly
void __fastcall dtNavMesh::getTileAndPolyByRefUnsafe(
        const dtNavMesh *this,
        const dtTilePolyRef *ref,
        const dtMeshTile_0 **tile,
        const dtPoly **poly)
{
  *tile = ref->tile;
  *poly = &ref->tile->polys[*((_DWORD *)ref + 2) & 0xFFFFF];
}


// Address: 0x1edb9c0 | Name: _ZNK9dtNavMesh19queryPolygonsInTileEPK10dtMeshTilePKfS4_P13dtTilePolyRefi
int __fastcall dtNavMesh::queryPolygonsInTile(
        const dtNavMesh *this,
        const dtMeshTile_0 *tile,
        const float *qmin,
        const float *qmax,
        dtTilePolyRef *polys,
        const int maxPolys)
{
  dtMeshHeader *header; // rax
  dtBVNode *bvTree; // rdi
  __int64 bvNodeCount; // r10
  dtBVNode *v9; // r10
  float bvQuantFactor; // xmm8_4
  __m128 v11; // xmm9
  __m128 v12; // xmm2
  __m128 v13; // xmm1
  __m128 v14; // xmm0
  __m128 v15; // xmm7
  __m128 v16; // xmm12
  __m128 v17; // xmm2
  float v18; // xmm2_4
  __m128 v19; // xmm10
  __m128 v20; // xmm0
  __m128 v21; // xmm1
  __m128 v22; // xmm3
  __m128 v23; // xmm11
  __m128 v24; // xmm4
  __m128 v25; // xmm3
  __m128 v26; // xmm6
  __m128 v27; // xmm4
  __m128 v28; // xmm6
  __m128 v29; // xmm4
  __m128 v30; // xmm5
  __m128 v31; // xmm5
  int v32; // esi
  int v33; // r9d
  int v34; // r15d
  int v35; // r12d
  int v36; // r14d
  bool v37; // bp
  bool v38; // bp
  bool v39; // bp
  int *p_i; // r13
  int i; // ecx
  bool v42; // dl
  unsigned int v43; // ebx
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r10
  const float *v48; // rsi
  dtMeshHeader *v49; // rdx
  dtPoly *v50; // rdi
  float *verts; // r12
  float v52; // ebx
  float v53; // r13d
  float v54; // r14d
  unsigned __int64 vertCount; // r11
  dtPoly *v56; // r8
  __int64 v57; // r9
  float v58; // r15d
  float v59; // ebp
  float v60; // edi
  __m128i v61; // xmm0
  float v62; // xmm1_4
  float v63; // xmm2_4
  __m128i v64; // xmm0
  __m128i v65; // xmm0
  float v66; // xmm3_4
  __m128i v67; // xmm0
  __m128i v68; // xmm0
  __m128i v69; // xmm0
  bool v70; // cf
  bool v71; // bp
  int v72; // esi
  __int64 v73; // rcx
  int v75; // [rsp+0h] [rbp-58h]

  header = tile->header;
  bvTree = tile->bvTree;
  if ( bvTree )
  {
    bvNodeCount = header->bvNodeCount;
    if ( bvNodeCount > 0 )
    {
      v9 = &bvTree[bvNodeCount];
      bvQuantFactor = header->bvQuantFactor;
      v11 = (__m128)LODWORD(header->bmax[0]);
      v12 = (__m128)*(unsigned int *)qmin;
      v13 = (__m128)*((unsigned int *)qmin + 1);
      v14 = v11;
      v14.m128_f32[0] = fminf(v11.m128_f32[0], v12.m128_f32[0]);
      v15.m128_i32[0] = LODWORD(header->bmin[0]);
      v16.m128_i32[0] = LODWORD(header->bmin[1]);
      v17 = _mm_cmplt_ss(v12, v15);
      v18 = COERCE_FLOAT(v17.m128_i32[0] & v15.m128_i32[0] | _mm_andnot_ps(v17, v14).m128_u32[0]) - v15.m128_f32[0];
      v19 = (__m128)LODWORD(header->bmax[1]);
      v20 = v19;
      v20.m128_f32[0] = fminf(v19.m128_f32[0], v13.m128_f32[0]);
      v21 = _mm_cmplt_ss(v13, v16);
      v21.m128_i32[0] = v21.m128_i32[0] & v16.m128_i32[0] | _mm_andnot_ps(v21, v20).m128_u32[0];
      v22 = (__m128)*((unsigned int *)qmin + 2);
      v20.m128_i32[0] = LODWORD(header->bmin[2]);
      v23 = (__m128)LODWORD(header->bmax[2]);
      v24 = v23;
      v24.m128_f32[0] = fminf(v23.m128_f32[0], v22.m128_f32[0]);
      v25 = _mm_cmplt_ss(v22, v20);
      v25.m128_i32[0] = v25.m128_i32[0] & v20.m128_i32[0] | _mm_andnot_ps(v25, v24).m128_u32[0];
      v26 = (__m128)*(unsigned int *)qmax;
      v27 = (__m128)*((unsigned int *)qmax + 1);
      v11.m128_f32[0] = fminf(v11.m128_f32[0], v26.m128_f32[0]);
      v28 = _mm_cmplt_ss(v26, v15);
      v19.m128_f32[0] = fminf(v19.m128_f32[0], v27.m128_f32[0]);
      v29 = _mm_cmplt_ss(v27, v16);
      v30 = (__m128)*((unsigned int *)qmax + 2);
      v23.m128_f32[0] = fminf(v23.m128_f32[0], v30.m128_f32[0]);
      v31 = _mm_cmplt_ss(v30, v20);
      v32 = (int)(float)((float)(v21.m128_f32[0] - v16.m128_f32[0]) * bvQuantFactor) & 0xFFFE;
      v33 = (int)(float)((float)(v25.m128_f32[0] - v20.m128_f32[0]) * bvQuantFactor) & 0xFFFE;
      v34 = (int)(float)((float)((float)(COERCE_FLOAT(v28.m128_i32[0] & v15.m128_i32[0] | _mm_andnot_ps(v28, v11).m128_u32[0])
                                       - v15.m128_f32[0])
                               * bvQuantFactor)
                       + 1.0)
          | 1;
      v35 = (int)(float)((float)((float)(COERCE_FLOAT(v29.m128_i32[0] & v16.m128_i32[0] | _mm_andnot_ps(v29, v19).m128_u32[0])
                                       - v16.m128_f32[0])
                               * bvQuantFactor)
                       + 1.0)
          | 1;
      v36 = (int)(float)((float)((float)(COERCE_FLOAT(v31.m128_i32[0] & v20.m128_i32[0] | _mm_andnot_ps(v31, v23).m128_u32[0])
                                       - v20.m128_f32[0])
                               * bvQuantFactor)
                       + 1.0)
          | 1;
      v75 = 0;
      while ( 1 )
      {
        if ( (unsigned __int16)((int)(float)(v18 * bvQuantFactor) & 0xFFFE) <= bvTree->bmax[0] )
        {
          v37 = (unsigned __int16)v34 >= bvTree->bmin[0];
          if ( (unsigned __int16)v32 <= bvTree->bmax[1] )
          {
LABEL_6:
            v38 = (unsigned __int16)v35 >= bvTree->bmin[1] && v37;
            if ( (unsigned __int16)v33 <= bvTree->bmax[2] )
              goto LABEL_7;
            goto LABEL_13;
          }
        }
        else
        {
          v37 = 0;
          if ( (unsigned __int16)v32 <= bvTree->bmax[1] )
            goto LABEL_6;
        }
        v38 = 0;
        if ( (unsigned __int16)v33 <= bvTree->bmax[2] )
        {
LABEL_7:
          v39 = (unsigned __int16)v36 >= bvTree->bmin[2] && v38;
          p_i = &bvTree->i;
          i = bvTree->i;
          v42 = i >= 0;
          if ( v75 < maxPolys && v39 && i >= 0 )
          {
            v43 = i & 0xFFFFF | (tile->salt << 20);
            v44 = v75++;
            v45 = v44;
            polys[v45].tile = (dtMeshTile *)tile;
            *((_DWORD *)&polys[v45] + 2) = v43;
          }
          goto LABEL_14;
        }
LABEL_13:
        p_i = &bvTree->i;
        v42 = bvTree->i >= 0;
        v39 = 0;
LABEL_14:
        v46 = 1;
        if ( !v39 && !v42 )
          v46 = -(__int64)*p_i;
        bvTree += v46;
        if ( bvTree >= v9 )
          return v75;
      }
    }
    return 0;
  }
  if ( header->polyCount <= 0 )
    return 0;
  v47 = 0;
  v75 = 0;
  v48 = qmax;
  v49 = header;
  do
  {
    v50 = tile->polys;
    if ( (v50[v47].areaAndtype & 0xC0) != 0x40 )
    {
      verts = tile->verts;
      v52 = verts[3 * v50[v47].verts[0]];
      v53 = verts[3 * v50[v47].verts[0] + 1];
      v54 = verts[3 * v50[v47].verts[0] + 2];
      vertCount = v50[v47].vertCount;
      if ( vertCount < 2 )
      {
        v60 = verts[3 * v50[v47].verts[0] + 1];
        v59 = v52;
        v58 = v54;
      }
      else
      {
        v56 = &v50[v47];
        v57 = 5;
        v58 = verts[3 * v56->verts[0] + 2];
        v59 = verts[3 * v56->verts[0]];
        v60 = verts[3 * v56->verts[0] + 1];
        do
        {
          v61 = _mm_cvtsi32_si128(LODWORD(v59));
          v62 = verts[3 * *((unsigned __int16 *)&v56->firstLink.ptr + v57)];
          v63 = verts[3 * *((unsigned __int16 *)&v56->firstLink.ptr + v57) + 1];
          *(float *)v61.m128i_i32 = fminf(*(float *)v61.m128i_i32, v62);
          v59 = COERCE_FLOAT(_mm_cvtsi128_si32(v61));
          v64 = _mm_cvtsi32_si128(LODWORD(v60));
          *(float *)v64.m128i_i32 = fminf(*(float *)v64.m128i_i32, v63);
          v60 = COERCE_FLOAT(_mm_cvtsi128_si32(v64));
          v65 = _mm_cvtsi32_si128(LODWORD(v54));
          v66 = verts[3 * *((unsigned __int16 *)&v56->firstLink.ptr + v57) + 2];
          *(float *)v65.m128i_i32 = fminf(*(float *)v65.m128i_i32, v66);
          v54 = COERCE_FLOAT(_mm_cvtsi128_si32(v65));
          v67 = _mm_cvtsi32_si128(LODWORD(v52));
          *(float *)v67.m128i_i32 = fmaxf(*(float *)v67.m128i_i32, v62);
          v52 = COERCE_FLOAT(_mm_cvtsi128_si32(v67));
          v68 = _mm_cvtsi32_si128(LODWORD(v53));
          *(float *)v68.m128i_i32 = fmaxf(*(float *)v68.m128i_i32, v63);
          v53 = COERCE_FLOAT(_mm_cvtsi128_si32(v68));
          v69 = _mm_cvtsi32_si128(LODWORD(v58));
          *(float *)v69.m128i_i32 = fmaxf(*(float *)v69.m128i_i32, v66);
          v58 = COERCE_FLOAT(_mm_cvtsi128_si32(v69));
          v70 = v57 - 3 < vertCount;
          ++v57;
        }
        while ( v70 );
      }
      v71 = *qmin <= v52 && v59 <= *v48;
      if ( qmin[1] > v53 || v60 > v48[1] )
        v71 = 0;
      if ( qmin[2] <= v58 && v71 && v75 < maxPolys && v54 <= v48[2] )
      {
        v72 = v47 & 0xFFFFF | (tile->salt << 20);
        v73 = v75++;
        v73 *= 16;
        *(dtMeshTile **)((char *)&polys->tile + v73) = (dtMeshTile *)tile;
        *(_DWORD *)((char *)polys + v73 + 8) = v72;
        v48 = qmax;
        v49 = tile->header;
      }
    }
    ++v47;
  }
  while ( v47 < v49->polyCount );
  return v75;
}


// Address: 0x1edbe70 | Name: _ZNK9dtNavMesh19getNeighbourTilesAtEiii
dtNavMesh *__fastcall dtNavMesh::getNeighbourTilesAt(dtNavMesh *this, _QWORD *a2, int a3, int a4, int a5)
{
  unsigned __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 **v10; // rsi
  __int64 *v11; // rbx
  __int64 v12; // rsi
  signed __int64 v14; // rdi
  char *v15; // r14
  const void *v16; // rsi
  __int64 v17; // r15
  struct _Unwind_Exception *v18; // rax
  struct _Unwind_Exception *v19; // r14
  void *v20; // rdi

  switch ( a5 )
  {
    case 0:
      ++a3;
      goto LABEL_3;
    case 1:
      ++a3;
      goto LABEL_9;
    case 2:
      goto LABEL_9;
    case 3:
      --a3;
LABEL_9:
      ++a4;
      if ( !a2[14] )
        goto LABEL_22;
      goto LABEL_14;
    case 4:
      --a3;
      if ( !a2[14] )
        goto LABEL_22;
      goto LABEL_14;
    case 5:
      --a3;
      goto LABEL_13;
    case 6:
      goto LABEL_13;
    case 7:
      ++a3;
LABEL_13:
      --a4;
      if ( a2[14] )
        goto LABEL_14;
      goto LABEL_22;
    default:
LABEL_3:
      if ( !a2[14] )
        goto LABEL_22;
LABEL_14:
      v6 = (21
          * ((265
            * ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
              + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21))
             ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
               + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21)) >> 24)))
           ^ ((265
             * ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
               + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21))
              ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21)) >> 24))) >> 14)))
         ^ ((21
           * ((265
             * ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
               + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21))
              ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21)) >> 24)))
            ^ ((265
              * ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21))
               ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                 + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21)) >> 24))) >> 14))) >> 28);
      v7 = 2147483649u * v6;
      v8 = a2[13] - 1LL;
      v9 = v8 & (2147483649u * v6);
      v10 = *(__int64 ***)(a2[17] + 8 * v9);
      if ( !v10 )
        goto LABEL_22;
      v11 = *v10;
      if ( !*v10 )
        goto LABEL_22;
      break;
  }
  while ( 1 )
  {
    v12 = v11[1];
    if ( v12 != v7 )
    {
      if ( (v8 & v12) != v9 )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( a3 == *((_DWORD *)v11 + 4) && a4 == *((_DWORD *)v11 + 5) )
      break;
LABEL_21:
    v11 = (__int64 *)*v11;
    if ( !v11 )
    {
LABEL_22:
      *(_OWORD *)this->m_params.orig = 0;
      *(_QWORD *)&this->m_params.tileHeight = 0;
      return this;
    }
  }
  *(_OWORD *)this->m_params.orig = 0;
  *(_QWORD *)&this->m_params.tileHeight = 0;
  v14 = v11[4] - v11[3];
  if ( v14 )
  {
    if ( (unsigned __int64)(v14 >> 3) >> 61 )
    {
      std::__vector_base_common<true>::__throw_length_error(this);
      v19 = v18;
      v20 = *(void **)this->m_params.orig;
      if ( *(_QWORD *)this->m_params.orig )
      {
        *(_QWORD *)&this->m_params.orig[2] = v20;
        operator delete(v20);
      }
      _Unwind_Resume(v19);
    }
    v15 = (char *)operator new(v14);
    *(_QWORD *)&this->m_params.orig[2] = v15;
    *(_QWORD *)this->m_params.orig = v15;
    *(_QWORD *)&this->m_params.tileHeight = &v15[8 * (v14 >> 3)];
    v16 = (const void *)v11[3];
    v17 = v11[4] - (_QWORD)v16;
    if ( v17 > 0 )
    {
      memcpy(v15, v16, v11[4] - (_QWORD)v16);
      *(_QWORD *)&this->m_params.orig[2] = &v15[v17];
    }
  }
  return this;
}


// Address: 0x1edc040 | Name: _ZNK9dtNavMesh9getTileAtEiii
const dtMeshTile_0 *__fastcall dtNavMesh::getTileAt(const dtNavMesh *this, const int x, const int y, const int layer)
{
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  size_t v6; // r9
  __int64 v7; // r10
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rdi
  const dtMeshTile_0 *result; // rax
  boost::unordered::detail::ptr_bucket::link_pointer v11; // r11
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rax
  unsigned __int64 v13; // rdx
  const dtNavMesh *v14; // rdi
  int v15; // edx

  if ( !this->m_tileMap.table_.size_ )
    return 0;
  v4 = (21
      * ((265
        * ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
          + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21))
         ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
           + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21)) >> 24)))
       ^ ((265
         * ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
           + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21))
          ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
            + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21)) >> 24))) >> 14)))
     ^ ((21
       * ((265
         * ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
           + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21))
          ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
            + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21)) >> 24)))
        ^ ((265
          * ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
            + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21))
           ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
             + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21)) >> 24))) >> 14))) >> 28);
  v5 = 2147483649u * v4;
  v6 = this->m_tileMap.table_.bucket_count_ - 1;
  v7 = (2147483649u * v4) & v6;
  next = this->m_tileMap.table_.buckets_[v7].next_;
  if ( !next )
    return 0;
  v9 = next->next_;
  for ( result = 0; v9; v9 = v9->next_ )
  {
    v11 = v9[1].next_;
    if ( v11 == (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
    {
      if ( LODWORD(v9[2].next_) == x && HIDWORD(v9[2].next_) == y )
      {
        v12 = v9[3].next_;
        v13 = v9[4].next_ - v12;
        if ( (int)v13 <= layer )
          return 0;
        if ( v13 > layer )
          return (const dtMeshTile_0 *)v12[layer].next_;
        v14 = (const dtNavMesh *)&v9[3];
        std::__vector_base_common<true>::__throw_out_of_range(v14);
        return (const dtMeshTile_0 *)dtNavMesh::getMemoryUsageAt(v14, x, v15);
      }
    }
    else if ( (v6 & (unsigned __int64)v11) != v7 )
    {
      return result;
    }
  }
  return result;
}


// Address: 0x1edc2f0 | Name: _ZNK9dtNavMesh10getTilesAtEii
dtNavMesh *__fastcall dtNavMesh::getTilesAt(dtNavMesh *this, _QWORD *a2, int a3, int a4)
{
  unsigned __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdi
  __int64 **v9; // rsi
  __int64 *v10; // rbx
  __int64 v11; // rsi
  signed __int64 v13; // rdi
  char *v14; // r14
  const void *v15; // rsi
  __int64 v16; // r15
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // r14
  void *v19; // rdi

  if ( !a2[14]
    || (v5 = (21
            * ((265
              * ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21))
               ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                 + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21)) >> 24)))
             ^ ((265
               * ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                 + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21))
                ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                  + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21)) >> 24))) >> 14)))
           ^ ((21
             * ((265
               * ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                 + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21))
                ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                  + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21)) >> 24)))
              ^ ((265
                * ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                  + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21))
                 ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4)
                   + ((unsigned __int64)(unsigned int)(-1918454973 * a3 - 669632447 * a4) << 21)) >> 24))) >> 14))) >> 28),
        v6 = 2147483649u * v5,
        v7 = a2[13] - 1LL,
        v8 = (2147483649u * v5) & v7,
        (v9 = *(__int64 ***)(a2[17] + 8 * v8)) == 0)
    || (v10 = *v9) == 0 )
  {
LABEL_11:
    *(_OWORD *)this->m_params.orig = 0;
    *(_QWORD *)&this->m_params.tileHeight = 0;
    return this;
  }
  while ( 1 )
  {
    v11 = v10[1];
    if ( v11 == v6 )
      break;
    if ( (v7 & v11) != v8 )
      goto LABEL_11;
LABEL_5:
    v10 = (__int64 *)*v10;
    if ( !v10 )
      goto LABEL_11;
  }
  if ( *((_DWORD *)v10 + 4) != a3 || *((_DWORD *)v10 + 5) != a4 )
    goto LABEL_5;
  *(_OWORD *)this->m_params.orig = 0;
  *(_QWORD *)&this->m_params.tileHeight = 0;
  v13 = v10[4] - v10[3];
  if ( v13 )
  {
    if ( (unsigned __int64)(v13 >> 3) >> 61 )
    {
      std::__vector_base_common<true>::__throw_length_error(this);
      v18 = v17;
      v19 = *(void **)this->m_params.orig;
      if ( *(_QWORD *)this->m_params.orig )
      {
        *(_QWORD *)&this->m_params.orig[2] = v19;
        operator delete(v19);
      }
      _Unwind_Resume(v18);
    }
    v14 = (char *)operator new(v13);
    *(_QWORD *)&this->m_params.orig[2] = v14;
    *(_QWORD *)this->m_params.orig = v14;
    *(_QWORD *)&this->m_params.tileHeight = &v14[8 * (v13 >> 3)];
    v15 = (const void *)v10[3];
    v16 = v10[4] - (_QWORD)v15;
    if ( v16 > 0 )
    {
      memcpy(v14, v15, v10[4] - (_QWORD)v15);
      *(_QWORD *)&this->m_params.orig[2] = &v14[v16];
    }
  }
  return this;
}


// Address: 0x1edc460 | Name: _ZNK9dtNavMesh12getTileRefAtEiii
dtTilePolyRef __fastcall dtNavMesh::getTileRefAt(const dtNavMesh *this, const int x, const int y, const int layer)
{
  dtTilePolyRef result; // 0:rax.12

  result.tile = (dtMeshTile *)dtNavMesh::getTileAt(this, x, y, layer);
  if ( result.tile )
    *((_DWORD *)&result + 2) = result.tile->salt << 20;
  else
    *((_DWORD *)&result + 2) = 0;
  return result;
}


// Address: 0x1edc480 | Name: _ZNK9dtNavMesh11calcTileLocEPKfPiS2_
void __fastcall dtNavMesh::calcTileLoc(const dtNavMesh *this, const float *pos, int *tx, int *ty)
{
  *tx = (int)floorf((float)(*pos - this->m_orig[0]) / this->m_tileWidth);
  *ty = (int)floorf((float)(pos[2] - this->m_orig[2]) / this->m_tileHeight);
}


// Address: 0x1edc540 | Name: _ZNK9dtNavMesh14isValidPolyRefERK13dtTilePolyRef
bool __fastcall dtNavMesh::isValidPolyRef(const dtNavMesh *this, const dtTilePolyRef *ref)
{
  dtMeshTile *tile; // rax
  unsigned int v3; // ecx

  tile = ref->tile;
  if ( !ref->tile )
    return 0;
  v3 = *((_DWORD *)ref + 2);
  return tile->salt == v3 >> 20 && (int)(v3 & 0xFFFFF) < tile->header->polyCount;
}


// Address: 0x1edc570 | Name: _ZN9dtNavMesh10removeTileERK13dtTilePolyRefPPhPi
dtStatus __fastcall dtNavMesh::removeTile(
        dtNavMesh *this,
        const dtTilePolyRef *ref,
        unsigned __int8 **data,
        int *dataSize)
{
  dtMeshTile *tile; // r12
  dtStatus result; // eax
  _QWORD *v9; // rcx
  __int64 layer; // rdx
  __int64 v11; // rsi
  _QWORD **v12; // r9
  _QWORD **i; // r8
  _QWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r10
  __int64 v17; // rsi
  dtMeshTile **v18; // rcx
  dtMeshTile ***v19; // rdi
  dtMeshTile **v20; // rbp
  dtMeshTile **v21; // rax
  dtMeshTile ***v22; // rsi
  dtMeshTile *v23; // rbx
  dtMeshTile ***v24; // rsi
  int j; // r13d
  _QWORD *v26; // rdi
  _QWORD *v27; // r8
  _QWORD *v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // r9
  __int64 v31; // rdx
  dtMeshTile **v32; // rax
  dtMeshTile ***v33; // r10
  dtMeshTile **v34; // rbp
  dtMeshTile **v35; // rbx
  dtMeshTile ***v36; // rdx
  dtMeshTile *v37; // rdx
  dtMeshTile ***v38; // rsi
  int v39; // eax
  dtMeshTile *first; // rax
  dtMeshTile **v41; // rcx
  unsigned __int8 **v42; // [rsp+8h] [rbp-60h]
  int *v43; // [rsp+10h] [rbp-58h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const dtMeshTile::Key,std::vector<dtMeshTile *> > >,dtMeshTile::Key,std::vector<dtMeshTile *>,dtMeshTile::Key::Hasher,std::equal_to<dtMeshTile::Key> > >::key_type k; // [rsp+18h] [rbp-50h] BYREF
  void *ptr; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v46; // [rsp+28h] [rbp-40h]

  tile = ref->tile;
  result = -2147483640;
  if ( ref->tile )
  {
    if ( tile->salt == *((_DWORD *)ref + 2) >> 20 )
    {
      k = *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const dtMeshTile::Key,std::vector<dtMeshTile *> > >,dtMeshTile::Key,std::vector<dtMeshTile *>,dtMeshTile::Key::Hasher,std::equal_to<dtMeshTile::Key> > >::key_type *)&tile->header->x;
      v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<dtMeshTile::Key const,std::vector<dtMeshTile*>>>,dtMeshTile::Key,std::vector<dtMeshTile*>,dtMeshTile::Key::Hasher,std::equal_to<dtMeshTile::Key>>>::operator[](
             &this->m_tileMap.table_,
             &k);
      layer = tile->header->layer;
      v11 = v9[1];
      result = -2147483640;
      if ( (int)layer < (int)((unsigned __int64)(v9[2] - v11) >> 3) && *(dtMeshTile **)(v11 + 8 * layer) == tile )
      {
        v42 = data;
        v43 = dataSize;
        *(_QWORD *)(v11 + 8 * layer) = 0;
        v12 = (_QWORD **)v9[1];
        for ( i = (_QWORD **)v9[2]; v12 != i; ++v12 )
        {
          v14 = *v12;
          if ( *v12 )
          {
            v15 = *v14;
            if ( *(int *)(*v14 + 24LL) > 0 )
            {
              v16 = 0;
              do
              {
                v17 = v14[1];
                v18 = *(dtMeshTile ***)(v17 + 40 * v16);
                if ( v18 )
                {
                  v19 = (dtMeshTile ***)(v17 + 40 * v16);
                  v20 = 0;
                  do
                  {
                    if ( *v18 == tile )
                    {
                      v22 = (dtMeshTile ***)(v20 + 2);
                      if ( !v20 )
                        v22 = v19;
                      v21 = (dtMeshTile **)v18[2];
                      *v22 = v21;
                      v23 = (dtMeshTile *)v14[5];
                      if ( v23 && v23 <= (dtMeshTile *)v18 )
                      {
                        do
                        {
                          v24 = (dtMeshTile ***)v23;
                          v23 = (dtMeshTile *)v23->header;
                        }
                        while ( v23 && v23 <= (dtMeshTile *)v18 );
                        *v18 = v23;
                        *v24 = v18;
                      }
                      else
                      {
                        *v18 = v23;
                        v14[5] = v18;
                      }
                    }
                    else
                    {
                      v21 = (dtMeshTile **)v18[2];
                      v20 = v18;
                    }
                    v18 = v21;
                  }
                  while ( v21 );
                  v15 = *v14;
                }
                ++v16;
              }
              while ( v16 < *(int *)(v15 + 24) );
            }
          }
        }
        for ( j = 0; j != 8; ++j )
        {
          dtNavMesh::getNeighbourTilesAt((dtNavMesh *)&ptr, this, tile->header->x, tile->header->y, j);
          v26 = ptr;
          v27 = v46;
          if ( ptr != v46 )
          {
            do
            {
              v28 = (_QWORD *)*v26;
              if ( *v26 )
              {
                v29 = *v28;
                if ( *(int *)(*v28 + 24LL) > 0 )
                {
                  v30 = 0;
                  do
                  {
                    v31 = v28[1];
                    v32 = *(dtMeshTile ***)(v31 + 40 * v30);
                    if ( v32 )
                    {
                      v33 = (dtMeshTile ***)(v31 + 40 * v30);
                      v34 = 0;
                      do
                      {
                        if ( *v32 == tile )
                        {
                          v36 = (dtMeshTile ***)(v34 + 2);
                          if ( !v34 )
                            v36 = v33;
                          v35 = (dtMeshTile **)v32[2];
                          *v36 = v35;
                          v37 = (dtMeshTile *)v28[5];
                          if ( v37 && v37 <= (dtMeshTile *)v32 )
                          {
                            do
                            {
                              v38 = (dtMeshTile ***)v37;
                              v37 = (dtMeshTile *)v37->header;
                            }
                            while ( v37 && v37 <= (dtMeshTile *)v32 );
                            *v32 = v37;
                            *v38 = v32;
                          }
                          else
                          {
                            *v32 = v37;
                            v28[5] = v32;
                          }
                        }
                        else
                        {
                          v35 = (dtMeshTile **)v32[2];
                          v34 = v32;
                        }
                        v32 = v35;
                      }
                      while ( v35 );
                      v29 = *v28;
                    }
                    ++v30;
                  }
                  while ( v30 < *(int *)(v29 + 24) );
                }
              }
              ++v26;
            }
            while ( v26 != v27 );
            v26 = ptr;
          }
          if ( v26 )
          {
            v46 = v26;
            operator delete(v26);
          }
        }
        if ( (tile->flags & 1) != 0 )
        {
          dtFree(tile->data);
          tile->data = 0;
          tile->dataSize = 0;
          if ( v42 )
            *v42 = 0;
          if ( v43 )
            *v43 = 0;
        }
        else
        {
          if ( v42 )
            *v42 = tile->data;
          if ( v43 )
            *v43 = tile->dataSize;
        }
        tile->flags = 0;
        *(_OWORD *)&tile->verts = 0;
        *(_OWORD *)&tile->header = 0;
        tile->detailMeshes = 0;
        *(_OWORD *)&tile->bvTree = 0;
        *(_OWORD *)&tile->detailVerts = 0;
        v39 = ((unsigned __int16)tile->salt + 1) & 0xFFF;
        tile->salt = (v39 == 0) + v39;
        dtMeshTile::~dtMeshTile(tile);
        first = (dtMeshTile *)this->m_tilePool.first;
        if ( first && first <= tile )
        {
          do
          {
            v41 = (dtMeshTile **)first;
            first = (dtMeshTile *)first->header;
          }
          while ( first && first <= tile );
          tile->header = (dtMeshHeader *)first;
          *v41 = tile;
        }
        else
        {
          tile->header = (dtMeshHeader *)first;
          this->m_tilePool.first = tile;
        }
        return 0x40000000;
      }
    }
  }
  return result;
}


// Address: 0x1edc920 | Name: _ZN9dtNavMesh13removeTilesAtEii
dtStatus __fastcall dtNavMesh::removeTilesAt(dtNavMesh *this, const int x, const int y)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  size_t v6; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v8; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v9; // rbp
  dtMeshTile_0 **v10; // rax
  dtMeshTile_0 *v11; // r14
  int i; // r13d
  _QWORD *v13; // rdi
  _QWORD *v14; // r8
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rsi
  dtMeshTile_0 **v19; // rax
  dtMeshTile_0 ***v20; // r10
  dtMeshTile_0 **v21; // rbp
  dtMeshTile_0 **v22; // rdx
  dtMeshTile_0 ***v23; // rsi
  dtMeshTile_0 *v24; // rbx
  dtMeshTile_0 ***v25; // rsi
  int v26; // eax
  dtTilePool *first; // rax
  dtTilePool *v28; // rcx
  dtTilePool *p_m_tilePool; // [rsp+8h] [rbp-60h]
  dtMeshTile_0 **v31; // [rsp+10h] [rbp-58h]
  dtMeshTile_0 **v32; // [rsp+18h] [rbp-50h]
  void *ptr; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v34; // [rsp+28h] [rbp-40h]

  if ( !this->m_tileMap.table_.size_ )
    return 0x40000000;
  v4 = (21
      * ((265
        * ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
          + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21))
         ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
           + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21)) >> 24)))
       ^ ((265
         * ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
           + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21))
          ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
            + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21)) >> 24))) >> 14)))
     ^ ((21
       * ((265
         * ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
           + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21))
          ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
            + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21)) >> 24)))
        ^ ((265
          * ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
            + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21))
           ^ ((~(unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y)
             + ((unsigned __int64)(unsigned int)(-1918454973 * x - 669632447 * y) << 21)) >> 24))) >> 14))) >> 28);
  v5 = 2147483649u * v4;
  v6 = this->m_tileMap.table_.bucket_count_ - 1;
  next = this->m_tileMap.table_.buckets_[v5 & v6].next_;
  if ( !next )
    return 0x40000000;
  v8 = next->next_;
  if ( !next->next_ )
    return 0x40000000;
  while ( 1 )
  {
    v9 = v8[1].next_;
    if ( v9 == (boost::unordered::detail::ptr_bucket::link_pointer)v5 )
      break;
    if ( (v6 & (unsigned __int64)v9) != (v5 & v6) )
      return 0x40000000;
LABEL_5:
    v8 = v8->next_;
    if ( !v8 )
      return 0x40000000;
  }
  if ( LODWORD(v8[2].next_) != x || HIDWORD(v8[2].next_) != y )
    goto LABEL_5;
  v10 = (dtMeshTile_0 **)v8[3].next_;
  v31 = (dtMeshTile_0 **)v8[4].next_;
  if ( v10 != v31 )
  {
    p_m_tilePool = &this->m_tilePool;
    do
    {
      v32 = v10;
      v11 = *v10;
      for ( i = 0; i != 8; ++i )
      {
        dtNavMesh::getNeighbourTilesAt((dtNavMesh *)&ptr, this, v11->header->x, v11->header->y, i);
        v13 = ptr;
        v14 = v34;
        if ( ptr != v34 )
        {
          do
          {
            if ( v11 )
            {
              v15 = (_QWORD *)*v13;
              if ( *v13 )
              {
                v16 = *v15;
                if ( *(int *)(*v15 + 24LL) > 0 )
                {
                  v17 = 0;
                  do
                  {
                    v18 = v15[1];
                    v19 = *(dtMeshTile_0 ***)(v18 + 40 * v17);
                    if ( v19 )
                    {
                      v20 = (dtMeshTile_0 ***)(v18 + 40 * v17);
                      v21 = 0;
                      do
                      {
                        if ( *v19 == v11 )
                        {
                          v23 = (dtMeshTile_0 ***)(v21 + 2);
                          if ( !v21 )
                            v23 = v20;
                          v22 = (dtMeshTile_0 **)v19[2];
                          *v23 = v22;
                          v24 = (dtMeshTile_0 *)v15[5];
                          if ( v24 && v24 <= (dtMeshTile_0 *)v19 )
                          {
                            do
                            {
                              v25 = (dtMeshTile_0 ***)v24;
                              v24 = (dtMeshTile_0 *)v24->header;
                            }
                            while ( v24 && v24 <= (dtMeshTile_0 *)v19 );
                            *v19 = v24;
                            *v25 = v19;
                          }
                          else
                          {
                            *v19 = v24;
                            v15[5] = v19;
                          }
                        }
                        else
                        {
                          v22 = (dtMeshTile_0 **)v19[2];
                          v21 = v19;
                        }
                        v19 = v22;
                      }
                      while ( v22 );
                      v16 = *v15;
                    }
                    ++v17;
                  }
                  while ( v17 < *(int *)(v16 + 24) );
                }
              }
            }
            ++v13;
          }
          while ( v13 != v14 );
          v13 = ptr;
        }
        if ( v13 )
        {
          v34 = v13;
          operator delete(v13);
        }
      }
      if ( (v11->flags & 1) != 0 )
      {
        dtFree(v11->data);
        v11->data = 0;
        v11->dataSize = 0;
      }
      v11->flags = 0;
      *(_OWORD *)&v11->verts = 0;
      *(_OWORD *)&v11->header = 0;
      v11->detailMeshes = 0;
      *(_OWORD *)&v11->bvTree = 0;
      *(_OWORD *)&v11->detailVerts = 0;
      v26 = ((unsigned __int16)v11->salt + 1) & 0xFFF;
      v11->salt = (v26 == 0) + v26;
      dtMeshTile::~dtMeshTile(v11);
      first = (dtTilePool *)p_m_tilePool->first;
      if ( p_m_tilePool->first && first <= (dtTilePool *)v11 )
      {
        do
        {
          v28 = first;
          first = (dtTilePool *)first->first;
        }
        while ( first && first <= (dtTilePool *)v11 );
        v11->header = (dtMeshHeader *)first;
      }
      else
      {
        v11->header = (dtMeshHeader *)first;
        v28 = &this->m_tilePool;
      }
      v28->first = v11;
      v10 = v32 + 1;
    }
    while ( v32 + 1 != v31 );
    v10 = (dtMeshTile_0 **)v8[3].next_;
  }
  v8[4].next_ = (boost::unordered::detail::ptr_bucket::link_pointer)v10;
  return 0x40000000;
}


// Address: 0x1edcc40 | Name: _ZNK9dtNavMesh16getTileStateSizeEPK10dtMeshTile
int __fastcall dtNavMesh::getTileStateSize(const dtNavMesh *this, const dtMeshTile_0 *tile)
{
  if ( tile )
    return 4 * tile->header->polyCount + 24;
  else
    return 0;
}


// Address: 0x1edcc60 | Name: _ZNK9dtNavMesh14storeTileStateEPK10dtMeshTilePhi
dtStatus __fastcall dtNavMesh::storeTileState(
        const dtNavMesh *this,
        const dtMeshTile_0 *tile,
        unsigned __int8 *data,
        const int maxDataSize)
{
  int v4; // edi
  dtStatus result; // eax
  unsigned int v6; // eax
  __int64 polyCount; // r10
  dtPoly *polys; // r8
  __int64 v9; // r9
  __int64 v10; // r11
  unsigned __int8 *p_areaAndtype; // rsi
  __int64 v12; // r10

  if ( tile )
    v4 = 4 * tile->header->polyCount + 24;
  else
    v4 = 0;
  result = -2147483632;
  if ( v4 <= maxDataSize )
  {
    *(_QWORD *)data = 0x1444E4D53LL;
    v6 = tile ? tile->salt << 20 : 0;
    *((_QWORD *)data + 1) = tile;
    *((_DWORD *)data + 4) = v6;
    polyCount = tile->header->polyCount;
    result = 0x40000000;
    if ( polyCount > 0 )
    {
      polys = tile->polys;
      v9 = polyCount & 1;
      if ( (_DWORD)polyCount == 1 )
      {
        v10 = 0;
LABEL_14:
        *(_WORD *)&data[4 * v10 + 24] = polys[v10].flags;
        data[4 * v10 + 26] = polys[v10].areaAndtype & 0x3F;
        return result;
      }
      p_areaAndtype = &polys[1].areaAndtype;
      v12 = polyCount - v9;
      v10 = 0;
      do
      {
        *(_WORD *)&data[4 * v10 + 24] = *(_WORD *)(p_areaAndtype - 43);
        data[4 * v10 + 26] = *(p_areaAndtype - 40) & 0x3F;
        *(_WORD *)&data[4 * v10 + 28] = *(_WORD *)(p_areaAndtype - 3);
        data[4 * v10 + 30] = *p_areaAndtype & 0x3F;
        v10 += 2;
        p_areaAndtype += 80;
      }
      while ( v12 != v10 );
      if ( v9 )
        goto LABEL_14;
    }
  }
  return result;
}


// Address: 0x1edcd50 | Name: _ZN9dtNavMesh16restoreTileStateEP10dtMeshTilePKhi
dtStatus __fastcall dtNavMesh::restoreTileState(
        dtNavMesh *this,
        dtMeshTile_0 *tile,
        const unsigned __int8 *data,
        const int maxDataSize)
{
  dtStatus result; // eax
  __int64 polyCount; // r10
  dtPoly *polys; // r8
  __int64 v7; // r9
  __int64 v8; // r11
  unsigned __int8 *p_areaAndtype; // rsi
  __int64 v10; // r10
  unsigned __int8 v11; // bl
  __int64 v12; // rsi

  if ( tile )
  {
    if ( 4 * tile->header->polyCount + 24 > maxDataSize )
      return -2147483640;
  }
  else if ( maxDataSize < 0 )
  {
    return -2147483640;
  }
  result = -2147483647;
  if ( *(_DWORD *)data == 1145982291 )
  {
    result = -2147483646;
    if ( *((_DWORD *)data + 1) == 1 )
    {
      if ( *((dtMeshTile_0 **)data + 1) == tile )
      {
        result = -2147483640;
        if ( *((_DWORD *)data + 4) == tile->salt << 20 )
        {
          polyCount = (unsigned int)tile->header->polyCount;
          result = 0x40000000;
          if ( (int)polyCount > 0 )
          {
            polys = tile->polys;
            v7 = polyCount & 1;
            if ( (_DWORD)polyCount == 1 )
            {
              v8 = 0;
            }
            else
            {
              p_areaAndtype = &polys[1].areaAndtype;
              v10 = polyCount - v7;
              v8 = 0;
              do
              {
                *(_WORD *)(p_areaAndtype - 43) = *(_WORD *)&data[4 * v8 + 24];
                v11 = *p_areaAndtype;
                *(p_areaAndtype - 40) = *(p_areaAndtype - 40) & 0xC0 | data[4 * v8 + 26] & 0x3F;
                *(_WORD *)(p_areaAndtype - 3) = *(_WORD *)&data[4 * v8 + 28];
                *p_areaAndtype = v11 & 0xC0 | data[4 * v8 + 30] & 0x3F;
                v8 += 2;
                p_areaAndtype += 80;
              }
              while ( v10 != v8 );
            }
            if ( v7 )
            {
              v12 = v8;
              polys[v12].flags = *(_WORD *)&data[4 * v8 + 24];
              polys[v12].areaAndtype = polys[v8].areaAndtype & 0xC0 | data[4 * v8 + 26] & 0x3F;
            }
          }
        }
      }
      else
      {
        return -2147483640;
      }
    }
  }
  return result;
}


// Address: 0x1edce70 | Name: _ZNK9dtNavMesh33getOffMeshConnectionPolyEndPointsE13dtTilePolyRefS0_PfS1_
__int64 __fastcall dtNavMesh::getOffMeshConnectionPolyEndPoints(
        const dtNavMesh *this,
        dtTilePolyRef prevRef,
        dtTilePolyRef polyRef,
        float *startPos,
        float *endPos)
{
  __int64 result; // rax
  unsigned int v6; // r8d
  dtPoly *polys; // r10
  dtLink *ptr; // rbx
  __int64 v9; // r11
  __int64 v10; // rax
  float *verts; // rcx
  dtPoly *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax

  result = 0x80000000LL;
  if ( polyRef.tile )
  {
    if ( polyRef.tile->salt == *((_DWORD *)&polyRef + 2) >> 20 )
    {
      v6 = *((_DWORD *)&polyRef + 2) & 0xFFFFF;
      result = 2147483656LL;
      if ( v6 < polyRef.tile->header->polyCount )
      {
        polys = polyRef.tile->polys;
        result = 0x80000000LL;
        if ( (polys[v6].areaAndtype & 0xC0) == 0x40 )
        {
          ptr = polys[v6].firstLink.ptr;
          if ( !ptr )
            goto LABEL_12;
          v9 = 1;
          v10 = 0;
          while ( ptr->edge )
          {
            ptr = ptr->next.ptr;
            if ( !ptr )
              goto LABEL_14;
          }
          if ( ptr->ref.tile == prevRef.tile && *((_DWORD *)&ptr->ref + 2) == *((_DWORD *)&prevRef + 2) )
          {
LABEL_12:
            v9 = 1;
            v10 = 0;
          }
          else
          {
            v9 = 0;
            v10 = 1;
          }
LABEL_14:
          verts = polyRef.tile->verts;
          v12 = &polys[v6];
          v13 = 3LL * v12->verts[v10];
          *startPos = verts[v13];
          startPos[1] = verts[v13 + 1];
          startPos[2] = verts[v13 + 2];
          v14 = 3LL * v12->verts[v9];
          *endPos = verts[3 * v12->verts[v9]];
          endPos[1] = verts[v14 + 1];
          endPos[2] = verts[v14 + 2];
          return 0x40000000;
        }
      }
    }
  }
  return result;
}


// Address: 0x1edcf70 | Name: _ZNK9dtNavMesh25getOffMeshConnectionByRefE13dtTilePolyRef
const dtOffMeshConnection *__fastcall dtNavMesh::getOffMeshConnectionByRef(const dtNavMesh *this, dtTilePolyRef ref)
{
  unsigned int v2; // edx

  if ( !ref.tile )
    return 0;
  if ( ref.tile->salt != *((_DWORD *)&ref + 2) >> 20 )
    return 0;
  v2 = *((_DWORD *)&ref + 2) & 0xFFFFF;
  if ( v2 >= ref.tile->header->polyCount )
    return 0;
  if ( (ref.tile->polys[v2].areaAndtype & 0xC0) == 0x40 )
    return &ref.tile->offMeshCons[v2 - ref.tile->header->offMeshBase];
  return 0;
}


// Address: 0x1edcfd0 | Name: _ZN9dtNavMesh12setPolyFlagsE13dtTilePolyReft
__int64 __fastcall dtNavMesh::setPolyFlags(dtNavMesh *this, dtTilePolyRef ref, unsigned __int16 flags)
{
  __int64 result; // rax
  unsigned int v4; // edx

  result = 0x80000000LL;
  if ( ref.tile && ref.tile->salt == *((_DWORD *)&ref + 2) >> 20 )
  {
    v4 = *((_DWORD *)&ref + 2) & 0xFFFFF;
    result = 2147483656LL;
    if ( v4 < ref.tile->header->polyCount )
    {
      ref.tile->polys[v4].flags = flags;
      return 0x40000000;
    }
  }
  return result;
}


// Address: 0x1edd010 | Name: _ZNK9dtNavMesh12getPolyFlagsE13dtTilePolyRefPt
__int64 __fastcall dtNavMesh::getPolyFlags(const dtNavMesh *this, dtTilePolyRef ref, unsigned __int16 *resultFlags)
{
  __int64 result; // rax
  unsigned int v4; // edx

  result = 0x80000000LL;
  if ( ref.tile && ref.tile->salt == *((_DWORD *)&ref + 2) >> 20 )
  {
    v4 = *((_DWORD *)&ref + 2) & 0xFFFFF;
    result = 2147483656LL;
    if ( v4 < ref.tile->header->polyCount )
    {
      *resultFlags = ref.tile->polys[v4].flags;
      return 0x40000000;
    }
  }
  return result;
}


// Address: 0x1edd060 | Name: _ZN9dtNavMesh11setPolyAreaE13dtTilePolyRefh
__int64 __fastcall dtNavMesh::setPolyArea(dtNavMesh *this, dtTilePolyRef ref, unsigned __int8 area)
{
  __int64 result; // rax
  unsigned int v4; // edx

  result = 0x80000000LL;
  if ( ref.tile && ref.tile->salt == *((_DWORD *)&ref + 2) >> 20 )
  {
    v4 = *((_DWORD *)&ref + 2) & 0xFFFFF;
    result = 2147483656LL;
    if ( v4 < ref.tile->header->polyCount )
    {
      ref.tile->polys[v4].areaAndtype = ref.tile->polys[v4].areaAndtype & 0xC0 | area & 0x3F;
      return 0x40000000;
    }
  }
  return result;
}


// Address: 0x1edd0b0 | Name: _ZNK9dtNavMesh11getPolyAreaE13dtTilePolyRefPh
__int64 __fastcall dtNavMesh::getPolyArea(const dtNavMesh *this, dtTilePolyRef ref, unsigned __int8 *resultArea)
{
  __int64 result; // rax
  unsigned int v4; // edx

  result = 0x80000000LL;
  if ( ref.tile && ref.tile->salt == *((_DWORD *)&ref + 2) >> 20 )
  {
    v4 = *((_DWORD *)&ref + 2) & 0xFFFFF;
    result = 2147483656LL;
    if ( v4 < ref.tile->header->polyCount )
    {
      *resultArea = ref.tile->polys[v4].areaAndtype & 0x3F;
      return 0x40000000;
    }
  }
  return result;
}


// Address: 0x1edd100 | Name: _ZN9dtNavMesh13setDebugQueryERKN5boost10shared_ptrI14dtNavMeshQueryEE
void __fastcall dtNavMesh::setDebugQuery(dtNavMesh *this, const boost::shared_ptr<dtNavMeshQuery> *query)
{
  boost::shared_ptr<dtNavMeshQuery>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v4; // r14

  px = query->px;
  pi = query->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->debugQuery.px = px;
  v4 = this->debugQuery.pn.pi_;
  this->debugQuery.pn.pi_ = pi;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  this->debugForceRedraw = this->debugQuery.px != 0;
}


// Address: 0x1edde60 | Name: _GLOBAL__sub_I_DetourNavMesh.cpp
void __cdecl GLOBAL__sub_I_DetourNavMesh_cpp()
{
  qword_2AB7278 = (__int64)boost::system::generic_category();
  qword_2AB7280 = (__int64)boost::system::generic_category();
  qword_2AB7288 = (__int64)boost::system::system_category();
}


