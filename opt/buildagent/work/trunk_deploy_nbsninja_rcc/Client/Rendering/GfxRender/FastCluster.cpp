// Address: 0x1fbdf60 | Name: _ZN3RBX8Graphics17FastClusterEntityC2EPNS0_11FastClusterERKNS0_13GeometryBatchES6_RKN5boost10shared_ptrINS0_8MaterialEEENS0_11RenderQueue2IdEhRKNSt3__16vectorIjNSF_9allocatorIjEEEERKNS_7ExtentsEfj
void __fastcall RBX::Graphics::FastClusterEntity::FastClusterEntity(
        RBX::Graphics::FastClusterEntity *this,
        RBX::Graphics::FastCluster *cluster,
        const RBX::Graphics::GeometryBatch_0 *geometry,
        const RBX::Graphics::GeometryBatch_0 *geometryShadow,
        const boost::shared_ptr<RBX::Graphics::Material> *material,
        RBX::Graphics::RenderQueue::Id renderQueueId,
        float sortKeyOffset,
        unsigned __int8 lodMask,
        const std::vector<unsigned int> *bones,
        const RBX::Extents *localBounds,
        unsigned int extraFeatures)
{
  signed __int64 v12; // rdi
  void **v13; // r14
  char *v14; // r12
  __int64 v15; // rbx
  float v16; // xmm0_4
  struct _Unwind_Exception *v17; // rax
  struct _Unwind_Exception *v18; // rbx
  void *v19; // rdi

  RBX::Graphics::RenderEntity::RenderEntity(
    (RBX::Graphics::RenderEntity *)this,
    cluster,
    geometry,
    geometryShadow,
    material,
    renderQueueId,
    lodMask,
    extraFeatures);
  *(_QWORD *)this = off_29A5B70;
  *((_OWORD *)this + 7) = 0;
  *((_QWORD *)this + 16) = 0;
  v12 = *((_QWORD *)bones + 1) - *(_QWORD *)bones;
  if ( v12 )
  {
    v13 = (void **)((char *)this + 112);
    if ( (unsigned __int64)(v12 >> 2) >> 62 )
    {
      std::__vector_base_common<true>::__throw_length_error((char *)this + 112);
      v18 = v17;
      v19 = *v13;
      if ( *v13 )
      {
        *((_QWORD *)this + 15) = v19;
        operator delete(v19);
      }
      RBX::Graphics::RenderEntity::~RenderEntity((RBX::Graphics::RenderEntity *)this);
      _Unwind_Resume(v18);
    }
    v14 = (char *)operator new(v12);
    *((_QWORD *)this + 15) = v14;
    *((_QWORD *)this + 14) = v14;
    *((_QWORD *)this + 16) = &v14[4 * (v12 >> 2)];
    v15 = *((_QWORD *)bones + 1) - *(_QWORD *)bones;
    if ( v15 > 0 )
    {
      memcpy(v14, *(const void **)bones, *((_QWORD *)bones + 1) - *(_QWORD *)bones);
      *((_QWORD *)this + 15) = &v14[v15];
    }
  }
  v16 = (float)(localBounds->low.z + localBounds->high.z) * 0.5;
  _mm_storel_ps(
    (double *)this + 17,
    _mm_mul_ps(
      _mm_add_ps((__m128)*(unsigned __int64 *)&localBounds->high.x, (__m128)*(unsigned __int64 *)&localBounds->low.x),
      *(__m128 *)&stru_3EB1B0.x));
  *((float *)this + 36) = v16;
  *((float *)this + 37) = sortKeyOffset;
}


// Address: 0x1fbe090 | Name: _ZN3RBX8Graphics17FastClusterEntityD2Ev
void __fastcall RBX::Graphics::FastClusterEntity::~FastClusterEntity(RBX::Graphics::FastClusterEntity *this)
{
  void *v2; // rdi

  *(_QWORD *)this = off_29A5B70;
  v2 = (void *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    *((_QWORD *)this + 15) = v2;
    operator delete(v2);
  }
  RBX::Graphics::RenderEntity::~RenderEntity((RBX::Graphics::RenderEntity *)this);
}


// Address: 0x1fbe0c0 | Name: _ZN3RBX8Graphics17FastClusterEntityD0Ev
void __fastcall RBX::Graphics::FastClusterEntity::~FastClusterEntity(RBX::Graphics::FastClusterEntity *this)
{
  void *v2; // rdi

  *(_QWORD *)this = off_29A5B70;
  v2 = (void *)*((_QWORD *)this + 14);
  if ( v2 )
  {
    *((_QWORD *)this + 15) = v2;
    operator delete(v2);
  }
  RBX::Graphics::RenderEntity::~RenderEntity((RBX::Graphics::RenderEntity *)this);
  operator delete(this);
}


// Address: 0x1fbe100 | Name: _ZNK3RBX8Graphics17FastClusterEntity6renderEPNS0_13DeviceContextEPKNS0_15RenderOperationEmRNS0_15RenderableStatsE
void __fastcall RBX::Graphics::FastClusterEntity::render(
        const RBX::Graphics::FastClusterEntity *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderOperation *rops,
        size_t count,
        RBX::Graphics::RenderableStats *stats)
{
  __int64 v8; // r9
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned int v12; // esi
  unsigned __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rdi
  _QWORD v17[773]; // [rsp+0h] [rbp-1828h] BYREF

  v8 = *((_QWORD *)this + 1);
  if ( !*(_BYTE *)(v8 + 264) )
  {
    v10 = *((_QWORD *)this + 14);
    v11 = (*((_QWORD *)this + 15) - v10) >> 2;
    if ( *((_QWORD *)this + 15) != v10 )
    {
      v12 = 1;
      v13 = 0;
      do
      {
        v14 = *(_QWORD *)(v8 + 200);
        v15 = 88LL * *(unsigned int *)(v10 + 4 * v13);
        v16 = 6 * v13;
        LODWORD(v17[v16 + 1]) = *(_DWORD *)(v14 + v15 + 40);
        v17[v16] = *(_QWORD *)(v14 + v15 + 32);
        HIDWORD(v17[v16 + 1]) = *(_DWORD *)(v14 + v15 + 68);
        LODWORD(v17[v16 + 3]) = *(_DWORD *)(v14 + v15 + 52);
        v17[v16 + 2] = *(_QWORD *)(v14 + v15 + 44);
        HIDWORD(v17[v16 + 3]) = *(_DWORD *)(v14 + v15 + 72);
        LODWORD(v17[v16 + 5]) = *(_DWORD *)(v14 + v15 + 64);
        v17[v16 + 4] = *(_QWORD *)(v14 + v15 + 56);
        HIDWORD(v17[v16 + 5]) = *(_DWORD *)(v14 + v15 + 76);
        v13 = v12++;
      }
      while ( v11 > v13 );
    }
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _QWORD *, _QWORD))context->_vptr$DeviceContext + 12))(
      context,
      1,
      v17,
      (unsigned int)(48 * v11));
    stats->cbufferBytes += 48 * ((*((_QWORD *)this + 15) - *((_QWORD *)this + 14)) >> 2);
  }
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
}


// Address: 0x1fbe230 | Name: _ZNK3RBX8Graphics17FastClusterEntity12getViewDepthERKNS0_12RenderCameraE
float __fastcall RBX::Graphics::FastClusterEntity::getViewDepth(
        const RBX::Graphics::FastClusterEntity *this,
        const RBX::Graphics::RenderCamera *camera)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __m128 v4; // xmm2
  __m128 v5; // xmm1
  __m128 v6; // xmm0
  __m128 v7; // xmm4
  RBX::Vector3 position; // [rsp+8h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(*((_QWORD *)this + 1) + 200LL);
  v3 = 88LL * **((unsigned int **)this + 14);
  v4 = (__m128)*((unsigned int *)this + 34);
  v5 = (__m128)*((unsigned int *)this + 35);
  v6 = (__m128)*((unsigned int *)this + 36);
  v7 = _mm_add_ps(
         _mm_mul_ps(
           _mm_shuffle_ps(v6, v6, 224),
           _mm_unpacklo_ps((__m128)*(unsigned int *)(v2 + v3 + 40), (__m128)*(unsigned int *)(v2 + v3 + 52))),
         _mm_add_ps(
           _mm_mul_ps(
             _mm_shuffle_ps(v5, v5, 224),
             _mm_unpacklo_ps((__m128)*(unsigned int *)(v2 + v3 + 36), (__m128)*(unsigned int *)(v2 + v3 + 48))),
           _mm_mul_ps(
             _mm_shuffle_ps(v4, v4, 224),
             _mm_unpacklo_ps((__m128)*(unsigned int *)(v2 + v3 + 32), (__m128)*(unsigned int *)(v2 + v3 + 44)))));
  v5.m128_f32[0] = (float)(v5.m128_f32[0] * *(float *)(v2 + v3 + 60))
                 + (float)(v4.m128_f32[0] * *(float *)(v2 + v3 + 56));
  v6.m128_f32[0] = (float)((float)(v6.m128_f32[0] * *(float *)(v2 + v3 + 64)) + v5.m128_f32[0])
                 + *(float *)(v2 + v3 + 76);
  _mm_storel_ps((double *)&position.x, _mm_add_ps((__m128)*(unsigned __int64 *)(v2 + v3 + 68), v7));
  LODWORD(position.z) = v6.m128_i32[0];
  return RBX::Graphics::RenderEntity::computeViewDepth(camera, &position, *((float *)this + 37), v5.m128_f32[0]);
}


// Address: 0x1fbe310 | Name: _ZNK3RBX8Graphics17FastClusterEntity22getPendingTextureCountEv
unsigned int __fastcall RBX::Graphics::FastClusterEntity::getPendingTextureCount(
        const RBX::Graphics::FastClusterEntity *this)
{
  const RBX::Graphics::Technique *BestTechnique; // rax
  const RBX::Graphics::Technique *v2; // rbx
  unsigned int DiffuseMapStage; // eax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rcx

  BestTechnique = RBX::Graphics::Material::getBestTechnique(
                    *((const RBX::Graphics::Material **)this + 12),
                    0,
                    RBX::Graphics::RenderQueue::Pass::Pass_Default,
                    RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
  if ( BestTechnique
    && (v2 = BestTechnique,
        DiffuseMapStage = RBX::Graphics::MaterialGenerator::getDiffuseMapStage(),
        (px = RBX::Graphics::Technique::getTexture(v2, DiffuseMapStage)->data.px) != 0) )
  {
    return px->status == RBX::Graphics::TextureRef::Status::Status_Waiting;
  }
  else
  {
    return 0;
  }
}


// Address: 0x1fbe350 | Name: _ZN3RBX8Graphics17FastClusterEntity17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraEjNS2_4PassENS_18LightingTechnologyE
void __fastcall RBX::Graphics::FastClusterEntity::updateRenderQueue(
        RBX::Graphics::FastClusterEntity *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        unsigned int lodIndex,
        RBX::Graphics::RenderQueue::Pass pass,
        RBX::LightingTechnology_0 technology)
{
  float v6; // xmm0_4
  bool v12; // r15
  RBX::Graphics::RenderMaterialVariantType v13; // eax
  const RBX::Graphics::Material *v14; // rdi
  unsigned int v15; // esi
  RBX::Graphics::RenderMaterialVariantType v16; // r13d
  const RBX::Graphics::Technique *BestTechnique; // rax
  bool v18; // bp
  const RBX::Graphics::Technique *v19; // rax
  _OWORD *v20; // rax
  __int128 v21; // xmm2
  bool v22; // r15
  const RBX::Graphics::Material *v23; // rdi
  const RBX::Graphics::Technique *v24; // rax
  _OWORD *v25; // rax
  _QWORD *v26; // rcx
  __int128 v27; // xmm2
  const RBX::Graphics::GeometryBatch *v28; // rcx
  _OWORD *v29; // rax
  _QWORD *v30; // rcx
  __int128 v31; // xmm0
  bool v32; // [rsp+3h] [rbp-65h]
  RBX::Graphics::RenderOperation __x; // [rsp+8h] [rbp-60h] BYREF
  unsigned int v34; // [rsp+2Ch] [rbp-3Ch]
  const RBX::Graphics::Technique *v35; // [rsp+30h] [rbp-38h]

  v32 = (pass | 1) == 5;
  v12 = pass == RBX::Graphics::RenderQueue::Pass::Pass_Shadows;
  v13 = RBX::Graphics::Technique::selectVariant(technology);
  v14 = (const RBX::Graphics::Material *)*((_QWORD *)this + 12);
  v34 = lodIndex;
  v15 = lodIndex;
  v16 = v13;
  BestTechnique = RBX::Graphics::Material::getBestTechnique(v14, v15, pass, v13);
  if ( BestTechnique )
  {
    v35 = BestTechnique;
    if ( (unsigned int)(*((_DWORD *)this + 4) - 7) >= 3 )
    {
      v18 = pass == RBX::Graphics::RenderQueue::Pass::Pass_Default;
      v6 = 0.0;
    }
    else
    {
      (*(void (__fastcall **)(RBX::Graphics::FastClusterEntity *, const RBX::Graphics::RenderCamera *))(*(_QWORD *)this + 32LL))(
        this,
        camera);
      v18 = pass == RBX::Graphics::RenderQueue::Pass::Pass_Default;
      if ( v18 && *((_DWORD *)this + 4) == 7 )
      {
        if ( *(_DWORD *)v35 )
        {
          v19 = RBX::Graphics::Material::getBestTechnique(
                  *((const RBX::Graphics::Material **)this + 12),
                  v34,
                  RBX::Graphics::RenderQueue::Pass::Pass_GlassTint,
                  v16);
          if ( v19 )
          {
            __x.renderable = (const RBX::Graphics::Renderable *)this;
            __x.technique = v19;
            __x.geometry = (const RBX::Graphics::GeometryBatch *)((char *)this + 32);
            __x.distanceKey = v6;
            __x.zIndex = 0;
            v20 = (_OWORD *)*((_QWORD *)queue + 19);
            if ( v20 == *((_OWORD **)queue + 20) )
            {
              std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
                (RBX::Graphics::RenderQueue *)((char *)queue + 144),
                &__x);
            }
            else
            {
              v21 = *(_OWORD *)&__x.renderable;
              v20[1] = *(_OWORD *)&__x.geometry;
              *v20 = v21;
              *((_QWORD *)queue + 19) += 32LL;
            }
          }
        }
      }
    }
    v22 = v32 || v12;
    if ( v18 )
    {
      v23 = (const RBX::Graphics::Material *)*((_QWORD *)this + 12);
      if ( (*((_DWORD *)v23 + 12) & 1) != 0 )
      {
        v24 = RBX::Graphics::Material::getBestTechnique(v23, v34, RBX::Graphics::RenderQueue::Pass::Pass_Backfaces, v16);
        if ( v24 )
        {
          __x.renderable = (const RBX::Graphics::Renderable *)this;
          __x.technique = v24;
          __x.geometry = (const RBX::Graphics::GeometryBatch *)((char *)this + 32);
          __x.distanceKey = v6 + 0.000099999997;
          __x.zIndex = 0;
          v25 = (_OWORD *)*((_QWORD *)queue + 3 * *((unsigned int *)this + 4) + 1);
          if ( v25 == *((_OWORD **)queue + 3 * *((unsigned int *)this + 4) + 2) )
          {
            std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
              (RBX::Graphics::RenderQueue *)((char *)queue + 24 * *((unsigned int *)this + 4)),
              &__x);
          }
          else
          {
            v26 = (_QWORD *)((char *)queue + 24 * *((unsigned int *)this + 4) + 8);
            v27 = *(_OWORD *)&__x.renderable;
            v25[1] = *(_OWORD *)&__x.geometry;
            *v25 = v27;
            *v26 += 32LL;
          }
        }
      }
    }
    __x.renderable = (const RBX::Graphics::Renderable *)this;
    __x.technique = v35;
    v28 = (const RBX::Graphics::GeometryBatch *)((char *)this + 32);
    if ( v22 )
      v28 = (const RBX::Graphics::GeometryBatch *)((char *)this + 64);
    __x.geometry = v28;
    __x.distanceKey = v6;
    __x.zIndex = 0;
    if ( v28->count )
    {
      v29 = (_OWORD *)*((_QWORD *)queue + 3 * *((unsigned int *)this + 4) + 1);
      if ( v29 == *((_OWORD **)queue + 3 * *((unsigned int *)this + 4) + 2) )
      {
        std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
          (RBX::Graphics::RenderQueue *)((char *)queue + 24 * *((unsigned int *)this + 4)),
          &__x);
      }
      else
      {
        v30 = (_QWORD *)((char *)queue + 24 * *((unsigned int *)this + 4) + 8);
        v31 = *(_OWORD *)&__x.renderable;
        v29[1] = *(_OWORD *)&__x.geometry;
        *v29 = v31;
        *v30 += 32LL;
      }
    }
    *((_DWORD *)queue + 84) |= *((_DWORD *)this + 6);
  }
}


// Address: 0x1fbe5e0 | Name: _ZN3RBX8Graphics18FastClusterBindingC2EPNS0_11FastClusterERKN5boost10shared_ptrINS_12PartInstanceEEEPNS_8InstanceE
void __fastcall RBX::Graphics::FastClusterBinding::FastClusterBinding(
        RBX::Graphics::FastClusterBinding *this,
        RBX::Graphics::FastCluster *cluster,
        const boost::shared_ptr<RBX::PartInstance> *part,
        RBX::Instance *spaceRoot)
{
  boost::detail::sp_counted_base *pi; // rax
  RBX::GfxPart *v6; // rax
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // rcx

  *(_QWORD *)this = off_29A5DF0;
  *((_QWORD *)this + 1) = part->px;
  pi = part->pn.pi_;
  *((_QWORD *)this + 2) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *(_QWORD *)this = off_29A5BA8;
  *((_QWORD *)this + 6) = cluster;
  *((_QWORD *)this + 7) = spaceRoot;
  RBX::GfxBinding::bindProperties(this, part);
  v6 = (RBX::Graphics::FastCluster *)((char *)cluster + 152);
  if ( !cluster )
    v6 = 0;
  px = part->px;
  part->px->gfxPart = v6;
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: bound part %p to binding %p (%d connections)",
      cluster,
      px,
      this,
      (const void *)((__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 3),
      0);
}


// Address: 0x1fbe6b0 | Name: _ZN3RBX8Graphics18FastClusterBinding16invalidateEntityEv
void __fastcall RBX::Graphics::FastClusterBinding::invalidateEntity(RBX::Graphics::FastClusterBinding *this)
{
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: part %p with binding %p requests invalidateEntity",
      *((const void **)this + 6),
      *((const void **)this + 1),
      this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
}


// Address: 0x1fbe6f0 | Name: _ZN3RBX8Graphics18FastClusterBinding24onCoordinateFrameChangedEv
void __fastcall RBX::Graphics::FastClusterBinding::onCoordinateFrameChanged(RBX::Graphics::FastClusterBinding *this)
{
  _BYTE *v1; // rax
  __int64 v2; // rsi

  v1 = (_BYTE *)*((_QWORD *)this + 6);
  if ( v1[264] )
  {
    if ( byte_2AB8C18 )
    {
      FLog::FastLog(
        byte_2AB8C18,
        "FastCluster[%p]: part %p with binding %p requests coordinate frame change",
        v1,
        *((const void **)this + 1),
        this);
      v1 = (_BYTE *)*((_QWORD *)this + 6);
    }
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v1 + 32LL))(v1);
    v2 = *((_QWORD *)this + 6);
    if ( *(_QWORD *)(v2 + 256) )
    {
      RBX::Graphics::SceneUpdater::queueFastClusterCheck(
        *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v2 + 16) + 1616LL),
        (RBX::GfxPart *)(v2 + 152),
        *(_BYTE *)(v2 + 264));
      v2 = *((_QWORD *)this + 6);
    }
    *(_BYTE *)(v2 + 267) = 1;
  }
}


// Address: 0x1fbe770 | Name: _ZN3RBX8Graphics11FastCluster17queueClusterCheckEv
void __fastcall RBX::Graphics::FastCluster::queueClusterCheck(RBX::Graphics::FastCluster *this)
{
  if ( *((_QWORD *)this + 32) )
    RBX::Graphics::SceneUpdater::queueFastClusterCheck(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::FastCluster *)((char *)this + 152),
      *((_BYTE *)this + 264));
}


// Address: 0x1fbe7a0 | Name: _ZN3RBX8Graphics11FastCluster17markLightingDirtyEv
void __fastcall RBX::Graphics::FastCluster::markLightingDirty(RBX::Graphics::FastCluster *this)
{
  *((_BYTE *)this + 267) = 1;
}


// Address: 0x1fbe7b0 | Name: _ZN3RBX8Graphics18FastClusterBinding13onSizeChangedEv
void __fastcall RBX::Graphics::FastClusterBinding::onSizeChanged(RBX::Graphics::FastClusterBinding *this)
{
  __int64 v1; // rsi

  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: part %p with binding %p requests size change",
      *((const void **)this + 6),
      *((const void **)this + 1),
      this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  v1 = *((_QWORD *)this + 6);
  if ( *(_QWORD *)(v1 + 256) )
  {
    RBX::Graphics::SceneUpdater::queueFastClusterCheck(
      *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(v1 + 16) + 1616LL),
      (RBX::GfxPart *)(v1 + 152),
      *(_BYTE *)(v1 + 264));
    v1 = *((_QWORD *)this + 6);
  }
  *(_BYTE *)(v1 + 267) = 1;
}


// Address: 0x1fbe820 | Name: _ZN3RBX8Graphics18FastClusterBinding21onTransparencyChangedEv
void __fastcall RBX::Graphics::FastClusterBinding::onTransparencyChanged(RBX::Graphics::FastClusterBinding *this)
{
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: part %p with binding %p requests transparency change",
      *((const void **)this + 6),
      *((const void **)this + 1),
      this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  *(_BYTE *)(*((_QWORD *)this + 6) + 267LL) = 1;
}


// Address: 0x1fbe860 | Name: _ZN3RBX8Graphics18FastClusterBinding19onCastShadowChangedEv
void __fastcall RBX::Graphics::FastClusterBinding::onCastShadowChanged(RBX::Graphics::FastClusterBinding *this)
{
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: part %p with binding %p requests castShadow change",
      *((const void **)this + 6),
      *((const void **)this + 1),
      this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  *(_BYTE *)(*((_QWORD *)this + 6) + 267LL) = 1;
}


// Address: 0x1fbe8a0 | Name: _ZN3RBX8Graphics18FastClusterBinding21onSpecialShapeChangedEv
void __fastcall RBX::Graphics::FastClusterBinding::onSpecialShapeChanged(RBX::Graphics::FastClusterBinding *this)
{
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: part %p with binding %p requests special shape change",
      *((const void **)this + 6),
      *((const void **)this + 1),
      this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 32LL))(*((_QWORD *)this + 6));
  *(_BYTE *)(*((_QWORD *)this + 6) + 267LL) = 1;
}


// Address: 0x1fbe8e0 | Name: _ZN3RBX8Graphics18FastClusterBinding6unbindEv
void __fastcall RBX::Graphics::FastClusterBinding::unbind(RBX::Graphics::FastClusterBinding *this)
{
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: unbind part %p from binding %p (%d connections)",
      *((const void **)this + 6),
      *((const void **)this + 1),
      this,
      (const void *)((__int64)(*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) >> 3),
      0);
  RBX::GfxBinding::unbind(this);
}


// Address: 0x1fbe930 | Name: _ZN3RBX8Graphics18FastClusterBinding17onAncestorChangedERKN5boost10shared_ptrINS_8InstanceEEE
void __fastcall RBX::Graphics::FastClusterBinding::onAncestorChanged(
        RBX::Graphics::FastClusterBinding *this,
        const boost::shared_ptr<RBX::Instance> *ancestor)
{
  const boost::shared_ptr<RBX::PartInstance> *v2; // r14
  RBX::Instance *SpaceRoot; // rax
  RBX::Instance *v4; // r15
  char v5; // al
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // r12

  v2 = (const boost::shared_ptr<RBX::PartInstance> *)((char *)this + 8);
  SpaceRoot = RBX::Graphics::FastClusterBinding::getSpaceRoot(*((RBX::Instance **)this + 1));
  v4 = SpaceRoot;
  if ( SpaceRoot )
    v5 = RBX::DataModel::get(SpaceRoot) == 0;
  else
    v5 = 0;
  if ( !v2->px )
    goto LABEL_9;
  if ( ((*((_QWORD *)this + 7) == (_QWORD)v4) & (unsigned __int8)~v5) != 0 )
  {
    px = v2->px;
    px->cookie = RBX::PartCookie::compute(v2->px);
LABEL_9:
    (*(void (__fastcall **)(RBX::Graphics::FastClusterBinding *, const boost::shared_ptr<RBX::Instance> *))(*(_QWORD *)this + 24LL))(
      this,
      ancestor);
    return;
  }
  (*(void (__fastcall **)(RBX::Graphics::FastClusterBinding *, const boost::shared_ptr<RBX::Instance> *))(*(_QWORD *)this + 16LL))(
    this,
    ancestor);
  if ( !v4 )
    RBX::Graphics::SceneUpdater::queuePartToCreate(
      *(RBX::Graphics::SceneUpdater **)(*(_QWORD *)(*((_QWORD *)this + 6) + 16LL) + 1616LL),
      v2);
}


// Address: 0x1fbe9e0 | Name: _ZN3RBX8Graphics18FastClusterBinding12getSpaceRootEPNS_8InstanceE
RBX::Instance *__fastcall RBX::Graphics::FastClusterBinding::getSpaceRoot(RBX::Instance *part)
{
  RBX::Instance *v1; // r14
  RBX::Instance *v2; // rbx
  const RBX::Reflection::ClassDescriptor *descriptor; // r15
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  RBX::Instance *parent; // rax
  RBX::Instance *i; // rbx
  const RBX::Reflection::ClassDescriptor *v7; // r15
  RBX::Reflection::ClassDescriptor *v8; // rax
  boost::shared_ptr<RBX::Instance>::element_type *px; // rax
  RBX::Instance *v10; // rcx

  v1 = part;
  v2 = part;
  while ( 1 )
  {
    v2 = v2->parent;
    if ( !v2 )
      break;
    descriptor = v2->descriptor;
    DescriptorPtr = Class_getDescriptorPtr(0);
    if ( *((unsigned __int16 *)descriptor + 363) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364) )
      return v2;
  }
  if ( !part )
    return 0;
  parent = part->parent;
  for ( i = part; parent; parent = parent->parent )
    i = parent;
  v7 = i->descriptor;
  v8 = Class_getDescriptorPtr(0);
  if ( *((unsigned __int16 *)v7 + 363) - (unsigned int)*((unsigned __int16 *)v8 + 363) <= *((unsigned __int16 *)v8 + 364)
    && (px = RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)i)->px) != 0 )
  {
    v2 = 0;
    v10 = part;
    while ( 1 )
    {
      v10 = v10->parent;
      if ( v10 == px )
        break;
      if ( !v10 )
        goto LABEL_13;
    }
  }
  else
  {
    do
    {
LABEL_13:
      v2 = v1;
      v1 = v1->parent;
    }
    while ( v1 );
  }
  return v2;
}


// Address: 0x1fbeac0 | Name: _ZN3RBX8Graphics11FastClusterC2EPNS0_12VisualEngineEPNS_8HumanoidEPNS0_13ISuperClusterEbb
void __fastcall RBX::Graphics::FastCluster::FastCluster(
        RBX::Graphics::FastCluster *this,
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Humanoid *humanoid,
        RBX::Graphics::ISuperCluster *owner,
        bool fw,
        bool large)
{
  bool v10; // al
  const RBX::ModelInstance *ConstLocalCharacter; // rax
  __int16 *v12; // rax
  _DWORD *v13; // rax
  _DWORD *v14; // rax

  RBX::Graphics::RenderNode::RenderNode(
    this,
    visualEngine,
    RBX::Graphics::CullableSceneNode::CullMode::CullMode_SpatialHash,
    2 * (humanoid != 0) + 4);
  *((_OWORD *)this + 11) = 0;
  *((_OWORD *)this + 10) = 0;
  *((_QWORD *)this + 24) = 0;
  *(_QWORD *)this = off_29A5C40;
  *((_QWORD *)this + 19) = off_29A5CA8;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
  *(_OWORD *)((char *)this + 200) = 0;
  *((_QWORD *)this + 31) = humanoid;
  *((_QWORD *)this + 32) = owner;
  *((_BYTE *)this + 264) = fw;
  *((_BYTE *)this + 265) = large;
  *((_OWORD *)this + 17) = 0;
  *((_QWORD *)this + 36) = 0;
  *(_DWORD *)((char *)this + 266) = 0;
  if ( owner )
    v10 = (*((__int64 (__fastcall **)(RBX::Graphics::ISuperCluster *))owner->_vptr$ISuperCluster + 6))(owner) != 0;
  else
    v10 = 0;
  *((_BYTE *)this + 269) = v10;
  if ( !humanoid )
  {
    v12 = (__int16 *)(*((__int64 (__fastcall **)(RBX::Graphics::ISuperCluster *, bool))owner->_vptr$ISuperCluster + 3))(
                       owner,
                       fw);
    if ( byte_2AB8C18 )
      FLog::FastLog(
        byte_2AB8C18,
        "FastCluster[%p]: create (grid %dx%dx%d, flags %d)",
        this,
        (const void *)*v12,
        (const void *)v12[1],
        (const void *)v12[2],
        (const void *)(unsigned __int16)v12[3]);
LABEL_13:
    if ( fw )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( byte_2AB8C18 )
    FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: create (humanoid %p)", this, humanoid, 0);
  if ( !stru_2AB8C38.value )
    goto LABEL_13;
  ConstLocalCharacter = RBX::Players::findConstLocalCharacter((const RBX::Instance *)humanoid);
  if ( !ConstLocalCharacter )
    goto LABEL_13;
  *((_BYTE *)this + 268) = *((_QWORD *)humanoid + 11) == (_QWORD)ConstLocalCharacter;
  if ( !fw )
LABEL_14:
    RBX::Graphics::SceneUpdater::notifyAwake(
      *((RBX::Graphics::SceneUpdater **)visualEngine + 202),
      (RBX::Graphics::FastCluster *)((char *)this + 152));
LABEL_15:
  v13 = *(_DWORD **)(*((_QWORD *)this + 2) + 1744LL);
  if ( *((_QWORD *)this + 31) )
  {
    v14 = v13 + 24;
  }
  else if ( *((_BYTE *)this + 264) )
  {
    v14 = v13 + 22;
  }
  else
  {
    v14 = v13 + 20;
  }
  ++*v14;
}


// Address: 0x1fbedb0 | Name: _ZN3RBX8Graphics11FastClusterD2Ev
void __fastcall RBX::Graphics::FastCluster::~FastCluster(RBX::Graphics::FastCluster *this)
{
  RBX::GfxPart *v2; // r14
  __int64 v3; // rax
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rbx
  volatile signed __int32 *v8; // r13
  void *v9; // rdi
  void *v10; // rdi
  void *v11; // rdi

  *(_QWORD *)this = off_29A5C40;
  v2 = (RBX::Graphics::FastCluster *)((char *)this + 152);
  *((_QWORD *)this + 19) = off_29A5CA8;
  RBX::Graphics::FastCluster::unbind(this);
  v3 = *((_QWORD *)this + 2);
  v4 = *(_DWORD **)(v3 + 1744);
  if ( *((_QWORD *)this + 31) )
  {
    v5 = v4 + 24;
  }
  else if ( *((_BYTE *)this + 264) )
  {
    v5 = v4 + 22;
  }
  else
  {
    v5 = v4 + 20;
  }
  --*v5;
  RBX::Graphics::SceneUpdater::notifyDestroyed(*(RBX::Graphics::SceneUpdater **)(v3 + 1616), v2);
  v6 = *((_QWORD *)this + 34);
  if ( v6 )
  {
    v7 = *((_QWORD *)this + 35);
    if ( v7 == v6 )
    {
      v9 = (void *)*((_QWORD *)this + 34);
    }
    else
    {
      do
      {
        v8 = *(volatile signed __int32 **)(v7 - 32);
        if ( v8 )
        {
          if ( !_InterlockedSub(v8 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
            if ( !_InterlockedSub(v8 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
          }
        }
        v7 -= 120;
      }
      while ( v6 != v7 );
      v9 = (void *)*((_QWORD *)this + 34);
    }
    *((_QWORD *)this + 35) = v6;
    operator delete(v9);
  }
  v10 = (void *)*((_QWORD *)this + 28);
  if ( v10 )
  {
    *((_QWORD *)this + 29) = v10;
    operator delete(v10);
  }
  v11 = (void *)*((_QWORD *)this + 25);
  if ( v11 )
  {
    *((_QWORD *)this + 26) = v11;
    operator delete(v11);
  }
  RBX::GfxBinding::~GfxBinding(v2);
  RBX::Graphics::RenderNode::~RenderNode(this);
}


// Address: 0x1fbef30 | Name: _ZThn152_N3RBX8Graphics11FastClusterD1Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::FastCluster::~FastCluster(RBX::Graphics::FastCluster *this)
{
  RBX::Graphics::FastCluster::~FastCluster((RBX::Graphics::FastCluster *)((char *)this - 152));
}


// Address: 0x1fbef40 | Name: _ZN3RBX8Graphics11FastClusterD0Ev
void __fastcall RBX::Graphics::FastCluster::~FastCluster(RBX::Graphics::FastCluster *this)
{
  RBX::Graphics::FastCluster::~FastCluster(this);
  operator delete(this);
}


// Address: 0x1fbef60 | Name: _ZThn152_N3RBX8Graphics11FastClusterD0Ev
void __fastcall `non-virtual thunk to'RBX::Graphics::FastCluster::~FastCluster(RBX::Graphics::FastCluster *this)
{
  RBX::Graphics::FastCluster::~FastCluster((RBX::Graphics::FastCluster *)((char *)this - 152));
  operator delete((char *)this - 152);
}


// Address: 0x1fbef80 | Name: _ZN3RBX8Graphics11FastCluster7addPartERKN5boost10shared_ptrINS_12PartInstanceEEE
void __fastcall RBX::Graphics::FastCluster::addPart(
        RBX::Graphics::FastCluster *this,
        const boost::shared_ptr<RBX::PartInstance> *part)
{
  FLog::Channel v3; // bl
  const char *v4; // rdx
  boost::shared_ptr<RBX::PartInstance>::element_type *px; // r12
  char *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  boost::detail::sp_counted_base *pi; // rcx
  boost::shared_ptr<RBX::PartInstance>::element_type *v10; // rcx
  _OWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  char sarg[16]; // [rsp+10h] [rbp-38h] BYREF
  void *ptr; // [rsp+20h] [rbp-28h]

  if ( byte_2AB8C18 )
  {
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: addPart %p (part count was %d)",
      this,
      part->px,
      (const void *)((__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 4));
    v3 = byte_2AB8C18;
    if ( byte_2AB8C18 )
    {
      RBX::Instance::getFullName((RBX::Instance *)sarg, (__int64)part->px);
      v4 = (sarg[0] & 1) != 0 ? (const char *)ptr : &sarg[1];
      FLog::FastLogS(v3, "FastCluster part: %s", v4);
      if ( (sarg[0] & 1) != 0 )
        operator delete(ptr);
    }
  }
  px = part->px;
  *(_QWORD *)sarg = part->px;
  v6 = (char *)operator new(0x40u);
  v7 = *((_QWORD *)this + 32);
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
    px = part->px;
  }
  else
  {
    v8 = 0;
  }
  *(_QWORD *)v6 = off_29A5DF0;
  *((_QWORD *)v6 + 1) = px;
  pi = part->pn.pi_;
  *((_QWORD *)v6 + 2) = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  *(_OWORD *)(v6 + 24) = 0;
  *((_QWORD *)v6 + 5) = 0;
  *(_QWORD *)v6 = off_29A5BA8;
  *((_QWORD *)v6 + 6) = this;
  *((_QWORD *)v6 + 7) = v8;
  RBX::GfxBinding::bindProperties((RBX::GfxBinding *)v6, part);
  v10 = part->px;
  part->px->gfxPart = (RBX::Graphics::FastCluster *)((char *)this + 152);
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: bound part %p to binding %p (%d connections)",
      this,
      v10,
      v6,
      (const void *)((__int64)(*((_QWORD *)v6 + 4) - *((_QWORD *)v6 + 3)) >> 3),
      0);
  *(_QWORD *)&sarg[8] = v6;
  v11 = (_OWORD *)*((_QWORD *)this + 29);
  if ( v11 == *((_OWORD **)this + 30) )
  {
    std::vector<RBX::Graphics::FastCluster::Part>::__push_back_slow_path<RBX::Graphics::FastCluster::Part const&>(
      (RBX::Graphics::FastCluster *)((char *)this + 224),
      (const RBX::Graphics::FastCluster::Part *)sarg);
  }
  else
  {
    *v11 = *(_OWORD *)sarg;
    *((_QWORD *)this + 29) += 16LL;
  }
  v12 = *(_QWORD *)(*((_QWORD *)this + 2) + 1744LL);
  if ( *((_QWORD *)this + 31) )
  {
    v13 = v12 + 96;
  }
  else if ( *((_BYTE *)this + 264) )
  {
    v13 = v12 + 88;
  }
  else
  {
    v13 = v12 + 80;
  }
  ++*(_DWORD *)(v13 + 4);
  *((_BYTE *)this + 267) = 1;
}


// Address: 0x1fbf180 | Name: _ZN3RBX8Graphics11FastCluster12checkClusterEv
void __fastcall RBX::Graphics::FastCluster::checkCluster(RBX::Graphics::FastCluster *this)
{
  __int64 v2; // rdi
  const RBX::Graphics::SpatialGridIndex *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // r15
  char v6; // r13
  unsigned __int64 v7; // rbp
  bool isPartStatic; // al
  RBX::Graphics::SpatialGridIndex v9; // rax
  const void *flags; // r8
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  boost::detail::sp_counted_base *pi; // r13
  _OWORD *v15; // rsi
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  unsigned __int64 v18; // rbp
  __int64 v19; // rdi
  _OWORD *v20; // rdx
  RBX::Graphics::SpatialGridIndex index; // [rsp+10h] [rbp-58h] BYREF
  RBX::GfxPart *cluster; // [rsp+18h] [rbp-50h]
  RBX::Graphics::SceneUpdater *v23; // [rsp+20h] [rbp-48h]
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+28h] [rbp-40h] BYREF

  v2 = *((_QWORD *)this + 32);
  if ( !v2 )
    return;
  v3 = (const RBX::Graphics::SpatialGridIndex *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(
                                                  v2,
                                                  *((unsigned __int8 *)this + 264));
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: checking cluster (spatial index %dx%dx%d-%u)",
      this,
      (const void *)v3->position.x,
      (const void *)v3->position.y,
      (const void *)v3->position.z,
      (const void *)v3->flags);
  v4 = *((_QWORD *)this + 28);
  if ( *((_QWORD *)this + 29) == v4 )
    return;
  v23 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
  cluster = (RBX::Graphics::FastCluster *)((char *)this + 152);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  while ( 1 )
  {
    if ( RBX::GfxBinding::isBound(*(RBX::GfxBinding **)(v4 + v5 + 8)) )
    {
      isPartStatic = RBX::Graphics::SceneUpdater::isPartStatic(*(RBX::PartInstance **)(v4 + v5));
      index = 0;
      v9 = (RBX::Graphics::SpatialGridIndex)(*(__int64 (__fastcall **)(_QWORD, _QWORD, bool))(**((_QWORD **)this + 32)
                                                                                            + 16LL))(
                                              *((_QWORD *)this + 32),
                                              *(_QWORD *)(v4 + v5),
                                              isPartStatic);
      index = v9;
      if ( v3->flags != v9.flags
        || (unsigned __int16)(v3->position.z - v9.position.z + 1) > 2u
        || (unsigned __int16)(v3->position.y - v9.position.y + 1) > 2u
        || (unsigned __int16)(v3->position.x - v9.position.x + 1) >= 3u )
      {
        break;
      }
    }
LABEL_33:
    ++v7;
    v4 = *((_QWORD *)this + 28);
    v5 += 16;
    if ( v7 >= (*((_QWORD *)this + 29) - v4) >> 4 )
      goto LABEL_34;
  }
  if ( (v6 & 1) == 0 )
  {
    RBX::Graphics::SceneUpdater::checkAddSeenFastClusters(v23, &index);
    if ( byte_2AB8C18 )
      FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: priorityInvalidateEntity", this);
    *((_BYTE *)this + 266) = 1;
    RBX::Graphics::SceneUpdater::queuePriorityInvalidateFastCluster(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      cluster);
  }
  if ( RBX::Graphics::SceneUpdater::checkAddSeenFastClusters(v23, v3) )
  {
    flags = (const void *)v3->flags;
    if ( (_WORD)flags == index.flags )
    {
      if ( byte_2AB8C18 )
        FLog::FastLog(
          byte_2AB8C18,
          "FastCluster[%p]: part %p changed spatial index to %dx%dx%d",
          this,
          *(const void **)(v4 + v5),
          (const void *)v3->position.x,
          (const void *)v3->position.y,
          (const void *)v3->position.z);
    }
    else if ( byte_2AB8C18 )
    {
      FLog::FastLog(
        byte_2AB8C18,
        "FastCluster[%p]: part %p changed FW status from %d to %d",
        this,
        *(const void **)(v4 + v5),
        flags,
        (const void *)index.flags,
        0);
    }
    RBX::shared_from<RBX::PartInstance>(&part.px, *(RBX::PartInstance **)(v4 + v5));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + v5 + 8) + 128LL))(*(_QWORD *)(v4 + v5 + 8));
    v11 = *(_QWORD *)(v4 + v5 + 8);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    *(_QWORD *)(v4 + v5 + 8) = 0;
    RBX::Graphics::SceneUpdater::queuePartToCreate(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      &part);
    v12 = *(_QWORD *)(*((_QWORD *)this + 2) + 1744LL);
    if ( *((_QWORD *)this + 31) )
    {
      v13 = v12 + 96;
    }
    else if ( *((_BYTE *)this + 264) )
    {
      v13 = v12 + 88;
    }
    else
    {
      v13 = v12 + 80;
    }
    --*(_DWORD *)(v13 + 4);
    *((_BYTE *)this + 267) = 1;
    pi = part.pn.pi_;
    if ( part.pn.pi_ )
    {
      if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v6 = 1;
    goto LABEL_33;
  }
  if ( !*((_QWORD *)this + 32) )
  {
LABEL_34:
    if ( (v6 & 1) == 0 )
      return;
    goto LABEL_35;
  }
  RBX::Graphics::SceneUpdater::queueFastClusterCheck(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
    cluster,
    *((_BYTE *)this + 264));
  if ( (v6 & 1) == 0 )
    return;
LABEL_35:
  v15 = (_OWORD *)*((_QWORD *)this + 28);
  v16 = (_OWORD *)*((_QWORD *)this + 29);
  if ( v15 != v16 )
  {
    while ( *((_QWORD *)v15 + 1) )
    {
      if ( v16 == ++v15 )
        goto LABEL_64;
    }
  }
  if ( v15 != v16 )
  {
    v17 = v15 + 1;
    if ( v15 + 1 != v16 )
    {
      v18 = (char *)(v16 - 2) - (char *)v15;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v16 - 32 - (_DWORD)v15) >> 4) + 1) & 3) != 0 )
      {
        v19 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v16 - 32 - (_DWORD)v15) >> 4) + 1) & 3);
        v20 = v15;
        do
        {
          if ( *((_QWORD *)v17 + 1) )
            *v20++ = *v17;
          ++v17;
          ++v19;
        }
        while ( v19 );
        v15 = v17 - 1;
        if ( v18 < 0x30 )
        {
LABEL_61:
          v16 = (_OWORD *)*((_QWORD *)this + 29);
          v15 = v20;
          goto LABEL_62;
        }
      }
      else
      {
        v20 = v15;
        if ( v18 < 0x30 )
          goto LABEL_61;
      }
      do
      {
        if ( *((_QWORD *)v15 + 3) )
          *v20++ = *v17;
        if ( *((_QWORD *)v17 + 3) )
          *v20++ = v17[1];
        if ( *((_QWORD *)v17 + 5) )
          *v20++ = v17[2];
        if ( *((_QWORD *)v17 + 7) )
          *v20++ = v17[3];
        v15 = v17 + 3;
        v17 += 4;
      }
      while ( v16 != v17 );
      goto LABEL_61;
    }
LABEL_62:
    if ( v15 != v16 )
      *((_QWORD *)this + 29) = v15;
  }
LABEL_64:
  (*(void (__fastcall **)(_QWORD, RBX::Graphics::FastCluster *))(**((_QWORD **)this + 32) + 32LL))(
    *((_QWORD *)this + 32),
    this);
}


// Address: 0x1fbf650 | Name: _ZNK3RBX8Graphics11FastCluster15getSpatialIndexEv
const RBX::Graphics::SpatialGridIndex *__fastcall RBX::Graphics::FastCluster::getSpatialIndex(
        const RBX::Graphics::FastCluster *this)
{
  return (const RBX::Graphics::SpatialGridIndex *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 32)
                                                                                            + 24LL))(
                                                    *((_QWORD *)this + 32),
                                                    *((unsigned __int8 *)this + 264));
}


// Address: 0x1fbf670 | Name: _ZN3RBX8Graphics11FastCluster24priorityInvalidateEntityEv
void __fastcall RBX::Graphics::FastCluster::priorityInvalidateEntity(RBX::Graphics::FastCluster *this)
{
  if ( byte_2AB8C18 )
    FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: priorityInvalidateEntity", this);
  *((_BYTE *)this + 266) = 1;
  RBX::Graphics::SceneUpdater::queuePriorityInvalidateFastCluster(
    *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
    (RBX::Graphics::FastCluster *)((char *)this + 152));
}


// Address: 0x1fbf6c0 | Name: _ZN3RBX8Graphics11FastCluster16invalidateEntityEv
void __fastcall RBX::Graphics::FastCluster::invalidateEntity(RBX::Graphics::FastCluster *this)
{
  if ( byte_2AB8C18 )
    FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: invalidateEntity", this);
  if ( !*((_BYTE *)this + 266) )
  {
    *((_BYTE *)this + 266) = 1;
    RBX::Graphics::SceneUpdater::queueInvalidateFastCluster(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      (RBX::Graphics::FastCluster *)((char *)this + 152));
  }
}


// Address: 0x1fbf710 | Name: _ZThn152_N3RBX8Graphics11FastCluster16invalidateEntityEv
void __fastcall `non-virtual thunk to'RBX::Graphics::FastCluster::invalidateEntity(RBX::Graphics::FastCluster *this)
{
  char *v1; // rbx

  v1 = (char *)this - 152;
  if ( byte_2AB8C18 )
    FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: invalidateEntity", v1);
  if ( !v1[266] )
  {
    v1[266] = 1;
    RBX::Graphics::SceneUpdater::queueInvalidateFastCluster(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
      this);
  }
}


// Address: 0x1fbf770 | Name: _ZNK3RBX8Graphics11FastCluster20isLocalPlayerClusterEv
bool __fastcall RBX::Graphics::FastCluster::isLocalPlayerCluster(const RBX::Graphics::FastCluster *this)
{
  return *((_BYTE *)this + 268);
}


// Address: 0x1fbf780 | Name: _ZN3RBX8Graphics11FastCluster13checkBindingsEv
void __fastcall RBX::Graphics::FastCluster::checkBindings(RBX::Graphics::FastCluster *this)
{
  char *v2; // rbx
  char *v3; // rdx
  unsigned __int64 v4; // r12
  __int64 v5; // r13
  RBX::Humanoid *Humanoid; // rax
  RBX::Humanoid *v7; // r9
  __int64 v8; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  char *v13; // rax
  unsigned __int64 v14; // rsi
  __int64 v15; // rdi
  char *v16; // rcx
  char *v17; // rsi
  signed __int64 v18; // rdx
  __int64 v19; // rbp
  boost::shared_ptr<RBX::PartInstance> part; // [rsp+8h] [rbp-40h] BYREF

  v2 = (char *)*((_QWORD *)this + 28);
  v3 = (char *)*((_QWORD *)this + 29);
  if ( v3 != v2 )
  {
    v4 = 0;
    v5 = 8;
    do
    {
      if ( RBX::GfxBinding::isBound(*(RBX::GfxBinding **)&v2[v5]) )
      {
        Humanoid = RBX::Graphics::SceneUpdater::getHumanoid(*(RBX::PartInstance **)&v2[v5 - 8]);
        v7 = (RBX::Humanoid *)*((_QWORD *)this + 31);
        if ( v7 != Humanoid )
        {
          if ( byte_2AB8C18 )
            FLog::FastLog(
              byte_2AB8C18,
              "FastCluster[%p]: part %p changed humanoid from %p to %p",
              this,
              *(const void **)&v2[v5 - 8],
              Humanoid,
              v7,
              0);
          RBX::shared_from<RBX::PartInstance>(&part.px, *(RBX::PartInstance **)&v2[v5 - 8]);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v2[v5] + 128LL))(*(_QWORD *)&v2[v5]);
          v8 = *(_QWORD *)&v2[v5];
          if ( v8 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
          *(_QWORD *)&v2[v5] = 0;
          RBX::Graphics::SceneUpdater::queuePartToCreate(
            *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
            &part);
          pi = part.pn.pi_;
          if ( part.pn.pi_ )
          {
            if ( !_InterlockedSub(&part.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
        }
        if ( *(_QWORD *)&v2[v5] )
          goto LABEL_26;
      }
      else
      {
        if ( byte_2AB8C18 )
          FLog::FastLog(
            byte_2AB8C18,
            "FastCluster[%p]: part %p is no longer in workspace",
            this,
            *(const void **)&v2[v5 - 8],
            0);
        v10 = *(_QWORD *)&v2[v5];
        if ( v10 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        *(_QWORD *)&v2[v5] = 0;
      }
      v11 = *(_QWORD *)(*((_QWORD *)this + 2) + 1744LL);
      if ( *((_QWORD *)this + 31) )
      {
        v12 = v11 + 96;
      }
      else if ( *((_BYTE *)this + 264) )
      {
        v12 = v11 + 88;
      }
      else
      {
        v12 = v11 + 80;
      }
      --*(_DWORD *)(v12 + 4);
      *((_BYTE *)this + 267) = 1;
LABEL_26:
      ++v4;
      v2 = (char *)*((_QWORD *)this + 28);
      v3 = (char *)*((_QWORD *)this + 29);
      v5 += 16;
    }
    while ( v4 < (v3 - v2) >> 4 );
  }
  if ( v2 != v3 )
  {
    while ( *((_QWORD *)v2 + 1) )
    {
      v2 += 16;
      if ( v3 == v2 )
        return;
    }
    if ( v3 != v2 )
    {
      if ( v3 - 16 == v2 )
      {
        v17 = v3;
        if ( v2 == v3 )
          return;
        goto LABEL_51;
      }
      v13 = v2 + 16;
      v14 = v3 - 32 - v2;
      if ( (((unsigned __int8)((unsigned int)((_DWORD)v3 - 32 - (_DWORD)v2) >> 4) + 1) & 3) != 0 )
      {
        v15 = -(__int64)(((unsigned __int8)((unsigned int)((_DWORD)v3 - 32 - (_DWORD)v2) >> 4) + 1) & 3);
        v16 = v2;
        do
        {
          if ( *((_QWORD *)v13 + 1) )
          {
            *(_OWORD *)v16 = *(_OWORD *)v13;
            v16 += 16;
          }
          v13 += 16;
          ++v15;
        }
        while ( v15 );
        v2 = v13 - 16;
        if ( v14 < 0x30 )
        {
LABEL_48:
          v3 = (char *)*((_QWORD *)this + 29);
          v17 = v3;
          v2 = v16;
          if ( v16 == v3 )
            return;
LABEL_51:
          v18 = v3 - v17;
          v19 = v18 >> 4;
          if ( v18 )
            memmove(v2, v17, v18);
          *((_QWORD *)this + 29) = &v2[16 * v19];
          return;
        }
      }
      else
      {
        v16 = v2;
        if ( v14 < 0x30 )
          goto LABEL_48;
      }
      do
      {
        if ( *((_QWORD *)v2 + 3) )
        {
          *(_OWORD *)v16 = *(_OWORD *)v13;
          v16 += 16;
        }
        if ( *((_QWORD *)v13 + 3) )
        {
          *(_OWORD *)v16 = *((_OWORD *)v13 + 1);
          v16 += 16;
        }
        if ( *((_QWORD *)v13 + 5) )
        {
          *(_OWORD *)v16 = *((_OWORD *)v13 + 2);
          v16 += 16;
        }
        if ( *((_QWORD *)v13 + 7) )
        {
          *(_OWORD *)v16 = *((_OWORD *)v13 + 3);
          v16 += 16;
        }
        v2 = v13 + 48;
        v13 += 64;
      }
      while ( v3 != v13 );
      goto LABEL_48;
    }
  }
}


// Address: 0x1fbfaf0 | Name: _ZN3RBX8Graphics11FastCluster12updateEntityEb
void __fastcall RBX::Graphics::FastCluster::updateEntity(RBX::Graphics::FastCluster *this, bool assetsUpdated)
{
  unsigned int v3; // r14d
  unsigned int updated; // r15d
  __int64 v5; // rax
  FLog::Channel v6; // r12
  __int64 v7; // r13
  __int64 v8; // rbp
  RBX::Time v9; // xmm0_8
  void **v10; // rbx
  void **v11; // rax
  void **v12; // rbp
  void *v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rax
  RBX::DataModel *v16; // rdi
  volatile signed __int32 *v17; // rbp
  int v18; // [rsp+10h] [rbp-58h] BYREF
  void *ptr[2]; // [rsp+18h] [rbp-50h] BYREF
  __int64 v20; // [rsp+28h] [rbp-40h]
  double sec; // [rsp+30h] [rbp-38h]

  if ( assetsUpdated )
  {
    *((_BYTE *)this + 267) = 1;
LABEL_4:
    v3 = RBX::Memory::setCurrentCategory(dword_2AB8EB4);
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( byte_2AB8C18 )
      FLog::FastLog(
        byte_2AB8C18,
        "FastCluster[%p]: updateEntity for %d parts (dirty: %d, light dirty: %d)",
        this,
        (const void *)((__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 4),
        (const void *)*((unsigned __int8 *)this + 266),
        (const void *)*((unsigned __int8 *)this + 267),
        0);
    *((_BYTE *)this + 266) = 0;
    if ( *((_BYTE *)this + 269) )
      RBX::Graphics::GuiCluster::setSkipRender(*((RBX::Graphics::GuiCluster **)this + 32), 0);
    RBX::Graphics::FastCluster::checkBindings(this);
    if ( *((_BYTE *)this + 267)
      && !*((_QWORD *)this + 31)
      && !*((_BYTE *)this + 269)
      && *((float *)this + 10) <= *((float *)this + 13)
      && *((float *)this + 11) <= *((float *)this + 14)
      && *((float *)this + 12) <= *((float *)this + 15) )
    {
      RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
        (const RBX::Extents *)((char *)this + 40),
        *((_BYTE *)this + 264));
    }
    if ( *((_QWORD *)this + 28) == *((_QWORD *)this + 29) )
    {
      if ( byte_2AB8C18 )
        FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: destroy (no more parts)", this);
      v14 = *((_QWORD *)this + 32);
      if ( v14 )
        (*(void (__fastcall **)(__int64, RBX::Graphics::FastCluster *))(*(_QWORD *)v14 + 40LL))(v14, this);
      else
        RBX::Graphics::SceneUpdater::destroyFastCluster(
          *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
          this);
    }
    else
    {
      v18 = 1;
      *(_OWORD *)ptr = 0;
      v20 = 0;
      RBX::Graphics::FastCluster::updateClumpGrouping(this);
      updated = RBX::Graphics::FastCluster::updateGeometry(this, (RBX::AsyncResult *)&v18);
      if ( stru_29FB898.value && ptr[0] == ptr[1] && *((_QWORD *)this + 31) )
      {
        v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 1616LL);
        v16 = *(RBX::DataModel **)(v15 + 80);
        v17 = *(volatile signed __int32 **)(v15 + 88);
        if ( v17 )
          _InterlockedAdd(v17 + 2, 1u);
        if ( v16 )
          RBX::DataModel::onHumanoidClusterLoaded(v16, *((const RBX::Humanoid **)this + 31));
        if ( v17 )
        {
          if ( !_InterlockedSub(v17 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
            if ( !_InterlockedSub(v17 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
          }
        }
      }
      RBX::Graphics::SceneUpdater::notifyWaitingForAssets(
        *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
        (RBX::Graphics::FastCluster *)((char *)this + 152),
        (const std::vector<RBX::AsyncResult::Dependency> *)ptr);
      v5 = *(_QWORD *)this;
      *((_DWORD *)this + 8) = (*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 4;
      (*(void (__fastcall **)(RBX::Graphics::FastCluster *))(v5 + 56))(this);
      if ( *((_BYTE *)this + 267)
        && !*((_QWORD *)this + 31)
        && !*((_BYTE *)this + 269)
        && *((float *)this + 10) <= *((float *)this + 13)
        && *((float *)this + 11) <= *((float *)this + 14)
        && *((float *)this + 12) <= *((float *)this + 15) )
      {
        RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(
          *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
          (const RBX::Extents *)((char *)this + 40),
          *((_BYTE *)this + 264));
      }
      *((_BYTE *)this + 267) = 0;
      v6 = byte_2AB8C18;
      if ( byte_2AB8C18 )
      {
        v7 = *((_QWORD *)this + 28);
        v8 = *((_QWORD *)this + 29);
        v9.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        FLog::FastLog(
          v6,
          "FastCluster[%p]: updated geometry for %d parts in %d usec (%d entities, %d vertices)",
          this,
          (const void *)((v8 - v7) >> 4),
          (const void *)(int)((v9.sec - sec) * 1000.0 * 1000.0),
          (const void *)((__int64)(*((_QWORD *)this + 11) - *((_QWORD *)this + 10)) >> 3),
          (const void *)updated);
      }
      v10 = (void **)ptr[0];
      if ( ptr[0] )
      {
        v11 = (void **)ptr[1];
        if ( ptr[1] == ptr[0] )
        {
          v13 = ptr[0];
        }
        else
        {
          do
          {
            v12 = v11 - 4;
            if ( (*(_BYTE *)(v11 - 3) & 1) != 0 )
              operator delete(*(v11 - 1));
            v11 = v12;
          }
          while ( v10 != v12 );
          v13 = ptr[0];
        }
        ptr[1] = v10;
        operator delete(v13);
      }
    }
    RBX::Memory::setCurrentCategory(v3);
    return;
  }
  if ( *((_BYTE *)this + 266) )
    goto LABEL_4;
  if ( byte_2AB8C18 )
    FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: skipping updateEntity dirty: %d, assetsUpdated: %d", this, 0, 0);
}


// Address: 0x1fbff70 | Name: _ZN3RBX8Graphics11FastCluster18invalidateLightingERKNS_7ExtentsE
void __fastcall RBX::Graphics::FastCluster::invalidateLighting(
        RBX::Graphics::FastCluster *this,
        const RBX::Extents *bbox)
{
  if ( !*((_QWORD *)this + 31)
    && !*((_BYTE *)this + 269)
    && bbox->low.x <= bbox->high.x
    && bbox->low.y <= bbox->high.y
    && bbox->low.z <= bbox->high.z )
  {
    RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(
      *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
      bbox,
      *((_BYTE *)this + 264));
  }
}


// Address: 0x1fbffc0 | Name: _ZN3RBX8Graphics11FastCluster19updateClumpGroupingEv
void __fastcall RBX::Graphics::FastCluster::updateClumpGrouping(RBX::Graphics::FastCluster *this)
{
  RBX::Graphics::FastCluster::Part *v1; // rax
  RBX::Graphics::FastCluster::Part *v2; // rbx
  RBX::Primitive *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  RBX::Primitive *px; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  RBX::Graphics::PartClumpGroupPredicate __comp[16]; // [rsp+10h] [rbp-28h] BYREF

  if ( !*((_BYTE *)this + 264) )
  {
    v1 = (RBX::Graphics::FastCluster::Part *)*((_QWORD *)this + 28);
    v2 = (RBX::Graphics::FastCluster::Part *)*((_QWORD *)this + 29);
    if ( v1 != v2 )
    {
      while ( 1 )
      {
        px = v1->instance->primitive.px;
        v7 = *((_QWORD *)px + 3);
        if ( v7 )
        {
          do
          {
            v8 = v7;
            v7 = *(_QWORD *)(v7 + 8);
          }
          while ( v7 );
          if ( *(_DWORD *)(v8 + 32) )
          {
LABEL_4:
            while ( 1 )
            {
              if ( v1 == --v2 )
                goto LABEL_18;
              v3 = v2->instance->primitive.px;
              v4 = *((_QWORD *)v3 + 3);
              if ( v4 )
              {
                do
                {
                  v5 = v4;
                  v4 = *(_QWORD *)(v4 + 8);
                }
                while ( v4 );
                if ( !*(_DWORD *)(v5 + 32) )
                {
LABEL_10:
                  *(RBX::Graphics::FastCluster::Part *)&__comp[0].gap0 = *v1;
                  *v1 = *v2;
                  *v2 = *(RBX::Graphics::FastCluster::Part *)&__comp[0].gap0;
                  break;
                }
              }
              else if ( !*((_DWORD *)v3 + 12) )
              {
                goto LABEL_10;
              }
            }
          }
        }
        else if ( *((_DWORD *)px + 12) )
        {
          goto LABEL_4;
        }
        if ( ++v1 == v2 )
          goto LABEL_19;
      }
    }
LABEL_18:
    v2 = v1;
LABEL_19:
    std::__sort<RBX::Graphics::PartClumpGroupPredicate &,RBX::Graphics::FastCluster::Part *>(
      v2,
      *((RBX::Graphics::FastCluster::Part **)this + 29),
      __comp);
    if ( byte_2AB8C18 )
      FLog::FastLog(
        byte_2AB8C18,
        "FastCluster[%p]: %d parts, %d single-clump parts, %d multi-clump parts",
        this,
        (const void *)((__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 4),
        (const void *)(((__int64)v2 - *((_QWORD *)this + 28)) >> 4),
        (const void *)((__int64)(*((_QWORD *)this + 29) - (_QWORD)v2) >> 4),
        0);
  }
}


// Address: 0x1fc0130 | Name: _ZN3RBX8Graphics11FastCluster14updateGeometryEPNS_11AsyncResultE
unsigned int __fastcall RBX::Graphics::FastCluster::updateGeometry(
        RBX::Graphics::FastCluster *this,
        RBX::AsyncResult *asyncResult)
{
  RBX::Graphics::FastCluster *v2; // r12
  RBX::Profiler::Token v3; // rbp
  uint64_t v4; // r14
  __int64 v5; // rax
  float v6; // xmm0_4
  _OWORD *v7; // rax
  __int128 v8; // xmm0
  char *v9; // rax
  __int64 v10; // r14
  __int64 i; // rbp
  volatile signed __int32 *v12; // rbx
  __int64 v13; // rbp
  __int64 v14; // r15
  __int64 *px; // r15
  __int64 v16; // rax
  unsigned int v17; // r14d
  RBX::Graphics::RenderQueue::Id v18; // edx
  __int64 v19; // r13
  unsigned __int64 v20; // rbp
  RBX::Decal *v21; // rbx
  __int64 v22; // r12
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v24; // eax
  const RBX::PartInstance **v25; // rbp
  unsigned int v26; // r14d
  RBX::PartMaterial RenderMaterial; // eax
  RBX::Clump *Clump; // rax
  RBX::Clump *v29; // rbx
  _OWORD *v30; // rax
  __int128 v31; // xmm0
  RBX::Voxel::VoxelizerPartDescriptorType v32; // ecx
  char *v33; // rax
  unsigned __int64 v34; // r13
  unsigned __int64 v35; // rax
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm2
  boost::shared_array<RBX::DecompConvexExtents> meshExtents; // xmm0
  char v40; // r12
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::RenderQueue::Id v42; // ebx
  unsigned int v43; // r13d
  RBX::Profiler::Token v44; // rbx
  uint64_t v45; // r14
  __int64 v46; // rax
  __int64 v47; // rcx
  unsigned __int64 v48; // rbp
  __int64 v49; // rdi
  unsigned int v50; // r14d
  __int64 *v51; // r13
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rsi
  bool v56; // cf
  bool v57; // cc
  std::vector<RBX::Graphics::FastCluster::Bone>::size_type v58; // rsi
  __int64 v59; // rbx
  __int64 j; // rbp
  __int64 v61; // rdx
  __int64 v62; // rax
  __int64 v63; // rax
  const RBX::PartInstance *v64; // rdi
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v66; // xmm3
  __int128 v67; // xmm4
  int v68; // xmm2_4
  __m128 v69; // xmm0
  float z; // xmm1_4
  _DWORD *v71; // rax
  RBX::Graphics::FastCluster *v72; // rsi
  bool ignoreDecalsOut; // [rsp+17h] [rbp-2A1h] BYREF
  uint64_t v75; // [rsp+18h] [rbp-2A0h]
  RBX::Profiler::Token v76; // [rsp+20h] [rbp-298h]
  RBX::Profiler::Token token; // [rsp+28h] [rbp-290h]
  RBX::Graphics::FastCluster *v78; // [rsp+30h] [rbp-288h]
  __int64 v79; // [rsp+38h] [rbp-280h]
  void *ptr[2]; // [rsp+40h] [rbp-278h] BYREF
  void *v81; // [rsp+50h] [rbp-268h]
  RBX::Graphics::RenderQueue::Id v82; // [rsp+5Ch] [rbp-25Ch]
  uint64_t enterTimestamp; // [rsp+60h] [rbp-258h]
  RBX::Clump *v84; // [rsp+68h] [rbp-250h]
  RBX::AsyncResult *v85; // [rsp+70h] [rbp-248h]
  RBX::Voxel::VoxelizerPartDescriptor __x; // [rsp+78h] [rbp-240h] BYREF
  std::vector<RBX::Voxel::VoxelizerPartDescriptor> *v87; // [rsp+F0h] [rbp-1C8h]
  size_t v88; // [rsp+F8h] [rbp-1C0h]
  RBX::PartInstance **v89; // [rsp+100h] [rbp-1B8h]
  char v90[8]; // [rsp+108h] [rbp-1B0h] BYREF
  char v91[352]; // [rsp+110h] [rbp-1A8h] BYREF
  __int64 v92; // [rsp+270h] [rbp-48h] BYREF
  _OWORD *v93; // [rsp+278h] [rbp-40h]
  _OWORD *v94; // [rsp+280h] [rbp-38h]

  v85 = asyncResult;
  v2 = this;
  v78 = this;
  if ( !(_BYTE)byte_2AB8C58 && __cxa_guard_acquire(&byte_2AB8C58) )
  {
    qword_2AB8C50 = RBX::Profiler::getToken("Render", "updateGeometry", -1);
    __cxa_guard_release(&byte_2AB8C58);
    v2 = v78;
  }
  v3 = qword_2AB8C50;
  v4 = RBX::Profiler::enterRegion(qword_2AB8C50);
  v5 = 0;
  if ( *((_BYTE *)v2 + 268) )
  {
    LOBYTE(v5) = stru_2AB8C20.value;
    v6 = flt_48FF60[v5];
  }
  else
  {
    v6 = 20.0;
  }
  RBX::Graphics::FastClusterMeshGenerator::FastClusterMeshGenerator(
    (RBX::Graphics::FastClusterMeshGenerator *)v90,
    *((RBX::Graphics::VisualEngine **)v2 + 2),
    *((RBX::Humanoid **)v2 + 31),
    (*((_QWORD *)v2 + 29) - *((_QWORD *)v2 + 28)) >> 4,
    *((_BYTE *)v2 + 264),
    v6);
  *(_OWORD *)ptr = 0;
  v81 = 0;
  if ( *((_BYTE *)v2 + 264) )
  {
    *(_QWORD *)&__x.type = 0;
    *(_QWORD *)&__x.extents.y = 0x7F7FFFFF7F7FFFFFLL;
    __x.cframe.rotation.elt[0][0] = 3.4028235e38;
    *(_QWORD *)&__x.cframe.rotation.elt[0][1] = 0xFF7FFFFFFF7FFFFFLL;
    __x.cframe.rotation.elt[1][0] = -3.4028235e38;
    v7 = v93;
    if ( v93 != v94 )
    {
      v8 = *(_OWORD *)&__x.type;
      v93[1] = *(_OWORD *)&__x.cframe.rotation.elt[0][0];
      *v7 = v8;
      v93 += 2;
      __x.type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Invalid;
LABEL_10:
      std::vector<unsigned int>::__push_back_slow_path<unsigned int>(
        (std::vector<unsigned int> *)ptr,
        (unsigned int *)&__x);
      goto LABEL_11;
    }
    std::vector<RBX::Graphics::FastClusterMeshGenerator::Bone>::__push_back_slow_path<RBX::Graphics::FastClusterMeshGenerator::Bone const&>(
      (std::vector<RBX::Graphics::FastClusterMeshGenerator::Bone> *)&v92,
      (const RBX::Graphics::FastClusterMeshGenerator::Bone *)&__x);
    v9 = (char *)ptr[1];
    __x.type = RBX::Voxel::VoxelizerPartDescriptorType::Descriptor_Invalid;
    if ( ptr[1] >= v81 )
      goto LABEL_10;
    *(_DWORD *)ptr[1] = 0;
    ptr[1] = v9 + 4;
  }
LABEL_11:
  if ( !(_BYTE)byte_2AB8C68 && __cxa_guard_acquire(&byte_2AB8C68) )
  {
    qword_2AB8C60 = RBX::Profiler::getToken("Render", "prepare", -1);
    __cxa_guard_release(&byte_2AB8C68);
    v2 = v78;
  }
  v75 = v4;
  v76 = v3;
  token = qword_2AB8C60;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8C60);
  v10 = *((_QWORD *)v2 + 34);
  for ( i = *((_QWORD *)v2 + 35); v10 != i; i -= 120 )
  {
    v12 = *(volatile signed __int32 **)(i - 32);
    if ( v12 )
    {
      if ( !_InterlockedSub(v12 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
        if ( !_InterlockedSub(v12 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
      }
    }
  }
  *((_QWORD *)v2 + 35) = v10;
  v13 = *((_QWORD *)v2 + 28);
  if ( *((_QWORD *)v2 + 29) != v13 )
  {
    v87 = (RBX::Graphics::FastCluster *)((char *)v2 + 272);
    v84 = 0;
    v14 = 0;
    do
    {
      ignoreDecalsOut = 0;
      v24 = RBX::Graphics::MaterialGenerator::createFlags(
              *((_BYTE *)v2 + 264) == 0,
              *(RBX::PartInstance **)(v13 + 16 * v14),
              (const RBX::HumanoidIdentifier *)v91,
              &ignoreDecalsOut);
      v25 = (const RBX::PartInstance **)(16 * v14 + v13);
      v26 = v24 | 0x400;
      if ( !*((_BYTE *)v2 + 269) )
        v26 = v24;
      if ( RBX::PartInstance::getTransparencyUi(*v25) > 0.0
        || (RenderMaterial = RBX::PartInstance::getRenderMaterial(*v25),
            RenderMaterial == RBX::PartMaterial::FORCE_FIELD_MATERIAL) )
      {
        v26 |= 2u;
        LOBYTE(RenderMaterial) = 1;
        LODWORD(v79) = RenderMaterial;
      }
      else
      {
        LODWORD(v79) = 0;
      }
      Clump = RBX::PartInstance::getClump((RBX::PartInstance *)*v25);
      if ( !*((_BYTE *)v2 + 264) )
      {
        v29 = Clump;
        if ( !Clump || Clump != v84 )
        {
          *(_QWORD *)&__x.type = *v25;
          *(_QWORD *)&__x.extents.y = 0x7F7FFFFF7F7FFFFFLL;
          __x.cframe.rotation.elt[0][0] = 3.4028235e38;
          *(_QWORD *)&__x.cframe.rotation.elt[0][1] = 0xFF7FFFFFFF7FFFFFLL;
          __x.cframe.rotation.elt[1][0] = -3.4028235e38;
          v30 = v93;
          if ( v93 == v94 )
          {
            std::vector<RBX::Graphics::FastClusterMeshGenerator::Bone>::__push_back_slow_path<RBX::Graphics::FastClusterMeshGenerator::Bone const&>(
              (std::vector<RBX::Graphics::FastClusterMeshGenerator::Bone> *)&v92,
              (const RBX::Graphics::FastClusterMeshGenerator::Bone *)&__x);
          }
          else
          {
            v31 = *(_OWORD *)&__x.type;
            v93[1] = *(_OWORD *)&__x.cframe.rotation.elt[0][0];
            *v30 = v31;
            v93 += 2;
          }
          v32 = -286331153 * ((*((_QWORD *)v2 + 35) - *((_QWORD *)v2 + 34)) >> 3);
          __x.type = v32;
          v33 = (char *)ptr[1];
          if ( ptr[1] >= v81 )
          {
            std::vector<unsigned int>::__push_back_slow_path<unsigned int>(
              (std::vector<unsigned int> *)ptr,
              (unsigned int *)&__x);
          }
          else
          {
            *(_DWORD *)ptr[1] = v32;
            ptr[1] = v33 + 4;
          }
          v84 = v29;
        }
      }
      v34 = (unsigned __int64)v93 - v92;
      RBX::Voxel::VoxelizerPartDescriptor::VoxelizerPartDescriptor(&__x, (RBX::PartInstance *)*v25, 0);
      v35 = *((_QWORD *)v2 + 35);
      if ( v35 >= *((_QWORD *)v2 + 36) )
      {
        std::vector<RBX::Voxel::VoxelizerPartDescriptor>::__push_back_slow_path<RBX::Voxel::VoxelizerPartDescriptor>(
          v87,
          &__x);
      }
      else
      {
        *(_OWORD *)(v35 + 64) = *(_OWORD *)&__x.meshScale.x;
        v36 = *(_OWORD *)&__x.type;
        v37 = *(_OWORD *)&__x.cframe.rotation.elt[0][0];
        v38 = *(_OWORD *)&__x.cframe.rotation.elt[1][1];
        *(_OWORD *)(v35 + 48) = *(_OWORD *)&__x.cframe.rotation.elt[2][2];
        *(_OWORD *)(v35 + 32) = v38;
        *(_OWORD *)(v35 + 16) = v37;
        *(_OWORD *)v35 = v36;
        *(_QWORD *)(v35 + 88) = 0;
        meshExtents = __x.meshExtents;
        __x.meshExtents.pn.pi_ = 0;
        *(boost::shared_array<RBX::DecompConvexExtents> *)(v35 + 80) = meshExtents;
        __x.meshExtents.px = 0;
        *(_QWORD *)(v35 + 112) = __x.userData;
        *(_OWORD *)(v35 + 96) = *(_OWORD *)&__x.meshExtentsCount;
        *((_QWORD *)v2 + 35) += 120LL;
      }
      v40 = v79;
      v79 = v14;
      pi = __x.meshExtents.pn.pi_;
      if ( __x.meshExtents.pn.pi_ )
      {
        if ( !_InterlockedSub(&__x.meshExtents.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v42 = RBX::Graphics::RenderQueue::Id::Id_Opaque;
      if ( v40 )
        v42 = 8 - (RBX::PartInstance::getRenderMaterial(*v25) == RBX::PartMaterial::GLASS_MATERIAL);
      v43 = (v34 >> 5) - 1;
      if ( RBX::PartInstance::getTransparencyUi(*v25) < 1.0 )
        RBX::Graphics::FastClusterMeshGenerator::addInstance(
          (RBX::Graphics::FastClusterMeshGenerator *)v90,
          v43,
          (RBX::PartInstance *)*v25,
          0,
          v26,
          v42,
          v85);
      v89 = (RBX::PartInstance **)v25;
      if ( ((*v25)->cookie & 1) != 0 )
      {
        px = (__int64 *)(*v25)->children.object.px;
        if ( px )
        {
          if ( !ignoreDecalsOut )
          {
            v16 = *px;
            if ( px[1] != *px )
            {
              v17 = v26 & 0x401 | 2;
              v18 = RBX::Graphics::RenderQueue::Id::Id_Decals;
              if ( v40 )
                v18 = RBX::Graphics::RenderQueue::Id::Id_Transparent;
              v82 = v18;
              v88 = v43;
              v19 = 0;
              v20 = 0;
              do
              {
                v21 = *(RBX::Decal **)(v16 + v19);
                v22 = *((_QWORD *)v21 + 3);
                DescriptorPtr = Class_getDescriptorPtr(0);
                if ( v21
                  && *(unsigned __int16 *)(v22 + 726) - (unsigned int)*((unsigned __int16 *)DescriptorPtr + 363) <= *((unsigned __int16 *)DescriptorPtr + 364)
                  && RBX::Decal::getTransparencyUi(v21) < 1.0 )
                {
                  RBX::Graphics::FastClusterMeshGenerator::addInstance(
                    (RBX::Graphics::FastClusterMeshGenerator *)v90,
                    v88,
                    *v89,
                    v21,
                    v17,
                    v82,
                    v85);
                }
                ++v20;
                v16 = *px;
                v19 += 16;
              }
              while ( v20 < (px[1] - *px) >> 4 );
            }
          }
        }
      }
      v14 = v79 + 1;
      v2 = v78;
      v13 = *((_QWORD *)v78 + 28);
    }
    while ( v79 + 1 < (unsigned __int64)((*((_QWORD *)v78 + 29) - v13) >> 4) );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  if ( !(_BYTE)byte_2AB8C78 && __cxa_guard_acquire(&byte_2AB8C78) )
  {
    qword_2AB8C70 = RBX::Profiler::getToken("Render", "clear", -1);
    __cxa_guard_release(&byte_2AB8C78);
    v2 = v78;
  }
  v44 = qword_2AB8C70;
  v45 = RBX::Profiler::enterRegion(qword_2AB8C70);
  v46 = *((_QWORD *)v2 + 10);
  v47 = *((_QWORD *)v2 + 11);
  if ( v47 == v46 )
  {
    v46 = *((_QWORD *)v2 + 11);
  }
  else
  {
    v48 = 0;
    do
    {
      v49 = *(_QWORD *)(v46 + 8 * v48);
      if ( v49 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 8LL))(v49);
        v46 = *((_QWORD *)v2 + 10);
        v47 = *((_QWORD *)v2 + 11);
      }
      ++v48;
    }
    while ( v48 < (v47 - v46) >> 3 );
  }
  *((_QWORD *)v2 + 11) = v46;
  RBX::Profiler::leaveRegion(v44, v45);
  v50 = RBX::Graphics::FastClusterMeshGenerator::finalize((RBX::Graphics::FastClusterMeshGenerator *)v90, v2);
  v51 = (__int64 *)((char *)v2 + 200);
  v52 = *((_QWORD *)v2 + 25);
  v53 = *((_QWORD *)v2 + 26);
  v54 = 0x2E8BA2E8BA2E8BA3LL * ((v53 - v52) >> 3);
  v55 = (unsigned int)(((unsigned __int64)v93 - v92) >> 5);
  v56 = v55 < v54;
  v57 = v55 <= v54;
  v58 = v55 - v54;
  if ( !v57 )
  {
    std::vector<RBX::Graphics::FastCluster::Bone>::__append((RBX::Graphics::FastCluster *)((char *)v2 + 200), v58);
    v52 = *((_QWORD *)v2 + 25);
    if ( *((_QWORD *)v2 + 26) == v52 )
      goto LABEL_81;
    goto LABEL_74;
  }
  if ( v56 )
  {
    v53 = v52 + 88LL * (unsigned int)(((unsigned __int64)v93 - v92) >> 5);
    *((_QWORD *)v2 + 26) = v53;
  }
  if ( v53 != v52 )
  {
LABEL_74:
    v59 = 0;
    for ( j = 0; ; ++j )
    {
      v61 = v92;
      v62 = 32LL * (unsigned int)j;
      *(_QWORD *)(v52 + v59) = *(_QWORD *)(v92 + v62);
      __x.extents.y = *(float *)(v61 + v62 + 16);
      *(_QWORD *)&__x.type = *(_QWORD *)(v61 + v62 + 8);
      __x.cframe.rotation.elt[0][1] = *(float *)(v61 + v62 + 28);
      *(_QWORD *)&__x.extents.z = *(_QWORD *)(v61 + v62 + 20);
      *(_QWORD *)(v52 + v59 + 24) = *(_QWORD *)&__x.cframe.rotation.elt[0][0];
      *(_OWORD *)(v52 + v59 + 8) = *(_OWORD *)&__x.type;
      v63 = *v51;
      v64 = *(const RBX::PartInstance **)(*v51 + v59);
      if ( v64 )
      {
        CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v64);
        v66 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
        v67 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
        v68 = LODWORD(CoordinateFrame->rotation.elt[2][2]);
        v69 = (__m128)*(unsigned __int64 *)&CoordinateFrame->translation.x;
        z = CoordinateFrame->translation.z;
        v63 = *v51;
      }
      else
      {
        v69 = 0;
        z = 0.0;
        v68 = 1065353216;
        v67 = 0x3F800000u;
        v66 = 0x3F800000u;
      }
      *(_OWORD *)(v63 + v59 + 32) = v66;
      *(_OWORD *)(v63 + v59 + 48) = v67;
      *(_DWORD *)(v63 + v59 + 64) = v68;
      _mm_storel_ps((double *)(v63 + v59 + 68), v69);
      *(float *)(v63 + v59 + 76) = z;
      v71 = ptr[0];
      v72 = v78;
      v52 = *((_QWORD *)v78 + 25);
      *(_DWORD *)(v52 + v59 + 80) = *((_DWORD *)ptr[0] + j);
      if ( j + 1 >= (unsigned __int64)(0x2E8BA2E8BA2E8BA3LL * ((*((_QWORD *)v72 + 26) - v52) >> 3)) )
        break;
      *(_DWORD *)(v52 + v59 + 84) = v71[j + 1] - v71[j];
      v59 += 88;
    }
    v2 = v78;
    *(_DWORD *)(v52 + v59 + 84) = -286331153 * ((*((_QWORD *)v78 + 35) - *((_QWORD *)v78 + 34)) >> 3) - v71[j];
  }
LABEL_81:
  if ( !(_BYTE)byte_2AB8C88 && __cxa_guard_acquire(&byte_2AB8C88) )
  {
    qword_2AB8C80 = RBX::Profiler::getLabelToken("Render");
    __cxa_guard_release(&byte_2AB8C88);
    v2 = v78;
  }
  RBX::Profiler::addLabelFormat(
    qword_2AB8C80,
    "%d parts, %d entities",
    (*((_QWORD *)v2 + 29) - *((_QWORD *)v2 + 28)) >> 4,
    (*((_QWORD *)v2 + 11) - *((_QWORD *)v2 + 10)) >> 3);
  if ( !(_BYTE)byte_2AB8C98 && __cxa_guard_acquire(&byte_2AB8C98) )
  {
    qword_2AB8C90 = RBX::Profiler::getLabelToken("Render");
    __cxa_guard_release(&byte_2AB8C98);
  }
  RBX::Profiler::addLabelFormat(qword_2AB8C90, "%d vertices (%d KB)", v50, (48 * (unsigned __int64)v50) >> 10);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  RBX::Graphics::FastClusterMeshGenerator::~FastClusterMeshGenerator((RBX::Graphics::FastClusterMeshGenerator *)v90);
  RBX::Profiler::leaveRegion(v76, v75);
  return v50;
}


// Address: 0x1fc0da0 | Name: _ZThn152_N3RBX8Graphics11FastCluster12updateEntityEb
void __fastcall `non-virtual thunk to'RBX::Graphics::FastCluster::updateEntity(
        RBX::Graphics::FastCluster *this,
        bool assetsUpdated)
{
  RBX::Graphics::FastCluster::updateEntity((RBX::Graphics::FastCluster *)((char *)this - 152), assetsUpdated);
}


// Address: 0x1fc0db0 | Name: _ZN3RBX8Graphics11FastCluster21updateCoordinateFrameEv
void __fastcall RBX::Graphics::FastCluster::updateCoordinateFrame(RBX::Graphics::FastCluster *this)
{
  RBX::Graphics::FastCluster *v1; // r12
  __m128 v2; // xmm2
  __m128 v3; // xmm1
  __int64 v4; // r15
  __m128 x_low; // xmm3
  __m128 v6; // xmm0
  RBX::CoordinateFrame *p_c1; // r14
  unsigned __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm2
  G3D::Matrix3 *v15; // rbx
  __m128 v16; // xmm2
  __m128 v17; // xmm1
  __m128 v18; // xmm0
  __m128 v19; // xmm4
  unsigned __int64 v20; // r13
  unsigned __int64 v21; // rax
  _DWORD *v22; // rbp
  __int64 v23; // rbx
  RBX::Graphics::FastCluster *v24; // r14
  __int64 v25; // r12
  __m128 v26; // xmm2
  __m128 v27; // xmm1
  __m128 v28; // xmm0
  __m128 v29; // xmm3
  __int64 v30; // rax
  __int128 v31; // xmm1
  RBX::CoordinateFrame *v32; // r13
  __int128 v33; // xmm0
  __int64 v34; // rdi
  __int64 v35; // r14
  __int64 v36; // rbp
  _QWORD *v37; // rax
  uint32_t v38; // ebp
  float v39; // xmm4_4
  __m128 v40; // xmm3
  __m128 v41; // xmm3
  float v42; // xmm3_4
  char v43; // bl
  __m128d v44; // xmm0
  char v45; // bl
  float v46; // xmm2_4
  __m128 v47; // xmm0
  __m128 v48; // xmm0
  float v49; // xmm2_4
  __m128 v50; // xmm0
  bool v51; // al
  __m128d v52; // xmm0
  RBX::Extents aabb; // [rsp+8h] [rbp-150h] BYREF
  double v54; // [rsp+20h] [rbp-138h]
  double v55; // [rsp+28h] [rbp-130h]
  G3D::Matrix3 v56; // [rsp+30h] [rbp-128h] BYREF
  unsigned __int64 v57; // [rsp+54h] [rbp-104h] BYREF
  float v58; // [rsp+5Ch] [rbp-FCh]
  unsigned __int64 v59; // [rsp+68h] [rbp-F0h]
  _BYTE extents[32]; // [rsp+70h] [rbp-E8h] BYREF
  RBX::CoordinateFrame c1; // [rsp+90h] [rbp-C8h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+C0h] [rbp-98h] BYREF
  double v63; // [rsp+E4h] [rbp-74h] BYREF
  float v64; // [rsp+ECh] [rbp-6Ch]
  G3D::Matrix3 v65; // [rsp+F0h] [rbp-68h] BYREF
  RBX::GfxPart *cluster; // [rsp+118h] [rbp-40h]
  G3D::Matrix3 *v67; // [rsp+120h] [rbp-38h]

  v1 = this;
  *(_QWORD *)&extents[16] = *((_QWORD *)this + 7);
  *(_OWORD *)extents = *(_OWORD *)((char *)this + 40);
  v2 = *(__m128 *)&stru_3E61A0.x;
  _mm_storel_ps((double *)&aabb.low.x, *(__m128 *)&stru_3E61A0.x);
  aabb.low.z = 3.4028235e38;
  v3 = (__m128)xmmword_3E7600;
  _mm_storel_ps((double *)&aabb.high.x, (__m128)xmmword_3E7600);
  aabb.high.z = -3.4028235e38;
  v4 = *((_QWORD *)this + 25);
  if ( *((_QWORD *)this + 26) == v4 )
  {
    x_low.m128_i32[0] = 2139095039;
    v6.m128_i32[0] = -8388609;
    v59 = 0;
    if ( !*((_BYTE *)this + 269) )
      goto LABEL_22;
LABEL_19:
    if ( (v59 & 1) == 0 )
      return;
    RBX::Graphics::GuiCluster::setSkipRender(*((RBX::Graphics::GuiCluster **)v1 + 32), 0);
    if ( *((_QWORD *)v1 + 31) )
      return;
    goto LABEL_35;
  }
  cluster = (RBX::Graphics::FastCluster *)((char *)this + 152);
  v59 = 0;
  p_c1 = &c1;
  v8 = 0;
  do
  {
    v9 = 88 * v8;
    v10 = *(_QWORD *)(v4 + 88 * v8);
    if ( v10 && *(_DWORD *)(v10 + 144) )
    {
      v55 = *(double *)&v8;
      v11 = 88 * v8;
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame((const RBX::PartInstance *)v10);
      v13 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
      v14 = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
      *(_OWORD *)&c1.rotation.elt[0][0] = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
      *(_OWORD *)&c1.rotation.elt[1][1] = v13;
      *(_OWORD *)&c1.rotation.elt[2][2] = v14;
      v15 = (G3D::Matrix3 *)(v4 + v11 + 32);
      if ( !RBX::Math::fuzzyEq(
              (const RBX::CoordinateFrame *)v15,
              p_c1,
              0.0000099999997,
              0.0000099999997,
              *(float *)&v14) )
      {
        *(_OWORD *)&rkMatrix.elt[0][0] = 0x3F800000u;
        *(_OWORD *)&rkMatrix.elt[1][1] = 0x3F800000u;
        rkMatrix.elt[2][2] = 1.0;
        _mm_storel_ps(&v63, (__m128)0LL);
        v64 = 0.0;
        v67 = (G3D::Matrix3 *)(v4 + v11 + 32);
        G3D::Matrix3::transpose(&v56, v67);
        rkMatrix = v56;
        G3D::Matrix3::operator-(&v56, &rkMatrix);
        v16 = (__m128)*(unsigned int *)(v4 + v11 + 68);
        v17 = (__m128)*(unsigned int *)(v4 + v11 + 72);
        v18 = (__m128)*(unsigned int *)(v4 + v11 + 76);
        v19 = _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps(v18, v18, 224),
                  _mm_unpacklo_ps((__m128)LODWORD(v56.elt[0][2]), (__m128)LODWORD(v56.elt[1][2]))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps(v17, v17, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v56.elt[0][1]), (__m128)LODWORD(v56.elt[1][1]))),
                  _mm_mul_ps(
                    _mm_shuffle_ps(v16, v16, 224),
                    _mm_unpacklo_ps((__m128)LODWORD(v56.elt[0][0]), (__m128)LODWORD(v56.elt[1][0])))));
        v18.m128_f32[0] = (float)(v18.m128_f32[0] * v56.elt[2][2])
                        + (float)((float)(v17.m128_f32[0] * v56.elt[2][1]) + (float)(v16.m128_f32[0] * v56.elt[2][0]));
        _mm_storel_ps(&v63, v19);
        v64 = v18.m128_f32[0];
        G3D::Matrix3::operator*(&v65, &p_c1->rotation, &rkMatrix);
        v18.m128_f32[0] = (float)((float)(v64 * c1.rotation.elt[2][2])
                                + (float)((float)(*((float *)&v63 + 1) * c1.rotation.elt[2][1])
                                        + (float)(*(float *)&v63 * c1.rotation.elt[2][0])))
                        + c1.translation.z;
        v56 = v65;
        _mm_storel_ps(
          (double *)&v57,
          _mm_add_ps(
            (__m128)*(unsigned __int64 *)&c1.translation.x,
            _mm_add_ps(
              _mm_mul_ps(
                _mm_shuffle_ps((__m128)LODWORD(v64), (__m128)LODWORD(v64), 224),
                _mm_unpacklo_ps((__m128)LODWORD(c1.rotation.elt[0][2]), (__m128)LODWORD(c1.rotation.elt[1][2]))),
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)HIDWORD(v63), (__m128)HIDWORD(v63), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(c1.rotation.elt[0][1]), (__m128)LODWORD(c1.rotation.elt[1][1]))),
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(v63), (__m128)LODWORD(v63), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(c1.rotation.elt[0][0]), (__m128)LODWORD(c1.rotation.elt[1][0])))))));
        v58 = v18.m128_f32[0];
        v20 = *(unsigned int *)(v4 + v11 + 80);
        v54 = *(double *)&v11;
        v21 = (unsigned int)(v20 + *(_DWORD *)(v4 + v11 + 84));
        if ( (unsigned int)v20 < (unsigned int)v21 )
        {
          v22 = (_DWORD *)(v4 + *(_QWORD *)&v54 + 80);
          v23 = 120 * v20 + 60;
          do
          {
            v24 = v1;
            v25 = *((_QWORD *)v1 + 34);
            G3D::Matrix3::operator*(&rkMatrix, &v56, (const G3D::Matrix3 *)(v25 + v23 - 44));
            v26 = (__m128)*(unsigned int *)(v25 + v23 - 8);
            v27 = (__m128)*(unsigned int *)(v25 + v23 - 4);
            v28 = (__m128)*(unsigned int *)(v25 + v23);
            v1 = v24;
            v29 = _mm_add_ps(
                    (__m128)v57,
                    _mm_add_ps(
                      _mm_mul_ps(
                        _mm_shuffle_ps(v28, v28, 224),
                        _mm_unpacklo_ps((__m128)LODWORD(v56.elt[0][2]), (__m128)LODWORD(v56.elt[1][2]))),
                      _mm_add_ps(
                        _mm_mul_ps(
                          _mm_shuffle_ps(v27, v27, 224),
                          _mm_unpacklo_ps((__m128)LODWORD(v56.elt[0][1]), (__m128)LODWORD(v56.elt[1][1]))),
                        _mm_mul_ps(
                          _mm_shuffle_ps(v26, v26, 224),
                          _mm_unpacklo_ps((__m128)LODWORD(v56.elt[0][0]), (__m128)LODWORD(v56.elt[1][0]))))));
            v28.m128_f32[0] = (float)((float)(v28.m128_f32[0] * v56.elt[2][2])
                                    + (float)((float)(v27.m128_f32[0] * v56.elt[2][1])
                                            + (float)(v26.m128_f32[0] * v56.elt[2][0])))
                            + v58;
            v65 = rkMatrix;
            v30 = *((_QWORD *)v24 + 34);
            *(float *)(v30 + v23 - 12) = rkMatrix.elt[2][2];
            v31 = *(_OWORD *)&v65.elt[0][0];
            *(_OWORD *)(v30 + v23 - 28) = *(_OWORD *)&v65.elt[1][1];
            *(_OWORD *)(v30 + v23 - 44) = v31;
            _mm_storel_ps((double *)(v30 + v23 - 8), v29);
            *(_DWORD *)(v30 + v23) = v28.m128_i32[0];
            ++v20;
            v21 = (unsigned int)(*v22 + v22[1]);
            v23 += 120;
          }
          while ( v20 < v21 );
        }
        LOBYTE(v21) = 1;
        v59 = v21;
        p_c1 = &c1;
        v11 = *(_QWORD *)&v54;
        v15 = v67;
      }
      v32 = p_c1;
      v15->elt[2][2] = c1.rotation.elt[2][2];
      v33 = *(_OWORD *)&c1.rotation.elt[0][0];
      *(_OWORD *)&v15->elt[1][1] = *(_OWORD *)&c1.rotation.elt[1][1];
      *(_OWORD *)&v15->elt[0][0] = v33;
      *(G3D::Vector3 *)(v4 + v11 + 68) = c1.translation;
      v34 = *((_QWORD *)v1 + 32);
      v9 = v11;
      if ( v34 )
      {
        v35 = v11;
        v36 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v34 + 16LL))(
                v34,
                *(_QWORD *)(v4 + v11),
                *((unsigned __int8 *)v1 + 264));
        v37 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v1 + 32) + 24LL))(
                          *((_QWORD *)v1 + 32),
                          *((unsigned __int8 *)v1 + 264));
        v9 = v35;
        if ( *v37 != v36 )
        {
          if ( *((_QWORD *)v1 + 32) )
          {
            RBX::Graphics::SceneUpdater::queueFastClusterCheck(
              *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)v1 + 2) + 1616LL),
              cluster,
              *((_BYTE *)v1 + 264));
            v9 = v35;
          }
        }
      }
      v8 = *(_QWORD *)&v55;
      p_c1 = v32;
    }
    RBX::Extents::toWorldSpace(
      (RBX::Extents *)p_c1,
      (const RBX::Extents *)(v4 + v9 + 8),
      (const RBX::CoordinateFrame *)(v4 + v9 + 32));
    x_low = (__m128)LODWORD(aabb.low.x);
    x_low.m128_f32[0] = fminf(aabb.low.x, c1.rotation.elt[0][0]);
    v6 = (__m128)LODWORD(aabb.high.x);
    v2 = _mm_min_ps((__m128)*(unsigned __int64 *)&aabb.low.y, (__m128)*(unsigned __int64 *)&c1.rotation.elt[0][1]);
    _mm_storel_ps((double *)&aabb.low.x, _mm_unpacklo_ps(x_low, v2));
    LODWORD(aabb.low.z) = _mm_shuffle_ps(v2, v2, 229).m128_u32[0];
    v6.m128_f32[0] = fmaxf(v6.m128_f32[0], c1.rotation.elt[1][0]);
    v3 = _mm_max_ps((__m128)*(unsigned __int64 *)&aabb.high.y, (__m128)*(unsigned __int64 *)&c1.rotation.elt[1][1]);
    _mm_storel_ps((double *)&aabb.high.x, _mm_unpacklo_ps(v6, v3));
    LODWORD(aabb.high.z) = _mm_shuffle_ps(v3, v3, 229).m128_u32[0];
    ++v8;
    v4 = *((_QWORD *)v1 + 25);
  }
  while ( v8 < 0x2E8BA2E8BA2E8BA3LL * ((*((_QWORD *)v1 + 26) - v4) >> 3) );
  if ( *((_BYTE *)v1 + 269) )
    goto LABEL_19;
LABEL_22:
  v38 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v1 + 2) + 1616LL) + 112LL);
  v39 = *(float *)extents - x_low.m128_f32[0];
  v40 = _mm_sub_ps((__m128)*(unsigned __int64 *)&extents[4], v2);
  v41 = _mm_mul_ps(v40, v40);
  v42 = _mm_shuffle_ps(v41, v41, 229).m128_f32[0] + (float)((float)(v39 * v39) + v41.m128_f32[0]);
  v43 = v59;
  if ( v42 != 0.0 )
  {
    v44 = 0;
    v55 = fabs(v42);
    v54 = v55 + 1.0;
    v44.m128d_f64[0] = G3D::inf();
    v44.m128d_f64[0] = _mm_cmpeq_sd(v44, (__m128d)*(unsigned __int64 *)&v54).m128d_f64[0];
    if ( COERCE_DOUBLE(
           *(_QWORD *)&v44.m128d_f64[0] & 0x3EE4F8B580000000LL
         | ~*(_QWORD *)&v44.m128d_f64[0] & COERCE_UNSIGNED_INT64(v54 * 0.000009999999747378752)) < v55 )
    {
      v45 = v43 & 1;
      goto LABEL_33;
    }
    v6.m128_i32[0] = LODWORD(aabb.high.x);
    v3 = (__m128)*(unsigned __int64 *)&aabb.high.y;
  }
  v46 = *(float *)&extents[12] - v6.m128_f32[0];
  v47 = _mm_sub_ps(*(__m128 *)&extents[16], v3);
  v48 = _mm_mul_ps(v47, v47);
  v49 = (float)(v46 * v46) + v48.m128_f32[0];
  v50 = _mm_shuffle_ps(v48, v48, 229);
  v50.m128_f32[0] = v50.m128_f32[0] + v49;
  v51 = 1;
  if ( v50.m128_f32[0] != 0.0 )
  {
    v52 = (__m128d)_mm_and_ps(v50, (__m128)xmmword_3E5B40);
    v55 = *(float *)v52.m128d_f64;
    v54 = *(float *)v52.m128d_f64 + 1.0;
    v52.m128d_f64[0] = G3D::inf();
    v52.m128d_f64[0] = _mm_cmpeq_sd(v52, (__m128d)*(unsigned __int64 *)&v54).m128d_f64[0];
    v51 = COERCE_DOUBLE(
            *(_QWORD *)&v52.m128d_f64[0] & 0x3EE4F8B580000000LL
          | ~*(_QWORD *)&v52.m128d_f64[0] & COERCE_UNSIGNED_INT64(v54 * 0.000009999999747378752)) >= v55;
  }
  v45 = v43 & 1;
  if ( v45 || !v51 )
  {
LABEL_33:
    RBX::Graphics::CullableSceneNode::updateWorldBounds((RBX::Graphics::CullableSceneNode *)v1, &aabb, v38);
    if ( !v45 || *((_QWORD *)v1 + 31) )
      return;
LABEL_35:
    if ( !*((_BYTE *)v1 + 269) )
    {
      if ( *(float *)extents > *(float *)&extents[12]
        || *(float *)&extents[4] > *(float *)&extents[16]
        || *(float *)&extents[8] > *(float *)&extents[20]
        || (RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(
              *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)v1 + 2) + 1616LL),
              (const RBX::Extents *)extents,
              *((_BYTE *)v1 + 264)),
            !*((_QWORD *)v1 + 31)) )
      {
        if ( !*((_BYTE *)v1 + 269)
          && aabb.low.x <= aabb.high.x
          && aabb.low.y <= aabb.high.y
          && aabb.low.z <= aabb.high.z )
        {
          RBX::Graphics::SceneUpdater::lightingInvalidateOccupancy(
            *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)v1 + 2) + 1616LL),
            &aabb,
            *((_BYTE *)v1 + 264));
        }
      }
    }
    return;
  }
  if ( !*((_BYTE *)v1 + 267) )
    v38 = *((_DWORD *)v1 + 2);
  RBX::Graphics::CullableSceneNode::updateWorldBounds((RBX::Graphics::CullableSceneNode *)v1, &aabb, v38);
}


// Address: 0x1fc16c0 | Name: _ZThn152_N3RBX8Graphics11FastCluster21updateCoordinateFrameEv
void __fastcall `non-virtual thunk to'RBX::Graphics::FastCluster::updateCoordinateFrame(
        RBX::Graphics::FastCluster *this)
{
  RBX::Graphics::FastCluster::updateCoordinateFrame((RBX::Graphics::FastCluster *)((char *)this - 152));
}


// Address: 0x1fc16d0 | Name: _ZN3RBX8Graphics11FastCluster6unbindEv
void __fastcall RBX::Graphics::FastCluster::unbind(RBX::Graphics::FastCluster *this)
{
  __int64 *v2; // r15
  _QWORD *v3; // r12
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned __int64 v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rdi

  v2 = (__int64 *)((char *)this + 224);
  v3 = (_QWORD *)((char *)this + 232);
  if ( byte_2AB8C18 )
    FLog::FastLog(
      byte_2AB8C18,
      "FastCluster[%p]: unbind (%d parts, %d own connections)",
      this,
      (const void *)((__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 4),
      (const void *)((__int64)(*((_QWORD *)this + 23) - *((_QWORD *)this + 22)) >> 3));
  RBX::GfxBinding::unbind((RBX::Graphics::FastCluster *)((char *)this + 152));
  v4 = *((_QWORD *)this + 29);
  v5 = *((_QWORD *)this + 28);
  v6 = *(_QWORD *)(*((_QWORD *)this + 2) + 1744LL);
  if ( *((_QWORD *)this + 31) )
  {
    v7 = v6 + 96;
  }
  else if ( *((_BYTE *)this + 264) )
  {
    v7 = v6 + 88;
  }
  else
  {
    v7 = v6 + 80;
  }
  *(_DWORD *)(v7 + 4) -= (unsigned __int64)(v4 - v5) >> 4;
  if ( v4 != v5 )
  {
    v8 = 0;
    v9 = 8;
    v4 = v5;
    do
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + v9) + 128LL))(*(_QWORD *)(v4 + v9));
      v10 = *(_QWORD *)(v4 + v9);
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      ++v8;
      v4 = *v2;
      v9 += 16;
    }
    while ( v8 < (*v3 - *v2) >> 4 );
  }
  *((_QWORD *)this + 26) = *((_QWORD *)this + 25);
  *((_QWORD *)this + 29) = v4;
}


// Address: 0x1fc1800 | Name: _ZThn152_N3RBX8Graphics11FastCluster6unbindEv
void __fastcall `non-virtual thunk to'RBX::Graphics::FastCluster::unbind(RBX::Graphics::FastCluster *this)
{
  RBX::Graphics::FastCluster::unbind((RBX::Graphics::FastCluster *)((char *)this - 152));
}


// Address: 0x1fc1810 | Name: _ZN3RBX8Graphics11FastCluster17onSleepingChangedEbPNS_12PartInstanceE
void __fastcall RBX::Graphics::FastCluster::onSleepingChanged(
        RBX::Graphics::FastCluster *this,
        bool sleeping,
        RBX::PartInstance *part)
{
  bool isPartStatic; // al
  const void *v5; // r9

  if ( *((_QWORD *)this + 32) )
  {
    if ( sleeping == (*((_BYTE *)this + 264) == 0) )
    {
      isPartStatic = RBX::Graphics::SceneUpdater::isPartStatic(part);
      v5 = (const void *)*((unsigned __int8 *)this + 264);
      if ( isPartStatic != (_DWORD)v5 )
      {
        if ( byte_2AB8C18 )
          FLog::FastLog(
            byte_2AB8C18,
            "FastCluster[%p]: part %p, sleeping %d (fw %d -> %d)",
            this,
            part,
            (const void *)sleeping,
            v5,
            (const void *)isPartStatic);
        if ( *((_QWORD *)this + 32) )
          RBX::Graphics::SceneUpdater::queueFastClusterCheck(
            *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL),
            (RBX::Graphics::FastCluster *)((char *)this + 152),
            *((_BYTE *)this + 264));
      }
    }
  }
}


// Address: 0x1fc18c0 | Name: _ZThn152_N3RBX8Graphics11FastCluster17onSleepingChangedEbPNS_12PartInstanceE
void __fastcall `non-virtual thunk to'RBX::Graphics::FastCluster::onSleepingChanged(
        RBX::Graphics::FastCluster *this,
        bool sleeping,
        RBX::PartInstance *part)
{
  char *v3; // rbx
  bool isPartStatic; // al
  unsigned __int64 v6; // r9

  if ( *((_QWORD *)this + 13) )
  {
    v3 = (char *)this - 152;
    if ( sleeping == (*((_BYTE *)this + 112) == 0) )
    {
      isPartStatic = RBX::Graphics::SceneUpdater::isPartStatic(part);
      v6 = (unsigned __int8)v3[264];
      if ( isPartStatic != (_DWORD)v6 )
      {
        if ( byte_2AB8C18 )
          FLog::FastLog(
            byte_2AB8C18,
            "FastCluster[%p]: part %p, sleeping %d (fw %d -> %d)",
            v3,
            part,
            (const void *)sleeping,
            (const void *)v6,
            (const void *)isPartStatic);
        if ( *((_QWORD *)v3 + 32) )
          RBX::Graphics::SceneUpdater::queueFastClusterCheck(
            *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this - 17) + 1616LL),
            this,
            *((_BYTE *)this + 112));
      }
    }
  }
}


// Address: 0x1fc1970 | Name: _ZN3RBX8Graphics11FastCluster14onClumpChangedEPNS_12PartInstanceE
void __fastcall RBX::Graphics::FastCluster::onClumpChanged(RBX::Graphics::FastCluster *this, RBX::PartInstance *part)
{
  RBX::PartInstance *v2; // rax

  if ( !*((_BYTE *)this + 264) )
  {
    if ( byte_2AB8C18 )
    {
      v2 = part;
      part = (RBX::PartInstance *)"FastCluster[%p]: part %p requests clump change";
      FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: part %p requests clump change", this, v2, 0);
    }
    (*(void (__fastcall **)(RBX::Graphics::FastCluster *, RBX::PartInstance *))(*(_QWORD *)this + 32LL))(this, part);
  }
}


// Address: 0x1fc19b0 | Name: _ZThn152_N3RBX8Graphics11FastCluster14onClumpChangedEPNS_12PartInstanceE
void __fastcall `non-virtual thunk to'RBX::Graphics::FastCluster::onClumpChanged(
        RBX::Graphics::FastCluster *this,
        RBX::PartInstance *part)
{
  char *v2; // rbx
  RBX::PartInstance *v3; // rax

  if ( !*((_BYTE *)this + 112) )
  {
    v2 = (char *)this - 152;
    if ( byte_2AB8C18 )
    {
      v3 = part;
      part = (RBX::PartInstance *)"FastCluster[%p]: part %p requests clump change";
      FLog::FastLog(byte_2AB8C18, "FastCluster[%p]: part %p requests clump change", v2, v3, 0);
    }
    (*(void (__fastcall **)(char *, RBX::PartInstance *))(*(_QWORD *)v2 + 32LL))((char *)this - 152, part);
  }
}


// Address: 0x1fc1a00 | Name: _ZN3RBX8Graphics11FastCluster16getVoxelizerDataEv
const std::vector<RBX::Voxel::VoxelizerPartDescriptor> *__fastcall RBX::Graphics::FastCluster::getVoxelizerData(
        RBX::Graphics::FastCluster *this)
{
  return (RBX::Graphics::FastCluster *)((char *)this + 272);
}


// Address: 0x1fc1a10 | Name: _ZN3RBX8Graphics11FastCluster17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::FastCluster::updateRenderQueue(
        RBX::Graphics::FastCluster *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  const RBX::FrameRateManager_0 *v5; // rbp
  _BOOL4 v6; // r15d
  float ShadingSqDistance; // xmm0_4
  unsigned int v8; // ebp
  const RBX::Graphics::VisualEngine *v9; // rdi
  unsigned int v10; // r13d
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // r15
  unsigned __int8 *v14; // rdi
  RBX::Graphics::VisualEngine *v15; // rdi
  float v16; // [rsp+8h] [rbp-40h]

  if ( *((_BYTE *)this + 269)
    || !RBX::Graphics::CullableSceneNode::updateIsCulledByFRM((RBX::Graphics::CullableSceneNode *)this) )
  {
    v5 = *(const RBX::FrameRateManager_0 **)(*((_QWORD *)this + 2) + 1664LL);
    v6 = 1;
    if ( RBX::FrameRateManager::getGBufferSetting(v5) )
      v6 = !RBX::Graphics::SceneManager::canReadMainRTDepth(*(RBX::Graphics::SceneManager **)(*((_QWORD *)this + 2)
                                                                                            + 1656LL));
    v16 = *((float *)this + 9);
    ShadingSqDistance = RBX::FrameRateManager::getShadingSqDistance(
                          v5,
                          *(RBX::LightingTechnology_0 *)(*((_QWORD *)this + 2) + 2000LL));
    v8 = 2;
    if ( ShadingSqDistance > v16 )
      v8 = v6;
    if ( *((_BYTE *)this + 269) )
      v8 = 1;
    v9 = (const RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    v10 = *((_DWORD *)v9 + 500);
    if ( RBX::Graphics::VisualEngine::isShadowmap(v9) && *((_BYTE *)this + 269) )
      v10 = 1;
    v11 = *((_QWORD *)this + 10);
    v12 = *((_QWORD *)this + 11);
    if ( v12 != v11 )
    {
      v13 = 0;
      do
      {
        v14 = *(unsigned __int8 **)(v11 + 8 * v13);
        if ( (v14[20] & (1 << v8)) != 0 )
        {
          (*(void (__fastcall **)(unsigned __int8 *, RBX::Graphics::RenderQueue *, const RBX::Graphics::RenderCamera *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 24LL))(
            v14,
            queue,
            camera,
            v8,
            (unsigned int)pass,
            v10);
          v11 = *((_QWORD *)this + 10);
          v12 = *((_QWORD *)this + 11);
        }
        ++v13;
      }
      while ( v13 < (v12 - v11) >> 3 );
    }
    v15 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    if ( *(_BYTE *)(*((_QWORD *)v15 + 213) + 32LL) )
      RBX::Graphics::RenderNode::debugRenderBoundingBox(v15, (const RBX::Extents *)((char *)this + 40));
  }
}


// Address: 0x1fc1ba0 | Name: _ZNK3RBX8Graphics11FastCluster11getAllPartsERNSt3__16vectorIN5boost10shared_ptrINS_12PartInstanceEEENS2_9allocatorIS7_EEEE
void __fastcall RBX::Graphics::FastCluster::getAllParts(
        const RBX::Graphics::FastCluster *this,
        std::vector<boost::shared_ptr<RBX::PartInstance>> *retParts)
{
  __int64 v3; // r15
  __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  bool v7; // cf
  bool v8; // cc
  std::vector<boost::shared_ptr<RBX::PartInstance>>::size_type v9; // rsi
  __int64 i; // r15
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // rbp
  __int64 j; // r15
  __int64 v17; // rax
  __int128 v18; // xmm0
  volatile signed __int32 *v19; // rbx
  volatile signed __int32 *v20; // rbx
  __int128 v21; // [rsp+0h] [rbp-48h] BYREF

  v3 = *(_QWORD *)retParts;
  v4 = *((_QWORD *)retParts + 1);
  v5 = (v4 - *(_QWORD *)retParts) >> 4;
  v6 = (__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 4;
  v7 = v6 < v5;
  v8 = v6 <= v5;
  v9 = v6 - v5;
  if ( v8 )
  {
    if ( v7 )
    {
      for ( i = 16 * ((__int64)(*((_QWORD *)this + 29) - *((_QWORD *)this + 28)) >> 4) + v3; i != v4; v4 -= 16 )
      {
        v11 = *(volatile signed __int32 **)(v4 - 8);
        if ( v11 )
        {
          if ( !_InterlockedSub(v11 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, std::vector<boost::shared_ptr<RBX::PartInstance>>::size_type))(*(_QWORD *)v11 + 16LL))(
              v11,
              v9);
            if ( !_InterlockedSub(v11 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
          }
        }
      }
      *((_QWORD *)retParts + 1) = i;
    }
  }
  else
  {
    std::vector<boost::shared_ptr<RBX::PartInstance>>::__append(retParts, v9);
  }
  v12 = *((_QWORD *)this + 28);
  v13 = (unsigned __int64)(*((_QWORD *)this + 29) - v12) >> 4;
  if ( (int)v13 > 0 )
  {
    v14 = (int)v13;
    v15 = 0;
    for ( j = 1; ; ++j )
    {
      RBX::shared_from<RBX::PartInstance>(
        (boost::weak_ptr<RBX::Reflection::DescribedBase>::element_type **)&v21,
        *(RBX::PartInstance **)(v12 + v15));
      v17 = *(_QWORD *)retParts;
      v18 = v21;
      v21 = 0;
      v19 = *(volatile signed __int32 **)(v17 + v15 + 8);
      *(_OWORD *)(v17 + v15) = v18;
      if ( v19 )
      {
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      v20 = (volatile signed __int32 *)*((_QWORD *)&v21 + 1);
      if ( *((_QWORD *)&v21 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v21 + 1) + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 16LL))(v20);
        if ( !_InterlockedSub(v20 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 24LL))(v20);
      }
      if ( j >= v14 )
        break;
      v12 = *((_QWORD *)this + 28);
      v15 += 16;
    }
  }
}


// Address: 0x1fc1d30 | Name: _ZN3RBX8Graphics11FastCluster14bounceAndPurgeEv
void __fastcall RBX::Graphics::FastCluster::bounceAndPurge(RBX::Graphics::FastCluster *this)
{
  RBX::PartInstance **v1; // rbx
  RBX::PartInstance **v2; // r13
  RBX::Graphics::SceneUpdater *v3; // r15
  boost::detail::sp_counted_base *pi; // r12
  boost::shared_ptr<RBX::PartInstance> v5[3]; // [rsp+0h] [rbp-38h] BYREF

  v1 = (RBX::PartInstance **)*((_QWORD *)this + 28);
  v2 = (RBX::PartInstance **)*((_QWORD *)this + 29);
  if ( v1 != v2 )
  {
    v3 = *(RBX::Graphics::SceneUpdater **)(*((_QWORD *)this + 2) + 1616LL);
    do
    {
      RBX::shared_from<RBX::PartInstance>(&v5[0].px, *v1);
      RBX::Graphics::SceneUpdater::queuePartToCreate(v3, v5);
      pi = v5[0].pn.pi_;
      if ( v5[0].pn.pi_ && !_InterlockedSub(&v5[0].pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      v1 += 2;
    }
    while ( v2 != v1 );
  }
}


// Address: 0x1fc1e10 | Name: _ZNK3RBX8Graphics11FastCluster22getPendingTextureCountEv
unsigned int __fastcall RBX::Graphics::FastCluster::getPendingTextureCount(const RBX::Graphics::FastCluster *this)
{
  __int64 v1; // rbp
  __int64 v2; // r15
  unsigned int i; // r14d
  const RBX::Graphics::Technique *BestTechnique; // rbx
  int v5; // eax
  unsigned int DiffuseMapStage; // eax
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *px; // rcx

  v1 = *((_QWORD *)this + 10);
  v2 = *((_QWORD *)this + 11);
  for ( i = 0; v2 != v1; v1 += 8 )
  {
    BestTechnique = RBX::Graphics::Material::getBestTechnique(
                      *(const RBX::Graphics::Material **)(*(_QWORD *)v1 + 96LL),
                      0,
                      RBX::Graphics::RenderQueue::Pass::Pass_Default,
                      RBX::Graphics::RenderMaterialVariantType::RMV_BASE);
    v5 = 0;
    if ( BestTechnique )
    {
      DiffuseMapStage = RBX::Graphics::MaterialGenerator::getDiffuseMapStage();
      px = RBX::Graphics::Technique::getTexture(BestTechnique, DiffuseMapStage)->data.px;
      v5 = 0;
      if ( px )
        v5 = px->status == RBX::Graphics::TextureRef::Status::Status_Waiting;
    }
    i += v5;
  }
  return i;
}


// Address: 0x1fc1f60 | Name: _ZN3RBX8Graphics24FastClusterMeshGeneratorC2EPNS0_12VisualEngineEPNS_8HumanoidEjbf
void __fastcall RBX::Graphics::FastClusterMeshGenerator::FastClusterMeshGenerator(
        RBX::Graphics::FastClusterMeshGenerator *this,
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Humanoid *humanoid,
        unsigned int maxBones,
        bool isFW,
        float priority)
{
  int v9; // eax

  *(_QWORD *)this = visualEngine;
  RBX::HumanoidIdentifier::HumanoidIdentifier((RBX::Graphics::FastClusterMeshGenerator *)((char *)this + 8), humanoid);
  *((_DWORD *)this + 80) = 0;
  *((float *)this + 81) = priority;
  *(_OWORD *)((char *)this + 344) = 0;
  *((_QWORD *)this + 42) = (char *)this + 344;
  *(_OWORD *)((char *)this + 360) = 0;
  *((_QWORD *)this + 47) = 0;
  if ( !stru_2AB8C38.value && humanoid && stru_2AB8C20.value )
    RBX::Players::findConstLocalCharacter((const RBX::Instance *)humanoid);
  std::vector<RBX::Graphics::FastClusterMeshGenerator::Bone>::reserve(
    (RBX::Graphics::FastClusterMeshGenerator *)((char *)this + 360),
    maxBones);
  v9 = 1;
  if ( !isFW )
  {
    v9 = 1;
    if ( *(_DWORD *)(*((_QWORD *)visualEngine + 217) + 36LL) )
      v9 = *(_DWORD *)(*((_QWORD *)visualEngine + 217) + 36LL);
  }
  *((_DWORD *)this + 80) = v9;
  *((_BYTE *)this + 328) = *(_BYTE *)((*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)visualEngine + 1) + 128LL))(*((_QWORD *)visualEngine + 1))
                                    + 56);
}


// Address: 0x1fc20f0 | Name: _ZN3RBX8Graphics24FastClusterMeshGenerator11addInstanceEmPNS_12PartInstanceEPNS_5DecalEjNS0_11RenderQueue2IdEPNS_11AsyncResultE
void __fastcall RBX::Graphics::FastClusterMeshGenerator::addInstance(
        std::__tree<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__map_value_compare<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::less<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> >,true>,std::allocator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup> > > *this,
        size_t boneIndex,
        RBX::PartInstance *part,
        RBX::Decal *decal,
        unsigned int materialFlags,
        RBX::Graphics::RenderQueue::Id renderQueue,
        RBX::AsyncResult *asyncResult)
{
  RBX::Decal *v9; // r12
  RBX::HumanoidIdentifier *p_pair1; // r8
  RBX::Graphics::MaterialGenerator *v13; // rsi
  std::pair<std::__tree_iterator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__tree_node<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,void *> *,long>,bool> v14; // rax
  std::__tree_iterator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__tree_node<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,void *> *,long>::__iter_pointer ptr; // r15
  std::__tree_iterator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__tree_node<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,void *> *,long>::__iter_pointer v16; // rbx
  std::__tree_node_base<void *> *px; // rcx
  boost::detail::sp_counted_base *pi; // rax
  volatile signed __int32 *v19; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v20; // rax
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v21; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v22; // rcx
  RBX::PartInstance *v23; // rcx
  char v24; // cl
  std::__tree_iterator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__tree_node<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,void *> *,long>::__iter_pointer v25; // r15
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v26; // rax
  char *v27; // rax
  std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm2
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v31; // rcx
  RBX::Decal *v32; // r14
  std::__tree_iterator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__tree_node<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,void *> *,long>::__iter_pointer v33; // r12
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v34; // rbx
  unsigned int v35; // r13d
  RBX::PartInstance *v36; // r15
  std::__tree<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__map_value_compare<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::less<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> >,true>,std::allocator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup> > > *v37; // rbp
  RBX::Graphics::FastClusterMeshGenerator::BatchInstance *parent; // rsi
  char *v39; // rcx
  size_t v40; // rdx
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer v41; // rax
  __int128 v42; // xmm0
  boost::detail::sp_counted_base *v43; // rcx
  boost::detail::sp_counted_base *v44; // rcx
  boost::detail::sp_counted_base *v45; // rbx
  boost::detail::sp_counted_base *v46; // rbx
  boost::detail::sp_counted_base *v47; // rbx
  boost::detail::sp_counted_base *v48; // rbx
  boost::detail::sp_counted_base *v49; // rbx
  std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> __k; // [rsp+10h] [rbp-158h] BYREF
  __int128 v51; // [rsp+20h] [rbp-148h]
  __int128 v52; // [rsp+30h] [rbp-138h]
  __int128 v53; // [rsp+40h] [rbp-128h]
  _BYTE v54[56]; // [rsp+50h] [rbp-118h] BYREF
  size_t v55; // [rsp+88h] [rbp-E0h]
  RBX::HumanoidIdentifier *v56; // [rsp+90h] [rbp-D8h]
  RBX::Graphics::GeometryGenerator::Resources __args; // [rsp+98h] [rbp-D0h] BYREF
  RBX::Graphics::FastClusterMeshGenerator::BatchInstance v58; // [rsp+B8h] [rbp-B0h] BYREF
  RBX::Decal *v59; // [rsp+100h] [rbp-68h]
  std::__tree_end_node<std::__tree_node_base<void *> *>::pointer left; // [rsp+108h] [rbp-60h]
  RBX::Graphics::MaterialGenerator::Result v61; // [rsp+110h] [rbp-58h] BYREF

  v9 = decal;
  p_pair1 = (RBX::HumanoidIdentifier *)&this->__pair1_;
  left = this->__pair1_.__value_.__left_;
  if ( !left )
    p_pair1 = 0;
  v13 = (RBX::Graphics::MaterialGenerator *)this->__begin_node_[227].__left_;
  v56 = p_pair1;
  RBX::Graphics::MaterialGenerator::createMaterial(&v61, v13, part, decal, p_pair1, materialFlags);
  if ( v61.material.px )
  {
    v55 = boneIndex;
    if ( (materialFlags & 0x400) != 0 )
      LOBYTE(v61.flags) |= 8u;
    __k.first = (RBX::Graphics::Material *)v61.material.px;
    __k.second = renderQueue;
    v58.part = (RBX::PartInstance *)&__k;
    v14 = std::__tree<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__map_value_compare<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::less<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>>,true>,std::allocator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>>>::__emplace_unique_key_args<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,std::piecewise_construct_t const&,std::tuple<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>&&>,std::tuple<>>(
            this + 14,
            &__k,
            &stru_589DBD,
            (std::tuple<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> &&> *)&v58,
            (std::tuple<> *)&__args);
    ptr = v14.first.__ptr_;
    v16 = v14.first.__ptr_;
    if ( !v14.first.__ptr_[6].__left_ )
    {
      v59 = v9;
      px = (std::__tree_node_base<void *> *)v61.material.px;
      pi = v61.material.pn.pi_;
      if ( v61.material.pn.pi_ )
        _InterlockedAdd(&v61.material.pn.pi_->use_count_, 1u);
      v16[6].__left_ = px;
      v19 = (volatile signed __int32 *)v16[7].__left_;
      v16[7].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)pi;
      if ( v19 )
      {
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> *, _QWORD))(*(_QWORD *)v19 + 16LL))(
            v19,
            &__k,
            *(_QWORD *)&v14.second);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      LODWORD(v16[8].__left_) = renderQueue;
      HIDWORD(v16[8].__left_) = v61.flags;
      LODWORD(v16[9].__left_) = v61.features;
      v9 = v59;
      BYTE4(v16[9].__left_) = v59 != 0;
    }
    v20 = v16[12].__left_;
    if ( (unsigned int)(renderQueue - 7) > 1 )
    {
      v24 = 0;
    }
    else
    {
      if ( !v20
        || (v21 = v16[10].__left_,
            v22 = v21[3].__left_,
            *(std::__tree_end_node<std::__tree_node_base<void *> *>::pointer *)&v21[2].__is_black_ == v22) )
      {
        v23 = 0;
      }
      else
      {
        v23 = *(RBX::PartInstance **)&v22[-3].__is_black_;
      }
      v24 = v23 != part;
    }
    v25 = ptr + 10;
    if ( !v20
      || (v26 = v25->__left_, ((LODWORD(v25->__left_[2].__right_) < 0x8000) & (unsigned __int8)~v24) == 0)
      || (__int64)(*(_QWORD *)&v26[3].__is_black_ - (unsigned __int64)v26[3].__parent_) >> 2 >= (unsigned __int64)*((unsigned int *)this + 80)
      && *(_DWORD *)(*(_QWORD *)&v26[3].__is_black_ - 4LL) != v55 )
    {
      memset(v54, 0, sizeof(v54));
      v53 = 0;
      v52 = 0;
      v51 = 0;
      __k = 0;
      RBX::Graphics::GeometryGenerator::GeometryGenerator((RBX::Graphics::GeometryGenerator *)&__k);
      memset(&v54[8], 0, 48);
      v27 = (char *)operator new(0x88u);
      *((_QWORD *)v27 + 10) = *(_QWORD *)v54;
      v28 = __k;
      v29 = v51;
      v30 = v52;
      *((_OWORD *)v27 + 4) = v53;
      *((_OWORD *)v27 + 3) = v30;
      *((_OWORD *)v27 + 2) = v29;
      *((std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> *)v27 + 1) = v28;
      *(_OWORD *)(v27 + 88) = 0;
      *((_QWORD *)v27 + 13) = 0;
      memset(&v54[8], 0, 24);
      *((_OWORD *)v27 + 7) = 0;
      *((_QWORD *)v27 + 16) = 0;
      memset(&v54[32], 0, 24);
      *((_QWORD *)v27 + 1) = v25;
      v31 = v16[10].__left_;
      *(_QWORD *)v27 = v31;
      v31->__right_ = (std::__tree_node_base<void *>::pointer)v27;
      v16[10].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v27;
      ++v16[12].__left_;
      std::__vector_base<RBX::Graphics::FastClusterMeshGenerator::BatchInstance>::~__vector_base((std::__vector_base<RBX::Graphics::FastClusterMeshGenerator::BatchInstance> *)&v54[8]);
    }
    v32 = v9;
    v33 = v16;
    v34 = v25->__left_;
    v35 = (materialFlags >> 5) & 1;
    if ( v35 )
    {
      v36 = part;
      v37 = this;
    }
    else
    {
      v36 = part;
      v37 = this;
      if ( left )
        LOBYTE(v35) = RBX::HumanoidIdentifier::isPartHead(v56, v36);
    }
    RBX::Graphics::GeometryGenerator::fetchResources(
      &__args,
      v36,
      v56,
      (unsigned __int8)v35,
      asyncResult,
      *((float *)&v37[13].__pair1_.__value_.__left_ + 1));
    RBX::Graphics::GeometryGenerator::Options::Options(
      (RBX::Graphics::GeometryGenerator::Options *)&__k,
      (RBX::Graphics::VisualEngine *)v37->__begin_node_,
      v36,
      v32,
      HIDWORD(v33[8].__left_));
    RBX::Graphics::GeometryGenerator::addInstance(
      (RBX::Graphics::GeometryGenerator *)&v34->__parent_,
      v36,
      v32,
      (const RBX::Graphics::GeometryGenerator::Options *)&__k,
      &__args,
      0);
    parent = (RBX::Graphics::FastClusterMeshGenerator::BatchInstance *)v34[3].__parent_;
    v39 = *(char **)&v34[3].__is_black_;
    v40 = v55;
    if ( parent == (RBX::Graphics::FastClusterMeshGenerator::BatchInstance *)v39 || *((_DWORD *)v39 - 1) != v55 )
    {
      LODWORD(v58.part) = v55;
      if ( (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v39 >= v34[4].__left_ )
      {
        std::vector<unsigned int>::__push_back_slow_path<unsigned int>(
          (std::vector<unsigned int> *)&v34[3].__parent_,
          (unsigned int *)&v58);
        parent = (RBX::Graphics::FastClusterMeshGenerator::BatchInstance *)v34[3].__parent_;
        v39 = *(char **)&v34[3].__is_black_;
      }
      else
      {
        *(_DWORD *)v39 = v55;
        v39 += 4;
        *(_QWORD *)&v34[3].__is_black_ = v39;
      }
    }
    v58.part = v36;
    v58.decal = v32;
    v58.localBoneIndex = ((unsigned __int64)(v39 - (char *)parent) >> 2) - 1;
    v58.uvOffsetScale = v61.uvOffsetScale;
    v58.resources.fileMeshData = __args.fileMeshData;
    if ( __args.fileMeshData.pn.pi_ )
      _InterlockedAdd(&__args.fileMeshData.pn.pi_->use_count_, 1u);
    v58.resources.csgMeshData = __args.csgMeshData;
    if ( __args.csgMeshData.pn.pi_ )
      _InterlockedAdd(&__args.csgMeshData.pn.pi_->use_count_, 1u);
    v41 = v34[3].__left_;
    if ( v41 == v34[3].__right_ )
    {
      parent = &v58;
      std::vector<RBX::Graphics::FastClusterMeshGenerator::BatchInstance>::__push_back_slow_path<RBX::Graphics::FastClusterMeshGenerator::BatchInstance const&>(
        (std::vector<RBX::Graphics::FastClusterMeshGenerator::BatchInstance> *)&v34[2].__is_black_,
        &v58);
    }
    else
    {
      *(float *)&v41[1].__left_ = v58.uvOffsetScale.w;
      v42 = *(_OWORD *)&v58.part;
      *(_OWORD *)&v41->__parent_ = *(_OWORD *)&v58.localBoneIndex;
      *(_OWORD *)&v41->__left_ = v42;
      v41[1].__right_ = (std::__tree_node_base<void *>::pointer)v58.resources.fileMeshData.px;
      v43 = v58.resources.fileMeshData.pn.pi_;
      v41[1].__parent_ = (std::__tree_node_base<void *>::__parent_pointer)v58.resources.fileMeshData.pn.pi_;
      if ( v43 )
        _InterlockedAdd(&v43->use_count_, 1u);
      *(_QWORD *)&v41[1].__is_black_ = v58.resources.csgMeshData.px;
      v44 = v58.resources.csgMeshData.pn.pi_;
      v41[2].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)v58.resources.csgMeshData.pn.pi_;
      if ( v44 )
        _InterlockedAdd(&v44->use_count_, 1u);
      v34[3].__left_ = (std::__tree_end_node<std::__tree_node_base<void *> *>::pointer)((char *)v34[3].__left_ + 72);
    }
    v45 = v58.resources.csgMeshData.pn.pi_;
    if ( v58.resources.csgMeshData.pn.pi_ )
    {
      if ( !_InterlockedSub(&v58.resources.csgMeshData.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::FastClusterMeshGenerator::BatchInstance *, size_t))v45->_vptr$sp_counted_base
         + 2))(
          v45,
          parent,
          v40);
        if ( !_InterlockedSub(&v45->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v45->_vptr$sp_counted_base + 3))(v45);
      }
    }
    v46 = v58.resources.fileMeshData.pn.pi_;
    if ( v58.resources.fileMeshData.pn.pi_ )
    {
      if ( !_InterlockedSub(&v58.resources.fileMeshData.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::FastClusterMeshGenerator::BatchInstance *, size_t))v46->_vptr$sp_counted_base
         + 2))(
          v46,
          parent,
          v40);
        if ( !_InterlockedSub(&v46->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
      }
    }
    v47 = __args.csgMeshData.pn.pi_;
    if ( __args.csgMeshData.pn.pi_ )
    {
      if ( !_InterlockedSub(&__args.csgMeshData.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::FastClusterMeshGenerator::BatchInstance *, size_t))v47->_vptr$sp_counted_base
         + 2))(
          v47,
          parent,
          v40);
        if ( !_InterlockedSub(&v47->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v47->_vptr$sp_counted_base + 3))(v47);
      }
    }
    v48 = __args.fileMeshData.pn.pi_;
    if ( __args.fileMeshData.pn.pi_ )
    {
      if ( !_InterlockedSub(&__args.fileMeshData.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::FastClusterMeshGenerator::BatchInstance *, size_t))v48->_vptr$sp_counted_base
         + 2))(
          v48,
          parent,
          v40);
        if ( !_InterlockedSub(&v48->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v48->_vptr$sp_counted_base + 3))(v48);
      }
    }
  }
  v49 = v61.material.pn.pi_;
  if ( v61.material.pn.pi_ && !_InterlockedSub(&v61.material.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 2))(v49);
    if ( !_InterlockedSub(&v49->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v49->_vptr$sp_counted_base + 3))(v49);
  }
}


// Address: 0x1fc2890 | Name: _ZN3RBX8Graphics24FastClusterMeshGenerator8finalizeEPNS0_11FastClusterE
unsigned int __fastcall RBX::Graphics::FastClusterMeshGenerator::finalize(
        RBX::Graphics::FastClusterMeshGenerator *this,
        RBX::Graphics::FastCluster *cluster)
{
  RBX::Graphics::FastClusterMeshGenerator *v3; // rbx
  _QWORD *v4; // rbp
  __int64 i; // rbx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rbp
  bool v9; // zf
  std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *v10; // rdi
  std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *v11; // rsi
  void *v12; // rdi
  __m128i v13; // xmm0
  RBX::Graphics::FastClusterMeshGenerator *v14; // r14
  char *v15; // rax
  unsigned __int64 v16; // rdx
  unsigned int indexCount; // eax
  unsigned int vertexCount; // edx
  unsigned int v19; // ebp
  char *v20; // rax
  boost::shared_ptr<RBX::Graphics::Geometry>::element_type *px; // rcx
  __int64 v22; // r13
  __int64 v23; // rbp
  __int64 v24; // rax
  int v25; // r12d
  RBX::Graphics::Device *v26; // rbx
  const boost::shared_ptr<RBX::Graphics::VertexLayout> *VertexLayout; // rax
  RBX::Graphics::Device *v28; // rsi
  boost::shared_ptr<RBX::Graphics::Geometry> v29; // rax
  boost::shared_ptr<RBX::Graphics::Geometry> si128; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v32; // rbx
  RBX::Graphics::Device *v33; // rbx
  const boost::shared_ptr<RBX::Graphics::VertexLayout> *v34; // rax
  RBX::Graphics::Device *v35; // rsi
  boost::shared_ptr<RBX::Graphics::Geometry> v36; // rax
  boost::shared_ptr<RBX::Graphics::Geometry> v37; // xmm0
  boost::detail::sp_counted_base *v38; // rbx
  boost::detail::sp_counted_base *v39; // rbx
  const RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *v40; // rdx
  unsigned int *v41; // r13
  __m128i v42; // xmm1
  unsigned int v43; // ebp
  const RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *v44; // r12
  unsigned int *v45; // rbx
  const RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *v46; // r13
  unsigned int *v47; // r14
  unsigned int v48; // r8d
  boost::shared_ptr<RBX::Graphics::Geometry> v49; // xmm0
  boost::detail::sp_counted_base *v50; // rbx
  boost::detail::sp_counted_base *v51; // rbx
  RBX::Graphics::RenderQueue::Id renderQueue; // r12d
  bool isDecal; // bl
  RBX::Graphics::FastClusterEntity *v54; // rbp
  float v55; // xmm0_4
  __m128i v56; // xmm0
  boost::detail::sp_counted_base *v57; // rbx
  int (**v58)(void); // rax
  boost::detail::sp_counted_base *v59; // rbx
  unsigned __int64 v60; // r13
  __int64 v61; // rbp
  int (**v62)(void); // rax
  unsigned int v63; // r14d
  RBX::Profiler::Token v64; // rbp
  uint64_t v65; // rbx
  boost::detail::sp_counted_base *v66; // rbx
  boost::detail::sp_counted_base *v67; // rbx
  boost::detail::sp_counted_base *v68; // rbx
  boost::detail::sp_counted_base *v69; // rbx
  boost::detail::sp_counted_base *v70; // rbx
  boost::detail::sp_counted_base *v71; // rbx
  unsigned int v73; // [rsp+44h] [rbp-1B4h]
  unsigned int v74; // [rsp+50h] [rbp-1A8h]
  unsigned int v75; // [rsp+5Ch] [rbp-19Ch]
  void *ptr[2]; // [rsp+60h] [rbp-198h] BYREF
  void *v77; // [rsp+70h] [rbp-188h]
  __m128i v78; // [rsp+80h] [rbp-178h] BYREF
  RBX::Graphics::GeometryBatch __x; // [rsp+90h] [rbp-168h] BYREF
  unsigned int offset[4]; // [rsp+B0h] [rbp-148h] BYREF
  boost::shared_ptr<RBX::Graphics::Geometry> v81; // [rsp+C0h] [rbp-138h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer>_0 ibShadow; // [rsp+D0h] [rbp-128h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer>_0 vbShadow; // [rsp+E0h] [rbp-118h] BYREF
  RBX::Graphics::FastClusterMeshGenerator *v84; // [rsp+F8h] [rbp-100h]
  unsigned __int16 *iptr; // [rsp+100h] [rbp-F8h] BYREF
  RBX::Graphics::GeometryGenerator::Vertex *vptr; // [rsp+108h] [rbp-F0h] BYREF
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+110h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer>_0 ib; // [rsp+120h] [rbp-D8h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer>_0 vb; // [rsp+130h] [rbp-C8h] BYREF
  uint64_t enterTimestamp; // [rsp+140h] [rbp-B8h]
  RBX::Profiler::Token token; // [rsp+148h] [rbp-B0h]
  unsigned __int16 *iptrShadow; // [rsp+150h] [rbp-A8h] BYREF
  RBX::Graphics::GeometryGenerator::ShadowVertex *vptrShadow; // [rsp+158h] [rbp-A0h] BYREF
  __int64 v94; // [rsp+160h] [rbp-98h]
  unsigned __int64 v95; // [rsp+168h] [rbp-90h]
  RBX::Graphics::GeometryBatch geometryShadow; // [rsp+170h] [rbp-88h] BYREF
  RBX::Graphics::GeometryBatch v97; // [rsp+190h] [rbp-68h] BYREF
  RBX::Extents localBounds; // [rsp+1B0h] [rbp-48h] BYREF

  v3 = this;
  v84 = this;
  if ( !(_BYTE)byte_2AB8CA8 && __cxa_guard_acquire(&byte_2AB8CA8) )
  {
    qword_2AB8CA0 = RBX::Profiler::getToken("Render", "finalize", -1);
    __cxa_guard_release(&byte_2AB8CA8);
    v3 = v84;
  }
  token = qword_2AB8CA0;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8CA0);
  *(_OWORD *)ptr = 0;
  v77 = 0;
  v4 = (_QWORD *)*((_QWORD *)v3 + 42);
  v78.m128i_i64[0] = (__int64)v3 + 344;
  if ( v4 == (_QWORD *)((char *)v3 + 344) )
  {
    v11 = 0;
    v10 = 0;
  }
  else
  {
    do
    {
      for ( i = v4[11]; (_QWORD *)i != v4 + 10; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_QWORD *)(i + 88) != *(_QWORD *)(i + 96) && *(_DWORD *)(i + 72) && *(_DWORD *)(i + 80) )
        {
          __x.geometry.px = v4 + 6;
          __x.geometry.pn.pi_ = (boost::detail::sp_counted_base *)(i + 16);
          if ( ptr[1] >= v77 )
          {
            std::vector<std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *>>::__push_back_slow_path<std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *>>(
              (std::vector<std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *>> *)ptr,
              (std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *)&__x);
          }
          else
          {
            *(__m128i *)ptr[1] = _mm_loadu_si128((const __m128i *)&__x);
            ptr[1] = (char *)ptr[1] + 16;
          }
        }
      }
      v6 = (_QWORD *)v4[1];
      if ( v6 )
      {
        do
        {
          v7 = v6;
          v6 = (_QWORD *)*v6;
        }
        while ( v6 );
      }
      else
      {
        v7 = (_QWORD *)v4[2];
        if ( (_QWORD *)*v7 != v4 )
        {
          v8 = (__int64)(v4 + 2);
          do
          {
            v7 = *(_QWORD **)(*(_QWORD *)v8 + 16LL);
            v9 = *v7 == *(_QWORD *)v8;
            v8 = *(_QWORD *)v8 + 16LL;
          }
          while ( !v9 );
        }
      }
      v4 = v7;
    }
    while ( v7 != (_QWORD *)v78.m128i_i64[0] );
    v10 = (std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *)ptr[0];
    v11 = (std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *)ptr[1];
  }
  std::__sort<RBX::Graphics::FastClusterMeshGenerator::BatchMaterialPlasticLODComparator &,std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *>(
    v10,
    v11,
    (RBX::Graphics::FastClusterMeshGenerator::BatchMaterialPlasticLODComparator *)&__x);
  v12 = ptr[0];
  v13 = 0;
  v14 = v84;
  if ( ptr[1] != ptr[0] )
  {
    v15 = (char *)ptr[0] + 8;
    v13 = 0;
    v16 = 0;
    do
    {
      v13 = _mm_add_epi32(v13, _mm_shuffle_epi32(_mm_loadu_si128((const __m128i *)(*(_QWORD *)v15 + 56LL)), 39));
      ++v16;
      v15 += 16;
    }
    while ( v16 < ((char *)ptr[1] - (char *)ptr[0]) >> 4 );
  }
  indexCount = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 78));
  vertexCount = _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 231));
  if ( !(indexCount | vertexCount) )
  {
    v19 = 0;
    if ( !ptr[0] )
      goto LABEL_112;
    goto LABEL_111;
  }
  vb = 0;
  vbShadow = 0;
  ib = 0;
  ibShadow = 0;
  vptr = 0;
  vptrShadow = 0;
  iptr = 0;
  iptrShadow = 0;
  v75 = vertexCount;
  v19 = 0;
  if ( RBX::Graphics::FastClusterMeshGenerator::setupSharedGeometry<RBX::Graphics::GeometryGenerator::Vertex>(
         v84,
         &vb,
         &vbShadow,
         &ib,
         &ibShadow,
         &vptr,
         &vptrShadow,
         &iptr,
         &iptrShadow,
         vertexCount,
         _mm_cvtsi128_si32(_mm_shuffle_epi32(v13, 229)),
         indexCount,
         _mm_cvtsi128_si32(v13)) )
  {
    geometry = 0;
    v81 = 0;
    v20 = (char *)ptr[0];
    if ( ptr[1] != ptr[0] )
    {
      px = 0;
      v22 = 1;
      v23 = 8;
      v78 = 0;
      v73 = 0;
      v74 = 0;
      while ( 1 )
      {
        v24 = *(_QWORD *)&v20[v23];
        v25 = *(_DWORD *)(v24 + 60);
        if ( !px || *(_DWORD *)(v24 + 56) + _mm_cvtsi128_si32(_mm_shuffle_epi32(v78, 231)) - v74 >= 0x10000 )
        {
          v26 = *(RBX::Graphics::Device **)(*(_QWORD *)v14 + 8LL);
          VertexLayout = RBX::Graphics::FastClusterMeshGenerator::getVertexLayout(v14, 0);
          v28 = v26;
          v74 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v78, 231));
          v29 = RBX::Graphics::Device::createGeometry(v26, VertexLayout, &vb, &ib, v74);
          si128 = (boost::shared_ptr<RBX::Graphics::Geometry>)_mm_load_si128((const __m128i *)&__x);
          __x.geometry = 0;
          pi = geometry.pn.pi_;
          geometry = si128;
          if ( pi )
          {
            if ( !_InterlockedSub(&pi->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
               + 2))(
                pi,
                v28,
                v29.pn.pi_);
              if ( !_InterlockedSub(&pi->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
            }
          }
          v32 = __x.geometry.pn.pi_;
          if ( __x.geometry.pn.pi_ )
          {
            if ( !_InterlockedSub(&__x.geometry.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base
               + 2))(
                v32,
                v28,
                v29.pn.pi_);
              if ( !_InterlockedSub(&v32->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v32->_vptr$sp_counted_base + 3))(v32);
            }
          }
        }
        if ( v81.px )
        {
          if ( v25 + _mm_cvtsi128_si32(_mm_shuffle_epi32(v78, 231)) - v73 < 0x10000 || !vbShadow.px )
            goto LABEL_52;
        }
        else if ( !vbShadow.px )
        {
          goto LABEL_52;
        }
        if ( ibShadow.px )
        {
          v33 = *(RBX::Graphics::Device **)(*(_QWORD *)v14 + 8LL);
          v34 = RBX::Graphics::FastClusterMeshGenerator::getVertexLayout(v14, 1);
          v35 = v33;
          v73 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v78, 229));
          v36 = RBX::Graphics::Device::createGeometry(v33, v34, &vbShadow, &ibShadow, v73);
          v37 = (boost::shared_ptr<RBX::Graphics::Geometry>)_mm_load_si128((const __m128i *)&__x);
          __x.geometry = 0;
          v38 = v81.pn.pi_;
          v81 = v37;
          if ( v38 )
          {
            if ( !_InterlockedSub(&v38->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base
               + 2))(
                v38,
                v35,
                v36.pn.pi_);
              if ( !_InterlockedSub(&v38->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v38->_vptr$sp_counted_base + 3))(v38);
            }
          }
          v39 = __x.geometry.pn.pi_;
          if ( __x.geometry.pn.pi_ )
          {
            if ( !_InterlockedSub(&__x.geometry.pn.pi_->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base
               + 2))(
                v39,
                v35,
                v36.pn.pi_);
              if ( !_InterlockedSub(&v39->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v39->_vptr$sp_counted_base + 3))(v39);
            }
          }
        }
LABEL_52:
        v95 = v22;
        v40 = *(const RBX::Graphics::FastClusterMeshGenerator::MaterialGroup **)((char *)ptr[0] + v23 - 8);
        v94 = v23;
        v41 = *(unsigned int **)((char *)ptr[0] + v23);
        v42 = _mm_load_si128(&v78);
        v43 = _mm_cvtsi128_si32(_mm_shuffle_epi32(v42, 78));
        *(_QWORD *)offset = (unsigned int)_mm_cvtsi128_si32(v42);
        v44 = v40;
        RBX::Graphics::FastClusterMeshGenerator::generateBatchGeometry(
          &localBounds,
          v14,
          v40,
          (const RBX::Graphics::FastClusterMeshGenerator::Batch *)v41,
          &vptr[v74],
          &vptrShadow[v73],
          &iptr[v43],
          &iptrShadow[*(_QWORD *)offset],
          _mm_cvtsi128_si32(_mm_shuffle_epi32(v42, 231)) - v74,
          _mm_cvtsi128_si32(_mm_shuffle_epi32(v42, 229)) - v73,
          *((_BYTE *)cluster + 264));
        v45 = v41;
        RBX::Graphics::GeometryBatch::GeometryBatch(
          &__x,
          &geometry,
          RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
          v43,
          v41[16]);
        RBX::Graphics::GeometryBatch::GeometryBatch(&geometryShadow);
        v46 = v44;
        v47 = v45;
        if ( v81.px )
        {
          v48 = v45[17];
          if ( v48 )
          {
            RBX::Graphics::GeometryBatch::GeometryBatch(
              &v97,
              &v81,
              RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
              offset[0],
              v48);
            v49 = (boost::shared_ptr<RBX::Graphics::Geometry>)_mm_load_si128((const __m128i *)&v97);
            v97.geometry = 0;
            v50 = geometryShadow.geometry.pn.pi_;
            geometryShadow.geometry = v49;
            if ( v50 )
            {
              if ( !_InterlockedSub(&v50->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 2))(v50);
                if ( !_InterlockedSub(&v50->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v50->_vptr$sp_counted_base + 3))(v50);
              }
            }
            geometryShadow.count = v97.count;
            *(_QWORD *)&geometryShadow.primitive = *(_QWORD *)&v97.primitive;
            v51 = v97.geometry.pn.pi_;
            if ( v97.geometry.pn.pi_ )
            {
              if ( !_InterlockedSub(&v97.geometry.pn.pi_->use_count_, 1u) )
              {
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 2))(v51);
                if ( !_InterlockedSub(&v51->weak_count_, 1u) )
                  (*((void (__fastcall **)(boost::detail::sp_counted_base *))v51->_vptr$sp_counted_base + 3))(v51);
              }
            }
          }
        }
        renderQueue = v44->renderQueue;
        if ( renderQueue == RBX::Graphics::RenderQueue::Id::Id_Transparent )
        {
          renderQueue = 9 - (*((_QWORD *)cluster + 31) == 0);
        }
        else if ( renderQueue == RBX::Graphics::RenderQueue::Id::Id_Opaque )
        {
          renderQueue = 3 * (*((_QWORD *)cluster + 31) != 0);
        }
        isDecal = v46->isDecal;
        v54 = (RBX::Graphics::FastClusterEntity *)operator new(0x98u);
        v55 = 0.0;
        if ( isDecal )
          v55 = -0.0099999998;
        RBX::Graphics::FastClusterEntity::FastClusterEntity(
          v54,
          cluster,
          &__x,
          &geometryShadow,
          &v46->material,
          renderQueue,
          v55,
          0xFFu,
          (const std::vector<unsigned int> *)(v47 + 24),
          &localBounds,
          v46->materialFeatures);
        RBX::Graphics::RenderNode::addEntity(cluster, (RBX::Graphics::RenderEntity *)v54);
        v56 = _mm_loadu_si128((const __m128i *)(v47 + 14));
        v57 = geometryShadow.geometry.pn.pi_;
        if ( geometryShadow.geometry.pn.pi_ )
        {
          if ( !_InterlockedSub(&geometryShadow.geometry.pn.pi_->use_count_, 1u) )
          {
            v58 = v57->_vptr$sp_counted_base;
            *(__m128i *)offset = v56;
            ((void (__fastcall *)(boost::detail::sp_counted_base *))v58[2])(v57);
            v56 = _mm_load_si128((const __m128i *)offset);
            if ( !_InterlockedSub(&v57->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v57->_vptr$sp_counted_base + 3))(
                v57,
                *(double *)v56.m128i_i64);
              v56 = _mm_load_si128((const __m128i *)offset);
            }
          }
        }
        v59 = __x.geometry.pn.pi_;
        v14 = v84;
        v60 = v95;
        v61 = v94;
        if ( __x.geometry.pn.pi_ )
        {
          if ( !_InterlockedSub(&__x.geometry.pn.pi_->use_count_, 1u) )
          {
            v62 = v59->_vptr$sp_counted_base;
            *(__m128i *)offset = v56;
            ((void (__fastcall *)(boost::detail::sp_counted_base *))v62[2])(v59);
            v56 = _mm_load_si128((const __m128i *)offset);
            if ( !_InterlockedSub(&v59->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v59->_vptr$sp_counted_base + 3))(
                v59,
                *(double *)v56.m128i_i64);
              v56 = _mm_load_si128((const __m128i *)offset);
            }
          }
        }
        v20 = (char *)ptr[0];
        if ( v60 >= ((char *)ptr[1] - (char *)ptr[0]) >> 4 )
          break;
        v78 = _mm_add_epi32(_mm_load_si128(&v78), _mm_shuffle_epi32(v56, 39));
        px = geometry.px;
        v22 = v60 + 1;
        v23 = v61 + 16;
      }
    }
    v63 = v75;
    if ( vptr && iptr )
    {
      if ( !(_BYTE)byte_2AB8CB8 && __cxa_guard_acquire(&byte_2AB8CB8) )
      {
        qword_2AB8CB0 = RBX::Profiler::getToken("Render", "upload", -1);
        __cxa_guard_release(&byte_2AB8CB8);
        v63 = v75;
      }
      v64 = qword_2AB8CB0;
      v65 = RBX::Profiler::enterRegion(qword_2AB8CB0);
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)vb.px + 48LL))(vb.px);
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)ib.px + 48LL))(ib.px);
      if ( vbShadow.px )
        (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)vbShadow.px + 48LL))(vbShadow.px);
      if ( ibShadow.px )
        (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)ibShadow.px + 48LL))(ibShadow.px);
      RBX::Profiler::leaveRegion(v64, v65);
    }
    v66 = v81.pn.pi_;
    if ( v81.pn.pi_ )
    {
      if ( !_InterlockedSub(&v81.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 2))(v66);
        if ( !_InterlockedSub(&v66->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v66->_vptr$sp_counted_base + 3))(v66);
      }
    }
    v67 = geometry.pn.pi_;
    if ( geometry.pn.pi_ )
    {
      if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 2))(v67);
        if ( !_InterlockedSub(&v67->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
      }
    }
    v19 = v63;
  }
  v68 = ibShadow.pn.pi_;
  if ( ibShadow.pn.pi_ )
  {
    if ( !_InterlockedSub(&ibShadow.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 2))(v68);
      if ( !_InterlockedSub(&v68->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v68->_vptr$sp_counted_base + 3))(v68);
    }
  }
  v69 = ib.pn.pi_;
  if ( ib.pn.pi_ )
  {
    if ( !_InterlockedSub(&ib.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 2))(v69);
      if ( !_InterlockedSub(&v69->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v69->_vptr$sp_counted_base + 3))(v69);
    }
  }
  v70 = vbShadow.pn.pi_;
  if ( vbShadow.pn.pi_ )
  {
    if ( !_InterlockedSub(&vbShadow.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 2))(v70);
      if ( !_InterlockedSub(&v70->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v70->_vptr$sp_counted_base + 3))(v70);
    }
  }
  v71 = vb.pn.pi_;
  if ( vb.pn.pi_ )
  {
    if ( !_InterlockedSub(&vb.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 2))(v71);
      if ( !_InterlockedSub(&v71->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 3))(v71);
    }
  }
  v12 = ptr[0];
  if ( ptr[0] )
  {
LABEL_111:
    ptr[1] = v12;
    operator delete(v12);
  }
LABEL_112:
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return v19;
}


// Address: 0x1fc36a0 | Name: _ZN3RBX8Graphics24FastClusterMeshGeneratorD2Ev
void __fastcall RBX::Graphics::FastClusterMeshGenerator::~FastClusterMeshGenerator(
        RBX::Graphics::FastClusterMeshGenerator *this)
{
  void *v2; // rdi
  void *v3; // rdi

  RBX::Graphics::MaterialGenerator::invalidateCompositCache(*(RBX::Graphics::MaterialGenerator **)(*(_QWORD *)this
                                                                                                 + 1816LL));
  v2 = (void *)*((_QWORD *)this + 45);
  if ( v2 )
  {
    *((_QWORD *)this + 46) = v2;
    operator delete(v2);
  }
  std::__tree<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__map_value_compare<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::less<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>>,true>,std::allocator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>>>::destroy(
    (std::__tree<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__map_value_compare<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::less<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> >,true>,std::allocator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup> > > *)this
  + 14,
    *((std::__tree<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::__map_value_compare<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup>,std::less<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id> >,true>,std::allocator<std::__value_type<std::pair<RBX::Graphics::Material *,RBX::Graphics::RenderQueue::Id>,RBX::Graphics::FastClusterMeshGenerator::MaterialGroup> > >::__node_pointer *)this
    + 43));
  if ( (*((_BYTE *)this + 240) & 1) != 0 )
  {
    operator delete(*((void **)this + 32));
    if ( (*((_BYTE *)this + 200) & 1) == 0 )
    {
LABEL_5:
      if ( (*((_BYTE *)this + 160) & 1) == 0 )
        goto LABEL_7;
      goto LABEL_6;
    }
  }
  else if ( (*((_BYTE *)this + 200) & 1) == 0 )
  {
    goto LABEL_5;
  }
  operator delete(*((void **)this + 27));
  if ( (*((_BYTE *)this + 160) & 1) != 0 )
LABEL_6:
    operator delete(*((void **)this + 22));
LABEL_7:
  v3 = (void *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    *((_QWORD *)this + 18) = v3;
    operator delete(v3);
  }
}


// Address: 0x1fc4110 | Name: _ZN3RBX8Graphics24FastClusterMeshGenerator19setupSharedGeometryINS0_17GeometryGenerator6VertexEEEbRN5boost10shared_ptrINS0_6BufferEEES9_S9_S9_RPT_RPNS3_12ShadowVertexERPtSH_jjjj
__int64 __fastcall RBX::Graphics::FastClusterMeshGenerator::setupSharedGeometry<RBX::Graphics::GeometryGenerator::Vertex>(
        RBX::Graphics::FastClusterMeshGenerator *this,
        boost::shared_ptr<RBX::Graphics::Buffer>_0 *vb,
        boost::shared_ptr<RBX::Graphics::Buffer>_0 *vbShadow,
        boost::shared_ptr<RBX::Graphics::Buffer>_0 *ib,
        boost::shared_ptr<RBX::Graphics::Buffer>_0 *ibShadow,
        RBX::Graphics::GeometryGenerator::Vertex **vptr,
        RBX::Graphics::GeometryGenerator::ShadowVertex **vptrShadow,
        unsigned __int16 **iptr,
        unsigned __int16 **iptrShadow,
        unsigned int vertexCount,
        unsigned int vertexCountShadow,
        unsigned int indexCount,
        unsigned int indexCountShadow)
{
  RBX::Profiler::Token v15; // rbp
  uint64_t v16; // r13
  __int64 *v17; // rsi
  __int64 v18; // rax
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v19; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v21; // rbx
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v22; // xmm0
  boost::detail::sp_counted_base *v23; // rbx
  volatile signed __int32 *v24; // rbx
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v25; // xmm0
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v28; // xmm0
  volatile signed __int32 *v29; // rbx
  volatile signed __int32 *v30; // rbx
  __int64 v31; // rax
  RBX::Graphics::GeometryGenerator::Vertex **v32; // rbx
  RBX::Graphics::GeometryGenerator::Vertex *v33; // rax
  boost::shared_ptr<RBX::Graphics::Buffer>_0 v35; // [rsp+0h] [rbp-78h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer>_0 *v36; // [rsp+10h] [rbp-68h]
  boost::shared_ptr<RBX::Graphics::Buffer>_0 *v37; // [rsp+18h] [rbp-60h]
  void *arg0; // [rsp+20h] [rbp-58h]
  unsigned __int64 v39; // [rsp+28h] [rbp-50h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-48h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-40h]
  RBX::Graphics::GeometryGenerator::Vertex **v42; // [rsp+40h] [rbp-38h]

  v42 = vptr;
  v36 = ibShadow;
  v37 = vbShadow;
  if ( !(_BYTE)byte_2AB8CC8 && __cxa_guard_acquire(&byte_2AB8CC8) )
  {
    qword_2AB8CC0 = RBX::Profiler::getToken("Render", "create", -1);
    __cxa_guard_release(&byte_2AB8CC8);
  }
  v15 = qword_2AB8CC0;
  v16 = RBX::Profiler::enterRegion(qword_2AB8CC0);
  v17 = *(__int64 **)(*(_QWORD *)this + 8LL);
  arg0 = (void *)vertexCount;
  v18 = *v17;
  v39 = 48LL * vertexCount;
  token = v15;
  enterTimestamp = v16;
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>_0 *, __int64 *, _QWORD, unsigned __int64, __int64, _QWORD))(v18 + 120))(
    &v35,
    v17,
    0,
    v39,
    48,
    0);
  v19 = v35;
  v35 = 0;
  pi = vb->pn.pi_;
  *vb = v19;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v21 = (volatile signed __int32 *)v35.pn.pi_;
  if ( v35.pn.pi_ )
  {
    if ( !_InterlockedSub(&v35.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 16LL))(v21);
      if ( !_InterlockedSub(v21 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 24LL))(v21);
    }
  }
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>_0 *, _QWORD, __int64, _QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 120LL))(
    &v35,
    *(_QWORD *)(*(_QWORD *)this + 8LL),
    1,
    2 * indexCount,
    2,
    0);
  v22 = v35;
  v35 = 0;
  v23 = ib->pn.pi_;
  *ib = v22;
  if ( v23 )
  {
    if ( !_InterlockedSub(&v23->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 2))(v23);
      if ( !_InterlockedSub(&v23->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v23->_vptr$sp_counted_base + 3))(v23);
    }
  }
  v24 = (volatile signed __int32 *)v35.pn.pi_;
  if ( v35.pn.pi_ )
  {
    if ( !_InterlockedSub(&v35.pn.pi_->use_count_, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 16LL))(v24);
      if ( !_InterlockedSub(v24 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 24LL))(v24);
    }
  }
  if ( vertexCountShadow && indexCountShadow )
  {
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>_0 *, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 120LL))(
      &v35,
      *(_QWORD *)(*(_QWORD *)this + 8LL),
      0,
      24 * vertexCountShadow,
      24,
      0);
    v25 = v35;
    v35 = 0;
    v26 = (volatile signed __int32 *)v37->pn.pi_;
    *v37 = v25;
    if ( v26 )
    {
      if ( !_InterlockedSub(v26 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        if ( !_InterlockedSub(v26 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 24LL))(v26);
      }
    }
    v27 = (volatile signed __int32 *)v35.pn.pi_;
    if ( v35.pn.pi_ )
    {
      if ( !_InterlockedSub(&v35.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 16LL))(v27);
        if ( !_InterlockedSub(v27 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 24LL))(v27);
      }
    }
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>_0 *, _QWORD, __int64, _QWORD, __int64, _QWORD))(**(_QWORD **)(*(_QWORD *)this + 8LL) + 120LL))(
      &v35,
      *(_QWORD *)(*(_QWORD *)this + 8LL),
      1,
      2 * indexCountShadow,
      2,
      0);
    v28 = v35;
    v35 = 0;
    v29 = (volatile signed __int32 *)v36->pn.pi_;
    *v36 = v28;
    if ( v29 )
    {
      if ( !_InterlockedSub(v29 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 16LL))(v29);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    v30 = (volatile signed __int32 *)v35.pn.pi_;
    if ( v35.pn.pi_ )
    {
      if ( !_InterlockedSub(&v35.pn.pi_->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 16LL))(v30);
        if ( !_InterlockedSub(v30 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
      }
    }
  }
  v31 = (*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)vb->px + 40LL))(vb->px);
  v32 = v42;
  *v42 = (RBX::Graphics::GeometryGenerator::Vertex *)v31;
  *iptr = (unsigned __int16 *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)ib->px + 40LL))(ib->px);
  if ( v37->px )
    *vptrShadow = (RBX::Graphics::GeometryGenerator::ShadowVertex *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)v37->px + 40LL))(v37->px);
  if ( v36->px )
    *iptrShadow = (unsigned __int16 *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)v36->px + 40LL))(v36->px);
  v33 = *v32;
  if ( !*v32 || !*iptr || v37->px && !*vptrShadow || (LOBYTE(v32) = 1, v36->px) && !*iptrShadow )
  {
    if ( v33 )
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)vb->px + 48LL))(vb->px);
    if ( *vptrShadow )
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)v37->px + 48LL))(v37->px);
    if ( *iptr )
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)ib->px + 48LL))(ib->px);
    if ( *iptrShadow )
      (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)v36->px + 48LL))(v36->px);
    if ( byte_2B132B8 )
      FLog::FastLog(
        byte_2B132B8,
        "Error locking part geometry buffers: %d vertices, %d indices",
        arg0,
        (const void *)indexCount,
        0);
    LODWORD(v32) = 0;
    RBX::StandardOut::printf(MESSAGE_ERROR, "Failed to lock %d kB VRAM for part render data", v39 >> 10);
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return (unsigned int)v32;
}


// Address: 0x1fc4690 | Name: _ZN3RBX8Graphics24FastClusterMeshGenerator15getVertexLayoutEb
const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *__fastcall RBX::Graphics::FastClusterMeshGenerator::getVertexLayout(
        RBX::Graphics::FastClusterMeshGenerator *this,
        bool shadow)
{
  boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *v2; // rbx
  RBX::Graphics::Device *v4; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  volatile signed __int32 *pi; // r14
  RBX::Graphics::Device *v7; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> v8; // rax
  volatile signed __int32 *v9; // r14
  boost::shared_ptr<RBX::Graphics::VertexLayout>_0 v10; // [rsp+0h] [rbp-28h]

  v2 = (boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *)(*(_QWORD *)this + 1824LL);
  if ( shadow )
    v2 = (boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *)(*(_QWORD *)this + 1840LL);
  if ( !v2->px )
  {
    if ( shadow )
    {
      if ( !(_BYTE)byte_2AB8D10 && __cxa_guard_acquire(&byte_2AB8D10) )
      {
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)stru_2AB8CD0,
          0,
          0,
          RBX::Graphics::VertexLayout::Format::Format_Float3,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
          0);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8CD0[1],
          0,
          0xCu,
          RBX::Graphics::VertexLayout::Format::Format_UByte4,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
          0);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8CD0[2],
          0,
          0x10u,
          RBX::Graphics::VertexLayout::Format::Format_Float2,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
          0);
        __cxa_guard_release(&byte_2AB8D10);
      }
      v4 = *(RBX::Graphics::Device **)(*(_QWORD *)this + 8LL);
      VertexLayout = RBX::Graphics::Device::createVertexLayout(v4, stru_2AB8CD0, 3u, 0x18u);
      pi = (volatile signed __int32 *)v2->pn.pi_;
      *v2 = v10;
      if ( pi )
      {
        if ( !_InterlockedSub(pi + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
            pi,
            v4,
            VertexLayout.pn.pi_);
          if ( !_InterlockedSub(pi + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
        }
      }
    }
    else
    {
      if ( !(_BYTE)byte_2AB8DC0 && __cxa_guard_acquire(&byte_2AB8DC0) )
      {
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)stru_2AB8D20,
          0,
          0,
          RBX::Graphics::VertexLayout::Format::Format_Float3,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
          0);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8D20[1],
          0,
          0xCu,
          RBX::Graphics::VertexLayout::Format::Format_UByte4,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Normal,
          0);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8D20[2],
          0,
          0x10u,
          RBX::Graphics::VertexLayout::Format::Format_Color,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
          0);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8D20[3],
          0,
          0x14u,
          RBX::Graphics::VertexLayout::Format::Format_UByte4,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
          1u);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8D20[4],
          0,
          0x18u,
          RBX::Graphics::VertexLayout::Format::Format_Float2,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
          0);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8D20[5],
          0,
          0x20u,
          RBX::Graphics::VertexLayout::Format::Format_Float2,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
          1u);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8D20[6],
          0,
          0x28u,
          RBX::Graphics::VertexLayout::Format::Format_UByte4,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
          2u);
        RBX::Graphics::VertexLayout::Element::Element(
          (RBX::Graphics::VertexLayout::Element *)&stru_2AB8D20[7],
          0,
          0x2Cu,
          RBX::Graphics::VertexLayout::Format::Format_UByte4,
          RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
          3u);
        __cxa_guard_release(&byte_2AB8DC0);
      }
      v7 = *(RBX::Graphics::Device **)(*(_QWORD *)this + 8LL);
      v8 = RBX::Graphics::Device::createVertexLayout(v7, stru_2AB8D20, 8u, 0x30u);
      v9 = (volatile signed __int32 *)v2->pn.pi_;
      *v2 = v10;
      if ( v9 )
      {
        if ( !_InterlockedSub(v9 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v9 + 16LL))(
            v9,
            v7,
            v8.pn.pi_);
          if ( !_InterlockedSub(v9 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
        }
      }
    }
  }
  return v2;
}


// Address: 0x1fc4a20 | Name: _ZN3RBX8Graphics24FastClusterMeshGenerator21generateBatchGeometryERKNS1_13MaterialGroupERKNS1_5BatchEPNS0_17GeometryGenerator6VertexEPNS8_12ShadowVertexEPtSD_jjb
RBX::Extents *__fastcall RBX::Graphics::FastClusterMeshGenerator::generateBatchGeometry(
        RBX::Extents *__return_ptr retstr,
        RBX::Graphics::FastClusterMeshGenerator *this,
        const RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *mg,
        const RBX::Graphics::FastClusterMeshGenerator::Batch *batch,
        RBX::Graphics::GeometryGenerator::Vertex *vbptr,
        RBX::Graphics::GeometryGenerator::ShadowVertex *vbptrShadow,
        unsigned __int16 *ibptr,
        unsigned __int16 *ibptrShadow,
        unsigned int vertexOffset,
        unsigned int vertexOffsetShadow)
{
  RBX::HumanoidIdentifier *v12; // rcx
  const RBX::Graphics::FastClusterMeshGenerator::Batch *v13; // rcx
  __int64 v14; // r13
  __m128 v15; // xmm1
  float v16; // xmm2_4
  __int64 v17; // rsi
  __int64 v18; // r12
  __int64 v19; // r14
  const RBX::PartInstance *v20; // rdi
  __int64 v21; // rbx
  const RBX::PartInstance *v22; // rbp
  const RBX::CoordinateFrame *CoordinateFrame; // rax
  const G3D::CoordinateFrame *v24; // r15
  const RBX::CoordinateFrame *v25; // rax
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  float x; // xmm4_4
  float v29; // xmm1_4
  float y; // xmm5_4
  float z; // xmm3_4
  float v32; // xmm2_4
  float v33; // xmm0_4
  __m128 v34; // xmm6
  __m128 v35; // xmm7
  __m128 v36; // xmm6
  __m128 v37; // xmm6
  __m128 v38; // xmm7
  __m128 v39; // xmm6
  __m128 v40; // xmm6
  __m128 v41; // xmm7
  __m128 v42; // xmm4
  __m128 v43; // xmm3
  __m128 v44; // xmm4
  bool v45; // cf
  __m128 v46; // rt1
  __m128 v47; // xmm3
  float v48; // xmm3_4
  float v50; // [rsp+Ch] [rbp-18Ch]
  __m128 v51; // [rsp+10h] [rbp-188h]
  uint64_t enterTimestamp; // [rsp+30h] [rbp-168h]
  RBX::Profiler::Token token; // [rsp+38h] [rbp-160h]
  __int64 v56; // [rsp+48h] [rbp-150h]
  __m128 v57; // [rsp+50h] [rbp-148h]
  __m128 v58; // [rsp+60h] [rbp-138h]
  RBX::HumanoidIdentifier *humanoidIdentifier; // [rsp+78h] [rbp-120h]
  RBX::Decal *decal; // [rsp+88h] [rbp-110h]
  RBX::Graphics::VisualEngine *visualEngine; // [rsp+98h] [rbp-100h]
  G3D::CoordinateFrame localTransform; // [rsp+A0h] [rbp-F8h] BYREF
  RBX::Graphics::GeometryGenerator v65; // [rsp+D8h] [rbp-C0h] BYREF
  RBX::Graphics::GeometryGenerator::Options options; // [rsp+120h] [rbp-78h] BYREF

  if ( !(_BYTE)byte_2AB8DD0 && __cxa_guard_acquire(&byte_2AB8DD0) )
  {
    qword_2AB8DC8 = RBX::Profiler::getToken("Render", "generateBatchGeometry", -1);
    __cxa_guard_release(&byte_2AB8DD0);
  }
  token = qword_2AB8DC8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8DC8);
  RBX::Graphics::GeometryGenerator::GeometryGenerator(
    &v65,
    vbptr,
    vbptrShadow,
    ibptr,
    ibptrShadow,
    vertexOffset,
    vertexOffsetShadow);
  v12 = (RBX::Graphics::FastClusterMeshGenerator *)((char *)this + 8);
  if ( !*((_QWORD *)this + 1) )
    v12 = 0;
  humanoidIdentifier = v12;
  v13 = batch;
  v14 = *((_QWORD *)batch + 9);
  v15 = *(__m128 *)&stru_3E61A0.x;
  if ( *((_QWORD *)batch + 10) != v14 )
  {
    v51 = (__m128)xmmword_3E7600;
    v16 = -3.4028235e38;
    v58 = *(__m128 *)&stru_3E61A0.x;
    v57 = (__m128)0x7F7FFFFFu;
    v17 = 0;
    v18 = 20;
    while ( 1 )
    {
      v56 = v17;
      v50 = v16;
      v19 = *((_QWORD *)this + 45);
      visualEngine = *(RBX::Graphics::VisualEngine **)this;
      v20 = *(const RBX::PartInstance **)(v14 + v18 - 20);
      decal = *(RBX::Decal **)(v14 + v18 - 12);
      v21 = 32LL * *(unsigned int *)(*((_QWORD *)v13 + 12) + 4LL * *(unsigned int *)(v14 + v18 - 4));
      v22 = *(const RBX::PartInstance **)(v19 + v21);
      if ( v20 == v22 )
        break;
      CoordinateFrame = RBX::PartInstance::getCoordinateFrame(v20);
      v24 = CoordinateFrame;
      if ( !v22 )
      {
        v26 = *(_OWORD *)&CoordinateFrame->rotation.elt[0][0];
        v27 = *(_OWORD *)&CoordinateFrame->rotation.elt[1][1];
        *(_OWORD *)&localTransform.rotation.elt[2][2] = *(_OWORD *)&CoordinateFrame->rotation.elt[2][2];
        *(_OWORD *)&localTransform.rotation.elt[1][1] = v27;
        goto LABEL_12;
      }
      v25 = RBX::PartInstance::getCoordinateFrame(v22);
      G3D::CoordinateFrame::toObjectSpace(&localTransform, v25, v24);
LABEL_13:
      RBX::Graphics::GeometryGenerator::Options::Options(
        &options,
        visualEngine,
        v20,
        decal,
        &localTransform,
        mg->materialResultFlags,
        (const RBX::Vector4 *)(v18 + v14),
        *(_DWORD *)(v14 + v18 - 4));
      RBX::Graphics::GeometryGenerator::resetBounds(&v65);
      RBX::Graphics::GeometryGenerator::addInstance(
        &v65,
        *(RBX::PartInstance **)(v14 + v18 - 20),
        *(RBX::Decal **)(v14 + v18 - 12),
        &options,
        (const RBX::Graphics::GeometryGenerator::Resources *)(v18 + v14 + 20),
        humanoidIdentifier);
      x = v65.mBboxMin.x;
      v29 = v65.mBboxMax.x;
      if ( v65.mBboxMax.x >= v65.mBboxMin.x )
      {
        y = v65.mBboxMin.y;
        z = v65.mBboxMin.z;
        v32 = v65.mBboxMax.y;
        v33 = v65.mBboxMax.z;
        v34 = (__m128)*(unsigned int *)(v19 + v21 + 8);
        v35 = (__m128)*(unsigned int *)(v19 + v21 + 12);
        v34.m128_f32[0] = fminf(v34.m128_f32[0], v65.mBboxMin.x);
        v35.m128_f32[0] = fminf(v35.m128_f32[0], v65.mBboxMin.y);
        v36 = _mm_unpacklo_ps(v34, v35);
        v35.m128_f32[0] = fminf(*(float *)(v19 + v21 + 16), v65.mBboxMin.z);
        _mm_storel_ps((double *)(v19 + v21 + 8), v36);
        *(_DWORD *)(v19 + v21 + 16) = v35.m128_i32[0];
        v37 = (__m128)*(unsigned int *)(v19 + v21 + 20);
        v37.m128_f32[0] = fmaxf(v37.m128_f32[0], v29);
        v38 = (__m128)*(unsigned int *)(v19 + v21 + 24);
        v38.m128_f32[0] = fmaxf(v38.m128_f32[0], v32);
        v39 = _mm_unpacklo_ps(v37, v38);
        v38.m128_f32[0] = fmaxf(*(float *)(v19 + v21 + 28), v33);
        _mm_storel_ps((double *)(v19 + v21 + 20), v39);
        *(_DWORD *)(v19 + v21 + 28) = v38.m128_i32[0];
        v40 = v58;
        v40.m128_f32[0] = fminf(v58.m128_f32[0], x);
        v41 = _mm_shuffle_ps(v58, v58, 229);
        v41.m128_f32[0] = fminf(v41.m128_f32[0], y);
        v42 = v57;
        v42.m128_f32[0] = fminf(v57.m128_f32[0], z);
        v57 = v42;
        v43 = v51;
        v43.m128_f32[0] = fmaxf(v51.m128_f32[0], v29);
        v44 = _mm_shuffle_ps(v51, v51, 229);
        v44.m128_f32[0] = fmaxf(v44.m128_f32[0], v32);
        v16 = fmaxf(v50, v33);
        v51 = _mm_unpacklo_ps(v43, v44);
        v58 = _mm_unpacklo_ps(v40, v41);
      }
      v13 = batch;
      v15 = *(__m128 *)&stru_3E61A0.x;
      ++v17;
      v14 = *((_QWORD *)batch + 9);
      v18 += 72;
      if ( v56 + 1 >= 0x8E38E38E38E38E39LL * ((*((_QWORD *)batch + 10) - v14) >> 3) )
        goto LABEL_16;
    }
    *(_OWORD *)&localTransform.rotation.elt[2][2] = xmmword_589DE0;
    *(_OWORD *)&localTransform.rotation.elt[1][1] = xmmword_589DD0;
    v26 = xmmword_589DC0;
LABEL_12:
    *(_OWORD *)&localTransform.rotation.elt[0][0] = v26;
    goto LABEL_13;
  }
  v57 = (__m128)0x7F7FFFFFu;
  v16 = -3.4028235e38;
  v51 = (__m128)xmmword_3E7600;
  v58 = *(__m128 *)&stru_3E61A0.x;
LABEL_16:
  v45 = v51.m128_f32[0] < v58.m128_f32[0];
  if ( v51.m128_f32[0] >= v58.m128_f32[0] )
    v15 = v58;
  v46.m128_i32[0] = v51.m128_i32[0];
  v47 = _mm_cmpgt_ss(v58, v46);
  LODWORD(v48) = _mm_andnot_ps(v47, v57).m128_u32[0] | v47.m128_i32[0] & 0x7F7FFFFF;
  if ( v51.m128_f32[0] < v58.m128_f32[0] )
    v51 = (__m128)xmmword_3E7600;
  if ( v45 )
    v16 = -3.4028235e38;
  _mm_storel_ps((double *)&retstr->low.x, v15);
  retstr->low.z = v48;
  _mm_storel_ps((double *)&retstr->high.x, v51);
  retstr->high.z = v16;
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  return retstr;
}


// Address: 0x1fc5640 | Name: _ZNSt3__17__sort3IRN3RBX8Graphics24FastClusterMeshGenerator33BatchMaterialPlasticLODComparatorEPNS_4pairIPNS3_13MaterialGroupEPNS3_5BatchEEEEEjT0_SD_SD_T_
unsigned int __fastcall std::__sort3<RBX::Graphics::FastClusterMeshGenerator::BatchMaterialPlasticLODComparator &,std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *>(
        std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *__x,
        std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *__y,
        std::pair<RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *,RBX::Graphics::FastClusterMeshGenerator::Batch *> *__z,
        RBX::Graphics::FastClusterMeshGenerator::BatchMaterialPlasticLODComparator *__c)
{
  RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *first; // r8
  RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *v5; // r11
  unsigned int v6; // ecx
  RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *v7; // r9
  unsigned int v8; // r10d
  RBX::Graphics::FastClusterMeshGenerator::Batch *v9; // rax
  unsigned int result; // eax
  RBX::Graphics::FastClusterMeshGenerator::Batch *second; // rax
  RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *v12; // r9
  RBX::Graphics::FastClusterMeshGenerator::Batch *v13; // rax
  RBX::Graphics::FastClusterMeshGenerator::Batch *v14; // rax
  RBX::Graphics::FastClusterMeshGenerator::MaterialGroup *v15; // r9
  RBX::Graphics::FastClusterMeshGenerator::Batch *v16; // rax

  first = __y->first;
  v5 = __x->first;
  v6 = __y->first->materialResultFlags & 4;
  v7 = __z->first;
  v8 = __z->first->materialResultFlags & 4;
  if ( v6 <= (__x->first->materialResultFlags & 4) )
  {
    result = 0;
    if ( v8 > v6 )
    {
      __y->first = v7;
      __z->first = first;
      second = __y->second;
      __y->second = __z->second;
      __z->second = second;
      v12 = __x->first;
      result = 1;
      if ( (__y->first->materialResultFlags & 4) > (__x->first->materialResultFlags & 4) )
      {
        __x->first = __y->first;
        __y->first = v12;
        v13 = __x->second;
        __x->second = __y->second;
        __y->second = v13;
        return 2;
      }
    }
  }
  else
  {
    if ( v8 > v6 )
    {
      __x->first = v7;
      __z->first = v5;
      v9 = __x->second;
      __x->second = __z->second;
      __z->second = v9;
      return 1;
    }
    __x->first = first;
    __y->first = v5;
    v14 = __x->second;
    __x->second = __y->second;
    __y->second = v14;
    v15 = __y->first;
    result = 1;
    if ( (__z->first->materialResultFlags & 4) > (__y->first->materialResultFlags & 4) )
    {
      __y->first = __z->first;
      __z->first = v15;
      v16 = __y->second;
      __y->second = __z->second;
      __z->second = v16;
      return 2;
    }
  }
  return result;
}


// Address: 0x1fc71b0 | Name: _GLOBAL__sub_I_FastCluster.cpp
void __cdecl GLOBAL__sub_I_FastCluster_cpp()
{
  qword_2AB8BD0 = (__int64)boost::system::generic_category();
  qword_2AB8BD8 = (__int64)boost::system::generic_category();
  qword_2AB8BE0 = (__int64)boost::system::system_category();
  qword_2AB8BE8 = 0x1000000020LL;
  dword_2AB8BF0 = 32;
  xmmword_2AB8C00 = 0;
  qword_2AB8C10 = 0;
  qword_2AB8C10 = (__int64)operator new(0x30u);
  xmmword_2AB8C00 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AB8C10, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB8C00, &dso_handle);
  dword_2AB8C1C = FLog::RegisterLogGroup("RenderFastCluster", &byte_2AB8C18, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8C20.value = 0;
  stru_2AB8C20.name = "JoinTime_LocalUserMeshPriority";
  dword_2AB8C30 = FLog::RegisterFlag("JoinTime_LocalUserMeshPriority", &stru_2AB8C20, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8C38.value = 0;
  stru_2AB8C38.name = "JoinTime_LocalUserClusterPriority";
  dword_2AB8C48 = FLog::RegisterFlag(
                    "JoinTime_LocalUserClusterPriority",
                    &stru_2AB8C38,
                    FastVarType::FASTVARTYPE_STATIC);
}


