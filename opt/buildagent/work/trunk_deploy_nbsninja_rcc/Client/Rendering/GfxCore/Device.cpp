// Address: 0x2758bd0 | Name: _ZN3RBX9OSContextC2Ev
void __fastcall RBX::OSContext::OSContext(RBX::OSContext *this)
{
  this->hWnd = 0;
  this->vrEnabled = 1;
  this->vrContext = 0;
  this->screenDPIScale = 1.0;
}


// Address: 0x2758bf0 | Name: _ZN3RBX8Graphics9PassClearC2Ev
void __fastcall RBX::Graphics::PassClear::PassClear(RBX::Graphics::PassClear *this)
{
  *(_OWORD *)&this->color[3][2] = 0;
  *(_OWORD *)&this->color[2][3] = 0;
  *(_OWORD *)&this->color[1][3] = 0;
  *(_OWORD *)&this->color[0][3] = 0;
  *(_OWORD *)&this->mask = 0;
}


// Address: 0x2758c10 | Name: _ZN3RBX8Graphics11PassResolveC2Ev
void __fastcall RBX::Graphics::PassResolve::PassResolve(RBX::Graphics::PassResolve *this)
{
  this->mask = 0;
  this->target = 0;
}


// Address: 0x2758c20 | Name: _ZN3RBX8Graphics13DeviceContextC2Ev
void __fastcall RBX::Graphics::DeviceContext::DeviceContext(RBX::Graphics::DeviceContext *this)
{
  this->_vptr$DeviceContext = (int (**)(void))&off_29C9A88;
}


// Address: 0x2758c30 | Name: _ZN3RBX8Graphics13DeviceContextD2Ev
void __fastcall RBX::Graphics::DeviceContext::~DeviceContext(RBX::Graphics::DeviceContext *this)
{
  ;
}


// Address: 0x2758c40 | Name: _ZN3RBX8Graphics13DeviceContextD0Ev
void __fastcall __noreturn RBX::Graphics::DeviceContext::~DeviceContext(RBX::Graphics::DeviceContext *this)
{
  BUG();
}


// Address: 0x2758c50 | Name: _ZN3RBX8Graphics10DeviceCapsC2Ev
void __fastcall RBX::Graphics::DeviceCaps::DeviceCaps(RBX::Graphics::DeviceCaps *this)
{
  *(_OWORD *)&this->supportsIndex32 = 0;
  *(_OWORD *)&this->threadSafe = 0;
  *(_WORD *)&this->supportsTextureCubeGenerateMipmaps = 257;
  *(_OWORD *)&this->maxDrawBuffers = xmmword_3E9C30;
  this->maxConstantBufferSize = 4096;
  *(_QWORD *)&this->textureSamplesMSAAFP16 = 0;
  this->videoMemory = 0x4000000;
}


// Address: 0x2758c90 | Name: _ZNK3RBX8Graphics10DeviceCaps10dumpToFLogEh
void __fastcall RBX::Graphics::DeviceCaps::dumpToFLog(const RBX::Graphics::DeviceCaps *this, FLog::Channel channel)
{
  if ( channel )
  {
    FLog::FastLogFormatted(
      channel,
      "Caps: ThreadSafe %d Framebuffer %d FpFramebuffer %d Shaders %d Compute %d Instancing %d ConstBuffers %d",
      this->threadSafe,
      this->supportsFramebuffer,
      this->supportsFramebufferHalfFloat,
      this->supportsShaders,
      this->supportsCompute,
      this->supportsInstancing,
      this->supportsConstantBuffers);
    FLog::FastLog(
      channel,
      "Caps: Framebuffer: MRT %d MSAA %d Stencil %d",
      (const void *)this->maxDrawBuffers,
      (const void *)this->maxSamples,
      (const void *)this->supportsStencil);
    FLog::FastLog(
      channel,
      "Caps: Framebuffer: Depth16 %d Depth24 %d DepthFloat %d DepthClamp %d",
      (const void *)this->supportsDepth16,
      (const void *)this->supportsDepth24,
      (const void *)this->supportsDepthFloat,
      (const void *)this->supportsDepthClamp,
      0);
    FLog::FastLog(
      channel,
      "Caps: Texture: RGB10A2 %d RG11B10F %d",
      (const void *)this->supportsTextureRGB10A2,
      (const void *)this->supportsTextureRG11B10F,
      0);
    FLog::FastLog(
      channel,
      "Caps: Texture: DXT %d PVR %d ETC1 %d ETC2 %d Half %d",
      (const void *)this->supportsTextureDXT,
      (const void *)this->supportsTexturePVR,
      (const void *)this->supportsTextureETC1,
      (const void *)this->supportsTextureETC2,
      (const void *)this->supportsTextureHalfFloat);
    FLog::FastLog(
      channel,
      "Caps: Texture: 3D %d Array %d Depth %d MSAA %d MSAAFP16 %d",
      (const void *)this->supportsTexture3D,
      (const void *)this->supportsTextureArray,
      (const void *)this->supportsTextureDepth,
      (const void *)this->supportsTextureMSAA,
      (const void *)this->textureSamplesMSAAFP16);
    FLog::FastLog(
      channel,
      "Caps: Texture: NPOT %d PartialMips %d CubeMipGen %d CubeFramebuffer %d",
      (const void *)this->supportsTextureNPOT,
      (const void *)this->supportsTexturePartialMipChain,
      (const void *)this->supportsTextureCubeGenerateMipmaps,
      (const void *)this->supportsTextureCubeFramebuffer,
      0);
    FLog::FastLog(
      channel,
      "Caps: Texture: Size %d Units %d",
      (const void *)this->maxTextureSize,
      (const void *)this->maxTextureUnits,
      0);
    FLog::FastLog(channel, "Caps: ConstantBufferSize %d", (const void *)this->maxConstantBufferSize);
    FLog::FastLog(
      channel,
      "Caps: 32bIdx %d Memoryless %d",
      (const void *)this->supportsIndex32,
      (const void *)this->supportsMemorylessRenderTargets,
      0);
    FLog::FastLog(
      channel,
      "Caps: ColorBGR %d HalfPixelOffset %d RTFlip %d MinusOneToOneDepth %d",
      (const void *)this->colorOrderBGR,
      (const void *)this->needsHalfPixelOffset,
      (const void *)this->requiresRenderTargetFlipping,
      (const void *)this->hasMinusOneToOneDepth,
      0);
  }
}


// Address: 0x2758e20 | Name: _ZN3RBX8Graphics11DeviceStatsC2Ev
void __fastcall RBX::Graphics::DeviceStats::DeviceStats(RBX::Graphics::DeviceStats *this)
{
  this->gpuFrameTime = 0.0;
}


// Address: 0x2758e30 | Name: _ZN3RBX8Graphics8DeviceVRD2Ev
void __fastcall RBX::Graphics::DeviceVR::~DeviceVR(RBX::Graphics::DeviceVR *this)
{
  ;
}


// Address: 0x2758e40 | Name: _ZN3RBX8Graphics8DeviceVRD0Ev
void __fastcall __noreturn RBX::Graphics::DeviceVR::~DeviceVR(RBX::Graphics::DeviceVR *this)
{
  BUG();
}


// Address: 0x2758e50 | Name: _ZN3RBX8Graphics6DeviceC2Ev
void __fastcall RBX::Graphics::Device::Device(RBX::Graphics::Device *this)
{
  *(_QWORD *)this = &off_29C9B38;
  boost::mutex::mutex((boost::mutex *)((char *)this + 8));
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
}


// Address: 0x2758e80 | Name: _ZN3RBX8Graphics6DeviceD2Ev
void __fastcall RBX::Graphics::Device::~Device(RBX::Graphics::Device *this)
{
  void **v2; // rbx
  const void **v3; // r14
  const void **v4; // rbp
  unsigned __int8 *v5; // rbx
  unsigned __int64 v6; // rax
  void *v7; // rdi
  pthread_mutex_t *v8; // r13

  *(_QWORD *)this = &off_29C9B38;
  v2 = (void **)((char *)this + 48);
  v3 = (const void **)*((_QWORD *)this + 6);
  v4 = (const void **)*((_QWORD *)this + 7);
  if ( v3 != v4 )
  {
    if ( byte_2B132B8 )
    {
      FLog::FastLog(
        byte_2B132B8,
        "ERROR: %d resources are not destroyed!",
        (const void *)(int)((unsigned __int64)((char *)v4 - (char *)v3) >> 3));
      v3 = (const void **)*((_QWORD *)this + 6);
      v4 = (const void **)*((_QWORD *)this + 7);
    }
    while ( v4 != v3 )
    {
      v5 = (unsigned __int8 *)*v3;
      if ( byte_2B132B8 )
        FLog::FastLog(byte_2B132B8, "Leaked resource %p (vfptr %p)", *v3, *(const void **)v5, 0);
      v6 = v5[32];
      if ( (v6 & 1) != 0 )
      {
        if ( *((_QWORD *)v5 + 5) )
        {
LABEL_11:
          if ( byte_2B132B8 )
            FLog::FastLogS(byte_2B132B8, "Resource name %s", (const std::string *)(v5 + 32));
        }
      }
      else if ( v6 >> 1 )
      {
        goto LABEL_11;
      }
      ++v3;
    }
    v2 = (void **)((char *)this + 48);
    if ( stru_2B132E0.value )
      RBXCRASH("GraphicsLeak", (const char *)&uri_string);
  }
  v7 = *v2;
  if ( *v2 )
  {
    *((_QWORD *)this + 7) = v7;
    operator delete(v7);
  }
  v8 = (pthread_mutex_t *)((char *)this + 8);
  while ( pthread_mutex_destroy(v8) == 4 )
    ;
}


// Address: 0x2758ff0 | Name: _ZN3RBX8Graphics6DeviceD0Ev
void __fastcall __noreturn RBX::Graphics::Device::~Device(RBX::Graphics::Device *this)
{
  BUG();
}


// Address: 0x2759000 | Name: _ZN3RBX8Graphics6Device18createVertexLayoutEPKNS0_12VertexLayout7ElementEmm
__int64 __fastcall RBX::Graphics::Device::createVertexLayout(
        __int64 a1,
        RBX::Graphics::Device *this,
        const RBX::Graphics::VertexLayout::Element *elements,
        size_t elementCount,
        size_t stride)
{
  size_t v5; // r15
  __int64 v6; // r14
  signed __int64 v7; // r13
  char *v11; // rax
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rax
  struct _Unwind_Exception *v15; // rax
  struct _Unwind_Exception *v16; // rbx
  void *v17[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v18; // [rsp+10h] [rbp-68h]
  void *ptr[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-38h]

  v5 = stride;
  v6 = a1;
  *(_OWORD *)v17 = 0;
  v18 = 0;
  v7 = 20 * elementCount;
  if ( 20 * elementCount )
  {
    v21 = a1;
    if ( 0xCCCCCCCCCCCCCCCDLL * (v7 >> 2) >= 0xCCCCCCCCCCCCCCDLL )
    {
      std::__vector_base_common<true>::__throw_length_error(v17);
      v16 = v15;
      if ( v17[0] )
      {
        v17[1] = v17[0];
        operator delete(v17[0]);
      }
      _Unwind_Resume(v16);
    }
    v11 = (char *)operator new(20 * elementCount);
    v17[1] = v11;
    v17[0] = v11;
    v18 = &v11[4 * (v7 >> 2)];
    v5 = stride;
    v6 = v21;
    if ( elementCount )
    {
      v12 = 0;
      do
      {
        *(_DWORD *)&v11[v12 + 16] = elements[v12 / 0x14].semanticIndex;
        *(_OWORD *)&v11[v12] = *(_OWORD *)&elements[v12 / 0x14].stream;
        v12 += 20LL;
      }
      while ( v7 != v12 );
      v17[1] = &v11[v12];
    }
  }
  v13 = operator new(8u);
  ptr[0] = v13;
  v20 = v13 + 1;
  *v13 = v5;
  ptr[1] = v13 + 1;
  (*(void (__fastcall **)(__int64, RBX::Graphics::Device *, void **, void **))(*(_QWORD *)this + 168LL))(
    v6,
    this,
    v17,
    ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v17[0] )
  {
    v17[1] = v17[0];
    operator delete(v17[0]);
  }
  return v6;
}


// Address: 0x27591a0 | Name: _ZN3RBX8Graphics6Device18createVertexLayoutEPKNS0_12VertexLayout7ElementEmPKmm
__int64 __fastcall RBX::Graphics::Device::createVertexLayout(
        __int64 a1,
        RBX::Graphics::Device *this,
        const RBX::Graphics::VertexLayout::Element *elements,
        size_t elementCount,
        const size_t *streamStrides,
        size_t streamCount)
{
  __int64 v8; // r15
  __int128 v9; // xmm1
  signed __int64 v10; // rbp
  char *v13; // rax
  unsigned __int64 v14; // rcx
  char *v15; // rax
  const size_t *v16; // rcx
  const size_t *v17; // rdx
  size_t v18; // rsi
  char *v19; // rdi
  const size_t *v20; // rbp
  unsigned __int64 v21; // r8
  __int64 v22; // rbp
  __int64 v23; // rbx
  size_t v24; // rdi
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm1
  __int128 v28; // xmm1
  __int64 v29; // rdi
  __int64 v30; // rbp
  __int128 v31; // xmm1
  signed __int64 v32; // rcx
  unsigned __int64 v33; // rsi
  struct _Unwind_Exception *v35; // rax
  struct _Unwind_Exception *v36; // rbx
  void *ptr[2]; // [rsp+0h] [rbp-78h] BYREF
  char *v38; // [rsp+10h] [rbp-68h]
  void *v39[2]; // [rsp+20h] [rbp-58h] BYREF
  char *v40; // [rsp+30h] [rbp-48h]
  __int64 v41; // [rsp+38h] [rbp-40h]
  RBX::Graphics::Device *v42; // [rsp+40h] [rbp-38h]

  v42 = this;
  v8 = a1;
  v9 = 0;
  *(_OWORD *)v39 = 0;
  v40 = 0;
  v10 = 20 * elementCount;
  if ( 20 * elementCount )
  {
    v41 = a1;
    if ( 0xCCCCCCCCCCCCCCCDLL * (v10 >> 2) >= 0xCCCCCCCCCCCCCCDLL )
    {
      std::__vector_base_common<true>::__throw_length_error(v39);
      goto LABEL_29;
    }
    v13 = (char *)operator new(20 * elementCount);
    v39[1] = v13;
    v39[0] = v13;
    v40 = &v13[4 * (v10 >> 2)];
    v8 = v41;
    v9 = 0;
    if ( elementCount )
    {
      v14 = 0;
      do
      {
        *(_DWORD *)&v13[v14 + 16] = elements[v14 / 0x14].semanticIndex;
        *(_OWORD *)&v13[v14] = *(_OWORD *)&elements[v14 / 0x14].stream;
        v14 += 20LL;
      }
      while ( v10 != v14 );
      v39[1] = &v13[v14];
    }
  }
  *(_OWORD *)ptr = v9;
  v38 = 0;
  if ( !streamCount )
    goto LABEL_23;
  if ( (unsigned __int64)((__int64)(8 * streamCount) >> 3) >> 61 )
  {
LABEL_29:
    std::__vector_base_common<true>::__throw_length_error(ptr);
    v36 = v35;
    if ( ptr[0] )
    {
      ptr[1] = ptr[0];
      operator delete(ptr[0]);
    }
    if ( v39[0] )
    {
      v39[1] = v39[0];
      operator delete(v39[0]);
    }
    _Unwind_Resume(v36);
  }
  v15 = (char *)operator new(8 * streamCount);
  v16 = &streamStrides[streamCount];
  ptr[1] = v15;
  ptr[0] = v15;
  v38 = &v15[8 * ((__int64)(8 * streamCount) >> 3)];
  v17 = v16 - 1;
  v18 = ((8 * streamCount - 8) >> 3) + 1;
  v19 = v15;
  v20 = streamStrides;
  if ( v18 < 4 )
    goto LABEL_20;
  v21 = v18 & 0xFFFFFFFFFFFFFFFCLL;
  v22 = ((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3;
  if ( (v18 & 0xFFFFFFFFFFFFFFFCLL) - 4 < 0xC )
  {
    v23 = 0;
    if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) == 0 )
      goto LABEL_18;
    goto LABEL_16;
  }
  v24 = v22 - ((((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1);
  v23 = 0;
  do
  {
    v25 = *(_OWORD *)&streamStrides[v23 + 2];
    *(_OWORD *)&v15[8 * v23] = *(_OWORD *)&streamStrides[v23];
    *(_OWORD *)&v15[8 * v23 + 16] = v25;
    v26 = *(_OWORD *)&streamStrides[v23 + 6];
    *(_OWORD *)&v15[8 * v23 + 32] = *(_OWORD *)&streamStrides[v23 + 4];
    *(_OWORD *)&v15[8 * v23 + 48] = v26;
    v27 = *(_OWORD *)&streamStrides[v23 + 10];
    *(_OWORD *)&v15[8 * v23 + 64] = *(_OWORD *)&streamStrides[v23 + 8];
    *(_OWORD *)&v15[8 * v23 + 80] = v27;
    v28 = *(_OWORD *)&streamStrides[v23 + 14];
    *(_OWORD *)&v15[8 * v23 + 96] = *(_OWORD *)&streamStrides[v23 + 12];
    *(_OWORD *)&v15[8 * v23 + 112] = v28;
    v23 += 16;
    v24 += 4LL;
  }
  while ( v24 );
  if ( (((unsigned __int8)(((v18 & 0xFFFFFFFFFFFFFFFCLL) - 4) >> 2) + 1) & 3) != 0 )
  {
LABEL_16:
    v29 = 8 * v23 + 16;
    v30 = -v22;
    do
    {
      v31 = *(_OWORD *)((char *)streamStrides + v29);
      *(_OWORD *)&v15[v29 - 16] = *(_OWORD *)((char *)streamStrides + v29 - 16);
      *(_OWORD *)&v15[v29] = v31;
      v29 += 32;
      ++v30;
    }
    while ( v30 );
  }
LABEL_18:
  if ( v18 != v21 )
  {
    v19 = &v15[8 * v21];
    v20 = &streamStrides[v21];
LABEL_20:
    v32 = (char *)v16 - (char *)v20;
    v33 = 0;
    do
    {
      *(_QWORD *)&v19[v33] = v20[v33 / 8];
      v33 += 8LL;
    }
    while ( v32 != v33 );
  }
  ptr[1] = &v15[(((char *)v17 - (char *)streamStrides) & 0xFFFFFFFFFFFFFFF8LL) + 8];
LABEL_23:
  (*(void (__fastcall **)(__int64, RBX::Graphics::Device *, void **, void **))(*(_QWORD *)v42 + 168LL))(
    v8,
    v42,
    v39,
    ptr);
  if ( ptr[0] )
  {
    ptr[1] = ptr[0];
    operator delete(ptr[0]);
  }
  if ( v39[0] )
  {
    v39[1] = v39[0];
    operator delete(v39[0]);
  }
  return v8;
}


// Address: 0x27594c0 | Name: _ZN3RBX8Graphics6Device14createGeometryERKN5boost10shared_ptrINS0_12VertexLayoutEEERKNS3_INS0_6BufferEEESB_j
__int64 __fastcall RBX::Graphics::Device::createGeometry(
        __int64 a1,
        RBX::Graphics::Device *this,
        const boost::shared_ptr<RBX::Graphics::VertexLayout> *layout,
        const boost::shared_ptr<RBX::Graphics::Buffer> *vertexBuffer,
        const boost::shared_ptr<RBX::Graphics::Buffer> *indexBuffer,
        unsigned int baseVertexIndex)
{
  (*(void (__fastcall **)(__int64, RBX::Graphics::Device *, const boost::shared_ptr<RBX::Graphics::VertexLayout> *, const boost::shared_ptr<RBX::Graphics::Buffer> *, __int64, const boost::shared_ptr<RBX::Graphics::Buffer> *, unsigned int))(*(_QWORD *)this + 176LL))(
    a1,
    this,
    layout,
    vertexBuffer,
    1,
    indexBuffer,
    baseVertexIndex);
  return a1;
}


// Address: 0x27594f0 | Name: _ZN3RBX8Graphics6Device14createGeometryERKN5boost10shared_ptrINS0_12VertexLayoutEEEPKNS3_INS0_6BufferEEEmRSA_j
RBX::Graphics::Device *__fastcall RBX::Graphics::Device::createGeometry(
        RBX::Graphics::Device *this,
        const boost::shared_ptr<RBX::Graphics::VertexLayout> *layout,
        const boost::shared_ptr<RBX::Graphics::Buffer> *vertexBuffers,
        size_t vertexBufferCount,
        const boost::shared_ptr<RBX::Graphics::Buffer> *indexBuffer,
        __int64 baseVertexIndex,
        int a7)
{
  (*((void (__fastcall **)(RBX::Graphics::Device *, const boost::shared_ptr<RBX::Graphics::VertexLayout> *, const boost::shared_ptr<RBX::Graphics::Buffer> *, size_t, const boost::shared_ptr<RBX::Graphics::Buffer> *, __int64, int))layout->px
   + 22))(
    this,
    layout,
    vertexBuffers,
    vertexBufferCount,
    indexBuffer,
    baseVertexIndex,
    a7);
  return this;
}


// Address: 0x2759520 | Name: _ZN3RBX8Graphics6Device13createTextureENS0_7Texture4TypeENS2_6FormatEjjNS2_5UsageE
RBX::Graphics::Device *__fastcall RBX::Graphics::Device::createTexture(
        RBX::Graphics::Device *this,
        __int64 type,
        __int64 format,
        __int64 width,
        __int64 height,
        __int64 usage,
        unsigned int a7)
{
  (*(void (__fastcall **)(RBX::Graphics::Device *, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)type + 192LL))(
    this,
    type,
    format,
    width,
    height,
    usage,
    1,
    1,
    1,
    1,
    a7);
  return this;
}


// Address: 0x2759550 | Name: _ZN3RBX8Graphics6Device13createTextureENS0_7Texture4TypeENS2_6FormatEjjjjjNS2_5UsageE
RBX::Graphics::Device *__fastcall RBX::Graphics::Device::createTexture(
        RBX::Graphics::Device *this,
        __int64 type,
        __int64 format,
        __int64 width,
        __int64 height,
        __int64 depth,
        unsigned int mipLevels,
        unsigned int arraySize,
        RBX::Graphics::Texture::Usage usage,
        unsigned int a10)
{
  (*(void (__fastcall **)(RBX::Graphics::Device *, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)type + 192LL))(
    this,
    type,
    format,
    width,
    height,
    depth,
    mipLevels,
    arraySize,
    (unsigned int)usage,
    1,
    a10);
  return this;
}


// Address: 0x2759590 | Name: _ZN3RBX8Graphics6Device13createTextureENS0_7Texture4TypeENS2_6FormatEjjjjjjNS2_5UsageE
RBX::Graphics::Device *__fastcall RBX::Graphics::Device::createTexture(
        RBX::Graphics::Device *this,
        __int64 type,
        __int64 format,
        __int64 width,
        __int64 height,
        __int64 depth,
        unsigned int mipLevels,
        unsigned int arraySize,
        unsigned int samples,
        RBX::Graphics::Texture::Usage usage,
        unsigned int a11)
{
  (*(void (__fastcall **)(RBX::Graphics::Device *, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)type + 192LL))(
    this,
    type,
    format,
    width,
    height,
    depth,
    mipLevels,
    arraySize,
    samples,
    (unsigned int)usage,
    a11);
  return this;
}


// Address: 0x27595e0 | Name: _ZN3RBX8Graphics6Device17createFramebufferERKNS0_12RenderbufferES4_
_OWORD *__fastcall RBX::Graphics::Device::createFramebuffer(
        _OWORD *a1,
        RBX::Graphics::Device *this,
        const RBX::Graphics::Renderbuffer *color,
        const RBX::Graphics::Renderbuffer *depth)
{
  _QWORD *v7; // rax
  boost::detail::sp_counted_base *pi; // rcx
  char *v9; // rcx
  char *v10; // r15
  char *v11; // rbx
  volatile signed __int32 *v12; // r12
  void *v13; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  _QWORD *v16; // [rsp+10h] [rbp-28h]

  if ( *(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)this + 128LL))(this) + 28)
    || *((_DWORD *)color->texture.px + 14) != 2 )
  {
    v7 = operator new(0x18u);
    ptr[1] = v7;
    ptr[0] = v7;
    v16 = v7 + 3;
    *v7 = color->texture.px;
    pi = color->texture.pn.pi_;
    v7[1] = pi;
    if ( pi )
    {
      _InterlockedAdd(&pi->use_count_, 1u);
      v9 = (char *)ptr[1];
    }
    else
    {
      v9 = (char *)v7;
    }
    v7[2] = *(_QWORD *)&color->index;
    ptr[1] = v9 + 24;
    (*(void (__fastcall **)(_OWORD *, RBX::Graphics::Device *, void **, const RBX::Graphics::Renderbuffer *))(*(_QWORD *)this + 184LL))(
      a1,
      this,
      ptr,
      depth);
    v10 = (char *)ptr[0];
    if ( ptr[0] )
    {
      v11 = (char *)ptr[1];
      if ( ptr[1] == ptr[0] )
      {
        v13 = ptr[0];
      }
      else
      {
        do
        {
          v12 = (volatile signed __int32 *)*((_QWORD *)v11 - 2);
          if ( v12 )
          {
            if ( !_InterlockedSub(v12 + 2, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
              if ( !_InterlockedSub(v12 + 3, 1u) )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
            }
          }
          v11 -= 24;
        }
        while ( v10 != v11 );
        v13 = ptr[0];
      }
      ptr[1] = v10;
      operator delete(v13);
    }
  }
  else
  {
    if ( byte_2B132B8 )
      FLog::FastLog(byte_2B132B8, "ERROR: Cubemap framebuffers are not supported.", 0);
    *a1 = 0;
  }
  return a1;
}


// Address: 0x27597c0 | Name: _ZN3RBX8Graphics6Device17createFramebufferEPKNS0_12RenderbufferEmRS3_
_OWORD *__fastcall RBX::Graphics::Device::createFramebuffer(
        _OWORD *a1,
        RBX::Graphics::Device *this,
        const RBX::Graphics::Renderbuffer *color,
        size_t colorCount,
        const RBX::Graphics::Renderbuffer *depth)
{
  size_t v8; // rbp
  const RBX::Graphics::Renderbuffer *v9; // r12
  char *v10; // r15
  char *v11; // rbx
  volatile signed __int32 *v12; // r12
  void *v13; // rdi
  void *ptr; // [rsp+10h] [rbp-48h] BYREF
  char *v17; // [rsp+18h] [rbp-40h]

  if ( colorCount )
  {
    v8 = 0;
    v9 = color;
    while ( *(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)this + 128LL))(this) + 28)
         || *((_DWORD *)v9->texture.px + 14) != 2 )
    {
      ++v8;
      ++v9;
      if ( v8 >= colorCount )
        goto LABEL_6;
    }
    if ( byte_2B132B8 )
      FLog::FastLog(byte_2B132B8, "ERROR: Cubemap framebuffers are not supported.", 0);
    *a1 = 0;
    return a1;
  }
  else
  {
LABEL_6:
    std::vector<RBX::Graphics::Renderbuffer>::vector<RBX::Graphics::Renderbuffer const*>(
      (std::vector<RBX::Graphics::Renderbuffer> *)&ptr,
      color,
      &color[colorCount]);
    (*(void (__fastcall **)(_OWORD *, RBX::Graphics::Device *, void **, const RBX::Graphics::Renderbuffer *))(*(_QWORD *)this + 184LL))(
      a1,
      this,
      &ptr,
      depth);
    v10 = (char *)ptr;
    if ( ptr )
    {
      v11 = v17;
      if ( v17 == ptr )
      {
        v13 = ptr;
      }
      else
      {
        do
        {
          v12 = (volatile signed __int32 *)*((_QWORD *)v11 - 2);
          if ( v12 && !_InterlockedSub(v12 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
            if ( !_InterlockedSub(v12 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 24LL))(v12);
          }
          v11 -= 24;
        }
        while ( v10 != v11 );
        v13 = ptr;
      }
      v17 = v10;
      operator delete(v13);
    }
    return a1;
  }
}


// Address: 0x2759b30 | Name: _GLOBAL__sub_I_Device.cpp
void __cdecl GLOBAL__sub_I_Device_cpp()
{
  qword_2B132A0 = (__int64)boost::system::generic_category();
  qword_2B132A8 = (__int64)boost::system::generic_category();
  qword_2B132B0 = (__int64)boost::system::system_category();
  dword_2B132BC = FLog::RegisterLogGroup("Graphics", &byte_2B132B8, FastVarType::FASTVARTYPE_STATIC);
  dword_2B132C4 = FLog::RegisterLogGroup("VR", &byte_2B132C0, FastVarType::FASTVARTYPE_STATIC);
  stru_2B132C8.value = 0;
  stru_2B132C8.name = "DebugGraphics";
  dword_2B132D8 = FLog::RegisterFlag("DebugGraphics", &stru_2B132C8, FastVarType::FASTVARTYPE_STATIC);
  stru_2B132E0.value = 1;
  stru_2B132E0.name = "DebugGraphicsCrashOnLeaks";
  dword_2B132F0 = FLog::RegisterFlag("DebugGraphicsCrashOnLeaks", &stru_2B132E0, FastVarType::FASTVARTYPE_STATIC);
  stru_2B132F8.value = 0;
  stru_2B132F8.name = "RenderEnableDepthClamp";
  dword_2B13308 = FLog::RegisterFlag("RenderEnableDepthClamp", &stru_2B132F8, FastVarType::FASTVARTYPE_STATIC);
  stru_2B13310.value = 0;
  stru_2B13310.name = "RenderScreenshotFB";
  dword_2B13320 = FLog::RegisterFlag("RenderScreenshotFB", &stru_2B13310, FastVarType::FASTVARTYPE_STATIC);
}


