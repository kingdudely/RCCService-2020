// Address: 0x2001130 | Name: _ZN3RBX8Graphics17ScreenSpaceParamsC2Ejj
void __fastcall RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(
        RBX::Graphics::ScreenSpaceParams *this,
        unsigned int width,
        unsigned int height)
{
  this->Bloom = 0;
  this->Params6 = 0;
  this->Params5 = 0;
  this->Params4 = 0;
  this->Params3 = 0;
  this->Params2 = 0;
  this->Params1 = 0;
  this->TextureSize.x = (float)(int)width;
  this->TextureSize.y = (float)(int)height;
  this->TextureSize.z = 1.0 / (float)(int)width;
  this->TextureSize.w = 1.0 / (float)(int)height;
}


// Address: 0x2001190 | Name: _ZN3RBX8Graphics17ScreenSpaceEffect6renderEPNS0_13DeviceContextEPNS0_12VisualEngineEPKcS7_RKNS0_17ScreenSpaceParamsERKNS0_10BlendStateERKNS0_10DepthStateE
void __fastcall RBX::Graphics::ScreenSpaceEffect::render(
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::VisualEngine *visualEngine,
        const char *vsName,
        const char *fsName,
        const RBX::Graphics::ScreenSpaceParams *params,
        const RBX::Graphics::BlendState *blendState,
        const RBX::Graphics::DepthState *depthState)
{
  RBX::Graphics::ShaderManager *v10; // rsi
  __int64 v11; // r13
  volatile signed __int32 *v12; // rbp
  RBX::Graphics::ShaderManager::StringRef v13; // [rsp+0h] [rbp-58h] BYREF
  const char *v14; // [rsp+8h] [rbp-50h]
  __int64 v15; // [rsp+18h] [rbp-40h] BYREF
  volatile signed __int32 *v16; // [rsp+20h] [rbp-38h]

  v10 = (RBX::Graphics::ShaderManager *)*((_QWORD *)visualEngine + 206);
  v13.data = vsName;
  v14 = fsName;
  RBX::Graphics::ShaderManager::getOrCreateProgram(&v15, v10, &v13, 2u);
  v11 = v15;
  v12 = v16;
  if ( v16 )
  {
    if ( !_InterlockedSub(v16 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      if ( !_InterlockedSub(v12 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
    }
  }
  if ( v11 )
  {
    LOBYTE(v14) = 0;
    v13.data = 0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::ShaderManager::StringRef *, const RBX::Graphics::BlendState *, const RBX::Graphics::DepthState *))context->_vptr$DeviceContext
     + 15))(
      context,
      &v13,
      blendState,
      depthState);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64))context->_vptr$DeviceContext + 9))(context, v11);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, const RBX::Graphics::ScreenSpaceParams *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      1,
      params,
      128);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 16))(
      context,
      **(_QWORD **)(*((_QWORD *)visualEngine + 207) + 896LL),
      *(unsigned int *)(*(_QWORD *)(*((_QWORD *)visualEngine + 207) + 896LL) + 16LL),
      *(unsigned int *)(*(_QWORD *)(*((_QWORD *)visualEngine + 207) + 896LL) + 20LL),
      *(unsigned int *)(*(_QWORD *)(*((_QWORD *)visualEngine + 207) + 896LL) + 24LL),
      0);
  }
}


// Address: 0x2001290 | Name: _ZN3RBX8Graphics17ScreenSpaceEffect10renderBlurEPNS0_13DeviceContextEPNS0_12VisualEngineEPNS0_7TextureEPNS0_11FramebufferES7_S9_ff
void __fastcall RBX::Graphics::ScreenSpaceEffect::renderBlur(
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Texture *sourceTex,
        RBX::Graphics::Framebuffer *targetFB,
        RBX::Graphics::Texture *intermedTex,
        RBX::Graphics::Framebuffer *intermedFB,
        float sigma,
        float maxBlurSize)
{
  int v10; // ebp
  int v11; // r12d
  float v12; // xmm0_4
  unsigned __int8 v13; // al
  char *v14; // rbp
  char *v15; // rcx
  float v16; // [rsp+8h] [rbp-140h]
  char v18[16]; // [rsp+10h] [rbp-138h] BYREF
  char *fsName; // [rsp+20h] [rbp-128h]
  RBX::Graphics::DepthState depthState; // [rsp+30h] [rbp-118h] BYREF
  RBX::Graphics::BlendState blendState; // [rsp+40h] [rbp-108h] BYREF
  float v22; // [rsp+5Ch] [rbp-ECh]
  float v23; // [rsp+60h] [rbp-E8h]
  float v24; // [rsp+64h] [rbp-E4h]
  uint64_t enterTimestamp; // [rsp+68h] [rbp-E0h]
  RBX::Profiler::Token token; // [rsp+70h] [rbp-D8h]
  uint64_t v27; // [rsp+78h] [rbp-D0h]
  RBX::Profiler::Token v28; // [rsp+80h] [rbp-C8h]
  RBX::Graphics::Texture *v29; // [rsp+88h] [rbp-C0h]
  RBX::Graphics::Framebuffer *v30; // [rsp+90h] [rbp-B8h]
  RBX::Graphics::ScreenSpaceParams params; // [rsp+98h] [rbp-B0h] BYREF

  v29 = intermedTex;
  v30 = targetFB;
  v10 = *((_DWORD *)sourceTex + 16);
  v11 = *((_DWORD *)sourceTex + 17);
  if ( !(_BYTE)byte_2ABA0E0 && __cxa_guard_acquire(&byte_2ABA0E0) )
  {
    qword_2ABA0D8 = RBX::Profiler::getToken("Render", "blurRender", -1);
    __cxa_guard_release(&byte_2ABA0E0);
  }
  v28 = qword_2ABA0D8;
  v27 = RBX::Profiler::enterRegion(qword_2ABA0D8);
  if ( !(_BYTE)byte_2ABA0F0 && __cxa_guard_acquire(&byte_2ABA0F0) )
  {
    qword_2ABA0E8 = RBX::Profiler::getToken("GPU", "blurRender", -1);
    __cxa_guard_release(&byte_2ABA0F0);
  }
  token = qword_2ABA0E8;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA0E8);
  v12 = fminf(sigma, maxBlurSize);
  v13 = 49;
  if ( v12 > 1.0 )
  {
    v13 = 51;
    if ( v12 > 3.0 )
    {
      v13 = 53;
      if ( v12 > 5.0 )
        v13 = 55;
    }
  }
  *(_OWORD *)v18 = 0;
  fsName = 0;
  v18[0] = 8;
  strcpy(&v18[1], "Blur");
  std::string::push_back(v18, v13);
  std::string::append(v18, "FS");
  memset(&params.Params1.y, 0, 108);
  v16 = (float)v10;
  params.TextureSize.x = (float)v10;
  v24 = (float)v11;
  params.TextureSize.y = (float)v11;
  v23 = 1.0 / (float)v10;
  params.TextureSize.z = v23;
  v22 = 1.0 / (float)v11;
  params.TextureSize.w = v22;
  params.Params1.x = v23;
  params.Params1.z = sigma;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
   + 6))(
    context,
    intermedFB,
    0,
    1,
    0,
    0);
  *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::Texture *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
   + 13))(
    context,
    0,
    sourceTex,
    &blendState);
  v14 = &v18[1];
  v15 = &v18[1];
  if ( (v18[0] & 1) != 0 )
    v15 = fsName;
  blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
  *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
  depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
  depthState.write = 0;
  depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
  RBX::Graphics::ScreenSpaceEffect::render(
    context,
    visualEngine,
    "PassThroughVS",
    v15,
    &params,
    &blendState,
    &depthState);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  memset(&params.Params1, 0, 112);
  params.TextureSize.x = v16;
  params.TextureSize.y = v24;
  params.TextureSize.z = v23;
  params.TextureSize.w = v22;
  params.Params1.y = 1.0 / (float)v11;
  params.Params1.z = sigma;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::Framebuffer *, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
   + 6))(
    context,
    v30,
    0,
    1,
    0,
    0);
  *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::Texture *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
   + 13))(
    context,
    0,
    v29,
    &blendState);
  if ( (v18[0] & 1) != 0 )
    v14 = fsName;
  blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
  *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
  depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
  depthState.write = 0;
  depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
  RBX::Graphics::ScreenSpaceEffect::render(
    context,
    visualEngine,
    "PassThroughVS",
    v14,
    &params,
    &blendState,
    &depthState);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  if ( (v18[0] & 1) != 0 )
    operator delete(fsName);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Profiler::leaveRegion(v28, v27);
}


// Address: 0x20017b0 | Name: _ZN3RBX8Graphics17ScreenSpaceEffect12imageProcessEPNS0_13DeviceContextEPNS0_12VisualEngineEPNS0_7TextureERKNS1_18ImageProcessParamsEPNS0_11FramebufferE
void __fastcall RBX::Graphics::ScreenSpaceEffect::imageProcess(
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::VisualEngine *visualEngine,
        RBX::Graphics::Texture *sourceTex,
        const RBX::Graphics::ScreenSpaceEffect::ImageProcessParams *params,
        RBX::Graphics::Framebuffer *targetFB)
{
  unsigned int flags; // ebx
  __int64 v9; // r15
  float v10; // xmm2_4
  float v11; // xmm4_4
  float blurBlendParam; // xmm0_4
  float glowIntensity; // eax
  float exposureCompensation; // ecx
  __m128i v15; // xmm1
  RBX::Vector4 v16; // xmm1
  float v17; // ecx
  float v18; // xmm1_4
  boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *px; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v20; // rdx
  boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *v21; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v22; // rdx
  boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *v23; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v24; // rdx
  const char *v25; // rcx
  RBX::Graphics::BlendState blendState; // [rsp+10h] [rbp-128h] BYREF
  char fsName[16]; // [rsp+30h] [rbp-108h] BYREF
  void *ptr; // [rsp+40h] [rbp-F8h]
  uint64_t enterTimestamp; // [rsp+50h] [rbp-E8h]
  RBX::Profiler::Token token; // [rsp+58h] [rbp-E0h]
  uint64_t v31; // [rsp+60h] [rbp-D8h]
  RBX::Profiler::Token v32; // [rsp+68h] [rbp-D0h]
  RBX::Graphics::VisualEngine *v33; // [rsp+70h] [rbp-C8h]
  RBX::Graphics::DepthState depthState; // [rsp+78h] [rbp-C0h] BYREF
  RBX::Graphics::ScreenSpaceParams v35; // [rsp+88h] [rbp-B0h] BYREF

  v33 = visualEngine;
  if ( !(_BYTE)byte_2ABA100 && __cxa_guard_acquire(&byte_2ABA100) )
  {
    qword_2ABA0F8 = RBX::Profiler::getToken("Render", "ColorCorrection", -1);
    __cxa_guard_release(&byte_2ABA100);
  }
  v32 = qword_2ABA0F8;
  v31 = RBX::Profiler::enterRegion(qword_2ABA0F8);
  if ( !(_BYTE)byte_2ABA110 && __cxa_guard_acquire(&byte_2ABA110) )
  {
    qword_2ABA108 = RBX::Profiler::getToken("GPU", "ColorCorrection", -1);
    __cxa_guard_release(&byte_2ABA110);
  }
  token = qword_2ABA108;
  enterTimestamp = RBX::Profiler::enterRegion(qword_2ABA108);
  flags = params->flags;
  *(_WORD *)&fsName[14] = 0;
  ptr = 0;
  fsName[0] = 24;
  strcpy(&fsName[1], "ImageProcess");
  if ( (flags & 1) != 0 )
    std::string::append(fsName, "Alpha");
  if ( (flags & 2) != 0 )
    std::string::append(fsName, "LQNeon");
  if ( params->blurRT.px && params->blurBlendParam > 0.0 )
    std::string::append(fsName, "Blur");
  if ( !params->sunRaysRT.px )
  {
    if ( !params->glowRT.px )
      goto LABEL_16;
    if ( params->blurBlendParam < 1.0 )
    {
      std::string::append(fsName, "Bloom");
      goto LABEL_16;
    }
  }
  if ( params->blurBlendParam < 1.0 )
    std::string::append(fsName, "FXComposition");
LABEL_16:
  if ( params->linearFX && (params->sunRaysRT.px || params->glowRT.px) )
    std::string::append(fsName, "Linear");
  std::string::append(fsName, "FS");
  v9 = *(_QWORD *)(*((_QWORD *)v33 + 204) + 120LL);
  memset(&v35.Params1, 0, 112);
  v10 = (float)*((int *)targetFB + 15);
  v11 = 1.0 / (float)*((int *)targetFB + 14);
  v35.TextureSize.x = (float)*((int *)targetFB + 14);
  v35.TextureSize.y = v10;
  v35.TextureSize.z = v11;
  v35.TextureSize.w = 1.0 / v10;
  if ( (params->flags & 4) != 0 )
  {
    v35.Params1 = *G3D::Matrix4::row(&params->colorCorrection, 0);
    v35.Params2 = *G3D::Matrix4::row(&params->colorCorrection, 1);
    v35.Params3 = *G3D::Matrix4::row(&params->colorCorrection, 2);
  }
  else
  {
    v35.Params1.x = 1.0;
    *(_OWORD *)&v35.Params1.y = 0;
    v35.Params2.y = 1.0;
    *(_OWORD *)&v35.Params2.z = 0;
    *(_QWORD *)&v35.Params3.z = 1065353216;
  }
  blurBlendParam = params->blurBlendParam;
  glowIntensity = params->glowIntensity;
  exposureCompensation = params->exposureCompensation;
  v35.Params4.x = blurBlendParam;
  v35.Params4.y = glowIntensity;
  v35.Params4.z = 0.0;
  v35.Params4.w = exposureCompensation;
  v15 = _mm_srai_epi32(
          _mm_slli_epi32(
            _mm_shuffle_epi32(_mm_cvtsi32_si128(params->technology == RBX::LightingTechnology::Compatibility_0), 0),
            0x1Fu),
          0x1Fu);
  v16 = (RBX::Vector4)_mm_or_si128(
                        _mm_and_si128(v15, (__m128i)xmmword_3EAC70),
                        _mm_andnot_si128(v15, (__m128i)xmmword_3E59C0));
  v17 = 1.0;
  if ( params->technology == RBX::LightingTechnology::Compatibility_0 )
    v17 = 2.1800001;
  v35.Params5 = v16;
  v35.Params6.x = v17;
  v18 = fsqrt(params->bloomThreshold * 0.25);
  v35.Bloom.x = params->bloomIntensity;
  v35.Bloom.y = v18;
  *(_QWORD *)&v35.Bloom.z = 0;
  if ( blurBlendParam >= 1.0 && params->blurRT.px )
  {
    *(_OWORD *)&blendState.colorMask = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, __int64, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      0,
      v9,
      &blendState);
  }
  else
  {
    *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::Texture *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      0,
      sourceTex,
      &blendState);
  }
  px = params->blurRT.px;
  if ( px )
  {
    v20 = px->tex.px;
    *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      1,
      v20,
      &blendState);
  }
  v21 = params->sunRaysRT.px;
  if ( v21 )
  {
    v22 = v21->tex.px;
    *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      2,
      v22,
      &blendState);
  }
  else
  {
    *(_OWORD *)&blendState.colorMask = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      2,
      v9,
      &blendState);
  }
  v23 = params->glowRT.px;
  if ( v23 )
  {
    v24 = v23->tex.px;
    *(_OWORD *)&blendState.colorMask = xmmword_3EB2F0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      3,
      v24,
      &blendState);
  }
  else
  {
    *(_OWORD *)&blendState.colorMask = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      3,
      v9,
      &blendState);
  }
  if ( (fsName[0] & 1) != 0 )
    v25 = (const char *)ptr;
  else
    v25 = &fsName[1];
  blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
  *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
  depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
  depthState.write = 0;
  depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
  RBX::Graphics::ScreenSpaceEffect::render(context, v33, "PassThroughVS", v25, &v35, &blendState, &depthState);
  if ( (fsName[0] & 1) != 0 )
    operator delete(ptr);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
  RBX::Profiler::leaveRegion(v32, v31);
}


// Address: 0x2001e00 | Name: _GLOBAL__sub_I_ScreenSpaceEffect.cpp
void __cdecl GLOBAL__sub_I_ScreenSpaceEffect_cpp()
{
  qword_2ABA0A0 = (__int64)boost::system::generic_category();
  qword_2ABA0A8 = (__int64)boost::system::generic_category();
  qword_2ABA0B0 = (__int64)boost::system::system_category();
  xmmword_2ABA0C0 = 0;
  qword_2ABA0D0 = 0;
  qword_2ABA0D0 = (__int64)operator new(0x30u);
  xmmword_2ABA0C0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2ABA0D0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2ABA0C0, &dso_handle);
}


