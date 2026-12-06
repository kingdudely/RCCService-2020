// Address: 0xf9a850 | Name: _ZN3RBX12StreamRegion38coarseMovementCausesStreamRegionChangeERKNS_9Collision15SpatialHashBase16MovementCallback10UpdateInfoEPNS0_9IdExtentsES8_
bool __fastcall RBX::StreamRegion::coarseMovementCausesStreamRegionChange(
        const RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo *info,
        RBX::StreamRegion::IdExtents *oldExtents,
        RBX::StreamRegion::IdExtents *newExtents)
{
  int x; // r12d
  int y; // r14d
  int z; // ecx
  unsigned __int64 v7; // r15
  int v8; // r13d
  unsigned __int64 v9; // rbp
  int v10; // r13d
  int v11; // r14d
  int v12; // edi
  unsigned __int64 v13; // rbp
  int v14; // r12d
  unsigned __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // r14
  int v18; // edi
  __int64 v19; // rbp
  __int64 v20; // rbx
  int v21; // r12d
  int v23; // eax
  int v24; // eax
  RBX::StreamRegion::IdExtents *v25; // [rsp+8h] [rbp-40h]
  RBX::StreamRegion::IdExtents *v26; // [rsp+8h] [rbp-40h]
  int v27; // [rsp+14h] [rbp-34h]

  x = info->newSpatialExtents.low.x;
  y = info->newSpatialExtents.low.y;
  z = info->newSpatialExtents.low.z;
  v7 = *(_QWORD *)&info->newSpatialExtents.high.x;
  v8 = info->newSpatialExtents.high.z;
  v9 = HIDWORD(v7);
  if ( z < v8 && x < (int)v7 && y < SHIDWORD(v7) )
  {
    if ( !(_BYTE)byte_29FEE00 )
    {
      v25 = newExtents;
      v27 = info->newSpatialExtents.low.z;
      v23 = __cxa_guard_acquire(&byte_29FEE00);
      z = v27;
      newExtents = v25;
      if ( v23 )
      {
        qword_29FEDF0 = 0x100000001LL;
        dword_29FEDF8 = 1;
        __cxa_guard_release(&byte_29FEE00);
        z = v27;
        newExtents = v25;
      }
    }
    LODWORD(v7) = v7 - qword_29FEDF0;
    LODWORD(v9) = v9 - HIDWORD(qword_29FEDF0);
    v8 -= dword_29FEDF8;
  }
  *(_QWORD *)&newExtents->low.internalValue.x = ((unsigned __int64)(unsigned int)(y >> 6) << 32)
                                              | (unsigned int)(x >> 6);
  newExtents->low.internalValue.z = z >> 6;
  *(_QWORD *)&newExtents->high.internalValue.x = ((unsigned __int64)(unsigned int)((int)v9 >> 6) << 32)
                                               | (unsigned int)((int)v7 >> 6);
  newExtents->high.internalValue.z = v8 >> 6;
  if ( info->updateType != RBX::Collision::SpatialHashBase::MovementCallback::UpdateInfo::UpdateType::UPDATE_TYPE_Change )
    return 1;
  v10 = info->oldSpatialExtents.low.x;
  v11 = info->oldSpatialExtents.low.y;
  v12 = info->oldSpatialExtents.low.z;
  v13 = *(_QWORD *)&info->oldSpatialExtents.high.x;
  v14 = info->oldSpatialExtents.high.z;
  v15 = HIDWORD(v13);
  if ( v12 < v14 && v10 < (int)v13 && v11 < SHIDWORD(v13) )
  {
    if ( !(_BYTE)byte_29FEE00 )
    {
      v26 = newExtents;
      v24 = __cxa_guard_acquire(&byte_29FEE00);
      newExtents = v26;
      if ( v24 )
      {
        qword_29FEDF0 = 0x100000001LL;
        dword_29FEDF8 = 1;
        __cxa_guard_release(&byte_29FEE00);
        newExtents = v26;
      }
    }
    LODWORD(v13) = v13 - qword_29FEDF0;
    LODWORD(v15) = v15 - HIDWORD(qword_29FEDF0);
    v14 -= dword_29FEDF8;
  }
  v16 = (unsigned int)(v10 >> 6);
  v17 = (unsigned int)(v11 >> 6);
  v18 = v12 >> 6;
  v19 = (unsigned int)((int)v13 >> 6);
  v20 = (unsigned int)((int)v15 >> 6);
  v21 = v14 >> 6;
  *(_QWORD *)&oldExtents->low.internalValue.x = v16 + (v17 << 32);
  oldExtents->low.internalValue.z = v18;
  *(_QWORD *)&oldExtents->high.internalValue.x = v19 + (v20 << 32);
  oldExtents->high.internalValue.z = v21;
  if ( *(_QWORD *)&newExtents->low.internalValue.x != __PAIR64__(v17, v16) )
    return 1;
  return newExtents->low.internalValue.z != v18
      || newExtents->high.internalValue.x != (_DWORD)v19
      || newExtents->high.internalValue.y != (_DWORD)v20
      || newExtents->high.internalValue.z != v21;
}


// Address: 0xf9aa70 | Name: _ZN3RBX12StreamRegion33regionExtentsFromPrimitiveExtentsERKNS_7ExtentsE
RBX::StreamRegion::IdExtents *__fastcall RBX::StreamRegion::regionExtentsFromPrimitiveExtents(
        RBX::StreamRegion::IdExtents *__return_ptr retstr,
        const RBX::Extents *extents)
{
  __m128 v2; // xmm1
  __m128 v3; // xmm2
  __m128 v4; // xmm6
  __m128 v5; // xmm3
  __m128 v6; // xmm6
  __m128 v7; // xmm3
  __m128 v8; // xmm6
  __m128 v9; // xmm3
  __m128 v10; // xmm2
  __m128i v11; // xmm2
  int v12; // r12d
  int v13; // ecx
  int v14; // r13d
  __m128 v15; // xmm0
  __m128 v16; // xmm1
  __m128i v17; // xmm0
  int v18; // ebx
  int v19; // ebp
  int v20; // r15d
  int v22; // eax
  int v23; // [rsp+0h] [rbp-58h]

  v2 = _mm_rcp_ps((__m128)xmmword_3E8F70);
  v3 = _mm_mul_ps(_mm_sub_ps((__m128)xmmword_3E9290, _mm_mul_ps((__m128)xmmword_3E8F70, v2)), v2);
  v4 = _mm_and_ps((__m128)xmmword_3E5B40, v3);
  v5 = _mm_cmpnlt_ps(v4, (__m128)xmmword_3EB1D0);
  v6 = _mm_and_ps(_mm_cmplt_ps(v4, (__m128)xmmword_3EB1D0), v3);
  v7 = _mm_and_ps(v5, v2);
  if ( !(_BYTE)byte_29FEDE8 && __cxa_guard_acquire(&byte_29FEDE8) )
  {
    qword_29FEDD8 = 0x7FFFFFFF7FFFFFFFLL;
    dword_29FEDE0 = 0x7FFFFFFF;
    __cxa_guard_release(&byte_29FEDE8);
  }
  v8 = _mm_or_ps(v6, v7);
  if ( !(_BYTE)byte_29FEE18 && __cxa_guard_acquire(&byte_29FEE18) )
  {
    qword_29FEE08 = 0x8000000080000000LL;
    dword_29FEE10 = 0x80000000;
    __cxa_guard_release(&byte_29FEE18);
  }
  v9 = _mm_mul_ps(
         _mm_min_ps(
           (__m128)xmmword_3E8210,
           _mm_max_ps(
             (__m128)xmmword_3E5450,
             _mm_unpacklo_ps(
               _mm_unpacklo_ps((__m128)LODWORD(extents->low.x), (__m128)LODWORD(extents->low.z)),
               (__m128)LODWORD(extents->low.y)))),
         v8);
  v10 = _mm_cvtepi32_ps(_mm_cvttps_epi32(v9));
  v11 = _mm_cvttps_epi32(_mm_sub_ps(v10, _mm_and_ps(_mm_cmplt_ps(v9, v10), (__m128)stru_3E5460)));
  v12 = _mm_cvtsi128_si32(v11);
  v13 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v11, 229));
  v14 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v11, 78));
  v15 = _mm_mul_ps(
          _mm_min_ps(
            (__m128)xmmword_3E8210,
            _mm_max_ps(
              (__m128)xmmword_3E5450,
              _mm_unpacklo_ps(
                _mm_unpacklo_ps((__m128)LODWORD(extents->high.x), (__m128)LODWORD(extents->high.z)),
                (__m128)LODWORD(extents->high.y)))),
          v8);
  v16 = _mm_cvtepi32_ps(_mm_cvttps_epi32(v15));
  v17 = _mm_cvttps_epi32(_mm_add_ps(_mm_and_ps(_mm_cmplt_ps(v16, v15), (__m128)stru_3E5460), v16));
  v18 = _mm_cvtsi128_si32(v17);
  v19 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v17, 229));
  v20 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v17, 78));
  if ( v14 < v20 && v12 < v18 && v13 < v19 )
  {
    if ( !(_BYTE)byte_29FEE00 )
    {
      v23 = v13;
      v22 = __cxa_guard_acquire(&byte_29FEE00);
      v13 = v23;
      if ( v22 )
      {
        qword_29FEDF0 = 0x100000001LL;
        dword_29FEDF8 = 1;
        __cxa_guard_release(&byte_29FEE00);
        v13 = v23;
      }
    }
    v18 -= qword_29FEDF0;
    v19 -= HIDWORD(qword_29FEDF0);
    v20 -= dword_29FEDF8;
  }
  retstr->low.internalValue.x = v12;
  retstr->low.internalValue.y = v13;
  retstr->low.internalValue.z = v14;
  retstr->high.internalValue.x = v18;
  retstr->high.internalValue.y = v19;
  retstr->high.internalValue.z = v20;
  return retstr;
}


// Address: 0x13507b0 | Name: _ZN3RBX12StreamRegion10hash_valueERKNS0_2IdE
size_t __fastcall RBX::StreamRegion::hash_value(const RBX::StreamRegion::Id *key)
{
  return 11 * key->internalValue.x + 7168 * key->internalValue.y + 3145728 * key->internalValue.z;
}


