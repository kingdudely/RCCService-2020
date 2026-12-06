// Address: 0x1ec5920 | Name: _ZN3RBX14isPartObstacleEPNS_12PartInstanceEb
bool __fastcall RBX::isPartObstacle(RBX::PartInstance *part, bool forceCanCollide)
{
  if ( (part->cookie & 2) != 0 )
    return 0;
  else
    return forceCanCollide | RBX::PartInstance::getCanCollide(part);
}


// Address: 0x1ec5940 | Name: _ZN3RBX18HeightfieldBuilder16VoxelizationTaskC2EMS0_FvRKS1_ERKNS_7ExtentsERKN3G3D7Vector3ERKNS9_15CoordinateFrameE
void __fastcall RBX::HeightfieldBuilder::VoxelizationTask::VoxelizationTask(
        RBX::HeightfieldBuilder::VoxelizationTask *this,
        RBX::HeightfieldBuilder::VoxelizationTask::Task task,
        const RBX::Extents *extents,
        const RBX::Vector3 *partSize,
        const RBX::CoordinateFrame *cframe)
{
  _OWORD *v5; // r9
  __int128 v6; // xmm1
  __int128 v7; // xmm2

  this->task = task;
  *(_QWORD *)this->gap8 = extents;
  this->tileExtents = *(RBX::Extents *)&partSize->x;
  this->partSize = *(RBX::Vector3 *)&cframe->rotation.elt[0][0];
  v6 = v5[1];
  v7 = v5[2];
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = *v5;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = v6;
  *(_OWORD *)&this->cframe.rotation.elt[2][2] = v7;
  *(_OWORD *)&this->region.begin_.z = 0;
  *(_OWORD *)&this->kdTreeMeshScale.z = 0;
  *(_OWORD *)&this->kdTreeMeshToken.entry = 0;
  RBX::Voxel2::Box::Box(&this->box);
}


// Address: 0x1ec59d0 | Name: _ZN3RBX18HeightfieldBuilder16VoxelizationTaskC2EMS0_FvRKS1_ERKN3G3D15CoordinateFrameERKNS_12GeometryPoolINSt3__112basic_stringIcNSB_11char_traitsIcEENSB_9allocatorIcEEEENS_17KDTreeMeshWrapperENS_14StringComparerEE5TokenERKNS6_7Vector3E
void __fastcall RBX::HeightfieldBuilder::VoxelizationTask::VoxelizationTask(
        RBX::HeightfieldBuilder::VoxelizationTask *this,
        RBX::HeightfieldBuilder::VoxelizationTask::Task task,
        const RBX::CoordinateFrame *cframe,
        const RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Token *token,
        const RBX::Vector3 *scale)
{
  const RBX::Vector3 *v5; // r9
  const RBX::Vector3 *v6; // r14
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // rax
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::StaticData *v10; // rcx

  v6 = v5;
  this->task = task;
  *(_QWORD *)this->gap8 = cframe;
  *(_QWORD *)&this->tileExtents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  this->tileExtents.low.z = 3.4028235e38;
  *(_QWORD *)&this->tileExtents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  *(_OWORD *)&this->tileExtents.high.z = 0xFF7FFFFF;
  v7 = *(_OWORD *)&token->entry;
  v8 = *(_OWORD *)&token[2].entry;
  *(_OWORD *)&this->cframe.rotation.elt[2][2] = *(_OWORD *)&token[4].entry;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = v8;
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = v7;
  v9 = *(_QWORD *)&scale->x;
  this->kdTreeMeshToken.entry = *(RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry **)&scale->x;
  if ( v9 )
  {
    v10 = RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::staticData();
    while ( _InterlockedCompareExchange(&v10->mx.sl.v, 1, 0) )
      ;
    ++*((_QWORD *)this->kdTreeMeshToken.entry + 16);
    _InterlockedCompareExchange(&v10->mx.sl.v, 0, 1);
  }
  this->kdTreeMeshScale = *v6;
  *(_OWORD *)&this->region.begin_.x = 0;
  *(_QWORD *)&this->region.end_.y = 0;
  RBX::Voxel2::Box::Box(&this->box);
}


// Address: 0x1ec5ac0 | Name: _ZN3RBX18HeightfieldBuilder16VoxelizationTaskC2EMS0_FvRKS1_ERKNS_6Voxel26RegionERKNS6_3BoxE
void __fastcall RBX::HeightfieldBuilder::VoxelizationTask::VoxelizationTask(
        RBX::HeightfieldBuilder::VoxelizationTask *this,
        RBX::HeightfieldBuilder::VoxelizationTask::Task task,
        const RBX::Voxel2::Region *region,
        const RBX::Voxel2::Box *terrainBox)
{
  __int64 v4; // r8
  boost::detail::sp_counted_base *v5; // rax

  this->task = task;
  *(_QWORD *)this->gap8 = region;
  *(_QWORD *)&this->tileExtents.low.x = 0x7F7FFFFF7F7FFFFFLL;
  this->tileExtents.low.z = 3.4028235e38;
  *(_QWORD *)&this->tileExtents.high.x = 0xFF7FFFFFFF7FFFFFLL;
  *(_OWORD *)&this->tileExtents.high.z = 0xFF7FFFFF;
  *(_OWORD *)&this->cframe.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&this->cframe.rotation.elt[1][1] = 0x3F800000u;
  this->cframe.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&this->cframe.translation.x, (__m128)0LL);
  this->cframe.translation.z = 0.0;
  *(_OWORD *)&this->kdTreeMeshToken.entry = 0;
  this->kdTreeMeshScale.z = 0.0;
  this->region = *(RBX::Voxel2::Region *)&terrainBox->sizeX;
  *(_OWORD *)&this->box.sizeX = *(_OWORD *)v4;
  this->box.data.px = *(boost::shared_ptr<RBX::Voxel2::Cell []>::element_type **)(v4 + 16);
  v5 = *(boost::detail::sp_counted_base **)(v4 + 24);
  this->box.data.pn.pi_ = v5;
  if ( v5 )
    _InterlockedAdd(&v5->use_count_, 1u);
}


// Address: 0x1ec5b60 | Name: _ZN3RBX18HeightfieldBuilderC2EPNS_19MegaClusterInstanceEPNS_14ContactManagerERNS_14NavigationTileE
void __fastcall RBX::HeightfieldBuilder::HeightfieldBuilder(
        RBX::HeightfieldBuilder *this,
        RBX::MegaClusterInstance *terrain,
        RBX::ContactManager *contactManager,
        RBX::NavigationTile *tile)
{
  RBX::NavigationContext *v5; // rax

  *(_QWORD *)this = terrain;
  *((_QWORD *)this + 1) = contactManager;
  *((_QWORD *)this + 2) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 6) = 2139095039;
  *(_QWORD *)((char *)this + 28) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 9) = -8388609;
  *((_OWORD *)this + 6) = 0;
  *((_OWORD *)this + 5) = 0;
  *((_OWORD *)this + 4) = 0;
  *((_OWORD *)this + 3) = 0;
  v5 = (RBX::NavigationContext *)operator new(0x10u);
  *v5 = 0;
  *(_WORD *)&v5->m_logEnabled = 257;
  v5->_vptr$rcContext = (int (**)(void))&off_29A2FF8;
  boost::shared_ptr<RBX::NavigationContext>::reset<RBX::NavigationContext>(
    (boost::shared_ptr<RBX::NavigationContext> *)((char *)this + 72),
    v5);
  RBX::HeightfieldBuilder::preprocess(this, tile);
}


// Address: 0x1ec5c80 | Name: _ZN3RBX18HeightfieldBuilder10preprocessERNS_14NavigationTileE
void __fastcall RBX::HeightfieldBuilder::preprocess(RBX::HeightfieldBuilder *this, RBX::NavigationTile *tile)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx
  RBX::Primitive **v6; // rax
  signed __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r12
  float v10; // xmm0_4
  float v11; // xmm1_4
  RBX::PartInstance *v12; // rax
  unsigned __int64 v13; // rsi
  float x; // xmm2_4
  float y; // xmm3_4
  __m128i v16; // xmm0
  __int64 v17; // r15
  __int64 i; // rbp
  volatile signed __int32 *v19; // rbx
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *v20; // rdi
  unsigned __int64 v21; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v23; // rbx
  const RBX::PartInstance **v24; // r12
  const RBX::PartInstance *v25; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // r15
  int v27; // eax
  __m128i v28; // xmm0
  unsigned __int64 v29; // rax
  _QWORD *v30; // r14
  __int128 v31; // xmm1
  __int128 v32; // xmm2
  const RBX::Vector3 *v33; // rax
  const G3D::Vector3 *v34; // r14
  RBX::HeightfieldBuilder::VoxelizationTask *v35; // rdi
  RBX::Voxel2::Region v36; // [rsp+0h] [rbp-178h] BYREF
  std::vector<RBX::HeightfieldBuilder::VoxelizationTask> *v37; // [rsp+18h] [rbp-160h]
  RBX::Voxel2::Box extents; // [rsp+20h] [rbp-158h] BYREF
  const RBX::PartInstance **v39; // [rsp+48h] [rbp-130h]
  RBX::PartInstance *__x[2]; // [rsp+50h] [rbp-128h] BYREF
  float v41[4]; // [rsp+60h] [rbp-118h]
  void *v42[2]; // [rsp+70h] [rbp-108h] BYREF
  void *v43; // [rsp+80h] [rbp-F8h]
  __m128i v44; // [rsp+90h] [rbp-E8h] BYREF
  uint64_t enterTimestamp; // [rsp+A0h] [rbp-D8h]
  RBX::Profiler::Token token; // [rsp+A8h] [rbp-D0h]
  void *ptr[2]; // [rsp+B0h] [rbp-C8h] BYREF
  __int128 v48; // [rsp+C0h] [rbp-B8h]
  __int64 v49; // [rsp+D0h] [rbp-A8h]
  __m128i v50; // [rsp+E0h] [rbp-98h] BYREF
  __m128i v51; // [rsp+F0h] [rbp-88h] BYREF
  __m128i v52; // [rsp+100h] [rbp-78h] BYREF
  __m128i v53; // [rsp+110h] [rbp-68h] BYREF
  __m128i v54; // [rsp+120h] [rbp-58h] BYREF
  void (*__args[9])(RBX::HeightfieldBuilder *, const RBX::HeightfieldBuilder::VoxelizationTask *); // [rsp+130h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2AB6E00 && __cxa_guard_acquire(&byte_2AB6E00) )
  {
    qword_2AB6DF8 = RBX::Profiler::getToken("Navigation", "preprocess", -1);
    __cxa_guard_release(&byte_2AB6E00);
  }
  token = qword_2AB6DF8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB6DF8);
  *(_OWORD *)v42 = 0;
  v43 = 0;
  v48 = 0;
  *(_OWORD *)ptr = 0;
  v49 = 0;
  if ( !(_BYTE)byte_2AB6E10 && __cxa_guard_acquire(&byte_2AB6E10) )
  {
    qword_2AB6E08 = RBX::Profiler::getToken("Navigation", "getPrimitivesOverlapping", -1);
    __cxa_guard_release(&byte_2AB6E10);
  }
  v4 = qword_2AB6E08;
  v5 = RBX::Profiler::enterRegion(qword_2AB6E08);
  extents.data.px = *(boost::shared_ptr<RBX::Voxel2::Cell []>::element_type **)&tile->tileExtentsWithBorders.high.y;
  *(__m128i *)&extents.sizeX = _mm_loadu_si128((const __m128i *)&tile->tileExtentsWithBorders);
  RBX::ContactManager::getPrimitivesOverlapping(
    *((RBX::ContactManager **)this + 1),
    (const RBX::Extents *)&extents,
    (RBX::DenseHashSet<RBX::Primitive *,boost::hash<RBX::Primitive *>,std::equal_to<RBX::Primitive *> > *)ptr);
  RBX::Profiler::leaveRegion(v4, v5);
  v6 = (RBX::Primitive **)ptr[0];
  v7 = (char *)ptr[1] - (char *)ptr[0];
  if ( ptr[1] == ptr[0] )
  {
    v8 = v7 >> 3;
    v9 = 0;
  }
  else
  {
    v8 = v7 >> 3;
    v9 = 0;
    do
    {
      if ( *((_QWORD *)ptr[0] + v9) != v49 )
        break;
      ++v9;
    }
    while ( v9 < v8 );
  }
  v10 = 3.4028235e38;
  v11 = -3.4028235e38;
  while ( v8 != v9 )
  {
    *(float *)v44.m128i_i32 = v10;
    *(float *)&v39 = v11;
    v12 = RBX::PartInstance::fromPrimitive(v6[v9]);
    __x[0] = v12;
    if ( (v12->cookie & 2) != 0 || !RBX::PartInstance::getCanCollide(v12) )
    {
      v11 = *(float *)&v39;
      v10 = *(float *)v44.m128i_i32;
    }
    else
    {
      if ( v42[1] == v43 )
      {
        std::vector<RBX::PartInstance *>::__push_back_slow_path<RBX::PartInstance * const&>(
          (std::vector<RBX::PartInstance *> *)v42,
          __x);
      }
      else
      {
        *(_QWORD *)v42[1] = __x[0];
        v42[1] = (char *)v42[1] + 8;
      }
      (*((void (__fastcall **)(RBX::Voxel2::Box *))__x[0]->_vptr$EventSource + 38))(&extents);
      v10 = fminf(*(float *)&extents.sizeY, *(float *)v44.m128i_i32);
      v11 = fmaxf(*(float *)&extents.data.px, *(float *)&v39);
    }
    v6 = (RBX::Primitive **)ptr[0];
    v13 = v9 + 1;
    do
    {
      v9 = v13;
      if ( v13 >= ((char *)ptr[1] - (char *)ptr[0]) >> 3 )
        break;
      ++v13;
    }
    while ( *((_QWORD *)ptr[0] + v9) == v49 );
  }
  x = tile->terrainExtents.high.x;
  if ( x >= tile->terrainExtents.low.x )
  {
    y = tile->terrainExtents.high.y;
    if ( y >= tile->terrainExtents.low.y )
    {
      x = tile->terrainExtents.high.z;
      if ( x >= tile->terrainExtents.low.z )
        v11 = fmaxf(y, v11);
    }
  }
  RBX::NavigationTile::setVerticalExtents(tile, v11, x);
  v16 = _mm_loadu_si128((const __m128i *)&tile->tileExtentsWithBorders);
  *((_QWORD *)this + 4) = *(_QWORD *)&tile->tileExtentsWithBorders.high.y;
  *((__m128i *)this + 1) = v16;
  *((_DWORD *)this + 10) = tile->borderSizeInVoxels;
  v17 = *((_QWORD *)this + 6);
  for ( i = *((_QWORD *)this + 7); v17 != i; i -= 184 )
  {
    v19 = *(volatile signed __int32 **)(i - 8);
    if ( v19 )
    {
      if ( !_InterlockedSub(v19 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        if ( !_InterlockedSub(v19 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
      }
    }
    v20 = *(RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry **)(i - 80);
    if ( v20 )
      RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::returnToken(v20);
  }
  *((_QWORD *)this + 7) = v17;
  v37 = (RBX::HeightfieldBuilder *)((char *)this + 48);
  std::vector<RBX::HeightfieldBuilder::VoxelizationTask>::reserve(
    (RBX::HeightfieldBuilder *)((char *)this + 48),
    (((char *)v42[1] - (char *)v42[0]) >> 3) + 1);
  *(_QWORD *)v41 = *(_QWORD *)&tile->terrainExtents.high.y;
  *(__m128i *)__x = _mm_loadu_si128((const __m128i *)&tile->terrainExtents);
  if ( *(_QWORD *)this
    && *((float *)&__x[1] + 1) >= *(float *)__x
    && v41[0] >= *((float *)__x + 1)
    && v41[1] >= *(float *)&__x[1] )
  {
    RBX::Voxel2::Region::fromExtents(&v36, (const RBX::Vector3 *)__x, (const RBX::Vector3 *)((char *)&__x[1] + 4));
    RBX::Voxel2::Region::expand((RBX::Voxel2::Region *)&extents, &v36, 1u);
    *(_QWORD *)&v36.end_.y = extents.data.px;
    *(__m128i *)&v36.begin_.x = _mm_loadu_si128((const __m128i *)&extents);
    RBX::Voxel2::Grid::read(
      &extents,
      *(const RBX::Voxel2::Grid **)(*(_QWORD *)this + 400LL),
      &v36,
      0,
      RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
    if ( extents.data.px )
    {
      *(_OWORD *)__args = (unsigned __int64)RBX::HeightfieldBuilder::addSpansForTerrain;
      v21 = *((_QWORD *)this + 7);
      if ( v21 >= *((_QWORD *)this + 8) )
      {
        std::vector<RBX::HeightfieldBuilder::VoxelizationTask>::__emplace_back_slow_path<void (RBX::HeightfieldBuilder::*)(RBX::HeightfieldBuilder::VoxelizationTask const&),RBX::Voxel2::Region &,RBX::Voxel2::Box &>(
          v37,
          __args,
          &v36,
          &extents);
      }
      else
      {
        *(_OWORD *)v21 = (unsigned __int64)RBX::HeightfieldBuilder::addSpansForTerrain;
        *(_QWORD *)(v21 + 16) = 0x7F7FFFFF7F7FFFFFLL;
        *(_DWORD *)(v21 + 24) = 2139095039;
        *(_QWORD *)(v21 + 28) = 0xFF7FFFFFFF7FFFFFLL;
        *(_OWORD *)(v21 + 36) = 0xFF7FFFFF;
        *(_OWORD *)(v21 + 52) = 0x3F800000u;
        *(_OWORD *)(v21 + 68) = 0x3F800000u;
        *(_DWORD *)(v21 + 84) = 1065353216;
        _mm_storel_ps((double *)(v21 + 88), (__m128)0LL);
        *(_DWORD *)(v21 + 96) = 0;
        *(_OWORD *)(v21 + 104) = 0;
        *(_DWORD *)(v21 + 120) = 0;
        *(RBX::Voxel2::Region *)(v21 + 124) = v36;
        *(__m128i *)(v21 + 152) = _mm_loadu_si128((const __m128i *)&extents);
        *(_QWORD *)(v21 + 168) = extents.data.px;
        pi = extents.data.pn.pi_;
        *(_QWORD *)(v21 + 176) = extents.data.pn.pi_;
        if ( pi )
          _InterlockedAdd(&pi->use_count_, 1u);
        *((_QWORD *)this + 7) += 184LL;
      }
    }
    v23 = extents.data.pn.pi_;
    if ( extents.data.pn.pi_ )
    {
      if ( !_InterlockedSub(&extents.data.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
        if ( !_InterlockedSub(&v23->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
      }
    }
  }
  v24 = (const RBX::PartInstance **)v42[0];
  v39 = (const RBX::PartInstance **)v42[1];
  if ( v42[0] != v42[1] )
  {
    v50 = (__m128i)(unsigned __int64)RBX::HeightfieldBuilder::addSpansForBlock;
    v54 = (__m128i)(unsigned __int64)RBX::HeightfieldBuilder::addSpansForCylinderX;
    v53 = (__m128i)(unsigned __int64)RBX::HeightfieldBuilder::addSpansForWedge;
    v52 = (__m128i)(unsigned __int64)RBX::HeightfieldBuilder::addSpansForCornerWedge;
    v51 = (__m128i)(unsigned __int64)RBX::HeightfieldBuilder::addSpansForTriangleMesh;
    v44 = (__m128i)(unsigned __int64)RBX::HeightfieldBuilder::addSpansForSphere;
    while ( 1 )
    {
      v25 = *v24;
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*v24);
      v36.begin_ = (RBX::Vector3int32)*RBX::PartInstance::getPartSizeXml(v25);
      v27 = (*((__int64 (__fastcall **)(const RBX::PartInstance *))v25->_vptr$EventSource + 42))(v25);
      v28 = _mm_load_si128(&v44);
      switch ( v27 )
      {
        case 0:
          *(__m128i *)&extents.sizeX = v28;
          v29 = *((_QWORD *)this + 7);
          if ( v29 >= *((_QWORD *)this + 8) )
            goto LABEL_70;
          goto LABEL_62;
        case 1:
        case 3:
          v28 = _mm_load_si128(&v50);
          *(__m128i *)&extents.sizeX = v28;
          v29 = *((_QWORD *)this + 7);
          if ( v29 < *((_QWORD *)this + 8) )
            goto LABEL_62;
          goto LABEL_70;
        case 2:
          v28 = _mm_load_si128(&v54);
          *(__m128i *)&extents.sizeX = v28;
          v29 = *((_QWORD *)this + 7);
          if ( v29 < *((_QWORD *)this + 8) )
            goto LABEL_62;
          goto LABEL_70;
        case 4:
          v28 = _mm_load_si128(&v53);
          *(__m128i *)&extents.sizeX = v28;
          v29 = *((_QWORD *)this + 7);
          if ( v29 < *((_QWORD *)this + 8) )
            goto LABEL_62;
          goto LABEL_70;
        case 9:
          v28 = _mm_load_si128(&v52);
          *(__m128i *)&extents.sizeX = v28;
          v29 = *((_QWORD *)this + 7);
          if ( v29 < *((_QWORD *)this + 8) )
            goto LABEL_62;
          goto LABEL_70;
        case 11:
        case 12:
          v30 = (_QWORD *)*((_QWORD *)v25->primitive.px + 18);
          if ( (*(unsigned int (__fastcall **)(_QWORD *, double))(*v30 + 24LL))(v30, *(double *)v28.m128i_i64) == 3 )
          {
            v28 = _mm_load_si128(&v50);
            *(__m128i *)&extents.sizeX = v28;
            v29 = *((_QWORD *)this + 7);
            if ( v29 < *((_QWORD *)this + 8) )
            {
LABEL_62:
              *(__m128i *)v29 = v28;
              *(_QWORD *)(v29 + 32) = *((_QWORD *)this + 4);
              *(_OWORD *)(v29 + 16) = *((_OWORD *)this + 1);
              *(RBX::Vector3int32 *)(v29 + 40) = v36.begin_;
              v31 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
              v32 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
              *(__m128i *)(v29 + 52) = _mm_loadu_si128((const __m128i *)CoordinateFrame);
              *(_OWORD *)(v29 + 68) = v31;
              *(_OWORD *)(v29 + 84) = v32;
              *(_OWORD *)(v29 + 132) = 0;
              *(_OWORD *)(v29 + 120) = 0;
              *(_OWORD *)(v29 + 104) = 0;
              RBX::Voxel2::Box::Box((RBX::Voxel2::Box *)(v29 + 152));
LABEL_67:
              *((_QWORD *)this + 7) += 184LL;
              goto LABEL_68;
            }
LABEL_70:
            std::vector<RBX::HeightfieldBuilder::VoxelizationTask>::__emplace_back_slow_path<void (RBX::HeightfieldBuilder::*)(RBX::HeightfieldBuilder::VoxelizationTask const&),RBX::Extents &,G3D::Vector3 &,G3D::CoordinateFrame const&>(
              v37,
              (void (**)(RBX::HeightfieldBuilder *, const RBX::HeightfieldBuilder::VoxelizationTask *))&extents,
              (RBX::Extents *)((char *)this + 16),
              (G3D::Vector3 *)&v36,
              CoordinateFrame);
          }
          else if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v30 + 24LL))(v30) == 11 && v30[8] )
          {
            *(__m128i *)&extents.sizeX = _mm_load_si128(&v51);
            v33 = (const RBX::Vector3 *)(v30 + 8);
            v34 = (const G3D::Vector3 *)(v30 + 9);
            v35 = (RBX::HeightfieldBuilder::VoxelizationTask *)*((_QWORD *)this + 7);
            if ( (unsigned __int64)v35 < *((_QWORD *)this + 8) )
            {
              RBX::HeightfieldBuilder::VoxelizationTask::VoxelizationTask(
                v35,
                RBX::HeightfieldBuilder::addSpansForTriangleMesh,
                0,
                (const RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Token *)CoordinateFrame,
                v33);
              goto LABEL_67;
            }
            std::vector<RBX::HeightfieldBuilder::VoxelizationTask>::__emplace_back_slow_path<void (RBX::HeightfieldBuilder::*)(RBX::HeightfieldBuilder::VoxelizationTask const&),G3D::CoordinateFrame const&,RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Token const&,G3D::Vector3 const&>(
              v37,
              (void (**)(RBX::HeightfieldBuilder *, const RBX::HeightfieldBuilder::VoxelizationTask *))&extents,
              CoordinateFrame,
              (const RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Token *)v33,
              v34);
          }
LABEL_68:
          if ( v39 == ++v24 )
            goto LABEL_75;
          break;
        default:
          goto LABEL_68;
      }
    }
  }
LABEL_75:
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v42[0] )
  {
    v42[1] = v42[0];
    operator delete(v42[0]);
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1ec69a0 | Name: _ZN3RBX18HeightfieldBuilderD2Ev
void __fastcall RBX::HeightfieldBuilder::~HeightfieldBuilder(RBX::HeightfieldBuilder *this)
{
  void *v2; // rdi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    operator delete[](v2);
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  std::__vector_base<RBX::HeightfieldBuilder::VoxelizationTask>::~__vector_base((RBX::HeightfieldBuilder *)((char *)this + 48));
}


// Address: 0x1ec6a30 | Name: _ZN3RBX18HeightfieldBuilder18addSpansForTerrainERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForTerrain(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  RBX::Profiler::Token v3; // r14
  uint64_t v4; // rax
  unsigned __int64 *v5; // rax
  unsigned __int64 *v6; // rcx
  unsigned __int64 v7; // rdx
  __int64 v8; // rsi
  float v9; // xmm3_4
  float v10; // xmm3_4
  float v11; // xmm3_4
  float v12; // xmm3_4
  float v13; // xmm3_4
  RBX::Profiler::Token v14; // r12
  rcHeightfield *v15; // r14
  size_t v16; // rdi
  void *v17; // rbp
  RBX::SpanPixel *v18; // r8
  unsigned int *v19; // rcx
  unsigned __int64 i; // r13
  __int64 v21; // rsi
  float v22; // xmm7_4
  float v23; // xmm8_4
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int8 v26; // dl
  float v27; // [rsp+10h] [rbp-A8h]
  float v28; // [rsp+14h] [rbp-A4h]
  uint64_t enterTimestamp; // [rsp+18h] [rbp-A0h]
  uint64_t v30; // [rsp+20h] [rbp-98h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-90h]
  void *v32[2]; // [rsp+30h] [rbp-88h] BYREF
  void *v33[2]; // [rsp+40h] [rbp-78h]
  __int128 v34; // [rsp+50h] [rbp-68h]
  void *ptr[2]; // [rsp+60h] [rbp-58h]
  __int64 v36; // [rsp+70h] [rbp-48h]
  RBX::Voxel2::Mesher::Options options; // [rsp+78h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2AB6E30 && __cxa_guard_acquire(&byte_2AB6E30) )
  {
    qword_2AB6E28 = RBX::Profiler::getToken("Navigation", "rasterize/Terrain", -1);
    __cxa_guard_release(&byte_2AB6E30);
  }
  v3 = qword_2AB6E28;
  v4 = RBX::Profiler::enterRegion(qword_2AB6E28);
  if ( task->box.data.px )
  {
    v30 = v4;
    options.materials = *(const RBX::Voxel2::MaterialTable **)(*(_QWORD *)this + 416LL);
    *(_WORD *)&options.generateWater = 1;
    *(_OWORD *)ptr = 0;
    v34 = 0;
    *(_OWORD *)v33 = 0;
    *(_OWORD *)v32 = 0;
    v36 = 0;
    token = v3;
    RBX::Voxel2::Mesher::generateGeometry(
      (RBX::Voxel2::Mesher::BasicMesh *)v32,
      &task->box,
      &task->region.begin_,
      0,
      &options);
    v5 = (unsigned __int64 *)v32[0];
    v6 = (unsigned __int64 *)v32[1];
    if ( v32[0] != v32[1] )
    {
      v7 = (char *)v32[1] - 16 - (char *)v32[0];
      if ( (((unsigned __int8)((unsigned int)(LODWORD(v32[1]) - 16 - LODWORD(v32[0])) >> 4) + 1) & 3) != 0 )
      {
        v8 = -(__int64)(((unsigned __int8)((unsigned int)(LODWORD(v32[1]) - 16 - LODWORD(v32[0])) >> 4) + 1) & 3);
        do
        {
          v9 = *((float *)v5 + 2) * 4.0;
          _mm_storel_ps((double *)v5, _mm_mul_ps((__m128)*v5, (__m128)xmmword_3E5980));
          *((float *)v5 + 2) = v9;
          v5 += 2;
          ++v8;
        }
        while ( v8 );
      }
      if ( v7 >= 0x30 )
      {
        do
        {
          v10 = *((float *)v5 + 2) * 4.0;
          _mm_storel_ps((double *)v5, _mm_mul_ps((__m128)*v5, (__m128)xmmword_3E5980));
          *((float *)v5 + 2) = v10;
          v11 = *((float *)v5 + 6) * 4.0;
          _mm_storel_ps((double *)v5 + 2, _mm_mul_ps((__m128)v5[2], (__m128)xmmword_3E5980));
          *((float *)v5 + 6) = v11;
          v12 = *((float *)v5 + 10) * 4.0;
          _mm_storel_ps((double *)v5 + 4, _mm_mul_ps((__m128)v5[4], (__m128)xmmword_3E5980));
          *((float *)v5 + 10) = v12;
          v13 = *((float *)v5 + 14) * 4.0;
          _mm_storel_ps((double *)v5 + 6, _mm_mul_ps((__m128)v5[6], (__m128)xmmword_3E5980));
          *((float *)v5 + 14) = v13;
          v5 += 8;
        }
        while ( v5 != v6 );
      }
    }
    if ( !(_BYTE)byte_2AB6E40 && __cxa_guard_acquire(&byte_2AB6E40) )
    {
      qword_2AB6E38 = RBX::Profiler::getToken("Navigation", "rasterize", -1);
      __cxa_guard_release(&byte_2AB6E40);
    }
    v14 = qword_2AB6E38;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AB6E38);
    v15 = (rcHeightfield *)*((_QWORD *)this + 11);
    v16 = -1;
    if ( is_mul_ok(4u, v15->width * (__int64)v15->height) )
      v16 = 4 * v15->width * (__int64)v15->height;
    v17 = operator new[](v16);
    memset(v17, 0, 4 * v15->width * (__int64)v15->height);
    v19 = (unsigned int *)v33[1];
    if ( (void *)v34 != v33[1] )
    {
      v27 = 1.0 / v15->cs;
      v28 = 1.0 / v15->ch;
      for ( i = 3; ; i += 3LL )
      {
        v21 = 16LL * v19[i - 3];
        v24 = 16LL * v19[i - 2];
        v25 = 16LL * v19[i - 1];
        if ( *((_BYTE *)v32[0] + v21 + 13) == 1 || *((_BYTE *)v32[0] + v24 + 13) == 1 )
        {
          v26 = 0;
        }
        else
        {
          v26 = (unsigned __int8)v17;
          if ( *((_BYTE *)v32[0] + v25 + 13) == 1 )
            v26 = 0;
        }
        v23 = v15->bmin[1];
        v22 = v15->bmin[0];
        RBX::rasterizeTriangle(
          *((rcContext **)this + 9),
          v15,
          (float)(*(float *)((char *)v32[0] + v21) - v22) * v27,
          (float)(*(float *)((char *)v32[0] + v21 + 8) - v15->bmin[2]) * v27,
          (float)(*(float *)((char *)v32[0] + v21 + 4) - v23) * v28,
          (float)(*(float *)((char *)v32[0] + v24) - v22) * v27,
          (float)(*(float *)((char *)v32[0] + v24 + 8) - v15->bmin[2]) * v27,
          (float)(*(float *)((char *)v32[0] + v24 + 4) - v23) * v28,
          (float)(*(float *)((char *)v32[0] + v25) - v22) * v27,
          (float)(*(float *)((char *)v32[0] + v25 + 8) - v15->bmin[2]) * v27,
          (float)(*(float *)((char *)v32[0] + v25 + 4) - v23) * v28,
          v26,
          v25,
          v18);
        v19 = (unsigned int *)v33[1];
        if ( i >= (__int64)(v34 - (unsigned __int64)v33[1]) >> 2 )
          break;
        v15 = (rcHeightfield *)*((_QWORD *)this + 11);
      }
    }
    operator delete[](v17);
    RBX::Profiler::leaveRegion(v14, enterTimestamp);
    v3 = token;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( v33[1] )
    {
      *(void **)&v34 = v33[1];
      operator delete(v33[1]);
    }
    if ( v32[0] )
    {
      v32[1] = v32[0];
      operator delete(v32[0]);
    }
    v4 = v30;
  }
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x1ec6f60 | Name: _ZN3RBX18HeightfieldBuilder16addSpansForBlockERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForBlock(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  float v2; // xmm4_4
  float v3; // xmm3_4
  float v4; // xmm0_4

  v2 = fabs(task->cframe.rotation.elt[0][0]);
  if ( (v2 <= 0.000099999997 || v2 >= 0.99989998)
    && ((v3 = fabs(task->cframe.rotation.elt[1][1]), v3 <= 0.000099999997) || v3 >= 0.99989998)
    && ((v4 = fabs(task->cframe.rotation.elt[2][2]), v4 <= 0.000099999997) || v4 >= 0.99989998) )
  {
    RBX::HeightfieldBuilder::addSpansForBlockDFAA(this, task);
  }
  else
  {
    RBX::HeightfieldBuilder::addSpansForBlockDFSIMD(this, task);
  }
}


// Address: 0x1ec6fc0 | Name: _ZN3RBX18HeightfieldBuilder17addSpansForSphereERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForSphere(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  __int64 v2; // rax
  __int64 v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = v2;
  *(float *)&v3 = task->partSize.x * 0.5;
  RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::SphereDistanceFunction>(
    this,
    &task->tileExtents,
    &task->partSize,
    &task->cframe,
    (RBX::SphereDistanceFunction *)&v3);
}


// Address: 0x1ec6ff0 | Name: _ZN3RBX18HeightfieldBuilder20addSpansForCylinderXERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForCylinderX(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  RBX::CylinderXDistanceFunction v2; // rax
  RBX::CylinderXDistanceFunction v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = v2;
  v3.radius = fminf(task->partSize.z, task->partSize.y) * 0.5;
  v3.halfLength = 0.5 * task->partSize.x;
  RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::CylinderXDistanceFunction>(
    this,
    &task->tileExtents,
    &task->partSize,
    &task->cframe,
    &v3);
}


// Address: 0x1ec7030 | Name: _ZN3RBX18HeightfieldBuilder16addSpansForWedgeERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForWedge(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  __m128 v2; // xmm0
  float z; // xmm2_4
  RBX::WedgeDistanceFunction v4; // [rsp+0h] [rbp-18h] BYREF

  v2 = (__m128)*(unsigned __int64 *)&task->partSize.x;
  z = task->partSize.z;
  _mm_storel_ps((double *)&v4.halfExtents.x, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v2));
  v4.halfExtents.z = 0.5 * z;
  v2.m128_f32[0] = *(float *)_mm_shuffle_epi32((__m128i)v2, 229).m128i_i32;
  v4.slopeYZ = v2.m128_f32[0] / z;
  v4.slopeZY = z / v2.m128_f32[0];
  RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::WedgeDistanceFunction>(
    this,
    &task->tileExtents,
    &task->partSize,
    &task->cframe,
    &v4);
}


// Address: 0x1ec70a0 | Name: _ZN3RBX18HeightfieldBuilder22addSpansForCornerWedgeERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForCornerWedge(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  __m128 v2; // xmm1
  __m128 z_low; // xmm3
  __m128 v4; // xmm2
  __m128 v5; // xmm2
  __m128 v6; // xmm4
  float v7; // xmm0_4
  __m128 v8; // xmm2
  __m128 v9; // xmm4
  __m128 v10; // xmm2
  RBX::CornerWedgeDistanceFunction df_0; // [rsp+8h] [rbp-20h] BYREF

  v2 = (__m128)_mm_loadl_epi64((const __m128i *)&task->partSize);
  z_low = (__m128)LODWORD(task->partSize.z);
  _mm_storel_ps((double *)&df_0.halfExtents.x, _mm_mul_ps(*(__m128 *)&stru_3EB1B0.x, v2));
  v4 = _mm_unpacklo_ps(z_low, v2);
  v5 = _mm_shuffle_ps(v4, _mm_shuffle_ps(z_low, v4, 48), 132);
  v6 = (__m128)_mm_shuffle_epi32((__m128i)v2, 212);
  v7 = *(float *)_mm_shuffle_epi32((__m128i)v2, 229).m128i_i32 / v2.m128_f32[0];
  v8 = _mm_shuffle_ps(v5, _mm_shuffle_ps(v2, v5, 33), 36);
  v6.m128_f32[0] = 0.5;
  v9 = _mm_shuffle_ps(v6, _mm_shuffle_ps(z_low, v6, 32), 36);
  v2.m128_f32[0] = v8.m128_f32[0] * v9.m128_f32[0];
  v10 = _mm_div_ps(v8, v9);
  v10.m128_f32[0] = v2.m128_f32[0];
  *(__m128 *)&df_0.halfExtents.z = v10;
  df_0.slopeYX = v7;
  RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::CornerWedgeDistanceFunction>(
    this,
    &task->tileExtents,
    &task->partSize,
    &task->cframe,
    &df_0);
}


// Address: 0x1ec7130 | Name: _ZN3RBX18HeightfieldBuilder23addSpansForTriangleMeshERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForTriangleMesh(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // r14
  float *v6; // r13
  size_t v7; // rdi
  void *v8; // rax
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *entry; // r13
  float x; // xmm8_4
  float y; // xmm9_4
  float z; // xmm7_4
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  __m128 v18; // xmm1
  __m128 v19; // xmm2
  __m128 v20; // xmm0
  __m128 v21; // xmm4
  char *v22; // rsi
  __int64 v23; // rcx
  unsigned __int64 v24; // rbx
  RBX::SpanPixel *v25; // r8
  rcHeightfield *v26; // rsi
  float v27; // xmm7_4
  float v28; // xmm8_4
  float v29; // xmm0_4
  float v30; // xmm9_4
  float v31; // xmm1_4
  float v32; // xmm2_4
  __int64 v33; // rcx
  float v34; // [rsp+18h] [rbp-50h]
  float v35; // [rsp+1Ch] [rbp-4Ch]
  void *ptr[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v37; // [rsp+30h] [rbp-38h]

  if ( !(_BYTE)byte_2AB6E20 && __cxa_guard_acquire(&byte_2AB6E20) )
  {
    qword_2AB6E18 = RBX::Profiler::getToken("Navigation", "rasterize/triangleMesh", -1);
    __cxa_guard_release(&byte_2AB6E20);
  }
  v4 = qword_2AB6E18;
  v5 = RBX::Profiler::enterRegion(qword_2AB6E18);
  v6 = (float *)*((_QWORD *)this + 11);
  if ( !*((_QWORD *)this + 13) )
  {
    v7 = -1;
    if ( is_mul_ok(4u, *(int *)v6 * (__int64)*((int *)v6 + 1)) )
      v7 = 4 * *(int *)v6 * (__int64)*((int *)v6 + 1);
    v8 = operator new[](v7);
    *((_QWORD *)this + 13) = v8;
    memset(v8, 0, 4 * *(int *)v6 * (__int64)*((int *)v6 + 1));
  }
  v34 = 1.0 / v6[8];
  v35 = 1.0 / v6[9];
  entry = task->kdTreeMeshToken.entry;
  x = task->kdTreeMeshScale.x;
  y = task->kdTreeMeshScale.y;
  z = task->kdTreeMeshScale.z;
  *(_OWORD *)ptr = 0;
  v37 = 0;
  v13 = *(_QWORD *)entry;
  v14 = *((_QWORD *)entry + 1);
  v15 = v14 - *(_QWORD *)entry;
  if ( v15 )
  {
    std::vector<G3D::Vector3>::__append((std::vector<G3D::Vector3> *)ptr, 0xAAAAAAAAAAAAAAABLL * (v15 >> 2));
    v13 = *(_QWORD *)entry;
    v14 = *((_QWORD *)entry + 1);
  }
  if ( v14 != v13 )
  {
    v16 = 0;
    v17 = 8;
    do
    {
      v18 = (__m128)*(unsigned int *)(v13 + v17 - 8);
      v18.m128_f32[0] = v18.m128_f32[0] * x;
      v19 = (__m128)*(unsigned int *)(v13 + v17 - 4);
      v19.m128_f32[0] = v19.m128_f32[0] * y;
      v20 = (__m128)*(unsigned int *)(v13 + v17);
      v20.m128_f32[0] = v20.m128_f32[0] * z;
      v21 = _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps(v20, v20, 224),
                _mm_unpacklo_ps(
                  (__m128)LODWORD(task->cframe.rotation.elt[0][2]),
                  (__m128)LODWORD(task->cframe.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v19, v19, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(task->cframe.rotation.elt[0][1]),
                    (__m128)LODWORD(task->cframe.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps(v18, v18, 224),
                  _mm_unpacklo_ps(
                    (__m128)LODWORD(task->cframe.rotation.elt[0][0]),
                    (__m128)LODWORD(task->cframe.rotation.elt[1][0])))));
      v20.m128_f32[0] = (float)((float)(v20.m128_f32[0] * task->cframe.rotation.elt[2][2])
                              + (float)((float)(v19.m128_f32[0] * task->cframe.rotation.elt[2][1])
                                      + (float)(v18.m128_f32[0] * task->cframe.rotation.elt[2][0])))
                      + task->cframe.translation.z;
      v22 = (char *)ptr[0];
      _mm_storel_ps(
        (double *)((char *)ptr[0] + v17 - 8),
        _mm_add_ps((__m128)*(unsigned __int64 *)&task->cframe.translation.x, v21));
      *(_DWORD *)&v22[v17] = v20.m128_i32[0];
      ++v16;
      v13 = *(_QWORD *)entry;
      v17 += 12;
    }
    while ( v16 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(*((_QWORD *)entry + 1) - *(_QWORD *)entry) >> 2) );
  }
  v23 = *((_QWORD *)entry + 3);
  if ( *((_QWORD *)entry + 4) != v23 )
  {
    v24 = 0;
    do
    {
      v25 = (RBX::SpanPixel *)*(unsigned int *)(v23 + 4 * v24 + 4);
      v26 = (rcHeightfield *)*((_QWORD *)this + 11);
      v27 = v26->bmin[0];
      v28 = v26->bmin[1];
      v29 = (float)(*((float *)ptr[0] + 3 * *(unsigned int *)(v23 + 4 * v24)) - v27) * v34;
      v30 = v26->bmin[2];
      v31 = (float)(*((float *)ptr[0] + 3 * *(unsigned int *)(v23 + 4 * v24) + 2) - v30) * v34;
      v32 = (float)(*((float *)ptr[0] + 3 * *(unsigned int *)(v23 + 4 * v24) + 1) - v28) * v35;
      v33 = 3LL * *(unsigned int *)(v23 + 4 * v24 + 8);
      RBX::rasterizeTriangle(
        *((rcContext **)this + 9),
        v26,
        v29,
        v31,
        v32,
        (float)(*((float *)ptr[0] + 3 * (_QWORD)v25) - v27) * v34,
        (float)(*((float *)ptr[0] + 3 * (_QWORD)v25 + 2) - v30) * v34,
        (float)(*((float *)ptr[0] + 3 * (_QWORD)v25 + 1) - v28) * v35,
        (float)(*((float *)ptr[0] + v33) - v27) * v34,
        (float)(*((float *)ptr[0] + v33 + 2) - v30) * v34,
        (float)(*((float *)ptr[0] + v33 + 1) - v28) * v35,
        *((_QWORD *)this + 13),
        v33,
        v25);
      v24 += 3LL;
      v23 = *((_QWORD *)entry + 3);
    }
    while ( v24 < (*((_QWORD *)entry + 4) - v23) >> 2 );
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x1ec7530 | Name: _ZN3RBX18HeightfieldBuilder7processEv
void __fastcall RBX::HeightfieldBuilder::process(RBX::HeightfieldBuilder *this)
{
  rcHeightfield *v2; // rbx
  _QWORD *v3; // rax
  volatile signed __int32 *v4; // rbx
  char **v5; // rbx
  char **v6; // r15
  char *v7; // rax
  char *v8; // rdi
  char **i; // r12
  volatile signed __int32 *v10; // r15
  RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *v11; // rdi

  v2 = rcAllocHeightfield();
  v3 = operator new(0x20u);
  v3[1] = 0x100000001LL;
  *v3 = &off_29A3608;
  v3[2] = v2;
  v3[3] = rcFreeHeightField;
  *((_QWORD *)this + 11) = v2;
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = v3;
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  rcCreateHeightfield(
    *((rcContext **)this + 9),
    *((rcHeightfield **)this + 11),
    2 * *((_DWORD *)this + 10) + 64,
    2 * *((_DWORD *)this + 10) + 64,
    (const float *)this + 4,
    (const float *)this + 7,
    1.0,
    1.0);
  v5 = (char **)*((_QWORD *)this + 6);
  v6 = (char **)*((_QWORD *)this + 7);
  if ( v5 != v6 )
  {
    do
    {
      v7 = *v5;
      v8 = &v5[1][(_QWORD)this];
      if ( ((unsigned __int8)*v5 & 1) != 0 )
        v7 = *(char **)&v7[*(_QWORD *)v8 - 1];
      ((void (__fastcall *)(char *, char **))v7)(v8, v5);
      v5 += 23;
    }
    while ( v5 != v6 );
    v5 = (char **)*((_QWORD *)this + 6);
    for ( i = (char **)*((_QWORD *)this + 7); v5 != i; i -= 23 )
    {
      v10 = (volatile signed __int32 *)*(i - 1);
      if ( v10 )
      {
        if ( !_InterlockedSub(v10 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          if ( !_InterlockedSub(v10 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
        }
      }
      v11 = (RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::Entry *)*(i - 10);
      if ( v11 )
        RBX::GeometryPool<std::string,RBX::KDTreeMeshWrapper,RBX::StringComparer>::returnToken(v11);
    }
  }
  *((_QWORD *)this + 7) = v5;
}


// Address: 0x1ec76d0 | Name: _ZN3RBX11SpanBuilder7addSpanEiiii
void __fastcall RBX::SpanBuilder::addSpan(RBX::SpanBuilder *this, int x, int z, int fromY, int toY)
{
  rcAddSpan(this->ctx, this->hf, x, z, fromY, toY, 0x3Fu, this->flagMergeThr);
}


// Address: 0x1ec7710 | Name: _ZN3RBX11SpanBuilder5beginEii
void __fastcall RBX::SpanBuilder::begin(RBX::SpanBuilder *this, int x, int z)
{
  this->posX = x;
  this->posZ = z;
  *(_QWORD *)&this->spanFromY = -1;
  this->lastOccupied = 0;
}


// Address: 0x1ec7730 | Name: _ZN3RBX11SpanBuilder6addRowEib
void __fastcall RBX::SpanBuilder::addRow(RBX::SpanBuilder *this, int y, bool occupied)
{
  bool lastOccupied; // al

  lastOccupied = this->lastOccupied;
  if ( occupied )
  {
    if ( !lastOccupied )
      this->spanFromY = y;
  }
  else if ( lastOccupied )
  {
    rcAddSpan(this->ctx, this->hf, this->posX, this->posZ, this->spanFromY, y, 0x3Fu, this->flagMergeThr);
  }
  this->lastOccupied = occupied;
  this->lastY = y;
}


// Address: 0x1ec7790 | Name: _ZN3RBX11SpanBuilder3endEv
void __fastcall RBX::SpanBuilder::end(RBX::SpanBuilder *this)
{
  if ( this->lastOccupied )
    rcAddSpan(this->ctx, this->hf, this->posX, this->posZ, this->spanFromY, this->lastY + 1, 0x3Fu, this->flagMergeThr);
}


// Address: 0x1ec77d0 | Name: _ZN3RBX18HeightfieldBuilder18addSpansForBlockDFERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForBlockDF(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  __m128 v2; // xmm1
  __m128 x_low; // xmm12
  __m128 si128; // xmm8
  float v5; // xmm0_4
  float y; // xmm5_4
  __m128 v7; // xmm6
  __m128 v8; // xmm1
  __m128 v9; // xmm6
  float v10; // xmm0_4
  __m128 v11; // xmm6
  __m128 v12; // xmm2
  __m128 v13; // xmm15
  float v14; // xmm3_4
  __m128 v15; // xmm3
  float v16; // xmm4_4
  __m128 v17; // xmm3
  __m128 v18; // xmm0
  __m128 v19; // xmm14
  __m128 v20; // xmm11
  __m128 v21; // xmm5
  int v22; // ebp
  __m128 v23; // xmm15
  __m128 y_low; // xmm0
  __m128 v25; // xmm7
  int v26; // r15d
  float z; // xmm5_4
  __m128 v28; // xmm1
  __m128 v29; // xmm9
  __m128 v30; // xmm0
  int v31; // eax
  __m128 v32; // xmm1
  __m128 v33; // xmm13
  float v34; // xmm11_4
  int v35; // ecx
  __m128 v36; // xmm1
  int v37; // edx
  int v38; // ebx
  rcHeightfield *v39; // rax
  int width; // ebx
  int height; // eax
  int v42; // ebx
  int v43; // eax
  int v44; // xmm6_4
  __m128 v45; // xmm0
  int v46; // r12d
  float v47; // xmm12_4
  __m128 v48; // xmm3
  int v49; // r13d
  rcContext *v50; // rbx
  __int128 v51; // xmm0
  float v52; // xmm4_4
  float v53; // xmm3_4
  int v54; // ebp
  unsigned __int16 v55; // r14
  char v56; // al
  float v57; // xmm2_4
  float v58; // xmm7_4
  __int128 v59; // xmm5
  bool v60; // cc
  __m128 v61; // xmm0
  __int128 v62; // xmm0
  int v63; // [rsp+8h] [rbp-140h]
  float v64; // [rsp+Ch] [rbp-13Ch]
  float v65; // [rsp+10h] [rbp-138h]
  float v66; // [rsp+14h] [rbp-134h]
  int v67; // [rsp+18h] [rbp-130h]
  int v68; // [rsp+20h] [rbp-128h]
  float v69; // [rsp+24h] [rbp-124h]
  float v70; // [rsp+28h] [rbp-120h]
  int v71; // [rsp+2Ch] [rbp-11Ch]
  int v72; // [rsp+34h] [rbp-114h]
  float v73; // [rsp+38h] [rbp-110h]
  float v74; // [rsp+3Ch] [rbp-10Ch]
  __m128 v75; // [rsp+40h] [rbp-108h]
  __m128 v76; // [rsp+40h] [rbp-108h]
  rcHeightfield *hf; // [rsp+58h] [rbp-F0h]
  __int128 v78; // [rsp+60h] [rbp-E8h]
  __m128 v79; // [rsp+70h] [rbp-D8h]
  __m128 z_low; // [rsp+80h] [rbp-C8h]
  float v81; // [rsp+80h] [rbp-C8h]
  __m128 v82; // [rsp+90h] [rbp-B8h]
  float v83; // [rsp+A0h] [rbp-A8h]
  __int128 v84; // [rsp+A0h] [rbp-A8h]
  float v85; // [rsp+B0h] [rbp-98h]
  float x; // [rsp+C0h] [rbp-88h]
  __m128 v87; // [rsp+D0h] [rbp-78h]
  __m128 v88; // [rsp+E0h] [rbp-68h]
  __m128 v89; // [rsp+F0h] [rbp-58h]
  float v90; // [rsp+100h] [rbp-48h]

  v2 = (__m128)_mm_loadl_epi64((const __m128i *)&task->cframe);
  x_low = (__m128)LODWORD(task->partSize.x);
  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  v5 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v2, 229), (__m128i)si128).m128i_i32;
  y = task->partSize.y;
  v87 = (__m128)LODWORD(task->cframe.rotation.elt[0][2]);
  v88 = v2;
  v7 = _mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v87, v2, 0), v2, 226), si128);
  z_low = (__m128)LODWORD(task->partSize.z);
  v8 = _mm_unpacklo_ps(x_low, z_low);
  v9 = _mm_mul_ps(v7, v8);
  v10 = (float)(v5 * y) + v9.m128_f32[0];
  v11 = _mm_shuffle_ps(v9, v9, 229);
  v12 = (__m128)_mm_loadl_epi64((const __m128i *)task->cframe.rotation.elt[1]);
  v82 = (__m128)LODWORD(task->cframe.rotation.elt[1][2]);
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v82, v12, 0), v12, 226), si128), v8);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v12, 229), (__m128i)si128).m128i_i32 * y)
      + v13.m128_f32[0];
  v23 = _mm_shuffle_ps(v13, v13, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v14;
  v89 = (__m128)LODWORD(task->cframe.rotation.elt[2][2]);
  v75 = (__m128)_mm_loadl_epi64((const __m128i *)task->cframe.rotation.elt[2]);
  v15 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v89, v75, 0), v75, 226), si128), v8);
  v16 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v75, 229), (__m128i)si128).m128i_i32 * y)
      + v15.m128_f32[0];
  v17 = _mm_shuffle_ps(v15, v15, 229);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v10) * 0.5;
  v18 = (__m128)LODWORD(task->cframe.translation.x);
  v19 = (__m128)LODWORD(task->tileExtents.low.x);
  v18.m128_f32[0] = (float)(v18.m128_f32[0] - v11.m128_f32[0]) - v19.m128_f32[0];
  v20.m128_i32[0] = 0;
  v21 = _mm_cmplt_ss(v18, v20);
  v22 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v21, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v21.m128_i32[0]);
  v23.m128_f32[0] = v23.m128_f32[0] * 0.5;
  y_low = (__m128)LODWORD(task->cframe.translation.y);
  v85 = y_low.m128_f32[0];
  v83 = task->tileExtents.low.y;
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - v23.m128_f32[0]) - v83;
  v25 = _mm_cmplt_ss(y_low, v20);
  v26 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v25, y_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(y_low.m128_f32[0] + -0.99900001) & v25.m128_i32[0]);
  v17.m128_f32[0] = (float)(v17.m128_f32[0] + v16) * 0.5;
  z = task->cframe.translation.z;
  v28 = (__m128)LODWORD(z);
  v29 = (__m128)LODWORD(task->tileExtents.low.z);
  v28.m128_f32[0] = (float)(z - v17.m128_f32[0]) - v29.m128_f32[0];
  v30 = _mm_cmplt_ss(v28, v20);
  v31 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v30, v28).m128_u32[0]
             | COERCE_UNSIGNED_INT(v28.m128_f32[0] + -0.99900001) & v30.m128_i32[0]);
  x = task->cframe.translation.x;
  v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] + x) - v19.m128_f32[0]) + -0.001;
  v32 = _mm_cmplt_ss(v11, v20);
  v33.m128_i32[0] = 0;
  v34 = task->cframe.rotation.elt[1][2];
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v32, v11).m128_u32[0]
             | COERCE_UNSIGNED_INT(v11.m128_f32[0] + -0.99900001) & v32.m128_i32[0]);
  v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] + z) - v29.m128_f32[0]) + -0.001;
  v36 = _mm_cmplt_ss(v17, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v17).m128_u32[0]
             | COERCE_UNSIGNED_INT(v17.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v38 = 0;
  if ( v22 < 0 )
    v22 = 0;
  if ( v26 < 0 )
    v26 = 0;
  if ( v31 >= 0 )
    v38 = v31;
  v63 = v38;
  v39 = (rcHeightfield *)*((_QWORD *)this + 11);
  width = v39->width;
  hf = v39;
  height = v39->height;
  v42 = width - 1;
  if ( v42 > v35 )
    v42 = v35;
  v43 = height - 1;
  if ( v43 > v37 )
    v43 = v37;
  v68 = v43;
  v67 = v22;
  v71 = v42;
  if ( v22 <= v42 )
  {
    v44 = si128.m128_i32[0];
    v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] + v85) - v83) + -0.001;
    v45 = _mm_cmplt_ss(v23, v33);
    v46 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v45, v23).m128_u32[0]
               | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v45.m128_i32[0]);
    v47 = (float)(fmaxf(x_low.m128_f32[0], 1.0) * 0.5) + 0.5;
    v66 = (float)(fmaxf(task->partSize.y, 1.0) * 0.5) + 0.5;
    v81 = (float)(fmaxf(z_low.m128_f32[0], 1.0) * 0.5) + 0.5;
    v48 = 0;
    v19.m128_f32[0] = (float)(v19.m128_f32[0] + (float)((float)v22 + 0.5)) - x;
    v48.m128_f32[0] = (float)((float)((float)v26 + 0.5) + v83) - v85;
    v49 = (int)(float)dword_2869118;
    v50 = (rcContext *)*((_QWORD *)this + 9);
    v29.m128_f32[0] = (float)(v29.m128_f32[0] + (float)((float)v63 + 0.5)) - z;
    v51 = LODWORD(task->cframe.rotation.elt[1][2]);
    *(float *)&v51 = v82.m128_f32[0] * v48.m128_f32[0];
    v52 = task->cframe.rotation.elt[1][0];
    v76 = _mm_add_ps(
            _mm_mul_ps(v75, _mm_shuffle_ps(v29, v29, 224)),
            _mm_add_ps(_mm_mul_ps(v12, _mm_shuffle_ps(v48, v48, 224)), _mm_mul_ps(_mm_shuffle_ps(v19, v19, 224), v88)));
    v53 = task->cframe.rotation.elt[1][1];
    v74 = task->cframe.rotation.elt[2][0];
    *(float *)&v51 = (float)(*(float *)&v51 + (float)(v87.m128_f32[0] * v19.m128_f32[0]))
                   + (float)(v89.m128_f32[0] * v29.m128_f32[0]);
    v78 = v51;
    v73 = task->cframe.rotation.elt[2][1];
    v90 = v47;
    v70 = v52;
    v69 = v53;
    v72 = v26;
    do
    {
      if ( v63 <= v68 )
      {
        v79 = _mm_shuffle_ps(v76, v76, 229);
        v54 = v63;
        v65 = v76.m128_f32[0];
        v64 = *(float *)&v78;
        do
        {
          if ( v26 <= v46 )
          {
            v55 = -1;
            v56 = 0;
            v57 = v65;
            v58 = v79.m128_f32[0];
            v59 = LODWORD(v64);
            do
            {
              if ( (float)(v47 - COERCE_FLOAT(LODWORD(v57) & v44)) <= 0.0
                || (float)(v66 - COERCE_FLOAT(LODWORD(v58) & v44)) <= 0.0
                || (float)(v81 - COERCE_FLOAT(v59 & v44)) <= 0.0 )
              {
                if ( v56 )
                {
                  v84 = v59;
                  rcAddSpan(v50, hf, v67, v54, v55, v26, 0x3Fu, v49);
                  v59 = v84;
                  v53 = v69;
                  v52 = v70;
                  v34 = v82.m128_f32[0];
                  v44 = 0x7FFFFFFF;
                  v47 = v90;
                }
                v56 = 0;
              }
              else
              {
                if ( !v56 )
                  v55 = v26;
                v56 = 1;
              }
              v57 = v57 + v52;
              v58 = v58 + v53;
              *(float *)&v59 = *(float *)&v59 + v34;
              v60 = v26++ < v46;
            }
            while ( v60 );
            v26 = v72;
            if ( v56 )
            {
              rcAddSpan(v50, hf, v67, v54, v55, v46 + 1, 0x3Fu, v49);
              v53 = v69;
              v52 = v70;
              v34 = v82.m128_f32[0];
              v44 = 0x7FFFFFFF;
              v47 = v90;
            }
          }
          v65 = v65 + v74;
          v61 = v79;
          v61.m128_f32[0] = v79.m128_f32[0] + v73;
          v79 = v61;
          v64 = v64 + v89.m128_f32[0];
          v60 = v54++ < v68;
        }
        while ( v60 );
      }
      v76 = _mm_add_ps(v76, v88);
      v62 = v78;
      *(float *)&v62 = *(float *)&v78 + v87.m128_f32[0];
      v78 = v62;
      v60 = v67++ < v71;
    }
    while ( v60 );
  }
}


// Address: 0x1ec7e60 | Name: _ZN3RBX18HeightfieldBuilder20addSpansForBlockDFAAERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForBlockDFAA(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  float y; // xmm11_4
  __m128 v3; // xmm0
  __m128 v4; // xmm6
  float v5; // xmm2_4
  __m128 v6; // xmm7
  float v7; // xmm2_4
  __m128 v8; // xmm6
  __m128 v9; // xmm7
  __m128 x_low; // xmm3
  __m128 z_low; // xmm2
  float x; // xmm14_4
  __m128 v13; // xmm10
  __m128 v14; // xmm1
  unsigned __int32 v15; // xmm4_4
  float z; // xmm3_4
  int v17; // edx
  __m128 v18; // xmm4
  int v19; // ecx
  unsigned __int16 v20; // r8
  __m128 v21; // xmm2
  int v22; // r9d
  __m128 v23; // xmm2
  int v24; // ebp
  rcHeightfield *v25; // rbx
  int v26; // ecx
  int v27; // r15d
  __m128 v28; // xmm0
  float v29; // xmm11_4
  __m128 v30; // xmm0
  __m128 y_low; // xmm2
  float v32; // xmm1_4
  __m128 v33; // xmm3
  int v34; // ecx
  int v35; // ebx
  __m128 v36; // xmm2
  int v37; // esi
  rcContext *v38; // r13
  unsigned __int16 v39; // r12
  int v40; // ebp
  int v42; // [rsp+Ch] [rbp-4Ch]
  int v43; // [rsp+10h] [rbp-48h]
  rcHeightfield *hf; // [rsp+18h] [rbp-40h]
  int v45; // [rsp+20h] [rbp-38h]

  y = task->partSize.y;
  v3 = _mm_unpacklo_ps((__m128)LODWORD(task->partSize.x), (__m128)LODWORD(task->partSize.z));
  v4 = _mm_mul_ps(
         _mm_and_ps(
           _mm_unpacklo_ps(
             (__m128)LODWORD(task->cframe.rotation.elt[0][0]),
             (__m128)LODWORD(task->cframe.rotation.elt[0][2])),
           (__m128)xmmword_3E5B40),
         v3);
  v5 = (float)(fabs(task->cframe.rotation.elt[0][1]) * y) + v4.m128_f32[0];
  v8 = _mm_shuffle_ps(v4, v4, 229);
  v8.m128_f32[0] = v8.m128_f32[0] + v5;
  v6 = _mm_mul_ps(
         _mm_and_ps(
           _mm_unpacklo_ps(
             (__m128)LODWORD(task->cframe.rotation.elt[2][0]),
             (__m128)LODWORD(task->cframe.rotation.elt[2][2])),
           (__m128)xmmword_3E5B40),
         v3);
  v7 = (float)(fabs(task->cframe.rotation.elt[2][1]) * y) + v6.m128_f32[0];
  v9 = _mm_shuffle_ps(v6, v6, 229);
  v8.m128_f32[0] = v8.m128_f32[0] * 0.5;
  v9.m128_f32[0] = (float)(v9.m128_f32[0] + v7) * 0.5;
  x_low = (__m128)LODWORD(task->cframe.translation.x);
  z_low = (__m128)LODWORD(task->cframe.translation.z);
  x = task->tileExtents.low.x;
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - v8.m128_f32[0]) - x;
  v13.m128_i32[0] = 0;
  v14 = _mm_cmplt_ss(x_low, (__m128)0LL);
  v15 = COERCE_UNSIGNED_INT(x_low.m128_f32[0] + -0.99900001) & v14.m128_i32[0];
  v14.m128_f32[0] = _mm_andnot_ps(v14, x_low).m128_f32[0];
  z = task->tileExtents.low.z;
  v17 = (int)COERCE_FLOAT(v14.m128_i32[0] | v15);
  z_low.m128_f32[0] = (float)(z_low.m128_f32[0] - v9.m128_f32[0]) - z;
  v18 = _mm_cmplt_ss(z_low, (__m128)0LL);
  v19 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v18, z_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(z_low.m128_f32[0] + -0.99900001) & v18.m128_i32[0]);
  v20 = 0;
  if ( v17 < 0 )
    v17 = 0;
  v8.m128_f32[0] = v8.m128_f32[0] + task->cframe.translation.x;
  if ( v19 < 0 )
    v19 = 0;
  v43 = v19;
  v8.m128_f32[0] = (float)(v8.m128_f32[0] - x) + -0.001;
  v21 = _mm_cmplt_ss(v8, v13);
  v22 = (int)COERCE_FLOAT(_mm_andnot_ps(v21, v8).m128_u32[0] | COERCE_UNSIGNED_INT(v8.m128_f32[0] + -0.99900001)
                                                             & v21.m128_i32[0]);
  v9.m128_f32[0] = (float)((float)(v9.m128_f32[0] + task->cframe.translation.z) - z) + -0.001;
  v23 = _mm_cmplt_ss(v9, v13);
  v24 = (int)COERCE_FLOAT(_mm_andnot_ps(v23, v9).m128_u32[0] | COERCE_UNSIGNED_INT(v9.m128_f32[0] + -0.99900001)
                                                             & v23.m128_i32[0]);
  v25 = (rcHeightfield *)*((_QWORD *)this + 11);
  hf = v25;
  v26 = v25->width - 1;
  if ( v26 > v22 )
    v26 = v22;
  v27 = v25->height - 1;
  if ( v27 > v24 )
    v27 = v24;
  v42 = v26;
  if ( v17 <= v26 )
  {
    v28 = _mm_mul_ps(
            v3,
            _mm_and_ps(
              _mm_unpacklo_ps(
                (__m128)LODWORD(task->cframe.rotation.elt[1][0]),
                (__m128)LODWORD(task->cframe.rotation.elt[1][2])),
              (__m128)xmmword_3E5B40));
    v29 = (float)(y * fabs(task->cframe.rotation.elt[1][1])) + v28.m128_f32[0];
    v30 = _mm_shuffle_ps(v28, v28, 229);
    v30.m128_f32[0] = (float)(v30.m128_f32[0] + v29) * 0.5;
    y_low = (__m128)LODWORD(task->cframe.translation.y);
    v32 = task->tileExtents.low.y;
    y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - v30.m128_f32[0]) - v32;
    v33 = _mm_cmplt_ss(y_low, v13);
    v34 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v33, y_low).m128_u32[0]
               | COERCE_UNSIGNED_INT(y_low.m128_f32[0] + -0.99900001) & v33.m128_i32[0]);
    v30.m128_f32[0] = (float)((float)(v30.m128_f32[0] + task->cframe.translation.y) - v32) + -0.001;
    v35 = (int)(float)dword_2869118;
    v36 = _mm_cmplt_ss(v30, v13);
    v37 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v36, v30).m128_u32[0]
               | COERCE_UNSIGNED_INT(v30.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
    v38 = (rcContext *)*((_QWORD *)this + 9);
    if ( v34 > 0 )
      v20 = v34;
    v39 = v20;
    do
    {
      v40 = v43 - 1;
      v45 = v17;
      if ( v43 <= v27 )
      {
        do
        {
          rcAddSpan(v38, hf, v17, ++v40, v39, v37 + 1, 0x3Fu, v35);
          v17 = v45;
        }
        while ( v40 < v27 );
      }
    }
    while ( v17++ < v42 );
  }
}


// Address: 0x1ec8140 | Name: _ZN3RBX18HeightfieldBuilder22addSpansForBlockDFSIMDERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForBlockDFSIMD(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  __m128 v2; // xmm8
  __m128 v3; // xmm3
  __m128 v4; // xmm7
  __m128 v5; // xmm5
  __m128 v6; // xmm4
  __m128 v7; // xmm10
  __m128 v8; // xmm1
  __m128 v9; // xmm6
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  rcHeightfield *v14; // rcx
  __m128 v15; // xmm0
  __m128i v16; // xmm1
  __m128i v17; // xmm6
  __m128i v18; // xmm0
  __m128i v19; // xmm2
  __m128 v20; // xmm7
  __m128 v21; // xmm3
  int v22; // r15d
  int v23; // ebp
  int v24; // r13d
  __m128 v25; // xmm3
  int v26; // ebx
  unsigned __int16 v27; // r14
  bool v28; // r15
  int v29; // eax
  __m128 v30; // xmm2
  bool v31; // cl
  int v32; // ebp
  int v33; // r12d
  bool v34; // cc
  int v35; // [rsp+0h] [rbp-D8h]
  int v36; // [rsp+8h] [rbp-D0h]
  int v37; // [rsp+Ch] [rbp-CCh]
  int v38; // [rsp+10h] [rbp-C8h]
  int v39; // [rsp+14h] [rbp-C4h]
  int flagMergeThr; // [rsp+18h] [rbp-C0h]
  rcContext *ctx; // [rsp+20h] [rbp-B8h]
  rcHeightfield *hf; // [rsp+28h] [rbp-B0h]
  __m128 v43; // [rsp+30h] [rbp-A8h]
  __m128 v44; // [rsp+40h] [rbp-98h]
  __m128 v45; // [rsp+50h] [rbp-88h]
  __m128 v46; // [rsp+60h] [rbp-78h]
  __m128 v47; // [rsp+70h] [rbp-68h]
  __m128 v48; // [rsp+80h] [rbp-58h]

  v2 = *(__m128 *)&task->cframe.translation.x;
  v3 = *(__m128 *)&task->tileExtents.low.x;
  v4 = *(__m128 *)&task->partSize.x;
  v5 = *(__m128 *)&task->cframe.rotation.elt[1][0];
  v6 = _mm_unpacklo_ps(*(__m128 *)&task->cframe.rotation.elt[0][0], v5);
  v7 = 0;
  v8 = _mm_unpacklo_ps(*(__m128 *)&task->cframe.rotation.elt[2][0], (__m128)0LL);
  v44 = *(__m128 *)&task->cframe.rotation.elt[0][0];
  v45 = *(__m128 *)&task->cframe.rotation.elt[2][0];
  v9 = _mm_movelh_ps(v6, v8);
  v10 = _mm_movehl_ps(v8, v6);
  v11 = _mm_mul_ps(v4, (__m128)xmmword_3E72A0);
  v12 = (__m128)xmmword_3E5B40;
  v13 = _mm_add_ps(
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(v11, v11, 170),
              _mm_and_ps(
                _mm_movelh_ps(_mm_unpackhi_ps(v44, v5), _mm_unpackhi_ps(v45, (__m128)0LL)),
                (__m128)xmmword_3E5B40)),
            _mm_mul_ps(_mm_shuffle_ps(v11, v11, 85), _mm_and_ps(v10, (__m128)xmmword_3E5B40))),
          _mm_mul_ps(_mm_shuffle_ps(v11, v11, 0), _mm_and_ps(v9, (__m128)xmmword_3E5B40)));
  v14 = (rcHeightfield *)*((_QWORD *)this + 11);
  hf = v14;
  v15 = 0;
  v15.m128_f32[0] = (float)(v14->width - 1);
  v7.m128_f32[0] = (float)(v14->height - 1);
  v16 = _mm_cvttps_epi32(_mm_sub_ps(_mm_sub_ps(v2, v13), v3));
  v17 = _mm_andnot_si128(_mm_srai_epi32(v16, 0x1Fu), v16);
  v18 = _mm_cvttps_epi32(
          _mm_min_ps(
            _mm_add_ps(_mm_sub_ps(_mm_add_ps(v13, v2), v3), (__m128)xmmword_3E8070),
            _mm_movelh_ps(_mm_unpacklo_ps(v15, (__m128)0x7F7FFFFFu), v7)));
  v19 = _mm_andnot_si128(_mm_srai_epi32(v18, 0x1Fu), v18);
  v37 = _mm_cvtsi128_si32(v19);
  v35 = _mm_cvtsi128_si32(v17);
  if ( v35 <= v37 )
  {
    ctx = (rcContext *)*((_QWORD *)this + 9);
    v20 = _mm_add_ps(_mm_mul_ps(_mm_max_ps(v4, (__m128)stru_3E5460), (__m128)xmmword_3E72A0), (__m128)xmmword_3E72A0);
    v21 = _mm_sub_ps(_mm_add_ps(v3, _mm_add_ps(_mm_cvtepi32_ps(v17), (__m128)xmmword_3E72A0)), v2);
    flagMergeThr = (int)(float)dword_2869118;
    v36 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v17, 78));
    v22 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v19, 78));
    v23 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v17, 229));
    v24 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v19, 229));
    v25 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v21, v21, 170), v45), _mm_mul_ps(_mm_shuffle_ps(v21, v21, 85), v5)),
            _mm_mul_ps(_mm_shuffle_ps(v21, v21, 0), v44));
    v47 = v20;
    v46 = *(__m128 *)&task->cframe.rotation.elt[1][0];
    v39 = v22;
    v38 = v23;
    do
    {
      v43 = v25;
      v26 = v36;
      v48 = v25;
      if ( v36 <= v22 )
      {
        do
        {
          if ( v23 <= v24 )
          {
            v27 = -1;
            v28 = 0;
            v29 = v23;
            v30 = v43;
            do
            {
              v31 = v28;
              v32 = v29;
              v33 = _mm_movemask_ps(_mm_cmplt_ps((__m128)0LL, _mm_sub_ps(v20, _mm_and_ps(v30, v12))));
              v28 = v33 == 7;
              if ( v33 == 7 )
              {
                if ( !v31 )
                  v27 = v29;
              }
              else if ( v31 )
              {
                rcAddSpan(ctx, hf, v35, v26, v27, v29, 0x3Fu, flagMergeThr);
                v12 = (__m128)xmmword_3E5B40;
                v5 = v46;
                v20 = v47;
                v25 = v48;
              }
              v30 = _mm_add_ps(v30, v5);
              v29 = v32 + 1;
            }
            while ( v32 < v24 );
            v22 = v39;
            v23 = v38;
            if ( v33 == 7 )
            {
              rcAddSpan(ctx, hf, v35, v26, v27, v29, 0x3Fu, flagMergeThr);
              v12 = (__m128)xmmword_3E5B40;
              v5 = v46;
              v20 = v47;
              v25 = v48;
            }
          }
          v43 = _mm_add_ps(v43, v45);
          v34 = v26++ < v22;
        }
        while ( v34 );
      }
      v25 = _mm_add_ps(v25, v44);
      v34 = v35++ < v37;
    }
    while ( v34 );
  }
}


// Address: 0x1ec8490 | Name: _ZN3RBX18HeightfieldBuilder20addSpansForEllipsoidERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForEllipsoid(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  __m128 v2; // xmm0
  float z; // xmm1_4
  float v4; // xmm2_4
  RBX::EllipsoidDistanceFunction v5; // [rsp+0h] [rbp-18h] BYREF

  v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&task->partSize.x, *(__m128 *)&stru_3EB1B0.x);
  z = task->partSize.z;
  v4 = _mm_shuffle_ps(v2, v2, 229).m128_f32[0];
  _mm_storel_ps((double *)&v5.radius.x, v2);
  v5.radius.z = z * 0.5;
  v5.invRadiusSq.x = 1.0 / (float)(v2.m128_f32[0] * v2.m128_f32[0]);
  v5.invRadiusSq.y = 1.0 / (float)(v4 * v4);
  v5.invRadiusSq.z = 1.0 / (float)(v5.radius.z * v5.radius.z);
  RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::EllipsoidDistanceFunction>(
    this,
    &task->tileExtents,
    &task->partSize,
    &task->cframe,
    &v5);
}


// Address: 0x1ec8520 | Name: _ZN3RBX18HeightfieldBuilder20addSpansForCylinderYERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForCylinderY(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  RBX::CylinderYDistanceFunction v2; // rax
  RBX::CylinderYDistanceFunction v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = v2;
  v3.radius = fminf(task->partSize.z, task->partSize.x) * 0.5;
  v3.halfLength = 0.5 * task->partSize.y;
  RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::CylinderYDistanceFunction>(
    this,
    &task->tileExtents,
    &task->partSize,
    &task->cframe,
    &v3);
}


// Address: 0x1ec8560 | Name: _ZN3RBX18HeightfieldBuilder16addSpansForTorsoERKNS0_16VoxelizationTaskE
void __fastcall RBX::HeightfieldBuilder::addSpansForTorso(
        RBX::HeightfieldBuilder *this,
        const RBX::HeightfieldBuilder::VoxelizationTask *task)
{
  float z; // xmm1_4
  RBX::TorsoDistanceFunction df_0; // [rsp+8h] [rbp-10h] BYREF

  z = task->partSize.z;
  _mm_storel_ps(
    (double *)&df_0.halfExtents.x,
    _mm_mul_ps((__m128)*(unsigned __int64 *)&task->partSize.x, *(__m128 *)&stru_3EB1B0.x));
  df_0.halfExtents.z = 0.5 * z;
  df_0.shoulderInset = z * 0.30000001;
  RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::TorsoDistanceFunction>(
    this,
    &task->tileExtents,
    &task->partSize,
    &task->cframe,
    &df_0);
}


// Address: 0x1ec85c0 | Name: _ZN3RBXL17rasterizeTriangleEP9rcContextR13rcHeightfieldfffffffffhiPNS_9SpanPixelE
void __fastcall RBX::rasterizeTriangle(
        rcContext *context,
        rcHeightfield *buffer,
        float v1x,
        float v1y,
        float v1z,
        __m128 v2x,
        float v2y,
        float v2z,
        float v3x,
        __m128 v3y,
        __int64 area,
        int flagMergeThr,
        RBX::SpanPixel *spanPixels,
        float v3z)
{
  float v14; // xmm8_4
  __m128 v15; // xmm11
  float v16; // xmm9_4
  float v17; // xmm10_4
  __m128 v18; // xmm12
  float v19; // xmm12_4
  float v20; // xmm15_4
  float v21; // xmm13_4
  float v22; // xmm14_4
  int v23; // edi
  float v24; // xmm6_4
  int v25; // r11d
  int v26; // r14d
  int v27; // ebp
  int v28; // r15d
  int v29; // r13d
  int v30; // ecx
  int v31; // esi
  int v32; // ecx
  int width; // esi
  int v34; // esi
  int v35; // ebx
  int v36; // eax
  int v37; // ebx
  int height; // eax
  int v39; // ebx
  _BOOL4 v40; // r10d
  _BOOL4 v41; // r9d
  int v42; // r12d
  __m128 v43; // xmm3
  float v44; // xmm14_4
  int v45; // r8d
  _BOOL4 v46; // ecx
  float *p_v3z; // rdx
  int v48; // eax
  int v49; // edi
  float v50; // xmm0_4
  int v51; // r15d
  int v52; // edi
  __m128 v53; // xmm1
  float v54; // xmm11_4
  float v55; // xmm5_4
  __m128 v56; // xmm15
  __m128 v57; // xmm5
  float v58; // xmm14_4
  float v59; // xmm8_4
  float v60; // xmm4_4
  int v61; // r12d
  int v62; // r13d
  int v63; // r14d
  int v64; // ebp
  float v65; // xmm7_4
  int v66; // r9d
  __int64 v67; // r11
  int v68; // r10d
  int v69; // ecx
  int v70; // esi
  int v71; // ebx
  float v72; // xmm0_4
  int v73; // edx
  unsigned __int16 v74; // ax
  __int16 v75; // si
  __int64 v76; // r8
  __int16 v77; // si
  bool v78; // zf
  unsigned __int16 v79; // dx
  int v80; // [rsp+8h] [rbp-D0h]
  int v81; // [rsp+8h] [rbp-D0h]
  int v82; // [rsp+Ch] [rbp-CCh]
  int v83; // [rsp+10h] [rbp-C8h]
  int v84; // [rsp+18h] [rbp-C0h]
  int v85; // [rsp+18h] [rbp-C0h]
  float i; // [rsp+1Ch] [rbp-BCh]
  int v87; // [rsp+20h] [rbp-B8h]
  int v88; // [rsp+24h] [rbp-B4h]
  int v89; // [rsp+28h] [rbp-B0h]
  int v90; // [rsp+2Ch] [rbp-ACh]
  float v91; // [rsp+30h] [rbp-A8h]
  float v92; // [rsp+34h] [rbp-A4h]
  float v93; // [rsp+38h] [rbp-A0h]
  float v94; // [rsp+3Ch] [rbp-9Ch] BYREF
  rcHeightfield *hf; // [rsp+40h] [rbp-98h]
  __int64 v96; // [rsp+48h] [rbp-90h]
  int v97; // [rsp+54h] [rbp-84h]
  int v98; // [rsp+58h] [rbp-80h]
  int v99; // [rsp+5Ch] [rbp-7Ch]
  int v100; // [rsp+60h] [rbp-78h]
  int v101; // [rsp+64h] [rbp-74h]
  rcContext *ctx; // [rsp+68h] [rbp-70h]
  __m128 v103; // [rsp+70h] [rbp-68h]
  __m128 v104; // [rsp+80h] [rbp-58h]
  __m128 v105; // [rsp+90h] [rbp-48h]

  v96 = area;
  hf = buffer;
  ctx = context;
  v14 = v3z;
  v94 = v2z;
  v15 = v2x;
  v15.m128_f32[0] = v2x.m128_f32[0] - v1x;
  v16 = v2y - v1y;
  v17 = v3x - v1x;
  v18 = v3y;
  v104 = v15;
  v91 = (float)((float)(v2x.m128_f32[0] - v1x) * (float)(v3y.m128_f32[0] - v1y))
      - (float)((float)(v2y - v1y) * (float)(v3x - v1x));
  if ( v91 != 0.0 )
  {
    v18.m128_f32[0] = v3y.m128_f32[0] - v1y;
    v103 = v18;
    if ( v91 <= 0.0 )
    {
      v19 = v2z;
      v20 = v3z;
      v21 = v3y.m128_f32[0];
      v22 = v3x;
      v3y.m128_f32[0] = v2y;
      v3x = v2x.m128_f32[0];
    }
    else
    {
      v94 = v3z;
      v3z = v2z;
      v19 = v14;
      v20 = v2z;
      v21 = v2y;
      v22 = v2x.m128_f32[0];
    }
    v23 = (int)(float)((float)(v1x * 16.0) + 0.5);
    v24 = (float)(v3x * 16.0) + 0.5;
    v25 = (int)v24;
    v26 = (int)(float)((float)(v22 * 16.0) + 0.5);
    v27 = (int)(float)((float)(v1y * 16.0) + 0.5);
    v28 = (int)(float)((float)(v3y.m128_f32[0] * 16.0) + 0.5);
    v29 = (int)(float)((float)(v21 * 16.0) + 0.5);
    v84 = (int)v24 - v26;
    v30 = (int)v24;
    if ( (int)v24 > v26 )
      v30 = (int)(float)((float)(v22 * 16.0) + 0.5);
    v31 = (int)v24;
    if ( (int)v24 < v26 )
      v31 = (int)(float)((float)(v22 * 16.0) + 0.5);
    if ( v30 > v23 )
      v30 = (int)(float)((float)(v1x * 16.0) + 0.5);
    v32 = (v30 + 7) >> 4;
    if ( v32 < 0 )
      v32 = 0;
    v89 = v32;
    if ( v31 < v23 )
      v31 = (int)(float)((float)(v1x * 16.0) + 0.5);
    width = (v31 + 7) >> 4;
    if ( hf->width <= width )
      width = hf->width;
    v87 = width;
    v34 = v28 - v29;
    v35 = (int)(float)((float)(v3y.m128_f32[0] * 16.0) + 0.5);
    if ( v28 > v29 )
      v35 = (int)(float)((float)(v21 * 16.0) + 0.5);
    v36 = (int)(float)((float)(v3y.m128_f32[0] * 16.0) + 0.5);
    if ( v28 < v29 )
      v36 = (int)(float)((float)(v21 * 16.0) + 0.5);
    if ( v35 > v27 )
      v35 = (int)(float)((float)(v1y * 16.0) + 0.5);
    v37 = (v35 + 7) >> 4;
    if ( v37 < 0 )
      v37 = 0;
    v82 = v37;
    if ( v36 < v27 )
      v36 = (int)(float)((float)(v1y * 16.0) + 0.5);
    height = (v36 + 7) >> 4;
    if ( hf->height <= height )
      height = hf->height;
    v90 = height;
    v39 = v23 - v25;
    v40 = 1;
    v41 = 1;
    if ( v27 - v28 >= 0 )
      v41 = v27 == v28 && v39 > 0;
    v80 = v27 - v28;
    v42 = v29 - v27;
    v43 = v103;
    v44 = v20;
    if ( v34 >= 0 )
      v40 = v28 == v29 && v84 > 0;
    v45 = v26 - v23;
    v46 = v42 < 0 || v29 == v27 && v26 - v23 > 0;
    p_v3z = &v94;
    if ( v20 > v19 )
      p_v3z = &v3z;
    if ( v82 < height )
    {
      v48 = ((16 * v82) | 8) - v27;
      v49 = ((16 * v89) | 8) - v23;
      v50 = (float)v49;
      v51 = v40 + v84 * (((16 * v82) | 8) - v28) + ~(v34 * (((16 * v89) | 8) - v25));
      v52 = v41 + v39 * v48 + ~(v80 * v49);
      v53 = (__m128)0x3F800000u;
      v53.m128_f32[0] = 1.0 / v91;
      v54 = _mm_andnot_ps(_mm_cmpeq_ss((__m128)0LL, (__m128)LODWORD(v91)), v53).m128_f32[0];
      v55 = v2z - v1z;
      v56 = v104;
      v43.m128_f32[0] = (float)((float)(v103.m128_f32[0] * v55) - (float)(v16 * (float)(v14 - v1z))) * v54;
      v56.m128_f32[0] = (float)((float)(v104.m128_f32[0] * (float)(v14 - v1z)) - (float)(v55 * v17)) * v54;
      v57 = _mm_and_ps((__m128)xmmword_3E5B40, v56);
      v57.m128_f32[0] = (float)(v57.m128_f32[0] + fabs(v43.m128_f32[0])) * 0.5;
      v58 = fminf(fminf(v44, v19), v1z);
      v59 = fmaxf(*p_v3z, v1z);
      v104 = v56;
      v60 = (float)((float)((float)((float)v48 * v56.m128_f32[0]) + (float)(v50 * v43.m128_f32[0])) * 0.0625) + v1z;
      v85 = 16 * v84;
      v61 = v46 + v45 * (((16 * v82) | 8) - v29) + ~(v42 * (((16 * v89) | 8) - v26));
      v97 = 16 * v45;
      v81 = 16 * v80;
      v83 = 16 * v34;
      v62 = 16 * (v29 - v27);
      v88 = 2 * (v91 > 0.0) - 1;
      v103 = v43;
      v93 = v58;
      v92 = v59;
      v105 = v57;
      v98 = 16 * v39;
      do
      {
        v100 = v52;
        v63 = v52;
        v101 = v51;
        v64 = v89;
        v65 = v60;
        v99 = v61;
        v66 = v87;
        v67 = v96;
        v68 = v83;
        v69 = v82;
        v70 = v81;
        for ( i = v60; v64 < v66; ++v64 )
        {
          if ( (v63 | v61 | v51) >= 0 )
          {
            v71 = (int)fmaxf(v58, v65 - v57.m128_f32[0]);
            if ( v71 >= 0x2000 )
              v71 = 0x1FFF;
            v72 = fminf(v59, v57.m128_f32[0] + v65);
            if ( v71 < 0 )
              LOWORD(v71) = 0;
            v73 = (int)(float)(v72 + 0.99000001);
            v74 = v71 + 1;
            v75 = v73;
            if ( v73 >= 0x1FFF )
              v75 = 0x1FFF;
            if ( (unsigned __int16)v71 < v73 )
              v74 = v75;
            if ( v67 )
            {
              v76 = v64 + v69 * hf->width;
              v77 = v88 + *(_WORD *)(v67 + 4 * v76 + 2);
              *(_WORD *)(v67 + 4 * v76 + 2) = v77;
              if ( v88 == v77 )
              {
                if ( v91 > 0.0 )
                  v74 = v71;
                *(_WORD *)(v67 + 4 * v76) = v74;
                v70 = v81;
              }
              else
              {
                v78 = v77 == 0;
                v70 = v81;
                if ( v78 )
                {
                  v79 = *(_WORD *)(v67 + 4 * v76);
                  if ( v79 < (unsigned __int16)v71 )
                    LOWORD(v71) = *(_WORD *)(v67 + 4 * v76);
                  if ( v79 <= v74 )
                    v79 = v74;
                  rcAddSpan(ctx, hf, v64, v69, v71, v79, 0x3Fu, 1);
                  v69 = v82;
                  v43.m128_i32[0] = v103.m128_i32[0];
                  v58 = v93;
                  v66 = v87;
                  v67 = v96;
                  v68 = v83;
                  v70 = v81;
                  v59 = v92;
                  v60 = i;
                  v57.m128_i32[0] = v105.m128_i32[0];
                }
              }
            }
            else
            {
              rcAddSpan(ctx, hf, v64, v69, v71, v74, 0x3Fu, 1);
              v57.m128_i32[0] = v105.m128_i32[0];
              v60 = i;
              v59 = v92;
              v70 = v81;
              v69 = v82;
              v68 = v83;
              v67 = v96;
              v66 = v87;
              v58 = v93;
              v43.m128_i32[0] = v103.m128_i32[0];
            }
          }
          v63 -= v70;
          v51 -= v68;
          v61 -= v62;
          v65 = v65 + v43.m128_f32[0];
        }
        v52 = v98 + v100;
        v51 = v85 + v101;
        v61 = v97 + v99;
        v60 = v60 + v104.m128_f32[0];
        v82 = v69 + 1;
      }
      while ( v69 + 1 < v90 );
    }
  }
}


// Address: 0x1ec9000 | Name: _ZN3RBX18HeightfieldBuilder28addSpansWithDistanceFunctionINS_22SphereDistanceFunctionEEEvRKNS_7ExtentsERKN3G3D7Vector3ERKNS6_15CoordinateFrameERT_
void __fastcall RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::SphereDistanceFunction>(
        RBX::HeightfieldBuilder *this,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *partSize,
        const RBX::CoordinateFrame *cframe,
        RBX::SphereDistanceFunction *df_0)
{
  __m128 si128; // xmm2
  float y; // xmm5_4
  __m128 v7; // xmm3
  __m128 v8; // xmm4
  float v9; // xmm0_4
  __m128 v10; // xmm12
  __m128 v11; // xmm1
  float v12; // xmm6_4
  __m128 v13; // xmm7
  float v14; // xmm6_4
  __m128 v15; // xmm7
  float x; // xmm8_4
  __m128 v17; // xmm0
  __m128 x_low; // xmm14
  __m128 v19; // xmm3
  __m128 v20; // xmm1
  int v21; // r10d
  float v22; // xmm9_4
  __m128 v23; // xmm0
  float v24; // xmm10_4
  __m128 v25; // xmm5
  int v26; // r14d
  float z; // xmm13_4
  __m128 v28; // xmm2
  __m128 z_low; // xmm5
  __m128 v30; // xmm0
  int v31; // r9d
  __m128 v32; // xmm2
  __m128 v33; // xmm4
  int v34; // edx
  __m128 v35; // xmm2
  int v36; // esi
  int v37; // eax
  rcHeightfield *v38; // rax
  int width; // ebp
  int height; // eax
  int v41; // ebp
  int v42; // eax
  __m128 v44; // xmm0
  int v45; // r13d
  __m128 v46; // xmm1
  __m128 v47; // xmm15
  __m128 v48; // xmm12
  float v49; // xmm2_4
  rcContext *v50; // r12
  __m128 v51; // xmm5
  __m128 v52; // xmm0
  int v53; // ebp
  unsigned __int16 v54; // r15
  char v55; // al
  float v56; // xmm6_4
  __m128 v57; // xmm7
  __m128 v58; // xmm1
  bool v59; // cc
  __m128 v60; // xmm0
  int v61; // [rsp+0h] [rbp-F8h]
  float v62; // [rsp+4h] [rbp-F4h]
  int v63; // [rsp+8h] [rbp-F0h]
  int v64; // [rsp+14h] [rbp-E4h]
  float v65; // [rsp+18h] [rbp-E0h]
  int v66; // [rsp+1Ch] [rbp-DCh]
  int v67; // [rsp+24h] [rbp-D4h]
  float v68; // [rsp+28h] [rbp-D0h]
  __m128 v69; // [rsp+30h] [rbp-C8h]
  __m128 v70; // [rsp+30h] [rbp-C8h]
  __m128 v71; // [rsp+40h] [rbp-B8h]
  __m128 v72; // [rsp+40h] [rbp-B8h]
  int flagMergeThr; // [rsp+50h] [rbp-A8h]
  rcHeightfield *hf; // [rsp+58h] [rbp-A0h]
  __m128 v75; // [rsp+60h] [rbp-98h]
  __m128 v76; // [rsp+70h] [rbp-88h]
  __m128 v77; // [rsp+80h] [rbp-78h]
  __m128 v78; // [rsp+90h] [rbp-68h]
  __m128 v79; // [rsp+A0h] [rbp-58h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = partSize->y;
  v76 = (__m128)LODWORD(cframe->rotation.elt[0][2]);
  v77 = (__m128)_mm_loadl_epi64((const __m128i *)cframe);
  v7 = _mm_unpacklo_ps((__m128)LODWORD(partSize->x), (__m128)LODWORD(partSize->z));
  v8 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v76, v77, 0), v77, 226), si128), v7);
  v9 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v77, 229), (__m128i)si128).m128i_i32 * y)
     + v8.m128_f32[0];
  v33 = _mm_shuffle_ps(v8, v8, 229);
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[1]);
  v71 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
  v11 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v71, v10, 0), v10, 226), si128), v7);
  v12 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v10, 229), (__m128i)si128).m128i_i32 * y)
      + v11.m128_f32[0];
  v20 = _mm_shuffle_ps(v11, v11, 229);
  v20.m128_f32[0] = v20.m128_f32[0] + v12;
  v78 = (__m128)*(unsigned __int64 *)&cframe->rotation.elt[2][1];
  v69 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[2]);
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v78, v69, 1), v69, 226), si128), v7);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v69, 229), (__m128i)si128).m128i_i32 * y)
      + v13.m128_f32[0];
  v15 = _mm_shuffle_ps(v13, v13, 229);
  v33.m128_f32[0] = (float)(v33.m128_f32[0] + v9) * 0.5;
  x = cframe->translation.x;
  v17 = (__m128)LODWORD(x);
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v17.m128_f32[0] = (float)(x - v33.m128_f32[0]) - x_low.m128_f32[0];
  v19 = _mm_cmplt_ss(v17, (__m128)0LL);
  v20.m128_f32[0] = v20.m128_f32[0] * 0.5;
  v21 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v19, v17).m128_u32[0]
             | COERCE_UNSIGNED_INT(v17.m128_f32[0] + -0.99900001) & v19.m128_i32[0]);
  v22 = cframe->translation.y;
  v23 = (__m128)LODWORD(v22);
  v24 = chunkExtents->low.y;
  v23.m128_f32[0] = (float)(v22 - v20.m128_f32[0]) - v24;
  v25 = _mm_cmplt_ss(v23, (__m128)0LL);
  v26 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v25, v23).m128_u32[0]
             | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v25.m128_i32[0]);
  v15.m128_f32[0] = (float)(v15.m128_f32[0] + v14) * 0.5;
  z = cframe->translation.z;
  v28 = (__m128)LODWORD(z);
  z_low = (__m128)LODWORD(chunkExtents->low.z);
  v28.m128_f32[0] = (float)(z - v15.m128_f32[0]) - z_low.m128_f32[0];
  v30 = _mm_cmplt_ss(v28, (__m128)0LL);
  v31 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v30, v28).m128_u32[0]
             | COERCE_UNSIGNED_INT(v28.m128_f32[0] + -0.99900001) & v30.m128_i32[0]);
  v33.m128_f32[0] = (float)((float)(v33.m128_f32[0] + x) - x_low.m128_f32[0]) + -0.001;
  v32 = _mm_cmplt_ss(v33, (__m128)0LL);
  v30.m128_i32[0] = COERCE_UNSIGNED_INT(v33.m128_f32[0] + -0.99900001) & v32.m128_i32[0];
  v32.m128_f32[0] = _mm_andnot_ps(v32, v33).m128_f32[0];
  v33.m128_i32[0] = 0;
  v34 = (int)COERCE_FLOAT(v32.m128_i32[0] | v30.m128_i32[0]);
  v15.m128_f32[0] = (float)((float)(v15.m128_f32[0] + z) - z_low.m128_f32[0]) + -0.001;
  v35 = _mm_cmplt_ss(v15, (__m128)0LL);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v15).m128_u32[0]
             | COERCE_UNSIGNED_INT(v15.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v37 = 0;
  if ( v21 < 0 )
    v21 = 0;
  if ( v26 < 0 )
    v26 = 0;
  if ( v31 >= 0 )
    v37 = v31;
  v61 = v37;
  v38 = (rcHeightfield *)*((_QWORD *)this + 11);
  width = v38->width;
  hf = v38;
  height = v38->height;
  v41 = width - 1;
  if ( v41 > v34 )
    v41 = v34;
  v42 = height - 1;
  if ( v42 > v36 )
    v42 = v36;
  v64 = v42;
  v63 = v21;
  v66 = v41;
  if ( v21 <= v41 )
  {
    v20.m128_f32[0] = (float)((float)(v20.m128_f32[0] + v22) - v24) + -0.001;
    v44 = _mm_cmplt_ss(v20, v33);
    v45 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v44, v20).m128_u32[0]
               | COERCE_UNSIGNED_INT(v20.m128_f32[0] + -0.99900001) & v44.m128_i32[0]);
    v46 = 0;
    x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)v21 + 0.5)) - x;
    v46.m128_f32[0] = (float)((float)((float)v26 + 0.5) + v24) - v22;
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + (float)((float)v61 + 0.5)) - z;
    flagMergeThr = (int)(float)dword_2869118;
    v47 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
    v47.m128_f32[0] = v71.m128_f32[0] * v46.m128_f32[0];
    v48 = _mm_add_ps(_mm_mul_ps(v10, _mm_shuffle_ps(v46, v46, 224)), _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v77));
    v46.m128_f32[0] = _mm_shuffle_ps(v78, v78, 229).m128_f32[0] * z_low.m128_f32[0];
    v70 = _mm_add_ps(_mm_mul_ps(v69, _mm_shuffle_ps(z_low, z_low, 224)), v48);
    v49 = cframe->rotation.elt[1][0];
    v50 = (rcContext *)*((_QWORD *)this + 9);
    v51 = (__m128)*(unsigned __int64 *)&cframe->rotation.elt[1][1];
    v47.m128_f32[0] = (float)(v47.m128_f32[0] + (float)(v76.m128_f32[0] * x_low.m128_f32[0])) + v46.m128_f32[0];
    v72 = v47;
    v68 = cframe->rotation.elt[2][0];
    v65 = v49;
    v79 = v51;
    v67 = v26;
    do
    {
      if ( v61 <= v64 )
      {
        v52 = _mm_shuffle_ps(v70, v70, 229);
        v75 = _mm_shuffle_ps(_mm_shuffle_ps(v72, v52, 0), v52, 226);
        v53 = v61;
        v62 = v70.m128_f32[0];
        do
        {
          if ( v26 <= v45 )
          {
            v54 = -1;
            v55 = 0;
            v56 = v62;
            v57 = v75;
            do
            {
              v58 = _mm_mul_ps(v57, v57);
              if ( (float)((float)(df_0->radius
                                 - fsqrt(
                                     _mm_shuffle_ps(v58, v58, 229).m128_f32[0]
                                   + (float)((float)(v56 * v56) + v58.m128_f32[0])))
                         + 0.5) <= 0.0 )
              {
                if ( v55 )
                {
                  rcAddSpan(v50, hf, v63, v53, v54, v26, 0x3Fu, flagMergeThr);
                  v51 = v79;
                  v49 = v65;
                }
                v55 = 0;
              }
              else
              {
                if ( !v55 )
                  v54 = v26;
                v55 = 1;
              }
              v56 = v56 + v49;
              v57 = _mm_add_ps(v57, v51);
              v59 = v26++ < v45;
            }
            while ( v59 );
            v26 = v67;
            if ( v55 )
            {
              rcAddSpan(v50, hf, v63, v53, v54, v45 + 1, 0x3Fu, flagMergeThr);
              v51 = v79;
              v49 = v65;
            }
          }
          v62 = v62 + v68;
          v75 = _mm_add_ps(v75, v78);
          v59 = v53++ < v64;
        }
        while ( v59 );
      }
      v70 = _mm_add_ps(v70, v77);
      v60 = v72;
      v60.m128_f32[0] = v72.m128_f32[0] + v76.m128_f32[0];
      v72 = v60;
      v59 = v63++ < v66;
    }
    while ( v59 );
  }
}


// Address: 0x1ec9560 | Name: _ZN3RBX18HeightfieldBuilder28addSpansWithDistanceFunctionINS_25EllipsoidDistanceFunctionEEEvRKNS_7ExtentsERKN3G3D7Vector3ERKNS6_15CoordinateFrameERT_
void __fastcall RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::EllipsoidDistanceFunction>(
        RBX::HeightfieldBuilder *this,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *partSize,
        const RBX::CoordinateFrame *cframe,
        RBX::EllipsoidDistanceFunction *df_0)
{
  __m128 si128; // xmm0
  float y; // xmm2_4
  __m128 v7; // xmm4
  __m128 v8; // xmm6
  float v9; // xmm1_4
  __m128 v10; // xmm6
  __m128 v11; // xmm14
  __m128 v12; // xmm3
  float v13; // xmm5_4
  __m128 v14; // xmm1
  float v15; // xmm5_4
  __m128 v16; // xmm2
  float v17; // xmm5_4
  __m128 v18; // xmm2
  float x; // xmm10_4
  __m128 v20; // xmm1
  __m128 x_low; // xmm8
  __m128 v22; // xmm5
  __m128 v23; // xmm3
  int v24; // r10d
  float v25; // xmm11_4
  __m128 v26; // xmm1
  float v27; // xmm12_4
  __m128 v28; // xmm7
  int v29; // r14d
  float z; // xmm15_4
  __m128 v31; // xmm4
  __m128 z_low; // xmm7
  __m128 v33; // xmm1
  int v34; // r9d
  __m128 v35; // xmm4
  int v36; // edx
  __m128 v37; // xmm4
  int v38; // esi
  int v39; // eax
  rcHeightfield *v40; // rax
  int width; // ebp
  int height; // eax
  int v43; // ebp
  int v44; // eax
  __m128 v46; // rt1
  __m128 v47; // xmm1
  int v48; // r13d
  __m128 v49; // xmm0
  __m128 v50; // xmm2
  rcContext *v51; // r12
  float v52; // xmm9_4
  __m128 v53; // xmm8
  __m128 v54; // xmm7
  int v55; // ebp
  unsigned __int16 v56; // r15
  char v57; // al
  float v58; // xmm4_4
  __m128 v59; // xmm5
  __m128 v60; // xmm2
  __m128 v61; // xmm0
  __m128 v62; // xmm2
  bool v63; // cc
  __m128 v64; // xmm0
  __m128 v65; // xmm0
  int v66; // [rsp+Ch] [rbp-11Ch]
  int v67; // [rsp+10h] [rbp-118h]
  int v68; // [rsp+18h] [rbp-110h]
  float v69; // [rsp+1Ch] [rbp-10Ch]
  int v70; // [rsp+20h] [rbp-108h]
  int v71; // [rsp+28h] [rbp-100h]
  float v72; // [rsp+2Ch] [rbp-FCh]
  __m128 v73; // [rsp+30h] [rbp-F8h]
  __m128 v74; // [rsp+30h] [rbp-F8h]
  int flagMergeThr; // [rsp+40h] [rbp-E8h]
  rcHeightfield *hf; // [rsp+48h] [rbp-E0h]
  __m128 v77; // [rsp+50h] [rbp-D8h]
  __m128 v78; // [rsp+60h] [rbp-C8h]
  __m128 v79; // [rsp+70h] [rbp-B8h]
  __m128 v80; // [rsp+80h] [rbp-A8h]
  __m128 v81; // [rsp+80h] [rbp-A8h]
  __m128 v82; // [rsp+90h] [rbp-98h]
  float v83; // [rsp+90h] [rbp-98h]
  __m128 v84; // [rsp+A0h] [rbp-88h]
  __m128 v85; // [rsp+B0h] [rbp-78h]
  __m128 v86; // [rsp+C0h] [rbp-68h]
  __m128 v87; // [rsp+D0h] [rbp-58h]
  __m128 v88; // [rsp+E0h] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = partSize->y;
  v84 = (__m128)LODWORD(cframe->rotation.elt[0][2]);
  v85 = (__m128)_mm_loadl_epi64((const __m128i *)cframe);
  v7 = _mm_unpacklo_ps((__m128)LODWORD(partSize->x), (__m128)LODWORD(partSize->z));
  v8 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v84, v85, 0), v85, 226), si128), v7);
  v9 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v85, 229), (__m128i)si128).m128i_i32 * y)
     + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + v9;
  v11 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[1]);
  v82 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
  v12 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v82, v11, 0), v11, 226), si128), v7);
  v13 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v11, 229), (__m128i)si128).m128i_i32 * y)
      + v12.m128_f32[0];
  v23 = _mm_shuffle_ps(v12, v12, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v13;
  v14 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[2]);
  v15 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v14, 229), (__m128i)si128).m128i_i32 * y;
  v80 = (__m128)LODWORD(cframe->rotation.elt[2][2]);
  v73 = v14;
  v16 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v80, v14, 0), v14, 226), si128), v7);
  v17 = v15 + v16.m128_f32[0];
  v18 = _mm_shuffle_ps(v16, v16, 229);
  v18.m128_f32[0] = v18.m128_f32[0] + v17;
  v10.m128_f32[0] = v10.m128_f32[0] * 0.5;
  x = cframe->translation.x;
  v20 = (__m128)LODWORD(x);
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v20.m128_f32[0] = (float)(x - v10.m128_f32[0]) - x_low.m128_f32[0];
  v22 = _mm_cmplt_ss(v20, (__m128)0LL);
  v23.m128_f32[0] = v23.m128_f32[0] * 0.5;
  v24 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v22, v20).m128_u32[0]
             | COERCE_UNSIGNED_INT(v20.m128_f32[0] + -0.99900001) & v22.m128_i32[0]);
  v25 = cframe->translation.y;
  v26 = (__m128)LODWORD(v25);
  v27 = chunkExtents->low.y;
  v26.m128_f32[0] = (float)(v25 - v23.m128_f32[0]) - v27;
  v28 = _mm_cmplt_ss(v26, (__m128)0LL);
  v29 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v28, v26).m128_u32[0]
             | COERCE_UNSIGNED_INT(v26.m128_f32[0] + -0.99900001) & v28.m128_i32[0]);
  v18.m128_f32[0] = v18.m128_f32[0] * 0.5;
  z = cframe->translation.z;
  v31 = (__m128)LODWORD(z);
  z_low = (__m128)LODWORD(chunkExtents->low.z);
  v31.m128_f32[0] = (float)(z - v18.m128_f32[0]) - z_low.m128_f32[0];
  v33 = _mm_cmplt_ss(v31, (__m128)0LL);
  v34 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v33, v31).m128_u32[0]
             | COERCE_UNSIGNED_INT(v31.m128_f32[0] + -0.99900001) & v33.m128_i32[0]);
  v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] + x) - x_low.m128_f32[0]) + -0.001;
  v35 = _mm_cmplt_ss(v10, (__m128)0LL);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v10).m128_u32[0]
             | COERCE_UNSIGNED_INT(v10.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] + z) - z_low.m128_f32[0]) + -0.001;
  v37 = _mm_cmplt_ss(v18, (__m128)0LL);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v39 = 0;
  if ( v24 < 0 )
    v24 = 0;
  if ( v29 < 0 )
    v29 = 0;
  if ( v34 >= 0 )
    v39 = v34;
  v66 = v39;
  v40 = (rcHeightfield *)*((_QWORD *)this + 11);
  width = v40->width;
  hf = v40;
  height = v40->height;
  v43 = width - 1;
  if ( v43 > v36 )
    v43 = v36;
  v44 = height - 1;
  if ( v44 > v38 )
    v44 = v38;
  v68 = v44;
  v67 = v24;
  v70 = v43;
  if ( v24 <= v43 )
  {
    v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] + v25) - v27) + -0.001;
    v46.m128_i32[0] = 0;
    v47 = _mm_cmplt_ss(v23, v46);
    v48 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v47, v23).m128_u32[0]
               | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v47.m128_i32[0]);
    v49 = 0;
    x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)v24 + 0.5)) - x;
    v49.m128_f32[0] = (float)((float)((float)v29 + 0.5) + v27) - v25;
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + (float)((float)v66 + 0.5)) - z;
    flagMergeThr = (int)(float)dword_2869118;
    v50 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
    v88 = _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[2][0]), v80);
    v51 = (rcContext *)*((_QWORD *)this + 9);
    v74 = _mm_add_ps(
            _mm_mul_ps(v73, _mm_shuffle_ps(z_low, z_low, 224)),
            _mm_add_ps(
              _mm_mul_ps(v11, _mm_shuffle_ps(v49, v49, 224)),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v85)));
    v52 = cframe->rotation.elt[1][1];
    v72 = cframe->rotation.elt[2][1];
    v50.m128_f32[0] = (float)((float)(v82.m128_f32[0] * v49.m128_f32[0]) + (float)(v84.m128_f32[0] * x_low.m128_f32[0]))
                    + (float)(v80.m128_f32[0] * z_low.m128_f32[0]);
    v77 = v50;
    v53 = _mm_unpacklo_ps((__m128)LODWORD(cframe->rotation.elt[1][0]), v82);
    v54 = *(__m128 *)&stru_3EB1B0.x;
    v86 = v53;
    v69 = v52;
    v71 = v29;
    do
    {
      if ( v66 <= v68 )
      {
        v79 = _mm_shuffle_ps(_mm_shuffle_ps(v77, v74, 0), v74, 226);
        v78 = _mm_shuffle_ps(v74, v74, 229);
        v55 = v66;
        do
        {
          if ( v29 <= v48 )
          {
            v56 = -1;
            v57 = 0;
            v58 = v78.m128_f32[0];
            v59 = v79;
            do
            {
              v60 = _mm_mul_ps(
                      _mm_unpacklo_ps((__m128)LODWORD(df_0->invRadiusSq.x), (__m128)LODWORD(df_0->invRadiusSq.z)),
                      _mm_mul_ps(v59, v59));
              v61 = 0;
              v61.m128_f32[0] = fsqrt(
                                  _mm_shuffle_ps(v60, v60, 229).m128_f32[0]
                                + (float)((float)((float)(v58 * v58) * df_0->invRadiusSq.y) + v60.m128_f32[0]))
                              + -1.0;
              v62 = _mm_cmplt_ps(
                      (__m128)0LL,
                      _mm_sub_ps(
                        v54,
                        _mm_mul_ps(_mm_shuffle_ps(v61, v61, 224), (__m128)*(unsigned __int64 *)&df_0->radius.x)));
              v87 = _mm_shuffle_ps(v62, v62, 212);
              if ( (v87.m128_i8[0] & 1) != 0
                && (v87.m128_i8[8] & 1) != 0
                && (float)(0.5 - (float)(v61.m128_f32[0] * df_0->radius.z)) > 0.0 )
              {
                if ( !v57 )
                  v56 = v29;
                v57 = 1;
              }
              else
              {
                if ( v57 )
                {
                  v83 = v58;
                  v81 = v59;
                  rcAddSpan(v51, hf, v67, v55, v56, v29, 0x3Fu, flagMergeThr);
                  v59 = v81;
                  v58 = v83;
                  v54 = *(__m128 *)&stru_3EB1B0.x;
                  v52 = v69;
                  v53 = v86;
                }
                v57 = 0;
              }
              v58 = v58 + v52;
              v59 = _mm_add_ps(v59, v53);
              v63 = v29++ < v48;
            }
            while ( v63 );
            v29 = v71;
            if ( v57 )
            {
              rcAddSpan(v51, hf, v67, v55, v56, v48 + 1, 0x3Fu, flagMergeThr);
              v54 = *(__m128 *)&stru_3EB1B0.x;
              v52 = v69;
              v53 = v86;
            }
          }
          v64 = v78;
          v64.m128_f32[0] = v78.m128_f32[0] + v72;
          v78 = v64;
          v79 = _mm_add_ps(v79, v88);
          v63 = v55++ < v68;
        }
        while ( v63 );
      }
      v74 = _mm_add_ps(v74, v85);
      v65 = v77;
      v65.m128_f32[0] = v77.m128_f32[0] + v84.m128_f32[0];
      v77 = v65;
      v63 = v67++ < v70;
    }
    while ( v63 );
  }
}


// Address: 0x1ec9b80 | Name: _ZN3RBX18HeightfieldBuilder28addSpansWithDistanceFunctionINS_25CylinderXDistanceFunctionEEEvRKNS_7ExtentsERKN3G3D7Vector3ERKNS6_15CoordinateFrameERT_
void __fastcall RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::CylinderXDistanceFunction>(
        RBX::HeightfieldBuilder *this,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *partSize,
        const RBX::CoordinateFrame *cframe,
        RBX::CylinderXDistanceFunction *df_0)
{
  __m128 si128; // xmm13
  float y; // xmm2_4
  __m128 v7; // xmm0
  __m128 v8; // xmm4
  float v9; // xmm1_4
  __m128 v10; // xmm4
  __m128 v11; // xmm12
  __m128 v12; // xmm1
  float v13; // xmm3_4
  __m128 v14; // xmm5
  float v15; // xmm3_4
  __m128 v16; // xmm5
  float x; // xmm9_4
  __m128 v18; // xmm0
  __m128 x_low; // xmm8
  __m128 v20; // xmm14
  __m128 v21; // xmm3
  __m128 v22; // xmm1
  int v23; // r10d
  float v24; // xmm10_4
  __m128 v25; // xmm0
  float v26; // xmm11_4
  __m128 v27; // xmm6
  int v28; // r14d
  float z; // xmm15_4
  __m128 v30; // xmm2
  __m128 z_low; // xmm6
  __m128 v32; // xmm0
  __m128 v33; // xmm3
  int v34; // r9d
  __m128 v35; // xmm2
  int v36; // edx
  __m128 v37; // xmm2
  int v38; // esi
  int v39; // eax
  rcHeightfield *v40; // rax
  int width; // ebp
  int height; // eax
  int v43; // ebp
  int v44; // eax
  __m128 v46; // xmm0
  int v47; // r13d
  __m128 v48; // xmm0
  __m128 v49; // xmm2
  float v50; // xmm5_4
  rcContext *v51; // r12
  __m128 v52; // xmm4
  __m128 v53; // xmm2
  __m128 v54; // xmm0
  int v55; // ebp
  unsigned __int16 v56; // r15
  char v57; // al
  __m128 v58; // xmm6
  __m128 v59; // xmm7
  __m128 v60; // xmm0
  float v61; // xmm1_4
  __m128 v62; // xmm0
  __m128 v63; // xmm0
  bool v64; // cc
  __m128 v65; // xmm0
  int v66; // [rsp+8h] [rbp-110h]
  float v67; // [rsp+Ch] [rbp-10Ch]
  int v68; // [rsp+10h] [rbp-108h]
  int v69; // [rsp+18h] [rbp-100h]
  float v70; // [rsp+1Ch] [rbp-FCh]
  int v71; // [rsp+20h] [rbp-F8h]
  int v72; // [rsp+28h] [rbp-F0h]
  float v73; // [rsp+2Ch] [rbp-ECh]
  __m128 v74; // [rsp+30h] [rbp-E8h]
  __m128 v75; // [rsp+30h] [rbp-E8h]
  __m128 v76; // [rsp+40h] [rbp-D8h]
  __m128 v77; // [rsp+40h] [rbp-D8h]
  int flagMergeThr; // [rsp+50h] [rbp-C8h]
  rcHeightfield *hf; // [rsp+58h] [rbp-C0h]
  __m128 v80; // [rsp+60h] [rbp-B8h]
  __m128 v81; // [rsp+70h] [rbp-A8h]
  __m128 v82; // [rsp+80h] [rbp-98h]
  __m128 v83; // [rsp+90h] [rbp-88h]
  __m128 v84; // [rsp+A0h] [rbp-78h]
  __m128 v85; // [rsp+B0h] [rbp-68h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = partSize->y;
  v81 = (__m128)LODWORD(cframe->rotation.elt[0][2]);
  v82 = (__m128)_mm_loadl_epi64((const __m128i *)cframe);
  v7 = _mm_unpacklo_ps((__m128)LODWORD(partSize->x), (__m128)LODWORD(partSize->z));
  v8 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v81, v82, 0), v82, 226), si128), v7);
  v9 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v82, 229), (__m128i)si128).m128i_i32 * y)
     + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v10.m128_f32[0] = v10.m128_f32[0] + v9;
  v11 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[1]);
  v76 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
  v12 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v76, v11, 0), v11, 226), si128), v7);
  v13 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v11, 229), (__m128i)si128).m128i_i32 * y)
      + v12.m128_f32[0];
  v22 = _mm_shuffle_ps(v12, v12, 229);
  v22.m128_f32[0] = v22.m128_f32[0] + v13;
  v83 = (__m128)*(unsigned __int64 *)&cframe->rotation.elt[2][1];
  v74 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[2]);
  v14 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v83, v74, 1), v74, 226), si128), v7);
  v15 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v74, 229), (__m128i)si128).m128i_i32 * y)
      + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v16.m128_f32[0] = v16.m128_f32[0] + v15;
  v10.m128_f32[0] = v10.m128_f32[0] * 0.5;
  x = cframe->translation.x;
  v18 = (__m128)LODWORD(x);
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v18.m128_f32[0] = (float)(x - v10.m128_f32[0]) - x_low.m128_f32[0];
  v20.m128_i32[0] = 0;
  v21 = _mm_cmplt_ss(v18, (__m128)0LL);
  v22.m128_f32[0] = v22.m128_f32[0] * 0.5;
  v23 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v21, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v21.m128_i32[0]);
  v24 = cframe->translation.y;
  v25 = (__m128)LODWORD(v24);
  v26 = chunkExtents->low.y;
  v25.m128_f32[0] = (float)(v24 - v22.m128_f32[0]) - v26;
  v27 = _mm_cmplt_ss(v25, (__m128)0LL);
  v28 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v27, v25).m128_u32[0]
             | COERCE_UNSIGNED_INT(v25.m128_f32[0] + -0.99900001) & v27.m128_i32[0]);
  v16.m128_f32[0] = v16.m128_f32[0] * 0.5;
  z = cframe->translation.z;
  v30 = (__m128)LODWORD(z);
  z_low = (__m128)LODWORD(chunkExtents->low.z);
  v30.m128_f32[0] = (float)(z - v16.m128_f32[0]) - z_low.m128_f32[0];
  v32 = _mm_cmplt_ss(v30, (__m128)0LL);
  v33 = si128;
  v34 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v32, v30).m128_u32[0]
             | COERCE_UNSIGNED_INT(v30.m128_f32[0] + -0.99900001) & v32.m128_i32[0]);
  v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] + x) - x_low.m128_f32[0]) + -0.001;
  v35 = _mm_cmplt_ss(v10, (__m128)0LL);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v10).m128_u32[0]
             | COERCE_UNSIGNED_INT(v10.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] + z) - z_low.m128_f32[0]) + -0.001;
  v37 = _mm_cmplt_ss(v16, (__m128)0LL);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v16).m128_u32[0]
             | COERCE_UNSIGNED_INT(v16.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v39 = 0;
  if ( v23 < 0 )
    v23 = 0;
  if ( v28 < 0 )
    v28 = 0;
  if ( v34 >= 0 )
    v39 = v34;
  v66 = v39;
  v40 = (rcHeightfield *)*((_QWORD *)this + 11);
  width = v40->width;
  hf = v40;
  height = v40->height;
  v43 = width - 1;
  if ( v43 > v36 )
    v43 = v36;
  v44 = height - 1;
  if ( v44 > v38 )
    v44 = v38;
  v69 = v44;
  v68 = v23;
  v71 = v43;
  if ( v23 <= v43 )
  {
    v22.m128_f32[0] = (float)((float)(v22.m128_f32[0] + v24) - v26) + -0.001;
    v46 = _mm_cmplt_ss(v22, v20);
    v47 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v46, v22).m128_u32[0]
               | COERCE_UNSIGNED_INT(v22.m128_f32[0] + -0.99900001) & v46.m128_i32[0]);
    v48 = 0;
    x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)v23 + 0.5)) - x;
    v48.m128_f32[0] = (float)((float)((float)v28 + 0.5) + v26) - v24;
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + (float)((float)v66 + 0.5)) - z;
    flagMergeThr = (int)(float)dword_2869118;
    v49 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
    v50 = cframe->rotation.elt[1][0];
    v51 = (rcContext *)*((_QWORD *)this + 9);
    v75 = _mm_add_ps(
            _mm_mul_ps(v74, _mm_shuffle_ps(z_low, z_low, 224)),
            _mm_add_ps(
              _mm_mul_ps(v11, _mm_shuffle_ps(v48, v48, 224)),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v82)));
    v52 = (__m128)*(unsigned __int64 *)&cframe->rotation.elt[1][1];
    v73 = cframe->rotation.elt[2][0];
    v49.m128_f32[0] = (float)((float)(v76.m128_f32[0] * v48.m128_f32[0]) + (float)(v81.m128_f32[0] * x_low.m128_f32[0]))
                    + (float)(_mm_shuffle_ps(v83, v83, 229).m128_f32[0] * z_low.m128_f32[0]);
    v77 = v49;
    v53 = *(__m128 *)&stru_3EB1B0.x;
    v70 = v50;
    v84 = v52;
    v72 = v28;
    do
    {
      if ( v66 <= v69 )
      {
        v54 = _mm_shuffle_ps(v75, v75, 229);
        v80 = _mm_shuffle_ps(_mm_shuffle_ps(v77, v54, 0), v54, 226);
        v55 = v66;
        v67 = v75.m128_f32[0];
        do
        {
          if ( v28 <= v47 )
          {
            v56 = -1;
            v57 = 0;
            v58 = (__m128)LODWORD(v67);
            v59 = v80;
            do
            {
              v60 = _mm_mul_ps(v59, v59);
              v61 = _mm_shuffle_ps(v60, v60, 229).m128_f32[0] + v60.m128_f32[0];
              v62 = 0;
              v62.m128_f32[0] = fsqrt(v61);
              v63 = _mm_cmpnlt_ps(
                      (__m128)0LL,
                      _mm_add_ps(_mm_sub_ps((__m128)*(_QWORD *)df_0, _mm_unpacklo_ps(v62, _mm_and_ps(v58, v33))), v53));
              v85 = _mm_shuffle_ps(v63, v63, 212);
              if ( (v85.m128_i8[0] & 1) != 0 || (v85.m128_i8[8] & 1) != 0 )
              {
                if ( v57 )
                {
                  rcAddSpan(v51, hf, v68, v55, v56, v28, 0x3Fu, flagMergeThr);
                  v53 = *(__m128 *)&stru_3EB1B0.x;
                  v52 = v84;
                  v50 = v70;
                  v33 = (__m128)xmmword_3E5B40;
                }
                v57 = 0;
              }
              else
              {
                if ( !v57 )
                  v56 = v28;
                v57 = 1;
              }
              v58.m128_f32[0] = v58.m128_f32[0] + v50;
              v59 = _mm_add_ps(v59, v52);
              v64 = v28++ < v47;
            }
            while ( v64 );
            v28 = v72;
            if ( v57 )
            {
              rcAddSpan(v51, hf, v68, v55, v56, v47 + 1, 0x3Fu, flagMergeThr);
              v53 = *(__m128 *)&stru_3EB1B0.x;
              v52 = v84;
              v50 = v70;
              v33 = (__m128)xmmword_3E5B40;
            }
          }
          v67 = v67 + v73;
          v80 = _mm_add_ps(v80, v83);
          v64 = v55++ < v69;
        }
        while ( v64 );
      }
      v75 = _mm_add_ps(v75, v82);
      v65 = v77;
      v65.m128_f32[0] = v77.m128_f32[0] + v81.m128_f32[0];
      v77 = v65;
      v64 = v68++ < v71;
    }
    while ( v64 );
  }
}


// Address: 0x1eca120 | Name: _ZN3RBX18HeightfieldBuilder28addSpansWithDistanceFunctionINS_25CylinderYDistanceFunctionEEEvRKNS_7ExtentsERKN3G3D7Vector3ERKNS6_15CoordinateFrameERT_
void __fastcall RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::CylinderYDistanceFunction>(
        RBX::HeightfieldBuilder *this,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *partSize,
        const RBX::CoordinateFrame *cframe,
        RBX::CylinderYDistanceFunction *df_0)
{
  __m128 si128; // xmm13
  float y; // xmm3_4
  __m128 v7; // xmm2
  __m128 v8; // xmm4
  float v9; // xmm0_4
  __m128 v10; // xmm4
  __m128 v11; // xmm14
  __m128 v12; // xmm1
  float v13; // xmm5_4
  __m128 v14; // xmm5
  float v15; // xmm6_4
  __m128 v16; // xmm5
  __m128 x_low; // xmm3
  __m128 v18; // xmm8
  __m128 v19; // xmm15
  __m128 v20; // xmm0
  __m128 v21; // xmm1
  int v22; // r10d
  float v23; // xmm9_4
  __m128 v24; // xmm0
  float v25; // xmm11_4
  __m128 v26; // xmm6
  int v27; // r14d
  float z; // xmm12_4
  __m128 v29; // xmm2
  __m128 z_low; // xmm6
  __m128 v31; // xmm0
  __m128 v32; // xmm3
  int v33; // r9d
  __m128 v34; // xmm2
  int v35; // edx
  __m128 v36; // xmm2
  int v37; // esi
  int v38; // eax
  rcHeightfield *v39; // rax
  int width; // ebp
  int height; // eax
  int v42; // ebp
  int v43; // eax
  __m128 v45; // xmm0
  int v46; // r13d
  __m128 v47; // xmm1
  __m128 v48; // xmm7
  __m128 v49; // xmm14
  rcContext *v50; // r12
  float v51; // xmm6_4
  __m128 v52; // xmm4
  __m128 v53; // xmm2
  int v54; // ebp
  unsigned __int16 v55; // r15
  char v56; // al
  __m128 v57; // xmm5
  __m128 v58; // xmm7
  __m128 v59; // xmm0
  float v60; // xmm1_4
  __m128 v61; // xmm0
  __m128 v62; // xmm0
  bool v63; // cc
  __m128 v64; // xmm0
  __m128 v65; // xmm0
  int v66; // [rsp+Ch] [rbp-11Ch]
  int v67; // [rsp+10h] [rbp-118h]
  int v68; // [rsp+18h] [rbp-110h]
  float v69; // [rsp+1Ch] [rbp-10Ch]
  int v70; // [rsp+20h] [rbp-108h]
  int v71; // [rsp+28h] [rbp-100h]
  float v72; // [rsp+2Ch] [rbp-FCh]
  __m128 v73; // [rsp+30h] [rbp-F8h]
  __m128 v74; // [rsp+30h] [rbp-F8h]
  int flagMergeThr; // [rsp+40h] [rbp-E8h]
  rcHeightfield *hf; // [rsp+48h] [rbp-E0h]
  __m128 v77; // [rsp+50h] [rbp-D8h]
  __m128 v78; // [rsp+50h] [rbp-D8h]
  __m128 v79; // [rsp+60h] [rbp-C8h]
  __m128 v80; // [rsp+70h] [rbp-B8h]
  __m128 v81; // [rsp+70h] [rbp-B8h]
  __m128 v82; // [rsp+80h] [rbp-A8h]
  __m128 v83; // [rsp+90h] [rbp-98h]
  float x; // [rsp+A0h] [rbp-88h]
  __m128 v85; // [rsp+A0h] [rbp-88h]
  __m128 v86; // [rsp+B0h] [rbp-78h]
  __m128 v87; // [rsp+C0h] [rbp-68h]
  __m128 v88; // [rsp+D0h] [rbp-58h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = partSize->y;
  v86 = (__m128)LODWORD(cframe->rotation.elt[0][2]);
  v87 = (__m128)_mm_loadl_epi64((const __m128i *)cframe);
  v7 = _mm_unpacklo_ps((__m128)LODWORD(partSize->x), (__m128)LODWORD(partSize->z));
  v8 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v86, v87, 0), v87, 226), si128), v7);
  v9 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v87, 229), (__m128i)si128).m128i_i32 * y)
     + v8.m128_f32[0];
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v11 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[1]);
  v77 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
  v12 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v77, v11, 0), v11, 226), si128), v7);
  v13 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v11, 229), (__m128i)si128).m128i_i32 * y)
      + v12.m128_f32[0];
  v21 = _mm_shuffle_ps(v12, v12, 229);
  v21.m128_f32[0] = v21.m128_f32[0] + v13;
  v80 = (__m128)LODWORD(cframe->rotation.elt[2][2]);
  v73 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[2]);
  v14 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v80, v73, 0), v73, 226), si128), v7);
  v15 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v73, 229), (__m128i)si128).m128i_i32 * y)
      + v14.m128_f32[0];
  v16 = _mm_shuffle_ps(v14, v14, 229);
  v16.m128_f32[0] = v16.m128_f32[0] + v15;
  v10.m128_f32[0] = (float)(v10.m128_f32[0] + v9) * 0.5;
  x_low = (__m128)LODWORD(cframe->translation.x);
  v18 = (__m128)LODWORD(chunkExtents->low.x);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - v10.m128_f32[0]) - v18.m128_f32[0];
  v19.m128_i32[0] = 0;
  v20 = _mm_cmplt_ss(x_low, (__m128)0LL);
  v21.m128_f32[0] = v21.m128_f32[0] * 0.5;
  v22 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v20, x_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(x_low.m128_f32[0] + -0.99900001) & v20.m128_i32[0]);
  v23 = cframe->translation.y;
  v24 = (__m128)LODWORD(v23);
  v25 = chunkExtents->low.y;
  v24.m128_f32[0] = (float)(v23 - v21.m128_f32[0]) - v25;
  v26 = _mm_cmplt_ss(v24, (__m128)0LL);
  v27 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v26, v24).m128_u32[0]
             | COERCE_UNSIGNED_INT(v24.m128_f32[0] + -0.99900001) & v26.m128_i32[0]);
  v16.m128_f32[0] = v16.m128_f32[0] * 0.5;
  z = cframe->translation.z;
  v29 = (__m128)LODWORD(z);
  z_low = (__m128)LODWORD(chunkExtents->low.z);
  v29.m128_f32[0] = (float)(z - v16.m128_f32[0]) - z_low.m128_f32[0];
  v31 = _mm_cmplt_ss(v29, (__m128)0LL);
  v32 = si128;
  v33 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v31, v29).m128_u32[0]
             | COERCE_UNSIGNED_INT(v29.m128_f32[0] + -0.99900001) & v31.m128_i32[0]);
  x = cframe->translation.x;
  v10.m128_f32[0] = (float)((float)(v10.m128_f32[0] + x) - v18.m128_f32[0]) + -0.001;
  v34 = _mm_cmplt_ss(v10, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v10).m128_u32[0]
             | COERCE_UNSIGNED_INT(v10.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v16.m128_f32[0] = (float)((float)(v16.m128_f32[0] + z) - z_low.m128_f32[0]) + -0.001;
  v36 = _mm_cmplt_ss(v16, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v16).m128_u32[0]
             | COERCE_UNSIGNED_INT(v16.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v38 = 0;
  if ( v22 < 0 )
    v22 = 0;
  if ( v27 < 0 )
    v27 = 0;
  if ( v33 >= 0 )
    v38 = v33;
  v66 = v38;
  v39 = (rcHeightfield *)*((_QWORD *)this + 11);
  width = v39->width;
  hf = v39;
  height = v39->height;
  v42 = width - 1;
  if ( v42 > v35 )
    v42 = v35;
  v43 = height - 1;
  if ( v43 > v37 )
    v43 = v37;
  v68 = v43;
  v67 = v22;
  v70 = v42;
  if ( v22 <= v42 )
  {
    v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] + v23) - v25) + -0.001;
    v45 = _mm_cmplt_ss(v21, v19);
    v46 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v45, v21).m128_u32[0]
               | COERCE_UNSIGNED_INT(v21.m128_f32[0] + -0.99900001) & v45.m128_i32[0]);
    v47 = 0;
    v18.m128_f32[0] = (float)(v18.m128_f32[0] + (float)((float)v22 + 0.5)) - x;
    v47.m128_f32[0] = (float)((float)((float)v27 + 0.5) + v25) - v23;
    flagMergeThr = (int)(float)dword_2869118;
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + (float)((float)v66 + 0.5)) - z;
    v48 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
    v48.m128_f32[0] = v77.m128_f32[0] * v47.m128_f32[0];
    v49 = _mm_add_ps(_mm_mul_ps(v11, _mm_shuffle_ps(v47, v47, 224)), _mm_mul_ps(_mm_shuffle_ps(v18, v18, 224), v87));
    v47.m128_f32[0] = v80.m128_f32[0] * z_low.m128_f32[0];
    v74 = _mm_add_ps(_mm_mul_ps(v73, _mm_shuffle_ps(z_low, z_low, 224)), v49);
    v50 = (rcContext *)*((_QWORD *)this + 9);
    v51 = cframe->rotation.elt[1][1];
    v48.m128_f32[0] = (float)(v48.m128_f32[0] + (float)(v86.m128_f32[0] * v18.m128_f32[0])) + v47.m128_f32[0];
    v79 = v48;
    v81 = _mm_unpacklo_ps(v80, (__m128)LODWORD(cframe->rotation.elt[2][0]));
    v72 = cframe->rotation.elt[2][1];
    v52 = _mm_unpacklo_ps(v77, (__m128)LODWORD(cframe->rotation.elt[1][0]));
    v53 = *(__m128 *)&stru_3EB1B0.x;
    v78 = v52;
    v69 = v51;
    v71 = v27;
    do
    {
      if ( v66 <= v68 )
      {
        v83 = _mm_unpacklo_ps(v79, v74);
        v82 = _mm_shuffle_ps(v74, v74, 229);
        v54 = v66;
        do
        {
          if ( v27 <= v46 )
          {
            v55 = -1;
            v56 = 0;
            v57 = v82;
            v58 = v83;
            do
            {
              v59 = _mm_mul_ps(v58, v58);
              v60 = _mm_shuffle_ps(v59, v59, 229).m128_f32[0] + v59.m128_f32[0];
              v61 = 0;
              v61.m128_f32[0] = fsqrt(v60);
              v62 = _mm_cmplt_ps(
                      (__m128)0LL,
                      _mm_add_ps(_mm_sub_ps((__m128)*(_QWORD *)df_0, _mm_unpacklo_ps(v61, _mm_and_ps(v57, v32))), v53));
              v88 = _mm_shuffle_ps(v62, v62, 212);
              if ( (v88.m128_i8[0] & 1) != 0 && (v88.m128_i8[8] & 1) != 0 )
              {
                if ( !v56 )
                  v55 = v27;
                v56 = 1;
              }
              else
              {
                if ( v56 )
                {
                  v85 = v57;
                  rcAddSpan(v50, hf, v67, v54, v55, v27, 0x3Fu, flagMergeThr);
                  v57 = v85;
                  v53 = *(__m128 *)&stru_3EB1B0.x;
                  v51 = v69;
                  v52 = v78;
                  v32 = (__m128)xmmword_3E5B40;
                }
                v56 = 0;
              }
              v57.m128_f32[0] = v57.m128_f32[0] + v51;
              v58 = _mm_add_ps(v58, v52);
              v63 = v27++ < v46;
            }
            while ( v63 );
            v27 = v71;
            if ( v56 )
            {
              rcAddSpan(v50, hf, v67, v54, v55, v46 + 1, 0x3Fu, flagMergeThr);
              v53 = *(__m128 *)&stru_3EB1B0.x;
              v51 = v69;
              v52 = v78;
              v32 = (__m128)xmmword_3E5B40;
            }
          }
          v64 = v82;
          v64.m128_f32[0] = v82.m128_f32[0] + v72;
          v82 = v64;
          v83 = _mm_add_ps(v83, v81);
          v63 = v54++ < v68;
        }
        while ( v63 );
      }
      v74 = _mm_add_ps(v74, v87);
      v65 = v79;
      v65.m128_f32[0] = v79.m128_f32[0] + v86.m128_f32[0];
      v79 = v65;
      v63 = v67++ < v70;
    }
    while ( v63 );
  }
}


// Address: 0x1eca6f0 | Name: _ZN3RBX18HeightfieldBuilder28addSpansWithDistanceFunctionINS_21WedgeDistanceFunctionEEEvRKNS_7ExtentsERKN3G3D7Vector3ERKNS6_15CoordinateFrameERT_
void __fastcall RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::WedgeDistanceFunction>(
        RBX::HeightfieldBuilder *this,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *partSize,
        const RBX::CoordinateFrame *cframe,
        RBX::WedgeDistanceFunction *df_0)
{
  __m128 si128; // xmm13
  float y; // xmm3_4
  __m128 v7; // xmm2
  __m128 v8; // xmm4
  float v9; // xmm0_4
  __m128 v10; // xmm12
  float v11; // xmm8_4
  __m128 v12; // xmm1
  float v13; // xmm5_4
  __m128 v14; // xmm0
  float v15; // xmm5_4
  __m128 v16; // xmm3
  float v17; // xmm5_4
  __m128 v18; // xmm3
  float x; // xmm6_4
  __m128 v20; // xmm0
  __m128 x_low; // xmm14
  __m128 v22; // xmm5
  __m128 v23; // xmm1
  int v24; // r10d
  __m128 y_low; // xmm0
  float v26; // xmm10_4
  __m128 v27; // xmm7
  int v28; // r14d
  float z; // xmm11_4
  __m128 v30; // xmm2
  __m128 z_low; // xmm5
  __m128 v32; // xmm0
  int v33; // r9d
  __m128 v34; // xmm2
  int v35; // edx
  __m128 v36; // xmm4
  __m128 v37; // xmm2
  int v38; // esi
  int v39; // eax
  rcHeightfield *v40; // rax
  int width; // ebp
  int height; // eax
  int v43; // ebp
  int v44; // eax
  __m128 v46; // xmm0
  int v47; // r13d
  __m128 v48; // xmm0
  float v49; // xmm10_4
  rcContext *v50; // r12
  __int128 v51; // xmm3
  float v52; // xmm11_4
  int v53; // ebp
  unsigned __int16 v54; // r15
  char v55; // al
  float v56; // xmm14_4
  float v57; // xmm5_4
  float v58; // xmm1_4
  float v59; // xmm2_4
  float v60; // xmm3_4
  float v61; // xmm2_4
  float v62; // xmm3_4
  float v63; // xmm4_4
  float v64; // xmm3_4
  bool v65; // cc
  __m128 v66; // xmm0
  __int128 v67; // xmm0
  int v68; // [rsp+4h] [rbp-104h]
  float v69; // [rsp+8h] [rbp-100h]
  float v70; // [rsp+Ch] [rbp-FCh]
  int v71; // [rsp+10h] [rbp-F8h]
  int v72; // [rsp+18h] [rbp-F0h]
  float v73; // [rsp+1Ch] [rbp-ECh]
  float v74; // [rsp+20h] [rbp-E8h]
  int v75; // [rsp+24h] [rbp-E4h]
  int v76; // [rsp+2Ch] [rbp-DCh]
  float v77; // [rsp+30h] [rbp-D8h]
  float v78; // [rsp+34h] [rbp-D4h]
  float v79; // [rsp+3Ch] [rbp-CCh]
  __m128 v80; // [rsp+40h] [rbp-C8h]
  __m128 v81; // [rsp+40h] [rbp-C8h]
  int flagMergeThr; // [rsp+50h] [rbp-B8h]
  rcHeightfield *hf; // [rsp+58h] [rbp-B0h]
  __int128 v84; // [rsp+60h] [rbp-A8h]
  __m128 v85; // [rsp+70h] [rbp-98h]
  float v86; // [rsp+80h] [rbp-88h]
  __m128 v87; // [rsp+90h] [rbp-78h]
  __m128 v88; // [rsp+A0h] [rbp-68h]
  __m128 v89; // [rsp+B0h] [rbp-58h]
  float v90; // [rsp+C0h] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = partSize->y;
  v87 = (__m128)LODWORD(cframe->rotation.elt[0][2]);
  v88 = (__m128)_mm_loadl_epi64((const __m128i *)cframe);
  v7 = _mm_unpacklo_ps((__m128)LODWORD(partSize->x), (__m128)LODWORD(partSize->z));
  v8 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v87, v88, 0), v88, 226), si128), v7);
  v9 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v88, 229), (__m128i)si128).m128i_i32 * y)
     + v8.m128_f32[0];
  v36 = _mm_shuffle_ps(v8, v8, 229);
  v36.m128_f32[0] = v36.m128_f32[0] + v9;
  v10 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[1]);
  v11 = cframe->rotation.elt[1][2];
  v12 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(v11), v10, 0), v10, 226), si128), v7);
  v13 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v10, 229), (__m128i)si128).m128i_i32 * y)
      + v12.m128_f32[0];
  v23 = _mm_shuffle_ps(v12, v12, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v13;
  v14 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[2]);
  v15 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v14, 229), (__m128i)si128).m128i_i32 * y;
  v89 = (__m128)LODWORD(cframe->rotation.elt[2][2]);
  v80 = v14;
  v16 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v89, v14, 0), v14, 226), si128), v7);
  v17 = v15 + v16.m128_f32[0];
  v18 = _mm_shuffle_ps(v16, v16, 229);
  v18.m128_f32[0] = v18.m128_f32[0] + v17;
  v36.m128_f32[0] = v36.m128_f32[0] * 0.5;
  x = cframe->translation.x;
  v20 = (__m128)LODWORD(x);
  x_low = (__m128)LODWORD(chunkExtents->low.x);
  v20.m128_f32[0] = (float)(x - v36.m128_f32[0]) - x_low.m128_f32[0];
  v22 = _mm_cmplt_ss(v20, (__m128)0LL);
  v23.m128_f32[0] = v23.m128_f32[0] * 0.5;
  v24 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v22, v20).m128_u32[0]
             | COERCE_UNSIGNED_INT(v20.m128_f32[0] + -0.99900001) & v22.m128_i32[0]);
  y_low = (__m128)LODWORD(cframe->translation.y);
  v86 = y_low.m128_f32[0];
  v26 = chunkExtents->low.y;
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - v23.m128_f32[0]) - v26;
  v27 = _mm_cmplt_ss(y_low, (__m128)0LL);
  v28 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v27, y_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(y_low.m128_f32[0] + -0.99900001) & v27.m128_i32[0]);
  v18.m128_f32[0] = v18.m128_f32[0] * 0.5;
  z = cframe->translation.z;
  v30 = (__m128)LODWORD(z);
  z_low = (__m128)LODWORD(chunkExtents->low.z);
  v30.m128_f32[0] = (float)(z - v18.m128_f32[0]) - z_low.m128_f32[0];
  v32 = _mm_cmplt_ss(v30, (__m128)0LL);
  v33 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v32, v30).m128_u32[0]
             | COERCE_UNSIGNED_INT(v30.m128_f32[0] + -0.99900001) & v32.m128_i32[0]);
  v36.m128_f32[0] = (float)((float)(v36.m128_f32[0] + x) - x_low.m128_f32[0]) + -0.001;
  v34 = _mm_cmplt_ss(v36, (__m128)0LL);
  v35 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v34, v36).m128_u32[0]
             | COERCE_UNSIGNED_INT(v36.m128_f32[0] + -0.99900001) & v34.m128_i32[0]);
  v18.m128_f32[0] = (float)((float)(v18.m128_f32[0] + z) - z_low.m128_f32[0]) + -0.001;
  v36.m128_i32[0] = 0;
  v37 = _mm_cmplt_ss(v18, (__m128)0LL);
  v38 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v37, v18).m128_u32[0]
             | COERCE_UNSIGNED_INT(v18.m128_f32[0] + -0.99900001) & v37.m128_i32[0]);
  v39 = 0;
  if ( v24 < 0 )
    v24 = 0;
  if ( v28 < 0 )
    v28 = 0;
  if ( v33 >= 0 )
    v39 = v33;
  v68 = v39;
  v40 = (rcHeightfield *)*((_QWORD *)this + 11);
  width = v40->width;
  hf = v40;
  height = v40->height;
  v43 = width - 1;
  if ( v43 > v35 )
    v43 = v35;
  v44 = height - 1;
  if ( v44 > v38 )
    v44 = v38;
  v72 = v44;
  v71 = v24;
  v75 = v43;
  if ( v24 <= v43 )
  {
    v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] + v86) - v26) + -0.001;
    v46 = _mm_cmplt_ss(v23, v36);
    v47 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v46, v23).m128_u32[0]
               | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v46.m128_i32[0]);
    v48 = 0;
    x_low.m128_f32[0] = (float)(x_low.m128_f32[0] + (float)((float)v24 + 0.5)) - x;
    v48.m128_f32[0] = (float)((float)((float)v28 + 0.5) + v26) - v86;
    flagMergeThr = (int)(float)dword_2869118;
    v49 = cframe->rotation.elt[1][0];
    v50 = (rcContext *)*((_QWORD *)this + 9);
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + (float)((float)v68 + 0.5)) - z;
    v51 = LODWORD(cframe->rotation.elt[1][2]);
    v52 = cframe->rotation.elt[1][1];
    v81 = _mm_add_ps(
            _mm_mul_ps(v80, _mm_shuffle_ps(z_low, z_low, 224)),
            _mm_add_ps(
              _mm_mul_ps(v10, _mm_shuffle_ps(v48, v48, 224)),
              _mm_mul_ps(_mm_shuffle_ps(x_low, x_low, 224), v88)));
    v78 = cframe->rotation.elt[2][0];
    v77 = cframe->rotation.elt[2][1];
    *(float *)&v51 = (float)((float)(v11 * v48.m128_f32[0]) + (float)(v87.m128_f32[0] * x_low.m128_f32[0]))
                   + (float)(v89.m128_f32[0] * z_low.m128_f32[0]);
    v84 = v51;
    v90 = cframe->rotation.elt[1][2];
    v74 = v49;
    v73 = v52;
    v76 = v28;
    do
    {
      if ( v68 <= v72 )
      {
        v85 = _mm_shuffle_ps(v81, v81, 229);
        v53 = v68;
        v70 = v81.m128_f32[0];
        v69 = *(float *)&v84;
        do
        {
          if ( v28 <= v47 )
          {
            v54 = -1;
            v55 = 0;
            v56 = v70;
            v57 = v85.m128_f32[0];
            v58 = v69;
            do
            {
              v59 = -df_0->halfExtents.y;
              if ( v59 >= v57 )
              {
                v61 = v59 - v57;
              }
              else
              {
                v60 = df_0->slopeYZ * v58;
                if ( v57 >= v60 )
                  v61 = v57 - v60;
                else
                  LODWORD(v61) = COERCE_UNSIGNED_INT(fminf(v60 - v57, df_0->halfExtents.y + v57)) ^ 0x80000000;
              }
              v62 = df_0->slopeZY * v57;
              if ( v62 >= v58 )
              {
                v64 = v62 - v58;
              }
              else
              {
                v63 = df_0->halfExtents.z;
                if ( v58 >= v63 )
                  v64 = v58 - v63;
                else
                  LODWORD(v64) = COERCE_UNSIGNED_INT(fminf(v63 - v58, v58 - v62)) ^ 0x80000000;
              }
              if ( (float)((float)(df_0->halfExtents.x - COERCE_FLOAT(LODWORD(v56) & si128.m128_i32[0])) + 0.5) <= 0.0
                || (float)(0.5 - v61) <= 0.0
                || (float)(0.5 - v64) <= 0.0 )
              {
                if ( v55 )
                {
                  v79 = v57;
                  rcAddSpan(v50, hf, v71, v53, v54, v28, 0x3Fu, flagMergeThr);
                  v57 = v79;
                  v52 = v73;
                  v49 = v74;
                  v11 = v90;
                  si128.m128_i32[0] = 0x7FFFFFFF;
                }
                v55 = 0;
              }
              else
              {
                if ( !v55 )
                  v54 = v28;
                v55 = 1;
              }
              v56 = v56 + v49;
              v57 = v57 + v52;
              v58 = v58 + v11;
              v65 = v28++ < v47;
            }
            while ( v65 );
            v28 = v76;
            if ( v55 )
            {
              rcAddSpan(v50, hf, v71, v53, v54, v47 + 1, 0x3Fu, flagMergeThr);
              v52 = v73;
              v49 = v74;
              v11 = v90;
              si128.m128_i32[0] = 0x7FFFFFFF;
            }
          }
          v70 = v70 + v78;
          v66 = v85;
          v66.m128_f32[0] = v85.m128_f32[0] + v77;
          v85 = v66;
          v69 = v69 + v89.m128_f32[0];
          v65 = v53++ < v72;
        }
        while ( v65 );
      }
      v81 = _mm_add_ps(v81, v88);
      v67 = v84;
      *(float *)&v67 = *(float *)&v84 + v87.m128_f32[0];
      v84 = v67;
      v65 = v71++ < v75;
    }
    while ( v65 );
  }
}


// Address: 0x1ecadc0 | Name: _ZN3RBX18HeightfieldBuilder28addSpansWithDistanceFunctionINS_27CornerWedgeDistanceFunctionEEEvRKNS_7ExtentsERKN3G3D7Vector3ERKNS6_15CoordinateFrameERT_
void __fastcall RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::CornerWedgeDistanceFunction>(
        RBX::HeightfieldBuilder *this,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *partSize,
        const RBX::CoordinateFrame *cframe,
        RBX::CornerWedgeDistanceFunction *df_0)
{
  __m128 si128; // xmm2
  __m128 x_low; // xmm3
  float y; // xmm5_4
  __m128 v8; // xmm3
  __m128 v9; // xmm4
  float v10; // xmm0_4
  __m128 v11; // xmm4
  __m128 v12; // xmm12
  __m128 v13; // xmm1
  float v14; // xmm6_4
  __m128 v15; // xmm7
  float v16; // xmm6_4
  __m128 v17; // xmm7
  float x; // xmm8_4
  __m128 v19; // xmm0
  __m128 v20; // xmm14
  __m128 v21; // xmm1
  __int64 v22; // r10
  float v23; // xmm9_4
  __m128 v24; // xmm0
  float v25; // xmm10_4
  __m128 v26; // xmm5
  int v27; // r12d
  float z; // xmm13_4
  __m128 v29; // xmm2
  __m128 z_low; // xmm5
  __m128 v31; // xmm0
  int v32; // r9d
  __m128 v33; // xmm2
  int v34; // edx
  __m128 v35; // xmm3
  __m128 v36; // xmm2
  int v37; // esi
  int v38; // eax
  rcHeightfield *v39; // rax
  int width; // ebp
  int v41; // ebp
  int v42; // r13d
  __m128 v44; // xmm0
  int v45; // r14d
  __m128 v46; // xmm0
  __m128 v47; // xmm2
  int v48; // ebp
  float v49; // xmm2_4
  float v50; // xmm3_4
  __m128 v51; // xmm0
  unsigned __int16 v52; // r15
  char v53; // r13
  bool v54; // cc
  bool v55; // zf
  __m128 v56; // xmm0
  float v57; // [rsp+Ch] [rbp-10Ch]
  float v58; // [rsp+10h] [rbp-108h]
  int v59; // [rsp+14h] [rbp-104h]
  RBX::Vector3 point; // [rsp+18h] [rbp-100h] BYREF
  int v61[2]; // [rsp+28h] [rbp-F0h]
  int v62; // [rsp+30h] [rbp-E8h]
  unsigned __int16 smax[2]; // [rsp+34h] [rbp-E4h]
  int v64; // [rsp+38h] [rbp-E0h]
  int v65; // [rsp+3Ch] [rbp-DCh]
  float v66; // [rsp+40h] [rbp-D8h]
  float v67; // [rsp+44h] [rbp-D4h]
  float v68; // [rsp+48h] [rbp-D0h]
  float v69; // [rsp+4Ch] [rbp-CCh]
  __m128 v70; // [rsp+50h] [rbp-C8h]
  rcContext *ctx; // [rsp+68h] [rbp-B0h]
  int flagMergeThr[2]; // [rsp+70h] [rbp-A8h]
  rcHeightfield *hf; // [rsp+78h] [rbp-A0h]
  __m128 v74; // [rsp+80h] [rbp-98h]
  __m128 v75; // [rsp+90h] [rbp-88h]
  __m128i v76; // [rsp+A0h] [rbp-78h]
  __m128 v77; // [rsp+B0h] [rbp-68h]
  __m128 v78; // [rsp+C0h] [rbp-58h]
  __m128 v79; // [rsp+D0h] [rbp-48h]
  RBX::Vector3 v80; // 0:kr00_12.12

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  x_low = (__m128)LODWORD(partSize->x);
  y = partSize->y;
  v75 = (__m128)LODWORD(cframe->rotation.elt[0][2]);
  v76 = _mm_loadl_epi64((const __m128i *)cframe);
  v8 = _mm_unpacklo_ps(x_low, (__m128)LODWORD(partSize->z));
  v9 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v75, (__m128)v76, 0), (__m128)v76, 226), si128), v8);
  v10 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32(v76, 229), (__m128i)si128).m128i_i32 * y) + v9.m128_f32[0];
  v11 = _mm_shuffle_ps(v9, v9, 229);
  v12 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[1]);
  v79 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v79, v12, 0), v12, 226), si128), v8);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v12, 229), (__m128i)si128).m128i_i32 * y)
      + v13.m128_f32[0];
  v21 = _mm_shuffle_ps(v13, v13, 229);
  v21.m128_f32[0] = v21.m128_f32[0] + v14;
  v77 = (__m128)LODWORD(cframe->rotation.elt[2][2]);
  v70 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[2]);
  v15 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v77, v70, 0), v70, 226), si128), v8);
  v16 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v70, 229), (__m128i)si128).m128i_i32 * y)
      + v15.m128_f32[0];
  v17 = _mm_shuffle_ps(v15, v15, 229);
  v11.m128_f32[0] = (float)(v11.m128_f32[0] + v10) * 0.5;
  x = cframe->translation.x;
  v19 = (__m128)LODWORD(x);
  v20 = (__m128)LODWORD(chunkExtents->low.x);
  v19.m128_f32[0] = (float)(x - v11.m128_f32[0]) - v20.m128_f32[0];
  v35 = _mm_cmplt_ss(v19, (__m128)0LL);
  v21.m128_f32[0] = v21.m128_f32[0] * 0.5;
  v22 = (unsigned int)(int)COERCE_FLOAT(
                             _mm_andnot_ps(v35, v19).m128_u32[0]
                           | COERCE_UNSIGNED_INT(v19.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v23 = cframe->translation.y;
  v24 = (__m128)LODWORD(v23);
  v25 = chunkExtents->low.y;
  v24.m128_f32[0] = (float)(v23 - v21.m128_f32[0]) - v25;
  v26 = _mm_cmplt_ss(v24, (__m128)0LL);
  v27 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v26, v24).m128_u32[0]
             | COERCE_UNSIGNED_INT(v24.m128_f32[0] + -0.99900001) & v26.m128_i32[0]);
  v17.m128_f32[0] = (float)(v17.m128_f32[0] + v16) * 0.5;
  z = cframe->translation.z;
  v29 = (__m128)LODWORD(z);
  z_low = (__m128)LODWORD(chunkExtents->low.z);
  v29.m128_f32[0] = (float)(z - v17.m128_f32[0]) - z_low.m128_f32[0];
  v31 = _mm_cmplt_ss(v29, (__m128)0LL);
  v32 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v31, v29).m128_u32[0]
             | COERCE_UNSIGNED_INT(v29.m128_f32[0] + -0.99900001) & v31.m128_i32[0]);
  v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] + x) - v20.m128_f32[0]) + -0.001;
  v33 = _mm_cmplt_ss(v11, (__m128)0LL);
  v34 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v33, v11).m128_u32[0]
             | COERCE_UNSIGNED_INT(v11.m128_f32[0] + -0.99900001) & v33.m128_i32[0]);
  v17.m128_f32[0] = (float)((float)(v17.m128_f32[0] + z) - z_low.m128_f32[0]) + -0.001;
  v35.m128_i32[0] = 0;
  v36 = _mm_cmplt_ss(v17, (__m128)0LL);
  v37 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v36, v17).m128_u32[0]
             | COERCE_UNSIGNED_INT(v17.m128_f32[0] + -0.99900001) & v36.m128_i32[0]);
  v38 = 0;
  if ( (int)v22 < 0 )
    v22 = 0;
  if ( v27 < 0 )
    v27 = 0;
  if ( v32 >= 0 )
    v38 = v32;
  v59 = v38;
  v39 = (rcHeightfield *)*((_QWORD *)this + 11);
  width = v39->width;
  hf = v39;
  v41 = width - 1;
  if ( v41 > v34 )
    v41 = v34;
  v42 = v39->height - 1;
  if ( v42 > v37 )
    v42 = v37;
  *(_QWORD *)v61 = v22;
  v62 = v41;
  if ( (int)v22 <= v41 )
  {
    v21.m128_f32[0] = (float)((float)(v21.m128_f32[0] + v23) - v25) + -0.001;
    v44 = _mm_cmplt_ss(v21, v35);
    v45 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v44, v21).m128_u32[0]
               | COERCE_UNSIGNED_INT(v21.m128_f32[0] + -0.99900001) & v44.m128_i32[0]);
    v46 = 0;
    v20.m128_f32[0] = (float)(v20.m128_f32[0] + (float)((float)v61[0] + 0.5)) - x;
    v46.m128_f32[0] = (float)((float)((float)v27 + 0.5) + v25) - v23;
    z_low.m128_f32[0] = (float)(z_low.m128_f32[0] + (float)((float)v59 + 0.5)) - z;
    *(_QWORD *)flagMergeThr = (unsigned int)(int)(float)dword_2869118;
    v47 = v79;
    v69 = cframe->rotation.elt[1][0];
    ctx = (rcContext *)*((_QWORD *)this + 9);
    v70 = _mm_add_ps(
            _mm_mul_ps(v70, _mm_shuffle_ps(z_low, z_low, 224)),
            _mm_add_ps(
              _mm_mul_ps(v12, _mm_shuffle_ps(v46, v46, 224)),
              _mm_mul_ps(_mm_shuffle_ps(v20, v20, 224), (__m128)v76)));
    v68 = cframe->rotation.elt[1][1];
    v67 = cframe->rotation.elt[2][0];
    v47.m128_f32[0] = (float)((float)(v79.m128_f32[0] * v46.m128_f32[0]) + (float)(v75.m128_f32[0] * v20.m128_f32[0]))
                    + (float)(v77.m128_f32[0] * z_low.m128_f32[0]);
    v74 = v47;
    v66 = cframe->rotation.elt[2][1];
    *(_DWORD *)smax = (unsigned __int16)(v45 + 1);
    v65 = v27;
    v64 = v42;
    do
    {
      if ( v59 <= v42 )
      {
        v48 = v59;
        v49 = v70.m128_f32[0];
        v50 = v74.m128_f32[0];
        v51 = _mm_shuffle_ps(v70, v70, 229);
        do
        {
          point.x = v49;
          LODWORD(point.y) = v51.m128_i32[0];
          point.z = v50;
          if ( v27 <= v45 )
          {
            v78 = v51;
            v52 = -1;
            v53 = 0;
            v58 = v49;
            v57 = v50;
            do
            {
              v80 = RBX::CornerWedgeDistanceFunction::operator()(df_0, &point);
              v51.m128_i32[0] = LODWORD(v80.x);
              v51.m128_i32[1] = LODWORD(v80.y);
              if ( (float)(0.5 - v80.x) <= 0.0
                || (float)(0.5 - _mm_shuffle_ps(v51, v51, 229).m128_f32[0]) <= 0.0
                || (float)(0.5 - v80.z) <= 0.0 )
              {
                if ( v53 )
                  rcAddSpan(ctx, hf, v61[0], v48, v52, v27, 0x3Fu, flagMergeThr[0]);
                v53 = 0;
              }
              else
              {
                if ( !v53 )
                  v52 = v27;
                v53 = 1;
              }
              v49 = v58;
              v50 = v57;
              point.x = point.x + v69;
              point.y = point.y + v68;
              v51 = (__m128)LODWORD(point.z);
              point.z = point.z + v79.m128_f32[0];
              v54 = v27++ < v45;
            }
            while ( v54 );
            v55 = v53 == 0;
            v27 = v65;
            v42 = v64;
            v51 = v78;
            if ( !v55 )
            {
              rcAddSpan(ctx, hf, v61[0], v48, v52, smax[0], 0x3Fu, flagMergeThr[0]);
              v50 = v57;
              v49 = v58;
              v51 = v78;
            }
          }
          v49 = v49 + v67;
          v51.m128_f32[0] = v51.m128_f32[0] + v66;
          v50 = v50 + v77.m128_f32[0];
          v54 = v48++ < v42;
        }
        while ( v54 );
      }
      v70 = _mm_add_ps(v70, (__m128)v76);
      v56 = v74;
      v56.m128_f32[0] = v74.m128_f32[0] + v75.m128_f32[0];
      v74 = v56;
      v54 = v61[0] < v62;
      *(_QWORD *)v61 = (unsigned int)(v61[0] + 1);
    }
    while ( v54 );
  }
}


// Address: 0x1ecb380 | Name: _ZN3RBX18HeightfieldBuilder28addSpansWithDistanceFunctionINS_21TorsoDistanceFunctionEEEvRKNS_7ExtentsERKN3G3D7Vector3ERKNS6_15CoordinateFrameERT_
void __fastcall RBX::HeightfieldBuilder::addSpansWithDistanceFunction<RBX::TorsoDistanceFunction>(
        RBX::HeightfieldBuilder *this,
        const RBX::Extents *chunkExtents,
        const RBX::Vector3 *partSize,
        const RBX::CoordinateFrame *cframe,
        RBX::TorsoDistanceFunction *df_0)
{
  __m128 si128; // xmm5
  float y; // xmm2_4
  __m128 v7; // xmm8
  __m128 v8; // xmm1
  __m128 v9; // xmm15
  float v10; // xmm0_4
  __m128 v11; // xmm15
  __m128 v12; // xmm11
  __m128 v13; // xmm14
  float v14; // xmm4_4
  __m128 v15; // xmm0
  float v16; // xmm4_4
  __m128 v17; // xmm2
  float v18; // xmm4_4
  __m128 v19; // xmm2
  __m128 x_low; // xmm9
  __m128 v21; // xmm12
  __m128 v22; // xmm1
  __m128 v23; // xmm14
  int v24; // ebp
  __m128 y_low; // xmm3
  __m128 v26; // xmm0
  int v27; // r14d
  float z; // xmm7_4
  __m128 v29; // xmm1
  __m128 z_low; // xmm9
  __m128 v31; // xmm3
  int v32; // eax
  __m128 v33; // xmm0
  int v34; // ecx
  __m128 v35; // xmm1
  int v36; // edx
  int v37; // esi
  rcHeightfield *v38; // rax
  int width; // esi
  int height; // eax
  int v41; // esi
  int v42; // eax
  __m128 v43; // xmm15
  __m128 v45; // rt1
  __m128 v46; // xmm3
  int v47; // r13d
  __m128 v48; // xmm0
  __m128 v49; // xmm3
  rcContext *v50; // r12
  __m128 v51; // xmm6
  int v52; // ebp
  unsigned __int16 v53; // r15
  char v54; // al
  float v55; // xmm9_4
  __m128 v56; // xmm7
  __m128 v57; // xmm2
  __m128 v58; // xmm3
  __m128 v59; // xmm0
  bool v60; // cc
  __m128 v61; // xmm0
  int v62; // [rsp+0h] [rbp-128h]
  float v63; // [rsp+4h] [rbp-124h]
  int v64; // [rsp+8h] [rbp-120h]
  int v65; // [rsp+10h] [rbp-118h]
  int v66; // [rsp+1Ch] [rbp-10Ch]
  int flagMergeThr; // [rsp+20h] [rbp-108h]
  rcHeightfield *hf; // [rsp+28h] [rbp-100h]
  float v69; // [rsp+30h] [rbp-F8h]
  __int32 v70; // [rsp+30h] [rbp-F8h]
  __m128 v71; // [rsp+40h] [rbp-E8h]
  __m128 v72; // [rsp+50h] [rbp-D8h]
  __m128 v73; // [rsp+60h] [rbp-C8h]
  float v74; // [rsp+70h] [rbp-B8h]
  float x; // [rsp+80h] [rbp-A8h]
  __m128 v76; // [rsp+90h] [rbp-98h]
  __m128 v77; // [rsp+A0h] [rbp-88h]
  __m128 v78; // [rsp+B0h] [rbp-78h]
  __m128 v79; // [rsp+C0h] [rbp-68h]
  __m128 v80; // [rsp+D0h] [rbp-58h]
  __m128 v81; // [rsp+E0h] [rbp-48h]

  si128 = (__m128)_mm_load_si128((const __m128i *)&xmmword_3E5B40);
  y = partSize->y;
  v7 = (__m128)LODWORD(cframe->rotation.elt[1][2]);
  v76 = (__m128)LODWORD(cframe->rotation.elt[0][2]);
  v77 = (__m128)_mm_loadl_epi64((const __m128i *)cframe);
  v8 = _mm_unpacklo_ps((__m128)LODWORD(partSize->x), (__m128)LODWORD(partSize->z));
  v9 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v76, v77, 0), v77, 226), si128), v8);
  v10 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v77, 229), (__m128i)si128).m128i_i32 * y)
      + v9.m128_f32[0];
  v11 = _mm_shuffle_ps(v9, v9, 229);
  v11.m128_f32[0] = v11.m128_f32[0] + v10;
  v12 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[1]);
  v13 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v7, v12, 0), v12, 226), si128), v8);
  v14 = (float)(*(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v12, 229), (__m128i)si128).m128i_i32 * y)
      + v13.m128_f32[0];
  v23 = _mm_shuffle_ps(v13, v13, 229);
  v23.m128_f32[0] = v23.m128_f32[0] + v14;
  v15 = (__m128)_mm_loadl_epi64((const __m128i *)cframe->rotation.elt[2]);
  v16 = *(float *)_mm_and_si128(_mm_shuffle_epi32((__m128i)v15, 229), (__m128i)si128).m128i_i32 * y;
  v78 = (__m128)LODWORD(cframe->rotation.elt[2][2]);
  v79 = v15;
  v17 = _mm_mul_ps(_mm_and_ps(_mm_shuffle_ps(_mm_shuffle_ps(v78, v15, 0), v15, 226), si128), v8);
  v18 = v16 + v17.m128_f32[0];
  v19 = _mm_shuffle_ps(v17, v17, 229);
  v11.m128_f32[0] = v11.m128_f32[0] * 0.5;
  x_low = (__m128)LODWORD(cframe->translation.x);
  v21 = (__m128)LODWORD(chunkExtents->low.x);
  x_low.m128_f32[0] = (float)(x_low.m128_f32[0] - v11.m128_f32[0]) - v21.m128_f32[0];
  v22 = _mm_cmplt_ss(x_low, (__m128)0LL);
  v23.m128_f32[0] = v23.m128_f32[0] * 0.5;
  v24 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v22, x_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(x_low.m128_f32[0] + -0.99900001) & v22.m128_i32[0]);
  y_low = (__m128)LODWORD(cframe->translation.y);
  v74 = y_low.m128_f32[0];
  v69 = chunkExtents->low.y;
  y_low.m128_f32[0] = (float)(y_low.m128_f32[0] - v23.m128_f32[0]) - v69;
  v26 = _mm_cmplt_ss(y_low, (__m128)0LL);
  v27 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v26, y_low).m128_u32[0]
             | COERCE_UNSIGNED_INT(y_low.m128_f32[0] + -0.99900001) & v26.m128_i32[0]);
  v19.m128_f32[0] = (float)(v19.m128_f32[0] + v18) * 0.5;
  z = cframe->translation.z;
  v29 = (__m128)LODWORD(z);
  z_low = (__m128)LODWORD(chunkExtents->low.z);
  v29.m128_f32[0] = (float)(z - v19.m128_f32[0]) - z_low.m128_f32[0];
  v31 = _mm_cmplt_ss(v29, (__m128)0LL);
  v32 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v31, v29).m128_u32[0]
             | COERCE_UNSIGNED_INT(v29.m128_f32[0] + -0.99900001) & v31.m128_i32[0]);
  x = cframe->translation.x;
  v11.m128_f32[0] = (float)((float)(v11.m128_f32[0] + x) - v21.m128_f32[0]) + -0.001;
  v33 = _mm_cmplt_ss(v11, (__m128)0LL);
  v34 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v33, v11).m128_u32[0]
             | COERCE_UNSIGNED_INT(v11.m128_f32[0] + -0.99900001) & v33.m128_i32[0]);
  v19.m128_f32[0] = (float)((float)(v19.m128_f32[0] + z) - z_low.m128_f32[0]) + -0.001;
  v35 = _mm_cmplt_ss(v19, (__m128)0LL);
  v36 = (int)COERCE_FLOAT(
               _mm_andnot_ps(v35, v19).m128_u32[0]
             | COERCE_UNSIGNED_INT(v19.m128_f32[0] + -0.99900001) & v35.m128_i32[0]);
  v37 = 0;
  if ( v24 < 0 )
    v24 = 0;
  if ( v27 < 0 )
    v27 = 0;
  if ( v32 >= 0 )
    v37 = v32;
  v62 = v37;
  v38 = (rcHeightfield *)*((_QWORD *)this + 11);
  width = v38->width;
  hf = v38;
  height = v38->height;
  v41 = width - 1;
  if ( v41 > v34 )
    v41 = v34;
  v42 = height - 1;
  if ( v42 > v36 )
    v42 = v36;
  v65 = v42;
  v64 = v24;
  if ( v24 <= v41 )
  {
    v43 = z_low;
    v23.m128_f32[0] = (float)((float)(v23.m128_f32[0] + v74) - v69) + -0.001;
    v45.m128_i32[0] = 0;
    v46 = _mm_cmplt_ss(v23, v45);
    v47 = (int)COERCE_FLOAT(
                 _mm_andnot_ps(v46, v23).m128_u32[0]
               | COERCE_UNSIGNED_INT(v23.m128_f32[0] + -0.99900001) & v46.m128_i32[0]);
    v48 = 0;
    v21.m128_f32[0] = (float)(v21.m128_f32[0] + (float)((float)v24 + 0.5)) - x;
    v48.m128_f32[0] = (float)((float)((float)v27 + 0.5) + v69) - v74;
    v43.m128_f32[0] = (float)(z_low.m128_f32[0] + (float)((float)v62 + 0.5)) - z;
    flagMergeThr = (int)(float)dword_2869118;
    v49 = v7;
    v72 = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v43, v43, 224), v79),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v48, v48, 224), v12), _mm_mul_ps(_mm_shuffle_ps(v21, v21, 224), v77)));
    v50 = (rcContext *)*((_QWORD *)this + 9);
    v49.m128_f32[0] = (float)((float)(v7.m128_f32[0] * v48.m128_f32[0]) + (float)(v76.m128_f32[0] * v21.m128_f32[0]))
                    + (float)(v78.m128_f32[0] * v43.m128_f32[0]);
    v71 = v49;
    v51 = *(__m128 *)&stru_3EB1B0.x;
    v70 = v7.m128_i32[0];
    v80 = v12;
    v66 = v27;
    do
    {
      if ( v62 <= v65 )
      {
        v52 = v62;
        v63 = v71.m128_f32[0];
        v73 = v72;
        do
        {
          if ( v27 <= v47 )
          {
            v53 = -1;
            v54 = 0;
            v55 = v63;
            v56 = v73;
            do
            {
              v57 = (__m128)LODWORD(df_0->halfExtents.y);
              v58 = 0;
              v58.m128_f32[0] = (float)((float)(fmaxf(0.0, df_0->halfExtents.x - df_0->shoulderInset)
                                              - df_0->halfExtents.x)
                                      * (float)((float)((float)(_mm_shuffle_ps(v56, v56, 229).m128_f32[0]
                                                              / v57.m128_f32[0])
                                                      * 0.5)
                                              + 0.5))
                              + df_0->halfExtents.x;
              v59 = _mm_cmplt_ps(
                      (__m128)0LL,
                      _mm_add_ps(_mm_sub_ps(_mm_unpacklo_ps(v58, v57), _mm_and_ps(v56, si128)), v51));
              v81 = _mm_shuffle_ps(v59, v59, 212);
              if ( (v81.m128_i8[8] & 1) != 0
                && (v81.m128_i8[0] & 1) != 0
                && (float)((float)(df_0->halfExtents.z - COERCE_FLOAT(LODWORD(v55) & si128.m128_i32[0])) + 0.5) > 0.0 )
              {
                if ( !v54 )
                  v53 = v27;
                v54 = 1;
              }
              else
              {
                if ( v54 )
                {
                  rcAddSpan(v50, hf, v64, v52, v53, v27, 0x3Fu, flagMergeThr);
                  v51 = *(__m128 *)&stru_3EB1B0.x;
                  v12 = v80;
                  v7.m128_i32[0] = v70;
                  si128 = (__m128)xmmword_3E5B40;
                }
                v54 = 0;
              }
              v56 = _mm_add_ps(v56, v12);
              v55 = v55 + v7.m128_f32[0];
              v60 = v27++ < v47;
            }
            while ( v60 );
            v27 = v66;
            if ( v54 )
            {
              rcAddSpan(v50, hf, v64, v52, v53, v47 + 1, 0x3Fu, flagMergeThr);
              v51 = *(__m128 *)&stru_3EB1B0.x;
              v12 = v80;
              v7.m128_i32[0] = v70;
              si128 = (__m128)xmmword_3E5B40;
            }
          }
          v73 = _mm_add_ps(v73, v79);
          v63 = v63 + v78.m128_f32[0];
          v60 = v52++ < v65;
        }
        while ( v60 );
      }
      v72 = _mm_add_ps(v72, v77);
      v61 = v71;
      v61.m128_f32[0] = v71.m128_f32[0] + v76.m128_f32[0];
      v71 = v61;
      v60 = v64++ < v41;
    }
    while ( v60 );
  }
}


// Address: 0x1ecc490 | Name: _ZNK3RBX27CornerWedgeDistanceFunctionclERKN3G3D7Vector3E
RBX::Vector3 __fastcall RBX::CornerWedgeDistanceFunction::operator()(
        const RBX::CornerWedgeDistanceFunction *this,
        const RBX::Vector3 *point)
{
  __m128 x_low; // xmm1
  float y; // xmm2_4
  __m128 slopeXY_low; // xmm0
  __m128 v5; // xmm3
  __m128 y_low; // xmm5
  float z; // xmm4_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  x_low = (__m128)LODWORD(point->x);
  y = point->y;
  slopeXY_low = (__m128)LODWORD(this->slopeXY);
  slopeXY_low.m128_f32[0] = slopeXY_low.m128_f32[0] * y;
  if ( slopeXY_low.m128_f32[0] >= x_low.m128_f32[0] )
  {
    slopeXY_low.m128_f32[0] = slopeXY_low.m128_f32[0] - x_low.m128_f32[0];
  }
  else
  {
    v5 = (__m128)LODWORD(this->halfExtents.x);
    if ( x_low.m128_f32[0] >= v5.m128_f32[0] )
    {
      slopeXY_low = (__m128)LODWORD(point->x);
      slopeXY_low.m128_f32[0] = x_low.m128_f32[0] - v5.m128_f32[0];
    }
    else
    {
      v5.m128_f32[0] = fminf(v5.m128_f32[0] - x_low.m128_f32[0], x_low.m128_f32[0] - slopeXY_low.m128_f32[0]);
      slopeXY_low = _mm_xor_ps(v5, *(__m128 *)&stru_3E4970.x);
    }
  }
  y_low = _mm_xor_ps((__m128)LODWORD(this->halfExtents.y), *(__m128 *)&stru_3E4970.x);
  z = point->z;
  if ( y_low.m128_f32[0] >= y )
  {
    y_low.m128_f32[0] = y_low.m128_f32[0] - y;
  }
  else
  {
    x_low.m128_f32[0] = fminf(x_low.m128_f32[0] * this->slopeYX, -(float)(this->slopeYZ * z));
    if ( y >= x_low.m128_f32[0] )
    {
      y_low = (__m128)LODWORD(point->y);
      y_low.m128_f32[0] = y - x_low.m128_f32[0];
    }
    else
    {
      x_low.m128_f32[0] = fminf(x_low.m128_f32[0] - y, this->halfExtents.y + y);
      y_low = _mm_xor_ps(x_low, *(__m128 *)&stru_3E4970.x);
    }
  }
  v8 = -this->halfExtents.z;
  if ( v8 >= z )
  {
    result.z = v8 - z;
    *(_QWORD *)&result.x = _mm_unpacklo_ps(slopeXY_low, y_low).m128_u64[0];
  }
  else
  {
    v9 = y * this->slopeZY;
    if ( z >= (float)-v9 )
      result.z = z + v9;
    else
      result.z = -fminf((float)-v9 - z, this->halfExtents.z + z);
    *(_QWORD *)&result.x = _mm_unpacklo_ps(slopeXY_low, y_low).m128_u64[0];
  }
  return result;
}


// Address: 0x1ecc700 | Name: _GLOBAL__sub_I_HeightfieldBuilder.cpp
void __cdecl GLOBAL__sub_I_HeightfieldBuilder_cpp()
{
  qword_2AB6DE0 = (__int64)boost::system::generic_category();
  qword_2AB6DE8 = (__int64)boost::system::generic_category();
  qword_2AB6DF0 = (__int64)boost::system::system_category();
}


