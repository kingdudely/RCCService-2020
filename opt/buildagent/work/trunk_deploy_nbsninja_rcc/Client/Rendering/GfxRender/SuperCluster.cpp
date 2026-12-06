// Address: 0x200b3f0 | Name: _ZN3RBX8Graphics12SuperClusterC2EPNS0_12VisualEngineEPNS0_11SpatialGridIS1_EERKNS0_16SpatialGridIndexEbb
void __fastcall RBX::Graphics::SuperCluster::SuperCluster(
        RBX::Graphics::SuperCluster *this,
        RBX::Graphics::VisualEngine *ve,
        RBX::Graphics::SpatialGrid<RBX::Graphics::SuperCluster> *grid,
        const RBX::Graphics::SpatialGridIndex *idx,
        bool fw,
        bool large)
{
  *(_QWORD *)this = off_29A65D0;
  *((_QWORD *)this + 1) = ve;
  *((_QWORD *)this + 2) = grid;
  *((RBX::Graphics::SpatialGridIndex *)this + 3) = *idx;
  *((_OWORD *)this + 3) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_BYTE *)this + 64) = fw;
  *((_BYTE *)this + 65) = large;
}


// Address: 0x200b420 | Name: _ZN3RBX8Graphics12SuperClusterD2Ev
void __fastcall RBX::Graphics::SuperCluster::~SuperCluster(RBX::Graphics::SuperCluster *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 i; // rbx
  __int64 v6; // rdi

  *(_QWORD *)this = off_29A65D0;
  v2 = (_QWORD *)*((_QWORD *)this + 4);
  v3 = (*((_QWORD *)this + 5) - (_QWORD)v2) >> 3;
  if ( (int)v3 > 0 )
  {
    v4 = (unsigned int)v3 - 1LL;
    for ( i = 0; ; ++i )
    {
      v6 = v2[i];
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      if ( v4 == i )
        break;
      v2 = (_QWORD *)*((_QWORD *)this + 4);
    }
    v2 = (_QWORD *)*((_QWORD *)this + 4);
  }
  *((_QWORD *)this + 5) = v2;
  *((_QWORD *)this + 7) = 0;
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
}


// Address: 0x200b4a0 | Name: _ZN3RBX8Graphics12SuperCluster5clearEv
void __fastcall RBX::Graphics::SuperCluster::clear(RBX::Graphics::SuperCluster *this)
{
  __int64 v2; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // r15
  __int64 i; // rbx
  __int64 v6; // rdi

  v2 = *((_QWORD *)this + 4);
  v3 = (unsigned __int64)(*((_QWORD *)this + 5) - v2) >> 3;
  if ( (int)v3 > 0 )
  {
    v4 = (unsigned int)v3 - 1LL;
    for ( i = 0; ; ++i )
    {
      v6 = *(_QWORD *)(v2 + 8 * i);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      if ( v4 == i )
        break;
      v2 = *((_QWORD *)this + 4);
    }
    v2 = *((_QWORD *)this + 4);
  }
  *((_QWORD *)this + 5) = v2;
  *((_QWORD *)this + 7) = 0;
}


// Address: 0x200b510 | Name: _ZN3RBX8Graphics12SuperClusterD0Ev
void __fastcall RBX::Graphics::SuperCluster::~SuperCluster(RBX::Graphics::SuperCluster *this)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 i; // rbx
  __int64 v6; // rdi

  *(_QWORD *)this = off_29A65D0;
  v2 = (_QWORD *)*((_QWORD *)this + 4);
  v3 = (*((_QWORD *)this + 5) - (_QWORD)v2) >> 3;
  if ( (int)v3 > 0 )
  {
    v4 = (unsigned int)v3 - 1LL;
    for ( i = 0; ; ++i )
    {
      v6 = v2[i];
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      if ( v4 == i )
        break;
      v2 = (_QWORD *)*((_QWORD *)this + 4);
    }
    v2 = (_QWORD *)*((_QWORD *)this + 4);
  }
  *((_QWORD *)this + 5) = v2;
  *((_QWORD *)this + 7) = 0;
  if ( v2 )
  {
    *((_QWORD *)this + 5) = v2;
    operator delete(v2);
  }
  operator delete(this);
}


// Address: 0x200b590 | Name: _ZNK3RBX8Graphics12SuperCluster15getSpatialIndexEPNS_12PartInstanceEb
RBX::Graphics::SpatialGridIndex __fastcall RBX::Graphics::SuperCluster::getSpatialIndex(
        const RBX::Graphics::SuperCluster *this,
        RBX::PartInstance *part,
        bool isFw)
{
  float *v3; // rbx
  int v4; // r14d
  RBX::Primitive *px; // r15
  unsigned int *CoordinateFrameUnsafe; // rax
  __m128 v7; // xmm2
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  __m128 v10; // xmm6
  float v11; // xmm6_4
  __m128 v12; // xmm4
  __m128 v13; // xmm2
  float *v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rdx
  _BOOL8 v17; // rcx

  v3 = (float *)*((_QWORD *)this + 2);
  v4 = 2 * isFw;
  px = part->primitive.px;
  CoordinateFrameUnsafe = (unsigned int *)RBX::Primitive::getCoordinateFrameUnsafe(px);
  v7 = (__m128)CoordinateFrameUnsafe[9];
  v8 = (__m128)CoordinateFrameUnsafe[10];
  v7.m128_f32[0] = v7.m128_f32[0] * v3[12];
  v8.m128_f32[0] = v8.m128_f32[0] * v3[13];
  v9 = (__m128)CoordinateFrameUnsafe[11];
  v9.m128_f32[0] = v9.m128_f32[0] * v3[14];
  v10 = _mm_cmplt_ss(v7, (__m128)0LL);
  LODWORD(v11) = _mm_andnot_ps(v10, v7).m128_u32[0]
               | COERCE_UNSIGNED_INT(v7.m128_f32[0] + -0.99900001) & v10.m128_i32[0];
  v12 = _mm_cmplt_ss(v8, (__m128)0LL);
  v13 = _mm_cmplt_ss(v9, (__m128)0LL);
  v14 = (float *)*((_QWORD *)px + 18);
  v15 = (unsigned __int64)(unsigned __int16)(int)COERCE_FLOAT(
                                                   _mm_andnot_ps(v13, v9).m128_u32[0]
                                                 | COERCE_UNSIGNED_INT(v9.m128_f32[0] + -0.99900001) & v13.m128_i32[0]) << 32;
  v16 = (unsigned __int64)(unsigned __int16)(int)COERCE_FLOAT(
                                                   _mm_andnot_ps(v12, v8).m128_u32[0]
                                                 | COERCE_UNSIGNED_INT(v8.m128_f32[0] + -0.99900001) & v12.m128_i32[0]) << 16;
  if ( v14[2] >= v3[15] || v14[3] >= v3[16] )
    LODWORD(v17) = 1;
  else
    v17 = v14[4] >= v3[17];
  return (RBX::Graphics::SpatialGridIndex)(((unsigned __int64)(v4 | (unsigned int)v17) << 48)
                                         | v15
                                         | v16
                                         | (unsigned __int16)(int)v11);
}


// Address: 0x200b690 | Name: _ZN3RBX8Graphics12SuperCluster18destroyFastClusterEPNS0_11FastClusterE
void __fastcall RBX::Graphics::SuperCluster::destroyFastCluster(
        RBX::Graphics::SuperCluster *this,
        RBX::Graphics::FastCluster *fc)
{
  RBX::Graphics::FastCluster **v3; // rcx
  RBX::Graphics::FastCluster **v4; // rax
  RBX::Graphics::FastCluster **v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // rdi
  RBX::Graphics::FastCluster *v8; // rdi
  RBX::Graphics::FastCluster *v9; // rdi
  RBX::Graphics::FastCluster *v10; // rdi

  v3 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 4);
  v4 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 5);
  if ( v3 != v4 )
  {
    while ( *v3 != fc )
    {
      if ( v4 == ++v3 )
        goto LABEL_25;
    }
  }
  if ( v3 != v4 )
  {
    v5 = v3 + 1;
    if ( v3 + 1 != v4 )
    {
      v6 = (char *)(v4 - 2) - (char *)v3;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v4 - 16 - (_DWORD)v3) >> 3) + 1) & 3) != 0 )
      {
        v7 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v4 - 16 - (_DWORD)v3) >> 3) + 1) & 3);
        do
        {
          if ( *v5 != fc )
            *v3++ = *v5;
          ++v5;
          ++v7;
        }
        while ( v7 );
      }
      if ( v6 >= 0x18 )
      {
        do
        {
          if ( *v5 != fc )
            *v3++ = *v5;
          v8 = v5[1];
          if ( v8 != fc )
            *v3++ = v8;
          v9 = v5[2];
          if ( v9 != fc )
            *v3++ = v9;
          v10 = v5[3];
          if ( v10 != fc )
            *v3++ = v10;
          v5 += 4;
        }
        while ( v5 != v4 );
      }
      v4 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 5);
    }
    if ( v3 != v4 )
    {
      *((_QWORD *)this + 5) = v3;
      v4 = v3;
    }
  }
LABEL_25:
  if ( *((RBX::Graphics::FastCluster **)this + 7) != fc )
  {
    if ( !fc )
      goto LABEL_28;
    goto LABEL_27;
  }
  *((_QWORD *)this + 7) = 0;
  if ( fc )
  {
LABEL_27:
    (*(void (__fastcall **)(RBX::Graphics::FastCluster *))(*(_QWORD *)fc + 8LL))(fc);
    v4 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 5);
  }
LABEL_28:
  if ( *((RBX::Graphics::FastCluster ***)this + 4) == v4 )
    RBX::Graphics::SceneUpdater::destroySuperCluster(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 1) + 1616LL),
      this);
}


// Address: 0x200b7d0 | Name: _ZN3RBX8Graphics12SuperCluster15findBestClusterEv
RBX::Graphics::FastCluster *__fastcall RBX::Graphics::SuperCluster::findBestCluster(RBX::Graphics::SuperCluster *this)
{
  RBX::Graphics::FastCluster *v1; // rax
  __int64 v3; // rdi
  RBX::Graphics::FastCluster *result; // rax
  _QWORD *v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // ebx
  __int64 v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // eax
  RBX::Graphics::FastCluster *v11; // r15
  RBX::Graphics::FastCluster **v12; // rax
  __int64 v13; // rax
  RBX::Graphics::FastCluster *v14; // [rsp+0h] [rbp-28h] BYREF

  v14 = v1;
  v3 = *((_QWORD *)this + 7);
  if ( v3 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3) < dword_2869DC8 )
    return (RBX::Graphics::FastCluster *)*((_QWORD *)this + 7);
  v5 = (_QWORD *)*((_QWORD *)this + 4);
  v6 = (*((_QWORD *)this + 5) - (_QWORD)v5) >> 3;
  if ( (int)v6 > 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 64LL))(*v5) < dword_2869DC8 )
    {
      v7 = 0;
LABEL_11:
      result = *(RBX::Graphics::FastCluster **)(*((_QWORD *)this + 4) + 8LL * v7);
      goto LABEL_16;
    }
    v8 = (int)v6;
    v9 = 1;
    while ( v9 < v8 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 4) + 8 * v9) + 64LL))(*(_QWORD *)(*((_QWORD *)this + 4) + 8 * v9));
      ++v9;
      if ( v10 < dword_2869DC8 )
      {
        v7 = v9 - 1;
        goto LABEL_11;
      }
    }
  }
  v11 = (RBX::Graphics::FastCluster *)operator new(0x128u);
  RBX::Graphics::FastCluster::FastCluster(
    v11,
    *((RBX::Graphics::VisualEngine **)this + 1),
    0,
    (RBX::Graphics::ISuperCluster *)this,
    *((_BYTE *)this + 64),
    *((_BYTE *)this + 65));
  v14 = v11;
  v12 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 5);
  if ( (unsigned __int64)v12 >= *((_QWORD *)this + 6) )
  {
    std::vector<RBX::Graphics::FastCluster *>::__push_back_slow_path<RBX::Graphics::FastCluster *>(
      (RBX::Graphics::SuperCluster *)((char *)this + 32),
      &v14);
    v13 = *((_QWORD *)this + 5);
  }
  else
  {
    *v12 = v11;
    v13 = *((_QWORD *)this + 5) + 8LL;
    *((_QWORD *)this + 5) = v13;
  }
  result = *(RBX::Graphics::FastCluster **)(v13 - 8);
LABEL_16:
  *((_QWORD *)this + 7) = result;
  return result;
}


// Address: 0x200b900 | Name: _ZN3RBX8Graphics12SuperCluster25invalidateAllFastClustersEv
void __fastcall RBX::Graphics::SuperCluster::invalidateAllFastClusters(RBX::Graphics::SuperCluster *this)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  __int64 v4; // r15
  __int64 i; // rbx
  __int64 v6; // rdi

  v1 = (_QWORD *)*((_QWORD *)this + 4);
  v2 = (*((_QWORD *)this + 5) - (_QWORD)v1) >> 3;
  if ( (int)v2 > 0 )
  {
    v4 = (unsigned int)v2;
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v1 + 32LL))(*v1);
    if ( v4 != 1 )
    {
      for ( i = 1; i != v4; ++i )
      {
        v6 = *(_QWORD *)(*((_QWORD *)this + 4) + 8 * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      }
    }
  }
}


// Address: 0x200b960 | Name: _ZN3RBX8Graphics12SuperCluster14bounceAndPurgeEv
void __fastcall RBX::Graphics::SuperCluster::bounceAndPurge(RBX::Graphics::SuperCluster *this)
{
  RBX::Graphics::FastCluster **v1; // rax
  __int64 v2; // rcx
  __int64 v3; // r15
  __int64 i; // rbx

  v1 = (RBX::Graphics::FastCluster **)*((_QWORD *)this + 4);
  v2 = (*((_QWORD *)this + 5) - (_QWORD)v1) >> 3;
  if ( (int)v2 > 0 )
  {
    v3 = (unsigned int)v2;
    RBX::Graphics::FastCluster::bounceAndPurge(*v1);
    if ( v3 != 1 )
    {
      for ( i = 1; i != v3; ++i )
        RBX::Graphics::FastCluster::bounceAndPurge(*(RBX::Graphics::FastCluster **)(*((_QWORD *)this + 4) + 8 * i));
    }
  }
}


// Address: 0x200b9c0 | Name: _ZN3RBX8Graphics12SuperCluster12checkClusterEPNS0_11FastClusterE
void __fastcall RBX::Graphics::SuperCluster::checkCluster(
        RBX::Graphics::SuperCluster *this,
        RBX::Graphics::FastCluster *fc)
{
  signed int v3; // ebx
  RBX::Graphics::SceneUpdater *v4; // r14
  __int64 v5; // rax
  unsigned __int64 v6; // rcx
  signed int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // r12
  int v10; // ebp
  RBX::Graphics::FastCluster *v11; // rdi
  int v12; // r14d
  unsigned __int64 v13; // r15
  __int64 v14; // rbp
  unsigned __int64 i; // rbx
  char *v16; // r14
  char *v17; // rbp
  volatile signed __int32 *v18; // rbx
  char *v19; // r14
  char *v20; // rbp
  volatile signed __int32 *v21; // rbx
  void *v22; // rdi
  signed int v23; // [rsp+Ch] [rbp-5Ch]
  void *ptr[2]; // [rsp+10h] [rbp-58h] BYREF
  __int64 v25; // [rsp+20h] [rbp-48h]
  RBX::Graphics::SceneUpdater *v26; // [rsp+30h] [rbp-38h]

  *(_OWORD *)ptr = 0;
  v25 = 0;
  v3 = (*(__int64 (__fastcall **)(RBX::Graphics::FastCluster *))(*(_QWORD *)fc + 64LL))(fc);
  if ( !v3 || v3 > (unsigned int)dword_2869DC8 >> 1 )
    goto LABEL_23;
  v4 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 1) + 1616LL);
  if ( v3 <= 0 || (v5 = *((_QWORD *)this + 4), v6 = (unsigned __int64)(*((_QWORD *)this + 5) - v5) >> 3, (int)v6 <= 0) )
  {
    if ( v3 > 0 )
      goto LABEL_23;
    goto LABEL_14;
  }
  v26 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 1) + 1616LL);
  v7 = v3;
  v8 = (int)v6;
  v9 = 1;
  v23 = v7;
  v10 = v7;
  while ( 1 )
  {
    v11 = *(RBX::Graphics::FastCluster **)(v5 + 8 * v9 - 8);
    if ( v11 != fc )
    {
      v12 = dword_2869DC8;
      v10 = (*(__int64 (__fastcall **)(RBX::Graphics::FastCluster *))(*(_QWORD *)v11 + 64LL))(v11) + v10 - v12;
    }
    if ( v10 <= 0 || v9 >= v8 )
      break;
    v5 = *((_QWORD *)this + 4);
    ++v9;
  }
  v4 = v26;
  v3 = v23;
  if ( v10 <= 0 )
  {
LABEL_14:
    RBX::Graphics::FastCluster::getAllParts(fc, (std::vector<boost::shared_ptr<RBX::PartInstance>> *)ptr);
    (*(void (__fastcall **)(RBX::Graphics::SuperCluster *, RBX::Graphics::FastCluster *))(*(_QWORD *)this + 40LL))(
      this,
      fc);
    v13 = (unsigned int)v3;
    v14 = 0;
    for ( i = 0; i < v13; ++i )
    {
      RBX::Graphics::SceneUpdater::queuePartToCreate(
        v4,
        (const boost::shared_ptr<RBX::PartInstance> *)((char *)ptr[0] + v14));
      v14 += 16;
    }
    v16 = (char *)ptr[0];
    v17 = (char *)ptr[1];
    if ( ptr[1] != ptr[0] )
    {
      do
      {
        v18 = (volatile signed __int32 *)*((_QWORD *)v17 - 1);
        if ( v18 )
        {
          if ( !_InterlockedSub(v18 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
            if ( !_InterlockedSub(v18 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
          }
        }
        v17 -= 16;
      }
      while ( v16 != v17 );
    }
    ptr[1] = v16;
  }
LABEL_23:
  v19 = (char *)ptr[0];
  if ( ptr[0] )
  {
    v20 = (char *)ptr[1];
    if ( ptr[1] == ptr[0] )
    {
      v22 = ptr[0];
    }
    else
    {
      do
      {
        v21 = (volatile signed __int32 *)*((_QWORD *)v20 - 1);
        if ( v21 && !_InterlockedSub(v21 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
          if ( !_InterlockedSub(v21 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
        }
        v20 -= 16;
      }
      while ( v19 != v20 );
      v22 = ptr[0];
    }
    ptr[1] = v19;
    operator delete(v22);
  }
}


// Address: 0x200bc50 | Name: _ZN3RBX8Graphics12SuperCluster7addPartERKN5boost10shared_ptrINS_12PartInstanceEEEb
void __fastcall RBX::Graphics::SuperCluster::addPart(
        RBX::Graphics::SuperCluster *this,
        const boost::shared_ptr<RBX::PartInstance> *part,
        bool priorityPart)
{
  RBX::Graphics::FastCluster *BestCluster; // rbx

  BestCluster = RBX::Graphics::SuperCluster::findBestCluster(this);
  RBX::Graphics::FastCluster::addPart(BestCluster, part);
  if ( priorityPart )
    RBX::Graphics::FastCluster::priorityInvalidateEntity(BestCluster);
  else
    (*(void (__fastcall **)(RBX::Graphics::FastCluster *))(*(_QWORD *)BestCluster + 32LL))(BestCluster);
}


// Address: 0x200bcb0 | Name: _GLOBAL__sub_I_SuperCluster.cpp
void __cdecl GLOBAL__sub_I_SuperCluster_cpp()
{
  qword_2ABA408 = (__int64)boost::system::generic_category();
  qword_2ABA410 = (__int64)boost::system::generic_category();
  qword_2ABA418 = (__int64)boost::system::system_category();
  qword_2ABA420 = 0x1000000020LL;
  dword_2ABA428 = 32;
  dword_2ABA42C = FLog::RegisterInt("SuperClusterFastClusterSize", &dword_2869DC8, FastVarType::FASTVARTYPE_STATIC);
}


