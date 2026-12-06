// Address: 0x1b82ea0 | Name: _ZNK3RBX13TerrainRegion14getSizeInCellsEv
RBX::Vector3 __fastcall RBX::TerrainRegion::getSizeInCells(const RBX::TerrainRegion *this)
{
  int v1; // r14d
  int v2; // ebp
  int v3; // ebx
  RBX::Vector3 result; // 0:xmm0_8.8,8:xmm1_4.4

  v1 = this->extentsMax.x - this->extentsMin.x;
  v2 = this->extentsMax.y - this->extentsMin.y;
  v3 = this->extentsMax.z - this->extentsMin.z;
  if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
  {
    qword_29FEDF0 = 0x100000001LL;
    dword_29FEDF8 = 1;
    __cxa_guard_release(&byte_29FEE00);
  }
  result.z = (float)(dword_29FEDF8 + v3);
  *(_QWORD *)&result.x = _mm_cvtepi32_ps(
                           _mm_unpacklo_epi32(
                             _mm_cvtsi32_si128((int)qword_29FEDF0 + v1),
                             _mm_cvtsi32_si128(HIDWORD(qword_29FEDF0) + v2))).m128_u64[0];
  return result;
}


// Address: 0x1b83020 | Name: _ZNK3RBX13TerrainRegion21getPackagedSmoothGridEv
RBX::TerrainRegion *__fastcall RBX::TerrainRegion::getPackagedSmoothGrid(RBX::TerrainRegion *this, __int64 a2)
{
  __int128 v3; // [rsp+0h] [rbp-48h] BYREF
  void *ptr; // [rsp+10h] [rbp-38h]
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  boost::detail::sp_counted_base *v6; // [rsp+30h] [rbp-18h]

  v3 = 0;
  ptr = 0;
  RBX::Voxel2::Grid::serialize(*(const RBX::Voxel2::Grid **)(a2 + 128), (std::string *)&v3);
  std::string::basic_string(&v5, &v3);
  this->weak_this_.pn.pi_ = v6;
  *(_OWORD *)&this->_vptr$EventSource = v5;
  v5 = 0;
  v6 = 0;
  if ( (v3 & 1) != 0 )
    operator delete(ptr);
  return this;
}


// Address: 0x1b830e0 | Name: _ZN3RBX13TerrainRegion15convertToSmoothEv
void __fastcall __noreturn RBX::TerrainRegion::convertToSmooth(RBX::TerrainRegion *this)
{
  std::runtime_error *exception; // rbx

  exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
  std::runtime_error::runtime_error(exception, "TerrainRegion is already smooth!");
  __cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::runtime_error,
    (void (*)(void *))&std::runtime_error::~runtime_error);
}


// Address: 0x1b83130 | Name: _ZN3RBX13TerrainRegionC2Ev
void __fastcall RBX::TerrainRegion::TerrainRegion(RBX::TerrainRegion *this)
{
  RBX::Voxel2::Grid *v1; // r15
  RBX::Voxel2::Grid *px; // r14

  RBX::Instance::Instance(this, "TerrainRegion");
  this->_vptr$EventSource = (int (**)(void))&off_2957748;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2956F80;
  *(_OWORD *)&this->smoothGrid.px = 0;
  *(_DWORD *)&this->extentsMax.y = 0;
  v1 = (RBX::Voxel2::Grid *)operator new(0x50u);
  RBX::Voxel2::Grid::Grid(v1);
  px = this->smoothGrid.px;
  this->smoothGrid.px = v1;
  if ( px )
  {
    RBX::Voxel2::Grid::~Grid(px);
    operator delete(px);
  }
}


// Address: 0x1b83210 | Name: _ZN3RBX13TerrainRegionC2EPKNS_6Voxel24GridERKNS_12Region3int16E
void __fastcall RBX::TerrainRegion::TerrainRegion(
        RBX::TerrainRegion *this,
        const RBX::Voxel2::Grid *otherGrid,
        const RBX::Region3int16 *regionExtents)
{
  RBX::Voxel2::Grid *v4; // r12
  RBX::Voxel2::Grid *px; // rbx
  RBX::Vector3int32 v6; // [rsp+0h] [rbp-38h] BYREF

  RBX::Instance::Instance(this, "TerrainRegion");
  this->_vptr$EventSource = (int (**)(void))&off_2957748;
  this->descriptor = Class_getDescriptorPtr(this);
  this->_vptr$EventSource = (int (**)(void))off_2956F80;
  this->smoothGrid.px = 0;
  this->extentsMin = regionExtents->minPos;
  this->extentsMax = regionExtents->maxPos;
  v4 = (RBX::Voxel2::Grid *)operator new(0x50u);
  RBX::Voxel2::Grid::Grid(v4);
  px = this->smoothGrid.px;
  this->smoothGrid.px = v4;
  if ( px )
  {
    RBX::Voxel2::Grid::~Grid(px);
    operator delete(px);
    v4 = this->smoothGrid.px;
  }
  *(_QWORD *)&v6.x = 0;
  v6.z = 0;
  RBX::copyVoxels(v4, otherGrid, regionExtents, &v6, 0);
}


// Address: 0x1b83340 | Name: _ZN3RBXL10copyVoxelsERNS_6Voxel24GridERKS1_RKNS_12Region3int16ERKNS_12Vector3int32Eb
void __fastcall RBX::copyVoxels(
        RBX::Voxel2::Grid *target,
        const RBX::Voxel2::Grid *source,
        const RBX::Region3int16 *sourceExtents,
        const RBX::Vector3int32 *offset,
        bool copyEmptyCells)
{
  _BOOL4 v5; // r14d
  int x; // eax
  int y; // ecx
  int z; // esi
  int v12; // edi
  __int64 v13; // rbp
  int v14; // edx
  RBX::Voxel2::Region *v15; // rbx
  RBX::Voxel2::Box *v16; // r15
  RBX::Voxel2::Region *v17; // r13
  int v18; // edx
  RBX::Voxel2::Box *v19; // r13
  boost::detail::sp_counted_base *pi; // r15
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Voxel2::Region>,RBX::Voxel2::Region,RBX::RegionHasher,std::equal_to<RBX::Voxel2::Region> > >::bucket_pointer buckets; // rbx
  size_t bucket_count; // rbp
  boost::unordered::detail::ptr_bucket::link_pointer next; // rdi
  std::__wrap_iter<RBX::Voxel2::Region *>::iterator_type i; // rbx
  std::__wrap_iter<RBX::Voxel2::Region *>::iterator_type v25; // r14
  int sizeX; // r12d
  int sizeZ; // r9d
  __int64 v28; // r15
  int v29; // r13d
  int v30; // r14d
  size_t size; // rax
  int v32; // ebx
  int v33; // edi
  __int64 v34; // rsi
  __int64 v35; // r8
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rdx
  __int64 v37; // rdi
  __int64 v38; // rbx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v39; // rbp
  size_t v40; // rax
  boost::detail::sp_counted_base *v41; // rbp
  volatile signed __int32 *v42; // rbp
  RBX::Voxel2::Grid *v43; // [rsp+0h] [rbp-118h]
  RBX::Voxel2::Grid *v44; // [rsp+0h] [rbp-118h]
  RBX::Voxel2::Region *v45; // [rsp+8h] [rbp-110h]
  __int64 v46; // [rsp+8h] [rbp-110h]
  RBX::Voxel2::Box v47; // [rsp+10h] [rbp-108h] BYREF
  const RBX::Voxel2::Grid *v48; // [rsp+30h] [rbp-E8h]
  _BOOL4 v49; // [rsp+38h] [rbp-E0h]
  int sizeY; // [rsp+3Ch] [rbp-DCh]
  boost::unordered::unordered_set<RBX::Voxel2::Region,RBX::RegionHasher,std::equal_to<RBX::Voxel2::Region>,std::allocator<RBX::Voxel2::Region> > v51; // [rsp+40h] [rbp-D8h] BYREF
  RBX::Voxel2::Region region; // [rsp+70h] [rbp-A8h] BYREF
  std::__wrap_iter<RBX::Voxel2::Region *>_0 f; // [rsp+88h] [rbp-90h] BYREF
  std::__wrap_iter<RBX::Voxel2::Region *>_0 l; // [rsp+90h] [rbp-88h]
  RBX::Voxel2::Region v55; // [rsp+A0h] [rbp-78h] BYREF
  std::__wrap_iter<RBX::Voxel2::Region *>::iterator_type v56; // [rsp+B8h] [rbp-60h]
  const RBX::Vector3int32 *v57; // [rsp+C0h] [rbp-58h]
  RBX::Voxel2::Region *v58; // [rsp+C8h] [rbp-50h]
  RBX::Voxel2::Region k; // [rsp+D0h] [rbp-48h] BYREF

  v5 = copyEmptyCells;
  x = sourceExtents->minPos.x;
  y = sourceExtents->minPos.y;
  z = sourceExtents->minPos.z;
  v12 = sourceExtents->maxPos.x;
  v13 = sourceExtents->maxPos.y;
  v14 = sourceExtents->maxPos.z + 1;
  v55.begin_.x = x;
  v55.begin_.y = y;
  v55.begin_.z = z;
  *(_QWORD *)&v55.end_.x = ((v13 << 32) + 0x100000000LL) | (unsigned int)(v12 + 1);
  v55.end_.z = v14;
  RBX::Voxel2::Grid::getNonEmptyRegionsInside((RBX::Voxel2::Grid *)&f, (const RBX::Voxel2::Region *)source);
  v49 = v5;
  if ( v5 && *((_QWORD *)target + 2) )
  {
    boost::unordered::unordered_set<RBX::Voxel2::Region,RBX::RegionHasher,std::equal_to<RBX::Voxel2::Region>,std::allocator<RBX::Voxel2::Region>>::unordered_set<std::__wrap_iter<RBX::Voxel2::Region*>>(
      &v51,
      f,
      l);
    RBX::Voxel2::Region::offset((RBX::Voxel2::Region *)&v47, &v55, offset);
    RBX::Voxel2::Grid::getNonEmptyRegionsInside((RBX::Voxel2::Grid *)&region, (const RBX::Voxel2::Region *)target);
    v15 = *(RBX::Voxel2::Region **)&region.begin_.x;
    v45 = *(RBX::Voxel2::Region **)&region.begin_.z;
    if ( *(_QWORD *)&region.begin_.x != *(_QWORD *)&region.begin_.z )
    {
      v43 = target;
      v48 = source;
      v16 = &v47;
      v17 = *(RBX::Voxel2::Region **)&region.begin_.z;
      do
      {
        v18 = -offset->z;
        *(_QWORD *)&v47.sizeX = -*(_QWORD *)&offset->x;
        v47.sizeZ = v18;
        RBX::Voxel2::Region::offset(&k, v15, (const RBX::Vector3int32 *)v16);
        if ( !boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::Voxel2::Region>,RBX::Voxel2::Region,RBX::RegionHasher,std::equal_to<RBX::Voxel2::Region>>>::find_node(
                &v51.table_,
                &k).node_ )
        {
          RBX::Voxel2::Box::Box(
            v16,
            v15->end_.x - v15->begin_.x,
            v15->end_.y - v15->begin_.y,
            v15->end_.z - v15->begin_.z);
          v19 = v16;
          RBX::Voxel2::Grid::write(v43, v15, v16, 0);
          pi = v47.data.pn.pi_;
          if ( v47.data.pn.pi_ )
          {
            if ( !_InterlockedSub(&v47.data.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v16 = v19;
          v17 = v45;
        }
        ++v15;
      }
      while ( v17 != v15 );
      v15 = *(RBX::Voxel2::Region **)&region.begin_.x;
      source = v48;
      target = v43;
    }
    if ( v15 )
    {
      *(_QWORD *)&region.begin_.z = v15;
      operator delete(v15);
    }
    buckets = v51.table_.buckets_;
    if ( v51.table_.buckets_ )
    {
      if ( v51.table_.size_ )
      {
        bucket_count = v51.table_.bucket_count_;
        next = v51.table_.buckets_[v51.table_.bucket_count_].next_;
        do
        {
          buckets[bucket_count] = (boost::unordered::detail::ptr_bucket)next->next_;
          operator delete(next);
          --v51.table_.size_;
          next = buckets[bucket_count].next_;
        }
        while ( next );
        buckets = v51.table_.buckets_;
      }
      operator delete(buckets);
      *(_OWORD *)&v51.table_.max_load_ = 0;
    }
  }
  i = f.__i;
  v25 = l.__i;
  if ( f.__i != l.__i )
  {
    v57 = offset;
    v48 = source;
    v44 = target;
    v56 = l.__i;
    while ( 1 )
    {
      RBX::Voxel2::Region::offset(&region, i, offset);
      RBX::Voxel2::Grid::read(
        (RBX::Voxel2::Box *)&v51,
        source,
        i,
        0,
        RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
      if ( *((_QWORD *)target + 2) && !v49 )
      {
        v58 = i;
        RBX::Voxel2::Grid::read(&v47, target, &region, 0, RBX::Voxel2::Grid::BoxReturnType::AirIfInsufficientDetail);
        if ( v47.data.px )
        {
          sizeY = v47.sizeY;
          if ( v47.sizeY > 0 )
          {
            sizeX = v47.sizeX;
            sizeZ = v47.sizeZ;
            v46 = v47.sizeX & 1;
            v28 = (unsigned int)v47.sizeX - v46;
            v29 = 0;
            while ( sizeZ <= 0 )
            {
LABEL_47:
              if ( ++v29 >= sizeY )
                goto LABEL_48;
            }
            v30 = 0;
            while ( 1 )
            {
              size = v51.table_.size_;
              if ( v51.table_.size_ )
              {
                if ( sizeX <= 0 )
                  goto LABEL_46;
              }
              else
              {
                v32 = sizeZ;
                RBX::Voxel2::Box::allocate((RBX::Voxel2::Box *)&v51);
                size = v51.table_.size_;
                sizeZ = v32;
                if ( sizeX <= 0 )
                  goto LABEL_46;
              }
              v33 = v30 * v47.sizeX + v29 * v47.sliceXZ;
              v34 = v30 * *(_DWORD *)&v51.table_.current_ + v29 * HIDWORD(v51.table_.bucket_count_);
              v35 = v33;
              px = v47.data.px;
              if ( sizeX != 1 )
                break;
              v37 = 0;
              if ( v46 )
              {
LABEL_44:
                v40 = size + 2 * v34;
                if ( !*(_BYTE *)(v40 + 2 * v37) )
                  *(boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)(v40 + 2 * v37) = px[v35 + v37];
              }
LABEL_46:
              if ( ++v30 >= sizeZ )
                goto LABEL_47;
            }
            v38 = size + 2 * v34 + 2;
            v39 = &v47.data.px[v33 + 1];
            v37 = 0;
            while ( 2 )
            {
              if ( *(_BYTE *)(size + 2 * v34 + 2 * v37) )
              {
                if ( *(_BYTE *)(v38 + 2 * v37) )
                {
LABEL_42:
                  v37 += 2;
                  if ( v28 == v37 )
                  {
                    if ( v46 )
                      goto LABEL_44;
                    goto LABEL_46;
                  }
                  continue;
                }
              }
              else
              {
                *(boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)(size + 2 * v34 + 2 * v37) = px[v35 + v37];
                if ( *(_BYTE *)(v38 + 2 * v37) )
                  goto LABEL_42;
              }
              break;
            }
            *(boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *)(v38 + 2 * v37) = v39[v37];
            goto LABEL_42;
          }
        }
LABEL_48:
        v41 = v47.data.pn.pi_;
        if ( v47.data.pn.pi_ )
        {
          if ( !_InterlockedSub(&v47.data.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
            if ( !_InterlockedSub(&v41->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
          }
        }
        offset = v57;
        source = v48;
        target = v44;
        i = v58;
        v25 = v56;
      }
      RBX::Voxel2::Grid::write(target, &region, (const RBX::Voxel2::Box *)&v51, 0);
      v42 = *(volatile signed __int32 **)&v51.table_.mlf_;
      if ( *(_QWORD *)&v51.table_.mlf_ )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v51.table_.mlf_ + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL))(v42);
          if ( !_InterlockedSub(v42 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 24LL))(v42);
        }
      }
      if ( ++i == v25 )
      {
        i = f.__i;
        break;
      }
    }
  }
  if ( i )
  {
    l.__i = i;
    operator delete(i);
  }
}


// Address: 0x1b83a00 | Name: _ZN3RBX13TerrainRegionD2Ev
void __fastcall RBX::TerrainRegion::~TerrainRegion(RBX::TerrainRegion *this)
{
  RBX::Voxel2::Grid *px; // rbx

  this->_vptr$EventSource = (int (**)(void))off_2956F80;
  px = this->smoothGrid.px;
  if ( px )
  {
    RBX::Voxel2::Grid::~Grid(this->smoothGrid.px);
    operator delete(px);
  }
  RBX::Instance::~Instance(this);
}


// Address: 0x1b83a40 | Name: _ZN3RBX13TerrainRegionD0Ev
void __fastcall RBX::TerrainRegion::~TerrainRegion(RBX::TerrainRegion *this)
{
  RBX::Voxel2::Grid *px; // r14

  this->_vptr$EventSource = (int (**)(void))off_2956F80;
  px = this->smoothGrid.px;
  if ( px )
  {
    RBX::Voxel2::Grid::~Grid(this->smoothGrid.px);
    operator delete(px);
  }
  RBX::Instance::~Instance(this);
  operator delete(this);
}


// Address: 0x1b83a90 | Name: _ZN3RBX13TerrainRegion6copyToERNS_6Voxel24GridERKN3G3D12Vector3int16Eb
void __fastcall RBX::TerrainRegion::copyTo(
        RBX::TerrainRegion *this,
        RBX::Voxel2::Grid *otherGrid,
        const RBX::Vector3int16 *corner,
        bool copyEmptyCells)
{
  int v4; // r9d
  RBX::Voxel2::Grid *px; // rax
  RBX::Region3int16 sourceExtents; // [rsp+8h] [rbp-20h] BYREF
  RBX::Vector3int32 offset; // [rsp+18h] [rbp-10h] BYREF

  v4 = corner->z - this->extentsMin.z;
  offset.y = corner->y - this->extentsMin.y;
  offset.x = corner->x - this->extentsMin.x;
  offset.z = v4;
  px = this->smoothGrid.px;
  sourceExtents.minPos = this->extentsMin;
  sourceExtents.maxPos = this->extentsMax;
  RBX::copyVoxels(otherGrid, px, &sourceExtents, &offset, copyEmptyCells);
}


// Address: 0x1b83b20 | Name: _ZNK3RBX13TerrainRegion12askSetParentEPKNS_8InstanceE
bool __fastcall RBX::TerrainRegion::askSetParent(const RBX::TerrainRegion *this, const RBX::Instance *parent)
{
  return 1;
}


// Address: 0x1b83b30 | Name: _Z22Class_getDescriptorPtrPN3RBX13TerrainRegionE
RBX::Reflection::ClassDescriptor *__fastcall Class_getDescriptorPtr(RBX::TerrainRegion *a1)
{
  RBX::Reflection::ClassDescriptor *result; // rax
  RBX::Reflection::ClassDescriptor *v2; // rax
  RBX::Reflection::ClassDescriptor::Attributes attributes; // [rsp+0h] [rbp-48h]
  int v4; // [rsp+19h] [rbp-2Fh]
  __int16 v5; // [rsp+1Dh] [rbp-2Bh]
  char v6; // [rsp+1Fh] [rbp-29h]
  unsigned __int64 v7; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  result = qword_2A835D0;
  if ( !qword_2A835D0 )
  {
    if ( !(_BYTE)byte_2A83918 )
    {
      if ( __cxa_guard_acquire(&byte_2A83918) )
      {
        v2 = RBX::Instance::classDescriptor();
        LOBYTE(v7) = 0;
        *(_DWORD *)((char *)&v7 + 1) = v4;
        *(_WORD *)((char *)&v7 + 5) = v5;
        HIBYTE(v7) = v6;
        LODWORD(v8) = 27;
        *(_QWORD *)&attributes.flags = v8;
        attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)v7;
        RBX::Reflection::ClassDescriptor::ClassDescriptor(
          (RBX::Reflection::ClassDescriptor *)&unk_2A835D8,
          v2,
          "TerrainRegion",
          0,
          attributes,
          RBX::Security::Permissions::None,
          0);
        stru_2A83910._vptr$ICreator = (int (**)(void))&off_29571B8;
        RBX::Creatable<RBX::Instance>::setCreator(qword_2A835E0, &stru_2A83910);
        __cxa_atexit(
          (void (*)(void *))RBX::ClassRegistrar<RBX::TerrainRegion,true>::~ClassRegistrar,
          &unk_2A835D8,
          &dso_handle);
        __cxa_guard_release(&byte_2A83918);
      }
    }
    result = (RBX::Reflection::ClassDescriptor *)&unk_2A835D8;
    qword_2A835D0 = (RBX::Reflection::ClassDescriptor *)&unk_2A835D8;
  }
  return result;
}


// Address: 0x1b83c80 | Name: _Z16Class_getNamePtrPN3RBX13TerrainRegionE
const RBX::Name *__fastcall Class_getNamePtr(RBX::TerrainRegion *a1)
{
  const RBX::Name *result; // rax

  result = (const RBX::Name *)qword_2A83920;
  if ( !qword_2A83920 )
  {
    result = (const RBX::Name *)*((_QWORD *)Class_getDescriptorPtr(a1) + 1);
    qword_2A83920 = (RBX::TerrainRegion *)result;
  }
  return result;
}


// Address: 0x1b85170 | Name: _GLOBAL__sub_I_TerrainRegion.cpp
void __cdecl GLOBAL__sub_I_TerrainRegion_cpp()
{
  RBX::TerrainRegion *v0; // rdi
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // r14
  char *v2; // rbx
  const RBX::Reflection::Type *v3; // rax
  RBX::Reflection::ClassDescriptor *v4; // r14
  char *v5; // rbx
  const RBX::Reflection::Type *v6; // rax
  RBX::Reflection::ClassDescriptor *v7; // r14
  char *v8; // rbx
  const RBX::Reflection::Type *v9; // rax
  RBX::Reflection::ClassDescriptor *v10; // r14
  char *v11; // rbx
  const RBX::Reflection::Type *v12; // rax
  RBX::Reflection::ClassDescriptor *v13; // rax
  RBX::Reflection::PropertyDescriptor::Attributes attributes; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesa; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesb; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesc; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributesd; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes attributese; // [rsp+0h] [rbp-A8h]
  RBX::Reflection::PropertyDescriptor::Attributes v20; // [rsp+30h] [rbp-78h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes flags; // [rsp+50h] [rbp-58h] BYREF
  RBX::Reflection::PropertyDescriptor::Attributes v22; // [rsp+70h] [rbp-38h] BYREF
  RBX::Reflection::Descriptor::Attributes v23; // 0:r8.1,8:r9.8

  qword_2A83330 = (__int64)boost::system::generic_category();
  qword_2A83338 = (__int64)boost::system::generic_category();
  qword_2A83340 = (__int64)boost::system::system_category();
  DescriptorPtr = Class_getDescriptorPtr(v0);
  v2 = (char *)operator new(0x18u);
  *(_QWORD *)v2 = &off_29572A8;
  *(_OWORD *)(v2 + 8) = (unsigned __int64)RBX::TerrainRegion::getSizeInCells;
  v20.isDeprecated = 0;
  v20.preferred = 0;
  v20.flags = RBX::Reflection::PropertyDescriptor::Functionality::UI;
  v3 = RBX::Reflection::Type::getSingleton<G3D::Vector3>();
  *(_QWORD *)&attributes.flags = *(_QWORD *)&v20.flags;
  attributes.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v20);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A83348,
    DescriptorPtr,
    v3,
    "SizeInCells",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributes,
    RBX::Security::Permissions::None,
    0);
  stru_2A83348._vptr$Descriptor = (int (**)(void))&off_2892548;
  qword_2A83398 = (__int64)v2;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    *((_BYTE *)&stru_2A83348.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A83348._vptr$Descriptor + 3))(&stru_2A83348) )
    *((_BYTE *)&stru_2A83348.security + 4) &= 0xF3u;
  stru_2A83348._vptr$Descriptor = (int (**)(void))&off_29571E8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3>::~TypedPropertyDescriptor,
    &stru_2A83348,
    &dso_handle);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  v20.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TerrainRegion::setExtentsMin;
  *(_QWORD *)&attributesa.flags = *(_QWORD *)&v20.isDeprecated;
  attributesa.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TerrainRegion::setExtentsMin;
  RBX::Reflection::PropDescriptor<RBX::TerrainRegion,G3D::Vector3int16>::PropDescriptor<G3D::Vector3int16 (RBX::TerrainRegion::*)(void)const,void (RBX::TerrainRegion::*)(G3D::Vector3int16 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::TerrainRegion,G3D::Vector3int16> *)&stru_2A833A0,
    "ExtentsMin",
    &stru_458781.gap0,
    RBX::TerrainRegion::getExtentsMin,
    0,
    RBX::Security::Permissions::None,
    attributesa,
    0,
    *(__int64 *)&v20.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::~TypedPropertyDescriptor,
    &stru_2A833A0,
    &dso_handle);
  v20.isDeprecated = 0;
  v20.preferred = 0;
  v20.flags = RBX::Reflection::PropertyDescriptor::Functionality::STREAMING;
  flags.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TerrainRegion::setExtentsMax;
  *(_QWORD *)&attributesb.flags = *(_QWORD *)&v20.isDeprecated;
  attributesb.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)(unsigned __int64)RBX::TerrainRegion::setExtentsMax;
  RBX::Reflection::PropDescriptor<RBX::TerrainRegion,G3D::Vector3int16>::PropDescriptor<G3D::Vector3int16 (RBX::TerrainRegion::*)(void)const,void (RBX::TerrainRegion::*)(G3D::Vector3int16 const&)>(
    (RBX::Reflection::PropDescriptor<RBX::TerrainRegion,G3D::Vector3int16> *)&stru_2A833F8,
    "ExtentsMax",
    &stru_458781.gap0,
    RBX::TerrainRegion::getExtentsMax,
    0,
    RBX::Security::Permissions::None,
    attributesb,
    0,
    *(__int64 *)&v20.flags);
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::~TypedPropertyDescriptor,
    &stru_2A833F8,
    &dso_handle);
  v4 = Class_getDescriptorPtr((RBX::TerrainRegion *)RBX::Reflection::TypedPropertyDescriptor<G3D::Vector3int16>::~TypedPropertyDescriptor);
  v5 = (char *)operator new(0x18u);
  *(_QWORD *)v5 = &off_29574F8;
  *(_OWORD *)(v5 + 8) = (unsigned __int64)RBX::TerrainRegion::setPackagedGridV3;
  v20.isDeprecated = 0;
  v20.preferred = 0;
  v20.flags = RBX::Reflection::PropertyDescriptor::Functionality::LEGACY;
  v6 = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  *(_QWORD *)&attributesc.flags = *(_QWORD *)&v20.flags;
  attributesc.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v20);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A83450,
    v4,
    v6,
    "GridV3",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesc,
    RBX::Security::Permissions::None,
    0);
  stru_2A83450._vptr$Descriptor = (int (**)(void))&off_2901558;
  qword_2A834A0 = (__int64)v5;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v5 + 24LL))(v5) )
    *((_BYTE *)&stru_2A83450.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A83450._vptr$Descriptor + 3))(&stru_2A83450) )
    *((_BYTE *)&stru_2A83450.security + 4) &= 0xF3u;
  stru_2A83450._vptr$Descriptor = (int (**)(void))&off_2957438;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A83450,
    &dso_handle);
  v7 = Class_getDescriptorPtr((RBX::TerrainRegion *)RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor);
  v8 = (char *)operator new(0x28u);
  *(_QWORD *)v8 = &off_2957558;
  *(_OWORD *)(v8 + 8) = (unsigned __int64)RBX::TerrainRegion::getPackagedSmoothGrid;
  *(_OWORD *)(v8 + 24) = (unsigned __int64)RBX::TerrainRegion::setPackagedSmoothGrid;
  v20.isDeprecated = 0;
  v20.preferred = 0;
  v20.flags = RBX::Reflection::PropertyDescriptor::Functionality::CLUSTER;
  v9 = RBX::Reflection::Type::getSingleton<RBX::BinaryString>();
  *(_QWORD *)&attributesd.flags = *(_QWORD *)&v20.flags;
  attributesd.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_loadu_si128((const __m128i *)&v20);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A834A8,
    v7,
    v9,
    "SmoothGrid",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributesd,
    RBX::Security::Permissions::None,
    0);
  stru_2A834A8._vptr$Descriptor = (int (**)(void))&off_2901558;
  qword_2A834F8 = (__int64)v8;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v8 + 24LL))(v8) )
    *((_BYTE *)&stru_2A834A8.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A834A8._vptr$Descriptor + 3))(&stru_2A834A8) )
    *((_BYTE *)&stru_2A834A8.security + 4) &= 0xF3u;
  stru_2A834A8._vptr$Descriptor = (int (**)(void))&off_2957438;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<RBX::BinaryString>::~TypedPropertyDescriptor,
    &stru_2A834A8,
    &dso_handle);
  RBX::Reflection::PropertyDescriptor::Attributes::deprecated(
    &v22,
    RBX::Reflection::PropertyDescriptor::Functionality::UI);
  flags = v22;
  v10 = Class_getDescriptorPtr((RBX::TerrainRegion *)&v22);
  v11 = (char *)operator new(0x18u);
  *(_QWORD *)v11 = &off_2957678;
  *(_OWORD *)(v11 + 8) = (unsigned __int64)RBX::TerrainRegion::isSmooth;
  *(_QWORD *)&v20.flags = *(_QWORD *)&flags.flags;
  v20.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&flags);
  v12 = RBX::Reflection::Type::getSingleton<bool>();
  *(_QWORD *)&attributese.flags = *(_QWORD *)&v20.flags;
  attributese.RBX::Reflection::Descriptor::Attributes = (RBX::Reflection::Descriptor::Attributes)_mm_load_si128((const __m128i *)&v20);
  RBX::Reflection::PropertyDescriptor::PropertyDescriptor(
    &stru_2A83500,
    v10,
    v12,
    "IsSmooth",
    &stru_458781.gap0,
    RBX::Security::Permissions::None,
    attributese,
    RBX::Security::Permissions::None,
    0);
  stru_2A83500._vptr$Descriptor = (int (**)(void))&off_2882CC8;
  qword_2A83550 = (__int64)v11;
  if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v11 + 24LL))(v11) )
    *((_BYTE *)&stru_2A83500.security + 4) &= 0xEBu;
  if ( (*((unsigned __int8 (__fastcall **)(RBX::Reflection::PropertyDescriptor *))stru_2A83500._vptr$Descriptor + 3))(&stru_2A83500) )
    *((_BYTE *)&stru_2A83500.security + 4) &= 0xF3u;
  stru_2A83500._vptr$Descriptor = (int (**)(void))&off_29575B8;
  __cxa_atexit(
    (void (*)(void *))RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor,
    &stru_2A83500,
    &dso_handle);
  v13 = Class_getDescriptorPtr((RBX::TerrainRegion *)RBX::Reflection::TypedPropertyDescriptor<bool>::~TypedPropertyDescriptor);
  v23.isDeprecated = 1;
  v23.preferred = 0;
  RBX::Reflection::FunctionDescriptor::FunctionDescriptor(
    (RBX::Reflection::FunctionDescriptor *)qword_2A83558,
    v13,
    "ConvertToSmooth",
    RBX::Security::Permissions::Plugin,
    v23);
  qword_2A83558[0] = &off_29576D8;
  xmmword_2A835C0 = (unsigned __int64)RBX::TerrainRegion::convertToSmooth;
  qword_2A83598 = (__int64)RBX::Reflection::Type::getSingleton<void>();
  __cxa_atexit((void (*)(void *))RBX::Reflection::FunctionDescriptor::~FunctionDescriptor, qword_2A83558, &dso_handle);
  ((void (__fastcall *)(RBX::AutoClassRegistrar *))Class_getDescriptorPtr)(&autoClassRegistrar_0);
}


