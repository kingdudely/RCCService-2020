// Address: 0x1e47dd0 | Name: _ZN3RBX22TerrainPartitionSmoothC2EPNS_6Voxel24GridE
void __fastcall RBX::TerrainPartitionSmooth::TerrainPartitionSmooth(
        RBX::TerrainPartitionSmooth *this,
        RBX::Voxel2::Grid *grid)
{
  __int64 v2; // r14
  unsigned __int64 v3; // rcx
  __int64 v4; // r9
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r13
  unsigned __int64 i; // rbx
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r15
  bool *v13; // rax
  unsigned __int64 v14; // [rsp+0h] [rbp-1F8h]
  unsigned __int64 v15; // [rsp+8h] [rbp-1F0h]
  unsigned __int64 v16; // [rsp+10h] [rbp-1E8h]
  unsigned __int64 v17; // [rsp+18h] [rbp-1E0h]

  this->chunks.table_.current_ = 0;
  *(_OWORD *)&this->chunks.table_.bucket_count_ = 0x10u;
  this->chunks.table_.mlf_ = 1.0;
  *(_OWORD *)&this->chunks.table_.max_load_ = 0;
  this->deferredChunks.table_.current_ = 0;
  *(_OWORD *)&this->deferredChunks.table_.bucket_count_ = 0x10u;
  this->deferredChunks.table_.mlf_ = 1.0;
  *(_OWORD *)&this->deferredChunks.table_.max_load_ = 0;
  this->deferredChunksClumps.table_.current_ = 0;
  *(_OWORD *)&this->deferredChunksClumps.table_.bucket_count_ = 0x10u;
  this->deferredChunksClumps.table_.mlf_ = 1.0;
  *(_OWORD *)&this->deferredChunksClumps.table_.max_load_ = 0;
  this->grid = grid;
  v2 = -1;
  v3 = 0;
  v4 = 7;
  do
  {
    v5 = v3 + 1;
    v6 = v3 + 2;
    v17 = v3 + 3;
    v16 = v3 + 4;
    v15 = v3 + 5;
    v14 = v3 + 6;
    for ( i = 0; i != 8; ++i )
    {
      if ( v3 <= i )
      {
        v10 = v4;
        v11 = v2;
        v8 = 0;
        do
        {
          v8 |= (1LL << ((unsigned __int8)v10 - 7))
              | (1LL << ((unsigned __int8)v10 - 6))
              | (1LL << ((unsigned __int8)v10 - 5))
              | (1LL << ((unsigned __int8)v10 - 4))
              | (1LL << ((unsigned __int8)v10 - 3))
              | (1LL << ((unsigned __int8)v10 - 2))
              | (1LL << ((unsigned __int8)v10 - 1))
              | (1LL << v10);
          ++v11;
          v10 += 8;
        }
        while ( v11 < i );
        if ( v3 <= i )
        {
          if ( v3 >= i )
          {
            v12 = 1;
          }
          else if ( v5 >= i )
          {
            v12 = 3;
          }
          else if ( v6 >= i )
          {
            v12 = 7;
          }
          else if ( v17 >= i )
          {
            v12 = 15;
          }
          else if ( v16 >= i )
          {
            v12 = 31;
          }
          else if ( v15 >= i )
          {
            v12 = 63;
          }
          else
          {
            v12 = ((unsigned __int64)(v14 < i) << 7) | 0x7F;
          }
          v9 = v12 << v3;
          if ( v3 <= i )
          {
            v9 |= 256LL << v3;
            if ( v3 < i )
            {
              v9 |= 512LL << v3;
              if ( v5 < i )
              {
                v9 |= 1024LL << v3;
                if ( v6 < i )
                {
                  v9 |= 2048LL << v3;
                  if ( v17 < i )
                  {
                    v9 |= 4096LL << v3;
                    if ( v16 < i )
                    {
                      v9 |= 0x2000LL << v3;
                      if ( v15 < i )
                      {
                        v9 |= 0x4000LL << v3;
                        if ( v14 < i )
                          v9 |= 0x8000LL << v3;
                      }
                    }
                  }
                }
              }
            }
            if ( v3 <= i )
            {
              v9 |= 0x10000LL << v3;
              if ( v3 < i )
              {
                v9 |= 0x20000LL << v3;
                if ( v5 < i )
                {
                  v9 |= 0x40000LL << v3;
                  if ( v6 < i )
                  {
                    v9 |= 0x80000LL << v3;
                    if ( v17 < i )
                    {
                      v9 |= 0x100000LL << v3;
                      if ( v16 < i )
                      {
                        v9 |= 0x200000LL << v3;
                        if ( v15 < i )
                        {
                          v9 |= 0x400000LL << v3;
                          if ( v14 < i )
                            v9 |= (_QWORD)&unk_800000 << v3;
                        }
                      }
                    }
                  }
                }
              }
              if ( v3 <= i )
              {
                v9 |= 0x1000000LL << v3;
                if ( v3 < i )
                {
                  v9 |= (_QWORD)&loc_2000000 << v3;
                  if ( v5 < i )
                  {
                    v9 |= 0x4000000LL << v3;
                    if ( v6 < i )
                    {
                      v9 |= 0x8000000LL << v3;
                      if ( v17 < i )
                      {
                        v9 |= 0x10000000LL << v3;
                        if ( v16 < i )
                        {
                          v9 |= 0x20000000LL << v3;
                          if ( v15 < i )
                          {
                            v9 |= 0x40000000LL << v3;
                            if ( v14 < i )
                              v9 |= 0x80000000LL << v3;
                          }
                        }
                      }
                    }
                  }
                }
                if ( v3 <= i )
                {
                  v9 |= 0x100000000LL << v3;
                  if ( v3 < i )
                  {
                    v9 |= 0x200000000LL << v3;
                    if ( v5 < i )
                    {
                      v9 |= 0x400000000LL << v3;
                      if ( v6 < i )
                      {
                        v9 |= 0x800000000LL << v3;
                        if ( v17 < i )
                        {
                          v9 |= 0x1000000000LL << v3;
                          if ( v16 < i )
                          {
                            v9 |= 0x2000000000LL << v3;
                            if ( v15 < i )
                            {
                              v9 |= 0x4000000000LL << v3;
                              if ( v14 < i )
                                v9 |= 0x8000000000LL << v3;
                            }
                          }
                        }
                      }
                    }
                  }
                  if ( v3 <= i )
                  {
                    v9 |= 0x10000000000LL << v3;
                    if ( v3 < i )
                    {
                      v9 |= 0x20000000000LL << v3;
                      if ( v5 < i )
                      {
                        v9 |= 0x40000000000LL << v3;
                        if ( v6 < i )
                        {
                          v9 |= 0x80000000000LL << v3;
                          if ( v17 < i )
                          {
                            v9 |= 0x100000000000LL << v3;
                            if ( v16 < i )
                            {
                              v9 |= 0x200000000000LL << v3;
                              if ( v15 < i )
                              {
                                v9 |= 0x400000000000LL << v3;
                                if ( v14 < i )
                                  v9 |= 0x800000000000LL << v3;
                              }
                            }
                          }
                        }
                      }
                    }
                    if ( v3 <= i )
                    {
                      v9 |= 0x1000000000000LL << v3;
                      if ( v3 < i )
                      {
                        v9 |= 0x2000000000000LL << v3;
                        if ( v5 < i )
                        {
                          v9 |= 0x4000000000000LL << v3;
                          if ( v6 < i )
                          {
                            v9 |= 0x8000000000000LL << v3;
                            if ( v17 < i )
                            {
                              v9 |= 0x10000000000000LL << v3;
                              if ( v16 < i )
                              {
                                v9 |= 0x20000000000000LL << v3;
                                if ( v15 < i )
                                {
                                  v9 |= 0x40000000000000LL << v3;
                                  if ( v14 < i )
                                    v9 |= 0x80000000000000LL << v3;
                                }
                              }
                            }
                          }
                        }
                      }
                      if ( v3 <= i )
                      {
                        v9 |= 0x100000000000000LL << v3;
                        if ( v3 < i )
                        {
                          v9 |= 0x200000000000000LL << v3;
                          if ( v5 < i )
                          {
                            v9 |= 0x400000000000000LL << v3;
                            if ( v6 < i )
                            {
                              v9 |= 0x800000000000000LL << v3;
                              if ( v17 < i )
                              {
                                v9 |= 0x1000000000000000LL << v3;
                                if ( v16 < i )
                                {
                                  v9 |= 0x2000000000000000LL << v3;
                                  if ( v15 < i )
                                  {
                                    v9 |= 0x4000000000000000LL << v3;
                                    if ( v14 < i )
                                      v9 |= 0x8000000000000000LL << v3;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          v9 = 0;
        }
      }
      else
      {
        v8 = 0;
        v9 = 0;
      }
      v13 = &this->chunks.table_.current_ + 64 * v3;
      *(_QWORD *)&v13[8 * i + 152] = v8;
      *(_QWORD *)&v13[8 * i + 664] = v9;
    }
    ++v2;
    v4 += 8;
    ++v3;
  }
  while ( v5 != 8 );
}


// Address: 0x1e48660 | Name: _ZN3RBX22TerrainPartitionSmoothD2Ev
void __fastcall RBX::TerrainPartitionSmooth::~TerrainPartitionSmooth(RBX::TerrainPartitionSmooth *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // r15
  size_t bucket_count; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::DeferredContents> >,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v5; // r15
  size_t v6; // rbx
  boost::unordered::detail::ptr_bucket *v7; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData> >,RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v8; // r15
  size_t v9; // rbx
  boost::unordered::detail::ptr_bucket *v10; // rdi

  buckets = this->deferredChunksClumps.table_.buckets_;
  if ( buckets )
  {
    if ( this->deferredChunksClumps.table_.size_ )
    {
      bucket_count = this->deferredChunksClumps.table_.bucket_count_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        operator delete(next);
        --this->deferredChunksClumps.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      buckets = this->deferredChunksClumps.table_.buckets_;
    }
    operator delete(buckets);
    *(_OWORD *)&this->deferredChunksClumps.table_.max_load_ = 0;
  }
  v5 = this->deferredChunks.table_.buckets_;
  if ( v5 )
  {
    if ( this->deferredChunks.table_.size_ )
    {
      v6 = this->deferredChunks.table_.bucket_count_;
      v7 = v5[v6].next_;
      do
      {
        v5[v6] = (boost::unordered::detail::ptr_bucket)v7->next_;
        operator delete(v7);
        --this->deferredChunks.table_.size_;
        v7 = v5[v6].next_;
      }
      while ( v7 );
      v5 = this->deferredChunks.table_.buckets_;
    }
    operator delete(v5);
    *(_OWORD *)&this->deferredChunks.table_.max_load_ = 0;
  }
  v8 = this->chunks.table_.buckets_;
  if ( v8 )
  {
    if ( this->chunks.table_.size_ )
    {
      v9 = this->chunks.table_.bucket_count_;
      v10 = v8[v9].next_;
      do
      {
        v8[v9] = (boost::unordered::detail::ptr_bucket)v10->next_;
        operator delete(v10);
        --this->chunks.table_.size_;
        v10 = v8[v9].next_;
      }
      while ( v10 );
      v8 = this->chunks.table_.buckets_;
    }
    operator delete(v8);
    *(_OWORD *)&this->chunks.table_.max_load_ = 0;
  }
}


// Address: 0x1e48770 | Name: _ZN3RBX22TerrainPartitionSmooth25findChunksTouchingExtentsERKNS_7ExtentsEPNSt3__16vectorINS0_11ChunkResultENS4_9allocatorIS6_EEEEPNS_21SmoothClusterGeometryE
void __fastcall RBX::TerrainPartitionSmooth::findChunksTouchingExtents(
        RBX::TerrainPartitionSmooth *this,
        const RBX::Extents *extents,
        std::vector<RBX::TerrainPartitionSmooth::ChunkResult> *found,
        RBX::SmoothClusterGeometry *geometry)
{
  int v4; // r13d
  int v5; // ebp
  int v6; // r12d
  __int64 v7; // r14
  int v8; // r15d
  int v9; // r14d
  int v10; // r12d
  int v11; // r13d
  RBX::TerrainPartitionSmooth::Contents updated; // eax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData> >,RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v13; // rax
  bool v14; // cc
  int v15; // [rsp+Ch] [rbp-ACh]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::DeferredContents> >,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+10h] [rbp-A8h] BYREF
  RBX::Vector3int32 minPos; // [rsp+20h] [rbp-98h] BYREF
  RBX::Voxel2::Region v18; // [rsp+30h] [rbp-88h] BYREF
  int v19; // [rsp+48h] [rbp-70h]
  int v20; // [rsp+4Ch] [rbp-6Ch]
  RBX::SmoothClusterGeometry *v21; // [rsp+50h] [rbp-68h]
  __int64 v22; // [rsp+58h] [rbp-60h]
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::DeferredContents> >,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *p_table; // [rsp+60h] [rbp-58h]
  RBX::ChunkClumpMap<RBX::DeferredContents,2> *p_deferredChunksClumps; // [rsp+68h] [rbp-50h]
  std::vector<RBX::TerrainPartitionSmooth::ChunkResult> *v25; // [rsp+70h] [rbp-48h]
  RBX::Vector3int32 maxPos; // [rsp+78h] [rbp-40h] BYREF

  v21 = geometry;
  v25 = found;
  RBX::Voxel2::Region::fromExtents(&v18, &extents->low, &extents->high);
  if ( v18.begin_.x != v18.end_.x && v18.begin_.y != v18.end_.y && v18.begin_.z != v18.end_.z )
  {
    if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
    {
      qword_29FEDF0 = 0x100000001LL;
      dword_29FEDF8 = 1;
      __cxa_guard_release(&byte_29FEE00);
    }
    v4 = qword_29FEDF0;
    v5 = HIDWORD(qword_29FEDF0);
    v6 = dword_29FEDF8;
    minPos = v18.begin_;
    if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
    {
      qword_29FEDF0 = 0x100000001LL;
      dword_29FEDF8 = 1;
      __cxa_guard_release(&byte_29FEE00);
    }
    v7 = (unsigned int)(v18.end_.x - qword_29FEDF0);
    *(_QWORD *)&maxPos.x = v7 + ((unsigned __int64)(unsigned int)(v18.end_.y - HIDWORD(qword_29FEDF0)) << 32);
    maxPos.z = v18.end_.z - dword_29FEDF8;
    v8 = (minPos.y - v5) >> 3;
    v22 = (unsigned int)((v5 + v18.end_.y - HIDWORD(qword_29FEDF0)) >> 3);
    if ( v8 <= (int)v22 )
    {
      v20 = (minPos.x - v4) >> 3;
      v19 = (minPos.z - v6) >> 3;
      v9 = (v4 + (int)v7) >> 3;
      v15 = (v6 + v18.end_.z - dword_29FEDF8) >> 3;
      p_table = &this->deferredChunks.table_;
      p_deferredChunksClumps = &this->deferredChunksClumps;
      while ( 1 )
      {
        v10 = v19;
        if ( v19 <= v15 )
          break;
LABEL_20:
        v14 = v8++ < (int)v22;
        if ( !v14 )
          return;
      }
      while ( 1 )
      {
        v11 = v20;
        if ( v20 <= v9 )
          break;
LABEL_19:
        v14 = v10++ < v15;
        if ( !v14 )
          goto LABEL_20;
      }
      while ( 1 )
      {
        k.x = v11;
        k.y = v8;
        k.z = v10;
        if ( !stru_2AAFDB0.value )
          break;
        if ( RBX::ChunkClumpMap<RBX::DeferredContents,2>::getFromClump(p_deferredChunksClumps, &k) != RBX::DeferredContents::DeferredContents_Empty )
          goto LABEL_15;
LABEL_16:
        v13.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::TerrainPartitionSmooth::ChunkData>>,RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                      &this->chunks.table_,
                      &k).node_;
        if ( v13.node_ )
          RBX::TerrainPartitionSmooth::fillChunkIfTouchingExtents(
            this,
            (const RBX::Vector3int32 *)&v13.node_->value_base_,
            (const RBX::TerrainPartitionSmooth::ChunkData *)(&v13.node_->value_base_.data_.data_.align_ + 2),
            &minPos,
            &maxPos,
            v25);
        v14 = v11++ < v9;
        if ( !v14 )
          goto LABEL_19;
      }
      if ( !boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::DeferredContents>>,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
              p_table,
              &k).node_ )
        goto LABEL_16;
LABEL_15:
      updated = RBX::TerrainPartitionSmooth::updateChunk(this, &k);
      RBX::SmoothClusterGeometry::updateDeferredChunk(v21, updated, k);
      goto LABEL_16;
    }
  }
}


// Address: 0x1e48a60 | Name: _ZN3RBX10ChunkClumpINS_16DeferredContentsELi2EE12defaultValueEv
RBX::DeferredContents __cdecl RBX::ChunkClump<RBX::DeferredContents,2>::defaultValue()
{
  return RBX::DeferredContents::DeferredContents_Empty;
}


// Address: 0x1e48a70 | Name: _ZN3RBX22TerrainPartitionSmooth11updateChunkERKNS_12Vector3int32E
RBX::TerrainPartitionSmooth::Contents __fastcall RBX::TerrainPartitionSmooth::updateChunk(
        RBX::TerrainPartitionSmooth *this,
        const RBX::Vector3int32 *id)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm3
  unsigned int v7; // r14d
  int x; // eax
  __int64 y; // rcx
  int v10; // edi
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData> >,RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::value_type *v11; // r15
  unsigned __int64 i; // rax
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  unsigned __int64 j; // rax
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  unsigned int v18; // ecx
  int v19; // edx
  __m128 v20; // xmm0
  uint32_t v21; // esi
  int v22; // ecx
  uint32_t v23; // edx
  int v24; // ecx
  uint32_t v25; // edx
  int v26; // edx
  int v27; // esi
  int v28; // eax
  int v29; // edi
  __m128 v30; // xmm3
  __int64 v31; // rcx
  int v32; // ebp
  int v33; // ebx
  __m128 v34; // xmm4
  __m128 v35; // xmm5
  int v36; // edx
  int v37; // eax
  uint32_t *v38; // rax
  __int64 k; // rcx
  unsigned __int64 v40; // rdi
  RBX::TerrainPartitionSmooth::Contents v41; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  uint32_t v44; // [rsp+0h] [rbp-388h] BYREF
  uint32_t allSolid; // [rsp+4h] [rbp-384h] BYREF
  RBX::Voxel2::Box box; // [rsp+8h] [rbp-380h] BYREF
  RBX::Voxel2::Region region; // [rsp+28h] [rbp-360h] BYREF
  __int64 v48; // [rsp+40h] [rbp-348h] BYREF
  int v49; // [rsp+48h] [rbp-340h]
  unsigned int v50; // [rsp+4Ch] [rbp-33Ch]
  __m128 v51; // [rsp+50h] [rbp-338h]
  _DWORD v52[2]; // [rsp+60h] [rbp-328h]
  __m128 v53; // [rsp+68h] [rbp-320h]
  __m128 v54; // [rsp+78h] [rbp-310h]
  int v55; // [rsp+88h] [rbp-300h]
  int v56; // [rsp+8Ch] [rbp-2FCh]
  _OWORD v57[20]; // [rsp+90h] [rbp-2F8h] BYREF
  uint32_t v58[10][10]; // [rsp+1D0h] [rbp-1B8h] BYREF

  v7 = RBX::Memory::setCurrentCategory(dword_2AB0070);
  x = id->x;
  y = (unsigned int)id->y;
  v10 = 8 * id->z;
  v48 = (y << 35) | (unsigned int)(8 * id->x);
  v49 = v10;
  v51.m128_i32[0] = 8 * y + 8;
  v50 = 8 * x + 8;
  v51.m128_i32[1] = v10 + 8;
  RBX::Voxel2::Region::expand(&region, (const RBX::Voxel2::Region *)&v48, 1u);
  RBX::Voxel2::Grid::read(&box, this->grid, &region, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  if ( stru_2AAFDB0.value )
    RBX::ChunkClumpMap<RBX::DeferredContents,2>::eraseFromClump(&this->deferredChunksClumps, id);
  else
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::DeferredContents>>,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::erase_key(
      &this->deferredChunks.table_,
      id);
  if ( box.data.px )
  {
    v11 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::TerrainPartitionSmooth::ChunkData>>,RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
            &this->chunks.table_,
            id);
    RBX::getChunkContentsMask<10>(&allSolid, &v44, (uint32_t (*)[10][10])v58, &box);
    for ( i = 36; i != 436; i += 40LL )
    {
      v13 = _mm_loadu_si128((const __m128i *)((char *)&v57[17] + i + 12));
      v14 = _mm_loadu_si128((const __m128i *)((char *)&v57[18] + i + 12));
      *(__m128i *)((char *)&v57[17] + i + 12) = _mm_or_si128(
                                                  _mm_srli_epi32(v13, 1u),
                                                  _mm_or_si128(_mm_add_epi32(v13, v13), v13));
      *(__m128i *)((char *)&v57[18] + i + 12) = _mm_or_si128(
                                                  _mm_srli_epi32(v14, 1u),
                                                  _mm_or_si128(_mm_add_epi32(v14, v14), v14));
      *(_DWORD *)((char *)&v57[19] + i + 12) |= (2 * *(_DWORD *)((char *)&v57[19] + i + 12))
                                              | (*(_DWORD *)((char *)&v57[19] + i + 12) >> 1);
      v58[0][i / 4] |= (2 * v58[0][i / 4]) | (v58[0][i / 4] >> 1);
    }
    for ( j = 0; j != 400; j += 40LL )
    {
      v16 = *(__m128 *)&v58[j / 0x28][2];
      v17 = _mm_or_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)v58[j / 0x28][1], v16, 0), v16, 152), v16);
      *(_DWORD *)((char *)&v48 + j + 4) = v58[j / 0x28][0] | _mm_cvtsi128_si32((__m128i)v17);
      v18 = v58[j / 0x28][6];
      v19 = _mm_cvtsi128_si32(_mm_shuffle_epi32((__m128i)v16, 231));
      v20 = (__m128)_mm_shuffle_epi32((__m128i)v16, 249);
      *(__m128 *)((char *)&v49 + j) = _mm_or_ps(
                                        _mm_shuffle_ps(v20, _mm_shuffle_ps((__m128)_mm_cvtsi32_si128(v18), v20, 32), 36),
                                        v17);
      v21 = v58[j / 0x28][7];
      v22 = v21 | v18;
      v51.m128_i32[j / 4 + 2] = v22 | v19;
      v23 = v58[j / 0x28][8];
      v24 = v23 | v22;
      v25 = v58[j / 0x28][9] | v21 | v23;
      v51.m128_i32[j / 4 + 3] = v24;
      v52[j / 4] = v25;
    }
    v2 = v53;
    v4 = v51;
    v3 = v54;
    v26 = v52[0];
    v27 = v55;
    v28 = v52[1];
    v29 = v56;
    v30 = (__m128)_mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)((char *)&v48 + 4)), 80);
    v5 = _mm_shuffle_ps(v30, _mm_shuffle_ps((__m128)v50, v30, 32), 36);
    v31 = 0;
    do
    {
      v32 = v27;
      v33 = v29;
      v34 = *(__m128 *)((char *)v57 + v31 * 40);
      v35 = *(__m128 *)((char *)&v57[1] + v31 * 40);
      *(__m128 *)&v58[v31 + 1][0] = _mm_or_ps(_mm_or_ps(v5, v2), v34);
      *(__m128 *)&v58[v31 + 1][4] = _mm_or_ps(_mm_or_ps(v4, v3), v35);
      v36 = v27 | v26;
      v27 = *(_DWORD *)((char *)&v57[2] + v31 * 40);
      v58[v31 + 1][8] = v27 | v36;
      v37 = v29 | v28;
      v29 = *(_DWORD *)((char *)&v57[2] + v31 * 40 + 4);
      v58[++v31][9] = v29 | v37;
      v28 = v33;
      v26 = v32;
      v5 = v2;
      v2 = v34;
      v4 = v3;
      v3 = v35;
    }
    while ( v31 != 8 );
    v38 = &v58[1][8];
    for ( k = 0; k != 8; ++k )
    {
      v40 = (unsigned __int8)(*(v38 - 7) >> 17)
          | (unsigned __int64)((*(v38 - 6) >> 9) & 0xFF00)
          | (*(v38 - 5) >> 1) & 0xFF0000
          | ((unsigned __int64)(*(v38 - 4) & 0x1FE0000) << 7)
          | ((unsigned __int64)(unsigned __int8)(*(v38 - 3) >> 17) << 32)
          | ((unsigned __int64)(unsigned __int8)(*(v38 - 2) >> 17) << 40)
          | ((unsigned __int64)(unsigned __int8)(*(v38 - 1) >> 17) << 48)
          | ((unsigned __int64)(*v38 & 0xFFFE0000) << 39);
      v11->second.slices[k].solid = (unsigned __int8)(*(v38 - 7) >> 1)
                                  | (unsigned __int64)((unsigned __int16)((unsigned __int16)*(v38 - 6) << 7) & 0xFF00)
                                  | (*(v38 - 5) << 15) & 0xFF0000
                                  | ((*(v38 - 4) & 0xFFFFFFFE) << 23)
                                  | ((unsigned __int64)(unsigned __int8)(*(v38 - 3) >> 1) << 32)
                                  | ((unsigned __int64)(unsigned __int8)(*(v38 - 2) >> 1) << 40)
                                  | ((unsigned __int64)(unsigned __int8)(*(v38 - 1) >> 1) << 48)
                                  | ((unsigned __int64)(*v38 & 0xFFFFFFFE) << 55);
      v11->second.slices[k].water = v40;
      v38 += 10;
    }
    v41 = RBX::TerrainPartitionSmooth::Contents::Contents_Solid;
    if ( (allSolid & 0x3FF) != 0x3FF )
      v41 = ((v44 & 0x3FF) == 1023) ^ 3;
    v11->second.contents = v41;
  }
  else
  {
    v41 = RBX::TerrainPartitionSmooth::Contents::Contents_Empty;
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::TerrainPartitionSmooth::ChunkData>>,RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::erase_key(
      &this->chunks.table_,
      id);
  }
  pi = box.data.pn.pi_;
  if ( box.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double, double, double, double))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        *(double *)v2.m128_u64,
        *(double *)v3.m128_u64,
        *(double *)v4.m128_u64,
        *(double *)v5.m128_u64);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Memory::setCurrentCategory(v7);
  return v41;
}


// Address: 0x1e48f60 | Name: _ZNK3RBX22TerrainPartitionSmooth26fillChunkIfTouchingExtentsERKNS_12Vector3int32ERKNS0_9ChunkDataES3_S3_PNSt3__16vectorINS0_11ChunkResultENS7_9allocatorIS9_EEEE
void __fastcall RBX::TerrainPartitionSmooth::fillChunkIfTouchingExtents(
        const RBX::TerrainPartitionSmooth *this,
        const RBX::Vector3int32 *chunkId,
        const RBX::TerrainPartitionSmooth::ChunkData *chunkData,
        const RBX::Vector3int32 *minPos,
        const RBX::Vector3int32 *maxPos,
        std::vector<RBX::TerrainPartitionSmooth::ChunkResult> *found)
{
  int v6; // r11d
  int v7; // r10d
  int v8; // r14d
  __int64 v9; // rax
  unsigned int v10; // r12d
  __int64 v11; // rcx
  bool v12; // si
  __int64 v13; // rbx
  unsigned int v14; // r13d
  __int64 v15; // rbp
  bool v16; // r14
  uint64_t v17; // rdi
  __int64 v18; // rax
  uint64_t solid; // r11
  uint64_t water; // r10
  __int64 v21; // rcx
  uint64_t v22; // r11
  uint64_t v23; // r10
  __int64 v24; // rcx
  uint64_t v25; // r11
  uint64_t v26; // r10
  __int64 v27; // rcx
  uint64_t v28; // r11
  uint64_t v29; // r10
  __int64 v30; // rcx
  uint64_t v31; // r11
  uint64_t v32; // r10
  __int64 v33; // rcx
  uint64_t v34; // r11
  uint64_t v35; // r10
  __int64 v36; // rcx
  uint64_t v37; // r11
  uint64_t v38; // r10
  __int64 v39; // r8
  RBX::TerrainPartitionSmooth::ChunkResult *v40; // rax
  RBX::TerrainPartitionSmooth::ChunkResult v41; // [rsp+0h] [rbp-48h] BYREF
  RBX::Vector3int32 *v42; // [rsp+10h] [rbp-38h]

  v6 = 8 * chunkId->x;
  v7 = 8 * chunkId->y;
  v42 = (RBX::Vector3int32 *)chunkId;
  v8 = 8 * chunkId->z;
  v9 = (unsigned int)(minPos->x - v6);
  v10 = minPos->y - v7;
  v11 = (unsigned int)(minPos->z - v8);
  v12 = 0;
  if ( (int)v9 < 0 )
    v9 = 0;
  if ( (v10 & 0x80000000) != 0 )
    v10 = 0;
  if ( (int)v11 < 0 )
    v11 = 0;
  if ( (int)v9 >= 8 )
    v9 = 7;
  if ( (int)v10 >= 8 )
    v10 = 7;
  if ( (int)v11 >= 8 )
    v11 = 7;
  v13 = (unsigned int)(maxPos->x - v6);
  v14 = maxPos->y - v7;
  v15 = (unsigned int)(maxPos->z - v8);
  if ( (int)v13 < 0 )
    v13 = 0;
  if ( (v14 & 0x80000000) != 0 )
    v14 = 0;
  if ( (int)v15 < 0 )
    v15 = 0;
  if ( (int)v13 >= 8 )
    v13 = 7;
  if ( (int)v14 >= 8 )
    v14 = 7;
  if ( (int)v15 >= 8 )
    v15 = 7;
  v16 = 0;
  if ( (int)v10 <= (int)v14 )
  {
    v17 = this->masksVer[v9][v13] & this->masksHor[v11][v15];
    v18 = v10;
    solid = chunkData->slices[v18].solid;
    water = chunkData->slices[v18].water;
    v16 = (v17 & water) != 0;
    v12 = (v17 & solid) != 0;
    if ( ((v17 & solid) == 0 || (v17 & water) == 0) && v10 < v14 )
    {
      v21 = v10 + 1LL;
      v22 = chunkData->slices[v21].solid | solid;
      v23 = chunkData->slices[v21].water | water;
      v16 = (v23 & v17) != 0;
      v12 = (v22 & v17) != 0;
      if ( ((v22 & v17) == 0 || (v23 & v17) == 0) && (unsigned __int64)v10 + 1 < v14 )
      {
        v24 = v10 + 2LL;
        v25 = chunkData->slices[v24].solid | v22;
        v26 = chunkData->slices[v24].water | v23;
        v16 = (v26 & v17) != 0;
        v12 = (v25 & v17) != 0;
        if ( ((v25 & v17) == 0 || (v26 & v17) == 0) && (unsigned __int64)v10 + 2 < v14 )
        {
          v27 = v10 + 3LL;
          v28 = chunkData->slices[v27].solid | v25;
          v29 = chunkData->slices[v27].water | v26;
          v16 = (v29 & v17) != 0;
          v12 = (v28 & v17) != 0;
          if ( ((v28 & v17) == 0 || (v29 & v17) == 0) && (unsigned __int64)v10 + 3 < v14 )
          {
            v30 = v10 + 4LL;
            v31 = chunkData->slices[v30].solid | v28;
            v32 = chunkData->slices[v30].water | v29;
            v16 = (v32 & v17) != 0;
            v12 = (v31 & v17) != 0;
            if ( ((v31 & v17) == 0 || (v32 & v17) == 0) && (unsigned __int64)v10 + 4 < v14 )
            {
              v33 = v10 + 5LL;
              v34 = chunkData->slices[v33].solid | v31;
              v35 = chunkData->slices[v33].water | v32;
              v16 = (v35 & v17) != 0;
              v12 = (v34 & v17) != 0;
              if ( ((v34 & v17) == 0 || (v35 & v17) == 0) && (unsigned __int64)v10 + 5 < v14 )
              {
                v36 = v10 + 6LL;
                v37 = chunkData->slices[v36].solid | v34;
                v38 = chunkData->slices[v36].water | v35;
                v16 = (v38 & v17) != 0;
                v12 = (v37 & v17) != 0;
                if ( ((v37 & v17) == 0 || (v38 & v17) == 0) && (unsigned __int64)v10 + 6 < v14 )
                {
                  v39 = v10 + 7LL;
                  v12 = ((chunkData->slices[v39].solid | v37) & v17) != 0;
                  v16 = ((chunkData->slices[v39].water | v38) & v17) != 0;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v12 || v16 )
  {
    v41.id = *v42;
    v41.touchesSolid = v12;
    v41.touchesWater = v16;
    v40 = (RBX::TerrainPartitionSmooth::ChunkResult *)*((_QWORD *)found + 1);
    if ( v40 == *((RBX::TerrainPartitionSmooth::ChunkResult **)found + 2) )
    {
      std::vector<RBX::TerrainPartitionSmooth::ChunkResult>::__push_back_slow_path<RBX::TerrainPartitionSmooth::ChunkResult const&>(
        found,
        &v41);
    }
    else
    {
      *v40 = v41;
      *((_QWORD *)found + 1) += 16LL;
    }
  }
}


// Address: 0x1e49230 | Name: _ZN3RBX22TerrainPartitionSmooth15initializeChunkERKNS_12Vector3int32ENS_16DeferredContentsE
void __fastcall RBX::TerrainPartitionSmooth::initializeChunk(
        RBX::TerrainPartitionSmooth *this,
        const RBX::Vector3int32 *id,
        RBX::DeferredContents contents)
{
  unsigned int v4; // r14d
  int v5; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::value_type *v6; // rax
  RBX::DeferredContents *v7; // rcx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+8h] [rbp-30h] BYREF

  v4 = RBX::Memory::setCurrentCategory(dword_2AB0070);
  if ( stru_2AAFDB0.value )
  {
    v5 = id->z >> 2;
    k.y = id->y >> 2;
    k.x = id->x >> 2;
    k.z = v5;
    v6 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::DeferredContents,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
           &this->deferredChunksClumps.table_,
           &k);
    v7 = &v6->second.contents[id->x & 3][id->y & 3][id->z & 3];
    if ( *v7 == RBX::DeferredContents::DeferredContents_Empty )
      ++v6->second.count;
    *v7 = contents;
  }
  else
  {
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::DeferredContents>>,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
      &this->deferredChunks.table_,
      id)->second = contents;
  }
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x1e49310 | Name: _ZN3RBX22TerrainPartitionSmooth28deferredChunkComputeContentsERKNS_12Vector3int32E
RBX::DeferredContents __fastcall RBX::TerrainPartitionSmooth::deferredChunkComputeContents(
        RBX::TerrainPartitionSmooth *this,
        const RBX::Vector3int32 *id)
{
  int v2; // eax
  RBX::TerrainPartitionSmooth::Contents v3; // eax

  if ( stru_2AAFDB0.value )
  {
    LOBYTE(v2) = RBX::ChunkClumpMap<RBX::DeferredContents,2>::getFromClump(&this->deferredChunksClumps, id);
    if ( (_BYTE)v2 )
      return (char)v2;
  }
  else
  {
    LOBYTE(v2) = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::DeferredContents>>,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                   &this->deferredChunks.table_,
                   id)->second;
    if ( (_BYTE)v2 )
      return (char)v2;
  }
  v3 = RBX::TerrainPartitionSmooth::checkChunkContents(this, id);
  if ( (unsigned int)v3 > RBX::TerrainPartitionSmooth::Contents::Contents_Mixed )
    LOBYTE(v2) = 0;
  else
    return (char)(0x2030401u >> (8 * v3));
  return (char)v2;
}


// Address: 0x1e49380 | Name: _ZNK3RBX22TerrainPartitionSmooth18checkChunkContentsERKNS_12Vector3int32E
RBX::TerrainPartitionSmooth::Contents __fastcall RBX::TerrainPartitionSmooth::checkChunkContents(
        const RBX::TerrainPartitionSmooth *this,
        const RBX::Vector3int32 *id)
{
  unsigned int v3; // r14d
  int x; // eax
  __int64 y; // rcx
  int v6; // edi
  RBX::Voxel2::Grid *grid; // rsi
  RBX::TerrainPartitionSmooth::Contents v8; // ebp
  boost::detail::sp_counted_base *pi; // rbx
  uint32_t v11; // [rsp+0h] [rbp-1E8h] BYREF
  uint32_t allSolid; // [rsp+4h] [rbp-1E4h] BYREF
  RBX::Voxel2::Box box; // [rsp+8h] [rbp-1E0h] BYREF
  RBX::Voxel2::Region region; // [rsp+28h] [rbp-1C0h] BYREF
  RBX::Voxel2::Region v15[17]; // [rsp+40h] [rbp-1A8h] BYREF

  v3 = RBX::Memory::setCurrentCategory(dword_2AB0070);
  x = id->x;
  y = (unsigned int)id->y;
  v6 = 8 * id->z;
  *(_QWORD *)&v15[0].begin_.x = (y << 35) | (unsigned int)(8 * id->x);
  v15[0].begin_.z = v6;
  v15[0].end_.y = 8 * y + 8;
  v15[0].end_.x = 8 * x + 8;
  v15[0].end_.z = v6 + 8;
  RBX::Voxel2::Region::expand(&region, v15, 1u);
  grid = this->grid;
  v8 = RBX::TerrainPartitionSmooth::Contents::Contents_Empty;
  RBX::Voxel2::Grid::read(&box, grid, &region, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  if ( box.data.px )
  {
    RBX::getChunkContentsMask<10>(&allSolid, &v11, (uint32_t (*)[10][10])v15, &box);
    v8 = RBX::TerrainPartitionSmooth::Contents::Contents_Solid;
    if ( (allSolid & 0x3FF) != 0x3FF )
      v8 = ((v11 & 0x3FF) == 1023) ^ 3;
  }
  pi = box.data.pn.pi_;
  if ( box.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Memory::setCurrentCategory(v3);
  return v8;
}


// Address: 0x1e49510 | Name: _ZN3RBX22TerrainPartitionSmooth13clearContentsEv
void __fastcall RBX::TerrainPartitionSmooth::clearContents(RBX::TerrainPartitionSmooth *this)
{
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData> >,RBX::Vector3int32,RBX::TerrainPartitionSmooth::ChunkData,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rbx
  boost::unordered::detail::ptr_bucket *next; // rdi
  size_t v5; // rdx
  size_t v6; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::DeferredContents> >,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v7; // rbx
  boost::unordered::detail::ptr_bucket *v8; // rdi
  size_t v9; // rdx
  size_t v10; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::DeferredContents,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v11; // rbx
  boost::unordered::detail::ptr_bucket *v12; // rdi
  size_t v13; // rdx

  if ( this->chunks.table_.size_ )
  {
    bucket_count = this->chunks.table_.bucket_count_;
    buckets = this->chunks.table_.buckets_;
    next = buckets[bucket_count].next_;
    do
    {
      buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
      operator delete(next);
      --this->chunks.table_.size_;
      next = buckets[bucket_count].next_;
    }
    while ( next );
    v5 = this->chunks.table_.bucket_count_;
    if ( v5 )
      memset(this->chunks.table_.buckets_, 0, 8 * v5);
  }
  if ( this->deferredChunks.table_.size_ )
  {
    v6 = this->deferredChunks.table_.bucket_count_;
    v7 = this->deferredChunks.table_.buckets_;
    v8 = v7[v6].next_;
    do
    {
      v7[v6] = (boost::unordered::detail::ptr_bucket)v8->next_;
      operator delete(v8);
      --this->deferredChunks.table_.size_;
      v8 = v7[v6].next_;
    }
    while ( v8 );
    v9 = this->deferredChunks.table_.bucket_count_;
    if ( v9 )
      memset(this->deferredChunks.table_.buckets_, 0, 8 * v9);
  }
  if ( this->deferredChunksClumps.table_.size_ )
  {
    v10 = this->deferredChunksClumps.table_.bucket_count_;
    v11 = this->deferredChunksClumps.table_.buckets_;
    v12 = v11[v10].next_;
    do
    {
      v11[v10] = (boost::unordered::detail::ptr_bucket)v12->next_;
      operator delete(v12);
      --this->deferredChunksClumps.table_.size_;
      v12 = v11[v10].next_;
    }
    while ( v12 );
    v13 = this->deferredChunksClumps.table_.bucket_count_;
    if ( v13 )
      memset(this->deferredChunksClumps.table_.buckets_, 0, 8 * v13);
  }
}


// Address: 0x1e49610 | Name: _ZN3RBX22TerrainPartitionSmooth24getChunkIDsByContentTypeERNSt3__16vectorINS_12Vector3int32ENS1_9allocatorIS3_EEEES7_S7_
bool __fastcall RBX::TerrainPartitionSmooth::getChunkIDsByContentType(
        RBX::TerrainPartitionSmooth *this,
        std::vector<RBX::Vector3int32> *mixedIds,
        std::vector<RBX::Vector3int32> *waterIds,
        std::vector<RBX::Vector3int32> *solidIds)
{
  std::vector<RBX::Vector3int32>::size_type v6; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  int next; // eax
  std::vector<RBX::Vector3int32> *v9; // rcx
  __int64 v10; // r15
  __int64 v11; // rax
  RBX::Vector3int32 *v12; // r14
  signed __int64 v13; // r15
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rax
  __int64 v16; // r12
  unsigned __int64 v17; // rax
  char *v18; // rax
  char *v19; // rsi
  char *v20; // r12
  RBX::Vector3int32 *v21; // rdi
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // rax
  RBX::Vector3int32 *v25; // r13
  signed __int64 v26; // r15
  unsigned __int64 v27; // rbp
  unsigned __int64 v28; // rax
  __int64 v29; // r14
  unsigned __int64 v30; // rax
  char *v31; // rax
  char *v32; // rsi
  char *v33; // r12
  char *v34; // rbp
  char *v35; // r14
  std::vector<RBX::Vector3int32> *v36; // rax
  signed __int64 v37; // r15
  unsigned __int64 v38; // rbp
  unsigned __int64 v39; // rax
  __int64 v40; // r14
  unsigned __int64 v41; // rax
  char *v42; // rax
  char *v43; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v44; // rcx
  __int64 v45; // rax
  int v46; // edx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  int v50; // r15d
  RBX::Vector3int32 *v51; // r13
  signed __int64 v52; // r14
  unsigned __int64 v53; // rbx
  unsigned __int64 v54; // rax
  __int64 v55; // r12
  unsigned __int64 v56; // rax
  char *v57; // rax
  char *v58; // rsi
  char *v59; // rdi
  __int64 v60; // r12
  char *v61; // rax
  __int64 v62; // r12
  char *v63; // rax
  RBX::DeferredContents second; // al
  __int64 v65; // r14
  __int64 v66; // rax
  __int64 v67; // rbx
  __int64 v68; // rax
  std::vector<RBX::Vector3int32> *v69; // rdx
  __int64 v70; // r14
  __int64 v71; // rax
  signed __int64 v72; // rbx
  unsigned __int64 v73; // rbp
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rax
  char *v76; // rsi
  char *v77; // r12
  std::vector<RBX::Vector3int32> *v78; // rax
  signed __int64 v79; // r14
  unsigned __int64 v80; // rbx
  unsigned __int64 v81; // rax
  unsigned __int64 v82; // rax
  char *v83; // rsi
  boost::unordered::detail::ptr_bucket::link_pointer v84; // rbx
  bool value; // al
  RBX::DeferredContents v86; // al
  std::vector<RBX::Vector3int32> *v87; // rcx
  __int64 v88; // r15
  __int64 v89; // rax
  RBX::Vector3int32 *v90; // r13
  signed __int64 v91; // r15
  unsigned __int64 v92; // rbp
  unsigned __int64 v93; // rax
  __int64 v94; // r14
  unsigned __int64 v95; // rax
  char *v96; // rax
  char *v97; // rsi
  char *v98; // r12
  char *v99; // rbp
  char *v100; // r14
  std::vector<RBX::Vector3int32> *v101; // rax
  __int64 v102; // r15
  __int64 v103; // rax
  __int64 v104; // rax
  signed __int64 v105; // r15
  unsigned __int64 v106; // rbp
  unsigned __int64 v107; // rax
  __int64 v108; // r14
  unsigned __int64 v109; // rax
  char *v110; // rax
  char *v111; // rsi
  RBX::Vector3int32 *v112; // rdi
  RBX::Vector3int32 *v113; // r14
  signed __int64 v114; // r15
  unsigned __int64 v115; // rbp
  unsigned __int64 v116; // rax
  __int64 v117; // r12
  unsigned __int64 v118; // rax
  char *v119; // rax
  char *v120; // rsi
  char *v121; // r12
  struct _Unwind_Exception *v123; // rax
  std::vector<RBX::Vector3int32> *v124; // [rsp+0h] [rbp-138h]
  std::vector<RBX::Vector3int32> *v125; // [rsp+8h] [rbp-130h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::DeferredContents> >,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v128; // [rsp+20h] [rbp-118h]
  RBX::TerrainPartitionSmooth::DeferredChunkClumpMap *p_deferredChunksClumps; // [rsp+28h] [rbp-110h]
  _QWORD *p_next; // [rsp+30h] [rbp-108h]
  __int64 v131; // [rsp+38h] [rbp-100h]
  __int64 v132; // [rsp+40h] [rbp-F8h]
  int v133; // [rsp+48h] [rbp-F0h]
  __int64 v134; // [rsp+50h] [rbp-E8h]
  __int64 v135; // [rsp+58h] [rbp-E0h]
  int v136; // [rsp+68h] [rbp-D0h]
  _OWORD dest[9]; // [rsp+70h] [rbp-C8h] BYREF
  unsigned __int64 v138; // [rsp+100h] [rbp-38h]

  v138 = __readfsqword(0x28u);
  v6 = this->chunks.table_.size_ + this->deferredChunks.table_.size_ + (this->deferredChunksClumps.table_.size_ << 6);
  std::vector<RBX::Vector3int32>::reserve(mixedIds, v6);
  v124 = waterIds;
  std::vector<RBX::Vector3int32>::reserve(waterIds, v6);
  std::vector<RBX::Vector3int32>::reserve(solidIds, v6);
  v125 = solidIds;
  if ( this->chunks.table_.size_ )
  {
    for ( i = this->chunks.table_.buckets_[this->chunks.table_.bucket_count_].next_; i; solidIds = v125 )
    {
      memcpy(dest, &i[2], sizeof(dest));
      next = (int)i[20].next_;
      switch ( next )
      {
        case 1:
          v23 = *((_QWORD *)solidIds + 1);
          v24 = *((_QWORD *)solidIds + 2);
          if ( v23 != v24 )
          {
            *(_DWORD *)(v23 + 8) = DWORD2(dest[0]);
            *(_QWORD *)v23 = *(_QWORD *)&dest[0];
            *((_QWORD *)solidIds + 1) += 12LL;
            goto LABEL_42;
          }
          v25 = *(RBX::Vector3int32 **)solidIds;
          v37 = v23 - *(_QWORD *)solidIds;
          v38 = 0xAAAAAAAAAAAAAAABLL * (v37 >> 2);
          if ( v38 + 1 > 0x1555555555555555LL )
          {
LABEL_156:
            std::__vector_base_common<true>::__throw_length_error(v125);
LABEL_157:
            std::__vector_base_common<true>::__throw_length_error(v124);
LABEL_158:
            std::__vector_base_common<true>::__throw_length_error(mixedIds);
          }
          v39 = 0xAAAAAAAAAAAAAAABLL * ((v24 - (__int64)v25) >> 2);
          v40 = 0x1555555555555555LL;
          if ( v39 >= 0xAAAAAAAAAAAAAAALL )
            goto LABEL_35;
          v41 = 2 * v39;
          if ( v41 < v38 + 1 )
            v41 = v38 + 1;
          v40 = v41;
          if ( v41 )
          {
LABEL_35:
            v42 = (char *)operator new(12 * v40);
          }
          else
          {
            v40 = 0;
            v42 = 0;
          }
          v43 = &v42[4 * (v37 >> 2)];
          v33 = &v42[12 * v40];
          *((_DWORD *)v43 + 2) = DWORD2(dest[0]);
          *(_QWORD *)v43 = *(_QWORD *)&dest[0];
          v34 = v43 + 12;
          v35 = &v43[12 * (v37 / -12)];
          if ( v37 > 0 )
            memcpy(&v43[12 * (v37 / -12)], v25, v37);
          v36 = v125;
          break;
        case 2:
          v9 = v124;
          v10 = *((_QWORD *)v124 + 1);
          v22 = *((_QWORD *)v124 + 2);
          if ( v10 != v22 )
            goto LABEL_18;
          v25 = *(RBX::Vector3int32 **)v124;
          v26 = v10 - *(_QWORD *)v124;
          v27 = 0xAAAAAAAAAAAAAAABLL * (v26 >> 2);
          if ( v27 + 1 > 0x1555555555555555LL )
            goto LABEL_157;
          v28 = 0xAAAAAAAAAAAAAAABLL * ((v22 - (__int64)v25) >> 2);
          v29 = 0x1555555555555555LL;
          if ( v28 >= 0xAAAAAAAAAAAAAAALL )
            goto LABEL_26;
          v30 = 2 * v28;
          if ( v30 < v27 + 1 )
            v30 = v27 + 1;
          v29 = v30;
          if ( v30 )
          {
LABEL_26:
            v31 = (char *)operator new(12 * v29);
          }
          else
          {
            v29 = 0;
            v31 = 0;
          }
          v32 = &v31[4 * (v26 >> 2)];
          v33 = &v31[12 * v29];
          *((_DWORD *)v32 + 2) = DWORD2(dest[0]);
          *(_QWORD *)v32 = *(_QWORD *)&dest[0];
          v34 = v32 + 12;
          v35 = &v32[12 * (v26 / -12)];
          if ( v26 > 0 )
            memcpy(&v32[12 * (v26 / -12)], v25, v26);
          v36 = v124;
          break;
        case 3:
          v9 = mixedIds;
          v10 = *((_QWORD *)mixedIds + 1);
          v11 = *((_QWORD *)mixedIds + 2);
          if ( v10 == v11 )
          {
            v12 = *(RBX::Vector3int32 **)mixedIds;
            v13 = v10 - *(_QWORD *)mixedIds;
            v14 = 0xAAAAAAAAAAAAAAABLL * (v13 >> 2);
            if ( v14 + 1 > 0x1555555555555555LL )
              goto LABEL_158;
            v15 = 0xAAAAAAAAAAAAAAABLL * ((v11 - (__int64)v12) >> 2);
            v16 = 0x1555555555555555LL;
            if ( v15 >= 0xAAAAAAAAAAAAAAALL )
              goto LABEL_12;
            v17 = 2 * v15;
            if ( v17 < v14 + 1 )
              v17 = v14 + 1;
            v16 = v17;
            if ( v17 )
            {
LABEL_12:
              v18 = (char *)operator new(12 * v16);
            }
            else
            {
              v16 = 0;
              v18 = 0;
            }
            v19 = &v18[4 * (v13 >> 2)];
            v20 = &v18[12 * v16];
            *((_DWORD *)v19 + 2) = DWORD2(dest[0]);
            *(_QWORD *)v19 = *(_QWORD *)&dest[0];
            if ( v13 > 0 )
              memcpy(&v19[12 * (v13 / -12)], v12, v13);
            *(_QWORD *)mixedIds = &v19[12 * (v13 / -12)];
            *((_QWORD *)mixedIds + 1) = v19 + 12;
            *((_QWORD *)mixedIds + 2) = v20;
            if ( !v12 )
              goto LABEL_42;
            v21 = v12;
            goto LABEL_41;
          }
LABEL_18:
          *(_DWORD *)(v10 + 8) = DWORD2(dest[0]);
          *(_QWORD *)v10 = *(_QWORD *)&dest[0];
          *((_QWORD *)v9 + 1) += 12LL;
          goto LABEL_42;
        default:
          return 0;
      }
      *(_QWORD *)v36 = v35;
      *((_QWORD *)v36 + 1) = v34;
      *((_QWORD *)v36 + 2) = v33;
      if ( v25 )
      {
        v21 = v25;
LABEL_41:
        operator delete(v21);
      }
LABEL_42:
      i = i->next_;
    }
  }
  p_deferredChunksClumps = &this->deferredChunksClumps;
  if ( stru_2AAFDB0.value )
  {
    if ( this->deferredChunksClumps.table_.size_ )
    {
      v44 = this->deferredChunksClumps.table_.buckets_[this->deferredChunksClumps.table_.bucket_count_].next_;
      if ( v44 )
      {
LABEL_50:
        p_next = &v44->next_;
        v45 = (unsigned int)(4 * LODWORD(v44[2].next_));
        v46 = 4 * HIDWORD(v44[2].next_);
        v136 = 4 * LODWORD(v44[3].next_);
        v47 = 0;
        v131 = v45;
        v133 = v46;
LABEL_51:
        v132 = v47;
        v48 = v47 + v45;
        v49 = 0;
        v134 = v48;
LABEL_52:
        v135 = v49;
        v128 = (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::DeferredContents> >,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *)(v48 | ((unsigned __int64)(unsigned int)(v49 + v46) << 32));
        v50 = 0;
        while ( 2 )
        {
          *(_QWORD *)&dest[0] = v128;
          DWORD2(dest[0]) = v136 + v50;
          if ( stru_2AAFDB0.value )
          {
            second = RBX::ChunkClumpMap<RBX::DeferredContents,2>::getFromClump(
                       p_deferredChunksClumps,
                       (const RBX::Vector3int32 *)dest);
            if ( (unsigned __int8)second > RBX::DeferredContents::DeferredContents_Solid )
              return 0;
          }
          else
          {
            second = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::DeferredContents>>,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                       &this->deferredChunks.table_,
                       (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::DeferredContents> >,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)dest)->second;
          }
          switch ( second )
          {
            case RBX::DeferredContents::DeferredContents_Unknown:
              switch ( RBX::TerrainPartitionSmooth::checkChunkContents(this, (const RBX::Vector3int32 *)dest) )
              {
                case RBX::TerrainPartitionSmooth::Contents::Contents_Empty:
                  goto LABEL_98;
                case RBX::TerrainPartitionSmooth::Contents::Contents_Solid:
                  goto LABEL_72;
                case RBX::TerrainPartitionSmooth::Contents::Contents_Water:
                  goto LABEL_74;
                case RBX::TerrainPartitionSmooth::Contents::Contents_Mixed:
                  goto LABEL_76;
                default:
                  return 0;
              }
            case RBX::DeferredContents::DeferredContents_Empty:
              goto LABEL_98;
            case RBX::DeferredContents::DeferredContents_Mixed:
LABEL_76:
              v69 = mixedIds;
              v70 = *((_QWORD *)mixedIds + 1);
              v71 = *((_QWORD *)mixedIds + 2);
              if ( v70 != v71 )
              {
                *(_DWORD *)(v70 + 8) = DWORD2(dest[0]);
                *(_QWORD *)v70 = *(_QWORD *)&dest[0];
                *((_QWORD *)mixedIds + 1) += 12LL;
                goto LABEL_98;
              }
              v51 = *(RBX::Vector3int32 **)mixedIds;
              v79 = v70 - *(_QWORD *)mixedIds;
              v80 = 0xAAAAAAAAAAAAAAABLL * (v79 >> 2);
              if ( v80 + 1 > 0x1555555555555555LL )
                goto LABEL_160;
              v81 = 0xAAAAAAAAAAAAAAABLL * ((v71 - (__int64)v51) >> 2);
              v62 = 0x1555555555555555LL;
              if ( v81 >= 0xAAAAAAAAAAAAAAALL )
                goto LABEL_92;
              v82 = 2 * v81;
              if ( v82 < v80 + 1 )
                v82 = v80 + 1;
              v62 = v82;
              if ( v82 )
              {
LABEL_92:
                v63 = (char *)operator new(12 * v62);
              }
              else
              {
                v62 = 0;
                v63 = 0;
              }
              v83 = &v63[4 * (v79 >> 2)];
              v77 = &v63[12 * v62];
              *((_DWORD *)v83 + 2) = DWORD2(dest[0]);
              *(_QWORD *)v83 = *(_QWORD *)&dest[0];
              if ( v79 > 0 )
                memcpy(&v83[12 * (v79 / -12)], v51, v79);
              v78 = mixedIds;
              *(_QWORD *)mixedIds = &v83[12 * (v79 / -12)];
              *((_QWORD *)mixedIds + 1) = v83 + 12;
              goto LABEL_96;
            case RBX::DeferredContents::DeferredContents_Water:
LABEL_74:
              v67 = *((_QWORD *)v124 + 1);
              v68 = *((_QWORD *)v124 + 2);
              if ( v67 == v68 )
              {
                v51 = *(RBX::Vector3int32 **)v124;
                v72 = v67 - *(_QWORD *)v124;
                v73 = 0xAAAAAAAAAAAAAAABLL * (v72 >> 2);
                if ( v73 + 1 > 0x1555555555555555LL )
                {
                  std::__vector_base_common<true>::__throw_length_error(v124);
LABEL_160:
                  std::__vector_base_common<true>::__throw_length_error(v69);
LABEL_161:
                  std::__vector_base_common<true>::__throw_length_error(solidIds);
                  _Unwind_Resume(v123);
                }
                v74 = 0xAAAAAAAAAAAAAAABLL * ((v68 - (__int64)v51) >> 2);
                v60 = 0x1555555555555555LL;
                if ( v74 >= 0xAAAAAAAAAAAAAAALL )
                  goto LABEL_83;
                v75 = 2 * v74;
                if ( v75 < v73 + 1 )
                  v75 = v73 + 1;
                v60 = v75;
                if ( v75 )
                {
LABEL_83:
                  v61 = (char *)operator new(12 * v60);
                }
                else
                {
                  v60 = 0;
                  v61 = 0;
                }
                v76 = &v61[4 * (v72 >> 2)];
                v77 = &v61[12 * v60];
                *((_DWORD *)v76 + 2) = DWORD2(dest[0]);
                *(_QWORD *)v76 = *(_QWORD *)&dest[0];
                if ( v72 > 0 )
                  memcpy(&v76[12 * (v72 / -12)], v51, v72);
                v78 = v124;
                *(_QWORD *)v124 = &v76[12 * (v72 / -12)];
                *((_QWORD *)v124 + 1) = v76 + 12;
LABEL_96:
                *((_QWORD *)v78 + 2) = v77;
                solidIds = v125;
                if ( v51 )
LABEL_97:
                  operator delete(v51);
              }
              else
              {
                *(_DWORD *)(v67 + 8) = DWORD2(dest[0]);
                *(_QWORD *)v67 = *(_QWORD *)&dest[0];
                *((_QWORD *)v124 + 1) += 12LL;
              }
LABEL_98:
              if ( (unsigned int)++v50 < 4 )
                continue;
              v49 = v135 + 1;
              v46 = v133;
              v48 = v134;
              if ( (unsigned __int64)(v135 + 1) < 4 )
                goto LABEL_52;
              v47 = v132 + 1;
              v45 = v131;
              if ( (unsigned __int64)(v132 + 1) < 4 )
                goto LABEL_51;
              v44 = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
              if ( !*p_next )
                goto LABEL_154;
              goto LABEL_50;
            case RBX::DeferredContents::DeferredContents_Solid:
LABEL_72:
              v65 = *((_QWORD *)solidIds + 1);
              v66 = *((_QWORD *)solidIds + 2);
              if ( v65 != v66 )
              {
                *(_DWORD *)(v65 + 8) = DWORD2(dest[0]);
                *(_QWORD *)v65 = *(_QWORD *)&dest[0];
                *((_QWORD *)solidIds + 1) += 12LL;
                goto LABEL_98;
              }
              v51 = *(RBX::Vector3int32 **)solidIds;
              v52 = v65 - *(_QWORD *)solidIds;
              v53 = 0xAAAAAAAAAAAAAAABLL * (v52 >> 2);
              if ( v53 + 1 > 0x1555555555555555LL )
                goto LABEL_161;
              v54 = 0xAAAAAAAAAAAAAAABLL * ((v66 - (__int64)v51) >> 2);
              v55 = 0x1555555555555555LL;
              if ( v54 >= 0xAAAAAAAAAAAAAAALL )
                goto LABEL_58;
              v56 = 2 * v54;
              if ( v56 < v53 + 1 )
                v56 = v53 + 1;
              v55 = v56;
              if ( v56 )
              {
LABEL_58:
                v57 = (char *)operator new(12 * v55);
              }
              else
              {
                v55 = 0;
                v57 = 0;
              }
              v58 = &v57[4 * (v52 >> 2)];
              v59 = &v57[12 * v55];
              *((_DWORD *)v58 + 2) = DWORD2(dest[0]);
              *(_QWORD *)v58 = *(_QWORD *)&dest[0];
              if ( v52 > 0 )
                memcpy(&v58[12 * (v52 / -12)], v51, v52);
              *(_QWORD *)v125 = &v58[12 * (v52 / -12)];
              *((_QWORD *)v125 + 1) = v58 + 12;
              solidIds = v125;
              *((_QWORD *)v125 + 2) = v59;
              if ( !v51 )
                goto LABEL_98;
              goto LABEL_97;
            default:
              return 0;
          }
        }
      }
    }
  }
  else if ( this->deferredChunks.table_.size_ )
  {
    v84 = this->deferredChunks.table_.buckets_[this->deferredChunks.table_.bucket_count_].next_;
    if ( v84 )
    {
      value = 0;
      while ( 1 )
      {
        dest[0] = *(_OWORD *)&v84[2].next_;
        if ( value )
        {
          v86 = RBX::ChunkClumpMap<RBX::DeferredContents,2>::getFromClump(
                  p_deferredChunksClumps,
                  (const RBX::Vector3int32 *)dest);
          if ( (unsigned __int8)v86 > RBX::DeferredContents::DeferredContents_Solid )
            return 0;
        }
        else
        {
          v86 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::DeferredContents>>,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                  &this->deferredChunks.table_,
                  (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::DeferredContents> >,RBX::Vector3int32,RBX::DeferredContents,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)dest)->second;
        }
        switch ( v86 )
        {
          case RBX::DeferredContents::DeferredContents_Unknown:
            switch ( RBX::TerrainPartitionSmooth::checkChunkContents(this, (const RBX::Vector3int32 *)dest) )
            {
              case RBX::TerrainPartitionSmooth::Contents::Contents_Empty:
                goto LABEL_149;
              case RBX::TerrainPartitionSmooth::Contents::Contents_Solid:
                goto LABEL_113;
              case RBX::TerrainPartitionSmooth::Contents::Contents_Water:
                goto LABEL_123;
              case RBX::TerrainPartitionSmooth::Contents::Contents_Mixed:
                goto LABEL_125;
              default:
                return 0;
            }
          case RBX::DeferredContents::DeferredContents_Empty:
            goto LABEL_149;
          case RBX::DeferredContents::DeferredContents_Mixed:
LABEL_125:
            v87 = mixedIds;
            v88 = *((_QWORD *)mixedIds + 1);
            v104 = *((_QWORD *)mixedIds + 2);
            if ( v88 != v104 )
              goto LABEL_126;
            v113 = *(RBX::Vector3int32 **)mixedIds;
            v114 = v88 - *(_QWORD *)mixedIds;
            v115 = 0xAAAAAAAAAAAAAAABLL * (v114 >> 2);
            if ( v115 + 1 > 0x1555555555555555LL )
              goto LABEL_158;
            v116 = 0xAAAAAAAAAAAAAAABLL * ((v104 - (__int64)v113) >> 2);
            v117 = 0x1555555555555555LL;
            if ( v116 >= 0xAAAAAAAAAAAAAAALL )
              goto LABEL_143;
            v118 = 2 * v116;
            if ( v118 < v115 + 1 )
              v118 = v115 + 1;
            v117 = v118;
            if ( v118 )
            {
LABEL_143:
              v119 = (char *)operator new(12 * v117);
            }
            else
            {
              v117 = 0;
              v119 = 0;
            }
            v120 = &v119[4 * (v114 >> 2)];
            v121 = &v119[12 * v117];
            *((_DWORD *)v120 + 2) = DWORD2(dest[0]);
            *(_QWORD *)v120 = *(_QWORD *)&dest[0];
            if ( v114 > 0 )
              memcpy(&v120[12 * (v114 / -12)], v113, v114);
            *(_QWORD *)mixedIds = &v120[12 * (v114 / -12)];
            *((_QWORD *)mixedIds + 1) = v120 + 12;
            *((_QWORD *)mixedIds + 2) = v121;
            if ( !v113 )
              goto LABEL_149;
            v112 = v113;
            goto LABEL_148;
          case RBX::DeferredContents::DeferredContents_Water:
LABEL_123:
            v102 = *((_QWORD *)v124 + 1);
            v103 = *((_QWORD *)v124 + 2);
            if ( v102 == v103 )
            {
              v90 = *(RBX::Vector3int32 **)v124;
              v105 = v102 - *(_QWORD *)v124;
              v106 = 0xAAAAAAAAAAAAAAABLL * (v105 >> 2);
              if ( v106 + 1 > 0x1555555555555555LL )
                goto LABEL_157;
              v107 = 0xAAAAAAAAAAAAAAABLL * ((v103 - (__int64)v90) >> 2);
              v108 = 0x1555555555555555LL;
              if ( v107 >= 0xAAAAAAAAAAAAAAALL )
                goto LABEL_132;
              v109 = 2 * v107;
              if ( v109 < v106 + 1 )
                v109 = v106 + 1;
              v108 = v109;
              if ( v109 )
              {
LABEL_132:
                v110 = (char *)operator new(12 * v108);
              }
              else
              {
                v108 = 0;
                v110 = 0;
              }
              v111 = &v110[4 * (v105 >> 2)];
              v98 = &v110[12 * v108];
              *((_DWORD *)v111 + 2) = DWORD2(dest[0]);
              *(_QWORD *)v111 = *(_QWORD *)&dest[0];
              v99 = v111 + 12;
              v100 = &v111[12 * (v105 / -12)];
              if ( v105 > 0 )
                memcpy(&v111[12 * (v105 / -12)], v90, v105);
              v101 = v124;
LABEL_136:
              *(_QWORD *)v101 = v100;
              *((_QWORD *)v101 + 1) = v99;
              *((_QWORD *)v101 + 2) = v98;
              if ( v90 )
              {
                v112 = v90;
LABEL_148:
                operator delete(v112);
              }
            }
            else
            {
              *(_DWORD *)(v102 + 8) = DWORD2(dest[0]);
              *(_QWORD *)v102 = *(_QWORD *)&dest[0];
              *((_QWORD *)v124 + 1) += 12LL;
            }
LABEL_149:
            v84 = v84->next_;
            solidIds = v125;
            if ( !v84 )
              goto LABEL_154;
            value = stru_2AAFDB0.value;
            break;
          case RBX::DeferredContents::DeferredContents_Solid:
LABEL_113:
            v87 = v125;
            v88 = *((_QWORD *)v125 + 1);
            v89 = *((_QWORD *)v125 + 2);
            if ( v88 != v89 )
            {
LABEL_126:
              *(_DWORD *)(v88 + 8) = DWORD2(dest[0]);
              *(_QWORD *)v88 = *(_QWORD *)&dest[0];
              *((_QWORD *)v87 + 1) += 12LL;
              goto LABEL_149;
            }
            v90 = *(RBX::Vector3int32 **)v125;
            v91 = v88 - *(_QWORD *)v125;
            v92 = 0xAAAAAAAAAAAAAAABLL * (v91 >> 2);
            if ( v92 + 1 > 0x1555555555555555LL )
              goto LABEL_156;
            v93 = 0xAAAAAAAAAAAAAAABLL * ((v89 - (__int64)v90) >> 2);
            v94 = 0x1555555555555555LL;
            if ( v93 >= 0xAAAAAAAAAAAAAAALL )
              goto LABEL_119;
            v95 = 2 * v93;
            if ( v95 < v92 + 1 )
              v95 = v92 + 1;
            v94 = v95;
            if ( v95 )
            {
LABEL_119:
              v96 = (char *)operator new(12 * v94);
            }
            else
            {
              v94 = 0;
              v96 = 0;
            }
            v97 = &v96[4 * (v91 >> 2)];
            v98 = &v96[12 * v94];
            *((_DWORD *)v97 + 2) = DWORD2(dest[0]);
            *(_QWORD *)v97 = *(_QWORD *)&dest[0];
            v99 = v97 + 12;
            v100 = &v97[12 * (v91 / -12)];
            if ( v91 > 0 )
              memcpy(&v97[12 * (v91 / -12)], v90, v91);
            v101 = v125;
            goto LABEL_136;
          default:
            return 0;
        }
      }
    }
  }
LABEL_154:
  std::__sort<std::__less<RBX::Vector3int32,RBX::Vector3int32> &,RBX::Vector3int32*>(
    *(RBX::Vector3int32 **)mixedIds,
    *((RBX::Vector3int32 **)mixedIds + 1),
    (std::__less<RBX::Vector3int32,RBX::Vector3int32> *)dest);
  std::__sort<std::__less<RBX::Vector3int32,RBX::Vector3int32> &,RBX::Vector3int32*>(
    *(RBX::Vector3int32 **)v124,
    *((RBX::Vector3int32 **)v124 + 1),
    (std::__less<RBX::Vector3int32,RBX::Vector3int32> *)dest);
  std::__sort<std::__less<RBX::Vector3int32,RBX::Vector3int32> &,RBX::Vector3int32*>(
    *(RBX::Vector3int32 **)solidIds,
    *((RBX::Vector3int32 **)solidIds + 1),
    (std::__less<RBX::Vector3int32,RBX::Vector3int32> *)dest);
  return 1;
}


// Address: 0x1e4a4e0 | Name: _ZN3RBX10ChunkClumpINS_16DeferredContentsELi2EE10cleanEntryERS1_
void __fastcall RBX::ChunkClump<RBX::DeferredContents,2>::cleanEntry(RBX::DeferredContents *entry)
{
  ;
}


// Address: 0x1e4a660 | Name: _ZN3RBX20getChunkContentsMaskILi10EEEvRjS1_RAT__AT__jRKNS_6Voxel23BoxE
void __fastcall RBX::getChunkContentsMask<10>(
        uint32_t *allSolid,
        uint32_t *allWater,
        uint32_t (*bits)[10][10],
        const RBX::Voxel2::Box_0 *box)
{
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // r10
  __int64 i; // r8
  __int64 j; // r9
  __int64 v7; // r11
  int v8; // eax
  int v9; // ebx

  *allSolid = -1;
  *allWater = -1;
  px = box->data.px;
  for ( i = 0; i != 10; ++i )
  {
    for ( j = 0; j != 10; ++j )
    {
      v7 = (int)j * box->sizeX + (int)i * box->sliceXZ;
      v8 = ((px[v7].material > 1u)
          + 2 * (px[v7 + 1].material > 1u)
          + 4 * (px[v7 + 2].material > 1u)
          + 8 * (px[v7 + 3].material > 1u))
         | (16 * (px[v7 + 4].material > 1u))
         | (32 * (px[v7 + 5].material > 1u))
         | ((px[v7 + 6].material > 1u) << 6)
         | ((px[v7 + 7].material > 1u) << 7)
         | ((px[v7 + 8].material > 1u) << 8)
         | ((px[v7 + 9].material > 1u) << 9);
      v9 = ((px[v7].material == 1)
          + 2 * (px[v7 + 1].material == 1)
          + 4 * (px[v7 + 2].material == 1)
          + 8 * (px[v7 + 3].material == 1))
         | (16 * (px[v7 + 4].material == 1))
         | (32 * (px[v7 + 5].material == 1))
         | ((px[v7 + 6].material == 1) << 6)
         | ((px[v7 + 7].material == 1) << 7)
         | ((px[v7 + 8].material == 1) << 8)
         | ((px[v7 + 9].material == 1) << 9);
      (*bits)[0][j] = v8 | (v9 << 16);
      *allSolid &= v8;
      *allWater &= v9;
    }
    bits = (uint32_t (*)[10][10])((char *)bits + 40);
  }
}


// Address: 0x1e4cd90 | Name: _GLOBAL__sub_I_TerrainPartition.cpp
void __cdecl GLOBAL__sub_I_TerrainPartition_cpp()
{
  qword_2AB0058 = (__int64)boost::system::generic_category();
  qword_2AB0060 = (__int64)boost::system::generic_category();
  qword_2AB0068 = (__int64)boost::system::system_category();
  dword_2AB0070 = RBX::Memory::registerCategory(
                    "terrain/partition",
                    RBX::Memory::DeveloperTag::DeveloperTag_TerrainVoxels);
}


