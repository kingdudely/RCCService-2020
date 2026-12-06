// Address: 0x20b99a0 | Name: _ZN3RBX8Graphics4SSAOC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::SSAO::SSAO(RBX::Graphics::SSAO *this, RBX::Graphics::VisualEngine *visualEngine)
{
  const int *v2; // rbx
  _BYTE *v3; // rbp
  __int64 v4; // rax
  unsigned __int64 i; // r14
  __int64 v6; // rax
  int v7; // ecx
  int v8; // edx
  bool v9; // zf
  int v10; // eax
  __int64 v11; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 v13; // xmm0
  RBX::Graphics::SSAO *v14; // rbp
  volatile signed __int32 *pi; // rbx
  volatile signed __int32 *v16; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rbx
  float v18; // [rsp+8h] [rbp-B0h]
  float v19; // [rsp+Ch] [rbp-ACh]
  float cosx; // [rsp+10h] [rbp-A8h] BYREF
  float sinx; // [rsp+14h] [rbp-A4h] BYREF
  RBX::Graphics::SSAO *v22; // [rsp+18h] [rbp-A0h]
  RBX::Graphics::TextureRegion v23; // [rsp+20h] [rbp-98h] BYREF
  __int64 v24; // [rsp+38h] [rbp-80h]
  _BYTE v25[120]; // [rsp+40h] [rbp-78h] BYREF

  this->visualEngine = visualEngine;
  this->noise = 0;
  v22 = this;
  this->ssaoRT = 0;
  v2 = dword_58D850[0];
  v3 = v25;
  v4 = 0;
  do
  {
    v24 = v4;
    for ( i = 0; i < 4; ++i )
    {
      sincosf((float)((float)v2[i] * 3.1415927) * 0.0625, &sinx, &cosx);
      v18 = sinx * 0.5;
      v19 = cosx * 0.5;
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)visualEngine + 1) + 128LL))(*((_QWORD *)visualEngine + 1));
      v7 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, v18 + 0.5)) * 255.0) + 0.5);
      v8 = v7 << 16;
      v9 = *(_BYTE *)(v6 + 56) == 0;
      v10 = (int)(float)((float)(fminf(1.0, fmaxf(0.0, v19 + 0.5)) * 255.0) + 0.5);
      if ( v9 )
        v8 = v7;
      *(_DWORD *)&v3[4 * i] = v8 | (v10 << 8) | 0xFF000000;
    }
    v4 = v24 + 1;
    v2 += 4;
    v3 += 16;
  }
  while ( (unsigned __int64)(v24 + 1) < 4 );
  v11 = *((_QWORD *)visualEngine + 1);
  Texture = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&v23,
              (RBX::Graphics::Texture::Type)v11,
              RBX::Graphics::Texture::Format::Format_R8,
              3u,
              4u,
              (RBX::Graphics::Texture::Usage)4);
  v13 = *(boost::shared_ptr<RBX::Graphics::Texture>_0 *)&v23.x;
  *(_OWORD *)&v23.x = 0;
  v14 = v22;
  pi = (volatile signed __int32 *)v22->noise.pn.pi_;
  v22->noise = v13;
  if ( pi )
  {
    if ( !_InterlockedSub(pi + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)pi + 16LL))(
        pi,
        v11,
        Texture.pn.pi_);
      if ( !_InterlockedSub(pi + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 24LL))(pi);
    }
  }
  v16 = *(volatile signed __int32 **)&v23.z;
  if ( *(_QWORD *)&v23.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v23.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v16 + 16LL))(
        v16,
        v11,
        Texture.pn.pi_);
      if ( !_InterlockedSub(v16 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 24LL))(v16);
    }
  }
  px = v14->noise.px;
  RBX::Graphics::TextureRegion::TextureRegion(&v23, 0, 0, 4u, 4u);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, _BYTE *, __int64, int))(*(_QWORD *)px + 40LL))(
    px,
    0,
    0,
    &v23,
    v25,
    64,
    5);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *))(*(_QWORD *)v14->noise.px + 80LL))(v14->noise.px);
}


// Address: 0x20b9c70 | Name: _ZN3RBX8Graphics4SSAOD2Ev
void __fastcall RBX::Graphics::SSAO::~SSAO(RBX::Graphics::SSAO *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx

  pi = this->noise.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->ssaoRT.pn.pi_;
  if ( v2 && !_InterlockedSub(&v2->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
    if ( !_InterlockedSub(&v2->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
  }
}


// Address: 0x20b9cf0 | Name: _ZN3RBX8Graphics4SSAO13renderComputeEPNS0_13DeviceContextEPNS0_6RTPoolEPNS0_7TextureE
void __fastcall RBX::Graphics::SSAO::renderCompute(
        RBX::Graphics::SSAO *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::RTPool *rtPool,
        RBX::Graphics::Texture *depthBuffer)
{
  int v7; // ebp
  int v8; // ebx
  unsigned int v9; // r14d
  unsigned int MaxMipCount; // eax
  boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *v11; // rax
  boost::detail::sp_counted_base *v12; // rcx
  boost::detail::sp_counted_base *pi; // r15
  RBX::Graphics::VisualEngine *visualEngine; // r15
  float v15; // xmm0_4
  RBX::Profiler::Token v16; // rbx
  RBX::Profiler::Token v17; // rbp
  uint64_t v18; // rbx
  RBX::Graphics::VisualEngine *v19; // rsi
  RBX::Graphics::SSAO *v20; // r12
  RBX::Profiler::Token v21; // rbx
  uint64_t v22; // rbp
  RBX::Profiler::Token v23; // rbp
  uint64_t v24; // r14
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rdx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v26; // rdx
  RBX::Graphics::VisualEngine *v27; // rsi
  RBX::Profiler::Token v28; // rbp
  uint64_t v29; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *v30; // rdx
  RBX::Graphics::VisualEngine *v31; // rsi
  RBX::Profiler::Token v32; // rbp
  uint64_t v33; // rbx
  __int64 v34; // rdx
  RBX::Graphics::VisualEngine *v35; // rsi
  boost::detail::sp_counted_base *v36; // rbx
  volatile signed __int32 *v37; // rbx
  volatile signed __int32 *v38; // rbx
  RBX::Graphics::BlendState blendState; // [rsp+10h] [rbp-128h] BYREF
  RBX::Graphics::DepthState depthState; // [rsp+28h] [rbp-110h] BYREF
  boost::shared_ptr<RBX::Graphics::RTPool::RT>::element_type *v41; // [rsp+38h] [rbp-100h] BYREF
  boost::detail::sp_counted_base *v42; // [rsp+40h] [rbp-F8h]
  boost::shared_ptr<RBX::Graphics::RTPool::RT> v43; // [rsp+48h] [rbp-F0h] BYREF
  uint64_t enterTimestamp; // [rsp+58h] [rbp-E0h]
  RBX::Profiler::Token token; // [rsp+60h] [rbp-D8h]
  uint64_t v46; // [rsp+68h] [rbp-D0h]
  RBX::Profiler::Token v47; // [rsp+70h] [rbp-C8h]
  __int64 *v48; // [rsp+78h] [rbp-C0h] BYREF
  volatile signed __int32 *v49; // [rsp+80h] [rbp-B8h]
  RBX::Graphics::ScreenSpaceParams params; // [rsp+88h] [rbp-B0h] BYREF

  v7 = (unsigned int)(*((_DWORD *)depthBuffer + 16) + 1) >> 1;
  if ( !v7 )
    v7 = 1;
  v8 = (unsigned int)(*((_DWORD *)depthBuffer + 17) + 1) >> 1;
  if ( !v8 )
    v8 = 1;
  v9 = dword_2869F58;
  MaxMipCount = RBX::Graphics::Texture::getMaxMipCount(v7, v8, 1u);
  if ( MaxMipCount < v9 )
    v9 = MaxMipCount;
  RBX::Graphics::RTPool::getRT((__int64)&v41, rtPool, v7, v8, RBX::Graphics::Texture::Format::Format_RG16);
  RBX::Graphics::RTPool::getRT((__int64)&v48, rtPool, v7, v8, RBX::Graphics::Texture::Format::Format_RG16);
  RBX::Graphics::RTPool::getRT(&v43, rtPool, v7, v8, v9, 5u);
  v11 = v41;
  if ( v41 && v48 && v43.px )
  {
    v12 = v42;
    if ( v42 )
      _InterlockedAdd(&v42->use_count_, 1u);
    this->ssaoRT.px = v11;
    pi = this->ssaoRT.pn.pi_;
    this->ssaoRT.pn.pi_ = v12;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    visualEngine = this->visualEngine;
    RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, v7, v8);
    v15 = 0.5 * *((float *)visualEngine + 31);
    params.Params1.x = *((float *)visualEngine + 26) * 0.5;
    params.Params1.y = v15;
    *(_QWORD *)&params.Params1.z = 0;
    if ( !(_BYTE)byte_2AD5450 && __cxa_guard_acquire(&byte_2AD5450) )
    {
      qword_2AD5448 = RBX::Profiler::getToken("Render", "SSAO", -1);
      __cxa_guard_release(&byte_2AD5450);
    }
    v47 = qword_2AD5448;
    v46 = RBX::Profiler::enterRegion(qword_2AD5448);
    if ( !(_BYTE)byte_2AD5460 && __cxa_guard_acquire(&byte_2AD5460) )
    {
      qword_2AD5458 = RBX::Profiler::getToken("GPU", "SSAO", -1);
      __cxa_guard_release(&byte_2AD5460);
    }
    v16 = qword_2AD5458;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AD5458);
    token = v16;
    if ( !(_BYTE)byte_2AD5470 && __cxa_guard_acquire(&byte_2AD5470) )
    {
      qword_2AD5468 = RBX::Profiler::getToken("GPU", "Depth", -1);
      __cxa_guard_release(&byte_2AD5470);
    }
    v17 = qword_2AD5468;
    v18 = RBX::Profiler::enterRegion(qword_2AD5468);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      v43.px->frameBuffer.px,
      0,
      1,
      0,
      0);
    *(_OWORD *)&blendState.colorMask = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, RBX::Graphics::Texture *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      3,
      depthBuffer,
      &blendState);
    v19 = this->visualEngine;
    blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
    *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
    depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
    depthState.write = 0;
    depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
    RBX::Graphics::ScreenSpaceEffect::render(
      context,
      v19,
      "SSAOVS",
      "SSAODepthDownFS",
      &params,
      &blendState,
      &depthState);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    RBX::Profiler::leaveRegion(v17, v18);
    v20 = this;
    if ( v9 >= 2 )
    {
      if ( !(_BYTE)byte_2AD5480 && __cxa_guard_acquire(&byte_2AD5480) )
      {
        qword_2AD5478 = RBX::Profiler::getToken("GPU", "DepthMip", -1);
        __cxa_guard_release(&byte_2AD5480);
        v20 = this;
      }
      v21 = qword_2AD5478;
      v22 = RBX::Profiler::enterRegion(qword_2AD5478);
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Texture>::element_type *))context->_vptr$DeviceContext
       + 5))(
        context,
        v43.px->tex.px);
      RBX::Profiler::leaveRegion(v21, v22);
    }
    if ( !(_BYTE)byte_2AD5490 && __cxa_guard_acquire(&byte_2AD5490) )
    {
      qword_2AD5488 = RBX::Profiler::getToken("GPU", "Compute", -1);
      __cxa_guard_release(&byte_2AD5490);
      v20 = this;
    }
    v23 = qword_2AD5488;
    v24 = RBX::Profiler::enterRegion(qword_2AD5488);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      v41->frameBuffer.px,
      0,
      1,
      0,
      0);
    px = v43.px->tex.px;
    *(_OWORD *)&blendState.colorMask = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      0,
      px,
      &blendState);
    v26 = v20->noise.px;
    *(_OWORD *)&blendState.colorMask = 0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      1,
      v26,
      &blendState);
    v27 = v20->visualEngine;
    blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
    *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
    depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
    depthState.write = 0;
    depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
    RBX::Graphics::ScreenSpaceEffect::render(context, v27, "SSAOVS", "SSAOFS", &params, &blendState, &depthState);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    RBX::Profiler::leaveRegion(v23, v24);
    if ( !(_BYTE)byte_2AD54A0 && __cxa_guard_acquire(&byte_2AD54A0) )
    {
      qword_2AD5498 = RBX::Profiler::getToken("GPU", "BlurX", -1);
      __cxa_guard_release(&byte_2AD54A0);
      v20 = this;
    }
    v28 = qword_2AD5498;
    v29 = RBX::Profiler::enterRegion(qword_2AD5498);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      v48[2],
      0,
      1,
      0,
      0);
    v30 = v41->tex.px;
    *(_OWORD *)&blendState.colorMask = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      2,
      v30,
      &blendState);
    v31 = v20->visualEngine;
    blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
    *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
    depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
    depthState.write = 0;
    depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
    RBX::Graphics::ScreenSpaceEffect::render(context, v31, "SSAOVS", "SSAOBlurXFS", &params, &blendState, &depthState);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    RBX::Profiler::leaveRegion(v28, v29);
    if ( !(_BYTE)byte_2AD54B0 && __cxa_guard_acquire(&byte_2AD54B0) )
    {
      qword_2AD54A8 = RBX::Profiler::getToken("GPU", "BlurY", -1);
      __cxa_guard_release(&byte_2AD54B0);
      v20 = this;
    }
    v32 = qword_2AD54A8;
    v33 = RBX::Profiler::enterRegion(qword_2AD54A8);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Framebuffer>::element_type *, _QWORD, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      v41->frameBuffer.px,
      0,
      1,
      0,
      0);
    v34 = *v48;
    *(_OWORD *)&blendState.colorMask = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, RBX::Graphics::BlendState *))context->_vptr$DeviceContext
     + 13))(
      context,
      2,
      v34,
      &blendState);
    v35 = v20->visualEngine;
    blendState.alphaDst = RBX::Graphics::BlendState::Factor::Factor_Zero;
    *(_OWORD *)&blendState.colorMask = xmmword_3EAF10;
    depthState.function = RBX::Graphics::DepthState::Function::Function_Always;
    depthState.write = 0;
    depthState.stencilMode = RBX::Graphics::DepthState::StencilMode::Stencil_None;
    RBX::Graphics::ScreenSpaceEffect::render(context, v35, "SSAOVS", "SSAOBlurYFS", &params, &blendState, &depthState);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    RBX::Profiler::leaveRegion(v32, v33);
    RBX::Profiler::leaveRegion(token, enterTimestamp);
    RBX::Profiler::leaveRegion(v47, v46);
  }
  v36 = v43.pn.pi_;
  if ( v43.pn.pi_ )
  {
    if ( !_InterlockedSub(&v43.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 2))(v36);
      if ( !_InterlockedSub(&v36->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v36->_vptr$sp_counted_base + 3))(v36);
    }
  }
  v37 = v49;
  if ( v49 )
  {
    if ( !_InterlockedSub(v49 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 16LL))(v37);
      if ( !_InterlockedSub(v37 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 24LL))(v37);
    }
  }
  v38 = (volatile signed __int32 *)v42;
  if ( v42 && !_InterlockedSub(&v42->use_count_, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 16LL))(v38);
    if ( !_InterlockedSub(v38 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v38 + 24LL))(v38);
  }
}


// Address: 0x20ba750 | Name: _ZN3RBX8Graphics4SSAO11renderApplyEPNS0_13DeviceContextEPNS0_7TextureEPNS0_11FramebufferEb
// local variable allocation has failed, the output may be wrong!
void __fastcall RBX::Graphics::SSAO::renderApply(
        RBX::Graphics::SSAO *this,
        RBX::Graphics::DeviceContext *context,
        RBX::Graphics::Texture *depthBuffer,
        RBX::Graphics::Framebuffer *targetBuffer,
        bool blank)
{
  RBX::Graphics::DeviceContext *v5; // r12
  __int128 *v6; // rdx
  RBX::Profiler::Token v7; // r14
  RBX::Profiler::Token v8; // rbp
  uint64_t v9; // r15
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rdx
  RBX::Graphics::VisualEngine *visualEngine; // rsi
  boost::detail::sp_counted_base *pi; // rbp
  __int128 depthState; // [rsp+10h] [rbp-128h] BYREF
  uint64_t enterTimestamp; // [rsp+20h] [rbp-118h]
  RBX::Graphics::Texture *v15; // [rsp+28h] [rbp-110h]
  RBX::Graphics::BlendState blendState; // [rsp+30h] [rbp-108h] BYREF
  __int128 v17; // [rsp+50h] [rbp-E8h] BYREF
  int v18; // [rsp+60h] [rbp-D8h]
  __int128 v19; // [rsp+70h] [rbp-C8h] BYREF
  int v20; // [rsp+80h] [rbp-B8h]
  RBX::Graphics::ScreenSpaceParams params; // [rsp+88h] [rbp-B0h] BYREF

  if ( this->ssaoRT.px )
  {
    v5 = context;
    v15 = depthBuffer;
    v20 = 0;
    v19 = xmmword_3E6650;
    v18 = 0;
    v17 = xmmword_3E83B0;
    v6 = &v17;
    if ( blank )
      v6 = &v19;
    blendState = *(RBX::Graphics::BlendState *)v6;
    RBX::Graphics::ScreenSpaceParams::ScreenSpaceParams(&params, targetBuffer);
    if ( !(_BYTE)byte_2AD54C0 && __cxa_guard_acquire(&byte_2AD54C0) )
    {
      qword_2AD54B8 = RBX::Profiler::getToken("Render", "SSAOApply", -1);
      __cxa_guard_release(&byte_2AD54C0);
    }
    v7 = qword_2AD54B8;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AD54B8);
    if ( !(_BYTE)byte_2AD54D0 && __cxa_guard_acquire(&byte_2AD54D0) )
    {
      qword_2AD54C8 = RBX::Profiler::getToken("GPU", "SSAOApply", -1);
      __cxa_guard_release(&byte_2AD54D0);
    }
    v8 = qword_2AD54C8;
    v9 = RBX::Profiler::enterRegion(qword_2AD54C8);
    px = this->ssaoRT.px->tex.px;
    depthState = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, __int128 *))context->_vptr$DeviceContext
     + 13))(
      context,
      2,
      px,
      &depthState);
    depthState = xmmword_3EA1A0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, RBX::Graphics::Texture *, __int128 *))context->_vptr$DeviceContext
     + 13))(
      context,
      3,
      v15,
      &depthState);
    visualEngine = this->visualEngine;
    LODWORD(depthState) = 0;
    BYTE4(depthState) = 0;
    DWORD2(depthState) = 0;
    RBX::Graphics::ScreenSpaceEffect::render(
      v5,
      visualEngine,
      "SSAOCompositVS",
      "SSAOCompositFS",
      &params,
      &blendState,
      (const RBX::Graphics::DepthState *)&depthState);
    RBX::Profiler::leaveRegion(v8, v9);
    context = (RBX::Graphics::DeviceContext *)enterTimestamp;
    RBX::Profiler::leaveRegion(v7, enterTimestamp);
  }
  pi = this->ssaoRT.pn.pi_;
  this->ssaoRT = 0;
  if ( pi && !_InterlockedSub(&pi->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::DeviceContext *, RBX::Graphics::Texture *, RBX::Graphics::Framebuffer *, bool))pi->_vptr$sp_counted_base
     + 2))(
      pi,
      context,
      depthBuffer,
      targetBuffer,
      blank);
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x20baa10 | Name: _GLOBAL__sub_I_SSAO.cpp
void __cdecl GLOBAL__sub_I_SSAO_cpp()
{
  qword_2AD5428 = (__int64)boost::system::generic_category();
  qword_2AD5430 = (__int64)boost::system::generic_category();
  qword_2AD5438 = (__int64)boost::system::system_category();
  dword_2AD5440 = FLog::RegisterInt("SSAOMipLevels", &dword_2869F58, FastVarType::FASTVARTYPE_STATIC);
}


