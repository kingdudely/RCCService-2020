// Address: 0x1f7dce0 | Name: _ZN3RBX21RenderView_InitModuleEv
void __cdecl RBX::RenderView_InitModule()
{
  RBX::ViewBase::RegisterFactory(RBX::RenderView_Factory);
}


// Address: 0x1f7dcf0 | Name: _ZN3RBXL18RenderView_FactoryENS_15CRenderSettings12GraphicsModeEPNS_9OSContextEPS0_
RBX::ViewBase *__fastcall RBX::RenderView_Factory(
        RBX::CRenderSettings::GraphicsMode mode,
        RBX::OSContext *context,
        RBX::CRenderSettings *renderSettings)
{
  RBX::Graphics::RenderView *v4; // rbx

  v4 = (RBX::Graphics::RenderView *)operator new(0x250u);
  RBX::Graphics::RenderView::RenderView(v4, mode, context, renderSettings);
  return v4;
}


// Address: 0x1f7dd40 | Name: _ZN3RBX25RenderView_ShutdownModuleEv
void __cdecl RBX::RenderView_ShutdownModule()
{
  ;
}


// Address: 0x1f7dd50 | Name: _ZN3RBX8Graphics10RenderViewC2ENS_15CRenderSettings12GraphicsModeEPNS_9OSContextEPS2_
void __fastcall RBX::Graphics::RenderView::RenderView(
        RBX::Graphics::RenderView *this,
        RBX::CRenderSettings::GraphicsMode graphicsMode,
        RBX::OSContext *context,
        RBX::CRenderSettings *renderSettings)
{
  boost::scoped_ptr<RBX::Graphics::Device> *p_device; // r14
  double *v8; // rax
  double *v9; // rax
  double *v10; // rax
  double *v11; // rax
  unsigned int v12; // r15d
  RBX::Graphics::Device *v13; // rax
  RBX::Graphics::Device *px; // rdi
  __int64 v15; // rax
  __int64 v16; // r15
  RBX::Graphics::VisualEngine *v17; // rbp
  RBX::Graphics::VisualEngine *v18; // rdi
  __int64 v19; // rax
  char *v20; // rsi
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  const char *v23; // rdx
  __int64 v24; // rax
  char *v25; // rsi
  unsigned __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rax
  char *v29; // rsi
  unsigned __int64 v30; // rdx
  __int64 v31; // rax
  const char *v32; // rdx
  RBX *exception; // rbp
  std::runtime_error *v34; // rbp
  std::runtime_error *v35; // rbp
  __int128 v36; // [rsp+0h] [rbp-118h] BYREF
  void *ptr; // [rsp+10h] [rbp-108h]
  char v38[16]; // [rsp+20h] [rbp-F8h] BYREF
  void *v39; // [rsp+30h] [rbp-E8h]
  __int128 v40; // [rsp+40h] [rbp-D8h] BYREF
  void *v41; // [rsp+50h] [rbp-C8h]
  char label[16]; // [rsp+60h] [rbp-B8h] BYREF
  void *v43; // [rsp+70h] [rbp-A8h]
  boost::thread *p_screenshotThread; // [rsp+78h] [rbp-A0h]
  unsigned __int8 v45; // [rsp+80h] [rbp-98h] BYREF
  char v46; // [rsp+81h] [rbp-97h] BYREF
  unsigned __int64 v47; // [rsp+88h] [rbp-90h]
  void *v48; // [rsp+90h] [rbp-88h]
  unsigned __int8 v49; // [rsp+98h] [rbp-80h] BYREF
  char v50; // [rsp+99h] [rbp-7Fh] BYREF
  unsigned __int64 v51; // [rsp+A0h] [rbp-78h]
  void *v52; // [rsp+A8h] [rbp-70h]
  __int128 v53; // [rsp+B0h] [rbp-68h] BYREF
  void *v54; // [rsp+C0h] [rbp-58h]
  _BYTE v55[16]; // [rsp+D0h] [rbp-48h] BYREF
  void *v56; // [rsp+E0h] [rbp-38h]

  this->_vptr$ViewBase = (int (**)(void))&off_29A4D90;
  p_device = &this->device;
  *(_OWORD *)&this->prepareTime = 0;
  *(_OWORD *)&this->deltaMs = 0;
  *(_OWORD *)&this->device.px = 0;
  this->frameNum = 1;
  this->didProcessPendingTextures = 0;
  this->prepareAverage.buffer.m_size = 0;
  v8 = (double *)operator new(0x78u);
  this->prepareAverage.buffer.m_buff = v8;
  this->prepareAverage.buffer.m_end = v8 + 15;
  this->prepareAverage.buffer.m_last = v8;
  this->prepareAverage.buffer.m_first = v8;
  this->performAverage.buffer.m_size = 0;
  v9 = (double *)operator new(0x78u);
  this->performAverage.buffer.m_buff = v9;
  this->performAverage.buffer.m_end = v9 + 15;
  this->performAverage.buffer.m_last = v9;
  this->performAverage.buffer.m_first = v9;
  this->presentAverage.buffer.m_size = 0;
  v10 = (double *)operator new(0x78u);
  this->presentAverage.buffer.m_buff = v10;
  this->presentAverage.buffer.m_end = v10 + 15;
  this->presentAverage.buffer.m_last = v10;
  this->presentAverage.buffer.m_first = v10;
  this->gpuAverage.buffer.m_size = 0;
  v11 = (double *)operator new(0x78u);
  this->gpuAverage.buffer.m_buff = v11;
  this->gpuAverage.buffer.m_end = v11 + 15;
  this->gpuAverage.buffer.m_last = v11;
  this->gpuAverage.buffer.m_first = v11;
  this->screenshotConnection.con.weak_slot.p_ = 0;
  *(_WORD *)&this->doScreenshot = 0;
  *(_OWORD *)((char *)&this->lightingChangedConnection.con.weak_slot.p_ + 2) = 0;
  *(_OWORD *)&this->dataModel.pn.pi_ = 0;
  *(_OWORD *)&this->screenshotFinishedSignal.head.px = 0;
  p_screenshotThread = &this->screenshotThread;
  boost::thread::thread(&this->screenshotThread);
  this->currentRenderingTest = 0;
  *(_OWORD *)&this->onRenderingTestStartedConnection.con.weak_slot.p_ = 0;
  *(_OWORD *)&this->renderingTestOriginalRenderingSettings = 0;
  this->renderSettingForTest.pn.pi_ = 0;
  this->outlinesEnabled = 1;
  *(_QWORD *)&this->fogEndCurrentFRM = 0x461C4000461C4000LL;
  this->frameDataCallback.vtable = 0;
  this->vrAccountAgeImages[1] = 0;
  this->vrAccountAgeImages[0] = 0;
  this->vrImages[1] = 0;
  this->vrImages[0] = 0;
  this->vrDebugTexture = 0;
  *(_OWORD *)&this->frameRateManagerStatsItem.pn.pi_ = 0;
  *(_OWORD *)&this->profilerAdorn.px = 0;
  *(_OWORD *)&this->videoFrameVertexStreamer.px = 0;
  this->vrHeadScale = 1.0;
  *(_WORD *)&this->useCustomCanvasSize = 0;
  *(_QWORD *)&this->customCanvasWidth = 0;
  if ( byte_285E040 )
    FLog::FastLog(byte_285E040, "RenderView created - %p", this);
  if ( (unsigned int)(graphicsMode - 2) > 4 )
  {
    exception = (RBX *)__cxa_allocate_exception(0x10u);
    RBX::runtime_error(exception, "Not supported graphics mode");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v12 = RBX::Memory::setCurrentCategory(dword_2AB850C);
  v13 = RBX::Graphics::Device::create(
          (RBX::Graphics::Device::API)dword_5887C0[2 * qword_589340[graphicsMode - 2] + 1],
          context);
  px = p_device->px;
  p_device->px = v13;
  if ( px )
    (*(void (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)px + 8LL))(px);
  RBX::Memory::setCurrentCategory(v12);
  v15 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)p_device->px + 128LL))(p_device->px);
  v16 = v15;
  if ( !*(_BYTE *)(v15 + 2) )
  {
    v34 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v34, "Device does not support framebuffers");
    __cxa_throw(
      v34,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( !*(_BYTE *)(v15 + 3) )
  {
    v35 = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(v35, "Device does not support shaders");
    __cxa_throw(
      v35,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  v17 = (RBX::Graphics::VisualEngine *)operator new(0x7D8u);
  RBX::Graphics::VisualEngine::VisualEngine(v17, p_device->px, renderSettings, context->screenDPIScale);
  v18 = this->visualEngine.px;
  this->visualEngine.px = v17;
  if ( v18 )
    (*(void (__fastcall **)(RBX::Graphics::VisualEngine *))(*(_QWORD *)v18 + 8LL))(v18);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)&v40);
  v19 = std::string::append(&v40, " ");
  v39 = *(void **)(v19 + 16);
  *(_OWORD *)v38 = *(_OWORD *)v19;
  *(_OWORD *)v19 = 0;
  *(_QWORD *)(v19 + 16) = 0;
  (*(void (__fastcall **)(__int128 *))(*(_QWORD *)p_device->px + 88LL))(&v36);
  if ( (v36 & 1) != 0 )
  {
    v20 = (char *)ptr;
    v21 = *((_QWORD *)&v36 + 1);
  }
  else
  {
    v21 = (unsigned __int64)(unsigned __int8)v36 >> 1;
    v20 = (char *)&v36 + 1;
  }
  v22 = std::string::append(v38, v20, v21);
  v43 = *(void **)(v22 + 16);
  *(_OWORD *)label = *(_OWORD *)v22;
  *(_OWORD *)v22 = 0;
  *(_QWORD *)(v22 + 16) = 0;
  if ( (v36 & 1) != 0 )
  {
    operator delete(ptr);
    if ( (v38[0] & 1) == 0 )
    {
LABEL_15:
      if ( (v40 & 1) == 0 )
        goto LABEL_16;
LABEL_20:
      operator delete(v41);
      if ( (label[0] & 1) != 0 )
        goto LABEL_17;
      goto LABEL_21;
    }
  }
  else if ( (v38[0] & 1) == 0 )
  {
    goto LABEL_15;
  }
  operator delete(v39);
  if ( (v40 & 1) != 0 )
    goto LABEL_20;
LABEL_16:
  if ( (label[0] & 1) != 0 )
  {
LABEL_17:
    v23 = (const char *)v43;
    goto LABEL_22;
  }
LABEL_21:
  v23 = &label[1];
LABEL_22:
  RBX::Analytics::Event::trackEvent("Game", "GraphicsFeatureLevel", v23, 0, 0);
  RBX::SystemUtil::osPlatform((RBX::SystemUtil *)v55);
  v24 = std::string::append(v55, " ");
  v54 = *(void **)(v24 + 16);
  v53 = *(_OWORD *)v24;
  *(_OWORD *)v24 = 0;
  *(_QWORD *)(v24 + 16) = 0;
  RBX::SystemUtil::osVer((RBX::SystemUtil *)&v49);
  if ( (v49 & 1) != 0 )
  {
    v25 = (char *)v52;
    v26 = v51;
  }
  else
  {
    v26 = (unsigned __int64)v49 >> 1;
    v25 = &v50;
  }
  v27 = std::string::append(&v53, v25, v26);
  ptr = *(void **)(v27 + 16);
  v36 = *(_OWORD *)v27;
  *(_OWORD *)v27 = 0;
  *(_QWORD *)(v27 + 16) = 0;
  v28 = std::string::append(&v36, " ");
  v41 = *(void **)(v28 + 16);
  v40 = *(_OWORD *)v28;
  *(_OWORD *)v28 = 0;
  *(_QWORD *)(v28 + 16) = 0;
  (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)p_device->px + 88LL))(&v45);
  if ( (v45 & 1) != 0 )
  {
    v29 = (char *)v48;
    v30 = v47;
  }
  else
  {
    v30 = (unsigned __int64)v45 >> 1;
    v29 = &v46;
  }
  v31 = std::string::append(&v40, v29, v30);
  v39 = *(void **)(v31 + 16);
  *(_OWORD *)v38 = *(_OWORD *)v31;
  *(_OWORD *)v31 = 0;
  *(_QWORD *)(v31 + 16) = 0;
  if ( (v45 & 1) != 0 )
  {
    operator delete(v48);
    if ( (v40 & 1) == 0 )
    {
LABEL_30:
      if ( (v36 & 1) == 0 )
        goto LABEL_31;
      goto LABEL_38;
    }
  }
  else if ( (v40 & 1) == 0 )
  {
    goto LABEL_30;
  }
  operator delete(v41);
  if ( (v36 & 1) == 0 )
  {
LABEL_31:
    if ( (v49 & 1) == 0 )
      goto LABEL_32;
    goto LABEL_39;
  }
LABEL_38:
  operator delete(ptr);
  if ( (v49 & 1) == 0 )
  {
LABEL_32:
    if ( (v53 & 1) == 0 )
      goto LABEL_33;
    goto LABEL_40;
  }
LABEL_39:
  operator delete(v52);
  if ( (v53 & 1) == 0 )
  {
LABEL_33:
    if ( (v55[0] & 1) == 0 )
      goto LABEL_34;
LABEL_41:
    operator delete(v56);
    if ( (v38[0] & 1) != 0 )
      goto LABEL_35;
LABEL_42:
    v32 = &v38[1];
    goto LABEL_43;
  }
LABEL_40:
  operator delete(v54);
  if ( (v55[0] & 1) != 0 )
    goto LABEL_41;
LABEL_34:
  if ( (v38[0] & 1) == 0 )
    goto LABEL_42;
LABEL_35:
  v32 = (const char *)v39;
LABEL_43:
  RBX::Analytics::Event::trackEvent("Game", "GraphicsFeatureLevelEx", v32, 0, 0);
  if ( stru_2AB8090.value && !*(_BYTE *)(v16 + 6) )
    RBX::Analytics::Event::trackEvent("Game", "StencilSupport", "NotSupported", 0, 0);
  if ( (v38[0] & 1) != 0 )
    operator delete(v39);
  if ( (label[0] & 1) != 0 )
    operator delete(v43);
}


// Address: 0x1f7eb40 | Name: _ZN3RBX8Graphics10RenderView15addWindowWithIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEEPNS_9OSContextE
void __fastcall RBX::Graphics::RenderView::addWindowWithId(
        RBX::Graphics::RenderView *this,
        const std::string *windowId,
        RBX::OSContext *context)
{
  float v3; // xmm1_4
  unsigned int v6; // r14d

  v6 = RBX::Memory::setCurrentCategory(dword_2AB850C);
  (*((void (__fastcall **)(RBX::Graphics::RenderView *, const std::string *))this->_vptr$ViewBase + 1))(this, windowId);
  (*(void (__fastcall **)(RBX::Graphics::Device *, void *))(*(_QWORD *)this->device.px + 16LL))(
    this->device.px,
    context->hWnd);
  RBX::Graphics::VisualEngine::addWindowWithId(this->visualEngine.px, windowId, context->hWnd);
  RBX::Graphics::VisualEngine::setDPIScaleByWindowId(this->visualEngine.px, windowId, v3);
  RBX::Memory::setCurrentCategory(v6);
}


// Address: 0x1f7ebe0 | Name: _ZN3RBX8Graphics10RenderView18removeWindowWithIdERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
void __fastcall RBX::Graphics::RenderView::removeWindowWithId(
        RBX::Graphics::RenderView *this,
        const std::string *windowId)
{
  void *HandleByWindowId; // rax

  HandleByWindowId = RBX::Graphics::VisualEngine::getHandleByWindowId(this->visualEngine.px, windowId);
  if ( HandleByWindowId )
    (*(void (__fastcall **)(RBX::Graphics::Device *, void *))(*(_QWORD *)this->device.px + 24LL))(
      this->device.px,
      HandleByWindowId);
  RBX::Graphics::VisualEngine::removeWindowWithId(this->visualEngine.px, windowId);
}


// Address: 0x1f7ec20 | Name: _ZN3RBX8Graphics10RenderView24renderPrepareFor2dWindowEPNS_17GuiLayerCollectorERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
void __fastcall RBX::Graphics::RenderView::renderPrepareFor2dWindow(
        RBX::Graphics::RenderView *this,
        RBX::GuiLayerCollector *guiLayerCollector,
        const std::string *windowId)
{
  __m128 v3; // xmm0
  RBX::Adorn *WindowAdornByWindowId; // rax
  RBX::Adorn *v7; // r15
  char *px; // rax
  RBX::Instance *v9; // rsi
  RBX::DataModel *v10; // rax
  RBX::DataModel::scoped_write_transfer v11; // [rsp+8h] [rbp-30h] BYREF

  WindowAdornByWindowId = RBX::Graphics::VisualEngine::getWindowAdornByWindowId(this->visualEngine.px, windowId);
  if ( WindowAdornByWindowId )
  {
    v7 = WindowAdornByWindowId;
    *(RBX::Vector2 *)v3.m128_f32 = RBX::Graphics::RenderView::computeCanvasSizeForWindowId(
                                     this,
                                     *((RBX::Graphics::Device **)this->visualEngine.px + 1),
                                     windowId);
    RBX::Graphics::VisualEngine::setViewportByWindowId(
      this->visualEngine.px,
      windowId,
      (int)v3.m128_f32[0],
      (int)_mm_shuffle_ps(v3, v3, 229).m128_f32[0]);
    px = (char *)this->dataModel.px;
    v9 = (RBX::Instance *)(px + 136);
    if ( !px )
      v9 = 0;
    RBX::DataModel::scoped_write_transfer::scoped_write_transfer(&v11, v9);
    (*(void (__fastcall **)(RBX::Adorn *))(*(_QWORD *)v7 + 72LL))(v7);
    if ( stru_2A2C750.value )
    {
      v10 = RBX::DataModel::get((RBX::Instance *)guiLayerCollector);
      if ( v10 )
        (*(void (__fastcall **)(RBX::DataModel *, RBX::Adorn *))(*(_QWORD *)v10 + 88LL))(v10, v7);
    }
    (*(void (__fastcall **)(RBX::GuiLayerCollector *, RBX::Adorn *))(*(_QWORD *)guiLayerCollector + 488LL))(
      guiLayerCollector,
      v7);
    (*(void (__fastcall **)(RBX::Adorn *))(*(_QWORD *)v7 + 80LL))(v7);
    RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(&v11);
  }
}


// Address: 0x1f7ed10 | Name: _ZN3RBX8Graphics10RenderView28computeCanvasSizeForWindowIdEPNS0_6DeviceERKNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEE
RBX::Vector2 __fastcall RBX::Graphics::RenderView::computeCanvasSizeForWindowId(
        RBX::Graphics::RenderView *this,
        RBX::Graphics::Device *device,
        const std::string *windowId)
{
  unsigned int *px; // rdi
  double v6; // xmm0_8
  unsigned __int64 v7; // rax
  void *HandleByWindowId; // rax
  __int64 v9; // r14

  px = (unsigned int *)this->visualEngine.px;
  *(_QWORD *)&v6 = px[480];
  v7 = *(unsigned __int8 *)windowId;
  if ( (v7 & 1) != 0 )
  {
    if ( *((_QWORD *)windowId + 1) )
    {
LABEL_3:
      HandleByWindowId = RBX::Graphics::VisualEngine::getHandleByWindowId(
                           (const RBX::Graphics::VisualEngine *)px,
                           windowId);
      if ( HandleByWindowId )
      {
        v9 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *, void *, double))(*(_QWORD *)device + 32LL))(
               device,
               HandleByWindowId,
               v6);
        *(float *)&v6 = RBX::Graphics::VisualEngine::getDPIScaleByWindowId(this->visualEngine.px, windowId);
        if ( v9 )
          return (RBX::Vector2)_mm_cvtepi32_ps(
                                 _mm_unpacklo_epi32(
                                   _mm_cvtsi32_si128((int)(float)((float)*(int *)(v9 + 56) / *(float *)&v6)),
                                   _mm_cvtsi32_si128((int)(float)((float)*(int *)(v9 + 60) / *(float *)&v6)))).m128_u64[0];
      }
      return 0;
    }
  }
  else if ( v7 >> 1 )
  {
    goto LABEL_3;
  }
  if ( this->useCustomCanvasSize )
    return (RBX::Vector2)_mm_cvtepi32_ps((__m128i)*(unsigned __int64 *)&this->customCanvasWidth).m128_u64[0];
  if ( (*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)device + 72LL))(device) )
    return (RBX::Vector2)0x4434000044340000LL;
  v9 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)device + 64LL))(device);
  if ( v9 )
    return (RBX::Vector2)_mm_cvtepi32_ps(
                           _mm_unpacklo_epi32(
                             _mm_cvtsi32_si128((int)(float)((float)*(int *)(v9 + 56) / *(float *)&v6)),
                             _mm_cvtsi32_si128((int)(float)((float)*(int *)(v9 + 60) / *(float *)&v6)))).m128_u64[0];
  return 0;
}


// Address: 0x1f7ee10 | Name: _ZN3RBX8Graphics10RenderView13bindWorkspaceEN5boost10shared_ptrINS_9DataModelEEE
void __fastcall RBX::Graphics::RenderView::bindWorkspace(
        RBX::Graphics::RenderView *this,
        boost::shared_ptr<RBX::DataModel> dataModel,
        double a3,
        double a4,
        double a5)
{
  boost::shared_ptr<RBX::DataModel>::element_type *px; // rcx
  const boost::shared_ptr<RBX::DataModel> *v6; // r14
  boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>::element_type *v8; // rbp
  boost::detail::sp_counted_base *pi; // r15
  boost::detail::sp_counted_base *v10; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job>::element_type *v11; // r12
  RBX::Instance *v12; // rdi
  boost::detail::sp_counted_base *v13; // rbx
  boost::shared_ptr<RBX::TaskScheduler::Job> v14; // rdi
  void (__fastcall *v15)(boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>::element_type **, boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>::element_type **, __int64); // rax
  RBX::Graphics::VisualEngine *v16; // rdi
  volatile signed __int32 *v17; // rbx
  boost::shared_ptr<RBX::DataModel>::element_type *v18; // rcx
  boost::detail::sp_counted_base *v19; // rax
  boost::detail::sp_counted_base *v20; // rbx
  RBX::Lighting *v21; // r15
  rbx::signals::slot_base *p; // rdi
  rbx::signal<void ()> *v23; // rsi
  rbx::signals::slot_base *v24; // rdi
  rbx::signals::signal_base *v25; // rbp
  unsigned int v26; // r12d
  char *v27; // rbx
  boost::_mfi::mf0<void,RBX::Graphics::RenderView>::F f; // rdi
  RBX::Graphics::VisualEngine *v29; // rax
  RBX::FrameRateManager *v30; // r12
  char *v31; // rdi
  RBX::Instance *v32; // rbx
  boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem> v33; // rax
  boost::_mfi::mf0<void,RBX::Graphics::RenderView> v34; // xmm0
  boost::detail::sp_counted_base *v35; // rbp
  volatile signed __int32 *v36; // rbp
  boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>::element_type *v37; // rdi
  RBX::DataModel *v38; // rbp
  RBX::Graphics::Device *v39; // rsi
  __m128 si128; // xmm0
  float fogEnd; // eax
  __int64 v42; // rbx
  boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::RenderView>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::RenderView *> > > ptr; // [rsp+0h] [rbp-88h] BYREF
  rbx::signals::connection other; // [rsp+18h] [rbp-70h] BYREF
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+20h] [rbp-68h] BYREF
  boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>::element_type *v46; // [rsp+28h] [rbp-60h] BYREF
  boost::detail::sp_counted_base *v47; // [rsp+30h] [rbp-58h]
  RBX::Vector2 newScreenSize[2]; // [rsp+40h] [rbp-48h] BYREF

  px = this->dataModel.px;
  if ( px != *(boost::shared_ptr<RBX::DataModel>::element_type **)dataModel.px )
  {
    v6 = (const boost::shared_ptr<RBX::DataModel> *)dataModel.px;
    if ( byte_285E040 )
    {
      FLog::FastLog(
        byte_285E040,
        "BindWorkspace, new datamodel %p, old datamodel: %p",
        *(const void **)dataModel.px,
        px,
        0);
      px = this->dataModel.px;
    }
    *(_WORD *)&this->lightingValid = 0;
    this->skyboxValid = 0;
    *(_WORD *)&this->doScreenshot = 0;
    if ( px )
    {
      if ( stru_2A690D0.value )
      {
        v8 = this->frameRateManagerStatsItem.px;
        pi = this->frameRateManagerStatsItem.pn.pi_;
        if ( pi )
        {
          _InterlockedAdd(&pi->use_count_, 1u);
          v10 = this->frameRateManagerStatsItem.pn.pi_;
          this->frameRateManagerStatsItem = 0;
          if ( v10 )
          {
            if ( !_InterlockedSub(&v10->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
              if ( !_InterlockedSub(&v10->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
            }
          }
          v11 = this->dataModel.px;
          _InterlockedAdd(&pi->use_count_, 1u);
          _InterlockedAdd(&pi->use_count_, 1u);
          *(_QWORD *)taskType = 0;
          _InterlockedAdd(&pi->use_count_, 1u);
          _InterlockedAdd(&pi->use_count_, 1u);
          _InterlockedAdd(&pi->use_count_, 1u);
          _InterlockedAdd(&pi->use_count_, 1u);
          v46 = v8;
          v47 = pi;
          _InterlockedAdd(&pi->use_count_, 1u);
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          *(_QWORD *)taskType = off_29A4F08;
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
        else
        {
          this->frameRateManagerStatsItem = 0;
          v11 = this->dataModel.px;
          v46 = v8;
          v47 = 0;
          *(_QWORD *)taskType = off_29A4F08;
        }
        v14.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
        v14.px = v11;
        RBX::DataModel::submitTask(v14, 1u);
        if ( *(_QWORD *)taskType )
        {
          if ( (taskType[0] & 1) == 0 )
          {
            v15 = *(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>::element_type **, boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>::element_type **, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
            if ( v15 )
              v15(&v46, &v46, 2);
          }
          *(_QWORD *)taskType = 0;
        }
        if ( pi )
        {
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
          if ( !_InterlockedSub(&pi->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
            if ( !_InterlockedSub(&pi->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
          }
        }
      }
      else
      {
        v12 = (RBX::Instance *)this->frameRateManagerStatsItem.px;
        if ( v12 )
        {
          RBX::Instance::setParentInternal(v12, 0, 0);
          v13 = this->frameRateManagerStatsItem.pn.pi_;
          this->frameRateManagerStatsItem = 0;
          if ( v13 )
          {
            if ( !_InterlockedSub(&v13->use_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 2))(v13);
              if ( !_InterlockedSub(&v13->weak_count_, 1u) )
                (*((void (__fastcall **)(boost::detail::sp_counted_base *))v13->_vptr$sp_counted_base + 3))(v13);
            }
          }
        }
      }
      rbx::signals::connection::disconnect(&this->lightingChangedConnection.con);
      rbx::signals::connection::disconnect(&this->screenshotConnection.con);
      v16 = this->visualEngine.px;
      ptr.f_ = 0;
      RBX::Graphics::VisualEngine::bindWorkspace(v16, (const boost::shared_ptr<RBX::DataModel> *)&ptr);
      v17 = (volatile signed __int32 *)*((_QWORD *)&ptr.f_.f_ + 1);
      if ( *((_QWORD *)&ptr.f_.f_ + 1) )
      {
        if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&ptr.f_.f_ + 1) + 8LL), 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 16LL))(v17);
          if ( !_InterlockedSub(v17 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 24LL))(v17);
        }
      }
    }
    v18 = v6->px;
    v19 = v6->pn.pi_;
    if ( v19 )
      _InterlockedAdd(&v19->use_count_, 1u);
    this->dataModel.px = v18;
    v20 = this->dataModel.pn.pi_;
    this->dataModel.pn.pi_ = v19;
    if ( v20 )
    {
      if ( !_InterlockedSub(&v20->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 2))(v20);
        if ( !_InterlockedSub(&v20->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v20->_vptr$sp_counted_base + 3))(v20);
      }
    }
    if ( this->dataModel.px )
    {
      RBX::Graphics::VisualEngine::bindWorkspace(this->visualEngine.px, v6);
      if ( v6->px )
        v21 = RBX::ServiceProvider::create<RBX::Lighting>((const RBX::ServiceProvider *)((char *)v6->px + 136));
      else
        v21 = 0;
      ptr.f_ = (boost::_mfi::mf0<void,RBX::Graphics::RenderView>)(unsigned __int64)RBX::Graphics::RenderView::invalidateLighting;
      ptr.l_.a1_.t_ = this;
      rbx::signal<void ()(bool)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::RenderView,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::RenderView*>,boost::arg<1>>>>(
        &v21->lightingChangedSignal,
        (const boost::_bi::bind_t<void,boost::_mfi::mf1<void,RBX::Graphics::RenderView,bool>,boost::_bi::list2<boost::_bi::value<RBX::Graphics::RenderView *>,boost::arg<1> > > *)&ptr);
      if ( rbx::signals::connection::operator!=(&this->lightingChangedConnection.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->lightingChangedConnection.con);
        rbx::signals::connection::operator=(&this->lightingChangedConnection.con, &other);
      }
      p = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(p);
      v23 = (rbx::signal<void ()> *)((char *)this->dataModel.px + 352);
      ptr.f_ = (boost::_mfi::mf0<void,RBX::Graphics::RenderView>)(unsigned __int64)RBX::Graphics::RenderView::onTakeScreenshot;
      ptr.l_.a1_.t_ = this;
      rbx::signal<void ()(void)>::connect<boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::RenderView>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::RenderView*>>>>(
        v23,
        &ptr);
      if ( rbx::signals::connection::operator!=(&this->screenshotConnection.con, &other) )
      {
        rbx::signals::connection::disconnect(&this->screenshotConnection.con);
        rbx::signals::connection::operator=(&this->screenshotConnection.con, &other);
      }
      v24 = other.weak_slot.p_;
      if ( other.weak_slot.p_ && !_InterlockedSub(&other.weak_slot.p_->weak.v, 1u) )
        operator delete(v24);
      v25 = *(rbx::signals::signal_base **)(*((_QWORD *)this->visualEngine.px + 207) + 968LL);
      v26 = RBX::Memory::setCurrentCategory(dword_2CE45C8);
      v27 = (char *)operator new(0x30u);
      v25 += 7;
      *(_QWORD *)v27 = 0x100000000LL;
      *(__m128i *)(v27 + 8) = _mm_unpacklo_epi64(
                                (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Graphics::RenderView::bindWorkspace(boost::shared_ptr<RBX::DataModel>)::$_1>::do_call,
                                (__m128i)(unsigned __int64)rbx::signals::slot_with_functor<RBX::Graphics::RenderView::bindWorkspace(boost::shared_ptr<RBX::DataModel>)::$_1>::do_dtor);
      *((_QWORD *)v27 + 3) = 0;
      *((_QWORD *)v27 + 4) = v25;
      *((_QWORD *)v27 + 5) = this;
      rbx::signals::signal_base::insert(v25, (rbx::signals::slot_base *)v27);
      ptr.f_.f_ = (boost::_mfi::mf0<void,RBX::Graphics::RenderView>::F)v27;
      _InterlockedAdd((volatile signed __int32 *)v27 + 1, 1u);
      RBX::Memory::setCurrentCategory(v26);
      if ( rbx::signals::connection::operator!=(
             &this->irradianceChangedConnection.con,
             (const rbx::signals::connection *)&ptr) )
      {
        rbx::signals::connection::disconnect(&this->irradianceChangedConnection.con);
        rbx::signals::connection::operator=(
          &this->irradianceChangedConnection.con,
          (const rbx::signals::connection *)&ptr);
      }
      f = ptr.f_.f_;
      if ( ptr.f_.f_ && !_InterlockedSub((volatile signed __int32 *)ptr.f_.f_ + 1, 1u) )
        operator delete(f);
      v29 = this->visualEngine.px;
      v30 = (RBX::FrameRateManager *)*((_QWORD *)v29 + 208);
      if ( v30 )
      {
        RBX::FrameRateManager::StartCapturingMetrics(*((RBX::FrameRateManager_0 **)v29 + 208));
        v31 = (char *)this->dataModel.px;
        if ( v31 )
          v32 = (RBX::Instance *)RBX::ServiceProvider::create<RBX::Stats::StatsService>((const RBX::ServiceProvider *)(v31 + 136));
        else
          v32 = 0;
        v33 = RBX::Graphics::FrameRateManagerStatsItem::create();
        v34 = ptr.f_;
        ptr.f_ = 0;
        v35 = this->frameRateManagerStatsItem.pn.pi_;
        this->frameRateManagerStatsItem = (boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>)v34;
        if ( v35 )
        {
          if ( !_InterlockedSub(&v35->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::RenderView>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::RenderView *> > > *, boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base
             + 2))(
              v35,
              &ptr,
              v33.pn.pi_);
            if ( !_InterlockedSub(&v35->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v35->_vptr$sp_counted_base + 3))(v35);
          }
        }
        v36 = (volatile signed __int32 *)*((_QWORD *)&ptr.f_.f_ + 1);
        if ( *((_QWORD *)&ptr.f_.f_ + 1) )
        {
          if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&ptr.f_.f_ + 1) + 8LL), 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::RenderView>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::RenderView *> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v36 + 16LL))(
              v36,
              &ptr,
              v33.pn.pi_);
            if ( !_InterlockedSub(v36 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 24LL))(v36);
          }
        }
        v37 = this->frameRateManagerStatsItem.px;
        ptr.l_.a1_.t_ = 0;
        LOBYTE(ptr.f_.f_) = 32;
        *(__m128i *)((char *)&ptr.f_ + 1) = _mm_loadu_si128((const __m128i *)&xmmword_43F76B);
        (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem>::element_type *, boost::_bi::bind_t<void,boost::_mfi::mf0<void,RBX::Graphics::RenderView>,boost::_bi::list1<boost::_bi::value<RBX::Graphics::RenderView *> > > *, boost::detail::sp_counted_base *))(*(_QWORD *)v37 + 112LL))(
          v37,
          &ptr,
          v33.pn.pi_);
        if ( ((__int64)ptr.f_.f_ & 1) != 0 )
          operator delete(ptr.l_.a1_.t_);
        RBX::Instance::setParentInternal((RBX::Instance *)this->frameRateManagerStatsItem.px, v32, 0);
        RBX::Graphics::FrameRateManagerStatsItem::updateData(
          (RBX::Graphics::FrameRateManagerStatsItem *)this->frameRateManagerStatsItem.px,
          v30,
          0.0,
          a5);
        v29 = this->visualEngine.px;
      }
      if ( (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v29 + 1) + 64LL))(*((_QWORD *)v29 + 1)) )
      {
        v38 = (RBX::DataModel *)this->dataModel.px;
        v39 = (RBX::Graphics::Device *)*((_QWORD *)this->visualEngine.px + 1);
        si128 = 0;
        memset(&ptr, 0, sizeof(ptr));
        *(RBX::Vector2 *)si128.m128_f32 = RBX::Graphics::RenderView::computeCanvasSizeForWindowId(
                                            this,
                                            v39,
                                            (const std::string *)&ptr);
        if ( ((__int64)ptr.f_.f_ & 1) != 0 )
        {
          *(__m128 *)&newScreenSize[0].x = si128;
          operator delete(ptr.l_.a1_.t_);
          si128 = (__m128)_mm_load_si128((const __m128i *)newScreenSize);
        }
        RBX::DataModel::setInitialScreenSize(v38, si128);
      }
      fogEnd = v21->fogEnd;
      this->fogEndTargetFRM = fogEnd;
      this->fogEndCurrentFRM = fogEnd;
      v42 = *((_QWORD *)this->visualEngine.px + 213);
      *(_BYTE *)(v42 + 44) = RBX::DataModel::isEditModeDmInStudio((const RBX::DataModel *)v6->px);
    }
  }
}


// Address: 0x1f7f710 | Name: _ZN3RBX8Graphics10RenderView18invalidateLightingEb
void __fastcall RBX::Graphics::RenderView::invalidateLighting(RBX::Graphics::RenderView *this, bool updateSkybox)
{
  this->lightingValid = 0;
  this->skyboxValid = this->skyboxValid && !updateSkybox;
}


// Address: 0x1f7f730 | Name: _ZN3RBX8Graphics10RenderView16onTakeScreenshotEv
void __fastcall RBX::Graphics::RenderView::onTakeScreenshot(RBX::Graphics::RenderView *this)
{
  this->doScreenshot = 1;
}


// Address: 0x1f7f740 | Name: _ZN3RBX8Graphics10RenderView17computeCanvasSizeEPNS0_6DeviceE
RBX::Vector2 __fastcall RBX::Graphics::RenderView::computeCanvasSize(
        RBX::Graphics::RenderView *this,
        RBX::Graphics::Device *device)
{
  __int128 v2; // xmm0
  __int128 v3; // [rsp+0h] [rbp-38h] BYREF
  void *ptr; // [rsp+10h] [rbp-28h]
  __int128 v5; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = 0;
  ptr = 0;
  *(RBX::Vector2 *)&v2 = RBX::Graphics::RenderView::computeCanvasSizeForWindowId(this, device, (const std::string *)&v3);
  if ( (v3 & 1) != 0 )
  {
    v5 = v2;
    operator delete(ptr);
    *(_QWORD *)&v2 = v5;
  }
  return (RBX::Vector2)v2;
}


// Address: 0x1f7f7a0 | Name: _ZN3RBX8Graphics10RenderViewD2Ev
void __fastcall RBX::Graphics::RenderView::~RenderView(RBX::Graphics::RenderView *this)
{
  unsigned __int64 v1; // rdx
  double v2; // xmm1_8
  double v3; // xmm2_8
  volatile signed __int32 *v5; // rbx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  boost::detail::sp_counted_base *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::detail::sp_counted_base *v10; // rbx
  RBX::Graphics::VertexStreamer *px; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  RBX::Graphics::ProfilerAdorn *v13; // rdi
  RBX::Graphics::ProfilerRenderer *v14; // rdi
  RBX::Graphics::VertexStreamer *v15; // rbx
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v17)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::detail::sp_counted_base *v18; // rbx
  boost::detail::sp_counted_base *v19; // rbx
  rbx::signals::slot_base *p; // rdi
  rbx::signals::slot_base *v21; // rdi
  boost::detail::sp_counted_base *v22; // rbx
  rbx::signals::slot_base *v23; // rdi
  rbx::signals::slot_base *v24; // rdi
  rbx::signals::slot_base *v25; // rdi
  boost::detail::sp_counted_base *v26; // rbx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_first; // rax
  signed __int64 m_size; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_buff; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v30; // rax
  signed __int64 v31; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v32; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v33; // rax
  signed __int64 v34; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v35; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer v36; // rax
  signed __int64 v37; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer v38; // rdi
  RBX::Graphics::VisualEngine *v39; // rdi
  RBX::Graphics::Device *v40; // rdi
  __int128 v41; // [rsp+0h] [rbp-28h] BYREF

  this->_vptr$ViewBase = (int (**)(void))&off_29A4D90;
  v41 = 0;
  RBX::Graphics::RenderView::bindWorkspace(this, (boost::shared_ptr<RBX::DataModel>)__PAIR128__(v1, &v41), 0.0, v2, v3);
  v5 = (volatile signed __int32 *)*((_QWORD *)&v41 + 1);
  if ( *((_QWORD *)&v41 + 1) )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*((_QWORD *)&v41 + 1) + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  if ( boost::thread::joinable(&this->screenshotThread) )
    boost::thread::join(&this->screenshotThread);
  if ( byte_285E040 )
    FLog::FastLog(byte_285E040, "RenderView destroyed", 0);
  pi = this->vrAccountAgeImages[1].data.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v7 = this->vrAccountAgeImages[0].data.pn.pi_;
  if ( v7 )
  {
    if ( !_InterlockedSub(&v7->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 2))(v7);
      if ( !_InterlockedSub(&v7->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    }
  }
  v8 = this->vrImages[1].data.pn.pi_;
  if ( v8 )
  {
    if ( !_InterlockedSub(&v8->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 2))(v8);
      if ( !_InterlockedSub(&v8->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v8->_vptr$sp_counted_base + 3))(v8);
    }
  }
  v9 = this->vrImages[0].data.pn.pi_;
  if ( v9 )
  {
    if ( !_InterlockedSub(&v9->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  v10 = this->vrDebugTexture.pn.pi_;
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 2))(v10);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  px = this->vrVertexStreamer.px;
  if ( px )
  {
    RBX::Graphics::VertexStreamer::~VertexStreamer(this->vrVertexStreamer.px);
    operator delete(px);
  }
  v12 = this->frameRateManagerStatsItem.pn.pi_;
  if ( v12 )
  {
    if ( !_InterlockedSub(&v12->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 2))(v12);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  v13 = this->profilerAdorn.px;
  if ( v13 )
    (*(void (__fastcall **)(RBX::Graphics::ProfilerAdorn *))(*(_QWORD *)v13 + 8LL))(v13);
  v14 = this->profilerRenderer.px;
  if ( v14 )
    (*((void (__fastcall **)(RBX::Graphics::ProfilerRenderer *))v14->_vptr$Renderer + 1))(v14);
  v15 = this->videoFrameVertexStreamer.px;
  if ( v15 )
  {
    RBX::Graphics::VertexStreamer::~VertexStreamer(this->videoFrameVertexStreamer.px);
    operator delete(v15);
  }
  vtable = this->frameDataCallback.vtable;
  if ( vtable )
  {
    if ( ((unsigned __int8)vtable & 1) == 0 )
    {
      v17 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL);
      if ( v17 )
        v17(&this->frameDataCallback.functor, &this->frameDataCallback.functor, 2);
    }
    this->frameDataCallback.vtable = 0;
  }
  v18 = this->renderSettingForTest.pn.pi_;
  if ( v18 )
  {
    if ( !_InterlockedSub(&v18->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 2))(v18);
      if ( !_InterlockedSub(&v18->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v18->_vptr$sp_counted_base + 3))(v18);
    }
  }
  v19 = this->currentRenderingTest.pn.pi_;
  if ( v19 )
  {
    if ( !_InterlockedSub(&v19->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
      if ( !_InterlockedSub(&v19->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
    }
  }
  rbx::signals::connection::disconnect(&this->onRenderingTestRequirePayloadConnection.con);
  p = this->onRenderingTestRequirePayloadConnection.con.weak_slot.p_;
  if ( p && !_InterlockedSub(&p->weak.v, 1u) )
    operator delete(p);
  rbx::signals::connection::disconnect(&this->onRenderingTestStartedConnection.con);
  v21 = this->onRenderingTestStartedConnection.con.weak_slot.p_;
  if ( v21 && !_InterlockedSub(&v21->weak.v, 1u) )
    operator delete(v21);
  boost::thread::detach(&this->screenshotThread);
  v22 = this->screenshotThread.thread_info.pn.pi_;
  if ( v22 )
  {
    if ( !_InterlockedSub(&v22->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 2))(v22);
      if ( !_InterlockedSub(&v22->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v22->_vptr$sp_counted_base + 3))(v22);
    }
  }
  rbx::signals::connection::disconnect(&this->screenshotConnection.con);
  v23 = this->screenshotConnection.con.weak_slot.p_;
  if ( v23 && !_InterlockedSub(&v23->weak.v, 1u) )
    operator delete(v23);
  rbx::signals::connection::disconnect(&this->irradianceChangedConnection.con);
  v24 = this->irradianceChangedConnection.con.weak_slot.p_;
  if ( v24 && !_InterlockedSub(&v24->weak.v, 1u) )
    operator delete(v24);
  rbx::signals::connection::disconnect(&this->lightingChangedConnection.con);
  v25 = this->lightingChangedConnection.con.weak_slot.p_;
  if ( v25 && !_InterlockedSub(&v25->weak.v, 1u) )
    operator delete(v25);
  v26 = this->dataModel.pn.pi_;
  if ( v26 )
  {
    if ( !_InterlockedSub(&v26->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 2))(v26);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  rbx::signals::signal_base::~signal_base(&this->screenshotFinishedSignal);
  m_first = this->gpuAverage.buffer.m_first;
  m_size = this->gpuAverage.buffer.m_size;
  m_buff = this->gpuAverage.buffer.m_buff;
  if ( this->gpuAverage.buffer.m_end - m_first <= m_size )
    m_size -= this->gpuAverage.buffer.m_end - m_buff;
  this->gpuAverage.buffer.m_first = &m_first[m_size];
  if ( m_buff )
    operator delete(m_buff);
  v30 = this->presentAverage.buffer.m_first;
  v31 = this->presentAverage.buffer.m_size;
  v32 = this->presentAverage.buffer.m_buff;
  if ( this->presentAverage.buffer.m_end - v30 <= v31 )
    v31 -= this->presentAverage.buffer.m_end - v32;
  this->presentAverage.buffer.m_first = &v30[v31];
  if ( v32 )
    operator delete(v32);
  v33 = this->performAverage.buffer.m_first;
  v34 = this->performAverage.buffer.m_size;
  v35 = this->performAverage.buffer.m_buff;
  if ( this->performAverage.buffer.m_end - v33 <= v34 )
    v34 -= this->performAverage.buffer.m_end - v35;
  this->performAverage.buffer.m_first = &v33[v34];
  if ( v35 )
    operator delete(v35);
  v36 = this->prepareAverage.buffer.m_first;
  v37 = this->prepareAverage.buffer.m_size;
  v38 = this->prepareAverage.buffer.m_buff;
  if ( this->prepareAverage.buffer.m_end - v36 <= v37 )
    v37 -= this->prepareAverage.buffer.m_end - v38;
  this->prepareAverage.buffer.m_first = &v36[v37];
  if ( v38 )
    operator delete(v38);
  v39 = this->visualEngine.px;
  if ( v39 )
    (*(void (__fastcall **)(RBX::Graphics::VisualEngine *))(*(_QWORD *)v39 + 8LL))(v39);
  v40 = this->device.px;
  if ( v40 )
    (*(void (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v40 + 8LL))(v40);
}


// Address: 0x1f7ff20 | Name: _ZN3RBX8Graphics10RenderViewD0Ev
void __fastcall RBX::Graphics::RenderView::~RenderView(RBX::Graphics::RenderView *this)
{
  RBX::Graphics::RenderView::~RenderView(this);
  operator delete(this);
}


// Address: 0x1f7ff40 | Name: _ZN3RBX8Graphics10RenderView8onResizeEii
void __fastcall RBX::Graphics::RenderView::onResize(RBX::Graphics::RenderView *this, int cx_0, int cy)
{
  ;
}


// Address: 0x1f7ff80 | Name: _ZN3RBX8Graphics10RenderView23getAndClearDoScreenshotEv
bool __fastcall RBX::Graphics::RenderView::getAndClearDoScreenshot(RBX::Graphics::RenderView *this)
{
  bool result; // al

  if ( this->inScreenshot )
    return 0;
  result = this->doScreenshot;
  this->doScreenshot = 0;
  return result;
}


// Address: 0x1f7ffa0 | Name: _ZN3RBX8Graphics10RenderView9updateFogEv
void __fastcall RBX::Graphics::RenderView::updateFog(RBX::Graphics::RenderView *this)
{
  char *px; // rdi
  RBX::Lighting *v3; // r15
  float fogEnd; // xmm4_4
  __m128 fogEndTargetFRM_low; // xmm0
  float fogEndCurrentFRM; // xmm1_4
  __m128 v7; // xmm2
  float v8; // xmm3_4
  __m128 v9; // xmm1
  RBX::Graphics::VisualEngine *v10; // rbx
  __m128 v11; // xmm0
  float v12; // xmm2_4
  float rangeBegin; // [rsp+8h] [rbp-30h]
  RBX::Color3 color; // [rsp+10h] [rbp-28h] BYREF

  px = (char *)this->dataModel.px;
  if ( px )
    v3 = RBX::ServiceProvider::create<RBX::Lighting>((const RBX::ServiceProvider *)(px + 136));
  else
    v3 = 0;
  fogEnd = v3->fogEnd;
  fogEndTargetFRM_low = (__m128)LODWORD(this->fogEndTargetFRM);
  if ( fogEnd > fogEndTargetFRM_low.m128_f32[0] )
  {
    fogEndCurrentFRM = this->fogEndCurrentFRM;
    v7.m128_f32[0] = fogEndTargetFRM_low.m128_f32[0] - fogEndCurrentFRM;
    v8 = (float)(0.039999999 * (float)(fogEndTargetFRM_low.m128_f32[0] - fogEndCurrentFRM)) + fogEndCurrentFRM;
    v9 = _mm_cmplt_ss((__m128)0LL, v7);
    v9.m128_i32[0] = _mm_andnot_ps(v9, fogEndTargetFRM_low).m128_u32[0] | LODWORD(v8) & v9.m128_i32[0];
    LODWORD(this->fogEndCurrentFRM) = v9.m128_i32[0];
    fogEnd = fmaxf(fogEnd * 0.5, v9.m128_f32[0]);
  }
  rangeBegin = fogEnd;
  v10 = this->visualEngine.px;
  v11 = (__m128)*((unsigned int *)v10 + 501);
  v11.m128_f32[0] = exp2f(v11.m128_f32[0]);
  v12 = v3->fogColor.b * v3->fogColor.b;
  v11.m128_f32[0] = v11.m128_f32[0] * 0.25;
  _mm_storel_ps(
    (double *)&color.r,
    _mm_sqrt_ps(
      _mm_mul_ps(
        _mm_shuffle_ps(v11, v11, 224),
        _mm_mul_ps((__m128)*(unsigned __int64 *)&v3->fogColor.r, (__m128)*(unsigned __int64 *)&v3->fogColor.r))));
  color.b = fsqrt(v11.m128_f32[0] * v12);
  RBX::Graphics::SceneManager::setFog(*((RBX::Graphics::SceneManager **)v10 + 207), &color, rangeBegin, v12);
}


// Address: 0x1f800d0 | Name: _ZN3RBX8Graphics10RenderView14updateLightingEPNS_8LightingE
void __fastcall RBX::Graphics::RenderView::updateLighting(RBX::Graphics::RenderView *this, RBX::Lighting *lighting)
{
  float v2; // xmm1_4
  RBX::Graphics::Sky **v4; // r14
  bool *p_skyboxValid; // r12
  RBX::Graphics::Sky *v6; // r12
  char *px; // rax
  bool skyboxValid; // cl
  G3D::LightingParameters *p_skyParameters; // rsi
  int v10; // edx
  char v11; // cl
  const G3D::Color3 *v12; // rax
  RBX::Color4 value; // [rsp+10h] [rbp-38h] BYREF

  v4 = (RBX::Graphics::Sky **)*((_QWORD *)this->visualEngine.px + 207);
  if ( !this->lightingValid )
  {
    v6 = v4[114];
    px = (char *)lighting->sky.px;
    skyboxValid = this->skyboxValid;
    if ( px )
    {
      if ( !skyboxValid )
      {
        RBX::Graphics::Sky::setSkyBox(
          v6,
          (const RBX::ContentId *)(px + 176),
          (const RBX::ContentId *)(px + 152),
          (const RBX::ContentId *)(px + 200),
          (const RBX::ContentId *)(px + 224),
          (const RBX::ContentId *)(px + 128),
          (const RBX::ContentId *)(px + 248));
        RBX::Graphics::Sky::setSunTextureId(v6, (const RBX::ContentId *)((char *)lighting->sky.px + 272));
        RBX::Graphics::Sky::setMoonTextureId(v6, (const RBX::ContentId *)((char *)lighting->sky.px + 296));
        RBX::Graphics::Sky::setSunAngularSize(v6, v2);
        RBX::Graphics::Sky::setMoonAngularSize(v6, v2);
        px = (char *)lighting->sky.px;
      }
      p_skyParameters = &lighting->skyParameters;
      v10 = *((_DWORD *)px + 83);
      v11 = px[328];
    }
    else
    {
      if ( !skyboxValid )
      {
        RBX::Graphics::Sky::setSkyBoxDefault(v4[114]);
        RBX::Graphics::Sky::setSunMoonDefault(v6);
      }
      p_skyParameters = &lighting->skyParameters;
      v10 = 3000;
      v11 = 1;
    }
    RBX::Graphics::Sky::update(v6, p_skyParameters, v10, v11);
    p_skyboxValid = &this->skyboxValid;
    v12 = G3D::Color3::black();
    RBX::Lighting::setClearColor(lighting, v12);
    RBX::Graphics::RenderView::presetLighting(this, lighting);
    *(_WORD *)&this->lightingValid = 257;
    goto LABEL_12;
  }
  if ( !this->lightParamsValid )
  {
    p_skyboxValid = &this->lightParamsValid;
    RBX::Graphics::RenderView::presetLighting(this, lighting);
LABEL_12:
    *p_skyboxValid = 1;
  }
  RBX::Graphics::SceneManager::setSkyEnabled((RBX::Graphics::SceneManager *)v4, lighting->hasSky);
  value = *(RBX::Color4 *)&lighting->clearColor.r;
  RBX::Graphics::SceneManager::setClearColor((RBX::Graphics::SceneManager *)v4, &value);
}


// Address: 0x1f80280 | Name: _ZN3RBX8Graphics10RenderView14presetLightingEPNS_8LightingE
void __fastcall RBX::Graphics::RenderView::presetLighting(RBX::Graphics::RenderView *this, RBX::Lighting *l)
{
  RBX::Graphics::VisualEngine *px; // rdi
  RBX::Graphics::SceneManager *v4; // r14
  __m128 v5; // xmm0
  float v6; // xmm2_4
  float z; // xmm1_4
  __m128 v8; // xmm3
  __m128 v9; // xmm0
  float v10; // xmm1_4
  float b; // xmm2_4
  const G3D::Color3 *v12; // rax
  float v13; // xmm1_4
  float v14; // xmm8_4
  __m128i v15; // xmm3
  __m128i v16; // xmm4
  float v17; // xmm2_4
  __m128i v18; // xmm6
  __m128i v19; // xmm7
  float v20; // xmm5_4
  __m128 v21; // xmm1
  __m128i v22; // xmm8
  bool isHdr; // al
  float v24; // xmm0_4
  float v25; // xmm15_4
  __m128i v26; // xmm1
  __m128i v27; // xmm9
  float v28; // xmm13_4
  __m128i v29; // xmm4
  __m128i v30; // xmm3
  float v31; // xmm11_4
  float v32; // xmm12_4
  __m128i v33; // xmm5
  __m128i v34; // xmm6
  __m128i v35; // xmm8
  float v36; // xmm0_4
  float v37; // xmm0_4
  float v38; // xmm10_4
  float v39; // xmm9_4
  float v40; // xmm11_4
  __m128 v41; // xmm0
  __m128 v42; // xmm1
  float v43; // xmm2_4
  float v44; // xmm12_4
  float v45; // xmm3_4
  float v46; // xmm5_4
  float v47; // xmm6_4
  float v48; // xmm7_4
  float v49; // xmm3_4
  float v50; // xmm4_4
  float v51; // xmm6_4
  float v52; // xmm2_4
  float iblDiffuseScale; // xmm6_4
  const G3D::Color3 *v54; // rax
  __m128 v55; // xmm0
  __m128 v56; // xmm1
  float v57; // xmm8_4
  float v58; // xmm2_4
  float v59; // xmm4_4
  float v60; // xmm3_4
  float v61; // xmm2_4
  __m128 r_low; // xmm0
  __m128 g_low; // xmm1
  __m128 v64; // xmm0
  __m128 v65; // xmm0
  __m128 v66; // xmm1
  __m128 v67; // xmm0
  float v68; // xmm0_4
  float iblSpecularScale; // xmm1_4
  const RBX::Color3 *p_keyDirection; // rsi
  RBX::Color3 *p_ambient; // rdx
  float v72; // xmm0_4
  float v73; // xmm0_4
  __m128i v74; // xmm9
  __m128 x_low; // xmm0
  __m128 y_low; // xmm1
  float v77; // xmm2_4
  float v78; // xmm3_4
  const G3D::Color3 *v79; // rax
  __m128 v80; // xmm0
  __m128 v81; // xmm1
  __m128 v82; // xmm0
  float v83; // xmm15_4
  float v84; // xmm2_4
  float v85; // xmm4_4
  float v86; // xmm5_4
  float v87; // xmm11_4
  float v88; // xmm10_4
  float v89; // xmm11_4
  float v90; // xmm7_4
  float v91; // xmm3_4
  float v92; // xmm13_4
  float v93; // xmm5_4
  float v94; // xmm14_4
  float v95; // xmm4_4
  float v96; // xmm6_4
  float v97; // xmm0_4
  float v98; // xmm3_4
  float v99; // xmm1_4
  float v100; // xmm2_4
  float v101; // xmm7_4
  float v102; // xmm3_4
  float v103; // [rsp+0h] [rbp-198h]
  float r; // [rsp+4h] [rbp-194h]
  float v105; // [rsp+4h] [rbp-194h]
  float v106; // [rsp+8h] [rbp-190h]
  float v107; // [rsp+Ch] [rbp-18Ch]
  float v108; // [rsp+10h] [rbp-188h]
  float v109; // [rsp+10h] [rbp-188h]
  float v110; // [rsp+10h] [rbp-188h]
  float v111; // [rsp+10h] [rbp-188h]
  float v112; // [rsp+10h] [rbp-188h]
  float v113; // [rsp+2Ch] [rbp-16Ch]
  RBX::Color3 fillColor; // [rsp+30h] [rbp-168h] BYREF
  __m128 v115; // [rsp+40h] [rbp-158h]
  RBX::Color3 v116; // [rsp+50h] [rbp-148h] BYREF
  RBX::Color3 v117; // [rsp+60h] [rbp-138h] BYREF
  __m128i v118; // [rsp+70h] [rbp-128h]
  RBX::Color3 keyColor; // [rsp+80h] [rbp-118h] BYREF
  RBX::Color3 skyAmbient; // [rsp+90h] [rbp-108h] BYREF
  RBX::Color3 ambient; // [rsp+A0h] [rbp-F8h] BYREF
  RBX::Vector3 keyDirection; // [rsp+B0h] [rbp-E8h] BYREF
  float v123; // [rsp+BCh] [rbp-DCh]
  __m128i v124; // [rsp+C0h] [rbp-D8h]
  __m128i v125; // [rsp+D0h] [rbp-C8h]
  __m128i v126; // [rsp+E0h] [rbp-B8h]
  __m128i v127; // [rsp+F0h] [rbp-A8h]
  __m128i v128; // [rsp+100h] [rbp-98h]
  __m128i v129; // [rsp+110h] [rbp-88h]
  __m128i v130; // [rsp+120h] [rbp-78h]
  __m128i v131; // [rsp+130h] [rbp-68h]
  __m128i v132; // [rsp+140h] [rbp-58h]
  __m128i v133; // [rsp+150h] [rbp-48h]
  __m128 v134; // [rsp+160h] [rbp-38h]
  __m128 v135; // [rsp+170h] [rbp-28h]

  this->outlinesEnabled = RBX::Lighting::getOutlines(l);
  px = this->visualEngine.px;
  v4 = (RBX::Graphics::SceneManager *)*((_QWORD *)px + 207);
  if ( stru_2AB8048.value )
  {
    v5 = (__m128)*(unsigned __int64 *)&l->skyParameters.lightDirection.x;
    v6 = *(float *)_mm_shuffle_epi32((__m128i)v5, 229).m128i_i32;
    z = l->skyParameters.lightDirection.z;
    v8 = (__m128)0x3F800000u;
    v8.m128_f32[0] = 1.0 / fsqrt((float)(z * z) + (float)((float)(v6 * v6) + (float)(v5.m128_f32[0] * v5.m128_f32[0])));
    _mm_storel_ps(
      (double *)&keyDirection.x,
      _mm_xor_ps(_mm_mul_ps(_mm_shuffle_ps(v8, v8, 224), v5), *(__m128 *)&stru_3E4970.x));
    keyDirection.z = -(float)(z * v8.m128_f32[0]);
    v9 = _mm_mul_ps((__m128)*(unsigned __int64 *)&l->globalAmbient.r, (__m128)*(unsigned __int64 *)&l->globalAmbient.r);
    v10 = l->globalAmbient.b * l->globalAmbient.b;
    _mm_storel_ps((double *)&ambient.r, v9);
    ambient.b = v10;
    b = l->globalOutdoorAmbient.b;
    v115 = _mm_sub_ps(
             _mm_mul_ps(
               (__m128)*(unsigned __int64 *)&l->globalOutdoorAmbient.r,
               (__m128)*(unsigned __int64 *)&l->globalOutdoorAmbient.r),
             v9);
    v12 = G3D::Color3::zero();
    v13 = fmaxf(v12->b, (float)(b * b) - v10);
    _mm_storel_ps((double *)&skyAmbient.r, _mm_max_ps((__m128)*(unsigned __int64 *)&v12->r, v115));
    skyAmbient.b = v13;
    v108 = fmaxf(0.0, l->globalBrightness);
    if ( RBX::Graphics::VisualEngine::isHdr(this->visualEngine.px) )
    {
      v14 = v108;
    }
    else
    {
      v36 = fminf(5.0, v108);
      if ( v36 >= 0.5 )
      {
        v37 = powf(v36 / 92.749222, 3.400255);
        v14 = (float)(-2.5746918 / powf(v37 + 1.0, 3365850.0)) + 3.1352661;
      }
      else
      {
        v14 = v36 * 1.4461137;
      }
    }
    v38 = l->skyParameters.lightColor.r * l->skyParameters.lightColor.r;
    v39 = l->skyParameters.lightColor.g * l->skyParameters.lightColor.g;
    v40 = l->skyParameters.lightColor.b * l->skyParameters.lightColor.b;
    v41 = (__m128)_mm_loadl_epi64((const __m128i *)&l->topColorShift);
    v42 = (__m128)_mm_shuffle_epi32((__m128i)v41, 229);
    v41.m128_f32[0] = v41.m128_f32[0] * v41.m128_f32[0];
    v42.m128_f32[0] = v42.m128_f32[0] * v42.m128_f32[0];
    v43 = l->topColorShift.b * l->topColorShift.b;
    v44 = fsqrt((float)(v40 * v40) + (float)((float)(v39 * v39) + (float)(v38 * v38)));
    v45 = (float)((float)(v41.m128_f32[0] + v42.m128_f32[0]) + v43) * 0.33329999;
    v46 = v41.m128_f32[0] - v45;
    v47 = v42.m128_f32[0] - v45;
    v48 = v43 - v45;
    v49 = v44 * (float)(v41.m128_f32[0] - v45);
    v50 = v44 * v47;
    v51 = fsqrt((float)(v48 * v48) + (float)((float)(v47 * v47) + (float)(v46 * v46)));
    v115.m128_f32[0] = v44;
    *(float *)v118.m128i_i32 = v38;
    v41.m128_f32[0] = (float)((float)(v41.m128_f32[0] * v44) - v38) * v51;
    v42.m128_f32[0] = (float)((float)(v42.m128_f32[0] * v44) - v39) * v51;
    v52 = (float)((float)(v43 * v44) - v40) * v51;
    iblDiffuseScale = l->iblDiffuseScale;
    v41.m128_f32[0] = (float)((float)((float)((float)(v41.m128_f32[0] + v38) - (float)(v49 + v38)) * iblDiffuseScale)
                            + (float)(v49 + v38))
                    * (float)(0.89999998 * v14);
    v42.m128_f32[0] = (float)((float)((float)((float)(v42.m128_f32[0] + v39) - (float)(v50 + v39)) * iblDiffuseScale)
                            + (float)(v50 + v39))
                    * (float)(0.89999998 * v14);
    _mm_storel_ps((double *)&keyColor.r, _mm_unpacklo_ps(v41, v42));
    keyColor.b = (float)((float)((float)((float)(v52 + v40) - (float)((float)(v44 * v48) + v40)) * iblDiffuseScale)
                       + (float)((float)(v44 * v48) + v40))
               * (float)(0.89999998 * v14);
    v110 = v14 * 0.36000001;
    v54 = G3D::Color3::zero();
    v55 = (__m128)_mm_loadl_epi64((const __m128i *)&l->bottomColorShift);
    v56 = (__m128)_mm_shuffle_epi32((__m128i)v55, 229);
    v55.m128_f32[0] = v55.m128_f32[0] * v55.m128_f32[0];
    v56.m128_f32[0] = v56.m128_f32[0] * v56.m128_f32[0];
    v57 = l->iblDiffuseScale;
    v58 = l->bottomColorShift.b * l->bottomColorShift.b;
    v59 = (float)((float)(v55.m128_f32[0] + v56.m128_f32[0]) + v58) * 0.33329999;
    v60 = fsqrt(
            (float)((float)(v58 - v59) * (float)(v58 - v59))
          + (float)((float)((float)(v56.m128_f32[0] - v59) * (float)(v56.m128_f32[0] - v59))
                  + (float)((float)(v55.m128_f32[0] - v59) * (float)(v55.m128_f32[0] - v59))));
    v61 = (float)((float)((float)((float)((float)((float)(v58 * v115.m128_f32[0]) - v54->b) * v60) + v54->b)
                        - (float)((float)(v115.m128_f32[0] * (float)(v58 - v59)) + v40))
                * v57)
        + (float)((float)(v115.m128_f32[0] * (float)(v58 - v59)) + v40);
    v55.m128_f32[0] = (float)((float)((float)((float)((float)((float)((float)(v55.m128_f32[0] * v115.m128_f32[0])
                                                                    - v54->r)
                                                            * v60)
                                                    + v54->r)
                                            - (float)((float)(v115.m128_f32[0] * (float)(v55.m128_f32[0] - v59))
                                                    + *(float *)v118.m128i_i32))
                                    * v57)
                            + (float)((float)(v115.m128_f32[0] * (float)(v55.m128_f32[0] - v59))
                                    + *(float *)v118.m128i_i32))
                    * v110;
    v56.m128_f32[0] = (float)((float)((float)((float)((float)((float)((float)(v56.m128_f32[0] * v115.m128_f32[0])
                                                                    - v54->g)
                                                            * v60)
                                                    + v54->g)
                                            - (float)((float)(v115.m128_f32[0] * (float)(v56.m128_f32[0] - v59)) + v39))
                                    * v57)
                            + (float)((float)(v115.m128_f32[0] * (float)(v56.m128_f32[0] - v59)) + v39))
                    * v110;
    _mm_storel_ps((double *)&fillColor.r, _mm_unpacklo_ps(v55, v56));
    fillColor.b = v61 * v110;
    RBX::Graphics::SceneManager::setLighting(v4, &ambient, &keyDirection, &keyColor, &fillColor, &skyAmbient);
    r_low = (__m128)LODWORD(l->skyParameters.skyAmbient.r);
    g_low = (__m128)LODWORD(l->skyParameters.skyAmbient.g);
    r_low.m128_f32[0] = r_low.m128_f32[0] * r_low.m128_f32[0];
    g_low.m128_f32[0] = g_low.m128_f32[0] * g_low.m128_f32[0];
    v64 = _mm_unpacklo_ps(r_low, g_low);
    g_low.m128_f32[0] = l->skyParameters.skyAmbient.b * l->skyParameters.skyAmbient.b;
    _mm_storel_ps((double *)&v117.r, v64);
    LODWORD(v117.b) = g_low.m128_i32[0];
    v65 = (__m128)LODWORD(l->skyParameters.skyAmbient2.r);
    v66 = (__m128)LODWORD(l->skyParameters.skyAmbient2.g);
    v65.m128_f32[0] = v65.m128_f32[0] * v65.m128_f32[0];
    v66.m128_f32[0] = v66.m128_f32[0] * v66.m128_f32[0];
    v67 = _mm_unpacklo_ps(v65, v66);
    v66.m128_f32[0] = l->skyParameters.skyAmbient2.b * l->skyParameters.skyAmbient2.b;
    _mm_storel_ps((double *)&v116.r, v67);
    LODWORD(v116.b) = v66.m128_i32[0];
    v68 = l->iblDiffuseScale;
    iblSpecularScale = l->iblSpecularScale;
    p_keyDirection = &v117;
    p_ambient = &v116;
    goto LABEL_18;
  }
  v15 = _mm_loadl_epi64((const __m128i *)&l->bottomColorShift);
  v16 = _mm_shuffle_epi32(v15, 229);
  *(float *)v15.m128i_i32 = *(float *)v15.m128i_i32 * *(float *)v15.m128i_i32;
  *(float *)v16.m128i_i32 = *(float *)v16.m128i_i32 * *(float *)v16.m128i_i32;
  v17 = l->bottomColorShift.b * l->bottomColorShift.b;
  v18 = _mm_loadl_epi64((const __m128i *)&l->topColorShift);
  v19 = _mm_shuffle_epi32(v18, 229);
  *(float *)v18.m128i_i32 = *(float *)v18.m128i_i32 * *(float *)v18.m128i_i32;
  *(float *)v19.m128i_i32 = *(float *)v19.m128i_i32 * *(float *)v19.m128i_i32;
  v20 = l->topColorShift.b * l->topColorShift.b;
  r = l->skyParameters.lightColor.r;
  v115.m128_i32[0] = LODWORD(l->skyParameters.lightColor.g);
  v109 = l->skyParameters.lightColor.b;
  v21 = (__m128)*(unsigned __int64 *)&l->globalAmbient.r;
  v126.m128i_i32[0] = LODWORD(l->globalAmbient.b);
  v135 = _mm_mul_ps(v21, v21);
  v134 = _mm_shuffle_ps(v135, v135, 229);
  v22 = _mm_loadl_epi64((const __m128i *)&l->globalOutdoorAmbient);
  v103 = l->globalOutdoorAmbient.b;
  v21.m128_f32[0] = l->skyParameters.skyAmbient.b * l->skyParameters.skyAmbient.b;
  _mm_storel_ps(
    (double *)&keyDirection.x,
    _mm_mul_ps(
      (__m128)*(unsigned __int64 *)&l->skyParameters.skyAmbient.r,
      (__m128)*(unsigned __int64 *)&l->skyParameters.skyAmbient.r));
  LODWORD(keyDirection.z) = v21.m128_i32[0];
  v21.m128_f32[0] = l->skyParameters.skyAmbient2.b * l->skyParameters.skyAmbient2.b;
  _mm_storel_ps(
    (double *)&ambient.r,
    _mm_mul_ps(
      (__m128)*(unsigned __int64 *)&l->skyParameters.skyAmbient2.r,
      (__m128)*(unsigned __int64 *)&l->skyParameters.skyAmbient2.r));
  LODWORD(ambient.b) = v21.m128_i32[0];
  v130 = v15;
  v129 = v16;
  v107 = v17;
  *(float *)v15.m128i_i32 = (float)(*(float *)v15.m128i_i32 + *(float *)v16.m128i_i32) + v17;
  v124 = v15;
  v128 = v18;
  v131 = v19;
  v106 = v20;
  *(float *)v18.m128i_i32 = (float)(*(float *)v18.m128i_i32 + *(float *)v19.m128i_i32) + v20;
  v125 = v18;
  v118 = v22;
  v127 = _mm_shuffle_epi32(v22, 229);
  isHdr = RBX::Graphics::VisualEngine::isHdr(px);
  v24 = fmaxf(0.0, l->globalBrightness);
  if ( !isHdr )
    v24 = fminf(5.0, v24);
  v25 = v17;
  v26 = v130;
  v27 = v129;
  v28 = v106;
  v33 = v118;
  v34 = v127;
  v30 = v125;
  v29 = v124;
  *(float *)v29.m128i_i32 = *(float *)v124.m128i_i32 * 0.33329999;
  *(float *)v30.m128i_i32 = *(float *)v125.m128i_i32 * 0.33329999;
  v31 = v115.m128_f32[0] * v115.m128_f32[0];
  v32 = *(float *)v126.m128i_i32 * *(float *)v126.m128i_i32;
  *(float *)v33.m128i_i32 = *(float *)v33.m128i_i32 * *(float *)v33.m128i_i32;
  *(float *)v34.m128i_i32 = *(float *)v34.m128i_i32 * *(float *)v34.m128i_i32;
  if ( *((_DWORD *)this->visualEngine.px + 500) == 2 )
  {
    if ( v24 >= 0.5 )
    {
      v115.m128_f32[0] = v115.m128_f32[0] * v115.m128_f32[0];
      v118 = v33;
      *(float *)v126.m128i_i32 = *(float *)v126.m128i_i32 * *(float *)v126.m128i_i32;
      v127 = v34;
      v125 = v30;
      v124 = v29;
      v72 = powf(v24 / 92.749222, 3.400255);
      v73 = powf(v72 + 1.0, 3365850.0);
      v29.m128i_i32[0] = v124.m128i_i32[0];
      v34 = v127;
      v32 = *(float *)v126.m128i_i32;
      v33 = v118;
      v35 = v128;
      v28 = v106;
      v27 = v129;
      v26 = v130;
      v25 = v17;
      v113 = (float)(-2.5746918 / v73) + 3.1352661;
      v30.m128i_i32[0] = v125.m128i_i32[0];
      goto LABEL_15;
    }
    v24 = v24 * 1.4461137;
  }
  v113 = v24;
  v35 = v128;
LABEL_15:
  *(float *)v26.m128i_i32 = *(float *)v26.m128i_i32 - *(float *)v29.m128i_i32;
  v124 = v26;
  *(float *)v27.m128i_i32 = *(float *)v27.m128i_i32 - *(float *)v29.m128i_i32;
  v126 = v27;
  *(float *)v125.m128i_i32 = v25 - *(float *)v29.m128i_i32;
  *(float *)v35.m128i_i32 = *(float *)v35.m128i_i32 - *(float *)v30.m128i_i32;
  v132 = v35;
  v74 = v131;
  *(float *)v74.m128i_i32 = *(float *)v131.m128i_i32 - *(float *)v30.m128i_i32;
  v133 = v74;
  v123 = v28 - *(float *)v30.m128i_i32;
  x_low = (__m128)LODWORD(l->skyParameters.lightDirection.x);
  y_low = (__m128)LODWORD(l->skyParameters.lightDirection.y);
  v77 = l->skyParameters.lightDirection.z;
  v78 = fsqrt(
          (float)(v77 * v77)
        + (float)((float)(y_low.m128_f32[0] * y_low.m128_f32[0]) + (float)(x_low.m128_f32[0] * x_low.m128_f32[0])));
  x_low.m128_f32[0] = x_low.m128_f32[0] * (float)(1.0 / v78);
  y_low.m128_f32[0] = y_low.m128_f32[0] * (float)(1.0 / v78);
  _mm_storel_ps(
    (double *)&skyAmbient.r,
    _mm_unpacklo_ps(_mm_xor_ps(x_low, *(__m128 *)&stru_3E4970.x), _mm_xor_ps(y_low, *(__m128 *)&stru_3E4970.x)));
  skyAmbient.b = -(float)((float)(1.0 / v78) * v77);
  v105 = (float)(r * r) * 0.89999998;
  v115.m128_f32[0] = v31 * 0.89999998;
  v111 = (float)(v109 * v109) * 0.89999998;
  x_low.m128_i32[0] = v135.m128_i32[0];
  _mm_storel_ps((double *)&keyColor.r, v135);
  *(float *)v33.m128i_i32 = *(float *)v33.m128i_i32 - x_low.m128_f32[0];
  v118 = v33;
  *(float *)v34.m128i_i32 = *(float *)v34.m128i_i32 - v134.m128_f32[0];
  v127 = v34;
  keyColor.b = v32;
  v79 = G3D::Color3::zero();
  v80 = (__m128)LODWORD(v79->r);
  v81 = (__m128)LODWORD(v79->g);
  v80.m128_f32[0] = fmaxf(v80.m128_f32[0], *(float *)v118.m128i_i32);
  v81.m128_f32[0] = fmaxf(v81.m128_f32[0], *(float *)v127.m128i_i32);
  v82 = _mm_unpacklo_ps(v80, v81);
  v81.m128_f32[0] = fmaxf(v79->b, (float)(v103 * v103) - v32);
  _mm_storel_ps((double *)&fillColor.r, v82);
  LODWORD(fillColor.b) = v81.m128_i32[0];
  if ( !l->globalShadows )
    fillColor = *G3D::Color3::zero();
  v83 = v111 * v113;
  v84 = (float)(v105 * v113) * 0.40000001;
  v85 = (float)(v115.m128_f32[0] * v113) * 0.40000001;
  v86 = (float)(v111 * v113) * 0.40000001;
  v87 = fsqrt((float)(v86 * v86) + (float)((float)(v85 * v85) + (float)(v84 * v84)));
  v112 = (float)(*(float *)v124.m128i_i32 * v87) + v84;
  v88 = (float)(*(float *)v126.m128i_i32 * v87) + v85;
  v89 = (float)(v87 * *(float *)v125.m128i_i32) + v86;
  v90 = fsqrt(
          (float)(v83 * v83)
        + (float)((float)((float)(v115.m128_f32[0] * v113) * (float)(v115.m128_f32[0] * v113))
                + (float)((float)(v105 * v113) * (float)(v105 * v113))));
  v91 = fsqrt(
          (float)(v123 * v123)
        + (float)((float)(*(float *)v133.m128i_i32 * *(float *)v133.m128i_i32)
                + (float)(*(float *)v132.m128i_i32 * *(float *)v132.m128i_i32)));
  v92 = (float)(*(float *)v132.m128i_i32 * v90) + (float)(v105 * v113);
  v93 = (float)((float)((float)(*(float *)v128.m128i_i32 * v90) - (float)(v105 * v113)) * v91) + (float)(v105 * v113);
  v94 = (float)(*(float *)v133.m128i_i32 * v90) + (float)(v115.m128_f32[0] * v113);
  v95 = (float)((float)((float)(*(float *)v131.m128i_i32 * v90) - (float)(v115.m128_f32[0] * v113)) * v91)
      + (float)(v115.m128_f32[0] * v113);
  v96 = (float)(v123 * v90) + v83;
  v97 = (float)((float)((float)(v106 * v90) - v83) * v91) + v83;
  v98 = (float)(fsqrt(
                  (float)(*(float *)v125.m128i_i32 * *(float *)v125.m128i_i32)
                + (float)((float)(*(float *)v126.m128i_i32 * *(float *)v126.m128i_i32)
                        + (float)(*(float *)v124.m128i_i32 * *(float *)v124.m128i_i32)))
              * v90)
      * 0.40000001;
  v99 = *(float *)v130.m128i_i32 * v98;
  v100 = *(float *)v129.m128i_i32 * v98;
  v101 = v107 * v98;
  v102 = l->iblDiffuseScale;
  v117.r = (float)((float)(v93 - v92) * v102) + v92;
  v117.g = (float)((float)(v95 - v94) * v102) + v94;
  v117.b = (float)((float)(v97 - v96) * v102) + v96;
  v116.r = (float)((float)(v99 - v112) * v102) + v112;
  v116.g = (float)((float)(v100 - v88) * v102) + v88;
  v116.b = (float)((float)(v101 - v89) * v102) + v89;
  RBX::Graphics::SceneManager::setLighting(v4, &keyColor, (const RBX::Vector3 *)&skyAmbient, &v117, &v116, &fillColor);
  v68 = l->iblDiffuseScale;
  iblSpecularScale = l->iblSpecularScale;
  p_keyDirection = (const RBX::Color3 *)&keyDirection;
  p_ambient = &ambient;
LABEL_18:
  RBX::Graphics::SceneManager::setIBLData(v4, p_keyDirection, p_ambient, v68, iblSpecularScale);
}


// Address: 0x1f80f30 | Name: _ZN3RBX8Graphics10RenderView8updateVREv
void __fastcall RBX::Graphics::RenderView::updateVR(RBX::Graphics::RenderView *this)
{
  RBX::Profiler::Token v2; // r14
  uint64_t v3; // r15
  __int64 v4; // r12
  const char *v5; // rbp
  char *px; // rdi
  RBX::Profiler::Token v7; // rbx
  const char *v8; // rbp
  size_t v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  size_t v12; // r8
  const void *v13; // r9
  size_t v14; // r14
  char *v15; // r13
  char *v16; // rdi
  RBX::VRService **v17; // rax
  RBX::VRService *v18; // rbx
  size_t v19; // r15
  float v20; // xmm1_4
  float v21; // xmm1_4
  float v22; // xmm1_4
  char *v23; // rdi
  rbx::signal<void (RBX::InputObject::UserInputType)> *v24; // r13
  char *v25; // rdi
  RBX::GamepadService *v26; // r14
  bool v27; // bl
  int GamepadIntForEnum; // eax
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v29; // rbp
  RBX::InputObject *v30; // rdi
  __m128 v31; // xmm0
  RBX::InputObject::UserInputState v32; // esi
  RBX::InputObject **p_second; // rbp
  RBX::InputObject *v34; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v35; // rbp
  RBX::InputObject *v36; // rdi
  __m128 v37; // xmm0
  RBX::InputObject::UserInputState v38; // esi
  RBX::InputObject **v39; // rbp
  RBX::InputObject *v40; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v41; // rbp
  RBX::InputObject *v42; // rdi
  __m128 v43; // xmm0
  RBX::InputObject::UserInputState v44; // esi
  RBX::InputObject **v45; // rbp
  RBX::InputObject *v46; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v47; // rbp
  RBX::InputObject *v48; // rdi
  RBX::InputObject **v49; // rbp
  RBX::InputObject *v50; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v51; // rbp
  RBX::InputObject *v52; // rdi
  __m128 v53; // xmm0
  RBX::InputObject::UserInputState v54; // esi
  RBX::InputObject **v55; // rbp
  RBX::InputObject *v56; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v57; // rbp
  RBX::InputObject *v58; // rdi
  __m128 v59; // xmm0
  RBX::InputObject::UserInputState v60; // esi
  RBX::InputObject **v61; // rbp
  RBX::InputObject *v62; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v63; // rbp
  RBX::InputObject *v64; // rdi
  __m128 v65; // xmm0
  RBX::InputObject::UserInputState v66; // esi
  RBX::InputObject **v67; // rbp
  RBX::InputObject *v68; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v69; // rbp
  RBX::InputObject *v70; // rdi
  RBX::InputObject **v71; // rbp
  RBX::InputObject *v72; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v73; // rbp
  RBX::InputObject *v74; // rdi
  __m128 v75; // xmm0
  RBX::InputObject::UserInputState v76; // esi
  RBX::InputObject **v77; // rbp
  RBX::InputObject *v78; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v79; // rbp
  RBX::InputObject *v80; // rdi
  __m128 v81; // xmm0
  RBX::InputObject::UserInputState v82; // esi
  RBX::InputObject **v83; // rbp
  RBX::InputObject *v84; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v85; // rbp
  RBX::InputObject *v86; // rdi
  __m128 v87; // xmm0
  RBX::InputObject::UserInputState v88; // esi
  RBX::InputObject **v89; // rbp
  RBX::InputObject *v90; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v91; // rbp
  RBX::InputObject *v92; // rdi
  __m128 v93; // xmm0
  RBX::InputObject::UserInputState v94; // esi
  RBX::InputObject **v95; // rbp
  RBX::InputObject *v96; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v97; // rbp
  RBX::InputObject *v98; // rdi
  __m128 v99; // xmm0
  RBX::InputObject::UserInputState v100; // esi
  RBX::InputObject **v101; // rbp
  RBX::InputObject *v102; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v103; // rbp
  RBX::InputObject *v104; // rdi
  __m128 v105; // xmm0
  RBX::InputObject::UserInputState v106; // esi
  RBX::InputObject **v107; // rbp
  RBX::InputObject *v108; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v109; // rbp
  RBX::InputObject *v110; // rdi
  __m128 v111; // xmm0
  RBX::InputObject::UserInputState v112; // esi
  RBX::InputObject **v113; // rbp
  RBX::InputObject *v114; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v115; // rbp
  RBX::InputObject *v116; // rdi
  __m128 v117; // xmm0
  RBX::InputObject::UserInputState v118; // esi
  RBX::InputObject **v119; // rbp
  RBX::InputObject *v120; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v121; // rbp
  RBX::InputObject *v122; // rdi
  __m128 v123; // xmm0
  RBX::InputObject::UserInputState v124; // esi
  RBX::InputObject **v125; // rbp
  RBX::InputObject *v126; // r14
  boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::value_type *v127; // rbp
  RBX::InputObject *v128; // rdi
  __m128 v129; // xmm0
  RBX::InputObject::UserInputState v130; // esi
  RBX::InputObject **v131; // rbp
  RBX::InputObject *v132; // r14
  char *v133; // rdi
  RBX::HapticService *v134; // rax
  RBX::HapticService *v135; // r14
  const RBX::Reflection::Variant *v136; // rdi
  float v137; // xmm1_4
  volatile signed __int32 *v138; // rbp
  const RBX::Reflection::Variant *v139; // rdi
  float v140; // xmm1_4
  volatile signed __int32 *v141; // rbp
  struct _Unwind_Exception *v142; // rax
  struct _Unwind_Exception *v143; // rbx
  __m128 v144; // xmm0
  __m128 v145; // xmm0
  char v146; // [rsp+0h] [rbp-238h]
  __m128 v147; // [rsp+0h] [rbp-238h]
  float v148; // [rsp+0h] [rbp-238h]
  float v149; // [rsp+0h] [rbp-238h]
  float v150; // [rsp+0h] [rbp-238h]
  float v151; // [rsp+0h] [rbp-238h]
  float v152; // [rsp+0h] [rbp-238h]
  float v153; // [rsp+0h] [rbp-238h]
  float v154; // [rsp+0h] [rbp-238h]
  float v155; // [rsp+0h] [rbp-238h]
  float v156; // [rsp+0h] [rbp-238h]
  float v157; // [rsp+0h] [rbp-238h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-220h]
  float newPosition; // [rsp+20h] [rbp-218h]
  float newPositiona; // [rsp+20h] [rbp-218h]
  float newPositionb; // [rsp+20h] [rbp-218h]
  __m128 newPositionc; // [rsp+20h] [rbp-218h]
  float newPositiond; // [rsp+20h] [rbp-218h]
  float newPositione; // [rsp+20h] [rbp-218h]
  float newPositionf; // [rsp+20h] [rbp-218h]
  float newPositiong; // [rsp+20h] [rbp-218h]
  boost::shared_ptr<RBX::Instance>::element_type *v167; // [rsp+30h] [rbp-208h]
  G3D::Matrix3 v168; // [rsp+38h] [rbp-200h] BYREF
  RBX::CoordinateFrame value; // [rsp+60h] [rbp-1D8h] BYREF
  RBX::Profiler::Token v170; // [rsp+90h] [rbp-1A8h]
  uint64_t v171; // [rsp+98h] [rbp-1A0h]
  __int128 dest; // [rsp+A0h] [rbp-198h] BYREF
  void *ptr; // [rsp+B0h] [rbp-188h]
  RBX::Graphics::RenderView *v174; // [rsp+B8h] [rbp-180h]
  G3D::Quat v175; // [rsp+C0h] [rbp-178h] BYREF
  uint64_t enterTimestamp; // [rsp+D0h] [rbp-168h]
  bool v177[4]; // [rsp+D8h] [rbp-160h] BYREF
  unsigned __int64 v178; // [rsp+DCh] [rbp-15Ch]
  float v179; // [rsp+E4h] [rbp-154h]
  G3D::Quat v180; // [rsp+E8h] [rbp-150h]
  bool v181; // [rsp+F8h] [rbp-140h]
  unsigned __int64 v182; // [rsp+FCh] [rbp-13Ch]
  float v183; // [rsp+104h] [rbp-134h]
  G3D::Quat v184; // [rsp+108h] [rbp-130h]
  bool v185; // [rsp+118h] [rbp-120h]
  unsigned __int64 v186; // [rsp+11Ch] [rbp-11Ch]
  float v187; // [rsp+124h] [rbp-114h]
  G3D::Quat v188; // [rsp+128h] [rbp-110h]
  bool v189; // [rsp+138h] [rbp-100h]
  int v190; // [rsp+13Ch] [rbp-FCh]
  float v191; // [rsp+140h] [rbp-F8h]
  __m128i v192; // [rsp+144h] [rbp-F4h] BYREF
  __int64 v193; // [rsp+154h] [rbp-E4h]
  float v194; // [rsp+15Ch] [rbp-DCh]
  float v195; // [rsp+160h] [rbp-D8h]
  float v196; // [rsp+164h] [rbp-D4h]
  __m128i v197; // [rsp+168h] [rbp-D0h] BYREF
  __int64 v198; // [rsp+178h] [rbp-C0h]
  float v199; // [rsp+180h] [rbp-B8h]
  float v200; // [rsp+184h] [rbp-B4h]
  float v201; // [rsp+188h] [rbp-B0h]
  float v202; // [rsp+18Ch] [rbp-ACh]
  float v203; // [rsp+190h] [rbp-A8h]
  float v204; // [rsp+194h] [rbp-A4h]
  float v205; // [rsp+198h] [rbp-A0h]
  float v206; // [rsp+19Ch] [rbp-9Ch]
  float v207; // [rsp+1A0h] [rbp-98h]
  float v208; // [rsp+1A4h] [rbp-94h]
  float v209; // [rsp+1A8h] [rbp-90h]
  float v210; // [rsp+1ACh] [rbp-8Ch]
  bool v211; // [rsp+1EAh] [rbp-4Eh]
  __m128i v212; // [rsp+1F0h] [rbp-48h]
  G3D::Vector3 RawPosition; // 0:kr00_12.12
  G3D::Vector3 v214; // 0:kr14_12.12
  G3D::Vector3 v215; // 0:kr20_12.12
  G3D::Vector3 v216; // 0:kr34_12.12
  G3D::Vector3 v217; // 0:kr40_12.12
  G3D::Vector3 v218; // 0:kr54_12.12
  G3D::Vector3 v219; // 0:kr60_12.12
  G3D::Vector3 v220; // 0:kr74_12.12
  G3D::Vector3 v221; // 0:kr80_12.12
  G3D::Vector3 v222; // 0:kr94_12.12
  G3D::Vector3 v223; // 0:krA0_12.12
  G3D::Vector3 v224; // 0:krB4_12.12
  G3D::Vector3 v225; // 0:krC0_12.12
  G3D::Vector3 v226; // 0:krD4_12.12
  G3D::Vector3 v227; // 0:krE0_12.12
  G3D::Vector3 v228; // 0:krF4_12.12
  G3D::Vector3 v229; // 0:kr100_12.12
  G3D::Vector3 v230; // 0:kr114_12.12
  G3D::Vector3 v231; // 0:kr120_12.12
  G3D::Vector3 v232; // 0:kr134_12.12
  G3D::Vector3 v233; // 0:kr140_12.12
  G3D::Vector3 v234; // 0:kr154_12.12
  G3D::Vector3 v235; // 0:kr160_12.12
  G3D::Vector3 v236; // 0:kr174_12.12
  G3D::Vector3 v237; // 0:kr180_12.12
  G3D::Vector3 v238; // 0:kr194_12.12
  G3D::Vector3 v239; // 0:kr1A0_12.12
  G3D::Vector3 v240; // 0:kr1B4_12.12
  G3D::Vector3 v241; // 0:kr1C0_12.12
  G3D::Vector3 v242; // 0:kr1D4_12.12
  G3D::Vector3 v243; // 0:kr1E0_12.12
  G3D::Vector3 v244; // 0:kr1F4_12.12
  G3D::Vector3 v245; // 0:kr200_12.12
  G3D::Vector3 v246; // 0:kr214_12.12
  G3D::Vector3 v247; // 0:kr220_12.12
  G3D::Vector3 v248; // 0:kr234_12.12
  G3D::Vector3 v249; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v250; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v251; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v252; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v253; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v254; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v255; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v256; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v257; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v258; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v259; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v260; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v261; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v262; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v263; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v264; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v265; // 0:xmm0_8.8,8:xmm1_4.4
  G3D::Vector3 v266; // 0:xmm0_8.8,8:xmm1_4.4

  if ( !(_BYTE)byte_2AB80B0 && __cxa_guard_acquire(&byte_2AB80B0) )
  {
    qword_2AB80A8 = RBX::Profiler::getToken("Render", "updateVR", -1);
    __cxa_guard_release(&byte_2AB80B0);
  }
  v2 = qword_2AB80A8;
  v3 = RBX::Profiler::enterRegion(qword_2AB80A8);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 72LL))(*((_QWORD *)this->visualEngine.px
                                                                                             + 1));
  if ( v4 )
  {
    v5 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
    if ( boost::thread_detail::enter_once_region(&stru_2AB80B8) )
    {
      RBX::Analytics::Event::trackEventWithoutThrottling("Game", "VR", v5, 0, 0, 3);
      boost::thread_detail::commit_once_region(&stru_2AB80B8);
    }
    RBX::TaskScheduler::setCycleThrottling(0);
    RBX::FrameRateManager::setVR(*((RBX::FrameRateManager_0 **)this->visualEngine.px + 208), 1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    (*(void (__fastcall **)(bool *, __int64))(*(_QWORD *)v4 + 48LL))(v177, v4);
    px = (char *)this->dataModel.px;
    if ( px )
    {
      v167 = RBX::ServiceProvider::refByClass<RBX::VRService>((const RBX::ServiceProvider *)(px + 136))->px;
      if ( v167 )
      {
        v170 = v2;
        v171 = v3;
        if ( !(_BYTE)byte_2AB80C8 && __cxa_guard_acquire(&byte_2AB80C8) )
        {
          qword_2AB80C0 = RBX::Profiler::getToken("Render", "DM", -1);
          __cxa_guard_release(&byte_2AB80C8);
        }
        v174 = this;
        v7 = qword_2AB80C0;
        enterTimestamp = RBX::Profiler::enterRegion(qword_2AB80C0);
        if ( LOBYTE(v167[1].guid.scope.peerId.peerId) )
        {
LABEL_20:
          RBX::VRService::setVREnabled((RBX::VRService *)v167, 1);
          RBX::VRService::setUserCFrameEnabled(
            (RBX::VRService *)v167,
            RBX::VRService::UserCFrame::USERCFRAME_HEAD,
            v177[0]);
          if ( v177[0] )
          {
            *(_OWORD *)&value.rotation.elt[0][0] = 0x3F800000u;
            *(_OWORD *)&value.rotation.elt[1][1] = 0x3F800000u;
            value.rotation.elt[2][2] = 1.0;
            v20 = v179 * 3.3333333;
            _mm_storel_ps((double *)&value.translation.x, _mm_mul_ps((__m128)v178, (__m128)xmmword_3EA920));
            value.translation.z = v20;
            v175 = v180;
            G3D::Quat::toRotationMatrix(&v168, &v175);
            value.rotation = v168;
            RBX::VRService::setUserCFrame((RBX::VRService *)v167, RBX::VRService::UserCFrame::USERCFRAME_HEAD, &value);
          }
          RBX::VRService::setUserCFrameEnabled(
            (RBX::VRService *)v167,
            RBX::VRService::UserCFrame::USERCFRAME_LEFTHAND,
            v181);
          if ( v181 )
          {
            *(_OWORD *)&value.rotation.elt[0][0] = 0x3F800000u;
            *(_OWORD *)&value.rotation.elt[1][1] = 0x3F800000u;
            value.rotation.elt[2][2] = 1.0;
            v21 = v183 * 3.3333333;
            _mm_storel_ps((double *)&value.translation.x, _mm_mul_ps((__m128)v182, (__m128)xmmword_3EA920));
            value.translation.z = v21;
            v175 = v184;
            G3D::Quat::toRotationMatrix(&v168, &v175);
            value.rotation = v168;
            RBX::VRService::setUserCFrame(
              (RBX::VRService *)v167,
              RBX::VRService::UserCFrame::USERCFRAME_LEFTHAND,
              &value);
          }
          RBX::VRService::setUserCFrameEnabled(
            (RBX::VRService *)v167,
            RBX::VRService::UserCFrame::USERCFRAME_RIGHTHAND,
            v185);
          if ( v185 )
          {
            *(_OWORD *)&value.rotation.elt[0][0] = 0x3F800000u;
            *(_OWORD *)&value.rotation.elt[1][1] = 0x3F800000u;
            value.rotation.elt[2][2] = 1.0;
            v22 = v187 * 3.3333333;
            _mm_storel_ps((double *)&value.translation.x, _mm_mul_ps((__m128)v186, (__m128)xmmword_3EA920));
            value.translation.z = v22;
            v175 = v188;
            G3D::Quat::toRotationMatrix(&v168, &v175);
            value.rotation = v168;
            RBX::VRService::setUserCFrame(
              (RBX::VRService *)v167,
              RBX::VRService::UserCFrame::USERCFRAME_RIGHTHAND,
              &value);
          }
          RBX::VRService::updateGazeSelect((RBX::VRService *)v167);
          v23 = (char *)v174->dataModel.px;
          v3 = v171;
          if ( !v23 )
            goto LABEL_203;
          v24 = (rbx::signal<void (RBX::InputObject::UserInputType)> *)RBX::ServiceProvider::create<RBX::UserInputService>((const RBX::ServiceProvider *)(v23 + 136));
          if ( v24 )
          {
            v25 = (char *)v174->dataModel.px;
            if ( !v25 )
            {
LABEL_203:
              if ( RBX::VRService::checkAndClearRecenterUserHeadCFrameRequest((RBX::VRService *)v167) )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
              RBX::Profiler::leaveRegion(v7, enterTimestamp);
              v2 = v170;
              goto LABEL_206;
            }
            v26 = RBX::ServiceProvider::create<RBX::GamepadService>((const RBX::ServiceProvider *)(v25 + 136));
            if ( v26 )
            {
              token = v7;
              v27 = v189;
              if ( (v27
                  ^ RBX::UserInputService::getGamepadConnected(
                      (RBX::UserInputService *)v24,
                      RBX::InputObject::UserInputType::TYPE_GAMEPAD1)) == 1 )
              {
                RBX::UserInputService::setConnectedGamepad(
                  (RBX::UserInputService *)v24,
                  RBX::InputObject::UserInputType::TYPE_GAMEPAD1,
                  v27);
                if ( v27 )
                  rbx::signal<void ()(RBX::InputObject::UserInputType)>::operator()(
                    v24 + 50,
                    RBX::InputObject::UserInputType::TYPE_GAMEPAD1);
                else
                  rbx::signal<void ()(RBX::InputObject::UserInputType)>::operator()(
                    v24 + 49,
                    RBX::InputObject::UserInputType::TYPE_GAMEPAD1);
              }
              v7 = token;
              if ( v189 )
              {
                GamepadIntForEnum = RBX::GamepadService::getGamepadIntForEnum(RBX::InputObject::UserInputType::TYPE_GAMEPAD1);
                RBX::GamepadService::getGamepadState((RBX::Gamepad *)&value, v26, GamepadIntForEnum);
                v146 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 64LL))(v4);
                LODWORD(v168.elt[0][0]) = 1009;
                v29 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v30 = (RBX::InputObject *)v29->second.px;
                if ( v30 && (v190 & 1) != 0 )
                {
                  v31 = 0;
                  v32 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  newPosition = v191;
                  if ( v191 < 1.0 )
                    v32 = (v191 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v30, v32, 1);
                  p_second = (RBX::InputObject **)&v29->second;
                  RawPosition = RBX::InputObject::getRawPosition(*p_second);
                  v31.m128_i32[0] = LODWORD(RawPosition.x);
                  v31.m128_i32[1] = LODWORD(RawPosition.y);
                  if ( RawPosition.z != newPosition
                    || RawPosition.x != 0.0
                    || (v31 = _mm_shuffle_ps(v31, v31, 229), v31.m128_f32[0] != 0.0) )
                  {
                    v34 = *p_second;
                    v214 = RBX::InputObject::getRawPosition(*p_second);
                    v31.m128_i32[0] = LODWORD(v214.x);
                    v31.m128_i32[1] = LODWORD(v214.y);
                    *(_QWORD *)&v249.x = _mm_sub_ps((__m128)0LL, v31).m128_u64[0];
                    v249.z = newPosition - v214.z;
                    RBX::InputObject::setDelta(v34, v249);
                    *(_QWORD *)&v249.x = 0;
                    v249.z = newPosition;
                    RBX::InputObject::setPosition(*p_second, v249);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)p_second,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1005;
                v35 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v36 = (RBX::InputObject *)v35->second.px;
                if ( v36 && (v190 & 0x10) != 0 )
                {
                  v37 = 0;
                  v38 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  newPositiona = *(float *)&v192.m128i_i32[3];
                  if ( *(float *)&v192.m128i_i32[3] < 1.0 )
                    v38 = (*(float *)&v192.m128i_i32[3] <= 0.0) + 1;
                  RBX::InputObject::setInputState(v36, v38, 1);
                  v39 = (RBX::InputObject **)&v35->second;
                  v215 = RBX::InputObject::getRawPosition(*v39);
                  v37.m128_i32[0] = LODWORD(v215.x);
                  v37.m128_i32[1] = LODWORD(v215.y);
                  if ( v215.z != newPositiona
                    || v215.x != 0.0
                    || (v37 = _mm_shuffle_ps(v37, v37, 229), v37.m128_f32[0] != 0.0) )
                  {
                    v40 = *v39;
                    v216 = RBX::InputObject::getRawPosition(*v39);
                    v37.m128_i32[0] = LODWORD(v216.x);
                    v37.m128_i32[1] = LODWORD(v216.y);
                    *(_QWORD *)&v250.x = _mm_sub_ps((__m128)0LL, v37).m128_u64[0];
                    v250.z = newPositiona - v216.z;
                    RBX::InputObject::setDelta(v40, v250);
                    *(_QWORD *)&v250.x = 0;
                    v250.z = newPositiona;
                    RBX::InputObject::setPosition(*v39, v250);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v39,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1007;
                v41 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v42 = (RBX::InputObject *)v41->second.px;
                if ( v42 && (v190 & 8) != 0 )
                {
                  v43 = 0;
                  v44 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  newPositionb = *(float *)&v192.m128i_i32[2];
                  if ( *(float *)&v192.m128i_i32[2] < 1.0 )
                    v44 = (*(float *)&v192.m128i_i32[2] <= 0.0) + 1;
                  RBX::InputObject::setInputState(v42, v44, 1);
                  v45 = (RBX::InputObject **)&v41->second;
                  v217 = RBX::InputObject::getRawPosition(*v45);
                  v43.m128_i32[0] = LODWORD(v217.x);
                  v43.m128_i32[1] = LODWORD(v217.y);
                  if ( v217.z != newPositionb
                    || v217.x != 0.0
                    || (v43 = _mm_shuffle_ps(v43, v43, 229), v43.m128_f32[0] != 0.0) )
                  {
                    v46 = *v45;
                    v218 = RBX::InputObject::getRawPosition(*v45);
                    v43.m128_i32[0] = LODWORD(v218.x);
                    v43.m128_i32[1] = LODWORD(v218.y);
                    *(_QWORD *)&v251.x = _mm_sub_ps((__m128)0LL, v43).m128_u64[0];
                    v251.z = newPositionb - v218.z;
                    RBX::InputObject::setDelta(v46, v251);
                    *(_QWORD *)&v251.x = 0;
                    v251.z = newPositionb;
                    RBX::InputObject::setPosition(*v45, v251);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v45,
                      0);
                  }
                }
                if ( v146 )
                {
                  if ( (v190 & 0x1E0) != 0 )
                  {
                    LOBYTE(v168.elt[0][0]) = v194 != 0.0;
                    v7 = token;
                    BYTE1(v168.elt[0][0]) = (unsigned __int8)v190 >> 7;
                    *(_QWORD *)&v168.elt[0][1] = v193;
                    LOBYTE(v168.elt[1][0]) = (v190 & 0x60) != 0;
                    BYTE1(v168.elt[1][0]) = v195 != 0.0;
                    BYTE2(v168.elt[1][0]) = BYTE1(v190) & 1;
                    RBX::VRService::updateVRTouchpadInput(
                      (RBX::VRService *)v167,
                      RBX::VRService::VRTouchpad::VRTOUCHPAD_LEFT,
                      (boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > > *)&value,
                      (const RBX::VRService::VRTouchpadInput *)&v168);
                  }
                }
                else
                {
                  LODWORD(v168.elt[0][0]) = 1016;
                  v47 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                  v48 = (RBX::InputObject *)v47->second.px;
                  if ( v48 )
                  {
                    if ( (v190 & 6) != 0 )
                    {
                      v144 = 0;
                      newPositionc = (__m128)_mm_loadl_epi64(&v192);
                      v212 = _mm_shuffle_epi32((__m128i)newPositionc, 229);
                      RBX::InputObject::setInputState(
                        v48,
                        (RBX::InputObject::UserInputState)((newPositionc.m128_f32[0] == 0.0
                                                         && *(float *)v212.m128i_i32 == 0.0)
                                                         + 1),
                        1);
                      v49 = (RBX::InputObject **)&v47->second;
                      v219 = RBX::InputObject::getRawPosition(*v49);
                      v144.m128_i32[0] = LODWORD(v219.x);
                      v144.m128_i32[1] = LODWORD(v219.y);
                      if ( v219.z != 0.0
                        || v219.x != newPositionc.m128_f32[0]
                        || (v144 = _mm_shuffle_ps(v144, v144, 229), v144.m128_f32[0] != *(float *)v212.m128i_i32) )
                      {
                        v50 = *v49;
                        v220 = RBX::InputObject::getRawPosition(*v49);
                        v144.m128_i32[0] = LODWORD(v220.x);
                        v144.m128_i32[1] = LODWORD(v220.y);
                        *(_QWORD *)&v252.x = _mm_sub_ps(newPositionc, v144).m128_u64[0];
                        v252.z = 0.0 - v220.z;
                        RBX::InputObject::setDelta(v50, v252);
                        v252.z = 0.0;
                        *(_QWORD *)&v252.x = newPositionc.m128_u64[0];
                        RBX::InputObject::setPosition(*v49, v252);
                        RBX::UserInputService::fireInputEventNoDMLock(
                          (RBX::UserInputService *)v24,
                          (const boost::shared_ptr<RBX::InputObject> *)v49,
                          0);
                      }
                    }
                  }
                }
                LODWORD(v168.elt[0][0]) = 1008;
                v51 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v52 = (RBX::InputObject *)v51->second.px;
                if ( v52 && (v190 & 0x200) != 0 )
                {
                  v53 = 0;
                  v54 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  newPositiond = v196;
                  if ( v196 < 1.0 )
                    v54 = (v196 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v52, v54, 1);
                  v55 = (RBX::InputObject **)&v51->second;
                  v221 = RBX::InputObject::getRawPosition(*v55);
                  v53.m128_i32[0] = LODWORD(v221.x);
                  v53.m128_i32[1] = LODWORD(v221.y);
                  if ( v221.z != newPositiond
                    || v221.x != 0.0
                    || (v53 = _mm_shuffle_ps(v53, v53, 229), v53.m128_f32[0] != 0.0) )
                  {
                    v56 = *v55;
                    v222 = RBX::InputObject::getRawPosition(*v55);
                    v53.m128_i32[0] = LODWORD(v222.x);
                    v53.m128_i32[1] = LODWORD(v222.y);
                    *(_QWORD *)&v253.x = _mm_sub_ps((__m128)0LL, v53).m128_u64[0];
                    v253.z = newPositiond - v222.z;
                    RBX::InputObject::setDelta(v56, v253);
                    *(_QWORD *)&v253.x = 0;
                    v253.z = newPositiond;
                    RBX::InputObject::setPosition(*v55, v253);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v55,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1004;
                v57 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v58 = (RBX::InputObject *)v57->second.px;
                if ( v58 && (v190 & 0x2000) != 0 )
                {
                  v59 = 0;
                  v60 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  newPositione = *(float *)&v197.m128i_i32[3];
                  if ( *(float *)&v197.m128i_i32[3] < 1.0 )
                    v60 = (*(float *)&v197.m128i_i32[3] <= 0.0) + 1;
                  RBX::InputObject::setInputState(v58, v60, 1);
                  v61 = (RBX::InputObject **)&v57->second;
                  v223 = RBX::InputObject::getRawPosition(*v61);
                  v59.m128_i32[0] = LODWORD(v223.x);
                  v59.m128_i32[1] = LODWORD(v223.y);
                  if ( v223.z != newPositione
                    || v223.x != 0.0
                    || (v59 = _mm_shuffle_ps(v59, v59, 229), v59.m128_f32[0] != 0.0) )
                  {
                    v62 = *v61;
                    v224 = RBX::InputObject::getRawPosition(*v61);
                    v59.m128_i32[0] = LODWORD(v224.x);
                    v59.m128_i32[1] = LODWORD(v224.y);
                    *(_QWORD *)&v254.x = _mm_sub_ps((__m128)0LL, v59).m128_u64[0];
                    v254.z = newPositione - v224.z;
                    RBX::InputObject::setDelta(v62, v254);
                    *(_QWORD *)&v254.x = 0;
                    v254.z = newPositione;
                    RBX::InputObject::setPosition(*v61, v254);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v61,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1006;
                v63 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v64 = (RBX::InputObject *)v63->second.px;
                if ( v64 && (v190 & 0x1000) != 0 )
                {
                  v65 = 0;
                  v66 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  newPositionf = *(float *)&v197.m128i_i32[2];
                  if ( *(float *)&v197.m128i_i32[2] < 1.0 )
                    v66 = (*(float *)&v197.m128i_i32[2] <= 0.0) + 1;
                  RBX::InputObject::setInputState(v64, v66, 1);
                  v67 = (RBX::InputObject **)&v63->second;
                  v225 = RBX::InputObject::getRawPosition(*v67);
                  v65.m128_i32[0] = LODWORD(v225.x);
                  v65.m128_i32[1] = LODWORD(v225.y);
                  if ( v225.z != newPositionf
                    || v225.x != 0.0
                    || (v65 = _mm_shuffle_ps(v65, v65, 229), v65.m128_f32[0] != 0.0) )
                  {
                    v68 = *v67;
                    v226 = RBX::InputObject::getRawPosition(*v67);
                    v65.m128_i32[0] = LODWORD(v226.x);
                    v65.m128_i32[1] = LODWORD(v226.y);
                    *(_QWORD *)&v255.x = _mm_sub_ps((__m128)0LL, v65).m128_u64[0];
                    v255.z = newPositionf - v226.z;
                    RBX::InputObject::setDelta(v68, v255);
                    *(_QWORD *)&v255.x = 0;
                    v255.z = newPositionf;
                    RBX::InputObject::setPosition(*v67, v255);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v67,
                      0);
                  }
                }
                if ( v146 )
                {
                  if ( (v190 & 0x3C000) != 0 )
                  {
                    LOBYTE(v168.elt[0][0]) = v199 != 0.0;
                    BYTE1(v168.elt[0][0]) = BYTE2(v190) & 1;
                    *(_QWORD *)&v168.elt[0][1] = v198;
                    LOBYTE(v168.elt[1][0]) = (v190 & 0xC000) != 0;
                    BYTE1(v168.elt[1][0]) = v200 != 0.0;
                    v7 = token;
                    BYTE2(v168.elt[1][0]) = (v190 & 0x20000) != 0;
                    RBX::VRService::updateVRTouchpadInput(
                      (RBX::VRService *)v167,
                      RBX::VRService::VRTouchpad::VRTOUCHPAD_RIGHT,
                      (boost::unordered::unordered_map<RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>,std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > > > *)&value,
                      (const RBX::VRService::VRTouchpadInput *)&v168);
                  }
                }
                else
                {
                  LODWORD(v168.elt[0][0]) = 1017;
                  v69 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                          (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                          (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                  v70 = (RBX::InputObject *)v69->second.px;
                  if ( v70 )
                  {
                    if ( (v190 & 0xC00) != 0 )
                    {
                      v145 = 0;
                      v147 = (__m128)_mm_loadl_epi64(&v197);
                      newPositiong = *(float *)_mm_shuffle_epi32((__m128i)v147, 229).m128i_i32;
                      RBX::InputObject::setInputState(
                        v70,
                        (RBX::InputObject::UserInputState)((v147.m128_f32[0] == 0.0 && newPositiong == 0.0) + 1),
                        1);
                      v71 = (RBX::InputObject **)&v69->second;
                      v227 = RBX::InputObject::getRawPosition(*v71);
                      v145.m128_i32[0] = LODWORD(v227.x);
                      v145.m128_i32[1] = LODWORD(v227.y);
                      if ( v227.z != 0.0
                        || v227.x != v147.m128_f32[0]
                        || (v145 = _mm_shuffle_ps(v145, v145, 229), v145.m128_f32[0] != newPositiong) )
                      {
                        v72 = *v71;
                        v228 = RBX::InputObject::getRawPosition(*v71);
                        v145.m128_i32[0] = LODWORD(v228.x);
                        v145.m128_i32[1] = LODWORD(v228.y);
                        *(_QWORD *)&v256.x = _mm_sub_ps(v147, v145).m128_u64[0];
                        v256.z = 0.0 - v228.z;
                        RBX::InputObject::setDelta(v72, v256);
                        v256.z = 0.0;
                        *(_QWORD *)&v256.x = v147.m128_u64[0];
                        RBX::InputObject::setPosition(*v71, v256);
                        RBX::UserInputService::fireInputEventNoDMLock(
                          (RBX::UserInputService *)v24,
                          (const boost::shared_ptr<RBX::InputObject> *)v71,
                          0);
                      }
                    }
                  }
                }
                LODWORD(v168.elt[0][0]) = 1014;
                v73 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v74 = (RBX::InputObject *)v73->second.px;
                if ( v74 && (v190 & 0x40000) != 0 )
                {
                  v75 = 0;
                  v76 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v148 = v201;
                  if ( v201 < 1.0 )
                    v76 = (v201 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v74, v76, 1);
                  v77 = (RBX::InputObject **)&v73->second;
                  v229 = RBX::InputObject::getRawPosition(*v77);
                  v75.m128_i32[0] = LODWORD(v229.x);
                  v75.m128_i32[1] = LODWORD(v229.y);
                  if ( v229.z != v148 || v229.x != 0.0 || (v75 = _mm_shuffle_ps(v75, v75, 229), v75.m128_f32[0] != 0.0) )
                  {
                    v78 = *v77;
                    v230 = RBX::InputObject::getRawPosition(*v77);
                    v75.m128_i32[0] = LODWORD(v230.x);
                    v75.m128_i32[1] = LODWORD(v230.y);
                    *(_QWORD *)&v257.x = _mm_sub_ps((__m128)0LL, v75).m128_u64[0];
                    v257.z = v148 - v230.z;
                    RBX::InputObject::setDelta(v78, v257);
                    *(_QWORD *)&v257.x = 0;
                    v257.z = v148;
                    RBX::InputObject::setPosition(*v77, v257);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v77,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1015;
                v79 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v80 = (RBX::InputObject *)v79->second.px;
                if ( v80 && (v190 & 0x80000) != 0 )
                {
                  v81 = 0;
                  v82 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v149 = v202;
                  if ( v202 < 1.0 )
                    v82 = (v202 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v80, v82, 1);
                  v83 = (RBX::InputObject **)&v79->second;
                  v231 = RBX::InputObject::getRawPosition(*v83);
                  v81.m128_i32[0] = LODWORD(v231.x);
                  v81.m128_i32[1] = LODWORD(v231.y);
                  if ( v231.z != v149 || v231.x != 0.0 || (v81 = _mm_shuffle_ps(v81, v81, 229), v81.m128_f32[0] != 0.0) )
                  {
                    v84 = *v83;
                    v232 = RBX::InputObject::getRawPosition(*v83);
                    v81.m128_i32[0] = LODWORD(v232.x);
                    v81.m128_i32[1] = LODWORD(v232.y);
                    *(_QWORD *)&v258.x = _mm_sub_ps((__m128)0LL, v81).m128_u64[0];
                    v258.z = v149 - v232.z;
                    RBX::InputObject::setDelta(v84, v258);
                    *(_QWORD *)&v258.x = 0;
                    v258.z = v149;
                    RBX::InputObject::setPosition(*v83, v258);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v83,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1012;
                v85 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v86 = (RBX::InputObject *)v85->second.px;
                if ( v86 && (v190 & 0x100000) != 0 )
                {
                  v87 = 0;
                  v88 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v150 = v203;
                  if ( v203 < 1.0 )
                    v88 = (v203 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v86, v88, 1);
                  v89 = (RBX::InputObject **)&v85->second;
                  v233 = RBX::InputObject::getRawPosition(*v89);
                  v87.m128_i32[0] = LODWORD(v233.x);
                  v87.m128_i32[1] = LODWORD(v233.y);
                  if ( v233.z != v150 || v233.x != 0.0 || (v87 = _mm_shuffle_ps(v87, v87, 229), v87.m128_f32[0] != 0.0) )
                  {
                    v90 = *v89;
                    v234 = RBX::InputObject::getRawPosition(*v89);
                    v87.m128_i32[0] = LODWORD(v234.x);
                    v87.m128_i32[1] = LODWORD(v234.y);
                    *(_QWORD *)&v259.x = _mm_sub_ps((__m128)0LL, v87).m128_u64[0];
                    v259.z = v150 - v234.z;
                    RBX::InputObject::setDelta(v90, v259);
                    *(_QWORD *)&v259.x = 0;
                    v259.z = v150;
                    RBX::InputObject::setPosition(*v89, v259);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v89,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1013;
                v91 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v92 = (RBX::InputObject *)v91->second.px;
                if ( v92 && (v190 & 0x200000) != 0 )
                {
                  v93 = 0;
                  v94 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v151 = v204;
                  if ( v204 < 1.0 )
                    v94 = (v204 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v92, v94, 1);
                  v95 = (RBX::InputObject **)&v91->second;
                  v235 = RBX::InputObject::getRawPosition(*v95);
                  v93.m128_i32[0] = LODWORD(v235.x);
                  v93.m128_i32[1] = LODWORD(v235.y);
                  if ( v235.z != v151 || v235.x != 0.0 || (v93 = _mm_shuffle_ps(v93, v93, 229), v93.m128_f32[0] != 0.0) )
                  {
                    v96 = *v95;
                    v236 = RBX::InputObject::getRawPosition(*v95);
                    v93.m128_i32[0] = LODWORD(v236.x);
                    v93.m128_i32[1] = LODWORD(v236.y);
                    *(_QWORD *)&v260.x = _mm_sub_ps((__m128)0LL, v93).m128_u64[0];
                    v260.z = v151 - v236.z;
                    RBX::InputObject::setDelta(v96, v260);
                    *(_QWORD *)&v260.x = 0;
                    v260.z = v151;
                    RBX::InputObject::setPosition(*v95, v260);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v95,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1002;
                v97 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                        (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                        (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v98 = (RBX::InputObject *)v97->second.px;
                if ( v98 && (v190 & 0x400000) != 0 )
                {
                  v99 = 0;
                  v100 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v152 = v205;
                  if ( v205 < 1.0 )
                    v100 = (v205 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v98, v100, 1);
                  v101 = (RBX::InputObject **)&v97->second;
                  v237 = RBX::InputObject::getRawPosition(*v101);
                  v99.m128_i32[0] = LODWORD(v237.x);
                  v99.m128_i32[1] = LODWORD(v237.y);
                  if ( v237.z != v152 || v237.x != 0.0 || (v99 = _mm_shuffle_ps(v99, v99, 229), v99.m128_f32[0] != 0.0) )
                  {
                    v102 = *v101;
                    v238 = RBX::InputObject::getRawPosition(*v101);
                    v99.m128_i32[0] = LODWORD(v238.x);
                    v99.m128_i32[1] = LODWORD(v238.y);
                    *(_QWORD *)&v261.x = _mm_sub_ps((__m128)0LL, v99).m128_u64[0];
                    v261.z = v152 - v238.z;
                    RBX::InputObject::setDelta(v102, v261);
                    *(_QWORD *)&v261.x = 0;
                    v261.z = v152;
                    RBX::InputObject::setPosition(*v101, v261);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v101,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1003;
                v103 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v104 = (RBX::InputObject *)v103->second.px;
                if ( v104 && (v190 & 0x800000) != 0 )
                {
                  v105 = 0;
                  v106 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v153 = v206;
                  if ( v206 < 1.0 )
                    v106 = (v206 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v104, v106, 1);
                  v107 = (RBX::InputObject **)&v103->second;
                  v239 = RBX::InputObject::getRawPosition(*v107);
                  v105.m128_i32[0] = LODWORD(v239.x);
                  v105.m128_i32[1] = LODWORD(v239.y);
                  if ( v239.z != v153
                    || v239.x != 0.0
                    || (v105 = _mm_shuffle_ps(v105, v105, 229), v105.m128_f32[0] != 0.0) )
                  {
                    v108 = *v107;
                    v240 = RBX::InputObject::getRawPosition(*v107);
                    v105.m128_i32[0] = LODWORD(v240.x);
                    v105.m128_i32[1] = LODWORD(v240.y);
                    *(_QWORD *)&v262.x = _mm_sub_ps((__m128)0LL, v105).m128_u64[0];
                    v262.z = v153 - v240.z;
                    RBX::InputObject::setDelta(v108, v262);
                    *(_QWORD *)&v262.x = 0;
                    v262.z = v153;
                    RBX::InputObject::setPosition(*v107, v262);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v107,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1000;
                v109 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v110 = (RBX::InputObject *)v109->second.px;
                if ( v110 && (v190 & 0x1000000) != 0 )
                {
                  v111 = 0;
                  v112 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v154 = v207;
                  if ( v207 < 1.0 )
                    v112 = (v207 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v110, v112, 1);
                  v113 = (RBX::InputObject **)&v109->second;
                  v241 = RBX::InputObject::getRawPosition(*v113);
                  v111.m128_i32[0] = LODWORD(v241.x);
                  v111.m128_i32[1] = LODWORD(v241.y);
                  if ( v241.z != v154
                    || v241.x != 0.0
                    || (v111 = _mm_shuffle_ps(v111, v111, 229), v111.m128_f32[0] != 0.0) )
                  {
                    v114 = *v113;
                    v242 = RBX::InputObject::getRawPosition(*v113);
                    v111.m128_i32[0] = LODWORD(v242.x);
                    v111.m128_i32[1] = LODWORD(v242.y);
                    *(_QWORD *)&v263.x = _mm_sub_ps((__m128)0LL, v111).m128_u64[0];
                    v263.z = v154 - v242.z;
                    RBX::InputObject::setDelta(v114, v263);
                    *(_QWORD *)&v263.x = 0;
                    v263.z = v154;
                    RBX::InputObject::setPosition(*v113, v263);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v113,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1001;
                v115 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v116 = (RBX::InputObject *)v115->second.px;
                if ( v116 && (v190 & 0x2000000) != 0 )
                {
                  v117 = 0;
                  v118 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v155 = v208;
                  if ( v208 < 1.0 )
                    v118 = (v208 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v116, v118, 1);
                  v119 = (RBX::InputObject **)&v115->second;
                  v243 = RBX::InputObject::getRawPosition(*v119);
                  v117.m128_i32[0] = LODWORD(v243.x);
                  v117.m128_i32[1] = LODWORD(v243.y);
                  if ( v243.z != v155
                    || v243.x != 0.0
                    || (v117 = _mm_shuffle_ps(v117, v117, 229), v117.m128_f32[0] != 0.0) )
                  {
                    v120 = *v119;
                    v244 = RBX::InputObject::getRawPosition(*v119);
                    v117.m128_i32[0] = LODWORD(v244.x);
                    v117.m128_i32[1] = LODWORD(v244.y);
                    *(_QWORD *)&v264.x = _mm_sub_ps((__m128)0LL, v117).m128_u64[0];
                    v264.z = v155 - v244.z;
                    RBX::InputObject::setDelta(v120, v264);
                    *(_QWORD *)&v264.x = 0;
                    v264.z = v155;
                    RBX::InputObject::setPosition(*v119, v264);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v119,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1011;
                v121 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v122 = (RBX::InputObject *)v121->second.px;
                if ( v122 && (v190 & 0x4000000) != 0 )
                {
                  v123 = 0;
                  v124 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v156 = v209;
                  if ( v209 < 1.0 )
                    v124 = (v209 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v122, v124, 1);
                  v125 = (RBX::InputObject **)&v121->second;
                  v245 = RBX::InputObject::getRawPosition(*v125);
                  v123.m128_i32[0] = LODWORD(v245.x);
                  v123.m128_i32[1] = LODWORD(v245.y);
                  if ( v245.z != v156
                    || v245.x != 0.0
                    || (v123 = _mm_shuffle_ps(v123, v123, 229), v123.m128_f32[0] != 0.0) )
                  {
                    v126 = *v125;
                    v246 = RBX::InputObject::getRawPosition(*v125);
                    v123.m128_i32[0] = LODWORD(v246.x);
                    v123.m128_i32[1] = LODWORD(v246.y);
                    *(_QWORD *)&v265.x = _mm_sub_ps((__m128)0LL, v123).m128_u64[0];
                    v265.z = v156 - v246.z;
                    RBX::InputObject::setDelta(v126, v265);
                    *(_QWORD *)&v265.x = 0;
                    v265.z = v156;
                    RBX::InputObject::setPosition(*v125, v265);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v125,
                      0);
                  }
                }
                LODWORD(v168.elt[0][0]) = 1010;
                v127 = boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::operator[](
                         (boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value,
                         (const boost::unordered::detail::table_impl<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > >::key_type *)&v168);
                v128 = (RBX::InputObject *)v127->second.px;
                if ( v128 && (v190 & 0x8000000) != 0 )
                {
                  v129 = 0;
                  v130 = RBX::InputObject::UserInputState::INPUT_STATE_BEGIN;
                  v157 = v210;
                  if ( v210 < 1.0 )
                    v130 = (v210 <= 0.0) + 1;
                  RBX::InputObject::setInputState(v128, v130, 1);
                  v131 = (RBX::InputObject **)&v127->second;
                  v247 = RBX::InputObject::getRawPosition(*v131);
                  v129.m128_i32[0] = LODWORD(v247.x);
                  v129.m128_i32[1] = LODWORD(v247.y);
                  if ( v247.z != v157
                    || v247.x != 0.0
                    || (v129 = _mm_shuffle_ps(v129, v129, 229), v129.m128_f32[0] != 0.0) )
                  {
                    v132 = *v131;
                    v248 = RBX::InputObject::getRawPosition(*v131);
                    v129.m128_i32[0] = LODWORD(v248.x);
                    v129.m128_i32[1] = LODWORD(v248.y);
                    *(_QWORD *)&v266.x = _mm_sub_ps((__m128)0LL, v129).m128_u64[0];
                    v266.z = v157 - v248.z;
                    RBX::InputObject::setDelta(v132, v266);
                    *(_QWORD *)&v266.x = 0;
                    v266.z = v157;
                    RBX::InputObject::setPosition(*v131, v266);
                    RBX::UserInputService::fireInputEventNoDMLock(
                      (RBX::UserInputService *)v24,
                      (const boost::shared_ptr<RBX::InputObject> *)v131,
                      0);
                  }
                }
                boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<RBX::KeyCode const,boost::shared_ptr<RBX::InputObject>>>,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode>>>::~table((boost::unordered::detail::table<boost::unordered::detail::map<std::allocator<std::pair<const RBX::KeyCode,boost::shared_ptr<RBX::InputObject> > >,RBX::KeyCode,boost::shared_ptr<RBX::InputObject>,boost::hash<RBX::KeyCode>,std::equal_to<RBX::KeyCode> > > *)&value);
              }
            }
          }
          v133 = (char *)v174->dataModel.px;
          if ( v133 )
          {
            v134 = RBX::ServiceProvider::create<RBX::HapticService>((const RBX::ServiceProvider *)(v133 + 136));
            v135 = v134;
            if ( v134 )
            {
              RBX::HapticService::setEnabledVibrationMotors(
                v134,
                RBX::InputObject::UserInputType::TYPE_GAMEPAD1,
                MOTOR_LEFTHAND,
                v211);
              RBX::HapticService::setEnabledVibrationMotors(
                v135,
                RBX::InputObject::UserInputType::TYPE_GAMEPAD1,
                MOTOR_RIGHTHAND,
                v211);
              if ( v211 )
              {
                RBX::HapticService::getMotor(
                  (boost::unordered::detail::ptr_bucket::link_pointer *)&value,
                  v135,
                  0xCu,
                  4u);
                if ( *(_QWORD *)&value.rotation.elt[0][0]
                  && (v136 = **(const RBX::Reflection::Variant ***)&value.rotation.elt[0][0],
                      *(_QWORD *)(*(_QWORD *)&value.rotation.elt[0][0] + 8LL) != **(_QWORD **)&value.rotation.elt[0][0])
                  && v136->_type->isFloat )
                {
                  v137 = fmaxf(0.0, RBX::Reflection::Variant::get<float>(v136));
                  (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v4 + 24LL))(v4, 0, fminf(1.0, v137));
                }
                else
                {
                  (*(void (__fastcall **)(__int64, _QWORD, double))(*(_QWORD *)v4 + 24LL))(v4, 0, 0.0);
                }
                v138 = *(volatile signed __int32 **)&value.rotation.elt[0][2];
                if ( *(_QWORD *)&value.rotation.elt[0][2] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&value.rotation.elt[0][2] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v138 + 16LL))(v138);
                    if ( !_InterlockedSub(v138 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v138 + 24LL))(v138);
                  }
                }
                RBX::HapticService::getMotor(
                  (boost::unordered::detail::ptr_bucket::link_pointer *)&value,
                  v135,
                  0xCu,
                  5u);
                if ( *(_QWORD *)&value.rotation.elt[0][0]
                  && (v139 = **(const RBX::Reflection::Variant ***)&value.rotation.elt[0][0],
                      *(_QWORD *)(*(_QWORD *)&value.rotation.elt[0][0] + 8LL) != **(_QWORD **)&value.rotation.elt[0][0])
                  && v139->_type->isFloat )
                {
                  v140 = fmaxf(0.0, RBX::Reflection::Variant::get<float>(v139));
                  (*(void (__fastcall **)(__int64, __int64, float))(*(_QWORD *)v4 + 24LL))(v4, 1, fminf(1.0, v140));
                }
                else
                {
                  (*(void (__fastcall **)(__int64, __int64, double))(*(_QWORD *)v4 + 24LL))(v4, 1, 0.0);
                }
                v141 = *(volatile signed __int32 **)&value.rotation.elt[0][2];
                if ( *(_QWORD *)&value.rotation.elt[0][2] )
                {
                  if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&value.rotation.elt[0][2] + 8LL), 1u) )
                  {
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v141 + 16LL))(v141);
                    if ( !_InterlockedSub(v141 + 3, 1u) )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v141 + 24LL))(v141);
                  }
                }
              }
            }
          }
          goto LABEL_203;
        }
        v8 = (const char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 56LL))(v4);
        dest = 0;
        ptr = 0;
        v9 = strlen(v8);
        if ( v9 >= 0xFFFFFFFFFFFFFFF0LL )
        {
          std::__basic_string_common<true>::__throw_length_error(&dest);
          v143 = v142;
          __cxa_guard_abort(&byte_2AB80C8);
          RBX::Profiler::leaveRegion(v170, v171);
          _Unwind_Resume(v143);
        }
        v14 = v9;
        if ( v9 >= 0x17 )
        {
          v19 = (v9 + 16) & 0xFFFFFFFFFFFFFFF0LL;
          v15 = (char *)operator new(v19);
          ptr = v15;
          *(_QWORD *)&dest = v19 | 1;
          *((_QWORD *)&dest + 1) = v14;
        }
        else
        {
          LOBYTE(dest) = 2 * v9;
          v15 = (char *)&dest + 1;
          if ( !v9 )
          {
LABEL_18:
            v15[v14] = 0;
            RBX::VRService::setVRDeviceName(v167, (unsigned __int8 *)&dest, v10, v11, v12, v13);
            if ( (dest & 1) != 0 )
              operator delete(ptr);
            goto LABEL_20;
          }
        }
        memcpy(v15, v8, v14);
        goto LABEL_18;
      }
    }
  }
  else
  {
    RBX::TaskScheduler::setCycleThrottling(byte_285D604);
    RBX::FrameRateManager::setVR(*((RBX::FrameRateManager_0 **)this->visualEngine.px + 208), 0);
    v16 = (char *)this->dataModel.px;
    if ( v16 )
    {
      v17 = (RBX::VRService **)RBX::ServiceProvider::refByClass<RBX::VRService>((const RBX::ServiceProvider *)(v16 + 136));
      v18 = *v17;
      if ( *v17 )
      {
        RBX::VRService::setVREnabled(*v17, 0);
        RBX::VRService::resetUserCFrames(v18);
      }
    }
  }
LABEL_206:
  RBX::Profiler::leaveRegion(v2, v3);
}


// Address: 0x1f82a70 | Name: _ZN3RBX8Graphics10RenderView8enableVREb
void __fastcall RBX::Graphics::RenderView::enableVR(RBX::Graphics::RenderView *this, bool enabled)
{
  __int64 v2; // rbx
  bool v3; // al

  v2 = *((_QWORD *)this->visualEngine.px + 1);
  v3 = enabled && *((_BYTE *)RBX::GlobalBasicSettingsItem<RBX::GameBasicSettings>::singleton() + 410) != 0;
  (*(void (__fastcall **)(__int64, bool))(*(_QWORD *)v2 + 80LL))(v2, v3);
}


// Address: 0x1f82ab0 | Name: _ZN3RBX8Graphics10RenderView15getVRDeviceNameEv
const char *__fastcall RBX::Graphics::RenderView::getVRDeviceName(RBX::Graphics::RenderView *this)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)this->device.px + 72LL))(this->device.px);
  if ( v1 )
    return (*(const char *(__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  else
    return 0;
}


// Address: 0x1f82ad0 | Name: _ZN3RBX8Graphics10RenderView14getMetricValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
double __fastcall RBX::Graphics::RenderView::getMetricValue(RBX::Graphics::RenderView *this, const std::string *name)
{
  RBX::FrameRateManager_0 *v4; // r15
  unsigned __int64 v5; // rax
  char v6; // cl
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rsi
  double result; // xmm0_8
  boost::circular_buffer<double,std::allocator<double> >::size_type m_size; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer v13; // rcx
  double v14; // xmm0_8
  boost::circular_buffer<double,std::allocator<double> >::pointer v15; // rsi
  boost::circular_buffer<double,std::allocator<double> >::size_type v16; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v17; // rdi
  boost::circular_buffer<double,std::allocator<double> >::pointer m_buff; // rcx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rsi
  boost::circular_buffer<double,std::allocator<double> >::size_type v20; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_last; // rdi
  __m128i v22; // xmm2

  v4 = (RBX::FrameRateManager_0 *)*((_QWORD *)this->visualEngine.px + 208);
  v5 = (unsigned __int64)*(unsigned __int8 *)name >> 1;
  v6 = *(_BYTE *)name & 1;
  v7 = *((_QWORD *)name + 1);
  v8 = v7;
  if ( !v6 )
    v8 = v5;
  if ( v8 == 21 )
  {
    if ( !(unsigned int)std::string::compare(name, 0, -1, xmmword_427554, 21) )
    {
      if ( v4 )
        return RBX::FrameRateManager::GetFrameTimeAverage(v4);
      return 0.0;
    }
    v7 = *((_QWORD *)name + 1);
    v6 = *(_BYTE *)name & 1;
    v5 = (unsigned __int64)*(unsigned __int8 *)name >> 1;
  }
  v9 = v7;
  if ( !v6 )
    v9 = v5;
  if ( v9 == 12 )
  {
    if ( !(unsigned int)std::string::compare(name, 0, -1, "Total Render", 12) )
    {
      if ( v4 )
        return RBX::FrameRateManager::GetRenderTimeAverage(v4);
      return 0.0;
    }
    v7 = *((_QWORD *)name + 1);
    v6 = *(_BYTE *)name & 1;
    v5 = (unsigned __int64)*(unsigned __int8 *)name >> 1;
  }
  v10 = v7;
  if ( !v6 )
    v10 = v5;
  if ( v10 == 12 )
  {
    if ( (unsigned int)std::string::compare(name, 0, -1, "Present Time", 12) )
    {
      v7 = *((_QWORD *)name + 1);
      v6 = *(_BYTE *)name & 1;
      v5 = (unsigned __int64)*(unsigned __int8 *)name >> 1;
      goto LABEL_16;
    }
    m_size = this->presentAverage.buffer.m_size;
    if ( m_size )
    {
      m_buff = this->presentAverage.buffer.m_buff;
      v14 = 0.0;
      m_end = 0;
      v20 = this->presentAverage.buffer.m_size;
      while ( 1 )
      {
        m_last = m_end;
        if ( !m_end )
          break;
        if ( m_end == m_buff )
          goto LABEL_39;
LABEL_44:
        v14 = v14 + *(m_last - 1);
        if ( m_end )
        {
          if ( m_end != m_buff )
            goto LABEL_46;
LABEL_41:
          m_end = this->presentAverage.buffer.m_end;
          goto LABEL_46;
        }
        m_end = this->presentAverage.buffer.m_last;
        if ( m_end == m_buff )
          goto LABEL_41;
LABEL_46:
        --m_end;
        if ( !--v20 )
        {
LABEL_47:
          v22 = (__m128i)_mm_sub_pd(
                           (__m128d)_mm_unpacklo_epi32((__m128i)m_size, (__m128i)xmmword_3E4930),
                           *(__m128d *)(&errorFunction.functor.data + 8));
          return v14 / (*(double *)_mm_shuffle_epi32(v22, 78).m128i_i64 + *(double *)v22.m128i_i64);
        }
      }
      m_last = this->presentAverage.buffer.m_last;
      if ( m_last != m_buff )
        goto LABEL_44;
LABEL_39:
      m_last = this->presentAverage.buffer.m_end;
      goto LABEL_44;
    }
    return 0.0;
  }
LABEL_16:
  if ( v6 )
    v5 = v7;
  result = -1.0;
  if ( v5 == 9 )
  {
    result = -1.0;
    if ( !(unsigned int)std::string::compare(name, 0, -1, "GPU Delay", 9) )
    {
      m_size = this->gpuAverage.buffer.m_size;
      if ( m_size )
      {
        v13 = this->gpuAverage.buffer.m_buff;
        v14 = 0.0;
        v15 = 0;
        v16 = this->gpuAverage.buffer.m_size;
        while ( 1 )
        {
          v17 = v15;
          if ( !v15 )
            break;
          if ( v15 == v13 )
            goto LABEL_23;
LABEL_28:
          v14 = v14 + *(v17 - 1);
          if ( v15 )
          {
            if ( v15 != v13 )
              goto LABEL_30;
LABEL_25:
            v15 = this->gpuAverage.buffer.m_end;
            goto LABEL_30;
          }
          v15 = this->gpuAverage.buffer.m_last;
          if ( v15 == v13 )
            goto LABEL_25;
LABEL_30:
          --v15;
          if ( !--v16 )
            goto LABEL_47;
        }
        v17 = this->gpuAverage.buffer.m_last;
        if ( v17 != v13 )
          goto LABEL_28;
LABEL_23:
        v17 = this->gpuAverage.buffer.m_end;
        goto LABEL_28;
      }
      return 0.0;
    }
  }
  return result;
}


// Address: 0x1f82db0 | Name: _ZN3RBX8Graphics10RenderView12shouldRenderEv
bool __fastcall RBX::Graphics::RenderView::shouldRender(RBX::Graphics::RenderView *this)
{
  return this->didProcessPendingTextures
      || RBX::Graphics::TextureManager::hasPendingRequests(*((const RBX::Graphics::TextureManager **)this->visualEngine.px
                                                           + 204))
      || RBX::Graphics::MeshManager::hasPendingRequests(*((const RBX::Graphics::MeshManager **)this->visualEngine.px
                                                        + 211));
}


// Address: 0x1f82df0 | Name: _ZN3RBX8Graphics10RenderView20getRenderStatsMetricERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::Reflection::EnumDescriptor *__fastcall RBX::Graphics::RenderView::getRenderStatsMetric(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        unsigned __int8 *a3,
        __m128d a4)
{
  int v7; // eax
  unsigned __int64 v8; // rcx
  char v9; // dl
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  char v17; // dl
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rsi
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rsi
  unsigned __int64 v25; // rsi
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // rsi
  unsigned __int64 v30; // rsi
  int ViewWidth; // ebx
  int ViewHeight; // eax
  RBX::FrameRateManager_0 *v33; // rbx
  double PrepareTimeAverage; // xmm1_8
  unsigned __int64 v35; // rax
  double v36; // xmm3_8
  double v37; // xmm2_8
  __int64 v38; // rcx
  double v39; // xmm2_8
  __int64 v40; // rsi
  __int64 v41; // rdx
  __int64 v42; // rdi
  __m128i v43; // xmm0
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  double v46; // xmm3_8
  __int64 v47; // rsi
  __int64 v48; // rdx
  __int64 v49; // rdi
  __m128i v50; // xmm0
  unsigned int *v51; // rax
  RBX::FrameRateManager_0 *v52; // rbx
  unsigned __int64 v53; // rax
  double v54; // xmm4_8
  double v55; // xmm1_8
  __int64 v56; // rcx
  double v57; // xmm1_8
  __int64 v58; // rsi
  __int64 v59; // rdx
  __int64 v60; // rdi
  __m128i v61; // xmm2
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  double v64; // xmm4_8
  __int64 v65; // rsi
  __int64 v66; // rdx
  __int64 v67; // rdi
  __m128i v68; // xmm2
  __int64 v69; // rax
  const RBX::Graphics::SceneUpdater *v70; // rdi
  __int64 v71; // rax
  int v72; // r15d
  int v73; // ebp
  int UpdateQueueSize; // eax
  _DWORD *v75; // rax
  __int64 v76; // rax
  const char *v77; // rcx
  __int64 v78; // rdx
  unsigned __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  const char *v82; // rsi
  RBX *v83; // rdi
  RBX::FrameRateManager_0 *v85; // rbx
  int v86; // ebp
  float ViewCullSqDistance; // xmm0_4
  __int64 v88; // rax
  unsigned __int64 v89; // r9
  __int64 v90; // rdi
  double v91; // xmm0_8
  __int64 v92; // rbx
  __int64 v93; // rsi
  __int64 v94; // rbp
  __m128i v95; // xmm1
  const RBX::FrameRateManager_0 *v96; // rbx
  double TargetRenderTimeForNextLevel; // xmm1_8
  const RBX::Graphics::TextureCompositor *v98; // rbx
  unsigned int *v99; // rax
  unsigned __int64 v100; // rax
  double v101; // xmm2_8
  double v102; // xmm3_8
  __int64 v103; // rcx
  double v104; // xmm3_8
  __int64 v105; // rsi
  __int64 v106; // rdx
  __int64 v107; // rdi
  __m128i v108; // xmm0
  unsigned __int64 v109; // rax
  __int64 v110; // rcx
  double v111; // xmm2_8
  __int64 v112; // rsi
  __int64 v113; // rdx
  __int64 v114; // rdi
  __m128i v115; // xmm0
  char *v116; // rdx
  double RenderTimeAverage; // [rsp+0h] [rbp-48h]
  double v118; // [rsp+0h] [rbp-48h]
  double TargetFrameTimeForNextLevel; // [rsp+0h] [rbp-48h]
  RBX::Graphics::TextureCompositorStats v120; // [rsp+8h] [rbp-40h] BYREF
  double v121; // [rsp+20h] [rbp-28h]

  v7 = std::string::compare(a3, 0, 15, "RenderStatsPass");
  v8 = (unsigned __int64)*a3 >> 1;
  v9 = *a3 & 1;
  v10 = *((_QWORD *)a3 + 1);
  v11 = v10;
  if ( !v9 )
    v11 = (unsigned __int64)*a3 >> 1;
  if ( !v7 )
  {
    if ( v11 == 20 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsPassScene", 20) )
      {
        v51 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 1744LL) + 16LL);
        goto LABEL_163;
      }
      v10 = *((_QWORD *)a3 + 1);
      v9 = *a3 & 1;
      v8 = (unsigned __int64)*a3 >> 1;
    }
    v13 = v10;
    if ( !v9 )
      v13 = v8;
    if ( v13 == 21 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsPassShadow", 21) )
      {
        v51 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 1744LL) + 32LL);
        goto LABEL_163;
      }
      v10 = *((_QWORD *)a3 + 1);
      v9 = *a3 & 1;
      v8 = (unsigned __int64)*a3 >> 1;
    }
    v14 = v10;
    if ( !v9 )
      v14 = v8;
    if ( v14 == 17 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsPassUI", 17) )
      {
        v51 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 1744LL) + 48LL);
        goto LABEL_163;
      }
      v10 = *((_QWORD *)a3 + 1);
      v9 = *a3 & 1;
      v8 = (unsigned __int64)*a3 >> 1;
    }
    v15 = v10;
    if ( !v9 )
      v15 = v8;
    if ( v15 != 23 )
    {
LABEL_28:
      if ( v9 )
        v8 = v10;
      if ( v8 != 20
        || (unsigned int)std::string::compare(a3, 0, -1, "RenderStatsPassTotal", 20)
        || (v51 = *(unsigned int **)(*(_QWORD *)(a2 + 16) + 1744LL)) == 0 )
      {
        *(_OWORD *)this = 0;
        *((_QWORD *)this + 2) = 0;
        *(_BYTE *)this = 24;
        strcpy((char *)this + 1, "unknown pass");
        return this;
      }
      goto LABEL_163;
    }
    if ( (unsigned int)std::string::compare(a3, 0, -1, "RenderStatsPass3dAdorns", 23) )
    {
      v10 = *((_QWORD *)a3 + 1);
      v9 = *a3 & 1;
      v8 = (unsigned __int64)*a3 >> 1;
      goto LABEL_28;
    }
    v51 = (unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 1744LL) + 64LL);
LABEL_163:
    v78 = *v51;
    v79 = v51[1] / 3uLL;
    v80 = v51[3];
    v81 = (v51[2] + 1023) >> 10;
    v82 = "%d (%d tri %d mat %d kb cbuf)";
    v83 = this;
LABEL_164:
    RBX::format(v83, v82, v78, v79, v80, v81);
    return this;
  }
  if ( v11 == 21 && !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsResolution", 21) )
  {
    ViewWidth = RBX::Graphics::VisualEngine::getViewWidth(*(const RBX::Graphics::VisualEngine **)(a2 + 16));
    ViewHeight = RBX::Graphics::VisualEngine::getViewHeight(*(const RBX::Graphics::VisualEngine **)(a2 + 16));
    RBX::format(this, "%u x %u", ViewWidth, ViewHeight);
    return this;
  }
  if ( stru_2A40EB0.value )
  {
    v12 = *a3;
    if ( (v12 & 1) != 0 )
    {
      if ( *((_QWORD *)a3 + 1) != 21 )
        goto LABEL_35;
    }
    else if ( v12 >> 1 != 21 )
    {
      goto LABEL_35;
    }
    if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsTechnology", 21) )
    {
      if ( !(_BYTE)byte_29FC140 && __cxa_guard_acquire(&byte_29FC140) )
      {
        RBX::Reflection::EnumDesc<RBX::LightingTechnology>::EnumDesc((RBX::Reflection::EnumDesc<RBX::LightingTechnology> *)qword_29FC088);
        __cxa_atexit(
          (void (*)(void *))RBX::Reflection::EnumDesc<RBX::LightingTechnology>::~EnumDesc,
          qword_29FC088,
          &dso_handle);
        __cxa_guard_release(&byte_29FC140);
      }
      RBX::Reflection::EnumDescriptor::_convertToString(this, qword_29FC088, *(_DWORD *)(*(_QWORD *)(a2 + 16) + 2000LL));
      return this;
    }
  }
LABEL_35:
  v16 = (unsigned __int64)*a3 >> 1;
  v17 = *a3 & 1;
  v18 = *((_QWORD *)a3 + 1);
  v19 = v18;
  if ( !v17 )
    v19 = (unsigned __int64)*a3 >> 1;
  if ( v19 != 20 )
    goto LABEL_40;
  if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsTimeTotal", 20) )
  {
    v33 = *(RBX::FrameRateManager_0 **)(*(_QWORD *)(a2 + 16) + 1664LL);
    RenderTimeAverage = RBX::FrameRateManager::GetRenderTimeAverage(v33);
    PrepareTimeAverage = RBX::FrameRateManager::GetPrepareTimeAverage(v33);
    v35 = *(_QWORD *)(a2 + 144);
    v36 = 0.0;
    v37 = 0.0;
    if ( !v35 )
      goto LABEL_113;
    v38 = *(_QWORD *)(a2 + 112);
    v39 = 0.0;
    v40 = 0;
    v41 = *(_QWORD *)(a2 + 144);
    while ( 1 )
    {
      v42 = v40;
      if ( !v40 )
        break;
      if ( v40 == v38 )
        goto LABEL_104;
LABEL_109:
      v39 = v39 + *(double *)(v42 - 8);
      if ( v40 )
      {
        if ( v40 != v38 )
          goto LABEL_111;
LABEL_106:
        v40 = *(_QWORD *)(a2 + 120);
        goto LABEL_111;
      }
      v40 = *(_QWORD *)(a2 + 136);
      if ( v40 == v38 )
        goto LABEL_106;
LABEL_111:
      v40 -= 8;
      if ( !--v41 )
      {
        v43 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)v35, (__m128i)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v37 = v39 / (*(double *)_mm_shuffle_epi32(v43, 78).m128i_i64 + *(double *)v43.m128i_i64);
LABEL_113:
        v44 = *(_QWORD *)(a2 + 192);
        if ( !v44 )
        {
LABEL_125:
          RBX::format(
            this,
            "%.1f ms (prepare %.1f, perform %.1f, present %.1f, bonus %.1f)",
            RenderTimeAverage,
            PrepareTimeAverage,
            v37,
            v36,
            *(double *)(a2 + 48));
          return this;
        }
        v45 = *(_QWORD *)(a2 + 160);
        v46 = 0.0;
        v47 = 0;
        v48 = *(_QWORD *)(a2 + 192);
        while ( 2 )
        {
          v49 = v47;
          if ( v47 )
          {
            if ( v47 != v45 )
            {
LABEL_121:
              v46 = v46 + *(double *)(v49 - 8);
              if ( v47 )
              {
                if ( v47 != v45 )
                {
LABEL_123:
                  v47 -= 8;
                  if ( !--v48 )
                  {
                    v50 = (__m128i)_mm_sub_pd(
                                     (__m128d)_mm_unpacklo_epi32((__m128i)v44, (__m128i)xmmword_3E4930),
                                     *(__m128d *)(&errorFunction.functor.data + 8));
                    v36 = v46 / (*(double *)_mm_shuffle_epi32(v50, 78).m128i_i64 + *(double *)v50.m128i_i64);
                    goto LABEL_125;
                  }
                  continue;
                }
              }
              else
              {
                v47 = *(_QWORD *)(a2 + 184);
                if ( v47 != v45 )
                  goto LABEL_123;
              }
              v47 = *(_QWORD *)(a2 + 168);
              goto LABEL_123;
            }
          }
          else
          {
            v49 = *(_QWORD *)(a2 + 184);
            if ( v49 != v45 )
              goto LABEL_121;
          }
          break;
        }
        v49 = *(_QWORD *)(a2 + 168);
        goto LABEL_121;
      }
    }
    v42 = *(_QWORD *)(a2 + 136);
    if ( v42 != v38 )
      goto LABEL_109;
LABEL_104:
    v42 = *(_QWORD *)(a2 + 120);
    goto LABEL_109;
  }
  v18 = *((_QWORD *)a3 + 1);
  v17 = *a3 & 1;
  v16 = (unsigned __int64)*a3 >> 1;
LABEL_40:
  v20 = v18;
  if ( !v17 )
    v20 = v16;
  if ( v20 != 16 )
    goto LABEL_45;
  if ( (unsigned int)std::string::compare(a3, 0, -1, "RenderStatsDelta", 16) )
  {
    v18 = *((_QWORD *)a3 + 1);
    v17 = *a3 & 1;
    v16 = (unsigned __int64)*a3 >> 1;
LABEL_45:
    v21 = v18;
    if ( !v17 )
      v21 = v16;
    if ( v21 == 22 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsGeometryGen", 22) )
      {
        v69 = *(_QWORD *)(a2 + 16);
        v70 = *(const RBX::Graphics::SceneUpdater **)(v69 + 1616);
        v71 = *(_QWORD *)(v69 + 1744);
        v72 = *(_DWORD *)(v71 + 116);
        v73 = *(_DWORD *)(v71 + 120);
        UpdateQueueSize = RBX::Graphics::SceneUpdater::getUpdateQueueSize(v70);
        RBX::format(this, "fast %dc %dp queue %dc", v72, v73, UpdateQueueSize);
        return this;
      }
      v18 = *((_QWORD *)a3 + 1);
      v17 = *a3 & 1;
      v16 = (unsigned __int64)*a3 >> 1;
    }
    v22 = v18;
    if ( !v17 )
      v22 = v16;
    if ( v22 == 19 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsClusters", 19) )
      {
        v75 = *(_DWORD **)(*(_QWORD *)(a2 + 16) + 1744LL);
        RBX::format(
          this,
          "fw %dc %dp; dyn %dc %dp; hum %dc %dp; inst %uc %ue %ui",
          v75[22],
          v75[23],
          v75[20],
          v75[21],
          v75[24],
          v75[25],
          v75[26],
          v75[27],
          v75[28]);
        return this;
      }
      v18 = *((_QWORD *)a3 + 1);
      v17 = *a3 & 1;
      v16 = (unsigned __int64)*a3 >> 1;
    }
    v23 = v18;
    if ( !v17 )
      v23 = v16;
    if ( v23 == 20 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsFRMConfig", 20) )
      {
        v76 = *(_QWORD *)(a2 + 16);
        v77 = "off";
        if ( !*(_DWORD *)(*(_QWORD *)(v76 + 1704) + 16LL) )
          v77 = "on";
        RBX::format(this, "level %d (auto %s)", *(_DWORD *)(*(_QWORD *)(v76 + 1664) + 36LL), v77);
        return this;
      }
      v18 = *((_QWORD *)a3 + 1);
      v17 = *a3 & 1;
      v16 = (unsigned __int64)*a3 >> 1;
    }
    v24 = v18;
    if ( !v17 )
      v24 = v16;
    if ( v24 == 20 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsFRMBlocks", 20) )
      {
        RBX::format(
          this,
          "%d (target %d)",
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 1664LL) + 468LL),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 16) + 1664LL) + 464LL));
        return this;
      }
      v18 = *((_QWORD *)a3 + 1);
      v17 = *a3 & 1;
      v16 = (unsigned __int64)*a3 >> 1;
    }
    v25 = v18;
    if ( !v17 )
      v25 = v16;
    if ( v25 == 22 )
    {
      if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsFRMDistance", 22) )
      {
        v85 = *(RBX::FrameRateManager_0 **)(*(_QWORD *)(a2 + 16) + 1664LL);
        v86 = (int)fsqrt(RBX::FrameRateManager::GetRenderCullSqDistance(v85));
        ViewCullSqDistance = RBX::FrameRateManager::GetViewCullSqDistance(v85);
        RBX::format(
          this,
          "render %d view %d (...%d)",
          v86,
          (int)fsqrt(ViewCullSqDistance),
          v85->mRecomputeDistanceDelay);
        return this;
      }
      v18 = *((_QWORD *)a3 + 1);
      v17 = *a3 & 1;
      v16 = (unsigned __int64)*a3 >> 1;
    }
    v26 = v18;
    if ( !v17 )
      v26 = v16;
    if ( v26 != 20 )
      goto LABEL_75;
    if ( (unsigned int)std::string::compare(a3, 0, -1, "RenderStatsFRMAdjust", 20) )
    {
      v18 = *((_QWORD *)a3 + 1);
      v17 = *a3 & 1;
      v16 = (unsigned __int64)*a3 >> 1;
LABEL_75:
      v27 = v18;
      if ( !v17 )
        v27 = v16;
      if ( v27 == 24 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsFRMTargetTime", 24) )
        {
          v96 = *(const RBX::FrameRateManager_0 **)(*(_QWORD *)(a2 + 16) + 1664LL);
          if ( (unsigned int)(v96->mCurrentQualityLevel - 1) > 0x13 )
          {
            *(_OWORD *)this = 0;
            *((_QWORD *)this + 2) = 0;
            strcpy((char *)this, "(frame n/a render n/a");
          }
          else
          {
            TargetFrameTimeForNextLevel = RBX::FrameRateManager::GetTargetFrameTimeForNextLevel(*(const RBX::FrameRateManager_0 **)(*(_QWORD *)(a2 + 16) + 1664LL));
            TargetRenderTimeForNextLevel = RBX::FrameRateManager::GetTargetRenderTimeForNextLevel(v96);
            RBX::format(this, "frame %.1f render %1.f", TargetFrameTimeForNextLevel, TargetRenderTimeForNextLevel);
          }
          return this;
        }
        v18 = *((_QWORD *)a3 + 1);
        v17 = *a3 & 1;
        v16 = (unsigned __int64)*a3 >> 1;
      }
      v28 = v18;
      if ( !v17 )
        v28 = v16;
      if ( v28 == 13 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsTC", 13) )
        {
          v98 = *(const RBX::Graphics::TextureCompositor **)(*(_QWORD *)(a2 + 16) + 1624LL);
          RBX::Graphics::TextureCompositor::getStatistics(&v120, v98);
          RBX::format(
            this,
            "%dM hq %d (%dM) lq %d (%dM) cache %d (%dM)",
            *((_DWORD *)v98 + 21) >> 20,
            v120.liveHQCount,
            v120.liveHQSize >> 20,
            v120.liveLQCount,
            v120.liveLQSize >> 20,
            v120.orphanedCount,
            v120.orphanedSize >> 20);
          return this;
        }
        v18 = *((_QWORD *)a3 + 1);
        v17 = *a3 & 1;
        v16 = (unsigned __int64)*a3 >> 1;
      }
      v29 = v18;
      if ( !v17 )
        v29 = v16;
      if ( v29 == 13 )
      {
        if ( !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsTM", 13) )
        {
          RBX::Graphics::TextureManager::getStatistics(
            (RBX::Graphics::TextureManagerStats *)&v120,
            *(const RBX::Graphics::TextureManager **)(*(_QWORD *)(a2 + 16) + 1632LL));
          RBX::format(
            this,
            "queued %d live %d (%dM) cache %d (%dM)",
            v120.liveHQCount,
            v120.liveLQCount,
            v120.liveLQSize >> 20,
            v120.orphanedCount,
            v120.orphanedSize >> 20);
          return this;
        }
        v18 = *((_QWORD *)a3 + 1);
        v17 = *a3 & 1;
        v16 = (unsigned __int64)*a3 >> 1;
      }
      v30 = v18;
      if ( !v17 )
        v30 = v16;
      if ( v30 != 18 )
        goto LABEL_95;
      if ( (unsigned int)std::string::compare(a3, 0, -1, "RenderStatsBuffers", 18) )
      {
        v18 = *((_QWORD *)a3 + 1);
        v17 = *a3 & 1;
        v16 = (unsigned __int64)*a3 >> 1;
LABEL_95:
        if ( v17 )
          v16 = v18;
        if ( v16 == 14 && !(unsigned int)std::string::compare(a3, 0, -1, "RenderStatsGPU", 14) )
        {
          v100 = *(_QWORD *)(a2 + 240);
          v101 = 0.0;
          v102 = 0.0;
          if ( v100 )
          {
            v103 = *(_QWORD *)(a2 + 208);
            v104 = 0.0;
            v105 = 0;
            v106 = *(_QWORD *)(a2 + 240);
            do
            {
              v107 = v105;
              if ( !v105 )
                v107 = *(_QWORD *)(a2 + 232);
              if ( v107 == v103 )
                v107 = *(_QWORD *)(a2 + 216);
              v104 = v104 + *(double *)(v107 - 8);
              if ( !v105 )
                v105 = *(_QWORD *)(a2 + 232);
              if ( v105 == v103 )
                v105 = *(_QWORD *)(a2 + 216);
              v105 -= 8;
              --v106;
            }
            while ( v106 );
            v108 = (__m128i)_mm_sub_pd(
                              (__m128d)_mm_unpacklo_epi32((__m128i)v100, (__m128i)xmmword_3E4930),
                              *(__m128d *)(&errorFunction.functor.data + 8));
            v102 = v104 / (*(double *)_mm_shuffle_epi32(v108, 78).m128i_i64 + *(double *)v108.m128i_i64);
          }
          v109 = *(_QWORD *)(a2 + 192);
          if ( v109 )
          {
            v110 = *(_QWORD *)(a2 + 160);
            v111 = 0.0;
            v112 = 0;
            v113 = *(_QWORD *)(a2 + 192);
            do
            {
              v114 = v112;
              if ( !v112 )
                v114 = *(_QWORD *)(a2 + 184);
              if ( v114 == v110 )
                v114 = *(_QWORD *)(a2 + 168);
              v111 = v111 + *(double *)(v114 - 8);
              if ( !v112 )
                v112 = *(_QWORD *)(a2 + 184);
              if ( v112 == v110 )
                v112 = *(_QWORD *)(a2 + 168);
              v112 -= 8;
              --v113;
            }
            while ( v113 );
            v115 = (__m128i)_mm_sub_pd(
                              (__m128d)_mm_unpacklo_epi32((__m128i)v109, (__m128i)xmmword_3E4930),
                              *(__m128d *)(&errorFunction.functor.data + 8));
            v101 = v111 / (*(double *)_mm_shuffle_epi32(v115, 78).m128i_i64 + *(double *)v115.m128i_i64);
          }
          v121 = v102;
          (*(void (__fastcall **)(RBX::Graphics::TextureCompositorStats *))(**(_QWORD **)(*(_QWORD *)(a2 + 16) + 8LL)
                                                                          + 88LL))(&v120);
          if ( (v120.liveHQCount & 1) != 0 )
            v116 = *(char **)&v120.orphanedCount;
          else
            v116 = (char *)&v120.liveHQCount + 1;
          RBX::format(this, "%.1f ms (present: %.1f ms) %s", v116, v121, v101);
          if ( (v120.liveHQCount & 1) != 0 )
            operator delete(*(void **)&v120.orphanedCount);
        }
        else
        {
          *(_OWORD *)this = 0;
          *((_QWORD *)this + 2) = 0;
        }
        return this;
      }
      v99 = *(unsigned int **)(*(_QWORD *)(a2 + 16) + 1696LL);
      v79 = *v99;
      v78 = v99[1] >> 10;
      v80 = v99[3] >> 10;
      v81 = v99[2];
      v82 = "%u KB / %u live; %u KB / %u rec";
      goto LABEL_188;
    }
    v88 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 1664LL);
    v78 = *(unsigned int *)(v88 + 128);
    v79 = *(unsigned int *)(v88 + 132);
    v80 = *(unsigned int *)(v88 + 400);
    v89 = *(_QWORD *)(v88 + 384);
    if ( !v89 )
    {
      v81 = 0;
LABEL_187:
      v82 = "up %d down %d backoff %d backoff avg %d";
LABEL_188:
      v83 = this;
      goto LABEL_164;
    }
    v90 = *(_QWORD *)(v88 + 352);
    v91 = 0.0;
    v92 = 0;
    v93 = *(_QWORD *)(v88 + 384);
    while ( 1 )
    {
      v94 = v92;
      if ( !v92 )
        break;
      if ( v92 == v90 )
        goto LABEL_171;
LABEL_176:
      v91 = v91 + *(double *)(v94 - 8);
      if ( v92 )
      {
        if ( v92 != v90 )
          goto LABEL_178;
LABEL_173:
        v92 = *(_QWORD *)(v88 + 360);
        goto LABEL_178;
      }
      v92 = *(_QWORD *)(v88 + 376);
      if ( v92 == v90 )
        goto LABEL_173;
LABEL_178:
      v92 -= 8;
      if ( !--v93 )
      {
        v95 = (__m128i)_mm_sub_pd(
                         (__m128d)_mm_unpacklo_epi32((__m128i)v89, (__m128i)xmmword_3E4930),
                         *(__m128d *)(&errorFunction.functor.data + 8));
        v81 = (unsigned int)(int)(v91 / (*(double *)_mm_shuffle_epi32(v95, 78).m128i_i64 + *(double *)v95.m128i_i64));
        goto LABEL_187;
      }
    }
    v94 = *(_QWORD *)(v88 + 376);
    if ( v94 != v90 )
      goto LABEL_176;
LABEL_171:
    v94 = *(_QWORD *)(v88 + 360);
    goto LABEL_176;
  }
  v52 = *(RBX::FrameRateManager_0 **)(*(_QWORD *)(a2 + 16) + 1664LL);
  v118 = RBX::FrameRateManager::GetRenderTimeAverage(v52);
  a4.m128d_f64[0] = RBX::FrameRateManager::GetPrepareTimeAverage(v52);
  v53 = *(_QWORD *)(a2 + 144);
  v54 = 0.0;
  v55 = 0.0;
  if ( !v53 )
    goto LABEL_139;
  v56 = *(_QWORD *)(a2 + 112);
  v57 = 0.0;
  v58 = 0;
  v59 = *(_QWORD *)(a2 + 144);
  do
  {
    v60 = v58;
    if ( !v58 )
    {
      v60 = *(_QWORD *)(a2 + 136);
      if ( v60 != v56 )
        goto LABEL_135;
LABEL_130:
      v60 = *(_QWORD *)(a2 + 120);
      goto LABEL_135;
    }
    if ( v58 == v56 )
      goto LABEL_130;
LABEL_135:
    v57 = v57 + *(double *)(v60 - 8);
    if ( !v58 )
    {
      v58 = *(_QWORD *)(a2 + 136);
      if ( v58 != v56 )
        goto LABEL_137;
LABEL_132:
      v58 = *(_QWORD *)(a2 + 120);
      goto LABEL_137;
    }
    if ( v58 == v56 )
      goto LABEL_132;
LABEL_137:
    v58 -= 8;
    --v59;
  }
  while ( v59 );
  v61 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v53, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v55 = v57 / (*(double *)_mm_shuffle_epi32(v61, 78).m128i_i64 + *(double *)v61.m128i_i64);
LABEL_139:
  v62 = *(_QWORD *)(a2 + 192);
  if ( !v62 )
    goto LABEL_151;
  v63 = *(_QWORD *)(a2 + 160);
  v64 = 0.0;
  v65 = 0;
  v66 = *(_QWORD *)(a2 + 192);
  while ( 2 )
  {
    v67 = v65;
    if ( !v65 )
    {
      v67 = *(_QWORD *)(a2 + 184);
      if ( v67 != v63 )
        goto LABEL_147;
      goto LABEL_142;
    }
    if ( v65 == v63 )
LABEL_142:
      v67 = *(_QWORD *)(a2 + 168);
LABEL_147:
    v64 = v64 + *(double *)(v67 - 8);
    if ( !v65 )
    {
      v65 = *(_QWORD *)(a2 + 184);
      if ( v65 != v63 )
        goto LABEL_149;
      goto LABEL_144;
    }
    if ( v65 == v63 )
LABEL_144:
      v65 = *(_QWORD *)(a2 + 168);
LABEL_149:
    v65 -= 8;
    if ( --v66 )
      continue;
    break;
  }
  v68 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v62, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v54 = v64 / (*(double *)_mm_shuffle_epi32(v68, 78).m128i_i64 + *(double *)v68.m128i_i64);
LABEL_151:
  v121 = a4.m128d_f64[0] + v55 + v54;
  a4.m128d_f64[0] = RBX::FrameRateManager::GetFrameTimeAverage(v52);
  RBX::format(
    this,
    "%.1f ms (work %.1f, marshal %.1f, idle %.1f)",
    a4.m128d_f64[0],
    v121,
    COERCE_DOUBLE(
      ~(unsigned __int64)*(_OWORD *)&_mm_cmplt_sd(
                                       (__m128d)*(unsigned __int64 *)&v118,
                                       (__m128d)*(unsigned __int64 *)&v121)
    & COERCE_UNSIGNED_INT64(v118 - v121)),
    COERCE_DOUBLE(
      ~(unsigned __int64)*(_OWORD *)&_mm_cmplt_sd(a4, (__m128d)*(unsigned __int64 *)&v118)
    & COERCE_UNSIGNED_INT64(a4.m128d_f64[0] - v118)));
  return this;
}


// Address: 0x1f83e70 | Name: _ZN3RBX8Graphics10RenderView13renderPrepareEPNS_7IMetricE
void __fastcall RBX::Graphics::RenderView::renderPrepare(RBX::Graphics::RenderView *this, RBX::IMetric *metric)
{
  RBX::Graphics::RenderView::renderPrepareImpl(this, metric, 1);
}


// Address: 0x1f83e80 | Name: _ZN3RBX8Graphics10RenderView17renderPrepareImplEPNS_7IMetricEb
void __fastcall RBX::Graphics::RenderView::renderPrepareImpl(
        RBX::Graphics::RenderView *this,
        RBX::IMetric *metric,
        bool updateViewport)
{
  RBX::Profiler::Token v5; // r12
  uint64_t v6; // r13
  unsigned int v7; // r14d
  RBX::FrameRateManager *v8; // rbx
  double totalRenderTime; // xmm1_8
  __m128i v10; // xmm2
  double v11; // xmm4_8
  RBX::Stats::Item **v12; // rax
  float deltaMs; // xmm0_4
  RBX::Graphics::FrameRateManagerStatsItem *px; // rdi
  boost::circular_buffer<double,std::allocator<double> >::size_type m_size; // r8
  double v16; // xmm1_8
  boost::circular_buffer<double,std::allocator<double> >::pointer m_buff; // rcx
  double v18; // xmm0_8
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rbx
  boost::circular_buffer<double,std::allocator<double> >::size_type v20; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_last; // rax
  boost::circular_buffer<double,std::allocator<double> >::size_type v22; // r8
  boost::circular_buffer<double,std::allocator<double> >::pointer v23; // rcx
  double v24; // xmm1_8
  boost::circular_buffer<double,std::allocator<double> >::pointer v25; // rbx
  boost::circular_buffer<double,std::allocator<double> >::size_type v26; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v27; // rax
  RBX::Time v28; // xmm0_8
  double timestampMs; // xmm1_8
  unsigned int v30; // ebx
  char *v31; // rdi
  RBX::Lighting *v32; // rax
  RBX::Graphics::VisualEngine *v33; // rbx
  RBX::LightingTechnology_0 Technology; // eax
  __int64 v35; // rbx
  __int64 v36; // rbx
  char *v37; // rax
  RBX::Instance *v38; // rsi
  RBX::Graphics::Device *v39; // rsi
  __m128 v40; // xmm0
  char *v41; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v42; // rdi
  __int64 v43; // rax
  __int64 v44; // rcx
  float v45; // xmm0_4
  __int64 v46; // rax
  RBX::Adorn *Adorn; // rbx
  char *v48; // rax
  RBX::Instance *v49; // rsi
  RBX::Profiler::Token v50; // r15
  char *v51; // r13
  __int64 v52; // r14
  __int64 v53; // rax
  __int64 v54; // r12
  RBX::Graphics::Device *v55; // rsi
  __m128 v56; // xmm0
  RBX::Graphics::ProfilerAdorn *v57; // rsi
  RBX::Graphics::VisualEngine *v58; // rdi
  __int64 v59; // rbx
  RBX::Graphics::VisualEngine *v60; // rdi
  int ViewHeight; // eax
  float v62; // xmm2_4
  float v63; // xmm3_4
  __m128 v64; // xmm2
  __m128 v65; // xmm3
  float v66; // xmm1_4
  RBX::Graphics::VisualEngine *v67; // r14
  float v68; // xmm0_4
  RBX::Graphics::SceneManager *v69; // rdi
  float v70; // xmm0_4
  double v71; // xmm0_8
  double *v72; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer v73; // rcx
  boost::circular_buffer<double,std::allocator<double> >::size_type v74; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v75; // rdx
  double *v76; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v77; // rsi
  unsigned int category; // [rsp+Ch] [rbp-DCh]
  uint64_t v79; // [rsp+10h] [rbp-D8h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-D0h]
  RBX::Rect2D value; // [rsp+20h] [rbp-C8h] BYREF
  void *ptr; // [rsp+30h] [rbp-B8h]
  RBX::Vector3 v; // [rsp+40h] [rbp-A8h] BYREF
  RBX::IMetric *v84; // [rsp+50h] [rbp-98h]
  RBX::FrameRateManager *v85; // [rsp+58h] [rbp-90h]
  RBX::Lighting *v86; // [rsp+60h] [rbp-88h]
  G3D::Vector2int16 newViewport; // [rsp+6Ch] [rbp-7Ch] BYREF
  uint64_t enterTimestamp[2]; // [rsp+70h] [rbp-78h]
  RBX::DataModel::scoped_write_transfer v89; // [rsp+80h] [rbp-68h] BYREF
  __m128 v90; // [rsp+90h] [rbp-58h]
  double sec; // [rsp+A8h] [rbp-40h]

  v84 = metric;
  if ( !(_BYTE)byte_2AB80D8 && __cxa_guard_acquire(&byte_2AB80D8) )
  {
    qword_2AB80D0 = RBX::Profiler::getToken("Render", "Prepare", -1);
    __cxa_guard_release(&byte_2AB80D8);
  }
  v5 = qword_2AB80D0;
  v6 = RBX::Profiler::enterRegion(qword_2AB80D0);
  v7 = RBX::Memory::setCurrentCategory(dword_2AB82E8);
  sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
  v8 = (RBX::FrameRateManager *)*((_QWORD *)this->visualEngine.px + 208);
  this->fogEndTargetFRM = fsqrt(RBX::FrameRateManager::GetRenderCullSqDistance(v8));
  totalRenderTime = this->totalRenderTime;
  *(double *)v10.m128i_i64 = this->prepareTime;
  RBX::FrameRateManager::SubmitCurrentFrame(v8, totalRenderTime, *(double *)v10.m128i_i64, this->artificialDelay, v11);
  v85 = v8;
  v12 = (RBX::Stats::Item **)RBX::Stats::PerformanceStatsItem::getFromDataModel((RBX::DataModel *)this->dataModel.px);
  if ( v12 )
  {
    deltaMs = this->deltaMs;
    RBX::Stats::PerformanceStatsItem::setLatestCPUTime(v12, deltaMs, *(float *)&totalRenderTime);
  }
  RBX::Graphics::RenderView::resolveOutstandingTextureSizeRequests(this);
  px = (RBX::Graphics::FrameRateManagerStatsItem *)this->frameRateManagerStatsItem.px;
  if ( !px )
    goto LABEL_30;
  m_size = this->presentAverage.buffer.m_size;
  v16 = 0.0;
  if ( m_size )
  {
    m_buff = this->presentAverage.buffer.m_buff;
    v18 = 0.0;
    m_end = 0;
    v20 = this->presentAverage.buffer.m_size;
    while ( 1 )
    {
      m_last = m_end;
      if ( !m_end )
        break;
      if ( m_end == m_buff )
        goto LABEL_8;
LABEL_13:
      v18 = v18 + *(m_last - 1);
      if ( m_end )
      {
        if ( m_end != m_buff )
          goto LABEL_15;
LABEL_10:
        m_end = this->presentAverage.buffer.m_end;
        goto LABEL_15;
      }
      m_end = this->presentAverage.buffer.m_last;
      if ( m_end == m_buff )
        goto LABEL_10;
LABEL_15:
      --m_end;
      if ( !--v20 )
      {
        *(double *)v10.m128i_i64 = *(double *)_mm_unpacklo_epi32((__m128i)m_size, (__m128i)xmmword_3E4930).m128i_i64
                                 - 4.503599627370496e15;
        goto LABEL_17;
      }
    }
    m_last = this->presentAverage.buffer.m_last;
    if ( m_last != m_buff )
      goto LABEL_13;
LABEL_8:
    m_last = this->presentAverage.buffer.m_end;
    goto LABEL_13;
  }
LABEL_17:
  v22 = this->gpuAverage.buffer.m_size;
  if ( !v22 )
    goto LABEL_29;
  v23 = this->gpuAverage.buffer.m_buff;
  v24 = 0.0;
  v25 = 0;
  v26 = this->gpuAverage.buffer.m_size;
  do
  {
    v27 = v25;
    if ( !v25 )
    {
      v27 = this->gpuAverage.buffer.m_last;
      if ( v27 != v23 )
        goto LABEL_25;
LABEL_20:
      v27 = this->gpuAverage.buffer.m_end;
      goto LABEL_25;
    }
    if ( v25 == v23 )
      goto LABEL_20;
LABEL_25:
    v24 = v24 + *(v27 - 1);
    if ( !v25 )
    {
      v25 = this->gpuAverage.buffer.m_last;
      if ( v25 != v23 )
        goto LABEL_27;
LABEL_22:
      v25 = this->gpuAverage.buffer.m_end;
      goto LABEL_27;
    }
    if ( v25 == v23 )
      goto LABEL_22;
LABEL_27:
    --v25;
    --v26;
  }
  while ( v26 );
  v10 = (__m128i)_mm_sub_pd(
                   (__m128d)_mm_unpacklo_epi32((__m128i)v22, (__m128i)xmmword_3E4930),
                   *(__m128d *)(&errorFunction.functor.data + 8));
  v16 = v24 / (*(double *)_mm_shuffle_epi32(v10, 78).m128i_i64 + *(double *)v10.m128i_i64);
LABEL_29:
  RBX::Graphics::FrameRateManagerStatsItem::updateData(px, v85, v16, *(double *)v10.m128i_i64);
LABEL_30:
  RBX::Graphics::VisualEngine::reloadQueuedAssets(this->visualEngine.px);
  v28.sec = RBX::Time::now(Precise).sec * 1000.0;
  timestampMs = this->timestampMs;
  if ( timestampMs != 0.0 )
    this->deltaMs = v28.sec - timestampMs;
  this->timestampMs = v28.sec;
  v30 = RBX::Memory::setCurrentCategory(dword_2AB850C);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 40LL))(*((_QWORD *)this->visualEngine.px + 1)) )
  {
    RBX::Graphics::VisualEngine::createWindowAdornRenders(this->visualEngine.px);
    RBX::Memory::setCurrentCategory(v30);
    v31 = (char *)this->dataModel.px;
    token = v5;
    v79 = v6;
    category = v7;
    if ( v31 )
      v32 = (RBX::Lighting *)RBX::ServiceProvider::refByClass<RBX::Lighting>((const RBX::ServiceProvider *)(v31 + 136))->px;
    else
      v32 = 0;
    v33 = this->visualEngine.px;
    v86 = v32;
    Technology = RBX::Lighting::getTechnology(v32);
    RBX::Graphics::VisualEngine::setTechnology(v33, Technology);
    RBX::Graphics::VisualEngine::setExposureCompensation(this->visualEngine.px, *(float *)&timestampMs);
    RBX::Graphics::RenderView::updateFog(this);
    v35 = *((_QWORD *)this->visualEngine.px + 207);
    *(double *)(v35 + 1064) = RBX::Lighting::getGameTime(v86);
    v36 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->dataModel.px + 99) + 392LL))(*((_QWORD *)this->dataModel.px
                                                                                               + 99));
    v37 = (char *)this->dataModel.px;
    v38 = (RBX::Instance *)(v37 + 136);
    if ( !v37 )
      v38 = 0;
    RBX::DataModel::scoped_write_transfer::scoped_write_transfer(&v89, v38);
    if ( updateViewport )
    {
      v39 = (RBX::Graphics::Device *)*((_QWORD *)this->visualEngine.px + 1);
      v40 = 0;
      value = 0;
      ptr = 0;
      *(RBX::Vector2 *)v40.m128_f32 = RBX::Graphics::RenderView::computeCanvasSizeForWindowId(
                                        this,
                                        v39,
                                        (const std::string *)&value);
      if ( (LOBYTE(value.min.x) & 1) != 0 )
      {
        *(__m128 *)enterTimestamp = v40;
        operator delete(ptr);
        v40 = *(__m128 *)enterTimestamp;
      }
      *(_QWORD *)&v.x = v40.m128_u64[0];
      RBX::Graphics::VisualEngine::setViewport(
        this->visualEngine.px,
        (int)v40.m128_f32[0],
        (int)_mm_shuffle_ps(v40, v40, 229).m128_f32[0]);
      G3D::Vector2int16::Vector2int16(&newViewport, (const G3D::Vector2 *)&v);
      RBX::Camera::setViewport((RBX::Vector2int16 *)v36, newViewport);
      v41 = (char *)this->dataModel.px;
      if ( v41 )
      {
        v42 = RBX::ServiceProvider::refByClass<RBX::GuiService>((const RBX::ServiceProvider *)(v41 + 136))->px;
        if ( v42 )
        {
          value.min = 0;
          value.max = *(G3D::Vector2 *)&v.x;
          RBX::GuiService::setViewport((RBX::GuiService *)v42, &value);
        }
      }
    }
    v43 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 128LL))(*((_QWORD *)this->visualEngine.px
                                                                                                 + 1));
    v44 = 0;
    if ( *(_BYTE *)(v43 + 9) )
    {
      LOBYTE(v44) = *(_BYTE *)(v43 + 59) == 0;
      v45 = flt_490238[v44];
    }
    else
    {
      v45 = -0.5;
    }
    RBX::Camera::setNearPlaneZ((RBX::Camera *)v36, v45, *(float *)&timestampMs);
    RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(&v89);
    *(_QWORD *)&v.x = 0;
    v.z = 0.0;
    if ( RBX::Camera::getConstCameraSubject((const RBX::Camera *)v36) )
    {
      v.z = *(float *)(v36 + 264);
      v46 = *(_QWORD *)(v36 + 256);
    }
    else
    {
      v.z = *(float *)(v36 + 216);
      v46 = *(_QWORD *)(v36 + 208);
    }
    *(_QWORD *)&v.x = v46;
    RBX::Graphics::VisualEngine::setCamera(this->visualEngine.px, (const RBX::Camera *)v36, &v);
    this->vrHeadScale = *(float *)(v36 + 488);
    Adorn = RBX::Graphics::VisualEngine::getAdorn(this->visualEngine.px);
    (*(void (__fastcall **)(RBX::Adorn *))(*(_QWORD *)Adorn + 72LL))(Adorn);
    if ( !stru_2AB8000.value )
    {
      v48 = (char *)this->dataModel.px;
      v49 = (RBX::Instance *)(v48 + 136);
      if ( !v48 )
        v49 = 0;
      RBX::DataModel::scoped_write_transfer::scoped_write_transfer(&v89, v49);
      RBX::DataModel::renderPass3dAdorn((RBX::DataModel *)this->dataModel.px, Adorn);
      value.min = (G3D::Vector2)&off_29A5118;
      value.max = (G3D::Vector2)this;
      ptr = v84;
      (*(void (__fastcall **)(boost::shared_ptr<RBX::DataModel>::element_type *, RBX::Adorn *, RBX::Rect2D *))(*(_QWORD *)this->dataModel.px + 80LL))(
        this->dataModel.px,
        Adorn,
        &value);
      RBX::DataModel::scoped_write_transfer::~scoped_write_transfer(&v89);
    }
    if ( !(_BYTE)byte_2AB80E8 && __cxa_guard_acquire(&byte_2AB80E8) )
    {
      qword_2AB80E0 = RBX::Profiler::getToken("Render", "ProfilerAdorn", -1);
      __cxa_guard_release(&byte_2AB80E8);
    }
    v50 = qword_2AB80E0;
    enterTimestamp[0] = RBX::Profiler::enterRegion(qword_2AB80E0);
    v51 = (char *)this->profilerAdorn.px;
    if ( !v51 )
    {
      v51 = (char *)operator new(0x28u);
      *(_QWORD *)v51 = off_29A5168;
      *(_OWORD *)(v51 + 24) = 0;
      *(_OWORD *)(v51 + 8) = 0;
      this->profilerAdorn.px = (RBX::Graphics::ProfilerAdorn *)v51;
    }
    v52 = *((_QWORD *)v51 + 2);
    v53 = *((_QWORD *)v51 + 3);
    if ( v53 != v52 )
    {
      do
      {
        v54 = v53 - 48;
        if ( (*(_BYTE *)(v53 - 48) & 1) != 0 )
          operator delete(*(void **)(v53 - 32));
        v53 = v54;
      }
      while ( v52 != v54 );
    }
    *((_QWORD *)v51 + 3) = v52;
    v55 = (RBX::Graphics::Device *)*((_QWORD *)this->visualEngine.px + 1);
    v56 = 0;
    value = 0;
    ptr = 0;
    *(RBX::Vector2 *)v56.m128_f32 = RBX::Graphics::RenderView::computeCanvasSizeForWindowId(
                                      this,
                                      v55,
                                      (const std::string *)&value);
    v5 = token;
    v6 = v79;
    if ( (LOBYTE(value.min.x) & 1) != 0 )
    {
      v90 = v56;
      operator delete(ptr);
      v56 = v90;
    }
    v57 = this->profilerAdorn.px;
    *((_DWORD *)v57 + 2) = v56.m128_i32[0];
    *((_DWORD *)v57 + 3) = _mm_shuffle_ps(v56, v56, 77).m128_u32[0];
    value.min = (G3D::Vector2)&off_29A5118;
    value.max = (G3D::Vector2)this;
    ptr = v84;
    RBX::DataModel::renderGuiRoot((RBX::DataModel *)this->dataModel.px, (RBX::LegacyAdorn *)v57, (RBX::IMetric *)&value);
    RBX::Profiler::leaveRegion(v50, enterTimestamp[0]);
    (*(void (__fastcall **)(RBX::Adorn *))(*(_QWORD *)Adorn + 80LL))(Adorn);
    RBX::Graphics::RenderView::updateLighting(this, v86);
    RBX::Graphics::SceneUpdater::updatePrepare(
      *((RBX::Graphics::SceneUpdater **)this->visualEngine.px + 202),
      this->frameNum,
      (const RBX::Frustum *)this->visualEngine.px + 97);
    ++this->frameNum;
    RBX::Graphics::TextureCompositor::update(*((RBX::Graphics::TextureCompositor **)this->visualEngine.px + 203), &v);
    RBX::Graphics::TextureManager::updatePreloadTextures(*((RBX::Graphics::TextureManager **)this->visualEngine.px + 204));
    RBX::Graphics::RenderView::setPostEffects(this);
    v58 = this->visualEngine.px;
    v59 = *((_QWORD *)v58 + 207);
    *(float *)(v59 + 856) = RBX::Graphics::VisualEngine::getDebugFlags(v58);
    LODWORD(v85) = RBX::FrameRateManager::getShadingDistance(
                     v85,
                     *((RBX::LightingTechnology_0 *)this->visualEngine.px + 500));
    v60 = this->visualEngine.px;
    LODWORD(v84) = *((_DWORD *)v60 + 31);
    ViewHeight = RBX::Graphics::VisualEngine::getViewHeight(v60);
    LODWORD(v85) = fmaxf(0.1, *(float *)&v85);
    *(float *)&v84 = (float)((float)((float)(10.0 / (float)dword_28694B8) * (float)(*(float *)&v84 * (float)ViewHeight))
                           * 0.5)
                   / *(float *)&v85;
    v62 = 0.0;
    v63 = 1.0;
    if ( this->outlinesEnabled )
    {
      v62 = (float)(dword_28694A8 - dword_2869498) / 255.0;
      v63 = (float)dword_2869498 / 255.0;
    }
    v90.m128_f32[0] = v63;
    *(float *)enterTimestamp = v62;
    v64 = (__m128)*(unsigned __int64 *)&v86->skyParameters.lightDirection.y;
    v65 = _mm_mul_ps(v64, v64);
    v66 = (float)((float)dword_28694C8 / 100.0)
        * powf(
            fminf(
              1.0,
              fmaxf(
                0.0,
                (float)(1.0
                      / fsqrt(
                          _mm_shuffle_ps(v65, v65, 229).m128_f32[0]
                        + (float)((float)(v86->skyParameters.lightDirection.x * v86->skyParameters.lightDirection.x)
                                + v65.m128_f32[0])))
              * v64.m128_f32[0])),
            0.25);
    v65.m128_f32[0] = 1.0 / *(float *)&v85;
    *(_DWORD *)(v59 + 476) = 0;
    *(_DWORD *)(v59 + 480) = v65.m128_i32[0];
    *(_DWORD *)(v59 + 484) = (_DWORD)v84;
    *(float *)(v59 + 488) = 1.0 / 18.0;
    *(_DWORD *)(v59 + 492) = enterTimestamp[0];
    *(_DWORD *)(v59 + 496) = v90.m128_i32[0];
    *(float *)(v59 + 500) = 9.0 * v66;
    *(float *)(v59 + 504) = v66 * -20.0;
    v67 = this->visualEngine.px;
    v68 = exp2f(*((float *)v67 + 501));
    *(float *)(v59 + 348) = 4.0 / v68;
    *(float *)(v59 + 352) = 0.25 * v68;
    v69 = (RBX::Graphics::SceneManager *)*((_QWORD *)v67 + 207);
    *(_DWORD *)(v59 + 356) = *(_DWORD *)(*((_QWORD *)v69 + 121) + 584LL);
    RBX::Graphics::SceneManager::setExposureCompensation(v69, 0.25 * v68);
    if ( byte_285E030 )
      FLog::FastLog(byte_285E030, "Render prepare end", 0);
    v7 = category;
    v70 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - sec) * 1000.0;
    this->prepareTime = v70;
    v71 = v70;
    v72 = this->prepareAverage.buffer.m_buff;
    v73 = this->prepareAverage.buffer.m_end;
    v74 = this->prepareAverage.buffer.m_size;
    if ( v73 - v72 == v74 )
    {
      if ( this->prepareAverage.buffer.m_end != v72 )
      {
        v75 = this->prepareAverage.buffer.m_last;
        *v75 = v71;
        v76 = v75 + 1;
        this->prepareAverage.buffer.m_last = v76;
        if ( v76 == v73 )
        {
          this->prepareAverage.buffer.m_last = v72;
          this->prepareAverage.buffer.m_first = v72;
        }
        else
        {
          this->prepareAverage.buffer.m_first = v76;
        }
      }
    }
    else
    {
      v77 = this->prepareAverage.buffer.m_last;
      *v77++ = v71;
      this->prepareAverage.buffer.m_last = v77;
      if ( v77 == v73 )
        this->prepareAverage.buffer.m_last = v72;
      this->prepareAverage.buffer.m_size = v74 + 1;
    }
  }
  else
  {
    RBX::Memory::setCurrentCategory(v30);
  }
  RBX::Memory::setCurrentCategory(v7);
  RBX::Profiler::leaveRegion(v5, v6);
}


// Address: 0x1f84ab0 | Name: _ZN3RBX8Graphics10RenderView37resolveOutstandingTextureSizeRequestsEv
void __fastcall RBX::Graphics::RenderView::resolveOutstandingTextureSizeRequests(RBX::Graphics::RenderView *this)
{
  char *px; // rdi
  RBX::Stats::StatsService *v3; // rax
  RBX::Stats::StatsService *v4; // r14
  void **v5; // r12
  void **v6; // rax
  void **v7; // rbx
  void *v8; // rdi
  void **v9; // r14
  void **v10; // rax
  void **v11; // rbx
  void *v12; // rdi
  void *ptr[2]; // [rsp+0h] [rbp-38h] BYREF
  __int64 v14; // [rsp+10h] [rbp-28h]

  px = (char *)this->dataModel.px;
  if ( px )
  {
    v3 = RBX::ServiceProvider::create<RBX::Stats::StatsService>((const RBX::ServiceProvider *)(px + 136));
    if ( v3 )
    {
      v4 = v3;
      if ( RBX::Stats::StatsService::hasNonHumanoidTextureRequests(v3) )
      {
        *(_OWORD *)ptr = 0;
        v14 = 0;
        RBX::Graphics::TextureManager::getTextureMemoryUsageStats(
          *((const RBX::Graphics::TextureManager **)this->visualEngine.px + 204),
          ptr);
        RBX::Stats::StatsService::resolveNonHumanoidTextureRequests(v4, ptr);
        v5 = (void **)ptr[0];
        if ( ptr[0] )
        {
          v6 = (void **)ptr[1];
          if ( ptr[1] == ptr[0] )
          {
            v8 = ptr[0];
          }
          else
          {
            do
            {
              v7 = v6 - 4;
              if ( (*(_BYTE *)(v6 - 4) & 1) != 0 )
                operator delete(*(v6 - 2));
              v6 = v7;
            }
            while ( v5 != v7 );
            v8 = ptr[0];
          }
          ptr[1] = v5;
          operator delete(v8);
        }
      }
      if ( RBX::Stats::StatsService::hasHumanoidTextureRequests(v4) )
      {
        *(_OWORD *)ptr = 0;
        v14 = 0;
        RBX::Graphics::TextureCompositor::getTextureMemoryUsageStats(
          *((const RBX::Graphics::TextureCompositor **)this->visualEngine.px + 203),
          ptr);
        RBX::Stats::StatsService::resolveHumanoidTextureRequests(v4, ptr);
        v9 = (void **)ptr[0];
        if ( ptr[0] )
        {
          v10 = (void **)ptr[1];
          if ( ptr[1] == ptr[0] )
          {
            v12 = ptr[0];
          }
          else
          {
            do
            {
              v11 = v10 - 4;
              if ( (*(_BYTE *)(v10 - 4) & 1) != 0 )
                operator delete(*(v10 - 2));
              v10 = v11;
            }
            while ( v9 != v11 );
            v12 = ptr[0];
          }
          ptr[1] = v9;
          operator delete(v12);
        }
      }
    }
  }
}


// Address: 0x1f84c90 | Name: _ZN3RBX8Graphics10RenderView14setPostEffectsEv
void __fastcall RBX::Graphics::RenderView::setPostEffects(RBX::Graphics::RenderView *this)
{
  RBX::Graphics::RenderView *v1; // rcx
  char *px; // rdi
  RBX::Lighting *v3; // rax
  RBX::Lighting *v4; // rbx
  _QWORD *v5; // rax
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *p_children; // r12
  __int64 v7; // rdi
  __int64 v8; // rax
  float v9; // xmm3_4
  __int64 v10; // rcx
  float v11; // xmm2_4
  __int64 *v12; // rdi
  __int64 v13; // r14
  __int64 v14; // rax
  __int64 v15; // r13
  unsigned __int64 v16; // r15
  __int64 v17; // rbp
  __int64 v18; // rbx
  RBX::Reflection::ClassDescriptor *DescriptorPtr; // rax
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // r12
  __int64 v23; // rbx
  RBX::Reflection::ClassDescriptor *v24; // rax
  unsigned int v25; // ecx
  __int64 x_low; // rax
  float v27; // xmm2_4
  __int64 v28; // rbp
  __int64 v29; // rbx
  RBX::Reflection::ClassDescriptor *v30; // rax
  unsigned int v31; // ecx
  __int64 v32; // rax
  float v33; // xmm0_4
  __int64 v34; // rbp
  __int64 v35; // rbx
  RBX::Reflection::ClassDescriptor *v36; // rax
  unsigned int v37; // ecx
  __int64 v38; // rax
  float v39; // xmm0_4
  RBX::Vector3 *p_sunPosition; // rax
  RBX::Graphics::SceneManager *v41; // rbx
  char *v42; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v43; // rax
  char v44; // al
  float v45; // [rsp+8h] [rbp-F0h]
  float v46; // [rsp+Ch] [rbp-ECh]
  float v47; // [rsp+10h] [rbp-E8h]
  float intensity; // [rsp+14h] [rbp-E4h]
  float spread; // [rsp+18h] [rbp-E0h]
  float v50; // [rsp+1Ch] [rbp-DCh]
  float brightness; // [rsp+20h] [rbp-D8h]
  float contrast; // [rsp+24h] [rbp-D4h]
  float grayscale; // [rsp+28h] [rbp-D0h]
  int v54; // [rsp+2Ch] [rbp-CCh] BYREF
  float v55; // [rsp+30h] [rbp-C8h]
  float v56; // [rsp+34h] [rbp-C4h]
  float v57; // [rsp+38h] [rbp-C0h]
  float v58; // [rsp+3Ch] [rbp-BCh]
  RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *v59; // [rsp+40h] [rbp-B8h]
  RBX::Graphics::RenderView *v60; // [rsp+48h] [rbp-B0h]
  __int64 v61; // [rsp+50h] [rbp-A8h]
  RBX::Color3 tint; // [rsp+58h] [rbp-A0h] BYREF
  float v63; // [rsp+64h] [rbp-94h] BYREF
  RBX::Vector3 sunPosition; // [rsp+68h] [rbp-90h] BYREF
  RBX::Graphics::SceneManager *v65; // [rsp+78h] [rbp-80h]
  __int64 v66; // [rsp+80h] [rbp-78h]
  __int64 v67; // [rsp+88h] [rbp-70h]
  __int64 v68; // [rsp+90h] [rbp-68h]
  __int64 v69; // [rsp+98h] [rbp-60h]
  __int128 v70; // [rsp+A0h] [rbp-58h]
  RBX::Lighting *v71; // [rsp+B8h] [rbp-40h]
  __int64 v72; // [rsp+C0h] [rbp-38h]

  v1 = this;
  px = (char *)this->dataModel.px;
  v60 = v1;
  if ( px )
  {
    v3 = RBX::ServiceProvider::create<RBX::Lighting>((const RBX::ServiceProvider *)(px + 136));
    v1 = v60;
    v4 = v3;
    v5 = v60->dataModel.px;
  }
  else
  {
    v5 = 0;
    v4 = 0;
  }
  v65 = (RBX::Graphics::SceneManager *)*((_QWORD *)v1->visualEngine.px + 207);
  *(_QWORD *)&tint.r = 0x3F8000003F800000LL;
  tint.b = 1.0;
  v54 = 0x40000000;
  p_children = &v4->children;
  v70 = (unsigned __int64)&v4->children;
  v7 = v5[99];
  if ( v7 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 392LL))(v7);
    if ( v8 )
      *((_QWORD *)&v70 + 1) = v8 + 72;
  }
  v47 = 2.0;
  v9 = 24.0;
  v10 = 0;
  v55 = 24.0;
  v57 = 1.0;
  v56 = 1.0;
  spread = 0.0;
  v50 = 0.0;
  v68 = 0;
  brightness = 0.0;
  contrast = 0.0;
  grayscale = 0.0;
  v61 = 0;
  v58 = 1.0;
  v11 = 1.0;
  v67 = 0;
  v66 = 0;
  intensity = 0.0;
  v71 = v4;
  if ( v4 != (RBX::Lighting *)-72LL )
  {
LABEL_8:
    v12 = (__int64 *)p_children->object.px;
    if ( !p_children->object.px )
      goto LABEL_43;
    v13 = *v12;
    v14 = v12[1];
    v69 = v14 - *v12;
    if ( !v69 )
      goto LABEL_43;
    v72 = v10;
    v46 = v9;
    v45 = v11;
    if ( v14 == v13 )
    {
LABEL_49:
      std::__vector_base_common<true>::__throw_out_of_range(v12);
      JUMPOUT(0x1F85329);
    }
    v69 >>= 4;
    v15 = 0;
    v16 = 0;
    v59 = p_children;
    while ( 1 )
    {
      v17 = *(_QWORD *)(v13 + v15);
      v18 = *(_QWORD *)(v17 + 24);
      DescriptorPtr = Class_getDescriptorPtr(0);
      if ( v17
        && (v20 = *(unsigned __int16 *)(v18 + 726) - *((unsigned __int16 *)DescriptorPtr + 363),
            v21 = *((unsigned __int16 *)DescriptorPtr + 364),
            v20 <= (unsigned int)v21) )
      {
        if ( *(_BYTE *)(v17 + 128) )
        {
          brightness = brightness + *(float *)(v17 + 132);
          contrast = contrast + *(float *)(v17 + 136);
          grayscale = grayscale + *(float *)(v17 + 140);
          v56 = v56 * *(float *)(v17 + 144);
          tint.r = v56;
          v57 = v57 * *(float *)(v17 + 148);
          tint.g = v57;
          v58 = v58 * *(float *)(v17 + 152);
          tint.b = v58;
          LOBYTE(v21) = 1;
          v68 = v21;
        }
      }
      else
      {
        v22 = *(_QWORD *)(v13 + v15);
        v23 = *(_QWORD *)(v22 + 24);
        v24 = Class_getDescriptorPtr(0);
        if ( v22 )
        {
          v25 = *(unsigned __int16 *)(v23 + 726) - *((unsigned __int16 *)v24 + 363);
          x_low = *((unsigned __int16 *)v24 + 364);
          if ( v25 <= (unsigned int)x_low )
          {
            if ( *(_BYTE *)(v22 + 128) )
            {
              v27 = v45;
              if ( (v61 & 1) != 0 )
              {
                sunPosition.x = 0.0;
                v63 = *(float *)(v22 + 136);
                p_sunPosition = (RBX::Vector3 *)&v63;
                if ( v47 <= v63 )
                  p_sunPosition = (RBX::Vector3 *)&v54;
                if ( p_sunPosition->x <= 0.0 )
                  p_sunPosition = &sunPosition;
                x_low = LODWORD(p_sunPosition->x);
                v54 = x_low;
                v9 = fmaxf(*(float *)(v22 + 140), v55);
                v47 = COERCE_FLOAT(_mm_cvtsi128_si32(_mm_cvtsi32_si128(x_low)));
              }
              else
              {
                v27 = 0.0;
                v47 = fminf(4.0, fmaxf(0.0, *(float *)(v22 + 136)));
                v54 = LODWORD(v47);
                v9 = fmaxf(*(float *)(v22 + 140), 0.0);
              }
              v11 = fmaxf(v27 + *(float *)(v22 + 132), 0.0);
              LOBYTE(x_low) = 1;
              v61 = x_low;
              v55 = v9;
            }
            else
            {
              v11 = v45;
              v9 = v46;
            }
            p_children = v59;
            goto LABEL_38;
          }
        }
        v28 = *(_QWORD *)(v13 + v15);
        v29 = *(_QWORD *)(v28 + 24);
        v30 = Class_getDescriptorPtr(0);
        if ( v28 )
        {
          v31 = *(unsigned __int16 *)(v29 + 726) - *((unsigned __int16 *)v30 + 363);
          v32 = *((unsigned __int16 *)v30 + 364);
          if ( v31 <= (unsigned int)v32 )
          {
            v11 = v45;
            v9 = v46;
            p_children = v59;
            if ( *(_BYTE *)(v28 + 128) )
            {
              v33 = fmaxf(*(float *)(v28 + 132), v50);
              LOBYTE(v32) = 1;
              v67 = v32;
              v50 = v33;
            }
            goto LABEL_38;
          }
        }
        v34 = *(_QWORD *)(v13 + v15);
        v35 = *(_QWORD *)(v34 + 24);
        v36 = Class_getDescriptorPtr(0);
        p_children = v59;
        if ( v34 )
        {
          v37 = *(unsigned __int16 *)(v35 + 726) - *((unsigned __int16 *)v36 + 363);
          v38 = *((unsigned __int16 *)v36 + 364);
          v11 = v45;
          v9 = v46;
          if ( v37 <= (unsigned int)v38 && *(_BYTE *)(v34 + 128) )
          {
            v39 = fmaxf(*(float *)(v34 + 136), spread);
            intensity = intensity + *(float *)(v34 + 132);
            LOBYTE(v38) = 1;
            v66 = v38;
            spread = v39;
          }
          goto LABEL_38;
        }
      }
      v11 = v45;
      v9 = v46;
LABEL_38:
      if ( ++v16 >= v69 )
      {
        v4 = v71;
        v10 = v72;
        break;
      }
      v46 = v9;
      v45 = v11;
      v12 = (__int64 *)p_children->object.px;
      v13 = *(_QWORD *)p_children->object.px;
      v15 += 16;
      if ( (*((_QWORD *)p_children->object.px + 1) - v13) >> 4 <= v16 )
        goto LABEL_49;
    }
  }
LABEL_43:
  while ( (unsigned __int64)(v10 + 1) <= 1 )
  {
    p_children = (RBX::copy_on_write_ptr<std::vector<boost::shared_ptr<RBX::Instance>> > *)*((_QWORD *)&v70 + ++v10);
    if ( p_children )
      goto LABEL_8;
  }
  sunPosition = v4->skyParameters.trueSunPosition;
  v41 = v65;
  RBX::Graphics::SceneManager::setColorCorrectionParam(v65, v68 & 1, brightness, contrast, grayscale, &tint);
  RBX::Graphics::SceneManager::setGlowParam(v41, 1, 24.0, grayscale);
  RBX::Graphics::SceneManager::setBloomParam(v41, v61 & 1, v47, v9, v9);
  RBX::Graphics::SceneManager::setBlurParam(v41, v67 & 1, v47);
  RBX::Graphics::SceneManager::setSunraysParam(v41, v66 & 1, &sunPosition, intensity, spread);
  v42 = (char *)v60->dataModel.px;
  if ( v42 )
  {
    v43 = RBX::ServiceProvider::refByClass<RBX::RunService>((const RBX::ServiceProvider *)(v42 + 136))->px;
    if ( v43 )
    {
      v44 = BYTE1(v43[2]._vptr$EventSource);
      *(_BYTE *)(*((_QWORD *)v60->visualEngine.px + 207) + 1080LL) = v44;
      if ( v44 )
        RBX::Graphics::SceneManager::setBlurParam(v65, 1, spread);
    }
  }
}


// Address: 0x1f85330 | Name: _ZN3RBX8Graphics10RenderView18drawRecordingFrameEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::RenderView::drawRecordingFrame(
        RBX::Graphics::RenderView *this,
        RBX::Graphics::DeviceContext *context)
{
  __m128 v2; // xmm3
  __int64 v4; // r13
  __m128 v5; // xmm5
  __m128 v6; // xmm1
  __m128 v7; // xmm2
  __m128 v8; // xmm1
  __m128 v9; // xmm3
  RBX::Graphics::VertexStreamer *px; // rdi
  boost::detail::sp_counted_base *pi; // rbp
  __m128 v12; // xmm1
  __m128 v13; // xmm2
  __m128 v14; // xmm4
  RBX::Graphics::VertexStreamer *v15; // rdi
  boost::detail::sp_counted_base *v16; // rbp
  __m128 v17; // xmm2
  RBX::Graphics::VertexStreamer *v18; // rdi
  boost::detail::sp_counted_base *v19; // rbp
  RBX::Graphics::VertexStreamer *v20; // rdi
  boost::detail::sp_counted_base *v21; // rbp
  boost::shared_ptr<RBX::Graphics::Texture>_0 v22; // [rsp+0h] [rbp-118h] BYREF
  RBX::Vector2 x1y1; // [rsp+10h] [rbp-108h] BYREF
  RBX::Vector2 x0y1; // [rsp+18h] [rbp-100h] BYREF
  RBX::Vector2 x1y0; // [rsp+20h] [rbp-F8h] BYREF
  RBX::Vector2 x0y0; // [rsp+28h] [rbp-F0h] BYREF
  RBX::Vector2 tex1; // [rsp+30h] [rbp-E8h] BYREF
  RBX::Vector2 tex0; // [rsp+38h] [rbp-E0h] BYREF
  RBX::Color4 color4; // [rsp+40h] [rbp-D8h] BYREF
  __m128 v30; // [rsp+50h] [rbp-C8h]
  __m128 v31; // [rsp+60h] [rbp-B8h]
  __m128 v32; // [rsp+70h] [rbp-A8h]
  __m128 v33; // [rsp+80h] [rbp-98h]
  unsigned int viewHeight[2]; // [rsp+90h] [rbp-88h]
  unsigned int viewWidth[2]; // [rsp+98h] [rbp-80h]
  __m128 v36; // [rsp+A0h] [rbp-78h]
  __m128 v37; // [rsp+B0h] [rbp-68h]
  __m128 v38; // [rsp+C0h] [rbp-58h]
  __m128 v39; // [rsp+D0h] [rbp-48h]

  if ( this->videoFrameVertexStreamer.px && this->frameDataCallback.vtable )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 64LL))(*((_QWORD *)this->visualEngine.px
                                                                                               + 1));
    *(_QWORD *)viewWidth = *(unsigned int *)(v4 + 56);
    v2.m128_f32[0] = (float)(int)viewWidth[0];
    *(_QWORD *)viewHeight = *(unsigned int *)(v4 + 60);
    v5.m128_f32[0] = (float)(int)viewHeight[0];
    v6 = v5;
    v6.m128_f32[0] = fmaxf((float)(int)viewHeight[0], 0.0);
    v39 = v6;
    v7 = _mm_shuffle_ps(_mm_shuffle_ps(v6, (__m128)0LL, 0), (__m128)0LL, 226);
    v33 = v2;
    v2.m128_f32[0] = (float)((float)(int)viewWidth[0] + -4.0) + 2.0;
    v5.m128_f32[0] = (float)((float)(int)viewHeight[0] + -4.0) + 2.0;
    v31 = v2;
    v8 = v2;
    v8.m128_f32[0] = fminf(v2.m128_f32[0], 2.0);
    v9 = v5;
    v9.m128_f32[0] = fminf(v5.m128_f32[0], 2.0);
    v32 = v9;
    v5.m128_f32[0] = fmaxf(v5.m128_f32[0], 2.0);
    px = this->videoFrameVertexStreamer.px;
    v22 = 0;
    color4 = (RBX::Color4)xmmword_3EAE60;
    v37 = v7;
    _mm_storel_ps((double *)&x0y0, v7);
    v30 = v5;
    v36 = _mm_unpacklo_ps(v8, v5);
    _mm_storel_ps((double *)&x1y0, v36);
    _mm_storel_ps((double *)&x0y1, (__m128)0LL);
    v38 = _mm_unpacklo_ps(v8, v9);
    _mm_storel_ps((double *)&x1y1, v38);
    _mm_storel_ps((double *)&tex0, (__m128)0LL);
    _mm_storel_ps((double *)&tex1, (__m128)0LL);
    RBX::Graphics::VertexStreamer::rectBlt(
      px,
      &v22,
      &color4,
      &x0y0,
      &x1y0,
      &x0y1,
      &x1y1,
      &tex0,
      &tex1,
      RBX::BatchTextureType::BatchTextureType_Color,
      1,
      0);
    pi = v22.pn.pi_;
    if ( v22.pn.pi_ )
    {
      if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v12 = v33;
    v12.m128_f32[0] = fmaxf(v33.m128_f32[0], 0.0);
    v13 = _mm_unpacklo_ps(v12, v39);
    v14 = v31;
    v14.m128_f32[0] = fmaxf(v31.m128_f32[0], 2.0);
    v15 = this->videoFrameVertexStreamer.px;
    v22 = 0;
    color4 = (RBX::Color4)xmmword_3EAE60;
    v30 = _mm_unpacklo_ps(v14, v30);
    _mm_storel_ps((double *)&x0y0, v30);
    v31 = v13;
    _mm_storel_ps((double *)&x1y0, v13);
    v32 = _mm_shuffle_ps(_mm_shuffle_ps(v32, v14, 0), v14, 226);
    _mm_storel_ps((double *)&x0y1, v32);
    v33 = v12;
    _mm_storel_ps((double *)&x1y1, _mm_shuffle_ps(_mm_shuffle_ps((__m128)0LL, v12, 0), v12, 226));
    _mm_storel_ps((double *)&tex0, (__m128)0LL);
    _mm_storel_ps((double *)&tex1, (__m128)0LL);
    RBX::Graphics::VertexStreamer::rectBlt(
      v15,
      &v22,
      &color4,
      &x0y0,
      &x1y0,
      &x0y1,
      &x1y1,
      &tex0,
      &tex1,
      RBX::BatchTextureType::BatchTextureType_Color,
      1,
      0);
    v16 = v22.pn.pi_;
    if ( v22.pn.pi_ )
    {
      if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 2))(v16);
        if ( !_InterlockedSub(&v16->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v16->_vptr$sp_counted_base + 3))(v16);
      }
    }
    v17 = _mm_unpacklo_ps(v33, (__m128)xmmword_3E5050);
    v18 = this->videoFrameVertexStreamer.px;
    v22 = 0;
    color4 = (RBX::Color4)xmmword_3EAE60;
    _mm_storel_ps((double *)&x0y0, v38);
    _mm_storel_ps((double *)&x1y0, v32);
    _mm_storel_ps((double *)&x0y1, (__m128)0LL);
    _mm_storel_ps((double *)&x1y1, v17);
    _mm_storel_ps((double *)&tex0, (__m128)0LL);
    _mm_storel_ps((double *)&tex1, (__m128)0LL);
    RBX::Graphics::VertexStreamer::rectBlt(
      v18,
      &v22,
      &color4,
      &x0y0,
      &x1y0,
      &x0y1,
      &x1y1,
      &tex0,
      &tex1,
      RBX::BatchTextureType::BatchTextureType_Color,
      1,
      0);
    v19 = v22.pn.pi_;
    if ( v22.pn.pi_ )
    {
      if ( !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 2))(v19);
        if ( !_InterlockedSub(&v19->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v19->_vptr$sp_counted_base + 3))(v19);
      }
    }
    v20 = this->videoFrameVertexStreamer.px;
    v22 = 0;
    color4 = (RBX::Color4)xmmword_3EAE60;
    _mm_storel_ps((double *)&x0y0, v37);
    _mm_storel_ps((double *)&x1y0, v31);
    _mm_storel_ps((double *)&x0y1, v36);
    _mm_storel_ps((double *)&x1y1, v30);
    _mm_storel_ps((double *)&tex0, (__m128)0LL);
    _mm_storel_ps((double *)&tex1, (__m128)0LL);
    RBX::Graphics::VertexStreamer::rectBlt(
      v20,
      &v22,
      &color4,
      &x0y0,
      &x1y0,
      &x0y1,
      &x1y1,
      &tex0,
      &tex1,
      RBX::BatchTextureType::BatchTextureType_Color,
      1,
      0);
    v21 = v22.pn.pi_;
    if ( v22.pn.pi_ && !_InterlockedSub(&v22.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 2))(v21);
      if ( !_InterlockedSub(&v21->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v21->_vptr$sp_counted_base + 3))(v21);
    }
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, __int64, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 6))(
      context,
      v4,
      1,
      1,
      0,
      0);
    RBX::Graphics::VertexStreamer::renderPrepare(this->videoFrameVertexStreamer.px, 0);
    RBX::Graphics::VertexStreamer::render2D(
      this->videoFrameVertexStreamer.px,
      context,
      viewWidth[0],
      viewHeight[0],
      (RBX::RenderPassStats *)(*((_QWORD *)this->visualEngine.px + 218) + 48LL),
      0);
    RBX::Graphics::VertexStreamer::renderFinish(this->videoFrameVertexStreamer.px);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
  }
}


// Address: 0x1f858b0 | Name: _ZN3RBX8Graphics10RenderView12drawVRWindowEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::RenderView::drawVRWindow(
        RBX::Graphics::RenderView *this,
        RBX::Graphics::DeviceContext *context)
{
  RBX::Profiler::Token v3; // rbx
  uint64_t v4; // r14
  __int64 *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rax
  __int64 v9; // r13
  RBX::Graphics::VertexStreamer *v10; // r14
  RBX::Graphics::VertexStreamer *px; // rbp
  _DWORD *v12; // rdx
  unsigned int v13; // r8d
  RBX::Graphics::DeviceContext *v14; // rbx
  __int64 v15; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 v17; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v19; // rbp
  signed int v20; // ebp
  signed int v21; // r14d
  int v22; // ecx
  RBX::Graphics::VertexStreamer *v23; // rdi
  __int64 v24; // r15
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v25; // rsi
  RBX::Graphics::DeviceContext *v26; // rbx
  signed int v27; // ebx
  const RBX::ContentId *v28; // rbp
  const RBX::ContentId *v29; // rsi
  RBX::Graphics::TextureRef v30; // rax
  RBX::Graphics::TextureRef *v31; // r13
  RBX::Graphics::TextureRef v32; // xmm0
  boost::detail::sp_counted_base *v33; // rbp
  volatile signed __int32 *v34; // rbp
  RBX::Graphics::VertexStreamer *v35; // rdi
  float v36; // xmm1_4
  char *v37; // rdi
  boost::shared_ptr<RBX::Instance>::element_type *v38; // rdi
  _BOOL8 v39; // rcx
  _BOOL8 v40; // rbp
  boost::shared_ptr<RBX::Graphics::TextureRef::Data>::element_type *v41; // rsi
  const RBX::ContentId *v42; // r15
  RBX::Graphics::TextureRef v43; // rax
  RBX::Graphics::TextureRef *v44; // r13
  RBX::Graphics::TextureRef v45; // xmm0
  boost::detail::sp_counted_base *v46; // rbp
  volatile signed __int32 *v47; // rbp
  RBX::Graphics::VertexStreamer *v48; // rdi
  int *v49; // rax
  float v50; // xmm0_4
  RBX::Vector2 x1y1; // [rsp+8h] [rbp-210h] BYREF
  RBX::Vector2 x1y0[2]; // [rsp+10h] [rbp-208h] BYREF
  RBX::Vector2 x0y1; // [rsp+28h] [rbp-1F0h] BYREF
  RBX::Vector2 x0y0; // [rsp+30h] [rbp-1E8h] BYREF
  void *v55; // [rsp+40h] [rbp-1D8h]
  RBX::Vector2 tex1; // [rsp+48h] [rbp-1D0h] BYREF
  RBX::Vector2 tex0; // [rsp+50h] [rbp-1C8h] BYREF
  RBX::Graphics::DeviceContext *v58; // [rsp+58h] [rbp-1C0h]
  RBX::Graphics::PassClear color4; // [rsp+60h] [rbp-1B8h] BYREF
  unsigned int viewWidth; // [rsp+B0h] [rbp-168h]
  unsigned int viewHeight; // [rsp+B4h] [rbp-164h]
  uint64_t enterTimestamp; // [rsp+B8h] [rbp-160h]
  RBX::Profiler::Token token; // [rsp+C0h] [rbp-158h]
  __int64 v64; // [rsp+C8h] [rbp-150h]
  char v65[273]; // [rsp+D0h] [rbp-148h] BYREF
  unsigned __int8 v66; // [rsp+1E1h] [rbp-37h]

  if ( !(_BYTE)byte_2AB80F8 && __cxa_guard_acquire(&byte_2AB80F8) )
  {
    qword_2AB80F0 = RBX::Profiler::getToken("GPU", "Window", -1);
    __cxa_guard_release(&byte_2AB80F8);
  }
  v3 = qword_2AB80F0;
  v4 = RBX::Profiler::enterRegion(qword_2AB80F0);
  v5 = (__int64 *)*((_QWORD *)this->visualEngine.px + 1);
  v6 = *v5;
  token = v3;
  enterTimestamp = v4;
  v7 = (*(__int64 (__fastcall **)(__int64 *))(v6 + 72))(v5);
  (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 48LL))(v65, v7);
  v64 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 64LL))(*((_QWORD *)this->visualEngine.px
                                                                                              + 1));
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, 0);
  v58 = context;
  v9 = v8;
  if ( !this->vrVertexStreamer.px )
  {
    v10 = (RBX::Graphics::VertexStreamer *)operator new(0x270u);
    RBX::Graphics::VertexStreamer::VertexStreamer(v10, this->visualEngine.px);
    px = this->vrVertexStreamer.px;
    this->vrVertexStreamer.px = v10;
    if ( px )
    {
      RBX::Graphics::VertexStreamer::~VertexStreamer(px);
      operator delete(px);
    }
  }
  v12 = this->vrDebugTexture.px;
  if ( v12 )
  {
    v13 = *(_DWORD *)(v9 + 56);
    v14 = v58;
    if ( v12[16] == v13 )
    {
      v13 = v12[16];
      if ( v12[17] == *(_DWORD *)(v9 + 60) )
        goto LABEL_19;
    }
  }
  else
  {
    v13 = *(_DWORD *)(v9 + 56);
    v14 = v58;
  }
  v15 = *((_QWORD *)this->visualEngine.px + 1);
  Texture = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&color4,
              (RBX::Graphics::Texture::Type)v15,
              RBX::Graphics::Texture::Format::Format_R8,
              3u,
              v13,
              (RBX::Graphics::Texture::Usage)*(_DWORD *)(v9 + 60));
  v17 = *(boost::shared_ptr<RBX::Graphics::Texture>_0 *)&color4.mask;
  *(_OWORD *)&color4.mask = 0;
  pi = this->vrDebugTexture.pn.pi_;
  this->vrDebugTexture = v17;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v15,
        Texture.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v19 = *(volatile signed __int32 **)&color4.color[0][1];
  if ( *(_QWORD *)&color4.color[0][1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&color4.color[0][1] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64, boost::detail::sp_counted_base *))(*(_QWORD *)v19 + 16LL))(
        v19,
        v15,
        Texture.pn.pi_);
      if ( !_InterlockedSub(v19 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 24LL))(v19);
    }
  }
  v12 = this->vrDebugTexture.px;
LABEL_19:
  v20 = *(_DWORD *)(v64 + 56);
  v21 = *(_DWORD *)(v64 + 60);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _DWORD *, _QWORD, _QWORD))v14->_vptr$DeviceContext
   + 3))(
    v14,
    v9,
    v12,
    0,
    0);
  v22 = (v20 - v21) / 2;
  v23 = this->vrVertexStreamer.px;
  *(RBX::Vector4 *)&color4.mask = stru_3E5460;
  x0y0.x = (float)v22;
  x0y0.y = (float)v21;
  x1y0[0].x = (float)(v20 - v22);
  x1y0[0].y = (float)v21;
  x0y1.x = (float)v22;
  x0y1.y = 0.0;
  x1y1.x = x1y0[0].x;
  x1y1.y = 0.0;
  tex0 = 0;
  tex1 = (RBX::Vector2)0x3F8000003F800000LL;
  RBX::Graphics::VertexStreamer::rectBlt(
    v23,
    &this->vrDebugTexture,
    (const RBX::Color4 *)&color4,
    &x0y0,
    x1y0,
    &x0y1,
    &x1y1,
    &tex0,
    &tex1,
    RBX::BatchTextureType::BatchTextureType_Color,
    0,
    0);
  v24 = v66;
  v25 = this->vrImages[v24].data.px;
  v26 = v58;
  if ( v25 && v25->status )
    goto LABEL_38;
  v27 = v20;
  v28 = (const RBX::ContentId *)*((_QWORD *)this->visualEngine.px + 204);
  RBX::ContentId::ContentId((RBX::ContentId *)&x0y0, off_29A4EB0[v66]);
  memset(&color4, 0, 72);
  v29 = v28;
  v30 = RBX::Graphics::TextureManager::load(
          (RBX::Graphics::TextureManager *)x1y0,
          v28,
          (RBX::Graphics::TextureManager::Fallback)&x0y0,
          (const RBX::InstanceIdentifier *)&instanceIdentifier,
          55.0);
  v31 = &this->vrImages[v24];
  v32 = *(RBX::Graphics::TextureRef *)&x1y0[0].x;
  *(_OWORD *)&x1y0[0].x = 0;
  v33 = this->vrImages[v24].data.pn.pi_;
  *v31 = v32;
  if ( v33 )
  {
    if ( !_InterlockedSub(&v33->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::ContentId *, boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base
       + 2))(
        v33,
        v29,
        v30.data.pn.pi_);
      if ( !_InterlockedSub(&v33->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v33->_vptr$sp_counted_base + 3))(v33);
    }
  }
  v34 = (volatile signed __int32 *)x1y0[1];
  if ( x1y0[1] )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&x1y0[1] + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ContentId *, boost::detail::sp_counted_base *))(*(_QWORD *)v34 + 16LL))(
        v34,
        v29,
        v30.data.pn.pi_);
      if ( !_InterlockedSub(v34 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 24LL))(v34);
    }
  }
  if ( (LOBYTE(color4.color[2][3]) & 1) != 0 )
    operator delete(*(void **)&color4.color[3][3]);
  if ( (LOBYTE(color4.color[1][1]) & 1) != 0 )
    operator delete(*(void **)&color4.color[2][1]);
  v20 = v27;
  v26 = v58;
  if ( (color4.mask & 1) != 0 )
    operator delete(*(void **)&color4.color[0][3]);
  if ( (LOBYTE(x0y0.x) & 1) != 0 )
    operator delete(v55);
  v25 = v31->data.px;
  if ( v31->data.px )
  {
LABEL_38:
    if ( v25->status == RBX::Graphics::TextureRef::Status::Status_Loaded )
    {
      v35 = this->vrVertexStreamer.px;
      *(RBX::Vector4 *)&color4.mask = stru_3E5460;
      v36 = (float)*((int *)v25->texture.px + 17);
      x0y0.x = (float)(v20 - *((_DWORD *)v25->texture.px + 16));
      x0y0.y = v36;
      x1y0[0].x = (float)v20;
      x1y0[0].y = v36;
      x0y1.x = x0y0.x;
      x0y1.y = 0.0;
      x1y1.x = (float)v20;
      x1y1.y = 0.0;
      tex0 = 0;
      tex1 = (RBX::Vector2)0x3F8000003F800000LL;
      RBX::Graphics::VertexStreamer::rectBlt(
        v35,
        &v25->texture,
        (const RBX::Color4 *)&color4,
        &x0y0,
        x1y0,
        &x0y1,
        &x1y1,
        &tex0,
        &tex1,
        RBX::BatchTextureType::BatchTextureType_Color,
        0,
        0);
    }
  }
  v37 = (char *)this->dataModel.px;
  viewHeight = v21;
  viewWidth = v20;
  v39 = v37
     && (v38 = RBX::ServiceProvider::refByClass<RBX::VRService>((const RBX::ServiceProvider *)(v37 + 136))->px) != 0
     && !RBX::VRService::isLocalPlayerUnder13((RBX::VRService *)v38);
  v40 = v39;
  v41 = this->vrAccountAgeImages[v39].data.px;
  if ( !v41 || v41->status == RBX::Graphics::TextureRef::Status::Status_Null )
  {
    v42 = (const RBX::ContentId *)*((_QWORD *)this->visualEngine.px + 204);
    RBX::ContentId::ContentId((RBX::ContentId *)&x0y0, off_29A4EC0[v39]);
    memset(&color4, 0, 72);
    v43 = RBX::Graphics::TextureManager::load(
            (RBX::Graphics::TextureManager *)x1y0,
            v42,
            (RBX::Graphics::TextureManager::Fallback)&x0y0,
            (const RBX::InstanceIdentifier *)&instanceIdentifier,
            55.0);
    v44 = &this->vrAccountAgeImages[v40];
    v45 = *(RBX::Graphics::TextureRef *)&x1y0[0].x;
    *(_OWORD *)&x1y0[0].x = 0;
    v46 = this->vrAccountAgeImages[v40].data.pn.pi_;
    *v44 = v45;
    if ( v46 )
    {
      if ( !_InterlockedSub(&v46->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, const RBX::ContentId *, boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base
         + 2))(
          v46,
          v42,
          v43.data.pn.pi_);
        if ( !_InterlockedSub(&v46->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v46->_vptr$sp_counted_base + 3))(v46);
      }
    }
    v47 = (volatile signed __int32 *)x1y0[1];
    if ( x1y0[1] )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&x1y0[1] + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, const RBX::ContentId *, boost::detail::sp_counted_base *))(*(_QWORD *)v47 + 16LL))(
          v47,
          v42,
          v43.data.pn.pi_);
        if ( !_InterlockedSub(v47 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 24LL))(v47);
      }
    }
    if ( (LOBYTE(color4.color[2][3]) & 1) != 0 )
    {
      operator delete(*(void **)&color4.color[3][3]);
      if ( (LOBYTE(color4.color[1][1]) & 1) == 0 )
      {
LABEL_56:
        if ( (color4.mask & 1) == 0 )
          goto LABEL_57;
        goto LABEL_65;
      }
    }
    else if ( (LOBYTE(color4.color[1][1]) & 1) == 0 )
    {
      goto LABEL_56;
    }
    operator delete(*(void **)&color4.color[2][1]);
    if ( (color4.mask & 1) == 0 )
    {
LABEL_57:
      if ( (LOBYTE(x0y0.x) & 1) == 0 )
        goto LABEL_59;
      goto LABEL_58;
    }
LABEL_65:
    operator delete(*(void **)&color4.color[0][3]);
    if ( (LOBYTE(x0y0.x) & 1) == 0 )
    {
LABEL_59:
      v41 = v44->data.px;
      if ( !v44->data.px )
        goto LABEL_62;
      goto LABEL_60;
    }
LABEL_58:
    operator delete(v55);
    goto LABEL_59;
  }
LABEL_60:
  if ( v41->status == RBX::Graphics::TextureRef::Status::Status_Loaded )
  {
    v48 = this->vrVertexStreamer.px;
    *(RBX::Vector4 *)&color4.mask = stru_3E5460;
    v49 = (int *)v41->texture.px;
    v50 = (float)*((int *)v41->texture.px + 17);
    x0y0.x = 0.0;
    x0y0.y = v50;
    x1y0[0].x = (float)v49[16];
    x1y0[0].y = v50;
    x0y1 = 0;
    x1y1.x = x1y0[0].x;
    x1y1.y = 0.0;
    tex0 = 0;
    tex1 = (RBX::Vector2)0x3F8000003F800000LL;
    RBX::Graphics::VertexStreamer::rectBlt(
      v48,
      &v41->texture,
      (const RBX::Color4 *)&color4,
      &x0y0,
      x1y0,
      &x0y1,
      &x1y1,
      &tex0,
      &tex1,
      RBX::BatchTextureType::BatchTextureType_Color,
      0,
      0);
  }
LABEL_62:
  RBX::Graphics::PassClear::PassClear(&color4);
  color4.mask = 1;
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, _QWORD, __int64, RBX::Graphics::PassClear *, _QWORD))v26->_vptr$DeviceContext
   + 6))(
    v26,
    v64,
    0,
    1,
    &color4,
    0);
  RBX::Graphics::VertexStreamer::renderPrepare(this->vrVertexStreamer.px, 0);
  RBX::Graphics::VertexStreamer::render2D(
    this->vrVertexStreamer.px,
    v26,
    viewWidth,
    viewHeight,
    (RBX::RenderPassStats *)(*((_QWORD *)this->visualEngine.px + 218) + 48LL),
    0);
  RBX::Graphics::VertexStreamer::renderFinish(this->vrVertexStreamer.px);
  (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))v26->_vptr$DeviceContext + 7))(v26);
  RBX::Profiler::leaveRegion(token, enterTimestamp);
}


// Address: 0x1f86220 | Name: _ZN3RBX8Graphics10RenderView12drawProfilerEPNS0_13DeviceContextE
void __fastcall RBX::Graphics::RenderView::drawProfiler(
        RBX::Graphics::RenderView *this,
        RBX::Graphics::DeviceContext *context)
{
  RBX::Graphics::ProfilerAdorn *v4; // rax
  RBX::Graphics::ProfilerRenderer *v5; // rbp
  RBX::Graphics::ProfilerRenderer *px; // rdi
  RBX::Profiler::Token v7; // rbp
  __int64 v8; // rax
  int v9; // r13d
  int v10; // r15d
  RBX::Graphics::ProfilerRenderer *v11; // rbp
  signed int v12; // ebx
  RBX::Graphics::ProfilerAdorn *v13; // rax
  unsigned int *v14; // r13
  unsigned int *v15; // rbp
  unsigned int *v16; // r13
  unsigned int *v17; // r15
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  RBX::Graphics::ProfilerRenderer *v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rdx
  char *v23; // r8
  __int64 v24; // r9
  RBX::Graphics::ProfilerRenderer *v25; // rbp
  const G3D::Matrix4 *v26; // rax
  __int64 v27; // rax
  float v28; // xmm4_4
  float v29; // [rsp+Ch] [rbp-25Ch]
  int v30; // [rsp+Ch] [rbp-25Ch]
  uint64_t enterTimestamp; // [rsp+10h] [rbp-258h]
  RBX::Profiler::Token token; // [rsp+18h] [rbp-250h]
  uint64_t v33; // [rsp+20h] [rbp-248h]
  RBX::Profiler::Token v34; // [rsp+28h] [rbp-240h]
  __int64 v35; // [rsp+30h] [rbp-238h]
  RBX::Graphics::RenderCamera camera; // [rsp+38h] [rbp-230h] BYREF

  if ( RBX::Profiler::isVisible() || (v4 = this->profilerAdorn.px) != 0 && *((_QWORD *)v4 + 2) != *((_QWORD *)v4 + 3) )
  {
    if ( !this->profilerRenderer.px )
    {
      v5 = (RBX::Graphics::ProfilerRenderer *)operator new(0x60u);
      RBX::Graphics::ProfilerRenderer::ProfilerRenderer(v5, this->visualEngine.px);
      px = this->profilerRenderer.px;
      this->profilerRenderer.px = v5;
      if ( px )
        (*((void (__fastcall **)(RBX::Graphics::ProfilerRenderer *))px->_vptr$Renderer + 1))(px);
    }
    if ( !(_BYTE)byte_2AB8108 && __cxa_guard_acquire(&byte_2AB8108) )
    {
      qword_2AB8100 = RBX::Profiler::getToken("Render", "Profiler", -1);
      __cxa_guard_release(&byte_2AB8108);
    }
    v34 = qword_2AB8100;
    v33 = RBX::Profiler::enterRegion(qword_2AB8100);
    if ( !(_BYTE)byte_2AB8118 && __cxa_guard_acquire(&byte_2AB8118) )
    {
      qword_2AB8110 = RBX::Profiler::getToken("GPU", "Profiler", -1);
      __cxa_guard_release(&byte_2AB8118);
    }
    v7 = qword_2AB8110;
    enterTimestamp = RBX::Profiler::enterRegion(qword_2AB8110);
    token = v7;
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 64LL))(*((_QWORD *)this->visualEngine.px
                                                                                               + 1));
    v9 = *(_DWORD *)(v8 + 56);
    v35 = v8;
    v10 = *(_DWORD *)(v8 + 60);
    v11 = this->profilerRenderer.px;
    v29 = *((float *)this->visualEngine.px + 480);
    v11->vbLocked = (RBX::Graphics::ProfilerRenderer::Vertex *)(*(__int64 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)v11->vb.px + 40LL))(v11->vb.px);
    v11->vbQuadOffset = 0;
    v11->vbLineOffset = (unsigned int)(*((_DWORD *)v11->vb.px + 15) / *((_DWORD *)v11->vb.px + 16));
    v12 = (int)(float)((float)v10 / v29);
    if ( RBX::Profiler::isVisible() )
      RBX::Profiler::render(this->profilerRenderer.px, (int)(float)((float)v9 / v29), v12);
    v30 = (int)(float)((float)v9 / v29);
    v13 = this->profilerAdorn.px;
    if ( v13 )
    {
      v14 = (unsigned int *)*((_QWORD *)v13 + 2);
      v15 = (unsigned int *)*((_QWORD *)v13 + 3);
      if ( v15 != v14 )
      {
        v16 = v14 + 10;
        do
        {
          v17 = v16 - 10;
          v18 = *((unsigned __int8 *)v16 - 40);
          if ( (v18 & 1) != 0 )
            v19 = *((_QWORD *)v16 - 4);
          else
            v19 = v18 >> 1;
          v20 = this->profilerRenderer.px;
          v21 = v17[6];
          v22 = v17[7];
          if ( v19 )
          {
            if ( (v18 & 1) != 0 )
            {
              v24 = *((_QWORD *)v16 - 4);
              v23 = (char *)*((_QWORD *)v16 - 3);
            }
            else
            {
              v23 = (char *)v16 - 39;
              v24 = (unsigned __int8)v18 >> 1;
            }
            (*((void (__fastcall **)(RBX::Graphics::ProfilerRenderer *, __int64, __int64, _QWORD, char *, __int64, __int64, __int64))v20->_vptr$Renderer
             + 2))(
              v20,
              v21,
              v22,
              *v16,
              v23,
              v24,
              5,
              13);
          }
          else
          {
            (*((void (__fastcall **)(RBX::Graphics::ProfilerRenderer *, __int64, __int64, _QWORD, _QWORD))v20->_vptr$Renderer
             + 3))(
              v20,
              v21,
              v22,
              (unsigned int)v21 + *(v16 - 2),
              (unsigned int)v22 + *(v16 - 1));
          }
          v16 += 12;
        }
        while ( v17 + 12 != v15 );
      }
    }
    v25 = this->profilerRenderer.px;
    (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Buffer>::element_type *))(*(_QWORD *)v25->vb.px + 48LL))(v25->vb.px);
    v25->vbLocked = 0;
    RBX::Graphics::RenderCamera::RenderCamera(&camera);
    v26 = G3D::Matrix4::identity();
    RBX::Graphics::RenderCamera::setViewMatrix(&camera, v26);
    v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 128LL))(*((_QWORD *)this->visualEngine.px
                                                                                                 + 1));
    RBX::Graphics::RenderCamera::setProjectionOrtho(&camera, (float)v12, -1.0, 1.0, v28, *(_BYTE *)(v27 + 57));
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64, __int64, __int64, _QWORD, _QWORD, float))context->_vptr$DeviceContext
     + 6))(
      context,
      v35,
      1,
      1,
      0,
      0,
      (float)v30);
    RBX::Graphics::ProfilerRenderer::render(this->profilerRenderer.px, context, &camera);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *))context->_vptr$DeviceContext + 7))(context);
    RBX::Profiler::leaveRegion(token, enterTimestamp);
    RBX::Profiler::leaveRegion(v34, v33);
  }
}


// Address: 0x1f86670 | Name: _ZN3RBX8Graphics10RenderView13renderPerformEdNS_10RenderTypeE
void __fastcall RBX::Graphics::RenderView::renderPerform(
        RBX::Graphics::RenderView *this,
        double a2,
        double timeJobStart,
        RBX::RenderType renderType)
{
  RBX::Graphics::Framebuffer *v4; // rax

  v4 = (RBX::Graphics::Framebuffer *)(*(__int64 (__fastcall **)(_QWORD, double, double))(**((_QWORD **)this->visualEngine.px
                                                                                          + 1)
                                                                                       + 64LL))(
                                       *((_QWORD *)this->visualEngine.px + 1),
                                       a2,
                                       timeJobStart);
  RBX::Graphics::RenderView::renderPerformImpl(this, a2, v4, renderType);
}


// Address: 0x1f866a0 | Name: _ZN3RBX8Graphics10RenderView17renderPerformImplEdPNS0_11FramebufferENS_10RenderTypeE
void __fastcall RBX::Graphics::RenderView::renderPerformImpl(
        RBX::Graphics::RenderView *this,
        double timeJobStart,
        RBX::Graphics::Framebuffer *mainFramebuffer,
        RBX::RenderType renderType,
        float a5,
        double a6,
        double a7,
        double a8,
        double a9,
        float a10)
{
  RBX::Profiler::Token v11; // r13
  uint64_t v12; // r15
  unsigned int v13; // r12d
  RBX::Graphics::AdornRender *Adorn; // rbx
  RBX::Graphics::VisualEngine *px; // rsi
  __int64 *i; // rbx
  __int64 v17; // rdi
  int TextureAnisotropy; // eax
  __int64 v19; // rsi
  bool doScreenshot; // bl
  float v21; // xmm0_4
  void (__fastcall *v22)(boost::function2<void,void *,void *>::dummy *); // rcx
  char v23; // bl
  RBX::Graphics::Framebuffer *v24; // r12
  RBX::Graphics::Device *v25; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v26; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v27; // xmm0
  boost::detail::sp_counted_base *pi; // rbp
  volatile signed __int32 *v29; // rbp
  RBX::Graphics::Device *v30; // rbp
  RBX::Graphics::Device *v31; // rsi
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v32; // rax
  volatile signed __int32 *v33; // rbx
  boost::detail::sp_counted_base *v34; // rbp
  volatile signed __int32 *v35; // rbp
  RBX::Profiler::Token v36; // r15
  uint64_t v37; // r14
  __int64 v38; // rax
  RBX::Graphics::VisualEngine *v39; // rbx
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  float v43; // xmm0_4
  RBX::Graphics::SceneManager *v44; // rbp
  RBX::Graphics::Framebuffer *v45; // r8
  __int64 v46; // rbp
  unsigned int v47; // r14d
  __int64 v48; // rax
  float *v49; // r12
  float *v50; // r14
  unsigned __int64 k; // r13
  RBX::Graphics::VertexStreamer *VertexStreamer; // r14
  int ViewWidth; // r15d
  int ViewHeight; // eax
  RBX::Graphics::Framebuffer *frameCaptureFB; // rdx
  RBX::Profiler::Token v56; // rbx
  uint64_t v57; // rbp
  RBX::Graphics::Framebuffer *v58; // r15
  __m128 vrHeadScale_low; // xmm1
  unsigned int *v60; // rbx
  void (__fastcall *v61)(boost::function2<void,void *,void *>::dummy *); // rax
  RBX::Profiler::Token v62; // r14
  uint64_t v63; // r12
  RBX::Graphics::Device *v64; // rsi
  boost::shared_ptr<RBX::Graphics::Texture> v65; // rax
  boost::shared_ptr<RBX::Graphics::Texture> v66; // xmm0
  boost::detail::sp_counted_base *v67; // rbp
  volatile signed __int32 *v68; // rbp
  double v69; // xmm0_8
  double *m_buff; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer m_end; // rcx
  boost::circular_buffer<double,std::allocator<double> >::size_type m_size; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer m_last; // rdx
  double *v74; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v75; // rsi
  RBX::Profiler::Token v76; // rbx
  uint64_t v77; // r14
  double v78; // xmm0_8
  double *v79; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer v80; // rcx
  boost::circular_buffer<double,std::allocator<double> >::size_type v81; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v82; // rdx
  double *v83; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v84; // rsi
  double v85; // xmm0_8
  double *v86; // rax
  boost::circular_buffer<double,std::allocator<double> >::pointer v87; // rcx
  boost::circular_buffer<double,std::allocator<double> >::size_type v88; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v89; // rdx
  double *v90; // rdx
  boost::circular_buffer<double,std::allocator<double> >::pointer v91; // rsi
  RBX::Stats::Item **v92; // rax
  boost::detail::function::vtable_base *vtable; // rax
  void (__fastcall *v94)(boost::function2<void,void *,void *>::dummy *); // rcx
  double v95; // xmm0_8
  boost::detail::sp_counted_base *v96; // rbx
  RBX::Graphics::VisualEngine *v97; // rsi
  __int64 *v98; // rbx
  __int64 v99; // rdi
  float v100; // xmm1_4
  float v101; // xmm4_4
  RBX::Profiler::Token v102; // [rsp+10h] [rbp-4A8h]
  unsigned int category; // [rsp+1Ch] [rbp-49Ch]
  boost::scoped_ptr<RBX::Graphics::VisualEngine> *p_visualEngine; // [rsp+28h] [rbp-490h]
  uint64_t v106; // [rsp+30h] [rbp-488h]
  RBX::Graphics::DeviceContext *context; // [rsp+38h] [rbp-480h]
  volatile signed __int32 *v108; // [rsp+40h] [rbp-478h]
  RBX::Time arg2; // [rsp+50h] [rbp-468h]
  double arg2a; // [rsp+50h] [rbp-468h]
  float arg2b; // [rsp+50h] [rbp-468h]
  bool v113; // [rsp+68h] [rbp-450h]
  boost::shared_ptr<RBX::Graphics::Texture> texture; // [rsp+70h] [rbp-448h] BYREF
  void *ptr[2]; // [rsp+80h] [rbp-438h] BYREF
  __int64 j; // [rsp+90h] [rbp-428h]
  __int64 v117; // [rsp+98h] [rbp-420h]
  uint64_t enterTimestamp; // [rsp+A0h] [rbp-418h]
  RBX::Profiler::Token token; // [rsp+A8h] [rbp-410h]
  __m128 v120; // [rsp+B0h] [rbp-408h]
  double sec; // [rsp+C8h] [rbp-3F0h]
  RBX::Graphics::AdornRender *v122; // [rsp+D0h] [rbp-3E8h]
  double v123; // [rsp+D8h] [rbp-3E0h]
  G3D::Vector3 lastCol; // [rsp+E0h] [rbp-3D8h] BYREF
  G3D::Matrix4 value; // [rsp+F0h] [rbp-3C8h] BYREF
  RBX::Graphics::RenderCamera color; // [rsp+130h] [rbp-388h] BYREF
  G3D::Matrix4 v127; // [rsp+330h] [rbp-188h] BYREF
  RBX::Graphics::Renderbuffer depth; // [rsp+370h] [rbp-148h] BYREF
  char v129; // [rsp+450h] [rbp-68h] BYREF
  _BYTE v130[76]; // [rsp+46Ch] [rbp-4Ch] BYREF

  v123 = timeJobStart;
  if ( !(_BYTE)byte_2AB8128 && __cxa_guard_acquire(&byte_2AB8128) )
  {
    qword_2AB8120 = RBX::Profiler::getToken("Render", "Perform", -1);
    __cxa_guard_release(&byte_2AB8128);
  }
  v11 = qword_2AB8120;
  v12 = RBX::Profiler::enterRegion(qword_2AB8120);
  v13 = RBX::Memory::setCurrentCategory(dword_2AB82E8);
  if ( this->dataModel.px )
  {
    sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    if ( byte_285E030 )
      FLog::FastLog(byte_285E030, "Render perform start", 0);
    Adorn = RBX::Graphics::VisualEngine::getAdorn(this->visualEngine.px);
    (*(void (__fastcall **)(RBX::Graphics::AdornRender *))(*(_QWORD *)Adorn + 56LL))(Adorn);
    v122 = Adorn;
    p_visualEngine = &this->visualEngine;
    px = this->visualEngine.px;
    RBX::Graphics::VisualEngine::getWindowAdorns((RBX::Graphics::VisualEngine *)ptr);
    for ( i = (__int64 *)ptr[0]; i != ptr[1]; ++i )
    {
      v17 = *i;
      if ( !stru_2AB8030.value || v17 )
        (*(void (__fastcall **)(__int64, RBX::Graphics::VisualEngine *))(*(_QWORD *)v17 + 56LL))(v17, px);
    }
    context = (RBX::Graphics::DeviceContext *)(*(__int64 (__fastcall **)(_QWORD, RBX::Graphics::VisualEngine *))(**((_QWORD **)p_visualEngine->px + 1) + 48LL))(
                                                *((_QWORD *)p_visualEngine->px + 1),
                                                px);
    if ( !context )
    {
      v21 = 0.0;
LABEL_125:
      arg2b = v21;
      (*(void (__fastcall **)(RBX::Graphics::AdornRender *))(*(_QWORD *)v122 + 64LL))(v122);
      v97 = p_visualEngine->px;
      RBX::Graphics::VisualEngine::getWindowAdorns((RBX::Graphics::VisualEngine *)&color);
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
        *(_OWORD *)ptr = 0;
        j = 0;
      }
      v98 = *(__int64 **)&color.position.x;
      ptr[0] = *(void **)&color.position.x;
      ptr[1] = *(void **)&color.position.z;
      for ( j = *(_QWORD *)&color.direction.y; v98 != ptr[1]; ++v98 )
      {
        v99 = *v98;
        if ( !stru_2AB8030.value || v99 )
          (*(void (__fastcall **)(__int64, RBX::Graphics::VisualEngine *))(*(_QWORD *)v99 + 64LL))(v99, v97);
      }
      v100 = (RBX::Time::now<(RBX::Time::SampleMethod)2>() - v123) * 1000.0;
      this->totalRenderTime = v100;
      if ( byte_285E030 )
        FLog::FastLogF(
          byte_285E030,
          "Render perform end. Delta: %f, Total %f, Present: %f, Prepare: %f",
          v100,
          arg2b,
          this->prepareTime,
          v101);
      if ( ptr[0] )
      {
        ptr[1] = ptr[0];
        operator delete(ptr[0]);
      }
      goto LABEL_136;
    }
    RBX::Graphics::TextureAtlas::upload(*((RBX::Graphics::TextureAtlas **)p_visualEngine->px + 223));
    RBX::Graphics::SceneUpdater::updatePerform(*((RBX::Graphics::SceneUpdater **)p_visualEngine->px + 202), context);
    RBX::Graphics::MaterialGenerator::garbageCollectIncremental(*((RBX::Graphics::MaterialGenerator **)p_visualEngine->px
                                                                + 227));
    RBX::Graphics::TextureManager::garbageCollectIncremental(*((RBX::Graphics::TextureManager **)p_visualEngine->px + 204));
    if ( stru_2A1B9A0.value )
      RBX::Graphics::VideoManager::garbageCollectIncremental(*((RBX::Graphics::VideoManager **)p_visualEngine->px + 205));
    RBX::Graphics::MeshManager::garbageCollectIncremental(
      *((RBX::Graphics::MeshManager **)p_visualEngine->px + 211),
      10);
    this->didProcessPendingTextures = RBX::Graphics::TextureManager::hasPendingRequests(*((const RBX::Graphics::TextureManager **)p_visualEngine->px
                                                                                        + 204));
    RBX::Graphics::TextureManager::processPendingRequests(*((RBX::Graphics::TextureManager **)this->visualEngine.px + 204));
    if ( stru_2A1B9A0.value )
      RBX::Graphics::VideoManager::processPendingRequests(*((RBX::Graphics::VideoManager **)p_visualEngine->px + 205));
    RBX::Graphics::MeshManager::processPendingRequests(*((RBX::Graphics::MeshManager **)p_visualEngine->px + 211));
    v106 = v12;
    category = v13;
    TextureAnisotropy = RBX::FrameRateManager::getTextureAnisotropy(*((const RBX::FrameRateManager_0 **)p_visualEngine->px
                                                                    + 208));
    v19 = 1;
    if ( TextureAnisotropy > 0 )
      v19 = (unsigned int)TextureAnisotropy;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64))context->_vptr$DeviceContext + 2))(context, v19);
    RBX::Graphics::TextureCompositor::render(*((RBX::Graphics::TextureCompositor **)p_visualEngine->px + 203), context);
    RBX::Graphics::VisualEngine::renderGuiScene(p_visualEngine->px, context);
    texture = 0;
    if ( this->inScreenshot )
    {
      doScreenshot = 0;
    }
    else
    {
      doScreenshot = this->doScreenshot;
      this->doScreenshot = 0;
    }
    v113 = doScreenshot;
    if ( doScreenshot || !stru_2B13310.value )
    {
      if ( !stru_2B13310.value )
      {
LABEL_26:
        v23 = 0;
        v24 = 0;
        v108 = 0;
        goto LABEL_45;
      }
    }
    else
    {
      v22 = boost::function2<void,void *,void *>::dummy::nonnull;
      if ( !this->frameDataCallback.vtable )
        v22 = 0;
      if ( !v22 )
        goto LABEL_26;
    }
    v25 = this->device.px;
    v26 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&color,
            (RBX::Graphics::Texture::Type)v25,
            RBX::Graphics::Texture::Format::Format_R8,
            *((_DWORD *)mainFramebuffer + 18),
            *((_DWORD *)mainFramebuffer + 14),
            (RBX::Graphics::Texture::Usage)*((_DWORD *)mainFramebuffer + 15));
    v27 = *(boost::shared_ptr<RBX::Graphics::Texture> *)&color.position.x;
    a5 = 0.0;
    *(_OWORD *)&color.position.x = 0;
    pi = texture.pn.pi_;
    texture = v27;
    if ( pi )
    {
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
         + 2))(
          pi,
          v25,
          v26.pn.pi_);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
    }
    v29 = *(volatile signed __int32 **)&color.position.z;
    if ( *(_QWORD *)&color.position.z )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&color.position.z + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v29 + 16LL))(
          v29,
          v25,
          v26.pn.pi_);
        if ( !_InterlockedSub(v29 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
      }
    }
    v30 = this->device.px;
    RBX::Graphics::Renderbuffer::Renderbuffer((RBX::Graphics::Renderbuffer *)&color, &texture);
    RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
    v31 = v30;
    v32 = RBX::Graphics::Device::createFramebuffer(v30, (const RBX::Graphics::Renderbuffer *)&color, &depth);
    v33 = *(volatile signed __int32 **)&value.elt[0][2];
    v24 = *(RBX::Graphics::Framebuffer **)&value.elt[0][0];
    *(_OWORD *)&value.elt[0][0] = 0;
    v34 = depth.texture.pn.pi_;
    if ( depth.texture.pn.pi_ )
    {
      if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base
         + 2))(
          v34,
          v31,
          v32.pn.pi_);
        if ( !_InterlockedSub(&v34->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
      }
    }
    v108 = v33;
    v35 = *(volatile signed __int32 **)&color.position.z;
    if ( *(_QWORD *)&color.position.z )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&color.position.z + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v35 + 16LL))(
          v35,
          v31,
          v32.pn.pi_);
        if ( !_InterlockedSub(v35 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 24LL))(v35);
      }
    }
    v23 = 1;
LABEL_45:
    v117 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)p_visualEngine->px + 1) + 72LL))(*((_QWORD *)p_visualEngine->px
                                                                                              + 1));
    if ( v117 )
    {
      v102 = v11;
      if ( !(_BYTE)byte_2AB8138 && __cxa_guard_acquire(&byte_2AB8138) )
      {
        qword_2AB8130 = RBX::Profiler::getToken("GPU", "Scene", -1);
        __cxa_guard_release(&byte_2AB8138);
      }
      v36 = qword_2AB8130;
      v37 = RBX::Profiler::enterRegion(qword_2AB8130);
      v38 = *(_QWORD *)v117;
      token = v36;
      enterTimestamp = v37;
      (*(void (__fastcall **)(RBX::Graphics::Renderbuffer *))(v38 + 48))(&depth);
      v39 = p_visualEngine->px;
      v40 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)p_visualEngine->px + 1) + 128LL))(*((_QWORD *)p_visualEngine->px
                                                                                                + 1));
      v42 = 0;
      if ( *(_BYTE *)(v40 + 9) )
      {
        LOBYTE(v42) = *(_BYTE *)(v40 + 59) == 0;
        v43 = flt_490358[v42];
      }
      else
      {
        v43 = 0.5;
      }
      v46 = v117;
      LOBYTE(v41) = *(_BYTE *)(v40 + 59) == 0;
      v47 = *(_DWORD *)((*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v117 + 40LL))(
                          v117,
                          0,
                          v41,
                          v42)
                      + 56);
      v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v46 + 40LL))(v46, 0);
      RBX::Graphics::SceneManager::renderBegin(
        *((RBX::Graphics::SceneManager **)p_visualEngine->px + 207),
        context,
        v47,
        *(_DWORD *)(v48 + 60),
        (const RBX::Graphics::RenderCamera *)((char *)v39 + 528));
      v49 = (float *)&v129;
      v50 = (float *)v130;
      for ( k = 0; k < 2; ++k )
      {
        if ( !(_BYTE)byte_2AB8148 && __cxa_guard_acquire(&byte_2AB8148) )
        {
          qword_2AB8140 = RBX::Profiler::getToken("GPU", "Eye", -1);
          __cxa_guard_release(&byte_2AB8148);
        }
        v56 = qword_2AB8140;
        v57 = RBX::Profiler::enterRegion(qword_2AB8140);
        v58 = (RBX::Graphics::Framebuffer *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v117 + 40LL))(
                                              v117,
                                              (unsigned int)k);
        vrHeadScale_low = (__m128)LODWORD(this->vrHeadScale);
        vrHeadScale_low.m128_f32[0] = vrHeadScale_low.m128_f32[0] * 3.3333333;
        v120 = _mm_mul_ps(_mm_shuffle_ps(vrHeadScale_low, vrHeadScale_low, 224), (__m128)*((unsigned __int64 *)v49 - 1));
        vrHeadScale_low.m128_f32[0] = vrHeadScale_low.m128_f32[0] * *v49;
        memcpy(&color, (char *)this->visualEngine.px + 16, sizeof(color));
        *(_QWORD *)&lastCol.x = v120.m128_u64[0] ^ 0x8000000080000000LL;
        LODWORD(lastCol.z) = *(_OWORD *)&_mm_xor_pd((__m128d)vrHeadScale_low, *(__m128d *)&stru_3E4970.x);
        G3D::Matrix4::Matrix4(&v127, (const G3D::Matrix3 *)&xmmword_58DF90, &lastCol);
        G3D::Matrix4::operator*(&value, &v127, &color.view);
        RBX::Graphics::RenderCamera::setViewMatrix(&color, &value);
        a5 = *(v50 - 2);
        RBX::Graphics::RenderCamera::setProjectionPerspective(&color, a5, *(v50 - 1), *v50, 5000.0, v43, a10);
        RBX::Graphics::SceneManager::renderView(
          *((RBX::Graphics::SceneManager **)p_visualEngine->px + 207),
          context,
          v58,
          &color,
          0);
        RBX::Profiler::leaveRegion(v56, v57);
        v49 += 3;
        v50 += 4;
      }
      RBX::Graphics::SceneManager::renderEnd(*((RBX::Graphics::SceneManager **)p_visualEngine->px + 207));
      if ( v130[20] )
        RBX::Graphics::RenderView::drawVRWindow(this, context);
      RBX::Profiler::leaveRegion(token, enterTimestamp);
      v11 = v102;
    }
    else
    {
      v44 = (RBX::Graphics::SceneManager *)*((_QWORD *)p_visualEngine->px + 207);
      if ( renderType == RBX::RenderType::RenderType_FullPass )
      {
        v45 = 0;
        if ( v23 )
          v45 = v24;
        RBX::Graphics::SceneManager::renderScene(
          *((RBX::Graphics::SceneManager **)p_visualEngine->px + 207),
          context,
          mainFramebuffer,
          (const RBX::Graphics::RenderCamera *)((char *)p_visualEngine->px + 16),
          v45);
      }
      else
      {
        VertexStreamer = RBX::Graphics::VisualEngine::getVertexStreamer(p_visualEngine->px);
        ViewWidth = RBX::Graphics::VisualEngine::getViewWidth(p_visualEngine->px);
        ViewHeight = RBX::Graphics::VisualEngine::getViewHeight(p_visualEngine->px);
        frameCaptureFB = 0;
        if ( v23 )
          frameCaptureFB = v24;
        RBX::Graphics::SceneManager::renderScene2d(
          v44,
          context,
          VertexStreamer,
          mainFramebuffer,
          ViewWidth,
          ViewHeight,
          (const RBX::Graphics::RenderCamera *)((char *)p_visualEngine->px + 16),
          frameCaptureFB);
      }
      RBX::Graphics::VisualEngine::renderScene2dForWindows(p_visualEngine->px, context);
    }
    if ( v113 )
    {
      v60 = (unsigned int *)mainFramebuffer;
      if ( stru_2B13310.value )
      {
LABEL_83:
        arg2.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
        v69 = (arg2.sec - sec) * 1000.0;
        m_buff = this->performAverage.buffer.m_buff;
        m_end = this->performAverage.buffer.m_end;
        m_size = this->performAverage.buffer.m_size;
        v12 = v106;
        v13 = category;
        if ( m_end - m_buff == m_size )
        {
          if ( this->performAverage.buffer.m_end != m_buff )
          {
            m_last = this->performAverage.buffer.m_last;
            *m_last = v69;
            v74 = m_last + 1;
            this->performAverage.buffer.m_last = v74;
            if ( v74 == m_end )
            {
              this->performAverage.buffer.m_last = m_buff;
              this->performAverage.buffer.m_first = m_buff;
            }
            else
            {
              this->performAverage.buffer.m_first = v74;
            }
          }
        }
        else
        {
          v75 = this->performAverage.buffer.m_last;
          *v75++ = v69;
          this->performAverage.buffer.m_last = v75;
          if ( v75 == m_end )
            this->performAverage.buffer.m_last = m_buff;
          this->performAverage.buffer.m_size = m_size + 1;
        }
        if ( this->videoFrameVertexStreamer.px )
          RBX::Graphics::RenderView::drawRecordingFrame(this, context);
        RBX::Graphics::RenderView::drawProfiler(this, context);
        if ( !(_BYTE)byte_2AB8168 && __cxa_guard_acquire(&byte_2AB8168) )
        {
          qword_2AB8160 = RBX::Profiler::getToken("Render", "Present", -1);
          __cxa_guard_release(&byte_2AB8168);
          v12 = v106;
          v13 = category;
        }
        v76 = qword_2AB8160;
        v77 = RBX::Profiler::enterRegion(qword_2AB8160);
        (*(void (__fastcall **)(_QWORD, double))(**((_QWORD **)p_visualEngine->px + 1) + 56LL))(
          *((_QWORD *)p_visualEngine->px + 1),
          v69);
        RBX::Graphics::BufferPool::endFrame(*((RBX::Graphics::BufferPool **)p_visualEngine->px + 212));
        RBX::Profiler::onFrameGpu();
        v78 = (RBX::Time::now<(RBX::Time::SampleMethod)2>().sec - arg2.sec) * 1000.0;
        v79 = this->presentAverage.buffer.m_buff;
        v80 = this->presentAverage.buffer.m_end;
        v81 = this->presentAverage.buffer.m_size;
        if ( v80 - v79 == v81 )
        {
          if ( this->presentAverage.buffer.m_end != v79 )
          {
            v82 = this->presentAverage.buffer.m_last;
            *v82 = v78;
            v83 = v82 + 1;
            this->presentAverage.buffer.m_last = v83;
            if ( v83 == v80 )
            {
              this->presentAverage.buffer.m_last = v79;
              this->presentAverage.buffer.m_first = v79;
            }
            else
            {
              this->presentAverage.buffer.m_first = v83;
            }
          }
        }
        else
        {
          v84 = this->presentAverage.buffer.m_last;
          *v84++ = v78;
          this->presentAverage.buffer.m_last = v84;
          if ( v84 == v80 )
            this->presentAverage.buffer.m_last = v79;
          this->presentAverage.buffer.m_size = v81 + 1;
        }
        arg2a = v78;
        v120.m128_i32[0] = (*(float (__fastcall **)(_QWORD))(**((_QWORD **)p_visualEngine->px + 1) + 136LL))(*((_QWORD *)p_visualEngine->px + 1));
        v85 = v120.m128_f32[0];
        v86 = this->gpuAverage.buffer.m_buff;
        v87 = this->gpuAverage.buffer.m_end;
        v88 = this->gpuAverage.buffer.m_size;
        if ( v87 - v86 == v88 )
        {
          if ( this->gpuAverage.buffer.m_end != v86 )
          {
            v89 = this->gpuAverage.buffer.m_last;
            *v89 = v85;
            v90 = v89 + 1;
            this->gpuAverage.buffer.m_last = v90;
            if ( v90 == v87 )
            {
              this->gpuAverage.buffer.m_last = v86;
              this->gpuAverage.buffer.m_first = v86;
            }
            else
            {
              this->gpuAverage.buffer.m_first = v90;
            }
          }
        }
        else
        {
          v91 = this->gpuAverage.buffer.m_last;
          *v91++ = v85;
          this->gpuAverage.buffer.m_last = v91;
          if ( v91 == v87 )
            this->gpuAverage.buffer.m_last = v86;
          this->gpuAverage.buffer.m_size = v88 + 1;
        }
        v92 = (RBX::Stats::Item **)RBX::Stats::PerformanceStatsItem::getFromDataModel((RBX::DataModel *)this->dataModel.px);
        if ( v92 )
        {
          *(_QWORD *)&v85 = v120.m128_u32[0];
          RBX::Stats::PerformanceStatsItem::setLatestRenderTime(v92, v120.m128_f32[0], a5);
        }
        if ( v113 )
          RBX::Graphics::RenderView::saveScreenshot(this, (RBX::Graphics::Texture *)texture.px);
        vtable = this->frameDataCallback.vtable;
        v94 = boost::function2<void,void *,void *>::dummy::nonnull;
        if ( !vtable )
          v94 = 0;
        if ( v94 )
        {
          if ( !vtable )
          {
            std::runtime_error::runtime_error((std::runtime_error *)&color, "call to empty boost::function");
            *(_QWORD *)&color.position.x = off_2875ED8;
            boost::throw_exception<boost::bad_function_call>((const boost::bad_function_call *)&color);
          }
          (*(void (__fastcall **)(boost::detail::function::function_buffer *, RBX::Graphics::Device *, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, double))(((unsigned __int64)vtable & 0xFFFFFFFFFFFFFFFELL) + 8))(
            &this->frameDataCallback.functor,
            this->device.px,
            texture.px,
            v85);
        }
        RBX::Profiler::leaveRegion(v76, v77);
        v95 = arg2a;
        if ( v108 )
        {
          if ( !_InterlockedSub(v108 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v108 + 16LL))(v108, arg2a);
            v95 = arg2a;
            if ( !_InterlockedSub(v108 + 3, 1u) )
            {
              (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v108 + 24LL))(v108, arg2a);
              v95 = arg2a;
            }
          }
        }
        v96 = texture.pn.pi_;
        if ( texture.pn.pi_ )
        {
          if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v96->_vptr$sp_counted_base + 2))(
              v96,
              v95);
            v95 = arg2a;
            if ( !_InterlockedSub(&v96->weak_count_, 1u) )
            {
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v96->_vptr$sp_counted_base + 3))(
                v96,
                arg2a);
              v95 = arg2a;
            }
          }
        }
        v21 = v95;
        goto LABEL_125;
      }
    }
    else
    {
      v61 = boost::function2<void,void *,void *>::dummy::nonnull;
      if ( !this->frameDataCallback.vtable )
        v61 = 0;
      v60 = (unsigned int *)mainFramebuffer;
      if ( stru_2B13310.value || !v61 )
        goto LABEL_83;
    }
    if ( !(_BYTE)byte_2AB8158 && __cxa_guard_acquire(&byte_2AB8158) )
    {
      qword_2AB8150 = RBX::Profiler::getToken("Render", "FrameCapture", -1);
      __cxa_guard_release(&byte_2AB8158);
      v60 = (unsigned int *)mainFramebuffer;
    }
    v62 = qword_2AB8150;
    v63 = RBX::Profiler::enterRegion(qword_2AB8150);
    v64 = this->device.px;
    v65 = RBX::Graphics::Device::createTexture(
            (RBX::Graphics::Device *)&color,
            (RBX::Graphics::Texture::Type)v64,
            RBX::Graphics::Texture::Format::Format_R8,
            v60[18],
            v60[14],
            (RBX::Graphics::Texture::Usage)v60[15]);
    v66 = *(boost::shared_ptr<RBX::Graphics::Texture> *)&color.position.x;
    a5 = 0.0;
    *(_OWORD *)&color.position.x = 0;
    v67 = texture.pn.pi_;
    texture = v66;
    if ( v67 )
    {
      if ( !_InterlockedSub(&v67->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base
         + 2))(
          v67,
          v64,
          v65.pn.pi_);
        if ( !_InterlockedSub(&v67->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v67->_vptr$sp_counted_base + 3))(v67);
      }
    }
    v68 = *(volatile signed __int32 **)&color.position.z;
    if ( *(_QWORD *)&color.position.z )
    {
      if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&color.position.z + 8LL), 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v68 + 16LL))(
          v68,
          v64,
          v65.pn.pi_);
        if ( !_InterlockedSub(v68 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 24LL))(v68);
      }
    }
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, unsigned int *, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, _QWORD, _QWORD))context->_vptr$DeviceContext
     + 3))(
      context,
      v60,
      texture.px,
      0,
      0);
    RBX::Profiler::leaveRegion(v62, v63);
    goto LABEL_83;
  }
LABEL_136:
  RBX::Memory::setCurrentCategory(v13);
  RBX::Profiler::leaveRegion(v11, v12);
}


// Address: 0x1f87a30 | Name: _ZN3RBX8Graphics10RenderView14saveScreenshotEPNS0_7TextureE
void __fastcall RBX::Graphics::RenderView::saveScreenshot(
        RBX::Graphics::RenderView *this,
        RBX::Graphics::Texture *texture)
{
  boost::shared_ptr<RBX::DataModel>::element_type *px; // rbp
  boost::detail::sp_counted_base *pi; // r15
  G3D::GImage *v4; // rbx
  boost::weak_ptr<RBX::DataModel>::element_type *v5; // r12
  boost::detail::sp_counted_base *v6; // rbx
  boost::detail::sp_counted_base *v7; // rdi
  volatile signed __int32 *v8; // rbx
  boost::detail::sp_counted_base *v9; // rbx
  boost::weak_ptr<RBX::DataModel> a3; // [rsp+0h] [rbp-88h] BYREF
  boost::detail::shared_count v11; // [rsp+10h] [rbp-78h] BYREF
  boost::weak_ptr<RBX::DataModel> dm; // [rsp+18h] [rbp-70h] BYREF
  __int64 a4; // [rsp+28h] [rbp-60h] BYREF
  boost::detail::sp_counted_base *v14; // [rsp+30h] [rbp-58h]
  boost::detail::sp_counted_base *a2; // [rsp+38h] [rbp-50h] BYREF
  boost::detail::sp_counted_base *v16; // [rsp+40h] [rbp-48h]
  boost::thread other; // [rsp+48h] [rbp-40h] BYREF

  px = this->dataModel.px;
  dm.px = px;
  pi = this->dataModel.pn.pi_;
  dm.pn.pi_ = pi;
  if ( pi )
    _InterlockedAdd(&pi->weak_count_, 1u);
  if ( !texture )
  {
    RBX::Graphics::saveScreenshotFailed(&dm);
    if ( !pi )
      return;
    goto LABEL_25;
  }
  v4 = (G3D::GImage *)operator new(0x20u);
  G3D::GImage::GImage(v4, *((_DWORD *)texture + 16), *((_DWORD *)texture + 17), 4);
  a3.pn.pi_ = (boost::detail::sp_counted_base *)v4;
  v11.pi_ = 0;
  boost::detail::sp_pointer_construct<G3D::GImage,G3D::GImage>((boost::shared_ptr<G3D::GImage> *)&a3.pn, v4, &v11);
  v5 = (boost::weak_ptr<RBX::DataModel>::element_type *)RBX::Time::epochTimeMs();
  if ( (*(unsigned __int8 (__fastcall **)(RBX::Graphics::Texture *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)texture + 48LL))(
         texture,
         0,
         0,
         *(_QWORD *)&a3.pn.pi_->use_count_,
         (unsigned int)(4 * a3.pn.pi_[1].use_count_ * HIDWORD(a3.pn.pi_[1]._vptr$sp_counted_base))) )
  {
    this->inScreenshot = 1;
    if ( *((_DWORD *)texture + 15) == 4 )
      G3D::GImage::swapRGB((G3D::GImage *)a3.pn.pi_);
    if ( *(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)this->device.px + 128LL))(this->device.px)
                  + 58) )
      G3D::GImage::flipVertical((G3D::GImage *)a3.pn.pi_);
    a2 = a3.pn.pi_;
    v16 = v11.pi_;
    if ( v11.pi_ )
      _InterlockedAdd(&v11.pi_->use_count_, 1u);
    a4 = (__int64)px;
    v14 = pi;
    if ( pi )
      _InterlockedAdd(&pi->weak_count_, 1u);
    a3.px = v5;
    boost::thread::thread<void (RBX::Graphics::RenderView::*)(boost::shared_ptr<G3D::GImage>,boost::weak_ptr<RBX::DataModel>,long),RBX::Graphics::RenderView*,boost::shared_ptr<G3D::GImage>,boost::weak_ptr<RBX::DataModel>,long>(
      &other,
      RBX::Graphics::RenderView::saveScreenshotThread,
      0,
      (boost::shared_ptr<G3D::GImage>)__PAIR128__(&a2, (unsigned __int64)this),
      a3,
      (__int64)&a4);
    boost::thread::operator=(&this->screenshotThread, &other);
    boost::thread::detach(&other);
    v6 = other.thread_info.pn.pi_;
    if ( other.thread_info.pn.pi_ )
    {
      if ( !_InterlockedSub(&other.thread_info.pn.pi_->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 2))(v6);
        if ( !_InterlockedSub(&v6->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))v6->_vptr$sp_counted_base + 3))(v6);
      }
    }
    v7 = v14;
    if ( v14 && !_InterlockedSub(&v14->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v7->_vptr$sp_counted_base + 3))(v7);
    v8 = (volatile signed __int32 *)v16;
    if ( v16 )
    {
      if ( !_InterlockedSub(&v16->use_count_, 1u) )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
        if ( !_InterlockedSub(v8 + 3, 1u) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 24LL))(v8);
      }
    }
  }
  else
  {
    RBX::Graphics::saveScreenshotFailed(&dm);
  }
  v9 = v11.pi_;
  if ( v11.pi_ )
  {
    if ( !_InterlockedSub(&v11.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 2))(v9);
      if ( !_InterlockedSub(&v9->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v9->_vptr$sp_counted_base + 3))(v9);
    }
  }
  pi = dm.pn.pi_;
  if ( dm.pn.pi_ )
  {
LABEL_25:
    if ( !_InterlockedSub(&pi->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
  }
}


// Address: 0x1f87dd0 | Name: _ZN3RBX8Graphics10RenderView8buildGuiEb
void __fastcall RBX::Graphics::RenderView::buildGui(RBX::Graphics::RenderView *this, bool buildInGameGui)
{
  RBX::DataModel *px; // rdi
  int v3; // ecx
  __int128 v4; // [rsp+0h] [rbp-28h] BYREF
  void *ptr; // [rsp+10h] [rbp-18h]

  px = (RBX::DataModel *)this->dataModel.px;
  if ( px )
  {
    v3 = *((_DWORD *)px + 492);
    if ( v3 != 2 )
    {
      v4 = 0;
      ptr = 0;
      RBX::DataModel::startCoreScripts(
        px,
        (RBX::DataModel::CorescriptLoadContext)(2 * (v3 == 3)),
        buildInGameGui,
        (const std::string *)&v4);
      if ( (v4 & 1) != 0 )
        operator delete(ptr);
    }
  }
}


// Address: 0x1f87e60 | Name: _ZN3RBX8Graphics10RenderView17prepareSceneGraphEv
void __fastcall RBX::Graphics::RenderView::prepareSceneGraph(RBX::Graphics::RenderView *this)
{
  RBX::Graphics::VisualEngine *px; // rax
  RBX::ContentProvider *v3; // r14
  boost::posix_time::ptime v4; // rax
  bool v5; // zf
  unsigned __int64 v6; // r12
  boost::posix_time::ptime v7; // rax
  char *v8; // rdi
  RBX::Workspace *v9; // rdi
  RBX::Graphics::AdornRender *Adorn; // rax
  RBX::Graphics::VisualEngine *v11; // rax
  RBX::Graphics::TextureManager *v12; // rdi
  RBX::Graphics::DeviceContext *v13; // rax
  bool v14; // r12
  FLog::Channel v15; // bp
  _BOOL8 isRequestQueueEmpty; // rdx
  FLog::Channel v17; // bp
  bool isQueueEmpty; // al
  RBX *exception; // rbx
  __int64 v20; // [rsp+0h] [rbp-58h]
  boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000> rel_time; // [rsp+18h] [rbp-40h] BYREF
  void *arg0; // [rsp+20h] [rbp-38h]

  RBX::Graphics::SceneUpdater::setComputeLightingEnabled(
    *((RBX::Graphics::SceneUpdater **)this->visualEngine.px + 202),
    0);
  px = this->visualEngine.px;
  v20 = *((_QWORD *)px + 214);
  v3 = (RBX::ContentProvider *)*((_QWORD *)px + 215);
  do
  {
    if ( byte_2A34A1C )
      FLog::FastLog(byte_2A34A1C, "Waiting for content to load", 0);
    v4.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
    if ( (unsigned __int64)(v4.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) > 2 )
    {
      v4.time_.time_count_.value_ -= 210866803200000000LL;
    }
    else if ( (unsigned __int64)(v4.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) >= 3 )
    {
      v5 = v4.time_.time_count_.value_ == 0x82ED263D83A88000LL;
      v4.time_.time_count_.value_ = 0x7FFFFFFFFFFFFFFELL;
      if ( v5 )
        v4.time_.time_count_.value_ = 0x8000000000000000LL;
    }
    v6 = (unsigned __int128)(0x431BDE82D7B634DBLL * (__int128)v4.time_.time_count_.value_) >> 64;
    while ( !RBX::ContentProvider::isRequestQueueEmpty(v3) )
    {
      v7.time_.time_count_.value_ = boost::date_time::microsec_clock<boost::posix_time::ptime>::create_time(boost::date_time::c_time::gmtime).time_.time_count_.value_;
      if ( (unsigned __int64)(v7.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) > 2 )
      {
        LODWORD(v7.time_.time_count_.value_) += 2086109184;
      }
      else if ( (unsigned __int64)(v7.time_.time_count_.value_ - 0x7FFFFFFFFFFFFFFELL) >= 3 )
      {
        v5 = v7.time_.time_count_.value_ == 0x82ED263D83A88000LL;
        LODWORD(v7.time_.time_count_.value_) = -2;
        if ( v5 )
          LODWORD(v7.time_.time_count_.value_) = 0;
      }
      if ( SLODWORD(v7.time_.time_count_.value_) / 1000000 > (int)((v6 >> 63) + (v6 >> 18)) + 120LL )
      {
        exception = (RBX *)__cxa_allocate_exception(0x10u);
        RBX::runtime_error(exception, "Timeout while waiting for content - 120 seconds");
        __cxa_throw(
          exception,
          (struct type_info *)&`typeinfo for'std::runtime_error,
          (void (*)(void *))&std::runtime_error::~runtime_error);
      }
      rel_time.ticks_.value_ = 20000;
      boost::this_thread::sleep<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(&rel_time);
    }
    v8 = (char *)this->dataModel.px;
    if ( v8 )
      v9 = (RBX::Workspace *)RBX::ServiceProvider::refByClass<RBX::Workspace>((const RBX::ServiceProvider *)(v8 + 136))->px;
    else
      v9 = 0;
    RBX::Workspace::assemble(v9);
    RBX::Graphics::RenderView::renderPrepareImpl(this, 0, 0);
    Adorn = RBX::Graphics::VisualEngine::getAdorn(this->visualEngine.px);
    (*(void (__fastcall **)(RBX::Graphics::AdornRender *))(*(_QWORD *)Adorn + 64LL))(Adorn);
    while ( 1 )
    {
      v11 = this->visualEngine.px;
      v12 = (RBX::Graphics::TextureManager *)*((_QWORD *)v11 + 204);
      if ( !*((_DWORD *)v12 + 80) )
        break;
      RBX::Graphics::TextureManager::processPendingRequests(v12);
      rel_time.ticks_.value_ = 20000;
      boost::this_thread::sleep<boost::date_time::subsecond_duration<boost::posix_time::time_duration,1000l>>(&rel_time);
    }
    if ( !RBX::Graphics::TextureCompositor::isQueueEmpty(*((const RBX::Graphics::TextureCompositor **)v11 + 203)) )
    {
      v13 = (RBX::Graphics::DeviceContext *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1)
                                                                              + 48LL))(*((_QWORD *)this->visualEngine.px
                                                                                       + 1));
      if ( v13 )
      {
        RBX::Graphics::TextureCompositor::render(
          *((RBX::Graphics::TextureCompositor **)this->visualEngine.px + 203),
          v13);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 56LL))(*((_QWORD *)this->visualEngine.px
                                                                                           + 1));
      }
    }
    v14 = RBX::ContentProvider::isRequestQueueEmpty(v3)
       && !*(_DWORD *)(v20 + 152)
       && !RBX::Graphics::SceneUpdater::arePartsWaitingForAssets(*((RBX::Graphics::SceneUpdater **)this->visualEngine.px
                                                                 + 202))
       && RBX::Graphics::TextureCompositor::isQueueEmpty(*((const RBX::Graphics::TextureCompositor **)this->visualEngine.px
                                                         + 203))
       && *(_DWORD *)(*((_QWORD *)this->visualEngine.px + 204) + 320LL) == 0;
    v15 = byte_2A34A1C;
    if ( byte_2A34A1C )
    {
      isRequestQueueEmpty = RBX::ContentProvider::isRequestQueueEmpty(v3);
      FLog::FastLog(
        v15,
        "After render: Providers requests empty. Content: %u, Mesh: %u",
        (const void *)isRequestQueueEmpty,
        (const void *)(*(_DWORD *)(v20 + 152) == 0),
        0);
      v17 = byte_2A34A1C;
      if ( byte_2A34A1C )
      {
        arg0 = (void *)!RBX::Graphics::SceneUpdater::arePartsWaitingForAssets(*((RBX::Graphics::SceneUpdater **)this->visualEngine.px
                                                                              + 202));
        isQueueEmpty = RBX::Graphics::TextureCompositor::isQueueEmpty(*((const RBX::Graphics::TextureCompositor **)this->visualEngine.px
                                                                      + 203));
        FLog::FastLog(
          v17,
          "Parts not waiting for assets: %u, Texture Compositor Queue Empty: %u, Texture Manager Queue Empty: %u",
          arg0,
          (const void *)isQueueEmpty,
          (const void *)(*(_DWORD *)(*((_QWORD *)this->visualEngine.px + 204) + 320LL) == 0));
      }
    }
  }
  while ( !v14 );
  RBX::Graphics::SceneUpdater::setComputeLightingEnabled(
    *((RBX::Graphics::SceneUpdater **)this->visualEngine.px + 202),
    1);
}


// Address: 0x1f88260 | Name: _ZN3RBX8Graphics10RenderView11renderThumbEPhiibbRKNS_7ExtentsERx
void __fastcall RBX::Graphics::RenderView::renderThumb(
        RBX::Graphics::RenderView *this,
        unsigned __int8 *data,
        int width,
        unsigned int height,
        bool crop,
        bool allowDolly,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        float a13,
        const RBX::Extents *focusOnExtents,
        __int64 *sceneGraphLoadedTimestamp)
{
  __int64 v17; // r12
  double v19; // xmm4_8
  RBX::Vector2int16 *v20; // rax
  RBX::Graphics::Device *v21; // r13
  boost::shared_ptr<RBX::Graphics::Framebuffer>_0 v22; // rax
  double v23; // xmm4_8
  double v24; // xmm5_8
  boost::detail::sp_counted_base *pi; // rbp
  boost::detail::sp_counted_base *v26; // rbp
  char *v27; // rbp
  __int64 v28; // rbx
  size_t v29; // r13
  boost::detail::sp_counted_base *v30; // rcx
  __int64 v31; // rsi
  boost::detail::sp_counted_base *px; // r14
  __int64 v33; // rax
  __int64 v34; // rdx
  int v35; // esi
  __int64 v36; // rcx
  int v37; // r12d
  int v38; // r13d
  __int64 v39; // rsi
  int v40; // r15d
  char *v41; // rbx
  char *v42; // rbp
  boost::detail::sp_counted_base *v43; // rdi
  size_t v44; // r14
  void *v45; // rdi
  void *v46; // rbp
  char *v47; // rbp
  char *v48; // rbx
  int v49; // ecx
  char *v50; // rbx
  char *v51; // rbp
  volatile signed __int32 *v52; // rbx
  boost::detail::sp_counted_base *v53; // rbx
  std::runtime_error *exception; // rbp
  double v55; // xmm0_8
  struct _Unwind_Exception *v56; // rax
  struct _Unwind_Exception *v57; // rbx
  volatile signed __int32 *v58; // rbp
  boost::detail::sp_counted_base *v59; // rbp
  RBX::Graphics::Renderbuffer color; // [rsp+10h] [rbp-D8h] BYREF
  void *v61; // [rsp+30h] [rbp-B8h]
  void *v62; // [rsp+38h] [rbp-B0h]
  int v63; // [rsp+44h] [rbp-A4h]
  __int64 v64; // [rsp+48h] [rbp-A0h]
  size_t n; // [rsp+50h] [rbp-98h]
  __int64 v66; // [rsp+58h] [rbp-90h]
  __int64 v67; // [rsp+60h] [rbp-88h]
  __int64 v68; // [rsp+68h] [rbp-80h]
  void *src; // [rsp+70h] [rbp-78h]
  __int64 v70; // [rsp+78h] [rbp-70h]
  RBX::Graphics::Framebuffer *mainFramebuffer; // [rsp+80h] [rbp-68h]
  volatile signed __int32 *v72; // [rsp+88h] [rbp-60h]
  boost::shared_ptr<RBX::Graphics::Texture> texture; // [rsp+90h] [rbp-58h] BYREF
  RBX::Graphics::Renderbuffer depth; // [rsp+A0h] [rbp-48h] BYREF
  RBX::Vector2int16 v75; // 0:esi.4

  v17 = height;
  v61 = data;
  if ( byte_2A34A1C )
    FLog::FastLog(byte_2A34A1C, "Rendering thumbnail: populating scene graph, trigger resource load", 0);
  RBX::Graphics::RenderView::prepareSceneGraph(this);
  RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *sceneGraphLoadedTimestamp = RBX::Time::epochTimeMs();
  RBX::FrameRateManager::SubmitCurrentFrame(
    *((RBX::FrameRateManager_0 **)this->visualEngine.px + 208),
    1000.0,
    1000.0,
    0.0,
    v19);
  RBX::Graphics::SceneManager::computeMinimumSqDistance(
    *((RBX::Graphics::SceneManager **)this->visualEngine.px + 207),
    (const RBX::Graphics::RenderCamera *)((char *)this->visualEngine.px + 16));
  RBX::Graphics::VisualEngine::setViewport(this->visualEngine.px, width, v17);
  v20 = (RBX::Vector2int16 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->dataModel.px + 99) + 392LL))(*((_QWORD *)this->dataModel.px + 99));
  if ( v20 )
  {
    v75.y = v17;
    v75.x = width;
    RBX::Camera::setViewport(v20, v75);
  }
  RBX::Graphics::RenderView::renderPrepareImpl(this, 0, 0);
  if ( crop )
    RBX::Graphics::modifyThumbnailCamera(this->visualEngine.px, allowDolly, focusOnExtents);
  v21 = (RBX::Graphics::Device *)*((_QWORD *)this->visualEngine.px + 1);
  RBX::Graphics::Device::createTexture(
    (RBX::Graphics::Device *)&texture,
    (RBX::Graphics::Texture::Type)v21,
    RBX::Graphics::Texture::Format::Format_R8,
    3u,
    width,
    (RBX::Graphics::Texture::Usage)v17);
  RBX::Graphics::Renderbuffer::Renderbuffer(&color, &texture);
  RBX::Graphics::Renderbuffer::Renderbuffer(&depth);
  v22 = RBX::Graphics::Device::createFramebuffer(v21, &color, &depth);
  pi = depth.texture.pn.pi_;
  if ( depth.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&depth.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base
       + 2))(
        pi,
        v21,
        v22.pn.pi_);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v26 = color.texture.pn.pi_;
  if ( color.texture.pn.pi_ )
  {
    if ( !_InterlockedSub(&color.texture.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base
       + 2))(
        v26,
        v21,
        v22.pn.pi_);
      if ( !_InterlockedSub(&v26->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v26->_vptr$sp_counted_base + 3))(v26);
    }
  }
  RBX::Graphics::RenderView::renderPerformImpl(
    this,
    0.0,
    mainFramebuffer,
    RBX::RenderType::RenderType_FullPass,
    0.0,
    1000.0,
    0.0,
    v23,
    v24,
    a13);
  v27 = (char *)v61;
  v28 = (unsigned int)(4 * width);
  if ( !(*(unsigned __int8 (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *, _QWORD, _QWORD, void *, _QWORD))(*(_QWORD *)texture.px + 48LL))(
          texture.px,
          0,
          0,
          v61,
          (unsigned int)(v17 * 4 * width)) )
  {
    exception = (std::runtime_error *)__cxa_allocate_exception(0x10u);
    std::runtime_error::runtime_error(exception, "Can't download thumbnail from texture");
    __cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'std::runtime_error,
      (void (*)(void *))&std::runtime_error::~runtime_error);
  }
  if ( *(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v21 + 128LL))(v21) + 58) )
  {
    v29 = (int)v28;
    memset(&color, 0, sizeof(color));
    if ( width )
    {
      if ( width < 0 )
      {
        v55 = std::__vector_base_common<true>::__throw_length_error(&color);
        v57 = v56;
        __cxa_free_exception(v27);
        v58 = v72;
        if ( v72 )
        {
          if ( !_InterlockedSub(v72 + 2, 1u) )
          {
            (*(void (__fastcall **)(volatile signed __int32 *, double))(*(_QWORD *)v58 + 16LL))(v58, v55);
            if ( !_InterlockedSub(v58 + 3, 1u) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v58 + 24LL))(v58);
          }
        }
        v59 = texture.pn.pi_;
        if ( texture.pn.pi_ )
        {
          if ( !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
          {
            (*((void (__fastcall **)(boost::detail::sp_counted_base *, double))v59->_vptr$sp_counted_base + 2))(
              v59,
              v55);
            if ( !_InterlockedSub(&v59->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v59->_vptr$sp_counted_base + 3))(v59);
          }
        }
        _Unwind_Resume(v57);
      }
      v30 = (boost::detail::sp_counted_base *)operator new((int)v28);
      color.texture.pn.pi_ = v30;
      color.texture.px = v30;
      *(_QWORD *)&color.index = (char *)v30 + (int)v28;
      v31 = -4 * width;
      do
      {
        LOBYTE(v30->_vptr$sp_counted_base) = 0;
        ++color.texture.pn.pi_;
        LOBYTE(color.texture.pn.pi_->_vptr$sp_counted_base) = 0;
        ++color.texture.pn.pi_;
        LOBYTE(color.texture.pn.pi_->_vptr$sp_counted_base) = 0;
        ++color.texture.pn.pi_;
        LOBYTE(color.texture.pn.pi_->_vptr$sp_counted_base) = 0;
        v30 = ++color.texture.pn.pi_;
        v31 += 4;
      }
      while ( v31 );
      px = (boost::detail::sp_counted_base *)color.texture.px;
      if ( (int)v17 < 2 )
        goto LABEL_31;
    }
    else
    {
      px = 0;
      if ( (int)v17 < 2 )
        goto LABEL_31;
    }
    v33 = (unsigned int)((int)v17 / 2);
    v34 = ((int)v17 / 2) & 1;
    if ( (v17 & 0xFFFFFFFE) == 2 )
    {
      v35 = 0;
      if ( (((int)v17 / 2) & 1) == 0 )
        goto LABEL_31;
    }
    else
    {
      v63 = 8 * width;
      v36 = v17;
      v37 = 4 * width * (v17 - 2);
      v67 = v36;
      n = (int)v28;
      v38 = 4 * width * (v36 - 1);
      v66 = v34;
      v68 = v34 - v33;
      v39 = 0;
      v40 = 0;
      v64 = v28;
      do
      {
        v62 = px;
        v70 = v39;
        v41 = (char *)v61;
        v42 = (char *)v61 + v40;
        src = (char *)v61 + v38;
        v43 = px;
        v44 = n;
        memcpy(v43, v42, n);
        v45 = v42;
        v46 = src;
        memcpy(v45, src, v44);
        memcpy(v46, v62, v44);
        v62 = color.texture.px;
        v47 = &v41[(int)v64 + v40];
        v48 = &v41[v37];
        memcpy(color.texture.px, v47, v44);
        memcpy(v47, v48, v44);
        memcpy(v48, v62, v44);
        px = (boost::detail::sp_counted_base *)color.texture.px;
        v40 += v63;
        v37 -= v63;
        v39 = v70 - 2;
        v38 -= v63;
      }
      while ( v68 != v70 - 2 );
      v35 = 2 - v70;
      v27 = (char *)v61;
      LODWORD(v17) = v67;
      LODWORD(v28) = v64;
      v29 = n;
      if ( !v66 )
      {
LABEL_31:
        if ( px )
        {
          color.texture.pn.pi_ = px;
          operator delete(px);
        }
        goto LABEL_33;
      }
    }
    v49 = v28;
    v50 = &v27[v35 * (int)v28];
    v51 = &v27[v49 * ((int)v17 + ~v35)];
    memcpy(px, v50, v29);
    memcpy(v50, v51, v29);
    memcpy(v51, px, v29);
    px = (boost::detail::sp_counted_base *)color.texture.px;
    goto LABEL_31;
  }
LABEL_33:
  v52 = v72;
  if ( v72 )
  {
    if ( !_InterlockedSub(v72 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 16LL))(v52);
      if ( !_InterlockedSub(v52 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 24LL))(v52);
    }
  }
  v53 = texture.pn.pi_;
  if ( texture.pn.pi_ && !_InterlockedSub(&texture.pn.pi_->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 2))(v53);
    if ( !_InterlockedSub(&v53->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v53->_vptr$sp_counted_base + 3))(v53);
  }
}


// Address: 0x1f888f0 | Name: _ZN3RBX8GraphicsL21modifyThumbnailCameraEPNS0_12VisualEngineEbRKNS_7ExtentsE
void __fastcall RBX::Graphics::modifyThumbnailCamera(
        RBX::Graphics::VisualEngine *visualEngine,
        bool allowDolly,
        const RBX::Extents *focusOnExtents)
{
  __m128 v3; // xmm2
  _QWORD *v5; // r13
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r12
  __int64 v8; // rbp
  float v9; // xmm0_4
  float v10; // xmm0_4
  RBX::Graphics::RenderCamera *v11; // r13
  __int128 v12; // xmm0
  __m128 v13; // xmm1
  __int128 v14; // xmm2
  __int32 v15; // eax
  int v16; // r15d
  RBX::IntersectResult v17; // eax
  const G3D::Matrix4 *v18; // r15
  __m128 v19; // xmm0
  unsigned int i; // ebp
  __m128 v21; // xmm0
  G3D::Vector4 v22; // kr20_16
  __m128 v23; // xmm0
  __m128 v24; // xmm1
  const G3D::Matrix4 *v25; // rax
  __m128 v26; // xmm1
  __int128 v27; // xmm3
  __int128 v28; // xmm4
  __int128 v29; // xmm5
  __m128 v30; // xmm4
  float v31; // xmm6_4
  float v32; // xmm5_4
  float v33; // xmm3_4
  __m128 v34; // xmm2
  __m128 v35; // xmm1
  RBX::Extents v36; // [rsp+0h] [rbp-178h] BYREF
  float v37; // [rsp+18h] [rbp-160h]
  float v38; // [rsp+1Ch] [rbp-15Ch]
  __int128 v39; // [rsp+20h] [rbp-158h]
  RBX::Graphics::VisualEngine *v40; // [rsp+38h] [rbp-140h]
  __m128 v41; // [rsp+40h] [rbp-138h]
  void *ptr; // [rsp+58h] [rbp-120h] BYREF
  _BYTE *v43; // [rsp+60h] [rbp-118h]
  G3D::Matrix4 other; // [rsp+70h] [rbp-108h] BYREF
  __m128 v45; // [rsp+B0h] [rbp-C8h]
  G3D::Matrix4 value; // [rsp+C0h] [rbp-B8h] BYREF
  RBX::Matrix4 lastCol; // [rsp+100h] [rbp-78h] BYREF
  RBX::Vector3 Corner; // 0:kr00_12.12

  LODWORD(v39) = allowDolly;
  v40 = visualEngine;
  RBX::Graphics::SpatialHashedScene::getAllNodes((RBX::Graphics::SpatialHashedScene *)&ptr);
  *(_QWORD *)&v36.low.x = 0x7F7FFFFF7F7FFFFFLL;
  v36.low.z = 3.4028235e38;
  *(_QWORD *)&v36.high.x = 0xFF7FFFFFFF7FFFFFLL;
  v36.high.z = -3.4028235e38;
  if ( stru_2AB8060.value
    && focusOnExtents->high.x >= focusOnExtents->low.x
    && focusOnExtents->high.y >= focusOnExtents->low.y
    && focusOnExtents->high.z >= focusOnExtents->low.z )
  {
    v36 = *focusOnExtents;
    v3.m128_f32[0] = (float)dword_2869520 / 100.0;
    v30 = _mm_mul_ps(
            _mm_add_ps(*(__m128 *)&v36.low.x, (__m128)*(unsigned __int64 *)&v36.high.x),
            *(__m128 *)&stru_3EB1B0.x);
    v31 = (float)(v36.low.z + v36.high.z) * 0.5;
    v32 = (float)(v36.low.z - v31) * v3.m128_f32[0];
    v33 = (float)(v36.high.z - v31) * v3.m128_f32[0];
    v34 = _mm_shuffle_ps(v3, v3, 224);
    v35 = _mm_add_ps(_mm_mul_ps(_mm_sub_ps((__m128)*(unsigned __int64 *)&v36.high.x, v30), v34), v30);
    _mm_storel_ps((double *)&v36.low.x, _mm_add_ps(_mm_mul_ps(_mm_sub_ps(*(__m128 *)&v36.low.x, v30), v34), v30));
    v36.low.z = v32 + v31;
    _mm_storel_ps((double *)&v36.high.x, v35);
    v36.high.z = v33 + v31;
  }
  else
  {
    v5 = ptr;
    if ( v43 != ptr )
    {
      v6 = (v43 - (_BYTE *)ptr) >> 3;
      v41 = (__m128)xmmword_3E7600;
      v45 = *(__m128 *)&stru_3E61A0.x;
      v38 = 3.4028235e38;
      v37 = -3.4028235e38;
      v7 = 0;
      do
      {
        v8 = v5[v7];
        if ( !v8
          || !__dynamic_cast(
                (const void *)v5[v7],
                (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::CullableSceneNode,
                (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::LightObject,
                0)
          && !__dynamic_cast(
                (const void *)v8,
                (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::CullableSceneNode,
                (const struct __class_type_info *)&`typeinfo for'RBX::Graphics::ParticleEmitterBase,
                0) )
        {
          v9 = fminf(v38, *(float *)(v8 + 48));
          v45 = _mm_min_ps(v45, (__m128)*(unsigned __int64 *)(v8 + 40));
          _mm_storel_ps((double *)&v36.low.x, v45);
          v38 = v9;
          v36.low.z = v9;
          v10 = fmaxf(v37, *(float *)(v8 + 60));
          v41 = _mm_max_ps(v41, (__m128)*(unsigned __int64 *)(v8 + 52));
          _mm_storel_ps((double *)&v36.high.x, v41);
          v37 = v10;
          v36.high.z = v10;
        }
        ++v7;
      }
      while ( v7 < v6 );
    }
  }
  v11 = (RBX::Graphics::RenderCamera *)((char *)v40 + 16);
  v12 = *(_OWORD *)((char *)v40 + 40);
  v13 = *(__m128 *)((char *)v40 + 56);
  v14 = *(_OWORD *)((char *)v40 + 72);
  *(_OWORD *)&other.elt[3][0] = *(_OWORD *)((char *)v40 + 88);
  *(_OWORD *)&other.elt[2][0] = v14;
  *(__m128 *)&other.elt[1][0] = v13;
  *(_OWORD *)&other.elt[0][0] = v12;
  v15 = v39;
  LOBYTE(v15) = v39 ^ 1;
  LODWORD(v39) = v15;
  v16 = 0;
  while ( 1 )
  {
    v17 = RBX::Graphics::RenderCamera::intersects(v11, &v36);
    if ( (unsigned __int8)v39 | (v17 == RBX::IntersectResult::irFull) )
      break;
    *(_QWORD *)&lastCol.elt[0][0] = 0;
    lastCol.elt[0][2] = (float)~(v16 * v16);
    G3D::Matrix4::Matrix4(&value, (const G3D::Matrix3 *)&xmmword_58DF90, (const G3D::Vector3 *)&lastCol);
    G3D::Matrix4::operator*(&lastCol, &value, &other);
    RBX::Graphics::RenderCamera::setViewMatrix(v11, &lastCol);
    if ( (unsigned int)++v16 >= 0x64 )
      goto LABEL_20;
  }
  if ( v17 == RBX::IntersectResult::irFull )
  {
    v18 = (const G3D::Matrix4 *)((char *)v40 + 168);
    v41 = *(__m128 *)&stru_3E61A0.x;
    v19.m128_u64[1] = 0;
    v39 = xmmword_3E7600;
    for ( i = 0; i < 8; ++i )
    {
      Corner = RBX::Extents::getCorner(&v36, i);
      v19.m128_i32[0] = LODWORD(Corner.x);
      v19.m128_i32[1] = LODWORD(Corner.y);
      value.elt[0][0] = Corner.x;
      v21 = _mm_shuffle_ps(v19, v19, 77);
      *(_QWORD *)&value.elt[0][1] = __PAIR64__(LODWORD(Corner.z), v21.m128_u32[0]);
      value.elt[0][3] = 1.0;
      v22 = G3D::Matrix4::operator*(v18, (const G3D::Vector4 *)&value);
      v13.m128_u64[0] = *(_QWORD *)&v22.z;
      v21.m128_u64[0] = *(_QWORD *)&v22.x;
      v23 = _mm_movelh_ps(v21, v13);
      *(__m128 *)&other.elt[0][0] = v23;
      v23.m128_u64[0] = (unsigned __int64)G3D::Vector4::xyz((const G3D::Vector4 *)&other);
      v24 = (__m128)0x3F800000u;
      v24.m128_f32[0] = 1.0 / other.elt[0][3];
      v19 = _mm_mul_ps(v23, _mm_shuffle_ps(v24, v24, 224));
      v41 = _mm_min_ps(v41, v19);
      v13 = _mm_max_ps((__m128)v39, v19);
      v39 = (__int128)v13;
    }
    v25 = G3D::Matrix4::identity();
    v26 = _mm_div_ps(*(__m128 *)&stru_3E5EE0.x, _mm_sub_ps((__m128)v39, v41));
    v27 = *(_OWORD *)&v25->elt[1][0];
    v28 = *(_OWORD *)&v25->elt[2][0];
    v29 = *(_OWORD *)&v25->elt[3][0];
    *(_OWORD *)&other.elt[0][0] = *(_OWORD *)&v25->elt[0][0];
    *(_OWORD *)&other.elt[1][0] = v27;
    *(_OWORD *)&other.elt[3][0] = v29;
    *(_OWORD *)&other.elt[2][0] = v28;
    other.elt[0][0] = fminf(v26.m128_f32[0], _mm_shuffle_ps(v26, v26, 229).m128_f32[0]);
    other.elt[1][1] = other.elt[0][0];
    other.elt[0][3] = (float)((float)(*(float *)&v39 + v41.m128_f32[0]) * 0.5) * (float)-other.elt[0][0];
    other.elt[1][3] = (float)-other.elt[0][0]
                    * (float)((float)(_mm_shuffle_ps(v41, v41, 229).m128_f32[0]
                                    + _mm_shuffle_ps((__m128)v39, (__m128)v39, 229).m128_f32[0])
                            * 0.5);
    G3D::Matrix4::operator*(&value, &other, (const G3D::Matrix4 *)((char *)v40 + 104));
    RBX::Graphics::RenderCamera::setProjectionMatrix(v11, &value);
  }
LABEL_20:
  if ( ptr )
  {
    v43 = ptr;
    operator delete(ptr);
  }
}


// Address: 0x1f88e00 | Name: _ZN3RBX8Graphics10RenderView20saveScreenshotThreadEN5boost10shared_ptrIN3G3D6GImageEEENS2_8weak_ptrINS_9DataModelEEEl
void __fastcall RBX::Graphics::RenderView::saveScreenshotThread(
        RBX::Graphics::RenderView *this,
        boost::shared_ptr<G3D::GImage> image,
        boost::weak_ptr<RBX::DataModel> dm,
        int64_t screenshotTimestampMs)
{
  __int64 px; // r15
  struct tm *v5; // rax
  size_t v6; // r8
  const void *v7; // r9
  boost::filesystem::path *v8; // rax
  const char *v9; // r12
  const char *v10; // rbx
  FILE *v11; // rbx
  int v12; // ebp
  FLog::Channel v13; // bl
  const char *v14; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  signed __int32 v17; // ett
  boost::detail::function::vtable_base *v18; // rbp
  size_t v19; // rax
  size_t v20; // r13
  char *v21; // r14
  size_t v22; // r15
  boost::detail::function::vtable_base *v23; // r13
  boost::detail::sp_counted_base *v24; // rax
  _QWORD *v25; // rbp
  volatile signed __int32 *obj_ptr; // rax
  void *v27; // rdi
  void *v28; // rdi
  volatile signed __int32 *v29; // rdi
  volatile signed __int32 *v30; // rdi
  volatile signed __int32 *v31; // rdi
  boost::shared_ptr<RBX::TaskScheduler::Job> v32; // rdi
  void (__fastcall *v33)(_QWORD *, _QWORD *, __int64); // rax
  boost::detail::sp_counted_base *v34; // rdi
  void *v35; // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-348h] BYREF
  void *v37; // [rsp+20h] [rbp-328h]
  boost::weak_ptr<RBX::DataModel> *dma; // [rsp+28h] [rbp-320h]
  __int128 dest; // [rsp+30h] [rbp-318h] BYREF
  void *v40; // [rsp+40h] [rbp-308h]
  char v41; // [rsp+50h] [rbp-2F8h] BYREF
  char filename[15]; // [rsp+51h] [rbp-2F7h] BYREF
  void *v43; // [rsp+60h] [rbp-2E8h]
  RBX::DataModel::Task v44; // [rsp+68h] [rbp-2E0h] BYREF
  void *v45; // [rsp+88h] [rbp-2C0h]
  boost::detail::function::vtable_base *v46; // [rsp+90h] [rbp-2B8h]
  boost::detail::sp_counted_base *v47; // [rsp+98h] [rbp-2B0h]
  _BYTE v48[16]; // [rsp+A0h] [rbp-2A8h] BYREF
  void *ptr; // [rsp+B0h] [rbp-298h]
  boost::detail::function::vtable_base *v50; // [rsp+B8h] [rbp-290h]
  volatile signed __int32 *v51; // [rsp+C0h] [rbp-288h]
  _BYTE v52[16]; // [rsp+C8h] [rbp-280h] BYREF
  void *v53; // [rsp+D8h] [rbp-270h]
  boost::detail::function::vtable_base *v54; // [rsp+E0h] [rbp-268h]
  volatile signed __int32 *v55; // [rsp+E8h] [rbp-260h]
  _BYTE v56[16]; // [rsp+F0h] [rbp-258h] BYREF
  void *v57; // [rsp+100h] [rbp-248h]
  boost::detail::function::vtable_base *v58; // [rsp+108h] [rbp-240h]
  volatile signed __int32 *v59; // [rsp+110h] [rbp-238h]
  _BYTE v60[16]; // [rsp+118h] [rbp-230h] BYREF
  void *v61; // [rsp+128h] [rbp-220h]
  RBX::DataModelJob::TaskType taskType[2]; // [rsp+130h] [rbp-218h] BYREF
  _QWORD v63[3]; // [rsp+138h] [rbp-210h] BYREF
  _BYTE v64[16]; // [rsp+150h] [rbp-1F8h] BYREF
  void *v65; // [rsp+160h] [rbp-1E8h]
  time_t timer; // [rsp+168h] [rbp-1E0h] BYREF
  _BYTE v67[48]; // [rsp+170h] [rbp-1D8h] BYREF
  __int64 v68; // [rsp+1A0h] [rbp-1A8h]
  int v69; // [rsp+1A8h] [rbp-1A0h]
  int v70; // [rsp+1B8h] [rbp-190h]
  __int64 (__fastcall **v71)(); // [rsp+1C8h] [rbp-180h] BYREF
  _QWORD v72[15]; // [rsp+1D0h] [rbp-178h] BYREF
  FILE *stream; // [rsp+248h] [rbp-100h]
  int v74; // [rsp+268h] [rbp-E0h]
  _QWORD v75[18]; // [rsp+278h] [rbp-D0h] BYREF
  int v76; // [rsp+308h] [rbp-40h]
  unsigned __int64 v77; // [rsp+310h] [rbp-38h]

  px = (__int64)dm.px;
  dma = (boost::weak_ptr<RBX::DataModel> *)image.pn.pi_;
  v77 = __readfsqword(0x28u);
  G3D::GImage::convertToRGB((G3D::GImage *)image.px->_vptr$GImage);
  G3D::BinaryOutput::BinaryOutput((G3D::BinaryOutput *)v67);
  G3D::GImage::encode((const G3D::GImage *)image.px->_vptr$GImage, G3D::GImage::Format::PNG, (G3D::BinaryOutput *)v67);
  timer = px / 1000;
  v5 = localtime(&timer);
  RBX::format(
    (RBX *)v64,
    "RobloxScreenShot%02d%02d%02d_%02d%02d%02d%03d.png",
    v5->tm_year + 1900,
    v5->tm_mon + 1,
    v5->tm_mday,
    v5->tm_hour,
    v5->tm_min,
    v5->tm_sec,
    (int)px % 1000);
  RBX::FileSystem::getUserDirectory((soap *)&task, 1, 1, 0, v6, v7);
  std::string::basic_string(&v44, v64);
  std::string::basic_string(&v71, &task);
  v8 = boost::filesystem::path::operator/=((boost::filesystem::path *)&v71, (const boost::filesystem::path *)&v44);
  std::string::basic_string(&v41, v8);
  if ( ((unsigned __int8)v71 & 1) != 0 )
  {
    operator delete((void *)v72[1]);
    if ( ((__int64)v44.vtable & 1) == 0 )
    {
LABEL_3:
      if ( ((__int64)task.vtable & 1) == 0 )
        goto LABEL_5;
      goto LABEL_4;
    }
  }
  else if ( ((__int64)v44.vtable & 1) == 0 )
  {
    goto LABEL_3;
  }
  operator delete(*((void **)&v44.functor.data + 1));
  if ( ((__int64)task.vtable & 1) != 0 )
LABEL_4:
    operator delete(*((void **)&task.functor.data + 1));
LABEL_5:
  v9 = filename;
  v10 = filename;
  if ( (v41 & 1) != 0 )
    v10 = (const char *)v43;
  v71 = (__int64 (__fastcall **)())&off_2879458;
  v75[0] = &off_2879480;
  std::ios_base::init((std::ios_base *)v75, v72);
  v75[17] = 0;
  v76 = -1;
  v71 = &off_28793E0;
  v75[0] = off_2879408;
  std::filebuf::basic_filebuf((std::filebuf *)v72);
  if ( stream || (stream = fopen(v10, "wb")) == 0 )
    std::ios_base::clear(
      (std::ios_base *)((char *)&v72[-1] + (_QWORD)*(v71 - 3)),
      *(_DWORD *)((char *)&v72[3] + (_QWORD)*(v71 - 3)) | 4);
  else
    v74 = 20;
  std::ostream::write(&v71, v68, v69 + (__int64)v70);
  v11 = stream;
  if ( !stream || (v12 = (*(__int64 (__fastcall **)(_QWORD *))(v72[0] + 48LL))(v72), fclose(v11)) || (stream = 0, v12) )
    std::ios_base::clear(
      (std::ios_base *)((char *)&v72[-1] + (_QWORD)*(v71 - 3)),
      *(_DWORD *)((char *)&v72[3] + (_QWORD)*(v71 - 3)) | 4);
  *(_WORD *)&this->doScreenshot = 0;
  if ( (*((_BYTE *)&v72[3] + (_QWORD)*(v71 - 3)) & 5) == 0 )
  {
    pi = dma->pn.pi_;
    if ( !pi )
      goto LABEL_37;
    use_count = pi->use_count_;
    do
    {
      if ( !use_count )
        goto LABEL_37;
      v17 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, use_count + 1, use_count);
    }
    while ( v17 != use_count );
    v18 = (boost::detail::function::vtable_base *)dma->px;
    if ( !dma->px )
    {
LABEL_95:
      if ( !_InterlockedSub(&pi->use_count_, 1u) )
      {
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
        if ( !_InterlockedSub(&pi->weak_count_, 1u) )
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
      }
      goto LABEL_37;
    }
    if ( (v41 & 1) != 0 )
      v9 = (const char *)v43;
    dest = 0;
    v40 = 0;
    v19 = strlen(v9);
    if ( v19 >= 0xFFFFFFFFFFFFFFF0LL )
    {
      std::__basic_string_common<true>::__throw_length_error(&dest);
      sub_D9C950(v35);
    }
    v20 = v19;
    if ( v19 >= 0x17 )
    {
      v22 = (v19 + 16) & 0xFFFFFFFFFFFFFFF0LL;
      v21 = (char *)operator new(v22);
      v40 = v21;
      *(_QWORD *)&dest = v22 | 1;
      *((_QWORD *)&dest + 1) = v20;
    }
    else
    {
      LOBYTE(dest) = 2 * v19;
      v21 = (char *)&dest + 1;
      if ( !v19 )
        goto LABEL_44;
    }
    memcpy(v21, v9, v20);
LABEL_44:
    v21[v20] = 0;
    v23 = v18;
    v46 = v18;
    v24 = dma->pn.pi_;
    v47 = v24;
    if ( v24 )
      _InterlockedAdd(&v24->weak_count_, 1u);
    std::string::basic_string(v48, &dest);
    v50 = v46;
    v51 = (volatile signed __int32 *)v47;
    if ( v47 )
      _InterlockedAdd(&v47->weak_count_, 1u);
    std::string::basic_string(v52, v48);
    *(_QWORD *)taskType = 0;
    v54 = v50;
    v55 = v51;
    if ( v51 )
      _InterlockedAdd(v51 + 3, 1u);
    std::string::basic_string(v56, v52);
    v58 = v54;
    v59 = v55;
    if ( v55 )
      _InterlockedAdd(v55 + 3, 1u);
    std::string::basic_string(v60, v56);
    v44.vtable = v58;
    v44.functor.obj_ptr = (void *)v59;
    if ( v59 )
      _InterlockedAdd(v59 + 3, 1u);
    std::string::basic_string(&v44.functor.data + 8, v60);
    task.vtable = v44.vtable;
    task.functor.obj_ptr = v44.functor.obj_ptr;
    if ( v44.functor.obj_ptr )
      _InterlockedAdd((volatile signed __int32 *)v44.functor.obj_ptr + 3, 1u);
    std::string::basic_string(&task.functor.data + 8, &v44.functor.data + 8);
    v25 = operator new(0x28u);
    *v25 = task.vtable;
    obj_ptr = (volatile signed __int32 *)task.functor.obj_ptr;
    v25[1] = task.functor.obj_ptr;
    if ( obj_ptr )
      _InterlockedAdd(obj_ptr + 3, 1u);
    std::string::basic_string(v25 + 2, &task.functor.data + 8);
    v63[0] = v25;
    if ( task.functor.type.const_qualified )
      operator delete(v37);
    v27 = task.functor.obj_ptr;
    if ( task.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)task.functor.obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 24LL))(v27);
    if ( v44.functor.type.const_qualified )
      operator delete(v45);
    v28 = v44.functor.obj_ptr;
    if ( v44.functor.obj_ptr && !_InterlockedSub((volatile signed __int32 *)v44.functor.obj_ptr + 3, 1u) )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 24LL))(v28);
    if ( (v60[0] & 1) != 0 )
      operator delete(v61);
    v29 = v59;
    if ( v59 && !_InterlockedSub(v59 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 24LL))(v29);
    *(_QWORD *)taskType = off_29A4F28;
    if ( (v56[0] & 1) != 0 )
      operator delete(v57);
    v30 = v55;
    if ( v55 && !_InterlockedSub(v55 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 24LL))(v30);
    if ( (v52[0] & 1) != 0 )
      operator delete(v53);
    v31 = v51;
    if ( v51 && !_InterlockedSub(v51 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 24LL))(v31);
    v32.pn.pi_ = (boost::detail::sp_counted_base *)taskType;
    v32.px = v23;
    RBX::DataModel::submitTask(v32, 1u);
    if ( *(_QWORD *)taskType )
    {
      if ( (taskType[0] & 1) == 0 )
      {
        v33 = *(void (__fastcall **)(_QWORD *, _QWORD *, __int64))(*(_QWORD *)taskType & 0xFFFFFFFFFFFFFFFELL);
        if ( v33 )
          v33(v63, v63, 2);
      }
      *(_QWORD *)taskType = 0;
    }
    if ( (v48[0] & 1) != 0 )
      operator delete(ptr);
    v34 = v47;
    if ( v47 && !_InterlockedSub(&v47->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v34->_vptr$sp_counted_base + 3))(v34);
    if ( (dest & 1) != 0 )
      operator delete(v40);
    goto LABEL_95;
  }
  v13 = byte_2B132B8;
  if ( byte_2B132B8 )
  {
    RBX::utf8_encode(&task, &v41);
    v14 = ((__int64)task.vtable & 1) != 0 ? (const char *)*((_QWORD *)&task.functor.data + 1) : (char *)&task.vtable + 1;
    FLog::FastLogFormatted(v13, "Error saving screenshot to %s (%d bytes)", v14, v70 + v69);
    if ( ((__int64)task.vtable & 1) != 0 )
      operator delete(*((void **)&task.functor.data + 1));
  }
  RBX::Graphics::saveScreenshotFailed(dma);
LABEL_37:
  v71 = &off_28793E0;
  v75[0] = off_2879408;
  std::filebuf::~filebuf((std::filebuf *)v72);
  std::ostream::~ostream(&v71, off_2879428);
  std::ios::~ios();
  if ( (v41 & 1) != 0 )
    operator delete(v43);
  if ( (v64[0] & 1) != 0 )
    operator delete(v65);
  G3D::BinaryOutput::~BinaryOutput((G3D::BinaryOutput *)v67);
}


// Address: 0x1f89b40 | Name: _ZN3RBX8GraphicsL20saveScreenshotFailedERKN5boost8weak_ptrINS_9DataModelEEE
void __fastcall RBX::Graphics::saveScreenshotFailed(const boost::weak_ptr<RBX::DataModel> *dm)
{
  __int64 v1; // rdx
  __int64 v2; // rsi
  __int64 v3; // r8
  __int64 v4; // r9
  boost::detail::sp_counted_base *pi; // rbx
  signed __int32 use_count; // eax
  __int64 v7; // rcx
  signed __int32 v8; // ett
  void *px; // r15
  boost::detail::sp_counted_base *v10; // r14
  boost::shared_ptr<RBX::TaskScheduler::Job> v11; // rdi
  void (__fastcall *v12)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  RBX::DataModel::Task task; // [rsp+0h] [rbp-38h] BYREF

  pi = dm->pn.pi_;
  if ( pi )
  {
    use_count = pi->use_count_;
    while ( use_count )
    {
      v7 = (unsigned int)(use_count + 1);
      v8 = use_count;
      use_count = _InterlockedCompareExchange(&pi->use_count_, v7, use_count);
      if ( v8 == use_count )
      {
        px = dm->px;
        if ( dm->px )
        {
          v10 = dm->pn.pi_;
          if ( v10 )
          {
            _InterlockedAdd(&v10->weak_count_, 1u);
            _InterlockedAdd(&v10->weak_count_, 1u);
            task.vtable = 0;
            _InterlockedAdd(&v10->weak_count_, 1u);
            _InterlockedAdd(&v10->weak_count_, 1u);
            _InterlockedAdd(&v10->weak_count_, 1u);
            _InterlockedAdd(&v10->weak_count_, 1u);
            task.functor.obj_ptr = px;
            *((_QWORD *)&task.functor.data + 1) = v10;
            _InterlockedAdd(&v10->weak_count_, 1u);
            if ( !_InterlockedSub(&v10->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *, __int64, __int64, __int64, __int64, __int64, boost::detail::function::vtable_base *, void *, _QWORD))v10->_vptr$sp_counted_base
               + 3))(
                v10,
                v2,
                v1,
                v7,
                v3,
                v4,
                task.vtable,
                task.functor.obj_ptr,
                *((_QWORD *)&task.functor.data + 1));
            if ( !_InterlockedSub(&v10->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
            if ( !_InterlockedSub(&v10->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
            task.vtable = (boost::detail::function::vtable_base *)&stru_29A4EE8;
            if ( !_InterlockedSub(&v10->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
            if ( !_InterlockedSub(&v10->weak_count_, 1u) )
              (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
          }
          else
          {
            *(_OWORD *)&task.functor.obj_ptr = (unsigned __int64)px;
            task.vtable = (boost::detail::function::vtable_base *)&stru_29A4EE8;
          }
          v11.pn.pi_ = (boost::detail::sp_counted_base *)&task;
          v11.px = px;
          RBX::DataModel::submitTask(v11, 1u);
          if ( task.vtable )
          {
            if ( ((__int64)task.vtable & 1) == 0 )
            {
              v12 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)task.vtable & 0xFFFFFFFFFFFFFFFELL);
              if ( v12 )
                v12(&task.functor, &task.functor, 2);
            }
            task.vtable = 0;
          }
          if ( v10 && !_InterlockedSub(&v10->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
        }
        if ( !_InterlockedSub(&pi->use_count_, 1u) )
        {
          (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
          if ( !_InterlockedSub(&pi->weak_count_, 1u) )
            (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
        }
        return;
      }
    }
  }
}


// Address: 0x1f89dc0 | Name: _ZN3RBX8Graphics10RenderView20exportSceneThumbJSONENS_16ExporterSaveTypeENS_14ExporterFormatEbRNSt3__112basic_stringIcNS4_11char_traitsIcEENS4_9allocatorIcEEEEbRKNS_7ExtentsEbRx
bool __fastcall RBX::Graphics::RenderView::exportSceneThumbJSON(
        RBX::Graphics::RenderView *this,
        RBX::ExporterSaveType saveType,
        RBX::ExporterFormat format,
        bool encodeBase64,
        std::string *strOut,
        bool crop,
        const RBX::Extents *focusOnExtents,
        bool allowDolly,
        __int64 *sceneGraphLoadedTimestamp)
{
  if ( byte_2A34A1C )
    FLog::FastLog(byte_2A34A1C, "Rendering thumbnail: populating scene graph, trigger resource load", 0);
  RBX::Graphics::RenderView::prepareSceneGraph(this);
  RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *sceneGraphLoadedTimestamp = RBX::Time::epochTimeMs();
  if ( crop )
    RBX::Graphics::modifyThumbnailCamera(this->visualEngine.px, allowDolly, focusOnExtents);
  return RBX::Graphics::ObjectExporter::exportToJSON(
           saveType,
           format,
           focusOnExtents,
           (RBX::DataModel *)this->dataModel.px,
           this->visualEngine.px,
           encodeBase64,
           strOut);
}


// Address: 0x1f89ee0 | Name: _ZN3RBX8Graphics10RenderView14garbageCollectEv
void __fastcall RBX::Graphics::RenderView::garbageCollect(RBX::Graphics::RenderView *this)
{
  RBX::Graphics::VisualEngine *px; // rax
  RBX::ContentProvider *v3; // rdi
  RBX::CacheableContentProvider *v4; // rdi

  RBX::Graphics::MaterialGenerator::garbageCollectFull(*((RBX::Graphics::MaterialGenerator **)this->visualEngine.px + 227));
  RBX::Graphics::TextureCompositor::garbageCollectFull(*((RBX::Graphics::TextureCompositor **)this->visualEngine.px + 203));
  RBX::Graphics::TextureManager::garbageCollectFull(*((RBX::Graphics::TextureManager **)this->visualEngine.px + 204));
  RBX::Graphics::TextureManager::garbageCollectFailed(*((RBX::Graphics::TextureManager **)this->visualEngine.px + 204));
  px = this->visualEngine.px;
  v3 = (RBX::ContentProvider *)*((_QWORD *)px + 215);
  if ( v3 )
  {
    RBX::ContentProvider::clearContent(v3);
    px = this->visualEngine.px;
  }
  v4 = (RBX::CacheableContentProvider *)*((_QWORD *)px + 214);
  if ( v4 )
    RBX::CacheableContentProvider::clearContent(v4);
}


// Address: 0x1f89f50 | Name: _ZN3RBX8Graphics10RenderView19setCustomCanvasSizeEii
void __fastcall RBX::Graphics::RenderView::setCustomCanvasSize(RBX::Graphics::RenderView *this, int width, int height)
{
  this->customCanvasWidth = width;
  this->customCanvasHeight = height;
  this->useCustomCanvasSize = 1;
}


// Address: 0x1f89f70 | Name: _ZN3RBX8Graphics10RenderView21clearCustomCanvasSizeEv
void __fastcall RBX::Graphics::RenderView::clearCustomCanvasSize(RBX::Graphics::RenderView *this)
{
  this->useCustomCanvasSize = 0;
}


// Address: 0x1f89f80 | Name: _ZN3RBX8Graphics10RenderView20setFrameDataCallbackERKN5boost8functionIFvPvS4_EEE
std::pair<unsigned int,unsigned int> __fastcall RBX::Graphics::RenderView::setFrameDataCallback(
        RBX::Graphics::RenderView *this,
        const boost::function<void (void *,void *)> *callback)
{
  __int64 v2; // r15
  void (__fastcall *v3)(boost::function2<void,void *,void *>::dummy *); // rax
  RBX::Graphics::VertexStreamer *v4; // r12
  RBX::Graphics::VertexStreamer *px; // r13
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  void (__fastcall *v8)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64); // rax
  boost::function<void (void *,void *)>::self_type v9[2]; // [rsp+0h] [rbp-48h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this->visualEngine.px + 1) + 64LL))(*((_QWORD *)this->visualEngine.px
                                                                                             + 1));
  v3 = boost::function2<void,void *,void *>::dummy::nonnull;
  if ( !callback->vtable )
    v3 = 0;
  if ( v2 && v3 )
  {
    if ( !this->videoFrameVertexStreamer.px )
    {
      v4 = (RBX::Graphics::VertexStreamer *)operator new(0x270u);
      RBX::Graphics::VertexStreamer::VertexStreamer(v4, this->visualEngine.px);
      px = this->videoFrameVertexStreamer.px;
      this->videoFrameVertexStreamer.px = v4;
      if ( px )
      {
        RBX::Graphics::VertexStreamer::~VertexStreamer(px);
        operator delete(px);
      }
    }
    boost::function<void ()(void *,void *)>::operator=(&this->frameDataCallback, callback);
    v6 = *(unsigned int *)(v2 + 56);
    v7 = (unsigned __int64)*(unsigned int *)(v2 + 60) << 32;
  }
  else
  {
    v9[0].vtable = 0;
    boost::function<void ()(void *,void *)>::operator=(&this->frameDataCallback, v9);
    if ( v9[0].vtable )
    {
      if ( ((__int64)v9[0].vtable & 1) == 0 )
      {
        v8 = *(void (__fastcall **)(boost::detail::function::function_buffer *, boost::detail::function::function_buffer *, __int64))((unsigned __int64)v9[0].vtable & 0xFFFFFFFFFFFFFFFELL);
        if ( v8 )
          v8(&v9[0].functor, &v9[0].functor, 2);
      }
      v9[0].vtable = 0;
    }
    v6 = 0;
    v7 = 0;
  }
  return (std::pair<unsigned int,unsigned int>)(v7 | v6);
}


// Address: 0x1f8a8e0 | Name: _ZN3RBX8Graphics25FrameRateManagerStatsItem6createEv
boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem> __cdecl RBX::Graphics::FrameRateManagerStatsItem::create()
{
  RBX::Instance **v0; // rdi
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  boost::shared_ptr<RBX::Graphics::FrameRateManagerStatsItem> result; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // r14
  unsigned __int64 i; // rbx
  char *v12; // rdx
  volatile signed __int32 *v13; // rbp
  char v14; // [rsp+10h] [rbp-D8h] BYREF
  char v15; // [rsp+11h] [rbp-D7h] BYREF
  char *name; // [rsp+20h] [rbp-C8h]
  __int64 v17; // [rsp+28h] [rbp-C0h] BYREF
  volatile signed __int32 *v18; // [rsp+30h] [rbp-B8h]
  __int64 v19; // [rsp+38h] [rbp-B0h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-A8h]
  __int64 v21; // [rsp+48h] [rbp-A0h] BYREF
  volatile signed __int32 *v22; // [rsp+50h] [rbp-98h]
  __int64 v23; // [rsp+58h] [rbp-90h] BYREF
  volatile signed __int32 *v24; // [rsp+60h] [rbp-88h]
  __int64 v25; // [rsp+68h] [rbp-80h] BYREF
  volatile signed __int32 *v26; // [rsp+70h] [rbp-78h]
  __int64 v27; // [rsp+78h] [rbp-70h] BYREF
  volatile signed __int32 *v28; // [rsp+80h] [rbp-68h]
  __int64 v29; // [rsp+88h] [rbp-60h] BYREF
  volatile signed __int32 *v30; // [rsp+90h] [rbp-58h]
  __int64 v31; // [rsp+98h] [rbp-50h] BYREF
  volatile signed __int32 *v32; // [rsp+A0h] [rbp-48h]
  __int64 v33; // [rsp+A8h] [rbp-40h] BYREF
  volatile signed __int32 *v34; // [rsp+B0h] [rbp-38h]

  RBX::Creatable<RBX::Instance>::create<RBX::Graphics::FrameRateManagerStatsItem>();
  RBX::Stats::Item::createBoundChildItem<int>(&v33, *v0, "QualityLevel", (int *)&(*v0)[1].xmlId);
  v1 = v34;
  if ( v34 )
  {
    if ( !_InterlockedSub(v34 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
      if ( !_InterlockedSub(v1 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 24LL))(v1);
    }
  }
  RBX::Stats::Item::createBoundChildItem<bool>(&v31, *v0, "AutoQuality", (bool *)&(*v0)[1].xmlId.px + 4);
  v2 = v32;
  if ( v32 )
  {
    if ( !_InterlockedSub(v32 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 16LL))(v2);
      if ( !_InterlockedSub(v2 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 24LL))(v2);
    }
  }
  RBX::Stats::Item::createBoundChildItem<int>(
    &v29,
    *v0,
    "NumberOfSettles",
    (int *)&(*v0)[1].RBX::GuidItem<RBX::Instance>);
  v3 = v30;
  if ( v30 )
  {
    if ( !_InterlockedSub(v30 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
      if ( !_InterlockedSub(v3 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 24LL))(v3);
    }
  }
  RBX::Stats::Item::createBoundChildItem<double>(&v27, *v0, "AverageSwitches", (double *)&(*v0)[1].guid);
  v4 = v28;
  if ( v28 )
  {
    if ( !_InterlockedSub(v28 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !_InterlockedSub(v4 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 24LL))(v4);
    }
  }
  RBX::Stats::Item::createBoundChildItem<double>(&v25, *v0, "AverageFPS", (double *)&(*v0)[1].archivable);
  v5 = v26;
  if ( v26 )
  {
    if ( !_InterlockedSub(v26 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !_InterlockedSub(v5 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 24LL))(v5);
    }
  }
  RBX::Stats::Item::createBoundChildItem<double>(&v23, *v0, "FrameTimeVariance", (double *)&(*v0)[1].name);
  v6 = v24;
  if ( v24 )
  {
    if ( !_InterlockedSub(v24 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  RBX::Stats::Item::createBoundChildItem<double>(&v21, *v0, "AveragePresent", (double *)&(*v0)[1].children);
  v7 = v22;
  if ( v22 )
  {
    if ( !_InterlockedSub(v22 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( !_InterlockedSub(v7 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    }
  }
  RBX::Stats::Item::createBoundChildItem<double>(&v19, *v0, "AverageGPU", (double *)&(*v0)[1].children.object.pn);
  v9 = v20;
  if ( v20 )
  {
    if ( !_InterlockedSub(v20 + 2, 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !_InterlockedSub(v9 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 24LL))(v9);
    }
  }
  if ( stru_2AB8078.value )
  {
    v10 = 216;
    for ( i = 0; i < 0xC; ++i )
    {
      RBX::format((RBX *)&v14, "MsFrame%d", i);
      v12 = &v15;
      if ( (v14 & 1) != 0 )
        v12 = name;
      RBX::Stats::Item::createBoundChildItem<int>(&v17, *v0, v12, (int *)((char *)*v0 + v10));
      v13 = v18;
      if ( v18 )
      {
        if ( !_InterlockedSub(v18 + 2, 1u) )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL))(v13);
          if ( !_InterlockedSub(v13 + 3, 1u) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 24LL))(v13);
        }
      }
      if ( (v14 & 1) != 0 )
        operator delete(name);
      v10 += 4;
    }
  }
  result.px = v0;
  return result;
}


// Address: 0x1f8acd0 | Name: _ZN3RBX8Graphics25FrameRateManagerStatsItem10updateDataEPNS_16FrameRateManagerEdd
void __fastcall RBX::Graphics::FrameRateManagerStatsItem::updateData(
        RBX::Graphics::FrameRateManagerStatsItem *this,
        RBX::FrameRateManager *frm,
        double a3,
        double avgPresent,
        double avgGPU)
{
  RBX::Time v5; // xmm0_8
  double v6; // xmm1_8
  float v7; // xmm0_4
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  __int128 v11; // xmm1
  __int128 v12; // xmm2
  RBX::FrameRateManager::Metrics v13; // [rsp+18h] [rbp-30h] BYREF

  RBX::FrameRateManager::GetMetrics(&v13, frm);
  *((_DWORD *)this + 40) = v13.QualityLevel;
  *((_BYTE *)this + 164) = v13.AutoQuality;
  *((_DWORD *)this + 42) = v13.NumberOfSettles;
  *((_OWORD *)this + 11) = *(_OWORD *)&v13.AverageSwitchesPerSettle;
  *((_QWORD *)this + 24) = *(_QWORD *)&v13.FrameTimeVariance;
  *((double *)this + 25) = a3;
  *((double *)this + 26) = avgPresent;
  if ( stru_2AB8078.value )
  {
    v5.sec = RBX::Time::now<(RBX::Time::SampleMethod)2>().sec;
    v6 = v5.sec - *((double *)this + 40);
    *((double *)this + 40) = v5.sec;
    v7 = v6 * 1000.0 + -1.5;
    v8 = 11;
    if ( (int)(float)(v7 / 16.666666) < 12 )
      v8 = (int)(float)(v7 / 16.666666);
    v9 = 0;
    if ( v8 >= 0 )
      v9 = (unsigned int)v8;
    ++*((_DWORD *)this + v9 + 54);
    v10 = *((_DWORD *)this + 78);
    *((_DWORD *)this + 78) = v10 + 1;
    if ( v10 >= dword_28694E8 )
    {
      v11 = *(_OWORD *)((char *)this + 232);
      v12 = *(_OWORD *)((char *)this + 248);
      *(_OWORD *)((char *)this + 264) = *(_OWORD *)((char *)this + 216);
      *(_OWORD *)((char *)this + 280) = v11;
      *(_OWORD *)((char *)this + 296) = v12;
      *(_OWORD *)((char *)this + 248) = 0;
      *(_OWORD *)((char *)this + 232) = 0;
      *(_OWORD *)((char *)this + 216) = 0;
      *((_DWORD *)this + 78) = 0;
    }
  }
}


// Address: 0x1f8ae20 | Name: _ZN3RBX8Graphics16ProfilerRendererC2EPNS0_12VisualEngineE
void __fastcall RBX::Graphics::ProfilerRenderer::ProfilerRenderer(
        RBX::Graphics::ProfilerRenderer *this,
        RBX::Graphics::VisualEngine *visualEngine)
{
  unsigned int v2; // r14d
  RBX::Graphics::Device *v3; // r15
  boost::shared_ptr<RBX::Graphics::Buffer>_0 si128; // xmm0
  boost::detail::sp_counted_base *pi; // rbx
  volatile signed __int32 *v6; // rbx
  RBX::Graphics::Device *v7; // rsi
  boost::shared_ptr<RBX::Graphics::Geometry> v8; // rax
  boost::shared_ptr<RBX::Graphics::Geometry>_0 v9; // xmm0
  boost::detail::sp_counted_base *v10; // rbx
  volatile signed __int32 *v11; // rbx
  boost::detail::sp_counted_base *v12; // rbx
  _BYTE *v13; // rbp
  boost::shared_ptr<RBX::Graphics::Texture>_0 *p_fontTexture; // r13
  __int64 v15; // rbx
  __m128i v16; // xmm6
  __m128i v17; // xmm9
  __m128i v18; // xmm3
  __m128i v19; // xmm4
  __m128i v20; // xmm5
  __m128i v21; // xmm6
  __m128i v22; // xmm15
  __m128i v23; // xmm0
  __m128i v24; // xmm2
  __m128i v25; // xmm7
  __m128i v26; // xmm8
  __m128i v27; // xmm0
  __m128i v28; // xmm14
  __m128i v29; // xmm11
  __m128i v30; // xmm0
  __m128i v31; // xmm10
  __m128i v32; // xmm1
  __m128i v33; // xmm7
  __m128i v34; // xmm0
  __m128i v35; // xmm12
  __m128i v36; // xmm0
  __m128i v37; // xmm14
  __m128i v38; // xmm1
  __m128i v39; // xmm8
  __m128i v40; // xmm0
  __m128i v41; // xmm2
  __m128i v42; // xmm13
  __m128i v43; // xmm11
  __m128i v44; // xmm2
  __m128i v45; // xmm14
  __m128i v46; // xmm0
  __m128i v47; // xmm15
  __m128i v48; // xmm6
  __m128i v49; // xmm2
  __m128i v50; // xmm8
  __m128i v51; // xmm4
  __m128i v52; // xmm12
  __m128i v53; // xmm0
  __m128i v54; // xmm1
  __m128i v55; // xmm9
  __m128i v56; // xmm12
  __m128i v57; // xmm2
  __m128i v58; // xmm11
  __m128i v59; // xmm11
  __m128i v60; // xmm8
  __m128i v61; // xmm7
  __m128i v62; // xmm0
  __m128i v63; // xmm6
  __m128i v64; // xmm0
  __m128i v65; // xmm5
  __m128i v66; // xmm2
  __m128i v67; // xmm6
  __m128i v68; // xmm0
  boost::shared_ptr<RBX::Graphics::Texture> Texture; // rax
  boost::shared_ptr<RBX::Graphics::Texture>_0 v70; // xmm0
  boost::detail::sp_counted_base *v71; // rbx
  volatile signed __int32 *v72; // rbx
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rbx
  boost::detail::sp_counted_base *v74; // rbx
  RBX::Graphics::TextureRegion v75; // [rsp+10h] [rbp-B8h] BYREF
  boost::shared_ptr<RBX::Graphics::Buffer> indexBuffer; // [rsp+30h] [rbp-98h] BYREF
  boost::shared_ptr<RBX::Graphics::VertexLayout> layout; // [rsp+40h] [rbp-88h] BYREF
  __m128i v78; // [rsp+50h] [rbp-78h] BYREF
  __m128i v79; // [rsp+60h] [rbp-68h] BYREF
  __m128i v80; // [rsp+70h] [rbp-58h] BYREF
  __m128i v81[4]; // [rsp+80h] [rbp-48h] BYREF

  this->_vptr$Renderer = (int (**)(void))off_29A51C8;
  this->visualEngine = visualEngine;
  this->colorOrderBGR = 0;
  *(_OWORD *)&this->vbLocked = 0;
  this->geometry = 0;
  this->vb = 0;
  this->fontTexture = 0;
  this->vbLineOffset = 0;
  v2 = RBX::Memory::setCurrentCategory(dword_2CDD888);
  v3 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  this->colorOrderBGR = *(_BYTE *)((*(__int64 (__fastcall **)(RBX::Graphics::Device *))(*(_QWORD *)v3 + 128LL))(v3) + 56);
  if ( !(_BYTE)byte_2AB81B0 && __cxa_guard_acquire(&byte_2AB81B0) )
  {
    RBX::Graphics::VertexLayout::Element::Element(
      (RBX::Graphics::VertexLayout::Element *)elements,
      0,
      0,
      RBX::Graphics::VertexLayout::Format::Format_Float2,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Position,
      0);
    RBX::Graphics::VertexLayout::Element::Element(
      (RBX::Graphics::VertexLayout::Element *)&elements[1],
      0,
      8u,
      RBX::Graphics::VertexLayout::Format::Format_Short2,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Texture,
      0);
    RBX::Graphics::VertexLayout::Element::Element(
      (RBX::Graphics::VertexLayout::Element *)&elements[2],
      0,
      0xCu,
      RBX::Graphics::VertexLayout::Format::Format_Color,
      RBX::Graphics::VertexLayout::Semantic::Semantic_Color,
      0);
    __cxa_guard_release(&byte_2AB81B0);
  }
  RBX::Graphics::Device::createVertexLayout(v3, elements, 3u, 0x10u);
  (*(void (__fastcall **)(RBX::Graphics::TextureRegion *, _QWORD, _QWORD, __int64, __int64, __int64))(**((_QWORD **)visualEngine + 1) + 120LL))(
    &v75,
    *((_QWORD *)visualEngine + 1),
    0,
    0x200000,
    16,
    1);
  si128 = (boost::shared_ptr<RBX::Graphics::Buffer>_0)_mm_load_si128((const __m128i *)&v75);
  *(_OWORD *)&v75.x = 0;
  pi = this->vb.pn.pi_;
  this->vb = si128;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v6 = *(volatile signed __int32 **)&v75.z;
  if ( *(_QWORD *)&v75.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v75.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
      if ( !_InterlockedSub(v6 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 24LL))(v6);
    }
  }
  v7 = (RBX::Graphics::Device *)*((_QWORD *)visualEngine + 1);
  indexBuffer = 0;
  v8 = RBX::Graphics::Device::createGeometry(v7, &layout, &this->vb, &indexBuffer, 0);
  v9 = (boost::shared_ptr<RBX::Graphics::Geometry>_0)_mm_load_si128((const __m128i *)&v75);
  *(_OWORD *)&v75.x = 0;
  v10 = this->geometry.pn.pi_;
  this->geometry = v9;
  if ( v10 )
  {
    if ( !_InterlockedSub(&v10->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base
       + 2))(
        v10,
        v7,
        v8.pn.pi_);
      if ( !_InterlockedSub(&v10->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v10->_vptr$sp_counted_base + 3))(v10);
    }
  }
  v11 = *(volatile signed __int32 **)&v75.z;
  if ( *(_QWORD *)&v75.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v75.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v11 + 16LL))(
        v11,
        v7,
        v8.pn.pi_);
      if ( !_InterlockedSub(v11 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 24LL))(v11);
    }
  }
  v12 = indexBuffer.pn.pi_;
  if ( indexBuffer.pn.pi_ )
  {
    if ( !_InterlockedSub(&indexBuffer.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base
       + 2))(
        v12,
        v7,
        v8.pn.pi_);
      if ( !_InterlockedSub(&v12->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v12->_vptr$sp_counted_base + 3))(v12);
    }
  }
  v13 = operator new(0x4000u);
  p_fontTexture = &this->fontTexture;
  v15 = 0;
  memset(v13, 0, 0x4000u);
  do
  {
    v16 = _mm_unpacklo_epi8(_mm_loadl_epi64((const __m128i *)((char *)&unk_588810 + v15)), (__m128i)v9);
    v79 = _mm_srai_epi16(_mm_srai_epi16(_mm_slli_epi16(v16, 8u), 8u), 7u);
    v80 = _mm_srai_epi16(_mm_srai_epi16(_mm_slli_epi16(_mm_add_epi16(v16, v16), 8u), 8u), 7u);
    v78 = _mm_srai_epi16(_mm_srai_epi16(_mm_slli_epi16(_mm_slli_epi16(v16, 2u), 8u), 8u), 7u);
    v17 = _mm_srai_epi16(_mm_srai_epi16(_mm_slli_epi16(_mm_slli_epi16(v16, 3u), 8u), 8u), 7u);
    v18 = _mm_srai_epi16(_mm_srai_epi16(_mm_slli_epi16(_mm_slli_epi16(v16, 4u), 8u), 8u), 7u);
    v19 = _mm_srai_epi16(_mm_srai_epi16(_mm_slli_epi16(_mm_slli_epi16(v16, 5u), 8u), 8u), 7u);
    v20 = _mm_srai_epi16(_mm_srai_epi16(_mm_slli_epi16(_mm_slli_epi16(v16, 6u), 8u), 8u), 7u);
    v21 = _mm_srai_epi16(_mm_slli_epi16(v16, 0xFu), 0xFu);
    v22 = _mm_unpacklo_epi8(v21, v21);
    v23 = _mm_load_si128((const __m128i *)&xmmword_3EA930);
    v24 = _mm_load_si128((const __m128i *)&xmmword_3E7B30);
    v25 = _mm_andnot_si128(
            v24,
            _mm_or_si128(
              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v20, 96), 96), v23),
              _mm_andnot_si128(v23, _mm_shuffle_epi32(_mm_shufflelo_epi16(v22, 160), 96))));
    v26 = _mm_unpacklo_epi8(v19, v19);
    v27 = _mm_load_si128((const __m128i *)&xmmword_3EA940);
    v28 = _mm_or_si128(
            _mm_and_si128(
              _mm_or_si128(
                _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v18, 212), 96), v27),
                _mm_andnot_si128(v27, _mm_shuffle_epi32(v26, 80))),
              v24),
            v25);
    v29 = _mm_unpacklo_epi8(v17, v17);
    v30 = _mm_load_si128((const __m128i *)&xmmword_3E8690);
    v31 = _mm_load_si128((const __m128i *)&xmmword_3E55C0);
    v32 = _mm_andnot_si128(
            v31,
            _mm_or_si128(
              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v78, 96), 212), v30),
              _mm_andnot_si128(v30, _mm_unpacklo_epi16(v25, v29))));
    v33 = _mm_unpacklo_epi8(v80, v80);
    v34 = _mm_load_si128((const __m128i *)&xmmword_3E96D0);
    v35 = _mm_load_si128(&v79);
    v81[0] = _mm_unpacklo_epi32(
               _mm_shuffle_epi32(
                 _mm_or_si128(
                   _mm_and_si128(
                     _mm_or_si128(
                       _mm_andnot_si128(v34, _mm_shuffle_epi32(v33, 212)),
                       _mm_and_si128(_mm_shufflehi_epi16(_mm_shuffle_epi32(v35, 196), 229), v34)),
                     v31),
                   v32),
                 232),
               _mm_shuffle_epi32(v28, 237));
    v36 = _mm_load_si128((const __m128i *)&xmmword_3EA930);
    v37 = _mm_load_si128((const __m128i *)&xmmword_3EA940);
    v38 = _mm_andnot_si128(v37, _mm_shuffle_epi32(v26, 250));
    v39 = _mm_shuffle_epi32(
            _mm_or_si128(
              _mm_and_si128(
                _mm_or_si128(_mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v18, 246), 96), v37), v38),
                v24),
              _mm_andnot_si128(
                v24,
                _mm_or_si128(
                  _mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v20, 232), 96), v36),
                  _mm_andnot_si128(v36, _mm_shuffle_epi32(_mm_shufflehi_epi16(v22, 160), 232))))),
            237);
    v40 = _mm_load_si128((const __m128i *)&xmmword_3E8690);
    v41 = _mm_andnot_si128(v40, _mm_unpackhi_epi16(v38, v29));
    v42 = _mm_load_si128(&v78);
    v43 = v40;
    v44 = _mm_andnot_si128(
            v31,
            _mm_or_si128(_mm_and_si128(_mm_shuffle_epi32(_mm_shufflelo_epi16(v42, 232), 212), v40), v41));
    v45 = v35;
    v46 = _mm_load_si128((const __m128i *)&xmmword_3E96D0);
    v47 = _mm_unpacklo_epi32(
            _mm_shuffle_epi32(
              _mm_or_si128(
                _mm_and_si128(
                  _mm_or_si128(
                    _mm_andnot_si128(v46, _mm_shuffle_epi32(v33, 246)),
                    _mm_and_si128(_mm_shufflehi_epi16(_mm_shuffle_epi32(v35, 213), 229), v46)),
                  v31),
                v44),
              232),
            v39);
    v48 = _mm_unpackhi_epi8(v21, v21);
    v49 = _mm_load_si128((const __m128i *)&xmmword_3EA930);
    v50 = _mm_load_si128((const __m128i *)&xmmword_3E7B30);
    v51 = _mm_unpackhi_epi8(v19, v19);
    v52 = _mm_load_si128((const __m128i *)&xmmword_3EA940);
    v53 = _mm_shufflehi_epi16(v18, 212);
    v54 = _mm_or_si128(
            _mm_and_si128(
              _mm_or_si128(
                _mm_and_si128(_mm_shuffle_epi32(v53, 232), v52),
                _mm_andnot_si128(v52, _mm_shuffle_epi32(v51, 80))),
              v50),
            _mm_andnot_si128(
              v50,
              _mm_or_si128(
                _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v20, 96), 232), v49),
                _mm_andnot_si128(v49, _mm_shuffle_epi32(_mm_shufflelo_epi16(v48, 160), 96)))));
    v55 = _mm_unpackhi_epi8(v17, v17);
    v56 = v43;
    v57 = _mm_andnot_si128(
            v31,
            _mm_or_si128(
              _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v42, 96), 246), v43),
              _mm_andnot_si128(v43, _mm_unpacklo_epi16(v53, v55))));
    v58 = _mm_load_si128(&v80);
    v59 = _mm_unpackhi_epi8(v58, v58);
    v60 = _mm_load_si128((const __m128i *)&xmmword_3E96D0);
    v61 = _mm_or_si128(
            _mm_and_si128(
              _mm_or_si128(
                _mm_andnot_si128(v60, _mm_shuffle_epi32(v59, 212)),
                _mm_and_si128(_mm_shufflehi_epi16(_mm_shuffle_epi32(v45, 230), 229), v60)),
              v31),
            v57);
    v62 = _mm_shuffle_epi32(_mm_shufflehi_epi16(v48, 160), 232);
    v63 = _mm_load_si128((const __m128i *)&xmmword_3EA930);
    v64 = _mm_or_si128(
            _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v20, 232), 232), v63),
            _mm_andnot_si128(v63, v62));
    v65 = _mm_load_si128((const __m128i *)&xmmword_3E7B30);
    v66 = _mm_andnot_si128(v65, v64);
    v67 = _mm_load_si128((const __m128i *)&xmmword_3EA940);
    v68 = _mm_shufflehi_epi16(v18, 246);
    *(__m128i *)&v13[8 * v15 + 48] = _mm_unpacklo_epi32(
                                       _mm_shuffle_epi32(
                                         _mm_or_si128(
                                           _mm_and_si128(
                                             _mm_or_si128(
                                               _mm_andnot_si128(v60, _mm_shuffle_epi32(v59, 246)),
                                               _mm_and_si128(_mm_shufflehi_epi16(_mm_shuffle_epi32(v45, 247), 229), v60)),
                                             v31),
                                           _mm_andnot_si128(
                                             v31,
                                             _mm_or_si128(
                                               _mm_and_si128(_mm_shuffle_epi32(_mm_shufflehi_epi16(v42, 232), 246), v56),
                                               _mm_andnot_si128(v56, _mm_unpackhi_epi16(v68, v55))))),
                                         232),
                                       _mm_shuffle_epi32(
                                         _mm_or_si128(
                                           _mm_and_si128(
                                             _mm_or_si128(
                                               _mm_and_si128(_mm_shuffle_epi32(v68, 232), v67),
                                               _mm_andnot_si128(v67, _mm_shuffle_epi32(v51, 250))),
                                             v65),
                                           v66),
                                         237));
    *(__m128i *)&v13[8 * v15 + 32] = _mm_unpacklo_epi32(_mm_shuffle_epi32(v61, 232), _mm_shuffle_epi32(v54, 237));
    *(__m128i *)&v13[8 * v15 + 16] = v47;
    v9 = (boost::shared_ptr<RBX::Graphics::Geometry>_0)_mm_load_si128(v81);
    *(boost::shared_ptr<RBX::Graphics::Geometry>_0 *)&v13[8 * v15] = v9;
    v15 += 8;
  }
  while ( v15 != 2048 );
  v13[0x3FFF] = -1;
  Texture = RBX::Graphics::Device::createTexture(
              (RBX::Graphics::Device *)&v75,
              (RBX::Graphics::Texture::Type)v3,
              RBX::Graphics::Texture::Format::Format_R8,
              0,
              0x400u,
              (RBX::Graphics::Texture::Usage)16);
  v70 = (boost::shared_ptr<RBX::Graphics::Texture>_0)_mm_load_si128((const __m128i *)&v75);
  *(_OWORD *)&v75.x = 0;
  v71 = this->fontTexture.pn.pi_;
  this->fontTexture = v70;
  if ( v71 )
  {
    if ( !_InterlockedSub(&v71->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base
       + 2))(
        v71,
        v3,
        Texture.pn.pi_);
      if ( !_InterlockedSub(&v71->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v71->_vptr$sp_counted_base + 3))(v71);
    }
  }
  v72 = *(volatile signed __int32 **)&v75.z;
  if ( *(_QWORD *)&v75.z )
  {
    if ( !_InterlockedSub((volatile signed __int32 *)(*(_QWORD *)&v75.z + 8LL), 1u) )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::Device *, boost::detail::sp_counted_base *))(*(_QWORD *)v72 + 16LL))(
        v72,
        v3,
        Texture.pn.pi_);
      if ( !_InterlockedSub(v72 + 3, 1u) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 24LL))(v72);
    }
  }
  px = p_fontTexture->px;
  RBX::Graphics::TextureRegion::TextureRegion(&v75, 0, 0, 0x400u, 0x10u);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *, _QWORD, _QWORD, RBX::Graphics::TextureRegion *, _BYTE *, __int64, int))(*(_QWORD *)px + 40LL))(
    px,
    0,
    0,
    &v75,
    v13,
    0x4000,
    5);
  (*(void (__fastcall **)(boost::shared_ptr<RBX::Graphics::Texture>::element_type *))(*(_QWORD *)p_fontTexture->px + 80LL))(p_fontTexture->px);
  operator delete(v13);
  v74 = layout.pn.pi_;
  if ( layout.pn.pi_ )
  {
    if ( !_InterlockedSub(&layout.pn.pi_->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 2))(v74);
      if ( !_InterlockedSub(&v74->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v74->_vptr$sp_counted_base + 3))(v74);
    }
  }
  RBX::Memory::setCurrentCategory(v2);
}


// Address: 0x1f8b890 | Name: _ZN3RBX8Graphics16ProfilerRenderer6renderEPNS0_13DeviceContextERKNS0_12RenderCameraE
void __fastcall RBX::Graphics::ProfilerRenderer::render(
        RBX::Graphics::ProfilerRenderer *this,
        RBX::Graphics::DeviceContext *context,
        const RBX::Graphics::RenderCamera *camera)
{
  RBX::Graphics::ShaderManager *v5; // rsi
  boost::shared_ptr<RBX::Graphics::ShaderProgram> Program; // rax
  boost::shared_ptr<RBX::Graphics::Texture>::element_type *px; // rdx
  size_t vbQuadOffset; // r8
  size_t vbLineOffset; // rcx
  volatile signed __int32 *v10; // rbx
  int v11; // [rsp+0h] [rbp-368h] BYREF
  char v12; // [rsp+4h] [rbp-364h]
  int v13; // [rsp+8h] [rbp-360h]
  __int64 v14; // [rsp+10h] [rbp-358h]
  volatile signed __int32 *v15; // [rsp+18h] [rbp-350h]
  __m128i si128; // [rsp+20h] [rbp-348h] BYREF
  int v17; // [rsp+30h] [rbp-338h]
  __int64 v18; // [rsp+40h] [rbp-328h] BYREF
  char v19; // [rsp+48h] [rbp-320h]
  RBX::Graphics::GlobalShaderData names; // [rsp+50h] [rbp-318h] BYREF

  v5 = (RBX::Graphics::ShaderManager *)*((_QWORD *)this->visualEngine + 206);
  *(__m128i *)&names.ViewProjection.elt[0][0] = _mm_unpacklo_epi64(
                                                  (__m128i)(unsigned __int64)"ProfilerVS",
                                                  (__m128i)(unsigned __int64)"ProfilerFS");
  Program = RBX::Graphics::ShaderManager::getOrCreateProgram(
              v5,
              (const RBX::Graphics::ShaderManager::StringRef *)&names,
              2u);
  if ( v14 )
  {
    memcpy(&names, (const void *)(*((_QWORD *)this->visualEngine + 207) + 108LL), sizeof(names));
    RBX::Graphics::GlobalShaderData::setCamera(&names, camera);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, RBX::Graphics::GlobalShaderData *, __int64))context->_vptr$DeviceContext
     + 12))(
      context,
      0,
      &names,
      752);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64))context->_vptr$DeviceContext + 9))(context, v14);
    v19 = 0;
    v18 = 0;
    v17 = 4;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3E86A0);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, __int64 *, __m128i *, int *))context->_vptr$DeviceContext
     + 15))(
      context,
      &v18,
      &si128,
      &v11);
    px = this->fontTexture.px;
    si128 = _mm_load_si128((const __m128i *)&xmmword_3EB2F0);
    (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, _QWORD, boost::shared_ptr<RBX::Graphics::Texture>::element_type *, __m128i *))context->_vptr$DeviceContext
     + 13))(
      context,
      0,
      px,
      &si128);
    vbQuadOffset = this->vbQuadOffset;
    if ( vbQuadOffset )
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, boost::shared_ptr<RBX::Graphics::Geometry>::element_type *, _QWORD, _QWORD, size_t, _QWORD))context->_vptr$DeviceContext
       + 16))(
        context,
        this->geometry.px,
        0,
        0,
        vbQuadOffset,
        0);
    v5 = (RBX::Graphics::ShaderManager *)this->vb.px;
    vbLineOffset = this->vbLineOffset;
    Program.pn.pi_ = (boost::detail::sp_counted_base *)(unsigned int)(*(_DWORD *)(&v5->shaderPrograms.table_.allocators_
                                                                                + 1)
                                                                    % LODWORD(v5->shaderPrograms.table_.bucket_count_));
    Program.px = (boost::shared_ptr<RBX::Graphics::ShaderProgram>::element_type *)((unsigned int)(*(_DWORD *)(&v5->shaderPrograms.table_.allocators_ + 1)
                                                                                                / LODWORD(v5->shaderPrograms.table_.bucket_count_))
                                                                                 - vbLineOffset);
    if ( Program.px )
    {
      v5 = (RBX::Graphics::ShaderManager *)this->geometry.px;
      (*((void (__fastcall **)(RBX::Graphics::DeviceContext *, RBX::Graphics::ShaderManager *, __int64, size_t, _QWORD, _QWORD))context->_vptr$DeviceContext
       + 16))(
        context,
        v5,
        1,
        vbLineOffset,
        LODWORD(Program.px),
        0);
    }
  }
  v10 = v15;
  if ( v15 && !_InterlockedSub(v15 + 2, 1u) )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, RBX::Graphics::ShaderManager *, boost::detail::sp_counted_base *))(*(_QWORD *)v10 + 16LL))(
      v10,
      v5,
      Program.pn.pi_);
    if ( !_InterlockedSub(v10 + 3, 1u) )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 24LL))(v10);
  }
}


// Address: 0x1f8bfe0 | Name: _ZN3RBX8Graphics25FrameRateManagerStatsItemC2Ev
void __fastcall RBX::Graphics::FrameRateManagerStatsItem::FrameRateManagerStatsItem(
        RBX::Graphics::FrameRateManagerStatsItem *this)
{
  RBX::Instance::Instance((RBX::Instance *)this);
  *(_QWORD *)this = &off_28810B8;
  *((_QWORD *)this + 3) = Class_getDescriptorPtr(0);
  *((_OWORD *)this + 9) = 0;
  *((_OWORD *)this + 8) = 0;
  *(_QWORD *)this = &off_29A4F58;
  *((_DWORD *)this + 40) = 0;
  *((_BYTE *)this + 164) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_OWORD *)this + 12) = 0;
  *((_OWORD *)this + 11) = 0;
  *((_QWORD *)this + 26) = 0;
  *((RBX::Time *)this + 40) = RBX::Time::now<(RBX::Time::SampleMethod)2>();
  *(_OWORD *)((char *)this + 296) = 0;
  *(_OWORD *)((char *)this + 280) = 0;
  *(_OWORD *)((char *)this + 264) = 0;
  *(_OWORD *)((char *)this + 248) = 0;
  *(_OWORD *)((char *)this + 232) = 0;
  *(_OWORD *)((char *)this + 216) = 0;
}


// Address: 0x1f8c0e0 | Name: _ZN3RBX8Graphics25FrameRateManagerStatsItemD0Ev
void __fastcall RBX::Graphics::FrameRateManagerStatsItem::~FrameRateManagerStatsItem(
        RBX::Graphics::FrameRateManagerStatsItem *this)
{
  *(_QWORD *)this = &off_294C8C0;
  if ( (*((_BYTE *)this + 136) & 1) != 0 )
    operator delete(*((void **)this + 19));
  RBX::Instance::~Instance((RBX::Instance *)this);
  operator delete(this);
}


// Address: 0x1f8c2a0 | Name: _ZN3RBX8Graphics11ProxyMetricD0Ev
// Alternative name is 'j__ZdlPv_1710'
// attributes: thunk
void __fastcall RBX::Graphics::ProxyMetric::~ProxyMetric(RBX::Graphics::ProxyMetric *this)
{
  operator delete(this);
}


// Address: 0x1f8c2b0 | Name: _ZNK3RBX8Graphics11ProxyMetric9getMetricERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
RBX::Reflection::EnumDescriptor *__fastcall RBX::Graphics::ProxyMetric::getMetric(
        RBX::Reflection::EnumDescriptor *this,
        __int64 a2,
        unsigned __int8 *a3,
        __m128d a4)
{
  if ( !(unsigned int)std::string::compare(a3, 0, 11, "RenderStats") )
    RBX::Graphics::RenderView::getRenderStatsMetric(this, *(_QWORD *)(a2 + 8), a3, a4);
  else
    (*(void (__fastcall **)(RBX::Reflection::EnumDescriptor *, _QWORD, unsigned __int8 *))(**(_QWORD **)(a2 + 16) + 16LL))(
      this,
      *(_QWORD *)(a2 + 16),
      a3);
  return this;
}


// Address: 0x1f8c310 | Name: _ZNK3RBX8Graphics11ProxyMetric14getMetricValueERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEE
double __fastcall RBX::Graphics::ProxyMetric::getMetricValue(
        const RBX::Graphics::ProxyMetric *this,
        const std::string *metric)
{
  RBX::FrameRateManager_0 *v3; // rax

  if ( (unsigned int)std::string::compare(metric, 0, 3, "FRM") )
    return (*((double (__fastcall **)(RBX::IMetric *, const std::string *))this->parent->_vptr$IMetric + 3))(
             this->parent,
             metric);
  v3 = (RBX::FrameRateManager_0 *)(*((__int64 (__fastcall **)(RBX::Graphics::RenderView *))this->view->_vptr$ViewBase
                                   + 22))(this->view);
  return RBX::FrameRateManager::getMetricValue(v3, metric);
}


// Address: 0x1f8c370 | Name: _ZN3RBX8Graphics13ProfilerAdornD2Ev
void __fastcall RBX::Graphics::ProfilerAdorn::~ProfilerAdorn(RBX::Graphics::ProfilerAdorn *this)
{
  __int64 v1; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi

  *(_QWORD *)this = off_29A5168;
  v1 = *((_QWORD *)this + 2);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 == v1 )
    {
      v5 = (void *)*((_QWORD *)this + 2);
    }
    else
    {
      do
      {
        v4 = v3 - 48;
        if ( (*(_BYTE *)(v3 - 48) & 1) != 0 )
          operator delete(*(void **)(v3 - 32));
        v3 = v4;
      }
      while ( v1 != v4 );
      v5 = (void *)*((_QWORD *)this + 2);
    }
    *((_QWORD *)this + 3) = v1;
    operator delete(v5);
  }
}


// Address: 0x1f8c3e0 | Name: _ZN3RBX8Graphics13ProfilerAdornD0Ev
void __fastcall RBX::Graphics::ProfilerAdorn::~ProfilerAdorn(RBX::Graphics::ProfilerAdorn *this)
{
  __int64 v2; // r15
  __int64 v3; // rax
  __int64 v4; // rbx
  void *v5; // rdi

  *(_QWORD *)this = off_29A5168;
  v2 = *((_QWORD *)this + 2);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 3);
    if ( v3 == v2 )
    {
      v5 = (void *)*((_QWORD *)this + 2);
    }
    else
    {
      do
      {
        v4 = v3 - 48;
        if ( (*(_BYTE *)(v3 - 48) & 1) != 0 )
          operator delete(*(void **)(v3 - 32));
        v3 = v4;
      }
      while ( v2 != v4 );
      v5 = (void *)*((_QWORD *)this + 2);
    }
    *((_QWORD *)this + 3) = v2;
    operator delete(v5);
  }
  operator delete(this);
}


// Address: 0x1f8c450 | Name: _ZN3RBX8Graphics13ProfilerAdorn9getCanvasEv
RBX::Vector2 __fastcall RBX::Graphics::ProfilerAdorn::getCanvas(RBX::Graphics::ProfilerAdorn *this)
{
  return (RBX::Vector2)*((_QWORD *)this + 1);
}


// Address: 0x1f8c460 | Name: _ZN3RBX8Graphics13ProfilerAdorn6rect2dERKN3G3D6Rect2DERKNS2_6Color4E
void __fastcall RBX::Graphics::ProfilerAdorn::rect2d(
        RBX::Graphics::ProfilerAdorn *this,
        const RBX::Rect2D *rect,
        const RBX::Color4 *color)
{
  __m128 min; // xmm0
  __m128 x_low; // xmm1
  __m128 y_low; // xmm2
  __m128 v7; // xmm0
  int v8; // ebx
  int v9; // r12d
  int v10; // ebp
  int v11; // r13d
  int v12; // eax
  unsigned __int64 v13; // rax
  __int128 v14; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __m128i v16; // [rsp+18h] [rbp-50h]
  int v17; // [rsp+28h] [rbp-40h]

  v14 = 0;
  ptr = 0;
  min = (__m128)(unsigned __int64)rect->min;
  x_low = (__m128)LODWORD(rect->max.x);
  y_low = (__m128)LODWORD(rect->max.y);
  x_low.m128_f32[0] = x_low.m128_f32[0] - min.m128_f32[0];
  y_low.m128_f32[0] = y_low.m128_f32[0] - *(float *)_mm_shuffle_epi32((__m128i)min, 229).m128i_i32;
  v7 = _mm_shuffle_ps(min, _mm_shuffle_ps(x_low, min, 48), 132);
  v16 = _mm_cvttps_epi32(_mm_shuffle_ps(v7, _mm_shuffle_ps(y_low, v7, 32), 36));
  v8 = (int)floorf(color->r * 256.0);
  v9 = 255;
  if ( v8 >= 256 )
    v8 = 255;
  v10 = (int)floorf(color->g * 256.0);
  if ( v10 >= 256 )
    LOWORD(v10) = 255;
  v11 = (int)floorf(color->b * 256.0);
  if ( v11 >= 256 )
    LOBYTE(v11) = -1;
  v12 = (int)floorf(256.0 * color->a);
  if ( v12 < 256 )
    v9 = v12;
  v17 = (v9 << 24) | (v8 << 16) & 0xFF0000 | (unsigned __int16)((_WORD)v10 << 8) | (unsigned __int8)v11;
  v13 = *((_QWORD *)this + 3);
  if ( v13 >= *((_QWORD *)this + 4) )
  {
    std::vector<RBX::Graphics::ProfilerAdorn::Item>::__push_back_slow_path<RBX::Graphics::ProfilerAdorn::Item>(
      (RBX::Graphics::ProfilerAdorn *)((char *)this + 16),
      (RBX::Graphics::ProfilerAdorn::Item *)&v14);
    if ( (v14 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v13 + 16) = ptr;
    *(_OWORD *)v13 = v14;
    v14 = 0;
    ptr = 0;
    *(_DWORD *)(v13 + 40) = v17;
    *(__m128i *)(v13 + 24) = v16;
    *((_QWORD *)this + 3) += 48LL;
  }
}


// Address: 0x1f8c5f0 | Name: _ZN3RBX8Graphics13ProfilerAdorn6text2dERKNSt3__112basic_stringIcNS2_11char_traitsIcEENS2_9allocatorIcEEEERKN3G3D7Vector2EiRKNSB_6Color4E
void __fastcall RBX::Graphics::ProfilerAdorn::text2d(
        RBX::Graphics::ProfilerAdorn *this,
        const std::string *text,
        const RBX::Vector2 *pos,
        int fontSize,
        const RBX::Color4 *color)
{
  int v7; // ebp
  int v8; // r12d
  int v9; // ebx
  int v10; // r13d
  int v11; // eax
  unsigned __int64 v12; // rax
  __int128 v13; // [rsp+0h] [rbp-68h] BYREF
  void *ptr; // [rsp+10h] [rbp-58h]
  __int128 v15; // [rsp+18h] [rbp-50h]
  int v16; // [rsp+28h] [rbp-40h]

  std::string::basic_string(&v13, text);
  LODWORD(v15) = (int)pos->x;
  DWORD1(v15) = (int)pos->y;
  *((_QWORD *)&v15 + 1) = 0;
  v7 = (int)floorf(color->r * 256.0);
  v8 = 255;
  if ( v7 >= 256 )
    v7 = 255;
  v9 = (int)floorf(color->g * 256.0);
  if ( v9 >= 256 )
    LOWORD(v9) = 255;
  v10 = (int)floorf(color->b * 256.0);
  if ( v10 >= 256 )
    LOBYTE(v10) = -1;
  v11 = (int)floorf(256.0 * color->a);
  if ( v11 < 256 )
    v8 = v11;
  v16 = (v8 << 24) | (v7 << 16) & 0xFF0000 | (unsigned __int16)((_WORD)v9 << 8) | (unsigned __int8)v10;
  v12 = *((_QWORD *)this + 3);
  if ( v12 >= *((_QWORD *)this + 4) )
  {
    std::vector<RBX::Graphics::ProfilerAdorn::Item>::__push_back_slow_path<RBX::Graphics::ProfilerAdorn::Item>(
      (RBX::Graphics::ProfilerAdorn *)((char *)this + 16),
      (RBX::Graphics::ProfilerAdorn::Item *)&v13);
    if ( (v13 & 1) != 0 )
      operator delete(ptr);
  }
  else
  {
    *(_QWORD *)(v12 + 16) = ptr;
    *(_OWORD *)v12 = v13;
    v13 = 0;
    ptr = 0;
    *(_DWORD *)(v12 + 40) = v16;
    *(_OWORD *)(v12 + 24) = v15;
    *((_QWORD *)this + 3) += 48LL;
  }
}


// Address: 0x1f8c920 | Name: _ZN3RBX8Graphics16ProfilerRendererD2Ev
void __fastcall RBX::Graphics::ProfilerRenderer::~ProfilerRenderer(RBX::Graphics::ProfilerRenderer *this)
{
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v2; // rbx
  boost::detail::sp_counted_base *v3; // rbx

  this->_vptr$Renderer = (int (**)(void))off_29A51C8;
  pi = this->geometry.pn.pi_;
  if ( pi )
  {
    if ( !_InterlockedSub(&pi->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 2))(pi);
      if ( !_InterlockedSub(&pi->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))pi->_vptr$sp_counted_base + 3))(pi);
    }
  }
  v2 = this->vb.pn.pi_;
  if ( v2 )
  {
    if ( !_InterlockedSub(&v2->use_count_, 1u) )
    {
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 2))(v2);
      if ( !_InterlockedSub(&v2->weak_count_, 1u) )
        (*((void (__fastcall **)(boost::detail::sp_counted_base *))v2->_vptr$sp_counted_base + 3))(v2);
    }
  }
  v3 = this->fontTexture.pn.pi_;
  if ( v3 && !_InterlockedSub(&v3->use_count_, 1u) )
  {
    (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 2))(v3);
    if ( !_InterlockedSub(&v3->weak_count_, 1u) )
      (*((void (__fastcall **)(boost::detail::sp_counted_base *))v3->_vptr$sp_counted_base + 3))(v3);
  }
}


// Address: 0x1f8c9d0 | Name: _ZN3RBX8Graphics16ProfilerRendererD0Ev
void __fastcall RBX::Graphics::ProfilerRenderer::~ProfilerRenderer(RBX::Graphics::ProfilerRenderer *this)
{
  RBX::Graphics::ProfilerRenderer::~ProfilerRenderer(this);
  operator delete(this);
}


// Address: 0x1f8c9f0 | Name: _ZN3RBX8Graphics16ProfilerRenderer8drawTextEiijPKcjjj
void __fastcall RBX::Graphics::ProfilerRenderer::drawText(
        RBX::Graphics::ProfilerRenderer *this,
        int x,
        int y,
        unsigned int color,
        const char *text,
        unsigned int length,
        unsigned int textWidth,
        unsigned int textHeight)
{
  size_t vbQuadOffset; // r11
  float v9; // xmm0_4
  float v10; // xmm2_4
  float v11; // xmm4_4
  float v12; // xmm1_4
  __int64 v13; // rsi
  int v14; // edx
  RBX::Graphics::ProfilerRenderer::Vertex *vbLocked; // rbx
  __int64 v16; // r11
  RBX::Graphics::ProfilerRenderer::Vertex *v17; // rbx
  size_t v18; // rax
  RBX::Graphics::ProfilerRenderer::Vertex *v19; // rax
  size_t v20; // rbx
  RBX::Graphics::ProfilerRenderer::Vertex *v21; // rax
  size_t v22; // rbx
  RBX::Graphics::ProfilerRenderer::Vertex *v23; // rax
  size_t v24; // rbx
  RBX::Graphics::ProfilerRenderer::Vertex *v25; // rax
  size_t v26; // rbp

  vbQuadOffset = this->vbQuadOffset;
  if ( this->vbLineOffset - vbQuadOffset >= 6 * length )
  {
    if ( this->colorOrderBGR )
    {
      if ( !length )
        return;
    }
    else
    {
      color = (color << 16) | color & 0xFF00 | BYTE2(color) | 0xFF000000;
      if ( !length )
        return;
    }
    v9 = (float)y;
    v10 = (float)x;
    v11 = (float)(int)textWidth;
    v12 = (float)(int)(textHeight + 1) + (float)y;
    v13 = 0;
    do
    {
      v14 = word_589010[(unsigned __int8)text[v13]];
      if ( v14 != 206 )
      {
        vbLocked = this->vbLocked;
        v16 = vbQuadOffset;
        vbLocked[v16].x = v10;
        vbLocked[v16].y = v9;
        vbLocked[v16].u = v14;
        vbLocked[v16].v = 0;
        vbLocked[v16].color = color;
        v17 = this->vbLocked;
        v18 = this->vbQuadOffset;
        v17[v18 + 1].x = v10 + v11;
        v17[v18 + 1].y = v9;
        v17[v18 + 1].u = v14 + 5;
        v17[v18 + 1].v = 0;
        v17[v18 + 1].color = color;
        v19 = this->vbLocked;
        v20 = this->vbQuadOffset;
        v19[v20 + 2].x = v10;
        v19[v20 + 2].y = v12;
        v19[v20 + 2].u = v14;
        v19[v20 + 2].v = 9;
        v19[v20 + 2].color = color;
        v21 = this->vbLocked;
        v22 = this->vbQuadOffset;
        v21[v22 + 3].x = v10 + v11;
        v21[v22 + 3].y = v9;
        v21[v22 + 3].u = v14 + 5;
        v21[v22 + 3].v = 0;
        v21[v22 + 3].color = color;
        v23 = this->vbLocked;
        v24 = this->vbQuadOffset;
        v23[v24 + 4].x = v10 + v11;
        v23[v24 + 4].y = v12;
        v23[v24 + 4].u = v14 + 5;
        v23[v24 + 4].v = 9;
        v23[v24 + 4].color = color;
        v25 = this->vbLocked;
        v26 = this->vbQuadOffset;
        v25[v26 + 5].x = v10;
        v25[v26 + 5].y = v12;
        v25[v26 + 5].u = v14;
        v25[v26 + 5].v = 9;
        v25[v26 + 5].color = color;
        vbQuadOffset = this->vbQuadOffset + 6;
        this->vbQuadOffset = vbQuadOffset;
      }
      v10 = v10 + (float)(int)(textWidth + 1);
      ++v13;
    }
    while ( length != (_DWORD)v13 );
  }
}


// Address: 0x1f8cbc0 | Name: _ZN3RBX8Graphics16ProfilerRenderer7drawBoxEiiiijj
void __fastcall RBX::Graphics::ProfilerRenderer::drawBox(
        RBX::Graphics::ProfilerRenderer *this,
        int x0,
        int y0,
        int x1,
        int y1,
        unsigned int color0,
        unsigned int color1)
{
  size_t vbQuadOffset; // r10
  __m128i v8; // xmm0
  float v9; // xmm3_4
  RBX::Graphics::ProfilerRenderer::Vertex *vbLocked; // rax
  __int64 v11; // r10
  __m128i v12; // xmm5
  RBX::Graphics::ProfilerRenderer::Vertex *v13; // rax
  size_t v14; // rcx
  RBX::Graphics::ProfilerRenderer::Vertex *v15; // rax
  size_t v16; // rcx
  RBX::Graphics::ProfilerRenderer::Vertex *v17; // rax
  size_t v18; // rcx
  RBX::Graphics::ProfilerRenderer::Vertex *v19; // rax
  size_t v20; // rcx
  RBX::Graphics::ProfilerRenderer::Vertex *v21; // rax
  size_t v22; // rcx

  vbQuadOffset = this->vbQuadOffset;
  if ( this->vbLineOffset - vbQuadOffset >= 6 )
  {
    v8 = _mm_unpacklo_epi64(_mm_cvtsi32_si128(color1), _mm_cvtsi32_si128(color0));
    if ( !this->colorOrderBGR )
      v8 = _mm_or_si128(
             _mm_or_si128(
               _mm_and_si128(v8, (__m128i)xmmword_3E8080),
               _mm_and_si128(_mm_srli_epi64(v8, 0x10u), (__m128i)xmmword_3EAC10)),
             _mm_and_si128(_mm_slli_epi64(v8, 0x10u), (__m128i)xmmword_3E55D0));
    v9 = (float)x1;
    vbLocked = this->vbLocked;
    v11 = vbQuadOffset;
    vbLocked[v11].x = (float)x0;
    vbLocked[v11].y = (float)y0;
    *(_DWORD *)&vbLocked[v11].u = 134219776;
    v12 = _mm_shuffle_epi32(v8, 78);
    vbLocked[v11].color = _mm_cvtsi128_si32(v12);
    v13 = this->vbLocked;
    v14 = this->vbQuadOffset;
    v13[v14 + 1].x = v9;
    v13[v14 + 1].y = (float)y0;
    *(_DWORD *)&v13[v14 + 1].u = 134219776;
    v13[v14 + 1].color = _mm_cvtsi128_si32(v12);
    v15 = this->vbLocked;
    v16 = this->vbQuadOffset;
    v15[v16 + 2].x = (float)x0;
    v15[v16 + 2].y = (float)y1;
    *(_DWORD *)&v15[v16 + 2].u = 134219776;
    v15[v16 + 2].color = _mm_cvtsi128_si32(v8);
    v17 = this->vbLocked;
    v18 = this->vbQuadOffset;
    v17[v18 + 3].x = v9;
    v17[v18 + 3].y = (float)y0;
    *(_DWORD *)&v17[v18 + 3].u = 134219776;
    v17[v18 + 3].color = _mm_cvtsi128_si32(v12);
    v19 = this->vbLocked;
    v20 = this->vbQuadOffset;
    v19[v20 + 4].x = v9;
    v19[v20 + 4].y = (float)y1;
    *(_DWORD *)&v19[v20 + 4].u = 134219776;
    v19[v20 + 4].color = _mm_cvtsi128_si32(v8);
    v21 = this->vbLocked;
    v22 = this->vbQuadOffset;
    v21[v22 + 5].x = (float)x0;
    v21[v22 + 5].y = (float)y1;
    *(_DWORD *)&v21[v22 + 5].u = 134219776;
    v21[v22 + 5].color = _mm_cvtsi128_si32(v8);
    this->vbQuadOffset += 6LL;
  }
}


// Address: 0x1f8cd30 | Name: _ZN3RBX8Graphics16ProfilerRenderer8drawLineEjPKfj
void __fastcall RBX::Graphics::ProfilerRenderer::drawLine(
        RBX::Graphics::ProfilerRenderer *this,
        unsigned int vertexCount,
        const float *vertexData,
        unsigned int color)
{
  size_t vbLineOffset; // r8
  __int64 v5; // rsi
  __int64 v6; // r9
  float v7; // r10d
  float v8; // r11d
  float v9; // r14d
  float v10; // ebx
  size_t v11; // r8
  RBX::Graphics::ProfilerRenderer::Vertex *vbLocked; // rax
  RBX::Graphics::ProfilerRenderer::Vertex *v13; // rax
  size_t v14; // rbp

  vbLineOffset = this->vbLineOffset;
  if ( vbLineOffset - this->vbQuadOffset >= 2 * vertexCount - 2 )
  {
    if ( this->colorOrderBGR )
    {
      if ( vertexCount < 2 )
        return;
    }
    else
    {
      color = (color << 16) & 0xFF0000 | BYTE2(color) | color & 0xFF00FF00;
      if ( vertexCount < 2 )
        return;
    }
    v5 = vertexCount - 1 - 1LL;
    LODWORD(v6) = 1;
    while ( 1 )
    {
      v7 = vertexData[(unsigned int)(v6 - 1)];
      v8 = vertexData[(unsigned int)v6];
      v9 = vertexData[(unsigned int)(v6 + 1)];
      v6 = (unsigned int)(v6 + 2);
      v10 = vertexData[v6];
      v11 = vbLineOffset - 2;
      this->vbLineOffset = v11;
      vbLocked = this->vbLocked;
      v11 *= 16LL;
      *(float *)((char *)&vbLocked->x + v11) = v7;
      *(float *)((char *)&vbLocked->y + v11) = v8;
      *(_DWORD *)((char *)&vbLocked->u + v11) = 134219776;
      *(unsigned int *)((char *)&vbLocked->color + v11) = color;
      v13 = this->vbLocked;
      v14 = this->vbLineOffset;
      v13[v14 + 1].x = v9;
      v13[v14 + 1].y = v10;
      *(_DWORD *)&v13[v14 + 1].u = 134219776;
      v13[v14 + 1].color = color;
      if ( !v5 )
        break;
      vbLineOffset = this->vbLineOffset;
      --v5;
    }
  }
}


// Address: 0x1f8dca0 | Name: _GLOBAL__sub_I_RenderView.cpp
void __cdecl GLOBAL__sub_I_RenderView_cpp()
{
  qword_2AB7FA0 = (__int64)boost::system::generic_category();
  qword_2AB7FA8 = (__int64)boost::system::generic_category();
  qword_2AB7FB0 = (__int64)boost::system::system_category();
  xmmword_2AB7FC0 = 0;
  qword_2AB7FD0 = 0;
  qword_2AB7FD0 = (__int64)operator new(0x30u);
  xmmword_2AB7FC0 = *(_OWORD *)xmmword_3E71D0;
  strcpy((char *)qword_2AB7FD0, "76E5A40C-3AE1-4028-9F10-7C62520BD94F");
  __cxa_atexit((void (*)(void *))&std::string::~string, &xmmword_2AB7FC0, &dso_handle);
  qword_2AB7FD8 = 0x1000000020LL;
  dword_2AB7FE0 = 32;
  dword_2AB7FE4 = FLog::RegisterInt("OutlineBrightnessMin", &dword_2869498, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB7FE8 = FLog::RegisterInt("OutlineBrightnessMax", &dword_28694A8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB7FEC = FLog::RegisterInt("OutlineThickness", &dword_28694B8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB7FF0 = FLog::RegisterInt("RenderShadowIntensity", &dword_28694C8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB7FF4 = FLog::RegisterInt("RobloxGuiBlurIntensity", &dword_28694D8, FastVarType::FASTVARTYPE_STATIC);
  dword_2AB7FF8 = FLog::RegisterInt("RenderMsFrameGatherInterval", &dword_28694E8, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8000.value = 0;
  stru_2AB8000.name = "DebugAdornsDisabled";
  dword_2AB8010 = FLog::RegisterFlag("DebugAdornsDisabled", &stru_2AB8000, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8018.value = 0;
  stru_2AB8018.name = "BuildGuiOnServerInStudio";
  dword_2AB8028 = FLog::RegisterFlag("BuildGuiOnServerInStudio", &stru_2AB8018, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8030.value = 0;
  stru_2AB8030.name = "FixAdornRenderNullCrash";
  dword_2AB8040 = FLog::RegisterFlag("FixAdornRenderNullCrash", &stru_2AB8030, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8048.value = 0;
  stru_2AB8048.name = "PresetLightRefactor";
  dword_2AB8058 = FLog::RegisterFlag("PresetLightRefactor", &stru_2AB8048, FastVarType::FASTVARTYPE_STATIC);
  stru_2AB8060.value = 0;
  stru_2AB8060.name = "ThumbnailSupportFocusOnPart";
  dword_2AB8070 = FLog::RegisterFlag("ThumbnailSupportFocusOnPart", &stru_2AB8060, FastVarType::FASTVARTYPE_DYNAMIC);
  dword_2AB8074 = FLog::RegisterInt("ThumbnailFocusOnPartZoomOut", &dword_2869520, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB8078.value = 0;
  stru_2AB8078.name = "RenderGatherMsFrame2";
  dword_2AB8088 = FLog::RegisterFlag("RenderGatherMsFrame2", &stru_2AB8078, FastVarType::FASTVARTYPE_DYNAMIC);
  stru_2AB8090.value = 0;
  stru_2AB8090.name = "TrackStencilBufferSupport";
  dword_2AB80A0 = FLog::RegisterFlag("TrackStencilBufferSupport", &stru_2AB8090, FastVarType::FASTVARTYPE_DYNAMIC);
}


