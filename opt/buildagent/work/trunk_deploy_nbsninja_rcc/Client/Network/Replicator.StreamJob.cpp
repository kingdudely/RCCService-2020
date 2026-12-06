// Address: 0xfb8090 | Name: _ZN3RBX7Network26DeserializedStreamDataItemC2Ev
void __fastcall RBX::Network::DeserializedStreamDataItem::DeserializedStreamDataItem(
        RBX::Network::DeserializedStreamDataItem *this)
{
  this->_vptr$DeserializedItem = (int (**)(void))off_2888500;
  this->deserializedJoinDataItem = 0;
  *(_OWORD *)&this->id.internalValue.x = 0;
  this->type = RBX::Network::Item::ItemType::ItemTypeStreamData;
}


// Address: 0xfb80b0 | Name: _ZN3RBX7Network26DeserializedStreamDataItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedStreamDataItem::process(
        RBX::Network::DeserializedStreamDataItem *this,
        RBX::Network::Replicator *replicator)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    RBX::Network::ClientReplicator::readStreamDataItem(replicator, this);
  return 1;
}


// Address: 0xfb8100 | Name: _ZN3RBX7Network30DeserializedStreamDataInfoItemC2Ev
void __fastcall RBX::Network::DeserializedStreamDataInfoItem::DeserializedStreamDataInfoItem(
        RBX::Network::DeserializedStreamDataInfoItem *this)
{
  this->_vptr$DeserializedItem = (int (**)(void))&off_2888528;
  *(_OWORD *)&this->serverCenterId.internalValue.x = 0;
  this->type = RBX::Network::Item::ItemType::ItemTypeStreamDataInfo;
}


// Address: 0xfb8120 | Name: _ZN3RBX7Network30DeserializedStreamDataInfoItem7processERNS0_10ReplicatorE
bool __fastcall RBX::Network::DeserializedStreamDataInfoItem::process(
        RBX::Network::DeserializedStreamDataInfoItem *this,
        RBX::Network::Replicator *replicator)
{
  __int64 v2; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax

  v2 = *((_QWORD *)replicator + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( *(unsigned __int16 *)(v2 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    RBX::Network::ClientReplicator::readStreamDataInfoItem(replicator, this);
  return 1;
}


// Address: 0xfb8170 | Name: _ZN3RBX7Network10Replicator9StreamJob18StreamDataInfoItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::StreamJob::StreamDataInfoItem::write(
        RBX::Network::Replicator::StreamJob::StreamDataInfoItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  __int64 v2; // rax
  _QWORD v4[3]; // [rsp+0h] [rbp-18h] BYREF

  v4[0] = v2;
  RBX::Network::Item::writeItemType(this, bitStream, RBX::Network::Item::ItemType::ItemTypeStreamDataInfo);
  RBX::Network::NetworkStream::writeStreamRegionId(bitStream, &this->serverCenterRegion);
  LODWORD(v4[0]) = this->serverCompletedRadius;
  RBX::Network::NetworkStream::ReverseBytes((const unsigned __int8 *)v4, (unsigned __int8 *)v4 + 4, 4u);
  RBX::Network::NetworkStream::writeBytes(bitStream, (char *)v4 + 4, 4u);
  return 1;
}


// Address: 0xfb81d0 | Name: _ZN3RBX7Network10Replicator9StreamJob18StreamDataInfoItem4readERS1_RNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedStreamDataInfoItem> *__fastcall RBX::Network::Replicator::StreamJob::StreamDataInfoItem::read(
        boost::shared_ptr<RBX::Network::DeserializedStreamDataInfoItem> *a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  char *v4; // rax

  v4 = (char *)operator new(0x20u);
  *(_QWORD *)v4 = &off_2888528;
  *(_OWORD *)(v4 + 12) = 0;
  *((_DWORD *)v4 + 2) = 20;
  a1->px = (boost::shared_ptr<RBX::Network::DeserializedStreamDataInfoItem>::element_type *)v4;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedStreamDataInfoItem,RBX::Network::DeserializedStreamDataInfoItem>(
    a1,
    (RBX::Network::DeserializedStreamDataInfoItem *)v4,
    &a1->pn);
  RBX::operator>>(inBitstream, &a1->px->serverCenterId);
  RBX::operator>>(inBitstream, &a1->px->radiusCompleted);
  return a1;
}


// Address: 0xfb82c0 | Name: _ZN3RBX7Network10Replicator9StreamJob20StreamRegionIteratorC2ERS1_
void __fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::StreamRegionIterator(
        RBX::Network::Replicator::StreamJob::StreamRegionIterator *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::Replicator *v2; // rbx
  RBX::Network::Replicator *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  int v7; // edx
  int v8; // ecx
  int v9; // esi
  int v10; // edx

  v2 = replicator;
  *(_OWORD *)&this->worldMaxRegion_deprecated.internalValue.y = 0;
  *(_OWORD *)&this->worldMinRegion_deprecated.internalValue.x = 0;
  *(_QWORD *)&this->currentRegion.internalValue.z = 0;
  *(_QWORD *)&this->centerPosition.y = 3323740160LL;
  if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
  {
    *(_QWORD *)byte_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
    *(_DWORD *)&byte_29FEDD8[8] = 0x7FFFFFFF;
    __cxa_guard_release(&byte_29FEDE8);
  }
  this->centerRegion = *(RBX::StreamRegion::Id *)byte_29FEDD8;
  *(_QWORD *)&this->regionRadius = 0x7FFF00000000LL;
  this->serverTargetRegionRadius = dword_284BAF0;
  this->serverMinRegionRadius = 1;
  this->playerPresent = 0;
  this->useSharedObserver = *((_BYTE *)replicator + 29474) & 1;
  this->replicator = replicator;
  for ( i = (RBX::Network::Replicator *)*((_QWORD *)replicator + 11); i; i = (RBX::Network::Replicator *)*((_QWORD *)i + 11) )
    v2 = i;
  v4 = *((_QWORD *)v2 + 3);
  DescriptorPtr = Class_getDescriptorPtr(0);
  if ( v2
    && *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
  {
    px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v2)->px;
    this->workspace = (RBX::Workspace *)px;
    if ( px )
    {
      v7 = (signed int)px[8].guid.scope.peerId.peerId / 64;
      v8 = 0x7FFF;
      if ( v7 >= 0x8000 )
        v7 = 0x7FFF;
      v9 = 1;
      if ( v7 > 0 )
        v9 = v7;
      this->serverMinRegionRadius = v9;
      v10 = SHIDWORD(px[8].registry.px) / 64;
      if ( v10 < 0x8000 )
        v8 = SHIDWORD(px[8].registry.px) / 64;
      if ( v10 <= v9 )
        v8 = v9;
      this->serverTargetRegionRadius = v8;
    }
  }
  else
  {
    this->workspace = 0;
  }
}


// Address: 0xfb8450 | Name: _ZNK3RBX7Network10Replicator9StreamJob20StreamRegionIterator23possibleExtentsStreamedEv
RBX::Extents *__fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::possibleExtentsStreamed(
        RBX::Extents *__return_ptr retstr,
        const RBX::Network::Replicator::StreamJob::StreamRegionIterator *this)
{
  int regionRadius; // eax
  int x; // r10d
  int y; // edx
  int z; // esi

  regionRadius = this->regionRadius;
  x = this->centerRegion.internalValue.x;
  y = this->centerRegion.internalValue.y;
  z = this->centerRegion.internalValue.z;
  retstr->low.x = (float)(x - regionRadius);
  retstr->low.y = (float)(y - regionRadius);
  retstr->low.z = (float)(z - regionRadius);
  retstr->high.x = (float)(regionRadius + x);
  retstr->high.y = (float)(regionRadius + y);
  retstr->high.z = (float)(regionRadius + z);
  return retstr;
}


// Address: 0xfb84b0 | Name: _ZN3RBX7Network10Replicator9StreamJob20StreamRegionIterator11resetCenterERKN3G3D7Vector3Eb
bool __fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::resetCenter(
        RBX::Network::Replicator::StreamJob::StreamRegionIterator *this,
        const RBX::Vector3 *worldPos,
        bool force)
{
  __m128 v5; // xmm0
  __m128 v6; // xmm1
  int v7; // r15d
  __m128 v8; // xmm1
  int v9; // r12d
  float v10; // xmm4_4
  __m128 v11; // xmm1
  unsigned int v12; // r15d
  __int64 v13; // r12
  int v14; // edi
  bool result; // al
  __int64 v16; // r8
  int v17; // r14d
  int v18; // r13d
  int v19; // ebp
  float v20; // xmm0_4
  int v21; // edx
  int y; // ecx
  int z; // eax
  unsigned __int64 v24; // r8
  int regionRadius; // edx
  bool v26; // r15
  int *p_regionRadius; // r14
  int v28; // eax
  int v29; // esi
  int v30; // ecx
  __int64 v31; // rbp
  __int64 v32; // rdx
  __int64 v33; // rsi
  unsigned __int64 v34; // rbp
  float v35; // xmm0_4
  unsigned __int64 v36; // rbp
  int v37; // eax
  float xa; // [rsp+8h] [rbp-40h]
  bool x; // [rsp+8h] [rbp-40h]

  xa = worldPos->y;
  v5.m128_f32[0] = floorf(worldPos->x);
  v6 = _mm_cmple_ss((__m128)0LL, v5);
  v7 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v6, (__m128)0xBF000000).m128_u32[0] | v6.m128_i32[0] & 0x3F000000)
                  + v5.m128_f32[0]);
  v5.m128_f32[0] = floorf(xa);
  v8 = _mm_cmple_ss((__m128)0LL, v5);
  v9 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v8, (__m128)0xBF000000).m128_u32[0] | v8.m128_i32[0] & 0x3F000000)
                  + v5.m128_f32[0]);
  v5.m128_f32[0] = floorf(worldPos->z);
  v11 = _mm_cmple_ss((__m128)0LL, v5);
  v12 = v7 >> qword_29FF6B4;
  v13 = (unsigned int)(v9 >> SBYTE4(qword_29FF6B4));
  v14 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v11, (__m128)0xBF000000).m128_u32[0] | v11.m128_i32[0] & 0x3F000000)
                   + v5.m128_f32[0]) >> dword_29FF6BC;
  if ( *(_QWORD *)&this->centerRegion.internalValue.x == __PAIR64__(v13, v12)
    && this->centerRegion.internalValue.z == v14
    && !force )
  {
    return 0;
  }
  x = force;
  if ( !(_BYTE)byte_29FF8A0 && __cxa_guard_acquire(&byte_29FF8A0) )
  {
    qword_29FF890 = 0x4000000040LL;
    dword_29FF898 = 64;
    __cxa_guard_release(&byte_29FF8A0);
  }
  v16 = v13 << 32;
  v17 = v12 * qword_29FF890;
  v18 = v13 * HIDWORD(qword_29FF890);
  v19 = v14 * dword_29FF898;
  if ( !(_BYTE)byte_29FF8B8 )
  {
    v37 = __cxa_guard_acquire(&byte_29FF8B8);
    v16 = v13 << 32;
    if ( v37 )
    {
      qword_29FF8A8 = 0x2000000020LL;
      dword_29FF8B0 = 32;
      __cxa_guard_release(&byte_29FF8B8);
      v16 = v13 << 32;
    }
  }
  v20 = (float)(dword_29FF8B0 + v19);
  v21 = this->centerRegion.internalValue.x;
  y = this->centerRegion.internalValue.y;
  z = this->centerRegion.internalValue.z;
  _mm_storel_ps(
    (double *)&this->centerPosition.x,
    _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128((int)qword_29FF8A8 + v17), _mm_cvtsi32_si128(HIDWORD(qword_29FF8A8) + v18))));
  this->centerPosition.z = v20;
  v24 = v12 | (unsigned __int64)v16;
  *(_QWORD *)&this->centerRegion.internalValue.x = v24;
  this->centerRegion.internalValue.z = v14;
  if ( x )
  {
    this->regionRadius = 0;
    regionRadius = 0;
    v26 = 0;
    if ( this->useSharedObserver )
      goto LABEL_9;
LABEL_22:
    v36 = v24;
    RBX::Network::Replicator::StreamJob::StreamRegionIterator::updateWorldExtents_deprecated(this);
    v24 = v36;
    p_regionRadius = &this->regionRadius;
    regionRadius = this->regionRadius;
    if ( regionRadius )
      goto LABEL_10;
LABEL_23:
    *(_QWORD *)&this->currentRegion.internalValue.x = v24;
    goto LABEL_27;
  }
  v34 = v24;
  v35 = ceilf(fsqrt((float)(int)((v12 - v21) * (v12 - v21) + (v13 - y) * (v13 - y) + (v14 - z) * (v14 - z))));
  v24 = v34;
  regionRadius = this->regionRadius - (int)v35;
  if ( regionRadius < 0 )
    regionRadius = 0;
  this->regionRadius = regionRadius;
  v26 = regionRadius <= this->serverMinRegionRadius;
  if ( !this->useSharedObserver )
    goto LABEL_22;
LABEL_9:
  p_regionRadius = &this->regionRadius;
  if ( !regionRadius )
    goto LABEL_23;
LABEL_10:
  v28 = this->centerRegion.internalValue.x - regionRadius;
  v29 = this->centerRegion.internalValue.y - regionRadius;
  v30 = this->centerRegion.internalValue.z - regionRadius;
  if ( !this->useSharedObserver )
  {
    if ( this->worldMinRegion_deprecated.internalValue.x >= v28 )
      v28 = this->worldMinRegion_deprecated.internalValue.x;
    if ( this->worldMinRegion_deprecated.internalValue.y >= v29 )
      v29 = this->worldMinRegion_deprecated.internalValue.y;
    if ( this->worldMinRegion_deprecated.internalValue.z >= v30 )
      v30 = this->worldMinRegion_deprecated.internalValue.z;
  }
  v31 = (unsigned int)v29;
  v32 = *(_QWORD *)&this->currentRegion.internalValue.x;
  if ( v28 > (int)v32
    || (v14 = this->currentRegion.internalValue.z, v14 < v30)
    || (v33 = HIDWORD(v32), (int)v31 > SHIDWORD(v32)) )
  {
    LODWORD(v32) = v28;
    v33 = v31;
    v14 = v30;
  }
  *(_QWORD *)&this->currentRegion.internalValue.x = (v33 << 32) | (unsigned int)v32;
LABEL_27:
  this->currentRegion.internalValue.z = v14;
  if ( byte_29FB450 )
    FLog::FastLogF(byte_29FB450, "centerPosition: (%f,%f,%f)", this->centerPosition.y, this->centerPosition.z, 0.0, v10);
  if ( this->useSharedObserver )
    goto LABEL_30;
  if ( byte_29FB450 )
  {
    FLog::FastLog(
      byte_29FB450,
      "worldMinRegion: (%d,%d,%d)",
      (const void *)this->worldMinRegion_deprecated.internalValue.x,
      (const void *)this->worldMinRegion_deprecated.internalValue.y,
      (const void *)this->worldMinRegion_deprecated.internalValue.z);
    if ( byte_29FB450 )
    {
      FLog::FastLog(
        byte_29FB450,
        "worldMaxRegion: (%d,%d,%d)",
        (const void *)this->worldMaxRegion_deprecated.internalValue.x,
        (const void *)this->worldMaxRegion_deprecated.internalValue.y,
        (const void *)this->worldMaxRegion_deprecated.internalValue.z);
LABEL_30:
      if ( byte_29FB450 )
        FLog::FastLog(
          byte_29FB450,
          "centerRegion: (%d,%d,%d)",
          (const void *)this->centerRegion.internalValue.x,
          (const void *)this->centerRegion.internalValue.y,
          (const void *)this->centerRegion.internalValue.z);
    }
  }
  result = 1;
  if ( !v26 )
    return *p_regionRadius == 0;
  return result;
}


// Address: 0xfb88c0 | Name: _ZN3RBX7Network10Replicator9StreamJob20StreamRegionIterator29updateWorldExtents_deprecatedEv
void __fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::updateWorldExtents_deprecated(
        RBX::Network::Replicator::StreamJob::StreamRegionIterator *this)
{
  RBX::Profiler::Token v1; // rbx
  uint64_t v2; // rbp
  int v3; // eax
  int y; // ecx
  int z; // edx
  bool v6; // cl
  const RBX::Network::Replicator *replicator; // rax
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  int v10; // r15d
  __m128 v11; // xmm1
  int v12; // ebp
  __m128 v13; // xmm1
  char v14; // r12
  char v15; // r13
  __m128 v16; // xmm1
  int v17; // ebp
  __m128 v18; // xmm1
  int v19; // ebx
  __m128 v20; // xmm1
  float x; // [rsp+8h] [rbp-A0h]
  float xa; // [rsp+8h] [rbp-A0h]
  float v23; // [rsp+Ch] [rbp-9Ch]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-98h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-90h]
  RBX::StreamRegion::Id worldMaxRegionId; // [rsp+20h] [rbp-88h] BYREF
  RBX::StreamRegion::Id worldMinRegionId; // [rsp+30h] [rbp-78h] BYREF
  float v28; // [rsp+3Ch] [rbp-6Ch]
  RBX::Extents v29; // [rsp+40h] [rbp-68h] BYREF
  RBX::Extents v30; // [rsp+60h] [rbp-48h] BYREF

  if ( this->workspace )
  {
    if ( !(_BYTE)byte_29FF7F8 && __cxa_guard_acquire(&byte_29FF7F8) )
    {
      qword_29FF7F0 = RBX::Profiler::getToken("Network", "updateWorldExtents", -1);
      __cxa_guard_release(&byte_29FF7F8);
    }
    v1 = qword_29FF7F0;
    v2 = RBX::Profiler::enterRegion(qword_29FF7F0);
    v6 = 0;
    if ( this->playerPresent )
    {
      v3 = this->centerRegion.internalValue.x;
      if ( v3 > this->worldMaxRegion_deprecated.internalValue.x
        || (y = this->centerRegion.internalValue.y, y > this->worldMaxRegion_deprecated.internalValue.y)
        || (z = this->centerRegion.internalValue.z, z > this->worldMaxRegion_deprecated.internalValue.z)
        || v3 < this->worldMinRegion_deprecated.internalValue.x
        || y < this->worldMinRegion_deprecated.internalValue.y
        || z < this->worldMinRegion_deprecated.internalValue.z )
      {
        v6 = 1;
      }
    }
    *(_QWORD *)&worldMinRegionId.internalValue.x = 0;
    worldMinRegionId.internalValue.z = 0;
    *(_QWORD *)&worldMaxRegionId.internalValue.x = 0;
    worldMaxRegionId.internalValue.z = 0;
    replicator = this->replicator;
    if ( *((_BYTE *)replicator + 29480) )
    {
      RBX::Network::MegaReplicator::requestWorldExtentsUpdateAndRecomputeIfNeeded(
        *((RBX::Network::MegaReplicator **)replicator + 980),
        v6,
        this->workspace,
        &worldMinRegionId,
        &worldMaxRegionId);
    }
    else
    {
      token = v1;
      enterTimestamp = v2;
      RBX::Workspace::computeExtentsWorldCached(&v29, this->workspace, v6);
      RBX::Extents::clampInsideOf(&v30, &v29, &stru_284BBA8);
      v29 = v30;
      x = v30.low.y + -64.0;
      v23 = v30.low.z + -64.0;
      v8.m128_f32[0] = floorf(v30.low.x + -64.0);
      v9 = _mm_cmple_ss((__m128)0LL, v8);
      v10 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v9, (__m128)0xBF000000).m128_u32[0] | v9.m128_i32[0] & 0x3F000000)
                       + v8.m128_f32[0]);
      v8.m128_f32[0] = floorf(x);
      v11 = _mm_cmple_ss((__m128)0LL, v8);
      v12 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v11, (__m128)0xBF000000).m128_u32[0] | v11.m128_i32[0] & 0x3F000000)
                       + v8.m128_f32[0]);
      v8.m128_f32[0] = floorf(v23);
      v13 = _mm_cmple_ss((__m128)0LL, v8);
      LOBYTE(v23) = qword_29FF6B4;
      v14 = BYTE4(qword_29FF6B4);
      v15 = dword_29FF6BC;
      worldMinRegionId.internalValue.y = v12 >> SBYTE4(qword_29FF6B4);
      worldMinRegionId.internalValue.x = v10 >> qword_29FF6B4;
      worldMinRegionId.internalValue.z = (int)(float)(COERCE_FLOAT(
                                                        _mm_andnot_ps(v13, (__m128)0xBF000000).m128_u32[0]
                                                      | v13.m128_i32[0] & 0x3F000000)
                                                    + v8.m128_f32[0]) >> dword_29FF6BC;
      v28 = v29.high.y + 64.0;
      xa = v29.high.z + 64.0;
      v8.m128_f32[0] = floorf(v29.high.x + 64.0);
      v16 = _mm_cmple_ss((__m128)0LL, v8);
      v17 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v16, (__m128)0xBF000000).m128_u32[0] | v16.m128_i32[0] & 0x3F000000)
                       + v8.m128_f32[0]);
      v8.m128_f32[0] = floorf(v28);
      v18 = _mm_cmple_ss((__m128)0LL, v8);
      v19 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v18, (__m128)0xBF000000).m128_u32[0] | v18.m128_i32[0] & 0x3F000000)
                       + v8.m128_f32[0]);
      v8.m128_f32[0] = floorf(xa);
      v20 = _mm_cmple_ss((__m128)0LL, v8);
      worldMaxRegionId.internalValue.y = v19 >> v14;
      worldMaxRegionId.internalValue.x = v17 >> SLOBYTE(v23);
      worldMaxRegionId.internalValue.z = (int)(float)(COERCE_FLOAT(
                                                        _mm_andnot_ps(v20, (__m128)0xBF000000).m128_u32[0]
                                                      | v20.m128_i32[0] & 0x3F000000)
                                                    + v8.m128_f32[0]) >> v15;
      v1 = token;
      v2 = enterTimestamp;
    }
    RBX::Network::Replicator::StreamJob::StreamRegionIterator::adjustForNewWorldExtents_deprecated(
      this,
      &worldMinRegionId,
      &worldMaxRegionId);
    RBX::Profiler::leaveRegion(v1, v2);
  }
}


// Address: 0xfb8c90 | Name: _ZN3RBX7Network10Replicator9StreamJob20StreamRegionIterator35adjustForNewWorldExtents_deprecatedERKNS_12StreamRegion2IdES7_
void __fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::adjustForNewWorldExtents_deprecated(
        RBX::Network::Replicator::StreamJob::StreamRegionIterator *this,
        const RBX::StreamRegion::Id *newWorldMinRegion,
        const RBX::StreamRegion::Id *newWorldMaxRegion)
{
  int x; // r8d
  int v4; // ebp
  int v5; // eax
  int v6; // ecx
  bool v7; // r14
  bool v8; // cc
  int v9; // eax
  int y; // ebx
  int z; // r9d
  int v12; // r9d
  int v13; // r12d
  int v14; // r12d
  int v15; // r10d
  int v16; // ebp
  int v17; // r13d
  int v18; // r13d
  int v19; // eax
  int v20; // ebp
  int regionRadius; // ebx
  bool v22; // r15
  bool v23; // r14
  bool v24; // r10
  bool v25; // bl
  __int64 v26; // rcx
  __int64 v27; // r9
  bool v28; // [rsp+1h] [rbp-5Bh]
  bool v29; // [rsp+2h] [rbp-5Ah]
  bool v30; // [rsp+3h] [rbp-59h]
  int v31; // [rsp+4h] [rbp-58h]
  int v32; // [rsp+8h] [rbp-54h]
  int v33; // [rsp+Ch] [rbp-50h]
  int v34; // [rsp+20h] [rbp-3Ch]
  int v35; // [rsp+24h] [rbp-38h]

  x = this->worldMinRegion_deprecated.internalValue.x;
  v4 = newWorldMinRegion->internalValue.x;
  if ( this->worldMinRegion_deprecated.internalValue.x != newWorldMinRegion->internalValue.x
    || this->worldMinRegion_deprecated.internalValue.y != newWorldMinRegion->internalValue.y
    || this->worldMinRegion_deprecated.internalValue.z != newWorldMinRegion->internalValue.z
    || this->worldMaxRegion_deprecated.internalValue.x != newWorldMaxRegion->internalValue.x
    || this->worldMaxRegion_deprecated.internalValue.y != newWorldMaxRegion->internalValue.y
    || this->worldMaxRegion_deprecated.internalValue.z != newWorldMaxRegion->internalValue.z )
  {
    v5 = this->worldMaxRegion_deprecated.internalValue.x;
    v6 = this->centerRegion.internalValue.x;
    v7 = 1;
    v8 = v5 < v6;
    v9 = v5 - v6;
    if ( !v8 )
    {
      y = this->centerRegion.internalValue.y;
      if ( y <= this->worldMaxRegion_deprecated.internalValue.y && v6 >= x )
      {
        z = this->centerRegion.internalValue.z;
        if ( z <= this->worldMaxRegion_deprecated.internalValue.z
          && y >= this->worldMinRegion_deprecated.internalValue.y )
        {
          v7 = z < this->worldMinRegion_deprecated.internalValue.z;
        }
      }
    }
    if ( newWorldMaxRegion->internalValue.x < v6 )
      goto LABEL_19;
    v12 = this->centerRegion.internalValue.y;
    v13 = newWorldMaxRegion->internalValue.y;
    v8 = v13 < v12;
    v14 = v13 - v12;
    if ( v8
      || (v15 = v6 - v4, v6 < v4)
      || (v16 = this->centerRegion.internalValue.z,
          v17 = newWorldMaxRegion->internalValue.z,
          v8 = v17 < v16,
          v18 = v17 - v16,
          v8)
      || v12 < newWorldMinRegion->internalValue.y
      || (v35 = v16 - newWorldMinRegion->internalValue.z, v16 < newWorldMinRegion->internalValue.z || v7) )
    {
LABEL_19:
      this->regionRadius = 0;
      *(_QWORD *)&this->currentRegion.internalValue.x = *(_QWORD *)&this->centerRegion.internalValue.x;
      v19 = this->centerRegion.internalValue.z;
    }
    else
    {
      v32 = this->centerRegion.internalValue.z;
      v20 = v6 - x;
      v31 = this->worldMinRegion_deprecated.internalValue.z;
      v33 = this->worldMinRegion_deprecated.internalValue.y;
      regionRadius = this->regionRadius;
      v30 = v6 - x < regionRadius;
      v29 = v6 - x < v15;
      v34 = regionRadius;
      if ( v20 >= v15 || v20 >= regionRadius )
        v20 = this->regionRadius;
      v28 = v9 < v20 && v9 < newWorldMaxRegion->internalValue.x - v6;
      if ( v28 )
        v20 = v9;
      v22 = v12 - v33 < v20 && v12 - v33 < v12 - newWorldMinRegion->internalValue.y;
      if ( v22 )
        v20 = v12 - v33;
      v23 = this->worldMaxRegion_deprecated.internalValue.y - v12 < v20
         && this->worldMaxRegion_deprecated.internalValue.y - v12 < v14;
      if ( v23 )
        v20 = this->worldMaxRegion_deprecated.internalValue.y - v12;
      v24 = v32 - v31 < v20 && v32 - v31 < v35;
      if ( v24 )
        v20 = v32 - v31;
      v25 = this->worldMaxRegion_deprecated.internalValue.z - v32 < v20
         && this->worldMaxRegion_deprecated.internalValue.z - v32 < v18;
      if ( v25 )
        v20 = this->worldMaxRegion_deprecated.internalValue.z - v32;
      if ( v29 && v30 || v28 || v22 || v23 || v24 || v25 )
        this->regionRadius = v20;
      if ( v34 == v20 )
        goto LABEL_21;
      v26 = (unsigned int)(v6 - v20);
      v27 = (unsigned int)(v12 - v20);
      v19 = v32 - v20;
      if ( x >= (int)v26 )
        v26 = (unsigned int)x;
      if ( v33 >= (int)v27 )
        v27 = (unsigned int)v33;
      if ( v31 >= v19 )
        v19 = v31;
      *(_QWORD *)&this->currentRegion.internalValue.x = (v27 << 32) | v26;
    }
    this->currentRegion.internalValue.z = v19;
LABEL_21:
    this->worldMinRegion_deprecated = *newWorldMinRegion;
    this->worldMaxRegion_deprecated = *newWorldMaxRegion;
  }
}


// Address: 0xfb8ed0 | Name: _ZNK3RBX7Network10Replicator9StreamJob20StreamRegionIterator32isCenterRegionOutside_deprecatedERKNS_12StreamRegion2IdES7_
bool __fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::isCenterRegionOutside_deprecated(
        const RBX::Network::Replicator::StreamJob::StreamRegionIterator *this,
        const RBX::StreamRegion::Id *minRegion,
        const RBX::StreamRegion::Id *maxRegion)
{
  int x; // ecx
  bool result; // al
  int y; // r8d
  int z; // edi

  x = this->centerRegion.internalValue.x;
  result = 1;
  if ( x <= maxRegion->internalValue.x )
  {
    y = this->centerRegion.internalValue.y;
    if ( y <= maxRegion->internalValue.y )
    {
      z = this->centerRegion.internalValue.z;
      if ( z <= maxRegion->internalValue.z && x >= minRegion->internalValue.x && y >= minRegion->internalValue.y )
        return z < minRegion->internalValue.z;
    }
  }
  return result;
}


// Address: 0xfb8fb0 | Name: _ZNK3RBX7Network10Replicator9StreamJob20StreamRegionIterator18getMinRegionRadiusEv
int __fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::getMinRegionRadius(
        const RBX::Network::Replicator::StreamJob::StreamRegionIterator *this)
{
  return this->serverMinRegionRadius;
}


// Address: 0xfb8fc0 | Name: _ZN3RBX7Network10Replicator9StreamJob20StreamRegionIterator13getNextRegionERNS_12StreamRegion2IdE
bool __fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::getNextRegion(
        RBX::Network::Replicator::StreamJob::StreamRegionIterator *this,
        RBX::StreamRegion::Id *regionId)
{
  unsigned __int64 v2; // r11
  int z; // r9d
  unsigned __int64 v4; // rcx
  int regionRadius; // eax
  int clientMaxRegionRadius; // r10d
  int v7; // r15d
  char v8; // r8
  int v9; // r13d
  int v10; // r12d
  int v11; // edx
  int v12; // r14d
  int v13; // ebx
  int v14; // esi
  int v15; // esi
  int v16; // esi
  int v17; // ebp
  int v18; // ebp
  int v19; // ebp
  int x; // eax
  int y; // ecx
  int v22; // edx
  bool useSharedObserver; // [rsp+1h] [rbp-4Dh]
  unsigned int v25; // [rsp+6h] [rbp-48h]
  int v26; // [rsp+Ah] [rbp-44h]
  int v27; // [rsp+Eh] [rbp-40h]
  int v28; // [rsp+12h] [rbp-3Ch]

  v2 = *(_QWORD *)&this->currentRegion.internalValue.x;
  z = this->currentRegion.internalValue.z;
  useSharedObserver = this->useSharedObserver;
  if ( !useSharedObserver )
  {
    x = this->centerRegion.internalValue.x;
    if ( x > this->worldMaxRegion_deprecated.internalValue.x )
      return 0;
    y = this->centerRegion.internalValue.y;
    if ( y > this->worldMaxRegion_deprecated.internalValue.y )
      return 0;
    v22 = this->centerRegion.internalValue.z;
    if ( v22 > this->worldMaxRegion_deprecated.internalValue.z
      || x < this->worldMinRegion_deprecated.internalValue.x
      || y < this->worldMinRegion_deprecated.internalValue.y
      || v22 < this->worldMinRegion_deprecated.internalValue.z )
    {
      return 0;
    }
  }
  v4 = HIDWORD(v2);
  regionRadius = this->regionRadius;
  clientMaxRegionRadius = this->clientMaxRegionRadius;
  if ( this->serverTargetRegionRadius <= clientMaxRegionRadius )
    clientMaxRegionRadius = this->serverTargetRegionRadius;
  if ( clientMaxRegionRadius < this->serverMinRegionRadius )
    clientMaxRegionRadius = this->serverMinRegionRadius;
  if ( regionRadius > clientMaxRegionRadius )
  {
LABEL_53:
    *(_QWORD *)&this->currentRegion.internalValue.x = (v4 << 32) | (unsigned int)v2;
    this->currentRegion.internalValue.z = z;
    return 0;
  }
  v7 = 0;
  v8 = 1;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v25 = 0;
  v26 = 0;
  v14 = 0;
  v27 = 0;
  v28 = 0;
  while ( 1 )
  {
    if ( (v8 & 1) == 0 )
      goto LABEL_11;
    v9 = this->centerRegion.internalValue.x - regionRadius;
    v7 = this->centerRegion.internalValue.y - regionRadius;
    v10 = this->centerRegion.internalValue.z - regionRadius;
    v12 = regionRadius + this->centerRegion.internalValue.x;
    v11 = regionRadius + this->centerRegion.internalValue.y;
    v13 = regionRadius + this->centerRegion.internalValue.z;
    if ( !useSharedObserver )
      break;
    v28 = regionRadius + this->centerRegion.internalValue.z;
    v27 = regionRadius + this->centerRegion.internalValue.x;
    v14 = regionRadius + this->centerRegion.internalValue.y;
    v26 = this->centerRegion.internalValue.z - regionRadius;
    v25 = this->centerRegion.internalValue.y - regionRadius;
LABEL_11:
    if ( (int)v4 <= v14 )
      goto LABEL_12;
LABEL_39:
    if ( z >= v28 )
    {
      if ( (int)v2 >= v27 )
      {
        ++regionRadius;
        LODWORD(v2) = this->centerRegion.internalValue.x - regionRadius;
        v4 = (unsigned int)(this->centerRegion.internalValue.y - regionRadius);
        z = this->centerRegion.internalValue.z - regionRadius;
        this->regionRadius = regionRadius;
        v8 = 1;
        if ( useSharedObserver )
        {
LABEL_20:
          if ( regionRadius > clientMaxRegionRadius )
            goto LABEL_53;
        }
        else
        {
          if ( this->worldMinRegion_deprecated.internalValue.x >= (int)v2 )
            LODWORD(v2) = this->worldMinRegion_deprecated.internalValue.x;
          v19 = this->worldMinRegion_deprecated.internalValue.y;
          if ( v19 >= (int)v4 )
            v4 = (unsigned int)v19;
          if ( this->worldMinRegion_deprecated.internalValue.z >= z )
            z = this->worldMinRegion_deprecated.internalValue.z;
          if ( regionRadius > clientMaxRegionRadius )
            goto LABEL_53;
        }
      }
      else
      {
        LODWORD(v2) = v2 + 1;
        z = v26;
        v4 = v25;
        if ( regionRadius > clientMaxRegionRadius )
          goto LABEL_53;
      }
    }
    else
    {
      ++z;
      v4 = v25;
      if ( regionRadius > clientMaxRegionRadius )
        goto LABEL_53;
    }
  }
  v15 = this->worldMinRegion_deprecated.internalValue.y;
  if ( v9 < this->worldMinRegion_deprecated.internalValue.x
    && v7 < v15
    && v10 < this->worldMinRegion_deprecated.internalValue.z
    && v12 > this->worldMaxRegion_deprecated.internalValue.x
    && v11 > this->worldMaxRegion_deprecated.internalValue.y
    && v13 > this->worldMaxRegion_deprecated.internalValue.z )
  {
    goto LABEL_53;
  }
  if ( v15 < v7 )
    v15 = this->centerRegion.internalValue.y - regionRadius;
  v25 = v15;
  v16 = this->worldMinRegion_deprecated.internalValue.z;
  v17 = this->worldMaxRegion_deprecated.internalValue.x;
  if ( v16 < v10 )
    v16 = this->centerRegion.internalValue.z - regionRadius;
  v26 = v16;
  if ( v12 <= v17 )
    v17 = regionRadius + this->centerRegion.internalValue.x;
  v27 = v17;
  v14 = this->worldMaxRegion_deprecated.internalValue.y;
  if ( v11 <= v14 )
    v14 = regionRadius + this->centerRegion.internalValue.y;
  v18 = this->worldMaxRegion_deprecated.internalValue.z;
  if ( v13 <= v18 )
    v18 = regionRadius + this->centerRegion.internalValue.z;
  v28 = v18;
  v8 = 0;
  if ( (int)v4 > v14 )
    goto LABEL_39;
LABEL_12:
  if ( z < v13 && z > v10 && (int)v4 < v11 && (int)v2 < v12 && (int)v2 > v9 && (int)v4 > v7 )
  {
    v4 = (unsigned int)(v14 + 1);
    if ( (int)v4 > v11 )
      v4 = (unsigned int)v11;
    goto LABEL_20;
  }
  *(_QWORD *)&regionId->internalValue.x = (unsigned int)v2 | (v4 << 32);
  regionId->internalValue.z = z;
  *(_QWORD *)&this->currentRegion.internalValue.x = (unsigned int)v2 | ((unsigned __int64)(unsigned int)(v4 + 1) << 32);
  this->currentRegion.internalValue.z = z;
  return 1;
}


// Address: 0xfb9270 | Name: _ZN3RBX7Network10Replicator9StreamJob14StreamDataItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::StreamJob::StreamDataItem::write(
        RBX::Network::Replicator::StreamJob::StreamDataItem *this,
        RBX::Network::NetworkStream *bitStream)
{
  double v2; // xmm1_8
  const RBX::StreamRegion::Id *v5; // r15
  __int64 v6; // r15
  RBX::Time v7; // xmm0_8
  unsigned __int64 v8; // rdx
  int v9; // eax
  unsigned __int64 v10; // rdx
  int v11; // edi
  int v12; // eax
  int v13; // edx
  RBX::Network::LatencyMeter *v14; // r15
  _DWORD *v15; // rsi
  _DWORD *v16; // r12
  int v17; // eax
  int v18; // ecx
  unsigned int v19; // ebp
  int v20; // edi
  int v21; // edx
  int v22; // ebp
  int v23; // r8d
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rax
  char v31; // [rsp+Eh] [rbp-2Ah] BYREF
  _BYTE inByteArray[41]; // [rsp+Fh] [rbp-29h] BYREF

  if ( *((_BYTE *)this + 236) )
  {
    v5 = (const RBX::StreamRegion::Id *)((char *)this + 212);
  }
  else
  {
    v6 = *((_QWORD *)this + 28);
    v7.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - *((double *)this + 5);
    v8 = *(_QWORD *)((char *)this + 212);
    v9 = *(_QWORD *)(v6 + 680) - v8;
    v10 = HIDWORD(v8);
    v11 = -v9;
    if ( -v9 < 1 )
      v11 = v9;
    v12 = v10 - HIDWORD(*(_QWORD *)(v6 + 680));
    if ( v12 < 1 )
      v12 = HIDWORD(*(_QWORD *)(v6 + 680)) - v10;
    v13 = *((_DWORD *)this + 55) - *(_DWORD *)(v6 + 688);
    if ( v13 < 1 )
      v13 = *(_DWORD *)(v6 + 688) - *((_DWORD *)this + 55);
    if ( v12 < v11 )
      v12 = v11;
    if ( v13 >= v12 )
      v12 = v13;
    if ( v12 <= *(_DWORD *)(v6 + 704) )
      v14 = (RBX::Network::LatencyMeter *)(v6 + 1080);
    else
      v14 = (RBX::Network::LatencyMeter *)(v6 + 1096);
    RBX::Network::LatencyMeter::addSample(v14, v7.sec, v2);
    v5 = (const RBX::StreamRegion::Id *)((char *)this + 212);
    *((_BYTE *)this + 236) = 1;
  }
  RBX::Network::Item::writeItemType(
    (RBX::Network::Item *)this,
    bitStream,
    RBX::Network::Item::ItemType::ItemTypeStreamData);
  v15 = (_DWORD *)*((_QWORD *)this + 28);
  v16 = v15 + 262;
  v17 = *((_DWORD *)this + 54);
  v18 = v15[263];
  if ( v17 == v18 + 1 )
  {
    v19 = 0;
    if ( *((_DWORD *)this + 53) == *v16 )
      v19 = *((_DWORD *)this + 55) == v15[264];
  }
  else
  {
    v20 = *((_DWORD *)this + 53);
    v21 = *((_DWORD *)this + 55);
    v22 = v15[262];
    v23 = v15[264];
    if ( v21 == v23 + 1 )
    {
      v19 = 2 * ((v22 ^ v20 | v18 ^ v17) == 0);
    }
    else
    {
      v24 = v18 ^ v17;
      v25 = 3 * (v20 == v22 + 1);
      v19 = 0;
      if ( !(v24 | v23 ^ v21) )
        v19 = v25;
    }
  }
  inByteArray[0] = v19 & 1;
  RBX::Network::NetworkStream::writeBytes(bitStream, inByteArray, 1u);
  v31 = v19 >> 1;
  RBX::Network::NetworkStream::writeBytes(bitStream, &v31, 1u);
  if ( !v19 )
    RBX::Network::NetworkStream::writeStreamRegionId(bitStream, v5);
  v15[264] = v5->internalValue.z;
  *(_QWORD *)v16 = *(_QWORD *)&v5->internalValue.x;
  if ( *(int *)(*((_QWORD *)this + 28) + 760LL) <= 0 )
    v26 = RBX::Network::Replicator::getAdjustedMtuSize(*((const RBX::Network::Replicator **)this + 3))
        - *((_DWORD *)bitStream + 12);
  else
    v26 = 1000 * byte_285E258;
  *((_DWORD *)this + 18) = v26;
  v27 = RBX::Network::Replicator::JoinDataItem::writeInstances(this, bitStream);
  *((_DWORD *)this + 58) = v27;
  v28 = *((_QWORD *)this + 28);
  *(_DWORD *)(v28 + 620) -= v27;
  v29 = *((_QWORD *)this + 8);
  if ( !v29 )
    --*(_DWORD *)(v28 + 624);
  return v29 == 0;
}


// Address: 0xfb9490 | Name: _ZN3RBX7Network10Replicator9StreamJob19reportQueueWaitTimeERKNS_12StreamRegion2IdEd
void __fastcall RBX::Network::Replicator::StreamJob::reportQueueWaitTime(
        RBX::Network::Replicator::StreamJob *this,
        const RBX::StreamRegion::Id *regionId,
        double a3,
        double queueWaitTimeSeconds)
{
  int v4; // ecx
  int v5; // edx
  int v6; // eax

  v4 = *(_QWORD *)&regionId->internalValue.x - *((_QWORD *)this + 85);
  if ( v4 < 1 )
    v4 = *((_QWORD *)this + 85) - *(_QWORD *)&regionId->internalValue.x;
  v5 = HIDWORD(*(_QWORD *)&regionId->internalValue.x) - HIDWORD(*((_QWORD *)this + 85));
  if ( v5 < 1 )
    v5 = HIDWORD(*((_QWORD *)this + 85)) - HIDWORD(*(_QWORD *)&regionId->internalValue.x);
  v6 = regionId->internalValue.z - *((_DWORD *)this + 172);
  if ( v6 < 1 )
    v6 = *((_DWORD *)this + 172) - regionId->internalValue.z;
  if ( v5 < v4 )
    v5 = v4;
  if ( v6 >= v5 )
    v5 = v6;
  if ( v5 <= *((_DWORD *)this + 176) )
    RBX::Network::LatencyMeter::addSample((RBX::Network::LatencyMeter *)((char *)this + 1080), a3, queueWaitTimeSeconds);
  else
    RBX::Network::LatencyMeter::addSample((RBX::Network::LatencyMeter *)((char *)this + 1096), a3, queueWaitTimeSeconds);
}


// Address: 0xfb9500 | Name: _ZNK3RBX7Network10Replicator9StreamJob30getAreMinRegionsPendingInQueueEv
bool __fastcall RBX::Network::Replicator::StreamJob::getAreMinRegionsPendingInQueue(
        const RBX::Network::Replicator::StreamJob *this)
{
  return *((_DWORD *)this + 190) > 0;
}


// Address: 0xfb9510 | Name: _ZN3RBX7Network10Replicator9StreamJob14StreamDataItem4readERS1_RNS0_13NetworkStreamE
boost::shared_ptr<RBX::Network::DeserializedStreamDataItem> *__fastcall RBX::Network::Replicator::StreamJob::StreamDataItem::read(
        boost::shared_ptr<RBX::Network::DeserializedStreamDataItem> *a1,
        RBX::Network::Replicator *replicator,
        RBX::Network::NetworkStream *inBitstream)
{
  char *v5; // rax
  int v6; // ecx
  RBX::StreamRegion::Id *px; // rsi
  boost::shared_ptr<RBX::Network::DeserializedJoinDataItem>::element_type *v8; // rcx
  boost::detail::sp_counted_base *pi; // rax
  boost::shared_ptr<RBX::Network::DeserializedStreamDataItem>::element_type *v10; // rdx
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  bool v14; // [rsp+6h] [rbp-32h] BYREF
  bool value; // [rsp+7h] [rbp-31h] BYREF
  boost::shared_ptr<RBX::Network::DeserializedJoinDataItem> v16; // [rsp+8h] [rbp-30h] BYREF

  v5 = (char *)operator new(0x30u);
  *(_QWORD *)v5 = off_2888500;
  *(_OWORD *)(v5 + 24) = 0;
  *(_OWORD *)(v5 + 12) = 0;
  *((_DWORD *)v5 + 2) = 13;
  a1->px = (boost::shared_ptr<RBX::Network::DeserializedStreamDataItem>::element_type *)v5;
  a1->pn.pi_ = 0;
  boost::detail::sp_pointer_construct<RBX::Network::DeserializedStreamDataItem,RBX::Network::DeserializedStreamDataItem>(
    a1,
    (RBX::Network::DeserializedStreamDataItem *)v5,
    &a1->pn);
  RBX::operator>>(inBitstream, &value);
  RBX::operator>>(inBitstream, &v14);
  v6 = value | (2 * v14);
  px = (RBX::StreamRegion::Id *)a1->px;
  a1->px->successorBitMask = v6;
  if ( !(_BYTE)v6 )
    RBX::operator>>(inBitstream, px + 1);
  RBX::Network::Replicator::JoinDataItem::read(&v16, replicator, inBitstream);
  v8 = v16.px;
  pi = v16.pn.pi_;
  if ( v16.pn.pi_ )
    _InterlockedAdd(&v16.pn.pi_->use_count_, 1u);
  v10 = a1->px;
  v10->deserializedJoinDataItem.px = v8;
  v11 = (volatile signed __int32 *)v10->deserializedJoinDataItem.pn.pi_;
  v10->deserializedJoinDataItem.pn.pi_ = pi;
  if ( v11 )
  {
    if ( !_InterlockedSub(v11 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = v16.pn.pi_;
  if ( v16.pn.pi_ )
  {
    if ( !_InterlockedSub(&v16.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  return a1;
}


// Address: 0xfb96c0 | Name: _ZN3RBX7Network10Replicator9StreamJobC2ERS1_
void __fastcall RBX::Network::Replicator::StreamJob::StreamJob(
        RBX::Network::Replicator::StreamJob *this,
        RBX::Network::Replicator *replicator)
{
  RBX::Network::Replicator *v2; // r14
  __int64 v4; // rax
  RBX::Network::Replicator *i; // rax
  __int64 v6; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *parent; // rax
  __int64 v10; // rdi

  v2 = replicator;
  RBX::Network::ReplicatorJob::ReplicatorJob(
    this,
    "Replicator StreamData",
    replicator,
    DataOut,
    RBX::JobPriority::JobPriority_Network_ProcessOutgoing);
  *(_QWORD *)this = off_2888550;
  *((_QWORD *)this + 60) = &off_2888598;
  *((_BYTE *)this + 488) = 0;
  *((_OWORD *)this + 31) = 0x10u;
  *((_DWORD *)this + 128) = 1065353216;
  *(_OWORD *)((char *)this + 520) = 0;
  *((_BYTE *)this + 536) = 0;
  *((_OWORD *)this + 34) = 0x10u;
  *((_DWORD *)this + 140) = 1065353216;
  *(_OWORD *)((char *)this + 584) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_QWORD *)this + 75) = 0;
  *((_DWORD *)this + 152) = *(_DWORD *)(*((_QWORD *)replicator + 1081) + 284LL)
                          + (_DWORD)this
                          + 608
                          - (*((_DWORD *)replicator + 2162)
                           + 284);
  *((_DWORD *)this + 153) = *(_DWORD *)(*((_QWORD *)replicator + 1081) + 260LL);
  *((_QWORD *)this + 77) = 0;
  *((_DWORD *)this + 156) = 0;
  RBX::Network::Replicator::StreamJob::StreamRegionIterator::StreamRegionIterator(
    (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
    replicator);
  *((_BYTE *)this + 728) = 0;
  *(_QWORD *)((char *)this + 732) = 0;
  *((_DWORD *)this + 185) = 0;
  *((_DWORD *)this + 186) = dword_284BAE0;
  *((RBX::Time *)this + 94) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *((_DWORD *)this + 190) = 0;
  *((_BYTE *)this + 768) = 0;
  *(_OWORD *)((char *)this + 776) = 0x10u;
  *((_DWORD *)this + 198) = 1065353216;
  *((_OWORD *)this + 50) = 0;
  *(_OWORD *)((char *)this + 824) = 0;
  *((RBX::Time *)this + 105) = RBX::Time::now<(RBX::Time::SampleMethod)1>();
  *((_BYTE *)this + 848) = 1;
  *(_OWORD *)((char *)this + 856) = 0;
  *((_QWORD *)this + 109) = 0x3FA999999999999ALL;
  *((_OWORD *)this + 55) = 0;
  *((_QWORD *)this + 112) = 0;
  *((_BYTE *)this + 904) = 1;
  *((_OWORD *)this + 57) = 0;
  *((_QWORD *)this + 116) = 0;
  *((_QWORD *)this + 117) = 0x3FA999999999999ALL;
  *((_DWORD *)this + 236) = 0;
  *(_OWORD *)((char *)this + 952) = 0;
  *((_BYTE *)this + 968) = 1;
  *((_OWORD *)this + 61) = 0;
  *((_QWORD *)this + 124) = 0x3FA999999999999ALL;
  *((_DWORD *)this + 250) = 0;
  *((_OWORD *)this + 63) = 0;
  *((_BYTE *)this + 1024) = 1;
  *(_OWORD *)((char *)this + 1032) = 0;
  *(__m128i *)((char *)this + 1048) = _mm_load_si128((const __m128i *)&xmmword_3E8F80);
  *((_QWORD *)this + 133) = 0x1FFFFFFF1FFFFFFFLL;
  *((_DWORD *)this + 268) = -1;
  *((_QWORD *)this + 135) = 0;
  *((_DWORD *)this + 272) = 0;
  *((_QWORD *)this + 137) = 0;
  *((_DWORD *)this + 276) = 0;
  v4 = *((_QWORD *)replicator + 3684) & 0x10000LL;
  *((_BYTE *)this + 1112) = (*((_DWORD *)replicator + 7368) & 0x10000u) >> 16;
  *((_QWORD *)this + 140) = 0;
  if ( !v4 )
  {
    for ( i = (RBX::Network::Replicator *)*((_QWORD *)replicator + 11);
          i;
          i = (RBX::Network::Replicator *)*((_QWORD *)i + 11) )
    {
      v2 = i;
    }
    v6 = *((_QWORD *)v2 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v6 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v2)->px;
      if ( px )
      {
        parent = px[3].parent;
        if ( parent )
          *((_QWORD *)this + 102) = parent[6].weak_this_.pn.pi_[22]._vptr$sp_counted_base;
        RBX::Network::Replicator::StreamJob::StreamRegionIterator::updateWorldExtents_deprecated((RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632));
      }
    }
    v10 = *((_QWORD *)this + 102);
    if ( v10 )
      (*(void (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v10 + 160LL))(v10, (char *)this + 480, 5);
  }
}


// Address: 0xfb9d20 | Name: _ZN3RBX7Network10Replicator9StreamJobD2Ev
void __fastcall RBX::Network::Replicator::StreamJob::~StreamJob(RBX::Network::Replicator::StreamJob *this)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rdi
  _QWORD *v7; // r14
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  _QWORD *v10; // r14
  __int64 v11; // rbx
  _QWORD *v12; // rdi
  _QWORD *v13; // r14
  __int64 v14; // rbx
  _QWORD *v15; // rdi
  volatile signed __int32 *v16; // rbx
  const RBX::ServiceProvider *v17; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v19; // r14
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *parent; // rax
  int (**v23)(void); // rdi

  *(_QWORD *)this = off_2888550;
  *((_QWORD *)this + 60) = &off_2888598;
  if ( !*((_BYTE *)this + 1112) )
  {
    v17 = (const RBX::ServiceProvider *)*((_QWORD *)this + 58);
    if ( v17 )
    {
      for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v17 + 11);
            i;
            i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      {
        v17 = i;
      }
      v19 = *((_QWORD *)v17 + 3);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( *(unsigned __int16 *)(v19 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      {
        px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v17)->px;
        if ( px )
        {
          parent = px[3].parent;
          if ( parent )
          {
            v23 = parent[6].weak_this_.pn.pi_[22]._vptr$sp_counted_base;
            *((_QWORD *)this + 102) = v23;
            if ( v23 )
              (*((void (__fastcall **)(int (**)(void), char *))*v23 + 21))(v23, (char *)this + 480);
          }
        }
      }
    }
  }
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 123);
  if ( v2 )
  {
    if ( !_InterlockedSub(v2 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  v3 = (volatile signed __int32 *)*((_QWORD *)this + 116);
  if ( v3 )
  {
    if ( !_InterlockedSub(v3 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 108);
  if ( v4 )
  {
    if ( !_InterlockedSub(v4 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 104);
  v5 = (volatile signed __int32 *)*((_QWORD *)this + 104);
  if ( v5 && !_InterlockedSub(v5 + 1, 1u) )
    operator delete((void *)v5);
  rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 103);
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 103);
  if ( v6 && !_InterlockedSub(v6 + 1, 1u) )
    operator delete((void *)v6);
  v7 = (_QWORD *)*((_QWORD *)this + 101);
  if ( v7 )
  {
    if ( *((_QWORD *)this + 98) )
    {
      v8 = *((_QWORD *)this + 97);
      v9 = (_QWORD *)v7[v8];
      do
      {
        v7[v8] = *v9;
        operator delete(v9);
        --*((_QWORD *)this + 98);
        v9 = (_QWORD *)v7[v8];
      }
      while ( v9 );
      v7 = (_QWORD *)*((_QWORD *)this + 101);
    }
    operator delete(v7);
    *((_OWORD *)this + 50) = 0;
  }
  std::__vector_base<RBX::Network::Replicator::StreamJob::DeferredReplicationData>::~__vector_base((RBX::Network::Replicator::StreamJob *)((char *)this + 584));
  v10 = (_QWORD *)*((_QWORD *)this + 72);
  if ( v10 )
  {
    if ( *((_QWORD *)this + 69) )
    {
      v11 = *((_QWORD *)this + 68);
      v12 = (_QWORD *)v10[v11];
      do
      {
        v10[v11] = *v12;
        operator delete(v12);
        --*((_QWORD *)this + 69);
        v12 = (_QWORD *)v10[v11];
      }
      while ( v12 );
      v10 = (_QWORD *)*((_QWORD *)this + 72);
    }
    operator delete(v10);
    *(_OWORD *)((char *)this + 568) = 0;
  }
  v13 = (_QWORD *)*((_QWORD *)this + 66);
  if ( v13 )
  {
    if ( *((_QWORD *)this + 63) )
    {
      v14 = *((_QWORD *)this + 62);
      v15 = (_QWORD *)v13[v14];
      do
      {
        v13[v14] = *v15;
        operator delete(v15);
        --*((_QWORD *)this + 63);
        v15 = (_QWORD *)v13[v14];
      }
      while ( v15 );
      v13 = (_QWORD *)*((_QWORD *)this + 66);
    }
    operator delete(v13);
    *(_OWORD *)((char *)this + 520) = 0;
  }
  *(_QWORD *)this = &off_2884398;
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 59);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  RBX::TaskScheduler::Job::~Job(this);
}


// Address: 0xfba100 | Name: _ZN3RBX7Network10Replicator9StreamJob44unregisterCoarsePrimitiveCallback_deprecatedEv
void __fastcall RBX::Network::Replicator::StreamJob::unregisterCoarsePrimitiveCallback_deprecated(
        RBX::Network::Replicator::StreamJob *this)
{
  const RBX::ServiceProvider *v1; // rbx
  const RBX::ServiceProvider *i; // rax
  __int64 v4; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *parent; // rax
  int (**v8)(void); // rdi

  v1 = (const RBX::ServiceProvider *)*((_QWORD *)this + 58);
  if ( v1 )
  {
    for ( i = (const RBX::ServiceProvider *)*((_QWORD *)v1 + 11); i; i = (const RBX::ServiceProvider *)*((_QWORD *)i + 11) )
      v1 = i;
    v4 = *((_QWORD *)v1 + 3);
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *(unsigned __int16 *)(v4 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
    {
      px = RBX::ServiceProvider::refByClass<RBX::Workspace>(v1)->px;
      if ( px )
      {
        parent = px[3].parent;
        if ( parent )
        {
          v8 = parent[6].weak_this_.pn.pi_[22]._vptr$sp_counted_base;
          *((_QWORD *)this + 102) = v8;
          if ( v8 )
            (*((void (__fastcall **)(int (**)(void), char *))*v8 + 21))(v8, (char *)this + 480);
        }
      }
    }
  }
}


// Address: 0xfba1c0 | Name: _ZN3RBX7Network10Replicator9StreamJobD0Ev
void __fastcall RBX::Network::Replicator::StreamJob::~StreamJob(RBX::Network::Replicator::StreamJob *this)
{
  RBX::Network::Replicator::StreamJob::~StreamJob(this);
  operator delete(this);
}


// Address: 0xfba1e0 | Name: _ZN3RBX7Network10Replicator9StreamJob17updateClientQuotaEis
void __fastcall RBX::Network::Replicator::StreamJob::updateClientQuota(
        RBX::Network::Replicator::StreamJob *this,
        int diff,
        short maxRegionRadius)
{
  int v3; // ebp
  const void *v4; // rdx
  int v5; // ecx

  v3 = maxRegionRadius;
  v4 = (const void *)(*((int *)this + 154) + (__int64)diff);
  *((_DWORD *)this + 154) = (_DWORD)v4;
  *((_DWORD *)this + 174) = v3;
  if ( byte_29FB450 )
    FLog::FastLog(
      byte_29FB450,
      "Received new client instance quota: %d, max region radius: %d",
      v4,
      (const void *)(__int16)v3,
      0);
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 58) + 8648LL) + 132LL) )
  {
    RBX::StandardOut::printf(
      MESSAGE_INFO,
      "Received new client instance quota: %d, max region radius: %d",
      *((_DWORD *)this + 154),
      v3);
    v5 = *((_DWORD *)this + 176);
    if ( v5 > v3 )
      RBX::StandardOut::printf(
        MESSAGE_INFO,
        "Client max region radius %d is less than server min region radius %d, using server min.",
        v3,
        v5);
  }
}


// Address: 0xfba290 | Name: _ZNK3RBX7Network10Replicator9StreamJob17isRegionCollectedERKNS_12StreamRegion2IdE
bool __fastcall RBX::Network::Replicator::StreamJob::isRegionCollected(
        const RBX::Network::Replicator::StreamJob *this,
        const RBX::StreamRegion::Id *regionId)
{
  __int64 v2; // rax
  RBX::Network::StreamingObserver *StreamingObserver; // rax

  if ( !*((_BYTE *)this + 1112) )
    return boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
             (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 488),
             regionId).node_ != 0;
  v2 = *((_QWORD *)this + 58);
  if ( *(_BYTE *)(v2 + 7848) )
    return 0;
  StreamingObserver = RBX::Network::MegaReplicator::getStreamingObserver(*(const RBX::Network::MegaReplicator **)(v2 + 7840));
  return RBX::Network::StreamingObserver::isSubscribedToRegion(
           StreamingObserver,
           *((const RBX::Network::Replicator **)this + 58),
           &regionId->internalValue);
}


// Address: 0xfba300 | Name: _ZNK3RBX7Network10Replicator9StreamJob40shouldQueueStreamedOutTerrainChunkUpdateERKNS_12Vector3int32E
bool __fastcall RBX::Network::Replicator::StreamJob::shouldQueueStreamedOutTerrainChunkUpdate(
        const RBX::Network::Replicator::StreamJob *this,
        const RBX::Vector3int32 *voxelLocation)
{
  int x_low; // eax
  int y_low; // edx
  int v4; // esi
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,int> >,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type k; // [rsp+8h] [rbp-10h] BYREF

  x_low = SLOWORD(voxelLocation->x);
  y_low = SLOWORD(voxelLocation->y);
  v4 = SLOWORD(voxelLocation->z) >> dword_29FF6B0;
  k.internalValue.y = y_low >> SBYTE4(qword_29FF6A8);
  k.internalValue.x = x_low >> qword_29FF6A8;
  k.internalValue.z = v4;
  return boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,int>>,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
           (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,int> >,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)this
         + 16,
           &k).node_ == 0;
}


// Address: 0xfba360 | Name: _ZNK3RBX7Network10Replicator9StreamJob30isInStreamedRegions_deprecatedERKNS_7ExtentsE
bool __fastcall RBX::Network::Replicator::StreamJob::isInStreamedRegions_deprecated(
        const RBX::Network::Replicator::StreamJob *this,
        const RBX::Extents *ext)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm1
  int v4; // ebp
  __m128 v5; // xmm1
  int v6; // r13d
  __m128 v7; // xmm1
  int v8; // r13d
  char v9; // r12
  __m128 v10; // xmm1
  int v11; // r15d
  __m128 v12; // xmm1
  int v13; // ebp
  __m128 v14; // xmm1
  int v15; // r15d
  int v16; // edx
  bool result; // al
  int v18; // r12d
  int v19; // r14d
  bool v20; // cc
  float xa; // [rsp+8h] [rbp-50h]
  int x; // [rsp+8h] [rbp-50h]
  char v23; // [rsp+Ch] [rbp-4Ch]
  int v24; // [rsp+Ch] [rbp-4Ch]
  char v25; // [rsp+10h] [rbp-48h]
  int v26; // [rsp+10h] [rbp-48h]
  int v27; // [rsp+14h] [rbp-44h]
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type k; // [rsp+18h] [rbp-40h] BYREF

  xa = ext->low.y;
  v2.m128_f32[0] = floorf(ext->low.x);
  v3 = _mm_cmple_ss((__m128)0LL, v2);
  v4 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v3, (__m128)0xBF000000).m128_u32[0] | v3.m128_i32[0] & 0x3F000000)
                  + v2.m128_f32[0]);
  v2.m128_f32[0] = floorf(xa);
  v5 = _mm_cmple_ss((__m128)0LL, v2);
  v6 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v5, (__m128)0xBF000000).m128_u32[0] | v5.m128_i32[0] & 0x3F000000)
                  + v2.m128_f32[0]);
  v2.m128_f32[0] = floorf(ext->low.z);
  v7 = _mm_cmple_ss((__m128)0LL, v2);
  v25 = qword_29FF6B4;
  x = v4 >> qword_29FF6B4;
  v23 = BYTE4(qword_29FF6B4);
  v8 = v6 >> SBYTE4(qword_29FF6B4);
  v9 = dword_29FF6BC;
  v27 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v7, (__m128)0xBF000000).m128_u32[0] | v7.m128_i32[0] & 0x3F000000)
                   + v2.m128_f32[0]) >> dword_29FF6BC;
  v2.m128_f32[0] = floorf(ext->high.x);
  v10 = _mm_cmple_ss((__m128)0LL, v2);
  v11 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v10, (__m128)0xBF000000).m128_u32[0] | v10.m128_i32[0] & 0x3F000000)
                   + v2.m128_f32[0]);
  v2.m128_f32[0] = floorf(ext->high.y);
  v12 = _mm_cmple_ss((__m128)0LL, v2);
  v13 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v12, (__m128)0xBF000000).m128_u32[0] | v12.m128_i32[0] & 0x3F000000)
                   + v2.m128_f32[0]);
  v2.m128_f32[0] = floorf(ext->high.z);
  v14 = _mm_cmple_ss((__m128)0LL, v2);
  v15 = v11 >> v25;
  v16 = (int)(float)(COERCE_FLOAT(_mm_andnot_ps(v14, (__m128)0xBF000000).m128_u32[0] | v14.m128_i32[0] & 0x3F000000)
                   + v2.m128_f32[0]) >> v9;
  v24 = v13 >> v23;
  if ( v8 > v24 )
    return 0;
  while ( v27 > v16 )
  {
LABEL_12:
    result = 0;
    v20 = v8++ < v24;
    if ( !v20 )
      return result;
  }
  v18 = v27;
  v26 = v16;
  while ( x > v15 )
  {
LABEL_9:
    v16 = v26;
    v20 = v18++ < v26;
    if ( !v20 )
      goto LABEL_12;
  }
  v19 = x;
  while ( 1 )
  {
    k.internalValue.x = v19;
    k.internalValue.y = v8;
    k.internalValue.z = v18;
    if ( boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
           (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 488),
           &k).node_ )
      return 1;
    v20 = v19++ < v15;
    if ( !v20 )
      goto LABEL_9;
  }
}


// Address: 0xfba5c0 | Name: _Z28findRootPartInstanceAncestorPN3RBX8InstanceEPNS_12PartInstanceE
RBX::PartInstance *__fastcall findRootPartInstanceAncestor(RBX::Instance *instance, RBX::PartInstance *bestSoFar)
{
  RBX::Instance *v3; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v6; // ecx
  unsigned int v7; // edx
  RBX::PartInstance *v8; // rax

  if ( instance )
  {
    v3 = instance;
    do
    {
      descriptor = v3->descriptor;
      DescriptorPtr = Class_getDescriptorPtr(0);
      v6 = *((unsigned __int16 *)descriptor + 363) - *((unsigned __int16 *)DescriptorPtr + 363);
      v7 = *((unsigned __int16 *)DescriptorPtr + 364);
      v8 = 0;
      if ( v6 <= v7 )
        v8 = (RBX::PartInstance *)v3;
      v3 = v3->parent;
      if ( v8 )
        bestSoFar = v8;
    }
    while ( v3 );
  }
  return bestSoFar;
}


// Address: 0xfba620 | Name: _ZN3RBX7Network10Replicator9StreamJob17readRegionRemovalERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::StreamJob::readRegionRemoval(
        RBX::Network::Replicator::StreamJob *this,
        RBX::Network::NetworkStream *bitStream)
{
  __int64 v3; // rax
  RBX::Network::StreamingObserver *StreamingObserver; // rax
  int v5; // ecx
  int v6; // eax
  int v7; // edx
  int v8; // esi
  RBX::Network::NetworkStream *v9; // rbx
  uint32_t i; // ebp
  bool v11; // [rsp+Bh] [rbp-7Dh] BYREF
  uint32_t v12; // [rsp+Ch] [rbp-7Ch] BYREF
  RBX::StreamRegion::Id value; // [rsp+10h] [rbp-78h] BYREF
  RBX::Guid id; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v15[3]; // [rsp+28h] [rbp-60h] BYREF
  void *ptr; // [rsp+40h] [rbp-48h]
  void *v17; // [rsp+48h] [rbp-40h]

  *(_QWORD *)&value.internalValue.x = 0;
  value.internalValue.z = 0;
  RBX::operator>>(bitStream, &value);
  if ( *((_BYTE *)this + 1112) )
  {
    v3 = *((_QWORD *)this + 58);
    if ( !*(_BYTE *)(v3 + 7848) )
    {
      StreamingObserver = RBX::Network::MegaReplicator::getStreamingObserver(*(const RBX::Network::MegaReplicator **)(v3 + 7840));
      RBX::Network::StreamingObserver::setSubscription(
        StreamingObserver,
        *((const RBX::Network::Replicator **)this + 58),
        &value.internalValue,
        0);
    }
  }
  else
  {
    boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::erase_key(
      (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 488),
      &value);
  }
  v5 = *((_DWORD *)this + 173);
  v6 = *((_DWORD *)this + 172);
  if ( (float)(v6 + v5) >= (float)value.internalValue.z )
  {
    v7 = *((_DWORD *)this + 171);
    if ( (float)(v7 + v5) >= (float)value.internalValue.y )
    {
      v8 = *((_DWORD *)this + 170);
      if ( (float)(v8 + v5) >= (float)value.internalValue.x
        && (float)value.internalValue.x >= (float)(v8 - v5)
        && (float)value.internalValue.y >= (float)(v7 - v5)
        && (float)value.internalValue.z >= (float)(v6 - v5) )
      {
        RBX::Network::Replicator::StreamJob::StreamRegionIterator::resetCenter(
          (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
          (const RBX::Vector3 *)((char *)this + 668),
          1);
      }
    }
  }
  RBX::operator>>(bitStream, &v12);
  RBX::operator>>(bitStream, &v11);
  v9 = (RBX::Network::NetworkStream *)v15;
  RBX::Network::NetworkStream::NetworkStream((RBX::Network::NetworkStream *)v15);
  if ( !v11 )
  {
    v9 = bitStream;
    if ( !v12 )
      goto LABEL_18;
LABEL_16:
    for ( i = 0; i < v12; ++i )
    {
      id = RBX::Network::IdSerializer::deserializeId(*((RBX::Network::IdSerializer **)this + 58), v9);
      RBX::Network::Replicator::StreamJob::receiveInstanceGcMessage(this, &id);
    }
    goto LABEL_18;
  }
  RBX::Network::Replicator::decompressBitStream(bitStream, (RBX::Network::NetworkStream *)v15);
  if ( v12 )
    goto LABEL_16;
LABEL_18:
  v15[0] = off_287FE18;
  if ( ptr )
  {
    v17 = ptr;
    operator delete(ptr);
  }
}


// Address: 0xfba810 | Name: _ZN3RBX7Network10Replicator9StreamJob24receiveInstanceGcMessageERKNS_4GuidE
void __fastcall RBX::Network::Replicator::StreamJob::receiveInstanceGcMessage(
        RBX::Network::Replicator::StreamJob *this,
        const RBX::Guid *id)
{
  boost::shared_ptr<RBX::Instance>::element_type *px; // rbx
  boost::shared_ptr<RBX::Instance>::element_type *v4; // r14
  const RBX::Reflection::ClassDescriptor *descriptor; // rbp
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  boost::shared_ptr<RBX::Instance>::element_type *v7; // rax
  const RBX::Extents *FastFuzzyExtents; // rax
  int v9; // ebp
  int v10; // r15d
  int v11; // r14d
  __int64 v12; // rax
  RBX::Network::StreamingObserver *StreamingObserver; // rax
  int y; // r12d
  int v15; // ecx
  __int64 v16; // rsi
  int z; // eax
  int x; // ebx
  bool v19; // cc
  int v20; // ebp
  __int64 v21; // rdi
  __int64 v22; // r9
  __int64 v23; // rcx
  boost::shared_ptr<RBX::Instance>::element_type *v24; // rdx
  const RBX::Reflection::ClassDescriptor *v25; // r10
  const RBX::Reflection::ClassDescriptor *v26; // r8
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rbp
  unsigned __int64 v30; // rax
  __int64 v31; // rbx
  const RBX::Reflection::ClassDescriptor *v32; // rsi
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // r14
  __int128 v36; // xmm0
  volatile signed __int32 *v37; // r15
  volatile signed __int32 *v38; // r15
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v40; // rbx
  boost::detail::sp_counted_base *v41; // rbx
  RBX::StreamRegion::IdExtents v42; // [rsp+0h] [rbp-A8h] BYREF
  RBX::StreamRegion::IdExtents::const_iterator v43; // [rsp+20h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Instance> result; // [rsp+40h] [rbp-68h] BYREF
  RBX::Vector3int32 regionId; // [rsp+50h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+60h] [rbp-48h] BYREF
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *v47; // [rsp+70h] [rbp-38h]

  result = 0;
  RBX::GuidItem<RBX::Instance>::Registry::lookupByGuid(
    *(RBX::GuidItem<RBX::Instance>::Registry **)(*((_QWORD *)this + 58) + 128LL),
    id,
    &result);
  if ( !RBX::Network::Replicator::isReplicationContainer(*((const RBX::Network::Replicator **)this + 58), result.px) )
    goto LABEL_69;
  px = result.px;
  if ( stru_29FF7C0.value )
  {
    if ( !result.px || !result.px->parent )
      goto LABEL_69;
  }
  else if ( !result.px )
  {
    goto LABEL_39;
  }
  v4 = 0;
  do
  {
    descriptor = px->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) > *((unsigned __int16 *)DescriptorPtr + 364) )
      v7 = 0;
    else
      v7 = px;
    px = px->parent;
    if ( v7 )
      v4 = v7;
  }
  while ( px );
  if ( v4 )
  {
    FastFuzzyExtents = RBX::Primitive::getFastFuzzyExtents((RBX::Primitive *)v4[1].ancestryChangedSignal.head.px);
    RBX::StreamRegion::regionExtentsFromPrimitiveExtents(&v42, FastFuzzyExtents);
    if ( *((_BYTE *)this + 1112) )
    {
      v43.parent = &v42;
      v43.position = (RBX::Vector3int32)v42.low;
      v9 = v42.high.internalValue.x + 1;
      v10 = v42.high.internalValue.y + 1;
      v11 = v42.high.internalValue.z + 1;
      v47 = (boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 488);
      while ( v43.position.x != v9 || v43.position.y != v10 || v43.position.z != v11 )
      {
        regionId = v43.position;
        if ( *((_BYTE *)this + 1112) )
        {
          v12 = *((_QWORD *)this + 58);
          if ( !*(_BYTE *)(v12 + 7848) )
          {
            StreamingObserver = RBX::Network::MegaReplicator::getStreamingObserver(*(const RBX::Network::MegaReplicator **)(v12 + 7840));
            if ( RBX::Network::StreamingObserver::isSubscribedToRegion(
                   StreamingObserver,
                   *((const RBX::Network::Replicator **)this + 58),
                   &regionId) )
            {
              goto LABEL_39;
            }
          }
        }
        else if ( boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
                    v47,
                    (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type *)&regionId).node_ )
        {
          goto LABEL_39;
        }
        RBX::StreamRegion::IdExtents::const_iterator::operator++(&v43);
      }
      goto LABEL_27;
    }
    y = v42.low.internalValue.y;
    v15 = v42.high.internalValue.y;
    if ( v42.low.internalValue.y > v42.high.internalValue.y )
    {
LABEL_27:
      v16 = *((_QWORD *)this + 58);
      if ( !*(_BYTE *)(v16 + 7848) )
        RBX::Network::MegaReplicator::closeSpecificReplicationData(
          *(RBX::Network::MegaReplicator **)(v16 + 7840),
          (RBX::Network::Replicator *)v16,
          &result);
      goto LABEL_69;
    }
    z = v42.high.internalValue.z;
    while ( 1 )
    {
      v20 = v42.low.internalValue.z;
      if ( v42.low.internalValue.z <= z )
        break;
LABEL_37:
      v19 = y++ < v15;
      if ( !v19 )
        goto LABEL_27;
    }
    while ( 1 )
    {
      x = v42.low.internalValue.x;
      if ( v42.low.internalValue.x <= v42.high.internalValue.x )
        break;
LABEL_34:
      v19 = v20++ < z;
      if ( !v19 )
      {
        v15 = v42.high.internalValue.y;
        goto LABEL_37;
      }
    }
    while ( 1 )
    {
      v43.parent = (const RBX::StreamRegion::IdExtents *)__PAIR64__(y, x);
      v43.position.x = v20;
      if ( boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
             (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 488),
             (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type *)&v43).node_ )
        break;
      v19 = x++ < v42.high.internalValue.x;
      if ( !v19 )
      {
        z = v42.high.internalValue.z;
        goto LABEL_34;
      }
    }
  }
LABEL_39:
  v21 = *((_QWORD *)this + 58);
  v22 = *(_QWORD *)(v21 + 7480);
  v23 = *(_QWORD *)(v21 + 7488);
  if ( v22 != v23 )
  {
    v24 = result.px;
    v25 = result.px->descriptor;
    v26 = *(const RBX::Reflection::ClassDescriptor **)(v21 + 7512);
    if ( v26 != v25 )
    {
      v27 = ((v23 - v22) >> 4) - 1;
      v28 = (__int64)v25 + ((unsigned __int64)v25 >> 3);
      v29 = 0;
      while ( 1 )
      {
        v30 = v27 & v28;
        v31 = 16 * v30;
        v32 = *(const RBX::Reflection::ClassDescriptor **)(v22 + 16 * v30);
        if ( v32 == v25 )
          break;
        if ( v32 != v26 )
        {
          v28 = v29 + v30 + 1;
          if ( ++v29 <= v27 )
            continue;
        }
        goto LABEL_69;
      }
      if ( v31 + v22 )
      {
        v33 = *(unsigned __int16 *)(v22 + v31 + 8);
        v34 = *(_QWORD *)(v21 + 7600);
        v35 = 0;
        if ( 0x6DB6DB6DB6DB6DB7LL * ((*(_QWORD *)(v21 + 7608) - v34) >> 4) > v33 )
          v35 = v34 + 112 * v33;
        *(_OWORD *)&v42.low.internalValue.x = 0;
        if ( !*(_BYTE *)(v21 + 7848) )
        {
          RBX::Network::MegaReplicator::getNewInstanceStreamCache(
            (boost::shared_ptr<RBX::Network::CachedBitstream> *)&v43,
            *(RBX::Network::MegaReplicator **)(v21 + 7840),
            (unsigned __int64)result.px);
          v36 = *(_OWORD *)&v43.parent;
          *(_OWORD *)&v43.parent = 0;
          v37 = *(volatile signed __int32 **)&v42.low.internalValue.z;
          *(_OWORD *)&v42.low.internalValue.x = v36;
          if ( v37 )
          {
            if ( !_InterlockedSub(v37 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
              if ( !_InterlockedSub(v37 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
            }
          }
          v38 = *(volatile signed __int32 **)&v43.position.x;
          if ( *(_QWORD *)&v43.position.x )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v43.position.x + 8LL), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
              if ( !_InterlockedSub(v38 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
            }
          }
          v21 = *((_QWORD *)this + 58);
          v24 = result.px;
        }
        instance.px = v24;
        instance.pn.pi_ = result.pn.pi_;
        if ( result.pn.pi_ )
          _InterlockedAdd(&result.pn.pi_->use_count_, 1u);
        RBX::Network::Replicator::addToPendingItemsList(
          (RBX::Network::Replicator *)v21,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v35, &instance),
          (const RBX::Network::NetworkSchema::ClassInfo *)&v42,
          0,
          v22);
        pi = instance.pn.pi_;
        if ( instance.pn.pi_ )
        {
          if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v40 = *(volatile signed __int32 **)&v42.low.internalValue.z;
        if ( *(_QWORD *)&v42.low.internalValue.z )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v42.low.internalValue.z + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 16LL))(v40);
            if ( !_InterlockedSub(v40 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 24LL))(v40);
          }
        }
      }
    }
  }
LABEL_69:
  v41 = result.pn.pi_;
  if ( result.pn.pi_ && !_InterlockedSub(&result.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 2))(v41);
    if ( !_InterlockedSub(&v41->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v41->_vptr$sp_counted_base + 3))(v41);
  }
}


// Address: 0xfbada0 | Name: _ZN3RBX7Network10Replicator9StreamJob19readInstanceRemovalERNS0_13NetworkStreamE
void __fastcall RBX::Network::Replicator::StreamJob::readInstanceRemoval(
        RBX::Network::Replicator::StreamJob *this,
        RBX::Network::NetworkStream *bitStream)
{
  RBX::Guid id; // [rsp+8h] [rbp-10h] BYREF

  id = RBX::Network::IdSerializer::deserializeId(*((RBX::Network::IdSerializer **)this + 58), bitStream);
  RBX::Network::Replicator::StreamJob::receiveInstanceGcMessage(this, &id);
}


// Address: 0xfbadd0 | Name: _ZNK3RBX7Network10Replicator9StreamJob22estimateQueueSizeBytesEv
uint32_t __fastcall RBX::Network::Replicator::StreamJob::estimateQueueSizeBytes(
        const RBX::Network::Replicator::StreamJob *this)
{
  return 7 * *((_DWORD *)this + 156);
}


// Address: 0xfbade0 | Name: _ZN3RBX7Network10Replicator9StreamJob14setupListenersEPNS_6PlayerE
void __fastcall RBX::Network::Replicator::StreamJob::setupListeners(
        RBX::Network::Replicator::StreamJob *this,
        RBX::Player *player)
{
  rbx::signals::connection *v2; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::connection other; // [rsp+8h] [rbp-40h] BYREF
  boost::_bi::bind_t<bool,boost::_mfi::mf2<bool,RBX::Network::Replicator::StreamJob,const G3D::Vector3 &,bool>,boost::_bi::list3<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1>,boost::_bi::value<bool> > > function; // [rsp+10h] [rbp-38h] BYREF

  if ( !*(_BYTE *)(*((_QWORD *)this + 58) + 29480LL) )
  {
    function.f_ = (boost::_mfi::mf2<bool,RBX::Network::Replicator::StreamJob,const G3D::Vector3 &,bool>)(unsigned __int64)RBX::Network::Replicator::StreamJob::setStreamCenterAndSendMinRegions;
    function.l_.a1_.t_ = this;
    function.l_.a3_.t_ = 1;
    rbx::signal<void ()(G3D::Vector3)>::connect<boost::_bi::bind_t<bool,boost::_mfi::mf2<bool,RBX::Network::Replicator::StreamJob,G3D::Vector3 const&,bool>,boost::_bi::list3<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>,boost::_bi::value<bool>>>>(
      (rbx::signal<void (G3D::Vector3)> *)player + 156,
      &function);
    v2 = (rbx::signals::connection *)((char *)this + 824);
    if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 103, &other) )
    {
      rbx::signals::connection::disconnect(v2);
      rbx::signals::connection::operator=(v2, &other);
    }
    p = other.weak_slot.p_;
    if ( other.weak_slot.p_ )
    {
      if ( !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
  }
}


// Address: 0xfbaea0 | Name: _ZN3RBX7Network10Replicator9StreamJob32setStreamCenterAndSendMinRegionsERKN3G3D7Vector3Eb
bool __fastcall RBX::Network::Replicator::StreamJob::setStreamCenterAndSendMinRegions(
        RBX::Network::Replicator::StreamJob *this,
        const RBX::Vector3 *worldPos,
        const bool forceSet)
{
  if ( !*((_BYTE *)this + 728) )
    return 0;
  if ( !RBX::Network::Replicator::StreamJob::StreamRegionIterator::resetCenter(
          (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
          worldPos,
          forceSet) )
    return 0;
  RBX::Network::Replicator::StreamJob::collectPartsForMinPlayerArea(this);
  return 1;
}


// Address: 0xfbaee0 | Name: _ZN3RBX7Network10Replicator9StreamJob41adjustSimulationOwnershipRange_deprecatedEPNS_7Region213WeightedPointE
void __fastcall RBX::Network::Replicator::StreamJob::adjustSimulationOwnershipRange_deprecated(
        RBX::Network::Replicator::StreamJob *this,
        RBX::Region2::WeightedPoint *updatee)
{
  __m128 v2; // xmm0
  __m128 v3; // xmm0
  __m128 v4; // xmm0
  float *p_radius; // rcx
  float v6; // [rsp+8h] [rbp-10h]
  float v7; // [rsp+Ch] [rbp-Ch] BYREF

  v6 = (float)((*((_DWORD *)this + 173) << 6) + 64);
  *(G3D::Vector2 *)v2.m128_f32 = G3D::Vector3::xz((const G3D::Vector3 *)((char *)this + 668));
  v3 = _mm_sub_ps(v2, (__m128)(unsigned __int64)updatee->point);
  v4 = _mm_mul_ps(v3, v3);
  v7 = v6 - fsqrt(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v4.m128_f32[0]);
  p_radius = &v7;
  if ( updatee->radius <= v7 )
    p_radius = &updatee->radius;
  updatee->radius = *p_radius;
}


// Address: 0xfbaf60 | Name: _ZN3RBX7Network10Replicator9StreamJob24onMinRegionsCompletedTagEv
void __fastcall RBX::Network::Replicator::StreamJob::onMinRegionsCompletedTag(
        RBX::Network::Replicator::StreamJob *this)
{
  --*((_DWORD *)this + 190);
}


// Address: 0xfbaf90 | Name: _ZN3RBX7Network10Replicator9StreamJob4workERKNS_13TaskScheduler3Job5StatsE
RBX::TaskSchedulerStepResult __fastcall RBX::Network::Replicator::StreamJob::work(
        RBX::Network::Replicator::StreamJob *this,
        const RBX::TaskScheduler::Job::Stats *stats)
{
  RBX::TaskSchedulerStepResult v2; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // r14
  RBX::Profiler::Token v7; // rbx
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  float v10; // xmm1_4
  boost::shared_ptr<RBX::Instance> ReplicationFocus; // rax
  double v12; // r15
  volatile signed __int32 *v13; // r13
  bool v14; // cl
  bool v15; // zf
  RBX::Instance **v16; // r15
  RBX::Humanoid *v17; // rax
  const RBX::Network::Replicator *v18; // rbp
  RBX::Time v19; // xmm0_8
  _BYTE *v20; // rax
  double v21; // xmm2_8
  double v22; // xmm3_8
  double v23; // xmm0_8
  __int64 v24; // rbp
  int v25; // r13d
  unsigned __int128 v26; // rax
  __int64 v27; // rbp
  int v28; // ebx
  RBX::DataModel *v29; // rax
  int NumPlayers; // r14d
  __m128i v31; // xmm0
  double v32; // xmm1_8
  RBX::DataModel *v33; // rax
  int v34; // eax
  double v35; // xmm1_8
  double v36; // xmm0_8
  double v37; // xmm1_8
  double v38; // xmm1_8
  int v39; // ebx
  int v40; // ecx
  FLog::Channel v41; // r14
  unsigned int v42; // ebp
  const RBX::Player *v43; // rax
  int64_t v44; // rcx
  FLog::Channel v45; // r14
  unsigned int v46; // ebp
  const RBX::Player *v47; // rax
  int64_t UserID; // r8
  FLog::Channel v49; // r14
  unsigned int v50; // ebp
  const RBX::Player *v51; // rax
  int64_t v52; // rcx
  FLog::Channel v53; // r14
  unsigned int v54; // ebp
  const RBX::Player *v55; // rax
  int64_t v56; // rcx
  unsigned int v58; // [rsp+8h] [rbp-C0h]
  char v59; // [rsp+8h] [rbp-C0h]
  RBX::Time v60; // [rsp+8h] [rbp-C0h]
  double v61; // [rsp+8h] [rbp-C0h]
  const RBX::Network::Replicator **v62; // [rsp+10h] [rbp-B8h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-A0h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-98h]
  double enterTimestampa; // [rsp+30h] [rbp-98h]
  int v66; // [rsp+44h] [rbp-84h]
  uint64_t v67; // [rsp+48h] [rbp-80h]
  double worldPos; // [rsp+50h] [rbp-78h] BYREF
  volatile signed __int32 *worldPos_8; // [rsp+58h] [rbp-70h]
  RBX::CoordinateFrame focusOut; // [rsp+60h] [rbp-68h] BYREF

  v2 = RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( !*((_BYTE *)this + 728) )
    return v2;
  v4 = *((_QWORD *)this + 58);
  if ( !v4 )
    return RBX::TaskSchedulerStepResult::TaskSchedulerDone;
  if ( stru_29FF728.value )
  {
    if ( !RBX::Network::ReplicatorJob::canSendPacket(
            (boost::shared_ptr<RBX::Network::Replicator> *)this + 29,
            *((PacketPriority *)this + 153)) )
      return v2;
    v4 = *((_QWORD *)this + 58);
  }
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 328LL))(v4);
  if ( !v5 )
    return v2;
  v6 = v5;
  if ( !(_BYTE)byte_29FF808 && __cxa_guard_acquire(&byte_29FF808) )
  {
    qword_29FF800 = RBX::Profiler::getToken("Network", "Refresh Tracked Location", -1);
    __cxa_guard_release(&byte_29FF808);
  }
  v7 = qword_29FF800;
  enterTimestamp = RBX::Profiler::enterRegion(qword_29FF800);
  *(_OWORD *)&focusOut.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&focusOut.rotation.elt[1][1] = 0x3F800000u;
  focusOut.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&focusOut.translation.x, (__m128)0LL);
  focusOut.translation.z = 0.0;
  v8 = (__m128)*(unsigned __int64 *)(v6 + 508);
  v58 = *(_DWORD *)(v6 + 516);
  v9.m128_u64[0] = *(_QWORD *)(v6 + 508);
  if ( G3D::isFinite(v8.m128_f32[0])
    && (v9.m128_u64[0] = _mm_shuffle_ps(v8, v8, 229).m128_u64[0], G3D::isFinite(v8.m128_f32[0]))
    && (v9.m128_u64[0] = v58, G3D::isFinite(v8.m128_f32[0]))
    && ((v9 = (__m128)_mm_loadl_epi64((const __m128i *)(v6 + 508)), v10 = *(float *)(v6 + 516), v10 != 3.4028235e38)
     || v9.m128_f32[0] != 3.4028235e38
     || *(float *)_mm_shuffle_epi32((__m128i)v9, 229).m128i_i32 != 3.4028235e38) )
  {
    v9 = _mm_mul_ps(v9, (__m128)xmmword_3E4D40);
    _mm_storel_ps(&worldPos, v9);
    *(float *)&worldPos_8 = v10 * 64.0;
    if ( *((_BYTE *)this + 728)
      && RBX::Network::Replicator::StreamJob::StreamRegionIterator::resetCenter(
           (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
           (const RBX::Vector3 *)&worldPos,
           0) )
    {
      RBX::Network::Replicator::StreamJob::collectPartsForMinPlayerArea(this);
    }
    v59 = 1;
  }
  else if ( RBX::Player::getReplicationFocusCFrame2((const RBX::Player *)v6, &focusOut) )
  {
    v59 = 1;
    if ( *((_BYTE *)this + 728)
      && RBX::Network::Replicator::StreamJob::StreamRegionIterator::resetCenter(
           (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
           &focusOut.translation,
           0) )
    {
      RBX::Network::Replicator::StreamJob::collectPartsForMinPlayerArea(this);
    }
  }
  else
  {
    v59 = 0;
  }
  v62 = (const RBX::Network::Replicator **)((char *)this + 464);
  ReplicationFocus = RBX::Player::getReplicationFocus((const RBX::Player *)v6);
  v12 = worldPos;
  v13 = worldPos_8;
  if ( worldPos_8 )
  {
    if ( !_InterlockedSub(worldPos_8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *, double))(*(_QWORD *)v13 + 16LL))(
        v13,
        v6,
        ReplicationFocus.pn.pi_,
        *(double *)v9.m128_u64);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = 1;
  v15 = *(_QWORD *)&v12 == 0;
  v16 = (RBX::Instance **)((char *)this + 464);
  if ( v15 )
  {
    v17 = RBX::Humanoid::modelIsCharacter(*(RBX::Instance **)(v6 + 160));
    if ( v17 )
      v14 = !RBX::Humanoid::getDead(v17);
    else
      v14 = 0;
  }
  *((_BYTE *)this + 708) = v14;
  RBX::Profiler::leaveRegion(v7, enterTimestamp);
  if ( !v59 )
    return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  v18 = *v62;
  v19.sec = RBX::Time::now<(RBX::Time::SampleMethod)1>().sec - *((double *)v18 + 262);
  v20 = (_BYTE *)*((_QWORD *)v18 + 271);
  v21 = *((double *)v18 + 268) + *((double *)v18 + 268);
  if ( v20 )
  {
    if ( v19.sec > v21 && !*v20 )
      goto LABEL_34;
    goto LABEL_33;
  }
  if ( v19.sec <= v21 )
LABEL_33:
    *(RBX::Time *)&v19.sec = *(RBX::Time *)((char *)v18 + 2144);
LABEL_34:
  if ( v19.sec >= 1.0 )
    return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  v22 = (double)*((int *)this + 154);
  v23 = fmin(stats->timespanSinceLastStep.sec, (double)dword_284BB60 * 0.001);
  enterTimestampa = stru_29FF760.value ? ceil(v23 * v22) : v22 / (1.0 / v23);
  v24 = dword_284B878;
  v25 = (int)enterTimestampa;
  v26 = 0x28F5C28F5C28F5C3LL
      * (unsigned __int128)((v24 * RBX::Network::Replicator::getAdjustedMtuSize(*v62) * dword_284BB48) >> 2);
  if ( *((_DWORD *)this + 155) >= (int)enterTimestampa )
    return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  v27 = *((_QWORD *)&v26 + 1) >> 2;
  if ( 7 * *((_DWORD *)this + 156) >= (unsigned int)(*((_QWORD *)&v26 + 1) >> 2) )
    return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
  if ( !*((_BYTE *)this + 1112) )
    RBX::Network::Replicator::StreamJob::StreamRegionIterator::updateWorldExtents_deprecated((RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632));
  if ( !(_BYTE)byte_29FF818 && __cxa_guard_acquire(&byte_29FF818) )
  {
    qword_29FF810 = RBX::Profiler::getToken("Network", "Gather From Uncollected Regions", -1);
    __cxa_guard_release(&byte_29FF818);
    v16 = (RBX::Instance **)((char *)this + 464);
  }
  token = qword_29FF810;
  v67 = RBX::Profiler::enterRegion(qword_29FF810);
  v28 = *((_DWORD *)this + 155);
  v60.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v66 = v28;
  if ( dword_29FF780 )
  {
    v29 = RBX::DataModel::get(*v16);
    NumPlayers = RBX::DataModel::getNumPlayers(v29);
    if ( LOBYTE((*v16)[230].registry.px) )
    {
      v31 = (__m128i)_mm_sub_pd(
                       (__m128d)_mm_unpacklo_epi32(
                                  (__m128i)(dword_29FF780 * RBX::TaskScheduler::getThreadCount()),
                                  (__m128i)xmmword_3E4930),
                       *(__m128d *)(&errorFunction.functor.data + 8));
      v32 = *(double *)_mm_shuffle_epi32(v31, 78).m128i_i64 + *(double *)v31.m128i_i64;
    }
    else
    {
      v32 = (double)dword_29FF780;
    }
    v37 = v32 * 0.001 / (double)NumPlayers;
    v16 = (RBX::Instance **)((char *)this + 464);
  }
  else
  {
    if ( dword_29FF778 )
    {
      v33 = RBX::DataModel::get(*v16);
      v34 = RBX::DataModel::getNumPlayers(v33);
      v35 = (double)dword_29FF778 * 0.001;
      v36 = (double)v34;
    }
    else
    {
      v36 = COERCE_FLOAT(*((_DWORD *)this + 152) - ((_DWORD)this + 608));
      v35 = 0.25;
    }
    v37 = v35 / v36;
  }
  v38 = v37 + v60.sec;
  v39 = 0;
  while ( *((_DWORD *)this + 155) < v25
       && v38 >= RBX::Time::now<(RBX::Time::SampleMethod)2>().sec
       && 7 * *((_DWORD *)this + 156) < (unsigned int)v27 )
  {
    ++v39;
    if ( !RBX::Network::Replicator::StreamJob::collectPartsFromNextRegion(this) )
    {
      if ( stru_29FFA78.value )
      {
        v40 = *((_DWORD *)this + 174);
        if ( *((_DWORD *)this + 175) <= v40 )
          v40 = *((_DWORD *)this + 175);
        if ( v40 < *((_DWORD *)this + 176) )
          v40 = *((_DWORD *)this + 176);
        if ( *((_DWORD *)this + 173) >= v40 )
          BYTE5((*v16)[56].registry.px) = 1;
      }
      break;
    }
  }
  if ( stru_29FF790.value )
  {
    v61 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v60.sec) * 1000.0;
    if ( *((_DWORD *)this + 155) >= v25 )
    {
      if ( !(_BYTE)byte_29FF828 && __cxa_guard_acquire(&byte_29FF828) )
      {
        qword_29FF820 = RBX::Profiler::getLabelToken("Network");
        __cxa_guard_release(&byte_29FF828);
        v16 = (RBX::Instance **)((char *)this + 464);
      }
      RBX::Profiler::addLabel(qword_29FF820, "Collected Max Instances");
      v45 = byte_29FF788;
      if ( byte_29FF788 )
      {
        v46 = *((_DWORD *)this + 155);
        if ( (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58)) )
        {
          v47 = (const RBX::Player *)(*((__int64 (__fastcall **)(RBX::Instance *))(*v16)->_vptr$EventSource + 41))(*v16);
          UserID = RBX::Player::getUserID(v47);
        }
        else
        {
          UserID = 0;
        }
        FLog::FastLogFormatted(
          v45,
          "Collected Max Instances, Instances: %d, Max: %d, Time = %f, PlayerId %lld",
          v46,
          (unsigned int)v25,
          UserID,
          v61);
      }
    }
    else if ( RBX::Time::now<(RBX::Time::SampleMethod)2>().sec <= v38 )
    {
      if ( 7 * *((_DWORD *)this + 156) >= (unsigned int)v27 )
      {
        if ( !(_BYTE)byte_29FF848 && __cxa_guard_acquire(&byte_29FF848) )
        {
          qword_29FF840 = RBX::Profiler::getLabelToken("Network");
          __cxa_guard_release(&byte_29FF848);
          v16 = (RBX::Instance **)((char *)this + 464);
        }
        RBX::Profiler::addLabel(qword_29FF840, "Queue Size Limit Reached");
        v53 = byte_29FF788;
        if ( byte_29FF788 )
        {
          v54 = *((_DWORD *)this + 155);
          if ( (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58)) )
          {
            v55 = (const RBX::Player *)(*((__int64 (__fastcall **)(RBX::Instance *))(*v16)->_vptr$EventSource + 41))(*v16);
            v56 = RBX::Player::getUserID(v55);
          }
          else
          {
            v56 = 0;
          }
          FLog::FastLogFormatted(
            v53,
            "Queue Size Limit Reached, Instances: %d, Time = %f, PlayerId %lld",
            v54,
            v56,
            v61);
        }
      }
      else if ( *((_DWORD *)this + 155) )
      {
        if ( !(_BYTE)byte_29FF858 && __cxa_guard_acquire(&byte_29FF858) )
        {
          qword_29FF850 = RBX::Profiler::getLabelToken("Network");
          __cxa_guard_release(&byte_29FF858);
          v16 = (RBX::Instance **)((char *)this + 464);
        }
        RBX::Profiler::addLabel(qword_29FF850, "All Regions Collected");
        v49 = byte_29FF788;
        if ( byte_29FF788 )
        {
          v50 = *((_DWORD *)this + 155);
          if ( (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58)) )
          {
            v51 = (const RBX::Player *)(*((__int64 (__fastcall **)(RBX::Instance *))(*v16)->_vptr$EventSource + 41))(*v16);
            v52 = RBX::Player::getUserID(v51);
          }
          else
          {
            v52 = 0;
          }
          FLog::FastLogFormatted(v49, "All Regions Collected, Instances: %d, Time = %f, PlayerId %lld", v50, v52, v61);
        }
      }
    }
    else
    {
      if ( !(_BYTE)byte_29FF838 && __cxa_guard_acquire(&byte_29FF838) )
      {
        qword_29FF830 = RBX::Profiler::getLabelToken("Network");
        __cxa_guard_release(&byte_29FF838);
        v16 = (RBX::Instance **)((char *)this + 464);
      }
      RBX::Profiler::addLabel(qword_29FF830, "Max Time Reached");
      v41 = byte_29FF788;
      if ( byte_29FF788 )
      {
        v42 = *((_DWORD *)this + 155);
        if ( (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58)) )
        {
          v43 = (const RBX::Player *)(*((__int64 (__fastcall **)(RBX::Instance *))(*v16)->_vptr$EventSource + 41))(*v16);
          v44 = RBX::Player::getUserID(v43);
        }
        else
        {
          v44 = 0;
        }
        FLog::FastLogFormatted(v41, "Max Time Reached, Instances: %d, Time = %f, PlayerId %lld", v42, v44, v61);
      }
    }
  }
  if ( !(_BYTE)byte_29FF868 && __cxa_guard_acquire(&byte_29FF868) )
  {
    qword_29FF860 = RBX::Profiler::getLabelToken("Network");
    __cxa_guard_release(&byte_29FF868);
  }
  RBX::Profiler::addLabelFormat(
    qword_29FF860,
    "Collected Instances : %d (Wanted %d)",
    *((_DWORD *)this + 155) - v66,
    v25);
  if ( !(_BYTE)byte_29FF878 && __cxa_guard_acquire(&byte_29FF878) )
  {
    qword_29FF870 = RBX::Profiler::getLabelToken("Network");
    __cxa_guard_release(&byte_29FF878);
  }
  RBX::Profiler::addLabelFormat(qword_29FF870, "Regions Scanned : %d", v39);
  RBX::Profiler::leaveRegion(token, v67);
  return RBX::TaskSchedulerStepResult::TaskSchedulerStepped;
}


// Address: 0xfbbbb0 | Name: _ZN3RBX7Network10Replicator9StreamJob26collectPartsFromNextRegionEv
bool __fastcall RBX::Network::Replicator::StreamJob::collectPartsFromNextRegion(
        RBX::Network::Replicator::StreamJob *this)
{
  unsigned int v2; // r15d
  unsigned int v3; // r14d
  unsigned int v4; // ebp
  int v5; // ebx
  __m128i v6; // xmm0
  float v7; // xmm3_4
  __m128 v8; // xmm2
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,int> >,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::value_type *v9; // rax
  __int64 v10; // rbx
  boost::pool<RBX::TrackedAllocator> **v11; // rbp
  boost::pool<RBX::TrackedAllocator> *v12; // rdi
  char *v13; // rax
  bool v14; // bl
  unsigned int v15; // r13d
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,int> >,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::value_type *v16; // rax
  __int64 v17; // rbx
  boost::pool<RBX::TrackedAllocator> **v18; // rbp
  boost::pool<RBX::TrackedAllocator> *v19; // rdi
  char *first; // rax
  __int64 v21; // rcx
  boost::unordered::detail::ptr_bucket::link_pointer next; // r15
  RBX::PartInstance *v23; // rax
  RBX::PartInstance *v24; // r14
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v25; // rdx
  const char *v26; // rdx
  const RBX::Instance *v27; // rsi
  const RBX::Network::Replicator *v28; // rdi
  unsigned __int64 v29; // rax
  __int64 v30; // rdx
  _QWORD *v31; // rbp
  __int64 v32; // rbx
  volatile signed __int32 *v33; // rbx
  RBX::Network::Replicator::StreamJob::StreamDataItem *v34; // rcx
  int v35; // ebp
  volatile signed __int32 *v36; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v37; // rdx
  const char *v38; // rdx
  __int64 v39; // rcx
  RBX::Primitive **v40; // rax
  signed __int64 v41; // rcx
  unsigned __int64 v42; // r15
  unsigned __int64 v43; // rcx
  RBX::PartInstance *v44; // rax
  RBX::PartInstance *v45; // rbp
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v46; // rdx
  const char *v47; // rdx
  const RBX::Instance *parent; // rsi
  const RBX::Network::Replicator *v49; // rdi
  unsigned __int64 v50; // rax
  __int64 v51; // rdx
  _QWORD *v52; // rcx
  _QWORD *v53; // rbx
  __int64 v54; // rcx
  volatile signed __int32 *v55; // r14
  RBX::Network::Replicator::StreamJob::StreamDataItem *v56; // rcx
  int v57; // ebp
  volatile signed __int32 *v58; // rbx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  const char *v60; // rdx
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rsi
  bool hasTerrain; // [rsp+7h] [rbp-C1h] BYREF
  RBX::StreamRegion::Id regionId; // [rsp+8h] [rbp-C0h] BYREF
  unsigned int category; // [rsp+14h] [rbp-B4h]
  RBX::Network::Replicator::StreamJob::StreamDataItem *instance; // [rsp+18h] [rbp-B0h]
  __m128i v68; // [rsp+20h] [rbp-A8h] BYREF
  float v69; // [rsp+34h] [rbp-94h]
  RBX::Network::StreamingObserver::PrimitiveCollection *primitives; // [rsp+38h] [rbp-90h] BYREF
  void *ptr[2]; // [rsp+40h] [rbp-88h] BYREF
  __int128 v72; // [rsp+50h] [rbp-78h]
  __int64 v73; // [rsp+60h] [rbp-68h]
  boost::shared_ptr<RBX::Instance> v74; // [rsp+70h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> v75; // [rsp+80h] [rbp-48h] BYREF

  v2 = RBX::Memory::setCurrentCategory(dword_29FF7EC);
  v72 = 0;
  *(_OWORD *)ptr = 0;
  v73 = 0;
  *(_QWORD *)&regionId.internalValue.x = 0;
  regionId.internalValue.z = 0;
  if ( stru_29FFA78.value )
    *(_BYTE *)(*((_QWORD *)this + 58) + 7212LL) = 1;
  primitives = 0;
  hasTerrain = 0;
  if ( !RBX::Network::Replicator::StreamJob::getNextUncollectedRegion(
          this,
          &regionId,
          (const RBX::Network::StreamingObserver::PrimitiveCollection **)&primitives,
          &hasTerrain) )
  {
    RBX::Network::Replicator::StreamJob::checkAndSendServerStreamingMetaInfo(this);
    v14 = 0;
    goto LABEL_118;
  }
  if ( !*((_BYTE *)this + 1112) )
  {
    v3 = regionId.internalValue.x << qword_29FF6B4;
    v4 = regionId.internalValue.y << SBYTE4(qword_29FF6B4);
    v5 = regionId.internalValue.z << dword_29FF6BC;
    if ( !(_BYTE)byte_29FEE00 && __cxa_guard_acquire(&byte_29FEE00) )
    {
      qword_29FEDF0 = 0x100000001LL;
      dword_29FEDF8 = 1;
      __cxa_guard_release(&byte_29FEE00);
    }
    v6 = 0;
    *(float *)v6.m128i_i32 = (float)v5;
    v7 = (float)(v5 + (dword_29FEDF8 << dword_29FF6BC));
    v8 = _mm_cvtepi32_ps(
           _mm_unpacklo_epi32(
             _mm_cvtsi32_si128(v3 + ((_DWORD)qword_29FEDF0 << qword_29FF6B4)),
             _mm_cvtsi32_si128(v4 + (HIDWORD(qword_29FEDF0) << SBYTE4(qword_29FF6B4)))));
    _mm_storel_ps(
      (double *)v68.m128i_i64,
      _mm_cvtepi32_ps(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v3), _mm_cvtsi32_si128(v4))));
    v68.m128i_i32[2] = _mm_cvtsi128_si32(v6);
    _mm_storel_ps((double *)((char *)&v68.m128i_i64[1] + 4), v8);
    v69 = v7;
    (*(void (__fastcall **)(_QWORD, __m128i *, void **))(**((_QWORD **)this + 102) + 120LL))(
      *((_QWORD *)this + 102),
      &v68,
      ptr);
  }
  RBX::Network::Replicator::StreamJob::checkAndSendServerStreamingMetaInfo(this);
  if ( !*((_BYTE *)this + 1112) )
  {
    category = v2;
    instance = (RBX::Network::Replicator::StreamJob::StreamDataItem *)operator new(0xF0u);
    RBX::Network::Replicator::StreamJob::StreamDataItem::StreamDataItem(
      instance,
      *((RBX::Network::Replicator **)this + 58),
      &regionId,
      this);
    v15 = 0;
    if ( regionId.internalValue.x >= -2000
      && regionId.internalValue.y >= -2000
      && regionId.internalValue.z <= 2000
      && regionId.internalValue.y <= 2000
      && regionId.internalValue.x <= 2000
      && regionId.internalValue.z >= -2000 )
    {
      v16 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,int>>,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::operator[](
              (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,int> >,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)this
            + 16,
              &regionId);
      ++v16->second;
      v17 = *((_QWORD *)this + 58);
      v18 = *(boost::pool<RBX::TrackedAllocator> ***)(v17 + 7304);
      v19 = *v18;
      first = (char *)(*v18)->first;
      if ( first )
        v19->first = *(void **)first;
      else
        first = (char *)boost::pool<RBX::TrackedAllocator>::malloc_need_resize(v19);
      *(_QWORD *)first = v18;
      v39 = *((_QWORD *)this + 58);
      *((_OWORD *)first + 1) = 0;
      *((_QWORD *)first + 4) = v39;
      first[40] = 0;
      *((_QWORD *)first + 6) = 0;
      *((_QWORD *)first + 1) = &off_28885B0;
      *((_QWORD *)first + 7) = this;
      *(RBX::StreamRegion::Id *)(first + 64) = regionId;
      v15 = 1;
      RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)(v17 + 7976), (RBX::Network::Item *)(first + 8));
    }
    RBX::Network::ItemQueue::push_back(
      (RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 7976LL),
      (RBX::Network::Item *)instance);
    ++*((_DWORD *)this + 156);
    if ( !*((_QWORD *)&v72 + 1) )
      goto LABEL_113;
    v40 = (RBX::Primitive **)ptr[0];
    v41 = (char *)ptr[1] - (char *)ptr[0];
    if ( ptr[1] == ptr[0] )
    {
      v42 = 0;
      if ( !(v41 >> 3) )
      {
LABEL_113:
        v2 = category;
        boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::emplace_impl<RBX::StreamRegion::Id const&>(
          (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 488),
          &regionId,
          &regionId);
        goto LABEL_114;
      }
    }
    else
    {
      v43 = v41 >> 3;
      v42 = 0;
      do
      {
        if ( *((_QWORD *)ptr[0] + v42) != v73 )
          break;
        ++v42;
      }
      while ( v42 < v43 );
      if ( v42 == v43 )
        goto LABEL_113;
    }
    do
    {
      v44 = RBX::PartInstance::fromPrimitive(v40[v42]);
      v45 = v44;
      if ( stru_29FF7A8.value
        || !RBX::Network::Replicator::isInstanceAChildOfClientsCharacterModel(
              *((const RBX::Network::Replicator **)this + 58),
              v44) )
      {
        ++*((_QWORD *)this + 130);
        parent = v45->parent;
        if ( !parent )
          goto LABEL_92;
        v49 = (const RBX::Network::Replicator *)*((_QWORD *)this + 58);
        if ( *((_BYTE *)v49 + 29480) )
        {
          if ( *((_QWORD *)this + 69) )
          {
            v50 = 2147483649u
                * ((21
                  * ((265
                    * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                      + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                     ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                       + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24)))
                   ^ ((265
                     * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                       + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                      ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                        + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265
                     * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                       + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                      ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                        + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24)))
                    ^ ((265
                      * ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                        + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21))
                       ^ ((~((unsigned __int64)parent + ((unsigned __int64)parent >> 3))
                         + (((_QWORD)parent + ((unsigned __int64)parent >> 3)) << 21)) >> 24))) >> 14))) >> 28));
            v51 = v50 & (*((_QWORD *)this + 68) - 1LL);
            v52 = *(_QWORD **)(*((_QWORD *)this + 72) + 8 * v51);
            if ( v52 )
            {
              v53 = (_QWORD *)*v52;
              if ( *v52 )
              {
                do
                {
                  v54 = v53[1];
                  if ( v54 == v50 )
                  {
                    if ( (const RBX::Instance *)v53[2] == parent )
                      goto LABEL_92;
                  }
                  else if ( ((*((_QWORD *)this + 68) - 1LL) & v54) != v51 )
                  {
                    break;
                  }
                  v53 = (_QWORD *)*v53;
                }
                while ( v53 );
              }
            }
          }
        }
        if ( !RBX::Network::Replicator::isReplicationContainer(v49, parent) )
        {
          ++*((_QWORD *)this + 129);
          if ( byte_29FF708 )
          {
            h = v45->name.h.h;
            if ( (*(_BYTE *)h & 1) != 0 )
              v60 = (const char *)*((_QWORD *)h + 2);
            else
              v60 = (char *)h + 1;
            FLog::FastLogS(byte_29FF708, "Skipping part %s because parent not replicated", v60);
          }
        }
        else
        {
LABEL_92:
          RBX::shared_from<RBX::PartInstance>(
            (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v68,
            v45);
          v74 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128(&v68);
          v68 = 0;
          v55 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v74, 78).m128i_u64[0];
          v57 = RBX::Network::Replicator::StreamJob::addInstanceAndDescendantsToStreamQueue(
                  this,
                  (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance, &v74),
                  v56);
          if ( v55 )
          {
            if ( !_InterlockedSub(v55 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 16LL))(v55);
              if ( !_InterlockedSub(v55 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v55 + 24LL))(v55);
            }
          }
          v58 = (volatile signed __int32 *)v68.m128i_i64[1];
          if ( v68.m128i_i64[1] )
          {
            if ( !_InterlockedSub((volatile signed __int32 *)(v68.m128i_i64[1] + 8), 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 16LL))(v58);
              if ( !_InterlockedSub(v58 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
            }
          }
          v15 += v57;
        }
      }
      else if ( byte_29FF708 )
      {
        v46 = v45->name.h.h;
        if ( (*(_BYTE *)v46 & 1) != 0 )
          v47 = (const char *)*((_QWORD *)v46 + 2);
        else
          v47 = (char *)v46 + 1;
        FLog::FastLogS(byte_29FF708, "Skipping part %s because it is a child of character", v47);
      }
      v40 = (RBX::Primitive **)ptr[0];
      v61 = ((char *)ptr[1] - (char *)ptr[0]) >> 3;
      v62 = v42 + 1;
      do
      {
        v42 = v62;
        if ( v62 >= v61 )
          break;
        ++v62;
      }
      while ( *((_QWORD *)ptr[0] + v42) == v73 );
    }
    while ( v61 != v42 );
    goto LABEL_113;
  }
  if ( hasTerrain )
  {
    v9 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,int>>,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::operator[](
           (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,int> >,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)this
         + 16,
           &regionId);
    ++v9->second;
    v10 = *((_QWORD *)this + 58);
    v11 = *(boost::pool<RBX::TrackedAllocator> ***)(v10 + 7304);
    v12 = *v11;
    v13 = (char *)(*v11)->first;
    if ( v13 )
      v12->first = *(void **)v13;
    else
      v13 = (char *)boost::pool<RBX::TrackedAllocator>::malloc_need_resize(v12);
    *(_QWORD *)v13 = v11;
    v21 = *((_QWORD *)this + 58);
    *((_OWORD *)v13 + 1) = 0;
    *((_QWORD *)v13 + 4) = v21;
    v13[40] = 0;
    *((_QWORD *)v13 + 6) = 0;
    *((_QWORD *)v13 + 1) = &off_28885B0;
    *((_QWORD *)v13 + 7) = this;
    *(RBX::StreamRegion::Id *)(v13 + 64) = regionId;
    v15 = 1;
    RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)(v10 + 7976), (RBX::Network::Item *)(v13 + 8));
  }
  else
  {
    v15 = 0;
  }
  if ( primitives && primitives->table_.size_ )
  {
    category = v2;
    instance = (RBX::Network::Replicator::StreamJob::StreamDataItem *)operator new(0xF0u);
    RBX::Network::Replicator::StreamJob::StreamDataItem::StreamDataItem(
      instance,
      *((RBX::Network::Replicator **)this + 58),
      &regionId,
      this);
    if ( !primitives->table_.size_ || (next = primitives->table_.buckets_[primitives->table_.bucket_count_].next_) == 0 )
    {
LABEL_61:
      v2 = category;
      if ( byte_29FF708 )
        FLog::FastLogFormatted(
          byte_29FF708,
          "Sending region (%d,%d,%d) with %u instances",
          regionId.internalValue.x,
          regionId.internalValue.y,
          regionId.internalValue.z,
          v15);
      RBX::Network::ItemQueue::push_back(
        (RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 7976LL),
        (RBX::Network::Item *)instance);
      ++*((_DWORD *)this + 156);
      if ( !v15 )
        goto LABEL_117;
      goto LABEL_115;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v23 = RBX::PartInstance::fromPrimitive((RBX::Primitive *)next[2].next_);
        v24 = v23;
        if ( stru_29FF7A8.value
          || !RBX::Network::Replicator::isInstanceAChildOfClientsCharacterModel(
                *((const RBX::Network::Replicator **)this + 58),
                v23) )
        {
          break;
        }
        if ( byte_29FF708 )
        {
          v25 = v24->name.h.h;
          if ( (*(_BYTE *)v25 & 1) != 0 )
            v26 = (const char *)*((_QWORD *)v25 + 2);
          else
            v26 = (char *)v25 + 1;
          FLog::FastLogS(byte_29FF708, "Skipping part %s because it is a child of character", v26);
        }
LABEL_60:
        next = next->next_;
        if ( !next )
          goto LABEL_61;
      }
      ++*((_QWORD *)this + 130);
      v27 = v24->parent;
      if ( v27 )
      {
        v28 = (const RBX::Network::Replicator *)*((_QWORD *)this + 58);
        if ( *((_BYTE *)v28 + 29480) )
        {
          if ( *((_QWORD *)this + 69) )
          {
            v29 = 2147483649u
                * ((21
                  * ((265
                    * ((~((unsigned __int64)v27 + ((unsigned __int64)v27 >> 3))
                      + (((_QWORD)v27 + ((unsigned __int64)v27 >> 3)) << 21))
                     ^ ((~((unsigned __int64)v27 + ((unsigned __int64)v27 >> 3))
                       + (((_QWORD)v27 + ((unsigned __int64)v27 >> 3)) << 21)) >> 24)))
                   ^ ((265
                     * ((~((unsigned __int64)v27 + ((unsigned __int64)v27 >> 3))
                       + (((_QWORD)v27 + ((unsigned __int64)v27 >> 3)) << 21))
                      ^ ((~((unsigned __int64)v27 + ((unsigned __int64)v27 >> 3))
                        + (((_QWORD)v27 + ((unsigned __int64)v27 >> 3)) << 21)) >> 24))) >> 14)))
                 ^ ((21
                   * ((265
                     * ((~((unsigned __int64)v27 + ((unsigned __int64)v27 >> 3))
                       + (((_QWORD)v27 + ((unsigned __int64)v27 >> 3)) << 21))
                      ^ ((~((unsigned __int64)v27 + ((unsigned __int64)v27 >> 3))
                        + (((_QWORD)v27 + ((unsigned __int64)v27 >> 3)) << 21)) >> 24)))
                    ^ ((265
                      * ((~((unsigned __int64)v27 + ((unsigned __int64)v27 >> 3))
                        + (((_QWORD)v27 + ((unsigned __int64)v27 >> 3)) << 21))
                       ^ ((~((unsigned __int64)v27 + ((unsigned __int64)v27 >> 3))
                         + (((_QWORD)v27 + ((unsigned __int64)v27 >> 3)) << 21)) >> 24))) >> 14))) >> 28));
            v30 = v29 & (*((_QWORD *)this + 68) - 1LL);
            v31 = *(_QWORD **)(*((_QWORD *)this + 72) + 8 * v30);
            if ( v31 )
            {
              while ( 1 )
              {
                v31 = (_QWORD *)*v31;
                if ( !v31 )
                  break;
                v32 = v31[1];
                if ( v32 == v29 )
                {
                  if ( (const RBX::Instance *)v31[2] == v27 )
                    goto LABEL_44;
                }
                else if ( ((*((_QWORD *)this + 68) - 1LL) & v32) != v30 )
                {
                  break;
                }
              }
            }
          }
        }
        if ( !RBX::Network::Replicator::isReplicationContainer(v28, v27) )
        {
          ++*((_QWORD *)this + 129);
          if ( byte_29FF708 )
          {
            v37 = v24->name.h.h;
            if ( (*(_BYTE *)v37 & 1) != 0 )
              v38 = (const char *)*((_QWORD *)v37 + 2);
            else
              v38 = (char *)v37 + 1;
            FLog::FastLogS(byte_29FF708, "Skipping part %s because parent not replicated", v38);
          }
          goto LABEL_60;
        }
      }
LABEL_44:
      RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v68, v24);
      v75 = (boost::shared_ptr<RBX::Instance>)_mm_load_si128(&v68);
      v68 = 0;
      v33 = (volatile signed __int32 *)_mm_shuffle_epi32((__m128i)v75, 78).m128i_u64[0];
      v35 = RBX::Network::Replicator::StreamJob::addInstanceAndDescendantsToStreamQueue(
              this,
              (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance, &v75),
              v34);
      if ( v33 )
      {
        if ( !_InterlockedSub(v33 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
          if ( !_InterlockedSub(v33 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
        }
      }
      v36 = (volatile signed __int32 *)v68.m128i_i64[1];
      if ( v68.m128i_i64[1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(v68.m128i_i64[1] + 8), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
          if ( !_InterlockedSub(v36 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
        }
      }
      v15 += v35;
      next = next->next_;
      if ( !next )
        goto LABEL_61;
    }
  }
LABEL_114:
  if ( v15 )
  {
LABEL_115:
    if ( byte_29FB450 )
      FLog::FastLog(byte_29FB450, "Collected %u instances", (const void *)v15);
  }
LABEL_117:
  *((_DWORD *)this + 155) += v15;
  v14 = 1;
LABEL_118:
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  RBX::Memory::setCurrentCategory(v2);
  return v14;
}


// Address: 0xfbc780 | Name: _ZN3RBX7Network10Replicator9StreamJob24addInstanceToStreamQueueEN5boost10shared_ptrINS_8InstanceEEEPNS2_14StreamDataItemERm
void __fastcall RBX::Network::Replicator::StreamJob::addInstanceToStreamQueue(
        RBX::Network::Replicator::StreamJob *this,
        boost::shared_ptr<RBX::Instance> instance,
        RBX::Network::Replicator::StreamJob::StreamDataItem *item,
        size_t *numQueuedInstances)
{
  boost::detail::sp_counted_base *pi; // r14
  const boost::shared_ptr<RBX::Instance> *px; // r12
  const RBX::Network::Replicator *v8; // rdi
  int (**v9)(void); // rsi
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  _QWORD *v12; // rbp
  _QWORD *v13; // rbx
  __int64 v14; // rbp
  __int64 v15; // rdi
  __int64 v16; // r10
  __int64 v17; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *v18; // r8
  const RBX::Reflection::ClassDescriptor *descriptor; // rsi
  const RBX::Reflection::ClassDescriptor *v20; // r9
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbp
  unsigned __int64 v24; // rax
  __int64 v25; // rbx
  const RBX::Reflection::ClassDescriptor *v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  RBX::Network::NetworkSchema::ClassInfo *v29; // rbp
  unsigned __int64 v30; // rax
  boost::detail::sp_counted_base *v31; // rcx
  boost::detail::sp_counted_base *v32; // rax
  boost::shared_ptr<RBX::Instance> v33; // rdx
  boost::detail::sp_counted_base *v34; // rbx
  volatile signed __int32 *v35; // rbx
  boost::shared_ptr<RBX::Network::CachedBitstream> *cacheOut[2]; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+18h] [rbp-50h] BYREF
  RBX::Instance *args; // [rsp+28h] [rbp-40h] BYREF
  RBX::Network::NetworkSchema::ClassInfo *__args; // [rsp+30h] [rbp-38h] BYREF

  pi = instance.pn.pi_;
  px = (const boost::shared_ptr<RBX::Instance> *)instance.px;
  v8 = (const RBX::Network::Replicator *)*((_QWORD *)this + 58);
  v9 = instance.px->_vptr$EventSource;
  if ( *((_BYTE *)v8 + 29480) )
  {
    if ( *((_QWORD *)this + 69) )
    {
      v10 = (21
           * ((265
             * ((~((unsigned __int64)v9 + ((unsigned __int64)v9 >> 3))
               + (((_QWORD)v9 + ((unsigned __int64)v9 >> 3)) << 21))
              ^ ((~((unsigned __int64)v9 + ((unsigned __int64)v9 >> 3))
                + (((_QWORD)v9 + ((unsigned __int64)v9 >> 3)) << 21)) >> 24)))
            ^ ((265
              * ((~((unsigned __int64)v9 + ((unsigned __int64)v9 >> 3))
                + (((_QWORD)v9 + ((unsigned __int64)v9 >> 3)) << 21))
               ^ ((~((unsigned __int64)v9 + ((unsigned __int64)v9 >> 3))
                 + (((_QWORD)v9 + ((unsigned __int64)v9 >> 3)) << 21)) >> 24))) >> 14)))
          ^ ((21
            * ((265
              * ((~((unsigned __int64)v9 + ((unsigned __int64)v9 >> 3))
                + (((_QWORD)v9 + ((unsigned __int64)v9 >> 3)) << 21))
               ^ ((~((unsigned __int64)v9 + ((unsigned __int64)v9 >> 3))
                 + (((_QWORD)v9 + ((unsigned __int64)v9 >> 3)) << 21)) >> 24)))
             ^ ((265
               * ((~((unsigned __int64)v9 + ((unsigned __int64)v9 >> 3))
                 + (((_QWORD)v9 + ((unsigned __int64)v9 >> 3)) << 21))
                ^ ((~((unsigned __int64)v9 + ((unsigned __int64)v9 >> 3))
                  + (((_QWORD)v9 + ((unsigned __int64)v9 >> 3)) << 21)) >> 24))) >> 14))) >> 28);
      v11 = (2147483649u * v10) & (*((_QWORD *)this + 68) - 1LL);
      v12 = *(_QWORD **)(*((_QWORD *)this + 72) + 8 * v11);
      if ( v12 )
      {
        v13 = (_QWORD *)*v12;
        if ( *v12 )
        {
          do
          {
            v14 = v13[1];
            if ( v14 == 2147483649u * v10 )
            {
              if ( (int (**)(void))v13[2] == v9 )
                return;
            }
            else if ( ((*((_QWORD *)this + 68) - 1LL) & v14) != v11 )
            {
              break;
            }
            v13 = (_QWORD *)*v13;
          }
          while ( v13 );
        }
      }
    }
  }
  if ( !RBX::Network::Replicator::isReplicationContainer(v8, (const RBX::Instance *)v9) )
  {
    v15 = *((_QWORD *)this + 58);
    v16 = *(_QWORD *)(v15 + 7480);
    v17 = *(_QWORD *)(v15 + 7488);
    if ( v16 != v17 )
    {
      v18 = px->px;
      descriptor = px->px->descriptor;
      v20 = *(const RBX::Reflection::ClassDescriptor **)(v15 + 7512);
      if ( v20 != descriptor )
      {
        v21 = ((v17 - v16) >> 4) - 1;
        v22 = (__int64)descriptor + ((unsigned __int64)descriptor >> 3);
        v23 = 0;
        while ( 1 )
        {
          v24 = v21 & v22;
          v25 = 16 * v24;
          v26 = *(const RBX::Reflection::ClassDescriptor **)(v16 + 16 * v24);
          if ( v26 == descriptor )
            break;
          if ( v26 != v20 )
          {
            v22 = v23 + v24 + 1;
            if ( ++v23 <= v21 )
              continue;
          }
          return;
        }
        if ( v25 + v16 )
        {
          v27 = *(unsigned __int16 *)(v16 + v25 + 8);
          v28 = *(_QWORD *)(v15 + 7600);
          v29 = 0;
          if ( 0x6DB6DB6DB6DB6DB7LL * ((*(_QWORD *)(v15 + 7608) - v28) >> 4) > v27 )
            v29 = (RBX::Network::NetworkSchema::ClassInfo *)(v28 + 112 * v27);
          if ( *(_BYTE *)(v15 + 29480) )
          {
            cacheOut[0] = (boost::shared_ptr<RBX::Network::CachedBitstream> *)pi;
            __args = v29;
            args = v18;
            boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Instance const*>,RBX::Instance const*,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::emplace_impl<RBX::Instance const*>(
              (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::Instance *>,const RBX::Instance *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)((char *)this + 536),
              (const boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::Instance *>,const RBX::Instance *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > >::key_type *)&args,
              (const RBX::Instance **)&args);
            v30 = *((_QWORD *)this + 74);
            if ( v30 >= *((_QWORD *)this + 75) )
            {
              std::vector<RBX::Network::Replicator::StreamJob::DeferredReplicationData>::__emplace_back_slow_path<boost::shared_ptr<RBX::Instance> const&,RBX::Network::Replicator::StreamJob::StreamDataItem *&,RBX::Network::NetworkSchema::ClassInfo const*&>(
                (RBX::Network::Replicator::StreamJob *)((char *)this + 584),
                px,
                (RBX::Network::Replicator::StreamJob::StreamDataItem **)cacheOut,
                &__args);
            }
            else
            {
              *(_QWORD *)v30 = px->px;
              v31 = px->pn.pi_;
              *(_QWORD *)(v30 + 8) = v31;
              if ( v31 )
                _InterlockedAdd(&v31->use_count_, 1u);
              *(_QWORD *)(v30 + 16) = pi;
              *(_QWORD *)(v30 + 24) = v29;
              *(_OWORD *)(v30 + 32) = 0;
              *((_QWORD *)this + 74) += 48LL;
            }
            ++*(_QWORD *)item;
          }
          else
          {
            *(_OWORD *)cacheOut = 0;
            instancea.px = v18;
            v32 = px->pn.pi_;
            instancea.pn.pi_ = v32;
            if ( v32 )
              _InterlockedAdd(&v32->use_count_, 1u);
            v33.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instancea;
            v33.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
            RBX::Network::Replicator::addReplicationData(
              (RBX::Network::Replicator *)v15,
              v29,
              v33,
              1,
              0,
              RBX::Network::ReplicationDataCreationMode::JoinDataItem,
              (boost::shared_ptr<RBX::Network::CachedBitstream> *)cacheOut);
            v34 = instancea.pn.pi_;
            if ( instancea.pn.pi_ )
            {
              if ( !_InterlockedSub(&instancea.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 2))(v34);
                if ( !_InterlockedSub(&v34->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
              }
            }
            RBX::Network::Replicator::JoinDataItem::addInstance(
              (RBX::Network::Replicator::JoinDataItem *)pi,
              px,
              v29,
              (boost::shared_ptr<RBX::Network::CachedBitstream> *)cacheOut,
              0);
            v35 = (volatile signed __int32 *)cacheOut[1];
            if ( cacheOut[1] )
            {
              if ( !_InterlockedSub((volatile signed __int32 *)&cacheOut[1]->pn, 1u) )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
                if ( !_InterlockedSub(v35 + 3, 1u) )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
              }
            }
          }
        }
      }
    }
  }
}


// Address: 0xfbcbe0 | Name: _ZN3RBX7Network10Replicator9StreamJob23deferAddReplicationDataERKN5boost10shared_ptrINS_8InstanceEEEPNS2_14StreamDataItemEPKNS0_13NetworkSchema9ClassInfoE
void __fastcall RBX::Network::Replicator::StreamJob::deferAddReplicationData(
        RBX::Network::Replicator::StreamJob *this,
        const boost::shared_ptr<RBX::Instance> *instance,
        RBX::Network::Replicator::StreamJob::StreamDataItem *item,
        const RBX::Network::NetworkSchema::ClassInfo *classInfo)
{
  unsigned __int64 v6; // rax
  boost::detail::sp_counted_base *pi; // rcx
  const RBX::Instance *px; // [rsp+0h] [rbp-38h] BYREF
  RBX::Network::NetworkSchema::ClassInfo *__args; // [rsp+8h] [rbp-30h] BYREF
  RBX::Network::Replicator::StreamJob::StreamDataItem *v10; // [rsp+10h] [rbp-28h] BYREF

  v10 = item;
  __args = classInfo;
  px = instance->px;
  boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<RBX::Instance const*>,RBX::Instance const*,boost::hash<RBX::Instance const*>,std::equal_to<RBX::Instance const*>>>::emplace_impl<RBX::Instance const*>(
    (boost::unordered::detail::table_impl<boost::unordered::detail::set<std::allocator<const RBX::Instance *>,const RBX::Instance *,boost::hash<const RBX::Instance *>,std::equal_to<const RBX::Instance *> > > *)((char *)this + 536),
    &px,
    &px);
  v6 = *((_QWORD *)this + 74);
  if ( v6 >= *((_QWORD *)this + 75) )
  {
    std::vector<RBX::Network::Replicator::StreamJob::DeferredReplicationData>::__emplace_back_slow_path<boost::shared_ptr<RBX::Instance> const&,RBX::Network::Replicator::StreamJob::StreamDataItem *&,RBX::Network::NetworkSchema::ClassInfo const*&>(
      (RBX::Network::Replicator::StreamJob *)((char *)this + 584),
      instance,
      &v10,
      &__args);
  }
  else
  {
    *(_QWORD *)v6 = instance->px;
    pi = instance->pn.pi_;
    *(_QWORD *)(v6 + 8) = pi;
    if ( pi )
      _InterlockedAdd(&pi->use_count_, 1u);
    *(_QWORD *)(v6 + 16) = item;
    *(_QWORD *)(v6 + 24) = classInfo;
    *(_OWORD *)(v6 + 32) = 0;
    *((_QWORD *)this + 74) += 48LL;
  }
}


// Address: 0xfbcc90 | Name: _ZN3RBX7Network10Replicator9StreamJob38addInstanceAndDescendantsToStreamQueueEN5boost10shared_ptrINS_8InstanceEEEPNS2_14StreamDataItemE
unsigned __int64 *__fastcall RBX::Network::Replicator::StreamJob::addInstanceAndDescendantsToStreamQueue(
        RBX::Network::Replicator::StreamJob *this,
        boost::shared_ptr<RBX::Instance> instance,
        RBX::Network::Replicator::StreamJob::StreamDataItem *item,
        size_t *a4)
{
  boost::detail::sp_counted_base *pi; // r14
  int (**v6)(void); // rbp
  boost::detail::sp_counted_base *px; // rax
  boost::detail::sp_counted_base *v8; // rbx
  int (**v9)(void); // rdi
  unsigned __int64 *v11; // [rsp+8h] [rbp-70h] BYREF
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+10h] [rbp-68h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::reference_wrapper<unsigned long> > > func; // [rsp+20h] [rbp-58h] BYREF

  pi = instance.pn.pi_;
  v6 = instance.pn.pi_[4]._vptr$sp_counted_base;
  v11 = 0;
  instancea.px = (boost::shared_ptr<RBX::Instance>::element_type *)instance.px->_vptr$EventSource;
  px = (boost::detail::sp_counted_base *)instance.px->weak_this_.px;
  instancea.pn.pi_ = px;
  if ( px )
    _InterlockedAdd(&px->use_count_, 1u);
  RBX::Network::Replicator::StreamJob::addInstanceToStreamQueue(
    this,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.pn.pi_, &instancea),
    (RBX::Network::Replicator::StreamJob::StreamDataItem *)&v11,
    a4);
  v8 = instancea.pn.pi_;
  if ( instancea.pn.pi_ )
  {
    if ( !_InterlockedSub(&instancea.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = instance.px->_vptr$EventSource;
  if ( *(_BYTE *)(*((_QWORD *)this + 58) + 29480LL) )
  {
    func.f_ = (boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>)(unsigned __int64)RBX::Network::Replicator::StreamJob::addInstanceToStreamQueue;
    func.l_.a1_.t_ = this;
    func.l_.a3_.t_ = (RBX::Network::Replicator::StreamJob::StreamDataItem *)pi;
    func.l_.a4_.t_ = (unsigned __int64 *)&v11;
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::reference_wrapper<unsigned long>>>>(
      (const RBX::Instance *)v9,
      &func);
    return v11;
  }
  else
  {
    func.f_ = (boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>)(unsigned __int64)RBX::Network::Replicator::StreamJob::addInstanceToStreamQueue;
    func.l_.a1_.t_ = this;
    func.l_.a3_.t_ = (RBX::Network::Replicator::StreamJob::StreamDataItem *)pi;
    func.l_.a4_.t_ = v11;
    RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::_bi::value<unsigned long>>>>(
      (const RBX::Instance *)v9,
      (const boost::_bi::bind_t<void,boost::_mfi::mf3<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>,RBX::Network::Replicator::StreamJob::StreamDataItem *,unsigned long &>,boost::_bi::list4<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1>,boost::_bi::value<RBX::Network::Replicator::StreamJob::StreamDataItem *>,boost::_bi::value<unsigned long> > > *)&func);
    return (unsigned __int64 *)((char *)pi[4]._vptr$sp_counted_base - (char *)v6);
  }
}


// Address: 0xfbcdf0 | Name: _ZN3RBX7Network10Replicator9StreamJob24getNextUncollectedRegionERNS_12StreamRegion2IdEPPKN5boost9unordered13unordered_setIPNS_9PrimitiveENS6_4hashISA_EENSt3__18equal_toISA_EENSD_9allocatorISA_EEEEPb
bool __fastcall RBX::Network::Replicator::StreamJob::getNextUncollectedRegion(
        RBX::Network::Replicator::StreamJob *this,
        RBX::StreamRegion::Id *regionId,
        const RBX::Network::StreamingObserver::PrimitiveCollection **primitives,
        bool *hasTerrain)
{
  __int64 v6; // rax
  bool v7; // cl
  bool NextRegion; // al
  unsigned int v9; // ebp
  RBX::Network::StreamingObserver *StreamingObserver; // rax
  bool v11; // bl

  if ( *((_BYTE *)this + 1112) )
  {
    v6 = *((_QWORD *)this + 58);
    if ( !v6 || *(_BYTE *)(v6 + 7848) )
      return 0;
  }
  NextRegion = RBX::Network::Replicator::StreamJob::StreamRegionIterator::getNextRegion(
                 (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
                 regionId);
  v7 = 0;
  v9 = 0;
  if ( !NextRegion )
  {
LABEL_13:
    if ( v9 >= 2 )
      goto LABEL_14;
    return v7;
  }
  v9 = 0;
  while ( *((_BYTE *)this + 1112) )
  {
    StreamingObserver = RBX::Network::MegaReplicator::getStreamingObserver(*(const RBX::Network::MegaReplicator **)(*((_QWORD *)this + 58) + 7840LL));
    ++v9;
    if ( RBX::Network::StreamingObserver::subscribeIfNewNonEmptyRegion(
           StreamingObserver,
           *((const RBX::Network::Replicator **)this + 58),
           &regionId->internalValue,
           primitives,
           hasTerrain) )
    {
      goto LABEL_17;
    }
LABEL_11:
    if ( !RBX::Network::Replicator::StreamJob::StreamRegionIterator::getNextRegion(
            (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
            regionId) )
    {
      v7 = 0;
      goto LABEL_13;
    }
  }
  ++v9;
  if ( boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
         (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 488),
         regionId).node_ )
    goto LABEL_11;
LABEL_17:
  v7 = 1;
  if ( v9 < 2 )
    return v7;
LABEL_14:
  if ( byte_29FB450 )
  {
    v11 = v7;
    FLog::FastLog(byte_29FB450, "Checked %u regions before finding uncollected region.", (const void *)v9);
    return v11;
  }
  return v7;
}


// Address: 0xfbcf10 | Name: _ZN3RBX7Network10Replicator9StreamJob28collectPartsForMinPlayerAreaEv
void __fastcall RBX::Network::Replicator::StreamJob::collectPartsForMinPlayerArea(
        RBX::Network::Replicator::StreamJob *this)
{
  RBX::Profiler::Token v1; // r15
  uint64_t v2; // r14
  char v3; // bp
  __int64 v4; // r13
  RBX::Network::Replicator::TagItem *v5; // r12
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v7; // [rsp+8h] [rbp-50h] BYREF
  _BYTE v8[72]; // [rsp+10h] [rbp-48h] BYREF

  if ( !(_BYTE)byte_29FF888 && __cxa_guard_acquire(&byte_29FF888) )
  {
    qword_29FF880 = RBX::Profiler::getToken("Network", "Collect Parts For Min Area", -1);
    __cxa_guard_release(&byte_29FF888);
  }
  v1 = qword_29FF880;
  v2 = RBX::Profiler::enterRegion(qword_29FF880);
  if ( *((_DWORD *)this + 173) <= *((_DWORD *)this + 176) )
  {
    v3 = 1;
    do
    {
      if ( !RBX::Network::Replicator::StreamJob::collectPartsFromNextRegion(this) )
        break;
      v3 = 0;
    }
    while ( *((_DWORD *)this + 173) <= *((_DWORD *)this + 176) );
    if ( (v3 & 1) == 0 && !*((_BYTE *)this + 1112) )
    {
      v4 = *((_QWORD *)this + 58);
      v5 = (RBX::Network::Replicator::TagItem *)operator new(0x58u);
      v7 = 0;
      RBX::Network::Replicator::TagItem::TagItem(
        v5,
        (RBX::Network::Replicator *)v4,
        RBX::Network::TagItemType::STREAMING_MIN_REGIONS_COMPLETED_TAG,
        (__int64)&v7);
      RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)(v4 + 7976), v5);
      if ( v7 )
      {
        if ( (v7 & 1) == 0 )
        {
          v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v7 & 0xFFFFFFFFFFFFFFFELL);
          if ( v6 )
            v6(v8, v8, 2);
        }
        v7 = 0;
      }
      ++*((_DWORD *)this + 190);
    }
  }
  RBX::Profiler::leaveRegion(v1, v2);
}


// Address: 0xfbd110 | Name: _ZN3RBX7Network10Replicator9StreamJob35checkAndSendServerStreamingMetaInfoEv
void __fastcall RBX::Network::Replicator::StreamJob::checkAndSendServerStreamingMetaInfo(
        RBX::Network::Replicator::StreamJob *this)
{
  bool v1; // bp
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  RBX::Network::Replicator::TagItem *v5; // r14
  void (__fastcall *v6)(_BYTE *, _BYTE *, __int64); // rax
  __int64 v7; // [rsp+8h] [rbp-40h] BYREF
  _BYTE v8[56]; // [rsp+10h] [rbp-38h] BYREF

  if ( *(_QWORD *)((char *)this + 1060) != *((_QWORD *)this + 85)
    || *((_DWORD *)this + 267) != *((_DWORD *)this + 172)
    || *((_DWORD *)this + 268) != *((_DWORD *)this + 173) - 1 )
  {
    v1 = *((_BYTE *)this + 1112)
      && (*((_DWORD *)this + 265) != *((_DWORD *)this + 170)
       || *((_DWORD *)this + 266) != *((_DWORD *)this + 171)
       || *((_DWORD *)this + 267) != *((_DWORD *)this + 172)
       || *((_DWORD *)this + 268) < *((_DWORD *)this + 176))
      && *((_DWORD *)this + 173) > *((_DWORD *)this + 176);
    *((_DWORD *)this + 267) = *((_DWORD *)this + 172);
    *(_QWORD *)((char *)this + 1060) = *((_QWORD *)this + 85);
    v2 = *((_DWORD *)this + 173);
    v3 = v2 - 1;
    if ( !v2 )
      v3 = 0;
    *((_DWORD *)this + 268) = v3;
    if ( byte_29FF708 )
    {
      FLog::FastLogFormatted(
        byte_29FF708,
        "Sending meta update center: (%d,%d,%d) radius: %d",
        *((_DWORD *)this + 265),
        *((_DWORD *)this + 266),
        *((_DWORD *)this + 267),
        v3);
      v3 = *((_DWORD *)this + 268);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 58) + 424LL))(
      *((_QWORD *)this + 58),
      *(_QWORD *)((char *)this + 1060),
      *((unsigned int *)this + 267),
      v3);
    if ( v1 )
    {
      v4 = *((_QWORD *)this + 58);
      v5 = (RBX::Network::Replicator::TagItem *)operator new(0x58u);
      v7 = 0;
      RBX::Network::Replicator::TagItem::TagItem(
        v5,
        (RBX::Network::Replicator *)v4,
        RBX::Network::TagItemType::STREAMING_MIN_REGIONS_COMPLETED_TAG,
        (__int64)&v7);
      RBX::Network::ItemQueue::push_back((RBX::Network::ItemQueue *)(v4 + 7976), v5);
      if ( v7 )
      {
        if ( (v7 & 1) == 0 )
        {
          v6 = *(void (__fastcall **)(_BYTE *, _BYTE *, __int64))(v7 & 0xFFFFFFFFFFFFFFFELL);
          if ( v6 )
            v6(v8, v8, 2);
        }
        v7 = 0;
      }
      ++*((_DWORD *)this + 190);
    }
  }
}


// Address: 0xfbd340 | Name: _ZN3RBX7Network10Replicator9StreamJob22refreshTrackedInstanceEPNS_8InstanceE
void __fastcall RBX::Network::Replicator::StreamJob::refreshTrackedInstance(
        RBX::Network::Replicator::StreamJob *this,
        RBX::Instance *toTrack)
{
  const RBX::Player *v2; // rax
  RBX::CoordinateFrame v3; // [rsp+0h] [rbp-48h] BYREF

  if ( toTrack )
  {
    if ( *((RBX::Instance **)this + 140) != toTrack
      && rbx::signals::connection::connected((const rbx::signals::connection *)this + 104) )
    {
      rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 104);
    }
    v2 = (const RBX::Player *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58));
    if ( v2 )
    {
      *(_OWORD *)&v3.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&v3.rotation.elt[1][1] = 0x3F800000u;
      v3.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&v3.translation.x, (__m128)0LL);
      v3.translation.z = 0.0;
      if ( RBX::Player::getReplicationFocusCFrame2(v2, &v3) )
      {
        if ( *((_BYTE *)this + 728)
          && RBX::Network::Replicator::StreamJob::StreamRegionIterator::resetCenter(
               (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
               &v3.translation,
               0) )
        {
          RBX::Network::Replicator::StreamJob::collectPartsForMinPlayerArea(this);
        }
      }
    }
  }
  else if ( rbx::signals::connection::connected((const rbx::signals::connection *)this + 104) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 104);
  }
  *((_QWORD *)this + 140) = toTrack;
}


// Address: 0xfbd420 | Name: _ZN3RBX7Network10Replicator9StreamJob29refreshTrackedPart_deprecatedEPNS_13ModelInstanceE
void __fastcall RBX::Network::Replicator::StreamJob::refreshTrackedPart_deprecated(
        RBX::Network::Replicator::StreamJob *this,
        RBX::ModelInstance *character)
{
  boost::shared_ptr<RBX::PartInstance> v3; // rax
  RBX::PartInstance *v4; // rbx
  rbx::signals::slot_base *p; // rdi
  volatile signed __int32 *v6; // rbx
  rbx::signals::connection other; // [rsp+8h] [rbp-50h] BYREF
  RBX::PartInstance *v8; // [rsp+10h] [rbp-48h]
  volatile signed __int32 *v9; // [rsp+18h] [rbp-40h]
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,const RBX::Reflection::PropertyDescriptor *>,boost::_bi::list2<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1> > > function; // [rsp+20h] [rbp-38h] BYREF

  v3 = RBX::Network::Replicator::StreamJob::identifyTrackedPart(character, character);
  v4 = v8;
  if ( v8 )
  {
    if ( *((RBX::PartInstance **)this + 141) != v8 )
    {
      if ( rbx::signals::connection::connected((const rbx::signals::connection *)this + 104) )
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 104);
      function.f_ = (boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,const RBX::Reflection::PropertyDescriptor *>)(unsigned __int64)RBX::Network::Replicator::StreamJob::onTrackedPartChanged;
      function.l_.a1_.t_ = this;
      rbx::signal<void ()(RBX::Reflection::PropertyDescriptor const*)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,RBX::Reflection::PropertyDescriptor const*>,boost::_bi::list2<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>>>>(
        &v8->propertyChangedSignal,
        &function);
      character = (RBX::ModelInstance *)&other;
      if ( rbx::signals::connection::operator!=((const rbx::signals::connection *)this + 104, &other) )
      {
        rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 104);
        character = (RBX::ModelInstance *)&other;
        rbx::signals::connection::operator=((rbx::signals::connection *)this + 104, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
    }
    if ( *(_BYTE *)(*((_QWORD *)this + 58) + 29480LL) )
    {
      v4 = v8;
    }
    else
    {
      v4 = v8;
      v3.px = (boost::shared_ptr<RBX::PartInstance>::element_type *)RBX::PartInstance::getCoordinateFrame(v8);
      if ( *((_BYTE *)this + 728) )
      {
        character = (RBX::ModelInstance *)((char *)&v3.px->xmlId.px + 4);
        if ( RBX::Network::Replicator::StreamJob::StreamRegionIterator::resetCenter(
               (RBX::Network::Replicator::StreamJob::StreamRegionIterator *)((char *)this + 632),
               (const RBX::Vector3 *)((char *)&v3.px->xmlId.px + 4),
               0) )
        {
          RBX::Network::Replicator::StreamJob::collectPartsForMinPlayerArea(this);
        }
      }
      if ( *(_BYTE *)(*((_QWORD *)this + 58) + 29480LL) )
        RBX::Network::Replicator::StreamJob::resolveDeferredReplicationData(this);
    }
  }
  else if ( rbx::signals::connection::connected((const rbx::signals::connection *)this + 104) )
  {
    rbx::signals::connection::disconnect((const rbx::signals::connection *)this + 104);
  }
  *((_QWORD *)this + 141) = v4;
  v6 = v9;
  if ( v9 && !_InterlockedSub(v9 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::ModelInstance *, boost::detail::sp_counted_base *))(*(_QWORD *)v6 + 16LL))(
      v6,
      character,
      v3.pn.pi_);
    if ( !_InterlockedSub(v6 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
  }
}


// Address: 0xfbd600 | Name: _ZN3RBX7Network10Replicator9StreamJob19identifyTrackedPartEPNS_13ModelInstanceE
__int64 *__fastcall RBX::Network::Replicator::StreamJob::identifyTrackedPart(
        __int64 *a1,
        RBX::Network::Replicator::StreamJob *this,
        RBX::Instance *character)
{
  RBX::Humanoid *v4; // rax
  RBX::Humanoid *v5; // rbx
  RBX::PartInstance *TorsoFast; // rsi
  __int64 v7; // rax
  volatile signed __int32 *v8; // r14
  RBX::PartInstance *v9; // rsi
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v13; // rbx
  _OWORD v14[3]; // [rsp+0h] [rbp-38h] BYREF

  *(_OWORD *)a1 = 0;
  if ( !character )
    return a1;
  v4 = RBX::Humanoid::modelIsCharacter(character);
  v5 = v4;
  if ( v4 )
  {
    if ( RBX::Humanoid::getDead(v4) )
      return a1;
    TorsoFast = RBX::Humanoid::getTorsoFast(v5);
    RBX::shared_from<RBX::PartInstance>(
      (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v14,
      TorsoFast);
    v8 = (volatile signed __int32 *)*((_QWORD *)&v14[0] + 1);
    v7 = *(_QWORD *)&v14[0];
    *a1 = *(_QWORD *)&v14[0];
    a1[1] = (__int64)v8;
    if ( v7 )
      goto LABEL_16;
  }
  else
  {
    v8 = 0;
  }
  v9 = (RBX::PartInstance *)(*((__int64 (__fastcall **)(RBX::Instance *))character->_vptr$EventSource + 39))(character);
  RBX::shared_from<RBX::PartInstance>((boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)v14, v9);
  v10 = v14[0];
  v14[0] = 0;
  *(_OWORD *)a1 = v10;
  if ( v8 )
  {
    if ( !_InterlockedSub(v8 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v11 = (volatile signed __int32 *)*((_QWORD *)&v14[0] + 1);
  if ( *((_QWORD *)&v14[0] + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v14[0] + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v7 = *a1;
  if ( *a1 )
  {
LABEL_16:
    if ( !*(_QWORD *)(*(_QWORD *)(v7 + 232) + 136LL) )
    {
      v13 = (volatile signed __int32 *)a1[1];
      *(_OWORD *)a1 = 0;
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
  return a1;
}


// Address: 0xfbd7a0 | Name: _ZN3RBX7Network10Replicator9StreamJob20onTrackedPartChangedEPKNS_10Reflection18PropertyDescriptorE
void __fastcall RBX::Network::Replicator::StreamJob::onTrackedPartChanged(
        RBX::Network::Replicator::StreamJob *this,
        const RBX::Reflection::PropertyDescriptor *desc)
{
  __int64 v2; // rax
  RBX::ModelInstance *v3; // rsi

  if ( desc == &stru_2A5DB78 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 58) + 328LL))(*((_QWORD *)this + 58));
    if ( v2 )
    {
      v3 = *(RBX::ModelInstance **)(v2 + 160);
      if ( v3 )
        RBX::Network::Replicator::StreamJob::refreshTrackedPart_deprecated(this, v3);
    }
  }
}


// Address: 0xfbd7e0 | Name: _ZN3RBX7Network10Replicator9StreamJob30resolveDeferredReplicationDataEv
bool __fastcall RBX::Network::Replicator::StreamJob::resolveDeferredReplicationData(
        RBX::Network::Replicator::StreamJob *this)
{
  __int64 v2; // rbx
  __int64 v3; // r12
  const RBX::Network::NetworkSchema::ClassInfo *v4; // r13
  RBX::Network::Replicator *v5; // rdi
  boost::detail::sp_counted_base *v6; // rax
  boost::shared_ptr<RBX::Instance> v7; // rdx
  boost::detail::sp_counted_base *pi; // rbp
  boost::shared_ptr<RBX::Network::CachedBitstream> v9; // xmm0
  __m128i v10; // xmm1
  volatile signed __int32 *v11; // r13
  __int64 v13; // r15
  __int64 i; // rbp
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // rbp
  _QWORD *v19; // rdi
  __int64 v20; // rdx
  __m128i cacheOut; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+18h] [rbp-40h] BYREF

  v2 = *((_QWORD *)this + 73);
  v3 = *((_QWORD *)this + 74);
  while ( v3 != v2 )
  {
    cacheOut = 0;
    v4 = *(const RBX::Network::NetworkSchema::ClassInfo **)(v2 + 24);
    v5 = (RBX::Network::Replicator *)*((_QWORD *)this + 58);
    instance.px = *(boost::shared_ptr<RBX::Instance>::element_type **)v2;
    v6 = *(boost::detail::sp_counted_base **)(v2 + 8);
    instance.pn.pi_ = v6;
    if ( v6 )
      _InterlockedAdd(&v6->use_count_, 1u);
    v7.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
    v7.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instance;
    RBX::Network::Replicator::addReplicationData(
      v5,
      v4,
      v7,
      1,
      0,
      RBX::Network::ReplicationDataCreationMode::JoinDataItem,
      (boost::shared_ptr<RBX::Network::CachedBitstream> *)&cacheOut);
    pi = instance.pn.pi_;
    if ( instance.pn.pi_ )
    {
      if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    if ( stru_29FC2B8.value )
    {
      v9 = (boost::shared_ptr<RBX::Network::CachedBitstream>)cacheOut;
      v10 = _mm_loadu_si128((const __m128i *)(v2 + 32));
      cacheOut = v10;
      *(boost::shared_ptr<RBX::Network::CachedBitstream> *)(v2 + 32) = v9;
      v11 = (volatile signed __int32 *)_mm_shuffle_epi32(v10, 78).m128i_u64[0];
      if ( v11 )
        goto LABEL_10;
    }
    else
    {
      RBX::Network::Replicator::JoinDataItem::addInstance(
        *(RBX::Network::Replicator::JoinDataItem **)(v2 + 16),
        (const boost::shared_ptr<RBX::Instance> *)v2,
        v4,
        (boost::shared_ptr<RBX::Network::CachedBitstream> *)&cacheOut,
        0);
      v11 = (volatile signed __int32 *)cacheOut.m128i_i64[1];
      if ( cacheOut.m128i_i64[1] )
      {
LABEL_10:
        if ( !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
    }
    v2 += 48;
  }
  if ( !stru_29FC2B8.value )
  {
    v13 = *((_QWORD *)this + 73);
    for ( i = *((_QWORD *)this + 74); v13 != i; i -= 48 )
    {
      v15 = *(volatile signed __int32 **)(i - 8);
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      v16 = *(volatile signed __int32 **)(i - 40);
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
    }
    *((_QWORD *)this + 74) = v13;
    if ( *((_QWORD *)this + 69) )
    {
      v17 = *((_QWORD *)this + 68);
      v18 = *((_QWORD *)this + 72);
      v19 = *(_QWORD **)(v18 + 8 * v17);
      do
      {
        *(_QWORD *)(v18 + 8 * v17) = *v19;
        operator delete(v19);
        --*((_QWORD *)this + 69);
        v19 = *(_QWORD **)(v18 + 8 * v17);
      }
      while ( v19 );
      v20 = *((_QWORD *)this + 68);
      if ( v20 )
        memset(*((void **)this + 72), 0, 8 * v20);
    }
  }
  return *((_QWORD *)this + 73) != *((_QWORD *)this + 74);
}


// Address: 0xfbdaf0 | Name: _ZN3RBX7Network10Replicator9StreamJob25addInstanceToRegularQueueEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Network::Replicator::StreamJob::addInstanceToRegularQueue(
        RBX::Network::Replicator::StreamJob *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  RBX::Network::Replicator *v3; // rdi
  __int64 v4; // r10
  __int64 v5; // rdx
  boost::shared_ptr<RBX::Instance>::element_type *px; // r14
  int (**v7)(void); // r8
  unsigned __int64 v8; // r11
  __int64 v9; // r9
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rsi
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  const RBX::Network::NetworkSchema::ClassInfo *v18; // r15
  boost::detail::sp_counted_base *v19; // rax
  boost::shared_ptr<RBX::Instance> v20; // rdx
  bool v21; // r9
  boost::detail::sp_counted_base *pi; // r12
  RBX::Network::Replicator *v23; // rdi
  boost::detail::sp_counted_base *v24; // rax
  boost::detail::sp_counted_base *v25; // rbx
  volatile signed __int32 *v26; // rbx
  boost::shared_ptr<RBX::Network::CachedBitstream> *cacheOut[2]; // [rsp+0h] [rbp-58h] BYREF
  boost::shared_ptr<RBX::Instance> v28; // [rsp+10h] [rbp-48h] BYREF
  boost::shared_ptr<RBX::Instance> instancea; // [rsp+20h] [rbp-38h] BYREF

  v3 = (RBX::Network::Replicator *)*((_QWORD *)this + 58);
  v4 = *((_QWORD *)v3 + 935);
  v5 = *((_QWORD *)v3 + 936);
  if ( v4 != v5 )
  {
    px = instance.px;
    v7 = instance.px->_vptr$EventSource;
    v8 = *((_QWORD *)instance.px->_vptr$EventSource + 3);
    v9 = *((_QWORD *)v3 + 939);
    if ( v9 != v8 )
    {
      v10 = ((v5 - v4) >> 4) - 1;
      v11 = v8 + (v8 >> 3);
      v12 = 0;
      while ( 1 )
      {
        v13 = v10 & v11;
        v14 = 16 * v13;
        v15 = *(_QWORD *)(v4 + 16 * v13);
        if ( v15 == v8 )
          break;
        if ( v15 != v9 )
        {
          v11 = v12 + v13 + 1;
          if ( ++v12 <= v10 )
            continue;
        }
        return;
      }
      if ( v14 + v4 )
      {
        v16 = *(unsigned __int16 *)(v4 + v14 + 8);
        v17 = *((_QWORD *)v3 + 950);
        v18 = 0;
        if ( 0x6DB6DB6DB6DB6DB7LL * ((*((_QWORD *)v3 + 951) - v17) >> 4) > v16 )
          v18 = (const RBX::Network::NetworkSchema::ClassInfo *)(v17 + 112 * v16);
        *(_OWORD *)cacheOut = 0;
        instancea.px = (boost::shared_ptr<RBX::Instance>::element_type *)v7;
        v19 = (boost::detail::sp_counted_base *)px->weak_this_.px;
        instancea.pn.pi_ = v19;
        if ( v19 )
          _InterlockedAdd(&v19->use_count_, 1u);
        v20.px = (boost::shared_ptr<RBX::Instance>::element_type *)&instancea;
        v20.pn.pi_ = (boost::detail::sp_counted_base *)(&dword_0 + 1);
        RBX::Network::Replicator::addReplicationData(
          v3,
          v18,
          v20,
          1,
          0,
          RBX::Network::ReplicationDataCreationMode::NewInstanceItem,
          (boost::shared_ptr<RBX::Network::CachedBitstream> *)cacheOut);
        pi = instancea.pn.pi_;
        if ( instancea.pn.pi_ )
        {
          if ( !_InterlockedSub(&instancea.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        v23 = (RBX::Network::Replicator *)*((_QWORD *)this + 58);
        v28.px = (boost::shared_ptr<RBX::Instance>::element_type *)px->_vptr$EventSource;
        v24 = (boost::detail::sp_counted_base *)px->weak_this_.px;
        v28.pn.pi_ = v24;
        if ( v24 )
          _InterlockedAdd(&v24->use_count_, 1u);
        RBX::Network::Replicator::addToPendingItemsList(
          v23,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v18, &v28),
          (const RBX::Network::NetworkSchema::ClassInfo *)cacheOut,
          0,
          v21);
        v25 = v28.pn.pi_;
        if ( v28.pn.pi_ )
        {
          if ( !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
            if ( !_InterlockedSub(&v25->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
          }
        }
        v26 = (volatile signed __int32 *)cacheOut[1];
        if ( cacheOut[1] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)&cacheOut[1]->pn, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
            if ( !_InterlockedSub(v26 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
          }
        }
      }
    }
  }
}


// Address: 0xfbdda0 | Name: _ZN3RBX7Network10Replicator9StreamJob39addInstanceAndDescendantsToRegularQueueEN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Network::Replicator::StreamJob::addInstanceAndDescendantsToRegularQueue(
        RBX::Network::Replicator::StreamJob *this,
        boost::shared_ptr<RBX::Instance> instance)
{
  volatile signed __int32 *px; // rbx
  int (**v4)(void); // rdi
  _QWORD v5[2]; // [rsp+0h] [rbp-48h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance> >,boost::_bi::list2<boost::_bi::value<RBX::Network::Replicator::StreamJob *>,boost::arg<1> > > func; // [rsp+10h] [rbp-38h] BYREF

  v5[0] = instance.px->_vptr$EventSource;
  px = (volatile signed __int32 *)instance.px->weak_this_.px;
  v5[1] = px;
  if ( px )
    _InterlockedAdd(px + 2, 1u);
  RBX::Network::Replicator::StreamJob::addInstanceToRegularQueue(
    this,
    (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)instance.pn.pi_, v5));
  if ( px )
  {
    if ( !_InterlockedSub(px + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 16LL))(px);
      if ( !_InterlockedSub(px + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)px + 24LL))(px);
    }
  }
  v4 = instance.px->_vptr$EventSource;
  func.f_ = (boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance> >)(unsigned __int64)RBX::Network::Replicator::StreamJob::addInstanceToRegularQueue;
  func.l_.a1_.t_ = this;
  RBX::Instance::visitDescendants<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Network::Replicator::StreamJob,boost::shared_ptr<RBX::Instance>>,boost::_bi::list2<boost::_bi::value<RBX::Network::Replicator::StreamJob*>,boost::arg<1>>>>(
    (const RBX::Instance *)v4,
    &func);
}


// Address: 0xfbde70 | Name: _ZN3RBX7Network10Replicator9StreamJob25megaOnStreamRegionChangedERKNS0_17StreamingObserver12RegionChangeE
void __fastcall RBX::Network::Replicator::StreamJob::megaOnStreamRegionChanged(
        RBX::Network::Replicator::StreamJob *this,
        const RBX::Network::StreamingObserver::RegionChange *change)
{
  RBX::Network::StreamingObserver *StreamingObserver; // r15
  const RBX::Vector3int32 *v4; // rbx
  const RBX::Vector3int32 *i; // r13
  int x; // ecx
  int y; // r8d
  int v8; // esi
  int v9; // edi
  int z; // edx
  int v11; // ebp
  int v12; // eax
  RBX::Network::Replicator::StreamJob::StreamDataItem *v13; // r14
  RBX::Network::Replicator *v14; // rsi
  const RBX::StreamRegion::IdExtents *v15; // rbx
  const RBX::Instance *v16; // rsi
  int v17; // eax
  int v18; // ebp
  int v19; // r14d
  int v20; // ebx
  unsigned __int64 v21; // rdx
  boost::detail::sp_counted_base *v22; // rbx
  RBX::StreamRegion::IdExtents::const_iterator id; // [rsp+8h] [rbp-70h] BYREF
  const RBX::Network::StreamingObserver::RegionChange *v24; // [rsp+20h] [rbp-58h]
  RBX::Vector3int32 regionId; // [rsp+28h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+38h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 728) )
  {
    StreamingObserver = RBX::Network::MegaReplicator::getStreamingObserver(*(const RBX::Network::MegaReplicator **)(*((_QWORD *)this + 58) + 7840LL));
    v4 = (const RBX::Vector3int32 *)*((_QWORD *)change + 1);
    v24 = change;
    for ( i = (const RBX::Vector3int32 *)*((_QWORD *)change + 2); i != v4; ++v4 )
    {
      x = v4->x;
      y = v4->y;
      v8 = *((_DWORD *)this + 170) - v4->x;
      if ( v8 < 1 )
        v8 = v4->x - *((_DWORD *)this + 170);
      v9 = *((_DWORD *)this + 171) - y;
      if ( v9 < 1 )
        v9 = y - *((_DWORD *)this + 171);
      z = v4->z;
      v11 = *((_DWORD *)this + 172) - z;
      if ( v11 < 1 )
        v11 = v4->z - *((_DWORD *)this + 172);
      v12 = *((_DWORD *)this + 173);
      if ( v8 < v12 && v9 < v12 && v11 < v12
        || v8 <= v12
        && v9 <= v12
        && v11 <= v12
        && (x < *((_DWORD *)this + 164)
         || x == *((_DWORD *)this + 164)
         && (z < *((_DWORD *)this + 166) || z == *((_DWORD *)this + 166) && y <= *((_DWORD *)this + 165))) )
      {
        RBX::Network::StreamingObserver::setSubscription(
          StreamingObserver,
          *((const RBX::Network::Replicator **)this + 58),
          v4,
          1);
        v13 = (RBX::Network::Replicator::StreamJob::StreamDataItem *)operator new(0xF0u);
        v14 = (RBX::Network::Replicator *)*((_QWORD *)this + 58);
        id.position.x = v4->z;
        id.parent = *(const RBX::StreamRegion::IdExtents **)&v4->x;
        RBX::Network::Replicator::StreamJob::StreamDataItem::StreamDataItem(
          v13,
          v14,
          (const RBX::StreamRegion::Id *)&id,
          this);
        if ( byte_29FF708 )
          FLog::FastLogFormatted(
            byte_29FF708,
            "Sending region (%d,%d,%d) with 0 instances (primitive callback entered close region)",
            v4->x,
            v4->y,
            v4->z);
        RBX::Network::ItemQueue::push_back(
          (RBX::Network::ItemQueue *)(*((_QWORD *)this + 58) + 7976LL),
          (RBX::Network::Item *)v13);
        ++*((_DWORD *)this + 156);
      }
    }
    v15 = (const RBX::StreamRegion::IdExtents *)v24;
    v16 = (const RBX::Instance *)*((_QWORD *)v24 + 4);
    if ( v16 )
    {
      if ( (!stru_29FF7D8.value || v16->parent)
        && !RBX::Network::Replicator::isReplicationContainer(*((const RBX::Network::Replicator **)this + 58), v16) )
      {
        id.parent = v15 + 2;
        v17 = v15[2].low.internalValue.z;
        id.position.z = v17;
        *(_QWORD *)&id.position.x = *(_QWORD *)&v15[2].low.internalValue.x;
        v18 = v15[2].high.internalValue.x + 1;
        v19 = v15[2].high.internalValue.y + 1;
        v20 = v15[2].high.internalValue.z + 1;
        if ( *(_QWORD *)&id.position.x != __PAIR64__(v19, v18) || v17 != v20 )
        {
          while ( 1 )
          {
            regionId = id.position;
            if ( RBX::Network::StreamingObserver::isSubscribedToRegion(
                   StreamingObserver,
                   *((const RBX::Network::Replicator **)this + 58),
                   &regionId) )
            {
              break;
            }
            RBX::StreamRegion::IdExtents::const_iterator::operator++(&id);
            if ( *(_QWORD *)&id.position.x == __PAIR64__(v19, v18) && id.position.z == v20 )
              return;
          }
          instance.px = (boost::shared_ptr<RBX::Instance>::element_type *)*((_QWORD *)v24 + 4);
          v22 = (boost::detail::sp_counted_base *)*((_QWORD *)v24 + 5);
          instance.pn.pi_ = v22;
          if ( v22 )
            _InterlockedAdd(&v22->use_count_, 1u);
          RBX::Network::Replicator::StreamJob::addInstanceAndDescendantsToRegularQueue(
            this,
            (boost::shared_ptr<RBX::Instance>)__PAIR128__(v21, &instance));
          if ( v22 )
          {
            if ( !_InterlockedSub(&v22->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
              if ( !_InterlockedSub(&v22->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
            }
          }
        }
      }
    }
  }
}


// Address: 0xfbe190 | Name: _ZN3RBX7Network10Replicator9StreamJob19onPrimitiveMovementEPNS_9PrimitiveERKNS_9Collision15SpatialHashBase16MovementCallback10UpdateInfoE
void __fastcall RBX::Network::Replicator::StreamJob::onPrimitiveMovement(
        RBX::Network::Replicator::StreamJob *this,
        RBX::Primitive *p,
        const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *info)
{
  RBX::PartInstance *v4; // rsi
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *h; // rdx
  const char *v6; // rdx
  int y; // r14d
  int v8; // ecx
  const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *v9; // rbx
  int z; // eax
  int x; // r12d
  boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::iterator v12; // rdx
  bool v13; // cc
  int v14; // r15d
  const RBX::Network::Replicator *v15; // rdi
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rsi
  __int64 v19; // rbp
  unsigned __int64 v20; // rdx
  const boost::flyweights::detail::refcounted_value<boost::flyweights::detail::default_value_policy<std::string >::rep_type,std::string > *v21; // rdx
  const char *v22; // rdx
  int v23; // r15d
  int v24; // ecx
  boost::detail::sp_counted_base *pi; // rbx
  int v26; // eax
  int v27; // ebp
  int v28; // r12d
  boost::shared_ptr<RBX::Instance> testInstance; // [rsp+8h] [rbp-B0h]
  boost::shared_ptr<RBX::Instance> v31; // [rsp+20h] [rbp-98h] BYREF
  RBX::StreamRegion::IdExtents newExtents; // [rsp+30h] [rbp-88h] BYREF
  RBX::StreamRegion::IdExtents oldExtents; // [rsp+50h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Instance> instance; // [rsp+68h] [rbp-50h] BYREF
  boost::shared_ptr<RBX::Instance> v35; // [rsp+78h] [rbp-40h] BYREF

  memset(&oldExtents, 0, sizeof(oldExtents));
  memset(&newExtents, 0, sizeof(newExtents));
  if ( !RBX::StreamRegion::coarseMovementCausesStreamRegionChange(info, &oldExtents, &newExtents) )
    return;
  v4 = RBX::PartInstance::fromPrimitive(p);
  RBX::shared_from<RBX::PartInstance>(&v31.px, v4);
  testInstance = v31;
  if ( v31.px->parent )
  {
    if ( !stru_29FF7A8.value
      && RBX::Network::Replicator::isInstanceAChildOfClientsCharacterModel(
           *((const RBX::Network::Replicator **)this + 58),
           v31.px) )
    {
      if ( byte_29FF708 )
      {
        h = testInstance.px->name.h.h;
        if ( (*(_BYTE *)h & 1) != 0 )
          v6 = (const char *)*((_QWORD *)h + 2);
        else
          v6 = (char *)h + 1;
        FLog::FastLogS(byte_29FF708, "Ignoring region transition for part %s because it is a child of character", v6);
      }
      goto LABEL_52;
    }
    y = newExtents.low.internalValue.y;
    v8 = newExtents.high.internalValue.y;
    if ( newExtents.low.internalValue.y <= newExtents.high.internalValue.y )
    {
      v9 = (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)((char *)this + 488);
      z = newExtents.high.internalValue.z;
      while ( 1 )
      {
        v14 = newExtents.low.internalValue.z;
        if ( newExtents.low.internalValue.z <= z )
          break;
LABEL_17:
        v13 = y++ < v8;
        if ( !v13 )
          goto LABEL_52;
      }
      while ( 1 )
      {
        x = newExtents.low.internalValue.x;
        if ( newExtents.low.internalValue.x <= newExtents.high.internalValue.x )
          break;
LABEL_14:
        v13 = v14++ < z;
        if ( !v13 )
        {
          v8 = newExtents.high.internalValue.y;
          goto LABEL_17;
        }
      }
      while ( 1 )
      {
        v31.px = (boost::shared_ptr<RBX::Instance>::element_type *)__PAIR64__(y, x);
        LODWORD(v31.pn.pi_) = v14;
        if ( boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
               v9,
               (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type *)&v31).node_ )
          break;
        v13 = x++ < newExtents.high.internalValue.x;
        if ( !v13 )
        {
          z = newExtents.high.internalValue.z;
          goto LABEL_14;
        }
      }
      if ( info->updateType != RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo::UpdateType::UPDATE_TYPE_Change )
      {
        if ( info->updateType )
          goto LABEL_52;
        v15 = (const RBX::Network::Replicator *)*((_QWORD *)this + 58);
        if ( *((_BYTE *)v15 + 29480) )
        {
          if ( *((_QWORD *)this + 69) )
          {
            v16 = (21
                 * ((265
                   * ((~(__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3))
                     + ((__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3)) << 21))
                    ^ ((unsigned __int64)(~(__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3))
                                        + ((__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3)) << 21)) >> 24)))
                  ^ ((265
                    * ((~(__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3))
                      + ((__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3)) << 21))
                     ^ ((unsigned __int64)(~(__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3))
                                         + ((__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3)) << 21)) >> 24))) >> 14)))
                ^ ((21
                  * ((265
                    * ((~(__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3))
                      + ((__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3)) << 21))
                     ^ ((unsigned __int64)(~(__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3))
                                         + ((__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3)) << 21)) >> 24)))
                   ^ ((265
                     * ((~(__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3))
                       + ((__int64)((__int64)testInstance.px + ((unsigned __int64)testInstance.px >> 3)) << 21))
                      ^ ((unsigned __int64)(~(__int64)((__int64)testInstance.px
                                                     + ((unsigned __int64)testInstance.px >> 3))
                                          + ((__int64)((__int64)testInstance.px
                                                     + ((unsigned __int64)testInstance.px >> 3)) << 21)) >> 24))) >> 14))) >> 28);
            v17 = (2147483649u * v16) & (*((_QWORD *)this + 68) - 1LL);
            v18 = *(_QWORD **)(*((_QWORD *)this + 72) + 8 * v17);
            if ( v18 )
            {
              while ( 1 )
              {
                v18 = (_QWORD *)*v18;
                if ( !v18 )
                  break;
                v19 = v18[1];
                if ( v19 == 2147483649u * v16 )
                {
                  if ( (boost::shared_ptr<RBX::Instance>::element_type *)v18[2] == testInstance.px )
                    goto LABEL_52;
                }
                else if ( ((*((_QWORD *)this + 68) - 1LL) & v19) != v17 )
                {
                  break;
                }
              }
            }
          }
        }
        if ( RBX::Network::Replicator::isReplicationContainer(v15, testInstance.px) )
          goto LABEL_52;
        if ( byte_29FF708 )
        {
          v21 = testInstance.px->name.h.h;
          if ( (*(_BYTE *)v21 & 1) != 0 )
            v22 = (const char *)*((_QWORD *)v21 + 2);
          else
            v22 = (char *)v21 + 1;
          FLog::FastLogS(byte_29FF708, "Sending %s in special packet because it entered a sent region", v22);
        }
        v35 = testInstance;
        if ( testInstance.pn.pi_ )
          _InterlockedAdd(&testInstance.pn.pi_->use_count_, 1u);
        RBX::Network::Replicator::StreamJob::addInstanceAndDescendantsToRegularQueue(
          this,
          (boost::shared_ptr<RBX::Instance>)__PAIR128__(v20, &v35));
        pi = v35.pn.pi_;
        if ( !v35.pn.pi_ )
          goto LABEL_52;
        if ( _InterlockedSub(&v35.pn.pi_->use_count_, 1u) )
          goto LABEL_52;
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( _InterlockedSub(&pi->weak_count_, 1u) )
          goto LABEL_52;
        goto LABEL_39;
      }
      v23 = oldExtents.low.internalValue.y;
      v24 = oldExtents.high.internalValue.y;
      if ( oldExtents.low.internalValue.y <= oldExtents.high.internalValue.y )
      {
        v26 = oldExtents.high.internalValue.z;
        while ( 1 )
        {
          v28 = oldExtents.low.internalValue.z;
          if ( oldExtents.low.internalValue.z <= v26 )
            break;
LABEL_48:
          v12.node_ = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<RBX::StreamRegion::Id> >::node_pointer)(unsigned int)(v23 + 1);
          v13 = v23++ < v24;
          if ( !v13 )
            goto LABEL_34;
        }
        while ( 1 )
        {
          v27 = oldExtents.low.internalValue.x;
          if ( oldExtents.low.internalValue.x <= oldExtents.high.internalValue.x )
            break;
LABEL_45:
          v13 = v28++ < v26;
          if ( !v13 )
          {
            v24 = oldExtents.high.internalValue.y;
            goto LABEL_48;
          }
        }
        while ( 1 )
        {
          v31.px = (boost::shared_ptr<RBX::Instance>::element_type *)__PAIR64__(v23, v27);
          LODWORD(v31.pn.pi_) = v28;
          if ( boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
                 v9,
                 (const boost::unordered::detail::table<boost::unordered::detail::set<std::allocator<RBX::StreamRegion::Id>,RBX::StreamRegion::Id,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::key_type *)&v31).node_ )
            goto LABEL_52;
          v13 = v27++ < oldExtents.high.internalValue.x;
          if ( !v13 )
          {
            v26 = oldExtents.high.internalValue.z;
            goto LABEL_45;
          }
        }
      }
LABEL_34:
      instance = testInstance;
      if ( testInstance.pn.pi_ )
        _InterlockedAdd(&testInstance.pn.pi_->use_count_, 1u);
      RBX::Network::Replicator::StreamJob::addInstanceAndDescendantsToRegularQueue(
        this,
        (boost::shared_ptr<RBX::Instance>)__PAIR128__((unsigned __int64)v12.node_, &instance));
      pi = instance.pn.pi_;
      if ( instance.pn.pi_ )
      {
        if ( !_InterlockedSub(&instance.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
LABEL_39:
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
    }
  }
LABEL_52:
  if ( testInstance.pn.pi_ && !_InterlockedSub(&testInstance.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))testInstance.pn.pi_->_vptr$sp_counted_base + 2))(testInstance.pn.pi_);
    if ( !_InterlockedSub(&testInstance.pn.pi_->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))testInstance.pn.pi_->_vptr$sp_counted_base + 3))(testInstance.pn.pi_);
  }
}


// Address: 0xfbe6e0 | Name: _ZThn480_N3RBX7Network10Replicator9StreamJob19onPrimitiveMovementEPNS_9PrimitiveERKNS_9Collision15SpatialHashBase16MovementCallback10UpdateInfoE
void __fastcall `non-virtual thunk to'RBX::Network::Replicator::StreamJob::onPrimitiveMovement(
        RBX::Network::Replicator::StreamJob *this,
        RBX::Primitive *p,
        const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *info)
{
  RBX::Network::Replicator::StreamJob::onPrimitiveMovement(
    (RBX::Network::Replicator::StreamJob *)((char *)this - 480),
    p,
    info);
}


// Address: 0xfbe730 | Name: _ZN3RBX7Network10Replicator9StreamJob17StreamTerrainItem5writeERNS0_13NetworkStreamE
bool __fastcall RBX::Network::Replicator::StreamJob::StreamTerrainItem::write(
        RBX::Network::Replicator::StreamJob::StreamTerrainItem *this,
        RBX::Network::NetworkStream *stream)
{
  RBX::StreamRegion::Id *p_regionId; // r14
  boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,int> >,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > >::iterator v4; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer node; // rdi
  int v6; // eax
  RBX::Network::Replicator::StreamJob *streamJob; // r13
  boost::unordered::detail::ptr_bucket::link_pointer next; // r12
  __int64 v9; // rbp
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer *v10; // rax
  boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax

  p_regionId = &this->regionId;
  v4.node_ = boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::StreamRegion::Id const,int>>,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id>>>::find_node(
               (const boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::StreamRegion::Id,int> >,RBX::StreamRegion::Id,int,boost::hash<RBX::StreamRegion::Id>,std::equal_to<RBX::StreamRegion::Id> > > *)this->streamJob
             + 16,
               &this->regionId).node_;
  if ( !v4.node_ || (node = v4.node_, v6 = *((_DWORD *)&v4.node_->value_base_.data_.data_.align_ + 3), v6 <= 0) )
    RBX::throw_runtime_error("invalid terrain streaming state");
  streamJob = this->streamJob;
  *((_DWORD *)&node->value_base_.data_.data_.align_ + 3) = v6 - 1;
  if ( v6 == 1 )
  {
    next = node->next_;
    v9 = node->hash_ & (*((_QWORD *)streamJob + 97) - 1LL);
    v10 = *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer **)(*((_QWORD *)streamJob + 101) + 8 * v9);
    do
    {
      v11 = v10;
      v10 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer *)*v10;
    }
    while ( v10 != (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer *)node );
    while ( 1 )
    {
      *v11 = (boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer)node->next_;
      operator delete(node);
      --*((_QWORD *)streamJob + 98);
      if ( *v11 )
      {
        v13 = (*v11)->hash_ & (*((_QWORD *)streamJob + 97) - 1LL);
        if ( v13 == v9 )
        {
          v13 = v9;
        }
        else
        {
          v12 = *((_QWORD *)streamJob + 101);
          *(_QWORD *)(v12 + 8 * v13) = v11;
          if ( *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer **)(v12 + 8 * v9) == v11 )
            goto LABEL_13;
        }
      }
      else
      {
        v12 = *((_QWORD *)streamJob + 101);
        v13 = v9;
        if ( *(boost::unordered::iterator_detail::iterator<boost::unordered::detail::ptr_node<std::pair<const RBX::StreamRegion::Id,int> > >::node_pointer **)(v12 + 8 * v9) == v11 )
LABEL_13:
          *(_QWORD *)(v12 + 8 * v9) = 0;
      }
      node = *v11;
      v9 = v13;
      if ( *v11 == next )
      {
        streamJob = this->streamJob;
        break;
      }
    }
  }
  --*((_DWORD *)streamJob + 155);
  RBX::Network::Replicator::sendClusterChunkCacheCompressed(this->replicator, p_regionId);
  return 1;
}


// Address: 0xfbe870 | Name: _ZN3RBX7Network10Replicator9StreamJob19addInstancesToItemsEv
void __fastcall RBX::Network::Replicator::StreamJob::addInstancesToItems(RBX::Network::Replicator::StreamJob *this)
{
  __int64 v2; // rbx
  __int64 v3; // r15
  __int64 i; // r12
  volatile signed __int32 *v5; // r15
  volatile signed __int32 *v6; // r15
  __int64 v7; // r15
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rdx

  v2 = *((_QWORD *)this + 73);
  v3 = *((_QWORD *)this + 74);
  if ( v2 != v3 )
  {
    do
    {
      RBX::Network::Replicator::JoinDataItem::addInstance(
        *(RBX::Network::Replicator::JoinDataItem **)(v2 + 16),
        (const boost::shared_ptr<RBX::Instance> *)v2,
        *(const RBX::Network::NetworkSchema::ClassInfo **)(v2 + 24),
        (boost::shared_ptr<RBX::Network::CachedBitstream> *)(v2 + 32),
        0);
      v2 += 48;
    }
    while ( v3 != v2 );
    v2 = *((_QWORD *)this + 73);
    for ( i = *((_QWORD *)this + 74); v2 != i; i -= 48 )
    {
      v5 = *(volatile signed __int32 **)(i - 8);
      if ( v5 )
      {
        if ( !_InterlockedSub(v5 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
          if ( !_InterlockedSub(v5 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
        }
      }
      v6 = *(volatile signed __int32 **)(i - 40);
      if ( v6 )
      {
        if ( !_InterlockedSub(v6 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
          if ( !_InterlockedSub(v6 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
        }
      }
    }
  }
  *((_QWORD *)this + 74) = v2;
  if ( *((_QWORD *)this + 69) )
  {
    v7 = *((_QWORD *)this + 68);
    v8 = *((_QWORD *)this + 72);
    v9 = *(_QWORD **)(v8 + 8 * v7);
    do
    {
      *(_QWORD *)(v8 + 8 * v7) = *v9;
      operator delete(v9);
      --*((_QWORD *)this + 69);
      v9 = *(_QWORD **)(v8 + 8 * v7);
    }
    while ( v9 );
    v10 = *((_QWORD *)this + 68);
    if ( v10 )
      memset(*((void **)this + 72), 0, 8 * v10);
  }
}


// Address: 0xfc0e30 | Name: _GLOBAL__sub_I_Replicator.StreamJob.cpp
void __cdecl GLOBAL__sub_I_Replicator_StreamJob_cpp()
{
  qword_29FF690 = (__int64)boost::system::generic_category();
  qword_29FF698 = (__int64)boost::system::generic_category();
  qword_29FF6A0 = (__int64)boost::system::system_category();
  qword_29FF6A8 = 0x400000004LL;
  dword_29FF6B0 = 4;
  qword_29FF6B4 = 0x600000006LL;
  dword_29FF6BC = 6;
  RakNet::SystemAddress::SystemAddress(&stru_29FF6C0);
  qword_29FF6E0 = -1;
  word_29FF6E8 = -1;
  xmmword_29FF6F0 = 0;
  qword_29FF700 = 0;
  qword_29FF700 = (__int64)operator new(0x30u);
  xmmword_29FF6F0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_29FF700, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_29FF6F0, &dso_handle);
  dword_29FF70C = FLog::RegisterLogGroup("NetworkStreaming", &byte_29FF708, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF710 = FLog::RegisterInt("MaxStreamPacketsPerStep", &dword_284BAE0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF714 = FLog::RegisterInt("MaxServerStreamRegionRadius", &dword_284BAF0, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF71C = FLog::RegisterInt(
                    "StreamJobPriorityAmplifierRadius",
                    &dword_29FF718,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF720 = FLog::RegisterInt("MaxConsecutiveStreamJobWorkLoad", &dword_284BB08, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF728.value = 0;
  stru_29FF728.name = "TSMk2ThrottleStreamJob";
  dword_29FF738 = FLog::RegisterFlag("TSMk2ThrottleStreamJob", &stru_29FF728, FastVarType::FASTVARTYPE_STATIC);
  dword_29FF73C = FLog::RegisterInt(
                    "StreamJobMinBufferHealthThresholdHundredths",
                    &dword_284BB20,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF740 = FLog::RegisterInt(
                    "StreamJobMaxBufferHealthThresholdHundredths",
                    &dword_284BB30,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF748.value = 0;
  stru_29FF748.name = "DebugStreamingFastRecovery";
  dword_29FF758 = FLog::RegisterFlag("DebugStreamingFastRecovery", &stru_29FF748, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF75C = FLog::RegisterInt(
                    "StreamingBandwidthQueueingLimitPercent",
                    &dword_284BB48,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF760.value = 0;
  stru_29FF760.name = "StreamQuotaRoundUp";
  dword_29FF770 = FLog::RegisterFlag("StreamQuotaRoundUp", &stru_29FF760, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF774 = FLog::RegisterInt("QuotaTimeScaleCapMS", &dword_284BB60, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF77C = FLog::RegisterInt("DesiredStreamJobTimeMS", &dword_29FF778, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF784 = FLog::RegisterInt("DesiredStreamJobTimeMSPerThread", &dword_29FF780, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF78C = FLog::RegisterLogGroup("StreamJobLimits", &byte_29FF788, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF790.value = 0;
  stru_29FF790.name = "AdditionalStreamJobLabelsAndLogging";
  dword_29FF7A0 = FLog::RegisterFlag(
                    "AdditionalStreamJobLabelsAndLogging",
                    &stru_29FF790,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF7A8.value = 0;
  stru_29FF7A8.name = "NoExceptionsToPartsInStreaming";
  dword_29FF7B8 = FLog::RegisterFlag("NoExceptionsToPartsInStreaming", &stru_29FF7A8, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF7C0.value = 0;
  stru_29FF7C0.name = "StopRestreamInstancesWithoutParent";
  dword_29FF7D0 = FLog::RegisterFlag(
                    "StopRestreamInstancesWithoutParent",
                    &stru_29FF7C0,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  stru_29FF7D8.value = 0;
  stru_29FF7D8.name = "StreamingCheckParentBeforeAddingNewInstanceItem";
  dword_29FF7E8 = FLog::RegisterFlag(
                    "StreamingCheckParentBeforeAddingNewInstanceItem",
                    &stru_29FF7D8,
                    FastVarType::FASTVARTYPE_DYNAMIC);
  dword_29FF7EC = RBX::Memory::registerCategory(
                    "network/streamingReplication",
                    RBX::Memory::DeveloperTag::DeveloperTag_Internal);
}


