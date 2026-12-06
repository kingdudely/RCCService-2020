// Address: 0x1ff0ae0 | Name: _ZN3RBX8Graphics7Shadows7Frustum22expandCameraWithBorderERKNS0_12RenderCameraEjjj
RBX::Graphics::RenderCamera *__fastcall RBX::Graphics::Shadows::Frustum::expandCameraWithBorder(
        RBX::Graphics::RenderCamera *__return_ptr retstr,
        const RBX::Graphics::RenderCamera *camera,
        uint32_t texelsCount,
        uint32_t rtWidth,
        uint32_t rtHeight)
{
  float v5; // xmm8_4
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm2
  float r2c1; // [rsp+8h] [rbp-E0h]
  G3D::Matrix4 other; // [rsp+10h] [rbp-D8h] BYREF
  G3D::Matrix4 v12; // [rsp+50h] [rbp-98h] BYREF
  G3D::Matrix4 v13; // [rsp+90h] [rbp-58h] BYREF

  r2c1 = 1.0
       - (float)((float)((float)(int)texelsCount / (float)(int)rtHeight)
               + (float)((float)(int)texelsCount / (float)(int)rtHeight));
  memcpy(retstr, camera, sizeof(RBX::Graphics::RenderCamera));
  v6 = *(_OWORD *)&retstr->projection.elt[0][0];
  v7 = *(_OWORD *)&retstr->projection.elt[1][0];
  v8 = *(_OWORD *)&retstr->projection.elt[2][0];
  *(_OWORD *)&other.elt[3][0] = *(_OWORD *)&retstr->projection.elt[3][0];
  *(_OWORD *)&other.elt[2][0] = v8;
  *(_OWORD *)&other.elt[1][0] = v7;
  *(_OWORD *)&other.elt[0][0] = v6;
  G3D::Matrix4::Matrix4(&v13, 0.0, 0.0, 0.0, 0.0, r2c1, 0.0, 0.0, v5, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0);
  G3D::Matrix4::operator*(&v12, &v13, &other);
  other = v12;
  RBX::Graphics::RenderCamera::setProjectionMatrix(retstr, &other);
  return retstr;
}


// Address: 0x1ff0c20 | Name: _ZN3RBX8Graphics7Shadows7Frustum36expandCameraWithBorderAndExtendDepthERKNS0_12RenderCameraEjjjf
RBX::Graphics::RenderCamera *__fastcall RBX::Graphics::Shadows::Frustum::expandCameraWithBorderAndExtendDepth(
        RBX::Graphics::RenderCamera *__return_ptr retstr,
        const RBX::Graphics::RenderCamera *camera,
        int texelsCount,
        uint32_t rtWidth,
        int rtHeight,
        float znearExtend)
{
  float v6; // xmm8_4
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  const G3D::Vector4 *v10; // rax
  float v11; // xmm3_4
  float r2c1; // [rsp+8h] [rbp-E0h]
  G3D::Matrix4 other; // [rsp+10h] [rbp-D8h] BYREF
  G3D::Matrix4 v; // [rsp+50h] [rbp-98h] BYREF
  G3D::Matrix4 v17; // [rsp+90h] [rbp-58h] BYREF

  r2c1 = 1.0 - (float)((float)((float)texelsCount / (float)rtHeight) + (float)((float)texelsCount / (float)rtHeight));
  memcpy(retstr, camera, sizeof(RBX::Graphics::RenderCamera));
  v7 = *(_OWORD *)&retstr->projection.elt[0][0];
  v8 = *(_OWORD *)&retstr->projection.elt[1][0];
  v9 = *(_OWORD *)&retstr->projection.elt[2][0];
  *(_OWORD *)&other.elt[3][0] = *(_OWORD *)&retstr->projection.elt[3][0];
  *(_OWORD *)&other.elt[2][0] = v9;
  *(_OWORD *)&other.elt[1][0] = v8;
  *(_OWORD *)&other.elt[0][0] = v7;
  v10 = G3D::Matrix4::row(&other, 2);
  *(float *)&v7 = v10->z;
  *(float *)&v8 = (float)-v10->w / *(float *)&v7;
  v11 = (float)(1.0 / *(float *)&v7) + *(float *)&v8;
  *(float *)&v8 = *(float *)&v8 + znearExtend;
  *(_QWORD *)&v.elt[0][0] = 0;
  v.elt[0][2] = 1.0 / (float)(v11 - *(float *)&v8);
  v.elt[0][3] = -(float)(*(float *)&v8 * v.elt[0][2]);
  G3D::Matrix4::setRow(&other, 2, (const G3D::Vector4 *)&v);
  G3D::Matrix4::Matrix4(&v17, 0.0, 0.0, 0.0, 0.0, r2c1, 0.0, 0.0, v6, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0);
  G3D::Matrix4::operator*(&v, &v17, &other);
  other = v;
  RBX::Graphics::RenderCamera::setProjectionMatrix(retstr, &other);
  return retstr;
}


// Address: 0x1ff0dd0 | Name: _ZN3RBX8Graphics7Shadows7FrustumC2Ev
void __fastcall RBX::Graphics::Shadows::Frustum::Frustum(RBX::Graphics::Shadows::Frustum *this)
{
  this->state = RBX::Graphics::Shadows::Frustum::State::FState_Unused;
  RBX::Graphics::RenderCamera::RenderCamera(&this->camera);
  this->filterRadius = 0.0;
  RBX::Graphics::Shadows::Timestamp::Timestamp(&this->timestamp);
  this->chartId = RBX::Graphics::Shadows::AtlasAllocator::invalidChartId();
  this->userData = -1;
}


// Address: 0x1ff0e20 | Name: _ZN3RBX8Graphics7Shadows7Frustum10snapCameraERKNS1_14AtlasAllocator9RectInt32E
void __fastcall RBX::Graphics::Shadows::Frustum::snapCamera(
        RBX::Graphics::Shadows::Frustum *this,
        const RBX::Graphics::Shadows::AtlasAllocator::RectInt32 *rect)
{
  int v2; // ebp
  __m128 v3; // xmm0
  __int128 v4; // xmm2
  __int128 v5; // xmm3
  __int128 v6; // xmm4
  float v7; // [rsp+Ch] [rbp-7Ch]
  __m128 v8; // [rsp+10h] [rbp-78h]
  RBX::Matrix4 vector; // [rsp+20h] [rbp-68h] BYREF
  __m128 v10; // [rsp+60h] [rbp-28h]

  v2 = rect->width / 2;
  v3.m128_u64[1] = 0x3F80000000000000LL;
  *(_OWORD *)&vector.elt[0][0] = xmmword_3EA480;
  v3.m128_u64[0] = *(_OWORD *)&G3D::Matrix4::operator*(&this->camera.viewProjection, (const G3D::Vector4 *)&vector);
  v8 = v3;
  v7 = roundf(v3.m128_f32[0] * (float)v2) / (float)v2;
  v10 = _mm_shuffle_ps(v8, v8, 229);
  v3.m128_f32[0] = roundf(v10.m128_f32[0] * (float)v2);
  v4 = *(_OWORD *)&this->camera.projection.elt[1][0];
  v5 = *(_OWORD *)&this->camera.projection.elt[2][0];
  v6 = *(_OWORD *)&this->camera.projection.elt[3][0];
  *(_OWORD *)&vector.elt[0][0] = *(_OWORD *)&this->camera.projection.elt[0][0];
  *(_OWORD *)&vector.elt[1][0] = v4;
  *(_OWORD *)&vector.elt[3][0] = v6;
  *(_OWORD *)&vector.elt[2][0] = v5;
  vector.elt[0][3] = v7 - v8.m128_f32[0];
  vector.elt[1][3] = (float)(v3.m128_f32[0] / (float)v2) - v10.m128_f32[0];
  RBX::Graphics::RenderCamera::setProjectionMatrix(&this->camera, &vector);
}


// Address: 0x1ff0f00 | Name: _ZN3RBX8Graphics7Shadows7Frustum15createForRenderERKNS1_9TimestampERKNS0_12RenderCameraEfjjRKim
RBX::Graphics::Shadows::Frustum *__fastcall RBX::Graphics::Shadows::Frustum::createForRender(
        RBX::Graphics::Shadows::Frustum *__return_ptr retstr,
        const RBX::Graphics::Shadows::Timestamp *timestamp,
        const RBX::Graphics::RenderCamera *camera,
        float filterRadius,
        unsigned int casterFrom,
        unsigned int casterTo,
        RBX::Graphics::Shadows::AtlasChartId *chartId,
        uint64_t userData)
{
  retstr->state = RBX::Graphics::Shadows::Frustum::State::FState_Unused;
  RBX::Graphics::RenderCamera::RenderCamera(&retstr->camera);
  retstr->filterRadius = 0.0;
  RBX::Graphics::Shadows::Timestamp::Timestamp(&retstr->timestamp);
  RBX::Graphics::Shadows::AtlasAllocator::invalidChartId();
  retstr->state = RBX::Graphics::Shadows::Frustum::State::FState_RenderRequired;
  memcpy(&retstr->camera, camera, sizeof(retstr->camera));
  retstr->timestamp = *timestamp;
  retstr->userData = userData;
  retstr->chartId = *chartId;
  retstr->casterFrom = casterFrom;
  retstr->casterTo = casterTo;
  retstr->filterRadius = filterRadius;
  return retstr;
}


// Address: 0x1ff0fc0 | Name: _ZN3RBX8Graphics7Shadows7Frustum12createUnusedERKS2_
RBX::Graphics::Shadows::Frustum *__fastcall RBX::Graphics::Shadows::Frustum::createUnused(
        RBX::Graphics::Shadows::Frustum *__return_ptr retstr,
        const RBX::Graphics::Shadows::Frustum *prev)
{
  int src; // [rsp+8h] [rbp-250h] BYREF
  RBX::Graphics::RenderCamera dest; // [rsp+Ch] [rbp-24Ch] BYREF
  float filterRadius; // [rsp+20Ch] [rbp-4Ch]
  RBX::Graphics::Shadows::Timestamp timestamp; // [rsp+210h] [rbp-48h] BYREF
  RBX::Graphics::Shadows::AtlasChartId chartId; // [rsp+220h] [rbp-38h]
  __int64 v8; // [rsp+224h] [rbp-34h]
  uint64_t userData; // [rsp+230h] [rbp-28h]

  retstr->state = RBX::Graphics::Shadows::Frustum::State::FState_Unused;
  RBX::Graphics::RenderCamera::RenderCamera(&retstr->camera);
  retstr->filterRadius = 0.0;
  RBX::Graphics::Shadows::Timestamp::Timestamp(&retstr->timestamp);
  retstr->chartId = RBX::Graphics::Shadows::AtlasAllocator::invalidChartId();
  retstr->userData = -1;
  RBX::Graphics::RenderCamera::RenderCamera(&dest);
  filterRadius = 0.0;
  RBX::Graphics::Shadows::Timestamp::Timestamp(&timestamp);
  RBX::Graphics::Shadows::AtlasAllocator::invalidChartId();
  src = 2;
  memcpy(&dest, &prev->camera, sizeof(dest));
  timestamp = prev->timestamp;
  filterRadius = prev->filterRadius;
  userData = prev->userData;
  chartId = prev->chartId;
  v8 = 0;
  memcpy(retstr, &src, sizeof(RBX::Graphics::Shadows::Frustum));
  retstr->state = RBX::Graphics::Shadows::Frustum::State::FState_Unused;
  RBX::Graphics::Shadows::Timestamp::invalidate(&retstr->timestamp);
  return retstr;
}


// Address: 0x1ff10e0 | Name: _ZN3RBX8Graphics7Shadows7Frustum12createCachedERKS2_
RBX::Graphics::Shadows::Frustum *__fastcall RBX::Graphics::Shadows::Frustum::createCached(
        RBX::Graphics::Shadows::Frustum *__return_ptr retstr,
        const RBX::Graphics::Shadows::Frustum *prev)
{
  retstr->state = RBX::Graphics::Shadows::Frustum::State::FState_Unused;
  RBX::Graphics::RenderCamera::RenderCamera(&retstr->camera);
  retstr->filterRadius = 0.0;
  RBX::Graphics::Shadows::Timestamp::Timestamp(&retstr->timestamp);
  RBX::Graphics::Shadows::AtlasAllocator::invalidChartId();
  retstr->state = RBX::Graphics::Shadows::Frustum::State::FState_Ready;
  memcpy(&retstr->camera, &prev->camera, sizeof(retstr->camera));
  retstr->timestamp = prev->timestamp;
  retstr->filterRadius = prev->filterRadius;
  retstr->userData = prev->userData;
  retstr->chartId = prev->chartId;
  *(_QWORD *)&retstr->casterFrom = 0;
  return retstr;
}


// Address: 0x1ff1180 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectBaseC2ENS2_4TypeE
void __fastcall RBX::Graphics::Shadows::ShadowObjectBase::ShadowObjectBase(
        RBX::Graphics::Shadows::ShadowObjectBase *this,
        RBX::Graphics::Shadows::ShadowObjectBase::Type _type)
{
  *(_QWORD *)this = &off_29A6198;
  *((_DWORD *)this + 29) = 0;
  *(_OWORD *)((char *)this + 88) = 0;
  *(_OWORD *)((char *)this + 72) = 0;
  *(_OWORD *)((char *)this + 56) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *(_OWORD *)((char *)this + 8) = 0;
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)((char *)this + 120));
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)((char *)this + 184));
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)((char *)this + 248));
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)((char *)this + 312));
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)((char *)this + 376));
  G3D::Matrix4::Matrix4((G3D::Matrix4 *)((char *)this + 440));
  *((_QWORD *)this + 63) = 2139095039;
  *((_DWORD *)this + 128) = _type;
  *((_BYTE *)this + 516) = 0;
  *((_QWORD *)this + 65) = 0xBF80000000000000LL;
  *((_DWORD *)this + 132) = 0;
}


// Address: 0x1ff1280 | Name: _ZNK3RBX8Graphics7Shadows16ShadowObjectBase20getSubFrustumByIndexEmm
const RBX::Graphics::Shadows::Frustum *__fastcall RBX::Graphics::Shadows::ShadowObjectBase::getSubFrustumByIndex(
        const RBX::Graphics::Shadows::ShadowObjectBase *this,
        size_t frustumIndex,
        size_t subFrustumIndex)
{
  if ( !(_BYTE)byte_2AB93A0 && __cxa_guard_acquire(&byte_2AB93A0) )
  {
    stru_2AB9170.state = RBX::Graphics::Shadows::Frustum::State::FState_Unused;
    RBX::Graphics::RenderCamera::RenderCamera(&stru_2AB9170.camera);
    stru_2AB9170.filterRadius = 0.0;
    RBX::Graphics::Shadows::Timestamp::Timestamp(&stru_2AB9170.timestamp);
    stru_2AB9170.chartId = RBX::Graphics::Shadows::AtlasAllocator::invalidChartId();
    stru_2AB9170.userData = -1;
    __cxa_guard_release(&byte_2AB93A0);
  }
  return &stru_2AB9170;
}


// Address: 0x1ff1310 | Name: _ZNK3RBX8Graphics7Shadows16ShadowObjectBase24updateFrustumRenderQueueERNS0_11RenderQueueEmmPj
bool __fastcall RBX::Graphics::Shadows::ShadowObjectBase::updateFrustumRenderQueue(
        const RBX::Graphics::Shadows::ShadowObjectBase *this,
        RBX::Graphics::RenderQueue *shadowQueue,
        size_t frustumIndex,
        uint64_t excludeMask,
        uint32_t *pNumberOfObjectsSkipped)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r13
  bool v8; // r15
  size_t v10; // rbp
  __int64 v11; // rdi

  *pNumberOfObjectsSkipped = 0;
  v5 = *((_QWORD *)this + 5);
  v6 = *(unsigned int *)(v5 + 560 * frustumIndex + 540);
  v7 = *(unsigned int *)(v5 + 560 * frustumIndex + 544);
  if ( (_DWORD)v7 == (_DWORD)v6 )
    return 0;
  v8 = 1;
  if ( (unsigned int)v6 < (unsigned int)v7 )
  {
    v10 = v5 + 560 * frustumIndex + 4;
    do
    {
      v11 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v6);
      (*(void (__fastcall **)(__int64, RBX::Graphics::RenderQueue *, size_t, __int64))(*(_QWORD *)v11 + 16LL))(
        v11,
        shadowQueue,
        v10,
        5);
      ++v6;
    }
    while ( v7 != v6 );
  }
  return v8;
}


// Address: 0x1ff13a0 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectBase11copyGpuDataEPKS2_
void __fastcall RBX::Graphics::Shadows::ShadowObjectBase::copyGpuData(
        RBX::Graphics::Shadows::ShadowObjectBase *this,
        const RBX::Graphics::Shadows::ShadowObjectBase *other)
{
  memcpy((char *)this + 88, (char *)other + 88, 0x1A0u);
}


// Address: 0x1ff13c0 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectBase22setPrimaryShadowObjectEPS2_
void __fastcall RBX::Graphics::Shadows::ShadowObjectBase::setPrimaryShadowObject(
        RBX::Graphics::Shadows::ShadowObjectBase *this,
        RBX::Graphics::Shadows::ShadowObjectBase *primary)
{
  __int64 v2; // rax

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
    --*(_DWORD *)(v2 + 520);
  if ( primary )
    ++*((_DWORD *)primary + 130);
  *((_QWORD *)this + 1) = primary;
}


// Address: 0x1ff13f0 | Name: _ZNK3RBX8Graphics7Shadows16ShadowObjectBase12getTimestampEmRKNSt3__16vectorIPNS0_17CullableSceneNodeENS3_9allocatorIS6_EEEEmm
RBX::Graphics::Shadows::Timestamp __fastcall RBX::Graphics::Shadows::ShadowObjectBase::getTimestamp(
        const RBX::Graphics::Shadows::ShadowObjectBase *this,
        size_t seed,
        const std::vector<RBX::Graphics::CullableSceneNode *> *casters,
        size_t from,
        size_t to)
{
  RBX::Graphics::Shadows::Timestamp v9; // [rsp+8h] [rbp-30h] BYREF
  RBX::Graphics::Shadows::Timestamp result; // 0:rax.16

  RBX::Graphics::Shadows::Timestamp::Timestamp(&v9, seed, *((_DWORD *)this + 127));
  result.nodesHash = v9.nodesHash ^ ((v9.nodesHash << 6) + (v9.nodesHash >> 2) + 2654435769u);
  v9.nodesHash = result.nodesHash;
  if ( from < to )
  {
    do
      RBX::Graphics::Shadows::Timestamp::addNode(
        &v9,
        *(RBX::Graphics::CullableSceneNode **)(*(_QWORD *)casters + 8 * from++));
    while ( to != from );
    result.nodesHash = v9.nodesHash;
  }
  *(_QWORD *)&result.frameNum = *(_QWORD *)&v9.frameNum;
  return result;
}


// Address: 0x1ff14a0 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectBase25updateFrustumPerTexelSnapEmRKNS1_14AtlasAllocator9RectInt32E
void __fastcall RBX::Graphics::Shadows::ShadowObjectBase::updateFrustumPerTexelSnap(
        RBX::Graphics::Shadows::ShadowObjectBase *this,
        size_t frustumIndex,
        const RBX::Graphics::Shadows::AtlasAllocator::RectInt32 *rect)
{
  __int64 v3; // r15
  int v4; // ebp
  __m128 v5; // xmm0
  __int128 v6; // xmm2
  __int128 v7; // xmm3
  __int128 v8; // xmm4
  float v9; // [rsp+Ch] [rbp-8Ch]
  __m128 v10; // [rsp+10h] [rbp-88h]
  RBX::Matrix4 vector; // [rsp+20h] [rbp-78h] BYREF
  __m128 v12; // [rsp+60h] [rbp-38h]

  v3 = *((_QWORD *)this + 5);
  v4 = rect->width / 2;
  v5.m128_u64[1] = 0x3F80000000000000LL;
  *(_OWORD *)&vector.elt[0][0] = xmmword_3EA480;
  v5.m128_u64[0] = *(_OWORD *)&G3D::Matrix4::operator*(
                                 (const G3D::Matrix4 *)(v3 + 560 * frustumIndex + 156),
                                 (const G3D::Vector4 *)&vector);
  v10 = v5;
  v9 = roundf(v5.m128_f32[0] * (float)v4) / (float)v4;
  v12 = _mm_shuffle_ps(v10, v10, 229);
  v5.m128_f32[0] = roundf(v12.m128_f32[0] * (float)v4);
  v6 = *(_OWORD *)(v3 + 560 * frustumIndex + 108);
  v7 = *(_OWORD *)(v3 + 560 * frustumIndex + 124);
  v8 = *(_OWORD *)(v3 + 560 * frustumIndex + 140);
  *(_OWORD *)&vector.elt[0][0] = *(_OWORD *)(v3 + 560 * frustumIndex + 92);
  *(_OWORD *)&vector.elt[1][0] = v6;
  *(_OWORD *)&vector.elt[3][0] = v8;
  *(_OWORD *)&vector.elt[2][0] = v7;
  vector.elt[0][3] = v9 - v10.m128_f32[0];
  vector.elt[1][3] = (float)(v5.m128_f32[0] / (float)v4) - v12.m128_f32[0];
  RBX::Graphics::RenderCamera::setProjectionMatrix(
    (RBX::Graphics::RenderCamera *)(v3 + 560 * frustumIndex + 4),
    &vector);
}


// Address: 0x1ff15a0 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectBase20updateFrustumGpuDataEmRKNS1_14AtlasAllocator9RectInt32Ejj
void __fastcall RBX::Graphics::Shadows::ShadowObjectBase::updateFrustumGpuData(
        RBX::Graphics::Shadows::ShadowObjectBase *this,
        size_t frustumIndex,
        const RBX::Graphics::Shadows::AtlasAllocator::RectInt32 *chartRect,
        uint32_t textureWidth,
        uint32_t textureHeight)
{
  float v5; // xmm8_4
  const G3D::Matrix4 *v7; // r13
  float v8; // xmm0_4
  unsigned int v9; // xmm2_4
  size_t v10; // r15
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  float r2c1a; // [rsp+0h] [rbp-178h]
  G3D::Matrix4 v17; // [rsp+8h] [rbp-170h] BYREF
  G3D::Matrix4 lastCol; // [rsp+48h] [rbp-130h] BYREF
  G3D::Matrix4 v19; // [rsp+88h] [rbp-F0h] BYREF
  G3D::Matrix4 other; // [rsp+C8h] [rbp-B0h] BYREF
  G3D::Matrix4 v21; // [rsp+108h] [rbp-70h] BYREF

  v7 = (const G3D::Matrix4 *)(*((_QWORD *)this + 5) + 560 * frustumIndex + 156);
  *(_QWORD *)&lastCol.elt[0][0] = 0x3F0000003F000000LL;
  lastCol.elt[0][2] = 0.0;
  G3D::Matrix4::Matrix4(&v19, (const G3D::Matrix3 *)&xmmword_58DF90, (const G3D::Vector3 *)&lastCol);
  G3D::Matrix4::Matrix4(&other, 0.0, 0.0, 0.0, 0.0, -0.5, 0.0, 0.0, v5, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0);
  G3D::Matrix4::operator*(&v17, &v19, &other);
  G3D::Matrix4::operator*(&lastCol, &v17, v7);
  v8 = (float)chartRect->x / (float)(int)textureWidth;
  *(float *)&v9 = (float)chartRect->y / (float)(int)textureHeight;
  r2c1a = (float)chartRect->height / (float)(int)textureHeight;
  v17.elt[0][0] = v8;
  *(_QWORD *)&v17.elt[0][1] = v9;
  G3D::Matrix4::Matrix4(&other, (const G3D::Matrix3 *)&xmmword_58DF90, (const G3D::Vector3 *)&v17);
  G3D::Matrix4::Matrix4(&v21, 0.0, 0.0, 0.0, 0.0, r2c1a, 0.0, 0.0, v5, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 1.0);
  G3D::Matrix4::operator*(&v19, &other, &v21);
  G3D::Matrix4::operator*(&v17, &v19, &lastCol);
  v10 = frustumIndex << 6;
  v11 = *(_OWORD *)&v17.elt[0][0];
  v12 = *(_OWORD *)&v17.elt[1][0];
  v13 = *(_OWORD *)&v17.elt[2][0];
  *(_OWORD *)((char *)this + v10 + 168) = *(_OWORD *)&v17.elt[3][0];
  *(_OWORD *)((char *)this + v10 + 152) = v13;
  *(_OWORD *)((char *)this + v10 + 136) = v12;
  *(_OWORD *)((char *)this + v10 + 120) = v11;
}


// Address: 0x1ff17c0 | Name: _ZN3RBX8Graphics7Shadows12ShadowObjectC2ENS1_16ShadowObjectBase4TypeE
void __fastcall RBX::Graphics::Shadows::ShadowObject::ShadowObject(
        RBX::Graphics::Shadows::ShadowObject *this,
        RBX::Graphics::Shadows::ShadowObjectBase::Type _type)
{
  RBX::Graphics::Shadows::ShadowObjectBase::ShadowObjectBase(this, _type);
  *(_QWORD *)this = &off_29A61E8;
  *(_QWORD *)((char *)this + 548) = *(_QWORD *)&byte_29FC388[16];
  *(_OWORD *)((char *)this + 532) = *(_OWORD *)byte_29FC388;
  *(_OWORD *)((char *)this + 556) = 0;
  *(_QWORD *)((char *)this + 572) = 0;
}


// Address: 0x1ff18a0 | Name: _ZN3RBX8Graphics7Shadows12ShadowObject6createEPNS0_11LightObjectE
RBX::Graphics::Shadows::ShadowObject *__fastcall RBX::Graphics::Shadows::ShadowObject::create(
        RBX::Graphics::LightObject *lightObject)
{
  int v1; // eax
  RBX::Graphics::Shadows::ShadowObjectPoint *v2; // r14

  v1 = *((_DWORD *)lightObject + 70);
  if ( v1 == 1 )
  {
    v2 = (RBX::Graphics::Shadows::ShadowObjectPoint *)operator new(0x250u);
    RBX::Graphics::Shadows::ShadowObjectPoint::ShadowObjectPoint(v2, lightObject);
  }
  else if ( v1 == 2 )
  {
    v2 = (RBX::Graphics::Shadows::ShadowObjectPoint *)operator new(0x268u);
    RBX::Graphics::Shadows::ShadowObjectSpot::ShadowObjectSpot(v2, lightObject);
  }
  else
  {
    return 0;
  }
  return v2;
}


// Address: 0x1ff1990 | Name: _GLOBAL__sub_I_ShadowObject.cpp
void __cdecl GLOBAL__sub_I_ShadowObject_cpp()
{
  qword_2AB9148 = (__int64)boost::system::generic_category();
  qword_2AB9150 = (__int64)boost::system::generic_category();
  qword_2AB9158 = (__int64)boost::system::system_category();
  qword_2AB9160 = 0x1000000020LL;
  dword_2AB9168 = 32;
}


