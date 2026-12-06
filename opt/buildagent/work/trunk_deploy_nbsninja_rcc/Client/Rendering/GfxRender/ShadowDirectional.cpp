// Address: 0x20024a0 | Name: _ZN3RBX8Graphics7Shadows17computeThrottlingERKNS1_12SceneContextERKNS1_21ShadowInfluenceSphereERNSt3__15arrayINS1_13CascadeSphereELm4EEERKNS8_6vectorINS1_7FrustumENS8_9allocatorISE_EEEEb
unsigned int __fastcall RBX::Graphics::Shadows::computeThrottling(
        const RBX::Graphics::Shadows::SceneContext *sceneContext,
        const RBX::Graphics::Shadows::ShadowInfluenceSphere *shadowInfluence,
        RBX::Graphics::Shadows::SphereList *spheres,
        const std::vector<RBX::Graphics::Shadows::Frustum> *prevFrustums,
        bool dbgThrottleEachFrame)
{
  unsigned int v8; // ebp
  unsigned int v9; // ebp
  unsigned int v10; // r14d
  bool isCompletelyCoveredBySphere; // al
  unsigned int v12; // esi
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx

  v8 = *((_DWORD *)sceneContext + 8);
  if ( v8 )
    v9 = v8 / 7;
  else
    v9 = 1;
  v10 = *((_DWORD *)sceneContext + 7);
  isCompletelyCoveredBySphere = RBX::Graphics::Shadows::ShadowInfluenceSphere::isCompletelyCoveredBySphere(
                                  shadowInfluence,
                                  spheres->__elems_);
  v12 = 0;
  if ( isCompletelyCoveredBySphere )
    goto LABEL_15;
  v13 = v10 % 0xC;
  if ( **(_DWORD **)prevFrustums == 2 && (!dword_58A380[48 * v9 + 4 * v13] || dbgThrottleEachFrame) )
    spheres->__elems_[0].state = RBX::Graphics::Shadows::SphereState::Sphere_SkippedByThrottling;
  v12 = 1;
  if ( RBX::Graphics::Shadows::ShadowInfluenceSphere::isCompletelyCoveredBySphere(
         shadowInfluence,
         &spheres->__elems_[1]) )
  {
    goto LABEL_15;
  }
  if ( *(_DWORD *)(*(_QWORD *)prevFrustums + 560LL) == 2
    && (!dword_58A380[48 * v9 + 1 + 4 * v13] || dbgThrottleEachFrame) )
  {
    spheres->__elems_[1].state = RBX::Graphics::Shadows::SphereState::Sphere_SkippedByThrottling;
  }
  v12 = 2;
  if ( RBX::Graphics::Shadows::ShadowInfluenceSphere::isCompletelyCoveredBySphere(
         shadowInfluence,
         &spheres->__elems_[2]) )
  {
LABEL_15:
    v14 = v12 + 1;
    if ( spheres->__elems_[v14].state == RBX::Graphics::Shadows::SphereState::Sphere_Active )
    {
      spheres->__elems_[v14].state = RBX::Graphics::Shadows::SphereState::Sphere_CulledByDistance;
      if ( v12 )
        v15 = (unsigned int)v14 % v12;
      else
        v15 = 0;
      spheres->__elems_[v15].state = RBX::Graphics::Shadows::SphereState::Sphere_Active;
    }
    v16 = v14 + 1;
    if ( v14 != 3 )
    {
      if ( spheres->__elems_[v16].state == RBX::Graphics::Shadows::SphereState::Sphere_Active )
      {
        spheres->__elems_[v16].state = RBX::Graphics::Shadows::SphereState::Sphere_CulledByDistance;
        if ( v12 )
          v17 = (unsigned int)v16 % v12;
        else
          v17 = 0;
        spheres->__elems_[v17].state = RBX::Graphics::Shadows::SphereState::Sphere_Active;
      }
      v18 = v14 + 2;
      if ( v14 != 2 && spheres->__elems_[v18].state == RBX::Graphics::Shadows::SphereState::Sphere_Active )
      {
        spheres->__elems_[v18].state = RBX::Graphics::Shadows::SphereState::Sphere_CulledByDistance;
        if ( v12 )
          v19 = (unsigned int)v18 % v12;
        else
          v19 = 0;
        spheres->__elems_[v19].state = RBX::Graphics::Shadows::SphereState::Sphere_Active;
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(*(_QWORD *)prevFrustums + 1120LL) == 2
      && (!dword_58A380[48 * v9 + 2 + 4 * v13] || dbgThrottleEachFrame) )
    {
      spheres->__elems_[2].state = RBX::Graphics::Shadows::SphereState::Sphere_SkippedByThrottling;
    }
    RBX::Graphics::Shadows::ShadowInfluenceSphere::isCompletelyCoveredBySphere(shadowInfluence, &spheres->__elems_[3]);
    LODWORD(v14) = 4;
    if ( *(_DWORD *)(*(_QWORD *)prevFrustums + 1680LL) == 2
      && (!dword_58A380[48 * v9 + 3 + 4 * v13] || dbgThrottleEachFrame) )
    {
      spheres->__elems_[3].state = RBX::Graphics::Shadows::SphereState::Sphere_SkippedByThrottling;
    }
  }
  return v14;
}


// Address: 0x2002720 | Name: _ZN3RBX8Graphics7Shadows25getCombinedCascadesCameraEPKNS1_23ShadowObjectDirectionalERKNSt3__15arrayINS1_13CascadeSphereELm4EEEj
RBX::Graphics::RenderCamera *__fastcall RBX::Graphics::Shadows::getCombinedCascadesCamera(
        RBX::Graphics::RenderCamera *__return_ptr retstr,
        const RBX::Graphics::Shadows::ShadowObjectDirectional *l,
        const RBX::Graphics::Shadows::SphereList *spheres,
        unsigned int cascadesCount)
{
  float v4; // xmm8_4
  RBX::Graphics::RenderCamera *v5; // rbp
  G3D::Sphere v6; // xmm2
  float z; // xmm3_4
  __int64 v9; // rbp
  unsigned __int64 v10; // r14
  char v11; // r15
  float radius; // eax
  __m128 v13; // xmm4
  __m128 v14; // xmm0
  __m128 v15; // xmm1
  bool v16; // cc
  __m128 v17; // xmm0
  float v18; // xmm3_4
  float v19; // xmm0_4
  G3D::Sphere sp; // [rsp+40h] [rbp-108h] BYREF
  G3D::Matrix4 other; // [rsp+50h] [rbp-F8h] BYREF
  const RBX::Graphics::Shadows::ShadowObjectDirectional *v23; // [rsp+90h] [rbp-B8h]
  RBX::Graphics::RenderCamera *v24; // [rsp+98h] [rbp-B0h]
  G3D::CoordinateFrame v25; // [rsp+A0h] [rbp-A8h] BYREF
  RBX::Matrix4 v26; // [rsp+D0h] [rbp-78h] BYREF
  G3D::Vector3 v27; // 0:xmm0_8.8,8:xmm1_4.4

  v5 = retstr;
  v6 = 0;
  sp = 0;
  z = 0.0;
  if ( cascadesCount )
  {
    v23 = l;
    v24 = retstr;
    v9 = 36LL * cascadesCount;
    v10 = 0;
    v11 = 0;
    do
    {
      if ( spheres->__elems_[v10 / 0x24].state == RBX::Graphics::Shadows::SphereState::Sphere_Active )
      {
        if ( (v11 & 1) != 0 )
        {
          radius = spheres->__elems_[v10 / 0x24].sp.radius;
          other.elt[0][2] = spheres->__elems_[v10 / 0x24].sp.center.z;
          *(_QWORD *)&other.elt[0][0] = *(_QWORD *)&spheres->__elems_[v10 / 0x24].sp.center.x;
          other.elt[0][3] = radius;
          G3D::Sphere::merge(&sp, (const G3D::Sphere *)&other);
        }
        else
        {
          sp = spheres->__elems_[v10 / 0x24].sp;
          v11 = 1;
        }
      }
      v10 += 36LL;
    }
    while ( v9 != v10 );
    v6 = sp;
    z = sp.center.z;
    v5 = v24;
    l = v23;
  }
  v13 = (__m128)*((unsigned int *)l + 71923);
  v14 = _mm_and_ps((__m128)xmmword_3E5B40, v13);
  v15.m128_i32[0] = 1060320051;
  v16 = v14.m128_f32[0] >= 0.69999999;
  v17 = _mm_and_ps(_mm_cmplt_ss(v14, v15), (__m128)0x3F800000u);
  v27.z = 0.0;
  if ( v16 )
    v27.z = 1.0;
  *(_OWORD *)&v26.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v26.elt[1][0] = 0x3F800000u;
  v26.elt[2][0] = 1.0;
  *(G3D::Vector3 *)&v26.elt[2][1] = sp.center;
  v18 = z + *((float *)l + 71924);
  _mm_storel_ps(
    (double *)&other,
    _mm_add_ps((__m128)v6, _mm_unpacklo_ps((__m128)*(unsigned int *)((char *)&stru_463C8.r_offset + (_QWORD)l), v13)));
  other.elt[0][2] = v18;
  *(_QWORD *)&v27.x = _mm_shuffle_ps(_mm_shuffle_ps(v17, (__m128)0LL, 0), (__m128)0LL, 226).m128_u64[0];
  G3D::CoordinateFrame::lookAt((G3D::CoordinateFrame *)&v26, (const G3D::Vector3 *)&other, v27);
  *(_OWORD *)&v25.rotation.elt[0][0] = 0x3F800000u;
  *(_OWORD *)&v25.rotation.elt[1][1] = 0x3F800000u;
  v25.rotation.elt[2][2] = 1.0;
  _mm_storel_ps((double *)&v25.translation.x, (__m128)0LL);
  v25.translation.z = 0.0;
  G3D::Matrix3::transpose((G3D::Matrix3 *)&other, (const G3D::Matrix3 *)&v26);
  v25.rotation = *(G3D::Matrix3 *)&other.elt[0][0];
  G3D::Matrix3::operator-((G3D::Matrix3 *)&other, &v25.rotation);
  v19 = (float)(v26.elt[2][3] * other.elt[2][0])
      + (float)((float)(v26.elt[2][2] * other.elt[1][3]) + (float)(v26.elt[2][1] * other.elt[1][2]));
  _mm_storel_ps(
    (double *)&v25.translation.x,
    _mm_add_ps(
      _mm_mul_ps(
        _mm_shuffle_ps((__m128)LODWORD(v26.elt[2][3]), (__m128)LODWORD(v26.elt[2][3]), 224),
        _mm_unpacklo_ps((__m128)LODWORD(other.elt[0][2]), (__m128)LODWORD(other.elt[1][1]))),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v26.elt[2][2]), (__m128)LODWORD(v26.elt[2][2]), 224),
          _mm_unpacklo_ps((__m128)LODWORD(other.elt[0][1]), (__m128)LODWORD(other.elt[1][0]))),
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v26.elt[2][1]), (__m128)LODWORD(v26.elt[2][1]), 224),
          _mm_unpacklo_ps((__m128)LODWORD(other.elt[0][0]), (__m128)LODWORD(other.elt[0][3]))))));
  v25.translation.z = v19;
  G3D::CoordinateFrame::toMatrix4(&other, &v25);
  G3D::Matrix4::Matrix4(
    &v26,
    0.0,
    0.0,
    0.0,
    0.0,
    1.0 / sp.radius,
    0.0,
    0.0,
    v4,
    0.0,
    0.0,
    1.0 / (float)((float)-sp.radius - (float)(sp.radius + 2000.0)),
    -(float)((float)(sp.radius + 2000.0) * (float)(1.0 / (float)((float)-sp.radius - (float)(sp.radius + 2000.0)))),
    0.0,
    0.0,
    0.0,
    1.0);
  RBX::Graphics::RenderCamera::RenderCamera(v5);
  RBX::Graphics::RenderCamera::setViewMatrix(v5, &other);
  RBX::Graphics::RenderCamera::setProjectionMatrix(v5, &v26);
  return v5;
}


// Address: 0x2002aa0 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectionalC2Ev
void __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowObjectDirectional(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  unsigned __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rax

  RBX::Graphics::Shadows::ShadowObjectBase::ShadowObjectBase(
    this,
    RBX::Graphics::Shadows::ShadowObjectBase::Type::Type_Directional);
  *(_QWORD *)this = off_29A6500;
  *(_OWORD *)((char *)this + 536) = 0;
  *((_QWORD *)this + 69) = 0;
  std::array<RBX::Graphics::Shadows::ShadowObjectDirectional::Cascade,4ul>::array((RBX::Graphics::Shadows::ShadowObjectDirectional *)((char *)this + 560));
  *(_OWORD *)((char *)this + 287756) = 0;
  *(_OWORD *)((char *)this + 287740) = 0;
  *(_OWORD *)((char *)this + 287724) = 0;
  *(_OWORD *)((char *)this + 287708) = 0;
  *(_OWORD *)((char *)this + 287689) = 0;
  *((_OWORD *)this + 17980) = 0;
  *(_OWORD *)((char *)&stru_463B0.r_offset + (_QWORD)this) = 0;
  v1 = *((_QWORD *)this + 5);
  v2 = *((_QWORD *)this + 6) - v1;
  if ( v2 != 2240 )
  {
    v3 = 0xAF8AF8AF8AF8AF8BLL * (v2 >> 4);
    if ( v3 > 3 )
      *((_QWORD *)this + 6) = v1 + 2240;
    else
      std::vector<RBX::Graphics::Shadows::Frustum>::__append(
        (RBX::Graphics::Shadows::ShadowObjectDirectional *)((char *)this + 40),
        4 - v3);
  }
  v4 = *((_QWORD *)this + 2);
  v5 = *((_QWORD *)this + 3) - v4;
  if ( v5 != 2240 )
  {
    v6 = 0xAF8AF8AF8AF8AF8BLL * (v5 >> 4);
    if ( v6 > 3 )
      *((_QWORD *)this + 3) = v4 + 2240;
    else
      std::vector<RBX::Graphics::Shadows::Frustum>::__append(
        (RBX::Graphics::Shadows::ShadowObjectDirectional *)((char *)this + 16),
        4 - v6);
  }
  *(_OWORD *)((char *)this + 287756) = 0;
  *(_OWORD *)((char *)this + 287740) = 0;
  *(_OWORD *)((char *)this + 287724) = 0;
  *(_OWORD *)((char *)this + 287708) = 0;
  *((_DWORD *)this + 126) = 0;
  *((_QWORD *)this + 1) = 0;
}


// Address: 0x2002cc0 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectional10updateDescERKNS2_4DescEj
void __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::updateDesc(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this,
        const RBX::Graphics::Shadows::ShadowObjectDirectional::Desc *desc,
        uint32_t changedframeNum)
{
  float v3; // xmm0_4
  bool v4; // al
  __m128 v5; // xmm0
  float z; // xmm1_4
  __m128 v7; // xmm4
  __m128 v8; // xmm5
  float softness; // xmm0_4

  if ( *((_DWORD *)this + 127) != changedframeNum )
  {
    v3 = fminf(1300.0, desc->distance);
    v4 = v3 > *((float *)this + 71925);
    *((float *)this + 71925) = v3;
    v5 = (__m128)*(unsigned __int64 *)&desc->dir.x;
    z = desc->dir.z;
    v7 = (__m128)_mm_shuffle_epi32((__m128i)v5, 229);
    v8 = _mm_mul_ps(
           _mm_shuffle_ps(_mm_shuffle_ps((__m128)LODWORD(z), v7, 0), v7, 226),
           (__m128)*(unsigned __int64 *)((char *)this + 287692));
    if ( (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
               + (float)((float)(*(float *)((char *)&stru_463C8.r_offset + (_QWORD)this) * v5.m128_f32[0])
                       + v8.m128_f32[0])) < 0.99999899 )
    {
      _mm_storel_ps((double *)((char *)&stru_463C8.r_offset + (_QWORD)this), v5);
      *((float *)this + 71924) = z;
      v4 = 1;
    }
    softness = desc->softness;
    if ( fabs(*((float *)this + 131) - softness) <= 0.001 )
    {
      if ( !v4 )
        return;
    }
    else
    {
      *((float *)this + 131) = softness;
      *((float *)this + 132) = (float)(softness * 1.71) + 0.050000001;
    }
    *((_BYTE *)this + 516) = 1;
    *((_DWORD *)this + 127) = changedframeNum;
  }
}


// Address: 0x2002da0 | Name: _ZNK3RBX8Graphics7Shadows23ShadowObjectDirectional24updateFrustumRenderQueueERNS0_11RenderQueueEmmPj
bool __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::updateFrustumRenderQueue(
        const RBX::Graphics::Shadows::ShadowObjectDirectional *this,
        RBX::Graphics::RenderQueue *shadowQueue,
        size_t frustumIndex,
        uint64_t excludeMask,
        uint32_t *pNumberOfObjectsSkipped)
{
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // r15
  int v10; // r13d
  uint32_t v11; // ebp
  uint64_t v12; // r12
  __int64 v13; // rdi
  unsigned int v14; // [rsp+Ch] [rbp-4Ch]
  size_t v16; // [rsp+18h] [rbp-40h]

  v5 = *((_QWORD *)this + 5);
  v6 = *(unsigned int *)(v5 + 560 * frustumIndex + 540);
  v7 = *(unsigned int *)(v5 + 560 * frustumIndex + 544);
  if ( (_DWORD)v7 == (_DWORD)v6 )
  {
    *pNumberOfObjectsSkipped = 0;
    return 0;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    if ( (unsigned int)v6 < (unsigned int)v7 )
    {
      v12 = ~excludeMask;
      v14 = (*((_BYTE *)this + 287704) == 0) | 4;
      v16 = 560 * frustumIndex + v5 + 4;
      v11 = 0;
      v10 = 0;
      do
      {
        if ( (v12 & *(_QWORD *)(*(unsigned __int64 *)((char *)&stru_463B0.r_offset + (_QWORD)this) + 8 * v6)) != 0 )
        {
          v13 = *(_QWORD *)(*((_QWORD *)this + 8) + 8 * v6);
          (*(void (__fastcall **)(__int64, RBX::Graphics::RenderQueue *, size_t, _QWORD))(*(_QWORD *)v13 + 16LL))(
            v13,
            shadowQueue,
            v16,
            v14);
          ++v10;
        }
        else
        {
          ++v11;
        }
        ++v6;
      }
      while ( v7 != v6 );
    }
    *pNumberOfObjectsSkipped = v11;
    return v10 != 0;
  }
}


// Address: 0x2002e90 | Name: _ZNK3RBX8Graphics7Shadows23ShadowObjectDirectional19getSubFrustumsCountEm
size_t __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::getSubFrustumsCount(
        const RBX::Graphics::Shadows::ShadowObjectDirectional *this,
        size_t frustumIndex)
{
  return (unsigned __int64)(frustumIndex != 0) << 6;
}


// Address: 0x2002ec0 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectional23markAllFrustumsAsUnusedEv
void __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::markAllFrustumsAsUnused(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this)
{
  RBX::Graphics::Shadows::Frustum v1; // [rsp+0h] [rbp-248h] BYREF

  RBX::Graphics::Shadows::Frustum::createUnused(&v1, *((const RBX::Graphics::Shadows::Frustum **)this + 2));
  memcpy(*((void **)this + 5), &v1, 0x230u);
  RBX::Graphics::Shadows::Frustum::createUnused(
    &v1,
    (const RBX::Graphics::Shadows::Frustum *)(*((_QWORD *)this + 2) + 560LL));
  memcpy((void *)(*((_QWORD *)this + 5) + 560LL), &v1, 0x230u);
  RBX::Graphics::Shadows::Frustum::createUnused(
    &v1,
    (const RBX::Graphics::Shadows::Frustum *)(*((_QWORD *)this + 2) + 1120LL));
  memcpy((void *)(*((_QWORD *)this + 5) + 1120LL), &v1, 0x230u);
  RBX::Graphics::Shadows::Frustum::createUnused(
    &v1,
    (const RBX::Graphics::Shadows::Frustum *)(*((_QWORD *)this + 2) + 1680LL));
  memcpy((void *)(*((_QWORD *)this + 5) + 1680LL), &v1, 0x230u);
}


// Address: 0x2002f80 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectional27markCascadeFrustumsAsUnusedEm
void __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::markCascadeFrustumsAsUnused(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this,
        size_t cascadeIndex)
{
  RBX::Graphics::Shadows::Frustum v2; // [rsp+0h] [rbp-248h] BYREF

  RBX::Graphics::Shadows::Frustum::createUnused(
    &v2,
    (const RBX::Graphics::Shadows::Frustum *)(560 * cascadeIndex + *((_QWORD *)this + 2)));
  memcpy((void *)(*((_QWORD *)this + 5) + 560 * cascadeIndex), &v2, 0x230u);
}


// Address: 0x2002fd0 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectional14updateFrustumsERKNS1_12SceneContextE
int __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::updateFrustums(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this,
        const RBX::Graphics::Shadows::SceneContext *sceneContext)
{
  double v2; // xmm8_8
  __int128 v3; // xmm1
  __int64 v4; // rax
  __m128 v5; // xmm0
  __int64 i; // r12
  __m128 v7; // xmm1
  const G3D::Matrix4 *v8; // rbx
  G3D::Vector4 v9; // kr190_16
  __m128 v10; // xmm0
  __m128 v11; // xmm0
  G3D::Vector4 v12; // kr1A0_16
  __m128 v13; // xmm0
  G3D::Vector4 v14; // kr1B0_16
  __m128 v15; // xmm0
  G3D::Vector4 v16; // kr1C0_16
  __m128 v17; // xmm0
  __m128 v18; // xmm2
  __m128 v19; // xmm4
  __m128 v20; // xmm1
  __m128 v21; // xmm2
  __m128i si128; // xmm3
  __m128 v23; // xmm0
  __m128 v24; // xmm0
  double *p_x; // r15
  G3D::Vector4 v26; // kr1D0_16
  __m128 v27; // xmm2
  __m128 v28; // xmm2
  __m128 v29; // xmm0
  __m128 v30; // xmm1
  bool v31; // cc
  __m128 v32; // xmm0
  float *p_radius; // r13
  float v34; // xmm3_4
  float v35; // xmm0_4
  __m128d v36; // xmm3
  __m128d v37; // xmm0
  __m128d v38; // xmm0
  __m128 v39; // xmm0
  __m128d v40; // xmm9
  __m128d v41; // xmm10
  __m128d v42; // xmm11
  __m128 v43; // xmm4
  __m128 v44; // xmm6
  double v45; // xmm1_8
  double v46; // xmm7_8
  __int64 v47; // rax
  int v48; // ecx
  int v49; // edx
  __m128d v50; // xmm1
  __m128 v51; // xmm3
  __m128 v52; // xmm0
  __m128 v53; // xmm3
  __m128d v54; // xmm3
  double v55; // xmm5_8
  __m128d v56; // xmm2
  __m128 v57; // xmm2
  double v58; // xmm1_8
  __m128 v59; // xmm1
  float v60; // xmm2_4
  __m128i v61; // xmm3
  float v62; // xmm4_4
  float v63; // ecx
  float v64; // xmm5_4
  float v65; // xmm2_4
  bool *v66; // rbx
  RBX::Graphics::Shadows::ShadowObjectDirectional *v67; // r15
  unsigned int v68; // eax
  RBX::Graphics::Shadows::SphereState state; // edi
  int v70; // ecx
  int v71; // r14d
  _QWORD *v72; // rbx
  RBX::Graphics::Shadows::SphereState *p_state; // r15
  std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *v74; // r13
  const RBX::Graphics::Shadows::Frustum *v75; // rsi
  __int64 v76; // rbp
  uint32_t MaxCascadeSize; // eax
  char v78; // al
  __m128 v79; // xmm0
  RBX::Profiler::Token v80; // rbp
  uint64_t v81; // r14
  G3D::Vector4 v82; // kr1E0_16
  __m128 v83; // xmm0
  float v84; // xmm2_4
  __int64 **v85; // rax
  __int64 *v86; // rbx
  __int64 *v87; // r14
  __m128 v88; // xmm1
  __int64 v89; // rbp
  float v90; // xmm0_4
  __m128 v91; // xmm0
  unsigned int *v92; // rax
  float v93; // xmm0_4
  float z; // edx
  float v95; // xmm0_4
  float v96; // edx
  float v97; // xmm0_4
  float v98; // edx
  float v99; // xmm0_4
  float v100; // edx
  std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *v101; // rbx
  std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *v102; // r12
  __int64 v103; // r15
  char *v104; // rcx
  __int64 v105; // rbp
  __m128 *v106; // r13
  unsigned __int64 v107; // rax
  __m128 v108; // xmm2
  void *v109; // r14
  signed __int64 v110; // r13
  unsigned __int64 v111; // rbp
  unsigned __int64 v112; // rax
  unsigned __int64 v113; // rax
  __int64 v114; // rsi
  char *v115; // rbp
  __int128 v116; // xmm2
  __int64 v117; // r12
  __int64 v118; // r15
  __m128 v119; // xmm0
  __m128 x_low; // xmm0
  const G3D::Vector4 *v121; // rax
  const G3D::Vector4 *v122; // rax
  const G3D::Vector4 *v123; // rax
  float v124; // xmm2_4
  __m128 v125; // xmm1
  G3D::Vector4 v126; // kr1F0_16
  __m128 v127; // xmm0
  __m128 v128; // xmm3
  __m128 v129; // xmm6
  __m128 v130; // xmm5
  std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *v131; // r14
  RBX::Extents *v132; // r13
  void *v133; // r12
  signed __int64 v134; // r15
  unsigned __int64 v135; // rbp
  unsigned __int64 v136; // rax
  __int64 v137; // r13
  unsigned __int64 v138; // rax
  char *v139; // rcx
  __int64 v140; // rsi
  char *v141; // rbp
  __int128 v142; // xmm2
  __int64 v143; // rbx
  __int64 v144; // r13
  __int64 v145; // rbp
  __m128 v146; // xmm0
  __m128 v147; // xmm0
  __m128 v148; // xmm1
  __m128 v149; // xmm3
  __m128 v150; // xmm3
  __m128 v151; // xmm0
  __m128 v152; // xmm1
  __m128 v153; // xmm3
  __m128 v154; // xmm3
  __m128 v155; // xmm0
  __m128 v156; // xmm1
  __m128 v157; // xmm3
  __m128 v158; // xmm3
  __m128 v159; // xmm2
  float v160; // xmm1_4
  __m128 v161; // xmm0
  float v162; // xmm1_4
  __m128 v163; // xmm3
  __m128 v164; // xmm1
  RBX::Extents *v165; // r14
  float v166; // xmm0_4
  __m128 *v167; // r15
  unsigned __int64 v168; // rax
  __m128 v169; // xmm2
  unsigned int v170; // r14d
  RBX::Profiler::Token v171; // rax
  G3D::Matrix4 *v172; // r15
  uint64_t v173; // rbx
  RBX::Graphics::Shadows::ShadowObjectDirectional *v174; // r12
  uint64_t v175; // r15
  G3D::Matrix4 *v176; // r12
  __int64 v177; // rax
  std::array<RBX::Graphics::Shadows::CascadeSphere,4>::value_type *v178; // r14
  G3D::Vector4 v179; // kr200_16
  __m128 v180; // xmm0
  unsigned __int64 v181; // rdx
  __m128 v182; // xmm4
  __m128 v183; // xmm5
  __m128 v184; // xmm2
  __m128 v185; // xmm0
  __m128 v186; // xmm1
  __m128 v187; // xmm0
  __m128 v188; // xmm3
  __m128 v189; // xmm3
  float v190; // xmm2_4
  unsigned __int64 v191; // rbp
  float v192; // xmm0_4
  __m128 v193; // xmm1
  __m128 v194; // xmm0
  __int64 v195; // rbp
  std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *v196; // r14
  unsigned __int64 v197; // rbx
  __int64 v198; // r15
  RBX::Graphics::CullableSceneNode *const *v199; // r13
  const RBX::Extents *v200; // rbp
  int v201; // r12d
  unsigned int v202; // r14d
  float v203; // xmm3_4
  __m128 v204; // xmm2
  __m128 v205; // xmm2
  float v206; // xmm2_4
  unsigned __int64 v207; // rax
  unsigned __int64 v208; // rax
  float v209; // xmm0_4
  __int64 v210; // rax
  __int64 v211; // rcx
  unsigned __int64 v212; // rdx
  __int128 v213; // xmm2
  __int64 v214; // rbx
  __int64 v215; // r15
  __int64 *v216; // rbp
  std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *v217; // r14
  __int64 v218; // rax
  RBX::Profiler::Token v219; // rbp
  uint64_t v220; // r14
  __int64 v221; // r15
  struct {_BYTE gap0;} *v222; // rdx
  RBX::Graphics::Shadows::SceneContext *v223; // rbp
  float v224; // xmm0_4
  __m128i v225; // xmm0
  __m128i v226; // xmm2
  __int64 v227; // rax
  unsigned __int64 v228; // rcx
  __int64 v229; // rax
  __int64 v230; // rdx
  const G3D::Vector4 *v231; // r14
  __int32 v232; // eax
  __m128 v233; // xmm0
  float v234; // xmm1_4
  __m128 v235; // xmm0
  unsigned __int64 v236; // rax
  float v237; // xmm0_4
  __int64 v238; // rbp
  G3D::Matrix4 *v239; // r14
  float *v240; // r15
  char *v241; // r12
  float *v242; // r15
  char *v243; // r12
  float *v244; // r15
  char *v245; // r12
  G3D::Matrix4 *v246; // r15
  G3D::Matrix4 *v247; // r12
  float *v248; // r15
  char *v249; // r12
  float *v250; // r15
  char *v251; // r12
  float *v252; // r15
  char *v253; // r12
  void *v254; // rdi
  unsigned __int64 v255; // rdx
  RBX::Graphics::Shadows::ShadowObjectDirectional *v256; // r15
  unsigned __int64 v257; // rcx
  unsigned __int64 j; // r12
  char *v259; // rbp
  bool isVisible; // al
  __int64 v261; // r14
  char *v262; // rbp
  int *v263; // r13
  int *v264; // rbp
  int v265; // ebx
  const RBX::Extents *v266; // r15
  bool isPancaked; // al
  int v268; // ecx
  __int64 v269; // rax
  RBX::Graphics::Shadows::ShadowObjectDirectional *v270; // rsi
  _QWORD *v271; // rax
  unsigned __int64 *v272; // rcx
  bool isValid; // al
  int v274; // edx
  RBX::Profiler::Token v275; // r15
  uint64_t v276; // r14
  RBX::Graphics::CullableSceneNode **v277; // rbp
  RBX::Graphics::CullableSceneNode **v278; // rbx
  _QWORD *v279; // rax
  RBX::Graphics::CullableSceneNode **v280; // rax
  bool v281; // bp
  bool v282; // bl
  __int64 v283; // r8
  __int64 v284; // rbx
  struct _Unwind_Exception *v286; // rax
  struct _Unwind_Exception *v287; // rbx
  __m128 v288; // xmm0
  __m128 v289; // xmm1
  char v291; // [rsp+4Fh] [rbp-1199h]
  std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *v292[2]; // [rsp+50h] [rbp-1198h] BYREF
  char v293; // [rsp+6Fh] [rbp-1179h]
  G3D::Matrix4 *v294[2]; // [rsp+70h] [rbp-1178h]
  __m128 x; // [rsp+80h] [rbp-1168h]
  __m128 v296; // [rsp+90h] [rbp-1158h]
  RBX::Profiler::Token v297; // [rsp+A0h] [rbp-1148h]
  uint64_t v298; // [rsp+A8h] [rbp-1140h]
  RBX::Graphics::Shadows::SceneContext *v299; // [rsp+B0h] [rbp-1138h]
  uint64_t v300; // [rsp+B8h] [rbp-1130h]
  void *v301; // [rsp+C0h] [rbp-1128h]
  unsigned int v302; // [rsp+CCh] [rbp-111Ch]
  uint64_t v303[2]; // [rsp+D0h] [rbp-1118h]
  uint32_t rtHeight[4]; // [rsp+E0h] [rbp-1108h]
  __m128 v305; // [rsp+F0h] [rbp-10F8h]
  void *dest[2]; // [rsp+100h] [rbp-10E8h]
  __m128 znearExtend; // [rsp+110h] [rbp-10D8h]
  __m128 v308; // [rsp+120h] [rbp-10C8h]
  RBX::Vector3 v309; // [rsp+130h] [rbp-10B8h] BYREF
  float v310; // [rsp+13Ch] [rbp-10ACh]
  uint64_t userData[2]; // [rsp+140h] [rbp-10A8h]
  RBX::Profiler::Token v312; // [rsp+150h] [rbp-1098h]
  RBX::Profiler::Token v313; // [rsp+158h] [rbp-1090h]
  uint64_t v314; // [rsp+160h] [rbp-1088h]
  unsigned __int64 __args; // [rsp+168h] [rbp-1080h] BYREF
  std::vector<RBX::Graphics::Shadows::Frustum> *prevFrustums[2]; // [rsp+170h] [rbp-1078h]
  std::vector<RBX::Graphics::CullableSceneNode *> *nodes; // [rsp+180h] [rbp-1068h]
  std::vector<unsigned long> *v318; // [rsp+188h] [rbp-1060h]
  RBX::Graphics::Shadows::Timestamp v319; // [rsp+190h] [rbp-1058h] BYREF
  __m128 v320; // [rsp+1A0h] [rbp-1048h]
  RBX::Graphics::Shadows::AtlasChartId *chartId[2]; // [rsp+1B0h] [rbp-1038h]
  RBX::Vector3 *point[2]; // [rsp+1C0h] [rbp-1028h]
  uint64_t enterTimestamp; // [rsp+1D8h] [rbp-1010h]
  RBX::Profiler::Token token; // [rsp+1E0h] [rbp-1008h]
  uint64_t v325; // [rsp+1E8h] [rbp-1000h]
  RBX::Graphics::Shadows::SphereList spheres; // [rsp+1F0h] [rbp-FF8h] BYREF
  __m128 v327; // [rsp+280h] [rbp-F68h]
  RBX::Graphics::Shadows::Timestamp other; // [rsp+290h] [rbp-F58h] BYREF
  __m128 v329; // [rsp+2A0h] [rbp-F48h]
  __m128 v330; // [rsp+2B0h] [rbp-F38h]
  RBX::Graphics::Shadows::Timestamp timestamp; // [rsp+2C0h] [rbp-F28h] BYREF
  RBX::Matrix4 projection; // [rsp+2D0h] [rbp-F18h] BYREF
  RBX::Graphics::Shadows::Frustum src; // [rsp+310h] [rbp-ED8h] BYREF
  RBX::Sphere sphere; // [rsp+540h] [rbp-CA8h] BYREF
  RBX::Graphics::Shadows::ShadowInfluenceSphere shadowInfluence; // [rsp+550h] [rbp-C98h] BYREF
  RBX::Graphics::RenderCamera vector; // [rsp+5B0h] [rbp-C38h] BYREF
  RBX::Graphics::RenderCamera v337; // [rsp+7B0h] [rbp-A38h] BYREF
  RBX::Graphics::RenderCamera v338; // [rsp+9B0h] [rbp-838h] BYREF
  RBX::Graphics::RenderCamera value; // [rsp+BB0h] [rbp-638h] BYREF
  RBX::Graphics::RenderCamera invView; // [rsp+DB8h] [rbp-430h] BYREF
  RBX::Graphics::RenderCamera v341; // [rsp+FB8h] [rbp-230h] BYREF
  G3D::Vector3 v342; // 0:kr20_12.12
  G3D::Vector3 v343; // 0:kr34_12.12
  G3D::Vector3 v344; // 0:kr40_12.12
  G3D::Vector3 v345; // 0:kr54_12.12
  G3D::Vector3 v346; // 0:kr60_12.12
  G3D::Vector3 v347; // 0:kr74_12.12
  G3D::Vector3 v348; // 0:kr80_12.12
  G3D::Vector3 v349; // 0:kr94_12.12
  G3D::Vector3 v350; // 0:krA0_12.12
  RBX::Vector3 Corner; // 0:krB4_12.12
  RBX::Vector3 v352; // 0:krC0_12.12
  RBX::Vector3 v353; // 0:krD4_12.12
  RBX::Vector3 v354; // 0:krE0_12.12
  RBX::Vector3 v355; // 0:krF4_12.12
  RBX::Vector3 v356; // 0:kr100_12.12
  RBX::Vector3 v357; // 0:kr114_12.12
  RBX::Vector3 v358; // 0:kr120_12.12
  G3D::Vector3 v359; // 0:kr134_12.12
  G3D::Vector3 v360; // 0:kr140_12.12
  G3D::Vector3 v361; // 0:kr154_12.12
  G3D::Vector3 v362; // 0:kr160_12.12
  G3D::Vector3 v363; // 0:kr174_12.12
  RBX::Vector3 v364; // 0:kr180_12.12
  G3D::Vector3 v365; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v366; // 0:xmm0_8.8,8:xmm1_4.4

  prevFrustums[0] = (RBX::Graphics::Shadows::ShadowObjectDirectional *)((char *)this + 16);
  v3 = *((_OWORD *)this + 1);
  *((_OWORD *)this + 1) = *(_OWORD *)((char *)this + 40);
  *(_OWORD *)((char *)this + 40) = v3;
  v4 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = v4;
  v301 = (char *)this + 536;
  *((_QWORD *)this + 68) = *((_QWORD *)this + 67);
  nodes = (RBX::Graphics::Shadows::ShadowObjectDirectional *)((char *)this + 64);
  *((_QWORD *)this + 9) = *((_QWORD *)this + 8);
  v318 = (std::vector<unsigned long> *)((char *)&stru_463B0 + (_QWORD)this);
  *((_QWORD *)this + 35959) = *(unsigned __int64 *)((char *)&stru_463B0.r_offset + (_QWORD)this);
  v294[0] = (G3D::Matrix4 *)((char *)sceneContext + 124);
  G3D::Matrix4::inverse((G3D::Matrix4 *)&invView, (const G3D::Matrix4 *)((char *)sceneContext + 124));
  v299 = sceneContext;
  G3D::Matrix4::inverse((G3D::Matrix4 *)&value, (const G3D::Matrix4 *)((char *)sceneContext + 60));
  v305.m128_i32[0] = *((_DWORD *)this + 132);
  v5 = 0;
  memset(&spheres, 0, 32);
  memset(&spheres.__elems_[1], 0, 32);
  memset(&spheres.__elems_[2], 0, 32);
  memset(&spheres.__elems_[3], 0, 32);
  for ( i = 0; i != 4; ++i )
  {
    *(RBX::Vector2 *)v5.m128_f32 = RBX::Graphics::Shadows::getSplitDistance(i);
    *(__m128 *)v292 = v5;
    v7.m128_u64[1] = 0x8000000080000000LL;
    *(_QWORD *)&vector.position.x = 0;
    vector.position.z = -v5.m128_f32[0];
    vector.direction.x = 1.0;
    v8 = v294[0];
    v9 = G3D::Matrix4::operator*(v294[0], (const G3D::Vector4 *)&vector);
    v7.m128_u64[0] = *(_QWORD *)&v9.z;
    v5.m128_u64[0] = *(_QWORD *)&v9.x;
    *(__m128 *)&src.state = _mm_movelh_ps(v5, v7);
    v7.m128_i32[0] = LODWORD(G3D::Vector4::xyz((const G3D::Vector4 *)&src).z);
    v10 = (__m128)0x3F800000u;
    v10.m128_f32[0] = (float)(1.0 / src.camera.position.z) * v7.m128_f32[0];
    v296 = v10;
    v11 = _mm_xor_ps(_mm_shuffle_ps(*(__m128 *)v292, *(__m128 *)v292, 229), *(__m128 *)&stru_3E4970.x);
    *(__m128 *)v292 = v11;
    *(_QWORD *)&vector.position.x = 0;
    LODWORD(vector.position.z) = v11.m128_i32[0];
    vector.direction.x = 1.0;
    v12 = G3D::Matrix4::operator*(v8, (const G3D::Vector4 *)&vector);
    v7.m128_u64[0] = *(_QWORD *)&v12.z;
    v11.m128_u64[0] = *(_QWORD *)&v12.x;
    *(__m128 *)&src.state = _mm_movelh_ps(v11, v7);
    v7.m128_i32[0] = LODWORD(G3D::Vector4::xyz((const G3D::Vector4 *)&src).z);
    v13 = (__m128)0x3F800000u;
    v13.m128_f32[0] = (float)(1.0 / src.camera.position.z) * v7.m128_f32[0];
    x = v13;
    *(_QWORD *)&vector.position.x = 0x3F8000003F800000LL;
    v13.m128_u64[1] = v296.m128_u64[1];
    LODWORD(vector.position.z) = v296.m128_i32[0];
    vector.direction.x = 1.0;
    v14 = G3D::Matrix4::operator*((const G3D::Matrix4 *)&invView, (const G3D::Vector4 *)&vector);
    v7.m128_u64[0] = *(_QWORD *)&v14.z;
    v13.m128_u64[0] = *(_QWORD *)&v14.x;
    v15 = _mm_movelh_ps(v13, v7);
    *(__m128 *)&src.state = v15;
    v342 = G3D::Vector4::xyz((const G3D::Vector4 *)&src);
    v15.m128_i32[0] = LODWORD(v342.x);
    v15.m128_i32[1] = LODWORD(v342.y);
    v7.m128_i32[0] = LODWORD(v342.z);
    znearExtend = v15;
    v296 = v7;
    *(_OWORD *)rtHeight = LODWORD(src.camera.position.z);
    *(_QWORD *)&vector.position.x = 0x3F8000003F800000LL;
    v15.m128_u64[1] = x.m128_u64[1];
    LODWORD(vector.position.z) = x.m128_i32[0];
    vector.direction.x = 1.0;
    v16 = G3D::Matrix4::operator*((const G3D::Matrix4 *)&invView, (const G3D::Vector4 *)&vector);
    v7.m128_u64[0] = *(_QWORD *)&v16.z;
    v15.m128_u64[0] = *(_QWORD *)&v16.x;
    v17 = _mm_movelh_ps(v15, v7);
    *(__m128 *)&src.state = v17;
    v343 = G3D::Vector4::xyz((const G3D::Vector4 *)&src);
    v17.m128_i32[0] = LODWORD(v343.x);
    v17.m128_i32[1] = LODWORD(v343.y);
    v7.m128_i32[0] = LODWORD(v343.z);
    v18 = _mm_div_ps(
            *(__m128 *)&stru_3E5440.x,
            _mm_unpacklo_ps(*(__m128 *)rtHeight, (__m128)LODWORD(src.camera.position.z)));
    v19 = _mm_mul_ps(_mm_unpacklo_ps(v296, v7), v18);
    v20 = _mm_sub_ps((__m128)0LL, _mm_mul_ps(_mm_unpacklo_ps(znearExtend, v17), v18));
    v21 = _mm_sub_ps(
            (__m128)0LL,
            _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v17, znearExtend, 17), znearExtend, 226), v18));
    si128 = _mm_load_si128((const __m128i *)v292);
    v23 = _mm_sub_ps((__m128)_mm_shuffle_epi32(si128, 80), v19);
    v24 = _mm_sqrt_ps(_mm_add_ps(_mm_mul_ps(v23, v23), _mm_add_ps(_mm_mul_ps(v21, v21), _mm_mul_ps(v20, v20))));
    v289 = _mm_shuffle_ps(v24, v24, 229);
    v289.m128_f32[0] = fmaxf(v289.m128_f32[0], v24.m128_f32[0]);
    v296 = v289;
    p_x = (double *)&spheres.__elems_[i].sp.center.x;
    *(_QWORD *)&src.state = 0;
    LODWORD(src.camera.position.y) = _mm_cvtsi128_si32(si128);
    src.camera.position.z = 1.0;
    v26 = G3D::Matrix4::operator*((const G3D::Matrix4 *)&value, (const G3D::Vector4 *)&src);
    v289.m128_u64[0] = *(_QWORD *)&v26.z;
    v24.m128_u64[0] = *(_QWORD *)&v26.x;
    v288 = _mm_movelh_ps(v24, v289);
    *(__m128 *)&vector.position.x = v288;
    v344 = G3D::Vector4::xyz((const G3D::Vector4 *)&vector);
    v288.m128_i32[0] = LODWORD(v344.x);
    v288.m128_i32[1] = LODWORD(v344.y);
    v289.m128_i32[0] = LODWORD(v344.z);
    v27 = v296;
    _mm_storel_ps(p_x, v288);
    spheres.__elems_[i].sp.center.z = v344.z;
    LODWORD(spheres.__elems_[i].sp.radius) = v27.m128_i32[0];
    spheres.__elems_[i].state = RBX::Graphics::Shadows::SphereState::Sphere_Active;
    if ( i )
    {
      znearExtend = v289;
      *(__m128 *)v292 = v288;
      v28 = (__m128)*((unsigned int *)this + 71923);
      v29 = _mm_and_ps(v28, (__m128)xmmword_3E5B40);
      v30.m128_i32[0] = 1060320051;
      v31 = v29.m128_f32[0] >= 0.69999999;
      v32 = _mm_and_ps(_mm_cmplt_ss(v29, v30), (__m128)0x3F800000u);
      v365.z = 0.0;
      if ( v31 )
        v365.z = 1.0;
      p_radius = &spheres.__elems_[i].sp.radius;
      *(_OWORD *)&src.state = 0x3F800000u;
      *(_OWORD *)&src.camera.direction.x = 0x3F800000u;
      *(_OWORD *)&src.camera.view.elt[0][1] = 0x3F800000u;
      v34 = *((float *)this + 71924) + 0.0;
      _mm_storel_ps(
        (double *)&vector.position.x,
        _mm_add_ps(
          _mm_unpacklo_ps((__m128)*(unsigned int *)((char *)&stru_463C8.r_offset + (_QWORD)this), v28),
          (__m128)0LL));
      vector.position.z = v34;
      *(_QWORD *)&v365.x = _mm_shuffle_ps(_mm_shuffle_ps(v32, (__m128)0LL, 0), (__m128)0LL, 226).m128_u64[0];
      G3D::CoordinateFrame::lookAt((G3D::CoordinateFrame *)&src, &vector.position, v365);
      *(_OWORD *)&v337.position.x = 0x3F800000u;
      *(_OWORD *)&v337.direction.y = 0x3F800000u;
      v337.view.elt[0][2] = 1.0;
      _mm_storel_ps((double *)&v337.view.elt[0][3], (__m128)0LL);
      v337.view.elt[1][1] = 0.0;
      G3D::Matrix3::transpose((G3D::Matrix3 *)&vector, (const G3D::Matrix3 *)&src);
      v337.view.elt[0][2] = vector.view.elt[0][2];
      *(_OWORD *)&v337.direction.y = *(_OWORD *)&vector.direction.y;
      *(_OWORD *)&v337.position.x = *(_OWORD *)&vector.position.x;
      G3D::Matrix3::operator-((G3D::Matrix3 *)&vector, (const G3D::Matrix3 *)&v337);
      v35 = (float)(src.camera.view.elt[1][0] * vector.view.elt[0][2])
          + (float)((float)(src.camera.view.elt[0][3] * vector.view.elt[0][1])
                  + (float)(src.camera.view.elt[0][2] * vector.view.elt[0][0]));
      _mm_storel_ps(
        (double *)&v337.view.elt[0][3],
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(src.camera.view.elt[1][0]), (__m128)LODWORD(src.camera.view.elt[1][0]), 224),
            _mm_unpacklo_ps((__m128)LODWORD(vector.position.z), (__m128)LODWORD(vector.direction.z))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(src.camera.view.elt[0][3]),
                (__m128)LODWORD(src.camera.view.elt[0][3]),
                224),
              _mm_unpacklo_ps((__m128)LODWORD(vector.position.y), (__m128)LODWORD(vector.direction.y))),
            _mm_mul_ps(
              _mm_shuffle_ps(
                (__m128)LODWORD(src.camera.view.elt[0][2]),
                (__m128)LODWORD(src.camera.view.elt[0][2]),
                224),
              _mm_unpacklo_ps((__m128)LODWORD(vector.position.x), (__m128)LODWORD(vector.direction.x))))));
      v337.view.elt[1][1] = v35;
      G3D::CoordinateFrame::toMatrix4((G3D::Matrix4 *)&vector, (const G3D::CoordinateFrame *)&v337);
      *(__m128d *)point = _mm_cvtps_pd(_mm_unpacklo_ps(znearExtend, *(__m128 *)v292));
      v36 = 0;
      v36.m128d_f64[0] = spheres.__elems_[i].sp.center.y;
      *(__m128 *)v303 = _mm_movehl_ps(*(__m128 *)point, *(__m128 *)point);
      v308 = (__m128)v36;
      *(double *)znearExtend.m128_u64 = vector.view.elt[1][0] * *(double *)point
                                      + vector.view.elt[0][3] * v36.m128d_f64[0]
                                      + vector.view.elt[0][2] * *(double *)v303;
      *(_QWORD *)&v37.m128d_f64[1] = v296.m128_u64[1];
      v37.m128d_f64[0] = v296.m128_f32[0] * 0.25;
      *(__m128d *)v292 = v37;
      *(__m128d *)rtHeight = _mm_unpacklo_pd(v37, v37);
      v38 = _mm_div_pd(
              _mm_add_pd(
                _mm_mul_pd(
                  (__m128d)_mm_movelh_ps(*(__m128 *)point, *(__m128 *)point),
                  _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(vector.position.z), (__m128)LODWORD(vector.view.elt[0][0])))),
                _mm_add_pd(
                  _mm_mul_pd(
                    _mm_unpacklo_pd(v36, v36),
                    _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(vector.position.y), (__m128)LODWORD(vector.direction.z)))),
                  _mm_mul_pd(
                    _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(vector.position.x), (__m128)LODWORD(vector.direction.y))),
                    *(__m128d *)v303))),
              *(__m128d *)rtHeight);
      x = (__m128)v38;
      v38.m128d_f64[0] = floor(v38.m128d_f64[0]);
      v296 = (__m128)v38;
      v39 = _mm_movehl_ps(x, x);
      *(__m128 *)dest = v39;
      *(double *)v39.m128_u64 = floor(*(double *)v39.m128_u64);
      v296 = (__m128)_mm_mul_pd((__m128d)_mm_movelh_ps(v296, v39), *(__m128d *)rtHeight);
      *(__m128 *)&src.state = v296;
      *(double *)znearExtend.m128_u64 = *(double *)znearExtend.m128_u64 / *(double *)v292;
      *(double *)v39.m128_u64 = floor(*(double *)znearExtend.m128_u64);
      *(double *)rtHeight = *(double *)v39.m128_u64 * *(double *)v292;
      *(double *)&src.camera.direction.x = *(double *)v39.m128_u64 * *(double *)v292;
      *(double *)v39.m128_u64 = ceil(*(double *)x.m128_u64);
      *(double *)x.m128_u64 = *(double *)v39.m128_u64 * *(double *)v292;
      *(double *)&src.camera.view.elt[0][1] = *(double *)v39.m128_u64 * *(double *)v292;
      *(_QWORD *)&src.camera.view.elt[0][3] = v296.m128_u64[1];
      *(_QWORD *)&src.camera.view.elt[1][1] = *(_QWORD *)rtHeight;
      *(_QWORD *)&src.camera.view.elt[2][1] = v296.m128_u64[0];
      *(double *)v39.m128_u64 = ceil(*(double *)dest);
      *(double *)dest = *(double *)v39.m128_u64 * *(double *)v292;
      *(double *)&src.camera.view.elt[2][3] = *(double *)v39.m128_u64 * *(double *)v292;
      *(_QWORD *)&src.camera.view.elt[3][1] = *(_QWORD *)rtHeight;
      *(_QWORD *)&src.camera.projection.elt[0][1] = x.m128_u64[0];
      *(double *)&src.camera.projection.elt[0][3] = *(double *)v39.m128_u64 * *(double *)v292;
      *(_QWORD *)&src.camera.projection.elt[1][1] = *(_QWORD *)rtHeight;
      *(__m128 *)&src.camera.projection.elt[2][1] = v296;
      *(double *)v39.m128_u64 = ceil(*(double *)znearExtend.m128_u64);
      *(double *)&src.camera.projection.elt[3][1] = *(double *)v39.m128_u64 * *(double *)v292;
      *(_QWORD *)&src.camera.viewProjection.elt[0][1] = x.m128_u64[0];
      *(_QWORD *)&src.camera.viewProjection.elt[0][3] = v296.m128_u64[1];
      *(double *)&src.camera.viewProjection.elt[1][1] = *(double *)v39.m128_u64 * *(double *)v292;
      *(_QWORD *)&src.camera.viewProjection.elt[2][1] = v296.m128_u64[0];
      *(void **)&src.camera.viewProjection.elt[2][3] = dest[0];
      *(double *)&src.camera.viewProjection.elt[3][1] = *(double *)v39.m128_u64 * *(double *)v292;
      *(_QWORD *)&src.camera.frustumPlanes.__elems_[0].plane.y = x.m128_u64[0];
      *(void **)&src.camera.frustumPlanes.__elems_[0].plane.w = dest[0];
      *(double *)&src.camera.frustumPlanes.__elems_[0].planeAbs.y = *(double *)v39.m128_u64 * *(double *)v292;
      G3D::Matrix4::inverse((G3D::Matrix4 *)&v337, (const G3D::Matrix4 *)&vector);
      v40 = _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(v337.position.x), (__m128)LODWORD(v337.direction.y)));
      v41 = _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(v337.position.y), (__m128)LODWORD(v337.direction.z)));
      v42 = _mm_cvtps_pd(_mm_unpacklo_ps((__m128)LODWORD(v337.position.z), (__m128)LODWORD(v337.view.elt[0][0])));
      v43 = (__m128)_mm_cvtps_pd(*(__m64 *)&v337.view.elt[0][3]);
      v44 = (__m128)_mm_add_pd(
                      _mm_mul_pd(
                        _mm_unpacklo_pd(
                          (__m128d)*(unsigned __int64 *)&src.camera.direction.x,
                          (__m128d)*(unsigned __int64 *)&src.camera.direction.x),
                        v42),
                      _mm_add_pd(
                        _mm_mul_pd(
                          _mm_unpacklo_pd(
                            (__m128d)*(unsigned __int64 *)&src.camera.position.y,
                            (__m128d)*(unsigned __int64 *)&src.camera.position.y),
                          v41),
                        _mm_mul_pd(
                          _mm_unpacklo_pd(
                            (__m128d)*(unsigned __int64 *)&src.state,
                            (__m128d)*(unsigned __int64 *)&src.state),
                          v40)));
      v2 = *(double *)_mm_movehl_ps(v43, v43).m128_u64 * *(double *)&src.camera.direction.x
         + *(double *)&src.camera.position.y * *(double *)v43.m128_u64
         + *(double *)&src.state * v337.view.elt[0][2];
      v45 = *(double *)_mm_movehl_ps(v44, v44).m128_u64;
      v46 = (v2 - *(double *)point) * (v2 - *(double *)point)
          + (v45 - *(double *)v308.m128_u64) * (v45 - *(double *)v308.m128_u64)
          + (*(double *)v44.m128_u64 - *(double *)v303) * (*(double *)v44.m128_u64 - *(double *)v303);
      v47 = 0;
      v48 = 1;
      v49 = 0;
      do
      {
        v50 = (__m128d)*(unsigned __int64 *)&src.camera.view.elt[v47][1];
        v51 = *(__m128 *)&src.camera.view.elt[v47][3];
        v52 = (__m128)_mm_add_pd(
                        _mm_mul_pd((__m128d)_mm_movehl_ps(v51, v51), v42),
                        _mm_add_pd(
                          _mm_mul_pd(_mm_unpacklo_pd((__m128d)v51, (__m128d)v51), v41),
                          _mm_mul_pd(_mm_unpacklo_pd(v50, v50), v40)));
        v53 = (__m128)_mm_mul_pd((__m128d)v51, (__m128d)v43);
        v50.m128d_f64[0] = v50.m128d_f64[0] * v337.view.elt[0][2] + *(double *)v53.m128_u64;
        v54 = (__m128d)_mm_movehl_ps(v53, v53);
        v54.m128d_f64[0] = v54.m128d_f64[0] + v50.m128d_f64[0];
        v55 = *(double *)_mm_movehl_ps(v52, v52).m128_u64;
        v56 = _mm_sub_pd(_mm_unpacklo_pd(v54, (__m128d)v52), *(__m128d *)point);
        v57 = (__m128)_mm_mul_pd(v56, v56);
        v58 = *(double *)_mm_movehl_ps(v57, v57).m128_u64
            + (v55 - *(double *)v308.m128_u64) * (v55 - *(double *)v308.m128_u64)
            + *(double *)v57.m128_u64;
        if ( v46 > v58 )
        {
          v2 = v54.m128d_f64[0];
          v49 = v48;
          v46 = v58;
          v44 = v52;
        }
        ++v48;
        v47 += 2;
      }
      while ( v47 != 14 );
      v5 = 0;
      v5.m128_f32[0] = *(double *)v44.m128_u64;
      v59 = 0;
      v59.m128_f32[0] = *(double *)_mm_movehl_ps(v44, v44).m128_u64;
      v60 = v2;
      v61 = (__m128i)*((unsigned __int64 *)&src.state + 4 * v49);
      *(float *)v61.m128i_i32 = *(double *)v61.m128i_i64;
      v62 = *((double *)&src.camera.position.y + 4 * v49);
      v63 = *p_radius;
      v64 = *((double *)&src.camera.direction.x + 4 * v49);
      *(_DWORD *)p_x = v5.m128_i32[0];
      *(p_radius - 2) = v59.m128_f32[0];
      *((float *)p_x + 2) = v60;
      LODWORD(spheres.__elems_[i].cameraSpaceSphere.center.x) = _mm_cvtsi128_si32(v61);
      spheres.__elems_[i].cameraSpaceSphere.center.y = v62;
      spheres.__elems_[i].cameraSpaceSphere.center.z = v64;
      spheres.__elems_[i].cameraSpaceSphere.radius = v63;
      p_radius[5] = 0.0;
    }
    else
    {
      v27.m128_f32[0] = v27.m128_f32[0] - v305.m128_f32[0];
      v59 = _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), (__m128)*((unsigned __int64 *)v299 + 6));
      v5 = _mm_add_ps((__m128)*(unsigned __int64 *)((char *)v299 + 36), v59);
      v65 = (float)(v27.m128_f32[0] * *((float *)v299 + 14)) + *((float *)v299 + 11);
      _mm_storel_ps(p_x, v5);
      *((float *)p_x + 2) = v65;
    }
  }
  memset(&shadowInfluence, 0, 88);
  v66 = (bool *)v299;
  v67 = this;
  point[0] = (RBX::Vector3 *)((char *)v299 + 36);
  RBX::Graphics::Shadows::ShadowInfluenceSphere::update(
    &shadowInfluence,
    (const RBX::Graphics::RenderCamera *)((char *)v299 + 36),
    v59.m128_f32[0]);
  v68 = RBX::Graphics::Shadows::computeThrottling(
          (const RBX::Graphics::Shadows::SceneContext *)v66,
          &shadowInfluence,
          &spheres,
          prevFrustums[0],
          v66[586]);
  state = spheres.__elems_[0].state;
  if ( spheres.__elems_[0].state )
  {
    if ( spheres.__elems_[1].state )
      goto LABEL_14;
  }
  else
  {
    v93 = spheres.__elems_[0].sp.radius - *((float *)this + 132);
    z = spheres.__elems_[0].sp.center.z;
    *(_QWORD *)((char *)this + 287708) = *(_QWORD *)&spheres.__elems_[0].sp.center.x;
    *((float *)this + 71929) = z;
    *((float *)this + 71930) = v93 * v93;
    if ( spheres.__elems_[1].state )
    {
LABEL_14:
      if ( spheres.__elems_[2].state )
        goto LABEL_15;
LABEL_41:
      v97 = spheres.__elems_[2].sp.radius - *((float *)this + 132);
      v98 = spheres.__elems_[2].sp.center.z;
      *(_QWORD *)((char *)this + 287740) = *(_QWORD *)&spheres.__elems_[2].sp.center.x;
      *((float *)this + 71937) = v98;
      *((float *)this + 71938) = v97 * v97;
      if ( spheres.__elems_[3].state )
        goto LABEL_16;
      goto LABEL_42;
    }
  }
  v95 = spheres.__elems_[1].sp.radius - *((float *)this + 132);
  v96 = spheres.__elems_[1].sp.center.z;
  *(_QWORD *)((char *)this + 287724) = *(_QWORD *)&spheres.__elems_[1].sp.center.x;
  *((float *)this + 71933) = v96;
  *(float *)((char *)&stru_463F8.r_offset + (_QWORD)this) = v95 * v95;
  if ( spheres.__elems_[2].state == RBX::Graphics::Shadows::SphereState::Sphere_Active )
    goto LABEL_41;
LABEL_15:
  if ( spheres.__elems_[3].state )
    goto LABEL_16;
LABEL_42:
  v99 = spheres.__elems_[3].sp.radius - *((float *)this + 132);
  v100 = spheres.__elems_[3].sp.center.z;
  *(_QWORD *)((char *)this + 287756) = *(_QWORD *)&spheres.__elems_[3].sp.center.x;
  *((float *)this + 71941) = v100;
  *((float *)this + 71942) = v99 * v99;
LABEL_16:
  v70 = 0;
  v71 = 0;
  v302 = v68;
  if ( v68 )
  {
    v72 = (_QWORD *)((char *)this + 72272);
    p_state = &spheres.__elems_[1].state;
    v292[0] = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)(560LL * v68 - 560);
    v74 = 0;
    v71 = 0;
    if ( state == RBX::Graphics::Shadows::SphereState::Sphere_Active )
      goto LABEL_23;
    while ( 1 )
    {
      v75 = (const RBX::Graphics::Shadows::Frustum *)((char *)v74 + *((_QWORD *)this + 2));
      v76 = *((_QWORD *)this + 5);
      if ( state == RBX::Graphics::Shadows::SphereState::Sphere_SkippedByThrottling )
        RBX::Graphics::Shadows::Frustum::createCached(&src, v75);
      else
        RBX::Graphics::Shadows::Frustum::createUnused(&src, v75);
      memcpy((char *)v74 + v76, &src, 0x230u);
      ++v71;
      *(v72 - 1) = *v72;
      memcpy(v72 - 4481, v72 - 8961, 0x8C00u);
      *((_DWORD *)v72 - 17928) = 0;
      if ( v292[0] == v74 )
        break;
      while ( 1 )
      {
        state = *p_state;
        v74 = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)((char *)v74 + 560);
        v72 += 8972;
        p_state += 9;
        if ( state )
          break;
LABEL_23:
        if ( v292[0] == v74 )
          goto LABEL_24;
      }
    }
LABEL_24:
    v67 = this;
    v68 = v302;
    v70 = 0;
  }
  if ( v71 != v68 )
  {
    RBX::Graphics::Shadows::getCombinedCascadesCamera(&vector, v67, &spheres, v68);
    MaxCascadeSize = RBX::Graphics::Shadows::ShadowMapSystem::getMaxCascadeSize();
    RBX::Graphics::Shadows::Frustum::expandCameraWithBorder(
      &v337,
      &vector,
      9u,
      MaxCascadeSize + 18,
      MaxCascadeSize + 18);
    v291 = *((_BYTE *)v299 + 628);
    v293 = *((_BYTE *)v299 + 629);
    v78 = *((_BYTE *)v299 + 630);
    *((_BYTE *)v67 + 287704) = v78;
    v79 = 0;
    znearExtend.m128_i32[0] = 0;
    if ( v78 )
    {
      v79 = (__m128)0x44F20000u;
      znearExtend.m128_i32[0] = 1156710400;
    }
    if ( !(_BYTE)byte_2ABA170 && __cxa_guard_acquire(&byte_2ABA170) )
    {
      qword_2ABA168 = RBX::Profiler::getToken("Shadows", "Get shadow casters", -1);
      __cxa_guard_release(&byte_2ABA170);
      v67 = this;
    }
    v313 = qword_2ABA168;
    v298 = RBX::Profiler::enterRegion(qword_2ABA168);
    if ( !(_BYTE)byte_2ABA1C0 && __cxa_guard_acquire(&byte_2ABA1C0) )
    {
      qword_2ABA1B8 = RBX::Profiler::getToken("ShadowMap", "getPotentialShadowCasters", -1);
      __cxa_guard_release(&byte_2ABA1C0);
      v67 = this;
    }
    v297 = qword_2ABA1B8;
    v300 = RBX::Profiler::enterRegion(qword_2ABA1B8);
    if ( !(_BYTE)byte_2ABA1D0 && __cxa_guard_acquire(&byte_2ABA1D0) )
    {
      qword_2ABA1C8 = RBX::Profiler::getToken("ShadowMap", "Spatial culling", -1);
      __cxa_guard_release(&byte_2ABA1D0);
      v67 = this;
    }
    v80 = qword_2ABA1C8;
    v81 = RBX::Profiler::enterRegion(qword_2ABA1C8);
    RBX::Graphics::SpatialHashedScene::queryFrustum(
      *((RBX::Graphics::SpatialHashedScene **)v299 + 71),
      nodes,
      &v337,
      4u);
    RBX::Profiler::leaveRegion(v80, v81);
    if ( v291 )
    {
      if ( !(_BYTE)byte_2ABA1E0 && __cxa_guard_acquire(&byte_2ABA1E0) )
      {
        qword_2ABA1D8 = RBX::Profiler::getToken("ShadowMap", "Precise culling", -1);
        __cxa_guard_release(&byte_2ABA1E0);
        v67 = this;
      }
      v312 = qword_2ABA1D8;
      v325 = RBX::Profiler::enterRegion(qword_2ABA1D8);
      G3D::Matrix4::inverse((G3D::Matrix4 *)&invView, &v337.view);
      src.state = *((_DWORD *)v299 + 9);
      src.camera.position.x = *((float *)v299 + 10);
      src.camera.position.y = *((float *)v299 + 11);
      src.camera.position.z = 1.0;
      v82 = G3D::Matrix4::operator*(&v337.view, (const G3D::Vector4 *)&src);
      v59.m128_u64[0] = *(_QWORD *)&v82.z;
      v79.m128_u64[0] = *(_QWORD *)&v82.x;
      v83 = _mm_movelh_ps(v79, v59);
      *(__m128 *)&value.position.x = v83;
      v345 = G3D::Vector4::xyz((const G3D::Vector4 *)&value);
      v83.m128_i32[0] = LODWORD(v345.x);
      v83.m128_i32[1] = LODWORD(v345.y);
      _mm_storel_ps((double *)&projection, v83);
      projection.elt[0][2] = v345.z;
      *(_OWORD *)&v338.position.x = 0;
      x.m128_i32[0] = LODWORD(shadowInfluence.minY);
      v309.x = shadowInfluence.minY;
      v84 = *((float *)v299 + 6);
      LODWORD(v319.nodesHash) = 2139095039;
      v85 = (__int64 **)*((_QWORD *)v299 + 69);
      v86 = *v85;
      v87 = v85[1];
      if ( *v85 == v87 )
      {
        v88 = (__m128)0x7F7FFFFFu;
        v92 = (unsigned int *)&v319;
      }
      else
      {
        v88.m128_i32[0] = 2139095039;
        v296.m128_f32[0] = v84 * v84;
        do
        {
          LODWORD(v292[0]) = v88.m128_i32[0];
          v89 = *v86;
          v90 = RBX::Extents::computeClosestSqDistanceToPoint((const RBX::Extents *)(*v86 + 40), point[0]);
          v88 = (__m128)LODWORD(v292[0]);
          if ( v90 <= v296.m128_f32[0] )
          {
            v91 = (__m128)*(unsigned int *)(v89 + 44);
            v91.m128_f32[0] = fminf(v91.m128_f32[0], *(float *)v292);
            v88 = v91;
          }
          ++v86;
        }
        while ( v87 != v86 );
        v92 = (unsigned int *)&v319;
        LODWORD(v319.nodesHash) = v88.m128_i32[0];
      }
      if ( x.m128_f32[0] > v88.m128_f32[0] )
        v92 = (unsigned int *)&v309;
      if ( v88.m128_f32[0] >= 3.4028235e38 )
        v92 = (unsigned int *)&v309;
      v119 = _mm_xor_ps((__m128)*v92, *(__m128 *)&stru_3E4970.x);
      *(_QWORD *)&v341.position.x = 0x3F80000000000000LL;
      v341.position.z = 0.0;
      LODWORD(v341.direction.x) = v119.m128_i32[0];
      v346 = G3D::Vector4::xyz((const G3D::Vector4 *)&v341);
      v119.m128_i32[0] = LODWORD(v346.x);
      v119.m128_i32[1] = LODWORD(v346.y);
      v296 = v119;
      *(float *)v292 = v346.z;
      x_low = (__m128)LODWORD(v341.direction.x);
      x = (__m128)LODWORD(v341.direction.x);
      v121 = G3D::Matrix4::row(&v337.view, 0);
      v347 = G3D::Vector4::xyz(v121);
      x_low.m128_i32[0] = LODWORD(v347.x);
      x_low.m128_i32[1] = LODWORD(v347.y);
      v88.m128_i32[0] = LODWORD(v347.z);
      *(__m128 *)v303 = x_low;
      *(__m128 *)rtHeight = v88;
      v122 = G3D::Matrix4::row(&v337.view, 1);
      v348 = G3D::Vector4::xyz(v122);
      x_low.m128_i32[0] = LODWORD(v348.x);
      x_low.m128_i32[1] = LODWORD(v348.y);
      v88.m128_i32[0] = LODWORD(v348.z);
      *(__m128 *)dest = x_low;
      v308 = v88;
      v123 = G3D::Matrix4::row(&v337.view, 2);
      v349 = G3D::Vector4::xyz(v123);
      x_low.m128_i32[0] = LODWORD(v349.x);
      x_low.m128_i32[1] = LODWORD(v349.y);
      v88.m128_i32[0] = LODWORD(v349.z);
      v305 = x_low;
      *(__m128 *)v294 = v88;
      v124 = -x.m128_f32[0];
      x_low.m128_u64[1] = v296.m128_u64[1];
      v125 = _mm_shuffle_ps(v296, v296, 229);
      x = v125;
      *(float *)&src.state = v296.m128_f32[0] * v124;
      src.camera.position.x = v125.m128_f32[0] * v124;
      src.camera.position.y = v124 * *(float *)v292;
      src.camera.position.z = 1.0;
      v126 = G3D::Matrix4::operator*(&v337.view, (const G3D::Vector4 *)&src);
      v125.m128_u64[0] = *(_QWORD *)&v126.z;
      x_low.m128_u64[0] = *(_QWORD *)&v126.x;
      v127 = _mm_movelh_ps(x_low, v125);
      *(__m128 *)&value.position.x = v127;
      v350 = G3D::Vector4::xyz((const G3D::Vector4 *)&value);
      v127.m128_i32[0] = LODWORD(v350.x);
      v127.m128_i32[1] = LODWORD(v350.y);
      LODWORD(v2) = x.m128_i32[0];
      v128 = *(__m128 *)rtHeight;
      v128.m128_f32[0] = (float)(*(float *)rtHeight * *(float *)v292)
                       + (float)((float)(_mm_shuffle_ps(*(__m128 *)v303, *(__m128 *)v303, 229).m128_f32[0]
                                       * x.m128_f32[0])
                               + (float)(*(float *)v303 * v296.m128_f32[0]));
      v129 = v308;
      v129.m128_f32[0] = (float)(v308.m128_f32[0] * *(float *)v292)
                       + (float)((float)(_mm_shuffle_ps(*(__m128 *)dest, *(__m128 *)dest, 229).m128_f32[0]
                                       * x.m128_f32[0])
                               + (float)(*(float *)dest * v296.m128_f32[0]));
      v130 = *(__m128 *)v294;
      v130.m128_f32[0] = (float)(*(float *)v294 * *(float *)v292)
                       + (float)((float)(_mm_shuffle_ps(v305, v305, 229).m128_f32[0] * x.m128_f32[0])
                               + (float)(v305.m128_f32[0] * v296.m128_f32[0]));
      v79 = _mm_shuffle_ps(v127, v127, 229);
      v125.m128_f32[0] = (float)(v350.z * v130.m128_f32[0])
                       + (float)((float)(v79.m128_f32[0] * v129.m128_f32[0]) + (float)(v350.x * v128.m128_f32[0]));
      v59 = _mm_xor_ps(v125, *(__m128 *)&stru_3E4970.x);
      *(__m128 *)&v338.position.x = _mm_movelh_ps(_mm_unpacklo_ps(v128, v129), _mm_unpacklo_ps(v130, v59));
      if ( !(_BYTE)byte_2ABA1F0 && __cxa_guard_acquire(&byte_2ABA1F0) )
      {
        qword_2ABA1E8 = RBX::Profiler::getToken("ShadowMap", "Perform culling", -1);
        __cxa_guard_release(&byte_2ABA1F0);
        v67 = this;
      }
      token = qword_2ABA1E8;
      enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA1E8);
      v131 = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)*((_QWORD *)v67 + 8);
      v314 = *((_QWORD *)v67 + 9);
      if ( v131 != (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)v314 )
      {
        v132 = (RBX::Extents *)&src.camera.view.elt[2][1];
        do
        {
          v145 = *(_QWORD *)v131;
          G3D::Matrix4::Matrix4((G3D::Matrix4 *)&src);
          *(_QWORD *)&src.camera.view.elt[2][1] = 0x7F7FFFFF7F7FFFFFLL;
          src.camera.view.elt[2][3] = 3.4028235e38;
          *(_QWORD *)&src.camera.view.elt[3][0] = 0xFF7FFFFFFF7FFFFFLL;
          src.camera.view.elt[3][2] = -3.4028235e38;
          *(_QWORD *)&src.camera.view.elt[3][3] = v145;
          v146 = (__m128)0x44FA0000u;
          RBX::Graphics::Shadows::extrudeExtentsAlongCameraDirection(
            &v337.view,
            (const RBX::Matrix4 *)&invView,
            (const RBX::Extents *)(v145 + 40),
            2000.0,
            v132,
            (RBX::Matrix4 *)&src);
          Corner = RBX::Extents::getCorner(v132, 0);
          v146.m128_i32[0] = LODWORD(Corner.x);
          v146.m128_i32[1] = LODWORD(Corner.y);
          v59.m128_i32[0] = LODWORD(Corner.z);
          *(__m128 *)dest = v146;
          *(__m128 *)v292 = v59;
          v352 = RBX::Extents::getCorner(v132, 1);
          v146.m128_i32[0] = LODWORD(v352.x);
          v146.m128_i32[1] = LODWORD(v352.y);
          v59.m128_i32[0] = LODWORD(v352.z);
          *(__m128 *)v294 = v146;
          v296 = v59;
          v353 = RBX::Extents::getCorner(v132, 2);
          v146.m128_i32[0] = LODWORD(v353.x);
          v146.m128_i32[1] = LODWORD(v353.y);
          v59.m128_i32[0] = LODWORD(v353.z);
          v305 = v146;
          x = v59;
          v354 = RBX::Extents::getCorner(v132, 3);
          v146.m128_i32[0] = LODWORD(v354.x);
          v146.m128_i32[1] = LODWORD(v354.y);
          v59.m128_i32[0] = LODWORD(v354.z);
          *(__m128 *)prevFrustums = v146;
          *(__m128 *)rtHeight = v59;
          v355 = RBX::Extents::getCorner(v132, 4);
          v146.m128_i32[0] = LODWORD(v355.x);
          v146.m128_i32[1] = LODWORD(v355.y);
          v59.m128_i32[0] = LODWORD(v355.z);
          *(__m128 *)chartId = v146;
          *(__m128 *)v303 = v59;
          v356 = RBX::Extents::getCorner(v132, 5);
          v146.m128_i32[0] = LODWORD(v356.x);
          v146.m128_i32[1] = LODWORD(v356.y);
          v59.m128_i32[0] = LODWORD(v356.z);
          v327 = v146;
          v308 = v59;
          v357 = RBX::Extents::getCorner(v132, 6);
          v146.m128_i32[0] = LODWORD(v357.x);
          v146.m128_i32[1] = LODWORD(v357.y);
          v59.m128_i32[0] = LODWORD(v357.z);
          v329 = v146;
          v330 = v59;
          v358 = RBX::Extents::getCorner(v132, 7);
          v146.m128_i32[0] = LODWORD(v358.x);
          v146.m128_i32[1] = LODWORD(v358.y);
          v59.m128_i32[0] = LODWORD(v358.z);
          v320 = v146;
          *(__m128 *)userData = v59;
          v359 = G3D::Vector4::xyz((const G3D::Vector4 *)&v338);
          v146.m128_i32[0] = LODWORD(v359.x);
          v146.m128_i32[1] = LODWORD(v359.y);
          v59.m128_i32[0] = LODWORD(v359.z);
          v147 = _mm_add_ps(
                   _mm_shuffle_ps(*(__m128 *)&v338.position.x, *(__m128 *)&v338.position.x, 255),
                   _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), _mm_unpacklo_ps(v296, *(__m128 *)v292)),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_shuffle_ps(v146, v146, 229),
                         _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)dest, *(__m128 *)v294, 17), *(__m128 *)v294, 226)),
                       _mm_mul_ps(_mm_shuffle_ps(v146, v146, 224), _mm_unpacklo_ps(*(__m128 *)v294, *(__m128 *)dest)))));
          v148 = _mm_shuffle_ps(v147, v147, 229);
          v149 = (__m128)0x40000000u;
          if ( fabs(v147.m128_f32[0] - v148.m128_f32[0]) >= 0.0000099999997 )
          {
            if ( (float)(v147.m128_f32[0] * v148.m128_f32[0]) <= 0.0 )
            {
              v147.m128_f32[0] = v147.m128_f32[0] / (float)(v147.m128_f32[0] - v148.m128_f32[0]);
              v149 = v147;
            }
            else
            {
              v150 = _mm_cmplt_ss((__m128)0LL, v147);
              v147 = _mm_and_ps((__m128)*((unsigned int *)&unk_48FEF0 + (v148.m128_f32[0] > 0.0)), v150);
              v148 = (__m128)0x40000000u;
              v149 = _mm_or_ps(_mm_andnot_ps(v150, (__m128)0x40000000u), v147);
            }
          }
          *(__m128 *)dest = v149;
          v360 = G3D::Vector4::xyz((const G3D::Vector4 *)&v338);
          v147.m128_i32[0] = LODWORD(v360.x);
          v147.m128_i32[1] = LODWORD(v360.y);
          v148.m128_i32[0] = LODWORD(v360.z);
          v151 = _mm_add_ps(
                   _mm_shuffle_ps(*(__m128 *)&v338.position.x, *(__m128 *)&v338.position.x, 255),
                   _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v148, v148, 224), _mm_unpacklo_ps(*(__m128 *)rtHeight, x)),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_shuffle_ps(v147, v147, 229),
                         _mm_shuffle_ps(_mm_shuffle_ps(v305, *(__m128 *)prevFrustums, 17), *(__m128 *)prevFrustums, 226)),
                       _mm_mul_ps(_mm_shuffle_ps(v147, v147, 224), _mm_unpacklo_ps(*(__m128 *)prevFrustums, v305)))));
          v152 = _mm_shuffle_ps(v151, v151, 229);
          v153 = (__m128)0x40000000u;
          if ( fabs(v151.m128_f32[0] - v152.m128_f32[0]) >= 0.0000099999997 )
          {
            if ( (float)(v151.m128_f32[0] * v152.m128_f32[0]) <= 0.0 )
            {
              v151.m128_f32[0] = v151.m128_f32[0] / (float)(v151.m128_f32[0] - v152.m128_f32[0]);
              v153 = v151;
            }
            else
            {
              v154 = _mm_cmplt_ss((__m128)0LL, v151);
              v151 = _mm_and_ps((__m128)*((unsigned int *)&unk_48FEF0 + (v152.m128_f32[0] > 0.0)), v154);
              v152 = (__m128)0x40000000u;
              v153 = _mm_or_ps(_mm_andnot_ps(v154, (__m128)0x40000000u), v151);
            }
          }
          *(__m128 *)v294 = v153;
          v361 = G3D::Vector4::xyz((const G3D::Vector4 *)&v338);
          v151.m128_i32[0] = LODWORD(v361.x);
          v151.m128_i32[1] = LODWORD(v361.y);
          v152.m128_i32[0] = LODWORD(v361.z);
          v155 = _mm_add_ps(
                   _mm_shuffle_ps(*(__m128 *)&v338.position.x, *(__m128 *)&v338.position.x, 255),
                   _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v152, v152, 224), _mm_unpacklo_ps(v308, *(__m128 *)v303)),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_shuffle_ps(v151, v151, 229),
                         _mm_shuffle_ps(_mm_shuffle_ps(*(__m128 *)chartId, v327, 17), v327, 226)),
                       _mm_mul_ps(_mm_shuffle_ps(v151, v151, 224), _mm_unpacklo_ps(v327, *(__m128 *)chartId)))));
          v156 = _mm_shuffle_ps(v155, v155, 229);
          v157 = (__m128)0x40000000u;
          if ( fabs(v155.m128_f32[0] - v156.m128_f32[0]) >= 0.0000099999997 )
          {
            if ( (float)(v155.m128_f32[0] * v156.m128_f32[0]) <= 0.0 )
            {
              v155.m128_f32[0] = v155.m128_f32[0] / (float)(v155.m128_f32[0] - v156.m128_f32[0]);
              v157 = v155;
            }
            else
            {
              v158 = _mm_cmplt_ss((__m128)0LL, v155);
              v155 = _mm_and_ps((__m128)*((unsigned int *)&unk_48FEF0 + (v156.m128_f32[0] > 0.0)), v158);
              v156 = (__m128)0x40000000u;
              v157 = _mm_or_ps(_mm_andnot_ps(v158, (__m128)0x40000000u), v155);
            }
          }
          v305 = v157;
          v362 = G3D::Vector4::xyz((const G3D::Vector4 *)&v338);
          v155.m128_i32[0] = LODWORD(v362.x);
          v155.m128_i32[1] = LODWORD(v362.y);
          v156.m128_i32[0] = LODWORD(v362.z);
          v159 = _mm_add_ps(
                   _mm_shuffle_ps(*(__m128 *)&v338.position.x, *(__m128 *)&v338.position.x, 255),
                   _mm_add_ps(
                     _mm_mul_ps(_mm_shuffle_ps(v156, v156, 224), _mm_unpacklo_ps(*(__m128 *)userData, v330)),
                     _mm_add_ps(
                       _mm_mul_ps(
                         _mm_shuffle_ps(v155, v155, 229),
                         _mm_shuffle_ps(_mm_shuffle_ps(v329, v320, 17), v320, 226)),
                       _mm_mul_ps(_mm_shuffle_ps(v155, v155, 224), _mm_unpacklo_ps(v320, v329)))));
          v160 = _mm_shuffle_ps(v159, v159, 229).m128_f32[0];
          v79 = (__m128)0x40000000u;
          if ( fabs(v159.m128_f32[0] - v160) >= 0.0000099999997 )
          {
            if ( (float)(v159.m128_f32[0] * v160) <= 0.0 )
            {
              v159.m128_f32[0] = v159.m128_f32[0] / (float)(v159.m128_f32[0] - v160);
              v79 = v159;
            }
            else
            {
              v161 = _mm_cmplt_ss((__m128)0LL, v159);
              v79 = _mm_or_ps(
                      _mm_andnot_ps(v161, (__m128)0x40000000u),
                      _mm_and_ps((__m128)*((unsigned int *)&unk_48FEF0 + (v160 > 0.0)), v161));
            }
          }
          v162 = -1.0;
          if ( *(float *)dest <= 1.0 )
          {
            v163 = *(__m128 *)v292;
            v163.m128_f32[0] = (float)(*(float *)v292 - v296.m128_f32[0]) * *(float *)dest;
            v164 = _mm_cmplt_ss((__m128)0x3F800000u, v163);
            LODWORD(v162) = v164.m128_i32[0] & 0xBF800000
                          | _mm_andnot_ps(v164, _mm_xor_ps(v163, *(__m128 *)&stru_3E4970.x)).m128_u32[0];
          }
          if ( *(float *)v294 <= 1.0 )
            v162 = fmaxf(v162, -(float)((float)(x.m128_f32[0] - *(float *)rtHeight) * *(float *)v294));
          if ( v305.m128_f32[0] <= 1.0 )
            v162 = fmaxf(v162, -(float)((float)(*(float *)v303 - v308.m128_f32[0]) * v305.m128_f32[0]));
          if ( v79.m128_f32[0] <= 1.0 )
            v162 = fmaxf(v162, -(float)((float)(v330.m128_f32[0] - *(float *)userData) * v79.m128_f32[0]));
          v292[0] = v131;
          if ( v162 >= 0.0 )
          {
            v79 = (__m128)LODWORD(src.camera.view.elt[3][2]);
            src.camera.view.elt[2][3] = src.camera.view.elt[3][2] - v162;
          }
          v165 = v132;
          v166 = RBX::Extents::computeClosestSqDistanceToPoint(v132, (const RBX::Vector3 *)&projection);
          v59 = (__m128)*((unsigned int *)v299 + 6);
          if ( v166 <= (float)(v59.m128_f32[0] * v59.m128_f32[0])
            && RBX::Graphics::RenderCamera::isVisibleOBB(
                 (const RBX::Graphics::RenderCamera *)point[0],
                 v132,
                 (const RBX::Matrix4 *)&src) )
          {
            v167 = (__m128 *)*((_QWORD *)this + 68);
            v168 = *((_QWORD *)this + 69);
            if ( (unsigned __int64)v167 >= v168 )
            {
              v133 = *(void **)v301;
              v134 = (signed __int64)v167 - *(_QWORD *)v301;
              v135 = 0xAAAAAAAAAAAAAAABLL * (v134 >> 5);
              if ( v135 + 1 > 0x2AAAAAAAAAAAAAALL )
                goto LABEL_244;
              v136 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v168 - (_QWORD)v133) >> 5);
              v137 = 0x2AAAAAAAAAAAAAALL;
              if ( v136 >= 0x155555555555555LL )
                goto LABEL_73;
              v138 = 2 * v136;
              if ( v138 < v135 + 1 )
                v138 = v135 + 1;
              v137 = v138;
              if ( v138 )
              {
LABEL_73:
                v139 = (char *)operator new(96 * v137);
              }
              else
              {
                v137 = 0;
                v139 = 0;
              }
              v140 = 32 * (v134 >> 5);
              v141 = &v139[96 * v137];
              *(_OWORD *)&v139[v140 + 80] = *(_OWORD *)&src.camera.view.elt[3][1];
              *(_OWORD *)&v139[v140 + 64] = *(_OWORD *)&src.camera.view.elt[2][1];
              v79 = *(__m128 *)&src.state;
              v59 = *(__m128 *)&src.camera.direction.x;
              v142 = *(_OWORD *)&src.camera.view.elt[0][1];
              *(_OWORD *)&v139[v140 + 48] = *(_OWORD *)&src.camera.view.elt[1][1];
              *(_OWORD *)&v139[v140 + 32] = v142;
              *(__m128 *)&v139[v140 + 16] = v59;
              *(__m128 *)&v139[v140] = v79;
              v143 = (__int64)&v139[v140 + 96];
              v144 = (__int64)&v139[96 * (v134 / -96) + v140];
              if ( v134 > 0 )
                memcpy(&v139[96 * (v134 / -96) + v140], v133, v134);
              v67 = this;
              *((_QWORD *)this + 67) = v144;
              *((_QWORD *)this + 68) = v143;
              *((_QWORD *)this + 69) = v141;
              if ( v133 )
                operator delete(v133);
            }
            else
            {
              v167[5] = *(__m128 *)&src.camera.view.elt[3][1];
              v167[4] = *(__m128 *)&src.camera.view.elt[2][1];
              v79 = *(__m128 *)&src.state;
              v59 = *(__m128 *)&src.camera.direction.x;
              v169 = *(__m128 *)&src.camera.view.elt[0][1];
              v167[3] = *(__m128 *)&src.camera.view.elt[1][1];
              v167[2] = v169;
              v167[1] = v59;
              *v167 = v79;
              *((_QWORD *)this + 68) += 96LL;
              v67 = this;
            }
          }
          else
          {
            v67 = this;
          }
          v132 = v165;
          v131 = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)((char *)v292[0] + 8);
        }
        while ( (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)v314 != (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)((char *)v292[0] + 8) );
      }
      if ( !(_BYTE)byte_2ABA200 && __cxa_guard_acquire(&byte_2ABA200) )
      {
        qword_2ABA1F8 = RBX::Profiler::getLabelToken("ShadowMap");
        __cxa_guard_release(&byte_2ABA200);
        v67 = this;
      }
      RBX::Profiler::addLabelFormat(
        qword_2ABA1F8,
        "Objects before: %d",
        (*((_QWORD *)v67 + 9) - *((_QWORD *)v67 + 8)) >> 3);
      if ( !(_BYTE)byte_2ABA210 && __cxa_guard_acquire(&byte_2ABA210) )
      {
        qword_2ABA208 = RBX::Profiler::getLabelToken("ShadowMap");
        __cxa_guard_release(&byte_2ABA210);
        v67 = this;
      }
      RBX::Profiler::addLabelFormat(
        qword_2ABA208,
        "Objects after: %d",
        -1431655765 * ((*((_QWORD *)v67 + 68) - *((_QWORD *)v67 + 67)) >> 5));
      RBX::Profiler::leaveRegion(token, enterTimestamp);
      RBX::Profiler::leaveRegion(v312, v325);
    }
    else
    {
      v101 = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)*((_QWORD *)v67 + 8);
      v102 = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)*((_QWORD *)v67 + 9);
      if ( v101 != v102 )
      {
        v292[0] = *((std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> **)v67 + 9);
        do
        {
          v105 = *(_QWORD *)v101;
          G3D::Matrix4::inverse((G3D::Matrix4 *)&invView, &v337.view);
          G3D::Matrix4::Matrix4((G3D::Matrix4 *)&src);
          *(_QWORD *)&src.camera.view.elt[2][1] = 0x7F7FFFFF7F7FFFFFLL;
          src.camera.view.elt[2][3] = 3.4028235e38;
          *(_QWORD *)&src.camera.view.elt[3][0] = 0xFF7FFFFFFF7FFFFFLL;
          src.camera.view.elt[3][2] = -3.4028235e38;
          *(_QWORD *)&src.camera.view.elt[3][3] = v105;
          RBX::Graphics::Shadows::extrudeExtentsAlongCameraDirection(
            &v337.view,
            (const RBX::Matrix4 *)&invView,
            (const RBX::Extents *)(v105 + 40),
            2000.0,
            (RBX::Extents *)&src.camera.view.elt[2][1],
            (RBX::Matrix4 *)&src);
          v67 = this;
          v106 = (__m128 *)*((_QWORD *)this + 68);
          v107 = *((_QWORD *)this + 69);
          if ( (unsigned __int64)v106 >= v107 )
          {
            v109 = *(void **)v301;
            v110 = (signed __int64)v106 - *(_QWORD *)v301;
            v111 = 0xAAAAAAAAAAAAAAABLL * (v110 >> 5);
            if ( v111 + 1 > 0x2AAAAAAAAAAAAAALL )
            {
              std::__vector_base_common<true>::__throw_length_error(v301);
LABEL_244:
              std::__vector_base_common<true>::__throw_length_error(v301);
              v287 = v286;
              RBX::Profiler::leaveRegion(token, enterTimestamp);
              RBX::Profiler::leaveRegion(v312, v325);
              RBX::Profiler::leaveRegion(v297, v300);
              RBX::Profiler::leaveRegion(v313, v298);
              _Unwind_Resume(v287);
            }
            v112 = 0xAAAAAAAAAAAAAAABLL * ((__int64)(v107 - (_QWORD)v109) >> 5);
            v103 = 0x2AAAAAAAAAAAAAALL;
            if ( v112 >= 0x155555555555555LL )
              goto LABEL_53;
            v113 = 2 * v112;
            if ( v113 < v111 + 1 )
              v113 = v111 + 1;
            v103 = v113;
            if ( v113 )
            {
LABEL_53:
              v104 = (char *)operator new(96 * v103);
            }
            else
            {
              v103 = 0;
              v104 = 0;
            }
            v114 = 32 * (v110 >> 5);
            v115 = &v104[96 * v103];
            *(_OWORD *)&v104[v114 + 80] = *(_OWORD *)&src.camera.view.elt[3][1];
            *(_OWORD *)&v104[v114 + 64] = *(_OWORD *)&src.camera.view.elt[2][1];
            v79 = *(__m128 *)&src.state;
            v59 = *(__m128 *)&src.camera.direction.x;
            v116 = *(_OWORD *)&src.camera.view.elt[0][1];
            *(_OWORD *)&v104[v114 + 48] = *(_OWORD *)&src.camera.view.elt[1][1];
            *(_OWORD *)&v104[v114 + 32] = v116;
            *(__m128 *)&v104[v114 + 16] = v59;
            *(__m128 *)&v104[v114] = v79;
            v117 = (__int64)&v104[v114 + 96];
            v118 = (__int64)&v104[96 * (v110 / -96) + v114];
            if ( v110 > 0 )
              memcpy(&v104[96 * (v110 / -96) + v114], v109, v110);
            *((_QWORD *)this + 67) = v118;
            v67 = this;
            *((_QWORD *)this + 68) = v117;
            *((_QWORD *)this + 69) = v115;
            v102 = v292[0];
            if ( v109 )
              operator delete(v109);
          }
          else
          {
            v106[5] = *(__m128 *)&src.camera.view.elt[3][1];
            v106[4] = *(__m128 *)&src.camera.view.elt[2][1];
            v79 = *(__m128 *)&src.state;
            v59 = *(__m128 *)&src.camera.direction.x;
            v108 = *(__m128 *)&src.camera.view.elt[0][1];
            v106[3] = *(__m128 *)&src.camera.view.elt[1][1];
            v106[2] = v108;
            v106[1] = v59;
            *v106 = v79;
            *((_QWORD *)this + 68) += 96LL;
          }
          v101 = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)((char *)v101 + 8);
        }
        while ( v102 != v101 );
      }
    }
    *((_QWORD *)v67 + 9) = *((_QWORD *)v67 + 8);
    RBX::Profiler::leaveRegion(v297, v300);
    RBX::Profiler::leaveRegion(v313, v298);
    v170 = v302;
    if ( *((_QWORD *)v67 + 67) == *((_QWORD *)v67 + 68) )
    {
      RBX::Graphics::Shadows::Frustum::createUnused(&src, *((const RBX::Graphics::Shadows::Frustum **)v67 + 2));
      memcpy(*((void **)v67 + 5), &src, 0x230u);
      RBX::Graphics::Shadows::Frustum::createUnused(
        &src,
        (const RBX::Graphics::Shadows::Frustum *)(*((_QWORD *)v67 + 2) + 560LL));
      memcpy((void *)(*((_QWORD *)v67 + 5) + 560LL), &src, 0x230u);
      RBX::Graphics::Shadows::Frustum::createUnused(
        &src,
        (const RBX::Graphics::Shadows::Frustum *)(*((_QWORD *)v67 + 2) + 1120LL));
      memcpy((void *)(*((_QWORD *)v67 + 5) + 1120LL), &src, 0x230u);
      RBX::Graphics::Shadows::Frustum::createUnused(
        &src,
        (const RBX::Graphics::Shadows::Frustum *)(*((_QWORD *)v67 + 2) + 1680LL));
      memcpy((void *)(*((_QWORD *)v67 + 5) + 1680LL), &src, 0x230u);
      LODWORD(v300) = 0;
    }
    else
    {
      if ( v302 )
      {
        v171 = v302;
        v172 = (G3D::Matrix4 *)((char *)v67 + 40344);
        v173 = 0;
        LODWORD(v300) = 0;
        v312 = v302;
        do
        {
          if ( spheres.__elems_[v173].state == RBX::Graphics::Shadows::SphereState::Sphere_Active )
          {
            v320.m128_u64[0] = *((_QWORD *)this + 2);
            v177 = *((_QWORD *)this + 5);
            v314 = 560 * v173;
            v301 = (void *)(560 * v173 + v177);
            v178 = &spheres.__elems_[v173];
            src.state = LODWORD(v178->sp.center.x);
            *(_QWORD *)&src.camera.position.x = *(_QWORD *)&spheres.__elems_[v173].sp.center.y;
            src.camera.position.z = 1.0;
            v296.m128_u64[0] = 9 * v173;
            v179 = G3D::Matrix4::operator*(&vector.view, (const G3D::Vector4 *)&src);
            v59.m128_u64[0] = *(_QWORD *)&v179.z;
            v79.m128_u64[0] = *(_QWORD *)&v179.x;
            v180 = _mm_movelh_ps(v79, v59);
            *(__m128 *)&invView.position.x = v180;
            v363 = G3D::Vector4::xyz((const G3D::Vector4 *)&invView);
            v180.m128_i32[0] = LODWORD(v363.x);
            v180.m128_i32[1] = LODWORD(v363.y);
            v181 = v296.m128_u64[0];
            v182 = (__m128)*((unsigned int *)&spheres.__elems_[0].sp.radius + v296.m128_u64[0]);
            _mm_storel_ps((double *)&v309.x, v180);
            v309.z = v363.z;
            v310 = v182.m128_f32[0] * v182.m128_f32[0];
            v183 = v182;
            v182.m128_f32[0] = v182.m128_f32[0] + flt_490408[*((_BYTE *)this + 287704) == 0];
            *(__m128 *)v292 = v182;
            v184 = (__m128)*((unsigned int *)this + 71923);
            v185 = _mm_and_ps(v184, (__m128)xmmword_3E5B40);
            v186.m128_i32[0] = 1060320051;
            v31 = v185.m128_f32[0] >= 0.69999999;
            x = _mm_xor_ps(v183, *(__m128 *)&stru_3E4970.x);
            v187 = _mm_and_ps(_mm_cmplt_ss(v185, v186), (__m128)0x3F800000u);
            v366.z = 0.0;
            if ( v31 )
              v366.z = 1.0;
            *(_OWORD *)&value.position.x = 0x3F800000u;
            *(_OWORD *)&value.direction.y = 0x3F800000u;
            value.view.elt[0][2] = 1.0;
            value.view.elt[1][1] = v178->sp.center.z;
            *(_QWORD *)&value.view.elt[0][3] = *(_QWORD *)&v178->sp.center.x;
            v188 = (__m128)*(unsigned int *)((char *)&stru_463C8.r_offset + (_QWORD)this);
            v308.m128_u64[0] = (unsigned __int64)&spheres.__elems_[v173];
            v189 = _mm_add_ps(_mm_unpacklo_ps(v188, v184), (__m128)*(unsigned __int64 *)&v178->sp.center.x);
            v190 = *(&spheres.__elems_[0].sp.center.z + v181) + *((float *)this + 71924);
            _mm_storel_ps((double *)&src, v189);
            src.camera.position.y = v190;
            *(_QWORD *)&v366.x = _mm_shuffle_ps(_mm_shuffle_ps(v187, (__m128)0LL, 0), (__m128)0LL, 226).m128_u64[0];
            v191 = v181;
            G3D::CoordinateFrame::lookAt((G3D::CoordinateFrame *)&value, (const G3D::Vector3 *)&src, v366);
            *(_OWORD *)&v338.position.x = 0x3F800000u;
            *(_OWORD *)&v338.direction.y = 0x3F800000u;
            v338.view.elt[0][2] = 1.0;
            _mm_storel_ps((double *)&v338.view.elt[0][3], (__m128)0LL);
            v338.view.elt[1][1] = 0.0;
            G3D::Matrix3::transpose((G3D::Matrix3 *)&src, (const G3D::Matrix3 *)&value);
            v338.view.elt[0][2] = src.camera.view.elt[0][1];
            *(_OWORD *)&v338.direction.y = *(_OWORD *)&src.camera.direction.x;
            *(_OWORD *)&v338.position.x = *(_OWORD *)&src.state;
            G3D::Matrix3::operator-((G3D::Matrix3 *)&src, (const G3D::Matrix3 *)&v338);
            v192 = (float)(value.view.elt[1][1] * src.camera.view.elt[0][1])
                 + (float)((float)(value.view.elt[1][0] * src.camera.view.elt[0][0])
                         + (float)(value.view.elt[0][3] * src.camera.direction.z));
            _mm_storel_ps(
              (double *)&v338.view.elt[0][3],
              _mm_add_ps(
                _mm_mul_ps(
                  _mm_shuffle_ps((__m128)LODWORD(value.view.elt[1][1]), (__m128)LODWORD(value.view.elt[1][1]), 224),
                  _mm_unpacklo_ps((__m128)LODWORD(src.camera.position.y), (__m128)LODWORD(src.camera.direction.y))),
                _mm_add_ps(
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(value.view.elt[1][0]), (__m128)LODWORD(value.view.elt[1][0]), 224),
                    _mm_unpacklo_ps((__m128)LODWORD(src.camera.position.x), (__m128)LODWORD(src.camera.direction.x))),
                  _mm_mul_ps(
                    _mm_shuffle_ps((__m128)LODWORD(value.view.elt[0][3]), (__m128)LODWORD(value.view.elt[0][3]), 224),
                    _mm_unpacklo_ps((__m128)(unsigned int)src.state, (__m128)LODWORD(src.camera.position.z))))));
            v338.view.elt[1][1] = v192;
            G3D::CoordinateFrame::toMatrix4((G3D::Matrix4 *)&src, (const G3D::CoordinateFrame *)&v338);
            v193 = 0;
            G3D::Matrix4::Matrix4(
              (G3D::Matrix4 *)&value,
              0.0,
              0.0,
              0.0,
              0.0,
              1.0 / *(&spheres.__elems_[0].sp.radius + v191),
              0.0,
              0.0,
              *(float *)&v2,
              0.0,
              0.0,
              1.0 / (float)(x.m128_f32[0] - *(float *)v292),
              -(float)(*(float *)v292 * (float)(1.0 / (float)(x.m128_f32[0] - *(float *)v292))),
              0.0,
              0.0,
              0.0,
              1.0);
            RBX::Graphics::RenderCamera::RenderCamera(&invView);
            RBX::Graphics::RenderCamera::setViewMatrix(&invView, (const RBX::Matrix4 *)&src);
            RBX::Graphics::RenderCamera::setProjectionMatrix(&invView, (const RBX::Matrix4 *)&value);
            rtHeight[0] = RBX::Graphics::Shadows::ShadowMapSystem::getCascadeSize(v173) + 18;
            v194 = (__m128)znearExtend.m128_u32[0];
            RBX::Graphics::Shadows::Frustum::expandCameraWithBorderAndExtendDepth(
              &value,
              &invView,
              9,
              rtHeight[0],
              rtHeight[0],
              znearExtend.m128_f32[0]);
            v294[0] = v172;
            userData[0] = v173;
            if ( !(_BYTE)byte_2ABA180 && __cxa_guard_acquire(&byte_2ABA180) )
            {
              qword_2ABA178 = RBX::Profiler::getToken("Shadows", "Filter cascade casters", -1);
              __cxa_guard_release(&byte_2ABA180);
            }
            x.m128_u64[0] = qword_2ABA178;
            v303[0] = RBX::Profiler::enterRegion(qword_2ABA178);
            if ( v293 )
            {
              v195 = *((_QWORD *)this + 67);
              if ( *((_QWORD *)this + 68) != v195 )
              {
                v196 = (RBX::Graphics::Shadows::ShadowObjectDirectional *)((char *)this + 71776 * userData[0] + 72280);
                v197 = 0;
                v292[0] = v196;
                do
                {
                  v198 = 96 * v197;
                  if ( RBX::Graphics::RenderCamera::intersects(
                         &value,
                         (const RBX::Extents *)(*(_QWORD *)(v195 + 96 * v197 + 88) + 40LL)) )
                  {
                    v199 = (RBX::Graphics::CullableSceneNode *const *)(v198 + v195 + 88);
                    if ( v291 )
                    {
                      v200 = (const RBX::Extents *)(v198 + v195 + 64);
                      v201 = 0;
                      v202 = 0;
                      do
                      {
                        v364 = RBX::Extents::getCorner(v200, v202);
                        v194.m128_i32[0] = LODWORD(v364.x);
                        v194.m128_i32[1] = LODWORD(v364.y);
                        v193.m128_i32[0] = LODWORD(v364.z);
                        v203 = v309.y - _mm_shuffle_ps(v194, v194, 229).m128_f32[0];
                        v193 = _mm_shuffle_ps(_mm_shuffle_ps(v193, v194, 0), v194, 226);
                        v204 = _mm_sub_ps(_mm_unpacklo_ps((__m128)LODWORD(v309.x), (__m128)LODWORD(v309.z)), v193);
                        v205 = _mm_mul_ps(v204, v204);
                        v206 = _mm_shuffle_ps(v205, v205, 229).m128_f32[0]
                             + (float)((float)(v203 * v203) + v205.m128_f32[0]);
                        v194 = (__m128)LODWORD(v310);
                        v201 += v206 < v310;
                        ++v202;
                      }
                      while ( v202 <= 7 && v206 < v310 );
                      if ( v201 == 8 )
                      {
                        v196 = v292[0];
                        v207 = *((_QWORD *)v292[0] + 1);
                        if ( v207 >= *((_QWORD *)v292[0] + 2) )
                        {
                          std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate>::__emplace_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
                            v292[0],
                            v199);
                        }
                        else
                        {
                          *(RBX::Graphics::CullableSceneNode **)v207 = *v199;
                          *(_DWORD *)(v207 + 8) = -1;
                          *((_QWORD *)v196 + 1) = v207 + 16;
                        }
                        v210 = *((_QWORD *)this + 67);
                        v211 = *((_QWORD *)this + 68);
                        v212 = 0xAAAAAAAAAAAAAAABLL * ((v211 - v210) >> 5) - 1;
                        if ( v212 != v197 )
                        {
                          *(_OWORD *)(v210 + v198 + 80) = *(_OWORD *)(v210 + 96 * v212 + 80);
                          *(_OWORD *)(v210 + v198 + 64) = *(_OWORD *)(v210 + 96 * v212 + 64);
                          v194 = *(__m128 *)(v210 + 96 * v212);
                          v193 = *(__m128 *)(v210 + 96 * v212 + 16);
                          v213 = *(_OWORD *)(v210 + 96 * v212 + 32);
                          *(_OWORD *)(v210 + v198 + 48) = *(_OWORD *)(v210 + 96 * v212 + 48);
                          *(_OWORD *)(v210 + v198 + 32) = v213;
                          *(__m128 *)(v210 + v198 + 16) = v193;
                          *(__m128 *)(v210 + 96 * v197) = v194;
                          v211 = *((_QWORD *)this + 68);
                        }
                        *((_QWORD *)this + 68) = v211 - 96;
                        --v197;
                        goto LABEL_151;
                      }
                      v209 = RBX::Extents::computeClosestSqDistanceToPoint(v200, &v309);
                      v196 = v292[0];
                      if ( v209 <= v310 )
                      {
                        v208 = *((_QWORD *)v292[0] + 1);
                        if ( v208 >= *((_QWORD *)v292[0] + 2) )
                        {
                          std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate>::__emplace_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
                            v292[0],
                            v199);
                          goto LABEL_151;
                        }
LABEL_146:
                        *(RBX::Graphics::CullableSceneNode **)v208 = *v199;
                        *(_DWORD *)(v208 + 8) = -1;
                        *((_QWORD *)v196 + 1) = v208 + 16;
                      }
                    }
                    else
                    {
                      v208 = *((_QWORD *)v196 + 1);
                      if ( v208 < *((_QWORD *)v196 + 2) )
                        goto LABEL_146;
                      std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate>::__emplace_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
                        v196,
                        (RBX::Graphics::CullableSceneNode *const *)(v198 + v195 + 88));
                    }
                  }
LABEL_151:
                  ++v197;
                  v195 = *((_QWORD *)this + 67);
                }
                while ( v197 < 0xAAAAAAAAAAAAAAABLL * ((*((_QWORD *)this + 68) - v195) >> 5) );
              }
            }
            else
            {
              v214 = *((_QWORD *)this + 67);
              v215 = *((_QWORD *)this + 68);
              if ( v214 != v215 )
              {
                v216 = (__int64 *)((char *)this + 71776 * userData[0] + 72288);
                v217 = (RBX::Graphics::Shadows::ShadowObjectDirectional *)((char *)this + 71776 * userData[0] + 72280);
                do
                {
                  v218 = *v216;
                  if ( *v216 >= (unsigned __int64)v216[1] )
                  {
                    std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate>::__emplace_back_slow_path<RBX::Graphics::CullableSceneNode * const&>(
                      v217,
                      (RBX::Graphics::CullableSceneNode *const *)(v214 + 88));
                  }
                  else
                  {
                    *(_QWORD *)v218 = *(_QWORD *)(v214 + 88);
                    *(_DWORD *)(v218 + 8) = -1;
                    *v216 = v218 + 16;
                  }
                  v214 += 96;
                }
                while ( v215 != v214 );
              }
            }
            RBX::Profiler::leaveRegion(x.m128_u64[0], v303[0]);
            v174 = this;
            v175 = userData[0];
            if ( !(_BYTE)byte_2ABA190 && __cxa_guard_acquire(&byte_2ABA190) )
            {
              qword_2ABA188 = RBX::Profiler::getToken("Shadows", "Sort cascade casters", -1);
              __cxa_guard_release(&byte_2ABA190);
              v174 = this;
              v175 = userData[0];
            }
            v219 = qword_2ABA188;
            v220 = RBX::Profiler::enterRegion(qword_2ABA188);
            v221 = 71776 * v175;
            std::__sort<RBX::Graphics::Shadows::ShadowObjectDirectional::updateFrustums(RBX::Graphics::Shadows::SceneContext const&)::$_0 &,RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate *>(
              *(RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate **)((char *)v174 + v221 + 72280),
              *(RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate **)((char *)&stru_11A60.r_offset
                                                                                         + (_QWORD)v174
                                                                                         + v221),
              v222);
            RBX::Profiler::leaveRegion(v219, v220);
            chartId[0] = (RBX::Graphics::Shadows::AtlasChartId *)(v314 + v320.m128_u64[0] + 536);
            v292[0] = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)(&spheres.__elems_[0].sp.center.z + v296.m128_u64[0]);
            v223 = v299;
            v224 = *((float *)v299 + 31);
            x.m128_i32[0] = *((_DWORD *)v299 + 36);
            *(float *)v303 = floorf(v224 / 0.001) * 0.001;
            v225 = (__m128i)x.m128_u32[0];
            *(float *)v225.m128i_i32 = floorf(x.m128_f32[0] / 0.001) * 0.001;
            v226 = _mm_cvtsi32_si128(v303[0]);
            v227 = (unsigned int)_mm_cvtsi128_si32(v226) + 2654435769LL;
            v228 = 2654435769LL;
            if ( *(float *)v226.m128i_i32 != 0.0 )
              v228 = v227;
            v229 = (unsigned int)_mm_cvtsi128_si32(v225) + 2654435769LL;
            v230 = 2654435769LL;
            if ( *(float *)v225.m128i_i32 != 0.0 )
              v230 = v229;
            RBX::Graphics::Shadows::Timestamp::Timestamp(
              &v319,
              v228 ^ (v230 + (v228 << 6) + (v228 >> 2)),
              *((_DWORD *)v174 + 127),
              0);
            other = v319;
            v231 = G3D::Matrix4::row(&invView.viewProjection, 2);
            LOBYTE(v232) = RBX::Graphics::Shadows::AtlasAllocator::isValid(
                             *((const RBX::Graphics::Shadows::AtlasAllocator **)v223 + 70),
                             *chartId[0]);
            v305.m128_i32[0] = v232;
            v233 = (__m128)*(unsigned __int64 *)v308.m128_u64[0];
            v234 = *(float *)v292[0];
            if ( fabs(*(float *)((char *)v174 + v221 + 72320) - v233.m128_f32[0]) > 0.000099999997
              || fabs(*(float *)((char *)v174 + v221 + 72324) - _mm_shuffle_ps(v233, v233, 229).m128_f32[0]) > 0.000099999997
              || fabs(*(float *)((char *)v174 + v221 + 72328) - v234) > 0.000099999997 )
            {
              _mm_storel_ps((double *)((char *)v174 + v221 + 72320), v233);
              *(float *)((char *)v174 + v221 + 72328) = v234;
              v305.m128_i32[0] = 0;
            }
            v235 = (__m128)*(unsigned __int64 *)&v231->x;
            v59 = (__m128)*(unsigned __int64 *)&v231->z;
            if ( fabs(*(float *)((char *)v174 + v221 + 72304) - v235.m128_f32[0]) > 0.000099999997
              || fabs(*(float *)((char *)v174 + v221 + 72308) - _mm_shuffle_ps(v235, v235, 229).m128_f32[0]) > 0.000099999997
              || fabs(*(float *)((char *)&stru_11A78.r_offset + (_QWORD)v174 + v221) - v59.m128_f32[0]) > 0.000099999997
              || fabs(*(float *)((char *)v174 + v221 + 72316) - _mm_shuffle_ps(v59, v59, 229).m128_f32[0]) > 0.000099999997 )
            {
              _mm_storel_ps((double *)((char *)v174 + v221 + 72304), v235);
              _mm_storel_ps((double *)((char *)&stru_11A78.r_offset + (_QWORD)v174 + v221), v59);
              v305.m128_i32[0] = 0;
            }
            v236 = v296.m128_u64[0];
            v237 = *(float *)((char *)v174 + v221 + 572)
                 - *(&spheres.__elems_[0].cameraSpaceSphere.center.z + v296.m128_u64[0]);
            prevFrustums[0] = (RBX::Graphics::Shadows::ShadowObjectDirectional *)((char *)v174 + v221 + 72280);
            *(float *)((char *)v174 + v221 + 560) = v237;
            v79 = *(__m128 *)((char *)&spheres.__elems_[0].cameraSpaceSphere + 4 * v236);
            *(__m128 *)((char *)v174 + v221 + 564) = v79;
            v313 = *((_QWORD *)v174 + 9) - *((_QWORD *)v174 + 8);
            if ( userData[0] )
            {
              x.m128_u64[0] = v221;
              v176 = v294[0];
              if ( !(_BYTE)byte_2ABA1A0 && __cxa_guard_acquire(&byte_2ABA1A0) )
              {
                qword_2ABA198 = RBX::Profiler::getToken("Shadows", "Fill tiled casters", -1);
                __cxa_guard_release(&byte_2ABA1A0);
                v176 = v294[0];
              }
              v298 = qword_2ABA198;
              v297 = RBX::Profiler::enterRegion(qword_2ABA198);
              v238 = 0x3FFFFFFFFFFFDD0LL;
              do
              {
                v239 = &v176[v238];
                v240 = v176[v238 + 498].elt[3];
                memcpy(&src, v240, sizeof(src));
                v241 = (char *)&v294[0][v238 - 61] - 16;
                memcpy(v240, v241, 0x230u);
                memcpy(v241, &src, 0x230u);
                v242 = v294[0][v238 + 507].elt[2];
                memcpy(&src, v242, sizeof(src));
                v243 = (char *)&v294[0][v238 - 52] - 32;
                memcpy(v242, v243, 0x230u);
                memcpy(v243, &src, 0x230u);
                v244 = v294[0][v238 + 516].elt[1];
                memcpy(&src, v244, sizeof(src));
                v245 = (char *)&v294[0][v238 - 43] - 48;
                memcpy(v244, v245, 0x230u);
                memcpy(v245, &src, 0x230u);
                v246 = &v294[0][v238 + 525];
                memcpy(&src, v246, sizeof(src));
                v247 = &v294[0][v238 - 35];
                memcpy(v246, v247, 0x230u);
                memcpy(v247, &src, 0x230u);
                v248 = v294[0][v238 + 533].elt[3];
                memcpy(&src, v248, sizeof(src));
                v249 = (char *)&v294[0][v238 - 26] - 16;
                memcpy(v248, v249, 0x230u);
                memcpy(v249, &src, 0x230u);
                v250 = v294[0][v238 + 542].elt[2];
                memcpy(&src, v250, sizeof(src));
                v251 = (char *)&v294[0][v238 - 17] - 32;
                memcpy(v250, v251, 0x230u);
                memcpy(v251, &src, 0x230u);
                v252 = v294[0][v238 + 551].elt[1];
                memcpy(&src, v252, sizeof(src));
                v253 = (char *)&v294[0][v238 - 8] - 48;
                memcpy(v252, v253, 0x230u);
                v254 = v253;
                v176 = v294[0];
                memcpy(v254, &src, 0x230u);
                memcpy(&src, &v176[v238 + 560], sizeof(src));
                memcpy(&v176[v238 + 560], v239, 0x230u);
                memcpy(v239, &src, 0x230u);
                v238 += 70;
              }
              while ( v238 * 64 );
              v255 = x.m128_u64[0];
              v330.m128_u64[0] = (unsigned __int64)this + x.m128_u64[0] + 72264;
              *(__int64 *)((char *)&qword_11A50 + (_QWORD)this + x.m128_u64[0]) = *(__int64 *)((char *)&off_11A48
                                                                                             + (_QWORD)this
                                                                                             + x.m128_u64[0]);
              v256 = this;
              *(__int64 (__fastcall ***)(std::out_of_range *))((char *)&off_11A48 + (_QWORD)this + v255) = 0;
              v257 = 0;
              v327.m128_i32[0] = 0;
              while ( 1 )
              {
                v329.m128_u64[0] = v257;
                v292[0] = (std::vector<RBX::Graphics::Shadows::ShadowObjectDirectional::ShadowCasterCandidate> *)(8 * v257);
                v296.m128_f32[0] = 7.0 - (float)(2 * (int)v257);
                for ( j = 0; j < 8; ++j )
                {
                  v259 = (char *)v292[0] + j;
                  __args = 1LL << ((unsigned __int8)j + LOBYTE(v292[0]));
                  projection = invView.projection;
                  memcpy(&v338, &invView, sizeof(v338));
                  projection.elt[0][3] = (float)(7.0 - (float)(2 * (int)j)) + projection.elt[0][3];
                  projection.elt[1][3] = projection.elt[1][3] - v296.m128_f32[0];
                  v59 = (__m128)0x40FD70A4u;
                  projection.elt[0][0] = projection.elt[0][0] * 7.9200001;
                  projection.elt[1][1] = projection.elt[1][1] * 7.9200001;
                  RBX::Graphics::RenderCamera::setProjectionMatrix(&v338, &projection);
                  RBX::Graphics::Shadows::Frustum::expandCameraWithBorderAndExtendDepth(
                    &v341,
                    &v338,
                    9,
                    rtHeight[0],
                    rtHeight[0],
                    znearExtend.m128_f32[0]);
                  v79.m128_u64[1] = *(_QWORD *)&shadowInfluence.sphere.center.z;
                  sphere = shadowInfluence.sphere;
                  isVisible = RBX::Graphics::RenderCamera::isVisible(&v338, &sphere);
                  v261 = 560LL * (_QWORD)v259;
                  v262 = (char *)v256 + 560 * (_QWORD)v259 + x.m128_u64[0] + 36424;
                  if ( !isVisible )
                  {
                    RBX::Graphics::Shadows::Frustum::createUnused(
                      &src,
                      (const RBX::Graphics::Shadows::Frustum *)((char *)v256 + x.m128_u64[0] + v261 + 584));
LABEL_205:
                    memcpy(v262, &src, 0x230u);
                    continue;
                  }
                  v308.m128_u64[0] = (unsigned __int64)v256 + x.m128_u64[0];
                  v303[0] = (uint64_t)v256 + x.m128_u64[0] + v261 + 584;
                  if ( !RBX::Graphics::RenderCamera::isVisible((const RBX::Graphics::RenderCamera *)point[0], &v341) )
                  {
                    RBX::Graphics::Shadows::Frustum::createUnused(
                      &src,
                      (const RBX::Graphics::Shadows::Frustum *)v303[0]);
                    goto LABEL_205;
                  }
                  dest[0] = v262;
                  v79.m128_u64[1] = *(_QWORD *)&v319.frameNum;
                  timestamp = v319;
                  v263 = *(int **)prevFrustums[0];
                  v264 = (int *)*((_QWORD *)prevFrustums[0] + 1);
                  if ( *(int **)prevFrustums[0] == v264 )
                    goto LABEL_201;
                  v265 = 0;
                  do
                  {
                    v266 = (const RBX::Extents *)(*(_QWORD *)v263 + 40LL);
                    if ( !RBX::Graphics::RenderCamera::isVisible(&v341, v266) )
                      goto LABEL_198;
                    if ( (v265 & 1) == 0 )
                    {
                      isPancaked = RBX::Graphics::Shadows::isPancaked(&v338, v266);
                      LOBYTE(v268) = 1;
                      if ( !isPancaked )
                        v268 = v265;
                      v265 = v268;
                    }
                    v269 = v263[2];
                    if ( v269 < 0 )
                    {
                      v270 = this;
                      v271 = (_QWORD *)*((_QWORD *)this + 9);
                      v263[2] = ((unsigned __int64)v271 - *((_QWORD *)this + 8)) >> 3;
                      v272 = (unsigned __int64 *)*((_QWORD *)this + 35959);
                      if ( (unsigned __int64)v272 >= *((_QWORD *)this + 35960) )
                      {
                        std::vector<unsigned long>::__emplace_back_slow_path<unsigned long &>(v318, &__args);
                        v270 = this;
                        v271 = (_QWORD *)*((_QWORD *)this + 9);
                        if ( (unsigned __int64)v271 >= *((_QWORD *)this + 10) )
                        {
LABEL_196:
                          std::vector<RBX::Graphics::CullableSceneNode *>::__emplace_back_slow_path<RBX::Graphics::CullableSceneNode *&>(
                            nodes,
                            (RBX::Graphics::CullableSceneNode **)v263);
                          goto LABEL_197;
                        }
                      }
                      else
                      {
                        *v272 = __args;
                        *((_QWORD *)this + 35959) = v272 + 1;
                        if ( (unsigned __int64)v271 >= *((_QWORD *)this + 10) )
                          goto LABEL_196;
                      }
                      *v271 = *(_QWORD *)v263;
                      *((_QWORD *)v270 + 9) += 8LL;
                    }
                    else
                    {
                      *(_QWORD *)(*(_QWORD *)v318 + 8 * v269) |= __args;
                    }
LABEL_197:
                    RBX::Graphics::Shadows::Timestamp::addNode(&other, *(RBX::Graphics::CullableSceneNode **)v263);
                    RBX::Graphics::Shadows::Timestamp::addNode(&timestamp, *(RBX::Graphics::CullableSceneNode **)v263);
LABEL_198:
                    v263 += 4;
                  }
                  while ( v264 != v263 );
                  v256 = this;
                  if ( (v265 & 1) != 0 )
                    *(_QWORD *)v330.m128_u64[0] |= __args;
LABEL_201:
                  isValid = RBX::Graphics::Shadows::Timestamp::isValid(
                              (const RBX::Graphics::Shadows::Timestamp *)(v261 + v308.m128_u64[0] + 1104),
                              &timestamp);
                  if ( isValid && v305.m128_i8[0] != 0 )
                  {
                    RBX::Graphics::Shadows::Frustum::createCached(
                      &src,
                      (const RBX::Graphics::Shadows::Frustum *)v303[0]);
                    memcpy(dest[0], &src, 0x230u);
                  }
                  else
                  {
                    v79 = (__m128)*((unsigned int *)v256 + 132);
                    RBX::Graphics::Shadows::Frustum::createForRender(
                      &src,
                      &timestamp,
                      &v338,
                      v79.m128_f32[0],
                      0,
                      0,
                      chartId[0],
                      0xFFFFFFFFFFFFFFFFLL);
                    memcpy(dest[0], &src, 0x230u);
                    ++v327.m128_i32[0];
                  }
                }
                v257 = v329.m128_u64[0] + 1;
                if ( v329.m128_u64[0] + 1 >= 8 )
                {
                  RBX::Profiler::leaveRegion(v298, v297);
                  v173 = userData[0];
                  v274 = v327.m128_i32[0];
                  goto LABEL_219;
                }
              }
            }
            if ( !(_BYTE)byte_2ABA1B0 && __cxa_guard_acquire(&byte_2ABA1B0) )
            {
              qword_2ABA1A8 = RBX::Profiler::getToken("Shadows", "Fill casters", -1);
              __cxa_guard_release(&byte_2ABA1B0);
            }
            v275 = qword_2ABA1A8;
            v276 = RBX::Profiler::enterRegion(qword_2ABA1A8);
            v277 = *(RBX::Graphics::CullableSceneNode ***)prevFrustums[0];
            v278 = (RBX::Graphics::CullableSceneNode **)*((_QWORD *)prevFrustums[0] + 1);
            if ( *(RBX::Graphics::CullableSceneNode ***)prevFrustums[0] != v278 )
            {
              do
              {
                *(_QWORD *)&src.state = -1;
                v279 = (_QWORD *)*((_QWORD *)this + 35959);
                if ( (unsigned __int64)v279 >= *((_QWORD *)this + 35960) )
                {
                  std::vector<unsigned long>::__emplace_back_slow_path<unsigned long &>(v318, (unsigned __int64 *)&src);
                }
                else
                {
                  *v279 = -1;
                  *((_QWORD *)this + 35959) = v279 + 1;
                }
                v280 = (RBX::Graphics::CullableSceneNode **)*((_QWORD *)this + 9);
                if ( (unsigned __int64)v280 >= *((_QWORD *)this + 10) )
                {
                  std::vector<RBX::Graphics::CullableSceneNode *>::__emplace_back_slow_path<RBX::Graphics::CullableSceneNode *&>(
                    nodes,
                    v277);
                }
                else
                {
                  *v280 = *v277;
                  *((_QWORD *)this + 9) += 8LL;
                }
                RBX::Graphics::Shadows::Timestamp::addNode(&other, *v277);
                v277 += 2;
              }
              while ( v278 != v277 );
            }
            v281 = RBX::Graphics::Shadows::Timestamp::isValid(
                     (const RBX::Graphics::Shadows::Timestamp *)(v320.m128_u64[0] + 520),
                     &other);
            v282 = v305.m128_i8[0] == 0;
            RBX::Profiler::leaveRegion(v275, v276);
            v274 = !v281 || v282;
            v256 = this;
            v173 = userData[0];
LABEL_219:
            *((_QWORD *)prevFrustums[0] + 1) = *(_QWORD *)prevFrustums[0];
            v170 = v302;
            if ( v274 <= 0 )
            {
              RBX::Graphics::Shadows::Frustum::createCached(
                &src,
                (const RBX::Graphics::Shadows::Frustum *)(v314 + v320.m128_u64[0]));
            }
            else
            {
              v283 = (*((_QWORD *)v256 + 9) - *((_QWORD *)v256 + 8)) >> 3;
              LODWORD(v300) = v300 + 1;
              v79 = (__m128)*((unsigned int *)v256 + 132);
              RBX::Graphics::Shadows::Frustum::createForRender(
                &src,
                &other,
                &invView,
                v79.m128_f32[0],
                v313 >> 3,
                v283,
                chartId[0],
                v173);
            }
            memcpy(v301, &src, 0x230u);
            v172 = v294[0];
            v171 = v312;
          }
          ++v173;
          v172 = (G3D::Matrix4 *)((char *)v172 + 71776);
        }
        while ( v173 < v171 );
        v67 = this;
        if ( v170 > 3 )
          return v300;
      }
      else
      {
        LODWORD(v300) = 0;
      }
      v284 = 560LL * v170;
      do
      {
        RBX::Graphics::Shadows::Frustum::createUnused(
          &src,
          (const RBX::Graphics::Shadows::Frustum *)(v284 + *((_QWORD *)v67 + 2)));
        memcpy((void *)(v284 + *((_QWORD *)v67 + 5)), &src, 0x230u);
        v284 += 560;
      }
      while ( v284 != 2240 );
    }
    return v300;
  }
  return v70;
}


// Address: 0x2006b20 | Name: _ZNK3RBX8Graphics7Shadows23ShadowObjectDirectional22updateGlobalShaderDataEPNS0_16GlobalShaderDataE
void __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::updateGlobalShaderData(
        const RBX::Graphics::Shadows::ShadowObjectDirectional *this,
        RBX::Graphics::GlobalShaderData *globalShaderData)
{
  globalShaderData->CascadeSphere0 = *(RBX::Vector4 *)((char *)this + 287708);
  globalShaderData->CascadeSphere1 = *(RBX::Vector4 *)((char *)this + 287724);
  globalShaderData->CascadeSphere2 = *(RBX::Vector4 *)((char *)this + 287740);
  globalShaderData->CascadeSphere3 = *(RBX::Vector4 *)((char *)this + 287756);
}


// Address: 0x2006b80 | Name: _ZNK3RBX8Graphics7Shadows23ShadowObjectDirectional20isSubFrustumPancakedEmm
bool __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::isSubFrustumPancaked(
        const RBX::Graphics::Shadows::ShadowObjectDirectional *this,
        size_t frustumIndex,
        size_t subFrustumIndex)
{
  __int64 v3; // rax

  v3 = *(__int64 *)((char *)&off_11A48 + (_QWORD)this + 71776 * frustumIndex);
  return _bittest64(&v3, subFrustumIndex);
}


// Address: 0x2006ba0 | Name: _ZN3RBX8Graphics7Shadows23ShadowObjectDirectional13scrollFrustumEmiif
__int64 __fastcall RBX::Graphics::Shadows::ShadowObjectDirectional::scrollFrustum(
        RBX::Graphics::Shadows::ShadowObjectDirectional *this,
        size_t frustumIndex,
        int dX_0,
        int dY,
        float dZ)
{
  size_t v5; // r14
  float v6; // xmm0_4
  _QWORD *v7; // r9
  __int64 v8; // r10
  const RBX::Graphics::Shadows::Timestamp *v10; // rbx
  __int64 v11; // rsi
  int v12; // ebp
  __int64 v13; // r12
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  bool v16; // si
  __int64 v17; // rdx
  __int64 v19; // [rsp+8h] [rbp-80h]
  char v20; // [rsp+10h] [rbp-78h]
  _QWORD *v21; // [rsp+18h] [rbp-70h]
  __int64 v22; // [rsp+20h] [rbp-68h]
  int v23; // [rsp+28h] [rbp-60h]
  __int64 v24; // [rsp+30h] [rbp-58h]
  const RBX::Graphics::Shadows::Timestamp *v25; // [rsp+38h] [rbp-50h]
  float v26; // [rsp+40h] [rbp-48h]

  v19 = 0;
  if ( (unsigned int)(dX_0 + 7) <= 0xE && (unsigned int)(dY + 7) <= 0xE )
  {
    v5 = 71776 * frustumIndex;
    v6 = fabs(dZ);
    v7 = (_QWORD *)((char *)this + 71776 * frustumIndex + 72272);
    v8 = (unsigned int)(dX_0 + 8 * dY);
    v10 = (const RBX::Graphics::Shadows::Timestamp *)((char *)this + 71776 * frustumIndex + 36944);
    v20 = 0;
    v11 = 0;
    v19 = 0;
    v26 = v6;
    v23 = dY;
    v21 = v7;
    do
    {
      v24 = v11;
      v12 = v11 + dY;
      v25 = v10;
      v13 = 0;
      v22 = v8;
      do
      {
        if ( (v12 | (unsigned int)(dX_0 + v13)) <= 7 && v10[-33].frameNum == 1 )
        {
          v14 = (unsigned int)(v8 + v13);
          v15 = *v7;
          v16 = !_bittest64(&v15, v14);
          v17 = 560 * v14;
          if ( *(_DWORD *)((char *)this + v5 + v17 + 584) )
          {
            if ( v16 || v6 <= 0.000001 )
            {
              if ( RBX::Graphics::Shadows::Timestamp::isValid(
                     (const RBX::Graphics::Shadows::Timestamp *)((char *)this + v5 + v17 + 1104),
                     v10) )
              {
                v10[-33].frameNum = 2;
                v19 |= 1LL << (v20 + (unsigned __int8)v13);
              }
              v6 = v26;
              v7 = v21;
              v8 = v22;
            }
          }
        }
        ++v13;
        v10 += 35;
      }
      while ( v13 != 8 );
      v11 = v24 + 1;
      v8 += 8;
      v20 += 8;
      v10 = v25 + 280;
      dY = v23;
    }
    while ( v24 != 7 );
  }
  return v19;
}


// Address: 0x2007d40 | Name: _ZNK3RBX8Graphics7Shadows21ShadowInfluenceSphere27isCompletelyCoveredBySphereERKNS1_13CascadeSphereE
bool __fastcall RBX::Graphics::Shadows::ShadowInfluenceSphere::isCompletelyCoveredBySphere(
        const RBX::Graphics::Shadows::ShadowInfluenceSphere *this,
        const RBX::Graphics::Shadows::CascadeSphere *sphere)
{
  float y; // xmm2_4
  __m128 v3; // xmm1
  float v4; // xmm0_4
  __m128 v5; // xmm3
  __m128 v6; // xmm3
  __m128 v7; // xmm3
  __m128 v8; // xmm3
  __m128 v9; // xmm3
  __m128 v10; // xmm3
  __m128 v11; // xmm3
  __m128 v12; // xmm3
  __m128 v13; // xmm3
  __m128 v14; // xmm3
  __m128 v15; // xmm3
  __m128 v16; // xmm3

  y = sphere->sp.center.y;
  v3 = _mm_unpacklo_ps((__m128)LODWORD(sphere->sp.center.x), (__m128)LODWORD(sphere->sp.center.z));
  v4 = sphere->sp.radius * sphere->sp.radius;
  v5 = _mm_sub_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(this->coveragePoints.__elems_[0].x),
           (__m128)LODWORD(this->coveragePoints.__elems_[0].z)),
         v3);
  v6 = _mm_mul_ps(v5, v5);
  if ( (float)(_mm_shuffle_ps(v6, v6, 229).m128_f32[0]
             + (float)((float)((float)(this->coveragePoints.__elems_[0].y - y)
                             * (float)(this->coveragePoints.__elems_[0].y - y))
                     + v6.m128_f32[0])) > v4 )
    return 0;
  v7 = _mm_sub_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(this->coveragePoints.__elems_[1].x),
           (__m128)LODWORD(this->coveragePoints.__elems_[1].z)),
         v3);
  v8 = _mm_mul_ps(v7, v7);
  if ( (float)(_mm_shuffle_ps(v8, v8, 229).m128_f32[0]
             + (float)((float)((float)(this->coveragePoints.__elems_[1].y - y)
                             * (float)(this->coveragePoints.__elems_[1].y - y))
                     + v8.m128_f32[0])) > v4 )
    return 0;
  v9 = _mm_sub_ps(
         _mm_unpacklo_ps(
           (__m128)LODWORD(this->coveragePoints.__elems_[2].x),
           (__m128)LODWORD(this->coveragePoints.__elems_[2].z)),
         v3);
  v10 = _mm_mul_ps(v9, v9);
  if ( (float)(_mm_shuffle_ps(v10, v10, 229).m128_f32[0]
             + (float)((float)((float)(this->coveragePoints.__elems_[2].y - y)
                             * (float)(this->coveragePoints.__elems_[2].y - y))
                     + v10.m128_f32[0])) > v4 )
    return 0;
  v11 = _mm_sub_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(this->coveragePoints.__elems_[3].x),
            (__m128)LODWORD(this->coveragePoints.__elems_[3].z)),
          v3);
  v12 = _mm_mul_ps(v11, v11);
  if ( (float)(_mm_shuffle_ps(v12, v12, 229).m128_f32[0]
             + (float)((float)((float)(this->coveragePoints.__elems_[3].y - y)
                             * (float)(this->coveragePoints.__elems_[3].y - y))
                     + v12.m128_f32[0])) > v4 )
    return 0;
  v13 = _mm_sub_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(this->coveragePoints.__elems_[4].x),
            (__m128)LODWORD(this->coveragePoints.__elems_[4].z)),
          v3);
  v14 = _mm_mul_ps(v13, v13);
  if ( (float)(_mm_shuffle_ps(v14, v14, 229).m128_f32[0]
             + (float)((float)((float)(this->coveragePoints.__elems_[4].y - y)
                             * (float)(this->coveragePoints.__elems_[4].y - y))
                     + v14.m128_f32[0])) > v4 )
    return 0;
  v15 = _mm_sub_ps(
          _mm_unpacklo_ps(
            (__m128)LODWORD(this->coveragePoints.__elems_[5].x),
            (__m128)LODWORD(this->coveragePoints.__elems_[5].z)),
          v3);
  v16 = _mm_mul_ps(v15, v15);
  return (float)(_mm_shuffle_ps(v16, v16, 229).m128_f32[0]
               + (float)((float)((float)(this->coveragePoints.__elems_[5].y - y)
                               * (float)(this->coveragePoints.__elems_[5].y - y))
                       + v16.m128_f32[0])) <= v4;
}


// Address: 0x2008070 | Name: _ZN3RBX8Graphics7Shadows21ShadowInfluenceSphere6updateERKNS0_12RenderCameraEf
void __fastcall RBX::Graphics::Shadows::ShadowInfluenceSphere::update(
        RBX::Graphics::Shadows::ShadowInfluenceSphere *this,
        const RBX::Graphics::RenderCamera *camera,
        __m128 a3,
        float sphereRadius)
{
  __m128 v4; // xmm3
  __m128 v5; // xmm2
  float v6; // xmm1_4
  float *p_y; // rcx
  float v8; // ecx
  float v9; // xmm0_4
  float *p_minY; // rcx
  __m128 v11; // xmm0
  const G3D::Vector4 *FrustumCorner; // rax
  __m128 v13; // xmm0
  float v14; // xmm1_4
  __m128 v15; // xmm3
  float v16; // xmm2_4
  __m128 v17; // xmm3
  const G3D::Vector4 *v18; // rax
  __m128 v19; // xmm0
  float v20; // xmm1_4
  __m128 v21; // xmm2
  __m128 v22; // xmm3
  const G3D::Vector4 *v23; // rax
  __m128 v24; // xmm0
  float v25; // xmm1_4
  __m128 v26; // xmm2
  __m128 v27; // xmm3
  const G3D::Vector4 *v28; // rax
  __m128 v29; // xmm2
  __m128 v30; // xmm0
  float v31; // xmm5_4
  float v32; // xmm4_4
  __m128 v33; // xmm5
  __m128 v34; // xmm1
  __m128 v35; // xmm4
  __m128 v36; // xmm3
  __m128 v37; // xmm4
  __m128 v38; // xmm2
  __m128 v39; // xmm3
  __m128 v40; // xmm1
  float v41; // [rsp+Ch] [rbp-9Ch]
  __int128 v42; // [rsp+10h] [rbp-98h] BYREF
  __int128 v43; // [rsp+20h] [rbp-88h] BYREF
  __int128 v44; // [rsp+30h] [rbp-78h] BYREF
  __m128 v45; // [rsp+40h] [rbp-68h]
  __m128 v46; // [rsp+50h] [rbp-58h]
  __m128 v47; // [rsp+60h] [rbp-48h]
  __m128 v48; // [rsp+70h] [rbp-38h]
  __m128 v49; // [rsp+80h] [rbp-28h]
  G3D::Vector3 v50; // 0:kr00_12.12
  G3D::Vector3 v51; // 0:kr14_12.12
  G3D::Vector3 v52; // 0:kr20_12.12
  G3D::Vector3 v53; // 0:kr34_12.12

  v48 = a3;
  this->sphere.center = camera->position;
  LODWORD(this->sphere.radius) = a3.m128_i32[0];
  this->minY = 3.4028235e38;
  v4 = (__m128)*(unsigned __int64 *)&camera->direction.x;
  v49 = _mm_shuffle_ps(a3, a3, 224);
  v5 = _mm_add_ps((__m128)*(unsigned __int64 *)&camera->position.x, _mm_mul_ps(v4, v49));
  v6 = (float)(camera->direction.z * a3.m128_f32[0]) + camera->position.z;
  _mm_storel_ps((double *)&this->coveragePoints, v5);
  p_y = &this->coveragePoints.__elems_[0].y;
  if ( _mm_shuffle_ps(v5, v5, 229).m128_f32[0] >= 3.4028235e38 )
    p_y = &this->minY;
  this->coveragePoints.__elems_[0].z = v6;
  v8 = *p_y;
  this->minY = v8;
  this->coveragePoints.__elems_[1] = camera->position;
  v9 = v8;
  p_minY = &this->coveragePoints.__elems_[1].y;
  if ( v9 <= this->coveragePoints.__elems_[1].y )
    p_minY = &this->minY;
  this->minY = *p_minY;
  v11 = 0;
  v44 = 0;
  v43 = 0;
  v42 = 0;
  FrustumCorner = RBX::Graphics::RenderCamera::getFrustumCorner(camera, 1);
  v50 = G3D::Vector4::xyz(FrustumCorner);
  v11.m128_i32[0] = LODWORD(v50.x);
  v11.m128_i32[1] = LODWORD(v50.y);
  v13 = _mm_sub_ps(v11, (__m128)*(unsigned __int64 *)&camera->position.x);
  v14 = v50.z - camera->position.z;
  v15 = _mm_mul_ps(v13, v13);
  v16 = fsqrt((float)(v14 * v14) + (float)(_mm_shuffle_ps(v15, v15, 229).m128_f32[0] + v15.m128_f32[0]));
  v17 = (__m128)0x3F800000u;
  v17.m128_f32[0] = 1.0 / v16;
  v41 = v14 * (float)(1.0 / v16);
  v47 = _mm_mul_ps(_mm_shuffle_ps(v17, v17, 224), v13);
  _mm_storel_ps((double *)&v42, v47);
  *((float *)&v42 + 2) = v41;
  v18 = RBX::Graphics::RenderCamera::getFrustumCorner(camera, 3);
  v51 = G3D::Vector4::xyz(v18);
  v13.m128_i32[0] = LODWORD(v51.x);
  v13.m128_i32[1] = LODWORD(v51.y);
  v19 = _mm_sub_ps(v13, (__m128)*(unsigned __int64 *)&camera->position.x);
  v20 = v51.z - camera->position.z;
  v21 = _mm_mul_ps(v19, v19);
  v22 = (__m128)0x3F800000u;
  v22.m128_f32[0] = 1.0
                  / fsqrt((float)(v20 * v20) + (float)(_mm_shuffle_ps(v21, v21, 229).m128_f32[0] + v21.m128_f32[0]));
  v46 = _mm_mul_ps(_mm_shuffle_ps(v22, v22, 224), v19);
  _mm_storel_ps((double *)((char *)&v42 + 12), v46);
  *((float *)&v43 + 1) = v20 * v22.m128_f32[0];
  v23 = RBX::Graphics::RenderCamera::getFrustumCorner(camera, 5);
  v52 = G3D::Vector4::xyz(v23);
  v19.m128_i32[0] = LODWORD(v52.x);
  v19.m128_i32[1] = LODWORD(v52.y);
  v24 = _mm_sub_ps(v19, (__m128)*(unsigned __int64 *)&camera->position.x);
  v25 = v52.z - camera->position.z;
  v26 = _mm_mul_ps(v24, v24);
  v27 = (__m128)0x3F800000u;
  v27.m128_f32[0] = 1.0
                  / fsqrt((float)(v25 * v25) + (float)(_mm_shuffle_ps(v26, v26, 229).m128_f32[0] + v26.m128_f32[0]));
  v45 = _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v24);
  _mm_storel_ps((double *)&v43 + 1, v45);
  *(float *)&v44 = v25 * v27.m128_f32[0];
  v28 = RBX::Graphics::RenderCamera::getFrustumCorner(camera, 7);
  v53 = G3D::Vector4::xyz(v28);
  v24.m128_i32[0] = LODWORD(v53.x);
  v24.m128_i32[1] = LODWORD(v53.y);
  v29 = (__m128)*(unsigned __int64 *)&camera->position.x;
  v30 = _mm_sub_ps(v24, v29);
  v27.m128_i32[0] = LODWORD(camera->position.z);
  v31 = _mm_shuffle_ps(v30, v30, 229).m128_f32[0];
  v32 = fsqrt(
          (float)((float)(v53.z - v27.m128_f32[0]) * (float)(v53.z - v27.m128_f32[0]))
        + (float)((float)(v31 * v31) + (float)(v30.m128_f32[0] * v30.m128_f32[0])));
  v33 = (__m128)0x3F800000u;
  v33.m128_f32[0] = 1.0 / v32;
  _mm_storel_ps((double *)((char *)&v44 + 4), _mm_mul_ps(_mm_shuffle_ps(v33, v33, 224), v30));
  *((float *)&v44 + 3) = (float)(v53.z - v27.m128_f32[0]) * (float)(1.0 / v32);
  v34 = v49;
  v33.m128_i32[0] = v48.m128_i32[0];
  v35 = _mm_add_ps(_mm_mul_ps(v47, v49), v29);
  v29.m128_f32[0] = (float)(v41 * v48.m128_f32[0]) + v27.m128_f32[0];
  _mm_storel_ps((double *)&this->coveragePoints.__elems_[2].x, v35);
  LODWORD(this->coveragePoints.__elems_[2].z) = v29.m128_i32[0];
  v30.m128_f32[0] = fminf(_mm_shuffle_ps(v35, v35, 229).m128_f32[0], this->minY);
  v36 = _mm_mul_ps(v46, v34);
  v37 = v34;
  v34.m128_f32[0] = (float)(*((float *)&v43 + 1) * v33.m128_f32[0]) + camera->position.z;
  v38 = _mm_add_ps((__m128)*(unsigned __int64 *)&camera->position.x, v36);
  _mm_storel_ps((double *)&this->coveragePoints.__elems_[3].x, v38);
  LODWORD(this->coveragePoints.__elems_[3].z) = v34.m128_i32[0];
  v39 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&camera->position.x,
          _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps((__m128)HIDWORD(v43), v45, 0), v45, 226), v37));
  v34.m128_f32[0] = (float)(*(float *)&v44 * v33.m128_f32[0]) + camera->position.z;
  _mm_storel_ps((double *)&this->coveragePoints.__elems_[4].x, v39);
  LODWORD(this->coveragePoints.__elems_[4].z) = v34.m128_i32[0];
  v39.m128_f32[0] = fminf(
                      _mm_shuffle_ps(v39, v39, 229).m128_f32[0],
                      fminf(_mm_shuffle_ps(v38, v38, 229).m128_f32[0], v30.m128_f32[0]));
  v40 = _mm_add_ps(
          (__m128)*(unsigned __int64 *)&camera->position.x,
          _mm_mul_ps((__m128)*(unsigned __int64 *)((char *)&v44 + 4), v37));
  v38.m128_f32[0] = (float)(v33.m128_f32[0] * *((float *)&v44 + 3)) + camera->position.z;
  _mm_storel_ps((double *)&this->coveragePoints.__elems_[5].x, v40);
  LODWORD(this->coveragePoints.__elems_[5].z) = v38.m128_i32[0];
  this->minY = fminf(_mm_shuffle_ps(v40, v40, 229).m128_f32[0], v39.m128_f32[0]);
}


// Address: 0x2008c50 | Name: _GLOBAL__sub_I_ShadowDirectional.cpp
void __cdecl GLOBAL__sub_I_ShadowDirectional_cpp()
{
  qword_2ABA140 = (__int64)boost::system::generic_category();
  qword_2ABA148 = (__int64)boost::system::generic_category();
  qword_2ABA150 = (__int64)boost::system::system_category();
  qword_2ABA158 = 0x1000000020LL;
  dword_2ABA160 = 32;
}


