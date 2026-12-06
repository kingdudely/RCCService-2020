// Address: 0x1fb4ed0 | Name: _ZN3RBX8Graphics7SunRaysC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::SunRays::SunRays(
        RBX::Graphics::SunRays *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  boost::shared_ptr<RBX::Graphics::Texture>_0 *p_noise; // r12
  unsigned __int64 i; // rbx
  __int64 v4; // rax
  char v5; // cl
  __int64 v6; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 v8; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v10; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rbx
  RBX::Graphics::TextureRegion v12; // [rsp+10h] [rbp-88h] BYREF
  _OWORD v13[4]; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v14; // [rsp+70h] [rbp-28h]

  v14 = __readfsqword(0x28u);
  this->visualEngine = visualEngine;
  *(_QWORD *)&this->intensity = 0;
  *(_QWORD *)((char *)&this->sunPos.y + 1) = 0;
  *(_QWORD *)&this->sunPos.x = 0;
  *(_QWORD *)&this->sunColor.r = 0x3F8000003F800000LL;
  this->sunColor.b = 1.0;
  p_noise = &this->noise;
  this->noise = 0;
  v13[0] = xmmword_3E6310;
  v13[1] = xmmword_3E4AB0;
  v13[2] = xmmword_3E6F40;
  v13[3] = xmmword_3E4E80;
  for ( i = 0; i < 0x40; ++i )
  {
    v4 = RBX::globalRand() & 0x3F;
    v5 = *((_BYTE *)v13 + i);
    *((_BYTE *)v13 + i) = *((_BYTE *)v13 + v4);
    *((_BYTE *)v13 + v4) = v5;
  }
  v6 = *((_QWORD *)visualEngine + 1);
  Texture = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&v12,
              (RBX::Graphics::Texture::Type)v6,
              RBX::Graphics::Texture::Format::Format_R8,
              0,
              8u,
              (RBX::Graphics::Texture::Usage)8);
  v8 = *(boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v12.x;
  *(_OWORD *)&v12.x = 0;
  pi = this->noise.pn.pi_;
  this->noise = v8;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v6,
        Texture.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v10 = *(volatile signed __int32 **)&v12.z;
  if ( *(_QWORD *)&v12.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v12.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
        v10,
        v6,
        Texture.pn.pi_);
      if ( !_InterlockedSub(v10 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
    }
  }
  px = p_noise->px;
  RBX::Graphics::TextureRegion::TextureRegion(&v12, 0, 0, 8u, 8u);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, _OWORD *, __int64, int))(*(_QWORD *)px + 40LL))(
    px,
    0,
    0,
    &v12,
    v13,
    64,
    5);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *))(*(_QWORD *)p_noise->px + 80LL))(p_noise->px);
}


// Address: 0x1fb7470 | Name: _ZN3RBX8Graphics4Glow7computeEPNS0_13DeviceContextEPNS0_7TextureENS_11PostFXLevelEPNS0_6RTPoolEfbNS_18LightingTechnologyE
RBX::Graphics::Glow *__fastcall RBX::Graphics::Glow::compute(
        RBX::Graphics::Glow *this,
        RBX::Graphics::Glow *context,
        RBX::Graphics::DeviceContext *glowIntensity,
        unsigned int *postfxLevel,
        RBX::Graphics::RTPool *rtPool,
        float cameraChange,
        RBX::Graphics::RTPool *linearFX,
        RBX::LightingTechnology_0 technology,
        int a9)
{
  int v9; // ebx
  RBX::Graphics::Glow *v10; // r13
  char *v11; // rbp
  int v12; // r15d
  unsigned int v13; // edx
  unsigned int v14; // eax
  RBX::Vector4 TextureSize; // xmm0
  volatile signed __int32 *v16; // rbx
  volatile signed __int32 *v17; // rbx
  RBX::Vector4 v18; // xmm0
  volatile signed __int32 *v19; // rbx
  bool v20; // zf
  __int64 v21; // rbx
  RBX::Graphics::DeviceContext *v22; // r15
  RBX::Graphics::Glow *v23; // r12
  unsigned int v24; // r14d
  __m128i v25; // xmm0
  int v26; // eax
  int v27; // ecx
  char *v28; // rcx
  signed __int64 v29; // rbp
  __int128 *v30; // rcx
  __int64 v31; // r13
  RBX::Graphics::Framebuffer *v32; // rbp
  __int64 v33; // rax
  unsigned int v34; // ebp
  unsigned int v35; // r14d
  RBX::Graphics::Glow *v36; // rdx
  RBX::Graphics::DeviceContext *v37; // r12
  __int64 v38; // rax
  float y; // xmm0_4
  __int64 activeHistoryId; // rbx
  RBX::Graphics::RTPool::RT *px; // rax
  _BOOL8 v42; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v43; // r15
  RBX::Graphics::VisualEngine *v44; // rsi
  RBX::Graphics::VisualEngine *v45; // rsi
  __int64 v46; // rdx
  RBX::Profiler::Token v47; // rbp
  volatile signed __int32 *v48; // rbx
  __int64 v49; // rdx
  RBX::Graphics::VisualEngine *visualEngine; // rsi
  const char *v51; // rcx
  RBX::Profiler::Token v52; // rbx
  uint64_t v53; // rax
  float v54; // xmm0_4
  __int64 v55; // rbx
  __int128 *v56; // r14
  __int64 v57; // r15
  RBX::Graphics::Framebuffer *v58; // rbp
  __int64 v59; // r12
  float v60; // xmm0_4
  RBX::Graphics::DeviceContext *v61; // rbp
  RBX::Graphics::VisualEngine *v62; // rsi
  __int64 v63; // rcx
  __int64 v64; // rax
  volatile signed __int32 *v65; // rbx
  volatile signed __int32 *v66; // rbx
  volatile signed __int32 *v67; // rbx
  volatile signed __int32 *v68; // rbx
  volatile signed __int32 *v69; // rbx
  _BYTE blendState[24]; // [rsp+10h] [rbp-208h] BYREF
  float v72; // [rsp+34h] [rbp-1E4h]
  uint64_t v73; // [rsp+38h] [rbp-1E0h]
  __int64 v74; // [rsp+40h] [rbp-1D8h]
  RBX::Graphics::Glow *v75; // [rsp+48h] [rbp-1D0h]
  __int64 v76; // [rsp+50h] [rbp-1C8h]
  __int64 v77; // [rsp+58h] [rbp-1C0h]
  RBX::Profiler::Token v78; // [rsp+60h] [rbp-1B8h]
  RBX::Graphics::RTPool *v79; // [rsp+68h] [rbp-1B0h]
  uint64_t v80; // [rsp+70h] [rbp-1A8h]
  RBX::Profiler::Token v81; // [rsp+78h] [rbp-1A0h]
  RBX::Graphics::DeviceContext *v82; // [rsp+80h] [rbp-198h]
  __int64 v83; // [rsp+88h] [rbp-190h]
  RBX::Graphics::BlendState depthState; // [rsp+90h] [rbp-188h] BYREF
  float v85; // [rsp+B0h] [rbp-168h]
  int v86; // [rsp+B4h] [rbp-164h]
  uint64_t enterTimestamp; // [rsp+B8h] [rbp-160h]
  RBX::Profiler::Token token; // [rsp+C0h] [rbp-158h]
  uint64_t v89; // [rsp+C8h] [rbp-150h]
  RBX::Profiler::Token v90; // [rsp+D0h] [rbp-148h]
  __int64 v91; // [rsp+D8h] [rbp-140h]
  RBX::Graphics::DepthState v92; // [rsp+E0h] [rbp-138h] BYREF
  __int128 v93; // [rsp+F0h] [rbp-128h] BYREF
  __int128 v94; // [rsp+100h] [rbp-118h]
  __int128 v95; // [rsp+110h] [rbp-108h]
  __int128 v96; // [rsp+120h] [rbp-F8h]
  __int128 v97; // [rsp+130h] [rbp-E8h]
  RBX::Graphics::Glow *v98; // [rsp+140h] [rbp-D8h]
  char *v99; // [rsp+148h] [rbp-D0h]
  char *fsName; // [rsp+150h] [rbp-C8h]
  __int64 v101; // [rsp+158h] [rbp-C0h]
  RBX::Graphics::ScreenSpaceParams params; // [rsp+160h] [rbp-B8h] BYREF

  *(float *)&v74 = cameraChange;
  v79 = linearFX;
  v9 = (int)rtPool;
  v76 = (__int64)postfxLevel;
  v82 = glowIntensity;
  v10 = this;
  v97 = 0;
  v96 = 0;
  v95 = 0;
  v94 = 0;
  v93 = 0;
  v75 = context;
  v72 = fminf(fmaxf(logf(context->bloomSize / 7.0) / 0.69314718, 0.0) + 3.0, 5.9990001);
  v83 = (unsigned int)(int)v72;
  LODWORD(v81) = v9;
  v91 = 32LL * (v9 < 2);
  v11 = (char *)&v93 + v91;
  v77 = 2 * (unsigned int)(v9 < 2);
  v12 = 2 * (v9 < 2);
  while ( v12 < (int)v83 )
  {
    v13 = *(_DWORD *)(v76 + 64) >> ++v12;
    if ( !v13 )
      v13 = 1;
    v14 = *(_DWORD *)(v76 + 68) >> v12;
    if ( !v14 )
      v14 = 1;
    if ( (_BYTE)technology )
    {
      RBX::Graphics::RTPool::getRT((boost::shared_ptr<RBX::Graphics::RTPool::RT> *)&params, v79, v13, v14, 1u, 0x1Cu);
      TextureSize = params.TextureSize;
      params.TextureSize = 0;
      v16 = (volatile signed __int32 *)*((_QWORD *)v11 + 1);
      *(RBX::Vector4 *)v11 = TextureSize;
      if ( v16 )
      {
        if ( !_InterlockedSub(v16 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 16LL))(v16);
          if ( !_InterlockedSub(v16 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
        }
      }
      v17 = *(volatile signed __int32 **)&params.TextureSize.z;
      if ( !*(_QWORD *)&params.TextureSize.z )
        goto LABEL_24;
      if ( _InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&params.TextureSize.z + 8LL), 1u) )
        goto LABEL_24;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( _InterlockedSub(v17 + 3, 1u) )
        goto LABEL_24;
    }
    else
    {
      RBX::Graphics::RTPool::getRT(
        (boost::shared_ptr<RBX::Graphics::RTPool::RT> *)&params,
        v79,
        v13,
        v14,
        1u,
        *(_DWORD *)(v76 + 60));
      v18 = params.TextureSize;
      params.TextureSize = 0;
      v19 = (volatile signed __int32 *)*((_QWORD *)v11 + 1);
      *(RBX::Vector4 *)v11 = v18;
      if ( v19 )
      {
        if ( !_InterlockedSub(v19 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
          if ( !_InterlockedSub(v19 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
        }
      }
      v17 = *(volatile signed __int32 **)&params.TextureSize.z;
      if ( !*(_QWORD *)&params.TextureSize.z )
        goto LABEL_24;
      if ( _InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&params.TextureSize.z + 8LL), 1u) )
        goto LABEL_24;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( _InterlockedSub(v17 + 3, 1u) )
        goto LABEL_24;
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
LABEL_24:
    v20 = *(_QWORD *)v11 == 0;
    v11 += 16;
    if ( v20 )
    {
      *(_OWORD *)&this->glowEnabled = 0;
      goto LABEL_71;
    }
  }
  v21 = v76;
  if ( !(_BYTE)byte_2AB8A58 && __cxa_guard_acquire(&byte_2AB8A58) )
  {
    qword_2AB8A50 = RBX::Profiler::getToken("Render", "DownSample", -1);
    __cxa_guard_release(&byte_2AB8A58);
    v21 = v76;
  }
  v90 = qword_2AB8A50;
  v22 = v82;
  v23 = v75;
  v24 = v77;
  v89 = RBX::Profiler::enterRegion(qword_2AB8A50);
  if ( !(_BYTE)byte_2AB8A68 && __cxa_guard_acquire(&byte_2AB8A68) )
  {
    qword_2AB8A60 = RBX::Profiler::getToken("GPU", "DownSample", -1);
    __cxa_guard_release(&byte_2AB8A68);
    v22 = v82;
    v23 = v75;
    v24 = v77;
    v21 = v76;
  }
  v98 = this;
  token = qword_2AB8A60;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8A60);
  if ( (int)v24 < (int)v83 )
  {
    v86 = v24 | 1;
    v25 = (__m128i)0x3F800000u;
    *(float *)v25.m128i_i32 = (float)((float)(1.0 - *(float *)&v74) * 0.18699998) + 0.80000001;
    v26 = _mm_cvtsi128_si32(v25);
    v27 = 1065135112;
    if ( *(float *)v25.m128i_i32 <= 0.98699999 )
      v27 = v26;
    v85 = *(float *)&v27;
    v28 = "DownSampleGlowTemporal8x8FS";
    if ( (_BYTE)technology )
      v28 = "DownSampleGlowTemporalLinear8x8FS";
    fsName = v28;
    v99 = (char *)&v93 + v91;
    v29 = v24;
    v80 = (int)v83;
    v30 = &v93 + v24;
    v31 = 0;
    v73 = (uint64_t)v30;
    do
    {
      v78 = v29;
      v32 = *(RBX::Graphics::Framebuffer **)(*(_QWORD *)((char *)v30 + v31) + 16LL);
      v33 = v21;
      if ( v31 )
        v33 = **(_QWORD **)((char *)v30 + v31 - 16);
      v74 = v33;
      RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, v32);
      params.Bloom.x = v23->bloomIntensity;
      params.Bloom.y = v23->bloomThreshold;
      if ( (int)v81 > 1 || v31 )
      {
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, _QWORD, _QWORD))v22->_vptr$DeviceContext
         + 6))(
          v22,
          v32,
          0,
          1,
          0,
          0);
        *(_OWORD *)blendState = xmmword_3EB2F0;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, _BYTE *))v22->_vptr$DeviceContext + 13))(
          v22,
          0,
          v74,
          blendState);
        blendState[17] = 0;
        *(_WORD *)&blendState[18] = 0;
        *(_DWORD *)&blendState[20] = 0;
        blendState[0] = 30;
        strcpy(&blendState[1], "DownSampleGjoel");
        v47 = v78;
        if ( v24 >= (unsigned int)v78 )
        {
          if ( (_BYTE)technology )
            std::string::append(blendState, "Linear");
        }
        else
        {
          std::string::append(blendState, "Mip");
        }
        std::string::append(blendState, "FS");
        visualEngine = v23->visualEngine;
        v51 = &blendState[1];
        if ( (blendState[0] & 1) != 0 )
          v51 = *(const char **)&blendState[16];
        depthState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
        *(_OWORD *)&depthState.colorMask = xmmword_3EAF10;
        v92.function = RBX::Graphics::DepthState::Function::Function_Always;
        v92.write = 0;
        v92.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
        RBX::Graphics::ScreenSpaceEffect::render(
          v22,
          visualEngine,
          "DownSampleGjoel8UVVS",
          v51,
          &params,
          &depthState,
          &v92);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v22->_vptr$DeviceContext + 7))(v22);
        if ( (blendState[0] & 1) != 0 )
          operator delete(*(void **)&blendState[16]);
        v30 = (__int128 *)v73;
      }
      else
      {
        v34 = *(_DWORD *)(v21 + 64) >> v86;
        if ( !v34 )
          v34 = 1;
        v35 = *(_DWORD *)(v21 + 68) >> v86;
        if ( !v35 )
          v35 = 1;
        RBX::Graphics::Glow::updateHistoryBuffers(v23, v22, v34, v35);
        v36 = v23;
        v37 = v22;
        v101 = 0;
        v38 = v36->counter % 16;
        y = stru_589B90[v38].y;
        params.Params1.x = stru_589B90[v38].x / (float)*(int *)(v21 + 64);
        params.Params1.y = y / (float)*(int *)(v21 + 68);
        params.Params1.z = v85;
        params.Params1.w = (float)(int)v38 + 0.5;
        activeHistoryId = v36->activeHistoryId;
        px = v36->historyBuffers[activeHistoryId].px;
        v42 = (activeHistoryId & 1) == 0;
        v43 = px->tex.px;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, __int64, _QWORD, _QWORD))v37->_vptr$DeviceContext
         + 6))(
          v37,
          v36->historyBuffers[v42].px->frameBuffer.px,
          0,
          1,
          0,
          0);
        *(_OWORD *)blendState = xmmword_3EB2F0;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, _BYTE *))v37->_vptr$DeviceContext + 13))(
          v37,
          0,
          v74,
          blendState);
        *(_OWORD *)blendState = xmmword_3EB2F0;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, _BYTE *))v37->_vptr$DeviceContext
         + 13))(
          v37,
          1,
          v43,
          blendState);
        v44 = v75->visualEngine;
        *(_DWORD *)&blendState[16] = 1;
        *(_OWORD *)blendState = xmmword_3EAF10;
        depthState.colorMask = 0;
        LOBYTE(depthState.colorSrc) = 0;
        depthState.colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
        RBX::Graphics::ScreenSpaceEffect::render(
          v37,
          v44,
          "PassThroughVS",
          fsName,
          &params,
          (const RBX::Graphics::BlendState *)blendState,
          (const RBX::Graphics::DepthState *)&depthState);
        v31 = v101;
        v22 = v37;
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v37->_vptr$DeviceContext + 7))(v37);
        RBX::Graphics::RTPool::getRT((boost::shared_ptr<RBX::Graphics::RTPool::RT> *)blendState, v79, v34, v35, 1u, 3u);
        v23 = v75;
        v45 = v75->visualEngine;
        RBX::Graphics::ScreenSpaceEffect::renderBlur(
          v22,
          v45,
          (RBX::Graphics::Texture *)v75->historyBuffers[v42].px->tex.px,
          *(RBX::Graphics::Framebuffer **)(*(_QWORD *)v99 + 16LL),
          **(RBX::Graphics::Texture ***)blendState,
          *(RBX::Graphics::Framebuffer **)(*(_QWORD *)blendState + 16LL),
          1.0,
          10.0);
        v24 = v77;
        v47 = v78;
        ++v23->counter;
        v23->activeHistoryId = (v23->activeHistoryId & 1) == 0;
        v48 = *(volatile signed __int32 **)&blendState[8];
        v30 = (__int128 *)v73;
        if ( *(_QWORD *)&blendState[8] )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&blendState[8] + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::VisualEngine *, __int64, __int128 *))(*(_QWORD *)v48 + 16LL))(
              v48,
              v45,
              v46,
              v30);
            v30 = (__int128 *)v73;
            if ( !_InterlockedSub(v48 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::VisualEngine *, __int64, __int128 *))(*(_QWORD *)v48 + 24LL))(
                v48,
                v45,
                v49,
                v30);
              v30 = (__int128 *)v73;
            }
          }
        }
        v21 = v76;
      }
      v29 = v47 + 1;
      v31 += 16;
    }
    while ( v29 < (__int64)v80 );
  }
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Profiler::leaveRegion(v90, v89);
  if ( !(_BYTE)byte_2AB8A78 && __cxa_guard_acquire(&byte_2AB8A78) )
  {
    qword_2AB8A70 = RBX::Profiler::getToken("Render", "UpSample", -1);
    __cxa_guard_release(&byte_2AB8A78);
    v23 = v75;
    v24 = v77;
  }
  v78 = qword_2AB8A70;
  v73 = RBX::Profiler::enterRegion(qword_2AB8A70);
  if ( !(_BYTE)byte_2AB8A88 && __cxa_guard_acquire(&byte_2AB8A88) )
  {
    qword_2AB8A80 = RBX::Profiler::getToken("GPU", "UpSample", -1);
    __cxa_guard_release(&byte_2AB8A88);
    v23 = v75;
    v24 = v77;
  }
  v52 = qword_2AB8A80;
  v53 = RBX::Profiler::enterRegion(qword_2AB8A80);
  v81 = v52;
  v80 = v53;
  if ( a9 == 2 )
    v54 = v23->glowStrength / v72;
  else
    v54 = 1.0;
  *(float *)&v74 = v54;
  if ( (int)v83 - 2 >= (int)v24 )
  {
    v72 = v72 - (float)(int)v83;
    v79 = (RBX::Graphics::RTPool *)v24;
    v76 = -(__int64)v24;
    v55 = (int)v83 - 2 + 1LL;
    v56 = &v93 + v55;
    v57 = 0;
    do
    {
      v58 = *(RBX::Graphics::Framebuffer **)(*(_QWORD *)&v56[v57 - 1] + 16LL);
      v59 = **(_QWORD **)&v56[v57];
      RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, v58);
      v60 = v72;
      if ( v57 * 16 )
        v60 = 1.0;
      if ( v76 + v55 == 1 )
        v60 = v60 * *(float *)&v74;
      params.Params2.x = v60;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, __int64, __int64, _QWORD, _QWORD))v82->_vptr$DeviceContext
       + 6))(
        v82,
        v58,
        1,
        1,
        0,
        0);
      *(_OWORD *)blendState = xmmword_3EB2F0;
      v61 = v82;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, _BYTE *))v82->_vptr$DeviceContext + 13))(
        v82,
        0,
        v59,
        blendState);
      v62 = v75->visualEngine;
      *(_OWORD *)&blendState[4] = 0;
      *(_DWORD *)blendState = 15;
      depthState.colorMask = 0;
      LOBYTE(depthState.colorSrc) = 0;
      depthState.colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
      RBX::Graphics::ScreenSpaceEffect::render(
        v61,
        v62,
        "PassThroughVS",
        "UpSampleTentFS",
        &params,
        (const RBX::Graphics::BlendState *)blendState,
        (const RBX::Graphics::DepthState *)&depthState);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v61->_vptr$DeviceContext + 7))(v61);
      --v57;
      --v55;
    }
    while ( v55 > (__int64)v79 );
  }
  RBX::Profiler::leaveRegion(v81, v80);
  RBX::Profiler::leaveRegion(v78, v73);
  v10 = v98;
  v63 = v91;
  *(_QWORD *)&v98->glowEnabled = *(_QWORD *)((char *)&v93 + v91);
  v64 = *(_QWORD *)((char *)&v93 + v63 + 8);
  *(_QWORD *)&v10->glowSize = v64;
  if ( v64 )
    _InterlockedAdd((volatile signed __int32 *)(v64 + 8), 1u);
LABEL_71:
  v65 = (volatile signed __int32 *)*((_QWORD *)&v97 + 1);
  if ( *((_QWORD *)&v97 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v97 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 16LL))(v65);
      if ( !_InterlockedSub(v65 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v65 + 24LL))(v65);
    }
  }
  v66 = (volatile signed __int32 *)*((_QWORD *)&v96 + 1);
  if ( *((_QWORD *)&v96 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v96 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
      if ( !_InterlockedSub(v66 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 24LL))(v66);
    }
  }
  v67 = (volatile signed __int32 *)*((_QWORD *)&v95 + 1);
  if ( *((_QWORD *)&v95 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v95 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 16LL))(v67);
      if ( !_InterlockedSub(v67 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v67 + 24LL))(v67);
    }
  }
  v68 = (volatile signed __int32 *)*((_QWORD *)&v94 + 1);
  if ( *((_QWORD *)&v94 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v94 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL))(v68);
      if ( !_InterlockedSub(v68 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
    }
  }
  v69 = (volatile signed __int32 *)*((_QWORD *)&v93 + 1);
  if ( *((_QWORD *)&v93 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v93 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 16LL))(v69);
      if ( !_InterlockedSub(v69 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v69 + 24LL))(v69);
    }
  }
  return v10;
}


// Address: 0x1fb8390 | Name: _ZN3RBX8Graphics7SunRays7computeEPNS0_13DeviceContextEPNS0_7TextureEPNS0_6RTPoolENS_18LightingTechnologyERKNS0_12RenderCameraE
RBX::Graphics::SunRays *__fastcall RBX::Graphics::SunRays::compute(
        RBX::Graphics::SunRays *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::DeviceContext *sourceTex,
        RBX::Graphics::RTPool *rtPool,
        RBX::Graphics::RTPool *technology,
        const RBX::Graphics::RenderCamera *camera,
        __int64 a7)
{
  unsigned int v10; // ebx
  unsigned int v11; // ebp
  unsigned int v12; // r15d
  volatile signed __int32 *v13; // rbx
  RBX::Profiler::Token v14; // r15
  RBX::Profiler::Token v15; // r14
  uint64_t v16; // rbx
  RBX::Graphics::VisualEngine *v17; // rsi
  float *v18; // rbp
  __m128 v19; // xmm0
  __m128 v20; // xmm1
  float v21; // xmm2_4
  G3D::Vector4 v22; // kr00_16
  G3D::Vector4 v23; // xmm0
  float v24; // xmm2_4
  __m128 v25; // xmm1
  __int128 v26; // xmm2
  __int128 v27; // xmm3
  G3D::Vector4 v28; // kr10_16
  __m128 v29; // xmm0
  __m128 w_low; // xmm0
  G3D::Vector4 v31; // kr20_16
  RBX::Profiler::Token v32; // r14
  RBX::Profiler::Token v33; // r15
  uint64_t v34; // rbp
  __int64 v35; // rbx
  __m128 v36; // xmm0
  __m128 v37; // xmm3
  float v38; // xmm1_4
  float v39; // ecx
  __int64 v40; // rdx
  RBX::Graphics::VisualEngine **v41; // rbx
  int (**v42)(void); // rdx
  RBX::Graphics::VisualEngine *v43; // rsi
  RBX::Profiler::Token v44; // r13
  uint64_t v45; // rbp
  RBX::Profiler::Token v46; // rbx
  uint64_t v47; // r14
  RBX::Graphics::VisualEngine *v48; // r15
  __int64 v49; // rdx
  RBX::Graphics::VisualEngine *v50; // rsi
  RBX::Graphics::SunRays *v51; // rbp
  __int64 v52; // rax
  volatile signed __int32 *v53; // rbx
  G3D::Vector2 v55; // [rsp+10h] [rbp-218h] BYREF
  RBX::Graphics::DeviceContext *v56; // [rsp+18h] [rbp-210h]
  RBX::Graphics::DepthState v57; // [rsp+20h] [rbp-208h] BYREF
  RBX::Graphics::BlendState v58; // [rsp+30h] [rbp-1F8h] BYREF
  RBX::Vector4 TextureSize; // [rsp+50h] [rbp-1D8h]
  RBX::Vector4 v60; // [rsp+60h] [rbp-1C8h]
  uint64_t enterTimestamp[2]; // [rsp+70h] [rbp-1B8h] BYREF
  uint64_t v62; // [rsp+80h] [rbp-1A8h]
  RBX::Graphics::SunRays *v63; // [rsp+88h] [rbp-1A0h]
  G3D::Vector4 v64; // [rsp+90h] [rbp-198h] BYREF
  RBX::Graphics::ScreenSpaceParams params; // [rsp+A0h] [rbp-188h] BYREF
  G3D::Matrix4 blendState; // [rsp+120h] [rbp-108h] BYREF
  __m128 v67; // [rsp+160h] [rbp-C8h]
  G3D::Matrix4 depthState; // [rsp+170h] [rbp-B8h] BYREF
  G3D::Matrix4 v69; // [rsp+1B0h] [rbp-78h] BYREF

  v56 = context;
  v63 = this;
  v10 = *((_DWORD *)rtPool + 16) >> 2;
  v11 = *((_DWORD *)rtPool + 17) >> 2;
  if ( !v10 )
    v10 = 1;
  v60 = 0;
  TextureSize = 0;
  if ( !v11 )
    v11 = 1;
  v12 = 3;
  if ( RBX::Lighting::isHdr((RBX::LightingTechnology_0)camera) )
    v12 = 28;
  RBX::Graphics::RTPool::getRT((boost::shared_ptr<RBX::Graphics::RTPool::RT> *)&params, technology, v10, v11, 1u, v12);
  *(RBX::Vector4 *)enterTimestamp = params.TextureSize;
  TextureSize = params.TextureSize;
  RBX::Graphics::RTPool::getRT((boost::shared_ptr<RBX::Graphics::RTPool::RT> *)&params, technology, v10, v11, 1u, v12);
  v13 = *(volatile signed __int32 **)&params.TextureSize.z;
  v60 = params.TextureSize;
  if ( !_mm_load_si128((const __m128i *)enterTimestamp).m128i_u64[0] || !*(_QWORD *)&params.TextureSize.x )
  {
    v51 = v63;
    *(_OWORD *)&v63->visualEngine = 0;
    if ( !v13 )
      goto LABEL_22;
    goto LABEL_18;
  }
  if ( !(_BYTE)byte_2AB8A98 && __cxa_guard_acquire(&byte_2AB8A98) )
  {
    qword_2AB8A90 = RBX::Profiler::getToken("Render", "SunRaysDownSample", -1);
    __cxa_guard_release(&byte_2AB8A98);
  }
  v14 = qword_2AB8A90;
  enterTimestamp[0] = RBX::Profiler::enterRegion(qword_2AB8A90);
  if ( !(_BYTE)byte_2AB8AA8 && __cxa_guard_acquire(&byte_2AB8AA8) )
  {
    qword_2AB8AA0 = RBX::Profiler::getToken("GPU", "SunRaysDownSample", -1);
    __cxa_guard_release(&byte_2AB8AA8);
  }
  v15 = qword_2AB8AA0;
  v16 = RBX::Profiler::enterRegion(qword_2AB8AA0);
  RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(
    &params,
    *(RBX::Graphics::Framebuffer **)(*(_QWORD *)&TextureSize.x + 16LL));
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))sourceTex->_vptr$DeviceContext
   + 6))(
    sourceTex,
    *(_QWORD *)(*(_QWORD *)&TextureSize.x + 16LL),
    0,
    1,
    0,
    0);
  *(__m128i *)&blendState.elt[0][0] = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::RTPool *, G3D::Matrix4 *))sourceTex->_vptr$DeviceContext
   + 13))(
    sourceTex,
    0,
    rtPool,
    &blendState);
  v17 = (RBX::Graphics::VisualEngine *)v56->_vptr$DeviceContext;
  LODWORD(blendState.elt[1][0]) = 1;
  *(__m128i *)&blendState.elt[0][0] = _mm_load_si128((const __m128i *)&xmmword_3EAF10);
  depthState.elt[0][0] = 0.0;
  LOBYTE(depthState.elt[0][1]) = 0;
  depthState.elt[0][2] = 0.0;
  RBX::Graphics::ScreenSpaceEffect::render(
    sourceTex,
    v17,
    "DownSample4x4VS",
    "DownSample4x4MaxFS",
    &params,
    (const RBX::Graphics::BlendState *)&blendState,
    (const RBX::Graphics::DepthState *)&depthState);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))sourceTex->_vptr$DeviceContext + 7))(sourceTex);
  RBX::Profiler::leaveRegion(v15, v16);
  RBX::Profiler::leaveRegion(v14, enterTimestamp[0]);
  v18 = (float *)v56;
  v19 = (__m128)LODWORD(v56[1]._vptr$DeviceContext);
  v20 = (__m128)HIDWORD(v56[1]._vptr$DeviceContext);
  v20.m128_f32[0] = v20.m128_f32[0] + *(float *)(a7 + 4);
  v21 = *(float *)&v56[2]._vptr$DeviceContext + *(float *)(a7 + 8);
  params.TextureSize.x = v19.m128_f32[0] + *(float *)a7;
  LODWORD(params.TextureSize.y) = v20.m128_i32[0];
  params.TextureSize.z = v21;
  params.TextureSize.w = 1.0;
  v22 = G3D::Matrix4::operator*((const G3D::Matrix4 *)(a7 + 152), &params.TextureSize);
  v20.m128_u64[0] = *(_QWORD *)&v22.z;
  v19.m128_u64[0] = *(_QWORD *)&v22.x;
  v23 = (G3D::Vector4)_mm_movelh_ps(v19, v20);
  v64 = v23;
  *(G3D::Vector2 *)&v23.x = G3D::Vector4::xy(&v64);
  _mm_storel_ps((double *)&v55, (__m128)v23);
  G3D::Vector2::operator/=(&v55, v22.z);
  v20.m128_f32[0] = *(float *)(a7 + 4) + v18[3];
  v24 = *(float *)(a7 + 8) + v18[4];
  params.TextureSize.x = *(float *)a7 + v18[2];
  LODWORD(params.TextureSize.y) = v20.m128_i32[0];
  params.TextureSize.z = v24;
  params.TextureSize.w = 1.0;
  G3D::Matrix4::operator*((const G3D::Matrix4 *)(a7 + 24), &params.TextureSize);
  v25 = *(__m128 *)(a7 + 40);
  v26 = *(_OWORD *)(a7 + 56);
  v27 = *(_OWORD *)(a7 + 72);
  *(_OWORD *)&blendState.elt[0][0] = *(_OWORD *)(a7 + 24);
  *(_QWORD *)&v23.z = *(_QWORD *)&blendState.elt[0][2];
  *(__m128 *)&blendState.elt[1][0] = v25;
  *(_OWORD *)&blendState.elt[2][0] = v26;
  *(_OWORD *)&blendState.elt[3][0] = v27;
  blendState.elt[0][3] = 0.0;
  blendState.elt[1][3] = 0.0;
  blendState.elt[2][3] = 0.0;
  G3D::Matrix4::operator*(&depthState, (const G3D::Matrix4 *)(a7 + 88), &blendState);
  params.TextureSize.x = v18[2];
  params.TextureSize.y = v18[3];
  params.TextureSize.z = v18[4];
  params.TextureSize.w = 1.0;
  v28 = G3D::Matrix4::operator*(&depthState, &params.TextureSize);
  v25.m128_u64[0] = *(_QWORD *)&v28.z;
  *(_QWORD *)&v23.x = *(_QWORD *)&v28.x;
  v29 = _mm_movelh_ps((__m128)v23, v25);
  v64 = (G3D::Vector4)v29;
  *(G3D::Vector2 *)v29.m128_f32 = G3D::Vector4::xy(&v64);
  LODWORD(v55.x) = v29.m128_i32[0];
  LODWORD(v55.y) = _mm_shuffle_ps(v29, v29, 77).m128_u32[0];
  w_low = (__m128)LODWORD(v64.w);
  G3D::Vector2::operator/=(&v55, v28.z);
  params.TextureSize.x = v18[2];
  params.TextureSize.y = v18[3];
  params.TextureSize.z = v18[4];
  params.TextureSize.w = 1.0;
  v31 = G3D::Matrix4::operator*(&blendState, &params.TextureSize);
  v25.m128_u64[0] = *(_QWORD *)&v31.z;
  w_low.m128_u64[0] = *(_QWORD *)&v31.x;
  v67 = w_low;
  *(__m128 *)enterTimestamp = v25;
  G3D::Matrix4::inverse(&v69, (const G3D::Matrix4 *)(a7 + 88));
  if ( !(_BYTE)byte_2AB8AB8 && __cxa_guard_acquire(&byte_2AB8AB8) )
  {
    qword_2AB8AB0 = RBX::Profiler::getToken("Render", "SunRaysCompute", -1);
    __cxa_guard_release(&byte_2AB8AB8);
  }
  v32 = qword_2AB8AB0;
  v62 = RBX::Profiler::enterRegion(qword_2AB8AB0);
  if ( !(_BYTE)byte_2AB8AC8 && __cxa_guard_acquire(&byte_2AB8AC8) )
  {
    qword_2AB8AC0 = RBX::Profiler::getToken("GPU", "SunRaysCompute", -1);
    __cxa_guard_release(&byte_2AB8AC8);
  }
  v33 = qword_2AB8AC0;
  v34 = RBX::Profiler::enterRegion(qword_2AB8AC0);
  v35 = *(_QWORD *)&v60.x;
  RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(
    &params,
    *(RBX::Graphics::Framebuffer **)(*(_QWORD *)&v60.x + 16LL));
  *(G3D::Vector2 *)&params.Params1.x = v55;
  LODWORD(params.Params1.z) = v67.m128_i32[0];
  LODWORD(params.Params1.w) = _mm_shuffle_ps(v67, v67, 229).m128_u32[0];
  v36 = (__m128)*(unsigned __int64 *)((char *)&v56[1]._vptr$DeviceContext + 4);
  v37 = _mm_mul_ps((__m128)*(unsigned __int64 *)(a7 + 16), v36);
  v38 = (float)(fminf(
                  1.0,
                  fmaxf(
                    0.0,
                    _mm_shuffle_ps(v37, v37, 229).m128_f32[0]
                  + (float)((float)(*(float *)(a7 + 12) * *(float *)&v56[1]._vptr$DeviceContext) + v37.m128_f32[0])))
              * fminf(1.0, fmaxf(0.0, 10.0 * v36.m128_f32[0])))
      * *(float *)&v56[3]._vptr$DeviceContext;
  v36.m128_i32[0] = HIDWORD(v56[3]._vptr$DeviceContext);
  params.Params2.x = v38;
  LODWORD(params.Params2.y) = v36.m128_i32[0];
  params.Params2.z = v36.m128_f32[0] * v36.m128_f32[0];
  params.Params2.w = *(float *)enterTimestamp;
  v39 = *(float *)&v56[5]._vptr$DeviceContext;
  *(RBX::Graphics::DeviceContext *)&params.Params3.x = v56[4];
  params.Params3.z = v39;
  params.Params3.w = 0.0;
  params.Params4.x = v69.elt[0][0];
  params.Params4.y = v69.elt[1][1];
  params.Params4.z = v69.elt[0][3];
  params.Params4.w = v69.elt[1][3];
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))sourceTex->_vptr$DeviceContext
   + 6))(
    sourceTex,
    *(_QWORD *)(v35 + 16),
    0,
    1,
    0,
    0);
  v40 = **(_QWORD **)&TextureSize.x;
  *(_OWORD *)&v58.colorMask = xmmword_3EA1A0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::BlendState *))sourceTex->_vptr$DeviceContext
   + 13))(
    sourceTex,
    0,
    v40,
    &v58);
  v41 = (RBX::Graphics::VisualEngine **)v56;
  v42 = v56[6]._vptr$DeviceContext;
  *(_OWORD *)&v58.colorMask = 0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, int (**)(void), RBX::Graphics::BlendState *))sourceTex->_vptr$DeviceContext
   + 13))(
    sourceTex,
    1,
    v42,
    &v58);
  v43 = *v41;
  v58.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
  *(_OWORD *)&v58.colorMask = xmmword_3EAF10;
  v57.function = RBX::Graphics::DepthState::Function::Function_Always;
  v57.write = 0;
  v57.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
  RBX::Graphics::ScreenSpaceEffect::render(sourceTex, v43, "PassThroughPosVS", "SunRaysFS", &params, &v58, &v57);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))sourceTex->_vptr$DeviceContext + 7))(sourceTex);
  RBX::Profiler::leaveRegion(v33, v34);
  RBX::Profiler::leaveRegion(v32, v62);
  if ( !(_BYTE)byte_2AB8AD8 && __cxa_guard_acquire(&byte_2AB8AD8) )
  {
    qword_2AB8AD0 = RBX::Profiler::getToken("Render", "SunRaysBlur", -1);
    __cxa_guard_release(&byte_2AB8AD8);
  }
  v44 = qword_2AB8AD0;
  v45 = RBX::Profiler::enterRegion(qword_2AB8AD0);
  if ( !(_BYTE)byte_2AB8AE8 && __cxa_guard_acquire(&byte_2AB8AE8) )
  {
    qword_2AB8AE0 = RBX::Profiler::getToken("GPU", "SunRaysBlur", -1);
    __cxa_guard_release(&byte_2AB8AE8);
  }
  v46 = qword_2AB8AE0;
  v47 = RBX::Profiler::enterRegion(qword_2AB8AE0);
  v48 = *(RBX::Graphics::VisualEngine **)&TextureSize.x;
  RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(
    &params,
    *(RBX::Graphics::Framebuffer **)(*(_QWORD *)&TextureSize.x + 16LL));
  *(G3D::Vector2 *)&params.Params1.x = v55;
  *(_QWORD *)&params.Params1.z = 0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))sourceTex->_vptr$DeviceContext
   + 6))(
    sourceTex,
    *((_QWORD *)v48 + 2),
    0,
    1,
    0,
    0);
  v49 = **(_QWORD **)&v60.x;
  *(_OWORD *)&v58.colorMask = xmmword_3EB2F0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::BlendState *))sourceTex->_vptr$DeviceContext
   + 13))(
    sourceTex,
    0,
    v49,
    &v58);
  v50 = (RBX::Graphics::VisualEngine *)v56->_vptr$DeviceContext;
  v58.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
  *(_OWORD *)&v58.colorMask = xmmword_3EAF10;
  v57.function = RBX::Graphics::DepthState::Function::Function_Always;
  v57.write = 0;
  v57.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
  RBX::Graphics::ScreenSpaceEffect::render(sourceTex, v50, "PassThroughPosVS", "RadialBlurFS", &params, &v58, &v57);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))sourceTex->_vptr$DeviceContext + 7))(sourceTex);
  RBX::Profiler::leaveRegion(v46, v47);
  RBX::Profiler::leaveRegion(v44, v45);
  v51 = v63;
  v63->visualEngine = v48;
  v52 = *(_QWORD *)&TextureSize.z;
  *(_QWORD *)&v51->sunPos.x = *(_QWORD *)&TextureSize.z;
  if ( v52 )
    _InterlockedAdd((volatile signed __int32 *)(v52 + 8), 1u);
  v13 = *(volatile signed __int32 **)&v60.z;
  if ( *(_QWORD *)&v60.z )
  {
LABEL_18:
    if ( !_InterlockedSub(v13 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
      if ( !_InterlockedSub(v13 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
    }
  }
LABEL_22:
  v53 = *(volatile signed __int32 **)&TextureSize.z;
  if ( *(_QWORD *)&TextureSize.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&TextureSize.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 16LL))(v53);
      if ( !_InterlockedSub(v53 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v53 + 24LL))(v53);
    }
  }
  return v51;
}


// Address: 0x1fb8f80 | Name: _ZN3RBX8Graphics4Blur6renderEPNS0_13DeviceContextEPNS0_7TextureEN5boost10shared_ptrINS0_6RTPool2RTEEESA_ffbbNS_18LightingTechnologyE
RBX::Graphics::Blur *__fastcall RBX::Graphics::Blur::render(
        RBX::Graphics::Blur *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::DeviceContext *sourceTex,
        boost::shared_ptr<RBX::Graphics::RTPool::RT> glowRT,
        __m128i glowIntensity,
        __m128i exposureCompensation,
        __int64 **lowQuality,
        boost::shared_ptr<RBX::Graphics::RTPool::RT> sunRaysRT)
{
  boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *px; // r13
  unsigned int v10; // ebp
  unsigned int v11; // r12d
  __int64 v12; // rax
  bool v13; // zf
  unsigned int v14; // r14d
  __m128i si128; // xmm0
  RBX::Graphics::Blur *v16; // rbp
  int (*v17)(void); // r12
  RBX::Profiler::Token v18; // rbp
  RBX::Profiler::Token v19; // r14
  RBX::Profiler::Token v20; // rbp
  char v21; // r13
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v25; // rax
  boost::detail::sp_counted_base *v26; // rdx
  volatile signed __int32 *v27; // rcx
  RBX::Graphics::Texture **v28; // r14
  volatile signed __int32 *v29; // r14
  __int64 v30; // rbp
  __m128i v31; // xmm1
  __m128i v32; // xmm0
  __int64 v33; // rdx
  __int64 v34; // rdx
  int (*v35)(void); // rdx
  volatile signed __int32 *v36; // r13
  const char *v37; // rcx
  RBX::Graphics::VisualEngine *v38; // rax
  volatile signed __int32 *v39; // r12
  float v40; // xmm1_4
  float v41; // xmm0_4
  RBX::Profiler::Token v42; // rbx
  uint64_t v43; // [rsp+10h] [rbp-188h]
  volatile signed __int32 *v44; // [rsp+10h] [rbp-188h]
  int (*v45)(void); // [rsp+18h] [rbp-180h]
  RBX::Graphics::VisualEngine *v46; // [rsp+18h] [rbp-180h]
  _BYTE blendState[24]; // [rsp+20h] [rbp-178h] BYREF
  uint64_t enterTimestamp; // [rsp+38h] [rbp-160h]
  RBX::Profiler::Token token[2]; // [rsp+40h] [rbp-158h] BYREF
  RBX::Graphics::BlendState depthState; // [rsp+50h] [rbp-148h] BYREF
  __int128 v51; // [rsp+70h] [rbp-128h]
  __m128i v52; // [rsp+80h] [rbp-118h]
  boost::detail::sp_counted_base *pi; // [rsp+98h] [rbp-100h]
  float v54; // [rsp+A0h] [rbp-F8h]
  unsigned int v55; // [rsp+A4h] [rbp-F4h]
  uint64_t v56; // [rsp+A8h] [rbp-F0h]
  RBX::Profiler::Token v57; // [rsp+B0h] [rbp-E8h]
  uint64_t v58; // [rsp+B8h] [rbp-E0h]
  __int64 **v59; // [rsp+C0h] [rbp-D8h]
  RBX::Graphics::Blur *v60; // [rsp+C8h] [rbp-D0h]
  RBX::Graphics::DepthState v61; // [rsp+D0h] [rbp-C8h] BYREF
  RBX::Graphics::ScreenSpaceParams params; // [rsp+E0h] [rbp-B8h] BYREF

  if ( LOBYTE(context[1]._vptr$DeviceContext) )
  {
    px = glowRT.px;
    v54 = COERCE_FLOAT(_mm_cvtsi128_si32(glowIntensity));
    v55 = _mm_cvtsi128_si32(exposureCompensation);
    v59 = lowQuality;
    pi = glowRT.pn.pi_;
    v60 = this;
    v10 = LODWORD(glowRT.px[2].tex.px) >> 2;
    v11 = HIDWORD(glowRT.px[2].tex.px) >> 2;
    v45 = *context->_vptr$DeviceContext;
    v12 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v45 + 1) + 128LL))(*((_QWORD *)v45 + 1));
    if ( !v10 )
      v10 = 1;
    if ( !v11 )
      v11 = 1;
    v13 = *(_BYTE *)(v12 + 18) == 0;
    v52 = 0;
    v51 = 0;
    v14 = 27;
    if ( v13 )
      v14 = 3;
    RBX::Graphics::RTPool::getRT(
      (boost::shared_ptr<RBX::Graphics::RTPool::RT> *)&params,
      *((RBX::Graphics::RTPool **)context->_vptr$DeviceContext + 115),
      v10,
      v11,
      1u,
      v14);
    *(__m128i *)token = _mm_load_si128((const __m128i *)&params);
    v51 = *(_OWORD *)token;
    RBX::Graphics::RTPool::getRT(
      (boost::shared_ptr<RBX::Graphics::RTPool::RT> *)&params,
      *((RBX::Graphics::RTPool **)context->_vptr$DeviceContext + 115),
      v10,
      v11,
      1u,
      v14);
    si128 = _mm_load_si128((const __m128i *)&params);
    v52 = si128;
    v16 = v60;
    v17 = v45;
    if ( _mm_load_si128((const __m128i *)token).m128i_u64[0] && si128.m128i_i64[0] )
    {
      if ( !(_BYTE)byte_2AB8AF8 && __cxa_guard_acquire(&byte_2AB8AF8) )
      {
        qword_2AB8AF0 = RBX::Profiler::getToken("Render", "DownSample", -1);
        __cxa_guard_release(&byte_2AB8AF8);
        v17 = v45;
      }
      v18 = qword_2AB8AF0;
      v43 = RBX::Profiler::enterRegion(qword_2AB8AF0);
      token[0] = v18;
      if ( !(_BYTE)byte_2AB8B08 && __cxa_guard_acquire(&byte_2AB8B08) )
      {
        qword_2AB8B00 = RBX::Profiler::getToken("GPU", "DownSample", -1);
        __cxa_guard_release(&byte_2AB8B08);
        v17 = v45;
      }
      v19 = qword_2AB8B00;
      enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8B00);
      v20 = v51;
      RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, *(RBX::Graphics::Framebuffer **)(v51 + 16));
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))sourceTex->_vptr$DeviceContext
       + 6))(
        sourceTex,
        *(_QWORD *)(v20 + 16),
        0,
        1,
        0,
        0);
      *(__m128i *)blendState = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *, _BYTE *))sourceTex->_vptr$DeviceContext
       + 13))(
        sourceTex,
        0,
        px,
        blendState);
      v21 = (char)sunRaysRT.px;
      *(_DWORD *)&blendState[16] = 1;
      *(__m128i *)blendState = _mm_load_si128((const __m128i *)&xmmword_3EAF10);
      depthState.colorMask = 0;
      LOBYTE(depthState.colorSrc) = 0;
      depthState.colorDst = RBX::Graphics::BlendState::Factor::Factor_One;
      if ( LOBYTE(sunRaysRT.px) )
        RBX::Graphics::ScreenSpaceEffect::render(
          sourceTex,
          (RBX::Graphics::VisualEngine *)v17,
          "PassThroughVS",
          "PassThroughFS",
          &params,
          (const RBX::Graphics::BlendState *)blendState,
          (const RBX::Graphics::DepthState *)&depthState);
      else
        RBX::Graphics::ScreenSpaceEffect::render(
          sourceTex,
          (RBX::Graphics::VisualEngine *)v17,
          "DownSample4x4VS",
          "DownSample4x4AvgFS",
          &params,
          (const RBX::Graphics::BlendState *)blendState,
          (const RBX::Graphics::DepthState *)&depthState);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))sourceTex->_vptr$DeviceContext + 7))(sourceTex);
      RBX::Profiler::leaveRegion(v19, enterTimestamp);
      RBX::Profiler::leaveRegion(token[0], v43);
      token[0] = v20;
      v25 = (volatile signed __int32 *)*((_QWORD *)&v51 + 1);
      v26 = pi;
      if ( *((_QWORD *)&v51 + 1) )
        _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v51 + 1) + 8LL), 1u);
      v44 = v25;
      v27 = (volatile signed __int32 *)v52.m128i_i64[1];
      v28 = (RBX::Graphics::Texture **)v52.m128i_i64[0];
      if ( v52.m128i_i64[1] )
        _InterlockedAdd((volatile signed __int32 *)(v52.m128i_i64[1] + 8), 1u);
      if ( v26->_vptr$sp_counted_base || *v59 )
      {
        v29 = v27;
        if ( !(_BYTE)byte_2AB8B18 && __cxa_guard_acquire(&byte_2AB8B18) )
        {
          qword_2AB8B10 = RBX::Profiler::getToken("Render", "FXCompositing", -1);
          __cxa_guard_release(&byte_2AB8B18);
          v17 = v45;
        }
        enterTimestamp = qword_2AB8B10;
        v58 = RBX::Profiler::enterRegion(qword_2AB8B10);
        if ( !(_BYTE)byte_2AB8B28 && __cxa_guard_acquire(&byte_2AB8B28) )
        {
          qword_2AB8B20 = RBX::Profiler::getToken("GPU", "FXCompositing", -1);
          __cxa_guard_release(&byte_2AB8B28);
          v17 = v45;
        }
        v57 = qword_2AB8B20;
        v56 = RBX::Profiler::enterRegion(qword_2AB8B20);
        v30 = *(_QWORD *)(*((_QWORD *)v17 + 204) + 120LL);
        token[0] = v52.m128i_i64[0];
        RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(
          &params,
          *(RBX::Graphics::Framebuffer **)(v52.m128i_i64[0] + 16));
        params.Params4.y = v54;
        v31 = _mm_cvtsi32_si128(v55);
        if ( LOBYTE(sunRaysRT.px) )
          v32 = _mm_cvtsi32_si128(0x40200000u);
        else
          v32 = _mm_cvtsi32_si128(0x3F800000u);
        LODWORD(params.Params4.z) = _mm_cvtsi128_si32(v32);
        LODWORD(params.Params4.w) = _mm_cvtsi128_si32(v31);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))sourceTex->_vptr$DeviceContext
         + 6))(
          sourceTex,
          *(_QWORD *)(token[0] + 16),
          0,
          1,
          0,
          0);
        v33 = *(_QWORD *)v51;
        *(__m128i *)blendState = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, _BYTE *))sourceTex->_vptr$DeviceContext
         + 13))(
          sourceTex,
          0,
          v33,
          blendState);
        if ( *v59 )
        {
          v34 = **v59;
          *(__m128i *)blendState = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, _BYTE *))sourceTex->_vptr$DeviceContext
           + 13))(
            sourceTex,
            2,
            v34,
            blendState);
        }
        else
        {
          *(__m128i *)blendState = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, _BYTE *))sourceTex->_vptr$DeviceContext
           + 13))(
            sourceTex,
            2,
            v30,
            blendState);
        }
        if ( pi->_vptr$sp_counted_base )
        {
          v35 = *pi->_vptr$sp_counted_base;
          *(__m128i *)blendState = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
          v36 = v29;
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, int (*)(void), _BYTE *))sourceTex->_vptr$DeviceContext
           + 13))(
            sourceTex,
            3,
            v35,
            blendState);
        }
        else
        {
          *(__m128i *)blendState = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
          (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, _BYTE *))sourceTex->_vptr$DeviceContext
           + 13))(
            sourceTex,
            3,
            v30,
            blendState);
          v36 = v29;
        }
        memset(blendState, 0, sizeof(blendState));
        if ( LOBYTE(sunRaysRT.pn.pi_) )
          std::string::assign(blendState, "FXCompositingLinearFS");
        else
          std::string::assign(blendState, "FXCompositingFS");
        if ( (blendState[0] & 1) != 0 )
          v37 = *(const char **)&blendState[16];
        else
          v37 = &blendState[1];
        depthState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
        *(__m128i *)&depthState.colorMask = _mm_load_si128((const __m128i *)&xmmword_3EAF10);
        v61.function = RBX::Graphics::DepthState::Function::Function_Always;
        v61.write = 0;
        v61.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
        RBX::Graphics::ScreenSpaceEffect::render(
          sourceTex,
          (RBX::Graphics::VisualEngine *)v17,
          "PassThroughVS",
          v37,
          &params,
          &depthState,
          &v61);
        (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))sourceTex->_vptr$DeviceContext + 7))(sourceTex);
        v38 = (RBX::Graphics::VisualEngine *)v52.m128i_i64[1];
        if ( v52.m128i_i64[1] )
          _InterlockedAdd((volatile signed __int32 *)(v52.m128i_i64[1] + 8), 1u);
        v46 = v38;
        if ( v44 )
        {
          if ( !_InterlockedSub(v44 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 16LL))(v44);
            if ( !_InterlockedSub(v44 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 24LL))(v44);
          }
        }
        v39 = (volatile signed __int32 *)*((_QWORD *)&v51 + 1);
        v28 = (RBX::Graphics::Texture **)v51;
        if ( *((_QWORD *)&v51 + 1) )
          _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)&v51 + 1) + 8LL), 1u);
        if ( v36 )
        {
          if ( !_InterlockedSub(v36 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL))(v36);
            if ( !_InterlockedSub(v36 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
          }
        }
        if ( (blendState[0] & 1) != 0 )
          operator delete(*(void **)&blendState[16]);
        RBX::Profiler::leaveRegion(v57, v56);
        v21 = (char)sunRaysRT.px;
        RBX::Profiler::leaveRegion(enterTimestamp, v58);
      }
      else
      {
        v39 = v27;
        v46 = (RBX::Graphics::VisualEngine *)v25;
      }
      v40 = 7.0;
      v41 = fminf(7.0, fmaxf(1.0, *((float *)&context[1]._vptr$DeviceContext + 1) * 0.125));
      if ( v21 )
        v40 = 3.0;
      v42 = token[0];
      RBX::Graphics::ScreenSpaceEffect::renderBlur(
        sourceTex,
        *(RBX::Graphics::VisualEngine **)context->_vptr$DeviceContext,
        *(RBX::Graphics::Texture **)token[0],
        *(RBX::Graphics::Framebuffer **)(token[0] + 16),
        *v28,
        v28[2],
        v41,
        v40);
      v16 = v60;
      v60->sceneMan = (RBX::Graphics::SceneManager *)v42;
      *(_QWORD *)&v16->enabled = v46;
      if ( v39 )
      {
        if ( !_InterlockedSub(v39 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 16LL))(v39);
          if ( !_InterlockedSub(v39 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 24LL))(v39);
        }
      }
    }
    else
    {
      *v60 = 0;
    }
    v22 = (volatile signed __int32 *)v52.m128i_i64[1];
    if ( v52.m128i_i64[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(v52.m128i_i64[1] + 8), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        if ( !_InterlockedSub(v22 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 24LL))(v22);
      }
    }
    v23 = (volatile signed __int32 *)*((_QWORD *)&v51 + 1);
    if ( *((_QWORD *)&v51 + 1) && !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v51 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      if ( !_InterlockedSub(v23 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 24LL))(v23);
    }
    return v16;
  }
  else
  {
    *this = 0;
    return this;
  }
}


// Address: 0x1fb9aa0 | Name: _ZN3RBX8Graphics15ColorCorrection17getColorTransformEv
RBX::Matrix4 *__fastcall RBX::Graphics::ColorCorrection::getColorTransform(
        RBX::Matrix4 *__return_ptr retstr,
        RBX::Graphics::ColorCorrection *this)
{
  float v2; // xmm8_4
  G3D::Vector3 r3c3; // [rsp+40h] [rbp-138h] BYREF
  G3D::Matrix4 lastCol; // [rsp+50h] [rbp-128h] BYREF
  G3D::Matrix4 B; // [rsp+90h] [rbp-E8h] BYREF
  G3D::Matrix4 other; // [rsp+D0h] [rbp-A8h] BYREF
  G3D::Matrix4 v8; // [rsp+110h] [rbp-68h] BYREF

  lastCol.elt[0][0] = (float)(0.5 - (float)((float)(this->contrast + 1.0) * 0.5)) + this->brightness;
  lastCol.elt[0][1] = lastCol.elt[0][0];
  lastCol.elt[0][2] = lastCol.elt[0][0];
  G3D::Matrix4::Matrix4(&v8, (const G3D::Matrix3 *)&xmmword_58DF90, (const G3D::Vector3 *)&lastCol);
  G3D::Matrix4::Matrix4(
    &other,
    0.0,
    0.0,
    0.0,
    0.0,
    this->contrast + 1.0,
    0.0,
    0.0,
    v2,
    0.0,
    0.0,
    this->contrast + 1.0,
    0.0,
    0.0,
    0.0,
    0.0,
    1.0);
  G3D::Matrix4::operator*(&lastCol, &v8, &other);
  G3D::Matrix4::Matrix4(
    &v8,
    0.55000001,
    0.11,
    0.0,
    0.34,
    0.55000001,
    0.11,
    0.0,
    v2,
    0.34,
    0.55000001,
    0.11,
    0.0,
    0.0,
    0.0,
    0.0,
    1.0);
  G3D::Matrix4::operator*(&B, &v8, &lastCol);
  RBX::Graphics::ColorCorrection::mtrxLerp(&other, &lastCol, &B, -this->grayscaleLevel);
  G3D::Vector3::Vector3(&r3c3, &this->tintColor);
  G3D::Matrix4::Matrix4(&B, 0.0, 0.0, 0.0, 0.0, r3c3.y, 0.0, 0.0, v2, 0.0, 0.0, r3c3.z, 0.0, 0.0, 0.0, 0.0, 1.0);
  G3D::Matrix4::operator*(retstr, &B, &other);
  return retstr;
}


// Address: 0x1fba010 | Name: _ZN3RBX8Graphics4Glow20updateHistoryBuffersEPNS0_13DeviceContextEjj
void __fastcall RBX::Graphics::Glow::updateHistoryBuffers(
        RBX::Graphics::Glow *this,
        RBX::Graphics::DeviceContext *context,
        unsigned int width,
        unsigned int height)
{
  unsigned __int64 i; // r12
  RBX::Graphics::RTPool::RT *px; // rbx
  RBX::Graphics::RTPool::RT *v6; // rax
  _DWORD *v7; // rax
  RBX::Graphics::Device *v8; // r13
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  __int128 v10; // xmm0
  volatile signed __int32 *v11; // r14
  volatile signed __int32 *v12; // rbx
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v13; // rax
  __int128 v14; // xmm0
  volatile signed __int32 *v15; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v17; // rbx
  __int128 v20; // [rsp+10h] [rbp-B8h]
  RBX::Graphics::Renderbuffer v21; // [rsp+28h] [rbp-A0h] BYREF
  RBX::Graphics::PassClear v22; // [rsp+40h] [rbp-88h] BYREF

  for ( i = 0; i < 2; ++i )
  {
    px = this->historyBuffers[i].px;
    if ( !px )
    {
      v6 = (RBX::Graphics::RTPool::RT *)operator new(0x20u);
      v6->frameBuffer = 0;
      v6->tex = 0;
      this->historyBuffers[i].px = v6;
      *(_QWORD *)&v22.mask = 0;
      boost::scoped_ptr<RBX::Graphics::RTPool::RT>::~scoped_ptr((boost::scoped_ptr<RBX::Graphics::RTPool::RT> *)&v22);
      px = this->historyBuffers[i].px;
    }
    v7 = px->tex.px;
    if ( !px->tex.px || !px->frameBuffer.px || v7[16] != width || v7[17] != height )
    {
      v8 = (RBX::Graphics::Device *)*((_QWORD *)this->visualEngine + 1);
      Texture = RBX::Graphics::Device::createTexture(
                  (RBX::Graphics::Device *)&v22,
                  (RBX::Graphics::Texture::Type)v8,
                  RBX::Graphics::Texture::Format::Format_R8,
                  3u,
                  width,
                  height,
                  1u,
                  1u,
                  (RBX::Graphics::Texture::Usage)1);
      Texture.px = this->historyBuffers[i].px;
      v10 = *(_OWORD *)&v22.mask;
      *(_OWORD *)&v22.mask = 0;
      v11 = (volatile signed __int32 *)*((_QWORD *)Texture.px + 1);
      *(_OWORD *)Texture.px = v10;
      if ( v11 )
      {
        if ( !_InterlockedSub(v11 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
            v11,
            v8,
            Texture.pn.pi_);
          if ( !_InterlockedSub(v11 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
        }
      }
      v12 = *(volatile signed __int32 **)&v22.color[0][1];
      if ( *(_QWORD *)&v22.color[0][1] )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v22.color[0][1] + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v12 + 16LL))(
            v12,
            v8,
            Texture.pn.pi_);
          if ( !_InterlockedSub(v12 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
        }
      }
      RBX::Graphics::Renderbuffer::Renderbuffer((RBX::Graphics::Renderbuffer *)&v22, &this->historyBuffers[i].px->tex);
      RBX::Graphics::Renderbuffer::Renderbuffer(&v21);
      v13 = RBX::Graphics::Device::createFramebuffer(v8, (const RBX::Graphics::Renderbuffer *)&v22, &v21);
      v13.px = this->historyBuffers[i].px;
      v14 = v20;
      v20 = 0;
      v15 = (volatile signed __int32 *)*((_QWORD *)v13.px + 3);
      *((_OWORD *)v13.px + 1) = v14;
      if ( v15 )
      {
        if ( !_InterlockedSub(v15 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v15 + 16LL))(
            v15,
            v8,
            v13.pn.pi_);
          if ( !_InterlockedSub(v15 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 24LL))(v15);
        }
      }
      pi = v21.texture.pn.pi_;
      if ( v21.texture.pn.pi_ )
      {
        if ( !_InterlockedSub(&v21.texture.pn.pi_->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
           + 2))(
            pi,
            v8,
            v13.pn.pi_);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
      }
      v17 = *(volatile signed __int32 **)&v22.color[0][1];
      if ( *(_QWORD *)&v22.color[0][1]
        && !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v22.color[0][1] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v17 + 16LL))(
          v17,
          v8,
          v13.pn.pi_);
        if ( !_InterlockedSub(v17 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
      }
      RBX::Graphics::PassClear::PassClear(&v22);
      v22.mask = 1;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, __int64, RBX::Graphics::PassClear *, _QWORD))context->_vptr$DeviceContext
       + 6))(
        context,
        this->historyBuffers[i].px->frameBuffer.px,
        0,
        1,
        &v22,
        0);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    }
  }
}


// Address: 0x1fba360 | Name: _ZN3RBX8Graphics15ColorCorrection8mtrxLerpERKN3G3D7Matrix4ES5_f
RBX::Matrix4 *__fastcall RBX::Graphics::ColorCorrection::mtrxLerp(
        RBX::Matrix4 *__return_ptr retstr,
        const RBX::Matrix4 *A,
        const RBX::Matrix4 *B,
        float z)
{
  float v4; // xmm8_4
  G3D::Matrix4 v7; // [rsp+40h] [rbp-E8h] BYREF
  G3D::Matrix4 other; // [rsp+80h] [rbp-A8h] BYREF
  G3D::Matrix4 v9; // [rsp+C0h] [rbp-68h] BYREF

  G3D::Matrix4::Matrix4(&v9, 0.0, 0.0, 0.0, 0.0, z, 0.0, 0.0, v4, 0.0, 0.0, z, 0.0, 0.0, 0.0, 0.0, 1.0);
  G3D::Matrix4::Matrix4(&other);
  *(__m128 *)&other.elt[0][0] = _mm_sub_ps(*(__m128 *)&B->elt[0][0], *(__m128 *)&A->elt[0][0]);
  *(__m128 *)&other.elt[1][0] = _mm_sub_ps(*(__m128 *)&B->elt[1][0], *(__m128 *)&A->elt[1][0]);
  *(__m128 *)&other.elt[2][0] = _mm_sub_ps(*(__m128 *)&B->elt[2][0], *(__m128 *)&A->elt[2][0]);
  *(__m128 *)&other.elt[3][0] = _mm_sub_ps(*(__m128 *)&B->elt[3][0], *(__m128 *)&A->elt[3][0]);
  G3D::Matrix4::operator*(&v7, &v9, &other);
  G3D::Matrix4::Matrix4(retstr);
  *(__m128 *)&retstr->elt[0][0] = _mm_add_ps(*(__m128 *)&A->elt[0][0], *(__m128 *)&v7.elt[0][0]);
  *(__m128 *)&retstr->elt[1][0] = _mm_add_ps(*(__m128 *)&A->elt[1][0], *(__m128 *)&v7.elt[1][0]);
  *(__m128 *)&retstr->elt[2][0] = _mm_add_ps(*(__m128 *)&A->elt[2][0], *(__m128 *)&v7.elt[2][0]);
  *(__m128 *)&retstr->elt[3][0] = _mm_add_ps(*(__m128 *)&A->elt[3][0], *(__m128 *)&v7.elt[3][0]);
  *(_OWORD *)&v7.elt[0][0] = xmmword_3EA480;
  G3D::Matrix4::setRow(retstr, 3, (const G3D::Vector4 *)&v7);
  return retstr;
}


