// Address: 0x202a960 | Name: _ZN3RBX8Graphics13SmoothCluster21computeColorTransformERKN3G3D11Color3uint8ES5_
RBX::Vector4 __fastcall RBX::Graphics::SmoothCluster::computeColorTransform(
        RBX::Graphics::SmoothCluster *this,
        const RBX::Color3uint8 *baseColor,
        const RBX::Color3uint8 *newColor)
{
  __m128 v3; // xmm0
  __m128 v5; // xmm3
  float v6; // xmm2_4
  __m128 v7; // xmm0
  unsigned int cosx; // [rsp+8h] [rbp-50h] BYREF
  float sinx; // [rsp+Ch] [rbp-4Ch] BYREF
  __m128 v13; // [rsp+10h] [rbp-48h]
  G3D::Color3 _rgb; // [rsp+20h] [rbp-38h] BYREF
  __m128 v15; // [rsp+30h] [rbp-28h]
  G3D::Vector3 v16; // 0:kr00_12.12
  G3D::Vector3 v17; // 0:kr14_12.12
  RBX::Vector4 result; // 0:xmm0_8.8,8:xmm1_8.8

  G3D::Color3::Color3(&_rgb, baseColor);
  v16 = G3D::Color3::toHSV(&_rgb);
  v3.m128_i32[0] = LODWORD(v16.x);
  v3.m128_i32[1] = LODWORD(v16.y);
  v15 = v3;
  G3D::Color3::Color3(&_rgb, newColor);
  v17 = G3D::Color3::toHSV(&_rgb);
  v3.m128_i32[1] = LODWORD(v17.y);
  v5 = v15;
  v3.m128_f32[0] = v17.z;
  v5.m128_f32[0] = v16.z;
  v13 = _mm_min_ps(*(__m128 *)&stru_3E5EE0.x, _mm_max_ps((__m128)0LL, _mm_div_ps(v3, v5)));
  sincosf((float)((float)(v17.x - v15.m128_f32[0]) * 360.0) * 0.017453292, &sinx, (float *)&cosx);
  v6 = _mm_shuffle_ps(v13, v13, 229).m128_f32[0] * v13.m128_f32[0];
  v7 = (__m128)cosx;
  v7.m128_f32[0] = *(float *)&cosx * v6;
  result.w = 0.0;
  result.z = v6 * sinx;
  *(_QWORD *)&result.x = _mm_shuffle_ps(_mm_shuffle_ps(v7, v13, 0), v13, 226).m128_u64[0];
  return result;
}


// Address: 0x202aa30 | Name: _ZN3RBX8Graphics13SmoothClusterC2EPNS0_12VisualEngineERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::SmoothCluster::SmoothCluster(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::VisualEngine *visualEngine,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v7; // rbp
  boost::shared_ptr<RBX::PartInstance>::element_type *v8; // rax
  RBX::Voxel2::Grid *v9; // rdi
  boost::shared_ptr<RBX::PartInstance>::element_type *v10; // rsi
  _QWORD *v11; // rax
  __int64 v12; // rcx
  void *v13; // rdi
  RBX::Voxel2::Region *f; // rsi
  int x; // r14d
  int y; // r15d
  int z; // r12d
  RBX::Graphics::SmoothCluster::Chunk *i; // rax
  RBX::Voxel2::Region *v19; // [rsp+10h] [rbp-88h]
  RBX::Voxel2::IdRange __x; // [rsp+18h] [rbp-80h] BYREF
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GfxBinding>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::SmoothCluster *> > > function; // [rsp+30h] [rbp-68h] BYREF
  RBX::Voxel2::Region *v22; // [rsp+48h] [rbp-50h]
  RBX::Voxel2::Region v23; // [rsp+50h] [rbp-48h] BYREF

  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0;
  *(_QWORD *)this = off_29A7040;
  *((_QWORD *)this + 6) = off_29A7108;
  *((_QWORD *)this + 7) = visualEngine;
  *((_QWORD *)this + 9) = 0;
  *((_BYTE *)this + 80) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *(_OWORD *)((char *)this + 184) = 0;
  *(_OWORD *)((char *)this + 168) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_OWORD *)this + 20) = 0;
  *((_OWORD *)this + 19) = 0;
  *((_OWORD *)this + 18) = 0;
  *((_OWORD *)this + 17) = 0;
  *((_OWORD *)this + 16) = 0;
  *((_OWORD *)this + 15) = 0;
  *((_BYTE *)this + 336) = 0;
  *(_OWORD *)((char *)this + 424) = 0;
  *(_OWORD *)((char *)this + 408) = 0;
  *(_OWORD *)((char *)this + 392) = 0;
  *(_OWORD *)((char *)this + 376) = 0;
  *(_OWORD *)((char *)this + 360) = 0;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 55) = 0x8000000080000000LL;
  *((_DWORD *)this + 112) = 0x80000000;
  memset((char *)this + 456, 0, 0x239u);
  *(_OWORD *)((char *)this + 1032) = 0;
  *((_DWORD *)this + 262) = 2;
  px = part->px;
  pi = part->pn.pi_;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 1) = px;
  v7 = (volatile signed __int32 *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = pi;
  if ( v7 )
  {
    if ( !_InterlockedSub(v7 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  *(_QWORD *)(*((_QWORD *)this + 1) + 240LL) = this;
  v8 = part->px;
  *((_QWORD *)this + 8) = part->px;
  v9 = (RBX::Voxel2::Grid *)v8[1].children.object.px;
  *((_QWORD *)this + 9) = v9;
  RBX::Voxel2::Grid::connectListener(v9, (RBX::Voxel2::GridListener *)this + 6);
  v10 = part->px;
  function.f_ = (boost::_mfi::mf0<void,RBX::GfxBinding>)0x11uLL;
  function.l_.a1_.t_ = this;
  rbx::signal<void ()(boost::shared_ptr<RBX::Instance>,boost::shared_ptr<RBX::Instance>)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::GfxBinding>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::SmoothCluster *>>>>(
    &v10->ancestryChangedSignal,
    &function);
  v11 = (_QWORD *)*((_QWORD *)this + 4);
  if ( (unsigned __int64)v11 >= *((_QWORD *)this + 5) )
  {
    std::vector<rbx::signals::connection>::__push_back_slow_path<rbx::signals::connection>(
      (RBX::Graphics::SmoothCluster *)((char *)this + 24),
      (rbx::signals::connection *)&__x);
  }
  else
  {
    *v11 = 0;
    v12 = *(_QWORD *)&__x.begin_.x;
    if ( *(_QWORD *)&__x.begin_.x && **(_DWORD **)&__x.begin_.x )
    {
      *v11 = *(_QWORD *)&__x.begin_.x;
      _InterlockedAdd((volatile signed __int32 *)(v12 + 4), 1u);
      v11 = (_QWORD *)*((_QWORD *)this + 4);
    }
    *((_QWORD *)this + 4) = v11 + 1;
  }
  v13 = *(void **)&__x.begin_.x;
  if ( *(_QWORD *)&__x.begin_.x && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&__x.begin_.x + 4LL), 1u) )
    operator delete(v13);
  *((_QWORD *)this + 29) = *(_QWORD *)(*((_QWORD *)this + 8) + 416LL);
  RBX::Graphics::SmoothCluster::updateMaterialLayerColorConstants(this);
  RBX::Graphics::SmoothCluster::updateMaterialConstants(this);
  if ( stru_2ABA6E0.value )
    RBX::Graphics::SmoothCluster::initGrass(this);
  RBX::Voxel2::Grid::getNonEmptyRegions((RBX::Voxel2::Grid *)&function, *((_QWORD **)this + 9));
  f = (RBX::Voxel2::Region *)function.f_.f_;
  v22 = (RBX::Voxel2::Region *)*((_QWORD *)&function.f_.f_ + 1);
  if ( function.f_.f_ != (boost::_mfi::mf0<void,RBX::GfxBinding>::F)*((_QWORD *)&function.f_.f_ + 1) )
  {
    do
    {
      v19 = f;
      RBX::Voxel2::Region::expand(&v23, f, 2u);
      RBX::Voxel2::Region::getChunkIds(&__x, &v23, 4u);
      *(_QWORD *)&v23.begin_.x = &__x;
      *(RBX::Vector3int32 *)&v23.begin_.z = __x.begin_;
      x = __x.end_.x;
      y = __x.end_.y;
      z = __x.end_.z;
      while ( v23.begin_.z != x || v23.end_.x != y || v23.end_.y != z )
      {
        for ( i = RBX::Graphics::SmoothCluster::getOrCreateChunk(this, (const RBX::Vector3int32 *)&v23.begin_.z, 0);
              i && *((_BYTE *)i + 12) <= 4u;
              i = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)i + 3) )
        {
          *((_BYTE *)i + 13) = 1;
        }
        RBX::Voxel2::IdRange::const_iterator::operator++((RBX::Voxel2::IdRange::const_iterator *)&v23);
      }
      ++f;
    }
    while ( &v19[1] != v22 );
    f = (RBX::Voxel2::Region *)function.f_.f_;
  }
  if ( f )
  {
    *((_QWORD *)&function.f_.f_ + 1) = f;
    operator delete(f);
  }
}


// Address: 0x202b1d0 | Name: _ZN3RBX8Graphics13SmoothCluster33updateMaterialLayerColorConstantsEv
void __fastcall RBX::Graphics::SmoothCluster::updateMaterialLayerColorConstants(RBX::Graphics::SmoothCluster *this)
{
  __m128 v1; // xmm0
  __int64 v2; // rax
  unsigned __int64 v3; // r14
  __int64 v4; // r12
  __int64 v5; // rcx
  __int64 v6; // rax
  const G3D::Color3uint8 *v7; // rbp
  float v8; // xmm2_4
  float v9; // xmm3_4
  __m128 v10; // xmm0
  __m128 v11; // xmm4
  __m128 v12; // xmm1
  G3D::Vector4 *v13; // rax
  bool isAnyMaterialColorSet; // al
  unsigned int cosx; // [rsp+8h] [rbp-70h] BYREF
  float sinx; // [rsp+Ch] [rbp-6Ch] BYREF
  __m128 v17; // [rsp+10h] [rbp-68h]
  __m128 v18; // [rsp+20h] [rbp-58h]
  std::vector<G3D::Vector4> *v19; // [rsp+30h] [rbp-48h]
  G3D::Vector4 _rgb[4]; // [rsp+38h] [rbp-40h] BYREF
  G3D::Vector3 v21; // 0:kr00_12.12
  G3D::Vector3 v22; // 0:kr14_12.12

  v2 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 34) = *((_QWORD *)this + 33);
  if ( (unsigned int)((*(_QWORD *)(v2 + 56) - *(_QWORD *)(v2 + 48)) >> 4) )
  {
    v19 = (RBX::Graphics::SmoothCluster *)((char *)this + 264);
    v3 = 0;
    v4 = 12;
    do
    {
      v5 = *((_QWORD *)this + 8);
      v6 = *(int *)(*(_QWORD *)(v2 + 48) + v4);
      v7 = (const G3D::Color3uint8 *)(*(_QWORD *)(v5 + 456) + 3 * v6);
      G3D::Color3::Color3((G3D::Color3 *)_rgb, (const G3D::Color3uint8 *)(3 * v6 + *(_QWORD *)(v5 + 480)));
      v21 = G3D::Color3::toHSV((const G3D::Color3 *)_rgb);
      v1.m128_i32[0] = LODWORD(v21.x);
      v1.m128_i32[1] = LODWORD(v21.y);
      v17 = v1;
      v18.m128_i32[0] = LODWORD(v21.z);
      G3D::Color3::Color3((G3D::Color3 *)_rgb, v7);
      v22 = G3D::Color3::toHSV((const G3D::Color3 *)_rgb);
      v1.m128_i32[0] = LODWORD(v22.x);
      v1.m128_i32[1] = LODWORD(v22.y);
      v8 = (float)((float)(v22.x - v17.m128_f32[0]) * 360.0) * 0.017453292;
      v9 = fmaxf(0.0, _mm_shuffle_ps(v1, v1, 229).m128_f32[0] / _mm_shuffle_ps(v17, v17, 229).m128_f32[0]);
      v10 = (__m128)0x40000000u;
      v11 = (__m128)0x40000000u;
      v10.m128_f32[0] = fminf(2.0, v9);
      v17 = v10;
      v11.m128_f32[0] = fminf(2.0, fmaxf(0.0, v22.z / v18.m128_f32[0]));
      v18 = v11;
      sincosf(v8, &sinx, (float *)&cosx);
      v1 = (__m128)cosx;
      v1.m128_f32[0] = *(float *)&cosx * (float)(v17.m128_f32[0] * v18.m128_f32[0]);
      v12 = 0;
      v12.m128_f32[0] = (float)(v17.m128_f32[0] * v18.m128_f32[0]) * sinx;
      _rgb[0] = (G3D::Vector4)_mm_movelh_ps(_mm_unpacklo_ps(v18, v1), v12);
      v13 = (G3D::Vector4 *)*((_QWORD *)this + 34);
      if ( (unsigned __int64)v13 >= *((_QWORD *)this + 35) )
      {
        std::vector<G3D::Vector4>::__push_back_slow_path<G3D::Vector4>(v19, _rgb);
      }
      else
      {
        v1.m128_u64[1] = *(_QWORD *)&_rgb[0].z;
        *v13 = _rgb[0];
        *((_QWORD *)this + 34) += 16LL;
      }
      ++v3;
      v2 = *((_QWORD *)this + 29);
      v4 += 16;
    }
    while ( v3 < (unsigned int)((*(_QWORD *)(v2 + 56) - *(_QWORD *)(v2 + 48)) >> 4) );
  }
  isAnyMaterialColorSet = RBX::MegaClusterInstance::isAnyMaterialColorSet(*((const RBX::MegaClusterInstance **)this + 8));
  if ( *((_BYTE *)this + 336) != isAnyMaterialColorSet )
  {
    *((_BYTE *)this + 336) = isAnyMaterialColorSet;
    if ( *((_QWORD *)this + 22) )
      RBX::Graphics::SmoothCluster::updateSolidMaterial(this);
  }
}


// Address: 0x202b3c0 | Name: _ZN3RBX8Graphics13SmoothCluster23updateMaterialConstantsEv
void __fastcall RBX::Graphics::SmoothCluster::updateMaterialConstants(RBX::Graphics::SmoothCluster *this)
{
  std::vector<float> *v2; // r14
  int *v3; // rcx
  int v4; // ebp
  float *p_z; // rbx
  __int64 v6; // r12
  _DWORD *v7; // rax
  _DWORD *v8; // rcx
  _DWORD *v9; // rax
  _DWORD *v10; // rax
  _DWORD *v11; // rax
  float *v12; // rbx
  __int64 v13; // rbp
  _DWORD *v14; // rax
  _DWORD *v15; // rcx
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  _DWORD *v18; // rax
  __int64 v19; // r12
  unsigned __int64 v20; // r15
  __int64 v21; // rbx
  __int64 v22; // rbp
  float v23; // xmm0_4
  float *v24; // rax
  float *v25; // rcx
  float *v26; // rax
  _DWORD *v27; // rax
  _DWORD *v28; // rcx
  _DWORD *v29; // rax
  int *v30; // rcx
  unsigned int v31; // edi
  int v32; // r8d
  float v33; // xmm0_4
  float *v34; // rsi
  unsigned __int64 v35; // rbp
  float *v36; // rsi
  float v37; // xmm0_4
  float v38; // xmm0_4
  float v39; // xmm2_4
  float v40; // xmm0_4
  bool isAnyMaterialColorSet; // r15
  RBX::Graphics::Technique **v42; // rax
  RBX::Graphics::Technique *v43; // rbx
  RBX::Graphics::Technique *v44; // rbp
  float v45; // xmm0_4
  float v46; // xmm2_4
  float v47; // xmm0_4
  bool v48; // r15
  __int64 v49; // rax
  RBX::Graphics::Technique *v50; // rbp
  RBX::Graphics::Technique *i; // rbx
  RBX::Graphics::Technique **v52; // rax
  RBX::Graphics::Technique *v53; // rbx
  RBX::Graphics::Technique *v54; // rbp
  RBX::Graphics::Technique *v55; // rbx
  RBX::Graphics::Technique *j; // rbp
  float __x; // [rsp+8h] [rbp-50h] BYREF
  float v58; // [rsp+Ch] [rbp-4Ch]
  __int64 v59; // [rsp+10h] [rbp-48h]
  int v60; // [rsp+1Ch] [rbp-3Ch]
  int *v61; // [rsp+20h] [rbp-38h]

  v2 = (RBX::Graphics::SmoothCluster *)((char *)this + 240);
  v3 = (int *)*((_QWORD *)this + 29);
  *((_QWORD *)this + 31) = *((_QWORD *)this + 30);
  v4 = v3[2];
  v61 = v3;
  v60 = 2 * v3[4];
  p_z = &(*RBX::Voxel2::Mesher::getTextureBasisU())[0].z;
  v6 = 216;
  do
  {
    v7 = (_DWORD *)*((_QWORD *)this + 31);
    v8 = (_DWORD *)*((_QWORD *)this + 32);
    if ( v7 == v8 )
    {
      std::vector<float>::__push_back_slow_path<float const&>(v2, p_z - 2);
      v9 = (_DWORD *)*((_QWORD *)this + 31);
      v8 = (_DWORD *)*((_QWORD *)this + 32);
      if ( v9 != v8 )
      {
LABEL_4:
        *v9 = *((_DWORD *)p_z - 1);
        v10 = v9 + 1;
        *((_QWORD *)this + 31) = v10;
        if ( v10 != v8 )
          goto LABEL_5;
        goto LABEL_8;
      }
    }
    else
    {
      *v7 = *((_DWORD *)p_z - 2);
      v9 = v7 + 1;
      *((_QWORD *)this + 31) = v9;
      if ( v9 != v8 )
        goto LABEL_4;
    }
    std::vector<float>::__push_back_slow_path<float const&>(v2, p_z - 1);
    v10 = (_DWORD *)*((_QWORD *)this + 31);
    v8 = (_DWORD *)*((_QWORD *)this + 32);
    if ( v10 != v8 )
    {
LABEL_5:
      *v10 = *(_DWORD *)p_z;
      v11 = v10 + 1;
      *((_QWORD *)this + 31) = v11;
      goto LABEL_9;
    }
LABEL_8:
    std::vector<float>::__push_back_slow_path<float const&>(v2, p_z);
    v11 = (_DWORD *)*((_QWORD *)this + 31);
    v8 = (_DWORD *)*((_QWORD *)this + 32);
LABEL_9:
    __x = 0.0;
    if ( v11 >= v8 )
    {
      std::vector<float>::__push_back_slow_path<float>(v2, &__x);
    }
    else
    {
      *v11 = 0;
      *((_QWORD *)this + 31) = v11 + 1;
    }
    p_z += 3;
    v6 -= 12;
  }
  while ( v6 );
  v60 += v4;
  v12 = &(*RBX::Voxel2::Mesher::getTextureBasisV())[0].z;
  v13 = 216;
  do
  {
    v14 = (_DWORD *)*((_QWORD *)this + 31);
    v15 = (_DWORD *)*((_QWORD *)this + 32);
    if ( v14 == v15 )
    {
      std::vector<float>::__push_back_slow_path<float const&>(v2, v12 - 2);
      v16 = (_DWORD *)*((_QWORD *)this + 31);
      v15 = (_DWORD *)*((_QWORD *)this + 32);
      if ( v16 != v15 )
      {
LABEL_16:
        *v16 = *((_DWORD *)v12 - 1);
        v17 = v16 + 1;
        *((_QWORD *)this + 31) = v17;
        if ( v17 != v15 )
          goto LABEL_17;
        goto LABEL_20;
      }
    }
    else
    {
      *v14 = *((_DWORD *)v12 - 2);
      v16 = v14 + 1;
      *((_QWORD *)this + 31) = v16;
      if ( v16 != v15 )
        goto LABEL_16;
    }
    std::vector<float>::__push_back_slow_path<float const&>(v2, v12 - 1);
    v17 = (_DWORD *)*((_QWORD *)this + 31);
    v15 = (_DWORD *)*((_QWORD *)this + 32);
    if ( v17 != v15 )
    {
LABEL_17:
      *v17 = *(_DWORD *)v12;
      v18 = v17 + 1;
      *((_QWORD *)this + 31) = v18;
      goto LABEL_21;
    }
LABEL_20:
    std::vector<float>::__push_back_slow_path<float const&>(v2, v12);
    v18 = (_DWORD *)*((_QWORD *)this + 31);
    v15 = (_DWORD *)*((_QWORD *)this + 32);
LABEL_21:
    __x = 0.0;
    if ( v18 >= v15 )
    {
      std::vector<float>::__push_back_slow_path<float>(v2, &__x);
    }
    else
    {
      *v18 = 0;
      *((_QWORD *)this + 31) = v18 + 1;
    }
    v12 += 3;
    v13 -= 12;
  }
  while ( v13 );
  v19 = *((_QWORD *)this + 29);
  if ( (unsigned int)((*(_QWORD *)(v19 + 56) - *(_QWORD *)(v19 + 48)) >> 4) )
  {
    v20 = 0;
    v21 = 4;
    do
    {
      v22 = *(_QWORD *)(v19 + 48);
      v23 = *(float *)(v22 + v21 - 4) * 0.25;
      __x = v23;
      v24 = (float *)*((_QWORD *)this + 31);
      v25 = (float *)*((_QWORD *)this + 32);
      if ( v24 >= v25 )
      {
        std::vector<float>::__push_back_slow_path<float>(v2, &__x);
        v26 = (float *)*((_QWORD *)this + 31);
        if ( v26 != *((float **)this + 32) )
        {
LABEL_29:
          *v26 = *(float *)(v22 + v21);
          *((_QWORD *)this + 31) = v26 + 1;
          goto LABEL_32;
        }
      }
      else
      {
        *v24 = v23;
        v26 = v24 + 1;
        *((_QWORD *)this + 31) = v26;
        if ( v26 != v25 )
          goto LABEL_29;
      }
      std::vector<float>::__push_back_slow_path<float const&>(v2, (const float *)(v21 + v22));
LABEL_32:
      if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 7) + 8LL) + 128LL))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL))
                    + 24) )
      {
        v27 = (_DWORD *)*((_QWORD *)this + 31);
        v28 = (_DWORD *)*((_QWORD *)this + 32);
        if ( v27 == v28 )
        {
          std::vector<float>::__push_back_slow_path<float const&>(v2, (const float *)(v21 + v22 + 4));
          v29 = (_DWORD *)*((_QWORD *)this + 31);
          v28 = (_DWORD *)*((_QWORD *)this + 32);
        }
        else
        {
          *v27 = *(_DWORD *)(v22 + v21 + 4);
          v29 = v27 + 1;
          *((_QWORD *)this + 31) = v29;
        }
        __x = 0.0;
        if ( v29 >= v28 )
          goto LABEL_43;
        *v29 = 0;
        *((_QWORD *)this + 31) = v29 + 1;
      }
      else
      {
        v30 = v61;
        v31 = v61[3];
        v32 = v61[4];
        v33 = (float)(int)(v32 + v60 * ((unsigned int)v20 % v31)) / (float)*v61;
        __x = v33;
        v34 = (float *)*((_QWORD *)this + 31);
        v35 = *((_QWORD *)this + 32);
        if ( (unsigned __int64)v34 >= v35 )
        {
          std::vector<float>::__push_back_slow_path<float>(v2, &__x);
          v30 = v61;
          v31 = v61[3];
          v32 = v61[4];
          v36 = (float *)*((_QWORD *)this + 31);
          v35 = *((_QWORD *)this + 32);
        }
        else
        {
          *v34 = v33;
          v36 = v34 + 1;
          *((_QWORD *)this + 31) = v36;
        }
        v37 = (float)(int)(v32 + v60 * ((unsigned int)v20 / v31)) / (float)v30[1];
        __x = v37;
        if ( (unsigned __int64)v36 >= v35 )
        {
LABEL_43:
          std::vector<float>::__push_back_slow_path<float>(v2, &__x);
          goto LABEL_44;
        }
        *v36 = v37;
        *((_QWORD *)this + 31) = v36 + 1;
      }
LABEL_44:
      ++v20;
      v19 = *((_QWORD *)this + 29);
      v21 += 16;
    }
    while ( v20 < (unsigned int)((*(_QWORD *)(v19 + 56) - *(_QWORD *)(v19 + 48)) >> 4) );
  }
  if ( *((_QWORD *)this + 22) )
  {
    v38 = (float)*(int *)(v19 + 8);
    v39 = v38 / (float)*(int *)v19;
    v40 = v38 / (float)*(int *)(v19 + 4);
    __x = v39;
    v58 = v40;
    v59 = 0;
    isAnyMaterialColorSet = RBX::MegaClusterInstance::isAnyMaterialColorSet(*((const RBX::MegaClusterInstance **)this + 8));
    v42 = (RBX::Graphics::Technique **)*((_QWORD *)this + 22);
    v43 = *v42;
    v44 = v42[1];
    if ( *v42 != v44 )
    {
      do
      {
        RBX::Graphics::Technique::setConstants(
          v43,
          2u,
          *((const void **)this + 30),
          (*((_DWORD *)this + 62) - *((_QWORD *)this + 30)) & 0xFFFFFFFC);
        RBX::Graphics::Technique::setConstants(v43, 3u, &__x, 0x10u);
        if ( isAnyMaterialColorSet )
          RBX::Graphics::Technique::setConstants(
            v43,
            4u,
            *((const void **)this + 33),
            (*((_DWORD *)this + 68) - *((_QWORD *)this + 33)) & 0xFFFFFFF0);
        v43 = (RBX::Graphics::Technique *)((char *)v43 + 144);
      }
      while ( v44 != v43 );
    }
    v45 = (float)*(int *)(v19 + 8);
    v46 = v45 / (float)*(int *)v19;
    v47 = v45 / (float)*(int *)(v19 + 4);
    __x = v46;
    v58 = v47;
    v59 = 0;
    v48 = RBX::MegaClusterInstance::isAnyMaterialColorSet(*((const RBX::MegaClusterInstance **)this + 8));
    v49 = *((_QWORD *)this + 22);
    v50 = *(RBX::Graphics::Technique **)(v49 + 24);
    for ( i = *(RBX::Graphics::Technique **)(v49 + 32); i != v50; v50 = (RBX::Graphics::Technique *)((char *)v50 + 144) )
    {
      RBX::Graphics::Technique::setConstants(
        v50,
        2u,
        *((const void **)this + 30),
        (*((_DWORD *)this + 62) - *((_QWORD *)this + 30)) & 0xFFFFFFFC);
      RBX::Graphics::Technique::setConstants(v50, 3u, &__x, 0x10u);
      if ( v48 )
        RBX::Graphics::Technique::setConstants(
          v50,
          4u,
          *((const void **)this + 33),
          (*((_DWORD *)this + 68) - *((_QWORD *)this + 33)) & 0xFFFFFFF0);
    }
  }
  v52 = (RBX::Graphics::Technique **)*((_QWORD *)this + 24);
  if ( v52 )
  {
    v53 = *v52;
    v54 = v52[1];
    if ( *v52 != v54 )
    {
      do
      {
        RBX::Graphics::Technique::setConstants(
          v53,
          2u,
          *((const void **)this + 30),
          (*((_DWORD *)this + 62) - *((_QWORD *)this + 30)) & 0xFFFFFFFC);
        v53 = (RBX::Graphics::Technique *)((char *)v53 + 144);
      }
      while ( v54 != v53 );
      v52 = (RBX::Graphics::Technique **)*((_QWORD *)this + 24);
    }
    v55 = v52[3];
    for ( j = v52[4]; j != v55; v55 = (RBX::Graphics::Technique *)((char *)v55 + 144) )
      RBX::Graphics::Technique::setConstants(
        v55,
        2u,
        *((const void **)this + 30),
        (*((_DWORD *)this + 62) - *((_QWORD *)this + 30)) & 0xFFFFFFFC);
  }
}


// Address: 0x202baa0 | Name: _ZN3RBX8Graphics13SmoothCluster16getOrCreateChunkERKNS_12Vector3int32Ei
RBX::Graphics::SmoothCluster::Chunk *__fastcall RBX::Graphics::SmoothCluster::getOrCreateChunk(
        RBX::Graphics::SmoothCluster *this,
        const RBX::Vector3int32 *id,
        int lod)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char *v5; // r13
  int v6; // ebp
  RBX::Graphics::SmoothCluster::Chunk *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rsi
  unsigned __int8 *v13; // rbp
  int v14; // ebx
  char v15; // cl
  int x; // eax
  int z; // r14d
  int y; // r15d
  RBX::Graphics::SmoothCluster::Chunk *v19; // rbx
  int v20; // edx
  int v21; // ebx
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // r14
  __int64 v25; // r15
  unsigned __int8 *v26; // rcx
  RBX::Graphics::SmoothCluster::Chunk *v27; // r12
  __int64 v28; // rbx
  RBX::Graphics::SmoothCluster::Chunk *v29; // rax
  int v31; // [rsp+4h] [rbp-54h]
  RBX::Vector3int32 v32; // [rsp+8h] [rbp-50h] BYREF
  RBX::Vector3int32 *v33; // [rsp+18h] [rbp-40h]
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> v34; // [rsp+20h] [rbp-38h] BYREF

  v3 = ((unsigned int)id->x >> 26) & 0x20;
  v4 = ((unsigned int)id->y >> 27) & 0x10;
  v33 = (RBX::Vector3int32 *)id;
  v5 = (char *)this + v3 + v4 + (((unsigned int)id->z >> 28) & 8) + 344;
  v31 = lod;
  if ( !*(_QWORD *)v5 )
  {
    v6 = lod;
    v7 = (RBX::Graphics::SmoothCluster::Chunk *)operator new(0xD8u);
    RBX::Graphics::SmoothCluster::Chunk::Chunk(v7, v33, v6);
    v8 = *(_QWORD *)v5;
    *(_QWORD *)v5 = v7;
    *(_QWORD *)&v32.x = v8;
    boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)&v32);
    lod = v31;
  }
  while ( 1 )
  {
    v13 = *(unsigned __int8 **)v5;
    v14 = *(unsigned __int8 *)(*(_QWORD *)v5 + 12LL);
    v15 = v14 - lod;
    if ( v14 >= lod )
    {
      x = v33->x;
      z = v33->z;
      if ( v33->x >> v15 == *(_DWORD *)v13 )
      {
        y = v33->y;
        if ( y >> v15 == *((_DWORD *)v13 + 1) && v33->z >> v15 == *((_DWORD *)v13 + 2) )
          break;
      }
    }
    v19 = (RBX::Graphics::SmoothCluster::Chunk *)operator new(0xD8u);
    v20 = *((int *)v13 + 2) >> 1;
    v32.y = *((int *)v13 + 1) >> 1;
    v32.x = *(int *)v13 >> 1;
    v32.z = v20;
    RBX::Graphics::SmoothCluster::Chunk::Chunk(v19, &v32, v13[12] + 1);
    v9 = *(_QWORD *)v5;
    *(_QWORD *)(v9 + 24) = v19;
    v10 = *(_DWORD *)(v9 + 8) & 1;
    v11 = (__int64)v19 + 32 * (*(_DWORD *)v9 & 1) + 16 * (*(_DWORD *)(v9 + 4) & 1);
    v12 = *(_QWORD *)(v11 + 8 * v10 + 32);
    *(_QWORD *)(v11 + 8 * v10 + 32) = v9;
    *(_QWORD *)v5 = v19;
    *(_QWORD *)&v32.x = v12;
    boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)&v32);
    lod = v31;
  }
  if ( v14 > lod )
  {
    while ( 1 )
    {
      v21 = v14 - 1;
      v22 = (unsigned int)(x >> (v21 - lod));
      v23 = (unsigned int)(y >> (v21 - lod));
      *(_QWORD *)&v32.x = v22 + (v23 << 32);
      v32.z = z >> (v21 - lod);
      v24 = v32.z & 1;
      v25 = (__int64)&v13[32 * (v22 & 1) + 16 * (v23 & 1)];
      v26 = *(unsigned __int8 **)(v25 + 8 * v24 + 32);
      if ( !v26 )
      {
        v27 = (RBX::Graphics::SmoothCluster::Chunk *)operator new(0xD8u);
        RBX::Graphics::SmoothCluster::Chunk::Chunk(v27, &v32, v21);
        v28 = v25 + 8 * v24 + 32;
        v29 = *(RBX::Graphics::SmoothCluster::Chunk **)v28;
        *(_QWORD *)v28 = v27;
        v34.px = v29;
        boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v34);
        v26 = *(unsigned __int8 **)v28;
        *(_QWORD *)(*(_QWORD *)v28 + 24LL) = v13;
        lod = v31;
      }
      v14 = v26[12];
      if ( v14 <= lod )
        break;
      x = v33->x;
      y = v33->y;
      z = v33->z;
      v13 = v26;
    }
    return (RBX::Graphics::SmoothCluster::Chunk *)v26;
  }
  return (RBX::Graphics::SmoothCluster::Chunk *)v13;
}


// Address: 0x202bd00 | Name: _ZN3RBX8Graphics13SmoothCluster9markDirtyEPNS1_5ChunkE
void __fastcall RBX::Graphics::SmoothCluster::markDirty(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  for ( ; chunk; chunk = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)chunk + 3) )
  {
    if ( *((_BYTE *)chunk + 12) > 4u )
      break;
    *((_BYTE *)chunk + 13) = 1;
  }
}


// Address: 0x202bd30 | Name: _ZN3RBX8Graphics13SmoothClusterD2Ev
void __fastcall RBX::Graphics::SmoothCluster::~SmoothCluster(RBX::Graphics::SmoothCluster *this)
{
  RBX::Voxel2::Grid *v2; // rdi
  RBX::Graphics::SmoothCluster::Chunk *v3; // rax
  RBX::Graphics::SmoothCluster::Chunk *v4; // rax
  RBX::Graphics::SmoothCluster::Chunk *v5; // rax
  RBX::Graphics::SmoothCluster::Chunk *v6; // rax
  RBX::Graphics::SmoothCluster::Chunk *v7; // rax
  RBX::Graphics::SmoothCluster::Chunk *v8; // rax
  RBX::Graphics::SmoothCluster::Chunk *v9; // rax
  RBX::Graphics::SmoothCluster::Chunk *v10; // rax
  __int64 v11; // r14
  __int64 i; // rbx
  volatile signed __int32 *v13; // r15
  __int64 j; // rbx
  volatile signed __int32 *v15; // r14
  __int64 v16; // r14
  __int64 v17; // rbx
  volatile signed __int32 *v18; // r15
  void *v19; // rdi
  void *v20; // rdi
  void *v21; // rdi
  RBX::Graphics::SmoothCluster::UpdateChunk *v22; // r14
  RBX::Graphics::SmoothCluster::UpdateChunk *v23; // rbx
  void *v24; // rdi
  void *v25; // rdi
  void *v26; // rdi
  void *v27; // rdi
  void *v28; // rdi
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  volatile signed __int32 *v31; // rbx
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  volatile signed __int32 *v35; // rbx
  void *v36; // rdi
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> v37; // [rsp+8h] [rbp-30h] BYREF

  *(_QWORD *)this = off_29A7040;
  *((_QWORD *)this + 6) = off_29A7108;
  RBX::GfxBinding::unbind(this);
  v2 = (RBX::Voxel2::Grid *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    RBX::Voxel2::Grid::disconnectListener(v2, (RBX::Voxel2::GridListener *)this + 6);
    *((_QWORD *)this + 9) = 0;
  }
  *((_QWORD *)this + 8) = 0;
  RBX::Graphics::SceneUpdater::notifyDestroyed(*(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 7) + 1616LL), this);
  v3 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 43);
  *((_QWORD *)this + 43) = 0;
  v37.px = v3;
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v37);
  v4 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 47);
  *((_QWORD *)this + 47) = 0;
  v37.px = v4;
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v37);
  v5 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 45);
  *((_QWORD *)this + 45) = 0;
  v37.px = v5;
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v37);
  v6 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 49);
  *((_QWORD *)this + 49) = 0;
  v37.px = v6;
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v37);
  v7 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 44);
  *((_QWORD *)this + 44) = 0;
  v37.px = v7;
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v37);
  v8 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 48);
  *((_QWORD *)this + 48) = 0;
  v37.px = v8;
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v37);
  v9 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 46);
  *((_QWORD *)this + 46) = 0;
  v37.px = v9;
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v37);
  v10 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = 0;
  v37.px = v10;
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v37);
  v11 = *((_QWORD *)this + 69);
  for ( i = *((_QWORD *)this + 70); v11 != i; i -= 24 )
  {
    v13 = *(volatile signed __int32 **)(i - 16);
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
  *((_QWORD *)this + 70) = v11;
  for ( j = 0; j != -400; j -= 16 )
  {
    v15 = *(volatile signed __int32 **)((char *)this + j + 968);
    if ( v15 )
    {
      if ( !_InterlockedSub(v15 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
        if ( !_InterlockedSub(v15 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
      }
    }
  }
  v16 = *((_QWORD *)this + 69);
  if ( v16 )
  {
    v17 = *((_QWORD *)this + 70);
    if ( v17 == v16 )
    {
      v19 = (void *)*((_QWORD *)this + 69);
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
      v19 = (void *)*((_QWORD *)this + 69);
    }
    *((_QWORD *)this + 70) = v16;
    operator delete(v19);
  }
  v20 = (void *)*((_QWORD *)this + 66);
  if ( v20 )
  {
    *((_QWORD *)this + 67) = v20;
    operator delete(v20);
  }
  v21 = (void *)*((_QWORD *)this + 63);
  if ( v21 )
  {
    *((_QWORD *)this + 64) = v21;
    operator delete(v21);
  }
  v22 = (RBX::Graphics::SmoothCluster::UpdateChunk *)*((_QWORD *)this + 60);
  if ( v22 )
  {
    v23 = (RBX::Graphics::SmoothCluster::UpdateChunk *)*((_QWORD *)this + 61);
    if ( v23 == v22 )
    {
      v24 = (void *)*((_QWORD *)this + 60);
    }
    else
    {
      do
        RBX::Graphics::SmoothCluster::UpdateChunk::~UpdateChunk(--v23);
      while ( v22 != v23 );
      v24 = (void *)*((_QWORD *)this + 60);
    }
    *((_QWORD *)this + 61) = v22;
    operator delete(v24);
  }
  v25 = (void *)*((_QWORD *)this + 57);
  if ( v25 )
  {
    *((_QWORD *)this + 58) = v25;
    operator delete(v25);
  }
  v26 = (void *)*((_QWORD *)this + 51);
  if ( v26 )
  {
    *((_QWORD *)this + 52) = v26;
    operator delete(v26);
  }
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)this + 50);
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)this + 49);
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)this + 48);
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)this + 47);
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)this + 46);
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)this + 45);
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)this + 44);
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> *)this + 43);
  v27 = (void *)*((_QWORD *)this + 33);
  if ( v27 )
  {
    *((_QWORD *)this + 34) = v27;
    operator delete(v27);
  }
  v28 = (void *)*((_QWORD *)this + 30);
  if ( v28 )
  {
    *((_QWORD *)this + 31) = v28;
    operator delete(v28);
  }
  v29 = (volatile signed __int32 *)*((_QWORD *)this + 27);
  if ( v29 )
  {
    if ( !_InterlockedSub(v29 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
      if ( !_InterlockedSub(v29 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    }
  }
  v30 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
      if ( !_InterlockedSub(v30 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    }
  }
  v31 = (volatile signed __int32 *)*((_QWORD *)this + 23);
  if ( v31 )
  {
    if ( !_InterlockedSub(v31 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 16LL))(v31);
      if ( !_InterlockedSub(v31 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    }
  }
  v32 = (volatile signed __int32 *)*((_QWORD *)this + 21);
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 16LL))(v32);
      if ( !_InterlockedSub(v32 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 24LL))(v32);
    }
  }
  v33 = (volatile signed __int32 *)*((_QWORD *)this + 19);
  if ( v33 )
  {
    if ( !_InterlockedSub(v33 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL))(v33);
      if ( !_InterlockedSub(v33 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 24LL))(v33);
    }
  }
  v34 = (volatile signed __int32 *)*((_QWORD *)this + 17);
  if ( v34 )
  {
    if ( !_InterlockedSub(v34 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 16LL))(v34);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  v35 = (volatile signed __int32 *)*((_QWORD *)this + 15);
  if ( v35 )
  {
    if ( !_InterlockedSub(v35 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL))(v35);
      if ( !_InterlockedSub(v35 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
    }
  }
  v36 = (void *)*((_QWORD *)this + 11);
  if ( v36 )
  {
    *((_QWORD *)this + 12) = v36;
    operator delete(v36);
  }
  RBX::GfxBinding::~GfxBinding(this);
}


// Address: 0x202c550 | Name: _ZThn48_N3RBX8Graphics13SmoothClusterD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::SmoothCluster::~SmoothCluster(RBX::Graphics::SmoothCluster *this)
{
  RBX::Graphics::SmoothCluster::~SmoothCluster((RBX::Graphics::SmoothCluster *)((char *)this - 48));
}


// Address: 0x202c560 | Name: _ZN3RBX8Graphics13SmoothClusterD0Ev
void __fastcall RBX::Graphics::SmoothCluster::~SmoothCluster(RBX::Graphics::SmoothCluster *this)
{
  RBX::Graphics::SmoothCluster::~SmoothCluster(this);
  operator delete(this);
}


// Address: 0x202c580 | Name: _ZThn48_N3RBX8Graphics13SmoothClusterD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::SmoothCluster::~SmoothCluster(RBX::Graphics::SmoothCluster *this)
{
  RBX::Graphics::SmoothCluster::~SmoothCluster((RBX::Graphics::SmoothCluster *)((char *)this - 48));
  operator delete((char *)this - 48);
}


// Address: 0x202c5a0 | Name: _ZN3RBX8Graphics13SmoothCluster6unbindEv
void __fastcall RBX::Graphics::SmoothCluster::unbind(RBX::Graphics::SmoothCluster *this)
{
  RBX::Voxel2::Grid *v2; // rdi

  RBX::GfxBinding::unbind(this);
  v2 = (RBX::Voxel2::Grid *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    RBX::Voxel2::Grid::disconnectListener(v2, (RBX::Voxel2::GridListener *)this + 6);
    *((_QWORD *)this + 9) = 0;
  }
  *((_QWORD *)this + 8) = 0;
}


// Address: 0x202c5d0 | Name: _ZN3RBX8Graphics13SmoothCluster14uploadGeometryERNS1_10RenderDataEPNS0_10RenderNodeERKN3G3D7Vector4EmRKNS_6Voxel26Mesher18GraphicsMeshPackedERKNS1_9IndexDataESH_SH_
__int64 __fastcall RBX::Graphics::SmoothCluster::uploadGeometry(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::RenderData *result,
        RBX::Graphics::RenderNode *node,
        const RBX::Vector4 *unpackInfo,
        size_t vertexSize,
        const RBX::Voxel2::Mesher::GraphicsMeshPacked *mesh,
        const RBX::Graphics::SmoothCluster::IndexData *solidIndexData,
        const __m128i *waterIndexData,
        const __m128i *shadowIndexData)
{
  unsigned int v9; // r12d
  __int64 v10; // r15
  __int64 v11; // rbp
  __int64 v12; // r13
  RBX::Graphics::Device *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rbp
  int v16; // ecx
  __int64 v17; // r13
  unsigned int v18; // r12d
  RBX::Graphics::Device *v19; // r13
  boost::shared_ptr<RBX::Graphics::Buffer>::element_type *px; // r15
  __int64 (__fastcall *v21)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *); // rax
  const RBX::Voxel2::Mesher::GraphicsMeshPacked *v22; // r14
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  unsigned __int64 v26; // rax
  __int64 v27; // r11
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // r10
  __int64 v31; // rdi
  __int64 v32; // rbp
  __int64 v33; // rsi
  _WORD *v34; // rax
  char *v35; // rcx
  char *v36; // rdx
  unsigned __int64 v37; // rdi
  __int64 v38; // r8
  unsigned __int64 v39; // rdi
  _WORD *v40; // rsi
  RBX::Graphics::SmoothCluster::ChunkRenderEntity *v41; // rdi
  RBX::Graphics::SmoothCluster::ChunkRenderEntity *v42; // rdi
  RBX::Graphics::GrassRenderEntity *v43; // rdi
  RBX::Graphics::GrassRenderEntity *v44; // rdi
  boost::detail::sp_counted_base *v45; // rbx
  __int64 v46; // rbp
  unsigned __int64 v47; // rbx
  __int64 v48; // rsi
  __m128i v49; // xmm1
  __m128i v50; // xmm1
  __m128i v51; // xmm1
  char *v52; // rcx
  char *v53; // rdx
  unsigned __int64 v54; // rsi
  __int64 v55; // rdi
  unsigned __int64 v56; // rbp
  __int64 v57; // rbx
  __m128i v58; // xmm1
  __m128i v59; // xmm1
  __m128i v60; // xmm1
  unsigned __int64 v61; // r8
  __int64 v62; // rsi
  unsigned __int64 v63; // rdi
  __int128 v64; // xmm1
  __int128 v65; // xmm1
  __int128 v66; // xmm1
  __m128i v67; // xmm1
  __int64 v68; // rsi
  __m128i v69; // xmm1
  unsigned __int64 v70; // rsi
  __int64 v71; // rdi
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // r8
  __int64 v74; // rbp
  __int64 v75; // rax
  __int128 v76; // xmm1
  __int128 v77; // xmm1
  __int128 v78; // xmm1
  __m128i v79; // xmm1
  __int64 v80; // rax
  __int64 v81; // rbp
  __m128i v82; // xmm1
  unsigned __int64 v83; // r9
  __int64 v84; // rax
  const boost::shared_ptr<RBX::Graphics::VertexLayout> *VertexLayout; // rax
  int v86; // ebx
  _OWORD *p_x; // r12
  unsigned int v88; // ebx
  unsigned __int64 v89; // rbx
  __int64 v90; // r8
  __int64 v91; // rsi
  boost::shared_ptr<RBX::Graphics::Buffer>::element_type *v92; // r15
  __int64 (__fastcall *v93)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *); // rax
  unsigned __int64 v94; // rax
  unsigned __int64 v95; // rcx
  __int64 v96; // rdx
  unsigned __int64 v97; // rdi
  unsigned __int64 v98; // r8
  __int64 v99; // rbx
  _WORD *v100; // rax
  char *v101; // rcx
  char *v102; // rdx
  unsigned __int64 v103; // rsi
  __int64 v104; // rdi
  unsigned __int64 v105; // rbp
  __int64 v106; // rbx
  __m128i v107; // xmm1
  __m128i v108; // xmm1
  __m128i v109; // xmm1
  __int64 v110; // rbp
  __int128 v111; // xmm1
  __int128 v112; // xmm1
  __int128 v113; // xmm1
  __m128i v114; // xmm1
  __int64 v115; // rbx
  __m128i v116; // xmm1
  unsigned __int64 v117; // r9
  __int64 v118; // rdi
  __int64 v119; // rbp
  __int64 v120; // rdi
  const boost::shared_ptr<RBX::Graphics::VertexLayout> *v121; // rax
  boost::shared_ptr<RBX::Graphics::Geometry> si128; // xmm0
  boost::detail::sp_counted_base *v123; // rbx
  boost::detail::sp_counted_base *v124; // rbx
  boost::detail::sp_counted_base *v125; // rbx
  boost::detail::sp_counted_base *v126; // rbx
  boost::detail::sp_counted_base *v127; // rbx
  char *v128; // r13
  const boost::shared_ptr<RBX::Graphics::Material> *SolidMaterial; // rax
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v131; // rax
  char *v132; // rbx
  __int64 v133; // r15
  __int64 v134; // rbp
  const boost::shared_ptr<RBX::Graphics::Material> *WaterMaterial; // rax
  boost::shared_ptr<RBX::Graphics::Geometry>::element_type *v136; // rax
  boost::detail::sp_counted_base *v137; // rcx
  boost::detail::sp_counted_base *v138; // rcx
  RBX::Graphics::SmoothCluster::RenderData *v139; // rbp
  RBX::Graphics::SmoothCluster::ChunkRenderEntity *v140; // rdi
  RBX::Graphics::SmoothCluster::ChunkRenderEntity *v141; // rdi
  boost::detail::sp_counted_base *v142; // rbx
  boost::detail::sp_counted_base *v143; // rbx
  boost::detail::sp_counted_base *v144; // rbx
  boost::detail::sp_counted_base *v145; // rbx
  unsigned int v150; // [rsp+1Ch] [rbp-13Ch]
  RBX::Graphics::GeometryBatch v151; // [rsp+20h] [rbp-138h] BYREF
  RBX::Graphics::GeometryBatch geometryShadow; // [rsp+40h] [rbp-118h] BYREF
  unsigned __int64 v153; // [rsp+60h] [rbp-F8h]
  uint64_t enterTimestamp; // [rsp+68h] [rbp-F0h]
  RBX::Profiler::Token token; // [rsp+70h] [rbp-E8h]
  RBX::Graphics::RenderNode *v156; // [rsp+78h] [rbp-E0h]
  __int64 v157; // [rsp+80h] [rbp-D8h]
  boost::shared_ptr<RBX::Graphics::Buffer> v158; // [rsp+88h] [rbp-D0h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> v159; // [rsp+98h] [rbp-C0h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+A8h] [rbp-B0h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> vertexBuffer; // [rsp+B8h] [rbp-A0h] BYREF
  unsigned __int64 v162; // [rsp+C8h] [rbp-90h]
  __int64 v163; // [rsp+D0h] [rbp-88h]
  const RBX::Vector4 *v164; // [rsp+D8h] [rbp-80h]
  boost::shared_ptr<RBX::Graphics::Geometry> v165; // [rsp+E0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+F0h] [rbp-68h] BYREF
  RBX::Graphics::GeometryBatch v167; // [rsp+100h] [rbp-58h] BYREF

  v9 = vertexSize;
  v164 = unpackInfo;
  v156 = node;
  v10 = *(_QWORD *)mesh;
  v11 = *((_QWORD *)mesh + 1);
  v157 = *((_QWORD *)mesh + 3);
  v12 = *((_QWORD *)mesh + 4);
  if ( !(_BYTE)byte_2ABA778 && __cxa_guard_acquire(&byte_2ABA778) )
  {
    qword_2ABA770 = RBX::Profiler::getToken("Render", "uploadGeometry", -1);
    __cxa_guard_release(&byte_2ABA778);
  }
  token = qword_2ABA770;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA770);
  v13 = *(RBX::Graphics::Device **)(*((_QWORD *)this + 7) + 8LL);
  v14 = (*(__int64 (**)(void))(*(_QWORD *)v13 + 128LL))();
  v15 = (v11 - v10) >> 2;
  v16 = -858993459 * v15;
  v17 = v12 - v157;
  if ( 0xCCCCCCCCCCCCCCCDLL * v15 <= 0xFFFE && (unsigned __int64)(v17 >> 3) < 0xFFFF || *(_BYTE *)(v14 + 11) )
  {
    v153 = 0xCCCCCCCCCCCCCCCDLL * v15;
    v150 = v9 * v16;
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 120LL))(
      &vertexBuffer,
      v13,
      0,
      v9 * v16,
      v9,
      0);
    v162 = v17 >> 3;
    v163 = v17;
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, __int64, _QWORD))(*(_QWORD *)vertexBuffer.px + 56LL))(
      vertexBuffer.px,
      0,
      v10,
      v150);
    v18 = ((*((_QWORD *)mesh + 7) - *((_QWORD *)mesh + 6)) >> 2)
        + ((*((_QWORD *)mesh + 10) - *((_QWORD *)mesh + 9)) >> 2);
    v19 = v13;
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 120LL))(
      &indexBuffer,
      v13,
      1,
      v18 * (2 * (0xCCCCCCCCCCCCCCCDLL * v15 > 0xFFFE) + 2),
      2 * (unsigned int)(0xCCCCCCCCCCCCCCCDLL * v15 > 0xFFFE) + 2,
      0);
    px = indexBuffer.px;
    v21 = *(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)indexBuffer.px
                                                                                             + 40LL);
    if ( 0xCCCCCCCCCCCCCCCDLL * v15 >= 0xFFFF )
    {
      v22 = mesh;
      v25 = v21(indexBuffer.px);
      v26 = *((_QWORD *)mesh + 6);
      v27 = *((_QWORD *)mesh + 7);
      if ( v26 == v27 )
        goto LABEL_65;
      v28 = (v27 - v26) & 0xFFFFFFFFFFFFFFFCLL;
      v29 = ((v27 - 4 - v26) >> 2) + 1;
      if ( v29 <= 7
        || (v23 = v26 + ((v27 - 4 - v26) & 0xFFFFFFFFFFFFFFFCLL) + 4, v25 < v23)
        && v25 + ((v27 - v26) & 0xFFFFFFFFFFFFFFFCLL) > v26 )
      {
        v24 = v25;
        goto LABEL_11;
      }
      v61 = v29 & 0xFFFFFFFFFFFFFFF8LL;
      v23 = (v29 & 0xFFFFFFFFFFFFFFF8LL) - 8;
      v24 = ((unsigned __int8)(v23 >> 3) + 1) & 3;
      if ( v23 >= 0x18 )
      {
        v23 = -(__int64)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3);
        v63 = v24 - ((((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
        v62 = 0;
        do
        {
          v64 = *(_OWORD *)(v26 + 4 * v62 + 16);
          *(_OWORD *)(v25 + 4 * v62) = *(_OWORD *)(v26 + 4 * v62);
          *(_OWORD *)(v25 + 4 * v62 + 16) = v64;
          v65 = *(_OWORD *)(v26 + 4 * v62 + 48);
          *(_OWORD *)(v25 + 4 * v62 + 32) = *(_OWORD *)(v26 + 4 * v62 + 32);
          *(_OWORD *)(v25 + 4 * v62 + 48) = v65;
          v66 = *(_OWORD *)(v26 + 4 * v62 + 80);
          *(_OWORD *)(v25 + 4 * v62 + 64) = *(_OWORD *)(v26 + 4 * v62 + 64);
          *(_OWORD *)(v25 + 4 * v62 + 80) = v66;
          v67 = _mm_loadu_si128((const __m128i *)(v26 + 4 * v62 + 112));
          *(__m128i *)(v25 + 4 * v62 + 96) = _mm_loadu_si128((const __m128i *)(v26 + 4 * v62 + 96));
          *(__m128i *)(v25 + 4 * v62 + 112) = v67;
          v62 += 32;
          v63 += 4LL;
        }
        while ( v63 );
        if ( (((unsigned __int8)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
          goto LABEL_63;
      }
      else
      {
        v62 = 0;
        if ( (((unsigned __int8)(((v29 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
        {
LABEL_63:
          if ( v29 == v61 )
          {
LABEL_64:
            v25 += v28;
LABEL_65:
            v70 = *((_QWORD *)mesh + 9);
            v71 = *((_QWORD *)mesh + 10);
            if ( v70 == v71 )
              goto LABEL_87;
            v23 = ((v71 - 4 - v70) >> 2) + 1;
            if ( v23 <= 7 )
              goto LABEL_80;
            v72 = (v71 - 4 - v70) & 0xFFFFFFFFFFFFFFFCLL;
            v24 = v70 + v72 + 4;
            if ( v25 < v24 && v70 < v25 + v72 + 4 )
              goto LABEL_80;
            v73 = v23 & 0xFFFFFFFFFFFFFFF8LL;
            v74 = ((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
            if ( (v23 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
            {
              v75 = v74 - ((((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
              v24 = 0;
              do
              {
                v76 = *(_OWORD *)(v70 + 4 * v24 + 16);
                *(_OWORD *)(v25 + 4 * v24) = *(_OWORD *)(v70 + 4 * v24);
                *(_OWORD *)(v25 + 4 * v24 + 16) = v76;
                v77 = *(_OWORD *)(v70 + 4 * v24 + 48);
                *(_OWORD *)(v25 + 4 * v24 + 32) = *(_OWORD *)(v70 + 4 * v24 + 32);
                *(_OWORD *)(v25 + 4 * v24 + 48) = v77;
                v78 = *(_OWORD *)(v70 + 4 * v24 + 80);
                *(_OWORD *)(v25 + 4 * v24 + 64) = *(_OWORD *)(v70 + 4 * v24 + 64);
                *(_OWORD *)(v25 + 4 * v24 + 80) = v78;
                v79 = _mm_loadu_si128((const __m128i *)(v70 + 4 * v24 + 112));
                *(__m128i *)(v25 + 4 * v24 + 96) = _mm_loadu_si128((const __m128i *)(v70 + 4 * v24 + 96));
                *(__m128i *)(v25 + 4 * v24 + 112) = v79;
                v24 += 32LL;
                v75 += 4;
              }
              while ( v75 );
              if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
              {
LABEL_78:
                if ( v23 != v73 )
                {
                  v25 += 4 * v73;
                  v70 += 4 * v73;
LABEL_80:
                  v83 = v71 - 4 - v70;
                  if ( (((unsigned __int8)((unsigned int)v83 >> 2) + 1) & 7) != 0 )
                  {
                    v24 = 0;
                    v23 = 0;
                    do
                    {
                      *(_DWORD *)(v25 + 4 * v23) = *(_DWORD *)(v70 + 4 * v23);
                      ++v23;
                      v24 -= 4LL;
                    }
                    while ( (((unsigned __int8)((unsigned int)v83 >> 2) + 1) & 7) != v23 );
                    v25 -= v24;
                    v70 -= v24;
                  }
                  if ( v83 >= 0x1C )
                  {
                    v24 = 0;
                    do
                    {
                      *(_DWORD *)(v25 + v24) = *(_DWORD *)(v70 + v24);
                      *(_DWORD *)(v25 + v24 + 4) = *(_DWORD *)(v70 + v24 + 4);
                      *(_DWORD *)(v25 + v24 + 8) = *(_DWORD *)(v70 + v24 + 8);
                      *(_DWORD *)(v25 + v24 + 12) = *(_DWORD *)(v70 + v24 + 12);
                      *(_DWORD *)(v25 + v24 + 16) = *(_DWORD *)(v70 + v24 + 16);
                      *(_DWORD *)(v25 + v24 + 20) = *(_DWORD *)(v70 + v24 + 20);
                      *(_DWORD *)(v25 + v24 + 24) = *(_DWORD *)(v70 + v24 + 24);
                      *(_DWORD *)(v25 + v24 + 28) = *(_DWORD *)(v70 + v24 + 28);
                      v84 = v70 + v24 + 32;
                      v24 += 32LL;
                    }
                    while ( v84 != v71 );
                  }
                }
LABEL_87:
                (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, unsigned __int64, unsigned __int64, unsigned __int64))(*(_QWORD *)px + 48LL))(
                  px,
                  v70,
                  v23,
                  v24);
LABEL_88:
                VertexLayout = RBX::Graphics::SmoothCluster::getVertexLayout(this, 0);
                RBX::Graphics::Device::createGeometry(v19, VertexLayout, &vertexBuffer, &indexBuffer, 0);
                RBX::Graphics::GeometryBatch::GeometryBatch(
                  &v151,
                  &geometry,
                  RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
                  0,
                  v18);
                v86 = v163;
                RBX::Graphics::GeometryBatch::GeometryBatch(&geometryShadow);
                p_x = (_OWORD *)&v164->x;
                if ( *((_QWORD *)v22 + 12) == *((_QWORD *)v22 + 13) )
                {
LABEL_145:
                  if ( *((_QWORD *)v22 + 6) == *((_QWORD *)v22 + 7) )
                  {
                    v128 = 0;
                  }
                  else
                  {
                    v128 = (char *)operator new(0xF0u);
                    SolidMaterial = RBX::Graphics::SmoothCluster::getSolidMaterial(this);
                    RBX::Graphics::RenderEntity::RenderEntity(
                      (RBX::Graphics::RenderEntity *)v128,
                      v156,
                      &v151,
                      &geometryShadow,
                      SolidMaterial,
                      RBX::Graphics::RenderQueue::Id::Id_Terrain,
                      0xFFu,
                      0);
                    *(_QWORD *)v128 = off_29A7168;
                    *((_QWORD *)v128 + 14) = this;
                    *(_OWORD *)(v128 + 120) = *p_x;
                    *((_DWORD *)v128 + 34) = 0;
                    *(RBX::Graphics::SmoothCluster::IndexData *)(v128 + 140) = *solidIndexData;
                    *(__m128i *)(v128 + 156) = _mm_loadu_si128(shadowIndexData);
                    *((_QWORD *)v128 + 22) = v151.geometry.px;
                    pi = v151.geometry.pn.pi_;
                    *((_QWORD *)v128 + 23) = v151.geometry.pn.pi_;
                    if ( pi )
                      _InterlockedAdd(&pi->use_count_, 1u);
                    *((_DWORD *)v128 + 50) = v151.count;
                    *((_QWORD *)v128 + 24) = *(_QWORD *)&v151.primitive;
                    *((_QWORD *)v128 + 26) = geometryShadow.geometry.px;
                    v131 = geometryShadow.geometry.pn.pi_;
                    *((_QWORD *)v128 + 27) = geometryShadow.geometry.pn.pi_;
                    if ( v131 )
                      _InterlockedAdd(&v131->use_count_, 1u);
                    *((_DWORD *)v128 + 58) = geometryShadow.count;
                    *((_QWORD *)v128 + 28) = *(_QWORD *)&geometryShadow.primitive;
                  }
                  if ( *((_QWORD *)v22 + 9) == *((_QWORD *)v22 + 10) )
                  {
                    v132 = 0;
                    v139 = result;
                  }
                  else
                  {
                    v132 = (char *)operator new(0xF0u);
                    v133 = *((_QWORD *)v22 + 6);
                    v134 = *((_QWORD *)v22 + 7);
                    WaterMaterial = RBX::Graphics::SmoothCluster::getWaterMaterial(this);
                    RBX::Graphics::RenderEntity::RenderEntity(
                      (RBX::Graphics::RenderEntity *)v132,
                      v156,
                      &v151,
                      &v151,
                      WaterMaterial,
                      RBX::Graphics::RenderQueue::Id::Id_Water,
                      0xFFu,
                      6u);
                    *(_QWORD *)v132 = off_29A7168;
                    *((_QWORD *)v132 + 14) = this;
                    *(_OWORD *)(v132 + 120) = *p_x;
                    *((_DWORD *)v132 + 34) = (unsigned __int64)(v134 - v133) >> 2;
                    *(__m128i *)(v132 + 140) = *waterIndexData;
                    *(__m128i *)(v132 + 156) = _mm_loadu_si128(waterIndexData);
                    v136 = v151.geometry.px;
                    *((_QWORD *)v132 + 22) = v151.geometry.px;
                    v137 = v151.geometry.pn.pi_;
                    *((_QWORD *)v132 + 23) = v151.geometry.pn.pi_;
                    if ( v137 )
                    {
                      _InterlockedAdd(&v137->use_count_, 1u);
                      v138 = v151.geometry.pn.pi_;
                    }
                    else
                    {
                      v138 = 0;
                    }
                    v139 = result;
                    *((_DWORD *)v132 + 50) = v151.count;
                    *((_QWORD *)v132 + 24) = *(_QWORD *)&v151.primitive;
                    *((_QWORD *)v132 + 26) = v136;
                    *((_QWORD *)v132 + 27) = v138;
                    if ( v138 )
                      _InterlockedAdd(&v138->use_count_, 1u);
                    *((_DWORD *)v132 + 58) = v151.count;
                    *((_QWORD *)v132 + 28) = *(_QWORD *)&v151.primitive;
                  }
                  v140 = v139->solid.px;
                  v139->solid.px = (RBX::Graphics::SmoothCluster::ChunkRenderEntity *)v128;
                  if ( v140 )
                    (*((void (__fastcall **)(RBX::Graphics::SmoothCluster::ChunkRenderEntity *))v140->_vptr$Renderable
                     + 1))(v140);
                  v141 = v139->water.px;
                  v139->water.px = (RBX::Graphics::SmoothCluster::ChunkRenderEntity *)v132;
                  if ( v141 )
                    (*((void (__fastcall **)(RBX::Graphics::SmoothCluster::ChunkRenderEntity *))v141->_vptr$Renderable
                     + 1))(v141);
                  v142 = geometryShadow.geometry.pn.pi_;
                  if ( geometryShadow.geometry.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&geometryShadow.geometry.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v142->_vptr$sp_counted_base + 2))(v142);
                      if ( !_InterlockedSub(&v142->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v142->_vptr$sp_counted_base + 3))(v142);
                    }
                  }
                  v143 = v151.geometry.pn.pi_;
                  if ( v151.geometry.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&v151.geometry.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v143->_vptr$sp_counted_base + 2))(v143);
                      if ( !_InterlockedSub(&v143->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v143->_vptr$sp_counted_base + 3))(v143);
                    }
                  }
                  v144 = geometry.pn.pi_;
                  if ( geometry.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v144->_vptr$sp_counted_base + 2))(v144);
                      if ( !_InterlockedSub(&v144->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v144->_vptr$sp_counted_base + 3))(v144);
                    }
                  }
                  v145 = indexBuffer.pn.pi_;
                  if ( indexBuffer.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v145->_vptr$sp_counted_base + 2))(v145);
                      if ( !_InterlockedSub(&v145->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v145->_vptr$sp_counted_base + 3))(v145);
                    }
                  }
                  v45 = vertexBuffer.pn.pi_;
                  if ( vertexBuffer.pn.pi_ )
                  {
                    if ( !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
                    {
                      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
                      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
                        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
                    }
                  }
                  LOBYTE(v45) = 1;
                  goto LABEL_185;
                }
                v88 = v86 & 0xFFFFFFF8;
                (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v19 + 120LL))(
                  &v159,
                  v19,
                  0,
                  v88,
                  8,
                  0);
                (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, __int64, _QWORD))(*(_QWORD *)v159.px + 56LL))(
                  v159.px,
                  0,
                  v157,
                  v88);
                v89 = v162;
                v90 = 2 * (unsigned int)(v162 > 0xFFFE) + 2;
                v91 = (__int64)v19;
                (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, __int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v19 + 120LL))(
                  &v158,
                  v19,
                  1,
                  (unsigned int)v90 * (unsigned int)((*((_QWORD *)v22 + 13) - *((_QWORD *)v22 + 12)) >> 2),
                  v90,
                  0);
                v92 = v158.px;
                v93 = *(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)v158.px + 40LL);
                if ( v89 >= 0xFFFF )
                {
                  v94 = v93(v158.px);
                  v95 = *((_QWORD *)v22 + 12);
                  v96 = *((_QWORD *)v22 + 13);
                  if ( v95 == v96 )
                    goto LABEL_124;
                  v97 = ((v96 - 4 - v95) >> 2) + 1;
                  if ( v97 < 8
                    || v94 < v95 + ((v96 - 4 - v95) & 0xFFFFFFFFFFFFFFFCLL) + 4
                    && v94 + ((v96 - v95) & 0xFFFFFFFFFFFFFFFCLL) > v95 )
                  {
                    goto LABEL_117;
                  }
                  v98 = v97 & 0xFFFFFFFFFFFFFFF8LL;
                  v99 = ((unsigned __int8)(((v97 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3;
                  if ( (v97 & 0xFFFFFFFFFFFFFFF8LL) - 8 >= 0x18 )
                  {
                    v110 = v99 - ((((v97 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1);
                    v91 = 0;
                    do
                    {
                      v111 = *(_OWORD *)(v95 + 4 * v91 + 16);
                      *(_OWORD *)(v94 + 4 * v91) = *(_OWORD *)(v95 + 4 * v91);
                      *(_OWORD *)(v94 + 4 * v91 + 16) = v111;
                      v112 = *(_OWORD *)(v95 + 4 * v91 + 48);
                      *(_OWORD *)(v94 + 4 * v91 + 32) = *(_OWORD *)(v95 + 4 * v91 + 32);
                      *(_OWORD *)(v94 + 4 * v91 + 48) = v112;
                      v113 = *(_OWORD *)(v95 + 4 * v91 + 80);
                      *(_OWORD *)(v94 + 4 * v91 + 64) = *(_OWORD *)(v95 + 4 * v91 + 64);
                      *(_OWORD *)(v94 + 4 * v91 + 80) = v113;
                      v114 = _mm_loadu_si128((const __m128i *)(v95 + 4 * v91 + 112));
                      *(__m128i *)(v94 + 4 * v91 + 96) = _mm_loadu_si128((const __m128i *)(v95 + 4 * v91 + 96));
                      *(__m128i *)(v94 + 4 * v91 + 112) = v114;
                      v91 += 32;
                      v110 += 4;
                    }
                    while ( v110 );
                    if ( (((unsigned __int8)(((v97 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                    {
LABEL_115:
                      if ( v97 != v98 )
                      {
                        v94 += 4 * v98;
                        v95 += 4 * v98;
LABEL_117:
                        v117 = v96 - 4 - v95;
                        v91 = ((unsigned __int8)((unsigned int)v117 >> 2) + 1) & 7;
                        if ( (((unsigned __int8)((unsigned int)v117 >> 2) + 1) & 7) != 0 )
                        {
                          v118 = 0;
                          v119 = 0;
                          do
                          {
                            *(_DWORD *)(v94 + 4 * v119) = *(_DWORD *)(v95 + 4 * v119);
                            ++v119;
                            v118 -= 4;
                          }
                          while ( v91 != v119 );
                          v94 -= v118;
                          v95 -= v118;
                        }
                        if ( v117 >= 0x1C )
                        {
                          v91 = 0;
                          do
                          {
                            *(_DWORD *)(v94 + v91) = *(_DWORD *)(v95 + v91);
                            *(_DWORD *)(v94 + v91 + 4) = *(_DWORD *)(v95 + v91 + 4);
                            *(_DWORD *)(v94 + v91 + 8) = *(_DWORD *)(v95 + v91 + 8);
                            *(_DWORD *)(v94 + v91 + 12) = *(_DWORD *)(v95 + v91 + 12);
                            *(_DWORD *)(v94 + v91 + 16) = *(_DWORD *)(v95 + v91 + 16);
                            *(_DWORD *)(v94 + v91 + 20) = *(_DWORD *)(v95 + v91 + 20);
                            *(_DWORD *)(v94 + v91 + 24) = *(_DWORD *)(v95 + v91 + 24);
                            *(_DWORD *)(v94 + v91 + 28) = *(_DWORD *)(v95 + v91 + 28);
                            v120 = v95 + v91 + 32;
                            v91 += 32;
                          }
                          while ( v120 != v96 );
                        }
                      }
LABEL_124:
                      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, __int64))(*(_QWORD *)v92 + 48LL))(
                        v92,
                        v91);
LABEL_125:
                      v121 = RBX::Graphics::SmoothCluster::getVertexLayout(this, 1);
                      RBX::Graphics::Device::createGeometry(v19, v121, &v159, &v158, 0);
                      RBX::Graphics::GeometryBatch::GeometryBatch(
                        &v167,
                        &v165,
                        RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
                        0,
                        (*((_QWORD *)v22 + 13) - *((_QWORD *)v22 + 12)) >> 2);
                      si128 = (boost::shared_ptr<RBX::Graphics::Geometry>)_mm_load_si128((const __m128i *)&v167);
                      v167.geometry = 0;
                      v123 = geometryShadow.geometry.pn.pi_;
                      geometryShadow.geometry = si128;
                      if ( v123 )
                      {
                        if ( !_InterlockedSub(&v123->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v123->_vptr$sp_counted_base + 2))(v123);
                          if ( !_InterlockedSub(&v123->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v123->_vptr$sp_counted_base + 3))(v123);
                        }
                      }
                      geometryShadow.count = v167.count;
                      v124 = v167.geometry.pn.pi_;
                      *(_QWORD *)&geometryShadow.primitive = *(_QWORD *)&v167.primitive;
                      if ( v167.geometry.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&v167.geometry.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v124->_vptr$sp_counted_base + 2))(v124);
                          if ( !_InterlockedSub(&v124->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v124->_vptr$sp_counted_base + 3))(v124);
                        }
                      }
                      v125 = v165.pn.pi_;
                      if ( v165.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&v165.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v125->_vptr$sp_counted_base + 2))(v125);
                          if ( !_InterlockedSub(&v125->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v125->_vptr$sp_counted_base + 3))(v125);
                        }
                      }
                      v126 = v158.pn.pi_;
                      if ( v158.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&v158.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v126->_vptr$sp_counted_base + 2))(v126);
                          if ( !_InterlockedSub(&v126->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v126->_vptr$sp_counted_base + 3))(v126);
                        }
                      }
                      v127 = v159.pn.pi_;
                      if ( v159.pn.pi_ )
                      {
                        if ( !_InterlockedSub(&v159.pn.pi_->use_count_, 1u) )
                        {
                          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v127->_vptr$sp_counted_base + 2))(v127);
                          if ( !_InterlockedSub(&v127->weak_count_, 1u) )
                            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v127->_vptr$sp_counted_base + 3))(v127);
                        }
                      }
                      goto LABEL_145;
                    }
                  }
                  else
                  {
                    v91 = 0;
                    if ( (((unsigned __int8)(((v97 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                      goto LABEL_115;
                  }
                  v91 = 4 * v91 + 16;
                  v115 = -v99;
                  do
                  {
                    v116 = _mm_loadu_si128((const __m128i *)(v95 + v91));
                    *(__m128i *)(v94 + v91 - 16) = _mm_loadu_si128((const __m128i *)(v95 + v91 - 16));
                    *(__m128i *)(v94 + v91) = v116;
                    v91 += 32;
                    ++v115;
                  }
                  while ( v115 );
                  goto LABEL_115;
                }
                v100 = (_WORD *)v93(v158.px);
                v101 = (char *)*((_QWORD *)v22 + 12);
                v102 = (char *)*((_QWORD *)v22 + 13);
                if ( v101 == v102 )
                  goto LABEL_107;
                v103 = ((unsigned __int64)(v102 - 4 - v101) >> 2) + 1;
                if ( v103 < 4 )
                  goto LABEL_106;
                v104 = v103 & 0x7FFFFFFFFFFFFFFCLL;
                if ( (v103 & 0x7FFFFFFFFFFFFFFCLL) == 4 )
                {
                  v106 = 0;
                  if ( (((unsigned __int8)(((v103 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                  {
LABEL_103:
                    v109 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v101[4 * v106 + 8]), 212);
                    *(_DWORD *)&v100[v106] = _mm_cvtsi128_si32(
                                               _mm_shufflelo_epi16(
                                                 _mm_shuffle_epi32(
                                                   _mm_loadl_epi64((const __m128i *)&v101[4 * v106]),
                                                   212),
                                                 232));
                    *(_DWORD *)&v100[v106 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v109, 232));
                  }
                }
                else
                {
                  v105 = (((unsigned __int8)(((v103 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
                       - ((((v103 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2)
                        + 1);
                  v106 = 0;
                  do
                  {
                    v107 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v101[4 * v106 + 8]), 212);
                    *(_DWORD *)&v100[v106] = _mm_cvtsi128_si32(
                                               _mm_shufflelo_epi16(
                                                 _mm_shuffle_epi32(
                                                   _mm_loadl_epi64((const __m128i *)&v101[4 * v106]),
                                                   212),
                                                 232));
                    *(_DWORD *)&v100[v106 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v107, 232));
                    v108 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v101[4 * v106 + 24]), 212);
                    *(_DWORD *)&v100[v106 + 4] = _mm_cvtsi128_si32(
                                                   _mm_shufflelo_epi16(
                                                     _mm_shuffle_epi32(
                                                       _mm_loadl_epi64((const __m128i *)&v101[4 * v106 + 16]),
                                                       212),
                                                     232));
                    *(_DWORD *)&v100[v106 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v108, 232));
                    v106 += 8;
                    v105 += 2LL;
                  }
                  while ( v105 );
                  if ( (((unsigned __int8)(((v103 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
                    goto LABEL_103;
                }
                if ( v103 != v104 )
                {
                  v100 += v104;
                  v101 += 4 * v104;
                  do
                  {
LABEL_106:
                    *v100++ = *(_WORD *)v101;
                    v101 += 4;
                  }
                  while ( v102 != v101 );
                }
LABEL_107:
                (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)v92 + 48LL))(v92);
                goto LABEL_125;
              }
            }
            else
            {
              v24 = 0;
              if ( (((unsigned __int8)(((v23 & 0xFFFFFFFFFFFFFFF8LL) - 8) >> 3) + 1) & 3) == 0 )
                goto LABEL_78;
            }
            v80 = 4 * v24 + 16;
            v81 = -v74;
            do
            {
              v82 = _mm_loadu_si128((const __m128i *)(v70 + v80));
              *(__m128i *)(v25 + v80 - 16) = _mm_loadu_si128((const __m128i *)(v70 + v80 - 16));
              *(__m128i *)(v25 + v80) = v82;
              v80 += 32;
              ++v81;
            }
            while ( v81 );
            goto LABEL_78;
          }
          v24 = v25 + 4 * v61;
          v26 += 4 * v61;
LABEL_11:
          v30 = v27 - 4 - v26;
          if ( (((unsigned __int8)((unsigned int)v30 >> 2) + 1) & 7) != 0 )
          {
            v31 = 0;
            v32 = 0;
            do
            {
              v23 = *(unsigned int *)(v26 + 4 * v32);
              *(_DWORD *)(v24 + 4 * v32++) = v23;
              v31 -= 4;
            }
            while ( (((unsigned __int8)((unsigned int)v30 >> 2) + 1) & 7) != v32 );
            v24 -= v31;
            v26 -= v31;
          }
          if ( v30 >= 0x1C )
          {
            v33 = 0;
            do
            {
              *(_DWORD *)(v24 + v33) = *(_DWORD *)(v26 + v33);
              *(_DWORD *)(v24 + v33 + 4) = *(_DWORD *)(v26 + v33 + 4);
              *(_DWORD *)(v24 + v33 + 8) = *(_DWORD *)(v26 + v33 + 8);
              *(_DWORD *)(v24 + v33 + 12) = *(_DWORD *)(v26 + v33 + 12);
              *(_DWORD *)(v24 + v33 + 16) = *(_DWORD *)(v26 + v33 + 16);
              *(_DWORD *)(v24 + v33 + 20) = *(_DWORD *)(v26 + v33 + 20);
              *(_DWORD *)(v24 + v33 + 24) = *(_DWORD *)(v26 + v33 + 24);
              *(_DWORD *)(v24 + v33 + 28) = *(_DWORD *)(v26 + v33 + 28);
              v23 = v26 + v33 + 32;
              v33 += 32;
            }
            while ( v23 != v27 );
          }
          goto LABEL_64;
        }
      }
      v68 = 4 * v62 + 16;
      v24 = -(__int64)v24;
      do
      {
        v69 = _mm_loadu_si128((const __m128i *)(v26 + v68));
        *(__m128i *)(v25 + v68 - 16) = _mm_loadu_si128((const __m128i *)(v26 + v68 - 16));
        *(__m128i *)(v25 + v68) = v69;
        v68 += 32;
        ++v24;
      }
      while ( v24 );
      goto LABEL_63;
    }
    v22 = mesh;
    v34 = (_WORD *)v21(indexBuffer.px);
    v35 = (char *)*((_QWORD *)mesh + 6);
    v36 = (char *)*((_QWORD *)mesh + 7);
    if ( v35 == v36 )
    {
LABEL_40:
      v52 = (char *)*((_QWORD *)mesh + 9);
      v53 = (char *)*((_QWORD *)mesh + 10);
      if ( v52 == v53 )
        goto LABEL_50;
      v54 = ((unsigned __int64)(v53 - 4 - v52) >> 2) + 1;
      if ( v54 <= 3 )
        goto LABEL_49;
      v55 = v54 & 0x7FFFFFFFFFFFFFFCLL;
      if ( (v54 & 0x7FFFFFFFFFFFFFFCLL) == 4 )
      {
        v57 = 0;
        if ( (((unsigned __int8)(((v54 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
        {
LABEL_46:
          v60 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v52[4 * v57 + 8]), 212);
          *(_DWORD *)&v34[v57] = _mm_cvtsi128_si32(
                                   _mm_shufflelo_epi16(
                                     _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v52[4 * v57]), 212),
                                     232));
          *(_DWORD *)&v34[v57 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v60, 232));
        }
      }
      else
      {
        v56 = (((unsigned __int8)(((v54 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
            - ((((v54 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2)
             + 1);
        v57 = 0;
        do
        {
          v58 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v52[4 * v57 + 8]), 212);
          *(_DWORD *)&v34[v57] = _mm_cvtsi128_si32(
                                   _mm_shufflelo_epi16(
                                     _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v52[4 * v57]), 212),
                                     232));
          *(_DWORD *)&v34[v57 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v58, 232));
          v59 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v52[4 * v57 + 24]), 212);
          *(_DWORD *)&v34[v57 + 4] = _mm_cvtsi128_si32(
                                       _mm_shufflelo_epi16(
                                         _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v52[4 * v57 + 16]), 212),
                                         232));
          *(_DWORD *)&v34[v57 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v59, 232));
          v57 += 8;
          v56 += 2LL;
        }
        while ( v56 );
        if ( (((unsigned __int8)(((v54 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) != 0 )
          goto LABEL_46;
      }
      if ( v54 != v55 )
      {
        v34 += v55;
        v52 += 4 * v55;
        do
        {
LABEL_49:
          *v34++ = *(_WORD *)v52;
          v52 += 4;
        }
        while ( v53 != v52 );
      }
LABEL_50:
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)px + 48LL))(px);
      goto LABEL_88;
    }
    v37 = (unsigned __int64)(v36 - 4 - v35) >> 2;
    v38 = 2 * v37 + 2;
    v39 = v37 + 1;
    if ( v39 <= 3 )
    {
      v40 = v34;
      goto LABEL_38;
    }
    v46 = v39 & 0x7FFFFFFFFFFFFFFCLL;
    if ( (v39 & 0x7FFFFFFFFFFFFFFCLL) == 4 )
    {
      v48 = 0;
      if ( (((unsigned __int8)(((v39 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_36;
    }
    else
    {
      v47 = (((unsigned __int8)(((v39 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1)
          - ((((v39 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2)
           + 1);
      v48 = 0;
      do
      {
        v49 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v35[4 * v48 + 8]), 212);
        *(_DWORD *)&v34[v48] = _mm_cvtsi128_si32(
                                 _mm_shufflelo_epi16(
                                   _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v35[4 * v48]), 212),
                                   232));
        *(_DWORD *)&v34[v48 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v49, 232));
        v50 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v35[4 * v48 + 24]), 212);
        *(_DWORD *)&v34[v48 + 4] = _mm_cvtsi128_si32(
                                     _mm_shufflelo_epi16(
                                       _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v35[4 * v48 + 16]), 212),
                                       232));
        *(_DWORD *)&v34[v48 + 6] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v50, 232));
        v48 += 8;
        v47 += 2LL;
      }
      while ( v47 );
      if ( (((unsigned __int8)(((v39 & 0x7FFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 1) == 0 )
        goto LABEL_36;
    }
    v51 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v35[4 * v48 + 8]), 212);
    *(_DWORD *)&v34[v48] = _mm_cvtsi128_si32(
                             _mm_shufflelo_epi16(
                               _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v35[4 * v48]), 212),
                               232));
    *(_DWORD *)&v34[v48 + 2] = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v51, 232));
LABEL_36:
    if ( v39 == v46 )
    {
LABEL_39:
      v34 = (_WORD *)((char *)v34 + v38);
      goto LABEL_40;
    }
    v40 = &v34[v46];
    v35 += 4 * v46;
    do
    {
LABEL_38:
      *v40++ = *(_WORD *)v35;
      v35 += 4;
    }
    while ( v36 != v35 );
    goto LABEL_39;
  }
  *(_DWORD *)result |= 0xFFFFFFu;
  v41 = result->solid.px;
  result->solid.px = 0;
  if ( v41 )
    (*((void (__fastcall **)(RBX::Graphics::SmoothCluster::ChunkRenderEntity *))v41->_vptr$Renderable + 1))(v41);
  v42 = result->water.px;
  result->water.px = 0;
  if ( v42 )
    (*((void (__fastcall **)(RBX::Graphics::SmoothCluster::ChunkRenderEntity *))v42->_vptr$Renderable + 1))(v42);
  v43 = result->grass.px;
  result->grass.px = 0;
  if ( v43 )
    (*((void (__fastcall **)(RBX::Graphics::GrassRenderEntity *))v43->_vptr$Renderable + 1))(v43);
  v44 = result->grassDetail.px;
  result->grassDetail.px = 0;
  if ( v44 )
    (*((void (__fastcall **)(RBX::Graphics::GrassRenderEntity *))v44->_vptr$Renderable + 1))(v44);
  LODWORD(v45) = 0;
LABEL_185:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return (unsigned int)v45;
}


// Address: 0x202dba0 | Name: _ZN3RBX8Graphics13SmoothCluster15getVertexLayoutEb
const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *__fastcall RBX::Graphics::SmoothCluster::getVertexLayout(
        RBX::Graphics::SmoothCluster *this,
        bool shadow)
{
  const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *v3; // rbx
  RBX::Graphics::Device *v5; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  __int128 v7; // xmm0
  volatile signed __int32 *v8; // rbp
  RBX::Graphics::Device *v9; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> v10; // rax
  volatile signed __int32 *v11; // rbp
  __int128 v12; // [rsp+0h] [rbp-28h]

  if ( !*((_QWORD *)this + 16) )
  {
    if ( !(_BYTE)byte_2ABA7D0 && __cxa_guard_acquire(&byte_2ABA7D0) )
    {
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)stru_2ABA780,
        0,
        0,
        RBX::Graphics::VertexLayout::Format::Format_Short4,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
        0);
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)&stru_2ABA780[1],
        0,
        8u,
        RBX::Graphics::VertexLayout::Format::Format_UByte4,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Normal,
        0);
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)&stru_2ABA780[2],
        0,
        0xCu,
        RBX::Graphics::VertexLayout::Format::Format_UByte4,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
        0);
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)&stru_2ABA780[3],
        0,
        0x10u,
        RBX::Graphics::VertexLayout::Format::Format_UByte4,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
        1u);
      __cxa_guard_release(&byte_2ABA7D0);
    }
    v5 = *(RBX::Graphics::Device **)(*((_QWORD *)this + 7) + 8LL);
    VertexLayout = RBX::Graphics::Device::createVertexLayout(v5, stru_2ABA780, 4u, 0x14u);
    v7 = v12;
    v12 = 0;
    v8 = (volatile signed __int32 *)*((_QWORD *)this + 17);
    *((_OWORD *)this + 8) = v7;
    if ( v8 )
    {
      if ( !_InterlockedSub(v8 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v8 + 16LL))(
          v8,
          v5,
          VertexLayout.pn.pi_);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  if ( !*((_QWORD *)this + 20) )
  {
    if ( !(_BYTE)byte_2ABA7F8 && __cxa_guard_acquire(&byte_2ABA7F8) )
    {
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)stru_2ABA7E0,
        0,
        0,
        RBX::Graphics::VertexLayout::Format::Format_Short4,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
        0);
      __cxa_guard_release(&byte_2ABA7F8);
    }
    v9 = *(RBX::Graphics::Device **)(*((_QWORD *)this + 7) + 8LL);
    v10 = RBX::Graphics::Device::createVertexLayout(v9, stru_2ABA7E0, 1u, 8u);
    v11 = (volatile signed __int32 *)*((_QWORD *)this + 21);
    *((_OWORD *)this + 10) = v12;
    if ( v11 )
    {
      if ( !_InterlockedSub(v11 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
          v11,
          v9,
          v10.pn.pi_);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
  }
  v3 = (const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *)((char *)this + 160);
  if ( !shadow )
    return (const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *)((char *)this + 128);
  return v3;
}


// Address: 0x202de70 | Name: _ZN3RBX8Graphics13SmoothCluster16getSolidMaterialEv
const boost::shared_ptr<RBX::Graphics::Material> *__fastcall RBX::Graphics::SmoothCluster::getSolidMaterial(
        RBX::Graphics::SmoothCluster *this)
{
  RBX::Graphics::Material *v1; // r15
  __int128 v2; // xmm0
  volatile signed __int32 *v3; // r14
  boost::detail::sp_counted_base *pi; // r14
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-28h] BYREF

  if ( !*((_QWORD *)this + 22) )
  {
    v1 = (RBX::Graphics::Material *)operator new(0x38u);
    RBX::Graphics::Material::Material(v1);
    pn[0].pi_ = (boost::detail::sp_counted_base *)v1;
    pn[1].pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::Graphics::Material,RBX::Graphics::Material>(
      (boost::shared_ptr<RBX::Graphics::Material> *)pn,
      v1,
      &pn[1]);
    v2 = *(_OWORD *)&pn[0].pi_;
    *(_OWORD *)&pn[0].pi_ = 0;
    v3 = (volatile signed __int32 *)*((_QWORD *)this + 23);
    *((_OWORD *)this + 11) = v2;
    if ( v3 )
    {
      if ( !_InterlockedSub(v3 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
        if ( !_InterlockedSub(v3 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
      }
    }
    pi = pn[1].pi_;
    if ( pn[1].pi_ )
    {
      if ( !_InterlockedSub(&pn[1].pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    RBX::Graphics::SmoothCluster::updateSolidMaterial(this);
    RBX::Graphics::SmoothCluster::updateMaterialConstants(this);
  }
  return (const boost::shared_ptr<RBX::Graphics::Material> *)((char *)this + 176);
}


// Address: 0x202dfb0 | Name: _ZN3RBX8Graphics13SmoothCluster16getWaterMaterialEv
const boost::shared_ptr<RBX::Graphics::Material> *__fastcall RBX::Graphics::SmoothCluster::getWaterMaterial(
        RBX::Graphics::SmoothCluster *this)
{
  int v1; // eax
  const boost::shared_ptr<RBX::Graphics::Material> *v2; // rbp
  __int64 v3; // rcx
  RBX::Graphics::Material *px; // rdi
  volatile signed __int32 **v5; // r14
  unsigned __int64 i; // r12
  const char *v7; // rcx
  const RBX::ContentId *v8; // rbp
  __m128i v9; // xmm0
  volatile signed __int32 *v10; // r15
  volatile signed __int32 *v11; // rbp
  RBX::Graphics::Material *v12; // rbp
  boost::shared_ptr<RBX::Graphics::Material> v13; // xmm0
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  RBX::Graphics::ShaderManager *v16; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::ShaderManager *v18; // rsi
  boost::detail::sp_counted_base *v19; // rbx
  RBX::Graphics::ShaderManager *v20; // rsi
  boost::detail::sp_counted_base *v21; // rbx
  RBX::Graphics::ShaderManager *v22; // rsi
  boost::detail::sp_counted_base *v23; // rbx
  RBX::Graphics::ShaderManager *v24; // rsi
  boost::detail::sp_counted_base *v25; // rbx
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+10h] [rbp-1C8h] BYREF
  void *v29[2]; // [rsp+20h] [rbp-1B8h]
  __int128 v30; // [rsp+30h] [rbp-1A8h]
  __int128 v31; // [rsp+40h] [rbp-198h]
  void *ptr; // [rsp+50h] [rbp-188h]
  __m128i v33; // [rsp+60h] [rbp-178h] BYREF
  __m128i v34; // [rsp+70h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+88h] [rbp-150h] BYREF
  void *v36; // [rsp+98h] [rbp-140h]
  __m128i s; // [rsp+A0h] [rbp-138h] BYREF
  unsigned __int64 v38; // [rsp+1A0h] [rbp-38h]

  v38 = __readfsqword(0x28u);
  v1 = *((_DWORD *)this + 262);
  v2 = (const boost::shared_ptr<RBX::Graphics::Material> *)((char *)this + 192);
  v3 = *((_QWORD *)this + 7);
  px = (RBX::Graphics::Material *)*((_QWORD *)this + 24);
  if ( v1 == *(_DWORD *)(v3 + 2000) && px )
    return v2;
  if ( px )
    goto LABEL_34;
  v33.m128i_i64[0] = (__int64)v2;
  v5 = (volatile signed __int32 **)((char *)this + 584);
  for ( i = 0; i < 0x19; ++i )
  {
    v7 = (char *)&xmmword_2ABA758 + 1;
    if ( (xmmword_2ABA758 & 1) != 0 )
      v7 = (const char *)qword_2ABA768;
    sprintf(s.m128i_i8, "rbxasset://textures/water/normal_%02d%s", i + 1, v7);
    v8 = *(const RBX::ContentId **)(*((_QWORD *)this + 7) + 1632LL);
    RBX::ContentId::ContentId((RBX::ContentId *)&fallback, s.m128i_i8);
    v31 = 0;
    v30 = 0;
    *(_OWORD *)v29 = 0;
    program = 0;
    ptr = 0;
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&v34,
      v8,
      &fallback,
      (const RBX::InstanceIdentifier *)&byte_5,
      55.0);
    v9 = _mm_load_si128(&v34);
    v34 = 0;
    v10 = *v5;
    *(__m128i *)(v5 - 1) = v9;
    if ( v10 )
    {
      if ( !_InterlockedSub(v10 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
        if ( !_InterlockedSub(v10 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
      }
    }
    v11 = (volatile signed __int32 *)v34.m128i_i64[1];
    if ( v34.m128i_i64[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v34.m128i_i64[1] + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 16LL))(v11);
        if ( !_InterlockedSub(v11 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
      }
    }
    if ( (v31 & 1) != 0 )
    {
      operator delete(ptr);
      if ( ((__int64)v29[1] & 1) != 0 )
        goto LABEL_6;
    }
    else if ( ((__int64)v29[1] & 1) != 0 )
    {
LABEL_6:
      operator delete(*((void **)&v30 + 1));
      if ( ((__int64)program.px & 1) == 0 )
        goto LABEL_22;
      goto LABEL_7;
    }
    if ( ((__int64)program.px & 1) == 0 )
    {
LABEL_22:
      if ( ((__int64)fallback.px & 1) == 0 )
        goto LABEL_24;
LABEL_23:
      operator delete(v36);
      goto LABEL_24;
    }
LABEL_7:
    operator delete(v29[0]);
    if ( ((__int64)fallback.px & 1) != 0 )
      goto LABEL_23;
LABEL_24:
    v5 += 2;
  }
  v12 = (RBX::Graphics::Material *)operator new(0x38u);
  RBX::Graphics::Material::Material(v12);
  s.m128i_i64[0] = (__int64)v12;
  s.m128i_i64[1] = 0;
  boost::detail::sp_pointer_construct<RBX::Graphics::Material,RBX::Graphics::Material>(
    (boost::shared_ptr<RBX::Graphics::Material> *)&s,
    v12,
    (boost::detail::shared_count *)&s.m128i_u64[1]);
  v2 = (const boost::shared_ptr<RBX::Graphics::Material> *)v33.m128i_i64[0];
  v13 = (boost::shared_ptr<RBX::Graphics::Material>)s;
  s = 0;
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 25);
  *((boost::shared_ptr<RBX::Graphics::Material> *)this + 12) = v13;
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = (volatile signed __int32 *)s.m128i_i64[1];
  if ( s.m128i_i64[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(s.m128i_i64[1] + 8), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  px = (RBX::Graphics::Material *)v2->px;
LABEL_34:
  RBX::Graphics::Material::removeAllTechniques(px);
  v16 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  v33 = (__m128i)(unsigned __int64)"SmoothWaterHQVS";
  s = _mm_unpacklo_epi64(
        (__m128i)(unsigned __int64)"SmoothWaterHQVS",
        (__m128i)(unsigned __int64)"SmoothWaterSuperHQFS");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &program,
    v16,
    (const RBX::Graphics::ShaderManager::StringRef *)&s,
    2u);
  if ( program.px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&s,
      &program,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupWaterTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&s,
      (const RBX::Graphics::TextureRef *)this + 36,
      (const RBX::Graphics::TextureRef *)this + 37,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)v2->px,
      (const RBX::Graphics::Technique *)&s,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&s);
  }
  pi = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v18 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  s = _mm_unpacklo_epi64(_mm_load_si128(&v33), (__m128i)(unsigned __int64)"SmoothWaterHQFS");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &program,
    v18,
    (const RBX::Graphics::ShaderManager::StringRef *)&s,
    2u);
  if ( program.px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&s,
      &program,
      1u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupWaterTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&s,
      (const RBX::Graphics::TextureRef *)this + 36,
      (const RBX::Graphics::TextureRef *)this + 37,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)v2->px,
      (const RBX::Graphics::Technique *)&s,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&s);
  }
  v19 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  v20 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  v33 = (__m128i)(unsigned __int64)"SmoothWaterHQVSShadowed";
  s = _mm_unpacklo_epi64(
        (__m128i)(unsigned __int64)"SmoothWaterHQVSShadowed",
        (__m128i)(unsigned __int64)"SmoothWaterSuperHQFSShadowed");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &program,
    v20,
    (const RBX::Graphics::ShaderManager::StringRef *)&s,
    2u);
  if ( program.px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&s,
      &program,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupWaterTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&s,
      (const RBX::Graphics::TextureRef *)this + 36,
      (const RBX::Graphics::TextureRef *)this + 37,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)v2->px,
      (const RBX::Graphics::Technique *)&s,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&s);
  }
  v21 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
  }
  v22 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  s = _mm_unpacklo_epi64(_mm_load_si128(&v33), (__m128i)(unsigned __int64)"SmoothWaterHQFSShadowed");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &program,
    v22,
    (const RBX::Graphics::ShaderManager::StringRef *)&s,
    2u);
  if ( program.px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&s,
      &program,
      1u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupWaterTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&s,
      (const RBX::Graphics::TextureRef *)this + 36,
      (const RBX::Graphics::TextureRef *)this + 37,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)v2->px,
      (const RBX::Graphics::Technique *)&s,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&s);
  }
  v23 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  s = _mm_unpacklo_epi64((__m128i)(unsigned __int64)"SmoothWaterVS", (__m128i)(unsigned __int64)"SmoothWaterFS");
  RBX::Graphics::ShaderManager::getOrCreateProgram(
    &program,
    v24,
    (const RBX::Graphics::ShaderManager::StringRef *)&s,
    2u);
  if ( program.px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&s,
      &program,
      2u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupWaterTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&s,
      (const RBX::Graphics::TextureRef *)this + 36,
      (const RBX::Graphics::TextureRef *)this + 37,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)v2->px,
      (const RBX::Graphics::Technique *)&s,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&s);
  }
  v25 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 2))(v25);
      if ( !_InterlockedSub(&v25->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v25->_vptr$sp_counted_base + 3))(v25);
    }
  }
  RBX::Graphics::SmoothCluster::updateMaterialConstants(this);
  return v2;
}


// Address: 0x202ea00 | Name: _ZN3RBX8Graphics13SmoothCluster19updateSolidMaterialEv
void __fastcall RBX::Graphics::SmoothCluster::updateSolidMaterial(RBX::Graphics::SmoothCluster *this)
{
  bool isAnyMaterialColorSet; // al
  size_t v2; // rbx
  __int128 v3; // xmm0
  bool value; // al
  bool v5; // zf
  size_t v6; // rbx
  RBX::Graphics::ShaderManager *v7; // r12
  boost::shared_ptr<RBX::Graphics::ShaderProgram> *v8; // rax
  char *v9; // r14
  char *v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  const char *v13; // rbx
  const char *v14; // rsi
  __int64 v15; // rax
  const char *v16; // rax
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::ShaderManager *v18; // r12
  boost::shared_ptr<RBX::Graphics::ShaderProgram> *v19; // rax
  char *v20; // rsi
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  const char *v23; // rbx
  __int64 v24; // rax
  const char *v25; // rax
  boost::detail::sp_counted_base *v26; // rbx
  RBX::Graphics::ShaderManager *v27; // r12
  boost::shared_ptr<RBX::Graphics::ShaderProgram> *v28; // rax
  char *v29; // rsi
  unsigned __int64 v30; // rdx
  __int64 v31; // rax
  const char *v32; // rbx
  const char *v33; // rsi
  __int64 v34; // rax
  const char *v35; // rax
  boost::detail::sp_counted_base *v36; // rbx
  RBX::Graphics::ShaderManager *v37; // r12
  boost::shared_ptr<RBX::Graphics::ShaderProgram> *v38; // rax
  char *v39; // rsi
  unsigned __int64 v40; // rdx
  __int64 v41; // rax
  const char *v42; // rbx
  __int64 v43; // rax
  const char *v44; // rax
  boost::detail::sp_counted_base *v45; // rbx
  RBX::Graphics::ShaderManager *v46; // r12
  boost::shared_ptr<RBX::Graphics::ShaderProgram> *v47; // rax
  unsigned __int64 v48; // rdx
  __int64 v49; // rax
  const char *v50; // rbx
  __int64 v51; // rax
  const char *v52; // rax
  boost::detail::sp_counted_base *v53; // rbx
  char v54; // al
  size_t v55; // rbx
  RBX::Graphics::ShaderManager *v56; // r14
  __int64 v57; // rax
  const char *v58; // rbx
  RBX::Graphics::ShaderManager *v59; // rbx
  const char *v60; // rax
  boost::shared_ptr<RBX::Graphics::ShaderProgram> *v61; // rax
  const char *v62; // rax
  boost::detail::sp_counted_base *v63; // rbx
  RBX::Graphics::ShaderManager *v64; // r14
  char v65; // bp
  const char *v66; // rbx
  const char *v67; // rax
  boost::detail::sp_counted_base *v68; // rbx
  boost::detail::sp_counted_base *v69; // rbx
  __int128 v70; // [rsp+0h] [rbp-1B8h] BYREF
  void *ptr; // [rsp+10h] [rbp-1A8h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v72[2]; // [rsp+20h] [rbp-198h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v73; // [rsp+40h] [rbp-178h] BYREF
  void *px; // [rsp+50h] [rbp-168h]
  __int128 v75; // [rsp+60h] [rbp-158h] BYREF
  void *v76; // [rsp+70h] [rbp-148h]
  RBX::Graphics::ShaderManager::StringRef names; // [rsp+80h] [rbp-138h] BYREF
  const char *v78; // [rsp+88h] [rbp-130h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+98h] [rbp-120h] BYREF
  void *v80; // [rsp+A8h] [rbp-110h]
  __int128 v81; // [rsp+B0h] [rbp-108h] BYREF
  void *v82; // [rsp+C0h] [rbp-F8h]
  __int128 dest; // [rsp+D0h] [rbp-E8h] BYREF
  void *v84; // [rsp+E0h] [rbp-D8h]
  __int128 v85; // [rsp+F0h] [rbp-C8h] BYREF
  void *v86; // [rsp+100h] [rbp-B8h]
  boost::shared_ptr<RBX::Graphics::ShaderProgram> v87; // [rsp+180h] [rbp-38h] BYREF

  RBX::Graphics::Material::removeAllTechniques(*((RBX::Graphics::Material **)this + 22));
  isAnyMaterialColorSet = RBX::MegaClusterInstance::isAnyMaterialColorSet(*((const RBX::MegaClusterInstance **)this + 8));
  v2 = 0;
  if ( isAnyMaterialColorSet )
    v2 = 7;
  v3 = 0;
  dest = 0;
  v84 = 0;
  LOBYTE(dest) = 2 * v2;
  if ( isAnyMaterialColorSet )
  {
    memcpy((char *)&dest + 1, "Colored", v2);
    v3 = 0;
  }
  value = stru_2ABA6E0.value;
  v5 = !stru_2ABA710.value;
  *((_BYTE *)&dest + v2 + 1) = 0;
  v6 = 0;
  if ( !v5 && value )
    v6 = 13;
  v81 = v3;
  v82 = 0;
  LOBYTE(v81) = 2 * v6;
  if ( !v5 && value )
    memcpy((char *)&v81 + 1, "FFlagSpecular", v6);
  *((_BYTE *)&v81 + v6 + 1) = 0;
  v7 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  std::operator+<char>(&v75, "SmoothCluster", &dest);
  v8 = (boost::shared_ptr<RBX::Graphics::ShaderProgram> *)std::string::append(&v75, "SuperHQVS");
  v72[1].px = v8[1].px;
  v72[0] = *v8;
  *v8 = 0;
  v8[1].px = 0;
  v9 = (char *)&v81 + 1;
  if ( (v81 & 1) != 0 )
  {
    v10 = (char *)v82;
    v11 = *((_QWORD *)&v81 + 1);
  }
  else
  {
    v11 = (unsigned __int64)(unsigned __int8)v81 >> 1;
    v10 = (char *)&v81 + 1;
  }
  v12 = std::string::append(v72, v10, v11);
  v86 = *(void **)(v12 + 16);
  v85 = *(_OWORD *)v12;
  *(_OWORD *)v12 = 0;
  *(_QWORD *)(v12 + 16) = 0;
  if ( (v85 & 1) != 0 )
    v13 = (const char *)v86;
  else
    v13 = (char *)&v85 + 1;
  std::operator+<char>(&v73, "SmoothCluster", &dest);
  v14 = "SuperHQFS";
  if ( !stru_2ABA6F8.value )
    v14 = "SuperHQFSDep";
  v15 = std::string::append(&v73, v14);
  ptr = *(void **)(v15 + 16);
  v70 = *(_OWORD *)v15;
  *(_OWORD *)v15 = 0;
  *(_QWORD *)(v15 + 16) = 0;
  if ( (v70 & 1) != 0 )
    v16 = (const char *)ptr;
  else
    v16 = (char *)&v70 + 1;
  names.data = v13;
  v78 = v16;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v7, &names, 2u);
  if ( (v70 & 1) != 0 )
  {
    operator delete(ptr);
    if ( ((__int64)v73.px & 1) == 0 )
    {
LABEL_22:
      if ( (v85 & 1) == 0 )
        goto LABEL_23;
      goto LABEL_29;
    }
  }
  else if ( ((__int64)v73.px & 1) == 0 )
  {
    goto LABEL_22;
  }
  operator delete(px);
  if ( (v85 & 1) == 0 )
  {
LABEL_23:
    if ( ((__int64)v72[0].px & 1) == 0 )
      goto LABEL_24;
    goto LABEL_30;
  }
LABEL_29:
  operator delete(v86);
  if ( ((__int64)v72[0].px & 1) == 0 )
  {
LABEL_24:
    if ( (v75 & 1) == 0 )
      goto LABEL_25;
    goto LABEL_31;
  }
LABEL_30:
  operator delete(v72[1].px);
  if ( (v75 & 1) == 0 )
  {
LABEL_25:
    if ( !program.px )
      goto LABEL_33;
    goto LABEL_32;
  }
LABEL_31:
  operator delete(v76);
  if ( program.px )
  {
LABEL_32:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v85,
      &program,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupSolidTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Material::addTechnique(
      *((RBX::Graphics::Material **)this + 22),
      (const RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v85);
  }
LABEL_33:
  pi = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v18 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  std::operator+<char>(&v75, "SmoothCluster", &dest);
  v19 = (boost::shared_ptr<RBX::Graphics::ShaderProgram> *)std::string::append(&v75, "HQVS");
  v72[1].px = v19[1].px;
  v72[0] = *v19;
  *v19 = 0;
  v19[1].px = 0;
  if ( (v81 & 1) != 0 )
  {
    v20 = (char *)v82;
    v21 = *((_QWORD *)&v81 + 1);
  }
  else
  {
    v21 = (unsigned __int64)(unsigned __int8)v81 >> 1;
    v20 = (char *)&v81 + 1;
  }
  v22 = std::string::append(v72, v20, v21);
  v86 = *(void **)(v22 + 16);
  v85 = *(_OWORD *)v22;
  *(_OWORD *)v22 = 0;
  *(_QWORD *)(v22 + 16) = 0;
  if ( (v85 & 1) != 0 )
    v23 = (const char *)v86;
  else
    v23 = (char *)&v85 + 1;
  std::operator+<char>(&v73, "SmoothCluster", &dest);
  v24 = std::string::append(&v73, "HQFS");
  ptr = *(void **)(v24 + 16);
  v70 = *(_OWORD *)v24;
  *(_OWORD *)v24 = 0;
  *(_QWORD *)(v24 + 16) = 0;
  if ( (v70 & 1) != 0 )
    v25 = (const char *)ptr;
  else
    v25 = (char *)&v70 + 1;
  names.data = v23;
  v78 = v25;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v18, &names, 2u);
  if ( (v70 & 1) != 0 )
  {
    operator delete(ptr);
    if ( ((__int64)v73.px & 1) == 0 )
    {
LABEL_48:
      if ( (v85 & 1) == 0 )
        goto LABEL_49;
      goto LABEL_55;
    }
  }
  else if ( ((__int64)v73.px & 1) == 0 )
  {
    goto LABEL_48;
  }
  operator delete(px);
  if ( (v85 & 1) == 0 )
  {
LABEL_49:
    if ( ((__int64)v72[0].px & 1) == 0 )
      goto LABEL_50;
    goto LABEL_56;
  }
LABEL_55:
  operator delete(v86);
  if ( ((__int64)v72[0].px & 1) == 0 )
  {
LABEL_50:
    if ( (v75 & 1) == 0 )
      goto LABEL_51;
    goto LABEL_57;
  }
LABEL_56:
  operator delete(v72[1].px);
  if ( (v75 & 1) == 0 )
  {
LABEL_51:
    if ( !program.px )
      goto LABEL_59;
    goto LABEL_58;
  }
LABEL_57:
  operator delete(v76);
  if ( program.px )
  {
LABEL_58:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v85,
      &program,
      1u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupSolidTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Material::addTechnique(
      *((RBX::Graphics::Material **)this + 22),
      (const RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v85);
  }
LABEL_59:
  v26 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  v27 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  std::operator+<char>(&v75, "SmoothCluster", &dest);
  v28 = (boost::shared_ptr<RBX::Graphics::ShaderProgram> *)std::string::append(&v75, "SuperHQVSShadowed");
  v72[1].px = v28[1].px;
  v72[0] = *v28;
  *v28 = 0;
  v28[1].px = 0;
  if ( (v81 & 1) != 0 )
  {
    v29 = (char *)v82;
    v30 = *((_QWORD *)&v81 + 1);
  }
  else
  {
    v30 = (unsigned __int64)(unsigned __int8)v81 >> 1;
    v29 = (char *)&v81 + 1;
  }
  v31 = std::string::append(v72, v29, v30);
  v86 = *(void **)(v31 + 16);
  v85 = *(_OWORD *)v31;
  *(_OWORD *)v31 = 0;
  *(_QWORD *)(v31 + 16) = 0;
  if ( (v85 & 1) != 0 )
    v32 = (const char *)v86;
  else
    v32 = (char *)&v85 + 1;
  std::operator+<char>(&v73, "SmoothCluster", &dest);
  v33 = "SuperHQFSShadowed";
  if ( !stru_2ABA6F8.value )
    v33 = "SuperHQFSShadowedDep";
  v34 = std::string::append(&v73, v33);
  ptr = *(void **)(v34 + 16);
  v70 = *(_OWORD *)v34;
  *(_OWORD *)v34 = 0;
  *(_QWORD *)(v34 + 16) = 0;
  if ( (v70 & 1) != 0 )
    v35 = (const char *)ptr;
  else
    v35 = (char *)&v70 + 1;
  names.data = v32;
  v78 = v35;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v27, &names, 2u);
  if ( (v70 & 1) != 0 )
  {
    operator delete(ptr);
    if ( ((__int64)v73.px & 1) == 0 )
    {
LABEL_76:
      if ( (v85 & 1) == 0 )
        goto LABEL_77;
      goto LABEL_83;
    }
  }
  else if ( ((__int64)v73.px & 1) == 0 )
  {
    goto LABEL_76;
  }
  operator delete(px);
  if ( (v85 & 1) == 0 )
  {
LABEL_77:
    if ( ((__int64)v72[0].px & 1) == 0 )
      goto LABEL_78;
    goto LABEL_84;
  }
LABEL_83:
  operator delete(v86);
  if ( ((__int64)v72[0].px & 1) == 0 )
  {
LABEL_78:
    if ( (v75 & 1) == 0 )
      goto LABEL_79;
    goto LABEL_85;
  }
LABEL_84:
  operator delete(v72[1].px);
  if ( (v75 & 1) == 0 )
  {
LABEL_79:
    if ( !program.px )
      goto LABEL_87;
    goto LABEL_86;
  }
LABEL_85:
  operator delete(v76);
  if ( program.px )
  {
LABEL_86:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v85,
      &program,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupSolidTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Material::addTechnique(
      *((RBX::Graphics::Material **)this + 22),
      (const RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v85);
  }
LABEL_87:
  v36 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
      if ( !_InterlockedSub(&v36->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
    }
  }
  v37 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  std::operator+<char>(&v75, "SmoothCluster", &dest);
  v38 = (boost::shared_ptr<RBX::Graphics::ShaderProgram> *)std::string::append(&v75, "HQVSShadowed");
  v72[1].px = v38[1].px;
  v72[0] = *v38;
  *v38 = 0;
  v38[1].px = 0;
  if ( (v81 & 1) != 0 )
  {
    v39 = (char *)v82;
    v40 = *((_QWORD *)&v81 + 1);
  }
  else
  {
    v40 = (unsigned __int64)(unsigned __int8)v81 >> 1;
    v39 = (char *)&v81 + 1;
  }
  v41 = std::string::append(v72, v39, v40);
  v86 = *(void **)(v41 + 16);
  v85 = *(_OWORD *)v41;
  *(_OWORD *)v41 = 0;
  *(_QWORD *)(v41 + 16) = 0;
  if ( (v85 & 1) != 0 )
    v42 = (const char *)v86;
  else
    v42 = (char *)&v85 + 1;
  std::operator+<char>(&v73, "SmoothCluster", &dest);
  v43 = std::string::append(&v73, "HQFSShadowed");
  ptr = *(void **)(v43 + 16);
  v70 = *(_OWORD *)v43;
  *(_OWORD *)v43 = 0;
  *(_QWORD *)(v43 + 16) = 0;
  if ( (v70 & 1) != 0 )
    v44 = (const char *)ptr;
  else
    v44 = (char *)&v70 + 1;
  names.data = v42;
  v78 = v44;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v37, &names, 2u);
  if ( (v70 & 1) != 0 )
  {
    operator delete(ptr);
    if ( ((__int64)v73.px & 1) == 0 )
    {
LABEL_102:
      if ( (v85 & 1) == 0 )
        goto LABEL_103;
      goto LABEL_109;
    }
  }
  else if ( ((__int64)v73.px & 1) == 0 )
  {
    goto LABEL_102;
  }
  operator delete(px);
  if ( (v85 & 1) == 0 )
  {
LABEL_103:
    if ( ((__int64)v72[0].px & 1) == 0 )
      goto LABEL_104;
    goto LABEL_110;
  }
LABEL_109:
  operator delete(v86);
  if ( ((__int64)v72[0].px & 1) == 0 )
  {
LABEL_104:
    if ( (v75 & 1) == 0 )
      goto LABEL_105;
    goto LABEL_111;
  }
LABEL_110:
  operator delete(v72[1].px);
  if ( (v75 & 1) == 0 )
  {
LABEL_105:
    if ( !program.px )
      goto LABEL_113;
    goto LABEL_112;
  }
LABEL_111:
  operator delete(v76);
  if ( program.px )
  {
LABEL_112:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v85,
      &program,
      1u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupSolidTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Material::addTechnique(
      *((RBX::Graphics::Material **)this + 22),
      (const RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v85);
  }
LABEL_113:
  v45 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 2))(v45);
      if ( !_InterlockedSub(&v45->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
    }
  }
  v46 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  std::operator+<char>(&v75, "SmoothCluster", &dest);
  v47 = (boost::shared_ptr<RBX::Graphics::ShaderProgram> *)std::string::append(&v75, "VS");
  v72[1].px = v47[1].px;
  v72[0] = *v47;
  *v47 = 0;
  v47[1].px = 0;
  if ( (v81 & 1) != 0 )
  {
    v9 = (char *)v82;
    v48 = *((_QWORD *)&v81 + 1);
  }
  else
  {
    v48 = (unsigned __int64)(unsigned __int8)v81 >> 1;
  }
  v49 = std::string::append(v72, v9, v48);
  v86 = *(void **)(v49 + 16);
  v85 = *(_OWORD *)v49;
  *(_OWORD *)v49 = 0;
  *(_QWORD *)(v49 + 16) = 0;
  if ( (v85 & 1) != 0 )
    v50 = (const char *)v86;
  else
    v50 = (char *)&v85 + 1;
  std::operator+<char>(&v73, "SmoothCluster", &dest);
  v51 = std::string::append(&v73, "FS");
  ptr = *(void **)(v51 + 16);
  v70 = *(_OWORD *)v51;
  *(_OWORD *)v51 = 0;
  *(_QWORD *)(v51 + 16) = 0;
  if ( (v70 & 1) != 0 )
    v52 = (const char *)ptr;
  else
    v52 = (char *)&v70 + 1;
  names.data = v50;
  v78 = v52;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v46, &names, 2u);
  if ( (v70 & 1) != 0 )
  {
    operator delete(ptr);
    if ( ((__int64)v73.px & 1) == 0 )
    {
LABEL_128:
      if ( (v85 & 1) == 0 )
        goto LABEL_129;
      goto LABEL_145;
    }
  }
  else if ( ((__int64)v73.px & 1) == 0 )
  {
    goto LABEL_128;
  }
  operator delete(px);
  if ( (v85 & 1) == 0 )
  {
LABEL_129:
    if ( ((__int64)v72[0].px & 1) == 0 )
      goto LABEL_130;
    goto LABEL_146;
  }
LABEL_145:
  operator delete(v86);
  if ( ((__int64)v72[0].px & 1) == 0 )
  {
LABEL_130:
    if ( (v75 & 1) == 0 )
      goto LABEL_131;
LABEL_147:
    operator delete(v76);
    if ( program.px )
      goto LABEL_132;
    goto LABEL_148;
  }
LABEL_146:
  operator delete(v72[1].px);
  if ( (v75 & 1) != 0 )
    goto LABEL_147;
LABEL_131:
  if ( program.px )
  {
LABEL_132:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v85,
      &program,
      2u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupSolidTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Material::addTechnique(
      *((RBX::Graphics::Material **)this + 22),
      (const RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v85);
    goto LABEL_133;
  }
LABEL_148:
  v59 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  std::operator+<char>(&v85, "SmoothClusterVS", &v81);
  if ( (v85 & 1) != 0 )
    v60 = (const char *)v86;
  else
    v60 = (char *)&v85 + 1;
  names.data = v60;
  v78 = "SmoothClusterFS";
  RBX::Graphics::ShaderManager::getOrCreateProgram(v72, v59, &names, 2u);
  if ( (v85 & 1) != 0 )
    operator delete(v86);
  if ( v72[0].px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v85,
      v72,
      2u,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    RBX::Graphics::setupSolidTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      (RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Material::addTechnique(
      *((RBX::Graphics::Material **)this + 22),
      (const RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v85);
  }
  v69 = v72[0].pn.pi_;
  if ( v72[0].pn.pi_ )
  {
    if ( !_InterlockedSub(&v72[0].pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 2))(v69);
      if ( !_InterlockedSub(&v69->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 3))(v69);
    }
  }
LABEL_133:
  v53 = program.pn.pi_;
  if ( program.pn.pi_ )
  {
    if ( !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
      if ( !_InterlockedSub(&v53->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
    }
  }
  strcpy((char *)v72, ",SmoothClusterNewShadow");
  v54 = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 7) + 8LL) + 128LL))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL))
                 + 10);
  v55 = 0;
  if ( !v54 )
    v55 = 17;
  v75 = 0;
  v76 = 0;
  LOBYTE(v75) = 2 * v55;
  if ( !v54 )
    memcpy((char *)&v75 + 1, "PancakingFallback", v55);
  *((_BYTE *)&v75 + v55 + 1) = 0;
  v56 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  std::operator+<char>((__int64)&v70, (unsigned __int8 *)v72, (unsigned __int8 *)&v75);
  v57 = std::string::append(&v70, "VS");
  v86 = *(void **)(v57 + 16);
  v85 = *(_OWORD *)v57;
  *(_OWORD *)v57 = 0;
  *(_QWORD *)(v57 + 16) = 0;
  if ( (v85 & 1) != 0 )
    v58 = (const char *)v86;
  else
    v58 = (char *)&v85 + 1;
  std::operator+<char>((__int64)&program, (unsigned __int8 *)v72, (unsigned __int8 *)&v75);
  v61 = (boost::shared_ptr<RBX::Graphics::ShaderProgram> *)std::string::append(&program, "FS");
  px = v61[1].px;
  v73 = *v61;
  *v61 = 0;
  v61[1].px = 0;
  if ( ((__int64)v73.px & 1) != 0 )
    v62 = (const char *)px;
  else
    v62 = (char *)&v73.px + 1;
  names.data = v58;
  v78 = v62;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&v87, v56, &names, 2u);
  if ( ((__int64)v73.px & 1) != 0 )
  {
    operator delete(px);
    if ( ((__int64)program.px & 1) == 0 )
    {
LABEL_156:
      if ( (v85 & 1) == 0 )
        goto LABEL_157;
      goto LABEL_162;
    }
  }
  else if ( ((__int64)program.px & 1) == 0 )
  {
    goto LABEL_156;
  }
  operator delete(v80);
  if ( (v85 & 1) == 0 )
  {
LABEL_157:
    if ( (v70 & 1) == 0 )
      goto LABEL_158;
    goto LABEL_163;
  }
LABEL_162:
  operator delete(v86);
  if ( (v70 & 1) == 0 )
  {
LABEL_158:
    if ( !v87.px )
      goto LABEL_165;
    goto LABEL_164;
  }
LABEL_163:
  operator delete(ptr);
  if ( v87.px )
  {
LABEL_164:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v85,
      &v87,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_CastShadowsPancaked);
    *(_QWORD *)&v70 = 2;
    BYTE8(v70) = 0;
    RBX::Graphics::Technique::setRasterizerState(
      (RBX::Graphics::Technique *)&v85,
      (const RBX::Graphics::RasterizerState *)&v70);
    RBX::Graphics::Material::addTechnique(
      *((RBX::Graphics::Material **)this + 22),
      (const RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v85);
  }
LABEL_165:
  v63 = v87.pn.pi_;
  if ( v87.pn.pi_ )
  {
    if ( !_InterlockedSub(&v87.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 2))(v63);
      if ( !_InterlockedSub(&v63->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v63->_vptr$sp_counted_base + 3))(v63);
    }
  }
  v64 = *(RBX::Graphics::ShaderManager **)(*((_QWORD *)this + 7) + 1648LL);
  std::operator+<char>((__int64)&v85, (unsigned __int8 *)v72, "VS");
  v65 = v85;
  v66 = (const char *)v86;
  std::operator+<char>((__int64)&v70, (unsigned __int8 *)v72, "FS");
  if ( (v65 & 1) == 0 )
    v66 = (char *)&v85 + 1;
  if ( (v70 & 1) != 0 )
    v67 = (const char *)ptr;
  else
    v67 = (char *)&v70 + 1;
  names.data = v66;
  v78 = v67;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&v73, v64, &names, 2u);
  if ( (v70 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v85 & 1) == 0 )
    {
LABEL_176:
      if ( !v73.px )
        goto LABEL_181;
      goto LABEL_180;
    }
  }
  else if ( (v85 & 1) == 0 )
  {
    goto LABEL_176;
  }
  operator delete(v86);
  if ( v73.px )
  {
LABEL_180:
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&v85,
      &v73,
      0,
      RBX::Graphics::RenderQueue::Pass::Pass_CastShadows);
    *(_QWORD *)&v70 = 2;
    BYTE8(v70) = 0;
    RBX::Graphics::Technique::setRasterizerState(
      (RBX::Graphics::Technique *)&v85,
      (const RBX::Graphics::RasterizerState *)&v70);
    RBX::Graphics::Material::addTechnique(
      *((RBX::Graphics::Material **)this + 22),
      (const RBX::Graphics::Technique *)&v85,
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&v85);
  }
LABEL_181:
  v68 = v73.pn.pi_;
  if ( v73.pn.pi_ && !_InterlockedSub(&v73.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 2))(v68);
    if ( !_InterlockedSub(&v68->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 3))(v68);
  }
  if ( (v75 & 1) != 0 )
  {
    operator delete(v76);
    if ( ((__int64)v72[0].px & 1) == 0 )
    {
LABEL_187:
      if ( (v81 & 1) == 0 )
        goto LABEL_188;
      goto LABEL_193;
    }
  }
  else if ( ((__int64)v72[0].px & 1) == 0 )
  {
    goto LABEL_187;
  }
  operator delete(v72[1].px);
  if ( (v81 & 1) == 0 )
  {
LABEL_188:
    if ( (dest & 1) == 0 )
      return;
    goto LABEL_189;
  }
LABEL_193:
  operator delete(v82);
  if ( (dest & 1) != 0 )
LABEL_189:
    operator delete(v84);
}


// Address: 0x2030290 | Name: _ZN3RBX8GraphicsL19setupWaterTechniqueEPNS0_12VisualEngineERNS0_9TechniqueERKNS0_10TextureRefES7_NS0_25RenderMaterialVariantTypeE
void __fastcall RBX::Graphics::setupWaterTechnique(
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Technique *technique,
        const RBX::Graphics::TextureRef *nm0,
        const RBX::Graphics::TextureRef *nm1,
        RBX::Graphics::RenderMaterialVariantType variant)
{
  __int64 v7; // r12
  int v8; // r14d
  const RBX::Graphics::TextureRef *v9; // rdx
  const RBX::ContentId *v10; // rbp
  boost::detail::sp_counted_base *pi; // rbp
  __int128 v12; // xmm0
  const RBX::Graphics::TextureRef *v13; // rdx
  const RBX::Graphics::TextureRef *v14; // rdx
  const RBX::Graphics::TextureRef *ColorOpaque; // rax
  const RBX::Graphics::TextureRef *DepthOpaque; // rax
  __int128 state; // [rsp+10h] [rbp-D8h] BYREF
  void *v19[2]; // [rsp+20h] [rbp-C8h]
  void *v20[2]; // [rsp+30h] [rbp-B8h]
  __int128 v21; // [rsp+40h] [rbp-A8h]
  void *v22; // [rsp+50h] [rbp-98h]
  RBX::Graphics::TextureRef texture; // [rsp+68h] [rbp-80h] BYREF
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+78h] [rbp-70h] BYREF
  void *ptr; // [rsp+88h] [rbp-60h]
  __m128i v26; // [rsp+90h] [rbp-58h]
  RBX::Graphics::SamplerState v27; // [rsp+A0h] [rbp-48h] BYREF

  v7 = *((_QWORD *)visualEngine + 207);
  LODWORD(state) = 4;
  BYTE4(state) = 1;
  DWORD2(state) = 0;
  RBX::Graphics::Technique::setDepthState(technique, (const RBX::Graphics::DepthState *)&state);
  v8 = *(_DWORD *)technique;
  v26 = _mm_cvtsi32_si128(1u);
  state = (__int128)v26;
  RBX::Graphics::Technique::setTexture(technique, 0, nm0, (const RBX::Graphics::SamplerState *)&state);
  state = (__int128)v26;
  RBX::Graphics::Technique::setTexture(technique, 2u, nm1, (const RBX::Graphics::SamplerState *)&state);
  if ( v8 <= 0 )
  {
    ColorOpaque = RBX::Graphics::SceneManager::getColorOpaque((const RBX::Graphics::SceneManager *)v7);
    state = xmmword_3EB2F0;
    RBX::Graphics::Technique::setTexture(technique, 4u, ColorOpaque, (const RBX::Graphics::SamplerState *)&state);
    DepthOpaque = RBX::Graphics::SceneManager::getDepthOpaque((const RBX::Graphics::SceneManager *)v7);
    state = xmmword_3EA1A0;
    RBX::Graphics::Technique::setTexture(technique, 5u, DepthOpaque, (const RBX::Graphics::SamplerState *)&state);
    if ( variant != RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( variant == RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP )
  {
LABEL_3:
    state = xmmword_3EB2F0;
    RBX::Graphics::Technique::setTexture(
      technique,
      1u,
      (const RBX::Graphics::TextureRef *)(v7 + 1048),
      (const RBX::Graphics::SamplerState *)&state);
  }
LABEL_4:
  v9 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(*((_QWORD *)visualEngine + 207) + 968LL) + 424LL);
  state = xmmword_3EB2F0;
  RBX::Graphics::Technique::setTexture(technique, 3u, v9, (const RBX::Graphics::SamplerState *)&state);
  v10 = (const RBX::ContentId *)*((_QWORD *)visualEngine + 204);
  RBX::ContentId::ContentId((RBX::ContentId *)&fallback, "rbxasset://textures/brdfLUT.dds");
  v21 = 0;
  *(_OWORD *)v20 = 0;
  *(_OWORD *)v19 = 0;
  state = 0;
  v22 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&texture,
    v10,
    &fallback,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 1),
    55.0);
  v27 = (RBX::Graphics::SamplerState)xmmword_3EB2F0;
  RBX::Graphics::Technique::setTexture(technique, 0xBu, &texture, &v27);
  pi = texture.data.pn.pi_;
  v12 = xmmword_3EB2F0;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 2))(
        pi,
        COERCE_DOUBLE(0x100000001LL));
      v12 = xmmword_3EB2F0;
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))pi->_vptr$sp_counted_base + 3))(
          pi,
          COERCE_DOUBLE(0x100000001LL));
        v12 = xmmword_3EB2F0;
      }
    }
  }
  if ( (v21 & 1) != 0 )
  {
    operator delete(v22);
    v12 = xmmword_3EB2F0;
    if ( ((__int64)v19[1] & 1) == 0 )
    {
LABEL_10:
      if ( (state & 1) == 0 )
        goto LABEL_11;
LABEL_16:
      operator delete(v19[0]);
      v12 = xmmword_3EB2F0;
      if ( ((__int64)fallback.px & 1) == 0 )
        goto LABEL_13;
      goto LABEL_12;
    }
  }
  else if ( ((__int64)v19[1] & 1) == 0 )
  {
    goto LABEL_10;
  }
  operator delete(v20[1]);
  v12 = xmmword_3EB2F0;
  if ( (state & 1) != 0 )
    goto LABEL_16;
LABEL_11:
  if ( ((__int64)fallback.px & 1) != 0 )
  {
LABEL_12:
    operator delete(ptr);
    v12 = xmmword_3EB2F0;
  }
LABEL_13:
  v13 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(v7 + 968) + 272LL);
  state = v12;
  RBX::Graphics::Technique::setTexture(technique, 0xEu, v13, (const RBX::Graphics::SamplerState *)&state);
  v14 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(v7 + 968) + 240LL);
  state = xmmword_3EB2F0;
  RBX::Graphics::Technique::setTexture(technique, 0xFu, v14, (const RBX::Graphics::SamplerState *)&state);
}


// Address: 0x2030680 | Name: _ZN3RBX8GraphicsL19setupSolidTechniqueEPNS0_12VisualEngineERNS0_9TechniqueENS0_25RenderMaterialVariantTypeE
void __fastcall RBX::Graphics::setupSolidTechnique(
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Technique *technique,
        RBX::Graphics::RenderMaterialVariantType variant)
{
  const RBX::ContentId *v4; // r14
  __int64 v5; // r13
  int v6; // r15d
  const char *v7; // rsi
  boost::detail::sp_counted_base *pi; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>_0 FallbackTexture; // rax
  const char *v10; // rsi
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  boost::detail::sp_counted_base *v13; // rbx
  boost::detail::sp_counted_base *v14; // rbx
  const RBX::Graphics::TextureRef *v15; // rdx
  const RBX::Graphics::TextureRef *v16; // rdx
  boost::detail::sp_counted_base *v17; // rbx
  const RBX::Graphics::TextureRef *v18; // rdx
  const RBX::Graphics::TextureRef *v19; // rdx
  boost::detail::sp_counted_base *v20; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>_0 fallback; // [rsp+8h] [rbp-140h] BYREF
  void *v22; // [rsp+18h] [rbp-130h]
  __m128i state; // [rsp+20h] [rbp-128h] BYREF
  void *ptr[2]; // [rsp+30h] [rbp-118h]
  void *v25[2]; // [rsp+40h] [rbp-108h]
  __int128 v26; // [rsp+50h] [rbp-F8h]
  void *v27; // [rsp+60h] [rbp-E8h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 v28; // [rsp+78h] [rbp-D0h] BYREF
  void *v29; // [rsp+88h] [rbp-C0h]
  RBX::Graphics::TextureRef v30; // [rsp+90h] [rbp-B8h] BYREF
  void *v31; // [rsp+A0h] [rbp-A8h]
  boost::shared_ptr<RBX::Graphics::Texture>_0 v32; // [rsp+B0h] [rbp-98h] BYREF
  RBX::Graphics::RenderMaterialVariantType v33; // [rsp+C4h] [rbp-84h]
  RBX::Graphics::TextureRef v34; // [rsp+C8h] [rbp-80h] BYREF
  RBX::Graphics::TextureRef texture; // [rsp+D8h] [rbp-70h] BYREF
  _BYTE v36[16]; // [rsp+E8h] [rbp-60h] BYREF
  void *v37; // [rsp+F8h] [rbp-50h]
  RBX::Graphics::SamplerState si128; // [rsp+100h] [rbp-48h] BYREF

  v33 = variant;
  v4 = (const RBX::ContentId *)*((_QWORD *)visualEngine + 204);
  v5 = *((_QWORD *)visualEngine + 207);
  state.m128i_i32[0] = 4;
  state.m128i_i8[4] = 1;
  state.m128i_i32[2] = 0;
  RBX::Graphics::Technique::setDepthState(technique, (const RBX::Graphics::DepthState *)&state);
  v6 = *(_DWORD *)technique;
  v7 = "array";
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)visualEngine + 1) + 128LL))(*((_QWORD *)visualEngine
                                                                                                 + 1))
                 + 24) )
    v7 = (const char *)&uri_string;
  std::operator+<char>(v36, v7, &xmmword_2ABA758);
  si128 = (RBX::Graphics::SamplerState)_mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  std::operator+<char>(&v28, "rbxasset://terrain/diffuse", v36);
  std::string::basic_string(&fallback, &v28);
  RBX::ContentId::CorrectBackslash((std::string *)&fallback);
  RBX::Graphics::getFallbackTexture((RBX::Graphics::VisualEngine *)&v30, (int)visualEngine, 127, 255, 127);
  v26 = 0;
  *(_OWORD *)v25 = 0;
  *(_OWORD *)ptr = 0;
  state = 0;
  v27 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&texture,
    v4,
    &fallback,
    (const boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v30,
    55.0,
    (const RBX::InstanceIdentifier *)&state);
  if ( (v26 & 1) == 0 )
  {
    if ( ((__int64)ptr[1] & 1) == 0 )
      goto LABEL_5;
LABEL_16:
    operator delete(v25[1]);
    if ( (state.m128i_i8[0] & 1) == 0 )
      goto LABEL_7;
    goto LABEL_6;
  }
  operator delete(v27);
  if ( ((__int64)ptr[1] & 1) != 0 )
    goto LABEL_16;
LABEL_5:
  if ( (state.m128i_i8[0] & 1) != 0 )
LABEL_6:
    operator delete(ptr[0]);
LABEL_7:
  pi = v30.data.pn.pi_;
  if ( v30.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v30.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  if ( ((__int64)fallback.px & 1) != 0 )
  {
    operator delete(v22);
    if ( ((__int64)v28.px & 1) == 0 )
    {
LABEL_13:
      if ( !stru_2ABA6C8.value )
        goto LABEL_21;
      goto LABEL_20;
    }
  }
  else if ( ((__int64)v28.px & 1) == 0 )
  {
    goto LABEL_13;
  }
  operator delete(v29);
  if ( !stru_2ABA6C8.value )
  {
LABEL_21:
    state.m128i_i32[0] = (v6 < 2) + 1;
    *(__int64 *)((char *)state.m128i_i64 + 4) = 0;
    state.m128i_i32[3] = 0;
    RBX::Graphics::Technique::setTexture(technique, 0, &texture, (const RBX::Graphics::SamplerState *)&state);
    goto LABEL_23;
  }
LABEL_20:
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)visualEngine + 1) + 128LL))(*((_QWORD *)visualEngine
                                                                                                + 1))
                + 24) )
    goto LABEL_21;
  RBX::Graphics::Technique::setTexture(technique, 0, &texture, &si128);
LABEL_23:
  if ( v6 <= 0 )
  {
    FallbackTexture = RBX::Graphics::getFallbackTexture(
                        (RBX::Graphics::VisualEngine *)&v32,
                        (int)visualEngine,
                        128,
                        128,
                        255);
    if ( stru_2ABA6F8.value )
    {
      std::string::basic_string(&fallback, v36);
    }
    else
    {
      v10 = "array_dep";
      if ( !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, RBX::Graphics::VisualEngine *, boost::detail::sp_counted_base *))(**((_QWORD **)visualEngine + 1) + 128LL))(
                         *((_QWORD *)visualEngine + 1),
                         visualEngine,
                         FallbackTexture.pn.pi_)
                     + 24) )
        v10 = "_dep";
      std::operator+<char>(&fallback, v10, &xmmword_2ABA758);
    }
    std::operator+<char>(&v30, "rbxasset://terrain/normal", &fallback);
    std::string::basic_string(&v28, &v30);
    RBX::ContentId::CorrectBackslash((std::string *)&v28);
    v26 = 0;
    *(_OWORD *)v25 = 0;
    *(_OWORD *)ptr = 0;
    state = 0;
    v27 = 0;
    RBX::Graphics::TextureManager::load(
      (RBX::Graphics::TextureManager *)&v34,
      v4,
      &v28,
      &v32,
      55.0,
      (const RBX::InstanceIdentifier *)&state);
    if ( (v26 & 1) != 0 )
    {
      operator delete(v27);
      if ( ((__int64)ptr[1] & 1) == 0 )
      {
LABEL_33:
        if ( (state.m128i_i8[0] & 1) == 0 )
          goto LABEL_34;
        goto LABEL_40;
      }
    }
    else if ( ((__int64)ptr[1] & 1) == 0 )
    {
      goto LABEL_33;
    }
    operator delete(v25[1]);
    if ( (state.m128i_i8[0] & 1) == 0 )
    {
LABEL_34:
      if ( ((__int64)v28.px & 1) == 0 )
        goto LABEL_35;
      goto LABEL_41;
    }
LABEL_40:
    operator delete(ptr[0]);
    if ( ((__int64)v28.px & 1) == 0 )
    {
LABEL_35:
      if ( ((__int64)v30.data.px & 1) == 0 )
        goto LABEL_36;
      goto LABEL_42;
    }
LABEL_41:
    operator delete(v29);
    if ( ((__int64)v30.data.px & 1) == 0 )
    {
LABEL_36:
      if ( !stru_2ABA6C8.value )
        goto LABEL_44;
LABEL_43:
      if ( !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)visualEngine + 1) + 128LL))(*((_QWORD *)visualEngine + 1))
                     + 24) )
      {
        RBX::Graphics::Technique::setTexture(technique, 4u, &v34, &si128);
LABEL_46:
        v11 = v34.data.pn.pi_;
        if ( v34.data.pn.pi_ )
        {
          if ( !_InterlockedSub(&v34.data.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
            if ( !_InterlockedSub(&v11->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
          }
        }
        if ( ((__int64)fallback.px & 1) != 0 )
          operator delete(v22);
        v12 = v32.pn.pi_;
        if ( v32.pn.pi_ )
        {
          if ( !_InterlockedSub(&v32.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
            if ( !_InterlockedSub(&v12->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
          }
        }
        goto LABEL_56;
      }
LABEL_44:
      state = _mm_cvtsi32_si128(1u);
      RBX::Graphics::Technique::setTexture(technique, 4u, &v34, (const RBX::Graphics::SamplerState *)&state);
      goto LABEL_46;
    }
LABEL_42:
    operator delete(v31);
    if ( !stru_2ABA6C8.value )
      goto LABEL_44;
    goto LABEL_43;
  }
  if ( v6 != 1 )
    goto LABEL_80;
LABEL_56:
  std::operator+<char>(&v28, "rbxasset://terrain/reflection", v36);
  std::string::basic_string(&fallback, &v28);
  RBX::ContentId::CorrectBackslash((std::string *)&fallback);
  RBX::Graphics::getFallbackTexture((RBX::Graphics::VisualEngine *)&v32, (int)visualEngine, 0, 0, 0);
  v26 = 0;
  *(_OWORD *)v25 = 0;
  *(_OWORD *)ptr = 0;
  state = 0;
  v27 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v30,
    v4,
    &fallback,
    &v32,
    55.0,
    (const RBX::InstanceIdentifier *)&state);
  if ( (v26 & 1) == 0 )
  {
    if ( ((__int64)ptr[1] & 1) == 0 )
      goto LABEL_58;
LABEL_69:
    operator delete(v25[1]);
    if ( (state.m128i_i8[0] & 1) == 0 )
      goto LABEL_60;
    goto LABEL_59;
  }
  operator delete(v27);
  if ( ((__int64)ptr[1] & 1) != 0 )
    goto LABEL_69;
LABEL_58:
  if ( (state.m128i_i8[0] & 1) != 0 )
LABEL_59:
    operator delete(ptr[0]);
LABEL_60:
  v13 = v32.pn.pi_;
  if ( v32.pn.pi_ )
  {
    if ( !_InterlockedSub(&v32.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
      if ( !_InterlockedSub(&v13->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
    }
  }
  if ( ((__int64)fallback.px & 1) == 0 )
  {
    if ( ((__int64)v28.px & 1) == 0 )
      goto LABEL_66;
LABEL_72:
    operator delete(v29);
    if ( !stru_2ABA6C8.value )
      goto LABEL_74;
    goto LABEL_73;
  }
  operator delete(v22);
  if ( ((__int64)v28.px & 1) != 0 )
    goto LABEL_72;
LABEL_66:
  if ( !stru_2ABA6C8.value )
    goto LABEL_74;
LABEL_73:
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)visualEngine + 1) + 128LL))(*((_QWORD *)visualEngine
                                                                                                 + 1))
                 + 24) )
  {
    RBX::Graphics::Technique::setTexture(technique, 2u, &v30, &si128);
    goto LABEL_76;
  }
LABEL_74:
  state = _mm_cvtsi32_si128(1u);
  RBX::Graphics::Technique::setTexture(technique, 2u, &v30, (const RBX::Graphics::SamplerState *)&state);
LABEL_76:
  v14 = v30.data.pn.pi_;
  if ( v30.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&v30.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 2))(v14);
      if ( !_InterlockedSub(&v14->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v14->_vptr$sp_counted_base + 3))(v14);
    }
  }
LABEL_80:
  v15 = (const RBX::Graphics::TextureRef *)(v5 + 1032);
  if ( v33 == RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP )
    v15 = (const RBX::Graphics::TextureRef *)(v5 + 1048);
  state = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  RBX::Graphics::Technique::setTexture(technique, 1u, v15, (const RBX::Graphics::SamplerState *)&state);
  v16 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(v5 + 968) + 424LL);
  state = _mm_cvtsi32_si128(1u);
  RBX::Graphics::Technique::setTexture(technique, 3u, v16, (const RBX::Graphics::SamplerState *)&state);
  RBX::ContentId::ContentId((RBX::ContentId *)&fallback, "rbxasset://textures/brdfLUT.dds");
  v26 = 0;
  *(_OWORD *)v25 = 0;
  *(_OWORD *)ptr = 0;
  state = 0;
  v27 = 0;
  RBX::Graphics::TextureManager::load(
    (RBX::Graphics::TextureManager *)&v28,
    v4,
    &fallback,
    (const RBX::InstanceIdentifier *)((char *)&dword_0 + 1),
    55.0);
  v30 = (RBX::Graphics::TextureRef)_mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  RBX::Graphics::Technique::setTexture(
    technique,
    0xBu,
    (const RBX::Graphics::TextureRef *)&v28,
    (const RBX::Graphics::SamplerState *)&v30);
  v17 = v28.pn.pi_;
  if ( v28.pn.pi_ )
  {
    if ( !_InterlockedSub(&v28.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 2))(v17);
      if ( !_InterlockedSub(&v17->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v17->_vptr$sp_counted_base + 3))(v17);
    }
  }
  if ( (v26 & 1) != 0 )
  {
    operator delete(v27);
    if ( ((__int64)ptr[1] & 1) == 0 )
    {
LABEL_88:
      if ( (state.m128i_i8[0] & 1) == 0 )
        goto LABEL_89;
LABEL_100:
      operator delete(ptr[0]);
      if ( ((__int64)fallback.px & 1) == 0 )
        goto LABEL_91;
      goto LABEL_90;
    }
  }
  else if ( ((__int64)ptr[1] & 1) == 0 )
  {
    goto LABEL_88;
  }
  operator delete(v25[1]);
  if ( (state.m128i_i8[0] & 1) != 0 )
    goto LABEL_100;
LABEL_89:
  if ( ((__int64)fallback.px & 1) != 0 )
LABEL_90:
    operator delete(v22);
LABEL_91:
  v18 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(v5 + 968) + 272LL);
  state = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  RBX::Graphics::Technique::setTexture(technique, 0xEu, v18, (const RBX::Graphics::SamplerState *)&state);
  v19 = (const RBX::Graphics::TextureRef *)(*(_QWORD *)(v5 + 968) + 240LL);
  state = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  RBX::Graphics::Technique::setTexture(technique, 0xFu, v19, (const RBX::Graphics::SamplerState *)&state);
  v20 = texture.data.pn.pi_;
  if ( texture.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&texture.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
      if ( !_InterlockedSub(&v20->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
    }
  }
  if ( (v36[0] & 1) != 0 )
    operator delete(v37);
}


// Address: 0x20313d0 | Name: _ZN3RBX8Graphics13SmoothCluster11updateWaterEv
void __fastcall RBX::Graphics::SmoothCluster::updateWater(RBX::Graphics::SmoothCluster *this)
{
  RBX::Profiler::Token v1; // r14
  const RBX::WindowAverage<double,double> *FrameTimeStats; // rax
  double *m_last; // rcx
  double v4; // xmm0_8
  __int64 v5; // rbx
  __int64 v6; // rbp
  float v7; // xmm0_4
  int v8; // r15d
  double v9; // xmm0_8
  float v10; // xmm3_4
  int v11; // r12d
  bool isPointUnderwater; // al
  __m128 v13; // xmm1
  __int64 v14; // rbx
  __m128 v15; // xmm0
  RBX::Graphics::SceneManager *v16; // rbp
  float v17; // xmm2_4
  RBX::MegaClusterInstance *v18; // r12
  __m128 v19; // xmm0
  G3D::Vector4 v20; // kr40_16
  G3D::Vector4 v21; // xmm0
  __m128 v22; // xmm2
  float v23; // xmm1_4
  __m128 v24; // xmm1
  bool v25; // bp
  __m128 v26; // xmm0
  G3D::Vector4 v27; // kr50_16
  G3D::Vector4 v28; // xmm0
  __m128 v29; // xmm2
  float v30; // xmm1_4
  __m128 v31; // xmm1
  __m128 v32; // xmm0
  G3D::Vector4 v33; // kr60_16
  G3D::Vector4 v34; // xmm0
  __m128 v35; // xmm2
  float v36; // xmm1_4
  __m128 v37; // xmm1
  __m128 v38; // xmm0
  G3D::Vector4 v39; // kr70_16
  G3D::Vector4 v40; // xmm0
  __m128 v41; // xmm2
  float v42; // xmm1_4
  __m128 v43; // xmm0
  float v44; // [rsp+4h] [rbp-F4h]
  float v45; // [rsp+8h] [rbp-F0h]
  float v46; // [rsp+Ch] [rbp-ECh]
  float rangeBegina; // [rsp+10h] [rbp-E8h]
  float rangeBegin; // [rsp+10h] [rbp-E8h]
  unsigned int v49; // [rsp+14h] [rbp-E4h]
  float v50; // [rsp+14h] [rbp-E4h]
  RBX::Vector3 position; // [rsp+18h] [rbp-E0h] BYREF
  G3D::Vector4 v52; // [rsp+28h] [rbp-D0h] BYREF
  float v53; // [rsp+3Ch] [rbp-BCh]
  G3D::Vector4 color; // [rsp+40h] [rbp-B8h] BYREF
  float v55; // [rsp+54h] [rbp-A4h]
  uint64_t enterTimestamp; // [rsp+58h] [rbp-A0h]
  __m128 v57; // [rsp+60h] [rbp-98h]
  G3D::Matrix4 value; // [rsp+70h] [rbp-88h] BYREF
  __m128 v59; // [rsp+B0h] [rbp-48h]
  G3D::Vector3 v60; // 0:kr00_12.12
  G3D::Vector3 v61; // 0:kr14_12.12
  G3D::Vector3 v62; // 0:kr20_12.12
  G3D::Vector3 v63; // 0:kr34_12.12

  if ( *((_QWORD *)this + 8) )
  {
    if ( !(_BYTE)byte_2ABA808 && __cxa_guard_acquire(&byte_2ABA808) )
    {
      qword_2ABA800 = RBX::Profiler::getToken("Render", "updateWater", -1);
      __cxa_guard_release(&byte_2ABA808);
    }
    v1 = qword_2ABA800;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA800);
    FrameTimeStats = RBX::FrameRateManager::GetFrameTimeStats(*(RBX::FrameRateManager_0 **)(*((_QWORD *)this + 7)
                                                                                          + 1664LL));
    if ( FrameTimeStats->buffer.m_size )
    {
      m_last = FrameTimeStats->buffer.m_last;
      if ( m_last == FrameTimeStats->buffer.m_buff )
        m_last = FrameTimeStats->buffer.m_end;
      v4 = *(m_last - 1);
    }
    else
    {
      v4 = 0.0;
    }
    v5 = *((_QWORD *)this + 7);
    v6 = *((_QWORD *)this + 8);
    v57 = (__m128)*(unsigned __int64 *)(v6 + 424);
    v49 = *(_DWORD *)(v6 + 432);
    rangeBegina = *(float *)(v6 + 436);
    v7 = v4 / 1000.0;
    v45 = *(float *)(v6 + 444);
    v8 = *(_DWORD *)(v6 + 448);
    v9 = (float)(v7 * *(float *)(v6 + 440)) + *((double *)this + 129);
    *((double *)this + 129) = v9;
    v10 = 6.2831855 / fmaxf(0.001, fsqrt(v45) * 85.0);
    v44 = v10;
    *(float *)&v9 = v9;
    *(float *)&v9 = fmodf(*(float *)&v9 * v10, 6.2831855);
    v11 = *(_DWORD *)(*(_QWORD *)(v5 + 1664) + 36LL);
    v46 = *(float *)&v9;
    isPointUnderwater = RBX::Graphics::isPointUnderwater(
                          (const RBX::Vector3 *)(v5 + 16),
                          (RBX::MegaClusterInstance *)v6,
                          *(float *)&v9,
                          v45,
                          v10);
    v57 = _mm_mul_ps(v57, v57);
    v53 = 1.0 - rangeBegina;
    v13 = (__m128)v49;
    v50 = v13.m128_f32[0] * v13.m128_f32[0];
    rangeBegin = (float)(rangeBegina * 190.0) + 10.0;
    if ( v11 && isPointUnderwater )
    {
      v14 = *((_QWORD *)this + 7);
      v15 = (__m128)*(unsigned int *)(v14 + 2004);
      v15.m128_f32[0] = exp2f(v15.m128_f32[0]) * 0.25;
      v59 = _mm_sqrt_ps(_mm_mul_ps(_mm_shuffle_ps(v15, v15, 224), v57));
      _mm_storel_ps((double *)&color.x, v59);
      v55 = fsqrt(v15.m128_f32[0] * v50);
      color.z = v55;
      v16 = *(RBX::Graphics::SceneManager **)(v14 + 1656);
      RBX::Graphics::SceneManager::setSkyEnabled(v16, 0);
      LODWORD(value.elt[0][0]) = v59.m128_i32[0];
      LODWORD(value.elt[0][1]) = _mm_shuffle_ps(v59, v59, 229).m128_u32[0];
      *(_QWORD *)&value.elt[0][2] = LODWORD(v55) | 0x3F80000000000000LL;
      RBX::Graphics::SceneManager::setClearColor(v16, (const RBX::Color4 *)&value);
      v10 = v53;
      v13 = (__m128)LODWORD(rangeBegin);
      v17 = fmaxf(0.0, (float)-(float)(v53 * rangeBegin) / (float)(1.0 - v53));
      RBX::Graphics::SceneManager::setFog(v16, (const RBX::Color3 *)&color, fminf(rangeBegin, v17), rangeBegin, v17);
    }
    v18 = (RBX::MegaClusterInstance *)*((_QWORD *)this + 8);
    G3D::Matrix4::inverse(&value, (const G3D::Matrix4 *)(*((_QWORD *)this + 7) + 168LL));
    v19.m128_u64[1] = 0x3F8000003F800000LL;
    color = (G3D::Vector4)xmmword_3E9A10;
    v20 = G3D::Matrix4::operator*(&value, &color);
    v13.m128_u64[0] = *(_QWORD *)&v20.z;
    v19.m128_u64[0] = *(_QWORD *)&v20.x;
    v21 = (G3D::Vector4)_mm_movelh_ps(v19, v13);
    v52 = v21;
    v60 = G3D::Vector4::xyz(&v52);
    v21.x = v60.x;
    v21.y = v60.y;
    v22 = (__m128)0x3F800000u;
    v22.m128_f32[0] = 1.0 / v52.w;
    v23 = v60.z * (float)(1.0 / v52.w);
    _mm_storel_ps((double *)&position.x, _mm_mul_ps((__m128)v21, _mm_shuffle_ps(v22, v22, 224)));
    position.z = v23;
    v24 = (__m128)LODWORD(v46);
    v25 = 1;
    if ( !RBX::Graphics::isPointUnderwater(&position, v18, v46, v45, v10) )
    {
      v26.m128_u64[1] = 0x3F8000003F800000LL;
      color = (G3D::Vector4)xmmword_3E9040;
      v27 = G3D::Matrix4::operator*(&value, &color);
      v24.m128_u64[0] = *(_QWORD *)&v27.z;
      v26.m128_u64[0] = *(_QWORD *)&v27.x;
      v28 = (G3D::Vector4)_mm_movelh_ps(v26, v24);
      v52 = v28;
      v61 = G3D::Vector4::xyz(&v52);
      v28.x = v61.x;
      v28.y = v61.y;
      v29 = (__m128)0x3F800000u;
      v29.m128_f32[0] = 1.0 / v52.w;
      v30 = v61.z * (float)(1.0 / v52.w);
      _mm_storel_ps((double *)&position.x, _mm_mul_ps((__m128)v28, _mm_shuffle_ps(v29, v29, 224)));
      position.z = v30;
      v31 = (__m128)LODWORD(v46);
      if ( !RBX::Graphics::isPointUnderwater(&position, v18, v46, v45, v10) )
      {
        v32.m128_u64[1] = 0x3F8000003F800000LL;
        color = (G3D::Vector4)xmmword_3E6330;
        v33 = G3D::Matrix4::operator*(&value, &color);
        v31.m128_u64[0] = *(_QWORD *)&v33.z;
        v32.m128_u64[0] = *(_QWORD *)&v33.x;
        v34 = (G3D::Vector4)_mm_movelh_ps(v32, v31);
        v52 = v34;
        v62 = G3D::Vector4::xyz(&v52);
        v34.x = v62.x;
        v34.y = v62.y;
        v35 = (__m128)0x3F800000u;
        v35.m128_f32[0] = 1.0 / v52.w;
        v36 = v62.z * (float)(1.0 / v52.w);
        _mm_storel_ps((double *)&position.x, _mm_mul_ps((__m128)v34, _mm_shuffle_ps(v35, v35, 224)));
        position.z = v36;
        v37 = (__m128)LODWORD(v46);
        if ( !RBX::Graphics::isPointUnderwater(&position, v18, v46, v45, v10) )
        {
          v38.m128_u64[1] = 0x3F8000003F800000LL;
          color = stru_3E5460;
          v39 = G3D::Matrix4::operator*(&value, &color);
          v37.m128_u64[0] = *(_QWORD *)&v39.z;
          v38.m128_u64[0] = *(_QWORD *)&v39.x;
          v40 = (G3D::Vector4)_mm_movelh_ps(v38, v37);
          v52 = v40;
          v63 = G3D::Vector4::xyz(&v52);
          v40.x = v63.x;
          v40.y = v63.y;
          v41 = (__m128)0x3F800000u;
          v41.m128_f32[0] = 1.0 / v52.w;
          v42 = v63.z * (float)(1.0 / v52.w);
          _mm_storel_ps((double *)&position.x, _mm_mul_ps((__m128)v40, _mm_shuffle_ps(v41, v41, 224)));
          position.z = v42;
          v25 = RBX::Graphics::isPointUnderwater(&position, v18, v46, v45, v10);
        }
      }
    }
    *((_BYTE *)this + 1024) = v25;
    *((float *)this + 244) = v44;
    *((float *)this + 245) = v46;
    *((float *)this + 246) = v45;
    *((_DWORD *)this + 247) = 0;
    v43 = v57;
    *((_DWORD *)this + 248) = v57.m128_i32[0];
    *((_DWORD *)this + 249) = _mm_shuffle_ps(v43, v43, 229).m128_u32[0];
    *((float *)this + 250) = v50;
    *((_DWORD *)this + 251) = 1065353216;
    v43.m128_f32[0] = v53;
    *((float *)this + 252) = (float)(1.0 - v53) / rangeBegin;
    *((_DWORD *)this + 253) = v43.m128_i32[0];
    *((_DWORD *)this + 254) = v8;
    *((_DWORD *)this + 255) = 0;
    RBX::Profiler::leaveRegion(v1, enterTimestamp);
  }
}


// Address: 0x20319a0 | Name: _ZN3RBX8Graphics13SmoothCluster19updateWaterMaterialEv
void __fastcall RBX::Graphics::SmoothCluster::updateWaterMaterial(RBX::Graphics::SmoothCluster *this)
{
  __int64 *v1; // r14
  double v2; // xmm0_8
  double v3; // xmm0_8
  RBX::Graphics::SmoothCluster *v4; // rdx
  unsigned int v5; // eax
  double v6; // xmm1_8
  __m128i v7; // xmm0
  __int64 v8; // rax
  RBX::Graphics::TextureRef *v9; // r13
  __int64 v10; // rbx
  __int64 v11; // r15
  unsigned __int64 v12; // r12
  RBX::Graphics::TextureRef *v13; // r13
  RBX::Graphics::Technique *v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // r12
  unsigned __int64 v17; // rbp
  RBX::Graphics::Technique *v18; // rbx
  __m128i v19; // [rsp+0h] [rbp-78h] BYREF
  void *data; // [rsp+10h] [rbp-68h]
  RBX::Graphics::SmoothCluster *v21; // [rsp+18h] [rbp-60h]
  __m128i v22; // [rsp+20h] [rbp-58h] BYREF
  RBX::Graphics::TextureRef *texture; // [rsp+38h] [rbp-40h]
  RBX::Graphics::TextureRef *v24; // [rsp+40h] [rbp-38h]

  v1 = (__int64 *)*((_QWORD *)this + 24);
  if ( v1 )
  {
    v2 = *((double *)this + 129) / 10.0;
    v21 = this;
    *(double *)&data = fmod(v2, 2.0) * 0.5 * 24.0;
    v3 = floor(*(double *)&data);
    v4 = this;
    v5 = (int)*(double *)&data;
    v6 = *(double *)&data - v3;
    v7 = 0;
    *(float *)v7.m128i_i32 = v6;
    data = (char *)this + 976;
    *((_DWORD *)this + 247) = _mm_cvtsi128_si32(v7);
    v8 = v5 % 0x19;
    v9 = (RBX::Graphics::TextureRef *)((char *)this + 16 * v8 + 576);
    v24 = (RBX::Graphics::TextureRef *)((char *)this + 16 * ((unsigned int)v8 - 25 * (((int)v8 + 1) / 0x19u)) + 592);
    v10 = *v1;
    if ( v1[1] != *v1 )
    {
      v11 = 0;
      v22 = _mm_cvtsi32_si128(1u);
      v12 = 0;
      texture = (RBX::Graphics::TextureRef *)((char *)this + 16 * v8 + 576);
      v13 = v24;
      do
      {
        v14 = (RBX::Graphics::Technique *)(v11 + v10);
        v19.m128i_i64[0] = *((unsigned __int8 *)v4 + 1024) ^ 1LL;
        v19.m128i_i8[8] = 0;
        RBX::Graphics::Technique::setRasterizerState(v14, (const RBX::Graphics::RasterizerState *)&v19);
        v19 = v22;
        RBX::Graphics::Technique::setTexture(v14, 0, texture, (const RBX::Graphics::SamplerState *)&v19);
        v19 = _mm_load_si128(&v22);
        RBX::Graphics::Technique::setTexture(v14, 2u, v13, (const RBX::Graphics::SamplerState *)&v19);
        RBX::Graphics::Technique::setConstants(v14, 3u, data, 0x30u);
        v4 = v21;
        ++v12;
        v10 = *v1;
        v11 += 144;
      }
      while ( v12 < 0x8E38E38E38E38E39LL * ((v1[1] - *v1) >> 4) );
      v1 = (__int64 *)*((_QWORD *)v21 + 24);
      v9 = texture;
    }
    v15 = v1[3];
    if ( v1[4] != v15 )
    {
      v16 = 0;
      v22 = _mm_cvtsi32_si128(1u);
      v17 = 0;
      do
      {
        v18 = (RBX::Graphics::Technique *)(v16 + v15);
        v19.m128i_i64[0] = *((unsigned __int8 *)v4 + 1024) ^ 1LL;
        v19.m128i_i8[8] = 0;
        RBX::Graphics::Technique::setRasterizerState(v18, (const RBX::Graphics::RasterizerState *)&v19);
        v19 = v22;
        RBX::Graphics::Technique::setTexture(v18, 0, v9, (const RBX::Graphics::SamplerState *)&v19);
        v19 = _mm_load_si128(&v22);
        RBX::Graphics::Technique::setTexture(v18, 2u, v24, (const RBX::Graphics::SamplerState *)&v19);
        RBX::Graphics::Technique::setConstants(v18, 3u, data, 0x30u);
        v4 = v21;
        ++v17;
        v15 = v1[3];
        v16 += 144;
      }
      while ( v17 < 0x8E38E38E38E38E39LL * ((v1[4] - v15) >> 4) );
    }
  }
}


// Address: 0x2031c50 | Name: _ZN3RBX8Graphics13SmoothCluster13updatePrepareEv
void __fastcall RBX::Graphics::SmoothCluster::updatePrepare(RBX::Graphics::SmoothCluster *this)
{
  RBX::Profiler::Token v2; // r13
  RBX::Voxel2::Region *v3; // rsi
  int x; // r15d
  int y; // r12d
  int z; // r13d
  RBX::Graphics::SmoothCluster::Chunk *i; // rax
  __int64 v8; // rax
  const RBX::WindowAverage<double,double> *FrameTimeStats; // rax
  double *m_last; // rcx
  double v11; // xmm0_8
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // r12
  _DWORD *v15; // rdx
  unsigned __int64 v16; // rbx
  RBX::Graphics::SmoothCluster::Chunk *j; // rax
  int *v18; // rdx
  unsigned __int64 v19; // rsi
  int v20; // edi
  __int64 v21; // rax
  RBX::Graphics::SmoothCluster::Chunk **v22; // rbx
  RBX::Graphics::SmoothCluster::Chunk **v23; // rbp
  __int64 v24; // rax
  unsigned int category; // [rsp+Ch] [rbp-9Ch]
  RBX::Profiler::Token v26; // [rsp+10h] [rbp-98h]
  RBX::Voxel2::Region *v27; // [rsp+18h] [rbp-90h]
  RBX::Time v28; // [rsp+18h] [rbp-90h]
  RBX::Voxel2::Region *poi; // [rsp+20h] [rbp-88h] BYREF
  RBX::Voxel2::Region *poi_8; // [rsp+28h] [rbp-80h]
  uint64_t enterTimestamp; // [rsp+38h] [rbp-70h]
  RBX::Voxel2::IdRange v32; // [rsp+40h] [rbp-68h] BYREF
  RBX::Voxel2::Region *v33; // [rsp+58h] [rbp-50h]
  RBX::Voxel2::Region v34; // [rsp+60h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 9) )
  {
    if ( !(_BYTE)byte_2ABA818 && __cxa_guard_acquire(&byte_2ABA818) )
    {
      qword_2ABA810 = RBX::Profiler::getToken("Render", "updateTerrainPrepare", -1);
      __cxa_guard_release(&byte_2ABA818);
    }
    v2 = qword_2ABA810;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA810);
    category = RBX::Memory::setCurrentCategory(dword_2ABA6B8);
    if ( stru_2ABA6E0.value && *((_BYTE *)this + 80) != *(_BYTE *)(*((_QWORD *)this + 8) + 452LL) )
    {
      RBX::Voxel2::Grid::getNonEmptyRegions((RBX::Voxel2::Grid *)&poi, *((_QWORD **)this + 9));
      v3 = poi;
      v33 = poi_8;
      if ( poi != poi_8 )
      {
        v26 = v2;
        do
        {
          v27 = v3;
          RBX::Voxel2::Region::expand(&v34, v3, 2u);
          RBX::Voxel2::Region::getChunkIds(&v32, &v34, 4u);
          *(_QWORD *)&v34.begin_.x = &v32;
          *(RBX::Vector3int32 *)&v34.begin_.z = v32.begin_;
          x = v32.end_.x;
          y = v32.end_.y;
          z = v32.end_.z;
          while ( v34.begin_.z != x || v34.end_.x != y || v34.end_.y != z )
          {
            for ( i = RBX::Graphics::SmoothCluster::getOrCreateChunk(this, (const RBX::Vector3int32 *)&v34.begin_.z, 0);
                  i && *((_BYTE *)i + 12) <= 4u;
                  i = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)i + 3) )
            {
              *((_BYTE *)i + 13) = 1;
            }
            RBX::Voxel2::IdRange::const_iterator::operator++((RBX::Voxel2::IdRange::const_iterator *)&v34);
          }
          ++v3;
        }
        while ( &v27[1] != v33 );
        v3 = poi;
        v2 = v26;
      }
      if ( v3 )
      {
        poi_8 = v3;
        operator delete(v3);
      }
    }
    v8 = *((_QWORD *)this + 7);
    *((_BYTE *)this + 80) = *(_BYTE *)(*((_QWORD *)this + 8) + 452LL);
    FrameTimeStats = RBX::FrameRateManager::GetFrameTimeStats(*(RBX::FrameRateManager_0 **)(v8 + 1664));
    if ( FrameTimeStats->buffer.m_size )
    {
      m_last = FrameTimeStats->buffer.m_last;
      if ( m_last == FrameTimeStats->buffer.m_buff )
        m_last = FrameTimeStats->buffer.m_end;
      v11 = *(m_last - 1);
    }
    else
    {
      v11 = 0.0;
    }
    *((double *)this + 130) = v11 / 1000.0 + *((double *)this + 130);
    v12 = *((_QWORD *)this + 51);
    v13 = *((_QWORD *)this + 52) - v12;
    if ( v13 )
    {
      v14 = 0xAAAAAAAAAAAAAAABLL * (v13 >> 2);
      v15 = (_DWORD *)(v12 + 8);
      v16 = 0;
      do
      {
        if ( *(v15 - 2) != *((_DWORD *)this + 110) )
          break;
        if ( *(v15 - 1) != *((_DWORD *)this + 111) )
          break;
        if ( *v15 != *((_DWORD *)this + 112) )
          break;
        ++v16;
        v15 += 3;
      }
      while ( v16 < v14 );
      while ( v14 != v16 )
      {
        for ( j = RBX::Graphics::SmoothCluster::getOrCreateChunk(this, (const RBX::Vector3int32 *)(v12 + 12 * v16), 0);
              j && *((_BYTE *)j + 12) <= 4u;
              j = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)j + 3) )
        {
          *((_BYTE *)j + 13) = 1;
        }
        v12 = *((_QWORD *)this + 51);
        v18 = (int *)(v12 + 12 * v16 + 20);
        v19 = v16 + 1;
        do
        {
          v16 = v19;
          if ( v19 >= 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 52) - v12) >> 2) )
            break;
          if ( *(v18 - 2) != *((_DWORD *)this + 110) )
            break;
          if ( *(v18 - 1) != *((_DWORD *)this + 111) )
            break;
          v20 = *v18;
          ++v19;
          v18 += 3;
        }
        while ( v20 == *((_DWORD *)this + 112) );
      }
    }
    *((_QWORD *)this + 52) = v12;
    *((_QWORD *)this + 54) = 0;
    v21 = *(_QWORD *)(*((_QWORD *)this + 7) + 1656LL);
    LODWORD(poi_8) = *(_DWORD *)(v21 + 16);
    poi = *(RBX::Voxel2::Region **)(v21 + 8);
    RBX::Graphics::SmoothCluster::updateLod(this, (const RBX::Vector3 *)&poi);
    std::__sort<std::__less<RBX::Graphics::SmoothCluster::UpdateRequest,RBX::Graphics::SmoothCluster::UpdateRequest> &,RBX::Graphics::SmoothCluster::UpdateRequest*>(
      *((RBX::Graphics::SmoothCluster::UpdateRequest **)this + 57),
      *((RBX::Graphics::SmoothCluster::UpdateRequest **)this + 58),
      (std::__less<RBX::Graphics::SmoothCluster::UpdateRequest,RBX::Graphics::SmoothCluster::UpdateRequest> *)&v32);
    v28.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v22 = (RBX::Graphics::SmoothCluster::Chunk **)*((_QWORD *)this + 57);
    v23 = (RBX::Graphics::SmoothCluster::Chunk **)*((_QWORD *)this + 58);
    if ( v22 != v23 )
    {
      do
      {
        RBX::Graphics::SmoothCluster::updateChunkPrepare(this, *v22);
        if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 7) + 1704LL) + 45LL)
          && ((RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v28.sec) * 1000.0 > 1.0
           || (unsigned __int64)(0x4EC4EC4EC4EC4EC5LL * ((__int64)(*((_QWORD *)this + 61) - *((_QWORD *)this + 60)) >> 4)) > 7) )
        {
          break;
        }
        v22 += 2;
      }
      while ( v23 != v22 );
      v22 = (RBX::Graphics::SmoothCluster::Chunk **)*((_QWORD *)this + 57);
    }
    *((_QWORD *)this + 58) = v22;
    v24 = *((_QWORD *)this + 7);
    if ( *(_BYTE *)(*(_QWORD *)(v24 + 1704) + 45LL) && *((_QWORD *)this + 60) != *((_QWORD *)this + 61) )
    {
      RBX::Graphics::SmoothCluster::getSolidMaterial(this);
      RBX::Graphics::SmoothCluster::getWaterMaterial(this);
      v24 = *((_QWORD *)this + 7);
    }
    if ( *((_DWORD *)this + 262) != *(_DWORD *)(v24 + 2000) )
      RBX::Graphics::SmoothCluster::getWaterMaterial(this);
    RBX::Graphics::SmoothCluster::updateWater(this);
    RBX::Graphics::SmoothCluster::updateMaterialLayerColorConstants(this);
    *((_DWORD *)this + 262) = *(_DWORD *)(*((_QWORD *)this + 7) + 2000LL);
    RBX::Memory::setCurrentCategory(category);
    RBX::Profiler::leaveRegion(v2, enterTimestamp);
  }
}


// Address: 0x20321b0 | Name: _ZN3RBX8Graphics13SmoothCluster9updateLodERKN3G3D7Vector3E
void __fastcall RBX::Graphics::SmoothCluster::updateLod(RBX::Graphics::SmoothCluster *this, const RBX::Vector3 *poi)
{
  RBX::Profiler::Token v2; // r15
  uint64_t v3; // r12
  RBX::Graphics::SmoothCluster::Chunk *v4; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v5; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v6; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v7; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v8; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v9; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v10; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v11; // rdx

  if ( !(_BYTE)byte_2ABA848 && __cxa_guard_acquire(&byte_2ABA848) )
  {
    qword_2ABA840 = RBX::Profiler::getToken("Render", "updateLod", -1);
    __cxa_guard_release(&byte_2ABA848);
  }
  v2 = qword_2ABA840;
  v3 = RBX::Profiler::enterRegion(qword_2ABA840);
  v4 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 43);
  if ( v4 )
    RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v4);
  v5 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 47);
  if ( v5 )
    RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v5);
  v6 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 45);
  if ( v6 )
    RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v6);
  v7 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 49);
  if ( v7 )
    RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v7);
  v8 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 44);
  if ( v8 )
    RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v8);
  v9 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 48);
  if ( v9 )
    RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v9);
  v10 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 46);
  if ( v10 )
    RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v10);
  v11 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 50);
  if ( v11 )
    RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v11);
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x2032330 | Name: _ZN3RBX8Graphics13SmoothCluster18updateChunkPrepareEPNS1_5ChunkE
void __fastcall RBX::Graphics::SmoothCluster::updateChunkPrepare(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  int v3; // ebp
  __int64 v4; // rax
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::detail::sp_counted_base *v9; // rcx
  boost::detail::sp_counted_base *v10; // rcx
  boost::detail::sp_counted_base *v11; // rcx
  _OWORD *v12; // rax
  boost::detail::sp_counted_base *v13; // rbx
  RBX::Graphics::SmoothCluster::UpdateChunk v14; // [rsp+0h] [rbp-138h] BYREF
  RBX::Voxel2::Box v15; // [rsp+D0h] [rbp-68h] BYREF
  RBX::Voxel2::Region region; // [rsp+F0h] [rbp-48h] BYREF

  v3 = *((unsigned __int8 *)chunk + 12);
  v4 = (unsigned int)(*(_DWORD *)chunk << (v3 + 4));
  v5 = (unsigned int)(*((_DWORD *)chunk + 1) << (v3 + 4));
  v6 = *((_DWORD *)chunk + 2) << (v3 + 4);
  v14.chunk = (RBX::Graphics::SmoothCluster::Chunk *)(v4 + (v5 << 32));
  v14.box.sizeX = v6;
  v14.box.sizeZ = (16 << v3) + v5;
  v14.box.sizeY = (16 << v3) + v4;
  v14.box.sliceXZ = v6 + (16 << v3);
  RBX::Voxel2::Region::expand(&region, (const RBX::Voxel2::Region *)&v14, 2 << v3);
  RBX::Voxel2::Grid::read(
    &v15,
    *((const RBX::Voxel2::Grid **)this + 9),
    &region,
    v3,
    RBX::Voxel2::Grid::BoxReturnType::UpSampleIfNeeded);
  if ( v15.data.px )
  {
    memset(v14.borders, 0, sizeof(v14.borders));
    v14.chunk = chunk;
    v14.box = v15;
    if ( v15.data.pn.pi_ )
      _InterlockedAdd(&v15.data.pn.pi_->use_count_, 1u);
    memset(v14.borders, 0, 24);
    RBX::Voxel2::Box::Box(&v14.borders[0].box);
    memset(&v14.borders[1], 0, 24);
    RBX::Voxel2::Box::Box(&v14.borders[1].box);
    memset(&v14.borders[2], 0, 24);
    RBX::Voxel2::Box::Box(&v14.borders[2].box);
    if ( (unsigned int)*((unsigned __int8 *)chunk + 12) + 1 < 5 )
    {
      RBX::Graphics::SmoothCluster::updateChunkPrepareBorder(this, chunk, 0, v14.borders);
      RBX::Graphics::SmoothCluster::updateChunkPrepareBorder(this, chunk, 1, &v14.borders[1]);
      RBX::Graphics::SmoothCluster::updateChunkPrepareBorder(this, chunk, 2, &v14.borders[2]);
    }
    v7 = *((_QWORD *)this + 61);
    if ( v7 == *((_QWORD *)this + 62) )
    {
      std::vector<RBX::Graphics::SmoothCluster::UpdateChunk>::__push_back_slow_path<RBX::Graphics::SmoothCluster::UpdateChunk const&>(
        (RBX::Graphics::SmoothCluster *)((char *)this + 480),
        &v14);
    }
    else
    {
      *(_QWORD *)v7 = v14.chunk;
      *(_OWORD *)(v7 + 8) = *(_OWORD *)&v14.box.sizeX;
      *(_QWORD *)(v7 + 24) = v14.box.data.px;
      pi = v14.box.data.pn.pi_;
      *(_QWORD *)(v7 + 32) = v14.box.data.pn.pi_;
      if ( pi )
        _InterlockedAdd(&pi->use_count_, 1u);
      *(_QWORD *)(v7 + 56) = *(_QWORD *)&v14.borders[0].region.end_.y;
      *(_OWORD *)(v7 + 40) = *(_OWORD *)&v14.borders[0].region.begin_.x;
      *(_OWORD *)(v7 + 64) = *(_OWORD *)&v14.borders[0].box.sizeX;
      *(_QWORD *)(v7 + 80) = v14.borders[0].box.data.px;
      v9 = v14.borders[0].box.data.pn.pi_;
      *(_QWORD *)(v7 + 88) = v14.borders[0].box.data.pn.pi_;
      if ( v9 )
        _InterlockedAdd(&v9->use_count_, 1u);
      *(_QWORD *)(v7 + 112) = *(_QWORD *)&v14.borders[1].region.end_.y;
      *(_OWORD *)(v7 + 96) = *(_OWORD *)&v14.borders[1].region.begin_.x;
      *(_OWORD *)(v7 + 120) = *(_OWORD *)&v14.borders[1].box.sizeX;
      *(_QWORD *)(v7 + 136) = v14.borders[1].box.data.px;
      v10 = v14.borders[1].box.data.pn.pi_;
      *(_QWORD *)(v7 + 144) = v14.borders[1].box.data.pn.pi_;
      if ( v10 )
        _InterlockedAdd(&v10->use_count_, 1u);
      *(_QWORD *)(v7 + 168) = *(_QWORD *)&v14.borders[2].region.end_.y;
      *(_OWORD *)(v7 + 152) = *(_OWORD *)&v14.borders[2].region.begin_.x;
      *(_OWORD *)(v7 + 176) = *(_OWORD *)&v14.borders[2].box.sizeX;
      *(_QWORD *)(v7 + 192) = v14.borders[2].box.data.px;
      v11 = v14.borders[2].box.data.pn.pi_;
      *(_QWORD *)(v7 + 200) = v14.borders[2].box.data.pn.pi_;
      if ( v11 )
        _InterlockedAdd(&v11->use_count_, 1u);
      *((_QWORD *)this + 61) += 208LL;
    }
    RBX::Graphics::SmoothCluster::UpdateChunk::~UpdateChunk(&v14);
  }
  else
  {
    v14.box.sizeX = *((_DWORD *)chunk + 2);
    v14.chunk = *(RBX::Graphics::SmoothCluster::Chunk **)chunk;
    v14.box.sizeY = *((unsigned __int8 *)chunk + 12);
    v12 = (_OWORD *)*((_QWORD *)this + 67);
    if ( v12 == *((_OWORD **)this + 68) )
    {
      std::vector<RBX::Graphics::SmoothCluster::DestroyChunk>::__push_back_slow_path<RBX::Graphics::SmoothCluster::DestroyChunk const&>(
        (RBX::Graphics::SmoothCluster *)((char *)this + 528),
        (const RBX::Graphics::SmoothCluster::DestroyChunk *)&v14);
    }
    else
    {
      *v12 = *(_OWORD *)&v14.chunk;
      *((_QWORD *)this + 67) += 16LL;
    }
  }
  v13 = v15.data.pn.pi_;
  if ( v15.data.pn.pi_ && !_InterlockedSub(&v15.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
    if ( !_InterlockedSub(&v13->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
  }
}


// Address: 0x20327c0 | Name: _ZN3RBX8Graphics13SmoothCluster13updatePerformEv
void __fastcall RBX::Graphics::SmoothCluster::updatePerform(RBX::Graphics::SmoothCluster *this)
{
  RBX::Graphics::SmoothCluster *v1; // r13
  RBX::Profiler::Token v2; // r12
  const RBX::Graphics::SmoothCluster::UpdateChunk *v3; // rbx
  const RBX::Graphics::SmoothCluster::UpdateChunk *i; // rbp
  struct {_BYTE gap0;} *v5; // rdx
  __m128 v6; // xmm4
  __int64 *v7; // r12
  __int64 v8; // rbp
  char v9; // cl
  int v10; // edx
  int v11; // esi
  int v12; // edi
  int v13; // ebx
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  __m128 v16; // xmm3
  __int64 v17; // r15
  __int64 v18; // r13
  signed __int64 v19; // rdi
  char *v20; // rbx
  const void *v21; // rsi
  signed __int64 v22; // rcx
  unsigned __int64 v23; // r13
  __int64 v24; // rbp
  RBX::Graphics::SmoothCluster::UpdateChunk *v25; // rbp
  RBX::Graphics::SmoothCluster::UpdateChunk *j; // rbx
  unsigned int *v27; // rbx
  unsigned int *v28; // r15
  unsigned __int64 v29; // r11
  unsigned __int64 v30; // r10
  unsigned __int64 v31; // r14
  __int64 v32; // rsi
  signed int v33; // r8d
  signed int v34; // eax
  struct _Unwind_Exception *v35; // rax
  struct _Unwind_Exception *v36; // rbp
  RBX::Profiler::Token v37; // [rsp+0h] [rbp-A8h]
  unsigned int category; // [rsp+8h] [rbp-A0h]
  unsigned int v39; // [rsp+Ch] [rbp-9Ch]
  void *ptr[2]; // [rsp+10h] [rbp-98h] BYREF
  char *v41; // [rsp+20h] [rbp-88h]
  double sec; // [rsp+30h] [rbp-78h]
  uint64_t enterTimestamp; // [rsp+38h] [rbp-70h]
  RBX::Profiler::Token token; // [rsp+40h] [rbp-68h]
  uint64_t v45; // [rsp+48h] [rbp-60h]
  double v46; // [rsp+50h] [rbp-58h]
  RBX::Graphics::SmoothCluster *v47; // [rsp+58h] [rbp-50h]
  __int64 v48; // [rsp+60h] [rbp-48h] BYREF
  float v49; // [rsp+68h] [rbp-40h]
  __int64 v50; // [rsp+6Ch] [rbp-3Ch] BYREF
  float v51; // [rsp+74h] [rbp-34h]

  if ( *((_QWORD *)this + 9) )
  {
    v1 = this;
    if ( !(_BYTE)byte_2ABA828 && __cxa_guard_acquire(&byte_2ABA828) )
    {
      qword_2ABA820 = RBX::Profiler::getToken("Render", "updateTerrainPerform", -1);
      __cxa_guard_release(&byte_2ABA828);
    }
    v2 = qword_2ABA820;
    v45 = RBX::Profiler::enterRegion(qword_2ABA820);
    v39 = RBX::Memory::setCurrentCategory(dword_2ABA6B8);
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v3 = (const RBX::Graphics::SmoothCluster::UpdateChunk *)*((_QWORD *)this + 60);
    for ( i = (const RBX::Graphics::SmoothCluster::UpdateChunk *)*((_QWORD *)this + 61); i != v3; ++v3 )
    {
      RBX::Graphics::SmoothCluster::updateChunkPerform(this, v3->chunk, v3);
      if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 7) + 1704LL) + 45LL)
        && (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0 > 3.0 )
      {
        break;
      }
    }
    if ( stru_2ABA6E0.value && *((_QWORD *)this + 63) != *((_QWORD *)this + 64) )
    {
      v37 = v2;
      v46 = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
      category = RBX::Memory::setCurrentCategory(dword_2ABA6BC);
      if ( !(_BYTE)byte_2ABA838 && __cxa_guard_acquire(&byte_2ABA838) )
      {
        qword_2ABA830 = RBX::Profiler::getToken("Render", "plantGrass", -1);
        __cxa_guard_release(&byte_2ABA838);
      }
      token = qword_2ABA830;
      enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA830);
      std::__sort<RBX::Graphics::SmoothCluster::updatePerform(void)::$_0 &,RBX::Graphics::SmoothCluster::UpdateGrass *>(
        *((RBX::Graphics::SmoothCluster::UpdateGrass **)this + 63),
        *((RBX::Graphics::SmoothCluster::UpdateGrass **)this + 64),
        v5);
      v7 = (__int64 *)*((_QWORD *)this + 63);
      sec = *((double *)this + 64);
      if ( v7 != *(__int64 **)&sec )
      {
        v47 = this;
        do
        {
          v8 = *v7;
          v9 = *(_DWORD *)(*v7 + 12) + 4;
          v10 = *(_DWORD *)*v7 << v9;
          v11 = *(_DWORD *)(*v7 + 4) << v9;
          v12 = *(_DWORD *)(*v7 + 8) << v9;
          v13 = 16 << *(_DWORD *)(*v7 + 12);
          v14 = 0;
          v15 = 0;
          v14.m128_f32[0] = (float)v10 * 4.0;
          v16 = 0;
          v15.m128_f32[0] = (float)v11 * 4.0;
          v17 = v7[1];
          v16.m128_f32[0] = (float)(v10 + v13) * 4.0;
          v6.m128_f32[0] = (float)(v11 + v13) * 4.0;
          _mm_storel_ps((double *)&v48, _mm_unpacklo_ps(v14, v15));
          v49 = (float)v12 * 4.0;
          _mm_storel_ps((double *)&v50, _mm_unpacklo_ps(v16, v6));
          v51 = (float)(v12 + v13) * 4.0;
          v18 = *v7;
          *(_OWORD *)ptr = 0;
          v41 = 0;
          v19 = *(_QWORD *)(v18 + 112) - *(_QWORD *)(v18 + 104);
          if ( v19 )
          {
            if ( 0xAAAAAAAAAAAAAAABLL * (v19 >> 2) >= 0x1555555555555556LL )
            {
              std::__vector_base_common<true>::__throw_length_error(ptr);
              v36 = v35;
              if ( ptr[0] )
              {
                ptr[1] = ptr[0];
                operator delete(ptr[0]);
              }
              RBX::Profiler::leaveRegion(token, enterTimestamp);
              RBX::Memory::setCurrentCategory(category);
              RBX::Memory::setCurrentCategory(v39);
              RBX::Profiler::leaveRegion(v37, v45);
              _Unwind_Resume(v36);
            }
            v20 = (char *)operator new(v19);
            ptr[1] = v20;
            ptr[0] = v20;
            v41 = &v20[4 * (v19 >> 2)];
            v21 = *(const void **)(v18 + 104);
            v22 = *(_QWORD *)(v18 + 112) - (_QWORD)v21;
            if ( v22 > 0 )
            {
              v23 = v22 / 0xCuLL;
              memcpy(v20, v21, v22);
              ptr[1] = &v20[12 * v23];
            }
          }
          v24 = v8 + 184;
          v1 = v47;
          RBX::Graphics::SmoothCluster::plantGrass(v47, v17, &v48, ptr, v17 == v24);
          if ( ptr[0] )
          {
            ptr[1] = ptr[0];
            operator delete(ptr[0]);
          }
          *(_QWORD *)(*v7 + 8LL * (v17 == v24) + 136) = *(_QWORD *)(*v7 + 128);
          if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v1 + 7) + 1704LL) + 45LL)
            && (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - v46) * 1000.0 > 3.0
            && (!*((_BYTE *)v7 + 16) || stru_2ABA740.value) )
          {
            break;
          }
          v7 += 3;
        }
        while ( *(__int64 **)&sec != v7 );
      }
      RBX::Profiler::leaveRegion(token, enterTimestamp);
      RBX::Memory::setCurrentCategory(category);
      v2 = v37;
    }
    v25 = (RBX::Graphics::SmoothCluster::UpdateChunk *)*((_QWORD *)v1 + 60);
    for ( j = (RBX::Graphics::SmoothCluster::UpdateChunk *)*((_QWORD *)v1 + 61);
          v25 != j;
          RBX::Graphics::SmoothCluster::UpdateChunk::~UpdateChunk(j) )
    {
      --j;
    }
    *((_QWORD *)v1 + 61) = v25;
    v27 = (unsigned int *)*((_QWORD *)v1 + 66);
    *((_QWORD *)v1 + 64) = *((_QWORD *)v1 + 63);
    v28 = (unsigned int *)*((_QWORD *)v1 + 67);
    if ( v27 != v28 )
    {
      do
      {
        v29 = *v27;
        v30 = v27[1];
        v31 = v27[2];
        v32 = *(_QWORD *)((char *)v1
                        + 8 * (v31 >> 31)
                        + ((*v27 >> 26) & 0xFFFFFFE0)
                        + ((v27[1] >> 27) & 0xFFFFFFF0)
                        + 344);
        if ( v32 )
        {
          v33 = v27[3];
          v34 = *(unsigned __int8 *)(v32 + 12);
          if ( v33 <= v34
            && (int)v29 >> (v34 - v33) == *(_DWORD *)v32
            && (int)v30 >> (v34 - v33) == *(_DWORD *)(v32 + 4)
            && (int)v31 >> (v34 - v33) == *(_DWORD *)(v32 + 8) )
          {
            if ( v33 == v34 )
            {
LABEL_35:
              RBX::Graphics::SmoothCluster::destroyChunk(v1, (RBX::Graphics::SmoothCluster::Chunk *)v32);
            }
            else
            {
              while ( 1 )
              {
                v32 = *(_QWORD *)(v32
                                + 32 * ((v29 >> (~(_BYTE)v33 + v34)) & 1)
                                + 16 * ((v30 >> (~(_BYTE)v33 + v34)) & 1)
                                + 8 * ((v31 >> (~(_BYTE)v33 + v34)) & 1)
                                + 32);
                if ( !v32 )
                  break;
                v34 = *(unsigned __int8 *)(v32 + 12);
                if ( v33 == v34 )
                  goto LABEL_35;
              }
            }
          }
        }
        v27 += 4;
      }
      while ( v27 != v28 );
      v27 = (unsigned int *)*((_QWORD *)v1 + 66);
    }
    *((_QWORD *)v1 + 67) = v27;
    RBX::Graphics::SmoothCluster::destroyGeometry(v1);
    RBX::Graphics::SmoothCluster::updateWaterMaterial(v1);
    RBX::Graphics::SmoothCluster::updateMaterialConstants(v1);
    if ( stru_2ABA6E0.value )
      RBX::Graphics::SmoothCluster::updateGrassMaterialConstants(v1);
    RBX::Memory::setCurrentCategory(v39);
    RBX::Profiler::leaveRegion(v2, v45);
  }
}


// Address: 0x2032e30 | Name: _ZN3RBX8Graphics13SmoothCluster18updateChunkPerformEPNS1_5ChunkERKNS1_11UpdateChunkE
void __fastcall RBX::Graphics::SmoothCluster::updateChunkPerform(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        const RBX::Graphics::SmoothCluster::UpdateChunk *update)
{
  __int64 v4; // rax
  __int64 v5; // r15
  __int64 v6; // rbp
  bool value; // bl
  __int64 v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  int v15; // esi
  int v16; // edi
  int v17; // ebx
  float v18; // xmm0_4
  _BOOL8 v19; // rax
  _BOOL8 v20; // r9
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // rbp
  unsigned int *v23; // rbx
  void *v24; // rdi
  unsigned __int64 v25; // rcx
  void *v26; // rax
  unsigned int v27; // ecx
  __int64 v28; // rbp
  unsigned __int64 v29; // r15
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // edx
  float v34; // [rsp+4h] [rbp-124h]
  float resulta; // [rsp+8h] [rbp-120h]
  RBX::Graphics::SmoothCluster::RenderData *result; // [rsp+8h] [rbp-120h]
  _BYTE v37[32]; // [rsp+10h] [rbp-118h] BYREF
  __int128 v38; // [rsp+30h] [rbp-F8h]
  void *v39[2]; // [rsp+40h] [rbp-E8h]
  void *v40[2]; // [rsp+50h] [rbp-D8h]
  __int128 v41; // [rsp+60h] [rbp-C8h]
  void *ptr[2]; // [rsp+70h] [rbp-B8h]
  __int64 v43; // [rsp+80h] [rbp-A8h]
  float v44; // [rsp+94h] [rbp-94h]
  float v45; // [rsp+98h] [rbp-90h]
  float v46; // [rsp+9Ch] [rbp-8Ch]
  RBX::Vector4 packInfo; // [rsp+A0h] [rbp-88h] BYREF
  RBX::Vector4 unpackInfo; // [rsp+B0h] [rbp-78h] BYREF
  RBX::Voxel2::Region v49; // [rsp+C0h] [rbp-68h] BYREF
  RBX::Graphics::SmoothCluster::IndexData shadowIndexData; // [rsp+D8h] [rbp-50h] BYREF
  RBX::Graphics::SmoothCluster::IndexData waterIndexData; // [rsp+E8h] [rbp-40h] BYREF

  v4 = *((_QWORD *)chunk + 20);
  v5 = *((_QWORD *)chunk + 22);
  v6 = *((_QWORD *)chunk + 23);
  *((_BYTE *)chunk + 13) = 0;
  *(_WORD *)((char *)chunk + 15) = 0;
  value = stru_2ABA740.value;
  *((_DWORD *)chunk + 38) |= 0xFFFFFFu;
  *((_QWORD *)chunk + 20) = 0;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v10 = *((_QWORD *)chunk + 21);
  *((_QWORD *)chunk + 21) = 0;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  if ( !value )
  {
    v11 = *((_QWORD *)chunk + 22);
    *((_QWORD *)chunk + 22) = 0;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    v12 = *((_QWORD *)chunk + 23);
    *((_QWORD *)chunk + 23) = 0;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  v13 = *((_DWORD *)chunk + 3);
  v14 = (unsigned int)(*(_DWORD *)chunk << (v13 + 4));
  v15 = *((_DWORD *)chunk + 1) << (v13 + 4);
  v16 = *((_DWORD *)chunk + 2) << (v13 + 4);
  v17 = 16 << *((_DWORD *)chunk + 3);
  *(_QWORD *)v37 = v14 + ((unsigned __int64)(unsigned int)(*((_DWORD *)chunk + 1) << (v13 + 4)) << 32);
  *(_DWORD *)&v37[8] = v16;
  *(_DWORD *)&v37[16] = v17 + v15;
  *(_DWORD *)&v37[12] = v17 + v14;
  *(_DWORD *)&v37[20] = v16 + v17;
  RBX::Voxel2::Region::expand(&v49, (const RBX::Voxel2::Region *)v37, 2 << v13);
  v46 = (float)v49.begin_.x * 4.0;
  resulta = (float)v49.begin_.y * 4.0;
  v34 = (float)v49.begin_.z * 4.0;
  v45 = floorf(v46 * -16.0);
  v44 = floorf(resulta * -16.0);
  v18 = floorf(-16.0 * v34);
  packInfo.x = v45;
  packInfo.y = v44;
  packInfo.z = v18;
  packInfo.w = 64.0;
  unpackInfo.x = v46;
  unpackInfo.y = resulta;
  unpackInfo.z = v34;
  unpackInfo.w = 0.0625;
  if ( stru_2ABA728.value )
  {
    *((_QWORD *)chunk + 24) = 0x7F7FFFFF7F7FFFFFLL;
    *((_DWORD *)chunk + 50) = 2139095039;
    *(_QWORD *)((char *)chunk + 204) = 0xFF7FFFFFFF7FFFFFLL;
    *((_DWORD *)chunk + 53) = -8388609;
  }
  *(_OWORD *)ptr = 0;
  v41 = 0;
  *(_OWORD *)v40 = 0;
  *(_OWORD *)v39 = 0;
  v38 = 0;
  memset(v37, 0, sizeof(v37));
  v43 = 0;
  RBX::Graphics::SmoothCluster::updateChunkPerformBorder(
    this,
    chunk,
    update,
    0,
    &packInfo,
    (RBX::Voxel2::Mesher::GraphicsMeshPacked *)v37);
  v19 = v6 != 0;
  v20 = v5 != 0;
  v21 = (unsigned __int64)((char *)v39[1] - (char *)v39[0]) >> 2;
  v49.begin_.x = v21;
  v22 = ((unsigned __int64)v41 - (unsigned __int64)v40[1]) >> 2;
  waterIndexData.stitchX = v22;
  shadowIndexData.stitchX = (unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 2;
  RBX::Graphics::SmoothCluster::updateChunkPerformBase(
    this,
    chunk,
    update,
    &packInfo,
    (RBX::Voxel2::Mesher::GraphicsMeshPacked *)v37,
    v20,
    v19);
  v23 = (unsigned int *)((char *)chunk + 152);
  v24 = v40[1];
  v49.begin_.y = (unsigned __int64)((char *)v39[1] - (char *)v39[0]) >> 2;
  v25 = ((unsigned __int64)v41 - (unsigned __int64)v40[1]) >> 2;
  waterIndexData.base = v25;
  v26 = ptr[0];
  shadowIndexData.base = (unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 2;
  if ( v49.begin_.y == (_DWORD)v21 && (_DWORD)v25 == (_DWORD)v22 )
  {
    v27 = *v23 & 0xFF000000;
  }
  else
  {
    RBX::Graphics::SmoothCluster::updateChunkPerformBorder(
      this,
      chunk,
      update,
      2,
      &packInfo,
      (RBX::Voxel2::Mesher::GraphicsMeshPacked *)v37);
    v49.begin_.z = (unsigned __int64)((char *)v39[1] - (char *)v39[0]) >> 2;
    waterIndexData.stitchZ = ((unsigned __int64)v41 - (unsigned __int64)v40[1]) >> 2;
    shadowIndexData.stitchZ = (unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 2;
    RBX::Graphics::SmoothCluster::updateChunkPerformBorder(
      this,
      chunk,
      update,
      1,
      &packInfo,
      (RBX::Voxel2::Mesher::GraphicsMeshPacked *)v37);
    result = (RBX::Graphics::SmoothCluster::RenderData *)((char *)chunk + 152);
    v49.end_.x = (unsigned __int64)((char *)v39[1] - (char *)v39[0]) >> 2;
    waterIndexData.stitchY = ((unsigned __int64)v41 - (unsigned __int64)v40[1]) >> 2;
    shadowIndexData.stitchY = (unsigned __int64)((char *)ptr[1] - (char *)ptr[0]) >> 2;
    if ( *((_BYTE *)this + 80) )
    {
      if ( stru_2ABA6E0.value && stru_2ABA710.value )
      {
        v28 = *(_QWORD *)v37;
        if ( *(_QWORD *)&v37[8] != *(_QWORD *)v37 )
        {
          v29 = 0;
          v30 = 6;
          do
          {
            if ( RBX::Graphics::SmoothCluster::isGeometryGrass(
                   this,
                   *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 29) + 48LL)
                            + 16LL * *(unsigned __int8 *)(v30 + v28 + *(__int16 *)(v28 + v30) + 5)
                            + 12)) )
            {
              *(_WORD *)(v28 + v30) = *(_WORD *)(v28 + v30) + 8 * (*(_WORD *)(v28 + v30) > 0) - 4;
            }
            ++v29;
            v28 = *(_QWORD *)v37;
            v30 += 20;
          }
          while ( v29 < 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*(_QWORD *)&v37[8] - *(_QWORD *)v37) >> 2) );
        }
      }
    }
    v23 = (unsigned int *)((char *)chunk + 152);
    RBX::Graphics::SmoothCluster::uploadGeometry(
      this,
      result,
      0,
      &unpackInfo,
      0x14u,
      (const RBX::Voxel2::Mesher::GraphicsMeshPacked *)v37,
      (const RBX::Graphics::SmoothCluster::IndexData *)&v49,
      (const __m128i *)&waterIndexData,
      (const __m128i *)&shadowIndexData);
    if ( chunk )
    {
      v31 = *((_QWORD *)chunk + 12);
      if ( v31 )
      {
        v32 = *((_QWORD *)this + 7);
        if ( v32 )
          *(_DWORD *)(v31 + 72) = *(_DWORD *)(*(_QWORD *)(v32 + 1616) + 112LL) + 1;
      }
    }
    v24 = v40[1];
    v33 = 1;
    if ( (unsigned int)(((((char *)v39[1] - (char *)v39[0]) >> 2) + ((__int64)(v41 - (unsigned __int64)v40[1]) >> 2))
                      / 3uLL) >> 6 )
      v33 = ((unsigned int)(((((char *)v39[1] - (char *)v39[0]) >> 2) + ((__int64)(v41 - (unsigned __int64)v40[1]) >> 2))
                          / 3uLL) >> 6)
          & 0xFFFFFF;
    v27 = v33 | *(_DWORD *)result & 0xFF000000;
    v26 = ptr[0];
  }
  *v23 = v27;
  if ( v26 )
  {
    ptr[1] = v26;
    operator delete(v26);
    v24 = v40[1];
  }
  if ( v24 )
  {
    *(_QWORD *)&v41 = v24;
    operator delete(v24);
  }
  if ( v39[0] )
  {
    v39[1] = v39[0];
    operator delete(v39[0]);
  }
  if ( *(_QWORD *)&v37[24] )
  {
    *(_QWORD *)&v38 = *(_QWORD *)&v37[24];
    operator delete(*(void **)&v37[24]);
  }
  if ( *(_QWORD *)v37 )
  {
    *(_QWORD *)&v37[8] = *(_QWORD *)v37;
    operator delete(*(void **)v37);
  }
}


// Address: 0x20334e0 | Name: _ZN3RBX8Graphics13SmoothCluster8getChunkERKNS_12Vector3int32Ei
RBX::Graphics::SmoothCluster::Chunk *__fastcall RBX::Graphics::SmoothCluster::getChunk(
        RBX::Graphics::SmoothCluster *this,
        const RBX::Vector3int32 *id,
        int lod)
{
  unsigned __int64 x; // r8
  unsigned __int64 y; // r9
  unsigned __int64 z; // r10
  RBX::Graphics::SmoothCluster::Chunk *result; // rax
  int v7; // esi
  char v8; // cl

  x = (unsigned int)id->x;
  y = (unsigned int)id->y;
  z = (unsigned int)id->z;
  result = *(RBX::Graphics::SmoothCluster::Chunk **)((char *)this
                                                   + 8 * (z >> 31)
                                                   + (((unsigned int)id->x >> 26) & 0xFFFFFFE0)
                                                   + (((unsigned int)id->y >> 27) & 0xFFFFFFF0)
                                                   + 344);
  if ( result )
  {
    v7 = *((unsigned __int8 *)result + 12);
    v8 = v7 - lod;
    if ( v7 >= lod
      && (int)x >> v8 == *(_DWORD *)result
      && (int)y >> v8 == *((_DWORD *)result + 1)
      && (int)z >> v8 == *((_DWORD *)result + 2) )
    {
      if ( v7 == lod )
        return result;
      while ( 1 )
      {
        result = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)result
                                                        + 4 * ((x >> (~(_BYTE)lod + v7)) & 1)
                                                        + 2 * ((y >> (~(_BYTE)lod + v7)) & 1)
                                                        + ((z >> (~(_BYTE)lod + v7)) & 1)
                                                        + 4);
        if ( !result )
          break;
        v7 = *((unsigned __int8 *)result + 12);
        if ( v7 == lod )
          return result;
      }
    }
  }
  return 0;
}


// Address: 0x20335a0 | Name: _ZN3RBX8Graphics13SmoothCluster12destroyChunkEPNS1_5ChunkE
void __fastcall RBX::Graphics::SmoothCluster::destroyChunk(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  RBX::Graphics::SmoothCluster::Chunk *v2; // rbx
  RBX::Graphics::SmoothCluster::Chunk *v3; // rcx
  unsigned int v4; // eax
  RBX::Graphics::SmoothCluster::Chunk *v5; // r12
  RBX::Graphics::SmoothCluster::Chunk **v6; // r13
  RBX::Graphics::SmoothCluster::Chunk *v7; // rax
  __int64 v8; // rdx
  char *v9; // r15
  RBX::Graphics::SmoothCluster::Chunk *v10; // rax
  boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk> v11; // [rsp+8h] [rbp-30h] BYREF

  v2 = chunk;
  v3 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)chunk + 3);
  v4 = *(_DWORD *)chunk;
  if ( v3 )
  {
    while ( 1 )
    {
      v5 = v3;
      v6 = (RBX::Graphics::SmoothCluster::Chunk **)((char *)v3
                                                  + 32 * (v4 & 1)
                                                  + 16 * (*((_DWORD *)v2 + 1) & 1)
                                                  + 8 * (*((_DWORD *)v2 + 2) & 1)
                                                  + 32);
      if ( *((_BYTE *)v2 + 14) )
      {
        RBX::Graphics::SmoothCluster::markActive(this, v2, 0);
        RBX::Graphics::SmoothCluster::updateNeighborsStitchMask(this, v2);
      }
      v7 = *v6;
      *v6 = 0;
      v11.px = v7;
      boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v11);
      if ( *((_QWORD *)v5 + 4)
        || *((_QWORD *)v5 + 8)
        || *((_QWORD *)v5 + 6)
        || *((_QWORD *)v5 + 10)
        || *((_QWORD *)v5 + 5)
        || *((_QWORD *)v5 + 9)
        || *((_QWORD *)v5 + 7)
        || *((_QWORD *)v5 + 11) )
      {
        break;
      }
      v3 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v5 + 3);
      v4 = *(_DWORD *)v5;
      v2 = v5;
      if ( !v3 )
        goto LABEL_15;
    }
  }
  else
  {
    v5 = chunk;
LABEL_15:
    v8 = (*((_DWORD *)v5 + 2) >> 28) & 8;
    v9 = (char *)this + 32 * (v4 >> 31) + ((*((_DWORD *)v5 + 1) >> 27) & 0x10);
    v10 = *(RBX::Graphics::SmoothCluster::Chunk **)&v9[v8 + 344];
    *(_QWORD *)&v9[v8 + 344] = 0;
    v11.px = v10;
    boost::scoped_ptr<RBX::Graphics::SmoothCluster::Chunk>::~scoped_ptr(&v11);
  }
}


// Address: 0x20336f0 | Name: _ZN3RBX8Graphics13SmoothCluster15destroyGeometryEv
void __fastcall RBX::Graphics::SmoothCluster::destroyGeometry(RBX::Graphics::SmoothCluster *this)
{
  RBX::Profiler::Token v2; // r15
  uint64_t v3; // r14
  std::vector<RBX::Graphics::SmoothCluster::DestroyGeometry> *v4; // rdi
  std::vector<RBX::Graphics::SmoothCluster::DestroyGeometry>::const_iterator v5; // rsi
  const RBX::Graphics::SmoothCluster::DestroyGeometry *v6; // rcx
  std::__wrap_iter<const RBX::Graphics::SmoothCluster::DestroyGeometry *>::iterator_type v7; // rax
  unsigned int v8; // ebp
  unsigned int age; // edx
  bool v10; // bl
  __int64 v12; // rax
  __int64 i; // rcx

  if ( !(_BYTE)byte_2ABA878 && __cxa_guard_acquire(&byte_2ABA878) )
  {
    qword_2ABA870 = RBX::Profiler::getToken("Render", "destroyGeometry", -1);
    __cxa_guard_release(&byte_2ABA878);
  }
  v2 = qword_2ABA870;
  v3 = RBX::Profiler::enterRegion(qword_2ABA870);
  v4 = (RBX::Graphics::SmoothCluster *)((char *)this + 552);
  v5.__i = (std::__wrap_iter<const RBX::Graphics::SmoothCluster::DestroyGeometry *>::iterator_type)*((_QWORD *)this + 69);
  v6 = (const RBX::Graphics::SmoothCluster::DestroyGeometry *)*((_QWORD *)this + 70);
  if ( v5.__i == v6 )
  {
    v8 = 0;
  }
  else
  {
    v7 = v5.__i + 1;
    v8 = 0;
    do
    {
      age = v7[-1].age;
      if ( age < 3 )
        break;
      v10 = age < 0x1E && v8 > 0x1F;
      v8 += !v10;
      if ( v10 )
        break;
    }
    while ( v6 != v7++ );
  }
  std::vector<RBX::Graphics::SmoothCluster::DestroyGeometry>::erase(
    v4,
    v5,
    (std::vector<RBX::Graphics::SmoothCluster::DestroyGeometry>::const_iterator)&v5.__i[v8]);
  v12 = *((_QWORD *)this + 69);
  for ( i = *((_QWORD *)this + 70); i != v12; v12 += 24 )
    ++*(_DWORD *)(v12 + 16);
  if ( !(_BYTE)byte_2ABA888 && __cxa_guard_acquire(&byte_2ABA888) )
  {
    qword_2ABA880 = RBX::Profiler::getLabelToken("Render");
    __cxa_guard_release(&byte_2ABA888);
  }
  RBX::Profiler::addLabelFormat(
    qword_2ABA880,
    "Destroyed %d queued %d",
    v8,
    -1431655765 * ((*((_QWORD *)this + 70) - *((_QWORD *)this + 69)) >> 3));
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x20338d0 | Name: _ZN3RBX8Graphics13SmoothCluster22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall RBX::Graphics::SmoothCluster::onTerrainRegionChanged(
        RBX::Graphics::SmoothCluster *this,
        const RBX::Voxel2::Region *region,
        unsigned int a3,
        RBX::DeferredContents a4)
{
  int x; // r13d
  int y; // r12d
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // r15
  size_t v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbp
  unsigned __int64 v12; // rax
  int v13; // edi
  __int64 v14; // rax
  int z; // [rsp+Ch] [rbp-6Ch]
  RBX::Voxel2::Region v16; // [rsp+10h] [rbp-68h] BYREF
  RBX::detail::DenseHashTable<RBX::Vector3int32,RBX::Vector3int32,RBX::detail::ItemInterfaceSet<RBX::Vector3int32>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32> > *v17; // [rsp+28h] [rbp-50h]
  RBX::Voxel2::IdRange v18; // [rsp+30h] [rbp-48h] BYREF

  RBX::Voxel2::Region::expand(&v16, region, 2u);
  RBX::Voxel2::Region::getChunkIds(&v18, &v16, 4u);
  *(_QWORD *)&v16.begin_.x = &v18;
  *(_QWORD *)&v16.begin_.z = *(_QWORD *)&v18.begin_.x;
  v16.end_.y = v18.begin_.z;
  x = v18.end_.x;
  y = v18.end_.y;
  z = v18.end_.z;
  v17 = (RBX::Graphics::SmoothCluster *)((char *)this + 408);
  if ( *(_QWORD *)&v18.begin_.x != *(_QWORD *)&v18.end_.x || v18.begin_.z != v18.end_.z )
  {
    do
    {
      v7 = (__int64)(*((_QWORD *)this + 52) - *((_QWORD *)this + 51)) >> 2;
      if ( *((_QWORD *)this + 54) >= v7 >> 2 )
      {
        RBX::detail::DenseHashTable<RBX::Vector3int32,RBX::Vector3int32,RBX::detail::ItemInterfaceSet<RBX::Vector3int32>,boost::hash<RBX::Vector3int32>,std::equal_to<RBX::Vector3int32>>::rehash(v17);
        v7 = (__int64)(*((_QWORD *)this + 52) - *((_QWORD *)this + 51)) >> 2;
      }
      v8 = 0xAAAAAAAAAAAAAAABLL * v7 - 1;
      v9 = RBX::hash_value((const RBX::Vector3int32 *)&v16.begin_.z);
      v10 = *((_QWORD *)this + 51);
      v11 = 0;
      while ( 1 )
      {
        v12 = v8 & v9;
        v13 = *(_DWORD *)(v10 + 12 * v12);
        if ( v13 == *((_DWORD *)this + 110)
          && *(_DWORD *)(v10 + 12 * v12 + 4) == *((_DWORD *)this + 111)
          && *(_DWORD *)(v10 + 12 * v12 + 8) == *((_DWORD *)this + 112) )
        {
          break;
        }
        if ( v13 != v16.begin_.z
          || *(_DWORD *)(v10 + 12 * v12 + 4) != v16.end_.x
          || *(_DWORD *)(v10 + 12 * v12 + 8) != v16.end_.y )
        {
          v9 = v11 + v12 + 1;
          if ( ++v11 <= v8 )
            continue;
        }
        goto LABEL_15;
      }
      v14 = v10 + 12 * v12;
      *(_DWORD *)(v14 + 8) = v16.end_.y;
      *(_QWORD *)v14 = *(_QWORD *)&v16.begin_.z;
      ++*((_QWORD *)this + 54);
LABEL_15:
      RBX::Voxel2::IdRange::const_iterator::operator++((RBX::Voxel2::IdRange::const_iterator *)&v16);
    }
    while ( v16.begin_.z != x || v16.end_.x != y || v16.end_.y != z );
  }
}


// Address: 0x2033a90 | Name: _ZThn48_N3RBX8Graphics13SmoothCluster22onTerrainRegionChangedERKNS_6Voxel26RegionEjNS_16DeferredContentsE
void __fastcall `non-virtual thunk to'RBX::Graphics::SmoothCluster::onTerrainRegionChanged(
        RBX::Graphics::SmoothCluster *this,
        const RBX::Voxel2::Region *region,
        unsigned int a3,
        RBX::DeferredContents a4)
{
  RBX::Graphics::SmoothCluster::onTerrainRegionChanged(
    (RBX::Graphics::SmoothCluster *)((char *)this - 48),
    region,
    a3,
    RBX::DeferredContents::DeferredContents_Unknown);
}


// Address: 0x2033aa0 | Name: _ZN3RBX8Graphics13SmoothCluster12getRootChunkEi
RBX::Graphics::SmoothCluster::Chunk *__fastcall RBX::Graphics::SmoothCluster::getRootChunk(
        RBX::Graphics::SmoothCluster *this,
        int i)
{
  return (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this
                                                + 4 * (i & 1)
                                                + 2 * (((unsigned int)i >> 1) & 1)
                                                + (((unsigned int)i >> 2) & 1)
                                                + 43);
}


// Address: 0x2033ad0 | Name: _ZN3RBX8Graphics13SmoothCluster17getActiveAncestorERKNS_12Vector3int32Ei
RBX::Graphics::SmoothCluster::Chunk *__fastcall RBX::Graphics::SmoothCluster::getActiveAncestor(
        RBX::Graphics::SmoothCluster *this,
        const RBX::Vector3int32 *id,
        int lod)
{
  unsigned __int64 x; // r8
  unsigned __int64 y; // r9
  unsigned __int64 z; // r10
  __int64 v6; // rdi
  int v7; // esi
  char v8; // cl
  RBX::Graphics::SmoothCluster::Chunk *result; // rax

  x = (unsigned int)id->x;
  y = (unsigned int)id->y;
  z = (unsigned int)id->z;
  v6 = *(_QWORD *)((char *)this
                 + 8 * (z >> 31)
                 + (((unsigned int)id->x >> 26) & 0xFFFFFFE0)
                 + (((unsigned int)id->y >> 27) & 0xFFFFFFF0)
                 + 344);
  if ( !v6 )
    return 0;
  v7 = *(unsigned __int8 *)(v6 + 12);
  v8 = v7 - lod;
  if ( v7 < lod
    || (int)x >> v8 != *(_DWORD *)v6
    || (int)y >> v8 != *(_DWORD *)(v6 + 4)
    || (int)z >> v8 != *(_DWORD *)(v6 + 8)
    || v7 == lod )
  {
    return 0;
  }
  result = 0;
  while ( !*(_BYTE *)(v6 + 14) )
  {
    v6 = *(_QWORD *)(32 * ((x >> (~(_BYTE)lod + v7)) & 1)
                   + v6
                   + 16 * ((y >> (~(_BYTE)lod + v7)) & 1)
                   + 8 * ((z >> (~(_BYTE)lod + v7)) & 1)
                   + 32);
    if ( v6 )
    {
      v7 = *(unsigned __int8 *)(v6 + 12);
      if ( v7 != lod )
        continue;
    }
    return result;
  }
  return (RBX::Graphics::SmoothCluster::Chunk *)v6;
}


// Address: 0x2033ba0 | Name: _ZN3RBX8Graphics13SmoothCluster24getActiveCoarserNeighborEPNS1_5ChunkEi
RBX::Graphics::SmoothCluster::Chunk *__fastcall RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        int axis)
{
  __int64 v3; // rdi
  unsigned __int8 v4; // bp
  unsigned __int8 v5; // dl
  RBX::Graphics::SmoothCluster::Chunk *result; // rax
  __int64 v7; // [rsp+0h] [rbp-20h]
  int v8; // [rsp+8h] [rbp-18h]

  v8 = *((_DWORD *)chunk + 2);
  v7 = *(_QWORD *)chunk;
  *((_DWORD *)&v7 + axis) = *((_DWORD *)&v7 + axis) + 2 * (*((_DWORD *)&v7 + axis) & 1) - 1;
  v3 = *(_QWORD *)((char *)this
                 + 8 * ((unsigned __int64)(unsigned int)v8 >> 31)
                 + (((unsigned int)v7 >> 26) & 0xFFFFFFE0)
                 + ((HIDWORD(v7) >> 27) & 0xFFFFFFF0)
                 + 344);
  if ( !v3 )
    return 0;
  v4 = *((_BYTE *)chunk + 12);
  v5 = *(_BYTE *)(v3 + 12);
  if ( v5 < v4
    || (int)v7 >> (v5 - v4) != *(_DWORD *)v3
    || __PAIR64__(v8 >> (v5 - v4), SHIDWORD(v7) >> (v5 - v4)) != *(_QWORD *)(v3 + 4)
    || v5 == v4 )
  {
    return 0;
  }
  result = 0;
  while ( !*(_BYTE *)(v3 + 14) )
  {
    v3 = *(_QWORD *)(32 * (((unsigned __int64)(unsigned int)v7 >> (~v4 + v5)) & 1)
                   + v3
                   + 16 * (((unsigned __int64)HIDWORD(v7) >> (~v4 + v5)) & 1)
                   + 8 * (((unsigned __int64)(unsigned int)v8 >> (~v4 + v5)) & 1)
                   + 32);
    if ( v3 )
    {
      v5 = *(_BYTE *)(v3 + 12);
      if ( v5 != v4 )
        continue;
    }
    return result;
  }
  return (RBX::Graphics::SmoothCluster::Chunk *)v3;
}


// Address: 0x2033ca0 | Name: _ZN3RBX8Graphics13SmoothCluster10markActiveEPNS1_5ChunkEb
void __fastcall RBX::Graphics::SmoothCluster::markActive(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        bool active)
{
  RBX::Graphics::CullableSceneNode *v3; // r15
  char *v4; // r14
  __int64 v5; // rdi
  void *v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v11; // rdi

  *((_BYTE *)chunk + 14) = active;
  if ( active )
  {
    v3 = (RBX::Graphics::CullableSceneNode *)*((_QWORD *)chunk + 12);
    if ( v3 )
    {
      v4 = (char *)this + 56;
    }
    else
    {
      v3 = (RBX::Graphics::CullableSceneNode *)operator new(0x58u);
      RBX::Graphics::CullableSceneNode::CullableSceneNode(
        v3,
        *((RBX::Graphics::VisualEngine **)this + 7),
        RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash,
        4u);
      v4 = (char *)this + 56;
      v3->_vptr$CullableSceneNode = (int (**)(void))&off_29A71B8;
      v3[1]._vptr$CullableSceneNode = (int (**)(void))chunk;
      v11 = *((_QWORD *)chunk + 12);
      *((_QWORD *)chunk + 12) = v3;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        v3 = (RBX::Graphics::CullableSceneNode *)*((_QWORD *)chunk + 12);
      }
    }
    RBX::Graphics::CullableSceneNode::updateWorldBounds(
      v3,
      (const RBX::Extents *)chunk + 8,
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v4 + 1616LL) + 112LL));
  }
  else
  {
    v5 = *((_QWORD *)chunk + 12);
    *((_QWORD *)chunk + 12) = 0;
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (void *)*((_QWORD *)chunk + 13);
    *(_OWORD *)((char *)chunk + 104) = 0;
    *((_QWORD *)chunk + 15) = 0;
    if ( v6 )
      operator delete(v6);
    *((_DWORD *)chunk + 38) |= 0xFFFFFFu;
    v7 = *((_QWORD *)chunk + 20);
    *((_QWORD *)chunk + 20) = 0;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = *((_QWORD *)chunk + 21);
    *((_QWORD *)chunk + 21) = 0;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    v9 = *((_QWORD *)chunk + 22);
    *((_QWORD *)chunk + 22) = 0;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = *((_QWORD *)chunk + 23);
    *((_QWORD *)chunk + 23) = 0;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    *((_BYTE *)chunk + 155) = 0;
  }
}


// Address: 0x2033e10 | Name: _ZN3RBX8Graphics13SmoothCluster25updateNeighborsStitchMaskEPNS1_5ChunkE
void __fastcall RBX::Graphics::SmoothCluster::updateNeighborsStitchMask(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  unsigned int i; // ebp
  __int64 v4; // rdx
  __int64 v5; // rsi
  unsigned __int8 v6; // r8
  unsigned __int8 v7; // al
  __int64 v8; // [rsp+8h] [rbp-40h]
  int v9; // [rsp+10h] [rbp-38h]

  for ( i = 0; i != 6; ++i )
  {
    v4 = (unsigned __int8)i % 3u;
    v9 = *((_DWORD *)chunk + 2);
    v8 = *(_QWORD *)chunk;
    *((_DWORD *)&v8 + v4) = *((_DWORD *)&v8 + v4) + 2 * (i < 3) - 1;
    v5 = *(_QWORD *)((char *)this
                   + 8 * ((unsigned __int64)(unsigned int)v9 >> 31)
                   + (((unsigned int)v8 >> 26) & 0xFFFFFFE0)
                   + ((HIDWORD(v8) >> 27) & 0xFFFFFFF0)
                   + 344);
    if ( v5 )
    {
      v6 = *((_BYTE *)chunk + 12);
      v7 = *(_BYTE *)(v5 + 12);
      if ( v7 >= v6
        && (int)v8 >> (v7 - v6) == *(_DWORD *)v5
        && __PAIR64__(v9 >> (v7 - v6), SHIDWORD(v8) >> (v7 - v6)) == *(_QWORD *)(v5 + 4) )
      {
        if ( v7 == v6 )
        {
LABEL_9:
          RBX::Graphics::SmoothCluster::updateNeighborsStitchMaskRec(
            this,
            (RBX::Graphics::SmoothCluster::Chunk *)v5,
            v4,
            i > 2);
        }
        else
        {
          while ( 1 )
          {
            v5 = *(_QWORD *)(v5
                           + 32 * (((unsigned __int64)(unsigned int)v8 >> (~v6 + v7)) & 1)
                           + 16 * (((unsigned __int64)HIDWORD(v8) >> (~v6 + v7)) & 1)
                           + 8 * (((unsigned __int64)(unsigned int)v9 >> (~v6 + v7)) & 1)
                           + 32);
            if ( !v5 )
              break;
            v7 = *(_BYTE *)(v5 + 12);
            if ( v7 == v6 )
              goto LABEL_9;
          }
        }
      }
    }
  }
}


// Address: 0x2033f70 | Name: _ZN3RBX8Graphics13SmoothCluster12updateLodRecERKN3G3D7Vector3EPNS1_5ChunkE
void __fastcall RBX::Graphics::SmoothCluster::updateLodRec(
        RBX::Graphics::SmoothCluster *this,
        const RBX::Vector3 *poi,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128 v5; // xmm4
  __m128 v6; // xmm5
  RBX::Graphics::SmoothCluster::Chunk *v7; // rbx
  unsigned int v10; // eax
  RBX::Graphics::SmoothCluster::Chunk *v11; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v12; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v13; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v14; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v15; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v16; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v17; // rdx
  int v18; // edx
  int v19; // esi
  int v20; // edi
  float z; // ecx
  float v22; // xmm0_4
  char *v23; // rbp
  char v24; // al
  char v25; // cl
  int v26; // edx
  int v27; // esi
  int v28; // edi
  int v29; // ebp
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm4
  __m128 v33; // xmm0
  __m128 v34; // xmm1
  float v35; // xmm1_4
  _OWORD *v36; // rax
  RBX::Graphics::SmoothCluster::Chunk *v37; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v38; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v39; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v40; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v41; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v42; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v43; // rdx
  RBX::Graphics::SmoothCluster::Chunk *v44; // rdx
  unsigned int v45; // eax
  float MaxGrassDist; // xmm0_4
  __int64 v47; // rax
  bool value; // r15
  bool v49; // r12
  __int64 *v50; // rbp
  bool v51; // r13
  unsigned __int64 v52; // r15
  unsigned __int64 v53; // rax
  __int64 v54; // rdi
  char *v55; // rdi
  __int64 v56; // rcx
  void *v57; // rsi
  signed __int64 v58; // r15
  unsigned __int64 v59; // r12
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rax
  char *v62; // rax
  __int64 v63; // rdx
  char *v64; // rdi
  __int64 *v65; // rbp
  bool v66; // r12
  unsigned __int64 v67; // r15
  unsigned __int64 v68; // rax
  __int64 v69; // rdi
  __int64 v70; // r12
  __int64 v71; // rsi
  signed __int64 v72; // r15
  unsigned __int64 v73; // r13
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rax
  char *v76; // rax
  char *v77; // rsi
  char *v78; // r12
  bool v79; // [rsp+Fh] [rbp-79h]
  bool v80; // [rsp+Fh] [rbp-79h]
  bool v81; // [rsp+17h] [rbp-71h]
  float priority; // [rsp+18h] [rbp-70h]
  void *prioritya; // [rsp+18h] [rbp-70h]
  RBX::Extents v84; // [rsp+20h] [rbp-68h] BYREF
  void *src; // [rsp+38h] [rbp-50h]
  RBX::Vector3 point; // [rsp+40h] [rbp-48h] BYREF
  __int64 v87; // [rsp+50h] [rbp-38h]

  while ( 1 )
  {
    v7 = chunk;
    v10 = *((unsigned __int8 *)chunk + 12);
    if ( v10 < 5 )
      break;
    v11 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)chunk + 4);
    if ( v11 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v11);
    v12 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 8);
    if ( v12 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v12);
    v13 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 6);
    if ( v13 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v13);
    v14 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 10);
    if ( v14 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v14);
    v15 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 5);
    if ( v15 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v15);
    v16 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 9);
    if ( v16 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v16);
    v17 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 7);
    if ( v17 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v17);
    chunk = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 11);
    if ( !chunk )
      return;
  }
  if ( !(_BYTE)v10 )
  {
    if ( *((_BYTE *)chunk + 14) )
      goto LABEL_37;
    RBX::Graphics::SmoothCluster::markActive(this, chunk, 1);
    *((_BYTE *)v7 + 155) = 0;
    if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v7, 0) )
      *((_BYTE *)v7 + 155) |= 1u;
    if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v7, 1) )
      *((_BYTE *)v7 + 155) |= 2u;
    v23 = (char *)v7 + 14;
    if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v7, 2) )
      *((_BYTE *)v7 + 155) |= 4u;
    goto LABEL_35;
  }
  v18 = *(_DWORD *)chunk << (v10 + 4);
  v19 = *((_DWORD *)v7 + 1) << (v10 + 4);
  v20 = *((_DWORD *)v7 + 2) << (v10 + 4);
  v3.m128_f32[0] = (float)v18 * 4.0;
  v4.m128_f32[0] = (float)v19 * 4.0;
  v5.m128_f32[0] = (float)(v18 + (16 << v10)) * 4.0;
  v6.m128_f32[0] = (float)(v19 + (16 << v10)) * 4.0;
  _mm_storel_ps((double *)&v84.low.x, _mm_unpacklo_ps(v3, v4));
  v84.low.z = (float)v20 * 4.0;
  _mm_storel_ps((double *)&v84.high.x, _mm_unpacklo_ps(v5, v6));
  v84.high.z = (float)(v20 + (16 << v10)) * 4.0;
  z = poi->z;
  point.x = poi->x;
  point.y = (float)(v6.m128_f32[0] + v4.m128_f32[0]) * 0.5;
  point.z = z;
  priority = fsqrt(RBX::Extents::computeClosestSqDistanceToPoint(&v84, &point));
  v22 = (float)((float)(powf(2.2, (float)*((unsigned __int8 *)v7 + 12)) + -1.0) * 200.0) / 1.2;
  v23 = (char *)v7 + 14;
  if ( *((_BYTE *)v7 + 14)
    && (float)(0.89999998 * v22) > priority
    && !RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v7, 0)
    && !RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v7, 1)
    && !RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v7, 2) )
  {
    RBX::Graphics::SmoothCluster::trySplit(this, v7, 0.89999998 * v22);
LABEL_35:
    v24 = *v23;
    goto LABEL_36;
  }
  v24 = *v23;
  if ( priority > (float)(v22 * 1.2) && !v24 )
  {
    RBX::Graphics::SmoothCluster::tryMerge(this, v7, priority);
    if ( !*((_BYTE *)v7 + 14) )
      return;
    goto LABEL_37;
  }
LABEL_36:
  if ( !v24 )
  {
    v37 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 4);
    if ( v37 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v37);
    v38 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 8);
    if ( v38 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v38);
    v39 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 6);
    if ( v39 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v39);
    v40 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 10);
    if ( v40 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v40);
    v41 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 5);
    if ( v41 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v41);
    v42 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 9);
    if ( v42 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v42);
    v43 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 7);
    if ( v43 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v43);
    v44 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)v7 + 11);
    if ( v44 )
      RBX::Graphics::SmoothCluster::updateLodRec(this, poi, v44);
    return;
  }
LABEL_37:
  v25 = *((_DWORD *)v7 + 3) + 4;
  v26 = *(_DWORD *)v7 << v25;
  v27 = *((_DWORD *)v7 + 1) << v25;
  v28 = *((_DWORD *)v7 + 2) << v25;
  v29 = 16 << *((_DWORD *)v7 + 3);
  v30 = 0;
  v31 = 0;
  v30.m128_f32[0] = (float)v26 * 4.0;
  v31.m128_f32[0] = (float)v27 * 4.0;
  v32 = 0;
  v33 = _mm_unpacklo_ps(v30, v31);
  v34 = 0;
  v32.m128_f32[0] = (float)(v26 + v29) * 4.0;
  v34.m128_f32[0] = (float)(v27 + v29) * 4.0;
  _mm_storel_ps((double *)&v84.low.x, v33);
  v84.low.z = (float)v28 * 4.0;
  _mm_storel_ps((double *)&v84.high.x, _mm_unpacklo_ps(v32, v34));
  v84.high.z = (float)(v28 + v29) * 4.0;
  v35 = fsqrt(RBX::Extents::computeClosestSqDistanceToPoint(&v84, poi));
  if ( *((_BYTE *)v7 + 13) )
  {
    *(_QWORD *)&v84.low.x = v7;
    v84.low.z = (float)((float)*((unsigned __int8 *)v7 + 15) * -20.0) + v35;
    v36 = (_OWORD *)*((_QWORD *)this + 58);
    if ( v36 == *((_OWORD **)this + 59) )
    {
      std::vector<RBX::Graphics::SmoothCluster::UpdateRequest>::__push_back_slow_path<RBX::Graphics::SmoothCluster::UpdateRequest const&>(
        (RBX::Graphics::SmoothCluster *)((char *)this + 456),
        (const RBX::Graphics::SmoothCluster::UpdateRequest *)&v84);
    }
    else
    {
      *v36 = *(_OWORD *)&v84.low.x;
      *((_QWORD *)this + 58) += 16LL;
    }
    v45 = *((unsigned __int8 *)v7 + 15) + 1;
    if ( v45 >= 0xFF )
      LOBYTE(v45) = -1;
    *((_BYTE *)v7 + 15) = v45;
  }
  if ( stru_2ABA6E0.value && *((_QWORD *)v7 + 13) != *((_QWORD *)v7 + 14) )
  {
    MaxGrassDist = RBX::FrameRateManager::getMaxGrassDist(*(const RBX::FrameRateManager_0 **)(*((_QWORD *)this + 7)
                                                                                            + 1664LL));
    v47 = *((_QWORD *)v7 + 16);
    value = stru_2ABA740.value;
    v49 = v47 != *((_QWORD *)v7 + 18);
    v50 = (__int64 *)((char *)v7 + 176);
    if ( MaxGrassDist <= v35 )
    {
      v54 = *v50;
      *v50 = 0;
      if ( v54 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 8LL))(v54);
    }
    else
    {
      v51 = value && v47 != *((_QWORD *)v7 + 17);
      if ( v51 || !*v50 )
      {
        v81 = stru_2ABA740.value;
        v52 = *((_QWORD *)this + 64);
        v53 = *((_QWORD *)this + 65);
        if ( v52 >= v53 )
        {
          v79 = v49;
          v55 = (char *)this + 504;
          v56 = 0xAAAAAAAAAAAAAAALL;
          v57 = (void *)*((_QWORD *)this + 63);
          v58 = v52 - (_QWORD)v57;
          v59 = 0xAAAAAAAAAAAAAAABLL * (v58 >> 3);
          if ( v59 + 1 > 0xAAAAAAAAAAAAAAALL )
            goto LABEL_101;
          v60 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v53 - (_QWORD)v57) >> 3);
          if ( v60 >= 0x555555555555555LL )
            goto LABEL_74;
          v61 = 2 * v60;
          if ( v61 < v59 + 1 )
            v61 = v59 + 1;
          v56 = v61;
          if ( v61 )
          {
LABEL_74:
            v87 = v56;
            src = v57;
            v62 = (char *)operator new(24 * v56);
            v63 = v87;
            v57 = src;
          }
          else
          {
            v63 = 0;
            v62 = 0;
          }
          v64 = &v62[8 * (v58 >> 3)];
          src = &v62[24 * v63];
          *(_QWORD *)v64 = v7;
          *((_QWORD *)v64 + 1) = v50;
          v64[16] = v51;
          v64[23] = BYTE2(v84.low.y);
          *(_WORD *)(v64 + 21) = LOWORD(v84.low.y);
          *(float *)(v64 + 17) = v84.low.x;
          if ( v58 > 0 )
            memcpy(&v64[24 * (v58 / -24)], v57, v58);
          *((_QWORD *)this + 63) = &v64[24 * (v58 / -24)];
          *((_QWORD *)this + 64) = v64 + 24;
          *((_QWORD *)this + 65) = src;
          v49 = v79;
          if ( v57 )
            operator delete(v57);
        }
        else
        {
          *(_QWORD *)v52 = v7;
          *(_QWORD *)(v52 + 8) = v50;
          *(_BYTE *)(v52 + 16) = v51;
          *(_BYTE *)(v52 + 23) = BYTE2(v84.low.y);
          *(_WORD *)(v52 + 21) = LOWORD(v84.low.y);
          *(float *)(v52 + 17) = v84.low.x;
          *((_QWORD *)this + 64) += 24LL;
        }
        value = v81;
      }
    }
    v65 = (__int64 *)((char *)v7 + 184);
    if ( fminf(MaxGrassDist, 64.0) > v35 )
    {
      v66 = value && v49;
      if ( !v66 && *v65 )
        return;
      v67 = *((_QWORD *)this + 64);
      v68 = *((_QWORD *)this + 65);
      if ( v67 < v68 )
      {
        *(_QWORD *)v67 = v7;
        *(_QWORD *)(v67 + 8) = v65;
        *(_BYTE *)(v67 + 16) = v66;
        *(_BYTE *)(v67 + 23) = BYTE2(v84.low.y);
        *(_WORD *)(v67 + 21) = LOWORD(v84.low.y);
        *(float *)(v67 + 17) = v84.low.x;
        *((_QWORD *)this + 64) += 24LL;
        return;
      }
      v80 = v66;
      v55 = (char *)this + 504;
      v70 = 0xAAAAAAAAAAAAAAALL;
      v71 = *((_QWORD *)this + 63);
      v72 = v67 - v71;
      v73 = 0xAAAAAAAAAAAAAAABLL * (v72 >> 3);
      if ( v73 + 1 <= 0xAAAAAAAAAAAAAAALL )
      {
        prioritya = (void *)*((_QWORD *)this + 63);
        v74 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v68 - v71) >> 3);
        if ( v74 >= 0x555555555555555LL )
          goto LABEL_93;
        v75 = 2 * v74;
        if ( v75 < v73 + 1 )
          v75 = v73 + 1;
        v70 = v75;
        if ( v75 )
        {
LABEL_93:
          v76 = (char *)operator new(24 * v70);
        }
        else
        {
          v70 = 0;
          v76 = 0;
        }
        v77 = &v76[8 * (v72 >> 3)];
        v78 = &v76[24 * v70];
        *(_QWORD *)v77 = v7;
        *((_QWORD *)v77 + 1) = v65;
        v77[16] = v80;
        v77[23] = BYTE2(v84.low.y);
        *(_WORD *)(v77 + 21) = LOWORD(v84.low.y);
        *(float *)(v77 + 17) = v84.low.x;
        if ( v72 > 0 )
          memcpy(&v77[24 * (v72 / -24)], prioritya, v72);
        *((_QWORD *)this + 63) = &v77[24 * (v72 / -24)];
        *((_QWORD *)this + 64) = v77 + 24;
        *((_QWORD *)this + 65) = v78;
        if ( prioritya )
          operator delete(prioritya);
        return;
      }
LABEL_101:
      std::__vector_base_common<true>::__throw_length_error(v55);
      JUMPOUT(0x2034886);
    }
    v69 = *v65;
    *v65 = 0;
    if ( v69 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 8LL))(v69);
  }
}


// Address: 0x2034890 | Name: _ZN3RBX8Graphics13SmoothCluster8canSplitEPNS1_5ChunkE
bool __fastcall RBX::Graphics::SmoothCluster::canSplit(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  return !RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 0)
      && !RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 1)
      && RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 2) == 0;
}


// Address: 0x20348e0 | Name: _ZN3RBX8Graphics13SmoothCluster8trySplitEPNS1_5ChunkEf
void __fastcall RBX::Graphics::SmoothCluster::trySplit(
        RBX::Graphics::SmoothCluster::UpdateRequest **this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        float a3,
        float priority)
{
  unsigned int v4; // ebp
  RBX::Graphics::SmoothCluster::Chunk *v5; // rbx
  unsigned int v6; // ebx
  float v7; // xmm1_4
  __int64 v8; // rdx
  char *v9; // rcx
  __int64 v10; // rbp
  RBX::Graphics::SmoothCluster::UpdateRequest *v11; // rax
  unsigned int v12; // eax
  RBX::Graphics::SmoothCluster::UpdateRequest __x; // [rsp+8h] [rbp-40h] BYREF

  if ( RBX::Graphics::SmoothCluster::hasSplitReady((RBX::Graphics::SmoothCluster *)this, chunk) )
  {
    v4 = 0;
    RBX::Graphics::SmoothCluster::markActive((RBX::Graphics::SmoothCluster *)this, chunk, 0);
    do
    {
      v5 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)chunk
                                                  + 4 * (v4 & 1)
                                                  + 2 * ((v4 >> 1) & 1)
                                                  + ((v4 >> 2) & 1)
                                                  + 4);
      if ( v5 )
      {
        RBX::Graphics::SmoothCluster::markActive((RBX::Graphics::SmoothCluster *)this, v5, 1);
        *((_BYTE *)v5 + 155) = 0;
        if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor((RBX::Graphics::SmoothCluster *)this, v5, 0) )
          *((_BYTE *)v5 + 155) |= 1u;
        if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor((RBX::Graphics::SmoothCluster *)this, v5, 1) )
          *((_BYTE *)v5 + 155) |= 2u;
        if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor((RBX::Graphics::SmoothCluster *)this, v5, 2) )
          *((_BYTE *)v5 + 155) |= 4u;
      }
      ++v4;
    }
    while ( v4 != 8 );
    RBX::Graphics::SmoothCluster::updateNeighborsStitchMask((RBX::Graphics::SmoothCluster *)this, chunk);
  }
  else
  {
    v6 = 0;
    v7 = a3;
    do
    {
      v8 = (v6 >> 2) & 1;
      v9 = (char *)chunk + 32 * (v6 & 1) + 16 * ((v6 >> 1) & 1);
      v10 = *(_QWORD *)&v9[8 * v8 + 32];
      if ( v10 && *(char *)(v10 + 154) < 0 )
      {
        __x.chunk = *(RBX::Graphics::SmoothCluster::Chunk **)&v9[8 * v8 + 32];
        __x.priority = (float)((float)*(unsigned __int8 *)(v10 + 16) * -10.0) + v7;
        v11 = *(this + 58);
        if ( v11 == *(this + 59) )
        {
          std::vector<RBX::Graphics::SmoothCluster::UpdateRequest>::__push_back_slow_path<RBX::Graphics::SmoothCluster::UpdateRequest const&>(
            (std::vector<RBX::Graphics::SmoothCluster::UpdateRequest> *)(this + 57),
            &__x);
          v7 = a3;
        }
        else
        {
          *v11 = __x;
          ++*(this + 58);
        }
        v12 = *(unsigned __int8 *)(v10 + 16) + 1;
        if ( v12 >= 0xFF )
          LOBYTE(v12) = -1;
        *(_BYTE *)(v10 + 16) = v12;
      }
      ++v6;
    }
    while ( v6 != 8 );
  }
}


// Address: 0x2034ac0 | Name: _ZN3RBX8Graphics13SmoothCluster8tryMergeEPNS1_5ChunkEf
void __fastcall RBX::Graphics::SmoothCluster::tryMerge(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        float a3,
        float priority)
{
  RBX::Graphics::SmoothCluster::UpdateRequest *v4; // rax
  unsigned int v5; // eax
  RBX::Graphics::SmoothCluster::UpdateRequest __x; // [rsp+8h] [rbp-20h] BYREF

  if ( *((char *)chunk + 154) < 0 && RBX::Graphics::SmoothCluster::hasActiveReadyChildrenRec(this, chunk) )
  {
    __x.chunk = chunk;
    __x.priority = a3 + (float)((float)*((unsigned __int8 *)chunk + 16) * -10.0);
    v4 = (RBX::Graphics::SmoothCluster::UpdateRequest *)*((_QWORD *)this + 58);
    if ( v4 == *((RBX::Graphics::SmoothCluster::UpdateRequest **)this + 59) )
    {
      std::vector<RBX::Graphics::SmoothCluster::UpdateRequest>::__push_back_slow_path<RBX::Graphics::SmoothCluster::UpdateRequest const&>(
        (RBX::Graphics::SmoothCluster *)((char *)this + 456),
        &__x);
    }
    else
    {
      *v4 = __x;
      *((_QWORD *)this + 58) += 16LL;
    }
    v5 = *((unsigned __int8 *)chunk + 16) + 1;
    if ( v5 >= 0xFF )
      LOBYTE(v5) = -1;
    *((_BYTE *)chunk + 16) = v5;
  }
  else
  {
    RBX::Graphics::SmoothCluster::cleanActiveChildrenRec(this, chunk);
    RBX::Graphics::SmoothCluster::markActive(this, chunk, 1);
    *((_BYTE *)chunk + 155) = 0;
    if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 0) )
      *((_BYTE *)chunk + 155) |= 1u;
    if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 1) )
      *((_BYTE *)chunk + 155) |= 2u;
    if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 2) )
      *((_BYTE *)chunk + 155) |= 4u;
    RBX::Graphics::SmoothCluster::updateNeighborsStitchMask(this, chunk);
  }
}


// Address: 0x2034bf0 | Name: _ZN3RBX8Graphics13SmoothCluster21updateChunkStitchMaskEPNS1_5ChunkE
void __fastcall RBX::Graphics::SmoothCluster::updateChunkStitchMask(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  *((_BYTE *)chunk + 155) = 0;
  if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 0) )
    *((_BYTE *)chunk + 155) |= 1u;
  if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 1) )
    *((_BYTE *)chunk + 155) |= 2u;
  if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 2) )
    *((_BYTE *)chunk + 155) |= 4u;
}


// Address: 0x2034c60 | Name: _ZN3RBX8Graphics13SmoothCluster14queueForUpdateEPNS1_5ChunkEf
void __fastcall RBX::Graphics::SmoothCluster::queueForUpdate(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        float a3,
        float priority)
{
  RBX::Graphics::SmoothCluster::UpdateRequest *v4; // rax
  unsigned int v5; // eax
  RBX::Graphics::SmoothCluster::UpdateRequest v6; // [rsp+0h] [rbp-18h] BYREF

  if ( *((_BYTE *)chunk + 13) )
  {
    v6.chunk = chunk;
    v6.priority = a3 + (float)((float)*((unsigned __int8 *)chunk + 15) * -20.0);
    v4 = (RBX::Graphics::SmoothCluster::UpdateRequest *)*((_QWORD *)this + 58);
    if ( v4 == *((RBX::Graphics::SmoothCluster::UpdateRequest **)this + 59) )
    {
      std::vector<RBX::Graphics::SmoothCluster::UpdateRequest>::__push_back_slow_path<RBX::Graphics::SmoothCluster::UpdateRequest const&>(
        (RBX::Graphics::SmoothCluster *)((char *)this + 456),
        &v6);
    }
    else
    {
      *v4 = v6;
      *((_QWORD *)this + 58) += 16LL;
    }
    v5 = *((unsigned __int8 *)chunk + 15) + 1;
    if ( v5 >= 0xFF )
      LOBYTE(v5) = -1;
    *((_BYTE *)chunk + 15) = v5;
  }
}


// Address: 0x2034ce0 | Name: _ZN3RBX8Graphics13SmoothCluster24updateChunkPrepareBorderEPNS1_5ChunkEiRNS1_17UpdateChunkBorderE
void __fastcall RBX::Graphics::SmoothCluster::updateChunkPrepareBorder(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        int axis,
        RBX::Graphics::SmoothCluster::UpdateChunkBorder *result)
{
  int v6; // eax
  int v7; // r14d
  __int64 v8; // r8
  int v9; // r12d
  char v10; // cl
  __int64 v11; // rdi
  __int64 v12; // rbp
  int v13; // esi
  unsigned __int64 *v14; // rax
  unsigned __int64 *v15; // rdx
  int sizeY; // esi
  int sizeZ; // r14d
  int v18; // r12d
  int v19; // r15d
  int v20; // ebx
  int i; // r13d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *px; // rax
  __int16 *v23; // rcx
  __int16 *v24; // rcx
  int v25; // ebx
  int k; // r13d
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v27; // rax
  __int16 *v28; // rcx
  __int16 *v29; // rcx
  int v30; // ebx
  int j; // ebp
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v32; // rax
  __int16 *v33; // rcx
  __int16 *v34; // rcx
  RBX::Graphics::SmoothCluster::UpdateChunkBorder *v35; // rdx
  boost::shared_ptr<RBX::Voxel2::Cell []>::element_type *v36; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v38; // rbx
  boost::detail::sp_counted_base *v39; // rbx
  RBX::Voxel2::Box v40; // [rsp+0h] [rbp-B8h] BYREF
  int v41; // [rsp+24h] [rbp-94h]
  __int64 v42; // [rsp+28h] [rbp-90h]
  int v43; // [rsp+30h] [rbp-88h]
  int sizeX; // [rsp+34h] [rbp-84h]
  RBX::Voxel2::Region region; // [rsp+38h] [rbp-80h] BYREF
  RBX::Vector3int32 size; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v47; // [rsp+60h] [rbp-58h] BYREF
  int v48; // [rsp+68h] [rbp-50h]
  __int64 v49; // [rsp+70h] [rbp-48h] BYREF
  int v50; // [rsp+78h] [rbp-40h]
  RBX::Graphics::SmoothCluster::UpdateChunkBorder *v51; // [rsp+80h] [rbp-38h]

  v51 = result;
  v6 = *((unsigned __int8 *)chunk + 12);
  v7 = v6 + 1;
  v8 = axis;
  v9 = *((_DWORD *)chunk + axis);
  v10 = *((_BYTE *)chunk + 12);
  v42 = 0;
  v43 = 0;
  *((_DWORD *)&v42 + axis) = 6 << v10;
  size.x = 6 << v10;
  size.y = 6 << v10;
  size.z = 6 << v10;
  *(&size.x + axis) = 2 << v10;
  v11 = (unsigned int)(*(_DWORD *)chunk << (v6 + 4));
  v12 = (unsigned int)(*((_DWORD *)chunk + 1) << (v6 + 4));
  v13 = *((_DWORD *)chunk + 2) << (v6 + 4);
  v49 = v11 + (v12 << 32);
  v50 = v13;
  v47 = ((unsigned __int64)(unsigned int)((16 << v6) + v12) << 32) | (unsigned int)((16 << v6) + v11);
  v48 = v13 + (16 << v6);
  v14 = (unsigned __int64 *)&v49;
  v15 = &v47;
  if ( (v9 & 1) == 0 )
  {
    v15 = (unsigned __int64 *)&v49;
    v14 = &v47;
  }
  *((_DWORD *)v14 + v8) = *((_DWORD *)v15 + v8);
  v40.sizeZ = v50;
  *(_QWORD *)&v40.sizeX = v49;
  *(_QWORD *)&v40.sliceXZ = v47;
  HIDWORD(v40.data.px) = v48;
  RBX::Voxel2::Region::expand(&region, (const RBX::Voxel2::Region *)&v40, &size);
  if ( (v9 & 1) != 0 )
  {
    region.begin_.y -= HIDWORD(v42);
    region.begin_.x -= v42;
    region.begin_.z -= v43;
  }
  else
  {
    region.end_.y += HIDWORD(v42);
    region.end_.x += v42;
    region.end_.z += v43;
  }
  RBX::Voxel2::Grid::read(
    &v40,
    *((const RBX::Voxel2::Grid **)this + 9),
    &region,
    v7,
    RBX::Voxel2::Grid::BoxReturnType::UpSampleIfNeeded);
  if ( v40.data.px )
  {
    sizeY = v40.sizeY;
    sizeZ = v40.sizeZ;
    v18 = 3 * ((v9 & 1) == 0);
    v19 = v18 + 1;
    v41 = v40.sizeY;
    if ( axis )
    {
      sizeX = v40.sizeX;
      if ( axis == 1 )
      {
        if ( v40.sizeX > 0 )
        {
          v20 = 0;
          do
          {
            if ( sizeZ > 0 )
            {
              for ( i = 0; i < sizeZ; ++i )
              {
                px = v40.data.px;
                v23 = &word_2AB21A0;
                if ( v40.data.px )
                  v23 = (__int16 *)&v40.data.px[v20 + i * v40.sizeX + v18 * v40.sliceXZ];
                if ( *(_BYTE *)v23 >= 2u && *((_BYTE *)v23 + 1) != 0xFF )
                {
                  if ( !v40.data.px )
                  {
                    RBX::Voxel2::Box::allocate(&v40);
                    px = v40.data.px;
                  }
                  px[v20 + i * v40.sizeX + v18 * v40.sliceXZ] = 0;
                  px = v40.data.px;
                }
                v24 = &word_2AB21A0;
                if ( px )
                  v24 = (__int16 *)&px[v20 + i * v40.sizeX + v19 * v40.sliceXZ];
                if ( *(_BYTE *)v24 >= 2u && *((_BYTE *)v24 + 1) != 0xFF )
                {
                  if ( !px )
                  {
                    RBX::Voxel2::Box::allocate(&v40);
                    px = v40.data.px;
                  }
                  px[v20 + i * v40.sizeX + v19 * v40.sliceXZ] = 0;
                }
              }
            }
            ++v20;
          }
          while ( v20 < sizeX );
        }
      }
      else if ( v40.sizeX > 0 )
      {
        v30 = 0;
        do
        {
          if ( sizeY > 0 )
          {
            for ( j = 0; j < sizeY; ++j )
            {
              v32 = v40.data.px;
              v33 = &word_2AB21A0;
              if ( v40.data.px )
                v33 = (__int16 *)&v40.data.px[v30 + v18 * v40.sizeX + j * v40.sliceXZ];
              if ( *(_BYTE *)v33 >= 2u && *((_BYTE *)v33 + 1) != 0xFF )
              {
                if ( !v40.data.px )
                {
                  RBX::Voxel2::Box::allocate(&v40);
                  v32 = v40.data.px;
                  sizeY = v41;
                }
                v32[v30 + v18 * v40.sizeX + j * v40.sliceXZ] = 0;
                v32 = v40.data.px;
              }
              v34 = &word_2AB21A0;
              if ( v32 )
                v34 = (__int16 *)&v32[v30 + v19 * v40.sizeX + j * v40.sliceXZ];
              if ( *(_BYTE *)v34 >= 2u && *((_BYTE *)v34 + 1) != 0xFF )
              {
                if ( !v32 )
                {
                  RBX::Voxel2::Box::allocate(&v40);
                  v32 = v40.data.px;
                  sizeY = v41;
                }
                v32[v30 + v19 * v40.sizeX + j * v40.sliceXZ] = 0;
              }
            }
          }
          ++v30;
        }
        while ( v30 < sizeX );
      }
    }
    else if ( v40.sizeY > 0 )
    {
      v25 = 0;
      do
      {
        if ( sizeZ > 0 )
        {
          for ( k = 0; k < sizeZ; ++k )
          {
            v27 = v40.data.px;
            v28 = &word_2AB21A0;
            if ( v40.data.px )
              v28 = (__int16 *)&v40.data.px[v18 + k * v40.sizeX + v25 * v40.sliceXZ];
            if ( *(_BYTE *)v28 >= 2u && *((_BYTE *)v28 + 1) != 0xFF )
            {
              if ( !v40.data.px )
              {
                RBX::Voxel2::Box::allocate(&v40);
                v27 = v40.data.px;
                sizeY = v41;
              }
              v27[v18 + k * v40.sizeX + v25 * v40.sliceXZ] = 0;
              v27 = v40.data.px;
            }
            v29 = &word_2AB21A0;
            if ( v27 )
              v29 = (__int16 *)&v27[v19 + k * v40.sizeX + v25 * v40.sliceXZ];
            if ( *(_BYTE *)v29 >= 2u && *((_BYTE *)v29 + 1) != 0xFF )
            {
              if ( !v27 )
              {
                RBX::Voxel2::Box::allocate(&v40);
                v27 = v40.data.px;
                sizeY = v41;
              }
              v27[v19 + k * v40.sizeX + v25 * v40.sliceXZ] = 0;
            }
          }
        }
        ++v25;
      }
      while ( v25 < sizeY );
    }
    v35 = v51;
    v51->region = region;
    *(_OWORD *)&v35->box.sizeX = *(_OWORD *)&v40.sizeX;
    v36 = v40.data.px;
    pi = v40.data.pn.pi_;
    if ( v40.data.pn.pi_ )
      _InterlockedAdd(&v40.data.pn.pi_->use_count_, 1u);
    v35->box.data.px = v36;
    v38 = (volatile signed __int32 *)v35->box.data.pn.pi_;
    v35->box.data.pn.pi_ = pi;
    if ( v38 )
    {
      if ( !_InterlockedSub(v38 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
        if ( !_InterlockedSub(v38 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
      }
    }
  }
  v39 = v40.data.pn.pi_;
  if ( v40.data.pn.pi_ && !_InterlockedSub(&v40.data.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 2))(v39);
    if ( !_InterlockedSub(&v39->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
  }
}


// Address: 0x20352b0 | Name: _ZN3RBX8Graphics13SmoothCluster25markVerticesForNoSpecularERNS_6Voxel26Mesher18GraphicsMeshPackedE
void __fastcall RBX::Graphics::SmoothCluster::markVerticesForNoSpecular(
        RBX::Graphics::SmoothCluster *this,
        RBX::Voxel2::Mesher::GraphicsMeshPacked *result)
{
  __int64 v2; // r12
  __int64 v3; // rbx
  unsigned __int64 v4; // rbp

  v2 = *(_QWORD *)result;
  if ( *((_QWORD *)result + 1) != *(_QWORD *)result )
  {
    v3 = 0;
    v4 = 0;
    do
    {
      if ( RBX::Graphics::SmoothCluster::isGeometryGrass(
             this,
             *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 29) + 48LL)
                      + 16LL * *(unsigned __int8 *)(v3 + v2 + *(__int16 *)(v2 + v3 + 6) + 11)
                      + 12)) )
      {
        *(_WORD *)(v2 + v3 + 6) = *(_WORD *)(v2 + v3 + 6) + 8 * (*(_WORD *)(v2 + v3 + 6) > 0) - 4;
      }
      ++v4;
      v2 = *(_QWORD *)result;
      v3 += 20;
    }
    while ( v4 < 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)result + 1) - *(_QWORD *)result) >> 2) );
  }
}


// Address: 0x2035360 | Name: _ZN3RBX8Graphics13SmoothCluster24updateChunkPerformBorderEPNS1_5ChunkERKNS1_11UpdateChunkEiRKN3G3D7Vector4ERNS_6Voxel26Mesher18GraphicsMeshPackedE
void __fastcall RBX::Graphics::SmoothCluster::updateChunkPerformBorder(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        const RBX::Graphics::SmoothCluster::UpdateChunk *update,
        int axis,
        const RBX::Vector4 *packInfo,
        RBX::Voxel2::Mesher::GraphicsMeshPacked *result)
{
  int v9; // ecx
  __int64 v10; // rax
  boost::detail::sp_counted_base *pi; // rax
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rbp
  RBX::Vector4 *v15; // r15
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // rbx
  __int64 v18; // r8
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rdx
  _WORD *v21; // rdi
  __int64 v22; // rcx
  _WORD *v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rdx
  __int64 v27; // rsi
  boost::detail::sp_counted_base *v28; // rbx
  uint64_t enterTimestamp; // [rsp+0h] [rbp-D8h]
  RBX::Profiler::Token token; // [rsp+8h] [rbp-D0h]
  RBX::Voxel2::Mesher::Options options; // [rsp+10h] [rbp-C8h] BYREF
  void *v32[2]; // [rsp+20h] [rbp-B8h] BYREF
  void *v33[2]; // [rsp+30h] [rbp-A8h]
  __int128 v34; // [rsp+40h] [rbp-98h]
  void *ptr[2]; // [rsp+50h] [rbp-88h]
  __int64 v36; // [rsp+60h] [rbp-78h]
  RBX::Vector4 *v37; // [rsp+68h] [rbp-70h]
  RBX::Voxel2::Box_0 box; // [rsp+70h] [rbp-68h] BYREF
  __int128 offset; // [rsp+90h] [rbp-48h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-38h]

  v37 = (RBX::Vector4 *)packInfo;
  if ( !(_BYTE)byte_2ABA868 && __cxa_guard_acquire(&byte_2ABA868) )
  {
    qword_2ABA860 = RBX::Profiler::getToken("Render", "Border", -1);
    __cxa_guard_release(&byte_2ABA868);
  }
  token = qword_2ABA860;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA860);
  v9 = *((unsigned __int8 *)chunk + 12) + 1;
  v10 = axis;
  v40 = *(_QWORD *)&update->borders[v10].region.end_.y;
  offset = *(_OWORD *)&update->borders[v10].region.begin_.x;
  *(_OWORD *)&box.sizeX = *(_OWORD *)&update->borders[v10].box.sizeX;
  box.data.px = update->borders[v10].box.data.px;
  pi = update->borders[v10].box.data.pn.pi_;
  box.data.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  options.materials = (const RBX::Voxel2::MaterialTable *)*((_QWORD *)this + 29);
  *(_WORD *)&options.generateWater = 257;
  *(_OWORD *)ptr = 0;
  v34 = 0;
  *(_OWORD *)v33 = 0;
  *(_OWORD *)v32 = 0;
  v36 = 0;
  RBX::Voxel2::Mesher::generateGeometry(
    (RBX::Voxel2::Mesher::BasicMesh *)v32,
    &box,
    (const RBX::Vector3int32 *)&offset,
    v9,
    &options);
  v12 = *(_QWORD *)result;
  v13 = *((_QWORD *)result + 1);
  v14 = *((_QWORD *)result + 4) - *((_QWORD *)result + 3);
  v15 = v37;
  RBX::Voxel2::Mesher::generateGraphicsGeometryPacked(
    result,
    (const RBX::Voxel2::Mesher::BasicMesh *)v32,
    v37,
    &options);
  RBX::Voxel2::Mesher::generateShadowGeometryPacked(result, (const RBX::Voxel2::Mesher::BasicMesh *)v32, v15, &options);
  v16 = v14 >> 3;
  v17 = 0xCCCCCCCCCCCCCCCDLL * ((v13 - v12) >> 2);
  v18 = *(_QWORD *)result;
  v19 = 0xCCCCCCCCCCCCCCCDLL * ((__int64)(*((_QWORD *)result + 1) - *(_QWORD *)result) >> 2);
  if ( v19 > v17 )
  {
    v20 = v19 + ~v17;
    if ( (((_BYTE)v19 - (_BYTE)v17) & 3) != 0 )
    {
      v21 = (_WORD *)(v18 + 20 * v17 + 6);
      v22 = 0;
      do
      {
        *v21 = -*v21;
        --v22;
        v21 += 10;
      }
      while ( -(__int64)(((_BYTE)v19 - (_BYTE)v17) & 3) != v22 );
      v17 -= v22;
    }
    if ( v20 >= 3 )
    {
      v23 = (_WORD *)(v18 + 20 * v17 + 66);
      do
      {
        *(v23 - 30) = -*(v23 - 30);
        *(v23 - 20) = -*(v23 - 20);
        *(v23 - 10) = -*(v23 - 10);
        *v23 = -*v23;
        v17 += 4LL;
        v23 += 40;
      }
      while ( v17 < v19 );
    }
  }
  v24 = *((_QWORD *)result + 3);
  v25 = (*((_QWORD *)result + 4) - v24) >> 3;
  if ( v25 > v16 )
  {
    v26 = v25 + ~v16;
    if ( (((_BYTE)v25 - (_BYTE)v16) & 7) != 0 )
    {
      v27 = -(__int64)(((_BYTE)v25 - (_BYTE)v16) & 7);
      do
      {
        *(_WORD *)(v24 + 8 * v16++ + 6) = -1;
        ++v27;
      }
      while ( v27 );
    }
    if ( v26 >= 7 )
    {
      do
      {
        *(_WORD *)(v24 + 8 * v16 + 6) = -1;
        *(_WORD *)(v24 + 8 * v16 + 14) = -1;
        *(_WORD *)(v24 + 8 * v16 + 22) = -1;
        *(_WORD *)(v24 + 8 * v16 + 30) = -1;
        *(_WORD *)(v24 + 8 * v16 + 38) = -1;
        *(_WORD *)(v24 + 8 * v16 + 46) = -1;
        *(_WORD *)(v24 + 8 * v16 + 54) = -1;
        *(_WORD *)(v24 + 8 * v16 + 62) = -1;
        v16 += 8LL;
      }
      while ( v16 < v25 );
    }
  }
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
  v28 = box.data.pn.pi_;
  if ( box.data.pn.pi_ )
  {
    if ( !_InterlockedSub(&box.data.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2035760 | Name: _ZN3RBX8Graphics13SmoothCluster22updateChunkPerformBaseEPNS1_5ChunkERKNS1_11UpdateChunkERKN3G3D7Vector4ERNS_6Voxel26Mesher18GraphicsMeshPackedEbb
void __fastcall RBX::Graphics::SmoothCluster::updateChunkPerformBase(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        const RBX::Graphics::SmoothCluster::UpdateChunk *update,
        const RBX::Vector4 *packInfo,
        RBX::Voxel2::Mesher::GraphicsMeshPacked *result,
        bool hadGrass,
        double a7,
        __m128 a8,
        char a9)
{
  uint64_t v13; // rax
  int v14; // r13d
  __int64 v15; // rdx
  __int64 v16; // rsi
  int v17; // edi
  char v18; // cl
  boost::detail::sp_counted_base *pi; // rbp
  RBX::Voxel2::Box_0 *p_box; // r15
  const RBX::Vector4 *v21; // r13
  RBX::Voxel2::Mesher::GraphicsMeshPacked *v22; // r14
  RBX::Graphics::SmoothCluster *v23; // r15
  char v24; // cl
  int v25; // edx
  int v26; // esi
  int v27; // edi
  int v28; // ebp
  __m128 v29; // xmm0
  __m128 v30; // xmm0
  __m128 v31; // xmm1
  __m128 v32; // xmm4
  uint64_t v33; // rax
  char *v34; // r8
  unsigned __int64 v35; // rbp
  unsigned __int64 v36; // rax
  void *v37; // rdi
  char *v38; // rdi
  __int64 v39; // rcx
  void *v40; // rsi
  signed __int64 v41; // rbp
  unsigned __int64 v42; // r15
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  char *v45; // rax
  __int64 v46; // rdx
  char *v47; // rdi
  char *v48; // r12
  char *v49; // rcx
  RBX::Graphics::SmoothCluster *v50; // rax
  char *v51; // r8
  unsigned __int64 v52; // rbp
  unsigned __int64 v53; // rax
  __int64 v54; // rcx
  void *v55; // rsi
  signed __int64 v56; // rbp
  unsigned __int64 v57; // r15
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rax
  char *v60; // rax
  __int64 v61; // rdx
  char *v62; // rdi
  char *v63; // r9
  RBX::Graphics::SmoothCluster *v64; // rax
  float *v65; // rax
  unsigned __int64 *v66; // rcx
  __m128 v67; // xmm0
  float v68; // xmm1_4
  float v69; // xmm2_4
  __m128 v70; // xmm3
  __m128 v71; // xmm6
  float v72; // xmm7_4
  struct _Unwind_Exception *v73; // rax
  struct _Unwind_Exception *v74; // rbx
  char *srca; // [rsp+8h] [rbp-100h]
  char *srcb; // [rsp+8h] [rbp-100h]
  boost::detail::sp_counted_base *v78; // [rsp+10h] [rbp-F8h]
  unsigned int category; // [rsp+1Ch] [rbp-ECh]
  RBX::Extents extents; // [rsp+20h] [rbp-E8h] BYREF
  RBX::Graphics::SmoothCluster *v81; // [rsp+38h] [rbp-D0h]
  __int64 v82; // [rsp+40h] [rbp-C8h]
  char *v83; // [rsp+48h] [rbp-C0h]
  _BYTE v84[32]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v85; // [rsp+70h] [rbp-98h]
  void *ptr[2]; // [rsp+80h] [rbp-88h]
  __int64 v87; // [rsp+90h] [rbp-78h]
  uint64_t enterTimestamp; // [rsp+A0h] [rbp-68h]
  RBX::Profiler::Token token; // [rsp+A8h] [rbp-60h]
  RBX::Voxel2::Mesher::Options options; // [rsp+B0h] [rbp-58h] BYREF
  RBX::Voxel2::Region v91; // [rsp+C0h] [rbp-48h] BYREF

  v81 = this;
  if ( !(_BYTE)byte_2ABA858 && __cxa_guard_acquire(&byte_2ABA858) )
  {
    qword_2ABA850 = RBX::Profiler::getToken("Render", "Base", -1);
    __cxa_guard_release(&byte_2ABA858);
  }
  token = qword_2ABA850;
  v13 = RBX::Profiler::enterRegion(qword_2ABA850);
  v14 = *((unsigned __int8 *)chunk + 12);
  v15 = (unsigned int)(*(_DWORD *)chunk << (v14 + 4));
  v16 = (unsigned int)(*((_DWORD *)chunk + 1) << (v14 + 4));
  v17 = *((_DWORD *)chunk + 2) << (v14 + 4);
  v18 = *((_BYTE *)chunk + 12);
  enterTimestamp = v13;
  *(_QWORD *)v84 = v15 + (v16 << 32);
  *(_DWORD *)&v84[8] = v17;
  *(_DWORD *)&v84[16] = (16 << v18) + v16;
  *(_DWORD *)&v84[12] = (16 << v18) + v15;
  *(_DWORD *)&v84[20] = v17 + (16 << v18);
  RBX::Voxel2::Region::expand(&v91, (const RBX::Voxel2::Region *)v84, 2 << v18);
  pi = update->box.data.pn.pi_;
  p_box = &update->box;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  options.materials = (const RBX::Voxel2::MaterialTable *)*((_QWORD *)v81 + 29);
  *(_WORD *)&options.generateWater = 1;
  *(_OWORD *)ptr = 0;
  v85 = 0;
  memset(v84, 0, sizeof(v84));
  v87 = 0;
  RBX::Voxel2::Mesher::generateGeometry((RBX::Voxel2::Mesher::BasicMesh *)v84, p_box, &v91.begin_, v14, &options);
  v21 = packInfo;
  v22 = result;
  v23 = v81;
  if ( stru_2ABA6E0.value && *((_BYTE *)v81 + 80) )
  {
    v78 = pi;
    category = RBX::Memory::setCurrentCategory(dword_2ABA6C0);
    v24 = *((_DWORD *)chunk + 3) + 4;
    v25 = *(_DWORD *)chunk << v24;
    v26 = *((_DWORD *)chunk + 1) << v24;
    v27 = *((_DWORD *)chunk + 2) << v24;
    v28 = 16 << *((_DWORD *)chunk + 3);
    v29 = 0;
    v29.m128_f32[0] = (float)v25 * 4.0;
    a8.m128_f32[0] = (float)v26 * 4.0;
    v30 = _mm_unpacklo_ps(v29, a8);
    v31 = 0;
    v32.m128_f32[0] = (float)(v25 + v28) * 4.0;
    v31.m128_f32[0] = (float)(v26 + v28) * 4.0;
    _mm_storel_ps((double *)&extents.low.x, v30);
    extents.low.z = (float)v27 * 4.0;
    _mm_storel_ps((double *)&extents.high.x, _mm_unpacklo_ps(v32, v31));
    extents.high.z = (float)(v27 + v28) * 4.0;
    v33 = RBX::hash_value((const RBX::Vector3int32 *)chunk);
    *((_QWORD *)chunk + 16) = RBX::Graphics::SmoothCluster::generatePlantingPoints(
                                v23,
                                (const RBX::Voxel2::Mesher::BasicMesh *)v84,
                                &extents,
                                (RBX::Graphics::SmoothCluster::Chunk *)((char *)chunk + 104),
                                v33);
    pi = v78;
    if ( *((_QWORD *)chunk + 13) == *((_QWORD *)chunk + 14) || stru_2ABA740.value )
      goto LABEL_39;
    if ( hadGrass )
    {
      v34 = (char *)chunk + 176;
      v35 = *((_QWORD *)v23 + 64);
      v36 = *((_QWORD *)v23 + 65);
      if ( v35 >= v36 )
      {
        v38 = (char *)v23 + 504;
        v39 = 0xAAAAAAAAAAAAAAALL;
        v40 = (void *)*((_QWORD *)v23 + 63);
        v41 = v35 - (_QWORD)v40;
        v42 = 0xAAAAAAAAAAAAAAABLL * (v41 >> 3);
        if ( v42 + 1 > 0xAAAAAAAAAAAAAAALL )
        {
          std::__vector_base_common<true>::__throw_length_error(v38);
          goto LABEL_60;
        }
        v43 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v36 - (_QWORD)v40) >> 3);
        if ( v43 >= 0x555555555555555LL )
          goto LABEL_19;
        v44 = 2 * v43;
        if ( v44 < v42 + 1 )
          v44 = v42 + 1;
        v39 = v44;
        if ( v44 )
        {
LABEL_19:
          v83 = (char *)chunk + 176;
          v82 = v39;
          v45 = (char *)operator new(24 * v39);
          v34 = v83;
          v46 = v82;
        }
        else
        {
          v46 = 0;
          v45 = 0;
        }
        v47 = &v45[8 * (v41 >> 3)];
        v48 = &v45[24 * v46];
        *(_QWORD *)v47 = chunk;
        *((_QWORD *)v47 + 1) = v34;
        v47[16] = 1;
        v47[23] = BYTE2(extents.low.y);
        *(_WORD *)(v47 + 21) = LOWORD(extents.low.y);
        *(float *)(v47 + 17) = extents.low.x;
        v49 = v47 + 24;
        if ( v41 > 0 )
        {
          srca = &v45[8 * (v41 >> 3) + 24];
          memcpy(&v47[24 * (v41 / -24)], v40, v41);
          v49 = srca;
        }
        v50 = v81;
        *((_QWORD *)v81 + 63) = &v47[24 * (v41 / -24)];
        v23 = v50;
        *((_QWORD *)v50 + 64) = v49;
        *((_QWORD *)v50 + 65) = v48;
        if ( v40 )
          operator delete(v40);
      }
      else
      {
        *(_QWORD *)v35 = chunk;
        *(_QWORD *)(v35 + 8) = v34;
        *(_BYTE *)(v35 + 16) = 1;
        *(_BYTE *)(v35 + 23) = BYTE2(extents.low.y);
        *(_WORD *)(v35 + 21) = LOWORD(extents.low.y);
        *(float *)(v35 + 17) = extents.low.x;
        *((_QWORD *)v23 + 64) += 24LL;
      }
      pi = v78;
    }
    if ( !a9 )
    {
LABEL_39:
      RBX::Memory::setCurrentCategory(category);
      goto LABEL_40;
    }
    v51 = (char *)chunk + 184;
    v52 = *((_QWORD *)v23 + 64);
    v53 = *((_QWORD *)v23 + 65);
    if ( v52 < v53 )
    {
      *(_QWORD *)v52 = chunk;
      *(_QWORD *)(v52 + 8) = v51;
      *(_BYTE *)(v52 + 16) = 1;
      *(_BYTE *)(v52 + 23) = BYTE2(extents.low.y);
      *(_WORD *)(v52 + 21) = LOWORD(extents.low.y);
      *(float *)(v52 + 17) = extents.low.x;
      *((_QWORD *)v23 + 64) += 24LL;
LABEL_38:
      pi = v78;
      goto LABEL_39;
    }
    v38 = (char *)v23 + 504;
    v54 = 0xAAAAAAAAAAAAAAALL;
    v55 = (void *)*((_QWORD *)v23 + 63);
    v56 = v52 - (_QWORD)v55;
    v57 = 0xAAAAAAAAAAAAAAABLL * (v56 >> 3);
    if ( v57 + 1 <= 0xAAAAAAAAAAAAAAALL )
    {
      v58 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v53 - (_QWORD)v55) >> 3);
      if ( v58 >= 0x555555555555555LL )
        goto LABEL_33;
      v59 = 2 * v58;
      if ( v59 < v57 + 1 )
        v59 = v57 + 1;
      v54 = v59;
      if ( v59 )
      {
LABEL_33:
        v83 = (char *)chunk + 184;
        v82 = v54;
        v60 = (char *)operator new(24 * v54);
        v51 = v83;
        v61 = v82;
      }
      else
      {
        v61 = 0;
        v60 = 0;
      }
      v62 = &v60[8 * (v56 >> 3)];
      v63 = &v60[24 * v61];
      *(_QWORD *)v62 = chunk;
      *((_QWORD *)v62 + 1) = v51;
      v62[16] = 1;
      v62[23] = BYTE2(extents.low.y);
      *(_WORD *)(v62 + 21) = LOWORD(extents.low.y);
      *(float *)(v62 + 17) = extents.low.x;
      if ( v56 > 0 )
      {
        srcb = &v60[24 * v61];
        memcpy(&v62[24 * (v56 / -24)], v55, v56);
        v63 = srcb;
      }
      v64 = v81;
      *((_QWORD *)v81 + 63) = &v62[24 * (v56 / -24)];
      *((_QWORD *)v64 + 64) = v62 + 24;
      *((_QWORD *)v64 + 65) = v63;
      if ( v55 )
        operator delete(v55);
      goto LABEL_38;
    }
LABEL_60:
    std::__vector_base_common<true>::__throw_length_error(v38);
    v74 = v73;
    __cxa_guard_abort(&byte_2ABA858);
    _Unwind_Resume(v74);
  }
  v37 = (void *)*((_QWORD *)chunk + 13);
  if ( v37 != *((void **)chunk + 14) )
  {
    *(_OWORD *)((char *)chunk + 104) = 0;
    *((_QWORD *)chunk + 15) = 0;
    if ( v37 )
      operator delete(v37);
  }
LABEL_40:
  RBX::Voxel2::Mesher::generateShadowGeometryPacked(v22, (const RBX::Voxel2::Mesher::BasicMesh *)v84, v21, &options);
  RBX::Voxel2::Mesher::generateGraphicsGeometryPacked(v22, (const RBX::Voxel2::Mesher::BasicMesh *)v84, v21, &options);
  if ( stru_2ABA728.value )
  {
    v66 = *(unsigned __int64 **)&v84[8];
    v65 = *(float **)v84;
    if ( *(_QWORD *)v84 != *(_QWORD *)&v84[8] )
    {
      v67 = (__m128)*((unsigned __int64 *)chunk + 24);
      v68 = *((float *)chunk + 50);
      v69 = *((float *)chunk + 53);
      v70 = (__m128)*(unsigned __int64 *)((char *)chunk + 204);
      do
      {
        v71 = _mm_mul_ps((__m128)*(unsigned __int64 *)v65, (__m128)xmmword_3E5980);
        v72 = v65[2] * 4.0;
        v67 = _mm_min_ps(v67, v71);
        v68 = fminf(v68, v72);
        _mm_storel_ps((double *)chunk + 24, v67);
        *((float *)chunk + 50) = v68;
        v70 = _mm_max_ps(v70, v71);
        v69 = fmaxf(v69, v72);
        _mm_storel_ps((double *)((char *)chunk + 204), v70);
        *((float *)chunk + 53) = v69;
        v65 += 4;
      }
      while ( v65 != (float *)v66 );
    }
  }
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( *(_QWORD *)&v84[24] )
  {
    *(_QWORD *)&v85 = *(_QWORD *)&v84[24];
    operator delete(*(void **)&v84[24]);
  }
  if ( *(_QWORD *)v84 )
  {
    *(_QWORD *)&v84[8] = *(_QWORD *)v84;
    operator delete(*(void **)v84);
  }
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x2035fc0 | Name: _ZN3RBX8Graphics13SmoothCluster28updateNeighborsStitchMaskRecEPNS1_5ChunkEii
void __fastcall RBX::Graphics::SmoothCluster::updateNeighborsStitchMaskRec(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        int axis,
        int side)
{
  __int64 v5; // r13
  char *v6; // r14
  __int64 v7; // r15
  RBX::Graphics::SmoothCluster::Chunk **v8; // rax
  RBX::Graphics::SmoothCluster::Chunk *v9; // rbx
  RBX::Graphics::SmoothCluster::Chunk **v10; // rax
  RBX::Graphics::SmoothCluster::Chunk *v11; // rbx
  __int64 v13; // [rsp+20h] [rbp-48h]
  char *v14; // [rsp+28h] [rbp-40h]
  __int64 v15; // [rsp+30h] [rbp-38h]

  v14 = (char *)chunk + 8 * side + 32;
  v13 = 16LL * side;
  v5 = 0;
  v15 = side;
  v6 = (char *)chunk + 32 * side;
  v7 = 0;
  do
  {
    if ( axis )
    {
      if ( axis == 1 )
        v8 = (RBX::Graphics::SmoothCluster::Chunk **)((char *)chunk + 32 * v7 + v13 + 32);
      else
        v8 = (RBX::Graphics::SmoothCluster::Chunk **)&v14[v5];
    }
    else
    {
      v8 = (RBX::Graphics::SmoothCluster::Chunk **)&v6[16 * v7 + 32];
    }
    v9 = *v8;
    if ( !*v8 )
      goto LABEL_15;
    if ( *((_BYTE *)v9 + 14) )
    {
      *((_BYTE *)v9 + 155) = 0;
      if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v9, 0) )
        *((_BYTE *)v9 + 155) |= 1u;
      if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v9, 1) )
        *((_BYTE *)v9 + 155) |= 2u;
      if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v9, 2) )
        *((_BYTE *)v9 + 155) |= 4u;
LABEL_15:
      if ( !axis )
        goto LABEL_20;
      goto LABEL_16;
    }
    RBX::Graphics::SmoothCluster::updateNeighborsStitchMaskRec(this, *v8, axis, side);
    if ( !axis )
    {
LABEL_20:
      v10 = (RBX::Graphics::SmoothCluster::Chunk **)&v6[16 * v7 + 40];
      goto LABEL_21;
    }
LABEL_16:
    if ( axis == 1 )
      v10 = (RBX::Graphics::SmoothCluster::Chunk **)((char *)chunk + v13 + v5 + 40);
    else
      v10 = (RBX::Graphics::SmoothCluster::Chunk **)((char *)chunk + 32 * v7 + 8 * v15 + 48);
LABEL_21:
    v11 = *v10;
    if ( *v10 )
    {
      if ( *((_BYTE *)v11 + 14) )
      {
        *((_BYTE *)v11 + 155) = 0;
        if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v11, 0) )
          *((_BYTE *)v11 + 155) |= 1u;
        if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v11, 1) )
          *((_BYTE *)v11 + 155) |= 2u;
        if ( RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, v11, 2) )
          *((_BYTE *)v11 + 155) |= 4u;
      }
      else
      {
        RBX::Graphics::SmoothCluster::updateNeighborsStitchMaskRec(this, *v10, axis, side);
      }
    }
    ++v7;
    v5 += 32;
  }
  while ( v5 != 64 );
}


// Address: 0x20361e0 | Name: _ZN3RBX8Graphics13SmoothCluster13hasSplitReadyEPNS1_5ChunkE
bool __fastcall RBX::Graphics::SmoothCluster::hasSplitReady(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  bool result; // al
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  result = 1;
  if ( *((char *)chunk + 154) >= 0 )
  {
    v3 = *((_QWORD *)chunk + 4);
    if ( v3 )
    {
      if ( *(char *)(v3 + 154) < 0 )
        return 0;
    }
    v4 = *((_QWORD *)chunk + 8);
    if ( v4 )
    {
      if ( *(char *)(v4 + 154) < 0 )
        return 0;
    }
    v5 = *((_QWORD *)chunk + 6);
    if ( v5 )
    {
      if ( *(char *)(v5 + 154) < 0 )
        return 0;
    }
    v6 = *((_QWORD *)chunk + 10);
    if ( v6 )
    {
      if ( *(char *)(v6 + 154) < 0 )
        return 0;
    }
    v7 = *((_QWORD *)chunk + 5);
    if ( v7 )
    {
      if ( *(char *)(v7 + 154) < 0 )
        return 0;
    }
    v8 = *((_QWORD *)chunk + 9);
    if ( v8 )
    {
      if ( *(char *)(v8 + 154) < 0 )
        return 0;
    }
    v9 = *((_QWORD *)chunk + 7);
    if ( v9 )
    {
      if ( *(char *)(v9 + 154) < 0 )
        return 0;
    }
    v10 = *((_QWORD *)chunk + 11);
    if ( v10 )
    {
      if ( *(char *)(v10 + 154) < 0 )
        return 0;
    }
  }
  return result;
}


// Address: 0x2036290 | Name: _ZN3RBX8Graphics13SmoothCluster17queueForLodUpdateEPNS1_5ChunkEf
void __fastcall RBX::Graphics::SmoothCluster::queueForLodUpdate(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        float a3,
        float priority)
{
  RBX::Graphics::SmoothCluster::UpdateRequest *v4; // rax
  unsigned int v5; // eax
  RBX::Graphics::SmoothCluster::UpdateRequest v6; // [rsp+0h] [rbp-18h] BYREF

  if ( *((char *)chunk + 154) < 0 )
  {
    v6.chunk = chunk;
    v6.priority = a3 + (float)((float)*((unsigned __int8 *)chunk + 16) * -10.0);
    v4 = (RBX::Graphics::SmoothCluster::UpdateRequest *)*((_QWORD *)this + 58);
    if ( v4 == *((RBX::Graphics::SmoothCluster::UpdateRequest **)this + 59) )
    {
      std::vector<RBX::Graphics::SmoothCluster::UpdateRequest>::__push_back_slow_path<RBX::Graphics::SmoothCluster::UpdateRequest const&>(
        (RBX::Graphics::SmoothCluster *)((char *)this + 456),
        &v6);
    }
    else
    {
      *v4 = v6;
      *((_QWORD *)this + 58) += 16LL;
    }
    v5 = *((unsigned __int8 *)chunk + 16) + 1;
    if ( v5 >= 0xFF )
      LOBYTE(v5) = -1;
    *((_BYTE *)chunk + 16) = v5;
  }
}


// Address: 0x2036310 | Name: _ZN3RBX8Graphics13SmoothCluster13hasMergeReadyEPNS1_5ChunkE
bool __fastcall RBX::Graphics::SmoothCluster::hasMergeReady(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  bool result; // al

  result = 1;
  if ( *((char *)chunk + 154) < 0 )
    return !RBX::Graphics::SmoothCluster::hasActiveReadyChildrenRec(this, chunk);
  return result;
}


// Address: 0x2036330 | Name: _ZN3RBX8Graphics13SmoothCluster25hasActiveReadyChildrenRecEPNS1_5ChunkE
bool __fastcall RBX::Graphics::SmoothCluster::hasActiveReadyChildrenRec(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  unsigned int v3; // ebp
  RBX::Graphics::SmoothCluster::Chunk *v4; // rsi

  v3 = 0;
  while ( 1 )
  {
    v4 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)chunk
                                                + 4 * (v3 & 1)
                                                + 2 * ((v3 >> 1) & 1)
                                                + ((v3 >> 2) & 1)
                                                + 4);
    if ( !v4 )
      goto LABEL_7;
    if ( !*((_BYTE *)v4 + 14) )
      break;
    if ( *((char *)v4 + 154) >= 0 )
      return 1;
LABEL_7:
    if ( ++v3 >= 8 )
      return 0;
  }
  if ( !RBX::Graphics::SmoothCluster::hasActiveReadyChildrenRec(this, v4) )
    goto LABEL_7;
  return 1;
}


// Address: 0x20363a0 | Name: _ZN3RBX8Graphics13SmoothCluster22cleanActiveChildrenRecEPNS1_5ChunkE
void __fastcall RBX::Graphics::SmoothCluster::cleanActiveChildrenRec(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  unsigned int i; // ebp
  __int64 v3; // rdx
  char *v4; // rcx
  RBX::Graphics::SmoothCluster::Chunk *v5; // rbx

  for ( i = 0; i != 8; ++i )
  {
    v3 = (i >> 2) & 1;
    v4 = (char *)chunk + 32 * (i & 1) + 16 * ((i >> 1) & 1);
    v5 = *(RBX::Graphics::SmoothCluster::Chunk **)&v4[8 * v3 + 32];
    if ( v5 )
    {
      if ( !*((_BYTE *)chunk + 14) )
        RBX::Graphics::SmoothCluster::cleanActiveChildrenRec(
          this,
          *(RBX::Graphics::SmoothCluster::Chunk **)&v4[8 * v3 + 32]);
      RBX::Graphics::SmoothCluster::markActive(this, v5, 0);
    }
  }
}


// Address: 0x2036410 | Name: _ZN3RBX8Graphics13SmoothCluster20queueDestroyGeometryERKN5boost10shared_ptrINS0_8GeometryEEE
void __fastcall RBX::Graphics::SmoothCluster::queueDestroyGeometry(
        RBX::Graphics::SmoothCluster *this,
        const boost::shared_ptr<RBX::Graphics::Geometry>_0 *geometry)
{
  boost::shared_ptr<RBX::Graphics::Geometry>::element_type *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  __int64 v4; // rax
  boost::detail::sp_counted_base *v5; // rcx
  __int64 v6; // rcx
  unsigned int age; // edx
  boost::detail::sp_counted_base *v8; // rbx
  RBX::Graphics::SmoothCluster::DestroyGeometry v9; // [rsp+0h] [rbp-28h] BYREF

  px = geometry->px;
  v9.geometry.px = geometry->px;
  pi = geometry->pn.pi_;
  v9.geometry.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  v9.age = 0;
  v4 = *((_QWORD *)this + 70);
  if ( v4 == *((_QWORD *)this + 71) )
  {
    std::vector<RBX::Graphics::SmoothCluster::DestroyGeometry>::__push_back_slow_path<RBX::Graphics::SmoothCluster::DestroyGeometry const&>(
      (RBX::Graphics::SmoothCluster *)((char *)this + 552),
      &v9);
  }
  else
  {
    *(_QWORD *)v4 = px;
    v5 = v9.geometry.pn.pi_;
    *(_QWORD *)(v4 + 8) = v9.geometry.pn.pi_;
    if ( v5 )
    {
      _InterlockedAdd(&v5->use_count_, 1u);
      v6 = *((_QWORD *)this + 70);
      age = v9.age;
    }
    else
    {
      age = 0;
      v6 = v4;
    }
    *(_DWORD *)(v4 + 16) = age;
    *((_QWORD *)this + 70) = v6 + 24;
  }
  v8 = v9.geometry.pn.pi_;
  if ( v9.geometry.pn.pi_ && !_InterlockedSub(&v9.geometry.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
    if ( !_InterlockedSub(&v8->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
  }
}


// Address: 0x2036510 | Name: _ZN3RBX8Graphics13SmoothCluster8validateEv
bool __fastcall RBX::Graphics::SmoothCluster::validate(RBX::Graphics::SmoothCluster *this)
{
  RBX::Profiler::Token v1; // r14
  uint64_t v2; // r15
  RBX::Graphics::SmoothCluster::Chunk *v3; // rsi
  RBX::Graphics::SmoothCluster::Chunk *v4; // rsi
  RBX::Graphics::SmoothCluster::Chunk *v5; // rsi
  RBX::Graphics::SmoothCluster::Chunk *v6; // rsi
  RBX::Graphics::SmoothCluster::Chunk *v7; // rsi
  RBX::Graphics::SmoothCluster::Chunk *v8; // rsi
  RBX::Graphics::SmoothCluster::Chunk *v9; // rsi
  RBX::Graphics::SmoothCluster::Chunk *v10; // rsi

  if ( !(_BYTE)byte_2ABA898 && __cxa_guard_acquire(&byte_2ABA898) )
  {
    qword_2ABA890 = RBX::Profiler::getToken("Render", "validate", -1);
    __cxa_guard_release(&byte_2ABA898);
  }
  v1 = qword_2ABA890;
  v2 = RBX::Profiler::enterRegion(qword_2ABA890);
  v3 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 43);
  if ( v3 )
    RBX::Graphics::SmoothCluster::validateRec(this, v3, -1);
  v4 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 47);
  if ( v4 )
    RBX::Graphics::SmoothCluster::validateRec(this, v4, -1);
  v5 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 45);
  if ( v5 )
    RBX::Graphics::SmoothCluster::validateRec(this, v5, -1);
  v6 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 49);
  if ( v6 )
    RBX::Graphics::SmoothCluster::validateRec(this, v6, -1);
  v7 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 44);
  if ( v7 )
    RBX::Graphics::SmoothCluster::validateRec(this, v7, -1);
  v8 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 48);
  if ( v8 )
    RBX::Graphics::SmoothCluster::validateRec(this, v8, -1);
  v9 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 46);
  if ( v9 )
    RBX::Graphics::SmoothCluster::validateRec(this, v9, -1);
  v10 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)this + 50);
  if ( v10 )
    RBX::Graphics::SmoothCluster::validateRec(this, v10, -1);
  RBX::Profiler::leaveRegion(v1, v2);
  return 1;
}


// Address: 0x2036680 | Name: _ZN3RBX8Graphics13SmoothCluster11validateRecEPNS1_5ChunkEi
void __fastcall RBX::Graphics::SmoothCluster::validateRec(
        RBX::Graphics::SmoothCluster *this,
        RBX::Graphics::SmoothCluster::Chunk *chunk,
        int activeLod)
{
  unsigned int i; // ebp
  RBX::Graphics::SmoothCluster::Chunk *v6; // rsi
  int v7; // edx

  if ( *((_BYTE *)chunk + 14) )
  {
    RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 0);
    RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 1);
    RBX::Graphics::SmoothCluster::getActiveCoarserNeighbor(this, chunk, 2);
  }
  for ( i = 0; i != 8; ++i )
  {
    v6 = (RBX::Graphics::SmoothCluster::Chunk *)*((_QWORD *)chunk + 4 * (i & 1)
                                                                  + 2 * ((i >> 1) & 1)
                                                                  + ((i >> 2) & 1)
                                                                  + 4);
    if ( v6 )
    {
      v7 = activeLod;
      if ( *((_BYTE *)chunk + 14) )
        v7 = *((unsigned __int8 *)chunk + 12);
      RBX::Graphics::SmoothCluster::validateRec(this, v6, v7);
    }
  }
}


// Address: 0x2036730 | Name: _ZN3RBX8GraphicsL18getFallbackTextureEPNS0_12VisualEngineEiiii
RBX::Graphics::VisualEngine *__fastcall RBX::Graphics::getFallbackTexture(
        RBX::Graphics::VisualEngine *visualEngine,
        __int64 r,
        char g,
        char b,
        char a)
{
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // rbp
  _BYTE v12[2]; // [rsp+Ch] [rbp-4Ch] BYREF
  char v13; // [rsp+Eh] [rbp-4Ah]
  char v14; // [rsp+Fh] [rbp-49h]
  RBX::Graphics::TextureRegion v15; // [rsp+10h] [rbp-48h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(r + 8) + 128LL))(*(_QWORD *)(r + 8));
  v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(r + 8) + 128LL))(*(_QWORD *)(r + 8));
  RBX::Graphics::Device::createTexture(
    visualEngine,
    (RBX::Graphics::Texture::Type)*(_QWORD *)(r + 8),
    (RBX::Graphics::Texture::Format)(3 * *(unsigned __int8 *)(v9 + 24)),
    3u,
    1u,
    1u,
    1u,
    1u,
    (RBX::Graphics::Texture::Usage)1);
  v12[0] = g;
  v12[1] = b;
  v13 = a;
  v14 = -1;
  if ( *(_BYTE *)(v8 + 56) )
  {
    v12[0] = a;
    v13 = g;
  }
  v10 = *(_QWORD *)visualEngine;
  RBX::Graphics::TextureRegion::TextureRegion(&v15, 0, 0, 1u, 1u);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, _BYTE *, __int64))(*(_QWORD *)v10 + 40LL))(
    v10,
    0,
    0,
    &v15,
    v12,
    4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)visualEngine + 80LL))(*(_QWORD *)visualEngine);
  return visualEngine;
}


// Address: 0x2036860 | Name: _ZN3RBX8GraphicsL17isPointUnderwaterERKN3G3D7Vector3EPNS_19MegaClusterInstanceEfff
bool __fastcall RBX::Graphics::isPointUnderwater(
        const RBX::Vector3 *position,
        RBX::Voxel2::Grid **terrain,
        float a3,
        float waveFrequency,
        float wavePhase,
        float waveHeight)
{
  float v6; // xmm3_4
  RBX::Vector3 v8; // [rsp+0h] [rbp-38h] BYREF
  float y; // [rsp+10h] [rbp-28h]
  float x; // [rsp+14h] [rbp-24h]
  float z; // [rsp+18h] [rbp-20h]
  float waterLevel; // [rsp+1Ch] [rbp-1Ch] BYREF
  float v13; // [rsp+20h] [rbp-18h]
  float v14; // [rsp+24h] [rbp-14h]
  float v15; // [rsp+28h] [rbp-10h]
  float v16; // [rsp+2Ch] [rbp-Ch]

  v13 = wavePhase;
  v14 = waveFrequency;
  v16 = a3;
  z = position->z;
  x = position->x;
  y = position->y;
  v15 = sinf((float)((float)(z - x) * a3) - waveFrequency);
  v6 = (float)(y - (float)((float)(sinf((float)(v16 * (float)(z + x)) + waveFrequency) + v15) * wavePhase)) * 0.25;
  x = x * 0.25;
  z = z * 0.25;
  v13 = x + -0.5;
  v8.x = x + -0.5;
  y = v6;
  v8.y = v6;
  v15 = z + -0.5;
  v8.z = z + -0.5;
  if ( RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel) )
    return 1;
  v8.x = v13;
  v8.y = y;
  v14 = z + 0.0;
  v8.z = z + 0.0;
  if ( RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel) )
    return 1;
  v8.x = v13;
  v8.y = y;
  z = z + 0.5;
  v8.z = z;
  if ( RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel) )
    return 1;
  v13 = x + 0.0;
  v8.x = x + 0.0;
  v8.y = y;
  v8.z = v15;
  if ( RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel) )
    return 1;
  v8.x = v13;
  v8.y = y;
  v8.z = v14;
  if ( RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel) )
    return 1;
  v8.x = v13;
  v8.y = y;
  v8.z = z;
  if ( RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel) )
    return 1;
  x = x + 0.5;
  v8.x = x;
  v8.y = y;
  v8.z = v15;
  if ( RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel) )
    return 1;
  v8.x = x;
  v8.y = y;
  v8.z = v14;
  if ( RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel) )
    return 1;
  v8.x = x;
  v8.y = y;
  v8.z = z;
  return RBX::MegaClusterInstance::isPointUnderwater(&v8, terrain[50], &waterLevel);
}


// Address: 0x2037720 | Name: _ZNSt3__17__sort4IRZN3RBX8Graphics13SmoothCluster13updatePerformEvE3$_0PNS3_11UpdateGrassEEEjT0_S8_S8_S8_T_
__int64 __fastcall std::__sort4<RBX::Graphics::SmoothCluster::updatePerform(void)::$_0 &,RBX::Graphics::SmoothCluster::UpdateGrass *>(
        RBX::Graphics::SmoothCluster::UpdateGrass *__x1,
        RBX::Graphics::SmoothCluster::UpdateGrass *__x2,
        RBX::Graphics::SmoothCluster::UpdateGrass *__x3,
        RBX::Graphics::SmoothCluster::UpdateGrass *__x4,
        struct {_BYTE gap0;} *__c)
{
  bool forced; // r8
  bool v6; // r9
  __int64 result; // rax
  RBX::Graphics::SmoothCluster::UpdateGrass v8; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateGrass v9; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateGrass v10; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateGrass v11; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateGrass v12; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateGrass v13; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateGrass v14; // [rsp+0h] [rbp-18h]
  RBX::Graphics::SmoothCluster::UpdateGrass v15; // [rsp+0h] [rbp-18h]

  forced = __x2->forced;
  v6 = __x3->forced;
  if ( forced <= (unsigned int)__x1->forced )
  {
    result = 0;
    if ( (unsigned __int8)v6 > (unsigned __int8)forced )
    {
      v9 = *__x2;
      *__x2 = *__x3;
      *__x3 = v9;
      result = 1;
      if ( __x2->forced > (unsigned int)__x1->forced )
      {
        v10 = *__x1;
        *__x1 = *__x2;
        *__x2 = v10;
LABEL_9:
        result = 2;
      }
    }
  }
  else
  {
    if ( (unsigned __int8)v6 > (unsigned __int8)forced )
    {
      v8 = *__x1;
      *__x1 = *__x3;
      *__x3 = v8;
      result = 1;
      goto LABEL_10;
    }
    v11 = *__x1;
    *__x1 = *__x2;
    *__x2 = v11;
    result = 1;
    if ( __x3->forced > (unsigned int)__x2->forced )
    {
      v12 = *__x2;
      *__x2 = *__x3;
      *__x3 = v12;
      goto LABEL_9;
    }
  }
LABEL_10:
  if ( __x4->forced > (unsigned int)__x3->forced )
  {
    v13 = *__x3;
    *__x3 = *__x4;
    *__x4 = v13;
    if ( __x3->forced <= (unsigned int)__x2->forced )
    {
      return (unsigned int)(result + 1);
    }
    else
    {
      v14 = *__x2;
      *__x2 = *__x3;
      *__x3 = v14;
      if ( __x2->forced <= (unsigned int)__x1->forced )
      {
        return (unsigned int)(result + 2);
      }
      else
      {
        v15 = *__x1;
        *__x1 = *__x2;
        *__x2 = v15;
        return (unsigned int)(result + 3);
      }
    }
  }
  return result;
}


// Address: 0x2038110 | Name: _ZN3RBX8Graphics13SmoothCluster5ChunkC2ERKNS_12Vector3int32Ei
void __fastcall RBX::Graphics::SmoothCluster::Chunk::Chunk(
        RBX::Graphics::SmoothCluster::Chunk *this,
        const RBX::Vector3int32 *id,
        int lod)
{
  __m128 v3; // xmm1
  char v4; // r8
  char v6; // cl
  __int64 v7; // rdx
  __int64 v8; // rsi
  int v9; // edi
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  __m128 v12; // xmm1
  float v13; // xmm2_4
  __m128 v14; // xmm4
  float v15; // xmm5_4
  RBX::Voxel2::Region v16; // [rsp+0h] [rbp-48h] BYREF
  RBX::Voxel2::Region v17; // [rsp+18h] [rbp-30h] BYREF

  v4 = lod;
  *(RBX::Vector3int32 *)this = *id;
  *((_BYTE *)this + 12) = lod;
  *(_DWORD *)((char *)this + 13) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 120) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_DWORD *)this + 38) = 0xFFFFFF;
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 24) = 0x7F7FFFFF7F7FFFFFLL;
  *((_DWORD *)this + 50) = 2139095039;
  *(_QWORD *)((char *)this + 204) = 0xFF7FFFFFFF7FFFFFLL;
  *((_DWORD *)this + 53) = -8388609;
  v6 = lod + 4;
  v7 = (unsigned int)(*(_DWORD *)this << (lod + 4));
  v8 = (unsigned int)(*((_DWORD *)this + 1) << v6);
  v9 = *((_DWORD *)this + 2) << v6;
  *(_QWORD *)&v17.begin_.x = v7 + (v8 << 32);
  v17.begin_.z = v9;
  v17.end_.y = (16 << v4) + v8;
  v17.end_.x = (16 << v4) + v7;
  v17.end_.z = v9 + (16 << v4);
  RBX::Voxel2::Region::expand(&v16, &v17, 1 << v4);
  v10 = 0;
  v10.m128_f32[0] = (float)v16.begin_.x * 4.0;
  v3.m128_f32[0] = (float)v16.begin_.y * 4.0;
  v11 = _mm_unpacklo_ps(v10, v3);
  v12 = 0;
  v13 = (float)v16.begin_.z * 4.0;
  v14.m128_f32[0] = (float)v16.end_.x * 4.0;
  v12.m128_f32[0] = (float)v16.end_.y * 4.0;
  v15 = (float)v16.end_.z * 4.0;
  _mm_storel_ps((double *)this + 24, v11);
  *((float *)this + 50) = v13;
  _mm_storel_ps((double *)((char *)this + 204), _mm_unpacklo_ps(v14, v12));
  *((float *)this + 53) = v15;
}


// Address: 0x2038510 | Name: _ZN3RBX8Graphics13SmoothCluster17ChunkRenderEntityD2Ev
void __fastcall RBX::Graphics::SmoothCluster::ChunkRenderEntity::~ChunkRenderEntity(
        RBX::Graphics::SmoothCluster::ChunkRenderEntity *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  this->_vptr$Renderable = (int (**)(void))off_29A7168;
  RBX::Graphics::SmoothCluster::queueDestroyGeometry(this->cluster, &this->geometry.geometry);
  RBX::Graphics::SmoothCluster::queueDestroyGeometry(
    this->cluster,
    &this->geometryShadow.RBX::Graphics::RenderEntity::geometry);
  pi = this->stitchYShadow.geometry.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->stitchY.geometry.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  RBX::Graphics::RenderEntity::~RenderEntity(this);
}


// Address: 0x20385e0 | Name: _ZN3RBX8Graphics13SmoothCluster17ChunkRenderEntityD0Ev
void __fastcall RBX::Graphics::SmoothCluster::ChunkRenderEntity::~ChunkRenderEntity(
        RBX::Graphics::SmoothCluster::ChunkRenderEntity *this)
{
  RBX::Graphics::SmoothCluster::ChunkRenderEntity::~ChunkRenderEntity(this);
  operator delete(this);
}


// Address: 0x2038600 | Name: _ZNK3RBX8Graphics13SmoothCluster17ChunkRenderEntity6renderEPNS0_13DeviceContextEPKNS0_15RenderOperationEmRNS0_15RenderableStatsE
void __fastcall RBX::Graphics::SmoothCluster::ChunkRenderEntity::render(
        const RBX::Graphics::SmoothCluster::ChunkRenderEntity *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderOperation *rops,
        size_t count,
        RBX::Graphics::RenderableStats *stats)
{
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, RBX::Vector4 *, __int64))context->_vptr$DeviceContext
   + 12))(
    context,
    1,
    &this->unpackInfo,
    16);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
   + 16))(
    context,
    rops->geometry->geometry.px,
    (unsigned int)rops->geometry->primitive,
    rops->geometry->offset,
    rops->geometry->count,
    0);
  ++stats->batches;
  stats->indices += rops->geometry->count;
  stats->cbufferBytes += 16;
}


// Address: 0x2038660 | Name: _ZNK3RBX8Graphics13SmoothCluster17ChunkRenderEntity12getViewDepthERKNS0_12RenderCameraE
float __fastcall RBX::Graphics::SmoothCluster::ChunkRenderEntity::getViewDepth(
        const RBX::Graphics::SmoothCluster::ChunkRenderEntity *this,
        const RBX::Graphics::RenderCamera *camera)
{
  __m128 v2; // xmm0
  RBX::Vector3 v4[2]; // [rsp+0h] [rbp-18h] BYREF
  G3D::Vector3 v5; // 0:kr00_12.12

  v5 = G3D::Vector4::xyz(&this->unpackInfo);
  v2.m128_i32[0] = LODWORD(v5.x);
  v2.m128_i32[1] = LODWORD(v5.y);
  _mm_storel_ps((double *)&v4[0].x, v2);
  return RBX::Graphics::RenderEntity::computeViewDepth(camera, v4, 0.0, v5.z);
}


// Address: 0x2038690 | Name: _ZN3RBX8Graphics13SmoothCluster15ChunkRenderNodeD0Ev
void __fastcall RBX::Graphics::SmoothCluster::ChunkRenderNode::~ChunkRenderNode(
        RBX::Graphics::SmoothCluster::ChunkRenderNode *this)
{
  RBX::Graphics::CullableSceneNode::~CullableSceneNode(this);
  operator delete(this);
}


// Address: 0x20386b0 | Name: _ZN3RBX8Graphics13SmoothCluster15ChunkRenderNode17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS3_4PassE
void __fastcall RBX::Graphics::SmoothCluster::ChunkRenderNode::updateRenderQueue(
        RBX::Graphics::SmoothCluster::ChunkRenderNode *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  RBX::Graphics::VisualEngine *visualEngine; // r14
  const RBX::FrameRateManager_0 *v8; // r15
  int v9; // ebp
  RBX::Graphics::SmoothCluster::Chunk *chunk; // rax
  RBX::Graphics::SmoothCluster::ChunkRenderEntity *v11; // rdi
  RBX::Graphics::SmoothCluster::ChunkRenderEntity *v12; // rdi
  RBX::Graphics::SmoothCluster::Chunk *v13; // rax
  RBX::Graphics::GrassRenderEntity *v14; // rdi
  RBX::Graphics::GrassRenderEntity *v15; // rdi
  float sqDistanceToFocus; // [rsp+Ch] [rbp-3Ch]
  RBX::Graphics::RenderCamera *v17; // [rsp+10h] [rbp-38h]

  this->blockCount = (int)(*((_DWORD *)this->chunk + 38) << 8) >> 8;
  if ( !RBX::Graphics::CullableSceneNode::updateIsCulledByFRM(this) )
  {
    v17 = (RBX::Graphics::RenderCamera *)camera;
    visualEngine = this->visualEngine;
    v8 = (const RBX::FrameRateManager_0 *)*((_QWORD *)visualEngine + 208);
    sqDistanceToFocus = this->sqDistanceToFocus;
    if ( !RBX::FrameRateManager::getGBufferSetting(v8)
      || (v9 = 0,
          !RBX::Graphics::SceneManager::canReadMainRTDepth(*((RBX::Graphics::SceneManager **)this->visualEngine + 207))) )
    {
      v9 = 2
         - (RBX::FrameRateManager::getShadingSqDistance(v8, *((RBX::LightingTechnology_0 *)visualEngine + 500)) > sqDistanceToFocus);
    }
    chunk = this->chunk;
    v11 = (RBX::Graphics::SmoothCluster::ChunkRenderEntity *)*((_QWORD *)chunk + 20);
    if ( v11 )
    {
      RBX::Graphics::SmoothCluster::ChunkRenderEntity::updateRenderQueueWithStitches(
        v11,
        queue,
        v17,
        v9,
        pass,
        *((int *)chunk + 38) >> 24,
        *((RBX::LightingTechnology_0 *)visualEngine + 500));
      chunk = this->chunk;
    }
    v12 = (RBX::Graphics::SmoothCluster::ChunkRenderEntity *)*((_QWORD *)chunk + 21);
    if ( v12 )
      RBX::Graphics::SmoothCluster::ChunkRenderEntity::updateRenderQueueWithStitches(
        v12,
        queue,
        v17,
        v9,
        pass,
        *((int *)chunk + 38) >> 24,
        *((RBX::LightingTechnology_0 *)visualEngine + 500));
    if ( pass == RBX::Graphics::RenderQueue::Pass::Pass_Default && stru_2ABA6E0.value )
    {
      v13 = this->chunk;
      v14 = (RBX::Graphics::GrassRenderEntity *)*((_QWORD *)v13 + 22);
      if ( v14 )
      {
        RBX::Graphics::GrassRenderEntity::updateRenderQueueWithVisibility(
          v14,
          queue,
          v17,
          v9,
          RBX::Graphics::RenderQueue::Pass::Pass_Default,
          *((RBX::LightingTechnology *)visualEngine + 500));
        v13 = this->chunk;
      }
      v15 = (RBX::Graphics::GrassRenderEntity *)*((_QWORD *)v13 + 23);
      if ( v15 )
        RBX::Graphics::GrassRenderEntity::updateRenderQueueWithVisibility(
          v15,
          queue,
          v17,
          v9,
          RBX::Graphics::RenderQueue::Pass::Pass_Default,
          *((RBX::LightingTechnology *)visualEngine + 500));
    }
    if ( *(_BYTE *)(*((_QWORD *)visualEngine + 213) + 32LL) )
    {
      RBX::Graphics::RenderNode::debugRenderBoundingBox(visualEngine, (const RBX::Extents *)this->chunk + 8);
      RBX::Graphics::SmoothCluster::ChunkRenderNode::debugRenderStitchMask(visualEngine, this->chunk);
    }
  }
}


// Address: 0x2038870 | Name: _ZN3RBX8Graphics13SmoothCluster17ChunkRenderEntity29updateRenderQueueWithStitchesERNS0_11RenderQueueERKNS0_12RenderCameraEjNS3_4PassEiNS_18LightingTechnologyE
void __fastcall RBX::Graphics::SmoothCluster::ChunkRenderEntity::updateRenderQueueWithStitches(
        RBX::Graphics::SmoothCluster::ChunkRenderEntity *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        unsigned int lodIndex,
        RBX::Graphics::RenderQueue::Pass pass,
        char stitchMask,
        RBX::LightingTechnology_0 technology)
{
  const RBX::Graphics::Material *px; // rbx
  RBX::Graphics::RenderMaterialVariantType v12; // eax
  const RBX::Graphics::Technique *BestTechnique; // rax
  const RBX::Graphics::Technique *v14; // rbp
  __int32 v15; // r13d
  RBX::Graphics::SmoothCluster::IndexData *p_indexData; // rbx
  unsigned int stitchX; // eax
  unsigned int v18; // ecx
  RBX::Graphics::GeometryBatch_0 *p_geometry; // rsi
  _OWORD *v20; // rax
  _QWORD *v21; // rcx
  __int128 v22; // xmm0
  RBX::Graphics::GeometryBatch_0 *p_stitchY; // rcx
  unsigned int stitchZ; // eax
  unsigned int v25; // edx
  _OWORD *v26; // rax
  _QWORD *v27; // rcx
  __int128 v28; // xmm0
  RBX::Graphics::RenderOperation __x; // [rsp+8h] [rbp-50h] BYREF

  px = (const RBX::Graphics::Material *)this->material.px;
  v12 = RBX::Graphics::Technique::selectVariant(technology);
  BestTechnique = RBX::Graphics::Material::getBestTechnique(px, lodIndex, pass, v12);
  if ( BestTechnique )
  {
    v14 = BestTechnique;
    v15 = pass | 1;
    p_indexData = &this->indexData;
    if ( v15 == 5 )
      p_indexData = &this->indexDataShadow;
    stitchX = 0;
    if ( (stitchMask & 1) == 0 )
      stitchX = p_indexData->stitchX;
    v18 = *(unsigned int *)((char *)&p_indexData->base + (stitchMask & 4)) - stitchX;
    if ( v18 )
    {
      p_geometry = &this->geometry;
      if ( v15 == 5 )
        p_geometry = &this->geometryShadow;
      p_geometry->offset = this->indexBase + stitchX;
      p_geometry->count = v18;
      __x.renderable = this;
      __x.technique = v14;
      __x.geometry = p_geometry;
      *(_QWORD *)&__x.distanceKey = 0;
      v20 = (_OWORD *)*((_QWORD *)queue + 3 * (unsigned int)this->renderQueueId + 1);
      if ( v20 == *((_OWORD **)queue + 3 * (unsigned int)this->renderQueueId + 2) )
      {
        std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
          (RBX::Graphics::RenderQueue *)((char *)queue + 24 * (unsigned int)this->renderQueueId),
          &__x);
        if ( (stitchMask & 2) != 0 )
        {
LABEL_12:
          if ( this->indexData.stitchY > this->indexData.stitchZ )
          {
            p_stitchY = &this->stitchY;
            if ( v15 == 5 )
              p_stitchY = &this->stitchYShadow;
            stitchZ = p_indexData->stitchZ;
            p_stitchY->offset = stitchZ + this->indexBase;
            v25 = p_indexData->stitchY - stitchZ;
            p_stitchY->count = v25;
            __x.renderable = this;
            __x.technique = v14;
            __x.geometry = p_stitchY;
            *(_QWORD *)&__x.distanceKey = 0;
            if ( v25 )
            {
              v26 = (_OWORD *)*((_QWORD *)queue + 3 * (unsigned int)this->renderQueueId + 1);
              if ( v26 == *((_OWORD **)queue + 3 * (unsigned int)this->renderQueueId + 2) )
              {
                std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
                  (RBX::Graphics::RenderQueue *)((char *)queue + 24 * (unsigned int)this->renderQueueId),
                  &__x);
              }
              else
              {
                v27 = (_QWORD *)((char *)queue + 24 * (unsigned int)this->renderQueueId + 8);
                v28 = *(_OWORD *)&__x.renderable;
                v26[1] = *(_OWORD *)&__x.geometry;
                *v26 = v28;
                *v27 += 32LL;
              }
            }
          }
        }
LABEL_21:
        *((_DWORD *)queue + 84) |= this->extraFeatures;
        return;
      }
      v21 = (_QWORD *)((char *)queue + 24 * (unsigned int)this->renderQueueId + 8);
      v22 = *(_OWORD *)&__x.renderable;
      v20[1] = *(_OWORD *)&__x.geometry;
      *v20 = v22;
      *v21 += 32LL;
    }
    if ( (stitchMask & 2) != 0 )
      goto LABEL_12;
    goto LABEL_21;
  }
}


// Address: 0x2038a30 | Name: _ZN3RBX8Graphics13SmoothCluster15ChunkRenderNode21debugRenderStitchMaskEPNS0_12VisualEngineEPNS1_5ChunkE
void __fastcall RBX::Graphics::SmoothCluster::ChunkRenderNode::debugRenderStitchMask(
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::SmoothCluster::Chunk *chunk)
{
  __m128 xmm0_0; // xmm0
  __m128 xmm1_0; // xmm1
  __m128 v4; // xmm4
  __m128 v5; // xmm5
  float v6; // xmm6_4
  RBX::Graphics::SmoothCluster::Chunk *v7; // rbx
  int v8; // eax
  int v9; // edx
  int v10; // esi
  int v11; // edi
  __int64 v12; // rbp
  int v13; // eax
  int v14; // eax
  char v15; // al
  const G3D::Color3 *v16; // rax
  float r; // r15d
  float g; // r14d
  float b; // r12d
  RBX::Graphics::VertexStreamer *VertexStreamer; // r13
  RBX::Color4 v21; // [rsp+0h] [rbp-A8h] BYREF
  RBX::Vector3 v3; // [rsp+10h] [rbp-98h] BYREF
  RBX::Vector3 v2; // [rsp+20h] [rbp-88h] BYREF
  RBX::Vector3 v1; // [rsp+30h] [rbp-78h] BYREF
  RBX::Vector3 v0; // [rsp+40h] [rbp-68h] BYREF
  RBX::Graphics::SmoothCluster::Chunk *v26; // [rsp+50h] [rbp-58h]
  RBX::Graphics::VisualEngine *v27; // [rsp+58h] [rbp-50h]
  RBX::Extents v28; // [rsp+60h] [rbp-48h] BYREF

  v7 = chunk;
  v27 = visualEngine;
  v8 = *((_DWORD *)chunk + 3);
  v9 = *(_DWORD *)chunk << (v8 + 4);
  v10 = *((_DWORD *)chunk + 1) << (v8 + 4);
  v11 = *((_DWORD *)v7 + 2) << (v8 + 4);
  xmm0_0.m128_f32[0] = (float)v9 * 4.0;
  xmm1_0.m128_f32[0] = (float)v10 * 4.0;
  v4.m128_f32[0] = (float)(v9 + (16 << v8)) * 4.0;
  v5.m128_f32[0] = (float)(v10 + (16 << v8)) * 4.0;
  _mm_storel_ps((double *)&v28.low.x, _mm_unpacklo_ps(xmm0_0, xmm1_0));
  v28.low.z = (float)v11 * 4.0;
  _mm_storel_ps((double *)&v28.high.x, _mm_unpacklo_ps(v4, v5));
  v28.high.z = (float)(v11 + (16 << v8)) * 4.0;
  v12 = 0;
  v26 = v7;
  do
  {
    v13 = *((int *)v7 + 38) >> 24;
    if ( _bittest(&v13, v12) )
    {
      v14 = *((_DWORD *)v7 + v12);
      *(_QWORD *)&v0.x = 0;
      v0.z = 0.0;
      *(_QWORD *)&v1.x = 0;
      v1.z = 0.0;
      *(_QWORD *)&v2.x = 0;
      v2.z = 0.0;
      *(_QWORD *)&v3.x = 0;
      v3.z = 0.0;
      RBX::Extents::getFaceCorners(&v28, (RBX::NormalId)(v12 + 3 * ((v14 & 1) == 0)), &v0, &v1, &v2, &v3);
      v15 = *((_BYTE *)v7 + 12);
      if ( v15 == 2 )
      {
        v16 = G3D::Color3::yellow();
      }
      else if ( v15 == 1 )
      {
        v16 = G3D::Color3::blue();
      }
      else if ( v15 )
      {
        v16 = G3D::Color3::white();
      }
      else
      {
        v16 = G3D::Color3::red();
      }
      r = v16->r;
      g = v16->g;
      b = v16->b;
      VertexStreamer = RBX::Graphics::VisualEngine::getVertexStreamer(v27);
      v21.r = r;
      v21.g = g;
      v21.b = b;
      v21.a = 1.0;
      RBX::Graphics::VertexStreamer::line3d(VertexStreamer, v0.y, v0.z, v1.x, v1.y, v1.z, v6, &v21);
      v21.r = r;
      v21.g = g;
      v21.b = b;
      v21.a = 1.0;
      RBX::Graphics::VertexStreamer::line3d(VertexStreamer, v1.y, v1.z, v2.x, v2.y, v2.z, v6, &v21);
      v21.r = r;
      v21.g = g;
      v21.b = b;
      v21.a = 1.0;
      RBX::Graphics::VertexStreamer::line3d(VertexStreamer, v2.y, v2.z, v3.x, v3.y, v3.z, v6, &v21);
      v21.r = r;
      v21.g = g;
      v21.b = b;
      v21.a = 1.0;
      RBX::Graphics::VertexStreamer::line3d(VertexStreamer, v3.y, v3.z, v0.x, v0.y, v0.z, v6, &v21);
      v7 = v26;
    }
    ++v12;
  }
  while ( v12 != 3 );
}


// Address: 0x203a590 | Name: _GLOBAL__sub_I_SmoothCluster.cpp
void __cdecl GLOBAL__sub_I_SmoothCluster_cpp()
{
  qword_2ABA670 = (__int64)boost::system::generic_category();
  qword_2ABA678 = (__int64)boost::system::generic_category();
  qword_2ABA680 = (__int64)boost::system::system_category();
  qword_2ABA688 = 0x1000000020LL;
  dword_2ABA690 = 32;
  xmmword_2ABA6A0 = 0;
  qword_2ABA6B0 = 0;
  qword_2ABA6B0 = (__int64)operator new(0x30u);
  xmmword_2ABA6A0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2ABA6B0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2ABA6A0, &dso_handle);
  dword_2ABA6B8 = RBX::Memory::registerCategory(
                    "render/terrain",
                    RBX::Memory::DeveloperTag::DeveloperTag_GraphicsTerrain);
  dword_2ABA6BC = RBX::Memory::registerCategory("render/grass", RBX::Memory::DeveloperTag::DeveloperTag_GraphicsTerrain);
  dword_2ABA6C0 = RBX::Memory::registerCategory(
                    "terrain/planting",
                    RBX::Memory::DeveloperTag::DeveloperTag_TerrainVoxels);
  stru_2ABA6C8.value = 0;
  stru_2ABA6C8.name = "RenderFixTerrainAtlas";
  dword_2ABA6D8 = FLog::RegisterFlag("RenderFixTerrainAtlas", &stru_2ABA6C8, FastVarType::FASTVARTYPE_STATIC);
  stru_2ABA6E0.value = 0;
  stru_2ABA6E0.name = "RenderDecorationGrass";
  dword_2ABA6F0 = FLog::RegisterFlag("RenderDecorationGrass", &stru_2ABA6E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2ABA6F8.value = 0;
  stru_2ABA6F8.name = "FlipTerrainNormalMap";
  dword_2ABA708 = FLog::RegisterFlag("FlipTerrainNormalMap", &stru_2ABA6F8, FastVarType::FASTVARTYPE_STATIC);
  stru_2ABA710.value = 0;
  stru_2ABA710.name = "RenderTerrainGrassNoSpecular";
  dword_2ABA720 = FLog::RegisterFlag("RenderTerrainGrassNoSpecular", &stru_2ABA710, FastVarType::FASTVARTYPE_STATIC);
  stru_2ABA728.value = 0;
  stru_2ABA728.name = "TerrainTightBoxes";
  dword_2ABA738 = FLog::RegisterFlag("TerrainTightBoxes", &stru_2ABA728, FastVarType::FASTVARTYPE_STATIC);
  stru_2ABA740.value = 0;
  stru_2ABA740.name = "RenderGrassUpdateBudgetFix";
  dword_2ABA750 = FLog::RegisterFlag("RenderGrassUpdateBudgetFix", &stru_2ABA740, FastVarType::FASTVARTYPE_STATIC);
  xmmword_2ABA758 = 0;
  qword_2ABA768 = 0;
  LOBYTE(xmmword_2ABA758) = 8;
  *(_DWORD *)((char *)&xmmword_2ABA758 + 1) = 1935959086;
  BYTE5(xmmword_2ABA758) = 0;
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2ABA758, &dso_handle);
}


