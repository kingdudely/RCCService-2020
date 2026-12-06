// Address: 0x200a520 | Name: _ZN3RBX8Graphics7Shadows17ShadowObjectPointC2EPNS0_11LightObjectE
void __fastcall RBX::Graphics::Shadows::ShadowObjectPoint::ShadowObjectPoint(
        RBX::Graphics::Shadows::ShadowObjectPoint *this,
        RBX::Graphics::LightObject *p)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v7; // rax

  RBX::Graphics::Shadows::ShadowObject::ShadowObject(this, RBX::Graphics::Shadows::ShadowObjectBase::Type::Type_Point);
  *(_QWORD *)this = off_29A6560;
  *((_QWORD *)this + 73) = p;
  v2 = *((_QWORD *)this + 5);
  v3 = *((_QWORD *)this + 6) - v2;
  if ( v3 != 3360 )
  {
    v4 = 0xAF8AF8AF8AF8AF8BLL * (v3 >> 4);
    if ( v4 > 5 )
      *((_QWORD *)this + 6) = v2 + 3360;
    else
      std::vector<RBX::Graphics::Shadows::Frustum>::__append(
        (RBX::Graphics::Shadows::ShadowObjectPoint *)((char *)this + 40),
        6 - v4);
  }
  v5 = *((_QWORD *)this + 2);
  v6 = *((_QWORD *)this + 3) - v5;
  if ( v6 != 3360 )
  {
    v7 = 0xAF8AF8AF8AF8AF8BLL * (v6 >> 4);
    if ( v7 > 5 )
      *((_QWORD *)this + 3) = v5 + 3360;
    else
      std::vector<RBX::Graphics::Shadows::Frustum>::__append(
        (RBX::Graphics::Shadows::ShadowObjectPoint *)((char *)this + 16),
        6 - v7);
  }
}


// Address: 0x200a630 | Name: _ZN3RBX8Graphics7Shadows17ShadowObjectPoint10updateDescERKNS0_12RenderCameraE
void __fastcall RBX::Graphics::Shadows::ShadowObjectPoint::updateDesc(
        RBX::Graphics::Shadows::ShadowObjectPoint *this,
        const RBX::Graphics::RenderCamera *camera)
{
  __int64 v2; // rdx
  int v3; // eax
  float v4; // xmm0_4
  char v5; // cl
  float v6; // xmm0_4
  float v7; // xmm0_4
  __m128 v8; // xmm3
  float v9; // xmm1_4
  float v10; // xmm4_4
  float v11; // xmm0_4
  float v12; // xmm2_4
  __m128 v13; // xmm3
  float v14; // xmm6_4
  float v15; // xmm12_4
  __m128 v16; // xmm4
  float v17; // xmm11_4
  float v18; // xmm9_4
  __m128 v19; // xmm8
  char v20; // r8
  float v21; // xmm5_4

  v2 = *((_QWORD *)this + 73);
  v3 = *(_DWORD *)(v2 + 72);
  if ( *((_DWORD *)this + 127) != v3 )
  {
    v4 = *(float *)(v2 + 300);
    if ( fabs(*((float *)this + 143) - v4) <= 0.001 )
    {
      v5 = 0;
    }
    else
    {
      *((float *)this + 143) = v4;
      v5 = 1;
    }
    v6 = *(float *)(v2 + 308);
    if ( fabs(*((float *)this + 139) - v6) > 0.001 )
    {
      *((float *)this + 139) = v6;
      v5 = 1;
    }
    v7 = *(float *)(v2 + 312);
    if ( fabs(*((float *)this + 131) - v7) > 0.1 )
    {
      *((float *)this + 131) = v7;
      *((float *)this + 132) = v7 + 0.0;
      v5 = 1;
    }
    v8 = (__m128)*(unsigned __int64 *)(v2 + 224);
    v9 = *((float *)this + 140);
    v10 = *(float *)(v2 + 232);
    if ( fabs(v9 - v8.m128_f32[0]) > 0.001
      || (v11 = *((float *)this + 141), fabs(v11 - _mm_shuffle_ps(v8, v8, 229).m128_f32[0]) > 0.001)
      || (v12 = *((float *)this + 142), fabs(v12 - v10) > 0.001) )
    {
      _mm_storel_ps((double *)this + 70, v8);
      *((float *)this + 142) = v10;
      LODWORD(v11) = _mm_shuffle_ps(v8, v8, 229).m128_u32[0];
      v5 = 1;
      v12 = v10;
      v9 = v8.m128_f32[0];
    }
    v13 = (__m128)*(unsigned __int64 *)(v2 + 40);
    v14 = *(float *)(v2 + 48);
    v15 = *(float *)(v2 + 60);
    v16 = (__m128)*(unsigned __int64 *)(v2 + 52);
    if ( *((float *)this + 133) > *((float *)this + 136) )
      goto LABEL_25;
    if ( *((float *)this + 134) > *((float *)this + 137) )
      goto LABEL_25;
    v17 = *((float *)this + 135);
    v18 = *((float *)this + 138);
    if ( v17 > v18 )
      goto LABEL_25;
    v19 = (__m128)*((unsigned __int64 *)this + 68);
    if ( fabs(COERCE_FLOAT(*(_QWORD *)((char *)this + 532)) - v13.m128_f32[0]) <= 0.001
      && fabs(
           _mm_shuffle_ps(
             (__m128)*(unsigned __int64 *)((char *)this + 532),
             (__m128)*(unsigned __int64 *)((char *)this + 532),
             229).m128_f32[0]
         - _mm_shuffle_ps(v13, v13, 229).m128_f32[0]) <= 0.001
      && fabs(v17 - v14) <= 0.001 )
    {
      v20 = 0;
      v13 = (__m128)*(unsigned __int64 *)((char *)this + 532);
      v14 = *((float *)this + 135);
    }
    else
    {
      v20 = 1;
    }
    if ( fabs(v19.m128_f32[0] - v16.m128_f32[0]) > 0.001
      || fabs(_mm_shuffle_ps(v19, v19, 229).m128_f32[0] - _mm_shuffle_ps(v16, v16, 229).m128_f32[0]) > 0.001 )
    {
      goto LABEL_25;
    }
    v21 = fabs(v18 - v15);
    if ( v21 <= 0.001 )
    {
      v16 = (__m128)*((unsigned __int64 *)this + 68);
      v15 = *((float *)this + 138);
    }
    if ( ((unsigned __int8)v20 | (v21 > 0.001)) == 1 )
    {
LABEL_25:
      _mm_storel_ps((double *)((char *)this + 532), v13);
      *((float *)this + 135) = v14;
      _mm_storel_ps((double *)this + 68, v16);
      *((float *)this + 138) = v15;
    }
    else if ( !v5 )
    {
      goto LABEL_27;
    }
    *((_DWORD *)this + 127) = v3;
    *((_BYTE *)this + 516) = 1;
LABEL_27:
    *((float *)this + 144) = fsqrt(
                               (float)((float)(v12 - camera->position.z) * (float)(v12 - camera->position.z))
                             + (float)((float)((float)(v11 - camera->position.y) * (float)(v11 - camera->position.y))
                                     + (float)((float)(v9 - camera->position.x) * (float)(v9 - camera->position.x))));
  }
}


// Address: 0x200a920 | Name: _ZN3RBX8Graphics7Shadows17ShadowObjectPoint23markAllFrustumsAsUnusedEv
void __fastcall RBX::Graphics::Shadows::ShadowObjectPoint::markAllFrustumsAsUnused(
        RBX::Graphics::Shadows::ShadowObjectPoint *this)
{
  __int64 v1; // rbx
  unsigned __int64 v2; // r13
  RBX::Graphics::Shadows::Frustum v3; // [rsp+0h] [rbp-258h] BYREF

  if ( *((_QWORD *)this + 6) != *((_QWORD *)this + 5) )
  {
    v1 = 0;
    v2 = 0;
    do
    {
      RBX::Graphics::Shadows::Frustum::createUnused(
        &v3,
        (const RBX::Graphics::Shadows::Frustum *)(v1 + *((_QWORD *)this + 2)));
      memcpy((void *)(v1 + *((_QWORD *)this + 5)), &v3, 0x230u);
      ++v2;
      v1 += 560;
    }
    while ( v2 < 0xAF8AF8AF8AF8AF8BLL * ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4) );
  }
}


// Address: 0x200a9b0 | Name: _ZN3RBX8Graphics7Shadows17ShadowObjectPoint14updateFrustumsERKNS1_12SceneContextE
int __fastcall RBX::Graphics::Shadows::ShadowObjectPoint::updateFrustums(
        RBX::Graphics::Shadows::ShadowObjectPoint *this,
        const RBX::Graphics::Shadows::SceneContext *sceneContext)
{
  RBX::Graphics::Shadows::Frustum *v4; // rsi
  RBX::Graphics::Shadows::Frustum *v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rbp
  int result; // eax
  __int64 v10; // rbp
  unsigned __int64 v11; // rbx
  const G3D::Matrix4 *v12; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  const G3D::Matrix4 *v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm2
  const G3D::Matrix4 *v20; // rax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm2
  const G3D::Matrix4 *v24; // rax
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm2
  const G3D::Matrix4 *v28; // rax
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm2
  const G3D::Matrix4 *v32; // rax
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm2
  __int64 v36; // r15
  uint32_t v37; // xmm1_4
  float v38; // xmm4_4
  uint32_t PointSize; // eax
  __int64 v40; // r12
  _QWORD *v41; // rbp
  _QWORD *v42; // r15
  __int64 v43; // r13
  _QWORD *v44; // rax
  void *v45; // rdi
  int v46; // [rsp+8h] [rbp-6C0h]
  float zneara; // [rsp+10h] [rbp-6B8h]
  RBX::Graphics::Shadows::AtlasChartId *znear; // [rsp+10h] [rbp-6B8h]
  float aspecta; // [rsp+18h] [rbp-6B0h]
  __int64 aspect; // [rsp+18h] [rbp-6B0h]
  __int64 v51; // [rsp+20h] [rbp-6A8h]
  RBX::Graphics::Shadows::Timestamp lastCol; // [rsp+28h] [rbp-6A0h] BYREF
  const RBX::Graphics::Shadows::SceneContext *v53; // [rsp+38h] [rbp-690h]
  __int64 *v54; // [rsp+40h] [rbp-688h]
  std::vector<RBX::Graphics::CullableSceneNode *> *casters; // [rsp+48h] [rbp-680h]
  RBX::Graphics::RenderCamera *v56; // [rsp+50h] [rbp-678h]
  __int64 v57; // [rsp+58h] [rbp-670h]
  RBX::Graphics::Shadows::Frustum src; // [rsp+60h] [rbp-668h] BYREF
  RBX::Graphics::RenderCamera other; // [rsp+298h] [rbp-430h] BYREF
  RBX::Graphics::RenderCamera camera; // [rsp+498h] [rbp-230h] BYREF

  v4 = (RBX::Graphics::Shadows::Frustum *)*((_QWORD *)this + 5);
  v5 = (RBX::Graphics::Shadows::Frustum *)*((_QWORD *)this + 6);
  v54 = (__int64 *)((char *)this + 16);
  std::vector<RBX::Graphics::Shadows::Frustum>::assign<RBX::Graphics::Shadows::Frustum*>(
    (RBX::Graphics::Shadows::ShadowObjectPoint *)((char *)this + 16),
    v4,
    v5);
  *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
  *((_QWORD *)sceneContext + 1) = *(_QWORD *)sceneContext;
  RBX::Graphics::SpatialHashedScene::querySphere(
    *((RBX::Graphics::SpatialHashedScene **)sceneContext + 71),
    sceneContext,
    (RBX::Vector3 *)((char *)this + 560),
    *((float *)this + 143),
    4u);
  v6 = *(_QWORD *)sceneContext;
  v7 = *((_QWORD *)sceneContext + 1);
  if ( *(_QWORD *)sceneContext != v7 )
  {
    casters = (RBX::Graphics::Shadows::ShadowObjectPoint *)((char *)this + 64);
    std::__sort<std::__less<unsigned long,unsigned long> &,unsigned long *>(v6, v7, &src);
    v53 = sceneContext;
    v56 = (RBX::Graphics::RenderCamera *)((char *)sceneContext + 36);
    v8 = 0;
    v46 = 0;
    while ( 1 )
    {
      v57 = *v54;
      if ( !(_BYTE)byte_2ABA400 && __cxa_guard_acquire(&byte_2ABA400) )
      {
        v12 = G3D::Matrix4::identity();
        v13 = *(_OWORD *)&v12->elt[0][0];
        v14 = *(_OWORD *)&v12->elt[1][0];
        v15 = *(_OWORD *)&v12->elt[2][0];
        *(_OWORD *)&stru_2ABA280.elt[3][0] = *(_OWORD *)&v12->elt[3][0];
        *(_OWORD *)&stru_2ABA280.elt[2][0] = v15;
        *(_OWORD *)&stru_2ABA280.elt[1][0] = v14;
        *(_OWORD *)&stru_2ABA280.elt[0][0] = v13;
        *(_OWORD *)&src.state = xmmword_3E4A60;
        G3D::Matrix4::setRow(&stru_2ABA280, 0, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = *(_OWORD *)&up.x;
        G3D::Matrix4::setRow(&stru_2ABA280, 1, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = 0xBF800000;
        G3D::Matrix4::setRow(&stru_2ABA280, 2, (const G3D::Vector4 *)&src);
        v16 = G3D::Matrix4::identity();
        v17 = *(_OWORD *)&v16->elt[0][0];
        v18 = *(_OWORD *)&v16->elt[1][0];
        v19 = *(_OWORD *)&v16->elt[2][0];
        *(_OWORD *)&stru_2ABA2C0.elt[3][0] = *(_OWORD *)&v16->elt[3][0];
        *(_OWORD *)&stru_2ABA2C0.elt[2][0] = v19;
        *(_OWORD *)&stru_2ABA2C0.elt[1][0] = v18;
        *(_OWORD *)&stru_2ABA2C0.elt[0][0] = v17;
        *(_OWORD *)&src.state = 0xBF800000;
        G3D::Matrix4::setRow(&stru_2ABA2C0, 0, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = *(_OWORD *)&up.x;
        G3D::Matrix4::setRow(&stru_2ABA2C0, 1, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = xmmword_3E4990;
        G3D::Matrix4::setRow(&stru_2ABA2C0, 2, (const G3D::Vector4 *)&src);
        v20 = G3D::Matrix4::identity();
        v21 = *(_OWORD *)&v20->elt[0][0];
        v22 = *(_OWORD *)&v20->elt[1][0];
        v23 = *(_OWORD *)&v20->elt[2][0];
        *(_OWORD *)&stru_2ABA300.elt[3][0] = *(_OWORD *)&v20->elt[3][0];
        *(_OWORD *)&stru_2ABA300.elt[2][0] = v23;
        *(_OWORD *)&stru_2ABA300.elt[1][0] = v22;
        *(_OWORD *)&stru_2ABA300.elt[0][0] = v21;
        *(_OWORD *)&src.state = xmmword_3E4990;
        G3D::Matrix4::setRow(&stru_2ABA300, 0, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = *(_OWORD *)&up.x;
        G3D::Matrix4::setRow(&stru_2ABA300, 1, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = 0x3F800000u;
        G3D::Matrix4::setRow(&stru_2ABA300, 2, (const G3D::Vector4 *)&src);
        v24 = G3D::Matrix4::identity();
        v25 = *(_OWORD *)&v24->elt[0][0];
        v26 = *(_OWORD *)&v24->elt[1][0];
        v27 = *(_OWORD *)&v24->elt[2][0];
        *(_OWORD *)&stru_2ABA340.elt[3][0] = *(_OWORD *)&v24->elt[3][0];
        *(_OWORD *)&stru_2ABA340.elt[2][0] = v27;
        *(_OWORD *)&stru_2ABA340.elt[1][0] = v26;
        *(_OWORD *)&stru_2ABA340.elt[0][0] = v25;
        *(_OWORD *)&src.state = xmmword_3E4A60;
        G3D::Matrix4::setRow(&stru_2ABA340, 0, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = 0x3F800000u;
        G3D::Matrix4::setRow(&stru_2ABA340, 1, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = *(_OWORD *)&up.x;
        G3D::Matrix4::setRow(&stru_2ABA340, 2, (const G3D::Vector4 *)&src);
        v28 = G3D::Matrix4::identity();
        v29 = *(_OWORD *)&v28->elt[0][0];
        v30 = *(_OWORD *)&v28->elt[1][0];
        v31 = *(_OWORD *)&v28->elt[2][0];
        *(_OWORD *)&stru_2ABA380.elt[3][0] = *(_OWORD *)&v28->elt[3][0];
        *(_OWORD *)&stru_2ABA380.elt[2][0] = v31;
        *(_OWORD *)&stru_2ABA380.elt[1][0] = v30;
        *(_OWORD *)&stru_2ABA380.elt[0][0] = v29;
        *(_OWORD *)&src.state = xmmword_3E6020;
        G3D::Matrix4::setRow(&stru_2ABA380, 0, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = *(_OWORD *)&up.x;
        G3D::Matrix4::setRow(&stru_2ABA380, 1, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = xmmword_3E4A60;
        G3D::Matrix4::setRow(&stru_2ABA380, 2, (const G3D::Vector4 *)&src);
        v32 = G3D::Matrix4::identity();
        v33 = *(_OWORD *)&v32->elt[0][0];
        v34 = *(_OWORD *)&v32->elt[1][0];
        v35 = *(_OWORD *)&v32->elt[2][0];
        *(_OWORD *)&stru_2ABA3C0.elt[3][0] = *(_OWORD *)&v32->elt[3][0];
        *(_OWORD *)&stru_2ABA3C0.elt[2][0] = v35;
        *(_OWORD *)&stru_2ABA3C0.elt[1][0] = v34;
        *(_OWORD *)&stru_2ABA3C0.elt[0][0] = v33;
        *(_OWORD *)&src.state = xmmword_3E77A0;
        G3D::Matrix4::setRow(&stru_2ABA3C0, 0, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = 0xBF800000;
        G3D::Matrix4::setRow(&stru_2ABA3C0, 1, (const G3D::Vector4 *)&src);
        *(_OWORD *)&src.state = xmmword_3EA080;
        G3D::Matrix4::setRow(&stru_2ABA3C0, 2, (const G3D::Vector4 *)&src);
        __cxa_guard_release(&byte_2ABA400);
      }
      v36 = 560 * v8;
      aspecta = fmaxf(*((float *)this + 139), 0.5);
      zneara = fmaxf(*((float *)this + 143), aspecta + 0.1);
      RBX::Graphics::RenderCamera::RenderCamera(&camera);
      v51 = v8;
      *(float *)&v37 = -*((float *)this + 142);
      _mm_storel_ps(
        (double *)&lastCol.nodesHash,
        _mm_xor_ps((__m128)*((unsigned __int64 *)this + 70), *(__m128 *)&stru_3E4970.x));
      lastCol.frameNum = v37;
      G3D::Matrix4::Matrix4(
        (G3D::Matrix4 *)&other,
        (const G3D::Matrix3 *)&xmmword_58DF90,
        (const G3D::Vector3 *)&lastCol);
      G3D::Matrix4::operator*((G3D::Matrix4 *)&src, &stru_2ABA280 + v8, (const G3D::Matrix4 *)&other);
      RBX::Graphics::RenderCamera::setViewMatrix(&camera, (const RBX::Matrix4 *)&src);
      RBX::Graphics::RenderCamera::setProjectionPerspective(&camera, 1.6231562, 1.0, aspecta, zneara, v38);
      if ( RBX::Graphics::RenderCamera::isVisible(v56, &camera) )
      {
        aspect = 560 * v8;
        znear = (RBX::Graphics::Shadows::AtlasChartId *)(v36 + v57 + 536);
        PointSize = RBX::Graphics::Shadows::ShadowMapSystem::getPointSize();
        RBX::Graphics::Shadows::Frustum::expandCameraWithBorder(&other, &camera, 9u, PointSize + 18, PointSize + 18);
        v40 = (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3;
        v41 = *(_QWORD **)v53;
        v42 = (_QWORD *)*((_QWORD *)v53 + 1);
        v43 = v40;
        if ( *(_QWORD **)v53 != v42 )
        {
          do
          {
            *(_QWORD *)&src.state = *v41;
            if ( RBX::Graphics::RenderCamera::isVisible(&other, (const RBX::Extents *)(*(_QWORD *)&src.state + 40LL)) )
            {
              v44 = (_QWORD *)*((_QWORD *)this + 9);
              if ( (unsigned __int64)v44 >= *((_QWORD *)this + 10) )
              {
                std::vector<RBX::Graphics::CullableSceneNode *>::__emplace_back_slow_path<RBX::Graphics::CullableSceneNode *&>(
                  casters,
                  (RBX::Graphics::CullableSceneNode **)&src);
              }
              else
              {
                *v44 = *(_QWORD *)&src.state;
                *((_QWORD *)this + 9) += 8LL;
              }
            }
            ++v41;
          }
          while ( v42 != v41 );
          v43 = (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3;
        }
        lastCol = RBX::Graphics::Shadows::ShadowObjectBase::getTimestamp(this, 0, casters, v40, v43);
        if ( !RBX::Graphics::Shadows::AtlasAllocator::isValid(
                *((const RBX::Graphics::Shadows::AtlasAllocator **)v53 + 70),
                *znear)
          || !RBX::Graphics::Shadows::Timestamp::isValid(
                (const RBX::Graphics::Shadows::Timestamp *)(*v54 + aspect + 520),
                &lastCol) )
        {
          RBX::Graphics::Shadows::Frustum::createForRender(
            &src,
            &lastCol,
            &camera,
            *((float *)this + 132),
            v40,
            v43,
            (RBX::Graphics::Shadows::AtlasChartId *)(*((_QWORD *)this + 2) + aspect + 536),
            0xFFFFFFFFFFFFFFFFLL);
          memcpy((void *)(*((_QWORD *)this + 5) + aspect), &src, 0x230u);
          ++v46;
          goto LABEL_24;
        }
        RBX::Graphics::Shadows::Frustum::createCached(
          &src,
          (const RBX::Graphics::Shadows::Frustum *)(aspect + *((_QWORD *)this + 2)));
        v45 = (void *)(*((_QWORD *)this + 5) + aspect);
      }
      else
      {
        RBX::Graphics::Shadows::Frustum::createUnused(
          &src,
          (const RBX::Graphics::Shadows::Frustum *)(v36 + *((_QWORD *)this + 2)));
        v45 = (void *)(*((_QWORD *)this + 5) + v36);
      }
      memcpy(v45, &src, 0x230u);
LABEL_24:
      v8 = v51 + 1;
      if ( (unsigned __int64)(v51 + 1) >= 6 )
      {
        result = v46;
        if ( v46 > 0 )
          *((_BYTE *)this + 516) = 1;
        return result;
      }
    }
  }
  result = 0;
  if ( *((_QWORD *)this + 6) != *((_QWORD *)this + 5) )
  {
    v10 = 0;
    v11 = 0;
    do
    {
      RBX::Graphics::Shadows::Frustum::createUnused(
        &src,
        (const RBX::Graphics::Shadows::Frustum *)(v10 + *((_QWORD *)this + 2)));
      memcpy((void *)(v10 + *((_QWORD *)this + 5)), &src, 0x230u);
      ++v11;
      v10 += 560;
    }
    while ( v11 < 0xAF8AF8AF8AF8AF8BLL * ((__int64)(*((_QWORD *)this + 6) - *((_QWORD *)this + 5)) >> 4) );
    return 0;
  }
  return result;
}


// Address: 0x200b3a0 | Name: _GLOBAL__sub_I_ShadowPoint.cpp
void __cdecl GLOBAL__sub_I_ShadowPoint_cpp()
{
  qword_2ABA250 = (__int64)boost::system::generic_category();
  qword_2ABA258 = (__int64)boost::system::generic_category();
  qword_2ABA260 = (__int64)boost::system::system_category();
  qword_2ABA268 = 0x1000000020LL;
  dword_2ABA270 = 32;
}


