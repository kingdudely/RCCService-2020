// Address: 0x1e34880 | Name: _ZN3RBX21SmoothClusterGeometryC2EPNS_9PrimitiveE
void __fastcall RBX::SmoothClusterGeometry::SmoothClusterGeometry(RBX::SmoothClusterGeometry *this, RBX::Primitive *p)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  RBX::Voxel2::Grid *v4; // rbx
  RBX::TerrainPartitionSmooth *v5; // r15
  RBX::TerrainPartitionSmooth *px; // rbx
  btDbvt *v7; // rbx

  *(_QWORD *)&this->size.x = 0;
  this->size.z = 0.0;
  this->bulletCollisionObject.px = 0;
  this->_vptr$Geometry = (int (**)(void))&off_29A0520;
  this->chunkMapPreloaded = 0;
  this->myPrim = p;
  this->bulletChunks.table_.current_ = 0;
  this->partition.px = 0;
  *(_OWORD *)&this->bulletChunks.table_.bucket_count_ = 0x10u;
  this->bulletChunks.table_.mlf_ = 1.0;
  *(_OWORD *)&this->bulletChunks.table_.max_load_ = 0;
  this->bulletChunksClumps.table_.current_ = 0;
  *(_OWORD *)&this->bulletChunksClumps.table_.bucket_count_ = 0x10u;
  this->bulletChunksClumps.table_.mlf_ = 1.0;
  *(_OWORD *)((char *)&this->bulletChunksClumps.table_.buckets_ + 4) = 0;
  *(_OWORD *)&this->bulletChunksClumps.table_.max_load_ = 0;
  *(_OWORD *)&this->gcUnusedMemoryNext = 0;
  *(_OWORD *)&this->gcChunkCountLast = 0;
  v2 = *((_QWORD *)p + 55);
  v3 = v2 - 128;
  if ( !v2 )
    v3 = 0;
  v4 = *(RBX::Voxel2::Grid **)(v3 + 400);
  this->grid = v4;
  v5 = (RBX::TerrainPartitionSmooth *)operator new(0x498u);
  RBX::TerrainPartitionSmooth::TerrainPartitionSmooth(v5, v4);
  px = this->partition.px;
  this->partition.px = v5;
  if ( px )
  {
    RBX::TerrainPartitionSmooth::~TerrainPartitionSmooth(px);
    operator delete(px);
  }
  v7 = (btDbvt *)btAlignedAllocInternal(0x60u, 16);
  btDbvt::btDbvt(v7);
  this->bulletChunksTree = v7;
}


// Address: 0x1e34ab0 | Name: _ZN3RBX21SmoothClusterGeometryD2Ev
void __fastcall RBX::SmoothClusterGeometry::~SmoothClusterGeometry(RBX::SmoothClusterGeometry *this)
{
  size_t bucket_count; // r15
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // r12
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v5; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer i; // rbx
  boost::unordered::detail::ptr_bucket::link_pointer v7; // r15
  btDbvt *bulletChunksTree; // rdi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v9; // r15
  size_t v10; // r12
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v12; // r15
  size_t v13; // rbx
  boost::unordered::detail::ptr_bucket *v14; // rdi
  RBX::TerrainPartitionSmooth *px; // rbx
  btCollisionObject *v16; // rdi

  this->_vptr$Geometry = (int (**)(void))&off_29A0520;
  if ( stru_2AAFDB0.value )
  {
    if ( this->bulletChunksClumps.table_.size_ )
    {
      bucket_count = this->bulletChunksClumps.table_.bucket_count_;
      buckets = this->bulletChunksClumps.table_.buckets_;
      next = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
        RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>::~ChunkClump((RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> *)&next[4]);
        operator delete(next);
        --this->bulletChunksClumps.table_.size_;
        next = buckets[bucket_count].next_;
      }
      while ( next );
      v5 = this->bulletChunksClumps.table_.bucket_count_;
      if ( v5 )
        memset(this->bulletChunksClumps.table_.buckets_, 0, 8 * v5);
    }
  }
  else if ( this->bulletChunks.table_.size_ )
  {
    for ( i = this->bulletChunks.table_.buckets_[this->bulletChunks.table_.bucket_count_].next_; i; i = i->next_ )
    {
      v7 = i[4].next_;
      if ( v7 )
      {
        RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh((RBX::SmoothClusterGeometry::ChunkMesh *)i[4].next_);
        operator delete(v7);
      }
    }
  }
  bulletChunksTree = this->bulletChunksTree;
  if ( bulletChunksTree )
  {
    btDbvt::~btDbvt(bulletChunksTree);
    btAlignedFreeInternal(this->bulletChunksTree);
  }
  v9 = this->bulletChunksClumps.table_.buckets_;
  if ( v9 )
  {
    if ( this->bulletChunksClumps.table_.size_ )
    {
      v10 = this->bulletChunksClumps.table_.bucket_count_;
      v11 = v9[v10].next_;
      do
      {
        v9[v10] = (boost::unordered::detail::ptr_bucket)v11->next_;
        RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>::~ChunkClump((RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> *)&v11[4]);
        operator delete(v11);
        --this->bulletChunksClumps.table_.size_;
        v11 = v9[v10].next_;
      }
      while ( v11 );
      v9 = this->bulletChunksClumps.table_.buckets_;
    }
    operator delete(v9);
    *(_OWORD *)&this->bulletChunksClumps.table_.max_load_ = 0;
  }
  v12 = this->bulletChunks.table_.buckets_;
  if ( v12 )
  {
    if ( this->bulletChunks.table_.size_ )
    {
      v13 = this->bulletChunks.table_.bucket_count_;
      v14 = v12[v13].next_;
      do
      {
        v12[v13] = (boost::unordered::detail::ptr_bucket)v14->next_;
        operator delete(v14);
        --this->bulletChunks.table_.size_;
        v14 = v12[v13].next_;
      }
      while ( v14 );
      v12 = this->bulletChunks.table_.buckets_;
    }
    operator delete(v12);
    *(_OWORD *)&this->bulletChunks.table_.max_load_ = 0;
  }
  px = this->partition.px;
  if ( px )
  {
    RBX::TerrainPartitionSmooth::~TerrainPartitionSmooth(this->partition.px);
    operator delete(px);
  }
  this->_vptr$Geometry = (int (**)(void))&off_299A6E8;
  v16 = this->bulletCollisionObject.px;
  if ( v16 )
    (*((void (__fastcall **)(btCollisionObject *))v16->_vptr$btCollisionObject + 2))(v16);
}


// Address: 0x1e34cc0 | Name: _ZN3RBX21SmoothClusterGeometryD0Ev
void __fastcall RBX::SmoothClusterGeometry::~SmoothClusterGeometry(RBX::SmoothClusterGeometry *this)
{
  RBX::SmoothClusterGeometry::~SmoothClusterGeometry(this);
  operator delete(this);
}


// Address: 0x1e34ce0 | Name: _ZNK3RBX21SmoothClusterGeometry15getGeometryTypeEv
RBX::Geometry::GeometryType __fastcall RBX::SmoothClusterGeometry::getGeometryType(
        const RBX::SmoothClusterGeometry *this)
{
  return GEOMETRY_SMOOTHCLUSTER;
}


// Address: 0x1e34cf0 | Name: _ZNK3RBX21SmoothClusterGeometry14getCollideTypeEv
RBX::Geometry::CollideType __fastcall RBX::SmoothClusterGeometry::getCollideType(
        const RBX::SmoothClusterGeometry *this)
{
  return COLLIDE_BULLET;
}


// Address: 0x1e34d00 | Name: _ZNK3RBX21SmoothClusterGeometry9getRadiusEv
float __fastcall RBX::SmoothClusterGeometry::getRadius(const RBX::SmoothClusterGeometry *this)
{
  return 0.0;
}


// Address: 0x1e34d10 | Name: _ZNK3RBX21SmoothClusterGeometry21closestSurfaceToPointERKN3G3D7Vector3E
size_t __fastcall RBX::SmoothClusterGeometry::closestSurfaceToPoint(
        const RBX::SmoothClusterGeometry *this,
        const RBX::Vector3 *pointInBody)
{
  return 0;
}


// Address: 0x1e34d20 | Name: _ZNK3RBX21SmoothClusterGeometry19getPlaneFromSurfaceEm
RBX::Plane __fastcall RBX::SmoothClusterGeometry::getPlaneFromSurface(
        const RBX::SmoothClusterGeometry *this,
        const size_t surfaceId)
{
  RBX::Plane result; // 0:xmm0_8.8,8:xmm1_8.8

  *(_QWORD *)&result._normal.x = 0x3F80000000000000LL;
  *(_QWORD *)&result._normal.z = 0;
  return result;
}


// Address: 0x1e34d60 | Name: _ZNK3RBX21SmoothClusterGeometry22getSurfaceNormalInBodyEm
RBX::Vector3 __fastcall RBX::SmoothClusterGeometry::getSurfaceNormalInBody(
        const RBX::SmoothClusterGeometry *this,
        const size_t surfaceId)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1e34d70 | Name: _ZNK3RBX21SmoothClusterGeometry21getMostAlignedSurfaceERKN3G3D7Vector3ERKNS1_7Matrix3E
size_t __fastcall RBX::SmoothClusterGeometry::getMostAlignedSurface(
        const RBX::SmoothClusterGeometry *this,
        const RBX::Vector3 *vecInWorld,
        const G3D::Matrix3 *objectR)
{
  return 0;
}


// Address: 0x1e34d80 | Name: _ZNK3RBX21SmoothClusterGeometry14getNumSurfacesEv
int __fastcall RBX::SmoothClusterGeometry::getNumSurfaces(const RBX::SmoothClusterGeometry *this)
{
  return 0;
}


// Address: 0x1e34d90 | Name: _ZNK3RBX21SmoothClusterGeometry20getSurfaceVertInBodyEmi
RBX::Vector3 __fastcall RBX::SmoothClusterGeometry::getSurfaceVertInBody(
        const RBX::SmoothClusterGeometry *this,
        const size_t surfaceId,
        const int vertId)
{
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  *(_QWORD *)&result.x = 0;
  result.z = 0.0;
  return result;
}


// Address: 0x1e34da0 | Name: _ZNK3RBX21SmoothClusterGeometry20getNumVertsInSurfaceEm
int __fastcall RBX::SmoothClusterGeometry::getNumVertsInSurface(
        const RBX::SmoothClusterGeometry *this,
        const size_t surfaceId)
{
  return 0;
}


// Address: 0x1e34db0 | Name: _ZNK3RBX21SmoothClusterGeometry16vertOverlapsFaceERKN3G3D7Vector3Em
bool __fastcall RBX::SmoothClusterGeometry::vertOverlapsFace(
        const RBX::SmoothClusterGeometry *this,
        const RBX::Vector3 *pointInBody,
        const size_t surfaceId)
{
  return 0;
}


// Address: 0x1e34dc0 | Name: _ZNK3RBX21SmoothClusterGeometry26findTouchingSurfacesConvexERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_
bool __fastcall RBX::SmoothClusterGeometry::findTouchingSurfacesConvex(
        const RBX::SmoothClusterGeometry *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId)
{
  return 0;
}


// Address: 0x1e34dd0 | Name: _ZNK3RBX21SmoothClusterGeometry15FacesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
__int64 __fastcall RBX::SmoothClusterGeometry::FacesOverlapped(
        const RBX::SmoothClusterGeometry *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        float tol)
{
  return 0;
}


// Address: 0x1e34de0 | Name: _ZNK3RBX21SmoothClusterGeometry22FaceVerticesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
__int64 __fastcall RBX::SmoothClusterGeometry::FaceVerticesOverlapped(
        const RBX::SmoothClusterGeometry *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        float tol)
{
  return 0;
}


// Address: 0x1e34df0 | Name: _ZNK3RBX21SmoothClusterGeometry19FaceEdgesOverlappedERKN3G3D15CoordinateFrameERmRKNS_8GeometryES4_S5_f
__int64 __fastcall RBX::SmoothClusterGeometry::FaceEdgesOverlapped(
        const RBX::SmoothClusterGeometry *this,
        const RBX::CoordinateFrame *myCf,
        size_t *myFaceId,
        const RBX::Geometry *otherGeom,
        const RBX::CoordinateFrame *otherCf,
        size_t *otherFaceId,
        float tol)
{
  return 0;
}


// Address: 0x1e34e00 | Name: _ZNK3RBX21SmoothClusterGeometry7hitTestERKNS_6RbxRayERNS_13HitTestResultE
bool __fastcall RBX::SmoothClusterGeometry::hitTest(
        const RBX::SmoothClusterGeometry *this,
        const RBX::RbxRay *rayInMe,
        RBX::HitTestResult *hitResult)
{
  __int64 v3; // rax
  unsigned __int8 surfaceMaterial; // [rsp+1h] [rbp-1h] BYREF

  surfaceMaterial = HIBYTE(v3);
  return RBX::SmoothClusterGeometry::castRay(this, rayInMe, hitResult, &surfaceMaterial, 2048.0, 1);
}


// Address: 0x1e34e20 | Name: _ZNK3RBX21SmoothClusterGeometry7castRayERKNS_6RbxRayERNS_13HitTestResultERhfb
__int64 __fastcall RBX::SmoothClusterGeometry::castRay(
        const RBX::SmoothClusterGeometry *this,
        const __m128i *rayInMe,
        RBX::HitTestResult *hitResult,
        unsigned __int8 *surfaceMaterial,
        __m128 maxDistance,
        bool ignoreWater)
{
  const RBX::SmoothClusterGeometry *v8; // rbx
  __m128 v9; // xmm2
  __m128i v10; // xmm0
  float v11; // xmm3_4
  __m128 v12; // xmm4
  float v13; // xmm5_4
  __int64 v14; // rax
  __int64 v15; // rcx
  btDbvtNode *m_root; // rdx
  float v17; // xmm1_4
  _QWORD *v18; // rcx
  unsigned __int64 v19; // r14
  __int64 v20; // r12
  __int64 v21; // rax
  _QWORD *v22; // rdi
  unsigned __int64 v23; // rbp
  RBX::KDTree *v24; // rax
  __m128 v25; // xmm0
  float v26; // xmm1_4
  unsigned __int8 Material; // al
  float v30; // [rsp+10h] [rbp-118h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-100h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-F8h]
  __int64 v33; // [rsp+38h] [rbp-F0h] BYREF
  void *v34[2]; // [rsp+40h] [rbp-E8h]
  void *ptr[2]; // [rsp+50h] [rbp-D8h]
  __int128 v36; // [rsp+60h] [rbp-C8h]
  float v37; // [rsp+70h] [rbp-B8h]
  RBX::KDTree *v38; // [rsp+78h] [rbp-B0h]
  unsigned int triangle; // [rsp+80h] [rbp-A8h]
  __int32 v40; // [rsp+88h] [rbp-A0h]
  int v41; // [rsp+8Ch] [rbp-9Ch]
  float v42; // [rsp+90h] [rbp-98h]
  __int64 v43; // [rsp+94h] [rbp-94h] BYREF
  float v44; // [rsp+9Ch] [rbp-8Ch]
  bool v45; // [rsp+A0h] [rbp-88h]
  unsigned __int8 *v46; // [rsp+A8h] [rbp-80h]
  __m128 v47; // [rsp+B0h] [rbp-78h]
  __m128 v48; // [rsp+C0h] [rbp-68h]
  btDbvtVolume volume; // [rsp+D0h] [rbp-58h] BYREF
  RBX::Vector3 TriangleNormal; // 0:kr00_12.12

  v46 = surfaceMaterial;
  v8 = this;
  if ( !(_BYTE)byte_2AAFDD8 && __cxa_guard_acquire(&byte_2AAFDD8) )
  {
    qword_2AAFDD0 = RBX::Profiler::getToken("Physics", "castRay", -1);
    __cxa_guard_release(&byte_2AAFDD8);
  }
  token = qword_2AAFDD0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AAFDD0);
  v9 = (__m128)_mm_loadl_epi64(rayInMe);
  v10 = _mm_shuffle_epi32((__m128i)v9, 229);
  v11 = *(float *)&rayInMe->m128i_i32[2];
  v12 = _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps(maxDistance, maxDistance, 224),
            (__m128)*(unsigned __int64 *)((char *)&rayInMe->m128i_u64[1] + 4)),
          v9);
  v13 = (float)(maxDistance.m128_f32[0] * *(float *)&rayInMe[1].m128i_i32[1]) + v11;
  v14 = *((_QWORD *)this->myPrim + 55);
  v15 = v14 - 128;
  if ( !v14 )
    v15 = 0;
  v33 = v15;
  v36 = 0;
  *(_OWORD *)ptr = 0;
  *(_OWORD *)v34 = 0;
  v37 = 1.0;
  v38 = 0;
  triangle = 0;
  v48 = v9;
  v40 = v9.m128_i32[0];
  v41 = _mm_cvtsi128_si32(v10);
  v42 = v11;
  v47 = v12;
  _mm_storel_ps((double *)&v43, v12);
  v44 = v13;
  v45 = ignoreWater;
  m_root = this->bulletChunksTree->m_root;
  v17 = v13;
  v30 = v13;
  if ( m_root )
  {
    RBX::DbvhRayTest::processTree((RBX::DbvhRayTest *)&v33, this, m_root);
    v18 = v34[0];
    v17 = v30;
    if ( v34[1] != v34[0] )
    {
      v19 = 0;
      do
      {
        v20 = v18[v19];
        v21 = *(_QWORD *)(v20 + 32);
        if ( v21 )
        {
          volume.mi = *(btVector3 *)(v21 + 248);
          volume.mx = (btVector3)_mm_loadu_si128((const __m128i *)(v21 + 264));
          btDbvt::update(*(btDbvt **)(v20 + 16), *(btDbvtNode **)(v20 + 24), &volume);
        }
        else
        {
          btDbvt::remove(*(btDbvt **)(v20 + 16), *(btDbvtNode **)(v20 + 24));
          *(_QWORD *)(v20 + 24) = 0;
        }
        v17 = v30;
        ++v19;
        v18 = v34[0];
      }
      while ( v19 < ((char *)v34[1] - (char *)v34[0]) >> 3 );
    }
  }
  v22 = ptr[1];
  if ( (void *)v36 != ptr[1] )
  {
    v23 = 0;
    do
    {
      RBX::SmoothClusterGeometry::updateDeferredChunk(
        v8,
        RBX::TerrainPartitionSmooth::Contents::Contents_Empty,
        *(RBX::Vector3int32 *)v22[v23++]);
      v22 = ptr[1];
    }
    while ( v23 < (__int64)(v36 - (unsigned __int64)ptr[1]) >> 3 );
    v17 = v30;
  }
  v24 = v38;
  if ( v38 )
  {
    v25 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps((__m128)LODWORD(v37), (__m128)LODWORD(v37), 224), _mm_sub_ps(v47, v48)),
            v48);
    v26 = (float)((float)(v17 - v11) * v37) + v11;
    _mm_storel_ps((double *)&hitResult->position.x, v25);
    hitResult->position.z = v26;
    TriangleNormal = RBX::KDTree::getTriangleNormal(v24, triangle);
    v25.m128_i32[0] = LODWORD(TriangleNormal.x);
    v25.m128_i32[1] = LODWORD(TriangleNormal.y);
    _mm_storel_ps((double *)&hitResult->normal.x, v25);
    hitResult->normal.z = TriangleNormal.z;
    Material = RBX::KDTree::getMaterial(v38, triangle, &hitResult->position);
    *v46 = Material;
    LOBYTE(v8) = 1;
    v22 = ptr[1];
    if ( !ptr[1] )
      goto LABEL_18;
    goto LABEL_17;
  }
  LODWORD(v8) = 0;
  if ( v22 )
  {
LABEL_17:
    *(_QWORD *)&v36 = v22;
    operator delete(v22);
  }
LABEL_18:
  if ( v34[0] )
  {
    v34[1] = v34[0];
    operator delete(v34[0]);
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return (unsigned int)v8;
}


// Address: 0x1e351f0 | Name: _ZN3RBX21SmoothClusterGeometry14hitTestTerrainERKNS_6RbxRayERN3G3D7Vector3ERiRNS4_15CoordinateFrameEb
bool __fastcall RBX::SmoothClusterGeometry::hitTestTerrain(
        RBX::SmoothClusterGeometry *this,
        const RBX::RbxRay *rayInMe,
        RBX::Vector3 *localHitPoint,
        int *surfId,
        RBX::CoordinateFrame *surfCf,
        bool ignoreWater)
{
  __int128 v9; // xmm0
  float v10; // xmm1_4
  unsigned __int8 surfaceMaterial; // [rsp+Fh] [rbp-69h] BYREF
  RBX::HitTestResult hitResult; // [rsp+10h] [rbp-68h] BYREF
  RBX::Matrix3 v14; // [rsp+30h] [rbp-48h] BYREF

  memset(&hitResult, 0, sizeof(hitResult));
  if ( (unsigned __int8)RBX::SmoothClusterGeometry::castRay(
                          this,
                          (const __m128i *)rayInMe,
                          &hitResult,
                          &surfaceMaterial,
                          (__m128)0x45000000u,
                          ignoreWater) )
  {
    *localHitPoint = hitResult.position;
    *surfId = RBX::Math::getClosestObjectNormalId(&hitResult.normal, (const G3D::Matrix3 *)&xmmword_58DF90);
    RBX::Math::getWellFormedRotForZVector(&v14, &hitResult.normal);
    surfCf->rotation.elt[2][2] = v14.elt[2][2];
    v9 = *(_OWORD *)&v14.elt[0][0];
    v10 = v14.elt[1][1];
    *(_OWORD *)&surfCf->rotation.elt[1][1] = *(_OWORD *)&v14.elt[1][1];
    *(_OWORD *)&surfCf->rotation.elt[0][0] = v9;
    _mm_storel_ps((double *)&surfCf->translation.x, RBX::Math::toGrid(localHitPoint, 4.0, v10));
    surfCf->translation.z = v10;
    *((_DWORD *)&surfCf->translation.x + *surfId % 3) = *((_DWORD *)&localHitPoint->x + *surfId % 3);
    return 1;
  }
  else
  {
    *surfId = -1;
    return 0;
  }
}


// Address: 0x1e352e0 | Name: _ZNK3RBX21SmoothClusterGeometry23collidesWithGroundPlaneERKN3G3D15CoordinateFrameEf
__int64 __fastcall RBX::SmoothClusterGeometry::collidesWithGroundPlane(
        const RBX::SmoothClusterGeometry *this,
        const RBX::CoordinateFrame *c,
        double a3,
        float yHeight)
{
  return 0;
}


// Address: 0x1e352f0 | Name: _ZN3RBX21SmoothClusterGeometry24setUpBulletCollisionDataEv
bool __fastcall RBX::SmoothClusterGeometry::setUpBulletCollisionData(RBX::SmoothClusterGeometry *this)
{
  return 0;
}


// Address: 0x1e35300 | Name: _ZNK3RBX21SmoothClusterGeometry19updateDeferredChunkENS_22TerrainPartitionSmooth8ContentsENS_12Vector3int32E
__int64 __fastcall RBX::SmoothClusterGeometry::updateDeferredChunk(
        const RBX::SmoothClusterGeometry *this,
        RBX::TerrainPartitionSmooth::Contents contents,
        RBX::Vector3int32 id)
{
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> > >::node_pointer node; // rbp
  unsigned int v4; // r14d
  RBX::SmoothClusterGeometry::ChunkMesh *v5; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v6; // rax
  void *v7; // r15
  boost::unordered::detail::ptr_bucket::link_pointer next; // r15
  size_t v9; // r13
  boost::unordered::detail::ptr_bucket::link_pointer v10; // rax
  boost::unordered::detail::ptr_bucket *v11; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rcx
  size_t v13; // rax
  RBX::Vector3int32 ida; // [rsp+8h] [rbp-40h] BYREF

  ida = id;
  v4 = RBX::Memory::setCurrentCategory(dword_2AAFDC4);
  if ( !stru_2AAFDB0.value )
  {
    v6.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::SmoothClusterGeometry::ChunkMesh *>>,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                 &this->bulletChunks.table_,
                 &ida).node_;
    node = v6.node_;
    if ( contents == RBX::TerrainPartitionSmooth::Contents::Contents_Mixed )
    {
      if ( !v6.node_ )
        goto LABEL_25;
      v5 = (RBX::SmoothClusterGeometry::ChunkMesh *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 2);
LABEL_8:
      if ( v5 )
        v5->state = RBX::SmoothClusterGeometry::ChunkMesh::State::State_Dummy;
      goto LABEL_25;
    }
    if ( !v6.node_ )
      goto LABEL_25;
    v7 = (void *)*((_QWORD *)&v6.node_->value_base_.data_.data_.align_ + 2);
    if ( v7 )
    {
      RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(*((RBX::SmoothClusterGeometry::ChunkMesh **)&v6.node_->value_base_.data_.data_.align_
                                                        + 2));
      operator delete(v7);
    }
    next = node->next_;
    v9 = node->hash_ & (this->bulletChunks.table_.bucket_count_ - 1);
    v10 = this->bulletChunks.table_.buckets_[v9].next_;
    do
    {
      v11 = v10;
      v10 = v10->next_;
    }
    while ( v10 != node );
    while ( 1 )
    {
      v11->next_ = node->next_;
      operator delete(node);
      --this->bulletChunks.table_.size_;
      if ( v11->next_ )
      {
        v13 = (__int64)v11->next_[1].next_ & (this->bulletChunks.table_.bucket_count_ - 1);
        if ( v13 == v9 )
        {
          v13 = v9;
        }
        else
        {
          buckets = this->bulletChunks.table_.buckets_;
          buckets[v13].next_ = v11;
          if ( buckets[v9].next_ == v11 )
            goto LABEL_22;
        }
      }
      else
      {
        buckets = this->bulletChunks.table_.buckets_;
        v13 = v9;
        if ( buckets[v9].next_ == v11 )
LABEL_22:
          buckets[v9].next_ = 0;
      }
      node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> > >::node_pointer)v11->next_;
      v9 = v13;
      if ( v11->next_ == next )
      {
        LOBYTE(node) = 1;
        goto LABEL_26;
      }
    }
  }
  v5 = RBX::ChunkClumpMap<RBX::SmoothClusterGeometry::ChunkMesh *,2>::getFromClump(&this->bulletChunksClumps, &ida);
  if ( contents == RBX::TerrainPartitionSmooth::Contents::Contents_Mixed )
    goto LABEL_8;
  if ( !v5 )
  {
LABEL_25:
    LODWORD(node) = 0;
    goto LABEL_26;
  }
  LOBYTE(node) = 1;
  RBX::ChunkClumpMap<RBX::SmoothClusterGeometry::ChunkMesh *,2>::eraseFromClump(&this->bulletChunksClumps, &ida);
LABEL_26:
  RBX::Memory::setCurrentCategory(v4);
  return (unsigned int)node;
}


// Address: 0x1e354c0 | Name: _ZN3RBX21SmoothClusterGeometry22findCellsInBoundingBoxERKN3G3D7Vector3ES4_
bool __fastcall RBX::SmoothClusterGeometry::findCellsInBoundingBox(
        RBX::SmoothClusterGeometry *this,
        const RBX::Vector3 *min,
        const RBX::Vector3 *max)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  const RBX::Voxel2::Grid *v5; // rbx
  bool v6; // bl
  boost::detail::sp_counted_base *pi; // r14
  RBX::Voxel2::Region v9; // [rsp+0h] [rbp-48h] BYREF
  RBX::Voxel2::Box v10; // [rsp+18h] [rbp-30h] BYREF

  v3 = *((_QWORD *)this->myPrim + 55);
  v4 = v3 - 128;
  if ( !v3 )
    v4 = 0;
  v5 = *(const RBX::Voxel2::Grid **)(v4 + 400);
  RBX::Voxel2::Region::fromExtents(&v9, min, max);
  if ( v9.begin_.x == v9.end_.x || v9.begin_.y == v9.end_.y || v9.begin_.z == v9.end_.z )
    return 0;
  RBX::Voxel2::Grid::read(&v10, v5, &v9, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  v6 = v10.data.px != 0;
  pi = v10.data.pn.pi_;
  if ( v10.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v10.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  return v6;
}


// Address: 0x1e35570 | Name: _ZN3RBX21SmoothClusterGeometry24updatePartitionOnlyChunkERKNS_12Vector3int32ENS_16DeferredContentsE
void __fastcall RBX::SmoothClusterGeometry::updatePartitionOnlyChunk(
        RBX::SmoothClusterGeometry *this,
        const RBX::Vector3int32 *id,
        RBX::DeferredContents contents)
{
  unsigned int v4; // r15d

  v4 = RBX::Memory::setCurrentCategory(dword_2AAFDC4);
  RBX::TerrainPartitionSmooth::initializeChunk(this->partition.px, id, contents);
  RBX::Memory::setCurrentCategory(v4);
}


// Address: 0x1e355e0 | Name: _ZN3RBX21SmoothClusterGeometry11updateChunkERKNS_12Vector3int32ENS_16DeferredContentsE
void __fastcall RBX::SmoothClusterGeometry::updateChunk(
        RBX::SmoothClusterGeometry *this,
        const RBX::Vector3int32 *id,
        RBX::DeferredContents contents)
{
  __m128 v3; // xmm1
  __m128 v4; // xmm2
  __m128 v5; // xmm6
  unsigned int v9; // r13d
  RBX::Profiler::Token v10; // rbp
  uint64_t v11; // r13
  RBX::SmoothClusterGeometry::ChunkMesh *v12; // rbp
  int x; // eax
  __int64 y; // rcx
  int v15; // edi
  __m128 v16; // xmm0
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __m128 v19; // xmm4
  btDbvt *bulletChunksTree; // rdi
  int v21; // edx
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::value_type *v22; // rax
  __int64 v23; // rsi
  unsigned __int64 v24; // rdx
  void **v25; // r14
  void *v26; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v27; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> > >::node_pointer node; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  RBX::SmoothClusterGeometry::ChunkMesh *v30; // r15
  size_t v31; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v32; // rax
  boost::unordered::detail::ptr_bucket *v33; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rcx
  size_t v35; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::value_type *v36; // rax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::value_type *v37; // r15
  RBX::SmoothClusterGeometry::ChunkMesh *second; // rbx
  unsigned int category; // [rsp+Ch] [rbp-7Ch]
  RBX::Voxel2::Region v40; // [rsp+10h] [rbp-78h] BYREF
  btDbvtVolume v41; // [rsp+28h] [rbp-60h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+48h] [rbp-40h] BYREF

  v9 = RBX::Memory::setCurrentCategory(dword_2AAFDC4);
  if ( contents == RBX::DeferredContents::DeferredContents_Empty && stru_2AAF280.value )
  {
    if ( stru_2AAFDB0.value )
    {
      RBX::ChunkClumpMap<RBX::SmoothClusterGeometry::ChunkMesh *,2>::eraseFromClump(&this->bulletChunksClumps, id);
      goto LABEL_28;
    }
    v27.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::SmoothClusterGeometry::ChunkMesh *>>,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                  &this->bulletChunks.table_,
                  id).node_;
    node = v27.node_;
    if ( !v27.node_ )
      goto LABEL_28;
    next = v27.node_->next_;
    v30 = (RBX::SmoothClusterGeometry::ChunkMesh *)*((_QWORD *)&v27.node_->value_base_.data_.data_.align_ + 2);
    v31 = v27.node_->hash_ & (this->bulletChunks.table_.bucket_count_ - 1);
    v32 = this->bulletChunks.table_.buckets_[v31].next_;
    do
    {
      v33 = v32;
      v32 = v32->next_;
    }
    while ( v32 != node );
    while ( 1 )
    {
      v33->next_ = node->next_;
      operator delete(node);
      --this->bulletChunks.table_.size_;
      if ( v33->next_ )
      {
        v35 = (__int64)v33->next_[1].next_ & (this->bulletChunks.table_.bucket_count_ - 1);
        if ( v35 == v31 )
        {
          v35 = v31;
        }
        else
        {
          buckets = this->bulletChunks.table_.buckets_;
          buckets[v35].next_ = v33;
          if ( buckets[v31].next_ == v33 )
            goto LABEL_19;
        }
      }
      else
      {
        buckets = this->bulletChunks.table_.buckets_;
        v35 = v31;
        if ( buckets[v31].next_ == v33 )
LABEL_19:
          buckets[v31].next_ = 0;
      }
      node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> > >::node_pointer)v33->next_;
      v31 = v35;
      if ( v33->next_ == next )
      {
        if ( v30 )
        {
          RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(v30);
          operator delete(v30);
        }
        goto LABEL_28;
      }
    }
  }
  category = v9;
  if ( !(_BYTE)byte_2AAFDE8 && __cxa_guard_acquire(&byte_2AAFDE8) )
  {
    qword_2AAFDE0 = RBX::Profiler::getToken("Physics", "partition->initializeChunk", -1);
    __cxa_guard_release(&byte_2AAFDE8);
  }
  v10 = qword_2AAFDE0;
  v11 = RBX::Profiler::enterRegion(qword_2AAFDE0);
  RBX::TerrainPartitionSmooth::initializeChunk(this->partition.px, id, contents);
  RBX::Profiler::leaveRegion(v10, v11);
  v9 = category;
  v12 = (RBX::SmoothClusterGeometry::ChunkMesh *)operator new(0x30u);
  v12->id = *id;
  v12->shape = 0;
  *(_OWORD *)&v12->tree = 0;
  v12->state = RBX::SmoothClusterGeometry::ChunkMesh::State::State_Deferred;
  x = v12->id.x;
  y = (unsigned int)v12->id.y;
  v15 = 8 * v12->id.z;
  *(_QWORD *)v41.mi.m_floats = (y << 35) | (unsigned int)(8 * v12->id.x);
  LODWORD(v41.mi.m_floats[2]) = v15;
  LODWORD(v41.mx.m_floats[0]) = 8 * y + 8;
  LODWORD(v41.mi.m_floats[3]) = 8 * x + 8;
  LODWORD(v41.mx.m_floats[1]) = v15 + 8;
  RBX::Voxel2::Region::expand(&v40, (const RBX::Voxel2::Region *)&v41, 1u);
  v16 = 0;
  v16.m128_f32[0] = (float)v40.begin_.x * 4.0;
  v3.m128_f32[0] = (float)v40.begin_.y * 4.0;
  v17 = _mm_unpacklo_ps(v16, v3);
  v18 = 0;
  v4.m128_f32[0] = (float)v40.begin_.z * 4.0;
  v18.m128_f32[0] = (float)v40.end_.x * 4.0;
  v19.m128_f32[0] = (float)v40.end_.y * 4.0;
  v5.m128_f32[0] = (float)v40.end_.z * 4.0;
  v41.mi = (btVector3)_mm_shuffle_ps(v17, _mm_shuffle_ps((__m128)0LL, v4, 1), 36);
  v41.mx = (btVector3)_mm_shuffle_ps(_mm_unpacklo_ps(v18, v19), _mm_shuffle_ps((__m128)0LL, v5, 1), 36);
  bulletChunksTree = this->bulletChunksTree;
  v12->tree = bulletChunksTree;
  v12->treeNode = btDbvt::insert(bulletChunksTree, &v41, v12);
  if ( stru_2AAFDB0.value )
  {
    v21 = id->z >> 2;
    k.y = id->y >> 2;
    k.x = id->x >> 2;
    k.z = v21;
    v22 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
            &this->bulletChunksClumps.table_,
            &k);
    v23 = id->z & 3;
    v24 = (unsigned __int64)v22 + 128 * (unsigned __int64)(id->x & 3) + 32 * (id->y & 3);
    v25 = (void **)(v24 + 8 * v23 + 24);
    v26 = *v25;
    if ( *v25 )
    {
      RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(*(RBX::SmoothClusterGeometry::ChunkMesh **)(v24 + 8 * v23 + 24));
      operator delete(v26);
    }
    else
    {
      ++v22->second.count;
    }
    *v25 = v12;
  }
  else
  {
    v36 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::SmoothClusterGeometry::ChunkMesh *>>,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
            &this->bulletChunks.table_,
            id);
    v37 = v36;
    second = v36->second;
    if ( second )
    {
      RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(v36->second);
      operator delete(second);
    }
    v37->second = v12;
  }
LABEL_28:
  RBX::Memory::setCurrentCategory(v9);
}


// Address: 0x1e359e0 | Name: _ZN3RBX21SmoothClusterGeometry15updateAllChunksEv
void __fastcall RBX::SmoothClusterGeometry::updateAllChunks(RBX::SmoothClusterGeometry *this)
{
  bool v2; // zf
  __int64 v3; // rdx
  boost::unordered::detail::ptr_bucket::link_pointer next; // rax
  __int64 v5; // r12
  int next_high; // edx
  boost::unordered::detail::ptr_bucket::link_pointer v7; // rcx
  RBX::Voxel2::Region *v8; // rbp
  __int64 v9; // rcx
  unsigned __int64 v10; // r14
  char *v11; // rax
  _DWORD *v12; // rbx
  void *v13; // r15
  signed __int64 v14; // rbx
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rax
  char *v17; // rsi
  char *v18; // r12
  size_t bucket_count; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v21; // rbx
  size_t v22; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v23; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v24; // rbx
  __int64 v25; // r13
  char *v26; // rax
  boost::unordered::detail::ptr_bucket *v27; // r14
  boost::unordered::detail::ptr_bucket::link_pointer *v28; // r12
  void *v29; // r15
  signed __int64 v30; // r12
  unsigned __int64 v31; // rbp
  unsigned __int64 v32; // rax
  char *v33; // rsi
  char *v34; // r13
  RBX::SmoothClusterGeometry *v35; // r14
  const RBX::Vector3int32 *v36; // rbx
  const RBX::Vector3int32 *v37; // rbp
  RBX::Voxel2::Region *v38; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v39; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v40; // rbx
  size_t v41; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v42; // rbp
  boost::unordered::detail::ptr_bucket *v43; // rdi
  RBX::Voxel2::Region *v44; // rsi
  int x; // r13d
  int y; // r15d
  unsigned __int64 v47; // rbp
  size_t v48; // rax
  unsigned __int64 v49; // rbp
  __int64 v50; // rdi
  unsigned __int64 v51; // rax
  int v52; // r12d
  char *v53; // rax
  _BYTE *v54; // rdi
  _BYTE *v55; // rax
  unsigned __int64 v56; // r15
  char *v57; // rsi
  unsigned __int64 v58; // r12
  _DWORD *v59; // rbx
  unsigned __int64 v60; // rbp
  struct _Unwind_Exception *v61; // rax
  struct _Unwind_Exception *v62; // rbx
  void *src[2]; // [rsp+0h] [rbp-108h] BYREF
  __int128 v64; // [rsp+10h] [rbp-F8h]
  _QWORD v65[3]; // [rsp+20h] [rbp-E8h]
  RBX::SmoothClusterGeometry *v66; // [rsp+38h] [rbp-D0h]
  RBX::Voxel2::Region *v67; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v68; // [rsp+48h] [rbp-C0h]
  RBX::Voxel2::Region *v69; // [rsp+50h] [rbp-B8h]
  RBX::Voxel2::Region v70; // [rsp+58h] [rbp-B0h] BYREF
  RBX::Voxel2::IdRange v71; // [rsp+70h] [rbp-98h] BYREF
  RBX::Voxel2::Region *v72; // [rsp+88h] [rbp-80h] BYREF
  RBX::Voxel2::Region *v73; // [rsp+90h] [rbp-78h]
  _QWORD *p_next; // [rsp+A0h] [rbp-68h]
  __int64 v75; // [rsp+A8h] [rbp-60h]
  __int64 v76; // [rsp+B0h] [rbp-58h]
  boost::unordered::detail::ptr_bucket::link_pointer v77; // [rsp+B8h] [rbp-50h]
  __int64 v78; // [rsp+C0h] [rbp-48h]
  __int64 v79; // [rsp+C8h] [rbp-40h]
  __int64 v80; // [rsp+D0h] [rbp-38h]

  v2 = !this->chunkMapPreloaded;
  v66 = this;
  if ( !v2 )
  {
    *(_OWORD *)src = 0;
    *(_QWORD *)&v64 = 0;
    if ( stru_2AAFDB0.value )
    {
      std::vector<RBX::Vector3int32>::reserve(
        (std::vector<RBX::Vector3int32> *)src,
        this->bulletChunksClumps.table_.size_ << 6);
      if ( this->bulletChunksClumps.table_.size_ )
      {
        next = v66->bulletChunksClumps.table_.buckets_[v66->bulletChunksClumps.table_.bucket_count_].next_;
        if ( next )
        {
          v5 = 0x1555555555555555LL;
          do
          {
            next_high = HIDWORD(next[2].next_);
            v75 = (unsigned int)(4 * LODWORD(next[2].next_));
            v78 = (unsigned int)(4 * next_high);
            v67 = (RBX::Voxel2::Region *)(unsigned int)(4 * LODWORD(next[3].next_));
            p_next = &next->next_;
            v7 = next + 5;
            v3 = 0;
            do
            {
              v76 = v3;
              v79 = v3 + v75;
              v77 = v7;
              v8 = (RBX::Voxel2::Region *)v7;
              v9 = 0;
              do
              {
                v80 = v9;
                v68 = v79 | ((unsigned __int64)(unsigned int)(v9 + v78) << 32);
                v10 = 0;
                v69 = v8;
                do
                {
                  if ( *((_QWORD *)&v8->begin_.x + v10) )
                  {
                    v12 = src[1];
                    if ( src[1] >= (void *)v64 )
                    {
                      v13 = src[0];
                      v14 = (char *)src[1] - (char *)src[0];
                      v15 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
                      if ( v15 + 1 > 0x1555555555555555LL )
                      {
                        std::__vector_base_common<true>::__throw_length_error(src);
LABEL_106:
                        std::__vector_base_common<true>::__throw_length_error(src);
                        v62 = v61;
                        if ( src[0] )
                        {
                          src[1] = src[0];
                          operator delete(src[0]);
                        }
                        _Unwind_Resume(v62);
                      }
                      if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(v64 - (unsigned __int64)src[0]) >> 2) >= 0xAAAAAAAAAAAAAAALL )
                        goto LABEL_18;
                      v16 = 0x5555555555555556LL * ((__int64)(v64 - (unsigned __int64)src[0]) >> 2);
                      if ( v16 < v15 + 1 )
                        v16 = v15 + 1;
                      v5 = v16;
                      if ( v16 )
                      {
LABEL_18:
                        v11 = (char *)operator new(12 * v5);
                      }
                      else
                      {
                        v5 = 0;
                        v11 = 0;
                      }
                      v17 = &v11[12 * v15];
                      v18 = &v11[12 * v5];
                      *(_QWORD *)v17 = v68;
                      *((_DWORD *)v17 + 2) = (_DWORD)v67 + v10;
                      if ( v14 > 0 )
                        memcpy(&v17[12 * (v14 / -12)], v13, v14);
                      src[0] = &v17[12 * (v14 / -12)];
                      src[1] = v17 + 12;
                      *(_QWORD *)&v64 = v18;
                      v5 = 0x1555555555555555LL;
                      v8 = v69;
                      if ( v13 )
                        operator delete(v13);
                    }
                    else
                    {
                      *(_QWORD *)src[1] = v68;
                      v12[2] = (_DWORD)v67 + v10;
                      src[1] = (char *)src[1] + 12;
                    }
                  }
                  ++v10;
                }
                while ( v10 < 4 );
                v9 = v80 + 1;
                v8 = (RBX::Voxel2::Region *)((char *)v8 + 32);
              }
              while ( (unsigned __int64)(v80 + 1) < 4 );
              v3 = v76 + 1;
              v7 = v77 + 16;
            }
            while ( (unsigned __int64)(v76 + 1) < 4 );
            next = (boost::unordered::detail::ptr_bucket::link_pointer)*p_next;
          }
          while ( *p_next );
        }
      }
    }
    else
    {
      std::vector<RBX::Vector3int32>::reserve((std::vector<RBX::Vector3int32> *)src, this->bulletChunks.table_.size_);
      if ( this->bulletChunks.table_.size_ )
      {
        v24 = v66->bulletChunks.table_.buckets_[v66->bulletChunks.table_.bucket_count_].next_;
        if ( v24 )
        {
          v25 = 0x1555555555555555LL;
          do
          {
            v27 = v24 + 2;
            v28 = (boost::unordered::detail::ptr_bucket::link_pointer *)src[1];
            if ( src[1] == (void *)v64 )
            {
              v29 = src[0];
              v30 = (char *)src[1] - (char *)src[0];
              v31 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
              if ( v31 + 1 > 0x1555555555555555LL )
                goto LABEL_106;
              if ( 0xAAAAAAAAAAAAAAABLL * ((__int64)(v64 - (unsigned __int64)src[0]) >> 2) >= 0xAAAAAAAAAAAAAAALL )
                goto LABEL_45;
              v32 = 0x5555555555555556LL * ((__int64)(v64 - (unsigned __int64)src[0]) >> 2);
              if ( v32 < v31 + 1 )
                v32 = v31 + 1;
              v25 = v32;
              if ( v32 )
              {
LABEL_45:
                v26 = (char *)operator new(12 * v25);
              }
              else
              {
                v25 = 0;
                v26 = 0;
              }
              v33 = &v26[12 * v31];
              v34 = &v26[12 * v25];
              *((_DWORD *)v33 + 2) = v24[3].next_;
              *(boost::unordered::detail::ptr_bucket *)v33 = (boost::unordered::detail::ptr_bucket)v27->next_;
              v3 = v30 / -12;
              if ( v30 > 0 )
                memcpy(&v33[12 * (v30 / -12)], v29, v30);
              src[0] = &v33[12 * (v30 / -12)];
              src[1] = v33 + 12;
              *(_QWORD *)&v64 = v34;
              v25 = 0x1555555555555555LL;
              if ( v29 )
                operator delete(v29);
            }
            else
            {
              *((_DWORD *)src[1] + 2) = v24[3].next_;
              *v28 = v27->next_;
              src[1] = (char *)src[1] + 12;
            }
            v24 = v24->next_;
          }
          while ( v24 );
        }
      }
    }
    std::__sort<RBX::SmoothClusterGeometry::updateAllChunks(void)::$_0 &,RBX::Vector3int32 *>(
      (RBX::Vector3int32 *)src[0],
      (RBX::Vector3int32 *)src[1],
      (struct {_BYTE gap0;} *)v3);
    v35 = v66;
    v36 = (const RBX::Vector3int32 *)src[0];
    v37 = (const RBX::Vector3int32 *)src[1];
    if ( src[0] != src[1] )
    {
      do
        RBX::SmoothClusterGeometry::updateChunk(v35, v36++, RBX::DeferredContents::DeferredContents_Mixed);
      while ( v37 != v36 );
      v36 = (const RBX::Vector3int32 *)src[0];
    }
    if ( v36 )
    {
      src[1] = (void *)v36;
      v38 = (RBX::Voxel2::Region *)v36;
LABEL_103:
      operator delete(v38);
      return;
    }
    return;
  }
  if ( stru_2AAFDB0.value )
  {
    if ( this->bulletChunksClumps.table_.size_ )
    {
      bucket_count = this->bulletChunksClumps.table_.bucket_count_;
      buckets = this->bulletChunksClumps.table_.buckets_;
      v21 = buckets[bucket_count].next_;
      do
      {
        buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)v21->next_;
        RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>::~ChunkClump((RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> *)&v21[4]);
        operator delete(v21);
        --this->bulletChunksClumps.table_.size_;
        v21 = buckets[bucket_count].next_;
      }
      while ( v21 );
      v22 = this->bulletChunksClumps.table_.bucket_count_;
      if ( v22 )
      {
        v23 = this->bulletChunksClumps.table_.buckets_;
LABEL_66:
        memset(v23, 0, 8 * v22);
      }
    }
  }
  else if ( this->bulletChunks.table_.size_ )
  {
    v39 = this->bulletChunks.table_.buckets_[this->bulletChunks.table_.bucket_count_].next_;
    if ( !v39 )
      goto LABEL_62;
    do
    {
      v40 = v39[4].next_;
      if ( v40 )
      {
        RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh((RBX::SmoothClusterGeometry::ChunkMesh *)v39[4].next_);
        operator delete(v40);
      }
      v39 = v39->next_;
    }
    while ( v39 );
    if ( this->bulletChunks.table_.size_ )
    {
LABEL_62:
      v41 = this->bulletChunks.table_.bucket_count_;
      v42 = this->bulletChunks.table_.buckets_;
      v43 = v42[v41].next_;
      do
      {
        v42[v41] = (boost::unordered::detail::ptr_bucket)v43->next_;
        operator delete(v43);
        --this->bulletChunks.table_.size_;
        v43 = v42[v41].next_;
      }
      while ( v43 );
      v22 = this->bulletChunks.table_.bucket_count_;
      if ( v22 )
      {
        v23 = this->bulletChunks.table_.buckets_;
        goto LABEL_66;
      }
    }
  }
  RBX::Voxel2::Grid::getNonEmptyRegions((RBX::Voxel2::Grid *)&v72);
  v64 = 0;
  *(_OWORD *)src = 0;
  v65[0] = 0x8000000080000000LL;
  LODWORD(v65[1]) = 0x80000000;
  v44 = v72;
  v69 = v73;
  if ( v72 == v73 )
  {
    v55 = 0;
    v54 = 0;
  }
  else
  {
    do
    {
      v67 = v44;
      RBX::Voxel2::Region::expand(&v70, v44, 1u);
      RBX::Voxel2::Region::getChunkIds(&v71, &v70, 3u);
      *(_QWORD *)&v70.begin_.x = &v71;
      v70.end_.y = v71.begin_.z;
      *(_QWORD *)&v70.begin_.z = *(_QWORD *)&v71.begin_.x;
      x = v71.end_.x;
      y = v71.end_.y;
      LODWORD(v68) = v71.end_.z;
      while ( v70.begin_.z != x || v70.end_.x != y || v70.end_.y != (_DWORD)v68 )
      {
        v47 = ((char *)src[1] - (char *)src[0]) >> 2;
        if ( *((_QWORD *)&v64 + 1) >= v47 >> 2 )
        {
          RBX::detail::DenseHashTable<RBX::Vector3int32,RBX::Vector3int32,RBX::detail::ItemInterfaceSet<RBX::Vector3int32>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::rehash((RBX::detail::DenseHashTable<RBX::Vector3int32,RBX::Vector3int32,RBX::detail::ItemInterfaceSet<RBX::Vector3int32>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *)src);
          v47 = ((char *)src[1] - (char *)src[0]) >> 2;
        }
        v48 = RBX::hash_value((const RBX::Vector3int32 *)&v70.begin_.z);
        v49 = 0xAAAAAAAAAAAAAAABLL * v47 - 1;
        v50 = 0;
        while ( 1 )
        {
          v51 = v49 & v48;
          v52 = *((_DWORD *)src[0] + 3 * v51);
          if ( v52 == LODWORD(v65[0]) && *(_QWORD *)((char *)src[0] + 12 * v51 + 4) == *(_QWORD *)((char *)v65 + 4) )
            break;
          if ( v52 != v70.begin_.z
            || *((_DWORD *)src[0] + 3 * v51 + 1) != v70.end_.x
            || *((_DWORD *)src[0] + 3 * v51 + 2) != v70.end_.y )
          {
            v48 = v50 + v51 + 1;
            if ( ++v50 <= v49 )
              continue;
          }
          goto LABEL_83;
        }
        v53 = (char *)src[0] + 12 * v51;
        *((_DWORD *)v53 + 2) = v70.end_.y;
        *(_QWORD *)v53 = *(_QWORD *)&v70.begin_.z;
        ++*((_QWORD *)&v64 + 1);
LABEL_83:
        RBX::Voxel2::IdRange::const_iterator::operator++((RBX::Voxel2::IdRange::const_iterator *)&v70);
      }
      v44 = v67 + 1;
    }
    while ( &v67[1] != v69 );
    v54 = src[0];
    v55 = src[1];
    if ( src[1] != src[0] )
    {
      v56 = 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2);
      v57 = (char *)src[0] + 8;
      v58 = 0;
      do
      {
        if ( *((_DWORD *)v57 - 2) != LODWORD(v65[0]) )
          break;
        if ( *(_QWORD *)(v57 - 4) != *(_QWORD *)((char *)v65 + 4) )
          break;
        ++v58;
        v57 += 12;
      }
      while ( v58 < v56 );
      if ( v58 == v56 )
        goto LABEL_99;
      goto LABEL_94;
    }
  }
  v56 = 0xAAAAAAAAAAAAAAABLL * ((v55 - v54) >> 2);
  v58 = 0;
  if ( !v56 )
    goto LABEL_99;
  do
  {
LABEL_94:
    RBX::SmoothClusterGeometry::updateChunk(
      v66,
      (const RBX::Vector3int32 *)&v54[12 * v58],
      RBX::DeferredContents::DeferredContents_Unknown);
    v54 = src[0];
    v59 = (char *)src[0] + 12 * v58 + 20;
    v60 = v58 + 1;
    do
    {
      v58 = v60;
      if ( v60 >= 0xAAAAAAAAAAAAAAABLL * (((char *)src[1] - (char *)src[0]) >> 2) )
        break;
      if ( *((_QWORD *)v59 - 1) != v65[0] )
        break;
      ++v60;
      v2 = *v59 == LODWORD(v65[1]);
      v59 += 3;
    }
    while ( v2 );
  }
  while ( v56 != v58 );
LABEL_99:
  if ( v54 )
  {
    src[1] = v54;
    operator delete(v54);
  }
  v38 = v72;
  if ( v72 )
  {
    v73 = v72;
    goto LABEL_103;
  }
}


// Address: 0x1e363a0 | Name: _ZN3RBX21SmoothClusterGeometry25garbageCollectIncrementalEv
void __fastcall RBX::SmoothClusterGeometry::garbageCollectIncremental(RBX::SmoothClusterGeometry *this)
{
  RBX::SmoothClusterGeometry::GeomChunkClumpMap *p_bulletChunksClumps; // rdi
  size_t v3; // rax
  size_t v4; // rcx
  size_t v5; // rbx
  size_t v6; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v7; // rax
  __int64 v8; // rdx
  __int128 v9; // xmm0
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v10; // rbp
  unsigned __int64 i; // r12
  unsigned __int64 j; // r13
  unsigned __int64 k; // r14
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  unsigned __int64 v17; // rcx
  size_t v18; // rdx
  volatile signed __int32 *v19; // rbx
  int v20; // esi
  int v21; // ecx
  int v22; // edx
  RBX::SmoothClusterGeometry::ChunkMap *p_bulletChunks; // rdi
  size_t size; // rax
  size_t gcChunkCountLast; // rcx
  size_t v26; // rbx
  size_t v27; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v28; // r14
  size_t v29; // rbp
  __int128 v30; // xmm0
  __int64 v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  unsigned __int64 v34; // rcx
  size_t gcUnusedMemory; // rdx
  volatile signed __int32 *v36; // r12
  unsigned __int64 v37; // [rsp+8h] [rbp-50h]
  __int64 v38; // [rsp+10h] [rbp-48h]
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > > >::node_pointer *node; // [rsp+18h] [rbp-40h]
  boost::mpl::eval_if_c<false,boost::mpl::identity<boost::detail::max_align>,boost::type_with_alignment<8> >::type *v40; // [rsp+20h] [rbp-38h]

  if ( !stru_2AAFDB0.value )
  {
    p_bulletChunks = &this->bulletChunks;
    size = this->bulletChunks.table_.size_;
    gcChunkCountLast = this->gcChunkCountLast;
    v26 = size;
    if ( size < gcChunkCountLast )
      v26 = this->gcChunkCountLast;
    v27 = v26 - gcChunkCountLast + 64;
    if ( v27 >= size )
      v27 = this->bulletChunks.table_.size_;
    v28.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::SmoothClusterGeometry::ChunkMesh *>>,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                  &p_bulletChunks->table_,
                  &this->gcChunkKeyNext).node_;
    if ( v28.node_ )
    {
      if ( !v27 )
        goto LABEL_57;
    }
    else if ( this->bulletChunks.table_.size_ )
    {
      v28.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> > >::node_pointer)this->bulletChunks.table_.buckets_[this->bulletChunks.table_.bucket_count_].next_;
      if ( !v27 )
        goto LABEL_57;
    }
    else
    {
      v28.node_ = 0;
      if ( !v27 )
        goto LABEL_57;
    }
    v29 = 0;
    v30 = 0;
    do
    {
      v31 = *((_QWORD *)&v28.node_->value_base_.data_.data_.align_ + 2);
      if ( *(_QWORD *)(v31 + 32) )
      {
        v32 = *(_QWORD *)(v31 + 40);
        if ( v32 )
        {
          if ( *(_DWORD *)(v32 + 8) == 1 )
          {
            v33 = *(_QWORD **)(v31 + 32);
            v34 = v33[25] + v33[15] + 13LL * v33[6] - v33[14] + 12LL * (v33[8] + v33[10]) - v33[24];
            gcUnusedMemory = this->gcUnusedMemory;
            if ( gcUnusedMemory <= dword_2868E48 )
            {
              this->gcUnusedMemoryNext += v34;
            }
            else
            {
              if ( gcUnusedMemory < v34 )
                gcUnusedMemory = v34;
              this->gcUnusedMemory = gcUnusedMemory - v34;
              *(_DWORD *)(v31 + 12) = 0;
              v36 = *(volatile signed __int32 **)(v31 + 40);
              *(_OWORD *)(v31 + 32) = v30;
              if ( v36 )
              {
                if ( !_InterlockedSub(v36 + 2, 1u) )
                {
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
                  v30 = 0;
                  if ( !_InterlockedSub(v36 + 3, 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v36 + 24LL))(v36, 0.0);
                    v30 = 0;
                  }
                }
              }
            }
          }
        }
      }
      v28.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> > >::node_pointer)v28.node_->next_;
      if ( !v28.node_ )
      {
        this->gcUnusedMemory = this->gcUnusedMemoryNext;
        this->gcUnusedMemoryNext = 0;
        if ( this->bulletChunks.table_.size_ )
          v28.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> > >::node_pointer)this->bulletChunks.table_.buckets_[this->bulletChunks.table_.bucket_count_].next_;
        else
          v28.node_ = 0;
      }
      ++v29;
    }
    while ( v29 < v27 );
LABEL_57:
    this->gcChunkCountLast = this->bulletChunks.table_.size_;
    if ( v28.node_ )
    {
      v20 = *(_DWORD *)v28.node_->value_base_.data_.data_.buf;
      v21 = *(_DWORD *)&v28.node_->value_base_.data_.data_.align_.gap0[4];
      v22 = *((_DWORD *)&v28.node_->value_base_.data_.data_.align_ + 2);
      goto LABEL_60;
    }
LABEL_59:
    v20 = 0x7FFFFFFF;
    v21 = 0x7FFFFFFF;
    v22 = 0x7FFFFFFF;
    goto LABEL_60;
  }
  p_bulletChunksClumps = &this->bulletChunksClumps;
  v3 = this->bulletChunksClumps.table_.size_;
  v4 = this->gcChunkCountLast;
  v5 = v3;
  if ( v3 < v4 )
    v5 = this->gcChunkCountLast;
  v6 = v5 - v4 + 1;
  if ( v6 >= v3 )
    v6 = this->bulletChunksClumps.table_.size_;
  v7.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
               &p_bulletChunksClumps->table_,
               &this->gcChunkKeyNext).node_;
  if ( v7.node_ )
  {
    if ( !v6 )
      goto LABEL_32;
  }
  else if ( this->bulletChunksClumps.table_.size_ )
  {
    v7.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > > >::node_pointer)this->bulletChunksClumps.table_.buckets_[this->bulletChunksClumps.table_.bucket_count_].next_;
    if ( !v6 )
      goto LABEL_32;
  }
  else
  {
    v7.node_ = 0;
    if ( !v6 )
      goto LABEL_32;
  }
  v8 = 0;
  v9 = 0;
  v37 = v6;
  do
  {
    v38 = v8;
    node = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > > >::node_pointer *)v7.node_;
    v10 = &v7.node_->value_base_.data_.data_.align_ + 3;
    for ( i = 0; i < 4; ++i )
    {
      v40 = v10;
      for ( j = 0; j < 4; ++j )
      {
        for ( k = 0; k < 4; ++k )
        {
          v14 = v10[k];
          if ( v14 )
          {
            if ( *(_QWORD *)(*(_QWORD *)&v14 + 32LL) )
            {
              v15 = *(_QWORD *)(*(_QWORD *)&v14 + 40LL);
              if ( v15 )
              {
                if ( *(_DWORD *)(v15 + 8) == 1 )
                {
                  v16 = *(_QWORD **)(*(_QWORD *)&v14 + 32LL);
                  v17 = v16[25] + v16[15] + 13LL * v16[6] - v16[14] + 12LL * (v16[8] + v16[10]) - v16[24];
                  v18 = this->gcUnusedMemory;
                  if ( v18 <= dword_2868E48 )
                  {
                    this->gcUnusedMemoryNext += v17;
                  }
                  else
                  {
                    if ( v18 < v17 )
                      v18 = v17;
                    this->gcUnusedMemory = v18 - v17;
                    *(_DWORD *)(*(_QWORD *)&v14 + 12LL) = 0;
                    v19 = *(volatile signed __int32 **)(*(_QWORD *)&v14 + 40LL);
                    *(_OWORD *)(*(_QWORD *)&v14 + 32LL) = v9;
                    if ( v19 )
                    {
                      if ( !_InterlockedSub(v19 + 2, 1u) )
                      {
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
                        v9 = 0;
                        if ( !_InterlockedSub(v19 + 3, 1u) )
                        {
                          (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v19 + 24LL))(v19, 0.0);
                          v9 = 0;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v10 += 4;
      }
      v10 = v40 + 16;
    }
    v7.node_ = *node;
    if ( !*node )
    {
      this->gcUnusedMemory = this->gcUnusedMemoryNext;
      this->gcUnusedMemoryNext = 0;
      if ( this->bulletChunksClumps.table_.size_ )
        v7.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > > >::node_pointer)this->bulletChunksClumps.table_.buckets_[this->bulletChunksClumps.table_.bucket_count_].next_;
      else
        v7.node_ = 0;
    }
    v8 = v38 + 1;
  }
  while ( v38 + 1 < v37 );
LABEL_32:
  this->gcChunkCountLast = this->bulletChunksClumps.table_.size_;
  if ( !v7.node_ )
    goto LABEL_59;
  v20 = *(_DWORD *)v7.node_->value_base_.data_.data_.buf;
  v21 = *(_DWORD *)&v7.node_->value_base_.data_.data_.align_.gap0[4];
  v22 = *((_DWORD *)&v7.node_->value_base_.data_.data_.align_ + 2);
LABEL_60:
  this->gcChunkKeyNext.x = v20;
  this->gcChunkKeyNext.y = v21;
  this->gcChunkKeyNext.z = v22;
}


// Address: 0x1e36820 | Name: _ZNK3RBX21SmoothClusterGeometry9serializeERNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::SmoothClusterGeometry::serialize(const RBX::SmoothClusterGeometry *this, std::string *result)
{
  void *ptr[2]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v3; // [rsp+10h] [rbp-58h]
  void *v4[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+30h] [rbp-38h]
  void *v6[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-18h]

  *(_OWORD *)v6 = 0;
  v7 = 0;
  *(_OWORD *)v4 = 0;
  v5 = 0;
  *(_OWORD *)ptr = 0;
  v3 = 0;
  if ( RBX::TerrainPartitionSmooth::getChunkIDsByContentType(
         this->partition.px,
         (std::vector<RBX::Vector3int32> *)v6,
         (std::vector<RBX::Vector3int32> *)v4,
         (std::vector<RBX::Vector3int32> *)ptr) )
  {
    std::string::reserve(
      result,
      ((12LL
      * (int)(-1431655765 * ((unsigned __int64)((char *)v6[1] - (char *)v6[0]) >> 2)
            - 1431655765 * ((unsigned __int64)((char *)v4[1] - (char *)v4[0]) >> 2)
            - 1431655765 * ((unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 2)))
     | 2)
    + 12);
    std::string::push_back(result, 2);
    std::string::push_back(result, 3);
    RBX::serializeIDVector((const std::vector<RBX::Vector3int32> *)v6, result);
    RBX::serializeIDVector((const std::vector<RBX::Vector3int32> *)v4, result);
    RBX::serializeIDVector((const std::vector<RBX::Vector3int32> *)ptr, result);
  }
  else
  {
    RBX::StandardOut::print(
      MESSAGE_ERROR,
      "Failed to serialize terrain physics data. Unrecognized contents type.",
      RBX::StudioGameStateType::NumStudioGameStateTypes);
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v4[0] )
  {
    v4[1] = v4[0];
    operator delete(v4[0]);
  }
  if ( v6[0] )
  {
    v6[1] = v6[0];
    operator delete(v6[0]);
  }
}


// Address: 0x1e369b0 | Name: _ZN3RBXL17serializeIDVectorERKNSt3__16vectorINS_12Vector3int32ENS0_9allocatorIS2_EEEERNS0_12basic_stringIcNS0_11char_traitsIcEENS3_IcEEEE
void __fastcall RBX::serializeIDVector(const std::vector<RBX::Vector3int32> *ids, std::string *result)
{
  int v3; // r14d
  __int64 v4; // rax
  unsigned __int64 v5; // rbp
  __int64 v6; // rbx
  int v7; // ecx
  int v8; // edx
  int v9; // esi
  int v10; // r13d
  int v11; // r14d
  int v12; // [rsp+Ch] [rbp-4Ch]
  int v13; // [rsp+10h] [rbp-48h]
  int v14; // [rsp+14h] [rbp-44h]

  v3 = -1431655765 * ((*((_QWORD *)ids + 1) - *(_QWORD *)ids) >> 2);
  std::string::push_back(result, (unsigned int)(v3 >> 24));
  std::string::push_back(result, (unsigned int)SBYTE2(v3));
  std::string::push_back(result, (unsigned int)SBYTE1(v3));
  std::string::push_back(result, (unsigned int)(char)v3);
  v4 = *(_QWORD *)ids;
  if ( *((_QWORD *)ids + 1) != *(_QWORD *)ids )
  {
    v5 = 0;
    v6 = 8;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do
    {
      v14 = *(_DWORD *)(v4 + v6 - 8);
      v13 = *(_DWORD *)(v4 + v6 - 4);
      v12 = *(_DWORD *)(v4 + v6);
      v10 = v13 - v8;
      v11 = v12 - v7;
      std::string::push_back(result, (unsigned int)((v14 - v9) >> 24));
      std::string::push_back(result, (unsigned int)(v10 >> 24));
      std::string::push_back(result, (unsigned int)(v11 >> 24));
      std::string::push_back(result, (unsigned int)(char)((unsigned int)(v14 - v9) >> 16));
      std::string::push_back(result, (unsigned int)SBYTE2(v10));
      std::string::push_back(result, (unsigned int)SBYTE2(v11));
      std::string::push_back(result, (unsigned int)(char)((unsigned __int16)(v14 - v9) >> 8));
      std::string::push_back(result, (unsigned int)SBYTE1(v10));
      std::string::push_back(result, (unsigned int)SBYTE1(v11));
      std::string::push_back(result, (unsigned int)(char)(v14 - v9));
      std::string::push_back(result, (unsigned int)(char)v10);
      std::string::push_back(result, (unsigned int)(char)v11);
      ++v5;
      v4 = *(_QWORD *)ids;
      v6 += 12;
      v7 = v12;
      v8 = v13;
      v9 = v14;
    }
    while ( v5 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)ids + 1) - *(_QWORD *)ids) >> 2) );
  }
}


// Address: 0x1e36b80 | Name: _ZN3RBX21SmoothClusterGeometry11deserializeERKNSt3__112basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEE
void __fastcall RBX::SmoothClusterGeometry::deserialize(RBX::SmoothClusterGeometry *this, const std::string *data)
{
  RBX::SmoothClusterGeometry *v2; // rbx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  char *v5; // rdx
  size_t bucket_count; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer buckets; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rbx
  size_t v9; // rdx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v10; // rdi
  boost::unordered::detail::ptr_bucket::link_pointer v11; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer v12; // rbx
  RBX::SmoothClusterGeometry *v13; // r14
  size_t v14; // rbx
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::bucket_pointer v15; // rbp
  boost::unordered::detail::ptr_bucket *v16; // rdi
  unsigned __int64 v17; // r11
  char v18; // al
  char *v19; // r15
  char *v20; // r9
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // rdi
  bool v23; // zf
  unsigned int v24; // r10d
  __int64 v25; // r8
  unsigned __int64 v26; // rbx
  int v27; // esi
  int v28; // eax
  int v29; // ecx
  int v30; // edx
  int v31; // esi
  int v32; // eax
  int v33; // ecx
  int v34; // ebp
  int v35; // r15d
  int v36; // r13d
  int v37; // ebp
  int v38; // r15d
  int v39; // r13d
  bool value; // r12
  char *v41; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::value_type *v42; // rax
  __int64 v43; // rsi
  unsigned __int64 v44; // rdx
  void **v45; // r15
  void *v46; // rbp
  unsigned __int64 v47; // rbx
  char *v48; // r13
  unsigned __int64 v49; // r14
  unsigned __int64 v50; // r12
  unsigned int v51; // ebp
  int v52; // eax
  int v53; // ecx
  int v54; // edx
  int v55; // esi
  int v56; // eax
  int v57; // ecx
  int v58; // edx
  int v59; // edi
  int v60; // eax
  unsigned int v61; // r15d
  unsigned int v62; // ebp
  unsigned __int64 v63; // rax
  int v64; // esi
  int v65; // ebx
  int v66; // r13d
  int v67; // eax
  int v68; // ecx
  int v69; // edx
  int v70; // esi
  int v71; // eax
  int v72; // ecx
  int v73; // edx
  int v74; // edi
  int v75; // eax
  unsigned __int64 v76; // r14
  unsigned int v77; // ebp
  int v78; // r8d
  int v79; // r8d
  int v80; // r12d
  int v81; // r13d
  RBX *exception; // rbp
  int v83; // esi
  RBX::Vector3int32 v84; // [rsp+0h] [rbp-98h] BYREF
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type k; // [rsp+10h] [rbp-88h] BYREF
  const std::string *v86; // [rsp+20h] [rbp-78h]
  char *v87; // [rsp+28h] [rbp-70h]
  unsigned __int64 v88; // [rsp+30h] [rbp-68h]
  char *v89; // [rsp+38h] [rbp-60h]
  RBX::SmoothClusterGeometry *v90; // [rsp+40h] [rbp-58h]
  unsigned int v91; // [rsp+4Ch] [rbp-4Ch]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *p_table; // [rsp+50h] [rbp-48h]
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> > >,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > > *v93; // [rsp+58h] [rbp-40h]
  __int64 v94; // [rsp+60h] [rbp-38h]

  v2 = this;
  v3 = *(unsigned __int8 *)data;
  v86 = data;
  if ( (v3 & 1) != 0 )
  {
    v4 = *((_QWORD *)data + 1);
    if ( !v4 )
      return;
  }
  else
  {
    v4 = v3 >> 1;
    if ( !(v3 >> 1) )
      return;
  }
  v5 = (char *)v86 + 1;
  v87 = (char *)v86 + 1;
  if ( (v3 & 1) != 0 )
    v5 = (char *)*((_QWORD *)v86 + 2);
  if ( *v5 >= 2 )
  {
    if ( *v5 == 2 )
    {
      if ( v4 <= 1 )
        RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", 1);
      if ( (unsigned __int8)v5[1] < 9u )
      {
        if ( stru_2AAFDB0.value )
        {
          if ( this->bulletChunksClumps.table_.size_ )
          {
            bucket_count = this->bulletChunksClumps.table_.bucket_count_;
            buckets = this->bulletChunksClumps.table_.buckets_;
            next = buckets[bucket_count].next_;
            do
            {
              buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
              RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>::~ChunkClump((RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2> *)&next[4]);
              operator delete(next);
              --this->bulletChunksClumps.table_.size_;
              next = buckets[bucket_count].next_;
            }
            while ( next );
            v9 = this->bulletChunksClumps.table_.bucket_count_;
            v2 = this;
            if ( v9 )
            {
              v10 = this->bulletChunksClumps.table_.buckets_;
LABEL_27:
              memset(v10, 0, 8 * v9);
            }
          }
        }
        else if ( this->bulletChunks.table_.size_ )
        {
          v11 = this->bulletChunks.table_.buckets_[this->bulletChunks.table_.bucket_count_].next_;
          if ( !v11 )
            goto LABEL_23;
          do
          {
            v12 = v11[4].next_;
            if ( v12 )
            {
              RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh((RBX::SmoothClusterGeometry::ChunkMesh *)v11[4].next_);
              operator delete(v12);
            }
            v11 = v11->next_;
          }
          while ( v11 );
          v2 = this;
          if ( this->bulletChunks.table_.size_ )
          {
LABEL_23:
            v13 = v2;
            v14 = v2->bulletChunks.table_.bucket_count_;
            v15 = v13->bulletChunks.table_.buckets_;
            v16 = v15[v14].next_;
            do
            {
              v15[v14] = (boost::unordered::detail::ptr_bucket)v16->next_;
              operator delete(v16);
              --v13->bulletChunks.table_.size_;
              v16 = v15[v14].next_;
            }
            while ( v16 );
            v9 = v13->bulletChunks.table_.bucket_count_;
            v2 = v13;
            if ( v9 )
            {
              v10 = v13->bulletChunks.table_.buckets_;
              goto LABEL_27;
            }
          }
        }
        RBX::TerrainPartitionSmooth::clearContents(v2->partition.px);
        v17 = (unsigned __int64)*(unsigned __int8 *)v86 >> 1;
        v18 = *(_BYTE *)v86 & 1;
        v19 = (char *)*((_QWORD *)v86 + 2);
        v20 = v19;
        if ( !v18 )
          v20 = v87;
        v21 = *((_QWORD *)v86 + 1);
        v22 = v21;
        if ( !v18 )
          v22 = (unsigned __int64)*(unsigned __int8 *)v86 >> 1;
        if ( v22 <= 2 )
        {
          v83 = 2;
        }
        else if ( v22 == 3 )
        {
          v83 = 3;
        }
        else if ( v22 < 5 )
        {
          v83 = 4;
        }
        else
        {
          if ( v22 != 5 )
          {
            v23 = _byteswap_ulong(*(_DWORD *)(v20 + 2)) == 0;
            v24 = _byteswap_ulong(*(_DWORD *)(v20 + 2));
            *(_QWORD *)&k.x = 0;
            k.z = 0;
            v90 = v2;
            if ( v23 )
            {
              v47 = 6;
LABEL_59:
              v48 = v19;
              if ( !v18 )
                v48 = v87;
              v49 = v21;
              if ( !v18 )
                v49 = v17;
              if ( v47 >= v49 )
              {
                v27 = v47;
              }
              else
              {
                v27 = v47 + 1;
                if ( v47 + 1 < v49 )
                {
                  v27 = v47 + 2;
                  if ( v47 + 2 < v49 )
                  {
                    v27 = v47 + 3;
                    if ( v47 + 3 < v49 )
                    {
                      v50 = v47 + 4;
                      v23 = _byteswap_ulong(*(_DWORD *)&v48[v47]) == 0;
                      v51 = _byteswap_ulong(*(_DWORD *)&v48[v47]);
                      *(_QWORD *)&v84.x = 0;
                      v84.z = 0;
                      if ( v23 )
                        goto LABEL_83;
                      v26 = v47 + 15;
                      while ( 1 )
                      {
                        v27 = v26 - 11;
                        if ( v26 - 11 >= v49 )
                          goto LABEL_119;
                        v52 = v84.x + ((unsigned __int8)v48[v26 - 11] << 24);
                        v84.x = v52;
                        if ( v26 - 10 >= v49 )
                        {
                          v27 = v50 + 1;
                          goto LABEL_119;
                        }
                        v53 = v84.y + ((unsigned __int8)v48[v26 - 10] << 24);
                        v84.y = v53;
                        if ( v26 - 9 >= v49 )
                        {
                          v80 = v50 + 2;
                          goto LABEL_127;
                        }
                        v54 = v84.z + ((unsigned __int8)v48[v26 - 9] << 24);
                        v84.z = v54;
                        if ( v26 - 8 >= v49 )
                        {
                          v27 = v50 + 3;
                          goto LABEL_119;
                        }
                        v55 = v52 + ((unsigned __int8)v48[v26 - 8] << 16);
                        v84.x = v55;
                        if ( v26 - 7 >= v49 )
                        {
                          v27 = v50 + 4;
                          goto LABEL_119;
                        }
                        v56 = v53 + ((unsigned __int8)v48[v26 - 7] << 16);
                        v84.y = v56;
                        if ( v26 - 6 >= v49 )
                        {
                          v80 = v50 + 5;
                          goto LABEL_127;
                        }
                        v57 = v54 + ((unsigned __int8)v48[v26 - 6] << 16);
                        v84.z = v57;
                        if ( v26 - 5 >= v49 )
                        {
                          v27 = v50 + 6;
                          goto LABEL_119;
                        }
                        v58 = v55 + ((unsigned __int8)v48[v26 - 5] << 8);
                        v84.x = v58;
                        if ( v26 - 4 >= v49 )
                        {
                          v27 = v50 + 7;
                          goto LABEL_119;
                        }
                        v59 = v56 + ((unsigned __int8)v48[v26 - 4] << 8);
                        v84.y = v59;
                        if ( v26 - 3 >= v49 )
                          break;
                        v60 = v57 + ((unsigned __int8)v48[v26 - 3] << 8);
                        v84.z = v60;
                        if ( v26 - 2 >= v49 )
                        {
                          v27 = v50 + 9;
                          goto LABEL_119;
                        }
                        v27 = v26 - 1;
                        v84.x = (unsigned __int8)v48[v26 - 2] + v58;
                        if ( v26 - 1 >= v49 )
                          goto LABEL_119;
                        v84.y = (unsigned __int8)v48[v26 - 1] + v59;
                        if ( v26 >= v49 )
                          goto LABEL_128;
                        v61 = v51;
                        v84.z = (unsigned __int8)v48[v26] + v60;
                        v62 = RBX::Memory::setCurrentCategory(dword_2AAFDC4);
                        RBX::TerrainPartitionSmooth::initializeChunk(
                          v90->partition.px,
                          &v84,
                          RBX::DeferredContents::DeferredContents_Water);
                        RBX::Memory::setCurrentCategory(v62);
                        LODWORD(v50) = v50 + 12;
                        v26 += 12LL;
                        v51 = v61 - 1;
                        if ( v61 == 1 )
                        {
                          v21 = *((_QWORD *)v86 + 1);
                          v19 = (char *)*((_QWORD *)v86 + 2);
                          v18 = *(_BYTE *)v86 & 1;
                          v17 = (unsigned __int64)*(unsigned __int8 *)v86 >> 1;
                          v50 = v26 - 11;
LABEL_83:
                          if ( v18 )
                            v17 = v21;
                          else
                            v19 = v87;
                          if ( v50 >= v17 )
LABEL_139:
                            RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v50);
                          if ( v50 + 1 >= v17 )
                          {
                            LODWORD(v50) = v50 + 1;
                            goto LABEL_139;
                          }
                          if ( v50 + 2 >= v17 )
                          {
                            LODWORD(v50) = v50 + 2;
                            goto LABEL_139;
                          }
                          v63 = v50 + 3;
                          if ( v50 + 3 >= v17 )
                          {
                            LODWORD(v50) = v50 + 3;
                            goto LABEL_139;
                          }
                          v64 = ((unsigned __int8)v19[v50 + 2] << 8)
                              | ((unsigned __int8)v19[v50 + 1] << 16)
                              | ((unsigned __int8)v19[v50] << 24);
                          v23 = (v64 | (unsigned __int8)v19[v63]) == 0;
                          v65 = v64 | (unsigned __int8)v19[v63];
                          *(_QWORD *)&v84.x = 0;
                          v84.z = 0;
                          if ( !v23 )
                          {
                            v66 = v50 + 4;
                            v50 += 15LL;
                            while ( 1 )
                            {
                              v27 = v50 - 11;
                              if ( v50 - 11 >= v17 )
                                goto LABEL_119;
                              v67 = v84.x + ((unsigned __int8)v19[v50 - 11] << 24);
                              v84.x = v67;
                              if ( v50 - 10 >= v17 )
                              {
                                v27 = v66 + 1;
                                goto LABEL_119;
                              }
                              v68 = v84.y + ((unsigned __int8)v19[v50 - 10] << 24);
                              v84.y = v68;
                              if ( v50 - 9 >= v17 )
                              {
                                v81 = v66 + 2;
                                goto LABEL_138;
                              }
                              v69 = v84.z + ((unsigned __int8)v19[v50 - 9] << 24);
                              v84.z = v69;
                              if ( v50 - 8 >= v17 )
                              {
                                v27 = v66 + 3;
                                goto LABEL_119;
                              }
                              v70 = v67 + ((unsigned __int8)v19[v50 - 8] << 16);
                              v84.x = v70;
                              if ( v50 - 7 >= v17 )
                              {
                                v27 = v66 + 4;
                                goto LABEL_119;
                              }
                              v71 = v68 + ((unsigned __int8)v19[v50 - 7] << 16);
                              v84.y = v71;
                              if ( v50 - 6 >= v17 )
                              {
                                v81 = v66 + 5;
                                goto LABEL_138;
                              }
                              v72 = v69 + ((unsigned __int8)v19[v50 - 6] << 16);
                              v84.z = v72;
                              if ( v50 - 5 >= v17 )
                              {
                                v27 = v66 + 6;
                                goto LABEL_119;
                              }
                              v73 = v70 + ((unsigned __int8)v19[v50 - 5] << 8);
                              v84.x = v73;
                              if ( v50 - 4 >= v17 )
                              {
                                v27 = v66 + 7;
                                goto LABEL_119;
                              }
                              v74 = v71 + ((unsigned __int8)v19[v50 - 4] << 8);
                              v84.y = v74;
                              if ( v50 - 3 >= v17 )
                                break;
                              v75 = v72 + ((unsigned __int8)v19[v50 - 3] << 8);
                              v84.z = v75;
                              if ( v50 - 2 >= v17 )
                              {
                                v27 = v66 + 9;
                                goto LABEL_119;
                              }
                              v27 = v50 - 1;
                              v84.x = (unsigned __int8)v19[v50 - 2] + v73;
                              if ( v50 - 1 >= v17 )
                                goto LABEL_119;
                              v84.y = (unsigned __int8)v19[v50 - 1] + v74;
                              if ( v50 >= v17 )
                                goto LABEL_139;
                              v76 = v17;
                              v84.z = (unsigned __int8)v19[v50] + v75;
                              v77 = RBX::Memory::setCurrentCategory(dword_2AAFDC4);
                              RBX::TerrainPartitionSmooth::initializeChunk(
                                v90->partition.px,
                                &v84,
                                RBX::DeferredContents::DeferredContents_Solid);
                              RBX::Memory::setCurrentCategory(v77);
                              v66 += 12;
                              v50 += 12LL;
                              v23 = v65-- == 1;
                              v17 = v76;
                              if ( v23 )
                                goto LABEL_105;
                            }
                            v81 = v66 + 8;
LABEL_138:
                            LODWORD(v50) = v81;
                            goto LABEL_139;
                          }
LABEL_105:
                          v90->chunkMapPreloaded = 1;
                          return;
                        }
                      }
                      v80 = v50 + 8;
LABEL_127:
                      LODWORD(v26) = v80;
                      goto LABEL_128;
                    }
                  }
                }
              }
LABEL_119:
              RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v27);
            }
            p_table = &v2->bulletChunks.table_;
            v93 = &v2->bulletChunksClumps.table_;
            v25 = 6;
            v26 = 17;
            v89 = v20;
            v88 = v22;
            while ( 1 )
            {
              v27 = v26 - 11;
              if ( v26 - 11 >= v22 )
                goto LABEL_119;
              v27 = v26 - 10;
              v28 = k.x + ((unsigned __int8)v20[v26 - 11] << 24);
              k.x = v28;
              if ( v26 - 10 >= v22 )
                goto LABEL_119;
              v29 = k.y + ((unsigned __int8)v20[v26 - 10] << 24);
              k.y = v29;
              if ( v26 - 9 >= v22 )
              {
                v78 = v25 + 2;
                goto LABEL_114;
              }
              v30 = k.z + ((unsigned __int8)v20[v26 - 9] << 24);
              k.z = v30;
              if ( v26 - 8 >= v22 )
                break;
              v31 = v28 + ((unsigned __int8)v20[v26 - 8] << 16);
              k.x = v31;
              if ( v26 - 7 >= v22 )
              {
                v79 = v25 + 4;
                goto LABEL_118;
              }
              v32 = v29 + ((unsigned __int8)v20[v26 - 7] << 16);
              k.y = v32;
              if ( v26 - 6 >= v22 )
              {
                v78 = v25 + 5;
                goto LABEL_114;
              }
              v33 = v30 + ((unsigned __int8)v20[v26 - 6] << 16);
              k.z = v33;
              if ( v26 - 5 >= v22 )
              {
                v79 = v25 + 6;
                goto LABEL_118;
              }
              v34 = v31 + ((unsigned __int8)v20[v26 - 5] << 8);
              k.x = v34;
              if ( v26 - 4 >= v22 )
              {
                v79 = v25 + 7;
                goto LABEL_118;
              }
              v35 = v32 + ((unsigned __int8)v20[v26 - 4] << 8);
              k.y = v35;
              if ( v26 - 3 >= v22 )
              {
                v78 = v25 + 8;
LABEL_114:
                LODWORD(v26) = v78;
LABEL_128:
                RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v26);
              }
              v36 = v33 + ((unsigned __int8)v20[v26 - 3] << 8);
              k.z = v36;
              if ( v26 - 2 >= v22 )
              {
                v79 = v25 + 9;
                goto LABEL_118;
              }
              v37 = (unsigned __int8)v20[v26 - 2] + v34;
              k.x = v37;
              if ( v26 - 1 >= v22 )
              {
                v79 = v25 + 10;
                goto LABEL_118;
              }
              v91 = v24;
              v94 = v25;
              v38 = (unsigned __int8)v20[v26 - 1] + v35;
              k.y = v38;
              if ( v26 >= v22 )
                goto LABEL_128;
              v39 = (unsigned __int8)v20[v26] + v36;
              k.z = v39;
              value = stru_2AAFDB0.value;
              v41 = (char *)operator new(0x30u);
              *(boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::key_type *)v41 = k;
              *(_OWORD *)(v41 + 28) = 0;
              *(_OWORD *)(v41 + 12) = 0;
              *((_DWORD *)v41 + 11) = 0;
              if ( value )
              {
                v84.y = v38 >> 2;
                v84.x = v37 >> 2;
                v84.z = v39 >> 2;
                v42 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>>>,RBX::Vector3int32,RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                        v93,
                        &v84);
                v43 = k.z & 3;
                v44 = (unsigned __int64)v42 + 128 * (unsigned __int64)(k.x & 3) + 32 * (k.y & 3);
                v45 = (void **)(v44 + 8 * v43 + 24);
                v46 = *v45;
                if ( *v45 )
                {
                  RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(*(RBX::SmoothClusterGeometry::ChunkMesh **)(v44 + 8 * v43 + 24));
                  operator delete(v46);
                }
                else
                {
                  ++v42->second.count;
                }
                *v45 = v41;
              }
              else
              {
                boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::SmoothClusterGeometry::ChunkMesh *>>,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::operator[](
                  p_table,
                  &k)->second = (RBX::SmoothClusterGeometry::ChunkMesh *)v41;
              }
              v20 = v89;
              v22 = v88;
              v25 = v94 + 12;
              v26 += 12LL;
              v24 = v91 - 1;
              if ( v91 == 1 )
              {
                v21 = *((_QWORD *)v86 + 1);
                v19 = (char *)*((_QWORD *)v86 + 2);
                v18 = *(_BYTE *)v86 & 1;
                v17 = (unsigned __int64)*(unsigned __int8 *)v86 >> 1;
                v47 = v26 - 11;
                goto LABEL_59;
              }
            }
            v79 = v25 + 3;
LABEL_118:
            v27 = v79;
            goto LABEL_119;
          }
          v83 = 5;
        }
        RBX::throw_runtime_error("Error while decoding data: unexpected end at offset %u", v83);
      }
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Error while decoding terrain physics data: malformed chunk size");
    }
    else
    {
      exception = (RBX *)__cxa_allocate_exception(0x10u);
      RBX::runtime_error(exception, "Error while decoding terrain physics data: unsupported version");
    }
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
}


// Address: 0x1e376d0 | Name: _ZN3RBX21SmoothClusterGeometry19getBulletChunkShapeERKNS_12Vector3int32E
boost::shared_ptr<RBX::ChunkMeshShape>::element_type **__fastcall RBX::SmoothClusterGeometry::getBulletChunkShape(
        boost::shared_ptr<RBX::ChunkMeshShape>::element_type **a1,
        RBX::SmoothClusterGeometry *this,
        const RBX::Vector3int32 *id)
{
  unsigned int v5; // r14d
  RBX::SmoothClusterGeometry::ChunkMesh *v6; // rax
  RBX::SmoothClusterGeometry::ChunkMesh *v7; // rbp
  __int64 v8; // rax
  RBX::MegaClusterInstance *v9; // rsi
  char *px; // rax
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> >,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > >::iterator v11; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *> > >::node_pointer node; // rbp
  __int64 v13; // rdi
  __int64 v14; // rax
  RBX::MegaClusterInstance *v15; // rsi
  __int64 v16; // rbx
  __int64 v17; // rax
  boost::detail::sp_counted_base *pi; // rax
  __int64 v19; // rax
  btDbvtVolume v21[2]; // [rsp+0h] [rbp-48h] BYREF

  v5 = RBX::Memory::setCurrentCategory(dword_2AAFDC4);
  if ( !stru_2AAFDB0.value )
  {
    v11.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Vector3int32 const,RBX::SmoothClusterGeometry::ChunkMesh *>>,RBX::Vector3int32,RBX::SmoothClusterGeometry::ChunkMesh *,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>>::find_node(
                  &this->bulletChunks.table_,
                  id).node_;
    node = v11.node_;
    if ( v11.node_ )
    {
      v13 = *((_QWORD *)&v11.node_->value_base_.data_.data_.align_ + 2);
      if ( !*(_DWORD *)(v13 + 12) )
      {
        v14 = *((_QWORD *)this->myPrim + 55);
        v15 = (RBX::MegaClusterInstance *)(v14 - 128);
        if ( !v14 )
          v15 = 0;
        RBX::SmoothClusterGeometry::ChunkMesh::generateShape((RBX::SmoothClusterGeometry::ChunkMesh *)v13, v15);
        v16 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 2);
        v17 = *(_QWORD *)(v16 + 32);
        if ( v17 )
        {
          v21[0] = *(btDbvtVolume *)(v17 + 248);
          btDbvt::update(*(btDbvt **)(v16 + 16), *(btDbvtNode **)(v16 + 24), v21);
        }
        else
        {
          btDbvt::remove(*(btDbvt **)(v16 + 16), *(btDbvtNode **)(v16 + 24));
          *(_QWORD *)(v16 + 24) = 0;
        }
      }
      v19 = *((_QWORD *)&node->value_base_.data_.data_.align_ + 2);
      *a1 = *(boost::shared_ptr<RBX::ChunkMeshShape>::element_type **)(v19 + 32);
      pi = *(boost::detail::sp_counted_base **)(v19 + 40);
      goto LABEL_19;
    }
LABEL_14:
    *(_OWORD *)a1 = 0;
    goto LABEL_21;
  }
  v6 = RBX::ChunkClumpMap<RBX::SmoothClusterGeometry::ChunkMesh *,2>::getFromClump(&this->bulletChunksClumps, id);
  v7 = v6;
  if ( !v6 )
    goto LABEL_14;
  if ( v6->state == RBX::SmoothClusterGeometry::ChunkMesh::State::State_Dummy )
  {
    v8 = *((_QWORD *)this->myPrim + 55);
    v9 = (RBX::MegaClusterInstance *)(v8 - 128);
    if ( !v8 )
      v9 = 0;
    RBX::SmoothClusterGeometry::ChunkMesh::generateShape(v7, v9);
    px = (char *)v7->shape.px;
    if ( px )
    {
      v21[0] = *(btDbvtVolume *)(px + 248);
      btDbvt::update(v7->tree, v7->treeNode, v21);
    }
    else
    {
      btDbvt::remove(v7->tree, v7->treeNode);
      v7->treeNode = 0;
    }
  }
  *a1 = v7->shape.px;
  pi = v7->shape.pn.pi_;
LABEL_19:
  a1[1] = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
LABEL_21:
  RBX::Memory::setCurrentCategory(v5);
  return a1;
}


// Address: 0x1e37890 | Name: _ZN3RBX21SmoothClusterGeometry19getTriangleMaterialEP16btCollisionShapejRKN3G3D7Vector3E
RBX::PartMaterial __fastcall RBX::SmoothClusterGeometry::getTriangleMaterial(
        btCollisionShape *collisionShape,
        unsigned int triangleIndex,
        const RBX::Vector3 *localHitPoint)
{
  unsigned __int8 Material; // cl
  RBX::PartMaterial result; // eax

  Material = RBX::KDTree::getMaterial(
               (const RBX::KDTree *)&collisionShape[3].m_userPointer,
               triangleIndex,
               localHitPoint);
  result = RBX::PartMaterial::GRASS_MATERIAL;
  if ( Material <= 0x16u )
    return dword_571B80[Material];
  return result;
}


// Address: 0x1e378c0 | Name: _ZN3RBX10ChunkClumpIPNS_21SmoothClusterGeometry9ChunkMeshELi2EE12defaultValueEv
RBX::SmoothClusterGeometry::ChunkMesh *__cdecl RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>::defaultValue()
{
  return 0;
}


// Address: 0x1e378d0 | Name: _ZN3RBX10ChunkClumpIPNS_21SmoothClusterGeometry9ChunkMeshELi2EE10cleanEntryERS3_
void __fastcall RBX::ChunkClump<RBX::SmoothClusterGeometry::ChunkMesh *,2>::cleanEntry(
        RBX::SmoothClusterGeometry::ChunkMesh **item)
{
  RBX::SmoothClusterGeometry::ChunkMesh *v1; // rbx

  v1 = *item;
  if ( *item )
  {
    RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(*item);
    operator delete(v1);
  }
}


// Address: 0x1e386c0 | Name: _ZN3RBX21SmoothClusterGeometry9ChunkMeshD2Ev
void __fastcall RBX::SmoothClusterGeometry::ChunkMesh::~ChunkMesh(RBX::SmoothClusterGeometry::ChunkMesh *this)
{
  btDbvtNode *treeNode; // rsi
  boost::detail::sp_counted_base *pi; // rbx

  treeNode = this->treeNode;
  if ( treeNode )
    btDbvt::remove(this->tree, treeNode);
  pi = this->shape.pn.pi_;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1e38730 | Name: _ZN3RBX11DbvhRayTest11processTreeEPKNS_21SmoothClusterGeometryEPK10btDbvtNode
void __fastcall RBX::DbvhRayTest::processTree(
        RBX::DbvhRayTest *this,
        const RBX::SmoothClusterGeometry *scg,
        const btDbvtNode *root)
{
  float v4; // xmm0_4
  float v5; // xmm0_4
  char *v6; // r14
  __m128 v7; // xmm3
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm6
  float v12; // xmm0_4
  __int64 v13; // rax
  RBX::DbvhRayTest *v14; // r11
  float v15; // xmm8_4
  unsigned int *v16; // r10
  unsigned int *v17; // rdi
  unsigned int *v18; // r9
  int v19; // r15d
  char *v20; // rsi
  int v21; // r13d
  float v22; // xmm4_4
  float *v23; // rcx
  int v24; // ebp
  __int64 v25; // r12
  const btDbvtNode *v26; // r8
  __int128 *v27; // rax
  __int128 *v28; // rcx
  __m128 v29; // xmm7
  __m128 v30; // xmm1
  __m128 v31; // xmm2
  char v32; // cl
  float v33; // xmm0_4
  float v34; // xmm0_4
  __m128 v35; // xmm1
  float v36; // xmm2_4
  __m128 v37; // xmm5
  __m128 v38; // xmm1
  __m128 v39; // xmm2
  char v40; // al
  float v41; // xmm0_4
  float v42; // xmm0_4
  __m128 v43; // xmm1
  float v44; // xmm2_4
  int v45; // r11d
  char *v46; // rax
  __int64 v47; // rbp
  __int64 v48; // rdx
  char *v49; // rdi
  void *v50; // r8
  void *v51; // rbp
  __int64 v52; // rsi
  __int64 v53; // rdx
  char *v54; // rdi
  char *v55; // rcx
  __int64 v56; // rbp
  __int64 v57; // rdx
  __int64 v58; // r9
  __int64 v59; // rcx
  unsigned __int64 v60; // rsi
  char *v61; // rdx
  __int64 v62; // rbp
  __int64 v63; // rcx
  char *v64; // rdx
  _BOOL8 v65; // rax
  btDbvtNode *v66; // rcx
  int v67; // eax
  _BOOL8 v68; // rax
  btDbvtNode *v69; // rcx
  int v70; // eax
  __int64 v71; // rdx
  __int16 v72; // [rsp+Eh] [rbp-13Ah]
  char *v73; // [rsp+10h] [rbp-138h]
  float v74; // [rsp+1Ch] [rbp-12Ch]
  __int64 v75; // [rsp+20h] [rbp-128h]
  int v76; // [rsp+28h] [rbp-120h]
  float v77; // [rsp+2Ch] [rbp-11Ch]
  int v78; // [rsp+30h] [rbp-118h]
  int v79; // [rsp+34h] [rbp-114h]
  void *v80; // [rsp+38h] [rbp-110h]
  RBX::DbvhRayTest *v81; // [rsp+40h] [rbp-108h]
  unsigned int *v82; // [rsp+48h] [rbp-100h]
  unsigned int *v83; // [rsp+50h] [rbp-F8h]
  void *ptr; // [rsp+58h] [rbp-F0h]
  const btDbvtNode *v85; // [rsp+60h] [rbp-E8h]
  unsigned int *v86; // [rsp+68h] [rbp-E0h]
  float *v87; // [rsp+70h] [rbp-D8h]
  unsigned int *v88; // [rsp+78h] [rbp-D0h]
  __m128 v89; // [rsp+80h] [rbp-C8h]
  __m128 v90; // [rsp+90h] [rbp-B8h]
  RBX::SmoothClusterGeometry *v91; // [rsp+A8h] [rbp-A0h]
  __m128 v92; // [rsp+B0h] [rbp-98h]
  __m128 v93; // [rsp+C0h] [rbp-88h]
  __m128 v94; // [rsp+D0h] [rbp-78h]
  __int128 v95; // [rsp+E0h] [rbp-68h]
  __int128 v96; // [rsp+F0h] [rbp-58h] BYREF
  __int128 v97; // [rsp+100h] [rbp-48h]
  unsigned __int64 v98; // [rsp+110h] [rbp-38h]

  v91 = (RBX::SmoothClusterGeometry *)scg;
  v81 = this;
  v98 = __readfsqword(0x28u);
  v90 = (__m128)*((unsigned __int64 *)this + 10);
  v77 = *((float *)this + 22);
  v4 = *((float *)this + 25);
  v89 = (__m128)*(unsigned __int64 *)((char *)this + 92);
  v5 = v4 - v77;
  if ( v5 == 0.0 )
    v74 = 9.9999998e17;
  else
    v74 = 1.0 / v5;
  v6 = (char *)btAlignedAllocInternal(0x800u, 16);
  v7 = v90;
  v8 = _mm_sub_ps(v89, v90);
  v9 = _mm_div_ps(*(__m128 *)&stru_3E5440.x, v8);
  v10 = _mm_cmpeq_ps((__m128)0LL, v8);
  v11 = _mm_or_ps(_mm_and_ps(v10, (__m128)xmmword_3EA5A0), _mm_andnot_ps(v10, v9));
  LODWORD(v12) = _mm_shuffle_ps(v11, v11, 229).m128_u32[0];
  v13 = 112;
  v14 = v81;
  v15 = v74;
  do
  {
    *(_OWORD *)&v6[v13 - 112] = v96;
    *(_OWORD *)&v6[v13 - 96] = v96;
    *(_OWORD *)&v6[v13 - 80] = v96;
    *(_OWORD *)&v6[v13 - 64] = v96;
    *(_OWORD *)&v6[v13 - 48] = v96;
    *(_OWORD *)&v6[v13 - 32] = v96;
    *(_OWORD *)&v6[v13 - 16] = v96;
    *(_OWORD *)&v6[v13] = v96;
    v13 += 128;
  }
  while ( v13 != 2160 );
  *(_QWORD *)v6 = root;
  *((_DWORD *)v6 + 2) = 0;
  v16 = (unsigned int *)(&v96 + (v11.m128_f32[0] < 0.0));
  v17 = (unsigned int *)(&v96 + (v11.m128_f32[0] >= 0.0));
  v18 = (unsigned int *)&v96 + 4 * (v12 < 0.0) + 1;
  v89.m128_u64[0] = (unsigned __int64)&v96 + 16 * (v12 >= 0.0) + 4;
  v88 = (unsigned int *)&v96 + 4 * (v15 < 0.0) + 2;
  v87 = (float *)&v96 + 4 * (v15 >= 0.0) + 2;
  v78 = 128;
  v19 = 1;
  v20 = v6;
  v80 = v6;
  ptr = v6;
  v21 = 128;
  v22 = v77;
  v92 = v11;
  v86 = v16;
  v83 = v17;
  v82 = v18;
  v23 = (float *)v14;
  do
  {
    v24 = v19 - 1;
    v25 = 16 * (v19 - 1LL);
    if ( *(float *)&v20[v25 + 8] >= v23[14] )
    {
      v45 = v21;
      goto LABEL_62;
    }
    v26 = *(const btDbvtNode **)&v20[v25];
    v27 = (__int128 *)v26->childs[1];
    if ( !v27 )
    {
      RBX::DbvhRayTest::processLeaf((RBX::DbvhRayTest *)v23, v91, v26);
      v45 = v21;
      v23 = (float *)v81;
      v7 = v90;
      v22 = v77;
      v15 = v74;
      v11 = v92;
      v16 = v86;
      v17 = v83;
      v18 = v82;
      goto LABEL_62;
    }
    v75 = 0;
    v72 = 0;
    v28 = (__int128 *)v26->childs[0];
    v96 = *v28;
    v97 = v28[1];
    v29 = _mm_mul_ps(_mm_sub_ps(_mm_unpacklo_ps((__m128)*v16, (__m128)*v18), v7), v11);
    LODWORD(v75) = v29.m128_i32[0];
    v30 = _mm_mul_ps(_mm_sub_ps(_mm_unpacklo_ps((__m128)*v17, (__m128)*(unsigned int *)v89.m128_u64[0]), v7), v11);
    v31 = _mm_shuffle_ps(v29, v29, 229);
    v32 = 0;
    if ( v31.m128_f32[0] <= v30.m128_f32[0] )
    {
      v33 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
      if ( v29.m128_f32[0] <= v33 )
      {
        if ( v31.m128_f32[0] > v29.m128_f32[0] )
        {
          LODWORD(v75) = v31.m128_i32[0];
          v29 = v31;
        }
        v34 = fminf(v33, v30.m128_f32[0]);
        v35 = (__m128)*v88;
        v35.m128_f32[0] = (float)(v35.m128_f32[0] - v22) * v15;
        v32 = 0;
        if ( v35.m128_f32[0] <= v34 )
        {
          v36 = (float)(*v87 - v22) * v15;
          if ( v29.m128_f32[0] <= v36 )
          {
            if ( v35.m128_f32[0] > v29.m128_f32[0] )
            {
              LODWORD(v75) = v35.m128_i32[0];
              v29 = v35;
            }
            v32 = (v29.m128_f32[0] < 1.0) & (fminf(v36, v34) > 0.0);
          }
        }
      }
    }
    LOBYTE(v72) = v32;
    v96 = *v27;
    v97 = v27[1];
    v37 = _mm_mul_ps(_mm_sub_ps(_mm_unpacklo_ps((__m128)*v16, (__m128)*v18), v7), v11);
    HIDWORD(v75) = v37.m128_i32[0];
    v38 = _mm_mul_ps(_mm_sub_ps(_mm_unpacklo_ps((__m128)*v17, (__m128)*(unsigned int *)v89.m128_u64[0]), v7), v11);
    v39 = _mm_shuffle_ps(v37, v37, 229);
    v40 = 0;
    if ( v39.m128_f32[0] <= v38.m128_f32[0] )
    {
      v41 = _mm_shuffle_ps(v38, v38, 229).m128_f32[0];
      if ( v37.m128_f32[0] <= v41 )
      {
        if ( v39.m128_f32[0] > v37.m128_f32[0] )
        {
          HIDWORD(v75) = v39.m128_i32[0];
          v37 = v39;
        }
        v42 = fminf(v41, v38.m128_f32[0]);
        v43 = (__m128)*v88;
        v43.m128_f32[0] = (float)(v43.m128_f32[0] - v22) * v15;
        v40 = 0;
        if ( v43.m128_f32[0] <= v42 )
        {
          v44 = (float)(*v87 - v22) * v15;
          if ( v37.m128_f32[0] <= v44 )
          {
            if ( v43.m128_f32[0] > v37.m128_f32[0] )
            {
              HIDWORD(v75) = v43.m128_i32[0];
              v37 = v43;
            }
            v40 = (v37.m128_f32[0] < 1.0) & (fminf(v44, v42) > 0.0);
          }
        }
      }
    }
    HIBYTE(v72) = v40;
    if ( v19 >= v21 )
    {
      v45 = 2 * v21;
      if ( v21 >= 2 * v21 )
        goto LABEL_57;
      v76 = 2 * v21;
      v79 = v19 - 1;
      v85 = v26;
      if ( v78 >= v45 )
      {
        v73 = v20;
        v50 = v80;
LABEL_48:
        v58 = v21;
        v59 = v45;
        v60 = v45 + ~(__int64)v21;
        if ( (((_BYTE)v45 - (_BYTE)v21) & 7) != 0 )
        {
          v61 = &v73[16 * v21];
          v62 = 0;
          do
          {
            *(_OWORD *)v61 = v95;
            --v62;
            v61 += 16;
          }
          while ( -(__int64)(((_BYTE)v45 - (_BYTE)v21) & 7) != v62 );
          v58 = v21 - v62;
          v45 = v76;
        }
        if ( v60 >= 7 )
        {
          v63 = v59 - v58;
          v64 = &v73[16 * v58 + 112];
          v18 = v82;
          do
          {
            *((_OWORD *)v64 - 7) = v95;
            *((_OWORD *)v64 - 6) = v95;
            *((_OWORD *)v64 - 5) = v95;
            *((_OWORD *)v64 - 4) = v95;
            *((_OWORD *)v64 - 3) = v95;
            *((_OWORD *)v64 - 2) = v95;
            *((_OWORD *)v64 - 1) = v95;
            *(_OWORD *)v64 = v95;
            v64 += 128;
            v63 -= 8;
          }
          while ( v63 );
          v80 = v50;
          v17 = v83;
          v20 = v73;
          v24 = v79;
          v26 = v85;
          v45 = v76;
        }
        else
        {
          v80 = v50;
          v17 = v83;
          v18 = v82;
          v20 = v73;
          v24 = v79;
          v26 = v85;
        }
        goto LABEL_57;
      }
      v93 = v37;
      v94 = v29;
      if ( v21 )
      {
        v73 = v20;
        v46 = (char *)btAlignedAllocInternal(16LL * v45, 16);
        if ( v21 > 0 )
        {
          v47 = v21 & 3;
          if ( (unsigned __int64)(v21 - 1LL) >= 3 )
          {
            v52 = 48;
            v48 = 0;
            v49 = v73;
            do
            {
              *(_OWORD *)&v46[v52 - 48] = *(_OWORD *)&v49[v52 - 48];
              *(_OWORD *)&v46[v52 - 32] = *(_OWORD *)&v49[v52 - 32];
              *(_OWORD *)&v46[v52 - 16] = *(_OWORD *)&v49[v52 - 16];
              *(_OWORD *)&v46[v52] = *(_OWORD *)&v49[v52];
              v48 += 4;
              v52 += 64;
            }
            while ( v21 - v47 != v48 );
            if ( (v21 & 3) == 0 )
              goto LABEL_46;
          }
          else
          {
            v48 = 0;
            v49 = v73;
            if ( (v21 & 3) == 0 )
            {
LABEL_46:
              v73 = v46;
              v51 = v46;
              goto LABEL_47;
            }
          }
          v53 = 16 * v48;
          v54 = &v49[v53];
          v55 = &v46[v53];
          v56 = 16 * v47;
          v57 = 0;
          do
          {
            *(_OWORD *)&v55[v57] = *(_OWORD *)&v54[v57];
            v57 += 16;
          }
          while ( v56 != v57 );
          goto LABEL_46;
        }
        v51 = v46;
        v73 = v46;
      }
      else
      {
        v73 = 0;
        v51 = 0;
      }
LABEL_47:
      btAlignedFreeInternal(v6);
      v45 = v76;
      v78 = v76;
      v50 = v51;
      ptr = v51;
      v6 = (char *)v51;
      v7 = v90;
      v22 = v77;
      v15 = v74;
      v11 = v92;
      v16 = v86;
      v29.m128_i32[0] = v94.m128_i32[0];
      v37.m128_i32[0] = v93.m128_i32[0];
      goto LABEL_48;
    }
    v45 = v21;
LABEL_57:
    v65 = v37.m128_f32[0] > v29.m128_f32[0];
    if ( *((_BYTE *)&v72 + v65) )
    {
      v66 = v26->childs[v65];
      v67 = *((_DWORD *)&v75 + v65);
      *(_QWORD *)&v20[v25] = v66;
      *(_DWORD *)&v20[v25 + 8] = v67;
      v24 = v19;
    }
    v68 = v37.m128_f32[0] <= v29.m128_f32[0];
    if ( *((_BYTE *)&v72 + v68) )
    {
      v69 = v26->childs[v68];
      v70 = *((_DWORD *)&v75 + v68);
      v71 = v24++;
      v71 *= 16;
      *(_QWORD *)&v20[v71] = v69;
      *(_DWORD *)&v20[v71 + 8] = v70;
    }
    v23 = (float *)v81;
LABEL_62:
    v19 = v24;
    v21 = v45;
  }
  while ( v24 > 0 );
  if ( v20 )
    btAlignedFreeInternal(ptr);
}


// Address: 0x1e39230 | Name: _ZN3RBX21SmoothClusterGeometry9ChunkMesh13generateShapeEPNS_19MegaClusterInstanceE
void __fastcall RBX::SmoothClusterGeometry::ChunkMesh::generateShape(
        RBX::SmoothClusterGeometry::ChunkMesh *this,
        RBX::MegaClusterInstance *mci)
{
  RBX::Profiler::Token v3; // r12
  unsigned int v4; // r15d
  const RBX::Voxel2::Grid *v5; // r14
  int x; // eax
  __int64 y; // rcx
  int v8; // edi
  RBX::ChunkMeshShape *v9; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  uint64_t enterTimestamp; // [rsp+8h] [rbp-D0h]
  _BYTE v12[32]; // [rsp+10h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+30h] [rbp-A8h]
  void *ptr[2]; // [rsp+40h] [rbp-98h]
  __int64 v15; // [rsp+50h] [rbp-88h]
  RBX::Voxel2::Mesher::Options options; // [rsp+60h] [rbp-78h] BYREF
  RBX::Voxel2::Box box; // [rsp+70h] [rbp-68h] BYREF
  RBX::Voxel2::Region region; // [rsp+90h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2AAFDF8 && __cxa_guard_acquire(&byte_2AAFDF8) )
  {
    qword_2AAFDF0 = RBX::Profiler::getToken("Physics", "generateShape", -1);
    __cxa_guard_release(&byte_2AAFDF8);
  }
  v3 = qword_2AAFDF0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AAFDF0);
  v4 = RBX::Memory::setCurrentCategory(dword_2AAFDC8);
  this->state = RBX::SmoothClusterGeometry::ChunkMesh::State::State_Ready;
  v5 = (const RBX::Voxel2::Grid *)*((_QWORD *)mci + 50);
  x = this->id.x;
  y = (unsigned int)this->id.y;
  v8 = 8 * this->id.z;
  *(_QWORD *)v12 = (y << 35) | (unsigned int)(8 * this->id.x);
  *(_DWORD *)&v12[8] = v8;
  *(_DWORD *)&v12[16] = 8 * y + 8;
  *(_DWORD *)&v12[12] = 8 * x + 8;
  *(_DWORD *)&v12[20] = v8 + 8;
  RBX::Voxel2::Region::expand(&region, (const RBX::Voxel2::Region *)v12, 1u);
  RBX::Voxel2::Grid::read(&box, v5, &region, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
  if ( box.data.px )
  {
    options.materials = (const RBX::Voxel2::MaterialTable *)*((_QWORD *)mci + 52);
    *(_WORD *)&options.generateWater = 1;
    *(_OWORD *)ptr = 0;
    v13 = 0;
    memset(v12, 0, sizeof(v12));
    v15 = 0;
    RBX::Voxel2::Mesher::generateGeometry((RBX::Voxel2::Mesher::BasicMesh *)v12, &box, &region.begin_, 0, &options);
    if ( *(_QWORD *)&v12[24] != (_QWORD)v13 )
    {
      v9 = (RBX::ChunkMeshShape *)btAlignedAllocInternal(0x118u, 16);
      RBX::ChunkMeshShape::ChunkMeshShape(v9, (const RBX::Voxel2::Mesher::BasicMesh *)v12);
      boost::shared_ptr<RBX::ChunkMeshShape>::reset<RBX::ChunkMeshShape>(&this->shape, v9);
    }
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( *(_QWORD *)&v12[24] )
    {
      *(_QWORD *)&v13 = *(_QWORD *)&v12[24];
      operator delete(*(void **)&v12[24]);
    }
    if ( *(_QWORD *)v12 )
    {
      *(_QWORD *)&v12[8] = *(_QWORD *)v12;
      operator delete(*(void **)v12);
    }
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
  RBX::Memory::setCurrentCategory(v4);
  RBX::Profiler::leaveRegion(v3, enterTimestamp);
}


// Address: 0x1e39680 | Name: _ZN3RBX11DbvhRayTest11processLeafEPKNS_21SmoothClusterGeometryEPK10btDbvtNode
void __fastcall RBX::DbvhRayTest::processLeaf(
        RBX::DbvhRayTest *this,
        const RBX::SmoothClusterGeometry *scg,
        const btDbvtNode *leaf)
{
  btDbvtNode *v3; // rbx
  btScalar v4; // eax
  btDbvtNode **v5; // rax
  char *px; // rbx
  char v7; // bp
  btDbvtNode **v8; // rax
  RBX::SmoothClusterGeometry::ChunkMesh *__x[6]; // [rsp+8h] [rbp-30h] BYREF

  v3 = leaf->childs[0];
  __x[0] = (RBX::SmoothClusterGeometry::ChunkMesh *)v3;
  v4 = v3->volume.mi.m_floats[3];
  if ( v4 != 0.0 )
  {
    if ( LODWORD(v4) != 2 )
      goto LABEL_8;
    if ( RBX::TerrainPartitionSmooth::updateChunk(scg->partition.px, (const RBX::Vector3int32 *)v3) != RBX::TerrainPartitionSmooth::Contents::Contents_Mixed )
    {
      v8 = (btDbvtNode **)*((_QWORD *)this + 5);
      if ( v8 == *((btDbvtNode ***)this + 6) )
      {
        std::vector<RBX::SmoothClusterGeometry::ChunkMesh *>::__push_back_slow_path<RBX::SmoothClusterGeometry::ChunkMesh * const&>(
          (RBX::DbvhRayTest *)((char *)this + 32),
          __x);
      }
      else
      {
        *v8 = v3;
        *((_QWORD *)this + 5) += 8LL;
      }
      return;
    }
    v3->volume.mi.m_floats[3] = 0.0;
  }
  RBX::SmoothClusterGeometry::ChunkMesh::generateShape(
    (RBX::SmoothClusterGeometry::ChunkMesh *)v3,
    *(RBX::MegaClusterInstance **)this);
  v5 = (btDbvtNode **)*((_QWORD *)this + 2);
  if ( v5 == *((btDbvtNode ***)this + 3) )
  {
    std::vector<RBX::SmoothClusterGeometry::ChunkMesh *>::__push_back_slow_path<RBX::SmoothClusterGeometry::ChunkMesh * const&>(
      (RBX::DbvhRayTest *)((char *)this + 8),
      __x);
  }
  else
  {
    *v5 = v3;
    *((_QWORD *)this + 2) += 8LL;
  }
LABEL_8:
  px = (char *)__x[0]->shape.px;
  if ( px )
  {
    v7 = *((_BYTE *)this + 104);
    RBX::KDTree::queryRay(
      (const RBX::KDTree *)(px + 88),
      (RBX::KDTree::RayResult *)((char *)this + 56),
      (const RBX::Vector3 *)((char *)this + 80),
      (const RBX::Vector3 *)((char *)this + 92));
    if ( !v7 )
      RBX::KDTree::queryRay(
        (const RBX::KDTree *)(px + 168),
        (RBX::KDTree::RayResult *)((char *)this + 56),
        (const RBX::Vector3 *)((char *)this + 80),
        (const RBX::Vector3 *)((char *)this + 92));
  }
}


// Address: 0x1e39970 | Name: _ZN3RBX14ChunkMeshShapeC2ERKNS_6Voxel26Mesher9BasicMeshE
void __fastcall RBX::ChunkMeshShape::ChunkMeshShape(
        RBX::ChunkMeshShape *this,
        const RBX::Voxel2::Mesher::BasicMesh *geometry)
{
  float v3; // xmm1_4
  float v4; // xmm2_4
  float v5; // xmm3_4
  float v6; // xmm4_4
  float v7; // xmm5_4

  *((_DWORD *)this + 2) = 35;
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 6) = 0;
  *(_QWORD *)this = off_29A06A8;
  RBX::ChunkMeshShapeData::ChunkMeshShapeData((RBX::ChunkMeshShapeData *)((char *)this + 32), geometry);
  RBX::KDTree::KDTree((RBX::ChunkMeshShape *)((char *)this + 88));
  RBX::KDTree::KDTree((RBX::ChunkMeshShape *)((char *)this + 168));
  *((_DWORD *)this + 2) = 24;
  RBX::KDTree::build(
    (RBX::ChunkMeshShape *)((char *)this + 88),
    *((const RBX::Vector3 **)this + 4),
    *((const unsigned __int8 **)this + 5),
    *((_QWORD *)this + 6),
    *((const unsigned int **)this + 7),
    *((_QWORD *)this + 8));
  RBX::KDTree::build(
    (RBX::ChunkMeshShape *)((char *)this + 168),
    *((const RBX::Vector3 **)this + 4),
    *((const unsigned __int8 **)this + 5),
    *((_QWORD *)this + 6),
    *((const unsigned int **)this + 9),
    *((_QWORD *)this + 10));
  v3 = fminf(*((float *)this + 37), *((float *)this + 57));
  v4 = fminf(*((float *)this + 38), *((float *)this + 58));
  v5 = fmaxf(*((float *)this + 39), *((float *)this + 59));
  v6 = fmaxf(*((float *)this + 40), *((float *)this + 60));
  v7 = fmaxf(*((float *)this + 41), *((float *)this + 61));
  *((float *)this + 62) = fminf(*((float *)this + 36), *((float *)this + 56));
  *((float *)this + 63) = v3;
  *((float *)this + 64) = v4;
  *((_DWORD *)this + 65) = 0;
  *((float *)this + 66) = v5;
  *((float *)this + 67) = v6;
  *((float *)this + 68) = v7;
  *((_DWORD *)this + 69) = 0;
}


// Address: 0x1e39c10 | Name: _ZN3RBX18ChunkMeshShapeDataC2ERKNS_6Voxel26Mesher9BasicMeshE
void __fastcall RBX::ChunkMeshShapeData::ChunkMeshShapeData(
        RBX::ChunkMeshShapeData *this,
        const RBX::Voxel2::Mesher::BasicMesh *geometry)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  size_t v5; // r15
  void *v6; // r14
  __int64 v7; // r15
  unsigned int *v8; // rbp
  size_t v9; // r12
  unsigned __int64 v10; // rax
  bool v11; // cl
  __int64 v12; // rbp
  size_t v13; // rdi
  G3D::Vector3 *px; // rbx
  size_t v15; // rax
  __int64 v16; // rcx
  __int64 i; // rdx
  float v18; // xmm3_4
  size_t v19; // rdi
  unsigned int *v20; // rax
  unsigned int *v21; // rdi
  size_t v22; // rdi
  unsigned int *v23; // rax
  unsigned int *v24; // rdi
  unsigned int *v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  unsigned int v29; // ebx
  unsigned int v30; // ebp
  unsigned int v31; // edi
  unsigned int *v32; // rsi
  unsigned int *v33; // rsi
  _BYTE *ptr; // [rsp+8h] [rbp-60h]
  unsigned __int64 v35; // [rsp+18h] [rbp-50h]
  bool v36; // [rsp+20h] [rbp-48h]

  this->solidIndices.px = 0;
  this->waterIndices.px = 0;
  *(_OWORD *)&this->vertexPositions.px = 0;
  v3 = *((_QWORD *)geometry + 3);
  v4 = (*((_QWORD *)geometry + 4) - v3) >> 2;
  v35 = v4 / 3;
  if ( v4 < 3 )
  {
    ptr = 0;
    v7 = *(_QWORD *)geometry;
    v36 = 0;
    v9 = 0;
  }
  else
  {
    v5 = ((*((_QWORD *)geometry + 4) - v3) >> 2) / 3uLL;
    v6 = operator new(v5);
    memset(v6, 0, v5);
    v36 = v4 > 2;
    v7 = *(_QWORD *)geometry;
    v8 = (unsigned int *)(v3 + 8);
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = 1;
      if ( *(_BYTE *)(v7 + 16LL * *(v8 - 2) + 13) != 1 && *(_BYTE *)(v7 + 16LL * *(v8 - 1) + 13) != 1 )
        v11 = *(_BYTE *)(v7 + 16LL * *v8 + 13) == 1;
      *((_BYTE *)v6 + v10) = v11;
      v9 += v11;
      ++v10;
      v8 += 3;
    }
    while ( v10 < v35 );
    ptr = v6;
  }
  v12 = *((_QWORD *)geometry + 1) - v7;
  this->vertexCount = v12 >> 4;
  v13 = -1;
  if ( is_mul_ok(0xCu, v12 >> 4) )
    v13 = 12 * (v12 >> 4);
  px = (G3D::Vector3 *)operator new[](v13);
  if ( v12 )
    memset(px, 0, 12 * ((12 * (v12 >> 4) - 12) / 0xCuLL) + 12);
  this->vertexPositions.px = px;
  this->vertexMaterials.px = (unsigned __int8 *)operator new[](v12 >> 4);
  if ( v12 )
  {
    v15 = 1;
    v16 = 8;
    for ( i = 13; ; i += 16 )
    {
      v18 = *(float *)(v7 + i - 5) * 4.0;
      _mm_storel_ps(
        (double *)((char *)px + v16 - 8),
        _mm_mul_ps((__m128)*(unsigned __int64 *)(v7 + i - 13), (__m128)xmmword_3E5980));
      *(float *)((char *)&px->x + v16) = v18;
      this->vertexMaterials.px[v15 - 1] = *(_BYTE *)(v7 + i);
      if ( v15 >= this->vertexCount )
        break;
      v7 = *(_QWORD *)geometry;
      px = this->vertexPositions.px;
      ++v15;
      v16 += 12;
    }
  }
  this->solidTriangleCount = v35 - v9;
  v19 = -1;
  if ( is_mul_ok(4u, 3 * (v35 - v9)) )
    v19 = 12 * (v35 - v9);
  v20 = (unsigned int *)operator new[](v19);
  v21 = this->solidIndices.px;
  this->solidIndices.px = v20;
  if ( v21 )
    operator delete[](v21);
  this->waterTriangleCount = v9;
  v22 = -1;
  if ( is_mul_ok(4u, 3 * v9) )
    v22 = 12 * v9;
  v23 = (unsigned int *)operator new[](v22);
  v24 = this->waterIndices.px;
  this->waterIndices.px = v23;
  if ( v24 )
    operator delete[](v24);
  if ( v36 )
  {
    v25 = (unsigned int *)(*((_QWORD *)geometry + 3) + 8LL);
    v26 = 0;
    v27 = 0;
    v28 = 0;
    do
    {
      v29 = *(v25 - 2);
      v30 = *(v25 - 1);
      v31 = *v25;
      if ( ptr[v26] )
      {
        v32 = this->waterIndices.px;
        v32[v27] = v29;
        v32[v27 + 1] = v30;
        v32[v27 + 2] = v31;
        v27 += 3;
      }
      else
      {
        v33 = this->solidIndices.px;
        v33[v28] = v29;
        v33[v28 + 1] = v30;
        v33[v28 + 2] = v31;
        v28 += 3;
      }
      ++v26;
      v25 += 3;
    }
    while ( v26 < v35 );
  }
  else if ( !ptr )
  {
    return;
  }
  operator delete(ptr);
}


// Address: 0x1e39f90 | Name: _ZN3RBX18ChunkMeshShapeDataD2Ev
void __fastcall RBX::ChunkMeshShapeData::~ChunkMeshShapeData(RBX::ChunkMeshShapeData *this)
{
  unsigned int *px; // rdi
  unsigned int *v3; // rdi
  unsigned __int8 *v4; // rdi

  px = this->waterIndices.px;
  if ( px )
    operator delete[](px);
  v3 = this->solidIndices.px;
  if ( v3 )
    operator delete[](v3);
  v4 = this->vertexMaterials.px;
  if ( v4 )
    operator delete[](v4);
  if ( this->vertexPositions.px )
    operator delete[](this->vertexPositions.px);
}


// Address: 0x1e39fd0 | Name: _ZN3RBX14ChunkMeshShapeD2Ev
void __fastcall RBX::ChunkMeshShape::~ChunkMeshShape(RBX::ChunkMeshShape *this)
{
  void *v2; // rdi
  void *v3; // rdi

  *(_QWORD *)this = off_29A06A8;
  v2 = (void *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    *((_QWORD *)this + 25) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    *((_QWORD *)this + 15) = v3;
    operator delete(v3);
  }
  RBX::ChunkMeshShapeData::~ChunkMeshShapeData((RBX::ChunkMeshShapeData *)((char *)this + 32));
}


// Address: 0x1e3a020 | Name: _ZN3RBX14ChunkMeshShapeD0Ev
void __fastcall RBX::ChunkMeshShape::~ChunkMeshShape(RBX::ChunkMeshShape *this)
{
  void *v2; // rdi
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void *v7; // rdi

  *(_QWORD *)this = off_29A06A8;
  v2 = (void *)*((_QWORD *)this + 24);
  if ( v2 )
  {
    *((_QWORD *)this + 25) = v2;
    operator delete(v2);
  }
  v3 = (void *)*((_QWORD *)this + 14);
  if ( v3 )
  {
    *((_QWORD *)this + 15) = v3;
    operator delete(v3);
  }
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
    operator delete[](v4);
  v5 = (void *)*((_QWORD *)this + 7);
  if ( v5 )
    operator delete[](v5);
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
    operator delete[](v6);
  v7 = (void *)*((_QWORD *)this + 4);
  if ( v7 )
    operator delete[](v7);
  btAlignedFreeInternal(this);
}


// Address: 0x1e3a0b0 | Name: _ZNK3RBX14ChunkMeshShape7getAabbERK11btTransformR9btVector3S5_
void __fastcall RBX::ChunkMeshShape::getAabb(
        const RBX::ChunkMeshShape *this,
        const btTransform *t,
        btVector3 *aabbMin,
        btVector3 *aabbMax)
{
  RBXCRASH("NotImplemented", (const char *)&uri_string);
}


// Address: 0x1e3a170 | Name: _ZN3RBX14ChunkMeshShape15setLocalScalingERK9btVector3
void __fastcall RBX::ChunkMeshShape::setLocalScaling(RBX::ChunkMeshShape *this, const btVector3 *scaling)
{
  RBXCRASH("NotImplemented", (const char *)&uri_string);
}


// Address: 0x1e3a190 | Name: _ZNK3RBX14ChunkMeshShape15getLocalScalingEv
const btVector3 *__fastcall RBX::ChunkMeshShape::getLocalScaling(const RBX::ChunkMeshShape *this)
{
  if ( !(_BYTE)byte_2AAFE10 && __cxa_guard_acquire(&byte_2AAFE10) )
  {
    stru_2AAFE00 = (const btVector3)xmmword_3E58F0;
    __cxa_guard_release(&byte_2AAFE10);
  }
  return &stru_2AAFE00;
}


// Address: 0x1e3a1d0 | Name: _ZNK3RBX14ChunkMeshShape21calculateLocalInertiaEfR9btVector3
void __fastcall RBX::ChunkMeshShape::calculateLocalInertia(
        const RBX::ChunkMeshShape *this,
        double a2,
        btScalar mass,
        btVector3 *inertia)
{
  *inertia = 0;
}


// Address: 0x1e3a1e0 | Name: _ZNK3RBX14ChunkMeshShape7getNameEv
const char *__fastcall RBX::ChunkMeshShape::getName(const RBX::ChunkMeshShape *this)
{
  return "SmoothClusterChunkMesh";
}


// Address: 0x1e3a1f0 | Name: _ZNK3RBX14ChunkMeshShape19processAllTrianglesEP18btTriangleCallbackRK9btVector3S5_
void __fastcall RBX::ChunkMeshShape::processAllTriangles(
        const RBX::ChunkMeshShape *this,
        btTriangleCallback *callback,
        const btVector3 *aabbMin,
        const btVector3 *aabbMax)
{
  __int64 v4; // rax
  float v5; // edx
  __int64 v6; // rax
  float v7; // ecx
  RBX::Vector3 v8; // [rsp+8h] [rbp-20h] BYREF
  RBX::Vector3 v9; // [rsp+18h] [rbp-10h] BYREF

  v4 = *(_QWORD *)aabbMin->m_floats;
  v5 = aabbMin->m_floats[2];
  *(_QWORD *)&v9.x = v4;
  v9.z = v5;
  v6 = *(_QWORD *)aabbMax->m_floats;
  v7 = aabbMax->m_floats[2];
  *(_QWORD *)&v8.x = v6;
  v8.z = v7;
  RBX::KDTree::queryAABB((const RBX::ChunkMeshShape *)((char *)this + 88), callback, &v9, &v8);
}


// Address: 0x1e3afe0 | Name: _GLOBAL__sub_I_SmoothClusterGeometry.cpp
void __cdecl GLOBAL__sub_I_SmoothClusterGeometry_cpp()
{
  qword_2AAFD90 = (__int64)boost::system::generic_category();
  qword_2AAFD98 = (__int64)boost::system::generic_category();
  qword_2AAFDA0 = (__int64)boost::system::system_category();
  dword_2AAFDA8 = FLog::RegisterInt("SmoothTerrainPhysicsCacheSize", &dword_2868E48, FastVarType::FASTVARTYPE_STATIC);
  stru_2AAFDB0.value = 0;
  stru_2AAFDB0.name = "TerrainUseClumpedPhysicsData";
  dword_2AAFDC0 = FLog::RegisterFlag("TerrainUseClumpedPhysicsData", &stru_2AAFDB0, FastVarType::FASTVARTYPE_STATIC);
  dword_2AAFDC4 = RBX::Memory::registerCategory(
                    "terrain/physics",
                    RBX::Memory::DeveloperTag::DeveloperTag_TerrainPhysics);
  dword_2AAFDC8 = RBX::Memory::registerCategory("terrain/mesh", RBX::Memory::DeveloperTag::DeveloperTag_TerrainPhysics);
}


