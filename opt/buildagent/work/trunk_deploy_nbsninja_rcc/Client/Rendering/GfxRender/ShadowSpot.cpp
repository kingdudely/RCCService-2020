// Address: 0x1ff3e00 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectSpotC2EPNS0_11LightObjectE
void __fastcall RBX::Graphics::Shadows::ShadowObjectSpot::ShadowObjectSpot(
        RBX::Graphics::Shadows::ShadowObjectSpot *this,
        RBX::Graphics::LightObject *p)
{
  RBX::Graphics::Shadows::ShadowObject::ShadowObject(this, RBX::Graphics::Shadows::ShadowObjectBase::Type::Type_Spot);
  *(_QWORD *)this = off_29A6250;
  *((_QWORD *)this + 73) = p;
  *(_OWORD *)((char *)this + 596) = 0;
}


// Address: 0x1ff3e40 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectSpot10updateDescERKNS0_12RenderCameraE
void __fastcall RBX::Graphics::Shadows::ShadowObjectSpot::updateDesc(
        RBX::Graphics::Shadows::ShadowObjectSpot *this,
        const RBX::Graphics::RenderCamera *camera)
{
  __int64 v2; // rdx
  int v3; // eax
  float v4; // xmm0_4
  char v5; // cl
  float v6; // xmm1_4
  float v7; // xmm12_4
  float v8; // xmm1_4
  float v9; // xmm1_4
  __m128 v10; // xmm4
  float v11; // xmm13_4
  float v12; // xmm5_4
  float v13; // xmm1_4
  float v14; // xmm3_4
  __m128 v15; // xmm4
  unsigned int v16; // xmm2_4
  __m128 v17; // xmm0
  __m128 v18; // xmm5
  __m128 v19; // xmm6
  float v20; // xmm7_4
  float v21; // xmm4_4
  __m128 v22; // xmm5
  float v23; // xmm10_4
  float v24; // xmm8_4
  __m128 v25; // xmm9
  char v26; // r8
  float v27; // xmm0_4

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
    v6 = *(float *)(v2 + 304);
    v7 = *((float *)this + 148);
    if ( fabs(v7 - v6) > 0.001 )
    {
      *((float *)this + 148) = v6;
      v5 = 1;
      v7 = v6;
    }
    v8 = *(float *)(v2 + 308);
    if ( fabs(*((float *)this + 139) - v8) > 0.001 )
    {
      *((float *)this + 139) = v8;
      v5 = 1;
    }
    v9 = *(float *)(v2 + 312);
    if ( fabs(*((float *)this + 131) - v9) > 0.1 )
    {
      *((float *)this + 131) = v9;
      *((float *)this + 132) = v9 + 0.0;
      v5 = 1;
    }
    v10 = (__m128)*(unsigned __int64 *)(v2 + 224);
    v11 = *((float *)this + 140);
    v12 = *(float *)(v2 + 232);
    if ( fabs(v11 - v10.m128_f32[0]) > 0.001
      || (v13 = *((float *)this + 141), fabs(v13 - _mm_shuffle_ps(v10, v10, 229).m128_f32[0]) > 0.001)
      || (v14 = *((float *)this + 142), fabs(v14 - v12) > 0.001) )
    {
      _mm_storel_ps((double *)this + 70, v10);
      *((float *)this + 142) = v12;
      LODWORD(v13) = _mm_shuffle_ps(v10, v10, 229).m128_u32[0];
      v5 = 1;
      v14 = v12;
      v11 = v10.m128_f32[0];
    }
    v15 = (__m128)*(unsigned __int64 *)(v2 + 236);
    v16 = *(_DWORD *)(v2 + 244);
    v17 = (__m128)_mm_shuffle_epi32((__m128i)v15, 229);
    v18 = _mm_mul_ps(
            _mm_shuffle_ps(_mm_shuffle_ps((__m128)v16, v17, 0), v17, 226),
            (__m128)*((unsigned __int64 *)this + 75));
    if ( (float)(_mm_shuffle_ps(v18, v18, 229).m128_f32[0]
               + (float)((float)(*((float *)this + 149) * v15.m128_f32[0]) + v18.m128_f32[0])) < 0.99900001 )
    {
      _mm_storel_ps((double *)((char *)this + 596), v15);
      *((_DWORD *)this + 151) = v16;
      v5 = 1;
    }
    v19 = (__m128)*(unsigned __int64 *)(v2 + 40);
    v20 = *(float *)(v2 + 48);
    v21 = *(float *)(v2 + 60);
    v22 = (__m128)*(unsigned __int64 *)(v2 + 52);
    if ( *((float *)this + 133) > *((float *)this + 136) )
      goto LABEL_29;
    if ( *((float *)this + 134) > *((float *)this + 137) )
      goto LABEL_29;
    v23 = *((float *)this + 135);
    v24 = *((float *)this + 138);
    if ( v23 > v24 )
      goto LABEL_29;
    v25 = (__m128)*((unsigned __int64 *)this + 68);
    if ( fabs(COERCE_FLOAT(*(_QWORD *)((char *)this + 532)) - v19.m128_f32[0]) <= 0.001
      && fabs(
           _mm_shuffle_ps(
             (__m128)*(unsigned __int64 *)((char *)this + 532),
             (__m128)*(unsigned __int64 *)((char *)this + 532),
             229).m128_f32[0]
         - _mm_shuffle_ps(v19, v19, 229).m128_f32[0]) <= 0.001
      && fabs(v23 - v20) <= 0.001 )
    {
      v26 = 0;
      v19 = (__m128)*(unsigned __int64 *)((char *)this + 532);
      v20 = *((float *)this + 135);
    }
    else
    {
      v26 = 1;
    }
    if ( fabs(v25.m128_f32[0] - v22.m128_f32[0]) > 0.001
      || fabs(_mm_shuffle_ps(v25, v25, 229).m128_f32[0] - _mm_shuffle_ps(v22, v22, 229).m128_f32[0]) > 0.001 )
    {
      goto LABEL_29;
    }
    v27 = fabs(v24 - v21);
    if ( v27 <= 0.001 )
    {
      v22 = (__m128)*((unsigned __int64 *)this + 68);
      v21 = *((float *)this + 138);
    }
    if ( ((unsigned __int8)v26 | (v27 > 0.001)) == 1 )
    {
LABEL_29:
      _mm_storel_ps((double *)((char *)this + 532), v19);
      *((float *)this + 135) = v20;
      _mm_storel_ps((double *)this + 68, v22);
      *((float *)this + 138) = v21;
      *((_DWORD *)this + 152) = 3 * (v7 >= 135.0) + 1;
    }
    else
    {
      *((_DWORD *)this + 152) = 3 * (v7 >= 135.0) + 1;
      if ( !v5 )
        goto LABEL_31;
    }
    *((_DWORD *)this + 127) = v3;
    *((_BYTE *)this + 516) = 1;
LABEL_31:
    *((float *)this + 144) = fsqrt(
                               (float)((float)(v14 - camera->position.z) * (float)(v14 - camera->position.z))
                             + (float)((float)((float)(v13 - camera->position.y) * (float)(v13 - camera->position.y))
                                     + (float)((float)(v11 - camera->position.x) * (float)(v11 - camera->position.x))));
  }
}


// Address: 0x1ff4200 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectSpot23markAllFrustumsAsUnusedEv
void __fastcall RBX::Graphics::Shadows::ShadowObjectSpot::markAllFrustumsAsUnused(
        RBX::Graphics::Shadows::ShadowObjectSpot *this)
{
  RBX::Graphics::Shadows::ShadowObjectSpot *v1; // rbp
  __int64 v2; // rbx
  unsigned __int64 v3; // r12
  __int64 v4; // r13
  char *v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  signed __int64 v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  char *v12; // r15
  char *v13; // r13
  char *v14; // rbp
  void **v15; // [rsp+8h] [rbp-280h]
  void *ptr; // [rsp+18h] [rbp-270h]
  __int64 v17; // [rsp+20h] [rbp-268h]
  RBX::Graphics::Shadows::Frustum src; // [rsp+28h] [rbp-260h] BYREF

  *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
  if ( *((_DWORD *)this + 152) )
  {
    v1 = this;
    v15 = (void **)((char *)this + 40);
    v2 = 0;
    v3 = 0;
    do
    {
      RBX::Graphics::Shadows::Frustum::createUnused(
        &src,
        (const RBX::Graphics::Shadows::Frustum *)(v2 + *((_QWORD *)v1 + 2)));
      v6 = *((_QWORD *)v1 + 6);
      v7 = *((_QWORD *)v1 + 7);
      if ( v6 >= v7 )
      {
        v17 = v2;
        v8 = v6 - (_QWORD)*v15;
        v9 = 0xAF8AF8AF8AF8AF8BLL * (v8 >> 4);
        if ( v9 + 1 > 0x75075075075075LL )
        {
          std::__vector_base_common<true>::__throw_length_error(v15);
          JUMPOUT(0x1FF43E5);
        }
        ptr = *v15;
        v10 = 0xAF8AF8AF8AF8AF8BLL * ((__int64)(v7 - (_QWORD)*v15) >> 4);
        v4 = 0x75075075075075LL;
        if ( v10 > 0x3A83A83A83A839LL )
          goto LABEL_11;
        v11 = 2 * v10;
        if ( v11 < v9 + 1 )
          v11 = v9 + 1;
        v4 = v11;
        if ( v11 )
        {
LABEL_11:
          v5 = (char *)operator new(560 * v4);
        }
        else
        {
          v4 = 0;
          v5 = 0;
        }
        v12 = &v5[16 * (v8 >> 4)];
        v13 = &v5[560 * v4];
        memcpy(v12, &src, 0x230u);
        v14 = &v12[560 * (v8 / -560)];
        if ( v8 > 0 )
          memcpy(v14, ptr, v8);
        *((_QWORD *)this + 5) = v14;
        v1 = this;
        *((_QWORD *)this + 6) = v12 + 560;
        *((_QWORD *)this + 7) = v13;
        v2 = v17;
        if ( ptr )
          operator delete(ptr);
      }
      else
      {
        memcpy(*((void **)v1 + 6), &src, 0x230u);
        *((_QWORD *)v1 + 6) += 560LL;
      }
      ++v3;
      v2 += 560;
    }
    while ( v3 < *((unsigned int *)v1 + 152) );
  }
}


// Address: 0x1ff43f0 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectSpot23markAllFrustumsAsCachedEv
void __fastcall RBX::Graphics::Shadows::ShadowObjectSpot::markAllFrustumsAsCached(
        RBX::Graphics::Shadows::ShadowObjectSpot *this)
{
  RBX::Graphics::Shadows::ShadowObjectSpot *v1; // rbp
  __int64 v2; // rbx
  unsigned __int64 v3; // r12
  __int64 v4; // r13
  char *v5; // rbp
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rax
  signed __int64 v8; // r14
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  char *v12; // r15
  char *v13; // r13
  char *v14; // rbp
  void **v15; // [rsp+8h] [rbp-280h]
  void *ptr; // [rsp+18h] [rbp-270h]
  __int64 v17; // [rsp+20h] [rbp-268h]
  RBX::Graphics::Shadows::Frustum src; // [rsp+28h] [rbp-260h] BYREF

  *((_QWORD *)this + 6) = *((_QWORD *)this + 5);
  if ( *((_DWORD *)this + 152) )
  {
    v1 = this;
    v15 = (void **)((char *)this + 40);
    v2 = 0;
    v3 = 0;
    do
    {
      RBX::Graphics::Shadows::Frustum::createCached(
        &src,
        (const RBX::Graphics::Shadows::Frustum *)(v2 + *((_QWORD *)v1 + 2)));
      v6 = *((_QWORD *)v1 + 6);
      v7 = *((_QWORD *)v1 + 7);
      if ( v6 >= v7 )
      {
        v17 = v2;
        v8 = v6 - (_QWORD)*v15;
        v9 = 0xAF8AF8AF8AF8AF8BLL * (v8 >> 4);
        if ( v9 + 1 > 0x75075075075075LL )
        {
          std::__vector_base_common<true>::__throw_length_error(v15);
          JUMPOUT(0x1FF45D5);
        }
        ptr = *v15;
        v10 = 0xAF8AF8AF8AF8AF8BLL * ((__int64)(v7 - (_QWORD)*v15) >> 4);
        v4 = 0x75075075075075LL;
        if ( v10 > 0x3A83A83A83A839LL )
          goto LABEL_11;
        v11 = 2 * v10;
        if ( v11 < v9 + 1 )
          v11 = v9 + 1;
        v4 = v11;
        if ( v11 )
        {
LABEL_11:
          v5 = (char *)operator new(560 * v4);
        }
        else
        {
          v4 = 0;
          v5 = 0;
        }
        v12 = &v5[16 * (v8 >> 4)];
        v13 = &v5[560 * v4];
        memcpy(v12, &src, 0x230u);
        v14 = &v12[560 * (v8 / -560)];
        if ( v8 > 0 )
          memcpy(v14, ptr, v8);
        *((_QWORD *)this + 5) = v14;
        v1 = this;
        *((_QWORD *)this + 6) = v12 + 560;
        *((_QWORD *)this + 7) = v13;
        v2 = v17;
        if ( ptr )
          operator delete(ptr);
      }
      else
      {
        memcpy(*((void **)v1 + 6), &src, 0x230u);
        *((_QWORD *)v1 + 6) += 560LL;
      }
      ++v3;
      v2 += 560;
    }
    while ( v3 < *((unsigned int *)v1 + 152) );
  }
}


// Address: 0x1ff45e0 | Name: _ZN3RBX8Graphics7Shadows16ShadowObjectSpot14updateFrustumsERKNS1_12SceneContextE
int __fastcall RBX::Graphics::Shadows::ShadowObjectSpot::updateFrustums(
        RBX::Graphics::Shadows::ShadowObjectSpot *this,
        const RBX::Graphics::Shadows::SceneContext *sceneContext)
{
  const RBX::Graphics::Shadows::SceneContext *v2; // r12
  __int64 v4; // rax
  __m128i v5; // xmm0
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  __m128i v8; // xmm1
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __m128 v12; // xmm2
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  bool v15; // cc
  __m128 v16; // xmm0
  float v17; // xmm3_4
  float v18; // xmm0_4
  float v19; // xmm4_4
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbp
  __m128 v22; // xmm0
  const G3D::Vector4 *v23; // rax
  __int64 v24; // r15
  __m128 v25; // xmm0
  const G3D::Vector4 *v26; // rax
  __m128 v27; // xmm3
  float v28; // xmm2_4
  float v29; // xmm1_4
  float v30; // xmm0_4
  __m128 v31; // xmm1
  float v32; // xmm0_4
  float v33; // xmm0_4
  float v34; // xmm4_4
  __int64 v35; // r14
  __int64 v36; // r13
  _QWORD *v37; // rbp
  _QWORD *v38; // r12
  __int64 v39; // r15
  _QWORD *v40; // rax
  bool isValid; // al
  int result; // eax
  float znear; // [rsp+8h] [rbp-B50h]
  __int64 zneara; // [rsp+8h] [rbp-B50h]
  RBX::Graphics::Shadows::AtlasChartId *znearb; // [rsp+8h] [rbp-B50h]
  std::vector<RBX::Graphics::Shadows::Frustum> *v46; // [rsp+10h] [rbp-B48h]
  int v47; // [rsp+1Ch] [rbp-B3Ch]
  float aspect; // [rsp+20h] [rbp-B38h]
  unsigned __int64 aspecta; // [rsp+20h] [rbp-B38h]
  float casters; // [rsp+28h] [rbp-B30h]
  std::vector<RBX::Graphics::CullableSceneNode *> *castersa; // [rsp+28h] [rbp-B30h]
  std::vector<RBX::Graphics::Shadows::Frustum> *v52; // [rsp+30h] [rbp-B28h]
  float up; // [rsp+38h] [rbp-B20h]
  uint32_t rtHeight; // [rsp+3Ch] [rbp-B1Ch]
  __m128 v55; // [rsp+40h] [rbp-B18h]
  float v56; // [rsp+40h] [rbp-B18h]
  float v57; // [rsp+40h] [rbp-B18h]
  G3D::CoordinateFrame v58; // [rsp+50h] [rbp-B08h] BYREF
  __m128 v59; // [rsp+80h] [rbp-AD8h]
  __m128 v60; // [rsp+90h] [rbp-AC8h]
  float *v61; // [rsp+A8h] [rbp-AB0h]
  const RBX::Graphics::Shadows::SceneContext *v62; // [rsp+B0h] [rbp-AA8h]
  RBX::Graphics::RenderCamera *v63; // [rsp+B8h] [rbp-AA0h]
  unsigned __int64 v64; // [rsp+C0h] [rbp-A98h]
  unsigned __int64 v65; // [rsp+C8h] [rbp-A90h]
  __m128 v66; // [rsp+D0h] [rbp-A88h]
  __m128 v67; // [rsp+E0h] [rbp-A78h]
  RBX::Graphics::Shadows::Frustum target; // [rsp+F0h] [rbp-A68h] BYREF
  RBX::Graphics::RenderCamera dest; // [rsp+320h] [rbp-838h] BYREF
  RBX::Graphics::RenderCamera lastCol; // [rsp+520h] [rbp-638h] BYREF
  RBX::Graphics::RenderCamera v71; // [rsp+720h] [rbp-438h] BYREF
  RBX::Graphics::RenderCamera other; // [rsp+928h] [rbp-230h] BYREF
  G3D::Vector3 v73; // 0:kr00_12.12
  G3D::Vector3 v74; // 0:kr14_12.12
  G3D::Vector3 v75; // 0:kr20_12.12
  G3D::Vector3 v76; // 0:xmm0_8.8,8:xmm1_4.4

  v2 = sceneContext;
  v52 = (RBX::Graphics::Shadows::ShadowObjectSpot *)((char *)this + 40);
  v4 = *((_QWORD *)this + 5);
  v5 = _mm_loadu_si128((const __m128i *)this + 3);
  v6 = *((unsigned int *)this + 152);
  v7 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v4;
  *((_QWORD *)this + 5) = v7;
  v8 = _mm_loadu_si128((const __m128i *)((char *)this + 24));
  *(__m128i *)((char *)this + 24) = v5;
  *((__m128i *)this + 3) = v8;
  v9 = 0xAF8AF8AF8AF8AF8BLL * ((v8.m128i_i64[0] - v7) >> 4);
  v65 = 0xAF8AF8AF8AF8AF8BLL * ((v5.m128i_i64[0] - v4) >> 4);
  v64 = v6;
  if ( v9 != v6 )
  {
    if ( v9 < v6 )
    {
      std::vector<RBX::Graphics::Shadows::Frustum>::__append(v52, v6 - v9);
      v4 = *((_QWORD *)this + 2);
      v10 = *((unsigned int *)this + 152);
      v11 = 0xAF8AF8AF8AF8AF8BLL * ((*((_QWORD *)this + 3) - v4) >> 4);
      goto LABEL_7;
    }
    if ( v9 > v6 )
      *((_QWORD *)this + 6) = 560 * v6 + v7;
  }
  v10 = v6;
  v11 = 0xAF8AF8AF8AF8AF8BLL * ((v5.m128i_i64[0] - v4) >> 4);
LABEL_7:
  v46 = (RBX::Graphics::Shadows::ShadowObjectSpot *)((char *)this + 16);
  if ( v10 != v11 )
  {
    if ( v10 <= v11 )
    {
      if ( v10 < v11 )
        *((_QWORD *)this + 3) = 560 * v10 + v4;
    }
    else
    {
      std::vector<RBX::Graphics::Shadows::Frustum>::__append(v46, v10 - v11);
    }
  }
  casters = (float)(fmaxf(*((float *)this + 148) * 0.5, 5.0) * 3.1415927) / 180.0;
  aspect = fmaxf(*((float *)this + 139), 0.050000001);
  znear = fmaxf(*((float *)this + 143), aspect + 0.050000001);
  RBX::Graphics::RenderCamera::RenderCamera(&other);
  v12 = (__m128)*((unsigned int *)this + 150);
  v13 = _mm_and_ps((__m128)xmmword_3E5B40, v12);
  v14.m128_i32[0] = 1060320051;
  v15 = v13.m128_f32[0] >= 0.69999999;
  v16 = _mm_and_ps(_mm_cmplt_ss(v13, v14), (__m128)0x3F800000u);
  v76.z = 0.0;
  if ( v15 )
    v76.z = 1.0;
  *(_OWORD *)&v71.position.x = 0x3F800000u;
  *(_OWORD *)&v71.direction.y = 0x3F800000u;
  v71.view.elt[0][2] = 1.0;
  v71.view.elt[1][1] = *((float *)this + 142);
  *(_QWORD *)&v71.view.elt[0][3] = *((_QWORD *)this + 70);
  v17 = *((float *)this + 142) + *((float *)this + 151);
  _mm_storel_ps(
    (double *)&target,
    _mm_add_ps(_mm_unpacklo_ps((__m128)*((unsigned int *)this + 149), v12), (__m128)*((unsigned __int64 *)this + 70)));
  target.camera.position.y = v17;
  *(_QWORD *)&v76.x = _mm_shuffle_ps(_mm_shuffle_ps(v16, (__m128)0LL, 0), (__m128)0LL, 226).m128_u64[0];
  G3D::CoordinateFrame::lookAt((G3D::CoordinateFrame *)&v71, (const G3D::Vector3 *)&target, v76);
  *(_OWORD *)&dest.position.x = 0x3F800000u;
  *(_OWORD *)&dest.direction.y = 0x3F800000u;
  dest.view.elt[0][2] = 1.0;
  _mm_storel_ps((double *)&dest.view.elt[0][3], (__m128)0LL);
  dest.view.elt[1][1] = 0.0;
  G3D::Matrix3::transpose((G3D::Matrix3 *)&target, (const G3D::Matrix3 *)&v71);
  dest.view.elt[0][2] = target.camera.view.elt[0][1];
  *(_OWORD *)&dest.direction.y = *(_OWORD *)&target.camera.direction.x;
  *(_OWORD *)&dest.position.x = *(_OWORD *)&target.state;
  G3D::Matrix3::operator-((G3D::Matrix3 *)&target, (const G3D::Matrix3 *)&dest);
  v18 = (float)(v71.view.elt[1][1] * target.camera.view.elt[0][1])
      + (float)((float)(v71.view.elt[1][0] * target.camera.view.elt[0][0])
              + (float)(v71.view.elt[0][3] * target.camera.direction.z));
  _mm_storel_ps(
    (double *)&dest.view.elt[0][3],
    _mm_add_ps(
      _mm_mul_ps(
        _mm_shuffle_ps((__m128)LODWORD(v71.view.elt[1][1]), (__m128)LODWORD(v71.view.elt[1][1]), 224),
        _mm_unpacklo_ps((__m128)LODWORD(target.camera.position.y), (__m128)LODWORD(target.camera.direction.y))),
      _mm_add_ps(
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v71.view.elt[1][0]), (__m128)LODWORD(v71.view.elt[1][0]), 224),
          _mm_unpacklo_ps((__m128)LODWORD(target.camera.position.x), (__m128)LODWORD(target.camera.direction.x))),
        _mm_mul_ps(
          _mm_shuffle_ps((__m128)LODWORD(v71.view.elt[0][3]), (__m128)LODWORD(v71.view.elt[0][3]), 224),
          _mm_unpacklo_ps((__m128)(unsigned int)target.state, (__m128)LODWORD(target.camera.position.z))))));
  dest.view.elt[1][1] = v18;
  G3D::CoordinateFrame::toMatrix4((G3D::Matrix4 *)&target, (const G3D::CoordinateFrame *)&dest);
  RBX::Graphics::RenderCamera::setViewMatrix(&other, (const RBX::Matrix4 *)&target);
  RBX::Graphics::RenderCamera::setProjectionPerspective(&other, casters + casters, 1.0, aspect, znear, v19);
  v63 = (RBX::Graphics::RenderCamera *)((char *)sceneContext + 36);
  if ( !RBX::Graphics::RenderCamera::isVisible((const RBX::Graphics::RenderCamera *)((char *)sceneContext + 36), &other) )
  {
    RBX::Graphics::Shadows::ShadowObjectSpot::markAllFrustumsAsUnused(this);
    return 0;
  }
  rtHeight = RBX::Graphics::Shadows::ShadowMapSystem::getPointSize() + 18;
  RBX::Graphics::Shadows::Frustum::expandCameraWithBorder(&v71, &other, 9u, rtHeight, rtHeight);
  *((_QWORD *)sceneContext + 1) = *(_QWORD *)sceneContext;
  RBX::Graphics::SpatialHashedScene::queryFrustum(
    *((RBX::Graphics::SpatialHashedScene **)sceneContext + 71),
    sceneContext,
    &v71,
    4u);
  std::__sort<std::__less<unsigned long,unsigned long> &,unsigned long *>(
    *(_QWORD *)sceneContext,
    *((_QWORD *)sceneContext + 1),
    &target);
  LODWORD(v20) = *((_DWORD *)this + 152);
  if ( !(_DWORD)v20 )
    return 0;
  v61 = (float *)((char *)this + 560);
  castersa = (RBX::Graphics::Shadows::ShadowObjectSpot *)((char *)this + 64);
  v21 = 0;
  v47 = 0;
  v62 = sceneContext;
  do
  {
    zneara = *(_QWORD *)v46;
    aspecta = v21;
    if ( (_DWORD)v20 == 1 )
    {
      memcpy(&dest, &other, sizeof(dest));
    }
    else
    {
      v22 = (__m128)0xBF666666;
      if ( (v21 & 1) != 0 )
        v22 = (__m128)0x3F666666u;
      v55 = v22;
      v23 = G3D::Matrix4::row(&other.view, 0);
      v73 = G3D::Vector4::xyz(v23);
      v22.m128_i32[0] = LODWORD(v73.x);
      v22.m128_i32[1] = LODWORD(v73.y);
      v60 = _mm_add_ps(
              (__m128)*(unsigned __int64 *)((char *)this + 596),
              _mm_mul_ps(_mm_shuffle_ps(v55, v55, 224), v22));
      v56 = (float)(v73.z * v55.m128_f32[0]) + *((float *)this + 151);
      v24 = 0;
      v25 = (__m128)0x3F666666u;
      if ( v21 <= 1 )
        v25 = (__m128)0xBF666666;
      v59 = v25;
      v26 = G3D::Matrix4::row(&other.view, 1);
      v74 = G3D::Vector4::xyz(v26);
      v25.m128_i32[0] = LODWORD(v74.x);
      v25.m128_i32[1] = LODWORD(v74.y);
      v27 = _mm_add_ps(v60, _mm_mul_ps(_mm_shuffle_ps(v59, v59, 224), v25));
      v28 = v56 + (float)(v74.z * v59.m128_f32[0]);
      v29 = _mm_shuffle_ps(v27, v27, 229).m128_f32[0];
      v30 = fsqrt((float)(v28 * v28) + (float)((float)(v29 * v29) + (float)(v27.m128_f32[0] * v27.m128_f32[0])));
      v31 = (__m128)0x3F800000u;
      v31.m128_f32[0] = 1.0 / v30;
      v57 = v28 * (float)(1.0 / v30);
      v67 = _mm_mul_ps(_mm_shuffle_ps(v31, v31, 224), v27);
      LOBYTE(v24) = v21 > 1;
      v32 = flt_490710[v24];
      _mm_storel_ps((double *)&target, (__m128)0LL);
      target.camera.position.y = 1.0;
      G3D::Matrix3::fromAxisAngleFast((G3D::Matrix3 *)&dest, (const G3D::Vector3 *)&target, v32);
      _mm_storel_ps((double *)&lastCol.position.x, (__m128)0LL);
      lastCol.position.z = 0.0;
      G3D::Matrix4::Matrix4((G3D::Matrix4 *)&target, (const G3D::Matrix3 *)&dest, &lastCol.position);
      G3D::Matrix4::upper3x3((G3D::Matrix3 *)&dest, (const G3D::Matrix4 *)&target);
      v66 = _mm_add_ps(
              _mm_mul_ps(
                _mm_unpacklo_ps((__m128)LODWORD(dest.position.z), (__m128)LODWORD(dest.direction.z)),
                (__m128)0LL),
              _mm_add_ps(
                _mm_unpacklo_ps((__m128)LODWORD(dest.position.y), (__m128)LODWORD(dest.direction.y)),
                _mm_mul_ps(
                  _mm_unpacklo_ps((__m128)LODWORD(dest.position.x), (__m128)LODWORD(dest.direction.x)),
                  (__m128)0LL)));
      up = (float)(dest.view.elt[0][2] * 0.0) + (float)((float)(dest.view.elt[0][0] * 0.0) + dest.view.elt[0][1]);
      v60.m128_i32[0] = fmaxf(*((float *)this + 139), 0.5);
      v59.m128_i32[0] = fmaxf(*((float *)this + 143), v60.m128_f32[0] + 0.1);
      RBX::Graphics::RenderCamera::RenderCamera(&dest);
      *(_OWORD *)&lastCol.position.x = 0x3F800000u;
      *(_OWORD *)&lastCol.direction.y = 0x3F800000u;
      lastCol.view.elt[0][2] = 1.0;
      lastCol.view.elt[1][1] = v61[2];
      *(_QWORD *)&lastCol.view.elt[0][3] = *(_QWORD *)v61;
      v31.m128_f32[0] = v57 + *((float *)this + 142);
      _mm_storel_ps((double *)&target, _mm_add_ps((__m128)*((unsigned __int64 *)this + 70), v67));
      LODWORD(target.camera.position.y) = v31.m128_i32[0];
      *(_QWORD *)&v75.x = v66.m128_u64[0];
      v75.z = up;
      G3D::CoordinateFrame::lookAt((G3D::CoordinateFrame *)&lastCol, (const G3D::Vector3 *)&target, v75);
      *(_OWORD *)&v58.rotation.elt[0][0] = 0x3F800000u;
      *(_OWORD *)&v58.rotation.elt[1][1] = 0x3F800000u;
      v58.rotation.elt[2][2] = 1.0;
      _mm_storel_ps((double *)&v58.translation.x, (__m128)0LL);
      v58.translation.z = 0.0;
      G3D::Matrix3::transpose((G3D::Matrix3 *)&target, (const G3D::Matrix3 *)&lastCol);
      v58.rotation = *(G3D::Matrix3 *)&target.state;
      G3D::Matrix3::operator-((G3D::Matrix3 *)&target, &v58.rotation);
      v33 = (float)(lastCol.view.elt[1][1] * target.camera.view.elt[0][1])
          + (float)((float)(lastCol.view.elt[1][0] * target.camera.view.elt[0][0])
                  + (float)(lastCol.view.elt[0][3] * target.camera.direction.z));
      _mm_storel_ps(
        (double *)&v58.translation.x,
        _mm_add_ps(
          _mm_mul_ps(
            _mm_shuffle_ps((__m128)LODWORD(lastCol.view.elt[1][1]), (__m128)LODWORD(lastCol.view.elt[1][1]), 224),
            _mm_unpacklo_ps((__m128)LODWORD(target.camera.position.y), (__m128)LODWORD(target.camera.direction.y))),
          _mm_add_ps(
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(lastCol.view.elt[1][0]), (__m128)LODWORD(lastCol.view.elt[1][0]), 224),
              _mm_unpacklo_ps((__m128)LODWORD(target.camera.position.x), (__m128)LODWORD(target.camera.direction.x))),
            _mm_mul_ps(
              _mm_shuffle_ps((__m128)LODWORD(lastCol.view.elt[0][3]), (__m128)LODWORD(lastCol.view.elt[0][3]), 224),
              _mm_unpacklo_ps((__m128)(unsigned int)target.state, (__m128)LODWORD(target.camera.position.z))))));
      v58.translation.z = v33;
      G3D::CoordinateFrame::toMatrix4((G3D::Matrix4 *)&target, &v58);
      RBX::Graphics::RenderCamera::setViewMatrix(&dest, (const RBX::Matrix4 *)&target);
      RBX::Graphics::RenderCamera::setProjectionPerspective(
        &dest,
        1.8325958,
        1.0,
        v60.m128_f32[0],
        v59.m128_f32[0],
        v34);
    }
    v35 = 560 * v21;
    if ( !RBX::Graphics::RenderCamera::isVisible(v63, &dest) )
    {
      RBX::Graphics::Shadows::Frustum::createUnused(
        &target,
        (const RBX::Graphics::Shadows::Frustum *)(v35 + *(_QWORD *)v46));
      memcpy((void *)(v35 + *(_QWORD *)v52), &target, 0x230u);
    }
    znearb = (RBX::Graphics::Shadows::AtlasChartId *)(v35 + zneara + 536);
    RBX::Graphics::Shadows::Frustum::expandCameraWithBorder(&lastCol, &dest, 9u, rtHeight, rtHeight);
    v36 = (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3;
    v37 = *(_QWORD **)v2;
    v38 = (_QWORD *)*((_QWORD *)v2 + 1);
    v39 = v36;
    if ( v37 != v38 )
    {
      do
      {
        *(_QWORD *)&target.state = *v37;
        if ( RBX::Graphics::RenderCamera::isVisible(&lastCol, (const RBX::Extents *)(*(_QWORD *)&target.state + 40LL)) )
        {
          v40 = (_QWORD *)*((_QWORD *)this + 9);
          if ( (unsigned __int64)v40 >= *((_QWORD *)this + 10) )
          {
            std::vector<RBX::Graphics::CullableSceneNode *>::__emplace_back_slow_path<RBX::Graphics::CullableSceneNode *&>(
              castersa,
              (RBX::Graphics::CullableSceneNode **)&target);
          }
          else
          {
            *v40 = *(_QWORD *)&target.state;
            *((_QWORD *)this + 9) += 8LL;
          }
        }
        ++v37;
      }
      while ( v38 != v37 );
      v39 = (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3;
    }
    *(RBX::Graphics::Shadows::Timestamp *)&v58.rotation.elt[0][0] = RBX::Graphics::Shadows::ShadowObjectBase::getTimestamp(
                                                                      this,
                                                                      0,
                                                                      castersa,
                                                                      v36,
                                                                      v39);
    v2 = v62;
    isValid = RBX::Graphics::Shadows::AtlasAllocator::isValid(
                *((const RBX::Graphics::Shadows::AtlasAllocator **)v62 + 70),
                *znearb);
    if ( v65 == v64
      && isValid
      && RBX::Graphics::Shadows::Timestamp::isValid(
           (const RBX::Graphics::Shadows::Timestamp *)(*(_QWORD *)v46 + v35 + 520),
           (const RBX::Graphics::Shadows::Timestamp *)&v58) )
    {
      RBX::Graphics::Shadows::Frustum::createCached(
        &target,
        (const RBX::Graphics::Shadows::Frustum *)(v35 + *(_QWORD *)v46));
      memcpy((void *)(*(_QWORD *)v52 + v35), &target, 0x230u);
    }
    else
    {
      RBX::Graphics::Shadows::Frustum::createForRender(
        &target,
        (const RBX::Graphics::Shadows::Timestamp *)&v58,
        &dest,
        *((float *)this + 132),
        v36,
        v39,
        (RBX::Graphics::Shadows::AtlasChartId *)(*((_QWORD *)this + 2) + v35 + 536),
        0xFFFFFFFFFFFFFFFFLL);
      memcpy((void *)(*((_QWORD *)this + 5) + v35), &target, 0x230u);
      ++v47;
    }
    v21 = aspecta + 1;
    v20 = *((unsigned int *)this + 152);
  }
  while ( aspecta + 1 < v20 );
  result = v47;
  if ( v47 > 0 )
    *((_BYTE *)this + 516) = 1;
  return result;
}


// Address: 0x1ff5490 | Name: _GLOBAL__sub_I_ShadowSpot.cpp
void __cdecl GLOBAL__sub_I_ShadowSpot_cpp()
{
  qword_2AB93C0 = (__int64)boost::system::generic_category();
  qword_2AB93C8 = (__int64)boost::system::generic_category();
  qword_2AB93D0 = (__int64)boost::system::system_category();
  qword_2AB93D8 = 0x1000000020LL;
  dword_2AB93E0 = 32;
}


