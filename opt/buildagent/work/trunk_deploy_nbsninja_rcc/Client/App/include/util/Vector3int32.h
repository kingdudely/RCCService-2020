// Address: 0xfb8f00 | Name: _ZNK3RBX7Network10Replicator9StreamJob20StreamRegionIterator35haveIteratedOverRegionInCurrentPassERKNS_12Vector3int32E
bool __fastcall RBX::Network::Replicator::StreamJob::StreamRegionIterator::haveIteratedOverRegionInCurrentPass(
        const RBX::Network::Replicator::StreamJob::StreamRegionIterator *this,
        const RBX::Vector3int32 *regionId)
{
  int x; // r9d
  int y; // r8d
  int v4; // ecx
  int v5; // edx
  int z; // r10d
  int v7; // esi
  int regionRadius; // r11d
  bool result; // al
  int v10; // eax
  int v11; // ecx

  x = regionId->x;
  y = regionId->y;
  v4 = this->centerRegion.internalValue.x - regionId->x;
  if ( v4 < 1 )
    v4 = regionId->x - this->centerRegion.internalValue.x;
  v5 = this->centerRegion.internalValue.y - y;
  if ( v5 < 1 )
    v5 = y - this->centerRegion.internalValue.y;
  z = regionId->z;
  v7 = this->centerRegion.internalValue.z - z;
  if ( v7 < 1 )
    v7 = z - this->centerRegion.internalValue.z;
  regionRadius = this->regionRadius;
  if ( v4 < regionRadius && v5 < regionRadius && v7 < regionRadius )
    return 1;
  result = 0;
  if ( v4 <= regionRadius && v5 <= regionRadius && v7 <= regionRadius )
  {
    v10 = this->currentRegion.internalValue.x;
    if ( x >= v10 )
    {
      if ( x == v10 )
      {
        v11 = this->currentRegion.internalValue.z;
        result = 1;
        if ( z >= v11 )
          return z == v11 && y <= this->currentRegion.internalValue.y;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }
  return result;
}


// Address: 0xff6960 | Name: _ZN3RBX7Network17StreamingObserver10ClusterKeyC2ERKNS_12Vector3int32E
void __fastcall RBX::Network::StreamingObserver::ClusterKey::ClusterKey(
        RBX::Network::StreamingObserver::ClusterKey *this,
        const RBX::Vector3int32 *regionId)
{
  int v2; // edx
  int v3; // ecx

  v2 = regionId->z >> 2;
  *(_QWORD *)&this->clusterId.x = ((unsigned __int64)(unsigned int)(regionId->y >> 2) << 32)
                                | (unsigned int)(regionId->x >> 2);
  this->clusterId.z = v2;
  v3 = ((regionId->x & 3) + 4 * (regionId->y & 3)) | (16 * (unsigned __int8)regionId->z) & 0x30;
  this->regionIndex = v3;
  this->regionMask = 1LL << v3;
}


// Address: 0x1e4c5e0 | Name: _ZNSt3__17__sort3IRNS_6__lessIN3RBX12Vector3int32ES3_EEPS3_EEjT0_S7_S7_T_
unsigned int __fastcall std::__sort3<std::__less<RBX::Vector3int32,RBX::Vector3int32> &,RBX::Vector3int32*>(
        RBX::Vector3int32 *__x,
        RBX::Vector3int32 *__y,
        RBX::Vector3int32 *__z,
        std::__less<RBX::Vector3int32,RBX::Vector3int32> *__c)
{
  int x; // ecx
  bool v5; // r8
  bool v6; // r9
  int y; // r10d
  int v8; // eax
  int v9; // eax
  int v10; // ecx
  unsigned int result; // eax
  int v12; // ecx
  int v13; // ecx
  RBX::Vector3int32 v14; // [rsp+0h] [rbp-10h]
  RBX::Vector3int32 v15; // [rsp+0h] [rbp-10h]
  RBX::Vector3int32 v16; // [rsp+0h] [rbp-10h]
  RBX::Vector3int32 v17; // [rsp+0h] [rbp-10h]
  RBX::Vector3int32 v18; // [rsp+0h] [rbp-10h]

  x = __y->x;
  v5 = 1;
  v6 = 1;
  if ( __y->x >= __x->x )
  {
    if ( x != __x->x )
      goto LABEL_6;
    y = __y->y;
    v8 = __x->y;
    v6 = 1;
    if ( y < v8 )
      goto LABEL_7;
    if ( y == v8 )
      v6 = __y->z < __x->z;
    else
LABEL_6:
      v6 = 0;
  }
LABEL_7:
  if ( __z->x < x )
    goto LABEL_12;
  if ( __z->x == x )
  {
    v9 = __z->y;
    v10 = __y->y;
    if ( v9 < v10 )
      goto LABEL_12;
    if ( v9 == v10 )
    {
      v5 = __z->z < __y->z;
LABEL_12:
      if ( v6 )
        goto LABEL_13;
      goto LABEL_16;
    }
  }
  v5 = 0;
  if ( v6 )
  {
LABEL_13:
    if ( v5 )
    {
      v14 = *__x;
      *__x = *__z;
      *__z = v14;
      return 1;
    }
    v17 = *__x;
    *__x = *__y;
    *__y = v17;
    if ( __z->x < __y->x
      || (result = 1, __z->x == __y->x) && ((v13 = __y->y, __z->y < v13) || __z->y == v13 && __z->z < __y->z) )
    {
      v18 = *__y;
      *__y = *__z;
      *__z = v18;
      return 2;
    }
    return result;
  }
LABEL_16:
  result = 0;
  if ( v5 )
  {
    v15 = *__y;
    *__y = *__z;
    *__z = v15;
    if ( __y->x < __x->x
      || (result = 1, __y->x == __x->x) && ((v12 = __x->y, __y->y < v12) || __y->y == v12 && __y->z < __x->z) )
    {
      v16 = *__x;
      *__x = *__y;
      *__y = v16;
      return 2;
    }
  }
  return result;
}


// Address: 0x1e95d40 | Name: _ZNK3RBX6Voxel26Region6insideERKS1_
bool __fastcall RBX::Voxel2::Region::inside(const RBX::Voxel2::Region *this, const RBX::Voxel2::Region *other)
{
  __m128i v2; // xmm0
  __m128i v3; // xmm1

  v2 = _mm_sub_epi64(
         _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&this->begin_.y), 212),
         _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&other->begin_.y), 212));
  v3 = _mm_sub_epi64(
         _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&other->end_.y), 212),
         _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&this->end_.y), 212));
  return ((this->begin_.x - other->begin_.x)
        | _mm_cvtsi128_si32(v2)
        | _mm_cvtsi128_si32(_mm_shuffle_epi32(v2, 78))
        | (other->end_.x - this->end_.x)
        | _mm_cvtsi128_si32(v3)
        | _mm_cvtsi128_si32(_mm_shuffle_epi32(v3, 78))) >= 0;
}


// Address: 0x1e95e40 | Name: _ZNK3RBX6Voxel26Region6expandEj
RBX::Voxel2::Region *__fastcall RBX::Voxel2::Region::expand(
        RBX::Voxel2::Region *__return_ptr retstr,
        const RBX::Voxel2::Region *this,
        unsigned int size)
{
  int v3; // r8d
  unsigned __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // edx

  v3 = this->begin_.z - size;
  v4 = ((unsigned __int64)(this->begin_.y - size) << 32) | (this->begin_.x - size);
  v5 = size + this->end_.x;
  v6 = size + this->end_.y;
  v7 = this->end_.z + size;
  *(_QWORD *)&retstr->begin_.x = v4;
  retstr->begin_.z = v3;
  *(_QWORD *)&retstr->end_.x = (v6 << 32) | v5;
  retstr->end_.z = v7;
  return retstr;
}


// Address: 0x1e95e80 | Name: _ZNK3RBX6Voxel26Region6expandERKNS_12Vector3int32E
RBX::Voxel2::Region *__fastcall RBX::Voxel2::Region::expand(
        RBX::Voxel2::Region *__return_ptr retstr,
        const RBX::Voxel2::Region *this,
        const RBX::Vector3int32 *size)
{
  int x; // r9d
  int y; // eax
  __int64 v5; // r8
  int z; // edx
  int v7; // r10d
  int v8; // edx
  unsigned __int64 v9; // r9

  x = size->x;
  y = size->y;
  v5 = (unsigned int)(this->begin_.x - size->x);
  z = size->z;
  v7 = this->begin_.z - z;
  v8 = this->end_.z + z;
  v9 = ((unsigned __int64)(unsigned int)(this->end_.y + y) << 32) | (unsigned int)(this->end_.x + x);
  *(_QWORD *)&retstr->begin_.x = ((unsigned __int64)(unsigned int)(this->begin_.y - y) << 32) | v5;
  retstr->begin_.z = v7;
  *(_QWORD *)&retstr->end_.x = v9;
  retstr->end_.z = v8;
  return retstr;
}


// Address: 0x1e95f20 | Name: _ZNK3RBX6Voxel26Region6offsetERKNS_12Vector3int32E
RBX::Voxel2::Region *__fastcall RBX::Voxel2::Region::offset(
        RBX::Voxel2::Region *__return_ptr retstr,
        const RBX::Voxel2::Region *this,
        const RBX::Vector3int32 *offset)
{
  int x; // r9d
  int y; // ecx
  __int64 v5; // r8
  int z; // edx
  int v7; // r10d
  int v8; // edx
  unsigned __int64 v9; // r9

  x = offset->x;
  y = offset->y;
  v5 = (unsigned int)(offset->x + this->begin_.x);
  z = offset->z;
  v7 = z + this->begin_.z;
  v8 = this->end_.z + z;
  v9 = ((unsigned __int64)(unsigned int)(this->end_.y + y) << 32) | (unsigned int)(this->end_.x + x);
  *(_QWORD *)&retstr->begin_.x = ((unsigned __int64)(unsigned int)(y + this->begin_.y) << 32) | v5;
  retstr->begin_.z = v7;
  *(_QWORD *)&retstr->end_.x = v9;
  retstr->end_.z = v8;
  return retstr;
}


// Address: 0x20be000 | Name: _ZN3RBX8Graphics12LightGridCPU15getChunkByIndexERKNS_12Vector3int32E
RBX::Graphics::LightGridChunk *__fastcall RBX::Graphics::LightGridCPU::getChunkByIndex(
        RBX::Graphics::LightGridCPU *this,
        const RBX::Vector3int32 *index)
{
  unsigned int v2; // eax
  unsigned int v3; // ecx
  unsigned int v4; // edx
  unsigned int v5; // r8d
  unsigned int v6; // esi

  v2 = index->x - *((_DWORD *)this + 37);
  v3 = *((_DWORD *)this + 34);
  if ( v2 >= v3 )
    return 0;
  v4 = index->y - *((_DWORD *)this + 38);
  if ( v4 >= *((_DWORD *)this + 35) )
    return 0;
  v5 = index->z - *((_DWORD *)this + 39);
  v6 = *((_DWORD *)this + 36);
  if ( v5 >= v6 )
    return 0;
  else
    return *(RBX::Graphics::LightGridChunk **)(*((_QWORD *)this + 8) + 8LL * (v2 + v3 * (v5 + v4 * v6)));
}


