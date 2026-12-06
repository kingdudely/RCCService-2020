// Address: 0x203a7e0 | Name: _ZN3RBX8Graphics17GrassRenderEntityC2EPNS0_13SmoothClusterEPNS0_10RenderNodeERKNS0_13GeometryBatchES8_RKN5boost10shared_ptrINS0_8MaterialEEENS0_11RenderQueue2IdERKN3G3D7Vector3Eb
void __fastcall RBX::Graphics::GrassRenderEntity::GrassRenderEntity(
        RBX::Graphics::GrassRenderEntity *this,
        RBX::Graphics::SmoothCluster *cluster,
        RBX::Graphics::RenderNode *node,
        const RBX::Graphics::GeometryBatch_0 *geometry,
        const RBX::Graphics::GeometryBatch_0 *shadowGeometry,
        const boost::shared_ptr<RBX::Graphics::Material> *material,
        RBX::Graphics::RenderQueue::Id renderQueueId,
        const RBX::Vector3 *chunkCenter,
        bool detail)
{
  int v10; // ecx
  float z; // ecx
  float v12; // xmm1_4

  RBX::Graphics::RenderEntity::RenderEntity(this, node, geometry, shadowGeometry, material, renderQueueId, 0xFFu, 0);
  this->_vptr$Renderable = (int (**)(void))off_29A7270;
  this->cluster = cluster;
  this->renderNode.px = node;
  this->shaderData.grassDistHeightFade = 0;
  this->shaderData.centerDist = 0;
  this->visibilityPct = 1.0;
  v10 = 3;
  if ( detail )
    v10 = 9;
  this->indicesPerInstance = v10;
  this->detail = detail;
  z = chunkCenter->z;
  *(_QWORD *)&this->shaderData.centerDist.x = *(_QWORD *)&chunkCenter->x;
  this->shaderData.centerDist.z = z;
  if ( detail )
    v12 = 0.020833334;
  else
    v12 = 0.06666667;
  *(_OWORD *)&this->shaderData.centerDist.w = 0;
  this->shaderData.grassDistHeightFade.w = 0.0;
  this->shaderData.grassDistHeightFade.y = v12;
}


// Address: 0x203a8c0 | Name: _ZN3RBX8Graphics17GrassRenderEntityD2Ev
void __fastcall RBX::Graphics::GrassRenderEntity::~GrassRenderEntity(RBX::Graphics::GrassRenderEntity *this)
{
  RBX::Graphics::RenderNode *px; // rdi

  this->_vptr$Renderable = (int (**)(void))off_29A7270;
  px = this->renderNode.px;
  if ( px )
    (*(void (__fastcall **)(RBX::Graphics::RenderNode *))(*(_QWORD *)px + 8LL))(px);
  RBX::Graphics::RenderEntity::~RenderEntity(this);
}


// Address: 0x203a8f0 | Name: _ZN3RBX8Graphics17GrassRenderEntityD0Ev
void __fastcall RBX::Graphics::GrassRenderEntity::~GrassRenderEntity(RBX::Graphics::GrassRenderEntity *this)
{
  RBX::Graphics::RenderNode *px; // rdi

  this->_vptr$Renderable = (int (**)(void))off_29A7270;
  px = this->renderNode.px;
  if ( px )
    (*(void (__fastcall **)(RBX::Graphics::RenderNode *))(*(_QWORD *)px + 8LL))(px);
  RBX::Graphics::RenderEntity::~RenderEntity(this);
  operator delete(this);
}


// Address: 0x203a920 | Name: _ZN3RBX8Graphics17GrassRenderEntity31updateRenderQueueWithVisibilityERNS0_11RenderQueueERKNS0_12RenderCameraEiNS2_4PassENS_18LightingTechnologyE
void __fastcall RBX::Graphics::GrassRenderEntity::updateRenderQueueWithVisibility(
        RBX::Graphics::GrassRenderEntity *this,
        RBX::Graphics::RenderQueue *queue,
        const RBX::Graphics::RenderCamera *camera,
        int lodIndex,
        RBX::Graphics::RenderQueue::Pass pass,
        RBX::LightingTechnology technology)
{
  __m128 v6; // xmm0
  __int64 v11; // r14
  const RBX::Extents *v12; // rdi
  float v13; // xmm0_4
  __m128 v14; // xmm3
  __m128 v15; // xmm1
  __m128 v16; // xmm2
  RBX::Vector3 point; // [rsp+10h] [rbp-58h] BYREF
  __m128 v19; // [rsp+20h] [rbp-48h]

  v11 = *((_QWORD *)this->renderNode.px + 2);
  v6.m128_f32[0] = RBX::FrameRateManager::getMaxGrassDist(*(const RBX::FrameRateManager_0 **)(v11 + 1664));
  v19 = v6;
  v12 = (const RBX::Extents *)((char *)this->node + 40);
  point = *(RBX::Vector3 *)(*(_QWORD *)(v11 + 1656) + 8LL);
  v13 = RBX::Extents::computeClosestSqDistanceToPoint(v12, &point);
  v14 = v19;
  this->visibilityPct = fminf(
                          1.0,
                          fmaxf(
                            0.0,
                            (float)(2.0 / (float)((float)(fminf(v19.m128_f32[0], fsqrt(v13)) / v19.m128_f32[0]) + 1.0))
                          + -1.0));
  v6.m128_i32[0] = 1115684864;
  v15 = v14;
  if ( this->detail )
    v15 = (__m128)0x42800000u;
  v16 = _mm_cmplt_ss(v14, v6);
  LODWORD(this->shaderData.grassDistHeightFade.x) = v16.m128_i32[0] & v14.m128_i32[0]
                                                  | _mm_andnot_ps(v16, v15).m128_u32[0];
  RBX::Graphics::RenderEntity::updateRenderQueue(this, queue, camera, lodIndex, pass, technology);
}


// Address: 0x203aa30 | Name: _ZNK3RBX8Graphics17GrassRenderEntity16getTriangleCountEv
unsigned int __fastcall RBX::Graphics::GrassRenderEntity::getTriangleCount(
        const RBX::Graphics::GrassRenderEntity *this)
{
  return this->geometry.count / 3;
}


// Address: 0x203aa50 | Name: _ZNK3RBX8Graphics17GrassRenderEntity6renderEPNS0_13DeviceContextEPKNS0_15RenderOperationEmRNS0_15RenderableStatsE
void __fastcall RBX::Graphics::GrassRenderEntity::render(
        const RBX::Graphics::GrassRenderEntity *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderOperation *rops,
        size_t count,
        RBX::Graphics::RenderableStats *stats)
{
  unsigned int v6; // ebp

  v6 = this->indicesPerInstance
     * (int)(float)((float)(rops->geometry->count / this->indicesPerInstance) * this->visibilityPct);
  if ( v6 )
  {
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, RBX::Graphics::GrassRenderEntity::ShaderData *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      1,
      &this->shaderData,
      32);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 16))(
      context,
      rops->geometry->geometry.px,
      (unsigned int)rops->geometry->primitive,
      rops->geometry->offset,
      v6,
      0);
    ++stats->batches;
    stats->indices += rops->geometry->count;
    stats->cbufferBytes += 32;
  }
}


// Address: 0x203aaf0 | Name: _ZN3RBX8Graphics13SmoothCluster9initGrassEv
void __fastcall RBX::Graphics::SmoothCluster::initGrass(RBX::Graphics::SmoothCluster *this)
{
  __m128 v1; // xmm2
  __int64 i; // r14
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v5; // xmm0_4
  double v6; // xmm0_8
  __m128 v7; // xmm1
  __m128 v8; // xmm1
  __m128 v9; // xmm0
  __m128 v10; // xmm1
  __m128 v11; // xmm2
  __m128 v12; // xmm5
  __m128 v13; // xmm3
  __m128 v14; // xmm6
  __m128 v15; // xmm4
  __m128 v16; // xmm12
  __m128 v17; // xmm3
  __m128 v18; // xmm10
  __m128 v19; // xmm6
  __m128 v20; // xmm5
  __m128 v21; // xmm5
  __m128 v22; // xmm3
  __m128 v23; // xmm8
  __m128 v24; // xmm11
  __m128 v25; // xmm7
  __m128 v26; // xmm3
  __m128 v27; // xmm7
  __m128 v28; // xmm3
  __m128 v29; // xmm0
  __m128 v30; // xmm1
  __m128 v31; // xmm11
  __m128 v32; // xmm1
  __m128 v33; // xmm11
  __m128 v34; // xmm1
  __m128i si128; // xmm0
  __m128i v36; // xmm1
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  int *v39; // rbp
  int *v40; // r14
  unsigned __int64 v41; // rbx
  std::uniform_int_distribution<long>::result_type v42; // rax
  int v43; // ecx
  __m128i v44; // xmm1
  unsigned __int64 v45; // r14
  std::uniform_int_distribution<long>::result_type v46; // rax
  _DWORD *v47; // rcx
  int v48; // edx
  std::uniform_int_distribution<long>::result_type v49; // rax
  int *v50; // rcx
  int v51; // edx
  std::uniform_int_distribution<long>::result_type v52; // rax
  int *v53; // rcx
  int v54; // edx
  std::uniform_int_distribution<long>::result_type v55; // rax
  int *v56; // rcx
  int v57; // edx
  std::uniform_int_distribution<long>::result_type v58; // rax
  int *v59; // rcx
  int v60; // edx
  std::uniform_int_distribution<long>::result_type v61; // rax
  int *v62; // rcx
  int v63; // edx
  std::uniform_int_distribution<long>::result_type v64; // rax
  int *v65; // rcx
  int v66; // edx
  _DWORD *v67; // rbx
  RBX::Graphics::SmoothCluster *v68; // r14
  __int128 v69; // xmm0
  volatile signed __int32 *v70; // rbp
  volatile signed __int32 *v71; // rbp
  _DWORD *v72; // rax
  unsigned __int64 v73; // rcx
  __m128i v74; // xmm0
  __m128i v75; // xmm1
  __int64 v76; // rbp
  __int64 v77; // rax
  __int64 j; // rcx
  __m128i v79; // xmm1
  __m128i v80; // xmm1
  __m128i v81; // xmm1
  float v82; // [rsp+0h] [rbp-138h]
  __m128 v83; // [rsp+0h] [rbp-138h]
  G3D::Matrix3 v84; // [rsp+10h] [rbp-128h] BYREF
  G3D::Matrix3 rkMatrix; // [rsp+38h] [rbp-100h] BYREF
  G3D::Matrix3 v86; // [rsp+60h] [rbp-D8h] BYREF
  __m128 v87; // [rsp+90h] [rbp-A8h]
  __m128 v88; // [rsp+A0h] [rbp-98h]
  RBX::Random v89; // [rsp+B0h] [rbp-88h] BYREF
  RBX::Graphics::SmoothCluster *v90; // [rsp+B8h] [rbp-80h]
  __m128 v91; // [rsp+C0h] [rbp-78h]
  __m128 v92; // [rsp+D0h] [rbp-68h]
  G3D::Matrix3 v93; // [rsp+E0h] [rbp-58h] BYREF

  *((_WORD *)this + 112) = 2;
  if ( !stru_2ABA8E8.value )
    *((_BYTE *)this + 225) = 19;
  *((_OWORD *)this + 20) = 0;
  *((RBX::Vector4 *)this + 18) = stru_3E5460;
  v90 = this;
  *((RBX::Vector4 *)this + 19) = stru_3E5460;
  RBX::Random::Random(&v89, 0xDEADBEEF);
  for ( i = 56; i != 61496; i += 60 )
  {
    v3 = RBX::Random::nextNumber(&v89, *(double *)v1.m128_u64, 0.6981317400932312);
    v82 = v3;
    v4 = RBX::Random::nextNumber(&v89, *(double *)v1.m128_u64, 0.2617993950843811);
    v87.m128_f32[0] = v4 + v82;
    v5 = RBX::Random::nextNumber(&v89, *(double *)v1.m128_u64, 6.283185482025146);
    v88.m128_f32[0] = v5;
    v6 = RBX::Random::nextNumber(&v89);
    G3D::Matrix3::fromEulerAnglesXYZ(&v86, 0.0, v88.m128_f32[0] * flt_490280[v6 > 0.5], 0.0);
    G3D::Matrix3::fromEulerAnglesXYZ(&rkMatrix, v82, 0.0, 0.0);
    G3D::Matrix3::fromEulerAnglesXYZ(&v93, v87.m128_f32[0], 0.0, 0.0);
    v87 = _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v86.elt[0][2]), (__m128)LODWORD(v86.elt[1][2])), (__m128)0LL),
            _mm_add_ps(
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v86.elt[0][1]), (__m128)LODWORD(v86.elt[1][1])), (__m128)0LL),
              _mm_unpacklo_ps((__m128)LODWORD(v86.elt[0][0]), (__m128)LODWORD(v86.elt[1][0]))));
    v83 = _mm_shuffle_ps(v87, v87, 229);
    v7 = (__m128)LODWORD(v86.elt[2][2]);
    v7.m128_f32[0] = (float)(v86.elt[2][2] * 0.0) + (float)((float)(v86.elt[2][1] * 0.0) + v86.elt[2][0]);
    v88 = v7;
    G3D::Matrix3::operator*(&v84, &v86, &rkMatrix);
    v92 = _mm_add_ps(
            _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][2]), (__m128)LODWORD(v84.elt[1][2])), (__m128)0LL),
            _mm_add_ps(
              _mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][1]), (__m128)LODWORD(v84.elt[1][1])),
              _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][0]), (__m128)LODWORD(v84.elt[1][0])), (__m128)0LL)));
    v8 = (__m128)LODWORD(v84.elt[2][2]);
    v8.m128_f32[0] = (float)(v84.elt[2][2] * 0.0) + (float)((float)(v84.elt[2][0] * 0.0) + v84.elt[2][1]);
    v91 = v8;
    G3D::Matrix3::operator*(&v84, &v86, &v93);
    v9 = _mm_add_ps(
           _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][2]), (__m128)LODWORD(v84.elt[1][2])), (__m128)0LL),
           _mm_add_ps(
             _mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][1]), (__m128)LODWORD(v84.elt[1][1])),
             _mm_mul_ps(_mm_unpacklo_ps((__m128)LODWORD(v84.elt[0][0]), (__m128)LODWORD(v84.elt[1][0])), (__m128)0LL)));
    v10 = (__m128)LODWORD(v84.elt[2][2]);
    v10.m128_f32[0] = (float)(v84.elt[2][2] * 0.0) + (float)((float)(v84.elt[2][0] * 0.0) + v84.elt[2][1]);
    v11 = v87;
    _mm_storel_ps((double *)((char *)&unk_2ABA910 + i - 56), v87);
    v12 = v88;
    *(_DWORD *)((char *)&unk_2ABA910 + i - 48) = v88.m128_i32[0];
    v13 = v92;
    _mm_storel_ps((double *)((char *)&unk_2ABA910 + i - 44), v92);
    v14 = v91;
    *(_DWORD *)((char *)&unk_2ABA910 + i - 36) = v91.m128_i32[0];
    _mm_storel_ps((double *)((char *)&unk_2ABA910 + i - 32), v9);
    *(_DWORD *)((char *)&unk_2ABA910 + i - 24) = v10.m128_i32[0];
    v15 = v13;
    v15.m128_f32[0] = v13.m128_f32[0] - v11.m128_f32[0];
    v16 = v11;
    v17 = _mm_shuffle_ps(v13, v13, 229);
    v1 = v83;
    v18 = _mm_shuffle_ps(_mm_shuffle_ps(v12, v83, 0), v83, 226);
    v19 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v14, v17, 0), v17, 226), v18);
    v1.m128_f32[0] = v1.m128_f32[0] + v1.m128_f32[0];
    v20 = _mm_unpacklo_ps(v12, v16);
    v21 = _mm_add_ps(v20, v20);
    v22 = _mm_mul_ps(v21, v19);
    v23 = _mm_unpacklo_ps(v1, v21);
    v24 = v21;
    v21.m128_i32[0] = v19.m128_i32[0];
    v25 = _mm_shuffle_ps(v19, v19, 229);
    v19.m128_f32[0] = v1.m128_f32[0] * v15.m128_f32[0];
    v26 = _mm_sub_ps(v22, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v15, v25, 0), v25, 226), v23));
    v15.m128_f32[0] = _mm_shuffle_ps(v24, v24, 229).m128_f32[0];
    v19.m128_f32[0] = v19.m128_f32[0] - (float)(v21.m128_f32[0] * v15.m128_f32[0]);
    v21.m128_f32[0] = _mm_shuffle_ps(v26, v26, 229).m128_f32[0];
    v27 = (__m128)0x3F800000u;
    v27.m128_f32[0] = 1.0
                    / fsqrt(
                        (float)(v19.m128_f32[0] * v19.m128_f32[0])
                      + (float)((float)(v21.m128_f32[0] * v21.m128_f32[0]) + (float)(v26.m128_f32[0] * v26.m128_f32[0])));
    _mm_storel_ps((double *)((char *)&unk_2ABA910 + i - 20), _mm_mul_ps(_mm_shuffle_ps(v27, v27, 224), v26));
    *(float *)((char *)&unk_2ABA910 + i - 12) = v19.m128_f32[0] * v27.m128_f32[0];
    v28 = v9;
    v28.m128_f32[0] = v9.m128_f32[0] - v16.m128_f32[0];
    v29 = _mm_shuffle_ps(v9, v9, 229);
    v30 = _mm_sub_ps(_mm_shuffle_ps(_mm_shuffle_ps(v10, v29, 0), v29, 226), v18);
    v31 = _mm_mul_ps(v24, v30);
    v15.m128_f32[0] = v15.m128_f32[0] * v30.m128_f32[0];
    v32 = _mm_shuffle_ps(v30, v30, 229);
    v33 = _mm_sub_ps(v31, _mm_mul_ps(_mm_shuffle_ps(_mm_shuffle_ps(v28, v32, 0), v32, 226), v23));
    v1.m128_f32[0] = (float)(v1.m128_f32[0] * v28.m128_f32[0]) - v15.m128_f32[0];
    v32.m128_f32[0] = _mm_shuffle_ps(v33, v33, 229).m128_f32[0];
    v29.m128_f32[0] = fsqrt(
                        (float)(v1.m128_f32[0] * v1.m128_f32[0])
                      + (float)((float)(v32.m128_f32[0] * v32.m128_f32[0]) + (float)(v33.m128_f32[0] * v33.m128_f32[0])));
    v34 = (__m128)0x3F800000u;
    v34.m128_f32[0] = 1.0 / v29.m128_f32[0];
    v1.m128_f32[0] = v1.m128_f32[0] * (float)(1.0 / v29.m128_f32[0]);
    _mm_storel_ps((double *)((char *)&unk_2ABA910 + i - 8), _mm_mul_ps(_mm_shuffle_ps(v34, v34, 224), v33));
    *(_DWORD *)((char *)&unk_2ABA910 + i) = v1.m128_i32[0];
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
  v36 = _mm_load_si128((const __m128i *)&xmmword_3E5B80);
  v88.m128_u64[0] = 12;
  v37 = 0;
  do
  {
    v38 = 52 * v37;
    *(__m128i *)((char *)&unk_2AC9910 + v38) = si128;
    *(__m128i *)((char *)&unk_2AC9910 + v38 + 16) = v36;
    *(_OWORD *)((char *)&unk_2AC9910 + v38 + 32) = xmmword_3E6F70;
    *(_DWORD *)((char *)&unk_2AC9910 + v38 + 48) = 12;
    v87.m128_u64[0] = v37;
    v39 = (int *)((char *)&unk_2AC9910 + 52 * v37);
    v40 = v39 + 12;
    *(__m128i *)&v86.elt[0][0] = _mm_slli_si128((__m128i)0x7FFFFFFFFFFFFFFFuLL, 8);
    v41 = v88.m128_u64[0];
    do
    {
      *(_QWORD *)&rkMatrix.elt[0][0] = 0;
      *(_QWORD *)&rkMatrix.elt[0][2] = v41;
      v42 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
              (std::uniform_int_distribution<long> *)&v86,
              (RBX::random_generator *)&v89,
              (const std::uniform_int_distribution<long>::param_type *)&rkMatrix);
      if ( v42 )
      {
        v43 = *v39;
        *v39 = v39[v42];
        v39[v42] = v43;
      }
      ++v39;
      --v41;
    }
    while ( v39 < v40 );
    v44 = _mm_load_si128((const __m128i *)&xmmword_3E5B80);
    v45 = 8 * v87.m128_u64[0];
    *(__m128i *)&dword_2AD0110[v45] = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
    *(__m128i *)&dword_2AD0110[v45 + 4] = v44;
    *(__m128i *)&v86.elt[0][0] = _mm_slli_si128((__m128i)0x7FFFFFFFFFFFFFFFuLL, 8);
    *(_QWORD *)&rkMatrix.elt[0][0] = 0;
    *(_QWORD *)&rkMatrix.elt[0][2] = 7;
    v46 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
            (std::uniform_int_distribution<long> *)&v86,
            (RBX::random_generator *)&v89,
            (const std::uniform_int_distribution<long>::param_type *)&rkMatrix);
    if ( v46 )
    {
      v47 = &dword_2AD0110[v45];
      v48 = dword_2AD0110[v45];
      *v47 = dword_2AD0110[v45 + v46];
      v47[v46] = v48;
    }
    *(_QWORD *)&rkMatrix.elt[0][0] = 0;
    *(_QWORD *)&rkMatrix.elt[0][2] = 6;
    v49 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
            (std::uniform_int_distribution<long> *)&v86,
            (RBX::random_generator *)&v89,
            (const std::uniform_int_distribution<long>::param_type *)&rkMatrix);
    if ( v49 )
    {
      v50 = &dword_2AD0110[v45 + 1];
      v51 = *v50;
      *v50 = v50[v49];
      v50[v49] = v51;
    }
    *(_QWORD *)&rkMatrix.elt[0][0] = 0;
    *(_QWORD *)&rkMatrix.elt[0][2] = 5;
    v52 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
            (std::uniform_int_distribution<long> *)&v86,
            (RBX::random_generator *)&v89,
            (const std::uniform_int_distribution<long>::param_type *)&rkMatrix);
    if ( v52 )
    {
      v53 = &dword_2AD0110[v45 + 2];
      v54 = *v53;
      *v53 = v53[v52];
      v53[v52] = v54;
    }
    *(_QWORD *)&rkMatrix.elt[0][0] = 0;
    *(_QWORD *)&rkMatrix.elt[0][2] = 4;
    v55 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
            (std::uniform_int_distribution<long> *)&v86,
            (RBX::random_generator *)&v89,
            (const std::uniform_int_distribution<long>::param_type *)&rkMatrix);
    if ( v55 )
    {
      v56 = &dword_2AD0110[v45 + 3];
      v57 = *v56;
      *v56 = v56[v55];
      v56[v55] = v57;
    }
    *(_QWORD *)&rkMatrix.elt[0][0] = 0;
    *(_QWORD *)&rkMatrix.elt[0][2] = 3;
    v58 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
            (std::uniform_int_distribution<long> *)&v86,
            (RBX::random_generator *)&v89,
            (const std::uniform_int_distribution<long>::param_type *)&rkMatrix);
    if ( v58 )
    {
      v59 = &dword_2AD0110[v45 + 4];
      v60 = *v59;
      *v59 = v59[v58];
      v59[v58] = v60;
    }
    *(_QWORD *)&rkMatrix.elt[0][0] = 0;
    *(_QWORD *)&rkMatrix.elt[0][2] = 2;
    v61 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
            (std::uniform_int_distribution<long> *)&v86,
            (RBX::random_generator *)&v89,
            (const std::uniform_int_distribution<long>::param_type *)&rkMatrix);
    if ( v61 )
    {
      v62 = &dword_2AD0110[v45 + 5];
      v63 = *v62;
      *v62 = v62[v61];
      v62[v61] = v63;
    }
    *(_QWORD *)&rkMatrix.elt[0][0] = 0;
    *(_QWORD *)&rkMatrix.elt[0][2] = 1;
    v64 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
            (std::uniform_int_distribution<long> *)&v86,
            (RBX::random_generator *)&v89,
            (const std::uniform_int_distribution<long>::param_type *)&rkMatrix);
    if ( v64 )
    {
      v65 = &dword_2AD0110[v45 + 6];
      v66 = *v65;
      *v65 = v65[v64];
      v65[v64] = v66;
    }
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E95D0);
    v36 = _mm_load_si128((const __m128i *)&xmmword_3E5B80);
    v37 = v87.m128_u64[0] + 1;
  }
  while ( v87.m128_u64[0] != 511 );
  v67 = operator new((size_t)&stru_732C0);
  memset(v67, 0, (size_t)&stru_732C0);
  v68 = v90;
  (*(void (__fastcall **)(G3D::Matrix3 *, _QWORD, __int64, Elf64_Rela *, __int64, _QWORD, double, double))(**(_QWORD **)(*((_QWORD *)v90 + 7) + 8LL) + 120LL))(
    &v86,
    *(_QWORD *)(*((_QWORD *)v90 + 7) + 8LL),
    1,
    &stru_39960,
    2,
    0,
    *(double *)si128.m128i_i64,
    *(double *)v36.m128i_i64);
  v69 = *(_OWORD *)&v86.elt[0][0];
  *(_OWORD *)&v86.elt[0][0] = 0;
  v70 = (volatile signed __int32 *)*((_QWORD *)v68 + 15);
  *((_OWORD *)v68 + 7) = v69;
  if ( v70 )
  {
    if ( !_InterlockedSub(v70 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 16LL))(v70);
      if ( !_InterlockedSub(v70 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v70 + 24LL))(v70);
    }
  }
  v71 = *(volatile signed __int32 **)&v86.elt[0][2];
  if ( *(_QWORD *)&v86.elt[0][2] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v86.elt[0][2] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 16LL))(v71);
      if ( !_InterlockedSub(v71 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v71 + 24LL))(v71);
    }
  }
  v72 = v67 + 8;
  v73 = 0;
  v74 = _mm_load_si128((const __m128i *)&xmmword_3E6340);
  do
  {
    *(v72 - 8) = v73;
    v75 = _mm_add_epi64(_mm_shuffle_epi32((__m128i)v73, 68), v74);
    *(__m128i *)(v72 - 7) = _mm_shuffle_epi32(v75, 136);
    *(v72 - 3) = v73 + 3;
    *(v72 - 2) = _mm_cvtsi128_si32(_mm_shuffle_epi32(v75, 78));
    *(v72 - 1) = v73 + 3;
    *v72 = v73 + 4;
    v73 += 5LL;
    v72 += 9;
  }
  while ( v73 != 65520 );
  v76 = *((_QWORD *)v68 + 14);
  v77 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v76 + 40LL))(v76);
  for ( j = 10; j != 117946; j += 12 )
  {
    v79 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v67[j - 8]), 212);
    *(_DWORD *)(v77 + 2 * j - 20) = _mm_cvtsi128_si32(
                                      _mm_shufflelo_epi16(
                                        _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v67[j - 10]), 212),
                                        232));
    *(_DWORD *)(v77 + 2 * j - 16) = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v79, 232));
    v80 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v67[j - 4]), 212);
    *(_DWORD *)(v77 + 2 * j - 12) = _mm_cvtsi128_si32(
                                      _mm_shufflelo_epi16(
                                        _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v67[j - 6]), 212),
                                        232));
    *(_DWORD *)(v77 + 2 * j - 8) = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v80, 232));
    v81 = _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v67[j]), 212);
    *(_DWORD *)(v77 + 2 * j - 4) = _mm_cvtsi128_si32(
                                     _mm_shufflelo_epi16(
                                       _mm_shuffle_epi32(_mm_loadl_epi64((const __m128i *)&v67[j - 2]), 212),
                                       232));
    *(_DWORD *)(v77 + 2 * j) = _mm_cvtsi128_si32(_mm_shufflelo_epi16(v81, 232));
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 48LL))(v76);
  operator delete(v67);
}


// Address: 0x203b4b0 | Name: _ZN3RBX8Graphics13SmoothCluster15isGeometryGrassEh
bool __fastcall RBX::Graphics::SmoothCluster::isGeometryGrass(
        RBX::Graphics::SmoothCluster *this,
        unsigned __int8 material)
{
  bool v2; // cl

  v2 = 0;
  if ( !stru_2ABA8E8.value )
    v2 = *((_BYTE *)this + 225) == material;
  return v2 || *((_BYTE *)this + 224) == material;
}


// Address: 0x203b4e0 | Name: _ZN3RBX8Graphics13SmoothCluster22generatePlantingPointsERKNS_6Voxel26Mesher9BasicMeshERKNS_7ExtentsERNSt3__16vectorINS0_13PlantingPointENSA_9allocatorISC_EEEEm
uint64_t __fastcall RBX::Graphics::SmoothCluster::generatePlantingPoints(
        RBX::Graphics::SmoothCluster *this,
        const RBX::Voxel2::Mesher::BasicMesh *input,
        const RBX::Extents *extents,
        std::vector<RBX::Graphics::PlantingPoint> *plantingPoints,
        uint64_t hash)
{
  unsigned __int64 v5; // r13
  __int64 v6; // r12
  __int64 v7; // r9
  unsigned __int64 v9; // rbp
  __int64 v10; // r14
  __m128 v11; // xmm8
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rdx
  unsigned __int8 v15; // r11
  char v16; // si
  _BOOL4 v17; // edi
  _BOOL4 v18; // edx
  unsigned __int8 v19; // r11
  _BOOL4 v20; // edx
  unsigned __int8 v21; // r11
  __int64 v22; // rcx
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  __m128 v25; // xmm4
  __m128 v26; // xmm2
  __int64 v27; // rdx
  __m128 v28; // xmm3
  __m128 v29; // xmm4
  __m128 v30; // xmm6
  __m128 v31; // xmm1
  __m128 v32; // xmm4
  __m128 v33; // xmm3
  __m128 v34; // xmm2
  __m128 v35; // xmm1
  __m128 v36; // xmm2
  double v37; // xmm2_8
  __m128 v38; // xmm3
  __m128 v39; // xmm3
  char *v40; // rbx
  uint64_t v41; // r12
  __m128 v42; // xmm0
  float v43; // xmm11_4
  __m128 v44; // xmm3
  __m128 v45; // xmm0
  __m128 v46; // xmm2
  float v47; // xmm1_4
  char v48; // r9
  char v49; // cl
  bool v50; // dl
  char v51; // r8
  bool v52; // al
  char v53; // r11
  _BOOL4 v54; // esi
  char v55; // di
  int v56; // edi
  bool v57; // cl
  float v58; // xmm4_4
  float v59; // xmm5_4
  float v60; // xmm6_4
  float v61; // xmm7_4
  float v62; // xmm0_4
  char v63; // al
  double v64; // xmm3_8
  double v65; // xmm4_8
  double v66; // xmm5_8
  float v67; // xmm4_4
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // rbp
  uint64_t v70; // rbx
  unsigned __int64 v71; // rax
  unsigned __int64 v72; // r13
  std::uniform_int_distribution<long>::result_type v73; // rbx
  std::uniform_int_distribution<long>::result_type v74; // rax
  __int64 v75; // rax
  RBX::Graphics::SmoothCluster *v77; // [rsp+0h] [rbp-E8h]
  uint64_t v78; // [rsp+8h] [rbp-E0h]
  uint64_t v79; // [rsp+8h] [rbp-E0h]
  float __args; // [rsp+14h] [rbp-D4h] BYREF
  std::vector<RBX::Graphics::PlantingPoint> *v81; // [rsp+18h] [rbp-D0h]
  __int64 v82; // [rsp+20h] [rbp-C8h]
  __int64 v83; // [rsp+28h] [rbp-C0h]
  std::uniform_int_distribution<long>::param_type v84; // [rsp+30h] [rbp-B8h] BYREF
  std::uniform_int_distribution<long> v85; // [rsp+40h] [rbp-A8h] BYREF
  RBX::Random v86; // [rsp+58h] [rbp-90h] BYREF
  float v87; // [rsp+64h] [rbp-84h] BYREF
  uint64_t v88; // [rsp+68h] [rbp-80h]
  unsigned __int64 *v89; // [rsp+70h] [rbp-78h]
  unsigned __int64 *v90; // [rsp+78h] [rbp-70h]
  float *v91; // [rsp+80h] [rbp-68h]
  unsigned __int64 *v92; // [rsp+88h] [rbp-60h]
  float *v93; // [rsp+90h] [rbp-58h]
  const RBX::Extents *v94; // [rsp+98h] [rbp-50h]
  __m128 v95; // [rsp+A0h] [rbp-48h]

  v5 = *(_QWORD *)plantingPoints;
  *((_QWORD *)plantingPoints + 1) = *(_QWORD *)plantingPoints;
  v6 = *((_QWORD *)input + 3);
  v7 = *((_QWORD *)input + 4);
  if ( (unsigned __int64)((v7 - v6) >> 2) < 3 )
  {
    v70 = 0;
    v69 = v5;
  }
  else
  {
    v94 = extents;
    v9 = 0;
    v10 = 8;
    v11 = (__m128)0x3F800000u;
    v78 = 0;
    do
    {
      if ( !*(_BYTE *)(*((_QWORD *)input + 6) + (v9 >> 1)) )
      {
        v12 = *(_QWORD *)input;
        v13 = 16LL * *(unsigned int *)(v6 + v10 - 8);
        if ( !*(_BYTE *)(*(_QWORD *)input + v13 + 12) && !*(_BYTE *)(v12 + 16LL * *(unsigned int *)(v6 + v10 - 4) + 12) )
        {
          v14 = 16LL * *(unsigned int *)(v6 + v10);
          if ( !*(_BYTE *)(v12 + v14 + 12) )
          {
            v83 = 16LL * *(unsigned int *)(v6 + v10 - 4);
            v82 = v14;
            v81 = plantingPoints;
            v15 = *(_BYTE *)(v12 + v13 + 13);
            v77 = this;
            v16 = *((_BYTE *)this + 224);
            v17 = 0;
            if ( !stru_2ABA8E8.value )
              v17 = *((_BYTE *)v77 + 225) == v15;
            if ( !v17 && v16 != (char)v15 )
            {
              v18 = 0;
              v19 = *(_BYTE *)(v12 + v83 + 13);
              if ( !stru_2ABA8E8.value )
                v18 = *((_BYTE *)v77 + 225) == v19;
              if ( !v18 && v16 != (char)v19 )
              {
                v20 = 0;
                v21 = *(_BYTE *)(v12 + v82 + 13);
                if ( !stru_2ABA8E8.value )
                  v20 = *((_BYTE *)v77 + 225) == v21;
                if ( !v20 && v16 != (char)v21 )
                  goto LABEL_17;
              }
            }
            v22 = v83;
            v23 = (__m128)*(unsigned int *)(v12 + v83);
            v24 = (__m128)*(unsigned int *)(v12 + v13);
            v23.m128_f32[0] = v23.m128_f32[0] - v24.m128_f32[0];
            v25 = (__m128)*(unsigned __int64 *)(v12 + v13 + 4);
            v26 = _mm_sub_ps((__m128)*(unsigned __int64 *)(v12 + v83 + 4), v25);
            v27 = v82;
            v28 = (__m128)*(unsigned int *)(v12 + v82 + 4);
            v28.m128_f32[0] = v28.m128_f32[0] - v25.m128_f32[0];
            v29 = (__m128)_mm_shuffle_epi32((__m128i)v25, 229);
            v30 = _mm_sub_ps(
                    _mm_unpacklo_ps((__m128)*(unsigned int *)(v12 + v82 + 8), (__m128)*(unsigned int *)(v12 + v82)),
                    _mm_shuffle_ps(_mm_shuffle_ps(v24, v29, 0), v29, 226));
            v31 = _mm_mul_ps(v26, v30);
            v32 = v23;
            v23.m128_f32[0] = v23.m128_f32[0] * v28.m128_f32[0];
            v33 = _mm_unpacklo_ps(v28, v30);
            v30.m128_f32[0] = _mm_shuffle_ps(v30, v30, 229).m128_f32[0] * v26.m128_f32[0];
            v34 = _mm_shuffle_ps(v26, v26, 229);
            v35 = _mm_sub_ps(v31, _mm_mul_ps(v33, _mm_shuffle_ps(_mm_shuffle_ps(v32, v34, 0), v34, 226)));
            v23.m128_f32[0] = v23.m128_f32[0] - v30.m128_f32[0];
            v36 = _mm_mul_ps(v35, v35);
            v33.m128_f32[0] = _mm_shuffle_ps(v36, v36, 229).m128_f32[0] + v36.m128_f32[0];
            HIDWORD(v37) = v23.m128_i32[1];
            *(float *)&v37 = fsqrt((float)(v23.m128_f32[0] * v23.m128_f32[0]) + v33.m128_f32[0]);
            v38 = v11;
            v38.m128_f32[0] = v11.m128_f32[0] / *(float *)&v37;
            v39 = _mm_mul_ps(_mm_shuffle_ps(v38, v38, 224), v35);
            _mm_storel_ps((double *)&v85.__p_.__a_, v39);
            *(float *)&v85.__p_.__b_ = v23.m128_f32[0] * (float)(v11.m128_f32[0] / *(float *)&v37);
            if ( (float)((float)(*(float *)&v85.__p_.__b_ * 0.0)
                       + (float)((float)(v39.m128_f32[0] * 0.0) + _mm_shuffle_ps(v39, v39, 229).m128_f32[0])) >= 0.69999999 )
            {
              v88 = hash;
              v40 = (char *)(v13 + v12 + 13);
              v90 = (unsigned __int64 *)(v12 + v22);
              v89 = (unsigned __int64 *)(v12 + v13);
              v91 = (float *)(v12 + v22 + 8);
              v92 = (unsigned __int64 *)(v12 + v27);
              v93 = (float *)(v12 + v27 + 8);
              v41 = *(unsigned __int16 *)(v12 + v13 + 14)
                  + (*(unsigned __int16 *)(v12 + v22 + 14) << 8)
                  + (*(unsigned __int16 *)(v12 + v27 + 14) << 16);
              RBX::Random::Random(&v86, v41);
              if ( stru_2ABA740.value )
                v78 ^= v41 + (v78 << 6) + (v78 >> 2) + 2654435769u;
              v42 = (__m128)0x3FC3333340000000uLL;
              *(double *)v42.m128_u64 = RBX::Random::nextNumber(&v86, v37, 0.449999988079071);
              v42.m128_f32[0] = *(double *)v42.m128_u64;
              v95 = v42;
              *(double *)v42.m128_u64 = RBX::Random::nextNumber(&v86, v37, 0.449999988079071);
              v43 = v95.m128_f32[0];
              v44 = 0;
              v44.m128_f32[0] = *(double *)v42.m128_u64;
              v11 = (__m128)0x3F800000u;
              v45 = (__m128)0x3F800000u;
              v45.m128_f32[0] = (float)(1.0 - v95.m128_f32[0]) - v44.m128_f32[0];
              v46 = _mm_sub_ps(
                      _mm_mul_ps(
                        _mm_add_ps(
                          _mm_mul_ps(_mm_shuffle_ps(v45, v45, 224), (__m128)*v92),
                          _mm_add_ps(
                            _mm_mul_ps(_mm_shuffle_ps(v44, v44, 224), (__m128)*v90),
                            _mm_mul_ps(_mm_shuffle_ps(v95, v95, 224), (__m128)*v89))),
                        (__m128)xmmword_3E5980),
                      _mm_mul_ps(
                        _mm_add_ps((__m128)*(unsigned __int64 *)&v94->high.x, (__m128)*(unsigned __int64 *)&v94->low.x),
                        *(__m128 *)&stru_3EB1B0.x));
              v47 = (float)((float)((float)(*v93 * v45.m128_f32[0])
                                  + (float)((float)(*v91 * v44.m128_f32[0])
                                          + (float)(*(float *)(v40 - 5) * v95.m128_f32[0])))
                          * 4.0)
                  - (float)((float)(v94->low.z + v94->high.z) * 0.5);
              _mm_storel_ps((double *)&v84.__a_, v46);
              *(float *)&v84.__b_ = v47;
              v48 = *v40;
              v49 = *((_BYTE *)v77 + 224);
              v50 = v49 == *v40;
              if ( stru_2ABA8E8.value )
              {
                v51 = *(_BYTE *)(v12 + v83 + 13);
                v52 = v49 == v51;
                v53 = *(_BYTE *)(v12 + v82 + 13);
                v54 = 0;
              }
              else
              {
                v55 = *((_BYTE *)v77 + 225);
                v50 = v49 == v48 || v55 == v48;
                v51 = *(_BYTE *)(v12 + v83 + 13);
                v52 = v49 == v51 || v55 == v51;
                v53 = *(_BYTE *)(v12 + v82 + 13);
                v54 = v55 == v53;
              }
              v56 = 0;
              v57 = v49 == v53;
              v58 = 0.0;
              v59 = 1.0;
              if ( !v50 )
                v59 = 0.0;
              LOBYTE(v56) = v57;
              v60 = 1.0;
              if ( !v52 )
                v60 = 0.0;
              v61 = 0.0;
              if ( v56 | v54 )
                v61 = 1.0;
              v62 = (float)(v45.m128_f32[0] * v61) + (float)((float)(v44.m128_f32[0] * v60) + (float)(v43 * v59));
              v87 = v62;
              __args = 0.0;
              this = v77;
              if ( !stru_2ABA8E8.value )
              {
                v63 = *((_BYTE *)v77 + 225);
                v64 = (float)(1.0 / (float)((float)(v60 + v59) + v61));
                v65 = v64;
                if ( v51 != v63 )
                  v65 = 0.0;
                v66 = v64;
                if ( v48 != v63 )
                  v66 = 0.0;
                v67 = v65 + v66;
                if ( v53 != v63 )
                  v64 = 0.0;
                v58 = v67 + v64;
                __args = v58;
              }
              plantingPoints = v81;
              v68 = *((_QWORD *)v81 + 1);
              if ( v68 >= *((_QWORD *)v81 + 2) )
              {
                std::vector<RBX::Graphics::PlantingPoint>::__emplace_back_slow_path<G3D::Vector3 &,float &,G3D::Vector3 &,float &>(
                  v81,
                  (G3D::Vector3 *)&v84,
                  &v87,
                  (G3D::Vector3 *)&v85,
                  &__args);
                v11 = (__m128)0x3F800000u;
                this = v77;
                plantingPoints = v81;
              }
              else
              {
                *(_WORD *)v68 = (int)(float)(v46.m128_f32[0] * 256.0);
                *(_WORD *)(v68 + 2) = (int)(float)(_mm_shuffle_ps(v46, v46, 229).m128_f32[0] * 256.0);
                *(_WORD *)(v68 + 4) = (int)(float)(v47 * 256.0);
                *(_WORD *)(v68 + 6) = (int)(float)(v62 * 16384.0);
                *(_BYTE *)(v68 + 8) = (int)(float)((float)(*(float *)&v85.__p_.__a_ * 128.0) + 127.0);
                *(_BYTE *)(v68 + 9) = (int)(float)((float)(*((float *)&v85.__p_.__a_ + 1) * 128.0) + 127.0);
                *(_BYTE *)(v68 + 10) = (int)(float)((float)(*(float *)&v85.__p_.__b_ * 128.0) + 127.0);
                *(_BYTE *)(v68 + 11) = (int)(float)(v58 * 255.0);
                *((_QWORD *)plantingPoints + 1) += 12LL;
              }
              hash = v88;
              v6 = *((_QWORD *)input + 3);
              v7 = *((_QWORD *)input + 4);
            }
            else
            {
LABEL_17:
              plantingPoints = v81;
              this = v77;
            }
          }
        }
      }
      ++v9;
      v10 += 12;
    }
    while ( v9 < ((v7 - v6) >> 2) / 3uLL );
    v69 = *(_QWORD *)plantingPoints;
    v5 = *((_QWORD *)plantingPoints + 1);
    v70 = v78;
  }
  RBX::Random::Random(&v86, hash);
  v71 = v5 - v69;
  if ( (__int64)(v5 - v69) >= 13 )
  {
    v79 = v70;
    v85 = (std::uniform_int_distribution<long>)_mm_slli_si128((__m128i)0x7FFFFFFFFFFFFFFFuLL, 8);
    v72 = v5 - 12;
    if ( v72 > v69 )
    {
      v73 = v71 / 0xC - 1;
      do
      {
        v84.__a_ = 0;
        v84.__b_ = v73;
        v74 = std::uniform_int_distribution<long>::operator()<RBX::random_generator>(
                &v85,
                (RBX::random_generator *)&v86,
                &v84);
        if ( v74 )
        {
          LODWORD(v84.__b_) = *(_DWORD *)(v69 + 8);
          v84.__a_ = *(_QWORD *)v69;
          v75 = 3 * v74;
          *(_DWORD *)(v69 + 8) = *(_DWORD *)(v69 + 4 * v75 + 8);
          *(_QWORD *)v69 = *(_QWORD *)(v69 + 4 * v75);
          *(_DWORD *)(v69 + 4 * v75 + 8) = v84.__b_;
          *(_QWORD *)(v69 + 4 * v75) = v84.__a_;
        }
        v69 += 12LL;
        --v73;
      }
      while ( v69 < v72 );
    }
    return v79;
  }
  return v70;
}


// Address: 0x203bcc0 | Name: _ZN3RBX8Graphics13SmoothCluster10plantGrassERN5boost10scoped_ptrINS0_17GrassRenderEntityEEERKNS_7ExtentsENSt3__16vectorINS0_13PlantingPointENSA_9allocatorISC_EEEEb
char __fastcall RBX::Graphics::SmoothCluster::plantGrass(
        _QWORD *a1,
        boost::scoped_ptr<RBX::Graphics::GrassRenderEntity> *a2,
        RBX::Extents *a3,
        __int64 *a4,
        _BOOL4 a5)
{
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  float v7; // xmm0_4
  unsigned __int64 v8; // rbp
  const std::vector<RBX::Graphics::GrassGraphicsVertex> *v9; // rbx
  bool v10; // si
  int v11; // edx
  int v12; // ecx
  unsigned int v13; // eax
  int v14; // xmm0_4
  __int64 v15; // rcx
  std::vector<RBX::Graphics::GrassGraphicsVertex>::size_type v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r14
  __int64 v19; // r15
  int Integer; // eax
  __int64 v21; // rdx
  __int64 v22; // rsi
  char *v23; // rax
  char *v24; // rsi
  float v25; // xmm5_4
  float v26; // xmm0_4
  float v27; // xmm4_4
  float v28; // xmm6_4
  float v29; // xmm6_4
  float v30; // xmm7_4
  float v31; // xmm2_4
  float v32; // xmm5_4
  float v33; // xmm0_4
  __int64 v34; // rcx
  float v35; // xmm4_4
  float v36; // xmm1_4
  __m128 v37; // xmm1
  float v38; // xmm0_4
  unsigned __int64 v39; // r12
  __int64 v40; // r13
  unsigned __int64 *v41; // r15
  float v42; // xmm6_4
  float v43; // xmm5_4
  float v44; // xmm1_4
  double v45; // xmm2_8
  float v46; // xmm3_4
  float Number; // xmm0_4
  float v48; // xmm0_4
  int64_t v49; // rax
  float v50; // xmm7_4
  float v51; // xmm11_4
  float v52; // xmm5_4
  float v53; // xmm10_4
  float v54; // xmm13_4
  float v55; // xmm1_4
  float v56; // xmm3_4
  float v57; // xmm2_4
  int v58; // r14d
  int v59; // ebp
  int v60; // r11d
  int v61; // r9d
  float v62; // xmm11_4
  float v63; // xmm1_4
  float v64; // xmm3_4
  float v65; // xmm7_4
  float v66; // xmm12_4
  float v67; // xmm0_4
  int v68; // edi
  float v69; // xmm4_4
  float v70; // xmm3_4
  float v71; // xmm6_4
  float v72; // xmm4_4
  int v73; // esi
  float v74; // xmm3_4
  float v75; // xmm5_4
  int v76; // eax
  float v77; // xmm1_4
  float v78; // xmm10_4
  float v79; // xmm12_4
  float v80; // xmm5_4
  unsigned __int64 v81; // rcx
  float v82; // xmm0_4
  int v83; // esi
  unsigned __int64 v84; // rdx
  int v85; // r14d
  float v86; // xmm1_4
  float v87; // xmm0_4
  int v88; // edx
  int v89; // ecx
  int v90; // r8d
  RBX::Graphics::SmoothCluster *v91; // rdi
  uint64_t v92; // rax
  bool v93; // cl
  char result; // al
  volatile signed __int32 *state; // rbx
  bool v96; // [rsp+13h] [rbp-145h]
  float v97; // [rsp+14h] [rbp-144h]
  float v98; // [rsp+18h] [rbp-140h]
  bool v99; // [rsp+20h] [rbp-138h]
  float v100; // [rsp+24h] [rbp-134h]
  float v101; // [rsp+28h] [rbp-130h]
  float v102; // [rsp+2Ch] [rbp-12Ch]
  int v103; // [rsp+30h] [rbp-128h]
  int v104; // [rsp+34h] [rbp-124h]
  float v105; // [rsp+38h] [rbp-120h]
  float v106; // [rsp+3Ch] [rbp-11Ch]
  RBX::Random v107[2]; // [rsp+40h] [rbp-118h] BYREF
  __int64 v108; // [rsp+58h] [rbp-100h]
  __int64 v109; // [rsp+60h] [rbp-F8h]
  float v110; // [rsp+68h] [rbp-F0h]
  int v111; // [rsp+6Ch] [rbp-ECh]
  int v112; // [rsp+70h] [rbp-E8h]
  float v113; // [rsp+74h] [rbp-E4h]
  int v114; // [rsp+78h] [rbp-E0h]
  float v115; // [rsp+7Ch] [rbp-DCh]
  int v116; // [rsp+80h] [rbp-D8h]
  float v117; // [rsp+84h] [rbp-D4h]
  float v118; // [rsp+88h] [rbp-D0h]
  float v119; // [rsp+8Ch] [rbp-CCh]
  float v120; // [rsp+90h] [rbp-C8h]
  float v121; // [rsp+94h] [rbp-C4h]
  float v122; // [rsp+98h] [rbp-C0h]
  float v123; // [rsp+9Ch] [rbp-BCh]
  float v124; // [rsp+A0h] [rbp-B8h]
  float v125; // [rsp+A4h] [rbp-B4h]
  RBX::Graphics::SmoothCluster *v126; // [rsp+A8h] [rbp-B0h]
  unsigned __int64 v127; // [rsp+B0h] [rbp-A8h]
  const std::vector<RBX::Graphics::GrassGraphicsVertex> *v128; // [rsp+B8h] [rbp-A0h]
  unsigned __int64 v129; // [rsp+C0h] [rbp-98h]
  __int64 v130; // [rsp+C8h] [rbp-90h]
  __int64 v131; // [rsp+D0h] [rbp-88h]
  unsigned __int64 v132; // [rsp+D8h] [rbp-80h]
  boost::scoped_ptr<RBX::Graphics::GrassRenderEntity> *v133; // [rsp+E0h] [rbp-78h]
  RBX::Extents *v134; // [rsp+E8h] [rbp-70h]
  __int64 *v135; // [rsp+F0h] [rbp-68h]
  __int64 v136; // [rsp+F8h] [rbp-60h]
  __int64 v137; // [rsp+100h] [rbp-58h]
  char *v138; // [rsp+108h] [rbp-50h]
  size_t n; // [rsp+110h] [rbp-48h]
  unsigned __int64 v140; // [rsp+118h] [rbp-40h]
  char *v141; // [rsp+120h] [rbp-38h]

  v134 = a3;
  v133 = a2;
  a1[12] = a1[11];
  v5 = a4[1];
  v135 = a4;
  v6 = 0xAAAAAAAAAAAAAAABLL * ((v5 - *a4) >> 2);
  if ( (v6 & 0x8000000000000000LL) != 0LL )
    v7 = (float)(int)((v6 >> 1) | v6 & 1) + (float)(int)((v6 >> 1) | v6 & 1);
  else
    v7 = (float)(int)v6;
  v8 = (unsigned int)(int)v7;
  v9 = (const std::vector<RBX::Graphics::GrassGraphicsVertex> *)(a1 + 11);
  if ( v7 >= 9.223372e18 )
    v8 = (unsigned int)(int)(float)(v7 - 9.223372e18) ^ 0x8000000000000000LL;
  v10 = dword_2869E78 > 99;
  v11 = 1;
  if ( dword_2869E88 > 0 )
    v11 = dword_2869E88;
  v12 = 16;
  if ( v11 < 17 )
    v12 = v11;
  v13 = 8;
  if ( dword_2869E78 < 100 )
    v13 = v12;
  if ( a5 )
    *(float *)&v14 = 0.85000002;
  else
    *(float *)&v14 = 1.0;
  v102 = *(float *)&v14;
  v126 = (RBX::Graphics::SmoothCluster *)a1;
  v15 = 13;
  if ( a5 )
    v15 = v13;
  v99 = a5;
  v109 = v15;
  v96 = a5 && v10;
  v132 = v8 * v15;
  v130 = 2LL * ((unsigned __int8)a5 & v10) + 3;
  v16 = v130 * v8 * v15;
  if ( v16 )
    std::vector<RBX::Graphics::GrassGraphicsVertex>::__append(
      (std::vector<RBX::Graphics::GrassGraphicsVertex> *)(a1 + 11),
      v16);
  if ( v8 )
  {
    v110 = (float)(int)v109;
    n = 12 * v130;
    v138 = (char *)&unk_58B650 + 128 * (unsigned __int64)!v99 + 4;
    v17 = 0;
    v128 = (const std::vector<RBX::Graphics::GrassGraphicsVertex> *)(a1 + 11);
    v127 = v8;
    do
    {
      v131 = v17;
      v18 = *v135;
      v19 = 3 * v17;
      RBX::Random::Random(
        v107,
        *(__int16 *)(*v135 + 12 * v17)
      + (__int64)(*(unsigned __int16 *)(*v135 + 12 * v17 + 2) << 16)
      + ((__int64)*(__int16 *)(*v135 + 12 * v17 + 4) << 32));
      Integer = RBX::Random::nextInteger(v107, 0, 511);
      v21 = v131;
      v22 = 52LL * Integer;
      v23 = (char *)&dword_2AD0110[8 * Integer];
      v24 = (char *)&unk_2AC9910 + v22;
      if ( v96 )
        v24 = v23;
      if ( (int)v109 > 0 )
      {
        v25 = (float)*(unsigned __int8 *)(v18 + 4 * v19 + 8);
        v26 = (float)*(__int16 *)(v18 + 4 * v19 + 2) * 0.00390625;
        v27 = (float)*(__int16 *)(v18 + 4 * v19 + 4) * 0.00390625;
        v28 = (float)*(unsigned __int8 *)(v18 + 4 * v19 + 9);
        v29 = (float)((float)(v28 + v28) / 255.0) + -1.0;
        v30 = (float)*(unsigned __int8 *)(v18 + 4 * v19 + 10);
        v31 = (float)*(__int16 *)(v18 + 4 * v19 + 6) * 0.000061035156;
        v125 = (float)*(__int16 *)(v18 + 4 * v19) * 0.00390625;
        v123 = (float)((float)(v25 + v25) / 255.0) + -1.0;
        v32 = (float)(v31 * 0.0) + v26;
        v33 = (float)(v26 * v29) + (float)(v125 * v123);
        v124 = v27;
        v34 = (unsigned int)(int)(float)(v31 * v110);
        v121 = (float)((float)(v30 + v30) / 255.0) + -1.0;
        v35 = v27 * v121;
        if ( (int)v34 <= 2 )
          v34 = 3;
        v140 = v34;
        v36 = (float)*(unsigned __int8 *)(v18 + 4 * v19 + 11);
        v118 = v35 + v33;
        v37.m128_f32[0] = v36 / 255.0;
        LODWORD(v38) = _mm_cmplt_ss((__m128)0LL, v37).m128_u32[0] & 0x43000000;
        v122 = v29;
        v119 = v32;
        v117 = v29 * v32;
        v120 = v31;
        v106 = v102 * v31;
        v104 = (int)(float)(v38 + 127.0) << 24;
        v111 = (int)(float)(v38 + 38.100002) << 24;
        v103 = (int)(float)(v38 + 0.0) << 24;
        v39 = 0;
        v141 = v24;
        do
        {
          v40 = *(_QWORD *)v9;
          v41 = (unsigned __int64 *)(*(_QWORD *)v9 + 12 * v130 * (v21 + v8 * *(int *)&v24[4 * v39]));
          if ( v39 >= v140 )
          {
            memcpy(v41, (const void *)(v40 + 12 * v130 * (v21 + v8 * *(int *)&v24[4 * v39 - 4])), n);
          }
          else
          {
            v129 = 3 * v130 * (v21 + v8 * *(int *)&v24[4 * v39]);
            v42 = (float)((float)(*(float *)&v138[8 * v39 - 4] + *(float *)&v138[8 * v39 - 4]) * v120) + v125;
            v43 = (float)((float)(*(float *)&v138[8 * v39] + *(float *)&v138[8 * v39]) * v120) + v124;
            v44 = (float)((float)(v121 * v43) + (float)((float)(v123 * v42) + v117)) - v118;
            *(_QWORD *)&v45 = LODWORD(v122);
            *(float *)&v45 = v122 * v44;
            v100 = v42 - (float)(v123 * v44);
            v97 = v119 - (float)(v122 * v44);
            v101 = v43 - (float)(v44 * v121);
            v46 = fminf(1.0, fmaxf(0.0, (float)dword_2869E78 * 0.0099999998));
            Number = RBX::Random::nextNumber(v107, v45, (float)((float)(v46 * 1.8) + 2.0));
            v105 = Number * v106;
            v48 = RBX::Random::nextNumber(v107, v45, (float)((float)(v46 * 0.15000001) + 0.15000001));
            v49 = 60 * RBX::Random::nextInteger(v107, 0, 1023);
            v50 = *(float *)((char *)&unk_2ABA910 + v49) * (float)(v48 * v106);
            v51 = *(float *)((char *)&unk_2ABA910 + v49 + 4) * (float)(v48 * v106);
            v52 = (float)(v48 * v106) * *(float *)((char *)&unk_2ABA910 + v49 + 8);
            if ( v96 )
            {
              v53 = v50 * 0.69999999;
              v54 = v51 * 0.69999999;
              v115 = (float)(*(float *)((char *)&unk_2ABA910 + v49 + 12) * v105) * 0.69999999;
              v55 = *(float *)((char *)&unk_2ABA910 + v49 + 36);
              v56 = *(float *)((char *)&unk_2ABA910 + v49 + 40);
              v57 = *(float *)((char *)&unk_2ABA910 + v49 + 44);
              v98 = *(float *)((char *)&unk_2ABA910 + v49 + 48);
              v58 = (int)(float)((float)(v100 - v50) * 256.0);
              v59 = (int)(float)((float)(v97 - v51) * 256.0);
              LODWORD(v108) = (int)(float)((float)(v101 - v52) * 256.0);
              v114 = (int)(float)((float)(v55 * 128.0) + 127.0);
              v60 = (int)(float)((float)(v56 * 128.0) + 127.0);
              v113 = *(float *)((char *)&unk_2ABA910 + v49 + 52);
              v61 = (int)(float)((float)(v50 + v100) * 256.0);
              v137 = (unsigned int)(int)(float)((float)(v51 + v97) * 256.0);
              v116 = (int)(float)((float)(v52 + v101) * 256.0);
              v62 = *(float *)((char *)&unk_2ABA910 + v49 + 56);
              v63 = v55 + v98;
              v64 = v56 + v113;
              v136 = (unsigned int)(int)(float)((float)((float)(v115 - (float)(v50 * 0.69999999)) + v100) * 256.0);
              v65 = (float)(*(float *)((char *)&unk_2ABA910 + v49 + 16) * v105) * 0.69999999;
              v66 = v52 * 0.69999999;
              v67 = (float)(*(float *)((char *)&unk_2ABA910 + v49 + 20) * v105) * 0.69999999;
              v68 = (int)(float)((float)((float)(v67 - (float)(v52 * 0.69999999)) + v101) * 256.0);
              v69 = fsqrt(
                      (float)((float)(v57 + v62) * (float)(v57 + v62))
                    + (float)((float)(v64 * v64) + (float)(v63 * v63)));
              v112 = (int)(float)((float)((float)(v63 * (float)(1.0 / v69)) * 128.0) + 127.0);
              v70 = v64 * (float)(1.0 / v69);
              v71 = (float)(1.0 / v69) * (float)(v57 + v62);
              v72 = *(float *)((char *)&unk_2ABA910 + v49 + 24);
              v73 = (int)(float)((float)(v70 * 128.0) + 127.0);
              v74 = *(float *)((char *)&unk_2ABA910 + v49 + 28);
              v75 = *(float *)((char *)&unk_2ABA910 + v49 + 32);
              v76 = ((unsigned __int8)(int)(float)((float)(v57 * 128.0) + 127.0) << 16)
                  | ((unsigned __int8)v60 << 8)
                  | v104
                  | (unsigned __int8)v114;
              v77 = v115;
              v78 = v53 + v115;
              *v41 = ((unsigned __int64)(unsigned __int16)v108 << 32)
                   | ((unsigned __int64)(unsigned __int16)v59 << 16)
                   | (unsigned __int16)v58
                   | 0x19000000000000LL;
              v108 = (unsigned int)(int)(float)((float)(v78 + v100) * 256.0);
              *(_DWORD *)(v40 + 4 * v129 + 8) = v76;
              v79 = (float)((float)(v66 + v67) + v101) * 256.0;
              *(unsigned __int64 *)((char *)v41 + 12) = ((unsigned __int64)(unsigned __int16)v116 << 32)
                                                      | ((unsigned __int64)(unsigned __int16)v137 << 16)
                                                      | (unsigned __int16)v61
                                                      | 0x19000000000000LL;
              v80 = (float)((float)((float)((float)(v75 * v105) * 0.30000001) + v67) + v101) * 256.0;
              *((_DWORD *)v41 + 5) = v76;
              v81 = (unsigned __int64)(unsigned int)(int)(float)((float)((float)(v105 * 0.69999999) + 0.1) * 256.0) << 48;
              v82 = (float)(v113 * 128.0) + 127.0;
              v83 = ((unsigned __int8)(int)(float)((float)(v71 * 128.0) + 127.0) << 16)
                  | ((unsigned __int8)v73 << 8)
                  | v111
                  | (unsigned __int8)v112;
              v41[3] = ((unsigned __int64)(unsigned __int16)v68 << 32)
                     | ((unsigned __int64)(unsigned __int16)(int)(float)((float)((float)(v65 - v54) + v97) * 256.0) << 16)
                     | v81
                     | (unsigned __int16)v136;
              v84 = ((unsigned __int64)(unsigned __int16)(int)v79 << 32)
                  | ((unsigned __int64)(unsigned __int16)(int)(float)((float)((float)(v54 + v65) + v97) * 256.0) << 16)
                  | v81
                  | (unsigned __int16)v108;
              *((_DWORD *)v41 + 8) = v83;
              *(unsigned __int64 *)((char *)v41 + 36) = v84;
              *((_DWORD *)v41 + 11) = v83;
              v41[6] = ((unsigned __int64)(unsigned __int16)(int)v80 << 32)
                     | ((unsigned __int64)(unsigned __int16)(int)(float)((float)((float)((float)((float)(v74 * v105)
                                                                                               * 0.30000001)
                                                                                       + v65)
                                                                               + v97)
                                                                       * 256.0) << 16)
                     | ((unsigned __int64)(unsigned int)(int)(float)((float)(v105 + 0.1) * 256.0) << 48)
                     | (unsigned __int16)(int)(float)((float)((float)((float)((float)(v72 * v105) * 0.30000001) + v77)
                                                            + v100)
                                                    * 256.0);
              *((_DWORD *)v41 + 14) = ((unsigned __int8)(int)(float)((float)(v62 * 128.0) + 127.0) << 16)
                                    | ((unsigned __int8)(int)v82 << 8)
                                    | v103
                                    | (unsigned __int8)(int)(float)((float)(v98 * 128.0) + 127.0);
            }
            else
            {
              v85 = (int)(float)((float)((float)(*(float *)((char *)&unk_2ABA910 + v49 + 12) * v105) + v100) * 256.0);
              v86 = (float)((float)(*(float *)((char *)&unk_2ABA910 + v49 + 16) * v105) + v97) * 256.0;
              v87 = (float)((float)(*(float *)((char *)&unk_2ABA910 + v49 + 20) * v105) + v101) * 256.0;
              v88 = ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&unk_2ABA910 + v49 + 44) * 128.0) + 127.0) << 16)
                  | ((unsigned __int8)(int)(float)((float)(*(float *)((char *)&unk_2ABA910 + v49 + 40) * 128.0) + 127.0) << 8)
                  | (unsigned __int8)(int)(float)((float)(*(float *)((char *)&unk_2ABA910 + v49 + 36) * 128.0) + 127.0);
              *v41 = ((unsigned __int64)(unsigned __int16)(int)(float)((float)(v101 - v52) * 256.0) << 32)
                   | ((unsigned __int64)(unsigned __int16)(int)(float)((float)(v97 - v51) * 256.0) << 16)
                   | (unsigned __int16)(int)(float)((float)(v100 - v50) * 256.0)
                   | 0x19000000000000LL;
              *(_DWORD *)(v40 + 4 * v129 + 8) = v104 | v88;
              *(unsigned __int64 *)((char *)v41 + 12) = ((unsigned __int64)(unsigned __int16)(int)(float)((float)(v52 + v101) * 256.0) << 32)
                                                      | ((unsigned __int64)(unsigned __int16)(int)(float)((float)(v51 + v97) * 256.0) << 16)
                                                      | (unsigned __int16)(int)(float)((float)(v50 + v100) * 256.0)
                                                      | 0x19000000000000LL;
              *((_DWORD *)v41 + 5) = v104 | v88;
              v41[3] = ((unsigned __int64)(unsigned __int16)(int)v87 << 32)
                     | ((unsigned __int64)(unsigned __int16)(int)v86 << 16)
                     | ((unsigned __int64)(unsigned int)(int)(float)((float)(v105 + 0.1) * 256.0) << 48)
                     | (unsigned __int16)v85;
              *((_DWORD *)v41 + 8) = v103 | v88;
            }
            v9 = v128;
            v8 = v127;
          }
          ++v39;
          v21 = v131;
          v24 = v141;
        }
        while ( v109 != v39 );
      }
      v17 = v21 + 1;
    }
    while ( v17 != v8 );
  }
  v89 = 3;
  if ( v96 )
    v89 = 9;
  v90 = v89 * v132;
  if ( v96 )
  {
    v91 = v126;
    v107[0] = *(RBX::Random *)((char *)v126 + 112);
    v92 = *((_QWORD *)v126 + 15);
    v107[1].state = v92;
    v93 = v99;
    if ( v92 )
      _InterlockedAdd((volatile signed __int32 *)(v92 + 8), 1u);
  }
  else
  {
    *(_OWORD *)&v107[0].state = 0;
    v91 = v126;
    v93 = v99;
  }
  result = RBX::Graphics::SmoothCluster::uploadGeometryGrass(
             v91,
             v133,
             v134,
             v9,
             v90,
             (const boost::shared_ptr<RBX::Graphics::Buffer>_0 *)v107,
             v93);
  state = (volatile signed __int32 *)v107[1].state;
  if ( v107[1].state && !_InterlockedSub((volatile signed __int32 *)(v107[1].state + 8), 1u) )
  {
    result = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)state + 16LL))(state);
    if ( !_InterlockedSub(state + 3, 1u) )
      return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)state + 24LL))(state);
  }
  return result;
}


// Address: 0x203cac0 | Name: _ZN3RBX8Graphics13SmoothCluster19uploadGeometryGrassERN5boost10scoped_ptrINS0_17GrassRenderEntityEEERKNS_7ExtentsERKNSt3__16vectorINS0_19GrassGraphicsVertexENSA_9allocatorISC_EEEEiRKNS2_10shared_ptrINS0_6BufferEEEb
char __fastcall RBX::Graphics::SmoothCluster::uploadGeometryGrass(
        RBX::Graphics::SmoothCluster *this,
        boost::scoped_ptr<RBX::Graphics::GrassRenderEntity> *grass,
        const RBX::Extents *extents,
        const std::vector<RBX::Graphics::GrassGraphicsVertex> *grassVertices,
        int indices,
        const boost::shared_ptr<RBX::Graphics::Buffer>_0 *ib,
        char a7)
{
  RBX::Graphics::GrassRenderEntity *px; // rdi
  __int64 v12; // r13
  RBX::Graphics::Device *v13; // r14
  unsigned int v14; // r13d
  const boost::shared_ptr<RBX::Graphics::VertexLayout> *GrassVertexLayout; // rax
  char *v16; // r13
  __m128 v17; // xmm1
  float v18; // xmm2_4
  char *v19; // rbx
  const boost::shared_ptr<RBX::Graphics::Material> *GrassMaterial; // rax
  int v21; // xmm1_4
  unsigned __int32 v22; // xmm0_4
  int v23; // edx
  int v24; // xmm0_4
  RBX::Graphics::GrassRenderEntity *v26; // rdi
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v28; // rbx
  boost::detail::sp_counted_base *v29; // rbx
  int count; // [rsp+Ch] [rbp-8Ch]
  boost::shared_ptr<RBX::Graphics::Buffer> vertexBuffer; // [rsp+10h] [rbp-88h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> *indexBuffer[2]; // [rsp+20h] [rbp-78h]
  boost::shared_ptr<RBX::Graphics::Geometry> geometry; // [rsp+38h] [rbp-60h] BYREF
  RBX::Graphics::GeometryBatch geometryShadow; // [rsp+48h] [rbp-50h] BYREF

  indexBuffer[0] = (boost::shared_ptr<RBX::Graphics::Buffer> *)ib;
  px = grass->px;
  grass->px = 0;
  if ( px )
    (*((void (__fastcall **)(RBX::Graphics::GrassRenderEntity *))px->_vptr$Renderable + 1))(px);
  v12 = *((_QWORD *)grassVertices + 1);
  if ( *(_QWORD *)grassVertices == v12 )
    return 0;
  count = indices;
  v13 = *(RBX::Graphics::Device **)(*((_QWORD *)this + 7) + 8LL);
  v14 = (v12 - *(_QWORD *)grassVertices) & 0xFFFFFFFC;
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer> *, RBX::Graphics::Device *, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v13 + 120LL))(
    &vertexBuffer,
    v13,
    0,
    v14,
    12,
    0);
  GrassVertexLayout = RBX::Graphics::SmoothCluster::getGrassVertexLayout(this);
  RBX::Graphics::Device::createGeometry(v13, GrassVertexLayout, &vertexBuffer, indexBuffer[0], 0);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)vertexBuffer.px + 56LL))(
    vertexBuffer.px,
    0,
    *(_QWORD *)grassVertices,
    v14);
  RBX::Graphics::GeometryBatch::GeometryBatch(
    &geometryShadow,
    &geometry,
    RBX::Graphics::Geometry::Primitive::Primitive_Triangles,
    0,
    count);
  v16 = (char *)operator new(0x98u);
  RBX::Graphics::RenderNode::RenderNode(
    (RBX::Graphics::RenderNode *)v16,
    *((RBX::Graphics::VisualEngine **)this + 7),
    RBX::Graphics::CullableSceneNode::CullMode::CullMode_None,
    0);
  RBX::Graphics::CullableSceneNode::updateWorldBounds(
    (RBX::Graphics::CullableSceneNode *)v16,
    extents,
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 7) + 1616LL) + 112LL));
  v17 = _mm_mul_ps(
          _mm_add_ps((__m128)*(unsigned __int64 *)&extents->high.x, (__m128)*(unsigned __int64 *)&extents->low.x),
          *(__m128 *)&stru_3EB1B0.x);
  v18 = (float)(extents->low.z + extents->high.z) * 0.5;
  *(_OWORD *)(v16 + 104) = 0x3F800000u;
  *(_OWORD *)(v16 + 120) = 0x3F800000u;
  *((_DWORD *)v16 + 34) = 1065353216;
  *(__m128 *)indexBuffer = v17;
  _mm_storel_ps((double *)(v16 + 140), v17);
  *((float *)v16 + 37) = v18;
  v19 = (char *)operator new(0xB0u);
  GrassMaterial = RBX::Graphics::SmoothCluster::getGrassMaterial(this);
  RBX::Graphics::RenderEntity::RenderEntity(
    (RBX::Graphics::RenderEntity *)v19,
    (RBX::Graphics::RenderNode *)v16,
    &geometryShadow,
    &geometryShadow,
    GrassMaterial,
    RBX::Graphics::RenderQueue::Id::Id_Opaque,
    0xFFu,
    0);
  v21 = (int)indexBuffer[0];
  v22 = _mm_shuffle_ps(*(__m128 *)indexBuffer, *(__m128 *)indexBuffer, 229).m128_u32[0];
  *(_QWORD *)v19 = off_29A7270;
  *((_QWORD *)v19 + 14) = this;
  *((_QWORD *)v19 + 15) = v16;
  v23 = 3;
  if ( a7 )
    v23 = 9;
  *((_DWORD *)v19 + 41) = v23;
  v19[168] = a7;
  *((_DWORD *)v19 + 32) = v21;
  *((_DWORD *)v19 + 33) = v22;
  *((float *)v19 + 34) = v18;
  if ( a7 )
    v24 = 1017817771;
  else
    v24 = 1032358025;
  *(_OWORD *)(v19 + 140) = 0;
  *(_QWORD *)(v19 + 156) = 0x3F80000000000000LL;
  *((_DWORD *)v19 + 37) = v24;
  v26 = grass->px;
  grass->px = (RBX::Graphics::GrassRenderEntity *)v19;
  if ( v26 )
    (*((void (__fastcall **)(RBX::Graphics::GrassRenderEntity *))v26->_vptr$Renderable + 1))(v26);
  pi = geometryShadow.geometry.pn.pi_;
  if ( geometryShadow.geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometryShadow.geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v28 = geometry.pn.pi_;
  if ( geometry.pn.pi_ )
  {
    if ( !_InterlockedSub(&geometry.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 2))(v28);
      if ( !_InterlockedSub(&v28->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v28->_vptr$sp_counted_base + 3))(v28);
    }
  }
  v29 = vertexBuffer.pn.pi_;
  if ( vertexBuffer.pn.pi_ && !_InterlockedSub(&vertexBuffer.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 2))(v29);
    if ( !_InterlockedSub(&v29->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v29->_vptr$sp_counted_base + 3))(v29);
  }
  return 1;
}


// Address: 0x203ce80 | Name: _ZN3RBX8Graphics13SmoothCluster20getGrassVertexLayoutEv
const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *__fastcall RBX::Graphics::SmoothCluster::getGrassVertexLayout(
        RBX::Graphics::SmoothCluster *this)
{
  RBX::Graphics::Device *v2; // rsi
  boost::shared_ptr<RBX::Graphics::VertexLayout> VertexLayout; // rax
  volatile signed __int32 *v4; // r14
  __int128 v5; // [rsp+0h] [rbp-28h]

  if ( !*((_QWORD *)this + 18) )
  {
    if ( !(_BYTE)byte_2AD4138 && __cxa_guard_acquire(&byte_2AD4138) )
    {
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)stru_2AD4110,
        0,
        0,
        RBX::Graphics::VertexLayout::Format::Format_Short4,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
        0);
      RBX::Graphics::VertexLayout::Element::Element(
        (RBX::Graphics::VertexLayout::Element *)&stru_2AD4110[1],
        0,
        8u,
        RBX::Graphics::VertexLayout::Format::Format_Color,
        RBX::Graphics::VertexLayout::Semantic::Semantic_Normal,
        0);
      __cxa_guard_release(&byte_2AD4138);
    }
    v2 = *(RBX::Graphics::Device **)(*((_QWORD *)this + 7) + 8LL);
    VertexLayout = RBX::Graphics::Device::createVertexLayout(v2, stru_2AD4110, 2u, 0xCu);
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 19);
    *((_OWORD *)this + 9) = v5;
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v4 + 16LL))(
          v4,
          v2,
          VertexLayout.pn.pi_);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
      }
    }
  }
  return (const boost::shared_ptr<RBX::Graphics::VertexLayout>_0 *)((char *)this + 144);
}


// Address: 0x203cfe0 | Name: _ZN3RBX8Graphics13SmoothCluster16getGrassMaterialEv
const boost::shared_ptr<RBX::Graphics::Material> *__fastcall RBX::Graphics::SmoothCluster::getGrassMaterial(
        RBX::Graphics::SmoothCluster *this)
{
  const boost::shared_ptr<RBX::Graphics::Material> *v1; // r14
  RBX::Graphics::Material *v2; // r15
  __int128 v3; // xmm0
  volatile signed __int32 *v4; // r15
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::shared_count pn[2]; // [rsp+0h] [rbp-28h] BYREF

  v1 = (const boost::shared_ptr<RBX::Graphics::Material> *)((char *)this + 208);
  if ( !*((_QWORD *)this + 26) )
  {
    v2 = (RBX::Graphics::Material *)operator new(0x38u);
    RBX::Graphics::Material::Material(v2);
    pn[0].pi_ = (boost::detail::sp_counted_base *)v2;
    pn[1].pi_ = 0;
    boost::detail::sp_pointer_construct<RBX::Graphics::Material,RBX::Graphics::Material>(
      (boost::shared_ptr<RBX::Graphics::Material> *)pn,
      v2,
      &pn[1]);
    v3 = *(_OWORD *)&pn[0].pi_;
    *(_OWORD *)&pn[0].pi_ = 0;
    v4 = (volatile signed __int32 *)*((_QWORD *)this + 27);
    *((_OWORD *)this + 13) = v3;
    if ( v4 )
    {
      if ( !_InterlockedSub(v4 + 2, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
        if ( !_InterlockedSub(v4 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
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
    RBX::Graphics::Material::removeAllTechniques(*((RBX::Graphics::Material **)this + 26));
    RBX::Graphics::setupGrassTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      v1,
      "GrassHQVS",
      "GrassHQFS",
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE,
      1);
    RBX::Graphics::setupGrassTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      v1,
      "GrassVS",
      "GrassFS",
      RBX::Graphics::RenderMaterialVariantType::RMV_BASE,
      2);
    RBX::Graphics::setupGrassTechnique(
      *((RBX::Graphics::VisualEngine **)this + 7),
      v1,
      "GrassHQVSShadowed",
      "GrassHQFSShadowed",
      RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP,
      1);
    RBX::Graphics::SmoothCluster::updateGrassMaterialConstants(this);
  }
  return (const boost::shared_ptr<RBX::Graphics::Material> *)((char *)this + 208);
}


// Address: 0x203d190 | Name: _ZN3RBX8GraphicsL19setupGrassTechniqueEPNS0_12VisualEngineERKN5boost10shared_ptrINS0_8MaterialEEEPKcSA_NS0_25RenderMaterialVariantTypeEi
void __fastcall RBX::Graphics::setupGrassTechnique(
        RBX::Graphics::VisualEngine *visualEngine,
        const boost::shared_ptr<RBX::Graphics::Material> *mat,
        const char *vs,
        const char *fs_0,
        RBX::Graphics::RenderMaterialVariantType variant,
        int lodIndex)
{
  __int64 v9; // rbx
  RBX::Graphics::ShaderManager *v10; // rsi
  const RBX::Graphics::TextureRef *v11; // rax
  const RBX::Graphics::TextureRef *v12; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  RBX::Graphics::BlendState v14; // [rsp+0h] [rbp-E8h] BYREF
  boost::shared_ptr<RBX::Graphics::ShaderProgram> program; // [rsp+20h] [rbp-C8h] BYREF
  RBX::Graphics::ShaderManager::StringRef names; // [rsp+30h] [rbp-B8h] BYREF
  const char *v17; // [rsp+38h] [rbp-B0h]

  v9 = *((_QWORD *)visualEngine + 207);
  v10 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  names.data = vs;
  v17 = fs_0;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&program, v10, &names, 2u);
  if ( program.px )
  {
    RBX::Graphics::Technique::Technique(
      (RBX::Graphics::Technique *)&names,
      &program,
      lodIndex,
      RBX::Graphics::RenderQueue::Pass::Pass_Default);
    LOBYTE(v14.colorDst) = 0;
    *(_QWORD *)&v14.colorMask = 0;
    RBX::Graphics::Technique::setRasterizerState(
      (RBX::Graphics::Technique *)&names,
      (const RBX::Graphics::RasterizerState *)&v14);
    v14.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
    *(_OWORD *)&v14.colorMask = xmmword_3EAF10;
    RBX::Graphics::Technique::setBlendState((RBX::Graphics::Technique *)&names, &v14);
    v14.colorMask = 4;
    LOBYTE(v14.colorSrc) = 1;
    v14.colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
    RBX::Graphics::Technique::setDepthState((RBX::Graphics::Technique *)&names, (const RBX::Graphics::DepthState *)&v14);
    v11 = (const RBX::Graphics::TextureRef *)(v9 + 1048);
    v12 = (const RBX::Graphics::TextureRef *)(v9 + 1032);
    if ( variant == RBX::Graphics::RenderMaterialVariantType::RMV_SHADOWMAP )
      v12 = v11;
    *(_OWORD *)&v14.colorMask = xmmword_3EB2F0;
    RBX::Graphics::Technique::setTexture(
      (RBX::Graphics::Technique *)&names,
      1u,
      v12,
      (const RBX::Graphics::SamplerState *)&v14);
    RBX::Graphics::Material::addTechnique(
      (RBX::Graphics::Material *)mat->px,
      (const RBX::Graphics::Technique *)&names,
      variant);
    RBX::Graphics::Technique::~Technique((RBX::Graphics::Technique *)&names);
  }
  pi = program.pn.pi_;
  if ( program.pn.pi_ && !_InterlockedSub(&program.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x203d340 | Name: _ZN3RBX8Graphics13SmoothCluster28updateGrassMaterialConstantsEv
void __fastcall RBX::Graphics::SmoothCluster::updateGrassMaterialConstants(RBX::Graphics::SmoothCluster *this)
{
  unsigned __int64 v1; // r15
  float *p_b; // r12
  unsigned __int64 v3; // r13
  __int64 v4; // rbx
  __m128i v5; // xmm5
  __m128 v6; // xmm0
  __m128i v7; // xmm1
  __m128i v8; // xmm7
  __m128i v9; // xmm6
  float v10; // xmm2_4
  RBX::Vector4 v11; // kr00_16
  float v12; // xmm2_4
  float ShadingDistance; // xmm0_4
  float v14; // xmm1_4
  RBX::Vector4 v15; // xmm2
  unsigned int v16; // xmm0_4
  RBX::Graphics::Technique **v17; // rax
  RBX::Graphics::Technique *v18; // rbx
  RBX::Graphics::Technique *v19; // r12
  RBX::Graphics::Technique *v20; // rbx
  RBX::Graphics::Technique *i; // r15
  __int128 v22; // [rsp+0h] [rbp-88h] BYREF
  RBX::Vector4 v23; // [rsp+10h] [rbp-78h]
  __int128 v24; // [rsp+20h] [rbp-68h]
  __m128i v25; // [rsp+30h] [rbp-58h]
  __m128i v26; // [rsp+40h] [rbp-48h]
  __m128i v27; // [rsp+50h] [rbp-38h]

  if ( !(_BYTE)byte_2AD4158 && __cxa_guard_acquire(&byte_2AD4158) )
  {
    *(_OWORD *)&xmmword_2AD4140[0].r = xmmword_3E5620;
    qword_2AD4150 = 0x3E1090913EAAAAABLL;
    __cxa_guard_release(&byte_2AD4158);
  }
  v1 = !stru_2ABA8E8.value + 1LL;
  p_b = &xmmword_2AD4140[0].b;
  v3 = 0;
  v4 = 300;
  do
  {
    v5 = (__m128i)*((unsigned __int64 *)p_b - 1);
    v6 = (__m128)*(unsigned int *)p_b;
    v7 = v5;
    *(float *)v7.m128i_i32 = *(float *)v5.m128i_i32 * 0.25;
    v8 = _mm_shuffle_epi32(v5, 229);
    *(float *)v8.m128i_i32 = *(float *)v8.m128i_i32 * 0.5;
    v9 = v7;
    v10 = *p_b * 0.25;
    *(float *)v9.m128i_i32 = (float)((float)(*(float *)v5.m128i_i32 * 0.25) + *(float *)v8.m128i_i32) + v10;
    v27 = v9;
    *(float *)v5.m128i_i32 = (float)(*(float *)v5.m128i_i32 * 0.5) - (float)(v6.m128_f32[0] * 0.5);
    v26 = v5;
    *(float *)v8.m128i_i32 = (float)(*(float *)v8.m128i_i32 - *(float *)v7.m128i_i32) - v10;
    v25 = v8;
    v11 = RBX::Graphics::SmoothCluster::computeColorTransform(
            this,
            (const RBX::Color3uint8 *)(3LL * *((unsigned __int8 *)this + v3 + 224)
                                     + *(_QWORD *)(*((_QWORD *)this + 8) + 480LL)),
            (const RBX::Color3uint8 *)(*(_QWORD *)(*((_QWORD *)this + 8) + 456LL)
                                     + 3LL * *((unsigned __int8 *)this + v3 + 224)));
    v6.m128_u64[0] = *(_QWORD *)&v11.x;
    v6.m128_f32[0] = _mm_shuffle_ps(v6, v6, 229).m128_f32[0];
    v12 = (float)(*(float *)v26.m128i_i32 * v6.m128_f32[0]) - (float)(*(float *)v8.m128i_i32 * v11.z);
    v6.m128_f32[0] = (float)(v6.m128_f32[0] * *(float *)v8.m128i_i32) + (float)(*(float *)v26.m128i_i32 * v11.z);
    *(float *)((char *)this + v4 - 12) = (float)(v12 + (float)((float)(*(float *)v9.m128i_i32 * v11.x) - v6.m128_f32[0]))
                                       * (float)(v12 + (float)((float)(*(float *)v9.m128i_i32 * v11.x) - v6.m128_f32[0]));
    *(float *)((char *)this + v4 - 8) = (float)(v6.m128_f32[0] + (float)(*(float *)v9.m128i_i32 * v11.x))
                                      * (float)(v6.m128_f32[0] + (float)(*(float *)v9.m128i_i32 * v11.x));
    *(float *)((char *)this + v4 - 4) = (float)((float)((float)(*(float *)v9.m128i_i32 * v11.x) - v6.m128_f32[0]) - v12)
                                      * (float)((float)((float)(*(float *)v9.m128i_i32 * v11.x) - v6.m128_f32[0]) - v12);
    *(_DWORD *)((char *)this + v4) = 1065353216;
    ++v3;
    p_b += 3;
    v4 += 16;
  }
  while ( v3 < v1 );
  ShadingDistance = RBX::FrameRateManager::getShadingDistance(
                      *(const RBX::FrameRateManager_0 **)(*((_QWORD *)this + 7) + 1664LL),
                      *((RBX::LightingTechnology_0 *)this + 262));
  v14 = *(float *)(*(_QWORD *)(*((_QWORD *)this + 7) + 1656LL) + 288LL);
  v24 = 0;
  v23 = 0;
  v22 = *((_OWORD *)this + 18);
  if ( stru_2ABA8E8.value )
    v15 = stru_3E5460;
  else
    v15 = (RBX::Vector4)*((_OWORD *)this + 19);
  v23 = v15;
  *(float *)&v24 = (float)(v14 * 1.7) + 2.2;
  *((float *)&v24 + 1) = ShadingDistance;
  *(float *)&v16 = *((double *)this + 130);
  *((_QWORD *)&v24 + 1) = v16;
  v17 = (RBX::Graphics::Technique **)*((_QWORD *)this + 26);
  if ( v17 )
  {
    v18 = *v17;
    v19 = v17[1];
    if ( *v17 != v19 )
    {
      do
      {
        RBX::Graphics::Technique::setConstants(v18, 2u, &v22, 0x30u);
        v18 = (RBX::Graphics::Technique *)((char *)v18 + 144);
      }
      while ( v19 != v18 );
      v17 = (RBX::Graphics::Technique **)*((_QWORD *)this + 26);
    }
    v20 = v17[3];
    for ( i = v17[4]; i != v20; v20 = (RBX::Graphics::Technique *)((char *)v20 + 144) )
      RBX::Graphics::Technique::setConstants(v20, 2u, &v22, 0x30u);
  }
}


// Address: 0x203da70 | Name: _GLOBAL__sub_I_SmoothClusterGrass.cpp
void __cdecl GLOBAL__sub_I_SmoothClusterGrass_cpp()
{
  qword_2ABA8A0 = (__int64)boost::system::generic_category();
  qword_2ABA8A8 = (__int64)boost::system::generic_category();
  qword_2ABA8B0 = (__int64)boost::system::system_category();
  qword_2ABA8B8 = 0x1000000020LL;
  dword_2ABA8C0 = 32;
  xmmword_2ABA8D0 = 0;
  qword_2ABA8E0 = 0;
  qword_2ABA8E0 = (__int64)operator new(0x30u);
  xmmword_2ABA8D0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2ABA8E0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2ABA8D0, &dso_handle);
  stru_2ABA8E8.value = 0;
  stru_2ABA8E8.name = "DisableDecorationForLeafyGrass";
  dword_2ABA8F8 = FLog::RegisterFlag("DisableDecorationForLeafyGrass", &stru_2ABA8E8, FastVarType::FASTVARTYPE_STATIC);
  dword_2ABA8FC = FLog::RegisterInt("RenderGrassHeightScaler", &dword_2869E78, FastVarType::FASTVARTYPE_STATIC);
  dword_2ABA900 = FLog::RegisterInt("RenderGrassDetailStrands", &dword_2869E88, FastVarType::FASTVARTYPE_STATIC);
}


