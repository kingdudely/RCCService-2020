// Address: 0x1ff54e0 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImplC2EPNS0_12VisualEngineERKN5boost10shared_ptrINS0_11DebugRenderEEERKNS2_12GpuResourcesE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::ShadowMapSystemImpl(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::VisualEngine *_visualEngine,
        const boost::shared_ptr<RBX::Graphics::DebugRender> *_dbgRender,
        const RBX::Graphics::Shadows::ShadowMapSystemImpl::GpuResources *gpuResources)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v7; // rax
  boost::detail::sp_counted_base *v8; // rax
  boost::detail::sp_counted_base *v9; // rax
  boost::detail::sp_counted_base *v10; // rax
  boost::detail::sp_counted_base *v11; // rax
  boost::detail::sp_counted_base *v12; // rax
  boost::detail::sp_counted_base *v13; // rax
  boost::detail::sp_counted_base *v14; // rax
  boost::detail::sp_counted_base *v15; // rax
  boost::detail::sp_counted_base *v16; // rax
  boost::detail::sp_counted_base *v17; // rax
  boost::detail::sp_counted_base *v18; // rax
  RBX::Graphics::Shadows::ShadowObjectDirectional *v19; // rbp
  __int64 v20; // rdi

  *(_QWORD *)this = off_29A62C0;
  *((_QWORD *)this + 1) = _visualEngine;
  *((_QWORD *)this + 2) = _dbgRender->px;
  pi = _dbgRender->pn.pi_;
  *((_QWORD *)this + 3) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *((_QWORD *)this + 4) = 0x3DCCCCCD42C80000LL;
  RBX::Graphics::RenderQueue::RenderQueue((RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 40));
  RBX::Graphics::Shadows::AtlasAllocator::AtlasAllocator((RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384));
  RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::TileGeometry(
    (RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *)((char *)this + 524768),
    _visualEngine);
  *((_QWORD *)this + 65738) = gpuResources->shadowLights.px;
  v7 = gpuResources->shadowLights.pn.pi_;
  *(unsigned __int64 *)((char *)&stru_80658.r_offset + (_QWORD)this) = (unsigned __int64)v7;
  if ( v7 )
    _InterlockedAdd(&v7->use_count_, 1u);
  *((_QWORD *)this + 65740) = gpuResources->shadowLightsTransforms.px;
  v8 = gpuResources->shadowLightsTransforms.pn.pi_;
  *((_QWORD *)this + 65741) = v8;
  if ( v8 )
    _InterlockedAdd(&v8->use_count_, 1u);
  *(unsigned __int64 *)((char *)&stru_80670.r_offset + (_QWORD)this) = (unsigned __int64)gpuResources->shadowAtlasTexture.px;
  v9 = gpuResources->shadowAtlasTexture.pn.pi_;
  *((_QWORD *)this + 65743) = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  *((_QWORD *)this + 65744) = gpuResources->shadowAtlasFramebuffer.px;
  v10 = gpuResources->shadowAtlasFramebuffer.pn.pi_;
  *(unsigned __int64 *)((char *)&stru_80688.r_offset + (_QWORD)this) = (unsigned __int64)v10;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
  *((_QWORD *)this + 65746) = gpuResources->shadowMapTexture.px;
  v11 = gpuResources->shadowMapTexture.pn.pi_;
  *((_QWORD *)this + 65747) = v11;
  if ( v11 )
    _InterlockedAdd(&v11->use_count_, 1u);
  *(unsigned __int64 *)((char *)&stru_806A0.r_offset + (_QWORD)this) = (unsigned __int64)gpuResources->shadowMapFramebuffer.px;
  v12 = gpuResources->shadowMapFramebuffer.pn.pi_;
  *((_QWORD *)this + 65749) = v12;
  if ( v12 )
    _InterlockedAdd(&v12->use_count_, 1u);
  *((_QWORD *)this + 65750) = gpuResources->tempTexture.px;
  v13 = gpuResources->tempTexture.pn.pi_;
  *(unsigned __int64 *)((char *)&stru_806B8.r_offset + (_QWORD)this) = (unsigned __int64)v13;
  if ( v13 )
    _InterlockedAdd(&v13->use_count_, 1u);
  *((_QWORD *)this + 65752) = gpuResources->tempFramebuffer.px;
  v14 = gpuResources->tempFramebuffer.pn.pi_;
  *((_QWORD *)this + 65753) = v14;
  if ( v14 )
    _InterlockedAdd(&v14->use_count_, 1u);
  *(unsigned __int64 *)((char *)&stru_806D0.r_offset + (_QWORD)this) = (unsigned __int64)gpuResources->tempTextureMSAA.px;
  v15 = gpuResources->tempTextureMSAA.pn.pi_;
  *((_QWORD *)this + 65755) = v15;
  if ( v15 )
    _InterlockedAdd(&v15->use_count_, 1u);
  *((_QWORD *)this + 65756) = gpuResources->tempTextureAfterMSAA.px;
  v16 = gpuResources->tempTextureAfterMSAA.pn.pi_;
  *(unsigned __int64 *)((char *)&stru_806E8.r_offset + (_QWORD)this) = (unsigned __int64)v16;
  if ( v16 )
    _InterlockedAdd(&v16->use_count_, 1u);
  *((_QWORD *)this + 65758) = gpuResources->shadowMapTextureMSAA.px;
  v17 = gpuResources->shadowMapTextureMSAA.pn.pi_;
  *((_QWORD *)this + 65759) = v17;
  if ( v17 )
    _InterlockedAdd(&v17->use_count_, 1u);
  *(unsigned __int64 *)((char *)&stru_80700.r_offset + (_QWORD)this) = (unsigned __int64)gpuResources->shadowMapFramebufferMSAA.px;
  v18 = gpuResources->shadowMapFramebufferMSAA.pn.pi_;
  *((_QWORD *)this + 65761) = v18;
  if ( v18 )
    _InterlockedAdd(&v18->use_count_, 1u);
  *((_QWORD *)this + 65762) = 0;
  *((_BYTE *)this + 526106) = 1;
  *(_OWORD *)((char *)this + 526300) = 0;
  *((_OWORD *)this + 32893) = 0;
  *(_OWORD *)((char *)&stru_807C0.r_offset + (_QWORD)this) = 0;
  *((_OWORD *)this + 32891) = 0;
  *((_OWORD *)this + 32890) = 0;
  *(_OWORD *)((char *)&stru_80790.r_offset + (_QWORD)this) = 0;
  *((_OWORD *)this + 32888) = 0;
  *((_OWORD *)this + 32887) = 0;
  *(_OWORD *)((char *)&stru_80760.r_offset + (_QWORD)this) = 0;
  *((_OWORD *)this + 32885) = 0;
  *((_OWORD *)this + 32884) = 0;
  *(_OWORD *)((char *)&stru_80730.r_offset + (_QWORD)this) = 0;
  *((_OWORD *)this + 32882) = 0;
  RBX::Graphics::RenderCamera::RenderCamera((RBX::Graphics::RenderCamera *)((char *)this + 526316));
  *((_QWORD *)this + 65854) = 0;
  *(unsigned __int64 *)((char *)&stru_80A00.r_offset + (_QWORD)this) = 0;
  *((_WORD *)this + 263434) = 0;
  *((_DWORD *)this + 131716) = 0;
  *(_DWORD *)((char *)this + 526870) = (_DWORD)&loc_1010101;
  *((_BYTE *)this + 526886) = 0;
  *((_WORD *)this + 263442) = 0;
  *(_QWORD *)((char *)this + 526876) = 0;
  *((_QWORD *)this + 65861) = 1;
  *(_WORD *)((char *)&stru_80A30.r_offset + (_QWORD)this) = 1;
  *((_BYTE *)this + 526898) = 0;
  *((_BYTE *)this + 526906) = 0;
  *((_WORD *)this + 263452) = 0;
  *((_DWORD *)this + 131725) = 0;
  *((_BYTE *)this + 526911) = 1;
  *(_DWORD *)((char *)this + 526907) = (_DWORD)&loc_1010101;
  *((_BYTE *)this + 526912) = 0;
  *((_BYTE *)this + 526913) = 0;
  *((_BYTE *)this + 526914) = 0;
  *((_DWORD *)this + 131729) = 0;
  *((_BYTE *)&stru_80A48.r_offset + (_QWORD)this) = 0;
  *((_BYTE *)this + 526921) = 0;
  *((_DWORD *)this + 131732) = 1082130432;
  memset((char *)this + 526936, 0, 0xC000u);
  *((_DWORD *)this + 144046) = 0;
  *(_DWORD *)((char *)&stru_8CAC0.r_offset + (_QWORD)this) = 0;
  RBX::Graphics::Shadows::AtlasAllocator::initialize(
    (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384),
    *(_DWORD *)(*(unsigned __int64 *)((char *)&stru_80670.r_offset + (_QWORD)this) + 64),
    *(_DWORD *)(*(unsigned __int64 *)((char *)&stru_80670.r_offset + (_QWORD)this) + 68));
  *((_BYTE *)this + 526105) = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 1) + 8LL)
                                                                           + 128LL))(*(_QWORD *)(*((_QWORD *)this + 1)
                                                                                               + 8LL))
                                       + 10);
  v19 = (RBX::Graphics::Shadows::ShadowObjectDirectional *)operator new(0x46420u);
  RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowObjectDirectional(v19);
  v20 = *((_QWORD *)this + 65762);
  *((_QWORD *)this + 65762) = v19;
  if ( v20 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
  *((_BYTE *)&off_80718 + (_QWORD)this) = 0;
}


// Address: 0x1ff5ce0 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl13updatePrepareEPNS_9DataModelE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::updatePrepare(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::DataModel *dataModel)
{
  RBX::Profiler::Token v2; // r14
  uint64_t v3; // r15
  boost::shared_ptr<RBX::Instance>::element_type *px; // r13
  __int64 v5; // rax
  const RBX::FrameRateManager_0 *v6; // rbx
  float ShadingDistance; // xmm0_4
  __int64 mCurrentQualityLevel; // rax
  float v9; // xmm1_4
  float v10; // xmm0_4
  __m128 v11; // xmm2
  __m128 v12; // xmm1
  float v13; // xmm4_4
  float v14; // xmm3_4
  bool v15; // al
  RBX::Graphics::Shadows::ShadowObjectDirectional::Desc desc; // [rsp+8h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2AB9E98 && __cxa_guard_acquire(&byte_2AB9E98) )
  {
    qword_2AB9E90 = RBX::Profiler::getToken("Shadows", "updatePrepare", -1);
    __cxa_guard_release(&byte_2AB9E98);
  }
  v2 = qword_2AB9E90;
  v3 = RBX::Profiler::enterRegion(qword_2AB9E90);
  if ( dataModel )
    px = RBX::ServiceProvider::refByClass<RBX::Lighting>((RBX::DataModel *)((char *)dataModel + 136))->px;
  else
    px = 0;
  v5 = *((_QWORD *)this + 1);
  v6 = *(const RBX::FrameRateManager_0 **)(v5 + 1664);
  ShadingDistance = RBX::FrameRateManager::getShadingDistance(v6, *(RBX::LightingTechnology_0 *)(v5 + 2000));
  mCurrentQualityLevel = v6->mCurrentQualityLevel;
  v9 = flt_58A280[mCurrentQualityLevel];
  v10 = fminf(ShadingDistance, fminf(1300.0, flt_58A220[mCurrentQualityLevel] + v9));
  *((float *)this + 8) = v10 - v9;
  v11 = (__m128)0x3F800000u;
  *((float *)this + 9) = 1.0 / fmaxf(v9, 0.001);
  v12 = (__m128)*(unsigned __int64 *)((char *)&px[1].descriptor + 4);
  v13 = *(float *)_mm_shuffle_epi32((__m128i)v12, 229).m128i_i32;
  v14 = *((float *)&px[1].xmlId.px + 1);
  v11.m128_f32[0] = 1.0
                  / fsqrt((float)(v14 * v14) + (float)((float)(v13 * v13) + (float)(v12.m128_f32[0] * v12.m128_f32[0])));
  _mm_storel_ps(
    (double *)&desc.dir.x,
    _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v11, v11, 224), v12), *(__m128 *)&stru_3E4970.x));
  desc.dir.z = -(float)(v14 * v11.m128_f32[0]);
  if ( BYTE4(px[2].name.h.h) )
    v15 = *(float *)&px[2].registry.px > 0.000099999997;
  else
    v15 = 0;
  *((_BYTE *)&off_80718 + (_QWORD)this) = v15 && v10 >= 0.0000099999997;
  desc.distance = v10;
  desc.softness = *(float *)&px[2].children.object.px;
  RBX::Graphics::Shadows::ShadowObjectDirectional::updateDesc(
    *((RBX::Graphics::Shadows::ShadowObjectDirectional **)this + 65762),
    &desc,
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 1616LL) + 112LL));
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1ff5f10 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl13updatePerformEPNS0_13DeviceContextEPNS0_16GlobalShaderDataERKNSt3__16vectorIPNS0_17CullableSceneNodeENS7_9allocatorISA_EEEE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::updatePerform(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::GlobalShaderData *globalShaderData,
        const std::vector<RBX::Graphics::CullableSceneNode *> *visibleRenderNodes)
{
  RBX::Profiler::Token v7; // r15
  uint64_t v8; // r13
  int v9; // eax
  int v10; // eax
  _QWORD *v11; // r13
  RBX::Graphics::Shadows::ShadowObjectDirectional *v12; // rax
  RBX::Graphics::Shadows::ShadowObjectDirectional **v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r14
  RBX::Graphics::AdornRender *Adorn; // rax
  uint64_t v17; // [rsp+0h] [rbp-48h]
  RBX::Graphics::Shadows::ShadowObjectDirectional *__args; // [rsp+10h] [rbp-38h] BYREF

  if ( !(_BYTE)byte_2AB9EA8 && __cxa_guard_acquire(&byte_2AB9EA8) )
  {
    qword_2AB9EA0 = RBX::Profiler::getToken("Shadows", "updatePerform", -1);
    __cxa_guard_release(&byte_2AB9EA8);
  }
  v7 = qword_2AB9EA0;
  v8 = RBX::Profiler::enterRegion(qword_2AB9EA0);
  if ( *(float *)(*((_QWORD *)this + 65762) + 287700LL) >= 0.0000099999997 )
  {
    *(_OWORD *)((char *)this + 576152) = 0;
    *(_OWORD *)((char *)this + 576136) = 0;
    *(_OWORD *)((char *)&stru_8CA78.r_offset + (_QWORD)this) = 0;
    *(_OWORD *)((char *)this + 576104) = 0;
    *(_OWORD *)((char *)this + 576088) = 0;
    v9 = *((_DWORD *)this + 144045);
    if ( v9 )
      *((_DWORD *)this + 144046) = v9;
    *((_DWORD *)this + 144045) = 0;
    v10 = *((_DWORD *)this + 144047);
    if ( v10 )
      *(_DWORD *)((char *)&stru_8CAC0.r_offset + (_QWORD)this) = v10;
    *((_DWORD *)this + 144047) = 0;
    *(unsigned __int64 *)((char *)&stru_8CAA8.r_offset + (_QWORD)this) = 0;
    *((_DWORD *)this + 144044) = 0;
    *(_OWORD *)((char *)this + 576196) = 0;
    *(_QWORD *)((char *)this + 576210) = 0;
    RBX::Graphics::Shadows::AtlasAllocator::nextFrame((RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384));
    v17 = v8;
    v11 = (_QWORD *)*((_QWORD *)this + 1);
    *((_QWORD *)this + 65854) = visibleRenderNodes;
    memcpy((char *)this + 526316, v11 + 66, 0x200u);
    *(unsigned __int64 *)((char *)&stru_80A00.r_offset + (_QWORD)this) = *(_QWORD *)(v11[207] + 40LL);
    *((_QWORD *)this + 65857) = *((_QWORD *)this + 2);
    *((_DWORD *)this + 131578) = *(_DWORD *)(v11[208] + 36LL);
    *((_DWORD *)this + 131577) = *(_DWORD *)(v11[202] + 112LL);
    v12 = (RBX::Graphics::Shadows::ShadowObjectDirectional *)*((_QWORD *)this + 65762);
    *((_DWORD *)this + 131576) = *((_DWORD *)v12 + 71925);
    *((_QWORD *)this + 65855) = (char *)this + 384;
    v13 = (RBX::Graphics::Shadows::ShadowObjectDirectional **)*((_QWORD *)this + 65770);
    *((_QWORD *)this + 65771) = v13;
    if ( v12 && *((_BYTE *)&off_80718 + (_QWORD)this) )
    {
      __args = v12;
      if ( *(unsigned __int64 *)((char *)&stru_80760.r_offset + (_QWORD)this) <= (unsigned __int64)v13 )
      {
        std::vector<RBX::Graphics::Shadows::ShadowObjectBase *>::__emplace_back_slow_path<RBX::Graphics::Shadows::ShadowObjectDirectional *>(
          (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526160),
          &__args);
      }
      else
      {
        *v13 = v12;
        *((_QWORD *)this + 65771) += 8LL;
      }
    }
    *((_QWORD *)this + 65768) = *((_QWORD *)this + 65767);
    v8 = v17;
    RBX::Graphics::Shadows::ShadowMapSystemImpl::buildFrustums(this);
    RBX::Graphics::Shadows::ShadowMapSystemImpl::drawFrustums(this, context);
    RBX::Graphics::Shadows::ShadowMapSystemImpl::uploadShadowConstants(this, globalShaderData);
    v14 = *(_QWORD *)(*((_QWORD *)this + 1) + 1864LL);
    if ( v14 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
      (*(void (__fastcall **)(RBX::Graphics::Shadows::ShadowMapSystemImpl *, __int64))(*(_QWORD *)this + 48LL))(
        this,
        v15 + 4);
      Adorn = RBX::Graphics::VisualEngine::getAdorn(*((RBX::Graphics::VisualEngine **)this + 1));
      (*(void (__fastcall **)(RBX::Graphics::Shadows::ShadowMapSystemImpl *, RBX::Graphics::AdornRender *, _QWORD))(*(_QWORD *)this + 40LL))(
        this,
        Adorn,
        *(unsigned __int8 *)(v15 + 2));
    }
  }
  else
  {
    RBX::Graphics::Shadows::ShadowMapSystemImpl::uploadShadowConstants(this, globalShaderData);
  }
  RBX::Profiler::leaveRegion(v7, v8);
}


// Address: 0x1ff61f0 | Name: _ZNK3RBX8Graphics7Shadows19ShadowMapSystemImpl21uploadShadowConstantsEPNS0_16GlobalShaderDataE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::uploadShadowConstants(
        const RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::GlobalShaderData *globalShaderData)
{
  float v2; // xmm0_4
  _OWORD *v3; // r12
  char *v4; // r15
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  __int64 v7; // rsi
  __int128 v8; // xmm0

  globalShaderData->shadowBias = fminf(1.0, fmaxf(0.0, (float)dword_2869D88 * 0.000099999997));
  globalShaderData->shadowAlphaRef = fminf(1.0, fmaxf(0.0, (float)dword_2869D98 * 0.001));
  globalShaderData->hybridLerpDist = *((float *)this + 8);
  globalShaderData->hybridLerpSlope = *((float *)this + 9);
  RBX::Graphics::Shadows::ShadowObjectDirectional::updateGlobalShaderData(
    *((const RBX::Graphics::Shadows::ShadowObjectDirectional **)this + 65762),
    globalShaderData);
  v2 = 0.0;
  *(_QWORD *)&globalShaderData->evsmPosExp = 0x40B147AE40B147AELL;
  if ( *((_BYTE *)&off_80718 + (_QWORD)this) )
    v2 = 1.0;
  globalShaderData->globalShadow = v2;
  v3 = (_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 65738) + 40LL))(*((_QWORD *)this + 65738));
  v4 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 65740) + 40LL))(*((_QWORD *)this + 65740));
  v5 = *((_QWORD *)this + 65770);
  if ( *((_QWORD *)this + 65771) != v5 )
  {
    v6 = 0;
    do
    {
      v7 = *(_QWORD *)(v5 + 8 * v6);
      v8 = *(_OWORD *)(v7 + 88);
      v3[1] = *(_OWORD *)(v7 + 104);
      *v3 = v8;
      memcpy(v4, (const void *)(v7 + 120), 0x180u);
      ++v6;
      v5 = *((_QWORD *)this + 65770);
      v3 += 2;
      v4 += 384;
    }
    while ( v6 < (*((_QWORD *)this + 65771) - v5) >> 3 );
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 65738) + 48LL))(*((_QWORD *)this + 65738));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 65740) + 48LL))(*((_QWORD *)this + 65740));
}


// Address: 0x1ff6360 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl13buildFrustumsEv
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::buildFrustums(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this)
{
  _QWORD *v1; // rbx
  _QWORD *i; // r12
  RBX::Profiler::Token v3; // rbx
  uint64_t v4; // r15

  v1 = (_QWORD *)*((_QWORD *)this + 65770);
  for ( i = (_QWORD *)*((_QWORD *)this + 65771); i != v1; ++v1 )
    (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v1 + 16LL))(*v1, (char *)this + 526280);
  if ( !(_BYTE)byte_2AB9ED8 && __cxa_guard_acquire(&byte_2AB9ED8) )
  {
    qword_2AB9ED0 = RBX::Profiler::getToken("Shadows", "Merge frustums", -1);
    __cxa_guard_release(&byte_2AB9ED8);
  }
  v3 = qword_2AB9ED0;
  v4 = RBX::Profiler::enterRegion(qword_2AB9ED0);
  RBX::Graphics::Shadows::ShadowMapSystemImpl::mergeFrustums(this);
  RBX::Profiler::leaveRegion(v3, v4);
}


// Address: 0x1ff6460 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl17debugDrawFrustumsEv
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::debugDrawFrustums(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this)
{
  ;
}


// Address: 0x1ff6470 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl12drawFrustumsEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::drawFrustums(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::DeviceContext *context)
{
  float v2; // xmm1_4
  RBX::Graphics::Shadows::ShadowMapSystemImpl *v3; // rbp
  RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *v4; // r14
  RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *v5; // r12
  const RBX::Graphics::Shadows::AtlasAllocator *v6; // r13
  __int64 v7; // rbx
  __int64 v8; // rbp
  const RBX::Graphics::Shadows::AtlasAllocator::Chart *Chart; // r15
  RBX::Graphics::Shadows::ShadowObjectDirectional **v10; // rbx
  RBX::Graphics::Shadows::ShadowObjectDirectional **v11; // rbp
  RBX::Graphics::Shadows::ShadowObjectDirectional *v12; // rdi
  RBX::Graphics::Shadows::ShadowObjectBase **v13; // rbx
  RBX::Graphics::Shadows::ShadowObjectBase **i; // r14
  RBX::Graphics::Shadows::ShadowObjectBase *v15; // rbp
  const RBX::Graphics::Shadows::ShadowObjectBase *v16; // rsi
  float ppFilterRadius; // [rsp+Ch] [rbp-5Ch]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-58h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-50h]
  uint64_t v21; // [rsp+20h] [rbp-48h]
  RBX::Profiler::Token v22; // [rsp+28h] [rbp-40h]

  v3 = this;
  if ( !(_BYTE)byte_2AB9EE8 && __cxa_guard_acquire(&byte_2AB9EE8) )
  {
    qword_2AB9EE0 = RBX::Profiler::getToken("ShadowMap", "drawFrustums", -1);
    __cxa_guard_release(&byte_2AB9EE8);
    v3 = this;
  }
  v22 = qword_2AB9EE0;
  v21 = RBX::Profiler::enterRegion(qword_2AB9EE0);
  if ( !(_BYTE)byte_2AB9EF8 && __cxa_guard_acquire(&byte_2AB9EF8) )
  {
    qword_2AB9EF0 = RBX::Profiler::getToken("GPU", "Shadows", -1);
    __cxa_guard_release(&byte_2AB9EF8);
    v3 = this;
  }
  token = qword_2AB9EF0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB9EF0);
  if ( *((_BYTE *)v3 + 526106) )
  {
    RBX::Graphics::Shadows::ShadowMapSystemImpl::clearShadowAtlas(v3, context);
    *((_BYTE *)v3 + 526106) = 0;
  }
  RBX::Graphics::Shadows::ShadowMapSystemImpl::allocateShadowViewportsAndBuildFrustums(v3);
  v4 = (RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *)*((_QWORD *)v3 + 65773);
  v5 = (RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *)*((_QWORD *)v3 + 65774);
  if ( v4 != v5 )
  {
    v6 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)v3 + 384);
    do
    {
      v7 = *((_QWORD *)v4->shadowObject + 5);
      v8 = 560 * v4->frustumIndex;
      Chart = RBX::Graphics::Shadows::AtlasAllocator::getChart(v6, *(_DWORD *)(v7 + v8 + 536));
      ppFilterRadius = RBX::Graphics::Shadows::estimateProjectedSphereRadius((const RBX::Matrix4 *)(v7 + v8 + 92), v2);
      v3 = this;
      RBX::Graphics::Shadows::ShadowObjectBase::updateFrustumPerTexelSnap(v4->shadowObject, v4->frustumIndex, &Chart->r);
      RBX::Graphics::Shadows::ShadowMapSystemImpl::drawFrustum(this, context, v4, ppFilterRadius);
      RBX::Graphics::Shadows::ShadowObjectBase::updateFrustumGpuData(
        v4->shadowObject,
        v4->frustumIndex,
        &Chart->r,
        *(_DWORD *)(*(unsigned __int64 *)((char *)&stru_80670.r_offset + (_QWORD)v3) + 64),
        *(_DWORD *)(*(unsigned __int64 *)((char *)&stru_80670.r_offset + (_QWORD)v3) + 68));
      ++v4;
    }
    while ( v4 != v5 );
  }
  v10 = (RBX::Graphics::Shadows::ShadowObjectDirectional **)*((_QWORD *)v3 + 65770);
  v11 = (RBX::Graphics::Shadows::ShadowObjectDirectional **)*((_QWORD *)v3 + 65771);
  if ( v10 != v11 )
  {
    do
    {
      v12 = *v10;
      if ( !*((_QWORD *)*v10 + 1) )
      {
        if ( *((_DWORD *)v12 + 128) == 3 )
          RBX::Graphics::Shadows::ShadowObjectDirectional::updateGpuData(v12);
        else
          RBX::Graphics::Shadows::ShadowObject::updateGpuData(v12);
      }
      ++v10;
    }
    while ( v11 != v10 );
    v13 = (RBX::Graphics::Shadows::ShadowObjectBase **)*((_QWORD *)this + 65770);
    for ( i = (RBX::Graphics::Shadows::ShadowObjectBase **)*((_QWORD *)this + 65771); i != v13; ++v13 )
    {
      v15 = *v13;
      v16 = (const RBX::Graphics::Shadows::ShadowObjectBase *)*((_QWORD *)*v13 + 1);
      if ( v16 )
      {
        RBX::Graphics::Shadows::ShadowObjectBase::copyGpuData(*v13, v16);
        RBX::Graphics::Shadows::ShadowObjectBase::setPrimaryShadowObject(v15, 0);
      }
    }
  }
  *((_QWORD *)this + 65774) = *((_QWORD *)this + 65773);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Profiler::leaveRegion(v22, v21);
}


// Address: 0x1ff6790 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl44buildVisibleShadowObjectsListAndPrioritySortEv
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::buildVisibleShadowObjectsListAndPrioritySort(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this)
{
  RBX::Profiler::Token v2; // r13
  uint64_t v3; // rbp
  RBX::Graphics::SpatialHashedScene *v4; // rdi
  void (__fastcall **v5)(RBX::Reflection::MemberDescriptor *); // r12
  void (__fastcall *v6)(RBX::Reflection::MemberDescriptor *); // r14
  void (__fastcall *v7)(RBX::Reflection::MemberDescriptor *); // r15
  __int64 v8; // rdi
  __m128 v9; // xmm1
  float v10; // xmm1_4
  __m128 v11; // xmm0
  __m128 v12; // xmm0
  float v13; // xmm0_4
  float v14; // xmm0_4
  __m128 v15; // xmm1
  __m128 v16; // xmm1
  float v17; // xmm0_4
  RBX::Graphics::Shadows::ShadowObject *v18; // rcx
  __int64 v19; // r12
  unsigned __int64 v20; // r12
  __int64 v21; // r13
  unsigned __int64 v22; // rbp
  RBX::Graphics::Shadows::ShadowObject **v23; // rax
  RBX::Profiler::Token v24; // rbp
  uint64_t v25; // r12
  struct {_BYTE gap0;} *v26; // rdx
  RBX::Profiler::Token token; // [rsp+8h] [rbp-90h]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-88h]
  uint64_t enterTimestampa; // [rsp+10h] [rbp-88h]
  float v30; // [rsp+1Ch] [rbp-7Ch]
  RBX::Graphics::Shadows::ShadowObject *__args; // [rsp+20h] [rbp-78h] BYREF
  int v32; // [rsp+2Ch] [rbp-6Ch]
  int v33; // [rsp+30h] [rbp-68h]
  float v34; // [rsp+34h] [rbp-64h]
  void (__fastcall **v35)(RBX::Reflection::MemberDescriptor *); // [rsp+38h] [rbp-60h]
  RBX::Graphics::RenderCamera *v36; // [rsp+40h] [rbp-58h]
  std::vector<RBX::Graphics::Shadows::ShadowObject *> *v37; // [rsp+48h] [rbp-50h]
  RBX::Graphics::Shadows::AtlasAllocator *v38; // [rsp+50h] [rbp-48h]
  RBX::Sphere sphere; // [rsp+58h] [rbp-40h] BYREF

  if ( !(_BYTE)byte_2AB9EB8 && __cxa_guard_acquire(&byte_2AB9EB8) )
  {
    qword_2AB9EB0 = RBX::Profiler::getToken("ShadowMap", "buildVisibleShadowObjectsList", -1);
    __cxa_guard_release(&byte_2AB9EB8);
  }
  v2 = qword_2AB9EB0;
  v3 = RBX::Profiler::enterRegion(qword_2AB9EB0);
  v4 = *(RBX::Graphics::SpatialHashedScene **)(*(_QWORD *)(*((_QWORD *)this + 1) + 1656LL) + 40LL);
  v5 = (void (__fastcall **)(RBX::Reflection::MemberDescriptor *))((char *)&qword_80720 + (_QWORD)this);
  v36 = (RBX::Graphics::RenderCamera *)((char *)this + 526316);
  RBX::Graphics::SpatialHashedScene::queryFrustum(
    v4,
    (std::vector<RBX::Graphics::CullableSceneNode *> *)((char *)&qword_80720 + (_QWORD)this),
    (const RBX::Graphics::RenderCamera *)((char *)this + 526316),
    1u);
  v6 = *(void (__fastcall **)(RBX::Reflection::MemberDescriptor *))((char *)&qword_80720 + (_QWORD)this);
  v7 = *(void (__fastcall **)(RBX::Reflection::MemberDescriptor *))((char *)&off_80728 + (_QWORD)this);
  if ( v6 != v7 )
  {
    v34 = *((float *)this + 131576);
    v33 = *((_DWORD *)this + 131577);
    v38 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384);
    v37 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526136);
    do
    {
      v8 = *(_QWORD *)v6;
      if ( *(_DWORD *)(*(_QWORD *)v6 + 280LL) != 3 )
      {
        if ( *(_BYTE *)(v8 + 316) )
        {
          if ( *(float *)(v8 + 296) > 0.000099999997 )
          {
            v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)(v8 + 288), (__m128)*(unsigned __int64 *)(v8 + 288));
            if ( (float)(_mm_shuffle_ps(v9, v9, 229).m128_f32[0]
                       + (float)((float)(*(float *)(v8 + 284) * *(float *)(v8 + 284)) + v9.m128_f32[0])) > 0.000099999997 )
            {
              v10 = *(float *)(v8 + 56) - *(float *)(v8 + 44);
              v11 = _mm_sub_ps(
                      _mm_unpacklo_ps((__m128)*(unsigned int *)(v8 + 52), (__m128)*(unsigned int *)(v8 + 60)),
                      _mm_unpacklo_ps((__m128)*(unsigned int *)(v8 + 40), (__m128)*(unsigned int *)(v8 + 48)));
              v12 = _mm_mul_ps(v11, v11);
              v13 = _mm_shuffle_ps(v12, v12, 229).m128_f32[0] + (float)((float)(v10 * v10) + v12.m128_f32[0]);
              if ( v13 > 0.0000099999997 )
              {
                __args = RBX::Graphics::LightObject::getOrCreateShadowObject((RBX::Graphics::LightObject *)v8);
                (*(void (__fastcall **)(RBX::Graphics::Shadows::ShadowObject *, RBX::Graphics::RenderCamera *, float, float, float))(*(_QWORD *)__args + 48LL))(
                  __args,
                  v36,
                  v13,
                  0.0000099999997,
                  0.000099999997);
                v14 = *((float *)__args + 141) - *(float *)((char *)&stru_807F0.r_offset + (_QWORD)this);
                v15 = _mm_sub_ps(
                        _mm_unpacklo_ps(
                          (__m128)*((unsigned int *)__args + 140),
                          (__m128)*((unsigned int *)__args + 142)),
                        _mm_unpacklo_ps(
                          (__m128)*((unsigned int *)this + 131579),
                          (__m128)*((unsigned int *)this + 131581)));
                v16 = _mm_mul_ps(v15, v15);
                v16.m128_f32[0] = _mm_shuffle_ps(v16, v16, 229).m128_f32[0]
                                + (float)((float)(v14 * v14) + v16.m128_f32[0]);
                v17 = *((float *)__args + 143);
                if ( v16.m128_f32[0] <= (float)((float)(v34 + v17) * (float)(v34 + v17)) )
                {
                  sphere.center = *(G3D::Vector3 *)((char *)__args + 560);
                  sphere.radius = v17;
                  if ( RBX::Graphics::RenderCamera::isVisible(v36, &sphere) )
                  {
                    v35 = v5;
                    enterTimestamp = v3;
                    token = v2;
                    v18 = __args;
                    v32 = v33 - *((_DWORD *)__args + 127);
                    v30 = *((float *)__args + 144);
                    v19 = *((_QWORD *)__args + 6) - *((_QWORD *)__args + 5);
                    if ( v19 )
                    {
                      v20 = 0xAF8AF8AF8AF8AF8BLL * (v19 >> 4);
                      v21 = 536;
                      v22 = 0;
                      do
                      {
                        if ( !RBX::Graphics::Shadows::AtlasAllocator::isValid(
                                v38,
                                *(_DWORD *)(*((_QWORD *)v18 + 5) + v21)) )
                          v30 = v30 + 3.0;
                        ++v22;
                        v18 = __args;
                        v21 += 560;
                      }
                      while ( v22 < v20 );
                    }
                    *((float *)v18 + 126) = v30 / (float)((float)((float)v32 * 0.25) + 1.0);
                    v23 = (RBX::Graphics::Shadows::ShadowObject **)*((_QWORD *)this + 65768);
                    v2 = token;
                    if ( (unsigned __int64)v23 >= *(unsigned __int64 *)((char *)&stru_80748.r_offset + (_QWORD)this) )
                    {
                      v3 = enterTimestamp;
                      std::vector<RBX::Graphics::Shadows::ShadowObject *>::__emplace_back_slow_path<RBX::Graphics::Shadows::ShadowObject *&>(
                        v37,
                        &__args);
                    }
                    else
                    {
                      *v23 = v18;
                      *((_QWORD *)this + 65768) += 8LL;
                      v3 = enterTimestamp;
                    }
                    v5 = v35;
                  }
                }
              }
            }
          }
        }
      }
      v6 = (void (__fastcall *)(RBX::Reflection::MemberDescriptor *))((char *)v6 + 8);
    }
    while ( v6 != v7 );
    v6 = *v5;
  }
  *(void (__fastcall **)(RBX::Reflection::MemberDescriptor *))((char *)&off_80728 + (_QWORD)this) = v6;
  if ( *((_QWORD *)this + 65767) != *((_QWORD *)this + 65768) )
  {
    enterTimestampa = v3;
    if ( !(_BYTE)byte_2AB9EC8 && __cxa_guard_acquire(&byte_2AB9EC8) )
    {
      qword_2AB9EC0 = RBX::Profiler::getToken("Shadows", "Priority sort", -1);
      __cxa_guard_release(&byte_2AB9EC8);
    }
    v24 = qword_2AB9EC0;
    v25 = RBX::Profiler::enterRegion(qword_2AB9EC0);
    std::__sort<RBX::Graphics::Shadows::ShadowMapSystemImpl::buildVisibleShadowObjectsListAndPrioritySort(void)::$_0 &,RBX::Graphics::Shadows::ShadowObject **>(
      *((RBX::Graphics::Shadows::ShadowObject ***)this + 65767),
      *((RBX::Graphics::Shadows::ShadowObject ***)this + 65768),
      v26);
    RBX::Profiler::leaveRegion(v24, v25);
    v3 = enterTimestampa;
  }
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1ff6c50 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl13mergeFrustumsEv
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::mergeFrustums(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this)
{
  float v1; // xmm1_4
  __int64 i; // rax
  unsigned __int64 v3; // rdx
  RBX::Graphics::Shadows::ShadowObject **v4; // rbx
  RBX::Graphics::Shadows::ShadowObject **v5; // r14
  float *v6; // rax
  float v7; // xmm0_4
  int v8; // esi
  float **v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // r14
  unsigned __int64 v12; // r14
  const RBX::Graphics::Shadows::ShadowObject ***v13; // r12
  const RBX::Graphics::Shadows::ShadowObject ***v14; // rax
  RBX::Graphics::Shadows::ShadowObject *v15; // r13
  const RBX::Graphics::Shadows::ShadowObject **v16; // rbp
  const RBX::Graphics::Shadows::ShadowObject **v17; // r15
  const RBX::Graphics::Shadows::ShadowObject *v18; // rbx
  __int64 v19; // rax
  std::vector<RBX::Graphics::Shadows::ShadowObject *> *results; // [rsp+0h] [rbp-58h]
  RBX::Graphics::Shadows::ShadowObject ***v21; // [rsp+8h] [rbp-50h]
  RBX::Graphics::Shadows::ShadowObject ***v22; // [rsp+10h] [rbp-48h]
  RBX::Graphics::Shadows::ShadowObject *__args; // [rsp+20h] [rbp-38h] BYREF

  for ( i = 0; i != 49152; i += 96 )
  {
    v3 = *(_QWORD *)((char *)this + i + 526960);
    *(unsigned __int64 *)((char *)&stru_80A60.r_offset + (_QWORD)this + i) = *(_QWORD *)((char *)this + i + 526936);
    *(unsigned __int64 *)((char *)&stru_80A78.r_offset + (_QWORD)this + i) = v3;
    *(unsigned __int64 *)((char *)&stru_80A90.r_offset + (_QWORD)this + i) = *(_QWORD *)((char *)this + i + 526984);
    *(unsigned __int64 *)((char *)&stru_80AA8.r_offset + (_QWORD)this + i) = *(_QWORD *)((char *)this + i + 527008);
  }
  v22 = (RBX::Graphics::Shadows::ShadowObject ***)((char *)this + 526160);
  v4 = (RBX::Graphics::Shadows::ShadowObject **)*((_QWORD *)this + 65770);
  v5 = (RBX::Graphics::Shadows::ShadowObject **)*((_QWORD *)this + 65771);
  v21 = (RBX::Graphics::Shadows::ShadowObject ***)((char *)this + 526168);
  if ( v4 != v5 )
  {
    do
    {
      v6 = (float *)*v4;
      if ( (unsigned int)(*((_DWORD *)*v4 + 128) - 1) <= 1 )
      {
        __args = *v4;
        v7 = *((float *)this + 131732);
        v1 = v6[142] / v7;
        v8 = ((int)v1 & 7) << 8;
        v9 = *(float ***)((char *)&stru_80A60.r_offset
                        + (_QWORD)this
                        + 24 * (v8 | (int)(float)(v6[140] / v7) & 0xF | (16 * ((int)(float)(v6[141] / v7) & 0xFu))));
        if ( (unsigned __int64)v9 >= *((_QWORD *)this
                                     + 3
                                     * (v8
                                      | (int)(float)(v6[140] / v7) & 0xF
                                      | (16 * ((int)(float)(v6[141] / v7) & 0xFu)))
                                     + 65869) )
        {
          std::vector<RBX::Graphics::Shadows::ShadowObject *>::__emplace_back_slow_path<RBX::Graphics::Shadows::ShadowObject *&>(
            (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this
                                                          + 24
                                                          * (v8
                                                           | (int)(float)(v6[140] / v7) & 0xF
                                                           | (16 * ((int)(float)(v6[141] / v7) & 0xFu)))
                                                          + 526936),
            &__args);
        }
        else
        {
          v10 = (_QWORD *)((char *)this
                         + 24 * (v8 | (int)(float)(v6[140] / v7) & 0xF | (16 * ((int)(float)(v6[141] / v7) & 0xFu)))
                         + 526944);
          *v9 = v6;
          *v10 += 8LL;
        }
      }
      ++v4;
    }
    while ( v5 != v4 );
    v5 = *v21;
    v4 = *v22;
  }
  v11 = (char *)v5 - (char *)v4;
  if ( v11 )
  {
    v12 = (v11 >> 3) - 1;
    results = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526136);
    v13 = (const RBX::Graphics::Shadows::ShadowObject ***)((char *)this + 526144);
    do
    {
      v15 = v4[v12];
      if ( (unsigned int)(*((_DWORD *)v15 + 128) - 1) <= 1 && !*((_DWORD *)v15 + 130) )
      {
        *v13 = *(const RBX::Graphics::Shadows::ShadowObject ***)results;
        RBX::Graphics::Shadows::SpatialGrid<16u,16u,8u>::query(
          (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526928),
          (const RBX::Vector3 *)((char *)v15 + 560),
          0.1,
          results);
        v16 = *(const RBX::Graphics::Shadows::ShadowObject ***)results;
        v17 = *v13;
        if ( *(const RBX::Graphics::Shadows::ShadowObject ***)results != *v13 )
        {
          do
          {
            v18 = *v16;
            if ( *v16 != v15 && !*((_QWORD *)v18 + 1) && RBX::Graphics::Shadows::canMergeShadowLights(v15, *v16, v1) )
            {
              if ( !*((_BYTE *)v18 + 516) )
              {
                RBX::Graphics::Shadows::ShadowObjectBase::setPrimaryShadowObject(v15, v18);
                break;
              }
              v19 = *((_QWORD *)v15 + 1);
              if ( !v19 || *(float *)(v19 + 504) > *((float *)v18 + 126) )
                RBX::Graphics::Shadows::ShadowObjectBase::setPrimaryShadowObject(v15, v18);
            }
            ++v16;
          }
          while ( v17 != v16 );
        }
      }
      --v12;
      v4 = *v22;
    }
    while ( v12 < *v21 - *v22 );
    v14 = (const RBX::Graphics::Shadows::ShadowObject ***)((char *)this + 526136);
  }
  else
  {
    v14 = (const RBX::Graphics::Shadows::ShadowObject ***)((char *)this + 526136);
    v13 = (const RBX::Graphics::Shadows::ShadowObject ***)((char *)this + 526144);
  }
  *v13 = *v14;
}


// Address: 0x1ff6f40 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl39allocateShadowViewportsAndBuildFrustumsEv
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::allocateShadowViewportsAndBuildFrustums(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this)
{
  RBX::Graphics::Shadows::ShadowObjectBase **v2; // rbp
  RBX::Graphics::Shadows::ShadowObjectBase **v3; // rbx
  RBX::Graphics::Shadows::ShadowObjectBase *v4; // rdi
  __int64 v5; // rbp
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r15
  int v10; // r13d
  RBX::Graphics::Shadows::AtlasAllocator *v11; // r12
  int v12; // edx
  uint32_t v13; // ecx
  RBX::Graphics::Shadows::ShadowObjectBase **v14; // rcx
  unsigned __int64 v15; // rdx
  RBX::Graphics::Shadows::AtlasAllocator::ChartSize v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  const RBX::Graphics::Shadows::AtlasAllocator::ChartSize *v19; // rbx
  const RBX::Graphics::Shadows::AtlasAllocator::ChartSize *i; // rbp
  _QWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rbp
  unsigned __int64 v25; // r15
  __int64 v26; // r13
  int v27; // r12d
  unsigned __int64 v28; // [rsp+0h] [rbp-78h] BYREF
  char *v29; // [rsp+8h] [rbp-70h]
  RBX::Graphics::Shadows::ShadowObjectBase *v30; // [rsp+10h] [rbp-68h] BYREF
  std::vector<RBX::Graphics::Shadows::ShadowMapSystemImpl::ChartAllocationRequest> *v31; // [rsp+18h] [rbp-60h]
  std::vector<RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest> *v32; // [rsp+20h] [rbp-58h]
  RBX::Graphics::Shadows::AtlasAllocator *v33; // [rsp+28h] [rbp-50h]
  RBX::Graphics::Shadows::AtlasAllocator::ChartSize __args; // [rsp+30h] [rbp-48h] BYREF
  RBX::Graphics::Shadows::ShadowObjectBase **v35; // [rsp+38h] [rbp-40h]
  RBX::Graphics::Shadows::ShadowObjectBase **v36; // [rsp+40h] [rbp-38h]

  v2 = (RBX::Graphics::Shadows::ShadowObjectBase **)*((_QWORD *)this + 65770);
  v3 = (RBX::Graphics::Shadows::ShadowObjectBase **)*((_QWORD *)this + 65771);
  if ( v2 != v3 )
  {
    v29 = (char *)this + 526216;
    v31 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526208);
    v32 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526184);
    v35 = v3;
    v33 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384);
    while ( 1 )
    {
      v4 = *v2;
      v30 = v4;
      *((_BYTE *)v4 + 516) = 0;
      if ( !*((_QWORD *)v4 + 1) )
        break;
      RBX::Graphics::Shadows::ShadowObjectBase::setPrimaryShadowObject(v4, 0);
LABEL_26:
      if ( ++v2 == v3 )
        goto LABEL_29;
    }
    v36 = v2;
    v5 = *((_QWORD *)v4 + 6) - *((_QWORD *)v4 + 5);
    v28 = 0;
    if ( !v5 )
    {
LABEL_25:
      v3 = v35;
      v2 = v36;
      goto LABEL_26;
    }
    v6 = 0xAF8AF8AF8AF8AF8BLL * (v5 >> 4);
    v7 = 0;
    while ( 1 )
    {
      v8 = *((_QWORD *)v4 + 5);
      v9 = 560 * v7;
      v10 = *(_DWORD *)(v8 + 560 * v7);
      if ( (unsigned int)(v10 - 1) > 1 )
        goto LABEL_24;
      ++*(_DWORD *)((char *)&stru_8CAA8.r_offset + (_QWORD)this);
      v11 = v33;
      if ( RBX::Graphics::Shadows::AtlasAllocator::isValid(v33, *(_DWORD *)(v8 + v9 + 536)) )
        break;
      v12 = *((_DWORD *)v30 + 128);
      if ( v12 == 1 || v12 == 2 )
      {
        v13 = 256;
      }
      else
      {
        v13 = 32;
        if ( v12 == 3 )
          v13 = dword_3E9090[(unsigned int)v28];
      }
      __args.width = v13;
      __args.height = v13;
      v14 = (RBX::Graphics::Shadows::ShadowObjectBase **)*((_QWORD *)this + 65777);
      if ( (unsigned __int64)v14 >= *(unsigned __int64 *)((char *)&stru_80790.r_offset + (_QWORD)this) )
      {
        std::vector<RBX::Graphics::Shadows::ShadowMapSystemImpl::ChartAllocationRequest>::__emplace_back_slow_path<RBX::Graphics::Shadows::ShadowObjectBase *&,unsigned long &,RBX::Graphics::Shadows::AtlasAllocator::ChartSize>(
          v31,
          &v30,
          &v28,
          &__args);
      }
      else
      {
        v15 = v28;
        v16 = __args;
        *v14 = v30;
        v14[1] = (RBX::Graphics::Shadows::ShadowObjectBase *)v15;
        v14[2] = (RBX::Graphics::Shadows::ShadowObjectBase *)v16;
        *(_QWORD *)v29 += 24LL;
      }
      ++*((_DWORD *)this + 144043);
      if ( v10 == 1 )
        goto LABEL_21;
LABEL_24:
      v7 = v28 + 1;
      v28 = v7;
      if ( v7 >= v6 )
        goto LABEL_25;
      v4 = v30;
    }
    RBX::Graphics::Shadows::AtlasAllocator::touch(v11, *(_DWORD *)(v8 + v9 + 536));
    if ( v10 != 1 )
      goto LABEL_24;
LABEL_21:
    v17 = *((_QWORD *)this + 65774);
    if ( (void (__fastcall **)(RBX::Reflection::MemberDescriptor *))v17 >= *(void (__fastcall ***)(RBX::Reflection::MemberDescriptor *))((char *)&off_80778 + (_QWORD)this) )
    {
      std::vector<RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest>::__emplace_back_slow_path<RBX::Graphics::Shadows::ShadowObjectBase *&,unsigned long &>(
        v32,
        &v30,
        &v28);
    }
    else
    {
      v18 = v28;
      *(_QWORD *)v17 = v30;
      *(_QWORD *)(v17 + 8) = v18;
      *((_QWORD *)this + 65774) = v17 + 16;
    }
    goto LABEL_24;
  }
  v31 = (std::vector<RBX::Graphics::Shadows::ShadowMapSystemImpl::ChartAllocationRequest> *)((char *)&qword_80780
                                                                                           + (_QWORD)this);
  v29 = (char *)&off_80788 + (_QWORD)this;
LABEL_29:
  v19 = *(const RBX::Graphics::Shadows::AtlasAllocator::ChartSize **)((char *)&qword_80780 + (_QWORD)this);
  for ( i = *(const RBX::Graphics::Shadows::AtlasAllocator::ChartSize **)((char *)&off_80788 + (_QWORD)this);
        i != v19;
        v19 += 3 )
  {
    v21 = (_QWORD *)*((_QWORD *)this + 65780);
    if ( v21 == *(_QWORD **)((char *)&stru_807A8.r_offset + (_QWORD)this) )
    {
      std::vector<RBX::Graphics::Shadows::AtlasAllocator::ChartSize>::__push_back_slow_path<RBX::Graphics::Shadows::AtlasAllocator::ChartSize const&>(
        (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526232),
        v19 + 2);
    }
    else
    {
      *v21 = v19[2];
      *((_QWORD *)this + 65780) += 8LL;
    }
  }
  v32 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526232);
  v33 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526256);
  RBX::Graphics::Shadows::AtlasAllocator::allocateBatch(
    (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384),
    (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526232),
    (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 526256));
  v22 = *(_QWORD *)v29;
  if ( *(_QWORD *)v29 != *(_QWORD *)v31 )
  {
    v23 = 0;
    v24 = 2;
    v25 = 0;
    do
    {
      v26 = *(_QWORD *)v33;
      v27 = *(_DWORD *)(*(_QWORD *)v33 + v23);
      if ( v27 == RBX::Graphics::Shadows::AtlasAllocator::invalidChartId() )
        ++*((_DWORD *)this + 144044);
      else
        RBX::Graphics::Shadows::ShadowObjectBase::updateFrustumChartId(
          *(RBX::Graphics::Shadows::ShadowObjectBase **)(*(__int64 *)((char *)&qword_80780 + (_QWORD)this) + 4 * v24 - 8),
          *(_QWORD *)(*(__int64 *)((char *)&qword_80780 + (_QWORD)this) + 4 * v24),
          (const RBX::Graphics::Shadows::AtlasChartId *)(v23 + v26));
      ++v25;
      v22 = *(_QWORD *)v31;
      v23 += 4;
      v24 += 6;
    }
    while ( v25 < 0xAAAAAAAAAAAAAAABLL * ((__int64)(*(_QWORD *)v29 - *(_QWORD *)v31) >> 3) );
  }
  *((_QWORD *)this + 65783) = *((_QWORD *)this + 65782);
  *((_QWORD *)this + 65780) = *(_QWORD *)v32;
  *(_QWORD *)v29 = v22;
}


// Address: 0x1ff7300 | Name: _ZN3RBX8Graphics7Shadows15ShadowMapSystem14getCascadeSizeEj
uint32_t __fastcall RBX::Graphics::Shadows::ShadowMapSystem::getCascadeSize(uint32_t cascade)
{
  return dword_3E9090[cascade];
}


// Address: 0x1ff7310 | Name: _ZN3RBX8Graphics7Shadows15ShadowMapSystem12getPointSizeEv
uint32_t __cdecl RBX::Graphics::Shadows::ShadowMapSystem::getPointSize()
{
  return 256;
}


// Address: 0x1ff7320 | Name: _ZN3RBX8Graphics7Shadows15ShadowMapSystem11getSpotSizeEv
uint32_t __cdecl RBX::Graphics::Shadows::ShadowMapSystem::getSpotSize()
{
  return 256;
}


// Address: 0x1ff7330 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl16clearShadowAtlasEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::clearShadowAtlas(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::DeviceContext *context)
{
  RBX::Profiler::Token v2; // r14
  uint64_t v3; // r15
  RBX::Graphics::PassClear v4; // [rsp+8h] [rbp-70h] BYREF

  if ( !(_BYTE)byte_2AB9F08 && __cxa_guard_acquire(&byte_2AB9F08) )
  {
    qword_2AB9F00 = RBX::Profiler::getToken("GPU", "clearShadowAtlas", -1);
    __cxa_guard_release(&byte_2AB9F08);
  }
  v2 = qword_2AB9F00;
  v3 = RBX::Profiler::enterRegion(qword_2AB9F00);
  RBX::Graphics::PassClear::PassClear(&v4);
  v4.mask = 1;
  *(_OWORD *)&v4.color[0][0] = xmmword_3E6880;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, RBX::Graphics::PassClear *, _QWORD))context->_vptr$DeviceContext
   + 6))(
    context,
    *((_QWORD *)this + 65744),
    0,
    1,
    &v4,
    0);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1ff7440 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl11drawFrustumEPNS0_13DeviceContextERNS2_20FrustumUpdateRequestEf
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::drawFrustum(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *updateRequest,
        float ppFilterRadius)
{
  __int64 v6; // r14
  size_t v7; // rbp
  G3D::Vector4 v8; // kr00_16
  int v9; // eax
  uint64_t v10; // r14
  int v11; // r13d
  const char *v12; // rsi
  size_t frustumIndex; // rax
  RBX::Profiler::Token v14; // rbx
  RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *v15; // rbp
  uint64_t v16; // r13
  char v17; // r12
  __int64 v18; // r13
  const RBX::Graphics::Shadows::AtlasAllocator::Chart *Chart; // rax
  const RBX::Graphics::Shadows::AtlasAllocator::Chart *v20; // rbx
  RBX::Profiler::Token v21; // rbp
  uint64_t v22; // r14
  RBX::Graphics::DeviceContext *v23; // r12
  uint32_t v24; // ebp
  uint32_t v25; // ebx
  bool v26; // bl
  bool v27; // bp
  RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *v28; // rbp
  __int64 v29; // rbx
  _DWORD *v30; // rdx
  uint32_t batches; // eax
  uint32_t indices; // ecx
  uint32_t materialChanges; // esi
  uint32_t v34; // ecx
  uint32_t v35; // r8d
  __m128 v36; // xmm0
  __m128 v37; // xmm1
  float v38; // xmm0_4
  __m128 v39; // xmm1
  __m128 v40; // xmm2
  __m128 v41; // xmm0
  RBX::Graphics::DeviceContext *v42; // [rsp+8h] [rbp-610h]
  RBX::Graphics::Shadows::RenderTokens tokens; // [rsp+10h] [rbp-608h] BYREF
  RBX::Graphics::Shadows::ShadowRenderStats stats; // [rsp+20h] [rbp-5F8h] BYREF
  float v45; // [rsp+30h] [rbp-5E8h]
  int v46; // [rsp+34h] [rbp-5E4h] BYREF
  RBX::Profiler::Token v47; // [rsp+38h] [rbp-5E0h]
  RBX::Graphics::Shadows::AtlasAllocator *v48; // [rsp+40h] [rbp-5D8h]
  RBX::Graphics::RenderQueueGroup *v49; // [rsp+48h] [rbp-5D0h]
  uint64_t enterTimestamp; // [rsp+50h] [rbp-5C8h]
  __int64 v51; // [rsp+58h] [rbp-5C0h]
  uint64_t v52; // [rsp+60h] [rbp-5B8h]
  RBX::Profiler::Token Token; // [rsp+68h] [rbp-5B0h]
  RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *v54; // [rsp+70h] [rbp-5A8h]
  const RBX::Graphics::Shadows::AtlasAllocator::Chart *v55; // [rsp+78h] [rbp-5A0h]
  RBX::Graphics::RenderQueueGroup *v56; // [rsp+80h] [rbp-598h]
  RBX::Graphics::RenderQueueGroup *v57; // [rsp+88h] [rbp-590h]
  RBX::Graphics::RenderQueueGroup *v58; // [rsp+90h] [rbp-588h]
  RBX::Graphics::RenderQueueGroup *v59; // [rsp+98h] [rbp-580h]
  RBX::Graphics::PassClear v60; // [rsp+A0h] [rbp-578h] BYREF
  RBX::Graphics::GlobalShaderData vector; // [rsp+F0h] [rbp-528h] BYREF
  RBX::Graphics::RenderCamera camera; // [rsp+3E8h] [rbp-230h] BYREF

  ++*((_DWORD *)this + 144049);
  v45 = ppFilterRadius;
  v6 = *((_QWORD *)updateRequest->shadowObject + 5);
  v7 = 560 * updateRequest->frustumIndex;
  RBX::Graphics::Shadows::AtlasAllocator::getChart(
    (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384),
    *(_DWORD *)(v6 + v7 + 536));
  *(_OWORD *)&vector.ViewProjection.elt[0][0] = xmmword_3EA480;
  v8 = G3D::Matrix4::operator*((const G3D::Matrix4 *)(v6 + v7 + 156), (const G3D::Vector4 *)&vector);
  v9 = (*(__int64 (__fastcall **)(RBX::Graphics::Shadows::ShadowObjectBase *, size_t, double, double))(*(_QWORD *)updateRequest->shadowObject + 24LL))(
         updateRequest->shadowObject,
         updateRequest->frustumIndex,
         *(double *)&v8.x,
         *(double *)&v8.z);
  v48 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384);
  if ( v9 )
    v10 = RBX::Graphics::Shadows::ShadowMapSystemImpl::tiledScrollAtlasChart(
            this,
            context,
            updateRequest,
            *(float *)(*((_QWORD *)this + 65762) + 71776 * updateRequest->frustumIndex + 560));
  else
    v10 = 0;
  v11 = *((_DWORD *)updateRequest->shadowObject + 128);
  v54 = updateRequest;
  switch ( v11 )
  {
    case 3:
      frustumIndex = updateRequest->frustumIndex;
      if ( (unsigned int)frustumIndex > 3 )
        v12 = "Directional";
      else
        v12 = off_29A64A0[(int)frustumIndex];
      break;
    case 2:
      v12 = "Spot";
      break;
    case 1:
      v12 = "Point";
      break;
    default:
      v12 = "Unknown";
      break;
  }
  v49 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 40);
  Token = RBX::Profiler::getToken("GPU", v12, -1);
  v52 = RBX::Profiler::enterRegion(Token);
  RBX::Graphics::RenderQueue::clear((RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 40));
  LODWORD(v47) = v11;
  v46 = 0;
  v42 = context;
  if ( !(_BYTE)byte_2AB9F98 && __cxa_guard_acquire(&byte_2AB9F98) )
  {
    qword_2AB9F90 = RBX::Profiler::getToken("ShadowMap", "updateFrustumRenderQueue", -1);
    __cxa_guard_release(&byte_2AB9F98);
  }
  v14 = qword_2AB9F90;
  v15 = v54;
  v16 = RBX::Profiler::enterRegion(qword_2AB9F90);
  v17 = (*(__int64 (__fastcall **)(RBX::Graphics::Shadows::ShadowObjectBase *, RBX::Graphics::RenderQueueGroup *, size_t, uint64_t, int *))(*(_QWORD *)v54->shadowObject + 40LL))(
          v54->shadowObject,
          v49,
          v54->frustumIndex,
          v10,
          &v46);
  RBX::Profiler::leaveRegion(v14, v16);
  *((_DWORD *)this + 144047) += v46;
  v18 = 560 * v15->frustumIndex;
  v51 = *((_QWORD *)v15->shadowObject + 5);
  Chart = RBX::Graphics::Shadows::AtlasAllocator::getChart(v48, *(_DWORD *)(v51 + v18 + 536));
  v20 = Chart;
  if ( v10 || v17 == 1 )
  {
    if ( !(_BYTE)byte_2AB9FA8 && __cxa_guard_acquire(&byte_2AB9FA8) )
    {
      qword_2AB9FA0 = RBX::Profiler::getToken("ShadowMap", "Sort", -1);
      __cxa_guard_release(&byte_2AB9FA8);
    }
    v21 = qword_2AB9FA0;
    v22 = RBX::Profiler::enterRegion(qword_2AB9FA0);
    RBX::Graphics::RenderQueueGroup::sort(v49, RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    v48 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 64);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 64),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 88),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    v59 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 112);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 112),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 136),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 160),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 184),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    v58 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 208);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 208),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    v57 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 232);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 232),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    v56 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 256);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 256),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 280),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 304),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 328),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Graphics::RenderQueueGroup::sort(
      (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 352),
      RBX::Graphics::RenderQueueGroup::SortMode::Sort_Material);
    RBX::Profiler::leaveRegion(v21, v22);
    v23 = v42;
    LODWORD(v21) = v20->r.width;
    v55 = v20;
    v24 = v21 + 18;
    v25 = v20->r.height + 18;
    RBX::Graphics::Shadows::Frustum::expandCameraWithBorder(
      &camera,
      (const RBX::Graphics::RenderCamera *)(v51 + v18 + 4),
      9u,
      v24,
      v25);
    RBX::Graphics::PassClear::PassClear(&v60);
    v60.mask = 16;
    v60.depth = 1.0;
    ++*((_DWORD *)this + 144050);
    if ( *((_QWORD *)this + 65756) )
    {
      v60.mask = 17;
      *(_OWORD *)&v60.color[0][0] = xmmword_3E6880;
      RBX::Graphics::PassResolve::PassResolve((RBX::Graphics::PassResolve *)&vector);
      LODWORD(vector.ViewProjection.elt[0][0]) = 1;
      *(_QWORD *)&vector.ViewProjection.elt[0][2] = *(unsigned __int64 *)((char *)&stru_806A0.r_offset + (_QWORD)this);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, RBX::Graphics::PassClear *, RBX::Graphics::GlobalShaderData *))v42->_vptr$DeviceContext
       + 6))(
        v42,
        *(unsigned __int64 *)((char *)&stru_80700.r_offset + (_QWORD)this),
        0,
        0,
        &v60,
        &vector);
    }
    else
    {
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, RBX::Graphics::PassClear *, _QWORD))v42->_vptr$DeviceContext
       + 6))(
        v42,
        *(unsigned __int64 *)((char *)&stru_806A0.r_offset + (_QWORD)this),
        0,
        16,
        &v60,
        0);
    }
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD))v42->_vptr$DeviceContext + 8))(
      v42,
      0,
      0,
      v24,
      v25);
    G3D::Matrix4::Matrix4(&vector.ViewProjection);
    memset(&vector.ViewRight, 0, 0x290u);
    RBX::Graphics::GlobalShaderData::setCamera(&vector, &camera);
    vector.shadowBias = fminf(1.0, fmaxf(0.0, (float)dword_2869D88 * 0.000099999997));
    vector.shadowAlphaRef = fminf(1.0, fmaxf(0.0, (float)dword_2869D98 * 0.001));
    *(_QWORD *)&vector.evsmPosExp = 0x40B147AE40B147AELL;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))v42->_vptr$DeviceContext
     + 12))(
      v42,
      0,
      &vector,
      752);
    v26 = (_DWORD)v47 != 3;
    v27 = (_DWORD)v47 == 3 && *((_BYTE *)this + 526105) != 0;
    *(_QWORD *)&stats.batches = 0;
    stats.materialChanges = 0;
    if ( !(_BYTE)byte_2AB9FB8 && __cxa_guard_acquire(&byte_2AB9FB8) )
    {
      qword_2AB9FB0 = RBX::Profiler::getToken("ShadowMap", "renderShadowQueue", -1);
      __cxa_guard_release(&byte_2AB9FB8);
      v23 = v42;
    }
    v47 = qword_2AB9FB0;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AB9FB0);
    if ( !(_BYTE)byte_2AB9FE0 && __cxa_guard_acquire(&byte_2AB9FE0) )
    {
      *(_QWORD *)&xmmword_2ABA010 = RBX::Profiler::getToken("ShadowMap", "Id_Opaque", -1);
      *((_QWORD *)&xmmword_2ABA010 + 1) = RBX::Profiler::getToken("GPU", "Id_Opaque", -1);
      __cxa_guard_release(&byte_2AB9FE0);
      v23 = v42;
    }
    tokens = (RBX::Graphics::Shadows::RenderTokens)xmmword_2ABA010;
    RBX::Graphics::Shadows::renderObjects(v23, v49, &stats, &tokens, v26, v27);
    if ( !(_BYTE)byte_2AB9FE8 && __cxa_guard_acquire(&byte_2AB9FE8) )
    {
      *(_QWORD *)&xmmword_2ABA020 = RBX::Profiler::getToken("ShadowMap", "Id_OpaqueCasters", -1);
      *((_QWORD *)&xmmword_2ABA020 + 1) = RBX::Profiler::getToken("GPU", "Id_OpaqueCasters", -1);
      __cxa_guard_release(&byte_2AB9FE8);
      v23 = v42;
    }
    tokens = (RBX::Graphics::Shadows::RenderTokens)xmmword_2ABA020;
    RBX::Graphics::Shadows::renderObjects(v23, v59, &stats, &tokens, v26, v27);
    if ( !(_BYTE)byte_2AB9FF0 && __cxa_guard_acquire(&byte_2AB9FF0) )
    {
      *(_QWORD *)&xmmword_2ABA030 = RBX::Profiler::getToken("ShadowMap", "Id_Terrain", -1);
      *((_QWORD *)&xmmword_2ABA030 + 1) = RBX::Profiler::getToken("GPU", "Id_Terrain", -1);
      __cxa_guard_release(&byte_2AB9FF0);
      v23 = v42;
    }
    tokens = (RBX::Graphics::Shadows::RenderTokens)xmmword_2ABA030;
    RBX::Graphics::Shadows::renderObjects(v23, v48, &stats, &tokens, v26, v27);
    if ( !(_BYTE)byte_2AB9FF8 && __cxa_guard_acquire(&byte_2AB9FF8) )
    {
      *(_QWORD *)&xmmword_2ABA040 = RBX::Profiler::getToken("ShadowMap", "Id_Glass", -1);
      *((_QWORD *)&xmmword_2ABA040 + 1) = RBX::Profiler::getToken("GPU", "Id_Glass", -1);
      __cxa_guard_release(&byte_2AB9FF8);
      v23 = v42;
    }
    tokens = (RBX::Graphics::Shadows::RenderTokens)xmmword_2ABA040;
    RBX::Graphics::Shadows::renderObjects(v23, v58, &stats, &tokens, v26, v27);
    if ( !(_BYTE)byte_2ABA000 && __cxa_guard_acquire(&byte_2ABA000) )
    {
      *(_QWORD *)&xmmword_2ABA050 = RBX::Profiler::getToken("ShadowMap", "Id_Transparent", -1);
      *((_QWORD *)&xmmword_2ABA050 + 1) = RBX::Profiler::getToken("GPU", "Id_Transparent", -1);
      __cxa_guard_release(&byte_2ABA000);
      v23 = v42;
    }
    tokens = (RBX::Graphics::Shadows::RenderTokens)xmmword_2ABA050;
    RBX::Graphics::Shadows::renderObjects(v23, v57, &stats, &tokens, v26, v27);
    if ( !(_BYTE)byte_2ABA008 && __cxa_guard_acquire(&byte_2ABA008) )
    {
      *(_QWORD *)&xmmword_2ABA060 = RBX::Profiler::getToken("ShadowMap", "Id_TransparentCasters", -1);
      *((_QWORD *)&xmmword_2ABA060 + 1) = RBX::Profiler::getToken("GPU", "Id_TransparentCasters", -1);
      __cxa_guard_release(&byte_2ABA008);
      v23 = v42;
    }
    tokens = (RBX::Graphics::Shadows::RenderTokens)xmmword_2ABA060;
    RBX::Graphics::Shadows::renderObjects(v23, v56, &stats, &tokens, v26, v27);
    RBX::Profiler::leaveRegion(v47, enterTimestamp);
    v28 = v54;
    v29 = v51;
    v30 = *(_DWORD **)(*((_QWORD *)this + 1) + 1744LL);
    batches = stats.batches;
    if ( v30 )
    {
      v30[8] += stats.batches;
      indices = stats.indices;
      v30[9] += stats.indices;
      materialChanges = stats.materialChanges;
      v30[11] += stats.materialChanges;
    }
    else
    {
      indices = stats.indices;
      materialChanges = stats.materialChanges;
    }
    *((_DWORD *)this + 144051) += batches;
    *((_DWORD *)this + 144052) += indices;
    *((_DWORD *)this + 144053) += materialChanges;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v23->_vptr$DeviceContext + 7))(v23);
    if ( fabs(*(float *)(v29 + v18 + 152) + -1.0) >= 0.0000099999997 )
    {
      v38 = *(float *)(v29 + v18 + 132);
      v39 = (__m128)*(unsigned int *)(v29 + v18 + 136);
      v39.m128_f32[0] = v39.m128_f32[0] / v38;
      v40 = (__m128)LODWORD(v38);
      v40.m128_f32[0] = (float)(v38 * v39.m128_f32[0]) / (float)(v38 + 1.0);
      v41 = _mm_unpacklo_ps(v40, v39);
      v36 = _mm_div_ps(v41, _mm_sub_ps(v41, _mm_unpacklo_ps(v39, v40)));
      v37 = (__m128)0x3F800000u;
    }
    else
    {
      v36 = (__m128)0xC0000000;
      v37 = *(__m128 *)&up.x;
    }
    tokens = (RBX::Graphics::Shadows::RenderTokens)_mm_movelh_ps(v36, v37);
    RBX::Graphics::Shadows::ShadowMapSystemImpl::prefilterAndCopyToChart(
      this,
      v23,
      v28,
      v34,
      v35,
      (int)(float)((float)((float)v55->r.width * v45) + 0.5),
      (const RBX::Vector4 *)&tokens,
      9u,
      9u);
  }
  else
  {
    RBX::Graphics::Shadows::ShadowMapSystemImpl::clearChart(this, v42, Chart);
  }
  RBX::Profiler::leaveRegion(Token, v52);
}


// Address: 0x1ff8120 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl10clearChartEPNS0_13DeviceContextERKNS1_14AtlasAllocator5ChartE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::clearChart(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::Shadows::AtlasAllocator::Chart *chart)
{
  RBX::Profiler::Token v4; // r15
  uint64_t v5; // rax
  uint64_t v6; // r12
  int32_t width; // eax
  __int64 v8; // rcx
  int32_t height; // edx
  float v10; // xmm1_4
  float v11; // xmm0_4
  __m128i v12; // xmm2
  __m128 v13; // xmm3
  __m128 v14; // xmm4
  __m128 v15; // xmm3
  __m128 v16; // xmm4
  __m128 v17; // xmm2
  __m128 v18; // xmm3
  RBX::Graphics::ScreenSpaceParams params; // [rsp+10h] [rbp-A8h] BYREF

  if ( !(_BYTE)byte_2AB9F18 && __cxa_guard_acquire(&byte_2AB9F18) )
  {
    qword_2AB9F10 = RBX::Profiler::getToken("GPU", "clearChart", -1);
    __cxa_guard_release(&byte_2AB9F18);
  }
  v4 = qword_2AB9F10;
  v5 = RBX::Profiler::enterRegion(qword_2AB9F10);
  ++*((_DWORD *)this + 144050);
  v6 = v5;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
   + 6))(
    context,
    *((_QWORD *)this + 65744),
    1,
    1,
    0,
    0);
  RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, *((RBX::Graphics::Framebuffer **)this + 65744));
  params.Params4 = (RBX::Vector4)xmmword_3EAF30;
  width = chart->r.width;
  v8 = *((_QWORD *)this + 65744);
  height = chart->r.height;
  v10 = 1.0 / (float)*(int *)(v8 + 56);
  v11 = 1.0 / (float)*(int *)(v8 + 60);
  v12 = _mm_loadl_epi64((const __m128i *)&chart->r.width);
  *((float *)this + 131210) = v10;
  v13 = 0;
  *((float *)this + 131211) = v11;
  v13.m128_f32[0] = (float)width * v10;
  v14.m128_f32[0] = (float)height * v11;
  v15 = _mm_unpacklo_ps(v13, v14);
  v16 = (__m128)_mm_or_si128(
                  _mm_and_si128(_mm_load_si128((const __m128i *)&xmmword_3EB300), v12),
                  (__m128i)xmmword_3E6F30);
  *((_QWORD *)this + 65606) = 0x3F8000003F800000LL;
  *(__m128 *)((char *)this + 524860) = _mm_movelh_ps(
                                         v15,
                                         _mm_add_ps(
                                           _mm_add_ps(
                                             (__m128)_mm_or_si128(_mm_srli_epi32(v12, 0x10u), (__m128i)xmmword_3E4E70),
                                             (__m128)xmmword_3E6000),
                                           v16));
  v17 = 0;
  v18 = 0;
  v17.m128_f32[0] = (float)chart->r.x * v10;
  v18.m128_f32[0] = (float)chart->r.y * v11;
  *(__m128i *)((char *)this + 524876) = _mm_move_epi64((__m128i)_mm_unpacklo_ps(v17, v18));
  *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) = 2;
  *((_DWORD *)this + 144052) += RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::render(
                                  (RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *)((char *)this + 524768),
                                  context,
                                  "ShadowEvsmClearVS",
                                  "ShadowEvsmClearFS",
                                  &params,
                                  0,
                                  1);
  ++*((_DWORD *)this + 144053);
  ++*((_DWORD *)this + 144051);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  RBX::Profiler::leaveRegion(v4, v6);
}


// Address: 0x1ff8360 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl16pushFrustumTiledERKNS2_20FrustumUpdateRequestEjiiii
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::pushFrustumTiled(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        const RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *updateRequest,
        uint32_t subfrustumCount,
        int targetX,
        int targetY,
        int sampleX,
        __m128 a7,
        __m128 a8,
        __m128 a9,
        __m128 a10,
        int sampleY)
{
  const RBX::Graphics::Shadows::AtlasAllocator::Chart *Chart; // rax
  unsigned int v14; // r14d
  unsigned int v15; // r15d
  __int64 v16; // r12
  __int64 i; // rbp
  int v18; // eax
  unsigned int v19; // ecx
  __m128 v20; // xmm0
  __m128 v21; // xmm1
  __m128 v22; // xmm2
  __m128 v23; // xmm3
  __int64 v24; // rax
  __int64 v25; // rax
  int v28; // [rsp+10h] [rbp-38h]

  Chart = RBX::Graphics::Shadows::AtlasAllocator::getChart(
            (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384),
            *(_DWORD *)(*((_QWORD *)updateRequest->shadowObject + 5) + 560 * updateRequest->frustumIndex + 536));
  v14 = (unsigned int)Chart->r.width >> 3;
  v15 = (unsigned int)Chart->r.height >> 3;
  if ( subfrustumCount )
  {
    v28 = targetX;
    v16 = subfrustumCount;
    for ( i = 0; i != v16; ++i )
    {
      if ( *(_DWORD *)(*(__int64 (__fastcall **)(RBX::Graphics::Shadows::ShadowObjectBase *, size_t, __int64))(*(_QWORD *)updateRequest->shadowObject + 32LL))(
                        updateRequest->shadowObject,
                        updateRequest->frustumIndex,
                        i) == 1 )
      {
        v18 = v14 * (i & 7);
        v19 = v15 * ((unsigned int)i >> 3);
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0;
        v20.m128_f32[0] = (float)(v18 + v28) * *((float *)this + 131210);
        v21.m128_f32[0] = (float)(int)(v19 + targetY) * *((float *)this + 131211);
        v22.m128_f32[0] = (float)(sampleX + v18) * *((float *)this + 131212);
        v23.m128_f32[0] = (float)(int)(sampleY + v19) * *((float *)this + 131213);
        v24 = *(unsigned int *)((char *)&stru_80238.r_offset + (_QWORD)this);
        *(__m128 *)((char *)this + 16 * v24 + 524860) = _mm_movelh_ps(
                                                          _mm_unpacklo_ps(v20, v21),
                                                          _mm_unpacklo_ps(v22, v23));
        *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) = v24 + 1;
      }
    }
  }
  else
  {
    a7.m128_f32[0] = (float)targetX * *((float *)this + 131210);
    a8.m128_f32[0] = (float)targetY * *((float *)this + 131211);
    a9.m128_f32[0] = (float)sampleX * *((float *)this + 131212);
    a10.m128_f32[0] = (float)sampleY * *((float *)this + 131213);
    v25 = *(unsigned int *)((char *)&stru_80238.r_offset + (_QWORD)this);
    *(__m128 *)((char *)this + 16 * v25 + 524860) = _mm_movelh_ps(_mm_unpacklo_ps(a7, a8), _mm_unpacklo_ps(a9, a10));
    *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) = v25 + 1;
  }
}


// Address: 0x1ff8510 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl23prefilterAndCopyToChartEPNS0_13DeviceContextERKNS2_20FrustumUpdateRequestEjjjRKN3G3D7Vector4Ejj
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::prefilterAndCopyToChart(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *updateRequest,
        uint32_t srcWidth,
        uint32_t srcHeight,
        uint32_t blurRadiusInTexels,
        const RBX::Vector4 *projectionRatio,
        uint32_t borderWidth,
        uint32_t borderHeight)
{
  RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *v10; // rbp
  RBX::Graphics::DeviceContext *v11; // r12
  const RBX::Graphics::Shadows::AtlasAllocator::Chart *Chart; // rbx
  __int64 v13; // rax
  __int32 width; // ebp
  __int64 height; // rsi
  __int64 v16; // r13
  bool v17; // al
  float v18; // xmm0_4
  float v19; // xmm1_4
  uint32_t v20; // eax
  int v21; // edx
  __int64 v22; // rdx
  bool v23; // zf
  char **v24; // rax
  float *p_w; // rcx
  const char *v26; // r14
  size_t v27; // rax
  size_t v28; // rbp
  char *v29; // rbx
  size_t v30; // r12
  __int64 v31; // rax
  __m128 v32; // xmm4
  int v33; // ebx
  RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *v34; // rbp
  __m128 v35; // xmm0
  __m128 v36; // xmm0
  __m128 v37; // xmm1
  __m128 v38; // xmm0
  __m128 v39; // xmm2
  __m128 v40; // xmm3
  __m128 v41; // xmm2
  __m128 v42; // xmm3
  __m128 v43; // xmm1
  __m128 v44; // xmm3
  __m128 v45; // xmm2
  const char *v46; // rcx
  RBX::Profiler::Token v47; // rbx
  __int64 v48; // rsi
  RBX::Graphics::DeviceContext v49; // rax
  __int64 v50; // r14
  int v51; // ebp
  const char *v52; // r12
  size_t v53; // rax
  size_t v54; // r13
  char *v55; // rbp
  size_t v56; // rbx
  __int64 v57; // rax
  RBX::Graphics::DeviceContext *v58; // rbp
  RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *v59; // r13
  int v60; // ebx
  __m128 v61; // xmm0
  __m128 v62; // xmm0
  __m128 v63; // xmm1
  __m128 v64; // xmm0
  __m128 v65; // xmm2
  __m128 v66; // xmm0
  __m128 v67; // xmm1
  __m128 v68; // xmm0
  const char *v69; // rcx
  struct _Unwind_Exception *v70; // rax
  struct _Unwind_Exception *v71; // rbx
  __int128 dest; // [rsp+10h] [rbp-168h] BYREF
  void *ptr; // [rsp+20h] [rbp-158h]
  RBX::Graphics::DeviceContext *v74; // [rsp+28h] [rbp-150h]
  char fsName[16]; // [rsp+30h] [rbp-148h] BYREF
  void *v76; // [rsp+40h] [rbp-138h]
  uint64_t enterTimestamp; // [rsp+48h] [rbp-130h]
  RBX::Profiler::Token token; // [rsp+50h] [rbp-128h]
  RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *v79; // [rsp+58h] [rbp-120h]
  int targetY[3]; // [rsp+60h] [rbp-118h]
  int targetX; // [rsp+6Ch] [rbp-10Ch]
  uint64_t v82; // [rsp+70h] [rbp-108h]
  RBX::Profiler::Token v83; // [rsp+78h] [rbp-100h]
  uint64_t v84; // [rsp+80h] [rbp-F8h]
  RBX::Profiler::Token v85; // [rsp+88h] [rbp-F0h]
  __int64 v86; // [rsp+90h] [rbp-E8h]
  uint32_t v87[2]; // [rsp+98h] [rbp-E0h]
  RBX::Graphics::ScreenSpaceParams params; // [rsp+A0h] [rbp-D8h] BYREF
  __m128 v89; // [rsp+120h] [rbp-58h]
  RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *v90; // [rsp+138h] [rbp-40h]
  __int64 v91; // [rsp+140h] [rbp-38h]

  v10 = updateRequest;
  v11 = context;
  v74 = context;
  v79 = updateRequest;
  if ( !(_BYTE)byte_2AB9F28 && __cxa_guard_acquire(&byte_2AB9F28) )
  {
    qword_2AB9F20 = RBX::Profiler::getToken("ShadowMap", "prefilterAndCopyToChart", -1);
    __cxa_guard_release(&byte_2AB9F28);
    v11 = v74;
    v10 = v79;
  }
  v85 = qword_2AB9F20;
  v84 = RBX::Profiler::enterRegion(qword_2AB9F20);
  if ( !(_BYTE)byte_2AB9F38 && __cxa_guard_acquire(&byte_2AB9F38) )
  {
    qword_2AB9F30 = RBX::Profiler::getToken("GPU", "prefilterAndCopyToChart", -1);
    __cxa_guard_release(&byte_2AB9F38);
    v11 = v74;
    v10 = v79;
  }
  v83 = qword_2AB9F30;
  v82 = RBX::Profiler::enterRegion(qword_2AB9F30);
  Chart = RBX::Graphics::Shadows::AtlasAllocator::getChart(
            (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384),
            *(_DWORD *)(*((_QWORD *)v10->shadowObject + 5) + 560 * v10->frustumIndex + 536));
  if ( v10->frustumIndex )
    v13 = (*(__int64 (__fastcall **)(RBX::Graphics::Shadows::ShadowObjectBase *))(*(_QWORD *)v10->shadowObject + 24LL))(v10->shadowObject);
  else
    v13 = 0;
  *(_QWORD *)v87 = v13;
  width = (unsigned int)Chart->r.width >> 3;
  height = (unsigned int)Chart->r.height >> 3;
  if ( !(_DWORD)v13 )
  {
    width = Chart->r.width;
    height = (unsigned int)Chart->r.height;
  }
  v86 = height;
  if ( !(_BYTE)byte_2AB9F48 && __cxa_guard_acquire(&byte_2AB9F48) )
  {
    qword_2AB9F40 = RBX::Profiler::getToken("GPU", "Convert into EVSM and HBlur", -1);
    __cxa_guard_release(&byte_2AB9F48);
    v11 = v74;
  }
  token = qword_2AB9F40;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB9F40);
  ++*((_DWORD *)this + 144050);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))v11->_vptr$DeviceContext
   + 6))(
    v11,
    *((_QWORD *)this + 65752),
    0,
    1,
    0,
    0);
  v16 = *((_QWORD *)this + 65756);
  v17 = 1;
  if ( !v16 )
  {
    v16 = *((_QWORD *)this + 65746);
    v17 = !stru_2AB9438.value;
  }
  LODWORD(params.TextureSize.x) = v17;
  *(_QWORD *)&params.TextureSize.y = 1;
  params.TextureSize.w = 0.0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::ScreenSpaceParams *))v11->_vptr$DeviceContext
   + 13))(
    v11,
    0,
    v16,
    &params);
  RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, *((RBX::Graphics::Framebuffer **)this + 65752));
  v18 = (float)*(int *)(v16 + 64);
  params.Params1.x = 1.0 / v18;
  v19 = (float)*(int *)(v16 + 68);
  params.Params1.y = 1.0 / v19;
  *(_QWORD *)&params.Params1.z = 0x40B147AE40B147AELL;
  params.Params2 = *projectionRatio;
  params.Bloom.x = (float)Chart->r.width / v18;
  v20 = 1;
  if ( blurRadiusInTexels > 1 )
    v20 = blurRadiusInTexels;
  v21 = 24;
  if ( v20 < 0x18 )
    v21 = v20;
  params.Bloom.y = (float)(int)(Chart->r.height + 2 * borderWidth) / v19;
  v22 = (unsigned int)(v21 - 1);
  v23 = *((_QWORD *)this + 65756) == 0;
  *(_QWORD *)targetY = Chart;
  v89.m128_i32[0] = width;
  if ( v23 )
  {
    params.Params3 = *(RBX::Vector4 *)((char *)&qword_2AB9470 + 36 * v22);
    params.Params4 = *(RBX::Vector4 *)((char *)&qword_2AB9470 + 36 * v22 + 16);
    params.Params5.x = *((float *)&qword_2AB9470 + 9 * v22 + 8);
    *(_QWORD *)&params.Params5.y = 0;
    v24 = off_29A63E0;
    p_w = &params.Params5.w;
  }
  else
  {
    params.Params3 = *(RBX::Vector4 *)&dword_2AB97D0[9 * v22];
    LODWORD(params.Params4.x) = dword_2AB97D0[9 * v22 + 4];
    *(_OWORD *)&params.Params4.y = 0;
    *(_OWORD *)&params.Params5.y = *(_OWORD *)&dword_2AB9B30[9 * v22];
    *(_QWORD *)&params.Params6.y = 0;
    v24 = off_29A6320;
    p_w = &params.Params6.w;
  }
  *p_w = 0.0;
  v91 = v22;
  v26 = v24[v22];
  dest = 0;
  ptr = 0;
  v27 = strlen(v26);
  if ( v27 >= 0xFFFFFFFFFFFFFFF0LL )
  {
    std::__basic_string_common<true>::__throw_length_error(&dest);
    goto LABEL_55;
  }
  v28 = v27;
  if ( v27 >= 0x17 )
  {
    v30 = (v27 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v29 = (char *)operator new(v30);
    ptr = v29;
    *(_QWORD *)&dest = v30 | 1;
    *((_QWORD *)&dest + 1) = v28;
    v11 = v74;
    goto LABEL_23;
  }
  LOBYTE(dest) = 2 * v27;
  v29 = (char *)&dest + 1;
  if ( v27 )
LABEL_23:
    memcpy(v29, v26, v28);
  v29[v28] = 0;
  v31 = std::string::insert(&dest, 0, "ShadowEvsmHBlur");
  v33 = v86 + 2 * borderWidth;
  v76 = *(void **)(v31 + 16);
  *(_OWORD *)fsName = *(_OWORD *)v31;
  *(_OWORD *)v31 = 0;
  *(_QWORD *)(v31 + 16) = 0;
  v34 = v79;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v35 = (__m128)*(unsigned __int64 *)(*((_QWORD *)this + 65752) + 56LL);
  v36 = _mm_shuffle_ps(v35, _mm_shuffle_ps((__m128)*(unsigned int *)(v16 + 64), v35, 48), 132);
  v37 = _mm_div_ps(
          (__m128)stru_3E5460,
          _mm_cvtepi32_ps((__m128i)_mm_shuffle_ps(v36, _mm_shuffle_ps((__m128)*(unsigned int *)(v16 + 68), v36, 32), 36)));
  *(__m128 *)((char *)this + 524840) = v37;
  v32.m128_f32[0] = (float)v89.m128_i32[0];
  v38 = 0;
  v38.m128_f32[0] = (float)v33;
  v39 = v37;
  v39.m128_f32[0] = v37.m128_f32[0] * (float)v89.m128_i32[0];
  v40 = _mm_shuffle_ps(v37, v37, 229);
  v40.m128_f32[0] = v40.m128_f32[0] * (float)v33;
  v41 = _mm_unpacklo_ps(v39, v40);
  v42 = _mm_movehl_ps(v37, v37);
  v89 = v32;
  v42.m128_f32[0] = v42.m128_f32[0] * v32.m128_f32[0];
  v43 = _mm_shuffle_ps(v37, v37, 231);
  v43.m128_f32[0] = v43.m128_f32[0] * (float)v33;
  v44 = _mm_unpacklo_ps(v42, v43);
  v45 = _mm_movelh_ps(v41, v44);
  *(__m128 *)((char *)this + 524860) = v45;
  *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) = 1;
  RBX::Graphics::Shadows::ShadowMapSystemImpl::pushFrustumTiled(
    this,
    v34,
    v87[0],
    0,
    0,
    borderWidth,
    v38,
    v43,
    v45,
    v44,
    0);
  if ( (fsName[0] & 1) != 0 )
    v46 = (const char *)v76;
  else
    v46 = &fsName[1];
  *((_DWORD *)this + 144052) += RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::render(
                                  (RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *)((char *)this + 524768),
                                  v11,
                                  "ShadowEvsmPassThroughFlippedVS",
                                  v46,
                                  &params,
                                  0,
                                  *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) - 1);
  ++*((_DWORD *)this + 144053);
  ++*((_DWORD *)this + 144051);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v11->_vptr$DeviceContext + 7))(v11);
  if ( (fsName[0] & 1) != 0 )
    operator delete(v76);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  if ( !(_BYTE)byte_2AB9F58 && __cxa_guard_acquire(&byte_2AB9F58) )
  {
    qword_2AB9F50 = RBX::Profiler::getToken("GPU", "EVSM VBlur", -1);
    __cxa_guard_release(&byte_2AB9F58);
    v11 = v74;
  }
  v47 = qword_2AB9F50;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB9F50);
  ++*((_DWORD *)this + 144050);
  v48 = *((_QWORD *)this + 65744);
  v49._vptr$DeviceContext = v11->_vptr$DeviceContext;
  token = v47;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, __int64, _QWORD, _QWORD))v49._vptr$DeviceContext
   + 6))(
    v11,
    v48,
    1,
    1,
    0,
    0);
  v50 = *((_QWORD *)this + 65750);
  v51 = **(_DWORD **)targetY;
  targetY[0] = *(_DWORD *)(*(_QWORD *)targetY + 4LL);
  params.TextureSize = (RBX::Vector4)xmmword_3EB2F0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::ScreenSpaceParams *))v11->_vptr$DeviceContext
   + 13))(
    v11,
    0,
    v50,
    &params);
  targetX = v51;
  v90 = (RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *)((char *)this + 524768);
  RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, *((RBX::Graphics::Framebuffer **)this + 65744));
  params.Params1.x = 1.0 / (float)*(int *)(v50 + 64);
  params.Params1.y = 1.0 / (float)*(int *)(v50 + 68);
  *(_QWORD *)&params.Params1.z = 0x40B147AE40B147AELL;
  params.Params2 = *projectionRatio;
  params.Params3 = *(RBX::Vector4 *)&dword_2AB97D0[9 * v91];
  LODWORD(params.Params4.x) = dword_2AB97D0[9 * v91 + 4];
  *(_OWORD *)&params.Params4.y = 0;
  *(_OWORD *)&params.Params5.y = *(_OWORD *)&dword_2AB9B30[9 * v91];
  *(_QWORD *)&params.Params6.y = 0;
  params.Params6.w = 0.0;
  v52 = off_29A6320[v91];
  dest = 0;
  ptr = 0;
  v53 = strlen(v52);
  if ( v53 >= 0xFFFFFFFFFFFFFFF0LL )
  {
LABEL_55:
    std::__basic_string_common<true>::__throw_length_error(&dest);
    v71 = v70;
    __cxa_guard_abort(&byte_2AB9F58);
    RBX::Profiler::leaveRegion(v83, v82);
    RBX::Profiler::leaveRegion(v85, v84);
    _Unwind_Resume(v71);
  }
  v54 = v53;
  if ( v53 >= 0x17 )
  {
    v56 = (v53 + 16) & 0xFFFFFFFFFFFFFFF0LL;
    v55 = (char *)operator new(v56);
    ptr = v55;
    *(_QWORD *)&dest = v56 | 1;
    *((_QWORD *)&dest + 1) = v54;
    goto LABEL_37;
  }
  LOBYTE(dest) = 2 * v53;
  v55 = (char *)&dest + 1;
  if ( v53 )
LABEL_37:
    memcpy(v55, v52, v54);
  v55[v54] = 0;
  v57 = std::string::insert(&dest, 0, "ShadowEvsmVBlur");
  v76 = *(void **)(v57 + 16);
  *(_OWORD *)fsName = *(_OWORD *)v57;
  *(_OWORD *)v57 = 0;
  *(_QWORD *)(v57 + 16) = 0;
  v58 = v74;
  v59 = v90;
  v60 = targetX;
  if ( (dest & 1) != 0 )
    operator delete(ptr);
  v61 = (__m128)*(unsigned __int64 *)(*((_QWORD *)this + 65744) + 56LL);
  v62 = _mm_shuffle_ps(v61, _mm_shuffle_ps((__m128)*(unsigned int *)(v50 + 64), v61, 48), 132);
  v63 = _mm_div_ps(
          (__m128)stru_3E5460,
          _mm_cvtepi32_ps((__m128i)_mm_shuffle_ps(v62, _mm_shuffle_ps((__m128)*(unsigned int *)(v50 + 68), v62, 32), 36)));
  v64 = 0;
  v64.m128_f32[0] = (float)(int)v86;
  *(__m128 *)((char *)this + 524840) = v63;
  v65 = _mm_unpacklo_ps(v89, v64);
  v66 = _mm_mul_ps(v63, v65);
  v67 = _mm_mul_ps(_mm_movehl_ps(v63, v63), v65);
  v68 = _mm_movelh_ps(v66, v67);
  *(__m128 *)((char *)this + 524860) = v68;
  *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) = 1;
  RBX::Graphics::Shadows::ShadowMapSystemImpl::pushFrustumTiled(
    this,
    v79,
    v87[0],
    v60,
    targetY[0],
    0,
    v68,
    v67,
    v65,
    v44,
    borderHeight);
  if ( (fsName[0] & 1) != 0 )
    v69 = (const char *)v76;
  else
    v69 = &fsName[1];
  *((_DWORD *)this + 144052) += RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::render(
                                  v59,
                                  v58,
                                  "ShadowEvsmPassThroughVS",
                                  v69,
                                  &params,
                                  0,
                                  *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) - 1);
  ++*((_DWORD *)this + 144053);
  ++*((_DWORD *)this + 144051);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v58->_vptr$DeviceContext + 7))(v58);
  if ( (fsName[0] & 1) != 0 )
    operator delete(v76);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Profiler::leaveRegion(v83, v82);
  RBX::Profiler::leaveRegion(v85, v84);
}


// Address: 0x1ff90a0 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl21tiledScrollAtlasChartEPNS0_13DeviceContextERNS2_20FrustumUpdateRequestEf
uint64_t __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::tiledScrollAtlasChart(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::Shadows::ShadowMapSystemImpl::FrustumUpdateRequest *_updateRequest,
        float cascadeDeltaZ,
        __m128 a5,
        double a6,
        __m128 a7,
        double a8,
        double a9,
        double a10,
        __m128 a11)
{
  uint64_t v13; // rax
  RBX::Graphics::Shadows::ShadowObjectBase *shadowObject; // r13
  size_t frustumIndex; // rbx
  const char *v16; // rsi
  RBX::Profiler::Token Token; // rbp
  uint64_t v18; // rax
  uint64_t v19; // rcx
  __int64 v20; // r12
  __int64 v21; // r14
  __int64 v22; // r15
  const RBX::Graphics::Shadows::AtlasAllocator *v23; // rbp
  __m128 v24; // xmm0
  const RBX::Graphics::Shadows::AtlasAllocator::Chart *Chart; // rbp
  unsigned int width; // r12d
  int v27; // r12d
  int v28; // ebp
  uint64_t v29; // r13
  __m128 v31; // xmm0
  G3D::Vector4 v32; // kr20_16
  __m128 v33; // xmm0
  G3D::Vector4 v34; // kr30_16
  float v35; // xmm1_4
  unsigned int v36; // r15d
  __int64 v37; // rax
  unsigned int v38; // ecx
  RBX::Graphics::Shadows::ShadowMapSystemImpl *v39; // r14
  RBX::Profiler::Token v40; // rbx
  float v41; // xmm0_4
  RBX::Graphics::Shadows::ShadowMapSystemImpl *v42; // rbp
  __int64 v43; // r14
  unsigned __int64 *v44; // rsi
  __m128 v45; // xmm0
  __m128 v46; // xmm0
  __m128 v47; // xmm4
  __m128 v48; // xmm1
  __m128 v49; // xmm2
  __m128 v50; // xmm4
  __m128 v51; // xmm2
  __m128 v52; // xmm5
  __m128 v53; // xmm3
  __m128 v54; // xmm6
  int v55; // r9d
  int v56; // ebx
  int v57; // ecx
  __int64 v58; // rdx
  int v59; // esi
  __m128 v60; // xmm4
  int v61; // edi
  __m128 v62; // xmm5
  __m128 v63; // xmm6
  __m128 v64; // xmm7
  RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *v65; // r14
  RBX::Graphics::DeviceContext *v66; // rbx
  __int64 v67; // r14
  __m128 v68; // xmm0
  __m128 v69; // xmm7
  __m128 v70; // xmm3
  __m128 v71; // xmm4
  __m128 v72; // xmm0
  __m128 v73; // xmm1
  __m128 v74; // xmm5
  __m128 v75; // xmm3
  float v76; // xmm1_4
  float v77; // xmm2_4
  int v78; // ecx
  __int64 v79; // rdx
  int v80; // esi
  __m128 v81; // xmm3
  int v82; // edi
  __m128 v83; // xmm4
  __m128 v84; // xmm5
  __m128 v85; // xmm6
  float v86; // xmm1_4
  uint64_t enterTimestamp; // [rsp+10h] [rbp-378h]
  RBX::Profiler::Token v88; // [rsp+18h] [rbp-370h]
  unsigned int height; // [rsp+24h] [rbp-364h]
  int v90; // [rsp+24h] [rbp-364h]
  __m128 v92; // [rsp+30h] [rbp-358h]
  uint64_t v93; // [rsp+30h] [rbp-358h]
  float v95; // [rsp+40h] [rbp-348h]
  RBX::Profiler::Token v96; // [rsp+40h] [rbp-348h]
  float v97; // [rsp+58h] [rbp-330h]
  uint64_t v98; // [rsp+58h] [rbp-330h]
  float z; // [rsp+60h] [rbp-328h]
  RBX::Profiler::Token v100; // [rsp+60h] [rbp-328h]
  int v101; // [rsp+68h] [rbp-320h]
  RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *v102; // [rsp+68h] [rbp-320h]
  const RBX::Graphics::Shadows::AtlasAllocator::Chart *v103; // [rsp+70h] [rbp-318h]
  RBX::Graphics::DeviceContext *v104; // [rsp+78h] [rbp-310h]
  float v105; // [rsp+84h] [rbp-304h]
  int v106; // [rsp+88h] [rbp-300h]
  uint64_t v107; // [rsp+90h] [rbp-2F8h]
  RBX::Profiler::Token v108; // [rsp+98h] [rbp-2F0h]
  RBX::Vector4 pResult; // [rsp+A0h] [rbp-2E8h] BYREF
  RBX::Graphics::ScreenSpaceParams vector; // [rsp+B0h] [rbp-2D8h] BYREF
  __m128 v111; // [rsp+130h] [rbp-258h]
  __m128 v112; // [rsp+140h] [rbp-248h]
  RBX::Vector4 ndcViewport; // [rsp+150h] [rbp-238h] BYREF

  if ( !(_BYTE)byte_2AB9F68 && __cxa_guard_acquire(&byte_2AB9F68) )
  {
    qword_2AB9F60 = RBX::Profiler::getToken("ShadowMap", "tiledScrollAtlasChart", -1);
    __cxa_guard_release(&byte_2AB9F68);
  }
  v108 = qword_2AB9F60;
  v13 = RBX::Profiler::enterRegion(qword_2AB9F60);
  shadowObject = _updateRequest->shadowObject;
  frustumIndex = _updateRequest->frustumIndex;
  v107 = v13;
  if ( (unsigned int)frustumIndex > 3 )
    v16 = "Scroll";
  else
    v16 = off_29A64C0[(int)frustumIndex];
  Token = RBX::Profiler::getToken("GPU", v16, -1);
  v18 = RBX::Profiler::enterRegion(Token);
  v19 = v18;
  v20 = *((_QWORD *)shadowObject + 2);
  v21 = 560 * frustumIndex;
  if ( *(_DWORD *)(v20 + 560 * frustumIndex) )
  {
    v104 = context;
    enterTimestamp = v18;
    v88 = Token;
    v22 = *((_QWORD *)shadowObject + 5);
    v23 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384);
    if ( !RBX::Graphics::Shadows::AtlasAllocator::isValid(
            (RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384),
            *(_DWORD *)(v22 + v21 + 536)) )
      goto LABEL_12;
    if ( !RBX::Graphics::Shadows::AtlasAllocator::isValid(v23, *(_DWORD *)(v20 + v21 + 536)) )
      goto LABEL_12;
    if ( *(_DWORD *)(v20 + v21 + 536) != *(_DWORD *)(v22 + v21 + 536) )
      goto LABEL_12;
    pResult = 0;
    v24.m128_u64[1] = 0x3F8000003F800000LL;
    ndcViewport = (RBX::Vector4)xmmword_3E9A10;
    if ( !RBX::Graphics::Shadows::reprojectViewport(
            (const RBX::Graphics::RenderCamera *)(v20 + v21 + 4),
            (const RBX::Graphics::RenderCamera *)(v22 + v21 + 4),
            &ndcViewport,
            &pResult) )
      goto LABEL_12;
    Chart = RBX::Graphics::Shadows::AtlasAllocator::getChart(v23, *(_DWORD *)(v22 + v21 + 536));
    width = Chart->r.width;
    height = Chart->r.height;
    v24.m128_u64[0] = *(_OWORD *)&RBX::Graphics::Shadows::transformNdcViewportToPixels(
                                    &pResult,
                                    Chart->r.x,
                                    Chart->r.y,
                                    width,
                                    height);
    v27 = width >> 3;
    v92 = v24;
    v103 = Chart;
    v28 = Chart->r.x - (int)roundf(v24.m128_f32[0]);
    v24.m128_f32[0] = roundf(_mm_shuffle_ps(v92, v92, 229).m128_f32[0]);
    if ( v28 % v27 )
      goto LABEL_12;
    if ( !(((int)v24.m128_f32[0] - v103->r.y) % (int)(height >> 3)) )
    {
      v106 = ((int)v24.m128_f32[0] - v103->r.y) / (int)(height >> 3);
      v101 = v28 / v27;
      v90 = height >> 3;
      v31.m128_u64[1] = 0x3F80000000000000LL;
      vector.TextureSize = (RBX::Vector4)xmmword_3EA480;
      v32 = G3D::Matrix4::operator*((const G3D::Matrix4 *)(v22 + v21 + 92), &vector.TextureSize);
      a5.m128_u64[0] = *(_QWORD *)&v32.z;
      v31.m128_u64[0] = *(_QWORD *)&v32.x;
      ndcViewport = (RBX::Vector4)_mm_movelh_ps(v31, a5);
      z = G3D::Vector4::xyz(&ndcViewport).z;
      v97 = 1.0 / ndcViewport.w;
      *(_QWORD *)&vector.TextureSize.x = 0;
      v33 = (__m128)LODWORD(cascadeDeltaZ);
      vector.TextureSize.z = cascadeDeltaZ;
      vector.TextureSize.w = 1.0;
      v34 = G3D::Matrix4::operator*((const G3D::Matrix4 *)(v22 + v21 + 92), &vector.TextureSize);
      a5.m128_u64[0] = *(_QWORD *)&v34.z;
      v33.m128_u64[0] = *(_QWORD *)&v34.x;
      ndcViewport = (RBX::Vector4)_mm_movelh_ps(v33, a5);
      v86 = G3D::Vector4::xyz(&ndcViewport).z;
      v35 = (float)(v86 * (float)(1.0 / ndcViewport.w)) - (float)(z * v97);
      Token = v88;
      if ( (v101 | v106 || fabs(v35) >= 0.0000099999997)
        && (v29 = RBX::Graphics::Shadows::ShadowObjectDirectional::scrollFrustum(
                    shadowObject,
                    frustumIndex,
                    v101,
                    v106,
                    v35),
            v36 = 0,
            v29) )
      {
        v37 = 1;
        v38 = 0;
        v39 = this;
        do
        {
          if ( (v29 & v37) != 0 )
            *((_QWORD *)&ndcViewport.x + v36++) = ((unsigned __int64)(v38 >> 3) << 32) | v38 & 6;
          if ( (v29 & (2 * v37)) != 0 )
            *((_QWORD *)&ndcViewport.x + v36++) = ((unsigned __int64)(v38 >> 3) << 32) | v38 & 6 | 1;
          v37 *= 4;
          v38 += 2;
        }
        while ( v38 != 64 );
        *((_DWORD *)this + 144045) += v36;
        if ( !(_BYTE)byte_2AB9F78 && __cxa_guard_acquire(&byte_2AB9F78) )
        {
          qword_2AB9F70 = RBX::Profiler::getToken("GPU", "EVSM Scroll (Remap)", -1);
          __cxa_guard_release(&byte_2AB9F78);
          v39 = this;
        }
        v40 = qword_2AB9F70;
        v98 = RBX::Profiler::enterRegion(qword_2AB9F70);
        v100 = v40;
        v105 = expf(11.08 * v35);
        v41 = expf(v35 * -11.08);
        ++*((_DWORD *)v39 + 144050);
        v95 = v41;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))v104->_vptr$DeviceContext
         + 6))(
          v104,
          *((_QWORD *)v39 + 65752),
          0,
          1,
          0,
          0);
        v42 = v39;
        v43 = *(unsigned __int64 *)((char *)&stru_80670.r_offset + (_QWORD)v39);
        vector.TextureSize = (RBX::Vector4)xmmword_3EA1A0;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::ScreenSpaceParams *))v104->_vptr$DeviceContext
         + 13))(
          v104,
          0,
          v43,
          &vector);
        v44 = (unsigned __int64 *)*((_QWORD *)v42 + 65752);
        v45 = _mm_shuffle_ps(
                (__m128)v44[7],
                _mm_shuffle_ps((__m128)*(unsigned int *)(v43 + 64), (__m128)v44[7], 48),
                132);
        v46 = _mm_div_ps(
                (__m128)stru_3E5460,
                _mm_cvtepi32_ps((__m128i)_mm_shuffle_ps(
                                           v45,
                                           _mm_shuffle_ps((__m128)*(unsigned int *)(v43 + 68), v45, 32),
                                           36)));
        *(__m128 *)((char *)v42 + 524840) = v46;
        a7.m128_f32[0] = (float)v27;
        a11.m128_f32[0] = (float)v90;
        v47 = v46;
        v47.m128_f32[0] = v46.m128_f32[0] * (float)v27;
        v48 = _mm_shuffle_ps(v46, v46, 229);
        v49 = v48;
        v49.m128_f32[0] = v48.m128_f32[0] * (float)v90;
        v50 = _mm_unpacklo_ps(v47, v49);
        v51 = _mm_movehl_ps(v46, v46);
        v52 = v51;
        v112 = a7;
        v52.m128_f32[0] = v51.m128_f32[0] * (float)v27;
        v53 = _mm_shuffle_ps(v46, v46, 231);
        v54 = v53;
        v111 = a11;
        v54.m128_f32[0] = v53.m128_f32[0] * (float)v90;
        *(__m128 *)((char *)v42 + 524860) = _mm_movelh_ps(v50, _mm_unpacklo_ps(v52, v54));
        *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)v42) = 1;
        if ( v36 )
        {
          v55 = v103->r.x + v27 * v101;
          v56 = v103->r.y + v90 * v106;
          v57 = 1;
          v58 = 0;
          do
          {
            v59 = v27 * *(_DWORD *)((char *)&ndcViewport.x + v58);
            v60 = 0;
            v61 = v90 * *(_DWORD *)((char *)&ndcViewport.y + v58);
            v62 = 0;
            v63 = 0;
            v64 = 0;
            v60.m128_f32[0] = (float)v59 * v46.m128_f32[0];
            v62.m128_f32[0] = (float)v61 * v48.m128_f32[0];
            v63.m128_f32[0] = (float)(v55 + v59) * v51.m128_f32[0];
            v64.m128_f32[0] = (float)(v56 + v61) * v53.m128_f32[0];
            *(__m128 *)((char *)v42 + 2 * v58 + 524876) = _mm_movelh_ps(
                                                            _mm_unpacklo_ps(v60, v62),
                                                            _mm_unpacklo_ps(v63, v64));
            ++v57;
            v58 += 8;
          }
          while ( 8LL * v36 != v58 );
          *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)v42) = v57;
          v44 = (unsigned __int64 *)*((_QWORD *)v42 + 65752);
        }
        RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&vector, (RBX::Graphics::Framebuffer *)v44);
        v65 = (RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *)((char *)v42 + 524768);
        vector.Params2.x = v105;
        vector.Params2.y = v105 * v105;
        vector.Params2.z = v95;
        vector.Params2.w = v95 * v95;
        vector.Params3 = (RBX::Vector4)xmmword_3E6890;
        v66 = v104;
        *((_DWORD *)v42 + 144052) += RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::render(
                                       (RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *)((char *)v42 + 524768),
                                       v104,
                                       "ShadowEvsmPassThroughVS",
                                       "ShadowEvsmRemapFS",
                                       &vector,
                                       0,
                                       *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)v42) - 1);
        ++*((_DWORD *)v42 + 144053);
        ++*((_DWORD *)v42 + 144051);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v66->_vptr$DeviceContext + 7))(v66);
        RBX::Profiler::leaveRegion(v100, v98);
        if ( !(_BYTE)byte_2AB9F88 && __cxa_guard_acquire(&byte_2AB9F88) )
        {
          qword_2AB9F80 = RBX::Profiler::getToken("GPU", "EVSM Scroll (Copy)", -1);
          __cxa_guard_release(&byte_2AB9F88);
          v66 = v104;
          v42 = this;
        }
        v96 = qword_2AB9F80;
        v93 = RBX::Profiler::enterRegion(qword_2AB9F80);
        v102 = v65;
        ++*((_DWORD *)v42 + 144050);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, __int64, _QWORD, _QWORD))v66->_vptr$DeviceContext
         + 6))(
          v66,
          *((_QWORD *)v42 + 65744),
          1,
          1,
          0,
          0);
        v67 = *((_QWORD *)v42 + 65750);
        vector.TextureSize = (RBX::Vector4)xmmword_3EA1A0;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::ScreenSpaceParams *))v66->_vptr$DeviceContext
         + 13))(
          v66,
          0,
          v67,
          &vector);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD))v66->_vptr$DeviceContext
         + 8))(
          v66,
          (unsigned int)v103->r.x,
          (unsigned int)v103->r.y,
          (unsigned int)v103->r.width,
          (unsigned int)v103->r.height);
        v68 = _mm_shuffle_ps(
                (__m128)*(unsigned __int64 *)&v103->r.width,
                _mm_shuffle_ps((__m128)*(unsigned int *)(v67 + 64), (__m128)*(unsigned __int64 *)&v103->r.width, 48),
                132);
        v69 = _mm_div_ps(
                (__m128)stru_3E5460,
                _mm_cvtepi32_ps((__m128i)_mm_shuffle_ps(
                                           v68,
                                           _mm_shuffle_ps((__m128)*(unsigned int *)(v67 + 68), v68, 32),
                                           36)));
        *(__m128 *)((char *)this + 524840) = v69;
        v70 = v69;
        v71 = v112;
        v70.m128_f32[0] = v69.m128_f32[0] * v112.m128_f32[0];
        v72 = _mm_shuffle_ps(v69, v69, 229);
        v73 = v72;
        v74 = v111;
        v73.m128_f32[0] = v72.m128_f32[0] * v111.m128_f32[0];
        v75 = _mm_unpacklo_ps(v70, v73);
        v76 = _mm_movehl_ps(v69, v69).m128_f32[0];
        v71.m128_f32[0] = v112.m128_f32[0] * v76;
        v77 = _mm_shuffle_ps(v69, v69, 231).m128_f32[0];
        v74.m128_f32[0] = v111.m128_f32[0] * v77;
        *(__m128 *)((char *)this + 524860) = _mm_movelh_ps(v75, _mm_unpacklo_ps(v71, v74));
        *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) = 1;
        if ( v36 )
        {
          v78 = 1;
          v79 = 0;
          do
          {
            v80 = v27 * *(_DWORD *)((char *)&ndcViewport.x + v79);
            v81 = 0;
            v82 = v90 * *(_DWORD *)((char *)&ndcViewport.y + v79);
            v83 = 0;
            v84 = v69;
            v84.m128_f32[0] = v69.m128_f32[0] * (float)v80;
            v85 = v72;
            v85.m128_f32[0] = v72.m128_f32[0] * (float)v82;
            v81.m128_f32[0] = (float)v80 * v76;
            v83.m128_f32[0] = (float)v82 * v77;
            *(__m128 *)((char *)this + 2 * v79 + 524876) = _mm_movelh_ps(
                                                             _mm_unpacklo_ps(v84, v85),
                                                             _mm_unpacklo_ps(v81, v83));
            ++v78;
            v79 += 8;
          }
          while ( 8LL * v36 != v79 );
          *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) = v78;
        }
        RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&vector, *((RBX::Graphics::Framebuffer **)this + 65744));
        *((_DWORD *)this + 144052) += RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::render(
                                        v102,
                                        v66,
                                        "ShadowEvsmPassThroughVS",
                                        "ShadowEvsmCopyFS",
                                        &vector,
                                        0,
                                        *(_DWORD *)((char *)&stru_80238.r_offset + (_QWORD)this) - 1);
        ++*((_DWORD *)this + 144053);
        ++*((_DWORD *)this + 144051);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v66->_vptr$DeviceContext + 7))(v66);
        RBX::Profiler::leaveRegion(v96, v93);
        v19 = enterTimestamp;
        Token = v88;
      }
      else
      {
        v29 = 0;
        v19 = enterTimestamp;
      }
    }
    else
    {
LABEL_12:
      v29 = 0;
      Token = v88;
      v19 = enterTimestamp;
    }
  }
  else
  {
    v29 = 0;
  }
  RBX::Profiler::leaveRegion(Token, v19);
  RBX::Profiler::leaveRegion(v108, v107);
  return v29;
}


// Address: 0x1ff9b60 | Name: _ZNK3RBX8Graphics7Shadows19ShadowMapSystemImpl12setupContextEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::setupContext(
        const RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::DeviceContext *context)
{
  __int64 *v2; // rax
  __int64 v3; // rbx

  if ( stru_2AB9420.value
    && !*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 1) + 8LL) + 128LL))(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL))
                 + 12) )
  {
    v2 = (__int64 *)*((_QWORD *)this + 65770);
    if ( *((__int64 **)this + 65771) != v2 )
    {
      v3 = *v2;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, __int64))context->_vptr$DeviceContext
       + 12))(
        context,
        7,
        *v2 + 88,
        32);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, __int64))context->_vptr$DeviceContext
       + 12))(
        context,
        8,
        v3 + 120,
        384);
    }
  }
  else
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _QWORD))context->_vptr$DeviceContext + 10))(
      context,
      7,
      *((_QWORD *)this + 65738));
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _QWORD))context->_vptr$DeviceContext + 10))(
      context,
      8,
      *((_QWORD *)this + 65740));
  }
}


// Address: 0x1ff9c20 | Name: _ZNK3RBX8Graphics7Shadows19ShadowMapSystemImpl9debugDrawEPNS0_11AdornRenderEb
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::debugDraw(
        const RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        RBX::Graphics::AdornRender *adornRender,
        bool debugOverlayActive)
{
  ;
}


// Address: 0x1ff9c30 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl15setDebugOptionsERKNS1_12DebugOptionsE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::setDebugOptions(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this,
        const RBX::Graphics::Shadows::DebugOptions *options)
{
  ;
}


// Address: 0x1ff9c40 | Name: _ZN3RBX8Graphics7Shadows15ShadowMapSystem17getMaxCascadeSizeEv
uint32_t __cdecl RBX::Graphics::Shadows::ShadowMapSystem::getMaxCascadeSize()
{
  return 2048;
}


// Address: 0x1ff9c50 | Name: _ZN3RBX8Graphics7Shadows15ShadowMapSystem19getMaxShadowmapSizeEv
uint32_t __cdecl RBX::Graphics::Shadows::ShadowMapSystem::getMaxShadowmapSize()
{
  return 2048;
}


// Address: 0x1ff9c60 | Name: _ZN3RBX8Graphics7Shadows15ShadowMapSystem6createEPNS0_12VisualEngineERKN5boost10shared_ptrINS0_11DebugRenderEEE
RBX::Graphics::Shadows::ShadowMapSystem *__fastcall RBX::Graphics::Shadows::ShadowMapSystem::create(
        RBX::Graphics::VisualEngine *visualEngine,
        const boost::shared_ptr<RBX::Graphics::DebugRender> *dbgRender)
{
  RBX::Graphics::Device *v3; // rbx
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v4; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v6; // rbp
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v7; // xmm0
  boost::detail::sp_counted_base *v8; // rbp
  volatile signed __int32 *v9; // rbp
  unsigned int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // eax
  RBX::Graphics::Texture::Usage v13; // r14d
  unsigned __int64 v14; // rax
  char v15; // cl
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  unsigned int v19; // r13d
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v21; // xmm0
  boost::detail::sp_counted_base *v22; // rbp
  boost::detail::sp_counted_base *v23; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v24; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer> v25; // xmm0
  boost::detail::sp_counted_base *v26; // rbp
  volatile signed __int32 *v27; // rbp
  boost::detail::sp_counted_base *v28; // rbp
  boost::detail::sp_counted_base *v29; // rbp
  __int64 v30; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v31; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v32; // xmm0
  boost::detail::sp_counted_base *v33; // rbp
  boost::detail::sp_counted_base *v34; // rbp
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v35; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v36; // xmm0
  boost::detail::sp_counted_base *v37; // rbp
  boost::detail::sp_counted_base *v38; // rbp
  boost::detail::sp_counted_base *v39; // rbp
  boost::shared_ptr<RBX::Graphics::Texture> v40; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v41; // xmm0
  boost::detail::sp_counted_base *v42; // rbp
  boost::detail::sp_counted_base *v43; // rbp
  RBX::Graphics::Device *v44; // rsi
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v45; // rax
  boost::shared_ptr<RBX::Graphics::Framebuffer> v46; // xmm0
  boost::detail::sp_counted_base *v47; // rbx
  volatile signed __int32 *v48; // rbx
  boost::detail::sp_counted_base *v49; // rbx
  boost::detail::sp_counted_base *v50; // rbx
  RBX::Graphics::Shadows::ShadowMapSystemImpl *v51; // rbp
  RBX::Graphics::Renderbuffer color; // [rsp+10h] [rbp-168h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v54; // [rsp+30h] [rbp-148h] BYREF
  void *ptr; // [rsp+40h] [rbp-138h]
  unsigned int category; // [rsp+4Ch] [rbp-12Ch]
  RBX::Graphics::Renderbuffer depth; // [rsp+50h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::Graphics::Framebuffer> v58; // [rsp+70h] [rbp-108h]
  RBX::Graphics::Shadows::ShadowMapSystemImpl::GpuResources gpuResources; // [rsp+80h] [rbp-F8h] BYREF

  category = RBX::Memory::setCurrentCategory(dword_2AB9414);
  memset(&gpuResources, 0, sizeof(gpuResources));
  v3 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>_0 *, RBX::Graphics::Device *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v3 + 120LL))(
    &v54,
    v3,
    2,
    4096,
    0,
    1);
  v4 = v54;
  v54 = 0;
  pi = gpuResources.shadowLights.pn.pi_;
  gpuResources.shadowLights = v4;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = (volatile signed __int32 *)v54.pn.pi_;
  if ( v54.pn.pi_ )
  {
    if ( !_InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>_0 *, RBX::Graphics::Device *, __int64, __int64, _QWORD, __int64))(*(_QWORD *)v3 + 120LL))(
    &v54,
    v3,
    2,
    384,
    0,
    1);
  v7 = v54;
  v54 = 0;
  v8 = gpuResources.shadowLightsTransforms.pn.pi_;
  gpuResources.shadowLightsTransforms = v7;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = (volatile signed __int32 *)v54.pn.pi_;
  if ( v54.pn.pi_ )
  {
    if ( !_InterlockedSub(&v54.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  v10 = *(_DWORD *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v3 + 128LL))(v3) + 40);
  v11 = 3072;
  if ( v10 < 0xC00 )
    v11 = v10;
  v12 = *(_DWORD *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v3 + 128LL))(v3) + 40);
  v13 = 2176;
  if ( v12 < 0x880 )
    v13 = v12;
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>_0 *, RBX::Graphics::Device *))(*(_QWORD *)v3 + 96LL))(
    &v54,
    v3);
  v14 = (unsigned __int64)LOBYTE(v54.px) >> 1;
  v15 = (__int64)v54.px & 1;
  v16 = (unsigned __int64)v54.pn.pi_;
  v17 = (unsigned __int64)v54.pn.pi_;
  if ( ((__int64)v54.px & 1) == 0 )
    v17 = (unsigned __int64)LOBYTE(v54.px) >> 1;
  if ( v17 == 7 )
  {
    if ( !(unsigned int)std::string::compare(&v54, 0, -1, "glsles3", 7) )
      goto LABEL_35;
    v16 = (unsigned __int64)v54.pn.pi_;
    v15 = (__int64)v54.px & 1;
    v14 = (unsigned __int64)LOBYTE(v54.px) >> 1;
  }
  v18 = v16;
  if ( !v15 )
    v18 = v14;
  if ( v18 == 13 )
  {
    if ( (unsigned int)std::string::compare(&v54, 0, -1, "vulkan_mobile", 13) )
    {
      v16 = (unsigned __int64)v54.pn.pi_;
      v15 = (__int64)v54.px & 1;
      v14 = (unsigned __int64)LOBYTE(v54.px) >> 1;
      goto LABEL_31;
    }
LABEL_35:
    v19 = 7;
    goto LABEL_36;
  }
LABEL_31:
  if ( v15 )
    v14 = v16;
  v19 = 8;
  if ( v14 == 9 && !(unsigned int)std::string::compare(&v54, 0, -1, "metal_ios", 9) )
    goto LABEL_35;
LABEL_36:
  Texture = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&color,
              (RBX::Graphics::Texture::Type)v3,
              RBX::Graphics::Texture::Format::Format_R8,
              v19,
              v11,
              v13);
  v21 = color.texture;
  color.texture = 0;
  v22 = gpuResources.shadowAtlasTexture.pn.pi_;
  gpuResources.shadowAtlasTexture = v21;
  if ( v22 )
  {
    if ( !_InterlockedSub(&v22->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base
       + 2))(
        v22,
        v3,
        Texture.pn.pi_);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  v23 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base
       + 2))(
        v23,
        v3,
        Texture.pn.pi_);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  RBX::Graphics::Renderbuffer::Renderbuffer(&color, &gpuResources.shadowAtlasTexture);
  RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
  v24 = RBX::Graphics::Device::createFramebuffer(v3, &color, &depth);
  v25 = v58;
  v58 = 0;
  v26 = gpuResources.shadowAtlasFramebuffer.pn.pi_;
  gpuResources.shadowAtlasFramebuffer = v25;
  if ( v26 )
  {
    if ( !_InterlockedSub(&v26->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base
       + 2))(
        v26,
        v3,
        v24.pn.pi_);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  v27 = (volatile signed __int32 *)v58.pn.pi_;
  if ( v58.pn.pi_ )
  {
    if ( !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v27 + 16LL))(
        v27,
        v3,
        v24.pn.pi_);
      if ( !_InterlockedSub(v27 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
    }
  }
  v28 = depth.texture.pn.pi_;
  if ( depth.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base
       + 2))(
        v28,
        v3,
        v24.pn.pi_);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  v29 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base
       + 2))(
        v29,
        v3,
        v24.pn.pi_);
      if ( !_InterlockedSub(&v29->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
    }
  }
  v30 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v3 + 128LL))(
          v3,
          v3,
          v24.pn.pi_);
  v31 = RBX::Graphics::Device::createTexture(
          (RBX::Graphics::Device *)&color,
          (RBX::Graphics::Texture::Type)v3,
          RBX::Graphics::Texture::Format::Format_R8,
          3 * (unsigned int)(*(_BYTE *)(v30 + 7) == 0) + 22,
          0x812u,
          (RBX::Graphics::Texture::Usage)2066);
  v32 = color.texture;
  color.texture = 0;
  v33 = gpuResources.shadowMapTexture.pn.pi_;
  gpuResources.shadowMapTexture = v32;
  if ( v33 )
  {
    if ( !_InterlockedSub(&v33->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base
       + 2))(
        v33,
        v3,
        v31.pn.pi_);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base
       + 2))(
        v34,
        v3,
        v31.pn.pi_);
      if ( !_InterlockedSub(&v34->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
    }
  }
  RBX::Graphics::Renderbuffer::Renderbuffer(&color, &gpuResources.shadowMapTexture);
  v35 = RBX::Graphics::Device::createFramebuffer(v3, 0, 0, &color);
  v36 = depth.texture;
  depth.texture = 0;
  v37 = gpuResources.shadowMapFramebuffer.pn.pi_;
  gpuResources.shadowMapFramebuffer = (boost::shared_ptr<RBX::Graphics::Framebuffer>)v36;
  if ( v37 )
  {
    if ( !_InterlockedSub(&v37->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base
       + 2))(
        v37,
        v3,
        v35.pn.pi_);
      if ( !_InterlockedSub(&v37->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v37->_vptr$sp_counted_base + 3))(v37);
    }
  }
  v38 = depth.texture.pn.pi_;
  if ( depth.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base
       + 2))(
        v38,
        v3,
        v35.pn.pi_);
      if ( !_InterlockedSub(&v38->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
    }
  }
  v39 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base
       + 2))(
        v39,
        v3,
        v35.pn.pi_);
      if ( !_InterlockedSub(&v39->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
    }
  }
  v40 = RBX::Graphics::Device::createTexture(
          (RBX::Graphics::Device *)&color,
          (RBX::Graphics::Texture::Type)v3,
          RBX::Graphics::Texture::Format::Format_R8,
          v19,
          0x812u,
          (RBX::Graphics::Texture::Usage)2066);
  v41 = color.texture;
  color.texture = 0;
  v42 = gpuResources.tempTexture.pn.pi_;
  gpuResources.tempTexture = v41;
  if ( v42 )
  {
    if ( !_InterlockedSub(&v42->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base
       + 2))(
        v42,
        v3,
        v40.pn.pi_);
      if ( !_InterlockedSub(&v42->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v42->_vptr$sp_counted_base + 3))(v42);
    }
  }
  v43 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base
       + 2))(
        v43,
        v3,
        v40.pn.pi_);
      if ( !_InterlockedSub(&v43->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v43->_vptr$sp_counted_base + 3))(v43);
    }
  }
  RBX::Graphics::Renderbuffer::Renderbuffer(&color, &gpuResources.tempTexture);
  RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
  v44 = v3;
  v45 = RBX::Graphics::Device::createFramebuffer(v3, &color, &depth);
  v46 = v58;
  v58 = 0;
  v47 = gpuResources.tempFramebuffer.pn.pi_;
  gpuResources.tempFramebuffer = v46;
  if ( v47 )
  {
    if ( !_InterlockedSub(&v47->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base
       + 2))(
        v47,
        v44,
        v45.pn.pi_);
      if ( !_InterlockedSub(&v47->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
    }
  }
  v48 = (volatile signed __int32 *)v58.pn.pi_;
  if ( v58.pn.pi_ )
  {
    if ( !_InterlockedSub(&v58.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v48 + 16LL))(
        v48,
        v44,
        v45.pn.pi_);
      if ( !_InterlockedSub(v48 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v48 + 24LL))(v48);
    }
  }
  v49 = depth.texture.pn.pi_;
  if ( depth.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base
       + 2))(
        v49,
        v44,
        v45.pn.pi_);
      if ( !_InterlockedSub(&v49->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
    }
  }
  v50 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base
       + 2))(
        v50,
        v44,
        v45.pn.pi_);
      if ( !_InterlockedSub(&v50->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
    }
  }
  v51 = (RBX::Graphics::Shadows::ShadowMapSystemImpl *)operator new(0x8CAE0u);
  RBX::Graphics::Shadows::ShadowMapSystemImpl::ShadowMapSystemImpl(v51, visualEngine, dbgRender, &gpuResources);
  if ( ((__int64)v54.px & 1) != 0 )
    operator delete(ptr);
  RBX::Graphics::Shadows::ShadowMapSystemImpl::GpuResources::~GpuResources(&gpuResources);
  RBX::Memory::setCurrentCategory(category);
  return (RBX::Graphics::Shadows::ShadowMapSystem *)v51;
}


// Address: 0x1ffa6b0 | Name: _ZN3RBX8Graphics7ShadowsL13renderObjectsEPNS0_13DeviceContextERKNS0_16RenderQueueGroupERNS1_17ShadowRenderStatsERKNS1_12RenderTokensEbb
void __fastcall RBX::Graphics::Shadows::renderObjects(
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderQueueGroup *group,
        RBX::Graphics::Shadows::ShadowRenderStats *stats,
        const RBX::Graphics::Shadows::RenderTokens *tokens,
        bool reverseCulling,
        bool depthClampEnable)
{
  __int64 v9; // rbp
  unsigned __int64 v10; // r14
  const RBX::Graphics::Technique *v11; // rcx
  unsigned __int64 v12; // r15
  __int64 v13; // r12
  const RBX::Graphics::Technique *v14; // rbx
  __int64 v15; // r13
  RBX::Graphics::DeviceContext *v16; // rbp
  _QWORD *v17; // rdx
  unsigned __int64 v18; // r13
  _QWORD *v19; // rdi
  _QWORD *v20; // r12
  __int64 v21; // rcx
  int v22; // ebx
  RBX::Graphics::Shadows::ShadowRenderStats *v23; // rcx
  int v24; // [rsp+4h] [rbp-C4h]
  __int64 v25; // [rsp+8h] [rbp-C0h] BYREF
  int v26; // [rsp+10h] [rbp-B8h]
  RBX::Graphics::DeviceContext *v27; // [rsp+18h] [rbp-B0h]
  uint64_t enterTimestamp; // [rsp+20h] [rbp-A8h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-A0h]
  uint64_t v30; // [rsp+30h] [rbp-98h]
  RBX::Profiler::Token cpu; // [rsp+38h] [rbp-90h]
  const RBX::Graphics::Technique **v32; // [rsp+40h] [rbp-88h]
  int v33; // [rsp+48h] [rbp-80h] BYREF
  char v34; // [rsp+4Ch] [rbp-7Ch]
  int v35; // [rsp+50h] [rbp-78h]
  _DWORD v36[2]; // [rsp+58h] [rbp-70h] BYREF
  bool v37; // [rsp+60h] [rbp-68h]
  RBX::Graphics::Shadows::ShadowRenderStats *v38; // [rsp+68h] [rbp-60h]
  __int64 v39; // [rsp+70h] [rbp-58h]
  const RBX::Graphics::Technique *v40; // [rsp+78h] [rbp-50h]
  __int128 v41; // [rsp+80h] [rbp-48h] BYREF
  int v42; // [rsp+90h] [rbp-38h]

  v27 = context;
  if ( *((_QWORD *)group + 1) != *(_QWORD *)group )
  {
    v38 = stats;
    cpu = tokens->cpu;
    v30 = RBX::Profiler::enterRegion(cpu);
    token = tokens->gpu;
    enterTimestamp = RBX::Profiler::enterRegion(token);
    v26 = 0;
    v25 = 0;
    v36[0] = reverseCulling + 1;
    v36[1] = 0;
    v37 = depthClampEnable;
    v42 = 1;
    v41 = xmmword_3EAF10;
    v33 = 2;
    v34 = 1;
    v35 = 0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _DWORD *, __int128 *, int *))v27->_vptr$DeviceContext + 15))(
      v27,
      v36,
      &v41,
      &v33);
    v9 = *(_QWORD *)group;
    v10 = (__int64)(*((_QWORD *)group + 1) - *(_QWORD *)group) >> 5;
    v39 = *(_QWORD *)group + 48LL;
    v11 = 0;
    v24 = 0;
    v12 = 0;
    while ( v12 < v10 )
    {
      v13 = 32 * v12;
      v32 = (const RBX::Graphics::Technique **)(32 * v12 + v9 + 8);
      v14 = *v32;
      if ( v11 != *v32 )
      {
        v15 = v9;
        v16 = v27;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD))v27->_vptr$DeviceContext + 9))(
          v27,
          *((_QWORD *)v14 + 7));
        RBX::Graphics::Technique::bindResources(*v32, v16);
        ++v24;
        v11 = v14;
        v9 = v15;
      }
      v17 = (_QWORD *)(v13 + v9);
      v18 = v12 + 1;
      v40 = v11;
      if ( v12 + 1 >= v10 )
      {
        v21 = 1;
      }
      else
      {
        v19 = (_QWORD *)(v13 + v9 + 16);
        v20 = (_QWORD *)(v39 + v13);
        v21 = 1;
        while ( (const RBX::Graphics::Technique *)*(v20 - 1) == *v32 && *v20 == *v19 )
        {
          if ( *(_QWORD *)*(v20 - 2) != *(_QWORD *)*v17 )
          {
            v18 = v21 + v12;
            break;
          }
          v18 = v21 + v12 + 1;
          ++v21;
          v20 += 4;
          if ( v18 >= v10 )
            break;
        }
      }
      (*(void (__fastcall **)(_QWORD, RBX::Graphics::DeviceContext *, _QWORD *, __int64, __int64 *))(*(_QWORD *)*v17 + 16LL))(
        *v17,
        v27,
        v17,
        v21,
        &v25);
      v12 = v18;
      v11 = v40;
    }
    if ( !(_BYTE)byte_2AB9FC8 && __cxa_guard_acquire(&byte_2AB9FC8) )
    {
      qword_2AB9FC0 = RBX::Profiler::getLabelToken("Render");
      __cxa_guard_release(&byte_2AB9FC8);
    }
    v22 = v24;
    RBX::Profiler::addLabelFormat(qword_2AB9FC0, "%d batches %d materials %d triangles", v25, v24, HIDWORD(v25) / 3);
    if ( !(_BYTE)byte_2AB9FD8 && __cxa_guard_acquire(&byte_2AB9FD8) )
    {
      qword_2AB9FD0 = RBX::Profiler::getLabelToken("GPU");
      __cxa_guard_release(&byte_2AB9FD8);
      v22 = v24;
    }
    RBX::Profiler::addLabelFormat(qword_2AB9FD0, "%d batches %d materials %d triangles", v25, v22, HIDWORD(v25) / 3);
    v23 = v38;
    v38->batches += v25;
    v23->indices += HIDWORD(v25);
    v23->materialChanges += v22;
    RBX::Profiler::leaveRegion(token, enterTimestamp);
    RBX::Profiler::leaveRegion(cpu, v30);
  }
}


// Address: 0x1ffb5c0 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl12TileGeometryC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::TileGeometry(
        RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  RBX::Graphics::Device *v2; // r14
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v3; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v5; // rbp
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v6; // xmm0
  boost::detail::sp_counted_base *v7; // rbp
  volatile signed __int32 *v8; // rbp
  __int64 v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  int v13; // ebx
  float v14; // xmm1_4
  __int64 v15; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> v16; // rax
  boost::shared_ptr<RBX::Graphics::VertexLayout>_0 v17; // xmm0
  boost::detail::sp_counted_base *v18; // rbp
  volatile signed __int32 *v19; // rbp
  boost::shared_ptr<RBX::Graphics::Geometry> Geometry; // rax
  boost::shared_ptr<RBX::Graphics::Geometry>_0 v21; // xmm0
  boost::detail::sp_counted_base *v22; // rbp
  volatile signed __int32 *v23; // rbx
  boost::shared_ptr<RBX::Graphics::Geometry>_0 v24; // [rsp+0h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Graphics::VertexLayout> *layout; // [rsp+18h] [rbp-50h]
  RBX::Graphics::VertexLayout::Element elements; // [rsp+20h] [rbp-48h] BYREF

  this->visualEngine = visualEngine;
  this->invSize = 0;
  this->geom = 0;
  this->vlayout = 0;
  this->ibuf = 0;
  this->vbuf = 0;
  this->offset = 1;
  memset(this->quads, 0, sizeof(this->quads));
  v2 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  RBX::Graphics::VertexLayout::Element::Element(
    &elements,
    0,
    0,
    RBX::Graphics::VertexLayout::Format::Format_Float3,
    RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
    0);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Geometry>_0 *, RBX::Graphics::Device *, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v2 + 120LL))(
    &v24,
    v2,
    0,
    3072,
    12,
    0);
  v3 = (boost::shared_ptr<RBX::Graphics::Buffer>_0)v24;
  v24 = 0;
  pi = this->vbuf.pn.pi_;
  this->vbuf = v3;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v5 = (volatile signed __int32 *)v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Geometry>_0 *, RBX::Graphics::Device *, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v2 + 120LL))(
    &v24,
    v2,
    1,
    768,
    2,
    0);
  v6 = (boost::shared_ptr<RBX::Graphics::Buffer>_0)v24;
  v24 = 0;
  v7 = this->ibuf.pn.pi_;
  this->ibuf = v6;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = (volatile signed __int32 *)v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
      if ( !_InterlockedSub(v8 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
    }
  }
  v9 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)this->ibuf.px
                                                                                           + 40LL))(this->ibuf.px);
  v10 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)this->vbuf.px
                                                                                            + 40LL))(this->vbuf.px);
  layout = &this->vlayout;
  v11 = 0;
  v12 = -256;
  v13 = 0;
  do
  {
    v14 = (float)v13 + 1.0;
    *(_QWORD *)(v10 + 4 * v11) = 0;
    *(float *)(v10 + 4 * v11 + 8) = v14;
    *(_QWORD *)(v10 + 4 * v11 + 12) = 1065353216;
    *(float *)(v10 + 4 * v11 + 20) = v14;
    *(_QWORD *)(v10 + 4 * v11 + 24) = 0x3F80000000000000LL;
    *(float *)(v10 + 4 * v11 + 32) = v14;
    *(_QWORD *)(v10 + 4 * v11 + 36) = 0x3F8000003F800000LL;
    *(float *)(v10 + 4 * v11 + 44) = v14;
    *(_WORD *)(v9 + v11) = v12 + 256;
    *(_WORD *)(v9 + v11 + 2) = v12 + 257;
    *(_WORD *)(v9 + v11 + 4) = v12 + 258;
    *(_WORD *)(v9 + v11 + 6) = v12 + 258;
    *(_WORD *)(v9 + v11 + 8) = v12 + 257;
    v15 = (unsigned int)(v12 + 259);
    *(_WORD *)(v9 + v11 + 10) = v12 + 259;
    ++v13;
    v11 += 12;
    v12 += 4;
  }
  while ( v12 );
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, __int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)this->ibuf.px + 48LL))(
    this->ibuf.px,
    v15,
    0,
    v11,
    0x3F80000000000000LL,
    0x3F8000003F800000LL);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)this->vbuf.px + 48LL))(this->vbuf.px);
  v16 = RBX::Graphics::Device::createVertexLayout(v2, &elements, 1u, 0xCu);
  v17 = (boost::shared_ptr<RBX::Graphics::VertexLayout>_0)v24;
  v24 = 0;
  v18 = this->vlayout.pn.pi_;
  this->vlayout = v17;
  if ( v18 )
  {
    if ( !_InterlockedSub(&v18->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base
       + 2))(
        v18,
        v2,
        v16.pn.pi_);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  v19 = (volatile signed __int32 *)v24.pn.pi_;
  if ( v24.pn.pi_ )
  {
    if ( !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        v2,
        v16.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  Geometry = RBX::Graphics::Device::createGeometry(v2, layout, &this->vbuf, &this->ibuf, 0);
  v21 = v24;
  v24 = 0;
  v22 = this->geom.pn.pi_;
  this->geom = v21;
  if ( v22 )
  {
    if ( !_InterlockedSub(&v22->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base
       + 2))(
        v22,
        v2,
        Geometry.pn.pi_);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  v23 = (volatile signed __int32 *)v24.pn.pi_;
  if ( v24.pn.pi_ && !_InterlockedSub(&v24.pn.pi_->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v23 + 16LL))(
      v23,
      v2,
      Geometry.pn.pi_);
    if ( !_InterlockedSub(v23 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
  }
}


// Address: 0x1ffba50 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl12TileGeometryD2Ev
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::~TileGeometry(
        RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx

  pi = this->geom.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->vlayout.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->ibuf.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->vbuf.pn.pi_;
  if ( v4 && !_InterlockedSub(&v4->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
    if ( !_InterlockedSub(&v4->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
  }
}


// Address: 0x1ffbb30 | Name: _ZN3RBX8Graphics7Shadows11SpatialGridILj16ELj16ELj8EE5queryERKN3G3D7Vector3EfRNSt3__16vectorIPNS1_12ShadowObjectENS8_9allocatorISB_EEEE
void __fastcall RBX::Graphics::Shadows::SpatialGrid<16u,16u,8u>::query(
        RBX::Graphics::Shadows::SpatialGrid<16,16,8> *this,
        const RBX::Vector3 *pos,
        float radius,
        std::vector<RBX::Graphics::Shadows::ShadowObject *>::const_iterator *results)
{
  float x; // xmm3_4
  float y; // xmm2_4
  unsigned int v7; // r8d
  unsigned int v8; // r9d
  float z; // xmm4_4
  unsigned int v10; // r10d
  unsigned int v11; // ebp
  unsigned int v12; // ecx
  unsigned int v13; // esi
  unsigned int v14; // r11d
  unsigned int v15; // r15d
  unsigned int v16; // r12d
  unsigned int v17; // edi
  unsigned int v18; // ebx
  unsigned int v19; // eax
  unsigned int v21; // r13d
  unsigned int v22; // r12d
  unsigned int v23; // [rsp+0h] [rbp-48h]
  unsigned int v24; // [rsp+8h] [rbp-40h]
  unsigned int v25; // [rsp+10h] [rbp-38h]
  int v26; // [rsp+14h] [rbp-34h]

  x = pos->x;
  y = pos->y;
  v7 = (int)(float)(pos->x / *(float *)this) + 1073741760;
  v8 = (int)(float)(y / *(float *)this) + 1073741760;
  z = pos->z;
  v10 = (int)(float)(z / *(float *)this) + 1073741760;
  v11 = (int)(float)((float)(pos->x + radius) / *(float *)this) + 1073741760;
  v12 = (int)(float)((float)(y + radius) / *(float *)this) + 1073741760;
  v13 = (int)(float)((float)(z + radius) / *(float *)this) + 1073741760;
  v14 = (int)(float)((float)(x - radius) / *(float *)this) + 1073741760;
  v15 = (int)(float)((float)(y - radius) / *(float *)this) + 1073741760;
  v16 = (int)(float)((float)(z - radius) / *(float *)this) + 1073741760;
  v17 = v7;
  if ( v11 < v7 )
    v17 = v11;
  v18 = v8;
  if ( v12 < v8 )
    v18 = v12;
  v19 = v10;
  if ( v13 < v10 )
    v19 = v13;
  if ( v14 < v17 )
    v17 = v14;
  if ( v15 < v18 )
    v18 = v15;
  v23 = v18;
  if ( v16 < v19 )
    v19 = v16;
  if ( v7 >= v11 )
    v11 = v7;
  if ( v8 >= v12 )
    v12 = v8;
  if ( v10 >= v13 )
    v13 = v10;
  if ( v11 < v14 )
    v11 = v14;
  if ( v12 < v15 )
    v12 = v15;
  v25 = v12;
  if ( v13 < v16 )
    v13 = v16;
  do
  {
    v24 = v19;
    v26 = (v19 & 7) << 8;
    v21 = v23;
    do
    {
      v22 = v17;
      do
      {
        std::vector<RBX::Graphics::Shadows::ShadowObject *>::insert<std::__wrap_iter<RBX::Graphics::Shadows::ShadowObject * const*>>(
          (std::vector<RBX::Graphics::Shadows::ShadowObject *> *)results,
          results[1],
          *(std::__wrap_iter<RBX::Graphics::Shadows::ShadowObject *const *> *)((char *)this
                                                                             + 24
                                                                             * (v26 | (16 * (v21 & 0xF)) | v22 & 0xF)
                                                                             + 8),
          *(std::__wrap_iter<RBX::Graphics::Shadows::ShadowObject *const *> *)((char *)this
                                                                             + 24
                                                                             * (v26 | (16 * (v21 & 0xF)) | v22 & 0xF)
                                                                             + 16));
        ++v22;
      }
      while ( v22 <= v11 );
      ++v21;
    }
    while ( v21 <= v25 );
    v19 = v24 + 1;
  }
  while ( v24 + 1 <= v13 );
}


// Address: 0x1ffbe50 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl12TileGeometry6renderEPNS0_13DeviceContextEPKcS7_RKNS0_17ScreenSpaceParamsEii
__int64 __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::render(
        RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *this,
        RBX::Graphics::DeviceContext *context,
        const char *vsName,
        const char *fsName,
        const RBX::Graphics::ScreenSpaceParams *params,
        int offset,
        int count)
{
  RBX::Graphics::ShaderManager *v9; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> Program; // rax
  __int64 v11; // r12
  unsigned int v12; // ebp
  __int64 v14; // [rsp+0h] [rbp-68h] BYREF
  volatile signed __int32 *v15; // [rsp+8h] [rbp-60h]
  int v16; // [rsp+10h] [rbp-58h] BYREF
  char v17; // [rsp+14h] [rbp-54h]
  int v18; // [rsp+18h] [rbp-50h]
  RBX::Graphics::ShaderManager::StringRef names[2]; // [rsp+20h] [rbp-48h] BYREF
  int v20; // [rsp+30h] [rbp-38h]

  v9 = (RBX::Graphics::ShaderManager *)*((_QWORD *)this->visualEngine + 206);
  names[0].data = vsName;
  names[1].data = fsName;
  Program = RBX::Graphics::ShaderManager::getOrCreateProgram(v9, names, 2u);
  v11 = v14;
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
        v15,
        v9,
        Program.pn.pi_);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v12 = 0;
  if ( count && v14 )
  {
    LOBYTE(v15) = 0;
    v14 = 0;
    v20 = 1;
    *(_OWORD *)&names[0].data = xmmword_3EAF10;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64 *, RBX::Graphics::ShaderManager::StringRef *, int *))context->_vptr$DeviceContext
     + 15))(
      context,
      &v14,
      names,
      &v16);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64))context->_vptr$DeviceContext + 9))(context, v11);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, const RBX::Graphics::ScreenSpaceParams *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      1,
      params,
      128);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, RBX::Vector4 *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      3,
      this->quads,
      1040);
    v12 = 6 * count;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 16))(
      context,
      this->geom.px,
      0,
      0,
      (unsigned int)(6 * count),
      0);
  }
  return v12;
}


// Address: 0x1ffbfa0 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImpl12GpuResourcesD2Ev
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::GpuResources::~GpuResources(
        RBX::Graphics::Shadows::ShadowMapSystemImpl::GpuResources *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx
  boost::detail::sp_counted_base *v4; // rbx
  boost::detail::sp_counted_base *v5; // rbx
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  boost::detail::sp_counted_base *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx

  pi = this->shadowMapFramebufferMSAA.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->shadowMapTextureMSAA.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->tempTextureAfterMSAA.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  v4 = this->tempTextureMSAA.pn.pi_;
  if ( v4 )
  {
    if ( !_InterlockedSub(&v4->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 2))(v4);
      if ( !_InterlockedSub(&v4->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v4->_vptr$sp_counted_base + 3))(v4);
    }
  }
  v5 = this->tempFramebuffer.pn.pi_;
  if ( v5 )
  {
    if ( !_InterlockedSub(&v5->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 2))(v5);
      if ( !_InterlockedSub(&v5->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v5->_vptr$sp_counted_base + 3))(v5);
    }
  }
  v6 = this->tempTexture.pn.pi_;
  if ( v6 )
  {
    if ( !_InterlockedSub(&v6->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
      if ( !_InterlockedSub(&v6->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
    }
  }
  v7 = this->shadowMapFramebuffer.pn.pi_;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = this->shadowMapTexture.pn.pi_;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = this->shadowAtlasFramebuffer.pn.pi_;
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = this->shadowAtlasTexture.pn.pi_;
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v11 = this->shadowLightsTransforms.pn.pi_;
  if ( v11 )
  {
    if ( !_InterlockedSub(&v11->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 2))(v11);
      if ( !_InterlockedSub(&v11->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v11->_vptr$sp_counted_base + 3))(v11);
    }
  }
  v12 = this->shadowLights.pn.pi_;
  if ( v12 && !_InterlockedSub(&v12->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
    if ( !_InterlockedSub(&v12->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
  }
}


// Address: 0x1ffc210 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImplD2Ev
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::~ShadowMapSystemImpl(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this)
{
  __int64 i; // rbx
  void *v3; // rdi
  void *v4; // rdi
  void *v5; // rdi
  void *v6; // rdi
  void (__fastcall *v7)(RBX::Reflection::MemberDescriptor *); // rdi
  void *v8; // rdi
  void *v9; // rdi
  void *v10; // rdi
  void (__fastcall *v11)(RBX::Reflection::MemberDescriptor *); // rdi
  __int64 v12; // rdi
  volatile signed __int32 *v13; // r14
  volatile signed __int32 *v14; // r14
  volatile signed __int32 *v15; // r14
  volatile signed __int32 *v16; // r14
  volatile signed __int32 *v17; // r14
  volatile signed __int32 *v18; // r14
  volatile signed __int32 *v19; // r14
  volatile signed __int32 *v20; // r14
  volatile signed __int32 *v21; // r14
  volatile signed __int32 *v22; // r14
  volatile signed __int32 *v23; // r14
  volatile signed __int32 *v24; // r14
  volatile signed __int32 *v25; // rbx

  *(_QWORD *)this = off_29A62C0;
  for ( i = 0; i != -49152; i -= 24 )
  {
    v3 = *(void **)((char *)this + i + 576064);
    if ( v3 )
    {
      *(unsigned __int64 *)((char *)&stru_8CA48.r_offset + (_QWORD)this + i) = (unsigned __int64)v3;
      operator delete(v3);
    }
  }
  v4 = (void *)*((_QWORD *)this + 65785);
  if ( v4 )
  {
    *((_QWORD *)this + 65786) = v4;
    operator delete(v4);
  }
  v5 = (void *)*((_QWORD *)this + 65782);
  if ( v5 )
  {
    *((_QWORD *)this + 65783) = v5;
    operator delete(v5);
  }
  v6 = (void *)*((_QWORD *)this + 65779);
  if ( v6 )
  {
    *((_QWORD *)this + 65780) = v6;
    operator delete(v6);
  }
  v7 = *(void (__fastcall **)(RBX::Reflection::MemberDescriptor *))((char *)&qword_80780 + (_QWORD)this);
  if ( v7 )
  {
    *(void (__fastcall **)(RBX::Reflection::MemberDescriptor *))((char *)&off_80788 + (_QWORD)this) = v7;
    operator delete(v7);
  }
  v8 = (void *)*((_QWORD *)this + 65773);
  if ( v8 )
  {
    *((_QWORD *)this + 65774) = v8;
    operator delete(v8);
  }
  v9 = (void *)*((_QWORD *)this + 65770);
  if ( v9 )
  {
    *((_QWORD *)this + 65771) = v9;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 65767);
  if ( v10 )
  {
    *((_QWORD *)this + 65768) = v10;
    operator delete(v10);
  }
  v11 = *(void (__fastcall **)(RBX::Reflection::MemberDescriptor *))((char *)&qword_80720 + (_QWORD)this);
  if ( v11 )
  {
    *(void (__fastcall **)(RBX::Reflection::MemberDescriptor *))((char *)&off_80728 + (_QWORD)this) = v11;
    operator delete(v11);
  }
  v12 = *((_QWORD *)this + 65762);
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  v13 = (volatile signed __int32 *)*((_QWORD *)this + 65761);
  if ( v13 )
  {
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
  v14 = (volatile signed __int32 *)*((_QWORD *)this + 65759);
  if ( v14 )
  {
    if ( !_InterlockedSub(v14 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( !_InterlockedSub(v14 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 24LL))(v14);
    }
  }
  v15 = *(volatile signed __int32 **)((char *)&stru_806E8.r_offset + (_QWORD)this);
  if ( v15 )
  {
    if ( !_InterlockedSub(v15 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 16LL))(v15);
      if ( !_InterlockedSub(v15 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
    }
  }
  v16 = (volatile signed __int32 *)*((_QWORD *)this + 65755);
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  v17 = (volatile signed __int32 *)*((_QWORD *)this + 65753);
  if ( v17 )
  {
    if ( !_InterlockedSub(v17 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( !_InterlockedSub(v17 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
    }
  }
  v18 = *(volatile signed __int32 **)((char *)&stru_806B8.r_offset + (_QWORD)this);
  if ( v18 )
  {
    if ( !_InterlockedSub(v18 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL))(v18);
      if ( !_InterlockedSub(v18 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 24LL))(v18);
    }
  }
  v19 = (volatile signed __int32 *)*((_QWORD *)this + 65749);
  if ( v19 )
  {
    if ( !_InterlockedSub(v19 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v20 = (volatile signed __int32 *)*((_QWORD *)this + 65747);
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
      if ( !_InterlockedSub(v20 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
    }
  }
  v21 = *(volatile signed __int32 **)((char *)&stru_80688.r_offset + (_QWORD)this);
  if ( v21 )
  {
    if ( !_InterlockedSub(v21 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  v22 = (volatile signed __int32 *)*((_QWORD *)this + 65743);
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
      if ( !_InterlockedSub(v22 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
    }
  }
  v23 = (volatile signed __int32 *)*((_QWORD *)this + 65741);
  if ( v23 )
  {
    if ( !_InterlockedSub(v23 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
  }
  v24 = *(volatile signed __int32 **)((char *)&stru_80658.r_offset + (_QWORD)this);
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry::~TileGeometry((RBX::Graphics::Shadows::ShadowMapSystemImpl::TileGeometry *)((char *)this + 524768));
  RBX::Graphics::Shadows::AtlasAllocator::~AtlasAllocator((RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 384));
  RBX::Graphics::RenderQueue::~RenderQueue((RBX::Graphics::Shadows::ShadowMapSystemImpl *)((char *)this + 40));
  v25 = (volatile signed __int32 *)*((_QWORD *)this + 3);
  if ( v25 && !_InterlockedSub(v25 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 16LL))(v25);
    if ( !_InterlockedSub(v25 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 24LL))(v25);
  }
}


// Address: 0x1ffc610 | Name: _ZN3RBX8Graphics7Shadows19ShadowMapSystemImplD0Ev
void __fastcall RBX::Graphics::Shadows::ShadowMapSystemImpl::~ShadowMapSystemImpl(
        RBX::Graphics::Shadows::ShadowMapSystemImpl *this)
{
  RBX::Graphics::Shadows::ShadowMapSystemImpl::~ShadowMapSystemImpl(this);
  operator delete(this);
}


// Address: 0x1ffd4f0 | Name: _GLOBAL__sub_I_ShadowMap.cpp
void __cdecl GLOBAL__sub_I_ShadowMap_cpp()
{
  qword_2AB93F0 = (__int64)boost::system::generic_category();
  qword_2AB93F8 = (__int64)boost::system::generic_category();
  qword_2AB9400 = (__int64)boost::system::system_category();
  qword_2AB9408 = 0x1000000020LL;
  dword_2AB9410 = 32;
  dword_2AB9414 = RBX::Memory::registerCategory("render/shadowmap", RBX::Memory::DeveloperTag::DeveloperTag_Internal);
  dword_2AB9418 = FLog::RegisterInt("RenderShadowmapBias", &dword_2869D88, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB941C = FLog::RegisterInt("RenderShadowmapAlphaRef", &dword_2869D98, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB9420.value = 0;
  stru_2AB9420.name = "RenderShadowmapCheckCB";
  dword_2AB9430 = FLog::RegisterFlag("RenderShadowmapCheckCB", &stru_2AB9420, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB9438.value = 0;
  stru_2AB9438.name = "RenderFixEvsmFiltering";
  dword_2AB9448 = FLog::RegisterFlag("RenderFixEvsmFiltering", &stru_2AB9438, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB9450.value = 0;
  stru_2AB9450.name = "RenderShadowmapNoMSAADepth";
  dword_2AB9460 = FLog::RegisterFlag("RenderShadowmapNoMSAADepth", &stru_2AB9450, FastVarType::FASTVARTYPE_STATIC);
  qword_2AB9470 = 0x3E2AAAAB3F2AAAABLL;
  *(__int128 *)((char *)&xmmword_2AB9478 + 12) = 0;
  xmmword_2AB9478 = 0;
  qword_2AB9494 = 0x3E8000003EC00000LL;
  dword_2AB949C = 1031798784;
  xmmword_2AB94A0 = 0;
  qword_2AB94B0 = 0;
  xmmword_2AB94B8 = xmmword_3EA1B0;
  xmmword_2AB94C8 = 0;
  dword_2AB94D8 = 0;
  xmmword_2AB94DC = xmmword_3E6B90;
  xmmword_2AB94EC = 0;
  dword_2AB94FC = 0;
  xmmword_2AB9500 = xmmword_3E51E0;
  dword_2AB9510 = 1008750637;
  xmmword_2AB9514 = 0;
  xmmword_2AB9524 = xmmword_3E8090;
  dword_2AB9534 = 1015338977;
  xmmword_2AB9538 = 0;
  xmmword_2AB9548 = xmmword_3E9050;
  xmmword_2AB9558 = xmmword_3EAC20;
  dword_2AB9568 = 0;
  xmmword_2AB956C = xmmword_3EA620;
  xmmword_2AB957C = xmmword_3E7760;
  xmmword_2AB958C = xmmword_3EB310;
  xmmword_2AB959C = xmmword_3EA950;
  xmmword_2AB95AC = xmmword_3E59B0;
  xmmword_2AB95BC = xmmword_3E4AC0;
  xmmword_2AB95CC = xmmword_3E6010;
  xmmword_2AB95DC = xmmword_3E93B0;
  xmmword_2AB95EC = xmmword_3E68A0;
  xmmword_2AB95FC = xmmword_3EA630;
  xmmword_2AB960C = xmmword_3EAC30;
  xmmword_2AB961C = xmmword_3E86B0;
  xmmword_2AB962C = xmmword_3E7D60;
  xmmword_2AB963C = xmmword_3E6320;
  xmmword_2AB964C = xmmword_3EA960;
  xmmword_2AB965C = xmmword_3E7350;
  xmmword_2AB966C = xmmword_3E9060;
  xmmword_2AB967C = xmmword_3E9A20;
  xmmword_2AB968C = xmmword_3E8DA0;
  xmmword_2AB969C = xmmword_3E5C40;
  xmmword_2AB96AC = xmmword_3E6BA0;
  xmmword_2AB96BC = xmmword_3E80A0;
  xmmword_2AB96CC = xmmword_3E9070;
  xmmword_2AB96DC = xmmword_3E8A50;
  xmmword_2AB96EC = xmmword_3E9080;
  xmmword_2AB96FC = xmmword_3EAF40;
  xmmword_2AB970C = xmmword_3E9DE0;
  xmmword_2AB971C = xmmword_3E9A30;
  xmmword_2AB972C = xmmword_3E7770;
  xmmword_2AB973C = xmmword_3EAC40;
  xmmword_2AB974C = xmmword_3E86C0;
  xmmword_2AB975C = xmmword_3E4E90;
  xmmword_2AB976C = xmmword_3EA1C0;
  xmmword_2AB977C = xmmword_3EA1D0;
  xmmword_2AB978C = xmmword_3E6BB0;
  xmmword_2AB979C = xmmword_3E5600;
  xmmword_2AB97AC = xmmword_3EAF50;
  xmmword_2AB97BC = xmmword_3E51F0;
  dword_2AB97CC = 1006961718;
  dword_2AB97D0[0] = 1059760811;
  dword_2AB97D4 = 1042983595;
  xmmword_2AB97D8 = 0;
  *(__int128 *)((char *)&xmmword_2AB97D8 + 12) = 0;
  qword_2AB97F4 = 0x3EA000003EC00000LL;
  xmmword_2AB97FC = 0;
  *(__int128 *)((char *)&xmmword_2AB97FC + 12) = 0;
  qword_2AB9818 = 0x3EAD6B5B3EA5294ALL;
  xmmword_2AB9820 = 0;
  *(__int128 *)((char *)&xmmword_2AB9820 + 12) = 0;
  qword_2AB983C = 0x3EB4B4B53E969697LL;
  xmmword_2AB9844 = 0;
  *(__int128 *)((char *)&xmmword_2AB9844 + 12) = 0;
  qword_2AB9860 = 0x3EA552A93E7C7E3FLL;
  dword_2AB9868 = 1029467704;
  xmmword_2AB986C = 0;
  qword_2AB987C = 0;
  dword_2AB9884 = 1047034310;
  dword_2AB9888 = 1050797848;
  dword_2AB988C = 1032841692;
  xmmword_2AB9890 = 0;
  qword_2AB98A0 = 0;
  dword_2AB98A8 = 1046040537;
  dword_2AB98AC = 1050572003;
  dword_2AB98B0 = 1034738842;
  xmmword_2AB98B4 = 0;
  qword_2AB98C4 = 0;
  dword_2AB98CC = 1045264081;
  dword_2AB98D0 = 1050361172;
  dword_2AB98D4 = 1036358623;
  xmmword_2AB98D8 = 0;
  qword_2AB98E8 = 0;
  dword_2AB98F0 = 1044642156;
  dword_2AB98F4 = 1050170195;
  dword_2AB98F8 = 1037744458;
  xmmword_2AB98FC = 0;
  qword_2AB990C = 0;
  xmmword_2AB9914 = xmmword_3E7B60;
  xmmword_2AB9924 = 0;
  dword_2AB9934 = 0;
  xmmword_2AB9938 = xmmword_3EA640;
  xmmword_2AB9948 = 0;
  dword_2AB9958 = 0;
  dword_2AB995C = 1042687390;
  dword_2AB9960 = 1049161518;
  dword_2AB9964 = 1039862739;
  dword_2AB9968 = 1022117724;
  xmmword_2AB996C = 0;
  dword_2AB997C = 0;
  xmmword_2AB9980 = xmmword_3E96F0;
  xmmword_2AB9990 = 0;
  dword_2AB99A0 = 0;
  xmmword_2AB99A4 = xmmword_3E5610;
  xmmword_2AB99B4 = 0;
  dword_2AB99C4 = 0;
  xmmword_2AB99C8 = xmmword_3E93C0;
  xmmword_2AB99D8 = 0;
  dword_2AB99E8 = 0;
  dword_2AB99EC = 1041382938;
  dword_2AB99F0 = 1048336149;
  dword_2AB99F4 = 1040937854;
  dword_2AB99F8 = 1027365248;
  xmmword_2AB99FC = 0;
  dword_2AB9A0C = 0;
  xmmword_2AB9A10 = xmmword_3E6F60;
  xmmword_2AB9A20 = 0;
  dword_2AB9A30 = 0;
  xmmword_2AB9A34 = xmmword_3E7D70;
  xmmword_2AB9A44 = 0;
  dword_2AB9A54 = 0;
  xmmword_2AB9A58 = xmmword_3EAC50;
  dword_2AB9A68 = 1013599182;
  xmmword_2AB9A6C = 0;
  xmmword_2AB9A7C = xmmword_3E7D80;
  dword_2AB9A8C = 1015292162;
  xmmword_2AB9A90 = 0;
  xmmword_2AB9AA0 = xmmword_3E9700;
  dword_2AB9AB0 = 1016277046;
  xmmword_2AB9AB4 = 0;
  xmmword_2AB9AC4 = xmmword_3E9DF0;
  dword_2AB9AD4 = 1017259063;
  xmmword_2AB9AD8 = 0;
  dword_2AB9AE8 = 1039294511;
  xmmword_2AB9AEC = xmmword_3EA1E0;
  xmmword_2AB9AFC = 0;
  xmmword_2AB9B0C = xmmword_3E7780;
  dword_2AB9B1C = 1019196217;
  xmmword_2AB9B20 = 0;
  dword_2AB9B30[0] = 1065353216;
  xmmword_2AB9B44 = 0;
  xmmword_2AB9B34 = 0;
  dword_2AB9B54 = 1067030938;
  xmmword_2AB9B58 = 0;
  xmmword_2AB9B68 = 0;
  dword_2AB9B78 = 1067749961;
  xmmword_2AB9B7C = 0;
  xmmword_2AB9B8C = 0;
  dword_2AB9B9C = 1068149419;
  xmmword_2AB9BA0 = 0;
  xmmword_2AB9BB0 = 0;
  qword_2AB9BC0 = 0x404BA2E93FAE8BA3LL;
  xmmword_2AB9BC8 = 0;
  *(__int128 *)((char *)&xmmword_2AB9BC8 + 12) = 0;
  qword_2AB9BE4 = 0x404EC4EC3FB13B14LL;
  *(__int128 *)((char *)&xmmword_2AB9BEC + 12) = 0;
  xmmword_2AB9BEC = 0;
  dword_2AB9C08 = 1068708659;
  dword_2AB9C0C = 1079054609;
  *(__int128 *)((char *)&xmmword_2AB9C10 + 12) = 0;
  xmmword_2AB9C10 = 0;
  dword_2AB9C2C = 1068807349;
  dword_2AB9C30 = 1079169747;
  *(__int128 *)((char *)&xmmword_2AB9C34 + 12) = 0;
  xmmword_2AB9C34 = 0;
  dword_2AB9C50 = 1068885261;
  dword_2AB9C54 = 1079260645;
  *(__int128 *)((char *)&xmmword_2AB9C58 + 12) = 0;
  xmmword_2AB9C58 = 0;
  dword_2AB9C74 = 1068948334;
  dword_2AB9C78 = 1079334229;
  dword_2AB9C7C = 1084726906;
  xmmword_2AB9C80 = 0;
  qword_2AB9C90 = 0;
  dword_2AB9C98 = 1069000437;
  dword_2AB9C9C = 1079395016;
  dword_2AB9CA0 = 1084774667;
  xmmword_2AB9CA4 = 0;
  qword_2AB9CB4 = 0;
  dword_2AB9CBC = 1069044204;
  dword_2AB9CC0 = 1079446077;
  dword_2AB9CC4 = 1084814787;
  xmmword_2AB9CC8 = 0;
  qword_2AB9CD8 = 0;
  dword_2AB9CE0 = 1069081486;
  dword_2AB9CE4 = 1079489574;
  dword_2AB9CE8 = 1084848962;
  xmmword_2AB9CEC = 0;
  qword_2AB9CFC = 0;
  dword_2AB9D04 = 1069113626;
  dword_2AB9D08 = 1079527071;
  dword_2AB9D0C = 1084878424;
  xmmword_2AB9D10 = 0;
  qword_2AB9D20 = 0;
  dword_2AB9D28 = 1069141620;
  dword_2AB9D2C = 1079559730;
  dword_2AB9D30 = 1084904085;
  xmmword_2AB9D34 = 0;
  qword_2AB9D44 = 0;
  dword_2AB9D4C = 1069166220;
  dword_2AB9D50 = 1079588430;
  dword_2AB9D54 = 1084926635;
  xmmword_2AB9D58 = 0;
  qword_2AB9D68 = 0;
  dword_2AB9D70 = 1069188008;
  dword_2AB9D74 = 1079613850;
  dword_2AB9D78 = 1084946608;
  xmmword_2AB9D7C = 0;
  qword_2AB9D8C = 0;
  dword_2AB9D94 = 1069207441;
  dword_2AB9D98 = 1079636522;
  dword_2AB9D9C = 1084964421;
  xmmword_2AB9DA0 = 0;
  qword_2AB9DB0 = 0;
  xmmword_2AB9DB8 = xmmword_3EAC60;
  xmmword_2AB9DC8 = 0;
  dword_2AB9DD8 = 0;
  dword_2AB9DDC = 1069240620;
  dword_2AB9DE0 = 1079675230;
  dword_2AB9DE4 = 1084994835;
  dword_2AB9DE8 = 1089086839;
  xmmword_2AB9DEC = 0;
  dword_2AB9DFC = 0;
  xmmword_2AB9E00 = xmmword_3EAF60;
  xmmword_2AB9E10 = 0;
  dword_2AB9E20 = 0;
  xmmword_2AB9E24 = xmmword_3E80B0;
  xmmword_2AB9E34 = 0;
  dword_2AB9E44 = 0;
  xmmword_2AB9E48 = xmmword_3E7790;
  xmmword_2AB9E58 = 0;
  dword_2AB9E68 = 0;
  dword_2AB9E6C = 1069290726;
  dword_2AB9E70 = 1079733687;
  dword_2AB9E74 = 1085040765;
  dword_2AB9E78 = 1089149471;
  xmmword_2AB9E7C = 0;
  dword_2AB9E8C = 0;
}


