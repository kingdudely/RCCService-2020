// Address: 0x1faaa10 | Name: _ZN3RBX8Graphics12RenderEntityC2EPNS0_10RenderNodeERKNS0_13GeometryBatchES6_RKN5boost10shared_ptrINS0_8MaterialEEENS0_11RenderQueue2IdEhj
void __fastcall RBX::Graphics::RenderEntity::RenderEntity(
        RBX::Graphics::RenderEntity *this,
        RBX::Graphics::RenderNode *node,
        const RBX::Graphics::GeometryBatch_0 *geometry,
        const RBX::Graphics::GeometryBatch_0 *geometryShadow,
        const boost::shared_ptr<RBX::Graphics::Material> *material,
        RBX::Graphics::RenderQueue::Id renderQueueId,
        unsigned __int8 lodMask,
        unsigned int extraFeatures)
{
  boost::detail::sp_counted_base *pi; // rax
  boost::detail::sp_counted_base *v9; // rax
  boost::detail::sp_counted_base *v10; // rax

  this->_vptr$Renderable = (int (**)(void))off_29A58E0;
  this->node = node;
  this->renderQueueId = renderQueueId;
  this->lodMask = lodMask;
  this->extraFeatures = extraFeatures;
  this->geometry.geometry.px = geometry->geometry.px;
  pi = geometry->geometry.pn.pi_;
  this->geometry.geometry.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->use_count_, 1u);
  this->geometry.count = geometry->count;
  *(_QWORD *)&this->geometry.primitive = *(_QWORD *)&geometry->primitive;
  this->geometryShadow.geometry.px = geometryShadow->geometry.px;
  v9 = geometryShadow->geometry.pn.pi_;
  this->geometryShadow.geometry.pn.pi_ = v9;
  if ( v9 )
    _InterlockedAdd(&v9->use_count_, 1u);
  this->geometryShadow.count = geometryShadow->count;
  *(_QWORD *)&this->geometryShadow.primitive = *(_QWORD *)&geometryShadow->primitive;
  this->material.px = material->px;
  v10 = material->pn.pi_;
  this->material.pn.pi_ = v10;
  if ( v10 )
    _InterlockedAdd(&v10->use_count_, 1u);
}


// Address: 0x1faaaa0 | Name: _ZN3RBX8Graphics12RenderEntityD2Ev
void __fastcall RBX::Graphics::RenderEntity::~RenderEntity(RBX::Graphics::RenderEntity *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx

  this->_vptr$Renderable = (int (**)(void))off_29A58E0;
  pi = this->material.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->geometryShadow.geometry.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->geometry.geometry.pn.pi_;
  if ( v3 )
  {
    if ( !_InterlockedSub(&v3->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
      if ( !_InterlockedSub(&v3->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
    }
  }
  RBX::Graphics::Renderable::~Renderable(this);
}


// Address: 0x1faab60 | Name: _ZN3RBX8Graphics12RenderEntityD0Ev
void __fastcall RBX::Graphics::RenderEntity::~RenderEntity(RBX::Graphics::RenderEntity *this)
{
  RBX::Graphics::RenderEntity::~RenderEntity(this);
  operator delete(this);
}


// Address: 0x1faab80 | Name: _ZN3RBX8Graphics12RenderEntity17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraEjNS2_4PassENS_18LightingTechnologyE
void __fastcall RBX::Graphics::RenderEntity::updateRenderQueue(
        RBX::Graphics::RenderEntity *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        unsigned int lodIndex,
        RBX::Graphics::RenderQueue::Pass pass,
        RBX::LightingTechnology technology)
{
  float v6; // xmm0_4
  const RBX::Graphics::Material *px; // rbx
  RBX::Graphics::RenderMaterialVariantType v10; // eax
  const RBX::Graphics::Technique *BestTechnique; // rax
  const RBX::Graphics::Technique *v12; // r12
  __int32 v13; // r13d
  RBX::Graphics::RenderQueue::Id renderQueueId; // eax
  RBX::Graphics::GeometryBatch_0 *p_geometry; // rdx
  __int64 v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm0
  RBX::Graphics::RenderOperation __x; // [rsp+8h] [rbp-50h] BYREF

  px = (const RBX::Graphics::Material *)this->material.px;
  v10 = RBX::Graphics::Technique::selectVariant((RBX::LightingTechnology_0)technology);
  BestTechnique = RBX::Graphics::Material::getBestTechnique(px, lodIndex, pass, v10);
  if ( BestTechnique )
  {
    v12 = BestTechnique;
    v13 = pass | 1;
    renderQueueId = this->renderQueueId;
    if ( renderQueueId == RBX::Graphics::RenderQueue::Id::Id_Opaque && stru_2AB84F8.value
      || (v6 = 0.0, renderQueueId == RBX::Graphics::RenderQueue::Id::Id_Transparent) )
    {
      (*((void (__fastcall **)(RBX::Graphics::RenderEntity *, const RBX::Graphics::RenderCamera *))this->_vptr$Renderable
       + 4))(
        this,
        camera);
      renderQueueId = this->renderQueueId;
    }
    p_geometry = &this->geometry;
    __x.renderable = this;
    __x.technique = v12;
    if ( v13 == 5 )
      p_geometry = &this->geometryShadow;
    __x.geometry = p_geometry;
    __x.distanceKey = v6;
    __x.zIndex = 0;
    v16 = 3LL * (unsigned int)renderQueueId;
    v17 = (_OWORD *)*((_QWORD *)queue + 3 * (unsigned int)renderQueueId + 1);
    if ( v17 == *((_OWORD **)queue + v16 + 2) )
    {
      std::vector<RBX::Graphics::RenderOperation>::__push_back_slow_path<RBX::Graphics::RenderOperation const&>(
        (RBX::Graphics::RenderQueue *)((char *)queue + 8 * v16),
        &__x);
    }
    else
    {
      v18 = *(_OWORD *)&__x.renderable;
      v17[1] = *(_OWORD *)&__x.geometry;
      *v17 = v18;
      *((_QWORD *)queue + v16 + 1) += 32LL;
    }
    *((_DWORD *)queue + 84) |= this->extraFeatures;
  }
}


// Address: 0x1faac90 | Name: _ZNK3RBX8Graphics12RenderEntity12getViewDepthERKNS0_12RenderCameraE
float __fastcall RBX::Graphics::RenderEntity::getViewDepth(
        const RBX::Graphics::RenderEntity *this,
        const RBX::Graphics::RenderCamera *camera)
{
  RBX::Graphics::RenderNode *node; // rax
  __m128 v3; // xmm0
  float result; // xmm0_4
  float v5; // [rsp+0h] [rbp-18h]

  node = this->node;
  v3 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&camera->direction.y,
         _mm_sub_ps((__m128)*((unsigned __int64 *)node + 18), (__m128)*(unsigned __int64 *)&camera->position.y));
  v5 = (float)(_mm_shuffle_ps(v3, v3, 229).m128_f32[0]
             + (float)((float)((float)(*((float *)node + 35) - camera->position.x) * camera->direction.x)
                     + v3.m128_f32[0]))
     + 0.0;
  result = 0.0;
  if ( !RBX::Math::isNan(v5, 0.0) )
    return v5;
  return result;
}


// Address: 0x1faacf0 | Name: _ZN3RBX8Graphics12RenderEntity16computeViewDepthERKNS0_12RenderCameraERKN3G3D7Vector3Ef
float __fastcall RBX::Graphics::RenderEntity::computeViewDepth(
        const RBX::Graphics::RenderCamera *camera,
        const RBX::Vector3 *position,
        float a3,
        float offset)
{
  __m128 v4; // xmm2
  float v5; // xmm1_4
  float result; // xmm0_4
  float v7; // [rsp+0h] [rbp-4h]

  v4 = _mm_mul_ps(
         (__m128)*(unsigned __int64 *)&camera->direction.y,
         _mm_sub_ps((__m128)*(unsigned __int64 *)&position->y, (__m128)*(unsigned __int64 *)&camera->position.y));
  v5 = (float)((float)(position->x - camera->position.x) * camera->direction.x) + v4.m128_f32[0];
  v7 = a3 + (float)(_mm_shuffle_ps(v4, v4, 229).m128_f32[0] + v5);
  result = 0.0;
  if ( !RBX::Math::isNan(v7, v5) )
    return v7;
  return result;
}


// Address: 0x1faad40 | Name: _ZN3RBX8Graphics10RenderNodeC2EPNS0_12VisualEngineENS0_17CullableSceneNode8CullModeEj
void __fastcall RBX::Graphics::RenderNode::RenderNode(
        RBX::Graphics::RenderNode *this,
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::CullableSceneNode::CullMode cullMode,
        unsigned int flags)
{
  RBX::Graphics::CullableSceneNode::CullableSceneNode(
    (RBX::Graphics::CullableSceneNode *)this,
    visualEngine,
    cullMode,
    flags);
  *(_QWORD *)this = &off_29A5918;
  *((_OWORD *)this + 5) = 0;
  *((_QWORD *)this + 12) = 0;
  *(_OWORD *)((char *)this + 104) = 0x3F800000u;
  *(_OWORD *)((char *)this + 120) = 0x3F800000u;
  *((_DWORD *)this + 34) = 1065353216;
  _mm_storel_ps((double *)((char *)this + 140), (__m128)0LL);
  *((_DWORD *)this + 37) = 0;
}


// Address: 0x1faad90 | Name: _ZN3RBX8Graphics10RenderNodeD2Ev
void __fastcall RBX::Graphics::RenderNode::~RenderNode(RBX::Graphics::RenderNode *this)
{
  _QWORD *v2; // rdi
  _BYTE *v3; // rcx
  unsigned __int64 v4; // rbx
  __int64 v5; // rax

  *(_QWORD *)this = &off_29A5918;
  v2 = (_QWORD *)*((_QWORD *)this + 10);
  v3 = (_BYTE *)*((_QWORD *)this + 11);
  if ( v3 != (_BYTE *)v2 )
  {
    v4 = 0;
    do
    {
      v5 = v2[v4];
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(v2[v4]);
        v2 = (_QWORD *)*((_QWORD *)this + 10);
        v3 = (_BYTE *)*((_QWORD *)this + 11);
      }
      ++v4;
    }
    while ( v4 < (v3 - (_BYTE *)v2) >> 3 );
  }
  if ( v2 )
  {
    *((_QWORD *)this + 11) = v2;
    operator delete(v2);
  }
  RBX::Graphics::CullableSceneNode::~CullableSceneNode((RBX::Graphics::CullableSceneNode *)this);
}


// Address: 0x1faae00 | Name: _ZN3RBX8Graphics10RenderNodeD0Ev
void __fastcall RBX::Graphics::RenderNode::~RenderNode(RBX::Graphics::RenderNode *this)
{
  _QWORD *v2; // rdi
  _BYTE *v3; // rcx
  unsigned __int64 v4; // rbx
  __int64 v5; // rax

  *(_QWORD *)this = &off_29A5918;
  v2 = (_QWORD *)*((_QWORD *)this + 10);
  v3 = (_BYTE *)*((_QWORD *)this + 11);
  if ( v3 != (_BYTE *)v2 )
  {
    v4 = 0;
    do
    {
      v5 = v2[v4];
      if ( v5 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(v2[v4]);
        v2 = (_QWORD *)*((_QWORD *)this + 10);
        v3 = (_BYTE *)*((_QWORD *)this + 11);
      }
      ++v4;
    }
    while ( v4 < (v3 - (_BYTE *)v2) >> 3 );
  }
  if ( v2 )
  {
    *((_QWORD *)this + 11) = v2;
    operator delete(v2);
  }
  RBX::Graphics::CullableSceneNode::~CullableSceneNode((RBX::Graphics::CullableSceneNode *)this);
  operator delete(this);
}


// Address: 0x1faae80 | Name: _ZN3RBX8Graphics10RenderNode9addEntityEPNS0_12RenderEntityE
void __fastcall RBX::Graphics::RenderNode::addEntity(
        RBX::Graphics::RenderNode *this,
        RBX::Graphics::RenderEntity *entity)
{
  RBX::Graphics::RenderEntity **v2; // rax
  RBX::Graphics::RenderEntity *v3; // [rsp+0h] [rbp-8h] BYREF

  v3 = entity;
  v2 = (RBX::Graphics::RenderEntity **)*((_QWORD *)this + 11);
  if ( v2 == *((RBX::Graphics::RenderEntity ***)this + 12) )
  {
    std::vector<RBX::Graphics::RenderEntity *>::__push_back_slow_path<RBX::Graphics::RenderEntity * const&>(
      (RBX::Graphics::RenderNode *)((char *)this + 80),
      &v3);
  }
  else
  {
    *v2 = entity;
    *((_QWORD *)this + 11) += 8LL;
  }
}


// Address: 0x1faaeb0 | Name: _ZN3RBX8Graphics10RenderNode12removeEntityEPNS0_12RenderEntityE
void __fastcall RBX::Graphics::RenderNode::removeEntity(
        RBX::Graphics::RenderNode *this,
        RBX::Graphics::RenderEntity *entity)
{
  RBX::Graphics::RenderEntity **v2; // rbx
  RBX::Graphics::RenderEntity **v3; // rdx
  signed __int64 v4; // rdx
  __int64 v5; // r15

  v2 = (RBX::Graphics::RenderEntity **)*((_QWORD *)this + 10);
  v3 = (RBX::Graphics::RenderEntity **)*((_QWORD *)this + 11);
  if ( v2 != v3 )
  {
    while ( *v2 != entity )
    {
      if ( v3 == ++v2 )
      {
        v2 = (RBX::Graphics::RenderEntity **)*((_QWORD *)this + 11);
        break;
      }
    }
  }
  v4 = (char *)v3 - (char *)(v2 + 1);
  v5 = v4 >> 3;
  if ( v4 )
    memmove(v2, v2 + 1, v4);
  *((_QWORD *)this + 11) = &v2[v5];
}


// Address: 0x1faaf10 | Name: _ZN3RBX8Graphics10RenderNode17updateRenderQueueERNS0_11RenderQueueERKNS0_12RenderCameraENS2_4PassE
void __fastcall RBX::Graphics::RenderNode::updateRenderQueue(
        RBX::Graphics::RenderNode *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        RBX::Graphics::RenderQueue::Pass pass)
{
  const RBX::FrameRateManager_0 *v6; // r13
  _BOOL4 v7; // r14d
  float ShadingSqDistance; // xmm0_4
  unsigned int v9; // r13d
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // r14
  unsigned __int8 *v13; // rdi
  RBX::Graphics::VisualEngine *v14; // rdi
  float v15; // [rsp+0h] [rbp-38h]

  if ( !RBX::Graphics::CullableSceneNode::updateIsCulledByFRM((RBX::Graphics::CullableSceneNode *)this) )
  {
    v6 = *(const RBX::FrameRateManager_0 **)(*((_QWORD *)this + 2) + 1664LL);
    v7 = 1;
    if ( RBX::FrameRateManager::getGBufferSetting(v6) )
      v7 = !RBX::Graphics::SceneManager::canReadMainRTDepth(*(RBX::Graphics::SceneManager **)(*((_QWORD *)this + 2)
                                                                                            + 1656LL));
    v15 = *((float *)this + 9);
    ShadingSqDistance = RBX::FrameRateManager::getShadingSqDistance(
                          v6,
                          *(RBX::LightingTechnology_0 *)(*((_QWORD *)this + 2) + 2000LL));
    v9 = 2;
    if ( ShadingSqDistance > v15 )
      v9 = v7;
    v10 = *((_QWORD *)this + 10);
    v11 = *((_QWORD *)this + 11);
    if ( v11 != v10 )
    {
      v12 = 0;
      do
      {
        v13 = *(unsigned __int8 **)(v10 + 8 * v12);
        if ( (v13[20] & (1 << v9)) != 0 )
        {
          (*(void (__fastcall **)(unsigned __int8 *, RBX::Graphics::RenderQueue *, const RBX::Graphics::RenderCamera *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
            v13,
            queue,
            camera,
            v9,
            (unsigned int)pass,
            *(unsigned int *)(*((_QWORD *)this + 2) + 2000LL));
          v10 = *((_QWORD *)this + 10);
          v11 = *((_QWORD *)this + 11);
        }
        ++v12;
      }
      while ( v12 < (v11 - v10) >> 3 );
    }
    v14 = (RBX::Graphics::VisualEngine *)*((_QWORD *)this + 2);
    if ( *(_BYTE *)(*((_QWORD *)v14 + 213) + 32LL) )
      RBX::Graphics::RenderNode::debugRenderBoundingBox(v14, (const RBX::Extents *)((char *)this + 40));
  }
}


// Address: 0x1fab030 | Name: _ZN3RBX8Graphics10RenderNode22debugRenderBoundingBoxEPNS0_12VisualEngineERKNS_7ExtentsE
void __fastcall RBX::Graphics::RenderNode::debugRenderBoundingBox(
        RBX::Graphics::VisualEngine *visualEngine,
        const RBX::Extents *extents)
{
  float v2; // xmm6_4
  RBX::Graphics::VertexStreamer *VertexStreamer; // rax
  __m128 z_low; // xmm0
  RBX::Graphics::VertexStreamer *v5; // r14
  __int64 i; // rbx
  int v7; // ebp
  const G3D::Color3 *v8; // rax
  RBX::Color4 color4; // [rsp+10h] [rbp-88h] BYREF
  __m128 v10; // [rsp+20h] [rbp-78h]
  __m128 x2; // [rsp+30h] [rbp-68h]
  __m128 z1; // [rsp+40h] [rbp-58h]
  __m128 x1; // [rsp+50h] [rbp-48h]
  RBX::Vector3 Corner; // 0:kr00_12.12
  RBX::Vector3 v15; // 0:kr14_12.12

  VertexStreamer = RBX::Graphics::VisualEngine::getVertexStreamer(visualEngine);
  if ( extents->low.x <= extents->high.x && extents->low.y <= extents->high.y )
  {
    z_low = (__m128)LODWORD(extents->low.z);
    if ( z_low.m128_f32[0] <= extents->high.z )
    {
      v5 = VertexStreamer;
      for ( i = 0; i != 12; ++i )
      {
        v7 = dword_589AD0[i][1];
        Corner = RBX::Extents::getCorner(extents, dword_589AD0[i][0]);
        z_low.m128_i32[0] = LODWORD(Corner.x);
        z_low.m128_i32[1] = LODWORD(Corner.y);
        v10 = z_low;
        v15 = RBX::Extents::getCorner(extents, v7);
        z_low.m128_i32[0] = LODWORD(v15.x);
        z_low.m128_i32[1] = LODWORD(v15.y);
        z1 = z_low;
        x1 = _mm_shuffle_ps(v10, v10, 229);
        x2 = _mm_shuffle_ps(z_low, z_low, 229);
        v8 = G3D::Color3::white();
        color4.r = v8->r;
        color4.g = v8->g;
        color4.b = v8->b;
        color4.a = 1.0;
        z_low.m128_u64[1] = v10.m128_u64[1];
        RBX::Graphics::VertexStreamer::line3d(
          v5,
          x1.m128_f32[0],
          Corner.z,
          z1.m128_f32[0],
          x2.m128_f32[0],
          v15.z,
          v2,
          &color4);
      }
    }
  }
}


// Address: 0x1fab2a0 | Name: _GLOBAL__sub_I_RenderNode.cpp
void __cdecl GLOBAL__sub_I_RenderNode_cpp()
{
  qword_2AB8470 = (__int64)boost::system::generic_category();
  qword_2AB8478 = (__int64)boost::system::generic_category();
  qword_2AB8480 = (__int64)boost::system::system_category();
  qword_2AB8488 = 0x1000000020LL;
  dword_2AB8490 = 32;
}


