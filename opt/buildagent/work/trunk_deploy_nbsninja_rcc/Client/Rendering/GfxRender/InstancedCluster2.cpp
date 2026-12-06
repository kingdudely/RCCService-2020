// Address: 0x204b9d0 | Name: _ZN3RBX8Graphics9LODPicker4initEv
void __fastcall RBX::Graphics::LODPicker::init(RBX::Graphics::LODPicker *this)
{
  size_t v1; // rcx
  size_t v2; // rax
  int v3; // esi
  size_t v4; // rcx
  size_t v5; // rdx
  _QWORD v6[3]; // [rsp+0h] [rbp-18h]

  v1 = dword_285D140;
  v6[0] = dword_285D140;
  v2 = dword_285D150;
  v6[1] = dword_285D150;
  v6[2] = dword_285D160;
  v3 = 4;
  if ( dword_285D130 < 5 )
    v3 = dword_285D130;
  this->nLODs = v3;
  this->LODSwitchingDistances[0] = v1;
  if ( (unsigned __int64)(v3 - 1LL) >= 2 )
  {
    if ( v2 >= v1 )
      v1 = v2;
    this->LODSwitchingDistances[1] = v1;
    if ( this->nLODs - 1 >= 3 )
    {
      v4 = 2;
      do
      {
        v5 = v6[v4];
        if ( v5 >= v2 )
          v2 = v6[v4];
        this->LODSwitchingDistances[v4++] = v2;
        v2 = v5;
      }
      while ( v4 < this->nLODs - 1 );
    }
  }
}


// Address: 0x204ba80 | Name: _ZNK3RBX8Graphics9LODPicker21LODlevelForSqDistanceEdd
size_t __fastcall RBX::Graphics::LODPicker::LODlevelForSqDistance(
        const RBX::Graphics::LODPicker *this,
        double a2,
        double sqDistanceToAABB,
        double distanceMultiplier)
{
  size_t result; // rax
  __m128i v5; // xmm4
  double v6; // xmm5_8

  if ( this->nLODs < 2 )
    return 0;
  result = 0;
  while ( 1 )
  {
    v5 = (__m128i)_mm_sub_pd(
                    (__m128d)_mm_unpacklo_ps((__m128)this->LODSwitchingDistances[result], (__m128)xmmword_3E4930),
                    *(__m128d *)(&errorFunction.functor.data + 8));
    v6 = *(double *)_mm_shuffle_epi32(v5, 78).m128i_i64 + *(double *)v5.m128i_i64;
    if ( v6 * sqDistanceToAABB * (v6 * sqDistanceToAABB) > a2 )
      break;
    if ( ++result >= this->nLODs - 1 )
      return this->nLODs - 1;
  }
  return result;
}


// Address: 0x204baf0 | Name: _ZN3RBX8Graphics17InstancedCluster29configureEPNS0_6DeviceE
void __fastcall RBX::Graphics::InstancedCluster2::configure(RBX::Graphics::Device *dev)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rax
  int v6; // edi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rsi
  _QWORD v9[3]; // [rsp+0h] [rbp-18h]

  v1 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)dev + 128LL))(dev);
  byte_2AD4544 = *(_BYTE *)(v1 + 5);
  byte_2AD4545 = *(_BYTE *)(v1 + 12);
  if ( byte_2AD4545 )
    v2 = (613566757 * (unsigned __int64)(*(_DWORD *)(v1 + 48) >> 4)) >> 32;
  else
    LODWORD(v2) = 20;
  LODWORD(arg2) = v2;
  v3 = dword_285D140;
  v9[0] = dword_285D140;
  v4 = dword_285D150;
  v9[1] = dword_285D150;
  v5 = dword_285D160;
  v9[2] = dword_285D160;
  v6 = 4;
  if ( dword_285D130 < 5 )
    v6 = dword_285D130;
  qword_2AD4548 = v6;
  qword_2AD4550 = dword_285D140;
  if ( (unsigned __int64)(v6 - 1LL) >= 2 )
  {
    if ( dword_285D150 >= (unsigned __int64)dword_285D140 )
      v3 = dword_285D150;
    qword_2AD4558 = v3;
    if ( v6 != 3 )
    {
      if ( dword_285D160 >= (unsigned __int64)dword_285D150 )
        v4 = dword_285D160;
      qword_2AD4560 = v4;
      if ( (unsigned __int64)(qword_2AD4548 - 1) >= 4 )
      {
        v7 = 3;
        do
        {
          v8 = v9[v7];
          if ( v8 >= v5 )
            v5 = v9[v7];
          *(&arg2 + v7++ + 2) = (void *)v5;
          v5 = v8;
        }
        while ( v7 < qword_2AD4548 - 1 );
      }
    }
  }
}


// Address: 0x204bc00 | Name: _ZN3RBX8Graphics17InstancedCluster2C2EPNS0_12VisualEngineEPNS0_11SpatialGridIS1_EERKNS0_16SpatialGridIndexEb
void __fastcall RBX::Graphics::InstancedCluster2::InstancedCluster2(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::VisualEngine *ve,
        RBX::Graphics::SpatialGrid<RBX::Graphics::InstancedCluster2> *grid,
        const RBX::Graphics::SpatialGridIndex *idx,
        bool fw)
{
  void *v7; // rbx
  RBX::Extents aabb; // [rsp+10h] [rbp-48h] BYREF

  RBX::Graphics::RenderNode::RenderNode(this, ve, RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash, 4u);
  *(_QWORD *)this = off_29A7610;
  *((_BYTE *)this + 152) = 0;
  *((_OWORD *)this + 10) = 0x10u;
  *((_DWORD *)this + 44) = 1065353216;
  *(_OWORD *)((char *)this + 184) = 0;
  *((_QWORD *)this + 25) = grid;
  *((RBX::Graphics::SpatialGridIndex *)this + 26) = *idx;
  *(_OWORD *)((char *)this + 328) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  v7 = operator new(0x288u);
  memset(v7, 0, 0x288u);
  *((_QWORD *)this + 44) = v7;
  *((_DWORD *)this + 54) = 0;
  *((_DWORD *)this + 80) = 0;
  *(_QWORD *)&aabb.low.x = 0x7F7FFFFF7F7FFFFFLL;
  aabb.low.z = 3.4028235e38;
  *(_QWORD *)&aabb.high.x = 0xFF7FFFFFFF7FFFFFLL;
  aabb.high.z = -3.4028235e38;
  RBX::Graphics::CullableSceneNode::updateWorldBounds(
    (RBX::Graphics::CullableSceneNode *)this,
    &aabb,
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1616LL) + 112LL));
  if ( byte_2AD4508 )
    FLog::FastLog(
      byte_2AD4508,
      "cluster 0x%p spawns at [%d, %d, %d]",
      this,
      (const void *)idx->position.x,
      (const void *)idx->position.y,
      (const void *)idx->position.z,
      0);
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1744LL) + 104LL);
}


// Address: 0x204bf50 | Name: _ZN3RBX8Graphics17InstancedCluster2D2Ev
void __fastcall RBX::Graphics::InstancedCluster2::~InstancedCluster2(RBX::Graphics::InstancedCluster2 *this)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *> >,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key> > > *v2; // r14
  __int64 v3; // rax
  __int64 **i; // rbx
  __int64 *v5; // rdi
  char *v6; // r15
  __int64 j; // rbx
  void *v8; // rdi
  __int64 v9; // r15
  __int64 v10; // rbx
  volatile signed __int32 *v11; // r13
  void *v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rbx
  volatile signed __int32 *v15; // r13
  void *v16; // rdi
  void *v17; // rdi
  void *v18; // rdi
  void *v19; // rdi
  char *v20; // rdi
  bucket *v21; // rbx

  *(_QWORD *)this = off_29A7610;
  v2 = (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *> >,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key> > > *)((char *)this + 152);
  v3 = *((_QWORD *)this + 21);
  if ( v3 )
  {
    if ( !byte_2AD4508
      || (FLog::FastLog(byte_2AD4508, "cluster 0x%p still has %u entities", this, (const void *)(unsigned int)v3, 0),
          *((_QWORD *)this + 21)) )
    {
      for ( i = *(__int64 ***)(*((_QWORD *)this + 24) + 8LL * *((_QWORD *)this + 20)); i; i = (__int64 **)*i )
      {
        RBX::Graphics::InstancedEntity2::purge((RBX::Graphics::InstancedEntity2 *)i[7]);
        v5 = i[7];
        if ( v5 )
          (*(void (__fastcall **)(__int64 *))(*v5 + 8))(v5);
      }
    }
    *((_QWORD *)this + 11) = *((_QWORD *)this + 10);
  }
  v6 = (char *)*((_QWORD *)this + 44);
  if ( v6 )
  {
    for ( j = 624; j != -24; j -= 24 )
    {
      v8 = *(void **)&v6[j];
      if ( v8 )
      {
        *(_QWORD *)&v6[j + 8] = v8;
        operator delete(v8);
      }
    }
    operator delete(v6);
  }
  *((_BYTE *)this + 217) |= 0x20u;
  --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1744LL) + 104LL);
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "cluster 0x%p dies", this);
  v9 = *((_QWORD *)this + 41);
  if ( v9 )
  {
    v10 = *((_QWORD *)this + 42);
    if ( v10 == v9 )
    {
      v12 = (void *)*((_QWORD *)this + 41);
    }
    else
    {
      do
      {
        v11 = *(volatile signed __int32 **)(v10 - 32);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
        v10 -= 120;
      }
      while ( v9 != v10 );
      v12 = (void *)*((_QWORD *)this + 41);
    }
    *((_QWORD *)this + 42) = v9;
    operator delete(v12);
  }
  v13 = *((_QWORD *)this + 37);
  if ( v13 )
  {
    v14 = *((_QWORD *)this + 38);
    if ( v14 == v13 )
    {
      v16 = (void *)*((_QWORD *)this + 37);
    }
    else
    {
      do
      {
        v15 = *(volatile signed __int32 **)(v14 - 8);
        if ( v15 )
        {
          if ( !_InterlockedSub(v15 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
            if ( !_InterlockedSub(v15 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
          }
        }
        v14 -= 16;
      }
      while ( v13 != v14 );
      v16 = (void *)*((_QWORD *)this + 37);
    }
    *((_QWORD *)this + 38) = v13;
    operator delete(v16);
  }
  v17 = (void *)*((_QWORD *)this + 34);
  if ( v17 )
  {
    *((_QWORD *)this + 35) = v17;
    operator delete(v17);
  }
  v18 = (void *)*((_QWORD *)this + 31);
  if ( v18 )
  {
    *((_QWORD *)this + 32) = v18;
    operator delete(v18);
  }
  v19 = (void *)*((_QWORD *)this + 28);
  if ( v19 )
  {
    *((_QWORD *)this + 29) = v19;
    operator delete(v19);
  }
  v20 = (char *)*((_QWORD *)this + 24);
  if ( v20 )
  {
    if ( *((_QWORD *)this + 21) )
    {
      v21 = (bucket *)&v20[8 * *((_QWORD *)this + 20)];
      do
        boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::InstancedCluster2::Key const,RBX::Graphics::InstancedEntity2 *>>,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key>>>::delete_node(
          v2,
          v21);
      while ( v21->next_ );
      v20 = (char *)*((_QWORD *)this + 24);
    }
    operator delete(v20);
    *(_OWORD *)((char *)this + 184) = 0;
  }
  RBX::Graphics::RenderNode::~RenderNode(this);
}


// Address: 0x204c280 | Name: _ZN3RBX8Graphics16InstancedEntity25purgeEv
void __fastcall RBX::Graphics::InstancedEntity2::purge(RBX::Graphics::InstancedEntity2 *this)
{
  __int64 *v1; // r12
  __int64 *v2; // r13
  __int64 v3; // rbx
  __int64 v4; // rcx

  v1 = (__int64 *)*((_QWORD *)this + 31);
  v2 = (__int64 *)*((_QWORD *)this + 32);
  if ( v1 == v2 )
    goto LABEL_8;
  do
  {
    v3 = *v1;
    *(_QWORD *)(v3 + 56) = 0;
    *(_QWORD *)(v3 + 64) = -1;
    *(_DWORD *)(v3 + 72) = 0;
    RBX::GfxBinding::unbind((RBX::GfxBinding *)v3);
    *(_QWORD *)(v3 + 128) = *(_QWORD *)(v3 + 120);
    if ( byte_2AD4508 )
    {
      FLog::FastLog(
        byte_2AD4508,
        "binding 0x%p purged (fl 0x%x)",
        (const void *)v3,
        (const void *)*(unsigned int *)(v3 + 72),
        0);
    }
    else if ( !v3 )
    {
      goto LABEL_6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
LABEL_6:
    ++v1;
  }
  while ( v2 != v1 );
  v1 = (__int64 *)*((_QWORD *)this + 31);
LABEL_8:
  *((_QWORD *)this + 32) = v1;
  v4 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 35) = *((_QWORD *)this + 34);
  *((_QWORD *)this + 38) = v4;
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "entity 0x%p purged.", this);
}


// Address: 0x204c370 | Name: _ZN3RBX8Graphics17InstancedCluster2D0Ev
void __fastcall RBX::Graphics::InstancedCluster2::~InstancedCluster2(RBX::Graphics::InstancedCluster2 *this)
{
  RBX::Graphics::InstancedCluster2::~InstancedCluster2(this);
  operator delete(this);
}


// Address: 0x204c390 | Name: _ZN3RBX8Graphics17InstancedCluster214bounceAndPurgeEv
void __fastcall RBX::Graphics::InstancedCluster2::bounceAndPurge(RBX::Graphics::InstancedCluster2 *this)
{
  _QWORD *v1; // rbx
  RBX::Graphics::SceneUpdater *v2; // r13
  volatile signed __int32 *v3; // r15
  volatile signed __int32 *v4; // r12
  __int64 v5; // rax
  __int64 *v6; // rbp
  __int64 *v7; // r14
  __int64 v8; // rsi

  if ( *((_QWORD *)this + 21) )
  {
    v1 = *(_QWORD **)(*((_QWORD *)this + 24) + 8LL * *((_QWORD *)this + 20));
    if ( v1 )
    {
      v2 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
      do
      {
        v3 = (volatile signed __int32 *)v1[4];
        if ( v3 )
          _InterlockedAdd(v3 + 2, 1u);
        v4 = (volatile signed __int32 *)v1[6];
        if ( v4 )
          _InterlockedAdd(v4 + 2, 1u);
        v5 = v1[7];
        v6 = *(__int64 **)(v5 + 248);
        v7 = *(__int64 **)(v5 + 256);
        if ( v6 != v7 )
        {
          v8 = *v6;
          if ( !*(_QWORD *)(*v6 + 96) )
          {
            while ( 1 )
            {
              ++v6;
              RBX::Graphics::SceneUpdater::queuePartToCreate(v2, (const boost::shared_ptr<RBX::PartInstance> *)(v8 + 8));
              if ( v7 == v6 )
                break;
              v8 = *v6;
            }
          }
        }
        if ( v4 )
        {
          if ( !_InterlockedSub(v4 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
            if ( !_InterlockedSub(v4 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
          }
        }
        if ( v3 )
        {
          if ( !_InterlockedSub(v3 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
            if ( !_InterlockedSub(v3 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
          }
        }
        v1 = (_QWORD *)*v1;
      }
      while ( v1 );
    }
  }
  *((_BYTE *)this + 216) |= 8u;
}


// Address: 0x204c560 | Name: _ZN3RBX8Graphics17InstancedCluster28supportsEPNS_12PartInstanceEb
int __fastcall RBX::Graphics::InstancedCluster2::supports(RBX::PartInstance *part, bool outlines)
{
  int v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = 0;
  if ( stru_2AB8E88.value && byte_2AD4544 )
  {
    v3 = (*((__int64 (__fastcall **)(RBX::PartInstance *))part->_vptr$EventSource + 42))(part);
    LOBYTE(v5) = 1;
    if ( v3 != 12 )
      LOBYTE(v5) = (*((unsigned int (__fastcall **)(RBX::PartInstance *, bool, __int64, __int64))part->_vptr$EventSource
                    + 42))(
                     part,
                     outlines,
                     v4,
                     v5) == 11;
    if ( !stru_2AB8EA0.value )
    {
      if ( !(_BYTE)v5 )
        return v2;
      return !outlines | (unsigned __int8)v5;
    }
    if ( (unsigned __int8)v5 | (byte_2AD4545 != 0) )
      return !outlines | (unsigned __int8)v5;
  }
  return v2;
}


// Address: 0x204c5e0 | Name: _ZN3RBX8Graphics17InstancedCluster27addPartERKN5boost10shared_ptrINS_12PartInstanceEEEb
void __fastcall RBX::Graphics::InstancedCluster2::addPart(
        RBX::Graphics::InstancedCluster2 *this,
        const boost::shared_ptr<RBX::PartInstance> *part,
        bool priorityPart)
{
  const boost::shared_ptr<RBX::PartInstance> *v3; // rbp
  RBX::Graphics::InstancedCluster2 *v4; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  __int64 *px; // r12
  __int64 v8; // rax
  RBX::Graphics::InstancedBinding2 *v9; // r12
  void (__fastcall **v10)(RBX::Graphics::InstancedBinding2 *__hidden); // rax
  int v11; // eax
  __int64 v12; // rbx
  unsigned __int64 v13; // rbp
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // r15
  RBX::Reflection::ClassDescriptor *v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // edx
  __int64 v20; // rax
  RBX::Graphics::InstancedBinding2 *v21; // rax

  v3 = part;
  v4 = this;
  descriptor = part->px->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v9 = (RBX::Graphics::InstancedBinding2 *)operator new(0x98u);
    RBX::Graphics::InstancedBinding2::InstancedBinding2(v9, this, part);
    v10 = off_29A7948;
  }
  else
  {
    if ( (part->px->cookie & 4) == 0 || (px = (__int64 *)part->px->children.object.px) == 0 || (v8 = *px, px[1] == *px) )
    {
      v9 = (RBX::Graphics::InstancedBinding2 *)operator new(0x98u);
LABEL_6:
      RBX::Graphics::InstancedBinding2::InstancedBinding2(v9, v4, v3);
      goto LABEL_9;
    }
    v12 = 0;
    v13 = 0;
    v14 = 0;
    do
    {
      v15 = *(_QWORD *)(v8 + v12);
      v16 = *(_QWORD *)(v15 + 24);
      v17 = Class_getDescriptorPtr(0);
      v18 = *(unsigned __int16 *)(v16 + 726) - *((unsigned __int16 *)v17 + 363);
      v19 = *((unsigned __int16 *)v17 + 364);
      v20 = 0;
      if ( v18 <= v19 )
        v20 = v15;
      if ( v20 )
        v14 = v20;
      ++v13;
      v8 = *px;
      v12 += 16;
    }
    while ( v13 < (px[1] - *px) >> 4 );
    v21 = (RBX::Graphics::InstancedBinding2 *)operator new(0x98u);
    v9 = v21;
    if ( !v14 )
    {
      v4 = this;
      v3 = part;
      goto LABEL_6;
    }
    v4 = this;
    v3 = part;
    RBX::Graphics::InstancedBinding2::InstancedBinding2(v21, this, part);
    v10 = off_29A7A28;
  }
  *(_QWORD *)v9 = v10;
LABEL_9:
  RBX::GfxBinding::bindProperties(v9, v3);
  (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)v9 + 24LL))(v9);
  v11 = *((_DWORD *)v4 + 54);
  if ( (v11 & 3) == 0 )
  {
    if ( *((int *)v4 + 80) < 0 )
    {
      *((_DWORD *)v4 + 54) = v11 | 2;
    }
    else
    {
      *((_DWORD *)v4 + 54) = v11 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)v4 + 2) + 1616LL),
        v4);
    }
  }
}


// Address: 0x204c7d0 | Name: _ZN3RBX8Graphics17InstancedCluster211queueUpdateEv
void __fastcall RBX::Graphics::InstancedCluster2::queueUpdate(RBX::Graphics::InstancedCluster2 *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 54);
  if ( (v1 & 3) == 0 )
  {
    if ( *((int *)this + 80) < 0 )
    {
      *((_DWORD *)this + 54) = v1 | 2;
    }
    else
    {
      *((_DWORD *)this + 54) = v1 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
        this);
    }
  }
}


// Address: 0x204c810 | Name: _ZN3RBX8Graphics17InstancedCluster210removePartEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedCluster2::removePart(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::InstancedBinding2 *partBinding)
{
  RBX::Graphics::InstancedBinding2 **v3; // rbx
  RBX::Graphics::InstancedBinding2 **v4; // r12
  RBX::Graphics::InstancedBinding2 *v5; // rax
  RBX::Graphics::InstancedEntity2 *v6; // rdi
  int v7; // eax

  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "cluster 0x%p remove 0x%p (0x%p)", this, partBinding, *((const void **)partBinding + 1));
  v3 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)partBinding + 15);
  v4 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)partBinding + 16);
  if ( v3 != v4 )
  {
    do
    {
      v5 = *v3;
      v6 = (RBX::Graphics::InstancedEntity2 *)*((_QWORD *)*v3 + 7);
      if ( v6 )
      {
        RBX::Graphics::InstancedEntity2::removeInstance(v6, *v3);
        v5 = *v3;
      }
      (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)v5 + 128LL))(v5);
      if ( *v3 )
        (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)*v3 + 8LL))(*v3);
      ++v3;
    }
    while ( v4 != v3 );
    v3 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)partBinding + 15);
  }
  *((_QWORD *)partBinding + 16) = v3;
  RBX::Graphics::InstancedEntity2::removeInstance(*((RBX::Graphics::InstancedEntity2 **)partBinding + 7), partBinding);
  (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)partBinding + 128LL))(partBinding);
  (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)partBinding + 8LL))(partBinding);
  v7 = *((_DWORD *)this + 54);
  if ( (v7 & 3) == 0 )
  {
    if ( *((int *)this + 80) < 0 )
    {
      *((_DWORD *)this + 54) = v7 | 2;
    }
    else
    {
      *((_DWORD *)this + 54) = v7 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
        this);
    }
  }
}


// Address: 0x204c920 | Name: _ZN3RBX8Graphics17InstancedCluster212removeDecalsEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedCluster2::removeDecals(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::InstancedBinding2 *partBinding)
{
  RBX::Graphics::InstancedBinding2 **v2; // rbx
  RBX::Graphics::InstancedBinding2 **v3; // r15
  RBX::Graphics::InstancedBinding2 *v4; // rax
  RBX::Graphics::InstancedEntity2 *v5; // rdi

  v2 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)partBinding + 15);
  v3 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)partBinding + 16);
  if ( v2 != v3 )
  {
    do
    {
      v4 = *v2;
      v5 = (RBX::Graphics::InstancedEntity2 *)*((_QWORD *)*v2 + 7);
      if ( v5 )
      {
        RBX::Graphics::InstancedEntity2::removeInstance(v5, *v2);
        v4 = *v2;
      }
      (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)v4 + 128LL))(v4);
      if ( *v2 )
        (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)*v2 + 8LL))(*v2);
      ++v2;
    }
    while ( v3 != v2 );
    v2 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)partBinding + 15);
  }
  *((_QWORD *)partBinding + 16) = v2;
}


// Address: 0x204c990 | Name: _ZN3RBX8Graphics16InstancedEntity214removeInstanceEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedEntity2::removeInstance(
        RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  RBX::Graphics::InstancedEntity2 *v3; // rbx
  unsigned __int64 v4; // r15
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  __int64 v16; // rsi
  unsigned __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm2
  __int64 v26; // rsi

  v3 = this;
  v4 = *((unsigned int *)binding + 16);
  if ( byte_2AD4545 )
  {
    this = (RBX::Graphics::InstancedEntity2 *)((char *)this + 320);
    RBX::Graphics::BufBlock::mark(this, v4);
  }
  *((_DWORD *)binding + 16) = -1;
  *((_QWORD *)binding + 7) = 0;
  if ( !*((_QWORD *)binding + 12) )
    RBX::Graphics::InstancedEntity2::removeVoxelizerDesc(this, binding);
  v5 = *((_QWORD *)v3 + 31);
  v6 = *((_QWORD *)v3 + 32);
  if ( ((v6 - v5) >> 3) - 1 > v4 )
  {
    v7 = *((_QWORD *)v3 + 37);
    v8 = *((_QWORD *)v3 + 38);
    v9 = 3 * v4;
    *(_QWORD *)(v7 + 8 * v9 + 16) = *(_QWORD *)(v8 - 8);
    *(_OWORD *)(v7 + 8 * v9) = *(_OWORD *)(v8 - 24);
    v10 = *((_QWORD *)v3 + 34);
    v11 = *((_QWORD *)v3 + 35);
    v12 = 112 * v4;
    *(_OWORD *)(v10 + v12 + 96) = *(_OWORD *)(v11 - 16);
    *(_OWORD *)(v10 + v12 + 80) = *(_OWORD *)(v11 - 32);
    *(_OWORD *)(v10 + v12 + 64) = *(_OWORD *)(v11 - 48);
    v13 = *(_OWORD *)(v11 - 112);
    v14 = *(_OWORD *)(v11 - 96);
    v15 = *(_OWORD *)(v11 - 80);
    *(_OWORD *)(v10 + v12 + 48) = *(_OWORD *)(v11 - 64);
    *(_OWORD *)(v10 + v12 + 32) = v15;
    *(_OWORD *)(v10 + v12 + 16) = v14;
    *(_OWORD *)(v10 + v12) = v13;
    *(_QWORD *)(*((_QWORD *)v3 + 31) + 8 * v4) = *(_QWORD *)(*((_QWORD *)v3 + 32) - 8LL);
    v5 = *((_QWORD *)v3 + 31);
    *(_DWORD *)(*(_QWORD *)(v5 + 8 * v4) + 64LL) = v4;
    v6 = *((_QWORD *)v3 + 32);
  }
  v16 = v6 - 8;
  *((_QWORD *)v3 + 32) = v16;
  *((_QWORD *)v3 + 35) -= 112LL;
  *((_QWORD *)v3 + 38) -= 24LL;
  if ( byte_2AD4545 )
    RBX::Graphics::BufBlock::mark(
      (RBX::Graphics::InstancedEntity2 *)((char *)v3 + 320),
      (unsigned __int64)(v16 - v5) >> 3);
  v17 = *((unsigned int *)binding + 17);
  if ( v17 != 0xFFFFFFFF )
  {
    if ( byte_2AD4545 )
      RBX::Graphics::BufBlock::mark((RBX::Graphics::InstancedEntity2 *)((char *)v3 + 224), v17);
    *((_DWORD *)binding + 17) = -1;
    v18 = *((_QWORD *)v3 + 22);
    v19 = *((_QWORD *)v3 + 23);
    if ( ((v19 - v18) >> 3) - 1 > v17 )
    {
      v20 = *((_QWORD *)v3 + 25);
      v21 = *((_QWORD *)v3 + 26);
      v22 = 112 * v17;
      *(_OWORD *)(v20 + v22 + 96) = *(_OWORD *)(v21 - 16);
      *(_OWORD *)(v20 + v22 + 80) = *(_OWORD *)(v21 - 32);
      *(_OWORD *)(v20 + v22 + 64) = *(_OWORD *)(v21 - 48);
      v23 = *(_OWORD *)(v21 - 112);
      v24 = *(_OWORD *)(v21 - 96);
      v25 = *(_OWORD *)(v21 - 80);
      *(_OWORD *)(v20 + v22 + 48) = *(_OWORD *)(v21 - 64);
      *(_OWORD *)(v20 + v22 + 32) = v25;
      *(_OWORD *)(v20 + v22 + 16) = v24;
      *(_OWORD *)(v20 + v22) = v23;
      *(_QWORD *)(*((_QWORD *)v3 + 22) + 8 * v17) = *(_QWORD *)(*((_QWORD *)v3 + 23) - 8LL);
      v18 = *((_QWORD *)v3 + 22);
      *(_DWORD *)(*(_QWORD *)(v18 + 8 * v17) + 68LL) = v17;
      v19 = *((_QWORD *)v3 + 23);
    }
    v26 = v19 - 8;
    *((_QWORD *)v3 + 23) = v26;
    *((_QWORD *)v3 + 26) -= 112LL;
    if ( byte_2AD4545 )
      RBX::Graphics::BufBlock::mark(
        (RBX::Graphics::InstancedEntity2 *)((char *)v3 + 224),
        (unsigned __int64)(v26 - v18) >> 3);
  }
  *((_BYTE *)v3 + 344) |= 1u;
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "entity 0x%p removed 0x%p", v3, binding, 0);
}


// Address: 0x204cc10 | Name: _ZN3RBX8Graphics17InstancedCluster217queueTransferPartERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::InstancedCluster2::queueTransferPart(
        RBX::Graphics::InstancedCluster2 *this,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  RBX::Graphics::InstancedBinding2 *v2; // rax
  RBX::GfxPart *gfxPart; // rbx
  RBX::GfxPart **v4; // rax
  int v5; // eax
  RBX::Graphics::InstancedBinding2 *v6; // [rsp+0h] [rbp-18h] BYREF

  v6 = v2;
  gfxPart = part->px->gfxPart;
  v6 = gfxPart;
  if ( byte_2AD4508 )
    FLog::FastLog(
      byte_2AD4508,
      "cluster 0x%p incoming transfer 0x%p (0x%p)",
      this,
      gfxPart,
      *((const void **)gfxPart + 1));
  *((_DWORD *)gfxPart + 18) = *((_DWORD *)gfxPart + 18) & 0xFFFFFFF5 | 8;
  v4 = (RBX::GfxPart **)*((_QWORD *)this + 35);
  if ( v4 == *((RBX::GfxPart ***)this + 36) )
  {
    std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
      (RBX::Graphics::InstancedCluster2 *)((char *)this + 272),
      &v6);
  }
  else
  {
    *v4 = gfxPart;
    *((_QWORD *)this + 35) += 8LL;
  }
  v5 = *((_DWORD *)this + 54);
  if ( (v5 & 3) == 0 )
  {
    if ( *((int *)this + 80) < 0 )
    {
      *((_DWORD *)this + 54) = v5 | 2;
    }
    else
    {
      *((_DWORD *)this + 54) = v5 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
        this);
    }
  }
}


// Address: 0x204ccd0 | Name: _ZN3RBX8Graphics17InstancedCluster215queueUpdatePartEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedCluster2::queueUpdatePart(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  RBX::Graphics::InstancedBinding2 *v2; // rax
  int v3; // eax
  __int64 v4; // rax
  RBX::Graphics::InstancedBinding2 **v5; // rdx
  _QWORD *v6; // rax
  unsigned int **v7; // rbx
  unsigned int **i; // r12
  __int64 v9; // rax
  unsigned int *v10; // rcx
  unsigned int **v11; // rsi
  _QWORD *v12; // rax
  RBX::Graphics::InstancedBinding2 *v13[5]; // [rsp+0h] [rbp-28h] BYREF

  v13[0] = v2;
  v3 = *((_DWORD *)binding + 18);
  if ( (v3 & 0x40) == 0 )
  {
    *((_DWORD *)binding + 18) = v3 | 0xC0;
    v4 = *((_QWORD *)this + 44);
    v13[0] = binding;
    v5 = *(RBX::Graphics::InstancedBinding2 ***)(v4 + 24LL * *((unsigned int *)binding + 36) + 8);
    if ( v5 == *(RBX::Graphics::InstancedBinding2 ***)(v4 + 24LL * *((unsigned int *)binding + 36) + 16) )
    {
      std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
        (std::vector<RBX::Graphics::InstancedBinding2 *> *)(v4 + 24LL * *((unsigned int *)binding + 36)),
        v13);
    }
    else
    {
      v6 = (_QWORD *)(v4 + 24LL * *((unsigned int *)binding + 36) + 8);
      *v5 = binding;
      *v6 += 8LL;
    }
    v7 = (unsigned int **)*((_QWORD *)binding + 15);
    for ( i = (unsigned int **)*((_QWORD *)binding + 16); i != v7; ++v7 )
    {
      v9 = *((_QWORD *)this + 44);
      v10 = *v7;
      v13[0] = (RBX::Graphics::InstancedBinding2 *)v10;
      v11 = *(unsigned int ***)(v9 + 24LL * v10[36] + 8);
      if ( v11 == *(unsigned int ***)(v9 + 24LL * v10[36] + 16) )
      {
        std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
          (std::vector<RBX::Graphics::InstancedBinding2 *> *)(v9 + 24LL * v10[36]),
          v13);
      }
      else
      {
        v12 = (_QWORD *)(v9 + 24LL * v10[36] + 8);
        *v11 = v10;
        *v12 += 8LL;
      }
    }
  }
}


// Address: 0x204cdc0 | Name: _ZN3RBX8Graphics17InstancedCluster221queueUpdatePartCFrameEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedCluster2::queueUpdatePartCFrame(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  RBX::Graphics::InstancedBinding2 *v2; // rax
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  RBX::Graphics::InstancedBinding2 **v7; // rdx
  __int64 *v8; // rbx
  __int64 *i; // r12
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  _QWORD *v14; // rsi
  RBX::Graphics::InstancedBinding2 *v15[5]; // [rsp+0h] [rbp-28h] BYREF

  v15[0] = v2;
  v3 = *((_DWORD *)binding + 18);
  if ( (v3 & 0x80u) == 0 )
  {
    *((_DWORD *)binding + 18) = v3 | 0x80;
    v4 = *((_QWORD *)this + 44);
    v5 = *((unsigned int *)binding + 37);
    v15[0] = binding;
    v6 = 3 * v5;
    v7 = *(RBX::Graphics::InstancedBinding2 ***)(v4 + 8 * v6 + 8);
    if ( v7 == *(RBX::Graphics::InstancedBinding2 ***)(v4 + 8 * v6 + 16) )
    {
      std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
        (std::vector<RBX::Graphics::InstancedBinding2 *> *)(v4 + 8 * v6),
        v15);
    }
    else
    {
      *v7 = binding;
      *(_QWORD *)(v4 + 8 * v6 + 8) += 8LL;
    }
    v8 = (__int64 *)*((_QWORD *)binding + 15);
    for ( i = (__int64 *)*((_QWORD *)binding + 16); i != v8; ++v8 )
    {
      v10 = *((_QWORD *)this + 44);
      v11 = *v8;
      v12 = *(unsigned int *)(*v8 + 148);
      v15[0] = (RBX::Graphics::InstancedBinding2 *)*v8;
      v13 = 3 * v12;
      v14 = *(_QWORD **)(v10 + 8 * v13 + 8);
      if ( v14 == *(_QWORD **)(v10 + 8 * v13 + 16) )
      {
        std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
          (std::vector<RBX::Graphics::InstancedBinding2 *> *)(v10 + 8 * v13),
          v15);
      }
      else
      {
        *v14 = v11;
        *(_QWORD *)(v10 + 8 * v13 + 8) += 8LL;
      }
    }
  }
}


// Address: 0x204ceb0 | Name: _ZN3RBX8Graphics17InstancedCluster29addDecalsEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedCluster2::addDecals(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::InstancedBinding2 *partBinding)
{
  RBX::PartInstance *v2; // r14
  __int64 *px; // rax
  __int64 v4; // r13
  __int64 v5; // rbx
  RBX::Graphics::InstancedBinding2 *v6; // r15
  __int64 v7; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Decal *v9; // r12
  boost::detail::sp_counted_base *v10; // rbp
  RBX::Graphics::InstancedBinding2 *v11; // rbp
  RBX::Graphics::InstancedBinding2 **v12; // rax
  uint32_t v13; // ebp
  unsigned int v14; // r9d
  RBX::Graphics::InstancedBinding2 *v15; // rbx
  RBX::Graphics::InstancedCluster2 *v16; // r15
  RBX::Graphics::InstancedEntity2 *CreateEntity; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v19; // rbp
  boost::detail::sp_counted_base *v20; // rbp
  boost::detail::sp_counted_base *v21; // rbp
  RBX::Graphics::InstancedBinding2 *__x; // [rsp+8h] [rbp-110h] BYREF
  boost::shared_ptr<RBX::Decal> decal; // [rsp+10h] [rbp-108h] BYREF
  boost::shared_ptr<RBX::Graphics::MeshResource> v24; // [rsp+28h] [rbp-F0h]
  RBX::Graphics::InstancedCluster2::Key key; // [rsp+38h] [rbp-E0h] BYREF
  std::vector<RBX::Graphics::InstancedBinding2 *> *v26; // [rsp+60h] [rbp-B8h]
  __int64 v27; // [rsp+68h] [rbp-B0h]
  RBX::Graphics::MaterialGenerator::Result v28; // [rsp+70h] [rbp-A8h] BYREF
  int v29; // [rsp+98h] [rbp-80h] BYREF
  __int128 v30; // [rsp+A0h] [rbp-78h]
  void *v31; // [rsp+B0h] [rbp-68h]
  __int128 v32; // [rsp+C0h] [rbp-58h]
  void *ptr; // [rsp+D0h] [rbp-48h]

  v2 = (RBX::PartInstance *)*((_QWORD *)partBinding + 1);
  px = (__int64 *)v2->children.object.px;
  if ( px )
  {
    v4 = *px;
    v5 = px[1];
    if ( *px != v5 )
    {
      v6 = partBinding;
      v26 = (RBX::Graphics::InstancedBinding2 *)((char *)partBinding + 120);
      v27 = v5;
      do
      {
        if ( *(_QWORD *)v4
          && (v7 = *(_QWORD *)(*(_QWORD *)v4 + 24LL),
              DescriptorPtr = Class_getDescriptorPtr(0),
              *(unsigned __int16 *)(v7 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)) )
        {
          v9 = *(const RBX::Decal **)v4;
          decal.px = *(boost::shared_ptr<RBX::Decal>::element_type **)v4;
          v10 = *(boost::detail::sp_counted_base **)(v4 + 8);
          decal.pn.pi_ = v10;
          if ( v10 )
            _InterlockedAdd(&v10->use_count_, 1u);
          if ( v9 )
          {
            v30 = 0;
            v31 = 0;
            v32 = 0;
            ptr = 0;
            RBX::Graphics::MeshDesc::initFromPart((RBX::Graphics::MeshDesc *)&v29, v2, v9, 0);
            if ( v29 )
            {
              v11 = (RBX::Graphics::InstancedBinding2 *)operator new(0x98u);
              RBX::Graphics::InstancedBinding2::InstancedBinding2(v11, this, v6, &decal);
              __x = v11;
              v12 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)v6 + 16);
              if ( v12 == *((RBX::Graphics::InstancedBinding2 ***)v6 + 17) )
              {
                std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
                  v26,
                  &__x);
              }
              else
              {
                *v12 = v11;
                *((_QWORD *)v6 + 16) += 8LL;
              }
              v13 = RBX::Graphics::InstancedCluster2::computeFlags(v2, *((RBX::Decal **)__x + 12));
              if ( v2 )
                v14 = ((RBX::PartInstance::getRenderMaterial(v2) == RBX::PartMaterial::FORCE_FIELD_MATERIAL) << 11)
                    | 0x102;
              else
                v14 = 258;
              v15 = v6;
              if ( (v13 & 8) != 0 )
              {
                memset(&v28, 0, 32);
                *(_QWORD *)&v28.uvOffsetScale.z = 0x3F8000003F800000LL;
                v16 = this;
              }
              else
              {
                v16 = this;
                RBX::Graphics::MaterialGenerator::createMaterial(
                  &v28,
                  *(RBX::Graphics::MaterialGenerator **)(*((_QWORD *)this + 2) + 1816LL),
                  v2,
                  v9,
                  0,
                  v14);
              }
              RBX::Graphics::MeshManager::getResource(
                *(RBX::Graphics::MeshManager **)(*((_QWORD *)v16 + 2) + 1688LL),
                (const RBX::Graphics::MeshDesc *)&v29,
                (RBX::Instance *)v9);
              key.flags = v13;
              key.rqFeatures = v28.features;
              key.mesh = v24;
              v6 = v15;
              if ( v24.pn.pi_ )
                _InterlockedAdd(&v24.pn.pi_->use_count_, 1u);
              key.material = v28.material;
              v5 = v27;
              if ( v28.material.pn.pi_ )
                _InterlockedAdd(&v28.material.pn.pi_->use_count_, 1u);
              CreateEntity = RBX::Graphics::InstancedCluster2::getCreateEntity(this, &key);
              RBX::Graphics::InstancedEntity2::addInstance(CreateEntity, __x);
              pi = key.material.pn.pi_;
              if ( key.material.pn.pi_ )
              {
                if ( !_InterlockedSub(&key.material.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
                  if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
                }
              }
              v19 = key.mesh.pn.pi_;
              if ( key.mesh.pn.pi_ )
              {
                if ( !_InterlockedSub(&key.mesh.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
                  if ( !_InterlockedSub(&v19->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
                }
              }
              v20 = v24.pn.pi_;
              if ( v24.pn.pi_ )
              {
                if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
                  if ( !_InterlockedSub(&v20->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
                }
              }
              v21 = v28.material.pn.pi_;
              if ( v28.material.pn.pi_ )
              {
                if ( !_InterlockedSub(&v28.material.pn.pi_->use_count_, 1u) )
                {
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
                  if ( !_InterlockedSub(&v21->weak_count_, 1u) )
                    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
                }
              }
            }
            if ( (v32 & 1) != 0 )
              operator delete(ptr);
            if ( (v30 & 1) != 0 )
              operator delete(v31);
            v10 = decal.pn.pi_;
          }
          if ( v10 && !_InterlockedSub(&v10->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
            if ( !_InterlockedSub(&v10->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
          }
        }
        else
        {
          decal = 0;
        }
        v4 += 16;
      }
      while ( v5 != v4 );
    }
  }
}


// Address: 0x204d410 | Name: _ZN3RBX8Graphics17InstancedCluster212computeFlagsEPNS_12PartInstanceEPNS_5DecalE
unsigned int __fastcall RBX::Graphics::InstancedCluster2::computeFlags(RBX::PartInstance *part, RBX::Decal *decal)
{
  bool v2; // r15
  RBX::PartMaterial RenderMaterial; // r14d
  bool value; // r13
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  int v7; // ebx
  bool v8; // zf
  int v9; // ebx
  const RBX::Reflection::ClassDescriptor *v10; // r13
  RBX::Reflection::ClassDescriptor *v11; // rax
  unsigned int result; // eax
  float TransparencyUi; // [rsp+0h] [rbp-34h]

  v2 = 1;
  TransparencyUi = RBX::PartInstance::getTransparencyUi(part);
  if ( TransparencyUi < 0.0099999998 )
    v2 = RBX::PartInstance::getRenderMaterial(part) == RBX::PartMaterial::FORCE_FIELD_MATERIAL;
  RenderMaterial = RBX::PartInstance::getRenderMaterial(part);
  value = stru_2AD4510.value;
  descriptor = part->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( part
    && *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    v7 = 0;
    v8 = LODWORD(part[1].iMovingManager) == 1;
LABEL_9:
    LOBYTE(v7) = v8;
    v9 = 16 * v7;
    goto LABEL_10;
  }
  v9 = 16 * value;
  v10 = part->descriptor;
  v11 = Class_getDescriptorPtr(0);
  if ( part
    && *((unsigned __int16 *)v10 + 363) - (unsigned int)*((unsigned __int16 *)v11 + 363) <= *((unsigned __int16 *)v11
                                                                                            + 364) )
  {
    v7 = 0;
    v8 = HIDWORD(part[1].parent) == 1;
    goto LABEL_9;
  }
LABEL_10:
  if ( decal )
  {
    if ( RBX::Decal::getTransparencyUi(decal) >= 1.0 )
      return v9 | 0xA;
    if ( v2 )
      return v9 | 3;
    return v9 | 2;
  }
  else
  {
    result = 8;
    if ( TransparencyUi < 1.0 )
      return v9 | (v2 + 4 * (RenderMaterial == RBX::PartMaterial::GLASS_MATERIAL));
  }
  return result;
}


// Address: 0x204d540 | Name: _ZN3RBX8Graphics17InstancedCluster215getCreateEntityERKNS1_3KeyE
RBX::Graphics::InstancedEntity2 *__fastcall RBX::Graphics::InstancedCluster2::getCreateEntity(
        RBX::Graphics::InstancedCluster2 *this,
        const RBX::Graphics::InstancedCluster2::Key *key)
{
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *> >,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key> > >::iterator v2; // rax
  RBX::Graphics::InstancedEntity2 *v3; // rbx

  v2.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::InstancedCluster2::Key const,RBX::Graphics::InstancedEntity2 *>>,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key>>>::find_node(
               (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *> >,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key> > > *)((char *)this + 152),
               key).node_;
  if ( v2.node_ )
  {
    return (RBX::Graphics::InstancedEntity2 *)*((_QWORD *)&v2.node_->value_base_.data_.data_.align_ + 5);
  }
  else
  {
    v3 = (RBX::Graphics::InstancedEntity2 *)operator new(0x168u);
    RBX::Graphics::InstancedEntity2::InstancedEntity2(v3, this, key);
    boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::InstancedCluster2::Key const,RBX::Graphics::InstancedEntity2 *>>,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key>>>::operator[](
      (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *> >,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key> > > *)((char *)this + 152),
      key)->second = v3;
    RBX::Graphics::RenderNode::addEntity(this, (RBX::Graphics::RenderEntity *)v3);
  }
  return v3;
}


// Address: 0x204d5c0 | Name: _ZN3RBX8Graphics16InstancedEntity211addInstanceEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedEntity2::addInstance(
        RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  RBX::Graphics::InstancedEntity2 *v2; // r14
  RBX::Graphics::InstancedBinding2 **v3; // rax
  __m128i *v4; // rbx
  unsigned __int64 v5; // rax
  __m128i v6; // xmm0
  __m128i v7; // xmm1
  __m128i v8; // xmm2
  char *v9; // rdi
  __int64 v10; // r12
  _BYTE *v11; // r15
  signed __int64 v12; // rbx
  __int64 v13; // rbp
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  char *v16; // rax
  __m128i *v17; // rsi
  char *v18; // r12
  __m128i si128; // xmm0
  __m128i v20; // xmm1
  __m128i v21; // xmm2
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rax
  __int64 v24; // r12
  void *v25; // r15
  signed __int64 v26; // rbx
  unsigned __int64 v27; // rbp
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  char *v30; // rax
  char *v31; // rsi
  char *v32; // r12
  RBX::Graphics::InstancedBinding2 *v33; // rax
  const RBX::PartInstance **v34; // rcx
  RBX::Graphics::InstancedBinding2 **v35; // rcx
  unsigned __int64 v36; // rsi
  __m128i *v37; // rbx
  unsigned __int64 v38; // rax
  __m128i v39; // xmm0
  __m128i v40; // xmm1
  __m128i v41; // xmm2
  __int64 v42; // r12
  _BYTE *v43; // r15
  signed __int64 v44; // rbx
  __int64 v45; // rbp
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rax
  char *v48; // rax
  __m128i *v49; // rsi
  char *v50; // r12
  __m128i v51; // xmm0
  __m128i v52; // xmm1
  __m128i v53; // xmm2
  RBX::Decal *v54; // rsi
  RBX::Graphics::UpdType UpdateType; // eax
  RBX::Graphics::InstancedBinding2 *v56; // rcx
  RBX::Graphics::UpdType UpdateTypeCFrame; // eax
  RBX::Graphics::UpdType v58; // eax
  RBX::Graphics::InstancedBinding2 *v59; // rcx
  RBX::PartInstance *v60; // rdi
  __int64 *px; // r12
  __int64 v62; // rax
  __int64 v63; // rbx
  unsigned __int64 v64; // rbp
  __int64 v65; // r13
  __int64 v66; // r15
  __int64 v67; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v69; // ecx
  unsigned int v70; // edx
  __int64 v71; // rax
  RBX::Graphics::InstancedBinding2 *v72; // rcx
  __int64 v73; // rdi
  __int64 v74; // rax
  int v75; // ecx
  rbx::signals::signal_base *v76; // rbp
  unsigned int v77; // r15d
  char *v78; // rbx
  rbx::signals::slot_base *p; // rdi
  void *v80; // rax
  RBX::Graphics::InstancedBinding2 *__x; // [rsp+8h] [rbp-C0h] BYREF
  rbx::signals::connection other[2]; // [rsp+10h] [rbp-B8h] BYREF
  __m128i v83; // [rsp+20h] [rbp-A8h] BYREF
  __m128i v84; // [rsp+30h] [rbp-98h]
  __m128i v85; // [rsp+40h] [rbp-88h]
  __m128i v86; // [rsp+50h] [rbp-78h]
  __m128i v87; // [rsp+60h] [rbp-68h]
  __m128i v88; // [rsp+70h] [rbp-58h]
  RBX::PartInstance *partInstance; // [rsp+88h] [rbp-40h]
  RBX::Graphics::InstancedEntity2 *v90; // [rsp+90h] [rbp-38h]

  v2 = this;
  __x = binding;
  *((_DWORD *)binding + 16) = (*((_QWORD *)this + 32) - *((_QWORD *)this + 31)) >> 3;
  *((_QWORD *)binding + 7) = this;
  if ( !*((_QWORD *)binding + 12) )
    RBX::Graphics::InstancedEntity2::addVoxelizerDesc(this, binding);
  if ( byte_2AD4545 )
    RBX::Graphics::BufBlock::mark(
      (RBX::Graphics::InstancedEntity2 *)((char *)this + 320),
      (*((_QWORD *)this + 32) - *((_QWORD *)this + 31)) >> 3);
  v3 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 32);
  if ( v3 == *((RBX::Graphics::InstancedBinding2 ***)this + 33) )
  {
    std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
      (RBX::Graphics::InstancedEntity2 *)((char *)this + 248),
      &__x);
  }
  else
  {
    *v3 = binding;
    *((_QWORD *)this + 32) += 8LL;
  }
  v88 = 0;
  v87 = 0;
  v86 = 0;
  v85 = 0;
  v84 = 0;
  v83 = 0;
  *(_OWORD *)&other[0].weak_slot.p_ = 0;
  v4 = (__m128i *)*((_QWORD *)this + 35);
  v5 = *((_QWORD *)this + 36);
  if ( (unsigned __int64)v4 >= v5 )
  {
    v9 = (char *)this + 272;
    v10 = 0x249249249249249LL;
    v11 = (_BYTE *)*((_QWORD *)v2 + 34);
    v12 = (char *)v4 - v11;
    v13 = 0x6DB6DB6DB6DB6DB7LL * (v12 >> 4);
    if ( (unsigned __int64)(v13 + 1) > 0x249249249249249LL )
      goto LABEL_87;
    v14 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v5 - (_QWORD)v11) >> 4);
    if ( v14 >= 0x124924924924924LL )
      goto LABEL_15;
    v15 = 2 * v14;
    if ( v15 < v13 + 1 )
      v15 = v13 + 1;
    v10 = v15;
    if ( v15 )
    {
LABEL_15:
      v16 = (char *)operator new(112 * v10);
    }
    else
    {
      v10 = 0;
      v16 = 0;
    }
    v17 = (__m128i *)&v16[16 * (v12 >> 4)];
    v18 = &v16[112 * v10];
    v17[6] = v88;
    v17[5] = v87;
    v17[4] = v86;
    si128 = _mm_load_si128((const __m128i *)other);
    v20 = _mm_load_si128(&v83);
    v21 = v84;
    v17[3] = v85;
    v17[2] = v21;
    v17[1] = v20;
    *v17 = si128;
    if ( v12 > 0 )
      memcpy(&v17[7 * (v12 / -112)], v11, v12);
    *((_QWORD *)v2 + 34) = &v17[7 * (v12 / -112)];
    *((_QWORD *)v2 + 35) = v17 + 7;
    *((_QWORD *)v2 + 36) = v18;
    if ( v11 )
      operator delete(v11);
  }
  else
  {
    v4[6] = v88;
    v4[5] = v87;
    v4[4] = v86;
    v6 = _mm_load_si128((const __m128i *)other);
    v7 = _mm_load_si128(&v83);
    v8 = v84;
    v4[3] = v85;
    v4[2] = v8;
    v4[1] = v7;
    *v4 = v6;
    *((_QWORD *)this + 35) += 112LL;
  }
  v22 = *((_QWORD *)v2 + 38);
  v23 = *((_QWORD *)v2 + 39);
  if ( v22 >= v23 )
  {
    v9 = (char *)v2 + 296;
    v24 = 0xAAAAAAAAAAAAAAALL;
    v25 = (void *)*((_QWORD *)v2 + 37);
    v26 = v22 - (_QWORD)v25;
    v27 = 0xAAAAAAAAAAAAAAABLL * (v26 >> 3);
    if ( v27 + 1 > 0xAAAAAAAAAAAAAAALL )
      goto LABEL_87;
    v28 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v23 - (_QWORD)v25) >> 3);
    if ( v28 > 0x555555555555554LL )
      goto LABEL_27;
    v29 = 2 * v28;
    if ( v29 < v27 + 1 )
      v29 = v27 + 1;
    v24 = v29;
    if ( v29 )
    {
LABEL_27:
      v30 = (char *)operator new(24 * v24);
    }
    else
    {
      v24 = 0;
      v30 = 0;
    }
    v31 = &v30[8 * (v26 >> 3)];
    v32 = &v30[24 * v24];
    *(_QWORD *)v31 = 0x7F7FFFFF7F7FFFFFLL;
    *((_DWORD *)v31 + 2) = 2139095039;
    *(_QWORD *)(v31 + 12) = 0xFF7FFFFFFF7FFFFFLL;
    *((_DWORD *)v31 + 5) = -8388609;
    if ( v26 > 0 )
      memcpy(&v31[24 * (v26 / -24)], v25, v26);
    *((_QWORD *)v2 + 37) = &v31[24 * (v26 / -24)];
    *((_QWORD *)v2 + 38) = v31 + 24;
    *((_QWORD *)v2 + 39) = v32;
    if ( v25 )
      operator delete(v25);
  }
  else
  {
    *(_QWORD *)v22 = 0x7F7FFFFF7F7FFFFFLL;
    *(_DWORD *)(v22 + 8) = 2139095039;
    *(_QWORD *)(v22 + 12) = 0xFF7FFFFFFF7FFFFFLL;
    *(_DWORD *)(v22 + 20) = -8388609;
    *((_QWORD *)v2 + 38) += 24LL;
  }
  v33 = __x;
  if ( *((_QWORD *)__x + 12) )
    v34 = (const RBX::PartInstance **)(*((_QWORD *)__x + 14) + 8LL);
  else
    v34 = (const RBX::PartInstance **)((char *)__x + 8);
  if ( *v34 && stru_2A5DAC0.value )
  {
    if ( !RBX::PartInstance::getCastShadow(*v34) )
      goto LABEL_56;
    v33 = __x;
  }
  v35 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)v2 + 23);
  v36 = ((unsigned __int64)v35 - *((_QWORD *)v2 + 22)) >> 3;
  *((_DWORD *)v33 + 17) = v36;
  if ( byte_2AD4545 )
  {
    RBX::Graphics::BufBlock::mark((RBX::Graphics::InstancedEntity2 *)((char *)v2 + 224), v36);
    v35 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)v2 + 23);
  }
  if ( v35 == *((RBX::Graphics::InstancedBinding2 ***)v2 + 24) )
  {
    std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
      (RBX::Graphics::InstancedEntity2 *)((char *)v2 + 176),
      &__x);
  }
  else
  {
    *v35 = __x;
    *((_QWORD *)v2 + 23) += 8LL;
  }
  v88 = 0;
  v87 = 0;
  v86 = 0;
  v85 = 0;
  v84 = 0;
  v83 = 0;
  *(_OWORD *)&other[0].weak_slot.p_ = 0;
  v37 = (__m128i *)*((_QWORD *)v2 + 26);
  v38 = *((_QWORD *)v2 + 27);
  if ( (unsigned __int64)v37 < v38 )
  {
    v37[6] = v88;
    v37[5] = v87;
    v37[4] = v86;
    v39 = _mm_load_si128((const __m128i *)other);
    v40 = _mm_load_si128(&v83);
    v41 = v84;
    v37[3] = v85;
    v37[2] = v41;
    v37[1] = v40;
    *v37 = v39;
    *((_QWORD *)v2 + 26) += 112LL;
    goto LABEL_56;
  }
  v9 = (char *)v2 + 200;
  v42 = 0x249249249249249LL;
  v43 = (_BYTE *)*((_QWORD *)v2 + 25);
  v44 = (char *)v37 - v43;
  v45 = 0x6DB6DB6DB6DB6DB7LL * (v44 >> 4);
  if ( (unsigned __int64)(v45 + 1) > 0x249249249249249LL )
  {
LABEL_87:
    std::__vector_base_common<true>::__throw_length_error(v9);
    sub_D9C950(v80);
  }
  v46 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v38 - (_QWORD)v43) >> 4);
  if ( v46 >= 0x124924924924924LL )
    goto LABEL_51;
  v47 = 2 * v46;
  if ( v47 < v45 + 1 )
    v47 = v45 + 1;
  v42 = v47;
  if ( v47 )
  {
LABEL_51:
    v48 = (char *)operator new(112 * v42);
  }
  else
  {
    v42 = 0;
    v48 = 0;
  }
  v49 = (__m128i *)&v48[16 * (v44 >> 4)];
  v50 = &v48[112 * v42];
  v49[6] = v88;
  v49[5] = v87;
  v49[4] = v86;
  v51 = _mm_load_si128((const __m128i *)other);
  v52 = _mm_load_si128(&v83);
  v53 = v84;
  v49[3] = v85;
  v49[2] = v53;
  v49[1] = v52;
  *v49 = v51;
  if ( v44 > 0 )
    memcpy(&v49[7 * (v44 / -112)], v43, v44);
  *((_QWORD *)v2 + 25) = &v49[7 * (v44 / -112)];
  *((_QWORD *)v2 + 26) = v49 + 7;
  *((_QWORD *)v2 + 27) = v50;
  if ( v43 )
    operator delete(v43);
LABEL_56:
  *((_BYTE *)v2 + 344) |= 1u;
  v54 = (RBX::Decal *)*((_QWORD *)__x + 12);
  if ( v54 )
  {
    UpdateType = RBX::Graphics::InstancedUpdater2::getUpdateType(
                   *(RBX::PartInstance **)(*((_QWORD *)__x + 14) + 8LL),
                   v54);
    v56 = __x;
    *((_DWORD *)__x + 36) = UpdateType;
    UpdateTypeCFrame = RBX::Graphics::InstancedUpdater2::getUpdateTypeCFrame(
                         *(RBX::PartInstance **)(*((_QWORD *)v56 + 14) + 8LL),
                         *((RBX::Decal **)v56 + 12));
  }
  else
  {
    v58 = RBX::Graphics::InstancedUpdater2::getUpdateType(*((RBX::PartInstance **)__x + 1), 0);
    v59 = __x;
    *((_DWORD *)__x + 36) = v58;
    v60 = (RBX::PartInstance *)*((_QWORD *)v59 + 1);
    if ( (v60->cookie & 4) == 0 )
      goto LABEL_69;
    px = (__int64 *)v60->children.object.px;
    if ( !px )
      goto LABEL_69;
    v62 = *px;
    if ( px[1] == *px )
      goto LABEL_69;
    partInstance = (RBX::PartInstance *)*((_QWORD *)v59 + 1);
    v90 = v2;
    v63 = 0;
    v64 = 0;
    v65 = 0;
    do
    {
      v66 = *(_QWORD *)(v62 + v63);
      v67 = *(_QWORD *)(v66 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v69 = *(unsigned __int16 *)(v67 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      v70 = *((unsigned __int16 *)DescriptorPtr + 364);
      v71 = 0;
      if ( v69 <= v70 )
        v71 = v66;
      if ( v71 )
        v65 = v71;
      ++v64;
      v62 = *px;
      v63 += 16;
    }
    while ( v64 < (px[1] - *px) >> 4 );
    v2 = v90;
    v60 = partInstance;
    if ( v65 )
      UpdateTypeCFrame = RBX::Graphics::InstancedUpdater2::getUpdateType(partInstance, 0);
    else
LABEL_69:
      UpdateTypeCFrame = 2
                       * ((*((unsigned int (__fastcall **)(RBX::PartInstance *))v60->_vptr$EventSource + 42))(v60) == 3)
                       + 1;
  }
  v72 = __x;
  *((_DWORD *)__x + 37) = UpdateTypeCFrame;
  v73 = *(_QWORD *)(*((_QWORD *)v72 + 6) + 352LL);
  other[0].weak_slot.p_ = (rbx::signals::slot_base *)v72;
  (*(&off_29A7730 + 2 * *((unsigned int *)v72 + 36)))(
    (RBX::Graphics::InstancedUpdater2 *)((char *)*(&off_29A7730 + 2 * *((unsigned int *)v72 + 36) + 1) + v73),
    (RBX::Graphics::InstancedBinding2 **)other,
    1u);
  v74 = *((_QWORD *)v2 + 15);
  v75 = *(_DWORD *)(v74 + 16);
  if ( (v75 == 17 || v75 == 15)
    && *((_DWORD *)__x + 36) == 26
    && !*((_QWORD *)__x + 12)
    && *(_DWORD *)(v74 + 8) != 4
    && !rbx::signals::connection::connected((const rbx::signals::connection *)v2 + 44) )
  {
    v76 = (rbx::signals::signal_base *)*((_QWORD *)v2 + 15);
    v77 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
    v78 = (char *)operator new(0x30u);
    v76 += 49;
    *(_QWORD *)v78 = 0x100000000LL;
    *(__m128i *)(v78 + 8) = _mm_unpacklo_epi64(
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Graphics::InstancedEntity2::addInstance(RBX::Graphics::InstancedBinding2 *)::$_1>::do_call,
                              (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Graphics::InstancedEntity2::addInstance(RBX::Graphics::InstancedBinding2 *)::$_1>::do_dtor);
    *((_QWORD *)v78 + 3) = 0;
    *((_QWORD *)v78 + 4) = v76;
    *((_QWORD *)v78 + 5) = v2;
    rbx::signals::signal_base::insert(v76, (rbx::signals::slot_base *)v78);
    other[0].weak_slot.p_ = (rbx::signals::slot_base *)v78;
    _InterlockedAdd((volatile signed __int32 *)v78 + 1, 1u);
    RBX::Memory::setCurrentCategory(v77);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)v2 + 44, other) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)v2 + 44);
      rbx::signals::connection::operator=((rbx::signals::connection *)v2 + 44, other);
    }
    p = other[0].weak_slot.p_;
    if ( other[0].weak_slot.p_ && !_InterlockedSub(&other[0].weak_slot.p_->weak.v, 1u) )
      operator delete(p);
  }
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "entity 0x%p added 0x%p", v2, __x, 0);
}


// Address: 0x204def0 | Name: _ZN3RBX8Graphics17InstancedCluster219queueInvalidatePartEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedCluster2::queueInvalidatePart(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  int v2; // eax
  RBX::Graphics::InstancedBinding2 **v3; // rax
  int v4; // eax
  RBX::Graphics::InstancedBinding2 *__x; // [rsp+8h] [rbp-10h] BYREF

  __x = binding;
  v2 = *((_DWORD *)binding + 18);
  if ( (v2 & 1) == 0 )
  {
    *((_DWORD *)binding + 18) = v2 | 1;
    v3 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 29);
    if ( v3 == *((RBX::Graphics::InstancedBinding2 ***)this + 30) )
    {
      std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
        (RBX::Graphics::InstancedCluster2 *)((char *)this + 224),
        &__x);
    }
    else
    {
      *v3 = binding;
      *((_QWORD *)this + 29) += 8LL;
    }
    v4 = *((_DWORD *)this + 54);
    if ( (v4 & 3) == 0 )
    {
      if ( *((int *)this + 80) < 0 )
      {
        *((_DWORD *)this + 54) = v4 | 2;
      }
      else
      {
        *((_DWORD *)this + 54) = v4 | 1;
        RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
          *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
          this);
      }
    }
    if ( byte_2AD4508 )
      FLog::FastLog(byte_2AD4508, "cluster 0x%p binding 0x%p (0x%p) invalidated", this, __x, *((const void **)__x + 1));
  }
}


// Address: 0x204dfb0 | Name: _ZN3RBX8Graphics17InstancedCluster214queueEvictPartEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedCluster2::queueEvictPart(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  int v2; // eax
  int v3; // eax

  v2 = *((_DWORD *)binding + 18);
  if ( (v2 & 0xE) == 0 )
  {
    *((_DWORD *)binding + 18) = v2 | 2;
    RBX::Graphics::SceneUpdater::queueInstancedPartTransfer(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (const boost::shared_ptr<RBX::PartInstance> *)((char *)binding + 8));
    if ( byte_2AD4508 )
      FLog::FastLog(byte_2AD4508, "cluster 0x%p evicted 0x%p (0x%p)", this, binding, *((const void **)binding + 1));
    v3 = *((_DWORD *)this + 54);
    if ( (v3 & 3) == 0 )
    {
      if ( *((int *)this + 80) < 0 )
      {
        *((_DWORD *)this + 54) = v3 | 2;
      }
      else
      {
        *((_DWORD *)this + 54) = v3 | 1;
        RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
          *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
          this);
      }
    }
  }
}


// Address: 0x204e050 | Name: _ZN3RBX8Graphics17InstancedCluster215queueRemovePartEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedCluster2::queueRemovePart(
        RBX::Graphics::InstancedCluster2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  int v2; // eax
  RBX::Graphics::InstancedBinding2 **v3; // rax
  int v4; // eax
  RBX::Graphics::InstancedBinding2 *__x; // [rsp+8h] [rbp-10h] BYREF

  __x = binding;
  v2 = *((_DWORD *)binding + 18);
  if ( (v2 & 0xA) != 0 )
  {
    *((_DWORD *)binding + 18) = v2 | 0x20;
  }
  else if ( (v2 & 4) == 0 )
  {
    *((_DWORD *)binding + 18) = v2 | 4;
    v3 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 32);
    if ( v3 == *((RBX::Graphics::InstancedBinding2 ***)this + 33) )
    {
      std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
        (RBX::Graphics::InstancedCluster2 *)((char *)this + 248),
        &__x);
    }
    else
    {
      *v3 = binding;
      *((_QWORD *)this + 32) += 8LL;
    }
    v4 = *((_DWORD *)this + 54);
    if ( (v4 & 3) == 0 )
    {
      if ( *((int *)this + 80) < 0 )
      {
        *((_DWORD *)this + 54) = v4 | 2;
      }
      else
      {
        *((_DWORD *)this + 54) = v4 | 1;
        RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
          *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
          this);
      }
    }
  }
}


// Address: 0x204e0f0 | Name: _ZN3RBX8Graphics17InstancedCluster212queueAddPartERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::InstancedCluster2::queueAddPart(
        RBX::Graphics::InstancedCluster2 *this,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  boost::shared_ptr<RBX::PartInstance>::element_type **v2; // rax
  boost::detail::sp_counted_base *pi; // rcx
  int v4; // eax

  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "cluster 0x%p new part (0x%p)", this, part->px, 0);
  v2 = (boost::shared_ptr<RBX::PartInstance>::element_type **)*((_QWORD *)this + 38);
  if ( v2 == *((boost::shared_ptr<RBX::PartInstance>::element_type ***)this + 39) )
  {
    std::vector<boost::shared_ptr<RBX::PartInstance>>::__push_back_slow_path<boost::shared_ptr<RBX::PartInstance> const&>(
      (RBX::Graphics::InstancedCluster2 *)((char *)this + 296),
      part);
  }
  else
  {
    *v2 = part->px;
    pi = part->pn.pi_;
    v2[1] = (boost::shared_ptr<RBX::PartInstance>::element_type *)pi;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      v2 = (boost::shared_ptr<RBX::PartInstance>::element_type **)*((_QWORD *)this + 38);
    }
    *((_QWORD *)this + 38) = v2 + 2;
  }
  v4 = *((_DWORD *)this + 54);
  if ( (v4 & 3) == 0 )
  {
    if ( *((int *)this + 80) < 0 )
    {
      *((_DWORD *)this + 54) = v4 | 2;
    }
    else
    {
      *((_DWORD *)this + 54) = v4 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
        this);
    }
  }
}


// Address: 0x204e1b0 | Name: _ZN3RBX8Graphics17InstancedCluster221resetInvalidatedPartsEv
void __fastcall RBX::Graphics::InstancedCluster2::resetInvalidatedParts(RBX::Graphics::InstancedCluster2 *this)
{
  RBX::Graphics::InstancedBinding2 **v2; // r13
  RBX::Graphics::InstancedBinding2 *v3; // r14
  RBX::Graphics::InstancedBinding2 **v4; // rbx
  RBX::Graphics::InstancedBinding2 **v5; // rbp
  RBX::Graphics::InstancedBinding2 *v6; // rax
  RBX::Graphics::InstancedEntity2 *v7; // rdi
  RBX::PartInstance **v8; // rsi
  RBX::Graphics::InstancedEntity2 *v9; // rdi
  uint32_t v10; // ebp
  unsigned int v11; // r12d
  RBX::PartInstance *v12; // r14
  __int128 v13; // xmm0
  RBX::Graphics::InstancedEntity2 *CreateEntity; // rax
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v16; // rbp
  boost::detail::sp_counted_base *v17; // rbp
  char v18; // [rsp+Fh] [rbp-E9h]
  boost::shared_ptr<RBX::Graphics::MeshResource> v19; // [rsp+10h] [rbp-E8h]
  RBX::Graphics::InstancedCluster2::Key key; // [rsp+20h] [rbp-D8h] BYREF
  RBX::Graphics::InstancedBinding2 **v21; // [rsp+48h] [rbp-B0h]
  RBX::Graphics::MaterialGenerator::Result v22; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v23[8]; // [rsp+78h] [rbp-80h] BYREF
  __int128 v24; // [rsp+80h] [rbp-78h]
  void *v25; // [rsp+90h] [rbp-68h]
  __int128 v26; // [rsp+A0h] [rbp-58h]
  void *ptr; // [rsp+B0h] [rbp-48h]

  v2 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 28);
  v21 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 29);
  if ( v2 != v21 )
  {
    v18 = *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1704LL) + 44LL);
    do
    {
      v3 = *v2;
      v4 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)*v2 + 15);
      v5 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)*v2 + 16);
      if ( v4 != v5 )
      {
        do
        {
          v6 = *v4;
          v7 = (RBX::Graphics::InstancedEntity2 *)*((_QWORD *)*v4 + 7);
          if ( v7 )
          {
            RBX::Graphics::InstancedEntity2::removeInstance(v7, *v4);
            v6 = *v4;
          }
          (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)v6 + 128LL))(v6);
          if ( *v4 )
            (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)*v4 + 8LL))(*v4);
          ++v4;
        }
        while ( v5 != v4 );
        v4 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)v3 + 15);
      }
      *((_QWORD *)v3 + 16) = v4;
      v8 = (RBX::PartInstance **)*v2;
      v9 = (RBX::Graphics::InstancedEntity2 *)*((_QWORD *)*v2 + 7);
      if ( v9 )
      {
        RBX::Graphics::InstancedEntity2::removeInstance(v9, (RBX::Graphics::InstancedBinding2 *)v8);
        v8 = (RBX::PartInstance **)*v2;
      }
      v10 = RBX::Graphics::InstancedCluster2::computeFlags(v8[1], 0);
      v11 = 2 * (v10 & 1) + 256;
      v12 = (RBX::PartInstance *)*((_QWORD *)*v2 + 1);
      if ( v12
        && RBX::PartInstance::getRenderMaterial(*((const RBX::PartInstance **)*v2 + 1)) == RBX::PartMaterial::FORCE_FIELD_MATERIAL )
      {
        v11 = 2 * (v10 & 1) + 2304;
      }
      v13 = 0;
      if ( (v10 & 8) != 0 )
      {
        memset(&v22, 0, 32);
        *(_QWORD *)&v22.uvOffsetScale.z = 0x3F8000003F800000LL;
      }
      else
      {
        RBX::Graphics::MaterialGenerator::createMaterial(
          &v22,
          *(RBX::Graphics::MaterialGenerator **)(*((_QWORD *)this + 2) + 1816LL),
          v12,
          0,
          0,
          v11);
        v13 = 0;
      }
      v24 = v13;
      v25 = 0;
      v26 = v13;
      ptr = 0;
      RBX::Graphics::MeshDesc::initFromPart(
        (RBX::Graphics::MeshDesc *)v23,
        *((const RBX::PartInstance **)*v2 + 1),
        0,
        v18);
      RBX::Graphics::MeshManager::getResource(
        *(RBX::Graphics::MeshManager **)(*((_QWORD *)this + 2) + 1688LL),
        (const RBX::Graphics::MeshDesc *)v23,
        v12);
      key.flags = v10;
      key.rqFeatures = v22.features;
      key.mesh = v19;
      if ( v19.pn.pi_ )
        _InterlockedAdd(&v19.pn.pi_->use_count_, 1u);
      key.material = v22.material;
      if ( v22.material.pn.pi_ )
        _InterlockedAdd(&v22.material.pn.pi_->use_count_, 1u);
      CreateEntity = RBX::Graphics::InstancedCluster2::getCreateEntity(this, &key);
      RBX::Graphics::InstancedEntity2::addInstance(CreateEntity, *v2);
      RBX::Graphics::InstancedCluster2::addDecals(this, *v2);
      *((_DWORD *)*v2 + 18) &= ~1u;
      pi = key.material.pn.pi_;
      if ( key.material.pn.pi_ )
      {
        if ( !_InterlockedSub(&key.material.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v16 = key.mesh.pn.pi_;
      if ( key.mesh.pn.pi_ )
      {
        if ( !_InterlockedSub(&key.mesh.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
          if ( !_InterlockedSub(&v16->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
        }
      }
      if ( v19.pn.pi_ )
      {
        if ( !_InterlockedSub(&v19.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)())v19.pn.pi_->_vptr$sp_counted_base + 2))();
          if ( !_InterlockedSub(&v19.pn.pi_->weak_count_, 1u) )
            (*((void (__fastcall **)())v19.pn.pi_->_vptr$sp_counted_base + 3))();
        }
      }
      if ( (v26 & 1) != 0 )
        operator delete(ptr);
      if ( (v24 & 1) != 0 )
        operator delete(v25);
      v17 = v22.material.pn.pi_;
      if ( v22.material.pn.pi_ )
      {
        if ( !_InterlockedSub(&v22.material.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
          if ( !_InterlockedSub(&v17->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
        }
      }
      ++v2;
    }
    while ( v2 != v21 );
    v2 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 28);
  }
  *((_BYTE *)this + 216) &= ~1u;
  *((_QWORD *)this + 29) = v2;
}


// Address: 0x204e650 | Name: _ZN3RBX8Graphics17InstancedCluster213update0_partsEv
void __fastcall RBX::Graphics::InstancedCluster2::update0_parts(RBX::Graphics::InstancedCluster2 *this)
{
  *((_BYTE *)this + 216) &= ~1u;
  *((_BYTE *)this + 323) |= 0x80u;
  RBX::Graphics::InstancedUpdater2::updateAllParts(*((RBX::Graphics::InstancedUpdater2 **)this + 44));
}


// Address: 0x204e670 | Name: _ZN3RBX8Graphics17InstancedUpdater214updateAllPartsEv
void __fastcall RBX::Graphics::InstancedUpdater2::updateAllParts(RBX::Graphics::InstancedUpdater2 *this)
{
  __int64 i; // r12
  char *v2; // rdx
  RBX::Graphics::InstancedBinding2 **v3; // rbx
  __int64 v4; // r15
  __int64 v5; // r15
  unsigned __int64 v6; // rbp
  RBX::Graphics::InstancedBinding2 *v7; // rax
  unsigned int v8; // esi
  _QWORD *v9; // [rsp+10h] [rbp-38h]

  for ( i = 0; i != 27; ++i )
  {
    v2 = (char *)this + 24 * i;
    v9 = v2;
    v3 = *(RBX::Graphics::InstancedBinding2 ***)v2;
    v4 = (*((_QWORD *)v2 + 1) - *(_QWORD *)v2) >> 3;
    if ( (_DWORD)v4 )
    {
      (*(&off_29A7730 + 2 * i))(
        (RBX::Graphics::InstancedUpdater2 *)((char *)*(&off_29A7730 + 2 * i + 1) + (_QWORD)this),
        *(RBX::Graphics::InstancedBinding2 ***)v2,
        v4);
      v5 = 8LL * (unsigned int)v4;
      v6 = 0;
      do
      {
        RBX::Graphics::BufBlock::mark(
          (RBX::Graphics::BufBlock *)(*((_QWORD *)v3[v6 / 8] + 7) + 320LL),
          *((_DWORD *)v3[v6 / 8] + 16));
        v7 = v3[v6 / 8];
        v8 = *((_DWORD *)v7 + 17);
        if ( v8 != -1 )
        {
          RBX::Graphics::BufBlock::mark((RBX::Graphics::BufBlock *)(*((_QWORD *)v7 + 7) + 224LL), v8);
          v7 = v3[v6 / 8];
        }
        *((_BYTE *)v7 + 72) &= 0x3Fu;
        v6 += 8LL;
      }
      while ( v5 != v6 );
    }
    v9[1] = *v9;
  }
}


// Address: 0x204e770 | Name: _ZN3RBX8Graphics17InstancedCluster219update1_invalidatedEv
void __fastcall RBX::Graphics::InstancedCluster2::update1_invalidated(RBX::Graphics::InstancedCluster2 *this)
{
  if ( *((float *)this + 10) <= *((float *)this + 13)
    && *((float *)this + 11) <= *((float *)this + 14)
    && *((float *)this + 12) <= *((float *)this + 15) )
  {
    RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (const RBX::Extents *)((char *)this + 40),
      1);
  }
  RBX::Graphics::InstancedCluster2::resetInvalidatedParts(this);
}


// Address: 0x204e7c0 | Name: _ZN3RBX8Graphics17InstancedCluster219update2_transferredEv
void __fastcall RBX::Graphics::InstancedCluster2::update2_transferred(RBX::Graphics::InstancedCluster2 *this)
{
  RBX::Graphics::InstancedCluster2 *v1; // r13
  int v2; // eax
  RBX::Graphics::InstancedBinding2 **v3; // r14
  RBX::Graphics::InstancedBinding2 *v4; // rbx
  __int64 v5; // r15
  __int64 v6; // r12
  RBX::Graphics::InstancedBinding2 **v7; // rbp
  RBX::Graphics::InstancedBinding2 **v8; // r13
  RBX::Graphics::InstancedBinding2 *v9; // rax
  RBX::Graphics::InstancedEntity2 *v10; // rdi
  RBX::Graphics::InstancedEntity2 *Entity; // rbp
  RBX::Graphics::InstancedBinding2 *v12; // r12
  RBX::Graphics::InstancedBinding2 *v13; // rsi
  int v14; // eax
  RBX::Graphics::InstancedBinding2 **v15; // rax
  int v16; // eax
  int v17; // eax
  std::vector<RBX::Graphics::InstancedBinding2 *> *v19; // [rsp+10h] [rbp-48h]
  RBX::Graphics::InstancedBinding2 **v20; // [rsp+18h] [rbp-40h]
  RBX::Graphics::InstancedBinding2 *__x; // [rsp+20h] [rbp-38h] BYREF

  v1 = this;
  v2 = *((_DWORD *)this + 80) | 8;
  *((_DWORD *)this + 80) = v2;
  v3 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 34);
  v20 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 35);
  if ( v3 != v20 )
  {
    v19 = (RBX::Graphics::InstancedCluster2 *)((char *)this + 248);
    do
    {
      v4 = *v3;
      v5 = *((_QWORD *)*v3 + 6);
      v6 = *((_QWORD *)*v3 + 7);
      v7 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)*v3 + 15);
      v8 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)*v3 + 16);
      if ( v7 != v8 )
      {
        do
        {
          v9 = *v7;
          v10 = (RBX::Graphics::InstancedEntity2 *)*((_QWORD *)*v7 + 7);
          if ( v10 )
          {
            RBX::Graphics::InstancedEntity2::removeInstance(v10, *v7);
            v9 = *v7;
          }
          (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)v9 + 128LL))(v9);
          if ( *v7 )
            (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)*v7 + 8LL))(*v7);
          ++v7;
        }
        while ( v8 != v7 );
        v7 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)v4 + 15);
      }
      v1 = this;
      *((_QWORD *)v4 + 16) = v7;
      Entity = RBX::Graphics::InstancedCluster2::getCreateEntity(
                 this,
                 (const RBX::Graphics::InstancedCluster2::Key *)(v6 + 112));
      v12 = *v3;
      RBX::Graphics::InstancedEntity2::removeInstance(*((RBX::Graphics::InstancedEntity2 **)*v3 + 7), *v3);
      *((_QWORD *)v12 + 6) = *((_QWORD *)Entity + 1);
      RBX::Graphics::InstancedEntity2::addInstance(Entity, v12);
      v13 = *v3;
      v14 = *((_DWORD *)*v3 + 18);
      *((_DWORD *)*v3 + 18) = v14 & 0xFFFFFFF5;
      if ( (v14 & 0x20) != 0 )
      {
        *((_DWORD *)v13 + 18) = v14 & 0xFFFFFFD5;
        __x = v13;
        if ( (v14 & 4) == 0 )
        {
          *((_DWORD *)v13 + 18) = v14 & 0xFFFFFFD1 | 4;
          v15 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 32);
          if ( v15 == *((RBX::Graphics::InstancedBinding2 ***)this + 33) )
          {
            std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
              v19,
              &__x);
          }
          else
          {
            *v15 = v13;
            *((_QWORD *)this + 32) += 8LL;
          }
          v16 = *((_DWORD *)this + 54);
          if ( (v16 & 3) == 0 )
          {
            if ( *((int *)this + 80) < 0 )
            {
              *((_DWORD *)this + 54) = v16 | 2;
            }
            else
            {
              *((_DWORD *)this + 54) = v16 | 1;
              RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
                *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
                this);
            }
          }
        }
        v13 = *v3;
      }
      RBX::Graphics::InstancedCluster2::addDecals(this, v13);
      v17 = *(_DWORD *)(v5 + 216);
      if ( (v17 & 3) == 0 )
      {
        if ( *(int *)(v5 + 320) < 0 )
        {
          *(_DWORD *)(v5 + 216) = v17 | 2;
        }
        else
        {
          *(_DWORD *)(v5 + 216) = v17 | 1;
          RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
            *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v5 + 16) + 1616LL),
            (RBX::Graphics::InstancedCluster2 *)v5);
        }
      }
      if ( byte_2AD4508 )
        FLog::FastLog(
          byte_2AD4508,
          "binding 0x%p (0x%p) transfer from 0x%p to 0x%p complete.",
          *v3,
          *((const void **)*v3 + 1),
          (const void *)v5,
          this,
          0);
      ++v3;
    }
    while ( v3 != v20 );
    v3 = (RBX::Graphics::InstancedBinding2 **)*((_QWORD *)this + 34);
    v2 = *((_DWORD *)this + 80);
  }
  *((_QWORD *)v1 + 35) = v3;
  *((_DWORD *)v1 + 80) = v2 & 0xFFFFFFF7;
}


// Address: 0x204ea10 | Name: _ZN3RBX8Graphics16InstancedEntity216transferInstanceEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedEntity2::transferInstance(
        RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  RBX::Graphics::InstancedEntity2::removeInstance(*((RBX::Graphics::InstancedEntity2 **)binding + 7), binding);
  *((_QWORD *)binding + 6) = *((_QWORD *)this + 1);
  RBX::Graphics::InstancedEntity2::addInstance(this, binding);
}


// Address: 0x204ea40 | Name: _ZN3RBX8Graphics17InstancedCluster215update3_removedEv
void __fastcall RBX::Graphics::InstancedCluster2::update3_removed(RBX::Graphics::InstancedCluster2 *this)
{
  int v1; // eax
  __int64 *v2; // rbp
  __int64 *v3; // r14
  __int64 v4; // rbx
  FLog::Channel v5; // r15
  const void *v6; // r13
  char *v7; // r8
  char v8; // [rsp+0h] [rbp-48h] BYREF
  char v9; // [rsp+1h] [rbp-47h] BYREF
  void *arg2; // [rsp+10h] [rbp-38h]

  v1 = *((_DWORD *)this + 80) | 4;
  *((_DWORD *)this + 80) = v1;
  v2 = (__int64 *)*((_QWORD *)this + 31);
  v3 = (__int64 *)*((_QWORD *)this + 32);
  if ( v2 != v3 )
  {
    do
    {
      v4 = *v2;
      if ( (*(_BYTE *)(*v2 + 72) & 0x10) != 0 )
      {
        v5 = byte_2AD4508;
        if ( byte_2AD4508 )
        {
          v6 = *(const void **)(v4 + 8);
          RBX::Instance::getFullName((RBX::Instance *)&v8, (__int64)v6);
          v7 = &v9;
          if ( (v8 & 1) != 0 )
            v7 = (char *)arg2;
          FLog::FastLog(v5, "binding 0x%p (0x%p) humanoid re-queue [%s]", (const void *)v4, v6, v7);
          if ( (v8 & 1) != 0 )
            operator delete(arg2);
          v4 = *v2;
        }
        RBX::Graphics::SceneUpdater::queuePartToCreate(
          *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
          (const boost::shared_ptr<RBX::PartInstance> *)(v4 + 8));
        v4 = *v2;
      }
      RBX::Graphics::InstancedCluster2::removePart(this, (RBX::Graphics::InstancedBinding2 *)v4);
      ++v2;
    }
    while ( v3 != v2 );
    v2 = (__int64 *)*((_QWORD *)this + 31);
    v1 = *((_DWORD *)this + 80);
  }
  *((_QWORD *)this + 32) = v2;
  *((_DWORD *)this + 80) = v1 & 0xFFFFFFFB;
}


// Address: 0x204eb70 | Name: _ZN3RBX8Graphics17InstancedCluster213update4_addedEv
void __fastcall RBX::Graphics::InstancedCluster2::update4_added(RBX::Graphics::InstancedCluster2 *this)
{
  const boost::shared_ptr<RBX::PartInstance> *v1; // rbx
  const boost::shared_ptr<RBX::PartInstance> *v2; // r15
  const boost::shared_ptr<RBX::PartInstance> *i; // r12
  volatile signed __int32 *pi; // r15

  v1 = (const boost::shared_ptr<RBX::PartInstance> *)*((_QWORD *)this + 37);
  v2 = (const boost::shared_ptr<RBX::PartInstance> *)*((_QWORD *)this + 38);
  if ( v1 != v2 )
  {
    do
    {
      if ( !v1->px->gfxPart )
        RBX::Graphics::InstancedCluster2::addPart(this, v1, 0);
      ++v1;
    }
    while ( v2 != v1 );
    v1 = (const boost::shared_ptr<RBX::PartInstance> *)*((_QWORD *)this + 37);
    for ( i = (const boost::shared_ptr<RBX::PartInstance> *)*((_QWORD *)this + 38); v1 != i; --i )
    {
      pi = (volatile signed __int32 *)i[-1].pn.pi_;
      if ( pi )
      {
        if ( !_InterlockedSub(pi + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
          if ( !_InterlockedSub(pi + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        }
      }
    }
  }
  *((_QWORD *)this + 38) = v1;
  RBX::Graphics::InstancedCluster2::resetInvalidatedParts(this);
}


// Address: 0x204ec30 | Name: _ZN3RBX8Graphics17InstancedCluster216update5_entitiesEv
void __fastcall RBX::Graphics::InstancedCluster2::update5_entities(RBX::Graphics::InstancedCluster2 *this)
{
  RBX::Graphics::RenderEntity *v1; // rax
  bucket *v3; // r13
  char v4; // al
  _QWORD *p_next; // rdi
  boost::unordered::detail::ptr_bucket *next; // r12
  __int64 v7; // rbp
  bucket *v8; // rax
  bucket *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rax
  RBX::Graphics::RenderEntity **v12; // rax
  unsigned int v13; // ebp
  _QWORD *v14; // rbx
  RBX::Graphics::RenderEntity *v15; // rcx
  __int64 v16; // rax
  __int64 **i; // rbx
  RBX::Graphics::RenderEntity *v18; // [rsp+0h] [rbp-38h] BYREF

  v18 = v1;
  if ( !*((_QWORD *)this + 21) )
    goto LABEL_32;
  v3 = *(bucket **)(*((_QWORD *)this + 24) + 8LL * *((_QWORD *)this + 20));
  if ( !v3 )
    goto LABEL_32;
  v4 = 0;
  do
  {
    while ( 1 )
    {
      p_next = &v3[7].next_->next_;
      if ( p_next[31] == p_next[32] )
        break;
      v3 = v3->next_;
      if ( !v3 )
        goto LABEL_21;
    }
    if ( p_next )
      (*(void (__fastcall **)(_QWORD *))(*p_next + 8LL))(p_next);
    next = v3->next_;
    v7 = (__int64)v3[1].next_ & (*((_QWORD *)this + 20) - 1LL);
    v8 = *(bucket **)(*((_QWORD *)this + 24) + 8 * v7);
    do
    {
      v9 = v8;
      v8 = v8->next_;
    }
    while ( v8 != v3 );
    do
    {
      boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::Graphics::InstancedCluster2::Key const,RBX::Graphics::InstancedEntity2 *>>,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key>>>::delete_node(
        (boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *> >,RBX::Graphics::InstancedCluster2::Key,RBX::Graphics::InstancedEntity2 *,RBX::Graphics::InstancedCluster2::Hasher,std::equal_to<RBX::Graphics::InstancedCluster2::Key> > > *)((char *)this + 152),
        v9);
      if ( v9->next_ )
      {
        v11 = (__int64)v9->next_[1].next_ & (*((_QWORD *)this + 20) - 1LL);
        if ( v11 == v7 )
        {
          v11 = v7;
          goto LABEL_19;
        }
        v10 = *((_QWORD *)this + 24);
        *(_QWORD *)(v10 + 8 * v11) = v9;
        if ( *(bucket **)(v10 + 8 * v7) != v9 )
          goto LABEL_19;
      }
      else
      {
        v10 = *((_QWORD *)this + 24);
        v11 = v7;
        if ( *(bucket **)(v10 + 8 * v7) != v9 )
          goto LABEL_19;
      }
      *(_QWORD *)(v10 + 8 * v7) = 0;
LABEL_19:
      v7 = v11;
    }
    while ( v9->next_ != next );
    v4 = 1;
    v3 = next;
  }
  while ( next );
LABEL_21:
  if ( (v4 & 1) != 0 )
  {
    v12 = (RBX::Graphics::RenderEntity **)*((_QWORD *)this + 10);
    *((_QWORD *)this + 11) = v12;
    v13 = 0;
    if ( *((_QWORD *)this + 21) )
    {
      v14 = *(_QWORD **)(*((_QWORD *)this + 24) + 8LL * *((_QWORD *)this + 20));
      if ( v14 )
      {
        v13 = 0;
        while ( 1 )
        {
          v15 = (RBX::Graphics::RenderEntity *)v14[7];
          v18 = v15;
          if ( (unsigned __int64)v12 >= *((_QWORD *)this + 12) )
          {
            std::vector<RBX::Graphics::RenderEntity *>::__push_back_slow_path<RBX::Graphics::RenderEntity *>(
              (RBX::Graphics::InstancedCluster2 *)((char *)this + 80),
              &v18);
          }
          else
          {
            *v12 = v15;
            *((_QWORD *)this + 11) += 8LL;
          }
          v16 = v14[7];
          v14 = (_QWORD *)*v14;
          v13 += (*(_QWORD *)(v16 + 256) - *(_QWORD *)(v16 + 248)) >> 3;
          if ( !v14 )
            break;
          v12 = (RBX::Graphics::RenderEntity **)*((_QWORD *)this + 11);
        }
      }
    }
    *((_DWORD *)this + 8) = v13;
    if ( byte_2AD4508 )
      FLog::FastLog(
        byte_2AD4508,
        "cluster 0x%p rebuilt entity list:  %u entries  %u parts",
        this,
        (const void *)(unsigned int)((*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) >> 3),
        (const void *)v13);
  }
LABEL_32:
  if ( byte_2AD4545 )
  {
    if ( *((_QWORD *)this + 21) )
    {
      for ( i = *(__int64 ***)(*((_QWORD *)this + 24) + 8LL * *((_QWORD *)this + 20)); i; i = (__int64 **)*i )
        RBX::Graphics::InstancedEntity2::syncBuffers((RBX::Graphics::InstancedEntity2 *)i[7]);
      goto LABEL_36;
    }
LABEL_37:
    if ( byte_2AD4508 )
      FLog::FastLog(byte_2AD4508, "cluster 0x%p scheduled for termination", this);
    *((_BYTE *)this + 216) |= 4u;
    RBX::Graphics::SceneUpdater::queueInstancedClusterDestroy2(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      this);
  }
  else
  {
LABEL_36:
    if ( !*((_QWORD *)this + 21) )
      goto LABEL_37;
  }
}


// Address: 0x204eec0 | Name: _ZN3RBX8Graphics16InstancedEntity211syncBuffersEv
void __fastcall RBX::Graphics::InstancedEntity2::syncBuffers(RBX::Graphics::InstancedEntity2 *this)
{
  RBX::Graphics::BufBlock::Entry *v1; // rdx
  RBX::Graphics::BufferPool *v2; // r15
  __int64 v3; // rax
  const RBX::Graphics::BufferPool::Bref *v4; // rbx
  const RBX::Graphics::BufferPool::Bref *v5; // rbp
  const RBX::Graphics::BufferPool::Bref *i; // rbp
  volatile signed __int32 *px; // r12
  RBX::Graphics::BufBlock::Entry *v8; // rdx
  __int64 v9; // rax
  const RBX::Graphics::BufferPool::Bref *v10; // rbx
  const RBX::Graphics::BufferPool::Bref *v11; // rbp
  const RBX::Graphics::BufferPool::Bref *j; // rbp
  volatile signed __int32 *v13; // r15

  v1 = (RBX::Graphics::BufBlock::Entry *)*((_QWORD *)this + 34);
  v2 = *(RBX::Graphics::BufferPool **)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 1696LL);
  v3 = *((_QWORD *)this + 35);
  if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v3 - (__int64)v1) >> 4)) < 0x4A )
  {
    v4 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 40);
    v5 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 41);
    if ( v4 != v5 )
    {
      do
      {
        if ( v4->px )
          RBX::Graphics::BufferPool::recycle(v2, v4);
        v4 = (const RBX::Graphics::BufferPool::Bref *)((char *)v4 + 24);
      }
      while ( v5 != v4 );
      v4 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 40);
      for ( i = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 41);
            v4 != i;
            i = (const RBX::Graphics::BufferPool::Bref *)((char *)i - 24) )
      {
        px = (volatile signed __int32 *)i[-1].px;
        if ( px )
        {
          if ( !_InterlockedSub(px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
            if ( !_InterlockedSub(px + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
          }
        }
      }
    }
    *((_QWORD *)this + 41) = v4;
  }
  else
  {
    if ( byte_2AD4508 )
    {
      FLog::FastLog(byte_2AD4508, "entity 0x%p syncing buffers", this);
      v1 = (RBX::Graphics::BufBlock::Entry *)*((_QWORD *)this + 34);
      v3 = *((_QWORD *)this + 35);
    }
    RBX::Graphics::BufBlock::sync(
      (RBX::Graphics::InstancedEntity2 *)((char *)this + 320),
      v2,
      v1,
      -1227133513 * ((unsigned __int64)(v3 - (_QWORD)v1) >> 4));
  }
  v8 = (RBX::Graphics::BufBlock::Entry *)*((_QWORD *)this + 25);
  v9 = *((_QWORD *)this + 26);
  if ( (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v9 - (__int64)v8) >> 4)) < 0x4A )
  {
    v10 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 28);
    v11 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 29);
    if ( v10 != v11 )
    {
      do
      {
        if ( v10->px )
          RBX::Graphics::BufferPool::recycle(v2, v10);
        v10 = (const RBX::Graphics::BufferPool::Bref *)((char *)v10 + 24);
      }
      while ( v11 != v10 );
      v10 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 28);
      for ( j = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 29);
            v10 != j;
            j = (const RBX::Graphics::BufferPool::Bref *)((char *)j - 24) )
      {
        v13 = (volatile signed __int32 *)j[-1].px;
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
      }
    }
    *((_QWORD *)this + 29) = v10;
  }
  else
  {
    if ( byte_2AD4508 )
    {
      FLog::FastLog(byte_2AD4508, "entity 0x%p syncing shadow buffers", this);
      v8 = (RBX::Graphics::BufBlock::Entry *)*((_QWORD *)this + 25);
      v9 = *((_QWORD *)this + 26);
    }
    RBX::Graphics::BufBlock::sync(
      (RBX::Graphics::InstancedEntity2 *)((char *)this + 224),
      v2,
      v8,
      -1227133513 * ((unsigned __int64)(v9 - (_QWORD)v8) >> 4));
  }
}


// Address: 0x204f100 | Name: _ZN3RBX8Graphics17InstancedCluster212update6_bboxEv
void __fastcall RBX::Graphics::InstancedCluster2::update6_bbox(RBX::Graphics::InstancedCluster2 *this)
{
  _QWORD *v1; // rax
  float v2; // xmm12_4
  float v3; // xmm5_4
  __m128 v4; // xmm6
  __m128 v5; // xmm7
  __int64 v6; // rcx
  int v7; // edx
  __m128 v8; // xmm1
  float v9; // xmm2_4
  float v10; // xmm3_4
  __m128 v11; // xmm0
  unsigned __int64 *v12; // rdx
  unsigned __int64 *v13; // rsi
  int v14; // eax
  RBX::Extents aabb; // [rsp+8h] [rbp-20h] BYREF

  if ( (*((_BYTE *)this + 216) & 4) == 0 )
  {
    *(_QWORD *)&aabb.low.x = 0x7F7FFFFF7F7FFFFFLL;
    aabb.low.z = 3.4028235e38;
    *(_QWORD *)&aabb.high.x = 0xFF7FFFFFFF7FFFFFLL;
    aabb.high.z = -3.4028235e38;
    if ( *((_QWORD *)this + 21) )
    {
      v1 = *(_QWORD **)(*((_QWORD *)this + 24) + 8LL * *((_QWORD *)this + 20));
      if ( v1 )
      {
        v2 = -3.4028235e38;
        v3 = 3.4028235e38;
        v4 = *(__m128 *)&stru_3E61A0.x;
        v5 = (__m128)xmmword_3E7600;
        do
        {
          v6 = v1[7];
          v7 = *(_DWORD *)(v6 + 344);
          if ( (v7 & 1) != 0 )
          {
            *(_DWORD *)(v6 + 344) = v7 & 0xFFFFFFFE;
            v12 = *(unsigned __int64 **)(v6 + 296);
            v13 = *(unsigned __int64 **)(v6 + 304);
            v11 = (__m128)xmmword_3E7600;
            v9 = 3.4028235e38;
            v8 = *(__m128 *)&stru_3E61A0.x;
            v10 = -3.4028235e38;
            if ( v12 != v13 )
            {
              v10 = -3.4028235e38;
              v8 = *(__m128 *)&stru_3E61A0.x;
              v9 = 3.4028235e38;
              v11 = (__m128)xmmword_3E7600;
              do
              {
                v8 = _mm_min_ps(v8, (__m128)*v12);
                v9 = fminf(v9, *((float *)v12 + 2));
                v11 = _mm_max_ps(v11, (__m128)*(unsigned __int64 *)((char *)v12 + 12));
                v10 = fmaxf(v10, *((float *)v12 + 5));
                v12 += 3;
              }
              while ( v12 != v13 );
            }
            _mm_storel_ps((double *)(v6 + 152), v8);
            *(float *)(v6 + 160) = v9;
            _mm_storel_ps((double *)(v6 + 164), v11);
            *(float *)(v6 + 172) = v10;
          }
          else
          {
            v8 = (__m128)*(unsigned __int64 *)(v6 + 152);
            v9 = *(float *)(v6 + 160);
            v10 = *(float *)(v6 + 172);
            v11 = (__m128)*(unsigned __int64 *)(v6 + 164);
          }
          v2 = fmaxf(v2, v10);
          v5 = _mm_max_ps(v5, v11);
          v3 = fminf(v3, v9);
          v4 = _mm_min_ps(v4, v8);
          _mm_storel_ps((double *)&aabb.low.x, v4);
          aabb.low.z = v3;
          _mm_storel_ps((double *)&aabb.high.x, v5);
          aabb.high.z = v2;
          v1 = (_QWORD *)*v1;
        }
        while ( v1 );
      }
    }
    RBX::Graphics::CullableSceneNode::updateWorldBounds(
      (RBX::Graphics::CullableSceneNode *)this,
      &aabb,
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1616LL) + 112LL));
    if ( aabb.low.x <= aabb.high.x && aabb.low.y <= aabb.high.y && aabb.low.z <= aabb.high.z )
      RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
        &aabb,
        1);
    v14 = *((_DWORD *)this + 54);
    if ( (v14 & 2) != 0 )
    {
      *((_DWORD *)this + 54) = v14 & 0xFFFFFFFC | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
        this);
    }
    *((_BYTE *)this + 323) &= ~0x80u;
  }
}


// Address: 0x204f330 | Name: _ZN3RBX8Graphics16InstancedEntity217updateWorldBoundsEv
RBX::Extents *__fastcall RBX::Graphics::InstancedEntity2::updateWorldBounds(
        RBX::Extents *__return_ptr retstr,
        RBX::Graphics::InstancedEntity2 *this)
{
  int v2; // eax
  RBX::Extents *v3; // rsi
  unsigned __int64 *v4; // rax
  unsigned __int64 *v5; // rcx
  __m128 v6; // xmm1
  float v7; // xmm2_4
  __m128 v8; // xmm3
  float v9; // xmm0_4

  v2 = *((_DWORD *)this + 86);
  if ( (v2 & 1) != 0 )
  {
    *((_DWORD *)this + 86) = v2 & 0xFFFFFFFE;
    v4 = (unsigned __int64 *)*((_QWORD *)this + 37);
    v5 = (unsigned __int64 *)*((_QWORD *)this + 38);
    if ( v4 == v5 )
    {
      v9 = -3.4028235e38;
      v8 = *(__m128 *)&stru_3E61A0.x;
      v7 = 3.4028235e38;
      v6 = (__m128)xmmword_3E7600;
    }
    else
    {
      v6 = (__m128)xmmword_3E7600;
      v7 = 3.4028235e38;
      v8 = *(__m128 *)&stru_3E61A0.x;
      v9 = -3.4028235e38;
      do
      {
        v8 = _mm_min_ps(v8, (__m128)*v4);
        v7 = fminf(v7, *((float *)v4 + 2));
        v6 = _mm_max_ps(v6, (__m128)*(unsigned __int64 *)((char *)v4 + 12));
        v9 = fmaxf(v9, *((float *)v4 + 5));
        v4 += 3;
      }
      while ( v4 != v5 );
    }
    _mm_storel_ps((double *)this + 19, v8);
    *((float *)this + 40) = v7;
    _mm_storel_ps((double *)((char *)this + 164), v6);
    *((float *)this + 43) = v9;
    v3 = (RBX::Extents *)((char *)this + 152);
  }
  else
  {
    v3 = (RBX::Extents *)((char *)this + 152);
  }
  *retstr = *v3;
  return retstr;
}


// Address: 0x204f400 | Name: _ZN3RBX8Graphics17InstancedBinding2C2EPNS0_17InstancedCluster2ERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::InstancedBinding2::InstancedBinding2(
        RBX::Graphics::InstancedBinding2 *this,
        RBX::Graphics::InstancedCluster2 *cluster,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rax

  *(_QWORD *)this = off_29A5DF0;
  *((_QWORD *)this + 1) = part->px;
  pi = part->pn.pi_;
  *((_QWORD *)this + 2) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *(_QWORD *)this = off_29A7640;
  *((_QWORD *)this + 6) = cluster;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = -1;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_OWORD *)this + 8) = 0;
  *((_OWORD *)this + 7) = 0;
  *((_OWORD *)this + 6) = 0;
  *((_DWORD *)this + 36) = 0;
  px = part->px;
  px->gfxPart = this;
  if ( LODWORD(px->iMovingManager) )
    RBX::Graphics::SceneUpdater::notifyAwake(*(RBX::Graphics::SceneUpdater **)(*((_QWORD *)cluster + 2) + 1616LL), this);
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "binding 0x%p (0x%p) spawns", this, *((const void **)this + 1), 0);
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)cluster + 2) + 1744LL) + 112LL);
}


// Address: 0x204f550 | Name: _ZN3RBX8Graphics17InstancedBinding2C2EPNS0_17InstancedCluster2EPS1_RKN5boost10shared_ptrINS_5DecalEEE
void __fastcall RBX::Graphics::InstancedBinding2::InstancedBinding2(
        RBX::Graphics::InstancedBinding2 *this,
        RBX::Graphics::InstancedCluster2 *cluster,
        RBX::Graphics::InstancedBinding2 *owner,
        const boost::shared_ptr<RBX::Decal> *decal)
{
  boost::detail::sp_counted_base *pi; // rax

  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0;
  *(_QWORD *)this = off_29A7640;
  *((_QWORD *)this + 6) = cluster;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = -1;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = decal->px;
  pi = decal->pn.pi_;
  *((_QWORD *)this + 13) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 14) = owner;
  *(_OWORD *)((char *)this + 132) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "binding (decal) 0x%p spawns", this);
  ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)cluster + 2) + 1744LL) + 112LL);
}


// Address: 0x204f660 | Name: _ZN3RBX8Graphics17InstancedBinding2D0Ev
void __fastcall RBX::Graphics::InstancedBinding2::~InstancedBinding2(RBX::Graphics::InstancedBinding2 *this)
{
  RBX::Graphics::InstancedBinding2::~InstancedBinding2(this);
  operator delete(this);
}


// Address: 0x204f680 | Name: _ZN3RBX8Graphics17InstancedBinding25purgeEv
void __fastcall RBX::Graphics::InstancedBinding2::purge(RBX::Graphics::InstancedBinding2 *this)
{
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = -1;
  *((_DWORD *)this + 18) = 0;
  RBX::GfxBinding::unbind(this);
  *((_QWORD *)this + 16) = *((_QWORD *)this + 15);
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "binding 0x%p purged (fl 0x%x)", this, (const void *)*((unsigned int *)this + 18), 0);
}


// Address: 0x204f6d0 | Name: _ZN3RBX8Graphics17InstancedBinding216invalidateEntityEv
void __fastcall RBX::Graphics::InstancedBinding2::invalidateEntity(RBX::Graphics::InstancedBinding2 *this)
{
  RBX::Graphics::InstancedBinding2 *v1; // rax
  RBX::Graphics::InstancedCluster2 *v2; // rdi

  v1 = this;
  v2 = (RBX::Graphics::InstancedCluster2 *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    if ( *((_QWORD *)v1 + 12) )
      v1 = (RBX::Graphics::InstancedBinding2 *)*((_QWORD *)v1 + 14);
    RBX::Graphics::InstancedCluster2::queueInvalidatePart(v2, v1);
  }
}


// Address: 0x204f6f0 | Name: _ZN3RBX8Graphics17InstancedBinding212updateEntityEb
void __fastcall RBX::Graphics::InstancedBinding2::updateEntity(
        RBX::Graphics::InstancedBinding2 *this,
        bool assetsUpdated)
{
  __int64 v2; // rsi
  int v3; // eax

  RBX::Graphics::InstancedCluster2::queueUpdatePart(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v2 = *((_QWORD *)this + 6);
  v3 = *(_DWORD *)(v2 + 216);
  if ( (v3 & 3) == 0 )
  {
    if ( *(int *)(v2 + 320) < 0 )
    {
      *(_DWORD *)(v2 + 216) = v3 | 2;
    }
    else
    {
      *(_DWORD *)(v2 + 216) = v3 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v2 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v2);
    }
  }
}


// Address: 0x204f740 | Name: _ZN3RBX8Graphics17InstancedBinding224onCoordinateFrameChangedEv
void __fastcall RBX::Graphics::InstancedBinding2::onCoordinateFrameChanged(RBX::Graphics::InstancedBinding2 *this)
{
  float *v1; // r14
  RBX::Primitive *v2; // rbx
  float *v3; // rcx
  __m128 x_low; // xmm4
  __m128 y_low; // xmm3
  __m128 z_low; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm6
  int v9; // edx
  const RBX::CoordinateFrame *CoordinateFrameUnsafe; // rax
  __int64 v11; // r14
  __m128 v12; // xmm5
  __m128 v13; // xmm3
  int v14; // eax
  int v15; // eax
  __int64 v16; // rsi
  int v17; // eax

  v1 = *(float **)(*((_QWORD *)this + 6) + 200LL);
  v2 = *(RBX::Primitive **)(*((_QWORD *)this + 1) + 232LL);
  CoordinateFrameUnsafe = RBX::Primitive::getCoordinateFrameUnsafe(v2);
  v3 = (float *)*((_QWORD *)v2 + 18);
  x_low = (__m128)LODWORD(CoordinateFrameUnsafe->translation.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] * v1[12];
  y_low = (__m128)LODWORD(CoordinateFrameUnsafe->translation.y);
  y_low.m128_f32[0] = y_low.m128_f32[0] * v1[13];
  z_low = (__m128)LODWORD(CoordinateFrameUnsafe->translation.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] * v1[14];
  v7.m128_i32[0] = 0;
  v8 = _mm_cmplt_ss(x_low, (__m128)0LL);
  v9 = (int)COERCE_FLOAT(
              _mm_andnot_ps(v8, x_low).m128_u32[0]
            | COERCE_UNSIGNED_INT(x_low.m128_f32[0] + -0.99900001) & v8.m128_i32[0]);
  LOWORD(CoordinateFrameUnsafe) = 1;
  if ( v3[2] < v1[15] && v3[3] < v1[16] )
    CoordinateFrameUnsafe = (const RBX::CoordinateFrame *)(v3[4] >= v1[17]);
  v11 = *((_QWORD *)this + 6);
  if ( *(_WORD *)(v11 + 208) != (_WORD)v9
    || (v12 = _mm_cmplt_ss(y_low, v7),
        *(_WORD *)(v11 + 210) != (unsigned __int16)(int)COERCE_FLOAT(
                                                          _mm_andnot_ps(v12, y_low).m128_u32[0]
                                                        | COERCE_UNSIGNED_INT(y_low.m128_f32[0] + -0.99900001)
                                                        & v12.m128_i32[0]))
    || (v13 = _mm_cmplt_ss(z_low, v7),
        __PAIR32__(
          (unsigned __int16)CoordinateFrameUnsafe,
          (int)COERCE_FLOAT(
                 _mm_andnot_ps(v13, z_low).m128_u32[0]
               | COERCE_UNSIGNED_INT(z_low.m128_f32[0] + -0.99900001) & v13.m128_i32[0])) != *(_DWORD *)(v11 + 212)) )
  {
    v14 = *((_DWORD *)this + 18);
    if ( (v14 & 0xE) == 0 )
    {
      *((_DWORD *)this + 18) = v14 | 2;
      RBX::Graphics::SceneUpdater::queueInstancedPartTransfer(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v11 + 16) + 1616LL),
        (const boost::shared_ptr<RBX::PartInstance> *)((char *)this + 8));
      if ( byte_2AD4508 )
        FLog::FastLog(
          byte_2AD4508,
          "cluster 0x%p evicted 0x%p (0x%p)",
          (const void *)v11,
          this,
          *((const void **)this + 1));
      v15 = *(_DWORD *)(v11 + 216);
      if ( (v15 & 3) == 0 )
      {
        if ( *(int *)(v11 + 320) < 0 )
        {
          *(_DWORD *)(v11 + 216) = v15 | 2;
        }
        else
        {
          *(_DWORD *)(v11 + 216) = v15 | 1;
          RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
            *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v11 + 16) + 1616LL),
            (RBX::Graphics::InstancedCluster2 *)v11);
        }
      }
    }
  }
  RBX::Graphics::InstancedCluster2::queueUpdatePartCFrame(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v16 = *((_QWORD *)this + 6);
  v17 = *(_DWORD *)(v16 + 216);
  if ( (v17 & 3) == 0 )
  {
    if ( *(int *)(v16 + 320) < 0 )
    {
      *(_DWORD *)(v16 + 216) = v17 | 2;
    }
    else
    {
      *(_DWORD *)(v16 + 216) = v17 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v16 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v16);
    }
  }
}


// Address: 0x204f920 | Name: _ZN3RBX8Graphics17InstancedBinding213onSizeChangedEv
void __fastcall RBX::Graphics::InstancedBinding2::onSizeChanged(RBX::Graphics::InstancedBinding2 *this)
{
  __int64 v1; // rsi
  int v2; // eax

  RBX::Graphics::InstancedCluster2::queueUpdatePart(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v1 = *((_QWORD *)this + 6);
  v2 = *(_DWORD *)(v1 + 216);
  if ( (v2 & 3) == 0 )
  {
    if ( *(int *)(v1 + 320) < 0 )
    {
      *(_DWORD *)(v1 + 216) = v2 | 2;
    }
    else
    {
      *(_DWORD *)(v1 + 216) = v2 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v1 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v1);
    }
  }
}


// Address: 0x204f970 | Name: _ZN3RBX8Graphics17InstancedBinding214onColorChangedEv
void __fastcall RBX::Graphics::InstancedBinding2::onColorChanged(RBX::Graphics::InstancedBinding2 *this)
{
  __int64 v1; // rsi
  int v2; // eax

  RBX::Graphics::InstancedCluster2::queueUpdatePart(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v1 = *((_QWORD *)this + 6);
  v2 = *(_DWORD *)(v1 + 216);
  if ( (v2 & 3) == 0 )
  {
    if ( *(int *)(v1 + 320) < 0 )
    {
      *(_DWORD *)(v1 + 216) = v2 | 2;
    }
    else
    {
      *(_DWORD *)(v1 + 216) = v2 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v1 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v1);
    }
  }
}


// Address: 0x204f9c0 | Name: _ZN3RBX8Graphics17InstancedBinding221onUsePartColorChangedEv
void __fastcall RBX::Graphics::InstancedBinding2::onUsePartColorChanged(RBX::Graphics::InstancedBinding2 *this)
{
  __int64 v1; // rsi
  int v2; // eax

  RBX::Graphics::InstancedCluster2::queueUpdatePart(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v1 = *((_QWORD *)this + 6);
  v2 = *(_DWORD *)(v1 + 216);
  if ( (v2 & 3) == 0 )
  {
    if ( *(int *)(v1 + 320) < 0 )
    {
      *(_DWORD *)(v1 + 216) = v2 | 2;
    }
    else
    {
      *(_DWORD *)(v1 + 216) = v2 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v1 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v1);
    }
  }
}


// Address: 0x204fa10 | Name: _ZN3RBX8Graphics17InstancedBinding226onTextureAppearanceChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Graphics::InstancedBinding2::onTextureAppearanceChanged(
        RBX::Graphics::InstancedBinding2 *this,
        const RBX::Reflection::PropertyDescriptor *pd)
{
  __int64 v2; // rsi
  int v3; // eax

  RBX::Graphics::InstancedCluster2::queueUpdatePart(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v2 = *((_QWORD *)this + 6);
  v3 = *(_DWORD *)(v2 + 216);
  if ( (v3 & 3) == 0 )
  {
    if ( *(int *)(v2 + 320) < 0 )
    {
      *(_DWORD *)(v2 + 216) = v3 | 2;
    }
    else
    {
      *(_DWORD *)(v2 + 216) = v3 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v2 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v2);
    }
  }
}


// Address: 0x204fa60 | Name: j__ZN3RBX10GfxBinding6unbindEv
// attributes: thunk
void __fastcall RBX::GfxBinding::unbind(RBX::Graphics::InstancedBinding2 *this)
{
  _ZN3RBX10GfxBinding6unbindEv(this);
}


// Address: 0x204fa70 | Name: _ZN3RBX8Graphics17InstancedBinding27zombifyEv
void __fastcall RBX::Graphics::InstancedBinding2::zombify(RBX::Graphics::InstancedBinding2 *this)
{
  int v1; // eax
  __int64 v2; // rbx
  RBX::Graphics::InstancedBinding2 **v3; // rax
  int v4; // eax
  RBX::Graphics::InstancedBinding2 *__x; // [rsp+8h] [rbp-10h] BYREF

  v1 = *((_DWORD *)this + 18);
  if ( (v1 & 0xA) != 0 )
  {
    *((_DWORD *)this + 18) = v1 | 0x20;
  }
  else
  {
    v2 = *((_QWORD *)this + 6);
    __x = this;
    if ( (v1 & 4) == 0 )
    {
      *((_DWORD *)this + 18) = v1 | 4;
      v3 = *(RBX::Graphics::InstancedBinding2 ***)(v2 + 256);
      if ( v3 == *(RBX::Graphics::InstancedBinding2 ***)(v2 + 264) )
      {
        std::vector<RBX::Graphics::InstancedBinding2 *>::__push_back_slow_path<RBX::Graphics::InstancedBinding2 * const&>(
          (std::vector<RBX::Graphics::InstancedBinding2 *> *)(v2 + 248),
          &__x);
      }
      else
      {
        *v3 = this;
        *(_QWORD *)(v2 + 256) += 8LL;
      }
      v4 = *(_DWORD *)(v2 + 216);
      if ( (v4 & 3) == 0 )
      {
        if ( *(int *)(v2 + 320) < 0 )
        {
          *(_DWORD *)(v2 + 216) = v4 | 2;
        }
        else
        {
          *(_DWORD *)(v2 + 216) = v4 | 1;
          RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
            *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v2 + 16) + 1616LL),
            (RBX::Graphics::InstancedCluster2 *)v2);
        }
      }
    }
  }
}


// Address: 0x204fb10 | Name: _ZN3RBX8Graphics17InstancedBinding221updateCoordinateFrameEv
void __fastcall RBX::Graphics::InstancedBinding2::updateCoordinateFrame(RBX::Graphics::InstancedBinding2 *this)
{
  float *v1; // r14
  RBX::Primitive *v2; // rbx
  float *v3; // rcx
  __m128 x_low; // xmm4
  __m128 y_low; // xmm3
  __m128 z_low; // xmm0
  __m128 v7; // xmm2
  __m128 v8; // xmm6
  int v9; // edx
  const RBX::CoordinateFrame *CoordinateFrameUnsafe; // rax
  __int64 v11; // r14
  __m128 v12; // xmm5
  __m128 v13; // xmm3
  int v14; // eax
  int v15; // eax
  __int64 v16; // rsi
  int v17; // eax

  v1 = *(float **)(*((_QWORD *)this + 6) + 200LL);
  v2 = *(RBX::Primitive **)(*((_QWORD *)this + 1) + 232LL);
  CoordinateFrameUnsafe = RBX::Primitive::getCoordinateFrameUnsafe(v2);
  v3 = (float *)*((_QWORD *)v2 + 18);
  x_low = (__m128)LODWORD(CoordinateFrameUnsafe->translation.x);
  x_low.m128_f32[0] = x_low.m128_f32[0] * v1[12];
  y_low = (__m128)LODWORD(CoordinateFrameUnsafe->translation.y);
  y_low.m128_f32[0] = y_low.m128_f32[0] * v1[13];
  z_low = (__m128)LODWORD(CoordinateFrameUnsafe->translation.z);
  z_low.m128_f32[0] = z_low.m128_f32[0] * v1[14];
  v7.m128_i32[0] = 0;
  v8 = _mm_cmplt_ss(x_low, (__m128)0LL);
  v9 = (int)COERCE_FLOAT(
              _mm_andnot_ps(v8, x_low).m128_u32[0]
            | COERCE_UNSIGNED_INT(x_low.m128_f32[0] + -0.99900001) & v8.m128_i32[0]);
  LOWORD(CoordinateFrameUnsafe) = 1;
  if ( v3[2] < v1[15] && v3[3] < v1[16] )
    CoordinateFrameUnsafe = (const RBX::CoordinateFrame *)(v3[4] >= v1[17]);
  v11 = *((_QWORD *)this + 6);
  if ( *(_WORD *)(v11 + 208) != (_WORD)v9
    || (v12 = _mm_cmplt_ss(y_low, v7),
        *(_WORD *)(v11 + 210) != (unsigned __int16)(int)COERCE_FLOAT(
                                                          _mm_andnot_ps(v12, y_low).m128_u32[0]
                                                        | COERCE_UNSIGNED_INT(y_low.m128_f32[0] + -0.99900001)
                                                        & v12.m128_i32[0]))
    || (v13 = _mm_cmplt_ss(z_low, v7),
        __PAIR32__(
          (unsigned __int16)CoordinateFrameUnsafe,
          (int)COERCE_FLOAT(
                 _mm_andnot_ps(v13, z_low).m128_u32[0]
               | COERCE_UNSIGNED_INT(z_low.m128_f32[0] + -0.99900001) & v13.m128_i32[0])) != *(_DWORD *)(v11 + 212)) )
  {
    v14 = *((_DWORD *)this + 18);
    if ( (v14 & 0xE) == 0 )
    {
      *((_DWORD *)this + 18) = v14 | 2;
      RBX::Graphics::SceneUpdater::queueInstancedPartTransfer(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v11 + 16) + 1616LL),
        (const boost::shared_ptr<RBX::PartInstance> *)((char *)this + 8));
      if ( byte_2AD4508 )
        FLog::FastLog(
          byte_2AD4508,
          "cluster 0x%p evicted 0x%p (0x%p)",
          (const void *)v11,
          this,
          *((const void **)this + 1));
      v15 = *(_DWORD *)(v11 + 216);
      if ( (v15 & 3) == 0 )
      {
        if ( *(int *)(v11 + 320) < 0 )
        {
          *(_DWORD *)(v11 + 216) = v15 | 2;
        }
        else
        {
          *(_DWORD *)(v11 + 216) = v15 | 1;
          RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
            *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v11 + 16) + 1616LL),
            (RBX::Graphics::InstancedCluster2 *)v11);
        }
      }
    }
  }
  RBX::Graphics::InstancedCluster2::queueUpdatePartCFrame(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v16 = *((_QWORD *)this + 6);
  v17 = *(_DWORD *)(v16 + 216);
  if ( (v17 & 3) == 0 )
  {
    if ( *(int *)(v16 + 320) < 0 )
    {
      *(_DWORD *)(v16 + 216) = v17 | 2;
    }
    else
    {
      *(_DWORD *)(v16 + 216) = v17 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v16 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v16);
    }
  }
}


// Address: 0x204fcf0 | Name: _ZN3RBX8Graphics17InstancedBinding217onSleepingChangedEbPNS_12PartInstanceE
void __fastcall RBX::Graphics::InstancedBinding2::onSleepingChanged(
        RBX::Graphics::InstancedBinding2 *this,
        bool sleeping,
        RBX::PartInstance *part)
{
  RBX::Graphics::SceneUpdater *v4; // rdi
  const char *v5; // rcx

  v4 = *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(*((_QWORD *)this + 6) + 16LL) + 1616LL);
  if ( sleeping )
    RBX::Graphics::SceneUpdater::notifySleeping(v4, this);
  else
    RBX::Graphics::SceneUpdater::notifyAwake(v4, this);
  if ( byte_2AD4508 )
  {
    v5 = "awake";
    if ( sleeping )
      v5 = "sleeping";
    FLog::FastLog(byte_2AD4508, "binding 0x%p is %s", this, v5, 0);
  }
}


// Address: 0x204fd60 | Name: _ZN3RBX8Graphics17InstancedBinding217onHumanoidChangedEv
void __fastcall RBX::Graphics::InstancedBinding2::onHumanoidChanged(RBX::Graphics::InstancedBinding2 *this)
{
  _BYTE *v1; // r14
  FLog::Channel v2; // bp
  char *p_arg2; // r8
  char v4; // [rsp+8h] [rbp-30h] BYREF
  char arg2; // [rsp+9h] [rbp-2Fh] BYREF
  void *ptr; // [rsp+18h] [rbp-20h]

  if ( !*((_QWORD *)this + 12) )
  {
    v1 = (_BYTE *)*((_QWORD *)this + 1);
    if ( (v1[248] & 2) != 0 )
    {
      v2 = byte_2AD4508;
      if ( byte_2AD4508 )
      {
        RBX::Instance::getFullName((RBX::Instance *)&v4, (__int64)v1);
        if ( (v4 & 1) != 0 )
          p_arg2 = (char *)ptr;
        else
          p_arg2 = &arg2;
        FLog::FastLog(v2, "binding 0x%p (0x%p) humanoid state changed, tossing out. [%s]", this, v1, p_arg2);
        if ( (v4 & 1) != 0 )
          operator delete(ptr);
      }
      *((_BYTE *)this + 72) |= 0x10u;
      (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *))(*(_QWORD *)this + 16LL))(this);
    }
  }
}


// Address: 0x204fe10 | Name: _ZN3RBX8Graphics17InstancedBinding217onAncestorChangedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::InstancedBinding2::onAncestorChanged(
        RBX::Graphics::InstancedBinding2 *this,
        const boost::shared_ptr<RBX::Instance> *ancestor)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // r8
  RBX::PartInstance *v3; // rbx

  if ( byte_2AD4508 )
  {
    px = ancestor->px;
    ancestor = (const boost::shared_ptr<RBX::Instance> *)"binding 0x%p (0x%p) ancestor changed to %p, flags 0x%x";
    FLog::FastLog(
      byte_2AD4508,
      "binding 0x%p (0x%p) ancestor changed to %p, flags 0x%x",
      this,
      *((const void **)this + 1),
      px,
      (const void *)*((unsigned int *)this + 18),
      0);
  }
  if ( *((_QWORD *)this + 12) || !RBX::GfxBinding::isInWorkspace(*((RBX::Instance **)this + 1)) )
  {
    (*(void (__fastcall **)(RBX::Graphics::InstancedBinding2 *, const boost::shared_ptr<RBX::Instance> *))(*(_QWORD *)this + 16LL))(
      this,
      ancestor);
  }
  else
  {
    v3 = (RBX::PartInstance *)*((_QWORD *)this + 1);
    v3->cookie = RBX::PartCookie::compute(v3);
  }
}


// Address: 0x204fe90 | Name: _ZN3RBX8Graphics16InstancedEntity2C2EPNS0_17InstancedCluster2ERKNS2_3KeyE
void __fastcall RBX::Graphics::InstancedEntity2::InstancedEntity2(
        RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::InstancedCluster2 *cluster,
        const RBX::Graphics::InstancedCluster2::Key *k)
{
  const RBX::Graphics::Material **p_material; // r15
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // rax
  const char *v9; // rcx
  bool *p_isSettingParent; // r8
  _QWORD *px; // r8
  const void *v12; // rcx
  const void *v13; // r8
  __int64 v14; // rax
  _DWORD *v15; // rax
  RBX::Graphics::GeometryBatch geometryShadow; // [rsp+8h] [rbp-70h] BYREF
  RBX::Graphics::GeometryBatch geometry; // [rsp+28h] [rbp-50h] BYREF

  RBX::Graphics::GeometryBatch::GeometryBatch(&geometry);
  RBX::Graphics::GeometryBatch::GeometryBatch(&geometryShadow);
  p_material = (const RBX::Graphics::Material **)&k->material;
  RBX::Graphics::RenderEntity::RenderEntity(
    (RBX::Graphics::RenderEntity *)this,
    cluster,
    &geometry,
    &geometryShadow,
    &k->material,
    dword_4E6FA0[k->flags & 7],
    0xFFu,
    0);
  pi = geometryShadow.geometry.pn.pi_;
  if ( geometryShadow.geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometryShadow.geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = geometry.geometry.pn.pi_;
  if ( geometry.geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometry.geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  *(_QWORD *)this = off_29A7700;
  *((_QWORD *)this + 14) = *(_QWORD *)&k->flags;
  *((_QWORD *)this + 15) = k->mesh.px;
  v7 = k->mesh.pn.pi_;
  *((_QWORD *)this + 16) = v7;
  if ( v7 )
    _InterlockedAdd(&v7->use_count_, 1u);
  *((_QWORD *)this + 17) = k->material.px;
  v8 = k->material.pn.pi_;
  *((_QWORD *)this + 18) = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  *((_QWORD *)this + 19) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 40) = 2139095039;
  *(_QWORD *)((char *)this + 164) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 43) = -8388609;
  *((_QWORD *)this + 44) = 0;
  *(_OWORD *)((char *)this + 332) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 13) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  if ( byte_2AD4508 )
  {
    v9 = "transp";
    if ( (k->flags & 1) == 0 )
      v9 = "opaque";
    p_isSettingParent = &stru_483548.isSettingParent;
    if ( (k->flags & 2) == 0 )
      p_isSettingParent = (bool *)"normal";
    FLog::FastLog(byte_2AD4508, "entity 0x%p spawns (%s %s)", this, v9, p_isSettingParent);
    if ( byte_2AD4508 )
    {
      px = k->mesh.px;
      v12 = (const void *)*((unsigned int *)px + 4);
      if ( (px[3] & 1) != 0 )
        v13 = (const void *)px[5];
      else
        v13 = (char *)px + 25;
      FLog::FastLog(byte_2AD4508, "entity 0x%p key: type %d contentid '%s'", this, v12, v13);
    }
  }
  v14 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 1744LL);
  ++*(_DWORD *)(v14 + 108);
  v15 = k->mesh.px;
  if ( v15 && v15[2] != 4 )
    *((_BYTE *)this + 344) |= 2u;
  if ( *p_material )
  {
    if ( !RBX::Graphics::Material::ready(*p_material) )
      *((_BYTE *)this + 344) |= 4u;
  }
}


// Address: 0x20503a0 | Name: _ZN3RBX8Graphics16InstancedEntity2D2Ev
void __fastcall RBX::Graphics::InstancedEntity2::~InstancedEntity2(RBX::Graphics::InstancedEntity2 *this)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  const RBX::Graphics::BufferPool::Bref *v4; // rbx
  const RBX::Graphics::BufferPool::Bref *v5; // r12
  RBX::Graphics::BufferPool *v6; // r15
  const RBX::Graphics::BufferPool::Bref *i; // r12
  volatile signed __int32 *px; // r15
  const RBX::Graphics::BufferPool::Bref *v9; // rbx
  const RBX::Graphics::BufferPool::Bref *v10; // r12
  RBX::Graphics::BufferPool *v11; // r15
  const RBX::Graphics::BufferPool::Bref *j; // r12
  volatile signed __int32 *v13; // r15
  __int64 v14; // rax
  volatile signed __int32 *v15; // rdi
  __int64 v16; // r15
  __int64 v17; // rbx
  volatile signed __int32 *v18; // r12
  void *v19; // rdi
  void *v20; // rdi
  void *v21; // rdi
  void *v22; // rdi
  __int64 v23; // r15
  __int64 v24; // rbx
  volatile signed __int32 *v25; // r12
  void *v26; // rdi
  void *v27; // rdi
  void *v28; // rdi
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx

  *(_QWORD *)this = off_29A7700;
  v2 = *((_QWORD *)this + 31);
  v3 = *((_QWORD *)this + 32);
  if ( v2 != v3 && byte_2AD4508 )
    FLog::FastLog(
      byte_2AD4508,
      "WARN: deleting a non-empty entity with %u bindings, memory leak.",
      (const void *)(unsigned int)((unsigned __int64)(v3 - v2) >> 3));
  if ( byte_2AD4545 )
  {
    v4 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 40);
    v5 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 41);
    if ( v4 != v5 )
    {
      v6 = *(RBX::Graphics::BufferPool **)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 1696LL);
      do
      {
        if ( v4->px )
          RBX::Graphics::BufferPool::recycle(v6, v4);
        v4 = (const RBX::Graphics::BufferPool::Bref *)((char *)v4 + 24);
      }
      while ( v5 != v4 );
      v4 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 40);
      for ( i = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 41);
            v4 != i;
            i = (const RBX::Graphics::BufferPool::Bref *)((char *)i - 24) )
      {
        px = (volatile signed __int32 *)i[-1].px;
        if ( px )
        {
          if ( !_InterlockedSub(px + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
            if ( !_InterlockedSub(px + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
          }
        }
      }
    }
    *((_QWORD *)this + 41) = v4;
    v9 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 28);
    v10 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 29);
    if ( v9 != v10 )
    {
      v11 = *(RBX::Graphics::BufferPool **)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 1696LL);
      do
      {
        if ( v9->px )
          RBX::Graphics::BufferPool::recycle(v11, v9);
        v9 = (const RBX::Graphics::BufferPool::Bref *)((char *)v9 + 24);
      }
      while ( v10 != v9 );
      v9 = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 28);
      for ( j = (const RBX::Graphics::BufferPool::Bref *)*((_QWORD *)this + 29);
            v9 != j;
            j = (const RBX::Graphics::BufferPool::Bref *)((char *)j - 24) )
      {
        v13 = (volatile signed __int32 *)j[-1].px;
        if ( v13 )
        {
          if ( !_InterlockedSub(v13 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
            if ( !_InterlockedSub(v13 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
          }
        }
      }
    }
    *((_QWORD *)this + 29) = v9;
  }
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "entity 0x%p dies", this);
  *((_BYTE *)this + 345) |= 0x20u;
  v14 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 1744LL);
  --*(_DWORD *)(v14 + 108);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 44);
  v15 = (volatile signed __int32 *)*((_QWORD *)this + 44);
  if ( v15 && !_InterlockedSub(v15 + 1, 1u) )
    operator delete((void *)v15);
  v16 = *((_QWORD *)this + 40);
  if ( v16 )
  {
    v17 = *((_QWORD *)this + 41);
    if ( v17 == v16 )
    {
      v19 = (void *)*((_QWORD *)this + 40);
    }
    else
    {
      do
      {
        v18 = *(volatile signed __int32 **)(v17 - 16);
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        v17 -= 24;
      }
      while ( v16 != v17 );
      v19 = (void *)*((_QWORD *)this + 40);
    }
    *((_QWORD *)this + 41) = v16;
    operator delete(v19);
  }
  v20 = (void *)*((_QWORD *)this + 37);
  if ( v20 )
  {
    *((_QWORD *)this + 38) = v20;
    operator delete(v20);
  }
  v21 = (void *)*((_QWORD *)this + 34);
  if ( v21 )
  {
    *((_QWORD *)this + 35) = v21;
    operator delete(v21);
  }
  v22 = (void *)*((_QWORD *)this + 31);
  if ( v22 )
  {
    *((_QWORD *)this + 32) = v22;
    operator delete(v22);
  }
  v23 = *((_QWORD *)this + 28);
  if ( v23 )
  {
    v24 = *((_QWORD *)this + 29);
    if ( v24 == v23 )
    {
      v26 = (void *)*((_QWORD *)this + 28);
    }
    else
    {
      do
      {
        v25 = *(volatile signed __int32 **)(v24 - 16);
        if ( v25 )
        {
          if ( !_InterlockedSub(v25 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
            if ( !_InterlockedSub(v25 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
          }
        }
        v24 -= 24;
      }
      while ( v23 != v24 );
      v26 = (void *)*((_QWORD *)this + 28);
    }
    *((_QWORD *)this + 29) = v23;
    operator delete(v26);
  }
  v27 = (void *)*((_QWORD *)this + 25);
  if ( v27 )
  {
    *((_QWORD *)this + 26) = v27;
    operator delete(v27);
  }
  v28 = (void *)*((_QWORD *)this + 22);
  if ( v28 )
  {
    *((_QWORD *)this + 23) = v28;
    operator delete(v28);
  }
  v29 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  v30 = (volatile signed __int32 *)*((_QWORD *)this + 16);
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  RBX::Graphics::RenderEntity::~RenderEntity((RBX::Graphics::RenderEntity *)this);
}


// Address: 0x2050820 | Name: _ZN3RBX8Graphics16InstancedEntity2D0Ev
void __fastcall RBX::Graphics::InstancedEntity2::~InstancedEntity2(RBX::Graphics::InstancedEntity2 *this)
{
  RBX::Graphics::InstancedEntity2::~InstancedEntity2(this);
  operator delete(this);
}


// Address: 0x2050840 | Name: _ZN3RBX8Graphics16InstancedEntity216addVoxelizerDescEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedEntity2::addVoxelizerDesc(
        RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rax
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm2
  boost::shared_array<RBX::DecompConvexExtents> meshExtents; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Voxel::VoxelizerPartDescriptor v9; // [rsp+0h] [rbp-88h] BYREF

  v2 = (_QWORD *)*((_QWORD *)binding + 6);
  *((_DWORD *)binding + 19) = -286331153 * ((v2[42] - v2[41]) >> 3);
  RBX::Voxel::VoxelizerPartDescriptor::VoxelizerPartDescriptor(&v9, *((RBX::PartInstance **)binding + 1), binding, 0);
  v3 = v2[42];
  if ( v3 >= v2[43] )
  {
    std::vector<RBX::Voxel::VoxelizerPartDescriptor>::__push_back_slow_path<RBX::Voxel::VoxelizerPartDescriptor>(
      (std::vector<RBX::Voxel::VoxelizerPartDescriptor> *)(v2 + 41),
      &v9);
  }
  else
  {
    *(_OWORD *)(v3 + 64) = *(_OWORD *)&v9.meshScale.x;
    v4 = *(_OWORD *)&v9.type;
    v5 = *(_OWORD *)&v9.cframe.rotation.elt[0][0];
    v6 = *(_OWORD *)&v9.cframe.rotation.elt[1][1];
    *(_OWORD *)(v3 + 48) = *(_OWORD *)&v9.cframe.rotation.elt[2][2];
    *(_OWORD *)(v3 + 32) = v6;
    *(_OWORD *)(v3 + 16) = v5;
    *(_OWORD *)v3 = v4;
    *(_QWORD *)(v3 + 88) = 0;
    meshExtents = v9.meshExtents;
    v9.meshExtents.pn.pi_ = 0;
    *(boost::shared_array<RBX::DecompConvexExtents> *)(v3 + 80) = meshExtents;
    v9.meshExtents.px = 0;
    *(_QWORD *)(v3 + 112) = v9.userData;
    *(_OWORD *)(v3 + 96) = *(_OWORD *)&v9.meshExtentsCount;
    v2[42] += 120LL;
  }
  pi = v9.meshExtents.pn.pi_;
  if ( v9.meshExtents.pn.pi_ && !_InterlockedSub(&v9.meshExtents.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x2050980 | Name: _ZN3RBX8Graphics17InstancedUpdater213getUpdateTypeEPNS_12PartInstanceEPNS_5DecalE
RBX::Graphics::UpdType __fastcall RBX::Graphics::InstancedUpdater2::getUpdateType(
        RBX::PartInstance *partInstance,
        RBX::Decal *decal)
{
  RBX::Decal *v2; // r14
  RBX::PartInstance *v3; // rbp
  const RBX::Reflection::ClassDescriptor *descriptor; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  const RBX::Reflection::ClassDescriptor *v6; // rbx
  RBX::Reflection::ClassDescriptor *v7; // rax
  __int64 *px; // r12
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // rbp
  __int64 v12; // r13
  __int64 v13; // r14
  __int64 v14; // r15
  RBX::Reflection::ClassDescriptor *v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  __int64 v18; // rax
  RBX::Graphics::UpdType result; // eax
  int v20; // ecx
  __int64 v21; // rbx
  RBX::Reflection::ClassDescriptor *v22; // rax
  __int64 v23; // rbx
  RBX::Reflection::ClassDescriptor *v24; // rax
  __int64 v25; // rbx
  RBX::Reflection::ClassDescriptor *v26; // rax
  __int64 v27; // rbx
  RBX::Reflection::ClassDescriptor *v28; // rax
  __int64 v29; // rbx
  RBX::Reflection::ClassDescriptor *v30; // rax
  __int64 v31; // rbx
  RBX::Reflection::ClassDescriptor *v32; // rax

  v2 = decal;
  v3 = partInstance;
  descriptor = partInstance->descriptor;
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    if ( decal )
    {
      v23 = *((_QWORD *)decal + 3);
      v24 = Class_getDescriptorPtr(0);
      return 6
           - (*((unsigned __int16 *)v24 + 364) < *(unsigned __int16 *)(v23 + 726)
                                               - (unsigned int)*((unsigned __int16 *)v24 + 363));
    }
    else
    {
      return RBX::Graphics::UpdType::k_updMesh;
    }
  }
  else
  {
    v6 = partInstance->descriptor;
    v7 = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)v6 + 363) - (unsigned int)*((unsigned __int16 *)v7 + 363) <= *((unsigned __int16 *)v7
                                                                                            + 364) )
    {
      if ( decal )
      {
        v25 = *((_QWORD *)decal + 3);
        v26 = Class_getDescriptorPtr(0);
        return 9
             - (*((unsigned __int16 *)v26 + 364) < *(unsigned __int16 *)(v25 + 726)
                                                 - (unsigned int)*((unsigned __int16 *)v26 + 363));
      }
      else
      {
        return RBX::Graphics::UpdType::k_updCSG;
      }
    }
    else
    {
      if ( (partInstance->cookie & 4) == 0 )
        goto LABEL_37;
      px = (__int64 *)partInstance->children.object.px;
      if ( !px )
        goto LABEL_37;
      v9 = *px;
      if ( px[1] == *px )
        goto LABEL_37;
      v10 = 0;
      v11 = 0;
      v12 = 0;
      do
      {
        v13 = *(_QWORD *)(v9 + v10);
        v14 = *(_QWORD *)(v13 + 24);
        v15 = Class_getDescriptorPtr(0);
        v16 = *(unsigned __int16 *)(v14 + 726) - *((unsigned __int16 *)v15 + 363);
        v17 = *((unsigned __int16 *)v15 + 364);
        v18 = 0;
        if ( v16 <= v17 )
          v18 = v13;
        if ( v18 )
          v12 = v18;
        ++v11;
        v9 = *px;
        v10 += 16;
      }
      while ( v11 < (px[1] - *px) >> 4 );
      result = RBX::Graphics::UpdType::k_updSpecialMeshSlow;
      v2 = decal;
      v3 = partInstance;
      if ( !v12 )
      {
LABEL_37:
        v20 = (*((__int64 (__fastcall **)(RBX::PartInstance *))v3->_vptr$EventSource + 42))(v3);
        result = RBX::Graphics::UpdType::k_updNull;
        switch ( v20 )
        {
          case 0:
            if ( v2 )
            {
              v27 = *((_QWORD *)v2 + 3);
              v28 = Class_getDescriptorPtr(0);
              result = 18
                     - (*((unsigned __int16 *)v28 + 364) < *(unsigned __int16 *)(v27 + 726)
                                                         - (unsigned int)*((unsigned __int16 *)v28 + 363));
            }
            else
            {
              result = RBX::Graphics::UpdType::k_updBall;
            }
            break;
          case 1:
            if ( v2 )
            {
              v29 = *((_QWORD *)v2 + 3);
              v30 = Class_getDescriptorPtr(0);
              result = 12
                     - (*((unsigned __int16 *)v30 + 364) < *(unsigned __int16 *)(v29 + 726)
                                                         - (unsigned int)*((unsigned __int16 *)v30 + 363));
            }
            else
            {
              result = RBX::Graphics::UpdType::k_updBlock;
            }
            break;
          case 2:
            if ( v2 )
            {
              v31 = *((_QWORD *)v2 + 3);
              v32 = Class_getDescriptorPtr(0);
              result = 15
                     - (*((unsigned __int16 *)v32 + 364) < *(unsigned __int16 *)(v31 + 726)
                                                         - (unsigned int)*((unsigned __int16 *)v32 + 363));
            }
            else
            {
              result = RBX::Graphics::UpdType::k_updCylinder;
            }
            break;
          case 3:
            result = RBX::Graphics::UpdType::k_updTruss;
            if ( v2 )
              result = RBX::Graphics::UpdType::k_updNull;
            break;
          case 4:
          case 9:
            if ( v2 )
            {
              v21 = *((_QWORD *)v2 + 3);
              v22 = Class_getDescriptorPtr(0);
              result = 21
                     - (*((unsigned __int16 *)v22 + 364) < *(unsigned __int16 *)(v21 + 726)
                                                         - (unsigned int)*((unsigned __int16 *)v22 + 363));
            }
            else
            {
              result = RBX::Graphics::UpdType::k_updWedge;
            }
            break;
          default:
            return result;
        }
      }
    }
  }
  return result;
}


// Address: 0x2050c60 | Name: _ZN3RBX8Graphics17InstancedUpdater219getUpdateTypeCFrameEPNS_12PartInstanceEPNS_5DecalE
RBX::Graphics::UpdType __fastcall RBX::Graphics::InstancedUpdater2::getUpdateTypeCFrame(
        RBX::PartInstance *partInstance,
        RBX::Decal *decal)
{
  RBX::Decal *v2; // rbx
  __int64 *px; // r12
  __int64 v4; // rax
  __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // rax

  v2 = decal;
  if ( (partInstance->cookie & 4) != 0 )
  {
    px = (__int64 *)partInstance->children.object.px;
    if ( px )
    {
      v4 = *px;
      if ( px[1] != *px )
      {
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do
        {
          v8 = *(_QWORD *)(v4 + v5);
          v9 = *(_QWORD *)(v8 + 24);
          DescriptorPtr = Class_getDescriptorPtr(0);
          v11 = *(unsigned __int16 *)(v9 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
          v12 = *((unsigned __int16 *)DescriptorPtr + 364);
          v13 = 0;
          if ( v11 <= v12 )
            v13 = v8;
          if ( v13 )
            v7 = v13;
          ++v6;
          v4 = *px;
          v5 += 16;
        }
        while ( v6 < (px[1] - *px) >> 4 );
        v2 = decal;
        if ( v7 )
          return RBX::Graphics::InstancedUpdater2::getUpdateType(partInstance, decal);
      }
    }
  }
  if ( (*((unsigned int (__fastcall **)(RBX::PartInstance *))partInstance->_vptr$EventSource + 42))(partInstance) == 3 )
    return 3 * (v2 == 0);
  return 1 - ((v2 == 0) - 1);
}


// Address: 0x2050d70 | Name: _ZN3RBX8Graphics17InstancedUpdater29updateOneEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedUpdater2::updateOne(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  RBX::Graphics::InstancedBinding2 *v2; // [rsp+0h] [rbp-8h] BYREF

  v2 = binding;
  (*(&off_29A7730 + 2 * *((unsigned int *)binding + 36)))(
    (RBX::Graphics::InstancedUpdater2 *)((char *)this + (_QWORD)*(&off_29A7730 + 2 * *((unsigned int *)binding + 36) + 1)),
    &v2,
    1u);
}


// Address: 0x2050da0 | Name: _ZN3RBX8Graphics16InstancedEntity219removeVoxelizerDescEPNS0_17InstancedBinding2E
void __fastcall RBX::Graphics::InstancedEntity2::removeVoxelizerDesc(
        RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::InstancedBinding2 *binding)
{
  __int64 v2; // r15
  unsigned __int64 v3; // rax
  __int64 v4; // r13
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int128 v7; // xmm0
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // r12
  volatile signed __int32 *v12; // r14

  v2 = *((_QWORD *)binding + 6);
  v3 = *((unsigned int *)binding + 19);
  v4 = *(_QWORD *)(v2 + 328);
  v5 = *(_QWORD *)(v2 + 336);
  if ( 0xEEEEEEEEEEEEEEEFLL * ((v5 - v4) >> 3) - 1 > v3 )
  {
    v6 = 120 * v3;
    *(_OWORD *)(v4 + v6) = *(_OWORD *)(v5 - 120);
    *(_DWORD *)(v4 + v6 + 48) = *(_DWORD *)(v5 - 72);
    v7 = *(_OWORD *)(v5 - 104);
    *(_OWORD *)(v4 + v6 + 32) = *(_OWORD *)(v5 - 88);
    *(_OWORD *)(v4 + v6 + 16) = v7;
    *(_DWORD *)(v4 + v6 + 60) = *(_DWORD *)(v5 - 60);
    *(_QWORD *)(v4 + v6 + 52) = *(_QWORD *)(v5 - 68);
    *(_OWORD *)(v4 + v6 + 64) = *(_OWORD *)(v5 - 56);
    v8 = (_QWORD *)(v4 + 120 * v3 + 80);
    v9 = *(_QWORD *)(v5 - 40);
    v10 = *(_QWORD *)(v5 - 32);
    if ( v10 )
      _InterlockedAdd((volatile signed __int32 *)(v10 + 8), 1u);
    *v8 = v9;
    v11 = *(volatile signed __int32 **)(v4 + v6 + 88);
    *(_QWORD *)(v4 + v6 + 88) = v10;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    *(_QWORD *)(v4 + v6 + 112) = *(_QWORD *)(v5 - 8);
    *(_OWORD *)(v4 + v6 + 96) = *(_OWORD *)(v5 - 24);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 328) + 120LL * *((unsigned int *)binding + 19) + 112) + 76LL) = *((_DWORD *)binding + 19);
    v5 = *(_QWORD *)(v2 + 336);
  }
  v12 = *(volatile signed __int32 **)(v5 - 32);
  if ( v12 )
  {
    if ( !_InterlockedSub(v12 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  *(_QWORD *)(v2 + 336) = v5 - 120;
}


// Address: 0x2050f10 | Name: _ZN3RBX8Graphics16InstancedEntity219updateVoxelizerDescEPNS0_17InstancedBinding2EPNS_12PartInstanceE
void __fastcall RBX::Graphics::InstancedEntity2::updateVoxelizerDesc(
        RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::InstancedBinding2 *binding,
        RBX::PartInstance *partInstance)
{
  __int64 v3; // r14
  __int64 v4; // r15
  __int64 v5; // rbx
  __int128 v6; // xmm0
  boost::shared_array<RBX::DecompConvexExtents> meshExtents; // xmm0
  volatile signed __int32 *v8; // r14
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Voxel::VoxelizerPartDescriptor_0 v10; // [rsp+8h] [rbp-90h] BYREF

  v3 = *((_QWORD *)binding + 6);
  RBX::Voxel::VoxelizerPartDescriptor::VoxelizerPartDescriptor(&v10, partInstance, binding, 0);
  v4 = *(_QWORD *)(v3 + 328);
  v5 = 120LL * *((unsigned int *)binding + 19);
  *(_OWORD *)(v4 + v5) = *(_OWORD *)&v10.type;
  *(float *)(v4 + v5 + 48) = v10.cframe.rotation.elt[2][2];
  v6 = *(_OWORD *)&v10.cframe.rotation.elt[0][0];
  *(_OWORD *)(v4 + v5 + 32) = *(_OWORD *)&v10.cframe.rotation.elt[1][1];
  *(_OWORD *)(v4 + v5 + 16) = v6;
  *(G3D::Vector3 *)(v4 + v5 + 52) = v10.cframe.translation;
  *(_OWORD *)(v4 + v5 + 64) = *(_OWORD *)&v10.meshScale.x;
  meshExtents = v10.meshExtents;
  v10.meshExtents = 0;
  v8 = *(volatile signed __int32 **)(v4 + v5 + 88);
  *(boost::shared_array<RBX::DecompConvexExtents> *)(v4 + v5 + 80) = meshExtents;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  *(_QWORD *)(v4 + v5 + 112) = v10.userData;
  *(_OWORD *)(v4 + v5 + 96) = *(_OWORD *)&v10.meshExtentsCount;
  pi = v10.meshExtents.pn.pi_;
  if ( v10.meshExtents.pn.pi_ && !_InterlockedSub(&v10.meshExtents.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x2051030 | Name: _ZNK3RBX8Graphics16InstancedEntity212getViewDepthERKNS0_12RenderCameraE
float __fastcall RBX::Graphics::InstancedEntity2::getViewDepth(
        const RBX::Graphics::InstancedEntity2 *this,
        const RBX::Graphics::RenderCamera *camera)
{
  return 0.5;
}


// Address: 0x2051040 | Name: _ZNK3RBX8Graphics16InstancedEntity26renderEPNS0_13DeviceContextEPKNS0_15RenderOperationEmRNS0_15RenderableStatsE
void __fastcall RBX::Graphics::InstancedEntity2::render(
        const RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderOperation *rops,
        size_t count,
        RBX::Graphics::RenderableStats *stats)
{
  __int64 v6; // rdx
  RBX::Graphics::RenderableStats *v7; // r13
  __int64 v8; // r15
  __int64 v9; // rdi
  const RBX::Graphics::Renderable *renderable; // rax
  const RBX::Graphics::Renderable *v11; // rsi
  int (**v12)(void); // r12
  int (**v13)(void); // r14
  __int64 v14; // r14
  int (**v15)(void); // rax
  int (**v16)(void); // rcx
  unsigned int v17; // edx
  unsigned int v18; // ebp
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbp
  unsigned __int64 v23; // r14
  int (**v24)(void); // r12
  unsigned __int64 v25; // r13
  __int64 v26; // [rsp+0h] [rbp-1C088h]
  const RBX::Graphics::RenderOperation *v28; // [rsp+10h] [rbp-1C078h]
  unsigned int v29; // [rsp+18h] [rbp-1C070h]
  int v31; // [rsp+30h] [rbp-1C058h]
  unsigned int v32; // [rsp+34h] [rbp-1C054h]
  __int64 v33; // [rsp+38h] [rbp-1C050h]
  __int64 v35; // [rsp+48h] [rbp-1C040h]
  _OWORD v36[7171]; // [rsp+50h] [rbp-1C038h] BYREF

  v6 = 1024;
  if ( (unsigned int)arg2 < 0x400uLL )
    v6 = (unsigned int)arg2;
  if ( count )
  {
    v7 = stats;
    v31 = *((_DWORD *)rops->technique + 1) | 1;
    v26 = v6;
    v32 = 112 * v6;
    v8 = 0;
    v9 = 0;
    v28 = rops;
    while ( 1 )
    {
      renderable = rops[v9].renderable;
      v11 = renderable + 40;
      if ( v31 == 5 )
      {
        v11 = renderable + 28;
        v12 = renderable[25]._vptr$Renderable;
        v13 = renderable[26]._vptr$Renderable;
      }
      else
      {
        v12 = renderable[34]._vptr$Renderable;
        v13 = renderable[35]._vptr$Renderable;
      }
      v14 = 0x6DB6DB6DB6DB6DB7LL * (((char *)v13 - (char *)v12) >> 4);
      v7->indices += v14 * rops->geometry->count;
      v35 = v9;
      if ( !byte_2AD4545 || (v15 = v11->_vptr$Renderable, v16 = v11[1]._vptr$Renderable, v11->_vptr$Renderable == v16) )
      {
        v19 = 0;
        v20 = v26;
      }
      else
      {
        v17 = 0;
        v18 = 0;
        do
        {
          v18 -= (*v15 == 0) - 1;
          v17 += *((_DWORD *)v15 + 4);
          v15 += 3;
        }
        while ( v15 != v16 );
        v19 = v17;
        v20 = v26;
        if ( v18 )
        {
          v33 = v17;
          if ( v8 )
          {
            (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _OWORD *))context->_vptr$DeviceContext + 12))(
              context,
              1,
              v36);
            (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
             + 16))(
              context,
              v28->geometry->geometry.px,
              (unsigned int)v28->geometry->primitive,
              v28->geometry->offset,
              v28->geometry->count,
              (unsigned int)v8);
            ++v7->batches;
            v7->cbufferBytes += 112 * v8;
          }
          v21 = v18;
          v22 = 2;
          do
          {
            v29 = (unsigned int)v11->_vptr$Renderable[v22];
            (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, int (*)(void)))context->_vptr$DeviceContext
             + 10))(
              context,
              1,
              v11->_vptr$Renderable[v22 - 2]);
            (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
             + 16))(
              context,
              v28->geometry->geometry.px,
              (unsigned int)v28->geometry->primitive,
              v28->geometry->offset,
              v28->geometry->count,
              v29);
            ++stats->batches;
            v22 += 3;
            --v21;
          }
          while ( v21 );
          v8 = 0;
          v20 = v26;
          v19 = v33;
          v23 = v14 - v33;
          if ( !v23 )
            goto LABEL_27;
LABEL_21:
          v24 = &v12[14 * v19];
          do
          {
            v25 = v20 - v8;
            if ( v20 - v8 >= v23 )
              v25 = v23;
            memcpy(&v36[7 * v8], v24, 112 * v25);
            v8 += v25;
            if ( v8 == v20 )
            {
              (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _OWORD *, _QWORD))context->_vptr$DeviceContext
               + 12))(
                context,
                1,
                v36,
                v32);
              v20 = v26;
              (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
               + 16))(
                context,
                v28->geometry->geometry.px,
                (unsigned int)v28->geometry->primitive,
                v28->geometry->offset,
                v28->geometry->count,
                (unsigned int)v26);
              stats->cbufferBytes += v32;
              ++stats->batches;
              v8 = 0;
            }
            v24 += 14 * v25;
            v23 -= v25;
          }
          while ( v23 );
          goto LABEL_27;
        }
      }
      v23 = v14 - v19;
      if ( v23 )
        goto LABEL_21;
LABEL_27:
      ++v9;
      rops = v28;
      v7 = stats;
      if ( v35 + 1 == count )
      {
        if ( v8 )
        {
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _OWORD *, _QWORD))context->_vptr$DeviceContext
           + 12))(
            context,
            1,
            v36,
            (unsigned int)(112 * v8));
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
           + 16))(
            context,
            v28->geometry->geometry.px,
            (unsigned int)v28->geometry->primitive,
            v28->geometry->offset,
            v28->geometry->count,
            (unsigned int)v8);
          stats->cbufferBytes += 112 * v8;
          ++stats->batches;
        }
        return;
      }
    }
  }
}


// Address: 0x20513b0 | Name: _ZN3RBX8Graphics16InstancedEntity217updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraEjNS2_4PassENS_18LightingTechnologyE
void __fastcall RBX::Graphics::InstancedEntity2::updateRenderQueue(
        RBX::Graphics::InstancedEntity2 *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        unsigned int lodIndex,
        RBX::Graphics::RenderQueue::Pass pass,
        RBX::LightingTechnology technology)
{
  const RBX::Graphics::Material *v7; // rdi
  int v13; // eax
  __int64 v14; // rax
  RBX::Graphics::SceneUpdater *v15; // rdi
  __int64 v16; // rax
  RBX::Graphics::SceneUpdater *v17; // rdi
  const RBX::Graphics::Technique *BestTechnique; // rax
  const RBX::Graphics::Technique *v19; // rbp
  __int32 v20; // r13d
  unsigned int v21; // eax
  __int64 v22; // rcx
  unsigned int v23; // edx
  __int64 v24; // rax
  const RBX::Graphics::InstancedCluster2 *v25; // rdi
  const RBX::Graphics::RenderCamera *v26; // rsi
  const RBX::Graphics::GeometryBatch *v27; // rdx
  const RBX::Graphics::GeometryBatch *v28; // rcx
  unsigned int v29; // eax
  __int64 v30; // rcx
  unsigned int v31; // edx
  __int64 v32; // rsi
  __int64 v33; // rax
  const RBX::Graphics::GeometryBatch *v34; // rcx
  __m128 v35; // xmm1
  float v36; // xmm0_4
  const RBX::Graphics::Technique *v37; // rax
  _OWORD *v38; // rax
  __int128 v39; // xmm0
  const RBX::Graphics::Material *v40; // rdi
  const RBX::Graphics::Technique *v41; // rax
  _OWORD *v42; // rax
  _QWORD *v43; // rcx
  __int128 v44; // xmm0
  _OWORD *v45; // rax
  _QWORD *v46; // rcx
  __int128 v47; // xmm0
  unsigned int v48; // [rsp+8h] [rbp-80h]
  RBX::Graphics::RenderMaterialVariantType variant; // [rsp+Ch] [rbp-7Ch]
  RBX::Graphics::RenderOperation position; // [rsp+10h] [rbp-78h] BYREF
  RBX::Graphics::RenderOperation __x; // [rsp+30h] [rbp-58h] BYREF
  __int64 v52; // [rsp+50h] [rbp-38h]

  if ( *((_QWORD *)this + 31) != *((_QWORD *)this + 32) && *(_DWORD *)(*((_QWORD *)this + 15) + 8LL) == 4 )
  {
    v7 = (const RBX::Graphics::Material *)*((_QWORD *)this + 17);
    if ( v7 )
    {
      v13 = *((_DWORD *)this + 86);
      if ( (v13 & 2) != 0 )
      {
        *((_DWORD *)this + 86) = v13 & 0xFFFFFFFD;
        v14 = *((_QWORD *)this + 1);
        v15 = *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v14 + 16) + 1616LL);
        *(_DWORD *)(v14 + 72) = *((_DWORD *)v15 + 28) + 1;
        RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(v15, (const RBX::Extents *)((char *)this + 152), 1);
        v7 = (const RBX::Graphics::Material *)*((_QWORD *)this + 17);
      }
      if ( RBX::Graphics::Material::ready(v7) && (*((_BYTE *)this + 344) & 4) != 0 )
      {
        RBX::Graphics::Material::ready(*((const RBX::Graphics::Material **)this + 17));
        *((_BYTE *)this + 344) &= ~4u;
        v16 = *((_QWORD *)this + 1);
        v17 = *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v16 + 16) + 1616LL);
        *(_DWORD *)(v16 + 72) = *((_DWORD *)v17 + 28) + 1;
        RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(v17, (const RBX::Extents *)((char *)this + 152), 1);
      }
      variant = RBX::Graphics::Technique::selectVariant((RBX::LightingTechnology_0)technology);
      BestTechnique = RBX::Graphics::Material::getBestTechnique(
                        *((const RBX::Graphics::Material **)this + 12),
                        lodIndex,
                        pass,
                        variant);
      if ( BestTechnique )
      {
        v19 = BestTechnique;
        v48 = lodIndex;
        v20 = pass | 1;
        v21 = *((_DWORD *)this + 28);
        v22 = *((_QWORD *)this + 15);
        if ( (v21 & 0x10) != 0 || (v23 = *(_DWORD *)(v22 + 352), v23 < 2) )
        {
          v27 = (const RBX::Graphics::GeometryBatch *)(v22 + 224);
          v28 = (const RBX::Graphics::GeometryBatch *)(v22 + 96);
          if ( v20 == 5 )
            v28 = v27;
          __x.renderable = (const RBX::Graphics::Renderable *)this;
          __x.technique = v19;
          __x.geometry = v28;
          *(_QWORD *)&__x.distanceKey = 0;
        }
        else
        {
          v24 = (int)(v23 - 1);
          if ( !stru_2AD4800.value )
            v24 = 0;
          if ( v20 != 5 )
            v24 = 0;
          v52 = v24;
          v25 = (const RBX::Graphics::InstancedCluster2 *)*((_QWORD *)this + 1);
          if ( stru_2AD4528.value )
            v26 = (const RBX::Graphics::RenderCamera *)(*(_QWORD *)(*((_QWORD *)v25 + 2) + 1656LL) + 8LL);
          else
            v26 = camera;
          v29 = RBX::Graphics::selectLOD(v25, &v26->position, (const RBX::Extents *)((char *)this + 152));
          v30 = *((_QWORD *)this + 15);
          v31 = *(_DWORD *)(v30 + 352);
          v32 = v31 - 1;
          if ( v29 < v31 )
            v32 = v29;
          v33 = v30 + 32 * v52 + 224;
          v34 = (const RBX::Graphics::GeometryBatch *)(v30 + 32 * v32 + 96);
          if ( v20 == 5 )
            v34 = (const RBX::Graphics::GeometryBatch *)v33;
          __x.renderable = (const RBX::Graphics::Renderable *)this;
          __x.technique = v19;
          __x.geometry = v34;
          *(_QWORD *)&__x.distanceKey = 0;
          v21 = *((_DWORD *)this + 28);
        }
        if ( (v21 & 1) != 0 )
        {
          v35 = _mm_mul_ps(
                  _mm_add_ps(
                    (__m128)*(unsigned __int64 *)((char *)this + 164),
                    (__m128)*((unsigned __int64 *)this + 19)),
                  *(__m128 *)&stru_3EB1B0.x);
          v36 = (float)(*((float *)this + 40) + *((float *)this + 43)) * 0.5;
          _mm_storel_ps((double *)&position, v35);
          *(float *)&position.technique = v36;
          __x.distanceKey = RBX::Graphics::RenderEntity::computeViewDepth(
                              camera,
                              (const RBX::Vector3 *)&position,
                              flt_48FE88[(v21 >> 1) & 1],
                              v35.m128_f32[0]);
        }
        if ( pass == RBX::Graphics::RenderQueue::Pass::Pass_Default && *((_DWORD *)this + 4) == 7 )
        {
          if ( *(_DWORD *)__x.technique )
          {
            v37 = RBX::Graphics::Material::getBestTechnique(
                    *((const RBX::Graphics::Material **)this + 12),
                    v48,
                    RBX::Graphics::RenderQueue::Pass::Pass_GlassTint,
                    variant);
            if ( v37 )
            {
              position.renderable = __x.renderable;
              *(_OWORD *)&position.geometry = *(_OWORD *)&__x.geometry;
              position.technique = v37;
              v38 = (_OWORD *)*((_QWORD *)queue + 19);
              if ( v38 != *((_OWORD **)queue + 20) )
              {
                v39 = *(_OWORD *)&position.renderable;
                v38[1] = *(_OWORD *)&position.geometry;
                *v38 = v39;
                *((_QWORD *)queue + 19) += 32LL;
                goto LABEL_37;
              }
              std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
                (RBX::Graphics::RenderQueue *)((char *)queue + 144),
                &position);
            }
          }
        }
        if ( pass )
        {
LABEL_42:
          v45 = (_OWORD *)*((_QWORD *)queue + 3 * *((unsigned int *)this + 4) + 1);
          if ( v45 == *((_OWORD **)queue + 3 * *((unsigned int *)this + 4) + 2) )
          {
            std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
              (RBX::Graphics::RenderQueue *)((char *)queue + 24 * *((unsigned int *)this + 4)),
              &__x);
          }
          else
          {
            v46 = (_QWORD *)((char *)queue + 24 * *((unsigned int *)this + 4) + 8);
            v47 = *(_OWORD *)&__x.renderable;
            v45[1] = *(_OWORD *)&__x.geometry;
            *v45 = v47;
            *v46 += 32LL;
          }
          *((_DWORD *)queue + 84) |= *((_DWORD *)this + 29);
          return;
        }
LABEL_37:
        v40 = (const RBX::Graphics::Material *)*((_QWORD *)this + 12);
        if ( (*((_DWORD *)v40 + 12) & 1) != 0 )
        {
          v41 = RBX::Graphics::Material::getBestTechnique(
                  v40,
                  v48,
                  RBX::Graphics::RenderQueue::Pass::Pass_Backfaces,
                  variant);
          if ( v41 )
          {
            position.renderable = __x.renderable;
            *(_OWORD *)&position.geometry = *(_OWORD *)&__x.geometry;
            position.technique = v41;
            position.distanceKey = __x.distanceKey + 0.000099999997;
            v42 = (_OWORD *)*((_QWORD *)queue + 3 * *((unsigned int *)this + 4) + 1);
            if ( v42 == *((_OWORD **)queue + 3 * *((unsigned int *)this + 4) + 2) )
            {
              std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
                (RBX::Graphics::RenderQueue *)((char *)queue + 24 * *((unsigned int *)this + 4)),
                &position);
            }
            else
            {
              v43 = (_QWORD *)((char *)queue + 24 * *((unsigned int *)this + 4) + 8);
              v44 = *(_OWORD *)&position.renderable;
              v42[1] = *(_OWORD *)&position.geometry;
              *v42 = v44;
              *v43 += 32LL;
            }
          }
        }
        goto LABEL_42;
      }
    }
  }
}


// Address: 0x20517a0 | Name: _ZN3RBX8GraphicsL9selectLODEPKNS0_17InstancedCluster2ERKN3G3D7Vector3ERKNS_7ExtentsE
int __fastcall RBX::Graphics::selectLOD(
        const RBX::Graphics::InstancedCluster2 *ic,
        const RBX::Vector3 *pointOfInterest,
        const RBX::Extents *wbExtents)
{
  float x; // xmm6_4
  float y; // xmm2_4
  float z; // xmm9_4
  float v6; // xmm0_4
  float v7; // xmm7_4
  float v8; // xmm3_4
  float v9; // xmm2_4
  float v10; // xmm6_4
  float v11; // xmm5_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm4_4
  float v15; // xmm7_4
  float v16; // xmm0_4
  float v17; // xmm0_4
  float v18; // xmm10_4
  float LODDistanceMultiplier; // xmm0_4
  __int64 v20; // rax
  double v21; // xmm1_8
  double v22; // xmm0_8
  __m128i v23; // xmm4
  double v24; // xmm5_8

  x = wbExtents->high.x;
  y = wbExtents->high.y;
  z = wbExtents->low.z;
  v6 = wbExtents->high.z;
  v7 = (float)(wbExtents->low.x + x) * 0.5;
  v8 = (float)(wbExtents->low.y + y) * 0.5;
  v9 = y - wbExtents->low.y;
  v10 = (float)(x - wbExtents->low.x) * 0.5;
  v11 = pointOfInterest->x - v7;
  v12 = 0.0;
  if ( (float)-v10 > v11 )
    v12 = (float)((float)(v10 + v11) * (float)(v10 + v11)) + 0.0;
  v13 = v9 * 0.5;
  v14 = pointOfInterest->y - v8;
  if ( v11 > v10 )
    v12 = v12 + (float)((float)(v11 - v10) * (float)(v11 - v10));
  v15 = (float)(z + v6) * 0.5;
  v16 = v6 - z;
  if ( (float)-v13 > v14 )
    v12 = v12 + (float)((float)(v13 + v14) * (float)(v13 + v14));
  v17 = v16 * 0.5;
  v18 = pointOfInterest->z - v15;
  if ( v14 > v13 )
    v12 = v12 + (float)((float)(v14 - v13) * (float)(v14 - v13));
  if ( (float)-v17 > v18 )
    v12 = v12 + (float)((float)(v17 + v18) * (float)(v17 + v18));
  if ( v18 > v17 )
    v12 = v12 + (float)((float)(v18 - v17) * (float)(v18 - v17));
  LODDistanceMultiplier = RBX::FrameRateManager::getLODDistanceMultiplier(*(const RBX::FrameRateManager_0 **)(*((_QWORD *)ic + 2) + 1664LL));
  if ( (unsigned __int64)qword_2AD4548 >= 2 )
  {
    v21 = v12;
    v22 = LODDistanceMultiplier;
    v20 = 0;
    while ( 1 )
    {
      v23 = (__m128i)_mm_sub_pd(
                       (__m128d)_mm_unpacklo_ps((__m128)(unsigned __int64)*(&arg2 + v20 + 2), (__m128)xmmword_3E4930),
                       *(__m128d *)(&errorFunction.functor.data + 8));
      v24 = *(double *)_mm_shuffle_epi32(v23, 78).m128i_i64 + *(double *)v23.m128i_i64;
      if ( v24 * v22 * (v24 * v22) > v21 )
        break;
      if ( ++v20 >= (unsigned __int64)(qword_2AD4548 - 1) )
      {
        LODWORD(v20) = qword_2AD4548 - 1;
        return v20;
      }
    }
  }
  else
  {
    LODWORD(v20) = 0;
  }
  return v20;
}


// Address: 0x2051960 | Name: _ZN3RBX8Graphics17InstancedUpdater29updCFrameEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCFrame(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __int64 v4; // rcx
  RBX::Graphics::InstancedBinding2 *v5; // r13
  __int64 v6; // rsi
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rax
  _OWORD *v10; // r12
  RBX::Extents *v11; // rbx
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  __int128 *v13; // r15
  __m128 v14; // xmm0
  float v15; // xmm2_4
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int128 v18; // xmm0
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  uint64_t enterTimestamp; // [rsp+8h] [rbp-90h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-88h]
  unsigned __int64 v24; // [rsp+18h] [rbp-80h]
  __int64 v26; // [rsp+30h] [rbp-68h]
  RBX::Extents v27; // [rsp+38h] [rbp-60h] BYREF
  RBX::Extents v28; // [rsp+50h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2AD4588 && __cxa_guard_acquire(&byte_2AD4588) )
  {
    qword_2AD4580 = RBX::Profiler::getToken("Render", "CFrame", -1);
    __cxa_guard_release(&byte_2AD4588);
  }
  token = qword_2AD4580;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4580);
  if ( count )
  {
    v24 = count;
    v4 = 0;
    do
    {
      v5 = bb[v4];
      v6 = *((_QWORD *)v5 + 7);
      v7 = *((unsigned int *)v5 + 16);
      v8 = *(_QWORD *)(v6 + 272);
      v9 = *((unsigned int *)v5 + 17);
      v26 = v4;
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = (_OWORD *)(*(_QWORD *)(v6 + 200) + 112 * v9);
      v11 = (RBX::Extents *)(*(_QWORD *)(v6 + 296) + 24 * v7);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*((const RBX::PartInstance **)v5 + 1));
      v13 = (__int128 *)(v8 + 112 * v7);
      *(float *)v13 = CoordinateFrame->rotation.elt[0][0];
      *((_DWORD *)v13 + 1) = LODWORD(CoordinateFrame->rotation.elt[0][1]);
      *((_DWORD *)v13 + 2) = LODWORD(CoordinateFrame->rotation.elt[0][2]);
      *((_DWORD *)v13 + 3) = LODWORD(CoordinateFrame->translation.x);
      *((_DWORD *)v13 + 4) = LODWORD(CoordinateFrame->rotation.elt[1][0]);
      *((_DWORD *)v13 + 5) = LODWORD(CoordinateFrame->rotation.elt[1][1]);
      *((_DWORD *)v13 + 6) = LODWORD(CoordinateFrame->rotation.elt[1][2]);
      *((_DWORD *)v13 + 7) = LODWORD(CoordinateFrame->translation.y);
      *((_DWORD *)v13 + 8) = LODWORD(CoordinateFrame->rotation.elt[2][0]);
      *((_DWORD *)v13 + 9) = LODWORD(CoordinateFrame->rotation.elt[2][1]);
      *((_DWORD *)v13 + 10) = LODWORD(CoordinateFrame->rotation.elt[2][2]);
      *((_DWORD *)v13 + 11) = LODWORD(CoordinateFrame->translation.z);
      v14 = (__m128)*((unsigned __int64 *)v5 + 10);
      v15 = *((float *)v5 + 22);
      _mm_storel_ps((double *)&v27.low.x, _mm_sub_ps((__m128)0LL, v14));
      v27.low.z = 0.0 - v15;
      _mm_storel_ps((double *)&v27.high.x, _mm_add_ps(v14, (__m128)xmmword_3E5050));
      v27.high.z = v15 + 0.0;
      RBX::Extents::toWorldSpace(&v28, &v27, CoordinateFrame);
      *v11 = v28;
      *(_BYTE *)(v6 + 344) |= 1u;
      v16 = *(_QWORD *)(*((_QWORD *)v5 + 6) + 328LL);
      v17 = 120LL * *((unsigned int *)v5 + 19);
      *(float *)(v16 + v17 + 48) = CoordinateFrame->rotation.elt[2][2];
      v18 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      *(_OWORD *)(v16 + v17 + 32) = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      *(_OWORD *)(v16 + v17 + 16) = v18;
      *(G3D::Vector3 *)(v16 + v17 + 52) = CoordinateFrame->translation;
      if ( v10 )
      {
        v10[6] = v13[6];
        v10[5] = v13[5];
        v10[4] = v13[4];
        v19 = *v13;
        v20 = v13[1];
        v21 = v13[2];
        v10[3] = v13[3];
        v10[2] = v21;
        v10[1] = v20;
        *v10 = v19;
      }
      v4 = v26 + 1;
    }
    while ( v26 + 1 < v24 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2051c40 | Name: _ZN3RBX8Graphics17InstancedUpdater214updCFrameDecalEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCFrameDecal(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  unsigned __int64 i; // r15
  RBX::Graphics::InstancedBinding2 *v5; // rbp
  _QWORD *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rax
  _OWORD *v10; // r14
  RBX::Extents *v11; // r13
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 *v13; // rbx
  __m128 v14; // xmm0
  float v15; // xmm2_4
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm2
  uint64_t enterTimestamp; // [rsp+0h] [rbp-88h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-80h]
  unsigned __int64 v21; // [rsp+10h] [rbp-78h]
  __int64 v22; // [rsp+20h] [rbp-68h]
  RBX::Extents v23; // [rsp+28h] [rbp-60h] BYREF
  RBX::Extents v24; // [rsp+40h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_2AD4598 && __cxa_guard_acquire(&byte_2AD4598) )
  {
    qword_2AD4590 = RBX::Profiler::getToken("Render", "CFrameDecal", -1);
    __cxa_guard_release(&byte_2AD4598);
  }
  token = qword_2AD4590;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4590);
  if ( count )
  {
    v21 = count;
    for ( i = 0; i < v21; ++i )
    {
      v5 = bb[i];
      v6 = (_QWORD *)*((_QWORD *)v5 + 7);
      v7 = *((unsigned int *)v5 + 16);
      v8 = v6[34];
      v9 = *((unsigned int *)v5 + 17);
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = (_OWORD *)(v6[25] + 112 * v9);
      v22 = *((_QWORD *)v5 + 7);
      v11 = (RBX::Extents *)(v6[37] + 24 * v7);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(*(const RBX::PartInstance **)(*((_QWORD *)v5 + 14) + 8LL));
      v13 = (__int128 *)(v8 + 112 * v7);
      *(float *)v13 = CoordinateFrame->rotation.elt[0][0];
      *((_DWORD *)v13 + 1) = LODWORD(CoordinateFrame->rotation.elt[0][1]);
      *((_DWORD *)v13 + 2) = LODWORD(CoordinateFrame->rotation.elt[0][2]);
      *((_DWORD *)v13 + 3) = LODWORD(CoordinateFrame->translation.x);
      *((_DWORD *)v13 + 4) = LODWORD(CoordinateFrame->rotation.elt[1][0]);
      *((_DWORD *)v13 + 5) = LODWORD(CoordinateFrame->rotation.elt[1][1]);
      *((_DWORD *)v13 + 6) = LODWORD(CoordinateFrame->rotation.elt[1][2]);
      *((_DWORD *)v13 + 7) = LODWORD(CoordinateFrame->translation.y);
      *((_DWORD *)v13 + 8) = LODWORD(CoordinateFrame->rotation.elt[2][0]);
      *((_DWORD *)v13 + 9) = LODWORD(CoordinateFrame->rotation.elt[2][1]);
      *((_DWORD *)v13 + 10) = LODWORD(CoordinateFrame->rotation.elt[2][2]);
      *((_DWORD *)v13 + 11) = LODWORD(CoordinateFrame->translation.z);
      v14 = (__m128)*((unsigned __int64 *)v5 + 10);
      v15 = *((float *)v5 + 22);
      _mm_storel_ps((double *)&v23.low.x, _mm_sub_ps((__m128)0LL, v14));
      v23.low.z = 0.0 - v15;
      _mm_storel_ps((double *)&v23.high.x, _mm_add_ps(v14, (__m128)xmmword_3E5050));
      v23.high.z = v15 + 0.0;
      RBX::Extents::toWorldSpace(&v24, &v23, CoordinateFrame);
      *v11 = v24;
      *(_BYTE *)(v22 + 344) |= 1u;
      if ( v10 )
      {
        v10[6] = v13[6];
        v10[5] = v13[5];
        v10[4] = v13[4];
        v16 = *v13;
        v17 = v13[1];
        v18 = v13[2];
        v10[3] = v13[3];
        v10[2] = v18;
        v10[1] = v17;
        *v10 = v16;
      }
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2051ec0 | Name: _ZN3RBX8Graphics17InstancedUpdater27updMeshEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updMesh(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __m128 v3; // xmm0
  __int64 v5; // rbp
  RBX::Graphics::InstancedBinding2 *v6; // rdx
  _QWORD *v7; // rsi
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  RBX::Extents *v12; // r15
  unsigned __int64 v13; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // r12
  const RBX::Vector3 *PartSizeXml; // rbp
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rbp
  __int64 *v18; // rax
  bool v19; // zf
  float TransparencyUi; // xmm0_4
  __int64 v21; // r13
  __m128 v22; // xmm1
  __m128 v23; // rt1
  __m128 v24; // xmm2
  __m128 v25; // xmm2
  float v26; // eax
  RBX::Vector2int16 Specular; // ebp
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  __m128 v30; // xmm0
  float v31; // xmm3_4
  float v32; // xmm1_4
  float v33; // xmm1_4
  float *v34; // rsi
  float v35; // xmm2_4
  const RBX::Vector3 *v36; // rbp
  float v37; // xmm3_4
  __m128 *v38; // rax
  __m128 *v39; // rcx
  __m128 v40; // xmm1
  __m128 v41; // xmm2
  int v42; // [rsp+4h] [rbp-134h]
  float Tiling; // [rsp+4h] [rbp-134h]
  uint64_t enterTimestamp; // [rsp+8h] [rbp-130h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-128h]
  RBX::PartMaterial material; // [rsp+1Ch] [rbp-11Ch]
  RBX::Vector3 size; // [rsp+20h] [rbp-118h] BYREF
  __m128 v48; // [rsp+30h] [rbp-108h]
  __m128 v49; // [rsp+40h] [rbp-F8h]
  __m128 *v50; // [rsp+58h] [rbp-E0h]
  __int64 v51; // [rsp+60h] [rbp-D8h]
  int v52; // [rsp+68h] [rbp-D0h]
  __int64 v53; // [rsp+70h] [rbp-C8h] BYREF
  float b; // [rsp+78h] [rbp-C0h]
  __m128 z_low; // [rsp+80h] [rbp-B8h]
  unsigned __int64 v56; // [rsp+98h] [rbp-A0h]
  RBX::Graphics::InstancedBinding2 **v57; // [rsp+A0h] [rbp-98h]
  unsigned __int64 v58; // [rsp+A8h] [rbp-90h]
  __int64 v59; // [rsp+B0h] [rbp-88h]
  _QWORD *v60; // [rsp+B8h] [rbp-80h]
  RBX::Graphics::InstancedBinding2 *v61; // [rsp+C0h] [rbp-78h]
  RBX::Extents v62; // [rsp+C8h] [rbp-70h] BYREF
  __m128 v63; // [rsp+E0h] [rbp-58h]
  RBX::Extents v64; // [rsp+F0h] [rbp-48h] BYREF
  RBX::Color3 Color3; // 0:kr00_12.12
  RBX::Vector3 InitialSize; // 0:kr14_12.12
  RBX::Vector3 v67; // 0:kr20_12.12

  v57 = bb;
  if ( !(_BYTE)byte_2AD45A8 && __cxa_guard_acquire(&byte_2AD45A8) )
  {
    qword_2AD45A0 = RBX::Profiler::getToken("Render", "Mesh", -1);
    __cxa_guard_release(&byte_2AD45A8);
  }
  token = qword_2AD45A0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD45A0);
  if ( count )
  {
    v56 = count;
    v5 = 0;
    do
    {
      v6 = v57[v5];
      v7 = (_QWORD *)*((_QWORD *)v6 + 7);
      v8 = *((unsigned int *)v6 + 16);
      v9 = v7[34];
      v10 = *((unsigned int *)v6 + 17);
      if ( v10 == 0xFFFFFFFFLL )
        v11 = 0;
      else
        v11 = v7[25] + 112 * v10;
      v50 = (__m128 *)v11;
      v60 = v7;
      v12 = (RBX::Extents *)(v7[37] + 24 * v8);
      v61 = v6;
      v13 = *((_QWORD *)v6 + 1);
      Color3 = RBX::PartInstance::getColor3((const RBX::PartInstance *)v13);
      v3.m128_i32[0] = LODWORD(Color3.r);
      v3.m128_i32[1] = LODWORD(Color3.g);
      v59 = v5;
      _mm_storel_ps((double *)&v53, v3);
      b = Color3.b;
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v13);
      PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v13);
      InitialSize = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)v13);
      v3.m128_i32[0] = LODWORD(InitialSize.x);
      v3.m128_i32[1] = LODWORD(InitialSize.y);
      v49 = v3;
      v48 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
      z_low = (__m128)LODWORD(PartSizeXml->z);
      size = *RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v13);
      v16 = *(unsigned __int8 *)(v13 + 448);
      if ( (v16 & 1) != 0 )
        v17 = *(_QWORD *)(v13 + 456);
      else
        v17 = v16 >> 1;
      material = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v13);
      v48 = _mm_div_ps(v48, v49);
      v49 = v48;
      if ( v48.m128_f32[0] >= 3.4028235e38 )
        v49 = (__m128)*(unsigned __int64 *)&size.x;
      v63 = (__m128)LODWORD(size.z);
      v18 = &v53;
      v58 = v17;
      if ( v17 )
      {
        v19 = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v13) == RBX::PartMaterial::FORCE_FIELD_MATERIAL;
        v18 = &qword_2AD4574;
        if ( v19 )
          v18 = &v53;
      }
      v52 = *((_DWORD *)v18 + 2);
      v51 = *v18;
      TransparencyUi = RBX::PartInstance::getTransparencyUi((const RBX::PartInstance *)v13);
      v21 = 112 * v8;
      v22 = z_low;
      v22.m128_f32[0] = z_low.m128_f32[0] / InitialSize.z;
      v23.m128_i32[0] = 2139095039;
      v24 = _mm_cmplt_ss(v48, v23);
      v25 = _mm_or_ps(_mm_andnot_ps(v24, v63), _mm_and_ps(v22, v24));
      v42 = *(_DWORD *)(v13 + 288);
      v26 = CoordinateFrame->rotation.elt[0][0];
      z_low.m128_u64[0] = v9 + v21;
      *(float *)z_low.m128_u64[0] = v26;
      *(float *)(v9 + v21 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v9 + v21 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v9 + v21 + 12) = CoordinateFrame->translation.x;
      *(float *)(v9 + v21 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v9 + v21 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v9 + v21 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v9 + v21 + 28) = CoordinateFrame->translation.y;
      *(float *)(v9 + v21 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v9 + v21 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v9 + v21 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v9 + v21 + 44) = CoordinateFrame->translation.z;
      _mm_storel_ps((double *)(v9 + v21 + 48), v49);
      v48 = v25;
      *(_DWORD *)(v9 + v21 + 56) = v25.m128_i32[0];
      *(_DWORD *)(v9 + v21 + 72) = v52;
      *(_QWORD *)(v9 + v21 + 64) = v51;
      *(_QWORD *)(v9 + v21 + 96) = 0;
      *(_DWORD *)(v9 + v21 + 88) = 1065353216;
      *(_QWORD *)(v9 + v21 + 80) = 0x3F8000003F800000LL;
      *(float *)(v9 + v21 + 76) = 1.0 - TransparencyUi;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(material);
      *(_DWORD *)(v9 + v21 + 60) = 0;
      *(float *)(v9 + v21 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      v28 = 0;
      *(float *)(v9 + v21 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(_DWORD *)(v9 + v21 + 92) = v42;
      if ( !v58 )
      {
        Tiling = RBX::Graphics::MaterialGenerator::getTiling(material);
        *(RBX::Vector2 *)v28.m128_f32 = RBX::Graphics::GeometryGenerator::getSurfaceOffset(
                                          &size,
                                          (unsigned int)v13 + (unsigned int)(v13 >> 3),
                                          material);
        v29 = v49;
        *(float *)(v9 + v21 + 80) = v49.m128_f32[0] * Tiling;
        *(float *)(v9 + v21 + 84) = _mm_shuffle_ps(v29, v29, 229).m128_f32[0] * Tiling;
        *(float *)(v9 + v21 + 88) = v48.m128_f32[0] * Tiling;
        _mm_storel_ps((double *)(v9 + v21 + 96), v28);
      }
      v30 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
      v31 = 0.0 - (float)(size.z * 0.5);
      v32 = (float)(size.z * 0.5) + 0.0;
      _mm_storel_ps((double *)&v62.low.x, _mm_sub_ps((__m128)0LL, v30));
      v62.low.z = v31;
      _mm_storel_ps((double *)&v62.high.x, _mm_add_ps(v30, (__m128)xmmword_3E5050));
      v62.high.z = v32;
      RBX::Extents::toWorldSpace(&v64, &v62, CoordinateFrame);
      *v12 = v64;
      v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
      v33 = size.z * 0.5;
      v34 = (float *)v61;
      _mm_storel_ps((double *)v61 + 10, v3);
      v34[22] = v33;
      *((_BYTE *)v60 + 344) |= 1u;
      RBX::Graphics::InstancedEntity2::updateVoxelizerDesc(
        (RBX::Graphics::InstancedEntity2 *)&v64,
        (RBX::Graphics::InstancedBinding2 *)v34,
        (RBX::PartInstance *)v13);
      v35 = 0.000024999999;
      if ( !*(_DWORD *)(v13 + 420) )
      {
        v48.m128_i32[0] = RBX::TriangleMeshPart::getLastLODError((const RBX::TriangleMeshPart *)v13);
        v36 = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v13);
        v67 = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)v13);
        v3.m128_i32[0] = LODWORD(v67.x);
        v3.m128_i32[1] = LODWORD(v67.y);
        v35 = 0.000024999999;
        if ( stru_2AD4800.value )
        {
          v37 = v36->y / _mm_shuffle_ps(v3, v3, 229).m128_f32[0];
          v3 = (__m128)LODWORD(v36->z);
          v35 = (float)((float)(v48.m128_f32[0]
                              * fsqrt(
                                  (float)((float)(v3.m128_f32[0] / v67.z) * (float)(v3.m128_f32[0] / v67.z))
                                + (float)((float)(v37 * v37) + (float)((float)(v36->x / v67.x) * (float)(v36->x / v67.x)))))
                      + 0.000099999997)
              * 0.25;
        }
      }
      *(float *)(v9 + v21 + 60) = -v35;
      v38 = v50;
      if ( v50 )
      {
        v39 = (__m128 *)z_low.m128_u64[0];
        v50[6] = *(__m128 *)(z_low.m128_u64[0] + 96);
        v38[5] = v39[5];
        v38[4] = v39[4];
        v3 = *v39;
        v40 = v39[1];
        v41 = v39[2];
        v38[3] = v39[3];
        v38[2] = v41;
        v38[1] = v40;
        *v38 = v3;
      }
      v5 = v59 + 1;
    }
    while ( v59 + 1 < v56 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2052530 | Name: _ZN3RBX8Graphics17InstancedUpdater212updMeshDecalEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updMeshDecal(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __int64 v4; // rcx
  RBX::Graphics::InstancedBinding2 *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rax
  RBX::Extents *v11; // rbp
  __int64 v12; // r12
  const RBX::PartInstance *v13; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // r15
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 z_low; // xmm0
  const RBX::Vector3 *v17; // rbx
  __int64 v18; // r14
  __m128 v19; // xmm2
  float v20; // xmm1_4
  __m128 v21; // xmm0
  float v22; // xmm2_4
  const RBX::Vector3 *v23; // rbx
  float v24; // xmm3_4
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm2
  float z; // [rsp+Ch] [rbp-FCh]
  unsigned int v29; // [rsp+Ch] [rbp-FCh]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-F8h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-F0h]
  RBX::PartInstance *v32; // [rsp+20h] [rbp-E8h]
  __int128 *v33; // [rsp+28h] [rbp-E0h]
  float v34; // [rsp+30h] [rbp-D8h]
  RBX::PartMaterial material; // [rsp+38h] [rbp-D0h]
  int v36; // [rsp+3Ch] [rbp-CCh]
  __m128 v37; // [rsp+40h] [rbp-C8h]
  __m128 v38; // [rsp+40h] [rbp-C8h]
  float LastLODError; // [rsp+40h] [rbp-C8h]
  _OWORD *v40; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v41; // [rsp+58h] [rbp-B0h]
  RBX::Graphics::InstancedBinding2 *v43; // [rsp+68h] [rbp-A0h]
  __int64 v44; // [rsp+70h] [rbp-98h]
  __int64 v45; // [rsp+80h] [rbp-88h]
  RBX::Extents v46; // [rsp+88h] [rbp-80h] BYREF
  __m128 v47; // [rsp+A0h] [rbp-68h]
  __m128 v48; // [rsp+B0h] [rbp-58h]
  RBX::Extents v49; // [rsp+C0h] [rbp-48h] BYREF
  RBX::Vector3 InitialSize; // 0:kr00_12.12
  RBX::Vector3 v51; // 0:kr14_12.12

  if ( !(_BYTE)byte_2AD45B8 && __cxa_guard_acquire(&byte_2AD45B8) )
  {
    qword_2AD45B0 = RBX::Profiler::getToken("Render", "MeshDecal", -1);
    __cxa_guard_release(&byte_2AD45B8);
  }
  token = qword_2AD45B0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD45B0);
  if ( count )
  {
    v41 = count;
    v4 = 0;
    do
    {
      v5 = bb[v4];
      v6 = *((_QWORD *)v5 + 7);
      v7 = *((unsigned int *)v5 + 16);
      v8 = *(_QWORD *)(v6 + 272);
      v9 = *((unsigned int *)v5 + 17);
      v44 = v4;
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = *(_QWORD *)(v6 + 200) + 112 * v9;
      v40 = (_OWORD *)v10;
      v11 = (RBX::Extents *)(*(_QWORD *)(v6 + 296) + 24 * v7);
      v12 = *((_QWORD *)v5 + 12);
      v13 = *(const RBX::PartInstance **)(*((_QWORD *)v5 + 14) + 8LL);
      v45 = *(_QWORD *)(v12 + 216);
      v36 = *(_DWORD *)(v12 + 224);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v13);
      material = RBX::PartInstance::getRenderMaterial(v13);
      v43 = v5;
      PartSizeXml = RBX::PartInstance::getPartSizeXml(v13);
      v37 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
      z_low = (__m128)LODWORD(PartSizeXml->z);
      z = PartSizeXml->z;
      v32 = (RBX::PartInstance *)v13;
      v17 = RBX::PartInstance::getPartSizeXml(v13);
      InitialSize = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)v13);
      z_low.m128_i32[0] = LODWORD(InitialSize.x);
      z_low.m128_i32[1] = LODWORD(InitialSize.y);
      v48 = z_low;
      v47 = (__m128)*(unsigned __int64 *)&v17->x;
      v34 = v17->z;
      z_low.m128_f32[0] = RBX::Decal::getTransparencyUi((const RBX::Decal *)v12);
      v18 = 112 * v7;
      v19 = _mm_div_ps(v47, v48);
      *(float *)&v12 = v32->reflectance;
      v33 = (__int128 *)(v18 + v8);
      *(float *)(v18 + v8) = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v8 + v18 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v8 + v18 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v8 + v18 + 12) = CoordinateFrame->translation.x;
      *(float *)(v8 + v18 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v8 + v18 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v8 + v18 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v8 + v18 + 28) = CoordinateFrame->translation.y;
      *(float *)(v8 + v18 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v8 + v18 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v8 + v18 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v8 + v18 + 44) = CoordinateFrame->translation.z;
      _mm_storel_ps((double *)(v8 + 112 * v7 + 48), v19);
      *(float *)(v8 + v18 + 56) = v34 / InitialSize.z;
      *(_QWORD *)(v8 + v18 + 64) = v45;
      *(_DWORD *)(v8 + v18 + 72) = v36;
      *(_QWORD *)(v8 + v18 + 96) = 0;
      *(_DWORD *)(v8 + v18 + 88) = 1065353216;
      *(_QWORD *)(v8 + v18 + 80) = 0x3F8000003F800000LL;
      *(float *)(v8 + v18 + 76) = 1.0 - z_low.m128_f32[0];
      LODWORD(v17) = RBX::Graphics::MaterialGenerator::getSpecular(material);
      *(_DWORD *)(v8 + v18 + 60) = 1065353216;
      *(float *)(v8 + v18 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude((G3D::int16)v17);
      *(float *)(v8 + v18 + 108) = (float)((int)v17 >> 16) / 255.0;
      *(_DWORD *)(v8 + v18 + 92) = v12;
      v20 = 0.0 - (float)(z * 0.5);
      v38 = _mm_mul_ps(v37, *(__m128 *)&stru_3EB1B0.x);
      *(float *)&v29 = z * 0.5;
      _mm_storel_ps((double *)&v46.low.x, _mm_sub_ps((__m128)0LL, v38));
      v46.low.z = v20;
      _mm_storel_ps((double *)&v46.high.x, _mm_add_ps(v38, (__m128)xmmword_3E5050));
      v46.high.z = *(float *)&v29 + 0.0;
      RBX::Extents::toWorldSpace(&v49, &v46, CoordinateFrame);
      *v11 = v49;
      _mm_storel_ps((double *)v43 + 10, v38);
      v21 = (__m128)v29;
      *((float *)v43 + 22) = *(float *)&v29;
      *(_BYTE *)(v6 + 344) |= 1u;
      v22 = 0.000024999999;
      if ( !HIDWORD(v32[1].parent) )
      {
        LastLODError = RBX::TriangleMeshPart::getLastLODError((const RBX::TriangleMeshPart *)v32);
        v23 = RBX::PartInstance::getPartSizeXml(v32);
        v51 = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)v32);
        v21.m128_i32[0] = LODWORD(v51.x);
        v21.m128_i32[1] = LODWORD(v51.y);
        v22 = 0.000024999999;
        if ( stru_2AD4800.value )
        {
          v24 = v23->y / _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
          v22 = (float)((float)(LastLODError
                              * fsqrt(
                                  (float)((float)(v23->z / v51.z) * (float)(v23->z / v51.z))
                                + (float)((float)(v24 * v24) + (float)((float)(v23->x / v51.x) * (float)(v23->x / v51.x)))))
                      + 0.000099999997)
              * 0.25;
        }
      }
      *(float *)(v18 + v8 + 60) = v22;
      if ( v40 )
      {
        v40[6] = v33[6];
        v40[5] = v33[5];
        v40[4] = v33[4];
        v25 = *v33;
        v26 = v33[1];
        v27 = v33[2];
        v40[3] = v33[3];
        v40[2] = v27;
        v40[1] = v26;
        *v40 = v25;
      }
      v4 = v44 + 1;
    }
    while ( v44 + 1 < v41 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2052a40 | Name: _ZN3RBX8Graphics17InstancedUpdater219updMeshDecalTextureEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updMeshDecalTexture(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __int64 v4; // rcx
  RBX::Graphics::InstancedBinding2 *v5; // rbx
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rax
  RBX::Extents *v11; // r15
  __int64 v12; // rcx
  const RBX::PartInstance *v13; // r12
  __int64 v14; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // r14
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 z_low; // xmm0
  const RBX::Vector3 *v18; // rbx
  __int64 v19; // r12
  float *v20; // rbp
  __m128 v21; // xmm2
  float *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rsi
  float v25; // xmm1_4
  float v26; // xmm8_4
  float v27; // xmm3_4
  __m128 v28; // xmm0
  float v29; // xmm2_4
  const RBX::Vector3 *v30; // rbx
  float v31; // xmm3_4
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm2
  uint64_t enterTimestamp; // [rsp+8h] [rbp-110h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-108h]
  float z; // [rsp+1Ch] [rbp-FCh]
  unsigned int v38; // [rsp+1Ch] [rbp-FCh]
  RBX::PartInstance *v39; // [rsp+20h] [rbp-F8h]
  float reflectance; // [rsp+28h] [rbp-F0h]
  float v41; // [rsp+30h] [rbp-E8h]
  RBX::PartMaterial material; // [rsp+38h] [rbp-E0h]
  int v43; // [rsp+3Ch] [rbp-DCh]
  __m128 v44; // [rsp+40h] [rbp-D8h]
  __m128 v45; // [rsp+40h] [rbp-D8h]
  float LastLODError; // [rsp+40h] [rbp-D8h]
  _OWORD *v47; // [rsp+58h] [rbp-C0h]
  RBX::Decal *v48; // [rsp+60h] [rbp-B8h]
  unsigned __int64 v49; // [rsp+68h] [rbp-B0h]
  RBX::Graphics::InstancedBinding2 *v51; // [rsp+78h] [rbp-A0h]
  __int64 v52; // [rsp+80h] [rbp-98h]
  __int64 v53; // [rsp+88h] [rbp-90h]
  __int64 v54; // [rsp+90h] [rbp-88h]
  RBX::Extents v55; // [rsp+98h] [rbp-80h] BYREF
  __m128 v56; // [rsp+B0h] [rbp-68h]
  __m128 v57; // [rsp+C0h] [rbp-58h]
  RBX::Extents v58; // [rsp+D0h] [rbp-48h] BYREF
  RBX::Vector3 InitialSize; // 0:kr00_12.12
  RBX::Vector3 v60; // 0:kr14_12.12

  if ( !(_BYTE)byte_2AD45C8 && __cxa_guard_acquire(&byte_2AD45C8) )
  {
    qword_2AD45C0 = RBX::Profiler::getToken("Render", "MeshDecalTexture", -1);
    __cxa_guard_release(&byte_2AD45C8);
  }
  token = qword_2AD45C0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD45C0);
  if ( count )
  {
    v49 = count;
    v4 = 0;
    do
    {
      v5 = bb[v4];
      v6 = (_QWORD *)*((_QWORD *)v5 + 7);
      v7 = *((unsigned int *)v5 + 16);
      v8 = v6[34];
      v9 = *((unsigned int *)v5 + 17);
      v52 = v4;
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = v6[25] + 112 * v9;
      v47 = (_OWORD *)v10;
      v53 = *((_QWORD *)v5 + 7);
      v11 = (RBX::Extents *)(v6[37] + 24 * v7);
      v12 = *((_QWORD *)v5 + 12);
      v13 = *(const RBX::PartInstance **)(*((_QWORD *)v5 + 14) + 8LL);
      v14 = *(_QWORD *)(v12 + 216);
      v48 = (RBX::Decal *)v12;
      v43 = *(_DWORD *)(v12 + 224);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v13);
      material = RBX::PartInstance::getRenderMaterial(v13);
      v54 = v14;
      v51 = v5;
      PartSizeXml = RBX::PartInstance::getPartSizeXml(v13);
      v44 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
      z_low = (__m128)LODWORD(PartSizeXml->z);
      z = PartSizeXml->z;
      v18 = RBX::PartInstance::getPartSizeXml(v13);
      InitialSize = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)v13);
      z_low.m128_i32[0] = LODWORD(InitialSize.x);
      z_low.m128_i32[1] = LODWORD(InitialSize.y);
      v57 = z_low;
      v39 = (RBX::PartInstance *)v13;
      v56 = (__m128)*(unsigned __int64 *)&v18->x;
      v41 = v18->z;
      z_low.m128_f32[0] = RBX::Decal::getTransparencyUi(v48);
      v19 = 112 * v7;
      v20 = (float *)(v19 + v8);
      v21 = _mm_div_ps(v56, v57);
      reflectance = v39->reflectance;
      *(float *)(v19 + v8) = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v8 + v19 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v8 + v19 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v8 + v19 + 12) = CoordinateFrame->translation.x;
      *(float *)(v8 + v19 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v8 + v19 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v8 + v19 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v8 + v19 + 28) = CoordinateFrame->translation.y;
      *(float *)(v8 + v19 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v8 + v19 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v8 + v19 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v8 + v19 + 44) = CoordinateFrame->translation.z;
      _mm_storel_ps((double *)(v8 + 112 * v7 + 48), v21);
      *(float *)(v8 + v19 + 56) = v41 / InitialSize.z;
      *(_QWORD *)(v8 + v19 + 64) = v54;
      *(_DWORD *)(v8 + v19 + 72) = v43;
      *(_QWORD *)(v8 + v19 + 96) = 0;
      *(_DWORD *)(v8 + v19 + 88) = 1065353216;
      *(_QWORD *)(v8 + v19 + 80) = 0x3F8000003F800000LL;
      *(float *)(v8 + v19 + 76) = 1.0 - z_low.m128_f32[0];
      LODWORD(v18) = RBX::Graphics::MaterialGenerator::getSpecular(material);
      *(_DWORD *)(v8 + v19 + 60) = 1065353216;
      z_low.m128_f32[0] = RBX::Graphics::MaterialGenerator::roughnessToAmplitude((G3D::int16)v18);
      v22 = (float *)(112 * v7 + v8 + 96);
      *(_DWORD *)(v8 + v19 + 104) = z_low.m128_i32[0];
      *(float *)(v8 + v19 + 108) = (float)((int)v18 >> 16) / 255.0;
      *(float *)(v8 + v19 + 92) = reflectance;
      v23 = *((int *)v48 + 42);
      v24 = dword_58B9E0[2 * v23 + 1];
      v25 = 1.0 / *((float *)v48 + 57);
      v26 = 1.0 / *((float *)v48 + 58);
      v20[dword_58B9E0[2 * v23] + 20] = v25;
      v20[v24 + 20] = v26;
      *(v22 - 4) = *(float *)(112 * v7 + v8 + 80) * v44.m128_f32[0];
      v27 = _mm_shuffle_ps(v44, v44, 229).m128_f32[0];
      *(float *)(v8 + v19 + 84) = *(float *)(v8 + v19 + 84) * v27;
      *(float *)(v8 + v19 + 88) = *(float *)(v8 + v19 + 88) * z;
      v23 *= 12;
      v21.m128_f32[0] = *((float *)v48 + 60)
                      - (float)((float)((float)(*(float *)((char *)&unk_58B990 + v23 + 8) * z)
                                      + (float)((float)(v27 * *(float *)((char *)&unk_58B990 + v23 + 4))
                                              + (float)(*(float *)((char *)&unk_58B990 + v23) * v44.m128_f32[0])))
                              * 0.5);
      *v22 = (float)(*((float *)v48 + 59)
                   - (float)((float)((float)(*(float *)((char *)&unk_58B940 + v23 + 8) * z)
                                   + (float)((float)(*(float *)((char *)&unk_58B940 + v23 + 4) * v27)
                                           + (float)(*(float *)((char *)&unk_58B940 + v23) * v44.m128_f32[0])))
                           * 0.5))
           * v25;
      *(float *)(v8 + v19 + 100) = v21.m128_f32[0] * v26;
      v45 = _mm_mul_ps(v44, *(__m128 *)&stru_3EB1B0.x);
      *(float *)&v38 = z * 0.5;
      _mm_storel_ps((double *)&v55.low.x, _mm_sub_ps((__m128)0LL, v45));
      v55.low.z = 0.0 - *(float *)&v38;
      _mm_storel_ps((double *)&v55.high.x, _mm_add_ps(v45, (__m128)xmmword_3E5050));
      v55.high.z = *(float *)&v38 + 0.0;
      RBX::Extents::toWorldSpace(&v58, &v55, CoordinateFrame);
      *v11 = v58;
      _mm_storel_ps((double *)v51 + 10, v45);
      v28 = (__m128)v38;
      *((float *)v51 + 22) = *(float *)&v38;
      *(_BYTE *)(v53 + 344) |= 1u;
      v29 = 0.000024999999;
      if ( !HIDWORD(v39[1].parent) )
      {
        LastLODError = RBX::TriangleMeshPart::getLastLODError((const RBX::TriangleMeshPart *)v39);
        v30 = RBX::PartInstance::getPartSizeXml(v39);
        v60 = RBX::MeshPart::getInitialSize((const RBX::MeshPart *)v39);
        v28.m128_i32[0] = LODWORD(v60.x);
        v28.m128_i32[1] = LODWORD(v60.y);
        v29 = 0.000024999999;
        if ( stru_2AD4800.value )
        {
          v31 = v30->y / _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
          v29 = (float)((float)(LastLODError
                              * fsqrt(
                                  (float)((float)(v30->z / v60.z) * (float)(v30->z / v60.z))
                                + (float)((float)(v31 * v31) + (float)((float)(v30->x / v60.x) * (float)(v30->x / v60.x)))))
                      + 0.000099999997)
              * 0.25;
        }
      }
      *(float *)(v19 + v8 + 60) = v29;
      if ( v47 )
      {
        v47[6] = *((_OWORD *)v20 + 6);
        v47[5] = *((_OWORD *)v20 + 5);
        v47[4] = *((_OWORD *)v20 + 4);
        v32 = *(_OWORD *)v20;
        v33 = *((_OWORD *)v20 + 1);
        v34 = *((_OWORD *)v20 + 2);
        v47[3] = *((_OWORD *)v20 + 3);
        v47[2] = v34;
        v47[1] = v33;
        *v47 = v32;
      }
      v4 = v52 + 1;
    }
    while ( v52 + 1 < v49 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2053080 | Name: _ZN3RBX8Graphics17InstancedUpdater26updCSGEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCSG(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __m128 v3; // xmm0
  __int64 v5; // rbp
  RBX::Graphics::InstancedBinding2 *v6; // rdx
  _QWORD *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // r15
  RBX::Extents *v12; // r14
  __int64 v13; // r13
  const RBX::CoordinateFrame *CoordinateFrame; // r12
  __int64 v15; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v17; // ecx
  __int64 v18; // rbp
  bool v19; // r15
  bool v20; // al
  __int64 v21; // rdx
  __int64 v22; // r13
  int v23; // r15d
  __int64 v24; // rax
  __int64 v25; // rcx
  float v26; // edx
  RBX::Vector2int16 Specular; // ebp
  __m128 v28; // xmm0
  __m128 v29; // xmm2
  __m128 v30; // xmm0
  float v31; // xmm3_4
  float v32; // xmm1_4
  RBX::Extents *v33; // rdi
  __m128 v34; // xmm0
  float v35; // xmm1_4
  float *v36; // rsi
  RBX::PartInstance *v37; // rdx
  float v38; // xmm2_4
  float v39; // xmm0_4
  __m128 *v40; // rax
  __m128 *v41; // rcx
  __m128 v42; // xmm1
  __m128 v43; // xmm2
  uint64_t enterTimestamp; // [rsp+8h] [rbp-130h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-128h]
  RBX::PartMaterial material; // [rsp+1Ch] [rbp-11Ch]
  float materiala; // [rsp+1Ch] [rbp-11Ch]
  __int64 v48; // [rsp+20h] [rbp-118h]
  int v49; // [rsp+20h] [rbp-118h]
  float Tiling; // [rsp+20h] [rbp-118h]
  RBX::PartInstance *partInstance; // [rsp+28h] [rbp-110h]
  RBX::Vector3 size; // [rsp+38h] [rbp-100h] BYREF
  float v53; // [rsp+44h] [rbp-F4h]
  RBX::Graphics::InstancedBinding2 *v54; // [rsp+48h] [rbp-F0h]
  float v55[2]; // [rsp+50h] [rbp-E8h]
  __int64 v56; // [rsp+58h] [rbp-E0h]
  unsigned __int64 v57; // [rsp+68h] [rbp-D0h]
  RBX::Graphics::InstancedBinding2 **v58; // [rsp+70h] [rbp-C8h]
  __m128 *v59; // [rsp+78h] [rbp-C0h]
  __m128 *v60; // [rsp+80h] [rbp-B8h]
  __int64 v61; // [rsp+88h] [rbp-B0h]
  __int64 v62; // [rsp+90h] [rbp-A8h]
  RBX::Extents v63; // [rsp+98h] [rbp-A0h] BYREF
  __m128 v64; // [rsp+B0h] [rbp-88h]
  __int64 v65; // [rsp+C0h] [rbp-78h]
  int v66; // [rsp+C8h] [rbp-70h]
  __int64 v67; // [rsp+CCh] [rbp-6Ch] BYREF
  float b; // [rsp+D4h] [rbp-64h]
  __int64 v69; // [rsp+D8h] [rbp-60h]
  int v70; // [rsp+E0h] [rbp-58h]
  __int64 v71; // [rsp+E4h] [rbp-54h]
  int v72; // [rsp+ECh] [rbp-4Ch]
  RBX::Extents v73; // [rsp+F0h] [rbp-48h] BYREF
  RBX::Vector3 SizeDifference; // 0:kr00_12.12
  RBX::Color3 Color3; // 0:kr14_12.12
  RBX::Vector3 v76; // 0:kr20_12.12

  v58 = bb;
  if ( !(_BYTE)byte_2AD45D8 && __cxa_guard_acquire(&byte_2AD45D8) )
  {
    qword_2AD45D0 = RBX::Profiler::getToken("Render", "CSG", -1);
    __cxa_guard_release(&byte_2AD45D8);
  }
  token = qword_2AD45D0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD45D0);
  if ( count )
  {
    v57 = count;
    v5 = 0;
    do
    {
      v6 = v58[v5];
      v7 = (_QWORD *)*((_QWORD *)v6 + 7);
      v8 = *((unsigned int *)v6 + 16);
      v9 = v7[34];
      v10 = *((unsigned int *)v6 + 17);
      if ( v10 == 0xFFFFFFFFLL )
        v11 = 0;
      else
        v11 = v7[25] + 112 * v10;
      v48 = *((unsigned int *)v6 + 16);
      v62 = *((_QWORD *)v6 + 7);
      v12 = (RBX::Extents *)(v7[37] + 24 * v8);
      v54 = v6;
      v13 = *((_QWORD *)v6 + 1);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v13);
      size = *RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v13);
      SizeDifference = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v13);
      v3.m128_i32[0] = LODWORD(SizeDifference.x);
      v3.m128_i32[1] = LODWORD(SizeDifference.y);
      v64 = v3;
      v66 = dword_2AD457C;
      v65 = qword_2AD4574;
      Color3 = RBX::PartInstance::getColor3((const RBX::PartInstance *)v13);
      v3.m128_i32[0] = LODWORD(Color3.r);
      v3.m128_i32[1] = LODWORD(Color3.g);
      _mm_storel_ps((double *)&v67, v3);
      b = Color3.b;
      v70 = dword_2AD4570;
      v69 = qword_2AD4568;
      v72 = dword_2AD4570;
      v71 = qword_2AD4568;
      v55[0] = 1.0 - RBX::PartInstance::getTransparencyUi((const RBX::PartInstance *)v13);
      v55[1] = 1.0 - RBX::PartInstance::getTransparencyUi((const RBX::PartInstance *)v13);
      v56 = 0x3F1696973F169697LL;
      material = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v13);
      v60 = (__m128 *)v11;
      v61 = v5;
      v15 = *(_QWORD *)(v13 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      v17 = *(unsigned __int16 *)(v15 + 726) - *((unsigned __int16 *)DescriptorPtr + 363);
      v18 = 0;
      v19 = v17 <= *((unsigned __int16 *)DescriptorPtr + 364);
      v20 = 1;
      v21 = v13;
      partInstance = (RBX::PartInstance *)v13;
      if ( !*(_BYTE *)(v13 + 496) )
      {
        v20 = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v13) == RBX::PartMaterial::FORCE_FIELD_MATERIAL;
        v21 = v13;
      }
      v22 = 112 * v48;
      LOBYTE(v18) = v19;
      v23 = v20;
      v24 = v20 + 2 * v18;
      v25 = 3 * v24;
      *(float *)&v24 = v55[v24];
      v49 = *(_DWORD *)(v21 + 288);
      v26 = CoordinateFrame->rotation.elt[0][0];
      v59 = (__m128 *)(v9 + v22);
      v59->m128_f32[0] = v26;
      *(float *)(v9 + v22 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v9 + v22 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v9 + v22 + 12) = CoordinateFrame->translation.x;
      *(float *)(v9 + v22 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v9 + v22 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v9 + v22 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v9 + v22 + 28) = CoordinateFrame->translation.y;
      *(float *)(v9 + v22 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v9 + v22 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v9 + v22 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v9 + v22 + 44) = CoordinateFrame->translation.z;
      _mm_storel_ps((double *)(v9 + v22 + 48), v64);
      *(float *)(v9 + v22 + 56) = SizeDifference.z;
      *(_DWORD *)(v9 + v22 + 72) = *(&v66 + v25);
      *(_QWORD *)(v9 + v22 + 64) = *(__int64 *)((char *)&v65 + 4 * v25);
      *(_QWORD *)(v9 + v22 + 96) = 0;
      *(_DWORD *)(v9 + v22 + 88) = 1065353216;
      *(_QWORD *)(v9 + v22 + 80) = 0x3F8000003F800000LL;
      *(_DWORD *)(v9 + v22 + 76) = v24;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(material);
      v28 = 0;
      v53 = (float)v23;
      *(float *)(v9 + v22 + 60) = (float)v23;
      *(float *)(v9 + v22 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      *(float *)(v9 + v22 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(_DWORD *)(v9 + v22 + 92) = v49;
      Tiling = RBX::Graphics::MaterialGenerator::getTiling(material);
      *(RBX::Vector2 *)v28.m128_f32 = RBX::Graphics::GeometryGenerator::getSurfaceOffset(
                                        &size,
                                        (unsigned int)partInstance + (unsigned int)((unsigned __int64)partInstance >> 3),
                                        material);
      v29 = v64;
      *(float *)(v9 + v22 + 80) = v64.m128_f32[0] * Tiling;
      *(float *)(v9 + v22 + 84) = _mm_shuffle_ps(v29, v29, 229).m128_f32[0] * Tiling;
      *(float *)(v9 + v22 + 88) = SizeDifference.z * Tiling;
      _mm_storel_ps((double *)(v9 + v22 + 96), v28);
      v30 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
      v31 = 0.0 - (float)(size.z * 0.5);
      v32 = (float)(size.z * 0.5) + 0.0;
      _mm_storel_ps((double *)&v63.low.x, _mm_sub_ps((__m128)0LL, v30));
      v63.low.z = v31;
      _mm_storel_ps((double *)&v63.high.x, _mm_add_ps(v30, (__m128)xmmword_3E5050));
      v63.high.z = v32;
      v33 = &v73;
      RBX::Extents::toWorldSpace(&v73, &v63, CoordinateFrame);
      *v12 = v73;
      v34 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
      v35 = size.z * 0.5;
      v36 = (float *)v54;
      _mm_storel_ps((double *)v54 + 10, v34);
      v36[22] = v35;
      *(_BYTE *)(v62 + 344) |= 1u;
      v37 = partInstance;
      v38 = 0.000024999999;
      if ( !LODWORD(partInstance[1].iMovingManager) )
      {
        materiala = RBX::TriangleMeshPart::getLastLODError((const RBX::TriangleMeshPart *)partInstance);
        v33 = (RBX::Extents *)partInstance;
        v76 = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)partInstance);
        v34.m128_i32[0] = LODWORD(v76.x);
        v34.m128_i32[1] = LODWORD(v76.y);
        v38 = 0.000024999999;
        if ( stru_2AD4800.value )
        {
          v39 = _mm_shuffle_ps(v34, v34, 229).m128_f32[0];
          v38 = (float)((float)(materiala
                              * fsqrt((float)(v76.z * v76.z) + (float)((float)(v39 * v39) + (float)(v76.x * v76.x))))
                      + 0.000099999997)
              * 0.25;
        }
        v36 = (float *)v54;
        v37 = partInstance;
      }
      v3 = (__m128)LODWORD(v53);
      *(float *)(v9 + v22 + 60) = (float)((float)(v53 + v53) + -1.0) * v38;
      RBX::Graphics::InstancedEntity2::updateVoxelizerDesc(
        (RBX::Graphics::InstancedEntity2 *)v33,
        (RBX::Graphics::InstancedBinding2 *)v36,
        v37);
      v40 = v60;
      if ( v60 )
      {
        v41 = v59;
        v60[6] = v59[6];
        v40[5] = v41[5];
        v40[4] = v41[4];
        v3 = *v41;
        v42 = v41[1];
        v43 = v41[2];
        v40[3] = v41[3];
        v40[2] = v43;
        v40[1] = v42;
        *v40 = v3;
      }
      v5 = v61 + 1;
    }
    while ( v61 + 1 < v57 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x20536e0 | Name: _ZN3RBX8Graphics17InstancedUpdater211updCSGDecalEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCSGDecal(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __int64 v4; // rcx
  RBX::Graphics::InstancedBinding2 *v5; // rbx
  _QWORD *v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rax
  RBX::Extents *v11; // r13
  RBX::PartInstance *v12; // r15
  const RBX::CoordinateFrame *CoordinateFrame; // r14
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 z_low; // xmm0
  __int64 v16; // rdi
  __int64 v17; // rbx
  int v18; // ebp
  __int64 v19; // r15
  float v20; // xmm1_4
  __m128 v21; // xmm0
  float v22; // xmm2_4
  float v23; // xmm0_4
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm2
  uint64_t enterTimestamp; // [rsp+0h] [rbp-E8h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-E0h]
  float z; // [rsp+14h] [rbp-D4h]
  unsigned int v30; // [rsp+14h] [rbp-D4h]
  int v31; // [rsp+18h] [rbp-D0h]
  RBX::TriangleMeshPart *v32; // [rsp+20h] [rbp-C8h]
  RBX::PartMaterial material; // [rsp+2Ch] [rbp-BCh]
  __m128 v34; // [rsp+30h] [rbp-B8h]
  __m128 v35; // [rsp+30h] [rbp-B8h]
  float LastLODError; // [rsp+30h] [rbp-B8h]
  _OWORD *v37; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v38; // [rsp+48h] [rbp-A0h]
  __int128 *v40; // [rsp+58h] [rbp-90h]
  RBX::Graphics::InstancedBinding2 *v41; // [rsp+60h] [rbp-88h]
  _QWORD *v42; // [rsp+68h] [rbp-80h]
  __int64 v43; // [rsp+70h] [rbp-78h]
  RBX::Extents v44; // [rsp+78h] [rbp-70h] BYREF
  __m128 v45; // [rsp+90h] [rbp-58h]
  RBX::Extents v46; // [rsp+A0h] [rbp-48h] BYREF
  RBX::Vector3 SizeDifference; // 0:kr00_12.12
  RBX::Vector3 v48; // 0:kr14_12.12

  if ( !(_BYTE)byte_2AD45E8 && __cxa_guard_acquire(&byte_2AD45E8) )
  {
    qword_2AD45E0 = RBX::Profiler::getToken("Render", "CSGDecal", -1);
    __cxa_guard_release(&byte_2AD45E8);
  }
  token = qword_2AD45E0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD45E0);
  if ( count )
  {
    v38 = count;
    v4 = 0;
    do
    {
      v5 = bb[v4];
      v6 = (_QWORD *)*((_QWORD *)v5 + 7);
      v7 = *((unsigned int *)v5 + 16);
      v8 = v6[34];
      v9 = *((unsigned int *)v5 + 17);
      v43 = v4;
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = v6[25] + 112 * v9;
      v37 = (_OWORD *)v10;
      v11 = (RBX::Extents *)(v6[37] + 24 * v7);
      v12 = *(RBX::PartInstance **)(*((_QWORD *)v5 + 14) + 8LL);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v12);
      material = RBX::PartInstance::getRenderMaterial(v12);
      PartSizeXml = RBX::PartInstance::getPartSizeXml(v12);
      v42 = v6;
      v34 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
      z_low = (__m128)LODWORD(PartSizeXml->z);
      z = PartSizeXml->z;
      v32 = (RBX::TriangleMeshPart *)v12;
      SizeDifference = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v12);
      z_low.m128_i32[0] = LODWORD(SizeDifference.x);
      z_low.m128_i32[1] = LODWORD(SizeDifference.y);
      v45 = z_low;
      v41 = v5;
      v16 = *((_QWORD *)v5 + 12);
      v17 = *(_QWORD *)(v16 + 216);
      v18 = *(_DWORD *)(v16 + 224);
      z_low.m128_f32[0] = RBX::Decal::getTransparencyUi((const RBX::Decal *)v16);
      v19 = 112 * v7;
      v31 = *((_DWORD *)v32 + 72);
      v40 = (__int128 *)(v8 + v19);
      *(float *)(v8 + v19) = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v8 + v19 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v8 + v19 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v8 + v19 + 12) = CoordinateFrame->translation.x;
      *(float *)(v8 + v19 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v8 + v19 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v8 + v19 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v8 + v19 + 28) = CoordinateFrame->translation.y;
      *(float *)(v8 + v19 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v8 + v19 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v8 + v19 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v8 + v19 + 44) = CoordinateFrame->translation.z;
      _mm_storel_ps((double *)(v8 + 112 * v7 + 48), v45);
      *(float *)(v8 + v19 + 56) = SizeDifference.z;
      *(_QWORD *)(v8 + v19 + 64) = v17;
      *(_DWORD *)(v8 + v19 + 72) = v18;
      *(_QWORD *)(v8 + v19 + 96) = 0;
      *(_DWORD *)(v8 + v19 + 88) = 1065353216;
      *(_QWORD *)(v8 + v19 + 80) = 0x3F8000003F800000LL;
      *(float *)(v8 + v19 + 76) = 1.0 - z_low.m128_f32[0];
      LODWORD(v17) = RBX::Graphics::MaterialGenerator::getSpecular(material);
      *(_DWORD *)(v8 + v19 + 60) = 1065353216;
      *(float *)(v8 + v19 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(v17);
      *(float *)(v8 + v19 + 108) = (float)((int)v17 >> 16) / 255.0;
      *(_DWORD *)(v8 + v19 + 92) = v31;
      v20 = 0.0 - (float)(z * 0.5);
      v35 = _mm_mul_ps(v34, *(__m128 *)&stru_3EB1B0.x);
      *(float *)&v30 = z * 0.5;
      _mm_storel_ps((double *)&v44.low.x, _mm_sub_ps((__m128)0LL, v35));
      v44.low.z = v20;
      _mm_storel_ps((double *)&v44.high.x, _mm_add_ps(v35, (__m128)xmmword_3E5050));
      v44.high.z = *(float *)&v30 + 0.0;
      RBX::Extents::toWorldSpace(&v46, &v44, CoordinateFrame);
      *v11 = v46;
      _mm_storel_ps((double *)v41 + 10, v35);
      v21 = (__m128)v30;
      *((float *)v41 + 22) = *(float *)&v30;
      *((_BYTE *)v42 + 344) |= 1u;
      v22 = 0.000024999999;
      if ( !*((_DWORD *)v32 + 118) )
      {
        LastLODError = RBX::TriangleMeshPart::getLastLODError(v32);
        v48 = RBX::PartOperation::getSizeDifference(v32);
        v21.m128_i32[0] = LODWORD(v48.x);
        v21.m128_i32[1] = LODWORD(v48.y);
        v22 = 0.000024999999;
        if ( stru_2AD4800.value )
        {
          v23 = _mm_shuffle_ps(v21, v21, 229).m128_f32[0];
          v22 = (float)((float)(LastLODError
                              * fsqrt((float)(v48.z * v48.z) + (float)((float)(v23 * v23) + (float)(v48.x * v48.x))))
                      + 0.000099999997)
              * 0.25;
        }
      }
      *(float *)(v8 + v19 + 60) = v22;
      if ( v37 )
      {
        v37[6] = v40[6];
        v37[5] = v40[5];
        v37[4] = v40[4];
        v24 = *v40;
        v25 = v40[1];
        v26 = v40[2];
        v37[3] = v40[3];
        v37[2] = v26;
        v37[1] = v25;
        *v37 = v24;
      }
      v4 = v43 + 1;
    }
    while ( v43 + 1 < v38 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2053b80 | Name: _ZN3RBX8Graphics17InstancedUpdater218updCSGDecalTextureEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCSGDecalTexture(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __int64 v4; // r15
  RBX::Graphics::InstancedBinding2 *v5; // rdx
  _QWORD *v6; // rsi
  __int64 v7; // r13
  __int64 v8; // rax
  __int64 v9; // rbx
  RBX::Extents *v10; // r12
  __int64 v11; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // r14
  const RBX::Vector3 *PartSizeXml; // rax
  __m128 z_low; // xmm0
  __int64 v15; // r15
  __int64 v16; // rbx
  __int64 v17; // rbp
  float v18; // xmm3_4
  float v19; // xmm2_4
  float *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rsi
  float v23; // xmm1_4
  float v24; // xmm8_4
  float v25; // xmm5_4
  float v26; // xmm2_4
  float v27; // xmm1_4
  __m128 v28; // xmm0
  float v29; // xmm2_4
  float v30; // xmm0_4
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm2
  uint64_t enterTimestamp; // [rsp+8h] [rbp-100h]
  RBX::Profiler::Token token; // [rsp+10h] [rbp-F8h]
  float z; // [rsp+1Ch] [rbp-ECh]
  unsigned int v37; // [rsp+1Ch] [rbp-ECh]
  __int64 v38; // [rsp+20h] [rbp-E8h]
  float *v39; // [rsp+20h] [rbp-E8h]
  int v40; // [rsp+2Ch] [rbp-DCh]
  float v41; // [rsp+30h] [rbp-D8h]
  int v42; // [rsp+34h] [rbp-D4h]
  RBX::PartMaterial material; // [rsp+3Ch] [rbp-CCh]
  __m128 v44; // [rsp+40h] [rbp-C8h]
  __m128 v45; // [rsp+40h] [rbp-C8h]
  float LastLODError; // [rsp+40h] [rbp-C8h]
  RBX::TriangleMeshPart *v47; // [rsp+50h] [rbp-B8h]
  RBX::Graphics::InstancedBinding2 *v48; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v49; // [rsp+60h] [rbp-A8h]
  _OWORD *v51; // [rsp+70h] [rbp-98h]
  __int64 v52; // [rsp+78h] [rbp-90h]
  __int64 v53; // [rsp+80h] [rbp-88h]
  RBX::Extents v54; // [rsp+88h] [rbp-80h] BYREF
  __m128 v55; // [rsp+A0h] [rbp-68h]
  __m128i v56; // [rsp+B0h] [rbp-58h]
  RBX::Extents v57; // [rsp+C0h] [rbp-48h] BYREF
  RBX::Vector3 SizeDifference; // 0:kr00_12.12
  RBX::Vector3 v59; // 0:kr14_12.12

  if ( !(_BYTE)byte_2AD45F8 && __cxa_guard_acquire(&byte_2AD45F8) )
  {
    qword_2AD45F0 = RBX::Profiler::getToken("Render", "CSGDecalTexture", -1);
    __cxa_guard_release(&byte_2AD45F8);
  }
  token = qword_2AD45F0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD45F0);
  if ( count )
  {
    v49 = count;
    v4 = 0;
    do
    {
      v5 = bb[v4];
      v6 = (_QWORD *)*((_QWORD *)v5 + 7);
      v7 = v6[34];
      v8 = *((unsigned int *)v5 + 17);
      if ( v8 == 0xFFFFFFFFLL )
        v9 = 0;
      else
        v9 = v6[25] + 112 * v8;
      v38 = *((unsigned int *)v5 + 16);
      v53 = *((_QWORD *)v5 + 7);
      v10 = (RBX::Extents *)(v6[37] + 24 * v38);
      v48 = bb[v4];
      v11 = *(_QWORD *)(*((_QWORD *)v5 + 14) + 8LL);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v11);
      material = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v11);
      PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v11);
      v51 = (_OWORD *)v9;
      v52 = v4;
      v44 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
      z_low = (__m128)LODWORD(PartSizeXml->z);
      z = PartSizeXml->z;
      SizeDifference = RBX::PartOperation::getSizeDifference((RBX::PartOperation *)v11);
      z_low.m128_i32[0] = LODWORD(SizeDifference.x);
      z_low.m128_i32[1] = LODWORD(SizeDifference.y);
      v55 = z_low;
      v56 = (__m128i)*(unsigned __int64 *)(v11 + 364);
      v47 = (RBX::TriangleMeshPart *)v11;
      v41 = *(float *)(v11 + 372) * SizeDifference.z;
      v15 = *((_QWORD *)v48 + 12);
      v16 = *(_QWORD *)(v15 + 216);
      v42 = *(_DWORD *)(v15 + 224);
      z_low.m128_f32[0] = RBX::Decal::getTransparencyUi((const RBX::Decal *)v15);
      v17 = 112 * v38;
      v40 = *((_DWORD *)v47 + 72);
      v39 = (float *)(v17 + v7);
      *(float *)(v17 + v7) = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v7 + v17 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v7 + v17 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v7 + v17 + 12) = CoordinateFrame->translation.x;
      *(float *)(v7 + v17 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v7 + v17 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v7 + v17 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v7 + v17 + 28) = CoordinateFrame->translation.y;
      *(float *)(v7 + v17 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v7 + v17 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v7 + v17 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v7 + v17 + 44) = CoordinateFrame->translation.z;
      _mm_storel_ps((double *)(v7 + v17 + 48), v55);
      *(float *)(v7 + v17 + 56) = SizeDifference.z;
      *(_QWORD *)(v7 + v17 + 64) = v16;
      *(_DWORD *)(v7 + v17 + 72) = v42;
      *(_QWORD *)(v7 + v17 + 96) = 0;
      *(_DWORD *)(v7 + v17 + 88) = 1065353216;
      *(_QWORD *)(v7 + v17 + 80) = 0x3F8000003F800000LL;
      *(float *)(v7 + v17 + 76) = 1.0 - z_low.m128_f32[0];
      LODWORD(v16) = RBX::Graphics::MaterialGenerator::getSpecular(material);
      *(_DWORD *)(v7 + v17 + 60) = 1065353216;
      z_low.m128_f32[0] = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(v16);
      v18 = v55.m128_f32[0] * *(float *)v56.m128i_i32;
      v19 = *(float *)_mm_shuffle_epi32(v56, 229).m128i_i32 * _mm_shuffle_ps(v55, v55, 229).m128_f32[0];
      v20 = (float *)(v7 + v17 + 96);
      *(_DWORD *)(v7 + v17 + 104) = z_low.m128_i32[0];
      *(float *)(v7 + v17 + 108) = (float)((int)v16 >> 16) / 255.0;
      *(_DWORD *)(v7 + v17 + 92) = v40;
      v21 = *(int *)(v15 + 168);
      v22 = dword_58B9E0[2 * v21 + 1];
      v23 = 1.0 / *(float *)(v15 + 228);
      v24 = 1.0 / *(float *)(v15 + 232);
      v39[dword_58B9E0[2 * v21] + 20] = v23;
      v39[v22 + 20] = v24;
      *(v20 - 4) = v18 * *(v20 - 4);
      *(float *)(v7 + v17 + 84) = v19 * *(float *)(v7 + v17 + 84);
      *(float *)(v7 + v17 + 88) = v41 * *(float *)(v7 + v17 + 88);
      v21 *= 12;
      v25 = _mm_shuffle_ps(v44, v44, 229).m128_f32[0];
      v26 = *(float *)(v15 + 240)
          - (float)((float)((float)(*(float *)((char *)&unk_58B990 + v21 + 8) * z)
                          + (float)((float)(v25 * *(float *)((char *)&unk_58B990 + v21 + 4))
                                  + (float)(*(float *)((char *)&unk_58B990 + v21) * v44.m128_f32[0])))
                  * 0.5);
      *v20 = (float)(*(float *)(v15 + 236)
                   - (float)((float)((float)(*(float *)((char *)&unk_58B940 + v21 + 8) * z)
                                   + (float)((float)(*(float *)((char *)&unk_58B940 + v21 + 4) * v25)
                                           + (float)(*(float *)((char *)&unk_58B940 + v21) * v44.m128_f32[0])))
                           * 0.5))
           * v23;
      *(float *)(v7 + v17 + 100) = v26 * v24;
      v27 = 0.0 - (float)(z * 0.5);
      v45 = _mm_mul_ps(v44, *(__m128 *)&stru_3EB1B0.x);
      *(float *)&v37 = z * 0.5;
      _mm_storel_ps((double *)&v54.low.x, _mm_sub_ps((__m128)0LL, v45));
      v54.low.z = v27;
      _mm_storel_ps((double *)&v54.high.x, _mm_add_ps(v45, (__m128)xmmword_3E5050));
      v54.high.z = *(float *)&v37 + 0.0;
      RBX::Extents::toWorldSpace(&v57, &v54, CoordinateFrame);
      *v10 = v57;
      _mm_storel_ps((double *)v48 + 10, v45);
      v28 = (__m128)v37;
      *((float *)v48 + 22) = *(float *)&v37;
      *(_BYTE *)(v53 + 344) |= 1u;
      v29 = 0.000024999999;
      if ( !*((_DWORD *)v47 + 118) )
      {
        LastLODError = RBX::TriangleMeshPart::getLastLODError(v47);
        v59 = RBX::PartOperation::getSizeDifference(v47);
        v28.m128_i32[0] = LODWORD(v59.x);
        v28.m128_i32[1] = LODWORD(v59.y);
        v29 = 0.000024999999;
        if ( stru_2AD4800.value )
        {
          v30 = _mm_shuffle_ps(v28, v28, 229).m128_f32[0];
          v29 = (float)((float)(LastLODError
                              * fsqrt((float)(v59.z * v59.z) + (float)((float)(v30 * v30) + (float)(v59.x * v59.x))))
                      + 0.000099999997)
              * 0.25;
        }
      }
      *(float *)(v7 + v17 + 60) = v29;
      if ( v51 )
      {
        v51[6] = *((_OWORD *)v39 + 6);
        v51[5] = *((_OWORD *)v39 + 5);
        v51[4] = *((_OWORD *)v39 + 4);
        v31 = *(_OWORD *)v39;
        v32 = *((_OWORD *)v39 + 1);
        v33 = *((_OWORD *)v39 + 2);
        v51[3] = *((_OWORD *)v39 + 3);
        v51[2] = v33;
        v51[1] = v32;
        *v51 = v31;
      }
      v4 = v52 + 1;
    }
    while ( v52 + 1 < v49 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x20541b0 | Name: _ZN3RBX8Graphics17InstancedUpdater28updBlockEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updBlock(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4608 && __cxa_guard_acquire(&byte_2AD4608) )
  {
    qword_2AD4600 = RBX::Profiler::getToken("Render", "Blocks", -1);
    __cxa_guard_release(&byte_2AD4608);
  }
  v4 = qword_2AD4600;
  v5 = RBX::Profiler::enterRegion(qword_2AD4600);
  RBX::Graphics::upd_Type1<0>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2054280 | Name: _ZN3RBX8GraphicsL9upd_Type1ILi0EEEvPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::upd_Type1<0>(RBX::Graphics::InstancedBinding2 **bb, unsigned int count)
{
  __m128 v2; // xmm0
  __int64 v3; // rdx
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // r15
  __m128 *v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // r14
  RBX::PartMaterial RenderMaterial; // eax
  unsigned int v15; // r12d
  __m128 v16; // xmm0
  int Specular; // eax
  int v18; // r13d
  float v19; // xmm2_4
  __m128 v20; // xmm0
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm1_4
  float *v24; // rax
  __m128 *v25; // rax
  __m128 *v26; // rbp
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  RBX::Vector3 size; // [rsp+8h] [rbp-E0h] BYREF
  __m128 *v30; // [rsp+18h] [rbp-D0h]
  int v31; // [rsp+20h] [rbp-C8h]
  float v32; // [rsp+24h] [rbp-C4h]
  __m128 *v33; // [rsp+28h] [rbp-C0h]
  __m128 v34; // [rsp+30h] [rbp-B8h]
  __int64 v35; // [rsp+48h] [rbp-A0h]
  RBX::Graphics::InstancedBinding2 **v36; // [rsp+50h] [rbp-98h]
  RBX::PartInstance *partInstance; // [rsp+58h] [rbp-90h]
  __int64 v38; // [rsp+60h] [rbp-88h]
  __int64 v39; // [rsp+68h] [rbp-80h]
  RBX::Graphics::InstancedBinding2 *v40; // [rsp+70h] [rbp-78h]
  _QWORD *v41; // [rsp+78h] [rbp-70h]
  __int64 v42; // [rsp+80h] [rbp-68h]
  RBX::Extents v43; // [rsp+88h] [rbp-60h] BYREF
  RBX::Extents v44; // [rsp+A0h] [rbp-48h] BYREF
  RBX::Color3 Color3; // 0:kr00_12.12

  v36 = bb;
  if ( count )
  {
    v35 = 8LL * count;
    v3 = 0;
    do
    {
      v4 = *(__int64 *)((char *)v36 + v3);
      v5 = *(_QWORD **)(v4 + 56);
      v6 = *(unsigned int *)(v4 + 64);
      v7 = v5[34];
      v8 = 112 * v6;
      v9 = (__m128 *)(v7 + 112 * v6);
      v10 = *(unsigned int *)(v4 + 68);
      v42 = v3;
      if ( v10 == 0xFFFFFFFFLL )
        v11 = 0;
      else
        v11 = v5[25] + 112 * v10;
      v33 = (__m128 *)v11;
      v39 = v5[37];
      v38 = 3 * v6;
      v12 = *(_QWORD *)(v4 + 8);
      v40 = (RBX::Graphics::InstancedBinding2 *)v4;
      v41 = v5;
      Color3 = RBX::PartInstance::getColor3((const RBX::PartInstance *)v12);
      v2.m128_i32[0] = LODWORD(Color3.r);
      v2.m128_i32[1] = LODWORD(Color3.g);
      v34 = v2;
      *(float *)&v30 = Color3.b;
      v32 = 1.0 - RBX::PartInstance::getTransparencyUi((const RBX::PartInstance *)v12);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v12);
      size = *RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v12);
      RenderMaterial = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v12);
      partInstance = (RBX::PartInstance *)v12;
      v15 = v12 + (v12 >> 3);
      v31 = *(_DWORD *)(v12 + 288);
      v9->m128_i32[0] = LODWORD(CoordinateFrame->rotation.elt[0][0]);
      *(float *)(v7 + v8 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v7 + v8 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v7 + v8 + 12) = CoordinateFrame->translation.x;
      *(float *)(v7 + v8 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v7 + v8 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v7 + v8 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v7 + v8 + 28) = CoordinateFrame->translation.y;
      *(float *)(v7 + v8 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v7 + v8 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v7 + v8 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v7 + v8 + 44) = CoordinateFrame->translation.z;
      *(RBX::Vector3 *)(v7 + v8 + 48) = size;
      _mm_storel_ps((double *)(v7 + v8 + 64), v34);
      *(_DWORD *)(v7 + v8 + 72) = (_DWORD)v30;
      *(_QWORD *)(v7 + v8 + 96) = 0;
      *(_DWORD *)(v7 + v8 + 88) = 1065353216;
      *(_QWORD *)(v7 + v8 + 80) = 0x3F8000003F800000LL;
      v16 = (__m128)LODWORD(v32);
      *(float *)(v7 + v8 + 76) = v32;
      LODWORD(v12) = RenderMaterial;
      Specular = (int)RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      v30 = v9;
      v18 = Specular;
      *(_DWORD *)(v7 + v8 + 60) = 1065353216;
      *(float *)(v7 + v8 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular);
      *(float *)(v7 + v8 + 108) = (float)(v18 >> 16) / 255.0;
      *(_DWORD *)(v7 + v8 + 92) = v31;
      v34.m128_i32[0] = RBX::Graphics::MaterialGenerator::getTiling((RBX::PartMaterial)v12);
      *(RBX::Vector2 *)v16.m128_f32 = RBX::Graphics::GeometryGenerator::getSurfaceOffset(
                                        &size,
                                        v15,
                                        (RBX::PartMaterial)v12);
      v19 = v34.m128_f32[0];
      *(float *)(v7 + v8 + 80) = size.x * v34.m128_f32[0];
      *(float *)(v7 + v8 + 84) = size.y * v19;
      *(float *)(v7 + v8 + 88) = v19 * size.z;
      _mm_storel_ps((double *)(v7 + v8 + 96), v16);
      v20 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
      v21 = 0.0 - (float)(size.z * 0.5);
      v22 = (float)(size.z * 0.5) + 0.0;
      _mm_storel_ps((double *)&v43.low.x, _mm_sub_ps((__m128)0LL, v20));
      v43.low.z = v21;
      _mm_storel_ps((double *)&v43.high.x, _mm_add_ps(v20, (__m128)xmmword_3E5050));
      v43.high.z = v22;
      RBX::Extents::toWorldSpace(&v44, &v43, CoordinateFrame);
      *(RBX::Extents *)(v39 + 8 * v38) = v44;
      v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
      v23 = size.z * 0.5;
      v24 = (float *)v40;
      _mm_storel_ps((double *)v40 + 10, v2);
      v24[22] = v23;
      *((_BYTE *)v41 + 344) |= 1u;
      RBX::Graphics::InstancedEntity2::updateVoxelizerDesc(
        (RBX::Graphics::InstancedEntity2 *)&v44,
        (RBX::Graphics::InstancedBinding2 *)v24,
        partInstance);
      v25 = v33;
      if ( v33 )
      {
        v26 = v30;
        v33[6] = v30[6];
        v25[5] = v26[5];
        v25[4] = v26[4];
        v2 = *v26;
        v27 = v26[1];
        v28 = v26[2];
        v25[3] = v26[3];
        v25[2] = v28;
        v25[1] = v27;
        *v25 = v2;
      }
      v3 = v42 + 8;
    }
    while ( v35 != v42 + 8 );
  }
}


// Address: 0x2054650 | Name: _ZN3RBX8Graphics17InstancedUpdater213updBlockDecalEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updBlockDecal(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4618 && __cxa_guard_acquire(&byte_2AD4618) )
  {
    qword_2AD4610 = RBX::Profiler::getToken("Render", "BlockDecals", -1);
    __cxa_guard_release(&byte_2AD4618);
  }
  v4 = qword_2AD4610;
  v5 = RBX::Profiler::enterRegion(qword_2AD4610);
  RBX::Graphics::upd_Type1<1>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2054720 | Name: _ZN3RBX8GraphicsL9upd_Type1ILi1EEEvPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::upd_Type1<1>(RBX::Graphics::InstancedBinding2 **bb, unsigned int count)
{
  __int64 v2; // rdx
  __int64 v3; // r12
  _QWORD *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // r14
  __int128 *v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // r13
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::Vector3 *PartSizeXml; // rax
  RBX::PartMaterial RenderMaterial; // eax
  __int128 *v16; // r13
  __m128i si128; // xmm0
  RBX::Vector2int16 Specular; // ebp
  __m128 v19; // xmm2
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm2
  float z; // [rsp+8h] [rbp-C0h]
  float v24; // [rsp+8h] [rbp-C0h]
  float v25; // [rsp+Ch] [rbp-BCh]
  int v26; // [rsp+10h] [rbp-B8h]
  int v27; // [rsp+14h] [rbp-B4h]
  _OWORD *v28; // [rsp+18h] [rbp-B0h]
  __m128 v29; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+30h] [rbp-98h]
  RBX::Graphics::InstancedBinding2 **v31; // [rsp+38h] [rbp-90h]
  __int64 v32; // [rsp+40h] [rbp-88h]
  __int64 v33; // [rsp+48h] [rbp-80h]
  __int64 v34; // [rsp+50h] [rbp-78h]
  _QWORD *v35; // [rsp+58h] [rbp-70h]
  __int64 v36; // [rsp+60h] [rbp-68h]
  RBX::Extents v37; // [rsp+68h] [rbp-60h] BYREF
  RBX::Extents v38; // [rsp+80h] [rbp-48h] BYREF

  v31 = bb;
  if ( count )
  {
    v30 = 8LL * count;
    v2 = 0;
    do
    {
      v3 = *(__int64 *)((char *)v31 + v2);
      v4 = *(_QWORD **)(v3 + 56);
      v5 = *(unsigned int *)(v3 + 64);
      v6 = v4[34];
      v7 = 112 * v5;
      v8 = (__int128 *)(v6 + 112 * v5);
      v9 = *(unsigned int *)(v3 + 68);
      v36 = v2;
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = v4[25] + 112 * v9;
      v28 = (_OWORD *)v10;
      v34 = v4[37];
      v33 = 3 * v5;
      v35 = v4;
      v11 = *(_QWORD *)(v3 + 96);
      v12 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 8LL);
      v32 = *(_QWORD *)(v11 + 216);
      v27 = *(_DWORD *)(v11 + 224);
      v25 = 1.0 - RBX::Decal::getTransparencyUi((const RBX::Decal *)v11);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v12);
      PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v12);
      v29 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
      z = PartSizeXml->z;
      RenderMaterial = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v12);
      v26 = *(_DWORD *)(v12 + 288);
      v16 = v8;
      *(float *)v8 = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v6 + v7 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v6 + v7 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v6 + v7 + 12) = CoordinateFrame->translation.x;
      *(float *)(v6 + v7 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v6 + v7 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v6 + v7 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v6 + v7 + 28) = CoordinateFrame->translation.y;
      *(float *)(v6 + v7 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v6 + v7 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v6 + v7 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v6 + v7 + 44) = CoordinateFrame->translation.z;
      si128 = _mm_load_si128((const __m128i *)&v29);
      *(_DWORD *)(v6 + v7 + 48) = _mm_cvtsi128_si32(si128);
      *(_DWORD *)(v6 + v7 + 52) = _mm_cvtsi128_si32(_mm_shuffle_epi32(si128, 229));
      *(float *)(v6 + v7 + 56) = z;
      *(_QWORD *)(v6 + v7 + 64) = v32;
      *(_DWORD *)(v6 + v7 + 72) = v27;
      *(_QWORD *)(v6 + v7 + 96) = 0;
      *(_DWORD *)(v6 + v7 + 88) = 1065353216;
      *(_QWORD *)(v6 + v7 + 80) = 0x3F8000003F800000LL;
      *(float *)(v6 + v7 + 76) = v25;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      *(_DWORD *)(v6 + v7 + 60) = 1065353216;
      *(float *)(v6 + v7 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      *(float *)(v6 + v7 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(_DWORD *)(v6 + v7 + 92) = v26;
      v29 = _mm_mul_ps(v29, *(__m128 *)&stru_3EB1B0.x);
      v24 = z * 0.5;
      v19 = _mm_add_ps(v29, (__m128)xmmword_3E5050);
      _mm_storel_ps((double *)&v37.low.x, _mm_sub_ps((__m128)0LL, v29));
      v37.low.z = 0.0 - v24;
      _mm_storel_ps((double *)&v37.high.x, v19);
      v37.high.z = v24 + 0.0;
      RBX::Extents::toWorldSpace(&v38, &v37, CoordinateFrame);
      *(RBX::Extents *)(v34 + 8 * v33) = v38;
      _mm_storel_ps((double *)(v3 + 80), v29);
      *(float *)(v3 + 88) = v24;
      *((_BYTE *)v35 + 344) |= 1u;
      if ( v28 )
      {
        v28[6] = v16[6];
        v28[5] = v16[5];
        v28[4] = v16[4];
        v20 = *v16;
        v21 = v16[1];
        v22 = v16[2];
        v28[3] = v16[3];
        v28[2] = v22;
        v28[1] = v21;
        *v28 = v20;
      }
      v2 = v36 + 8;
    }
    while ( v30 != v36 + 8 );
  }
}


// Address: 0x2054a60 | Name: _ZN3RBX8Graphics17InstancedUpdater220updBlockDecalTextureEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updBlockDecalTexture(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4628 && __cxa_guard_acquire(&byte_2AD4628) )
  {
    qword_2AD4620 = RBX::Profiler::getToken("Render", "BlockDecalTexture", -1);
    __cxa_guard_release(&byte_2AD4628);
  }
  v4 = qword_2AD4620;
  v5 = RBX::Profiler::enterRegion(qword_2AD4620);
  RBX::Graphics::upd_Type1<3>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2054b30 | Name: _ZN3RBX8GraphicsL9upd_Type1ILi3EEEvPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::upd_Type1<3>(RBX::Graphics::InstancedBinding2 **bb, unsigned int count)
{
  __int64 v2; // rdx
  __int64 v3; // r15
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::Vector3 *PartSizeXml; // rax
  RBX::PartMaterial RenderMaterial; // eax
  __m128i si128; // xmm0
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  float v19; // xmm1_4
  __m128 v20; // xmm3
  float v21; // xmm1_4
  __m128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm2
  float z; // [rsp+0h] [rbp-D8h]
  float v27; // [rsp+0h] [rbp-D8h]
  float v28; // [rsp+4h] [rbp-D4h]
  int v29; // [rsp+8h] [rbp-D0h]
  int v30; // [rsp+Ch] [rbp-CCh]
  _OWORD *v31; // [rsp+10h] [rbp-C8h]
  __int128 *v32; // [rsp+18h] [rbp-C0h]
  __m128 v33; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+30h] [rbp-A8h]
  RBX::Graphics::InstancedBinding2 **v35; // [rsp+38h] [rbp-A0h]
  __int64 v36; // [rsp+40h] [rbp-98h]
  _QWORD *v37; // [rsp+48h] [rbp-90h]
  __int64 v38; // [rsp+50h] [rbp-88h]
  __int64 v39; // [rsp+58h] [rbp-80h]
  __int64 v40; // [rsp+60h] [rbp-78h]
  RBX::Extents v41; // [rsp+68h] [rbp-70h] BYREF
  __m128i v42; // [rsp+80h] [rbp-58h]
  RBX::Extents v43; // [rsp+90h] [rbp-48h] BYREF

  v35 = bb;
  if ( count )
  {
    v34 = 8LL * count;
    v2 = 0;
    do
    {
      v3 = *(__int64 *)((char *)v35 + v2);
      v4 = *(_QWORD **)(v3 + 56);
      v5 = *(unsigned int *)(v3 + 64);
      v6 = v4[34];
      v7 = 112 * v5;
      v8 = *(unsigned int *)(v3 + 68);
      v40 = v2;
      v32 = (__int128 *)(v6 + 112 * v5);
      if ( v8 == 0xFFFFFFFFLL )
        v9 = 0;
      else
        v9 = v4[25] + 112 * v8;
      v31 = (_OWORD *)v9;
      v39 = v4[37];
      v38 = 3 * v5;
      v10 = *(_QWORD *)(v3 + 96);
      v11 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 8LL);
      v36 = *(_QWORD *)(v10 + 216);
      v30 = *(_DWORD *)(v10 + 224);
      v37 = v4;
      v28 = 1.0 - RBX::Decal::getTransparencyUi((const RBX::Decal *)v10);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v11);
      PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v11);
      v33 = (__m128)*(unsigned __int64 *)&PartSizeXml->x;
      z = PartSizeXml->z;
      RenderMaterial = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v11);
      v29 = *(_DWORD *)(v11 + 288);
      *(float *)v32 = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v6 + v7 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v6 + v7 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v6 + v7 + 12) = CoordinateFrame->translation.x;
      *(float *)(v6 + v7 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v6 + v7 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v6 + v7 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v6 + v7 + 28) = CoordinateFrame->translation.y;
      *(float *)(v6 + v7 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v6 + v7 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v6 + v7 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v6 + v7 + 44) = CoordinateFrame->translation.z;
      si128 = _mm_load_si128((const __m128i *)&v33);
      *(_DWORD *)(v6 + v7 + 48) = _mm_cvtsi128_si32(si128);
      v42 = _mm_shuffle_epi32(si128, 229);
      *(_DWORD *)(v6 + v7 + 52) = _mm_cvtsi128_si32(v42);
      *(float *)(v6 + v7 + 56) = z;
      *(_QWORD *)(v6 + v7 + 64) = v36;
      *(_DWORD *)(v6 + v7 + 72) = v30;
      *(_QWORD *)(v6 + v7 + 96) = 0;
      *(_DWORD *)(v6 + v7 + 88) = 1065353216;
      *(_QWORD *)(v6 + v7 + 80) = 0x3F8000003F800000LL;
      *(float *)(v6 + v7 + 76) = v28;
      LODWORD(v11) = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      *(_DWORD *)(v6 + v7 + 60) = 1065353216;
      *(float *)(v6 + v7 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(v11);
      *(float *)(v6 + v7 + 108) = (float)((int)v11 >> 16) / 255.0;
      *(_DWORD *)(v6 + v7 + 92) = v29;
      v16 = *(int *)(v10 + 168);
      v17 = dword_58B9E0[2 * v16];
      *(float *)si128.m128i_i32 = 1.0 / *(float *)(v10 + 228);
      v18 = dword_58B9E0[2 * v16 + 1];
      v19 = 1.0 / *(float *)(v10 + 232);
      *((_DWORD *)v32 + v17 + 20) = si128.m128i_i32[0];
      *((float *)v32 + v18 + 20) = v19;
      v20 = v33;
      *(float *)(v6 + v7 + 80) = *(float *)(v6 + v7 + 80) * v33.m128_f32[0];
      *(float *)(v6 + v7 + 84) = *(float *)v42.m128i_i32 * *(float *)(v6 + v7 + 84);
      *(float *)(v6 + v7 + 88) = *(float *)(v6 + v7 + 88) * z;
      v21 = v19 * *(float *)(v10 + 240);
      *(float *)(v6 + v7 + 96) = *(float *)si128.m128i_i32 * *(float *)(v10 + 236);
      *(float *)(v6 + v7 + 100) = v21;
      v22 = _mm_mul_ps(v20, *(__m128 *)&stru_3EB1B0.x);
      v27 = z * 0.5;
      v33 = v22;
      _mm_storel_ps((double *)&v41.low.x, _mm_sub_ps((__m128)0LL, v22));
      v41.low.z = 0.0 - v27;
      _mm_storel_ps((double *)&v41.high.x, _mm_add_ps(v22, (__m128)xmmword_3E5050));
      v41.high.z = v27 + 0.0;
      RBX::Extents::toWorldSpace(&v43, &v41, CoordinateFrame);
      *(RBX::Extents *)(v39 + 8 * v38) = v43;
      _mm_storel_ps((double *)(v3 + 80), v33);
      *(float *)(v3 + 88) = v27;
      *((_BYTE *)v37 + 344) |= 1u;
      if ( v31 )
      {
        v31[6] = v32[6];
        v31[5] = v32[5];
        v31[4] = v32[4];
        v23 = *v32;
        v24 = v32[1];
        v25 = v32[2];
        v31[3] = v32[3];
        v31[2] = v25;
        v31[1] = v24;
        *v31 = v23;
      }
      v2 = v40 + 8;
    }
    while ( v34 != v40 + 8 );
  }
}


// Address: 0x2054f20 | Name: _ZN3RBX8Graphics17InstancedUpdater212updVCylinderEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updVCylinder(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4638 && __cxa_guard_acquire(&byte_2AD4638) )
  {
    qword_2AD4630 = RBX::Profiler::getToken("Render", "VCylinder", -1);
    __cxa_guard_release(&byte_2AD4638);
  }
  v4 = qword_2AD4630;
  v5 = RBX::Profiler::enterRegion(qword_2AD4630);
  RBX::Graphics::upd_Type1<4>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2054ff0 | Name: _ZN3RBX8GraphicsL9upd_Type1ILi4EEEvPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::upd_Type1<4>(RBX::Graphics::InstancedBinding2 **bb, unsigned int count)
{
  __m128 v2; // xmm0
  __int64 v3; // rdx
  __int64 v4; // rdi
  _QWORD *v5; // rax
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // r15
  __m128 *v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int64 v12; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // r14
  RBX::PartMaterial RenderMaterial; // eax
  unsigned int v15; // r12d
  __m128 v16; // xmm0
  int Specular; // eax
  int v18; // r13d
  float v19; // xmm2_4
  __m128 v20; // xmm0
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm1_4
  float *v24; // rax
  __m128 *v25; // rax
  __m128 *v26; // rcx
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  RBX::Vector3 size; // [rsp+8h] [rbp-E0h] BYREF
  __m128 *v30; // [rsp+18h] [rbp-D0h]
  int v31; // [rsp+20h] [rbp-C8h]
  float v32; // [rsp+24h] [rbp-C4h]
  __m128 *v33; // [rsp+28h] [rbp-C0h]
  __m128 v34; // [rsp+30h] [rbp-B8h]
  __int64 v35; // [rsp+48h] [rbp-A0h]
  RBX::Graphics::InstancedBinding2 **v36; // [rsp+50h] [rbp-98h]
  RBX::PartInstance *partInstance; // [rsp+58h] [rbp-90h]
  __int64 v38; // [rsp+60h] [rbp-88h]
  __int64 v39; // [rsp+68h] [rbp-80h]
  RBX::Graphics::InstancedBinding2 *v40; // [rsp+70h] [rbp-78h]
  _QWORD *v41; // [rsp+78h] [rbp-70h]
  __int64 v42; // [rsp+80h] [rbp-68h]
  RBX::Extents v43; // [rsp+88h] [rbp-60h] BYREF
  RBX::Extents v44; // [rsp+A0h] [rbp-48h] BYREF
  RBX::Color3 Color3; // 0:kr00_12.12

  v36 = bb;
  if ( count )
  {
    v35 = 8LL * count;
    v3 = 0;
    do
    {
      v4 = *(__int64 *)((char *)v36 + v3);
      v5 = *(_QWORD **)(v4 + 56);
      v6 = *(unsigned int *)(v4 + 64);
      v7 = v5[34];
      v8 = 112 * v6;
      v9 = (__m128 *)(v7 + 112 * v6);
      v10 = *(unsigned int *)(v4 + 68);
      v42 = v3;
      if ( v10 == 0xFFFFFFFFLL )
        v11 = 0;
      else
        v11 = v5[25] + 112 * v10;
      v33 = (__m128 *)v11;
      v39 = v5[37];
      v38 = 3 * v6;
      v12 = *(_QWORD *)(v4 + 8);
      v40 = (RBX::Graphics::InstancedBinding2 *)v4;
      v41 = v5;
      Color3 = RBX::PartInstance::getColor3((const RBX::PartInstance *)v12);
      v2.m128_i32[0] = LODWORD(Color3.r);
      v2.m128_i32[1] = LODWORD(Color3.g);
      v34 = v2;
      *(float *)&v30 = Color3.b;
      v32 = 1.0 - RBX::PartInstance::getTransparencyUi((const RBX::PartInstance *)v12);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v12);
      size = *RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v12);
      RenderMaterial = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v12);
      partInstance = (RBX::PartInstance *)v12;
      v15 = v12 + (v12 >> 3);
      size.z = fminf(size.z, size.y);
      size.y = size.z;
      v31 = *(_DWORD *)(v12 + 288);
      v9->m128_i32[0] = LODWORD(CoordinateFrame->rotation.elt[0][0]);
      *(float *)(v7 + v8 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v7 + v8 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v7 + v8 + 12) = CoordinateFrame->translation.x;
      *(float *)(v7 + v8 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v7 + v8 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v7 + v8 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v7 + v8 + 28) = CoordinateFrame->translation.y;
      *(float *)(v7 + v8 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v7 + v8 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v7 + v8 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v7 + v8 + 44) = CoordinateFrame->translation.z;
      *(RBX::Vector3 *)(v7 + v8 + 48) = size;
      _mm_storel_ps((double *)(v7 + v8 + 64), v34);
      *(_DWORD *)(v7 + v8 + 72) = (_DWORD)v30;
      *(_QWORD *)(v7 + v8 + 96) = 0;
      *(_DWORD *)(v7 + v8 + 88) = 1065353216;
      *(_QWORD *)(v7 + v8 + 80) = 0x3F8000003F800000LL;
      v16 = (__m128)LODWORD(v32);
      *(float *)(v7 + v8 + 76) = v32;
      LODWORD(v12) = RenderMaterial;
      Specular = (int)RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      v30 = v9;
      v18 = Specular;
      *(_DWORD *)(v7 + v8 + 60) = 1065353216;
      *(float *)(v7 + v8 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular);
      *(float *)(v7 + v8 + 108) = (float)(v18 >> 16) / 255.0;
      *(_DWORD *)(v7 + v8 + 92) = v31;
      v34.m128_i32[0] = RBX::Graphics::MaterialGenerator::getTiling((RBX::PartMaterial)v12);
      *(RBX::Vector2 *)v16.m128_f32 = RBX::Graphics::GeometryGenerator::getSurfaceOffset(
                                        &size,
                                        v15,
                                        (RBX::PartMaterial)v12);
      v19 = v34.m128_f32[0];
      *(float *)(v7 + v8 + 80) = size.x * v34.m128_f32[0];
      *(float *)(v7 + v8 + 84) = size.y * v19;
      *(float *)(v7 + v8 + 88) = v19 * size.z;
      _mm_storel_ps((double *)(v7 + v8 + 96), v16);
      v20 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
      v21 = 0.0 - (float)(size.z * 0.5);
      v22 = (float)(size.z * 0.5) + 0.0;
      _mm_storel_ps((double *)&v43.low.x, _mm_sub_ps((__m128)0LL, v20));
      v43.low.z = v21;
      _mm_storel_ps((double *)&v43.high.x, _mm_add_ps(v20, (__m128)xmmword_3E5050));
      v43.high.z = v22;
      RBX::Extents::toWorldSpace(&v44, &v43, CoordinateFrame);
      *(RBX::Extents *)(v39 + 8 * v38) = v44;
      v2 = _mm_mul_ps((__m128)*(unsigned __int64 *)&size.x, *(__m128 *)&stru_3EB1B0.x);
      v23 = size.z * 0.5;
      v24 = (float *)v40;
      _mm_storel_ps((double *)v40 + 10, v2);
      v24[22] = v23;
      *((_BYTE *)v41 + 344) |= 1u;
      RBX::Graphics::InstancedEntity2::updateVoxelizerDesc(
        (RBX::Graphics::InstancedEntity2 *)&v44,
        (RBX::Graphics::InstancedBinding2 *)v24,
        partInstance);
      v25 = v33;
      if ( v33 )
      {
        v26 = v30;
        v33[6] = v30[6];
        v25[5] = v26[5];
        v25[4] = v26[4];
        v2 = *v26;
        v27 = v26[1];
        v28 = v26[2];
        v25[3] = v26[3];
        v25[2] = v28;
        v25[1] = v27;
        *v25 = v2;
      }
      v3 = v42 + 8;
    }
    while ( v35 != v42 + 8 );
  }
}


// Address: 0x20553e0 | Name: _ZN3RBX8Graphics17InstancedUpdater217updVCylinderDecalEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updVCylinderDecal(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4648 && __cxa_guard_acquire(&byte_2AD4648) )
  {
    qword_2AD4640 = RBX::Profiler::getToken("Render", "VCylinderDecal", -1);
    __cxa_guard_release(&byte_2AD4648);
  }
  v4 = qword_2AD4640;
  v5 = RBX::Profiler::enterRegion(qword_2AD4640);
  RBX::Graphics::upd_Type1<5>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x20554b0 | Name: _ZN3RBX8GraphicsL9upd_Type1ILi5EEEvPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::upd_Type1<5>(RBX::Graphics::InstancedBinding2 **bb, unsigned int count)
{
  __int64 v2; // rdx
  __int64 v3; // rbp
  _QWORD *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r15
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r13
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::Vector3 *PartSizeXml; // rax
  float y; // r12d
  float z; // ebp
  RBX::PartMaterial RenderMaterial; // eax
  __int128 *v17; // r13
  RBX::Vector2int16 Specular; // ebp
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  __int64 v21; // rax
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm2
  int v25; // [rsp+Ch] [rbp-DCh]
  float v26; // [rsp+10h] [rbp-D8h]
  int v27; // [rsp+14h] [rbp-D4h]
  _OWORD *v28; // [rsp+18h] [rbp-D0h]
  __m128 x_low; // [rsp+20h] [rbp-C8h] BYREF
  __m128 v30; // [rsp+30h] [rbp-B8h]
  __int64 v31; // [rsp+48h] [rbp-A0h]
  RBX::Graphics::InstancedBinding2 **v32; // [rsp+50h] [rbp-98h]
  __int64 v33; // [rsp+58h] [rbp-90h]
  _QWORD *v34; // [rsp+60h] [rbp-88h]
  __int64 v35; // [rsp+68h] [rbp-80h]
  __int64 v36; // [rsp+70h] [rbp-78h]
  __int128 *v37; // [rsp+78h] [rbp-70h]
  __int64 v38; // [rsp+80h] [rbp-68h]
  RBX::Extents v39; // [rsp+88h] [rbp-60h] BYREF
  RBX::Extents v40; // [rsp+A0h] [rbp-48h] BYREF

  v32 = bb;
  if ( count )
  {
    v31 = 8LL * count;
    v2 = 0;
    do
    {
      v3 = *(__int64 *)((char *)v32 + v2);
      v4 = *(_QWORD **)(v3 + 56);
      v5 = *(unsigned int *)(v3 + 64);
      v6 = v4[34];
      v7 = 112 * v5;
      v8 = *(unsigned int *)(v3 + 68);
      v38 = v2;
      v37 = (__int128 *)(v6 + 112 * v5);
      if ( v8 == 0xFFFFFFFFLL )
        v9 = 0;
      else
        v9 = v4[25] + 112 * v8;
      v28 = (_OWORD *)v9;
      v36 = v4[37];
      v35 = 3 * v5;
      v10 = *(_QWORD *)(v3 + 96);
      v11 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 8LL);
      v30.m128_u64[0] = *(_QWORD *)(v10 + 216);
      v27 = *(_DWORD *)(v10 + 224);
      v33 = v3;
      v34 = v4;
      v26 = 1.0 - RBX::Decal::getTransparencyUi((const RBX::Decal *)v10);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v11);
      PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v11);
      x_low = (__m128)LODWORD(PartSizeXml->x);
      y = PartSizeXml->y;
      z = PartSizeXml->z;
      RenderMaterial = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v11);
      if ( y > z )
        y = z;
      v25 = *(_DWORD *)(v11 + 288);
      v17 = v37;
      *(float *)v37 = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v6 + v7 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v6 + v7 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v6 + v7 + 12) = CoordinateFrame->translation.x;
      *(float *)(v6 + v7 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v6 + v7 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v6 + v7 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v6 + v7 + 28) = CoordinateFrame->translation.y;
      *(float *)(v6 + v7 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v6 + v7 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v6 + v7 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v6 + v7 + 44) = CoordinateFrame->translation.z;
      *(_DWORD *)(v6 + v7 + 48) = x_low.m128_i32[0];
      *(float *)(v6 + v7 + 52) = y;
      *(float *)(v6 + v7 + 56) = y;
      *(_QWORD *)(v6 + v7 + 64) = v30.m128_u64[0];
      *(_DWORD *)(v6 + v7 + 72) = v27;
      *(_QWORD *)(v6 + v7 + 96) = 0;
      *(_DWORD *)(v6 + v7 + 88) = 1065353216;
      *(_QWORD *)(v6 + v7 + 80) = 0x3F8000003F800000LL;
      *(float *)(v6 + v7 + 76) = v26;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      *(_DWORD *)(v6 + v7 + 60) = 1065353216;
      *(float *)(v6 + v7 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      *(float *)(v6 + v7 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(_DWORD *)(v6 + v7 + 92) = v25;
      x_low = _mm_mul_ps(
                (__m128)_mm_unpacklo_epi32(_mm_load_si128((const __m128i *)&x_low), _mm_cvtsi32_si128(LODWORD(y))),
                *(__m128 *)&stru_3EB1B0.x);
      v30 = _mm_shuffle_ps(x_low, x_low, 229);
      v19 = _mm_sub_ps((__m128)0LL, x_low);
      v20 = _mm_add_ps(x_low, (__m128)xmmword_3E5050);
      _mm_storel_ps((double *)&v39.low.x, v19);
      LODWORD(v39.low.z) = _mm_shuffle_ps(v19, v19, 229).m128_u32[0];
      _mm_storel_ps((double *)&v39.high.x, v20);
      LODWORD(v39.high.z) = _mm_shuffle_ps(v20, v20, 229).m128_u32[0];
      RBX::Extents::toWorldSpace(&v40, &v39, CoordinateFrame);
      *(RBX::Extents *)(v36 + 8 * v35) = v40;
      v21 = v33;
      _mm_storel_ps((double *)(v33 + 80), x_low);
      *(_DWORD *)(v21 + 88) = v30.m128_i32[0];
      *((_BYTE *)v34 + 344) |= 1u;
      if ( v28 )
      {
        v28[6] = v17[6];
        v28[5] = v17[5];
        v28[4] = v17[4];
        v22 = *v17;
        v23 = v17[1];
        v24 = v17[2];
        v28[3] = v17[3];
        v28[2] = v24;
        v28[1] = v23;
        *v28 = v22;
      }
      v2 = v38 + 8;
    }
    while ( v31 != v38 + 8 );
  }
}


// Address: 0x2055800 | Name: _ZN3RBX8Graphics17InstancedUpdater224updVCylinderDecalTextureEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updVCylinderDecalTexture(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4658 && __cxa_guard_acquire(&byte_2AD4658) )
  {
    qword_2AD4650 = RBX::Profiler::getToken("Render", "VCylinderDecalTexture", -1);
    __cxa_guard_release(&byte_2AD4658);
  }
  v4 = qword_2AD4650;
  v5 = RBX::Profiler::enterRegion(qword_2AD4650);
  RBX::Graphics::upd_Type1<7>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x20558d0 | Name: _ZN3RBX8GraphicsL9upd_Type1ILi7EEEvPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::upd_Type1<7>(RBX::Graphics::InstancedBinding2 **bb, unsigned int count)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  _QWORD *v4; // r8
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rbx
  const RBX::Vector3 *PartSizeXml; // rax
  float y; // r12d
  float z; // r13d
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Vector2int16 Specular; // ebp
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  float v20; // xmm0_4
  float v21; // xmm1_4
  __m128 v22; // xmm2
  float v23; // xmm1_4
  __m128 v24; // xmm0
  __m128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm2
  int v29; // [rsp+Ch] [rbp-DCh]
  float v30; // [rsp+10h] [rbp-D8h]
  int v31; // [rsp+14h] [rbp-D4h]
  _OWORD *v32; // [rsp+18h] [rbp-D0h]
  __m128 x_low; // [rsp+20h] [rbp-C8h]
  __m128 v34; // [rsp+20h] [rbp-C8h]
  __int64 v35; // [rsp+30h] [rbp-B8h]
  __int64 v36; // [rsp+50h] [rbp-98h]
  __int64 v37; // [rsp+58h] [rbp-90h]
  __int64 v38; // [rsp+60h] [rbp-88h]
  __int64 v39; // [rsp+68h] [rbp-80h]
  __int64 v40; // [rsp+70h] [rbp-78h]
  float *v41; // [rsp+78h] [rbp-70h]
  __int64 v42; // [rsp+80h] [rbp-68h]
  RBX::Extents v43; // [rsp+88h] [rbp-60h] BYREF
  RBX::Extents v44; // [rsp+A0h] [rbp-48h] BYREF

  if ( count )
  {
    v2 = 0;
    do
    {
      v3 = *(__int64 *)((char *)bb + v2);
      v4 = *(_QWORD **)(v3 + 56);
      v5 = *(unsigned int *)(v3 + 64);
      v6 = v4[34];
      v7 = 112 * v5;
      v8 = *(unsigned int *)(v3 + 68);
      v42 = v2;
      v41 = (float *)(v6 + 112 * v5);
      if ( v8 == 0xFFFFFFFFLL )
        v9 = 0;
      else
        v9 = v4[25] + 112 * v8;
      v32 = (_OWORD *)v9;
      v40 = v4[37];
      v39 = 3 * v5;
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 112) + 8LL);
      v35 = *(_QWORD *)(v3 + 96);
      v36 = *(_QWORD *)(v35 + 216);
      v31 = *(_DWORD *)(v35 + 224);
      v37 = *(__int64 *)((char *)bb + v2);
      v38 = *(_QWORD *)(v3 + 56);
      v30 = 1.0 - RBX::Decal::getTransparencyUi((const RBX::Decal *)v35);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v10);
      PartSizeXml = RBX::PartInstance::getPartSizeXml((const RBX::PartInstance *)v10);
      x_low = (__m128)LODWORD(PartSizeXml->x);
      y = PartSizeXml->y;
      z = PartSizeXml->z;
      RenderMaterial = RBX::PartInstance::getRenderMaterial((const RBX::PartInstance *)v10);
      if ( y > z )
        y = z;
      v29 = *(_DWORD *)(v10 + 288);
      *v41 = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v6 + v7 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v6 + v7 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v6 + v7 + 12) = CoordinateFrame->translation.x;
      *(float *)(v6 + v7 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v6 + v7 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v6 + v7 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v6 + v7 + 28) = CoordinateFrame->translation.y;
      *(float *)(v6 + v7 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v6 + v7 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v6 + v7 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v6 + v7 + 44) = CoordinateFrame->translation.z;
      *(_DWORD *)(v6 + v7 + 48) = x_low.m128_i32[0];
      *(float *)(v6 + v7 + 52) = y;
      *(float *)(v6 + v7 + 56) = y;
      *(_QWORD *)(v6 + v7 + 64) = v36;
      *(_DWORD *)(v6 + v7 + 72) = v31;
      *(_QWORD *)(v6 + v7 + 96) = 0;
      *(_DWORD *)(v6 + v7 + 88) = 1065353216;
      *(_QWORD *)(v6 + v7 + 80) = 0x3F8000003F800000LL;
      *(float *)(v6 + v7 + 76) = v30;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      *(_DWORD *)(v6 + v7 + 60) = 1065353216;
      *(float *)(v6 + v7 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      *(float *)(v6 + v7 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(_DWORD *)(v6 + v7 + 92) = v29;
      v17 = *(int *)(v35 + 168);
      v18 = dword_58B9E0[2 * v17];
      v19 = dword_58B9E0[2 * v17 + 1];
      v20 = 1.0 / *(float *)(v35 + 228);
      v21 = 1.0 / *(float *)(v35 + 232);
      v41[v18 + 20] = v20;
      v41[v19 + 20] = v21;
      *(float *)(v6 + v7 + 80) = *(float *)(v6 + v7 + 80) * x_low.m128_f32[0];
      v22 = (__m128)_mm_cvtsi32_si128(LODWORD(y));
      *(float *)(v6 + v7 + 84) = *(float *)(v6 + v7 + 84) * v22.m128_f32[0];
      *(float *)(v6 + v7 + 88) = v22.m128_f32[0] * *(float *)(v6 + v7 + 88);
      v23 = v21 * *(float *)(v35 + 240);
      *(float *)(v6 + v7 + 96) = v20 * *(float *)(v35 + 236);
      *(float *)(v6 + v7 + 100) = v23;
      v34 = _mm_mul_ps(_mm_unpacklo_ps(x_low, v22), *(__m128 *)&stru_3EB1B0.x);
      v24 = _mm_sub_ps((__m128)0LL, v34);
      v25 = _mm_add_ps(v34, (__m128)xmmword_3E5050);
      _mm_storel_ps((double *)&v43.low.x, v24);
      LODWORD(v43.low.z) = _mm_shuffle_ps(v24, v24, 229).m128_u32[0];
      _mm_storel_ps((double *)&v43.high.x, v25);
      LODWORD(v43.high.z) = _mm_shuffle_ps(v25, v25, 229).m128_u32[0];
      RBX::Extents::toWorldSpace(&v44, &v43, CoordinateFrame);
      *(RBX::Extents *)(v40 + 8 * v39) = v44;
      _mm_storel_ps((double *)(v37 + 80), v34);
      *(_DWORD *)(v37 + 88) = _mm_shuffle_ps(v34, v34, 229).m128_u32[0];
      *(_BYTE *)(v38 + 344) |= 1u;
      if ( v32 )
      {
        v32[6] = *((_OWORD *)v41 + 6);
        v32[5] = *((_OWORD *)v41 + 5);
        v32[4] = *((_OWORD *)v41 + 4);
        v26 = *(_OWORD *)v41;
        v27 = *((_OWORD *)v41 + 1);
        v28 = *((_OWORD *)v41 + 2);
        v32[3] = *((_OWORD *)v41 + 3);
        v32[2] = v28;
        v32[1] = v27;
        *v32 = v26;
      }
      v2 = v42 + 8;
    }
    while ( 8LL * count != v42 + 8 );
  }
}


// Address: 0x2055cc0 | Name: _ZN3RBX8Graphics17InstancedUpdater211updCylinderEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCylinder(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4668 && __cxa_guard_acquire(&byte_2AD4668) )
  {
    qword_2AD4660 = RBX::Profiler::getToken("Render", "Cylinder", -1);
    __cxa_guard_release(&byte_2AD4668);
  }
  v4 = qword_2AD4660;
  v5 = RBX::Profiler::enterRegion(qword_2AD4660);
  RBX::Graphics::upd_Type1<4>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2055d90 | Name: _ZN3RBX8Graphics17InstancedUpdater216updCylinderDecalEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCylinderDecal(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4678 && __cxa_guard_acquire(&byte_2AD4678) )
  {
    qword_2AD4670 = RBX::Profiler::getToken("Render", "CylinderDecal", -1);
    __cxa_guard_release(&byte_2AD4678);
  }
  v4 = qword_2AD4670;
  v5 = RBX::Profiler::enterRegion(qword_2AD4670);
  RBX::Graphics::upd_Type1<5>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2055e60 | Name: _ZN3RBX8Graphics17InstancedUpdater223updCylinderDecalTextureEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCylinderDecalTexture(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD4688 && __cxa_guard_acquire(&byte_2AD4688) )
  {
    qword_2AD4680 = RBX::Profiler::getToken("Render", "CylinderDecalTexture", -1);
    __cxa_guard_release(&byte_2AD4688);
  }
  v4 = qword_2AD4680;
  v5 = RBX::Profiler::enterRegion(qword_2AD4680);
  RBX::Graphics::upd_Type1<7>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2055f30 | Name: _ZN3RBX8Graphics17InstancedUpdater27updBallEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updBall(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __m128 v3; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rsi
  _QWORD *v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rax
  RBX::Extents *v12; // rbx
  RBX::PartInstance *v13; // r14
  const RBX::CoordinateFrame *CoordinateFrame; // r12
  __int64 v15; // r13
  __m128 v16; // xmm0
  float v17; // eax
  RBX::Vector2int16 Specular; // ebp
  float v19; // xmm2_4
  __m128 v20; // xmm0
  float v21; // xmm3_4
  float v22; // xmm1_4
  float v23; // xmm1_4
  float *v24; // rsi
  __m128 *v25; // rax
  __m128 *v26; // rcx
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  RBX::Vector3 v29; // [rsp+0h] [rbp-D8h] BYREF
  float TransparencyUi; // [rsp+Ch] [rbp-CCh]
  RBX::PartMaterial material; // [rsp+10h] [rbp-C8h]
  float b; // [rsp+14h] [rbp-C4h]
  uint64_t enterTimestamp; // [rsp+18h] [rbp-C0h]
  RBX::Profiler::Token token; // [rsp+20h] [rbp-B8h]
  __m128 *v35; // [rsp+28h] [rbp-B0h]
  __m128 v36; // [rsp+30h] [rbp-A8h]
  __int64 v37; // [rsp+48h] [rbp-90h]
  RBX::Graphics::InstancedBinding2 **v38; // [rsp+50h] [rbp-88h]
  __m128 *v39; // [rsp+58h] [rbp-80h]
  __int64 v40; // [rsp+60h] [rbp-78h]
  _QWORD *v41; // [rsp+68h] [rbp-70h]
  RBX::Graphics::InstancedBinding2 *binding; // [rsp+70h] [rbp-68h]
  RBX::Extents v43; // [rsp+78h] [rbp-60h] BYREF
  RBX::Extents v44; // [rsp+90h] [rbp-48h] BYREF
  RBX::Color3 Color3; // 0:kr00_12.12

  v38 = bb;
  if ( !(_BYTE)byte_2AD4698 && __cxa_guard_acquire(&byte_2AD4698) )
  {
    qword_2AD4690 = RBX::Profiler::getToken("Render", "Ball", -1);
    __cxa_guard_release(&byte_2AD4698);
  }
  token = qword_2AD4690;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4690);
  if ( count )
  {
    v37 = 8LL * count;
    v5 = 0;
    do
    {
      v6 = *(__int64 *)((char *)v38 + v5);
      v7 = *(_QWORD **)(v6 + 56);
      v8 = *(unsigned int *)(v6 + 64);
      v9 = v7[34];
      v10 = *(unsigned int *)(v6 + 68);
      v40 = v5;
      if ( v10 == 0xFFFFFFFFLL )
        v11 = 0;
      else
        v11 = v7[25] + 112 * v10;
      v35 = (__m128 *)v11;
      v41 = v7;
      v12 = (RBX::Extents *)(v7[37] + 24 * v8);
      binding = (RBX::Graphics::InstancedBinding2 *)v6;
      v13 = *(RBX::PartInstance **)(v6 + 8);
      Color3 = RBX::PartInstance::getColor3(v13);
      v3.m128_i32[0] = LODWORD(Color3.r);
      v3.m128_i32[1] = LODWORD(Color3.g);
      v36 = v3;
      b = Color3.b;
      TransparencyUi = RBX::PartInstance::getTransparencyUi(v13);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v13);
      v29 = *RBX::PartInstance::getPartSizeXml(v13);
      material = RBX::PartInstance::getRenderMaterial(v13);
      v15 = 112 * v8;
      v16 = (__m128)0x3F800000u;
      v16.m128_f32[0] = 1.0 - TransparencyUi;
      v29.z = fminf(v29.x, fminf(v29.z, v29.y));
      v29.y = v29.z;
      v29.x = v29.z;
      TransparencyUi = v13->reflectance;
      v17 = CoordinateFrame->rotation.elt[0][0];
      v39 = (__m128 *)(v9 + 112 * v8);
      v39->m128_f32[0] = v17;
      *(float *)(v9 + v15 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v9 + v15 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v9 + v15 + 12) = CoordinateFrame->translation.x;
      *(float *)(v9 + v15 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v9 + v15 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v9 + v15 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v9 + v15 + 28) = CoordinateFrame->translation.y;
      *(float *)(v9 + v15 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v9 + v15 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v9 + v15 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v9 + v15 + 44) = CoordinateFrame->translation.z;
      *(RBX::Vector3 *)(v9 + v15 + 48) = v29;
      _mm_storel_ps((double *)(v9 + 112 * v8 + 64), v36);
      *(float *)(v9 + v15 + 72) = b;
      *(_QWORD *)(v9 + v15 + 96) = 0;
      *(_DWORD *)(v9 + v15 + 88) = 1065353216;
      *(_QWORD *)(v9 + v15 + 80) = 0x3F8000003F800000LL;
      *(_DWORD *)(v9 + v15 + 76) = v16.m128_i32[0];
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(material);
      *(_DWORD *)(v9 + v15 + 60) = 1065353216;
      *(float *)(v9 + v15 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      *(float *)(v9 + v15 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(float *)(v9 + v15 + 92) = TransparencyUi;
      v36.m128_i32[0] = RBX::Graphics::MaterialGenerator::getTiling(material);
      *(RBX::Vector2 *)v16.m128_f32 = RBX::Graphics::GeometryGenerator::getSurfaceOffset(
                                        &v29,
                                        (unsigned int)v13 + (unsigned int)((unsigned __int64)v13 >> 3),
                                        material);
      v19 = v36.m128_f32[0];
      *(float *)(v9 + v15 + 80) = v29.x * v36.m128_f32[0];
      *(float *)(v9 + v15 + 84) = v29.y * v19;
      *(float *)(v9 + v15 + 88) = v19 * v29.z;
      _mm_storel_ps((double *)(v9 + v15 + 96), v16);
      v20 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v29.x, *(__m128 *)&stru_3EB1B0.x);
      v21 = 0.0 - (float)(v29.z * 0.5);
      v22 = (float)(v29.z * 0.5) + 0.0;
      _mm_storel_ps((double *)&v43.low.x, _mm_sub_ps((__m128)0LL, v20));
      v43.low.z = v21;
      _mm_storel_ps((double *)&v43.high.x, _mm_add_ps(v20, (__m128)xmmword_3E5050));
      v43.high.z = v22;
      RBX::Extents::toWorldSpace(&v44, &v43, CoordinateFrame);
      *v12 = v44;
      v3 = _mm_mul_ps((__m128)*(unsigned __int64 *)&v29.x, *(__m128 *)&stru_3EB1B0.x);
      v23 = v29.z * 0.5;
      v24 = (float *)binding;
      _mm_storel_ps((double *)binding + 10, v3);
      v24[22] = v23;
      *((_BYTE *)v41 + 344) |= 1u;
      RBX::Graphics::InstancedEntity2::updateVoxelizerDesc(
        (RBX::Graphics::InstancedEntity2 *)&v44,
        (RBX::Graphics::InstancedBinding2 *)v24,
        v13);
      v25 = v35;
      if ( v35 )
      {
        v26 = v39;
        v35[6] = v39[6];
        v25[5] = v26[5];
        v25[4] = v26[4];
        v3 = *v26;
        v27 = v26[1];
        v28 = v26[2];
        v25[3] = v26[3];
        v25[2] = v28;
        v25[1] = v27;
        *v25 = v3;
      }
      v5 = v40 + 8;
    }
    while ( v37 != v40 + 8 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x20563c0 | Name: _ZN3RBX8Graphics17InstancedUpdater212updBallDecalEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updBallDecal(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // r12
  __int64 v8; // r14
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rbp
  const RBX::Vector3 *PartSizeXml; // rax
  float x; // ebx
  float v15; // r15d
  float v16; // r13d
  RBX::PartMaterial RenderMaterial; // eax
  __int64 v18; // r12
  unsigned int *p_y; // rcx
  __m128i v20; // xmm1
  unsigned int v21; // r15d
  __int128 *v22; // r13
  float v23; // xmm0_4
  RBX::Vector2int16 Specular; // ebx
  __m128 v25; // xmm2
  __m128 v26; // xmm0
  __m128 v27; // xmm0
  __int64 v28; // rax
  _OWORD *v29; // rax
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm2
  float z; // [rsp+8h] [rbp-D0h] BYREF
  float y; // [rsp+Ch] [rbp-CCh] BYREF
  RBX::PartInstance *v35[2]; // [rsp+10h] [rbp-C8h]
  float TransparencyUi; // [rsp+20h] [rbp-B8h]
  int v37; // [rsp+24h] [rbp-B4h]
  uint64_t enterTimestamp; // [rsp+28h] [rbp-B0h]
  RBX::Profiler::Token token; // [rsp+30h] [rbp-A8h]
  _OWORD *v40; // [rsp+38h] [rbp-A0h]
  __int64 v41; // [rsp+40h] [rbp-98h]
  RBX::Graphics::InstancedBinding2 **v42; // [rsp+48h] [rbp-90h]
  RBX::Extents *v43; // [rsp+50h] [rbp-88h]
  _QWORD *v44; // [rsp+58h] [rbp-80h]
  __int64 v45; // [rsp+60h] [rbp-78h]
  __int64 v46; // [rsp+68h] [rbp-70h]
  __int64 v47; // [rsp+70h] [rbp-68h]
  RBX::Extents v48; // [rsp+78h] [rbp-60h] BYREF
  RBX::Extents v49; // [rsp+90h] [rbp-48h] BYREF

  v42 = bb;
  if ( !(_BYTE)byte_2AD46A8 && __cxa_guard_acquire(&byte_2AD46A8) )
  {
    qword_2AD46A0 = RBX::Profiler::getToken("Render", "BallDecal", -1);
    __cxa_guard_release(&byte_2AD46A8);
  }
  token = qword_2AD46A0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD46A0);
  if ( count )
  {
    v41 = 8LL * count;
    v4 = 0;
    do
    {
      v5 = *(__int64 *)((char *)v42 + v4);
      v6 = *(_QWORD **)(v5 + 56);
      v7 = *(unsigned int *)(v5 + 64);
      v8 = v6[34];
      v9 = *(unsigned int *)(v5 + 68);
      v46 = v4;
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = v6[25] + 112 * v9;
      v40 = (_OWORD *)v10;
      v44 = v6;
      v43 = (RBX::Extents *)(v6[37] + 24 * v7);
      v11 = *(_QWORD *)(v5 + 96);
      v45 = v5;
      v35[0] = *(RBX::PartInstance **)(*(_QWORD *)(v5 + 112) + 8LL);
      v47 = *(_QWORD *)(v11 + 216);
      v37 = *(_DWORD *)(v11 + 224);
      TransparencyUi = RBX::Decal::getTransparencyUi((const RBX::Decal *)v11);
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v35[0]);
      PartSizeXml = RBX::PartInstance::getPartSizeXml(v35[0]);
      x = PartSizeXml->x;
      y = PartSizeXml->y;
      v15 = y;
      z = PartSizeXml->z;
      v16 = z;
      RenderMaterial = RBX::PartInstance::getRenderMaterial(v35[0]);
      v18 = 112 * v7;
      p_y = (unsigned int *)&y;
      if ( v15 > v16 )
        p_y = (unsigned int *)&z;
      v20 = _mm_cvtsi32_si128(*p_y);
      v21 = _mm_cvtsi128_si32(v20);
      if ( *(float *)v20.m128i_i32 > x )
        v21 = LODWORD(x);
      v22 = (__int128 *)(v8 + v18);
      v23 = 1.0 - TransparencyUi;
      z = *(float *)&v21;
      y = *(float *)&v21;
      *(float *)v35 = v35[0]->reflectance;
      *(float *)(v8 + v18) = CoordinateFrame->rotation.elt[0][0];
      *(float *)(v8 + v18 + 4) = CoordinateFrame->rotation.elt[0][1];
      *(float *)(v8 + v18 + 8) = CoordinateFrame->rotation.elt[0][2];
      *(float *)(v8 + v18 + 12) = CoordinateFrame->translation.x;
      *(float *)(v8 + v18 + 16) = CoordinateFrame->rotation.elt[1][0];
      *(float *)(v8 + v18 + 20) = CoordinateFrame->rotation.elt[1][1];
      *(float *)(v8 + v18 + 24) = CoordinateFrame->rotation.elt[1][2];
      *(float *)(v8 + v18 + 28) = CoordinateFrame->translation.y;
      *(float *)(v8 + v18 + 32) = CoordinateFrame->rotation.elt[2][0];
      *(float *)(v8 + v18 + 36) = CoordinateFrame->rotation.elt[2][1];
      *(float *)(v8 + v18 + 40) = CoordinateFrame->rotation.elt[2][2];
      *(float *)(v8 + v18 + 44) = CoordinateFrame->translation.z;
      *(_DWORD *)(v8 + v18 + 48) = v21;
      *(_DWORD *)(v8 + v18 + 52) = v21;
      *(_DWORD *)(v8 + v18 + 56) = v21;
      *(_QWORD *)(v8 + v18 + 64) = v47;
      *(_DWORD *)(v8 + v18 + 72) = v37;
      *(_QWORD *)(v8 + v18 + 96) = 0;
      *(_DWORD *)(v8 + v18 + 88) = 1065353216;
      *(_QWORD *)(v8 + v18 + 80) = 0x3F8000003F800000LL;
      *(float *)(v8 + v18 + 76) = v23;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      *(_DWORD *)(v8 + v18 + 60) = 1065353216;
      *(float *)(v8 + v18 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      *(float *)(v8 + v18 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(_DWORD *)(v8 + v18 + 92) = v35[0];
      v25 = (__m128)_mm_cvtsi32_si128(v21);
      v25.m128_f32[0] = v25.m128_f32[0] * 0.5;
      v26 = 0;
      v26.m128_f32[0] = 0.0 - v25.m128_f32[0];
      *(__m128 *)v35 = v25;
      v25.m128_f32[0] = v25.m128_f32[0] + 0.0;
      _mm_storel_ps((double *)&v48.low.x, _mm_shuffle_ps(v26, v26, 224));
      LODWORD(v48.low.z) = v26.m128_i32[0];
      _mm_storel_ps((double *)&v48.high.x, _mm_shuffle_ps(v25, v25, 224));
      LODWORD(v48.high.z) = v25.m128_i32[0];
      RBX::Extents::toWorldSpace(&v49, &v48, CoordinateFrame);
      v25.m128_i32[0] = (__int32)v35[0];
      v27 = _mm_shuffle_ps(*(__m128 *)v35, *(__m128 *)v35, 224);
      *v43 = v49;
      v28 = v45;
      _mm_storel_ps((double *)(v45 + 80), v27);
      *(_DWORD *)(v28 + 88) = v25.m128_i32[0];
      *((_BYTE *)v44 + 344) |= 1u;
      v29 = v40;
      if ( v40 )
      {
        v40[6] = v22[6];
        v29[5] = v22[5];
        v29[4] = v22[4];
        v30 = *v22;
        v31 = v22[1];
        v32 = v22[2];
        v29[3] = v22[3];
        v29[2] = v32;
        v29[1] = v31;
        *v29 = v30;
      }
      v4 = v46 + 8;
    }
    while ( v41 != v46 + 8 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x20567e0 | Name: _ZN3RBX8Graphics17InstancedUpdater219updBallDecalTextureEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updBallDecalTexture(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  __int64 v7; // r15
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  const RBX::PartInstance *v12; // r13
  const RBX::Vector3 *PartSizeXml; // rax
  float x; // r14d
  float v15; // ebp
  float v16; // ebx
  RBX::PartMaterial RenderMaterial; // eax
  __int64 v18; // r15
  unsigned int *p_y; // rcx
  __m128i v20; // xmm1
  const RBX::PartInstance *v21; // rcx
  unsigned int v22; // r13d
  float *v23; // r14
  float v24; // xmm0_4
  float reflectance; // ebp
  RBX::CoordinateFrame *v26; // rdx
  RBX::Vector2int16 Specular; // ebx
  float v28; // xmm0_4
  float *v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  float v34; // xmm0_4
  float v35; // xmm1_4
  __m128i v36; // xmm3
  float v37; // xmm1_4
  __m128 v38; // xmm0
  __m128 v39; // xmm2
  __m128 v40; // xmm0
  __int64 v41; // rax
  _OWORD *v42; // rax
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm2
  float z; // [rsp+0h] [rbp-D8h] BYREF
  float y; // [rsp+4h] [rbp-D4h] BYREF
  float TransparencyUi; // [rsp+8h] [rbp-D0h]
  int v49; // [rsp+Ch] [rbp-CCh]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-C8h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-C0h]
  _OWORD *v52; // [rsp+20h] [rbp-B8h]
  RBX::CoordinateFrame *localCoord; // [rsp+28h] [rbp-B0h]
  __m128 v54; // [rsp+30h] [rbp-A8h]
  __int64 v55; // [rsp+40h] [rbp-98h]
  RBX::Graphics::InstancedBinding2 **v56; // [rsp+48h] [rbp-90h]
  RBX::Extents *v57; // [rsp+50h] [rbp-88h]
  _QWORD *v58; // [rsp+58h] [rbp-80h]
  __int64 v59; // [rsp+60h] [rbp-78h]
  __int64 v60; // [rsp+68h] [rbp-70h]
  __int64 v61; // [rsp+70h] [rbp-68h]
  RBX::Extents v62; // [rsp+78h] [rbp-60h] BYREF
  RBX::Extents v63; // [rsp+90h] [rbp-48h] BYREF

  v56 = bb;
  if ( !(_BYTE)byte_2AD46B8 && __cxa_guard_acquire(&byte_2AD46B8) )
  {
    qword_2AD46B0 = RBX::Profiler::getToken("Render", "BallDecalTexture", -1);
    __cxa_guard_release(&byte_2AD46B8);
  }
  token = qword_2AD46B0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD46B0);
  if ( count )
  {
    v55 = 8LL * count;
    v4 = 0;
    do
    {
      v5 = *(__int64 *)((char *)v56 + v4);
      v6 = *(_QWORD **)(v5 + 56);
      v7 = *(unsigned int *)(v5 + 64);
      v8 = v6[34];
      v9 = *(unsigned int *)(v5 + 68);
      v60 = v4;
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = v6[25] + 112 * v9;
      v52 = (_OWORD *)v10;
      v58 = v6;
      v57 = (RBX::Extents *)(v6[37] + 24 * v7);
      v11 = *(_QWORD *)(v5 + 96);
      v59 = v5;
      v12 = *(const RBX::PartInstance **)(*(_QWORD *)(v5 + 112) + 8LL);
      v54.m128_u64[0] = *(_QWORD *)(v11 + 216);
      v49 = *(_DWORD *)(v11 + 224);
      v61 = v11;
      TransparencyUi = RBX::Decal::getTransparencyUi((const RBX::Decal *)v11);
      localCoord = (RBX::CoordinateFrame *)RBX::PartInstance::getCoordinateFrame(v12);
      PartSizeXml = RBX::PartInstance::getPartSizeXml(v12);
      x = PartSizeXml->x;
      y = PartSizeXml->y;
      v15 = y;
      z = PartSizeXml->z;
      v16 = z;
      RenderMaterial = RBX::PartInstance::getRenderMaterial(v12);
      v18 = 112 * v7;
      p_y = (unsigned int *)&y;
      if ( v15 > v16 )
        p_y = (unsigned int *)&z;
      v20 = _mm_cvtsi32_si128(*p_y);
      v21 = v12;
      *(float *)&v22 = COERCE_FLOAT(_mm_cvtsi128_si32(v20));
      if ( *(float *)v20.m128i_i32 > x )
        *(float *)&v22 = x;
      v23 = (float *)(v8 + v18);
      v24 = 1.0 - TransparencyUi;
      z = *(float *)&v22;
      y = *(float *)&v22;
      reflectance = v21->reflectance;
      v26 = localCoord;
      *(float *)(v8 + v18) = localCoord->rotation.elt[0][0];
      *(float *)(v8 + v18 + 4) = v26->rotation.elt[0][1];
      *(float *)(v8 + v18 + 8) = v26->rotation.elt[0][2];
      *(float *)(v8 + v18 + 12) = v26->translation.x;
      *(float *)(v8 + v18 + 16) = v26->rotation.elt[1][0];
      *(float *)(v8 + v18 + 20) = v26->rotation.elt[1][1];
      *(float *)(v8 + v18 + 24) = v26->rotation.elt[1][2];
      *(float *)(v8 + v18 + 28) = v26->translation.y;
      *(float *)(v8 + v18 + 32) = v26->rotation.elt[2][0];
      *(float *)(v8 + v18 + 36) = v26->rotation.elt[2][1];
      *(float *)(v8 + v18 + 40) = v26->rotation.elt[2][2];
      *(float *)(v8 + v18 + 44) = v26->translation.z;
      *(float *)(v8 + v18 + 48) = *(float *)&v22;
      *(float *)(v8 + v18 + 52) = *(float *)&v22;
      *(float *)(v8 + v18 + 56) = *(float *)&v22;
      *(_QWORD *)(v8 + v18 + 64) = v54.m128_u64[0];
      *(_DWORD *)(v8 + v18 + 72) = v49;
      *(_QWORD *)(v8 + v18 + 96) = 0;
      *(_DWORD *)(v8 + v18 + 88) = 1065353216;
      *(_QWORD *)(v8 + v18 + 80) = 0x3F8000003F800000LL;
      *(float *)(v8 + v18 + 76) = v24;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(RenderMaterial);
      *(_DWORD *)(v8 + v18 + 60) = 1065353216;
      v28 = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      v29 = (float *)(v8 + v18 + 96);
      *(float *)(v8 + v18 + 104) = v28;
      *(float *)(v8 + v18 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(float *)(v8 + v18 + 92) = reflectance;
      v30 = v61;
      v31 = *(int *)(v61 + 168);
      v32 = dword_58B9E0[2 * v31];
      v33 = dword_58B9E0[2 * v31 + 1];
      v34 = 1.0 / *(float *)(v61 + 228);
      v35 = 1.0 / *(float *)(v61 + 232);
      v23[v32 + 20] = v34;
      v23[v33 + 20] = v35;
      v36 = _mm_cvtsi32_si128(v22);
      *(v29 - 4) = *(float *)(v8 + v18 + 80) * *(float *)v36.m128i_i32;
      *(float *)(v8 + v18 + 84) = *(float *)(v8 + v18 + 84) * *(float *)v36.m128i_i32;
      *(float *)(v8 + v18 + 88) = *(float *)(v8 + v18 + 88) * *(float *)v36.m128i_i32;
      v37 = v35 * *(float *)(v30 + 240);
      *v29 = v34 * *(float *)(v30 + 236);
      *(float *)(v8 + v18 + 100) = v37;
      *(float *)v36.m128i_i32 = *(float *)v36.m128i_i32 * 0.5;
      v38 = 0;
      v38.m128_f32[0] = 0.0 - *(float *)v36.m128i_i32;
      v54 = (__m128)v36;
      v39 = (__m128)v36;
      v39.m128_f32[0] = *(float *)v36.m128i_i32 + 0.0;
      _mm_storel_ps((double *)&v62.low.x, _mm_shuffle_ps(v38, v38, 224));
      v62.low.z = 0.0 - *(float *)v36.m128i_i32;
      _mm_storel_ps((double *)&v62.high.x, _mm_shuffle_ps(v39, v39, 224));
      v62.high.z = *(float *)v36.m128i_i32 + 0.0;
      RBX::Extents::toWorldSpace(&v63, &v62, localCoord);
      v39.m128_i32[0] = v54.m128_i32[0];
      v40 = _mm_shuffle_ps(v54, v54, 224);
      *v57 = v63;
      v41 = v59;
      _mm_storel_ps((double *)(v59 + 80), v40);
      *(_DWORD *)(v41 + 88) = v39.m128_i32[0];
      *((_BYTE *)v58 + 344) |= 1u;
      v42 = v52;
      if ( v52 )
      {
        v52[6] = *((_OWORD *)v23 + 6);
        v42[5] = *((_OWORD *)v23 + 5);
        v42[4] = *((_OWORD *)v23 + 4);
        v43 = *(_OWORD *)v23;
        v44 = *((_OWORD *)v23 + 1);
        v45 = *((_OWORD *)v23 + 2);
        v42[3] = *((_OWORD *)v23 + 3);
        v42[2] = v45;
        v42[1] = v44;
        *v42 = v43;
      }
      v4 = v60 + 8;
    }
    while ( v55 != v60 + 8 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2056c90 | Name: _ZN3RBX8Graphics17InstancedUpdater28updWedgeEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updWedge(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD46C8 && __cxa_guard_acquire(&byte_2AD46C8) )
  {
    qword_2AD46C0 = RBX::Profiler::getToken("Render", "Wedge", -1);
    __cxa_guard_release(&byte_2AD46C8);
  }
  v4 = qword_2AD46C0;
  v5 = RBX::Profiler::enterRegion(qword_2AD46C0);
  RBX::Graphics::upd_Type1<0>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2056d60 | Name: _ZN3RBX8Graphics17InstancedUpdater213updWedgeDecalEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updWedgeDecal(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD46D8 && __cxa_guard_acquire(&byte_2AD46D8) )
  {
    qword_2AD46D0 = RBX::Profiler::getToken("Render", "WedgeDecal", -1);
    __cxa_guard_release(&byte_2AD46D8);
  }
  v4 = qword_2AD46D0;
  v5 = RBX::Profiler::enterRegion(qword_2AD46D0);
  RBX::Graphics::upd_Type1<1>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2056e30 | Name: _ZN3RBX8Graphics17InstancedUpdater220updWedgeDecalTextureEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updWedgeDecalTexture(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  RBX::Profiler::Token v4; // rbp
  uint64_t v5; // rbx

  if ( !(_BYTE)byte_2AD46E8 && __cxa_guard_acquire(&byte_2AD46E8) )
  {
    qword_2AD46E0 = RBX::Profiler::getToken("Render", "WedgeDecalTexture", -1);
    __cxa_guard_release(&byte_2AD46E8);
  }
  v4 = qword_2AD46E0;
  v5 = RBX::Profiler::enterRegion(qword_2AD46E0);
  RBX::Graphics::upd_Type1<3>(bb, count);
  RBX::Profiler::leaveRegion(v4, v5);
}


// Address: 0x2056f00 | Name: _ZN3RBX8Graphics17InstancedUpdater214updCFrameTrussEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updCFrameTruss(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  unsigned __int64 i; // rbx
  RBX::Graphics::InstancedBinding2 *v5; // r14
  _QWORD *v6; // rdx
  __int64 v7; // rbp
  __int64 v8; // r13
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r15
  RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  G3D::Vector3::Axis v15; // eax
  float v16; // xmm0_4
  __int64 v17; // rbx
  __int128 *v18; // rbp
  float v19; // xmm2_4
  __m128 v20; // xmm0
  float v21; // xmm10_4
  float v22; // xmm9_4
  float v23; // xmm11_4
  float v24; // xmm4_4
  float v25; // xmm12_4
  float v26; // xmm3_4
  float v27; // xmm6_4
  float v28; // xmm5_4
  float v29; // xmm2_4
  float v30; // xmm1_4
  float v31; // xmm4_4
  float v32; // xmm6_4
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  __m128 v35; // xmm2
  __m128 v36; // xmm3
  __m128 v37; // xmm2
  __int64 v38; // rax
  __int64 v39; // rcx
  _OWORD *v40; // rax
  unsigned __int64 v41; // rbx
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm2
  float x; // [rsp+0h] [rbp-108h]
  __int128 xa; // [rsp+0h] [rbp-108h]
  float v47; // [rsp+10h] [rbp-F8h]
  float v48; // [rsp+14h] [rbp-F4h]
  float v49; // [rsp+18h] [rbp-F0h]
  float v50; // [rsp+1Ch] [rbp-ECh]
  _BYTE v51[48]; // [rsp+20h] [rbp-E8h] BYREF
  uint64_t enterTimestamp; // [rsp+58h] [rbp-B0h]
  RBX::Profiler::Token token; // [rsp+60h] [rbp-A8h]
  _OWORD *v54; // [rsp+68h] [rbp-A0h]
  G3D::Matrix3 v55; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v56; // [rsp+98h] [rbp-70h]
  RBX::Graphics::InstancedBinding2 **v57; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v58; // [rsp+A8h] [rbp-60h]
  RBX::CoordinateFrame *localCoord; // [rsp+B0h] [rbp-58h]
  _QWORD *v60; // [rsp+B8h] [rbp-50h]
  __m128 v61; // [rsp+C0h] [rbp-48h]

  v57 = bb;
  if ( !(_BYTE)byte_2AD4740 && __cxa_guard_acquire(&byte_2AD4740) )
  {
    qword_2AD4738 = RBX::Profiler::getToken("Render", "TrussCFrame", -1);
    __cxa_guard_release(&byte_2AD4740);
  }
  token = qword_2AD4738;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4738);
  if ( count )
  {
    v56 = count;
    for ( i = 0; i < v56; i = v41 + 1 )
    {
      v5 = v57[i];
      v6 = (_QWORD *)*((_QWORD *)v5 + 7);
      v7 = *((unsigned int *)v5 + 16);
      v8 = v6[34];
      v9 = *((unsigned int *)v5 + 17);
      if ( v9 == 0xFFFFFFFFLL )
        v10 = 0;
      else
        v10 = v6[25] + 112 * v9;
      v54 = (_OWORD *)v10;
      v60 = v6;
      v11 = v6[37] + 24 * v7;
      CoordinateFrame = (RBX::CoordinateFrame *)RBX::PartInstance::getCoordinateFrame(*((const RBX::PartInstance **)v5
                                                                                      + 1));
      v13 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v14 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      localCoord = CoordinateFrame;
      *(_OWORD *)&v51[32] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      *(_OWORD *)&v51[16] = v14;
      *(_OWORD *)v51 = v13;
      v15 = G3D::Vector3::primaryAxis((const G3D::Vector3 *)((char *)v5 + 80));
      v58 = i;
      if ( v15 == G3D::Vector3::Axis::Z_AXIS )
      {
        x = *((float *)v5 + 22);
        G3D::Matrix3::operator*(&v55, (const G3D::Matrix3 *)v51, &stru_2AD4714);
      }
      else
      {
        if ( v15 != G3D::Vector3::Axis::Y_AXIS )
        {
          v16 = 0.0;
          if ( v15 == G3D::Vector3::Axis::X_AXIS )
            v16 = *((float *)v5 + 20);
          goto LABEL_14;
        }
        x = *((float *)v5 + 21);
        G3D::Matrix3::operator*(&v55, (const G3D::Matrix3 *)v51, &stru_2AD46F0);
      }
      *(G3D::Matrix3 *)v51 = v55;
      v16 = x;
LABEL_14:
      v17 = 112 * v7;
      v18 = (__int128 *)(112 * v7 + v8);
      v19 = v16 - floorf(v16);
      v20 = *(__m128 *)&v51[16];
      v21 = v19;
      v22 = _mm_shuffle_ps(*(__m128 *)v51, *(__m128 *)v51, 229).m128_f32[0];
      v23 = _mm_movehl_ps(*(__m128 *)v51, *(__m128 *)v51).m128_f32[0];
      v24 = (float)(v23 * 0.0) + (float)((float)(v22 * 0.0) + (float)(*(float *)v51 * v19));
      v25 = _mm_shuffle_ps(*(__m128 *)v51, *(__m128 *)v51, 231).m128_f32[0];
      v26 = _mm_shuffle_ps(*(__m128 *)&v51[16], *(__m128 *)&v51[16], 229).m128_f32[0];
      v27 = (float)(v26 * 0.0) + (float)((float)(*(float *)&v51[16] * 0.0) + (float)(v25 * v19));
      v28 = _mm_movehl_ps(*(__m128 *)&v51[16], *(__m128 *)&v51[16]).m128_f32[0];
      v29 = *(float *)&v51[32];
      *(float *)&v51[36] = *(float *)&v51[36] - v24;
      v30 = *(float *)&v51[36];
      *(float *)&v51[40] = *(float *)&v51[40] - v27;
      v31 = *(float *)&v51[40];
      v32 = *(float *)&v51[44];
      xa = *(_OWORD *)v51;
      *(_DWORD *)v18 = *(_DWORD *)v51;
      *(float *)(v8 + v17 + 4) = v22;
      *(float *)(v8 + v17 + 8) = v23;
      v49 = v30;
      *(float *)(v8 + v17 + 12) = v30;
      *(float *)(v8 + v17 + 16) = v25;
      *(_DWORD *)(v8 + v17 + 20) = v20.m128_i32[0];
      *(float *)(v8 + v17 + 24) = v26;
      v48 = v31;
      *(float *)(v8 + v17 + 28) = v31;
      *(float *)(v8 + v17 + 32) = v28;
      v61 = v20;
      v20.m128_f32[0] = _mm_shuffle_ps(v20, v20, 231).m128_f32[0];
      *(_DWORD *)(v8 + v17 + 36) = v20.m128_i32[0];
      v50 = v29;
      *(float *)(v8 + v17 + 40) = v29;
      v47 = v32 - (float)((float)(v29 * 0.0) + (float)((float)(v20.m128_f32[0] * 0.0) + (float)(v28 * v21)));
      *(float *)(v8 + v17 + 44) = v47;
      v33 = (__m128)*((unsigned int *)v5 + 20);
      v34 = (__m128)*((unsigned int *)v5 + 21);
      v35 = 0;
      v35.m128_f32[0] = 0.0 - v33.m128_f32[0];
      v36 = 0;
      v36.m128_f32[0] = 0.0 - v34.m128_f32[0];
      v37 = _mm_unpacklo_ps(v35, v36);
      v36.m128_i32[0] = *((_DWORD *)v5 + 22);
      v33.m128_f32[0] = v33.m128_f32[0] + 0.0;
      v34.m128_f32[0] = v34.m128_f32[0] + 0.0;
      _mm_storel_ps((double *)&v55, v37);
      v55.elt[0][2] = 0.0 - v36.m128_f32[0];
      _mm_storel_ps((double *)v55.elt[1], _mm_unpacklo_ps(v33, v34));
      v55.elt[1][2] = v36.m128_f32[0] + 0.0;
      RBX::Extents::toWorldSpace((RBX::Extents *)v51, (const RBX::Extents *)&v55, localCoord);
      *(_QWORD *)(v11 + 16) = *(_QWORD *)&v51[16];
      *(_OWORD *)v11 = *(_OWORD *)v51;
      *((_BYTE *)v60 + 344) |= 1u;
      v38 = *(_QWORD *)(*((_QWORD *)v5 + 6) + 328LL);
      v39 = 120LL * *((unsigned int *)v5 + 19);
      *(_OWORD *)(v38 + v39 + 16) = xa;
      *(__m128 *)(v38 + v39 + 32) = v61;
      *(float *)(v38 + v39 + 48) = v50;
      *(float *)(v38 + v39 + 52) = v49;
      *(float *)(v38 + v39 + 56) = v48;
      *(float *)(v38 + v39 + 60) = v47;
      v40 = v54;
      v41 = v58;
      if ( v54 )
      {
        v54[6] = v18[6];
        v40[5] = v18[5];
        v40[4] = v18[4];
        v42 = *v18;
        v43 = v18[1];
        v44 = v18[2];
        v40[3] = v18[3];
        v40[2] = v44;
        v40[1] = v43;
        *v40 = v42;
      }
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x20573f0 | Name: _ZN3RBX8Graphics17InstancedUpdater28updTrussEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updTruss(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __m128 v3; // xmm0
  __int64 v5; // rbp
  RBX::Graphics::InstancedBinding2 *v6; // r12
  _QWORD *v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r15
  RBX::PartInstance *v13; // r14
  const RBX::Vector3 *PartSizeXml; // rax
  float v15; // xmm1_4
  RBX::CoordinateFrame *CoordinateFrame; // rbx
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  G3D::Vector3::Axis v19; // eax
  float v20; // xmm0_4
  float v21; // xmm2_4
  RBX::PartInstance *v22; // rbp
  float TransparencyUi; // xmm0_4
  float v24; // xmm4_4
  float v25; // xmm5_4
  float v26; // xmm6_4
  float v27; // xmm3_4
  float v28; // xmm1_4
  __int64 v29; // rbx
  __m128 v30; // xmm0
  RBX::Vector2int16 Specular; // r14d
  float v32; // xmm3_4
  float v33; // xmm2_4
  RBX::Graphics::InstancedBinding2 *v34; // rsi
  __m128 *v35; // rax
  __m128 v36; // xmm1
  __m128 v37; // xmm2
  float x; // [rsp+Ch] [rbp-14Ch]
  float xa; // [rsp+Ch] [rbp-14Ch]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-148h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-140h]
  RBX::PartMaterial material; // [rsp+24h] [rbp-134h]
  G3D::Vector3 v43; // [rsp+28h] [rbp-130h] BYREF
  RBX::PartInstance *partInstance; // [rsp+38h] [rbp-120h]
  _BYTE v45[48]; // [rsp+40h] [rbp-118h] BYREF
  float v46; // [rsp+74h] [rbp-E4h]
  float v47; // [rsp+78h] [rbp-E0h]
  float v48; // [rsp+7Ch] [rbp-DCh]
  float v49; // [rsp+80h] [rbp-D8h]
  float v50; // [rsp+84h] [rbp-D4h]
  float v51; // [rsp+88h] [rbp-D0h]
  int v52; // [rsp+8Ch] [rbp-CCh]
  int v53; // [rsp+90h] [rbp-C8h]
  int v54; // [rsp+94h] [rbp-C4h]
  int v55; // [rsp+98h] [rbp-C0h]
  int v56; // [rsp+9Ch] [rbp-BCh]
  int v57; // [rsp+A0h] [rbp-B8h]
  float b; // [rsp+A4h] [rbp-B4h]
  __m128 *v59; // [rsp+A8h] [rbp-B0h]
  G3D::Matrix3 v60; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned __int64 v61; // [rsp+D8h] [rbp-80h]
  RBX::Graphics::InstancedBinding2 **v62; // [rsp+E0h] [rbp-78h]
  __int64 v63; // [rsp+E8h] [rbp-70h]
  RBX::Graphics::InstancedBinding2 *v64; // [rsp+F0h] [rbp-68h]
  RBX::CoordinateFrame *localCoord; // [rsp+F8h] [rbp-60h]
  _QWORD *v66; // [rsp+100h] [rbp-58h]
  __int64 v67; // [rsp+108h] [rbp-50h]
  __m128 v68; // [rsp+110h] [rbp-48h]
  RBX::Color3 Color3; // 0:kr00_12.12

  v62 = bb;
  if ( !(_BYTE)byte_2AD4750 && __cxa_guard_acquire(&byte_2AD4750) )
  {
    qword_2AD4748 = RBX::Profiler::getToken("Render", "Truss", -1);
    __cxa_guard_release(&byte_2AD4750);
  }
  token = qword_2AD4748;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4748);
  if ( count )
  {
    v61 = count;
    v5 = 0;
    do
    {
      v6 = v62[v5];
      v7 = (_QWORD *)*((_QWORD *)v6 + 7);
      v8 = *((unsigned int *)v6 + 16);
      v9 = v7[34];
      v10 = *((unsigned int *)v6 + 17);
      if ( v10 == 0xFFFFFFFFLL )
        v11 = 0;
      else
        v11 = v7[25] + 112 * v10;
      v59 = (__m128 *)v11;
      v66 = v7;
      v12 = v7[37] + 24 * v8;
      v13 = (RBX::PartInstance *)*((_QWORD *)v6 + 1);
      Color3 = RBX::PartInstance::getColor3(v13);
      v3.m128_i32[0] = LODWORD(Color3.r);
      v3.m128_i32[1] = LODWORD(Color3.g);
      v68 = v3;
      b = Color3.b;
      v67 = v8;
      PartSizeXml = RBX::PartInstance::getPartSizeXml(v13);
      v15 = PartSizeXml->z * 0.5;
      _mm_storel_ps(
        (double *)&v43.x,
        _mm_mul_ps((__m128)*(unsigned __int64 *)&PartSizeXml->x, *(__m128 *)&stru_3EB1B0.x));
      v43.z = v15;
      partInstance = v13;
      CoordinateFrame = (RBX::CoordinateFrame *)RBX::PartInstance::getCoordinateFrame(v13);
      v17 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v18 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      *(_OWORD *)&v45[32] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      *(_OWORD *)&v45[16] = v18;
      *(_OWORD *)v45 = v17;
      v19 = G3D::Vector3::primaryAxis(&v43);
      v63 = v5;
      if ( v19 == G3D::Vector3::Axis::Z_AXIS )
      {
        x = v43.z;
        G3D::Matrix3::operator*(&v60, (const G3D::Matrix3 *)v45, &stru_2AD4714);
      }
      else
      {
        if ( v19 != G3D::Vector3::Axis::Y_AXIS )
        {
          v20 = 0.0;
          if ( v19 == G3D::Vector3::Axis::X_AXIS )
            v20 = v43.x;
          goto LABEL_14;
        }
        x = v43.y;
        G3D::Matrix3::operator*(&v60, (const G3D::Matrix3 *)v45, &stru_2AD46F0);
      }
      *(G3D::Matrix3 *)v45 = v60;
      v20 = x;
LABEL_14:
      localCoord = CoordinateFrame;
      v64 = v6;
      v21 = v20 - floorf(v20);
      v56 = *(_DWORD *)&v45[4];
      v57 = *(_DWORD *)v45;
      v55 = *(_DWORD *)&v45[8];
      v53 = *(_DWORD *)&v45[16];
      v54 = *(_DWORD *)&v45[12];
      v52 = *(_DWORD *)&v45[20];
      v50 = *(float *)&v45[28];
      v51 = *(float *)&v45[24];
      v49 = *(float *)&v45[32];
      v48 = *(float *)&v45[36]
          - (float)((float)(*(float *)&v45[8] * 0.0)
                  + (float)((float)(*(float *)&v45[4] * 0.0) + (float)(*(float *)v45 * v21)));
      *(float *)&v45[36] = v48;
      v47 = *(float *)&v45[40]
          - (float)((float)(*(float *)&v45[20] * 0.0)
                  + (float)((float)(*(float *)&v45[16] * 0.0) + (float)(v21 * *(float *)&v45[12])));
      *(float *)&v45[40] = v47;
      v46 = *(float *)&v45[44];
      v22 = partInstance;
      material = RBX::PartInstance::getRenderMaterial(partInstance);
      TransparencyUi = RBX::PartInstance::getTransparencyUi(v22);
      v24 = v51;
      v25 = v50;
      v26 = v49;
      v27 = v46 - (float)((float)(v49 * 0.0) + (float)((float)(v50 * 0.0) + (float)(v21 * v51)));
      v28 = 1.0 - TransparencyUi;
      v29 = 112 * v67 + v9;
      *(float *)&v22 = partInstance->reflectance;
      *(_DWORD *)v29 = v57;
      *(_DWORD *)(v29 + 4) = v56;
      *(_DWORD *)(v29 + 8) = v55;
      *(float *)(v29 + 12) = v48;
      *(_DWORD *)(v29 + 16) = v54;
      *(_DWORD *)(v29 + 20) = v53;
      *(_DWORD *)(v29 + 24) = v52;
      *(float *)(v29 + 28) = v47;
      *(float *)(v29 + 32) = v24;
      *(float *)(v29 + 36) = v25;
      *(float *)(v29 + 40) = v26;
      *(float *)(v29 + 44) = v27;
      *(_DWORD *)(v29 + 56) = 1065353216;
      *(_QWORD *)(v29 + 48) = 0x3F8000003F800000LL;
      _mm_storel_ps((double *)(v29 + 64), v68);
      v30 = (__m128)LODWORD(b);
      *(float *)(v29 + 72) = b;
      *(_QWORD *)(v29 + 96) = 0;
      *(_DWORD *)(v29 + 88) = 1065353216;
      *(_QWORD *)(v29 + 80) = 0x3F8000003F800000LL;
      *(float *)(v29 + 76) = v28;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(material);
      *(_DWORD *)(v29 + 60) = 1065353216;
      *(float *)(v29 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      *(float *)(v29 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(_DWORD *)(v29 + 92) = (_DWORD)v22;
      xa = RBX::Graphics::MaterialGenerator::getTiling(material);
      *(RBX::Vector2 *)v30.m128_f32 = RBX::Graphics::GeometryGenerator::getSurfaceOffset(
                                        &stru_58B898,
                                        (unsigned int)partInstance + (unsigned int)((unsigned __int64)partInstance >> 3),
                                        material);
      *(float *)(v29 + 80) = xa;
      *(float *)(v29 + 84) = xa;
      *(float *)(v29 + 88) = xa;
      _mm_storel_ps((double *)(v29 + 96), v30);
      v32 = 0.0 - v43.z;
      v3 = _mm_add_ps((__m128)*(unsigned __int64 *)&v43.x, (__m128)xmmword_3E5050);
      v33 = v43.z + 0.0;
      _mm_storel_ps((double *)&v60, _mm_sub_ps((__m128)0LL, (__m128)*(unsigned __int64 *)&v43.x));
      v60.elt[0][2] = v32;
      _mm_storel_ps((double *)v60.elt[1], v3);
      v60.elt[1][2] = v33;
      RBX::Extents::toWorldSpace((RBX::Extents *)v45, (const RBX::Extents *)&v60, localCoord);
      *(_QWORD *)(v12 + 16) = *(_QWORD *)&v45[16];
      v3.m128_u64[1] = *(_QWORD *)&v45[8];
      *(_OWORD *)v12 = *(_OWORD *)v45;
      v34 = v64;
      *(G3D::Vector3 *)((char *)v64 + 80) = v43;
      *((_BYTE *)v66 + 344) |= 1u;
      RBX::Graphics::InstancedEntity2::updateVoxelizerDesc((RBX::Graphics::InstancedEntity2 *)v45, v34, partInstance);
      v35 = v59;
      if ( v59 )
      {
        v59[6] = *(__m128 *)(v29 + 96);
        v35[5] = *(__m128 *)(v29 + 80);
        v35[4] = *(__m128 *)(v29 + 64);
        v3 = *(__m128 *)v29;
        v36 = *(__m128 *)(v29 + 16);
        v37 = *(__m128 *)(v29 + 32);
        v35[3] = *(__m128 *)(v29 + 48);
        v35[2] = v37;
        v35[1] = v36;
        *v35 = v3;
      }
      v5 = v63 + 1;
    }
    while ( v63 + 1 < v61 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2057ac0 | Name: _ZN3RBX8Graphics17InstancedUpdater218updSpecialMeshSlowEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updSpecialMeshSlow(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  __m128 v3; // xmm0
  unsigned __int64 v4; // rbp
  RBX::Graphics::InstancedBinding2 **v5; // r14
  __int64 v6; // r13
  float v7; // xmm0_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  __int64 v11; // rbp
  RBX::Reflection::ClassDescriptor *v12; // rax
  float z; // esi
  __int64 v14; // rbp
  RBX::Reflection::ClassDescriptor *v15; // rax
  __int64 v16; // rbp
  RBX::Reflection::ClassDescriptor *v17; // rax
  unsigned int v18; // ecx
  float v19; // eax
  __int64 v20; // rbp
  RBX::Reflection::ClassDescriptor *v21; // rax
  unsigned int v22; // ecx
  float v23; // eax
  __m128 v24; // xmm9
  float v25; // xmm1_4
  __m128 v26; // xmm7
  float v27; // eax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rax
  __m128 v31; // xmm1
  float v32; // xmm0_4
  float *p_y; // rax
  RBX::Vector3 *p_z; // rbx
  float v35; // eax
  float v36; // xmm0_4
  __m128 v37; // xmm7
  __m128 z_low; // xmm1
  __m128 v39; // xmm7
  __m128 v40; // xmm1
  __int64 v41; // rcx
  __m128 v42; // xmm0
  __m128 v43; // xmm7
  float v44; // xmm1_4
  __m128 v45; // xmm4
  __m128 v46; // xmm7
  float v47; // xmm0_4
  RBX::Vector3 *p_low; // rax
  __int64 v49; // rcx
  __m128 v50; // xmm0
  __m128 v51; // xmm7
  float v52; // xmm1_4
  __m128 v53; // xmm6
  float v54; // xmm1_4
  RBX::Decal *v55; // rbx
  __m128 v56; // xmm2
  __m128 v57; // xmm7
  __m128 v58; // xmm2
  float reflectance; // r15d
  __int64 v60; // r14
  __int64 v61; // rbp
  RBX::Vector2int16 Specular; // ebx
  __m128 v63; // xmm0
  _QWORD *v64; // rbx
  float *v65; // r15
  __int64 v66; // rbp
  RBX::Reflection::ClassDescriptor *v67; // rax
  unsigned int v68; // ecx
  __int64 v69; // rdi
  __int64 v70; // rbp
  RBX::Decal *v71; // rsi
  __int64 v72; // rax
  __int64 v73; // rcx
  float v74; // xmm0_4
  __int64 v75; // rax
  float v76; // xmm1_4
  __m128 *v77; // rdx
  float v78; // xmm1_4
  __int64 v79; // r14
  __int64 v80; // rbp
  float v81; // xmm2_4
  __m128 v82; // xmm0
  __m128 v83; // xmm4
  __m128 v84; // xmm1
  __m128 v85; // xmm2
  __m128 v86; // xmm3
  float v87; // xmm7_4
  _OWORD *v88; // rcx
  RBX::Graphics::InstancedBinding2 *v89; // rax
  __m128 *v90; // rax
  __m128 *v91; // rcx
  __m128 v92; // xmm1
  __m128 v93; // xmm2
  RBX::Graphics::InstancedBinding2 *v94; // rdx
  _QWORD *v95; // rsi
  __int64 v96; // rax
  __int64 v97; // rdi
  __int64 v98; // rcx
  __m128 *v99; // rcx
  __int64 v100; // rbx
  __int64 v101; // rax
  RBX::PartInstance *v102; // rdx
  __int64 *px; // rbx
  __int64 v104; // rax
  __int64 v105; // r12
  unsigned __int64 v106; // rbp
  __int64 v107; // r15
  __int64 v108; // r14
  __int64 v109; // r13
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::PartInstance *v111; // rbx
  const RBX::PartInstance *v112; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v114; // xmm0
  __int128 v115; // xmm1
  __m128 *v116; // rax
  __m128 v117; // xmm1
  __m128 v118; // xmm2
  RBX::Vector3 low; // [rsp+0h] [rbp-158h] BYREF
  float b; // [rsp+Ch] [rbp-14Ch]
  float v121; // [rsp+10h] [rbp-148h]
  float v122; // [rsp+14h] [rbp-144h]
  float v123; // [rsp+18h] [rbp-140h]
  RBX::PartMaterial material; // [rsp+1Ch] [rbp-13Ch]
  RBX::Decal *v125; // [rsp+20h] [rbp-138h]
  RBX::Extents specialScale; // [rsp+28h] [rbp-130h] BYREF
  RBX::CoordinateFrame localCoord; // [rsp+40h] [rbp-118h] BYREF
  __m128 v128; // [rsp+70h] [rbp-E8h]
  RBX::PartInstance *partInstance; // [rsp+80h] [rbp-D8h]
  __m128 *v130; // [rsp+88h] [rbp-D0h]
  __m128 v131; // [rsp+90h] [rbp-C8h]
  __m128 v132; // [rsp+A0h] [rbp-B8h]
  RBX::Graphics::InstancedBinding2 **v133; // [rsp+B8h] [rbp-A0h]
  _QWORD *v134; // [rsp+C0h] [rbp-98h]
  __int64 v135; // [rsp+C8h] [rbp-90h]
  __int64 v136; // [rsp+D0h] [rbp-88h]
  uint64_t enterTimestamp; // [rsp+D8h] [rbp-80h]
  RBX::Profiler::Token token; // [rsp+E0h] [rbp-78h]
  unsigned __int64 v139; // [rsp+E8h] [rbp-70h]
  __m128 *v140; // [rsp+F0h] [rbp-68h]
  RBX::Extents v141; // [rsp+F8h] [rbp-60h] BYREF
  __int64 v142; // [rsp+110h] [rbp-48h]
  __int64 v143; // [rsp+118h] [rbp-40h]
  RBX::Graphics::InstancedBinding2 *v144; // [rsp+120h] [rbp-38h]
  RBX::Color3 Color3; // 0:kr00_12.12

  LODWORD(v4) = count;
  v5 = bb;
  v133 = bb;
  if ( !(_BYTE)byte_2AD4760 && __cxa_guard_acquire(&byte_2AD4760) )
  {
    qword_2AD4758 = RBX::Profiler::getToken("Render", "SpecialMesh", -1);
    __cxa_guard_release(&byte_2AD4760);
    v5 = v133;
  }
  token = qword_2AD4758;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AD4758);
  if ( (_DWORD)v4 )
  {
    v4 = (unsigned int)v4;
    v6 = 0;
    v139 = (unsigned int)v4;
    while ( 1 )
    {
      v94 = v5[v6];
      v95 = (_QWORD *)*((_QWORD *)v94 + 7);
      v96 = *((unsigned int *)v94 + 16);
      v97 = v95[34];
      v98 = *((unsigned int *)v94 + 17);
      if ( v98 == 0xFFFFFFFFLL )
        v99 = 0;
      else
        v99 = (__m128 *)(v95[25] + 112 * v98);
      v100 = 112 * v96;
      v143 = v95[37] + 24 * v96;
      v125 = (RBX::Decal *)*((_QWORD *)v94 + 12);
      v144 = v94;
      v134 = v95;
      if ( v125 )
        v101 = *((_QWORD *)v94 + 14) + 8LL;
      else
        v101 = (__int64)v94 + 8;
      v136 = v97;
      v135 = v100;
      v130 = (__m128 *)(v97 + v100);
      v102 = *(RBX::PartInstance **)v101;
      if ( (*(_BYTE *)(*(_QWORD *)v101 + 248LL) & 4) == 0 )
        goto LABEL_71;
      px = (__int64 *)v102->children.object.px;
      if ( !px )
        goto LABEL_71;
      v104 = *px;
      if ( px[1] == *px )
        goto LABEL_71;
      partInstance = v102;
      v140 = v99;
      v142 = v6;
      v105 = 0;
      v106 = 0;
      v107 = 0;
      do
      {
        v108 = *(_QWORD *)(v104 + v105);
        v109 = *(_QWORD *)(v108 + 24);
        DescriptorPtr = Class_getDescriptorPtr(0);
        if ( *(unsigned __int16 *)(v109 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
          v108 = 0;
        if ( v108 )
          v107 = v108;
        ++v106;
        v104 = *px;
        v105 += 16;
      }
      while ( v106 < (px[1] - *px) >> 4 );
      v5 = v133;
      v4 = v139;
      v6 = v142;
      v99 = v140;
      v111 = partInstance;
      if ( !v107 )
      {
LABEL_71:
        v3 = 0;
        v116 = v130;
        v130[6] = 0;
        v116[5] = 0;
        v116[4] = 0;
        v116[3] = 0;
        v116[2] = 0;
        v116[1] = 0;
        *v116 = 0;
        if ( v99 )
        {
          v99[6] = v116[6];
          v99[5] = v116[5];
          v99[4] = v116[4];
          v3 = *v116;
          v117 = v116[1];
          v118 = v116[2];
          v99[3] = v116[3];
          v99[2] = v118;
          v99[1] = v117;
          *v99 = v3;
        }
        goto LABEL_73;
      }
      Color3 = RBX::PartInstance::getColor3(partInstance);
      v3.m128_i32[0] = LODWORD(Color3.r);
      v3.m128_i32[1] = LODWORD(Color3.g);
      v132 = v3;
      b = Color3.b;
      v112 = v111;
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v111);
      v55 = v125;
      v114 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      v115 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      *(_OWORD *)&localCoord.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      *(_OWORD *)&localCoord.rotation.elt[1][1] = v115;
      *(_OWORD *)&localCoord.rotation.elt[0][0] = v114;
      material = RBX::PartInstance::getRenderMaterial(v112);
      low = *RBX::PartInstance::getPartSizeXml(v112);
      v7 = v55 ? RBX::Decal::getTransparencyUi(v55) : RBX::PartInstance::getTransparencyUi(v112);
      v121 = v7;
      v8 = *(float *)(v107 + 152);
      v9 = *(float *)(v107 + 156);
      v10 = *(float *)(v107 + 160);
      localCoord.translation.x = (float)((float)(localCoord.rotation.elt[0][2] * v10)
                                       + (float)((float)(localCoord.rotation.elt[0][1] * v9)
                                               + (float)(localCoord.rotation.elt[0][0] * v8)))
                               + localCoord.translation.x;
      localCoord.translation.y = (float)((float)(localCoord.rotation.elt[1][2] * v10)
                                       + (float)((float)(localCoord.rotation.elt[1][1] * v9)
                                               + (float)(localCoord.rotation.elt[1][0] * v8)))
                               + localCoord.translation.y;
      localCoord.translation.z = (float)((float)(v10 * localCoord.rotation.elt[2][2])
                                       + (float)((float)(v9 * localCoord.rotation.elt[2][1])
                                               + (float)(v8 * localCoord.rotation.elt[2][0])))
                               + localCoord.translation.z;
      v11 = *(_QWORD *)(v107 + 24);
      v12 = Class_getDescriptorPtr(0);
      z = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(LODWORD(b))));
      if ( *(unsigned __int16 *)(v11 + 726) - (unsigned int)*((unsigned __int16 *)v12 + 363) > *((unsigned __int16 *)v12
                                                                                               + 364) )
        break;
      specialScale.low = *(RBX::Vector3 *)(v107 + 128);
      v27 = *(float *)(v107 + 224);
      v24 = v132;
      if ( v27 == 0.0 )
      {
        p_z = &low;
        LOBYTE(v35) = RBX::Graphics::isBigHead(&low, &specialScale.low);
        v36 = low.z * specialScale.low.z;
        v37 = _mm_and_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)&specialScale.low.x, (__m128)*(unsigned __int64 *)&low.x),
                (__m128)xmmword_3E5B40);
        _mm_storel_ps((double *)&low.x, v37);
        low.z = fabs(v36);
        if ( v37.m128_f32[0] > low.z )
          p_z = (RBX::Vector3 *)&low.z;
        low.z = p_z->x;
        low.x = low.z;
        v24 = v132;
        if ( LOBYTE(v35) )
        {
          v37.m128_f32[0] = low.z;
          v26 = _mm_mul_ps(v37, *(__m128 *)&stru_3EB1B0.x);
        }
        else
        {
          v54 = _mm_shuffle_ps(v37, v37, 229).m128_f32[0];
          v37.m128_f32[0] = low.z;
          v26 = _mm_mul_ps(v37, (__m128)xmmword_3E7BB0);
          low.x = low.z * 0.80000001;
          low.y = v54 * 0.80000001;
          low.z = low.z * 0.80000001;
        }
        LOBYTE(v35) = 1;
        b = v35;
        v122 = 0.0;
        v131 = 0;
        v128 = v26;
        v55 = v125;
        v25 = v121;
        goto LABEL_41;
      }
      if ( LODWORD(v27) == 4 )
      {
        v31 = _mm_and_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)&specialScale.low.x, (__m128)*(unsigned __int64 *)&low.x),
                (__m128)xmmword_3E5B40);
        v32 = fabs(low.z * specialScale.low.z);
        *(_QWORD *)&low.x = v31.m128_u64[0];
        p_y = &low.y;
        if ( *(float *)_mm_shuffle_epi32((__m128i)v31, 229).m128i_i32 > v32 )
          p_y = &low.z;
        low.z = v32;
        v27 = *p_y;
        low.z = v27;
        low.y = v27;
        v26 = _mm_mul_ps(
                _mm_shuffle_ps(_mm_shuffle_ps((__m128)_mm_cvtsi32_si128(LODWORD(v27)), v31, 0), v31, 226),
                *(__m128 *)&stru_3EB1B0.x);
        v128 = _mm_shuffle_ps(v26, v26, 229);
      }
      else
      {
        if ( LODWORD(v27) == 5 )
        {
          v28 = *(unsigned __int8 *)(v107 + 176);
          if ( (v28 & 1) != 0 )
          {
            if ( !*(_QWORD *)(v107 + 184) )
              goto LABEL_36;
          }
          else if ( !(v28 >> 1) )
          {
LABEL_36:
            low = specialScale.low;
            v49 = v134[15];
            v50 = (__m128)*(unsigned __int64 *)(v49 + 360);
            v51 = (__m128)*(unsigned __int64 *)(v49 + 372);
            v52 = *(float *)(v49 + 368);
            v53 = (__m128)*(unsigned int *)(v49 + 380);
            v131 = _mm_mul_ps(
                     _mm_mul_ps(_mm_add_ps(v50, v51), *(__m128 *)&stru_3EB1B0.x),
                     (__m128)*(unsigned __int64 *)&specialScale.low.x);
            v122 = (float)((float)(v52 + v53.m128_f32[0]) * 0.5) * specialScale.low.z;
            v53.m128_f32[0] = (float)((float)(v53.m128_f32[0] - v52) * specialScale.low.z) * 0.5;
            v26 = _mm_and_ps(
                    _mm_mul_ps(
                      _mm_mul_ps(_mm_sub_ps(v51, v50), (__m128)*(unsigned __int64 *)&specialScale.low.x),
                      *(__m128 *)&stru_3EB1B0.x),
                    (__m128)xmmword_3E5B40);
            v128 = _mm_and_ps(v53, (__m128)xmmword_3E5B40);
LABEL_37:
            b = 0.0;
            v25 = v121;
            goto LABEL_41;
          }
          G3D::Color3::Color3((G3D::Color3 *)&v141, (const G3D::Vector3 *)(v107 + 140));
          v24 = (__m128)*(unsigned __int64 *)&v141.low.x;
          z = v141.low.z;
          goto LABEL_36;
        }
        z_low = (__m128)LODWORD(low.z);
        z_low.m128_f32[0] = low.z * specialScale.low.z;
        v39 = _mm_and_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)&specialScale.low.x, (__m128)*(unsigned __int64 *)&low.x),
                (__m128)xmmword_3E5B40);
        v40 = _mm_and_ps(z_low, (__m128)xmmword_3E5B40);
        _mm_storel_ps((double *)&low.x, v39);
        LODWORD(low.z) = v40.m128_i32[0];
        v26 = _mm_mul_ps(v39, *(__m128 *)&stru_3EB1B0.x);
        v40.m128_f32[0] = v40.m128_f32[0] * 0.5;
        v128 = v40;
      }
      LOBYTE(v27) = 1;
      b = v27;
      v122 = 0.0;
      v131 = 0;
      v25 = v121;
LABEL_41:
      v132 = v26;
      if ( v55 )
      {
        v24 = (__m128)*((unsigned __int64 *)v55 + 27);
        z = *((float *)v55 + 56);
      }
      reflectance = partInstance->reflectance;
      v130->m128_i32[0] = LODWORD(localCoord.rotation.elt[0][0]);
      v60 = v136;
      v61 = v135;
      *(_QWORD *)(v136 + v135 + 4) = *(_QWORD *)&localCoord.rotation.elt[0][1];
      *(float *)(v60 + v61 + 12) = localCoord.translation.x;
      *(_QWORD *)(v60 + v61 + 16) = *(_QWORD *)&localCoord.rotation.elt[1][0];
      *(float *)(v60 + v61 + 24) = localCoord.rotation.elt[1][2];
      *(float *)(v60 + v61 + 28) = localCoord.translation.y;
      *(_QWORD *)(v60 + v61 + 32) = *(_QWORD *)&localCoord.rotation.elt[2][0];
      *(float *)(v60 + v61 + 40) = localCoord.rotation.elt[2][2];
      *(float *)(v60 + v61 + 44) = localCoord.translation.z;
      *(RBX::Vector3 *)(v60 + v61 + 48) = low;
      _mm_storel_ps((double *)(v60 + v61 + 64), v24);
      *(float *)(v60 + v61 + 72) = z;
      *(_QWORD *)(v60 + v61 + 96) = 0;
      *(_DWORD *)(v60 + v61 + 88) = 1065353216;
      *(_QWORD *)(v60 + v61 + 80) = 0x3F8000003F800000LL;
      *(float *)(v60 + v61 + 76) = 1.0 - v25;
      Specular = RBX::Graphics::MaterialGenerator::getSpecular(material);
      *(_DWORD *)(v60 + v61 + 60) = 1065353216;
      *(float *)(v60 + v61 + 104) = RBX::Graphics::MaterialGenerator::roughnessToAmplitude(Specular.x);
      v63 = 0;
      *(float *)(v60 + v61 + 108) = (float)(*(int *)&Specular >> 16) / 255.0;
      *(float *)(v60 + v61 + 92) = reflectance;
      v64 = v134;
      if ( LOBYTE(b) )
      {
        v65 = (float *)(v60 + v61 + 80);
        if ( v125 )
        {
          v66 = *((_QWORD *)v125 + 3);
          v67 = Class_getDescriptorPtr(0);
          v68 = *(unsigned __int16 *)(v66 + 726) - *((unsigned __int16 *)v67 + 363);
          v69 = v136;
          v70 = v135;
          if ( v68 <= *((unsigned __int16 *)v67 + 364) )
          {
            v71 = v125;
            v72 = *((int *)v125 + 42);
            v73 = dword_58B9E0[2 * v72];
            v74 = 1.0 / *((float *)v125 + 57);
            v75 = dword_58B9E0[2 * v72 + 1];
            v76 = 1.0 / *((float *)v125 + 58);
            v77 = v130;
            v130[5].m128_f32[v73] = v74;
            v77[5].m128_f32[v75] = v76;
            *v65 = low.x * *v65;
            *(float *)(v69 + v70 + 84) = low.y * *(float *)(v69 + v70 + 84);
            *(float *)(v69 + v70 + 88) = low.z * *(float *)(v69 + v70 + 88);
            v78 = v76 * *((float *)v71 + 60);
            *(float *)(v69 + v70 + 96) = v74 * *((float *)v71 + 59);
            *(float *)(v69 + v70 + 100) = v78;
          }
        }
        else
        {
          b = RBX::Graphics::MaterialGenerator::getTiling(material);
          v79 = v136;
          v80 = v135;
          *(RBX::Vector2 *)v63.m128_f32 = RBX::Graphics::GeometryGenerator::getSurfaceOffset(
                                            &low,
                                            (unsigned int)partInstance
                                          + (unsigned int)((unsigned __int64)partInstance >> 3),
                                            material);
          v81 = b;
          *v65 = low.x * b;
          *(float *)(v79 + v80 + 84) = low.y * v81;
          *(float *)(v79 + v80 + 88) = v81 * low.z;
          _mm_storel_ps((double *)(v79 + v80 + 96), v63);
        }
      }
      v82 = v131;
      v83 = v132;
      v82.m128_f32[0] = v131.m128_f32[0] - v132.m128_f32[0];
      v84 = _mm_shuffle_ps(v131, v131, 229);
      v85 = _mm_shuffle_ps(v132, v132, 229);
      v86 = v84;
      v86.m128_f32[0] = v84.m128_f32[0] - v85.m128_f32[0];
      v3 = _mm_unpacklo_ps(v82, v86);
      v86.m128_f32[0] = v122 - v128.m128_f32[0];
      v83.m128_f32[0] = v132.m128_f32[0] + v131.m128_f32[0];
      v85.m128_f32[0] = v85.m128_f32[0] + v84.m128_f32[0];
      v87 = v128.m128_f32[0] + v122;
      _mm_storel_ps((double *)&v141.low.x, v3);
      LODWORD(v141.low.z) = v86.m128_i32[0];
      _mm_storel_ps((double *)&v141.high.x, _mm_unpacklo_ps(v83, v85));
      v141.high.z = v87;
      RBX::Extents::toWorldSpace(&specialScale, &v141, &localCoord);
      v88 = (_OWORD *)v143;
      *(_QWORD *)(v143 + 16) = *(_QWORD *)&specialScale.high.y;
      v3.m128_u64[1] = *(_QWORD *)&specialScale.low.z;
      *v88 = *(_OWORD *)&specialScale.low.x;
      v89 = v144;
      *((_QWORD *)v144 + 10) = 0;
      *((_DWORD *)v89 + 22) = 0;
      *((_BYTE *)v64 + 344) |= 1u;
      if ( !v125 )
        RBX::Graphics::InstancedEntity2::updateVoxelizerDesc(
          (RBX::Graphics::InstancedEntity2 *)&specialScale,
          v89,
          partInstance);
      v90 = v140;
      if ( v140 )
      {
        v91 = v130;
        v140[6] = v130[6];
        v90[5] = v91[5];
        v90[4] = v91[4];
        v3 = *v91;
        v92 = v91[1];
        v93 = v91[2];
        v90[3] = v91[3];
        v90[2] = v93;
        v90[1] = v92;
        *v90 = v3;
      }
      v5 = v133;
      v4 = v139;
LABEL_73:
      if ( ++v6 >= v4 )
        goto LABEL_74;
    }
    v123 = z;
    v14 = *(_QWORD *)(v107 + 24);
    v15 = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v14 + 726) - (unsigned int)*((unsigned __int16 *)v15 + 363) > *((unsigned __int16 *)v15
                                                                                             + 364) )
    {
      v16 = *(_QWORD *)(v107 + 24);
      v17 = Class_getDescriptorPtr(0);
      v18 = *(unsigned __int16 *)(v16 + 726) - *((unsigned __int16 *)v17 + 363);
      LODWORD(v19) = *((unsigned __int16 *)v17 + 364);
      if ( v18 <= LODWORD(v19) )
      {
        LOBYTE(v19) = v55 == 0;
        b = v19;
        v46 = _mm_and_ps(
                _mm_mul_ps((__m128)*(unsigned __int64 *)(v107 + 128), (__m128)*(unsigned __int64 *)&low.x),
                (__m128)xmmword_3E5B40);
        v47 = fabs(low.z * *(float *)(v107 + 136));
        _mm_storel_ps((double *)&low.x, v46);
        low.z = v47;
        p_low = &low;
        if ( v46.m128_f32[0] > v47 )
          p_low = (RBX::Vector3 *)&low.z;
        low.z = p_low->x;
        low.x = low.z;
        v46.m128_f32[0] = low.z;
        v26 = _mm_mul_ps(v46, *(__m128 *)&stru_3EB1B0.x);
        v122 = 0.0;
        v131 = 0;
        v128 = v26;
        v24 = v132;
        v25 = v121;
        z = v123;
      }
      else
      {
        v20 = *(_QWORD *)(v107 + 24);
        v21 = Class_getDescriptorPtr(0);
        v22 = *(unsigned __int16 *)(v20 + 726) - *((unsigned __int16 *)v21 + 363);
        LODWORD(v23) = *((unsigned __int16 *)v21 + 364);
        v122 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)0LL));
        v131 = 0;
        v24 = v132;
        v25 = v121;
        z = v123;
        if ( v22 <= LODWORD(v23) )
        {
          LOBYTE(v23) = v55 == 0;
          b = v23;
          v56 = (__m128)LODWORD(low.z);
          v56.m128_f32[0] = low.z * *(float *)(v107 + 136);
          v57 = _mm_and_ps(
                  _mm_mul_ps((__m128)*(unsigned __int64 *)(v107 + 128), (__m128)*(unsigned __int64 *)&low.x),
                  (__m128)xmmword_3E5B40);
          v58 = _mm_and_ps(v56, (__m128)xmmword_3E5B40);
          _mm_storel_ps((double *)&low.x, v57);
          LODWORD(low.z) = v58.m128_i32[0];
          v26 = _mm_mul_ps(v57, *(__m128 *)&stru_3EB1B0.x);
          v58.m128_f32[0] = v58.m128_f32[0] * 0.5;
          v128 = v58;
        }
        else
        {
          LOBYTE(v23) = 1;
          b = v23;
          v26 = *(__m128 *)&stru_3E5440.x;
          v128 = (__m128)0x3F800000u;
        }
      }
      goto LABEL_41;
    }
    v29 = *(unsigned __int8 *)(v107 + 176);
    v24 = v132;
    z = v123;
    if ( (v29 & 1) != 0 )
      v30 = *(_QWORD *)(v107 + 184);
    else
      v30 = v29 >> 1;
    if ( v30 )
    {
      G3D::Color3::Color3((G3D::Color3 *)&specialScale, (const G3D::Vector3 *)(v107 + 140));
      v24 = (__m128)*(unsigned __int64 *)&specialScale.low.x;
      z = specialScale.low.z;
    }
    low = *(RBX::Vector3 *)(v107 + 128);
    v41 = v134[15];
    v42 = (__m128)*(unsigned __int64 *)(v41 + 360);
    v43 = (__m128)*(unsigned __int64 *)(v41 + 372);
    v44 = *(float *)(v41 + 368);
    v45 = (__m128)*(unsigned int *)(v41 + 380);
    v131 = _mm_mul_ps(_mm_mul_ps(_mm_add_ps(v42, v43), *(__m128 *)&stru_3EB1B0.x), (__m128)*(unsigned __int64 *)&low.x);
    v122 = (float)((float)(v44 + v45.m128_f32[0]) * 0.5) * low.z;
    v45.m128_f32[0] = (float)((float)(v45.m128_f32[0] - v44) * low.z) * 0.5;
    v26 = _mm_and_ps(
            _mm_mul_ps(_mm_mul_ps(_mm_sub_ps(v43, v42), (__m128)*(unsigned __int64 *)&low.x), *(__m128 *)&stru_3EB1B0.x),
            (__m128)xmmword_3E5B40);
    v128 = _mm_and_ps(v45, (__m128)xmmword_3E5B40);
    goto LABEL_37;
  }
LABEL_74:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2058940 | Name: _ZN3RBX8Graphics17InstancedBinding2D2Ev
void __fastcall RBX::Graphics::InstancedBinding2::~InstancedBinding2(RBX::Graphics::InstancedBinding2 *this)
{
  __int64 v2; // rax
  void *v3; // rdi
  volatile signed __int32 *v4; // r14

  *(_QWORD *)this = off_29A7640;
  *((_BYTE *)this + 73) |= 0x20u;
  if ( !*((_QWORD *)this + 12) )
    RBX::Graphics::SceneUpdater::notifyDestroyed(
      *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(*((_QWORD *)this + 6) + 16LL) + 1616LL),
      this);
  if ( byte_2AD4508 )
    FLog::FastLog(byte_2AD4508, "binding 0x%p (0x%p) dies", this, *((const void **)this + 1), 0);
  v2 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 6) + 16LL) + 1744LL);
  --*(_DWORD *)(v2 + 112);
  v3 = (void *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    *((_QWORD *)this + 16) = v3;
    operator delete(v3);
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 13);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::GfxBinding::~GfxBinding(this);
}


// Address: 0x2058c40 | Name: _ZN3RBX8Graphics8BufBlockD2Ev
void __fastcall RBX::Graphics::BufBlock::~BufBlock(RBX::Graphics::BufBlock *this)
{
  char *v1; // r15
  char *v3; // rbx
  volatile signed __int32 *v4; // r12
  char *v5; // rdi

  v1 = *(char **)this;
  if ( *(_QWORD *)this )
  {
    v3 = (char *)*((_QWORD *)this + 1);
    if ( v3 == v1 )
    {
      v5 = *(char **)this;
    }
    else
    {
      do
      {
        v4 = (volatile signed __int32 *)*((_QWORD *)v3 - 2);
        if ( v4 && !_InterlockedSub(v4 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
          if ( !_InterlockedSub(v4 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
        }
        v3 -= 24;
      }
      while ( v1 != v3 );
      v5 = *(char **)this;
    }
    *((_QWORD *)this + 1) = v1;
    operator delete(v5);
  }
}


// Address: 0x2058d10 | Name: _ZN3RBX8Graphics8BufBlock4markEj
void __fastcall RBX::Graphics::BufBlock::mark(RBX::Graphics::BufBlock *this, unsigned int index)
{
  unsigned __int64 v2; // r14
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  __int64 i; // r13
  volatile signed __int32 *v8; // r12
  boost::detail::sp_counted_base *pi; // rbx
  std::__vector_base<RBX::Graphics::BufBlock::Buf>::value_type v10; // [rsp+0h] [rbp-48h] BYREF

  v2 = index / (unsigned int)arg2;
  v3 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1);
  v5 = 0xAAAAAAAAAAAAAAABLL * ((v4 - *(_QWORD *)this) >> 3);
  if ( v5 <= v2 )
  {
    v10.buf = 0;
    *(_QWORD *)&v10.count = 0x200000000LL;
    v6 = (unsigned int)(v2 + 1);
    if ( v5 >= v6 )
    {
      if ( v5 > v6 )
      {
        for ( i = v3 + 24 * v6; v4 != i; v4 -= 24 )
        {
          v8 = *(volatile signed __int32 **)(v4 - 16);
          if ( v8 )
          {
            if ( !_InterlockedSub(v8 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
              if ( !_InterlockedSub(v8 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
            }
          }
        }
        *((_QWORD *)this + 1) = i;
      }
    }
    else
    {
      std::vector<RBX::Graphics::BufBlock::Buf>::__append(this, v6 - v5, &v10);
    }
    pi = v10.buf.pn.pi_;
    if ( v10.buf.pn.pi_ )
    {
      if ( !_InterlockedSub(&v10.buf.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v3 = *(_QWORD *)this;
  }
  *(_DWORD *)(v3 + 24 * v2 + 20) = 1;
}


// Address: 0x2058e80 | Name: _ZN3RBX8Graphics8BufBlock4syncEPNS0_10BufferPoolEPNS0_12InstanceDataEj
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::BufBlock::sync(
        RBX::Graphics::BufBlock *this,
        RBX::Graphics::BufferPool *bp_0,
        RBX::Graphics::BufBlock::Entry *entries,
        unsigned int num)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  unsigned int v7; // r15d
  unsigned int v8; // r14d
  __int64 v9; // rdx
  unsigned int v10; // r13d
  __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 i; // r12
  volatile signed __int32 *v14; // rbp
  bool v15; // cc
  RBX::Graphics::BufBlock *v16; // rbx
  unsigned __int64 v17; // r15
  __int64 v18; // r12
  char *v19; // r13
  __int64 v20; // rsi
  volatile signed __int32 *v21; // rbp
  int v22; // r14d
  unsigned __int64 v23; // rbp
  __int64 v24; // rax
  __int128 v25; // xmm0
  volatile signed __int32 *v26; // r15
  volatile signed __int32 *v27; // rbx
  void *v28; // rax
  boost::detail::sp_counted_base *pi; // rbx
  unsigned __int64 v31; // [rsp+8h] [rbp-80h]
  _DWORD n[5]; // [rsp+1Ch] [rbp-6Ch] BYREF
  RBX::Graphics::BufBlock::Entry *v34; // [rsp+30h] [rbp-58h]
  __int64 v35; // [rsp+38h] [rbp-50h]
  std::__vector_base<RBX::Graphics::BufBlock::Buf>::value_type __x; // [rsp+40h] [rbp-48h] BYREF

  v34 = entries;
  v4 = *(_QWORD *)this;
  v5 = *((_QWORD *)this + 1);
  v6 = 0xAAAAAAAAAAAAAAABLL * ((v5 - *(_QWORD *)this) >> 3);
  v7 = (unsigned int)arg2;
  v35 = *(_QWORD *)&num;
  v8 = num + (_DWORD)arg2 - 1;
  v9 = v8 % (unsigned int)arg2;
  v10 = v8 / (unsigned int)arg2;
  __x.buf = 0;
  *(_QWORD *)&__x.count = 0x100000000LL;
  if ( v8 / (unsigned int)arg2 < (unsigned int)v6 )
  {
    v9 = v8 % (unsigned int)arg2;
    v11 = v8 / (unsigned int)arg2;
    while ( 1 )
    {
      if ( *(_QWORD *)(v4 + 24 * v11) )
        RBX::Graphics::BufferPool::recycle(bp_0, (const RBX::Graphics::BufferPool::Bref *)(v4 + 24 * v11));
      if ( ++v11 >= (unsigned __int64)(unsigned int)v6 )
        break;
      v4 = *(_QWORD *)this;
    }
    v4 = *(_QWORD *)this;
    v5 = *((_QWORD *)this + 1);
    v6 = 0xAAAAAAAAAAAAAAABLL * ((v5 - *(_QWORD *)this) >> 3);
  }
  v12 = v10;
  v31 = v10;
  if ( v6 >= v10 )
  {
    if ( v6 > v10 )
    {
      for ( i = v4 + 24LL * v10; v5 != i; v5 -= 24 )
      {
        v14 = *(volatile signed __int32 **)(v5 - 16);
        if ( v14 )
        {
          if ( !_InterlockedSub(v14 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, __int64, __int64, __int64))(*(_QWORD *)v14 + 16LL))(
              v14,
              v4,
              v9,
              v12);
            if ( !_InterlockedSub(v14 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
          }
        }
      }
      *((_QWORD *)this + 1) = i;
    }
  }
  else
  {
    std::vector<RBX::Graphics::BufBlock::Buf>::__append(this, v10 - v6, &__x);
  }
  v15 = v7 <= v8;
  v16 = this;
  v17 = v10;
  if ( v15 )
  {
    v18 = 0;
    v19 = 0;
    do
    {
      v20 = *(_QWORD *)v16;
      if ( *(_DWORD *)(*(_QWORD *)v16 + v18 + 20) )
      {
        *(_DWORD *)(v20 + v18 + 20) = 0;
        if ( *(_QWORD *)(v20 + v18) )
        {
          RBX::Graphics::BufferPool::recycle(bp_0, (const RBX::Graphics::BufferPool::Bref *)(v18 + v20));
          v21 = *(volatile signed __int32 **)(*(_QWORD *)v16 + v18 + 8);
          *(_OWORD *)(*(_QWORD *)v16 + v18) = 0;
          if ( v21 )
          {
            if ( !_InterlockedSub(v21 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
              if ( !_InterlockedSub(v21 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
            }
          }
          v20 = *(_QWORD *)v16;
          *(_DWORD *)(*(_QWORD *)v16 + v18 + 16) = 0;
        }
        v22 = (_DWORD)arg2 * (_DWORD)v19;
        v23 = (unsigned int)(v35 - (_DWORD)arg2 * (_DWORD)v19);
        if ( (unsigned int)v23 >= (unsigned int)arg2 )
          v23 = (unsigned int)arg2;
        if ( (unsigned int)v23 >= 0x4A )
        {
          *(_DWORD *)(v20 + v18 + 16) = v23;
          RBX::Graphics::BufferPool::borrow((__int64)&n[1], (__m128i *)bp_0, 112 * v23);
          v24 = *(_QWORD *)v16;
          v25 = *(_OWORD *)&n[1];
          *(_OWORD *)&n[1] = 0;
          v26 = *(volatile signed __int32 **)(v24 + v18 + 8);
          *(_OWORD *)(v24 + v18) = v25;
          if ( v26 )
          {
            if ( !_InterlockedSub(v26 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
              if ( !_InterlockedSub(v26 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
            }
          }
          v27 = *(volatile signed __int32 **)&n[3];
          v17 = v31;
          if ( *(_QWORD *)&n[3] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&n[3] + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
              if ( !_InterlockedSub(v27 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
            }
          }
          v16 = this;
          v28 = (void *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)this + v18) + 40LL))(*(_QWORD *)(*(_QWORD *)this + v18));
          memcpy(v28, &v34[v22], (unsigned int)(112 * v23));
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v16 + v18) + 48LL))(*(_QWORD *)(*(_QWORD *)v16 + v18));
        }
        if ( byte_2AD4508 )
          FLog::FastLog(
            byte_2AD4508,
            "  ... buffer %u 0x%p re-uploaded %u instances",
            v19,
            *(const void **)(*(_QWORD *)v16 + v18),
            (const void *)v23);
      }
      ++v19;
      v18 += 24;
    }
    while ( (unsigned __int64)v19 < v17 );
  }
  pi = __x.buf.pn.pi_;
  if ( __x.buf.pn.pi_ && !_InterlockedSub(&__x.buf.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x2059260 | Name: _ZN3RBX8Graphics21InstancedBindingTrussD0Ev
void __fastcall RBX::Graphics::InstancedBindingTruss::~InstancedBindingTruss(
        RBX::Graphics::InstancedBindingTruss *this)
{
  RBX::Graphics::InstancedBinding2::~InstancedBinding2(this);
  operator delete(this);
}


// Address: 0x2059280 | Name: _ZN3RBX8Graphics21InstancedBindingTruss13onSizeChangedEv
void __fastcall RBX::Graphics::InstancedBindingTruss::onSizeChanged(RBX::Graphics::InstancedBindingTruss *this)
{
  __int64 v1; // rsi
  int v2; // eax

  RBX::Graphics::InstancedCluster2::queueInvalidatePart(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v1 = *((_QWORD *)this + 6);
  v2 = *(_DWORD *)(v1 + 216);
  if ( (v2 & 3) == 0 )
  {
    if ( *(int *)(v1 + 320) < 0 )
    {
      *(_DWORD *)(v1 + 216) = v2 | 2;
    }
    else
    {
      *(_DWORD *)(v1 + 216) = v2 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v1 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v1);
    }
  }
}


// Address: 0x20592d0 | Name: _ZN3RBX8Graphics27InstancedBindingSpecialMeshD0Ev
void __fastcall RBX::Graphics::InstancedBindingSpecialMesh::~InstancedBindingSpecialMesh(
        RBX::Graphics::InstancedBindingSpecialMesh *this)
{
  RBX::Graphics::InstancedBinding2::~InstancedBinding2(this);
  operator delete(this);
}


// Address: 0x20592f0 | Name: _ZN3RBX8Graphics27InstancedBindingSpecialMesh13onSizeChangedEv
void __fastcall RBX::Graphics::InstancedBindingSpecialMesh::onSizeChanged(
        RBX::Graphics::InstancedBindingSpecialMesh *this)
{
  __int64 v1; // rsi
  int v2; // eax

  RBX::Graphics::InstancedCluster2::queueInvalidatePart(*((RBX::Graphics::InstancedCluster2 **)this + 6), this);
  v1 = *((_QWORD *)this + 6);
  v2 = *(_DWORD *)(v1 + 216);
  if ( (v2 & 3) == 0 )
  {
    if ( *(int *)(v1 + 320) < 0 )
    {
      *(_DWORD *)(v1 + 216) = v2 | 2;
    }
    else
    {
      *(_DWORD *)(v1 + 216) = v2 | 1;
      RBX::Graphics::SceneUpdater::queueInstancedClusterUpdate2(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v1 + 16) + 1616LL),
        (RBX::Graphics::InstancedCluster2 *)v1);
    }
  }
}


// Address: 0x2059650 | Name: _ZN3RBX8Graphics17InstancedUpdater27updNullEPPNS0_17InstancedBinding2Ej
void __fastcall RBX::Graphics::InstancedUpdater2::updNull(
        RBX::Graphics::InstancedUpdater2 *this,
        RBX::Graphics::InstancedBinding2 **bb,
        unsigned int count)
{
  ;
}


// Address: 0x205a320 | Name: _GLOBAL__sub_I_InstancedCluster2.cpp
void __cdecl GLOBAL__sub_I_InstancedCluster2_cpp()
{
  qword_2AD44C0 = (__int64)boost::system::generic_category();
  qword_2AD44C8 = (__int64)boost::system::generic_category();
  qword_2AD44D0 = (__int64)boost::system::system_category();
  qword_2AD44D8 = 0x1000000020LL;
  dword_2AD44E0 = 32;
  xmmword_2AD44F0 = 0;
  qword_2AD4500 = 0;
  qword_2AD4500 = (__int64)operator new(0x30u);
  xmmword_2AD44F0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AD4500, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AD44F0, &dso_handle);
  dword_2AD450C = FLog::RegisterLogGroup("RenderInstancedCluster2", &byte_2AD4508, FastVarType::FASTVARTYPE_STATIC);
  stru_2AD4510.value = 0;
  stru_2AD4510.name = "DoNotRenderMeshLODByDefault";
  dword_2AD4520 = FLog::RegisterFlag("DoNotRenderMeshLODByDefault", &stru_2AD4510, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AD4528.value = 0;
  stru_2AD4528.name = "MeshLODZoom";
  dword_2AD4538 = FLog::RegisterFlag("MeshLODZoom", &stru_2AD4528, FastVarType::FASTVARTYPE_DYNAMIC);
  qword_2AD4568 = 0x3F1A9A9B3F800000LL;
  dword_2AD4570 = 1059168674;
  qword_2AD4574 = 0x3F8000003F800000LL;
  dword_2AD457C = 1065353216;
  G3D::Matrix3::fromEulerAnglesYZX(&stru_2AD46F0, -1.5707964, 1.5707964, 0.0);
  G3D::Matrix3::fromEulerAnglesXYZ(&stru_2AD4714, 0.0, -1.5707964, 0.0);
}


